#include "game.hpp"
// keep4 9149
Value f21(Value cx_8720, Value cy_8721, Value l_8722, Box* y02_8705, Value leafy_8701) { 
return ({ const Value t380 = l_8722; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8720, cy_8721, Value(reinterpret_cast<uint64_t>(y02_8705), 0), leafy_8701}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// function 9338
Value w33(const Call& c) { (void)c;   const Value o_8895 = c.fn->held_()[0]; const double w_8893 = num(c.fn->held_()[1]);  Value p_8896 = c[0]; 
return listed({({ Value t473 = element(p_8896, 0.0); add(t473, Value((((truthy(o_8895) ? 1.0 : (-1.0)) * w_8893) * 2.2))); }), element(p_8896, 1.0)});
}
// patch 19244
Value f161(Value f3_9707, double W9_9708, double H7_9709, double s2_9710, double x02_9711, Value high4_9712, Value to2_9713) { 
Value P15_9714 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9707, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9711), Value(s2_9710), high4_9712}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9714, SITE(989)))) {
return undefined;
}
double r4_9715 = Jmax(0.0, Jround(((num(get(f3_9707, NM(211), SITE(990))) * s2_9710) / 2.0))); double m3_9716 = ((3.0 * r4_9715) + 2.0); Value xs_9717 = ({ const Value t2147 = ({ const Value t2146 = P15_9714; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9718 = ({ const Value t2150 = ({ const Value t2149 = P15_9714; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9719 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9717); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9716); double Y0_9720 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9718); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9716); double w_9721 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9717); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9716) - X0_9719); double h4_9722 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9718); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9716) - Y0_9720);
Value A3_9723 = ({ const Value t2160[] = {Value((w_9721 * h4_9722))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9724 = ({ const Value t2161[] = {Value((w_9721 * h4_9722))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9731 = 0.0;
for (; (y_9731 < h4_9722); (y_9731 = (y_9731 + 1.0))) {
{ double e_9732 = 0.0;
for (; (e_9732 < 4.0); (e_9732 = (e_9732 + 1.0))) {
{
double Y_9733 = ({ double t2164 = (Y0_9720 + y_9731); (t2164 + ((e_9732 + 0.5) / 4.0)); }); Value c2_9734 = Value(array());
for (Walk t2165(P15_9714); t2165.next();) { Value l_9735 = t2165.now();
{ double n3_9736 = 0.0;
for (; ({ double t2167 = n3_9736; less(Value(t2167), lengthOf(l_9735, SITE(1005)), 0); }); (n3_9736 = (n3_9736 + 1.0))) {
{
const Value t2168 = listOf(element(l_9735, n3_9736)); Value a2_9737 = element(t2168, 0.0); Value b_9738 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9735, ({ double t2169 = (n3_9736 + 1.0); Jmod(t2169, num(lengthOf(l_9735, SITE(1006)))); }))); Value u_9739 = element(t2170, 0.0); Value v_9740 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9738, Value(Y_9733), 1); !(t2171 == less(v_9740, Value(Y_9733), 1)); })) {
(void)({ const Value t2172 = c2_9734; ({ const Value t2173[] = {add(a2_9737, Value(({ double t2175 = ({ double t2174 = (num(u_9739) - num(a2_9737)); (t2174 * (Y_9733 - num(b_9738))); }); (t2175 / (num(v_9740) - num(b_9738))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9734; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9743 = 0.0;
for (; ({ double t2179 = (n3_9743 + 1.0); less(Value(t2179), lengthOf(c2_9734, SITE(1009)), 0); }); (void)(n3_9743 = (n3_9743 + 2.0))) {
{
double a2_9744 = (num(element(c2_9734, n3_9743)) - X0_9719); double b_9745 = (num(element(c2_9734, (n3_9743 + 1.0))) - X0_9719);
{ double x_9746 = std::floor(a2_9744);
for (; ((x_9746 <= b_9745) && (x_9746 < w_9721)); (x_9746 = (x_9746 + 1.0))) {
if ((x_9746 >= 0.0)) {
(void)({ const Value t2181 = A3_9723; const Value t2182 = Value(({ double t2185 = (y_9731 * w_9721); (t2185 + x_9746); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9745, (x_9746 + 1.0)); (t2186 - Jmax(a2_9744, x_9746)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9715)) {
{ double p_9747 = 0.0;
for (; (p_9747 < 3.0); (p_9747 = (p_9747 + 1.0))) {
{
double q2_9748 = (1.0 / ((2.0 * r4_9715) + 1.0));
{ double y_9750 = 0.0;
for (; (y_9750 < h4_9722); (y_9750 = (y_9750 + 1.0))) {
{
Value t2_9751 = Value(0.0);
{ double x_9752 = (-r4_9715);
for (; (x_9752 < w_9721); (x_9752 = (x_9752 + 1.0))) {
{
if (((x_9752 + r4_9715) < w_9721)) {
(void)(t2_9751 = ({ Value t2191 = t2_9751; add(t2191, element(A3_9723, (({ double t2190 = (y_9750 * w_9721); (t2190 + x_9752); }) + r4_9715))); }));
}
if ((((x_9752 - r4_9715) - 1.0) >= 0.0)) {
(void)(t2_9751 = Value(({ Value t2193 = t2_9751; (num(t2193) - num(element(A3_9723, ((({ double t2192 = (y_9750 * w_9721); (t2192 + x_9752); }) - r4_9715) - 1.0)))); })));
}
if ((x_9752 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9750 * w_9721); (t2194 + x_9752); }); ({ const double t2195 = (num(t2_9751) * q2_9748); put(B14_9724, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9749 = ({ const Value t2197[] = {Value(w_9721)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9753 = (-r4_9715);
for (; (y_9753 < h4_9722); (y_9753 = (y_9753 + 1.0))) {
{
double a2_9754 = ((y_9753 + r4_9715) * w_9721); double b_9755 = (((y_9753 - r4_9715) - 1.0) * w_9721); double o_9756 = (y_9753 * w_9721);
if (((y_9753 + r4_9715) < h4_9722)) {
{ double x_9757 = 0.0;
for (; (x_9757 < w_9721); (x_9757 = (x_9757 + 1.0))) {
(void)({ const Value t2200 = t_9749; const Value t2201 = Value(x_9757); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9724, (a2_9754 + x_9757))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9753 - r4_9715) - 1.0) >= 0.0)) {
{ double x_9758 = 0.0;
for (; (x_9758 < w_9721); (x_9758 = (x_9758 + 1.0))) {
(void)({ const Value t2205 = t_9749; const Value t2206 = Value(x_9758); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9724, (b_9755 + x_9758)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9753 >= 0.0)) {
{ double x_9759 = 0.0;
for (; (x_9759 < w_9721); (x_9759 = (x_9759 + 1.0))) {
(void)({ double t2211 = (o_9756 + x_9759); ({ const double t2210 = (num(element(t_9749, x_9759)) * q2_9748); put(A3_9723, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9760 = Jmax(0.0, (-Y0_9720));
for (; ((y_9760 < h4_9722) && ((y_9760 + Y0_9720) < H7_9709)); (y_9760 = (y_9760 + 1.0))) {
{ double x_9761 = Jmax(0.0, (-X0_9719));
for (; ((x_9761 < w_9721) && ((x_9761 + X0_9719) < W9_9708)); (x_9761 = (x_9761 + 1.0))) {
{
Value v_9762 = element(A3_9723, ({ double t2214 = (y_9760 * w_9721); (t2214 + x_9761); }));
if (less(v_9762, Value(0.002), 1)) {
{
double o_9763 = (({ double t2215 = ((y_9760 + Y0_9720) * W9_9708); (t2215 + x_9761); }) + X0_9719);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9713, o_9763))); (t2216 * (1.0 - (num(get(f3_9707, NM(152), SITE(1011))) * num(v_9762)))); })); put(to2_9713, Value(o_9763), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// drawBody 19843
Value f198(Value c2_10078, Value L5_10079, Value wear5_10080, Value o_10081) { Globals& G = *now_; if (missing(o_10081)) o_10081 = Value(object()); 
if (truthy(get(o_10081, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10081, NM(212), SITE(1316)); set(c2_10078, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10078; ({ const Value t2785[] = {get(L5_10079, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10079, NM(293), SITE(1320))); t2786.next();) { Value r4_10082 = t2786.now();
{
(void)({ const Value t2787 = get(o_10081, NM(49), SITE(1321)); set(c2_10078, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10078; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10082, get(o_10081, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10082, NM(220), SITE(1325))); t2791.next();) { Value q2_10083 = t2791.now();
{
Value half6_10084 = ({ const Value t2792 = get(o_10081, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10083, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10084) ? get(wear5_10080, NM(284), SITE(1328)) : element(wear5_10080, get(q2_10083, NM(267), SITE(1329)))); set(c2_10078, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10078; ({ const Value t2795[] = {get(q2_10083, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10084)) {
{
(void)({ const Value t2796 = element(wear5_10080, get(q2_10083, NM(267), SITE(1333))); set(c2_10078, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10078; ({ const Value t2798[] = {get(q2_10083, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10082, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10081, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10081, NM(189), SITE(1339)); set(c2_10078, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10078; ({ const Value t2802[] = {get(r4_10082, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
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
// windows 23545
Value f250(Value p_10480, Value q2_10481, Value spec2_10482, Value bare6_10483) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10482; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10484 = element(t3462, 0.0); Value b_10485 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10484; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10486 = element(t3467, 0.0); Value sp_10487 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10486; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10488 = element(t3472, 0.0); Value r0_10489 = element(t3472, 1.0); Value r12_10490 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10491 = t3473; Value S44_10492 = ({ const Value t3474 = sp_10487; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10493 = Value(array());
{ double i_10509 = 0.0;
for (; less(Value(i_10509), n3_10488, 0); (i_10509 = (i_10509 + 1.0))) {
for (Walk t3477(S44_10492); t3477.next();) { Value s2_10510 = t3477.now();
(void)({ const Value t3478 = L5_10493; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10510); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10509; add(Value(t3481), get(s2_10510, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10488)); (t3483 + ((num(turn8_10491) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10493; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10493, r12_10490, p_10480, q2_10481, r0_10489}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10483)) {
return undefined;
}
(void)({ const Value t3486 = p_10480; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10480; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10498 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10485; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10561 = 0.0;
for (; ({ double t3499 = i_10561; less(Value(t3499), lengthOf(o_10498, SITE(1808)), 0); }); (void)(i_10561 = (i_10561 + 3.0))) {
{ double j_10562 = 0.0;
for (; ({ double t3501 = j_10562; less(Value(t3501), element(o_10498, i_10561), 0); }); (j_10562 = (j_10562 + 1.0))) {
{
double t_10563 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10562 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10498, i_10561))); }); (t3504 + ((num(turn8_10491) * G.TAU6_678) / 360.0)); }); double x_10564 = (num(element(o_10498, (i_10561 + 1.0))) * std::cos(t_10563)); double y_10565 = (num(element(o_10498, (i_10561 + 1.0))) * std::sin(t_10563));
(void)({ const Value t3505 = p_10480; ({ const Value t3506[] = {add(Value(x_10564), element(o_10498, (i_10561 + 2.0))), Value(y_10565)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10480; ({ const Value t3508[] = {Value(x_10564), Value(y_10565), element(o_10498, (i_10561 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 24346
Value w327(const Call& c) { (void)c;   const Value g_10968 = c.fn->held_()[0]; const Value l_10969 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_10970 = c[0]; Value n3_10971 = c[1]; 
return ({ const Value t4722 = g_10968; ({ const Value t4723[] = {Value((num(n3_10971) / (num(lengthOf(l_10969, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10970}; call(tone3_10795, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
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
// onThings 37765
Value f384(Value c2_11345, Value f3_11346) { 
Value O2_11347 = ({ const Value t5855 = global(NM(50), SITE(3540)); ({ const Value t5856[] = {c2_11345}; invoke(t5855, NM(463), SITE(3541), t5856, uint32_t(1)); }); }); Value was_11348 = Value(object()); Value soft9_11349 = construct(global(NM(464), SITE(3542)), nullptr, uint32_t(0));

Value glows_11352 = Value(function(w388, "glows", 1, {soft9_11349}, 2));
(void)f385(TX(489), Value(function(w389, "", 0, {O2_11347, soft9_11349}, 0)), c2_11345, was_11348);
(void)f386(TX(490), glows_11352, c2_11345, O2_11347, was_11348);
(void)f386(TX(491), glows_11352, c2_11345, O2_11347, was_11348);
(void)f386(TX(492), Value(function(w391, "", 2, {}, 2)), c2_11345, O2_11347, was_11348);
{ Finally fin_5857([&] {
for (Walk t5858(listed({TX(489), TX(490), TX(491), TX(492)})); t5858.next();) { Value k_11369 = t5858.now();
if (isIn(k_11369, was_11348)) {
(void)({ const Value t5859 = element(was_11348, k_11369); put(c2_11345, k_11369, t5859); t5859; });
} else {
(void)eraseAt(c2_11345, k_11369);
}
}
});
{
(void)call(f3_11346, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 37937
Value w413(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11487 = c[0]; Value y_11488 = c[1]; Value r4_11489 = c[2]; Value s2_11490 = c[3]; Value t_11491 = c[4]; Value a2_11492 = c[5]; Value b_11493 = c[6]; Value q2_11494 = c[7]; 
double d_11495 = (num(b_11493) - num(a2_11492));
if (truthy(({ const Value t6054 = q2_11494; !truthy(t6054) ? t6054 : Value((d_11495 > 0.0)); }))) {
(void)(d_11495 = (d_11495 - (2.0 * M_PI)));
}
if ((!truthy(q2_11494) && (d_11495 < 0.0))) {
(void)(d_11495 = (d_11495 + (2.0 * M_PI)));
}
if ((std::fabs(d_11495) > (2.0 * M_PI))) {
(void)(d_11495 = (2.0 * M_PI));
}
double N8_11496 = Jmax(3.0, std::ceil((std::fabs(d_11495) / 0.5))); double ct_11497 = std::cos(num(t_11491)); double st6_11498 = std::sin(num(t_11491));
if (!truthy(cur_11378->v)) {
(void)({ const Value t6055 = subs_11377->v; ({ const Value t6056[] = {(cur_11378->v = Value(array()))}; invoke(t6055, NM(2), SITE(3654), t6056, uint32_t(1)); }); });
}
{ double i_11499 = 0.0;
for (; (i_11499 <= N8_11496); (i_11499 = (i_11499 + 1.0))) {
{
Value e_11500 = add(a2_11492, Value((({ double t6058 = d_11495; (t6058 * i_11499); }) / N8_11496))); double u_11501 = (num(r4_11489) * std::cos(num(e_11500))); double v_11502 = (num(s2_11490) * std::sin(num(e_11500)));
(void)({ double t6059 = (num(add(x_11487, Value((u_11501 * ct_11497)))) - (v_11502 * st6_11498)); f394(self, Value(t6059), add(add(y_11488, Value((u_11501 * st6_11498))), Value((v_11502 * ct_11497))), Value(1.0), cur_11378, subs_11377, M7_11376); });
}
} }
if ((less(r4_11489, Value(0.0), 1) && (std::fabs(d_11495) > 6.2))) {
(void)({ const double t6060 = 1.0; set(cur_11378->v, NM(349), Value(t6060), SITE(3655)); t6060; });
}
return undefined;
}
// planted 38440
Value f454(Value K2_11815, Value o_11816) { Globals& G = *now_; 
if (truthy(({ const Value t6627 = get(K2_11815, NM(382), SITE(3959)); !truthy(t6627) ? t6627 : Value(({ Value t6626 = get(K2_11815, NM(382), SITE(3960)); !equal(t6626, get(o_11816, NM(522), SITE(3961))); })); }))) {
return undefined;
}
const Value t6628 = K2_11815; needObject(t6628); Value world_11817 = get(t6628, NM(515), SITE(3962)); Value land3_11818 = get(t6628, NM(104), SITE(3963)); Value PX_11819 = get(t6628, NM(523), SITE(3964)); Value PY_11820 = get(t6628, NM(524), SITE(3965)); Value f3_11821 = get(t6628, NM(116), SITE(3966)); Value dz_11822 = get(t6628, NM(517), SITE(3967)); double m3_11823 = (num(f3_11821) / num(add(get(o_11816, NM(522), SITE(3968)), dz_11822))); Value G23_11824 = ({ const Value t6629 = get(o_11816, NM(525), SITE(3969)); truthy(t6629) ? t6629 : Value(90.0); }); Value sd_11825 = ({ Value t6631 = get(world_11817, NM(516), SITE(3970)); add(t6631, ({ const Value t6630 = get(o_11816, NM(221), SITE(3971)); truthy(t6630) ? t6630 : Value(0.0); })); }); double x02_11826 = ({ Value t6636 = ({ Value t6634 = get(K2_11815, NM(103), SITE(3972)); add(t6634, Value((({ double t6633 = (num(get(get(K2_11815, NM(488), SITE(3973)), NM(7), SITE(3974))) - 40.0); (t6633 - num(({ const Value t6632[] = {get(K2_11815, NM(103), SITE(3975)), get(o_11816, NM(522), SITE(3976))}; call(PX_11819, undefined, t6632, uint32_t(2)); }))); }) / m3_11823))); }); (num(t6636) - num(({ const Value t6635 = get(o_11816, NM(62), SITE(3977)); truthy(t6635) ? t6635 : Value(0.0); }))); }); Value x12_11827 = ({ Value t6641 = ({ Value t6639 = get(K2_11815, NM(103), SITE(3978)); add(t6639, Value((({ Value t6638 = add(get(K2_11815, NM(526), SITE(3979)), Value(40.0)); (num(t6638) - num(({ const Value t6637[] = {get(K2_11815, NM(103), SITE(3980)), get(o_11816, NM(522), SITE(3981))}; call(PX_11819, undefined, t6637, uint32_t(2)); }))); }) / m3_11823))); }); add(t6641, ({ const Value t6640 = get(o_11816, NM(62), SITE(3982)); truthy(t6640) ? t6640 : Value(0.0); })); });
{ Box* g_11828 = box(Value(std::floor((x02_11826 / num(G23_11824)))));
for (bool t6642 = false;; t6642 = true) { if (t6642) { g_11828 = box(g_11828->v); (g_11828->v = Value((num(g_11828->v) + 1.0)));
 } if (!less(Value((num(g_11828->v) * num(G23_11824))), x12_11827, 2)) break;
{
double A3_11829 = (num(g_11828->v) * num(G23_11824)); double mid6_11830 = (A3_11829 + (num(G23_11824) / 2.0));
if (truthy(({ const bool t6653 = ((({ Value t6645 = ({ const Value t6643[] = {sd_11825, Value(1650.0), g_11828->v}; call(G.hash_268, undefined, t6643, uint32_t(3)); }); less(t6645, ({ const Value t6644 = get(o_11816, NM(87), SITE(3983)); !t6644.none() ? t6644 : Value(0.7); }), 1); }) && !truthy(({ Value t6647; t6647 = ({ const Value t6648 = o_11816; const Value t6649 = get(t6648, NM(527), SITE(3984)); if (t6649.none()) goto L6646; ({ const Value t6650[] = {g_11828->v}; call(t6649, t6648, t6650, uint32_t(1)); }); }); L6646: t6647; }))) || less(({ const Value t6651 = world_11817; ({ const Value t6652[] = {Value(mid6_11830), Value(function(w455, "", 1, {o_11816}, 2))}; invoke(t6651, NM(267), SITE(3985), t6652, uint32_t(2)); }); }), Value(0.8), 0)); t6653 ? Value(t6653) : get(K2_11815, NM(528), SITE(3986)); }))) {
continue;
}
if (truthy(({ const bool t6656 = !truthy(get(o_11816, NM(462), SITE(3987))); !t6656 ? Value(t6656) : ({ const Value t6654 = get(K2_11815, NM(450), SITE(3988)); ({ const Value t6655[] = {Value(function(w456, "", 1, {Value(A3_11829), G23_11824}, 2))}; invoke(t6654, NM(73), SITE(3989), t6655, uint32_t(1)); }); }); }))) {
continue;
}
double n3_11831 = std::floor(({ double t6658 = (num(G23_11824) - num(({ const Value t6657 = get(o_11816, NM(359), SITE(3990)); !t6657.none() ? t6657 : Value(8.0); }))); (t6658 / num(get(o_11816, NM(529), SITE(3991)))); })); Value l_11832 = Value(array()); Value y02_11833 = ({ const Value t6659 = land3_11818; ({ const Value t6660[] = {Value(A3_11829), get(o_11816, NM(522), SITE(3992))}; invoke(t6659, NM(81), SITE(3993), t6660, uint32_t(2)); }); }); Value y12_11834 = ({ const Value t6661 = land3_11818; ({ const Value t6662[] = {Value(mid6_11830), get(o_11816, NM(522), SITE(3994))}; invoke(t6661, NM(81), SITE(3995), t6662, uint32_t(2)); }); }); Value y2_11835 = ({ const Value t6663 = land3_11818; ({ const Value t6664[] = {add(Value(A3_11829), G23_11824), get(o_11816, NM(522), SITE(3996))}; invoke(t6663, NM(81), SITE(3997), t6664, uint32_t(2)); }); });
{ double e_11838 = 0.0;
for (; (e_11838 < n3_11831); (e_11838 = (e_11838 + 1.0))) {
{
double X_11839 = ({ double t6668 = (A3_11829 + (num(({ const Value t6666 = get(o_11816, NM(359), SITE(3998)); !t6666.none() ? t6666 : Value(8.0); })) / 2.0)); (t6668 + ({ double t6667 = (e_11838 + 0.5); (t6667 * num(get(o_11816, NM(529), SITE(3999)))); })); }); Value x_11840 = ({ const Value t6669[] = {Value(X_11839), get(o_11816, NM(522), SITE(4000))}; call(PX_11819, undefined, t6669, uint32_t(2)); });
if ((((less(x_11840, Value(({ double t6671 = (num(get(get(K2_11815, NM(488), SITE(4001)), NM(7), SITE(4002))) - 30.0); (t6671 - (num(({ const Value t6670 = get(o_11816, NM(62), SITE(4003)); truthy(t6670) ? t6670 : Value(12.0); })) * m3_11823)); })), 0) || less(x_11840, ({ Value t6673 = add(get(K2_11815, NM(526), SITE(4004)), Value(30.0)); add(t6673, Value((num(({ const Value t6672 = get(o_11816, NM(62), SITE(4005)); truthy(t6672) ? t6672 : Value(12.0); })) * m3_11823))); }), 1)) || (less(get(o_11816, NM(522), SITE(4006)), Value(100.0), 0) && !truthy(({ const Value t6674 = K2_11815; ({ const Value t6675[] = {Value(X_11839), Value(26.0)}; invoke(t6674, NM(530), SITE(4007), t6675, uint32_t(2)); }); })))) || less(({ const Value t6676 = land3_11818; ({ const Value t6677[] = {Value(X_11839), get(o_11816, NM(522), SITE(4008))}; invoke(t6676, NM(531), SITE(4009), t6677, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_11841 = ((X_11839 - A3_11829) / num(G23_11824)); Value H7_11842 = ((u_11841 < 0.5) ? ({ const Value t6678[] = {y02_11833, y12_11834, Value((u_11841 * 2.0))}; call(G.mix3_265, undefined, t6678, uint32_t(3)); }) : ({ const Value t6679[] = {y12_11834, y2_11835, Value(((u_11841 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t6679, uint32_t(3)); }));
(void)({ const Value t6680 = l_11832; ({ const Value t6681[] = {made(SHAPE(59), {x_11840, add(({ const Value t6682[] = {H7_11842, get(o_11816, NM(522), SITE(4010))}; call(PY_11820, undefined, t6682, uint32_t(2)); }), Value(1.5)), Value(X_11839), Value(e_11838), ({ const Value t6683[] = {sd_11825, g_11828->v, Value(e_11838)}; call(G.hash_268, undefined, t6683, uint32_t(3)); })})}; invoke(t6680, NM(2), SITE(4011), t6681, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_11832, SITE(4012)))) {
(void)({ const Value t6684 = o_11816; ({ const Value t6685[] = {K2_11815, l_11832, made(SHAPE(60), {Value(m3_11823), get(o_11816, NM(522), SITE(4013)), g_11828->v, Value(function(w457, "r", 1, {sd_11825, Value(reinterpret_cast<uint64_t>(g_11828), 0)}, 2)), ({ const Value t6686 = K2_11815; ({ const Value t6687[] = {({ const Value t6688 = K2_11815; ({ const Value t6689[] = {get(K2_11815, NM(49), SITE(4014)), get(get(K2_11815, NM(207), SITE(4015)), NM(506), SITE(4016)), ({ const Value t6690 = K2_11815; ({ const Value t6691[] = {get(o_11816, NM(522), SITE(4017))}; invoke(t6690, NM(519), SITE(4018), t6691, uint32_t(1)); }); })}; invoke(t6688, NM(480), SITE(4019), t6689, uint32_t(3)); }); }), Value(0.5)}; invoke(t6686, NM(479), SITE(4020), t6687, uint32_t(2)); }); }), Value(function(w458, "fill", 1, {K2_11815, o_11816}, 2))})}; invoke(t6684, NM(451), SITE(4021), t6685, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// done2 41845
Value f546(Value f3_12607, Value c2_12586, Value wall6_12593, Value fl_12592, Value css12_12587) { 
(void)({ const Value t8334 = c2_12586; invoke(t8334, NM(277), SITE(5103), nullptr, uint32_t(0)); });
(void)({ const Value t8335 = f3_12607; set(c2_12586, NM(27), t8335, SITE(5104)); t8335; });
(void)({ const Value t8336 = c2_12586; invoke(t8336, NM(204), SITE(5105), nullptr, uint32_t(0)); });
if ((equal(f3_12607, wall6_12593) && less(fl_12592, Value(0.01), 1))) {
{
(void)({ const Value t8338 = ({ const Value t8337[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12592)))}; call(css12_12587, undefined, t8337, uint32_t(2)); }); set(c2_12586, NM(27), t8338, SITE(5106)); t8338; });
(void)({ const Value t8339 = c2_12586; invoke(t8339, NM(204), SITE(5107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8340 = c2_12586; invoke(t8340, NM(291), SITE(5108), nullptr, uint32_t(0)); });
return undefined;
}
// townhouse 45472
Value f585(Value K2_12924, Value x_12925, Value y_12926, double m3_12927, Value o_12928) { Globals& G = *now_; 
Value T6_12929 = made(SHAPE(76), {x_12925, y_12926, Value(m3_12927), ({ const Value t9010 = get(o_12928, NM(484), SITE(5510)); truthy(t9010) ? t9010 : ({ const Value t9009[] = {K2_12924}; call(G.near_1101, undefined, t9009, uint32_t(1)); }); }), get(K2_12924, NM(190), SITE(5511)), Value(function(w586, "r", 1, {o_12928}, 2))}); Value r4_12930 = get(T6_12929, NM(61), SITE(5512)); Value P15_12931 = f419(K2_12924, T6_12929, undefined); const Value t9011 = K2_12924; needObject(t9011); Value c2_12932 = get(t9011, NM(186), SITE(5513)); Value css12_12933 = get(t9011, NM(479), SITE(5514)); Value mixc18_12934 = get(t9011, NM(480), SITE(5515)); Value L5_12935 = get(t9011, NM(207), SITE(5516)); Value k_12936 = get(o_12928, NM(256), SITE(5517)); Value w_12937 = get(o_12928, NM(4), SITE(5518)); Value fl_12938 = get(o_12928, NM(503), SITE(5519)); double g0_12939 = (truthy(get(o_12928, NM(606), SITE(5520))) ? 3.7 : (equal(k_12936, TX(572)) ? 3.9 : 3.2)); double f0_12940 = (equal(k_12936, TX(572)) ? 3.6 : (equal(k_12936, TX(573)) ? 3.3 : 2.95)); double H7_12941 = ({ double t9012 = (g0_12939 + ((num(fl_12938) - 1.0) * f0_12940)); (t9012 + (equal(k_12936, TX(572)) ? 1.0 : 0.5)); }); Value pal_12942 = ({ const Value t9013 = element(G.P__1352, k_12936); truthy(t9013) ? t9013 : get(G.P__1352, NM(625), SITE(5521)); }); Value wall6_12943 = element(pal_12942, (({ Value t9017 = get(o_12928, NM(626), SITE(5527)); !equal(t9017, ({ 0.0; undefined; })); }) ? ({ const Value t9014[] = {get(get(K2_12924, NM(515), SITE(5522)), NM(516), SITE(5523)), get(o_12928, NM(626), SITE(5524)), lengthOf(pal_12942, SITE(5525))}; call(G.shade3_1358, undefined, t9014, uint32_t(3)); }) : Value(double(i32(({ Value t9016 = ({ const Value t9015[] = {Value(1.0)}; call(r4_12930, undefined, t9015, uint32_t(1)); }); (num(t9016) * num(lengthOf(pal_12942, SITE(5526)))); })) | i32(0.0))))); bool brick2_12944 = (less(element(wall6_12943, 0.0), Value(180.0), 0) && less(element(wall6_12943, 2.0), Value(90.0), 0)); Value roof6_12945 = (truthy(({ const Value t9022 = element(G.ROOFS2_1353, k_12936); !truthy(t9022) ? t9022 : ({ const bool t9021 = less(({ const Value t9020[] = {Value(2.0)}; call(r4_12930, undefined, t9020, uint32_t(1)); }), Value(0.75), 0); t9021 ? Value(t9021) : get(o_12928, NM(627), SITE(5528)); }); })) ? element(G.ROOFS2_1353, k_12936) : ({ Value t9019 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9019, double(i32((num(({ const Value t9018[] = {Value(2.0)}; call(r4_12930, undefined, t9018, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_12946 = (brick2_12944 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9023 = wall6_12943; ({ const Value t9024[] = {Value(function(w587, "", 1, {}, 2))}; invoke(t9023, NM(16), SITE(5529), t9024, uint32_t(1)); }); })); Value form2_12947 = get(o_12928, NM(628), SITE(5530));
(void)({ const Value t9025 = P15_12931; ({ const Value t9026[] = {Value(0.0), Value((-0.3)), w_12937, Value((H7_12941 + 0.3)), wall6_12943}; invoke(t9025, NM(488), SITE(5531), t9026, uint32_t(5)); }); });
if (!truthy(get(o_12928, NM(606), SITE(5532)))) {
(void)({ const Value t9027 = P15_12931; ({ const Value t9028[] = {Value(0.0), Value((-0.3)), w_12937, Value((brick2_12944 ? 0.9 : 1.1)), ({ const Value t9029 = wall6_12943; ({ const Value t9030[] = {Value(function(w588, "", 1, {}, 2))}; invoke(t9029, NM(16), SITE(5533), t9030, uint32_t(1)); }); }), Value(false)}; invoke(t9027, NM(488), SITE(5534), t9028, uint32_t(6)); }); });
}
bool behind6_12948 = ((equal(form2_12947, TX(574)) || equal(form2_12947, TX(575))) || equal(form2_12947, TX(279)));
if (behind6_12948) {
(void)f589(form2_12947, r4_12930, P15_12931, w_12937, H7_12941, behind6_12948, o_12928);
}
if (equal(form2_12947, TX(574))) {
{
double R6_12963 = (num(w_12937) * (0.42 + (0.16 * num(({ const Value t9031[] = {Value(3.0)}; call(r4_12930, undefined, t9031, uint32_t(1)); })))));
(void)({ const Value t9032 = P15_12931; ({ const Value t9033[] = {listed({listed({Value(0.0), Value(H7_12941)}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12963))}), listed({w_12937, Value(H7_12941)})}), wall6_12943}; invoke(t9032, NM(487), SITE(5535), t9033, uint32_t(2)); }); });
double q2_12964 = (R6_12963 / (num(w_12937) / 2.0));
(void)({ const Value t9034 = P15_12931; ({ const Value t9035[] = {listed({listed({Value((-0.4)), Value((H7_12941 - (0.4 * q2_12964)))}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12963))}), listed({add(w_12937, Value(0.4)), Value((H7_12941 - (0.4 * q2_12964)))}), listed({add(w_12937, Value(0.4)), Value(((H7_12941 - (0.4 * q2_12964)) + 0.45))}), listed({Value((num(w_12937) / 2.0)), Value(((H7_12941 + R6_12963) + 0.6))}), listed({Value((-0.4)), Value(((H7_12941 - (0.4 * q2_12964)) + 0.45))})}), ({ const Value t9036 = P15_12931; ({ const Value t9037[] = {roof6_12945}; invoke(t9036, NM(491), SITE(5536), t9037, uint32_t(1)); }); })}; invoke(t9034, NM(487), SITE(5537), t9035, uint32_t(2)); }); });
(void)({ const Value t9038 = P15_12931; ({ const Value t9039[] = {Value(((num(w_12937) / 2.0) - 0.5)), Value((H7_12941 + (R6_12963 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_12928, NM(516), SITE(5538)), Value(9.0))}; invoke(t9038, NM(495), SITE(5539), t9039, uint32_t(9)); }); });
if (less(w_12937, Value(8.4), 1)) {
(void)({ const Value t9040 = P15_12931; ({ const Value t9041[] = {Value((num(w_12937) * 0.28)), Value((H7_12941 + 0.5)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_12928, NM(516), SITE(5540)), Value(8.0))}; invoke(t9040, NM(495), SITE(5541), t9041, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_12947, TX(575))) {
{
Value l_12965 = listed({listed({Value(0.0), Value(H7_12941)})}); double n3_12966 = (4.0 + double(i32((num(({ const Value t9042[] = {Value(3.0)}; call(r4_12930, undefined, t9042, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_12967 = (num(w_12937) * 0.62);
{ double e_12969 = 0.0;
for (; (e_12969 < n3_12966); (e_12969 = (e_12969 + 1.0))) {
{
double a2_12970 = (({ double t9044 = (num(w_12937) / 2.0); (t9044 * e_12969); }) / n3_12966); double b_12971 = (H7_12941 + ((R6_12967 * (e_12969 + 1.0)) / n3_12966));
(void)({ const Value t9045 = l_12965; ({ const Value t9046[] = {listed({Value(a2_12970), Value(b_12971)}), listed({Value((({ double t9047 = (num(w_12937) / 2.0); (t9047 * (e_12969 + 1.0)); }) / n3_12966)), Value(b_12971)})}; invoke(t9045, NM(2), SITE(5542), t9046, uint32_t(2)); }); });
}
} }
Value m22_12968 = ({ const Value t9050 = ({ const Value t9048 = l_12965; ({ const Value t9049[] = {Value(function(w590, "", 1, {w_12937}, 2))}; invoke(t9048, NM(16), SITE(5543), t9049, uint32_t(1)); }); }); invoke(t9050, NM(59), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t9051 = P15_12931; ({ const Value t9052[] = {({ Arr* t9053 = array(2); spread(t9053, l_12965); spread(t9053, m22_12968); Value{t9053}; }), wall6_12943}; invoke(t9051, NM(487), SITE(5545), t9052, uint32_t(2)); }); });
(void)({ const Value t9054 = P15_12931; ({ const Value t9055[] = {Value((num(w_12937) * 0.3)), Value((H7_12941 + 0.6)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_12928, NM(516), SITE(5546)), Value(9.0)), made(SHAPE(67), {trim2_12946})}; invoke(t9054, NM(495), SITE(5547), t9055, uint32_t(10)); }); });
(void)({ const Value t9056 = P15_12931; ({ const Value t9057[] = {Value(((num(w_12937) / 2.0) - 0.45)), Value((H7_12941 + (R6_12967 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_12928, NM(516), SITE(5548)), Value(8.0)), made(SHAPE(67), {trim2_12946})}; invoke(t9056, NM(495), SITE(5549), t9057, uint32_t(10)); }); });
}
} else {
if (equal(form2_12947, TX(279))) {
{
double R6_12974 = (num(w_12937) * 0.56);
(void)({ const Value t9058 = P15_12931; ({ const Value t9059[] = {listed({listed({Value((-0.1)), Value(H7_12941)}), listed({Value(0.2), Value((H7_12941 + 0.9))}), listed({Value((num(w_12937) * 0.16)), Value((H7_12941 + 1.2))}), listed({Value((num(w_12937) * 0.2)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.3)), Value((H7_12941 + (R6_12974 * 0.62)))}), listed({Value((num(w_12937) * 0.36)), Value((H7_12941 + (R6_12974 * 0.9)))}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12974))}), listed({Value((num(w_12937) * 0.64)), Value((H7_12941 + (R6_12974 * 0.9)))}), listed({Value((num(w_12937) * 0.7)), Value((H7_12941 + (R6_12974 * 0.62)))}), listed({Value((num(w_12937) * 0.8)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.84)), Value((H7_12941 + 1.2))}), listed({Value((num(w_12937) - 0.2)), Value((H7_12941 + 0.9))}), listed({add(w_12937, Value(0.1)), Value(H7_12941)})}), wall6_12943}; invoke(t9058, NM(487), SITE(5550), t9059, uint32_t(2)); }); });
(void)({ const Value t9060 = P15_12931; ({ const Value t9061[] = {listed({listed({listed({Value(0.2), Value((H7_12941 + 0.9))}), listed({Value((num(w_12937) - 0.2)), Value((H7_12941 + 0.9))})}), listed({listed({Value((num(w_12937) * 0.2)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.8)), Value((H7_12941 + (R6_12974 * 0.5)))})})}), trim2_12946, Value(Jmax(1.0, (0.16 * m3_12927)))}; invoke(t9060, NM(210), SITE(5551), t9061, uint32_t(3)); }); });
(void)({ const Value t9062 = P15_12931; ({ const Value t9063[] = {Value((num(w_12937) * 0.3)), Value((H7_12941 + 1.4)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_12928, NM(516), SITE(5552)), Value(9.0))}; invoke(t9062, NM(495), SITE(5553), t9063, uint32_t(9)); }); });
(void)({ const Value t9064 = P15_12931; ({ const Value t9065[] = {Value((num(w_12937) / 2.0)), Value((H7_12941 + (R6_12974 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9064, NM(349), SITE(5554), t9065, uint32_t(4)); }); });
}
} else {
if (equal(form2_12947, TX(576))) {
{
double R6_12975 = 3.6;
(void)({ const Value t9066 = P15_12931; ({ const Value t9067[] = {listed({listed({Value((-0.2)), Value(H7_12941)}), listed({Value(0.7), Value((H7_12941 + (R6_12975 * 0.72)))}), listed({Value(1.8), Value((H7_12941 + R6_12975))}), listed({Value((num(w_12937) - 1.8)), Value((H7_12941 + R6_12975))}), listed({Value((num(w_12937) - 0.7)), Value((H7_12941 + (R6_12975 * 0.72)))}), listed({add(w_12937, Value(0.2)), Value(H7_12941)})}), ({ const Value t9068 = P15_12931; ({ const Value t9069[] = {roof6_12945}; invoke(t9068, NM(491), SITE(5555), t9069, uint32_t(1)); }); })}; invoke(t9066, NM(487), SITE(5556), t9067, uint32_t(2)); }); });
{ double e_12976 = 0.0;
for (; ({ double t9071 = e_12976; (t9071 < Jmax(2.0, double(i32((num(w_12937) / 4.0)) | i32(0.0)))); }); (e_12976 = (e_12976 + 1.0))) {
{
double a2_12977 = (({ double t9072 = (num(w_12937) * (e_12976 + 0.5)); (t9072 / Jmax(2.0, double(i32((num(w_12937) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9073 = P15_12931; ({ const Value t9074[] = {Value(a2_12977), Value((H7_12941 + 0.5)), Value(1.6), Value(1.7), trim2_12946}; invoke(t9073, NM(488), SITE(5557), t9074, uint32_t(5)); }); });
(void)({ const Value t9075 = P15_12931; ({ const Value t9076[] = {Value((a2_12977 + 0.3)), Value((H7_12941 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9077 = add(get(o_12928, NM(516), SITE(5558)), Value(20.0)); add(t9077, Value(e_12976)); })}; invoke(t9075, NM(495), SITE(5559), t9076, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_12947, TX(577))) {
{
(void)({ const Value t9078 = P15_12931; ({ const Value t9079[] = {Value((-0.15)), Value(H7_12941), add(w_12937, Value(0.3)), Value(0.55), trim2_12946}; invoke(t9078, NM(488), SITE(5560), t9079, uint32_t(5)); }); });
}
} else {
{
Value R6_12978 = ({ const Value t9081 = get(o_12928, NM(627), SITE(5561)); truthy(t9081) ? t9081 : Value((2.6 + (2.0 * num(({ const Value t9080[] = {Value(3.0)}; call(r4_12930, undefined, t9080, uint32_t(1)); }))))); }); double hip_12979 = (equal(form2_12947, TX(578)) ? 2.2 : 0.3);
(void)({ const Value t9082 = P15_12931; ({ const Value t9083[] = {listed({listed({Value((-0.4)), Value((H7_12941 - 0.15))}), listed({Value(hip_12979), add(Value(H7_12941), R6_12978)}), listed({Value((num(w_12937) - hip_12979)), add(Value(H7_12941), R6_12978)}), listed({add(w_12937, Value(0.4)), Value((H7_12941 - 0.15))})}), ({ const Value t9084 = P15_12931; ({ const Value t9085[] = {roof6_12945}; invoke(t9084, NM(491), SITE(5562), t9085, uint32_t(1)); }); })}; invoke(t9082, NM(487), SITE(5563), t9083, uint32_t(2)); }); });
if ((less(({ const Value t9086[] = {Value(4.0)}; call(r4_12930, undefined, t9086, uint32_t(1)); }), Value(0.6), 0) && less(R6_12978, Value(2.7), 1))) {
{ double e_12980 = 0.0;
for (; ({ double t9088 = e_12980; (t9088 < Jmax(1.0, double(i32((num(w_12937) / 5.0)) | i32(0.0)))); }); (e_12980 = (e_12980 + 1.0))) {
{
double n3_12981 = Jmax(1.0, double(i32((num(w_12937) / 5.0)) | i32(0.0))); double a2_12982 = (((num(w_12937) * (e_12980 + 0.5)) / n3_12981) - 0.8);
(void)({ const Value t9089 = P15_12931; ({ const Value t9090[] = {listed({listed({Value(a2_12982), Value((H7_12941 + 0.7))}), listed({Value(a2_12982), Value((H7_12941 + 1.9))}), listed({Value((a2_12982 + 0.8)), Value((H7_12941 + 2.6))}), listed({Value((a2_12982 + 1.6)), Value((H7_12941 + 1.9))}), listed({Value((a2_12982 + 1.6)), Value((H7_12941 + 0.7))})}), wall6_12943}; invoke(t9089, NM(487), SITE(5564), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = P15_12931; ({ const Value t9092[] = {Value((a2_12982 + 0.35)), Value((H7_12941 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9093 = add(get(o_12928, NM(516), SITE(5565)), Value(20.0)); add(t9093, Value(e_12980)); })}; invoke(t9091, NM(495), SITE(5566), t9092, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_12948) {
(void)f589(form2_12947, r4_12930, P15_12931, w_12937, H7_12941, behind6_12948, o_12928);
}
double nx_12950 = Jmax(2.0, Jround((num(w_12937) / (equal(k_12936, TX(572)) ? 2.5 : 2.7)))); double d_12951 = (num(w_12937) / nx_12950); double ww_12952 = (equal(k_12936, TX(572)) ? 1.15 : 1.05); double wh_12953 = (equal(k_12936, TX(572)) ? 2.0 : (equal(k_12936, TX(53)) ? 1.6 : 1.45)); double a0_12954 = ((d_12951 - ww_12952) / 2.0); double b0_12955 = (truthy(get(o_12928, NM(606), SITE(5567))) ? (g0_12939 + 0.55) : 1.15); Value rows6_12956 = (truthy(get(o_12928, NM(606), SITE(5568))) ? Value((num(fl_12938) - 1.0)) : fl_12938); bool near__12957 = (m3_12927 > 4.0); double door5_12958 = (truthy(get(o_12928, NM(606), SITE(5569))) ? (-1.0) : double(i32(nx_12950) >> (u32(1.0) & 31))); Value frame5_12959 = made(SHAPE(67), {(near__12957 ? trim2_12946 : Value(0.0))});
if (less(rows6_12956, Value(0.0), 1)) {
{
if ((door5_12958 < 0.0)) {
(void)({ const Value t9094 = P15_12931; ({ const Value t9095[] = {Value(a0_12954), Value(b0_12955), Value(nx_12950), rows6_12956, Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), get(o_12928, NM(516), SITE(5570)), frame5_12959}; invoke(t9094, NM(495), SITE(5571), t9095, uint32_t(10)); }); });
} else {
{
if (less(rows6_12956, Value(1.0), 1)) {
(void)({ const Value t9096 = P15_12931; ({ const Value t9097[] = {Value(a0_12954), Value((b0_12955 + f0_12940)), Value(nx_12950), Value((num(rows6_12956) - 1.0)), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), get(o_12928, NM(516), SITE(5572)), frame5_12959}; invoke(t9096, NM(495), SITE(5573), t9097, uint32_t(10)); }); });
}
if (truthy(door5_12958)) {
(void)({ const Value t9098 = P15_12931; ({ const Value t9099[] = {Value(a0_12954), Value(b0_12955), Value(door5_12958), Value(1.0), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), add(get(o_12928, NM(516), SITE(5574)), Value(3.0)), frame5_12959}; invoke(t9098, NM(495), SITE(5575), t9099, uint32_t(10)); }); });
}
if ((nx_12950 > (door5_12958 + 1.0))) {
(void)({ const Value t9100 = P15_12931; ({ const Value t9101[] = {Value((a0_12954 + (d_12951 * (door5_12958 + 1.0)))), Value(b0_12955), Value(((nx_12950 - door5_12958) - 1.0)), Value(1.0), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), add(get(o_12928, NM(516), SITE(5576)), Value(5.0)), frame5_12959}; invoke(t9100, NM(495), SITE(5577), t9101, uint32_t(10)); }); });
}
}
}
if (near__12957) {
{
Value shut3_12983 = (({ Value t9107 = ({ const Value t9104[] = {Value(7.0)}; call(r4_12930, undefined, t9104, uint32_t(1)); }); less(t9107, ({ const Value t9106 = ({ const Value t9105 = get(o_12928, NM(629), SITE(5578)); !t9105.none() ? t9105 : element(made(SHAPE(77), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_12936); }); !t9106.none() ? t9106 : Value(0.0); }), 0); }) ? ({ Value t9103 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9103, double(i32((num(({ const Value t9102[] = {Value(8.0)}; call(r4_12930, undefined, t9102, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_12984 = 0.0;
for (; less(Value(f3_12984), rows6_12956, 0); (f3_12984 = (f3_12984 + 1.0))) {
{ double e_12985 = 0.0;
for (; (e_12985 < nx_12950); (e_12985 = (e_12985 + 1.0))) {
{
if ((!truthy(f3_12984) && (e_12985 == door5_12958))) {
continue;
}
double a2_12986 = (a0_12954 + (e_12985 * d_12951)); double b_12987 = (b0_12955 + (f3_12984 * f0_12940));
if (truthy(shut3_12983)) {
{
(void)({ const Value t9110 = P15_12931; ({ const Value t9111[] = {Value((a2_12986 - 0.52)), Value(b_12987), Value(0.44), Value(wh_12953), shut3_12983, Value(false)}; invoke(t9110, NM(488), SITE(5579), t9111, uint32_t(6)); }); });
(void)({ const Value t9112 = P15_12931; ({ const Value t9113[] = {Value(((a2_12986 + ww_12952) + 0.08)), Value(b_12987), Value(0.44), Value(wh_12953), shut3_12983, Value(false)}; invoke(t9112, NM(488), SITE(5580), t9113, uint32_t(6)); }); });
}
}
if ((equal(k_12936, TX(572)) && less(({ const Value t9114[] = {Value(9.0)}; call(r4_12930, undefined, t9114, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9115 = P15_12931; ({ const Value t9116[] = {Value((a2_12986 - 0.2)), Value(((b_12987 + wh_12953) + 0.08)), Value((ww_12952 + 0.4)), Value(0.2), trim2_12946, Value(false)}; invoke(t9115, NM(488), SITE(5581), t9116, uint32_t(6)); }); });
if ((f3_12984 == 0.0)) {
(void)({ const Value t9117 = P15_12931; ({ const Value t9118[] = {listed({listed({Value((a2_12986 - 0.25)), Value(((b_12987 + wh_12953) + 0.3))}), listed({Value((a2_12986 + (ww_12952 / 2.0))), Value(((b_12987 + wh_12953) + 0.75))}), listed({Value(((a2_12986 + ww_12952) + 0.25)), Value(((b_12987 + wh_12953) + 0.3))})}), trim2_12946, Value(false)}; invoke(t9117, NM(487), SITE(5582), t9118, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_12924, NM(559), SITE(5583)), Value(0.3), 0) && less(get(L5_12935, NM(502), SITE(5584)), Value(0.1), 1)) && less(get(K2_12924, NM(294), SITE(5585)), Value(0.4), 0)) && ({ Value t9121 = ({ const Value t9119[] = {get(o_12928, NM(516), SITE(5586)), Value(e_12985), Value(f3_12984)}; call(G.hash_268, undefined, t9119, uint32_t(3)); }); less(t9121, ({ const Value t9120 = element(made(SHAPE(78), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_12936); truthy(t9120) ? t9120 : Value(0.1); }), 0); }))) {
(void)({ const Value t9122 = P15_12931; ({ const Value t9123[] = {Value((a2_12986 - 0.12)), Value((b_12987 - 0.26)), Value((ww_12952 + 0.24)), Value(0.26), ({ Value t9125 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9125, double(i32((num(({ const Value t9124[] = {get(o_12928, NM(516), SITE(5587)), Value(f3_12984)}; call(G.hash_268, undefined, t9124, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9122, NM(488), SITE(5588), t9123, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__12957) {
{
if (((equal(k_12936, TX(572)) || (equal(k_12936, TX(53)) && less(({ const Value t9126[] = {Value(10.0)}; call(r4_12930, undefined, t9126, uint32_t(1)); }), Value(0.5), 0))) || equal(k_12936, TX(573)))) {
(void)({ const Value t9127 = P15_12931; ({ const Value t9128[] = {listed({listed({listed({Value(0.0), Value(g0_12939)}), listed({w_12937, Value(g0_12939)})}), listed({listed({Value(0.0), Value((H7_12941 - 0.25))}), listed({w_12937, Value((H7_12941 - 0.25))})})}), trim2_12946, Value(Jmax(1.2, (0.22 * m3_12927)))}; invoke(t9127, NM(210), SITE(5589), t9128, uint32_t(3)); }); });
}
if (((equal(k_12936, TX(572)) && less(({ const Value t9129[] = {Value(11.0)}; call(r4_12930, undefined, t9129, uint32_t(1)); }), Value(0.55), 0)) && less(fl_12938, Value(3.0), 1))) {
{ Box* f3_12988 = box(Value(1.0));
for (bool t9130 = false;; t9130 = true) { if (t9130) { f3_12988 = box(f3_12988->v); (f3_12988->v = Value((num(f3_12988->v) + 1.0)));
 } if (!less(f3_12988->v, fl_12938, 0)) break;
{
double a2_12989 = ((num(w_12937) * 0.5) - 1.7);
(void)({ const Value t9131 = P15_12931; ({ const Value t9132[] = {Value(a2_12989), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9131, NM(488), SITE(5590), t9132, uint32_t(5)); }); });
(void)({ const Value t9133 = P15_12931; ({ const Value t9134[] = {({ const Value t9137 = ({ const Value t9135 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9136[] = {Value(function(w591, "", 1, {Value(a2_12989), Value(g0_12939), Value(reinterpret_cast<uint64_t>(f3_12988), 0), Value(f0_12940)}, 2))}; invoke(t9135, NM(16), SITE(5591), t9136, uint32_t(1)); }); }); ({ const Value t9138[] = {listed({listed({listed({Value(a2_12989), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))}), listed({Value((a2_12989 + 3.4)), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))})})})}; invoke(t9137, NM(358), SITE(5592), t9138, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9133, NM(210), SITE(5593), t9134, uint32_t(3)); }); });
}
} }
}
if ((equal(k_12936, TX(579)) && less(({ const Value t9139[] = {Value(11.0)}; call(r4_12930, undefined, t9139, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_12991 = (g0_12939 + 0.05);
(void)({ const Value t9140 = P15_12931; ({ const Value t9141[] = {Value((num(w_12937) * 0.12)), Value(b_12991), Value((num(w_12937) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9140, NM(488), SITE(5594), t9141, uint32_t(5)); }); });
if ((less(get(K2_12924, NM(559), SITE(5595)), Value(0.3), 0) && less(get(L5_12935, NM(502), SITE(5596)), Value(0.1), 1))) {
(void)({ const Value t9142 = P15_12931; ({ const Value t9143[] = {Value((num(w_12937) * 0.12)), Value((b_12991 + 0.9)), Value((num(w_12937) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9142, NM(488), SITE(5597), t9143, uint32_t(6)); }); });
}
}
}
if (equal(k_12936, TX(573))) {
{
double n22_12992 = Jmax(1.0, Jround((nx_12950 * 0.45))); double e0_12993 = double(i32((nx_12950 - n22_12992)) >> (u32(1.0) & 31)); double x02_12994 = ((e0_12993 * d_12951) + 0.12); double x12_12995 = (((e0_12993 + n22_12992) * d_12951) - 0.12); Value W9_12996 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_12997 = ({ const Value t9144 = wall6_12943; ({ const Value t9145[] = {Value(function(w592, "", 1, {}, 2))}; invoke(t9144, NM(16), SITE(5598), t9145, uint32_t(1)); }); }); double thin4_12998 = Jmax(0.8, (0.05 * m3_12927));
{ double f3_13000 = (truthy(get(o_12928, NM(606), SITE(5599))) ? 1.0 : 0.0);
for (; less(Value(f3_13000), fl_12938, 0); (f3_13000 = (f3_13000 + 1.0))) {
{
double b_13001 = (truthy(f3_13000) ? ((g0_12939 + ((f3_13000 - 1.0) * f0_12940)) + 0.15) : 0.3); double t_13002 = (f0_12940 - 0.45); Value l_13003 = listed({listed({Value(x02_12994), Value((b_13001 + t_13002))}), listed({Value(x02_12994), Value(((b_13001 + t_13002) - 0.3))})}); double N8_13004 = (n22_12992 * 4.0);
(void)({ const Value t9147 = P15_12931; ({ const Value t9148[] = {Value(x02_12994), Value(b_13001), Value((x12_12995 - x02_12994)), Value(t_13002), deep4_12997, Value(false)}; invoke(t9147, NM(488), SITE(5600), t9148, uint32_t(6)); }); });
{ double e_13005 = 0.0;
for (; (e_13005 < n22_12992); (e_13005 = (e_13005 + 1.0))) {
if (truthy(({ const double t9150 = f3_13000; truthy(t9150) ? Value(t9150) : Value(!((e0_12993 + e_13005) == door5_12958)); }))) {
(void)({ const Value t9151 = P15_12931; ({ const Value t9152[] = {Value((((e0_12993 + e_13005) * d_12951) + a0_12954)), Value((b_13001 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_12952), Value((t_13002 - 0.75)), ({ Value t9154 = ({ Value t9153 = add(get(o_12928, NM(516), SITE(5601)), Value(40.0)); add(t9153, Value((f3_13000 * 5.0))); }); add(t9154, Value(e_13005)); }), made(SHAPE(67), {W9_12996})}; invoke(t9151, NM(495), SITE(5602), t9152, uint32_t(10)); }); });
}
} }
{ double e_13006 = 0.0;
for (; (e_13006 < n22_12992); (e_13006 = (e_13006 + 1.0))) {
if (truthy(({ const double t9156 = f3_13000; truthy(t9156) ? Value(t9156) : Value(!((e0_12993 + e_13006) == door5_12958)); }))) {
{
double q2_13007 = Jmax(x02_12994, ((e0_12993 + e_13006) * d_12951)); double v_13008 = Jmin(x12_12995, (((e0_12993 + e_13006) + 1.0) * d_12951));
(void)({ const Value t9157 = P15_12931; ({ const Value t9158[] = {Value(q2_13007), Value(b_13001), Value((v_13008 - q2_13007)), Value(0.9), W9_12996, Value(false)}; invoke(t9157, NM(488), SITE(5603), t9158, uint32_t(6)); }); });
(void)({ const Value t9159 = P15_12931; ({ const Value t9160[] = {({ const Value t9161 = global(NM(122), SITE(5604)); ({ const Value t9162[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w593, "", 2, {Value(q2_13007), Value(v_13008), Value(b_13001)}, 2))}; invoke(t9161, NM(123), SITE(5605), t9162, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_12998)}; invoke(t9159, NM(210), SITE(5606), t9160, uint32_t(3)); }); });
}
}
} }
{ double e_13011 = 0.0;
for (; (e_13011 <= n22_12992); (e_13011 = (e_13011 + 1.0))) {
(void)({ const Value t9164 = P15_12931; ({ const Value t9165[] = {Value((num(({ const Value t9166[] = {Value(((e0_12993 + e_13011) * d_12951)), Value((x02_12994 + 0.08)), Value((x12_12995 - 0.08))}; call(G.clamp4_264, undefined, t9166, uint32_t(3)); })) - 0.08)), Value(b_13001), Value(0.16), Value(t_13002), W9_12996, Value(false)}; invoke(t9164, NM(488), SITE(5607), t9165, uint32_t(6)); }); });
} }
{ double e_13012 = 0.0;
for (; (e_13012 < N8_13004); (e_13012 = (e_13012 + 1.0))) {
{ double i_13013 = 1.0;
for (; (i_13013 <= 4.0); (i_13013 = (i_13013 + 1.0))) {
(void)({ const Value t9169 = l_13003; ({ const Value t9170[] = {listed({Value((x02_12994 + (((x12_12995 - x02_12994) * ({ double t9171 = e_13012; (t9171 + (i_13013 / 4.0)); })) / N8_13004))), Value((((b_13001 + t_13002) - 0.3) - (0.16 * std::sin(((i_13013 / 4.0) * M_PI)))))})}; invoke(t9169, NM(2), SITE(5608), t9170, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9172 = l_13003; ({ const Value t9173[] = {listed({Value(x12_12995), Value((b_13001 + t_13002))})}; invoke(t9172, NM(2), SITE(5609), t9173, uint32_t(1)); }); });
(void)({ const Value t9174 = P15_12931; ({ const Value t9175[] = {l_13003, W9_12996, Value(false)}; invoke(t9174, NM(487), SITE(5610), t9175, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_12936, TX(579)) && less(({ const Value t9176[] = {Value(12.0)}; call(r4_12930, undefined, t9176, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9177 = P15_12931; ({ const Value t9178[] = {Value((num(w_12937) * 0.42)), Value((H7_12941 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9177, NM(488), SITE(5611), t9178, uint32_t(5)); }); });
(void)({ const Value t9179 = P15_12931; ({ const Value t9180[] = {Value(((num(w_12937) * 0.42) + 0.95)), Value((H7_12941 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9179, NM(349), SITE(5612), t9180, uint32_t(5)); }); });
(void)({ const Value t9181 = P15_12931; ({ const Value t9182[] = {listed({listed({Value(((num(w_12937) * 0.42) + 0.3)), Value((H7_12941 - 2.6))}), listed({Value(((num(w_12937) * 0.42) + 0.95)), Value((H7_12941 - 1.7))}), listed({Value(((num(w_12937) * 0.42) + 1.6)), Value((H7_12941 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9181, NM(487), SITE(5613), t9182, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_12928, NM(606), SITE(5614)))) {
{
Value names6_13014 = ({ const Value t9185 = ({ const Value t9184 = ({ const Value t9183 = get(o_12928, NM(632), SITE(5615)); truthy(t9183) ? t9183 : element(G.trades_1357, k_12936); }); truthy(t9184) ? t9184 : element(G.SHOPS_1354, k_12936); }); truthy(t9185) ? t9185 : get(G.SHOPS_1354, NM(292), SITE(5616)); }); Value t0_13015 = element(names6_13014, (({ Value t9191 = get(o_12928, NM(626), SITE(5622)); !equal(t9191, ({ 0.0; undefined; })); }) ? ({ Value t9188 = ({ double t9187 = ({ Value t9186 = get(o_12928, NM(626), SITE(5617)); Jmod(num(t9186), num(lengthOf(names6_13014, SITE(5618)))); }); add(Value(t9187), lengthOf(names6_13014, SITE(5619))); }); Jmod(num(t9188), num(lengthOf(names6_13014, SITE(5620)))); }) : double(i32(({ Value t9190 = ({ const Value t9189[] = {Value(13.0)}; call(r4_12930, undefined, t9189, uint32_t(1)); }); (num(t9190) * num(lengthOf(names6_13014, SITE(5621)))); })) | i32(0.0)))); Value t_13016 = (truthy(({ const Value t9196 = regex(TX(580), ""); ({ const Value t9197[] = {t0_13015}; invoke(t9196, NM(72), SITE(5627), t9197, uint32_t(1)); }); })) ? ({ Value t9195 = G.INNS_1356; element(t9195, Jmod((Jmod(({ double t9194 = (std::floor(({ Value t9193 = ({ const Value t9192 = get(o_12928, NM(626), SITE(5623)); truthy(t9192) ? t9192 : Value(0.0); }); (num(t9193) / num(lengthOf(names6_13014, SITE(5624)))); })) * 3.0); (t9194 + double(i32(num(get(get(K2_12924, NM(515), SITE(5625)), NM(516), SITE(5626)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13015); double open__13017 = ({ double t9207 = ({ Value t9204 = ({ const Value t9198 = L5_12935; ({ const Value t9199[] = {({ const Value t9200[] = {Value(14.0)}; call(r4_12930, undefined, t9200, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9198, NM(220), SITE(5628), t9199, uint32_t(4)); }); }); (num(t9204) * (1.0 - (0.8 * num(({ const Value t9201[] = {get(K2_12924, NM(633), SITE(5629)), add(Value(22.0), ({ const Value t9202[] = {Value(15.0)}; call(r4_12930, undefined, t9202, uint32_t(1)); })), add(Value(22.1), ({ const Value t9203[] = {Value(15.0)}; call(r4_12930, undefined, t9203, uint32_t(1)); }))}; call(G.ease_267, undefined, t9201, uint32_t(3)); }))))); }); (t9207 * (({ Value t9206 = get(K2_12924, NM(633), SITE(5630)); less(t9206, add(Value(5.0), ({ const Value t9205[] = {Value(15.0)}; call(r4_12930, undefined, t9205, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13018 = ({ Value t9209 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9209, double(i32((num(({ const Value t9208[] = {Value(16.0)}; call(r4_12930, undefined, t9208, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9210 = P15_12931; ({ const Value t9211[] = {Value(0.0), Value((-0.3)), w_12937, Value((g0_12939 + 0.1)), (brick2_12944 ? ({ const Value t9212 = wall6_12943; ({ const Value t9213[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t9212, NM(16), SITE(5631), t9213, uint32_t(1)); }); }) : ({ const Value t9214 = wall6_12943; ({ const Value t9215[] = {Value(function(w595, "", 1, {}, 2))}; invoke(t9214, NM(16), SITE(5632), t9215, uint32_t(1)); }); }))}; invoke(t9210, NM(488), SITE(5633), t9211, uint32_t(5)); }); });
Value G23_13019 = ({ const Value t9216[] = {({ const Value t9217[] = {({ const Value t9218 = L5_12935; ({ const Value t9219[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9218, NM(193), SITE(5634), t9219, uint32_t(1)); }); }), G.WARM3_1031, Value((0.62 * open__13017))}; call(mixc18_12934, undefined, t9217, uint32_t(3)); })}; call(css12_12933, undefined, t9216, uint32_t(1)); });
(void)({ const Value t9220 = P15_12931; ({ const Value t9221[] = {Value(0.6), Value(0.5), Value((num(w_12937) * 0.52)), Value(2.2), G23_13019}; invoke(t9220, NM(488), SITE(5635), t9221, uint32_t(5)); }); });
(void)({ const Value t9222 = P15_12931; ({ const Value t9223[] = {Value(((num(w_12937) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G23_13019}; invoke(t9222, NM(488), SITE(5636), t9223, uint32_t(5)); }); });
if (less(w_12937, Value(9.0), 1)) {
(void)({ const Value t9224 = P15_12931; ({ const Value t9225[] = {Value(((num(w_12937) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12937) * 0.48) - 3.2)), Value(2.2), G23_13019}; invoke(t9224, NM(488), SITE(5637), t9225, uint32_t(5)); }); });
}
if (near__12957) {
{
(void)({ const Value t9226[] = {K2_12924, P15_12931, Value(0.6), Value(0.5), Value((num(w_12937) * 0.52)), Value(2.2), made(SHAPE(79), {t_13016, add(get(o_12928, NM(516), SITE(5638)), Value(1.0)), Value(open__13017)})}; call(G.goods_7402, undefined, t9226, uint32_t(7)); });
if (less(w_12937, Value(9.0), 1)) {
(void)({ const Value t9227[] = {K2_12924, P15_12931, Value(((num(w_12937) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12937) * 0.48) - 3.2)), Value(2.2), made(SHAPE(79), {t_13016, add(get(o_12928, NM(516), SITE(5639)), Value(2.0)), Value(open__13017)})}; call(G.goods_7402, undefined, t9227, uint32_t(7)); });
}
(void)({ const Value t9228 = P15_12931; ({ const Value t9229[] = {listed({listed({listed({Value((0.6 + (num(w_12937) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_12937) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9228, NM(210), SITE(5640), t9229, uint32_t(3)); }); });
}
}
if (less(({ const Value t9230[] = {Value(17.0)}; call(r4_12930, undefined, t9230, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9231 = P15_12931; ({ const Value t9232[] = {Value(0.3), Value(3.36), Value((num(w_12937) - 0.6)), Value(0.7), q2_13018}; invoke(t9231, NM(488), SITE(5641), t9232, uint32_t(5)); }); });
{ double e_13022 = 0.0;
for (; (e_13022 < 8.0); (e_13022 = (e_13022 + 1.0))) {
(void)({ const Value t9234 = P15_12931; ({ const Value t9235[] = {listed({listed({Value((0.4 + (({ double t9236 = (num(w_12937) - 0.8); (t9236 * e_13022); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9237 = (num(w_12937) - 0.8); (t9237 * (e_13022 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9238 = (num(w_12937) - 0.2); (t9238 * (e_13022 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9239 = (num(w_12937) - 0.2); (t9239 * e_13022); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13022) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13018), Value(false)}; invoke(t9234, NM(487), SITE(5642), t9235, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9240 = P15_12931; ({ const Value t9241[] = {Value(0.3), Value(2.85), Value((num(w_12937) - 0.6)), Value(0.75), q2_13018}; invoke(t9240, NM(488), SITE(5643), t9241, uint32_t(5)); }); });
}
(void)({ const Value t9244 = ({ const Value t9242 = K2_12924; ({ const Value t9243[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_12927) * 1.9)))), Value(700.0)}; invoke(t9242, NM(514), SITE(5644), t9243, uint32_t(2)); }); }); set(c2_12932, NM(26), t9244, SITE(5645)); t9244; });
if (({ Value t9247 = get(({ const Value t9245 = c2_12932; ({ const Value t9246[] = {t_13016}; invoke(t9245, NM(28), SITE(5646), t9246, uint32_t(1)); }); }), NM(29), SITE(5647)); less(t9247, Value(((num(w_12937) * m3_12927) - 8.0)), 0); })) {
{
(void)({ const Value t9248 = TX(11); set(c2_12932, NM(31), t9248, SITE(5648)); t9248; });
(void)({ const Value t9250 = ({ const Value t9249[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_12935, NM(502), SITE(5649))), open__13017))))}; call(css12_12933, undefined, t9249, uint32_t(2)); }); set(c2_12932, NM(27), t9250, SITE(5650)); t9250; });
(void)({ const Value t9251 = c2_12932; ({ const Value t9252[] = {t_13016, ({ const Value t9253 = P15_12931; ({ const Value t9254[] = {Value((num(w_12937) / 2.0))}; invoke(t9253, NM(481), SITE(5651), t9254, uint32_t(1)); }); }), ({ const Value t9255 = P15_12931; ({ const Value t9256[] = {Value((less(({ const Value t9257[] = {Value(17.0)}; call(r4_12930, undefined, t9257, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9255, NM(485), SITE(5652), t9256, uint32_t(1)); }); })}; invoke(t9251, NM(33), SITE(5653), t9252, uint32_t(3)); }); });
(void)({ const Value t9258 = TX(13); set(c2_12932, NM(31), t9258, SITE(5654)); t9258; });
}
}
}
} else {
{
double a2_13023 = ((d_12951 * double(i32(nx_12950) >> (u32(1.0) & 31))) + ((d_12951 - 1.2) / 2.0));
(void)({ const Value t9259 = P15_12931; ({ const Value t9260[] = {Value(a2_13023), Value(0.0), Value(1.2), Value(2.2), ({ Value t9262 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9262, double(i32((num(({ const Value t9261[] = {Value(18.0)}; call(r4_12930, undefined, t9261, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9259, NM(488), SITE(5655), t9260, uint32_t(5)); }); });
if (equal(k_12936, TX(572))) {
(void)({ const Value t9263 = P15_12931; ({ const Value t9264[] = {Value((a2_13023 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9263, NM(488), SITE(5656), t9264, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 47787
Value w638(const Call& c) { (void)c;     Value o_13362 = c[0]; 
return get(o_13362, NM(418), SITE(6120));
}
// function 47880
Value w658(const Call& c) { (void)c;   const Value x2_13447 = c.fn->held_()[0]; const Value len3_13446 = c.fn->held_()[1];  Value o_13448 = c[0]; 
return ({ const Value t10160 = get(o_13448, NM(418), SITE(6202)); !truthy(t10160) ? t10160 : Value(({ double t10159 = std::fabs((num(get(o_13448, NM(7), SITE(6203))) - num(x2_13447))); (t10159 < ((num(len3_13446) / 2.0) + 120.0)); })); });
}
// function 47899
Value w664(const Call& c) { (void)c;   const Value was_13276 = c.fn->held_()[0];  Value q2_13467 = c[0]; 
return Value(!truthy(({ const Value t10170 = was_13276; ({ const Value t10171[] = {element(q2_13467, 0.0)}; invoke(t10170, NM(443), SITE(6209), t10171, uint32_t(1)); }); })));
}
// tempAt 48146
double f756(Value s2_13752, Value h4_13753, Value t_13754, Value w_13755, Box* day0_13160, Box* of4_13207, Box* land3_13154, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
double day17_13756 = Jmod(num(add(day0_13160->v, Value((num(t_13754) / 24.0)))), 365.0); Value dry6_13757 = f751(s2_13752, Value(function(w757, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value warm16_13758 = f751(s2_13752, Value(function(w758, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value sea_13759 = f751(s2_13752, Value(function(w759, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value clim_13760 = ({ const Value t10545 = get(land3_13154->v, NM(742), SITE(6539)); truthy(t10545) ? t10545 : listed({Value(9.0), Value(9.5)}); });
double season5_13761 = ({ Value t10549 = element(clim_13760, 0.0); (num(t10549) - ({ double t10548 = ({ Value t10546 = element(clim_13760, 1.0); (num(t10546) * std::cos(((((day17_13756 - 20.0) / 365.0) * 2.0) * G.PI2_1408))); }); (t10548 * num(({ const Value t10547[] = {Value(1.0), Value(0.65), sea_13759}; call(G.mix3_265, undefined, t10547, uint32_t(3)); }))); })); }); double daily_13762 = ({ double t10555 = ({ double t10554 = ({ double t10552 = (-std::cos(({ double t10550 = (((Jmod(num(t_13754), 24.0) - 3.0) / 24.0) * 2.0); (t10550 * G.PI2_1408); }))); (t10552 * num(({ const Value t10551[] = {Value(4.5), Value(9.0), dry6_13757}; call(G.mix3_265, undefined, t10551, uint32_t(3)); }))); }); (t10554 * num(({ const Value t10553[] = {Value(1.0), Value(0.55), sea_13759}; call(G.mix3_265, undefined, t10553, uint32_t(3)); }))); }); (t10555 * (1.0 - (0.6 * num(get(w_13755, NM(551), SITE(6540)))))); });
double T6_13763 = ({ double t10557 = ({ Value t10556 = add(add(Value(season5_13761), warm16_13758), Value(daily_13762)); (num(t10556) - (0.0065 * num(h4_13753))); }); (t10557 - (2.5 * num(get(w_13755, NM(542), SITE(6541))))); });
return ((T6_13763 > 3.0) ? (T6_13763 - ((0.8 * (T6_13763 - 3.0)) * num(({ const Value t10558[] = {h4_13753, Value((num(({ const Value t10559[] = {land3_13154->v, Value(day17_13756)}; call(G.snowAt_1420, undefined, t10559, uint32_t(2)); })) - 160.0)), add(({ const Value t10560[] = {land3_13154->v, Value(day17_13756)}; call(G.snowAt_1420, undefined, t10560, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10558, uint32_t(3)); })))) : T6_13763);
}
// fuelStop 48283
Value w783(const Call& c) { Globals& G = *now_; (void)c;     Value world_13877 = c[0]; Value a2_13878 = c[1]; Value b_13879 = c[2]; Value dt_13880 = c[3]; Value t10627 = c[4]; if (t10627.undef()) t10627 = Value(object()); const Value t10628 = t10627; needObject(t10628); Value t10629 = get(t10628, NM(751), SITE(6585)); if (t10629.undef()) t10629 = Value(false); Value ask2_13881 = t10629; Value t10630 = get(t10628, NM(647), SITE(6586)); if (t10630.undef()) t10630 = Value(1000000000.0); Value room9_13882 = t10630; Value t10631 = get(t10628, NM(752), SITE(6587)); if (t10631.undef()) t10631 = Value(60.0); Value tank4_13883 = t10631; 
double v_13884 = (less(dt_13880, Value(0.0), 1) ? ((num(b_13879) - num(a2_13878)) / num(dt_13880)) : 0.0); Value hit3_13885 = ({ const Value t10634 = ({ const Value t10632 = world_13877; ({ const Value t10633[] = {Value((num(a2_13878) - num(get(G.FUEL_1430, NM(753), SITE(6588))))), add(b_13879, get(G.FUEL_1430, NM(626), SITE(6589))), TX(54)}; invoke(t10632, NM(100), SITE(6590), t10633, uint32_t(3)); }); }); ({ const Value t10635[] = {Value(function(w784, "", 1, {a2_13878}, 2))}; invoke(t10634, NM(208), SITE(6591), t10635, uint32_t(1)); }); });
if (!truthy(hit3_13885)) {
return made(SHAPE(115), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_13886 = ({ Value t10636 = get(hit3_13885, NM(103), SITE(6592)); (num(t10636) - num(get(G.FUEL_1430, NM(753), SITE(6593)))); }); Value to2_13887 = ({ Value t10637 = get(hit3_13885, NM(103), SITE(6594)); add(t10637, get(G.FUEL_1430, NM(753), SITE(6595))); }); double left_13888 = (num(get(hit3_13885, NM(103), SITE(6596))) - num(b_13879)); bool still13_13889 = ((less(Value(std::fabs(v_13884)), get(G.FUEL_1430, NM(757), SITE(6597)), 0) && less(b_13879, Value(from4_13886), 3)) && less(b_13879, to2_13887, 2));
Value state4_13890 = (still13_13889 ? TX(622) : (less(b_13879, to2_13887, 1) ? TX(305) : (less(b_13879, Value(from4_13886), 3) ? TX(40) : (less(Value(left_13888), get(G.FUEL_1430, NM(137), SITE(6598)), 2) ? TX(265) : TX(63)))));
double litres2_13891 = 0.0;
if (still13_13889) {
(void)(litres2_13891 = (truthy(ask2_13881) ? ((num(tank4_13883) / num(get(G.FUEL_1430, NM(280), SITE(6599)))) * num(dt_13880)) : 0.0));
}
(void)(litres2_13891 = Jmin(Jmax(0.0, num(room9_13882)), litres2_13891));
return made(SHAPE(116), {state4_13890, Value(litres2_13891), hit3_13885, Value(left_13888), Value(({ double t10638 = litres2_13891; (t10638 * num(get(hit3_13885, NM(718), SITE(6600)))); })), Value(((v_13884 > 0.0) ? (Jmax(0.0, (num(to2_13887) - num(b_13879))) / v_13884) : INFINITY))});
}
// function 48582
Value w805(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14024 = c[0]; 
return add(f802(p2_14024), Value(0.4));
}
// lies 50154
Value f860(Value D11_14429, Value S44_14430, Value o_14431, Value ground9_14432, Value z_14433, Value T6_14434, double m3_14435, Value prof_14436, double near14_14437, double reach9_14438, double k_14439) { Globals& G = *now_; 
Value q2_14440 = ({ const Value t11415 = o_14431; Value t11414 = get(t11415, NM(800), SITE(7198)); if (!truthy(t11414)) { t11414 = Value(object()); set(t11415, NM(800), t11414, SITE(7199)); } t11414; }); double high4_14441 = (num(T6_14434) / m3_14435); double ray_14442 = Jhypot(1.0, num(get(D11_14429, NM(117), SITE(7200)))); Value es_14443 = ({ const Value t11416[] = {Value((num(({ Value t11417 = get(S44_14430, NM(191), SITE(7201)); add(t11417, Value(((num(get(S44_14430, NM(452), SITE(7202))) * high4_14441) * ray_14442))); })) * m3_14435))}; call(G.rings_1587, undefined, t11416, uint32_t(1)); });
if (truthy(({ const Value t11431 = ({ const Value t11423 = ({ const Value t11422 = ({ const Value t11421 = ({ const Value t11420 = ({ const Value t11419 = ({ const Value t11418 = get(q2_14440, NM(329), SITE(7203)); !truthy(t11418) ? t11418 : get(G.KEPT2_1590, NM(220), SITE(7204)); }); !truthy(t11419) ? t11419 : Value(equal(get(q2_14440, NM(801), SITE(7205)), es_14443)); }); !truthy(t11420) ? t11420 : Value(equal(get(q2_14440, NM(796), SITE(7206)), prof_14436)); }); !truthy(t11421) ? t11421 : Value(equal(get(q2_14440, NM(450), SITE(7207)), Value(near14_14437))); }); !truthy(t11422) ? t11422 : Value(equal(get(q2_14440, NM(214), SITE(7208)), Value(reach9_14438))); }); !truthy(t11423) ? t11423 : Value(equal(get(q2_14440, NM(152), SITE(7209)), Value(k_14439))); }); !truthy(t11431) ? t11431 : Value((({ double t11430 = (({ double t11428 = ({ double t11426 = std::fabs(({ Value t11424 = get(q2_14440, NM(7), SITE(7210)); (num(t11424) - num(get(D11_14429, NM(7), SITE(7211)))); })); (t11426 + std::fabs(({ Value t11425 = get(q2_14440, NM(522), SITE(7212)); (num(t11425) - num(get(D11_14429, NM(522), SITE(7213)))); }))); }); (t11428 + (std::fabs(({ Value t11427 = get(q2_14440, NM(452), SITE(7214)); (num(t11427) - num(get(S44_14430, NM(452), SITE(7215)))); })) * ray_14442)); }) * num(T6_14434)); (t11430 + (std::fabs(({ Value t11429 = get(q2_14440, NM(191), SITE(7216)); (num(t11429) - num(get(S44_14430, NM(191), SITE(7217)))); })) * m3_14435)); }) < 0.15)); }))) {
return get(q2_14440, NM(329), SITE(7218));
}
Value R6_14444 = ({ const Value t11432 = es_14443; ({ const Value t11433[] = {Value(function(w861, "", 1, {D11_14429, ground9_14432, o_14431, z_14433, Value(high4_14441), prof_14436, Value(near14_14437), Value(reach9_14438), q2_14440, Value(k_14439), S44_14430}, 2))}; invoke(t11432, NM(16), SITE(7219), t11433, uint32_t(1)); }); });
double end2_14445 = 1000000000.0;
for (Walk t11434(R6_14444); t11434.next();) { Value l_14447 = t11434.now();
(void)(end2_14445 = ({ double t11435 = end2_14445; Jmin(t11435, num(get(l_14447, NM(101), SITE(7220)))); }));
}
(void)({ const Value t11436 = es_14443; set(q2_14440, NM(801), t11436, SITE(7221)); t11436; });
(void)({ const Value t11437 = prof_14436; set(q2_14440, NM(796), t11437, SITE(7222)); t11437; });
(void)({ const double t11438 = near14_14437; set(q2_14440, NM(450), Value(t11438), SITE(7223)); t11438; });
(void)({ const double t11439 = reach9_14438; set(q2_14440, NM(214), Value(t11439), SITE(7224)); t11439; });
(void)({ const double t11440 = k_14439; set(q2_14440, NM(152), Value(t11440), SITE(7225)); t11440; });
(void)({ const Value t11441 = get(D11_14429, NM(7), SITE(7226)); set(q2_14440, NM(7), t11441, SITE(7227)); t11441; });
(void)({ const Value t11442 = get(D11_14429, NM(522), SITE(7228)); set(q2_14440, NM(522), t11442, SITE(7229)); t11442; });
(void)({ const Value t11443 = get(S44_14430, NM(452), SITE(7230)); set(q2_14440, NM(452), t11443, SITE(7231)); t11443; });
(void)({ const Value t11444 = get(S44_14430, NM(191), SITE(7232)); set(q2_14440, NM(191), t11444, SITE(7233)); t11444; });
return ({ const Value t11445 = made(SHAPE(134), {R6_14444, Value(end2_14445)}); set(q2_14440, NM(329), t11445, SITE(7234)); t11445; });
}
// follow 50403
Value f872(Value g_14551, double want_14552, Value dt_14553, double most2_14554) { Globals& G = *now_; if (missing(most2_14554)) most2_14554 = (72.0 * G.D2_1611); 
double A3_14555 = (most2_14554 * 7.0);
(void)({ const Value t11637 = g_14551; Value t11636 = get(t11637, NM(278), SITE(7387)); if (!truthy(t11636)) { t11636 = Value(0.0); set(t11637, NM(278), t11636, SITE(7388)); } t11636; });
{ double left_14556 = Jmin(num(dt_14553), 0.1);
for (; (left_14556 > 1e-9); ) {
{
double h4_14557 = Jmin(left_14556, (1.0 / 120.0));
(void)(left_14556 = (left_14556 - h4_14557));
double e_14558 = (want_14552 - num(get(g_14551, NM(374), SITE(7389)))); double u_14559 = (num(({ const Value t11639[] = {Value((8.0 * e_14558)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11639, uint32_t(3)); })) * Jmin(Jmin(most2_14554, std::sqrt((A3_14555 * std::fabs(e_14558)))), (((9.0 * std::fabs(e_14558)) / Jmax(std::fabs((8.0 * e_14558)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14558))))));
(void)({ const Value t11640 = g_14551; const Value t11642 = get(t11640, NM(278), SITE(7390)); const Value t11643 = add(t11642, ({ const Value t11644[] = {Value((u_14559 - num(get(g_14551, NM(278), SITE(7391))))), Value(((-A3_14555) * h4_14557)), Value((A3_14555 * h4_14557))}; call(G.clamp4_264, undefined, t11644, uint32_t(3)); })); set(t11640, NM(278), t11643, SITE(7392)); t11643; });
(void)({ const Value t11645 = g_14551; const Value t11647 = get(t11645, NM(374), SITE(7393)); const Value t11648 = add(t11647, Value((num(get(g_14551, NM(278), SITE(7394))) * h4_14557))); set(t11645, NM(374), t11648, SITE(7395)); t11648; });
}
} }
return undefined;
}
// high 56720
double f946(double a2_15290, double b_15291, double v_15292, Value gap3_15293) { Globals& G = *now_; if (missing(gap3_15293)) gap3_15293 = Value(0.55); 
if ((a2_15290 < 2.0)) {
return 0.0;
}
Value w_15294 = add(add(gap3_15293, Value(0.9)), Value((0.1 * a2_15290))); double u_15295 = Jmax(0.0, (v_15292 - (0.035 * a2_15290)));
return (({ double t13423 = (num(({ const Value t13422[] = {Value(a2_15290), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13422, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15290 - 34.0))) / 95.0))); (t13423 * std::exp((((-b_15291) * b_15291) / (num(w_15294) * num(w_15294))))); }) * std::exp((((-u_15295) * u_15295) / (0.3 + ((0.0016 * a2_15290) * a2_15290)))));
}
// lower2 59136
Value f1101(Value L5_15883, Value col_15884, Box* c2_15674) { Globals& G = *now_; 
(void)({ const Value t15431 = c2_15674->v; invoke(t15431, NM(119), SITE(9827), nullptr, uint32_t(0)); });
for (Walk t15432(L5_15883); t15432.next();) { Value l_15885 = t15432.now();
(void)({ Value t15435 = c2_15674->v; Value t15436 = listed({listed({({ const Value t15433[] = {element(element(get(l_15885, NM(124), SITE(9828)), 1.0), 0.0), element(element(get(l_15885, NM(124), SITE(9829)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15433, uint32_t(3)); }), ({ const Value t15434[] = {element(element(get(l_15885, NM(124), SITE(9830)), 1.0), 1.0), element(element(get(l_15885, NM(124), SITE(9831)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15434, uint32_t(3)); })}), element(get(l_15885, NM(124), SITE(9832)), 2.0), element(get(l_15885, NM(124), SITE(9833)), 3.0), element(get(l_15885, NM(124), SITE(9834)), 4.0)}); f1088(t15435, t15436, listed({Value((num(element(get(l_15885, NM(4), SITE(9835)), 2.0)) * 0.96)), Value((num(element(get(l_15885, NM(4), SITE(9836)), 2.0)) * 1.02)), Value((num(element(get(l_15885, NM(4), SITE(9837)), 3.0)) * 1.03)), Value((num(element(get(l_15885, NM(4), SITE(9838)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15437 = col_15884; set(c2_15674->v, NM(27), t15437, SITE(9839)); t15437; });
(void)({ const Value t15438 = c2_15674->v; invoke(t15438, NM(204), SITE(9840), nullptr, uint32_t(0)); });
return undefined;
}
// function 62025
Value w1201(const Call& c) { (void)c;     Value v_16730 = c[0]; 
return Value((num(v_16730) * 0.86));
}
// function 62712
Value w1232(const Call& c) { (void)c;   const Value c2_16845 = c.fn->held_()[0];  const Value t19111 = listOf(c[0]); Value x_16897 = element(t19111, 0.0); Value u_16898 = element(t19111, 1.0); Value e_16899 = c[1]; 
return ({ const Value t19112 = c2_16845; const Value t19113 = element(t19112, (truthy(e_16899) ? TX(257) : TX(258))); ({ const Value t19114[] = {x_16897, u_16898}; call(t19113, t19112, t19114, uint32_t(2)); }); });
}
// function 62824
Value w1246(const Call& c) { (void)c;   const Value far8_16969 = c.fn->held_()[0]; const Value i_16952 = c.fn->held_()[1];  Value X_16990 = c[0]; 
return Value((num(f1242(X_16990, i_16952)) - 0.2));
}
// function 64928
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17768 = c.fn->held_()[0]; const Value s2_17759 = c.fn->held_()[1]; const Value S44_17758 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22143 = c2_17768; ({ const Value t22144[] = {(less(s2_17759, Value(0.0), 1) ? add(element(get(S44_17758, NM(545), SITE(14054)), 1.0), Value(2.0)) : Value((num(element(get(S44_17758, NM(545), SITE(14055)), 0.0)) - 2.0))), get(c2_17768, NM(522), SITE(14056)), made(SHAPE(271), {Value((less(get(get(S44_17758, NM(219), SITE(14057)), NM(1162), SITE(14058)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t22143, NM(1136), SITE(14059), t22144, uint32_t(3)); }); })});
(void)({ const bool t22145 = true; set(c2_17768, NM(1144), Value(t22145), SITE(14060)); t22145; });
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66254
Value w1644(const Call& c) { (void)c;   const Value S44_18146 = c.fn->held_()[0];  Value a2_18150 = c[0]; Value i_18151 = c[1]; 
return ({ const Value t25072 = Value(function(w1645, "", 0, {a2_18150, S44_18146, i_18151}, 0)); call(t25072, undefined, nullptr, uint32_t(0)); });
}
// function 66279
static Sleeper g1650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18153 = c[0]; 
Value D11_18154 = ({ const Value t25094[] = {S44_18153}; call(G.door_2159, undefined, t25094, uint32_t(1)); }); Value g_18155 = ({ const Value t25095 = S44_18153; ({ const Value t25096[] = {TX(1454), null, made(SHAPE(290), {Value((num(element(get(S44_18153, NM(545), SITE(16059)), 0.0)) - 3.0)), get(G.Z_2175, NM(784), SITE(16060)), Value(1.15), Value(3.0)})}; invoke(t25095, NM(1139), SITE(16061), t25096, uint32_t(3)); }); });
(void)({ const double t25097 = 1.0; set(g_18155, NM(370), Value(t25097), SITE(16062)); t25097; });
(void)({ const Value t25098 = S44_18153; ({ const Value t25099[] = {({ const Value t25100 = g_18155; ({ const Value t25101[] = {Value((num(D11_18154) - 2.2)), get(G.Z_2175, NM(784), SITE(16063)), made(SHAPE(271), {Value(0.8)})}; invoke(t25100, NM(1136), SITE(16064), t25101, uint32_t(3)); }); })}; invoke(t25098, NM(453), SITE(16065), t25099, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25102 = S44_18153; ({ const Value t25103[] = {Value(6.0)}; invoke(t25102, NM(859), SITE(16066), t25103, uint32_t(1)); }); })});
Value a2_18156 = ({ const Value t25104 = S44_18153; ({ const Value t25105[] = {TX(1135), TX(78)}; invoke(t25104, NM(1138), SITE(16067), t25105, uint32_t(2)); }); });
(void)({ const Value t25106 = TX(1078); set(a2_18156, NM(84), t25106, SITE(16068)); t25106; });
(void)(co_await Each{({ const Value t25107 = a2_18156; ({ const Value t25108[] = {D11_18154, get(G.Z_2175, NM(784), SITE(16069))}; invoke(t25107, NM(1136), SITE(16070), t25108, uint32_t(2)); }); })});
(void)({ const double t25109 = (-1.0); set(a2_18156, NM(370), Value(t25109), SITE(16071)); t25109; });
(void)(co_await Each{({ const Value t25110 = a2_18156; ({ const Value t25111[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1078)})}; invoke(t25110, NM(1140), SITE(16072), t25111, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25112 = S44_18153; ({ const Value t25113[] = {Value(function(w1651, "", 0, {g_18155}, 2)), Value(40.0)}; invoke(t25112, NM(1151), SITE(16073), t25113, uint32_t(2)); }); })});
(void)({ const Value t25114 = S44_18153; ({ const Value t25115[] = {TX(1454), Value((-8.0)), g_18155}; invoke(t25114, NM(1122), SITE(16074), t25115, uint32_t(3)); }); });
(void)({ const Value t25116 = ({ 0.0; undefined; }); set(a2_18156, NM(84), t25116, SITE(16075)); t25116; });
(void)({ const Value t25117 = S44_18153; ({ const Value t25118[] = {TX(1444), Value((-8.0)), a2_18156}; invoke(t25117, NM(1122), SITE(16076), t25118, uint32_t(3)); }); });
(void)({ const Value t25119 = TX(1408); set(a2_18156, NM(361), t25119, SITE(16077)); t25119; });
(void)(co_await Each{({ const Value t25120 = S44_18153; ({ const Value t25121[] = {Value(0.8)}; invoke(t25120, NM(859), SITE(16078), t25121, uint32_t(1)); }); })});
if (truthy(get(get(S44_18153, NM(1093), SITE(16079)), NM(647), SITE(16080)))) {
(void)({ const Value t25122 = S44_18153; ({ const Value t25123[] = {({ const Value t25124 = Value(function(w1652, "", 0, {a2_18156, D11_18154}, 0)); call(t25124, undefined, nullptr, uint32_t(0)); })}; invoke(t25122, NM(453), SITE(16081), t25123, uint32_t(1)); }); });
} else {
(void)({ const bool t25125 = true; set(a2_18156, NM(1167), Value(t25125), SITE(16082)); t25125; });
}
(void)({ const Value t25126 = S44_18153; ({ const Value t25127[] = {TX(1593), Value((-12.0)), a2_18156}; invoke(t25126, NM(1122), SITE(16083), t25127, uint32_t(3)); }); });
Value l_18157 = listed({({ const Value t25128 = S44_18153; ({ const Value t25129[] = {TX(1135), TX(9)}; invoke(t25128, NM(1138), SITE(16084), t25129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25130 = element(l_18157, 0.0); ({ const Value t25131[] = {add(D11_18154, Value(4.0)), get(G.Z_2175, NM(784), SITE(16085))}; invoke(t25130, NM(1136), SITE(16086), t25131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25132 = element(l_18157, 0.0); ({ const Value t25133[] = {TX(1075), Value(4.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25132, NM(1140), SITE(16087), t25133, uint32_t(3)); }); })});
Value w_18158 = ({ const Value t25134 = S44_18153; ({ const Value t25135[] = {({ Obj* t25136 = object(6); copyInto(t25136, ({ const Value t25137 = S44_18153; ({ const Value t25138[] = {TX(1123)}; invoke(t25137, NM(425), SITE(16088), t25138, uint32_t(1)); }); })); t25136->put(NM(588), TX(1610)); t25136->put(NM(258), TX(1611)); t25136->put(NM(297), Value(2.0)); t25136->put(NM(597), TX(1611)); t25136->put(NM(786), Value(1.0)); Value{t25136}; }), TX(13)}; invoke(t25134, NM(1138), SITE(16089), t25135, uint32_t(2)); }); });
(void)({ const Value t25139 = TX(82); set(w_18158, NM(84), t25139, SITE(16090)); t25139; });
(void)(co_await Each{({ const Value t25140 = w_18158; ({ const Value t25141[] = {Value((num(get(g_18155, NM(7), SITE(16091))) - 2.4)), get(G.Z_2175, NM(784), SITE(16092))}; invoke(t25140, NM(1136), SITE(16093), t25141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25142 = w_18158; ({ const Value t25143[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25142, NM(1140), SITE(16094), t25143, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25144 = w_18158; ({ const Value t25145[] = {TX(1387), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25144, NM(1140), SITE(16095), t25145, uint32_t(3)); }); })});
(void)({ const Value t25146 = S44_18153; ({ const Value t25147[] = {TX(1602), Value((-12.0)), g_18155}; invoke(t25146, NM(1122), SITE(16096), t25147, uint32_t(3)); }); });
(void)({ const double t25148 = (-1.0); set(g_18155, NM(370), Value(t25148), SITE(16097)); t25148; });
(void)(co_await Each{({ const Value t25149 = S44_18153; ({ const Value t25150[] = {({ const Value t25151 = w_18158; ({ const Value t25152[] = {Value((num(element(get(S44_18153, NM(545), SITE(16098)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16099)), made(SHAPE(271), {Value(0.9)})}; invoke(t25151, NM(1136), SITE(16100), t25152, uint32_t(3)); }); }), ({ const Value t25153 = Value(function(w1653, "", 0, {S44_18153, g_18155}, 0)); call(t25153, undefined, nullptr, uint32_t(0)); })}; invoke(t25149, NM(292), SITE(16101), t25150, uint32_t(2)); }); })});
(void)({ const bool t25155 = ({ const bool t25154 = true; set(w_18158, NM(1144), Value(t25154), SITE(16102)); t25154; }); set(g_18155, NM(1144), Value(t25155), SITE(16103)); t25155; });
(void)({ const bool t25156 = false; set(a2_18156, NM(1167), Value(t25156), SITE(16104)); t25156; });
(void)({ const double t25157 = 0.0; set(a2_18156, NM(698), Value(t25157), SITE(16105)); t25157; });
(void)(co_await Each{({ const Value t25158 = a2_18156; ({ const Value t25159[] = {add(D11_18154, Value(0.6)), get(G.Z_2175, NM(784), SITE(16106))}; invoke(t25158, NM(1136), SITE(16107), t25159, uint32_t(2)); }); })});
(void)({ const Value t25160 = S44_18153; ({ const Value t25161[] = {TX(1423), Value((-14.0)), a2_18156}; invoke(t25160, NM(1122), SITE(16108), t25161, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25162 = S44_18153; ({ const Value t25163[] = {({ const Value t25164 = a2_18156; ({ const Value t25165[] = {TX(1432), Value(3.0)}; invoke(t25164, NM(1140), SITE(16109), t25165, uint32_t(2)); }); }), ({ const Value t25166 = element(l_18157, 0.0); ({ const Value t25167[] = {TX(1265), Value(2.0)}; invoke(t25166, NM(1140), SITE(16110), t25167, uint32_t(2)); }); })}; invoke(t25162, NM(292), SITE(16111), t25163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25168 = S44_18153; ({ const Value t25169[] = {({ const Value t25170 = a2_18156; ({ const Value t25171[] = {Value(1.0)}; invoke(t25170, NM(143), SITE(16112), t25171, uint32_t(1)); }); }), ({ const Value t25172 = element(l_18157, 0.0); ({ const Value t25173[] = {Value(1.0)}; invoke(t25172, NM(143), SITE(16113), t25173, uint32_t(1)); }); })}; invoke(t25168, NM(292), SITE(16114), t25169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66534
Value w1681(const Call& c) { (void)c;     Value q2_18219 = c[0]; 
return ({ const Value t25623 = q2_18219; ({ const Value t25624[] = {Value(1.0)}; invoke(t25623, NM(143), SITE(16434), t25624, uint32_t(1)); }); });
}
// function 67483
static Sleeper g1782(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18539 = c[0]; 
Value a2_18540 = ({ const Value t27537 = S44_18539; ({ const Value t27538[] = {TX(1135), ({ const Value t27539 = S44_18539; ({ const Value t27540[] = {TX(13), TX(9)}; invoke(t27539, NM(1137), SITE(17647), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1138), SITE(17648), t27538, uint32_t(2)); }); });
(void)({ const Value t27541 = ({ 0.0; undefined; }); set(a2_18540, NM(84), t27541, SITE(17649)); t27541; });
(void)(co_await Each{({ const Value t27542 = a2_18540; ({ const Value t27543[] = {({ Value t27546 = get(G.WC_2131, NM(1083), SITE(17650)); add(t27546, Value((num(({ const Value t27544 = S44_18539; ({ const Value t27545[] = {Value((-1.0)), Value(1.0)}; invoke(t27544, NM(1137), SITE(17651), t27545, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2169}; invoke(t27542, NM(1136), SITE(17652), t27543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27547[] = {S44_18539, a2_18540}; call(G.toilet_7549, undefined, t27547, uint32_t(2)); })});
if (truthy(({ const Value t27548 = S44_18539; ({ const Value t27549[] = {Value(0.4)}; invoke(t27548, NM(124), SITE(17653), t27549, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27550 = a2_18540; ({ const Value t27551[] = {TX(1182), Value(3.0)}; invoke(t27550, NM(1140), SITE(17654), t27551, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27552 = a2_18540; ({ const Value t27553[] = {Value(0.0), G.slow2_2169}; invoke(t27552, NM(143), SITE(17655), t27553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1782(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1782(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67615
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18584 = c.fn->held_()[0];  Value q2_18588 = c[0]; Value i_18589 = c[1]; 
return ({ const Value t27923[] = {S44_18584, q2_18588, Value(({ double t27924 = (num(get(q2_18588, NM(7), SITE(17871))) - 0.12); (t27924 - (num(i_18589) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18589) * 0.01)))}; call(G.lob_7551, undefined, t27923, uint32_t(5)); });
}
// pee 67777
static Sleeper g1820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18632 = c[0]; Value d_18633 = c[1]; Value t28175 = c[2]; if (t28175.undef()) t28175 = ({ const Value t28176 = S44_18632; ({ const Value t28177[] = {Value(0.4)}; invoke(t28176, NM(124), SITE(18047), t28177, uint32_t(1)); }); }); Value girl_18634 = t28175; 
(void)({ const bool t28178 = true; set(d_18633, NM(1141), Value(t28178), SITE(18048)); t28178; });
if (truthy(girl_18634)) {
(void)({ const double t28179 = 0.8; set(d_18633, NM(1007), Value(t28179), SITE(18049)); t28179; });
} else {
(void)({ const bool t28180 = true; set(d_18633, NM(1187), Value(t28180), SITE(18050)); t28180; });
}
(void)({ const Value t28181 = S44_18632; ({ const Value t28182[] = {TX(1661), Value((-30.0)), d_18633, Value(0.4)}; invoke(t28181, NM(1122), SITE(18051), t28182, uint32_t(4)); }); });
Value secs2_18635 = ({ const Value t28183 = S44_18632; ({ const Value t28184[] = {Value(2.2), Value(5.0)}; invoke(t28183, NM(126), SITE(18052), t28184, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28185 = S44_18632; ({ const Value t28186[] = {Value((num(secs2_18635) * 0.4))}; invoke(t28185, NM(859), SITE(18053), t28186, uint32_t(1)); }); })});
(void)({ const Value t28187 = S44_18632; ({ const Value t28188[] = {TX(1453), Value(({ Value t28189 = get(d_18633, NM(7), SITE(18054)); (num(t28189) - (num(get(d_18633, NM(370), SITE(18055))) * 0.3)); })), add(get(d_18633, NM(522), SITE(18056)), Value(0.05)), Value(90.0), made(SHAPE(287), {({ const Value t28190 = S44_18632; ({ const Value t28191[] = {Value(0.18), Value(0.4)}; invoke(t28190, NM(126), SITE(18057), t28191, uint32_t(2)); }); })})}; invoke(t28187, NM(1149), SITE(18058), t28188, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28192 = S44_18632; ({ const Value t28193[] = {Value((num(secs2_18635) * 0.6))}; invoke(t28192, NM(859), SITE(18059), t28193, uint32_t(1)); }); })});
(void)({ const double t28194 = 0.0; set(d_18633, NM(1007), Value(t28194), SITE(18060)); t28194; });
(void)({ const bool t28195 = false; set(d_18633, NM(1187), Value(t28195), SITE(18061)); t28195; });
(void)({ const bool t28196 = false; set(d_18633, NM(1141), Value(t28196), SITE(18062)); t28196; });
co_return undefined;
}
Value w1820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69495
Value w1907(const Call& c) { (void)c;   const Value S44_18889 = c.fn->held_()[0];  Value a2_18897 = c[0]; 
return ({ const Value t29719 = a2_18897; ({ const Value t29720[] = {({ const Value t29721 = S44_18889; ({ const Value t29722[] = {TX(1241), TX(636), TX(635)}; invoke(t29721, NM(1137), SITE(19065), t29722, uint32_t(3)); }); }), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t29719, NM(1140), SITE(19066), t29720, uint32_t(3)); }); });
}
// draw2 70835
Value f1934(Value K2_19066, Value a2_19067, Value x_19068, Value y_19069, double m3_19070) { Globals& G = *now_; 
Value roof6_19071 = (({ Value t30030 = get(a2_19067, NM(489), SITE(19294)); !equal(t30030, ({ 0.0; undefined; })); }) ? get(a2_19067, NM(489), SITE(19282)) : Value((equal(({ Value t30027; t30027 = ({ const Value t30029 = ({ const Value t30028 = get(K2_19066, NM(1093), SITE(19291)); if (t30028.none()) goto L30026; get(t30028, NM(1145), SITE(19292)); }); if (t30029.none()) goto L30026; get(t30029, NM(83), SITE(19293)); }); L30026: t30027; }), TX(54)) ? ({ double t30016 = ({ Value t30014 = ({ const Value t30011[] = {Value(((17.0 - num(({ const Value t30012[] = {get(a2_19067, NM(7), SITE(19283))}; call(G.abs8_2214, undefined, t30012, uint32_t(1)); }))) / 4.0))}; call(G.clamp8_2218, undefined, t30011, uint32_t(1)); }); (num(t30014) * num(({ const Value t30013[] = {Value(((25.0 - num(get(a2_19067, NM(522), SITE(19284)))) / 2.0))}; call(G.clamp8_2218, undefined, t30013, uint32_t(1)); }))); }); (t30016 * num(({ const Value t30015[] = {Value(((num(get(a2_19067, NM(522), SITE(19285))) - 12.4) / 2.0))}; call(G.clamp8_2218, undefined, t30015, uint32_t(1)); }))); }) : (equal(({ Value t30023; t30023 = ({ const Value t30025 = ({ const Value t30024 = get(K2_19066, NM(1093), SITE(19288)); if (t30024.none()) goto L30022; get(t30024, NM(1145), SITE(19289)); }); if (t30025.none()) goto L30022; get(t30025, NM(83), SITE(19290)); }); L30022: t30023; }), TX(55)) ? (0.15 + ({ double t30021 = (0.65 * num(({ const Value t30017[] = {Value(((num(get(a2_19067, NM(522), SITE(19286))) - 20.0) / 3.0))}; call(G.clamp8_2218, undefined, t30017, uint32_t(1)); }))); (t30021 * num(({ Arr* t30018 = array(1); spread(t30018, ({ const Value t30019 = G.LAMPS3_2132; ({ const Value t30020[] = {Value(function(w1935, "", 1, {a2_19067}, 2))}; invoke(t30019, NM(16), SITE(19287), t30020, uint32_t(1)); }); })); const Value t30018r = call(G.max9_2213, undefined, t30018->a, uint32_t(t30018->n)); keep(t30018); t30018r; }))); })) : 0.25)))); Value tint4_19072 = ({ const Value t30031[] = {K2_19066, roof6_19071}; call(G.toner_2232, undefined, t30031, uint32_t(2)); }); Value line10_19073 = (truthy(get(K2_19066, NM(1092), SITE(19297))) ? TX(1789) : ({ const Value t30032 = K2_19066; ({ const Value t30033[] = {get(K2_19066, NM(49), SITE(19295)), Value(0.7)}; invoke(t30032, NM(479), SITE(19296), t30033, uint32_t(2)); }); }));
if (truthy(get(a2_19067, NM(1200), SITE(19298)))) {
{
(void)({ const Value t30034 = get(K2_19066, NM(186), SITE(19299)); invoke(t30034, NM(35), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t30035 = get(K2_19066, NM(186), SITE(19301)); const Value t30037 = get(t30035, NM(30), SITE(19302)); const double t30038 = (num(t30037) * num(({ const Value t30039[] = {get(a2_19067, NM(1200), SITE(19303))}; call(G.clamp8_2218, undefined, t30039, uint32_t(1)); }))); set(t30035, NM(30), Value(t30038), SITE(19304)); t30038; });
}
}
if (truthy(get(a2_19067, NM(1152), SITE(19305)))) {
{
(void)({ const Value t30046 = ({ const Value t30045 = ({ Value t30044 = G.THINGS_2239; element(t30044, ({ const Value t30043 = ({ const Value t30042 = ({ const Value t30040[] = {K2_19066, a2_19067}; call(G.outside_2233, undefined, t30040, uint32_t(2)); }); !truthy(t30042) ? t30042 : ({ Value t30041 = G.PACKS2_2238; element(t30041, get(a2_19067, NM(1152), SITE(19306))); }); }); truthy(t30043) ? t30043 : get(a2_19067, NM(1152), SITE(19307)); })); }); truthy(t30045) ? t30045 : Value(function(w1936, "", 0, {}, 2)); }); ({ const Value t30047[] = {K2_19066, a2_19067, x_19068, y_19069, Value(m3_19070), tint4_19072, line10_19073}; call(t30046, undefined, t30047, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_19067, NM(1161), SITE(19308)))) {
{
Value B14_19075 = ({ Value t30048 = G.BEASTS_2038; element(t30048, get(a2_19067, NM(1161), SITE(19309))); }); Value lying5_19076 = get(a2_19067, NM(1009), SITE(19310)); Value cloth4_19077 = ({ const bool t30050 = !truthy(get(K2_19066, NM(1092), SITE(19311))); !t30050 ? Value(t30050) : ({ const Value t30049[] = {K2_19066, a2_19067}; call(G.clothes_2234, undefined, t30049, uint32_t(2)); }); });
if (truthy(B14_19075)) {
{
if ((!truthy(get(a2_19067, NM(145), SITE(19312))) && !truthy(get(a2_19067, NM(544), SITE(19313))))) {
(void)({ Value t30055 = x_19068; Value t30056 = y_19069; f1932(K2_19066, t30055, t30056, (({ Value t30054 = ({ const Value t30052 = get(B14_19075, NM(62), SITE(19314)); truthy(t30052) ? t30052 : ({ const Value t30051[] = {Value(0.2), Value((num(get(B14_19075, NM(227), SITE(19315))) * 0.7))}; call(G.max9_2213, undefined, t30051, uint32_t(2)); }); }); (num(t30054) * num(({ const Value t30053 = get(a2_19067, NM(152), SITE(19316)); truthy(t30053) ? t30053 : Value(1.0); }))); }) * m3_19070)); });
}
Value o_19078 = made(SHAPE(368), {get(a2_19067, NM(370), SITE(19317)), (({ Value t30063 = get(a2_19067, NM(784), SITE(19326)); equal(t30063, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_19075, NM(451), SITE(19325))) ? get(a2_19067, NM(784), SITE(19318)) : Value(({ double t30062 = ({ Value t30061 = get(a2_19067, NM(784), SITE(19319)); (num(t30061) / num(({ const Value t30060 = ({ const Value t30059 = ({ const Value t30057[] = {get(a2_19067, NM(1161), SITE(19320)), get(a2_19067, NM(563), SITE(19321)), get(a2_19067, NM(152), SITE(19322))}; call(G.STRIDE_1991, undefined, t30057, uint32_t(3)); }); truthy(t30059) ? t30059 : ({ Value t30058 = G.PACE_2193; element(t30058, get(a2_19067, NM(1161), SITE(19323))); }); }); truthy(t30060) ? t30060 : Value((num(get(B14_19075, NM(227), SITE(19324))) * 0.85)); }))); }); (t30062 * G.TAU20_2217); })))), get(a2_19067, NM(80), SITE(19327)), tint4_19072, get(a2_19067, NM(256), SITE(19328)), get(a2_19067, NM(627), SITE(19329)), get(a2_19067, NM(732), SITE(19330)), get(a2_19067, NM(380), SITE(19331)), get(a2_19067, NM(1001), SITE(19332)), get(a2_19067, NM(563), SITE(19333)), get(a2_19067, NM(390), SITE(19334)), get(a2_19067, NM(1054), SITE(19335)), get(a2_19067, NM(714), SITE(19336)), get(a2_19067, NM(1048), SITE(19337)), get(a2_19067, NM(258), SITE(19338)), get(a2_19067, NM(893), SITE(19339)), get(a2_19067, NM(1049), SITE(19340)), ({ const Value t30064 = get(a2_19067, NM(1006), SITE(19341)); truthy(t30064) ? t30064 : Value(0.0); }), ({ double t30067 = ({ Value t30066 = get(K2_19066, NM(507), SITE(19342)); (num(t30066) * num(({ const Value t30065 = get(a2_19067, NM(999), SITE(19343)); truthy(t30065) ? t30065 : Value(5.0); }))); }); add(Value(t30067), get(a2_19067, NM(80), SITE(19344))); }), get(a2_19067, NM(1187), SITE(19345)), get(a2_19067, NM(1007), SITE(19346)), lying5_19076, get(a2_19067, NM(152), SITE(19347)), get(K2_19066, NM(507), SITE(19348)), Value(0.8), line10_19073});
if (truthy(get(a2_19067, NM(1201), SITE(19349)))) {
{
(void)({ const Value t30068 = get(K2_19066, NM(186), SITE(19350)); invoke(t30068, NM(35), SITE(19351), nullptr, uint32_t(0)); });
(void)({ const Value t30069 = get(K2_19066, NM(186), SITE(19352)); ({ const Value t30070[] = {x_19068, y_19069}; invoke(t30069, NM(187), SITE(19353), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = get(K2_19066, NM(186), SITE(19354)); ({ const Value t30072[] = {get(a2_19067, NM(1201), SITE(19355))}; invoke(t30071, NM(279), SITE(19356), t30072, uint32_t(1)); }); });
(void)(x_19068 = (y_19069 = Value(0.0)));
}
}
if (truthy(({ const Value t30073 = get(B14_19075, NM(451), SITE(19357)); !truthy(t30073) ? t30073 : Value(!less(get(a2_19067, NM(390), SITE(19358)), Value(0.01), 1)); }))) {
(void)({ const Value t30074 = B14_19075; ({ const Value t30075[] = {get(K2_19066, NM(186), SITE(19359)), x_19068, y_19069, Value(m3_19070), ({ Obj* t30076 = object(2); copyInto(t30076, o_19078); t30076->put(NM(372), Value(function(w1937, "tone", 1, {tint4_19072}, 2))); Value{t30076}; })}; invoke(t30074, NM(451), SITE(19360), t30075, uint32_t(5)); }); });
} else {
(void)({ Value t30092 = get(K2_19066, NM(186), SITE(19361)); Value t30093 = get(a2_19067, NM(1161), SITE(19362)); Value t30094 = x_19068; Value t30095 = y_19069; f1173(t30092, t30093, t30094, t30095, Value(m3_19070), ({ Obj* t30077 = object(8); copyInto(t30077, o_19078); copyInto(t30077, (truthy(cloth4_19077) ? made(SHAPE(369), {made(SHAPE(370), {({ const Value t30078[] = {get(cloth4_19077, NM(408), SITE(19363))}; call(tint4_19072, undefined, t30078, uint32_t(1)); }), ({ const Value t30079[] = {get(cloth4_19077, NM(790), SITE(19364))}; call(tint4_19072, undefined, t30079, uint32_t(1)); }), ({ const Value t30081 = get(cloth4_19077, NM(348), SITE(19365)); !truthy(t30081) ? t30081 : ({ const Value t30080[] = {get(cloth4_19077, NM(348), SITE(19366))}; call(tint4_19072, undefined, t30080, uint32_t(1)); }); })})}) : Value(0.0))); t30077->put(NM(204), ({ const Value t30082[] = {(truthy(cloth4_19077) ? get(cloth4_19077, NM(178), SITE(19367)) : get(a2_19067, NM(178), SITE(19368)))}; call(tint4_19072, undefined, t30082, uint32_t(1)); })); t30077->put(NM(239), ({ const Value t30083[] = {({ const Value t30084[] = {(truthy(cloth4_19077) ? get(cloth4_19077, NM(178), SITE(19369)) : get(a2_19067, NM(178), SITE(19370)))}; call(G.dark2_2235, undefined, t30084, uint32_t(1)); })}; call(tint4_19072, undefined, t30083, uint32_t(1)); })); t30077->put(NM(1002), ({ const Value t30086 = get(a2_19067, NM(1002), SITE(19371)); !truthy(t30086) ? t30086 : ({ const Value t30085[] = {get(a2_19067, NM(1002), SITE(19372))}; call(tint4_19072, undefined, t30085, uint32_t(1)); }); })); t30077->put(NM(255), (truthy(get(a2_19067, NM(255), SITE(19375))) ? ({ const Value t30087[] = {get(a2_19067, NM(255), SITE(19373))}; call(tint4_19072, undefined, t30087, uint32_t(1)); }) : (truthy(cloth4_19077) ? ({ const Value t30088[] = {get(a2_19067, NM(178), SITE(19374))}; call(tint4_19072, undefined, t30088, uint32_t(1)); }) : ({ 0.0; undefined; })))); t30077->put(NM(1028), ({ const Value t30089[] = {TX(932)}; call(tint4_19072, undefined, t30089, uint32_t(1)); })); t30077->put(NM(1026), ({ const Value t30091 = get(a2_19067, NM(1026), SITE(19376)); !truthy(t30091) ? t30091 : ({ const Value t30090[] = {TX(1790)}; call(tint4_19072, undefined, t30090, uint32_t(1)); }); })); Value{t30077}; })); });
}
if (truthy(get(a2_19067, NM(1201), SITE(19377)))) {
(void)({ const Value t30096 = get(K2_19066, NM(186), SITE(19378)); invoke(t30096, NM(40), SITE(19379), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_19067, NM(145), SITE(19380)))) {
(void)({ Value t30098 = x_19068; Value t30099 = y_19069; f1932(K2_19066, t30098, t30099, ((0.35 * m3_19070) * num(({ const Value t30097 = get(a2_19067, NM(152), SITE(19381)); truthy(t30097) ? t30097 : Value(1.0); })))); });
}
Value out10_19081 = ({ const Value t30100[] = {K2_19066, a2_19067}; call(G.outside_2233, undefined, t30100, uint32_t(2)); });
(void)({ Value t30104 = get(K2_19066, NM(186), SITE(19382)); Value t30105 = x_19068; Value t30106 = y_19069; f959(t30104, t30105, t30106, Value(m3_19070), ({ Obj* t30101 = object(6); copyInto(t30101, a2_19067); copyInto(t30101, ({ const Value t30102[] = {K2_19066, a2_19067}; call(G.clothes_2234, undefined, t30102, uint32_t(2)); })); t30101->put(NM(168), tint4_19072); t30101->put(NM(49), line10_19073); t30101->put(NM(507), ({ Value t30103 = get(K2_19066, NM(507), SITE(19383)); add(t30103, get(a2_19067, NM(80), SITE(19384))); })); t30101->put(NM(174), get(a2_19067, NM(174), SITE(19385))); Value{t30101}; })); });
if (truthy(({ const Value t30107 = get(a2_19067, NM(220), SITE(19386)); !truthy(t30107) ? t30107 : Value(!truthy(out10_19081)); }))) {
{
const Value t30108 = listOf(get(a2_19067, NM(220), SITE(19387))); Value k_19082 = element(t30108, 0.0); Value dx_19083 = element(t30108, 1.0); Value dy_19084 = element(t30108, 2.0); Value col_19085 = element(t30108, 3.0); double h4_19086 = (num(({ const Value t30109 = get(a2_19067, NM(152), SITE(19388)); truthy(t30109) ? t30109 : Value(1.0); })) * m3_19070);
(void)({ Value t30115 = get(K2_19066, NM(186), SITE(19389)); Value t30116 = ({ Value t30110 = x_19068; add(t30110, Value(((num(get(a2_19067, NM(370), SITE(19390))) * num(dx_19083)) * h4_19086))); }); double t30117 = ({ Value t30111 = y_19069; (num(t30111) - (num(dy_19084) * h4_19086)); }); f1173(t30115, k_19082, t30116, Value(t30117), Value(m3_19070), made(SHAPE(371), {get(a2_19067, NM(370), SITE(19391)), ({ const Value t30112[] = {({ const Value t30113 = col_19085; truthy(t30113) ? t30113 : TX(517); })}; call(tint4_19072, undefined, t30112, uint32_t(1)); }), ({ const Value t30114[] = {TX(656)}; call(tint4_19072, undefined, t30114, uint32_t(1)); }), line10_19073, Value((num(get(K2_19066, NM(507), SITE(19392))) * 4.0)), get(K2_19066, NM(507), SITE(19393)), get(a2_19067, NM(80), SITE(19394))})); });
}
}
}
}
}
if (truthy(get(a2_19067, NM(1200), SITE(19395)))) {
(void)({ const Value t30118 = get(K2_19066, NM(186), SITE(19396)); invoke(t30118, NM(40), SITE(19397), nullptr, uint32_t(0)); });
}
return undefined;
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
// small11 74194
double f1999(double a2_20000, double b_20001, Value seed2_19984, Value r4_19985, double i_19986, Box* n3_19991) { 
return (a2_20000 / (1.0 - (f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) * (1.0 - (a2_20000 / b_20001)))));
}
// function 75845
Value w2042(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20445 = c.fn->held_()[0]; const double day17_20448 = num(c.fn->held_()[1]);  Value l_20454 = c[0]; 
(void)({ const Value t32746 = G.SUNS_2394; ({ const Value t32747[] = {world_20445, made(SHAPE(399), {Value(day17_20448), l_20454})}; invoke(t32746, NM(76), SITE(21209), t32747, uint32_t(2)); }); });
return l_20454;
}
// function 80229
Value w2161(const Call& c) { (void)c;   const Value z_21282 = c.fn->held_()[0]; const Value w_21283 = c.fn->held_()[1]; const Value noise4_21255 = c.fn->held_()[2]; const Value sd_21259 = c.fn->held_()[3];  Value X_21285 = c[0]; 
return Value(({ double t34433 = (num(z_21282) - num(w_21283)); (t34433 + (0.16 * num(({ const Value t34432[] = {sd_21259, Value((1746.0 + double(i32(num(z_21282)) | i32(0.0)))), Value((num(X_21285) / 23.0))}; call(noise4_21255, undefined, t34432, uint32_t(3)); })))); }));
}
// function 80349
Value w2185(const Call& c) { (void)c;     Value q2_21420 = c[0]; 
return Value(less(get(q2_21420, NM(452), SITE(22300)), Value(0.3), 1));
}
// r4 84069
Value f2387(double n3_23337, Value world_22181, Box* i_23321) { Globals& G = *now_; 
return ({ const Value t39280[] = {get(world_22181, NM(516), SITE(24956)), Value((940.0 + n3_23337)), i_23321->v}; call(G.hash_268, undefined, t39280, uint32_t(3)); });
}
// flush2 85692
Value f2490(Box* l_24107, Box* c2_22179, Box* PX_22215, Box* PY_22216, Value world_22181, Value low9_24106, Value up6_24105, double m3_24101, Value z_24099, Box* L5_22237, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (less(lengthOf(l_24107->v, SITE(26292)), Value(2.0), 1)) {
{
(void)({ const Value t41485 = c2_22179->v; invoke(t41485, NM(119), SITE(26293), nullptr, uint32_t(0)); });
for (Walk t41486(l_24107->v); t41486.next();) { const Value t41487 = listOf(t41486.now()); Value X_24117 = element(t41487, 0.0); Value h5_24118 = element(t41487, 1.0);
(void)({ const Value t41488 = c2_22179->v; ({ const Value t41489[] = {f2590(X_24117, f2484(X_24117, world_22181), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41492 = add(({ const Value t41490 = world_22181; ({ const Value t41491[] = {X_24117}; invoke(t41490, NM(42), SITE(26294), t41491, uint32_t(1)); }); }), h5_24118); f2591(t41492, f2484(X_24117, world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41488, NM(276), SITE(26295), t41489, uint32_t(2)); }); });
}
{ double i_24119 = (num(lengthOf(l_24107->v, SITE(26296))) - 1.0);
for (; (i_24119 >= 0.0); (i_24119 = (i_24119 - 1.0))) {
(void)({ const Value t41494 = c2_22179->v; ({ const Value t41495[] = {({ Value t41498 = element(({ Value t41496 = l_24107->v; element(t41496, i_24119); }), 0.0); f2590(t41498, f2484(element(({ Value t41497 = l_24107->v; element(t41497, i_24119); }), 0.0), world_22181), carX_22210, s2_22202, f3_22200, dz_22192); }), Value(({ Value t41503 = ({ const Value t41499 = world_22181; ({ const Value t41500[] = {element(({ Value t41501 = l_24107->v; element(t41501, i_24119); }), 0.0)}; invoke(t41499, NM(42), SITE(26297), t41500, uint32_t(1)); }); }); f2591(t41503, f2484(element(({ Value t41502 = l_24107->v; element(t41502, i_24119); }), 0.0), world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41494, NM(276), SITE(26298), t41495, uint32_t(2)); }); });
} }
(void)({ const Value t41504 = c2_22179->v; invoke(t41504, NM(277), SITE(26299), nullptr, uint32_t(0)); });
(void)({ Value t41507 = c2_22179->v; ({ const Value t41506 = ({ const Value t41505[] = {low9_24106}; call(G.css2_2578, undefined, t41505, uint32_t(1)); }); set(t41507, NM(27), t41506, SITE(26300)); t41506; }); });
(void)({ const Value t41508 = c2_22179->v; invoke(t41508, NM(204), SITE(26301), nullptr, uint32_t(0)); });
(void)({ const Value t41509 = c2_22179->v; invoke(t41509, NM(119), SITE(26302), nullptr, uint32_t(0)); });
for (Walk t41510(l_24107->v); t41510.next();) { const Value t41511 = listOf(t41510.now()); Value X_24120 = element(t41511, 0.0); Value h5_24121 = element(t41511, 1.0);
(void)({ const Value t41512 = c2_22179->v; ({ const Value t41513[] = {f2590(X_24120, f2484(X_24120, world_22181), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41516 = add(({ const Value t41514 = world_22181; ({ const Value t41515[] = {X_24120}; invoke(t41514, NM(42), SITE(26303), t41515, uint32_t(1)); }); }), h5_24121); f2591(t41516, f2484(X_24120, world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41512, NM(276), SITE(26304), t41513, uint32_t(2)); }); });
}
(void)({ Value t41519 = c2_22179->v; ({ const Value t41518 = ({ const Value t41517[] = {up6_24105}; call(G.css2_2578, undefined, t41517, uint32_t(1)); }); set(t41519, NM(289), t41518, SITE(26305)); t41518; }); });
(void)({ const double t41520 = Jmax(1.6, (0.16 * m3_24101)); set(c2_22179->v, NM(290), Value(t41520), SITE(26306)); t41520; });
(void)({ const Value t41521 = c2_22179->v; invoke(t41521, NM(291), SITE(26307), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41522 = l_24107->v; ({ const Value t41523[] = {Value(function(w2491, "", 1, {}, 2))}; invoke(t41522, NM(73), SITE(26308), t41523, uint32_t(1)); }); }))) {
{
(void)({ const Value t41524 = c2_22179->v; invoke(t41524, NM(119), SITE(26309), nullptr, uint32_t(0)); });
for (Walk t41525(listed({Value(0.3), Value(0.55), Value(0.8)})); t41525.next();) { Value e_24123 = t41525.now();
{
bool pen7_24124 = false;
for (Walk t41526(l_24107->v); t41526.next();) { const Value t41527 = listOf(t41526.now()); Value X_24125 = element(t41527, 0.0); Value h5_24126 = element(t41527, 1.0);
{
if (less(h5_24126, Value(0.9), 0)) {
{
(void)(pen7_24124 = false);
continue;
}
}
Value x_24127 = f2590(X_24125, z_24099, carX_22210, s2_22202, f3_22200, dz_22192); double y_24128 = f2591(({ Value t41533 = ({ Value t41530 = ({ const Value t41528 = world_22181; ({ const Value t41529[] = {X_24125}; invoke(t41528, NM(42), SITE(26310), t41529, uint32_t(1)); }); }); add(t41530, Value((num(h5_24126) * num(e_24123)))); }); add(t41533, Value((0.05 * num(({ const Value t41531[] = {get(world_22181, NM(516), SITE(26311)), Value(834.0), Value(({ double t41532 = (num(X_24125) / 9.0); (t41532 + (num(e_24123) * 9.0)); }))}; call(G.noise_269, undefined, t41531, uint32_t(3)); }))))); }), z_24099, yh_22212, H0_22209, f3_22200, dz_22192);
if (pen7_24124) { (void)({ const Value t41534 = c2_22179->v; ({ const Value t41535[] = {x_24127, Value(y_24128)}; invoke(t41534, NM(276), SITE(26312), t41535, uint32_t(2)); }); });
 } else { (void)({ const Value t41536 = c2_22179->v; ({ const Value t41537[] = {x_24127, Value(y_24128)}; invoke(t41536, NM(326), SITE(26313), t41537, uint32_t(2)); }); });
 }
(void)(pen7_24124 = true);
}
}
}
}
(void)({ Value t41541 = c2_22179->v; ({ const Value t41540 = ({ const Value t41538[] = {({ const Value t41539[] = {low9_24106, get(L5_22237->v, NM(104), SITE(26314)), Value(0.35)}; call(G.mixc3_2579, undefined, t41539, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41538, uint32_t(2)); }); set(t41541, NM(289), t41540, SITE(26315)); t41540; }); });
(void)({ const double t41542 = 0.7; set(c2_22179->v, NM(290), Value(t41542), SITE(26316)); t41542; });
(void)({ const Value t41543 = c2_22179->v; invoke(t41543, NM(291), SITE(26317), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_24107->v = Value(array()));
return undefined;
}
// curb2 86552
Value f2567(Value rested_22398, Box* X0_22315, Box* X1_22316, Box* near14_22331, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* line10_22276, Box* c2_22179, Value box11_22180, Box* glare2_22254, Box* land3_22197, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226, Box* rests_22183, Box* airy2_22278, Box* tone3_22280, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Box* carX_22210, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* note2_22285, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { Globals& G = *now_; 
for (Walk t42785(({ double t42786 = (num(X0_22315->v) - 20.0); f2449(Value(t42786), add(X1_22316->v, Value(20.0)), Value(1.0), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); })); t42785.next();) { Value q2_24594 = t42785.now();
if (truthy(({ const bool t42788 = ({ Value t42787 = get(q2_24594, NM(442), SITE(27078)); equal(t42787, get(G.BAY2_1500, NM(1593), SITE(27079))); }); !t42788 ? Value(t42788) : f2696(get(q2_24594, NM(103), SITE(27080)), near14_22331); }))) {
(void)f2455(({ Obj* t42789 = object(2); copyInto(t42789, q2_24594); t42789->put(NM(522), Value(({ Value t42790 = f2635(get(q2_24594, NM(103), SITE(27081)), world_22181); (num(t42790) - num(get(G.BAY2_1500, NM(1593), SITE(27082)))); }))); Value{t42789}; }), rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
for (Walk t42791(near14_22331->v); t42791.next();) { Value t_24595 = t42791.now();
if ((equal(get(t_24595, NM(83), SITE(27083)), TX(486)) && !truthy(get(t_24595, NM(459), SITE(27084))))) {
{ Box* X_24596 = box(Value((std::ceil((({ Value t42794 = ({ const Value t42793[] = {t_24595, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t42793, uint32_t(3)); }); Jmax(num(t42794), (num(X0_22315->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42792 = false;; t42792 = true) { if (t42792) { X_24596 = box(X_24596->v); (void)(X_24596->v = add(X_24596->v, Value(70.0)));
 } if (!({ Value t42796 = X_24596->v; less(t42796, Value(({ double t42795 = (num(get(t_24595, NM(101), SITE(27085))) - 20.0); Jmin(t42795, num(add(X1_22316->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42797 = near14_22331->v; ({ const Value t42798[] = {Value(function(w2568, "", 1, {Value(reinterpret_cast<uint64_t>(X_24596), 0)}, 2))}; invoke(t42797, NM(73), SITE(27086), t42798, uint32_t(1)); }); }))) {
continue;
}
double z_24597 = (num(f2635(X_24596->v, world_22181)) - 1.3); double m3_24598 = (num(f3_22200->v) / num(add(Value(z_24597), dz_22192->v))); double soft9_24599 = ((num(smear_22281->v) * m3_24598) * 0.35); double q2_24600 = (1.0 / (1.0 + (soft9_24599 / 14.0))); Value x_24601 = f2590(X_24596->v, Value(z_24597), carX_22210, s2_22202, f3_22200, dz_22192); double y_24602 = f2591(({ const Value t42799 = world_22181; ({ const Value t42800[] = {X_24596->v}; invoke(t42799, NM(42), SITE(27087), t42800, uint32_t(1)); }); }), Value(z_24597), yh_22212, H0_22209, f3_22200, dz_22192); double top3_24603 = (y_24602 - (8.0 * m3_24598)); Value on14_24604 = ({ const Value t42801[] = {L5_22237->v, ({ const Value t42802[] = {get(world_22181, NM(516), SITE(27088)), Value(1400.0), Value(Jround((num(X_24596->v) / 35.0)))}; call(G.hash_268, undefined, t42802, uint32_t(3)); })}; call(G.street_2617, undefined, t42801, uint32_t(2)); });
(void)({ Value t42806 = c2_22179->v; ({ const Value t42805 = ({ const Value t42803[] = {({ const Value t42804[] = {line10_22276->v, G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t42804, uint32_t(3)); }), Value((0.85 * q2_24600))}; call(G.css2_2578, undefined, t42803, uint32_t(2)); }); set(t42806, NM(289), t42805, SITE(27089)); t42805; }); });
(void)({ const double t42807 = (Jmax(1.5, (0.13 * m3_24598)) + (soft9_24599 * 0.3)); set(c2_22179->v, NM(290), Value(t42807), SITE(27090)); t42807; });
(void)({ const Value t42808 = c2_22179->v; invoke(t42808, NM(119), SITE(27091), nullptr, uint32_t(0)); });
(void)({ const Value t42809 = c2_22179->v; ({ const Value t42810[] = {x_24601, Value(y_24602)}; invoke(t42809, NM(326), SITE(27092), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22179->v; ({ const Value t42812[] = {x_24601, Value((top3_24603 + 1.0))}; invoke(t42811, NM(276), SITE(27093), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22179->v; invoke(t42813, NM(291), SITE(27094), nullptr, uint32_t(0)); });
if ((top3_24603 < (num(get(box11_22180, NM(8), SITE(27095))) - 4.0))) {
continue;
}
(void)({ Value t42819 = c2_22179->v; ({ const Value t42818 = ({ const Value t42814[] = {({ const Value t42815[] = {line10_22276->v, ({ const Value t42816[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42816, uint32_t(3)); }), on14_24604}; call(G.mixc3_2579, undefined, t42815, uint32_t(3)); }), ({ const Value t42817[] = {Value(q2_24600), Value((0.45 + (0.55 * q2_24600))), on14_24604}; call(G.mix3_265, undefined, t42817, uint32_t(3)); })}; call(G.css2_2578, undefined, t42814, uint32_t(2)); }); set(t42819, NM(27), t42818, SITE(27096)); t42818; }); });
(void)({ const Value t42820 = c2_22179->v; ({ const Value t42821[] = {Value(((num(x_24601) - (0.7 * m3_24598)) - (soft9_24599 / 2.0))), Value(top3_24603), Value(((1.4 * m3_24598) + soft9_24599)), Value(2.8)}; invoke(t42820, NM(46), SITE(27097), t42821, uint32_t(4)); }); });
if (less(on14_24604, Value(0.01), 1)) {
(void)({ Value t42823 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42824 = G.WARM11_2654; f2269(t42823, x_24601, top3_24603, (7.0 * m3_24598), t42824, (({ double t42822 = (0.6 * num(on14_24604)); (t42822 * (0.12 + (0.88 * num(glare2_22254->v)))); }) * q2_24600)); });
}
}
} }
}
}
return undefined;
}
// keep 82315
Value w2617(const Call& c) { (void)c;   Box* K2_24856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24859 = c[0]; Value x_24860 = c[1]; Value y_24861 = c[2]; Value m3_24862 = c[3]; Value b_24863 = c[4]; Value f4_24864 = c[5]; Value mk_24865 = c[6]; 
return ({ const Value t43318[] = {K2_24856->v, ({ Value t43320; t43320 = ({ const Value t43321 = mk_24865; if (t43321.none()) goto L43319; ({ const Value t43322[] = {K2_24856->v}; call(t43321, undefined, t43322, uint32_t(1)); }); }); L43319: t43320; })}; call(f4_24864, undefined, t43318, uint32_t(2)); });
}
// function 82322
Value w2620(const Call& c) { (void)c;   const Value hold4_24854 = c.fn->held_()[0]; const Value q2_24866 = c.fn->held_()[1];  Value a2_24867 = restArgs(c, 0); 
(void)({ const Value t43323 = hold4_24854; ({ const Value t43324[] = {Value(function(w2621, "", 1, {q2_24866, a2_24867}, 2))}; invoke(t43323, NM(2), SITE(27365), t43324, uint32_t(1)); }); });
return undefined;
}
// coastOf 82376
Value f2630(double X_24906, Box* s2_22202, Box* coasts_22294) { 
if (less(Value(X_24906), s2_22202->v, 1)) {
{
{ Value i_24907 = lengthOf(get(coasts_22294->v, NM(117), SITE(27384)), SITE(27385));
for (; truthy(({ const double t43372 = num(i_24907); i_24907 = Value((t43372 - 1.0)); t43372; })); ) {
if (less(({ Value t43373 = get(coasts_22294->v, NM(117), SITE(27386)); element(t43373, i_24907); }), Value(X_24906), 0)) {
return (less(({ Value t43375 = get(coasts_22294->v, NM(117), SITE(27388)); element(t43375, i_24907); }), s2_22202->v, 1) ? ({ Value t43374 = get(coasts_22294->v, NM(117), SITE(27387)); element(t43374, i_24907); }) : null);
}
} }
}
} else {
for (Walk t43376(get(coasts_22294->v, NM(117), SITE(27389))); t43376.next();) { Value q2_24908 = t43376.now();
if (less(q2_24908, Value(X_24906), 1)) {
return (less(q2_24908, s2_22202->v, 0) ? q2_24908 : null);
}
}
}
return null;
}
// hot3 86042
double f2695(Value X_25243, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* own9_22187, Box* highK_22248) { Globals& G = *now_; 
return (truthy(lamps4_22250->v) ? ({ double t43721 = Jmin(1.3, ({ double t43719 = ({ double t43717 = (num(lampK_22247->v) * (0.25 + (0.75 * num(glare2_22254->v)))); (t43717 * std::exp(((-Jmax(0.0, ((num(X_25243) - num(own9_22187->v)) - 3.0))) / 70.0))); }); (t43719 + ({ double t43718 = (0.6 * num(highK_22248->v)); (t43718 * std::exp(((-Jmax(0.0, ((num(X_25243) - num(own9_22187->v)) - 3.0))) / 130.0))); })); })); (t43721 * num(({ const Value t43720[] = {Value((num(X_25243) - num(own9_22187->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43720, uint32_t(3)); }))); }) : 0.0);
}
Value w2695(const Call& c) { (void)c; Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2695(c[0], lamps4_22250, lampK_22247, glare2_22254, own9_22187, highK_22248)); }
// dim15 88582
Value f2755(Value q2_25580, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564) { 
return ({ const Value t44442[] = {({ const Value t44443[] = {({ const Value t44444 = K2_25556; ({ const Value t44445[] = {get(o_25560, NM(522), SITE(28177)), ({ const Value t44446 = L5_25564; ({ const Value t44447[] = {q2_25580}; invoke(t44446, NM(193), SITE(28178), t44447, uint32_t(1)); }); })}; invoke(t44444, NM(372), SITE(28179), t44445, uint32_t(2)); }); }), get(L5_25564, NM(104), SITE(28180)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25564, NM(502), SITE(28181)))))))}; call(mixc18_25563, undefined, t44443, uint32_t(3)); })}; call(css12_25562, undefined, t44442, uint32_t(1)); });
}
Value w2755(const Call& c) { (void)c; const Value css12_25562 = c.fn->held_()[0]; const Value mixc18_25563 = c.fn->held_()[1]; const Value K2_25556 = c.fn->held_()[2]; const Value o_25560 = c.fn->held_()[3]; const Value L5_25564 = c.fn->held_()[4]; return Value(f2755(c[0], css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564)); }
// function 90562
Value w2823(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0];  Value p_25961 = c[0]; Value i_25962 = c[1]; 
return ({ const Value t45196 = c2_25936; const Value t45197 = element(t45196, (truthy(i_25962) ? TX(257) : TX(258))); ({ const Value t45198[] = {element(p_25961, 0.0), element(p_25961, 1.0)}; call(t45197, t45196, t45198, uint32_t(2)); }); });
}
// Yb 92206
double f2878(Value b_26410, Value y_26391, Value m3_26392) { 
return (num(y_26391) - (num(b_26410) * num(m3_26392)));
}
// function 97361
Value w2979(const Call& c) { (void)c;   const Value X_27086 = c.fn->held_()[0];  Value q3_27087 = c[0]; 
return Value(((equal(get(q3_27087, NM(83), SITE(30131)), TX(587)) && less(get(q3_27087, NM(522), SITE(30132)), Value(100.0), 0)) && (std::fabs((num(get(q3_27087, NM(103), SITE(30133))) - num(X_27086))) < 50.0)));
}
// sunshade 100292
Value w3065(const Call& c) { (void)c;     Value S44_27706 = c[0]; Value x_27707 = c[1]; Value col_27708 = c[2]; Value t48952 = c[3]; if (t48952.undef()) t48952 = Value(object()); const Value t48953 = t48952; needObject(t48953); Value t48954 = get(t48953, NM(140), SITE(30911)); if (t48954.undef()) t48954 = Value(2.35); Value h4_27709 = t48954; Value t48955 = get(t48953, NM(4), SITE(30912)); if (t48955.undef()) t48955 = Value(1.35); Value w_27710 = t48955; Value two11_27711 = get(t48953, NM(736), SITE(30913)); 
const Value t48956 = S44_27706; needObject(t48956); Value P15_27712 = get(t48956, NM(892), SITE(30914)); Value mat5_27713 = get(t48956, NM(484), SITE(30915));
(void)({ const Value t48957 = P15_27712; ({ const Value t48958[] = {listed({listed({listed({x_27707, Value(0.0)}), listed({x_27707, h4_27709})})}), get(S44_27706, NM(190), SITE(30916)), Value(1.3)}; invoke(t48957, NM(210), SITE(30917), t48958, uint32_t(3)); }); });
Value e_27714 = listed({listed({Value((num(x_27707) - num(w_27710))), Value((num(h4_27709) - 0.52))}), listed({Value((num(x_27707) - (num(w_27710) * 0.62))), Value((num(h4_27709) - 0.12))}), listed({x_27707, add(h4_27709, Value(0.1))}), listed({add(x_27707, Value((num(w_27710) * 0.62))), Value((num(h4_27709) - 0.12))}), listed({add(x_27707, w_27710), Value((num(h4_27709) - 0.52))}), listed({add(x_27707, Value((num(w_27710) * 0.5))), Value((num(h4_27709) - 0.44))}), listed({x_27707, Value((num(h4_27709) - 0.54))}), listed({Value((num(x_27707) - (num(w_27710) * 0.5))), Value((num(h4_27709) - 0.44))})});
(void)({ const Value t48959 = P15_27712; ({ const Value t48960[] = {e_27714, ({ const Value t48961[] = {col_27708}; call(mat5_27713, undefined, t48961, uint32_t(1)); })}; invoke(t48959, NM(487), SITE(30918), t48960, uint32_t(2)); }); });
if (truthy(two11_27711)) {
(void)({ const Value t48962 = P15_27712; ({ const Value t48963[] = {listed({listed({Value((num(x_27707) - (num(w_27710) * 0.34))), Value((num(h4_27709) - 0.48))}), listed({Value((num(x_27707) - (num(w_27710) * 0.2))), Value((num(h4_27709) - 0.02))}), listed({x_27707, add(h4_27709, Value(0.1))}), listed({add(x_27707, Value((num(w_27710) * 0.2))), Value((num(h4_27709) - 0.02))}), listed({add(x_27707, Value((num(w_27710) * 0.34))), Value((num(h4_27709) - 0.48))}), listed({x_27707, Value((num(h4_27709) - 0.54))})}), ({ const Value t48964[] = {two11_27711}; call(mat5_27713, undefined, t48964, uint32_t(1)); }), Value(false)}; invoke(t48962, NM(487), SITE(30919), t48963, uint32_t(3)); }); });
}
return undefined;
}
// seen4 101714
bool f3135(Value q2_28245, Value K2_28202, double W9_28224) { 
return (({ Value t50117 = element(q2_28245, 0.0); less(t50117, Value((num(get(get(K2_28202, NM(488), SITE(31606)), NM(7), SITE(31607))) - (W9_28224 * 1.5))), 1); }) && ({ Value t50118 = element(q2_28245, 0.0); less(t50118, add(get(K2_28202, NM(526), SITE(31608)), Value((W9_28224 * 1.5))), 0); }));
}
// either3 101847
Value f3150(Value k_28370, Value A3_28367, Value B14_28368) { 
return ({ const Value t50315 = element(A3_28367, k_28370); truthy(t50315) ? t50315 : element(B14_28368, k_28370); });
}
// stilt 101963
Value f3158(Value K2_28426, Value P15_28427, double a2_28428, double w_28429, double up6_28430, Value r4_28431, double u_28432, Value mat5_28433, Value o_28434) { Globals& G = *now_; if (missing(o_28434)) o_28434 = Value(object()); 
Value wood5_28435 = ({ const Value t50391[] = {({ Value t50393 = G.TEAK_3245; element(t50393, double(i32((num(({ const Value t50392[] = {Value(u_28432)}; call(r4_28431, undefined, t50392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28433, undefined, t50391, uint32_t(1)); }); Value old3_28436 = ({ const Value t50394[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28433, undefined, t50394, uint32_t(1)); }); Value roof6_28437 = ({ const Value t50395[] = {(less(({ const Value t50399[] = {Value((u_28432 + 1.0))}; call(r4_28431, undefined, t50399, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50397 = G.TIN3_3244; element(t50397, double(i32((num(({ const Value t50396[] = {Value((u_28432 + 2.0))}; call(r4_28431, undefined, t50396, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50398[] = {Value((u_28432 + 1.0))}; call(r4_28431, undefined, t50398, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28433, undefined, t50395, uint32_t(1)); }); double h4_28438 = (2.3 + (0.4 * num(({ const Value t50400[] = {Value((u_28432 + 3.0))}; call(r4_28431, undefined, t50400, uint32_t(1)); })))); Value paint4_28439 = (less(({ const Value t50404[] = {Value((u_28432 + 4.0))}; call(r4_28431, undefined, t50404, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50401[] = {({ Value t50403 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50403, double(i32((num(({ const Value t50402[] = {Value((u_28432 + 5.0))}; call(r4_28431, undefined, t50402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28433, undefined, t50401, uint32_t(1)); }) : wood5_28435); Value down5_28440 = ({ const Value t50405 = get(o_28434, NM(1009), SITE(31785)); truthy(t50405) ? t50405 : Value(0.0); }); Value l_28441 = Value(array()); double n3_28442 = Jmax(2.0, Jround((w_28429 / 2.2)));
{ double e_28443 = 0.0;
for (; (e_28443 <= n3_28442); (e_28443 = (e_28443 + 1.0))) {
(void)({ const Value t50407 = l_28441; ({ const Value t50408[] = {listed({listed({Value((a2_28428 + ((w_28429 * e_28443) / n3_28442))), Value((-num(down5_28440)))}), listed({Value(({ double t50410 = (a2_28428 + ((w_28429 * e_28443) / n3_28442)); (t50410 + (0.05 * (num(({ const Value t50409[] = {Value(((u_28432 + 6.0) + e_28443))}; call(r4_28431, undefined, t50409, uint32_t(1)); })) - 0.5))); })), Value(up6_28430)})})}; invoke(t50407, NM(2), SITE(31786), t50408, uint32_t(1)); }); });
} }
(void)({ const Value t50411 = P15_28427; ({ const Value t50412[] = {l_28441, old3_28436, Value(Jmax(1.0, (0.16 * num(get(P15_28427, NM(302), SITE(31787))))))}; invoke(t50411, NM(210), SITE(31788), t50412, uint32_t(3)); }); });
if (((up6_28430 > 1.6) && less(get(P15_28427, NM(302), SITE(31789)), Value(2.0), 1))) {
(void)({ const Value t50413 = P15_28427; ({ const Value t50414[] = {listed({listed({listed({Value(a2_28428), Value((up6_28430 * 0.3))}), listed({Value((a2_28428 + (w_28429 / n3_28442))), Value((up6_28430 * 0.95))})}), listed({listed({Value((a2_28428 + w_28429)), Value((up6_28430 * 0.3))}), listed({Value(((a2_28428 + w_28429) - (w_28429 / n3_28442))), Value((up6_28430 * 0.95))})})}), old3_28436, Value(0.8)}; invoke(t50413, NM(210), SITE(31790), t50414, uint32_t(3)); }); });
}
(void)({ const Value t50415 = P15_28427; ({ const Value t50416[] = {Value((a2_28428 - 0.5)), Value((up6_28430 - 0.16)), Value((w_28429 + 1.0)), Value(0.26), old3_28436}; invoke(t50415, NM(488), SITE(31791), t50416, uint32_t(5)); }); });
(void)({ const Value t50417 = P15_28427; ({ const Value t50418[] = {add(Value(a2_28428), ({ const Value t50419 = get(o_28434, NM(1692), SITE(31792)); !t50419.none() ? t50419 : Value(1.6); })), Value((up6_28430 + 0.1)), Value((w_28429 - num(({ const Value t50420 = get(o_28434, NM(1692), SITE(31793)); !t50420.none() ? t50420 : Value(1.6); })))), Value(h4_28438), paint4_28439}; invoke(t50417, NM(488), SITE(31794), t50418, uint32_t(5)); }); });
if (less(get(P15_28427, NM(302), SITE(31795)), Value(3.0), 1)) {
{
Value b_28444 = Value(array());
{ double y_28445 = (up6_28430 + 0.5);
for (; (y_28445 < (up6_28430 + h4_28438)); (void)(y_28445 = (y_28445 + 0.42))) {
(void)({ const Value t50422 = b_28444; ({ const Value t50423[] = {listed({listed({Value((a2_28428 + 1.6)), Value(y_28445)}), listed({Value((a2_28428 + w_28429)), Value(y_28445)})})}; invoke(t50422, NM(2), SITE(31796), t50423, uint32_t(1)); }); });
} }
(void)({ const Value t50424 = P15_28427; ({ const Value t50425[] = {b_28444, ({ const Value t50426 = K2_28426; ({ const Value t50427[] = {G.BLACK12_3190, Value(0.15)}; invoke(t50426, NM(479), SITE(31797), t50427, uint32_t(2)); }); }), Value(0.6)}; invoke(t50424, NM(210), SITE(31798), t50425, uint32_t(3)); }); });
}
}
(void)({ const Value t50428 = P15_28427; ({ const Value t50429[] = {Value((a2_28428 + (w_28429 * 0.44))), Value((up6_28430 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50430[] = {K2_28426, ({ const Value t50431[] = {Value((u_28432 + 12.0))}; call(r4_28431, undefined, t50431, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50430, uint32_t(3)); })}; invoke(t50428, NM(488), SITE(31799), t50429, uint32_t(5)); }); });
(void)({ const Value t50432 = P15_28427; ({ const Value t50433[] = {Value((a2_28428 + (w_28429 * 0.7))), Value((up6_28430 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50434[] = {K2_28426, ({ const Value t50435[] = {Value((u_28432 + 13.0))}; call(r4_28431, undefined, t50435, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50434, uint32_t(3)); })}; invoke(t50432, NM(488), SITE(31800), t50433, uint32_t(5)); }); });
(void)({ const Value t50436 = P15_28427; ({ const Value t50437[] = {listed({listed({listed({Value((a2_28428 - 0.4)), Value((up6_28430 + 0.95))}), listed({Value((a2_28428 + 1.6)), Value((up6_28430 + 0.95))})}), listed({listed({Value((a2_28428 - 0.3)), Value(up6_28430)}), listed({Value((a2_28428 - 0.3)), Value((up6_28430 + h4_28438))})}), listed({listed({Value((a2_28428 + 0.6)), Value(up6_28430)}), listed({Value((a2_28428 + 0.6)), Value((up6_28430 + 0.95))})})}), old3_28436, Value(Jmax(0.8, (0.09 * num(get(P15_28427, NM(302), SITE(31801))))))}; invoke(t50436, NM(210), SITE(31802), t50437, uint32_t(3)); }); });
if (less(({ const Value t50438[] = {Value((u_28432 + 7.0))}; call(r4_28431, undefined, t50438, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50439 = P15_28427; ({ const Value t50440[] = {listed({listed({Value((a2_28428 - 0.9)), Value(((up6_28430 + h4_28438) - 0.1))}), listed({Value((a2_28428 - 0.1)), Value(((up6_28430 + h4_28438) + 1.5))}), listed({Value(((a2_28428 + w_28429) + 0.1)), Value(((up6_28430 + h4_28438) + 1.5))}), listed({Value(((a2_28428 + w_28429) + 0.9)), Value(((up6_28430 + h4_28438) - 0.1))})}), roof6_28437}; invoke(t50439, NM(487), SITE(31803), t50440, uint32_t(2)); }); });
} else {
(void)({ const Value t50441 = P15_28427; ({ const Value t50442[] = {listed({listed({Value((a2_28428 - 0.8)), Value(((up6_28430 + h4_28438) - 0.2))}), listed({Value((a2_28428 + (w_28429 / 2.0))), Value(((up6_28430 + h4_28438) + 1.9))}), listed({Value(((a2_28428 + w_28429) + 0.8)), Value(((up6_28430 + h4_28438) - 0.2))})}), roof6_28437}; invoke(t50441, NM(487), SITE(31804), t50442, uint32_t(2)); }); });
}
if (less(get(P15_28427, NM(302), SITE(31805)), Value(3.0), 1)) {
{
Value b_28446 = Value(array());
{ double e_28447 = 1.0;
for (; (e_28447 < 8.0); (e_28447 = (e_28447 + 1.0))) {
(void)({ const Value t50444 = b_28446; ({ const Value t50445[] = {listed({listed({({ const Value t50446[] = {Value((a2_28428 - 0.8)), Value(((a2_28428 + w_28429) + 0.8)), Value((e_28447 / 8.0))}; call(G.mix3_265, undefined, t50446, uint32_t(3)); }), Value((up6_28430 + h4_28438))}), listed({({ const Value t50447[] = {Value((a2_28428 - 0.1)), Value(((a2_28428 + w_28429) + 0.1)), Value((e_28447 / 8.0))}; call(G.mix3_265, undefined, t50447, uint32_t(3)); }), Value(((up6_28430 + h4_28438) + 1.3))})})}; invoke(t50444, NM(2), SITE(31806), t50445, uint32_t(1)); }); });
} }
if (less(({ const Value t50448[] = {Value((u_28432 + 7.0))}; call(r4_28431, undefined, t50448, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50449 = P15_28427; ({ const Value t50450[] = {b_28446, ({ const Value t50451 = K2_28426; ({ const Value t50452[] = {G.BLACK12_3190, Value(0.14)}; invoke(t50451, NM(479), SITE(31807), t50452, uint32_t(2)); }); }), Value(0.6)}; invoke(t50449, NM(210), SITE(31808), t50450, uint32_t(3)); }); });
}
}
}
if (((up6_28430 > 1.0) && !truthy(down5_28440))) {
{
(void)({ const Value t50453 = P15_28427; ({ const Value t50454[] = {listed({listed({listed({Value((a2_28428 - 0.4)), Value(0.0)}), listed({Value((a2_28428 + 0.5)), Value(up6_28430)})}), listed({listed({Value((a2_28428 + 0.1)), Value(0.0)}), listed({Value((a2_28428 + 1.0)), Value(up6_28430)})}), listed({listed({Value((a2_28428 - 0.15)), Value((up6_28430 * 0.3))}), listed({Value((a2_28428 + 0.35)), Value((up6_28430 * 0.3))})}), listed({listed({Value((a2_28428 + 0.15)), Value((up6_28430 * 0.62))}), listed({Value((a2_28428 + 0.68)), Value((up6_28430 * 0.62))})})}), old3_28436, Value(1.0)}; invoke(t50453, NM(210), SITE(31809), t50454, uint32_t(3)); }); });
}
}
return undefined;
}
// function 103373
Value w3166(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28506 = num(c.fn->held_()[0]); const double q2_28505 = num(c.fn->held_()[1]); const double id_28458 = num(c.fn->held_()[2]);  Value __28507 = c[0]; Value e_28508 = c[1]; 
double w_28509 = (((num(e_28508) / n3_28506) * 2.0) * M_PI); double g_28510 = (q2_28505 * (0.92 + (0.16 * num(({ const Value t50658[] = {Value(id_28458), e_28508, Value(5.0)}; call(G.hash_268, undefined, t50658, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28510) * std::cos(w_28509)))), Value((1.07 + ((0.33 * g_28510) * std::sin(w_28509))))});
}
// h4 103795
Value f3187(double X_28728, Value dx_28712, Value i0_28709, Value N8_28710, Value Y_28714) { Globals& G = *now_; 
Value u_28729 = ({ const Value t51215[] = {Value(((X_28728 / num(dx_28712)) - num(i0_28709))), Value(0.0), Value((num(N8_28710) - 1.001))}; call(G.clamp4_264, undefined, t51215, uint32_t(3)); }); double j_28730 = double(i32(num(u_28729)) | i32(0.0));
return ({ const Value t51216[] = {element(Y_28714, j_28730), element(Y_28714, (j_28730 + 1.0)), Value((num(u_28729) - j_28730))}; call(G.mix3_265, undefined, t51216, uint32_t(3)); });
}
// kiosk 117017
Value w3429(const Call& c) { (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]); const Value kiosk2_30893 = c.fn->held_()[3];  Value k_30925 = c[0]; 
return ({ const Value t55950 = U2_30887; ({ const Value t55951[] = {TX(2300), Value(X_30889), Value(z_30890), Value(3.0), Value(3.0), k_30925, kiosk2_30893}; invoke(t55950, NM(1152), SITE(34892), t55951, uint32_t(7)); }); });
}
// drill 117896
Value f3535(Value K2_31530, Value Q6_31531, Value U2_31532, Value X_31533, Value i_31534) { Globals& G = *now_; 
if (truthy(get(K2_31530, NM(1728), SITE(35787)))) {
return ({ const Value t57358[] = {K2_31530, Q6_31531, TX(2330), G.drill_7862, X_31533, Value(55.0), i_31534, Value(24.0), Value(9.0)}; call(G.still6_3738, undefined, t57358, uint32_t(9)); });
}
double z_31535 = 55.0; const Value t57360 = listOf(({ const Value t57359[] = {K2_31530, Q6_31531, U2_31532, X_31533, Value(z_31535)}; call(G.spot3_3739, undefined, t57359, uint32_t(5)); })); Value P15_31536 = element(t57360, 0.0); Value m3_31537 = element(t57360, 1.0); Value t_31538 = element(t57360, 2.0); const Value t57361 = K2_31530; needObject(t57361); Value c2_31539 = get(t57361, NM(186), SITE(35788)); Value time_31540 = get(t57361, NM(507), SITE(35789));
(void)({ const Value t57362 = P15_31536; ({ const Value t57363[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57364[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31538, undefined, t57364, uint32_t(1)); })}; invoke(t57362, NM(722), SITE(35790), t57363, uint32_t(2)); }); });
(void)({ const Value t57365 = P15_31536; ({ const Value t57366[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57365, NM(210), SITE(35791), t57366, uint32_t(1)); }); });
(void)({ const Value t57367 = P15_31536; ({ const Value t57368[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57369[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31538, undefined, t57369, uint32_t(1)); }), Value(true)}; invoke(t57367, NM(488), SITE(35792), t57368, uint32_t(6)); }); });
for (Walk t57370(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57370.next();) { Value x_31544 = t57370.now();
(void)({ const Value t57371 = P15_31536; ({ const Value t57372[] = {x_31544, Value(0.42), Value(0.4), ({ const Value t57373[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31538, undefined, t57373, uint32_t(1)); }), Value(true)}; invoke(t57371, NM(349), SITE(35793), t57372, uint32_t(5)); }); });
}
(void)({ const Value t57374 = P15_31536; ({ const Value t57375[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57376[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57376, uint32_t(1)); }), Value(true)}; invoke(t57374, NM(488), SITE(35794), t57375, uint32_t(6)); }); });
(void)({ const Value t57377 = P15_31536; ({ const Value t57378[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57379 = K2_31530; ({ const Value t57380[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57379, NM(479), SITE(35795), t57380, uint32_t(2)); }); }), Value(true)}; invoke(t57377, NM(488), SITE(35796), t57378, uint32_t(6)); }); });
(void)({ const Value t57381 = P15_31536; ({ const Value t57382[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57383[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57383, uint32_t(1)); }), Value(true)}; invoke(t57381, NM(488), SITE(35797), t57382, uint32_t(6)); }); });
double u_31541 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31540) * 0.5)), i_31534))))); double tip2_31542 = (1.7 + (0.5 * u_31541)); double y_31543 = 2.3;
(void)({ const Value t57384 = P15_31536; ({ const Value t57385[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31543)})})}), ({ const Value t57386[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57386, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31537))))}; invoke(t57384, NM(210), SITE(35798), t57385, uint32_t(3)); }); });
(void)({ const Value t57387 = P15_31536; ({ const Value t57388[] = {Value((-1.6)), Value((y_31543 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57389[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31538, undefined, t57389, uint32_t(1)); }), Value(true)}; invoke(t57387, NM(488), SITE(35799), t57388, uint32_t(6)); }); });
(void)({ const Value t57390 = P15_31536; ({ const Value t57391[] = {listed({listed({listed({Value(0.2), Value(y_31543)}), listed({Value(tip2_31542), Value(y_31543)})})}), ({ const Value t57392[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31538, undefined, t57392, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31537))))}; invoke(t57390, NM(210), SITE(35800), t57391, uint32_t(3)); }); });
(void)({ const double t57393 = 1.0; set(c2_31539, NM(290), Value(t57393), SITE(35801)); t57393; });
{ double e_31545 = 0.0;
for (; (e_31545 < 5.0); (e_31545 = (e_31545 + 1.0))) {
{
double a2_31546 = Jmod(({ double t57395 = (e_31545 / 5.0); (t57395 + (num(time_31540) * 2.0)); }), 1.0);
(void)({ const Value t57396 = P15_31536; ({ const Value t57397[] = {listed({listed({listed({Value((0.3 + (a2_31546 * (tip2_31542 - 0.3)))), Value((y_31543 - 0.1))}), listed({Value((0.4 + (a2_31546 * (tip2_31542 - 0.3)))), Value((y_31543 + 0.1))})})}), ({ const Value t57398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31538, undefined, t57398, uint32_t(1)); }), Value(1.0)}; invoke(t57396, NM(210), SITE(35802), t57397, uint32_t(3)); }); });
}
} }
(void)({ const Value t57399[] = {K2_31530, P15_31536, Value((tip2_31542 + 0.3)), Value((y_31543 - 0.6)), Value(1.5), m3_31537, i_31534, Value(6.0)}; call(G.dusty_3740, undefined, t57399, uint32_t(8)); });
(void)f3534(K2_31530, P15_31536, tip2_31542, y_31543, m3_31537, i_31534, 9.0);
(void)({ double t57403 = (num(X_31533) - 5.4); f3463(K2_31530, Value(t57403), Value((z_31535 - 0.1)), ({ Obj* t57400 = object(4); copyInto(t57400, ({ const Value t57401 = get(G.LOOKS3_3736, NM(1750), SITE(35803)); ({ const Value t57402[] = {Value(((num(i_31534) * 13.0) + 5.0))}; invoke(t57401, NM(256), SITE(35804), t57402, uint32_t(1)); }); })); t57400->put(NM(361), TX(1389)); t57400->put(NM(370), Value(1.0)); t57400->put(NM(80), Value(double(i32(num(i_31534)) & i32(31.0)))); Value{t57400}; }), MISSING); });
return undefined;
}
Value w3535(const Call& c) { (void)c;  return Value(f3535(c[0], c[1], c[2], c[3], c[4])); }
// function 118816
Value w3634(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32190 = c.fn->held_()[0];   
return ({ const Value t58993[] = {Value(std::tan(({ Value t58995 = ({ const Value t58994[] = {e_32190, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58994, uint32_t(3)); }); (num(t58995) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t58993, uint32_t(1)); });
}
// function 123418
Value w3842(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double w_33916 = num(c.fn->held_()[1]); const Value s2_33918 = c.fn->held_()[2];  Value K3_33936 = c[0]; Value P16_33937 = c[1]; 
return ({ const Value t62779[] = {K3_33936, P16_33937, add(a2_33915, Value((w_33916 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62780[] = {listed({TX(2428), TX(2406), TX(2429)}), ({ const Value t62781[] = {s2_33918, Value(9.0)}; call(G.hash_268, undefined, t62781, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62780, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3941, undefined, t62779, uint32_t(10)); });
}
// rock2 129511
Value f4064(Value sc_35616, Value L5_35617, Value out10_35618, double X_35619, double z_35620, Value side8_35621, double h4_35622, double wide4_35623, Value seed2_35624, bool sea_35625, Value put7_35626) { Globals& G = *now_; 
Value q2_35627 = ({ const Value t67024 = sc_35616; ({ const Value t67025[] = {Value(X_35619), out10_35618}; invoke(t67024, NM(178), SITE(41093), t67025, uint32_t(2)); }); }); double d0_35628 = ((z_35620 - 30.0) - num((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41094)) : Value((-num(get(q2_35627, NM(774), SITE(41095)))))))); Value y02_35629 = (sea_35625 ? Value(0.0) : ({ const Value t67026 = sc_35616; ({ const Value t67027[] = {q2_35627, side8_35621, add((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41096)) : get(q2_35627, NM(774), SITE(41097))), Value(d0_35628)), Value(X_35619)}; invoke(t67026, NM(775), SITE(41098), t67027, uint32_t(4)); }); })); double M7_35631 = 9.0; double lean6_35632 = ((num(f4065(Value(2.0), undefined, seed2_35624)) - 0.5) * 0.3); Value R6_35633 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35634 = ({ const Value t67028 = R6_35633; ({ const Value t67029[] = {Value(function(w4066, "", 2, {Value(M7_35631), Value(wide4_35623), Value(h4_35622), put7_35626, q2_35627, side8_35621, Value(d0_35628), y02_35629, Value(lean6_35632), seed2_35624}, 2))}; invoke(t67028, NM(16), SITE(41099), t67029, uint32_t(1)); }); });
Value green5_35635 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35636 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35637 = (sea_35625 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35648 = box(Value(0.0));
for (bool t67030 = false;; t67030 = true) { if (t67030) { e_35648 = box(e_35648->v); (e_35648->v = Value((num(e_35648->v) + 1.0)));
 } if (!({ Value t67031 = e_35648->v; less(t67031, Value((num(lengthOf(R6_35633, SITE(41100))) - 1.0)), 0); })) break;
{ Box* i_35649 = box(Value(0.0));
for (bool t67032 = false;; t67032 = true) { if (t67032) { i_35649 = box(i_35649->v); (i_35649->v = Value((num(i_35649->v) + 1.0)));
 } if (!less(i_35649->v, Value(M7_35631), 0)) break;
{
double k_35650 = Jmod(num(add(i_35649->v, Value(1.0))), M7_35631); double t_35651 = ((num(add(i_35649->v, Value(0.5))) / M7_35631) * 6.2832); Value wall6_35652 = ((equal(e_35648->v, Value(1.0)) || equal(e_35648->v, Value(2.0))) ? ({ const Value t67033[] = {Value(({ double t67037 = ({ double t67036 = ({ double t67034 = (0.54 + (0.34 * std::sin((t_35651 + (6.28 * num(f4065(Value(20.0), undefined, seed2_35624))))))); (t67034 + (0.26 * std::sin(((2.0 * t_35651) + (6.28 * num(f4065(Value(21.0), undefined, seed2_35624))))))); }); (t67036 + (0.16 * (num(({ Value t67035 = add(Value(22.0), e_35648->v); f4065(t67035, i_35649->v, seed2_35624); })) - 0.5))); }); (t67037 - ((num(e_35648->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t67033, uint32_t(1)); }) : Value((equal(e_35648->v, Value(3.0)) ? (0.1 * num(f4065(Value(26.0), i_35649->v, seed2_35624))) : 0.0))); bool bare6_35653 = less(wall6_35652, Value(0.5), 1); double sun_35654 = (0.84 + (0.22 * std::cos((((num(add(i_35649->v, Value(0.5))) / M7_35631) * 6.2832) + 1.9)))); Value c2_35655 = ({ const Value t67040 = (equal(e_35648->v, Value(0.0)) ? low9_35637 : ({ const Value t67038[] = {green5_35635, pale2_35636, ({ const Value t67039[] = {wall6_35652, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t67039, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t67038, uint32_t(3)); })); ({ const Value t67041[] = {Value(function(w4068, "", 1, {Value(sun_35654), Value(reinterpret_cast<uint64_t>(e_35648), 0), Value(reinterpret_cast<uint64_t>(i_35649), 0), seed2_35624}, 2))}; invoke(t67040, NM(16), SITE(41101), t67041, uint32_t(1)); }); });
(void)({ const Value t67042 = L5_35617; ({ const Value t67043[] = {({ Value t67044 = element(P15_35634, e_35648->v); element(t67044, i_35649->v); }), element(element(P15_35634, e_35648->v), k_35650), element(element(P15_35634, add(e_35648->v, Value(1.0))), k_35650), ({ Value t67045 = element(P15_35634, add(e_35648->v, Value(1.0))); element(t67045, i_35649->v); }), c2_35655, Value((bare6_35653 ? 16.0 : 4.0)), ({ Value t67046 = i_35649->v; f4069(num(t67046), (h4_35622 * num(element(element(R6_35633, e_35648->v), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67047 = add(i_35649->v, Value(1.0)); f4069(num(t67047), (h4_35622 * num(element(element(R6_35633, e_35648->v), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67048 = add(i_35649->v, Value(1.0)); f4069(num(t67048), (h4_35622 * num(element(element(R6_35633, add(e_35648->v, Value(1.0))), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67049 = i_35649->v; f4069(num(t67049), (h4_35622 * num(element(element(R6_35633, add(e_35648->v, Value(1.0))), 0.0))), wide4_35623, seed2_35624); })}; invoke(t67042, NM(767), SITE(41102), t67043, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// soft9 130049
double f4134(Value A3_36213, Value i_36214, Value j_36215, Value N8_36132) { 
Value q2_36216 = element(A3_36213, i_36214); double v_36217 = ({ double t68023 = (0.5 * num(element(q2_36216, j_36215))); (t68023 + (0.25 * num(({ Value t68022 = element(q2_36216, (num(j_36215) - 1.0)); add(t68022, element(q2_36216, add(j_36215, Value(1.0)))); })))); });
if ((!truthy(i_36214) || equal(i_36214, Value((num(N8_36132) - 1.0))))) {
return v_36217;
}
Value a2_36218 = element(A3_36213, (num(i_36214) - 1.0)); Value b_36219 = element(A3_36213, add(i_36214, Value(1.0)));
return ({ double t68028 = ((0.5 * v_36217) + (0.0625 * num(({ Value t68026 = ({ Value t68025 = ({ Value t68024 = element(a2_36218, (num(j_36215) - 1.0)); add(t68024, element(a2_36218, add(j_36215, Value(1.0)))); }); add(t68025, element(b_36219, (num(j_36215) - 1.0))); }); add(t68026, element(b_36219, add(j_36215, Value(1.0)))); })))); (t68028 + (0.125 * num(({ Value t68027 = element(a2_36218, j_36215); add(t68027, element(b_36219, j_36215)); })))); });
}
// facet 130317
Value f4216(Value p_36524, Value q2_36525, Value r4_36526, double bx4_36460, double bz_36461, Value Q6_36435, double dx_36455, double dz_36456) { Globals& G = *now_; 
Value u_36527 = listed({Value(({ Value t68499 = element(q2_36525, 0.0); (num(t68499) - num(element(p_36524, 0.0))); })), Value(({ Value t68500 = element(q2_36525, 1.0); (num(t68500) - num(element(p_36524, 1.0))); })), Value(({ Value t68501 = element(q2_36525, 2.0); (num(t68501) - num(element(p_36524, 2.0))); }))}); Value v_36528 = listed({Value(({ Value t68502 = element(r4_36526, 0.0); (num(t68502) - num(element(p_36524, 0.0))); })), Value(({ Value t68503 = element(r4_36526, 1.0); (num(t68503) - num(element(p_36524, 1.0))); })), Value(({ Value t68504 = element(r4_36526, 2.0); (num(t68504) - num(element(p_36524, 2.0))); }))}); double nx_36529 = ({ double t68507 = ({ Value t68505 = element(u_36527, 1.0); (num(t68505) * num(element(v_36528, 2.0))); }); (t68507 - ({ Value t68506 = element(u_36527, 2.0); (num(t68506) * num(element(v_36528, 1.0))); })); }); double ny_36530 = ({ double t68510 = ({ Value t68508 = element(u_36527, 2.0); (num(t68508) * num(element(v_36528, 0.0))); }); (t68510 - ({ Value t68509 = element(u_36527, 0.0); (num(t68509) * num(element(v_36528, 2.0))); })); }); double nz_36531 = ({ double t68513 = ({ Value t68511 = element(u_36527, 0.0); (num(t68511) * num(element(v_36528, 1.0))); }); (t68513 - ({ Value t68512 = element(u_36527, 1.0); (num(t68512) * num(element(v_36528, 0.0))); })); }); double l_36532 = ({ const double t68514 = Jhypot({nx_36529, ny_36530, nz_36531}); truthy(t68514) ? t68514 : 1.0; }); double s2_36533 = ((((nx_36529 * bx4_36460) + (nz_36531 * bz_36461)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68515[] = {Value((1.0 + (num(get(Q6_36435, NM(460), SITE(42278))) * ((0.42 * (((s2_36533 * ny_36530) / l_36532) - 0.28)) + (((0.3 * s2_36533) * ((nx_36529 * dx_36455) + (nz_36531 * dz_36456))) / l_36532))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68515, uint32_t(3)); });
}
// function 130541
Value w4238(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36815 = c[0]; 
return Value(((X_36798 > (num(get(q2_36815, NM(103), SITE(42559))) - 14.0)) && less(Value(X_36798), add(get(q2_36815, NM(101), SITE(42560)), Value(14.0)), 0)));
}
// p 131362
Value f4349(Value e_37605, double y_37606, double y02_37598, double r12_37603, double r0_37597, Value a2_37594, Value s2_37595, double o_37596) { 
double r4_37607 = ((y_37606 > y02_37598) ? r12_37603 : r0_37597);
return ({ const Value t70238[] = {add(s2_37595, Value((r4_37607 * std::cos(((num(add(e_37605, Value(0.5))) / 4.0) * M_PI))))), Value((o_37596 + (r4_37607 * std::sin(((num(add(e_37605, Value(0.5))) / 4.0) * M_PI))))), Value(y_37606)}; call(a2_37594, undefined, t70238, uint32_t(3)); });
}
// girth 132366
double f4406(Value p_38104) { 
return (2.75 + ((1.7 * (f4404(p_38104) + 2.95)) * 0.5));
}
// function 135262
Value w4521(const Call& c) { (void)c;   const Value w_38827 = c.fn->held_()[0];  Value q2_38981 = c[0]; 
return listed({({ Value t72374 = element(q2_38981, 0.0); add(t72374, get(get(w_38827, NM(457), SITE(44384)), NM(103), SITE(44385))); }), Value((-num(element(q2_38981, 1.0))))});
}
// function 137765
Value w4602(const Call& c) { (void)c;     Value s2_39684 = c[0]; 
return Value(((equal(get(s2_39684, NM(1870), SITE(45599)), TX(509)) || equal(get(s2_39684, NM(1870), SITE(45600)), TX(1990))) || equal(get(s2_39684, NM(1870), SITE(45601)), TX(2301))));
}
// aside4 139522
Value f4806(Value c2_40862, Value V5_40863, Value F6_40864, Value week2_40865) { Globals& G = *now_; 
Value key7_40866 = add(F6_40864, week2_40865);
Value l_40867 = ({ const Value t75712 = G.kept13_4598; ({ const Value t75713[] = {key7_40866}; invoke(t75712, NM(75), SITE(47117), t75713, uint32_t(1)); }); });
if (!truthy(l_40867)) {
{
if (less(get(G.kept13_4598, NM(111), SITE(47118)), Value(6.0), 1)) {
(void)({ const Value t75714 = G.kept13_4598; invoke(t75714, NM(478), SITE(47119), nullptr, uint32_t(0)); });
}
(void)(l_40867 = Value(array()));
for (Walk t75715(f4795(made(SHAPE(718), {F6_40864}), week2_40865)); t75715.next();) { Value q2_40868 = t75715.now();
{
Value K2_40869 = ({ const Value t75716[] = {Value(std::floor(({ Value t75717 = add(get(q2_40868, NM(481), SITE(47120)), Value(5.0)); (num(t75717) / G.G13_4390); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4400, t75716, uint32_t(3)); });
(void)({ const Value t75718 = q2_40868; ({ const Value t75719[] = {K2_40869, q2_40868}; invoke(t75718, NM(691), SITE(47121), t75719, uint32_t(2)); }); });
(void)({ const Value t75720 = get(K2_40869, NM(116), SITE(47122)); ({ const Value t75721[] = {Value(function(w4807, "", 2, {}, 2))}; invoke(t75720, NM(21), SITE(47123), t75721, uint32_t(1)); }); });
(void)({ const Value t75722 = l_40867; ({ const Value t75723[] = {made(SHAPE(720), {get(q2_40868, NM(481), SITE(47124)), get(q2_40868, NM(473), SITE(47125)), ({ const Value t75724 = get(K2_40869, NM(116), SITE(47126)); ({ const Value t75725[] = {Value(function(w4808, "", 2, {}, 2))}; invoke(t75724, NM(78), SITE(47127), t75725, uint32_t(1)); }); })})}; invoke(t75722, NM(2), SITE(47128), t75723, uint32_t(1)); }); });
}
}
(void)({ const Value t75726 = l_40867; ({ const Value t75727[] = {Value(function(w4809, "", 2, {}, 2))}; invoke(t75726, NM(78), SITE(47129), t75727, uint32_t(1)); }); });
(void)({ const Value t75728 = G.kept13_4598; ({ const Value t75729[] = {key7_40866, l_40867}; invoke(t75728, NM(76), SITE(47130), t75729, uint32_t(2)); }); });
}
}
for (Walk t75730(l_40867); t75730.next();) { Value q2_40876 = t75730.now();
{
Value x02_40877 = ({ const Value t75731 = V5_40863; ({ const Value t75732[] = {get(q2_40876, NM(481), SITE(47131))}; invoke(t75731, NM(481), SITE(47132), t75732, uint32_t(1)); }); });
if ((less(x02_40877, add(get(V5_40863, NM(526), SITE(47133)), Value(20.0)), 1) || less(x02_40877, Value(({ Value t75733 = get(V5_40863, NM(12), SITE(47134)); (num(t75733) - (9.0 * num(get(V5_40863, NM(302), SITE(47135))))); })), 0))) {
continue;
}

Value col_40881 = TX(2);
for (Walk t75734(get(q2_40876, NM(116), SITE(47136))); t75734.next();) { Value f3_40887 = t75734.now();
{
Value p_40888 = get(f3_40887, NM(124), SITE(47137)); Value k_40889 = ({ const Value t75735 = V5_40863; ({ const Value t75736[] = {get(f3_40887, NM(186), SITE(47138)), Value((less(get(q2_40876, NM(473), SITE(47139)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75735, NM(372), SITE(47140), t75736, uint32_t(2)); }); });
if (!equal(k_40889, col_40881)) {
{
if (truthy(col_40881)) {
(void)({ const Value t75737 = c2_40862; invoke(t75737, NM(204), SITE(47141), nullptr, uint32_t(0)); });
}
(void)({ const Value t75738 = (col_40881 = k_40889); set(c2_40862, NM(27), t75738, SITE(47142)); t75738; });
(void)({ const Value t75739 = c2_40862; invoke(t75739, NM(119), SITE(47143), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40887, NM(171), SITE(47144)))) {
{
double r4_40890 = ({ double t75742 = ({ double t75741 = (({ Value t75740 = element(element(p_40888, 1.0), 0.0); (num(t75740) - num(element(element(p_40888, 0.0), 0.0))); }) / 2.0); (t75741 * num(get(V5_40863, NM(302), SITE(47145)))); }); (t75742 * f4810(get(f3_40887, NM(473), SITE(47146)))); }); Value x_40891 = ({ double t75744 = (num(({ Value t75743 = element(element(p_40888, 0.0), 0.0); add(t75743, element(element(p_40888, 1.0), 0.0)); })) / 2.0); f4812(Value(t75744), get(f3_40887, NM(473), SITE(47147)), V5_40863, q2_40876); }); double y_40892 = ({ double t75746 = (num(({ Value t75745 = element(element(p_40888, 0.0), 1.0); add(t75745, element(element(p_40888, 2.0), 1.0)); })) / 2.0); f4811(Value(t75746), get(f3_40887, NM(473), SITE(47148)), V5_40863); });
(void)({ const Value t75747 = c2_40862; ({ const Value t75748[] = {add(x_40891, Value(r4_40890)), Value(y_40892)}; invoke(t75747, NM(326), SITE(47149), t75748, uint32_t(2)); }); });
(void)({ const Value t75749 = c2_40862; ({ const Value t75750[] = {x_40891, Value(y_40892), Value(r4_40890), Value(0.0), Value((M_PI * 2.0))}; invoke(t75749, NM(275), SITE(47150), t75750, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75751 = p_40888; ({ const Value t75752[] = {Value(function(w4813, "", 2, {c2_40862, V5_40863, q2_40876}, 2))}; invoke(t75751, NM(21), SITE(47151), t75752, uint32_t(1)); }); });
(void)({ const Value t75753 = c2_40862; invoke(t75753, NM(277), SITE(47152), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40881)) {
(void)({ const Value t75754 = c2_40862; invoke(t75754, NM(204), SITE(47153), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// at19 139865
Value f4853(Value X_41086, Value o_41087, Value h4_41088, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
Value p_41089 = f4852(X_41086, cache2_40971, sc_40964, S03_40968, out10_40966);
return listed({({ Value t76375 = get(p_41089, NM(7), SITE(47433)); add(t76375, Value((num(get(p_41089, NM(186), SITE(47434))) * num(o_41087)))); }), add(Value(({ Value t76376 = get(p_41089, NM(552), SITE(47435)); (num(t76376) - num(get(out10_40966, NM(8), SITE(47436)))); })), h4_41088), ({ Value t76377 = get(p_41089, NM(522), SITE(47437)); add(t76377, Value((num(get(p_41089, NM(126), SITE(47438))) * num(o_41087)))); })});
}
// P15 140194
Value f4872(Value e_41277, double i_41278, Value A3_41262, double X_41267) { Globals& G = *now_; 
return ({ const Value t76530 = get(A3_41262, NM(1565), SITE(47549)); ({ const Value t76531[] = {Value(X_41267), add(Value(G.MID3_4619), e_41277), ({ const Value t76532[] = {Value(i_41278)}; call(G.ROW6_4615, undefined, t76532, uint32_t(1)); })}; invoke(t76530, NM(1059), SITE(47550), t76531, uint32_t(3)); }); });
}
// function 140369
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41401 = c.fn->held_()[0];   
Value t_41414 = ({ const Value t76856 = gl_41401; ({ const Value t76857[] = {Value(256.0), Value(256.0)}; invoke(t76856, NM(1442), SITE(47815), t76857, uint32_t(2)); }); });
(void)({ const Value t76858 = gl_41401; ({ const Value t76859[] = {t_41414, call(G.canopy3_4641, undefined, nullptr, uint32_t(0))}; invoke(t76858, NM(204), SITE(47816), t76859, uint32_t(2)); }); });
return t_41414;
}
// function 140965
Value w4995(const Call& c) { (void)c;   const double M7_42069 = num(c.fn->held_()[0]); const double X_42062 = num(c.fn->held_()[1]); const double r4_42065 = num(c.fn->held_()[2]); const double z_42063 = num(c.fn->held_()[3]); const double b_42066 = num(c.fn->held_()[4]); const Value side8_42064 = c.fn->held_()[5]; const double y_42070 = num(c.fn->held_()[6]); const Value sc_41985 = c.fn->held_()[7]; const Value out10_41989 = c.fn->held_()[8];  Value __42075 = c[0]; Value i_42076 = c[1]; 
double g_42077 = ((num(i_42076) / M7_42069) * 6.2832); double x_42078 = (X_42062 + (r4_42065 * std::cos(g_42077))); double v_42079 = (z_42063 + ((b_42066 * std::sin(g_42077)) * (1.0 + (0.16 * std::sin(((g_42077 * 3.0) + X_42062)))))); Value q2_42080 = f4988(x_42078, Value(v_42079), side8_42064, sc_41985, out10_41989);
return listed({({ const Value t77726 = q2_42080; ({ const Value t77727[] = {add(get(q2_42080, NM(140), SITE(48332)), Value(y_42070))}; invoke(t77726, NM(472), SITE(48333), t77727, uint32_t(1)); }); }), Value(Jmod(x_42078, 4000.0)), Value((num(side8_42064) * v_42079))});
}
// function 140970
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_42072 = c.fn->held_()[0]; const Value k_42081 = c.fn->held_()[1];  Value q2_42088 = c[0]; Value e_42089 = c[1]; 
return ({ Value t77734 = ({ const Value t77733[] = {element(mid6_42072, e_42089), q2_42088, k_42081}; call(G.mix3_265, undefined, t77733, uint32_t(3)); }); add(t77734, Value((equal(e_42089, Value(1.0)) ? 0.05 : 0.0))); });
}
// edge8 144944
Value f5172(Value z_43020, Value n3_42820, Value us_43008, Value kind3_42832, Value Hd_42583, double zH_42585, Value own9_42557, Value bay4_42809, Value skin4_42831, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808) { 
double i_43021 = 0.0;
while ((({ double t79668 = i_43021; (t79668 < (num(n3_42820) - 2.0)); }) && less(element(us_43008, (i_43021 + 1.0)), z_43020, 0))) {
(i_43021 = (i_43021 + 1.0));
}
return (truthy(({ const Value t79675 = ({ const Value t79672 = ({ const bool t79669 = less(z_43020, element(us_43008, 0.0), 0); t79669 ? Value(t79669) : element(kind3_42832, i_43021); }); truthy(t79672) ? t79672 : ({ const Value t79671 = ({ const Value t79670 = Hd_42583; !truthy(t79670) ? t79670 : Value(less(z_43020, Value(zH_42585), 1)); }); !truthy(t79671) ? t79671 : Value(!truthy(own9_42557)); }); }); truthy(t79675) ? t79675 : ({ const Value t79674 = ({ const Value t79673 = bay4_42809; !truthy(t79673) ? t79673 : Value(less(z_43020, Value((num(element(bay4_42809, 0.0)) - 2.0)), 1)); }); !truthy(t79674) ? t79674 : Value(less(z_43020, element(bay4_42809, 1.0), 0)); }); })) ? null : Value(f5170(z_43020, skin4_42831, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)));
}
Value w5172(const Call& c) { (void)c; const Value n3_42820 = c.fn->held_()[0]; const Value us_43008 = c.fn->held_()[1]; const Value kind3_42832 = c.fn->held_()[2]; const Value Hd_42583 = c.fn->held_()[3]; const double zH_42585 = num(c.fn->held_()[4]); const Value own9_42557 = c.fn->held_()[5]; const Value bay4_42809 = c.fn->held_()[6]; const Value skin4_42831 = c.fn->held_()[7]; const Value O2_42803 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9]; Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42807 = c.fn->held_()[11]; const Value E2_42547 = c.fn->held_()[12]; Box* hem_42813 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42808 = c.fn->held_()[14]; return Value(f5172(c[0], n3_42820, us_43008, kind3_42832, Hd_42583, zH_42585, own9_42557, bay4_42809, skin4_42831, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808)); }
// spot7 145263
Value f5235(Value k_43488, Value h5_43489, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558) { 
Value i_43490 = ({ const Value t79858 = names6_43476; ({ const Value t79859[] = {Value(function(w5236, "", 1, {h5_43489}, 2))}; invoke(t79858, NM(686), SITE(49523), t79859, uint32_t(1)); }); });
if (less(i_43490, Value(0.0), 0)) {
{
(void)(i_43490 = lengthOf(names6_43476, SITE(49524)));
(void)({ const Value t79860 = names6_43476; ({ const Value t79861[] = {listed({h5_43489})}; invoke(t79860, NM(2), SITE(49525), t79861, uint32_t(1)); }); });
(void)({ const Value t79862 = h5_43489; set(c2_42569, NM(27), t79862, SITE(49526)); t79862; });
(void)({ const Value t79863 = c2_42569; ({ const Value t79864[] = {Value((78.0 + (num(i_43490) * 12.0))), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79863, NM(46), SITE(49527), t79864, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43490) * 12.0)) / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))});
}
// at19 145600
Value w5274(const Call& c) { (void)c;   const Value x_43633 = c.fn->held_()[0]; const Value d_43634 = c.fn->held_()[1];  Value a2_43638 = c[0]; Value b_43639 = c[1]; Value t80054 = c[2]; if (t80054.undef()) t80054 = Value(1.0); Value k_43640 = t80054; 
return listed({Value((num(add(x_43633, Value(((num(d_43634) * ({ double t80055 = (num(a2_43638) * 0.87); (t80055 + (num(b_43639) * 0.5)); })) * 0.76)))) * num(k_43640))), Value((((-7.4) + (({ double t80056 = (num(b_43639) * 0.87); (t80056 - (num(a2_43638) * 0.5)); }) * 0.76)) * num(k_43640)))});
}
// fork2 151229
Value f5347(Value x_44206, Value box11_44207, Value q2_44208) { Globals& G = *now_; 
Value B14_44209 = ({ Value t81180 = G.BIKES3_5018; element(t81180, get(q2_44208, NM(1146), SITE(50471))); });
if (!truthy(B14_44209)) {
return undefined;
}
const Value t81181 = q2_44208; needObject(t81181); Value f3_44210 = get(t81181, NM(116), SITE(50472)); Value hy2_44211 = get(t81181, NM(868), SITE(50473)); Value cx_44212 = ({ Value t81182 = get(box11_44207, NM(7), SITE(50474)); add(t81182, Value((num(get(box11_44207, NM(4), SITE(50475))) / 2.0))); }); double turn8_44213 = (num(({ const Value t81183[] = {({ const Value t81184 = get(q2_44208, NM(610), SITE(50476)); truthy(t81184) ? t81184 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp19_5017, undefined, t81183, uint32_t(3)); })) * 0.12); Value P15_44214 = Value(function(w5348, "P15", 3, {B14_44209, Value(turn8_44213), cx_44212, f3_44210, box11_44207, hy2_44211}, 2));


(void)({ const Value t81185 = x_44206; invoke(t81185, NM(35), SITE(50477), nullptr, uint32_t(0)); });
(void)({ const Value t81187 = ({ const Value t81186 = get(q2_44208, NM(375), SITE(50478)); !t81186.none() ? t81186 : Value(1.0); }); set(x_44206, NM(30), t81187, SITE(50479)); t81187; });
(void)({ const Value t81188 = x_44206; invoke(t81188, NM(119), SITE(50480), nullptr, uint32_t(0)); });
(void)({ const Value t81189 = x_44206; ({ const Value t81190[] = {get(box11_44207, NM(7), SITE(50481)), get(box11_44207, NM(8), SITE(50482)), get(box11_44207, NM(4), SITE(50483)), get(box11_44207, NM(140), SITE(50484))}; invoke(t81189, NM(120), SITE(50485), t81190, uint32_t(4)); }); });
(void)({ const Value t81191 = x_44206; invoke(t81191, NM(121), SITE(50486), nullptr, uint32_t(0)); });
(void)({ const Value t81192 = TX(225); set(x_44206, NM(303), t81192, SITE(50487)); t81192; });
double crown3_44219 = 90.0; double best2_44220 = 1000000000.0;
{ double a2_44249 = 40.0;
for (; (a2_44249 < 110.0); (void)(a2_44249 = (a2_44249 + 2.0))) {
{
const Value t81195 = listOf(({ Value t81194 = get(B14_44209, NM(61), SITE(50488)); f5353(t81194, a2_44249, B14_44209); })); Value h4_44250 = element(t81195, 0.0); Value z_44251 = element(t81195, 1.0); double y_44252 = ((num(get(B14_44209, NM(145), SITE(50489))) - num(h4_44250)) / num(z_44251));
if ((y_44252 < best2_44220)) {
{
(void)(best2_44220 = y_44252);
(void)(crown3_44219 = a2_44249);
}
}
}
} }
(void)({ Value t81196 = get(B14_44209, NM(61), SITE(50490)); Value t81197 = get(B14_44209, NM(4), SITE(50491)); double t81198 = crown3_44219; f5354(t81196, t81197, t81198, 178.0, f5349(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44208), MISSING, MISSING, x_44206, P15_44214, B14_44209); });
(void)({ Value t81199 = get(B14_44209, NM(61), SITE(50492)); Value t81200 = get(B14_44209, NM(4), SITE(50493)); double t81201 = crown3_44219; Value t81202 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44208); f5354(t81199, t81200, t81201, 178.0, t81202, 1.0, (num(get(B14_44209, NM(4), SITE(50494))) * 0.62), x_44206, P15_44214, B14_44209); });
(void)({ Value t81203 = get(B14_44209, NM(61), SITE(50495)); Value t81204 = get(B14_44209, NM(4), SITE(50496)); double t81205 = crown3_44219; Value t81206 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44208); f5354(t81203, t81204, t81205, 178.0, t81206, (-1.0), (num(get(B14_44209, NM(4), SITE(50497))) * 0.62), x_44206, P15_44214, B14_44209); });
{
double gap3_44253 = (truthy(get(B14_44209, NM(1989), SITE(50498))) ? 0.062 : 0.04); Value sharp_44254 = ({ const Value t81207[] = {Value((1.25 - (std::fabs(num(get(q2_44208, NM(296), SITE(50499)))) / 7.0)))}; call(G.clamp19_5017, undefined, t81207, uint32_t(1)); }); double step5_44255 = (((gap3_44253 / num(get(B14_44209, NM(61), SITE(50500)))) * 180.0) / M_PI); double o_44256 = Jmod(((({ double t81208 = Jmod(num(get(q2_44208, NM(103), SITE(50501))), (gap3_44253 * 10000.0)); (t81208 / num(get(B14_44209, NM(61), SITE(50502)))); }) * 180.0) / M_PI), step5_44255);
if (less(sharp_44254, Value(0.02), 1)) {
{
(void)({ const Value t81210 = ({ Value t81209 = (truthy(get(B14_44209, NM(1989), SITE(50503))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5349(t81209, (0.85 * num(sharp_44254)), q2_44208); }); set(x_44206, NM(289), t81210, SITE(50504)); t81210; });
{ double a2_44257 = ((crown3_44219 + step5_44255) - Jmod((Jmod(o_44256, step5_44255) + step5_44255), step5_44255));
for (; (a2_44257 < 176.0); (void)(a2_44257 = (a2_44257 + step5_44255))) {
{
double w_44258 = (num(get(B14_44209, NM(4), SITE(50505))) * 0.9); double c2_44259 = (num(get(B14_44209, NM(4), SITE(50506))) * 0.16); const Value t81213 = listOf(({ Value t81212 = get(B14_44209, NM(61), SITE(50507)); f5353(t81212, a2_44257, B14_44209); })); Value h4_44260 = element(t81213, 0.0); Value z_44261 = element(t81213, 1.0); const Value t81215 = listOf(({ Value t81214 = get(B14_44209, NM(61), SITE(50508)); f5353(t81214, (a2_44257 - (step5_44255 * 0.8)), B14_44209); })); Value h22_44262 = element(t81215, 0.0); Value z2_44263 = element(t81215, 1.0);
(void)({ const double t81216 = Jmax(1.0, (((truthy(get(B14_44209, NM(1989), SITE(50509))) ? 0.02 : 0.008) / num(z_44261)) * num(f3_44210))); set(x_44206, NM(290), Value(t81216), SITE(50510)); t81216; });
(void)({ const Value t81217 = x_44206; invoke(t81217, NM(119), SITE(50511), nullptr, uint32_t(0)); });
for (Walk t81218(listed({Value((-1.0)), Value(1.0)})); t81218.next();) { Value e_44264 = t81218.now();
{
(void)({ const Value t81219 = x_44206; ({ Arr* t81220 = array(1); spread(t81220, ({ const Value t81221[] = {Value((num(e_44264) * w_44258)), h4_44260, z_44261}; call(P15_44214, undefined, t81221, uint32_t(3)); })); const Value t81220r = invoke(t81219, NM(326), SITE(50512), t81220->a, uint32_t(t81220->n)); keep(t81220); t81220r; }); });
(void)({ const Value t81222 = x_44206; ({ Arr* t81223 = array(1); spread(t81223, ({ const Value t81224[] = {Value((num(e_44264) * c2_44259)), h22_44262, z2_44263}; call(P15_44214, undefined, t81224, uint32_t(3)); })); const Value t81223r = invoke(t81222, NM(276), SITE(50513), t81223->a, uint32_t(t81223->n)); keep(t81223); t81223r; }); });
}
}
(void)({ const Value t81225 = x_44206; invoke(t81225, NM(291), SITE(50514), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81226 = get(B14_44209, NM(61), SITE(50515)); double t81227 = (num(get(B14_44209, NM(4), SITE(50516))) * 0.12); double t81228 = crown3_44219; f5354(t81226, Value(t81227), t81228, 178.0, f5349(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44208), MISSING, MISSING, x_44206, P15_44214, B14_44209); });
}
if (truthy(get(q2_44208, NM(64), SITE(50517)))) {
{
Value w_44265 = (truthy(get(B14_44209, NM(681), SITE(50520))) ? element(get(B14_44209, NM(681), SITE(50518)), 2.0) : get(B14_44209, NM(4), SITE(50519))); const Value t81229 = listOf(f5353(get(B14_44209, NM(61), SITE(50521)), 176.0, B14_44209)); Value h4_44266 = element(t81229, 0.0); Value z_44267 = element(t81229, 1.0); Value l_44268 = ({ const Value t81230[] = {Value((-num(w_44265))), h4_44266, z_44267}; call(P15_44214, undefined, t81230, uint32_t(3)); }); Value r4_44269 = ({ const Value t81231[] = {w_44265, h4_44266, z_44267}; call(P15_44214, undefined, t81231, uint32_t(3)); }); Value y12_44270 = ({ Value t81232 = get(box11_44207, NM(8), SITE(50522)); add(t81232, get(box11_44207, NM(140), SITE(50523))); }); double y02_44271 = (({ Value t81233 = element(l_44268, 1.0); Jmin(num(t81233), num(element(r4_44269, 1.0))); }) - 14.0); double m3_44272 = (({ Value t81234 = element(r4_44269, 0.0); (num(t81234) - num(element(l_44268, 0.0))); }) * 0.22); Value g_44273 = ({ const Value t81235 = x_44206; ({ const Value t81236[] = {Value(0.0), Value(y02_44271), Value(0.0), Value((y02_44271 + 120.0))}; invoke(t81235, NM(301), SITE(50524), t81236, uint32_t(4)); }); });
(void)({ const Value t81237 = g_44273; ({ const Value t81238[] = {Value(0.0), f5349(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44208)}; invoke(t81237, NM(45), SITE(50525), t81238, uint32_t(2)); }); });
(void)({ const Value t81239 = g_44273; ({ const Value t81240[] = {Value(1.0), f5349(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44208)}; invoke(t81239, NM(45), SITE(50526), t81240, uint32_t(2)); }); });
(void)({ const Value t81241 = x_44206; invoke(t81241, NM(119), SITE(50527), nullptr, uint32_t(0)); });
(void)({ const Value t81242 = x_44206; ({ const Value t81243[] = {element(l_44268, 0.0), Value(y02_44271)}; invoke(t81242, NM(326), SITE(50528), t81243, uint32_t(2)); }); });
(void)({ const Value t81244 = x_44206; ({ const Value t81245[] = {element(r4_44269, 0.0), Value(y02_44271)}; invoke(t81244, NM(276), SITE(50529), t81245, uint32_t(2)); }); });
(void)({ const Value t81246 = x_44206; ({ const Value t81247[] = {add(element(r4_44269, 0.0), Value(m3_44272)), y12_44270}; invoke(t81246, NM(276), SITE(50530), t81247, uint32_t(2)); }); });
(void)({ const Value t81248 = x_44206; ({ const Value t81249[] = {Value((num(element(l_44268, 0.0)) - m3_44272)), y12_44270}; invoke(t81248, NM(276), SITE(50531), t81249, uint32_t(2)); }); });
(void)({ const Value t81250 = x_44206; invoke(t81250, NM(277), SITE(50532), nullptr, uint32_t(0)); });
(void)({ const Value t81251 = g_44273; set(x_44206, NM(27), t81251, SITE(50533)); t81251; });
(void)({ const Value t81252 = x_44206; invoke(t81252, NM(204), SITE(50534), nullptr, uint32_t(0)); });
}
}
Value body3_44221 = get(q2_44208, NM(6), SITE(50535));
if (truthy(get(B14_44209, NM(1989), SITE(50536)))) {
{
Value L5_44274 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44277 = f5355((-1.0), L5_44274, P15_44214); Value ri_44278 = ({ const Value t81253 = f5355(1.0, L5_44274, P15_44214); invoke(t81253, NM(59), SITE(50537), nullptr, uint32_t(0)); }); Value n0_44279 = ({ const Value t81254[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44214, undefined, t81254, uint32_t(3)); }); Value n12_44280 = ({ const Value t81255[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44214, undefined, t81255, uint32_t(3)); });
(void)({ const Value t81256 = x_44206; invoke(t81256, NM(119), SITE(50538), nullptr, uint32_t(0)); });
(void)({ const Value t81257 = x_44206; ({ Arr* t81258 = array(1); spread(t81258, element(le_44277, 0.0)); const Value t81258r = invoke(t81257, NM(326), SITE(50539), t81258->a, uint32_t(t81258->n)); keep(t81258); t81258r; }); });
(void)f5357(le_44277, x_44206);
(void)({ const Value t81259 = x_44206; ({ Arr* t81260 = array(3); spread(t81260, n0_44279); spread(t81260, n12_44280); spread(t81260, element(ri_44278, 0.0)); const Value t81260r = invoke(t81259, NM(338), SITE(50540), t81260->a, uint32_t(t81260->n)); keep(t81260); t81260r; }); });
(void)f5357(ri_44278, x_44206);
(void)({ const Value t81261 = x_44206; invoke(t81261, NM(277), SITE(50541), nullptr, uint32_t(0)); });
Value y02_44281 = element(({ const Value t81262[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44214, undefined, t81262, uint32_t(3)); }), 1.0); Value y12_44282 = element(({ const Value t81263[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44214, undefined, t81263, uint32_t(3)); }), 1.0); Value g_44283 = ({ const Value t81264 = x_44206; ({ const Value t81265[] = {Value(0.0), y02_44281, Value(0.0), y12_44282}; invoke(t81264, NM(301), SITE(50542), t81265, uint32_t(4)); }); });
(void)({ const Value t81266 = g_44283; ({ const Value t81267[] = {Value(0.0), f5349(f5351(body3_44221, Value(1.06)), MISSING, q2_44208)}; invoke(t81266, NM(45), SITE(50543), t81267, uint32_t(2)); }); });
(void)({ const Value t81268 = g_44283; ({ const Value t81269[] = {Value(0.5), f5349(f5351(body3_44221, Value(0.92)), MISSING, q2_44208)}; invoke(t81268, NM(45), SITE(50544), t81269, uint32_t(2)); }); });
(void)({ const Value t81270 = g_44283; ({ const Value t81271[] = {Value(1.0), f5349(f5351(body3_44221, Value(0.7)), MISSING, q2_44208)}; invoke(t81270, NM(45), SITE(50545), t81271, uint32_t(2)); }); });
(void)({ const Value t81272 = g_44283; set(x_44206, NM(27), t81272, SITE(50546)); t81272; });
(void)({ const Value t81273 = x_44206; invoke(t81273, NM(204), SITE(50547), nullptr, uint32_t(0)); });
(void)({ const Value t81274 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44208); set(x_44206, NM(289), t81274, SITE(50548)); t81274; });
(void)({ const double t81275 = 1.2; set(x_44206, NM(290), Value(t81275), SITE(50549)); t81275; });
(void)({ const Value t81276 = x_44206; invoke(t81276, NM(291), SITE(50550), nullptr, uint32_t(0)); });
(void)({ const Value t81277 = f5349(f5351(body3_44221, Value(0.55)), 0.8, q2_44208); set(x_44206, NM(289), t81277, SITE(50551)); t81277; });
(void)({ const double t81278 = 1.0; set(x_44206, NM(290), Value(t81278), SITE(50552)); t81278; });
for (Walk t81279(listed({Value((-1.0)), Value(1.0)})); t81279.next();) { Value e_44290 = t81279.now();
{
(void)({ const Value t81280 = x_44206; invoke(t81280, NM(119), SITE(50553), nullptr, uint32_t(0)); });
for (Walk t81281(L5_44274); t81281.next();) { const Value t81282 = listOf(t81281.now()); Value z_44291 = element(t81282, 0.0); Value w_44292 = element(t81282, 1.0); Value h4_44293 = element(t81282, 2.0);
(void)({ const Value t81283 = x_44206; ({ Arr* t81284 = array(1); spread(t81284, ({ const Value t81285[] = {Value(((num(e_44290) * num(w_44292)) * 0.5)), h4_44293, z_44291}; call(P15_44214, undefined, t81285, uint32_t(3)); })); const Value t81284r = invoke(t81283, NM(276), SITE(50554), t81284->a, uint32_t(t81284->n)); keep(t81284); t81284r; }); });
}
(void)({ const Value t81286 = x_44206; invoke(t81286, NM(291), SITE(50555), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81287 = listOf(get(B14_44209, NM(681), SITE(50556))); Value a1_44294 = element(t81287, 1.0); Value w_44295 = element(t81287, 2.0); Value up6_44296 = element(t81287, 3.0); Value r4_44297 = add(get(B14_44209, NM(61), SITE(50557)), up6_44296); Value base11_44298 = ({ const Value t81291 = get(B14_44209, NM(459), SITE(50558)); truthy(t81291) ? t81291 : (truthy(({ const Value t81290 = get(B14_44209, NM(498), SITE(50560)); !truthy(t81290) ? t81290 : Value(less(({ Value t81289 = ({ Value t81288 = element(body3_44221, 0.0); add(t81288, element(body3_44221, 1.0)); }); add(t81289, element(body3_44221, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44209, NM(498), SITE(50559)) : body3_44221); });
double a0_44299 = 90.0; double m3_44300 = 1000000000.0;
{ double a2_44308 = 40.0;
for (; (a2_44308 < 120.0); (void)(a2_44308 = (a2_44308 + 1.0))) {
{
const Value t81293 = listOf(f5353(r4_44297, a2_44308, B14_44209)); Value h4_44309 = element(t81293, 0.0); Value z_44310 = element(t81293, 1.0); double y_44311 = ((num(get(B14_44209, NM(145), SITE(50561))) - num(h4_44309)) / num(z_44310));
if ((y_44311 < m3_44300)) {
{
(void)(m3_44300 = y_44311);
(void)(a0_44299 = a2_44308);
}
}
}
} }
Value L5_44301 = Value(array()); Value R6_44302 = Value(array());
{ double a2_44312 = a0_44299;
for (; less(Value(a2_44312), a1_44294, 2); (void)(a2_44312 = (a2_44312 + 3.0))) {
{
const Value t81295 = listOf(f5353(r4_44297, a2_44312, B14_44209)); Value h4_44313 = element(t81295, 0.0); Value z_44314 = element(t81295, 1.0);
(void)({ const Value t81296 = L5_44301; ({ const Value t81297[] = {({ const Value t81298[] = {Value((-num(w_44295))), Value((num(h4_44313) - 0.022)), z_44314}; call(P15_44214, undefined, t81298, uint32_t(3)); })}; invoke(t81296, NM(2), SITE(50562), t81297, uint32_t(1)); }); });
(void)({ const Value t81299 = R6_44302; ({ const Value t81300[] = {({ const Value t81301[] = {w_44295, Value((num(h4_44313) - 0.022)), z_44314}; call(P15_44214, undefined, t81301, uint32_t(3)); })}; invoke(t81299, NM(2), SITE(50563), t81300, uint32_t(1)); }); });
}
} }
double wide4_44303 = (num(element(element(R6_44302, double(i32(num(lengthOf(R6_44302, SITE(50564)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44212)); Value g_44304 = ({ const Value t81302 = x_44206; ({ const Value t81303[] = {Value((num(cx_44212) - wide4_44303)), Value(0.0), add(cx_44212, Value(wide4_44303)), Value(0.0)}; invoke(t81302, NM(301), SITE(50565), t81303, uint32_t(4)); }); });
for (Walk t81304(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81304.next();) { const Value t81305 = listOf(t81304.now()); Value t_44315 = element(t81305, 0.0); Value k_44316 = element(t81305, 1.0);
(void)({ const Value t81306 = g_44304; ({ const Value t81307[] = {t_44315, f5349(f5351(base11_44298, k_44316), MISSING, q2_44208)}; invoke(t81306, NM(45), SITE(50566), t81307, uint32_t(2)); }); });
}
Value tip2_44305 = ({ Arr* t81308 = array(2); t81308->push(Value(0.0)); spread(t81308, f5353(r4_44297, a0_44299, B14_44209)); const Value t81308r = call(P15_44214, undefined, t81308->a, uint32_t(t81308->n)); keep(t81308); t81308r; }); Value e_44306 = element(R6_44302, 0.0);
(void)({ const Value t81309 = x_44206; invoke(t81309, NM(119), SITE(50567), nullptr, uint32_t(0)); });
(void)({ const Value t81310 = x_44206; ({ Arr* t81311 = array(1); spread(t81311, element(L5_44301, (num(lengthOf(L5_44301, SITE(50568))) - 1.0))); const Value t81311r = invoke(t81310, NM(326), SITE(50569), t81311->a, uint32_t(t81311->n)); keep(t81311); t81311r; }); });
{ double n3_44317 = (num(lengthOf(L5_44301, SITE(50570))) - 1.0);
for (; (n3_44317 >= 0.0); (n3_44317 = (n3_44317 - 1.0))) {
(void)({ const Value t81313 = x_44206; ({ Arr* t81314 = array(1); spread(t81314, element(L5_44301, n3_44317)); const Value t81314r = invoke(t81313, NM(276), SITE(50571), t81314->a, uint32_t(t81314->n)); keep(t81314); t81314r; }); });
} }
(void)({ const Value t81315 = x_44206; ({ Arr* t81316 = array(5); t81316->push(({ Value t81318 = element(element(L5_44301, 0.0), 0.0); add(t81318, Value((({ Value t81317 = element(tip2_44305, 0.0); (num(t81317) - num(element(element(L5_44301, 0.0), 0.0))); }) * 0.1))); })); t81316->push(({ Value t81320 = element(tip2_44305, 1.0); add(t81320, Value((({ Value t81319 = element(e_44306, 1.0); (num(t81319) - num(element(tip2_44305, 1.0))); }) * 0.25))); })); t81316->push(Value(({ Value t81322 = element(tip2_44305, 0.0); (num(t81322) - (({ Value t81321 = element(e_44306, 0.0); (num(t81321) - num(element(tip2_44305, 0.0))); }) * 0.55)); }))); t81316->push(element(tip2_44305, 1.0)); spread(t81316, tip2_44305); const Value t81316r = invoke(t81315, NM(338), SITE(50572), t81316->a, uint32_t(t81316->n)); keep(t81316); t81316r; }); });
(void)({ const Value t81323 = x_44206; ({ Arr* t81324 = array(5); t81324->push(({ Value t81326 = element(tip2_44305, 0.0); add(t81326, Value((({ Value t81325 = element(e_44306, 0.0); (num(t81325) - num(element(tip2_44305, 0.0))); }) * 0.55))); })); t81324->push(element(tip2_44305, 1.0)); t81324->push(Value(({ Value t81328 = element(e_44306, 0.0); (num(t81328) - (({ Value t81327 = element(e_44306, 0.0); (num(t81327) - num(element(tip2_44305, 0.0))); }) * 0.1)); }))); t81324->push(({ Value t81330 = element(tip2_44305, 1.0); add(t81330, Value((({ Value t81329 = element(e_44306, 1.0); (num(t81329) - num(element(tip2_44305, 1.0))); }) * 0.25))); })); spread(t81324, e_44306); const Value t81324r = invoke(t81323, NM(338), SITE(50573), t81324->a, uint32_t(t81324->n)); keep(t81324); t81324r; }); });
for (Walk t81331(R6_44302); t81331.next();) { Value q3_44318 = t81331.now();
(void)({ const Value t81332 = x_44206; ({ Arr* t81333 = array(1); spread(t81333, q3_44318); const Value t81333r = invoke(t81332, NM(276), SITE(50574), t81333->a, uint32_t(t81333->n)); keep(t81333); t81333r; }); });
}
(void)({ const Value t81334 = x_44206; invoke(t81334, NM(277), SITE(50575), nullptr, uint32_t(0)); });
(void)({ const Value t81335 = g_44304; set(x_44206, NM(27), t81335, SITE(50576)); t81335; });
(void)({ const Value t81336 = x_44206; invoke(t81336, NM(204), SITE(50577), nullptr, uint32_t(0)); });
(void)({ const Value t81337 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44208); set(x_44206, NM(289), t81337, SITE(50578)); t81337; });
(void)({ const double t81338 = 1.2; set(x_44206, NM(290), Value(t81338), SITE(50579)); t81338; });
(void)({ const Value t81339 = x_44206; invoke(t81339, NM(291), SITE(50580), nullptr, uint32_t(0)); });
Value sh4_44307 = ({ const Value t81340 = x_44206; ({ const Value t81341[] = {Value(0.0), element(tip2_44305, 1.0), Value(0.0), ({ Value t81344 = element(tip2_44305, 1.0); add(t81344, Value((({ Value t81343 = ({ Value t81342 = get(box11_44207, NM(8), SITE(50581)); add(t81342, get(box11_44207, NM(140), SITE(50582))); }); (num(t81343) - num(element(tip2_44305, 1.0))); }) * 0.6))); })}; invoke(t81340, NM(301), SITE(50583), t81341, uint32_t(4)); }); });
(void)({ const Value t81345 = sh4_44307; ({ const Value t81346[] = {Value(0.0), TX(2771)}; invoke(t81345, NM(45), SITE(50584), t81346, uint32_t(2)); }); });
(void)({ const Value t81347 = sh4_44307; ({ const Value t81348[] = {Value(0.35), TX(2772)}; invoke(t81347, NM(45), SITE(50585), t81348, uint32_t(2)); }); });
(void)({ const Value t81349 = sh4_44307; ({ const Value t81350[] = {Value(1.0), TX(2773)}; invoke(t81349, NM(45), SITE(50586), t81350, uint32_t(2)); }); });
(void)({ const Value t81351 = sh4_44307; set(x_44206, NM(27), t81351, SITE(50587)); t81351; });
(void)({ const Value t81352 = x_44206; invoke(t81352, NM(204), SITE(50588), nullptr, uint32_t(0)); });
(void)({ const Value t81353 = f5349(f5351(base11_44298, Value(0.45)), 0.7, q2_44208); set(x_44206, NM(289), t81353, SITE(50589)); t81353; });
(void)({ const double t81354 = 1.0; set(x_44206, NM(290), Value(t81354), SITE(50590)); t81354; });
for (Walk t81355(listed({Value((-1.0)), Value(1.0)})); t81355.next();) { Value s2_44319 = t81355.now();
{
(void)({ const Value t81356 = x_44206; invoke(t81356, NM(119), SITE(50591), nullptr, uint32_t(0)); });
{ double a2_44320 = (a0_44299 + 3.0);
for (; less(Value(a2_44320), a1_44294, 2); (void)(a2_44320 = (a2_44320 + 3.0))) {
{
const Value t81358 = listOf(f5353(r4_44297, a2_44320, B14_44209)); Value h4_44321 = element(t81358, 0.0); Value z_44322 = element(t81358, 1.0);
(void)({ const Value t81359 = x_44206; ({ Arr* t81360 = array(1); spread(t81360, ({ const Value t81361[] = {Value(((num(s2_44319) * num(w_44295)) * 0.86)), Value((num(h4_44321) - 0.014)), z_44322}; call(P15_44214, undefined, t81361, uint32_t(3)); })); const Value t81360r = invoke(t81359, NM(276), SITE(50592), t81360->a, uint32_t(t81360->n)); keep(t81360); t81360r; }); });
}
} }
(void)({ const Value t81362 = x_44206; invoke(t81362, NM(291), SITE(50593), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81363 = x_44206; invoke(t81363, NM(40), SITE(50594), nullptr, uint32_t(0)); });
return undefined;
}
// table11 156096
Value w5394(const Call& c) { (void)c;     Value t_44636 = c[0]; Value r4_44637 = restArgs(c, 1); 
Value s2_44638 = ({ const Value t82114 = r4_44637; ({ const Value t82115[] = {TX(2)}; invoke(t82114, NM(17), SITE(51060), t82115, uint32_t(1)); }); });
return (truthy(s2_44638) ? glue({TX(2858), t_44636, TX(2859), s2_44638, TX(2860)}) : TX(2));
}
// function 156114
Value w5399(const Call& c) { (void)c;   const Value fun_44643 = c.fn->held_()[0];  Value c2_44648 = c[0]; 
return Value(!f5398(c2_44648));
}
// car3 165632
Value f5514(Value q2_45466) { Globals& G = *now_; 
return (truthy(({ const Value t83678 = get(q2_45466, NM(1146), SITE(52267)); !truthy(t83678) ? t83678 : Value(!truthy(get(q2_45466, NM(1077), SITE(52268)))); })) ? glue({TX(2964), ({ const Value t83677[] = {get(q2_45466, NM(1146), SITE(52266))}; call(G.esc2_5497, undefined, t83677, uint32_t(1)); }), TX(2965)}) : TX(2));
}
// function 165653
Value w5521(const Call& c) { (void)c;   const double flip4_45478 = num(c.fn->held_()[0]); const Value b_45477 = c.fn->held_()[1];  const Value t83733 = listOf(c[0]); Value p_45497 = element(t83733, 0.0); Value q2_45498 = element(t83733, 1.0); 
return listed({Value((50.0 + ({ double t83735 = (flip4_45478 * ({ double t83734 = (num(p_45497) - num(get(b_45477, NM(117), SITE(52320)))); (t83734 - (num(get(b_45477, NM(4), SITE(52321))) / 2.0)); })); (t83735 * num(get(b_45477, NM(116), SITE(52322)))); }))), Value((24.0 + ({ double t83737 = (flip4_45478 * ({ double t83736 = (num(q2_45498) - num(get(b_45477, NM(174), SITE(52323)))); (t83736 - (num(get(b_45477, NM(140), SITE(52324))) / 2.0)); })); (t83737 * num(get(b_45477, NM(116), SITE(52325)))); })))});
}
// mine7 171823
Value f5628(Value x_45971, Box* FAULTS2_45662) { 
return ({ const Value t84749 = listed({TX(3028), TX(3029)}); ({ const Value t84750[] = {get(element(FAULTS2_45662->v, get(x_45971, NM(116), SITE(53359))), NM(1946), SITE(53360))}; invoke(t84749, NM(443), SITE(53361), t84750, uint32_t(1)); }); });
}
Value w5628(const Call& c) { (void)c; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5628(c[0], FAULTS2_45662)); }
// scene3 173184
Value f5703(Value s2_46194, Value id_46195, Box* ctx_46080, Value text2_46089, Box* n3_46079, Value D11_46078, Value run9_46081) { Globals& G = *now_; 
Value x_46196 = f5695(s2_46194, n3_46079, D11_46078); Value c2_46197 = element(G.SCENES_5718, id_46195); Value a2_46198 = ({ Value t85282; t85282 = ({ const Value t85283 = c2_46197; const Value t85284 = get(t85283, NM(751), SITE(53882)); if (t85284.none()) goto L85281; ({ const Value t85285[] = {x_46196}; call(t85284, t85283, t85285, uint32_t(1)); }); }); L85281: t85282; });
return ({ Obj* t85286 = object(4); copyInto(t85286, f5702(s2_46194, id_46195, ctx_46080, run9_46081, n3_46079, D11_46078)); t85286->put(NM(2041), ({ const Value t85292 = ({ Value t85288; t85288 = ({ const Value t85289 = c2_46197; const Value t85290 = get(t85289, NM(2041), SITE(53883)); if (t85290.none()) goto L85287; ({ const Value t85291[] = {x_46196}; call(t85290, t85289, t85291, uint32_t(1)); }); }); L85287: t85288; }); truthy(t85292) ? t85292 : Value(object()); })); t85286->put(NM(210), ({ const Value t85293 = c2_46197; ({ const Value t85294[] = {x_46196}; invoke(t85293, NM(210), SITE(53884), t85294, uint32_t(1)); }); })); t85286->put(NM(751), (truthy(a2_46198) ? made(SHAPE(884), {element(a2_46198, 0.0), ({ const Value t85295 = element(a2_46198, 1.0); ({ const Value t85296[] = {Value(function(w5704, "", 1, {}, 2))}; invoke(t85295, NM(16), SITE(53885), t85296, uint32_t(1)); }); })}) : null)); Value{t85286}; });
}
Value w5703(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_46089 = c.fn->held_()[1]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46078 = c.fn->held_()[3]; const Value run9_46081 = c.fn->held_()[4]; return Value(f5703(c[0], c[1], ctx_46080, text2_46089, n3_46079, D11_46078, run9_46081)); }
// useCars2 173674
Value f5763(Value list5_46406, Value mixed_46407) { Globals& G = *now_; if (missing(mixed_46407)) mixed_46407 = Value(array()); 
(void)(G.T5_5772 = ({ const Value t85772 = global(NM(50), SITE(54364)); ({ const Value t85773[] = {({ const Value t85777 = ({ const Value t85775 = ({ Arr* t85774 = array(2); spread(t85774, list5_46406); spread(t85774, mixed_46407); Value{t85774}; }); ({ const Value t85776[] = {G.withShort_8238}; invoke(t85775, NM(16), SITE(54365), t85776, uint32_t(1)); }); }); ({ const Value t85778[] = {Value(function(w5764, "", 1, {}, 2))}; invoke(t85777, NM(16), SITE(54366), t85778, uint32_t(1)); }); })}; invoke(t85772, NM(1388), SITE(54367), t85773, uint32_t(1)); }); }));
for (Keys t85779(G.LATER2_5768); t85779.next();) { Value i_46412 = t85779.now();
if (truthy(element(G.T5_5772, i_46412))) {
{
(void)({ Value t85781 = G.CARS6_5767; ({ const Value t85780 = element(G.LATER2_5768, i_46412); put(t85781, i_46412, t85780); t85780; }); });
Value g_46413 = ({ Value t85783; t85783 = ({ const Value t85785 = ({ Value t85784 = G.GROUPS2_5805; element(t85784, element(G.LATERGROUP_5770, i_46412)); }); if (t85785.none()) goto L85782; get(t85785, NM(1516), SITE(54368)); }); L85782: t85783; });
if (truthy(({ const Value t85788 = g_46413; !truthy(t85788) ? t85788 : Value(!truthy(({ const Value t85786 = g_46413; ({ const Value t85787[] = {Value(num(i_46412))}; invoke(t85786, NM(443), SITE(54369), t85787, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85789 = g_46413; ({ const Value t85790[] = {Value(num(i_46412))}; invoke(t85789, NM(2), SITE(54370), t85790, uint32_t(1)); }); });
}
}
}
}
for (Keys t85791(G.LATERGUESTS_5769); t85791.next();) { Value i_46414 = t85791.now();
if (truthy(element(G.T5_5772, i_46414))) {
(void)({ Value t85793 = G.GUESTS_5771; ({ const Value t85792 = element(G.LATERGUESTS_5769, i_46414); put(t85793, i_46414, t85792); t85792; }); });
}
}
for (Walk t85794(mixed_46407); t85794.next();) { const Value t85795 = t85794.now(); needObject(t85795); Value i_46415 = get(t85795, NM(532), SITE(54371));
{
Value b_46416 = ({ Value t85797 = G.CARS6_5767; element(t85797, ({ const Value t85796[] = {i_46415}; call(G.bodyOf_127, undefined, t85796, uint32_t(1)); })); }); Value k_46417 = ({ const Value t85798[] = {i_46415}; call(G.kitOf_132, undefined, t85798, uint32_t(1)); }); Value q2_46418 = element(G.KITS_130, k_46417); bool d_46419 = !truthy(q2_46418);
if (!truthy(b_46416)) {
continue;
}
double more8_46420 = (truthy(({ Value t85801; t85801 = ({ const Value t85802 = q2_46418; if (t85802.none()) goto L85800; get(t85802, NM(2276), SITE(54373)); }); L85800: t85801; })) ? ((-num(get(b_46416, NM(2262), SITE(54372)))) * 0.4) : (truthy(q2_46418) ? Jround((num(({ const Value t85799[] = {k_46417}; call(G.partsOf2_5707, undefined, t85799, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46421 = ({ Value t85804; t85804 = ({ const Value t85805 = q2_46418; if (t85805.none()) goto L85803; get(t85805, NM(1502), SITE(54374)); }); L85803: t85804; }); bool keep4_46422 = equal(({ Value t85807; t85807 = ({ const Value t85808 = q2_46418; if (t85808.none()) goto L85806; get(t85808, NM(1316), SITE(54375)); }); L85806: t85807; }), i_46415);
(void)({ const Value t85809 = global(NM(50), SITE(54376)); ({ const Value t85810[] = {G.CARS6_5767, i_46415, made(SHAPE(904), {Value(false), Value(true), (d_46419 ? ({ const Value t85811[] = {get(b_46416, NM(2261), SITE(54377)), Value((num(get(b_46416, NM(2262), SITE(54378))) * 0.3)), get(b_46416, NM(2149), SITE(54379)), get(b_46416, NM(488), SITE(54380)), get(b_46416, NM(2279), SITE(54381)), get(b_46416, NM(2151), SITE(54382)), get(b_46416, NM(995), SITE(54383)), Value(9.0), get(b_46416, NM(652), SITE(54384)), get(b_46416, NM(83), SITE(54385)), get(b_46416, NM(459), SITE(54386)), get(b_46416, NM(785), SITE(54387)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85811, uint32_t(14)); }) : ({ const Value t85812[] = {add(get(b_46416, NM(2261), SITE(54388)), Value(more8_46420)), add(get(b_46416, NM(2262), SITE(54389)), Value(more8_46420)), get(x_46421, NM(2149), SITE(54390)), (keep4_46422 ? (truthy(({ Value t85814; t85814 = get(({ const Value t85817 = ({ const Value t85815 = get(q2_46418, NM(885), SITE(54393)); ({ const Value t85816[] = {Value(function(w5768, "", 1, {}, 2))}; invoke(t85815, NM(208), SITE(54394), t85816, uint32_t(1)); }); }); if (t85817.none()) goto L85813; get(t85817, NM(400), SITE(54395)); }), NM(2200), SITE(54396)); L85813: t85814; })) ? Value(Jround((num(get(x_46421, NM(488), SITE(54391))) * 0.6))) : get(b_46416, NM(488), SITE(54392))) : get(x_46421, NM(488), SITE(54397))), get(x_46421, NM(2279), SITE(54398)), get(x_46421, NM(2151), SITE(54399)), get(b_46416, NM(995), SITE(54400)), Value(9.0), get(b_46416, NM(652), SITE(54401)), get(b_46416, NM(83), SITE(54402)), get(b_46416, NM(459), SITE(54403)), get(x_46421, NM(785), SITE(54404)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85812, uint32_t(14)); }))})}; invoke(t85809, NM(1618), SITE(54405), t85810, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46407, SITE(54406)))) {
(void)({ Value t85823 = G.GROUPS2_5805; ({ const Value t85822 = made(SHAPE(905), {TX(3343), ({ const Value t85820 = ({ const Value t85818 = mixed_46407; ({ const Value t85819[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t85818, NM(70), SITE(54407), t85819, uint32_t(1)); }); }); ({ const Value t85821[] = {Value(function(w5770, "", 1, {}, 2))}; invoke(t85820, NM(16), SITE(54408), t85821, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85823, NM(2280), t85822, SITE(54409)); t85822; }); });
}
return undefined;
}
// function 174164
Value w5804(const Call& c) { (void)c;   const Value s2_46564 = c.fn->held_()[0]; const Value now5_46566 = c.fn->held_()[1];  Value id_46571 = c[0]; 
return Value(less(get(element(get(s2_46564, NM(2181), SITE(54762)), id_46571), NM(143), SITE(54763)), now5_46566, 2));
}
// function 175602
Value w5880(const Call& c) { (void)c;     Value l_46837 = c[0]; 
return Value((equal(get(l_46837, NM(473), SITE(55591)), Value(2.0)) && !truthy(get(l_46837, NM(127), SITE(55592)))));
}
// go4 175786
Value f5906(Value id_46914, Value e_46910, Value s2_46909) { Globals& G = *now_; 
Value f3_46915 = ({ const Value t87515[] = {e_46910, id_46914}; call(G.fieldOf_5981, undefined, t87515, uint32_t(2)); }); Value p_46916 = ({ const Value t87516[] = {s2_46909, id_46914}; call(G.person5_5875, undefined, t87516, uint32_t(2)); });
return ({ const Value t87517[] = {s2_46909, id_46914, get(e_46910, NM(1458), SITE(55912)), made(SHAPE(954), {({ const Value t87518 = get(e_46910, NM(2305), SITE(55913)); !truthy(t87518) ? t87518 : Value(!truthy(get(e_46910, NM(211), SITE(55914)))); }), Value((truthy(f3_46915) ? ({ double t87529 = ({ double t87523 = ({ Value t87521 = ({ Value t87520 = get(({ Value t87519 = G.T5_5772; element(t87519, get(f3_46915, NM(532), SITE(55915))); }), NM(2022), SITE(55916)); element(t87520, get(e_46910, NM(1458), SITE(55917))); }); (num(t87521) * num(get(f3_46915, NM(152), SITE(55918)))); }); (t87523 * num(({ const Value t87522[] = {s2_46909, e_46910, get(f3_46915, NM(532), SITE(55919)), get(e_46910, NM(1458), SITE(55920))}; call(G.flatK_5862, undefined, t87522, uint32_t(4)); }))); }); (t87529 / ({ double t87528 = ({ Value t87526 = ({ Value t87525 = get(({ Value t87524 = G.T5_5772; element(t87524, get(p_46916, NM(532), SITE(55921))); }), NM(2022), SITE(55922)); element(t87525, get(e_46910, NM(1458), SITE(55923))); }); (num(t87526) * num(get(p_46916, NM(442), SITE(55924)))); }); (t87528 * num(({ const Value t87527[] = {s2_46909, e_46910, get(p_46916, NM(532), SITE(55925)), get(e_46910, NM(1458), SITE(55926))}; call(G.flatK_5862, undefined, t87527, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8310, undefined, t87517, uint32_t(4)); });
}
// function 175794
Value w5908(const Call& c) { (void)c;   const Value car3_46918 = c.fn->held_()[0];  Value q2_46923 = c[0]; 
return Value(({ Value t87581 = get(q2_46923, NM(80), SITE(55983)); equal(t87581, get(car3_46918, NM(80), SITE(55984))); }));
}
// wearRun 175968
Value f5919(Value s2_46966, Value e_46967, Value car3_46968, Value res_46969, Value start3_46970, Value notes_46971) { Globals& G = *now_; 
Value c2_46972 = ({ const Value t87832 = ({ Value t87831 = G.CARS6_5767; element(t87831, get(car3_46968, NM(532), SITE(56305))); }); truthy(t87832) ? t87832 : made(SHAPE(969), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46973 = ({ double t87841 = ({ double t87840 = ({ double t87838 = Jpow(({ Value t87836 = ({ Value t87834 = get(({ Value t87833 = G.T5_5772; element(t87833, get(car3_46968, NM(532), SITE(56306))); }), NM(2022), SITE(56307)); element(t87834, get(e_46967, NM(1458), SITE(56308))); }); (num(t87836) / num(element(get(({ Value t87835 = G.T5_5772; element(t87835, get(car3_46968, NM(532), SITE(56309))); }), NM(2022), SITE(56310)), 2.0))); }), 0.7); (t87838 * num(({ Value t87837 = G.LEVELWEAR_5807; element(t87837, get(s2_46966, NM(677), SITE(56311))); }))); }); (t87840 * num(({ const Value t87839[] = {car3_46968}; call(G.spare3_5892, undefined, t87839, uint32_t(1)); }))); }); (t87841 * (truthy(get(e_46967, NM(2074), SITE(56312))) ? 0.8 : 1.0)); }); Value ty_46974 = ({ Value t87842 = G.TYRES2_5786; element(t87842, get(get(car3_46968, NM(1845), SITE(56313)), NM(83), SITE(56314))); }); Value out10_46976 = made(SHAPE(970), {Value(false), TX(2)}); double newEng_46977 = (less(get(car3_46968, NM(1628), SITE(56315)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46978 = f5920(TX(1567), get(res_46969, NM(2001), SITE(56316)), start3_46970); double dB_46979 = f5920(TX(3006), get(res_46969, NM(2008), SITE(56317)), start3_46970); double dT_46980 = f5920(TX(3303), get(res_46969, NM(1845), SITE(56318)), start3_46970);
(void)({ const double t87852 = Jmax(0.0, ({ double t87851 = (num(get(car3_46968, NM(2001), SITE(56319))) - dE_46978); (t87851 - ({ double t87850 = (({ double t87848 = ({ double t87846 = ({ double t87844 = (num(get(c2_46972, NM(785), SITE(56320))) * k_46973); (t87844 * num(({ const Value t87843[] = {car3_46968, TX(3028)}; call(G.wearOf_5839, undefined, t87843, uint32_t(2)); }))); }); (t87846 * num(({ const Value t87845[] = {car3_46968}; call(G.mixWear_5852, undefined, t87845, uint32_t(1)); }))); }); (t87848 * num(({ const Value t87847 = get(car3_46968, NM(2153), SITE(56321)); truthy(t87847) ? t87847 : Value(1.0); }))); }) * newEng_46977); (t87850 * (truthy(({ const Value t87849 = get(e_46967, NM(1445), SITE(56322)); !truthy(t87849) ? t87849 : Value(!truthy(get(e_46967, NM(2355), SITE(56323)))); })) ? 1.5 : 1.0)); })); })); set(car3_46968, NM(2001), Value(t87852), SITE(56324)); t87852; });
(void)({ const double t87856 = Jmax(0.0, ({ double t87855 = (num(get(car3_46968, NM(2008), SITE(56325))) - dB_46979); (t87855 - ({ double t87854 = ((0.38 * k_46973) * num(get(ty_46974, NM(2379), SITE(56326)))); (t87854 * num(({ const Value t87853[] = {car3_46968, TX(178)}; call(G.wearOf_5839, undefined, t87853, uint32_t(2)); }))); })); })); set(car3_46968, NM(2008), Value(t87856), SITE(56327)); t87856; });
(void)({ const double t87858 = Jmax(0.0, ({ Value t87857 = get(car3_46968, NM(2152), SITE(56328)); (num(t87857) - ((0.85 * k_46973) * num(get(ty_46974, NM(2379), SITE(56329))))); })); set(car3_46968, NM(2152), Value(t87858), SITE(56330)); t87858; });
if (truthy(get(c2_46972, NM(2151), SITE(56331)))) {
(void)({ const double t87859 = Jmax(0.0, (num(get(car3_46968, NM(2154), SITE(56332))) - (0.35 * k_46973))); set(car3_46968, NM(2154), Value(t87859), SITE(56333)); t87859; });
}
if (truthy(get(res_46969, NM(2154), SITE(56334)))) {
(void)({ const double t87860 = 0.0; set(car3_46968, NM(2154), Value(t87860), SITE(56335)); t87860; });
}
(void)({ Value t87863 = get(car3_46968, NM(1845), SITE(56340)); ({ const double t87862 = (truthy(get(res_46969, NM(2260), SITE(56339))) ? 0.0 : Jmax(0.0, ({ Value t87861 = get(get(car3_46968, NM(1845), SITE(56336)), NM(12), SITE(56337)); (num(t87861) - Jmax((dT_46980 * 0.5), (100.0 / num(get(ty_46974, NM(1093), SITE(56338)))))); }))); set(t87863, NM(12), Value(t87862), SITE(56341)); t87862; }); });
if (less(get(res_46969, NM(2304), SITE(56342)), Value(0.0), 1)) {
{
(void)({ const double t87867 = Jmax(0.0, num(({ const Value t87864[] = {Value(({ Value t87866 = ({ const Value t87865 = get(car3_46968, NM(924), SITE(56343)); truthy(t87865) ? t87865 : Value(0.0); }); (num(t87866) - (num(get(res_46969, NM(2304), SITE(56344))) / 0.3)); }))}; call(G.r2_5753, undefined, t87864, uint32_t(1)); }))); set(car3_46968, NM(924), Value(t87867), SITE(56345)); t87867; });
(void)({ const bool t87868 = true; set(e_46967, NM(2380), Value(t87868), SITE(56346)); t87868; });
}
}
if (less(get(car3_46968, NM(1628), SITE(56347)), Value(800.0), 0)) {
(void)({ const bool t87869 = true; set(car3_46968, NM(2381), Value(t87869), SITE(56348)); t87869; });
}
if (((dE_46978 > 4.0) && !truthy(get(car3_46968, NM(2161), SITE(56349))))) {
{
(void)({ const Value t87870 = notes_46971; ({ const Value t87871[] = {TX(3662)}; invoke(t87870, NM(2), SITE(56350), t87871, uint32_t(1)); }); });
}
}
if (((dB_46979 > 4.0) && !truthy(get(car3_46968, NM(2161), SITE(56351))))) {
(void)({ const Value t87872 = notes_46971; ({ const Value t87873[] = {TX(3663)}; invoke(t87872, NM(2), SITE(56352), t87873, uint32_t(1)); }); });
}
if (truthy(({ const bool t87875 = (less(get(car3_46968, NM(2001), SITE(56353)), Value(0.0), 1) && less(get(car3_46968, NM(2001), SITE(56354)), Value(22.0), 0)); !t87875 ? Value(t87875) : ({ const Value t87874[] = {s2_46966, Value(((22.0 - num(get(car3_46968, NM(2001), SITE(56355)))) / 130.0))}; call(G.hit_5763, undefined, t87874, uint32_t(2)); }); }))) {
(void)({ const double t87876 = 0.0; set(car3_46968, NM(2001), Value(t87876), SITE(56356)); t87876; });
}
if (truthy(get(car3_46968, NM(2161), SITE(56357)))) {
{
Value t_46983 = ({ const Value t87877 = G.W8_6022; ({ const Value t87878[] = {s2_46966, car3_46968, TX(52)}; invoke(t87877, NM(2139), SITE(56358), t87878, uint32_t(3)); }); });
(void)({ const Value t87882 = glue({TX(3641), ({ const Value t87881 = get(({ Value t87879 = G.DOOMED_131; element(t87879, get(car3_46968, NM(2161), SITE(56359))); }), NM(1946), SITE(56360)); truthy(t87881) ? t87881 : get(({ Value t87880 = G.DOOMED_131; element(t87880, get(car3_46968, NM(2161), SITE(56361))); }), NM(225), SITE(56362)); }), TX(3664)}); set(out10_46976, NM(2373), t87882, SITE(56363)); t87882; });
(void)({ const bool t87883 = true; set(out10_46976, NM(1124), Value(t87883), SITE(56364)); t87883; });
(void)({ const Value t87884 = notes_46971; ({ const Value t87885[] = {t_46983}; invoke(t87884, NM(2), SITE(56365), t87885, uint32_t(1)); }); });
return out10_46976;
}
}
{
Value t_46984 = ({ const Value t87886 = G.W8_6022; ({ const Value t87887[] = {s2_46966, car3_46968}; invoke(t87886, NM(446), SITE(56366), t87887, uint32_t(2)); }); });
if (truthy(t_46984)) {
(void)({ const Value t87888 = notes_46971; ({ const Value t87889[] = {t_46984}; invoke(t87888, NM(2), SITE(56367), t87889, uint32_t(1)); }); });
}
}
for (Walk t87890(listed({listed({TX(1567), TX(1567), listed({TX(3665), TX(3666), TX(3667)})}), listed({TX(3006), TX(3006), listed({TX(3668), TX(3669)})}), listed({TX(3007), TX(3007), listed({TX(3670), TX(3671)})})})); t87890.next();) { const Value t87891 = listOf(t87890.now()); Value f3_46985 = element(t87891, 0.0); Value name_46986 = element(t87891, 1.0); Value what_46987 = element(t87891, 2.0);
if ((less(element(car3_46968, f3_46985), Value(0.0), 2) && !truthy(get(out10_46976, NM(2373), SITE(56368))))) {
{
(void)({ const Value t87892 = glue({TX(3641), name_46986, TX(3664)}); set(out10_46976, NM(2373), t87892, SITE(56369)); t87892; });
(void)({ const bool t87893 = true; set(out10_46976, NM(1124), Value(t87893), SITE(56370)); t87893; });
(void)({ const Value t87894 = notes_46971; ({ const Value t87895[] = {({ const Value t87896[] = {s2_46966, add(TX(3672), f3_46985), what_46987}; call(G.say3_5765, undefined, t87896, uint32_t(3)); })}; invoke(t87894, NM(2), SITE(56371), t87895, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46968, NM(2001), SITE(56372)), Value(0.0), 1) && less(get(car3_46968, NM(2001), SITE(56373)), Value(15.0), 0)) && !truthy(get(car3_46968, NM(1529), SITE(56374))))) {
{
(void)({ const bool t87897 = true; set(car3_46968, NM(1529), Value(t87897), SITE(56375)); t87897; });
(void)({ const Value t87898 = notes_46971; ({ const Value t87899[] = {TX(3673)}; invoke(t87898, NM(2), SITE(56376), t87899, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87901 = ({ const bool t87900 = less(get(car3_46968, NM(2154), SITE(56377)), Value(0.0), 2); !t87900 ? Value(t87900) : get(c2_46972, NM(2151), SITE(56378)); }); !truthy(t87901) ? t87901 : Value(!truthy(get(car3_46968, NM(2382), SITE(56379)))); }))) {
{
(void)({ const bool t87902 = true; set(car3_46968, NM(2382), Value(t87902), SITE(56380)); t87902; });
(void)({ const Value t87903 = notes_46971; ({ const Value t87904[] = {TX(3674)}; invoke(t87903, NM(2), SITE(56381), t87904, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87905 = get(c2_46972, NM(2151), SITE(56382)); !truthy(t87905) ? t87905 : Value(less(get(car3_46968, NM(2154), SITE(56383)), Value(0.0), 1)); }))) {
(void)({ const bool t87906 = false; set(car3_46968, NM(2382), Value(t87906), SITE(56384)); t87906; });
}
if (less(get(car3_46968, NM(2001), SITE(56385)), Value(30.0), 1)) {
(void)({ const bool t87907 = false; set(car3_46968, NM(1529), Value(t87907), SITE(56386)); t87907; });
}
if (less(get(res_46969, NM(2210), SITE(56387)), Value(0.0), 1)) {
{
(void)({ const bool t87908 = true; set(out10_46976, NM(1124), Value(t87908), SITE(56388)); t87908; });
Value l_46988 = Value(array());
(void)f5922(s2_46966, e_46967, car3_46968, num(get(res_46969, NM(2210), SITE(56389))), l_46988, out10_46976);
if (truthy(get(out10_46976, NM(2372), SITE(56390)))) {
(void)({ const double t87909 = 0.0; set(notes_46971, NM(82), Value(t87909), SITE(56391)); t87909; });
}
(void)({ const Value t87910 = l_46988; ({ const Value t87911[] = {glue({TX(3675), Value(Jround(num(get(res_46969, NM(2210), SITE(56392))))), TX(3676)})}; invoke(t87910, NM(1190), SITE(56393), t87911, uint32_t(1)); }); });
(void)({ const Value t87914 = made(SHAPE(971), {Value(Jround(num(get(res_46969, NM(2210), SITE(56394))))), Value(!!truthy(get(out10_46976, NM(2373), SITE(56395)))), ({ const Value t87912 = l_46988; ({ const Value t87913[] = {TX(67)}; invoke(t87912, NM(17), SITE(56396), t87913, uint32_t(1)); }); })}); set(e_46967, NM(2210), t87914, SITE(56397)); t87914; });
(void)({ const Value t87915 = notes_46971; ({ Arr* t87916 = array(1); spread(t87916, l_46988); const Value t87916r = invoke(t87915, NM(1190), SITE(56398), t87916->a, uint32_t(t87916->n)); keep(t87916); t87916r; }); });
}
}
return out10_46976;
}
// function 176350
Value w5947(const Call& c) { (void)c;   const Value c2_47111 = c.fn->held_()[0];  Value x_47113 = c[0]; 
return Value(!equal(x_47113, c2_47111));
}
// function 176558
Value w5990(const Call& c) { (void)c;     Value x_47209 = c[0]; 
return element(x_47209, 1.0);
}
// yard2 177471
Value f6023(Value p_47325, Value w_47326, Value h4_47327, Value s2_47328, Value t_47329, Value where_47330) { Globals& G = *now_; 
Value d_47331 = ({ const Value t89267[] = {({ const Value t89268 = get(s2_47328, NM(633), SITE(57666)); !t89268.none() ? t89268 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t89267, uint32_t(1)); }); Value dusk5_47332 = ({ const Value t89269[] = {Value((1.0 - (std::fabs((num(d_47331) - 0.45)) * 2.6)))}; call(G.clamp9_2422, undefined, t89269, uint32_t(1)); }); Value wet7_47333 = ({ const Value t89270 = get(s2_47328, NM(729), SITE(57667)); truthy(t89270) ? t89270 : Value(0.0); }); double grey2_47334 = (truthy(wet7_47333) ? 0.7 : 0.0); Value up6_47335 = ({ const Value t89271[] = {({ const Value t89272[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47331}; call(G.mixc15_6040, undefined, t89272, uint32_t(3)); }), ({ const Value t89273 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t89274[] = {Value(function(w6024, "", 1, {d_47331}, 2))}; invoke(t89273, NM(16), SITE(57668), t89274, uint32_t(1)); }); }), Value(grey2_47334)}; call(G.mixc15_6040, undefined, t89271, uint32_t(3)); }); Value lo_47336 = ({ const Value t89275[] = {({ const Value t89276[] = {({ const Value t89277[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47331}; call(G.mixc15_6040, undefined, t89277, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47332) * (1.0 - grey2_47334)))}; call(G.mixc15_6040, undefined, t89276, uint32_t(3)); }), ({ const Value t89278 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t89279[] = {Value(function(w6025, "", 1, {d_47331}, 2))}; invoke(t89278, NM(16), SITE(57669), t89279, uint32_t(1)); }); }), Value(grey2_47334)}; call(G.mixc15_6040, undefined, t89275, uint32_t(3)); }); Value dim15_47337 = Value(function(w6026, "dim15", 1, {d_47331}, 2)); double g_47338 = (num(h4_47327) * 0.16);
(void)({ const Value t89280 = p_47325; ({ const Value t89281[] = {Value(0.0), Value(0.0), w_47326, h4_47327, Value(function(w6028, "", 1, {w_47326, h4_47327, lo_47336, up6_47335, d_47331, wet7_47333, t_47329, where_47330, Value(g_47338), dim15_47337, s2_47328}, 2))}; invoke(t89280, NM(121), SITE(57670), t89281, uint32_t(5)); }); });
Value bars7_47339 = (equal(where_47330, TX(3123)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47365 = 1.0;
for (; ({ double t89283 = n3_47365; less(Value(t89283), element(bars7_47339, 0.0), 0); }); (n3_47365 = (n3_47365 + 1.0))) {
(void)({ const Value t89284 = p_47325; ({ const Value t89285[] = {Value((({ double t89286 = (num(w_47326) * n3_47365); (t89286 / num(element(bars7_47339, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47327, TX(4080), Value(0.0)}; invoke(t89284, NM(61), SITE(57671), t89285, uint32_t(6)); }); });
} }
{ double n3_47366 = 1.0;
for (; ({ double t89288 = n3_47366; less(Value(t89288), element(bars7_47339, 1.0), 0); }); (n3_47366 = (n3_47366 + 1.0))) {
(void)({ const Value t89289 = p_47325; ({ const Value t89290[] = {Value(0.0), Value((({ double t89291 = (num(h4_47327) * n3_47366); (t89291 / num(element(bars7_47339, 1.0))); }) - 0.012)), w_47326, Value(0.024), TX(4080), Value(0.0)}; invoke(t89289, NM(61), SITE(57672), t89290, uint32_t(6)); }); });
} }
if (equal(where_47330, TX(3123))) {
{
(void)({ const Value t89292 = p_47325; ({ const Value t89293[] = {listed({listed({Value((num(w_47326) * 0.76)), Value((num(h4_47327) * 0.98))}), listed({Value((num(w_47326) * 0.84)), Value((num(h4_47327) * 0.8))}), listed({Value((num(w_47326) * 0.81)), Value((num(h4_47327) * 0.72))}), listed({Value((num(w_47326) * 0.93)), Value((num(h4_47327) * 0.53))})}), TX(4081), Value(0.006)}; invoke(t89292, NM(117), SITE(57673), t89293, uint32_t(3)); }); });
(void)({ const Value t89294 = p_47325; ({ const Value t89295[] = {listed({listed({Value((num(w_47326) * 0.84)), Value((num(h4_47327) * 0.8))}), listed({Value((num(w_47326) * 0.95)), Value((num(h4_47327) * 0.84))})}), TX(4082), Value(0.005)}; invoke(t89294, NM(117), SITE(57674), t89295, uint32_t(3)); }); });
(void)({ const Value t89296 = p_47325; ({ const Value t89297[] = {Value((num(w_47326) * 0.85)), Value((num(h4_47327) * 0.74)), Value(function(w6029, "", 1, {}, 2)), Value(0.5)}; invoke(t89296, NM(638), SITE(57675), t89297, uint32_t(4)); }); });
}
}
(void)({ const Value t89298 = p_47325; ({ const Value t89299[] = {listed({listed({Value((0.06 * num(w_47326))), Value((num(h4_47327) * 0.95))}), listed({Value((0.2 * num(w_47326))), Value((num(h4_47327) * 0.55))})}), TX(4083), Value(0.04)}; invoke(t89298, NM(117), SITE(57676), t89299, uint32_t(3)); }); });
return undefined;
}
// at 178595
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47705 = c.fn->held_()[0]; const Value c2_47702 = c.fn->held_()[1]; const Value mx_47707 = c.fn->held_()[2]; const Value G23_47704 = c.fn->held_()[3]; const bool clu_47706 = truthy(c.fn->held_()[4]);  Value t_47708 = c[0]; 
if ((less(t_47708, Value(1.15), 0) || less(t_47708, Value(3.75), 1))) {
{
Value pull2_47710 = ({ const Value t90075[] = {t_47708, Value((less(t_47708, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6077, undefined, t90075, uint32_t(2)); });
return made(SHAPE(1010), {Value(array()), null, made(SHAPE(1011), {pull2_47710}), listed({({ const Value t90076[] = {add(X_47705, Value(0.3)), t_47708, pull2_47710}; call(G.soles_6097, undefined, t90076, uint32_t(3)); })})});
}
}
Value m3_47709 = made(SHAPE(1012), {get(c2_47702, NM(425), SITE(58181)), mx_47707, Value((-1.0)), t_47708, TX(4244)});
(void)({ double t90077 = (num(mx_47707) - 0.42); double t90078 = (0.72 + (0.02 * std::sin((num(t_47708) * 3.0)))); f6116(m3_47709, Value(t90077), Value(t90078), made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_47709}), listed({Value(function(w6126, "", 1, {X_47705, G23_47704, mx_47707, Value(clu_47706), t_47708}, 2))})});
}
// function 178615
Value w6132(const Call& c) { (void)c;   const Value c2_47715 = c.fn->held_()[0];  const Value t90103 = listOf(c[0]); Value t_47726 = element(t90103, 0.0); Value q2_47727 = element(t90103, 2.0); 
return listed({t_47726, ({ const Value t90104 = get(c2_47715, NM(1481), SITE(58197)); truthy(t90104) ? t90104 : get(c2_47715, NM(425), SITE(58198)); }), q2_47727});
}
// function 180721
Value w6304(const Call& c) { (void)c;     Value p2_48324 = c[0]; 
(void)({ const Value t91855 = p2_48324; ({ const Value t91856[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4564)}; invoke(t91855, NM(61), SITE(59104), t91856, uint32_t(5)); }); });
(void)({ const Value t91857 = p2_48324; ({ const Value t91858[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4569), Value(0.0)}; invoke(t91857, NM(61), SITE(59105), t91858, uint32_t(6)); }); });
(void)({ const Value t91859 = p2_48324; ({ const Value t91860[] = {TX(4574), Value(0.26), Value(0.23), Value(0.06), TX(4285)}; invoke(t91859, NM(174), SITE(59106), t91860, uint32_t(5)); }); });
(void)({ const Value t91861 = p2_48324; ({ const Value t91862[] = {TX(4575), Value(0.26), Value(0.16), Value(0.04), TX(4551)}; invoke(t91861, NM(174), SITE(59107), t91862, uint32_t(5)); }); });
(void)({ const Value t91863 = p2_48324; ({ const Value t91864[] = {TX(4576), Value(0.21), Value(0.045), Value(0.034), TX(4551)}; invoke(t91863, NM(174), SITE(59108), t91864, uint32_t(5)); }); });
(void)({ const Value t91865 = p2_48324; ({ const Value t91866[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4577), TX(4551), Value(0.0), Value(0.004)}; invoke(t91865, NM(61), SITE(59109), t91866, uint32_t(8)); }); });
(void)({ const Value t91867 = p2_48324; ({ const Value t91868[] = {Value(0.08), Value(0.19), Value(0.025), TX(4578), Value(0.0)}; invoke(t91867, NM(171), SITE(59110), t91868, uint32_t(5)); }); });
(void)({ const Value t91869 = p2_48324; ({ const Value t91870[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4579), Value(0.0)}; invoke(t91869, NM(61), SITE(59111), t91870, uint32_t(6)); }); });
return undefined;
}
// function 181881
Value w6390(const Call& c) { (void)c;     Value p2_48532 = c[0]; 
(void)({ const Value t92526 = p2_48532; ({ const Value t92527[] = {TX(4675), TX(4666)}; invoke(t92526, NM(473), SITE(59427), t92527, uint32_t(2)); }); });
return undefined;
}
// pushed 181911
Value f6393(Value c2_48535, Value d_48536) { Globals& G = *now_; 
const Value t92530 = c2_48535; needObject(t92530); Value P15_48537 = get(t92530, NM(892), SITE(59432)); Value G23_48538 = get(t92530, NM(678), SITE(59433)); double t1_48539 = 6.2; double run9_48540 = (({ Value t92531 = add(get(P15_48537, NM(186), SITE(59434)), Value(2.0)); (num(t92531) - (num(get(P15_48537, NM(12), SITE(59435))) - 0.4)); }) + 1.2); Value w_48542 = ({ const Value t92532[] = {G23_48538}; call(G.screen4_6260, undefined, t92532, uint32_t(1)); }); Value r4_48543 = ({ const Value t92533[] = {TX(3052), Value((num(get(G23_48538, NM(394), SITE(59436))) - 0.28)), made(SHAPE(336), {Value(0.0)})}; construct(G.Way2_6083, t92533, uint32_t(3)); }); Value z_48544 = ({ const Value t92534[] = {TX(3071), Value((num(get(G23_48538, NM(394), SITE(59437))) - 0.62)), Value(object())}; construct(G.Way2_6083, t92534, uint32_t(3)); });
for (Walk t92535(listed({listed({r4_48543, Value(0.0)}), listed({z_48544, Value(0.02)})})); t92535.next();) { const Value t92536 = listOf(t92535.now()); Value m3_48549 = element(t92536, 0.0); Value a2_48550 = element(t92536, 1.0);
(void)({ const Value t92537 = add(Value((t1_48539 + 0.3)), a2_48550); set(m3_48549, NM(174), t92537, SITE(59438)); t92537; });
}
(void)({ const Value t92538 = listed({listed({Value(0.0), Value((num(get(G23_48538, NM(394), SITE(59439))) - 0.28)), TX(1604)})}); set(r4_48543, NM(152), t92538, SITE(59440)); t92538; });
(void)({ const Value t92539 = listed({listed({Value(0.0), Value((num(get(G23_48538, NM(394), SITE(59441))) - 0.62)), TX(1604)})}); set(z_48544, NM(152), t92539, SITE(59442)); t92539; });
(void)({ const Value t92542 = ({ const Value t92540 = r4_48543; ({ const Value t92541[] = {add(element(w_48542, 0.0), Value(0.5)), Value(1.1)}; invoke(t92540, NM(1136), SITE(59443), t92541, uint32_t(2)); }); }); ({ const Value t92543[] = {Value((-1.0))}; invoke(t92542, NM(169), SITE(59444), t92543, uint32_t(1)); }); });
Value t2_48545 = get(r4_48543, NM(174), SITE(59445));
(void)({ const Value t92548 = ({ const Value t92546 = ({ const Value t92544 = r4_48543; ({ const Value t92545[] = {TX(4392), Value(1.4)}; invoke(t92544, NM(1140), SITE(59446), t92545, uint32_t(2)); }); }); ({ const Value t92547[] = {Value((num(get(P15_48537, NM(12), SITE(59447))) - 0.6)), Value(1.5)}; invoke(t92546, NM(1136), SITE(59448), t92547, uint32_t(2)); }); }); ({ const Value t92549[] = {Value(1.0)}; invoke(t92548, NM(101), SITE(59449), t92549, uint32_t(1)); }); });
(void)({ const Value t92554 = ({ const Value t92552 = ({ const Value t92550 = z_48544; ({ const Value t92551[] = {TX(1133), Value(2.4)}; invoke(t92550, NM(1140), SITE(59450), t92551, uint32_t(2)); }); }); ({ const Value t92553[] = {Value((num(get(P15_48537, NM(117), SITE(59451))) - 0.78)), Value(0.7)}; invoke(t92552, NM(1136), SITE(59452), t92553, uint32_t(2)); }); }); ({ const Value t92555[] = {Value((-1.0))}; invoke(t92554, NM(169), SITE(59453), t92555, uint32_t(1)); }); });
Value bang_48546 = get(z_48544, NM(174), SITE(59454));
(void)({ const Value t92560 = ({ const Value t92558 = ({ const Value t92556 = z_48544; ({ const Value t92557[] = {TX(1408), Value(0.7)}; invoke(t92556, NM(1140), SITE(59455), t92557, uint32_t(2)); }); }); ({ const Value t92559[] = {Value((num(get(P15_48537, NM(12), SITE(59456))) - 0.8)), Value(1.7)}; invoke(t92558, NM(1136), SITE(59457), t92559, uint32_t(2)); }); }); ({ const Value t92561[] = {Value(1.0)}; invoke(t92560, NM(101), SITE(59458), t92561, uint32_t(1)); }); });
Value len3_48547 = add(({ const Value t92562[] = {r4_48543, z_48544}; call(G.longest_6084, undefined, t92562, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1045), {len3_48547, listed({TX(4680), TX(4681)}), Value(function(w6395, "view", 1, {Value(t1_48539), P15_48537}, 2)), listed({listed({Value(1.4), TX(3071), TX(4680)}), listed({Value(4.6), TX(3052), TX(4682)}), listed({add(t2_48545, Value(1.5)), TX(3071), TX(4681)})}), listed({listed({Value(0.0), TX(4683), Value((-4.0)), Value(0.4), Value(t1_48539)}), listed({add(t2_48545, Value(0.7)), TX(1143), Value((-2.0))}), listed({bang_48546, TX(4684), Value(0.0), Value(0.1)}), listed({add(bang_48546, Value(0.9)), TX(4685), Value(4.0), Value(0.9)})}), Value(function(w6396, "at", 1, {Value(t1_48539), z_48544, r4_48543, G23_48538, t2_48545, w_48542, d_48536, P15_48537, Value(run9_48540)}, 0))});
}
// fx 182160
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const double t0_48749 = num(c.fn->held_()[1]); const double x02_48750 = num(c.fn->held_()[2]); const Value G23_48747 = c.fn->held_()[3];  Value x__48764 = c[0]; Value V5_48765 = c[1]; 
if (truthy(({ const Value t92859[] = {t_48757, Value((t0_48749 + 0.28)), Value((t0_48749 + 1.6))}; call(G.on7_6243, undefined, t92859, uint32_t(3)); }))) {
(void)({ const Value t92860[] = {x__48764, ({ const Value t92861 = V5_48765; ({ const Value t92862[] = {add(f6455(t_48757, x02_48750, G23_48747, t0_48749), Value(0.4))}; invoke(t92861, NM(481), SITE(59686), t92862, uint32_t(1)); }); }), Value(({ Value t92863 = get(V5_48765, NM(8), SITE(59687)); (num(t92863) - (0.04 * num(get(V5_48765, NM(152), SITE(59688))))); })), get(V5_48765, NM(152), SITE(59689)), t_48757, Value(16.0), Value(0.9)}; call(G.sparks2_6062, undefined, t92860, uint32_t(7)); });
}
return undefined;
}
// function 182250
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48860 = c[0]; 
(void)({ const Value t93047 = p2_48860; ({ const Value t93048[] = {Value(0.0), Value(0.0), Value(0.1), TX(1867)}; invoke(t93047, NM(171), SITE(59836), t93048, uint32_t(4)); }); });
(void)({ const Value t93049 = p2_48860; ({ const Value t93050[] = {Value(0.0), Value(0.0), Value(0.03), TX(1916), Value(0.0)}; invoke(t93049, NM(171), SITE(59837), t93050, uint32_t(5)); }); });
{ double n3_48861 = 0.0;
for (; (n3_48861 < 5.0); (n3_48861 = (n3_48861 + 1.0))) {
(void)({ const Value t93052 = p2_48860; ({ const Value t93053[] = {listed({listed({Value((std::cos((({ double t93054 = n3_48861; (t93054 * num(G.TAU76_6240)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t93055 = n3_48861; (t93055 * num(G.TAU76_6240)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t93056 = n3_48861; (t93056 * num(G.TAU76_6240)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t93057 = n3_48861; (t93057 * num(G.TAU76_6240)); }) / 5.0)) * 0.085))})}), TX(1843), Value(0.012)}; invoke(t93052, NM(117), SITE(59838), t93053, uint32_t(3)); }); });
} }
return undefined;
}
// function 182350
Value w6522(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48939 = c[0]; 
(void)({ const Value t93207[] = {p2_48939, Value(0.52)}; call(G.half3_6248, undefined, t93207, uint32_t(2)); });
(void)({ const Value t93208 = p2_48939; ({ const Value t93209[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4760), Value(0.0)}; invoke(t93208, NM(124), SITE(59933), t93209, uint32_t(3)); }); });
(void)({ const Value t93210 = p2_48939; ({ const Value t93211[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4759), Value(0.05)}; invoke(t93210, NM(117), SITE(59934), t93211, uint32_t(3)); }); });
return undefined;
}
// function 182355
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48940 = c[0]; 
return ({ const Value t93212 = p2_48940; ({ const Value t93213[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4761), G.INK14_6241, Value(0.005)}; invoke(t93212, NM(124), SITE(59935), t93213, uint32_t(4)); }); });
}
// blower 182775
Value f6604(Value c2_49296) { Globals& G = *now_; 
const Value t93851 = c2_49296; needObject(t93851); Value G23_49297 = get(t93851, NM(678), SITE(60323)); Value d_49298 = ({ const Value t93852[] = {G23_49297}; call(G.side7_6307, undefined, t93852, uint32_t(1)); }); Value mx_49299 = ({ Value t93854 = ({ const Value t93853[] = {G23_49297}; call(G.lean5_6308, undefined, t93853, uint32_t(1)); }); add(t93854, Value((num(d_49298) * 0.1))); }); double gx_49300 = (num(mx_49299) - (num(d_49298) * 0.5));
return made(SHAPE(1005), {TX(2876), listed({Value((num(mx_49299) - (num(d_49298) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49296, NM(425), SITE(60324)), TX(2876)})}), ({ Arr* t93855 = array(4); t93855->push(listed({Value(0.08), TX(4817)})); t93855->push(listed({Value(0.38), TX(4242)})); spread(t93855, ({ const Value t93856[] = {({ const Value t93857[] = {Value(3.25), Value(4.0)}; call(G.backs2_6078, undefined, t93857, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93856, uint32_t(2)); })); t93855->push(listed({Value(4.43), TX(4812)})); Value{t93855}; }), Value(function(w6605, "at", 1, {G23_49297, c2_49296, mx_49299, d_49298, Value(gx_49300)}, 0))});
}
Value w6604(const Call& c) { (void)c;  return Value(f6604(c[0])); }
// function 185472
Value w6700(const Call& c) { (void)c;   const Value G23_49714 = c.fn->held_()[0]; const Value d_49712 = c.fn->held_()[1]; const Value t_49727 = c.fn->held_()[2];  Value p2_49736 = c[0]; 
return f6676(p2_49736, G23_49714, get(d_49712, NM(302), SITE(60861)), t_49727);
}
// clock5 185607
Value f6741(Value c2_49874, Value d_49875) { 
const Value t94857 = c2_49874; needObject(t94857); Value P15_49876 = get(t94857, NM(892), SITE(61024)); double L5_49877 = ({ Value t94858 = get(P15_49876, NM(526), SITE(61025)); (num(t94858) - num(get(P15_49876, NM(12), SITE(61026)))); }); Value m3_49878 = add(add(get(P15_49876, NM(12), SITE(61027)), Value((L5_49877 * 0.56))), Value(0.45)); double len3_49879 = 5.0; double run9_49880 = 3.1;
return made(SHAPE(1182), {Value(len3_49879), Value(1.0), listed({m3_49878, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49880), TX(4898), Value(1.0)})}), Value(function(w6742, "at", 1, {Value(run9_49880), d_49875}, 2))});
}
Value w6741(const Call& c) { (void)c;  return Value(f6741(c[0], c[1])); }
// function 185927
Value w6766(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49960 = c.fn->held_()[0]; const Value s2_49961 = c.fn->held_()[1]; const Value n3_49962 = c.fn->held_()[2];   
return f6709(a2_49960, s2_49961, n3_49962, G.coatOf2_5846);
}
// function 195300
Value w6857(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value set8_50321 = c.fn->held_()[1]; const Value key7_50319 = c.fn->held_()[2]; const Value el2_50318 = c.fn->held_()[3];  Value e_50334 = c[0]; 
if (({ Value t96134 = get(e_50334, NM(2575), SITE(62223)); equal(t96134, id_50320->v); })) {
{
(void)(id_50320->v = null);
(void)f6853(Value(0.0), key7_50319, el2_50318);
}
}
return undefined;
}
// c2 545
Value f7003(Value v_50745, Value unit5_50737) { Globals& G = *now_; 
return ({ const Value t98494 = G.U_21; ({ const Value t98495[] = {unit5_50737, v_50745}; invoke(t98494, NM(267), SITE(64789), t98495, uint32_t(2)); }); });
}
// function 599
Value w7017(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50783 = c.fn->held_()[0]; const Value cw_50781 = c.fn->held_()[1]; const double pad3_50784 = num(c.fn->held_()[2]); const Value row9_50782 = c.fn->held_()[3]; const double base11_50789 = num(c.fn->held_()[4]); const Value small11_50787 = c.fn->held_()[5]; const double foot8_50788 = num(c.fn->held_()[6]);  Value b_50790 = c[0]; 
for (Walk t98593(out10_50783); t98593.next();) { Value i_50791 = t98593.now();
{
double px3_50792 = ((num(get(i_50791, NM(178), SITE(64865))) * num(cw_50781)) + pad3_50784); double W9_50793 = (num(cw_50781) - (pad3_50784 * 2.0)); Value y_50794 = get(i_50791, NM(8), SITE(64866));
if (truthy(get(i_50791, NM(126), SITE(64867)))) {
{
(void)({ const Value t98594[] = {b_50790, get(i_50791, NM(126), SITE(64868)), Value(px3_50792), Value((num(add(y_50794, Value((num(row9_50782) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64869)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98594, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98595[] = {b_50790, element(get(i_50791, NM(186), SITE(64870)), 1.0), Value(px3_50792), Value((num(add(y_50794, row9_50782)) - base11_50789)), small11_50787, get(G.C_30, NM(215), SITE(64871))}; call(G.label_60, undefined, t98595, uint32_t(6)); });
(void)({ const Value t98597 = ({ const Value t98596[] = {Value(Jmin(11.0, num(small11_50787))), Value(500.0)}; call(G.F_31, undefined, t98596, uint32_t(2)); }); set(b_50790, NM(26), t98597, SITE(64872)); t98597; });
(void)({ const Value t98598 = get(G.C_30, NM(215), SITE(64873)); set(b_50790, NM(27), t98598, SITE(64874)); t98598; });
(void)({ const Value t98599 = TX(9); set(b_50790, NM(31), t98599, SITE(64875)); t98599; });
(void)({ const Value t98600 = b_50790; ({ const Value t98601[] = {element(get(i_50791, NM(186), SITE(64876)), 2.0), Value((px3_50792 + W9_50793)), Value((num(add(y_50794, row9_50782)) - base11_50789))}; invoke(t98600, NM(33), SITE(64877), t98601, uint32_t(3)); }); });
(void)({ const Value t98602 = TX(13); set(b_50790, NM(31), t98602, SITE(64878)); t98602; });
(void)({ const Value t98603 = get(G.C_30, NM(49), SITE(64879)); set(b_50790, NM(27), t98603, SITE(64880)); t98603; });
(void)({ const Value t98604 = b_50790; ({ const Value t98605[] = {Value(px3_50792), Value((num(add(y_50794, row9_50782)) - foot8_50788)), Value(W9_50793), Value(2.0)}; invoke(t98604, NM(46), SITE(64881), t98605, uint32_t(4)); }); });
{ double k_50795 = 0.0;
for (; (k_50795 <= 10.0); (k_50795 = (k_50795 + 1.0))) {
{
(void)({ const Value t98607 = (truthy(Jmod(k_50795, 5.0)) ? TX(5438) : TX(2926)); set(b_50790, NM(27), t98607, SITE(64882)); t98607; });
(void)({ const Value t98608 = b_50790; ({ const Value t98609[] = {Value((px3_50792 + (((W9_50793 - 1.0) * k_50795) / 10.0))), Value(((num(add(y_50794, row9_50782)) - foot8_50788) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50795, 5.0)) ? 1.0 : 2.0))}; invoke(t98608, NM(46), SITE(64883), t98609, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 996
Value w7094(const Call& c) { (void)c;     Value c2_51067 = c[0]; 
return ({ Value t99225 = ({ Value t99223 = get(c2_51067, NM(126), SITE(65474)); add(t99223, get(c2_51067, NM(174), SITE(65475))); }); add(t99225, ({ const Value t99224 = get(c2_51067, NM(186), SITE(65476)); truthy(t99224) ? t99224 : TX(2); })); });
}
// function 1085
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51108 = num(c.fn->held_()[2]); const Value h4_51036 = c.fn->held_()[3]; const Value Q6_51046 = c.fn->held_()[4]; const double fz_51111 = num(c.fn->held_()[5]); const Value grey2_51042 = c.fn->held_()[6];  Value q2_51113 = c[0]; Value i_51114 = c[1]; 
return ({ const Value t99255[] = {x_51058, q2_51113, ({ Value t99256 = get(G23_51038, NM(7), SITE(65497)); add(t99256, Value((num(i_51114) * cw_51108))); }), Value((num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65498))) ? (48.0 - (num(i_51114) * 30.0)) : 19.0))), Value((truthy(({ const Value t99257 = Q6_51046; !truthy(t99257) ? t99257 : Value(!truthy(i_51114)); })) ? (truthy(get(G23_51038, NM(2059), SITE(65499))) ? 20.0 : 26.0) : fz_51111)), grey2_51042}; call(G.figure_105, undefined, t99255, uint32_t(6)); });
}
// function 1224
Value w7120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51203 = c.fn->held_()[0]; const double ch2_51199 = num(c.fn->held_()[1]); const Value t_51175 = c.fn->held_()[2]; const Value cw_51189 = c.fn->held_()[3]; const Value x_51174 = c.fn->held_()[4]; const Value B14_51176 = c.fn->held_()[5]; const Value fz_51200 = c.fn->held_()[6]; const Value desk_51184 = c.fn->held_()[7]; const Value grey2_51204 = c.fn->held_()[8];  const Value t99506 = listOf(c[0]); Value k_51227 = element(t99506, 0.0); Value name_51228 = element(t99506, 1.0); Value unit5_51229 = element(t99506, 2.0); Value dec_51230 = element(t99506, 3.0); Value top3_51231 = element(t99506, 4.0); Value warn_51232 = element(t99506, 5.0); Value alarm_51233 = element(t99506, 6.0); Value t99507 = element(t99506, 7.0); if (t99507.undef()) t99507 = Value(0.0); Value lowest_51234 = t99507; Value t99508 = element(t99506, 8.0); if (t99508.undef()) t99508 = Value(1.0); Value mul3_51235 = t99508; Value t99509 = element(t99506, 9.0); if (t99509.undef()) t99509 = Value(0.0); Value plus2_51236 = t99509; Value i_51237 = c[1]; 
const Value t99511 = listOf(({ const Value t99510[] = {i_51237}; call(at19_51203, undefined, t99510, uint32_t(1)); })); Value px3_51238 = element(t99511, 0.0); Value py2_51239 = element(t99511, 1.0); double y_51240 = (num(add(py2_51239, Value(ch2_51199))) - 6.0); Value v_51241 = add(Value((num(({ const Value t99512 = element(t_51175, k_51227); !t99512.none() ? t99512 : Value(0.0); })) * num(mul3_51235))), plus2_51236); double p_51243 = f7121(v_51241, lowest_51234, top3_51231, cw_51189); double z_51244 = f7121((less(lowest_51234, Value(0.0), 0) ? Value(0.0) : lowest_51234), lowest_51234, top3_51231, cw_51189); Value c2_51245 = (truthy(({ const Value t99516 = ({ const bool t99514 = equal(k_51227, TX(5408)); !t99514 ? Value(t99514) : get(G.EYE_113, NM(654), SITE(65719)); }); !truthy(t99516) ? t99516 : ({ const Value t99515[] = {t_51175, get(self, NM(1146), SITE(65720))}; call(G.thirsty_92, undefined, t99515, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65718)) : ({ const Value t99513[] = {k_51227, v_51241, warn_51232, alarm_51233}; call(G.worry_119, undefined, t99513, uint32_t(4)); }));
if (less(({ const Value t99520 = (truthy(({ const Value t99518 = G.RUN_91; ({ const Value t99519[] = {k_51227}; invoke(t99518, NM(443), SITE(65721), t99519, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99517[] = {c2_51245}; call(G.still_115, undefined, t99517, uint32_t(1)); })); set(x_51174, NM(30), t99520, SITE(65722)); t99520; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99521[] = {x_51174, name_51228, px3_51238, Value(((y_51240 - 5.0) - (truthy(B14_51176) ? (num(fz_51200) * 1.02) : (truthy(desk_51184) ? ((num(fz_51200) * 0.72) + 6.0) : (num(fz_51200) * 0.85))))), Value((truthy(desk_51184) ? 12.5 : 11.5)), grey2_51204}; call(G.label_60, undefined, t99521, uint32_t(6)); });
(void)({ const Value t99523 = ({ const Value t99522[] = {Value(10.5)}; call(G.F_31, undefined, t99522, uint32_t(1)); }); set(x_51174, NM(26), t99523, SITE(65723)); t99523; });
(void)({ const Value t99524[] = {x_51174, unit5_51229, add(px3_51238, cw_51189), Value((y_51240 - 4.5)), Value((truthy(desk_51184) ? 11.5 : 10.5)), grey2_51204, TX(9)}; call(G.label_60, undefined, t99524, uint32_t(7)); });
(void)({ Value t99529 = ({ const Value t99525[] = {({ const Value t99526 = get(self, NM(1005), SITE(65724)); ({ const Value t99527[] = {k_51227, v_51241, Value((num(top3_51231) - num(lowest_51234))), dec_51230}; invoke(t99526, NM(81), SITE(65725), t99527, uint32_t(4)); }); }), dec_51230}; call(G.fix_32, undefined, t99525, uint32_t(2)); }); Value t99530 = ({ const Value t99528[] = {fz_51200, Value(600.0)}; call(G.F_31, undefined, t99528, uint32_t(2)); }); f4(x_51174, t99529, px3_51238, Value((y_51240 - 4.5)), t99530, (equal(c2_51245, get(G.C_30, NM(211), SITE(65727))) ? get(G.C_30, NM(39), SITE(65726)) : c2_51245), TX(13)); });
(void)({ const Value t99531 = TX(5448); set(x_51174, NM(27), t99531, SITE(65728)); t99531; });
(void)({ const Value t99532 = x_51174; ({ const Value t99533[] = {px3_51238, Value(y_51240), cw_51189, Value(2.0)}; invoke(t99532, NM(46), SITE(65729), t99533, uint32_t(4)); }); });
(void)({ const Value t99534 = c2_51245; set(x_51174, NM(27), t99534, SITE(65730)); t99534; });
(void)({ const Value t99535 = x_51174; ({ const Value t99536[] = {add(px3_51238, Value(Jmin(p_51243, z_51244))), Value(y_51240), Value(std::fabs((p_51243 - z_51244))), Value(2.0)}; invoke(t99535, NM(46), SITE(65731), t99536, uint32_t(4)); }); });
(void)({ const Value t99537 = get(G.C_30, NM(39), SITE(65732)); set(x_51174, NM(27), t99537, SITE(65733)); t99537; });
(void)({ const Value t99538 = x_51174; ({ const Value t99539[] = {Value((num(add(px3_51238, Value(p_51243))) - 1.0)), Value((y_51240 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99538, NM(46), SITE(65734), t99539, uint32_t(4)); }); });
return undefined;
}
// max 3068
Value w7290(const Call& c) { (void)c;     Value r4_52338 = c[0]; 
return Value((std::ceil(((num(r4_52338) * 1.1) / 1000.0)) * 1000.0));
}
// back 3133
Value w7297(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1];  Value p_52379 = c[0]; Value S44_52380 = c[1]; Value D11_52381 = c[2]; 
Value Y_52382 = TX(6028); Value st6_52383 = made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t102326 = p_52379; ({ const Value t102327[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t102326, NM(488), SITE(67471), t102327, uint32_t(8)); }); });
(void)({ const Value t102328 = p_52379; ({ const Value t102329[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t102330 = p_52379; ({ const Value t102331[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102330, NM(335), SITE(67472), t102331, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102328, NM(488), SITE(67473), t102329, uint32_t(8)); }); });
(void)({ const Value t102332 = p_52379; ({ const Value t102333[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102334 = p_52379; ({ const Value t102335[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102334, NM(335), SITE(67474), t102335, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102332, NM(488), SITE(67475), t102333, uint32_t(8)); }); });
for (Walk t102336(listed({Value((-1.0)), Value(1.0)})); t102336.next();) { Value k_52387 = t102336.now();
{
(void)({ const Value t102337 = p_52379; ({ const Value t102338[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t102337, NM(349), SITE(67476), t102338, uint32_t(4)); }); });
(void)({ const Value t102339 = p_52379; ({ const Value t102340[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t102339, NM(930), SITE(67477), t102340, uint32_t(5)); }); });
(void)({ const Value t102341 = p_52379; ({ const Value t102342[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102341, NM(48), SITE(67478), t102342, uint32_t(5)); }); });
(void)({ const Value t102343 = p_52379; ({ const Value t102344[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52382}; invoke(t102343, NM(48), SITE(67479), t102344, uint32_t(5)); }); });
(void)({ const Value t102345 = p_52379; ({ const Value t102346[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52382}; invoke(t102345, NM(48), SITE(67480), t102346, uint32_t(5)); }); });
}
}
for (Walk t102347(listed({Value((-1.0)), Value(1.0)})); t102347.next();) { Value k_52388 = t102347.now();
{
(void)({ const Value t102348 = p_52379; ({ const Value t102349[] = {Y_52382, Value(0.8), Value(((num(k_52388) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52388) * 74.0) + 27.0)), Value(8.0)}; invoke(t102348, NM(49), SITE(67481), t102349, uint32_t(6)); }); });
(void)({ const Value t102350 = p_52379; ({ const Value t102351[] = {Y_52382, Value(0.8), Value((num(k_52388) * 74.0)), Value((-19.0)), Value((num(k_52388) * 74.0)), Value(35.0)}; invoke(t102350, NM(49), SITE(67482), t102351, uint32_t(6)); }); });
}
}

{ double i_52397 = 0.0;
for (; (i_52397 <= 36.0); (i_52397 = (i_52397 + 1.0))) {
(void)({ double t102354 = (90.0 + ((270.0 * i_52397) / 36.0)); bool t102355 = ({ double t102353 = (i_52397 * 250.0); less(Value(t102353), get(S44_52380, NM(24), SITE(67483)), 3); }); f7298(74.0, t102354, Value(t102355), (Jmod(i_52397, 12.0) == 0.0), clk2_51402, p_52379, Y_52382); });
} }
{ double i_52398 = 0.0;
for (; (i_52398 <= 9.0); (i_52398 = (i_52398 + 1.0))) {
{
Value g_52399 = ({ const Value t102357[] = {Value((90.0 + (i_52398 * 30.0)))}; call(clk2_51402, undefined, t102357, uint32_t(1)); });
(void)({ const Value t102358 = p_52379; ({ const Value t102359[] = {Value((i_52398 * 10.0)), Value((74.0 + (std::cos(num(g_52399)) * 35.4))), Value((8.0 + (std::sin(num(g_52399)) * 35.4))), Value((truthy(Jmod(i_52398, 3.0)) ? 7.0 : 8.6)), (({ double t102360 = (i_52398 * 1000.0); less(Value(t102360), get(S44_52380, NM(24), SITE(67484)), 3); }) ? TX(5795) : Y_52382), ({ Obj* t102361 = object(2); copyInto(t102361, st6_52383); t102361->put(NM(1961), Value(15.0)); Value{t102361}; })}; invoke(t102358, NM(2747), SITE(67485), t102359, uint32_t(6)); }); });
}
} }
(void)({ const Value t102362 = p_52379; ({ const Value t102363[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52382, made(SHAPE(1301), {Value(34.0)})}; invoke(t102362, NM(440), SITE(67486), t102363, uint32_t(6)); }); });
Value top3_52385 = f7164(Value(240.0), U2_51413); double n3_52386 = (num(top3_52385) / 5.0);
{ double i_52400 = 0.0;
for (; (i_52400 <= n3_52386); (i_52400 = (i_52400 + 1.0))) {
(void)({ double t102365 = ((-90.0) + ((270.0 * i_52400) / n3_52386)); f7298((-74.0), t102365, Value(0.0), ((Jmod(i_52400, (n3_52386 / 3.0)) < 0.01) || (Jmod((i_52400 * 5.0), 40.0) == 0.0)), clk2_51402, p_52379, Y_52382); });
} }
{ double i_52401 = 0.0;
for (; ({ double t102367 = i_52401; (t102367 <= (num(top3_52385) / 40.0)); }); (i_52401 = (i_52401 + 1.0))) {
{
Value g_52402 = ({ const Value t102368[] = {Value(((-90.0) + (((270.0 * i_52401) * 40.0) / num(top3_52385))))}; call(clk2_51402, undefined, t102368, uint32_t(1)); });
(void)({ const Value t102369 = p_52379; ({ const Value t102370[] = {Value((i_52401 * 40.0)), Value(((-74.0) + (std::cos(num(g_52402)) * 34.6))), Value((8.0 + (std::sin(num(g_52402)) * 34.6))), Value(8.0), Y_52382, ({ Obj* t102371 = object(2); copyInto(t102371, st6_52383); t102371->put(NM(1961), Value(18.0)); Value{t102371}; })}; invoke(t102369, NM(2747), SITE(67487), t102370, uint32_t(6)); }); });
}
} }
(void)({ const Value t102372 = p_52379; ({ const Value t102373[] = {get(U2_51413, NM(126), SITE(67488)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52382, made(SHAPE(1301), {Value(26.0)})}; invoke(t102372, NM(440), SITE(67489), t102373, uint32_t(6)); }); });
(void)({ const Value t102374 = get(self, NM(1262), SITE(67490)); ({ const Value t102375[] = {Value(function(w7299, "", 2, {p_52379, clk2_51402, Y_52382}, 2))}; invoke(t102374, NM(21), SITE(67491), t102375, uint32_t(1)); }); });
return undefined;
}
// live 3287
Value w7310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_52482 = c[0]; Value S44_52483 = c[1]; Value D11_52484 = c[2]; Value v_52485 = c[3]; 
Value t_52486 = get(v_52485, NM(174), SITE(67591)); Value N8_52487 = TX(6062); Value hub2_52488 = TX(1916);
(void)({ const Value t102565 = listed({({ const Value t102563[] = {t_52486, D11_52484}; call(fuel2_51408, undefined, t102563, uint32_t(2)); }), ({ const Value t102564[] = {t_52486}; call(water5_51407, undefined, t102564, uint32_t(1)); })}); ({ const Value t102566[] = {Value(function(w7311, "", 2, {p_52482, clk2_51402, clamp67_51404, N8_52487, hub2_52488, self}, 2))}; invoke(t102565, NM(21), SITE(67592), t102566, uint32_t(1)); }); });
(void)({ const Value t102572 = listed({listed({TX(5833), ({ const Value t102567 = get(v_52485, NM(220), SITE(67593)); !truthy(t102567) ? t102567 : Value(!truthy(get(t_52486, NM(2543), SITE(67594)))); })}), listed({TX(5833), ({ const Value t102570 = ({ const Value t102568 = get(v_52485, NM(220), SITE(67595)); !truthy(t102568) ? t102568 : get(t_52486, NM(2543), SITE(67596)); }); !truthy(t102570) ? t102570 : Value(less(({ const Value t102569 = get(t_52486, NM(2711), SITE(67597)); truthy(t102569) ? t102569 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102571 = get(v_52485, NM(220), SITE(67598)); !truthy(t102571) ? t102571 : Value(!!truthy(get(t_52486, NM(2712), SITE(67599)))); })}), listed({TX(5833), Value(!!truthy(get(t_52486, NM(1520), SITE(67600))))})}); ({ const Value t102573[] = {Value(function(w7312, "", 2, {p_52482}, 2))}; invoke(t102572, NM(21), SITE(67601), t102573, uint32_t(1)); }); });
(void)f7160(p_52482, get(v_52485, NM(1119), SITE(67602)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102574 = p_52482; ({ const Value t102575[] = {get(v_52485, NM(38), SITE(67603)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102576 = v_52485; ({ const Value t102577[] = {TX(6047), TX(5844)}; invoke(t102576, NM(190), SITE(67604), t102577, uint32_t(2)); }); }), ({ Obj* t102578 = object(2); copyInto(t102578, SANS3_51416); t102578->put(NM(1961), Value(14.0)); Value{t102578}; })}; invoke(t102574, NM(2747), SITE(67605), t102575, uint32_t(6)); }); });
for (Walk t102579(listed({listed({Value((-54.0)), ({ const Value t102581[] = {Value(((-112.0) + (224.0 * num(f7165(v_52485, f7161(D11_52484, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102581, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102582 = p_52482; ({ const Value t102583[] = {S44_52483, get(v_52485, NM(0), SITE(67606))}; invoke(t102582, NM(1510), SITE(67607), t102583, uint32_t(2)); }); })})})); t102579.next();) { const Value t102580 = listOf(t102579.now()); Value X_52497 = element(t102580, 0.0); Value w_52498 = element(t102580, 1.0);
{
(void)({ const Value t102584 = p_52482; ({ const Value t102585[] = {X_52497, Value(12.0), w_52498, TX(5566), Value(48.0), Value(3.0), N8_52487, Value(0.0)}; invoke(t102584, NM(1520), SITE(67608), t102585, uint32_t(8)); }); });
(void)({ const Value t102586 = p_52482; ({ const Value t102587[] = {X_52497, Value(12.0), Value(10.0), hub2_52488}; invoke(t102586, NM(349), SITE(67609), t102587, uint32_t(4)); }); });
(void)({ const Value t102588 = p_52482; ({ const Value t102589[] = {X_52497, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102588, NM(48), SITE(67610), t102589, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3402
Value w7324(const Call& c) { (void)c;   const Value p_52555 = c.fn->held_()[0];  const Value t102763 = listOf(c[0]); Value c2_52566 = element(t102763, 0.0); Value on14_52567 = element(t102763, 1.0); Value i_52568 = c[1]; 
return ({ const Value t102766 = on14_52567; !truthy(t102766) ? t102766 : ({ const Value t102764 = p_52555; ({ const Value t102765[] = {Value(((-54.0) + (num(i_52568) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52566}; invoke(t102764, NM(488), SITE(67711), t102765, uint32_t(6)); }); }); });
}
// oilt 4380
Value w7364(const Call& c) { (void)c;     Value p_52796 = c[0]; Value x_52797 = c[1]; Value y_52798 = c[2]; Value h4_52799 = c[3]; Value c2_52800 = c[4]; Value w_52801 = c[5]; 
double q2_52802 = (num(h4_52799) / 2.0); double X_52803 = (num(x_52797) - (q2_52802 * 0.5));
(void)({ const Value t103293 = p_52796; ({ const Value t103294[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - q2_52802)), Value(X_52803), add(y_52798, Value((q2_52802 * 0.4)))}; invoke(t103293, NM(49), SITE(68027), t103294, uint32_t(6)); }); });
(void)({ const Value t103295 = p_52796; ({ const Value t103296[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - (q2_52802 * 0.8))), Value((X_52803 + (q2_52802 * 0.45))), Value((num(y_52798) - (q2_52802 * 0.8)))}; invoke(t103295, NM(49), SITE(68028), t103296, uint32_t(6)); }); });
(void)({ const Value t103297 = p_52796; ({ const Value t103298[] = {c2_52800, w_52801, Value(X_52803), Value((num(y_52798) - (q2_52802 * 0.3))), Value((X_52803 + (q2_52802 * 0.45))), Value((num(y_52798) - (q2_52802 * 0.3)))}; invoke(t103297, NM(49), SITE(68029), t103298, uint32_t(6)); }); });
(void)({ const Value t103299 = p_52796; ({ const Value t103300[] = {Value(X_52803), add(y_52798, Value((q2_52802 * 0.62))), Value((q2_52802 * 0.34)), c2_52800}; invoke(t103299, NM(349), SITE(68030), t103300, uint32_t(4)); }); });
(void)({ const Value t103301 = p_52796; ({ const Value t103302[] = {c2_52800, w_52801, add(x_52797, Value((q2_52802 * 0.62))), Value((num(y_52798) - (q2_52802 * 0.15))), add(x_52797, Value((q2_52802 * 0.24))), add(y_52798, Value((q2_52802 * 0.5))), add(x_52797, Value((q2_52802 * 0.4))), add(y_52798, Value((q2_52802 * 0.9))), add(x_52797, Value((q2_52802 * 0.84))), add(y_52798, Value((q2_52802 * 0.9))), add(x_52797, Value(q2_52802)), add(y_52798, Value((q2_52802 * 0.5))), add(x_52797, Value((q2_52802 * 0.62))), Value((num(y_52798) - (q2_52802 * 0.15)))}; invoke(t103301, NM(49), SITE(68031), t103302, uint32_t(14)); }); });
return undefined;
}
// figs 4457
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52854 = c[0]; Value px3_52855 = c[1]; Value py2_52856 = c[2]; Box* h4_52857 = box(c[3]); Value color_52858 = c[4]; Value t103382 = c[5]; if (t103382.undef()) t103382 = Value(object()); Value st6_52859 = t103382; Value t103383 = c[6]; if (t103383.undef()) t103383 = Value(0.0); Value rot_52860 = t103383; 
if (truthy(({ const Value t103384 = self; ({ const Value t103385[] = {px3_52855, py2_52856}; invoke(t103384, NM(1144), SITE(68097), t103385, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(751), SITE(68098)))) {
(void)({ const Value t103386 = self; ({ const Value t103387[] = {s2_52854, px3_52855, py2_52856}; invoke(t103386, NM(2198), SITE(68099), t103387, uint32_t(3)); }); });
}
(void)(s2_52854 = Value(toStr(s2_52854)));
Value x_52861 = get(self, NM(7), SITE(68100)); const Value t103388 = st6_52859; needObject(t103388); Value t103389 = get(t103388, NM(4), SITE(68101)); if (t103389.undef()) t103389 = Value(0.6); Value w_52862 = t103389; Value t103390 = get(t103388, NM(174), SITE(68102)); if (t103390.undef()) t103390 = Value(0.14); Value t_52863 = t103390; Value t103391 = get(t103388, NM(61), SITE(68103)); if (t103391.undef()) t103391 = Value(1.0); Value r4_52864 = t103391; Value t103392 = get(t103388, NM(2725), SITE(68104)); if (t103392.undef()) t103392 = Value(0.0); Value sl_52865 = t103392; Value t103393 = get(t103388, NM(359), SITE(68105)); if (t103393.undef()) t103393 = Value(0.24); Value gap3_52866 = t103393; Value t103394 = get(t103388, NM(440), SITE(68106)); if (t103394.undef()) t103394 = TX(241); Value cap5_52867 = t103394; Value t103395 = get(t103388, NM(1961), SITE(68107)); if (t103395.undef()) t103395 = Value(0.0); Value fit5_52868 = t103395; Value t103396 = get(t103388, NM(1310), SITE(68108)); if (t103396.undef()) t103396 = Value(0.0); Value jit_52869 = t103396; Value t103397 = get(t103388, NM(265), SITE(68109)); if (t103397.undef()) t103397 = Value(0.0); Value al_52870 = t103397;
(void)(h4_52857->v = Value(({ Value t103398 = h4_52857->v; Jmax(num(t103398), (7.0 / num(get(self, NM(152), SITE(68110))))); })));
double G23_52872 = (num(gap3_52866) * num(h4_52857->v));
double total2_52873 = (-G23_52872);
for (Walk t103399(s2_52854); t103399.next();) { Value c2_52881 = t103399.now();
(void)(total2_52873 = ({ double t103400 = total2_52873; (t103400 + (f7374(c2_52881, t_52863, r4_52864, w_52862, h4_52857) + G23_52872)); }));
}
double outer2_52874 = ({ double t103401 = total2_52873; (t103401 + (num(t_52863) * num(h4_52857->v))); }); double sx_52875 = (truthy(fit5_52868) ? Jmin(1.0, (num(fit5_52868) / outer2_52874)) : 1.0);
(void)({ const Value t103402 = x_52861; invoke(t103402, NM(35), SITE(68111), nullptr, uint32_t(0)); });
(void)({ const Value t103403 = x_52861; ({ const Value t103404[] = {px3_52855, py2_52856}; invoke(t103403, NM(187), SITE(68112), t103404, uint32_t(2)); }); });
if (truthy(rot_52860)) {
(void)({ const Value t103405 = x_52861; ({ const Value t103406[] = {rot_52860}; invoke(t103405, NM(279), SITE(68113), t103406, uint32_t(1)); }); });
}
if (truthy(sl_52865)) {
(void)({ const Value t103407 = x_52861; ({ const Value t103408[] = {Value(1.0), Value(0.0), Value((-num(sl_52865))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103407, NM(1536), SITE(68114), t103408, uint32_t(6)); }); });
}
(void)({ const Value t103409 = x_52861; ({ const Value t103410[] = {Value(sx_52875), Value(1.0)}; invoke(t103409, NM(188), SITE(68115), t103410, uint32_t(2)); }); });
double p_52876 = (truthy(al_52870) ? (less(al_52870, Value(0.0), 1) ? ({ double t103411 = (-total2_52873); (t103411 - ((num(t_52863) * num(h4_52857->v)) / 2.0)); }) : ((num(t_52863) * num(h4_52857->v)) / 2.0)) : ((-total2_52873) / 2.0));
double p0_52877 = p_52876;
(void)({ const Value t103412 = color_52858; set(x_52861, NM(289), t103412, SITE(68116)); t103412; });
(void)({ const double t103413 = (num(t_52863) * num(h4_52857->v)); set(x_52861, NM(290), Value(t103413), SITE(68117)); t103413; });
(void)({ const Value t103414 = cap5_52867; set(x_52861, NM(325), t103414, SITE(68118)); t103414; });
(void)({ const Value t103415 = ((less(r4_52864, Value(0.5), 1) || equal(cap5_52867, TX(225))) ? TX(225) : TX(1792)); set(x_52861, NM(303), t103415, SITE(68119)); t103415; });
(void)({ const double t103416 = 3.0; set(x_52861, NM(2766), Value(t103416), SITE(68120)); t103416; });
(void)({ const Value t103417 = x_52861; invoke(t103417, NM(119), SITE(68121), nullptr, uint32_t(0)); });
double ih_52878 = ({ Value t103418 = h4_52857->v; (num(t103418) * (1.0 - num(t_52863))); }); double T6_52879 = ((-ih_52878) / 2.0);
for (Walk t103419(s2_52854); t103419.next();) { Value c2_52882 = t103419.now();
{
double cw_52883 = f7374(c2_52882, t_52863, r4_52864, w_52862, h4_52857); double L5_52884 = ({ double t103420 = p_52876; (t103420 + ((equal(c2_52882, TX(4905)) && less(r4_52864, Value(0.5), 1)) ? ((-cw_52883) * 0.12) : 0.0)); });
for (Walk t103421(({ const Value t103423 = element(G.GL_140, c2_52882); truthy(t103423) ? t103423 : Value(array()); })); t103421.next();) { const Value t103422 = listOf(t103421.now()); Value shut3_52885 = element(t103422, 0.0); Value q2_52886 = tail(t103422, 1);
{
double n3_52887 = (num(lengthOf(q2_52886, SITE(68122))) / 2.0);
(void)({ const Value t103424 = x_52861; ({ const Value t103425[] = {Value(f7375(0.0, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(0.0, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103424, NM(326), SITE(68123), t103425, uint32_t(2)); }); });
{ double i_52892 = 1.0;
for (; (i_52892 < (n3_52887 - 1.0)); (i_52892 = (i_52892 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52882))) {
{
(void)({ const Value t103427 = x_52861; ({ const Value t103428[] = {Value(f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103427, NM(276), SITE(68124), t103428, uint32_t(2)); }); });
continue;
}
}
double a2_52893 = ({ double t103431 = ({ double t103429 = f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857); (t103429 - f7375((i_52892 - 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)); }); Jhypot(t103431, ({ double t103430 = f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857); (t103430 - f7376((i_52892 - 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)); })); }); double b_52894 = ({ double t103434 = ({ double t103432 = f7375((i_52892 + 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857); (t103432 - f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)); }); Jhypot(t103434, ({ double t103433 = f7376((i_52892 + 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857); (t103433 - f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)); })); }); bool sharp_52895 = (((equal(c2_52882, TX(5972)) && (i_52892 > 3.0)) || ((equal(c2_52882, TX(5972)) && (i_52892 == 3.0)) && less(r4_52864, Value(0.5), 0))) || (equal(c2_52882, TX(5894)) && (i_52892 < 3.0)));
(void)({ const Value t103435 = x_52861; ({ const Value t103436[] = {Value(f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)), Value(f7375((i_52892 + 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376((i_52892 + 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)), Value((sharp_52895 ? 0.0 : (num(r4_52864) * Jmin(Jmin(Jmin((cw_52883 * 0.5), (ih_52878 * 0.27)), (a2_52893 * 0.98)), (b_52894 * 0.98)))))}; invoke(t103435, NM(2767), SITE(68125), t103436, uint32_t(5)); }); });
}
} }
(void)({ const Value t103437 = x_52861; ({ const Value t103438[] = {Value(f7375((n3_52887 - 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376((n3_52887 - 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103437, NM(276), SITE(68126), t103438, uint32_t(2)); }); });
if (truthy(shut3_52885)) {
(void)({ const Value t103439 = x_52861; invoke(t103439, NM(277), SITE(68127), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52876 = (p_52876 + (cw_52883 + G23_52872)));
}
}
(void)({ const Value t103440 = x_52861; invoke(t103440, NM(291), SITE(68128), nullptr, uint32_t(0)); });
(void)({ Value t103442; t103442 = ({ const Value t103443 = _Pen_52818->v; const Value t103444 = get(t103443, NM(717), SITE(68129)); if (t103444.none()) goto L103441; ({ const Value t103445[] = {x_52861, s2_52854, Value((p0_52877 - ((num(t_52863) * num(h4_52857->v)) / 2.0))), Value(((-num(h4_52857->v)) / 2.0)), Value(outer2_52874), h4_52857->v}; call(t103444, t103443, t103445, uint32_t(6)); }); }); L103441: t103442; });
(void)({ const Value t103446 = x_52861; invoke(t103446, NM(40), SITE(68130), nullptr, uint32_t(0)); });
return Value((outer2_52874 * sx_52875));
}
// function 4858
Value w7412(const Call& c) { (void)c;   const Value pitch_53139 = c.fn->held_()[0]; const double need3_53143 = num(c.fn->held_()[1]);  Value e_53144 = c[0]; 
return Value(((num(pitch_53139) * num(e_53144)) >= need3_53143));
}
// back 5760
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53587 = c[0]; Value S44_53588 = c[1]; 
double q2_53589 = 97.0; double c2_53590 = 44.0; Value O2_53591 = listed({Value((-c2_53590)), Value((-q2_53589)), Value(c2_53590), Value((-q2_53589)), Value(q2_53589), Value((-c2_53590)), Value(q2_53589), Value(c2_53590), Value(c2_53590), Value(q2_53589), Value((-c2_53590)), Value(q2_53589), Value((-q2_53589)), Value(c2_53590), Value((-q2_53589)), Value((-c2_53590))});
(void)({ const Value t105315 = p_53587; ({ const Value t105316[] = {O2_53591, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t105315, NM(509), SITE(69345), t105316, uint32_t(5)); }); });
(void)({ const Value t105317 = p_53587; ({ const Value t105318[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t105317, NM(2757), SITE(69346), t105318, uint32_t(5)); }); });
for (Walk t105319(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105319.next();) { const Value t105320 = listOf(t105319.now()); Value a2_53592 = element(t105320, 0.0); Value b_53593 = element(t105320, 1.0);
{
(void)({ const Value t105321 = p_53587; ({ const Value t105322[] = {Value((num(a2_53592) * 68.0)), Value((num(b_53593) * 68.0)), Value(8.6), TX(6336)}; invoke(t105321, NM(349), SITE(69347), t105322, uint32_t(4)); }); });
(void)({ const Value t105323 = p_53587; ({ const Value t105324[] = {Value((num(a2_53592) * 68.0)), Value((num(b_53593) * 68.0)), Value(6.4), Value(((num(a2_53592) * num(b_53593)) * 0.8))}; invoke(t105323, NM(2759), SITE(69348), t105324, uint32_t(4)); }); });
}
}
(void)({ const Value t105325 = p_53587; ({ const Value t105326[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t105325, NM(349), SITE(69349), t105326, uint32_t(4)); }); });
(void)({ const Value t105327 = p_53587; ({ const Value t105328[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t105327, NM(48), SITE(69350), t105328, uint32_t(5)); }); });
(void)({ const Value t105329 = p_53587; ({ const Value t105330[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t105329, NM(930), SITE(69351), t105330, uint32_t(5)); }); });
(void)({ const Value t105331 = p_53587; ({ const Value t105332[] = {S44_53588, Value(77.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t105331, NM(2748), SITE(69352), t105332, uint32_t(3)); }); });
(void)({ const Value t105333 = p_53587; ({ const Value t105334[] = {S44_53588, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1313), {G.AIR2_171})}; invoke(t105333, NM(2749), SITE(69353), t105334, uint32_t(5)); }); });
(void)({ const Value t105335 = p_53587; ({ const Value t105336[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1345), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t105335, NM(39), SITE(69354), t105336, uint32_t(6)); }); });
(void)({ const Value t105337 = p_53587; ({ const Value t105338[] = {(equal(get(S44_53588, NM(2750), SITE(69355)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1364), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105337, NM(440), SITE(69356), t105338, uint32_t(6)); }); });
(void)({ const Value t105339 = p_53587; ({ const Value t105340[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4857), TX(6407)}; invoke(t105339, NM(488), SITE(69357), t105340, uint32_t(7)); }); });
return undefined;
}
// back 6271
Value w7549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53831 = c[0]; Value S44_53832 = c[1]; Value D11_53833 = c[2]; 
(void)({ const Value t106021 = p_53831; ({ const Value t106022[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t106023 = p_53831; ({ const Value t106024[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t106023, NM(335), SITE(69801), t106024, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t106021, NM(488), SITE(69802), t106022, uint32_t(8)); }); });

(void)f7550(Value((-62.0)), Value(4.0), Value(76.0), p_53831);
for (Walk t106025(get(self, NM(552), SITE(69803))); t106025.next();) { const Value t106026 = listOf(t106025.now()); Value x_53838 = element(t106026, 0.0); Value y_53839 = element(t106026, 1.0); Value r4_53840 = element(t106026, 2.0);
(void)f7550(x_53838, y_53839, r4_53840, p_53831);
}
(void)({ const Value t106027 = p_53831; ({ const Value t106028[] = {S44_53832, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t106027, NM(2748), SITE(69804), t106028, uint32_t(3)); }); });
(void)({ const Value t106029 = p_53831; ({ const Value t106030[] = {S44_53832, get(S44_53832, NM(24), SITE(69805)), get(S44_53832, NM(130), SITE(69806)), Value(73.0), Value(2.6), TX(6537)}; invoke(t106029, NM(1121), SITE(69807), t106030, uint32_t(6)); }); });
(void)({ const Value t106031 = p_53831; ({ const Value t106032[] = {S44_53832, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1298), {G.TALL_164, TX(6089)})}; invoke(t106031, NM(2749), SITE(69808), t106032, uint32_t(5)); }); });
(void)({ const Value t106033 = p_53831; ({ const Value t106034[] = {add(TX(5650), get(S44_53832, NM(2750), SITE(69809))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t106033, NM(440), SITE(69810), t106034, uint32_t(5)); }); });
for (Walk t106035(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t106035.next();) { const Value t106036 = listOf(t106035.now()); Value i_53841 = element(t106036, 0.0); Value n3_53842 = element(t106036, 1.0);
(void)({ const Value t106037 = p_53831; ({ Arr* t106038 = array(4); spread(t106038, element(get(self, NM(552), SITE(69811)), i_53841)); t106038->push(Value((-120.0))); t106038->push(Value(120.0)); t106038->push(made(SHAPE(1330), {Value(4.0), n3_53842, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t106038r = invoke(t106037, NM(589), SITE(69812), t106038->a, uint32_t(t106038->n)); keep(t106038); t106038r; }); });
}
(void)({ const Value t106039 = p_53831; ({ const Value t106040[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4279), TX(6540)}; invoke(t106039, NM(488), SITE(69813), t106040, uint32_t(7)); }); });
return undefined;
}
// function 8270
Value w7777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54848 = c.fn->held_()[0]; const Value f3_54844 = c.fn->held_()[1];  Value v_54853 = c[0]; Value j_54854 = c[1]; 
return ({ const Value t108539[] = {v_54853, element(q2_54848, j_54854), f3_54844}; call(G.blend_196, undefined, t108539, uint32_t(3)); });
}
// function 8395
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     const Value t108808 = listOf(c[0]); Value v_54986 = element(t108808, 0.0); 
return listed({v_54986, Value(toStr(Value((Jround((num(({ const Value t108809 = G.U_21; ({ const Value t108810[] = {TX(5388), v_54986}; invoke(t108809, NM(267), SITE(72269), t108810, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// keep4 8628
Value f7813(Value k_55088, Value f3_55089) { 
Value o_55090 = ({ const Value t109144 = element(global(NM(2510), SITE(72638)), k_55088); ({ const Value t109145[] = {global(NM(2510), SITE(72639))}; invoke(t109144, NM(1965), SITE(72640), t109145, uint32_t(1)); }); });
(void)({ Value t109147 = global(NM(2510), SITE(72641)); ({ const Value t109146 = Value(function(w7814, "", 0, {o_55090, f3_55089}, 2)); put(t109147, k_55088, t109146); t109146; }); });
return undefined;
}
// rgb2 8964
Value w7868(const Call& c) { (void)c;     Value c2_55221 = c[0]; Value a2_55222 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55221, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55221, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55221, 2.0))) | i32(0.0))), TX(1), a2_55222, TX(22)});
}
// rigbox 14372
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56888 = c[0]; Value more8_56889 = c[1]; 
return f109(({ Obj* t114604 = object(9); t114604->put(NM(152), Value(0.2)); t114604->put(NM(142), G.BOX_467); t114604->put(NM(174), G.DUAL_531); t114604->put(NM(138), Value(260.0)); t114604->put(NM(175), Value(80.0)); t114604->put(NM(176), Value(26.0)); t114604->put(NM(103), ({ const Value t114605[] = {Value(129.5), h4_56888, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114605, uint32_t(4)); })); t114604->put(NM(166), Value(function(w8306, "nose", 1, {}, 0))); copyInto(t114604, more8_56889); Value{t114604}; }));
}
// first 15898
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57202 = c[0]; 
(void)({ const Value t116450[] = {P15_57202, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116450, uint32_t(3)); });
return undefined;
}
// function 16038
Value w8438(const Call& c) { (void)c;   const Value P15_57232 = c.fn->held_()[0];   
return f132(P15_57232, 134.0, 144.0, 70.0);
}
// bonnet 16735
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57381 = c[0]; 
Value d_57382 = ({ const Value t117802[] = {TX(7498)}; call(G.s_576, undefined, t117802, uint32_t(1)); });
(void)({ const Value t117803 = P15_57381; ({ const Value t117804[] = {d_57382}; invoke(t117803, NM(116), SITE(76185), t117804, uint32_t(1)); }); });
(void)({ const Value t117805 = P15_57381; ({ const Value t117806[] = {d_57382, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117805, NM(127), SITE(76186), t117806, uint32_t(4)); }); });
(void)({ const Value t117807 = P15_57381; ({ const Value t117808[] = {({ const Value t117809[] = {TX(7499)}; call(G.s_576, undefined, t117809, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117807, NM(117), SITE(76187), t117808, uint32_t(4)); }); });
(void)({ const Value t117810 = P15_57381; ({ const Value t117811[] = {({ const Value t117812[] = {TX(7500)}; call(G.s_576, undefined, t117812, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117810, NM(117), SITE(76188), t117811, uint32_t(4)); }); });
return undefined;
}
// bonnet 18050
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57721 = c[0]; 
Value d_57722 = ({ const Value t120496[] = {TX(8019)}; call(G.s_576, undefined, t120496, uint32_t(1)); });
(void)({ const Value t120497 = P15_57721; ({ const Value t120498[] = {d_57722}; invoke(t120497, NM(116), SITE(77129), t120498, uint32_t(1)); }); });
(void)({ const Value t120499 = P15_57721; ({ const Value t120500[] = {d_57722, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120499, NM(127), SITE(77130), t120500, uint32_t(4)); }); });
(void)({ const Value t120501 = P15_57721; ({ const Value t120502[] = {({ const Value t120503[] = {TX(8020)}; call(G.s_576, undefined, t120503, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120501, NM(117), SITE(77131), t120502, uint32_t(4)); }); });
(void)({ const Value t120504 = P15_57721; ({ const Value t120505[] = {({ const Value t120506[] = {TX(8021)}; call(G.s_576, undefined, t120506, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120504, NM(117), SITE(77132), t120505, uint32_t(4)); }); });
(void)({ const Value t120507 = P15_57721; ({ const Value t120508[] = {({ const Value t120509[] = {TX(8022)}; call(G.s_576, undefined, t120509, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120507, NM(116), SITE(77133), t120508, uint32_t(3)); }); });
(void)({ const Value t120510 = P15_57721; ({ const Value t120511[] = {({ const Value t120512[] = {TX(8023)}; call(G.s_576, undefined, t120512, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120510, NM(116), SITE(77134), t120511, uint32_t(3)); }); });
return undefined;
}
// function 18494
Value w8536(const Call& c) { (void)c;   const Value i_57820 = c.fn->held_()[0];  Value t_57821 = c[0]; 
Value m3_57822 = ({ const Value t121240 = t_57821; ({ const Value t121241[] = {regex(TX(8148), "")}; invoke(t121240, NM(309), SITE(77387), t121241, uint32_t(1)); }); });
if (!truthy(m3_57822)) {
throw Thrown{({ const Value t121242[] = {add(add(add(TX(8149), i_57820), TX(2954)), t_57821)}; call(global(NM(1619), SITE(77388)), undefined, t121242, uint32_t(1)); })};
}
return listed({element(m3_57822, 2.0), made(SHAPE(1439), {(truthy(element(m3_57822, 1.0)) ? TX(305) : (equal(element(m3_57822, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57822, 3.0), TX(979)) ? TX(8151) : TX(306)))), Value(({ double t121243 = (truthy(element(m3_57822, 4.0)) ? num(element(m3_57822, 4.0)) : 1.0); (t121243 * (equal(element(m3_57822, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57822, 3.0), TX(252)))})});
}
// at 18507
Value w8539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121248 = get(self, NM(779), SITE(77394)); element(t121248, (num(lengthOf(get(self, NM(779), SITE(77395)), SITE(77396))) - 1.0)); });
}
// bezierCurveTo 18515
Value w8541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57831 = c[0]; Value b_57832 = c[1]; Value c2_57833 = c[2]; Value d_57834 = c[3]; Value x_57835 = c[4]; Value y_57836 = c[5]; 
const Value t121258 = listOf(get(self, NM(81), SITE(77402))); Value X_57837 = element(t121258, 0.0); Value Y_57838 = element(t121258, 1.0);
{ double e_57839 = 1.0;
for (; (e_57839 <= 16.0); (e_57839 = (e_57839 + 1.0))) {
{
double t_57840 = (e_57839 / 16.0); double u_57841 = (1.0 - t_57840);
(void)({ const Value t121260 = get(self, NM(779), SITE(77403)); ({ const Value t121261[] = {listed({Value(({ double t121264 = ({ double t121263 = ({ double t121262 = (((u_57841 * u_57841) * u_57841) * num(X_57837)); (t121262 + ((((3.0 * u_57841) * u_57841) * t_57840) * num(a2_57831))); }); (t121263 + ((((3.0 * u_57841) * t_57840) * t_57840) * num(c2_57833))); }); (t121264 + (((t_57840 * t_57840) * t_57840) * num(x_57835))); })), Value(({ double t121267 = ({ double t121266 = ({ double t121265 = (((u_57841 * u_57841) * u_57841) * num(Y_57838)); (t121265 + ((((3.0 * u_57841) * u_57841) * t_57840) * num(b_57832))); }); (t121266 + ((((3.0 * u_57841) * t_57840) * t_57840) * num(d_57834))); }); (t121267 + (((t_57840 * t_57840) * t_57840) * num(y_57836))); }))})}; invoke(t121260, NM(2), SITE(77404), t121261, uint32_t(1)); }); });
}
} }
return undefined;
}
// closePath 18538
Value w8544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t121279; t121279 = ({ const Value t121280 = get(self, NM(779), SITE(77411)); if (t121280.none()) goto L121278; lengthOf(t121280, SITE(77412)); }); L121278: t121279; }))) {
(void)({ const Value t121281 = get(self, NM(779), SITE(77413)); ({ const Value t121282[] = {({ Arr* t121283 = array(1); spread(t121283, element(get(self, NM(779), SITE(77414)), 0.0)); Value{t121283}; })}; invoke(t121281, NM(2), SITE(77415), t121282, uint32_t(1)); }); });
}
return undefined;
}
// sub 19677
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57903 = c[0]; Value b_57904 = c[1]; 
return ({ const Value t121372[] = {a2_57903, b_57904, Value((-1.0))}; call(G.add_626, undefined, t121372, uint32_t(3)); });
}
// HALF2 19765
Value w8578(const Call& c) { (void)c;     Value q2_57974 = c[0]; 
return ((equal(get(q2_57974, NM(267), SITE(77525)), TX(203)) && !truthy(get(q2_57974, NM(272), SITE(77526)))) ? ({ const Value t121492 = get(q2_57974, NM(268), SITE(77519)); ({ const Value t121493[] = {Value(0.0), Value(4.0)}; invoke(t121492, NM(74), SITE(77520), t121493, uint32_t(2)); }); }) : (truthy(({ const Value t121496 = get(q2_57974, NM(270), SITE(77523)); !truthy(t121496) ? t121496 : Value(equal(get(q2_57974, NM(267), SITE(77524)), TX(202))); })) ? ({ const Value t121494 = get(q2_57974, NM(268), SITE(77521)); ({ const Value t121495[] = {Value(0.0), Value(3.0)}; invoke(t121494, NM(74), SITE(77522), t121495, uint32_t(2)); }); }) : null));
}
// lines 19771
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57978 = c[0]; Value t121500 = c[1]; if (t121500.undef()) t121500 = Value(object()); Value o_57979 = t121500; 
double m3_57980 = (truthy(get(o_57979, NM(819), SITE(77529))) ? 3.0 : 5.0); Value L5_57981 = ({ const Value t121501 = f188(J4_57978, o_57979); ({ const Value t121502[] = {Value(function(w8581, "", 1, {Value(m3_57980), o_57979}, 2))}; invoke(t121501, NM(16), SITE(77530), t121502, uint32_t(1)); }); }); Value runs5_57982 = Value(array());
{ double i_57988 = 0.0;
for (; ({ double t121504 = i_57988; less(Value(t121504), lengthOf(L5_57981, SITE(77531)), 0); }); ) {
{
Value a2_57989 = element(L5_57981, i_57988);
double j_57990 = (i_57988 + 1.0);
while ((((((({ double t121505 = j_57990; less(Value(t121505), lengthOf(L5_57981, SITE(77532)), 0); }) && ({ Value t121506 = get(element(L5_57981, j_57990), NM(271), SITE(77533)); equal(t121506, get(a2_57989, NM(271), SITE(77534))); })) && ({ bool t121507 = !truthy(get(element(L5_57981, j_57990), NM(270), SITE(77535))); (t121507 == !truthy(get(a2_57989, NM(270), SITE(77536)))); })) && !equal(get(element(L5_57981, j_57990), NM(267), SITE(77537)), TX(201))) && !equal(get(a2_57989, NM(267), SITE(77538)), TX(201))) && !truthy(get(element(L5_57981, j_57990), NM(269), SITE(77539))))) {
(j_57990 = (j_57990 + 1.0));
}
Value run9_57991 = ({ const Value t121508 = L5_57981; ({ const Value t121509[] = {Value(i_57988), Value(j_57990)}; invoke(t121508, NM(74), SITE(77540), t121509, uint32_t(2)); }); }); Value on14_57992 = Value(array()); Value lit8_57993 = ({ const Value t121512 = ({ const Value t121510 = run9_57991; ({ const Value t121511[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t121510, NM(70), SITE(77541), t121511, uint32_t(1)); }); }); ({ const Value t121513[] = {Value(function(w8585, "", 1, {}, 2))}; invoke(t121512, NM(16), SITE(77542), t121513, uint32_t(1)); }); });
(void)(i_57988 = j_57990);
for (Walk t121514(run9_57991); t121514.next();) { Value q2_57996 = t121514.now();
{
Value e_57997 = element(on14_57992, (num(lengthOf(on14_57992, SITE(77543))) - 1.0));
if (truthy(({ const Value t121518 = ({ const Value t121516 = e_57997; !truthy(t121516) ? t121516 : Value(({ Value t121515 = get(e_57997, NM(267), SITE(77544)); equal(t121515, get(q2_57996, NM(267), SITE(77545))); })); }); !truthy(t121518) ? t121518 : Value(({ bool t121517 = !truthy(lengthOf(get(e_57997, NM(2894), SITE(77546)), SITE(77547))); (t121517 == !truthy(get(q2_57996, NM(295), SITE(77548)))); })); }))) {
{
(void)({ const Value t121519 = get(e_57997, NM(117), SITE(77549)); ({ const Value t121520[] = {get(q2_57996, NM(124), SITE(77550))}; invoke(t121519, NM(2), SITE(77551), t121520, uint32_t(1)); }); });
if (truthy(get(q2_57996, NM(295), SITE(77552)))) {
(void)({ const Value t121521 = get(e_57997, NM(2894), SITE(77553)); ({ const Value t121522[] = {get(q2_57996, NM(295), SITE(77554))}; invoke(t121521, NM(2), SITE(77555), t121522, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121523 = on14_57992; ({ const Value t121524[] = {made(SHAPE(1443), {get(q2_57996, NM(267), SITE(77556)), listed({get(q2_57996, NM(124), SITE(77557))}), (truthy(get(q2_57996, NM(295), SITE(77559))) ? listed({get(q2_57996, NM(295), SITE(77558))}) : Value(array()))})}; invoke(t121523, NM(2), SITE(77560), t121524, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121525 = runs5_57982; ({ const Value t121526[] = {made(SHAPE(1444), {run9_57991, construct(global(NM(653), SITE(77561)), nullptr, uint32_t(0)), ({ const Value t121527 = on14_57992; ({ const Value t121528[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t121527, NM(16), SITE(77562), t121528, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57993, SITE(77563))) ? ({ const Value t121529[] = {lit8_57993}; call(G.over_645, undefined, t121529, uint32_t(1)); }) : null)})}; invoke(t121525, NM(2), SITE(77564), t121526, uint32_t(1)); }); });
}
} }
return made(SHAPE(1445), {runs5_57982, ({ const Value t121530[] = {({ const Value t121531 = L5_57981; ({ const Value t121532[] = {Value(function(w8587, "", 1, {}, 2))}; invoke(t121531, NM(16), SITE(77565), t121532, uint32_t(1)); }); })}; call(G.over_645, undefined, t121530, uint32_t(1)); })});
}
// function 19997
Value w8603(const Call& c) { (void)c;     Value q2_58035 = c[0]; 
return Value(!equal(get(q2_58035, NM(271), SITE(77630)), Value(1.0)));
}
// function 20037
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58072 = c.fn->held_()[0]; const Value bare6_58073 = c.fn->held_()[1];   
return ({ const Value t121688[] = {S44_58072, bare6_58073}; call(G.side2_661, undefined, t121688, uint32_t(2)); });
}
// HAT 23846
Value w8650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121949 = G.hat_696; if (t121949.none()) { t121949 = ({ const Value t121950[] = {TX(8168)}; call(G.make2_690, undefined, t121950, uint32_t(1)); }); G.hat_696 = t121949; } t121949; });
}
// function 25430
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58347 = c[0]; 
return ({ const Value t122287[] = {({ const Value t122288[] = {s2_58347}; call(G.list_734, undefined, t122288, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t122287, uint32_t(2)); });
}
// draw 27104
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58715 = c[0]; 
Value c2_58716 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125791 = P15_58715; ({ const Value t125792[] = {({ const Value t125793[] = {TX(8830)}; call(G.run2_740, undefined, t125793, uint32_t(1)); }), Value(3.2), c2_58716, Value(1.0)}; invoke(t125791, NM(128), SITE(79119), t125792, uint32_t(4)); }); });
(void)({ const Value t125794 = P15_58715; ({ const Value t125795[] = {({ const Value t125796[] = {TX(8831)}; call(G.run2_740, undefined, t125796, uint32_t(1)); }), Value(3.2), c2_58716, Value(1.0)}; invoke(t125794, NM(128), SITE(79120), t125795, uint32_t(4)); }); });
(void)({ const Value t125797 = P15_58715; ({ const Value t125798[] = {({ const Value t125799[] = {TX(8832)}; call(G.run2_740, undefined, t125799, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125797, NM(128), SITE(79121), t125798, uint32_t(4)); }); });
(void)({ const Value t125800[] = {P15_58715, Value(23.4), Value(2.6), c2_58716}; call(G.rim_748, undefined, t125800, uint32_t(4)); });
Value p_58717 = ({ const Value t125801[] = {TX(8833)}; call(G.half_737, undefined, t125801, uint32_t(1)); });
(void)({ const Value t125802 = P15_58715; ({ const Value t125803[] = {p_58717, c2_58716}; invoke(t125802, NM(116), SITE(79122), t125803, uint32_t(2)); }); });
(void)({ const Value t125804 = P15_58715; ({ const Value t125805[] = {p_58717, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125804, NM(127), SITE(79123), t125805, uint32_t(4)); }); });
(void)({ const Value t125806 = P15_58715; ({ const Value t125807[] = {p_58717, Value(0.4), TX(70), Value(0.7)}; invoke(t125806, NM(117), SITE(79124), t125807, uint32_t(4)); }); });
(void)({ const Value t125808 = P15_58715; ({ const Value t125809[] = {({ const Value t125810[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125810, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125808, NM(117), SITE(79125), t125809, uint32_t(4)); }); });
return undefined;
}
// rear 31136
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59714 = c[0]; 
(void)({ const Value t131839 = P15_59714; ({ const Value t131840[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131839, NM(150), SITE(81477), t131840, uint32_t(3)); }); });
(void)({ const Value t131841 = P15_59714; ({ const Value t131842[] = {TX(10000), TX(70)}; invoke(t131841, NM(116), SITE(81478), t131842, uint32_t(2)); }); });
(void)({ const Value t131843[] = {P15_59714, ({ const Value t131844[] = {G.S33_861}; call(G.hull2_835, undefined, t131844, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1418), {Value(0.5)})}; call(G.shell2_839, undefined, t131843, uint32_t(5)); });
(void)({ const Value t131845[] = {P15_59714, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131845, uint32_t(5)); });
Value g_59715 = TX(10002);
(void)({ const Value t131846 = P15_59714; ({ const Value t131847[] = {g_59715, TX(70)}; invoke(t131846, NM(129), SITE(81479), t131847, uint32_t(2)); }); });
(void)({ const Value t131848 = P15_59714; ({ const Value t131849[] = {g_59715, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131848, NM(135), SITE(81480), t131849, uint32_t(4)); }); });
(void)({ const Value t131850 = P15_59714; ({ const Value t131851[] = {g_59715, Value(0.8), TX(70), Value(1.0)}; invoke(t131850, NM(128), SITE(81481), t131851, uint32_t(4)); }); });
(void)({ const Value t131852 = P15_59714; ({ const Value t131853[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131852, NM(129), SITE(81482), t131853, uint32_t(2)); }); });
{ double x_59723 = 17.0;
for (; (x_59723 < 36.0); (void)(x_59723 = (x_59723 + 1.7))) {
(void)({ const Value t131855 = P15_59714; ({ const Value t131856[] = {glue({TX(89), Value(x_59723), TX(10004), Value((x_59723 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131855, NM(128), SITE(81483), t131856, uint32_t(4)); }); });
} }
Value d_59716 = TX(10006);
(void)({ const Value t131857 = P15_59714; ({ const Value t131858[] = {d_59716, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131857, NM(116), SITE(81484), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = P15_59714; ({ const Value t131860[] = {d_59716, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131859, NM(131), SITE(81485), t131860, uint32_t(4)); }); });
(void)({ const Value t131861 = P15_59714; ({ const Value t131862[] = {d_59716, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131861, NM(127), SITE(81486), t131862, uint32_t(4)); }); });
(void)({ const Value t131863 = P15_59714; ({ const Value t131864[] = {d_59716, Value(0.45), TX(70), Value(0.9)}; invoke(t131863, NM(117), SITE(81487), t131864, uint32_t(4)); }); });
(void)({ const Value t131865 = P15_59714; ({ const Value t131866[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131865, NM(117), SITE(81488), t131866, uint32_t(4)); }); });
(void)({ const Value t131867 = P15_59714; ({ const Value t131868[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131867, NM(117), SITE(81489), t131868, uint32_t(4)); }); });
Value t_59717 = ({ const Value t131869[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131869, uint32_t(1)); });
(void)({ const Value t131870 = P15_59714; ({ const Value t131871[] = {t_59717, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131870, NM(116), SITE(81490), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = P15_59714; ({ const Value t131873[] = {t_59717, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131872, NM(127), SITE(81491), t131873, uint32_t(4)); }); });
(void)({ const Value t131874 = P15_59714; ({ const Value t131875[] = {t_59717, Value(0.5), TX(70), Value(0.9)}; invoke(t131874, NM(117), SITE(81492), t131875, uint32_t(4)); }); });
Value m3_59718 = TX(10009);
(void)({ const Value t131876 = P15_59714; ({ const Value t131877[] = {m3_59718, TX(70)}; invoke(t131876, NM(129), SITE(81493), t131877, uint32_t(2)); }); });

(void)({ const Value t131878 = P15_59714; ({ const Value t131879[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131878, NM(129), SITE(81494), t131879, uint32_t(3)); }); });
(void)({ const Value t131880 = P15_59714; ({ const Value t131881[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131880, NM(128), SITE(81495), t131881, uint32_t(4)); }); });
(void)f8988(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59714);
(void)f8988(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59714);
(void)({ const Value t131882 = P15_59714; ({ const Value t131883[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131882, NM(128), SITE(81496), t131883, uint32_t(4)); }); });
(void)({ const Value t131884 = P15_59714; ({ const Value t131885[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131884, NM(128), SITE(81497), t131885, uint32_t(4)); }); });
(void)({ const Value t131886 = P15_59714; ({ const Value t131887[] = {({ const Value t131888[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131888, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131886, NM(129), SITE(81498), t131887, uint32_t(2)); }); });
(void)({ const Value t131889 = P15_59714; ({ const Value t131890[] = {({ const Value t131891[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131891, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131889, NM(129), SITE(81499), t131890, uint32_t(2)); }); });
(void)({ const Value t131892 = P15_59714; ({ const Value t131893[] = {({ const Value t131894[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131894, uint32_t(3)); }), TX(70)}; invoke(t131892, NM(129), SITE(81500), t131893, uint32_t(2)); }); });
(void)({ const Value t131895 = P15_59714; ({ const Value t131896[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131895, NM(129), SITE(81501), t131896, uint32_t(3)); }); });
(void)({ const Value t131897 = P15_59714; ({ const Value t131898[] = {({ const Value t131899[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131899, uint32_t(3)); }), TX(70)}; invoke(t131897, NM(129), SITE(81502), t131898, uint32_t(2)); }); });
(void)({ const Value t131900 = P15_59714; ({ const Value t131901[] = {({ const Value t131902[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131902, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131900, NM(129), SITE(81503), t131901, uint32_t(2)); }); });
for (Walk t131903(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131903.next();) { const Value t131904 = listOf(t131903.now()); Value a2_59741 = element(t131904, 0.0); Value b_59742 = element(t131904, 1.0);
(void)({ const Value t131905 = P15_59714; ({ const Value t131906[] = {TX(60), ({ const Value t131907[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59741, b_59742}; call(G.arc_852, undefined, t131907, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131905, NM(133), SITE(81504), t131906, uint32_t(3)); }); });
}
(void)({ const Value t131908 = P15_59714; ({ const Value t131909[] = {TX(143), ({ const Value t131910[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131910, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131908, NM(133), SITE(81505), t131909, uint32_t(3)); }); });
(void)({ const Value t131911 = P15_59714; ({ const Value t131912[] = {TX(144), ({ const Value t131913[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131913, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131911, NM(133), SITE(81506), t131912, uint32_t(3)); }); });
(void)({ const Value t131914 = P15_59714; ({ const Value t131915[] = {({ const Value t131916[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131916, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131914, NM(129), SITE(81507), t131915, uint32_t(3)); }); });
(void)({ const Value t131917 = P15_59714; ({ const Value t131918[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131917, NM(129), SITE(81508), t131918, uint32_t(3)); }); });
(void)({ const Value t131919 = P15_59714; ({ const Value t131920[] = {({ const Value t131921[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131921, uint32_t(3)); }), TX(70)}; invoke(t131919, NM(116), SITE(81509), t131920, uint32_t(2)); }); });
(void)({ const Value t131922 = P15_59714; ({ const Value t131923[] = {({ const Value t131924[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131924, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131922, NM(116), SITE(81510), t131923, uint32_t(2)); }); });
(void)({ const Value t131925 = P15_59714; ({ const Value t131926[] = {({ const Value t131927[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131927, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131925, NM(127), SITE(81511), t131926, uint32_t(4)); }); });
(void)({ const Value t131928 = P15_59714; ({ const Value t131929[] = {({ const Value t131930[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131930, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131928, NM(116), SITE(81512), t131929, uint32_t(2)); }); });
for (Walk t131931(listed({Value(6.4), Value(9.6), Value(12.8)})); t131931.next();) { Value r4_59743 = t131931.now();
(void)({ const Value t131932 = P15_59714; ({ const Value t131933[] = {({ const Value t131934[] = {Value(0.0), Value(79.4), r4_59743}; call(G.el_838, undefined, t131934, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131932, NM(117), SITE(81513), t131933, uint32_t(4)); }); });
}
{ double i_59744 = 0.0;
for (; (i_59744 < 8.0); (i_59744 = (i_59744 + 1.0))) {
{
double a2_59745 = ((((i_59744 * 45.0) + 14.0) * M_PI) / 180.0); double x_59746 = std::cos(a2_59745); double y_59747 = std::sin(a2_59745); double n3_59748 = 0.42;
(void)({ const Value t131936 = P15_59714; ({ const Value t131937[] = {glue({TX(89), Value(((2.0 * x_59746) - (n3_59748 * y_59747))), TX(1), Value(((79.4 + (2.0 * y_59747)) + (n3_59748 * x_59746))), TX(69), Value(((15.6 * x_59746) - (0.2 * y_59747))), TX(1), Value(((79.4 + (15.6 * y_59747)) + (0.2 * x_59746))), TX(69), Value(((15.6 * x_59746) + (0.2 * y_59747))), TX(1), Value(((79.4 + (15.6 * y_59747)) - (0.2 * x_59746))), TX(69), Value(((2.0 * x_59746) + (n3_59748 * y_59747))), TX(1), Value(((79.4 + (2.0 * y_59747)) - (n3_59748 * x_59746))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131936, NM(116), SITE(81514), t131937, uint32_t(2)); }); });
}
} }
(void)({ const Value t131938 = P15_59714; ({ const Value t131939[] = {({ const Value t131940[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131940, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131938, NM(117), SITE(81515), t131939, uint32_t(4)); }); });
(void)({ const Value t131941 = P15_59714; ({ const Value t131942[] = {({ const Value t131943[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131943, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131941, NM(116), SITE(81516), t131942, uint32_t(2)); }); });
(void)({ const Value t131944 = P15_59714; ({ const Value t131945[] = {({ const Value t131946[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131946, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131944, NM(116), SITE(81517), t131945, uint32_t(3)); }); });
(void)({ const Value t131947 = P15_59714; ({ const Value t131948[] = {({ const Value t131949[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131949, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131947, NM(116), SITE(81518), t131948, uint32_t(2)); }); });
Value c2_59720 = TX(10016);
(void)({ const Value t131950 = P15_59714; ({ const Value t131951[] = {c2_59720, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131950, NM(116), SITE(81519), t131951, uint32_t(2)); }); });
(void)f8988(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59714);
(void)({ const Value t131952 = P15_59714; ({ const Value t131953[] = {c2_59720, Value(0.6), TX(70), Value(0.9)}; invoke(t131952, NM(117), SITE(81520), t131953, uint32_t(4)); }); });
(void)({ const Value t131954 = P15_59714; ({ const Value t131955[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131954, NM(136), SITE(81521), t131955, uint32_t(4)); }); });
Value u_59721 = TX(10017);
(void)({ const Value t131956 = P15_59714; ({ const Value t131957[] = {u_59721, TX(70)}; invoke(t131956, NM(129), SITE(81522), t131957, uint32_t(2)); }); });
(void)({ const Value t131958 = P15_59714; ({ const Value t131959[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131958, NM(128), SITE(81523), t131959, uint32_t(4)); }); });
(void)f8988(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59714);
(void)({ const Value t131960 = P15_59714; ({ const Value t131961[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131960, NM(129), SITE(81524), t131961, uint32_t(2)); }); });
(void)({ const Value t131962 = P15_59714; ({ const Value t131963[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131962, NM(128), SITE(81525), t131963, uint32_t(4)); }); });
Value f3_59722 = TX(10020);
(void)({ const Value t131964 = P15_59714; ({ const Value t131965[] = {f3_59722, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131964, NM(116), SITE(81526), t131965, uint32_t(2)); }); });
(void)({ const Value t131966 = P15_59714; ({ const Value t131967[] = {f3_59722, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131966, NM(127), SITE(81527), t131967, uint32_t(4)); }); });
(void)({ const Value t131968 = P15_59714; ({ const Value t131969[] = {({ const Value t131970[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131970, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131968, NM(116), SITE(81528), t131969, uint32_t(3)); }); });
(void)({ const Value t131971 = P15_59714; ({ const Value t131972[] = {({ const Value t131973[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131973, uint32_t(3)); }), TX(70)}; invoke(t131971, NM(129), SITE(81529), t131972, uint32_t(2)); }); });
(void)({ const Value t131974 = P15_59714; ({ const Value t131975[] = {({ const Value t131976[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131976, uint32_t(3)); }), TX(59)}; invoke(t131974, NM(129), SITE(81530), t131975, uint32_t(2)); }); });
(void)({ const Value t131977 = P15_59714; ({ const Value t131978[] = {({ const Value t131979[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131979, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131977, NM(135), SITE(81531), t131978, uint32_t(4)); }); });
for (Walk t131980(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131980.next();) { Value y_59749 = t131980.now();
(void)({ const Value t131981 = P15_59714; ({ const Value t131982[] = {glue({TX(7204), y_59749, TX(69), Value((less(y_59749, Value(50.0), 0) ? (82.6 - ((num(y_59749) - 44.0) * 0.5)) : 78.4)), TX(1), y_59749}), Value(0.35), TX(70), Value(0.8)}; invoke(t131981, NM(128), SITE(81532), t131982, uint32_t(4)); }); });
}
(void)({ const Value t131983[] = {P15_59714, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; call(G.side3_843, undefined, t131983, uint32_t(5)); });
return undefined;
}
// bonnet 31272
Value w8991(const Call& c) { (void)c;     Value P15_59759 = c[0]; 
(void)({ const Value t132096 = P15_59759; ({ const Value t132097[] = {TX(10039), TX(70)}; invoke(t132096, NM(116), SITE(81575), t132097, uint32_t(2)); }); });
Value d_59760 = TX(10040);
(void)({ const Value t132098 = P15_59759; ({ const Value t132099[] = {d_59760, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132098, NM(127), SITE(81576), t132099, uint32_t(4)); }); });
(void)({ const Value t132100 = P15_59759; ({ const Value t132101[] = {d_59760, Value(0.35), TX(123), Value(0.5)}; invoke(t132100, NM(117), SITE(81577), t132101, uint32_t(4)); }); });
(void)({ const Value t132102 = P15_59759; ({ const Value t132103[] = {TX(10041), TX(70)}; invoke(t132102, NM(116), SITE(81578), t132103, uint32_t(2)); }); });
return undefined;
}
// draw 31787
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59921 = c[0]; 
(void)({ const Value t132875 = P15_59921; ({ const Value t132876[] = {({ const Value t132877[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132877, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132875, NM(117), SITE(81882), t132876, uint32_t(4)); }); });
(void)({ const Value t132878 = P15_59921; ({ const Value t132879[] = {({ const Value t132880[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132880, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132878, NM(117), SITE(81883), t132879, uint32_t(4)); }); });
(void)({ const Value t132881 = P15_59921; ({ const Value t132882[] = {({ const Value t132883[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132883, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132881, NM(117), SITE(81884), t132882, uint32_t(4)); }); });
{ double i_59922 = 0.0;
for (; (i_59922 < 40.0); (i_59922 = (i_59922 + 1.0))) {
{
double a2_59923 = (i_59922 * 0.157); double r4_59924 = 19.4;
(void)({ const Value t132885 = P15_59921; ({ const Value t132886[] = {glue({TX(89), ({ const Value t132887 = Value((r4_59924 * std::cos(a2_59923))); ({ const Value t132888[] = {Value(2.0)}; invoke(t132887, NM(437), SITE(81885), t132888, uint32_t(1)); }); }), TX(1), ({ const Value t132889 = Value((r4_59924 * std::sin(a2_59923))); ({ const Value t132890[] = {Value(2.0)}; invoke(t132889, NM(437), SITE(81886), t132890, uint32_t(1)); }); }), TX(69), ({ const Value t132891 = Value((r4_59924 * std::cos((a2_59923 + 0.1)))); ({ const Value t132892[] = {Value(2.0)}; invoke(t132891, NM(437), SITE(81887), t132892, uint32_t(1)); }); }), TX(1), ({ const Value t132893 = Value((r4_59924 * std::sin((a2_59923 + 0.1)))); ({ const Value t132894[] = {Value(2.0)}; invoke(t132893, NM(437), SITE(81888), t132894, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132885, NM(117), SITE(81889), t132886, uint32_t(4)); }); });
}
} }
for (Walk t132895(listed({Value(90.0), Value(210.0), Value(330.0)})); t132895.next();) { Value a2_59925 = t132895.now();
{
double c2_59926 = std::cos(((num(a2_59925) * M_PI) / 180.0)); double s2_59927 = std::sin(((num(a2_59925) * M_PI) / 180.0)); Value S44_59929 = glue({TX(89), f9022(Value(3.0), 1.9, c2_59926, s2_59927), TX(69), f9022(Value(18.4), 1.4, c2_59926, s2_59927), TX(69), f9022(Value(18.4), (-1.4), c2_59926, s2_59927), TX(69), f9022(Value(3.0), (-1.9), c2_59926, s2_59927), TX(91)});
(void)({ const Value t132896 = P15_59921; ({ const Value t132897[] = {S44_59929, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132896, NM(116), SITE(81890), t132897, uint32_t(2)); }); });
(void)({ const Value t132898 = P15_59921; ({ const Value t132899[] = {S44_59929, Value(0.35), TX(123), Value(0.6)}; invoke(t132898, NM(117), SITE(81891), t132899, uint32_t(4)); }); });
(void)({ const Value t132900 = P15_59921; ({ const Value t132901[] = {glue({TX(89), f9022(Value(5.0), 1.45, c2_59926, s2_59927), TX(69), f9022(Value(18.0), 1.05, c2_59926, s2_59927)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132900, NM(117), SITE(81892), t132901, uint32_t(4)); }); });
for (Walk t132902(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132902.next();) { const Value t132903 = listOf(t132902.now()); Value f3_59932 = element(t132903, 0.0); Value t_59933 = element(t132903, 1.0);
(void)({ const Value t132904 = P15_59921; ({ const Value t132905[] = {glue({TX(89), f9022(f3_59932, 0.72, c2_59926, s2_59927), TX(69), f9022(t_59933, 0.6, c2_59926, s2_59927), TX(69), f9022(t_59933, (-0.6), c2_59926, s2_59927), TX(69), f9022(f3_59932, (-0.72), c2_59926, s2_59927), TX(91)}), TX(70)}; invoke(t132904, NM(116), SITE(81893), t132905, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132906 = P15_59921; ({ const Value t132907[] = {({ const Value t132908[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132908, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132906, NM(116), SITE(81894), t132907, uint32_t(2)); }); });
(void)({ const Value t132909 = P15_59921; ({ const Value t132910[] = {({ const Value t132911[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132911, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132909, NM(127), SITE(81895), t132910, uint32_t(4)); }); });
(void)({ const Value t132912 = P15_59921; ({ const Value t132913[] = {({ const Value t132914[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132914, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132912, NM(117), SITE(81896), t132913, uint32_t(4)); }); });
(void)({ const Value t132915 = P15_59921; ({ const Value t132916[] = {({ const Value t132917[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132917, uint32_t(3)); }), TX(116)}; invoke(t132915, NM(116), SITE(81897), t132916, uint32_t(2)); }); });
(void)({ const Value t132918 = P15_59921; ({ const Value t132919[] = {({ const Value t132920[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132920, uint32_t(3)); }), TX(70)}; invoke(t132918, NM(116), SITE(81898), t132919, uint32_t(2)); }); });
(void)({ const Value t132921 = P15_59921; ({ const Value t132922[] = {({ const Value t132923[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132923, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132921, NM(117), SITE(81899), t132922, uint32_t(4)); }); });
return undefined;
}
// bonnet 33461
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60359 = c[0]; 
Value d_60360 = ({ const Value t135858[] = {TX(10783)}; call(G.shut_739, undefined, t135858, uint32_t(1)); });
(void)({ const Value t135859 = P15_60359; ({ const Value t135860[] = {d_60360}; invoke(t135859, NM(116), SITE(83031), t135860, uint32_t(1)); }); });
(void)({ const Value t135861 = P15_60359; ({ const Value t135862[] = {d_60360, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135861, NM(127), SITE(83032), t135862, uint32_t(4)); }); });
(void)({ const Value t135863 = P15_60359; ({ const Value t135864[] = {({ const Value t135865[] = {TX(10784)}; call(G.run2_740, undefined, t135865, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135863, NM(117), SITE(83033), t135864, uint32_t(4)); }); });
(void)({ const Value t135866 = P15_60359; ({ const Value t135867[] = {({ const Value t135868[] = {TX(10785)}; call(G.run2_740, undefined, t135868, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135866, NM(117), SITE(83034), t135867, uint32_t(4)); }); });
(void)({ const Value t135869 = P15_60359; ({ const Value t135870[] = {({ const Value t135871[] = {TX(10786)}; call(G.run2_740, undefined, t135871, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135869, NM(117), SITE(83035), t135870, uint32_t(4)); }); });
return undefined;
}
// draw 35143
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60863 = c[0]; Value L5_60864 = c[1]; Value X_60865 = c[2]; 
const Value t139123 = listOf(({ const Value t139122[] = {P15_60863, L5_60864, X_60865, made(SHAPE(1478), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t139122, uint32_t(4)); })); Value x_60866 = element(t139123, 0.0); Value y_60867 = element(t139123, 1.0);
(void)({ const Value t139124[] = {P15_60863, ({ const Value t139125[] = {Value((num(x_60866) * 0.52)), Value(0.0), Value((num(x_60866) * 0.36)), Value((num(y_60867) - 1.0))}; call(G.between_937, undefined, t139125, uint32_t(4)); }), Value(0.0), y_60867, Value(0.15)}; call(G.raise_929, undefined, t139124, uint32_t(5)); });
(void)({ const Value t139126[] = {P15_60863, Value((num(x_60866) * 0.52)), Value((num(x_60866) * 0.36)), Value(0.0), Value((num(y_60867) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t139126, uint32_t(7)); });
(void)({ const Value t139127[] = {P15_60863, ({ const Value t139128[] = {Value((num(x_60866) * 0.52)), Value(0.0), Value((num(x_60866) * 0.36)), Value((num(y_60867) - 1.0))}; call(G.two3_935, undefined, t139128, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139127, uint32_t(4)); });
(void)({ const Value t139129[] = {P15_60863, ({ const Value t139130[] = {Value((num(x_60866) * 0.58)), Value(0.0), Value((num(x_60866) * 0.42)), Value((num(y_60867) - 1.0))}; call(G.two3_935, undefined, t139130, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t139129, uint32_t(4)); });
(void)({ const Value t139131[] = {P15_60863, ({ const Value t139132[] = {Value((num(x_60866) * 0.86)), Value(0.0), Value((num(x_60866) * 0.8)), Value((num(y_60867) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t139132, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t139131, uint32_t(3)); });
return undefined;
}
// R3 35607
Value w9217(const Call& c) { (void)c;     Value n3_61189 = c[0]; 
return Value((Jround((num(n3_61189) * 100.0)) / 100.0));
}
// curve2 35618
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61198 = c[0]; Value shut3_61199 = c[1]; 
Value n3_61200 = lengthOf(a2_61198, SITE(84282));

Value d_61204 = glue({TX(89), ({ const Value t139894[] = {element(element(a2_61198, 0.0), 0.0)}; call(G.R3_945, undefined, t139894, uint32_t(1)); }), TX(1), ({ const Value t139895[] = {element(element(a2_61198, 0.0), 1.0)}; call(G.R3_945, undefined, t139895, uint32_t(1)); })});
{ double i_61213 = 0.0;
for (; ({ double t139897 = i_61213; less(Value(t139897), (truthy(shut3_61199) ? n3_61200 : Value((num(n3_61200) - 1.0))), 0); }); (i_61213 = (i_61213 + 1.0))) {
{
Value p_61214 = f9222(i_61213, shut3_61199, a2_61198, n3_61200); Value q2_61215 = f9222((i_61213 + 1.0), shut3_61199, a2_61198, n3_61200); double l_61216 = (f9223(p_61214, q2_61215) / 3.0); Value s2_61217 = f9224(i_61213, shut3_61199, n3_61200, a2_61198); Value t_61218 = f9224((truthy(shut3_61199) ? Jmod((i_61213 + 1.0), num(n3_61200)) : (i_61213 + 1.0)), shut3_61199, n3_61200, a2_61198);
if ((!truthy(s2_61217) && !truthy(t_61218))) {
{
(void)(d_61204 = ({ Value t139900 = d_61204; add(t139900, glue({TX(69), ({ const Value t139898[] = {element(q2_61215, 0.0)}; call(G.R3_945, undefined, t139898, uint32_t(1)); }), TX(1), ({ const Value t139899[] = {element(q2_61215, 1.0)}; call(G.R3_945, undefined, t139899, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61219 = (truthy(s2_61217) ? listed({({ Value t139901 = element(p_61214, 0.0); add(t139901, Value((num(element(s2_61217, 0.0)) * l_61216))); }), ({ Value t139902 = element(p_61214, 1.0); add(t139902, Value((num(element(s2_61217, 1.0)) * l_61216))); })}) : listed({({ const Value t139903[] = {element(p_61214, 0.0), element(q2_61215, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139903, uint32_t(3)); }), ({ const Value t139904[] = {element(p_61214, 1.0), element(q2_61215, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139904, uint32_t(3)); })})); Value e_61220 = (truthy(t_61218) ? listed({Value(({ Value t139905 = element(q2_61215, 0.0); (num(t139905) - (num(element(t_61218, 0.0)) * l_61216)); })), Value(({ Value t139906 = element(q2_61215, 1.0); (num(t139906) - (num(element(t_61218, 1.0)) * l_61216)); }))}) : listed({({ const Value t139907[] = {element(q2_61215, 0.0), element(p_61214, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139907, uint32_t(3)); }), ({ const Value t139908[] = {element(q2_61215, 1.0), element(p_61214, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139908, uint32_t(3)); })}));
(void)(d_61204 = ({ Value t139915 = d_61204; add(t139915, glue({TX(124), ({ const Value t139909[] = {element(c2_61219, 0.0)}; call(G.R3_945, undefined, t139909, uint32_t(1)); }), TX(1), ({ const Value t139910[] = {element(c2_61219, 1.0)}; call(G.R3_945, undefined, t139910, uint32_t(1)); }), TX(67), ({ const Value t139911[] = {element(e_61220, 0.0)}; call(G.R3_945, undefined, t139911, uint32_t(1)); }), TX(1), ({ const Value t139912[] = {element(e_61220, 1.0)}; call(G.R3_945, undefined, t139912, uint32_t(1)); }), TX(67), ({ const Value t139913[] = {element(q2_61215, 0.0)}; call(G.R3_945, undefined, t139913, uint32_t(1)); }), TX(1), ({ const Value t139914[] = {element(q2_61215, 1.0)}; call(G.R3_945, undefined, t139914, uint32_t(1)); })})); }));
}
} }
return ({ Value t139916 = d_61204; add(t139916, (truthy(shut3_61199) ? TX(91) : TX(2))); });
}
// door 36004
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61481 = c[0]; 
(void)({ const Value t140539 = D11_61481; ({ const Value t140540[] = {({ const Value t140541 = D11_61481; ({ const Value t140542[] = {Value(0.0), Value(60.0)}; invoke(t140541, NM(1274), SITE(84623), t140542, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140539, NM(127), SITE(84624), t140540, uint32_t(2)); }); });
Value I2_61482 = TX(11362);
(void)({ const Value t140543 = D11_61481; ({ const Value t140544[] = {I2_61482, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140543, NM(116), SITE(84625), t140544, uint32_t(2)); }); });
(void)({ const Value t140545 = D11_61481; ({ const Value t140546[] = {I2_61482, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140545, NM(127), SITE(84626), t140546, uint32_t(2)); }); });
(void)({ const Value t140547 = D11_61481; ({ const Value t140548[] = {I2_61482, Value(0.5), TX(70), Value(0.8)}; invoke(t140547, NM(48), SITE(84627), t140548, uint32_t(4)); }); });
(void)({ const Value t140549 = D11_61481; ({ const Value t140550[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140549, NM(117), SITE(84628), t140550, uint32_t(4)); }); });
(void)({ const Value t140551 = D11_61481; ({ const Value t140552[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140551, NM(117), SITE(84629), t140552, uint32_t(4)); }); });
(void)({ const Value t140553 = D11_61481; ({ const Value t140554[] = {({ const Value t140555 = D11_61481; ({ const Value t140556[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140555, NM(15), SITE(84630), t140556, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140553, NM(116), SITE(84631), t140554, uint32_t(4)); }); });
(void)({ const Value t140557 = D11_61481; ({ const Value t140558[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140557, NM(117), SITE(84632), t140558, uint32_t(5)); }); });
(void)({ const Value t140559[] = {D11_61481, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140559, uint32_t(5)); });
(void)({ const Value t140560 = D11_61481; ({ const Value t140561[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140560, NM(117), SITE(84633), t140561, uint32_t(5)); }); });
(void)({ const Value t140562 = D11_61481; ({ const Value t140563[] = {({ const Value t140564 = D11_61481; ({ const Value t140565[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140564, NM(488), SITE(84634), t140565, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140562, NM(116), SITE(84635), t140563, uint32_t(2)); }); });
(void)({ const Value t140566 = D11_61481; ({ const Value t140567[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140566, NM(117), SITE(84636), t140567, uint32_t(4)); }); });
return undefined;
}
// door 37264
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61717 = c[0]; 
(void)({ const Value t142095 = D11_61717; ({ const Value t142096[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t142095, NM(117), SITE(85358), t142096, uint32_t(4)); }); });
Value I2_61718 = TX(11587);
(void)({ const Value t142097 = D11_61717; ({ const Value t142098[] = {I2_61718, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t142097, NM(116), SITE(85359), t142098, uint32_t(2)); }); });
{ double h4_61719 = 10.0;
for (; (h4_61719 < 40.0); (void)(h4_61719 = (h4_61719 + 2.4))) {
(void)({ const Value t142100 = D11_61717; ({ const Value t142101[] = {listed({listed({Value(5.0), Value(h4_61719)}), listed({Value(60.0), Value(h4_61719)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t142100, NM(117), SITE(85360), t142101, uint32_t(4)); }); });
} }
(void)({ const Value t142102 = D11_61717; ({ const Value t142103[] = {I2_61718, Value(0.4), TX(70), Value(0.8)}; invoke(t142102, NM(48), SITE(85361), t142103, uint32_t(4)); }); });
(void)({ const Value t142104 = D11_61717; ({ const Value t142105[] = {({ const Value t142106 = D11_61717; ({ const Value t142107[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t142106, NM(488), SITE(85362), t142107, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t142104, NM(116), SITE(85363), t142105, uint32_t(4)); }); });
(void)({ const Value t142108 = D11_61717; ({ const Value t142109[] = {({ const Value t142110 = D11_61717; ({ const Value t142111[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t142110, NM(488), SITE(85364), t142111, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t142108, NM(116), SITE(85365), t142109, uint32_t(4)); }); });
(void)({ const Value t142112 = D11_61717; ({ const Value t142113[] = {({ const Value t142114 = D11_61717; ({ const Value t142115[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t142114, NM(488), SITE(85366), t142115, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t142112, NM(116), SITE(85367), t142113, uint32_t(4)); }); });
(void)({ const Value t142116 = D11_61717; ({ const Value t142117[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t142116, NM(117), SITE(85368), t142117, uint32_t(5)); }); });
(void)({ const Value t142118 = D11_61717; ({ const Value t142119[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t142118, NM(117), SITE(85369), t142119, uint32_t(5)); }); });
(void)({ const Value t142120 = D11_61717; ({ const Value t142121[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t142120, NM(117), SITE(85370), t142121, uint32_t(5)); }); });
(void)({ const Value t142122[] = {D11_61717, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t142122, uint32_t(4)); });
(void)({ const Value t142123[] = {D11_61717, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t142123, uint32_t(5)); });
return undefined;
}
// rest 37526
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61799 = c[0]; Value u1_61800 = c[1]; Value low9_61801 = c[2]; 
double w_61802 = (-3.0);
{ double k_61803 = 0.0;
for (; (k_61803 <= 8.0); (k_61803 = (k_61803 + 1.0))) {
{
Value u_61804 = add(u0_61799, Value((({ double t142281 = (num(u1_61800) - num(u0_61799)); (t142281 * k_61803); }) / 8.0))); Value x_61805 = element(({ const Value t142282[] = {get(self, NM(552), SITE(85462)), u_61804, Value(3.0)}; call(G.at3_980, undefined, t142282, uint32_t(3)); }), 0.0);
(void)(w_61802 = ({ double t142287 = w_61802; Jmax(t142287, num(element(({ const Value t142283 = self; ({ const Value t142284[] = {x_61805, Value((Jmin((-8.0), num(({ const Value t142285 = self; ({ const Value t142286[] = {x_61805, Value(0.0)}; invoke(t142285, NM(159), SITE(85463), t142286, uint32_t(2)); }); }))) + 0.5))}; invoke(t142283, NM(158), SITE(85464), t142284, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61801) ? (w_61802 - 6.0) : w_61802)));
}
// restore 38731
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
if (truthy(lengthOf(G.stack2_1055, SITE(85780)))) {
{
(void)(G.ky_1054 = ({ const Value t142678 = G.stack2_1055; invoke(t142678, NM(79), SITE(85781), nullptr, uint32_t(0)); }));
(void)(G.kx_1053 = ({ const Value t142679 = G.stack2_1055; invoke(t142679, NM(79), SITE(85782), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142680 = get(G.P2_1043, NM(40), SITE(85783)); ({ const Value t142681[] = {self}; invoke(t142680, NM(467), SITE(85784), t142681, uint32_t(1)); }); });
return undefined;
}
// draw 40048
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62672 = c[0]; Value r4_62673 = c[1]; Value s2_62674 = c[2]; 
(void)({ const Value t144135 = P15_62672; ({ const Value t144136[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1120}; invoke(t144135, NM(488), SITE(86804), t144136, uint32_t(5)); }); });
(void)({ const Value t144137 = P15_62672; ({ const Value t144138[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144137, NM(488), SITE(86805), t144138, uint32_t(5)); }); });
(void)({ const Value t144139 = P15_62672; ({ const Value t144140[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144141 = P15_62672; ({ const Value t144142[] = {G.COPPER_1123}; invoke(t144141, NM(491), SITE(86806), t144142, uint32_t(1)); }); })}; invoke(t144139, NM(487), SITE(86807), t144140, uint32_t(2)); }); });
(void)({ const Value t144143[] = {P15_62672, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62674, Value(0.3)}; call(G.win_1128, undefined, t144143, uint32_t(9)); });
(void)({ const Value t144144[] = {P15_62672, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62674, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144144, uint32_t(9)); });
(void)({ const Value t144145 = P15_62672; ({ const Value t144146[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1120}; invoke(t144145, NM(488), SITE(86808), t144146, uint32_t(5)); }); });
(void)({ const Value t144147[] = {P15_62672, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62674, Value(2.0)), Value(0.3)}; call(G.win_1128, undefined, t144147, uint32_t(9)); });
(void)({ const Value t144148 = P15_62672; ({ const Value t144149[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144148, NM(488), SITE(86809), t144149, uint32_t(5)); }); });
Value l_62675 = Value(array());
{ double e_62676 = 0.0;
for (; (e_62676 <= 12.0); (e_62676 = (e_62676 + 1.0))) {
{
double t_62677 = (M_PI * (1.0 - (e_62676 / 12.0)));
(void)({ const Value t144151 = l_62675; ({ const Value t144152[] = {listed({Value((23.0 + (11.0 * std::cos(t_62677)))), Value((29.6 + (13.0 * std::sin(t_62677))))})}; invoke(t144151, NM(2), SITE(86810), t144152, uint32_t(1)); }); });
}
} }
(void)({ const Value t144153 = P15_62672; ({ const Value t144154[] = {l_62675, ({ const Value t144155 = P15_62672; ({ const Value t144156[] = {G.COPPER_1123}; invoke(t144155, NM(491), SITE(86811), t144156, uint32_t(1)); }); })}; invoke(t144153, NM(487), SITE(86812), t144154, uint32_t(2)); }); });
for (Walk t144157(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144157.next();) { Value a2_62678 = t144157.now();
(void)({ const Value t144158 = P15_62672; ({ const Value t144159[] = {listed({listed({listed({Value((23.0 + (num(a2_62678) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62678) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144158, NM(210), SITE(86813), t144159, uint32_t(3)); }); });
}
(void)({ const Value t144160 = P15_62672; ({ const Value t144161[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1120}; invoke(t144160, NM(488), SITE(86814), t144161, uint32_t(5)); }); });
(void)({ const Value t144162[] = {P15_62672, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62674, Value(0.4)}; call(G.win_1128, undefined, t144162, uint32_t(9)); });
(void)({ const Value t144163[] = {P15_62672, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1123, Value(0.3)}; call(G.tri_1127, undefined, t144163, uint32_t(7)); });
(void)({ const Value t144164[] = {P15_62672, Value(23.0), Value(51.0)}; call(G.cross2_1129, undefined, t144164, uint32_t(3)); });
(void)({ const Value t144165 = P15_62672; ({ const Value t144166[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1120}; invoke(t144165, NM(488), SITE(86815), t144166, uint32_t(5)); }); });
(void)({ const Value t144167 = P15_62672; ({ const Value t144168[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1120}; invoke(t144167, NM(487), SITE(86816), t144168, uint32_t(2)); }); });
for (Walk t144169(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144169.next();) { Value a2_62679 = t144169.now();
(void)({ const Value t144170 = P15_62672; ({ const Value t144171[] = {a2_62679, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144170, NM(488), SITE(86817), t144171, uint32_t(5)); }); });
}
(void)({ const Value t144172 = P15_62672; ({ const Value t144173[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144172, NM(488), SITE(86818), t144173, uint32_t(5)); }); });
(void)({ const Value t144174[] = {P15_62672, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62674, Value(3.0)), Value(0.3)}; call(G.win_1128, undefined, t144174, uint32_t(9)); });
return undefined;
}
// draw 40125
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62696 = c[0]; Value r4_62697 = c[1]; Value s2_62698 = c[2]; 
(void)({ const Value t144253 = P15_62696; ({ const Value t144254[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1121}; invoke(t144253, NM(496), SITE(86850), t144254, uint32_t(5)); }); });
(void)({ const Value t144255 = P15_62696; ({ const Value t144256[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144257 = P15_62696; ({ const Value t144258[] = {G.COPPER_1123}; invoke(t144257, NM(491), SITE(86851), t144258, uint32_t(1)); }); })}; invoke(t144255, NM(487), SITE(86852), t144256, uint32_t(2)); }); });
(void)({ const Value t144259 = P15_62696; ({ const Value t144260[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62698, made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144259, NM(495), SITE(86853), t144260, uint32_t(10)); }); });
(void)({ const Value t144261 = P15_62696; ({ const Value t144262[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1121}; invoke(t144261, NM(496), SITE(86854), t144262, uint32_t(5)); }); });
(void)({ const Value t144263 = P15_62696; ({ const Value t144264[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62698, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144263, NM(495), SITE(86855), t144264, uint32_t(10)); }); });
Value l_62699 = Value(array());
{ double e_62700 = 0.0;
for (; (e_62700 <= 10.0); (e_62700 = (e_62700 + 1.0))) {
{
double t_62701 = (M_PI * (1.0 - (e_62700 / 10.0)));
(void)({ const Value t144266 = l_62699; ({ const Value t144267[] = {listed({Value((20.0 + (12.5 * std::cos(t_62701)))), Value((24.3 + (7.6 * std::sin(t_62701))))})}; invoke(t144266, NM(2), SITE(86856), t144267, uint32_t(1)); }); });
}
} }
(void)({ const Value t144268 = P15_62696; ({ const Value t144269[] = {l_62699, ({ const Value t144270 = P15_62696; ({ const Value t144271[] = {G.COPPER_1123}; invoke(t144270, NM(491), SITE(86857), t144271, uint32_t(1)); }); })}; invoke(t144268, NM(487), SITE(86858), t144269, uint32_t(2)); }); });
(void)({ const Value t144272 = P15_62696; ({ const Value t144273[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1121}; invoke(t144272, NM(488), SITE(86859), t144273, uint32_t(5)); }); });
(void)({ const Value t144274[] = {P15_62696, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144274, uint32_t(7)); });
(void)({ const Value t144275[] = {P15_62696, Value(20.0), Value(36.0)}; call(G.cross2_1129, undefined, t144275, uint32_t(3)); });
(void)({ const Value t144276 = P15_62696; ({ const Value t144277[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1121}; invoke(t144276, NM(488), SITE(86860), t144277, uint32_t(5)); }); });
(void)({ const Value t144278 = P15_62696; ({ const Value t144279[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1121}; invoke(t144278, NM(487), SITE(86861), t144279, uint32_t(2)); }); });
for (Walk t144280(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144280.next();) { Value a2_62702 = t144280.now();
(void)({ const Value t144281 = P15_62696; ({ const Value t144282[] = {a2_62702, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144281, NM(496), SITE(86862), t144282, uint32_t(5)); }); });
}
(void)({ const Value t144283 = P15_62696; ({ const Value t144284[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144283, NM(488), SITE(86863), t144284, uint32_t(5)); }); });
return undefined;
}
// windowsLit 40261
Value w9562(const Call& c) { (void)c;     Value K2_62779 = c[0]; 
return ({ const Value t144474 = K2_62779; ({ const Value t144475[] = {({ const Value t144476 = K2_62779; ({ const Value t144477[] = {({ const Value t144478 = get(K2_62779, NM(207), SITE(86973)); ({ const Value t144479[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144478, NM(193), SITE(86974), t144479, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144480 = get(K2_62779, NM(207), SITE(86975)); ({ const Value t144481[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144480, NM(220), SITE(86976), t144481, uint32_t(4)); }); }))))}; invoke(t144476, NM(480), SITE(86977), t144477, uint32_t(3)); }); })}; invoke(t144474, NM(479), SITE(86978), t144475, uint32_t(1)); }); });
}
// rimOf 40921
Value w9615(const Call& c) { (void)c;     Value S44_63099 = c[0]; 
return (truthy(get(S44_63099, NM(166), SITE(87525))) ? listed({listed({get(S44_63099, NM(60), SITE(87501)), get(S44_63099, NM(1096), SITE(87502))}), listed({get(S44_63099, NM(60), SITE(87503)), ({ Value t145266 = get(S44_63099, NM(1095), SITE(87504)); add(t145266, get(S44_63099, NM(166), SITE(87505))); })}), listed({({ Value t145267 = get(S44_63099, NM(60), SITE(87506)); add(t145267, get(S44_63099, NM(166), SITE(87507))); }), get(S44_63099, NM(1095), SITE(87508))}), listed({Value(({ Value t145268 = get(S44_63099, NM(129), SITE(87509)); (num(t145268) - num(get(S44_63099, NM(166), SITE(87510)))); })), get(S44_63099, NM(1095), SITE(87511))}), listed({get(S44_63099, NM(129), SITE(87512)), ({ Value t145269 = get(S44_63099, NM(1095), SITE(87513)); add(t145269, get(S44_63099, NM(166), SITE(87514))); })}), listed({get(S44_63099, NM(129), SITE(87515)), get(S44_63099, NM(1096), SITE(87516))})}) : listed({listed({get(S44_63099, NM(60), SITE(87517)), get(S44_63099, NM(1096), SITE(87518))}), listed({get(S44_63099, NM(60), SITE(87519)), get(S44_63099, NM(1095), SITE(87520))}), listed({get(S44_63099, NM(129), SITE(87521)), get(S44_63099, NM(1095), SITE(87522))}), listed({get(S44_63099, NM(129), SITE(87523)), get(S44_63099, NM(1096), SITE(87524))})}));
}
// chamois 42614
Value w9832(const Call& c) { (void)c;     Value K2_63986 = c[0]; Value q2_63987 = c[1]; 
(void)({ const Value t147478 = K2_63986; ({ const Value t147479[] = {q2_63987, TX(2029), made(SHAPE(1538), {Value(12.0), (less(get(K2_63986, NM(559), SITE(88940)), Value(0.4), 1) ? listed({listed({TX(11688)})}) : listed({listed({TX(11689)})}))})}; invoke(t147478, NM(1579), SITE(88941), t147479, uint32_t(3)); }); });
return undefined;
}
// balloonup 43075
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64193 = c[0]; Value q2_64194 = c[1]; Value T6_64195 = c[2]; 
const Value t148265 = K2_64193; needObject(t148265); Value c2_64196 = get(t148265, NM(186), SITE(89549)); const Value t148266 = T6_64195; needObject(t148266); Value x_64197 = get(t148266, NM(7), SITE(89550)); Value y_64198 = get(t148266, NM(8), SITE(89551)); Value m3_64199 = get(t148266, NM(302), SITE(89552)); double up6_64200 = (4.0 + (3.0 * std::sin(num(({ double t148267 = (num(get(K2_64193, NM(507), SITE(89553))) * 0.05); add(Value(t148267), get(q2_64194, NM(532), SITE(89554))); }))))); double R6_64201 = (8.5 * num(m3_64199)); double Y_64202 = (num(y_64198) - ((up6_64200 + 17.0) * num(m3_64199)));
{ double e_64203 = 0.0;
for (; (e_64203 < 7.0); (e_64203 = (e_64203 + 1.0))) {
{
(void)({ const Value t148271 = ({ const Value t148269 = T6_64195; ({ const Value t148270[] = {(truthy(double(i32(e_64203) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148269, NM(204), SITE(89555), t148270, uint32_t(1)); }); }); set(c2_64196, NM(27), t148271, SITE(89556)); t148271; });
(void)({ const Value t148272 = c2_64196; invoke(t148272, NM(119), SITE(89557), nullptr, uint32_t(0)); });
(void)({ const Value t148273 = c2_64196; ({ const Value t148274[] = {x_64197, Value(Y_64202), Value((R6_64201 * (1.0 - (e_64203 / 7.0)))), Value((R6_64201 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148273, NM(324), SITE(89558), t148274, uint32_t(7)); }); });
(void)({ const Value t148275 = c2_64196; invoke(t148275, NM(204), SITE(89559), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148276 = get(T6_64195, NM(190), SITE(89560)); set(c2_64196, NM(289), t148276, SITE(89561)); t148276; });
(void)({ const double t148277 = 0.8; set(c2_64196, NM(290), Value(t148277), SITE(89562)); t148277; });
(void)({ const Value t148278 = c2_64196; invoke(t148278, NM(119), SITE(89563), nullptr, uint32_t(0)); });
(void)({ const Value t148279 = c2_64196; ({ const Value t148280[] = {x_64197, Value(Y_64202), Value(R6_64201), Value((R6_64201 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148279, NM(324), SITE(89564), t148280, uint32_t(7)); }); });
(void)({ const Value t148281 = c2_64196; ({ const Value t148282[] = {Value((num(x_64197) - (R6_64201 * 0.5))), Value((Y_64202 + (R6_64201 * 0.94)))}; invoke(t148281, NM(326), SITE(89565), t148282, uint32_t(2)); }); });
(void)({ const Value t148283 = c2_64196; ({ const Value t148284[] = {Value((num(x_64197) - (0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199))))}; invoke(t148283, NM(276), SITE(89566), t148284, uint32_t(2)); }); });
(void)({ const Value t148285 = c2_64196; ({ const Value t148286[] = {add(x_64197, Value((R6_64201 * 0.5))), Value((Y_64202 + (R6_64201 * 0.94)))}; invoke(t148285, NM(326), SITE(89567), t148286, uint32_t(2)); }); });
(void)({ const Value t148287 = c2_64196; ({ const Value t148288[] = {add(x_64197, Value((0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199))))}; invoke(t148287, NM(276), SITE(89568), t148288, uint32_t(2)); }); });
(void)({ const Value t148289 = c2_64196; invoke(t148289, NM(291), SITE(89569), nullptr, uint32_t(0)); });
(void)({ const Value t148292 = ({ const Value t148290 = T6_64195; ({ const Value t148291[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148290, NM(204), SITE(89570), t148291, uint32_t(1)); }); }); set(c2_64196, NM(27), t148292, SITE(89571)); t148292; });
(void)({ const Value t148293 = c2_64196; ({ const Value t148294[] = {Value((num(x_64197) - (0.8 * num(m3_64199)))), Value((num(y_64198) - ((up6_64200 + 1.4) * num(m3_64199)))), Value((1.6 * num(m3_64199))), Value((1.3 * num(m3_64199)))}; invoke(t148293, NM(46), SITE(89572), t148294, uint32_t(4)); }); });
for (Walk t148295(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148295.next();) { Value e_64204 = t148295.now();
(void)({ const Value t148296 = K2_64193; ({ const Value t148297[] = {add(get(q2_64194, NM(103), SITE(89573)), e_64204), get(q2_64194, NM(522), SITE(89574)), ({ Obj* t148298 = object(3); copyInto(t148298, ({ const Value t148299 = K2_64193; ({ const Value t148300[] = {add(get(q2_64194, NM(532), SITE(89575)), e_64204)}; invoke(t148299, NM(578), SITE(89576), t148300, uint32_t(1)); }); })); t148298->put(NM(361), TX(1417)); t148298->put(NM(370), Value((less(e_64204, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148298}; })}; invoke(t148296, NM(579), SITE(89577), t148297, uint32_t(3)); }); });
}
return undefined;
}
// boxship 43901
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64536 = c[0]; Value i_64537 = c[1]; Value T6_64538 = c[2]; 
Value A3_64539 = ({ const Value t149327[] = {K2_64536, i_64537, T6_64538, Value(4.2), Value(2400.0)}; call(G.afloat_1318, undefined, t149327, uint32_t(5)); });
if ((!truthy(A3_64539) || ({ double t149329 = std::fabs((({ Value t149328 = get(A3_64539, NM(481), SITE(90305)); (num(t149328) - num(get(get(K2_64536, NM(488), SITE(90306)), NM(7), SITE(90307)))); }) - 200.0)); (t149329 > (1100.0 + (240.0 * num(get(A3_64539, NM(302), SITE(90308)))))); }))) {
return undefined;
}
Value P15_64540 = ({ Value t149330 = get(A3_64539, NM(807), SITE(90309)); f419(K2_64536, t149330, made(SHAPE(273), {get(A3_64539, NM(370), SITE(90310))})); }); double len3_64541 = 366.0; Value col_64542 = ({ Value t149333 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149333, double(i32((num(({ const Value t149331 = T6_64538; ({ const Value t149332[] = {Value(4.0)}; invoke(t149331, NM(61), SITE(90311), t149332, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64543 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149334[] = {P15_64540, Value(len3_64541), Value(17.0), col_64542, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull3_1316, undefined, t149334, uint32_t(5)); });
(void)({ const Value t149335[] = {K2_64536, P15_64540, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1317, undefined, t149335, uint32_t(5)); });
{ double e_64544 = 0.0;
for (; (e_64544 < 21.0); (e_64544 = (e_64544 + 1.0))) {
{
double a2_64545 = ((-168.0) + (e_64544 * 15.4));
if (((e_64544 == 4.0) || (e_64544 == 14.0))) {
{
(void)({ const Value t149337 = P15_64540; ({ const Value t149338[] = {Value(a2_64545), Value(17.0), Value(13.0), Value(((e_64544 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149337, NM(488), SITE(90312), t149338, uint32_t(5)); }); });
if ((e_64544 == 14.0)) {
{
(void)({ const Value t149339 = P15_64540; ({ const Value t149340[] = {Value((a2_64545 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149339, NM(488), SITE(90313), t149340, uint32_t(5)); }); });
(void)({ const Value t149341 = P15_64540; ({ const Value t149342[] = {Value((a2_64545 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64537, NM(516), SITE(90314))}; invoke(t149341, NM(495), SITE(90315), t149342, uint32_t(9)); }); });
(void)({ const Value t149343 = P15_64540; ({ const Value t149344[] = {Value((a2_64545 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64537, NM(516), SITE(90316)), Value(1.0))}; invoke(t149343, NM(495), SITE(90317), t149344, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64546 = (5.0 + double(i32((num(({ const Value t149345 = T6_64538; ({ const Value t149346[] = {Value(5.0), Value(e_64544)}; invoke(t149345, NM(61), SITE(90318), t149346, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64547 = 0.0;
for (; (q2_64547 < hh_64546); (q2_64547 = (q2_64547 + 1.0))) {
(void)({ const Value t149348 = P15_64540; ({ const Value t149349[] = {Value(a2_64545), Value((17.4 + (q2_64547 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64543, double(i32((num(({ const Value t149350 = T6_64538; ({ const Value t149351[] = {Value(6.0), Value(({ double t149352 = (e_64544 * 11.0); (t149352 + q2_64547); }))}; invoke(t149350, NM(61), SITE(90319), t149351, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64539, NM(302), SITE(90320)), Value(1.6), 1))}; invoke(t149348, NM(488), SITE(90321), t149349, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149353 = P15_64540; ({ const Value t149354[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1030, Value(0.9)}; invoke(t149353, NM(133), SITE(90322), t149354, uint32_t(5)); }); });
(void)({ const Value t149355 = P15_64540; ({ const Value t149356[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1030, Value(0.9)}; invoke(t149355, NM(133), SITE(90323), t149356, uint32_t(5)); }); });
(void)({ const Value t149357[] = {K2_64536, P15_64540, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1042, undefined, t149357, uint32_t(5)); });
for (Walk t149358(listed({Value(212.0), Value((-205.0))})); t149358.next();) { Value d_64548 = t149358.now();
{
(void)({ const Value t149359 = P15_64540; ({ const Value t149360[] = {listed({listed({Value((num(d_64548) - 14.0)), Value(0.0)}), listed({Value((num(d_64548) - 14.0)), Value(3.0)}), listed({add(d_64548, Value(9.0)), Value(3.0)}), listed({add(d_64548, Value(14.0)), Value(4.4)}), listed({add(d_64548, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149359, NM(487), SITE(90324), t149360, uint32_t(2)); }); });
(void)({ const Value t149361 = P15_64540; ({ const Value t149362[] = {Value((num(d_64548) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149361, NM(488), SITE(90325), t149362, uint32_t(5)); }); });
(void)({ const Value t149363 = P15_64540; ({ const Value t149364[] = {add(d_64548, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149363, NM(488), SITE(90326), t149364, uint32_t(5)); }); });
(void)({ const Value t149365 = P15_64540; ({ const Value t149366[] = {listed({listed({listed({Value((num(d_64548) - 2.0)), Value(3.0)}), listed({Value((num(d_64548) - 2.0)), Value(12.0)})})}), get(P15_64540, NM(190), SITE(90327)), Value(0.8)}; invoke(t149365, NM(210), SITE(90328), t149366, uint32_t(3)); }); });
}
}
(void)({ const Value t149367 = P15_64540; ({ const Value t149368[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64540, NM(190), SITE(90329)), Value(0.7)}; invoke(t149367, NM(210), SITE(90330), t149368, uint32_t(3)); }); });
return undefined;
}
// onionchurch 44117
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64655 = c[0]; Value i_64656 = c[1]; Value T6_64657 = c[2]; 
(void)({ Value t149676 = get(T6_64657, NM(481), SITE(90515)); Value t149677 = add(get(T6_64657, NM(8), SITE(90516)), Value(1.0)); double t149678 = (num(get(T6_64657, NM(302), SITE(90517))) * 1.16); f542(K2_64655, t149676, t149677, Value(t149678), made(SHAPE(1558), {get(i_64656, NM(516), SITE(90518)), Value(true), get(T6_64657, NM(484), SITE(90519)), get(T6_64657, NM(49), SITE(90520))})); });
Value P15_64658 = f419(K2_64655, T6_64657, made(SHAPE(1523), {Value(1.0)}));
(void)({ const Value t149679 = P15_64658; ({ const Value t149680[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1035, Value(1.5)}; invoke(t149679, NM(282), SITE(90521), t149680, uint32_t(8)); }); });
(void)({ const Value t149681 = P15_64658; ({ const Value t149682[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64656, NM(516), SITE(90522))}; invoke(t149681, NM(495), SITE(90523), t149682, uint32_t(9)); }); });
(void)({ const Value t149683 = P15_64658; ({ const Value t149684[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t149683, NM(488), SITE(90524), t149684, uint32_t(5)); }); });
(void)({ const Value t149685 = P15_64658; ({ const Value t149686[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64656, NM(516), SITE(90525))), 5.0))}; invoke(t149685, NM(500), SITE(90526), t149686, uint32_t(5)); }); });
(void)({ const Value t149687 = P15_64658; ({ const Value t149688[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t149687, NM(500), SITE(90527), t149688, uint32_t(5)); }); });
return undefined;
}
// slab 45186
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65321 = c[0]; Value r4_65322 = c[1]; Value s2_65323 = c[2]; 
{ double e_65324 = 0.0;
for (; ({ double t151669 = e_65324; (t151669 < (1.0 + double(i32((num(({ const Value t151668[] = {Value(2.0)}; call(r4_65322, undefined, t151668, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65324 = (e_65324 + 1.0))) {
{
double a2_65325 = ((-22.0) + (e_65324 * 24.0)); double f3_65326 = (6.0 + double(i32((num(({ const Value t151670[] = {s2_65323, Value(e_65324)}; call(G.hash_268, undefined, t151670, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65327 = (16.0 + (5.0 * num(({ const Value t151671[] = {s2_65323, Value(e_65324), Value(1.0)}; call(G.hash_268, undefined, t151671, uint32_t(3)); }))));
(void)({ const Value t151672 = P15_65321; ({ const Value t151673[] = {Value(a2_65325), Value((-1.0)), Value(w_65327), Value(((f3_65326 * 2.9) + 2.0)), ({ Value t151675 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151675, double(i32((num(({ const Value t151674[] = {s2_65323, Value(e_65324), Value(2.0)}; call(G.hash_268, undefined, t151674, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151672, NM(488), SITE(91697), t151673, uint32_t(5)); }); });
(void)({ const Value t151676 = P15_65321; ({ const Value t151677[] = {Value((a2_65325 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65327 / 3.4)) | i32(0.0)))), Value(f3_65326), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65323, Value((e_65324 * 3.0)))}; invoke(t151676, NM(495), SITE(91698), t151677, uint32_t(9)); }); });
(void)({ const Value t151678 = P15_65321; ({ const Value t151679[] = {Value((a2_65325 + (w_65327 * 0.4))), Value(((f3_65326 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151678, NM(488), SITE(91699), t151679, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 45816
Value w10048(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65582 = c.fn->held_()[0];  Value K2_65583 = c[0]; Value i_65584 = c[1]; Value T6_65585 = c[2]; 
(void)({ const Value t152184 = get(K2_65583, NM(186), SITE(92038)); invoke(t152184, NM(35), SITE(92039), nullptr, uint32_t(0)); });
(void)({ const Value t152185 = G.sights3_1321; const Value t152186 = element(t152185, k_65582); ({ const Value t152187[] = {K2_65583, i_65584, T6_65585}; call(t152186, t152185, t152187, uint32_t(3)); }); });
(void)({ const Value t152188 = get(K2_65583, NM(186), SITE(92040)); invoke(t152188, NM(40), SITE(92041), nullptr, uint32_t(0)); });
return undefined;
}
// valley 47090
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value X_66105 = c[0]; Value z_66106 = c[1]; Value base11_66107 = c[2]; Value k_66108 = c[3]; Value sd_66109 = c[4]; Value w_66110 = c[5]; Value land3_66111 = c[6]; 
Value R6_66112 = ({ const Value t153559[] = {sd_66109, add(Value(1430.0), k_66108), Value((num(X_66105) / ((num(z_66106) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153559, uint32_t(3)); }); Value q2_66113 = ({ const Value t153560[] = {sd_66109, add(Value(1440.0), k_66108), Value((num(X_66105) / ((num(z_66106) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153560, uint32_t(3)); }); Value B14_66114 = ({ const Value t153561[] = {w_66110, X_66105}; call(G.far3_1114, undefined, t153561, uint32_t(2)); });
Value T6_66115 = ({ const Value t153562[] = {sd_66109, X_66105}; call(G.terrace_1399, undefined, t153562, uint32_t(2)); });
if (less(z_66106, Value(60.0), 0)) {
return ({ Value t153565 = ({ const Value t153563[] = {Value(({ double t153564 = (G.WATER_1397 + 2.0); Jmax(t153564, (num(base11_66107) - 7.0)); })), Value((num(base11_66107) - 0.5)), T6_66115}; call(G.mix3_265, undefined, t153563, uint32_t(3)); }); add(t153565, Value((0.5 * num(q2_66113)))); });
}
if (less(z_66106, Value(80.0), 0)) {
return ({ Value t153568 = ({ const Value t153566[] = {Value((G.WATER_1397 + 2.0)), Value(({ double t153567 = (G.WATER_1397 + 2.0); Jmax(t153567, (num(base11_66107) - 5.0)); })), T6_66115}; call(G.mix3_265, undefined, t153566, uint32_t(3)); }); add(t153568, Value((0.6 * num(q2_66113)))); });
}
if (less(z_66106, Value(120.0), 0)) {
return ({ double t153570 = G.WATER_1397; add(Value(t153570), (less(({ const Value t153569[] = {sd_66109, Value(1450.0), Value((num(X_66105) / 700.0))}; call(G.noise_269, undefined, t153569, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66113) : Value((-3.0)))); });
}
if (less(z_66106, Value(200.0), 0)) {
return Value((G.WATER_1397 - 4.0));
}
if (less(z_66106, Value(300.0), 0)) {
return Value((less(B14_66114, Value(262.0), 0) ? ({ double t153571 = (G.WATER_1397 + 2.5); (t153571 + (1.5 * num(q2_66113))); }) : (G.WATER_1397 - 4.0)));
}
if (less(z_66106, Value(600.0), 0)) {
return Value(({ double t153573 = ({ double t153572 = (G.WATER_1397 + 6.0); (t153572 + (9.0 * num(add(R6_66112, Value(0.5))))); }); (t153573 + (2.0 * num(q2_66113))); }));
}
Value hill2_66116 = ({ const Value t153574[] = {sd_66109, Value(1460.0), Value((num(X_66105) / 2300.0))}; call(G.noise_269, undefined, t153574, uint32_t(3)); });
if (less(z_66106, Value(1200.0), 0)) {
return Value(({ double t153576 = ({ double t153575 = (G.WATER_1397 + 66.0); (t153575 + (30.0 * num(add(R6_66112, Value((num(hill2_66116) * 0.7)))))); }); (t153576 + (7.0 * num(q2_66113))); }));
}
if (less(z_66106, Value(2400.0), 0)) {
return Value(({ double t153578 = ({ double t153577 = (G.WATER_1397 + 138.0); (t153577 + (34.0 * num(R6_66112))); }); (t153578 + (9.0 * num(q2_66113))); }));
}
return Value(({ double t153582 = ({ double t153581 = ({ double t153580 = ({ double t153579 = G.WATER_1397; (t153579 + (less(z_66106, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153580 + (22.0 * num(R6_66112))); }); (t153581 + (8.0 * num(q2_66113))); }); (t153582 + (Jmax(0.0, (num(z_66106) - 6000.0)) * 0.004)); }));
}
// deckOn 48508
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value w_66219 = c[0]; Value X_66220 = c[1]; Value list5_66221 = c[2]; Value t153703 = c[3]; if (t153703.undef()) t153703 = Value(1.0); Value side8_66222 = t153703; 
return ({ const Value t153721 = ({ const Value t153718 = ({ const Value t153712 = ({ const Value t153705 = ({ const Value t153704[] = {get(w_66219, NM(104), SITE(92983))}; call(G.decks_1468, undefined, t153704, uint32_t(1)); }); !truthy(t153705) ? t153705 : Value(!truthy(get(w_66219, NM(457), SITE(92984)))); }); !truthy(t153712) ? t153712 : Value(!!truthy(({ Value t153707; t153707 = ({ const Value t153711 = ({ Value t153710 = get(get(w_66219, NM(104), SITE(92985)), NM(649), SITE(92986)); element(t153710, get(({ const Value t153708 = w_66219; ({ const Value t153709[] = {X_66220}; invoke(t153708, NM(81), SITE(92987), t153709, uint32_t(1)); }); }), NM(623), SITE(92988))); }); if (t153711.none()) goto L153706; get(t153711, NM(1253), SITE(92989)); }); L153706: t153707; }))); }); !truthy(t153718) ? t153718 : Value(!truthy(({ const Value t153716 = ({ const Value t153715 = list5_66221; truthy(t153715) ? t153715 : ({ const Value t153713 = w_66219; ({ const Value t153714[] = {Value((num(X_66220) - 240.0)), add(X_66220, Value(240.0))}; invoke(t153713, NM(100), SITE(92990), t153714, uint32_t(2)); }); }); }); ({ const Value t153717[] = {Value(function(w10193, "", 1, {side8_66222, X_66220}, 2))}; invoke(t153716, NM(73), SITE(92991), t153717, uint32_t(1)); }); }))); }); !truthy(t153721) ? t153721 : Value(!less(({ const Value t153719 = w_66219; ({ const Value t153720[] = {X_66220}; invoke(t153719, NM(659), SITE(92992), t153720, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 48849
Value w10227(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66337 = c.fn->held_()[0]; const Value n3_66336 = c.fn->held_()[1]; const double m3_66338 = num(c.fn->held_()[2]);  Value __66345 = c[0]; Value i_66346 = c[1]; 
return ({ const Value t153918 = self; ({ const Value t153919[] = {Value(f10226(i_66346, n3_66336, m3_66338)), side8_66337}; invoke(t153918, NM(2537), SITE(93148), t153919, uint32_t(2)); }); });
}
// function 49900
Value w10355(const Call& c) { (void)c;   const Value zb_66991 = c.fn->held_()[0]; const Value edge8_67007 = c.fn->held_()[1]; const Value o_66989 = c.fn->held_()[2]; const bool hedge_67012 = truthy(c.fn->held_()[3]); const Value seed2_67009 = c.fn->held_()[4]; const double st6_67018 = num(c.fn->held_()[5]); const Value q2_66994 = c.fn->held_()[6]; const Value c2_66996 = c.fn->held_()[7]; const Value PX_67001 = c.fn->held_()[8]; const Value PY_67002 = c.fn->held_()[9]; const Value high4_67008 = c.fn->held_()[10];  Value X_67038 = c[0]; Value n3_67039 = c[1]; 
return ({ double t155215 = f10349(X_67038, zb_66991, edge8_67007, o_66989); f10351(X_67038, t155215, f10350(X_67038, 0.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), n3_67039, c2_66996, PX_67001, PY_67002, high4_67008); });
}
// box7 50745
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value more8_67235 = c[0]; 
return ({ Obj* t155478 = object(9); t155478->put(NM(166), Value(1.5)); t155478->put(NM(158), Value((-12.1))); t155478->put(NM(227), Value(4.0)); t155478->put(NM(129), TX(11813)); t155478->put(NM(823), G.UNDER2_1675); t155478->put(NM(117), TX(11814)); t155478->put(NM(4), G.BOG_1674); t155478->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t155478, more8_67235); Value{t155478}; });
}
// function 50765
Value w10421(const Call& c) { (void)c;     Value i_67245 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_67245) * 0.61))), TX(11816)});
}
// function 51670
Value w10476(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_67417 = truthy(c.fn->held_()[0]); const Value A3_67403 = c.fn->held_()[1];  Value q2_67420 = c[0]; 
return ({ const Value t155969 = self; ({ const Value t155970[] = {q2_67420, (truthy(({ const bool t155974 = truck3_67417; !t155974 ? Value(t155974) : get(A3_67403, NM(732), SITE(94591)); })) ? Value((less(({ const Value t155971 = self; invoke(t155971, NM(1391), SITE(94588), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG3_1710 : G.DOUBLE_1711)) : ({ const Value t155972[] = {get(A3_67403, NM(2090), SITE(94589)), ({ const Value t155973 = self; invoke(t155973, NM(1391), SITE(94590), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155972, uint32_t(2)); })), TX(11828)}; invoke(t155969, NM(2966), SITE(94592), t155970, uint32_t(3)); }); });
}
// pay 52948
Value w10608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67975 = c[0]; 
double i_67976 = (truthy(ahead3_67975) ? 0.0 : 1.0);
if (less(element(get(self, NM(3025), SITE(96109)), i_67976), Value(1.0), 0)) {
return Value(false);
}
({ const Value t157425 = get(self, NM(3025), SITE(96110)); const Value t157426 = Value(i_67976); const Value t157427 = element(t157425, t157426); const double t157428 = (num(t157427) - 1.0); put(t157425, t157426, Value(t157428)); t157428; });
return Value(true);
}
// back_ 55377
Value w10809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69148 = c[0]; 
return ({ Value t160751 = ({ Value t160749 = ({ Value t160748 = get(self, NM(103), SITE(99476)); add(t160748, Value((num(({ Value t160747 = get(self, NM(85), SITE(99477)); add(t160747, get(o_69148, NM(85), SITE(99478))); })) / 2.0))); }); add(t160749, Value(G.CLEAR2_1862)); }); add(t160751, Value((truthy(({ const Value t160750[] = {o_69148}; call(G.two5_1617, undefined, t160750, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// constructor 56930
Value w10875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69624 = c[0]; 
(void)({ const Value t162440 = w_69624; set(self, NM(4), t162440, SITE(101649)); t162440; });
(void)({ const Value t162441 = get(w_69624, NM(104), SITE(101650)); set(self, NM(104), t162441, SITE(101651)); t162441; });
(void)({ const Value t162443 = (truthy(({ Value t162442 = G.KEEP6_1918; element(t162442, get(get(w_69624, NM(104), SITE(101654)), NM(80), SITE(101655))); })) ? get(get(w_69624, NM(104), SITE(101652)), NM(80), SITE(101653)) : TX(49)); set(self, NM(80), t162443, SITE(101656)); t162443; });
(void)({ const Value t162445 = ({ Value t162444 = G.KEEP6_1918; element(t162444, get(self, NM(80), SITE(101657))); }); set(self, NM(1204), t162445, SITE(101658)); t162445; });
(void)({ const Value t162450 = ({ Value t162449 = get(w_69624, NM(516), SITE(101659)); add(t162449, Value(Jmod(num(({ const Value t162447 = ({ Arr* t162446 = array(1); spread(t162446, get(get(w_69624, NM(104), SITE(101660)), NM(80), SITE(101661))); Value{t162446}; }); ({ const Value t162448[] = {Value(function(w10876, "", 2, {}, 2)), Value(7.0)}; invoke(t162447, NM(132), SITE(101662), t162448, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(516), t162450, SITE(101663)); t162450; });
(void)({ const Value t162452 = ({ Value t162451 = G.T_1916; element(t162451, get(self, NM(80), SITE(101664))); }); set(self, NM(807), t162452, SITE(101665)); t162452; });
(void)({ const Value t162453 = construct(global(NM(653), SITE(101666)), nullptr, uint32_t(0)); set(self, NM(207), t162453, SITE(101667)); t162453; });
(void)({ const Value t162454 = construct(global(NM(653), SITE(101668)), nullptr, uint32_t(0)); set(self, NM(1424), t162454, SITE(101669)); t162454; });
(void)({ const Value t162455 = construct(global(NM(653), SITE(101670)), nullptr, uint32_t(0)); set(self, NM(1302), t162455, SITE(101671)); t162455; });
(void)({ const Value t162456 = construct(global(NM(653), SITE(101672)), nullptr, uint32_t(0)); set(self, NM(892), t162456, SITE(101673)); t162456; });
(void)({ const Value t162457 = construct(global(NM(653), SITE(101674)), nullptr, uint32_t(0)); set(self, NM(365), t162457, SITE(101675)); t162457; });
return self;
}
// function 57107
Value w10925(const Call& c) { (void)c;   const Value q2_69827 = c.fn->held_()[0];  Value v_69829 = c[0]; 
return Value((1.0 + ({ double t162866 = (num(v_69829) - 1.0); (t162866 * num(get(q2_69827, NM(472), SITE(101914)))); })));
}
// mix6 57419
Value w10985(const Call& c) { (void)c;     Value a2_70165 = c[0]; Value b_70166 = c[1]; Value u_70167 = c[2]; 
return add(a2_70165, Value(((num(b_70166) - num(a2_70165)) * num(u_70167))));
}
// hips 57437
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value t_70184 = c[0]; 
return made(SHAPE(1708), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t163466[] = {t_70184}; call(G.sin4_1932, undefined, t163466, uint32_t(1)); }))))});
}
// stretch 57471
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value t_70207 = c[0]; 
double a2_70208 = ({ Value t163512 = ({ const Value t163510[] = {t_70207, Value(0.1), Value(0.9)}; call(G.ease3_1942, undefined, t163510, uint32_t(3)); }); (num(t163512) * (1.0 - num(({ const Value t163511[] = {t_70207, Value(2.6), Value(3.4)}; call(G.ease3_1942, undefined, t163511, uint32_t(3)); })))); });
return made(SHAPE(1711), {Value(((-0.12) * a2_70208)), ({ const Value t163513[] = {G.D4_1945, listed({Value(0.1), Value(0.54)}), Value(a2_70208)}; call(G.mid2_1944, undefined, t163513, uint32_t(3)); }), ({ const Value t163514[] = {G.E_1946, listed({Value((-0.08)), Value(0.54)}), Value(a2_70208)}; call(G.mid2_1944, undefined, t163514, uint32_t(3)); }), Value(((-0.25) * a2_70208)), Value((0.03 * a2_70208))});
}
// function 64065
Value w11365(const Call& c) { (void)c;     Value q2_71409 = c[0]; 
return get(q2_71409, NM(862), SITE(104443));
}
// function 68136
static Sleeper g11414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71532 = c[0]; 
Value a2_71533 = ({ const Value t167510 = S44_71532; ({ const Value t167511[] = {TX(1367), TX(78)}; invoke(t167510, NM(1138), SITE(104805), t167511, uint32_t(2)); }); });
Value b_71534 = (co_await Each{({ const Value t167512[] = {S44_71532, a2_71533, add(get(S44_71532, NM(7), SITE(104806)), Value(0.5))}; call(G.bring_7554, undefined, t167512, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167513 = a2_71533; ({ const Value t167514[] = {TX(117), Value(3.0)}; invoke(t167513, NM(1140), SITE(104807), t167514, uint32_t(2)); }); })});
(void)({ const double t167515 = 1.0; set(a2_71533, NM(788), Value(t167515), SITE(104808)); t167515; });
(void)({ const Value t167516 = TX(649); set(a2_71533, NM(789), t167516, SITE(104809)); t167516; });
(void)(co_await Each{({ const Value t167517 = a2_71533; ({ const Value t167518[] = {TX(637), Value(1.2)}; invoke(t167517, NM(1140), SITE(104810), t167518, uint32_t(2)); }); })});
if (truthy(({ const Value t167519 = S44_71532; ({ const Value t167520[] = {Value(0.25)}; invoke(t167519, NM(124), SITE(104811), t167520, uint32_t(1)); }); }))) {
{
(void)({ const Value t167521 = S44_71532; ({ const Value t167522[] = {TX(1425), Value((-14.0)), b_71534}; invoke(t167521, NM(1122), SITE(104812), t167522, uint32_t(3)); }); });
(void)({ const double t167523 = 1.0; set(b_71534, NM(1160), Value(t167523), SITE(104813)); t167523; });
(void)(co_await Each{({ const Value t167524 = a2_71533; ({ const Value t167525[] = {TX(1386), Value(2.0)}; invoke(t167524, NM(1140), SITE(104814), t167525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167526 = a2_71533; ({ const Value t167527[] = {TX(1238), Value(3.0)}; invoke(t167526, NM(1140), SITE(104815), t167527, uint32_t(2)); }); })});
(void)({ const double t167528 = 0.0; set(b_71534, NM(1160), Value(t167528), SITE(104816)); t167528; });
}
}
(void)(co_await Each{({ const Value t167529[] = {S44_71532, a2_71533, b_71534}; call(G.takeIn_7555, undefined, t167529, uint32_t(3)); })});
co_return undefined;
}
Value w11414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68572
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71636 = c[0]; 
Value a2_71637 = ({ const Value t168367 = S44_71636; ({ const Value t168368[] = {TX(1135), TX(78)}; invoke(t168367, NM(1138), SITE(105424), t168368, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168369 = a2_71637; ({ const Value t168370[] = {get(S44_71636, NM(7), SITE(105425)), get(S44_71636, NM(522), SITE(105426))}; invoke(t168369, NM(1136), SITE(105427), t168370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168371 = a2_71637; ({ const Value t168372[] = {TX(1380), ({ const Value t168373 = S44_71636; ({ const Value t168374[] = {Value(4.0), Value(7.0)}; invoke(t168373, NM(126), SITE(105428), t168374, uint32_t(2)); }); }), made(SHAPE(182), {TX(1500)})}; invoke(t168371, NM(1140), SITE(105429), t168372, uint32_t(3)); }); })});
if (truthy(({ const Value t168375 = S44_71636; ({ const Value t168376[] = {Value(0.12)}; invoke(t168375, NM(124), SITE(105430), t168376, uint32_t(1)); }); }))) {
{
(void)({ const Value t168377 = S44_71636; ({ const Value t168378[] = {TX(1240), Value((-18.0)), a2_71637}; invoke(t168377, NM(1122), SITE(105431), t168378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168379 = a2_71637; ({ const Value t168380[] = {TX(1240), Value(4.0)}; invoke(t168379, NM(1140), SITE(105432), t168380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168381 = a2_71637; ({ const Value t168382[] = {TX(1431), Value(5.0)}; invoke(t168381, NM(1140), SITE(105433), t168382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168383 = a2_71637; ({ const Value t168384[] = {TX(1187), Value(5.0), made(SHAPE(182), {TX(636)})}; invoke(t168383, NM(1140), SITE(105434), t168384, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t168385 = a2_71637; ({ const Value t168386[] = {TX(1241), Value(2.6)}; invoke(t168385, NM(1140), SITE(105435), t168386, uint32_t(2)); }); })});
(void)({ const Value t168387 = S44_71636; ({ const Value t168388[] = {TX(1144), get(a2_71637, NM(7), SITE(105436)), get(a2_71637, NM(522), SITE(105437)), Value(1.0)}; invoke(t168387, NM(1149), SITE(105438), t168388, uint32_t(4)); }); });
if (truthy(({ const Value t168389 = S44_71636; ({ const Value t168390[] = {Value(0.3)}; invoke(t168389, NM(124), SITE(105439), t168390, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168391 = a2_71637; ({ const Value t168392[] = {Value(9.0)}; invoke(t168391, NM(606), SITE(105440), t168392, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t168393 = a2_71637; ({ const Value t168394[] = {get(S44_71636, NM(7), SITE(105441)), get(S44_71636, NM(522), SITE(105442))}; invoke(t168393, NM(1136), SITE(105443), t168394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168395 = a2_71637; ({ const Value t168396[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1500)})}; invoke(t168395, NM(1140), SITE(105444), t168396, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168397 = a2_71637; ({ const Value t168398[] = {TX(1386), Value(2.0)}; invoke(t168397, NM(1140), SITE(105445), t168398, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t168399 = a2_71637; invoke(t168399, NM(143), SITE(105446), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68700
static Sleeper g11457(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71667 = c[0]; 
Value n3_71668 = ({ const Value t168644 = S44_71667; ({ const Value t168645[] = {Value(2.0), Value(3.0)}; invoke(t168644, NM(1137), SITE(105619), t168645, uint32_t(2)); }); }); Value l_71669 = Value(array());
{ double i_71670 = 0.0;
for (; less(Value(i_71670), n3_71668, 0); (i_71670 = (i_71670 + 1.0))) {
{
Value a2_71671 = ({ const Value t168647 = S44_71667; ({ const Value t168648[] = {({ const Value t168649 = S44_71667; ({ const Value t168650[] = {TX(1169), TX(1346), TX(1123)}; invoke(t168649, NM(1137), SITE(105620), t168650, uint32_t(3)); }); }), TX(13)}; invoke(t168647, NM(1138), SITE(105621), t168648, uint32_t(2)); }); });
(void)({ const Value t168651 = a2_71671; const Value t168653 = get(t168651, NM(7), SITE(105622)); const double t168654 = (num(t168653) - (i_71670 * 0.8)); set(t168651, NM(7), Value(t168654), SITE(105623)); t168654; });
(void)({ const Value t168655 = l_71669; ({ const Value t168656[] = {a2_71671}; invoke(t168655, NM(2), SITE(105624), t168656, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t168657 = S44_71667; ({ Arr* t168658 = array(1); spread(t168658, ({ const Value t168659 = l_71669; ({ const Value t168660[] = {Value(function(w11458, "", 2, {S44_71667}, 2))}; invoke(t168659, NM(16), SITE(105625), t168660, uint32_t(1)); }); })); const Value t168658r = invoke(t168657, NM(292), SITE(105626), t168658->a, uint32_t(t168658->n)); keep(t168658); t168658r; }); })});
(void)({ const Value t168661 = l_71669; ({ const Value t168662[] = {Value(function(w11459, "", 1, {}, 2))}; invoke(t168661, NM(21), SITE(105627), t168662, uint32_t(1)); }); });
{ double i_71675 = 0.0;
for (; (i_71675 < 3.0); (i_71675 = (i_71675 + 1.0))) {
{
(void)(co_await Each{({ const Value t168664 = S44_71667; ({ Arr* t168665 = array(2); t168665->push(({ const Value t168666 = element(l_71669, 0.0); ({ const Value t168667[] = {TX(1449), Value(2.6), made(SHAPE(182), {TX(636)})}; invoke(t168666, NM(1140), SITE(105628), t168667, uint32_t(3)); }); })); spread(t168665, ({ const Value t168670 = ({ const Value t168668 = l_71669; ({ const Value t168669[] = {Value(1.0)}; invoke(t168668, NM(74), SITE(105629), t168669, uint32_t(1)); }); }); ({ const Value t168671[] = {Value(function(w11460, "", 1, {S44_71667}, 2))}; invoke(t168670, NM(16), SITE(105630), t168671, uint32_t(1)); }); })); const Value t168665r = invoke(t168664, NM(292), SITE(105631), t168665->a, uint32_t(t168665->n)); keep(t168665); t168665r; }); })});
if (truthy(({ const Value t168672 = S44_71667; ({ const Value t168673[] = {Value(0.5)}; invoke(t168672, NM(124), SITE(105632), t168673, uint32_t(1)); }); }))) {
(void)({ const Value t168674 = S44_71667; ({ const Value t168675[] = {TX(1392), Value((-20.0)), element(l_71669, 0.0)}; invoke(t168674, NM(1122), SITE(105633), t168675, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t168676 = element(l_71669, 0.0); ({ const Value t168677[] = {TX(636), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t168676, NM(1140), SITE(105634), t168677, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168678 = S44_71667; ({ Arr* t168679 = array(1); spread(t168679, ({ const Value t168680 = l_71669; ({ const Value t168681[] = {Value(function(w11461, "", 1, {}, 2))}; invoke(t168680, NM(16), SITE(105635), t168681, uint32_t(1)); }); })); const Value t168679r = invoke(t168678, NM(292), SITE(105636), t168679->a, uint32_t(t168679->n)); keep(t168679); t168679r; }); })});
co_return undefined;
}
Value w11457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 70081
Value w11541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71952 = c[0]; 
return element(l_71952, double(i32(({ Value t169971 = ({ const Value t169970 = self; invoke(t169970, NM(61), SITE(106619), nullptr, uint32_t(0)); }); (num(t169971) * num(lengthOf(l_71952, SITE(106620)))); })) | i32(0.0)));
}
// function 70623
Value w11626(const Call& c) { (void)c;     Value q2_72189 = c[0]; 
return element(get(q2_72189, NM(140), SITE(107415)), 1.0);
}
// pen2 70880
Value w11677(const Call& c) { (void)c;     Value K2_72369 = c[0]; Value a2_72370 = c[1]; Value x_72371 = c[2]; Value y_72372 = c[3]; Value m3_72373 = c[4]; Value line10_72374 = c[5]; 
Value c2_72375 = get(K2_72369, NM(186), SITE(107786)); Value d_72376 = ({ const Value t171199 = get(a2_72370, NM(370), SITE(107787)); truthy(t171199) ? t171199 : Value(1.0); }); Value X_72377 = Value(function(w11678, "X", 1, {x_72371, m3_72373, d_72376}, 2)); Value Y_72378 = Value(function(w11679, "Y", 1, {y_72372, m3_72373}, 2));
return made(SHAPE(1811), {c2_72375, X_72377, Y_72378, m3_72373, Value(function(w11680, "box", 5, {c2_72375, X_72377, Y_72378, m3_72373, line10_72374, x_72371, d_72376, y_72372}, 0)), Value(function(w11681, "poly", 2, {c2_72375, X_72377, Y_72378, line10_72374, x_72371, m3_72373, d_72376, y_72372}, 0)), Value(function(w11683, "disc", 4, {c2_72375, X_72377, Y_72378, m3_72373, line10_72374, x_72371, d_72376, y_72372}, 0)), Value(function(w11684, "line", 2, {c2_72375, X_72377, Y_72378, m3_72373, x_72371, d_72376, y_72372}, 0)), Value(function(w11686, "oval", 5, {c2_72375, X_72377, Y_72378, m3_72373, x_72371, d_72376, y_72372}, 0))});
}
// basin 71089
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72651 = c[0]; Value a2_72652 = c[1]; Value x_72653 = c[2]; Value y_72654 = c[3]; Value m3_72655 = c[4]; Value t_72656 = c[5]; Value line10_72657 = c[6]; 
return ({ const Value t171528 = ({ const Value t171527[] = {K2_72651, a2_72652, x_72653, y_72654, m3_72655, line10_72657}; call(G.pen2_2236, undefined, t171527, uint32_t(6)); }); ({ const Value t171529[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t171530[] = {TX(1696)}; call(t_72656, undefined, t171530, uint32_t(1)); })}; invoke(t171528, NM(509), SITE(107933), t171529, uint32_t(2)); }); });
}
// draw 72473
Value w11779(const Call& c) { Globals& G = *now_; (void)c;   const Value k_73084 = c.fn->held_()[0];  Value c2_73085 = c[0]; Value x_73086 = c[1]; Value y_73087 = c[2]; Value m3_73088 = c[3]; Value o_73089 = c[4]; 
return f1943(c2_73085, k_73084, x_73086, y_73087, m3_73088, ({ Obj* t172627 = object(2); copyInto(t172627, o_73089); t172627->put(NM(1209), ({ const Value t172628[] = {element(G.WILD3_2254, k_73084), get(o_73089, NM(372), SITE(108685)), made(SHAPE(1816), {get(o_73089, NM(49), SITE(108686)), ({ const Value t172630 = get(o_73089, NM(1232), SITE(108687)); !truthy(t172630) ? t172630 : ({ Obj* t172629 = object(2); copyInto(t172629, get(element(G.WILD3_2254, k_73084), NM(178), SITE(108688))); copyInto(t172629, get(o_73089, NM(1232), SITE(108689))); Value{t172629}; }); })})}; call(G.tint2_2258, undefined, t172628, uint32_t(3)); })); Value{t172627}; }));
}
// four 74169
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73913 = c[0]; Value n3_73914 = c[1]; 
Value l_73915 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73916 = 3.0;
for (; (i_73916 > 0.0); (i_73916 = (i_73916 - 1.0))) {
{
double k_73917 = std::floor(({ Value t173850 = ({ const Value t173849[] = {seed2_73913, Value(3270.0), n3_73914, Value(i_73916)}; call(G.hash_268, undefined, t173849, uint32_t(4)); }); (num(t173850) * (i_73916 + 1.0)); })); Value q2_73918 = element(l_73915, i_73916);
(void)({ double t173852 = i_73916; ({ const Value t173851 = element(l_73915, k_73917); put(l_73915, Value(t173852), t173851); t173851; }); });
(void)({ const Value t173853 = q2_73918; put(l_73915, Value(k_73917), t173853); t173853; });
}
} }
return l_73915;
}
// wide4 77588
double f12187(Value z_75417, Value box11_75402, double E2_75408, Value f3_75403) { 
return ((({ Value t178160 = get(box11_75402, NM(4), SITE(112978)); (num(t178160) * num(add(z_75417, Value(E2_75408)))); }) / num(f3_75403)) + 6.0);
}
// function 78000
Value w12220(const Call& c) { (void)c;   const Value q2_75810 = c.fn->held_()[0];  const Value t178735 = listOf(c[0]); Value u_75811 = element(t178735, 0.0); Value v_75812 = element(t178735, 1.0); 
return ({ const Value t178736 = q2_75810; ({ const Value t178737[] = {u_75811, v_75812}; invoke(t178736, NM(45), SITE(113392), t178737, uint32_t(2)); }); });
}
// function 78386
Value w12258(const Call& c) { (void)c;   const Value s2_75957 = c.fn->held_()[0]; const Value p_75956 = c.fn->held_()[1];  Value n3_75960 = c[0]; Value i_75961 = c[1]; 
double X_75962 = (0.1 + (num(i_75961) * 0.083)); double L5_75963 = (0.11 + (num(n3_75960) * 0.0078));
if ((equal(n3_75960, Value(10.0)) && !truthy(get(s2_75957, NM(2410), SITE(113634))))) {
{
(void)({ const Value t179181 = get(p_75956, NM(7), SITE(113635)); ({ const Value t179182[] = {listed({Value(0.018), Value(0.014)})}; invoke(t179181, NM(445), SITE(113636), t179182, uint32_t(1)); }); });
(void)({ const Value t179183 = p_75956; ({ const Value t179184[] = {listed({listed({Value((X_75962 - 0.025)), Value((0.7 - L5_75963))}), listed({Value((X_75962 - 0.025)), Value(0.72)}), listed({Value((X_75962 + 0.025)), Value(0.72)}), listed({Value((X_75962 + 0.025)), Value((0.7 - L5_75963))}), listed({Value((X_75962 - 0.025)), Value((0.7 - L5_75963))})}), TX(4352), Value(0.007)}; invoke(t179183, NM(117), SITE(113637), t179184, uint32_t(3)); }); });
(void)({ const Value t179185 = get(p_75956, NM(7), SITE(113638)); ({ const Value t179186[] = {Value(array())}; invoke(t179185, NM(445), SITE(113639), t179186, uint32_t(1)); }); });
}
} else {
(void)({ const Value t179187 = p_75956; ({ const Value t179188[] = {Value(X_75962), Value((0.7 - L5_75963)), Value(function(w12259, "", 1, {Value(L5_75963), n3_75960}, 2))}; invoke(t179187, NM(638), SITE(113640), t179188, uint32_t(3)); }); });
}
(void)({ const Value t179189 = p_75956; ({ const Value t179190[] = {Value(toStr(n3_75960)), Value(X_75962), Value(0.33), Value(0.035), (equal(n3_75960, Value(10.0)) ? TX(12127) : TX(4349)), TX(11), Value(600.0)}; invoke(t179189, NM(174), SITE(113641), t179190, uint32_t(7)); }); });
return undefined;
}
// can 78417
Value w12261(const Call& c) { (void)c;     Value p_75968 = c[0]; Value t179211 = c[1]; if (t179211.undef()) t179211 = TX(12129); Value c2_75969 = t179211; 
(void)({ const Value t179212 = p_75968; ({ const Value t179213[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75969, Value(1.0), Value(0.01)}; invoke(t179212, NM(61), SITE(113655), t179213, uint32_t(7)); }); });
(void)({ const Value t179214 = p_75968; ({ const Value t179215[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1867), Value(0.0)}; invoke(t179214, NM(61), SITE(113656), t179215, uint32_t(6)); }); });
return undefined;
}
// function 79805
Value w12408(const Call& c) { (void)c;     Value v_76479 = c[0]; 
return Value((num(v_76479) * 0.8));
}
// way4 87846
Value f12623(double e_77898, double v_77899, Value o_77900, Value M7_77886) { Globals& G = *now_; 
Value a2_77901 = element(M7_77886, e_77898); Value b_77902 = element(M7_77886, (e_77898 + 1.0)); double k_77903 = (1.0 - v_77899);
return listed({Value(({ double t183612 = ({ double t183608 = (num(get(a2_77901, NM(7), SITE(116305))) * k_77903); (t183608 + (num(get(b_77902, NM(7), SITE(116306))) * v_77899)); }); (t183612 + (num(o_77900) * num(({ const Value t183609[] = {Value(({ Value t183610 = get(a2_77901, NM(4), SITE(116307)); (num(t183610) * num(get(a2_77901, NM(302), SITE(116308)))); })), Value(({ Value t183611 = get(b_77902, NM(4), SITE(116309)); (num(t183611) * num(get(b_77902, NM(302), SITE(116310)))); })), Value(v_77899)}; call(G.mix3_265, undefined, t183609, uint32_t(3)); })))); })), ({ Value t183619 = ({ const Value t183613[] = {Value(({ Value t183615 = get(a2_77901, NM(8), SITE(116311)); (num(t183615) - ({ Value t183614 = get(a2_77901, NM(140), SITE(116312)); (num(t183614) * num(get(a2_77901, NM(302), SITE(116313)))); })); })), Value(({ Value t183617 = get(b_77902, NM(8), SITE(116314)); (num(t183617) - ({ Value t183616 = get(b_77902, NM(140), SITE(116315)); (num(t183616) * num(get(b_77902, NM(302), SITE(116316)))); })); })), Value(v_77899)}; call(G.mix3_265, undefined, t183613, uint32_t(3)); }); add(t183619, Value(((((4.0 * v_77899) * k_77903) * 2.2) * num(({ const Value t183618[] = {get(a2_77901, NM(302), SITE(116317)), get(b_77902, NM(302), SITE(116318)), Value(v_77899)}; call(G.mix3_265, undefined, t183618, uint32_t(3)); }))))); })});
}
// open3 88785
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value e_78461 = c[0]; 
return ({ const Value t184852 = ({ const Value t184850[] = {e_78461}; call(G.warm5_2797, undefined, t184850, uint32_t(1)); }); !truthy(t184852) ? t184852 : ({ const Value t184851[] = {e_78461}; call(G.day2_2798, undefined, t184851, uint32_t(1)); }); });
}
// dusk2 90345
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79130 = c[0]; 
double e_79131 = (num(get(get(get(K2_79130, NM(544), SITE(117801)), NM(501), SITE(117802)), NM(547), SITE(117803))) / 0.01745);
return Value(({ double t186122 = ({ Value t186121 = ({ const Value t186119[] = {Value(e_79131), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t186119, uint32_t(3)); }); (num(t186121) * (1.0 - num(({ const Value t186120[] = {Value(e_79131), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t186120, uint32_t(3)); })))); }); (t186122 * (1.0 - (num(get(get(K2_79130, NM(504), SITE(117804)), NM(551), SITE(117805))) * 0.8))); }));
}
// post 91252
Value w12966(const Call& c) { (void)c;     Value K2_79541 = c[0]; Value P15_79542 = c[1]; Value a2_79543 = c[2]; Value h4_79544 = c[3]; 
double w_79545 = Jmax((1.4 / num(get(P15_79542, NM(302), SITE(118769)))), 0.09);
(void)({ const Value t187624 = P15_79542; ({ const Value t187625[] = {Value((num(a2_79543) - (w_79545 / 2.0))), Value(0.0), Value(w_79545), h4_79544, ({ const Value t187626 = K2_79541; ({ const Value t187627[] = {({ const Value t187628 = K2_79541; ({ const Value t187629[] = {({ const Value t187630 = get(K2_79541, NM(207), SITE(118770)); ({ const Value t187631[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t187630, NM(193), SITE(118771), t187631, uint32_t(1)); }); }), get(get(K2_79541, NM(207), SITE(118772)), NM(104), SITE(118773)), Value(0.15)}; invoke(t187628, NM(480), SITE(118774), t187629, uint32_t(3)); }); })}; invoke(t187626, NM(479), SITE(118775), t187627, uint32_t(1)); }); })}; invoke(t187624, NM(488), SITE(118776), t187625, uint32_t(5)); }); });
return undefined;
}
// nosedown 91490
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79738 = c[0]; Value q2_79739 = c[1]; Value T6_79740 = c[2]; 
Value cols3_79741 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79742 = 0.0;
for (; (j_79742 < 7.0); (j_79742 = (j_79742 + 1.0))) {
{
const Value t188183 = listOf(({ const Value t188180 = T6_79740; ({ const Value t188181[] = {({ Value t188182 = get(q2_79739, NM(103), SITE(119155)); add(t188182, Value(((j_79742 - 3.0) * 3.1))); })}; invoke(t188180, NM(81), SITE(119156), t188181, uint32_t(1)); }); })); Value x_79743 = element(t188183, 0.0); Value y_79744 = element(t188183, 1.0); Value P15_79745 = ({ const Value t188184[] = {K2_79738, x_79743, y_79744, get(T6_79740, NM(302), SITE(119157)), get(T6_79740, NM(190), SITE(119158))}; call(G.pen4_2849, undefined, t188184, uint32_t(5)); });
(void)({ const Value t188185 = T6_79740; ({ const Value t188186[] = {x_79743, y_79744, Value(0.9)}; invoke(t188185, NM(239), SITE(119159), t188186, uint32_t(3)); }); });
Value l_79746 = ({ const Value t188187 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t188188[] = {Value(function(w13002, "", 1, {}, 2))}; invoke(t188187, NM(16), SITE(119160), t188188, uint32_t(1)); }); });
(void)({ const Value t188189 = P15_79745; ({ const Value t188190[] = {l_79746, ({ const Value t188191 = T6_79740; ({ const Value t188192[] = {element(cols3_79741, Jmod(num(({ double t188193 = j_79742; add(Value(t188193), get(q2_79739, NM(532), SITE(119161))); })), 7.0))}; invoke(t188191, NM(204), SITE(119162), t188192, uint32_t(1)); }); })}; invoke(t188189, NM(487), SITE(119163), t188190, uint32_t(2)); }); });
(void)({ const Value t188194 = P15_79745; ({ const Value t188195[] = {({ const Value t188196 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t188197[] = {Value(function(w13003, "", 1, {}, 2))}; invoke(t188196, NM(16), SITE(119164), t188197, uint32_t(1)); }); }), ({ const Value t188198 = T6_79740; ({ const Value t188199[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t188198, NM(204), SITE(119165), t188199, uint32_t(1)); }); })}; invoke(t188194, NM(487), SITE(119166), t188195, uint32_t(2)); }); });
for (Walk t188200(listed({Value(1.0), Value(3.7)})); t188200.next();) { Value b_79751 = t188200.now();
{
(void)({ const Value t188201 = P15_79745; ({ const Value t188202[] = {Value((0.55 + (num(b_79751) * 0.2))), b_79751, Value(0.36), ({ const Value t188203 = T6_79740; ({ const Value t188204[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t188203, NM(204), SITE(119167), t188204, uint32_t(1)); }); }), Value(true)}; invoke(t188201, NM(349), SITE(119168), t188202, uint32_t(5)); }); });
(void)({ const Value t188205 = P15_79745; ({ const Value t188206[] = {Value((0.55 + (num(b_79751) * 0.2))), b_79751, Value(0.17), ({ const Value t188207 = T6_79740; ({ const Value t188208[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t188207, NM(204), SITE(119169), t188208, uint32_t(1)); }); })}; invoke(t188205, NM(349), SITE(119170), t188206, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79742) & i32(1.0)))) {
(void)({ const Value t188209 = P15_79745; ({ const Value t188210[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t188211 = T6_79740; ({ const Value t188212[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t188211, NM(204), SITE(119171), t188212, uint32_t(1)); }); }), Value(1.5)}; invoke(t188209, NM(210), SITE(119172), t188210, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// range2 91824
Value w13031(const Call& c) { (void)c;     Value near__79873 = c[0]; Value far_2_79874 = c[1]; Value w_79875 = c[2]; 
return Value(function(w13032, "", 5, {near__79873, far_2_79874, w_79875}, 2));
}
// share3 91869
Value w13041(const Call& c) { (void)c;     Value K2_79941 = c[0]; Value k_79942 = c[1]; 
return Value(function(w13042, "", 1, {K2_79941, k_79942}, 2));
}
// floorOf2 93735
Value w13149(const Call& c) { (void)c;     Value K2_80274 = c[0]; Value X_80275 = c[1]; Value z_80276 = c[2]; 
double h4_80277 = (-1000000000.0);
{ double e_80278 = (-3.0);
for (; (e_80278 <= 3.0); (e_80278 = (e_80278 + 1.0))) {
(void)(h4_80277 = ({ double t189051 = h4_80277; Jmax(t189051, num(({ const Value t189049 = get(K2_80274, NM(104), SITE(119637)); ({ const Value t189050[] = {add(X_80275, Value((e_80278 * 60.0))), z_80276}; invoke(t189049, NM(81), SITE(119638), t189050, uint32_t(2)); }); }))); }));
} }
return Value(h4_80277);
}
// natbridge 94052
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80523 = c[0]; Value i_80524 = c[1]; Value T6_80525 = c[2]; 
Value m3_80526 = get(T6_80525, NM(302), SITE(119954)); Value P15_80527 = ({ const Value t189622[] = {K2_80523, T6_80525, made(SHAPE(1560), {({ const Value t189623 = K2_80523; ({ const Value t189624[] = {Value(0.8), m3_80526}; invoke(t189623, NM(34), SITE(119955), t189624, uint32_t(2)); }); }), Value((less(({ const Value t189625 = T6_80525; ({ const Value t189626[] = {Value(1.0)}; invoke(t189625, NM(61), SITE(119956), t189626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189622, uint32_t(3)); }); Value c2_80528 = get(K2_80523, NM(186), SITE(119957)); Value out10_80529 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80530 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80531 = ({ const Value t189627[] = {K2_80523}; call(G.dusk2_2878, undefined, t189627, uint32_t(1)); });
(void)({ const Value t189628 = c2_80528; invoke(t189628, NM(119), SITE(119958), nullptr, uint32_t(0)); });
(void)({ const Value t189629 = out10_80529; ({ const Value t189630[] = {Value(function(w13190, "", 2, {c2_80528, P15_80527}, 2))}; invoke(t189629, NM(21), SITE(119959), t189630, uint32_t(1)); }); });
(void)({ const Value t189631 = hole5_80530; ({ const Value t189632[] = {Value(function(w13191, "", 1, {c2_80528, P15_80527}, 2))}; invoke(t189631, NM(21), SITE(119960), t189632, uint32_t(1)); }); });
(void)({ const Value t189633 = c2_80528; invoke(t189633, NM(277), SITE(119961), nullptr, uint32_t(0)); });
(void)({ const Value t189638 = ({ const Value t189634 = P15_80527; ({ const Value t189635[] = {({ const Value t189636 = K2_80523; ({ const Value t189637[] = {G.RED11_3004, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80531)))}; invoke(t189636, NM(480), SITE(119962), t189637, uint32_t(3)); }); })}; invoke(t189634, NM(178), SITE(119963), t189635, uint32_t(1)); }); }); set(c2_80528, NM(27), t189638, SITE(119964)); t189638; });
(void)({ const Value t189639 = c2_80528; invoke(t189639, NM(204), SITE(119965), nullptr, uint32_t(0)); });
(void)({ const double t189640 = 0.9; set(c2_80528, NM(290), Value(t189640), SITE(119966)); t189640; });
(void)({ const Value t189641 = c2_80528; invoke(t189641, NM(291), SITE(119967), nullptr, uint32_t(0)); });
(void)({ const Value t189642 = c2_80528; invoke(t189642, NM(35), SITE(119968), nullptr, uint32_t(0)); });
(void)({ const Value t189643 = c2_80528; invoke(t189643, NM(121), SITE(119969), nullptr, uint32_t(0)); });
{ double e_80535 = 0.0;
for (; (e_80535 < 7.0); (e_80535 = (e_80535 + 1.0))) {
{
double b_80536 = ((-4.0) + (e_80535 * 7.4));
(void)({ const Value t189645 = P15_80527; ({ const Value t189646[] = {listed({listed({Value((-106.0)), Value(b_80536)}), listed({Value((-40.0)), Value((b_80536 + 1.5))}), listed({Value(30.0), Value((b_80536 + 0.6))}), listed({Value(108.0), Value((b_80536 + 2.0))}), listed({Value(108.0), Value((b_80536 + 4.2))}), listed({Value(20.0), Value((b_80536 + 3.0))}), listed({Value((-50.0)), Value((b_80536 + 3.6))}), listed({Value((-106.0)), Value((b_80536 + 2.0))})}), ({ const Value t189647 = K2_80523; ({ const Value t189648[] = {({ const Value t189649 = get(K2_80523, NM(207), SITE(119970)); ({ const Value t189650[] = {(truthy(double(i32(e_80535) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t189649, NM(193), SITE(119971), t189650, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80523, NM(207), SITE(119972)), NM(502), SITE(119973)))))))}; invoke(t189647, NM(479), SITE(119974), t189648, uint32_t(2)); }); }), Value(false)}; invoke(t189645, NM(487), SITE(119975), t189646, uint32_t(3)); }); });
}
} }
(void)({ const Value t189651 = P15_80527; ({ const Value t189652[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t189651, NM(215), SITE(119976), t189652, uint32_t(2)); }); });
(void)({ const Value t189653 = c2_80528; invoke(t189653, NM(40), SITE(119977), nullptr, uint32_t(0)); });
(void)({ const Value t189654 = P15_80527; ({ const Value t189655[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t189656 = K2_80523; ({ const Value t189657[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189656, NM(512), SITE(119978), t189657, uint32_t(2)); }); }), Value(false)}; invoke(t189654, NM(487), SITE(119979), t189655, uint32_t(3)); }); });
(void)({ const Value t189658 = P15_80527; ({ const Value t189659[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t189660 = K2_80523; ({ const Value t189661[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189660, NM(512), SITE(119980), t189661, uint32_t(2)); }); }), Value(false)}; invoke(t189658, NM(487), SITE(119981), t189659, uint32_t(3)); }); });
{ double e_80537 = 0.0;
for (; (e_80537 < 5.0); (e_80537 = (e_80537 + 1.0))) {
(void)({ const Value t189663 = P15_80527; ({ const Value t189664[] = {Value(({ double t189666 = ((-34.0) + (e_80537 * 17.0)); (t189666 + (5.0 * num(({ const Value t189665[] = {get(i_80524, NM(516), SITE(119982)), Value(e_80537)}; call(G.hash_268, undefined, t189665, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t189667[] = {get(i_80524, NM(516), SITE(119983)), Value(e_80537), Value(1.0)}; call(G.hash_268, undefined, t189667, uint32_t(3)); }))))), TX(225), Value(e_80537)}; invoke(t189663, NM(500), SITE(119984), t189664, uint32_t(5)); }); });
} }
return undefined;
}
// function 94853
Value w13261(const Call& c) { (void)c;     Value a2_80993 = c[0]; 
return listed({listed({Value((num(a2_80993) * 0.8)), Value(21.0)}), listed({Value((num(a2_80993) * 1.2)), Value(27.0)})});
}
// function 95911
Value w13383(const Call& c) { (void)c;     Value a2_81677 = c[0]; 
return listed({listed({a2_81677, Value(0.0)}), listed({Value((num(a2_81677) - 0.1)), Value(1.3)})});
}
// prairiedogs 96260
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81897 = c[0]; Value q2_81898 = c[1]; Value T6_81899 = c[2]; 
Value P15_81900 = f419(K2_81897, T6_81899, undefined); Value hide_81901 = ({ const Value t193285[] = {Value(std::sin(num(({ double t193286 = (num(get(K2_81897, NM(507), SITE(122230))) * 0.17); add(Value(t193286), get(q2_81898, NM(532), SITE(122231))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t193285, uint32_t(3)); });
{ double e_81902 = 0.0;
for (; (e_81902 < 6.0); (e_81902 = (e_81902 + 1.0))) {
{
Value a2_81903 = ({ double t193290 = ((e_81902 - 2.5) * 1.7); add(Value(t193290), ({ const Value t193288 = T6_81899; ({ const Value t193289[] = {Value(e_81902)}; invoke(t193288, NM(61), SITE(122232), t193289, uint32_t(1)); }); })); }); bool up6_81904 = (std::sin(({ double t193291 = (num(get(K2_81897, NM(507), SITE(122233))) * 0.3); (t193291 + (e_81902 * 2.0)); })) > 0.3);
(void)({ const Value t193292 = P15_81900; ({ const Value t193293[] = {listed({listed({Value((num(a2_81903) - 0.6)), Value(0.0)}), listed({Value((num(a2_81903) - 0.25)), Value(0.2)}), listed({add(a2_81903, Value(0.25)), Value(0.2)}), listed({add(a2_81903, Value(0.6)), Value(0.0)})}), ({ const Value t193294 = K2_81897; ({ const Value t193295[] = {({ const Value t193296 = get(K2_81897, NM(207), SITE(122234)); ({ const Value t193297[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t193296, NM(193), SITE(122235), t193297, uint32_t(1)); }); }), Value(0.5)}; invoke(t193294, NM(512), SITE(122236), t193295, uint32_t(2)); }); })}; invoke(t193292, NM(487), SITE(122237), t193293, uint32_t(2)); }); });
if ((less(hide_81901, Value(0.5), 0) || (e_81902 == 1.0))) {
(void)({ const Value t193298 = K2_81897; ({ const Value t193299[] = {((up6_81904 || (e_81902 == 1.0)) ? TX(11690) : TX(1193)), add(add(get(q2_81898, NM(103), SITE(122238)), a2_81903), Value(0.1)), get(q2_81898, NM(522), SITE(122239)), made(SHAPE(2008), {Value((truthy(double(i32(e_81902) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t193302 = element(({ const Value t193300 = T6_81899; ({ const Value t193301[] = {add(get(q2_81898, NM(103), SITE(122240)), a2_81903)}; invoke(t193300, NM(81), SITE(122241), t193301, uint32_t(1)); }); }), 1.0); (num(t193302) - (0.14 * num(get(T6_81899, NM(302), SITE(122242))))); }))})}; invoke(t193298, NM(1161), SITE(122243), t193299, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cranes 96318
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81949 = c[0]; Value q2_81950 = c[1]; Value T6_81951 = c[2]; 
Value doy_81952 = ({ const Value t193402[] = {K2_81949}; call(G.doyOf_1039, undefined, t193402, uint32_t(1)); }); double n3_81953 = ((less(doy_81952, Value(260.0), 1) || less(doy_81952, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81954 = 0.0;
for (; (e_81954 < n3_81953); (e_81954 = (e_81954 + 1.0))) {
{
Value X_81955 = ({ Value t193407 = ({ Value t193404 = get(q2_81950, NM(103), SITE(122303)); add(t193404, Value(((e_81954 - (n3_81953 / 2.0)) * 3.0))); }); add(t193407, Value((2.0 * num(({ const Value t193405 = T6_81951; ({ const Value t193406[] = {Value(e_81954)}; invoke(t193405, NM(61), SITE(122304), t193406, uint32_t(1)); }); }))))); }); const Value t193410 = listOf(({ const Value t193408 = T6_81951; ({ const Value t193409[] = {X_81955}; invoke(t193408, NM(81), SITE(122305), t193409, uint32_t(1)); }); })); Value x_81956 = element(t193410, 0.0); Value y_81957 = element(t193410, 1.0); Value P15_81958 = ({ Value t193414 = ({ Obj* t193411 = object(3); copyInto(t193411, T6_81951); t193411->put(NM(7), x_81956); t193411->put(NM(8), y_81957); Value{t193411}; }); f419(K2_81949, t193414, made(SHAPE(273), {Value((less(({ const Value t193412 = T6_81951; ({ const Value t193413[] = {Value((e_81954 + 20.0))}; invoke(t193412, NM(61), SITE(122306), t193413, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81959 = ((std::sin(({ double t193415 = (num(get(K2_81949, NM(507), SITE(122307))) * 0.3); (t193415 + (e_81954 * 2.2)); })) > 0.2) && !(e_81954 == 1.0));
(void)({ const Value t193416 = P15_81958; ({ const Value t193417[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193416, NM(210), SITE(122308), t193417, uint32_t(3)); }); });
(void)({ const Value t193418 = P15_81958; ({ const Value t193419[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t193418, NM(490), SITE(122309), t193419, uint32_t(5)); }); });
(void)({ const Value t193420 = P15_81958; ({ const Value t193421[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t193420, NM(487), SITE(122310), t193421, uint32_t(2)); }); });
if (eat_81959) {
{
(void)({ const Value t193422 = P15_81958; ({ const Value t193423[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193422, NM(210), SITE(122311), t193423, uint32_t(3)); }); });
(void)({ const Value t193424 = P15_81958; ({ const Value t193425[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193424, NM(349), SITE(122312), t193425, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t193426 = P15_81958; ({ const Value t193427[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193426, NM(210), SITE(122313), t193427, uint32_t(3)); }); });
(void)({ const Value t193428 = P15_81958; ({ const Value t193429[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193428, NM(349), SITE(122314), t193429, uint32_t(5)); }); });
(void)({ const Value t193430 = P15_81958; ({ const Value t193431[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193430, NM(210), SITE(122315), t193431, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 96921
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value u_82337 = c[0]; 
double a2_82338 = ((num(u_82337) * G.TAU7_1029) + 0.1); double r4_82339 = (truthy(double(i32(Jround((num(u_82337) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_82338) * r4_82339))), Value((17.4 + (std::sin(a2_82338) * r4_82339)))});
}
// goats 98253
Value w13611(const Call& c) { (void)c;     Value c2_82871 = c[0]; Value a2_82872 = c[1]; Value b_82873 = c[2]; Value y_82874 = c[3]; 
{ double i_82875 = 0.0;
for (; (i_82875 < 4.0); (i_82875 = (i_82875 + 1.0))) {
{
Value x_82876 = ({ Value t195357 = add(a2_82872, Value(0.25)); add(t195357, Value((({ double t195356 = ((num(b_82873) - num(a2_82872)) - 0.5); (t195356 * i_82875); }) / 3.0))); }); double d_82877 = (truthy(double(i32(i_82875) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82878 = ({ Value t195358 = add(y_82874, Value(0.3)); add(t195358, Value((0.06 * Jmod(i_82875, 3.0)))); });
(void)({ const Value t195359 = c2_82871; ({ const Value t195360[] = {Value((num(x_82876) - (0.2 * d_82877))), y_82874}; invoke(t195359, NM(326), SITE(123369), t195360, uint32_t(2)); }); });
(void)({ const Value t195361 = c2_82871; ({ const Value t195362[] = {Value((num(x_82876) - (0.2 * d_82877))), Value((num(h4_82878) - 0.06))}; invoke(t195361, NM(276), SITE(123370), t195362, uint32_t(2)); }); });
(void)({ const Value t195363 = c2_82871; ({ const Value t195364[] = {add(x_82876, Value((0.1 * d_82877))), h4_82878}; invoke(t195363, NM(276), SITE(123371), t195364, uint32_t(2)); }); });
(void)({ const Value t195365 = c2_82871; ({ const Value t195366[] = {add(x_82876, Value((0.16 * d_82877))), add(h4_82878, Value(0.22))}; invoke(t195365, NM(276), SITE(123372), t195366, uint32_t(2)); }); });
(void)({ const Value t195367 = c2_82871; ({ const Value t195368[] = {add(x_82876, Value((0.1 * d_82877))), add(h4_82878, Value(0.42))}; invoke(t195367, NM(276), SITE(123373), t195368, uint32_t(2)); }); });
(void)({ const Value t195369 = c2_82871; ({ const Value t195370[] = {add(x_82876, Value((0.2 * d_82877))), add(h4_82878, Value(0.26))}; invoke(t195369, NM(276), SITE(123374), t195370, uint32_t(2)); }); });
(void)({ const Value t195371 = c2_82871; ({ const Value t195372[] = {add(x_82876, Value((0.38 * d_82877))), add(h4_82878, Value(0.14))}; invoke(t195371, NM(276), SITE(123375), t195372, uint32_t(2)); }); });
(void)({ const Value t195373 = c2_82871; ({ const Value t195374[] = {add(x_82876, Value((0.36 * d_82877))), add(h4_82878, Value(0.06))}; invoke(t195373, NM(276), SITE(123376), t195374, uint32_t(2)); }); });
(void)({ const Value t195375 = c2_82871; ({ const Value t195376[] = {add(x_82876, Value((0.24 * d_82877))), add(h4_82878, Value(0.06))}; invoke(t195375, NM(276), SITE(123377), t195376, uint32_t(2)); }); });
(void)({ const Value t195377 = c2_82871; ({ const Value t195378[] = {add(x_82876, Value((0.2 * d_82877))), y_82874}; invoke(t195377, NM(276), SITE(123378), t195378, uint32_t(2)); }); });
(void)({ const Value t195379 = c2_82871; invoke(t195379, NM(277), SITE(123379), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// function 98426
Value w13646(const Call& c) { (void)c;   const Value T6_83014 = c.fn->held_()[0]; const Value K2_83012 = c.fn->held_()[1]; const Value q2_83013 = c.fn->held_()[2]; const Value P15_83015 = c.fn->held_()[3];  const Value t195563 = listOf(c[0]); Value a2_83018 = element(t195563, 0.0); Value b_83019 = element(t195563, 1.0); Value j_83020 = c[1]; 
return ({ const bool t195571 = less(({ const Value t195564 = T6_83014; ({ const Value t195565[] = {add(Value(9.0), j_83020)}; invoke(t195564, NM(61), SITE(123496), t195565, uint32_t(1)); }); }), Value(0.85), 0); !t195571 ? Value(t195571) : ({ const Value t195566 = K2_83012; ({ const Value t195567[] = {TX(13034), add(get(q2_83013, NM(103), SITE(123497)), a2_83018), get(q2_83013, NM(522), SITE(123498)), made(SHAPE(2033), {Value((truthy(double(i32(num(j_83020)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195568 = P15_83015; ({ const Value t195569[] = {b_83019}; invoke(t195568, NM(485), SITE(123499), t195569, uint32_t(1)); }); }), Value(((std::sin(({ double t195570 = (num(get(K2_83012, NM(507), SITE(123500))) * 0.5); (t195570 + (num(j_83020) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t195566, NM(1161), SITE(123501), t195567, uint32_t(4)); }); }); });
}
// lampOn2 98939
Value w13719(const Call& c) { (void)c;      
return Value(1.0);
}
// pumpWheel 98959
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83406 = c[0]; Value P15_83407 = c[1]; Value mat5_83408 = c[2]; Value x_83409 = c[3]; Value t196674 = c[4]; if (t196674.undef()) t196674 = Value(8.4); Value h4_83410 = t196674; 
Value steel_83411 = ({ const Value t196675[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83408, undefined, t196675, uint32_t(1)); });
(void)({ const Value t196676 = P15_83407; ({ const Value t196677[] = {listed({listed({listed({Value((num(x_83409) - 1.2)), Value(0.0)}), listed({x_83409, h4_83410})}), listed({listed({add(x_83409, Value(1.2)), Value(0.0)}), listed({x_83409, h4_83410})}), listed({listed({Value((num(x_83409) - 0.85)), Value((num(h4_83410) * 0.3))}), listed({add(x_83409, Value(0.85)), Value((num(h4_83410) * 0.3))})}), listed({listed({Value((num(x_83409) - 0.55)), Value((num(h4_83410) * 0.56))}), listed({add(x_83409, Value(0.55)), Value((num(h4_83410) * 0.56))})}), listed({listed({Value((num(x_83409) - 1.15)), Value(0.1)}), listed({add(x_83409, Value(0.8)), Value((num(h4_83410) * 0.3))})}), listed({listed({add(x_83409, Value(0.85)), Value((num(h4_83410) * 0.3))}), listed({Value((num(x_83409) - 0.55)), Value((num(h4_83410) * 0.56))})})}), steel_83411, Value(Jmax(1.0, (0.11 * num(get(P15_83407, NM(302), SITE(124195))))))}; invoke(t196676, NM(210), SITE(124196), t196677, uint32_t(3)); }); });
(void)({ const Value t196678 = P15_83407; ({ const Value t196679[] = {listed({listed({Value((num(x_83409) - 1.2)), add(h4_83410, Value(0.1))}), listed({Value((num(x_83409) - 3.1)), add(h4_83410, Value(0.8))}), listed({Value((num(x_83409) - 3.1)), Value((num(h4_83410) - 0.5))})}), steel_83411}; invoke(t196678, NM(487), SITE(124197), t196679, uint32_t(2)); }); });
(void)({ const Value t196680[] = {K2_83406, P15_83407, x_83409, add(h4_83410, Value(0.1)), Value(1.7), Value(14.0), steel_83411}; call(G.wheel5_3143, undefined, t196680, uint32_t(7)); });
return undefined;
}
// function 99377
Value w13776(const Call& c) { (void)c;   const Value P15_83693 = c.fn->held_()[0]; const Value wood5_83688 = c.fn->held_()[1]; const Value T6_83687 = c.fn->held_()[2]; Box* e_83692 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t197624 = P15_83693; ({ const Value t197625[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83688}; invoke(t197624, NM(488), SITE(124872), t197625, uint32_t(5)); }); });
{ double q2_83698 = 0.0;
for (; (q2_83698 < 6.0); (q2_83698 = (q2_83698 + 1.0))) {
{
Value c2_83699 = ({ const Value t197627 = T6_83687; ({ const Value t197628[] = {({ Value t197630 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t197630, Jmod(num(({ double t197629 = q2_83698; add(Value(t197629), e_83692->v); })), 6.0)); })}; invoke(t197627, NM(484), SITE(124873), t197628, uint32_t(1)); }); });
(void)({ const Value t197631 = P15_83693; ({ const Value t197632[] = {listed({listed({Value(((-1.8) + (q2_83698 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83698 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83698 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83698 * 0.62))), Value(0.72)})}), c2_83699, Value(less(get(P15_83693, NM(302), SITE(124874)), Value(7.0), 1))}; invoke(t197631, NM(487), SITE(124875), t197632, uint32_t(3)); }); });
}
} }
return undefined;
}
// glow3 100965
Value w13932(const Call& c) { (void)c;     Value K2_84344 = c[0]; Value x_84345 = c[1]; Value y_84346 = c[2]; Value r4_84347 = c[3]; Value col_84348 = c[4]; Value a2_84349 = c[5]; 
if ((less(a2_84349, Value(0.02), 0) || less(r4_84347, Value(1.0), 0))) {
return undefined;
}
const Value t199564 = K2_84344; needObject(t199564); Value c2_84350 = get(t199564, NM(186), SITE(126086)); Value g_84351 = ({ const Value t199565 = c2_84350; ({ const Value t199566[] = {x_84345, y_84346, Value(0.0), x_84345, y_84346, r4_84347}; invoke(t199565, NM(44), SITE(126087), t199566, uint32_t(6)); }); });
(void)({ const Value t199567 = g_84351; ({ const Value t199568[] = {Value(0.0), ({ const Value t199569 = K2_84344; ({ const Value t199570[] = {col_84348, a2_84349}; invoke(t199569, NM(479), SITE(126088), t199570, uint32_t(2)); }); })}; invoke(t199567, NM(45), SITE(126089), t199568, uint32_t(2)); }); });
(void)({ const Value t199571 = g_84351; ({ const Value t199572[] = {Value(0.4), ({ const Value t199573 = K2_84344; ({ const Value t199574[] = {col_84348, Value((num(a2_84349) * 0.34))}; invoke(t199573, NM(479), SITE(126090), t199574, uint32_t(2)); }); })}; invoke(t199571, NM(45), SITE(126091), t199572, uint32_t(2)); }); });
(void)({ const Value t199575 = g_84351; ({ const Value t199576[] = {Value(1.0), ({ const Value t199577 = K2_84344; ({ const Value t199578[] = {col_84348, Value(0.0)}; invoke(t199577, NM(479), SITE(126092), t199578, uint32_t(2)); }); })}; invoke(t199575, NM(45), SITE(126093), t199576, uint32_t(2)); }); });
(void)({ const Value t199579 = g_84351; set(c2_84350, NM(27), t199579, SITE(126094)); t199579; });
(void)({ const Value t199580 = c2_84350; ({ const Value t199581[] = {Value((num(x_84345) - num(r4_84347))), Value((num(y_84346) - num(r4_84347))), Value((num(r4_84347) * 2.0)), Value((num(r4_84347) * 2.0))}; invoke(t199580, NM(46), SITE(126095), t199581, uint32_t(4)); }); });
return undefined;
}
// market 102294
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84934 = c[0]; Value i_84935 = c[1]; Value T6_84936 = c[2]; 
const Value t200823 = T6_84936; needObject(t200823); Value r4_84937 = get(t200823, NM(61), SITE(126755)); Value y_84938 = ({ const Value t200824 = K2_84934; ({ const Value t200825[] = {({ const Value t200826[] = {K2_84934}; call(G.level_3257, undefined, t200826, uint32_t(1)); }), get(i_84935, NM(522), SITE(126756))}; invoke(t200824, NM(524), SITE(126757), t200825, uint32_t(2)); }); }); const Value t200827 = K2_84934; needObject(t200827); Value c2_84939 = get(t200827, NM(186), SITE(126758)); double n3_84940 = 9.0;
{ double j_84941 = 0.0;
for (; (j_84941 < n3_84940); (j_84941 = (j_84941 + 1.0))) {
{
double run9_84942 = ((j_84941 > 6.0) ? (Jmod((Jmod(({ double t200831 = ({ double t200829 = (num(get(K2_84934, NM(507), SITE(126759))) * 1.4); (t200829 * (truthy(double(i32(j_84941) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200831 + (70.0 * num(({ const Value t200830[] = {Value(j_84941)}; call(r4_84937, undefined, t200830, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84943 = ((j_84941 > 6.0) ? run9_84942 : ({ double t200833 = ((j_84941 - 3.0) * 8.4); (t200833 + (3.0 * num(({ const Value t200832[] = {Value(j_84941)}; call(r4_84937, undefined, t200832, uint32_t(1)); })))); })); double z_84944 = ({ Value t200835 = ({ Value t200834 = get(i_84935, NM(522), SITE(126760)); add(t200834, Value((truthy(double(i32(j_84941) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200835) - ((j_84941 > 6.0) ? 14.0 : 0.0)); }); double m3_84945 = ({ Value t200836 = get(K2_84934, NM(116), SITE(126761)); (num(t200836) / num(add(Value(z_84944), get(K2_84934, NM(517), SITE(126762))))); }); Value P15_84946 = ({ const Value t200837[] = {K2_84934, ({ const Value t200838 = K2_84934; ({ const Value t200839[] = {add(get(i_84935, NM(103), SITE(126763)), Value(a2_84943)), Value(z_84944)}; invoke(t200838, NM(523), SITE(126764), t200839, uint32_t(2)); }); }), ({ Value t200844 = ({ const Value t200840 = K2_84934; ({ const Value t200841[] = {({ const Value t200842[] = {K2_84934}; call(G.level_3257, undefined, t200842, uint32_t(1)); }), Value(z_84944)}; invoke(t200840, NM(524), SITE(126765), t200841, uint32_t(2)); }); }); add(t200844, Value(((0.7 * std::sin(({ double t200843 = (num(get(K2_84934, NM(507), SITE(126766))) * 0.9); (t200843 + j_84941); }))) * 0.5))); }), Value(m3_84945), get(T6_84936, NM(49), SITE(126767)), Value((less(({ const Value t200845[] = {Value((20.0 + j_84941))}; call(r4_84937, undefined, t200845, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t200837, uint32_t(6)); }); bool big4_84947 = (less(({ const Value t200846[] = {Value((30.0 + j_84941))}; call(r4_84937, undefined, t200846, uint32_t(1)); }), Value(0.42), 0) && (j_84941 < 7.0));
(void)({ const double t200847 = 0.9; set(c2_84939, NM(290), Value(t200847), SITE(126768)); t200847; });
(void)({ const Value t200848[] = {K2_84934, ({ const Value t200849 = P15_84946; ({ const Value t200850[] = {Value(0.0)}; invoke(t200849, NM(481), SITE(126769), t200850, uint32_t(1)); }); }), ({ const Value t200851 = P15_84946; ({ const Value t200852[] = {Value(0.0)}; invoke(t200851, NM(485), SITE(126770), t200852, uint32_t(1)); }); }), Value(((big4_84947 ? 11.0 : 6.0) * m3_84945)), Value((0.5 * m3_84945))}; call(G.mirrorOf_3255, undefined, t200848, uint32_t(5)); });
if (big4_84947) {
{
(void)({ const Value t200853 = P15_84946; ({ const Value t200854[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200855 = T6_84936; ({ const Value t200856[] = {({ Value t200858 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200858, double(i32((num(({ const Value t200857[] = {Value((40.0 + j_84941))}; call(r4_84937, undefined, t200857, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200855, NM(484), SITE(126771), t200856, uint32_t(1)); }); })}; invoke(t200853, NM(722), SITE(126772), t200854, uint32_t(2)); }); });
(void)({ const Value t200859 = P15_84946; ({ const Value t200860[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200861 = T6_84936; ({ const Value t200862[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200861, NM(484), SITE(126773), t200862, uint32_t(1)); }); })}; invoke(t200859, NM(488), SITE(126774), t200860, uint32_t(5)); }); });
(void)({ const Value t200863 = P15_84946; ({ const Value t200864[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200865 = T6_84936; ({ const Value t200866[] = {({ Value t200868 = G.TIN3_3244; element(t200868, double(i32((num(({ const Value t200867[] = {Value((50.0 + j_84941))}; call(r4_84937, undefined, t200867, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200865, NM(484), SITE(126775), t200866, uint32_t(1)); }); })}; invoke(t200863, NM(487), SITE(126776), t200864, uint32_t(2)); }); });
(void)({ const Value t200869 = P15_84946; ({ const Value t200870[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200871[] = {K2_84934, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200871, uint32_t(3)); })}; invoke(t200869, NM(488), SITE(126777), t200870, uint32_t(5)); }); });
(void)({ const Value t200872 = P15_84946; ({ const Value t200873[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200874 = T6_84936; ({ const Value t200875[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200874, NM(484), SITE(126778), t200875, uint32_t(1)); }); }), Value(1.0)}; invoke(t200872, NM(210), SITE(126779), t200873, uint32_t(3)); }); });
{ double e_84948 = 0.0;
for (; (e_84948 < 3.0); (e_84948 = (e_84948 + 1.0))) {
(void)({ const Value t200877 = P15_84946; ({ const Value t200878[] = {Value((3.6 + ((e_84948 - 1.0) * 0.5))), Value((6.4 - (e_84948 * 0.7))), Value(0.42), ({ const Value t200879 = T6_84936; ({ const Value t200880[] = {({ Value t200882 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200882, Jmod(({ double t200881 = j_84941; (t200881 + e_84948); }), 3.0)); })}; invoke(t200879, NM(484), SITE(126780), t200880, uint32_t(1)); }); })}; invoke(t200877, NM(349), SITE(126781), t200878, uint32_t(4)); }); });
} }
if (less(get(T6_84936, NM(302), SITE(126782)), Value(1.4), 1)) {
{
(void)({ const Value t200883 = P15_84946; ({ const Value t200884[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200885 = K2_84934; ({ const Value t200886[] = {G.WHITE14_3188, Value(0.7)}; invoke(t200885, NM(479), SITE(126783), t200886, uint32_t(2)); }); })}; invoke(t200883, NM(722), SITE(126784), t200884, uint32_t(3)); }); });
(void)({ const Value t200889 = ({ const Value t200887 = T6_84936; ({ const Value t200888[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200887, NM(484), SITE(126785), t200888, uint32_t(1)); }); }); set(c2_84939, NM(27), t200889, SITE(126786)); t200889; });
(void)({ const Value t200890 = P15_84946; ({ const Value t200891[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84939, NM(27), SITE(126787))}; invoke(t200890, NM(349), SITE(126788), t200891, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200892[] = {K2_84934, P15_84946, Value(0.0), Value(6.4), ({ const Value t200893 = T6_84936; ({ const Value t200894[] = {({ Value t200896 = G.TEAK_3245; element(t200896, double(i32((num(({ const Value t200895[] = {Value((40.0 + j_84941))}; call(r4_84937, undefined, t200895, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200893, NM(484), SITE(126789), t200894, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200892, uint32_t(5)); });
}
if ((m3_84945 > 1.8)) {
{
{ double e_84951 = 0.0;
for (; (e_84951 < 6.0); (e_84951 = (e_84951 + 1.0))) {
(void)({ const Value t200898 = P15_84946; ({ const Value t200899[] = {Value(((big4_84947 ? 1.3 : (-1.6)) + (e_84951 * 0.42))), Value(((big4_84947 ? 1.35 : 0.62) + (double(i32(e_84951) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200900 = T6_84936; ({ const Value t200901[] = {({ Value t200903 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200903, Jmod(({ double t200902 = j_84941; (t200902 + double(i32(e_84951) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200900, NM(484), SITE(126790), t200901, uint32_t(1)); }); }), Value(false)}; invoke(t200898, NM(349), SITE(126791), t200899, uint32_t(5)); }); });
} }
Value px3_84949 = ({ const Value t200904 = P15_84946; ({ const Value t200905[] = {Value((big4_84947 ? 2.2 : 1.7))}; invoke(t200904, NM(481), SITE(126792), t200905, uint32_t(1)); }); }); Value Q6_84950 = ({ const Value t200906[] = {K2_84934, px3_84949, ({ const Value t200907 = P15_84946; ({ const Value t200908[] = {Value((big4_84947 ? 1.2 : 0.5))}; invoke(t200907, NM(485), SITE(126793), t200908, uint32_t(1)); }); }), Value(m3_84945), get(T6_84936, NM(49), SITE(126794)), get(P15_84946, NM(370), SITE(126795))}; call(G.pen5_3198, undefined, t200906, uint32_t(6)); });
(void)({ const Value t200909 = Q6_84950; ({ const Value t200910[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200911 = T6_84936; ({ const Value t200912[] = {({ Value t200913 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200913, Jmod(j_84941, 3.0)); })}; invoke(t200911, NM(484), SITE(126796), t200912, uint32_t(1)); }); })}; invoke(t200909, NM(487), SITE(126797), t200910, uint32_t(2)); }); });
(void)({ const Value t200914 = Q6_84950; ({ const Value t200915[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200916 = T6_84936; ({ const Value t200917[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200916, NM(484), SITE(126798), t200917, uint32_t(1)); }); })}; invoke(t200914, NM(349), SITE(126799), t200915, uint32_t(4)); }); });
(void)({ const Value t200918[] = {K2_84934, px3_84949, ({ const Value t200919 = P15_84946; ({ const Value t200920[] = {Value((big4_84947 ? 1.2 : 0.5))}; invoke(t200919, NM(485), SITE(126800), t200920, uint32_t(1)); }); }), Value(m3_84945), Value(1.1), Value(0.3), Value(z_84944)}; call(G.cone4_3247, undefined, t200918, uint32_t(7)); });
if (!big4_84947) {
(void)({ const Value t200921 = P15_84946; ({ const Value t200922[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200923 = (num(get(K2_84934, NM(507), SITE(126801))) * 2.0); (t200923 + j_84941); })))))})})}), get(T6_84936, NM(49), SITE(126802)), Value(1.0)}; invoke(t200921, NM(210), SITE(126803), t200922, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84934, NM(207), SITE(126804)), NM(65), SITE(126805)), Value(0.01), 1)) {
(void)({ const Value t200924[] = {K2_84934, P15_84946, listed({listed({Value((big4_84947 ? 1.2 : (-2.4))), Value((big4_84947 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84941, 3.0)) ? G.KEROSENE_3243 : get(G.NEON3_3193, NM(97), SITE(126806))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200924, uint32_t(6)); });
}
}
} }
(void)({ y_84938; undefined; });
return undefined;
}
// villagemosque 104912
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86296 = c[0]; Value i_86297 = c[1]; Value T6_86298 = c[2]; 
const Value t204891 = T6_86298; needObject(t204891); Value r4_86299 = get(t204891, NM(61), SITE(129360)); Value P15_86300 = ({ const Value t204892[] = {K2_86296, T6_86298, Value((less(({ const Value t204893[] = {Value(1.0)}; call(r4_86299, undefined, t204893, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204892, uint32_t(4)); }); Value wall6_86301 = ({ const Value t204894 = T6_86298; ({ const Value t204895[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204894, NM(484), SITE(129361), t204895, uint32_t(1)); }); }); Value green5_86302 = ({ const Value t204896 = T6_86298; ({ const Value t204897[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204896, NM(484), SITE(129362), t204897, uint32_t(1)); }); }); Value gold2_86303 = ({ const Value t204898 = T6_86298; ({ const Value t204899[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204898, NM(484), SITE(129363), t204899, uint32_t(1)); }); }); bool old3_86304 = less(({ const Value t204900[] = {Value(2.0)}; call(r4_86299, undefined, t204900, uint32_t(1)); }), Value(0.5), 0); const Value t204901 = K2_86296; needObject(t204901); Value L5_86305 = get(t204901, NM(207), SITE(129364));
(void)({ const Value t204902 = P15_86300; ({ const Value t204903[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204904 = T6_86298; ({ const Value t204905[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204904, NM(484), SITE(129365), t204905, uint32_t(1)); }); })}; invoke(t204902, NM(488), SITE(129366), t204903, uint32_t(5)); }); });
(void)({ const Value t204906 = P15_86300; ({ const Value t204907[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_86301}; invoke(t204906, NM(488), SITE(129367), t204907, uint32_t(5)); }); });
{ double e_86307 = 0.0;
for (; (e_86307 < 5.0); (e_86307 = (e_86307 + 1.0))) {
{
double a3_86308 = ((-7.0) + (e_86307 * 3.5));
(void)({ const Value t204909 = P15_86300; ({ const Value t204910[] = {listed({listed({Value((a3_86308 - 1.0)), Value(0.6)}), listed({Value((a3_86308 - 1.0)), Value(2.6)}), listed({Value((a3_86308 - 0.9)), Value(3.6), Value(a3_86308), Value(4.0)}), listed({Value((a3_86308 + 0.9)), Value(3.6), Value((a3_86308 + 1.0)), Value(2.6)}), listed({Value((a3_86308 + 1.0)), Value(0.6)})}), ((e_86307 == 2.0) ? ({ const Value t204911 = T6_86298; ({ const Value t204912[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204911, NM(484), SITE(129368), t204912, uint32_t(1)); }); }) : ({ const Value t204913[] = {K2_86296, Value((0.1 + (0.1 * e_86307)))}; call(G.pane7_3197, undefined, t204913, uint32_t(2)); }))}; invoke(t204909, NM(722), SITE(129369), t204910, uint32_t(2)); }); });
}
} }
(void)({ const Value t204914 = P15_86300; ({ const Value t204915[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_86302}; invoke(t204914, NM(488), SITE(129370), t204915, uint32_t(5)); }); });
if (old3_86304) {
for (Walk t204916(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204916.next();) { const Value t204917 = listOf(t204916.now()); Value w_86309 = element(t204917, 0.0); Value y_86310 = element(t204917, 1.0); Value h4_86311 = element(t204917, 2.0);
{
(void)({ const Value t204918 = P15_86300; ({ const Value t204919[] = {listed({listed({Value((-num(w_86309))), y_86310}), listed({Value(((-num(w_86309)) * 0.4)), add(y_86310, h4_86311)}), listed({Value((num(w_86309) * 0.4)), add(y_86310, h4_86311)}), listed({w_86309, y_86310})}), green5_86302}; invoke(t204918, NM(487), SITE(129371), t204919, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204920 = P15_86300; ({ const Value t204921[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_86301}; invoke(t204920, NM(488), SITE(129372), t204921, uint32_t(5)); }); });
(void)({ const Value t204922 = P15_86300; ({ const Value t204923[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_86303}; invoke(t204922, NM(722), SITE(129373), t204923, uint32_t(2)); }); });
}
}
(void)({ const Value t204924 = P15_86300; ({ const Value t204925[] = {listed({listed({listed({Value(0.0), Value((old3_86304 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_86304 ? 14.0 : 13.4))})})}), gold2_86303, Value(1.3)}; invoke(t204924, NM(210), SITE(129374), t204925, uint32_t(3)); }); });
double a2_86306 = 13.0;
(void)({ const Value t204926 = P15_86300; ({ const Value t204927[] = {Value((a2_86306 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_86301}; invoke(t204926, NM(488), SITE(129375), t204927, uint32_t(5)); }); });
(void)({ const Value t204928 = P15_86300; ({ const Value t204929[] = {Value((a2_86306 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_86302}; invoke(t204928, NM(488), SITE(129376), t204929, uint32_t(5)); }); });
(void)({ const Value t204930 = P15_86300; ({ const Value t204931[] = {Value((a2_86306 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_86301}; invoke(t204930, NM(488), SITE(129377), t204931, uint32_t(5)); }); });
(void)({ const Value t204932 = P15_86300; ({ const Value t204933[] = {listed({listed({Value((a2_86306 - 1.1)), Value(15.6)}), listed({Value((a2_86306 - 1.2)), Value(17.2), Value(a2_86306), Value(18.4)}), listed({Value((a2_86306 + 1.2)), Value(17.2), Value((a2_86306 + 1.1)), Value(15.6)})}), (old3_86304 ? green5_86302 : gold2_86303)}; invoke(t204932, NM(722), SITE(129378), t204933, uint32_t(2)); }); });
(void)({ const Value t204934[] = {K2_86296, P15_86300, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204935 = T6_86298; ({ const Value t204936[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204935, NM(484), SITE(129379), t204936, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204934, uint32_t(6)); });
if (less(get(L5_86305, NM(65), SITE(129380)), Value(0.01), 1)) {
{
(void)({ const Value t204937[] = {K2_86296, ({ const Value t204938 = P15_86300; ({ const Value t204939[] = {Value(0.0)}; invoke(t204938, NM(481), SITE(129381), t204939, uint32_t(1)); }); }), ({ const Value t204940 = P15_86300; ({ const Value t204941[] = {Value(5.0)}; invoke(t204940, NM(485), SITE(129382), t204941, uint32_t(1)); }); }), Value((14.0 * num(get(T6_86298, NM(302), SITE(129383))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_86305, NM(65), SITE(129384)))))}; call(G.glow3_3199, undefined, t204937, uint32_t(6)); });
(void)({ const Value t204942[] = {K2_86296, P15_86300, listed({listed({listed({Value((a2_86306 - 1.7)), Value(12.9)}), listed({Value((a2_86306 + 1.7)), Value(12.9)})})}), get(G.NEON3_3193, NM(97), SITE(129385)), Value(1.2)}; call(G.tube6_3200, undefined, t204942, uint32_t(5)); });
(void)({ const Value t204943[] = {K2_86296, P15_86300, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3275, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t204943, uint32_t(6)); });
}
}
return undefined;
}
// palmlorry 105240
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86523 = c[0]; Value q2_86524 = c[1]; Value T6_86525 = c[2]; 
Value P15_86526 = ({ const Value t205576[] = {K2_86523, get(T6_86525, NM(7), SITE(129805)), get(T6_86525, NM(8), SITE(129806)), get(T6_86525, NM(302), SITE(129807)), get(T6_86525, NM(190), SITE(129808))}; call(G.pen5_3198, undefined, t205576, uint32_t(5)); }); Value f3_86527 = get(T6_86525, NM(204), SITE(129809));
(void)({ const Value t205577 = K2_86523; ({ const Value t205578[] = {made(SHAPE(2080), {TX(2196), get(q2_86524, NM(532), SITE(129810)), get(q2_86524, NM(103), SITE(129811)), Value(1.0), Value(0.0), Value(8.3), ({ Value t205579 = listed({TX(13121), TX(13132), TX(13134)}); element(t205579, Jmod(double(i32(num(get(q2_86524, NM(532), SITE(129812)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86524, NM(522), SITE(129813)), ({ const Value t205580[] = {K2_86523, q2_86524}; call(G.verge3_3302, undefined, t205580, uint32_t(2)); })}; invoke(t205577, NM(1604), SITE(129814), t205578, uint32_t(3)); }); });

{ double j_86536 = 0.0;
for (; (j_86536 < 2.0); (j_86536 = (j_86536 + 1.0))) {
{ double e_86537 = 0.0;
for (; ({ double t205583 = e_86537; (t205583 < (15.0 - (j_86536 * 3.0))); }); (e_86537 = (e_86537 + 1.0))) {
(void)({ double t205587 = ({ double t205584 = ((-3.9) + (j_86536 * 0.6)); (t205584 + (e_86537 * 0.4)); }); double t205588 = ({ double t205585 = (2.98 + (j_86536 * 0.3)); (t205585 + (0.06 * double(i32(e_86537) & i32(1.0)))); }); f14221(t205587, t205588, ({ double t205586 = e_86537; (t205586 + (j_86536 * 5.0)); }), q2_86524, P15_86526, f3_86527, T6_86525); });
} }
} }
{ double j_86538 = 0.0;
for (; (j_86538 < 2.0); (j_86538 = (j_86538 + 1.0))) {
{ double e_86539 = 0.0;
for (; ({ double t205591 = e_86539; (t205591 < (7.0 - (j_86538 * 2.0))); }); (e_86539 = (e_86539 + 1.0))) {
(void)({ double t205594 = ({ double t205592 = ((-6.7) + (j_86538 * 0.4)); (t205592 + (e_86539 * 0.4)); }); double t205595 = (0.2 + (j_86538 * 0.32)); f14221(t205594, t205595, (({ double t205593 = e_86539; (t205593 + j_86538); }) + 3.0), q2_86524, P15_86526, f3_86527, T6_86525); });
} }
} }
(void)({ const Value t205596 = K2_86523; ({ const Value t205597[] = {Value((num(get(q2_86524, NM(103), SITE(129815))) - 5.0)), Value((num(get(q2_86524, NM(522), SITE(129816))) - 0.3)), ({ Obj* t205598 = object(3); copyInto(t205598, ({ const Value t205599 = K2_86523; ({ const Value t205600[] = {get(q2_86524, NM(532), SITE(129817))}; invoke(t205599, NM(578), SITE(129818), t205600, uint32_t(1)); }); })); t205598->put(NM(361), TX(1417)); t205598->put(NM(370), Value(1.0)); Value{t205598}; })}; invoke(t205596, NM(579), SITE(129819), t205597, uint32_t(3)); }); });
(void)({ const Value t205601 = K2_86523; ({ const Value t205602[] = {Value((num(get(q2_86524, NM(103), SITE(129820))) - 7.4)), Value((num(get(q2_86524, NM(522), SITE(129821))) - 0.3)), ({ Obj* t205603 = object(4); copyInto(t205603, ({ const Value t205604 = K2_86523; ({ const Value t205605[] = {add(get(q2_86524, NM(532), SITE(129822)), Value(1.0))}; invoke(t205604, NM(578), SITE(129823), t205605, uint32_t(1)); }); })); t205603->put(NM(361), TX(1080)); t205603->put(NM(370), Value(1.0)); t205603->put(NM(84), TX(1393)); Value{t205603}; })}; invoke(t205601, NM(579), SITE(129824), t205602, uint32_t(3)); }); });
return undefined;
}
// function 105456
Value w14249(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86684 = c.fn->held_()[0];  Value j_86688 = c[0]; 
return Value(less(({ const Value t205925[] = {sd_86684, Value(2510.0), j_86688}; call(G.hash_268, undefined, t205925, uint32_t(3)); }), Value(0.9), 0));
}
// function 105913
Value w14261(const Call& c) { (void)c;   const Value r4_86755 = c.fn->held_()[0];  Value a2_86764 = c[0]; 
return ({ const Value t206034[] = {add(a2_86764, Value(20.0))}; call(r4_86755, undefined, t206034, uint32_t(1)); });
}
// ringlight 105975
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86796 = c[0]; Value i_86797 = c[1]; Value T6_86798 = c[2]; 
Value P15_86799 = ({ const Value t206160[] = {K2_86796, T6_86798}; call(G.P02_3314, undefined, t206160, uint32_t(2)); }); Value red_86800 = ({ const Value t206161 = T6_86798; ({ const Value t206162[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t206161, NM(484), SITE(130130), t206162, uint32_t(1)); }); }); Value w_86801 = ({ const Value t206163 = T6_86798; ({ const Value t206164[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t206163, NM(484), SITE(130131), t206164, uint32_t(1)); }); }); const Value t206165 = K2_86796; needObject(t206165); Value L5_86802 = get(t206165, NM(207), SITE(130132)); Value c2_86803 = get(t206165, NM(186), SITE(130133));
{ double e_86806 = 0.0;
for (; (e_86806 < 5.0); (e_86806 = (e_86806 + 1.0))) {
{
double a2_86807 = (e_86806 * 4.0); double b_86808 = (a2_86807 + 4.0);
(void)({ const Value t206167 = P15_86799; ({ const Value t206168[] = {listed({listed({Value((-f14266(a2_86807))), Value(a2_86807)}), listed({Value((-f14266(b_86808))), Value(b_86808)}), listed({Value(f14266(b_86808)), Value(b_86808)}), listed({Value(f14266(a2_86807)), Value(a2_86807)})}), (truthy(double(i32(e_86806) & i32(1.0))) ? w_86801 : red_86800)}; invoke(t206167, NM(487), SITE(130134), t206168, uint32_t(2)); }); });
}
} }
(void)({ const Value t206169 = P15_86799; ({ const Value t206170[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t206171 = T6_86798; ({ const Value t206172[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t206171, NM(484), SITE(130135), t206172, uint32_t(1)); }); })}; invoke(t206169, NM(488), SITE(130136), t206170, uint32_t(5)); }); });
(void)({ const Value t206173 = P15_86799; ({ const Value t206174[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t206175 = K2_86796; ({ const Value t206176[] = {({ const Value t206177 = K2_86796; ({ const Value t206178[] = {({ const Value t206179 = L5_86802; ({ const Value t206180[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t206179, NM(193), SITE(130137), t206180, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86802, NM(65), SITE(130138))}; invoke(t206177, NM(480), SITE(130139), t206178, uint32_t(3)); }); })}; invoke(t206175, NM(479), SITE(130140), t206176, uint32_t(1)); }); })}; invoke(t206173, NM(488), SITE(130141), t206174, uint32_t(5)); }); });
(void)({ const Value t206181 = P15_86799; ({ const Value t206182[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86800}; invoke(t206181, NM(487), SITE(130142), t206182, uint32_t(2)); }); });
(void)({ const Value t206183 = P15_86799; ({ const Value t206184[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86801}; invoke(t206183, NM(488), SITE(130143), t206184, uint32_t(5)); }); });
(void)({ const Value t206185 = P15_86799; ({ const Value t206186[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86800}; invoke(t206185, NM(487), SITE(130144), t206186, uint32_t(2)); }); });
(void)({ const Value t206187 = P15_86799; ({ const Value t206188[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206189[] = {K2_86796, Value(0.3)}; call(G.pane7_3197, undefined, t206189, uint32_t(2)); })}; invoke(t206187, NM(488), SITE(130145), t206188, uint32_t(5)); }); });
(void)({ const Value t206190 = P15_86799; ({ const Value t206191[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206192[] = {K2_86796, Value(0.6)}; call(G.pane7_3197, undefined, t206192, uint32_t(2)); })}; invoke(t206190, NM(488), SITE(130146), t206191, uint32_t(5)); }); });
if (less(get(L5_86802, NM(65), SITE(130147)), Value(0.05), 1)) {
{
Value a2_86809 = ({ double t206193 = (num(get(K2_86796, NM(507), SITE(130148))) * 0.8); add(Value(t206193), get(i_86797, NM(516), SITE(130149))); }); double k_86810 = std::cos(num(a2_86809)); Value x_86811 = ({ const Value t206194 = P15_86799; ({ const Value t206195[] = {Value(0.0)}; invoke(t206194, NM(481), SITE(130150), t206195, uint32_t(1)); }); }); Value y_86812 = ({ const Value t206196 = P15_86799; ({ const Value t206197[] = {Value(21.4)}; invoke(t206196, NM(485), SITE(130151), t206197, uint32_t(1)); }); });
(void)({ const Value t206198[] = {K2_86796, x_86811, y_86812, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86809))), 6.0))) * num(get(T6_86798, NM(302), SITE(130152))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86802, NM(65), SITE(130153))}; call(G.glow3_3199, undefined, t206198, uint32_t(6)); });
Value g_86813 = ({ const Value t206199 = c2_86803; ({ const Value t206200[] = {x_86811, y_86812, add(x_86811, Value((k_86810 * 240.0))), y_86812}; invoke(t206199, NM(301), SITE(130154), t206200, uint32_t(4)); }); });
(void)({ const Value t206201 = g_86813; ({ const Value t206202[] = {Value(0.0), ({ const Value t206203 = K2_86796; ({ const Value t206204[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86802, NM(65), SITE(130155)))))}; invoke(t206203, NM(479), SITE(130156), t206204, uint32_t(2)); }); })}; invoke(t206201, NM(45), SITE(130157), t206202, uint32_t(2)); }); });
(void)({ const Value t206205 = g_86813; ({ const Value t206206[] = {Value(1.0), ({ const Value t206207 = K2_86796; ({ const Value t206208[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t206207, NM(479), SITE(130158), t206208, uint32_t(2)); }); })}; invoke(t206205, NM(45), SITE(130159), t206206, uint32_t(2)); }); });
(void)({ const Value t206209 = g_86813; set(c2_86803, NM(27), t206209, SITE(130160)); t206209; });
(void)({ const Value t206210 = c2_86803; invoke(t206210, NM(119), SITE(130161), nullptr, uint32_t(0)); });
(void)({ const Value t206211 = c2_86803; ({ const Value t206212[] = {x_86811, Value((num(y_86812) - 1.0))}; invoke(t206211, NM(326), SITE(130162), t206212, uint32_t(2)); }); });
(void)({ const Value t206213 = c2_86803; ({ const Value t206214[] = {add(x_86811, Value((k_86810 * 240.0))), Value((num(y_86812) - 11.0))}; invoke(t206213, NM(276), SITE(130163), t206214, uint32_t(2)); }); });
(void)({ const Value t206215 = c2_86803; ({ const Value t206216[] = {add(x_86811, Value((k_86810 * 240.0))), add(y_86812, Value(9.0))}; invoke(t206215, NM(276), SITE(130164), t206216, uint32_t(2)); }); });
(void)({ const Value t206217 = c2_86803; ({ const Value t206218[] = {x_86811, add(y_86812, Value(1.0))}; invoke(t206217, NM(276), SITE(130165), t206218, uint32_t(2)); }); });
(void)({ const Value t206219 = c2_86803; invoke(t206219, NM(204), SITE(130166), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side8 106045
Value f14271(double d_86852, Value a2_86846) { 
return ({ const Value t206354 = global(NM(122), SITE(130245)); ({ const Value t206355[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14272, "", 2, {a2_86846, Value(d_86852)}, 2))}; invoke(t206354, NM(123), SITE(130246), t206355, uint32_t(2)); }); });
}
// function 106165
Value w14284(const Call& c) { (void)c;   const Value K2_86926 = c.fn->held_()[0]; const Value i_86927 = c.fn->held_()[1];   
{ double e_86939 = 0.0;
for (; (e_86939 < 3.0); (e_86939 = (e_86939 + 1.0))) {
(void)({ Value t206619 = ({ Value t206617 = add(get(i_86927, NM(103), SITE(130399)), Value(27.0)); add(t206617, Value((e_86939 * 1.3))); }); double t206620 = (num(get(i_86927, NM(522), SITE(130400))) - 1.6); Value t206621 = ({ Value t206618 = get(i_86927, NM(516), SITE(130401)); add(t206618, Value(e_86939)); }); f3275(K2_86926, t206619, Value(t206620), t206621, (truthy(double(i32(e_86939) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// byCape 106931
Value w14381(const Call& c) { (void)c;     Value a2_87572 = c[0]; Value b_87573 = c[1]; Value t208327 = c[2]; if (t208327.undef()) t208327 = Value(1.0); Value most2_87574 = t208327; 
return Value(function(w14382, "", 1, {a2_87572, b_87573, most2_87574}, 2));
}
// species 107828
Value w14415(const Call& c) { (void)c;     Value r4_87613 = c[0]; 
return (less(r4_87613, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(4.0), Value(7.0)}));
}
// bigorange 110634
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88579 = c[0]; Value i_88580 = c[1]; Value T6_88581 = c[2]; 
Value P15_88582 = ({ const Value t210893[] = {K2_88579, i_88580, T6_88581}; call(G.begin_3445, undefined, t210893, uint32_t(3)); }); Value mat5_88583 = ({ const Value t210894[] = {K2_88579}; call(G.near6_3195, undefined, t210894, uint32_t(1)); }); const Value t210895 = K2_88579; needObject(t210895); Value c2_88584 = get(t210895, NM(186), SITE(132861)); Value L5_88585 = get(t210895, NM(207), SITE(132862)); Value q2_88586 = ({ const Value t210896[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88583, undefined, t210896, uint32_t(1)); });
(void)({ const Value t210897 = P15_88582; ({ const Value t210898[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210899[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210899, uint32_t(1)); })}; invoke(t210897, NM(488), SITE(132863), t210898, uint32_t(5)); }); });
(void)({ const Value t210900 = P15_88582; ({ const Value t210901[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210902[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88583, undefined, t210902, uint32_t(1)); })}; invoke(t210900, NM(487), SITE(132864), t210901, uint32_t(2)); }); });
(void)({ const Value t210903 = P15_88582; ({ const Value t210904[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210905 = K2_88579; ({ const Value t210906[] = {({ const Value t210907 = K2_88579; ({ const Value t210908[] = {({ const Value t210909 = L5_88585; ({ const Value t210910[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210909, NM(193), SITE(132865), t210910, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88585, NM(65), SITE(132866)))))}; invoke(t210907, NM(480), SITE(132867), t210908, uint32_t(3)); }); })}; invoke(t210905, NM(479), SITE(132868), t210906, uint32_t(1)); }); })}; invoke(t210903, NM(488), SITE(132869), t210904, uint32_t(5)); }); });
{ double e_88587 = 0.0;
for (; (e_88587 < 9.0); (e_88587 = (e_88587 + 1.0))) {
{ double v_88588 = 0.0;
for (; (v_88588 < 2.0); (v_88588 = (v_88588 + 1.0))) {
(void)({ const Value t210913 = P15_88582; ({ const Value t210914[] = {Value(((-15.4) + (e_88587 * 1.3))), Value((1.15 + (v_88588 * 0.5))), Value(0.24), ({ const Value t210915[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88583, undefined, t210915, uint32_t(1)); }), Value(false)}; invoke(t210913, NM(349), SITE(132870), t210914, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210916 = P15_88582; ({ const Value t210917[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210918 = K2_88579; ({ const Value t210919[] = {G.WHITE17_3434, Value(0.96)}; invoke(t210918, NM(479), SITE(132871), t210919, uint32_t(2)); }); })}; invoke(t210916, NM(39), SITE(132872), t210917, uint32_t(5)); }); });
(void)({ const Value t210920 = c2_88584; invoke(t210920, NM(119), SITE(132873), nullptr, uint32_t(0)); });
(void)({ const Value t210921 = c2_88584; ({ const Value t210922[] = {({ const Value t210923 = P15_88582; ({ const Value t210924[] = {Value(5.0)}; invoke(t210923, NM(481), SITE(132874), t210924, uint32_t(1)); }); }), ({ const Value t210925 = P15_88582; ({ const Value t210926[] = {Value(5.6)}; invoke(t210925, NM(485), SITE(132875), t210926, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88582, NM(302), SITE(132876))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t210921, NM(275), SITE(132877), t210922, uint32_t(5)); }); });
(void)({ const Value t210927 = c2_88584; invoke(t210927, NM(35), SITE(132878), nullptr, uint32_t(0)); });
(void)({ const Value t210928 = c2_88584; invoke(t210928, NM(121), SITE(132879), nullptr, uint32_t(0)); });
(void)({ const Value t210929 = q2_88586; set(c2_88584, NM(27), t210929, SITE(132880)); t210929; });
(void)({ const Value t210930 = c2_88584; invoke(t210930, NM(204), SITE(132881), nullptr, uint32_t(0)); });
(void)({ const Value t210931 = P15_88582; ({ const Value t210932[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210933 = K2_88579; ({ const Value t210934[] = {({ const Value t210935 = K2_88579; ({ const Value t210936[] = {({ const Value t210937 = L5_88585; ({ const Value t210938[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210937, NM(193), SITE(132882), t210938, uint32_t(1)); }); }), get(L5_88585, NM(104), SITE(132883)), Value(0.05)}; invoke(t210935, NM(480), SITE(132884), t210936, uint32_t(3)); }); }), Value(0.55)}; invoke(t210933, NM(479), SITE(132885), t210934, uint32_t(2)); }); })}; invoke(t210931, NM(349), SITE(132886), t210932, uint32_t(4)); }); });
(void)({ const Value t210939 = P15_88582; ({ const Value t210940[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210941[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88583, undefined, t210941, uint32_t(1)); })}; invoke(t210939, NM(488), SITE(132887), t210940, uint32_t(5)); }); });
(void)({ const Value t210942 = c2_88584; invoke(t210942, NM(40), SITE(132888), nullptr, uint32_t(0)); });
(void)({ const Value t210943 = c2_88584; invoke(t210943, NM(119), SITE(132889), nullptr, uint32_t(0)); });
(void)({ const Value t210944 = c2_88584; ({ const Value t210945[] = {({ const Value t210946 = P15_88582; ({ const Value t210947[] = {Value(5.0)}; invoke(t210946, NM(481), SITE(132890), t210947, uint32_t(1)); }); }), ({ const Value t210948 = P15_88582; ({ const Value t210949[] = {Value(5.6)}; invoke(t210948, NM(485), SITE(132891), t210949, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88582, NM(302), SITE(132892))))), Value(0.92), Value(((G.TAU44_3433 / 2.0) - 0.92)), Value(true)}; invoke(t210944, NM(275), SITE(132893), t210945, uint32_t(6)); }); });
(void)({ const Value t210950 = c2_88584; invoke(t210950, NM(291), SITE(132894), nullptr, uint32_t(0)); });
if (less(get(P15_88582, NM(302), SITE(132895)), Value(3.0), 1)) {
{ double e_88589 = 0.0;
for (; (e_88589 < 26.0); (e_88589 = (e_88589 + 1.0))) {
(void)({ const Value t210952 = P15_88582; ({ const Value t210953[] = {Value((5.0 + ({ double t210955 = (5.4 * std::sqrt(num(({ const Value t210954[] = {Value(e_88589), Value(1.0)}; call(G.hash_268, undefined, t210954, uint32_t(2)); })))); (t210955 * std::cos((e_88589 * 2.4))); }))), Value((6.0 + ({ double t210957 = (5.0 * std::sqrt(num(({ const Value t210956[] = {Value(e_88589), Value(1.0)}; call(G.hash_268, undefined, t210956, uint32_t(2)); })))); (t210957 * std::sin((e_88589 * 2.4))); }))), Value(0.09), ({ const Value t210958[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88583, undefined, t210958, uint32_t(1)); }), Value(false)}; invoke(t210952, NM(349), SITE(132896), t210953, uint32_t(5)); }); });
} }
}
(void)({ const Value t210959 = P15_88582; ({ const Value t210960[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210961[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88583, undefined, t210961, uint32_t(1)); })}; invoke(t210959, NM(487), SITE(132897), t210960, uint32_t(2)); }); });
(void)({ const Value t210962 = P15_88582; ({ const Value t210963[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210964 = K2_88579; ({ const Value t210965[] = {({ const Value t210966 = K2_88579; ({ const Value t210967[] = {({ const Value t210968 = L5_88585; ({ const Value t210969[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210968, NM(193), SITE(132898), t210969, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88585, NM(65), SITE(132899)))))}; invoke(t210966, NM(480), SITE(132900), t210967, uint32_t(3)); }); })}; invoke(t210964, NM(479), SITE(132901), t210965, uint32_t(1)); }); })}; invoke(t210962, NM(488), SITE(132902), t210963, uint32_t(5)); }); });
(void)({ const Value t210970 = P15_88582; ({ const Value t210971[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210972[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210972, uint32_t(1)); })}; invoke(t210970, NM(488), SITE(132903), t210971, uint32_t(5)); }); });
(void)({ const Value t210973 = K2_88579; ({ const Value t210974[] = {add(get(i_88580, NM(103), SITE(132904)), Value(4.4)), add(get(i_88580, NM(522), SITE(132905)), Value(0.4)), ({ Obj* t210975 = object(2); copyInto(t210975, ({ const Value t210976 = K2_88579; ({ const Value t210977[] = {get(i_88580, NM(516), SITE(132906))}; invoke(t210976, NM(578), SITE(132907), t210977, uint32_t(1)); }); })); t210975->put(NM(370), Value((-1.0))); Value{t210975}; })}; invoke(t210973, NM(579), SITE(132908), t210974, uint32_t(3)); }); });
(void)({ const Value t210978 = K2_88579; ({ const Value t210979[] = {add(get(i_88580, NM(103), SITE(132909)), Value(0.6)), Value((num(get(i_88580, NM(522), SITE(132910))) - 1.8)), ({ Obj* t210980 = object(3); copyInto(t210980, ({ const Value t210981 = K2_88579; ({ const Value t210982[] = {add(get(i_88580, NM(516), SITE(132911)), Value(3.0))}; invoke(t210981, NM(578), SITE(132912), t210982, uint32_t(1)); }); })); t210980->put(NM(370), Value(1.0)); t210980->put(NM(84), TX(1078)); Value{t210980}; })}; invoke(t210978, NM(579), SITE(132913), t210979, uint32_t(3)); }); });
(void)({ const Value t210983 = P15_88582; ({ const Value t210984[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210985[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210985, uint32_t(1)); })}; invoke(t210983, NM(488), SITE(132914), t210984, uint32_t(5)); }); });
(void)({ const Value t210986 = P15_88582; ({ const Value t210987[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210988 = K2_88579; ({ const Value t210989[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210988, NM(479), SITE(132915), t210989, uint32_t(1)); }); })}; invoke(t210986, NM(39), SITE(132916), t210987, uint32_t(5)); }); });
(void)({ const Value t210990[] = {K2_88579, P15_88582, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3193, NM(97), SITE(132917)), Value(1.3)}; call(G.tube6_3200, undefined, t210990, uint32_t(5)); });
(void)({ const Value t210991[] = {K2_88579, i_88580, Value((num(get(i_88580, NM(522), SITE(132918))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210992 = G.COATS5_3450; element(t210992, Jmod(num(get(i_88580, NM(516), SITE(132919))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210993 = G.COATS5_3450; element(t210993, Jmod(double(i32(num(get(i_88580, NM(516), SITE(132920)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t210991, uint32_t(4)); });
(void)({ const Value t210994[] = {K2_88579, P15_88582, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210994, uint32_t(4)); });
return undefined;
}
// cranes 111457
Value w14722(const Call& c) { (void)c;     Value K2_89190 = c[0]; Value q2_89191 = c[1]; Value T6_89192 = c[2]; 
double n3_89193 = (2.0 + double(i32((num(({ const Value t212767 = T6_89192; ({ const Value t212768[] = {Value(1.0)}; invoke(t212767, NM(61), SITE(134054), t212768, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_89194 = 0.0;
for (; (j_89194 < n3_89193); (j_89194 = (j_89194 + 1.0))) {
(void)({ const Value t212770 = K2_89190; ({ const Value t212771[] = {TX(13443), ({ Value t212774 = ({ Value t212772 = get(q2_89191, NM(103), SITE(134055)); add(t212772, Value((j_89194 * 1.7))); }); add(t212774, Value((0.4 * std::sin(({ double t212773 = (num(get(K2_89190, NM(507), SITE(134056))) * 0.25); (t212773 + j_89194); }))))); }), ({ Value t212775 = get(q2_89191, NM(522), SITE(134057)); add(t212775, Value((0.6 * j_89194))); }), made(SHAPE(1933), {Value((less(({ const Value t212776 = T6_89192; ({ const Value t212777[] = {Value(2.0)}; invoke(t212776, NM(61), SITE(134058), t212777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t212770, NM(1161), SITE(134059), t212771, uint32_t(4)); }); });
} }
if (less(({ const Value t212778 = T6_89192; ({ const Value t212779[] = {Value(5.0)}; invoke(t212778, NM(61), SITE(134060), t212779, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t212780 = K2_89190; ({ const Value t212781[] = {TX(1019), add(get(q2_89191, NM(103), SITE(134061)), Value(0.8)), Value((num(get(q2_89191, NM(522), SITE(134062))) - 0.3)), made(SHAPE(2126), {Value(1.0), TX(1624), Value(0.5)})}; invoke(t212780, NM(1161), SITE(134063), t212781, uint32_t(4)); }); });
}
return undefined;
}
// grandhotel 112908
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89699 = c[0]; Value i_89700 = c[1]; Value T6_89701 = c[2]; 
Value P15_89702 = ({ const Value t214177[] = {K2_89699, i_89700, T6_89701}; call(G.PT3_3509, undefined, t214177, uint32_t(3)); }); const Value t214178 = T6_89701; needObject(t214178); Value mat5_89703 = get(t214178, NM(484), SITE(134871)); Value wall6_89704 = ({ const Value t214179[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89703, undefined, t214179, uint32_t(1)); }); Value tile2_89705 = ({ const Value t214180[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89703, undefined, t214180, uint32_t(1)); }); Value terra_89706 = ({ const Value t214181[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89703, undefined, t214181, uint32_t(1)); }); Value dk_89707 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t214182 = P15_89702; ({ const Value t214183[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89704}; invoke(t214182, NM(488), SITE(134872), t214183, uint32_t(5)); }); });
(void)({ const Value t214184 = P15_89702; ({ const Value t214185[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89705}; invoke(t214184, NM(487), SITE(134873), t214185, uint32_t(2)); }); });
(void)({ const Value t214186[] = {K2_89699, P15_89702, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89707, Value(double(i32(num(get(i_89700, NM(516), SITE(134874)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3517, undefined, t214186, uint32_t(12)); });
{ double e_89708 = 0.0;
for (; (e_89708 < 17.0); (e_89708 = (e_89708 + 1.0))) {
{
double x_89709 = ((-40.0) + (e_89708 * 5.0));
if ((std::fabs(x_89709) < 7.0)) {
continue;
}
(void)({ const Value t214188 = P15_89702; ({ const Value t214189[] = {listed({listed({Value((x_89709 - 1.6)), Value(0.2)}), listed({Value((x_89709 - 1.6)), Value(2.6)}), listed({Value((x_89709 - 1.5)), Value(4.2), Value(x_89709), Value(4.3)}), listed({Value((x_89709 + 1.5)), Value(4.2), Value((x_89709 + 1.6)), Value(2.6)}), listed({Value((x_89709 + 1.6)), Value(0.2)})}), ({ const Value t214190 = K2_89699; ({ const Value t214191[] = {({ const Value t214192 = K2_89699; ({ const Value t214193[] = {({ const Value t214194 = get(K2_89699, NM(207), SITE(134875)); ({ const Value t214195[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t214194, NM(193), SITE(134876), t214195, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(get(K2_89699, NM(207), SITE(134877)), NM(65), SITE(134878)))))}; invoke(t214192, NM(480), SITE(134879), t214193, uint32_t(3)); }); })}; invoke(t214190, NM(479), SITE(134880), t214191, uint32_t(1)); }); })}; invoke(t214188, NM(722), SITE(134881), t214189, uint32_t(2)); }); });
}
} }
(void)({ const Value t214196 = P15_89702; ({ const Value t214197[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89706, Value(false)}; invoke(t214196, NM(488), SITE(134882), t214197, uint32_t(6)); }); });
(void)({ const Value t214198 = P15_89702; ({ const Value t214199[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89704}; invoke(t214198, NM(488), SITE(134883), t214199, uint32_t(5)); }); });
(void)({ const Value t214200 = P15_89702; ({ const Value t214201[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89706}; invoke(t214200, NM(722), SITE(134884), t214201, uint32_t(2)); }); });
(void)({ const Value t214202 = P15_89702; ({ const Value t214203[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t214204 = K2_89699; ({ const Value t214205[] = {({ const Value t214206 = K2_89699; ({ const Value t214207[] = {({ const Value t214208 = get(K2_89699, NM(207), SITE(134885)); ({ const Value t214209[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t214208, NM(193), SITE(134886), t214209, uint32_t(1)); }); }), G.WARM19_3501, Value((0.75 * num(get(get(K2_89699, NM(207), SITE(134887)), NM(65), SITE(134888)))))}; invoke(t214206, NM(480), SITE(134889), t214207, uint32_t(3)); }); })}; invoke(t214204, NM(479), SITE(134890), t214205, uint32_t(1)); }); })}; invoke(t214202, NM(722), SITE(134891), t214203, uint32_t(2)); }); });
(void)({ const Value t214210 = P15_89702; ({ const Value t214211[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89705}; invoke(t214210, NM(722), SITE(134892), t214211, uint32_t(2)); }); });
(void)({ const Value t214212 = P15_89702; ({ const Value t214213[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89704}; invoke(t214212, NM(488), SITE(134893), t214213, uint32_t(5)); }); });
(void)({ const Value t214214 = P15_89702; ({ const Value t214215[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89705}; invoke(t214214, NM(487), SITE(134894), t214215, uint32_t(2)); }); });
for (Walk t214216(listed({Value((-1.0)), Value(1.0)})); t214216.next();) { Value d_89710 = t214216.now();
{
double x_89711 = (num(d_89710) * 17.0);
(void)({ const Value t214217 = P15_89702; ({ const Value t214218[] = {Value((x_89711 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89704}; invoke(t214217, NM(488), SITE(134895), t214218, uint32_t(5)); }); });
(void)({ const Value t214219 = P15_89702; ({ const Value t214220[] = {Value((x_89711 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t214221[] = {K2_89699, Value(0.1)}; call(G.dark3_3510, undefined, t214221, uint32_t(2)); }), Value(false)}; invoke(t214219, NM(488), SITE(134896), t214220, uint32_t(6)); }); });
{ double e_89712 = 0.0;
for (; (e_89712 < 5.0); (e_89712 = (e_89712 + 1.0))) {
(void)({ const Value t214223 = P15_89702; ({ const Value t214224[] = {Value((x_89711 - 0.8)), Value((6.0 + (e_89712 * 5.6))), Value(1.6), Value(2.6), ({ const Value t214225[] = {K2_89699, ({ const Value t214226[] = {get(i_89700, NM(516), SITE(134897)), Value(e_89712), d_89710}; call(G.hash_268, undefined, t214226, uint32_t(3)); })}; call(G.pane7_3197, undefined, t214225, uint32_t(2)); }), Value(false)}; invoke(t214223, NM(488), SITE(134898), t214224, uint32_t(6)); }); });
} }
(void)({ const Value t214227 = P15_89702; ({ const Value t214228[] = {Value((x_89711 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89706}; invoke(t214227, NM(488), SITE(134899), t214228, uint32_t(5)); }); });
(void)({ const Value t214229 = P15_89702; ({ const Value t214230[] = {listed({listed({Value((x_89711 - 1.8)), Value(34.4)}), listed({Value((x_89711 - 1.8)), Value(36.0)}), listed({Value(x_89711), Value(38.0), Value((x_89711 + 1.8)), Value(36.0)}), listed({Value((x_89711 + 1.8)), Value(34.4)})}), ({ const Value t214231[] = {K2_89699, Value(0.3)}; call(G.pane7_3197, undefined, t214231, uint32_t(2)); })}; invoke(t214229, NM(722), SITE(134900), t214230, uint32_t(2)); }); });
(void)({ const Value t214232 = P15_89702; ({ const Value t214233[] = {listed({listed({Value((x_89711 - 3.8)), Value(38.0)}), listed({Value((x_89711 - 1.6)), Value(43.0)}), listed({Value(x_89711), Value(48.6)}), listed({Value((x_89711 + 1.6)), Value(43.0)}), listed({Value((x_89711 + 3.8)), Value(38.0)})}), tile2_89705}; invoke(t214232, NM(487), SITE(134901), t214233, uint32_t(2)); }); });
(void)({ const Value t214234 = P15_89702; ({ const Value t214235[] = {listed({listed({listed({Value(x_89711), Value(48.6)}), listed({Value(x_89711), Value(50.6)})})}), ({ const Value t214236[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89703, undefined, t214236, uint32_t(1)); }), Value(1.1)}; invoke(t214234, NM(210), SITE(134902), t214235, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89699, NM(207), SITE(134903)), NM(65), SITE(134904)), Value(0.01), 1)) {
for (Walk t214237(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t214237.next();) { Value x_89713 = t214237.now();
(void)({ const Value t214238[] = {K2_89699, ({ const Value t214239 = P15_89702; ({ const Value t214240[] = {x_89713}; invoke(t214239, NM(481), SITE(134905), t214240, uint32_t(1)); }); }), ({ const Value t214241 = P15_89702; ({ const Value t214242[] = {Value(34.0)}; invoke(t214241, NM(485), SITE(134906), t214242, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89702, NM(302), SITE(134907))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89699, NM(207), SITE(134908)), NM(65), SITE(134909)))))}; call(G.glow3_3199, undefined, t214238, uint32_t(6)); });
}
}
for (Walk t214243(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t214243.next();) { Value x_89714 = t214243.now();
(void)({ double t214246 = double(i32(num(add(get(i_89700, NM(516), SITE(134910)), x_89714))) & i32(1023.0)); Value t214247 = ({ const Value t214244 = T6_89701; ({ const Value t214245[] = {G.LEAF2_3504}; invoke(t214244, NM(484), SITE(134911), t214245, uint32_t(1)); }); }); f3305(K2_89699, P15_89702, x_89714, Value(12.0), Value(t214246), t214247, (truthy(double(i32(num(x_89714)) & i32(4.0))) ? TX(2242) : TX(2249))); });
}
(void)({ const Value t214248[] = {K2_89699, P15_89702, ({ const Value t214249 = global(NM(122), SITE(134912)); ({ const Value t214250[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14808, "", 2, {}, 2))}; invoke(t214249, NM(123), SITE(134913), t214250, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t214248, uint32_t(6)); });
return undefined;
}
// function 113757
Value w14893(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90307 = c.fn->held_()[0]; const double dir_90312 = num(c.fn->held_()[1]); const Value u_90310 = c.fn->held_()[2]; const Value K2_90306 = c.fn->held_()[3]; const Value T6_90308 = c.fn->held_()[4]; const Value f3_90309 = c.fn->held_()[5];   
{ double e_90313 = 0.0;
for (; (e_90313 < 2.0); (e_90313 = (e_90313 + 1.0))) {
{
Value X_90314 = ({ Value t216207 = get(q2_90307, NM(103), SITE(135945)); add(t216207, Value((dir_90312 * (num(u_90310) - (e_90313 * 7.0))))); }); Value P15_90315 = ({ const Value t216208[] = {K2_90306, T6_90308, X_90314, Value(({ Value t216209 = add(get(q2_90307, NM(522), SITE(135946)), Value(2.0)); (num(t216209) - (e_90313 * 2.0)); })), Value(dir_90312)}; call(G.afloat3_3553, undefined, t216208, uint32_t(5)); }); double s2_90316 = std::sin(({ double t216210 = (num(get(K2_90306, NM(507), SITE(135947))) * 2.0); (t216210 + e_90313); }));
(void)({ const Value t216211 = P15_90315; ({ const Value t216212[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t216213[] = {(truthy(e_90313) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_90309, undefined, t216213, uint32_t(1)); })}; invoke(t216211, NM(722), SITE(135948), t216212, uint32_t(2)); }); });
for (Walk t216214(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t216214.next();) { const Value t216215 = listOf(t216214.now()); Value x_90317 = element(t216215, 0.0); Value k_90318 = element(t216215, 1.0);
{
(void)({ const Value t216216[] = {K2_90306, P15_90315, x_90317, Value(0.2), ({ const Value t216217[] = {({ Value t216219 = G.SHADE_3441; element(t216219, Jmod(double(i32(num(add(({ Value t216218 = get(q2_90307, NM(532), SITE(135949)); add(t216218, Value((e_90313 * 2.0))); }), k_90318))) & i32(1023.0)), 6.0)); })}; call(f3_90309, undefined, t216217, uint32_t(1)); }), ({ const Value t216220[] = {(truthy(k_90318) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_90309, undefined, t216220, uint32_t(1)); })}; call(G.body_3518, undefined, t216216, uint32_t(6)); });
(void)({ const Value t216221 = P15_90315; ({ const Value t216222[] = {listed({listed({listed({add(add(x_90317, Value(0.5)), Value((0.2 * s2_90316))), Value(1.3)}), listed({Value((num(add(x_90317, Value(0.2))) - (0.2 * s2_90316))), Value((-0.1))})})}), ({ const Value t216223[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_90309, undefined, t216223, uint32_t(1)); }), Value(1.3)}; invoke(t216221, NM(210), SITE(135950), t216222, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// front3 114304
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90615 = c[0]; 
Value sd_90616 = get(get(K2_90615, NM(515), SITE(136415)), NM(516), SITE(136416)); double z_90617 = 60.0;
(void)({ const Value t217012[] = {K2_90615, Value(64.0), Value(G.BLOCK_3563), Value(function(w14950, "", 2, {K2_90615, sd_90616}, 2))}; call(G.each3_3570, undefined, t217012, uint32_t(4)); });
(void)({ const Value t217013[] = {K2_90615, Value(z_90617), Value(18.0), Value(function(w14951, "", 3, {sd_90616, K2_90615, Value(z_90617)}, 2))}; call(G.each3_3570, undefined, t217013, uint32_t(4)); });
return undefined;
}
// ink 115795
Value w15074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217545 = c[0]; if (t217545.undef()) t217545 = Value(0.34); Value a2_90953 = t217545; 
(void)({ Value t217548 = get(self, NM(186), SITE(136804)); ({ const Value t217547 = ({ const Value t217546[] = {(truthy(get(self, NM(126), SITE(136803))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90953}; call(G.css3_3646, undefined, t217546, uint32_t(2)); }); set(t217548, NM(289), t217547, SITE(136805)); t217547; }); });
(void)({ Value t217550 = get(self, NM(186), SITE(136807)); ({ const double t217549 = (0.8 * num(get(self, NM(185), SITE(136806)))); set(t217550, NM(290), Value(t217549), SITE(136808)); t217549; }); });
return undefined;
}
// css4 116263
Value w15125(const Call& c) { (void)c;     Value q2_91266 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91266, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91266, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91266, 2.0))) | i32(0.0))), TX(22)});
}
// function 116282
Value w15132(const Call& c) { (void)c;     Value p_91295 = c[0]; 
return element(p_91295, 1.0);
}
// lookOf5 117583
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91792 = c[0]; Value Q6_91793 = c[1]; 
return ({ const Value t219362 = Q6_91793; Value t219361 = get(t219362, NM(256), SITE(137784)); if (!truthy(t219361)) { t219361 = ({ ({ const Value t219367 = (truthy(get(Q6_91793, NM(473), SITE(137795))) ? ({ const Value t219363[] = {get(K2_91792, NM(515), SITE(137786)), get(Q6_91793, NM(473), SITE(137787))}; call(G.charOf_3671, undefined, t219363, uint32_t(2)); }) : ({ const Value t219364[] = {get(K2_91792, NM(515), SITE(137788)), ({ const Value t219365[] = {get(K2_91792, NM(515), SITE(137789)), Value((num(({ Value t219366 = get(get(Q6_91793, NM(140), SITE(137790)), NM(60), SITE(137791)); add(t219366, get(get(Q6_91793, NM(140), SITE(137792)), NM(129), SITE(137793))); })) / 2.0))}; call(G.underAt_3630, undefined, t219365, uint32_t(2)); }), get(Q6_91793, NM(140), SITE(137794))}; call(G.charHall_3672, undefined, t219364, uint32_t(3)); })); set(Q6_91793, NM(1261), t219367, SITE(137796)); t219367; }); (({ Obj* t219368 = object(2); copyInto(t219368, ({ Value t219369 = G.LOOKS3_3736; element(t219369, get(Q6_91793, NM(83), SITE(137797))); })); copyInto(t219368, ({ Value t219370 = G.SQUARE2_3696; element(t219370, get(Q6_91793, NM(1261), SITE(137798))); })); Value{t219368}; })); }); set(t219362, NM(256), t219361, SITE(137785)); } t219361; });
}
// PY 117838
Value w15264(const Call& c) { (void)c;   const double S44_91814 = num(c.fn->held_()[0]);  Value y_91818 = c[0]; 
return Value(((-num(y_91818)) * S44_91814));
}
// function 119914
Value w15346(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92076 = c.fn->held_()[0];  Value c2_92079 = c[0]; 
return f3688(({ const Value t219926[] = {c2_92079, null, Value(3.0), Value(20.0), get(w_92076, NM(481), SITE(138085)), get(w_92076, NM(522), SITE(138086))}; call(G.FAKE_3801, undefined, t219926, uint32_t(6)); }), w_92076);
}
// function 120006
Value w15356(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92096 = c.fn->held_()[0]; const Value L5_92100 = c.fn->held_()[1]; const Value c2_92099 = c.fn->held_()[2]; const Value X_92102 = c.fn->held_()[3]; const double R6_92104 = num(c.fn->held_()[4]); const Value y_92106 = c.fn->held_()[5]; const double H7_92105 = num(c.fn->held_()[6]);  Value d_92131 = c[0]; Value share9_92132 = c[1]; 
(void)({ const Value t220032 = ({ const Value t220030 = K2_92096; ({ const Value t220031[] = {G.WHITE22_3809, Value(((0.7 * num(get(L5_92100, NM(513), SITE(138155)))) * num(share9_92132)))}; invoke(t220030, NM(479), SITE(138156), t220031, uint32_t(2)); }); }); set(c2_92099, NM(289), t220032, SITE(138157)); t220032; });
(void)({ const double t220033 = 2.0; set(c2_92099, NM(290), Value(t220033), SITE(138158)); t220033; });
(void)({ const Value t220034 = c2_92099; invoke(t220034, NM(119), SITE(138159), nullptr, uint32_t(0)); });
double a0_92133 = (less(d_92131, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_92134 = 0.0;
for (; (e_92134 <= 8.0); (e_92134 = (e_92134 + 1.0))) {
{
double u_92135 = (a0_92133 + ((e_92134 / 8.0) * 0.45));
(void)({ const Value t220036 = c2_92099; ({ const Value t220037[] = {add(X_92102, Value(((std::cos(u_92135) * R6_92104) * 0.93))), Value((num(y_92106) - ((Jpow(std::sin(u_92135), 0.86) * H7_92105) * 0.93)))}; invoke(t220036, NM(276), SITE(138160), t220037, uint32_t(2)); }); });
}
} }
(void)({ const Value t220038 = c2_92099; invoke(t220038, NM(291), SITE(138161), nullptr, uint32_t(0)); });
return undefined;
}
// iceworks 120091
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92188 = c[0]; Value i_92189 = c[1]; Value T6_92190 = c[2]; 
Value P15_92191 = ({ const Value t220203[] = {K2_92188, i_92189, T6_92190}; call(G.begin2_3862, undefined, t220203, uint32_t(3)); }); Value mat5_92192 = ({ const Value t220204[] = {K2_92188, T6_92190}; call(G.matOf_3879, undefined, t220204, uint32_t(2)); }); const Value t220205 = K2_92188; needObject(t220205); Value L5_92193 = get(t220205, NM(207), SITE(138269)); Value c2_92194 = get(t220205, NM(186), SITE(138270)); Value time_92195 = get(t220205, NM(507), SITE(138271));
{ double e_92196 = 0.0;
for (; (e_92196 < 4.0); (e_92196 = (e_92196 + 1.0))) {
{
double x_92197 = ((-26.0) + (e_92196 * 9.0)); double R6_92198 = 3.8;
(void)({ const Value t220207 = P15_92191; ({ const Value t220208[] = {Value(x_92197), Value(5.2), Value(R6_92198), ({ const Value t220209[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92192, undefined, t220209, uint32_t(1)); }), Value(true)}; invoke(t220207, NM(349), SITE(138272), t220208, uint32_t(5)); }); });
(void)({ const Value t220210 = P15_92191; ({ const Value t220211[] = {listed({listed({listed({Value((x_92197 - 3.0)), Value(0.0)}), listed({Value((x_92197 - 2.0)), Value(2.4)})}), listed({listed({Value((x_92197 + 3.0)), Value(0.0)}), listed({Value((x_92197 + 2.0)), Value(2.4)})}), listed({listed({Value((x_92197 - R6_92198)), Value(5.2)}), listed({Value((x_92197 + R6_92198)), Value(5.2)})})}), null, Value(1.0)}; invoke(t220210, NM(210), SITE(138273), t220211, uint32_t(3)); }); });
}
} }
(void)({ const Value t220212 = P15_92191; ({ const Value t220213[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t220214[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_92192, undefined, t220214, uint32_t(1)); })}; invoke(t220212, NM(488), SITE(138274), t220213, uint32_t(5)); }); });
(void)({ const Value t220215 = P15_92191; ({ const Value t220216[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t220217 = K2_92188; ({ const Value t220218[] = {({ const Value t220219 = K2_92188; ({ const Value t220220[] = {({ const Value t220221 = mat5_92192; ({ const Value t220222[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t220221, NM(1757), SITE(138275), t220222, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92193, NM(65), SITE(138276)))))}; invoke(t220219, NM(480), SITE(138277), t220220, uint32_t(3)); }); })}; invoke(t220217, NM(479), SITE(138278), t220218, uint32_t(1)); }); })}; invoke(t220215, NM(488), SITE(138279), t220216, uint32_t(5)); }); });
(void)({ const Value t220223 = P15_92191; ({ const Value t220224[] = {f3745(P15_92191, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t220223, NM(210), SITE(138280), t220224, uint32_t(3)); }); });
(void)({ const Value t220225 = P15_92191; ({ const Value t220226[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t220227[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_92192, undefined, t220227, uint32_t(1)); }), Value(1.8)}; invoke(t220225, NM(210), SITE(138281), t220226, uint32_t(3)); }); });
(void)({ const Value t220228 = P15_92191; ({ const Value t220229[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t220230[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_92192, undefined, t220230, uint32_t(1)); })}; invoke(t220228, NM(722), SITE(138282), t220229, uint32_t(2)); }); });
{ double e_92199 = 0.0;
for (; (e_92199 < 6.0); (e_92199 = (e_92199 + 1.0))) {
{
double u_92200 = Jmod(({ double t220232 = (num(time_92195) * 0.12); (t220232 + (e_92199 / 6.0)); }), 1.0);
(void)({ const Value t220233 = P15_92191; ({ const Value t220234[] = {({ const Value t220235[] = {Value((-40.0)), Value(12.0), Value(u_92200)}; call(G.mix3_265, undefined, t220235, uint32_t(3)); }), ({ const Value t220236[] = {Value(3.4), Value(8.8), Value(u_92200)}; call(G.mix3_265, undefined, t220236, uint32_t(3)); }), Value(0.5), ({ const Value t220237[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_92192, undefined, t220237, uint32_t(1)); }), Value(false)}; invoke(t220233, NM(349), SITE(138283), t220234, uint32_t(5)); }); });
}
} }
(void)({ const Value t220238[] = {K2_92188, P15_92191, Value(32.0), Value(25.6)}; call(G.blinker_3880, undefined, t220238, uint32_t(4)); });
if (less(get(L5_92193, NM(65), SITE(138284)), Value(0.02), 1)) {
for (Walk t220239(listed({Value((-10.0)), Value(20.0)})); t220239.next();) { Value x_92201 = t220239.now();
(void)({ const Value t220240[] = {K2_92188, ({ const Value t220241 = P15_92191; ({ const Value t220242[] = {x_92201}; invoke(t220241, NM(481), SITE(138285), t220242, uint32_t(1)); }); }), ({ const Value t220243 = P15_92191; ({ const Value t220244[] = {Value(6.0)}; invoke(t220243, NM(485), SITE(138286), t220244, uint32_t(1)); }); }), Value((18.0 * num(get(P15_92191, NM(302), SITE(138287))))), G.COOL2_3649, Value((0.3 * num(get(L5_92193, NM(65), SITE(138288)))))}; call(G.glow3_3199, undefined, t220240, uint32_t(6)); });
}
}
(void)({ const double t220245 = 1.0; set(c2_92194, NM(30), Value(t220245), SITE(138289)); t220245; });
return undefined;
}
// ropeway 121432
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92742 = c[0]; Value i_92743 = c[1]; Value T6_92744 = c[2]; 
Value P15_92745 = ({ const Value t221877[] = {K2_92742, i_92743, T6_92744}; call(G.begin2_3862, undefined, t221877, uint32_t(3)); }); Value mat5_92746 = ({ const Value t221878[] = {K2_92742, T6_92744}; call(G.matOf_3879, undefined, t221878, uint32_t(2)); }); bool red_92747 = false; Value A3_92748 = listed({Value((-88.0)), Value(22.0)}); Value B14_92749 = listed({Value(92.0), Value(50.0)});
for (Walk t221879(listed({A3_92748, B14_92749})); t221879.next();) { const Value t221880 = listOf(t221879.now()); Value x_92751 = element(t221880, 0.0); Value h4_92752 = element(t221880, 1.0);
{
(void)({ const Value t221881 = P15_92745; ({ const Value t221882[] = {f3745(P15_92745, x_92751, 4.0, 2.0, h4_92752, 6.0), null, Value(1.0)}; invoke(t221881, NM(210), SITE(139240), t221882, uint32_t(3)); }); });
(void)({ const Value t221883 = P15_92745; ({ const Value t221884[] = {Value((num(x_92751) - 5.0)), h4_92752, Value(10.0), Value(2.4), ({ const Value t221885[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92746, undefined, t221885, uint32_t(1)); })}; invoke(t221883, NM(488), SITE(139241), t221884, uint32_t(5)); }); });
(void)({ const Value t221886[] = {K2_92742, P15_92745, x_92751, add(h4_92752, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92751}; call(G.blinker_3880, undefined, t221886, uint32_t(7)); });
}
}

(void)({ const Value t221887 = P15_92745; ({ const Value t221888[] = {listed({({ const Value t221889 = global(NM(122), SITE(139242)); ({ const Value t221890[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15455, "", 2, {A3_92748, B14_92749}, 2))}; invoke(t221889, NM(123), SITE(139243), t221890, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92748, 0.0), add(element(A3_92748, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92749, 0.0), add(element(B14_92749, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221887, NM(210), SITE(139244), t221888, uint32_t(3)); }); });
for (Walk t221891(listed({Value(0.0), Value(1.0)})); t221891.next();) { Value o_92756 = t221891.now();
{
const Value t221894 = listOf(({ const Value t221892[] = {({ Value t221893 = get(K2_92742, NM(507), SITE(139245)); add(t221893, Value((num(o_92756) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3865, undefined, t221892, uint32_t(3)); })); Value d_92757 = element(t221894, 0.0); const Value t221895 = listOf(f15454(add(Value(0.5), (truthy(o_92756) ? Value((-num(d_92757))) : d_92757)), A3_92748, B14_92749)); Value x_92758 = element(t221895, 0.0); Value y_92759 = element(t221895, 1.0); Value c2_92760 = get(K2_92742, NM(186), SITE(139246));
(void)({ const Value t221896 = P15_92745; ({ const Value t221897[] = {listed({listed({listed({x_92758, y_92759}), listed({x_92758, Value((num(y_92759) - 3.4))})})}), null, Value(1.0)}; invoke(t221896, NM(210), SITE(139247), t221897, uint32_t(3)); }); });
(void)({ const Value t221898 = P15_92745; ({ const Value t221899[] = {listed({listed({Value((num(x_92758) - 4.0)), Value((num(y_92759) - 8.0))}), listed({Value((num(x_92758) - 4.4)), Value((num(y_92759) - 4.6))}), listed({Value((num(x_92758) - 3.6)), Value((num(y_92759) - 3.4)), x_92758, Value((num(y_92759) - 3.4))}), listed({add(x_92758, Value(3.6)), Value((num(y_92759) - 3.4)), add(x_92758, Value(4.4)), Value((num(y_92759) - 4.6))}), listed({add(x_92758, Value(4.0)), Value((num(y_92759) - 8.0))})}), ({ const Value t221900[] = {(red_92747 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92746, undefined, t221900, uint32_t(1)); })}; invoke(t221898, NM(722), SITE(139248), t221899, uint32_t(2)); }); });
(void)({ const Value t221902 = ({ const Value t221901[] = {K2_92742, Value((0.3 + (0.2 * num(o_92756))))}; call(G.pane7_3197, undefined, t221901, uint32_t(2)); }); set(c2_92760, NM(27), t221902, SITE(139249)); t221902; });
(void)({ const Value t221903 = c2_92760; ({ const Value t221904[] = {({ const Value t221905 = P15_92745; ({ const Value t221906[] = {Value((num(x_92758) - 3.4))}; invoke(t221905, NM(481), SITE(139250), t221906, uint32_t(1)); }); }), ({ const Value t221907 = P15_92745; ({ const Value t221908[] = {Value((num(y_92759) - 4.4))}; invoke(t221907, NM(485), SITE(139251), t221908, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92745, NM(302), SITE(139252))))), Value((1.9 * num(get(P15_92745, NM(302), SITE(139253)))))}; invoke(t221903, NM(46), SITE(139254), t221904, uint32_t(4)); }); });
}
}
return undefined;
}
// pick7 124611
Value f15673(double q2_93905, Value seed2_93893) { Globals& G = *now_; 
return ({ Value t223984 = G.BAND_3915; element(t223984, ({ const Value t223983[] = {add(Value((q2_93905 * 5.0)), seed2_93893), Value(8.0)}; call(G.mod2_3982, undefined, t223983, uint32_t(2)); })); });
}
// function 125309
Value w15681(const Call& c) { (void)c;   const Value k_93974 = c.fn->held_()[0];  Value q2_93976 = c[0]; Value e_93977 = c[1]; 
return Value(((num(q2_93976) - ((num(k_93974) * (num(e_93977) - 15.0)) * 100.0)) - 2.0));
}
// fishharbour 125760
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94310 = c[0]; Value i_94311 = c[1]; Value T6_94312 = c[2]; 
Value y02_94313 = ({ const Value t225167 = K2_94310; ({ const Value t225168[] = {Value(0.0), get(i_94311, NM(522), SITE(140920))}; invoke(t225167, NM(524), SITE(140921), t225168, uint32_t(2)); }); }); Value P15_94314 = ({ const Value t225169[] = {K2_94310, get(T6_94312, NM(481), SITE(140922)), y02_94313, get(T6_94312, NM(302), SITE(140923)), get(T6_94312, NM(49), SITE(140924))}; call(G.pen6_3919, undefined, t225169, uint32_t(5)); }); Value f3_94315 = ({ const Value t225170[] = {K2_94310}; call(G.near6_3195, undefined, t225170, uint32_t(1)); }); Value s2_94316 = get(i_94311, NM(516), SITE(140925));
(void)({ const Value t225171 = P15_94314; ({ const Value t225172[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t225173[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_94315, undefined, t225173, uint32_t(1)); })}; invoke(t225171, NM(488), SITE(140926), t225172, uint32_t(5)); }); });
{ double e_94317 = 0.0;
for (; (e_94317 < 24.0); (e_94317 = (e_94317 + 1.0))) {
(void)({ const Value t225175[] = {P15_94314, Value((((-60.0) + (e_94317 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_94317) & i32(1.0))))), ({ const Value t225176[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_94315, undefined, t225176, uint32_t(1)); })}; call(G.tetra_4057, undefined, t225175, uint32_t(4)); });
} }
(void)({ const Value t225177 = P15_94314; ({ const Value t225178[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t225179[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_94315, undefined, t225179, uint32_t(1)); })}; invoke(t225177, NM(488), SITE(140927), t225178, uint32_t(5)); }); });
(void)({ const Value t225180 = P15_94314; ({ const Value t225181[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t225182 = K2_94310; ({ const Value t225183[] = {({ const Value t225184 = K2_94310; ({ const Value t225185[] = {({ const Value t225186 = get(K2_94310, NM(207), SITE(140928)); ({ const Value t225187[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t225186, NM(193), SITE(140929), t225187, uint32_t(1)); }); }), G.RED17_3912, Value(({ Value t225189 = ({ const Value t225188[] = {K2_94310}; call(G.eve3_3928, undefined, t225188, uint32_t(1)); }); (num(t225189) * ((std::sin((num(get(K2_94310, NM(507), SITE(140930))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t225184, NM(480), SITE(140931), t225185, uint32_t(3)); }); })}; invoke(t225182, NM(479), SITE(140932), t225183, uint32_t(1)); }); })}; invoke(t225180, NM(349), SITE(140933), t225181, uint32_t(4)); }); });
if ((less(({ const Value t225190[] = {K2_94310}; call(G.eve3_3928, undefined, t225190, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_94310, NM(507), SITE(140934))) * 1.4)) > 0.2))) {
(void)({ const Value t225191[] = {K2_94310, ({ const Value t225192 = P15_94314; ({ const Value t225193[] = {Value(49.0)}; invoke(t225192, NM(481), SITE(140935), t225193, uint32_t(1)); }); }), ({ const Value t225194 = P15_94314; ({ const Value t225195[] = {Value(8.6)}; invoke(t225194, NM(485), SITE(140936), t225195, uint32_t(1)); }); }), Value((8.0 * num(get(P15_94314, NM(302), SITE(140937))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t225191, uint32_t(6)); });
}
{ double e_94318 = 0.0;
for (; (e_94318 < 6.0); (e_94318 = (e_94318 + 1.0))) {
{
double z_94319 = ({ double t225197 = (num(get(i_94311, NM(522), SITE(140938))) - 7.0); (t225197 - (2.0 * double(i32(e_94318) & i32(1.0)))); }); double m3_94320 = ({ Value t225198 = get(K2_94310, NM(116), SITE(140939)); (num(t225198) / num(add(Value(z_94319), get(K2_94310, NM(517), SITE(140940))))); }); Value Q6_94321 = ({ const Value t225199[] = {K2_94310, ({ const Value t225200 = K2_94310; ({ const Value t225201[] = {Value(({ double t225205 = ({ double t225202 = (num(get(i_94311, NM(103), SITE(140941))) - 36.0); (t225202 + (e_94318 * 13.0)); }); (t225205 + (3.0 * num(({ const Value t225203 = T6_94312; ({ const Value t225204[] = {Value(e_94318)}; invoke(t225203, NM(61), SITE(140942), t225204, uint32_t(1)); }); })))); })), Value(z_94319)}; invoke(t225200, NM(523), SITE(140943), t225201, uint32_t(2)); }); }), Value(({ Value t225209 = ({ const Value t225206 = K2_94310; ({ const Value t225207[] = {Value(0.0), Value(z_94319)}; invoke(t225206, NM(524), SITE(140944), t225207, uint32_t(2)); }); }); (num(t225209) - ((0.1 * std::sin(({ double t225208 = (num(get(K2_94310, NM(507), SITE(140945))) * 0.8); (t225208 + e_94318); }))) * m3_94320)); })), Value(m3_94320), get(T6_94312, NM(49), SITE(140946)), Value((truthy(double(i32(e_94318) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3919, undefined, t225199, uint32_t(6)); });
(void)({ const Value t225210[] = {K2_94310, Q6_94321, add(Value(e_94318), s2_94316), f3_94315}; call(G.boat3_4056, undefined, t225210, uint32_t(4)); });
}
} }
(void)({ const Value t225211 = P15_94314; ({ const Value t225212[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t225213[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_94315, undefined, t225213, uint32_t(1)); }), Value(1.8)}; invoke(t225211, NM(210), SITE(140947), t225212, uint32_t(3)); }); });
return undefined;
}
// squidboats 125783
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94333 = c[0]; Value i_94334 = c[1]; Value T6_94335 = c[2]; 
const Value t225242 = K2_94333; needObject(t225242); Value L5_94336 = get(t225242, NM(207), SITE(140973)); Value y_94337 = ({ const Value t225243 = K2_94333; ({ const Value t225244[] = {Value(0.0), get(i_94334, NM(522), SITE(140974))}; invoke(t225243, NM(524), SITE(140975), t225244, uint32_t(2)); }); }); double n3_94338 = 7.0;
{ double e_94339 = 0.0;
for (; (e_94339 < n3_94338); (e_94339 = (e_94339 + 1.0))) {
{
Value x_94340 = ({ Value t225250 = get(T6_94335, NM(481), SITE(140976)); add(t225250, Value(({ double t225249 = ({ double t225248 = ((e_94339 - (n3_94338 / 2.0)) * 230.0); (t225248 + (170.0 * num(({ const Value t225246 = T6_94335; ({ const Value t225247[] = {Value(e_94339)}; invoke(t225246, NM(61), SITE(140977), t225247, uint32_t(1)); }); })))); }); (t225249 * num(get(T6_94335, NM(302), SITE(140978)))); }))); });
if (less(({ const Value t225251[] = {K2_94333}; call(G.eve3_3928, undefined, t225251, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t225255 = get(K2_94333, NM(186), SITE(140980)); ({ const Value t225254 = ({ const Value t225252 = T6_94335; ({ const Value t225253[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t225252, NM(484), SITE(140979), t225253, uint32_t(1)); }); }); set(t225255, NM(27), t225254, SITE(140981)); t225254; }); });
(void)({ const Value t225256 = get(K2_94333, NM(186), SITE(140982)); ({ const Value t225257[] = {Value((num(x_94340) - 2.6)), Value((num(y_94337) - 1.8)), Value(5.2), Value(1.8)}; invoke(t225256, NM(46), SITE(140983), t225257, uint32_t(4)); }); });
}
}
if (less(({ const Value t225258[] = {K2_94333}; call(G.eve3_3928, undefined, t225258, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t225259[] = {K2_94333, x_94340, Value((num(y_94337) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t225260[] = {K2_94333}; call(G.eve3_3928, undefined, t225260, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225259, uint32_t(6)); });
(void)({ Value t225265 = get(K2_94333, NM(186), SITE(140985)); ({ const Value t225264 = ({ const Value t225261 = K2_94333; ({ const Value t225262[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t225263[] = {K2_94333}; call(G.eve3_3928, undefined, t225263, uint32_t(1)); })}; invoke(t225261, NM(479), SITE(140984), t225262, uint32_t(2)); }); }); set(t225265, NM(27), t225264, SITE(140986)); t225264; }); });
(void)({ const Value t225266 = get(K2_94333, NM(186), SITE(140987)); ({ const Value t225267[] = {Value((num(x_94340) - 2.4)), Value((num(y_94337) - 2.8)), Value(4.8), Value(1.4)}; invoke(t225266, NM(46), SITE(140988), t225267, uint32_t(4)); }); });
(void)({ Value t225272 = get(K2_94333, NM(186), SITE(140990)); ({ const Value t225271 = ({ const Value t225268 = K2_94333; ({ const Value t225269[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t225270[] = {K2_94333}; call(G.eve3_3928, undefined, t225270, uint32_t(1)); }))))}; invoke(t225268, NM(479), SITE(140989), t225269, uint32_t(2)); }); }); set(t225272, NM(27), t225271, SITE(140991)); t225271; }); });
(void)({ const Value t225273 = get(K2_94333, NM(186), SITE(140992)); ({ const Value t225274[] = {Value((num(x_94340) - 1.2)), y_94337, Value(2.4), Value(5.0)}; invoke(t225273, NM(46), SITE(140993), t225274, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// yen 127662
Value f15915(Value q2_95550) { 
return Value(toStr(Value(Jround((num(q2_95550) * 100.0)))));
}
// at 128755
Value w15987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95792 = c[0]; Value t229141 = c[1]; if (t229141.undef()) t229141 = Value(object()); Value o_95793 = t229141; 
double u_95794 = ({ double t229142 = (num(s2_95792) - num(get(self, NM(461), SITE(143086)))); (t229142 / G.STEP10_4154); });
double n3_95795 = std::floor(u_95794);
if (less(Value((n3_95795 + 2.0)), get(self, NM(126), SITE(143087)), 1)) {
(void)({ const Value t229143 = self; ({ const Value t229144[] = {Value((n3_95795 + 60.0))}; invoke(t229143, NM(1552), SITE(143088), t229144, uint32_t(1)); }); });
}
if (less(Value(n3_95795), get(self, NM(302), SITE(143089)), 2)) {
(void)({ const Value t229145 = self; ({ const Value t229146[] = {Value((n3_95795 - 60.0))}; invoke(t229145, NM(158), SITE(143090), t229146, uint32_t(1)); }); });
}
(void)(u_95794 = (u_95794 - n3_95795));
Value i_95796 = add(Value(n3_95795), get(self, NM(171), SITE(143091)));
(void)({ const Value t229151 = ({ Value t229150 = element(get(self, NM(481), SITE(143092)), i_95796); add(t229150, Value(({ double t229149 = ({ Value t229148 = ({ Value t229147 = get(self, NM(481), SITE(143093)); element(t229147, add(i_95796, Value(1.0))); }); (num(t229148) - num(element(get(self, NM(481), SITE(143094)), i_95796))); }); (t229149 * u_95794); }))); }); set(o_95793, NM(7), t229151, SITE(143095)); t229151; });
(void)({ const Value t229156 = ({ Value t229155 = element(get(self, NM(883), SITE(143096)), i_95796); add(t229155, Value(({ double t229154 = ({ Value t229153 = ({ Value t229152 = get(self, NM(883), SITE(143097)); element(t229152, add(i_95796, Value(1.0))); }); (num(t229153) - num(element(get(self, NM(883), SITE(143098)), i_95796))); }); (t229154 * u_95794); }))); }); set(o_95793, NM(522), t229156, SITE(143099)); t229156; });
(void)({ const Value t229161 = ({ Value t229160 = element(get(self, NM(1510), SITE(143100)), i_95796); add(t229160, Value(({ double t229159 = ({ Value t229158 = ({ Value t229157 = get(self, NM(1510), SITE(143101)); element(t229157, add(i_95796, Value(1.0))); }); (num(t229158) - num(element(get(self, NM(1510), SITE(143102)), i_95796))); }); (t229159 * u_95794); }))); }); set(o_95793, NM(60), t229161, SITE(143103)); t229161; });
(void)({ const Value t229162 = element(get(self, NM(1204), SITE(143104)), i_95796); set(o_95793, NM(152), t229162, SITE(143105)); t229162; });
if (truthy(get(self, NM(1754), SITE(143106)))) {
{
double b_95797 = ({ double t229167 = ({ double t229166 = ({ double t229165 = ({ double t229164 = ((-0.5) * num(({ Value t229163 = get(self, NM(1204), SITE(143107)); element(t229163, add(i_95796, Value(1.0))); }))); (t229164 * G.STEP10_4154); }); (t229165 * G.STEP10_4154); }); (t229166 * u_95794); }); (t229167 * (1.0 - u_95794)); });
(void)({ const Value t229168 = o_95793; const Value t229170 = get(t229168, NM(7), SITE(143108)); const Value t229171 = add(t229170, Value((std::cos(num(get(o_95793, NM(60), SITE(143109)))) * b_95797))); set(t229168, NM(7), t229171, SITE(143110)); t229171; });
(void)({ const Value t229172 = o_95793; const Value t229174 = get(t229172, NM(522), SITE(143111)); const Value t229175 = add(t229174, Value((std::sin(num(get(o_95793, NM(60), SITE(143112)))) * b_95797))); set(t229172, NM(522), t229175, SITE(143113)); t229175; });
}
}
(void)({ const Value t229178 = ({ const Value t229176 = get(self, NM(4), SITE(143114)); ({ const Value t229177[] = {s2_95792}; invoke(t229176, NM(42), SITE(143115), t229177, uint32_t(1)); }); }); set(o_95793, NM(8), t229178, SITE(143116)); t229178; });
return o_95793;
}
// f3 128827
Value f15994(Value F6_95830, Value X_95831, Value q3_95832) { Globals& G = *now_; 
return ({ Value t229264 = element(F6_95830, get(q3_95832, NM(532), SITE(143172))); add(t229264, Value(({ Value t229263 = get(q3_95832, NM(125), SITE(143173)); (num(t229263) * num(({ Value t229262 = element(X_95831, get(q3_95832, NM(532), SITE(143174))); add(t229262, Value(({ double t229261 = ({ Value t229260 = get(q3_95832, NM(125), SITE(143175)); (num(t229260) * ({ Value t229259 = element(X_95831, add(get(q3_95832, NM(532), SITE(143176)), Value(1.0))); (num(t229259) - num(element(X_95831, get(q3_95832, NM(532), SITE(143177))))); })); }); (t229261 / (2.0 * G.STEP10_4154)); }))); }))); }))); });
}
// lay_ 128836
Value w15995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95833 = c[0]; Value o_95834 = c[1]; 
double d_95835 = std::fabs(num(o_95834)); Value a2_95836 = ({ const Value t229265 = self; ({ const Value t229266[] = {s2_95833, Value(d_95835)}; invoke(t229265, NM(169), SITE(143178), t229266, uint32_t(2)); }); }); Value t_95837 = ({ const Value t229267 = self; ({ const Value t229268[] = {s2_95833, Value(d_95835), a2_95836}; invoke(t229267, NM(1184), SITE(143179), t229268, uint32_t(3)); }); }); double c2_95838 = std::cos(num(a2_95836)); double n3_95839 = std::sin(num(a2_95836));
return listed({Value(({ double t229269 = (c2_95838 * num(o_95834)); (t229269 + (n3_95839 * num(t_95837))); })), Value(({ double t229270 = (n3_95839 * num(o_95834)); (t229270 - (c2_95838 * num(t_95837))); }))});
}
// COVER 129471
Value w16076(const Call& c) { (void)c;     Value R6_96187 = c[0]; 
return Value((truthy(get(R6_96187, NM(462), SITE(143664))) ? 0.1 : (({ Value t229809 = get(R6_96187, NM(1118), SITE(143663)); !equal(t229809, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_96187, NM(1118), SITE(143657))))) : (less(get(R6_96187, NM(1115), SITE(143662)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_96187, NM(1542), SITE(143661))) ? 0.85 : (truthy(get(R6_96187, NM(1679), SITE(143660))) ? 0.8 : (truthy(({ const Value t229808 = get(R6_96187, NM(1688), SITE(143658)); truthy(t229808) ? t229808 : get(R6_96187, NM(1676), SITE(143659)); })) ? 0.5 : 0.65)))))));
}
// wordFor 131516
Value w16188(const Call& c) { Globals& G = *now_; (void)c;     Value w_96802 = c[0]; Value i_96803 = c[1]; 
Value q2_96804 = ({ const Value t230653 = G.spec_4318; ({ const Value t230654[] = {i_96803}; invoke(t230653, NM(75), SITE(144113), t230654, uint32_t(1)); }); });
if (({ Value t230655 = q2_96804; equal(t230655, ({ 0.0; undefined; })); })) {
{
Value l_96805 = ({ const Value t230659 = ({ Value t230657; t230657 = ({ const Value t230658 = get(get(w_96802, NM(104), SITE(144114)), NM(756), SITE(144115)); if (t230658.none()) goto L230656; get(t230658, NM(1101), SITE(144116)); }); L230656: t230657; }); truthy(t230659) ? t230659 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t230660 = G.spec_4318; ({ const Value t230661[] = {i_96803, (q2_96804 = f526(w_96802, i_96803, ({ const Value t230662[] = {w_96802, i_96803, l_96805}; call(G.accentOf_1252, undefined, t230662, uint32_t(3)); })))}; invoke(t230660, NM(76), SITE(144117), t230661, uint32_t(2)); }); });
}
}
return q2_96804;
}
// function 132130
Value w16248(const Call& c) { (void)c;   const Value X_97184 = c.fn->held_()[0];  Value t_97185 = c[0]; 
return Value((less(X_97184, Value((num(get(t_97185, NM(103), SITE(144436))) - 32.0)), 1) && less(X_97184, add(get(t_97185, NM(101), SITE(144437)), Value(32.0)), 0)));
}
// q2 133610
Value f16331(double t_97756, Value X_97746, double lean6_97749, Value h4_97748) { 
return add(X_97746, Value(((((lean6_97749 * num(h4_97748)) * 0.3) * t_97756) * t_97756)));
}
// straw 133681
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97806 = c[0]; Value a2_97807 = c[1]; Value b_97808 = c[2]; 
{ double X_97809 = (std::ceil((num(a2_97807) / 1.1)) * 1.1);
for (; less(Value(X_97809), b_97808, 0); (void)(X_97809 = (X_97809 + 1.1))) {
for (Walk t232356(listed({Value(0.0), Value(0.46)})); t232356.next();) { Value y_97810 = t232356.now();
{
double e_97811 = (truthy(y_97810) ? 0.5 : 0.0); Value c2_97812 = ({ const Value t232357[] = {get(G.C2_4392, NM(3412), SITE(145024)), Value((0.84 + (0.26 * num(({ const Value t232358[] = {Value(79.0), Value(Jround((X_97809 * 10.0))), add(get(K2_97806, NM(103), SITE(145025)), Value(2.0)), y_97810}; call(G.hash_268, undefined, t232358, uint32_t(4)); })))))}; call(G.dim10_4391, undefined, t232357, uint32_t(2)); });
(void)({ const Value t232359 = K2_97806; ({ const Value t232360[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), y_97810, add(y_97810, Value(0.44)), Value(0.06), ({ const Value t232361[] = {c2_97812, Value(0.9)}; call(G.dim10_4391, undefined, t232361, uint32_t(2)); })}; invoke(t232359, NM(568), SITE(145026), t232360, uint32_t(6)); }); });
(void)({ const Value t232362 = K2_97806; ({ const Value t232363[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), Value(0.06), Value(0.52), add(y_97810, Value(0.44)), add(y_97810, Value(0.44)), ({ const Value t232364[] = {c2_97812, Value(1.1)}; call(G.dim10_4391, undefined, t232364, uint32_t(2)); })}; invoke(t232362, NM(675), SITE(145027), t232363, uint32_t(7)); }); });
for (Walk t232365(listed({Value(0.12), Value(0.3)})); t232365.next();) { Value q2_97813 = t232365.now();
(void)({ const Value t232366 = K2_97806; ({ const Value t232367[] = {Value((X_97809 + e_97811)), Value(((X_97809 + e_97811) + 1.06)), add(y_97810, q2_97813), add(add(y_97810, q2_97813), Value(0.025)), Value(0.05), ({ const Value t232368[] = {c2_97812, Value(0.66)}; call(G.dim10_4391, undefined, t232368, uint32_t(2)); })}; invoke(t232366, NM(568), SITE(145028), t232367, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 134112
Value w16384(const Call& c) { (void)c;      
return TX(13853);
}
// build 134174
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98103 = c[0]; Value X_98104 = c[1]; Value near14_98105 = c[2]; Value s2_98106 = c[3]; 
Value n3_98107 = get(K2_98103, NM(126), SITE(145385));
(void)({ const Value t233096 = K2_98103; ({ const Value t233097[] = {add(X_98104, Value(12.0)), Value(1.0)}; invoke(t233096, NM(81), SITE(145386), t233097, uint32_t(2)); }); });
(void)({ const double t233098 = (0.3 + (0.7 * num(near14_98105))); set(K2_98103, NM(280), Value(t233098), SITE(145387)); t233098; });
(void)({ const Value t233099 = K2_98103; ({ const Value t233100[] = {X_98104, add(X_98104, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t233099, NM(1838), SITE(145388), t233100, uint32_t(4)); }); });
(void)({ const double t233101 = 1.0; set(K2_98103, NM(280), Value(t233101), SITE(145389)); t233101; });
if (((less(s2_98106, Value(0.0), 0) && (equal(n3_98107, Value(0.0)) || equal(n3_98107, Value(1.0)))) || (less(s2_98106, Value(0.0), 1) && equal(n3_98107, Value(1.0))))) {
{
(void)({ const Value t233102 = K2_98103; ({ const Value t233103[] = {add(X_98104, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t233102, NM(885), SITE(145390), t233103, uint32_t(5)); }); });
if (equal(n3_98107, Value(0.0))) {
(void)({ const Value t233104 = K2_98103; ({ const Value t233105[] = {add(X_98104, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t233104, NM(3420), SITE(145391), t233105, uint32_t(3)); }); });
}
}
} else {
{
Value x_98108 = X_98104;
if (equal(n3_98107, Value((less(s2_98106, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t233106 = K2_98103; ({ const Value t233107[] = {add(x_98108, Value(6.0)), Value(7.0)}; invoke(t233106, NM(81), SITE(145392), t233107, uint32_t(2)); }); });
for (Walk t233108(listed({Value(0.4), Value(5.0), Value(9.6)})); t233108.next();) { Value a2_98109 = t233108.now();
(void)({ const Value t233109 = K2_98103; ({ const Value t233110[] = {add(x_98108, a2_98109), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4392, NM(52), SITE(145393))}; invoke(t233109, NM(700), SITE(145394), t233110, uint32_t(6)); }); });
}
(void)({ const Value t233111 = K2_98103; ({ const Value t233112[] = {Value((num(x_98108) - 0.8)), add(x_98108, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t233111, NM(675), SITE(145395), t233112, uint32_t(7)); }); });
(void)({ const Value t233113 = K2_98103; ({ const Value t233114[] = {Value((num(x_98108) - 0.8)), add(x_98108, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t233115[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4391, undefined, t233115, uint32_t(2)); })}; invoke(t233113, NM(675), SITE(145396), t233114, uint32_t(7)); }); });
(void)({ const Value t233116 = K2_98103; ({ const Value t233117[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t233116, NM(488), SITE(145397), t233117, uint32_t(7)); }); });
(void)({ const Value t233118 = K2_98103; ({ const Value t233119[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t233118, NM(568), SITE(145398), t233119, uint32_t(6)); }); });
{ double i_98110 = 0.0;
for (; (i_98110 < 6.0); (i_98110 = (i_98110 + 1.0))) {
{
(void)({ const Value t233121 = K2_98103; ({ const Value t233122[] = {({ Value t233123 = add(x_98108, Value(1.2)); add(t233123, Value((i_98110 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4392, NM(1848), SITE(145399))}; invoke(t233121, NM(700), SITE(145400), t233122, uint32_t(6)); }); });
(void)({ const Value t233124 = K2_98103; ({ const Value t233125[] = {({ Value t233126 = add(x_98108, Value(1.2)); add(t233126, Value((i_98110 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t233124, NM(1785), SITE(145401), t233125, uint32_t(4)); }); });
}
} }
{ double i_98111 = 0.0;
for (; (i_98111 < 12.0); (i_98111 = (i_98111 + 1.0))) {
(void)({ const Value t233128 = K2_98103; ({ const Value t233129[] = {({ Value t233130 = add(x_98108, Value(1.0)); add(t233130, Value((i_98111 * 0.7))); }), ({ Value t233131 = add(x_98108, Value(1.16)); add(t233131, Value((i_98111 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t233132 = K2_98103; ({ const Value t233133[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t233132, NM(1137), SITE(145402), t233133, uint32_t(1)); }); })}; invoke(t233128, NM(568), SITE(145403), t233129, uint32_t(6)); }); });
} }
(void)({ const Value t233134 = K2_98103; ({ const Value t233135[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4392, NM(53), SITE(145404))}; invoke(t233134, NM(568), SITE(145405), t233135, uint32_t(6)); }); });
(void)({ const Value t233136 = K2_98103; ({ const Value t233137[] = {add(x_98108, Value(0.2)), add(x_98108, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4392, NM(133), SITE(145406)), Value(2.0)}; invoke(t233136, NM(568), SITE(145407), t233137, uint32_t(7)); }); });
(void)({ const Value t233138 = get(K2_98103, NM(197), SITE(145408)); ({ const Value t233139[] = {made(SHAPE(2253), {add(x_98108, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t233138, NM(2), SITE(145409), t233139, uint32_t(1)); }); });
(void)(x_98108 = add(x_98108, Value(13.0)));
}
}
if (equal(n3_98107, Value((less(s2_98106, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233140 = K2_98103; ({ const Value t233141[] = {add(x_98108, Value(3.0)), Value(10.0)}; invoke(t233140, NM(81), SITE(145410), t233141, uint32_t(2)); }); });
for (Walk t233142(listed({Value(0.0), Value(2.6)})); t233142.next();) { Value a2_98112 = t233142.now();
for (Walk t233143(listed({Value(10.0), Value(12.4)})); t233143.next();) { Value d_98113 = t233143.now();
{
(void)({ const Value t233144 = K2_98103; ({ const Value t233145[] = {Value((num(add(add(x_98108, Value(1.6)), a2_98112)) - 0.08)), Value(0.0), d_98113, ({ Value t233146 = add(x_98108, Value(1.8)); add(t233146, Value((num(a2_98112) * 0.8))); }), Value(2.6), d_98113, Value(0.1), get(G.C2_4392, NM(559), SITE(145411))}; invoke(t233144, NM(146), SITE(145412), t233145, uint32_t(8)); }); });
(void)({ const Value t233147 = K2_98103; ({ const Value t233148[] = {add(add(x_98108, Value(1.7)), a2_98112), d_98113, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4392, NM(559), SITE(145413))}; invoke(t233147, NM(700), SITE(145414), t233148, uint32_t(6)); }); });
}
}
}
(void)({ const Value t233149 = K2_98103; ({ const Value t233150[] = {add(x_98108, Value(1.2)), add(x_98108, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4392, NM(559), SITE(145415))}; invoke(t233149, NM(488), SITE(145416), t233150, uint32_t(7)); }); });
(void)({ const Value t233151 = K2_98103; ({ const Value t233152[] = {add(x_98108, Value(1.7)), add(x_98108, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t233151, NM(488), SITE(145417), t233152, uint32_t(7)); }); });
(void)({ const Value t233153 = K2_98103; ({ const Value t233154[] = {add(x_98108, Value(2.1)), add(x_98108, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4392, NM(228), SITE(145418))}; invoke(t233153, NM(568), SITE(145419), t233154, uint32_t(6)); }); });
(void)({ const Value t233155 = K2_98103; ({ const Value t233156[] = {add(x_98108, Value(1.2)), add(x_98108, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t233155, NM(675), SITE(145420), t233156, uint32_t(7)); }); });
(void)({ const Value t233157 = K2_98103; ({ const Value t233158[] = {add(x_98108, Value(4.9)), Value(2.6), Value(9.6), add(x_98108, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4392, NM(559), SITE(145421))}; invoke(t233157, NM(146), SITE(145422), t233158, uint32_t(8)); }); });
(void)(x_98108 = add(x_98108, Value(9.0)));
}
}
while (({ Value t233159 = x_98108; less(t233159, add(X_98104, Value(24.0)), 0); })) {
{
Value q2_98114 = ({ const Value t233160 = K2_98103; invoke(t233160, NM(61), SITE(145423), nullptr, uint32_t(0)); });
if (({ Value t233162 = ({ const Value t233161 = K2_98103; invoke(t233161, NM(61), SITE(145424), nullptr, uint32_t(0)); }); less(t233162, Value((0.35 + (0.65 * num(near14_98105)))), 1); })) {
{
(void)(x_98108 = add(x_98108, Value(6.0)));
continue;
}
}
if (less(q2_98114, Value(0.3), 0)) {
{
(void)({ const Value t233163 = K2_98103; ({ const Value t233164[] = {add(x_98108, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t233165 = K2_98103; invoke(t233165, NM(61), SITE(145425), nullptr, uint32_t(0)); }))))), ({ const Value t233166 = K2_98103; ({ const Value t233167[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t233166, NM(1137), SITE(145426), t233167, uint32_t(1)); }); })}; invoke(t233163, NM(1842), SITE(145427), t233164, uint32_t(3)); }); });
(void)({ const Value t233168 = K2_98103; ({ const Value t233169[] = {add(x_98108, Value(0.7)), Value(6.0)}; invoke(t233168, NM(3417), SITE(145428), t233169, uint32_t(2)); }); });
(void)({ const Value t233170 = K2_98103; ({ const Value t233171[] = {add(x_98108, Value(2.0)), Value(6.0)}; invoke(t233170, NM(3417), SITE(145429), t233171, uint32_t(2)); }); });
(void)(x_98108 = add(x_98108, Value(3.6)));
}
} else {
if (less(q2_98114, Value(0.5), 0)) {
{
(void)({ const Value t233172 = K2_98103; ({ const Value t233173[] = {x_98108, Value(8.0), ({ const Value t233174 = K2_98103; ({ const Value t233175[] = {G.CARS3_4395}; invoke(t233174, NM(1137), SITE(145430), t233175, uint32_t(1)); }); }), Value(3.0)}; invoke(t233172, NM(1847), SITE(145431), t233173, uint32_t(4)); }); });
(void)(x_98108 = add(x_98108, Value(6.0)));
}
} else {
if (less(q2_98114, Value(0.68), 0)) {
{
(void)({ const Value t233176 = K2_98103; ({ const Value t233177[] = {x_98108, Value(5.4), ({ const Value t233178 = K2_98103; ({ const Value t233179[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t233178, NM(1137), SITE(145432), t233179, uint32_t(1)); }); })}; invoke(t233176, NM(1839), SITE(145433), t233177, uint32_t(3)); }); });
(void)(x_98108 = add(x_98108, Value(7.0)));
}
} else {
if (less(q2_98114, Value(0.84), 0)) {
{
(void)({ const Value t233180 = K2_98103; ({ const Value t233181[] = {x_98108, Value(9.0), ({ const Value t233182 = K2_98103; ({ const Value t233183[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t233182, NM(1137), SITE(145434), t233183, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t233180, NM(1843), SITE(145435), t233181, uint32_t(5)); }); });
(void)({ const Value t233184 = K2_98103; ({ const Value t233185[] = {x_98108, Value(9.0)}; invoke(t233184, NM(81), SITE(145436), t233185, uint32_t(2)); }); });
(void)({ const Value t233186 = K2_98103; ({ const Value t233187[] = {add(x_98108, Value(0.4)), add(x_98108, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t233186, NM(488), SITE(145437), t233187, uint32_t(7)); }); });
(void)(x_98108 = add(x_98108, Value(6.0)));
}
} else {
{
(void)({ const Value t233188 = K2_98103; ({ const Value t233189[] = {x_98108, Value(6.0), Value(3.4), ({ const Value t233190 = K2_98103; ({ const Value t233191[] = {G.TENTS_4393}; invoke(t233190, NM(1137), SITE(145438), t233191, uint32_t(1)); }); })}; invoke(t233188, NM(1844), SITE(145439), t233189, uint32_t(4)); }); });
(void)({ const Value t233192 = K2_98103; ({ const Value t233193[] = {add(x_98108, Value(0.8)), Value(7.0)}; invoke(t233192, NM(3417), SITE(145440), t233193, uint32_t(2)); }); });
(void)({ const Value t233194 = K2_98103; ({ const Value t233195[] = {add(x_98108, Value(1.9)), Value(7.0)}; invoke(t233194, NM(3417), SITE(145441), t233195, uint32_t(2)); }); });
(void)(x_98108 = add(x_98108, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_98115 = 0.0;
for (; (i_98115 < 2.0); (i_98115 = (i_98115 + 1.0))) {
if (less(({ const Value t233197 = K2_98103; invoke(t233197, NM(61), SITE(145442), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t233198 = K2_98103; ({ const Value t233199[] = {({ Value t233201 = add(X_98104, Value(4.0)); add(t233201, Value((22.0 * num(({ const Value t233200 = K2_98103; invoke(t233200, NM(61), SITE(145443), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t233202 = K2_98103; invoke(t233202, NM(61), SITE(145444), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t233203 = K2_98103; invoke(t233203, NM(61), SITE(145445), nullptr, uint32_t(0)); })))))}; invoke(t233198, NM(3421), SITE(145446), t233199, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_98107), 2.0) == 0.0)) {
(void)({ const Value t233204 = K2_98103; ({ const Value t233205[] = {Value((num(X_98104) - 2.5)), Value(1.4), Value(9.0)}; invoke(t233204, NM(720), SITE(145447), t233205, uint32_t(3)); }); });
}
return undefined;
}
// function 134390
Value w16399(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1]; const Value PAINTS2_98142 = c.fn->held_()[2];  Value q2_98180 = c[0]; 
(void)({ const Value t233564 = K2_98132; ({ const Value t233565[] = {q2_98180, Value(3.2), Value(2.8), element(SHEET4_98140, 1.0), made(SHAPE(2256), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t233566[] = {element(PAINTS2_98142, 3.0), Value(0.95)}; call(G.dim10_4391, undefined, t233566, uint32_t(2)); })})}; invoke(t233564, NM(1840), SITE(145609), t233565, uint32_t(5)); }); });
(void)({ const Value t233567 = K2_98132; ({ const Value t233568[] = {add(q2_98180, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4392, NM(1848), SITE(145610))}; invoke(t233567, NM(349), SITE(145611), t233568, uint32_t(5)); }); });
(void)({ const Value t233569 = K2_98132; ({ const Value t233570[] = {add(q2_98180, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4392, NM(65), SITE(145612))}; invoke(t233569, NM(349), SITE(145613), t233570, uint32_t(5)); }); });
{ double i_98181 = 0.0;
for (; (i_98181 < 7.0); (i_98181 = (i_98181 + 1.0))) {
(void)({ const Value t233572 = K2_98132; ({ const Value t233573[] = {({ Value t233574 = add(q2_98180, Value(3.0)); add(t233574, Value((i_98181 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t233575 = add(q2_98180, Value(3.3)); add(t233575, Value((i_98181 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t233572, NM(146), SITE(145614), t233573, uint32_t(8)); }); });
} }
return undefined;
}
// across4 136302
Value f16530(Value s2_98781, Value a2_98782, Value b_98783, Value y02_98784, Value y12_98785, Value col_98786, Value k_98787, Value y2_98788, Value y3_98789, Value F6_98747, Value L5_98738, Value pt_98749, Value cache2_98746, Value sc_98737, Value out10_98739) { if (missing(y2_98788)) y2_98788 = y02_98784; if (missing(y3_98789)) y3_98789 = y12_98785; 
Value f3_98790 = f16525(s2_98781, cache2_98746, sc_98737, out10_98739);
(void)({ const Value t234806 = L5_98738; ({ Arr* t234807 = array(7); t234807->push(f16526(f3_98790, a2_98782, y02_98784, out10_98739)); t234807->push(f16526(f3_98790, b_98783, y2_98788, out10_98739)); t234807->push(f16526(f3_98790, b_98783, y3_98789, out10_98739)); t234807->push(f16526(f3_98790, a2_98782, y12_98785, out10_98739)); t234807->push(col_98786); t234807->push(k_98787); spread(t234807, (equal(k_98787, Value(18.0)) ? Value(array()) : listed({listed({a2_98782, y02_98784}), listed({b_98783, y2_98788}), listed({b_98783, y3_98789}), listed({a2_98782, y12_98785})}))); const Value t234807r = invoke(t234806, NM(767), SITE(146499), t234807->a, uint32_t(t234807->n)); keep(t234807); t234807r; }); });
return undefined;
}
Value w16530(const Call& c) { (void)c; const Value F6_98747 = c.fn->held_()[0]; const Value L5_98738 = c.fn->held_()[1]; const Value pt_98749 = c.fn->held_()[2]; const Value cache2_98746 = c.fn->held_()[3]; const Value sc_98737 = c.fn->held_()[4]; const Value out10_98739 = c.fn->held_()[5]; return Value(f16530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98747, L5_98738, pt_98749, cache2_98746, sc_98737, out10_98739)); }
// V5 136517
Value f16584(Value o_99057, Value y03_99058, double T6_99059, double u_99060, Value h4_98962, double into2_99054, Value F6_98967, Value s2_99032, Value pt_98968) { Globals& G = *now_; 
Value y_99061 = ({ const Value t235299[] = {y03_99058, Value(T6_99059), Value(u_99060)}; call(G.mix3_265, undefined, t235299, uint32_t(3)); }); double e_99062 = (({ double t235303 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t235300[] = {get(h4_98962, NM(516), SITE(146698)), Value(76.0), Value(((num(o_99057) / 11.0) + 50.0)), Value(((num(y_99061) / 9.0) + ((into2_99054 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t235300, uint32_t(4)); }))))) * 5.0); (t235303 * num(({ const Value t235301[] = {Value(({ Value t235302 = add(o_99057, Value(2.3)); Jhypot(num(t235302), (num(y_99061) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t235301, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_99060) * 5.0))); Value g2_99063 = ({ const Value t235304[] = {add(s2_99032, Value((into2_99054 * e_99062)))}; call(F6_98967, undefined, t235304, uint32_t(1)); });
return listed({({ const Value t235305[] = {g2_99063, o_99057, y_99061}; call(pt_98968, undefined, t235305, uint32_t(3)); }), listed({add(o_99057, Value(e_99062)), y_99061}), Value(e_99062)});
}
// function 137204
Value w16743(const Call& c) { (void)c;     Value e_99864 = c[0]; 
return Value((({ Value t236345 = element(e_99864, 1.0); (num(t236345) - num(element(e_99864, 0.0))); }) > 1.8));
}
// green4 137409
Value w16783(const Call& c) { (void)c;     Value c2_100082 = c[0]; 
return ({ const Value t236629 = ({ const Value t236627 = c2_100082; !truthy(t236627) ? t236627 : Value(({ Value t236626 = element(c2_100082, 1.0); less(t236626, Value((num(element(c2_100082, 0.0)) * 1.06)), 1); })); }); !truthy(t236629) ? t236629 : Value(({ Value t236628 = element(c2_100082, 1.0); less(t236628, Value((num(element(c2_100082, 2.0)) * 1.12)), 1); })); });
}
// function 141061
Value w16929(const Call& c) { (void)c;     const Value t237619 = listOf(c[0]); Value k_100525 = element(t237619, 0.0); Value l_100526 = element(t237619, 1.0); 
return ({ const Value t237622 = ({ const Value t237620 = l_100526; ({ const Value t237621[] = {TX(67)}; invoke(t237620, NM(20), SITE(148434), t237621, uint32_t(1)); }); }); ({ const Value t237623[] = {Value(function(w16930, "", 1, {k_100525}, 2))}; invoke(t237622, NM(16), SITE(148435), t237623, uint32_t(1)); }); });
}
// floor 141671
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100942 = c[0]; Value x_100943 = c[1]; Value z_100944 = c[2]; Value s2_100945 = c[3]; 
const Value t238542 = listOf(({ const Value t238540 = get(self, NM(174), SITE(149173)); ({ const Value t238541[] = {add(x_100943, get(out10_100942, NM(7), SITE(149174))), add(z_100944, get(out10_100942, NM(522), SITE(149175))), s2_100945}; invoke(t238540, NM(432), SITE(149176), t238541, uint32_t(3)); }); })); Value X_100946 = element(t238542, 0.0); Value l_100947 = element(t238542, 1.0); Value p_100948 = ({ const Value t238543 = self; ({ const Value t238544[] = {X_100946, out10_100942}; invoke(t238543, NM(178), SITE(149177), t238544, uint32_t(2)); }); }); Value o_100949 = ({ const Value t238545[] = {p_100948, l_100947}; call(G.unbow_4177, undefined, t238545, uint32_t(2)); }); double side8_100950 = (less(o_100949, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100949))), add(((side8_100950 < 0.0) ? get(p_100948, NM(768), SITE(149180)) : get(p_100948, NM(774), SITE(149181))), Value(0.1)), 0) ? get(p_100948, NM(552), SITE(149178)) : ({ const Value t238546 = self; ({ const Value t238547[] = {p_100948, Value(side8_100950), Value(std::fabs(num(o_100949))), X_100946}; invoke(t238546, NM(775), SITE(149179), t238547, uint32_t(4)); }); }));
}
// whole 141721
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_101003 = c[0]; Value X_101004 = c[1]; Value z_101005 = c[2]; Value side8_101006 = c[3]; 
if (!truthy(F6_101003)) {
return F6_101003;
}
Value M7_101007 = ({ const Value t238669 = self; Value t238668 = get(t238669, NM(3494), SITE(149272)); if (t238668.none()) { t238668 = construct(global(NM(653), SITE(149274)), nullptr, uint32_t(0)); set(t238669, NM(3494), t238668, SITE(149273)); } t238668; }); Value key7_101008 = (({ Value t238671 = get(F6_101003, NM(117), SITE(149276)); equal(t238671, ({ 0.0; undefined; })); }) ? null : ({ Value t238670 = get(F6_101003, NM(80), SITE(149275)); add(t238670, Value((num(side8_101006) * 0.5))); }));
Value v_101009 = (equal(key7_101008, null) ? ({ 0.0; undefined; }) : ({ const Value t238672 = M7_101007; ({ const Value t238673[] = {key7_101008}; invoke(t238672, NM(75), SITE(149277), t238673, uint32_t(1)); }); }));
if (({ Value t238674 = v_101009; equal(t238674, ({ 0.0; undefined; })); })) {
{
Value l_101010 = get(self, NM(104), SITE(149278)); Value n3_101011 = ({ const Value t238675[] = {z_101005}; call(G.rowOf2_4189, undefined, t238675, uint32_t(1)); }); double z0_101012 = Jmax(57.0, num(({ const Value t238677 = ({ Value t238676 = G.ROWS_3_4188; element(t238676, add(n3_101011, Value(1.0))); }); !t238677.none() ? t238677 : Value(57.0); }))); double z1_101013 = Jmin(num(element(G.ROWS_3_4188, n3_101011)), 2600.0);
if (equal(key7_101008, null)) {
(void)(v_101009 = Value(!f17010(X_101004, z_101005, l_101010, side8_101006)));
} else {
{
(void)(v_101009 = Value(true));
for (Walk t238678(listed({get(F6_101003, NM(117), SITE(149279)), Value((num(({ Value t238679 = get(F6_101003, NM(117), SITE(149280)); add(t238679, get(F6_101003, NM(61), SITE(149281))); })) / 2.0)), get(F6_101003, NM(61), SITE(149282))})); t238678.next();) { Value x_101017 = t238678.now();
for (Walk t238680(listed({Value(z0_101012), Value(((z0_101012 + z1_101013) / 2.0)), Value(z1_101013)})); t238680.next();) { Value y_101018 = t238680.now();
if (truthy(({ const Value t238681 = v_101009; !truthy(t238681) ? t238681 : Value(f17010(x_101017, y_101018, l_101010, side8_101006)); }))) {
(void)(v_101009 = Value(false));
}
}
}
if (less(get(M7_101007, NM(111), SITE(149283)), Value(4000.0), 1)) {
(void)({ const Value t238682 = M7_101007; invoke(t238682, NM(478), SITE(149284), nullptr, uint32_t(0)); });
}
(void)({ const Value t238683 = M7_101007; ({ const Value t238684[] = {key7_101008, v_101009}; invoke(t238683, NM(76), SITE(149285), t238684, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_101009) ? F6_101003 : null);
}
// function 141919
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101233 = c.fn->held_()[0]; const double u_101229 = num(c.fn->held_()[1]);  Value v_101234 = c[0]; Value k2_101235 = c[1]; 
return ({ const Value t239424[] = {v_101234, element(get(y_101233, NM(124), SITE(149957)), k2_101235), Value(u_101229)}; call(G.mix3_265, undefined, t239424, uint32_t(3)); });
}
// function 142223
Value w17110(const Call& c) { (void)c;     Value q2_101465 = c[0]; 
return Value(!truthy(element(q2_101465, 2.0)));
}
// function 142812
Value w17208(const Call& c) { (void)c;     Value i_102095 = c[0]; 
return Value(equal(get(i_102095, NM(83), SITE(151216)), TX(592)));
}
// at19 143236
Value w17260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102419 = c.fn->held_()[0]; const double Y0_102434 = num(c.fn->held_()[1]); const Value up6_102433 = c.fn->held_()[2];  Value X_102443 = c[0]; Value l_102444 = c[1]; 
Value p_102445 = ({ const Value t241664 = self; ({ const Value t241665[] = {X_102443, out10_102419}; invoke(t241664, NM(178), SITE(152245), t241665, uint32_t(2)); }); }); Value o_102446 = ({ const Value t241666[] = {p_102445, l_102444}; call(G.lay3_4171, undefined, t241666, uint32_t(2)); });
return listed({({ Value t241667 = get(p_102445, NM(7), SITE(152246)); add(t241667, element(o_102446, 0.0)); }), ({ Value t241668 = get(p_102445, NM(522), SITE(152247)); add(t241668, element(o_102446, 1.0)); }), add(Value(Y0_102434), ({ const Value t241669[] = {X_102443}; call(up6_102433, undefined, t241669, uint32_t(1)); }))});
}
// mix11 143934
Value w17323(const Call& c) { (void)c;     Value a2_102853 = c[0]; Value b_102854 = c[1]; Value t_102855 = c[2]; 
return add(a2_102853, Value(((num(b_102854) - num(a2_102853)) * num(t_102855))));
}
// e 145433
Value f17392(Value l_103102) { 
return ({ const Value t243174 = l_103102; !truthy(t243174) ? t243174 : listed({element(l_103102, 0.0), element(l_103102, 2.0), element(l_103102, 3.0)}); });
}
// bx4 145541
Value f17425(double x02_103252, double x12_103253, double y02_103254, double y12_103255, double u0_103256, double u1_103257, Value col_103258, Value s2_103241, double y_103244) { 
return ({ const Value t243408 = s2_103241; ({ const Value t243409[] = {Value(x02_103252), Value(x12_103253), Value((y_103244 + y02_103254)), Value((y_103244 + y12_103255)), Value(f17424(Value(u1_103257))), Value(f17424(Value(u0_103256))), col_103258}; invoke(t243408, NM(488), SITE(153771), t243409, uint32_t(7)); }); });
}
// HAND3 145660
Value w17437(const Call& c) { (void)c;     Value land3_103293 = c[0]; 
return (truthy(({ const Value t243439 = regex(TX(13934), ""); ({ const Value t243440[] = {land3_103293}; invoke(t243439, NM(72), SITE(153789), t243440, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// stamp 146654
Value w17556(const Call& c) { (void)c;   Box* L5_103766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103770 = c[0]; 
(void)(L5_103766->v = get(K2_103770, NM(207), SITE(155061)));
return K2_103770;
}
// P15 146997
Value f17590(Value X_104015, Value o_104016, Value u_104017, Value v_104018, Value c2_104019, Value a2_104020, Value T6_104009, Box* n3_104012, Value eye5_104010, Value F6_104011, Value w_104008, Value dark5_104004) { 
Value e_104021 = ({ const Value t245283 = T6_104009; ({ const Value t245284[] = {X_104015, Value(object())}; invoke(t245283, NM(81), SITE(155473), t245284, uint32_t(2)); }); }); double i_104022 = (num(n3_104012->v) * 9.0);
(void)({ const double t245287 = ({ Value t245286 = ({ Value t245285 = get(e_104021, NM(7), SITE(155474)); add(t245285, Value((std::cos(num(get(e_104021, NM(60), SITE(155475)))) * num(o_104016)))); }); (num(t245286) - num(element(eye5_104010, 0.0))); }); put(F6_104011, Value(i_104022), Value(t245287)); t245287; });
(void)({ const double t245291 = ({ Value t245290 = add(({ const Value t245288 = w_104008; ({ const Value t245289[] = {X_104015}; invoke(t245288, NM(42), SITE(155476), t245289, uint32_t(1)); }); }), Value(0.2)); (num(t245290) - num(element(eye5_104010, 1.0))); }); put(F6_104011, Value((i_104022 + 1.0)), Value(t245291)); t245291; });
(void)({ const double t245294 = ({ Value t245293 = ({ Value t245292 = get(e_104021, NM(522), SITE(155477)); add(t245292, Value((std::sin(num(get(e_104021, NM(60), SITE(155478)))) * num(o_104016)))); }); (num(t245293) - num(element(eye5_104010, 2.0))); }); put(F6_104011, Value((i_104022 + 2.0)), Value(t245294)); t245294; });
(void)({ const Value t245295 = u_104017; put(F6_104011, Value((i_104022 + 3.0)), t245295); t245295; });
(void)({ const Value t245296 = v_104018; put(F6_104011, Value((i_104022 + 4.0)), t245296); t245296; });
{ double k_104023 = 0.0;
for (; (k_104023 < 3.0); (k_104023 = (k_104023 + 1.0))) {
(void)({ double t245299 = ((i_104022 + 5.0) + k_104023); ({ const double t245298 = (num(element(c2_104019, k_104023)) / 255.0); put(F6_104011, Value(t245299), Value(t245298)); t245298; }); });
} }
(void)({ const double t245300 = (num(a2_104020) * num(dark5_104004)); put(F6_104011, Value((i_104022 + 8.0)), Value(t245300)); t245300; });
(n3_104012->v = Value((num(n3_104012->v) + 1.0)));
return undefined;
}
// upright3 150202
Value w17835(const Call& c) { (void)c;     Value box11_105582 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t249632 = get(box11_105582, NM(140), SITE(159310)); less(t249632, get(box11_105582, NM(4), SITE(159311)), 1); }) : ({ Value t249633 = global(NM(10), SITE(159312)); less(t249633, global(NM(9), SITE(159313)), 1); })));
}
// whole2 150217
Value w17837(const Call& c) { Globals& G = *now_; (void)c;     Value i_105596 = c[0]; Value C7_105597 = c[1]; Value m3_105598 = c[2]; Value half6_105599 = c[3]; Value a2_105600 = c[4]; Value b_105601 = c[5]; Value at19_105602 = c[6]; Value s2_105603 = c[7]; 
Value L5_105604 = ({ const Value t249659 = ({ const Value t249658[] = {i_105596, C7_105597}; call(G.small_231, undefined, t249658, uint32_t(2)); }); ({ const Value t249660[] = {Value(function(w17838, "", 1, {}, 2))}; invoke(t249659, NM(70), SITE(159326), t249660, uint32_t(1)); }); });
Value best2_105606 = m3_105598; double low9_105607 = f17839(m3_105598, L5_105604, half6_105599);
if (!truthy(low9_105607)) {
return m3_105598;
}
{ double d_105613 = 0.1;
for (; (d_105613 <= 4.5); (void)(d_105613 = (d_105613 + 0.1))) {
for (Walk t249662(listed({add(m3_105598, Value((num(s2_105603) * d_105613))), Value((num(m3_105598) - (num(s2_105603) * d_105613)))})); t249662.next();) { Value v_105614 = t249662.now();
{
if (((less(v_105614, a2_105600, 0) || less(v_105614, b_105601, 1)) || ((!equal(at19_105602, null) && ({ double t249663 = (num(s2_105603) * num(v_105614)); (t249663 < (num(s2_105603) * num(at19_105602))); })) && ({ double t249664 = (num(s2_105603) * num(v_105614)); (t249664 < (num(s2_105603) * num(m3_105598))); })))) {
continue;
}
double n3_105615 = f17839(v_105614, L5_105604, half6_105599);
if ((n3_105615 < low9_105607)) {
{
(void)(low9_105607 = n3_105615);
(void)(best2_105606 = v_105614);
}
}
}
}
} }
return best2_105606;
}
// seat2 150235
Value w17840(const Call& c) { Globals& G = *now_; (void)c;     Value i_105616 = c[0]; 
Value C7_105617 = ({ Value t249671; t249671 = ({ const Value t249672 = element(G.ENDS_940, i_105616); if (t249672.none()) goto L249670; get(t249672, NM(1582), SITE(159327)); }); L249670: t249671; });
return Value((truthy(({ const bool t249673 = !truthy(C7_105617); t249673 ? Value(t249673) : get(element(G.ENDS_940, i_105616), NM(212), SITE(159330)); })) ? 0.0 : (equal(get(C7_105617, NM(271), SITE(159329)), TX(13)) ? (-0.35) : (equal(get(C7_105617, NM(271), SITE(159328)), TX(9)) ? 0.35 : 0.0))));
}
// can 151873
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value o_106421 = c[0]; Value u_106422 = c[1]; 
(void)({ const Value t251456[] = {o_106421, Value(G.STAND2_5056), Value(3.0), Value(16.0), TX(2301), TX(1379)}; call(G.pose3_5072, undefined, t251456, uint32_t(6)); });
(void)({ const Value t251457 = o_106421; const Value t251458 = Value(12.0); const Value t251459 = element(t251457, t251458); const Value t251460 = add(t251459, Value((0.04 * std::sin(((num(u_106422) * G.TAU63_5032) * 2.4))))); put(t251457, t251458, t251460); t251460; });
return undefined;
}
// function 152869
Value w18046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106746 = c[0]; 
return ({ const Value t252613 = self; ({ const Value t252614[] = {s2_106746}; invoke(t252613, NM(3808), SITE(161672), t252614, uint32_t(1)); }); });
}
// stuck 153003
Value w18054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106787 = c[0]; 
return Value((((!!truthy(get(self, NM(2210), SITE(161890))) && less(get(get(self, NM(2210), SITE(161891)), NM(2178), SITE(161892)), Value(0.0), 1)) || less(get(t_106787, NM(2001), SITE(161893)), Value(0.0), 2)) || less(get(t_106787, NM(2008), SITE(161894)), Value(0.0), 2)));
}
// doused 153170
Value w18062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3776), SITE(162249));
}
// sparks 154163
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107359 = c[0]; Value v_107360 = c[1]; 
Value K2_107361 = get(self, NM(1204), SITE(163512)); Value k_107362 = get(v_107360, NM(152), SITE(163513)); Value y_107363 = get(v_107360, NM(8), SITE(163514));
double n3_107364 = 0.0; double mx_107365 = 0.0; double my_107366 = 0.0;
{ double i_107371 = 0.0;
for (; ({ double t254609 = i_107371; less(Value(t254609), lengthOf(K2_107361, SITE(163515)), 0); }); (void)(i_107371 = (i_107371 + 6.0))) {
if (less(element(K2_107361, (i_107371 + 4.0)), Value(0.0), 1)) {
{
double h4_107372 = ({ Value t254610 = element(K2_107361, (i_107371 + 4.0)); (num(t254610) / num(element(K2_107361, (i_107371 + 5.0)))); });
(void)(n3_107364 = (n3_107364 + h4_107372));
(void)(mx_107365 = ({ double t254611 = mx_107365; (t254611 + (num(element(K2_107361, i_107371)) * h4_107372)); }));
(void)(my_107366 = ({ double t254612 = my_107366; (t254612 + (num(element(K2_107361, (i_107371 + 1.0))) * h4_107372)); }));
}
}
} }
if (!truthy(n3_107364)) {
return undefined;
}
Value was_107367 = get(x_107359, NM(468), SITE(163516));
(void)({ const Value t254613 = TX(751); set(x_107359, NM(468), t254613, SITE(163517)); t254613; });
(void)({ const Value t254614 = TX(225); set(x_107359, NM(325), t254614, SITE(163518)); t254614; });
double R6_107368 = (Jmin(2.6, (0.5 + (n3_107364 * 0.06))) * num(k_107362)); Value X_107369 = ({ const Value t254615 = v_107360; ({ const Value t254616[] = {Value(({ double t254617 = mx_107365; (t254617 / n3_107364); }))}; invoke(t254615, NM(481), SITE(163519), t254616, uint32_t(1)); }); }); double Y_107370 = (num(y_107363) - (({ double t254618 = my_107366; (t254618 / n3_107364); }) * num(k_107362)));
if ((R6_107368 > 4.0)) {
{
Value g_107373 = ({ const Value t254619 = x_107359; ({ const Value t254620[] = {X_107369, Value(Y_107370), Value(0.0), X_107369, Value(Y_107370), Value(R6_107368)}; invoke(t254619, NM(44), SITE(163520), t254620, uint32_t(6)); }); }); double a2_107374 = Jmin(0.24, (n3_107364 * 0.012));
(void)({ const Value t254621 = g_107373; ({ const Value t254622[] = {Value(0.0), glue({TX(14074), ({ const Value t254623 = Value(a2_107374); ({ const Value t254624[] = {Value(3.0)}; invoke(t254623, NM(437), SITE(163521), t254624, uint32_t(1)); }); }), TX(22)})}; invoke(t254621, NM(45), SITE(163522), t254622, uint32_t(2)); }); });
(void)({ const Value t254625 = g_107373; ({ const Value t254626[] = {Value(0.4), glue({TX(14075), ({ const Value t254627 = Value((a2_107374 * 0.35)); ({ const Value t254628[] = {Value(3.0)}; invoke(t254627, NM(437), SITE(163523), t254628, uint32_t(1)); }); }), TX(22)})}; invoke(t254625, NM(45), SITE(163524), t254626, uint32_t(2)); }); });
(void)({ const Value t254629 = g_107373; ({ const Value t254630[] = {Value(1.0), TX(14076)}; invoke(t254629, NM(45), SITE(163525), t254630, uint32_t(2)); }); });
(void)({ const Value t254631 = g_107373; set(x_107359, NM(27), t254631, SITE(163526)); t254631; });
(void)({ const Value t254632 = x_107359; ({ const Value t254633[] = {Value((num(X_107369) - R6_107368)), Value((Y_107370 - R6_107368)), Value((2.0 * R6_107368)), Value((2.0 * R6_107368))}; invoke(t254632, NM(46), SITE(163527), t254633, uint32_t(4)); }); });
}
}
{ double c2_107375 = 0.0;
for (; (c2_107375 < 4.0); (c2_107375 = (c2_107375 + 1.0))) {
for (Walk t254635(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t254635.next();) { const Value t254636 = listOf(t254635.now()); Value part3_107376 = element(t254636, 0.0); Value al_107377 = element(t254636, 1.0); Value w_107378 = element(t254636, 2.0);
{
(void)({ const Value t254638 = ({ Value t254637 = G.SPARK_5099; element(t254637, c2_107375); }); set(x_107359, NM(289), t254638, SITE(163528)); t254638; });
(void)({ const Value t254639 = al_107377; set(x_107359, NM(30), t254639, SITE(163529)); t254639; });
(void)({ const double t254641 = ({ double t254640 = (Jmax(0.5, (0.011 * num(k_107362))) * num(w_107378)); (t254640 * (1.0 - (0.1 * c2_107375))); }); set(x_107359, NM(290), Value(t254641), SITE(163530)); t254641; });
(void)({ const Value t254642 = x_107359; invoke(t254642, NM(119), SITE(163531), nullptr, uint32_t(0)); });
{ double i_107379 = 0.0;
for (; ({ double t254644 = i_107379; less(Value(t254644), lengthOf(K2_107361, SITE(163532)), 0); }); (void)(i_107379 = (i_107379 + 6.0))) {
{
if ((!less(element(K2_107361, (i_107379 + 4.0)), Value(0.0), 1) || ({ double t254646 = Jmin(3.0, double(i32(((1.0 - ({ Value t254645 = element(K2_107361, (i_107379 + 4.0)); (num(t254645) / num(element(K2_107361, (i_107379 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t254646 == c2_107375); }))) {
continue;
}
Value X2_107380 = ({ const Value t254647 = v_107360; ({ const Value t254648[] = {element(K2_107361, i_107379)}; invoke(t254647, NM(481), SITE(163533), t254648, uint32_t(1)); }); }); double Y2_107381 = (num(y_107363) - (num(element(K2_107361, (i_107379 + 1.0))) * num(k_107362))); double q2_107382 = (((0.007 + ((0.01 * Jmod(((i_107379 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_107362)) * num(part3_107376));
(void)({ const Value t254649 = x_107359; ({ const Value t254650[] = {X2_107380, Value(Y2_107381)}; invoke(t254649, NM(326), SITE(163534), t254650, uint32_t(2)); }); });
(void)({ const Value t254651 = x_107359; ({ const Value t254652[] = {Value((num(X2_107380) - (({ Value t254653 = element(K2_107361, (i_107379 + 2.0)); (num(t254653) - num(get(self, NM(296), SITE(163535)))); }) * q2_107382))), Value(Jmin(num(y_107363), (Y2_107381 + (num(element(K2_107361, (i_107379 + 3.0))) * q2_107382))))}; invoke(t254651, NM(276), SITE(163536), t254652, uint32_t(2)); }); });
}
} }
(void)({ const Value t254654 = x_107359; invoke(t254654, NM(291), SITE(163537), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t254655 = 1.0; set(x_107359, NM(30), Value(t254655), SITE(163538)); t254655; });
(void)({ const Value t254656 = was_107367; set(x_107359, NM(468), t254656, SITE(163539)); t254656; });
return undefined;
}
// longer2 158041
Value w18460(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108976 = c[0]; Value i_108977 = c[1]; 
return (truthy(({ const Value t259450[] = {i_108977}; call(G.bike_5305, undefined, t259450, uint32_t(1)); })) ? Value(0.0) : ({ const Value t259449[] = {Value(((num(metres_108976) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t259449, uint32_t(3)); }));
}
// paceOf 158129
Value w18470(const Call& c) { Globals& G = *now_; (void)c;     Value b_109001 = c[0]; Value u_109002 = c[1]; 
return (truthy(({ const Value t259473 = ({ const Value t259471 = get(b_109001, NM(3936), SITE(168143)); !truthy(t259471) ? t259471 : Value(!truthy(get(b_109001, NM(143), SITE(168144)))); }); !truthy(t259473) ? t259473 : Value(!({ Value t259472 = get(b_109001, NM(2025), SITE(168145)); less(t259472, Value(G.IDLE3_5315), 1); })); })) ? Value(({ Value t259470 = get(b_109001, NM(296), SITE(168141)); Jmax(num(t259470), (num(u_109002) * 0.97)); })) : get(b_109001, NM(296), SITE(168142)));
}
// count 159421
Value w18583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(169881)), NM(3957), SITE(169882)))) {
{
(void)({ const bool t261030 = true; set(get(self, NM(219), SITE(169883)), NM(3957), Value(t261030), SITE(169884)); t261030; });
({ const Value t261031 = self; const Value t261033 = get(t261031, NM(563), SITE(169885)); const double t261034 = (num(t261033) + 1.0); set(t261031, NM(563), Value(t261034), SITE(169886)); t261034; });
}
}
return undefined;
}
// function 159960
Value w18649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109721 = num(c.fn->held_()[0]); const Value g_109719 = c.fn->held_()[1]; const Value S44_109720 = c.fn->held_()[2];  Value c3_109724 = c[0]; 
return Value((((less(get(c3_109724, NM(110), SITE(170767)), Value(top3_109721), 2) && (!truthy(element(element(G.KIND14_5351, g_109719), 3.0)) || (({ Value t261955 = get(c3_109724, NM(111), SITE(170768)); less(t261955, add(S44_109720, Value(1.0)), 2); }) && ({ Value t261956 = get(c3_109724, NM(111), SITE(170769)); less(t261956, Value((num(S44_109720) - 1.0)), 3); })))) && ({ double t261960 = ({ Value t261959 = get(self, NM(563), SITE(170770)); (num(t261959) - num(({ const Value t261958 = ({ Value t261957 = get(self, NM(3184), SITE(170771)); element(t261957, get(c3_109724, NM(80), SITE(170772))); }); !t261958.none() ? t261958 : Value((-99.0)); }))); }); (t261960 > G.AGAIN2_5358); })) && !truthy(({ const Value t261962 = ({ const Value t261961 = element(get(self, NM(1520), SITE(170773)), g_109719); truthy(t261961) ? t261961 : Value(array()); }); ({ const Value t261963[] = {get(c3_109724, NM(80), SITE(170774))}; invoke(t261962, NM(443), SITE(170775), t261963, uint32_t(1)); }); }))));
}
// hours 160210
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109811 = c[0]; Value a2_109812 = c[1]; Value b_109813 = c[2]; Value t262298 = c[3]; if (t262298.undef()) t262298 = Value(0.25); Value f3_109814 = t262298; 
return Value(({ Value t262301 = ({ const Value t262299[] = {get(e_109811, NM(633), SITE(171119)), Value((num(a2_109812) - num(f3_109814))), a2_109812}; call(G.up3_5365, undefined, t262299, uint32_t(3)); }); (num(t262301) * (1.0 - num(({ const Value t262300[] = {get(e_109811, NM(633), SITE(171120)), b_109813, add(b_109813, f3_109814)}; call(G.up3_5365, undefined, t262300, uint32_t(3)); })))); }));
}
// function 160261
Value w18722(const Call& c) { Globals& G = *now_; (void)c;     Value e_109863 = c[0]; 
return Value(({ double t262684 = (({ Value t262681 = ({ const Value t262678[] = {e_109863, TX(2109), TX(1259), TX(14454)}; call(G.at16_5367, undefined, t262678, uint32_t(4)); }); (num(t262681) * num(({ Value t262680 = ({ double t262679 = (0.7 * num(get(e_109863, NM(502), SITE(171312)))); add(Value(t262679), get(e_109863, NM(426), SITE(171313))); }); add(t262680, Value((0.25 * num(get(e_109863, NM(549), SITE(171314)))))); }))); }) * 0.7); (t262684 * num(add(({ const Value t262682 = e_109863; ({ const Value t262683[] = {Value(50.0), Value(310.0)}; invoke(t262682, NM(652), SITE(171315), t262683, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 160325
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value e_109922 = c[0]; 
return Value((({ Value t263053 = ({ const Value t263050[] = {e_109922, TX(13265), TX(14471), TX(12671), TX(571), TX(14472), TX(11736)}; call(G.at16_5367, undefined, t263050, uint32_t(7)); }); (num(t263053) * num(({ const Value t263051 = e_109922; ({ const Value t263052[] = {Value((-1.0)), Value(4.0)}; invoke(t263051, NM(624), SITE(171492), t263052, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160376
Value w18828(const Call& c) { Globals& G = *now_; (void)c;     Value e_109969 = c[0]; 
return Value((({ double t263461 = ({ Value t263459 = ({ const Value t263457[] = {e_109969, TX(572), TX(513), TX(14490), TX(14461), TX(14489), TX(2111)}; call(G.at16_5367, undefined, t263457, uint32_t(7)); }); (num(t263459) * num(({ const Value t263458[] = {e_109969, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5368, undefined, t263458, uint32_t(4)); }))); }); (t263461 * num(({ const Value t263460[] = {e_109969}; call(G.mild_5371, undefined, t263460, uint32_t(1)); }))); }) * 0.4));
}
// function 160400
Value w18850(const Call& c) { (void)c;     Value e_109991 = c[0]; 
return Value((equal(get(e_109991, NM(647), SITE(171741)), TX(2297)) ? 1.0 : (equal(get(e_109991, NM(647), SITE(171740)), TX(599)) ? 0.7 : 0.0)));
}
// function 160616
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value e_110151 = c[0]; 
return Value((({ Value t264485 = ({ const Value t264476 = e_110151; ({ const Value t264477[] = {TX(600), TX(2057)}; invoke(t264476, NM(81), SITE(172201), t264477, uint32_t(2)); }); }); (num(t264485) * ({ double t264484 = ({ Value t264480 = ({ const Value t264478[] = {get(e_110151, NM(633), SITE(172202)), Value(5.7), Value(5.95)}; call(G.up4_5387, undefined, t264478, uint32_t(3)); }); (num(t264480) * (1.0 - num(({ const Value t264479[] = {get(e_110151, NM(633), SITE(172203)), Value(6.4), Value(6.7)}; call(G.up4_5387, undefined, t264479, uint32_t(3)); })))); }); (t264484 + ({ Value t264483 = ({ const Value t264481[] = {get(e_110151, NM(633), SITE(172204)), Value(17.2), Value(17.5)}; call(G.up4_5387, undefined, t264481, uint32_t(3)); }); (num(t264483) * (1.0 - num(({ const Value t264482[] = {get(e_110151, NM(633), SITE(172205)), Value(18.6), Value(18.9)}; call(G.up4_5387, undefined, t264482, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 160630
Value w19015(const Call& c) { (void)c;     Value e_110164 = c[0]; 
return Value((({ Value t264566 = ({ Value t264563 = ({ Value t264562 = get(e_110164, NM(549), SITE(172245)); add(t264562, Value((0.5 * num(get(e_110164, NM(426), SITE(172246)))))); }); add(t264563, Value((0.5 * num(get(e_110164, NM(4086), SITE(172247)))))); }); (num(t264566) * num(({ const Value t264564 = e_110164; ({ const Value t264565[] = {TX(14457)}; invoke(t264564, NM(81), SITE(172248), t264565, uint32_t(1)); }); }))); }) * 0.8));
}
// function 160642
Value w19040(const Call& c) { (void)c;     Value e_110189 = c[0]; 
return ({ const Value t264761 = e_110189; ({ const Value t264762[] = {TX(618)}; invoke(t264761, NM(81), SITE(172356), t264762, uint32_t(1)); }); });
}
// shape 161995
Value w19205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110779 = ({ Value t267038 = G.HORN_5407; element(t267038, ({ const Value t267037 = get(self, NM(104), SITE(174531)); truthy(t267037) ? t267037 : TX(49); })); }); double n3_110780 = 1025.0; Value w_110781 = ({ const Value t267039[] = {Value(n3_110780)}; construct(global(NM(205), SITE(174532)), t267039, uint32_t(1)); });
(void)({ const Value t267040 = get(self, NM(104), SITE(174533)); set(self, NM(4144), t267040, SITE(174534)); t267040; });
{ double i_110782 = 0.0;
for (; (i_110782 < n3_110780); (i_110782 = (i_110782 + 1.0))) {
{
double x_110783 = (((i_110782 / (n3_110780 - 1.0)) * 2.0) - 1.0);
(void)({ double t267044 = i_110782; ({ const double t267043 = ({ double t267042 = std::tanh((num(get(h4_110779, NM(2009), SITE(174535))) * (x_110783 + ((0.12 * x_110783) * x_110783)))); (t267042 / std::tanh(num(get(h4_110779, NM(2009), SITE(174536))))); }); put(w_110781, Value(t267044), Value(t267043)); t267043; }); });
}
} }
(void)({ const Value t267045 = w_110781; set(get(self, NM(203), SITE(174537)), NM(722), t267045, SITE(174538)); t267045; });
(void)({ Value t267047 = get(get(self, NM(4149), SITE(174540)), NM(4068), SITE(174541)); ({ const Value t267046 = get(h4_110779, NM(319), SITE(174539)); set(t267047, NM(114), t267046, SITE(174542)); t267046; }); });
(void)({ Value t267049 = get(get(self, NM(4150), SITE(174544)), NM(4068), SITE(174545)); ({ const double t267048 = (num(get(h4_110779, NM(319), SITE(174543))) * 0.8); set(t267049, NM(114), Value(t267048), SITE(174546)); t267048; }); });
(void)({ Value t267051 = get(get(self, NM(4145), SITE(174548)), NM(4068), SITE(174549)); ({ const double t267050 = (num(get(h4_110779, NM(319), SITE(174547))) * 1.3); set(t267051, NM(114), Value(t267050), SITE(174550)); t267050; }); });
(void)({ Value t267053 = get(get(self, NM(4152), SITE(174552)), NM(4068), SITE(174553)); ({ const Value t267052 = element(get(h4_110779, NM(58), SITE(174551)), 0.0); set(t267053, NM(114), t267052, SITE(174554)); t267052; }); });
(void)({ Value t267055 = get(get(self, NM(4152), SITE(174556)), NM(886), SITE(174557)); ({ const Value t267054 = element(get(h4_110779, NM(58), SITE(174555)), 1.0); set(t267055, NM(114), t267054, SITE(174558)); t267054; }); });
(void)({ Value t267057 = get(get(self, NM(4153), SITE(174560)), NM(4068), SITE(174561)); ({ const Value t267056 = get(h4_110779, NM(320), SITE(174559)); set(t267057, NM(114), t267056, SITE(174562)); t267056; }); });
(void)({ Value t267059 = get(get(self, NM(4154), SITE(174564)), NM(4068), SITE(174565)); ({ const double t267058 = (num(get(h4_110779, NM(320), SITE(174563))) * 1.15); set(t267059, NM(114), Value(t267058), SITE(174566)); t267058; }); });
(void)({ Value t267061 = get(get(self, NM(4098), SITE(174568)), NM(886), SITE(174569)); ({ const double t267060 = (num(get(h4_110779, NM(4098), SITE(174567))) * 2.0); set(t267061, NM(114), Value(t267060), SITE(174570)); t267060; }); });
return undefined;
}
// function 162839
Value w19304(const Call& c) { (void)c;     Value e_111197 = c[0]; 
return ({ const Value t268360 = global(NM(2510), SITE(175715)); ({ const Value t268361[] = {TX(14560), e_111197}; invoke(t268360, NM(32), SITE(175716), t268361, uint32_t(2)); }); });
}
// function 163379
Value w19404(const Call& c) { (void)c;   const Value l_111481 = c.fn->held_()[0];  Value n3_111487 = c[0]; 
return ({ const Value t269171 = l_111481; ({ const Value t269172[] = {Value(function(w19405, "", 3, {n3_111487}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269171, NM(132), SITE(176485), t269172, uint32_t(2)); }); });
}
// function 163379
Value w19405(const Call& c) { (void)c;   const Value n3_111487 = c.fn->held_()[0];  Value m3_111488 = c[0]; Value kw_111489 = c[1]; Value i_111490 = c[2]; 
Value v_111491 = (truthy(n3_111487) ? Value(({ double t269173 = ((num(kw_111489) * 30000.0) / M_PI); (t269173 / (num(i_111490) * 100.0)); })) : kw_111489);
return ((less(i_111490, Value(3.0), 1) && less(v_111491, element(m3_111488, 1.0), 1)) ? listed({Value((num(i_111490) * 100.0)), v_111491}) : m3_111488);
}
// lie 164414
Value w19469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111911 = c[0]; Value pos_111912 = c[1]; 
if (truthy(get(self, NM(4191), SITE(177570)))) {
(void)({ const Value t270606 = get(self, NM(4191), SITE(177571)); set(w_111911, NM(1903), t270606, SITE(177572)); t270606; });
} else {
(void)eraseName(w_111911, NM(1903));
}
(void)({ const Value t270609 = (truthy(get(self, NM(4190), SITE(177574))) ? ({ const Value t270607 = self; ({ const Value t270608[] = {w_111911}; invoke(t270607, NM(1427), SITE(177573), t270608, uint32_t(1)); }); }) : null); set(w_111911, NM(1197), t270609, SITE(177575)); t270609; });
Value id_111913 = ({ const Value t270610 = get(self, NM(4191), SITE(177576)); truthy(t270610) ? t270610 : TX(2); });
return Value((Jround((num(({ Value t270612 = f4494(w_111911, pos_111912, ({ const Value t270611[] = {w_111911}; call(G.siteOf_4415, undefined, t270611, uint32_t(1)); })); add(t270612, Value((equal(id_111913, TX(3336)) ? 300.0 : (equal(id_111913, TX(3654)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// bayOf 165688
Value w19616(const Call& c) { Globals& G = *now_; (void)c;     Value land3_112686 = c[0]; Value i_112687 = c[1]; 
if (!equal(get(i_112687, NM(83), SITE(178934)), TX(54))) {
return Value(0.0);
}
const Value t272177 = listOf(({ const Value t272176[] = {land3_112686, i_112687}; call(G.reachOf_1257, undefined, t272176, uint32_t(2)); })); Value a2_112688 = element(t272177, 0.0); Value b_112689 = element(t272177, 1.0);
double x_112690 = 1000000000.0;
{ double q2_112691 = 0.0;
for (; ({ double t272179 = q2_112691; less(Value(t272179), get(G.STOP_1423, NM(1099), SITE(178935)), 0); }); (q2_112691 = (q2_112691 + 1.0))) {
{
double e_112692 = ({ Value t272181 = ({ const Value t272180[] = {i_112687, Value(q2_112691)}; call(G.dockAt_1429, undefined, t272180, uint32_t(2)); }); (num(t272181) - num(get(i_112687, NM(103), SITE(178936)))); });
if (((less(Value(e_112692), a2_112688, 3) && less(Value(e_112692), b_112689, 2)) && (std::fabs(e_112692) < std::fabs(x_112690)))) {
(void)(x_112690 = e_112692);
}
}
} }
return Value(((x_112690 < 100000000.0) ? x_112690 : 0.0));
}
// clear 166214
Value w19653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272842 = false; set(self, NM(220), Value(t272842), SITE(179638)); t272842; });
(void)({ const double t272843 = 0.0; set(self, NM(129), Value(t272843), SITE(179639)); t272843; });
(void)({ const double t272844 = 0.0; set(self, NM(127), Value(t272844), SITE(179640)); t272844; });
(void)({ const double t272845 = 0.0; set(self, NM(532), Value(t272845), SITE(179641)); t272845; });
(void)({ const double t272846 = 0.0; set(self, NM(1316), Value(t272846), SITE(179642)); t272846; });
(void)({ const double t272847 = 0.0; set(self, NM(1521), Value(t272847), SITE(179643)); t272847; });
(void)({ const Value t272848 = ({ 0.0; undefined; }); set(self, NM(1313), t272848, SITE(179644)); t272848; });
return undefined;
}
// one11 166486
Value f19674(Value k_112993, Value kind3_112994, Value coat3_112995, Value q2_112996, Value P15_112990, Value dt_112988, Value out10_112991) { Globals& G = *now_; 
Value p_112997 = ({ const Value t273214 = P15_112990; ({ const Value t273215[] = {k_112993}; invoke(t273214, NM(75), SITE(179981), t273215, uint32_t(1)); }); });
if (!truthy(p_112997)) {
{
if ((((!less(get(q2_112996, NM(1184), SITE(179982)), Value(0.35), 1) && !less(get(q2_112996, NM(4210), SITE(179983)), Value(0.02), 1)) && !truthy(get(q2_112996, NM(1326), SITE(179984)))) && !truthy(get(q2_112996, NM(3841), SITE(179985))))) {
return undefined;
}
Value A3_112998 = ({ const Value t273216 = element(G.ART2_708, kind3_112994); truthy(t273216) ? t273216 : element(G.ART2_708, 21.0); }); double m3_112999 = (num(({ Value t273217 = get(A3_112998, NM(166), SITE(179986)); add(t273217, get(A3_112998, NM(394), SITE(179987))); })) / 2.0);
(void)({ const Value t273218 = P15_112990; ({ const Value t273219[] = {k_112993, (p_112997 = ({ const Value t273220[] = {made(SHAPE(2710), {lengthOf(A3_112998, SITE(179988)), ({ const Value t273221 = get(A3_112998, NM(42), SITE(179989)); truthy(t273221) ? t273221 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112998, SITE(179990))) * 0.1)))), Value((num(get(({ const Value t273222 = get(A3_112998, NM(236), SITE(179991)); ({ const Value t273223[] = {Value((-1.0))}; invoke(t273222, NM(81), SITE(179992), t273223, uint32_t(1)); }); }), NM(7), SITE(179993))) - m3_112999)), Value((num(get(element(get(A3_112998, NM(236), SITE(179994)), 0.0), NM(7), SITE(179995))) - m3_112999)), (truthy(({ const Value t273224 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t273225[] = {kind3_112994}; invoke(t273224, NM(443), SITE(179996), t273225, uint32_t(1)); }); })) ? TX(776) : TX(2744)), coat3_112995})}; construct(G.Plume_5537, t273220, uint32_t(1)); }))}; invoke(t273218, NM(76), SITE(179997), t273219, uint32_t(2)); }); });
}
}
(void)({ const Value t273226 = p_112997; ({ const Value t273227[] = {dt_112988, q2_112996}; invoke(t273226, NM(655), SITE(179998), t273227, uint32_t(2)); }); });
if (truthy(get(p_112997, NM(1141), SITE(179999)))) {
(void)({ const Value t273228 = out10_112991; ({ const Value t273229[] = {p_112997}; invoke(t273228, NM(2), SITE(180000), t273229, uint32_t(1)); }); });
}
return undefined;
}
// function 166871
Value w19710(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113146 = c.fn->held_()[0];  Value s2_113147 = c[0]; Value v_113148 = c[1]; Value st6_113149 = c[2]; Value N8_113150 = c[3]; 
if (truthy(({ const Value t273683 = get(get(self, NM(150), SITE(180474)), NM(710), SITE(180475)); !truthy(t273683) ? t273683 : Value(!truthy(get(get(self, NM(3870), SITE(180476)), NM(2540), SITE(180477)))); }))) {
(void)({ const Value t273684 = self; ({ const Value t273685[] = {s2_113147, v_113148, N8_113150}; invoke(t273684, NM(2171), SITE(180478), t273685, uint32_t(3)); }); });
}
return get(T6_113146, NM(143), SITE(180479));
}
// stands 167057
Value w19720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value O2_113220 = c[0]; Value T6_113221 = c[1]; Value mir2_113222 = c[2]; Value a2_113223 = c[3]; Value b_113224 = c[4]; 
Value l_113225 = ({ const Value t273870 = O2_113220; ({ const Value t273871[] = {T6_113221, mir2_113222, a2_113223, b_113224}; invoke(t273870, NM(1196), SITE(180653), t273871, uint32_t(4)); }); }); Value i_113226 = ({ Value t273873; t273873 = ({ const Value t273874 = get(get(self, NM(3870), SITE(180654)), NM(1107), SITE(180655)); if (t273874.none()) goto L273872; get(t273874, NM(81), SITE(180656)); }); L273872: t273873; });
if (truthy(({ const Value t273877 = ({ const Value t273876 = ({ const bool t273875 = !truthy(i_113226); t273875 ? Value(t273875) : get(get(self, NM(3870), SITE(180657)), NM(2540), SITE(180658)); }); truthy(t273876) ? t273876 : Value(less(b_113224, Value((num(get(i_113226, NM(103), SITE(180659))) - 120.0)), 0)); }); truthy(t273877) ? t273877 : Value(less(a2_113223, add(get(i_113226, NM(103), SITE(180660)), Value(120.0)), 1)); }))) {
return l_113225;
}

if (!equal(get(self, NM(4219), SITE(180661)), i_113226)) {
{
(void)({ const Value t273878 = i_113226; set(self, NM(4219), t273878, SITE(180662)); t273878; });
(void)({ const Value t273879 = Value(array()); set(self, NM(4220), t273879, SITE(180663)); t273879; });
for (Walk t273880(({ const Value t273882[] = {get(i_113226, NM(83), SITE(180665)), Value(0.0), get(get(get(self, NM(3870), SITE(180666)), NM(515), SITE(180667)), NM(104), SITE(180668))}; call(G.solidAt_1773, undefined, t273882, uint32_t(3)); })); t273880.next();) { const Value t273881 = t273880.now(); needObject(t273881); Value B14_113232 = get(t273881, NM(488), SITE(180664));
if (truthy(B14_113232)) {
(void)({ const Value t273883 = get(self, NM(4220), SITE(180669)); ({ const Value t273884[] = {listed({get(B14_113232, NM(7), SITE(180670)), get(B14_113232, NM(60), SITE(180671)), get(B14_113232, NM(8), SITE(180672)), get(B14_113232, NM(129), SITE(180673))})}; invoke(t273883, NM(2), SITE(180674), t273884, uint32_t(1)); }); });
}
}
for (Walk t273885(({ const Value t273886[] = {i_113226}; call(G.yardLamps_1755, undefined, t273886, uint32_t(1)); })); t273885.next();) { Value e_113233 = t273885.now();
(void)({ const Value t273887 = get(self, NM(4220), SITE(180675)); ({ const Value t273888[] = {listed({get(e_113233, NM(779), SITE(180676)), Value(0.1), Value((30.0 - num(get(e_113233, NM(522), SITE(180677))))), Value(0.12)})}; invoke(t273887, NM(2), SITE(180678), t273888, uint32_t(1)); }); });
}
if (equal(get(i_113226, NM(83), SITE(180679)), TX(54))) {
(void)({ const Value t273889 = get(self, NM(4220), SITE(180680)); ({ const Value t273890[] = {listed({Value(0.0), Value(24.0), Value(34.0), Value(6.6)})}; invoke(t273889, NM(2), SITE(180681), t273890, uint32_t(1)); }); });
} else {
(void)({ const Value t273891 = get(self, NM(4220), SITE(180682)); ({ const Value t273892[] = {listed({get(G.WC_2131, NM(58), SITE(180683)), Value(3.3), add(get(G.WC_2131, NM(522), SITE(180684)), Value(1.6)), Value(1.7)})}; invoke(t273891, NM(2), SITE(180685), t273892, uint32_t(1)); }); });
}
}
}
for (Walk t273893(get(self, NM(4220), SITE(180686))); t273893.next();) { const Value t273894 = listOf(t273893.now()); Value d_113234 = element(t273894, 0.0); Value n3_113235 = element(t273894, 1.0); Value o_113236 = element(t273894, 2.0); Value w_113237 = element(t273894, 3.0);
(void)({ double t273895 = (num(add(get(i_113226, NM(103), SITE(180687)), d_113234)) - num(n3_113235)); f19721(t273895, add(add(get(i_113226, NM(103), SITE(180688)), d_113234), n3_113235), o_113236, w_113237, a2_113223, b_113224, l_113225); });
}
for (Walk t273896(({ const Value t273902 = ({ Value t273898; t273898 = ({ const Value t273900 = get(({ const Value t273899[] = {get(get(self, NM(3870), SITE(180689)), NM(515), SITE(180690))}; call(G.liveOf_2693, undefined, t273899, uint32_t(1)); }), NM(1524), SITE(180691)); if (t273900.none()) goto L273897; const Value t273901 = get(t273900, NM(1195), SITE(180692)); if (t273901.none()) goto L273897; call(t273901, t273900, nullptr, uint32_t(0)); }); L273897: t273898; }); truthy(t273902) ? t273902 : Value(array()); })); t273896.next();) { Value g_113238 = t273896.now();
(void)({ double t273905 = ({ Value t273903 = get(get(g_113238, NM(488), SITE(180693)), NM(7), SITE(180694)); (num(t273903) - num(get(get(g_113238, NM(488), SITE(180695)), NM(60), SITE(180696)))); }); Value t273906 = ({ Value t273904 = get(get(g_113238, NM(488), SITE(180697)), NM(7), SITE(180698)); add(t273904, get(get(g_113238, NM(488), SITE(180699)), NM(60), SITE(180700))); }); Value t273907 = get(get(g_113238, NM(488), SITE(180701)), NM(8), SITE(180702)); f19721(t273905, t273906, t273907, get(get(g_113238, NM(488), SITE(180703)), NM(129), SITE(180704)), a2_113223, b_113224, l_113225); });
}
return l_113225;
}
// say6 167576
Value w19757(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_113472 = c.fn->held_()[0];  Value k_113486 = c[0]; Value x_113487 = c[1]; Value t274918 = c[2]; if (t274918.undef()) t274918 = Value(0.0); Value near14_113488 = t274918; 
Value w_113489 = element(get(self, NM(2253), SITE(181588)), k_113486);
if (((equal(w_113489, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_113489) - num(x_113487)))), near14_113488, 1)) || (equal(x_113487, Value(0.0)) && !equal(w_113489, Value(0.0))))) {
{
(void)({ const Value t274919 = x_113487; put(get(self, NM(2253), SITE(181589)), k_113486, t274919); t274919; });
(void)({ const Value t274920[] = {k_113486, x_113487}; call(send2_113472, undefined, t274920, uint32_t(2)); });
}
}
return undefined;
}
// lefty 168034
Value w19801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1850), SITE(182133))) && !!truthy(get(self, NM(515), SITE(182134)))) && equal(get(get(get(self, NM(515), SITE(182135)), NM(104), SITE(182136)), NM(271), SITE(182137)), TX(13))) && !truthy(get(get(self, NM(515), SITE(182138)), NM(457), SITE(182139)))));
}
// function 169595
Value w19961(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114349 = c[0]; 
if (truthy(get(self, NM(4038), SITE(185018)))) {
{
(void)({ const Value t277891 = e_114349; invoke(t277891, NM(3917), SITE(185019), nullptr, uint32_t(0)); });
(void)({ const Value t277892 = e_114349; invoke(t277892, NM(2574), SITE(185020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// key 169656
Value w19975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114370 = c[0]; 
if (equal(k_114370, TX(14262))) {
(void)({ const Value t277940 = self; invoke(t277940, NM(1064), SITE(185084), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2140), SITE(185085)), Value(0.0)) && equal(get(self, NM(1230), SITE(185086)), TX(14843))) && (equal(k_114370, TX(14844)) || equal(k_114370, TX(14845))))) {
(void)({ const Value t277941 = self; ({ const Value t277942[] = {Value((equal(k_114370, TX(14844)) ? (-1.0) : 1.0))}; invoke(t277941, NM(2625), SITE(185087), t277942, uint32_t(1)); }); });
} else {
if ((equal(k_114370, TX(14846)) || equal(k_114370, TX(14847)))) {
(void)({ const Value t277943 = self; ({ const Value t277944[] = {Value(1.0)}; invoke(t277943, NM(610), SITE(185088), t277944, uint32_t(1)); }); });
} else {
if ((equal(k_114370, TX(14848)) || equal(k_114370, TX(14849)))) {
(void)({ const Value t277945 = self; ({ const Value t277946[] = {Value((-1.0))}; invoke(t277945, NM(610), SITE(185089), t277946, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 169824
Value w19989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_114420 = c[0]; 
Value c2_114421 = get(self, NM(186), SITE(185332)); Value x_114422 = get(self, NM(1401), SITE(185333)); Value w_114423 = get(c2_114421, NM(3865), SITE(185334)); Value h4_114424 = get(c2_114421, NM(3907), SITE(185335)); double d_114425 = Jmin(2.5, num(({ const Value t278164 = global(NM(422), SITE(185336)); truthy(t278164) ? t278164 : Value(1.0); })));
if ((!truthy(w_114423) || !truthy(h4_114424))) {
return undefined;
}
double W9_114426 = Jround((num(w_114423) * d_114425)); double H7_114427 = Jround((num(h4_114424) * d_114425));
if ((!equal(get(c2_114421, NM(29), SITE(185337)), Value(W9_114426)) || !equal(get(c2_114421, NM(42), SITE(185338)), Value(H7_114427)))) {
{
(void)({ const double t278165 = W9_114426; set(c2_114421, NM(29), Value(t278165), SITE(185339)); t278165; });
(void)({ const double t278166 = H7_114427; set(c2_114421, NM(42), Value(t278166), SITE(185340)); t278166; });
(void)({ const Value t278167 = null; set(self, NM(127), t278167, SITE(185341)); t278167; });
}
}
bool flat12_114428 = less(w_114423, h4_114424, 1); double vx_114429 = (flat12_114428 ? (num(w_114423) * 0.33) : (num(w_114423) / 2.0)); double hy2_114430 = (flat12_114428 ? (num(h4_114424) * 0.47) : (num(h4_114424) * 0.585)); double foot8_114431 = (flat12_114428 ? (num(h4_114424) * 0.84) : (num(h4_114424) * 0.925)); double cw_114432 = (flat12_114428 ? Jmin(150.0, (num(h4_114424) * 0.33)) : ({ double t278168 = (num(w_114423) * 0.31); Jmin(t278168, (num(h4_114424) * 0.27)); })); double F6_114433 = 420.0; double Z7_114434 = 6.0; double high4_114435 = (((foot8_114431 - hy2_114430) * 1.9) / cw_114432); Value S44_114436 = get(self, NM(762), SITE(185342)); double bend4_114437 = ({ double t278169 = (0.0011 * std::sin((num(S44_114436) / 310.0))); (t278169 + (0.0007 * std::sin(((num(S44_114436) / 117.0) + 1.0)))); });
(void)({ const Value t278170 = x_114422; ({ const Value t278171[] = {Value(d_114425), Value(0.0), Value(0.0), Value(d_114425), Value(0.0), Value(0.0)}; invoke(t278170, NM(118), SITE(185343), t278171, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(185344)))) {
(void)({ const Value t278174 = ({ const Value t278172 = self; ({ const Value t278173[] = {x_114422, w_114423, h4_114424, Value(hy2_114430), Value(vx_114429)}; invoke(t278172, NM(4299), SITE(185345), t278173, uint32_t(5)); }); }); set(self, NM(127), t278174, SITE(185346)); t278174; });
}
Value g_114438 = get(self, NM(127), SITE(185347)); double K2_114439 = ((cw_114432 / 1.9) * Z7_114434); double me_114440 = ((num(get(self, NM(7), SITE(185348))) - 1.0) * 3.6); double eye5_114441 = (me_114440 * 0.6);
(void)({ const Value t278175 = get(g_114438, NM(544), SITE(185349)); set(x_114422, NM(27), t278175, SITE(185350)); t278175; });
(void)({ const Value t278176 = x_114422; ({ const Value t278177[] = {Value(0.0), Value(0.0), w_114423, Value((hy2_114430 + 1.0))}; invoke(t278176, NM(46), SITE(185351), t278177, uint32_t(4)); }); });
(void)({ const Value t278178 = get(g_114438, NM(501), SITE(185352)); set(x_114422, NM(27), t278178, SITE(185353)); t278178; });
(void)({ const Value t278179 = x_114422; ({ const Value t278180[] = {Value(0.0), Value(0.0), w_114423, Value((hy2_114430 + 1.0))}; invoke(t278179, NM(46), SITE(185354), t278180, uint32_t(4)); }); });
(void)({ const Value t278181 = self; const Value t278183 = get(t278181, NM(152), SITE(185355)); const Value t278184 = add(t278183, Value((((bend4_114437 * 33.0) * num(get(self, NM(2649), SITE(185356)))) * 420.0))); set(t278181, NM(152), t278184, SITE(185357)); t278184; });
{ double r4_114454 = 0.0;
for (; (r4_114454 < 3.0); (r4_114454 = (r4_114454 + 1.0))) {
{
double a2_114455 = (num(({ Value t278186 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t278186, r4_114454); })) * (flat12_114428 ? 1.1 : 1.0)); double off3_114456 = ({ double t278191 = ({ double t278189 = ({ Value t278188 = get(self, NM(152), SITE(185358)); (num(t278188) * num(({ Value t278187 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t278187, r4_114454); }))); }); (t278189 + (r4_114454 * 400.0)); }); (t278191 + (eye5_114441 * num(({ Value t278190 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t278190, r4_114454); })))); });
(void)({ const Value t278193 = ({ Value t278192 = get(g_114438, NM(1469), SITE(185359)); element(t278192, r4_114454); }); set(x_114422, NM(27), t278193, SITE(185360)); t278193; });
(void)({ const Value t278194 = x_114422; invoke(t278194, NM(119), SITE(185361), nullptr, uint32_t(0)); });
(void)({ const Value t278195 = x_114422; ({ const Value t278196[] = {Value(0.0), Value((hy2_114430 + 1.0))}; invoke(t278195, NM(326), SITE(185362), t278196, uint32_t(2)); }); });
{ double i_114457 = 0.0;
for (; (i_114457 <= 44.0); (i_114457 = (i_114457 + 1.0))) {
{
double p_114458 = ((i_114457 * num(w_114423)) / 44.0); double u_114459 = ((p_114458 + off3_114456) / num(({ Value t278198 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t278198, r4_114454); })));
(void)({ const Value t278199 = x_114422; ({ const Value t278200[] = {Value(p_114458), Value((hy2_114430 - (a2_114455 * ({ double t278201 = ((0.55 + (0.3 * std::sin(u_114459))) + (0.22 * std::sin(((u_114459 * 2.3) + r4_114454)))); (t278201 + (0.12 * std::fabs(std::sin(((u_114459 * 4.1) + (2.0 * r4_114454)))))); }))))}; invoke(t278199, NM(276), SITE(185363), t278200, uint32_t(2)); }); });
}
} }
(void)({ const Value t278202 = x_114422; ({ const Value t278203[] = {w_114423, Value((hy2_114430 + 1.0))}; invoke(t278202, NM(276), SITE(185364), t278203, uint32_t(2)); }); });
(void)({ const Value t278204 = x_114422; invoke(t278204, NM(204), SITE(185365), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t278205 = get(g_114438, NM(104), SITE(185366)); set(x_114422, NM(27), t278205, SITE(185367)); t278205; });
(void)({ const Value t278206 = x_114422; ({ const Value t278207[] = {Value(0.0), Value(hy2_114430), w_114423, Value((num(h4_114424) - hy2_114430))}; invoke(t278206, NM(46), SITE(185368), t278207, uint32_t(4)); }); });
Value ZS_114444 = get(self, NM(4300), SITE(185369));

(void)f19993((-60.0), (-6.6), 9.0, 18.0, get(g_114438, NM(1415), SITE(185370)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993(6.6, 60.0, 9.0, 18.0, get(g_114438, NM(1415), SITE(185371)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-6.6), 6.6, get(g_114438, NM(915), SITE(185372)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-6.0), 6.0, get(g_114438, NM(670), SITE(185373)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993((-5.4), 5.4, 11.0, 37.0, TX(14871), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-5.55), (-5.38), get(g_114438, NM(49), SITE(185374)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992(5.38, 5.55, get(g_114438, NM(49), SITE(185375)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993((-1.88), (-1.72), 4.0, 12.0, get(g_114438, NM(49), SITE(185376)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993(1.72, 1.88, 4.0, 12.0, get(g_114438, NM(49), SITE(185377)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
for (Walk t278208(listed({Value((-1.0)), Value(1.0)})); t278208.next();) { Value s2_114475 = t278208.now();
{

{ double i_114484 = std::floor((num(add(S44_114436, Value(230.0))) / 13.0));
for (; ({ double t278210 = (i_114484 * 13.0); less(Value(t278210), add(S44_114436, Value(3.0)), 1); }); (i_114484 = (i_114484 - 1.0))) {
{
double z_114485 = ((i_114484 * 13.0) - num(S44_114436)); double j_114486 = Jmod(({ double t278211 = (i_114484 * 37.0); (t278211 + (less(s2_114475, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_114487 = (num(s2_114475) * (10.5 + (j_114486 * 1.15))); double u_114488 = (K2_114439 / z_114485); Value a2_114489 = ({ const Value t278212[] = {Value(((230.0 - z_114485) / 70.0))}; call(G.clamp39_5612, undefined, t278212, uint32_t(1)); }); double tall2_114490 = (5.0 + (Jmod(j_114486, 5.0) * 1.1)); double q2_114491 = f19990(o_114487, Value(z_114485), vx_114429, eye5_114441, bend4_114437, K2_114439); double y2_114492 = f19991(Value(z_114485), hy2_114430, high4_114435, K2_114439);
if (((q2_114491 < ((-tall2_114490) * u_114488)) || less(Value(q2_114491), add(w_114423, Value((tall2_114490 * u_114488))), 1))) {
continue;
}
(void)({ const Value t278213 = a2_114489; set(x_114422, NM(30), t278213, SITE(185378)); t278213; });
(void)({ const Value t278214 = element(get(g_114438, NM(500), SITE(185379)), Jmod(j_114486, 3.0)); set(x_114422, NM(27), t278214, SITE(185380)); t278214; });
(void)({ const Value t278215 = x_114422; invoke(t278215, NM(119), SITE(185381), nullptr, uint32_t(0)); });
{ double k2_114493 = 0.0;
for (; (k2_114493 < 3.0); (k2_114493 = (k2_114493 + 1.0))) {
{
double b_114494 = (y2_114492 - ((tall2_114490 * u_114488) * (0.14 + (k2_114493 * 0.25)))); double e_114495 = ((tall2_114490 * u_114488) * (0.24 - (k2_114493 * 0.055)));
(void)({ const Value t278217 = x_114422; ({ const Value t278218[] = {Value((q2_114491 - e_114495)), Value(b_114494)}; invoke(t278217, NM(326), SITE(185382), t278218, uint32_t(2)); }); });
(void)({ const Value t278219 = x_114422; ({ const Value t278220[] = {Value(q2_114491), Value((b_114494 - ((tall2_114490 * u_114488) * 0.42)))}; invoke(t278219, NM(276), SITE(185383), t278220, uint32_t(2)); }); });
(void)({ const Value t278221 = x_114422; ({ const Value t278222[] = {Value((q2_114491 + e_114495)), Value(b_114494)}; invoke(t278221, NM(276), SITE(185384), t278222, uint32_t(2)); }); });
}
} }
(void)({ const Value t278223 = x_114422; invoke(t278223, NM(204), SITE(185385), nullptr, uint32_t(0)); });
(void)({ const Value t278224 = x_114422; ({ const Value t278225[] = {Value((q2_114491 - (0.12 * u_114488))), Value((y2_114492 - ((tall2_114490 * u_114488) * 0.16))), Value((0.24 * u_114488)), Value(((tall2_114490 * u_114488) * 0.17))}; invoke(t278224, NM(46), SITE(185386), t278225, uint32_t(4)); }); });
}
} }
(void)({ const double t278226 = 1.0; set(x_114422, NM(30), Value(t278226), SITE(185387)); t278226; });
(void)({ const Value t278227 = TX(14872); set(x_114422, NM(27), t278227, SITE(185388)); t278227; });
(void)({ const Value t278228 = x_114422; invoke(t278228, NM(119), SITE(185389), nullptr, uint32_t(0)); });
{ double i_114496 = std::ceil((num(add(S44_114436, Value(2.0))) / 4.0));
for (; (((i_114496 * 4.0) - num(S44_114436)) < 90.0); (i_114496 = (i_114496 + 1.0))) {
{
double z_114497 = ((i_114496 * 4.0) - num(S44_114436)); double u_114498 = (K2_114439 / z_114497);
(void)({ const Value t278230 = x_114422; ({ const Value t278231[] = {Value((f19990((num(s2_114475) * 7.18), Value(z_114497), vx_114429, eye5_114441, bend4_114437, K2_114439) - (0.05 * u_114498))), Value((f19991(Value(z_114497), hy2_114430, high4_114435, K2_114439) - (0.7 * u_114498))), Value((0.1 * u_114498)), Value((0.7 * u_114498))}; invoke(t278230, NM(120), SITE(185390), t278231, uint32_t(4)); }); });
}
} }
(void)({ const Value t278232 = x_114422; invoke(t278232, NM(204), SITE(185391), nullptr, uint32_t(0)); });
(void)f19994(0.45, 0.78, TX(14873), x_114422, ZS_114444, K2_114439, s2_114475, hy2_114430, high4_114435, vx_114429, eye5_114441, bend4_114437);
(void)f19994(0.7, 0.78, TX(1838), x_114422, ZS_114444, K2_114439, s2_114475, hy2_114430, high4_114435, vx_114429, eye5_114441, bend4_114437);
(void)({ const Value t278233 = TX(14874); set(x_114422, NM(27), t278233, SITE(185392)); t278233; });
(void)({ const Value t278234 = x_114422; invoke(t278234, NM(119), SITE(185393), nullptr, uint32_t(0)); });
{ double i_114499 = std::ceil((num(add(S44_114436, Value(4.0))) / 25.0));
for (; (((i_114499 * 25.0) - num(S44_114436)) < 170.0); (i_114499 = (i_114499 + 1.0))) {
{
double z_114500 = ((i_114499 * 25.0) - num(S44_114436)); double u_114501 = (K2_114439 / z_114500); double r4_114502 = Jmax(0.7, (0.07 * u_114501));
(void)({ const Value t278236 = x_114422; ({ const Value t278237[] = {Value((f19990((num(s2_114475) * 6.9), Value(z_114500), vx_114429, eye5_114441, bend4_114437, K2_114439) - r4_114502)), Value(((f19991(Value(z_114500), hy2_114430, high4_114435, K2_114439) - (0.95 * u_114501)) - r4_114502)), Value((2.0 * r4_114502)), Value((2.0 * r4_114502))}; invoke(t278236, NM(120), SITE(185394), t278237, uint32_t(4)); }); });
}
} }
(void)({ const Value t278238 = x_114422; invoke(t278238, NM(204), SITE(185395), nullptr, uint32_t(0)); });
}
}
double cx_114447 = f19990(me_114440, Value(Z7_114434), vx_114429, eye5_114441, bend4_114437, K2_114439); Value k_114448 = get(self, NM(1146), SITE(185396)); double y_114449 = f19991(Value(Z7_114434), hy2_114430, high4_114435, K2_114439); Value lean6_114450 = ({ const Value t278239[] = {Value((num(get(self, NM(857), SITE(185397))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp39_5612, undefined, t278239, uint32_t(3)); });
(void)({ const Value t278240 = x_114422; invoke(t278240, NM(35), SITE(185398), nullptr, uint32_t(0)); });
(void)({ const Value t278241 = x_114422; ({ const Value t278242[] = {Value(cx_114447), Value(y_114449)}; invoke(t278241, NM(187), SITE(185399), t278242, uint32_t(2)); }); });
if (truthy(k_114448)) {
{
(void)({ const Value t278243 = x_114422; ({ const Value t278244[] = {Value(1.0), Value((num(lean6_114450) * 0.35)), Value(((-num(lean6_114450)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t278243, NM(1536), SITE(185400), t278244, uint32_t(6)); }); });
double u_114503 = (cw_114432 / num(get(k_114448, NM(62), SITE(185401))));
(void)({ const Value t278245 = x_114422; ({ const Value t278246[] = {get(k_114448, NM(186), SITE(185402)), Value(((-num(get(k_114448, NM(58), SITE(185403)))) * u_114503)), Value(((-num(get(k_114448, NM(433), SITE(185404)))) * u_114503)), Value((num(get(k_114448, NM(4), SITE(185405))) * u_114503)), Value((num(get(k_114448, NM(140), SITE(185406))) * u_114503))}; invoke(t278245, NM(47), SITE(185407), t278246, uint32_t(5)); }); });
(void)({ const Value t278247 = TX(751); set(x_114422, NM(468), t278247, SITE(185408)); t278247; });
for (Walk t278248(listed({Value((-1.0)), Value(1.0)})); t278248.next();) { Value q2_114504 = t278248.now();
{
(void)({ const Value t278249 = get(g_114438, NM(133), SITE(185409)); set(x_114422, NM(27), t278249, SITE(185410)); t278249; });
(void)({ const Value t278250 = x_114422; invoke(t278250, NM(35), SITE(185411), nullptr, uint32_t(0)); });
(void)({ const Value t278251 = x_114422; ({ const Value t278252[] = {Value(((num(q2_114504) * cw_114432) * 0.345)), Value(((-cw_114432) * 0.41))}; invoke(t278251, NM(187), SITE(185412), t278252, uint32_t(2)); }); });
(void)({ const Value t278253 = x_114422; ({ const Value t278254[] = {Value(((-cw_114432) * 0.2)), Value(((-cw_114432) * 0.2)), Value((cw_114432 * 0.4)), Value((cw_114432 * 0.4))}; invoke(t278253, NM(46), SITE(185413), t278254, uint32_t(4)); }); });
(void)({ const Value t278255 = x_114422; invoke(t278255, NM(40), SITE(185414), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t278256 = x_114422; invoke(t278256, NM(40), SITE(185415), nullptr, uint32_t(0)); });
if (truthy(get(g_114438, NM(101), SITE(185416)))) {
{
(void)({ const Value t278257 = get(g_114438, NM(101), SITE(185417)); set(x_114422, NM(27), t278257, SITE(185418)); t278257; });
(void)({ const Value t278258 = x_114422; ({ const Value t278259[] = {Value(0.0), Value((num(h4_114424) * 0.9)), w_114423, Value(((num(h4_114424) * 0.1) + 1.0))}; invoke(t278258, NM(46), SITE(185419), t278259, uint32_t(4)); }); });
}
}
(void)({ const Value t278260 = self; ({ const Value t278261[] = {x_114422, Value((flat12_114428 ? vx_114429 : (num(w_114423) / 2.0))), Value((flat12_114428 ? (hy2_114430 * 0.56) : ((hy2_114430 - Jmin(86.0, (hy2_114430 * 0.235))) - 12.0))), Value((flat12_114428 ? Jmin(74.0, (hy2_114430 * 0.34)) : Jmin(86.0, (hy2_114430 * 0.235)))), turn8_114420, Value(flat12_114428)}; invoke(t278260, NM(2578), SITE(185420), t278261, uint32_t(6)); }); });
return undefined;
}
// ball4 170030
Value f19999(Value X_114547, double Y_114548, double r4_114549, Value l_114550, Value x_114532) { 
Value g_114551 = ({ const Value t278403 = x_114532; ({ const Value t278404[] = {X_114547, Value(Y_114548), Value(0.0), X_114547, Value(Y_114548), Value(r4_114549)}; invoke(t278403, NM(44), SITE(185512), t278404, uint32_t(6)); }); });
for (Walk t278405(l_114550); t278405.next();) { const Value t278406 = listOf(t278405.now()); Value a2_114552 = element(t278406, 0.0); Value c2_114553 = element(t278406, 1.0);
(void)({ const Value t278407 = g_114551; ({ const Value t278408[] = {a2_114552, c2_114553}; invoke(t278407, NM(45), SITE(185513), t278408, uint32_t(2)); }); });
}
return g_114551;
}
// cued 171276
Value w20111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114972 = c[0]; 
Value W9_114973 = get(self, NM(219), SITE(186957)); Value L5_114974 = get(self, NM(2609), SITE(186958)); Value m3_114975 = get(self, NM(1077), SITE(186959));
if (equal(get(L5_114974, NM(3922), SITE(186960)), null)) {
{
(void)({ const Value t279854 = TX(2398); set(W9_114973, NM(1913), t279854, SITE(186961)); t279854; });
(void)({ const double t279855 = 0.0; set(W9_114973, NM(197), Value(t279855), SITE(186962)); t279855; });
(void)({ const bool t279856 = false; set(W9_114973, NM(2268), Value(t279856), SITE(186963)); t279856; });
return undefined;
}
}
Value c2_114976 = ({ const Value t279857 = L5_114974; const Value t279859 = get(t279857, NM(533), SITE(186964)); const Value t279860 = add(t279859, Value((num(dt_114972) * 1000.0))); set(t279857, NM(533), t279860, SITE(186965)); t279860; });
if (less(c2_114976, get(L5_114974, NM(123), SITE(186966)), 0)) {
{
(void)({ const Value t279861 = TX(2398); set(W9_114973, NM(1913), t279861, SITE(186967)); t279861; });
(void)({ const double t279862 = 0.0; set(W9_114973, NM(197), Value(t279862), SITE(186968)); t279862; });
return undefined;
}
}
if (equal(get(W9_114973, NM(1913), SITE(186969)), TX(2398))) {
{
(void)({ const Value t279863 = TX(616); set(W9_114973, NM(1913), t279863, SITE(186970)); t279863; });
(void)({ const Value t279864 = get(m3_114975, NM(103), SITE(186971)); set(self, NM(123), t279864, SITE(186972)); t279864; });
(void)({ const bool t279865 = false; set(W9_114973, NM(2268), Value(t279865), SITE(186973)); t279865; });
}
}
(void)({ const double t279867 = ({ double t279866 = G.LAMPS8_5685; Jmin(t279866, double(i32(((num(c2_114976) - num(get(L5_114974, NM(123), SITE(186974)))) / 900.0)) | i32(0.0))); }); set(W9_114973, NM(197), Value(t279867), SITE(186975)); t279867; });
if ((!truthy(get(W9_114973, NM(2268), SITE(186976))) && (({ Value t279868 = get(m3_114975, NM(103), SITE(186977)); (num(t279868) - num(get(self, NM(123), SITE(186978)))); }) > 0.4))) {
(void)({ const bool t279869 = true; set(W9_114973, NM(2268), Value(t279869), SITE(186979)); t279869; });
}
if (less(c2_114976, get(L5_114974, NM(3922), SITE(186980)), 3)) {
{
(void)({ const Value t279870 = TX(2897); set(W9_114973, NM(1913), t279870, SITE(186981)); t279870; });
(void)({ const double t279871 = 0.0; set(W9_114973, NM(197), Value(t279871), SITE(186982)); t279871; });
(void)({ const double t279872 = ((num(c2_114976) - num(get(L5_114974, NM(3922), SITE(186983)))) / 1000.0); set(W9_114973, NM(174), Value(t279872), SITE(186984)); t279872; });
(void)({ const bool t279873 = true; set(self, NM(1136), Value(t279873), SITE(186985)); t279873; });
}
}
return undefined;
}
// tease 172485
Value w20229(const Call& c) { Globals& G = *now_; (void)c;     Value x_115192 = c[0]; 
return glue({TX(15265), (truthy(({ const Value t280365[] = {x_115192}; call(G.signed_5714, undefined, t280365, uint32_t(1)); })) ? TX(15266) : TX(2))});
}
// ask 172630
Value w20276(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15442), listed({listed({TX(3232), TX(15443), glue({({ const Value t280394[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280394, uint32_t(1)); }), TX(2884)})}), listed({TX(2681), TX(15239), TX(15444)})})});
}
// tease 172925
Value w20354(const Call& c) { (void)c;      
return TX(15763);
}
// none 172947
Value w20360(const Call& c) { (void)c;      
return TX(15808);
}
// log 172983
Value w20372(const Call& c) { (void)c;     Value x_115342 = c[0]; Value k_115343 = c[1]; 
return (equal(k_115343, TX(3232)) ? TX(15863) : (equal(k_115343, TX(2681)) ? TX(15864) : TX(15865)));
}
// ok 173344
Value w20428(const Call& c) { (void)c;     Value q2_115389 = c[0]; 
return Value(equal(get(get(q2_115389, NM(1013), SITE(187937)), NM(126), SITE(187938)), Value(0.0)));
}
// ride5 173701
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value i_115456 = c[0]; 
return ({ const Value t280596 = ({ Value t280595 = made(SHAPE(932), {TX(776), TX(770)}); element(t280595, ({ const Value t280594[] = {i_115456}; call(G.kindOf8_5780, undefined, t280594, uint32_t(1)); })); }); truthy(t280596) ? t280596 : TX(2744); });
}
// own8 173982
Value w20534(const Call& c) { (void)c;     Value s2_115592 = c[0]; Value id_115593 = c[1]; 
return ({ const Value t280840 = get(s2_115592, NM(1516), SITE(188143)); ({ const Value t280841[] = {Value(function(w20535, "", 1, {id_115593}, 2))}; invoke(t280840, NM(208), SITE(188144), t280841, uint32_t(1)); }); });
}
// function 174368
Value w20603(const Call& c) { (void)c;     Value x_115701 = c[0]; 
return Value(!equal(x_115701, TX(191)));
}
// ask 175339
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116032 = c[0]; Value k_116033 = c[1]; Value what_116034 = c[2]; 
(void)({ const Value t282259[] = {s2_116032}; call(G.free2_5944, undefined, t282259, uint32_t(1)); });
Value g_116035 = ({ Value t282260 = get(s2_116032, NM(2166), SITE(189193)); element(t282260, num(k_116033)); });
(void)({ const Value t282261[] = {g_116035, TX(16198)}; call(G.need2_5943, undefined, t282261, uint32_t(2)); });
Value r4_116036 = ({ Value t282262 = G.RIVALS_5820; element(t282262, get(g_116035, NM(1914), SITE(189194))); }); Value m3_116037 = ({ Value t282263 = get(s2_116032, NM(2181), SITE(189195)); element(t282263, get(g_116035, NM(1914), SITE(189196))); });
(void)({ const Value t282264[] = {Value(less(get(g_116035, NM(2193), SITE(189197)), Value(2.0), 0)), TX(16199)}; call(G.need2_5943, undefined, t282264, uint32_t(2)); });
({ const Value t282265 = g_116035; const Value t282267 = get(t282265, NM(2193), SITE(189198)); const double t282268 = (num(t282267) + 1.0); set(t282265, NM(2193), Value(t282268), SITE(189199)); t282268; });
if (equal(what_116034, TX(3027))) {
{
if (truthy(({ const Value t282269[] = {s2_116032, Value((less(get(m3_116037, NM(2297), SITE(189200)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5763, undefined, t282269, uint32_t(2)); }))) {
(void)({ const Value t282271 = ({ const Value t282270[] = {add(get(g_116035, NM(1148), SITE(189201)), Value(0.1))}; call(G.r2_5753, undefined, t282270, uint32_t(1)); }); set(g_116035, NM(1148), t282271, SITE(189202)); t282271; });
} else {
if (truthy(({ const Value t282272[] = {s2_116032, Value(0.4)}; call(G.hit_5763, undefined, t282272, uint32_t(2)); }))) {
{
(void)({ const Value t282273 = get(s2_116032, NM(2166), SITE(189203)); ({ const Value t282274[] = {Value(num(k_116033)), Value(1.0)}; invoke(t282273, NM(540), SITE(189204), t282274, uint32_t(2)); }); });
(void)({ const Value t282275[] = {s2_116032, ({ const Value t282276[] = {s2_116032, TX(16200), listed({glue({TX(16201), get(r4_116036, NM(126), SITE(189205)), TX(16202), ({ const Value t282277[] = {({ const Value t282278[] = {r4_116036}; call(G.he_5828, undefined, t282278, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282277, uint32_t(1)); }), TX(16203), ({ const Value t282279[] = {r4_116036}; call(G.he_5828, undefined, t282279, uint32_t(1)); }), TX(16204)}), glue({TX(16201), get(r4_116036, NM(126), SITE(189206)), TX(16202), ({ const Value t282280[] = {({ const Value t282281[] = {r4_116036}; call(G.he_5828, undefined, t282281, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282280, uint32_t(1)); }), TX(16205), ({ const Value t282282[] = {r4_116036}; call(G.he_5828, undefined, t282282, uint32_t(1)); }), TX(16206)}), glue({get(r4_116036, NM(126), SITE(189207)), TX(16207)}), glue({TX(16208), get(r4_116036, NM(126), SITE(189208)), TX(16209)}), glue({get(r4_116036, NM(126), SITE(189209)), TX(16210)}), glue({TX(16211), get(r4_116036, NM(126), SITE(189210)), TX(16212), ({ const Value t282283[] = {r4_116036}; call(G.he_5828, undefined, t282283, uint32_t(1)); }), TX(16213)}), glue({get(r4_116036, NM(126), SITE(189211)), TX(16214)})})}; call(G.say3_5765, undefined, t282276, uint32_t(3)); })}; call(G.note_5833, undefined, t282275, uint32_t(2)); });
}
} else {
(void)({ const Value t282284 = TX(16215); set(g_116035, NM(1291), t282284, SITE(189212)); t282284; });
}
}
}
} else {
{
(void)({ const Value t282285[] = {Value(({ double t282286 = (num(get(g_116035, NM(2319), SITE(189213))) * 2.0); less(Value(t282286), get(m3_116037, NM(2248), SITE(189214)), 2); })), TX(16216)}; call(G.need2_5943, undefined, t282285, uint32_t(2)); });
if (truthy(({ const Value t282287[] = {s2_116032, Value((less(get(m3_116037, NM(2297), SITE(189215)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5763, undefined, t282287, uint32_t(2)); }))) {
{
(void)({ const Value t282288 = g_116035; const Value t282290 = get(t282288, NM(2319), SITE(189216)); const double t282291 = (num(t282290) * 2.0); set(t282288, NM(2319), Value(t282291), SITE(189217)); t282291; });
}
} else {
(void)({ const Value t282292 = TX(16217); set(g_116035, NM(1291), t282292, SITE(189218)); t282292; });
}
}
}
return undefined;
}
// function 175566
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value i_116128 = c[0]; 
return element(G.T5_5772, i_116128);
}
// noRoof 175625
Value w20832(const Call& c) { Globals& G = *now_; (void)c;     Value i_116132 = c[0]; 
return ({ const Value t282517 = ({ const Value t282515 = ({ const Value t282509 = listed({TX(3356), TX(770)}); ({ const Value t282510[] = {({ Value t282512; t282512 = ({ const Value t282513 = element(G.CARS6_5767, i_116132); if (t282513.none()) goto L282511; get(t282513, NM(83), SITE(189415)); }); L282511: t282512; })}; invoke(t282509, NM(443), SITE(189416), t282510, uint32_t(1)); }); }); truthy(t282515) ? t282515 : Value(equal(({ const Value t282514[] = {i_116132}; call(G.bodyOf_127, undefined, t282514, uint32_t(1)); }), Value(15.0))); }); truthy(t282517) ? t282517 : Value(equal(({ const Value t282516[] = {i_116132}; call(G.bodyOf_127, undefined, t282516, uint32_t(1)); }), Value(22.0))); });
}
// gain 175761
Value w20840(const Call& c) { (void)c;     Value s2_116149 = c[0]; Value e_116150 = c[1]; Value id_116151 = c[2]; Value p_116152 = c[3]; 
Value l_116153 = ({ Value t282550; t282550 = ({ const Value t282552 = ({ Value t282551 = get(s2_116149, NM(2289), SITE(189449)); element(t282551, get(e_116150, NM(2310), SITE(189450))); }); if (t282552.none()) goto L282549; element(t282552, id_116151); }); L282549: t282550; }); double k_116154 = (std::ceil((num(get(s2_116149, NM(2136), SITE(189451))) / 2.0)) - 1.0);
if (truthy(l_116153)) {
(void)({ const Value t282554 = add(({ const Value t282553 = element(l_116153, k_116154); truthy(t282553) ? t282553 : Value(0.0); }), p_116152); put(l_116153, Value(k_116154), t282554); t282554; });
}
return undefined;
}
// week 176629
Value w20885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116246 = c[0]; 
Value g_116247 = Value(array()); Value ev_116248 = f5873(s2_116246); Value show4_116249 = ({ const Value t282740 = ({ const Value t282738 = ev_116248; ({ const Value t282739[] = {Value(function(w20886, "", 1, {s2_116246}, 2))}; invoke(t282738, NM(16), SITE(189652), t282739, uint32_t(1)); }); }); ({ const Value t282741[] = {Value(function(w20887, "", 1, {}, 2))}; invoke(t282740, NM(70), SITE(189653), t282741, uint32_t(1)); }); }); Value refs_116250 = ({ const Value t282742[] = {s2_116246}; call(G.refsOf_6008, undefined, t282742, uint32_t(1)); }); Value fits3_116251 = Value(function(w20888, "fits3", 1, {refs_116250, s2_116246}, 2));
if (truthy(get(s2_116246, NM(244), SITE(189654)))) {
(void)({ const Value t282743 = g_116247; ({ const Value t282744[] = {made(SHAPE(850), {get(get(s2_116246, NM(244), SITE(189655)), NM(107), SITE(189656)), get(get(s2_116246, NM(244), SITE(189657)), NM(39), SITE(189658)), listed({({ const Value t282745[] = {element(get(get(s2_116246, NM(244), SITE(189659)), NM(60), SITE(189660)), 0.0), listed({TX(1324), Value(1.0)}), ({ Obj* t282746 = object(3); copyInto(t282746, (less(({ const Value t282749[] = {s2_116246}; call(G.sitPay_5934, undefined, t282749, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2850), {Value((-num(({ const Value t282747[] = {s2_116246}; call(G.sitPay_5934, undefined, t282747, uint32_t(1)); }))))}) : made(SHAPE(2843), {({ const Value t282748[] = {s2_116246}; call(G.sitPay_5934, undefined, t282748, uint32_t(1)); })}))); t282746->put(NM(717), element(get(get(s2_116246, NM(244), SITE(189661)), NM(60), SITE(189662)), 1.0)); t282746->put(NM(442), ((equal(get(get(s2_116246, NM(244), SITE(189691)), NM(152), SITE(189692)), TX(3045)) && ({ Value t282761 = get(s2_116246, NM(2121), SITE(189693)); less(t282761, Value((-num(({ const Value t282760[] = {s2_116246}; call(G.sitPay_5934, undefined, t282760, uint32_t(1)); })))), 0); })) ? TX(3527) : (truthy(({ const bool t282759 = equal(get(get(s2_116246, NM(244), SITE(189688)), NM(152), SITE(189689)), TX(16139)); !t282759 ? Value(t282759) : get(s2_116246, NM(2285), SITE(189690)); })) ? TX(3618) : (truthy(({ const Value t282758 = ({ const Value t282756 = listed({TX(4933), TX(1403), TX(13598), TX(16164), TX(769), TX(772)}); ({ const Value t282757[] = {get(get(s2_116246, NM(244), SITE(189684)), NM(152), SITE(189685))}; invoke(t282756, NM(443), SITE(189686), t282757, uint32_t(1)); }); }); !truthy(t282758) ? t282758 : Value(!truthy(get(s2_116246, NM(2188), SITE(189687)))); })) ? TX(3200) : ((((((equal(get(get(s2_116246, NM(244), SITE(189669)), NM(152), SITE(189670)), TX(3371)) && less(get(s2_116246, NM(2121), SITE(189671)), Value(5.0), 0)) || (equal(get(get(s2_116246, NM(244), SITE(189672)), NM(152), SITE(189673)), TX(178)) && less(get(s2_116246, NM(2121), SITE(189674)), Value(120.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189675)), NM(152), SITE(189676)), TX(970)) && less(get(s2_116246, NM(2121), SITE(189677)), Value(60.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189678)), NM(152), SITE(189679)), TX(1105)) && less(get(s2_116246, NM(2121), SITE(189680)), Value(90.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189681)), NM(152), SITE(189682)), TX(3071)) && less(get(s2_116246, NM(2121), SITE(189683)), Value(400.0), 0))) ? TX(3527) : (truthy(({ const Value t282755 = ({ const Value t282751 = ({ Value t282750 = G.SITS4_5936; element(t282750, get(get(s2_116246, NM(244), SITE(189663)), NM(152), SITE(189664))); }); ({ const Value t282752[] = {s2_116246}; invoke(t282751, NM(1336), SITE(189665), t282752, uint32_t(1)); }); }); truthy(t282755) ? t282755 : ({ const Value t282753 = listed({TX(1075), TX(16139), TX(16140)}); ({ const Value t282754[] = {get(get(s2_116246, NM(244), SITE(189666)), NM(152), SITE(189667))}; invoke(t282753, NM(443), SITE(189668), t282754, uint32_t(1)); }); }); })) ? TX(2) : TX(16141))))))); Value{t282746}; })}; call(G.ch_6013, undefined, t282745, uint32_t(3)); }), ({ const Value t282762[] = {element(get(get(s2_116246, NM(244), SITE(189694)), NM(129), SITE(189695)), 0.0), listed({TX(1324), Value(0.0)}), made(SHAPE(852), {element(get(get(s2_116246, NM(244), SITE(189696)), NM(129), SITE(189697)), 1.0)})}; call(G.ch_6013, undefined, t282762, uint32_t(3)); })})})}; invoke(t282743, NM(2), SITE(189698), t282744, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_116246, NM(2159), SITE(189699)), SITE(189700)))) {
(void)({ const Value t282763 = g_116247; ({ const Value t282764[] = {made(SHAPE(850), {glue({TX(16305), ({ const Value t282765[] = {({ Value t282767; t282767 = ({ const Value t282768 = element(get(s2_116246, NM(1516), SITE(189701)), 0.0); if (t282768.none()) goto L282766; get(t282768, NM(532), SITE(189702)); }); L282766: t282767; })}; call(G.ride5_5782, undefined, t282765, uint32_t(1)); })}), TX(16306), ({ Arr* t282769 = array(2); spread(t282769, ({ const Value t282770 = get(s2_116246, NM(2159), SITE(189703)); ({ const Value t282771[] = {Value(function(w20890, "", 2, {s2_116246}, 2))}; invoke(t282770, NM(16), SITE(189704), t282771, uint32_t(1)); }); })); t282769->push(({ const Value t282772[] = {TX(16307), listed({TX(16308)})}; call(G.ch_6013, undefined, t282772, uint32_t(2)); })); Value{t282769}; })})}; invoke(t282763, NM(2), SITE(189705), t282764, uint32_t(1)); }); });
}
for (Walk t282773(listed({TX(3237), TX(3236)})); t282773.next();) { Value day17_116259 = t282773.now();
{
Value l_116260 = ({ const Value t282774 = show4_116249; ({ const Value t282775[] = {Value(function(w20891, "", 1, {day17_116259}, 2))}; invoke(t282774, NM(70), SITE(189706), t282775, uint32_t(1)); }); }); Value ok2_116261 = ({ const Value t282776 = l_116260; ({ const Value t282777[] = {fits3_116251}; invoke(t282776, NM(70), SITE(189707), t282777, uint32_t(1)); }); }); double rest5_116262 = ({ Value t282778 = lengthOf(l_116260, SITE(189708)); (num(t282778) - num(lengthOf(ok2_116261, SITE(189709)))); });
if (truthy(lengthOf(l_116260, SITE(189710)))) {
(void)({ const Value t282779 = g_116247; ({ const Value t282780[] = {made(SHAPE(850), {day17_116259, (truthy(lengthOf(ok2_116261, SITE(189712))) ? (truthy(({ const double t282781 = rest5_116262; !truthy(t282781) ? Value(t282781) : Value(equal(day17_116259, TX(3236))); })) ? glue({Value(rest5_116262), TX(16309)}) : TX(2)) : (truthy(lengthOf(refs_116250, SITE(189711))) ? TX(16310) : TX(16311))), ({ const Value t282782 = ok2_116261; ({ const Value t282783[] = {Value(function(w20892, "", 1, {s2_116246, refs_116250}, 2))}; invoke(t282782, NM(16), SITE(189713), t282783, uint32_t(1)); }); })})}; invoke(t282779, NM(2), SITE(189714), t282780, uint32_t(1)); }); });
} else {
(void)({ const Value t282784 = g_116247; ({ const Value t282785[] = {made(SHAPE(850), {day17_116259, TX(16312), Value(array())})}; invoke(t282784, NM(2), SITE(189715), t282785, uint32_t(1)); }); });
}
}
}
(void)({ const Value t282786 = g_116247; ({ const Value t282787[] = {made(SHAPE(850), {TX(3125), glue({get(s2_116246, NM(2188), SITE(189716)), TX(16206)}), ({ Arr* t282788 = array(5); t282788->push(({ const Value t282789[] = {TX(16313), listed({TX(5200)}), made(SHAPE(2851), {({ const Value t282790[] = {s2_116246}; call(G.shiftPay_5869, undefined, t282790, uint32_t(1)); }), add((truthy(get(s2_116246, NM(2285), SITE(189717))) ? TX(2) : TX(16314)), TX(16315)), Value(1.0), (less(get(s2_116246, NM(2283), SITE(189718)), Value(3.0), 3) ? TX(16316) : TX(2))})}; call(G.ch_6013, undefined, t282789, uint32_t(3)); })); spread(t282788, ({ const Value t282793 = ({ const Value t282791 = get(s2_116246, NM(1516), SITE(189719)); ({ const Value t282792[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t282791, NM(70), SITE(189720), t282792, uint32_t(1)); }); }); ({ const Value t282794[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t282793, NM(16), SITE(189721), t282794, uint32_t(1)); }); })); spread(t282788, ({ const Value t282797 = ({ const Value t282795 = get(s2_116246, NM(1516), SITE(189722)); ({ const Value t282796[] = {Value(function(w20898, "", 1, {s2_116246}, 2))}; invoke(t282795, NM(70), SITE(189723), t282796, uint32_t(1)); }); }); ({ const Value t282798[] = {Value(function(w20899, "", 1, {}, 2))}; invoke(t282797, NM(16), SITE(189724), t282798, uint32_t(1)); }); })); spread(t282788, ({ const Value t282801 = ({ const Value t282799 = get(s2_116246, NM(1516), SITE(189725)); ({ const Value t282800[] = {Value(function(w20900, "", 1, {s2_116246}, 2))}; invoke(t282799, NM(70), SITE(189726), t282800, uint32_t(1)); }); }); ({ const Value t282802[] = {Value(function(w20901, "", 1, {}, 2))}; invoke(t282801, NM(16), SITE(189727), t282802, uint32_t(1)); }); })); spread(t282788, (truthy(({ const Value t282817 = lengthOf(get(s2_116246, NM(670), SITE(189746)), SITE(189747)); truthy(t282817) ? t282817 : ({ const Value t282815 = get(s2_116246, NM(1516), SITE(189748)); ({ const Value t282816[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282815, NM(73), SITE(189749), t282816, uint32_t(1)); }); }); })) ? listed({({ const Value t282803[] = {(truthy(lengthOf(get(s2_116246, NM(670), SITE(189729)), SITE(189730))) ? ({ const Value t282804[] = {element(get(s2_116246, NM(670), SITE(189728)), 0.0)}; call(G.jobName_5917, undefined, t282804, uint32_t(1)); }) : TX(16317)), listed({TX(3063)}), ({ Obj* t282805 = object(4); copyInto(t282805, (truthy(lengthOf(get(s2_116246, NM(670), SITE(189733)), SITE(189734))) ? made(SHAPE(2843), {get(element(get(s2_116246, NM(670), SITE(189731)), 0.0), NM(1085), SITE(189732))}) : Value(object()))); t282805->put(NM(717), (less(lengthOf(get(s2_116246, NM(670), SITE(189743)), SITE(189744)), Value(1.0), 1) ? glue({TX(16318), ({ const Value t282806[] = {({ const Value t282807[] = {element(get(s2_116246, NM(670), SITE(189735)), 1.0)}; call(G.jobName_5917, undefined, t282807, uint32_t(1)); })}; call(G.low6_5831, undefined, t282806, uint32_t(1)); }), TX(2835), ({ const Value t282808[] = {get(element(get(s2_116246, NM(670), SITE(189736)), 1.0), NM(1085), SITE(189737))}; call(G.money_5756, undefined, t282808, uint32_t(1)); }), TX(2884)}) : (truthy(lengthOf(get(s2_116246, NM(670), SITE(189741)), SITE(189742))) ? TX(16319) : glue({TX(16320), ({ const Value t282809[] = {({ Value t282811; t282811 = ({ const Value t282814 = ({ const Value t282812 = get(s2_116246, NM(1516), SITE(189738)); ({ const Value t282813[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t282812, NM(208), SITE(189739), t282813, uint32_t(1)); }); }); if (t282814.none()) goto L282810; get(t282814, NM(532), SITE(189740)); }); L282810: t282811; })}; call(G.ride5_5782, undefined, t282809, uint32_t(1)); }), TX(2884)})))); t282805->put(NM(2188), Value(1.0)); t282805->put(NM(442), (truthy(get(s2_116246, NM(2188), SITE(189745))) ? TX(2) : TX(3200))); Value{t282805}; })}; call(G.go_6014, undefined, t282803, uint32_t(3)); })}) : Value(array()))); Value{t282788}; })})}; invoke(t282786, NM(2), SITE(189750), t282787, uint32_t(1)); }); });
{
Value q2_116276 = ({ const Value t282818 = G.WAY6_6023; ({ const Value t282819[] = {s2_116246}; invoke(t282818, NM(778), SITE(189751), t282819, uint32_t(1)); }); });
if (truthy(q2_116276)) {
(void)({ const Value t282820 = g_116247; ({ const Value t282821[] = {made(SHAPE(850), {get(q2_116276, NM(107), SITE(189752)), get(q2_116276, NM(39), SITE(189753)), listed({({ const Value t282822[] = {get(q2_116276, NM(654), SITE(189754)), listed({TX(3298)}), made(SHAPE(852), {glue({get(q2_116276, NM(502), SITE(189755)), TX(16321)})})}; call(G.go_6014, undefined, t282822, uint32_t(3)); })})})}; invoke(t282820, NM(2), SITE(189756), t282821, uint32_t(1)); }); });
}
}
for (Walk t282823(get(s2_116246, NM(2160), SITE(189757))); t282823.next();) { Value p_116277 = t282823.now();
(void)({ const Value t282824 = g_116247; ({ const Value t282825[] = {made(SHAPE(850), {({ const Value t282826[] = {get(p_116277, NM(1633), SITE(189758))}; call(G.cap3_5830, undefined, t282826, uint32_t(1)); }), glue({get(p_116277, NM(39), SITE(189759)), TX(3039), get(p_116277, NM(219), SITE(189760)), TX(2938), get(p_116277, NM(1328), SITE(189761)), TX(16322), get(p_116277, NM(1091), SITE(189762)), TX(3039), ({ const Value t282827[] = {Value(({ Value t282828 = get(p_116277, NM(1085), SITE(189763)); (num(t282828) - num(get(p_116277, NM(145), SITE(189764)))); }))}; call(G.money_5756, undefined, t282827, uint32_t(1)); }), TX(2884)}), Value(array())})}; invoke(t282824, NM(2), SITE(189765), t282825, uint32_t(1)); }); });
}
(void)({ const Value t282829 = g_116247; ({ const Value t282830[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282831[] = {(({ Value t282832 = get(s2_116246, NM(2136), SITE(189766)); less(t282832, Value(G.WEEKS_5750), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t282833 = object(3); t282833->put(NM(717), ({ const Value t282839 = ({ const Value t282837 = listed({(!truthy(get(s2_116246, NM(2285), SITE(189767))) ? TX(16323) : TX(2)), ({ const Value t282835 = ({ const Value t282834[] = {s2_116246}; call(G.weekText_5956, undefined, t282834, uint32_t(1)); }); ({ const Value t282836[] = {TX(2835)}; invoke(t282835, NM(17), SITE(189768), t282836, uint32_t(1)); }); })}); ({ const Value t282838[] = {global(NM(332), SITE(189769))}; invoke(t282837, NM(70), SITE(189770), t282838, uint32_t(1)); }); }); ({ const Value t282840[] = {TX(67)}; invoke(t282839, NM(17), SITE(189771), t282840, uint32_t(1)); }); })); t282833->put(NM(2191), Value(true)); copyInto(t282833, ({ const Value t282841[] = {({ const Value t282842[] = {({ const Value t282844 = ({ const Value t282843[] = {s2_116246}; call(G.weekSum_5955, undefined, t282843, uint32_t(1)); }); ({ const Value t282845[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t282844, NM(16), SITE(189772), t282845, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282842, uint32_t(1)); })}; call(G.net4_5957, undefined, t282841, uint32_t(1)); })); Value{t282833}; })}; call(G.ch_6013, undefined, t282831, uint32_t(3)); })})})}; invoke(t282829, NM(2), SITE(189773), t282830, uint32_t(1)); }); });
return made(SHAPE(2852), {TX(3167), ({ const Value t282846[] = {get(s2_116246, NM(2254), SITE(189774))}; call(G.movesText_5836, undefined, t282846, uint32_t(1)); }), glue({TX(3912), get(s2_116246, NM(652), SITE(189775)), TX(16273), get(s2_116246, NM(2136), SITE(189776)), TX(2938), Value(G.WEEKS_5750)}), ({ const Value t282852 = ({ Value t282848; t282848 = ({ const Value t282851 = ({ const Value t282849 = get(s2_116246, NM(2293), SITE(189777)); ({ const Value t282850[] = {Value((-1.0))}; invoke(t282849, NM(81), SITE(189778), t282850, uint32_t(1)); }); }); if (t282851.none()) goto L282847; get(t282851, NM(174), SITE(189779)); }); L282847: t282848; }); truthy(t282852) ? t282852 : TX(2); }), g_116247, G.SCREENS_6016});
}
// function 176733
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116391 = c[0]; 
return get(element(G.GEAR_5872, k2_116391), NM(91), SITE(190605));
}
// function 176749
Value w20961(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value t_116407 = c[0]; Value n3_116408 = c[1]; 
return ({ const Value t283732[] = {glue({({ const Value t283733[] = {get(c2_116380, NM(532), SITE(190649)), get(t_116407, NM(83), SITE(190650))}; call(G.tyreName_5787, undefined, t283733, uint32_t(2)); }), TX(16600)}), listed({TX(3020), get(c2_116380, NM(80), SITE(190651)), n3_116408}), made(SHAPE(852), {glue({Value(Jround(num(get(t_116407, NM(12), SITE(190652))))), TX(16601)})})}; call(G.ch_6013, undefined, t283732, uint32_t(3)); });
}
// function 176769
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value v_116432 = c[0]; 
return ({ const Value t283785[] = {v_116432, Value(3.0)}; call(G.sec5_5758, undefined, t283785, uint32_t(2)); });
}
// function 176826
Value w21022(const Call& c) { (void)c;     Value x_116511 = c[0]; 
return glue({get(x_116511, NM(126), SITE(191040)), TX(3039), get(x_116511, NM(174), SITE(191041))});
}
// out 176867
Value w21032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116525 = c[0]; Value id_116526 = c[1]; Value w_116527 = c[2]; 
Value m3_116528 = element(get(s2_116525, NM(2181), SITE(191052)), id_116526);
if (truthy(m3_116528)) {
(void)({ const double t284103 = ({ Value t284102 = get(m3_116528, NM(143), SITE(191053)); Jmax(num(t284102), num((truthy(w_116527) ? add(add(({ const Value t284100[] = {s2_116525}; call(G.stamp2_5870, undefined, t284100, uint32_t(1)); }), Value(1.0)), w_116527) : Value((({ Value t284101 = get(s2_116525, NM(652), SITE(191054)); (num(t284101) * G.WEEKS_5750); }) + 1.0))))); }); set(m3_116528, NM(143), Value(t284103), SITE(191055)); t284103; });
}
return undefined;
}
// function 176989
Value w21069(const Call& c) { (void)c;     Value l_116605 = c[0]; 
return get(l_116605, NM(80), SITE(191307));
}
// drawing 178404
Value w21223(const Call& c) { (void)c;     Value p_117020 = c[0]; Value t285462 = c[1]; if (t285462.undef()) t285462 = Value(0.0); Value askew_117021 = t285462; 
return ({ const Value t285463 = p_117020; ({ const Value t285464[] = {Value(0.21), Value(0.3), Value(function(w21224, "", 1, {}, 2)), askew_117021}; invoke(t285463, NM(638), SITE(192652), t285464, uint32_t(4)); }); });
}
// face 178481
Value w21238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_117059 = c[0]; 
(void)({ const Value t285531 = d_117059; set(self, NM(370), t285531, SITE(192699)); t285531; });
return self;
}
// LIVE 178511
Value w21250(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6145;
}
// stands 178530
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6142;
}
// function 179519
Value w21385(const Call& c) { (void)c;   const Value i_117388 = c.fn->held_()[0]; const Value s2_117394 = c.fn->held_()[1];  Value p2_117401 = c[0]; 
return f2053(p2_117401, i_117388, ({ Obj* t286350 = object(2); t286350->put(NM(239), Value(0.0)); copyInto(t286350, s2_117394); Value{t286350}; }));
}
// function 179629
Value w21410(const Call& c) { Globals& G = *now_; (void)c;   const double u_117449 = num(c.fn->held_()[0]);  Value p2_117451 = c[0]; 
(void)({ const Value t286492 = p2_117451; ({ const Value t286493[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_117449))}), listed({Value(0.02), Value((0.42 * u_117449))})}), TX(16937), Value(0.0)}; invoke(t286492, NM(124), SITE(193369), t286493, uint32_t(3)); }); });
(void)({ const Value t286494 = p2_117451; ({ const Value t286495[] = {Value(0.1), Value((0.12 * u_117449)), Value(function(w21411, "", 1, {Value(u_117449)}, 2))}; invoke(t286494, NM(638), SITE(193370), t286495, uint32_t(3)); }); });
(void)({ const Value t286496 = p2_117451; ({ const Value t286497[] = {glue({TX(16955), Value((0.3 * u_117449)), TX(16956), Value((0.44 * u_117449)), TX(4003), Value((0.42 * u_117449)), TX(16957), Value((0.2 * u_117449)), TX(16958)}), G.SHEET3_6118}; invoke(t286496, NM(473), SITE(193371), t286497, uint32_t(2)); }); });
return undefined;
}
// things 179770
Value w21483(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6186;
}
// function 180922
Value w21580(const Call& c) { (void)c;   const Value t_117773 = c.fn->held_()[0];  Value p_117777 = c[0]; 
double f3_117778 = (0.5 + (0.5 * std::sin((num(t_117773) * 40.0))));
(void)({ const Value t287467 = p_117777; ({ const Value t287468[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117778) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17089), Value(0.0)}; invoke(t287467, NM(124), SITE(194069), t287468, uint32_t(3)); }); });
(void)({ const Value t287469 = p_117777; ({ const Value t287470[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117778) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17089), Value(0.0)}; invoke(t287469, NM(124), SITE(194070), t287470, uint32_t(3)); }); });
return undefined;
}
// hired 181102
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117842 = c[0]; Value H7_117843 = c[1]; 
return (truthy(({ const Value t287639[] = {H7_117843, TX(2345)}; call(G.has9_6206, undefined, t287639, uint32_t(2)); })) ? a2_117842 : ({ Obj* t287638 = object(2); copyInto(t287638, a2_117842); t287638->put(NM(81), Value(function(w21613, "at", 1, {a2_117842}, 2))); Value{t287638}; }));
}
// function 181194
Value w21637(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117904 = c.fn->held_()[0]; const Value u_117909 = c.fn->held_()[1]; const double v_117910 = num(c.fn->held_()[2]);  Value p_117911 = c[0]; 
return ({ const Value t287849 = p_117911; ({ const Value t287850[] = {({ const Value t287851[] = {add(get(P15_117904, NM(117), SITE(194384)), Value(0.5)), add(get(P15_117904, NM(186), SITE(194385)), Value(0.2)), Value((1.0 - ({ double t287852 = (1.0 - num(u_117909)); (t287852 * (1.0 - num(u_117909))); })))}; call(G.mix23_6190, undefined, t287851, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117910 * 9.0))) * 0.16) * std::exp(((-v_117910) * 2.4))))), Value(function(w21638, "", 1, {}, 2)), Value(((-v_117910) * 9.0))}; invoke(t287849, NM(638), SITE(194386), t287850, uint32_t(4)); }); });
}
// function 181257
Value w21664(const Call& c) { (void)c;   const Value f3_117957 = c.fn->held_()[0];  Value q2_117958 = c[0]; 
return ({ const bool t288008 = !equal(({ Value t288005; t288005 = ({ const Value t288006 = get(q2_117958, NM(678), SITE(194486)); if (t288006.none()) goto L288004; get(t288006, NM(83), SITE(194487)); }); L288004: t288005; }), TX(770)); !t288008 ? Value(t288008) : ({ const Value t288007[] = {q2_117958}; call(f3_117957, undefined, t288007, uint32_t(1)); }); });
}
// plan 181585
Value w21705(const Call& c) { (void)c;     Value i_118062 = c[0]; Value wide4_118063 = c[1]; Value G23_118064 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), get(G23_118064, NM(186), SITE(194686)), Value((num(get(G23_118064, NM(394), SITE(194687))) - 0.3)), add(get(G23_118064, NM(166), SITE(194688)), Value(0.3)), add(get(G23_118064, NM(166), SITE(194689)), Value(1.2)), Value((num(get(G23_118064, NM(394), SITE(194690))) - 0.02))});
}
// eased 182166
Value w21790(const Call& c) { (void)c;     Value d_118312 = c[0]; 
return Value((equal(get(d_118312, NM(152), SITE(194995)), TX(770)) || equal(get(d_118312, NM(152), SITE(194996)), TX(4700))));
}
// function 183517
Value w21904(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118624 = c[0]; 
const Value t289521 = c2_118624; needObject(t289521); Value P15_118625 = get(t289521, NM(892), SITE(195480)); double a2_118626 = ({ Value t289522 = get(P15_118625, NM(186), SITE(195481)); (num(t289522) - (num(get(get(c2_118624, NM(678), SITE(195482)), NM(85), SITE(195483))) * 0.2)); }); Value k_118627 = ({ const Value t289523[] = {TX(1403), Value((num(get(P15_118625, NM(12), SITE(195484))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289523, uint32_t(3)); }); Value h4_118628 = ({ const Value t289524[] = {TX(3161), get(P15_118625, NM(690), SITE(195485))}; construct(G.Way2_6083, t289524, uint32_t(2)); }); double n13_118629 = double(i32(num(get(c2_118624, NM(126), SITE(195486)))) & i32(1.0));
(void)({ const Value t289527 = ({ const Value t289525 = k_118627; ({ const Value t289526[] = {Value(a2_118626), Value(1.2), made(SHAPE(182), {TX(1583)})}; invoke(t289525, NM(1136), SITE(195487), t289526, uint32_t(3)); }); }); ({ const Value t289528[] = {Value(1.0)}; invoke(t289527, NM(169), SITE(195488), t289528, uint32_t(1)); }); });
Value t0_118630 = get(k_118627, NM(174), SITE(195489));
(void)({ const Value t289535 = ({ const Value t289533 = ({ const Value t289531 = ({ const Value t289529 = k_118627; ({ const Value t289530[] = {TX(1386), Value(1.4)}; invoke(t289529, NM(1140), SITE(195490), t289530, uint32_t(2)); }); }); ({ const Value t289532[] = {TX(1238), Value(1.0)}; invoke(t289531, NM(1140), SITE(195491), t289532, uint32_t(2)); }); }); ({ const Value t289534[] = {Value((num(get(P15_118625, NM(12), SITE(195492))) - 0.5)), Value(1.5), made(SHAPE(182), {TX(1583)})}; invoke(t289533, NM(1136), SITE(195493), t289534, uint32_t(3)); }); }); ({ const Value t289536[] = {Value(1.0)}; invoke(t289535, NM(101), SITE(195494), t289536, uint32_t(1)); }); });
(void)({ const Value t289541 = ({ const Value t289539 = ({ const Value t289537 = h4_118628; ({ const Value t289538[] = {Value(1.0)}; invoke(t289537, NM(169), SITE(195495), t289538, uint32_t(1)); }); }); ({ const Value t289540[] = {TX(1380), get(k_118627, NM(174), SITE(195496)), made(SHAPE(182), {TX(31)})}; invoke(t289539, NM(1140), SITE(195497), t289540, uint32_t(3)); }); }); invoke(t289541, NM(101), SITE(195498), nullptr, uint32_t(0)); });
return made(SHAPE(3004), {add(get(k_118627, NM(174), SITE(195499)), Value(0.2)), listed({listed({add(t0_118630, Value(0.7)), TX(3161), (truthy(n13_118629) ? TX(17275) : TX(17276))}), listed({add(t0_118630, Value(1.9)), TX(1403), TX(17277)})}), listed({listed({add(t0_118630, Value(0.34)), (truthy(n13_118629) ? TX(17119) : TX(17278)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21905, "at", 1, {t0_118630, h4_118628, k_118627, Value(a2_118626)}, 0))});
}
// function 183538
Value w21911(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118644 = c[0]; 
const Value t289578 = c2_118644; needObject(t289578); Value P15_118645 = get(t289578, NM(892), SITE(195523)); Value k_118646 = ({ const Value t289579[] = {TX(1403), Value((num(get(P15_118645, NM(12), SITE(195524))) - 0.5))}; construct(G.Way2_6083, t289579, uint32_t(2)); }); Value h4_118647 = ({ const Value t289580[] = {TX(3161), get(P15_118645, NM(690), SITE(195525))}; construct(G.Way2_6083, t289580, uint32_t(2)); }); Value x_118648 = add(get(P15_118645, NM(254), SITE(195526)), Value(0.45));
(void)({ const Value t289589 = ({ const Value t289587 = ({ const Value t289585 = ({ const Value t289583 = ({ const Value t289581 = k_118646; ({ const Value t289582[] = {add(x_118648, Value(0.25)), Value(1.1)}; invoke(t289581, NM(1136), SITE(195527), t289582, uint32_t(2)); }); }); ({ const Value t289584[] = {Value((-1.0))}; invoke(t289583, NM(169), SITE(195528), t289584, uint32_t(1)); }); }); ({ const Value t289586[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.34), Value(0.18)})})})}; invoke(t289585, NM(1140), SITE(195529), t289586, uint32_t(3)); }); }); ({ const Value t289588[] = {get(P15_118645, NM(4425), SITE(195530)), Value(1.1), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289587, NM(1136), SITE(195531), t289588, uint32_t(3)); }); }); ({ const Value t289590[] = {Value(1.0)}; invoke(t289589, NM(169), SITE(195532), t289590, uint32_t(1)); }); });
Value t0_118649 = get(k_118646, NM(174), SITE(195533));
(void)({ const Value t289597 = ({ const Value t289595 = ({ const Value t289593 = ({ const Value t289591 = k_118646; ({ const Value t289592[] = {TX(4244), Value(3.2), made(SHAPE(2967), {TX(1078), TX(4219), made(SHAPE(3005), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t289591, NM(1140), SITE(195534), t289592, uint32_t(3)); }); }); ({ const Value t289594[] = {add(x_118648, Value(0.25)), Value(1.2), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289593, NM(1136), SITE(195535), t289594, uint32_t(3)); }); }); ({ const Value t289596[] = {Value((num(get(P15_118645, NM(12), SITE(195536))) - 0.5)), Value(1.2)}; invoke(t289595, NM(1136), SITE(195537), t289596, uint32_t(2)); }); }); ({ const Value t289598[] = {Value(1.0)}; invoke(t289597, NM(101), SITE(195538), t289598, uint32_t(1)); }); });
(void)({ const Value t289605 = ({ const Value t289603 = ({ const Value t289601 = ({ const Value t289599 = h4_118647; ({ const Value t289600[] = {Value((num(t0_118649) - 0.4))}; invoke(t289599, NM(1151), SITE(195539), t289600, uint32_t(1)); }); }); ({ const Value t289602[] = {Value((-1.0))}; invoke(t289601, NM(169), SITE(195540), t289602, uint32_t(1)); }); }); ({ const Value t289604[] = {TX(1213), Value(3.8)}; invoke(t289603, NM(1140), SITE(195541), t289604, uint32_t(2)); }); }); invoke(t289605, NM(101), SITE(195542), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k_118646, NM(174), SITE(195543)), listed({listed({Value((num(t0_118649) - 0.2)), TX(1403), TX(17283)}), listed({add(t0_118649, Value(2.0)), TX(3161), TX(17284)})}), Value(array()), Value(function(w21912, "at", 1, {h4_118647, k_118646}, 2))});
}
// takes 184077
Value w21993(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118846 = c[0]; Value k_118847 = c[1]; 
return (truthy(element(G.NAMES13_6360, k_118847)) ? ({ const Value t290135 = element(G.NAMES13_6360, k_118847); ({ const Value t290136[] = {Value(function(w21994, "", 1, {I2_118846}, 2))}; invoke(t290135, NM(70), SITE(196005), t290136, uint32_t(1)); }); }) : ({ const Value t290139 = ({ const Value t290137 = global(NM(50), SITE(196006)); ({ const Value t290138[] = {I2_118846}; invoke(t290137, NM(112), SITE(196007), t290138, uint32_t(1)); }); }); ({ const Value t290140[] = {Value(function(w21995, "", 1, {k_118847}, 2))}; invoke(t290139, NM(70), SITE(196008), t290140, uint32_t(1)); }); }));
}
// duck 184104
Value w22000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6348, NM(220), SITE(196046)), NM(111), SITE(196047))) ? ({ const Value t290174[] = {Value(G.UNDER5_6357)}; call(G.db4_6353, undefined, t290174, uint32_t(1)); }) : Value(1.0));
}
// function 184135
Value w22007(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value k_118879 = c[0]; 
return ({ const Value t290253[] = {I2_118862, k_118879}; call(G.takes_6363, undefined, t290253, uint32_t(2)); });
}
// constructor 184409
Value w22041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118989 = c[0]; Value t290607 = c[1]; if (t290607.undef()) t290607 = Value(object()); Value host5_118990 = t290607; 
(void)({ const Value t290609 = (truthy(el2_118989) ? ({ const Value t290608[] = {el2_118989}; construct(G.Surface_53, t290608, uint32_t(1)); }) : null); set(self, NM(103), t290609, SITE(196445)); t290609; });
(void)({ const Value t290610 = host5_118990; set(self, NM(2428), t290610, SITE(196446)); t290610; });
(void)({ const Value t290616 = ({ const Value t290615 = ({ Value t290612; t290612 = ({ const Value t290613 = host5_118990; const Value t290614 = get(t290613, NM(834), SITE(196447)); if (t290614.none()) goto L290611; call(t290614, t290613, nullptr, uint32_t(0)); }); L290611: t290612; }); truthy(t290615) ? t290615 : Value(object()); }); set(self, NM(2855), t290616, SITE(196448)); t290616; });
(void)({ const double t290617 = 0.0; set(self, NM(174), Value(t290617), SITE(196449)); t290617; });
(void)({ const Value t290618 = made(SHAPE(3019), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t290618, SITE(196450)); t290618; });
(void)({ const Value t290619 = null; set(self, NM(428), t290619, SITE(196451)); t290619; });
(void)({ const Value t290620 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); set(self, NM(1146), t290620, SITE(196452)); t290620; });
(void)({ const Value t290621 = construct(G.Hall_6068, nullptr, uint32_t(0)); set(self, NM(1717), t290621, SITE(196453)); t290621; });
(void)({ const Value t290622 = Value(object()); set(self, NM(1447), t290622, SITE(196454)); t290622; });
(void)({ const Value t290623 = null; set(self, NM(2253), t290623, SITE(196455)); t290623; });
(void)({ const Value t290624 = null; set(self, NM(647), t290624, SITE(196456)); t290624; });
(void)({ const double t290625 = 2.0; set(self, NM(2584), Value(t290625), SITE(196457)); t290625; });
(void)({ const Value t290626 = Value(object()); set(self, NM(4292), t290626, SITE(196458)); t290626; });
(void)({ const double t290627 = 0.0; set(self, NM(4013), Value(t290627), SITE(196459)); t290627; });
return self;
}
// function 184643
Value w22076(const Call& c) { (void)c;     Value q2_119065 = c[0]; 
return Value(!truthy(({ const Value t291074 = listed({TX(567), TX(4105), TX(4212), TX(568)}); ({ const Value t291075[] = {get(q2_119065, NM(80), SITE(196932))}; invoke(t291074, NM(443), SITE(196933), t291075, uint32_t(1)); }); })));
}
// function 184650
Value w22079(const Call& c) { (void)c;   const Value V5_119063 = c.fn->held_()[0];  Value q2_119071 = c[0]; 
return Value(((less(({ Value t291089 = get(q2_119071, NM(7), SITE(196951)); add(t291089, get(q2_119071, NM(4), SITE(196952))); }), Value(0.0), 1) && ({ Value t291090 = get(q2_119071, NM(7), SITE(196953)); less(t291090, get(V5_119063, NM(4), SITE(196954)), 0); })) && less(({ Value t291091 = get(q2_119071, NM(8), SITE(196955)); add(t291091, get(q2_119071, NM(140), SITE(196956))); }), Value(0.0), 1)));
}
// answer 184692
Value w22087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119090 = c[0]; 
Value t_119091 = get(self, NM(1447), SITE(197022)); Value S44_119092 = Value(function(w22088, "S44", 1, {self}, 2));
(void)({ const Value t291157 = made(SHAPE(3029), {get(self, NM(174), SITE(197023)), add(({ const Value t291156 = ({ Value t291154; t291154 = ({ const Value t291155 = element(t_119091, id_119090); if (t291155.none()) goto L291153; get(t291155, NM(126), SITE(197024)); }); L291153: t291154; }); truthy(t291156) ? t291156 : Value(0.0); }), Value(1.0))}); put(t_119091, id_119090, t291157); t291157; });
if (truthy(({ Value t291159; t291159 = ({ const Value t291161 = ({ Value t291160 = G.PLACE5_6283; element(t291160, get(self, NM(647), SITE(197025))); }); if (t291161.none()) goto L291158; const Value t291162 = get(t291161, NM(2137), SITE(197026)); if (t291162.none()) goto L291158; ({ const Value t291163[] = {self, id_119090, get(element(t_119091, id_119090), NM(126), SITE(197027)), S44_119092}; call(t291162, t291161, t291163, uint32_t(4)); }); }); L291158: t291159; }))) {
return undefined;
}
if ((equal(id_119090, TX(4107)) || equal(id_119090, TX(970)))) {
{
(void)({ const Value t291164[] = {TX(11918)}; call(S44_119092, undefined, t291164, uint32_t(1)); });
if ((equal(get(element(t_119091, id_119090), NM(126), SITE(197028)), Value(3.0)) && !truthy(get(self, NM(2253), SITE(197029))))) {
(void)({ const Value t291165 = self; ({ const Value t291166[] = {TX(3159), TX(17310), Value(0.6)}; invoke(t291165, NM(4408), SITE(197030), t291166, uint32_t(3)); }); });
}
}
}
if (equal(id_119090, TX(1370))) {
(void)({ const Value t291167[] = {TX(11932)}; call(S44_119092, undefined, t291167, uint32_t(1)); });
}
if (equal(id_119090, TX(4092))) {
(void)({ const Value t291168[] = {TX(1524)}; call(S44_119092, undefined, t291168, uint32_t(1)); });
}
if (equal(id_119090, TX(4103))) {
{
(void)({ const Value t291169[] = {TX(4247), Value((-6.0))}; call(S44_119092, undefined, t291169, uint32_t(2)); });
(void)({ const Value t291170[] = {TX(17259), Value(0.0), Value(function(w22090, "", 0, {}, 2))}; call(S44_119092, undefined, t291170, uint32_t(3)); });
}
}
if (truthy(({ const Value t291173 = ({ const Value t291171 = id_119090; ({ const Value t291172[] = {TX(2304)}; invoke(t291171, NM(201), SITE(197031), t291172, uint32_t(1)); }); }); truthy(t291173) ? t291173 : Value(equal(id_119090, TX(17308))); }))) {
(void)({ const Value t291174[] = {TX(751)}; call(S44_119092, undefined, t291174, uint32_t(1)); });
}
return undefined;
}
// state 184734
Value w22093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_119112 = ({ const Value t291231 = ({ Value t291228; t291228 = ({ const Value t291229 = get(self, NM(2428), SITE(197105)); const Value t291230 = get(t291229, NM(219), SITE(197106)); if (t291230.none()) goto L291227; call(t291230, t291229, nullptr, uint32_t(0)); }); L291227: t291228; }); truthy(t291231) ? t291231 : construct(global(NM(745), SITE(197107)), nullptr, uint32_t(0)); }); Value q2_119113 = get(self, NM(779), SITE(197108)); Value v_119114 = get(self, NM(296), SITE(197109)); Value w_119115 = get(self, NM(337), SITE(197110)); Value r4_119116 = get(v_119114, NM(1563), SITE(197111)); Value t_119117 = get(self, NM(174), SITE(197112)); Value touch3_119118 = Value(function(w22094, "touch3", 1, {t_119117, self}, 2)); Value s2_119119 = ({ Obj* t291232 = object(8); t291232->put(NM(174), t_119117); t291232->put(NM(2458), d_119112); t291232->put(NM(633), ({ Value t291235 = ({ const Value t291233 = d_119112; invoke(t291233, NM(1389), SITE(197113), nullptr, uint32_t(0)); }); add(t291235, Value((num(({ const Value t291234 = d_119112; invoke(t291234, NM(1390), SITE(197114), nullptr, uint32_t(0)); })) / 60.0))); })); t291232->put(NM(729), ({ const Value t291236[] = {({ const Value t291237 = get(q2_119113, NM(1463), SITE(197115)); truthy(t291237) ? t291237 : Value(1.0); }), get(q2_119113, NM(2136), SITE(197116))}; call(G.wetOf_6336, undefined, t291236, uint32_t(2)); })); t291232->put(NM(1468), ({ const Value t291238[] = {get(q2_119113, NM(2136), SITE(197117))}; call(G.season4_6335, undefined, t291238, uint32_t(1)); })); t291232->put(NM(126), get(v_119114, NM(126), SITE(197118))); t291232->put(NM(2411), get(v_119114, NM(2411), SITE(197119))); copyInto(t291232, w_119115); Value{t291232}; });
if (truthy(({ Value t291239 = G.PLACE5_6283; element(t291239, get(self, NM(647), SITE(197120))); }))) {
(void)({ const Value t291240 = global(NM(50), SITE(197121)); ({ const Value t291241[] = {s2_119119, ({ Value t291243; t291243 = ({ const Value t291245 = ({ Value t291244 = G.PLACE5_6283; element(t291244, get(self, NM(647), SITE(197122))); }); const Value t291246 = get(t291245, NM(754), SITE(197123)); if (t291246.none()) goto L291242; ({ const Value t291247[] = {self, s2_119119, r4_119116, touch3_119118, Value(function(w22095, "", 1, {self}, 2))}; call(t291246, t291245, t291247, uint32_t(5)); }); }); L291242: t291243; })}; invoke(t291240, NM(55), SITE(197124), t291241, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(647), SITE(197125)), TX(3159))) {
(void)({ const Value t291248 = global(NM(50), SITE(197126)); ({ const Value t291249[] = {s2_119119, made(SHAPE(3032), {({ const Value t291250[] = {get(q2_119113, NM(532), SITE(197127))}; call(G.fires_2448, undefined, t291250, uint32_t(1)); }), Value(equal(r4_119116, TX(4100))), (equal(r4_119116, TX(17311)) ? TX(1112) : null), Value(equal(r4_119116, TX(2182))), (equal(r4_119116, TX(17312)) ? get(q2_119113, NM(2413), SITE(197128)) : null), (equal(r4_119116, TX(17314)) ? TX(17313) : get(w_119115, NM(488), SITE(197129))), (equal(r4_119116, TX(17315)) ? ({ Obj* t291251 = object(2); copyInto(t291251, get(q2_119113, NM(177), SITE(197130))); t291251->put(NM(174), Value(14.0)); Value{t291251}; }) : null), ({ Obj* t291252 = object(4); t291252->put(NM(60), get(q2_119113, NM(532), SITE(197131))); t291252->put(NM(3174), get(q2_119113, NM(1232), SITE(197132))); t291252->put(NM(129), Value((equal(get(q2_119113, NM(532), SITE(197133)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t291252, (truthy(({ const bool t291253 = equal(r4_119116, TX(17316)); !t291253 ? Value(t291253) : get(q2_119113, NM(1294), SITE(197135)); })) ? made(SHAPE(3033), {get(q2_119113, NM(1294), SITE(197134))}) : Value(0.0))); Value{t291252}; }), Value(equal(r4_119116, TX(17317))), Value(equal(r4_119116, TX(17317))), Value(equal(r4_119116, TX(17318))), Value((less(({ const Value t291254[] = {TX(4107)}; call(touch3_119118, undefined, t291254, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t291255[] = {TX(4107)}; call(touch3_119118, undefined, t291255, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t291256[] = {TX(4107)}; call(touch3_119118, undefined, t291256, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t291257[] = {TX(4103)}; call(touch3_119118, undefined, t291257, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t291261 = ({ Value t291259; t291259 = ({ const Value t291260 = get(get(self, NM(1447), SITE(197136)), NM(2553), SITE(197137)); if (t291260.none()) goto L291258; get(t291260, NM(126), SITE(197138)); }); L291258: t291259; }); truthy(t291261) ? t291261 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t291266 = ({ Value t291264; t291264 = ({ const Value t291265 = get(get(self, NM(1447), SITE(197139)), NM(4449), SITE(197140)); if (t291265.none()) goto L291263; get(t291265, NM(126), SITE(197141)); }); L291263: t291264; }); truthy(t291266) ? t291266 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t291262[] = {TX(17319)}; call(touch3_119118, undefined, t291262, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_119117) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t291270 = ({ Value t291268; t291268 = ({ const Value t291269 = get(get(self, NM(1447), SITE(197142)), NM(4450), SITE(197143)); if (t291269.none()) goto L291267; get(t291269, NM(126), SITE(197144)); }); L291267: t291268; }); truthy(t291270) ? t291270 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t291271[] = {TX(17308)}; call(touch3_119118, undefined, t291271, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t291275 = ({ Value t291273; t291273 = ({ const Value t291274 = get(get(self, NM(1447), SITE(197145)), NM(1672), SITE(197146)); if (t291274.none()) goto L291272; get(t291274, NM(126), SITE(197147)); }); L291272: t291273; }); truthy(t291275) ? t291275 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t291276[] = {TX(4090)}; call(touch3_119118, undefined, t291276, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2268), SITE(197148)), (({ Value t291282 = ({ Value t291279; t291279 = ({ const Value t291280 = get(get(self, NM(2855), SITE(197156)), NM(159), SITE(197157)); if (t291280.none()) goto L291278; get(t291280, NM(1463), SITE(197158)); }); L291278: t291279; }); equal(t291282, ({ const Value t291281 = get(q2_119113, NM(1463), SITE(197159)); truthy(t291281) ? t291281 : Value(0.0); })); }) ? get(({ const Value t291277[] = {get(get(get(self, NM(2855), SITE(197149)), NM(159), SITE(197150)), NM(532), SITE(197151)), get(get(get(self, NM(2855), SITE(197152)), NM(159), SITE(197153)), NM(1232), SITE(197154))}; call(G.paintOf_378, undefined, t291277, uint32_t(2)); }), NM(186), SITE(197155)) : null)})}; invoke(t291248, NM(55), SITE(197160), t291249, uint32_t(2)); }); });
} else {
(void)({ const Value t291283 = global(NM(50), SITE(197161)); ({ const Value t291284[] = {s2_119119, made(SHAPE(3034), {(equal(r4_119116, TX(17320)) ? get(q2_119113, NM(1294), SITE(197162)) : null), Value((equal(r4_119116, TX(17321)) ? 1.0 : 0.0)), (equal(r4_119116, TX(17322)) ? Value(1.0) : get(w_119115, NM(1983), SITE(197163))), Value(equal(r4_119116, TX(4093))), Value(equal(r4_119116, TX(1265))), Value(equal(r4_119116, TX(11731))), Value(equal(r4_119116, TX(17323))), Value(equal(r4_119116, TX(17324))), Value(equal(r4_119116, TX(17323))), Value(equal(r4_119116, TX(17324))), Value(!truthy(double(i32(num(({ const Value t291288 = ({ Value t291286; t291286 = ({ const Value t291287 = get(get(self, NM(1447), SITE(197164)), NM(2553), SITE(197165)); if (t291287.none()) goto L291285; get(t291287, NM(126), SITE(197166)); }); L291285: t291286; }); truthy(t291288) ? t291288 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t291289[] = {TX(1370)}; call(touch3_119118, undefined, t291289, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t291291; t291291 = ({ const Value t291292 = get(self, NM(3394), SITE(197167)); if (t291292.none()) goto L291290; ({ const Value t291293[] = {Value(function(w22096, "", 1, {}, 2))}; invoke(t291292, NM(73), SITE(197168), t291293, uint32_t(1)); }); }); L291290: t291291; })) ? 0.06 : 0.0))})}; invoke(t291283, NM(55), SITE(197169), t291284, uint32_t(2)); }); });
}
}
return s2_119119;
}
// function 184834
Value w22110(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119193 = c[0]; 
for (Walk t291602(get(G23_119141, NM(1851), SITE(197439))); t291602.next();) { Value m3_119194 = t291602.now();
(void)({ const Value t291603 = p2_119193; ({ const Value t291604[] = {m3_119194, Value(0.0), Value(function(w22111, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291603, NM(638), SITE(197440), t291604, uint32_t(3)); }); });
}
return undefined;
}
// person 184940
Value w22125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119246 = c[0]; Value m3_119247 = c[1]; Value s2_119248 = c[2]; 
Value V5_119249 = get(self, NM(806), SITE(197551)); double y_119250 = ({ double t291692 = ({ Value t291690 = get(V5_119249, NM(8), SITE(197552)); (num(t291690) - ({ Value t291689 = ({ const Value t291688 = get(m3_119247, NM(8), SITE(197553)); truthy(t291688) ? t291688 : Value(0.0); }); (num(t291689) * num(get(V5_119249, NM(152), SITE(197554)))); })); }); (t291692 - (truthy(get(m3_119247, NM(522), SITE(197557))) ? ({ double t291691 = (equal(get(self, NM(647), SITE(197555)), TX(3161)) ? 0.13 : 0.2); (t291691 * num(get(V5_119249, NM(152), SITE(197556)))); }) : 0.0)); }); Value a2_119251 = ({ const Value t291693 = V5_119249; ({ const Value t291694[] = {get(m3_119247, NM(7), SITE(197558))}; invoke(t291693, NM(481), SITE(197559), t291694, uint32_t(1)); }); }); Value L5_119252 = ({ const Value t291697 = ({ Value t291696 = G.LOOKS6_6329; element(t291696, ({ const Value t291695 = get(m3_119247, NM(256), SITE(197560)); truthy(t291695) ? t291695 : get(m3_119247, NM(425), SITE(197561)); })); }); truthy(t291697) ? t291697 : get(G.LOOKS6_6329, NM(1128), SITE(197562)); });
(void)({ double t291698 = (0.3 * num(get(V5_119249, NM(152), SITE(197563)))); double t291699 = Jmax(2.0, (0.055 * num(get(V5_119249, NM(152), SITE(197564))))); f2046(x_119246, a2_119251, Value(y_119250), Value(t291698), Value(t291699), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_119253 = ({ Obj* t291700 = object(4); copyInto(t291700, L5_119252); copyInto(t291700, m3_119247); t291700->put(NM(152), ({ const Value t291701 = get(L5_119252, NM(152), SITE(197565)); truthy(t291701) ? t291701 : Value(1.0); })); t291700->put(NM(507), get(self, NM(174), SITE(197566))); Value{t291700}; });
if (truthy(({ const bool t291704 = ({ Value t291702 = get(o_119253, NM(784), SITE(197567)); !equal(t291702, ({ 0.0; undefined; })); }); !t291704 ? Value(t291704) : ({ const Value t291703 = get(o_119253, NM(84), SITE(197568)); truthy(t291703) ? t291703 : get(o_119253, NM(892), SITE(197569)); }); }))) {
(void)({ const double t291705 = 1.0; set(o_119253, NM(400), Value(t291705), SITE(197570)); t291705; });
}
(void)eraseName(o_119253, NM(7));
(void)eraseName(o_119253, NM(8));
(void)f959(x_119246, a2_119251, Value(y_119250), get(V5_119249, NM(152), SITE(197571)), o_119253);
if (truthy(({ const Value t291711 = ({ const Value t291709 = ({ Value t291707; t291707 = ({ const Value t291708 = get(self, NM(2356), SITE(197572)); if (t291708.none()) goto L291706; get(t291708, NM(2184), SITE(197573)); }); L291706: t291707; }); !truthy(t291709) ? t291709 : Value(equal(get(m3_119247, NM(84), SITE(197574)), TX(178))); }); !truthy(t291711) ? t291711 : Value((({ Value t291710 = get(V5_119249, NM(152), SITE(197575)); (num(t291710) * num(get(G.Pen2_2429, NM(522), SITE(197576)))); }) > 30.0)); }))) {
{
Value d_119254 = ({ const Value t291712 = get(m3_119247, NM(370), SITE(197577)); truthy(t291712) ? t291712 : Value(1.0); });
(void)({ const Value t291714 = ({ const Value t291713[] = {x_119246, get(V5_119249, NM(152), SITE(197578))}; construct(G.Pen2_2429, t291713, uint32_t(2)); }); ({ const Value t291715[] = {add(a2_119251, Value(({ double t291716 = (num(d_119254) * 0.33); (t291716 * num(get(V5_119249, NM(152), SITE(197579)))); }))), Value((y_119250 - ({ double t291718 = (({ Value t291717 = get(m3_119247, NM(784), SITE(197580)); equal(t291717, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t291718 * num(get(V5_119249, NM(152), SITE(197581)))); }))), Value(function(w22126, "", 1, {self}, 2))}; invoke(t291714, NM(81), SITE(197582), t291715, uint32_t(3)); }); });
}
}
return undefined;
}
// function 184988
Value w22136(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119297 = c[0]; 
return ({ const Value t291808[] = {p3_119297, TX(17333)}; call(G.brick_2490, undefined, t291808, uint32_t(2)); });
}
// leave 185169
Value w22187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(606), SITE(197984)), NM(221), SITE(197985)), null)) {
(void)({ Value t292145; t292145 = ({ const Value t292146 = get(self, NM(3876), SITE(197986)); const Value t292147 = get(t292146, NM(2349), SITE(197987)); if (t292147.none()) goto L292144; call(t292147, t292146, nullptr, uint32_t(0)); }); L292144: t292145; });
}
if (truthy(get(get(self, NM(606), SITE(197988)), NM(563), SITE(197989)))) {
(void)({ const Value t292148 = get(self, NM(606), SITE(197990)); invoke(t292148, NM(1764), SITE(197991), nullptr, uint32_t(0)); });
}
(void)({ const Value t292149 = null; set(get(self, NM(606), SITE(197992)), NM(221), t292149, SITE(197993)); t292149; });
(void)({ const Value t292150 = get(self, NM(1122), SITE(197994)); invoke(t292150, NM(4435), SITE(197995), nullptr, uint32_t(0)); });
return undefined;
}
// back 185349
Value w22212(const Call& c) { (void)c;     Value p_119466 = c[0]; Value P15_119467 = c[1]; 
return ({ const Value t292292 = p_119466; ({ const Value t292293[] = {add(get(P15_119467, NM(61), SITE(198124)), Value(0.15)), Value(0.02), Value(function(w22213, "", 1, {}, 2))}; invoke(t292292, NM(638), SITE(198125), t292293, uint32_t(3)); }); });
}
// hold 185844
Value w22287(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value q2_119654 = restArgs(c, 0); 
return ({ Value t292661; t292661 = ({ const Value t292662 = snd_119651; if (t292662.none()) goto L292660; ({ Arr* t292663 = array(1); spread(t292663, q2_119654); const Value t292663r = invoke(t292662, NM(737), SITE(198421), t292663->a, uint32_t(t292663->n)); keep(t292663); t292663r; }); }); L292660: t292661; });
}
// function 185993
Value w22320(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119734 = c.fn->held_()[0]; const Value r4_119738 = c.fn->held_()[1]; const Value a2_119736 = c.fn->held_()[2]; const Value y_119737 = c.fn->held_()[3];   
(void)({ const Value t292895 = get(p_119734, NM(7), SITE(198592)); invoke(t292895, NM(119), SITE(198593), nullptr, uint32_t(0)); });
{ double i_119739 = 0.0;
for (; (i_119739 <= 28.0); (i_119739 = (i_119739 + 1.0))) {
{
double e_119740 = ({ double t292897 = (i_119739 / 28.0); (t292897 * num(G.TAU83_6437)); }); double q2_119741 = (num(r4_119738) * ({ double t292898 = (1.0 + (0.12 * std::sin(num(add(Value((e_119740 * 3.0)), a2_119736))))); (t292898 + (0.07 * std::sin(((e_119740 * 5.0) + (num(r4_119738) * 9.0))))); }));
(void)({ const Value t292899 = get(p_119734, NM(7), SITE(198594)); ({ const Value t292900[] = {add(a2_119736, Value((std::cos(e_119740) * q2_119741))), add(y_119737, Value(((std::sin(e_119740) * q2_119741) * 0.13)))}; invoke(t292899, NM(276), SITE(198595), t292900, uint32_t(2)); }); });
}
} }
(void)({ const Value t292901 = get(p_119734, NM(7), SITE(198596)); invoke(t292901, NM(277), SITE(198597), nullptr, uint32_t(0)); });
(void)({ const Value t292902 = TX(17433); set(get(p_119734, NM(7), SITE(198598)), NM(27), t292902, SITE(198599)); t292902; });
(void)({ const Value t292903 = get(p_119734, NM(7), SITE(198600)); invoke(t292903, NM(204), SITE(198601), nullptr, uint32_t(0)); });
return undefined;
}
// function 186724
Value w22416(const Call& c) { Globals& G = *now_; (void)c;   const Value p_120168 = c.fn->held_()[0]; const Value a2_120170 = c.fn->held_()[1]; const Value z_120172 = c.fn->held_()[2]; const Value b_120171 = c.fn->held_()[3]; const Value col_120173 = c.fn->held_()[4]; const Value w_120174 = c.fn->held_()[5];  Value c2_120175 = c[0]; Value n3_120176 = c[1]; 
return ({ const Value t293955[] = {p_120168, ({ const Value t293956 = element(G.HAND5_6514, c2_120175); ({ const Value t293957[] = {Value(function(w22417, "", 1, {a2_120170, n3_120176, z_120172, b_120171}, 2))}; invoke(t293956, NM(16), SITE(199168), t293957, uint32_t(1)); }); }), Value(1.0), col_120173, w_120174}; call(G.inked_6511, undefined, t293955, uint32_t(5)); });
}
// function 186991
Value w22444(const Call& c) { (void)c;   const double l_120236 = num(c.fn->held_()[0]); const double col_120239 = num(c.fn->held_()[1]); const bool low9_120232 = truthy(c.fn->held_()[2]);  Value i_120244 = c[0]; 
return Value(({ double t294368 = (l_120236 + (num(add(i_120244, Value(0.5))) * col_120239)); (t294368 + (low9_120232 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_120244)) * col_120239))); }));
}
// moth 188095
Value w22590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120892 = c[0]; 
double u_120893 = ({ Value t295965 = get(self, NM(174), SITE(200879)); (num(t295965) - num(get(get(self, NM(892), SITE(200880)), NM(2513), SITE(200881)))); });
if (((u_120893 < 0.0) || (u_120893 > 2.7))) {
return undefined;
}
double a2_120894 = ((((G.TIN6_6529 + 0.2) + (0.06 * std::sin((u_120893 * 3.1)))) - (0.13 * u_120893)) + (0.012 * std::sin((u_120893 * 11.0)))); double b_120895 = ((0.07 + (0.15 * u_120893)) + (0.022 * std::sin((u_120893 * 7.3)))); double f3_120896 = std::fabs(std::sin((u_120893 * 19.0)));
(void)({ const Value t295966 = p_120892; ({ const Value t295967[] = {Value(a2_120894), Value(b_120895), Value(function(w22591, "", 1, {Value(f3_120896)}, 2)), Value((0.3 * std::sin((u_120893 * 5.0))))}; invoke(t295966, NM(638), SITE(200882), t295967, uint32_t(4)); }); });
return undefined;
}
// function 188251
Value w22606(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120953 = c.fn->held_()[0];  Value p_120959 = c[0]; 
return ({ const Value t296164 = get(G.PLACES8_6489, NM(3234), SITE(200989)); ({ const Value t296165[] = {p_120959, b_120953}; invoke(t296164, NM(456), SITE(200990), t296165, uint32_t(2)); }); });
}
// function 188821
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121340 = c[0]; 
(void)({ const Value t297005 = p3_121340; ({ const Value t297006[] = {Value(0.0), Value(0.07), Value(0.065), TX(17395), G.INK21_6567}; invoke(t297005, NM(171), SITE(201401), t297006, uint32_t(5)); }); });
(void)({ const Value t297007 = p3_121340; ({ const Value t297008[] = {Value(0.0), Value(0.07), Value(0.05), TX(4701), Value(0.0)}; invoke(t297007, NM(171), SITE(201402), t297008, uint32_t(5)); }); });
(void)({ const Value t297009 = p3_121340; ({ const Value t297010[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17932)}; invoke(t297009, NM(61), SITE(201403), t297010, uint32_t(5)); }); });
(void)({ const Value t297011 = p3_121340; ({ const Value t297012[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6567, Value(0.008)}; invoke(t297011, NM(117), SITE(201404), t297012, uint32_t(3)); }); });
return undefined;
}
// over 189410
Value w22783(const Call& c) { (void)c;     Value p_121587 = c[0]; 
(void)({ const Value t297668 = p_121587; ({ const Value t297669[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t297668, NM(470), SITE(201672), t297669, uint32_t(5)); }); });
(void)({ const Value t297670 = p_121587; ({ const Value t297671[] = {Value(0.68), Value(1.04), Value(0.05), TX(18002), Value(0.0)}; invoke(t297670, NM(171), SITE(201673), t297671, uint32_t(5)); }); });
return undefined;
}
// live 190440
Value w22925(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_122060 = c.fn->held_()[0];  Value p_122073 = c[0]; Value t_122074 = c[1]; Value q2_122075 = c[2]; 
if (truthy(kind3_122060)) {
{
double a2_122076 = 3.7;
(void)({ const Value t298831 = p_122073; ({ const Value t298832[] = {Value(a2_122076), Value(2.3), Value(0.5), Value(0.06)}; invoke(t298831, NM(239), SITE(202242), t298832, uint32_t(4)); }); });
(void)({ const Value t298833[] = {p_122073, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_122076), Value(1.0)}; call(G.auto_6581, undefined, t298833, uint32_t(4)); });
(void)({ const Value t298834[] = {p_122073, Value(a2_122076), t_122074}; call(G.chalk_6658, undefined, t298834, uint32_t(3)); });
}
} else {
{
Value c2_122077 = ({ const Value t298835[] = {q2_122075, made(SHAPE(1222), {Value(59.0)}), get(p_122073, NM(152), SITE(202243))}; call(G.sheeted_6602, undefined, t298835, uint32_t(3)); });
(void)({ const Value t298836 = p_122073; ({ const Value t298837[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t298836, NM(239), SITE(202244), t298837, uint32_t(4)); }); });
(void)({ const Value t298838 = get(p_122073, NM(7), SITE(202245)); invoke(t298838, NM(35), SITE(202246), nullptr, uint32_t(0)); });
(void)({ const Value t298839 = get(p_122073, NM(7), SITE(202247)); ({ const Value t298840[] = {Value(3.7), Value(0.0)}; invoke(t298839, NM(187), SITE(202248), t298840, uint32_t(2)); }); });
(void)({ const Value t298841 = get(p_122073, NM(7), SITE(202249)); ({ const Value t298842[] = {Value((1.0 / num(get(p_122073, NM(152), SITE(202250))))), Value(((-1.0) / num(get(p_122073, NM(152), SITE(202251)))))}; invoke(t298841, NM(188), SITE(202252), t298842, uint32_t(2)); }); });
(void)({ const Value t298843 = get(p_122073, NM(7), SITE(202253)); ({ const Value t298844[] = {c2_122077, Value(((-num(get(c2_122077, NM(29), SITE(202254)))) / 2.0)), Value(({ double t298845 = (-num(get(c2_122077, NM(42), SITE(202255)))); (t298845 + (0.06 * num(get(p_122073, NM(152), SITE(202256))))); }))}; invoke(t298843, NM(47), SITE(202257), t298844, uint32_t(3)); }); });
(void)({ const Value t298846 = get(p_122073, NM(7), SITE(202258)); invoke(t298846, NM(40), SITE(202259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t298847 = q2_122075; ({ const Value t298848[] = {p_122073, t_122074, TX(3493), Value(5.95), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t298847, NM(2205), SITE(202260), t298848, uint32_t(5)); }); });
return undefined;
}
// function 190752
Value w22977(const Call& c) { Globals& G = *now_; (void)c;     Value p_122198 = c[0]; Value t_122199 = c[1]; 
double u_122200 = (Jmod(num(t_122199), 9.0) / 1.1);
if ((u_122200 < 1.0)) {
(void)({ const Value t299277[] = {p_122198, made(SHAPE(1201), {Value(6.0), Value(2.0)}), ({ const Value t299278[] = {Value((-3.0)), Value(9.0), Value(u_122200)}; call(G.mix38_6624, undefined, t299278, uint32_t(3)); }), Value(1.0), made(SHAPE(1203), {Value((num(t_122199) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6581, undefined, t299277, uint32_t(6)); });
}
return undefined;
}
// function 190939
Value w23010(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122267 = c[0]; 
(void)({ const Value t299531 = p2_122267; ({ const Value t299532[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t299531, NM(239), SITE(202559), t299532, uint32_t(4)); }); });
(void)({ const Value t299533 = p2_122267; ({ const Value t299534[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18332), G.INK22_6622, Value(0.05)}; invoke(t299533, NM(61), SITE(202560), t299534, uint32_t(7)); }); });
(void)({ const Value t299535 = p2_122267; ({ const Value t299536[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18332), G.INK22_6622, Value(0.04)}; invoke(t299535, NM(61), SITE(202561), t299536, uint32_t(7)); }); });
(void)({ const Value t299537 = p2_122267; ({ const Value t299538[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t299537, NM(496), SITE(202562), t299538, uint32_t(3)); }); });
for (Walk t299539(listed({Value((-0.52)), Value(0.32)})); t299539.next();) { Value x_122268 = t299539.now();
(void)({ const Value t299540 = p2_122267; ({ const Value t299541[] = {x_122268, Value(0.13), Value(0.13), TX(5539)}; invoke(t299540, NM(171), SITE(202563), t299541, uint32_t(4)); }); });
}
(void)({ const Value t299542 = p2_122267; ({ const Value t299543[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18063)}; invoke(t299542, NM(472), SITE(202564), t299543, uint32_t(5)); }); });
return undefined;
}
// over 191005
Value w23023(const Call& c) { (void)c;     Value p_122299 = c[0]; 
return ({ const Value t299610 = p_122299; ({ const Value t299611[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299610, NM(470), SITE(202591), t299611, uint32_t(5)); }); });
}
// function 191333
Value w23078(const Call& c) { (void)c;   const Value p_122428 = c.fn->held_()[0]; const Value C7_122433 = c.fn->held_()[1]; const Value q3_122430 = c.fn->held_()[2]; const Value t_122429 = c.fn->held_()[3]; const Value back6_122431 = c.fn->held_()[4];  Value who3_122436 = c[0]; Value i_122437 = c[1]; 
(void)({ const Value t300079 = p_122428; ({ const Value t300080[] = {Value((num(f23077(i_122437, back6_122431)) - 0.03)), Value(0.16), Value(function(w23079, "", 1, {i_122437, C7_122433}, 2))}; invoke(t300079, NM(638), SITE(202789), t300080, uint32_t(3)); }); });
(void)({ const Value t300081 = q3_122430; ({ const Value t300082[] = {p_122428, t_122429, who3_122436, f23077(i_122437, back6_122431), ({ Obj* t300083 = object(6); t300083->put(NM(370), Value((truthy(Jmod(num(i_122437), 2.0)) ? (-1.0) : 1.0))); t300083->put(NM(818), Value(1.0)); t300083->put(NM(361), ({ Value t300084 = listed({TX(1467), TX(1623), TX(1468)}); element(t300084, Jmod(num(i_122437), 3.0)); })); copyInto(t300083, (truthy(Jmod(num(i_122437), 3.0)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300083->put(NM(1833), Value(1.0)); t300083->put(NM(239), Value(0.0)); Value{t300083}; }), Value(0.16)}; invoke(t300081, NM(2205), SITE(202790), t300082, uint32_t(6)); }); });
return undefined;
}
// function 191809
Value w23169(const Call& c) { (void)c;   const double spin_122734 = num(c.fn->held_()[0]);  Value p2_122735 = c[0]; 
return ({ const Value t300769 = p2_122735; ({ const Value t300770[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3202), {Value(1.0), Value(1.0), Value(false), Value(spin_122734), Value(0.0)})}; invoke(t300769, NM(1146), SITE(203112), t300770, uint32_t(5)); }); });
}
// over 191987
Value w23211(const Call& c) { (void)c;     Value p_122860 = c[0]; Value t_122861 = c[1]; Value q3_122862 = c[2]; 
(void)({ const Value t301042 = p_122860; ({ const Value t301043[] = {Value(0.96), Value((num(get(q3_122862, NM(552), SITE(203249))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t301042, NM(470), SITE(203250), t301043, uint32_t(5)); }); });
return undefined;
}
// function 192094
Value w23229(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122923 = c[0]; 
(void)({ const Value t301207[] = {p2_122923, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6676, undefined, t301207, uint32_t(4)); });
(void)({ const Value t301208[] = {p2_122923, TX(18220), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6666, undefined, t301208, uint32_t(5)); });
(void)({ const Value t301209[] = {p2_122923, TX(18221), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6666, undefined, t301209, uint32_t(5)); });
(void)({ const Value t301210[] = {p2_122923, TX(18222), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6666, undefined, t301210, uint32_t(5)); });
(void)({ const Value t301211[] = {p2_122923, TX(18223), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6666, undefined, t301211, uint32_t(5)); });
(void)({ const Value t301212 = p2_122923; ({ const Value t301213[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18591), Value(0.003)}; invoke(t301212, NM(117), SITE(203328), t301213, uint32_t(3)); }); });
(void)({ const Value t301214 = p2_122923; ({ const Value t301215[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18591), Value(0.003)}; invoke(t301214, NM(117), SITE(203329), t301215, uint32_t(3)); }); });
(void)({ const Value t301216[] = {p2_122923, TX(18224), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6666, undefined, t301216, uint32_t(5)); });
(void)({ const Value t301217[] = {p2_122923, TX(18225), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6666, undefined, t301217, uint32_t(5)); });
(void)({ const Value t301218 = p2_122923; ({ const Value t301219[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17848), Value(0.002)}; invoke(t301218, NM(117), SITE(203330), t301219, uint32_t(3)); }); });
(void)({ const Value t301220 = p2_122923; ({ const Value t301221[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17848), Value(0.002)}; invoke(t301220, NM(117), SITE(203331), t301221, uint32_t(3)); }); });
return undefined;
}
// function 193111
Value w23411(const Call& c) { Globals& G = *now_; (void)c;   Box* i_123528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_123525 = c.fn->held_()[1]; const Value clap_123527 = c.fn->held_()[2];  Value p2_123530 = c[0]; 
(void)({ const Value t302825[] = {p2_123530, Value(0.0), Value(1.0), TX(18836)}; call(G.chair3_6720, undefined, t302825, uint32_t(4)); });
(void)({ const Value t302826[] = {p2_123530, Value(0.0), i_123528->v, ({ Obj* t302827 = object(6); t302827->put(NM(174), t_123525); t302827->put(NM(361), (truthy(clap_123527) ? TX(1432) : TX(1324))); copyInto(t302827, (truthy(clap_123527) ? made(SHAPE(1041), {made(SHAPE(1092), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t302828[] = {({ double t302829 = (num(t_123525) * 9.0); add(Value(t302829), i_123528->v); })}; call(G.sin13_6708, undefined, t302828, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t302830[] = {({ double t302831 = (num(t_123525) * 9.0); add(Value(t302831), i_123528->v); })}; call(G.sin13_6708, undefined, t302830, uint32_t(1)); })))))})})}) : Value(0.0))); t302827->put(NM(584), Value(0.7)); t302827->put(NM(283), TX(18849)); t302827->put(NM(152), Value(0.9)); Value{t302827}; }), Value(0.001)}; call(G.folk3_6731, undefined, t302826, uint32_t(5)); });
return undefined;
}
// way 193143
Value w23423(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123564 = c[0]; 
double W9_123565 = 8.4;
return ({ const Value t302889[] = {q2_123564, Value(W9_123565), made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1143), Value((-8.0)), Value(0.6)})}), Value(function(w23424, "back", 1, {}, 2)), Value(function(w23425, "live", 2, {q2_123564, Value(W9_123565)}, 2))})}; call(G.base10_6756, undefined, t302889, uint32_t(3)); });
}
// tell 193700
Value w23531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123801 = c[0]; 
Value g_123802 = f5912(was_123801, get(self, NM(103), SITE(205038)));
if (truthy(g_123802)) {
(void)({ Value t303546; t303546 = ({ const Value t303547 = get(self, NM(3876), SITE(205039)); const Value t303548 = get(t303547, NM(2356), SITE(205040)); if (t303548.none()) goto L303545; ({ const Value t303549[] = {g_123802}; call(t303548, t303547, t303549, uint32_t(1)); }); }); L303545: t303546; });
}
return undefined;
}
// look7 194041
Value f23575(Value c2_123891) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123891, NM(532), SITE(205687)), ({ const Value t304072[] = {c2_123891}; call(G.coatOf2_5846, undefined, t304072, uint32_t(1)); })});
}
// w 194192
Value f23655(Value x_124067, Value y_124068, double lead_124057) { 
return (less(x_124067, y_124068, 1) ? TX(19042) : (less(x_124067, y_124068, 0) ? glue({TX(19043), ({ const Value t304662 = Value(std::fabs(lead_124057)); ({ const Value t304663[] = {Value(2.0)}; invoke(t304662, NM(437), SITE(206257), t304663, uint32_t(1)); }); }), TX(16757)}) : TX(19044)));
}
// function 194398
Value w23735(const Call& c) { (void)c;     Value r4_124235 = c[0]; 
return ({ const Value t305199 = r4_124235; invoke(t305199, NM(1337), SITE(206778), nullptr, uint32_t(0)); });
}
// function 194399
Value w23736(const Call& c) { (void)c;      
return Value(array());
}
// by3 195342
bool f23813(double over25_124357, Value room9_124358, double m3_124354) { 
return (over25_124357 > Jmin(m3_124354, (num(room9_124358) / 2.0)));
}
// function 195669
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306050[] = {Value(false)}; call(G.horn2_6936, undefined, t306050, uint32_t(1)); });
}
// sky 196483
Value w24021(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124610 = get(G.tour_7129, NM(76), SITE(208428));
return glue({(truthy(({ Value t306940; t306940 = get(({ const Value t306941 = get(G.tour_7129, NM(515), SITE(208429)); if (t306941.none()) goto L306939; get(t306941, NM(104), SITE(208430)); }), NM(1079), SITE(208431)); L306939: t306940; })) ? TX(19463) : TX(2)), (({ Value t306948 = get(q2_124610, NM(668), SITE(208437)); equal(t306948, Value(G.MINE_2364)); }) ? ({ const Value t306942[] = {TX(19464), ({ const Value t306943[] = {TX(19465), TX(19466), get(q2_124610, NM(1078), SITE(208432)), Value(1.0)}; call(G.slide3_7072, undefined, t306943, uint32_t(4)); }), ({ const Value t306944[] = {TX(19467), TX(12043), get(q2_124610, NM(542), SITE(208433)), Value(1.0), TX(19468)}; call(G.slide3_7072, undefined, t306944, uint32_t(5)); }), ({ const Value t306945[] = {TX(19469), TX(19470), get(q2_124610, NM(1255), SITE(208434)), Value(1.0)}; call(G.slide3_7072, undefined, t306945, uint32_t(4)); }), ({ const Value t306946[] = {TX(19471), TX(19472), get(q2_124610, NM(505), SITE(208435)), Value(1.0)}; call(G.slide3_7072, undefined, t306946, uint32_t(4)); }), ({ const Value t306947[] = {TX(19473), TX(14682), get(q2_124610, NM(1286), SITE(208436)), Value(1.0)}; call(G.slide3_7072, undefined, t306947, uint32_t(4)); })}; call(G.group7_7062, undefined, t306942, uint32_t(6)); }) : TX(2)), ({ const Value t306949[] = {TX(19474), ({ const Value t306950[] = {TX(19475), TX(19476), ({ const Value t306951 = G.KINDS__2366; ({ const Value t306952[] = {Value(function(w24022, "", 1, {}, 2))}; invoke(t306951, NM(16), SITE(208438), t306952, uint32_t(1)); }); }), get(q2_124610, NM(544), SITE(208439)), TX(19477)}; call(G.ask_7059, undefined, t306950, uint32_t(5)); }), ({ const Value t306953[] = {TX(19478), TX(19479), G.SEASONS_5596, get(q2_124610, NM(1468), SITE(208440)), TX(19480)}; call(G.ask_7059, undefined, t306953, uint32_t(5)); })}; call(G.group7_7062, undefined, t306949, uint32_t(3)); }), ({ const Value t306954[] = {TX(19481), (looseEqual(get(G.tour_7129, NM(633), SITE(208443)), null) ? TX(2) : ({ const Value t306955[] = {TX(19482), TX(19483), Value(num(({ const Value t306956 = Value(Jmod(num(get(G.tour_7129, NM(633), SITE(208441))), 24.0)); ({ const Value t306957[] = {Value(1.0)}; invoke(t306956, NM(437), SITE(208442), t306957, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7072, undefined, t306955, uint32_t(4)); })), ({ const Value t306958[] = {TX(19484), TX(19485), G.PACES_5594, get(q2_124610, NM(721), SITE(208444))}; call(G.ask_7059, undefined, t306958, uint32_t(4)); })}; call(G.group7_7062, undefined, t306954, uint32_t(3)); })});
}
// late 197189
Value w24143(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t307809 = (num(({ const Value t307807 = get(G.host4_6791, NM(3895), SITE(209152)); truthy(t307807) ? t307807 : Value(0.0); })) / 48.0); add(Value(t307809), ({ const Value t307808 = get(G.host4_6791, NM(4541), SITE(209153)); truthy(t307808) ? t307808 : Value(0.0); })); })) / 1000.0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)f384, "mould.js:20 onThings"},
{(const void*)w413, "mould.js:43 function"},
{(const void*)f454, "germanykit.js:63 planted"},
{(const void*)f546, "alpsview.js:27 done2"},
{(const void*)f585, "germanyland.js:113 townhouse"},
{(const void*)w638, "road.js:106 function"},
{(const void*)w658, "road.js:140 function"},
{(const void*)w664, "road.js:143 function"},
{(const void*)f756, "road.js:203 tempAt"},
{(const void*)w783, "road.js:263 fuelStop"},
{(const void*)w805, "gallery.js:17 function"},
{(const void*)f860, "shadows.js:34 lies"},
{(const void*)f872, "roadlean.js:38 follow"},
{(const void*)f946, "lampmap.js:10 high"},
{(const void*)f1101, "fauna.js:180 lower2"},
{(const void*)w1201, "stationroom.js:79 function"},
{(const void*)w1232, "stationkinds.js:142 function"},
{(const void*)w1246, "roadstop.js:20 function"},
{(const void*)g1478, "stationlocal.js:128 function"}, {(const void*)w1478, "stationlocal.js:128 function"},
{(const void*)w1644, "stationwild.js:56 function"},
{(const void*)g1650, "stationwild.js:57 function"}, {(const void*)w1650, "stationwild.js:57 function"},
{(const void*)w1681, "stationwild.js:64 function"},
{(const void*)g1782, "stationmoonrest.js:29 function"}, {(const void*)w1782, "stationmoonrest.js:29 function"},
{(const void*)w1804, "stationmoonrest.js:40 function"},
{(const void*)g1820, "stationplays.js:24 pee"}, {(const void*)w1820, "stationplays.js:24 pee"},
{(const void*)w1907, "stationmoon.js:35 function"},
{(const void*)f1934, "stationlife.js:235 draw2"},
{(const void*)f1952, "africabeasts.js:100 horn3"},
{(const void*)f1999, "clouds.js:105 small11"},
{(const void*)w2042, "weather.js:263 function"},
{(const void*)w2161, "roadpaint.js:50 function"},
{(const void*)w2185, "roadpaint.js:70 function"},
{(const void*)f2387, "roadview.js:508 r4"},
{(const void*)f2490, "roadview.js:726 flush2"},
{(const void*)f2567, "roadview.js:871 curb2"},
{(const void*)w2617, "roadview.js:218 keep"},
{(const void*)w2620, "roadview.js:218 function"},
{(const void*)f2630, "roadview.js:226 coastOf"},
{(const void*)f2695, "roadview.js:775 hot3"}, {(const void*)w2695, "roadview.js:775 hot3"},
{(const void*)f2755, "alpsland.js:50 dim15"}, {(const void*)w2755, "alpsland.js:50 dim15"},
{(const void*)w2823, "nevadaview.js:138 function"},
{(const void*)f2878, "nevadaland.js:89 Yb"},
{(const void*)w2979, "nevadacity.js:160 function"},
{(const void*)w3065, "stalls.js:37 sunshade"},
{(const void*)f3135, "asiaview.js:172 seen4"},
{(const void*)f3150, "asiaview.js:193 either3"},
{(const void*)f3158, "asiaview.js:222 stilt"},
{(const void*)w3166, "asiaview.js:429 function"},
{(const void*)f3187, "asiaplaces.js:56 h4"},
{(const void*)w3429, "moontown.js:143 kiosk"},
{(const void*)f3535, "mooncity.js:136 drill"}, {(const void*)w3535, "mooncity.js:136 drill"},
{(const void*)w3634, "moonsky.js:16 function"},
{(const void*)w3842, "japantokyo.js:97 function"},
{(const void*)f4064, "coarse.js:52 rock2"},
{(const void*)f4134, "earth.js:47 soft9"},
{(const void*)f4216, "earth.js:129 facet"},
{(const void*)w4238, "gorge.js:56 function"},
{(const void*)f4349, "roofs.js:95 p"},
{(const void*)f4406, "borewall.js:28 girth"},
{(const void*)w4521, "mend.js:26 function"},
{(const void*)w4602, "form3.js:82 function"},
{(const void*)f4806, "storypeople.js:34 aside4"},
{(const void*)f4853, "meet.js:17 at19"},
{(const void*)f4872, "meet.js:93 P15"},
{(const void*)w4892, "meet.js:127 function"},
{(const void*)w4995, "wetland.js:16 function"},
{(const void*)w4997, "wetland.js:17 function"},
{(const void*)f5172, "solid.js:82 edge8"}, {(const void*)w5172, "solid.js:82 edge8"},
{(const void*)f5235, "solid.js:145 spot7"},
{(const void*)w5274, "out.js:79 at19"},
{(const void*)f5347, "fork.js:14 fork2"},
{(const void*)w5394, "carbook.js:18 table11"},
{(const void*)w5399, "order.js:10 function"},
{(const void*)f5514, "board.js:122 car3"},
{(const void*)w5521, "board.js:132 function"},
{(const void*)f5628, "builder.js:41 mine7"}, {(const void*)w5628, "builder.js:41 mine7"},
{(const void*)f5703, "story.js:550 scene3"}, {(const void*)w5703, "story.js:550 scene3"},
{(const void*)f5763, "career.js:75 useCars2"},
{(const void*)w5804, "career.js:360 function"},
{(const void*)w5880, "career.js:701 function"},
{(const void*)f5906, "career.js:746 go4"},
{(const void*)w5908, "career.js:752 function"},
{(const void*)f5919, "career.js:787 wearRun"},
{(const void*)w5947, "career.js:874 function"},
{(const void*)w5990, "career.js:932 function"},
{(const void*)f6023, "shopyard.js:6 yard2"},
{(const void*)w6125, "shopunder.js:26 at"},
{(const void*)w6132, "shopunder.js:33 function"},
{(const void*)w6304, "shophome.js:60 function"},
{(const void*)w6390, "shopshed.js:145 function"},
{(const void*)f6393, "shopshed.js:162 pushed"},
{(const void*)w6460, "shopshed.js:240 fx"},
{(const void*)w6496, "shopshed.js:272 function"},
{(const void*)w6522, "shopshed.js:296 function"},
{(const void*)w6523, "shopshed.js:296 function"},
{(const void*)f6604, "shopacts.js:80 blower"}, {(const void*)w6604, "shopacts.js:80 blower"},
{(const void*)w6700, "shopdeal.js:91 function"},
{(const void*)f6741, "shopbig.js:39 clock5"}, {(const void*)w6741, "shopbig.js:39 clock5"},
{(const void*)w6766, "shopfilm.js:51 function"},
{(const void*)w6857, "main.js:226 function"},
{(const void*)f7003, "draw.js:118 c2"},
{(const void*)w7017, "draw.js:141 function"},
{(const void*)w7094, "draw.js:267 function"},
{(const void*)w7102, "draw.js:287 function"},
{(const void*)w7120, "draw.js:307 function"},
{(const void*)w7290, "dials2.js:332 max"},
{(const void*)w7297, "dials2.js:345 back"},
{(const void*)w7310, "dials2.js:376 live"},
{(const void*)w7324, "dials2.js:401 function"},
{(const void*)w7364, "dials.js:29 oilt"},
{(const void*)w7373, "dials.js:45 figs"},
{(const void*)w7412, "dials.js:117 function"},
{(const void*)w7503, "dials.js:300 back"},
{(const void*)w7549, "dials.js:386 back"},
{(const void*)w7777, "clocks.js:275 function"},
{(const void*)w7793, "clocks.js:309 function"},
{(const void*)f7813, "report.js:16 keep4"},
{(const void*)w7868, "ready.js:26 rgb2"},
{(const void*)w8305, "traffic.js:460 rigbox"},
{(const void*)w8424, "traffic.js:650 first"},
{(const void*)w8438, "traffic.js:660 function"},
{(const void*)w8484, "eight.js:201 bonnet"},
{(const void*)w8523, "eight.js:630 bonnet"},
{(const void*)w8536, "carlines.js:66 function"},
{(const void*)w8539, "carlines.js:69 at"},
{(const void*)w8541, "carlines.js:70 bezierCurveTo"},
{(const void*)w8544, "carlines.js:71 closePath"},
{(const void*)w8557, "bones.js:5 sub"},
{(const void*)w8578, "bones.js:36 HALF2"},
{(const void*)w8580, "bones.js:39 lines"},
{(const void*)w8603, "dusk.js:23 function"},
{(const void*)w8620, "dusk.js:40 function"},
{(const void*)w8650, "carart.js:1445 HAT"},
{(const void*)w8714, "young.js:13 function"},
{(const void*)w8787, "young.js:602 draw"},
{(const void*)w8987, "icons.js:586 rear"},
{(const void*)w8991, "icons.js:637 bonnet"},
{(const void*)w9021, "cars3.js:97 draw"},
{(const void*)w9071, "cars2.js:121 bonnet"},
{(const void*)w9154, "hoods.js:34 draw"},
{(const void*)w9217, "room.js:9 R3"},
{(const void*)w9221, "room.js:11 curve2"},
{(const void*)w9278, "young.js:39 door"},
{(const void*)w9353, "cars2.js:63 door"},
{(const void*)w9369, "blades.js:43 rest"},
{(const void*)w9437, "form.js:45 restore"},
{(const void*)w9541, "germanchurches.js:29 draw"},
{(const void*)w9545, "germanchurches.js:38 draw"},
{(const void*)w9562, "germanydom.js:12 windowsLit"},
{(const void*)w9615, "slabs.js:34 rimOf"},
{(const void*)w9832, "alpsview.js:131 chamois"},
{(const void*)w9856, "alpsview.js:153 balloonup"},
{(const void*)w9897, "germanysights.js:53 boxship"},
{(const void*)w9908, "germanysights.js:75 onionchurch"},
{(const void*)w9991, "germanyland.js:43 slab"},
{(const void*)w10048, "germanyland.js:176 function"},
{(const void*)w10151, "europe.js:17 valley"},
{(const void*)w10192, "roadlamps.js:13 deckOn"},
{(const void*)w10227, "roadside.js:55 function"},
{(const void*)w10355, "townside.js:88 function"},
{(const void*)w10416, "roadcars.js:8 box7"},
{(const void*)w10421, "roadcars.js:18 function"},
{(const void*)w10476, "roadhorn.js:68 function"},
{(const void*)w10608, "roadknown.js:11 pay"},
{(const void*)w10809, "traffic.js:82 back_"},
{(const void*)w10875, "roadage.js:49 constructor"},
{(const void*)w10925, "roadage.js:99 function"},
{(const void*)w10985, "figure.js:5 mix6"},
{(const void*)w10993, "figure.js:15 hips"},
{(const void*)w11009, "figure.js:31 stretch"},
{(const void*)w11365, "stationlocal.js:27 function"},
{(const void*)g11414, "stationplays.js:79 function"}, {(const void*)w11414, "stationplays.js:79 function"},
{(const void*)g11446, "stationplays.js:99 function"}, {(const void*)w11446, "stationplays.js:99 function"},
{(const void*)g11457, "stationplays.js:107 function"}, {(const void*)w11457, "stationplays.js:107 function"},
{(const void*)w11541, "stationlife.js:76 q2"},
{(const void*)w11626, "stationlife.js:178 function"},
{(const void*)w11677, "stationlife.js:246 pen2"},
{(const void*)w11716, "stationlife.js:263 basin"},
{(const void*)w11779, "africabeasts.js:123 draw"},
{(const void*)w11960, "clouds.js:101 four"},
{(const void*)f12187, "weatherview.js:152 wide4"},
{(const void*)w12220, "shopthings.js:33 function"},
{(const void*)w12258, "shopthings.js:103 function"},
{(const void*)w12261, "shopthings.js:105 can"},
{(const void*)w12408, "roaddust.js:49 function"},
{(const void*)f12623, "alpssights.js:92 way4"},
{(const void*)w12741, "alpsregions.js:5 open3"},
{(const void*)w12906, "nevadaview.js:95 dusk2"},
{(const void*)w12966, "nevadaview.js:264 post"},
{(const void*)w13001, "nevadaview.js:301 nosedown"},
{(const void*)w13031, "nevadaland.js:8 range2"},
{(const void*)w13041, "nevadaland.js:23 share3"},
{(const void*)w13149, "lap.js:18 floorOf2"},
{(const void*)w13189, "nevadasights.js:47 natbridge"},
{(const void*)w13261, "nevadasights.js:128 function"},
{(const void*)w13383, "nevadalittles.js:109 function"},
{(const void*)w13425, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13434, "nevadalittles.js:168 cranes"},
{(const void*)w13491, "nevadacity.js:79 function"},
{(const void*)w13611, "africahouses.js:57 goats"},
{(const void*)w13646, "africalittles.js:41 function"},
{(const void*)w13719, "africaview.js:6 lampOn2"},
{(const void*)w13724, "africaview.js:9 pumpWheel"},
{(const void*)w13776, "africaview.js:58 function"},
{(const void*)w13932, "asiaview.js:18 glow3"},
{(const void*)w14030, "asiaview.js:286 market"},
{(const void*)w14196, "asiaplaces.js:208 villagemosque"},
{(const void*)w14220, "asiaplaces.js:241 palmlorry"},
{(const void*)w14249, "africaplaces.js:24 function"},
{(const void*)w14261, "africaplaces.js:120 function"},
{(const void*)w14265, "africaplaces.js:128 ringlight"},
{(const void*)f14271, "africaplaces.js:134 side8"},
{(const void*)w14284, "africaplaces.js:146 function"},
{(const void*)w14381, "africa.js:32 byCape"},
{(const void*)w14415, "africa.js:142 species"},
{(const void*)w14640, "floridaview.js:192 bigorange"},
{(const void*)w14722, "floridaview.js:283 cranes"},
{(const void*)w14807, "floridaplaces.js:174 grandhotel"},
{(const void*)w14893, "floridaplaces.js:256 function"},
{(const void*)w14949, "floridacity.js:43 front3"},
{(const void*)w15074, "moonstamp.js:13 ink"},
{(const void*)w15125, "moontown.js:13 css4"},
{(const void*)w15132, "moontown.js:16 function"},
{(const void*)w15255, "mooncity.js:92 lookOf5"},
{(const void*)w15264, "mooncity.js:127 PY"},
{(const void*)w15346, "moonlockview.js:123 function"},
{(const void*)w15356, "moonsights.js:12 function"},
{(const void*)w15363, "moonsights.js:22 iceworks"},
{(const void*)w15453, "dreamview.js:122 ropeway"},
{(const void*)f15673, "japansights.js:26 pick7"},
{(const void*)w15681, "japanplaces.js:22 function"},
{(const void*)w15723, "japanplaces.js:62 fishharbour"},
{(const void*)w15726, "japanplaces.js:64 squidboats"},
{(const void*)f15915, "japancars.js:44 yen"},
{(const void*)w15987, "track.js:32 at"},
{(const void*)f15994, "track.js:44 f3"},
{(const void*)w15995, "track.js:46 lay_"},
{(const void*)w16076, "coarse.js:35 COVER"},
{(const void*)w16188, "roofs.js:147 wordFor"},
{(const void*)w16248, "portal.js:10 function"},
{(const void*)f16331, "sites.js:116 q2"},
{(const void*)w16338, "sites.js:128 straw"},
{(const void*)w16384, "sites.js:194 up"},
{(const void*)w16387, "sites.js:200 build"},
{(const void*)w16399, "sites.js:228 function"},
{(const void*)f16530, "moon.js:50 across4"}, {(const void*)w16530, "moon.js:50 across4"},
{(const void*)f16584, "moon.js:97 V5"},
{(const void*)w16743, "moon.js:211 function"},
{(const void*)w16783, "form3.js:11 green4"},
{(const void*)w16929, "scene.js:20 function"},
{(const void*)w17001, "scene.js:152 floor"},
{(const void*)w17009, "scene.js:164 whole"},
{(const void*)w17044, "scene.js:203 function"},
{(const void*)w17110, "scene.js:248 function"},
{(const void*)w17208, "scene.js:367 function"},
{(const void*)w17260, "scene.js:435 at19"},
{(const void*)w17323, "pen.js:14 mix11"},
{(const void*)f17392, "out.js:18 e"},
{(const void*)f17425, "out.js:60 bx4"},
{(const void*)w17437, "fleet.js:17 HAND3"},
{(const void*)w17556, "moonview.js:47 stamp"},
{(const void*)f17590, "folk.js:16 P15"},
{(const void*)w17835, "cab.js:9 upright3"},
{(const void*)w17837, "cab.js:13 whole2"},
{(const void*)w17840, "cab.js:19 seat2"},
{(const void*)w17977, "scene.js:146 can"},
{(const void*)w18046, "scene.js:397 function"},
{(const void*)w18054, "scene.js:423 stuck"},
{(const void*)w18062, "scene.js:482 doused"},
{(const void*)w18113, "scene.js:658 sparks"},
{(const void*)w18460, "rivals.js:24 longer2"},
{(const void*)w18470, "rivals.js:62 paceOf"},
{(const void*)w18583, "crowd.js:98 count"},
{(const void*)w18649, "crowd.js:264 function"},
{(const void*)w18675, "surroundlife.js:7 hours"},
{(const void*)w18722, "surroundlife.js:55 function"},
{(const void*)w18781, "surroundlife.js:117 function"},
{(const void*)w18828, "surroundlife.js:167 function"},
{(const void*)w18850, "surroundlife.js:191 function"},
{(const void*)w19002, "surround.js:139 function"},
{(const void*)w19015, "surround.js:153 function"},
{(const void*)w19040, "surround.js:166 function"},
{(const void*)w19205, "station.js:169 shape"},
{(const void*)w19304, "announcer.js:65 function"},
{(const void*)w19404, "stage.js:75 function"},
{(const void*)w19405, "stage.js:75 function"},
{(const void*)w19469, "venue.js:47 lie"},
{(const void*)w19616, "roaddock.js:13 bayOf"},
{(const void*)w19653, "roadaid.js:62 clear"},
{(const void*)f19674, "cast.js:10 one11"},
{(const void*)w19710, "reins.js:46 function"},
{(const void*)w19720, "reins.js:67 stands"},
{(const void*)w19757, "roadfeel.js:11 say6"},
{(const void*)w19801, "tour.js:80 lefty"},
{(const void*)w19961, "hello.js:36 function"},
{(const void*)w19975, "hello.js:46 key"},
{(const void*)w19989, "hello.js:71 draw"},
{(const void*)f19999, "hello.js:103 ball4"},
{(const void*)w20111, "heat.js:47 cued"},
{(const void*)w20229, "story.js:184 tease"},
{(const void*)w20276, "story.js:268 ask"},
{(const void*)w20354, "story.js:391 tease"},
{(const void*)w20360, "story.js:405 none"},
{(const void*)w20372, "story.js:426 log"},
{(const void*)w20428, "roadwords.js:30 ok"},
{(const void*)w20464, "career.js:83 ride5"},
{(const void*)w20534, "career.js:251 own8"},
{(const void*)w20603, "career.js:418 function"},
{(const void*)w20783, "career.js:625 ask"},
{(const void*)w20829, "career.js:692 function"},
{(const void*)w20832, "career.js:706 noRoof"},
{(const void*)w20840, "career.js:740 gain"},
{(const void*)w20885, "career.js:969 week"},
{(const void*)w20948, "career.js:1017 function"},
{(const void*)w20961, "career.js:1025 function"},
{(const void*)w20979, "career.js:1033 function"},
{(const void*)w21022, "career.js:1057 function"},
{(const void*)w21032, "career.js:1074 out"},
{(const void*)w21069, "careerrun.js:49 function"},
{(const void*)w21223, "shopmarta.js:50 drawing"},
{(const void*)w21238, "shopway.js:24 face"},
{(const void*)w21250, "shopollie.js:1 LIVE"},
{(const void*)w21269, "shopollie.js:1 stands"},
{(const void*)w21385, "shopollie.js:148 function"},
{(const void*)w21410, "shopollie.js:181 function"},
{(const void*)w21483, "shopdrive.js:1 things"},
{(const void*)w21580, "shophome.js:90 function"},
{(const void*)w21612, "shophome.js:123 hired"},
{(const void*)w21637, "shophome.js:136 function"},
{(const void*)w21664, "shophome.js:148 function"},
{(const void*)w21705, "shopshed.js:66 plan"},
{(const void*)w21790, "shopshed.js:244 eased"},
{(const void*)w21904, "shoplife.js:38 function"},
{(const void*)w21911, "shoplife.js:40 function"},
{(const void*)w21993, "shopsound.js:18 takes"},
{(const void*)w22000, "shopsound.js:23 duck"},
{(const void*)w22007, "shopsound.js:30 function"},
{(const void*)w22041, "shop.js:17 constructor"},
{(const void*)w22076, "shop.js:57 function"},
{(const void*)w22079, "shop.js:57 function"},
{(const void*)w22087, "shop.js:63 answer"},
{(const void*)w22093, "shop.js:71 state"},
{(const void*)w22110, "shop.js:92 function"},
{(const void*)w22125, "shop.js:106 person"},
{(const void*)w22136, "shop.js:112 function"},
{(const void*)w22187, "shopview.js:51 leave"},
{(const void*)w22212, "shopdeal.js:50 back"},
{(const void*)w22287, "shopfilm.js:37 hold"},
{(const void*)w22320, "firstplaces.js:17 function"},
{(const void*)w22416, "firstevening.js:32 function"},
{(const void*)w22444, "firstevening.js:81 function"},
{(const void*)w22590, "tin.js:118 moth"},
{(const void*)w22606, "lastweek.js:52 function"},
{(const void*)w22680, "weekcard.js:84 function"},
{(const void*)w22783, "weekcard.js:153 over"},
{(const void*)w22925, "storyart.js:69 live"},
{(const void*)w22977, "storyart.js:101 function"},
{(const void*)w23010, "storyart.js:120 function"},
{(const void*)w23023, "storyart.js:124 over"},
{(const void*)w23078, "storyart.js:147 function"},
{(const void*)w23169, "storyart.js:196 function"},
{(const void*)w23211, "storyart.js:210 over"},
{(const void*)w23229, "storyart.js:217 function"},
{(const void*)w23411, "roadcards.js:57 function"},
{(const void*)w23423, "roadcards.js:64 way"},
{(const void*)w23531, "careerview.js:82 tell"},
{(const void*)f23575, "careerview.js:146 look7"},
{(const void*)f23655, "careerview.js:222 w"},
{(const void*)w23735, "main.js:20 function"},
{(const void*)w23736, "main.js:20 function"},
{(const void*)f23813, "main.js:235 by3"},
{(const void*)w23854, "main.js:280 function"},
{(const void*)w24021, "main.js:428 sky"},
{(const void*)w24143, "main.js:539 late"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
