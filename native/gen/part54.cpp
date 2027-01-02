#include "game.hpp"
// num 440
Value f4(Value x_8581, Value text2_8582, Value right3_8583, Value y_8584, Value font_8585, Value color_8586, Value align_8587) { Globals& G = *now_; if (missing(align_8587)) align_8587 = TX(9); 
if ((({ Value t43 = color_8586; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8581, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8586 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8585; set(x_8581, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8586; set(x_8581, NM(27), t45, SITE(43)); t45; });
Value w_8588 = get(({ const Value t46 = x_8581; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8582 = Value(toStr(text2_8582)));

Value total2_8590 = Value(0.0);
for (Walk t48(text2_8582); t48.next();) { Value c2_8595 = t48.now();
(void)(total2_8590 = ({ Value t49 = total2_8590; add(t49, f5(c2_8595, w_8588, x_8581)); }));
}
Value p0_8591 = (equal(align_8587, TX(9)) ? Value((num(right3_8583) - num(total2_8590))) : (equal(align_8587, TX(11)) ? Value((num(right3_8583) - (num(total2_8590) / 2.0))) : right3_8583)); Value more8_8592 = ({ const Value t50[] = {x_8581}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8593 = get(x_8581, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8581, NM(31), t51, SITE(47)); t51; });
{ double i_8596 = 0.0;
for (; ({ double t55 = i_8596; (t55 < (less(more8_8592, Value(0.0), 1) ? (((({ Value t53 = color_8586; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8586; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8586, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8596 = (i_8596 + 1.0))) {
{
if (truthy(i_8596)) {
(void)({ const double t56 = (num(a2_8593) * num(more8_8592)); set(x_8581, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8597 = p0_8591;
for (Walk t57(text2_8582); t57.next();) { Value c2_8598 = t57.now();
{
Value k_8599 = f5(c2_8598, w_8588, x_8581);
(void)({ const Value t58 = x_8581; ({ const Value t59[] = {c2_8598, ({ Value t60 = p_8597; add(t60, Value((num(k_8599) / 2.0))); }), y_8584}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8597 = add(p_8597, k_8599));
}
}
}
} }
if (less(more8_8592, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8593; set(x_8581, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8581, NM(31), t62, SITE(52)); t62; });
return total2_8590;
}
// fan2 9112
Value f12(double a2_8669, double stalk_8670, double r4_8671, double wide4_8672, double tips_8673, double deep4_8674, double lean6_8653, double hy2_8654, double R6_8648, Value parts5_8655, Value fans_8656, Value s2_8647) { 
double x_8675 = (lean6_8653 + (std::cos(a2_8669) * stalk_8670)); double y_8676 = (hy2_8654 + (std::sin(a2_8669) * stalk_8670)); Value l_8677 = listed({listed({Value((x_8675 - ((std::cos(a2_8669) * r4_8671) * 0.12))), Value((y_8676 - ((std::sin(a2_8669) * r4_8671) * 0.12)))})});
{ double e_8678 = 0.0;
for (; (e_8678 <= (tips_8673 * 2.0)); (e_8678 = (e_8678 + 1.0))) {
{
double b_8679 = (a2_8669 + ((((e_8678 / tips_8673) / 2.0) - 0.5) * wide4_8672)); double t_8680 = (truthy(double(i32(e_8678) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8678 + (a2_8669 * 9.0))) | i32(0.0)), 2.0, s2_8647))))); double k_8681 = std::fabs(((e_8678 / tips_8673) - 1.0));
(void)({ const Value t154 = l_8677; ({ const Value t155[] = {listed({Value((x_8675 + ((std::cos(b_8679) * r4_8671) * t_8680))), Value(((y_8676 + ((std::sin(b_8679) * r4_8671) * t_8680)) - ((r4_8671 * 0.1) * k_8681)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8670 > (R6_8648 * 0.3))) {
(void)({ const Value t156 = parts5_8655; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8653 - 0.002)), Value((hy2_8654 - 0.002))}), listed({Value(x_8675), Value((y_8676 - 0.003))}), listed({Value(x_8675), Value((y_8676 + 0.003))}), listed({Value((lean6_8653 + 0.002)), Value((hy2_8654 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8655; ({ const Value t159[] = {f11(l_8677)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8656; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8675), Value(y_8676), Value(a2_8669), Value(r4_8671), Value(wide4_8672), Value(tips_8673), Value(deep4_8674)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// function 9619
Value w51(const Call& c) { (void)c;   const Value seed2_9067 = c.fn->held_()[0]; const Value id_9068 = c.fn->held_()[1]; const Value top3_9063 = c.fn->held_()[2]; const Value L5_9069 = c.fn->held_()[3]; const Value out10_9071 = c.fn->held_()[4]; const Value land3_9064 = c.fn->held_()[5];  Value q2_9074 = c[0]; Value i_9075 = c[1]; 
Value end2_9077 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9063, add(i_9075, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9069; });
if (((!equal(get(q2_9074, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9074, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9074, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9071; ({ const Value t662[] = {q2_9074}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9078 = (equal(get(q2_9074, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land3_9064, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land3_9064, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land3_9064, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land3_9064, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9074, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9079 = f52(0.0, seed2_9067, id_9068, i_9075); Value made5_9080 = (equal(get(q2_9074, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9078); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9082 = element(t665, 0.0); Value p_9083 = element(t665, 1.0);
if (less((u_9079 = Value((num(u_9079) - num(p_9083)))), Value(0.0), 0)) {
{
(void)(made5_9080 = k_9082);
break;
}
}
}
(void)({ const Value t666 = out10_9071; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9074); t668->put(NM(93), made5_9080); t668->put(NM(92), ({ Value t669 = get(q2_9074, NM(92), SITE(322)); add(t669, Value((equal(made5_9080, TX(46)) ? 0.15 : (equal(made5_9080, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9074, NM(91), SITE(324)), TX(43))) {
{ Value x_9084 = ({ Value t671 = add(get(q2_9074, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9067, id_9068, i_9075))))); }); double k_9085 = 0.0;
for (; ({ Value t672 = x_9084; less(t672, Value((num(end2_9077) - 900.0)), 0); }); (k_9085 = (k_9085 + 1.0))) {
{
double len3_9086 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9085)), seed2_9067, id_9068, i_9075))));
if (less(f52((11.0 + (2.0 * k_9085)), seed2_9067, id_9068, i_9075), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9071; ({ const Value t674[] = {made(SHAPE(5), {x_9084, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9084, Value(len3_9086))); copyInto(t675, q2_9074); t675->put(NM(7), add(x_9084, Value(len3_9086))); t675->put(NM(93), made5_9080); t675->put(NM(92), get(q2_9074, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9084 = ({ Value t676 = x_9084; add(t676, Value(((len3_9086 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9085)), seed2_9067, id_9068, i_9075)))))); }));
}
} }
}
return undefined;
}
// stack 13733
Value f125(Value P15_9471, double o_9472) { Globals& G = *now_; if (missing(o_9472)) o_9472 = 0.0; 
(void)({ const Value t1481 = P15_9471; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9473 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9473; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9472), P15_9471}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// crest2 18421
Value f153(Value c2_9650, Value q2_9651, double d_9652, Value x_9653, Value y_9654, Value style_9655, double a2_9656) { Globals& G = *now_; 
if (((!truthy(q2_9651) || !equal(Value(kindOf(q2_9651)), TX(193))) || (a2_9656 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9650; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9650; ({ const Value t2050[] = {q2_9651}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9650; ({ const Value t2052[] = {Value(((-num(x_9653)) * d_9652)), Value(((-num(y_9654)) * d_9652))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9656; set(c2_9650, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9655; set(c2_9650, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9650; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9651}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9650; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// patch 19244
Value f161(Value f3_9708, double W9_9709, double H7_9710, double s2_9711, double x02_9712, Value high4_9713, Value to2_9714) { 
Value P15_9715 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9708, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9712), Value(s2_9711), high4_9713}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9715, SITE(989)))) {
return undefined;
}
double r4_9716 = Jmax(0.0, Jround(((num(get(f3_9708, NM(211), SITE(990))) * s2_9711) / 2.0))); double m3_9717 = ((3.0 * r4_9716) + 2.0); Value xs_9718 = ({ const Value t2147 = ({ const Value t2146 = P15_9715; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9719 = ({ const Value t2150 = ({ const Value t2149 = P15_9715; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9720 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9718); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9717); double Y0_9721 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9719); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9717); double w_9722 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9718); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9717) - X0_9720); double h4_9723 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9719); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9717) - Y0_9721);
Value A3_9724 = ({ const Value t2160[] = {Value((w_9722 * h4_9723))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9725 = ({ const Value t2161[] = {Value((w_9722 * h4_9723))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9732 = 0.0;
for (; (y_9732 < h4_9723); (y_9732 = (y_9732 + 1.0))) {
{ double e_9733 = 0.0;
for (; (e_9733 < 4.0); (e_9733 = (e_9733 + 1.0))) {
{
double Y_9734 = ({ double t2164 = (Y0_9721 + y_9732); (t2164 + ((e_9733 + 0.5) / 4.0)); }); Value c2_9735 = Value(array());
for (Walk t2165(P15_9715); t2165.next();) { Value l_9736 = t2165.now();
{ double n3_9737 = 0.0;
for (; ({ double t2167 = n3_9737; less(Value(t2167), lengthOf(l_9736, SITE(1005)), 0); }); (n3_9737 = (n3_9737 + 1.0))) {
{
const Value t2168 = listOf(element(l_9736, n3_9737)); Value a2_9738 = element(t2168, 0.0); Value b_9739 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9736, ({ double t2169 = (n3_9737 + 1.0); Jmod(t2169, num(lengthOf(l_9736, SITE(1006)))); }))); Value u_9740 = element(t2170, 0.0); Value v_9741 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9739, Value(Y_9734), 1); !(t2171 == less(v_9741, Value(Y_9734), 1)); })) {
(void)({ const Value t2172 = c2_9735; ({ const Value t2173[] = {add(a2_9738, Value(({ double t2175 = ({ double t2174 = (num(u_9740) - num(a2_9738)); (t2174 * (Y_9734 - num(b_9739))); }); (t2175 / (num(v_9741) - num(b_9739))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9735; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9744 = 0.0;
for (; ({ double t2179 = (n3_9744 + 1.0); less(Value(t2179), lengthOf(c2_9735, SITE(1009)), 0); }); (void)(n3_9744 = (n3_9744 + 2.0))) {
{
double a2_9745 = (num(element(c2_9735, n3_9744)) - X0_9720); double b_9746 = (num(element(c2_9735, (n3_9744 + 1.0))) - X0_9720);
{ double x_9747 = std::floor(a2_9745);
for (; ((x_9747 <= b_9746) && (x_9747 < w_9722)); (x_9747 = (x_9747 + 1.0))) {
if ((x_9747 >= 0.0)) {
(void)({ const Value t2181 = A3_9724; const Value t2182 = Value(({ double t2185 = (y_9732 * w_9722); (t2185 + x_9747); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9746, (x_9747 + 1.0)); (t2186 - Jmax(a2_9745, x_9747)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9716)) {
{ double p_9748 = 0.0;
for (; (p_9748 < 3.0); (p_9748 = (p_9748 + 1.0))) {
{
double q2_9749 = (1.0 / ((2.0 * r4_9716) + 1.0));
{ double y_9751 = 0.0;
for (; (y_9751 < h4_9723); (y_9751 = (y_9751 + 1.0))) {
{
Value t2_9752 = Value(0.0);
{ double x_9753 = (-r4_9716);
for (; (x_9753 < w_9722); (x_9753 = (x_9753 + 1.0))) {
{
if (((x_9753 + r4_9716) < w_9722)) {
(void)(t2_9752 = ({ Value t2191 = t2_9752; add(t2191, element(A3_9724, (({ double t2190 = (y_9751 * w_9722); (t2190 + x_9753); }) + r4_9716))); }));
}
if ((((x_9753 - r4_9716) - 1.0) >= 0.0)) {
(void)(t2_9752 = Value(({ Value t2193 = t2_9752; (num(t2193) - num(element(A3_9724, ((({ double t2192 = (y_9751 * w_9722); (t2192 + x_9753); }) - r4_9716) - 1.0)))); })));
}
if ((x_9753 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9751 * w_9722); (t2194 + x_9753); }); ({ const double t2195 = (num(t2_9752) * q2_9749); put(B14_9725, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9750 = ({ const Value t2197[] = {Value(w_9722)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9754 = (-r4_9716);
for (; (y_9754 < h4_9723); (y_9754 = (y_9754 + 1.0))) {
{
double a2_9755 = ((y_9754 + r4_9716) * w_9722); double b_9756 = (((y_9754 - r4_9716) - 1.0) * w_9722); double o_9757 = (y_9754 * w_9722);
if (((y_9754 + r4_9716) < h4_9723)) {
{ double x_9758 = 0.0;
for (; (x_9758 < w_9722); (x_9758 = (x_9758 + 1.0))) {
(void)({ const Value t2200 = t_9750; const Value t2201 = Value(x_9758); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9725, (a2_9755 + x_9758))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9754 - r4_9716) - 1.0) >= 0.0)) {
{ double x_9759 = 0.0;
for (; (x_9759 < w_9722); (x_9759 = (x_9759 + 1.0))) {
(void)({ const Value t2205 = t_9750; const Value t2206 = Value(x_9759); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9725, (b_9756 + x_9759)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9754 >= 0.0)) {
{ double x_9760 = 0.0;
for (; (x_9760 < w_9722); (x_9760 = (x_9760 + 1.0))) {
(void)({ double t2211 = (o_9757 + x_9760); ({ const double t2210 = (num(element(t_9750, x_9760)) * q2_9749); put(A3_9724, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9761 = Jmax(0.0, (-Y0_9721));
for (; ((y_9761 < h4_9723) && ((y_9761 + Y0_9721) < H7_9710)); (y_9761 = (y_9761 + 1.0))) {
{ double x_9762 = Jmax(0.0, (-X0_9720));
for (; ((x_9762 < w_9722) && ((x_9762 + X0_9720) < W9_9709)); (x_9762 = (x_9762 + 1.0))) {
{
Value v_9763 = element(A3_9724, ({ double t2214 = (y_9761 * w_9722); (t2214 + x_9762); }));
if (less(v_9763, Value(0.002), 1)) {
{
double o_9764 = (({ double t2215 = ((y_9761 + Y0_9721) * W9_9709); (t2215 + x_9762); }) + X0_9720);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9714, o_9764))); (t2216 * (1.0 - (num(get(f3_9708, NM(152), SITE(1011))) * num(v_9763)))); })); put(to2_9714, Value(o_9764), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// edge8 23554
Value f254(Value s2_10517, double g_10518, Value r0_10490, Value r12_10491) { 
return listed({f253(s2_10517, r0_10490, ({ Value t3519 = get(s2_10517, NM(335), SITE(1814)); add(t3519, Value((g_10518 * num(get(s2_10517, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10491) * num(r12_10491)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10517, NM(245), SITE(1816)); add(t3520, Value((g_10518 * num(get(s2_10517, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10517, Value(t3523), ({ Value t3522 = get(s2_10517, NM(245), SITE(1818)); add(t3522, Value((g_10518 * num(get(s2_10517, NM(334), SITE(1819)))))); })); })});
}
// parts4 23888
Value f282(Value i_10720) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10720))) {
return element(G.cache_706, i_10720);
}
Value d_10721 = element(G.D_685, i_10720); Value a2_10722 = element(G.ART2_708, i_10720); Value ax2_10723 = get(a2_10722, NM(236), SITE(1980)); Value voids_10724 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10726 = made(SHAPE(41), {voids_10724}); Value V5_10727 = ({ const Value t3879[] = {i_10720, d_10721}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10728 = f224(i_10720, d_10721);
for (Keys t3880(get(E2_10728, NM(143), SITE(1982))); t3880.next();) { Value k_10732 = t3880.now();
(void)({ Value t3885 = get(V5_10727, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10727, NM(143), SITE(1983)), k_10732); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10728, NM(143), SITE(1984)), k_10732)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10732, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10728, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10723}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10726, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10728, NM(308), SITE(1990)); set(c2_10726, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10721, NM(312), SITE(1994)), get(get(V5_10727, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10721, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10723}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10726, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10726, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10727, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10727, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10723}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10726, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10721, NM(143), SITE(2004)), ax2_10723, voids_10724}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10726, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10749 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10727, NM(143), SITE(2007)), k_10749)) ? ({ const Value t3903[] = {element(d_10721, k_10749), element(get(V5_10727, NM(143), SITE(2006)), k_10749)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10721, k_10749)), ax2_10723); put(c2_10726, k_10749, t3904); t3904; });
}
Value K2_10729 = ({ const Value t3905[] = {i_10720}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10730 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10726, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10750 = element(t3908, 0.0); Value z_10751 = element(t3908, 1.0);
{
Value real3_10752 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10721, k_10750); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10727, k_10750, K2_10729, z_10751, d_10721, real3_10752, ax2_10723, S44_10730}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10752, SITE(2013))) ? f283(real3_10752, ax2_10723) : null); put(S44_10730, k_10750, t3918); t3918; });
}
}
{
Value F6_10762 = ({ const Value t3919[] = {i_10720}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10762; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10723}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10730, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10762), SITE(2017))) ? f283(f295(TX(296), F6_10762), ax2_10723) : null); set(S44_10730, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10762), SITE(2019))) ? f283(f295(TX(297), F6_10762), ax2_10723) : null); set(S44_10730, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10721, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10721, NM(311), SITE(2022))); set(c2_10726, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10726, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10726, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10721, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10721, NM(362), SITE(2027))); set(c2_10726, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10726, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10726, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10770 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10721, k_10770), ax2_10723}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10726, k_10770, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10720))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10720)); Value a3_10771 = element(t3936, 0.0); Value b_10772 = element(t3936, 1.0); Value e_10773 = element(t3936, 2.0); Value f3_10774 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10775 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10726, k_10775); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10776 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10776, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10776, NM(365), SITE(2032)), 0.0), a3_10771, 3)) && less(element(get(q2_10776, NM(365), SITE(2033)), 1.0), b_10772, 3)) && less(element(get(q2_10776, NM(365), SITE(2034)), 2.0), e_10773, 2)) && less(element(get(q2_10776, NM(365), SITE(2035)), 3.0), f3_10774, 2)); set(q2_10776, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10723; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10726, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10726; put(G.cache_706, i_10720, t3944); t3944; });
}
// function 23930
Value w297(const Call& c) { (void)c;     Value f3_10766 = c[0]; 
return get(f3_10766, NM(314), SITE(2090));
}
// function 25248
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10795 = c.fn->held_()[0];  Value c2_11173 = c[0]; 
return ({ const Value t5706[] = {c2_11173, get(P15_10795, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// at19 39064
Value f467(Value o_11905, double a2_11906, Value view10_11899, Value box11_11896, double w_11901, Value f3_11898, Value K2_11892, Value here3_11894) { Globals& G = *now_; 
double d_11907 = (num(get(o_11905, NM(550), SITE(4129))) - num(view10_11899));
(void)(d_11907 = ({ double t6811 = d_11907; (t6811 - ({ double t6810 = G.TAU9_1087; (t6810 * Jround(({ double t6809 = d_11907; (t6809 / G.TAU9_1087); }))); })); }));
return listed({({ Value t6816 = add(get(box11_11896, NM(7), SITE(4130)), Value((w_11901 / 2.0))); add(t6816, Value((num(f3_11898) * (truthy(({ Value t6814; t6814 = ({ const Value t6815 = get(K2_11892, NM(268), SITE(4131)); if (t6815.none()) goto L6813; get(t6815, NM(15), SITE(4132)); }); L6813: t6814; })) ? d_11907 : std::tan(num(({ const Value t6812[] = {Value(d_11907), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t6812, uint32_t(3)); }))))))); }), Value(({ double t6818 = (a2_11906 * (1.0 - num(({ const Value t6817[] = {Value(std::fabs(d_11907)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t6817, uint32_t(3)); })))); (t6818 * (1.0 - (num(get(here3_11894, NM(551), SITE(4133))) * 0.9))); }))});
}
// r4 41664
Value f533(Value n4_12489, Value i_12481) { Globals& G = *now_; 
return ({ const Value t8007[] = {get(i_12481, NM(516), SITE(4907)), n4_12489, Value(0.0)}; call(G.hash_268, undefined, t8007, uint32_t(3)); });
}
Value w533(const Call& c) { (void)c; const Value i_12481 = c.fn->held_()[0]; return Value(f533(c[0], i_12481)); }
// function 47903
Value w665(const Call& c) { (void)c;   const Value seen4_13275 = c.fn->held_()[0];  Value q2_13469 = c[0]; 
return ({ const Value t10172 = seen4_13275; ({ const Value t10173[] = {element(q2_13469, 0.0)}; invoke(t10172, NM(84), SITE(6210), t10173, uint32_t(1)); }); });
}
// classOf2 48055
Value f740(Value c2_13685, Box* REG_13156, Box* seed2_13153) { Globals& G = *now_; 
Value R6_13686 = element(REG_13156->v, get(c2_13685, NM(199), SITE(6427)));
return (truthy(get(R6_13686, NM(366), SITE(6432))) ? TX(593) : ({ const Value t10430 = ({ const Value t10429[] = {seed2_13153->v, add(Value(100.0), get(c2_13685, NM(532), SITE(6428))), get(c2_13685, NM(580), SITE(6429))}; call(G.dice2_1411, undefined, t10429, uint32_t(3)); }); ({ const Value t10431[] = {get(R6_13686, NM(670), SITE(6430))}; invoke(t10430, NM(267), SITE(6431), t10431, uint32_t(1)); }); }));
}
// function 57900
Value w984(const Call& c) { (void)c;   const Value kit5_15452 = c.fn->held_()[0]; const Value o_15422 = c.fn->held_()[1]; const double R03_15465 = num(c.fn->held_()[2]); const Value skin4_15442 = c.fn->held_()[3]; const Value tint4_15427 = c.fn->held_()[4];   
return f989(kit5_15452, o_15422, R03_15465, skin4_15442, tint4_15427);
}
// cane 58365
Value w1037(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14450 = listed({listed({Value((num(x_15594) - 0.04)), add(y_15595, Value(0.03))}), listed({add(x_15594, Value(0.03)), add(y_15595, Value(0.04))}), listed({add(x_15594, Value(0.07)), Value(0.02)})}); f992(t14450, 0.028, ({ const Value t14449[] = {TX(844)}; call(tint4_15586, undefined, t14449, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// tail4 60159
Value f1137(Value q2_16041, Value flare_16073, Value fly3_16054, Value a2_16069, Value b_16070, Value w_16053, Value tilt2_16075, Value c2_16035, Value name_16036, Value base11_16061, Value tipc_16063, Value back6_16062, bool near14_16049, double lw_16051, Value bx4_16067, Value ct_16076, Value st6_16077, double by3_16074, bool fine2_16048, Value al_16091, Value line10_16052) { Globals& G = *now_; 
const Value t16917 = listOf(get(q2_16041, NM(394), SITE(10776))); Value tl_16164 = element(t16917, 0.0); Value tw_16165 = element(t16917, 1.0); double fan2_16166 = (num(tw_16165) * ({ double t16918 = (1.0 + (1.5 * num(flare_16073))); (t16918 + (0.4 * num(fly3_16054))); })); Value p_16167 = ({ double t16919 = ((-num(a2_16069)) * 0.85); f1132(Value(t16919), Value((num(b_16070) * 0.15)), bx4_16067, ct_16076, st6_16077, by3_16074); }); double up6_16168 = (truthy(({ const Value t16922 = get(q2_16041, NM(145), SITE(10779)); !truthy(t16922) ? t16922 : Value(!truthy(w_16053)); })) ? 0.9 : (truthy(({ const Value t16921 = ({ const Value t16920 = get(q2_16041, NM(827), SITE(10777)); !truthy(t16920) ? t16920 : Value(!truthy(get(q2_16041, NM(640), SITE(10778)))); }); !truthy(t16921) ? t16921 : Value(!truthy(w_16053)); })) ? 0.5 : 0.0)); double d_16169 = ({ double t16924 = ({ double t16923 = ((num(add(tilt2_16075, G.PI4_1963)) - ((up6_16168 * (-1.0)) * (-1.0))) - 0.05); (t16923 + (truthy(get(q2_16041, NM(640), SITE(10780))) ? 0.1 : 0.0)); }); (t16924 + (truthy(flare_16073) ? (((-0.35) * num(flare_16073)) * (-1.0)) : 0.0)); }); Value ux_16170 = ({ const Value t16925[] = {Value(d_16169)}; call(G.cos4_1955, undefined, t16925, uint32_t(1)); }); Value uy_16171 = ({ const Value t16926[] = {Value(d_16169)}; call(G.sin5_1954, undefined, t16926, uint32_t(1)); }); Value e_16172 = listed({({ Value t16927 = element(p_16167, 0.0); add(t16927, Value((num(ux_16170) * num(tl_16164)))); }), ({ Value t16928 = element(p_16167, 1.0); add(t16928, Value((num(uy_16171) * num(tl_16164)))); })});
(void)({ const Value t16929 = c2_16035; invoke(t16929, NM(119), SITE(10781), nullptr, uint32_t(0)); });
(void)({ const Value t16930 = c2_16035; ({ const Value t16931[] = {Value(({ Value t16932 = element(p_16167, 0.0); (num(t16932) - ((num(uy_16171) * num(b_16070)) * 0.3)); })), ({ Value t16933 = element(p_16167, 1.0); add(t16933, Value((((num(ux_16170) * num(b_16070)) * 0.3) * 1.0))); })}; invoke(t16930, NM(326), SITE(10782), t16931, uint32_t(2)); }); });
(void)({ const Value t16934 = c2_16035; ({ const Value t16935[] = {Value(({ Value t16936 = element(e_16172, 0.0); (num(t16936) - (num(uy_16171) * fan2_16166)); })), ({ Value t16937 = element(e_16172, 1.0); add(t16937, Value((num(ux_16170) * fan2_16166))); })}; invoke(t16934, NM(276), SITE(10783), t16935, uint32_t(2)); }); });
(void)({ const Value t16938[] = {c2_16035, ({ Value t16939 = element(e_16172, 0.0); add(t16939, Value(((num(ux_16170) * num(tw_16165)) * 0.5))); }), ({ Value t16940 = element(e_16172, 1.0); add(t16940, Value(((num(uy_16171) * num(tw_16165)) * 0.5))); }), listed({({ Value t16941 = element(e_16172, 0.0); add(t16941, Value((num(uy_16171) * fan2_16166))); }), Value(({ Value t16942 = element(e_16172, 1.0); (num(t16942) - (num(ux_16170) * fan2_16166)); }))})}; call(G.curveTo_2004, undefined, t16938, uint32_t(4)); });
(void)({ const Value t16943 = c2_16035; ({ const Value t16944[] = {({ Value t16945 = element(p_16167, 0.0); add(t16945, Value(((num(uy_16171) * num(b_16070)) * 0.4))); }), Value(({ Value t16946 = element(p_16167, 1.0); (num(t16946) - ((num(ux_16170) * num(b_16070)) * 0.4)); }))}; invoke(t16943, NM(276), SITE(10784), t16944, uint32_t(2)); }); });
(void)({ const Value t16947 = c2_16035; invoke(t16947, NM(277), SITE(10785), nullptr, uint32_t(0)); });
(void)f1134(2.0, fine2_16048, al_16091, c2_16035, line10_16052, lw_16051);
(void)({ const Value t16952 = (truthy(({ const Value t16951 = get(q2_16041, NM(1059), SITE(10789)); truthy(t16951) ? t16951 : Value(equal(name_16036, TX(1019))); })) ? base11_16061 : (truthy(({ const Value t16950 = ({ const Value t16949 = get(q2_16041, NM(1057), SITE(10786)); truthy(t16949) ? t16949 : get(q2_16041, NM(145), SITE(10787)); }); truthy(t16950) ? t16950 : get(q2_16041, NM(1058), SITE(10788)); })) ? tipc_16063 : ({ const Value t16948[] = {back6_16062, tipc_16063, Value(0.35)}; call(G.blend3_1968, undefined, t16948, uint32_t(3)); }))); set(c2_16035, NM(27), t16952, SITE(10790)); t16952; });
(void)({ const Value t16953 = c2_16035; invoke(t16953, NM(204), SITE(10791), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16956 = near14_16049; !t16956 ? Value(t16956) : ({ const Value t16955 = ({ const Value t16954 = flare_16073; truthy(t16954) ? t16954 : get(q2_16041, NM(145), SITE(10792)); }); truthy(t16955) ? t16955 : get(q2_16041, NM(1058), SITE(10793)); }); }))) {
{
(void)({ const Value t16957 = c2_16035; invoke(t16957, NM(119), SITE(10794), nullptr, uint32_t(0)); });
for (Walk t16958(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16958.next();) { Value s2_16173 = t16958.now();
{
(void)({ const Value t16959 = c2_16035; ({ const Value t16960[] = {element(p_16167, 0.0), element(p_16167, 1.0)}; invoke(t16959, NM(326), SITE(10795), t16960, uint32_t(2)); }); });
(void)({ const Value t16961 = c2_16035; ({ const Value t16962[] = {Value(({ Value t16963 = element(e_16172, 0.0); (num(t16963) - ((num(uy_16171) * fan2_16166) * num(s2_16173))); })), ({ Value t16964 = element(e_16172, 1.0); add(t16964, Value(((num(ux_16170) * fan2_16166) * num(s2_16173)))); })}; invoke(t16961, NM(276), SITE(10796), t16962, uint32_t(2)); }); });
}
}
(void)({ const Value t16965 = TX(1020); set(c2_16035, NM(289), t16965, SITE(10797)); t16965; });
(void)({ const double t16966 = lw_16051; set(c2_16035, NM(290), Value(t16966), SITE(10798)); t16966; });
(void)({ const Value t16967 = c2_16035; invoke(t16967, NM(291), SITE(10799), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16968 = get(q2_16041, NM(1062), SITE(10800)); !truthy(t16968) ? t16968 : Value(!truthy(w_16053)); }))) {
{
(void)({ const Value t16969 = c2_16035; invoke(t16969, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t16970 = c2_16035; ({ const Value t16971[] = {Value((num(element(p_16167, 0.0)) - 0.03)), Value((num(element(p_16167, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16970, NM(324), SITE(10802), t16971, uint32_t(7)); }); });
(void)({ const Value t16972 = back6_16062; set(c2_16035, NM(27), t16972, SITE(10803)); t16972; });
(void)({ const Value t16973 = c2_16035; invoke(t16973, NM(204), SITE(10804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face7 62667
Value f1226(Value q3_16870, Value f3_16871, Value c2_16846) { 
(void)({ const Value t19073 = c2_16846; invoke(t19073, NM(119), SITE(12099), nullptr, uint32_t(0)); });
(void)({ const Value t19074 = q3_16870; ({ const Value t19075[] = {Value(function(w1227, "", 2, {c2_16846}, 2))}; invoke(t19074, NM(21), SITE(12100), t19075, uint32_t(1)); }); });
(void)({ const Value t19076 = c2_16846; invoke(t19076, NM(277), SITE(12101), nullptr, uint32_t(0)); });
(void)({ const Value t19077 = f3_16871; set(c2_16846, NM(27), t19077, SITE(12102)); t19077; });
(void)({ const Value t19078 = c2_16846; invoke(t19078, NM(204), SITE(12103), nullptr, uint32_t(0)); });
return undefined;
}
// function 63620
Value w1289(const Call& c) { (void)c;   const Value c2_17202 = c.fn->held_()[0];   
return ({ const Value t19789 = c2_17202; invoke(t19789, NM(204), SITE(12600), nullptr, uint32_t(0)); });
}
// function 63738
Value w1320(const Call& c) { (void)c;   const Value name_17330 = c.fn->held_()[0]; const Value X_17334 = c.fn->held_()[1]; const Value h4_17333 = c.fn->held_()[2]; const Value q2_17329 = c.fn->held_()[3]; const Value i_17257 = c.fn->held_()[4];  Value K3_17337 = c[0]; Value B14_17338 = c[1]; 
return f1323(K3_17337, B14_17338, name_17330, X_17334, h4_17333, add(q2_17329, ({ const Value t19978 = get(i_17257, NM(516), SITE(12698)); truthy(t19978) ? t19978 : Value(0.0); })));
}
// function 64874
Value w1463(const Call& c) { (void)c;   const Value s2_17743 = c.fn->held_()[0]; const Value S44_17738 = c.fn->held_()[1];  Value a2_17744 = c[0]; 
return (equal(a2_17744, s2_17743) ? ({ const Value t22018 = a2_17744; ({ const Value t22019[] = {TX(1188), Value(8.0), made(SHAPE(182), {TX(1452)})}; invoke(t22018, NM(1140), SITE(13968), t22019, uint32_t(3)); }); }) : ({ const Value t22020 = a2_17744; ({ const Value t22021[] = {({ const Value t22022 = S44_17738; ({ const Value t22023[] = {TX(1432), TX(1431), TX(1183), TX(1386)}; invoke(t22022, NM(1137), SITE(13969), t22023, uint32_t(4)); }); }), Value(8.0)}; invoke(t22020, NM(1140), SITE(13970), t22021, uint32_t(2)); }); }));
}
// function 65088
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17821 = c.fn->held_()[0]; const Value s2_17820 = c.fn->held_()[1]; const Value S44_17819 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22483 = o_17821; ({ const Value t22484[] = {(less(s2_17820, Value(0.0), 1) ? Value((num(element(get(S44_17819, NM(545), SITE(14304)), 0.0)) - 3.0)) : add(element(get(S44_17819, NM(545), SITE(14305)), 1.0), Value(3.0))), get(S44_17819, NM(522), SITE(14306)), made(SHAPE(271), {Value(4.6)})}; invoke(t22483, NM(1136), SITE(14307), t22484, uint32_t(3)); }); })});
(void)({ const bool t22485 = true; set(o_17821, NM(1144), Value(t22485), SITE(14308)); t22485; });
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65100
Value w1505(const Call& c) { (void)c;     Value a2_17827 = c[0]; 
return ({ const Value t22526 = ({ 0.0; undefined; }); set(a2_17827, NM(84), t22526, SITE(14329)); t22526; });
}
// function 65796
Value w1602(const Call& c) { (void)c;     Value a2_18057 = c[0]; Value i_18058 = c[1]; 
return ({ const Value t24241 = a2_18057; ({ const Value t24242[] = {(truthy(i_18058) ? TX(1400) : TX(637)), Value(2.0), made(SHAPE(273), {Value((truthy(i_18058) ? (-1.0) : 1.0))})}; invoke(t24241, NM(1140), SITE(15439), t24242, uint32_t(3)); }); });
}
// resting 66683
Value f1692(Value P15_18252) { Globals& G = *now_; 
Value R6_18253 = made(SHAPE(336), {TX(55)}); Value HOT3_18254 = listed({TX(48), TX(47), TX(487), TX(527)}); Value EU_18255 = listed({TX(49), TX(56)});
(void)({ const Value t25759[] = {TX(1625), Value(0.0), ({ Obj* t25760 = object(3); copyInto(t25760, R6_18253); t25760->put(NM(1121), TX(1113)); t25760->put(NM(608), Value(5.0)); Value{t25760}; }), ({ const Value t25761[] = {made(SHAPE(337), {listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(1169)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2165, undefined, t25761, uint32_t(1)); })}; call(P15_18252, undefined, t25759, uint32_t(4)); });
(void)({ const Value t25762[] = {TX(1626), Value(0.0), ({ Obj* t25763 = object(3); copyInto(t25763, R6_18253); t25763->put(NM(1121), TX(1113)); t25763->put(NM(608), Value(3.0)); Value{t25763}; }), ({ const Value t25764[] = {made(SHAPE(338), {listed({TX(53), TX(1122), TX(1123), TX(1346)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2165, undefined, t25764, uint32_t(1)); })}; call(P15_18252, undefined, t25762, uint32_t(4)); });
(void)({ const Value t25765[] = {TX(1627), Value(0.0), ({ Obj* t25766 = object(3); copyInto(t25766, R6_18253); t25766->put(NM(1121), TX(1113)); t25766->put(NM(608), Value(0.0)); Value{t25766}; }), ({ const Value t25767[] = {made(SHAPE(339), {listed({TX(1139), TX(1130)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2165, undefined, t25767, uint32_t(1)); })}; call(P15_18252, undefined, t25765, uint32_t(4)); });
(void)({ const Value t25768[] = {TX(1628), Value(0.0), ({ Obj* t25769 = object(3); copyInto(t25769, R6_18253); t25769->put(NM(1121), TX(1113)); t25769->put(NM(608), Value(0.0)); Value{t25769}; }), ({ const Value t25770[] = {made(SHAPE(338), {listed({TX(1130), TX(1445)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2165, undefined, t25770, uint32_t(1)); })}; call(P15_18252, undefined, t25768, uint32_t(4)); });
(void)({ const Value t25771[] = {TX(1629), Value(0.0), ({ Obj* t25772 = object(3); copyInto(t25772, R6_18253); t25772->put(NM(1121), TX(1113)); t25772->put(NM(608), Value(12.0)); Value{t25772}; }), ({ const Value t25773[] = {made(SHAPE(340), {listed({TX(1402)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1467), TX(1144)}), listed({TX(1467), TX(1078)}), listed({TX(1623), TX(1127), TX(1624)})})})}; call(G.meal_2165, undefined, t25773, uint32_t(1)); })}; call(P15_18252, undefined, t25771, uint32_t(4)); });
(void)({ const Value t25774[] = {TX(1630), Value(0.0), ({ Obj* t25775 = object(3); copyInto(t25775, R6_18253); t25775->put(NM(1121), TX(1113)); t25775->put(NM(608), Value(10.0)); Value{t25775}; }), ({ const Value t25776[] = {made(SHAPE(340), {listed({TX(1169)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1127), TX(1624)}), listed({TX(1467), TX(1144)}), listed({TX(1324), TX(636)})})})}; call(G.meal_2165, undefined, t25776, uint32_t(1)); })}; call(P15_18252, undefined, t25774, uint32_t(4)); });
(void)({ const Value t25777[] = {TX(1631), Value(1.0), ({ Obj* t25778 = object(3); copyInto(t25778, R6_18253); t25778->put(NM(1121), TX(1113)); t25778->put(NM(608), Value(10.0)); Value{t25778}; }), ({ const Value t25779[] = {made(SHAPE(341), {listed({TX(53), TX(1122), TX(1123)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1468), TX(1143)}), listed({TX(1324), TX(1143)}), listed({TX(1324), ({ 0.0; undefined; })})}), Value(function(w1693, "each", 2, {}, 0))})}; call(G.meal_2165, undefined, t25779, uint32_t(1)); })}; call(P15_18252, undefined, t25777, uint32_t(4)); });
(void)({ const Value t25780[] = {TX(1632), Value(0.0), ({ Obj* t25781 = object(3); copyInto(t25781, R6_18253); t25781->put(NM(1121), TX(1113)); t25781->put(NM(608), Value(4.0)); Value{t25781}; }), ({ const Value t25782[] = {made(SHAPE(342), {listed({Value(1.0), Value(2.0)}), Value(function(w1694, "each", 3, {}, 0))})}; call(G.meal_2165, undefined, t25782, uint32_t(1)); })}; call(P15_18252, undefined, t25780, uint32_t(4)); });
(void)({ const Value t25783[] = {TX(1633), Value(0.0), ({ Obj* t25784 = object(4); copyInto(t25784, R6_18253); t25784->put(NM(1121), TX(272)); t25784->put(NM(1124), Value(1.0)); t25784->put(NM(729), Value(true)); Value{t25784}; }), Value(function(w1698, "", 1, {}, 0))}; call(P15_18252, undefined, t25783, uint32_t(4)); });
(void)({ const Value t25785[] = {TX(1634), Value(0.0), ({ Obj* t25786 = object(5); copyInto(t25786, R6_18253); t25786->put(NM(1121), TX(1149)); t25786->put(NM(1124), Value(1.0)); t25786->put(NM(729), Value(true)); t25786->put(NM(1126), Value(function(w1699, "when", 2, {}, 2))); Value{t25786}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18252, undefined, t25785, uint32_t(4)); });
(void)({ const Value t25787[] = {TX(1635), Value(0.0), ({ Obj* t25788 = object(4); copyInto(t25788, R6_18253); t25788->put(NM(1121), TX(1149)); t25788->put(NM(4), Value(3.0)); t25788->put(NM(608), Value(9.0)); Value{t25788}; }), Value(function(w1701, "", 1, {}, 0))}; call(P15_18252, undefined, t25787, uint32_t(4)); });
(void)({ const Value t25789[] = {TX(1636), Value(0.0), ({ Obj* t25790 = object(4); copyInto(t25790, R6_18253); t25790->put(NM(1180), get(G.WC_2131, NM(129), SITE(16535))); t25790->put(NM(1121), TX(638)); t25790->put(NM(1124), Value(1.0)); Value{t25790}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18252, undefined, t25789, uint32_t(4)); });
(void)({ const Value t25791[] = {TX(1637), Value(0.0), ({ Obj* t25792 = object(5); copyInto(t25792, R6_18253); t25792->put(NM(1180), Value((num(get(G.WC_2131, NM(1083), SITE(16536))) - 2.0))); t25792->put(NM(1121), TX(638)); t25792->put(NM(1124), Value(1.0)); t25792->put(NM(729), Value(true)); Value{t25792}; }), Value(function(w1704, "", 1, {}, 0))}; call(P15_18252, undefined, t25791, uint32_t(4)); });
(void)({ const Value t25793[] = {TX(1638), Value(0.0), ({ Obj* t25794 = object(5); copyInto(t25794, R6_18253); t25794->put(NM(1180), get(G.WC_2131, NM(1083), SITE(16537))); t25794->put(NM(1121), TX(638)); t25794->put(NM(1124), Value(1.0)); t25794->put(NM(729), Value(true)); Value{t25794}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18252, undefined, t25793, uint32_t(4)); });
(void)({ const Value t25795[] = {TX(1639), Value(2.0), ({ Obj* t25796 = object(5); copyInto(t25796, R6_18253); t25796->put(NM(1180), get(G.WC_2131, NM(1083), SITE(16538))); t25796->put(NM(1121), TX(638)); t25796->put(NM(1124), Value(1.0)); t25796->put(NM(729), Value(true)); Value{t25796}; }), Value(function(w1710, "", 1, {}, 0))}; call(P15_18252, undefined, t25795, uint32_t(4)); });
(void)({ const Value t25797[] = {TX(1640), Value(0.0), ({ Obj* t25798 = object(5); copyInto(t25798, R6_18253); t25798->put(NM(1180), Value(G.BOARD2_2134)); t25798->put(NM(1121), TX(638)); t25798->put(NM(1124), Value(1.0)); t25798->put(NM(729), Value(true)); Value{t25798}; }), Value(function(w1711, "", 1, {}, 0))}; call(P15_18252, undefined, t25797, uint32_t(4)); });
(void)({ const Value t25799[] = {TX(1641), Value(0.0), ({ Obj* t25800 = object(5); copyInto(t25800, R6_18253); t25800->put(NM(1180), Value(G.SCOPE_2135)); t25800->put(NM(1121), TX(272)); t25800->put(NM(1124), Value(1.0)); t25800->put(NM(1165), listed({TX(191)})); Value{t25800}; }), Value(function(w1717, "", 1, {}, 0))}; call(P15_18252, undefined, t25799, uint32_t(4)); });
(void)({ const Value t25801[] = {TX(1642), Value(0.0), ({ Obj* t25802 = object(3); copyInto(t25802, R6_18253); t25802->put(NM(1121), TX(272)); t25802->put(NM(4), Value(3.0)); Value{t25802}; }), Value(function(w1718, "", 1, {}, 0))}; call(P15_18252, undefined, t25801, uint32_t(4)); });
(void)({ const Value t25803[] = {TX(1643), Value(0.0), ({ Obj* t25804 = object(4); copyInto(t25804, R6_18253); t25804->put(NM(1121), listed({TX(272), TX(1120)})); t25804->put(NM(4), Value(3.4)); t25804->put(NM(608), Value(15.0)); Value{t25804}; }), Value(function(w1720, "", 1, {}, 0))}; call(P15_18252, undefined, t25803, uint32_t(4)); });
(void)({ const Value t25805[] = {TX(1644), Value(0.0), ({ Obj* t25806 = object(4); copyInto(t25806, R6_18253); t25806->put(NM(1121), TX(272)); t25806->put(NM(4), Value(4.4)); t25806->put(NM(608), Value(7.0)); Value{t25806}; }), Value(function(w1721, "", 1, {}, 0))}; call(P15_18252, undefined, t25805, uint32_t(4)); });
(void)({ const Value t25807[] = {TX(1645), Value(0.0), ({ Obj* t25808 = object(4); copyInto(t25808, R6_18253); t25808->put(NM(1121), TX(272)); t25808->put(NM(4), Value(7.0)); t25808->put(NM(608), Value(8.0)); Value{t25808}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18252, undefined, t25807, uint32_t(4)); });
(void)({ const Value t25809[] = {TX(1646), Value(0.0), ({ Obj* t25810 = object(4); copyInto(t25810, R6_18253); t25810->put(NM(1121), TX(272)); t25810->put(NM(4), Value(8.0)); t25810->put(NM(608), Value(12.0)); Value{t25810}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18252, undefined, t25809, uint32_t(4)); });
(void)({ const Value t25811[] = {TX(1647), Value(0.0), ({ Obj* t25812 = object(3); copyInto(t25812, R6_18253); t25812->put(NM(1121), TX(272)); t25812->put(NM(4), Value(7.0)); Value{t25812}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18252, undefined, t25811, uint32_t(4)); });
(void)({ const Value t25813[] = {TX(1648), Value(0.0), ({ Obj* t25814 = object(4); copyInto(t25814, R6_18253); t25814->put(NM(1121), TX(638)); t25814->put(NM(4), Value(3.0)); t25814->put(NM(608), Value(4.0)); Value{t25814}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18252, undefined, t25813, uint32_t(4)); });
(void)({ const Value t25815[] = {TX(1649), Value(0.0), ({ Obj* t25816 = object(4); copyInto(t25816, R6_18253); t25816->put(NM(1121), TX(1120)); t25816->put(NM(4), Value(4.0)); t25816->put(NM(608), Value(9.0)); Value{t25816}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18252, undefined, t25815, uint32_t(4)); });
(void)({ const Value t25817[] = {TX(1650), Value(1.0), ({ Obj* t25818 = object(4); copyInto(t25818, R6_18253); t25818->put(NM(1121), listed({TX(1120), TX(272)})); t25818->put(NM(4), Value(4.0)); t25818->put(NM(608), Value(7.0)); Value{t25818}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18252, undefined, t25817, uint32_t(4)); });
(void)({ const Value t25819[] = {TX(1651), Value(1.0), ({ Obj* t25820 = object(4); t25820->put(NM(1125), TX(1196)); copyInto(t25820, R6_18253); t25820->put(NM(1121), TX(1113)); t25820->put(NM(608), Value(12.0)); Value{t25820}; }), Value(function(w1745, "", 1, {}, 0))}; call(P15_18252, undefined, t25819, uint32_t(4)); });
(void)({ const Value t25821[] = {TX(1652), Value(1.0), ({ Obj* t25822 = object(5); copyInto(t25822, R6_18253); t25822->put(NM(1121), TX(272)); t25822->put(NM(4), Value(3.0)); t25822->put(NM(608), Value(12.0)); t25822->put(NM(65), Value(false)); Value{t25822}; }), Value(function(w1746, "", 1, {}, 0))}; call(P15_18252, undefined, t25821, uint32_t(4)); });
(void)({ const Value t25823[] = {TX(1653), Value(1.0), ({ Obj* t25824 = object(4); copyInto(t25824, R6_18253); t25824->put(NM(1121), TX(272)); t25824->put(NM(4), Value(2.6)); t25824->put(NM(65), Value(false)); Value{t25824}; }), Value(function(w1748, "", 1, {}, 0))}; call(P15_18252, undefined, t25823, uint32_t(4)); });
(void)({ const Value t25825[] = {TX(1654), Value(2.0), ({ Obj* t25826 = object(5); copyInto(t25826, R6_18253); t25826->put(NM(1121), TX(272)); t25826->put(NM(4), Value(3.0)); t25826->put(NM(608), Value(23.0)); t25826->put(NM(1120), HOT3_18254); Value{t25826}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18252, undefined, t25825, uint32_t(4)); });
(void)({ const Value t25827[] = {TX(1655), Value(2.0), ({ Obj* t25828 = object(5); copyInto(t25828, R6_18253); t25828->put(NM(1121), listed({TX(638), TX(1120)})); t25828->put(NM(4), Value(3.0)); t25828->put(NM(608), Value(13.0)); t25828->put(NM(65), Value(false)); Value{t25828}; }), Value(function(w1750, "", 1, {}, 0))}; call(P15_18252, undefined, t25827, uint32_t(4)); });
(void)({ const Value t25829[] = {TX(1656), Value(2.0), ({ Obj* t25830 = object(3); copyInto(t25830, R6_18253); t25830->put(NM(1121), TX(1113)); t25830->put(NM(608), Value(3.0)); Value{t25830}; }), Value(function(w1751, "", 1, {}, 0))}; call(P15_18252, undefined, t25829, uint32_t(4)); });
(void)({ const Value t25831[] = {TX(1657), Value(2.0), ({ Obj* t25832 = object(6); t25832->put(NM(1125), TX(1196)); copyInto(t25832, R6_18253); t25832->put(NM(1120), listed({TX(49), TX(56), TX(48), TX(47)})); t25832->put(NM(1121), TX(272)); t25832->put(NM(4), Value(6.0)); t25832->put(NM(608), Value(6.0)); Value{t25832}; }), Value(function(w1752, "", 1, {}, 0))}; call(P15_18252, undefined, t25831, uint32_t(4)); });
(void)({ const Value t25833[] = {TX(1658), Value(2.0), ({ Obj* t25834 = object(5); copyInto(t25834, R6_18253); t25834->put(NM(1121), TX(1113)); t25834->put(NM(608), Value(2.0)); t25834->put(NM(65), Value(false)); t25834->put(NM(1120), ({ Arr* t25835 = array(3); spread(t25835, EU_18255); t25835->push(TX(487)); t25835->push(TX(48)); Value{t25835}; })); Value{t25834}; }), Value(function(w1759, "", 1, {}, 0))}; call(P15_18252, undefined, t25833, uint32_t(4)); });
(void)({ const Value t25836[] = {TX(1659), Value(2.0), ({ Obj* t25837 = object(5); copyInto(t25837, R6_18253); t25837->put(NM(1121), TX(272)); t25837->put(NM(4), Value(6.0)); t25837->put(NM(1120), ({ Arr* t25838 = array(2); spread(t25838, EU_18255); t25838->push(TX(487)); Value{t25838}; })); t25837->put(NM(65), Value(false)); Value{t25837}; }), Value(function(w1762, "", 1, {}, 0))}; call(P15_18252, undefined, t25836, uint32_t(4)); });
(void)({ const Value t25839[] = {TX(1660), Value(0.0), ({ Obj* t25840 = object(3); copyInto(t25840, R6_18253); t25840->put(NM(1121), TX(1120)); t25840->put(NM(4), Value(2.6)); Value{t25840}; }), Value(function(w1767, "", 1, {}, 0))}; call(P15_18252, undefined, t25839, uint32_t(4)); });
return undefined;
}
// function 66760
static Sleeper g1701(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18283 = c[0]; 
Value a2_18284 = ({ const Value t25955 = S44_18283; ({ const Value t25956[] = {TX(1139), TX(9)}; invoke(t25955, NM(1138), SITE(16615), t25956, uint32_t(2)); }); });
(void)({ const Value t25957 = TX(1078); set(a2_18284, NM(84), t25957, SITE(16616)); t25957; });
(void)(co_await Each{({ const Value t25958 = a2_18284; ({ const Value t25959[] = {get(S44_18283, NM(7), SITE(16617)), Value(23.8)}; invoke(t25958, NM(1136), SITE(16618), t25959, uint32_t(2)); }); })});
Value c2_18285 = ({ const Value t25960 = S44_18283; ({ const Value t25961[] = {TX(1464), get(a2_18284, NM(7), SITE(16619)), Value(23.84)}; invoke(t25960, NM(411), SITE(16620), t25961, uint32_t(3)); }); }); Value s2_18286 = ({ const Value t25962 = S44_18283; ({ const Value t25963[] = {TX(1501), add(get(a2_18284, NM(7), SITE(16621)), Value(0.75)), Value(23.8), made(SHAPE(280), {TX(655)})}; invoke(t25962, NM(411), SITE(16622), t25963, uint32_t(4)); }); }); Value b_18287 = ({ const Value t25964 = S44_18283; ({ const Value t25965[] = {TX(1283), add(get(a2_18284, NM(7), SITE(16623)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25964, NM(411), SITE(16624), t25965, uint32_t(4)); }); });
(void)({ const double t25966 = 1.0; set(a2_18284, NM(370), Value(t25966), SITE(16625)); t25966; });
(void)({ const Value t25967 = TX(1324); set(a2_18284, NM(698), t25967, SITE(16626)); t25967; });
(void)({ const Value t25968 = S44_18283; ({ const Value t25969[] = {({ const Value t25970 = Value(function(w1702, "", 0, {S44_18283}, 0)); call(t25970, undefined, nullptr, uint32_t(0)); })}; invoke(t25968, NM(453), SITE(16627), t25969, uint32_t(1)); }); });
{ double i_18288 = 0.0;
for (; ({ double t25974 = i_18288; less(Value(t25974), ({ const Value t25972 = S44_18283; ({ const Value t25973[] = {Value(4.0), Value(6.0)}; invoke(t25972, NM(1137), SITE(16628), t25973, uint32_t(2)); }); }), 0); }); (i_18288 = (i_18288 + 1.0))) {
(void)(co_await Each{({ const Value t25975 = a2_18284; ({ const Value t25976[] = {({ const Value t25977 = S44_18283; ({ const Value t25978[] = {TX(1467), TX(1623), TX(1324), TX(1469)}; invoke(t25977, NM(1137), SITE(16629), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18283; ({ const Value t25980[] = {Value(5.0), Value(11.0)}; invoke(t25979, NM(126), SITE(16630), t25980, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t25981 = S44_18283; ({ const Value t25982[] = {TX(1078), ({ 0.0; undefined; })}; invoke(t25981, NM(1137), SITE(16631), t25982, uint32_t(2)); }); })})}; invoke(t25975, NM(1140), SITE(16632), t25976, uint32_t(3)); }); })});
} }
(void)({ const double t25983 = 0.0; set(a2_18284, NM(698), Value(t25983), SITE(16633)); t25983; });
(void)(co_await Each{({ const Value t25984 = a2_18284; ({ const Value t25985[] = {TX(1511), Value(2.4)}; invoke(t25984, NM(1140), SITE(16634), t25985, uint32_t(2)); }); })});
(void)({ const bool t25988 = ({ const bool t25987 = ({ const bool t25986 = true; set(b_18287, NM(1144), Value(t25986), SITE(16635)); t25986; }); set(s2_18286, NM(1144), Value(t25987), SITE(16636)); t25987; }); set(c2_18285, NM(1144), Value(t25988), SITE(16637)); t25988; });
(void)(co_await Each{({ const Value t25989 = a2_18284; ({ const Value t25990[] = {Value(1.0)}; invoke(t25989, NM(143), SITE(16638), t25990, uint32_t(1)); }); })});
co_return undefined;
}
Value w1701(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1701(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66776
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18289 = c[0]; 
Value a2_18290 = ({ const Value t25993 = S44_18289; ({ const Value t25994[] = {({ const Value t25995 = S44_18289; ({ const Value t25996[] = {TX(1139), TX(1123), TX(1346)}; invoke(t25995, NM(1137), SITE(16640), t25996, uint32_t(3)); }); }), ({ const Value t25997 = S44_18289; ({ const Value t25998[] = {TX(13), TX(9)}; invoke(t25997, NM(1137), SITE(16641), t25998, uint32_t(2)); }); })}; invoke(t25993, NM(1138), SITE(16642), t25994, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25999 = a2_18290; ({ const Value t26000[] = {add(get(G.WC_2131, NM(129), SITE(16643)), Value(0.85)), get(G.Z_2175, NM(568), SITE(16644))}; invoke(t25999, NM(1136), SITE(16645), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = (-1.0); set(a2_18290, NM(370), Value(t26001), SITE(16646)); t26001; });
(void)(co_await Each{({ const Value t26002 = a2_18290; ({ const Value t26003[] = {TX(117), Value(2.0)}; invoke(t26002, NM(1140), SITE(16647), t26003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26004 = a2_18290; ({ const Value t26005[] = {TX(1126), ({ const Value t26006 = S44_18289; ({ const Value t26007[] = {Value(7.0), Value(12.0)}; invoke(t26006, NM(126), SITE(16648), t26007, uint32_t(2)); }); }), made(SHAPE(182), {TX(1215)})}; invoke(t26004, NM(1140), SITE(16649), t26005, uint32_t(3)); }); })});
(void)({ const Value t26008 = S44_18289; ({ const Value t26009[] = {TX(1441), Value((-26.0)), a2_18290}; invoke(t26008, NM(1122), SITE(16650), t26009, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26010 = a2_18290; ({ const Value t26011[] = {TX(1238), Value(1.8)}; invoke(t26010, NM(1140), SITE(16651), t26011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26012 = a2_18290; ({ const Value t26013[] = {TX(1142), Value(1.6), made(SHAPE(182), {TX(1231)})}; invoke(t26012, NM(1140), SITE(16652), t26013, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26014 = a2_18290; invoke(t26014, NM(143), SITE(16653), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66891
Value w1722(const Call& c) { (void)c;   const Value S44_18331 = c.fn->held_()[0];  Value dx_18333 = c[0]; Value i_18334 = c[1]; 
Value a2_18335 = ({ const Value t26293 = S44_18331; ({ const Value t26294[] = {({ const Value t26295 = S44_18331; ({ const Value t26296[] = {TX(53), TX(1122), TX(1122)}; invoke(t26295, NM(1137), SITE(16823), t26296, uint32_t(3)); }); }), TX(13)}; invoke(t26293, NM(1138), SITE(16824), t26294, uint32_t(2)); }); });
(void)({ const Value t26297 = a2_18335; const Value t26299 = get(t26297, NM(7), SITE(16825)); const double t26300 = (num(t26299) - (num(i_18334) * 0.8)); set(t26297, NM(7), Value(t26300), SITE(16826)); t26300; });
(void)({ const Value t26301 = add(get(S44_18331, NM(7), SITE(16827)), dx_18333); set(a2_18335, NM(428), t26301, SITE(16828)); t26301; });
return a2_18335;
}
// function 67631
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18594 = c.fn->held_()[0];  Value a2_18601 = c[0]; 
return ({ const Value t27961[] = {S44_18594, a2_18601, add(get(a2_18601, NM(7), SITE(17895)), Value(0.1)), Value(0.8)}; call(G.leap_7552, undefined, t27961, uint32_t(4)); });
}
// function 67633
Value w1812(const Call& c) { (void)c;     Value a2_18602 = c[0]; 
return ({ const Value t27962 = a2_18602; ({ const Value t27963[] = {TX(1183), Value(2.0)}; invoke(t27962, NM(1140), SITE(17896), t27963, uint32_t(2)); }); });
}
// function 67682
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18612 = c[0]; 
Value T6_18613 = ({ const Value t28065 = get(S44_18612, NM(1093), SITE(17963)); ({ const Value t28066[] = {S44_18612, get(S44_18612, NM(7), SITE(17964))}; invoke(t28065, NM(1174), SITE(17965), t28066, uint32_t(2)); }); });
if (!truthy(T6_18613)) {
co_return undefined;
}
Value v_18614 = ({ const Value t28067 = S44_18612; ({ const Value t28068[] = {({ Obj* t28069 = object(6); copyInto(t28069, ({ const Value t28070 = S44_18612; ({ const Value t28071[] = {TX(1123)}; invoke(t28070, NM(425), SITE(17966), t28071, uint32_t(1)); }); })); t28069->put(NM(297), Value(0.0)); t28069->put(NM(786), Value(0.0)); t28069->put(NM(787), Value(0.0)); t28069->put(NM(152), Value(0.84)); t28069->put(NM(1185), Value(1.0)); Value{t28069}; }), TX(9), Value((G.TZ_2130 + 0.1))}; invoke(t28067, NM(1138), SITE(17967), t28068, uint32_t(3)); }); }); const Value t28073 = listOf(({ const Value t28072[] = {T6_18613}; call(G.seats2_2163, undefined, t28072, uint32_t(1)); })); Value p_18615 = element(t28073, 0.0); Value q2_18616 = element(t28073, 1.0);
(void)({ const Value t28074 = ({ 0.0; undefined; }); set(v_18614, NM(84), t28074, SITE(17968)); t28074; });
(void)(co_await Each{({ const Value t28075 = v_18614; ({ const Value t28076[] = {element(q2_18616, 0.0), element(q2_18616, 1.0), made(SHAPE(271), {Value(0.5)})}; invoke(t28075, NM(1136), SITE(17969), t28076, uint32_t(3)); }); })});
(void)({ const Value t28077 = element(q2_18616, 2.0); set(v_18614, NM(370), t28077, SITE(17970)); t28077; });
(void)({ const Value t28079 = ({ const Value t28078 = TX(1324); set(v_18614, NM(361), t28078, SITE(17971)); t28078; }); set(v_18614, NM(698), t28079, SITE(17972)); t28079; });
(void)(co_await Each{({ const Value t28080 = S44_18612; ({ const Value t28081[] = {Value(6.0)}; invoke(t28080, NM(859), SITE(17973), t28081, uint32_t(1)); }); })});
Value a2_18617 = ({ const Value t28082 = S44_18612; ({ const Value t28083[] = {({ const Value t28084 = S44_18612; ({ const Value t28085[] = {TX(53), TX(1139), TX(1172)}; invoke(t28084, NM(1137), SITE(17974), t28085, uint32_t(3)); }); }), TX(13)}; invoke(t28082, NM(1138), SITE(17975), t28083, uint32_t(2)); }); });
(void)({ const Value t28086 = ({ 0.0; undefined; }); set(a2_18617, NM(84), t28086, SITE(17976)); t28086; });
(void)(co_await Each{({ const Value t28087 = a2_18617; ({ const Value t28088[] = {Value((num(get(T6_18613, NM(7), SITE(17977))) - 2.4)), Value(24.3), G.slow2_2169}; invoke(t28087, NM(1136), SITE(17978), t28088, uint32_t(3)); }); })});
(void)({ const double t28089 = 1.0; set(a2_18617, NM(370), Value(t28089), SITE(17979)); t28089; });
(void)(co_await Each{({ const Value t28090 = a2_18617; ({ const Value t28091[] = {TX(1133), Value(2.4)}; invoke(t28090, NM(1140), SITE(17980), t28091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28092 = a2_18617; ({ const Value t28093[] = {element(p_18615, 0.0), element(p_18615, 1.0), G.slow2_2169}; invoke(t28092, NM(1136), SITE(17981), t28093, uint32_t(3)); }); })});
(void)({ const Value t28094 = element(p_18615, 2.0); set(a2_18617, NM(370), t28094, SITE(17982)); t28094; });
(void)({ const Value t28096 = ({ const Value t28095 = TX(1324); set(a2_18617, NM(361), t28095, SITE(17983)); t28095; }); set(a2_18617, NM(698), t28096, SITE(17984)); t28096; });
(void)(co_await Each{({ const Value t28097 = a2_18617; ({ const Value t28098[] = {TX(1468), Value(4.0)}; invoke(t28097, NM(1140), SITE(17985), t28098, uint32_t(2)); }); })});
Value k_18618 = ({ const Value t28099 = S44_18612; ({ const Value t28100[] = {TX(1724), Value((num(get(T6_18613, NM(7), SITE(17986))) - 0.3)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1725)})}; invoke(t28099, NM(411), SITE(17987), t28100, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28101 = S44_18612; ({ const Value t28102[] = {Value(2.0)}; invoke(t28101, NM(859), SITE(17988), t28102, uint32_t(1)); }); })});
double t_18619 = 0.0;
while ((t_18619 < 1.0)) {
{
(void)(t_18619 = ({ double t28103 = t_18619; (t28103 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t28105 = ({ double t28104 = (num(get(T6_18613, NM(7), SITE(17989))) - 0.3); (t28104 + (0.55 * Jmin(1.0, t_18619))); }); set(k_18618, NM(7), Value(t28105), SITE(17990)); t28105; });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18612; ({ const Value t28107[] = {Value(2.0)}; invoke(t28106, NM(859), SITE(17991), t28107, uint32_t(1)); }); })});
(void)({ const bool t28108 = true; set(k_18618, NM(1167), Value(t28108), SITE(17992)); t28108; });
(void)(co_await Each{({ const Value t28109 = v_18614; ({ const Value t28110[] = {TX(1467), Value(6.0), made(SHAPE(185), {TX(1144), TX(1725)})}; invoke(t28109, NM(1140), SITE(17993), t28110, uint32_t(3)); }); })});
(void)({ const double t28111 = 0.0; set(v_18614, NM(698), Value(t28111), SITE(17994)); t28111; });
(void)({ const Value t28112 = TX(509); set(v_18614, NM(361), t28112, SITE(17995)); t28112; });
(void)({ const bool t28113 = true; set(k_18618, NM(1144), Value(t28113), SITE(17996)); t28113; });
Value g_18620 = ({ const Value t28114 = S44_18612; ({ const Value t28115[] = {TX(25), add(get(T6_18613, NM(7), SITE(17997)), Value(0.1)), Value((G.TZ_2130 - 0.07)), made(SHAPE(358), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t28114, NM(411), SITE(17998), t28115, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28116 = v_18614; ({ const Value t28117[] = {TX(1368), Value(2.4)}; invoke(t28116, NM(1140), SITE(17999), t28117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28118 = v_18614; ({ const Value t28119[] = {add(element(get(S44_18612, NM(545), SITE(18000)), 1.0), Value(3.0)), Value((G.TZ_2130 + 0.3)), made(SHAPE(271), {Value(0.8)})}; invoke(t28118, NM(1136), SITE(18001), t28119, uint32_t(3)); }); })});
(void)({ const bool t28120 = true; set(v_18614, NM(1144), Value(t28120), SITE(18002)); t28120; });
(void)(co_await Each{({ const Value t28121 = a2_18617; ({ const Value t28122[] = {TX(1324), Value(4.0)}; invoke(t28121, NM(1140), SITE(18003), t28122, uint32_t(2)); }); })});
(void)({ const double t28123 = 0.0; set(a2_18617, NM(698), Value(t28123), SITE(18004)); t28123; });
(void)(co_await Each{({ const Value t28124 = a2_18617; ({ const Value t28125[] = {TX(117), Value(2.0)}; invoke(t28124, NM(1140), SITE(18005), t28125, uint32_t(2)); }); })});
(void)({ const bool t28126 = true; set(g_18620, NM(1144), Value(t28126), SITE(18006)); t28126; });
(void)(co_await Each{({ const Value t28127 = a2_18617; ({ const Value t28128[] = {TX(1133), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t28127, NM(1140), SITE(18007), t28128, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28129 = a2_18617; ({ const Value t28130[] = {TX(286), Value(3.0)}; invoke(t28129, NM(1140), SITE(18008), t28130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28131 = a2_18617; ({ const Value t28132[] = {Value((-1.0)), G.slow2_2169}; invoke(t28131, NM(143), SITE(18009), t28132, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69177
static Sleeper g1843(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18758 = c[0]; 
Value l_18759 = ({ const Value t28907[] = {S44_18758, listed({TX(1123), TX(1346), TX(1403), TX(53)}), Value(4.0)}; call(G.group5_2188, undefined, t28907, uint32_t(3)); }); Value c2_18760 = element(l_18759, 0.0);
(void)(co_await Each{({ const Value t28908 = S44_18758; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18759; ({ const Value t28911[] = {Value(function(w1844, "", 2, {S44_18758}, 2))}; invoke(t28910, NM(16), SITE(18529), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18530), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)({ const double t28912 = 1.0; set(c2_18760, NM(370), Value(t28912), SITE(18531)); t28912; });
(void)({ const Value t28915 = ({ const Value t28913 = l_18759; ({ const Value t28914[] = {Value(1.0)}; invoke(t28913, NM(74), SITE(18532), t28914, uint32_t(1)); }); }); ({ const Value t28916[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t28915, NM(21), SITE(18533), t28916, uint32_t(1)); }); });
{ double i_18764 = 0.0;
for (; (i_18764 < 3.0); (i_18764 = (i_18764 + 1.0))) {
(void)(co_await Each{({ const Value t28918 = S44_18758; ({ Arr* t28919 = array(2); t28919->push(({ const Value t28920 = c2_18760; ({ const Value t28921[] = {TX(1075), Value(2.6), made(SHAPE(182), {TX(1079)})}; invoke(t28920, NM(1140), SITE(18534), t28921, uint32_t(3)); }); })); spread(t28919, ({ const Value t28924 = ({ const Value t28922 = l_18759; ({ const Value t28923[] = {Value(1.0)}; invoke(t28922, NM(74), SITE(18535), t28923, uint32_t(1)); }); }); ({ const Value t28925[] = {Value(function(w1846, "", 1, {S44_18758}, 2))}; invoke(t28924, NM(16), SITE(18536), t28925, uint32_t(1)); }); })); const Value t28919r = invoke(t28918, NM(292), SITE(18537), t28919->a, uint32_t(t28919->n)); keep(t28919); t28919r; }); })});
} }
(void)(co_await Each{({ const Value t28926 = S44_18758; ({ Arr* t28927 = array(2); t28927->push(({ const Value t28928 = c2_18760; ({ const Value t28929[] = {TX(929), Value(2.4)}; invoke(t28928, NM(1140), SITE(18538), t28929, uint32_t(2)); }); })); spread(t28927, ({ const Value t28932 = ({ const Value t28930 = l_18759; ({ const Value t28931[] = {Value(1.0)}; invoke(t28930, NM(74), SITE(18539), t28931, uint32_t(1)); }); }); ({ const Value t28933[] = {Value(function(w1847, "", 1, {}, 2))}; invoke(t28932, NM(16), SITE(18540), t28933, uint32_t(1)); }); })); const Value t28927r = invoke(t28926, NM(292), SITE(18541), t28927->a, uint32_t(t28927->n)); keep(t28927); t28927r; }); })});
(void)(co_await Each{({ const Value t28934 = S44_18758; ({ Arr* t28935 = array(1); spread(t28935, ({ const Value t28936 = l_18759; ({ const Value t28937[] = {Value(function(w1848, "", 1, {}, 2))}; invoke(t28936, NM(16), SITE(18542), t28937, uint32_t(1)); }); })); const Value t28935r = invoke(t28934, NM(292), SITE(18543), t28935->a, uint32_t(t28935->n)); keep(t28935); t28935r; }); })});
co_return undefined;
}
Value w1843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69727
Value w1927(const Call& c) { (void)c;   const Value last4_19019 = c.fn->held_()[0];  Value q2_19045 = c[0]; 
return Value(((num(q2_19045) * num(last4_19019)) > 0.0));
}
// function 79354
Value w2098(const Call& c) { (void)c;   const double X_20791 = num(c.fn->held_()[0]);  const Value t33712 = listOf(c[0]); Value d_20798 = element(t33712, 0.0); Value v_20799 = element(t33712, 1.0); 
return listed({add(Value(X_20791), d_20798), v_20799});
}
// function 80353
Value w2185(const Call& c) { (void)c;   const Value rim1_21352 = c.fn->held_()[0]; const Value Q6_21326 = c.fn->held_()[1];  Value i_21426 = c[0]; 
return Value(f2182(element(Q6_21326, i_21426)));
}
// lit8 80539
bool f2235(Value k_21593, Value now5_21590) { 
return (equal(k_21593, now5_21590) || (equal(now5_21590, TX(60)) && !equal(k_21593, TX(57))));
}
// function 80540
Value w2237(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21579 = c.fn->held_()[0]; const Value z_21594 = c.fn->held_()[1]; const Value dz_21580 = c.fn->held_()[2]; const Value PX_21572 = c.fn->held_()[3]; const Value X_21595 = c.fn->held_()[4]; const Value PY_21573 = c.fn->held_()[5]; const Value world_21574 = c.fn->held_()[6]; const Value mixc18_21576 = c.fn->held_()[7]; const Value L5_21577 = c.fn->held_()[8]; const Value kind3_21585 = c.fn->held_()[9]; const Value smear_21584 = c.fn->held_()[10]; const Value css12_21575 = c.fn->held_()[11]; const Value c2_21571 = c.fn->held_()[12]; const double high4_21596 = num(c.fn->held_()[13]); const double arm3_21597 = num(c.fn->held_()[14]); const Value BLACK23_21581 = c.fn->held_()[15]; const Value now5_21590 = c.fn->held_()[16];   
double m3_21598 = (num(f3_21579) / num(add(z_21594, dz_21580))); Value x_21599 = ({ const Value t34828[] = {X_21595, z_21594}; call(PX_21572, undefined, t34828, uint32_t(2)); }); Value y_21600 = ({ const Value t34829[] = {({ const Value t34830 = world_21574; ({ const Value t34831[] = {X_21595}; invoke(t34830, NM(42), SITE(22460), t34831, uint32_t(1)); }); }), z_21594}; call(PY_21573, undefined, t34829, uint32_t(2)); }); Value steel_21601 = ({ const Value t34832[] = {({ const Value t34833 = L5_21577; ({ const Value t34834[] = {(equal(kind3_21585, TX(1783)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34833, NM(193), SITE(22461), t34834, uint32_t(1)); }); }), get(L5_21577, NM(104), SITE(22462)), Value(0.25)}; call(mixc18_21576, undefined, t34832, uint32_t(3)); }); double soft9_21602 = ((num(smear_21584) * m3_21598) * 0.25); double S44_21603 = 1.35; double w_21604 = ((0.3 * m3_21598) * S44_21603); double h4_21605 = ((0.86 * m3_21598) * S44_21603);
(void)({ const Value t34836 = ({ const Value t34835[] = {steel_21601, Value(0.95)}; call(css12_21575, undefined, t34835, uint32_t(2)); }); set(c2_21571, NM(289), t34836, SITE(22463)); t34836; });
(void)({ const double t34837 = Jmax(1.4, (0.13 * m3_21598)); set(c2_21571, NM(290), Value(t34837), SITE(22464)); t34837; });
(void)({ const Value t34838 = c2_21571; invoke(t34838, NM(119), SITE(22465), nullptr, uint32_t(0)); });
(void)({ const Value t34839 = c2_21571; ({ const Value t34840[] = {x_21599, y_21600}; invoke(t34839, NM(326), SITE(22466), t34840, uint32_t(2)); }); });
(void)({ const Value t34841 = c2_21571; ({ const Value t34842[] = {x_21599, Value((num(y_21600) - (high4_21596 * m3_21598)))}; invoke(t34841, NM(276), SITE(22467), t34842, uint32_t(2)); }); });
if (truthy(arm3_21597)) {
{
(void)({ const Value t34843 = c2_21571; ({ const Value t34844[] = {add(x_21599, Value((arm3_21597 * m3_21598))), Value((num(y_21600) - ((high4_21596 + 0.15) * m3_21598)))}; invoke(t34843, NM(276), SITE(22468), t34844, uint32_t(2)); }); });
}
}
(void)({ const Value t34845 = c2_21571; invoke(t34845, NM(291), SITE(22469), nullptr, uint32_t(0)); });
bool flat12_21606 = equal(kind3_21585, TX(577)); Value hx7_21607 = add(x_21599, Value((({ const double t34846 = arm3_21597; truthy(t34846) ? t34846 : 0.0; }) * m3_21598))); double hy2_21608 = (num(y_21600) - (high4_21596 * m3_21598)); double W9_21609 = (flat12_21606 ? h4_21605 : w_21604); double Hh_21610 = (flat12_21606 ? w_21604 : h4_21605);
(void)({ const double t34848 = (1.0 - (0.5 * num(({ const Value t34847[] = {Value((soft9_21602 / 20.0))}; call(G.clamp12_2559, undefined, t34847, uint32_t(1)); })))); set(c2_21571, NM(30), Value(t34848), SITE(22470)); t34848; });
(void)({ const Value t34853 = ({ const Value t34849[] = {({ const Value t34850[] = {({ const Value t34851 = L5_21577; ({ const Value t34852[] = {((equal(get(get(world_21574, NM(104), SITE(22471)), NM(80), SITE(22472)), TX(48)) || equal(get(get(world_21574, NM(104), SITE(22473)), NM(80), SITE(22474)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34851, NM(193), SITE(22475), t34852, uint32_t(1)); }); }), BLACK23_21581, Value((0.1 + (0.3 * num(get(L5_21577, NM(65), SITE(22476))))))}; call(mixc18_21576, undefined, t34850, uint32_t(3)); })}; call(css12_21575, undefined, t34849, uint32_t(1)); }); set(c2_21571, NM(27), t34853, SITE(22477)); t34853; });
double X0_21611 = ((num(hx7_21607) - (W9_21609 / 2.0)) - (soft9_21602 / 2.0)); double Y0_21612 = (hy2_21608 - ((truthy(arm3_21597) ? 0.1 : 1.0) * Hh_21610));
(void)({ const Value t34854 = c2_21571; ({ const Value t34855[] = {Value(X0_21611), Value(Y0_21612), Value((W9_21609 + soft9_21602)), Value(Hh_21610)}; invoke(t34854, NM(46), SITE(22478), t34855, uint32_t(4)); }); });
double r4_21613 = Jmax(1.3, (w_21604 * 0.34));
(void)({ const Value t34856 = (flat12_21606 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34857[] = {Value(function(w2238, "", 2, {Value(flat12_21606), Value(X0_21611), Value(soft9_21602), Value(W9_21609), hx7_21607, Value(Y0_21612), Value(Hh_21610), css12_21575, mixc18_21576, BLACK23_21581, c2_21571, Value(r4_21613), L5_21577, now5_21590}, 2))}; invoke(t34856, NM(21), SITE(22479), t34857, uint32_t(1)); }); });
(void)({ const double t34858 = 1.0; set(c2_21571, NM(30), Value(t34858), SITE(22480)); t34858; });
return undefined;
}
// die2 80780
Value f2242(double k_21770, Value seed2_21660, Value t_21659) { Globals& G = *now_; 
return ({ const Value t35460[] = {seed2_21660, Value((2100.0 + k_21770)), Value((((num(t_21659) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35460, uint32_t(3)); });
}
// function 81037
Value w2256(const Call& c) { (void)c;   const Value M0_21762 = c.fn->held_()[0]; const double grey2_21741 = num(c.fn->held_()[1]); const Value land3_21765 = c.fn->held_()[2]; const Value dusty2_21743 = c.fn->held_()[3]; const Value share__21750 = c.fn->held_()[4];  Value o_21900 = c[0]; 
return f2255(o_21900, M0_21762, grey2_21741, land3_21765, dusty2_21743, share__21750);
}
// R6 82569
Value f2285(double n3_22513, Value world_22189, Box* i_22491) { Globals& G = *now_; 
return ({ const Value t37471[] = {get(world_22189, NM(516), SITE(24031)), Value((912.0 + n3_22513)), i_22491->v}; call(G.hash_268, undefined, t37471, uint32_t(3)); });
}
// glowOver 83496
Value f2333(double sun_22914, double all6_22915, Box* c2_22187, Value box11_22188, Box* right3_22222, Box* w_22192, Box* sunX_22229, Box* L5_22245) { Globals& G = *now_; 
Value g_22916 = ({ const Value t38275 = c2_22187->v; ({ const Value t38276[] = {get(box11_22188, NM(7), SITE(24462)), Value(0.0), right3_22222->v, Value(0.0)}; invoke(t38275, NM(301), SITE(24463), t38276, uint32_t(4)); }); });
{ double i_22917 = 0.0;
for (; (i_22917 <= 6.0); (i_22917 = (i_22917 + 1.0))) {
{
double u_22918 = (i_22917 / 6.0); double d_22919 = ({ double t38279 = (num(({ Value t38278 = get(box11_22188, NM(7), SITE(24464)); add(t38278, Value((num(w_22192->v) * u_22918))); })) - num(sunX_22229->v)); (t38279 / (num(w_22192->v) * 0.42)); }); double n3_22920 = (std::exp(((-d_22919) * d_22919)) * num(get(L5_22245->v, NM(1447), SITE(24465))));
(void)({ const Value t38280 = g_22916; ({ const Value t38281[] = {Value(u_22918), ({ const Value t38282[] = {({ const Value t38283[] = {({ const Value t38284 = L5_22245->v; ({ const Value t38285[] = {Value(u_22918)}; invoke(t38284, NM(573), SITE(24466), t38285, uint32_t(1)); }); }), get(L5_22245->v, NM(349), SITE(24467)), Value((0.7 * n3_22920))}; call(G.mixc3_2579, undefined, t38283, uint32_t(3)); }), Value(((all6_22915 * num(get(L5_22245->v, NM(879), SITE(24468)))) + (sun_22914 * n3_22920)))}; call(G.css2_2578, undefined, t38282, uint32_t(2)); })}; invoke(t38280, NM(45), SITE(24469), t38281, uint32_t(2)); }); });
}
} }
return g_22916;
}
// function 83931
Value w2376(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23251 = c[0]; Value q2_23252 = c[1]; 
return ({ const Value t38999 = c2_22187->v; const Value t39000 = element(t38999, (truthy(q2_23252) ? TX(257) : TX(258))); ({ const Value t39001[] = {element(p_23251, 0.0), element(p_23251, 1.0)}; call(t39000, t38999, t39001, uint32_t(2)); }); });
}
// function 84484
Value w2427(const Call& c) { (void)c;     Value w2_23598 = c[0]; 
return get(w2_23598, NM(69), SITE(25344));
}
// put7 85151
Value f2462(Value n3_23895, Value x2_23896, Value y2_23897, Value col_23898, Value o_23899, Box* c2_22187, double m3_23876, Value ink2_23879, Value fill_23880, Box* tone3_22288, Value z_23873, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { if (missing(o_23899)) o_23899 = Value(object()); 
return ({ Value t41053 = c2_22187->v; f931(t41053, n3_23895, x2_23896, y2_23897, Value(m3_23876), ({ Obj* t41052 = object(4); t41052->put(NM(49), ink2_23879); t41052->put(NM(204), f2460(col_23898, undefined, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41052->put(NM(4), Value(1.0)); copyInto(t41052, o_23899); Value{t41052}; })); });
}
Value w2462(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23876 = num(c.fn->held_()[1]); const Value ink2_23879 = c.fn->held_()[2]; const Value fill_23880 = c.fn->held_()[3]; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23873 = c.fn->held_()[5]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22190 = c.fn->held_()[9]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2462(c[0], c[1], c[2], c[3], c[4], c2_22187, m3_23876, ink2_23879, fill_23880, tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); }
// outdoors 85858
Value f2511(Value f4_24223, Box* inTunnel_22305, Box* tunnels_22341, Box* c2_22187, Value box11_22188, Box* right3_22222, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* PX_22223, Box* PY_22224, Value world_22189, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { 
Value l_24224 = (truthy(inTunnel_22305->v) ? Value(array()) : ({ const Value t41751 = ({ const Value t41749 = ({ const Value t41747 = tunnels_22341->v; ({ const Value t41748[] = {Value(function(w2512, "", 1, {}, 2))}; invoke(t41747, NM(70), SITE(26421), t41748, uint32_t(1)); }); }); ({ const Value t41750[] = {Value(function(w2513, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t41749, NM(16), SITE(26422), t41750, uint32_t(1)); }); }); ({ const Value t41752[] = {Value(function(w2514, "", 1, {}, 2))}; invoke(t41751, NM(70), SITE(26423), t41752, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24224, SITE(26424)))) {
return ({ call(f4_24223, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41753 = c2_22187->v; invoke(t41753, NM(35), SITE(26425), nullptr, uint32_t(0)); });
(void)({ const Value t41754 = c2_22187->v; invoke(t41754, NM(119), SITE(26426), nullptr, uint32_t(0)); });
(void)({ const Value t41755 = c2_22187->v; ({ const Value t41756[] = {get(box11_22188, NM(7), SITE(26427)), get(box11_22188, NM(8), SITE(26428))}; invoke(t41755, NM(326), SITE(26429), t41756, uint32_t(2)); }); });
(void)({ const Value t41757 = c2_22187->v; ({ const Value t41758[] = {right3_22222->v, get(box11_22188, NM(8), SITE(26430))}; invoke(t41757, NM(276), SITE(26431), t41758, uint32_t(2)); }); });
(void)({ const Value t41759 = c2_22187->v; ({ const Value t41760[] = {right3_22222->v, add(bot_22221->v, Value(2.0))}; invoke(t41759, NM(276), SITE(26432), t41760, uint32_t(2)); }); });
(void)({ const Value t41761 = c2_22187->v; ({ const Value t41762[] = {get(box11_22188, NM(7), SITE(26433)), add(bot_22221->v, Value(2.0))}; invoke(t41761, NM(276), SITE(26434), t41762, uint32_t(2)); }); });
(void)({ const Value t41763 = c2_22187->v; invoke(t41763, NM(277), SITE(26435), nullptr, uint32_t(0)); });
for (Walk t41764(l_24224); t41764.next();) { Value q2_24228 = t41764.now();
{
(void)({ const Value t41765 = c2_22187->v; ({ const Value t41766[] = {element(element(q2_24228, 0.0), 0.0), add(bot_22221->v, Value(2.0))}; invoke(t41765, NM(326), SITE(26436), t41766, uint32_t(2)); }); });
(void)({ const Value t41767 = c2_22187->v; ({ const Value t41768[] = {element(element(q2_24228, (num(lengthOf(q2_24228, SITE(26437))) - 1.0)), 0.0), add(bot_22221->v, Value(2.0))}; invoke(t41767, NM(276), SITE(26438), t41768, uint32_t(2)); }); });
{ double i_24229 = (num(lengthOf(q2_24228, SITE(26439))) - 1.0);
for (; (i_24229 >= 0.0); (i_24229 = (i_24229 - 1.0))) {
(void)({ const Value t41770 = c2_22187->v; ({ const Value t41771[] = {element(element(q2_24228, i_24229), 0.0), element(element(q2_24228, i_24229), 1.0)}; invoke(t41770, NM(276), SITE(26440), t41771, uint32_t(2)); }); });
} }
(void)({ const Value t41772 = c2_22187->v; invoke(t41772, NM(277), SITE(26441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41773 = c2_22187->v; invoke(t41773, NM(121), SITE(26442), nullptr, uint32_t(0)); });
(void)call(f4_24223, undefined, nullptr, uint32_t(0));
(void)({ const Value t41774 = c2_22187->v; invoke(t41774, NM(40), SITE(26443), nullptr, uint32_t(0)); });
return undefined;
}
// shadow3 86290
Value f2542(Value x_24449, double y_24450, double W9_24451, Value z_24452, Value dir_24453, Box* f3_22208, Box* dz_22200, Value world_22189, Box* L5_22245, Box* bore2_22252, Box* SOFT11_22248, Box* onGround_22251, Box* s2_22210, Box* carX_22218, Box* PX_22223, Box* PY_22224, Box* c2_22187, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; if (missing(dir_24453)) dir_24453 = Value(1.0); 
double m3_24454 = (num(f3_22208->v) / num(add(z_24452, dz_22200->v))); double bareAir_24455 = (truthy(get(get(world_22189, NM(104), SITE(26826)), NM(1079), SITE(26827))) ? 1.0 : 0.0); double sun_24456 = ({ double t42390 = ({ Value t42388 = get(L5_22245->v, NM(513), SITE(26828)); (num(t42388) * (1.0 - num(bore2_22252->v))); }); (t42390 * (truthy(bareAir_24455) ? 0.8 : ({ double t42389 = (0.3 + (0.1 * num(get(L5_22245->v, NM(501), SITE(26829))))); (t42389 * (1.0 - (0.3 * num(get(L5_22245->v, NM(1447), SITE(26830)))))); }))); });
if ((sun_24456 > 0.01)) {
{
Value D__24457 = ({ const Value t42391 = f856(get(L5_22245->v, NM(234), SITE(26831)), Value(6.0)); set(G.drawRoad_7659, NM(1586), t42391, SITE(26832)); t42391; }); double high4_24458 = (((W9_24451 / m3_24454) > 7.0) ? 3.4 : 1.3); double half6_24459 = (num(get(SOFT11_22248->v, NM(452), SITE(26833))) * 0.5); Value cells4_24460 = ({ const Value t42392[] = {Value(({ double t42395 = (truthy(get(get(world_22189, NM(104), SITE(26834)), NM(1079), SITE(26835))) ? 1.0 : 4.0); Jmax(t42395, (num(({ Value t42394 = get(SOFT11_22248->v, NM(191), SITE(26836)); add(t42394, Value(({ double t42393 = (num(get(SOFT11_22248->v, NM(452), SITE(26837))) * high4_24458); (t42393 * Jhypot(1.0, num(get(D__24457, NM(117), SITE(26838))))); }))); })) * m3_24454)); }))}; call(G.rings_1587, undefined, t42392, uint32_t(1)); });
for (Walk t42396(cells4_24460); t42396.next();) { Value e_24461 = t42396.now();
{
Value p_24462 = f862(({ const Value t42400 = ({ Value t42397 = add(s2_22210->v, Value(((num(x_24449) - num(carX_22218->v)) / m3_24454))); double t42398 = (7.0 - num(dz_22200->v)); double t42399 = (num(e_24461) * half6_24459); f866(D__24457, onGround_22251->v, t42397, z_24452, (W9_24451 / m3_24454), dir_24453, t42398, t42399, (num(e_24461) * num(get(SOFT11_22248->v, NM(191), SITE(26839))))); }); ({ const Value t42401[] = {Value(function(w2543, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t42400, NM(16), SITE(26840), t42401, uint32_t(1)); }); })); double dy_24463 = (num(({ const Value t42402 = p_24462; ({ const Value t42403[] = {Value(function(w2544, "", 2, {}, 2)), Value(y_24450)}; invoke(t42402, NM(132), SITE(26841), t42403, uint32_t(2)); }); })) - y_24450); Value A4_24464 = ({ const Value t42404[] = {Value(({ double t42408 = (sun_24456 * num(({ const Value t42405[] = {Value(0.6), Value(1.0), Value(({ Value t42407 = get(D__24457, NM(117), SITE(26842)); (num(t42407) / num(({ const Value t42406 = get(get(L5_22245->v, NM(234), SITE(26843)), NM(85), SITE(26844)); truthy(t42406) ? t42406 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42405, uint32_t(3)); }))); (t42408 * num(get(SOFT11_22248->v, NM(36), SITE(26845)))); })), lengthOf(cells4_24460, SITE(26846))}; call(G.each_1588, undefined, t42404, uint32_t(2)); }); Value long5_24465 = ({ const Value t42409[] = {Value(dy_24463), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42409, uint32_t(3)); }); Value col_24466 = ({ const Value t42410[] = {G.BLACK8_2658, get(L5_22245->v, NM(104), SITE(26847)), Value((0.35 * num(long5_24465)))}; call(G.mixc3_2579, undefined, t42410, uint32_t(3)); });
if (less(long5_24465, Value(0.0), 1)) {
{
Value g_24470 = ({ const Value t42411 = c2_22187->v; ({ const Value t42412[] = {Value(0.0), Value(y_24450), Value(0.0), Value((y_24450 + dy_24463))}; invoke(t42411, NM(301), SITE(26848), t42412, uint32_t(4)); }); });
(void)({ const Value t42413 = g_24470; ({ const Value t42414[] = {Value(0.0), ({ const Value t42415[] = {col_24466, A4_24464}; call(G.css2_2578, undefined, t42415, uint32_t(2)); })}; invoke(t42413, NM(45), SITE(26849), t42414, uint32_t(2)); }); });
(void)({ const Value t42416 = g_24470; ({ const Value t42417[] = {Value(0.55), ({ const Value t42418[] = {col_24466, Value((num(A4_24464) * (1.0 - (0.35 * num(long5_24465)))))}; call(G.css2_2578, undefined, t42418, uint32_t(2)); })}; invoke(t42416, NM(45), SITE(26850), t42417, uint32_t(2)); }); });
(void)({ const Value t42419 = g_24470; ({ const Value t42420[] = {Value(1.0), ({ const Value t42421[] = {col_24466, Value((num(A4_24464) * (1.0 - (0.8 * num(long5_24465)))))}; call(G.css2_2578, undefined, t42421, uint32_t(2)); })}; invoke(t42419, NM(45), SITE(26851), t42420, uint32_t(2)); }); });
(void)({ const Value t42422 = g_24470; set(c2_22187->v, NM(27), t42422, SITE(26852)); t42422; });
}
} else {
(void)({ Value t42425 = c2_22187->v; ({ const Value t42424 = ({ const Value t42423[] = {G.BLACK8_2658, A4_24464}; call(G.css2_2578, undefined, t42423, uint32_t(2)); }); set(t42425, NM(27), t42424, SITE(26853)); t42424; }); });
}
(void)({ const Value t42426 = c2_22187->v; invoke(t42426, NM(119), SITE(26854), nullptr, uint32_t(0)); });
(void)({ const Value t42427 = p_24462; ({ const Value t42428[] = {Value(function(w2545, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t42427, NM(21), SITE(26855), t42428, uint32_t(1)); }); });
(void)({ const Value t42429 = c2_22187->v; invoke(t42429, NM(277), SITE(26856), nullptr, uint32_t(0)); });
(void)({ const Value t42430 = c2_22187->v; invoke(t42430, NM(204), SITE(26857), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42434 = c2_22187->v; ({ const Value t42433 = ({ const Value t42431[] = {G.BLACK8_2658, ({ const Value t42432[] = {Value((0.3 + (0.16 * num(get(L5_22245->v, NM(501), SITE(26858)))))), Value(6.0)}; call(G.each_1588, undefined, t42432, uint32_t(2)); })}; call(G.css2_2578, undefined, t42431, uint32_t(2)); }); set(t42434, NM(27), t42433, SITE(26859)); t42433; }); });
{ double e_24473 = 0.0;
for (; (e_24473 < 6.0); (e_24473 = (e_24473 + 1.0))) {
{
double k2_24474 = ({ double t42436 = ((e_24473 - 2.5) / 2.5); (t42436 * (1.0 - ((0.85 * bareAir_24455) * num(get(L5_22245->v, NM(513), SITE(26860)))))); });
(void)({ const Value t42437 = c2_22187->v; invoke(t42437, NM(119), SITE(26861), nullptr, uint32_t(0)); });
(void)({ const Value t42438 = c2_22187->v; ({ const Value t42439[] = {add(x_24449, Value((W9_24451 * 0.02))), Value((y_24450 + 1.0)), Value((W9_24451 * (0.49 + (0.055 * k2_24474)))), Value(((Jmax(1.6, (m3_24454 * 0.2)) * (1.0 + (0.75 * k2_24474))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t42438, NM(324), SITE(26862), t42439, uint32_t(7)); }); });
(void)({ const Value t42440 = c2_22187->v; invoke(t42440, NM(204), SITE(26863), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 86412
Value w2558(const Call& c) { (void)c;     Value v2_24549 = c[0]; 
return Value(double(i32(num(v2_24549)) | i32(0.0)));
}
// curb2 86561
Value f2569(Value rested_22406, Box* X0_22323, Box* X1_22324, Box* near14_22339, Box* f3_22208, Box* dz_22200, Box* smear_22289, Box* PX_22223, Box* PY_22224, Value world_22189, Box* L5_22245, Box* line10_22284, Box* c2_22187, Value box11_22188, Box* glare2_22262, Box* land3_22205, Box* white2_22239, Box* here3_22215, Box* bare6_22236, Box* autumn2_22235, Box* sunEl_22227, Box* doy_22234, Box* rests_22191, Box* airy2_22286, Box* tone3_22288, Box* SOFT11_22248, Box* herd_22416, Box* time_22202, Box* dust2_22417, Box* veh_22460, Box* turn8_22204, Box* blinkOn_22418, Box* folk4_22412, Box* looks_22411, Box* RG_22201, Box* v_22197, Box* s2_22210, Box* frost_22278, Box* LEAFS2_22273, Box* stroll2_22413, Box* carX_22218, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* right3_22222, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* pale2_22283, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* lives_22408, Box* animal_22414, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295, Box* WX_22246, Box* note2_22293, Box* gone__22203, Box* snowy7_22277, Box* mo_22194, Box* need3_22253, Box* LIT6_22330, Box* facing_22232, Box* w_22192) { Globals& G = *now_; 
for (Walk t42795(({ double t42796 = (num(X0_22323->v) - 20.0); f2451(Value(t42796), add(X1_22324->v, Value(20.0)), Value(1.0), world_22189, land3_22205, L5_22245, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234); })); t42795.next();) { Value q2_24602 = t42795.now();
if (truthy(({ const bool t42798 = ({ Value t42797 = get(q2_24602, NM(442), SITE(27090)); equal(t42797, get(G.BAY2_1500, NM(1593), SITE(27091))); }); !t42798 ? Value(t42798) : f2698(get(q2_24602, NM(103), SITE(27092)), near14_22339); }))) {
(void)f2457(({ Obj* t42799 = object(2); copyInto(t42799, q2_24602); t42799->put(NM(522), Value(({ Value t42800 = f2637(get(q2_24602, NM(103), SITE(27093)), world_22189); (num(t42800) - num(get(G.BAY2_1500, NM(1593), SITE(27094)))); }))); Value{t42799}; }), rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
}
for (Walk t42801(near14_22339->v); t42801.next();) { Value t_24603 = t42801.now();
if ((equal(get(t_24603, NM(83), SITE(27095)), TX(486)) && !truthy(get(t_24603, NM(459), SITE(27096))))) {
{ Box* X_24604 = box(Value((std::ceil((({ Value t42804 = ({ const Value t42803[] = {t_24603, near14_22339->v, Value(20.0)}; call(G.begins_998, undefined, t42803, uint32_t(3)); }); Jmax(num(t42804), (num(X0_22323->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42802 = false;; t42802 = true) { if (t42802) { X_24604 = box(X_24604->v); (void)(X_24604->v = add(X_24604->v, Value(70.0)));
 } if (!({ Value t42806 = X_24604->v; less(t42806, Value(({ double t42805 = (num(get(t_24603, NM(101), SITE(27097))) - 20.0); Jmin(t42805, num(add(X1_22324->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42807 = near14_22339->v; ({ const Value t42808[] = {Value(function(w2570, "", 1, {Value(reinterpret_cast<uint64_t>(X_24604), 0)}, 2))}; invoke(t42807, NM(73), SITE(27098), t42808, uint32_t(1)); }); }))) {
continue;
}
double z_24605 = (num(f2637(X_24604->v, world_22189)) - 1.3); double m3_24606 = (num(f3_22208->v) / num(add(Value(z_24605), dz_22200->v))); double soft9_24607 = ((num(smear_22289->v) * m3_24606) * 0.35); double q2_24608 = (1.0 / (1.0 + (soft9_24607 / 14.0))); Value x_24609 = f2592(X_24604->v, Value(z_24605), carX_22218, s2_22210, f3_22208, dz_22200); double y_24610 = f2593(({ const Value t42809 = world_22189; ({ const Value t42810[] = {X_24604->v}; invoke(t42809, NM(42), SITE(27099), t42810, uint32_t(1)); }); }), Value(z_24605), yh_22220, H0_22217, f3_22208, dz_22200); double top3_24611 = (y_24610 - (8.0 * m3_24606)); Value on14_24612 = ({ const Value t42811[] = {L5_22245->v, ({ const Value t42812[] = {get(world_22189, NM(516), SITE(27100)), Value(1400.0), Value(Jround((num(X_24604->v) / 35.0)))}; call(G.hash_268, undefined, t42812, uint32_t(3)); })}; call(G.street_2617, undefined, t42811, uint32_t(2)); });
(void)({ Value t42816 = c2_22187->v; ({ const Value t42815 = ({ const Value t42813[] = {({ const Value t42814[] = {line10_22284->v, G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t42814, uint32_t(3)); }), Value((0.85 * q2_24608))}; call(G.css2_2578, undefined, t42813, uint32_t(2)); }); set(t42816, NM(289), t42815, SITE(27101)); t42815; }); });
(void)({ const double t42817 = (Jmax(1.5, (0.13 * m3_24606)) + (soft9_24607 * 0.3)); set(c2_22187->v, NM(290), Value(t42817), SITE(27102)); t42817; });
(void)({ const Value t42818 = c2_22187->v; invoke(t42818, NM(119), SITE(27103), nullptr, uint32_t(0)); });
(void)({ const Value t42819 = c2_22187->v; ({ const Value t42820[] = {x_24609, Value(y_24610)}; invoke(t42819, NM(326), SITE(27104), t42820, uint32_t(2)); }); });
(void)({ const Value t42821 = c2_22187->v; ({ const Value t42822[] = {x_24609, Value((top3_24611 + 1.0))}; invoke(t42821, NM(276), SITE(27105), t42822, uint32_t(2)); }); });
(void)({ const Value t42823 = c2_22187->v; invoke(t42823, NM(291), SITE(27106), nullptr, uint32_t(0)); });
if ((top3_24611 < (num(get(box11_22188, NM(8), SITE(27107))) - 4.0))) {
continue;
}
(void)({ Value t42829 = c2_22187->v; ({ const Value t42828 = ({ const Value t42824[] = {({ const Value t42825[] = {line10_22284->v, ({ const Value t42826[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42826, uint32_t(3)); }), on14_24612}; call(G.mixc3_2579, undefined, t42825, uint32_t(3)); }), ({ const Value t42827[] = {Value(q2_24608), Value((0.45 + (0.55 * q2_24608))), on14_24612}; call(G.mix3_265, undefined, t42827, uint32_t(3)); })}; call(G.css2_2578, undefined, t42824, uint32_t(2)); }); set(t42829, NM(27), t42828, SITE(27108)); t42828; }); });
(void)({ const Value t42830 = c2_22187->v; ({ const Value t42831[] = {Value(((num(x_24609) - (0.7 * m3_24606)) - (soft9_24607 / 2.0))), Value(top3_24611), Value(((1.4 * m3_24606) + soft9_24607)), Value(2.8)}; invoke(t42830, NM(46), SITE(27109), t42831, uint32_t(4)); }); });
if (less(on14_24612, Value(0.01), 1)) {
(void)({ Value t42833 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42834 = G.WARM11_2654; f2271(t42833, x_24609, top3_24611, (7.0 * m3_24606), t42834, (({ double t42832 = (0.6 * num(on14_24612)); (t42832 * (0.12 + (0.88 * num(glare2_22262->v)))); }) * q2_24608)); });
}
}
} }
}
}
return undefined;
}
// PY 82286
double f2593(Value H7_24820, Value z_24821, Box* yh_22220, Box* H0_22217, Box* f3_22208, Box* dz_22200) { 
return (num(yh_22220->v) - ({ double t43270 = ((num(H7_24820) - num(H0_22217->v)) * num(f3_22208->v)); (t43270 / num(add(z_24821, dz_22200->v))); }));
}
Value w2593(const Call& c) { (void)c; Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2593(c[0], c[1], yh_22220, H0_22217, f3_22208, dz_22200)); }
// function 90453
Value w2804(const Call& c) { (void)c;     Value q2_25871 = c[0]; 
return Value((truthy(get(q2_25871, NM(1641), SITE(28621))) ? 1.0 : 0.0));
}
// function 91989
Value w2851(const Call& c) { (void)c;   const Value c2_26158 = c.fn->held_()[0];  const Value t45724 = listOf(c[0]); Value x_26169 = element(t45724, 0.0); Value y_26170 = element(t45724, 1.0); Value e_26171 = c[1]; 
return ({ const Value t45725 = c2_26158; const Value t45726 = element(t45725, (truthy(e_26171) ? TX(257) : TX(258))); ({ const Value t45727[] = {x_26169, y_26170}; call(t45726, t45725, t45727, uint32_t(2)); }); });
}
// podium 92438
Value f2901(Value K2_26533, Value P15_26534, Value W9_26535, Value H7_26536, double s2_26537) { Globals& G = *now_; 
double k_26538 = Jmod(s2_26537, 5.0); Value wall6_26539 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26538);
(void)({ const Value t46301 = P15_26534; ({ const Value t46302[] = {Value(0.0), Value((-8.0)), W9_26535, add(H7_26536, Value(8.0)), wall6_26539}; invoke(t46301, NM(488), SITE(29347), t46302, uint32_t(5)); }); });
if ((k_26538 == 0.0)) {
{
{ double a3_26542 = 2.0;
for (; ({ double t46304 = a3_26542; (t46304 < (num(W9_26535) - 1.0)); }); (void)(a3_26542 = (a3_26542 + 4.6))) {
{
(void)({ const Value t46305 = P15_26534; ({ const Value t46306[] = {Value(a3_26542), Value(0.0), Value(1.3), Value((num(H7_26536) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46305, NM(488), SITE(29348), t46306, uint32_t(6)); }); });
(void)({ const Value t46307 = P15_26534; ({ const Value t46308[] = {Value((a3_26542 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26536) - 2.6)), Value(0.2)}; invoke(t46307, NM(492), SITE(29349), t46308, uint32_t(5)); }); });
}
} }
(void)({ const Value t46309 = P15_26534; ({ const Value t46310[] = {Value((-1.0)), Value((num(H7_26536) - 2.6)), add(W9_26535, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46309, NM(488), SITE(29350), t46310, uint32_t(5)); }); });
(void)({ const Value t46311 = P15_26534; ({ const Value t46312[] = {listed({listed({Value((num(W9_26535) * 0.3)), H7_26536}), listed({Value((num(W9_26535) * 0.5)), add(H7_26536, Value(4.6))}), listed({Value((num(W9_26535) * 0.7)), H7_26536})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46311, NM(487), SITE(29351), t46312, uint32_t(2)); }); });
(void)({ const Value t46313 = P15_26534; ({ const Value t46314[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26536}), listed({W9_26535, H7_26536}), listed({W9_26535, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46313, NM(493), SITE(29352), t46314, uint32_t(3)); }); });
}
} else {
if (((k_26538 == 1.0) || (k_26538 == 3.0))) {
(void)({ const Value t46315[] = {K2_26533, P15_26534, Value(function(w2902, "", 2, {W9_26535, H7_26536, Value(s2_26537)}, 2))}; call(G.alive_2632, undefined, t46315, uint32_t(3)); });
} else {
{
(void)({ const Value t46316 = P15_26534; ({ const Value t46317[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26535) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26536) * 0.5)), Value(s2_26537), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46316, NM(495), SITE(29353), t46317, uint32_t(10)); }); });
(void)({ const Value t46318 = P15_26534; ({ const Value t46319[] = {Value((-0.6)), Value((num(H7_26536) - 1.4)), add(W9_26535, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46318, NM(488), SITE(29354), t46319, uint32_t(5)); }); });
(void)({ const Value t46320[] = {K2_26533, P15_26534, listed({listed({listed({Value(0.0), H7_26536}), listed({W9_26535, H7_26536})}), listed({listed({Value(0.0), Value((num(H7_26536) - 1.6))}), listed({W9_26535, Value((num(H7_26536) - 1.6))})})}), ({ Value t46321 = G.NEON2_2846; element(t46321, element(G.COLS3_2881, Jmod(s2_26537, 6.0))); })}; call(G.lightLine_2937, undefined, t46320, uint32_t(4)); });
}
}
}
double a2_26540 = (num(W9_26535) * 0.68); double w_26541 = (num(W9_26535) * 0.3);
(void)({ const Value t46322 = P15_26534; ({ const Value t46323[] = {Value(a2_26540), Value(4.6), Value(w_26541), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46322, NM(488), SITE(29355), t46323, uint32_t(5)); }); });
for (Walk t46324(listed({Value(0.06), Value(0.94)})); t46324.next();) { Value u_26559 = t46324.now();
(void)({ const Value t46325 = P15_26534; ({ const Value t46326[] = {Value(((a2_26540 + (w_26541 * num(u_26559))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46325, NM(488), SITE(29356), t46326, uint32_t(6)); }); });
}
if (less(get(get(K2_26533, NM(207), SITE(29357)), NM(65), SITE(29358)), Value(0.02), 1)) {
(void)({ const Value t46327[] = {K2_26533, P15_26534, Value(function(w2903, "", 2, {Value(a2_26540), Value(w_26541)}, 2))}; call(G.alive_2632, undefined, t46327, uint32_t(3)); });
}
return undefined;
}
// corner2 97152
Value f2953(Value K2_26916, Value P15_26917, double a2_26918, double w_26919, double h4_26920, Value C7_26921, Value D11_26922, Value name_26923, Value s2_26924) { Globals& G = *now_; 
Value L5_26925 = get(K2_26916, NM(207), SITE(29823));
(void)({ const Value t47184 = P15_26917; ({ const Value t47185[] = {Value(a2_26918), Value(0.0), Value(w_26919), Value(h4_26920), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t47184, NM(488), SITE(29824), t47185, uint32_t(5)); }); });
(void)({ const Value t47186 = P15_26917; ({ const Value t47187[] = {listed({listed({Value(a2_26918), Value(0.2)}), listed({Value(a2_26918), Value(3.8)}), listed({Value((a2_26918 + w_26919)), Value(3.8)}), listed({Value((a2_26918 + w_26919)), Value(0.2)})}), ({ const Value t47188 = K2_26916; ({ const Value t47189[] = {({ const Value t47190 = K2_26916; ({ const Value t47191[] = {({ const Value t47192 = L5_26925; ({ const Value t47193[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t47192, NM(193), SITE(29825), t47193, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t47194 = L5_26925; ({ const Value t47195[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47194, NM(220), SITE(29826), t47195, uint32_t(4)); }); }))))}; invoke(t47190, NM(480), SITE(29827), t47191, uint32_t(3)); }); })}; invoke(t47188, NM(479), SITE(29828), t47189, uint32_t(1)); }); }), Value(false)}; invoke(t47186, NM(487), SITE(29829), t47187, uint32_t(3)); }); });
if (less(get(P15_26917, NM(302), SITE(29830)), Value(4.0), 1)) {
(void)({ const Value t47196[] = {K2_26916, P15_26917, Value(function(w2954, "", 2, {s2_26924, Value(w_26919), Value(a2_26918)}, 2))}; call(G.alive_2632, undefined, t47196, uint32_t(3)); });
}
{ double e_26935 = 0.0;
for (; (e_26935 < 4.0); (e_26935 = (e_26935 + 1.0))) {
{
double y_26936 = (4.4 + ((e_26935 * (h4_26920 - 5.4)) / 4.0));
(void)({ const Value t47198 = P15_26917; ({ const Value t47199[] = {Value((a2_26918 - 0.3)), Value(y_26936), Value((w_26919 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t47198, NM(488), SITE(29831), t47199, uint32_t(6)); }); });
(void)({ const Value t47200[] = {K2_26916, P15_26917, Value(a2_26918), Value((y_26936 + 0.25)), Value((a2_26918 + w_26919)), Value((y_26936 + 0.25)), Value(Jround((w_26919 * 1.2))), (truthy(double(i32(e_26935) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26917, NM(302), SITE(29832)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26935 * 0.3)))}; call(G.bulbs_3050, undefined, t47200, uint32_t(10)); });
}
} }
Value l_26926 = ({ const Value t47201[] = {Value(18.0), Value(function(w2955, "", 1, {Value(a2_26918), Value(w_26919), Value(h4_26920)}, 2))}; call(G.ring2_3053, undefined, t47201, uint32_t(2)); });
(void)({ const Value t47202[] = {K2_26916, P15_26917, listed({l_26926}), D11_26922, Value(1.8)}; call(G.tube5_2851, undefined, t47202, uint32_t(5)); });
{
double g_26938 = Jmin(2.6, ((w_26919 / num(lengthOf(name_26923, SITE(29833)))) * 1.5)); double b_26939 = (((num(lengthOf(name_26923, SITE(29834))) * g_26938) * 0.44) + 1.6);
(void)({ const Value t47203 = P15_26917; ({ const Value t47204[] = {Value(((a2_26918 + (w_26919 / 2.0)) - (b_26939 / 2.0))), Value(((h4_26920 * 0.62) - (g_26938 * 0.3))), Value(b_26939), Value((g_26938 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t47203, NM(488), SITE(29835), t47204, uint32_t(5)); }); });
(void)({ const Value t47205[] = {K2_26916, P15_26917, name_26923, Value((a2_26918 + (w_26919 / 2.0))), Value((h4_26920 * 0.62)), Value(g_26938), C7_26921, ({ const Value t47206[] = {K2_26916, s2_26924}; call(G.flick2_2853, undefined, t47206, uint32_t(2)); })}; call(G.word2_3051, undefined, t47205, uint32_t(8)); });
}
(void)({ const Value t47207[] = {K2_26916, P15_26917, Value(function(w2956, "", 2, {Value(a2_26918), Value(h4_26920), Value(w_26919), C7_26921}, 2))}; call(G.alive_2632, undefined, t47207, uint32_t(3)); });
return undefined;
}
// hid 97370
Value f2980(Value X_27094, Value K2_27073) { 
return ({ const Value t47656 = get(K2_27073, NM(450), SITE(30141)); ({ const Value t47657[] = {Value(function(w2981, "", 1, {X_27094}, 2))}; invoke(t47656, NM(73), SITE(30142), t47657, uint32_t(1)); }); });
}
Value w2980(const Call& c) { (void)c; const Value K2_27073 = c.fn->held_()[0]; return Value(f2980(c[0], K2_27073)); }
// function 97374
Value w2987(const Call& c) { (void)c;   const Value K2_27073 = c.fn->held_()[0];  Value X_27101 = c[0]; 
return listed({Value((num(X_27101) - num(get(K2_27073, NM(103), SITE(30154))))), Value((({ double t47666 = f2984(X_27101, K2_27073); (t47666 + f2982(X_27101, K2_27073)); }) - 1.5))});
}
// win3 98102
Value f2995(double a2_27164, double n3_27165, Value K2_27149, Value P15_27150, Value x_27153, Value mat5_27151, Value s2_27152, Value lit8_27158) { Globals& G = *now_; 
(void)({ const Value t47814[] = {K2_27149, P15_27150, add(x_27153, Value(a2_27164)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47815[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27151, undefined, t47815, uint32_t(1)); }), Value(((num(s2_27152) * 3.0) + n3_27165)), lit8_27158, ({ const Value t47816[] = {P15_27150}; call(G.all2_3116, undefined, t47816, uint32_t(1)); })}; call(G.window2_3107, undefined, t47814, uint32_t(10)); });
if (truthy(({ const Value t47817[] = {P15_27150}; call(G.all2_3116, undefined, t47817, uint32_t(1)); }))) {
(void)({ const Value t47818 = P15_27150; ({ const Value t47819[] = {listed({listed({listed({add(add(x_27153, Value(a2_27164)), Value(0.55)), Value(1.0)}), listed({add(add(x_27153, Value(a2_27164)), Value(0.55)), Value(1.95)})})}), ({ const Value t47820 = K2_27149; ({ const Value t47821[] = {G.BLACK10_3111, Value(0.4)}; invoke(t47820, NM(479), SITE(30214), t47821, uint32_t(2)); }); }), Value(0.6)}; invoke(t47818, NM(210), SITE(30215), t47819, uint32_t(3)); }); });
}
return undefined;
}
// name 99710
Value f3023(double y_27363, double h4_27364, Value on14_27365, Value P15_27346, Value word5_27355, double W9_27358, Value K2_27345, Value lit8_27352) { Globals& G = *now_; 
return ({ const Value t48282 = P15_27346; ({ const Value t48283[] = {word5_27355, Value((W9_27358 / 2.0)), Value(y_27363), ({ const Value t48284[] = {word5_27355, Value((W9_27358 * 0.86)), Value(h4_27364)}; call(G.fitOf_1205, undefined, t48284, uint32_t(3)); }), ({ const Value t48285 = K2_27345; ({ const Value t48286[] = {(f3022(on14_27365) ? ({ const Value t48287 = K2_27345; ({ const Value t48288[] = {G.WHITE12_3109, G.WARM13_3110, Value((0.2 * num(lit8_27352)))}; invoke(t48287, NM(480), SITE(30481), t48288, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48289 = get(get(K2_27345, NM(207), SITE(30482)), NM(502), SITE(30483)); Jmax(num(t48289), (0.6 * num(lit8_27352))); }))))}; invoke(t48285, NM(479), SITE(30484), t48286, uint32_t(2)); }); })}; invoke(t48282, NM(39), SITE(30485), t48283, uint32_t(5)); }); });
}
// ok2 101869
bool f3153(double X_28385, Value K2_28366) { 
return less(({ const Value t50326 = get(K2_28366, NM(515), SITE(31749)); ({ const Value t50327[] = {Value(X_28385), Value(function(w3154, "", 1, {}, 2))}; invoke(t50326, NM(267), SITE(31750), t50327, uint32_t(2)); }); }), Value(0.5), 1);
}
// dress3 103280
Value f3161(Value K2_28456, Value o_28457, Value z_28458, Value H7_28459) { Globals& G = *now_; 
if (!truthy(({ const Value t50465 = G.DRESSED_3267; ({ const Value t50466[] = {get(o_28457, NM(152), SITE(31822))}; invoke(t50465, NM(84), SITE(31823), t50466, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28460 = ({ const Value t50467 = K2_28456; ({ const Value t50468[] = {get(o_28457, NM(103), SITE(31824)), z_28458}; invoke(t50467, NM(523), SITE(31825), t50468, uint32_t(2)); }); }); double m3_28461 = ({ Value t50469 = get(K2_28456, NM(116), SITE(31826)); (num(t50469) / num(add(z_28458, get(K2_28456, NM(517), SITE(31827))))); }); Value y_28462 = ({ const Value t50470 = K2_28456; ({ const Value t50471[] = {({ const Value t50472[] = {get(o_28457, NM(103), SITE(31828))}; call(H7_28459, undefined, t50472, uint32_t(1)); }), z_28458}; invoke(t50470, NM(524), SITE(31829), t50471, uint32_t(2)); }); }); const Value t50473 = K2_28456; needObject(t50473); Value c2_28463 = get(t50473, NM(186), SITE(31830)); Value L5_28464 = get(t50473, NM(207), SITE(31831)); Value time_28465 = get(t50473, NM(507), SITE(31832));
if (((less(x_28460, Value((num(get(get(K2_28456, NM(488), SITE(31833)), NM(7), SITE(31834))) - (9.0 * m3_28461))), 0) || less(x_28460, add(get(K2_28456, NM(526), SITE(31835)), Value((9.0 * m3_28461))), 1)) || (m3_28461 < 4.0))) {
return undefined;
}
double id_28466 = std::fabs(num(({ const Value t50474 = get(o_28457, NM(80), SITE(31836)); !t50474.none() ? t50474 : Value(Jround(num(get(o_28457, NM(103), SITE(31837))))); })));
(void)({ const Value t50475 = c2_28463; invoke(t50475, NM(35), SITE(31838), nullptr, uint32_t(0)); });
(void)({ const Value t50476 = c2_28463; ({ const Value t50477[] = {x_28460, y_28462}; invoke(t50476, NM(187), SITE(31839), t50477, uint32_t(2)); }); });
(void)({ const Value t50478 = c2_28463; ({ const Value t50479[] = {Value((-std::atan((({ Value t50482 = ({ const Value t50480[] = {add(get(o_28457, NM(103), SITE(31840)), Value(1.0))}; call(H7_28459, undefined, t50480, uint32_t(1)); }); (num(t50482) - num(({ const Value t50481[] = {Value((num(get(o_28457, NM(103), SITE(31841))) - 1.0))}; call(H7_28459, undefined, t50481, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50478, NM(279), SITE(31842), t50479, uint32_t(1)); }); });
Value ink2_28468 = ({ const Value t50483 = K2_28456; ({ const Value t50484[] = {get(K2_28456, NM(49), SITE(31843)), Value(0.85)}; invoke(t50483, NM(479), SITE(31844), t50484, uint32_t(2)); }); }); Value P15_28469 = ({ const Value t50485[] = {K2_28456, Value(0.0), Value(0.0), Value(m3_28461), ink2_28468, get(o_28457, NM(370), SITE(31845))}; call(G.pen5_3198, undefined, t50485, uint32_t(6)); }); Value on14_28471 = (truthy(get(o_28457, NM(442), SITE(31847))) ? Value(0.0) : get(L5_28464, NM(65), SITE(31846))); Value n12_28472 = ({ Value t50487 = G.NEON3_3193; element(t50487, ({ Value t50486 = G.COLS4_3194; element(t50486, double(i32((num(f3162(1.0, id_28466)) * 7.0)) | i32(0.0))); })); }); Value n22_28473 = ({ Value t50489 = G.NEON3_3193; element(t50489, ({ Value t50488 = G.COLS4_3194; element(t50488, double(i32((num(f3162(2.0, id_28466)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50490 = 0.9; set(c2_28463, NM(290), Value(t50490), SITE(31848)); t50490; });

if ((equal(get(o_28457, NM(152), SITE(31849)), TX(2192)) || equal(get(o_28457, NM(152), SITE(31850)), TX(2193)))) {
{
Value A3_28481 = (equal(get(o_28457, NM(152), SITE(31851)), TX(2193)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3162(3.0, id_28466), Value(0.8), 0) && less(on14_28471, Value(0.15), 1))) {
{
(void)({ double t50492 = (({ Value t50491 = element(A3_28481, 1.0); (num(t50491) - num(element(A3_28481, 0.0))); }) * 0.7); f3164(t50492, n22_28473, (0.7 * num(on14_28471)), c2_28463, K2_28456, m3_28461); });
(void)({ const Value t50493[] = {K2_28456, P15_28469, listed({listed({listed({element(A3_28481, 0.0), element(A3_28481, 2.0)}), listed({element(A3_28481, 1.0), element(A3_28481, 2.0)})})}), n12_28472, Value(1.2), on14_28471}; call(G.tube6_3200, undefined, t50493, uint32_t(6)); });
(void)({ const Value t50494[] = {K2_28456, P15_28469, listed({listed({listed({element(A3_28481, 0.0), element(A3_28481, 3.0)}), listed({element(A3_28481, 1.0), element(A3_28481, 3.0)})})}), n22_28473, Value(1.2), on14_28471}; call(G.tube6_3200, undefined, t50494, uint32_t(6)); });
}
}
if (less(on14_28471, Value(0.15), 1)) {
{ double e_28482 = 0.0;
for (; (e_28482 < 7.0); (e_28482 = (e_28482 + 1.0))) {
{
(void)({ const Value t50501 = ({ const Value t50496 = K2_28456; ({ const Value t50497[] = {({ Value t50500 = G.NEON3_3193; element(t50500, ({ Value t50499 = G.COLS4_3194; element(t50499, Jmod(({ double t50498 = e_28482; (t50498 + std::floor((num(time_28465) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28471)))}; invoke(t50496, NM(479), SITE(31852), t50497, uint32_t(2)); }); }); set(c2_28463, NM(27), t50501, SITE(31853)); t50501; });
(void)({ const Value t50502 = c2_28463; ({ const Value t50503[] = {Value((num(({ const Value t50504 = P15_28469; ({ const Value t50505[] = {({ const Value t50506[] = {element(A3_28481, 0.0), element(A3_28481, 1.0), Value((e_28482 / 6.0))}; call(G.mix3_265, undefined, t50506, uint32_t(3)); })}; invoke(t50504, NM(481), SITE(31854), t50505, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50507 = P15_28469; ({ const Value t50508[] = {add(element(A3_28481, 2.0), Value(0.1))}; invoke(t50507, NM(485), SITE(31855), t50508, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50502, NM(46), SITE(31856), t50503, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28457, NM(152), SITE(31857)), TX(2192))) {
{
(void)({ const Value t50509 = P15_28469; ({ const Value t50510[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50511 = K2_28456; ({ const Value t50512[] = {({ const Value t50513 = K2_28456; ({ const Value t50514[] = {({ const Value t50515 = L5_28464; ({ const Value t50516[] = {n12_28472}; invoke(t50515, NM(193), SITE(31858), t50516, uint32_t(1)); }); }), G.BLACK12_3190, Value(0.25)}; invoke(t50513, NM(480), SITE(31859), t50514, uint32_t(3)); }); }), Value(0.9)}; invoke(t50511, NM(479), SITE(31860), t50512, uint32_t(2)); }); })}; invoke(t50509, NM(722), SITE(31861), t50510, uint32_t(3)); }); });
if (less(f3162(4.0, id_28466), Value(0.45), 0)) {
{
for (Walk t50517(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50517.next();) { const Value t50518 = listOf(t50517.now()); Value a2_28483 = element(t50518, 0.0); Value w_28484 = element(t50518, 1.0); Value h4_28485 = element(t50518, 2.0); Value q2_28486 = element(t50518, 3.0);
(void)({ const Value t50519 = P15_28469; ({ const Value t50520[] = {a2_28483, Value(2.34), w_28484, h4_28485, f3163(q2_28486, MISSING, K2_28456)}; invoke(t50519, NM(488), SITE(31862), t50520, uint32_t(5)); }); });
}
(void)({ const Value t50521 = P15_28469; ({ const Value t50522[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50521, NM(210), SITE(31863), t50522, uint32_t(1)); }); });
}
} else {
if ((less(f3162(5.0, id_28466), Value(0.16), 0) && !truthy(get(o_28457, NM(442), SITE(31864))))) {
for (Walk t50523(listed({Value((-1.6)), Value((-0.7))})); t50523.next();) { Value a2_28487 = t50523.now();
{
(void)({ const Value t50524 = P15_28469; ({ const Value t50525[] = {listed({listed({Value((num(a2_28487) - 0.2)), Value(2.34)}), listed({Value((num(a2_28487) - 0.16)), Value(2.8)}), listed({add(a2_28487, Value(0.16)), Value(2.8)}), listed({add(a2_28487, Value(0.2)), Value(2.34)})}), f3163((less(a2_28487, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28456)}; invoke(t50524, NM(487), SITE(31865), t50525, uint32_t(2)); }); });
(void)({ const Value t50526 = P15_28469; ({ const Value t50527[] = {a2_28487, Value(2.95), Value(0.12), f3163(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28456)}; invoke(t50526, NM(349), SITE(31866), t50527, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28457, NM(152), SITE(31867)), TX(2194))) {
{
(void)({ const Value t50528 = P15_28469; ({ const Value t50529[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3163(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28456), Value(Jmax(1.2, (0.1 * m3_28461)))}; invoke(t50528, NM(210), SITE(31868), t50529, uint32_t(3)); }); });
(void)({ const Value t50530 = P15_28469; ({ const Value t50531[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3163(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28456)}; invoke(t50530, NM(488), SITE(31869), t50531, uint32_t(5)); }); });
if ((less(f3162(1.0, id_28466), Value(0.4), 0) && !truthy(get(o_28457, NM(172), SITE(31870))))) {
{
(void)({ const Value t50532 = P15_28469; ({ const Value t50533[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3163(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28456), Value(Jmax(2.0, (0.2 * m3_28461)))}; invoke(t50532, NM(210), SITE(31871), t50533, uint32_t(3)); }); });
(void)({ const Value t50534 = P15_28469; ({ const Value t50535[] = {Value((-2.82)), Value(2.02), Value(0.12), f3163(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28456)}; invoke(t50534, NM(349), SITE(31872), t50535, uint32_t(4)); }); });
(void)({ const Value t50536 = P15_28469; ({ const Value t50537[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3163(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28456), Value(Jmax(1.2, (0.09 * m3_28461)))}; invoke(t50536, NM(210), SITE(31873), t50537, uint32_t(3)); }); });
}
}
if (less(f3162(2.0, id_28466), Value(0.45), 0)) {
{ double e_28488 = 0.0;
for (; (e_28488 < 3.0); (e_28488 = (e_28488 + 1.0))) {
(void)({ const Value t50539 = P15_28469; ({ const Value t50540[] = {Value(((-2.3) + (e_28488 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50541[] = {Value(id_28466), Value(e_28488)}; call(G.hash_268, undefined, t50541, uint32_t(2)); }))))), f3163(({ Value t50542 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50542, e_28488); }), MISSING, K2_28456)}; invoke(t50539, NM(488), SITE(31874), t50540, uint32_t(5)); }); });
} }
}
if (less(on14_28471, Value(0.15), 1)) {
{
(void)({ const Value t50543[] = {K2_28456, P15_28469, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28472, Value(1.2), on14_28471}; call(G.tube6_3200, undefined, t50543, uint32_t(6)); });
(void)({ const Value t50546 = ({ const Value t50544 = K2_28456; ({ const Value t50545[] = {G.WARM15_3189, Value((0.2 * num(on14_28471)))}; invoke(t50544, NM(479), SITE(31875), t50545, uint32_t(2)); }); }); set(c2_28463, NM(27), t50546, SITE(31876)); t50546; });
(void)({ const Value t50547 = c2_28463; ({ const Value t50548[] = {Value(({ Value t50553 = ({ const Value t50549 = P15_28469; ({ const Value t50550[] = {Value((-2.5))}; invoke(t50549, NM(481), SITE(31877), t50550, uint32_t(1)); }); }); Jmin(num(t50553), num(({ const Value t50551 = P15_28469; ({ const Value t50552[] = {Value((-0.6))}; invoke(t50551, NM(481), SITE(31878), t50552, uint32_t(1)); }); }))); })), ({ const Value t50554 = P15_28469; ({ const Value t50555[] = {Value(2.05)}; invoke(t50554, NM(485), SITE(31879), t50555, uint32_t(1)); }); }), Value((1.9 * m3_28461)), Value(m3_28461)}; invoke(t50547, NM(46), SITE(31880), t50548, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28457, NM(152), SITE(31881)), TX(175))) {
{
Value A3_28489 = (equal(get(o_28457, NM(148), SITE(31883)), TX(307)) ? null : (equal(get(o_28457, NM(148), SITE(31882)), TX(2195)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28489)) {
{ double e_28490 = 0.0;
for (; (e_28490 < 9.0); (e_28490 = (e_28490 + 1.0))) {
(void)({ const Value t50557 = P15_28469; ({ const Value t50558[] = {({ Value t50561 = element(A3_28489, 0.0); add(t50561, Value((({ double t50560 = (e_28490 + 0.5); (t50560 * ({ Value t50559 = element(A3_28489, 1.0); (num(t50559) - num(element(A3_28489, 0.0))); })); }) / 9.0))); }), element(A3_28489, 2.0), Value(((0.5 * ({ Value t50562 = element(A3_28489, 1.0); (num(t50562) - num(element(A3_28489, 0.0))); })) / 9.0)), f3163(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28456), Value(false)}; invoke(t50557, NM(349), SITE(31884), t50558, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50563 = less(on14_28471, Value(0.15), 1); !t50563 ? Value(t50563) : A3_28489; }))) {
{
(void)({ const Value t50564[] = {K2_28456, P15_28469, listed({listed({listed({element(A3_28489, 0.0), add(element(A3_28489, 2.0), Value(0.16))}), listed({element(A3_28489, 1.0), add(element(A3_28489, 2.0), Value(0.16))})})}), n12_28472, Value(1.2), on14_28471}; call(G.tube6_3200, undefined, t50564, uint32_t(6)); });
(void)f3164(2.2, n22_28473, (0.6 * num(on14_28471)), c2_28463, K2_28456, m3_28461);
}
}
}
} else {
if (equal(get(o_28457, NM(152), SITE(31885)), TX(2196))) {
{
Value q1_28491 = ({ Value t50565 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50565, double(i32((num(f3162(1.0, id_28466)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50566 = P15_28469; ({ const Value t50567[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3163(q1_28491, 0.15, K2_28456), Value(Jmax(1.2, (0.13 * m3_28461)))}; invoke(t50566, NM(210), SITE(31886), t50567, uint32_t(3)); }); });
{ double e_28492 = 0.0;
for (; (e_28492 < 5.0); (e_28492 = (e_28492 + 1.0))) {
{
double a2_28493 = ((-3.6) + (e_28492 * 1.2));
(void)({ const Value t50569 = P15_28469; ({ const Value t50570[] = {listed({listed({Value((a2_28493 - 0.34)), Value(1.78)}), listed({Value(a2_28493), Value(2.16)}), listed({Value((a2_28493 + 0.34)), Value(1.78)}), listed({Value(a2_28493), Value(1.4)})}), f3163(({ Value t50571 = G.FRUIT3_3260; element(t50571, Jmod((id_28466 + e_28492), 5.0)); }), 0.15, K2_28456), Value(false)}; invoke(t50569, NM(487), SITE(31887), t50570, uint32_t(3)); }); });
if ((m3_28461 > 8.0)) {
(void)({ const Value t50572 = P15_28469; ({ const Value t50573[] = {Value(a2_28493), Value(1.78), Value(0.1), f3163(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28456), Value(false)}; invoke(t50572, NM(349), SITE(31888), t50573, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50574 = P15_28469; ({ const Value t50575[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3163(q1_28491, 0.15, K2_28456)}; invoke(t50574, NM(488), SITE(31889), t50575, uint32_t(5)); }); });
if (less(on14_28471, Value(0.15), 1)) {
{ double e_28494 = 0.0;
for (; (e_28494 < 5.0); (e_28494 = (e_28494 + 1.0))) {
{
(void)({ const Value t50580 = ({ const Value t50577 = K2_28456; ({ const Value t50578[] = {({ Value t50579 = listed({get(G.NEON3_3193, NM(1116), SITE(31890)), get(G.NEON3_3193, NM(24), SITE(31891)), get(G.NEON3_3193, NM(97), SITE(31892))}); element(t50579, Jmod(e_28494, 3.0)); }), on14_28471}; invoke(t50577, NM(479), SITE(31893), t50578, uint32_t(2)); }); }); set(c2_28463, NM(27), t50580, SITE(31894)); t50580; });
(void)({ const Value t50581 = c2_28463; ({ const Value t50582[] = {Value((num(({ const Value t50583 = P15_28469; ({ const Value t50584[] = {Value((2.4 + (e_28494 * 0.26)))}; invoke(t50583, NM(481), SITE(31895), t50584, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50585 = P15_28469; ({ const Value t50586[] = {Value(3.02)}; invoke(t50585, NM(485), SITE(31896), t50586, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50581, NM(46), SITE(31897), t50582, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28457, NM(172), SITE(31898))) && !truthy(get(o_28457, NM(442), SITE(31899))))) {
{
Value k_28495 = f3162(6.0, id_28466); Value l_28496 = (truthy(get(o_28457, NM(1693), SITE(31900))) ? null : ({ const Value t50587[] = {Value(id_28466)}; call(G.loadOf_391, undefined, t50587, uint32_t(1)); }));
if (equal(l_28496, TX(93))) {
{
(void)({ const Value t50588 = P15_28469; ({ const Value t50589[] = {Value((-0.44)), Value(1.46), Value(0.13), f3163(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28456), Value(true)}; invoke(t50588, NM(349), SITE(31901), t50589, uint32_t(5)); }); });
(void)({ const Value t50590 = P15_28469; ({ const Value t50591[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3163((less(f3162(7.0, id_28466), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28456)}; invoke(t50590, NM(487), SITE(31902), t50591, uint32_t(2)); }); });
(void)({ const Value t50592 = P15_28469; ({ const Value t50593[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3163(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28456)}; invoke(t50592, NM(487), SITE(31903), t50593, uint32_t(2)); }); });
(void)({ const Value t50594 = P15_28469; ({ const Value t50595[] = {Value(0.34), Value(1.24), Value(0.11), f3163(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28456), Value(true)}; invoke(t50594, NM(349), SITE(31904), t50595, uint32_t(5)); }); });
(void)({ const Value t50596 = P15_28469; ({ const Value t50597[] = {Value((-0.2)), Value(1.3), Value(0.1), f3163(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28456), Value(true)}; invoke(t50596, NM(349), SITE(31905), t50597, uint32_t(5)); }); });
}
} else {
if (equal(l_28496, TX(71))) {
for (Walk t50598(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50598.next();) { const Value t50599 = listOf(t50598.now()); Value a2_28497 = element(t50599, 0.0); Value b_28498 = element(t50599, 1.0); Value w_28499 = element(t50599, 2.0); Value h4_28500 = element(t50599, 3.0); Value q2_28501 = element(t50599, 4.0);
{
(void)({ const Value t50600 = P15_28469; ({ const Value t50601[] = {a2_28497, b_28498, w_28499, h4_28500, f3163(q2_28501, MISSING, K2_28456)}; invoke(t50600, NM(488), SITE(31906), t50601, uint32_t(5)); }); });
(void)({ const Value t50602 = P15_28469; ({ const Value t50603[] = {listed({listed({listed({add(a2_28497, Value((num(w_28499) / 2.0))), b_28498}), listed({add(a2_28497, Value((num(w_28499) / 2.0))), add(b_28498, h4_28500)})})}), ({ const Value t50604 = K2_28456; ({ const Value t50605[] = {G.BLACK12_3190, Value(0.4)}; invoke(t50604, NM(479), SITE(31907), t50605, uint32_t(2)); }); }), Value(0.7)}; invoke(t50602, NM(210), SITE(31908), t50603, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28496, TX(77))) {
{
(void)({ const Value t50606 = P15_28469; ({ const Value t50607[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3163(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28456)}; invoke(t50606, NM(488), SITE(31909), t50607, uint32_t(5)); }); });
(void)({ const Value t50608 = P15_28469; ({ const Value t50609[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50610 = K2_28456; ({ const Value t50611[] = {G.BLACK12_3190, Value(0.5)}; invoke(t50610, NM(479), SITE(31910), t50611, uint32_t(2)); }); }), Value(0.8)}; invoke(t50608, NM(210), SITE(31911), t50609, uint32_t(3)); }); });
}
} else {
if (equal(l_28496, TX(81))) {
{
(void)({ const Value t50612 = P15_28469; ({ const Value t50613[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3163(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28456)}; invoke(t50612, NM(488), SITE(31912), t50613, uint32_t(5)); }); });
(void)({ const Value t50614 = P15_28469; ({ const Value t50615[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3163(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28456)}; invoke(t50614, NM(722), SITE(31913), t50615, uint32_t(2)); }); });
(void)({ const Value t50616 = P15_28469; ({ const Value t50617[] = {({ const Value t50618 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50619[] = {Value(function(w3165, "", 1, {}, 2))}; invoke(t50618, NM(16), SITE(31914), t50619, uint32_t(1)); }); }), f3163(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28456), Value(1.0)}; invoke(t50616, NM(210), SITE(31915), t50617, uint32_t(3)); }); });
}
} else {
if (equal(l_28496, TX(87))) {
{
Value l2_28504 = Value(array());
{ double e_28506 = 0.0;
for (; (e_28506 < 15.0); (e_28506 = (e_28506 + 1.0))) {
{
const Value t50621 = listOf(f3166(e_28506, id_28466, time_28465)); Value a2_28507 = element(t50621, 0.0); Value b_28508 = element(t50621, 1.0);
(void)({ const Value t50622 = l2_28504; ({ const Value t50623[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28507, Value((num(b_28508) - 0.16))})})}; invoke(t50622, NM(2), SITE(31916), t50623, uint32_t(1)); }); });
}
} }
(void)({ const Value t50624 = P15_28469; ({ const Value t50625[] = {l2_28504, ink2_28468, Value(0.5)}; invoke(t50624, NM(210), SITE(31917), t50625, uint32_t(3)); }); });
{ double e_28509 = 0.0;
for (; (e_28509 < 15.0); (e_28509 = (e_28509 + 1.0))) {
{
const Value t50627 = listOf(f3166(e_28509, id_28466, time_28465)); Value a2_28510 = element(t50627, 0.0); Value b_28511 = element(t50627, 1.0);
(void)({ const Value t50628 = P15_28469; ({ const Value t50629[] = {a2_28510, b_28511, Value(0.19), ({ const Value t50630 = K2_28456; ({ const Value t50631[] = {({ const Value t50632 = K2_28456; ({ const Value t50633[] = {({ const Value t50634 = L5_28464; ({ const Value t50635[] = {({ Value t50637 = G.NEON3_3193; element(t50637, ({ Value t50636 = G.COLS4_3194; element(t50636, Jmod(e_28509, 7.0)); })); })}; invoke(t50634, NM(193), SITE(31918), t50635, uint32_t(1)); }); }), G.BLACK12_3190, Value(0.1)}; invoke(t50632, NM(480), SITE(31919), t50633, uint32_t(3)); }); }), Value(0.95)}; invoke(t50630, NM(479), SITE(31920), t50631, uint32_t(2)); }); }), Value(true)}; invoke(t50628, NM(349), SITE(31921), t50629, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28496, TX(84))) {
{

(void)({ const Value t50638 = P15_28469; ({ const Value t50639[] = {f3167(1.0, 13.0, id_28466), f3163(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28456), Value(true)}; invoke(t50638, NM(487), SITE(31922), t50639, uint32_t(3)); }); });
{ double e_28519 = 0.0;
for (; (e_28519 < 11.0); (e_28519 = (e_28519 + 1.0))) {
{
double a2_28520 = ((-1.2) + (0.088 * e_28519)); double b_28521 = ({ double t50642 = (truthy(double(i32(e_28519) & i32(1.0))) ? 1.24 : 0.98); (t50642 + (0.1 * num(({ const Value t50641[] = {Value(id_28466), Value(e_28519), Value(6.0)}; call(G.hash_268, undefined, t50641, uint32_t(3)); })))); }); double t_28522 = (0.3 * (a2_28520 + 0.76));
(void)({ const Value t50643 = P15_28469; ({ const Value t50644[] = {listed({listed({Value((a2_28520 - 0.06)), Value(b_28521)}), listed({Value(((a2_28520 - 0.05) + t_28522)), Value((b_28521 + 0.24))}), listed({Value(((a2_28520 + 0.08) + t_28522)), Value((b_28521 + 0.25))}), listed({Value((a2_28520 + 0.06)), Value(b_28521)})}), f3163((truthy(Jmod(e_28519, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28456), Value(false)}; invoke(t50643, NM(487), SITE(31923), t50644, uint32_t(3)); }); });
if (!(Jmod(e_28519, 3.0) == 1.0)) {
(void)({ const Value t50645 = P15_28469; ({ const Value t50646[] = {Value(((a2_28520 + 0.02) + t_28522)), Value((b_28521 + 0.26)), Value(0.055), f3163(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28456), Value(false)}; invoke(t50645, NM(349), SITE(31924), t50646, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28457, NM(297), SITE(31925)))) {
(void)({ const Value t50647[] = {K2_28456, ({ const Value t50648 = P15_28469; ({ const Value t50649[] = {Value((-0.1))}; invoke(t50648, NM(481), SITE(31926), t50649, uint32_t(1)); }); }), Value(0.0), Value(m3_28461), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3248, undefined, t50647, uint32_t(7)); });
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
(void)({ const Value t50650 = c2_28463; invoke(t50650, NM(40), SITE(31927), nullptr, uint32_t(0)); });
return undefined;
}
Value w3161(const Call& c) { (void)c;  return Value(f3161(c[0], c[1], c[2], c[3])); }
// function 111658
Value w3329(const Call& c) { (void)c;     Value v_30063 = c[0]; 
return Value((num(v_30063) * 0.5));
}
// function 111728
Value w3334(const Call& c) { (void)c;     Value x_30106 = c[0]; 
return listed({listed({x_30106, Value(0.0)}), listed({x_30106, Value(0.8)})});
}
// function 112518
Value w3378(const Call& c) { (void)c;   const Value c2_30520 = c.fn->held_()[0]; const Value PX_30502 = c.fn->held_()[1]; const double z_30510 = num(c.fn->held_()[2]); const double h1_30527 = num(c.fn->held_()[3]); const double m3_30511 = num(c.fn->held_()[4]); const Value PY_30503 = c.fn->held_()[5]; const Value world_30509 = c.fn->held_()[6];  Value X_30530 = c[0]; Value e_30531 = c[1]; 
return ({ const Value t54994 = c2_30520; const Value t54995 = element(t54994, (truthy(e_30531) ? TX(257) : TX(258))); ({ const Value t54996[] = {({ const Value t54997[] = {X_30530, Value(z_30510)}; call(PX_30502, undefined, t54997, uint32_t(2)); }), Value((num(f3376(X_30530, PY_30503, world_30509, z_30510)) - (h1_30527 * m3_30511)))}; call(t54995, t54994, t54996, uint32_t(2)); }); });
}
// function 115522
Value w3407(const Call& c) { (void)c;   const Value W9_30726 = c.fn->held_()[0]; const Value now5_30727 = c.fn->held_()[1];  Value a2_30777 = c[0]; Value b_30778 = c[1]; 
return Value(({ const double t55798 = ({ double t55796 = f3406(element(b_30778, 2.0), W9_30726, now5_30727); (t55796 - f3406(element(a2_30777, 2.0), W9_30726, now5_30727)); }); truthy(t55798) ? t55798 : ({ Value t55797 = element(a2_30777, 0.0); (num(t55797) - num(element(b_30778, 0.0))); }); }));
}
// function 117162
Value w3439(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30993 = c.fn->held_()[0];  Value B14_31001 = c[0]; 
return ({ const Value t56127 = G.TOWER2_3665; const Value t56128 = element(t56127, get(D11_30993, NM(83), SITE(35029))); ({ const Value t56129[] = {B14_31001, get(D11_30993, NM(4), SITE(35030)), get(D11_30993, NM(140), SITE(35031)), get(D11_30993, NM(1731), SITE(35032))}; call(t56128, t56127, t56129, uint32_t(4)); }); });
}
// puffs2 117393
Value f3461(Value K2_31207, double X_31208, double z_31209, Value g_31210, double r4_31211, double seed2_31212) { Globals& G = *now_; 
if (truthy(get(K2_31207, NM(1728), SITE(35324)))) {
return undefined;
}
({ const Value t56582 = G.fumes_3720; const Value t56584 = get(t56582, NM(126), SITE(35325)); const double t56585 = (num(t56584) + 1.0); set(t56582, NM(126), Value(t56585), SITE(35326)); t56585; });
{ double i_31213 = 0.0;
for (; (i_31213 < 4.0); (i_31213 = (i_31213 + 1.0))) {
{
Value u_31214 = ({ Value t56588 = get(K2_31207, NM(507), SITE(35327)); double t56589 = i_31213; f379(t56588, 0.07, t56589, Value(4.0), ({ const Value t56587[] = {Value(seed2_31212), Value(3.0)}; call(G.hash_268, undefined, t56587, uint32_t(2)); })); }); double m3_31215 = ({ Value t56590 = get(K2_31207, NM(116), SITE(35328)); (num(t56590) / num(add(Value(z_31209), get(K2_31207, NM(517), SITE(35329))))); });
(void)({ const Value t56591[] = {K2_31207, ({ const Value t56592 = K2_31207; ({ const Value t56593[] = {Value((X_31208 + ({ double t56595 = (6.0 * num(u_31214)); (t56595 * std::sin(({ double t56594 = i_31213; (t56594 + (num(get(K2_31207, NM(507), SITE(35330))) * 0.1)); }))); }))), Value(z_31209)}; invoke(t56592, NM(523), SITE(35331), t56593, uint32_t(2)); }); }), ({ const Value t56596 = K2_31207; ({ const Value t56597[] = {add(g_31210, Value(((24.0 * num(u_31214)) * r4_31211))), Value(z_31209)}; invoke(t56596, NM(524), SITE(35332), t56597, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31214))) * r4_31211) * m3_31215)), ({ const Value t56598 = K2_31207; ({ const Value t56599[] = {({ const Value t56600 = get(K2_31207, NM(207), SITE(35333)); ({ const Value t56601[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56600, NM(193), SITE(35334), t56601, uint32_t(1)); }); }), get(get(K2_31207, NM(207), SITE(35335)), NM(104), SITE(35336)), Value(0.2)}; invoke(t56598, NM(480), SITE(35337), t56599, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31214)))))}; call(G.glow3_3199, undefined, t56591, uint32_t(6)); });
}
} }
return undefined;
}
// canopy 120765
Value f3709(Value K2_32857, Value B14_32858, Value look7_32859, Value P15_32860, Value x_32861, Value front7_32862) { Globals& G = *now_; 
Value n3_32863 = get(get(K2_32857, NM(207), SITE(37621)), NM(65), SITE(37622)); const Value t60400 = K2_32857; needObject(t60400); Value c2_32864 = get(t60400, NM(186), SITE(37623)); double N8_32865 = 9.0; Value arch4_32866 = ({ const Value t60401 = global(NM(122), SITE(37624)); ({ const Value t60402[] = {made(SHAPE(6), {Value(N8_32865)}), Value(function(w3710, "", 2, {Value(N8_32865), x_32861}, 2))}; invoke(t60401, NM(123), SITE(37625), t60402, uint32_t(2)); }); });
if (!truthy(front7_32862)) {
{
for (Walk t60403(listed({Value((-0.92)), Value(0.92)})); t60403.next();) { Value q2_32872 = t60403.now();
(void)f3711(q2_32872, B14_32858, x_32861, P15_32860);
}
return undefined;
}
}
for (Walk t60404(listed({Value((-1.0)), Value(1.0)})); t60404.next();) { Value q2_32873 = t60404.now();
(void)f3711(q2_32873, B14_32858, x_32861, P15_32860);
}
(void)({ const Value t60405[] = {B14_32858, P15_32860, arch4_32866, Value(0.36), Value(double(i32((num(x_32861) * 7.0)) | i32(0.0)))}; call(G.sacks_3843, undefined, t60405, uint32_t(5)); });
(void)({ const Value t60406 = B14_32858; ({ const Value t60407[] = {listed({arch4_32866}), Value(Jmax(1.4, (0.06 * num(get(B14_32858, NM(302), SITE(37626)))))), Value(1.0), ({ const Value t60408[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32860, undefined, t60408, uint32_t(1)); })}; invoke(t60406, NM(210), SITE(37627), t60407, uint32_t(4)); }); });
if (less(n3_32863, Value(0.01), 1)) {
{
(void)({ const Value t60409 = c2_32864; invoke(t60409, NM(119), SITE(37628), nullptr, uint32_t(0)); });
(void)({ const Value t60410 = c2_32864; ({ const Value t60411[] = {({ const Value t60412 = B14_32858; ({ const Value t60413[] = {Value((num(x_32861) - 1.1))}; invoke(t60412, NM(481), SITE(37629), t60413, uint32_t(1)); }); }), ({ const Value t60414 = B14_32858; ({ const Value t60415[] = {Value(2.4), x_32861}; invoke(t60414, NM(485), SITE(37630), t60415, uint32_t(2)); }); })}; invoke(t60410, NM(326), SITE(37631), t60411, uint32_t(2)); }); });
(void)({ const Value t60416 = c2_32864; ({ const Value t60417[] = {({ const Value t60418 = B14_32858; ({ const Value t60419[] = {add(x_32861, Value(1.1))}; invoke(t60418, NM(481), SITE(37632), t60419, uint32_t(1)); }); }), ({ const Value t60420 = B14_32858; ({ const Value t60421[] = {Value(2.4), x_32861}; invoke(t60420, NM(485), SITE(37633), t60421, uint32_t(2)); }); })}; invoke(t60416, NM(276), SITE(37634), t60417, uint32_t(2)); }); });
(void)({ const Value t60424 = ({ const Value t60422 = K2_32857; ({ const Value t60423[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32863)))}; invoke(t60422, NM(479), SITE(37635), t60423, uint32_t(2)); }); }); set(c2_32864, NM(289), t60424, SITE(37636)); t60424; });
(void)({ const double t60425 = Jmax(1.4, (0.05 * num(get(B14_32858, NM(302), SITE(37637))))); set(c2_32864, NM(290), Value(t60425), SITE(37638)); t60425; });
(void)({ const Value t60426 = c2_32864; invoke(t60426, NM(291), SITE(37639), nullptr, uint32_t(0)); });
(void)({ const Value t60427[] = {K2_32857, ({ const Value t60428 = B14_32858; ({ const Value t60429[] = {x_32861}; invoke(t60428, NM(481), SITE(37640), t60429, uint32_t(1)); }); }), ({ const Value t60430 = B14_32858; ({ const Value t60431[] = {Value(2.2), x_32861}; invoke(t60430, NM(485), SITE(37641), t60431, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32858, NM(302), SITE(37642))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32863)))}; call(G.glowAt_3842, undefined, t60427, uint32_t(6)); });
}
}
return undefined;
}
Value w3709(const Call& c) { (void)c;  return Value(f3709(c[0], c[1], c[2], c[3], c[4], c[5])); }
// e 120938
Value f3723(double q2_32989, double X_32981, double m3_32976, Value Y_32937, Value N8_32933, Value dx_32935, Value i0_32932) { 
return add(f3721((X_32981 + (q2_32989 / m3_32976)), Y_32937, N8_32933, dx_32935, i0_32932), Value(0.5));
}
// r 121083
Value w3738(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33081 = c.fn->held_()[0];  Value n3_33104 = c[0]; Value q2_33105 = c[1]; 
return ({ const Value t60895[] = {({ const Value t60896 = get(o_33081, NM(80), SITE(37963)); truthy(t60896) ? t60896 : Value(5.0); }), q2_33105, n3_33104}; call(G.hash_268, undefined, t60895, uint32_t(3)); });
}
// mist3 122981
Value f3807(Value K2_33623, Value n3_33624, Value z_33625, Value i0_33626, Value N8_33627, Value x02_33628, Value dx_33629, Value SP_33630, Value Y_33631) { Globals& G = *now_; 
const Value t61981 = K2_33623; needObject(t61981); Value c2_33632 = get(t61981, NM(186), SITE(38593)); Value L5_33633 = get(t61981, NM(207), SITE(38594)); Value css12_33634 = get(t61981, NM(479), SITE(38595)); Value mixc18_33635 = get(t61981, NM(480), SITE(38596)); Value here3_33636 = get(t61981, NM(504), SITE(38597)); Value t_33637 = ({ const Value t61982[] = {K2_33623}; call(G.hourOf_3917, undefined, t61982, uint32_t(1)); }); double dawn_33638 = ({ Value t61985 = ({ const Value t61983[] = {t_33637, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61983, uint32_t(3)); }); (num(t61985) * (1.0 - num(({ const Value t61984[] = {t_33637, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61984, uint32_t(3)); })))); }); Value sd_33639 = get(get(K2_33623, NM(515), SITE(38598)), NM(516), SITE(38599)); double G23_33640 = (num(z_33625) * 0.6); Value T6_33641 = ({ const Value t61986 = K2_33623; ({ const Value t61987[] = {add(TX(2392), n3_33624), Value(1.2)}; invoke(t61986, NM(610), SITE(38600), t61987, uint32_t(2)); }); });
(void)({ const Value t61988 = c2_33632; invoke(t61988, NM(35), SITE(38601), nullptr, uint32_t(0)); });
(void)({ const Value t61992 = ({ const Value t61989[] = {({ const Value t61990[] = {get(L5_33633, NM(506), SITE(38602)), ({ const Value t61991[] = {get(L5_33633, NM(49), SITE(38603)), G.WHITE25_3908, Value((0.8 * num(get(L5_33633, NM(502), SITE(38604)))))}; call(mixc18_33635, undefined, t61991, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33633, NM(502), SITE(38605))))))}; call(mixc18_33635, undefined, t61990, uint32_t(3)); })}; call(css12_33634, undefined, t61989, uint32_t(1)); }); set(c2_33632, NM(27), t61992, SITE(38606)); t61992; });
{ Box* i_33642 = box(Value((std::floor((((num(i0_33626) * num(dx_33629)) - num(T6_33641)) / G23_33640)) - 1.0)));
for (bool t61993 = false;; t61993 = true) { if (t61993) { i_33642 = box(i_33642->v); (i_33642->v = Value((num(i_33642->v) + 1.0)));
 } if (!({ Value t61994 = i_33642->v; less(t61994, Value((std::ceil((((num(add(i0_33626, N8_33627)) * num(dx_33629)) - num(T6_33641)) / G23_33640)) + 1.0)), 2); })) break;
{
Value X_33644 = add(Value((num(({ Value t61995 = i_33642->v; add(t61995, f3808(1.0, sd_33639, n3_33624, i_33642)); })) * G23_33640)), T6_33641); double a2_33645 = ({ double t62002 = ({ double t62001 = ({ Value t61999 = ({ const Value t61996 = get(K2_33623, NM(515), SITE(38607)); ({ const Value t61997[] = {X_33644, Value(function(w3809, "", 1, {}, 2))}; invoke(t61996, NM(267), SITE(38608), t61997, uint32_t(2)); }); }); (num(t61999) * ({ double t61998 = ((0.06 + (0.6 * dawn_33638)) + (0.42 * num(get(here3_33636, NM(729), SITE(38609))))); (t61998 + (0.2 * num(get(here3_33636, NM(551), SITE(38610))))); })); }); (t62001 * ({ double t62000 = (0.4 + (0.6 * num(get(L5_33633, NM(502), SITE(38611))))); (t62000 + (0.2 * num(get(L5_33633, NM(548), SITE(38612))))); })); }); (t62002 - (num(f3808(0.0, sd_33639, n3_33624, i_33642)) * 0.5)); });
if ((a2_33645 < 0.04)) {
continue;
}
Value x_33646 = ({ const Value t62003 = K2_33623; ({ const Value t62004[] = {X_33644, z_33625}; invoke(t62003, NM(523), SITE(38613), t62004, uint32_t(2)); }); }); Value j_33647 = ({ const Value t62005[] = {Value(Jround(((num(x_33646) - num(x02_33628)) / num(SP_33630)))), Value(0.0), Value((num(N8_33627) - 1.0))}; call(G.clamp4_264, undefined, t62005, uint32_t(3)); }); double foot8_33648 = ({ Value t62010 = get(K2_33623, NM(521), SITE(38614)); Jmin(num(t62010), num(({ const Value t62006 = K2_33623; ({ const Value t62007[] = {Value((num(({ const Value t62008 = get(K2_33623, NM(515), SITE(38615)); ({ const Value t62009[] = {X_33644}; invoke(t62008, NM(42), SITE(38616), t62009, uint32_t(1)); }); })) - 1.0)), z_33625}; invoke(t62006, NM(524), SITE(38617), t62007, uint32_t(2)); }); }))); }); Value y_33649 = ({ const Value t62011[] = {Value(foot8_33648), element(Y_33631, j_33647), Value((0.15 + (0.4 * num(f3808(2.0, sd_33639, n3_33624, i_33642)))))}; call(G.mix3_265, undefined, t62011, uint32_t(3)); }); double w_33650 = (50.0 + (100.0 * num(f3808(3.0, sd_33639, n3_33624, i_33642)))); double h4_33651 = (4.0 + (6.0 * num(f3808(4.0, sd_33639, n3_33624, i_33642))));
if ((less(x_33646, Value((num(get(get(K2_33623, NM(488), SITE(38618)), NM(7), SITE(38619))) - w_33650)), 0) || less(x_33646, add(get(K2_33623, NM(526), SITE(38620)), Value(w_33650)), 1))) {
continue;
}
for (Walk t62012(listed({Value(1.0), Value(0.7), Value(0.44)})); t62012.next();) { Value q2_33654 = t62012.now();
{
(void)({ const double t62013 = (Jmin(0.5, a2_33645) * 0.4); set(c2_33632, NM(30), Value(t62013), SITE(38621)); t62013; });
(void)({ const Value t62014 = c2_33632; invoke(t62014, NM(119), SITE(38622), nullptr, uint32_t(0)); });
(void)({ const Value t62015 = c2_33632; ({ const Value t62016[] = {Value((num(x_33646) - (w_33650 * num(q2_33654)))), y_33649}; invoke(t62015, NM(326), SITE(38623), t62016, uint32_t(2)); }); });
(void)({ const Value t62017 = c2_33632; ({ const Value t62018[] = {Value((num(x_33646) - ((w_33650 * 0.5) * num(q2_33654)))), Value((num(y_33649) - ((h4_33651 * num(q2_33654)) * 1.3))), add(x_33646, Value(((w_33650 * 0.1) * num(q2_33654)))), Value((num(y_33649) - (h4_33651 * num(q2_33654)))), add(x_33646, Value((w_33650 * num(q2_33654)))), add(y_33649, Value((h4_33651 * 0.15)))}; invoke(t62017, NM(338), SITE(38624), t62018, uint32_t(6)); }); });
(void)({ const Value t62019 = c2_33632; ({ const Value t62020[] = {add(x_33646, Value(((w_33650 * 0.4) * num(q2_33654)))), add(y_33649, Value(((h4_33651 * 0.7) * num(q2_33654)))), Value((num(x_33646) - ((w_33650 * 0.5) * num(q2_33654)))), add(y_33649, Value(((h4_33651 * 0.6) * num(q2_33654)))), Value((num(x_33646) - (w_33650 * num(q2_33654)))), y_33649}; invoke(t62019, NM(338), SITE(38625), t62020, uint32_t(6)); }); });
(void)({ const Value t62021 = c2_33632; invoke(t62021, NM(204), SITE(38626), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t62022 = c2_33632; invoke(t62022, NM(40), SITE(38627), nullptr, uint32_t(0)); });
return undefined;
}
// function 123187
Value w3821(const Call& c) { (void)c;   const Value key7_33695 = c.fn->held_()[0];  Value q2_33752 = c[0]; 
return ({ const Value t62170 = element(q2_33752, key7_33695); truthy(t62170) ? t62170 : Value(0.0); });
}
// hut7 125194
Value f4006(Value K2_35126, Value x_35127, Value y_35128, Value m3_35129, Value o_35130) { Globals& G = *now_; 
double s2_35131 = std::fabs(({ double t66054 = (num(get(o_35130, NM(532), SITE(40568))) * 7.0); (t66054 + (num(get(o_35130, NM(126), SITE(40569))) * 3.0)); })); Value P15_35133 = ({ const Value t66055[] = {K2_35126, x_35127, y_35128, m3_35129, ({ const Value t66056 = K2_35126; ({ const Value t66057[] = {get(K2_35126, NM(49), SITE(40570)), Value(0.5)}; invoke(t66056, NM(479), SITE(40571), t66057, uint32_t(2)); }); })}; call(G.pen6_3919, undefined, t66055, uint32_t(5)); }); bool snow2_35135 = (equal(get(({ const Value t66058 = get(K2_35126, NM(515), SITE(40572)); ({ const Value t66059[] = {get(o_35130, NM(481), SITE(40573))}; invoke(t66058, NM(81), SITE(40574), t66059, uint32_t(1)); }); }), NM(623), SITE(40575)), TX(2539)) && less(f4007(1.0, s2_35131), Value(0.6), 0)); double w_35136 = (11.0 + (4.0 * num(f4007(2.0, s2_35131)))); bool white2_35137 = less(get(K2_35126, NM(559), SITE(40576)), Value(0.3), 1);
(void)({ const double t66060 = 0.7; set(get(K2_35126, NM(186), SITE(40577)), NM(290), Value(t66060), SITE(40578)); t66060; });
(void)({ const Value t66061 = P15_35133; ({ const Value t66062[] = {Value(((-w_35136) / 2.0)), Value(0.0), Value(w_35136), Value(3.2), f4008(G.PLASTER4_4026, K2_35126, o_35130)}; invoke(t66061, NM(488), SITE(40579), t66062, uint32_t(5)); }); });
(void)({ const Value t66063 = P15_35133; ({ const Value t66064[] = {Value(((-w_35136) / 2.0)), Value(0.0), Value(w_35136), Value(1.1), f4008(element(G.WOOD5_4025, Jmod(s2_35131, 3.0)), K2_35126, o_35130)}; invoke(t66063, NM(488), SITE(40580), t66064, uint32_t(5)); }); });
Value col_35138 = f4008((white2_35137 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_35135 ? G.THATCH4_4051 : ({ Value t66065 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t66065, double(i32((num(f4007(3.0, s2_35131)) * 4.0)) | i32(0.0))); }))), K2_35126, o_35130);
if (snow2_35135) {
(void)({ const Value t66066 = P15_35133; ({ const Value t66067[] = {listed({listed({Value((((-w_35136) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_35136) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_35136 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_35136 / 2.0) + 0.8)), Value(2.8)})}), col_35138}; invoke(t66066, NM(487), SITE(40581), t66067, uint32_t(2)); }); });
} else {
(void)({ const Value t66068[] = {K2_35126, P15_35133, Value(0.0), Value(w_35136), Value(3.1), Value(3.2), col_35138, made(SHAPE(628), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3937, undefined, t66068, uint32_t(8)); });
}
if (truthy(get(o_35130, NM(34), SITE(40582)))) {
{
(void)({ const Value t66069 = P15_35133; ({ const Value t66070[] = {Value(((w_35136 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f4008(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_35126, o_35130)}; invoke(t66069, NM(488), SITE(40583), t66070, uint32_t(5)); }); });
(void)({ const Value t66071 = P15_35133; ({ const Value t66072[] = {listed({listed({Value(((w_35136 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_35136 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_35136 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_35136 / 2.0) + 7.4)), Value(4.1)})}), f4008((white2_35137 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_35126, o_35130)}; invoke(t66071, NM(487), SITE(40584), t66072, uint32_t(2)); }); });
(void)({ const Value t66073 = P15_35133; ({ const Value t66074[] = {Value((((-w_35136) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f4008(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_35126, o_35130)}; invoke(t66073, NM(488), SITE(40585), t66074, uint32_t(5)); }); });
}
}
if (less(get(o_35130, NM(66), SITE(40586)), Value(0.02), 1)) {
{
(void)({ Value t66078 = get(K2_35126, NM(186), SITE(40589)); ({ const Value t66077 = ({ const Value t66075 = K2_35126; ({ const Value t66076[] = {G.WARM25_3909, get(o_35130, NM(66), SITE(40587))}; invoke(t66075, NM(479), SITE(40588), t66076, uint32_t(2)); }); }); set(t66078, NM(27), t66077, SITE(40590)); t66077; }); });
(void)({ const Value t66079 = get(K2_35126, NM(186), SITE(40591)); ({ const Value t66080[] = {({ const Value t66081 = P15_35133; ({ const Value t66082[] = {Value(((-w_35136) * 0.3))}; invoke(t66081, NM(481), SITE(40592), t66082, uint32_t(1)); }); }), ({ const Value t66083 = P15_35133; ({ const Value t66084[] = {Value(2.4)}; invoke(t66083, NM(485), SITE(40593), t66084, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_35129)))), Value(Jmax(1.2, (1.1 * num(m3_35129))))}; invoke(t66079, NM(46), SITE(40594), t66080, uint32_t(4)); }); });
(void)({ const Value t66085 = get(K2_35126, NM(186), SITE(40595)); ({ const Value t66086[] = {({ const Value t66087 = P15_35133; ({ const Value t66088[] = {Value((w_35136 * 0.1))}; invoke(t66087, NM(481), SITE(40596), t66088, uint32_t(1)); }); }), ({ const Value t66089 = P15_35133; ({ const Value t66090[] = {Value(2.4)}; invoke(t66089, NM(485), SITE(40597), t66090, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_35129)))), Value(Jmax(1.2, (1.1 * num(m3_35129))))}; invoke(t66085, NM(46), SITE(40598), t66086, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4006(const Call& c) { (void)c;  return Value(f4006(c[0], c[1], c[2], c[3], c[4])); }
// wall6 132320
Value f4395(Value p_38046, Value e_38047) { 
return (less(e_38047, Value(0.0), 0) ? Value(((-num(get(p_38046, NM(768), SITE(44003)))) - 1.0)) : add(get(p_38046, NM(774), SITE(44004)), Value(1.0)));
}
// limb4 132674
Value f4435(Value p_38406, double w_38407, Value col_38408, Value L5_38378) { 
return ({ const Value t71573 = L5_38378; ({ const Value t71574[] = {listed({Value(0.0), p_38406, Value(w_38407), col_38408})}; invoke(t71573, NM(2), SITE(44103), t71574, uint32_t(1)); }); });
}
// skin3 134857
Value f4454(Value site_38552, Value a2_38553, Value b_38554, Value finish2_38555) { Globals& G = *now_; if (missing(finish2_38555)) finish2_38555 = Value((-999.0)); 
Value out10_38556 = Value(array()); const Value t71786 = listOf(G.EDGE4_4414); Value L5_38557 = element(t71786, 0.0); Value R6_38558 = element(t71786, 1.0); Value q2_38559 = get(site_38552, NM(724), SITE(44227));
if (((equal(q2_38559, TX(46)) || equal(q2_38559, TX(2603))) || equal(q2_38559, TX(2604)))) {
{
double d_38581 = (equal(q2_38559, TX(2604)) ? 10.0 : 5.0);
(void)f4456(d_38581, 0.0, Value(function(w4460, "", 3, {q2_38559, L5_38557, R6_38558, out10_38556, Value(d_38581)}, 2)), a2_38553, b_38554);
(void)f4459(Value((-1.85)), MISSING, MISSING, out10_38556, a2_38553, b_38554);
}
}
if ((equal(q2_38559, TX(53)) || equal(q2_38559, TX(2605)))) {
{
(void)f4456(9.0, 1.0, Value(function(w4461, "", 3, {q2_38559, L5_38557, out10_38556, R6_38558}, 2)), a2_38553, b_38554);
if (equal(q2_38559, TX(53))) {
(void)f4456(17.0, 2.0, Value(function(w4463, "", 3, {out10_38556, L5_38557, R6_38558}, 2)), a2_38553, b_38554);
} else {
(void)f4456(46.0, 3.0, Value(function(w4464, "", 3, {out10_38556}, 2)), a2_38553, b_38554);
}
}
}
if (equal(q2_38559, TX(917))) {
{
Value lime_38610 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38611 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4456(58.0, 8.0, Value(function(w4472, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
(void)f4456(8.0, 9.0, Value(function(w4473, "", 3, {L5_38557, out10_38556}, 2)), a2_38553, b_38554);
(void)f4456(6.0, 10.0, Value(function(w4475, "", 3, {L5_38557, out10_38556}, 2)), a2_38553, b_38554);

for (Walk t71787(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71787.next();) { const Value t71788 = listOf(t71787.now()); Value X_38680 = element(t71788, 0.0); Value l_38681 = element(t71788, 1.0); Value o_38682 = element(t71788, 2.0); Value w_38683 = element(t71788, 3.0);
if ((({ Value t71789 = add(X_38680, l_38681); less(t71789, Value((num(a2_38553) - 8.0)), 1); }) && less(X_38680, add(b_38554, Value(1.0)), 0))) {
(void)f4476(X_38680, l_38681, o_38682, w_38683, out10_38556);
}
}
(void)f4456(17.0, 11.0, Value(function(w4477, "", 3, {L5_38557, out10_38556}, 2)), a2_38553, b_38554);
if (truthy(({ const Value t71790 = get(site_38552, NM(1852), SITE(44228)); !t71790.none() ? t71790 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38553) - 1.0)) && less(Value(131.0), b_38554, 0))) {
{
(void)({ const Value t71791 = out10_38556; ({ const Value t71792[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38557}), listed({Value(134.0), L5_38557}), listed({Value(134.6), R6_38558}), listed({Value(129.2), R6_38558})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71791, NM(2), SITE(44229), t71792, uint32_t(1)); }); });
(void)({ const Value t71793 = out10_38556; ({ const Value t71794[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38557}), listed({Value(132.4), L5_38557}), listed({Value(132.8), R6_38558}), listed({Value(130.5), R6_38558})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71793, NM(2), SITE(44230), t71794, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38553) - 1.0)) && less(Value(66.0), b_38554, 0))) {
{
double k_38694 = 0.07; Value c2_38695 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71795(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38694), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38694), Value(k_38694), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38694), Value(0.004), Value(0.74)})})); t71795.next();) { const Value t71796 = listOf(t71795.now()); Value x02_38696 = element(t71796, 0.0); Value x12_38697 = element(t71796, 1.0); Value y02_38698 = element(t71796, 2.0); Value y12_38699 = element(t71796, 3.0); Value g_38700 = element(t71796, 4.0);
(void)({ Value t71798 = listed({listed({x02_38696, L5_38557}), listed({x12_38697, L5_38557}), listed({x12_38697, R6_38558}), listed({x02_38696, R6_38558})}); Value t71799 = ({ const Value t71797[] = {c2_38695, g_38700}; call(G.dim10_4391, undefined, t71797, uint32_t(2)); }); f4466(t71798, t71799, 6.0, listed({y02_38698, y12_38699, y12_38699, y02_38698}), out10_38556); });
}
{ double i_38701 = 0.0;
for (; (i_38701 < 8.0); (i_38701 = (i_38701 + 1.0))) {
if (!(i_38701 == 3.0)) {
{
Value o_38702 = ({ Value t71803 = ({ Value t71801 = add(L5_38557, Value(0.5)); add(t71801, Value((i_38701 * 1.24))); }); add(t71803, Value((0.1 * num(({ const Value t71802[] = {Value(i_38701), Value(651.0)}; call(G.hash_268, undefined, t71802, uint32_t(2)); }))))); }); double w_38703 = (0.4 + (0.16 * num(({ const Value t71804[] = {Value(i_38701), Value(652.0)}; call(G.hash_268, undefined, t71804, uint32_t(2)); }))));
(void)({ Value t71806 = listed({listed({Value(65.45), o_38702}), listed({Value(65.75), add(o_38702, Value(0.05))}), listed({Value(65.75), add(o_38702, Value(w_38703))}), listed({Value(65.45), Value((num(add(o_38702, Value(w_38703))) - 0.06))})}); Value t71807 = ({ const Value t71805[] = {lime_38610, Value(0.8)}; call(G.dim10_4391, undefined, t71805, uint32_t(2)); }); f4466(t71806, t71807, 7.0, listed({Value(0.02), Value((k_38694 + 0.006)), Value((k_38694 + 0.006)), Value(0.02)}), out10_38556); });
(void)({ Value t71809 = listed({listed({Value(65.75), add(o_38702, Value(0.05))}), listed({Value(66.2), add(o_38702, Value(0.1))}), listed({Value(66.2), add(add(o_38702, Value(w_38703)), Value(0.04))}), listed({Value(65.75), add(o_38702, Value(w_38703))})}); Value t71810 = ({ const Value t71808[] = {lime_38610, Value(0.76)}; call(G.dim10_4391, undefined, t71808, uint32_t(2)); }); f4466(t71809, t71810, 7.0, listed({Value((k_38694 + 0.006)), Value((k_38694 + 0.006)), Value((k_38694 + 0.006)), Value((k_38694 + 0.006))}), out10_38556); });
}
}
} }
}
}
}
}
(void)f4456(1.6, 12.0, Value(function(w4478, "", 3, {L5_38557, R6_38558, EARTH3_38611, out10_38556}, 2)), a2_38553, b_38554);
(void)f4456(12.0, 13.0, Value(function(w4480, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
if (less(a2_38553, Value(24.0), 0)) {
{
for (Walk t71811(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71811.next();) { const Value t71812 = listOf(t71811.now()); Value o_38728 = element(t71812, 0.0); Value x_38729 = element(t71812, 1.0); Value l_38730 = element(t71812, 2.0); Value v_38731 = element(t71812, 3.0);
if ((less(x_38729, a2_38553, 3) && less(x_38729, b_38554, 0))) {
(void)({ const Value t71813 = out10_38556; ({ const Value t71814[] = {made(SHAPE(681), {listed({listed({x_38729, o_38728}), listed({add(x_38729, Value((num(l_38730) * 0.5))), add(o_38728, Value(0.05))}), listed({add(x_38729, l_38730), ({ Value t71815 = add(o_38728, Value(0.02)); add(t71815, Value((0.12 * (num(v_38731) - 0.5)))); })})}), Value(0.19), listed({v_38731, v_38731, v_38731}), Value(2.0)})}; invoke(t71813, NM(2), SITE(44231), t71814, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38553, Value(1.0), 0) && less(b_38554, Value((-1.0)), 1))) {
{ double i_38732 = 0.0;
for (; (i_38732 < 8.0); (i_38732 = (i_38732 + 1.0))) {
{
Value o0_38733 = ({ Value t71817 = add(L5_38557, Value(0.5)); add(t71817, Value((i_38732 * 1.2))); }); double w_38735 = (0.1 + (0.05 * num(({ const Value t71818[] = {Value(i_38732), Value(659.0)}; call(G.hash_268, undefined, t71818, uint32_t(2)); }))));
(void)({ Value t71820 = listed({listed({Value((f4481(i_38732) - w_38735)), o0_38733}), listed({Value((f4481(i_38732) + w_38735)), o0_38733}), listed({Value((f4481((i_38732 + 1.0)) + w_38735)), add(o0_38733, Value(1.16))}), listed({Value((f4481((i_38732 + 1.0)) - w_38735)), add(o0_38733, Value(1.16))})}); f4466(t71820, ({ const Value t71819[] = {lime_38610, Value((truthy(double(i32(i_38732) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4391, undefined, t71819, uint32_t(2)); }), 7.0, undefined, out10_38556); });
if ((i_38732 < 5.0)) {
(void)({ Value t71822 = listed({listed({Value((f4481(i_38732) - 0.62)), add(o0_38733, Value(0.1))}), listed({Value((f4481(i_38732) - 0.52)), add(o0_38733, Value(0.1))}), listed({Value((f4481((i_38732 + 1.0)) - 0.5)), add(o0_38733, Value(1.2))}), listed({Value((f4481((i_38732 + 1.0)) - 0.6)), add(o0_38733, Value(1.2))})}); f4466(t71822, ({ const Value t71821[] = {lime_38610, Value(0.8)}; call(G.dim10_4391, undefined, t71821, uint32_t(2)); }), 7.0, undefined, out10_38556); });
}
}
} }
}
{

(void)f4456(1.5, 14.0, Value(function(w4484, "", 3, {lime_38610, out10_38556}, 2)), a2_38553, b_38554);
if ((less(Value(86.0), a2_38553, 3) && less(Value(86.0), b_38554, 0))) {
for (Walk t71823(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71823.next();) { const Value t71824 = listOf(t71823.now()); Value x_38746 = element(t71824, 0.0); Value o_38747 = element(t71824, 1.0); Value r4_38748 = element(t71824, 2.0);
(void)f4466(listed({listed({Value((num(x_38746) - num(r4_38748))), Value((num(o_38747) - (num(r4_38748) * 0.5)))}), listed({add(x_38746, Value((num(r4_38748) * 0.4))), Value((num(o_38747) - num(r4_38748)))}), listed({add(x_38746, r4_38748), add(o_38747, Value((num(r4_38748) * 0.6)))}), listed({Value((num(x_38746) - (num(r4_38748) * 0.5))), add(o_38747, r4_38748)})}), lime_38610, 7.0, undefined, out10_38556);
}
}
}
if ((less(finish2_38555, a2_38553, 3) && less(finish2_38555, b_38554, 0))) {
{
{ Box* i_38749 = box(Value(0.0));
for (bool t71825 = false;; t71825 = true) { if (t71825) { i_38749 = box(i_38749->v); (i_38749->v = Value((num(i_38749->v) + 1.0)));
 } if (!less(i_38749->v, Value(11.0), 0)) break;
for (Walk t71826(listed({Value(0.0), Value(1.0)})); t71826.next();) { Value j_38750 = t71826.now();
if (truthy(double(i32(num(add(i_38749->v, j_38750))) & i32(1.0)))) {
{
double w_38751 = (((num(R6_38558) - num(L5_38557)) - 0.8) / 11.0); Value o_38752 = ({ Value t71827 = add(L5_38557, Value(0.4)); add(t71827, Value((num(i_38749->v) * w_38751))); }); Value g_38753 = Value(function(w4486, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38749), 0), j_38750}, 2)); Value x_38754 = add(finish2_38555, Value((num(j_38750) * 0.74)));
(void)({ Value t71841 = listed({listed({add(x_38754, ({ const Value t71828[] = {Value(0.0)}; call(g_38753, undefined, t71828, uint32_t(1)); })), add(o_38752, ({ const Value t71829[] = {Value(1.0)}; call(g_38753, undefined, t71829, uint32_t(1)); }))}), listed({({ Value t71831 = add(x_38754, Value(0.72)); add(t71831, ({ const Value t71830[] = {Value(2.0)}; call(g_38753, undefined, t71830, uint32_t(1)); })); }), add(o_38752, ({ const Value t71832[] = {Value(3.0)}; call(g_38753, undefined, t71832, uint32_t(1)); }))}), listed({({ Value t71834 = add(x_38754, Value(0.74)); add(t71834, ({ const Value t71833[] = {Value(4.0)}; call(g_38753, undefined, t71833, uint32_t(1)); })); }), ({ Value t71836 = add(o_38752, Value(w_38751)); add(t71836, ({ const Value t71835[] = {Value(5.0)}; call(g_38753, undefined, t71835, uint32_t(1)); })); })}), listed({add(x_38754, ({ const Value t71837[] = {Value(6.0)}; call(g_38753, undefined, t71837, uint32_t(1)); })), ({ Value t71839 = add(o_38752, Value(w_38751)); add(t71839, ({ const Value t71838[] = {Value(7.0)}; call(g_38753, undefined, t71838, uint32_t(1)); })); })})}); f4466(t71841, ({ const Value t71840[] = {lime_38610, Value((truthy(double(i32(num(i_38749->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4391, undefined, t71840, uint32_t(2)); }), 7.0, undefined, out10_38556); });
}
}
}
} }
}
}
(void)({ const Value t71842 = out10_38556; ({ const Value t71843[] = {Value(function(w4487, "", 2, {}, 2))}; invoke(t71842, NM(78), SITE(44232), t71843, uint32_t(1)); }); });
}
}
if (equal(q2_38559, TX(2606))) {
{
(void)f4456(8.0, 11.0, Value(function(w4488, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
(void)f4459(Value((-1.85)), 0.78, 0.03, out10_38556, a2_38553, b_38554);
for (Walk t71844(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71844.next();) { Value o_38766 = t71844.now();
(void)f4459(o_38766, 0.93, 0.34, out10_38556, a2_38553, b_38554);
}
(void)f4456(11.0, 12.0, Value(function(w4489, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
(void)f4456(24.0, 13.0, Value(function(w4490, "", 2, {out10_38556}, 2)), a2_38553, b_38554);
if (((48.0 >= (num(a2_38553) - 1.0)) && less(Value(48.0), b_38554, 0))) {
{
(void)({ const Value t71845 = out10_38556; ({ const Value t71846[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38557}), listed({Value(48.16), L5_38557}), listed({Value(48.16), R6_38558}), listed({Value(47.84), R6_38558})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71845, NM(2), SITE(44233), t71846, uint32_t(1)); }); });
(void)f4458(Value(48.0), 0.4, 0.05, out10_38556, L5_38557, R6_38558);
{ double i_38784 = 0.0;
for (; (i_38784 < 17.0); (i_38784 = (i_38784 + 1.0))) {
for (Walk t71848(listed({Value(47.88), Value(48.07)})); t71848.next();) { Value x_38785 = t71848.now();
(void)({ const Value t71849 = out10_38556; ({ const Value t71850[] = {made(SHAPE(682), {listed({listed({x_38785, ({ Value t71851 = add(L5_38557, Value(0.3)); add(t71851, Value((i_38784 * 0.6))); })}), listed({add(x_38785, Value(0.06)), ({ Value t71852 = add(L5_38557, Value(0.3)); add(t71852, Value((i_38784 * 0.6))); })}), listed({add(x_38785, Value(0.06)), ({ Value t71853 = add(L5_38557, Value(0.42)); add(t71853, Value((i_38784 * 0.6))); })}), listed({x_38785, ({ Value t71854 = add(L5_38557, Value(0.42)); add(t71854, Value((i_38784 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71849, NM(2), SITE(44234), t71850, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38553, Value(1.0), 0) && less(b_38554, Value((-1.0)), 1))) {
(void)f4491((-0.09), 0.18, 1.0, L5_38557, R6_38558, out10_38556);
}
if ((((100.584 >= (num(a2_38553) - 1.0)) && less(Value(100.584), b_38554, 0)) && equal(get(site_38552, NM(1458), SITE(44235)), Value(5.0)))) {
(void)f4491(100.584, 0.26, 2.0, L5_38557, R6_38558, out10_38556);
}
if (((30.0 >= (num(a2_38553) - 6.0)) && less(Value(30.0), b_38554, 0))) {
{
(void)f4455(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38556);
(void)f4455(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38556);
}
}
}
}
if (equal(q2_38559, TX(1955))) {
{
(void)f4456(13.0, 4.0, Value(function(w4492, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
(void)f4456(31.0, 5.0, Value(function(w4493, "", 3, {out10_38556, L5_38557, R6_38558}, 2)), a2_38553, b_38554);
}
}
if (equal(q2_38559, TX(2607))) {
{
for (Walk t71855(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71855.next();) { Value o_38806 = t71855.now();
(void)f4459(o_38806, 0.93, 0.5, out10_38556, a2_38553, b_38554);
}
(void)f4456(4.0, 6.0, Value(function(w4494, "", 3, {L5_38557, R6_38558, out10_38556}, 2)), a2_38553, b_38554);
}
}
if (equal(q2_38559, TX(1956))) {
{
for (Walk t71856(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71856.next();) { Value o_38814 = t71856.now();
(void)f4459(o_38814, 1.1, 0.45, out10_38556, a2_38553, b_38554);
}
(void)f4456(6.0, 7.0, Value(function(w4495, "", 3, {L5_38557, out10_38556}, 2)), a2_38553, b_38554);
}
}
if ((equal(get(site_38552, NM(93), SITE(44236)), Value(1.0)) && less(a2_38553, Value(30.0), 0))) {
for (Walk t71857(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71857.next();) { Value o_38819 = t71857.now();
{ double i_38820 = 0.0;
for (; (i_38820 < 5.0); (i_38820 = (i_38820 + 1.0))) {
{
Value X_38821 = ({ double t71860 = ((-3.0) + (i_38820 * 4.2)); add(Value(t71860), ({ const Value t71859[] = {Value(i_38820), Value(660.0), Value((num(o_38819) * 10.0))}; call(G.hash_268, undefined, t71859, uint32_t(3)); })); }); double v_38822 = (equal(q2_38559, TX(2607)) ? 0.8 : 0.78);
if ((less(add(X_38821, Value(5.0)), a2_38553, 1) && less(X_38821, b_38554, 0))) {
(void)({ const Value t71861 = out10_38556; ({ const Value t71862[] = {made(SHAPE(683), {listed({listed({X_38821, Value((num(o_38819) - 0.16))}), listed({add(X_38821, Value(4.5)), Value((num(o_38819) - 0.12))}), listed({add(X_38821, Value(4.5)), add(o_38819, Value(0.12))}), listed({X_38821, add(o_38819, Value(0.16))})}), listed({Value((v_38822 + (i_38820 * 0.04))), Value((v_38822 + (i_38820 * 0.04))), Value((v_38822 + (i_38820 * 0.035)))})})}; invoke(t71861, NM(2), SITE(44237), t71862, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38556;
}
// g 134886
double f4462(double n3_38603, Value h4_38592) { 
return (0.22 * (num(({ const Value t71929[] = {Value(10.0), Value(n3_38603)}; call(h4_38592, undefined, t71929, uint32_t(2)); })) - 0.5));
}
// function 135169
Value w4512(const Call& c) { (void)c;   const Value r4_38889 = c.fn->held_()[0]; const Value q2_38888 = c.fn->held_()[1];  Value x_38893 = c[0]; Value y_38894 = c[1]; 
return Value(({ double t72304 = (num(x_38893) - num(y_38894)); (t72304 * Jsign(({ Value t72303 = element(r4_38889, 1.0); (num(t72303) - num(element(q2_38888, 1.0))); }))); }));
}
// x 135713
double f4562(double q2_39419) { 
return ((-16.0) + (q2_39419 * 2.35));
}
// function 137567
Value w4586(const Call& c) { (void)c;     Value s2_39607 = c[0]; 
return get(s2_39607, NM(176), SITE(45262));
}
// w 138003
Value f4642(Value x_39867, double ha_39857, double hb_39858, Value a2_39855, Value b_39856) { Globals& G = *now_; 
return ({ const Value t74210[] = {Value(ha_39857), Value(hb_39858), ({ const Value t74211[] = {Value(({ double t74212 = (num(x_39867) - num(a2_39855)); (t74212 / (num(b_39856) - num(a2_39855))); }))}; call(G.clamp4_264, undefined, t74211, uint32_t(1)); })}; call(G.mix3_265, undefined, t74210, uint32_t(3)); });
}
// function 138153
Value w4677(const Call& c) { (void)c;     Value v_40057 = c[0]; 
return element(v_40057, 1.0);
}
// function 138553
Value w4735(const Call& c) { (void)c;     Value s2_40406 = c[0]; 
return ({ Value t74918 = get(s2_40406, NM(129), SITE(46476)); add(t74918, get(s2_40406, NM(1084), SITE(46477))); });
}
// fr 139877
Value f4858(Value q2_41101, Value sc_40972) { 
return ({ const Value t76388 = sc_40972; ({ const Value t76389[] = {q2_41101, Value(0.8)}; invoke(t76388, NM(512), SITE(47451), t76389, uint32_t(2)); }); });
}
// lights2 140200
Value f4873(Value A3_41270, Value st6_41271) { Globals& G = *now_; 
Value q2_41272 = get(st6_41271, NM(457), SITE(47543)); Value w_41273 = get(A3_41270, NM(4), SITE(47544)); Value m3_41274 = get(w_41273, NM(457), SITE(47545));
if ((!truthy(q2_41272) || !truthy(m3_41274))) {
return undefined;
}
double X_41275 = (num(({ Value t76531 = get(m3_41274, NM(103), SITE(47546)); add(t76531, Value(G.TREE2_4620)); })) - 0.16); Value amber_41278 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41279 = ({ const Value t76532 = get(q2_41272, NM(500), SITE(47547)); truthy(t76532) ? t76532 : Value(0.0); }); bool foul_41280 = less(get(q2_41272, NM(1911), SITE(47548)), Value(0.0), 1);
Value mine7_41281 = ({ const Value t76533[] = {get(q2_41272, NM(1912), SITE(47549)), get(q2_41272, NM(1913), SITE(47550)), get(q2_41272, NM(1911), SITE(47551))}; call(G.beams2_4561, undefined, t76533, uint32_t(3)); }); Value theirs2_41282 = ({ const Value t76535 = get(q2_41272, NM(1914), SITE(47552)); !truthy(t76535) ? t76535 : ({ const Value t76534[] = {get(get(q2_41272, NM(1914), SITE(47553)), NM(1912), SITE(47554)), get(q2_41272, NM(1913), SITE(47555))}; call(G.beams2_4561, undefined, t76534, uint32_t(2)); }); }); Value E2_41283 = (truthy(get(q2_41272, NM(1914), SITE(47556))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41284 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76536(listed({listed({Value(0.145), mine7_41281}), listed({Value((-0.145)), theirs2_41282})})); t76536.next();) { const Value t76537 = listOf(t76536.now()); Value e_41291 = element(t76537, 0.0); Value l_41292 = element(t76537, 1.0);
if (truthy(l_41292)) {
{
if (truthy(get(l_41292, NM(1894), SITE(47557)))) {
(void)f4875(e_41291, 0.0, pale2_41284, A3_41270, X_41275);
}
if (truthy(get(l_41292, NM(1621), SITE(47558)))) {
(void)f4875(e_41291, 1.0, pale2_41284, A3_41270, X_41275);
}
}
}
}
{ double i_41293 = 1.0;
for (; (i_41293 < 4.0); (i_41293 = (i_41293 + 1.0))) {
if ((truthy(get(q2_41272, NM(1895), SITE(47559))) ? equal(n3_41279, Value(3.0)) : equal(n3_41279, Value(i_41293)))) {
for (Walk t76539(E2_41283); t76539.next();) { Value e_41294 = t76539.now();
(void)f4875(e_41294, (i_41293 + 1.0), amber_41278, A3_41270, X_41275);
}
}
} }
if (less(n3_41279, Value(4.0), 3)) {
{
if (truthy(theirs2_41282)) {
(void)f4875(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41270, X_41275);
}
if (!foul_41280) {
(void)f4875(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41270, X_41275);
}
}
}
if (truthy(get(mine7_41281, NM(159), SITE(47560)))) {
(void)f4875(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41270, X_41275);
}
return undefined;
}
Value w4873(const Call& c) { (void)c;  return Value(f4873(c[0], c[1])); }
// function 145043
Value w5195(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42570 = c.fn->held_()[0]; const Value E2_42555 = c.fn->held_()[1]; const Value wheelsF_42585 = c.fn->held_()[2]; const Value wheels2_42584 = c.fn->held_()[3]; const Value w_42568 = c.fn->held_()[4]; const Value skin4_42839 = c.fn->held_()[5]; const Value X__42838 = c.fn->held_()[6]; const Value big4_42558 = c.fn->held_()[7]; const Value feet4_42581 = c.fn->held_()[8]; const Value put7_42612 = c.fn->held_()[9]; const Value W9_42812 = c.fn->held_()[10]; const Value V5_42611 = c.fn->held_()[11]; const double kS_42572 = num(c.fn->held_()[12]); const double S44_42564 = num(c.fn->held_()[13]); const double sideY_42573 = num(c.fn->held_()[14]); const double TT_42566 = num(c.fn->held_()[15]);  Value a2_43131 = c[0]; 
bool rear2_43132 = ({ Value t79739 = get(a2_43131, NM(7), SITE(49479)); less(t79739, Value((num(len3_42570) / 2.0)), 0); }); Value pl_43133 = ({ const Value t79740[] = {get(E2_42555, NM(142), SITE(49480)), Value((num(get(a2_43131, NM(7), SITE(49481))) / num(len3_42570)))}; call(G.line6_4765, undefined, t79740, uint32_t(2)); }); bool out10_43134 = less(pl_43133, Value(0.8), 0); Value from4_43135 = (truthy(({ const bool t79741 = !rear2_43132; !t79741 ? Value(t79741) : lengthOf(wheelsF_42585, SITE(49482)); })) ? wheelsF_42585 : wheels2_42584); double near14_43136 = num(({ const Value t79742 = global(NM(14), SITE(49483)); ({ Arr* t79743 = array(1); spread(t79743, ({ const Value t79744 = from4_43135; ({ const Value t79745[] = {Value(function(w5196, "", 1, {a2_43131}, 2))}; invoke(t79744, NM(16), SITE(49484), t79745, uint32_t(1)); }); })); const Value t79743r = invoke(t79742, NM(134), SITE(49485), t79743->a, uint32_t(t79743->n)); keep(t79743); t79743r; }); })); Value all6_43137 = ({ const Value t79746 = from4_43135; ({ const Value t79747[] = {Value(function(w5197, "", 1, {a2_43131, Value(near14_43136)}, 2))}; invoke(t79746, NM(70), SITE(49486), t79747, uint32_t(1)); }); }); Value one11_43138 = ({ const Value t79750 = ({ const Value t79748 = all6_43137; ({ const Value t79749[] = {Value(function(w5198, "", 2, {}, 2)), null}; invoke(t79748, NM(132), SITE(49487), t79749, uint32_t(2)); }); }); truthy(t79750) ? t79750 : listed({Value(((num(w_42568) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79751((truthy(({ const bool t79752 = (out10_43134 && rear2_43132); !t79752 ? Value(t79752) : lengthOf(all6_43137, SITE(49488)); })) ? all6_43137 : listed({one11_43138}))); t79751.next();) { Value wr_43143 = t79751.now();
{
Value tyre4_43144 = element(wr_43143, 2.0); double o_43145 = ({ double t79756 = (({ double t79754 = ((num(w_42568) / 2.0) - 1.5); Jmin(t79754, num(({ Value t79753 = element(wr_43143, 0.0); add(t79753, Value((num(element(wr_43143, 2.0)) / 2.0))); }))); }) * num((out10_43134 ? Value(1.0) : pl_43133))); Jmax(t79756, (truthy(skin4_42839) ? (num(({ double t79755 = (num(get(a2_43131, NM(61), SITE(49489))) * 1.3); f5154(Value(t79755), get(a2_43131, NM(7), SITE(49490)), W9_42812, E2_42555, len3_42570); })) - 1.5) : 0.0)); }); Value r4_43146 = get(a2_43131, NM(61), SITE(49491)); double G23_43147 = (truthy(({ const Value t79757 = big4_42558; !truthy(t79757) ? t79757 : Value(out10_43134); })) ? 40.0 : 14.0);
(void)({ const Value t79758 = feet4_42581; ({ const Value t79759[] = {listed({Value((({ Value t79760 = get(a2_43131, NM(7), SITE(49492)); (num(t79760) - (num(len3_42570) / 2.0)); }) / 100.0)), Value(((o_43145 - (num(tyre4_43144) / 2.0)) / 100.0)), Value((num(tyre4_43144) / 100.0))})}; invoke(t79758, NM(2), SITE(49493), t79759, uint32_t(1)); }); });
for (Walk t79761(listed({Value(1.0), Value((-1.0))})); t79761.next();) { Value sx_43148 = t79761.now();
{ double e_43149 = 0.0;
for (; (e_43149 < G23_43147); (e_43149 = (e_43149 + 1.0))) {
{
double A3_43150 = (((e_43149 / G23_43147) * 2.0) * M_PI); double B14_43151 = ((((e_43149 + 1.0) / G23_43147) * 2.0) * M_PI); Value q2_43153 = listed({f5199(A3_43150, o_43145, sx_43148, r4_43146, a2_43131), f5199(B14_43151, o_43145, sx_43148, r4_43146, a2_43131), f5199(B14_43151, (o_43145 - num(tyre4_43144)), sx_43148, r4_43146, a2_43131), f5199(A3_43150, (o_43145 - num(tyre4_43144)), sx_43148, r4_43146, a2_43131)}); Value l_43155 = listed({listed({element(q2_43153, 0.0), f5200(A3_43150)}), listed({element(q2_43153, 1.0), f5200(B14_43151)}), listed({element(q2_43153, 2.0), f5200(B14_43151)}), listed({element(q2_43153, 0.0), f5200(A3_43150)}), listed({element(q2_43153, 2.0), f5200(B14_43151)}), listed({element(q2_43153, 3.0), f5200(A3_43150)})});
for (Walk t79763(l_43155); t79763.next();) { const Value t79764 = listOf(t79763.now()); Value p_43159 = element(t79764, 0.0); Value nn_43160 = element(t79764, 1.0);
(void)f5119(p_43159, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43160, V5_42611, len3_42570);
}
for (Walk t79765(listed({f5199(A3_43150, o_43145, sx_43148, r4_43146, a2_43131), f5199(B14_43151, o_43145, sx_43148, r4_43146, a2_43131), listed({Value((num(sx_43148) * o_43145)), r4_43146, get(a2_43131, NM(7), SITE(49494))})})); t79765.next();) { Value p_43161 = t79765.now();
(void)({ Value t79767 = ({ Value t79766 = element(p_43161, 2.0); f5117(t79766, element(p_43161, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); }); f5119(p_43161, t79767, Value(0.0), Value(0.0), listed({sx_43148, Value(0.0), Value(0.0)}), V5_42611, len3_42570); });
}
for (Walk t79768(listed({f5199(A3_43150, (o_43145 - num(tyre4_43144)), sx_43148, r4_43146, a2_43131), f5199(B14_43151, (o_43145 - num(tyre4_43144)), sx_43148, r4_43146, a2_43131), listed({Value((num(sx_43148) * (o_43145 - num(tyre4_43144)))), r4_43146, get(a2_43131, NM(7), SITE(49495))})})); t79768.next();) { Value p_43162 = t79768.now();
(void)({ Value t79769 = listed({Value(0.0), Value(0.0)}); f5119(p_43162, t79769, Value(4.0), Value(0.0), listed({Value((-num(sx_43148))), Value(0.0), Value(0.0)}), V5_42611, len3_42570); });
}
}
} }
}
}
}
return undefined;
}
// function 145250
Value w5233(const Call& c) { (void)c;   const Value m4_43440 = c.fn->held_()[0]; const Value rim4_43429 = c.fn->held_()[1]; const Value L5_43441 = c.fn->held_()[2]; const Value s2_43439 = c.fn->held_()[3];  const Value t79859 = listOf(c[0]); Value a2_43453 = element(t79859, 0.0); Value b_43454 = element(t79859, 1.0); 
return f5231(({ Arr* t79860 = array(2); spread(t79860, element(L5_43441, b_43454)); t79860->push(a2_43453); const Value t79860r = call(rim4_43429, undefined, t79860->a, uint32_t(t79860->n)); keep(t79860); t79860r; }), s2_43439);
}
// sheet 145304
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43543 = c.fn->held_()[0];  Value l_43544 = c[0]; Value k_43545 = c[1]; Value n3_43546 = c[2]; 
Value g_43547 = ({ const Value t79921[] = {n3_43546}; call(G.norm2_4766, undefined, t79921, uint32_t(1)); }); Value m3_43548 = ({ const Value t79922 = g_43547; ({ const Value t79923[] = {Value(function(w5253, "", 1, {}, 2))}; invoke(t79922, NM(16), SITE(49549), t79923, uint32_t(1)); }); }); Value l2_43549 = ({ const Value t79924 = l_43544; ({ const Value t79925[] = {Value(function(w5254, "", 1, {g_43547}, 2))}; invoke(t79924, NM(16), SITE(49550), t79925, uint32_t(1)); }); });
for (Walk t79926(f5249(l_43544)); t79926.next();) { const Value t79927 = listOf(t79926.now()); Value a2_43554 = element(t79927, 0.0); Value b_43555 = element(t79927, 1.0); Value e_43556 = element(t79927, 2.0);
(void)({ const Value t79928[] = {a2_43554, b_43555, e_43556, g_43547, g_43547, g_43547, k_43545}; call(F6_43543, undefined, t79928, uint32_t(7)); });
}
for (Walk t79929(f5249(l2_43549)); t79929.next();) { const Value t79930 = listOf(t79929.now()); Value a2_43557 = element(t79930, 0.0); Value b_43558 = element(t79930, 1.0); Value e_43559 = element(t79930, 2.0);
(void)({ const Value t79931[] = {a2_43557, b_43558, e_43559, m3_43548, m3_43548, m3_43548, k_43545}; call(F6_43543, undefined, t79931, uint32_t(7)); });
}
return undefined;
}
// lamps4 145353
Value f5264(Value l_43600, double dir_43601, Value V5_42611, Value len3_42570, Value E2_42555) { 
return ({ const Value t79968 = l_43600; ({ const Value t79969[] = {Value(function(w5265, "", 1, {Value(dir_43601), V5_42611, len3_42570, E2_42555}, 2))}; invoke(t79968, NM(16), SITE(49560), t79969, uint32_t(1)); }); });
}
// function 145357
Value w5267(const Call& c) { (void)c;     Value q2_43608 = c[0]; 
return Value(equal(get(q2_43608, NM(83), SITE(49573)), TX(144)));
}
// putBack 171774
Value f5552(Value c2_45755, Value kept17_45756, Box* FAULTS2_45670, Box* OWNED2_45727, Box* bodily_45728) { 
Value o_45757 = get(c2_45755, NM(584), SITE(52656)); Value box11_45758 = get(c2_45755, NM(2008), SITE(52657)); Value whine_45759 = ({ const Value t84109 = get(c2_45755, NM(2147), SITE(52658)); ({ const Value t84110[] = {Value(function(w5553, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0), o_45757, c2_45755}, 2))}; invoke(t84109, NM(70), SITE(52659), t84110, uint32_t(1)); }); });
for (Walk t84111(OWNED2_45727->v); t84111.next();) { Value f3_45762 = t84111.now();
if (({ Value t84112 = element(o_45757, f3_45762); !equal(t84112, ({ 0.0; undefined; })); })) {
(void)({ const Value t84113 = element(o_45757, f3_45762); put(c2_45755, f3_45762, t84113); t84113; });
} else {
(void)eraseAt(c2_45755, f3_45762);
}
}
(void)({ const Value t84120 = ({ Arr* t84114 = array(2); spread(t84114, ({ const Value t84115 = get(c2_45755, NM(2147), SITE(52660)); ({ const Value t84116[] = {bodily_45728->v}; invoke(t84115, NM(70), SITE(52661), t84116, uint32_t(1)); }); })); spread(t84114, (truthy(kept17_45756) ? ({ Arr* t84117 = array(2); spread(t84117, ({ const Value t84118 = get(o_45757, NM(2147), SITE(52662)); ({ const Value t84119[] = {Value(function(w5555, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45670), 0)}, 2))}; invoke(t84118, NM(70), SITE(52663), t84119, uint32_t(1)); }); })); spread(t84117, whine_45759); Value{t84117}; }) : get(o_45757, NM(2147), SITE(52664)))); Value{t84114}; }); set(c2_45755, NM(2147), t84120, SITE(52665)); t84120; });
if (truthy(kept17_45756)) {
(void)({ const Value t84121 = box11_45758; set(c2_45755, NM(2008), t84121, SITE(52666)); t84121; });
}
(void)({ const Value t84122 = get(o_45757, NM(2104), SITE(52667)); set(c2_45755, NM(2104), t84122, SITE(52668)); t84122; });
(void)eraseName(get(c2_45755, NM(815), SITE(52669)), NM(2070));
if (truthy(get(get(o_45757, NM(815), SITE(52670)), NM(2070), SITE(52671)))) {
(void)({ Value t84124 = get(c2_45755, NM(815), SITE(52674)); ({ const Value t84123 = get(get(o_45757, NM(815), SITE(52672)), NM(2070), SITE(52673)); set(t84124, NM(2070), t84123, SITE(52675)); t84123; }); });
}
(void)eraseName(c2_45755, NM(584));
(void)eraseName(c2_45755, NM(692));
(void)eraseName(c2_45755, NM(81));
(void)({ const Value t84125 = null; set(c2_45755, NM(2148), t84125, SITE(52676)); t84125; });
return undefined;
}
// luck 172092
Value f5573(Value n3_45818, Box* die2_45686, Value s2_45812, Value now5_45813) { 
return ({ const Value t84354[] = {({ const Value t84355 = get(s2_45812, NM(516), SITE(52957)); truthy(t84355) ? t84355 : Value(1.0); }), now5_45813, n3_45818}; call(die2_45686->v, undefined, t84354, uint32_t(3)); });
}
// function 172009
Value w5654(const Call& c) { (void)c;     Value n3_46044 = c[0]; Value x_46045 = c[1]; 
return add(n3_46044, get(x_46045, NM(2188), SITE(53549)));
}
// function 173600
Value w5762(const Call& c) { (void)c;   const Value D11_46228 = c.fn->held_()[0]; const Value s2_46402 = c.fn->held_()[1];  Value v_46406 = c[0]; 
return ({ const Value t85760 = D11_46228; ({ const Value t85761[] = {s2_46402, v_46406}; invoke(t85760, NM(2273), SITE(54342), t85761, uint32_t(2)); }); });
}
// eventInfo 175568
Value f5873(Value s2_46812, Value key7_46813) { Globals& G = *now_; 
const Value t87050 = listOf(({ const Value t87048 = key7_46813; ({ const Value t87049[] = {TX(115)}; invoke(t87048, NM(20), SITE(55443), t87049, uint32_t(1)); }); })); Value k_46814 = element(t87050, 0.0); Value x_46815 = element(t87050, 1.0); Value q2_46816 = made(SHAPE(944), {key7_46813, k_46814});
if (equal(k_46814, TX(3554))) {
return ({ Obj* t87051 = object(8); copyInto(t87051, q2_46816); t87051->put(NM(91), (equal(x_46815, TX(3561)) ? TX(3559) : TX(3560))); t87051->put(NM(502), TX(3237)); t87051->put(NM(2249), Value(G.FRIDAY_5814)); t87051->put(NM(1458), Value(2.0)); t87051->put(NM(2340), Value(6.0)); t87051->put(NM(1177), Value(0.0)); t87051->put(NM(39), (equal(x_46815, TX(3561)) ? TX(3562) : TX(3563))); Value{t87051}; });
}
if (equal(k_46814, TX(985))) {
{
Value c2_46817 = element(G.CLASSES_5803, x_46815);
return ({ Obj* t87052 = object(15); copyInto(t87052, q2_46816); t87052->put(NM(2310), x_46815); t87052->put(NM(91), glue({TX(3564), Value((num(get(s2_46812, NM(2136), SITE(55444))) / 2.0)), TX(2835), get(c2_46817, NM(91), SITE(55445))})); t87052->put(NM(502), TX(3236)); t87052->put(NM(2249), get(c2_46817, NM(2249), SITE(55446))); t87052->put(NM(2341), get(c2_46817, NM(2341), SITE(55447))); t87052->put(NM(2248), get(c2_46817, NM(2248), SITE(55448))); t87052->put(NM(1458), Value(2.0)); t87052->put(NM(2340), Value(1.0)); t87052->put(NM(1177), Value(4.0)); t87052->put(NM(2305), Value(true)); t87052->put(NM(319), get(c2_46817, NM(319), SITE(55449))); t87052->put(NM(320), get(c2_46817, NM(320), SITE(55450))); t87052->put(NM(145), get(c2_46817, NM(145), SITE(55451))); t87052->put(NM(39), glue({TX(3565), (less(get(c2_46817, NM(319), SITE(55453)), Value(8.0), 0) ? TX(2) : add(({ const Value t87053[] = {get(c2_46817, NM(319), SITE(55452))}; call(G.sec5_5758, undefined, t87053, uint32_t(1)); }), TX(3566))), (less(get(c2_46817, NM(320), SITE(55456)), Value(25.0), 0) ? add(({ Value t87055 = add((less(get(c2_46817, NM(319), SITE(55454)), Value(8.0), 0) ? TX(18) : TX(3567)), TX(3568)); add(t87055, ({ const Value t87054[] = {get(c2_46817, NM(320), SITE(55455))}; call(G.sec5_5758, undefined, t87054, uint32_t(1)); })); }), TX(2838)) : TX(2)), TX(2884)})); Value{t87052}; });
}
}
if (equal(k_46814, TX(3492))) {
{
Value g_46818 = element(G.GROUPS2_5805, x_46815);
return ({ Obj* t87056 = object(13); copyInto(t87056, q2_46816); t87056->put(NM(2342), x_46815); t87056->put(NM(91), glue({TX(3569), get(g_46818, NM(91), SITE(55457))})); t87056->put(NM(502), TX(3236)); t87056->put(NM(2249), get(g_46818, NM(2249), SITE(55458))); t87056->put(NM(2248), get(g_46818, NM(2248), SITE(55459))); t87056->put(NM(1458), Value(2.0)); t87056->put(NM(2340), Value(1.0)); t87056->put(NM(1177), Value(3.0)); t87056->put(NM(1516), get(g_46818, NM(1516), SITE(55460))); t87056->put(NM(1895), Value(true)); t87056->put(NM(145), get(g_46818, NM(145), SITE(55461))); t87056->put(NM(39), (equal(x_46815, TX(3575)) ? TX(3570) : glue({TX(3571), (equal(x_46815, TX(189)) ? TX(3572) : TX(3573)), TX(3574), ({ const Value t87057[] = {Value((num(({ const Value t87058 = global(NM(14), SITE(55462)); ({ Arr* t87059 = array(1); spread(t87059, ({ const Value t87060 = get(g_46818, NM(1516), SITE(55463)); ({ const Value t87061[] = {Value(function(w5874, "", 1, {}, 2))}; invoke(t87060, NM(16), SITE(55464), t87061, uint32_t(1)); }); })); const Value t87059r = invoke(t87058, NM(134), SITE(55465), t87059->a, uint32_t(t87059->n)); keep(t87059); t87059r; }); })) * 0.985))}; call(G.sec5_5758, undefined, t87057, uint32_t(1)); }), TX(2940)}))); Value{t87056}; });
}
}
if (equal(k_46814, TX(609))) {
return ({ Obj* t87062 = object(15); copyInto(t87062, q2_46816); t87062->put(NM(83), TX(3357)); t87062->put(NM(1903), TX(609)); t87062->put(NM(611), TX(2606)); t87062->put(NM(91), element(get(G.SAY3_4396, NM(2343), SITE(55466)), 0.0)); t87062->put(NM(502), TX(3237)); t87062->put(NM(2249), Value(40.0)); t87062->put(NM(2248), listed({Value(500.0), Value(180.0), Value(70.0)})); t87062->put(NM(1458), Value(5.0)); t87062->put(NM(2340), Value(0.0)); t87062->put(NM(1177), Value(3.0)); t87062->put(NM(2305), Value(true)); t87062->put(NM(1445), Value(true)); t87062->put(NM(145), Value(2.0)); t87062->put(NM(39), TX(3576)); Value{t87062}; });
}
if (equal(k_46814, TX(3553))) {
return ({ Obj* t87063 = object(13); copyInto(t87063, q2_46816); t87063->put(NM(83), TX(3357)); t87063->put(NM(91), TX(3577)); t87063->put(NM(502), TX(3236)); t87063->put(NM(2249), Value(25.0)); t87063->put(NM(2248), listed({Value(200.0), Value(50.0), Value(0.0)})); t87063->put(NM(1458), Value(0.0)); t87063->put(NM(2340), Value(1.0)); t87063->put(NM(1177), Value(2.0)); t87063->put(NM(2305), Value(true)); t87063->put(NM(211), Value(true)); t87063->put(NM(145), Value(3.0)); t87063->put(NM(39), TX(3578)); Value{t87063}; });
}
if (equal(k_46814, TX(3357))) {
return ({ Obj* t87064 = object(12); copyInto(t87064, q2_46816); t87064->put(NM(91), TX(3579)); t87064->put(NM(502), TX(3236)); t87064->put(NM(2249), Value(50.0)); t87064->put(NM(2248), listed({Value(1000.0), Value(350.0), Value(140.0)})); t87064->put(NM(1458), Value(0.0)); t87064->put(NM(2340), Value(0.0)); t87064->put(NM(1177), Value(3.0)); t87064->put(NM(2305), Value(true)); t87064->put(NM(1445), Value(true)); t87064->put(NM(145), Value(5.0)); t87064->put(NM(39), TX(3580)); Value{t87064}; });
}
if (truthy(({ const bool t87065 = equal(k_46814, TX(3581)); !t87065 ? Value(t87065) : x_46815; }))) {
return ({ Obj* t87066 = object(14); copyInto(t87066, q2_46816); t87066->put(NM(91), TX(3582)); t87066->put(NM(502), TX(3236)); t87066->put(NM(2249), Value(600.0)); t87066->put(NM(2341), Value(150.0)); t87066->put(NM(2248), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t87066->put(NM(1458), Value(2.0)); t87066->put(NM(2340), Value(1.0)); t87066->put(NM(1177), Value(6.0)); t87066->put(NM(2305), Value(true)); t87066->put(NM(1567), Value(0.62)); t87066->put(NM(145), Value(25.0)); t87066->put(NM(2270), Value(200.0)); t87066->put(NM(39), TX(3583)); Value{t87066}; });
}
if (equal(k_46814, TX(3581))) {
return ({ Obj* t87067 = object(14); copyInto(t87067, q2_46816); t87067->put(NM(91), TX(3584)); t87067->put(NM(502), TX(3236)); t87067->put(NM(2249), Value(250.0)); t87067->put(NM(2341), Value(75.0)); t87067->put(NM(2248), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t87067->put(NM(1458), Value(2.0)); t87067->put(NM(2340), Value(1.0)); t87067->put(NM(1177), Value(5.0)); t87067->put(NM(2305), Value(true)); t87067->put(NM(1567), Value(0.8)); t87067->put(NM(145), Value(12.0)); t87067->put(NM(2270), Value(120.0)); t87067->put(NM(39), TX(3585)); Value{t87067}; });
}
if (equal(k_46814, TX(2647))) {
{
Value w_46820 = (equal(x_46815, TX(600)) ? G.VILLAGE_5902 : ({ Value t87069; t87069 = ({ const Value t87070 = element(G.LAND2_5901, x_46815); if (t87070.none()) goto L87068; get(t87070, NM(1580), SITE(55467)); }); L87068: t87069; }));
return ({ const Value t87084 = w_46820; !truthy(t87084) ? t87084 : ({ Obj* t87071 = object(18); copyInto(t87071, q2_46816); t87071->put(NM(83), TX(3581)); t87071->put(NM(1580), ({ const Value t87072 = get(w_46820, NM(104), SITE(55468)); truthy(t87072) ? t87072 : x_46815; })); t87071->put(NM(1903), ({ const Value t87073 = get(w_46820, NM(1903), SITE(55469)); truthy(t87073) ? t87073 : TX(2); })); t87071->put(NM(611), ({ const Value t87074 = get(w_46820, NM(611), SITE(55470)); truthy(t87074) ? t87074 : TX(2); })); t87071->put(NM(91), get(w_46820, NM(91), SITE(55471))); t87071->put(NM(502), TX(3236)); t87071->put(NM(2249), get(w_46820, NM(2249), SITE(55472))); t87071->put(NM(2248), ({ const Value t87076 = ({ Arr* t87075 = array(2); spread(t87075, get(w_46820, NM(2248), SITE(55473))); t87075->push(Value(0.0)); Value{t87075}; }); ({ const Value t87077[] = {Value(0.0), Value(5.0)}; invoke(t87076, NM(74), SITE(55474), t87077, uint32_t(2)); }); })); t87071->put(NM(1458), get(w_46820, NM(1458), SITE(55475))); t87071->put(NM(2340), Value(1.0)); t87071->put(NM(1177), Value(4.0)); t87071->put(NM(2305), Value(true)); t87071->put(NM(1567), Value(0.95)); t87071->put(NM(145), Value(8.0)); t87071->put(NM(1628), get(w_46820, NM(1628), SITE(55476))); t87071->put(NM(2270), ({ const Value t87078[] = {Value((80.0 + (num(get(w_46820, NM(1628), SITE(55477))) * 0.45)))}; call(G.round52_5757, undefined, t87078, uint32_t(1)); })); t87071->put(NM(39), glue({get(w_46820, NM(39), SITE(55478)), TX(67), (truthy(get(w_46820, NM(104), SITE(55487))) ? glue({TX(3586), get(w_46820, NM(1628), SITE(55479)), TX(2039)}) : (equal(x_46815, G.here_5928) ? glue({get(w_46820, NM(1628), SITE(55480)), TX(3587)}) : (truthy(({ const Value t87083 = ({ const Value t87079 = listed({TX(49), TX(56)}); ({ const Value t87080[] = {x_46815}; invoke(t87079, NM(443), SITE(55485), t87080, uint32_t(1)); }); }); !truthy(t87083) ? t87083 : ({ const Value t87081 = listed({TX(49), TX(56)}); ({ const Value t87082[] = {G.here_5928}; invoke(t87081, NM(443), SITE(55486), t87082, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5901, x_46815), NM(91), SITE(55481)), TX(2835), get(w_46820, NM(1628), SITE(55482)), TX(3587)}) : glue({get(element(G.LAND2_5901, x_46815), NM(91), SITE(55483)), TX(3588), get(w_46820, NM(1628), SITE(55484)), TX(2039)})))), TX(2884)})); Value{t87071}; }); });
}
}
if (equal(k_46814, TX(3552))) {
return ({ Obj* t87085 = object(9); copyInto(t87085, q2_46816); t87085->put(NM(91), TX(3589)); t87085->put(NM(502), TX(3236)); t87085->put(NM(2249), Value(150.0)); t87085->put(NM(1458), Value(num(x_46815))); t87085->put(NM(2340), Value(0.0)); t87085->put(NM(1177), Value(0.0)); t87085->put(NM(293), Value(2.0)); t87085->put(NM(39), glue({TX(3590), ({ Value t87086 = listed({TX(2), TX(2), TX(2), TX(3591), TX(3592)}); element(t87086, num(x_46815)); }), TX(3593)})); Value{t87085}; });
}
if (equal(k_46814, TX(771))) {
return ({ Obj* t87087 = object(12); copyInto(t87087, q2_46816); t87087->put(NM(91), (truthy(({ const Value t87093 = ({ const Value t87088 = G.GROUPC_5971; ({ const Value t87089[] = {Value(num(x_46815))}; invoke(t87088, NM(443), SITE(55488), t87089, uint32_t(1)); }); }); !truthy(t87093) ? t87093 : ({ const Value t87090 = G.GROUPC_5971; ({ const Value t87091[] = {({ const Value t87092[] = {Value(num(x_46815))}; call(G.foeOf_5972, undefined, t87092, uint32_t(1)); })}; invoke(t87090, NM(443), SITE(55489), t87091, uint32_t(1)); }); }); })) ? TX(3594) : TX(3595))); t87087->put(NM(502), TX(3236)); t87087->put(NM(2249), Value(0.0)); t87087->put(NM(1458), Value(2.0)); t87087->put(NM(2340), Value(1.0)); t87087->put(NM(1177), Value(1.0)); t87087->put(NM(1895), Value(true)); t87087->put(NM(1128), Value(num(x_46815))); t87087->put(NM(2248), listed({Value(2000.0), Value(1000.0)})); t87087->put(NM(145), Value(8.0)); t87087->put(NM(39), glue({TX(3596), ({ const Value t87094[] = {Value(num(x_46815))}; call(G.carName_5773, undefined, t87094, uint32_t(1)); }), TX(3597), ({ const Value t87095[] = {({ const Value t87096[] = {Value(num(x_46815))}; call(G.foeOf_5972, undefined, t87096, uint32_t(1)); })}; call(G.carName_5773, undefined, t87095, uint32_t(1)); }), TX(3598)})); Value{t87087}; });
}
if (equal(k_46814, TX(3555))) {
{
Value g_46821 = ({ Value t87097 = get(s2_46812, NM(2166), SITE(55490)); element(t87097, num(x_46815)); });
if (!truthy(g_46821)) {
return null;
}
return ({ Obj* t87098 = object(10); copyInto(t87098, q2_46816); t87098->put(NM(91), glue({TX(3599), get(({ Value t87099 = G.RIVALS_5820; element(t87099, get(g_46821, NM(1914), SITE(55491))); }), NM(126), SITE(55492))})); t87098->put(NM(502), TX(3237)); t87098->put(NM(2249), Value(0.0)); t87098->put(NM(1458), get(g_46821, NM(1458), SITE(55493))); t87098->put(NM(2340), Value(0.0)); t87098->put(NM(1177), Value(1.0)); t87098->put(NM(127), g_46821); t87098->put(NM(1895), Value(true)); t87098->put(NM(39), (truthy(get(g_46821, NM(1042), SITE(55495))) ? TX(3600) : glue({({ const Value t87100[] = {get(g_46821, NM(2319), SITE(55494))}; call(G.money_5756, undefined, t87100, uint32_t(1)); }), TX(3601)}))); Value{t87098}; });
}
}
return null;
}
// function 176284
Value w5937(const Call& c) { (void)c;     Value x_47069 = c[0]; 
return ({ const Value t88347 = regex(TX(3816), ""); ({ const Value t88348[] = {x_47069}; invoke(t88347, NM(72), SITE(56846), t88348, uint32_t(1)); }); });
}
// function 178296
Value w6107(const Call& c) { (void)c;   const Value P15_47622 = c.fn->held_()[0];  Value p2_47638 = c[0]; 
return ({ const Value t89930 = p2_47638; ({ const Value t89931[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47622, NM(81), SITE(58095)), NM(813), SITE(58096)), NM(4), SITE(58097)), Value(0.1)), Value(0.05), TX(4218)}; invoke(t89930, NM(61), SITE(58098), t89931, uint32_t(5)); }); });
}
// at 178698
Value w6153(const Call& c) { (void)c;   const Value at19_47779 = c.fn->held_()[0]; const Value a2_47777 = c.fn->held_()[1]; const Value c2_47763 = c.fn->held_()[2]; const double T1_47778 = num(c.fn->held_()[3]); const Value y02_47773 = c.fn->held_()[4]; const double y12_47774 = num(c.fn->held_()[5]); const bool swap4_47769 = truthy(c.fn->held_()[6]); const Value X_47772 = c.fn->held_()[7]; const double end2_47775 = num(c.fn->held_()[8]); const double mx_47776 = num(c.fn->held_()[9]); const Value up6_47771 = c.fn->held_()[10]; const Value i1_47767 = c.fn->held_()[11]; const Value i2_47768 = c.fn->held_()[12];  Value t_47795 = c[0]; 
if (less(t_47795, Value(8.7), 0)) {
return f6146(t_47795, T1_47778, y02_47773, y12_47774, swap4_47769, X_47772, end2_47775, c2_47763, mx_47776, up6_47771, i1_47767, i2_47768);
}
Value q2_47796 = ({ const Value t90217 = a2_47777; ({ const Value t90218[] = {t_47795}; invoke(t90217, NM(81), SITE(58260), t90218, uint32_t(1)); }); });
for (Walk t90219(get(q2_47796, NM(2426), SITE(58261))); t90219.next();) { Value m3_47797 = t90219.now();
if (equal(get(m3_47797, NM(425), SITE(58262)), TX(3155))) {
(void)({ const Value t90220 = get(c2_47763, NM(425), SITE(58263)); set(m3_47797, NM(425), t90220, SITE(58264)); t90220; });
}
}
return q2_47796;
}
// function 180714
Value w6296(const Call& c) { (void)c;   const Value H7_48266 = c.fn->held_()[0]; Box* n3_48316 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48317 = c[0]; 
return ({ const Value t91808 = p2_48317; ({ const Value t91809[] = {Value(0.065), Value(0.0), Value(function(w6297, "", 1, {H7_48266, Value(reinterpret_cast<uint64_t>(n3_48316), 0)}, 2))}; invoke(t91808, NM(638), SITE(59088), t91809, uint32_t(3)); }); });
}
// function 180729
Value w6302(const Call& c) { (void)c;     Value p2_48323 = c[0]; 
return ({ const Value t91828 = listed({listed({TX(4559), TX(1903)}), listed({TX(4560), TX(4148)}), listed({TX(4561), TX(1832)})}); ({ const Value t91829[] = {Value(function(w6303, "", 2, {p2_48323}, 2))}; invoke(t91828, NM(21), SITE(59097), t91829, uint32_t(1)); }); });
}
// function 180865
Value w6334(const Call& c) { (void)c;     Value p2_48375 = c[0]; 
(void)({ const Value t92039 = p2_48375; ({ const Value t92040[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4594), Value(1.0), Value(0.004)}; invoke(t92039, NM(61), SITE(59200), t92040, uint32_t(7)); }); });
(void)({ const Value t92041 = p2_48375; ({ const Value t92042[] = {TX(4618), Value(0.15), Value(0.125), Value(0.05), TX(4135)}; invoke(t92041, NM(174), SITE(59201), t92042, uint32_t(5)); }); });
(void)({ const Value t92043 = p2_48375; ({ const Value t92044[] = {TX(4619), Value(0.15), Value(0.07), Value(0.04), TX(4135)}; invoke(t92043, NM(174), SITE(59202), t92044, uint32_t(5)); }); });
(void)({ const Value t92045 = p2_48375; ({ const Value t92046[] = {TX(4620), Value(0.15), Value(0.02), Value(0.046), TX(4219)}; invoke(t92045, NM(174), SITE(59203), t92046, uint32_t(5)); }); });
return undefined;
}
// function 181880
Value w6376(const Call& c) { (void)c;     Value p2_48512 = c[0]; 
(void)({ const Value t92412 = p2_48512; ({ const Value t92413[] = {TX(4675), TX(4666)}; invoke(t92412, NM(473), SITE(59391), t92413, uint32_t(2)); }); });
return undefined;
}
// function 182319
Value w6507(const Call& c) { (void)c;   const bool second4_48887 = truthy(c.fn->held_()[0]); const Value lx2_48891 = c.fn->held_()[1]; const Value t_48886 = c.fn->held_()[2]; const Value up6_48892 = c.fn->held_()[3]; const double s2_48888 = num(c.fn->held_()[4]); const Value P15_48876 = c.fn->held_()[5]; const Value wheels2_48890 = c.fn->held_()[6];  Value p_48902 = c[0]; 
if (second4_48887) {
(void)({ const Value t93100 = p_48902; ({ const Value t93101[] = {lx2_48891, Value(0.0), Value(function(w6508, "", 1, {t_48886, up6_48892, Value(s2_48888)}, 2))}; invoke(t93100, NM(638), SITE(59875), t93101, uint32_t(3)); }); });
}
(void)({ const Value t93102 = p_48902; ({ const Value t93103[] = {Value((num(get(P15_48876, NM(186), SITE(59876))) - 2.0)), Value(0.1), Value(function(w6509, "", 1, {}, 2))}; invoke(t93102, NM(638), SITE(59877), t93103, uint32_t(3)); }); });
for (Walk t93104(wheels2_48890); t93104.next();) { const Value t93105 = listOf(t93104.now()); Value x_48905 = element(t93105, 0.0); Value n3_48906 = element(t93105, 1.0);
(void)({ const Value t93106 = p_48902; ({ const Value t93107[] = {x_48905, Value(0.28), Value(function(w6510, "", 1, {}, 2)), Value(((-num(x_48905)) / 0.28))}; invoke(t93106, NM(638), SITE(59878), t93107, uint32_t(4)); }); });
}
{ Value a2_48908 = get(P15_48876, NM(12), SITE(59879));
for (; ({ Value t93109 = a2_48908; less(t93109, get(P15_48876, NM(526), SITE(59880)), 0); }); (void)(a2_48908 = add(a2_48908, Value(0.11)))) {
(void)({ const Value t93110 = p_48902; ({ const Value t93111[] = {listed({listed({a2_48908, Value((-0.06))}), listed({({ Value t93112 = a2_48908; add(t93112, Value((0.03 * std::sin((num(a2_48908) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48908) * 17.0))))))})}), TX(4744), Value(0.014)}; invoke(t93110, NM(117), SITE(59881), t93111, uint32_t(3)); }); });
} }
return undefined;
}
// paint3 182472
Value f6534(Value c2_48994) { 
Value old3_48995 = ({ const Value t93322 = get(c2_48994, NM(123), SITE(60024)); !t93322.none() ? t93322 : Value(0.0); }); Value wild3_48996 = ({ const bool t93325 = equal(Value(kindOf(get(c2_48994, NM(1232), SITE(60025)))), TX(495)); !t93325 ? Value(t93325) : ({ const Value t93323 = get(c2_48994, NM(1232), SITE(60026)); ({ const Value t93324[] = {TX(4768)}; invoke(t93323, NM(201), SITE(60027), t93324, uint32_t(1)); }); }); });
return ((equal(get(c2_48994, NM(425), SITE(60028)), TX(3159)) && !truthy(wild3_48996)) ? f6535(c2_48994, old3_48995) : f6543(c2_48994, old3_48995, wild3_48996));
}
// engineOut 182773
Value f6596(Value c2_49266) { Globals& G = *now_; 
const Value t93807 = c2_49266; needObject(t93807); Value G23_49267 = get(t93807, NM(678), SITE(60299));
if (truthy(({ const Value t93808 = get(G23_49267, NM(1934), SITE(60300)); !truthy(t93808) ? t93808 : Value(!equal(get(G23_49267, NM(83), SITE(60301)), TX(770))); }))) {
return f6599(c2_49266, TX(1567));
}
double y02_49268 = (equal(get(G23_49267, NM(83), SITE(60302)), TX(770)) ? 0.7 : 0.24); Value clear2_49269 = add(get(G23_49267, NM(2419), SITE(60303)), Value(0.12)); const Value t93810 = ({ const Value t93809[] = {G23_49267}; call(G.arch3_6309, undefined, t93809, uint32_t(1)); }); needObject(t93810); Value d_49270 = get(t93810, NM(473), SITE(60304)); Value i_49271 = get(G23_49267, NM(532), SITE(60305));
return made(SHAPE(1005), {TX(1567), listed({({ Value t93811 = get(G23_49267, NM(2149), SITE(60306)); add(t93811, Value((num(d_49270) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49266, NM(425), SITE(60307)), TX(1567)})}), ({ Arr* t93812 = array(3); t93812->push(listed({Value(0.3), TX(4816), Value((-4.0))})); spread(t93812, ({ const Value t93813[] = {({ const Value t93814[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6079, undefined, t93814, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t93813, uint32_t(2)); })); t93812->push(listed({Value(2.97), TX(4249), Value(0.0), Value(0.5), Value(4.24)})); Value{t93812}; }), Value(function(w6597, "at", 1, {Value(y02_49268), clear2_49269, c2_49266, G23_49267, d_49270, i_49271}, 0))});
}
Value w6596(const Call& c) { (void)c;  return Value(f6596(c[0])); }
// function 182831
Value w6612(const Call& c) { (void)c;   const Value t_49328 = c.fn->held_()[0]; const double X_49324 = num(c.fn->held_()[1]); const Value y_49332 = c.fn->held_()[2]; const Value down5_49329 = c.fn->held_()[3]; const Value HITS_49327 = c.fn->held_()[4]; const double F6_49323 = num(c.fn->held_()[5]);  Value p_49333 = c[0]; 
if (less(t_49328, Value(1.7), 0)) {
(void)({ const Value t93908 = p_49333; ({ const Value t93909[] = {Value((X_49324 + 0.1)), y_49332, Value(function(w6613, "", 1, {}, 2)), Value((less(t_49328, Value(0.75), 1) ? ((-0.12) * num(down5_49329)) : ({ double t93914 = (0.035 * std::sin(((num(t_49328) - 0.16) * 60.0))); (t93914 * num(({ const Value t93910 = global(NM(14), SITE(60352)); ({ Arr* t93911 = array(1); spread(t93911, ({ const Value t93912 = HITS_49327; ({ const Value t93913[] = {Value(function(w6614, "", 1, {t_49328}, 2))}; invoke(t93912, NM(16), SITE(60353), t93913, uint32_t(1)); }); })); const Value t93911r = invoke(t93910, NM(130), SITE(60354), t93911->a, uint32_t(t93911->n)); keep(t93911); t93911r; }); }))); })))}; invoke(t93908, NM(638), SITE(60355), t93909, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93915 = p_49333; ({ const Value t93916[] = {Value((X_49324 + 0.1)), Value((F6_49323 + 0.02)), Value(function(w6615, "", 1, {}, 2)), Value((-0.12))}; invoke(t93915, NM(638), SITE(60356), t93916, uint32_t(4)); }); });
(void)({ const Value t93917 = p_49333; ({ const Value t93918[] = {Value((X_49324 + 0.1)), y_49332, Value(function(w6616, "", 1, {}, 2))}; invoke(t93917, NM(638), SITE(60357), t93918, uint32_t(3)); }); });
}
}
return undefined;
}
// function 343
Value w6984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t98292 = self; invoke(t98292, NM(1961), SITE(64564), nullptr, uint32_t(0)); });
}
// few 723
Value w7032(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98677 = ({ const Value t98674 = ({ const bool t98672 = (equal(get(G.HUD_71, NM(474), SITE(64977)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64978)), Value(2.0))); !t98672 ? Value(t98672) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98674) ? t98674 : ({ const Value t98673 = get(G.upright_67, NM(2579), SITE(64979)); truthy(t98673) ? t98673 : get(G.low_68, NM(2579), SITE(64980)); }); }); !truthy(t98677) ? t98677 : Value(!truthy(({ const Value t98675 = get(get(global(NM(5), SITE(64981)), NM(6), SITE(64982)), NM(18), SITE(64983)); ({ const Value t98676[] = {TX(5117)}; invoke(t98675, NM(2097), SITE(64984), t98676, uint32_t(1)); }); }))); });
}
// value 901
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50973 = c[0]; Value t_50974 = c[1]; Value calm2_50975 = c[2]; 
const Value t98955 = listOf(c2_50973); Value k_50976 = element(t98955, 0.0); Value name_50977 = element(t98955, 1.0); Value unit5_50978 = element(t98955, 2.0); Value dec_50979 = element(t98955, 3.0); Value top3_50980 = element(t98955, 4.0); Value t98956 = element(t98955, 5.0); if (t98956.undef()) t98956 = Value(0.0); Value warn_50981 = t98956; Value t98957 = element(t98955, 6.0); if (t98957.undef()) t98957 = Value(0.0); Value alarm_50982 = t98957; Value t98958 = element(t98955, 7.0); if (t98958.undef()) t98958 = Value(0.0); Value low__50983 = t98958; Value t98959 = element(t98955, 8.0); if (t98959.undef()) t98959 = Value(1.0); Value mul3_50984 = t98959; Value t98960 = element(t98955, 9.0); if (t98960.undef()) t98960 = Value(0.0); Value plus2_50985 = t98960; Value v_50986 = add(Value((num(({ const Value t98961 = element(t_50974, k_50976); !t98961.none() ? t98961 : Value(0.0); })) * num(mul3_50984))), plus2_50985); Value q2_50987 = ({ const Value t98962[] = {k_50976, v_50986, warn_50981, alarm_50982}; call(G.worry_119, undefined, t98962, uint32_t(4)); }); Value a2_50988 = ({ const Value t98963[] = {top3_50980, dec_50979}; call(G.fix_32, undefined, t98963, uint32_t(2)); }); Value b_50989 = ({ const Value t98964[] = {low__50983, dec_50979}; call(G.fix_32, undefined, t98964, uint32_t(2)); });
return listed({name_50977, ({ const Value t98965[] = {({ const Value t98966 = calm2_50975; ({ const Value t98967[] = {k_50976, v_50986, Value((num(top3_50980) - num(low__50983))), dec_50979}; invoke(t98966, NM(81), SITE(65166), t98967, uint32_t(4)); }); }), dec_50979}; call(G.fix_32, undefined, t98965, uint32_t(2)); }), unit5_50978, ((equal(k_50976, TX(5415)) && less(element(t_50974, k_50976), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(65167)) : (equal(q2_50987, get(G.C_30, NM(211), SITE(65169))) ? get(G.C_30, NM(39), SITE(65168)) : q2_50987)), (({ Value t98968 = lengthOf(b_50989, SITE(65170)); less(t98968, lengthOf(a2_50988, SITE(65171)), 1); }) ? b_50989 : a2_50988)});
}
// function 2322
Value w7230(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51874 = c.fn->held_()[0]; const Value N8_51879 = c.fn->held_()[1];  Value f3_51883 = c[0]; Value i_51884 = c[1]; 
return ({ const Value t101108 = p_51874; ({ const Value t101109[] = {element(element(get(self, NM(1262), SITE(66759)), i_51884), 0.0), element(element(get(self, NM(1262), SITE(66760)), i_51884), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51883, N8_51879}; invoke(t101108, NM(2753), SITE(66761), t101109, uint32_t(7)); }); });
}
// function 2588
Value w7254(const Call& c) { (void)c;   const Value clamp67_51412 = c.fn->held_()[0]; const Value p_52049 = c.fn->held_()[1];  const Value t101505 = listOf(c[0]); Value x_52055 = element(t101505, 0.0); Value f3_52056 = element(t101505, 1.0); Value bad_52057 = element(t101505, 2.0); 
double h4_52058 = (72.0 * num(({ const Value t101506[] = {f3_52056}; call(clamp67_51412, undefined, t101506, uint32_t(1)); })));
(void)({ const Value t101507 = p_52049; ({ const Value t101508[] = {Value((num(x_52055) - 4.0)), Value((49.0 - h4_52058)), Value(8.0), Value(h4_52058), (truthy(bad_52057) ? TX(5729) : TX(5884))}; invoke(t101507, NM(120), SITE(67000), t101508, uint32_t(5)); }); });
return undefined;
}
// function 3233
Value w7308(const Call& c) { (void)c;   const Value p_52454 = c.fn->held_()[0];  const Value t102515 = listOf(c[0]); Value c2_52465 = element(t102515, 0.0); Value on14_52466 = element(t102515, 1.0); Value i_52467 = c[1]; 
return ({ const Value t102516 = p_52454; ({ const Value t102517[] = {Value(((-20.0) + (num(i_52467) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52466) ? c2_52465 : TX(5539))}; invoke(t102516, NM(488), SITE(67573), t102517, uint32_t(6)); }); });
}
// live 5273
Value w7476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53411 = c[0]; Value S44_53412 = c[1]; Value D11_53413 = c[2]; Value v_53414 = c[3]; 
{ double i_53415 = 0.0;
for (; (i_53415 < 9.0); (i_53415 = (i_53415 + 1.0))) {
{
Value c2_53416 = ((i_53415 < 3.0) ? TX(6255) : ((i_53415 < 6.0) ? TX(6256) : TX(6257))); Value on14_53417 = ({ const bool t104554 = ({ Value t104553 = get(v_53414, NM(204), SITE(68871)); less(t104553, Value(((i_53415 + 0.5) / 9.0)), 1); }); t104554 ? Value(t104554) : get(v_53414, NM(224), SITE(68872)); });
(void)({ const Value t104555 = p_53411; ({ const Value t104556[] = {Value(((-72.0) + (i_53415 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53417) ? c2_53416 : TX(6258))}; invoke(t104555, NM(349), SITE(68873), t104556, uint32_t(4)); }); });
if (truthy(on14_53417)) {
(void)({ const Value t104557 = p_53411; ({ const Value t104558[] = {Value(((-73.4) + (i_53415 * 18.0))), Value((-83.6)), Value(2.0), TX(787)}; invoke(t104557, NM(349), SITE(68874), t104558, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104559 = TX(6259); set(get(p_53411, NM(7), SITE(68875)), NM(27), t104559, SITE(68876)); t104559; });
{ double i_53418 = 0.0;
for (; (i_53418 < 44.0); (i_53418 = (i_53418 + 1.0))) {
if (truthy(({ const Value t104561 = v_53414; ({ const Value t104562[] = {Value(({ double t104563 = ((i_53418 + 0.5) / 44.0); (t104563 * num(get(S44_53412, NM(130), SITE(68877)))); }))}; invoke(t104561, NM(66), SITE(68878), t104562, uint32_t(1)); }); }))) {
(void)({ const Value t104564 = get(p_53411, NM(7), SITE(68879)); ({ const Value t104565[] = {({ const Value t104566 = self; ({ const Value t104567[] = {Value((i_53418 / 44.0))}; invoke(t104566, NM(481), SITE(68880), t104567, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104564, NM(46), SITE(68881), t104565, uint32_t(4)); }); });
}
} }
if (({ Value t104568 = get(p_53411, NM(152), SITE(68882)); less(t104568, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104569 = p_53411; ({ const Value t104570[] = {get(v_53414, NM(38), SITE(68883)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104571 = v_53414; ({ const Value t104572[] = {TX(6259), TX(6260)}; invoke(t104571, NM(190), SITE(68884), t104572, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104569, NM(2754), SITE(68885), t104570, uint32_t(7)); }); });
if (truthy(get(p_53411, NM(2349), SITE(68886)))) {
(void)({ const Value t104573 = p_53411; ({ const Value t104574[] = {get(v_53414, NM(2775), SITE(68887)), Value((truthy(get(p_53411, NM(1891), SITE(68888))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value((truthy(get(p_53411, NM(1891), SITE(68889))) ? 130.0 : 84.0))})}; invoke(t104573, NM(2754), SITE(68890), t104574, uint32_t(7)); }); });
} else {
(void)({ const Value t104575 = p_53411; ({ const Value t104576[] = {get(v_53414, NM(1119), SITE(68891)), Value((-36.0)), Value(3.0), Value(36.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t104575, NM(2754), SITE(68892), t104576, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104577 = p_53411; ({ const Value t104578[] = {get(v_53414, NM(38), SITE(68893)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104579 = v_53414; ({ const Value t104580[] = {TX(6259), TX(6260)}; invoke(t104579, NM(190), SITE(68894), t104580, uint32_t(2)); }); }), TX(5969), made(SHAPE(1301), {Value(44.0)})}; invoke(t104577, NM(2754), SITE(68895), t104578, uint32_t(7)); }); });
(void)({ const Value t104581 = p_53411; ({ const Value t104582[] = {get(v_53414, NM(1119), SITE(68896)), Value((-54.0)), Value(6.0), Value(30.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(3.0), Value(54.0)})}; invoke(t104581, NM(2754), SITE(68897), t104582, uint32_t(7)); }); });
(void)({ const Value t104583 = p_53411; ({ const Value t104584[] = {get(v_53414, NM(2775), SITE(68898)), Value(54.0), Value(7.0), Value(21.0), TX(6259), TX(5969), made(SHAPE(1302), {Value(5.0), Value(54.0)})}; invoke(t104583, NM(2754), SITE(68899), t104584, uint32_t(7)); }); });
return undefined;
}
// up 5700
Value w7500(const Call& c) { (void)c;     Value f3_53574 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53574) * 1.5)))));
}
// start 8696
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55118 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72717)))) {
return undefined;
}
Value t_55119 = ({ const Value t109244 = ({ const Value t109243 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2837), t109243, SITE(72718)); t109243; }); set(self, NM(1246), t109244, SITE(72719)); t109244; }); double gap3_55120 = (truthy(get(self, NM(1294), SITE(72721))) ? (num(ts_55118) - num(get(self, NM(1294), SITE(72720)))) : 0.0);
(void)({ const Value t109245 = ts_55118; set(self, NM(1294), t109245, SITE(72722)); t109245; });
(void)({ const Value t109246 = Value(object()); set(self, NM(124), t109246, SITE(72723)); t109246; });
if (truthy(get(self, NM(2838), SITE(72724)))) {
{
const Value t109247 = get(self, NM(2838), SITE(72725)); needObject(t109247); Value g_55121 = get(t109247, NM(127), SITE(72726)); Value s2_55122 = get(t109247, NM(103), SITE(72727));
{ try {
if (({ Value t109251 = ({ const Value t109249 = g_55121; ({ const Value t109250[] = {s2_55122, get(g_55121, NM(2839), SITE(72728))}; invoke(t109249, NM(2840), SITE(72729), t109250, uint32_t(2)); }); }); !equal(t109251, get(g_55121, NM(2841), SITE(72730))); })) {
({ const Value t109252 = self; const Value t109254 = get(t109252, NM(1507), SITE(72731)); const double t109255 = (num(t109254) + 1.0); set(t109252, NM(1507), Value(t109255), SITE(72732)); t109255; });
}
(void)({ const Value t109256 = g_55121; ({ const Value t109257[] = {s2_55122}; invoke(t109256, NM(2842), SITE(72733), t109257, uint32_t(1)); }); });
}
 catch (Thrown& t109248) { (void)t109248; 
} }
(void)({ const Value t109258 = null; set(self, NM(2838), t109258, SITE(72734)); t109258; });
}
}
if ((((gap3_55120 > 0.0) && (gap3_55120 < 60000.0)) && !truthy(get(global(NM(5), SITE(72735)), NM(1167), SITE(72736))))) {
{
(void)({ const Value t109259 = get(self, NM(1429), SITE(72737)); ({ const Value t109260[] = {Value(gap3_55120)}; invoke(t109259, NM(2), SITE(72738), t109260, uint32_t(1)); }); });
if ((gap3_55120 > 250.0)) {
(void)({ const Value t109261 = self; ({ const Value t109262[] = {TX(6819), made(SHAPE(1400), {Value(Jround(gap3_55120)), get(self, NM(1313), SITE(72739))})}; invoke(t109261, NM(2255), SITE(72740), t109262, uint32_t(2)); }); });
} else {
if (((gap3_55120 > 28.0) && less(lengthOf(get(self, NM(1163), SITE(72741)), SITE(72742)), Value(12.0), 0))) {
(void)({ const Value t109263 = get(self, NM(1163), SITE(72743)); ({ const Value t109264[] = {({ Arr* t109265 = array(2); t109265->push(Value(Jround(gap3_55120))); spread(t109265, ({ const Value t109266 = get(self, NM(1313), SITE(72744)); truthy(t109266) ? t109266 : Value(array()); })); Value{t109265}; })}; invoke(t109263, NM(2), SITE(72745), t109264, uint32_t(1)); }); });
}
}
}
}
(void)({ t_55119; undefined; });
return undefined;
}
// function 8799
Value w7843(const Call& c) { (void)c;   const Value b_55161 = c.fn->held_()[0]; const Value a2_55163 = c.fn->held_()[1]; const Value i_55162 = c.fn->held_()[2];  Value v_55164 = c[0]; 
return Value((less(v_55164, b_55161, 2) && less(v_55164, ({ const Value t109420 = element(a2_55163, (num(i_55162) - 1.0)); truthy(t109420) ? t109420 : Value(0.0); }), 1)));
}
// function 10326
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     const Value t110734 = listOf(c[0]); Value n3_55811 = element(t110734, 0.0); Value c2_55812 = element(t110734, 1.0); Value rim4_55813 = element(t110734, 2.0); Value brake_55814 = element(t110734, 3.0); Value more8_55815 = element(t110734, 4.0); 
return ({ Obj* t110735 = object(5); t110735->put(NM(126), n3_55811); t110735->put(NM(186), c2_55812); t110735->put(NM(68), ({ const Value t110736 = rim4_55813; truthy(t110736) ? t110736 : G.GREY_366; })); t110735->put(NM(392), ({ const Value t110737 = brake_55814; truthy(t110737) ? t110737 : TX(6838); })); copyInto(t110735, more8_55815); Value{t110735}; });
}
// draw 10433
Value w7966(const Call& c) { (void)c;     Value x_55849 = c[0]; Value w_55850 = c[1]; Value h4_55851 = c[2]; Value r4_55852 = c[3]; 
double W9_55853 = 160.0; double H7_55854 = Jround(((160.0 * num(h4_55851)) / num(w_55850))); Value o_55855 = ({ const Value t110787 = x_55849; ({ const Value t110788[] = {Value(W9_55853), Value(H7_55854)}; invoke(t110787, NM(887), SITE(73936), t110788, uint32_t(2)); }); }); Value q2_55856 = ({ const Value t110789 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110790[] = {Value(function(w7967, "", 0, {r4_55852}, 2))}; invoke(t110789, NM(16), SITE(73937), t110790, uint32_t(1)); }); });
{ double j_55858 = 0.0;
for (; (j_55858 < H7_55854); (j_55858 = (j_55858 + 1.0))) {
{ double i_55859 = 0.0;
for (; (i_55859 < W9_55853); (i_55859 = (i_55859 + 1.0))) {
{
double u_55860 = (i_55859 / 26.0); double v_55861 = (j_55858 / 26.0);
for (Walk t110793(q2_55856); t110793.next();) { const Value t110794 = listOf(t110793.now()); Value a2_55865 = element(t110794, 0.0); Value b_55866 = element(t110794, 1.0); Value c3_55867 = element(t110794, 2.0); Value d_55868 = element(t110794, 3.0);
{
double U2_55869 = ({ double t110795 = u_55860; (t110795 + (0.8 * std::sin(num(add(Value(((v_55861 * num(c3_55867)) * 1.4)), a2_55865))))); });
(void)(v_55861 = ({ double t110796 = v_55861; (t110796 + (0.8 * std::sin(num(add(Value(((u_55860 * num(d_55868)) * 1.4)), b_55866))))); }));
(void)(u_55860 = U2_55869);
}
}
double t_55862 = ({ double t110797 = (u_55860 * 0.55); (t110797 + (v_55861 * 0.4)); }); double k_55863 = (({ double t110798 = (j_55858 * W9_55853); (t110798 + i_55859); }) * 4.0); double dark5_55864 = (0.62 + (0.2 * std::sin(v_55861)));
(void)({ const double t110799 = ((255.0 * dark5_55864) * (0.36 + (0.34 * std::cos((6.283 * t_55862))))); put(get(o_55855, NM(235), SITE(73938)), Value(k_55863), Value(t110799)); t110799; });
(void)({ const double t110800 = ((255.0 * dark5_55864) * (0.36 + (0.34 * std::cos((6.283 * (t_55862 + 0.33)))))); put(get(o_55855, NM(235), SITE(73939)), Value((k_55863 + 1.0)), Value(t110800)); t110800; });
(void)({ const double t110801 = ((255.0 * dark5_55864) * (0.45 + (0.36 * std::cos((6.283 * (t_55862 + 0.62)))))); put(get(o_55855, NM(235), SITE(73940)), Value((k_55863 + 2.0)), Value(t110801)); t110801; });
(void)({ const double t110802 = 255.0; put(get(o_55855, NM(235), SITE(73941)), Value((k_55863 + 3.0)), Value(t110802)); t110802; });
}
} }
} }
Value c2_55857 = ({ const Value t110803 = global(NM(5), SITE(73942)); ({ const Value t110804[] = {TX(19)}; invoke(t110803, NM(41), SITE(73943), t110804, uint32_t(1)); }); });
(void)({ const double t110805 = W9_55853; set(c2_55857, NM(29), Value(t110805), SITE(73944)); t110805; });
(void)({ const double t110806 = H7_55854; set(c2_55857, NM(42), Value(t110806), SITE(73945)); t110806; });
(void)({ const Value t110809 = ({ const Value t110807 = c2_55857; ({ const Value t110808[] = {TX(20)}; invoke(t110807, NM(43), SITE(73946), t110808, uint32_t(1)); }); }); ({ const Value t110810[] = {o_55855, Value(0.0), Value(0.0)}; invoke(t110809, NM(243), SITE(73947), t110810, uint32_t(3)); }); });
(void)({ const Value t110811 = TX(364); set(x_55849, NM(416), t110811, SITE(73948)); t110811; });
(void)({ const Value t110812 = x_55849; ({ const Value t110813[] = {c2_55857, Value(0.0), Value(0.0), w_55850, h4_55851}; invoke(t110812, NM(47), SITE(73949), t110813, uint32_t(5)); }); });
return undefined;
}
// loadOf 10639
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value id_55981 = c[0]; 
Value k_55982 = ({ const Value t111014[] = {id_55981, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t111014, uint32_t(3)); });
return (less(k_55982, Value(0.16), 0) ? TX(93) : (less(k_55982, Value(0.28), 0) ? TX(71) : (less(k_55982, Value(0.35), 0) ? TX(77) : (less(k_55982, Value(0.43), 0) ? TX(81) : (less(k_55982, Value(0.436), 0) ? TX(87) : (less(k_55982, Value(0.49), 0) ? null : (less(k_55982, Value(0.58), 0) ? TX(84) : null)))))));
}
// function 10668
Value w8004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56003 = c.fn->held_()[0]; const Value brand_56004 = c.fn->held_()[1];  Value P15_56005 = c[0]; Value w_56006 = c[1]; Value h4_56007 = c[2]; 
(void)({ const Value t111032 = P15_56005; ({ const Value t111033[] = {({ const Value t111034[] = {Value((-4.0)), Value((-4.0)), add(w_56006, Value(4.0)), add(h4_56007, Value(4.0))}; call(G.bx_400, undefined, t111034, uint32_t(4)); }), q2_56003}; invoke(t111032, NM(116), SITE(74048), t111033, uint32_t(2)); }); });
(void)({ const Value t111035 = P15_56005; ({ const Value t111036[] = {({ const Value t111037[] = {Value((-4.0)), Value((-4.0)), add(w_56006, Value(4.0)), add(h4_56007, Value(4.0))}; call(G.bx_400, undefined, t111037, uint32_t(4)); }), Value(0.0), h4_56007, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t111035, NM(127), SITE(74049), t111036, uint32_t(4)); }); });
(void)({ const Value t111038 = P15_56005; ({ const Value t111039[] = {({ const Value t111040[] = {Value(0.0), Value((num(h4_56007) * 0.47)), w_56006, Value((num(h4_56007) * 0.56))}; call(G.bx_400, undefined, t111040, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t111038, NM(116), SITE(74050), t111039, uint32_t(3)); }); });
(void)({ const Value t111041 = P15_56005; ({ const Value t111042[] = {({ const Value t111043[] = {Value(0.6), Value(0.6), Value((num(w_56006) - 0.6)), Value((num(h4_56007) - 0.6))}; call(G.bx_400, undefined, t111043, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t111041, NM(117), SITE(74051), t111042, uint32_t(4)); }); });
if (truthy(brand_56004)) {
{
(void)({ const Value t111044 = P15_56005; ({ const Value t111045[] = {({ const Value t111046[] = {Value((num(w_56006) * 0.1)), Value((num(h4_56007) * 0.64)), Value((num(w_56006) * 0.44)), Value((num(h4_56007) * 0.84))}; call(G.bx_400, undefined, t111046, uint32_t(4)); }), brand_56004}; invoke(t111044, NM(116), SITE(74052), t111045, uint32_t(2)); }); });
(void)({ const Value t111047 = P15_56005; ({ const Value t111048[] = {({ const Value t111049[] = {Value((num(w_56006) * 0.56)), Value((num(h4_56007) * 0.14)), Value((num(w_56006) * 0.9)), Value((num(h4_56007) * 0.2))}; call(G.bx_400, undefined, t111049, uint32_t(4)); }), brand_56004, Value(0.8)}; invoke(t111047, NM(116), SITE(74053), t111048, uint32_t(3)); }); });
(void)({ const Value t111050 = P15_56005; ({ const Value t111051[] = {({ const Value t111052[] = {Value((num(w_56006) * 0.56)), Value((num(h4_56007) * 0.26)), Value((num(w_56006) * 0.8)), Value((num(h4_56007) * 0.32))}; call(G.bx_400, undefined, t111052, uint32_t(4)); }), brand_56004, Value(0.8)}; invoke(t111050, NM(116), SITE(74054), t111051, uint32_t(3)); }); });
}
}
for (Walk t111053(listed({Value(0.27), Value(0.73)})); t111053.next();) { Value x_56008 = t111053.now();
(void)({ const Value t111054 = P15_56005; ({ const Value t111055[] = {glue({TX(89), Value((num(w_56006) * num(x_56008))), TX(6903), Value((num(w_56006) * num(x_56008))), TX(1), add(h4_56007, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t111054, NM(117), SITE(74055), t111055, uint32_t(4)); }); });
}
return undefined;
}
// pan 11327
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56322 = c[0]; Value w0_56323 = c[1]; Value y12_56324 = c[2]; Value w1_56325 = c[3]; Value t111607 = c[4]; if (t111607.undef()) t111607 = Value(4.0); Value r4_56326 = t111607; Value t111608 = c[5]; if (t111608.undef()) t111608 = Value(0.0); Value b0_56327 = t111608; Value t111609 = c[6]; if (t111609.undef()) t111609 = Value(0.0); Value b1_56328 = t111609; 
double l_56329 = ({ double t111610 = (num(w1_56325) - num(w0_56323)); Jhypot(t111610, (num(y12_56324) - num(y02_56322))); }); double k_56330 = (Jmin(num(r4_56326), (l_56329 / 2.0)) / l_56329); Value X_56332 = f8087(w0_56323, w1_56325, k_56330); Value Y_56333 = f8087(y02_56322, y12_56324, k_56330); Value U2_56334 = f8087(w1_56325, w0_56323, k_56330); Value V5_56335 = f8087(y12_56324, y02_56322, k_56330); Value p_56336 = ({ const Value t111611[] = {Value((num(w0_56323) - num(r4_56326)))}; call(G.N2_442, undefined, t111611, uint32_t(1)); }); Value q2_56337 = ({ const Value t111612[] = {Value((num(w1_56325) - num(r4_56326)))}; call(G.N2_442, undefined, t111612, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56336))), TX(1), y02_56322, TX(125), ({ const Value t111613[] = {add(y02_56322, Value((2.0 * num(b0_56327))))}; call(G.N2_442, undefined, t111613, uint32_t(1)); }), TX(67), p_56336, TX(1), y02_56322, TX(90), w0_56323, TX(1), y02_56322, TX(67), X_56332, TX(1), Y_56333, TX(69), U2_56334, TX(1), V5_56335, TX(90), w1_56325, TX(1), y12_56324, TX(67), q2_56337, TX(1), y12_56324, TX(125), ({ const Value t111614[] = {add(y12_56324, Value((2.0 * num(b1_56328))))}; call(G.N2_442, undefined, t111614, uint32_t(1)); }), TX(67), Value((-num(q2_56337))), TX(1), y12_56324, TX(90), Value((-num(w1_56325))), TX(1), y12_56324, TX(67), Value((-num(U2_56334))), TX(1), V5_56335, TX(69), Value((-num(X_56332))), TX(1), Y_56333, TX(90), Value((-num(w0_56323))), TX(1), y02_56322, TX(67), Value((-num(p_56336))), TX(1), y02_56322, TX(91)});
}
// lid 11776
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56436 = c[0]; 
(void)({ const Value t111940 = P15_56436; ({ const Value t111941[] = {({ const Value t111942[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111942, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111940, NM(127), SITE(74315), t111941, uint32_t(4)); }); });
return undefined;
}
// back 11992
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56477 = c[0]; 
(void)({ const Value t112142 = P15_56477; ({ const Value t112143[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t112142, NM(117), SITE(74379), t112143, uint32_t(4)); }); });
(void)({ const Value t112144[] = {P15_56477, TX(6980)}; call(G.line_468, undefined, t112144, uint32_t(2)); });
(void)({ const Value t112145 = P15_56477; ({ const Value t112146[] = {({ const Value t112147[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t112147, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t112145, NM(116), SITE(74380), t112146, uint32_t(3)); }); });
(void)({ const Value t112148[] = {P15_56477, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7283, undefined, t112148, uint32_t(5)); });
(void)({ const Value t112149 = P15_56477; ({ const Value t112150[] = {({ const Value t112151[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t112151, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112149, NM(116), SITE(74381), t112150, uint32_t(3)); }); });
(void)({ const Value t112152 = P15_56477; ({ const Value t112153[] = {TX(287), ({ const Value t112154[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t112154, uint32_t(5)); })}; invoke(t112152, NM(133), SITE(74382), t112153, uint32_t(2)); }); });
(void)({ const Value t112155 = P15_56477; ({ const Value t112156[] = {({ const Value t112157[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t112157, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t112155, NM(129), SITE(74383), t112156, uint32_t(3)); }); });
return undefined;
}
// lid 13205
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56692 = c[0]; 
(void)({ const Value t113575 = P15_56692; ({ const Value t113576[] = {({ const Value t113577[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113577, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113575, NM(116), SITE(74788), t113576, uint32_t(3)); }); });
return undefined;
}
// nose 14121
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56845 = c[0]; 
(void)({ const Value t114385 = P15_56845; ({ const Value t114386[] = {({ const Value t114387[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114387, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114385, NM(116), SITE(75025), t114386, uint32_t(3)); }); });
(void)f130(P15_56845, made(SHAPE(1430), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8294, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114388[] = {P15_56845, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114388, uint32_t(5)); });
(void)({ const Value t114389[] = {P15_56845, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114389, uint32_t(4)); });
return undefined;
}
// function 19772
Value w8584(const Call& c) { (void)c;     Value v_57992 = c[0]; 
return listed({element(v_57992, 0.0), element(v_57992, 1.0), element(v_57992, 2.0), add(element(v_57992, 3.0), Value(0.3)), element(v_57992, 4.0)});
}
// num3 23363
Value w8637(const Call& c) { (void)c;     Value s2_58124 = c[0]; 
return ({ const Value t121810 = ({ const Value t121808 = s2_58124; ({ const Value t121809[] = {TX(1)}; invoke(t121808, NM(20), SITE(77718), t121809, uint32_t(1)); }); }); ({ const Value t121811[] = {global(NM(305), SITE(77719))}; invoke(t121810, NM(16), SITE(77720), t121811, uint32_t(1)); }); });
}
// function 24039
Value w8697(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58290 = c.fn->held_()[0];  Value q2_58294 = c[0]; 
return Value(less(({ const Value t122210[] = {element(q2_58294, 0.0), c2_58290}; call(G.apart_725, undefined, t122210, uint32_t(2)); }), Value(125.0), 1));
}
// t 25440
Value f8722(Value m3_58382, Value n3_58383, Value o_58384, Value c2_58385, Value q2_58372, Value p_58371, double l_58376) { 
return (truthy(c2_58385) ? listed({Value(({ Value t122321 = element(q2_58372, 0.0); (num(t122321) - num(element(p_58371, 0.0))); })), Value(({ Value t122322 = element(q2_58372, 1.0); (num(t122322) - num(element(p_58371, 1.0))); }))}) : listed({Value((({ double t122325 = ({ Value t122323 = element(o_58384, 0.0); (num(t122323) - num(element(m3_58382, 0.0))); }); (t122325 / ({ double t122324 = f8721(m3_58382, n3_58383); (t122324 + f8721(n3_58383, o_58384)); })); }) * l_58376)), Value((({ double t122328 = ({ Value t122326 = element(o_58384, 1.0); (num(t122326) - num(element(m3_58382, 1.0))); }); (t122328 / ({ double t122327 = f8721(m3_58382, n3_58383); (t122327 + f8721(n3_58383, o_58384)); })); }) * l_58376))}));
}
// bonnet 25892
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58525 = c[0]; 
Value b_58526 = ({ const Value t123269[] = {TX(8356)}; call(G.shut_739, undefined, t123269, uint32_t(1)); });
(void)({ const Value t123270 = P15_58525; ({ const Value t123271[] = {b_58526, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123270, NM(127), SITE(78297), t123271, uint32_t(4)); }); });
(void)({ const Value t123272 = P15_58525; ({ const Value t123273[] = {({ const Value t123274[] = {TX(8357)}; call(G.run2_740, undefined, t123274, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123272, NM(117), SITE(78298), t123273, uint32_t(4)); }); });
(void)({ const Value t123275 = P15_58525; ({ const Value t123276[] = {({ const Value t123277[] = {TX(8358)}; call(G.run2_740, undefined, t123277, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123275, NM(117), SITE(78299), t123276, uint32_t(4)); }); });
(void)({ const Value t123278 = P15_58525; ({ const Value t123279[] = {({ const Value t123280[] = {TX(8359)}; call(G.run2_740, undefined, t123280, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123278, NM(117), SITE(78300), t123279, uint32_t(4)); }); });
for (Walk t123281(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t123281.next();) { Value y_58527 = t123281.now();
(void)({ const Value t123282 = P15_58525; ({ const Value t123283[] = {glue({TX(8360), y_58527, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t123282, NM(117), SITE(78301), t123283, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 26128
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58570 = c[0]; 
Value b_58571 = ({ const Value t123742[] = {TX(8427)}; call(G.shut_739, undefined, t123742, uint32_t(1)); });
(void)({ const Value t123743 = P15_58570; ({ const Value t123744[] = {b_58571, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123743, NM(127), SITE(78453), t123744, uint32_t(4)); }); });
(void)({ const Value t123745 = P15_58570; ({ const Value t123746[] = {({ const Value t123747[] = {TX(8428)}; call(G.run2_740, undefined, t123747, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123745, NM(117), SITE(78454), t123746, uint32_t(4)); }); });
(void)({ const Value t123748 = P15_58570; ({ const Value t123749[] = {({ const Value t123750[] = {TX(8429)}; call(G.run2_740, undefined, t123750, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123748, NM(117), SITE(78455), t123749, uint32_t(4)); }); });
(void)({ const Value t123751 = P15_58570; ({ const Value t123752[] = {({ const Value t123753[] = {TX(8430)}; call(G.run2_740, undefined, t123753, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123751, NM(117), SITE(78456), t123752, uint32_t(4)); }); });
(void)({ const Value t123754 = P15_58570; ({ const Value t123755[] = {({ const Value t123756[] = {TX(8431)}; call(G.shut_739, undefined, t123756, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123754, NM(127), SITE(78457), t123755, uint32_t(4)); }); });
return undefined;
}
// bonnet 26411
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58608 = c[0]; 
Value b_58609 = ({ const Value t124370[] = {TX(8571)}; call(G.shut_739, undefined, t124370, uint32_t(1)); });
(void)({ const Value t124371 = P15_58608; ({ const Value t124372[] = {b_58609, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124371, NM(127), SITE(78658), t124372, uint32_t(4)); }); });
(void)({ const Value t124373 = P15_58608; ({ const Value t124374[] = {({ const Value t124375[] = {TX(8572)}; call(G.run2_740, undefined, t124375, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124373, NM(117), SITE(78659), t124374, uint32_t(4)); }); });
(void)({ const Value t124376 = P15_58608; ({ const Value t124377[] = {({ const Value t124378[] = {TX(8573)}; call(G.run2_740, undefined, t124378, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124376, NM(117), SITE(78660), t124377, uint32_t(4)); }); });
return undefined;
}
// draw 26875
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58675 = c[0]; 
Value c2_58676 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125366[] = {P15_58675, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125366, uint32_t(3)); });
(void)({ const Value t125367 = P15_58675; ({ const Value t125368[] = {({ const Value t125369[] = {TX(8768)}; call(G.half_737, undefined, t125369, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125367, NM(127), SITE(78980), t125368, uint32_t(4)); }); });
(void)({ const Value t125370 = P15_58675; ({ const Value t125371[] = {({ const Value t125372[] = {TX(8769)}; call(G.arch_738, undefined, t125372, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125370, NM(117), SITE(78981), t125371, uint32_t(4)); }); });
(void)({ const Value t125373 = P15_58675; ({ const Value t125374[] = {({ const Value t125375[] = {TX(8770)}; call(G.arch_738, undefined, t125375, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125373, NM(117), SITE(78982), t125374, uint32_t(4)); }); });
for (Walk t125376(listed({Value((-1.0)), Value(1.0)})); t125376.next();) { Value k_58677 = t125376.now();
{
Value d_58678 = ({ const Value t125377[] = {glue({Value((3.0 * num(k_58677))), TX(8771), Value((9.0 * num(k_58677))), TX(8771), Value((15.4 * num(k_58677))), TX(8772), Value((12.6 * num(k_58677))), TX(8773), Value((7.0 * num(k_58677))), TX(8774)})}; call(G.shut_739, undefined, t125377, uint32_t(1)); });
(void)({ const Value t125378 = P15_58675; ({ const Value t125379[] = {d_58678, c2_58676}; invoke(t125378, NM(116), SITE(78983), t125379, uint32_t(2)); }); });
(void)({ const Value t125380 = P15_58675; ({ const Value t125381[] = {d_58678, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125380, NM(127), SITE(78984), t125381, uint32_t(4)); }); });
(void)({ const Value t125382 = P15_58675; ({ const Value t125383[] = {d_58678, Value(0.3), TX(70), Value(0.5)}; invoke(t125382, NM(117), SITE(78985), t125383, uint32_t(4)); }); });
}
}
(void)({ const Value t125384[] = {P15_58675, Value(19.4), Value(2.3), c2_58676}; call(G.rim_748, undefined, t125384, uint32_t(4)); });
(void)({ const Value t125385 = P15_58675; ({ const Value t125386[] = {({ const Value t125387[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125387, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125385, NM(117), SITE(78986), t125386, uint32_t(4)); }); });
return undefined;
}
// dim15 29565
Value f8913(Value d_59301, double y02_59302, double y12_59303, Value s2_59304, Value P15_59295) { 
return ({ const Value t129223 = P15_59295; ({ const Value t129224[] = {d_59301, Value(y02_59302), Value(y12_59303), ({ const Value t129225 = s2_59304; ({ const Value t129226[] = {Value(function(w8914, "", 1, {}, 2))}; invoke(t129225, NM(16), SITE(80477), t129226, uint32_t(1)); }); })}; invoke(t129223, NM(127), SITE(80478), t129224, uint32_t(4)); }); });
}
// hull2 29764
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value p_59381 = c[0]; 
Value e_59382 = element(p_59381, (num(lengthOf(p_59381, SITE(80570))) - 1.0)); Value all6_59383 = ({ Arr* t129475 = array(2); spread(t129475, p_59381); spread(t129475, ({ const Value t129479 = ({ const Value t129478 = ({ const Value t129476 = p_59381; ({ const Value t129477[] = {Value(0.0), Value((-1.0))}; invoke(t129476, NM(74), SITE(80571), t129477, uint32_t(2)); }); }); invoke(t129478, NM(59), SITE(80572), nullptr, uint32_t(0)); }); ({ const Value t129480[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t129479, NM(16), SITE(80573), t129480, uint32_t(1)); }); })); Value{t129475}; });
if ((std::fabs(num(element(e_59382, 0.0))) > 0.01)) {
(void)({ const Value t129481 = all6_59383; ({ const Value t129482[] = {lengthOf(p_59381, SITE(80574)), Value(0.0), listed({Value((-num(element(e_59382, 0.0)))), element(e_59382, 1.0), element(e_59382, 2.0)})}; invoke(t129481, NM(540), SITE(80575), t129482, uint32_t(3)); }); });
}
Value s2_59384 = element(p_59381, 0.0);
return glue({TX(89), element(s2_59384, 0.0), TX(1), element(s2_59384, 1.0), ({ const Value t129483[] = {all6_59383}; call(G.seg_834, undefined, t129483, uint32_t(1)); }), TX(4008)});
}
// mir 29785
Value w8933(const Call& c) { (void)c;     Value d_59415 = c[0]; 
return ({ const Value t129514 = d_59415; ({ const Value t129515[] = {regex(TX(4861), "g"), Value(function(w8934, "", 3, {}, 2))}; invoke(t129514, NM(1662), SITE(80592), t129515, uint32_t(2)); }); });
}
// rear 31336
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59777 = c[0]; 
(void)({ const Value t132209 = P15_59777; ({ const Value t132210[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t132209, NM(150), SITE(81628), t132210, uint32_t(3)); }); });
(void)({ const Value t132211 = P15_59777; ({ const Value t132212[] = {TX(10055), TX(70)}; invoke(t132211, NM(116), SITE(81629), t132212, uint32_t(2)); }); });
Value s2_59778 = TX(10056);
(void)({ const Value t132213 = P15_59777; ({ const Value t132214[] = {s2_59778, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t132213, NM(116), SITE(81630), t132214, uint32_t(2)); }); });
(void)({ const Value t132215 = P15_59777; ({ const Value t132216[] = {s2_59778, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132215, NM(127), SITE(81631), t132216, uint32_t(4)); }); });
(void)({ const Value t132217 = P15_59777; ({ const Value t132218[] = {s2_59778, Value(0.4), TX(70), Value(0.8)}; invoke(t132217, NM(117), SITE(81632), t132218, uint32_t(4)); }); });
Value half6_59779 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59780 = ({ Arr* t132219 = array(7); t132219->push(listed({Value(0.0), Value(27.4)})); t132219->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t132219->push(listed({Value(35.6), Value(30.8)})); t132219->push(listed({Value(42.0), Value(33.4)})); t132219->push(listed({Value(47.6), Value(31.2)})); t132219->push(listed({Value(50.0), Value(27.0)})); spread(t132219, half6_59779); Value{t132219}; });
(void)({ const Value t132220[] = {P15_59777, ({ const Value t132221[] = {o_59780}; call(G.hull2_835, undefined, t132221, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t132220, uint32_t(5)); });
(void)({ const Value t132222[] = {P15_59777, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t132222, uint32_t(5)); });
(void)({ const Value t132223 = P15_59777; ({ const Value t132224[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t132223, NM(117), SITE(81633), t132224, uint32_t(4)); }); });
Value g_59781 = ({ const Value t132225[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t132225, uint32_t(1)); });
(void)({ const Value t132226 = P15_59777; ({ const Value t132227[] = {g_59781, TX(70)}; invoke(t132226, NM(116), SITE(81634), t132227, uint32_t(2)); }); });
Value q2_59782 = ({ const Value t132228[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132228, uint32_t(1)); });
(void)({ const Value t132229 = P15_59777; ({ const Value t132230[] = {q2_59782, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t132229, NM(127), SITE(81635), t132230, uint32_t(4)); }); });
{ double y_59786 = 105.0;
for (; (y_59786 < 123.0); (void)(y_59786 = (y_59786 + 1.7))) {
(void)({ const Value t132232 = P15_59777; ({ const Value t132233[] = {glue({TX(7428), Value(y_59786), TX(10059), Value(y_59786)}), Value(0.15), TX(70), Value(0.4)}; invoke(t132232, NM(117), SITE(81636), t132233, uint32_t(4)); }); });
} }
(void)({ const Value t132234 = P15_59777; ({ const Value t132235[] = {TX(10060), TX(70)}; invoke(t132234, NM(116), SITE(81637), t132235, uint32_t(2)); }); });
(void)({ const Value t132236 = P15_59777; ({ const Value t132237[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132236, NM(117), SITE(81638), t132237, uint32_t(4)); }); });
(void)({ const Value t132238 = P15_59777; ({ const Value t132239[] = {({ const Value t132240[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t132240, uint32_t(5)); }), TX(70)}; invoke(t132238, NM(116), SITE(81639), t132239, uint32_t(2)); }); });
(void)({ const Value t132241 = P15_59777; ({ const Value t132242[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t132241, NM(128), SITE(81640), t132242, uint32_t(4)); }); });
(void)({ const Value t132243 = P15_59777; ({ const Value t132244[] = {({ const Value t132245[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t132245, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132243, NM(127), SITE(81641), t132244, uint32_t(4)); }); });
(void)({ const Value t132246 = P15_59777; ({ const Value t132247[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t132246, NM(117), SITE(81642), t132247, uint32_t(4)); }); });
(void)({ const Value t132248 = P15_59777; ({ const Value t132249[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t132248, NM(117), SITE(81643), t132249, uint32_t(4)); }); });
(void)({ const Value t132250 = P15_59777; ({ const Value t132251[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t132250, NM(128), SITE(81644), t132251, uint32_t(4)); }); });
Value t_59783 = TX(10066);
(void)({ const Value t132252 = P15_59777; ({ const Value t132253[] = {t_59783, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t132252, NM(129), SITE(81645), t132253, uint32_t(2)); }); });
(void)({ const Value t132254 = P15_59777; ({ const Value t132255[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t132254, NM(133), SITE(81646), t132255, uint32_t(3)); }); });
(void)({ const Value t132256 = P15_59777; ({ const Value t132257[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132256, NM(133), SITE(81647), t132257, uint32_t(3)); }); });
(void)({ const Value t132258 = P15_59777; ({ const Value t132259[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132258, NM(133), SITE(81648), t132259, uint32_t(3)); }); });
if (!truthy(({ const Value t132260[] = {P15_59777, TX(279)}; call(G.on_841, undefined, t132260, uint32_t(2)); }))) {
{
(void)({ const Value t132261 = P15_59777; ({ const Value t132262[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t132261, NM(135), SITE(81649), t132262, uint32_t(4)); }); });
}
}
{ double i_59787 = 0.0;
for (; (i_59787 < 6.0); (i_59787 = (i_59787 + 1.0))) {
(void)({ const Value t132264 = P15_59777; ({ const Value t132265[] = {glue({TX(89), Value((56.0 + (i_59787 * 1.6))), TX(1), Value((82.0 + (i_59787 * 1.7))), TX(124), Value((60.0 + i_59787)), TX(1), Value((83.0 + (i_59787 * 1.4))), TX(67), Value((64.0 + (i_59787 * 0.4))), TX(1), Value((83.4 + (i_59787 * 1.3))), TX(67), Value((70.0 - (i_59787 * 0.3))), TX(1), Value((82.6 + (i_59787 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t132264, NM(128), SITE(81650), t132265, uint32_t(4)); }); });
} }
(void)({ const Value t132266 = P15_59777; ({ const Value t132267[] = {t_59783, Value(0.4), TX(70), Value(0.7)}; invoke(t132266, NM(128), SITE(81651), t132267, uint32_t(4)); }); });
Value r4_59784 = TX(10070);
(void)({ const Value t132268 = P15_59777; ({ const Value t132269[] = {r4_59784, TX(281), Value(0.6)}; invoke(t132268, NM(129), SITE(81652), t132269, uint32_t(3)); }); });
(void)({ const Value t132270 = P15_59777; ({ const Value t132271[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t132270, NM(133), SITE(81653), t132271, uint32_t(3)); }); });
(void)({ const Value t132272 = P15_59777; ({ const Value t132273[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t132272, NM(133), SITE(81654), t132273, uint32_t(3)); }); });
for (Walk t132274(listed({Value(50.0), Value(53.0), Value(56.0)})); t132274.next();) { Value x_59788 = t132274.now();
(void)({ const Value t132275 = P15_59777; ({ const Value t132276[] = {glue({TX(89), x_59788, TX(10073), x_59788, TX(1), Value((58.4 - ((num(x_59788) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t132275, NM(128), SITE(81655), t132276, uint32_t(4)); }); });
}
Value f3_59785 = TX(10074);
(void)({ const Value t132277 = P15_59777; ({ const Value t132278[] = {f3_59785, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t132277, NM(127), SITE(81656), t132278, uint32_t(4)); }); });
(void)({ const Value t132279 = P15_59777; ({ const Value t132280[] = {f3_59785, Value(0.4), TX(123), Value(0.6)}; invoke(t132279, NM(117), SITE(81657), t132280, uint32_t(4)); }); });
(void)({ const Value t132281 = P15_59777; ({ const Value t132282[] = {({ const Value t132283[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t132283, uint32_t(5)); }), TX(70)}; invoke(t132281, NM(116), SITE(81658), t132282, uint32_t(2)); }); });
(void)({ const Value t132284 = P15_59777; ({ const Value t132285[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t132284, NM(136), SITE(81659), t132285, uint32_t(4)); }); });
(void)({ const Value t132286 = P15_59777; ({ const Value t132287[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t132286, NM(129), SITE(81660), t132287, uint32_t(2)); }); });
(void)({ const Value t132288 = P15_59777; ({ const Value t132289[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t132288, NM(128), SITE(81661), t132289, uint32_t(4)); }); });
(void)({ const Value t132290 = P15_59777; ({ const Value t132291[] = {({ const Value t132292[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132292, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t132290, NM(129), SITE(81662), t132291, uint32_t(2)); }); });
(void)({ const Value t132293 = P15_59777; ({ const Value t132294[] = {({ const Value t132295[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132295, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t132293, NM(129), SITE(81663), t132294, uint32_t(2)); }); });
(void)({ const Value t132296 = P15_59777; ({ const Value t132297[] = {({ const Value t132298[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132298, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t132296, NM(135), SITE(81664), t132297, uint32_t(4)); }); });
(void)({ const Value t132299 = P15_59777; ({ const Value t132300[] = {({ const Value t132301[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t132301, uint32_t(3)); }), TX(70)}; invoke(t132299, NM(129), SITE(81665), t132300, uint32_t(2)); }); });
(void)({ const Value t132302 = P15_59777; ({ const Value t132303[] = {({ const Value t132304[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132304, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t132302, NM(128), SITE(81666), t132303, uint32_t(4)); }); });
(void)({ const Value t132305 = P15_59777; ({ const Value t132306[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t132305, NM(128), SITE(81667), t132306, uint32_t(4)); }); });
return undefined;
}
// rgb5 34446
Value w9116(const Call& c) { (void)c;     Value h4_60588 = c[0]; 
return ({ const Value t137841 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137842[] = {Value(function(w9117, "", 1, {h4_60588}, 2))}; invoke(t137841, NM(16), SITE(83714), t137842, uint32_t(1)); }); });
}
// fold 35071
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60781 = c[0]; Value d_60782 = c[1]; Value t138965 = c[2]; if (t138965.undef()) t138965 = Value(0.34); Value a2_60783 = t138965; Value t138966 = c[3]; if (t138966.undef()) t138966 = Value(1.1); Value w_60784 = t138966; 
return (truthy(get(get(P15_60781, NM(171), SITE(84132)), NM(628), SITE(84133))) ? ({ const Value t138967 = P15_60781; ({ const Value t138968[] = {d_60782, Value((num(w_60784) * 0.34)), (truthy(({ const Value t138969[] = {P15_60781}; call(G.pale_927, undefined, t138969, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60783) * (truthy(({ const Value t138970[] = {P15_60781}; call(G.pale_927, undefined, t138970, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138967, NM(128), SITE(84129), t138968, uint32_t(4)); }); }) : (truthy(({ const Value t138975[] = {P15_60781}; call(G.pale_927, undefined, t138975, uint32_t(1)); })) ? ({ const Value t138971 = P15_60781; ({ const Value t138972[] = {d_60782, Value((num(w_60784) * 0.9)), TX(70), Value((num(a2_60783) * 0.62))}; invoke(t138971, NM(128), SITE(84130), t138972, uint32_t(4)); }); }) : ({ const Value t138973 = P15_60781; ({ const Value t138974[] = {d_60782, w_60784, TX(92), Value((num(a2_60783) * 0.8))}; invoke(t138973, NM(128), SITE(84131), t138974, uint32_t(4)); }); })));
}
// door 36585
Value w9317(const Call& c) { (void)c;     Value D11_61601 = c[0]; 
(void)({ const Value t141287 = D11_61601; ({ const Value t141288[] = {({ const Value t141289 = D11_61601; ({ const Value t141290[] = {Value(0.0), Value(60.0)}; invoke(t141289, NM(1274), SITE(84984), t141290, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141287, NM(127), SITE(84985), t141288, uint32_t(2)); }); });
Value I2_61602 = TX(11473);
(void)({ const Value t141291 = D11_61601; ({ const Value t141292[] = {I2_61602, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141291, NM(116), SITE(84986), t141292, uint32_t(2)); }); });
(void)({ const Value t141293 = D11_61601; ({ const Value t141294[] = {I2_61602, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141293, NM(127), SITE(84987), t141294, uint32_t(2)); }); });
(void)({ const Value t141295 = D11_61601; ({ const Value t141296[] = {I2_61602, Value(0.5), TX(70), Value(0.8)}; invoke(t141295, NM(48), SITE(84988), t141296, uint32_t(4)); }); });
for (Walk t141297(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t141297.next();) { const Value t141298 = listOf(t141297.now()); Value b_61603 = element(t141298, 0.0); Value h4_61604 = element(t141298, 1.0);
(void)({ const Value t141299 = D11_61601; ({ const Value t141300[] = {({ const Value t141301 = D11_61601; ({ const Value t141302[] = {b_61603, h4_61604, Value(0.6)}; invoke(t141301, NM(15), SITE(84989), t141302, uint32_t(3)); }); }), TX(152)}; invoke(t141299, NM(116), SITE(84990), t141300, uint32_t(2)); }); });
}
(void)({ const Value t141303 = D11_61601; ({ const Value t141304[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t141303, NM(117), SITE(84991), t141304, uint32_t(5)); }); });
(void)({ const Value t141305 = D11_61601; ({ const Value t141306[] = {({ const Value t141307 = D11_61601; ({ const Value t141308[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t141307, NM(488), SITE(84992), t141308, uint32_t(5)); }); }), TX(70)}; invoke(t141305, NM(116), SITE(84993), t141306, uint32_t(2)); }); });
(void)({ const Value t141309 = D11_61601; ({ const Value t141310[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t141309, NM(117), SITE(84994), t141310, uint32_t(5)); }); });
return undefined;
}
// wide 38893
Value w9446(const Call& c) { (void)c;     Value b_62083 = c[0]; 
return (equal(get(b_62083, NM(83), SITE(85821)), TX(2275)) ? Value((num(get(b_62083, NM(295), SITE(85818))) * 1.6)) : ({ Value t142716 = get(b_62083, NM(295), SITE(85819)); add(t142716, Value(Jmax((num(get(b_62083, NM(295), SITE(85820))) * 0.6), 620.0))); }));
}
// draw 40146
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62711 = c[0]; Value r4_62712 = c[1]; Value s2_62713 = c[2]; 
Value q2_62714 = (less(({ const Value t144295[] = {Value(1.0)}; call(r4_62712, undefined, t144295, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : G.SAND_1118);
(void)({ const Value t144296 = P15_62711; ({ const Value t144297[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62714}; invoke(t144296, NM(488), SITE(86876), t144297, uint32_t(5)); }); });
(void)({ const Value t144298 = P15_62711; ({ const Value t144299[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144300 = P15_62711; ({ const Value t144301[] = {G.TILE2_1125}; invoke(t144300, NM(491), SITE(86877), t144301, uint32_t(1)); }); })}; invoke(t144298, NM(487), SITE(86878), t144299, uint32_t(2)); }); });
(void)({ const Value t144302[] = {P15_62711, ({ const Value t144303 = global(NM(122), SITE(86879)); ({ const Value t144304[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9549, "", 2, {}, 2))}; invoke(t144303, NM(123), SITE(86880), t144304, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144302, uint32_t(3)); });
(void)({ const Value t144305[] = {P15_62711, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62713, Value(0.3)}; call(G.win_1128, undefined, t144305, uint32_t(9)); });
(void)({ const Value t144306 = P15_62711; ({ const Value t144307[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62714}; invoke(t144306, NM(487), SITE(86881), t144307, uint32_t(2)); }); });
(void)({ const Value t144308 = P15_62711; ({ const Value t144309[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144310 = P15_62711; ({ const Value t144311[] = {G.TILE2_1125}; invoke(t144310, NM(491), SITE(86882), t144311, uint32_t(1)); }); })}; invoke(t144308, NM(487), SITE(86883), t144309, uint32_t(2)); }); });
(void)({ const Value t144312 = P15_62711; ({ const Value t144313[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144312, NM(488), SITE(86884), t144313, uint32_t(5)); }); });
(void)({ const Value t144314 = P15_62711; ({ const Value t144315[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144314, NM(488), SITE(86885), t144315, uint32_t(5)); }); });
(void)({ const Value t144316[] = {P15_62711, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144316, uint32_t(7)); });
(void)({ const Value t144317[] = {P15_62711, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1129, undefined, t144317, uint32_t(4)); });
return undefined;
}
// function 41382
Value w9716(const Call& c) { (void)c;     Value q2_63390 = c[0]; 
return Value((num(q2_63390) * 0.55));
}
// function 41552
Value w9745(const Call& c) { (void)c;   const Value c2_63515 = c.fn->held_()[0]; const Value K2_63506 = c.fn->held_()[1];  Value X_63525 = c[0]; Value e_63526 = c[1]; 
return ({ const Value t146394 = c2_63515; const Value t146395 = element(t146394, (truthy(e_63526) ? TX(257) : TX(258))); ({ Arr* t146396 = array(1); spread(t146396, f9744(X_63525, 57.0, 3.0, K2_63506)); const Value t146396r = call(t146395, t146394, t146396->a, uint32_t(t146396->n)); keep(t146396); t146396r; }); });
}
// dam 42392
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63935 = c[0]; Value i_63936 = c[1]; Value T6_63937 = c[2]; 
const Value t147321 = K2_63935; needObject(t147321); Value c2_63938 = get(t147321, NM(186), SITE(88829)); Value css12_63939 = get(t147321, NM(479), SITE(88830)); Value L5_63940 = get(t147321, NM(207), SITE(88831)); const Value t147322 = T6_63937; needObject(t147322); Value m3_63941 = get(t147322, NM(302), SITE(88832)); Value X_63942 = get(t147322, NM(481), SITE(88833)); Value y_63943 = get(t147322, NM(8), SITE(88834)); double w_63944 = (95.0 + (60.0 * num(({ const Value t147323 = T6_63937; ({ const Value t147324[] = {Value(1.0)}; invoke(t147323, NM(61), SITE(88835), t147324, uint32_t(1)); }); })))); double h4_63945 = 62.0; double top3_63946 = (num(y_63943) - (h4_63945 * num(m3_63941)));

(void)({ const Value t147325 = c2_63938; invoke(t147325, NM(119), SITE(88836), nullptr, uint32_t(0)); });
(void)({ const Value t147326 = c2_63938; ({ const Value t147327[] = {Value((num(X_63942) - (w_63944 * num(m3_63941)))), Value(top3_63946)}; invoke(t147326, NM(326), SITE(88837), t147327, uint32_t(2)); }); });
(void)({ const Value t147328 = c2_63938; ({ const Value t147329[] = {X_63942, Value((top3_63946 + (5.0 * num(m3_63941)))), add(X_63942, Value((w_63944 * num(m3_63941)))), Value(top3_63946)}; invoke(t147328, NM(327), SITE(88838), t147329, uint32_t(4)); }); });
(void)({ const Value t147330 = c2_63938; ({ const Value t147331[] = {add(X_63942, Value(((w_63944 * 0.6) * num(m3_63941)))), add(y_63943, Value((6.0 * num(m3_63941))))}; invoke(t147330, NM(276), SITE(88839), t147331, uint32_t(2)); }); });
(void)({ const Value t147332 = c2_63938; ({ const Value t147333[] = {Value((num(X_63942) - ((w_63944 * 0.6) * num(m3_63941)))), add(y_63943, Value((6.0 * num(m3_63941))))}; invoke(t147332, NM(276), SITE(88840), t147333, uint32_t(2)); }); });
(void)({ const Value t147334 = c2_63938; invoke(t147334, NM(277), SITE(88841), nullptr, uint32_t(0)); });
(void)({ const Value t147337 = ({ const Value t147335 = T6_63937; ({ const Value t147336[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147335, NM(484), SITE(88842), t147336, uint32_t(1)); }); }); set(c2_63938, NM(27), t147337, SITE(88843)); t147337; });
(void)({ const Value t147338 = c2_63938; invoke(t147338, NM(204), SITE(88844), nullptr, uint32_t(0)); });
(void)({ const Value t147339 = get(T6_63937, NM(49), SITE(88845)); set(c2_63938, NM(289), t147339, SITE(88846)); t147339; });
(void)({ const double t147340 = 0.8; set(c2_63938, NM(290), Value(t147340), SITE(88847)); t147340; });
(void)({ const Value t147341 = c2_63938; invoke(t147341, NM(291), SITE(88848), nullptr, uint32_t(0)); });
(void)({ const Value t147342 = c2_63938; invoke(t147342, NM(35), SITE(88849), nullptr, uint32_t(0)); });
(void)({ const double t147343 = 0.3; set(c2_63938, NM(30), Value(t147343), SITE(88850)); t147343; });
(void)({ const Value t147344 = c2_63938; invoke(t147344, NM(119), SITE(88851), nullptr, uint32_t(0)); });
{ double e_63952 = (-5.0);
for (; (e_63952 <= 5.0); (e_63952 = (e_63952 + 1.0))) {
{
(void)({ const Value t147346 = c2_63938; ({ const Value t147347[] = {add(X_63942, Value((((e_63952 * w_63944) * 0.17) * num(m3_63941)))), Value((top3_63946 + (3.0 * num(m3_63941))))}; invoke(t147346, NM(326), SITE(88852), t147347, uint32_t(2)); }); });
(void)({ const Value t147348 = c2_63938; ({ const Value t147349[] = {add(X_63942, Value((((e_63952 * w_63944) * 0.11) * num(m3_63941)))), add(y_63943, Value((4.0 * num(m3_63941))))}; invoke(t147348, NM(276), SITE(88853), t147349, uint32_t(2)); }); });
}
} }
(void)({ const Value t147350 = c2_63938; invoke(t147350, NM(291), SITE(88854), nullptr, uint32_t(0)); });
(void)({ const Value t147351 = c2_63938; invoke(t147351, NM(40), SITE(88855), nullptr, uint32_t(0)); });
(void)({ const Value t147355 = ({ const Value t147352[] = {({ const Value t147353 = K2_63935; ({ const Value t147354[] = {get(L5_63940, NM(506), SITE(88856)), G.WHITE6_1282, Value((0.3 + (0.5 * num(get(L5_63940, NM(502), SITE(88857))))))}; invoke(t147353, NM(480), SITE(88858), t147354, uint32_t(3)); }); }), Value(0.75)}; call(css12_63939, undefined, t147352, uint32_t(2)); }); set(c2_63938, NM(27), t147355, SITE(88859)); t147355; });
if (less(({ const Value t147356 = T6_63937; ({ const Value t147357[] = {Value(2.0)}; invoke(t147356, NM(61), SITE(88860), t147357, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147358 = c2_63938; ({ const Value t147359[] = {Value((num(X_63942) - 1.0)), Value((top3_63946 + (3.0 * num(m3_63941)))), Value(2.2), Value((h4_63945 * num(m3_63941)))}; invoke(t147358, NM(46), SITE(88861), t147359, uint32_t(4)); }); });
}
(void)f9825((-1.0), c2_63938, X_63942, w_63944, m3_63941, y_63943, h4_63945, top3_63946, i_63936, K2_63935, L5_63940, T6_63937, css12_63939);
(void)f9825(1.0, c2_63938, X_63942, w_63944, m3_63941, y_63943, h4_63945, top3_63946, i_63936, K2_63935, L5_63940, T6_63937, css12_63939);
{ double e_63953 = (-6.0);
for (; (e_63953 <= 6.0); (e_63953 = (e_63953 + 1.0))) {
{
Value a2_63954 = ({ const Value t147361 = L5_63940; ({ const Value t147362[] = {Value(((e_63953 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147361, NM(220), SITE(88862), t147362, uint32_t(4)); }); });
if (less(a2_63954, Value(0.01), 1)) {
(void)({ const Value t147364 = ({ const Value t147363[] = {G.WARM6_1283, Value((0.8 * num(a2_63954)))}; call(css12_63939, undefined, t147363, uint32_t(2)); }); set(c2_63938, NM(27), t147364, SITE(88863)); t147364; });
(void)({ const Value t147365 = c2_63938; ({ const Value t147366[] = {add(X_63942, Value((((e_63953 * w_63944) * 0.15) * num(m3_63941)))), Value((top3_63946 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147365, NM(46), SITE(88864), t147366, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ibex 42617
Value w9835(const Call& c) { (void)c;     Value K2_63996 = c[0]; Value q2_63997 = c[1]; 
(void)({ const Value t147490 = K2_63996; ({ const Value t147491[] = {q2_63997, TX(938), made(SHAPE(325), {Value(10.0)})}; invoke(t147490, NM(1579), SITE(88954), t147491, uint32_t(3)); }); });
return undefined;
}
// football 42834
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64082 = c[0]; Value q2_64083 = c[1]; Value T6_64084 = c[2]; 
const Value t147823 = K2_64082; needObject(t147823); Value c2_64085 = get(t147823, NM(186), SITE(89225));
{ double j_64089 = 0.0;
for (; (j_64089 < 7.0); (j_64089 = (j_64089 + 1.0))) {
{
Value a2_64090 = ({ const Value t147825[] = {K2_64082, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t147826 = T6_64084; ({ const Value t147827[] = {Value(j_64089)}; invoke(t147826, NM(61), SITE(89226), t147827, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t147828 = T6_64084; ({ const Value t147829[] = {Value((j_64089 + 9.0))}; invoke(t147828, NM(61), SITE(89227), t147829, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147825, uint32_t(5)); });
(void)({ const Value t147830 = K2_64082; ({ const Value t147831[] = {({ Value t147833 = ({ Value t147832 = get(q2_64083, NM(103), SITE(89228)); add(t147832, Value(((j_64089 - 3.0) * 5.0))); }); add(t147833, get(a2_64090, NM(7), SITE(89229))); }), get(q2_64083, NM(522), SITE(89230)), ({ const Value t147834[] = {K2_64082, ({ Value t147835 = get(q2_64083, NM(532), SITE(89231)); add(t147835, Value(j_64089)); }), made(SHAPE(1542), {Value((num(get(a2_64090, NM(762), SITE(89232))) * 6.0)), get(a2_64090, NM(370), SITE(89233)), (truthy(double(i32(j_64089) & i32(1.0))) ? TX(11694) : TX(11695)), Value(0.72)})}; call(G.kid_1299, undefined, t147834, uint32_t(3)); })}; invoke(t147830, NM(579), SITE(89234), t147831, uint32_t(3)); }); });
}
} }
double u_64086 = Jmod((num(get(K2_64082, NM(507), SITE(89235))) * 0.35), 1.0); const Value t147839 = listOf(({ const Value t147836 = T6_64084; ({ const Value t147837[] = {({ Value t147838 = get(q2_64083, NM(103), SITE(89236)); add(t147838, Value((std::sin((num(get(K2_64082, NM(507), SITE(89237))) * 0.5)) * 13.0))); })}; invoke(t147836, NM(81), SITE(89238), t147837, uint32_t(1)); }); })); Value x_64087 = element(t147839, 0.0); Value y_64088 = element(t147839, 1.0);
(void)({ const Value t147842 = ({ const Value t147840 = T6_64084; ({ const Value t147841[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t147840, NM(204), SITE(89239), t147841, uint32_t(1)); }); }); set(c2_64085, NM(27), t147842, SITE(89240)); t147842; });
(void)({ const Value t147843 = c2_64085; invoke(t147843, NM(119), SITE(89241), nullptr, uint32_t(0)); });
(void)({ const Value t147844 = c2_64085; ({ const Value t147845[] = {x_64087, Value((num(y_64088) - ((0.12 + ((2.2 * u_64086) * (1.0 - u_64086))) * num(get(T6_64084, NM(302), SITE(89242)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64084, NM(302), SITE(89243)))))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147844, NM(275), SITE(89244), t147845, uint32_t(5)); }); });
(void)({ const Value t147846 = c2_64085; invoke(t147846, NM(204), SITE(89245), nullptr, uint32_t(0)); });
for (Walk t147847(listed({Value((-20.0)), Value(20.0)})); t147847.next();) { Value e_64091 = t147847.now();
{
const Value t147850 = listOf(({ const Value t147848 = T6_64084; ({ const Value t147849[] = {add(get(q2_64083, NM(103), SITE(89246)), e_64091)}; invoke(t147848, NM(81), SITE(89247), t147849, uint32_t(1)); }); })); Value gx_64092 = element(t147850, 0.0); Value gy_64093 = element(t147850, 1.0);
(void)({ const Value t147853 = ({ const Value t147851 = T6_64084; ({ const Value t147852[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t147851, NM(204), SITE(89248), t147852, uint32_t(1)); }); }); set(c2_64085, NM(289), t147853, SITE(89249)); t147853; });
(void)({ const double t147854 = 1.0; set(c2_64085, NM(290), Value(t147854), SITE(89250)); t147854; });
(void)({ const Value t147855 = c2_64085; invoke(t147855, NM(119), SITE(89251), nullptr, uint32_t(0)); });
(void)({ const Value t147856 = c2_64085; ({ const Value t147857[] = {gx_64092, gy_64093}; invoke(t147856, NM(326), SITE(89252), t147857, uint32_t(2)); }); });
(void)({ const Value t147858 = c2_64085; ({ const Value t147859[] = {gx_64092, Value((num(gy_64093) - (2.0 * num(get(T6_64084, NM(302), SITE(89253))))))}; invoke(t147858, NM(276), SITE(89254), t147859, uint32_t(2)); }); });
(void)({ const Value t147860 = c2_64085; ({ const Value t147861[] = {add(gx_64092, Value(((Jsign(num(e_64091)) * 1.2) * num(get(T6_64084, NM(302), SITE(89255)))))), gy_64093}; invoke(t147860, NM(276), SITE(89256), t147861, uint32_t(2)); }); });
(void)({ const Value t147862 = c2_64085; invoke(t147862, NM(291), SITE(89257), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowpoles 43279
Value w9869(const Call& c) { (void)c;     Value K2_64292 = c[0]; Value q2_64293 = c[1]; Value T6_64294 = c[2]; 
const Value t148643 = K2_64292; needObject(t148643); Value c2_64295 = get(t148643, NM(186), SITE(89849)); const Value t148644 = T6_64294; needObject(t148644); Value m3_64296 = get(t148644, NM(302), SITE(89850));
{ double j_64297 = 0.0;
for (; (j_64297 < 12.0); (j_64297 = (j_64297 + 1.0))) {
{
const Value t148649 = listOf(({ const Value t148646 = T6_64294; ({ const Value t148647[] = {({ Value t148648 = get(q2_64293, NM(103), SITE(89851)); add(t148648, Value(((j_64297 - 6.0) * 12.0))); })}; invoke(t148646, NM(81), SITE(89852), t148647, uint32_t(1)); }); })); Value x_64298 = element(t148649, 0.0); Value y_64299 = element(t148649, 1.0);
(void)({ const double t148650 = Jmax(1.2, (0.09 * num(m3_64296))); set(c2_64295, NM(290), Value(t148650), SITE(89853)); t148650; });
{ double e_64300 = 0.0;
for (; (e_64300 < 5.0); (e_64300 = (e_64300 + 1.0))) {
{
(void)({ const Value t148654 = ({ const Value t148652 = T6_64294; ({ const Value t148653[] = {(truthy(double(i32(e_64300) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148652, NM(204), SITE(89854), t148653, uint32_t(1)); }); }); set(c2_64295, NM(289), t148654, SITE(89855)); t148654; });
(void)({ const Value t148655 = c2_64295; invoke(t148655, NM(119), SITE(89856), nullptr, uint32_t(0)); });
(void)({ const Value t148656 = c2_64295; ({ const Value t148657[] = {x_64298, Value((num(y_64299) - ((e_64300 * 0.6) * num(m3_64296))))}; invoke(t148656, NM(326), SITE(89857), t148657, uint32_t(2)); }); });
(void)({ const Value t148658 = c2_64295; ({ const Value t148659[] = {x_64298, Value((num(y_64299) - (((e_64300 + 1.0) * 0.6) * num(m3_64296))))}; invoke(t148658, NM(276), SITE(89858), t148659, uint32_t(2)); }); });
(void)({ const Value t148660 = c2_64295; invoke(t148660, NM(291), SITE(89859), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// winding 43725
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64438 = c[0]; Value i_64439 = c[1]; Value T6_64440 = c[2]; 
Value P15_64441 = f419(K2_64438, T6_64440, made(SHAPE(1552), {Value((less(({ const Value t149023 = T6_64440; ({ const Value t149024[] = {Value(1.0)}; invoke(t149023, NM(61), SITE(90129), t149024, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64442 = (48.0 + (12.0 * num(({ const Value t149025 = T6_64440; ({ const Value t149026[] = {Value(2.0)}; invoke(t149025, NM(61), SITE(90130), t149026, uint32_t(1)); }); })))); Value red_64443 = (less(({ const Value t149027 = T6_64440; ({ const Value t149028[] = {Value(3.0)}; invoke(t149027, NM(61), SITE(90131), t149028, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64444 = Jmax(1.1, (1.3 * num(get(T6_64440, NM(302), SITE(90132))))); double t_64445 = (num(get(K2_64438, NM(507), SITE(90133))) * 0.5); bool turn8_64446 = less(get(get(K2_64438, NM(207), SITE(90134)), NM(577), SITE(90135)), Value((-3.0)), 1);
(void)({ const Value t149029 = P15_64441; ({ const Value t149030[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1033}; invoke(t149029, NM(488), SITE(90136), t149030, uint32_t(5)); }); });
(void)({ const Value t149031 = P15_64441; ({ const Value t149032[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t149031, NM(488), SITE(90137), t149032, uint32_t(5)); }); });
(void)({ const Value t149033 = P15_64441; ({ const Value t149034[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64439, NM(516), SITE(90138))}; invoke(t149033, NM(495), SITE(90139), t149034, uint32_t(9)); }); });
(void)({ const Value t149035 = P15_64441; ({ const Value t149036[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64439, NM(516), SITE(90140)), Value(3.0))}; invoke(t149035, NM(495), SITE(90141), t149036, uint32_t(9)); }); });
(void)({ const Value t149037 = P15_64441; ({ const Value t149038[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1033}; invoke(t149037, NM(488), SITE(90142), t149038, uint32_t(5)); }); });
(void)({ const Value t149039 = P15_64441; ({ const Value t149040[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64439, NM(516), SITE(90143)), Value(5.0))}; invoke(t149039, NM(495), SITE(90144), t149040, uint32_t(9)); }); });
for (Walk t149041(listed({Value((-1.0)), Value(1.0)})); t149041.next();) { Value d_64447 = t149041.now();
{
(void)({ const Value t149042 = P15_64441; ({ const Value t149043[] = {listed({listed({listed({Value((num(d_64447) * 23.0)), Value(0.0)}), listed({Value((num(d_64447) * 3.4)), Value(h4_64442)})}), listed({listed({Value((num(d_64447) * 15.0)), Value(0.0)}), listed({Value((num(d_64447) * 3.0)), Value((h4_64442 - 5.0))})})}), red_64443, Value((w_64444 * 1.25))}; invoke(t149042, NM(210), SITE(90145), t149043, uint32_t(3)); }); });
(void)({ const Value t149044 = P15_64441; ({ const Value t149045[] = {listed({listed({Value((num(d_64447) * 23.0)), Value(0.0)}), listed({Value((num(d_64447) * 3.4)), Value(h4_64442)})}), listed({listed({Value((num(d_64447) * 15.0)), Value(0.0)}), listed({Value((num(d_64447) * 3.0)), Value((h4_64442 - 5.0))})}), Value(7.0), red_64443, Value((w_64444 * 0.5))}; invoke(t149044, NM(497), SITE(90146), t149045, uint32_t(5)); }); });
}
}
(void)({ const Value t149046 = P15_64441; ({ const Value t149047[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64442)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64442)})}), Value(9.0), red_64443, Value((w_64444 * 0.6))}; invoke(t149046, NM(497), SITE(90147), t149047, uint32_t(5)); }); });
(void)({ const Value t149048 = P15_64441; ({ const Value t149049[] = {listed({listed({listed({Value((-8.0)), Value((h4_64442 - 6.0))}), listed({Value(8.0), Value((h4_64442 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64442 - 13.0))}), listed({Value(7.0), Value((h4_64442 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64442)}), listed({Value(7.0), Value(h4_64442)})})}), red_64443, Value(w_64444)}; invoke(t149048, NM(210), SITE(90148), t149049, uint32_t(3)); }); });
for (Walk t149050(listed({listed({Value((-3.7)), Value((h4_64442 - 2.0))}), listed({Value(3.7), Value((h4_64442 - 2.0))}), listed({Value((-3.7)), Value((h4_64442 - 9.4))}), listed({Value(3.7), Value((h4_64442 - 9.4))})})); t149050.next();) { const Value t149051 = listOf(t149050.now()); Value a2_64448 = element(t149051, 0.0); Value b_64449 = element(t149051, 1.0);
{
(void)({ const Value t149052 = P15_64441; ({ const Value t149053[] = {a2_64448, b_64449, Value(3.4), null}; invoke(t149052, NM(349), SITE(90149), t149053, uint32_t(4)); }); });
Value l_64450 = Value(array());
{ double e_64451 = 0.0;
for (; (e_64451 < 4.0); (e_64451 = (e_64451 + 1.0))) {
{
double q2_64452 = ((({ double t149055 = e_64451; (t149055 * G.TAU7_1029); }) / 8.0) + (turn8_64446 ? (t_64445 * Jsign(num(a2_64448))) : 0.0));
(void)({ const Value t149056 = l_64450; ({ const Value t149057[] = {listed({listed({Value((num(a2_64448) - (std::cos(q2_64452) * 3.4))), Value((num(b_64449) - (std::sin(q2_64452) * 3.4)))}), listed({add(a2_64448, Value((std::cos(q2_64452) * 3.4))), add(b_64449, Value((std::sin(q2_64452) * 3.4)))})})}; invoke(t149056, NM(2), SITE(90150), t149057, uint32_t(1)); }); });
}
} }
(void)({ const Value t149058 = P15_64441; ({ const Value t149059[] = {l_64450, get(P15_64441, NM(190), SITE(90151)), Value(0.6)}; invoke(t149058, NM(210), SITE(90152), t149059, uint32_t(3)); }); });
}
}
(void)({ const Value t149060 = P15_64441; ({ const Value t149061[] = {listed({listed({listed({Value((-7.0)), Value((h4_64442 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64442 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64441, NM(190), SITE(90153)), Value(0.7)}; invoke(t149060, NM(210), SITE(90154), t149061, uint32_t(3)); }); });
(void)({ const Value t149062 = P15_64441; ({ const Value t149063[] = {Value(0.0), Value((h4_64442 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149062, NM(133), SITE(90155), t149063, uint32_t(6)); }); });
(void)({ const Value t149064 = P15_64441; ({ const Value t149065[] = {Value(0.0), Value((h4_64442 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149064, NM(498), SITE(90156), t149065, uint32_t(5)); }); });
return undefined;
}
// r 45759
Value w10041(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65551 = c.fn->held_()[0];  Value n3_65554 = c[0]; 
return ({ const Value t152127[] = {Value(double(i32((num(h4_65551) * 999.0)) | i32(0.0))), n3_65554}; call(G.hash_268, undefined, t152127, uint32_t(2)); });
}
// beergarden 46545
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65793 = c[0]; Value q2_65794 = c[1]; Value T6_65795 = c[2]; 
Value P15_65796 = f419(K2_65793, T6_65795, undefined);
(void)({ const Value t152623 = P15_65796; ({ const Value t152624[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152623, NM(500), SITE(92330), t152624, uint32_t(5)); }); });
(void)({ const Value t152625 = P15_65796; ({ const Value t152626[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152625, NM(500), SITE(92331), t152626, uint32_t(5)); }); });
{ double e_65797 = 0.0;
for (; (e_65797 < 4.0); (e_65797 = (e_65797 + 1.0))) {
(void)({ const Value t152628[] = {P15_65796, Value(((-6.6) + (e_65797 * 3.6))), Value(2.2)}; call(G.table_1392, undefined, t152628, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152629[] = {K2_65793}; call(G.warm3_1387, undefined, t152629, uint32_t(1)); })) || less(get(get(K2_65793, NM(504), SITE(92332)), NM(542), SITE(92333)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152630(listed({Value((-3.6)), Value(3.6)})); t152630.next();) { Value a2_65798 = t152630.now();
(void)({ const Value t152631[] = {P15_65796, a2_65798, Value(2.9), Value(1.7), ({ Value t152632 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152632, (less(a2_65798, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1391, undefined, t152631, uint32_t(5)); });
}
if (less(get(get(K2_65793, NM(207), SITE(92334)), NM(577), SITE(92335)), Value((-9.0)), 1)) {
{
{ double e_65800 = 0.0;
for (; (e_65800 < 8.0); (e_65800 = (e_65800 + 1.0))) {
if (less(({ const Value t152634 = T6_65795; ({ const Value t152635[] = {Value((e_65800 + 3.0))}; invoke(t152634, NM(61), SITE(92336), t152635, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152636[] = {K2_65793, q2_65794, Value(((-7.0) + (e_65800 * 1.85))), made(SHAPE(1581), {TX(1324), Value((truthy(double(i32(e_65800) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_65800, 3.0) == 0.0) ? TX(1078) : ({ 0.0; undefined; })), Value(((e_65800 == 4.0) ? 2.0 : 0.0)), TX(11756)}), Value(e_65800)}; call(G.one4_1388, undefined, t152636, uint32_t(5)); });
}
} }
Value g_65799 = ({ const Value t152637[] = {K2_65793, Value(6.0), Value(0.9), ({ const Value t152638 = T6_65795; ({ const Value t152639[] = {Value(1.0)}; invoke(t152638, NM(61), SITE(92337), t152639, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152637, uint32_t(4)); });
(void)({ const Value t152640 = K2_65793; ({ const Value t152641[] = {({ Value t152642 = get(q2_65794, NM(103), SITE(92338)); add(t152642, get(g_65799, NM(7), SITE(92339))); }), get(q2_65794, NM(522), SITE(92340)), made(SHAPE(1582), {TX(818), TX(11757), TX(657), TX(1078), Value((num(get(g_65799, NM(762), SITE(92341))) * 4.4)), get(g_65799, NM(370), SITE(92342))})}; invoke(t152640, NM(579), SITE(92343), t152641, uint32_t(3)); }); });
{ double e_65801 = 0.0;
for (; (e_65801 < 4.0); (e_65801 = (e_65801 + 1.0))) {
(void)({ const Value t152644 = P15_65796; ({ const Value t152645[] = {Value(((-6.0) + (e_65801 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152644, NM(490), SITE(92344), t152645, uint32_t(6)); }); });
} }
}
}
{ double e_65802 = 0.0;
for (; (e_65802 <= 16.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t152647 = P15_65796; ({ const Value t152648[] = {Value(((-8.0) + e_65802)), Value((3.7 + (0.5 * std::cos((e_65802 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152647, NM(133), SITE(92345), t152648, uint32_t(6)); }); });
} }
return undefined;
}
// function 46649
Value w10114(const Call& c) { (void)c;     Value e_65863 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_65863) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_65863)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_65863) * 0.45))), Value(9.5)})});
}
// carriage 46811
Value w10126(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65949 = c[0]; Value q2_65950 = c[1]; Value T6_65951 = c[2]; 
if (!truthy(({ const Value t153047[] = {K2_65949}; call(G.out_1386, undefined, t153047, uint32_t(1)); }))) {
return undefined;
}
Value g_65952 = ({ const Value t153048[] = {K2_65949, Value(90.0), Value(1.7), Value((num(({ const Value t153049 = T6_65951; ({ const Value t153050[] = {Value(1.0)}; invoke(t153049, NM(61), SITE(92591), t153050, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153048, uint32_t(4)); }); Value X_65953 = ({ Value t153051 = get(q2_65950, NM(103), SITE(92592)); add(t153051, get(g_65952, NM(7), SITE(92593))); }); Value d_65954 = get(g_65952, NM(370), SITE(92594)); const Value t153054 = listOf(({ const Value t153052 = T6_65951; ({ const Value t153053[] = {Value((num(X_65953) - (num(d_65954) * 3.8)))}; invoke(t153052, NM(81), SITE(92595), t153053, uint32_t(1)); }); })); Value x_65955 = element(t153054, 0.0); Value y_65956 = element(t153054, 1.0); Value P15_65957 = ({ Value t153056 = ({ Obj* t153055 = object(3); copyInto(t153055, T6_65951); t153055->put(NM(7), x_65955); t153055->put(NM(8), y_65956); Value{t153055}; }); f419(K2_65949, t153056, made(SHAPE(273), {d_65954})); });
(void)({ const Value t153057 = K2_65949; ({ const Value t153058[] = {TX(1435), add(X_65953, Value((num(d_65954) * 0.4))), get(q2_65950, NM(522), SITE(92596)), made(SHAPE(482), {d_65954, Value(((num(get(g_65952, NM(762), SITE(92597))) * 1.8) + 1.0)), TX(11771), get(K2_65949, NM(507), SITE(92598))})}; invoke(t153057, NM(1161), SITE(92599), t153058, uint32_t(4)); }); });
(void)({ const Value t153059 = K2_65949; ({ const Value t153060[] = {TX(1435), X_65953, get(q2_65950, NM(522), SITE(92600)), made(SHAPE(482), {d_65954, Value((num(get(g_65952, NM(762), SITE(92601))) * 1.8)), TX(1176), get(K2_65949, NM(507), SITE(92602))})}; invoke(t153059, NM(1161), SITE(92603), t153060, uint32_t(4)); }); });
for (Walk t153061(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153061.next();) { const Value t153062 = listOf(t153061.now()); Value a2_65959 = element(t153062, 0.0); Value r4_65960 = element(t153062, 1.0);
{
(void)({ const Value t153063 = P15_65957; ({ const Value t153064[] = {a2_65959, r4_65960, r4_65960, null}; invoke(t153063, NM(349), SITE(92604), t153064, uint32_t(4)); }); });
(void)({ const Value t153065 = P15_65957; ({ const Value t153066[] = {({ const Value t153067 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153068[] = {Value(function(w10127, "", 1, {g_65952, r4_65960, a2_65959}, 2))}; invoke(t153067, NM(16), SITE(92605), t153068, uint32_t(1)); }); }), get(P15_65957, NM(190), SITE(92606)), Value(0.7)}; invoke(t153065, NM(210), SITE(92607), t153066, uint32_t(3)); }); });
}
}
(void)({ const Value t153069 = P15_65957; ({ const Value t153070[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153069, NM(487), SITE(92608), t153070, uint32_t(2)); }); });
(void)({ const Value t153071 = P15_65957; ({ const Value t153072[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_65957, NM(190), SITE(92609)), Value(1.1)}; invoke(t153071, NM(210), SITE(92610), t153072, uint32_t(3)); }); });
(void)({ const Value t153073 = P15_65957; ({ const Value t153074[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_65957, NM(190), SITE(92611)), Value(1.0)}; invoke(t153073, NM(210), SITE(92612), t153074, uint32_t(3)); }); });

(void)f10128((-1.5), made(SHAPE(1035), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_65951, X_65953, d_65954, K2_65949, P15_65957);
(void)f10128((-0.8), made(SHAPE(1035), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_65951, X_65953, d_65954, K2_65949, P15_65957);
(void)f10128(1.0, made(SHAPE(1586), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_65951, X_65953, d_65954, K2_65949, P15_65957);
return undefined;
}
// borderstone 47056
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66091 = c[0]; Value q2_66092 = c[1]; Value T6_66093 = c[2]; 
Value P15_66094 = f419(K2_66091, T6_66093, undefined);
(void)({ const Value t153525 = T6_66093; ({ const Value t153526[] = {get(T6_66093, NM(7), SITE(92906)), get(T6_66093, NM(8), SITE(92907)), Value(0.8)}; invoke(t153525, NM(239), SITE(92908), t153526, uint32_t(3)); }); });
(void)({ const Value t153527 = P15_66094; ({ const Value t153528[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153527, NM(488), SITE(92909), t153528, uint32_t(5)); }); });
(void)({ const Value t153529 = P15_66094; ({ const Value t153530[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153529, NM(487), SITE(92910), t153530, uint32_t(2)); }); });
(void)({ const Value t153531 = P15_66094; ({ const Value t153532[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1564), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153531, NM(495), SITE(92911), t153532, uint32_t(10)); }); });
if (truthy(({ const bool t153536 = less(({ const Value t153533 = T6_66093; ({ const Value t153534[] = {Value(1.0)}; invoke(t153533, NM(61), SITE(92912), t153534, uint32_t(1)); }); }), Value(0.5), 0); !t153536 ? Value(t153536) : ({ const Value t153535[] = {K2_66091}; call(G.out_1386, undefined, t153535, uint32_t(1)); }); }))) {
(void)({ const Value t153537[] = {K2_66091, q2_66092, Value(1.8), made(SHAPE(1590), {Value((-1.0)), TX(1393), Value(2.0), TX(11792)})}; call(G.one4_1388, undefined, t153537, uint32_t(4)); });
}
return undefined;
}
// function 48849
Value w10229(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_66345 = c.fn->held_()[0]; const Value n3_66344 = c.fn->held_()[1]; const double m3_66346 = num(c.fn->held_()[2]);  Value __66353 = c[0]; Value i_66354 = c[1]; 
return ({ const Value t153928 = self; ({ const Value t153929[] = {Value(f10228(i_66354, n3_66344, m3_66346)), side8_66345}; invoke(t153928, NM(2537), SITE(93160), t153929, uint32_t(2)); }); });
}
// lushOf 50207
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value id_67087 = c[0]; Value doy_67088 = c[1]; Value el2_67089 = c[2]; Value here3_67090 = c[3]; Value t155250 = c[4]; if (t155250.undef()) t155250 = Value(0.0); Value up6_67091 = t155250; 
if ((!truthy(element(G.LANDS_1593, id_67087)) || less(el2_67089, Value(0.08), 0))) {
return G.NONE3_1597;
}
Value d_67092 = (less(doy_67088, Value(170.0), 0) ? Value((num(doy_67088) - (28.0 * num(({ const Value t155251[] = {up6_67091, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t155251, uint32_t(3)); }))))) : doy_67088);
double i_67093 = 0.0;
while ((({ double t155252 = i_67093; (t155252 < (num(lengthOf(G.YEAR_1594, SITE(94079))) - 1.0)); }) && less(d_67092, element(({ Value t155253 = G.YEAR_1594; element(t155253, (i_67093 + 1.0)); }), 0.0), 3))) {
(i_67093 = (i_67093 + 1.0));
}
Value a2_67094 = ({ Value t155254 = G.YEAR_1594; element(t155254, i_67093); }); Value b_67095 = ({ Value t155256 = G.YEAR_1594; element(t155256, ({ double t155255 = (i_67093 + 1.0); Jmin(t155255, (num(lengthOf(G.YEAR_1594, SITE(94080))) - 1.0)); })); }); double t_67096 = ((less(d_67092, element(a2_67094, 0.0), 0) || equal(a2_67094, b_67095)) ? 0.0 : ({ double t155258 = (num(d_67092) - num(element(a2_67094, 0.0))); (t155258 / ({ Value t155257 = element(b_67095, 0.0); (num(t155257) - num(element(a2_67094, 0.0))); })); }));
Value wet7_67097 = ({ const Value t155259[] = {({ const Value t155260 = get(here3_67090, NM(542), SITE(94081)); truthy(t155260) ? t155260 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t155259, uint32_t(3)); }); double sun_67098 = ({ double t155265 = ({ Value t155264 = ({ const Value t155261[] = {el2_67089, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t155261, uint32_t(3)); }); (num(t155264) * (1.0 - num(({ const Value t155262[] = {({ const Value t155263 = get(here3_67090, NM(551), SITE(94082)); truthy(t155263) ? t155263 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t155262, uint32_t(3)); })))); }); (t155265 * (1.0 - num(wet7_67097))); }); double grey2_67099 = ({ double t155270 = ({ double t155268 = ((1.0 - sun_67098) * num(({ const Value t155266[] = {el2_67089, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t155266, uint32_t(3)); }))); (t155268 * num(({ const Value t155267[] = {d_67092, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t155267, uint32_t(3)); }))); }); (t155270 * (1.0 - num(({ const Value t155269[] = {d_67092, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t155269, uint32_t(3)); })))); });
return ({ const Value t155271 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t155272[] = {Value(function(w10370, "", 1, {Value(sun_67098), a2_67094, b_67095, Value(t_67096), Value(grey2_67099), wet7_67097}, 2))}; invoke(t155271, NM(16), SITE(94083), t155272, uint32_t(1)); }); });
}
// function 50764
Value w10423(const Call& c) { (void)c;     Value i_67252 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_67252) * 0.61))), TX(11816)});
}
// mind 51580
Value w10464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67375 = c[0]; Value odd3_67376 = c[1]; Value back6_67377 = c[2]; Value town2_67378 = c[3]; 
if (truthy(({ const Value t155858 = ({ const Value t155855 = get(get(self, NM(807), SITE(94451)), NM(393), SITE(94452)); truthy(t155855) ? t155855 : ({ const Value t155854 = odd3_67376; !truthy(t155854) ? t155854 : get(get(self, NM(807), SITE(94453)), NM(2373), SITE(94454)); }); }); !truthy(t155858) ? t155858 : Value(!truthy(({ const Value t155856 = G.SILENT_1704; ({ const Value t155857[] = {get(o_67375, NM(152), SITE(94455))}; invoke(t155856, NM(84), SITE(94456), t155857, uint32_t(1)); }); }))); }))) {
return ({ const Value t155859 = self; ({ const Value t155860[] = {o_67375, odd3_67376}; invoke(t155859, NM(1100), SITE(94457), t155860, uint32_t(2)); }); });
}
Value q2_67379 = get(self, NM(1262), SITE(94458)); double p_67380 = ({ double t155862 = ({ Value t155861 = (truthy(odd3_67376) ? get(q2_67379, NM(2975), SITE(94459)) : get(q2_67379, NM(891), SITE(94460))); (num(t155861) * (less(get(o_67375, NM(370), SITE(94461)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t155862 * (truthy(town2_67378) ? 0.5 : 1.0)); });
(void)({ const double t155863 = 0.0; set(o_67375, NM(2976), Value(t155863), SITE(94462)); t155863; });
Value r4_67381 = ({ const Value t155864 = self; invoke(t155864, NM(1391), SITE(94463), nullptr, uint32_t(0)); });
if (({ Value t155866 = ({ const Value t155865 = self; invoke(t155865, NM(1391), SITE(94464), nullptr, uint32_t(0)); }); less(t155866, Value((truthy(odd3_67376) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t155868 = (0.7 + (0.5 * num(({ const Value t155867 = self; invoke(t155867, NM(1391), SITE(94465), nullptr, uint32_t(0)); })))); set(o_67375, NM(66), Value(t155868), SITE(94466)); t155868; });
}
if ((less(r4_67381, Value(p_67380), 1) || ({ Value t155869 = get(get(self, NM(807), SITE(94467)), NM(507), SITE(94468)); less(t155869, get(self, NM(2349), SITE(94469)), 0); }))) {
return undefined;
}
Value how_67382 = ({ const Value t155870[] = {get(q2_67379, NM(2090), SITE(94470)), ({ const Value t155871 = self; invoke(t155871, NM(1391), SITE(94471), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155870, uint32_t(2)); });
if (truthy(({ const Value t155875 = ({ const Value t155873 = back6_67377; !truthy(t155873) ? t155873 : Value(({ Value t155872 = how_67382; equal(t155872, Value(G.TAP_1708)); })); }); !truthy(t155875) ? t155875 : Value(less(({ const Value t155874 = self; invoke(t155874, NM(1391), SITE(94472), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_67382 = Value(G.SHORT4_1709));
}
if (truthy(({ const Value t155876 = self; ({ const Value t155877[] = {o_67375, how_67382, (truthy(odd3_67376) ? (truthy(back6_67377) ? TX(11825) : TX(11826)) : TX(509))}; invoke(t155876, NM(2966), SITE(94473), t155877, uint32_t(3)); }); }))) {
{
(void)({ const double t155878 = 1.0; set(o_67375, NM(2976), Value(t155878), SITE(94474)); t155878; });
(void)({ const Value t155883 = ({ Value t155882 = get(get(self, NM(807), SITE(94475)), NM(507), SITE(94476)); add(t155882, ({ Arr* t155879 = array(2); spread(t155879, ({ const Value t155880 = get(q2_67379, NM(698), SITE(94477)); truthy(t155880) ? t155880 : listed({Value(15.0), Value(90.0)}); })); t155879->push(Value(Jpow(num(({ const Value t155881 = self; invoke(t155881, NM(1391), SITE(94478), nullptr, uint32_t(0)); })), 2.2))); const Value t155879r = call(G.mix3_265, undefined, t155879->a, uint32_t(t155879->n)); keep(t155879); t155879r; })); }); set(self, NM(2349), t155883, SITE(94479)); t155883; });
}
}
return undefined;
}
// see 51595
Value w10465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67383 = c[0]; Value lane3_67384 = c[1]; 
Value T6_67385 = get(self, NM(807), SITE(94480)); Value q2_67386 = ({ Obj* t155884 = object(2); copyInto(t155884, G.DARK8_1712); copyInto(t155884, get(get(self, NM(1262), SITE(94481)), NM(65), SITE(94482))); Value{t155884}; }); bool day17_67387 = !truthy(get(T6_67385, NM(393), SITE(94483))); Value used_67388 = (truthy(lane3_67384) ? Value(1.0) : ({ const Value t155885[] = {Value(std::exp(((30.0 - num(get(T6_67385, NM(2025), SITE(94484)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t155885, uint32_t(3)); })); double p_67389 = (num((less(get(o_67383, NM(370), SITE(94486)), Value(0.0), 1) ? Value(0.95) : get(q2_67386, NM(2977), SITE(94485)))) * num(used_67388));
(void)({ const double t155886 = 0.0; set(o_67383, NM(2976), Value(t155886), SITE(94487)); t155886; });
if (less(({ const Value t155887 = self; invoke(t155887, NM(1391), SITE(94488), nullptr, uint32_t(0)); }), Value(p_67389), 1)) {
return undefined;
}
Value r4_67390 = ({ const Value t155888 = self; invoke(t155888, NM(1391), SITE(94489), nullptr, uint32_t(0)); });
bool f3_67391 = less(r4_67390, (day17_67387 ? Value(0.4) : get(q2_67386, NM(399), SITE(94490))), 0);
if (truthy(({ const bool t155894 = (less(r4_67390, Value((1.0 - num((day17_67387 ? Value(0.8) : get(q2_67386, NM(2966), SITE(94491)))))), 1) && ({ Value t155889 = get(T6_67385, NM(507), SITE(94492)); less(t155889, get(self, NM(737), SITE(94493)), 1); })); !t155894 ? Value(t155894) : ({ const Value t155890 = self; ({ const Value t155891[] = {o_67383, ({ const Value t155892[] = {get(q2_67386, NM(2090), SITE(94494)), ({ const Value t155893 = self; invoke(t155893, NM(1391), SITE(94495), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155892, uint32_t(2)); }), (day17_67387 ? TX(11827) : TX(281))}; invoke(t155890, NM(2966), SITE(94496), t155891, uint32_t(3)); }); }); }))) {
{
(void)({ const double t155895 = 1.0; set(o_67383, NM(2976), Value(t155895), SITE(94497)); t155895; });
(void)({ const Value t155898 = ({ Value t155897 = add(get(T6_67385, NM(507), SITE(94498)), Value(0.6)); add(t155897, Value((1.6 * num(({ const Value t155896 = self; invoke(t155896, NM(1391), SITE(94499), nullptr, uint32_t(0)); }))))); }); set(self, NM(737), t155898, SITE(94500)); t155898; });
}
} else {
(void)(f3_67391 = true);
}
if (f3_67391) {
(void)({ const double t155900 = (0.9 + (0.6 * num(({ const Value t155899 = self; invoke(t155899, NM(1391), SITE(94501), nullptr, uint32_t(0)); })))); set(o_67383, NM(66), Value(t155900), SITE(94502)); t155900; });
}
return undefined;
}
// constructor 51859
Value w10482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67433 = c[0]; 
(void)({ const Value t155991 = w_67433; set(self, NM(4), t155991, SITE(94611)); t155991; });
(void)({ const Value t155992 = construct(global(NM(653), SITE(94612)), nullptr, uint32_t(0)); set(self, NM(302), t155992, SITE(94613)); t155992; });
return self;
}
// send 51977
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_67479 = c[0]; Value s2_67480 = c[1]; Value v_67481 = c[2]; Value here3_67482 = c[3]; Value st6_67483 = c[4]; 
Value T6_67484 = get(self, NM(807), SITE(94780)); Value Q6_67485 = get(T6_67484, NM(807), SITE(94781)); Value q2_67486 = element(Q6_67485, k_67479); Value S44_67487 = (equal(k_67479, TX(761)) ? ({ Obj* t156155 = object(2); copyInto(t156155, get(Q6_67485, NM(3002), SITE(94782))); copyInto(t156155, q2_67486); Value{t156155}; }) : q2_67486); Value e_67488 = ({ const Value t156156 = self; ({ const Value t156157[] = {S44_67487}; invoke(t156156, NM(1146), SITE(94783), t156157, uint32_t(1)); }); }); Value k0_67489 = element(e_67488, 0.0); double cap5_67490 = ((num(element(element(G.CAN_1716, k0_67489), 1.0)) / 3.6) * 0.97); Value name_67491 = element(G.KIND7_1730, k_67479); bool law_67492 = !equal(name_67491, TX(11836)); double lim9_67493 = (num(get(here3_67482, NM(708), SITE(94784))) / 3.6); Value moto2_67494 = get(T6_67484, NM(346), SITE(94785));
Box* over25_67495 = box((law_67492 ? ({ const Value t156158[] = {Value((1.0 + (0.08 * num(({ const Value t156159 = self; invoke(t156159, NM(1391), SITE(94786), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_67485, NM(159), SITE(94787)), 2.0)}; call(G.clamp4_264, undefined, t156158, uint32_t(3)); }) : ({ const Value t156160 = self; ({ Arr* t156161 = array(1); spread(t156161, get(S44_67487, NM(159), SITE(94788))); const Value t156161r = invoke(t156160, NM(638), SITE(94789), t156161->a, uint32_t(t156161->n)); keep(t156161); t156161r; }); }))); Box* free4_67496 = box(Value(Jmin(cap5_67490, (num(({ const Value t156162 = self; ({ Arr* t156163 = array(1); spread(t156163, get(S44_67487, NM(1521), SITE(94790))); const Value t156163r = invoke(t156162, NM(638), SITE(94791), t156163->a, uint32_t(t156163->n)); keep(t156163); t156163r; }); })) / 3.6))));
if (equal(name_67491, TX(11837))) {
(void)(free4_67496->v = Value(Jmin(cap5_67490, ({ Value t156166 = free4_67496->v; Jmax(num(t156166), (cap5_67490 * num(({ const Value t156164 = self; ({ const Value t156165[] = {Value(0.8), Value(0.985)}; invoke(t156164, NM(638), SITE(94792), t156165, uint32_t(2)); }); })))); }))));
}
double wild3_67497 = (law_67492 ? 1.12 : 1.5);
double W9_67499 = f10499(moto2_67494, free4_67496, T6_67484, here3_67482, wild3_67497, lim9_67493, over25_67495, cap5_67490);
bool ours3_67500 = less(({ const Value t156167 = self; invoke(t156167, NM(1391), SITE(94793), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_67500 && (std::fabs((W9_67499 - num(v_67481))) < 3.5))) {
{
if (!truthy(lim9_67493)) {
(void)(free4_67496->v = Value(Jmin(cap5_67490, num(add(v_67481, Value(6.0))))));
} else {
if (law_67492) {
(void)(over25_67495->v = Value(({ Value t156168 = element(get(Q6_67485, NM(159), SITE(94794)), 2.0); Jmin(num(t156168), (num(add(v_67481, Value(3.0))) / lim9_67493)); })));
} else {
(void)(over25_67495->v = Value(({ Value t156169 = add(element(get(S44_67487, NM(159), SITE(94795)), 1.0), Value(0.1)); Jmin(num(t156169), (num(add(v_67481, Value(5.0))) / lim9_67493)); })));
}
}
(void)(W9_67499 = f10499(moto2_67494, free4_67496, T6_67484, here3_67482, wild3_67497, lim9_67493, over25_67495, cap5_67490));
}
}
Value ahead3_67501 = add(add(get(T6_67484, NM(57), SITE(94796)), Value(2.0)), Value((std::fabs(num(v_67481)) * 2.5))); Value at19_67502 = (!ours3_67500 ? add(add(s2_67480, ahead3_67501), Value(40.0)) : (({ double t156171 = W9_67499; less(Value(t156171), add(v_67481, Value(1.2)), 1); }) ? Value((num(s2_67480) - num(({ const Value t156170[] = {Value(((W9_67499 - num(v_67481)) * 9.0)), add(Value(180.0), v_67481), Value(700.0)}; call(G.clamp4_264, undefined, t156170, uint32_t(3)); })))) : add(s2_67480, ahead3_67501)));
if ((less(at19_67502, s2_67480, 0) && ((num(v_67481) - W9_67499) > (-1.2)))) {
return Value(false);
}
Value o_67503 = ({ const Value t156172 = T6_67484; ({ const Value t156173[] = {at19_67502, Value((ours3_67500 ? 1.0 : (-1.0))), ({ const Value t156174 = get(T6_67484, NM(4), SITE(94797)); ({ const Value t156175[] = {at19_67502, Value(0.0)}; invoke(t156174, NM(81), SITE(94798), t156175, uint32_t(2)); }); }), Value(0.0), get(st6_67483, NM(1518), SITE(94799)), listed({k0_67489, Value(1.0), Value(1.0)}), Value(function(w10500, "", 1, {k0_67489, e_67488, S44_67487, name_67491, Value(reinterpret_cast<uint64_t>(over25_67495), 0), Value(reinterpret_cast<uint64_t>(free4_67496), 0), Value(cap5_67490), Value(wild3_67497), moto2_67494, Value(law_67492), self}, 2))}; invoke(t156172, NM(307), SITE(94800), t156173, uint32_t(7)); }); });
if (!truthy(o_67503)) {
return Value(false);
}
if ((std::fabs((num(get(o_67503, NM(103), SITE(94801))) - num(s2_67480))) < 100.0)) {
{
(void)({ const Value t156176 = get(T6_67484, NM(117), SITE(94802)); invoke(t156176, NM(79), SITE(94803), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t156177 = get(self, NM(1973), SITE(94804)); const Value t156178 = name_67491; const Value t156179 = element(t156177, t156178); const double t156180 = (num(t156179) + 1.0); put(t156177, t156178, Value(t156180)); t156180; });
return Value(true);
}
// inLane 52339
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value du_67692 = c[0]; Value yaw_67693 = c[1]; 
return Value((less(({ const Value t156709[] = {du_67692}; call(G.abs_1735, undefined, t156709, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t156710[] = {yaw_67693}; call(G.abs_1735, undefined, t156710, uint32_t(1)); }), Value(0.06), 0)));
}
// calm2 52722
Value f10592(Value o_67895, double u_67885, double dv3_67882) { 
(void)({ const double t157214 = Jmax(num(get(o_67895, NM(440), SITE(95876))), (u_67885 + dv3_67882)); set(o_67895, NM(440), Value(t157214), SITE(95877)); t157214; });
return undefined;
}
Value w10592(const Call& c) { (void)c; const double u_67885 = num(c.fn->held_()[0]); const double dv3_67882 = num(c.fn->held_()[1]); return Value(f10592(c[0], u_67885, dv3_67882)); }
// headon 53433
Value w10650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68226 = c[0]; Value z_68227 = c[1]; Value mid6_68228 = c[2]; 
Value T6_68229 = get(self, NM(807), SITE(96652));
if ((!equal(get(self, NM(382), SITE(96653)), o_68226) || ({ Value t157979 = add(z_68227, ({ const Value t157978[] = {o_68226}; call(G.halfOf_1802, undefined, t157978, uint32_t(1)); })); less(t157979, add(mid6_68228, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_68230 = add(({ double t157989 = Jmin(12.0, ({ double t157984 = Jmax(0.0, ({ double t157982 = ({ Value t157980 = get(o_68226, NM(103), SITE(96654)); (num(t157980) - num(get(T6_68229, NM(103), SITE(96655)))); }); (t157982 + (num(({ Value t157981 = get(o_68226, NM(85), SITE(96656)); add(t157981, get(T6_68229, NM(85), SITE(96657))); })) / 2.0)); })); (t157984 / Jmax(1.0, ({ Value t157983 = get(T6_68229, NM(296), SITE(96658)); (num(t157983) - num(get(o_68226, NM(296), SITE(96659)))); }))); })); add(Value(t157989), ({ const Value t157985 = self; ({ const Value t157986[] = {o_68226, Value((num(z_68227) - num(({ const Value t157987 = self; ({ const Value t157988[] = {o_68226}; invoke(t157987, NM(522), SITE(96660), t157988, uint32_t(1)); }); }))))}; invoke(t157985, NM(2758), SITE(96661), t157986, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t157990 = get(T6_68229, NM(117), SITE(96662)); ({ const Value t157991[] = {Value(function(w10651, "", 1, {o_68226, back6_68230}, 2))}; invoke(t157990, NM(73), SITE(96663), t157991, uint32_t(1)); }); });
}
// dirt 53456
Value w10654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68246 = c[0]; Value t_68247 = c[1]; Value me_68248 = c[2]; Value W9_68249 = c[3]; Value t158015 = c[4]; if (t158015.undef()) t158015 = ({ const Value t158016 = self; ({ const Value t158017[] = {o_68246, t_68247, me_68248, W9_68249}; invoke(t158016, NM(100), SITE(96690), t158017, uint32_t(4)); }); }); Value list5_68250 = t158015; 
Value E2_68251 = ({ const Value t158018 = self; ({ const Value t158019[] = {o_68246, W9_68249}; invoke(t158018, NM(1428), SITE(96691), t158019, uint32_t(2)); }); }); Value h4_68252 = ({ const Value t158020[] = {o_68246}; call(G.halfOf_1802, undefined, t158020, uint32_t(1)); }); Value z0_68253 = ({ const Value t158021 = self; ({ const Value t158022[] = {o_68246}; invoke(t158021, NM(522), SITE(96692), t158022, uint32_t(1)); }); });
Value best2_68254 = null;
for (Walk t158023(listed({Value(1.0), Value((-1.0))})); t158023.next();) { Value side8_68255 = t158023.now();
{
if (truthy(({ const Value t158025 = ({ const Value t158024 = get(E2_68251, NM(740), SITE(96693)); truthy(t158024) ? t158024 : get(self, NM(459), SITE(96694)); }); !truthy(t158025) ? t158025 : Value(!equal(side8_68255, get(o_68246, NM(370), SITE(96695)))); }))) {
continue;
}
Value end2_68256 = ({ const Value t158026 = self; ({ const Value t158027[] = {o_68246, side8_68255}; invoke(t158026, NM(452), SITE(96696), t158027, uint32_t(2)); }); });
for (Walk t158028(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1804)})); t158028.next();) { Value air_68257 = t158028.now();
{
Value want_68258 = (less(side8_68255, Value(0.0), 1) ? Value(((num(get(me_68248, NM(60), SITE(96697))) - num(h4_68252)) - num(air_68257))) : add(add(get(me_68248, NM(129), SITE(96698)), h4_68252), air_68257)); double z_68259 = (less(side8_68255, Value(0.0), 1) ? Jmin(num(want_68258), num(add(get(E2_68251, NM(319), SITE(96699)), h4_68252))) : Jmax(num(want_68258), (num(get(E2_68251, NM(320), SITE(96700))) - num(h4_68252))));
if ((less(side8_68255, Value(0.0), 1) ? less(Value(z_68259), end2_68256, 0) : less(Value(z_68259), end2_68256, 1))) {
continue;
}
Value slack_68260 = ({ const Value t158029 = self; ({ const Value t158030[] = {o_68246, z0_68253, Value(z_68259), h4_68252, list5_68250, Value(Jmin(num(air_68257), G.GAP2_1803))}; invoke(t158029, NM(72), SITE(96701), t158030, uint32_t(6)); }); });
if (truthy(({ const bool t158033 = equal(slack_68260, null); t158033 ? Value(t158033) : ({ const Value t158031 = self; ({ const Value t158032[] = {o_68246, Value(z_68259), get(E2_68251, NM(58), SITE(96702))}; invoke(t158031, NM(3037), SITE(96703), t158032, uint32_t(3)); }); }); }))) {
continue;
}
Value u_68261 = ({ Value t158036 = ({ const Value t158034 = self; ({ const Value t158035[] = {o_68246, Value((z_68259 - num(z0_68253)))}; invoke(t158034, NM(2758), SITE(96704), t158035, uint32_t(2)); }); }); add(t158036, Value((!equal(side8_68255, get(o_68246, NM(370), SITE(96705))) ? 1.0 : 0.0))); });
if ((!truthy(best2_68254) || less(u_68261, get(best2_68254, NM(125), SITE(96706)), 0))) {
(void)(best2_68254 = made(SHAPE(1658), {Value(z_68259), slack_68260, u_68261, Value(true), Value(!equal(side8_68255, get(o_68246, NM(370), SITE(96707)))), get(self, NM(177), SITE(96708))}));
}
break;
}
}
}
}
return best2_68254;
}
// lane0 53663
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68385 = c[0]; 
Value q2_68386 = ({ const Value t158306 = get(get(self, NM(807), SITE(96937)), NM(4), SITE(96938)); ({ const Value t158307[] = {X_68385}; invoke(t158306, NM(661), SITE(96939), t158307, uint32_t(1)); }); });
return Value(({ double t158311 = ({ double t158310 = (({ Value t158309 = ({ const Value t158308[] = {q2_68386}; call(G.farOf_299, undefined, t158308, uint32_t(1)); }); (num(t158309) - num(get(q2_68386, NM(57), SITE(96940)))); }) - 1.9); (t158310 - G.OURS_289); }); (t158311 / G.LANE_288); }));
}
// beside 53965
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68505 = c[0]; Value s2_68506 = c[1]; Value v_68507 = c[2]; Value N8_68508 = c[3]; Value x_68509 = c[4]; 
(void)({ const Value t158668 = self; ({ const Value t158669[] = {s2_68506, v_68507, N8_68508}; invoke(t158668, NM(670), SITE(97319), t158669, uint32_t(3)); }); });
(void)({ const Value t158670 = x_68509; set(self, NM(3016), t158670, SITE(97320)); t158670; });
(void)({ const Value t158671 = self; invoke(t158671, NM(142), SITE(97321), nullptr, uint32_t(0)); });
(void)({ const Value t158672 = self; ({ const Value t158673[] = {dt_68505, s2_68506, v_68507, N8_68508, ({ const Value t158674 = self; ({ const Value t158675[] = {x_68509}; invoke(t158674, NM(8), SITE(97322), t158675, uint32_t(1)); }); })}; invoke(t158672, NM(3055), SITE(97323), t158673, uint32_t(5)); }); });
return undefined;
}
// function 54062
Value w10705(const Call& c) { (void)c;     Value __68568 = c[0]; Value i_68569 = c[1]; 
return Value((Jmod(num(i_68569), 3.0) < 2.0));
}
// nerve 54137
Value w10712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68614 = c[0]; 
return ({ const Value t158972 = o_68614; Value t158971 = get(t158972, NM(3059), SITE(97601)); if (t158971.none()) { t158971 = Value((0.04 + (0.34 * num(({ const Value t158973 = get(self, NM(807), SITE(97603)); invoke(t158973, NM(1391), SITE(97604), nullptr, uint32_t(0)); }))))); set(t158972, NM(3059), t158971, SITE(97602)); } t158971; });
}
// last 54547
Value w10737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68792 = c[0]; Value dir_68793 = c[1]; 
Value e_68794 = c2_68792;
{ bool more8_68795 = true;
for (; more8_68795; ) {
{
(void)(more8_68795 = false);
for (Walk t159614(get(get(self, NM(807), SITE(98308)), NM(117), SITE(98309))); t159614.next();) { Value q2_68796 = t159614.now();
if (truthy(({ const Value t159618 = ({ const Value t159617 = ({ const bool t159616 = !equal(q2_68796, e_68794); !t159616 ? Value(t159616) : ({ const Value t159615[] = {q2_68796}; call(G.slow_1823, undefined, t159615, uint32_t(1)); }); }); !truthy(t159617) ? t159617 : Value(equal(get(q2_68796, NM(370), SITE(98310)), dir_68793)); }); !truthy(t159618) ? t159618 : Value(!truthy(get(q2_68796, NM(757), SITE(98311)))); }))) {
{
double d_68797 = (({ Value t159619 = get(q2_68796, NM(103), SITE(98312)); (num(t159619) - num(get(e_68794, NM(103), SITE(98313)))); }) * num(dir_68793));
if (((d_68797 > 0.0) && (d_68797 < 14.0))) {
{
(void)(e_68794 = q2_68796);
(void)(more8_68795 = true);
break;
}
}
}
}
}
}
} }
return e_68794;
}
// function 55116
Value w10779(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t160335 = self; invoke(t160335, NM(1391), SITE(99060), nullptr, uint32_t(0)); });
}
// function 55472
Value w10825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_69221 = c[0]; 
return Value((((less(get(q2_69221, NM(370), SITE(99683)), Value(0.0), 1) && !truthy(get(q2_69221, NM(757), SITE(99684)))) && less(get(q2_69221, NM(81), SITE(99685)), Value(0.6), 0)) && (std::fabs(({ Value t160919 = get(q2_69221, NM(103), SITE(99686)); (num(t160919) - num(get(self, NM(103), SITE(99687)))); })) < 45.0)));
}
// brim 55758
Value w10844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69326 = c[0]; Value v_69327 = c[1]; Value t161278 = c[2]; if (t161278.undef()) t161278 = get(self, NM(3045), SITE(100196)); Value far8_69328 = t161278; 
Value g_69329 = ({ const Value t161279 = self; ({ const Value t161280[] = {s2_69326, v_69327}; invoke(t161279, NM(611), SITE(100197), t161280, uint32_t(2)); }); });
if (truthy(({ const Value t161281 = far8_69328; truthy(t161281) ? t161281 : Value(!truthy(get(self, NM(518), SITE(100198)))); }))) {
return g_69329;
}
Value q2_69330 = ({ const Value t161282 = get(self, NM(4), SITE(100199)); ({ const Value t161283[] = {s2_69326}; invoke(t161282, NM(661), SITE(100200), t161283, uint32_t(1)); }); }); Value h4_69331 = ({ const Value t161284[] = {self}; call(G.halfOf_1802, undefined, t161284, uint32_t(1)); });
return Value(Jmax(num(g_69329), ((-((num(({ Value t161287 = add(Value(1.9), get(q2_69330, NM(203), SITE(100201))); add(t161287, ({ const Value t161285 = get(self, NM(518), SITE(100202)); ({ const Value t161286[] = {q2_69330, Value(1.0), Value((2.0 * num(h4_69331)))}; invoke(t161285, NM(450), SITE(100203), t161286, uint32_t(3)); }); })); })) - 0.08) - num(h4_69331))) / 2.4)));
}
// sanded 56931
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69633 = c[0]; 
return ({ const Value t162452[] = {({ const Value t162453[] = {Value((Jmod(num(s2_69633), G.LOOP_1923) * 0.04)), Value(7.0)}; call(G.worn2_1924, undefined, t162453, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1926, undefined, t162452, uint32_t(3)); });
}
// function 56977
Value w10894(const Call& c) { (void)c;   const double x_69662 = num(c.fn->held_()[0]);  Value t_69680 = c[0]; 
return Value((less(Value(x_69662), get(t_69680, NM(103), SITE(101754)), 1) && less(Value(x_69662), get(t_69680, NM(101), SITE(101755)), 0)));
}
// sneeze 57466
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value t_70212 = c[0]; 
Value a2_70213 = ({ const Value t163514[] = {t_70212, Value(0.1), Value(0.9)}; call(G.ease3_1942, undefined, t163514, uint32_t(3)); }); double j_70214 = ({ Value t163517 = ({ const Value t163515[] = {t_70212, Value(1.0), Value(1.12)}; call(G.ease3_1942, undefined, t163515, uint32_t(3)); }); (num(t163517) * (1.0 - num(({ const Value t163516[] = {t_70212, Value(1.3), Value(1.9)}; call(G.ease3_1942, undefined, t163516, uint32_t(3)); })))); });
return made(SHAPE(1706), {Value(((((-0.12) * num(a2_70213)) * (1.0 - j_70214)) + (0.5 * j_70214))), ({ const Value t163518[] = {G.D4_1945, listed({Value(0.13), Value(0.1)}), a2_70213}; call(G.mid2_1944, undefined, t163518, uint32_t(3)); }), G.E_1946, Value(((((-0.35) * num(a2_70213)) * (1.0 - j_70214)) + (0.5 * j_70214)))});
}
// doze 57511
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value t_70239 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t163556[] = {Value((num(t_70239) * 1.3))}; call(G.sin4_1932, undefined, t163556, uint32_t(1)); })))))});
}
// overone 57641
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value t_70331 = c[0]; 
return made(SHAPE(1706), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t163719[] = {Value((num(t_70331) * 5.0))}; call(G.sin4_1932, undefined, t163719, uint32_t(1)); }))))), Value(0.47)}), G.E_1946, Value((-0.4))});
}
// function 60477
Value w11147(const Call& c) { Globals& G = *now_; (void)c;   const Value b_70499 = c.fn->held_()[0]; const Value k_70500 = c.fn->held_()[1];  Value p_70501 = c[0]; Value i_70502 = c[1]; 
return listed({({ const Value t163979[] = {element(p_70501, 0.0), element(element(b_70499, i_70502), 0.0), k_70500}; call(G.mix3_265, undefined, t163979, uint32_t(3)); }), ({ const Value t163980[] = {element(p_70501, 1.0), element(element(b_70499, i_70502), 1.0), k_70500}; call(G.mix3_265, undefined, t163980, uint32_t(3)); })});
}
// function 68393
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71606 = c[0]; 
Value s2_71607 = ({ const Value t167993 = S44_71606; ({ const Value t167994[] = {TX(13), TX(9)}; invoke(t167993, NM(1137), SITE(105178), t167994, uint32_t(2)); }); }); Value a2_71608 = ({ const Value t167995 = S44_71606; ({ const Value t167996[] = {({ const Value t167997 = S44_71606; ({ const Value t167998[] = {TX(1123), TX(1346), TX(1169)}; invoke(t167997, NM(1137), SITE(105179), t167998, uint32_t(3)); }); }), s2_71607}; invoke(t167995, NM(1138), SITE(105180), t167996, uint32_t(2)); }); });
(void)({ const double t167999 = 1.0; set(a2_71608, NM(590), Value(t167999), SITE(105181)); t167999; });
(void)({ const double t168000 = 1.0; set(a2_71608, NM(594), Value(t168000), SITE(105182)); t168000; });
(void)({ const Value t168003 = ({ const Value t168001 = S44_71606; ({ const Value t168002[] = {TX(1420), TX(1421), TX(2379)}; invoke(t168001, NM(1137), SITE(105183), t168002, uint32_t(3)); }); }); set(a2_71608, NM(588), t168003, SITE(105184)); t168003; });
(void)({ const Value t168004 = S44_71606; ({ const Value t168005[] = {TX(1620), Value((-26.0)), a2_71608}; invoke(t168004, NM(1122), SITE(105185), t168005, uint32_t(3)); }); });
if (truthy(({ const Value t168006 = S44_71606; ({ const Value t168007[] = {Value(0.5)}; invoke(t168006, NM(124), SITE(105186), t168007, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168008 = a2_71608; ({ const Value t168009[] = {get(S44_71606, NM(7), SITE(105187)), get(S44_71606, NM(522), SITE(105188)), made(SHAPE(271), {Value(2.8)})}; invoke(t168008, NM(1136), SITE(105189), t168009, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168010 = a2_71608; ({ const Value t168011[] = {({ const Value t168012 = S44_71606; ({ const Value t168013[] = {TX(1498), TX(967), TX(1182), TX(1216)}; invoke(t168012, NM(1137), SITE(105190), t168013, uint32_t(4)); }); }), ({ const Value t168014 = S44_71606; ({ const Value t168015[] = {Value(3.0), Value(6.0)}; invoke(t168014, NM(126), SITE(105191), t168015, uint32_t(2)); }); })}; invoke(t168010, NM(1140), SITE(105192), t168011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168016 = a2_71608; ({ const Value t168017[] = {TX(1213), Value(3.0)}; invoke(t168016, NM(1140), SITE(105193), t168017, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168018 = a2_71608; ({ const Value t168019[] = {Value((equal(s2_71607, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(2.8)})}; invoke(t168018, NM(143), SITE(105194), t168019, uint32_t(2)); }); })});
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68544
static Sleeper g11443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71636 = c[0]; 
Value a2_71637 = ({ const Value t168306 = S44_71636; ({ const Value t168307[] = {({ const Value t168308 = S44_71636; ({ const Value t168309[] = {TX(1139), TX(1130), TX(1169)}; invoke(t168308, NM(1137), SITE(105402), t168309, uint32_t(3)); }); }), ({ const Value t168310 = S44_71636; ({ const Value t168311[] = {TX(13), TX(9)}; invoke(t168310, NM(1137), SITE(105403), t168311, uint32_t(2)); }); })}; invoke(t168306, NM(1138), SITE(105404), t168307, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168312 = a2_71637; ({ const Value t168313[] = {get(S44_71636, NM(7), SITE(105405)), get(S44_71636, NM(522), SITE(105406))}; invoke(t168312, NM(1136), SITE(105407), t168313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168314 = a2_71637; ({ const Value t168315[] = {TX(1673), Value(3.2)}; invoke(t168314, NM(1140), SITE(105408), t168315, uint32_t(2)); }); })});
(void)({ const Value t168316 = a2_71637; ({ const Value t168317[] = {TX(1673), Value((-22.0))}; invoke(t168316, NM(1182), SITE(105409), t168317, uint32_t(2)); }); });
(void)({ const Value t168318 = TX(1672); set(a2_71637, NM(698), t168318, SITE(105410)); t168318; });
(void)(co_await Each{({ const Value t168319 = a2_71637; ({ const Value t168320[] = {TX(1083), Value(2.0)}; invoke(t168319, NM(1140), SITE(105411), t168320, uint32_t(2)); }); })});
(void)({ const Value t168321 = a2_71637; ({ const Value t168322[] = {TX(1465), Value((-24.0))}; invoke(t168321, NM(1182), SITE(105412), t168322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168323 = a2_71637; ({ const Value t168324[] = {TX(1672), ({ const Value t168325 = S44_71636; ({ const Value t168326[] = {Value(20.0), Value(45.0)}; invoke(t168325, NM(126), SITE(105413), t168326, uint32_t(2)); }); })}; invoke(t168323, NM(1140), SITE(105414), t168324, uint32_t(2)); }); })});
if (truthy(({ const Value t168327 = S44_71636; ({ const Value t168328[] = {Value(0.5)}; invoke(t168327, NM(124), SITE(105415), t168328, uint32_t(1)); }); }))) {
{
Value f3_71638 = ({ const Value t168329 = S44_71636; ({ const Value t168330[] = {TX(1403)}; invoke(t168329, NM(1138), SITE(105416), t168330, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168331 = f3_71638; ({ const Value t168332[] = {add(get(S44_71636, NM(7), SITE(105417)), Value(0.8)), get(S44_71636, NM(522), SITE(105418))}; invoke(t168331, NM(1136), SITE(105419), t168332, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168333 = f3_71638; ({ const Value t168334[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168333, NM(1140), SITE(105420), t168334, uint32_t(3)); }); })});
(void)({ const Value t168335 = S44_71636; ({ const Value t168336[] = {TX(1416), Value((-20.0)), f3_71638}; invoke(t168335, NM(1122), SITE(105421), t168336, uint32_t(3)); }); });
(void)({ const Value t168337 = S44_71636; ({ const Value t168338[] = {({ const Value t168339 = f3_71638; ({ const Value t168340[] = {Value(0.0), made(SHAPE(282), {Value(true)})}; invoke(t168339, NM(143), SITE(105422), t168340, uint32_t(2)); }); })}; invoke(t168337, NM(453), SITE(105423), t168338, uint32_t(1)); }); });
(void)({ const double t168341 = 0.0; set(a2_71637, NM(698), Value(t168341), SITE(105424)); t168341; });
(void)(co_await Each{({ const Value t168342 = a2_71637; ({ const Value t168343[] = {TX(1083), Value(2.0)}; invoke(t168342, NM(1140), SITE(105425), t168343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168344 = a2_71637; ({ const Value t168345[] = {TX(1446), Value(2.0)}; invoke(t168344, NM(1140), SITE(105426), t168345, uint32_t(2)); }); })});
}
}
(void)({ const double t168346 = 0.0; set(a2_71637, NM(698), Value(t168346), SITE(105427)); t168346; });
(void)({ const Value t168347 = TX(509); set(a2_71637, NM(361), t168347, SITE(105428)); t168347; });
(void)(co_await Each{({ const Value t168348 = a2_71637; ({ const Value t168349[] = {TX(1182), Value(3.0)}; invoke(t168348, NM(1140), SITE(105429), t168349, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168350 = a2_71637; invoke(t168350, NM(143), SITE(105430), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68978
static Sleeper g11491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71765 = c[0]; 
Value s2_71766 = ({ const Value t169215 = S44_71765; ({ const Value t169216[] = {TX(13), TX(9)}; invoke(t169215, NM(1137), SITE(106034), t169216, uint32_t(2)); }); }); Value a2_71767 = ({ const Value t169217 = S44_71765; ({ const Value t169218[] = {({ const Value t169219 = S44_71765; ({ const Value t169220[] = {TX(53), TX(1123), TX(1367)}; invoke(t169219, NM(1137), SITE(106035), t169220, uint32_t(3)); }); }), s2_71766}; invoke(t169217, NM(1138), SITE(106036), t169218, uint32_t(2)); }); });
(void)({ const Value t169221 = S44_71765; ({ const Value t169222[] = {TX(1676), Value((-20.0)), a2_71767}; invoke(t169221, NM(1122), SITE(106037), t169222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169223 = a2_71767; ({ const Value t169224[] = {get(S44_71765, NM(7), SITE(106038)), get(S44_71765, NM(522), SITE(106039)), made(SHAPE(271), {Value(0.9)})}; invoke(t169223, NM(1136), SITE(106040), t169224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169225 = a2_71767; ({ const Value t169226[] = {TX(1400), Value(4.0)}; invoke(t169225, NM(1140), SITE(106041), t169226, uint32_t(2)); }); })});
(void)({ const Value t169227 = S44_71765; ({ const Value t169228[] = {TX(1676), Value((-20.0)), a2_71767}; invoke(t169227, NM(1122), SITE(106042), t169228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169229 = a2_71767; ({ const Value t169230[] = {Value((equal(s2_71766, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(0.9)})}; invoke(t169229, NM(143), SITE(106043), t169230, uint32_t(2)); }); })});
co_return undefined;
}
Value w11491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 69098
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value p_71798 = c[0]; Value N8_71799 = c[1]; 
return (truthy(get(N8_71799, NM(732), SITE(106205))) ? ({ const bool t169467 = !truthy(get(p_71798, NM(1135), SITE(106192))); !t169467 ? Value(t169467) : ({ const Value t169466 = ({ const Value t169455 = get(p_71798, NM(548), SITE(106193)); truthy(t169455) ? t169455 : ({ Value t169452; t169452 = ({ const Value t169453 = get(p_71798, NM(1120), SITE(106194)); if (t169453.none()) goto L169451; ({ const Value t169454[] = {TX(191)}; invoke(t169453, NM(443), SITE(106195), t169454, uint32_t(1)); }); }); L169451: t169452; }); }); truthy(t169466) ? t169466 : ({ const bool t169465 = (!truthy(get(p_71798, NM(1120), SITE(106196))) && !truthy(({ const Value t169456 = G.AWAY_2185; ({ const Value t169457[] = {get(p_71798, NM(80), SITE(106197))}; invoke(t169456, NM(84), SITE(106198), t169457, uint32_t(1)); }); }))); !t169465 ? Value(t169465) : ({ const bool t169464 = !truthy(({ Value t169459; t169459 = ({ const Value t169460 = get(p_71798, NM(1165), SITE(106199)); if (t169460.none()) goto L169458; ({ const Value t169461[] = {TX(191)}; invoke(t169460, NM(443), SITE(106200), t169461, uint32_t(1)); }); }); L169458: t169459; })); t169464 ? Value(t169464) : ({ const Value t169462 = G.AIRY_2184; ({ const Value t169463[] = {get(p_71798, NM(80), SITE(106201))}; invoke(t169462, NM(84), SITE(106202), t169463, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71798, NM(548), SITE(106203))) && !truthy(get(p_71798, NM(732), SITE(106204))))));
}
// function 70159
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71977 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71976 = c.fn->held_()[1]; const Value z_71973 = c.fn->held_()[2];  Value g_71982 = c[0]; 
return ({ const Value t170027[] = {g_71982, ({ Value t170028 = X_71977->v; add(t170028, get(P15_71976, NM(103), SITE(106679))); }), z_71973, Value(((num(({ const Value t170029[] = {g_71982}; call(G.width_1758, undefined, t170029, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near4_2230, undefined, t170027, uint32_t(5)); });
}
// front 70241
Value w11568(const Call& c) { (void)c; Value self = c.self;  const Value g_72017 = c.fn->held_()[0];   
return ({ Value t170115 = get(self, NM(7), SITE(106757)); add(t170115, Value(({ double t170114 = (num(get(g_72017, NM(85), SITE(106758))) / 2.0); (t170114 * num(({ const Value t170113 = get(g_72017, NM(370), SITE(106759)); truthy(t170113) ? t170113 : Value(1.0); }))); }))); });
}
// h4 72543
Value f11790(double e2_73130, double j_73131, Value w_73118, Value p_73117) { Globals& G = *now_; if (missing(j_73131)) j_73131 = 0.0; 
return ({ const Value t172722[] = {get(w_73118, NM(516), SITE(108790)), Value((1950.0 + e2_73130)), get(p_73117, NM(126), SITE(108791)), Value(j_73131)}; call(G.hash_268, undefined, t172722, uint32_t(4)); });
}
// can 72934
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2466;
}
// function 72995
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73238 = c.fn->held_()[0]; const Value g_73240 = c.fn->held_()[1];  Value x_73243 = c[0]; Value y_73244 = c[1]; 
(void)(x_73243 = Value((num(x_73243) * num(P15_73238))));
(void)(y_73244 = Value((num(y_73244) * num(P15_73238))));
double i_73245 = std::floor(num(x_73243)); double j_73246 = std::floor(num(y_73244)); double u_73247 = (num(x_73243) - i_73245); double v_73248 = (num(y_73244) - j_73246); double s2_73250 = (((u_73247 * u_73247) * u_73247) * ((u_73247 * ((u_73247 * 6.0) - 15.0)) + 10.0)); double t_73251 = (((v_73248 * v_73248) * v_73248) * ((v_73248 * ((v_73248 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172958[] = {({ const Value t172959[] = {Value(f11885(0.0, 0.0, u_73247, v_73248, j_73246, P15_73238, i_73245, g_73240)), Value(f11885(1.0, 0.0, (u_73247 - 1.0), v_73248, j_73246, P15_73238, i_73245, g_73240)), Value(s2_73250)}; call(G.mix3_265, undefined, t172959, uint32_t(3)); }), ({ const Value t172960[] = {Value(f11885(0.0, 1.0, u_73247, (v_73248 - 1.0), j_73246, P15_73238, i_73245, g_73240)), Value(f11885(1.0, 1.0, (u_73247 - 1.0), (v_73248 - 1.0), j_73246, P15_73238, i_73245, g_73240)), Value(s2_73250)}; call(G.mix3_265, undefined, t172960, uint32_t(3)); }), Value(t_73251)}; call(G.mix3_265, undefined, t172958, uint32_t(3)); });
}
// hook 73500
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73610 = c[0]; Value seed2_73611 = c[1]; Value ph_73612 = c[2]; 
Value r4_73613 = ({ const Value t173513[] = {seed2_73611, Value(19.0)}; call(G.dice3_2294, undefined, t173513, uint32_t(2)); }); Value l_73614 = Value(array()); double n3_73615 = Jround(((num(W9_73610) * 1.6) + 1.5)); double d_73616 = ({ call(r4_73613, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73617 = 0.0;
for (; (i_73617 < n3_73615); (i_73617 = (i_73617 + 1.0))) {
{
Value L5_73618 = ({ const Value t173515[] = {Value(0.5), Value(1.05)}; call(r4_73613, undefined, t173515, uint32_t(2)); }); double hx7_73619 = (num(W9_73610) * (0.1 + ((0.62 * num(({ double t173517 = i_73617; add(Value(t173517), ({ const Value t173516[] = {Value(0.1), Value(0.9)}; call(r4_73613, undefined, t173516, uint32_t(2)); })); }))) / n3_73615)));
(void)({ const Value t173518 = l_73614; ({ const Value t173519[] = {listed({Value(((d_73616 > 0.0) ? hx7_73619 : (num(W9_73610) - hx7_73619))), ({ const Value t173520[] = {Value(0.52), Value(0.82)}; call(r4_73613, undefined, t173520, uint32_t(2)); }), L5_73618, Value(({ Value t173522 = ({ const Value t173521[] = {Value(0.26), Value(0.44)}; call(r4_73613, undefined, t173521, uint32_t(2)); }); (num(t173522) * (0.5 + (0.5 * num(L5_73618)))); })), ({ const Value t173523[] = {Value(0.045), Value(0.085)}; call(r4_73613, undefined, t173523, uint32_t(2)); }), ({ const Value t173524[] = {Value(0.0), Value(9.0)}; call(r4_73613, undefined, t173524, uint32_t(2)); }), ({ const Value t173525[] = {Value(0.7), Value(1.0)}; call(r4_73613, undefined, t173525, uint32_t(2)); })})}; invoke(t173518, NM(2), SITE(109082), t173519, uint32_t(1)); }); });
}
} }
return Value(function(w11921, "", 2, {l_73614, ph_73612, Value(d_73616)}, 2));
}
// function 73556
Value w11929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73701 = c.fn->held_()[0]; const Value ph_73700 = c.fn->held_()[1]; const Value s22_73702 = c.fn->held_()[2]; const Value W9_73698 = c.fn->held_()[3];  Value x_73703 = c[0]; Value y_73704 = c[1]; 
Value m3_73705 = ({ const Value t173612[] = {add(Value((num(x_73703) * 0.24)), s2_73701), Value(({ double t173613 = (num(y_73704) * 0.3); (t173613 + (num(ph_73700) * 0.02)); }))}; call(G.fb_2288, undefined, t173612, uint32_t(2)); }); Value f3_73706 = ({ const Value t173614[] = {add(Value((num(x_73703) * 0.7)), s22_73702), Value(({ double t173615 = (num(y_73704) * 1.1); (t173615 + (num(ph_73700) * 0.03)); }))}; call(G.fb_2288, undefined, t173614, uint32_t(2)); }); double u_73707 = (((num(x_73703) / num(W9_73698)) - 0.5) * 2.0); double top3_73708 = ({ double t173616 = ((0.72 - ((0.45 * u_73707) * u_73707)) * (0.78 + (0.75 * num(m3_73705)))); (t173616 + (0.1 * num(f3_73706))); });
(void)(G.A_2290 = Value(({ double t173622 = ({ double t173621 = ({ double t173619 = (1.0 - num(({ const Value t173617[] = {y_73704, Value((top3_73708 * 0.35)), Value((top3_73708 + 0.1))}; call(G.ease_267, undefined, t173617, uint32_t(3)); }))); (t173619 * num(({ const Value t173618[] = {y_73704, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t173618, uint32_t(3)); }))); }); (t173621 * (1.0 - num(({ const Value t173620[] = {Value((std::fabs(u_73707) + (0.3 * num(m3_73705)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173620, uint32_t(3)); })))); }); (t173622 * (0.82 + (0.5 * num(f3_73706)))); })));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value(({ double t173623 = (0.3 * (1.0 - num(y_73704))); (t173623 + (0.1 * num(f3_73706))); })));
return undefined;
}
// now2 73764
Value w11948(const Call& c) { (void)c;      
return ({ const Value t173819 = global(NM(218), SITE(109087)); invoke(t173819, NM(219), SITE(109088), nullptr, uint32_t(0)); });
}
// buildOf 74181
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73929 = c[0]; Value i_73930 = c[1]; 
double n3_73931 = std::floor((num(i_73930) / 4.0)); Value l_73932 = ({ const Value t173868[] = {seed2_73929, Value(n3_73931)}; call(G.four_2341, undefined, t173868, uint32_t(2)); });
if (({ Value t173870 = element(({ const Value t173869[] = {seed2_73929, Value((n3_73931 - 1.0))}; call(G.four_2341, undefined, t173869, uint32_t(2)); }), 3.0); equal(t173870, element(l_73932, 0.0)); })) {
{
Value q2_73933 = element(l_73932, 0.0);
(void)({ const Value t173871 = element(l_73932, 1.0); put(l_73932, Value(0.0), t173871); t173871; });
(void)({ const Value t173872 = q2_73933; put(l_73932, Value(1.0), t173872); t173872; });
}
}
return element(l_73932, (num(i_73930) - (n3_73931 * 4.0)));
}
// put7 76334
Value f12094(Value X_74606, Value f3_74607, Value a2_74608, Value c2_74584, Value x_74582, Value m3_74583, Value at19_74590) { if (missing(a2_74608)) a2_74608 = Value(1.0); 
if (less(a2_74608, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t176253 = c2_74584; invoke(t176253, NM(35), SITE(111350), nullptr, uint32_t(0)); });
(void)({ const Value t176254 = a2_74608; set(c2_74584, NM(30), t176254, SITE(111351)); t176254; });
(void)({ const Value t176255 = c2_74584; ({ const Value t176256[] = {add(x_74582, Value((num(X_74606) * num(m3_74583)))), ({ const Value t176257[] = {X_74606}; call(at19_74590, undefined, t176257, uint32_t(1)); })}; invoke(t176255, NM(187), SITE(111352), t176256, uint32_t(2)); }); });
(void)({ const Value t176258 = c2_74584; ({ const Value t176259[] = {m3_74583, Value((-num(m3_74583)))}; invoke(t176258, NM(188), SITE(111353), t176259, uint32_t(2)); }); });
(void)({ const double t176260 = (0.9 / num(m3_74583)); set(c2_74584, NM(290), Value(t176260), SITE(111354)); t176260; });
(void)call(f3_74607, undefined, nullptr, uint32_t(0));
(void)({ const Value t176261 = c2_74584; invoke(t176261, NM(40), SITE(111355), nullptr, uint32_t(0)); });
return undefined;
}
// function 76449
Value w12100(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74584 = c.fn->held_()[0]; const Value here3_74585 = c.fn->held_()[1]; const Value L5_74586 = c.fn->held_()[2]; const Value st6_74592 = c.fn->held_()[3]; const Value P15_74589 = c.fn->held_()[4]; const Value h4_74591 = c.fn->held_()[5];   
(void)({ const Value t176406 = c2_74584; invoke(t176406, NM(119), SITE(111434), nullptr, uint32_t(0)); });
(void)({ const Value t176407 = c2_74584; ({ const Value t176408[] = {Value(0.0), Value(0.7)}; invoke(t176407, NM(326), SITE(111435), t176408, uint32_t(2)); }); });
(void)({ const Value t176409 = c2_74584; ({ const Value t176410[] = {Value(0.0), Value(2.3)}; invoke(t176409, NM(276), SITE(111436), t176410, uint32_t(2)); }); });
(void)({ const Value t176411 = c2_74584; invoke(t176411, NM(291), SITE(111437), nullptr, uint32_t(0)); });
{
double F6_74624 = ({ Value t176415 = ({ const Value t176412[] = {get(here3_74585, NM(729), SITE(111438)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t176412, uint32_t(3)); }); Value t176416 = ({ const Value t176413[] = {get(L5_74586, NM(65), SITE(111439)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176413, uint32_t(3)); }); Jmax(Jmax(num(t176415), num(t176416)), num(({ const Value t176414[] = {st6_74592, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t176414, uint32_t(3)); }))); });
(void)({ const Value t176417 = c2_74584; ({ const Value t176418[] = {Value(0.0), Value((1.9 - (0.45 * F6_74624)))}; invoke(t176417, NM(187), SITE(111440), t176418, uint32_t(2)); }); });
(void)({ const Value t176419[] = {c2_74584, ({ const Value t176420[] = {Value(1.2), Value(0.15), Value(F6_74624)}; call(G.mix3_265, undefined, t176420, uint32_t(3)); }), ({ const Value t176421[] = {Value(0.5), Value(1.05), Value(F6_74624)}; call(G.mix3_265, undefined, t176421, uint32_t(3)); })}; call(G.awning_2408, undefined, t176419, uint32_t(3)); });
(void)({ const Value t176424 = ({ const Value t176422[] = {(less(({ const Value t176423[] = {Value(4.0)}; call(h4_74591, undefined, t176423, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74589, undefined, t176422, uint32_t(1)); }); set(c2_74584, NM(27), t176424, SITE(111441)); t176424; });
(void)({ const Value t176425 = c2_74584; invoke(t176425, NM(204), SITE(111442), nullptr, uint32_t(0)); });
(void)({ const Value t176426 = c2_74584; invoke(t176426, NM(291), SITE(111443), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 77944
Value w12213(const Call& c) { (void)c;   const Value x_75773 = c.fn->held_()[0];  Value p_75774 = c[0]; Value i_75775 = c[1]; 
return (truthy(i_75775) ? ({ const Value t178692 = x_75773; ({ const Value t178693[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178692, NM(276), SITE(113375), t178693, uint32_t(2)); }); }) : ({ const Value t178694 = x_75773; ({ const Value t178695[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178694, NM(326), SITE(113376), t178695, uint32_t(2)); }); }));
}
// compressor 78328
Value w12252(const Call& c) { (void)c;     Value p_75946 = c[0]; Value t179066 = c[1]; if (t179066.undef()) t179066 = Value(object()); Value s2_75947 = t179066; 
double j_75948 = (truthy(get(s2_75947, NM(220), SITE(113595))) ? (std::sin((num(get(s2_75947, NM(174), SITE(113594))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t179067 = p_75946; ({ const Value t179068[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t179067, NM(239), SITE(113596), t179068, uint32_t(3)); }); });
(void)({ const Value t179069 = p_75946; ({ const Value t179070[] = {Value(0.86), Value(0.09), Value(0.085), TX(661)}; invoke(t179069, NM(171), SITE(113597), t179070, uint32_t(4)); }); });
(void)({ const Value t179071 = p_75946; ({ const Value t179072[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5932)}; invoke(t179071, NM(61), SITE(113598), t179072, uint32_t(5)); }); });
(void)({ const Value t179073 = p_75946; ({ const Value t179074[] = {Value(0.0), Value(j_75948), Value(function(w12253, "", 1, {s2_75947}, 2))}; invoke(t179073, NM(638), SITE(113599), t179074, uint32_t(3)); }); });
return undefined;
}
// plate4 78536
Value w12275(const Call& c) { (void)c;     Value p_76022 = c[0]; Value lines7_76023 = c[1]; Value t179408 = c[2]; if (t179408.undef()) t179408 = Value(object()); Value s2_76024 = t179408; 
Value w_76025 = ({ const Value t179409 = get(s2_76024, NM(4), SITE(113779)); truthy(t179409) ? t179409 : Value(0.74); }); Value h4_76026 = ({ const Value t179410 = get(s2_76024, NM(140), SITE(113780)); truthy(t179410) ? t179410 : Value(0.3); });
(void)({ const Value t179411 = p_76022; ({ const Value t179412[] = {Value(0.0), Value(0.0), w_76025, h4_76026, ({ const Value t179413 = get(s2_76024, NM(186), SITE(113781)); truthy(t179413) ? t179413 : TX(12176); }), ({ const Value t179414 = get(s2_76024, NM(68), SITE(113782)); truthy(t179414) ? t179414 : TX(12177); }), Value(0.015), Value(0.014)}; invoke(t179411, NM(61), SITE(113783), t179412, uint32_t(8)); }); });
for (Walk t179415(listed({Value(0.03), Value((num(w_76025) - 0.03))})); t179415.next();) { Value a2_76027 = t179415.now();
(void)({ const Value t179416 = p_76022; ({ const Value t179417[] = {a2_76027, Value((num(h4_76026) - 0.03)), Value(0.009), TX(12178), Value(0.0)}; invoke(t179416, NM(171), SITE(113784), t179417, uint32_t(5)); }); });
}
(void)({ const Value t179418 = lines7_76023; ({ const Value t179419[] = {Value(function(w12276, "", 1, {p_76022, w_76025}, 2))}; invoke(t179418, NM(21), SITE(113785), t179419, uint32_t(1)); }); });
return undefined;
}
// function 78870
Value w12325(const Call& c) { (void)c;   const Value G23_76142 = c.fn->held_()[0]; const Value p_76141 = c.fn->held_()[1]; const Value hx7_76146 = c.fn->held_()[2]; const Value hy2_76147 = c.fn->held_()[3]; const double a2_76148 = num(c.fn->held_()[4]);  Value p2_76152 = c[0]; 
return ({ const Value t179734 = p2_76152; ({ const Value t179735[] = {Value(0.0), Value(0.0), Value(function(w12326, "", 1, {G23_76142, p_76141, hx7_76146, hy2_76147, Value(a2_76148)}, 2))}; invoke(t179734, NM(638), SITE(113957), t179735, uint32_t(3)); }); });
}
// function 79004
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76232 = c[0]; 
return ({ const Value t179893[] = {p2_76232, Value(0.04)}; call(G.spud_2503, undefined, t179893, uint32_t(2)); });
}
// doomed 79107
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76284 = c[0]; 
return Value(!!truthy(({ const Value t180028 = element(G.OUT2_2516, place9_76284); !truthy(t180028) ? t180028 : ({ Value t180027 = G.DOOM_2517; element(t180027, element(element(G.OUT2_2516, place9_76284), 0.0)); }); })));
}
// cloud 79930
Value w12415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76578 = c[0]; 
const Value t180619 = K2_76578; needObject(t180619); Value L5_76579 = get(t180619, NM(207), SITE(114481)); Value mixc18_76580 = get(t180619, NM(480), SITE(114482)); Value world_76581 = get(t180619, NM(515), SITE(114483)); Value S44_76582 = get(world_76581, NM(1903), SITE(114484)); Value t_76583 = get(S44_76582, NM(168), SITE(114485)); bool salt_76584 = equal(get(S44_76582, NM(724), SITE(114486)), TX(2607)); Value c2_76585 = ({ const Value t180620[] = {({ const Value t180621 = L5_76579; ({ const Value t180622[] = {(salt_76584 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t180623 = t_76583; ({ const Value t180624[] = {Value(function(w12416, "", 2, {}, 2))}; invoke(t180623, NM(16), SITE(114487), t180624, uint32_t(1)); }); }))}; invoke(t180621, NM(193), SITE(114488), t180622, uint32_t(1)); }); }), get(L5_76579, NM(506), SITE(114489)), Value((salt_76584 ? 0.06 : 0.08))}; call(mixc18_76580, undefined, t180620, uint32_t(3)); });
return ({ const Value t180625[] = {c2_76585, ({ const Value t180626 = t_76583; ({ const Value t180627[] = {Value(function(w12417, "", 1, {}, 2))}; invoke(t180626, NM(16), SITE(114490), t180627, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76579, NM(65), SITE(114491)))))}; call(mixc18_76580, undefined, t180625, uint32_t(3)); });
}
// soilWet 80271
Value w12438(const Call& c) { (void)c;     Value w_76725 = c[0]; 
return Value(equal(get(get(w_76725, NM(104), SITE(114669)), NM(80), SITE(114670)), TX(527)));
}
// sailboats 87995
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77983 = c[0]; Value i_77984 = c[1]; Value T6_77985 = c[2]; 
(void)({ const Value t183795 = get(K2_77983, NM(186), SITE(116429)); invoke(t183795, NM(35), SITE(116430), nullptr, uint32_t(0)); });
(void)({ const Value t183796 = G.sights3_1321; ({ const Value t183797[] = {K2_77983, i_77984, T6_77985}; invoke(t183796, NM(3285), SITE(116431), t183797, uint32_t(3)); }); });
(void)({ const Value t183798 = get(K2_77983, NM(186), SITE(116432)); invoke(t183798, NM(40), SITE(116433), nullptr, uint32_t(0)); });
return undefined;
}
// function 88426
Value w12696(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_78237 = c.fn->held_()[0]; const Value soft9_78240 = c.fn->held_()[1]; const Value low9_78238 = c.fn->held_()[2]; const Value more8_78239 = c.fn->held_()[3];  Value X_78241 = c[0]; Value z_78242 = c[1]; Value base11_78243 = c[2]; Value k_78244 = c[3]; Value sd_78245 = c[4]; Value w_78246 = c[5]; 
Value B14_78247 = ({ const Value t184456[] = {w_78246, X_78241}; call(G.shoreAt_2776, undefined, t184456, uint32_t(2)); }); double R6_78248 = (0.5 + (0.5 * num(({ const Value t184457[] = {sd_78245, add(Value(1430.0), k_78244), Value((num(X_78241) / ((num(z_78242) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t184457, uint32_t(3)); })))); Value q2_78249 = ({ const Value t184458[] = {sd_78245, add(Value(1440.0), k_78244), Value((num(X_78241) / ((num(z_78242) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t184458, uint32_t(3)); });
if (less(z_78242, Value(62.0), 0)) {
return Value(({ Value t184460 = add(V5_78237, Value(1.6)); Jmax(num(t184460), ({ double t184459 = (num(base11_78243) - 1.4); (t184459 + (0.3 * num(q2_78249))); })); }));
}
if (less(z_78242, Value(78.0), 0)) {
return Value((less(B14_78247, Value(90.0), 0) ? ({ Value t184461 = add(V5_78237, Value(1.4)); Jmax(num(t184461), (num(base11_78243) - 2.0)); }) : ({ Value t184462 = add(V5_78237, Value(0.9)); Jmax(num(t184462), (num(base11_78243) - 3.4)); })));
}
double L5_78251 = (200.0 * num(({ const Value t184463[] = {z_78242, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t184463, uint32_t(3)); })));
Value y_78252 = f12697(B14_78247, base11_78243, V5_78237, z_78242, soft9_78240, low9_78238, more8_78239, R6_78248);
if ((L5_78251 > 20.0)) {
{
Value b0_78254 = ({ const Value t184464[] = {w_78246, Value((num(X_78241) - L5_78251))}; call(G.shoreAt_2776, undefined, t184464, uint32_t(2)); }); Value b1_78255 = ({ const Value t184465[] = {w_78246, add(X_78241, Value(L5_78251))}; call(G.shoreAt_2776, undefined, t184465, uint32_t(2)); });
if ((std::fabs((num(b1_78255) - num(b0_78254))) > 60.0)) {
{
(void)(y_78252 = ({ double t184467 = (num(({ Value t184466 = f12697(b0_78254, base11_78243, V5_78237, z_78242, soft9_78240, low9_78238, more8_78239, R6_78248); add(t184466, f12697(b1_78255, base11_78243, V5_78237, z_78242, soft9_78240, low9_78238, more8_78239, R6_78248)); })) / 2.0); add(Value(t184467), y_78252); }));
for (Walk t184468(listed({Value(0.25), Value(0.5), Value(0.75)})); t184468.next();) { Value e_78256 = t184468.now();
(void)(y_78252 = ({ Value t184472 = y_78252; add(t184472, ({ Value t184471 = f12697(({ const Value t184469[] = {w_78246, Value((num(X_78241) - (L5_78251 * num(e_78256))))}; call(G.shoreAt_2776, undefined, t184469, uint32_t(2)); }), base11_78243, V5_78237, z_78242, soft9_78240, low9_78238, more8_78239, R6_78248); add(t184471, f12697(({ const Value t184470[] = {w_78246, add(X_78241, Value((L5_78251 * num(e_78256))))}; call(G.shoreAt_2776, undefined, t184470, uint32_t(2)); }), base11_78243, V5_78237, z_78242, soft9_78240, low9_78238, more8_78239, R6_78248)); })); }));
}
(void)(y_78252 = Value((num(y_78252) / 8.0)));
}
}
}
}
return ({ const Value t184473[] = {Value((num(V5_78237) - 3.0)), ({ Value t184474 = y_78252; add(t184474, Value(((2.0 + (num(z_78242) * 0.003)) * num(q2_78249)))); }), ({ const Value t184475[] = {Value((num(z_78242) - num(B14_78247))), Value(((-12.0) - (num(z_78242) * 0.05))), Value((8.0 + (num(z_78242) * 0.05)))}; call(G.ease_267, undefined, t184475, uint32_t(3)); })}; call(G.mix3_265, undefined, t184473, uint32_t(3)); });
}
// function 88471
Value w12706(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78298 = c.fn->held_()[0];  Value K2_78299 = c[0]; Value l_78300 = c[1]; Value T6_78301 = c[2]; 
for (Walk t184522(l_78300); t184522.next();) { Value p_78302 = t184522.now();
{
Value P15_78303 = ({ const Value t184523 = global(NM(50), SITE(116863)); ({ const Value t184524[] = {f419(K2_78299, made(SHAPE(76), {get(p_78302, NM(7), SITE(116864)), get(p_78302, NM(8), SITE(116865)), get(T6_78301, NM(302), SITE(116866)), ({ const Value t184525[] = {K2_78299, get(T6_78301, NM(522), SITE(116867))}; call(G.near23_2780, undefined, t184525, uint32_t(2)); }), get(T6_78301, NM(190), SITE(116868)), get(T6_78301, NM(61), SITE(116869))}), undefined), made(SHAPE(508), {K2_78299})}; invoke(t184523, NM(55), SITE(116870), t184524, uint32_t(2)); }); });
(void)({ const Value t184526[] = {P15_78303, p_78302, T6_78301}; call(f3_78298, undefined, t184526, uint32_t(3)); });
}
}
return undefined;
}
// function 89264
Value w12792(const Call& c) { Globals& G = *now_; (void)c;   const double t_78645 = num(c.fn->held_()[0]);  Value e_78648 = c[0]; 
double u_78649 = (t_78645 + ((num(e_78648) * G.TAU7_1029) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78649) * 0.75))), Value((1.5 - (std::sin(u_78649) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78649) * 0.75))), Value((1.5 + (std::sin(u_78649) * 0.75)))})});
}
// warm7 89542
Value w12822(const Call& c) { (void)c;     Value e_78812 = c[0]; 
return Value(less(get(e_78812, NM(559), SITE(117553)), Value(0.25), 0));
}
// oldstation 90712
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79205 = c[0]; Value i_79206 = c[1]; Value T6_79207 = c[2]; 
const Value t186334 = T6_79207; needObject(t186334); Value r4_79208 = get(t186334, NM(61), SITE(117949)); double dir_79209 = (less(({ const Value t186335[] = {Value(1.0)}; call(r4_79208, undefined, t186335, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79210 = ({ const Value t186336[] = {K2_79205, get(T6_79207, NM(481), SITE(117950)), add(get(T6_79207, NM(8), SITE(117951)), Value(1.0)), get(T6_79207, NM(302), SITE(117952)), get(T6_79207, NM(49), SITE(117953)), Value(dir_79209)}; call(G.pen4_2849, undefined, t186336, uint32_t(6)); }); Value mat5_79211 = ({ const Value t186337[] = {K2_79205}; call(G.near5_2847, undefined, t186337, uint32_t(1)); }); Value wall6_79212 = ({ const Value t186338[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_79211, undefined, t186338, uint32_t(1)); }); Value rust2_79213 = ({ const Value t186339[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_79211, undefined, t186339, uint32_t(1)); }); Value dark5_79214 = ({ const Value t186340[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_79211, undefined, t186340, uint32_t(1)); }); const Value t186341 = K2_79205; needObject(t186341); Value c2_79215 = get(t186341, NM(186), SITE(117954));
(void)({ const double t186342 = 1.0; set(c2_79215, NM(290), Value(t186342), SITE(117955)); t186342; });
(void)({ const Value t186343 = P15_79210; ({ const Value t186344[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_79212}; invoke(t186343, NM(488), SITE(117956), t186344, uint32_t(5)); }); });
(void)({ const Value t186345 = P15_79210; ({ const Value t186346[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t186347[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_79211, undefined, t186347, uint32_t(1)); })}; invoke(t186345, NM(487), SITE(117957), t186346, uint32_t(2)); }); });
(void)({ const Value t186348 = P15_79210; ({ const Value t186349[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_79214}; invoke(t186348, NM(488), SITE(117958), t186349, uint32_t(5)); }); });
(void)({ const Value t186350 = P15_79210; ({ const Value t186351[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_79214}; invoke(t186350, NM(488), SITE(117959), t186351, uint32_t(5)); }); });
(void)({ const Value t186352 = P15_79210; ({ const Value t186353[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t186354[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_79211, undefined, t186354, uint32_t(1)); }), Value(1.6)}; invoke(t186352, NM(210), SITE(117960), t186353, uint32_t(3)); }); });
(void)({ const Value t186355 = P15_79210; ({ const Value t186356[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_79214}; invoke(t186355, NM(488), SITE(117961), t186356, uint32_t(5)); }); });
if (less(get(T6_79207, NM(302), SITE(117962)), Value(3.4), 1)) {
{
(void)({ const Value t186357 = P15_79210; ({ const Value t186358[] = {TX(518), Value(6.2), Value(3.35), Value(0.72), ({ const Value t186359 = K2_79205; ({ const Value t186360[] = {G.WHITE11_2842, Value(0.42)}; invoke(t186359, NM(479), SITE(117963), t186360, uint32_t(2)); }); })}; invoke(t186357, NM(39), SITE(117964), t186358, uint32_t(5)); }); });
(void)({ const Value t186361 = P15_79210; ({ const Value t186362[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t186363 = K2_79205; ({ const Value t186364[] = {G.BLACK9_2844, Value(0.35)}; invoke(t186363, NM(479), SITE(117965), t186364, uint32_t(2)); }); }), Value(0.8)}; invoke(t186361, NM(210), SITE(117966), t186362, uint32_t(3)); }); });
}
}
(void)({ const Value t186365 = P15_79210; ({ const Value t186366[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_79213}; invoke(t186365, NM(487), SITE(117967), t186366, uint32_t(2)); }); });
(void)({ const Value t186367 = P15_79210; ({ const Value t186368[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t186369[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79211, undefined, t186369, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_79207, NM(302), SITE(117968))))))}; invoke(t186367, NM(210), SITE(117969), t186368, uint32_t(3)); }); });
for (Walk t186370(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t186370.next();) { const Value t186371 = listOf(t186370.now()); Value a2_79217 = element(t186371, 0.0); Value col_79218 = element(t186371, 1.0);
{
(void)({ const Value t186372 = P15_79210; ({ const Value t186373[] = {Value((num(a2_79217) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t186374[] = {col_79218}; call(mat5_79211, undefined, t186374, uint32_t(1)); })}; invoke(t186372, NM(488), SITE(117970), t186373, uint32_t(5)); }); });
(void)({ const Value t186375 = P15_79210; ({ const Value t186376[] = {Value((num(a2_79217) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t186377[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_79211, undefined, t186377, uint32_t(1)); })}; invoke(t186375, NM(488), SITE(117971), t186376, uint32_t(5)); }); });
(void)({ const Value t186378 = P15_79210; ({ const Value t186379[] = {a2_79217, Value(2.22), Value(0.28), ({ const Value t186380[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_79211, undefined, t186380, uint32_t(1)); }), Value(true)}; invoke(t186378, NM(349), SITE(117972), t186379, uint32_t(5)); }); });
(void)({ const Value t186381 = P15_79210; ({ const Value t186382[] = {listed({listed({listed({add(a2_79217, Value(0.3)), Value(1.3)}), listed({add(a2_79217, Value(0.62)), Value(0.8)}), listed({add(a2_79217, Value(0.5)), Value(0.25)})})}), dark5_79214, Value(1.0)}; invoke(t186381, NM(210), SITE(117973), t186382, uint32_t(3)); }); });
}
}
Value Q6_79216 = ({ const Value t186383[] = {K2_79205, ({ const Value t186384 = P15_79210; ({ const Value t186385[] = {Value((-13.5))}; invoke(t186384, NM(481), SITE(117974), t186385, uint32_t(1)); }); }), ({ const Value t186386 = P15_79210; ({ const Value t186387[] = {Value(0.0)}; invoke(t186386, NM(485), SITE(117975), t186387, uint32_t(1)); }); }), get(T6_79207, NM(302), SITE(117976)), get(T6_79207, NM(49), SITE(117977)), Value(dir_79209)}; call(G.pen4_2849, undefined, t186383, uint32_t(6)); });
(void)({ const Value t186388 = Q6_79216; ({ const Value t186389[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_79213}; invoke(t186388, NM(487), SITE(117978), t186389, uint32_t(2)); }); });
(void)({ const Value t186390 = Q6_79216; ({ const Value t186391[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_79214}; invoke(t186390, NM(487), SITE(117979), t186391, uint32_t(2)); }); });
(void)({ const Value t186392 = Q6_79216; ({ const Value t186393[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186394[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79211, undefined, t186394, uint32_t(1)); })}; invoke(t186392, NM(488), SITE(117980), t186393, uint32_t(5)); }); });
(void)({ const Value t186395 = Q6_79216; ({ const Value t186396[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186397[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79211, undefined, t186397, uint32_t(1)); })}; invoke(t186395, NM(488), SITE(117981), t186396, uint32_t(5)); }); });
(void)({ const Value t186398 = P15_79210; ({ const Value t186399[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t186400[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79211, undefined, t186400, uint32_t(1)); })}; invoke(t186398, NM(488), SITE(117982), t186399, uint32_t(5)); }); });
(void)({ const Value t186401 = P15_79210; ({ const Value t186402[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t186403[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_79211, undefined, t186403, uint32_t(1)); })}; invoke(t186401, NM(487), SITE(117983), t186402, uint32_t(2)); }); });
return undefined;
}
// function 91755
Value w13016(const Call& c) { (void)c;     const Value t188380 = listOf(c[0]); Value k_79824 = element(t188380, 0.0); Value g_79825 = element(t188380, 1.0); 
return listed({k_79824, Value(function(w13017, "", 3, {g_79825}, 2))});
}
// megachurch 94404
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80745 = c[0]; Value i_80746 = c[1]; Value T6_80747 = c[2]; 
(void)({ const Value t190267[] = {K2_80745, i_80746, Value(function(w13224, "", 0, {K2_80745, T6_80747, i_80746}, 2))}; call(G.rooted_3011, undefined, t190267, uint32_t(3)); });
(void)({ const Value t190268[] = {K2_80745, i_80746, Value(Jmax(53.0, (num(get(i_80746, NM(522), SITE(120368))) - 5.0))), ({ const Value t190269 = global(NM(122), SITE(120369)); ({ const Value t190270[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13226, "", 2, {i_80746}, 2))}; invoke(t190269, NM(123), SITE(120370), t190270, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190268, uint32_t(4)); });
return undefined;
}
// function 94505
Value w13232(const Call& c) { (void)c;     Value v_80798 = c[0]; 
return Value((num(v_80798) * 0.5));
}
// hangars 94797
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80963 = c[0]; Value i_80964 = c[1]; Value T6_80965 = c[2]; 
Value P15_80966 = ({ const Value t190923[] = {K2_80963, T6_80965, made(SHAPE(1560), {({ const Value t190924 = K2_80963; ({ const Value t190925[] = {Value(0.9), get(T6_80965, NM(302), SITE(120788))}; invoke(t190924, NM(34), SITE(120789), t190925, uint32_t(2)); }); }), Value((less(({ const Value t190926 = T6_80965; ({ const Value t190927[] = {Value(1.0)}; invoke(t190926, NM(61), SITE(120790), t190927, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190923, uint32_t(3)); });
{ double e_80967 = 0.0;
for (; (e_80967 < 3.0); (e_80967 = (e_80967 + 1.0))) {
{
double a2_80968 = ((-78.0) + (e_80967 * 50.0)); Value q2_80969 = ({ Value t190929 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190929, e_80967); }); Value l_80970 = listed({listed({Value(a2_80968), Value((-3.0))}), listed({Value(a2_80968), Value(7.0)})});
{ double k_80971 = 0.0;
for (; (k_80971 <= 10.0); (k_80971 = (k_80971 + 1.0))) {
(void)({ const Value t190931 = l_80970; ({ const Value t190932[] = {listed({Value((a2_80968 + ((44.0 * k_80971) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80971) / 10.0)))))})}; invoke(t190931, NM(2), SITE(120791), t190932, uint32_t(1)); }); });
} }
(void)({ const Value t190933 = l_80970; ({ const Value t190934[] = {listed({Value((a2_80968 + 44.0)), Value((-3.0))})}; invoke(t190933, NM(2), SITE(120792), t190934, uint32_t(1)); }); });
(void)({ const Value t190935 = P15_80966; ({ const Value t190936[] = {l_80970, q2_80969}; invoke(t190935, NM(487), SITE(120793), t190936, uint32_t(2)); }); });
(void)({ const Value t190937 = P15_80966; ({ const Value t190938[] = {Value((a2_80968 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190939 = e_80967; (t190939 == Jmod(num(get(i_80964, NM(516), SITE(120794))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190937, NM(488), SITE(120795), t190938, uint32_t(5)); }); });
if (({ double t190940 = e_80967; !(t190940 == Jmod(num(get(i_80964, NM(516), SITE(120796))), 3.0)); })) {
(void)({ const Value t190941 = P15_80966; ({ const Value t190942[] = {({ const Value t190943 = global(NM(122), SITE(120797)); ({ const Value t190944[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13258, "", 2, {Value(a2_80968)}, 2))}; invoke(t190943, NM(123), SITE(120798), t190944, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190941, NM(210), SITE(120799), t190942, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190945[] = {P15_80966, Value((a2_80968 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_3017, undefined, t190945, uint32_t(4)); });
(void)({ const Value t190946 = P15_80966; ({ const Value t190947[] = {Value((a2_80968 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190946, NM(498), SITE(120800), t190947, uint32_t(5)); }); });
}
}
(void)({ const Value t190948 = P15_80966; ({ const Value t190949[] = {({ Value t190950 = listed({TX(4905), TX(5972), TX(6773)}); element(t190950, e_80967); }), Value((a2_80968 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190948, NM(39), SITE(120801), t190949, uint32_t(5)); }); });
(void)({ const Value t190951 = P15_80966; ({ const Value t190952[] = {Value((a2_80968 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190951, NM(133), SITE(120802), t190952, uint32_t(4)); }); });
}
} }
(void)({ const Value t190953 = P15_80966; ({ const Value t190954[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190953, NM(488), SITE(120803), t190954, uint32_t(5)); }); });
(void)({ const Value t190955 = P15_80966; ({ const Value t190956[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80964, NM(516), SITE(120804))}; invoke(t190955, NM(495), SITE(120805), t190956, uint32_t(9)); }); });
return undefined;
}
// hillletter 94987
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81081 = c[0]; Value i_81082 = c[1]; Value T6_81083 = c[2]; 
Value P15_81084 = ({ const Value t191270[] = {K2_81081, T6_81083, made(SHAPE(965), {({ const Value t191271 = K2_81081; ({ const Value t191272[] = {Value(0.5), get(T6_81083, NM(302), SITE(120967))}; invoke(t191271, NM(34), SITE(120968), t191272, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t191270, uint32_t(3)); }); Value l_81085 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_81089 = 0.0;
for (; (e_81089 <= 24.0); (e_81089 = (e_81089 + 1.0))) {
{
double a2_81090 = ((-264.0) + (e_81089 * 22.0));
(void)({ const Value t191274 = l_81085; ({ const Value t191275[] = {listed({Value(a2_81090), Value(((((100.0 * std::exp((-Jpow(((a2_81090 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_81090 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t191276[] = {get(i_81082, NM(516), SITE(120969)), Value(e_81089)}; call(G.hash_268, undefined, t191276, uint32_t(2)); })))))})}; invoke(t191274, NM(2), SITE(120970), t191275, uint32_t(1)); }); });
}
} }
(void)({ const Value t191277 = l_81085; ({ const Value t191278[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t191277, NM(2), SITE(120971), t191278, uint32_t(1)); }); });
(void)({ const Value t191279 = P15_81084; ({ const Value t191280[] = {l_81085, ({ const Value t191281 = K2_81081; ({ const Value t191282[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t191281, NM(512), SITE(120972), t191282, uint32_t(2)); }); })}; invoke(t191279, NM(487), SITE(120973), t191280, uint32_t(2)); }); });
(void)({ const Value t191283[] = {K2_81081, P15_81084, l_81085, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade5_3015, undefined, t191283, uint32_t(5)); });
Value q2_81086 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_81087 = Jmod(num(get(i_81082, NM(516), SITE(120974))), 4.0); Value S44_81088 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_81087);
for (Walk t191284(S44_81088); t191284.next();) { Value p_81091 = t191284.now();
(void)({ const Value t191285 = P15_81084; ({ const Value t191286[] = {p_81091, q2_81086, Value(false)}; invoke(t191285, NM(487), SITE(120975), t191286, uint32_t(3)); }); });
}
return undefined;
}
// function 95136
Value w13291(const Call& c) { (void)c;     Value a2_81184 = c[0]; 
return listed({listed({a2_81184, Value(0.0)}), listed({a2_81184, Value(11.0)})});
}
// swimmers 95901
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81680 = c[0]; Value q2_81681 = c[1]; Value T6_81682 = c[2]; 
if (!truthy(({ const Value t192748[] = {K2_81680, q2_81681}; call(G.byWater_3023, undefined, t192748, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t192749[] = {K2_81680}; call(G.out5_3025, undefined, t192749, uint32_t(1)); }))) {
return undefined;
}
Value P15_81683 = f419(K2_81680, T6_81682, undefined);
{ double e_81684 = 0.0;
for (; (e_81684 < 3.0); (e_81684 = (e_81684 + 1.0))) {
{
(void)({ const Value t192751 = P15_81683; ({ const Value t192752[] = {Value(((-4.0) + (e_81684 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t192753 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t192753, e_81684); }), Value(false)}; invoke(t192751, NM(488), SITE(121919), t192752, uint32_t(6)); }); });
(void)({ const Value t192754[] = {K2_81680, q2_81681, Value(((-3.0) + (e_81684 * 2.7))), made(SHAPE(1991), {((e_81684 == 1.0) ? TX(1417) : TX(1324)), TX(12911), Value((truthy(double(i32(e_81684) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81684)}; call(G.one7_3028, undefined, t192754, uint32_t(5)); });
}
} }
(void)({ const Value t192755 = K2_81680; ({ const Value t192756[] = {add(get(q2_81681, NM(103), SITE(121920)), Value(5.0)), get(q2_81681, NM(522), SITE(121921)), ({ const Value t192757[] = {K2_81680, get(q2_81681, NM(532), SITE(121922)), made(SHAPE(1992), {Value(1.0), TX(12912), TX(1417)})}; call(G.kids_1040, undefined, t192757, uint32_t(3)); })}; invoke(t192755, NM(579), SITE(121923), t192756, uint32_t(3)); }); });
(void)({ const Value t192758 = P15_81683; ({ const Value t192759[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t192758, NM(349), SITE(121924), t192759, uint32_t(4)); }); });
(void)({ const Value t192760 = P15_81683; ({ const Value t192761[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t192760, NM(349), SITE(121925), t192761, uint32_t(5)); }); });
return undefined;
}
// lightvault 96829
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82271 = c[0]; Value i_82272 = c[1]; Value T6_82273 = c[2]; 
Value P15_82274 = ({ const Value t194291[] = {K2_82271, T6_82273}; call(G.kit4_3044, undefined, t194291, uint32_t(2)); }); Value c2_82275 = get(K2_82271, NM(186), SITE(122862)); Value d_82276 = get(get(K2_82271, NM(207), SITE(122863)), NM(65), SITE(122864)); Value L5_82277 = get(K2_82271, NM(207), SITE(122865)); double W9_82278 = 19.0; double H7_82279 = 27.0; double vx_82280 = 0.0; double vy_82281 = 6.0; double n3_82282 = 7.0; double lum2_82283 = (0.35 + (0.65 * num(d_82276)));
(void)({ const Value t194292 = P15_82274; ({ const Value t194293[] = {listed({listed({Value(((-W9_82278) - 6.0)), Value((-0.6))}), f13486(((-W9_82278) - 6.0), 0.0, Value(f13487(n3_82282)), vx_82280, vy_82281), f13486((W9_82278 + 6.0), 0.0, Value(f13487(n3_82282)), vx_82280, vy_82281), listed({Value((W9_82278 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t194292, NM(487), SITE(122866), t194293, uint32_t(3)); }); });
(void)({ const Value t194294 = P15_82274; ({ const Value t194295[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t194296[] = {K2_82271, Value(2.0), Value(12.0)}; call(G.hue2_2936, undefined, t194296, uint32_t(3)); }), Value(0.3)}; invoke(t194294, NM(498), SITE(122867), t194295, uint32_t(5)); }); });
{ double e_82295 = (n3_82282 - 1.0);
for (; (e_82295 >= 0.0); (e_82295 = (e_82295 - 1.0))) {
{
double u0_82296 = f13487(e_82295); double u1_82297 = f13487((e_82295 + 1.0));
for (Walk t194298(listed({Value((-1.0)), Value(1.0)})); t194298.next();) { Value s2_82298 = t194298.now();
{
double h4_82299 = (11.0 + (7.0 * num(({ const Value t194299[] = {get(i_82272, NM(516), SITE(122868)), Value(e_82295), add(s2_82298, Value(2.0))}; call(G.hash_268, undefined, t194299, uint32_t(3)); })))); Value q2_82300 = ({ Value t194301 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t194301, double(i32((num(({ const Value t194300[] = {get(i_82272, NM(516), SITE(122869)), Value(e_82295), add(s2_82298, Value(5.0))}; call(G.hash_268, undefined, t194300, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_82301 = ({ Value t194305 = G.NEON2_2846; element(t194305, ({ Value t194304 = G.COLS3_2881; element(t194304, Jmod(num(({ double t194303 = ({ double t194302 = (e_82295 * 2.0); (t194302 + (less(s2_82298, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t194303), get(i_82272, NM(516), SITE(122870))); })), 6.0)); })); }); double X_82302 = (W9_82278 * num(s2_82298));
(void)({ const Value t194306 = P15_82274; ({ const Value t194307[] = {listed({f13486(X_82302, 0.0, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, h4_82299, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, h4_82299, Value(u1_82297), vx_82280, vy_82281), f13486(X_82302, 0.0, Value(u1_82297), vx_82280, vy_82281)}), ({ const Value t194308 = K2_82271; ({ const Value t194309[] = {({ const Value t194310 = K2_82271; ({ const Value t194311[] = {({ const Value t194312 = get(K2_82271, NM(207), SITE(122871)); ({ const Value t194313[] = {q2_82300}; invoke(t194312, NM(193), SITE(122872), t194313, uint32_t(1)); }); }), get(get(K2_82271, NM(207), SITE(122873)), NM(104), SITE(122874)), Value((0.3 * num(get(L5_82277, NM(65), SITE(122875)))))}; invoke(t194310, NM(480), SITE(122876), t194311, uint32_t(3)); }); })}; invoke(t194308, NM(479), SITE(122877), t194309, uint32_t(1)); }); })}; invoke(t194306, NM(487), SITE(122878), t194307, uint32_t(2)); }); });
(void)({ const Value t194314[] = {K2_82271, P15_82274, listed({f13486(X_82302, 0.0, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, h4_82299, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, h4_82299, Value(u1_82297), vx_82280, vy_82281), f13486(X_82302, 0.0, Value(u1_82297), vx_82280, vy_82281)}), C7_82301, Value(0.5)}; call(G.wash3_3049, undefined, t194314, uint32_t(5)); });
(void)({ const Value t194315 = P15_82274; ({ const Value t194316[] = {listed({f13486(X_82302, 0.3, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, 3.4, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, 3.4, Value(u1_82297), vx_82280, vy_82281), f13486(X_82302, 0.3, Value(u1_82297), vx_82280, vy_82281)}), ({ const Value t194317 = K2_82271; ({ const Value t194318[] = {({ const Value t194319 = K2_82271; ({ const Value t194320[] = {({ const Value t194321 = L5_82277; ({ const Value t194322[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t194321, NM(193), SITE(122879), t194322, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t194323 = L5_82277; ({ const Value t194324[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t194323, NM(220), SITE(122880), t194324, uint32_t(4)); }); }))))}; invoke(t194319, NM(480), SITE(122881), t194320, uint32_t(3)); }); })}; invoke(t194317, NM(479), SITE(122882), t194318, uint32_t(1)); }); }), Value(false)}; invoke(t194315, NM(487), SITE(122883), t194316, uint32_t(3)); }); });
(void)({ const Value t194325[] = {K2_82271, P15_82274, listed({listed({f13486(X_82302, 4.2, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, 4.2, Value(u1_82297), vx_82280, vy_82281)}), listed({f13486(X_82302, h4_82299, Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, h4_82299, Value(u1_82297), vx_82280, vy_82281)}), listed({f13486(X_82302, (h4_82299 * 0.6), Value(u0_82296), vx_82280, vy_82281), f13486(X_82302, (h4_82299 * 0.74), Value(((u0_82296 + u1_82297) / 2.0)), vx_82280, vy_82281), f13486(X_82302, (h4_82299 * 0.6), Value(u1_82297), vx_82280, vy_82281)})}), C7_82301, Value(((e_82295 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2851, undefined, t194325, uint32_t(5)); });
{ double k_82303 = 0.0;
for (; (k_82303 < 4.0); (k_82303 = (k_82303 + 1.0))) {
{
Value v_82304 = ({ const Value t194327[] = {Value(u0_82296), Value(u1_82297), Value(((k_82303 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t194327, uint32_t(3)); }); Value p_82305 = f13486(X_82302, 4.8, v_82304, vx_82280, vy_82281);
(void)({ const Value t194328 = P15_82274; ({ const Value t194329[] = {element(p_82305, 0.0), element(p_82305, 1.0), Value(((e_82295 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t194331 = ({ double t194330 = (num(get(K2_82271, NM(507), SITE(122884))) * 2.4); (t194330 - k_82303); }); (t194331 - (e_82295 * 4.0)); })))))}; invoke(t194328, NM(133), SITE(122885), t194329, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_82306 = (n3_82282 - 1.0);
for (; (e_82306 >= 0.0); (e_82306 = (e_82306 - 1.0))) {
{
Value A3_82307 = f13488(f13487(e_82306), W9_82278, vx_82280, vy_82281); Value B14_82308 = f13488(f13487((e_82306 + 1.0)), W9_82278, vx_82280, vy_82281); Value g_82309 = ({ const Value t194333 = c2_82275; ({ const Value t194334[] = {({ const Value t194335 = P15_82274; ({ const Value t194336[] = {Value((-W9_82278))}; invoke(t194335, NM(481), SITE(122886), t194336, uint32_t(1)); }); }), Value(0.0), ({ const Value t194337 = P15_82274; ({ const Value t194338[] = {Value(W9_82278)}; invoke(t194337, NM(481), SITE(122887), t194338, uint32_t(1)); }); }), Value(0.0)}; invoke(t194333, NM(301), SITE(122888), t194334, uint32_t(4)); }); });
{ double k_82310 = 0.0;
for (; (k_82310 <= 6.0); (k_82310 = (k_82310 + 1.0))) {
{
double v_82311 = (0.5 + (0.5 * std::sin(({ double t194341 = ({ double t194340 = (num(get(K2_82271, NM(507), SITE(122889))) * 0.7); (t194340 + (e_82306 * 0.9)); }); (t194341 - (k_82310 * 0.8)); })))); double w_82312 = (0.5 + (0.5 * std::sin(({ double t194343 = ({ double t194342 = (num(get(K2_82271, NM(507), SITE(122890))) * 0.37); (t194342 - (e_82306 * 0.6)); }); (t194343 + (k_82310 * 1.3)); }))));
(void)({ const Value t194344 = g_82309; ({ const Value t194345[] = {Value((k_82310 / 6.0)), ({ const Value t194346 = K2_82271; ({ const Value t194347[] = {({ const Value t194348 = K2_82271; ({ const Value t194349[] = {({ const Value t194350 = K2_82271; ({ const Value t194351[] = {({ const Value t194352[] = {K2_82271, Value(Jmod(num(get(i_82272, NM(516), SITE(122891))), 5.0)), Value(12.0)}; call(G.hue2_2936, undefined, t194352, uint32_t(3)); }), ({ const Value t194353[] = {K2_82271, Value((Jmod(num(get(i_82272, NM(516), SITE(122892))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2936, undefined, t194353, uint32_t(3)); }), Value(v_82311)}; invoke(t194350, NM(480), SITE(122893), t194351, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_82312))}; invoke(t194348, NM(480), SITE(122894), t194349, uint32_t(3)); }); }), Value(lum2_82283)}; invoke(t194346, NM(479), SITE(122895), t194347, uint32_t(2)); }); })}; invoke(t194344, NM(45), SITE(122896), t194345, uint32_t(2)); }); });
}
} }
(void)({ const Value t194354 = c2_82275; invoke(t194354, NM(119), SITE(122897), nullptr, uint32_t(0)); });
for (Walk t194355(({ Arr* t194356 = array(2); spread(t194356, A3_82307); spread(t194356, ({ const Value t194358 = ({ const Value t194357 = B14_82308; invoke(t194357, NM(74), SITE(122898), nullptr, uint32_t(0)); }); invoke(t194358, NM(59), SITE(122899), nullptr, uint32_t(0)); })); Value{t194356}; })); t194355.next();) { Value p_82313 = t194355.now();
(void)({ const Value t194359 = c2_82275; ({ const Value t194360[] = {({ const Value t194361 = P15_82274; ({ const Value t194362[] = {element(p_82313, 0.0)}; invoke(t194361, NM(481), SITE(122900), t194362, uint32_t(1)); }); }), ({ const Value t194363 = P15_82274; ({ const Value t194364[] = {element(p_82313, 1.0)}; invoke(t194363, NM(485), SITE(122901), t194364, uint32_t(1)); }); })}; invoke(t194359, NM(276), SITE(122902), t194360, uint32_t(2)); }); });
}
(void)({ const Value t194365 = c2_82275; invoke(t194365, NM(277), SITE(122903), nullptr, uint32_t(0)); });
if (less(d_82276, Value(0.9), 0)) {
{
(void)({ const Value t194368 = ({ const Value t194366 = P15_82274; ({ const Value t194367[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t194366, NM(178), SITE(122904), t194367, uint32_t(1)); }); }); set(c2_82275, NM(27), t194368, SITE(122905)); t194368; });
(void)({ const Value t194369 = c2_82275; invoke(t194369, NM(204), SITE(122906), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t194370 = g_82309; set(c2_82275, NM(27), t194370, SITE(122907)); t194370; });
(void)({ const Value t194371 = c2_82275; invoke(t194371, NM(204), SITE(122908), nullptr, uint32_t(0)); });
{ double q2_82314 = 0.0;
for (; (q2_82314 < 9.0); (q2_82314 = (q2_82314 + 1.0))) {
{
double s2_82315 = Jmod(num(get(i_82272, NM(516), SITE(122909))), 3.0); Value v_82316 = ({ Value t194373 = get(K2_82271, NM(507), SITE(122910)); f379(t194373, 0.06, q2_82314, Value(9.0), undefined); }); double a2_82317 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t194374[] = {Value(e_82306), Value(q2_82314), Value(7.0)}; call(G.hash_268, undefined, t194374, uint32_t(3)); }), v_82316)), 1.0)))); Value u_82318 = ({ const Value t194375[] = {Value(f13487(e_82306)), Value(f13487((e_82306 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t194376[] = {Value(e_82306), Value(q2_82314), Value(8.0)}; call(G.hash_268, undefined, t194376, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t194375, uint32_t(3)); }); const Value t194377 = listOf(f13486(((std::cos(a2_82317) * W9_82278) * 0.985), (15.0 + (std::sin(a2_82317) * 11.8)), u_82318, vx_82280, vy_82281)); Value px3_82319 = element(t194377, 0.0); Value py2_82320 = element(t194377, 1.0); double R6_82321 = ({ double t194380 = ({ double t194379 = (1.0 - num(u_82318)); (t194379 * (1.1 + (1.5 * num(({ const Value t194378[] = {Value(e_82306), Value(q2_82314), Value(9.0)}; call(G.hash_268, undefined, t194378, uint32_t(3)); }))))); }); (t194380 * num(get(P15_82274, NM(302), SITE(122911)))); }); double al_82322 = (lum2_82283 * ({ double t194381 = (num(v_82316) * 6.0); Jmin(Jmin(1.0, t194381), ((1.0 - num(v_82316)) * 6.0)); }));
if ((R6_82321 < 1.0)) {
continue;
}
(void)({ const Value t194382 = c2_82275; invoke(t194382, NM(35), SITE(122912), nullptr, uint32_t(0)); });
(void)({ const Value t194383 = c2_82275; ({ const Value t194384[] = {({ const Value t194385 = P15_82274; ({ const Value t194386[] = {px3_82319}; invoke(t194385, NM(481), SITE(122913), t194386, uint32_t(1)); }); }), ({ const Value t194387 = P15_82274; ({ const Value t194388[] = {py2_82320}; invoke(t194387, NM(485), SITE(122914), t194388, uint32_t(1)); }); })}; invoke(t194383, NM(187), SITE(122915), t194384, uint32_t(2)); }); });
(void)({ const Value t194389 = c2_82275; ({ const Value t194390[] = {Value(((-a2_82317) + (M_PI / 2.0)))}; invoke(t194389, NM(279), SITE(122916), t194390, uint32_t(1)); }); });
(void)({ const Value t194391 = c2_82275; ({ const Value t194392[] = {Value(1.0), Value(0.55)}; invoke(t194391, NM(188), SITE(122917), t194392, uint32_t(2)); }); });
(void)({ const Value t194393 = c2_82275; invoke(t194393, NM(119), SITE(122918), nullptr, uint32_t(0)); });
if ((s2_82315 == 0.0)) {
{ double k_82323 = 0.0;
for (; (k_82323 < 10.0); (k_82323 = (k_82323 + 1.0))) {
{
double b_82324 = ({ double t194396 = ({ double t194395 = (k_82323 / 10.0); (t194395 * G.TAU7_1029); }); (t194396 + (num(get(K2_82271, NM(507), SITE(122919))) * 0.3)); }); double rr2_82325 = (truthy(double(i32(k_82323) & i32(1.0))) ? (R6_82321 * 0.42) : R6_82321);
(void)({ const Value t194397 = c2_82275; ({ const Value t194398[] = {Value((std::cos(b_82324) * rr2_82325)), Value((std::sin(b_82324) * rr2_82325))}; invoke(t194397, NM(276), SITE(122920), t194398, uint32_t(2)); }); });
}
} }
} else {
if ((s2_82315 == 1.0)) {
{ double k_82326 = 0.0;
for (; (k_82326 <= 20.0); (k_82326 = (k_82326 + 1.0))) {
{
double b_82327 = ({ double t194400 = (k_82326 / 20.0); (t194400 * G.TAU7_1029); }); double rr2_82328 = (R6_82321 * (0.55 + (0.45 * std::fabs(std::cos((b_82327 * 2.5))))));
(void)({ const Value t194401 = c2_82275; ({ const Value t194402[] = {Value((std::cos(b_82327) * rr2_82328)), Value((std::sin(b_82327) * rr2_82328))}; invoke(t194401, NM(276), SITE(122921), t194402, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t194403 = c2_82275; ({ const Value t194404[] = {Value(0.0), Value(0.0), Value((R6_82321 * 0.8)), Value(0.0), Value(G.TAU7_1029)}; invoke(t194403, NM(275), SITE(122922), t194404, uint32_t(5)); }); });
}
}
(void)({ const Value t194405 = c2_82275; invoke(t194405, NM(277), SITE(122923), nullptr, uint32_t(0)); });
(void)({ const Value t194412 = ({ const Value t194406 = K2_82271; ({ const Value t194407[] = {({ const Value t194408 = K2_82271; ({ const Value t194409[] = {({ Value t194411 = G.HOT_3055; element(t194411, Jmod(({ double t194410 = q2_82314; (t194410 + e_82306); }), 5.0)); }), G.WHITE3_1030, Value(0.15)}; invoke(t194408, NM(480), SITE(122924), t194409, uint32_t(3)); }); }), Value(al_82322)}; invoke(t194406, NM(479), SITE(122925), t194407, uint32_t(2)); }); }); set(c2_82275, NM(27), t194412, SITE(122926)); t194412; });
(void)({ const Value t194413 = c2_82275; invoke(t194413, NM(204), SITE(122927), nullptr, uint32_t(0)); });
(void)({ const Value t194414 = c2_82275; invoke(t194414, NM(40), SITE(122928), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t194415 = P15_82274; ({ const Value t194416[] = {listed({A3_82307}), (truthy(e_82306) ? ({ const Value t194417 = K2_82271; ({ const Value t194418[] = {G.BLACK3_1032, Value(0.3)}; invoke(t194417, NM(479), SITE(122929), t194418, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_82306) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_82274, NM(302), SITE(122930)))))))}; invoke(t194415, NM(210), SITE(122931), t194416, uint32_t(3)); }); });
}
} }
for (Walk t194419(listed({Value((-1.0)), Value(1.0)})); t194419.next();) { Value s2_82329 = t194419.now();
{
(void)({ const Value t194420 = P15_82274; ({ const Value t194421[] = {listed({listed({listed({Value((num(s2_82329) * W9_82278)), Value(0.0)}), listed({Value((num(s2_82329) * W9_82278)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_82274, NM(302), SITE(122932))))))}; invoke(t194420, NM(210), SITE(122933), t194421, uint32_t(3)); }); });
(void)({ const Value t194422 = P15_82274; ({ const Value t194423[] = {listed({listed({listed({Value((num(s2_82329) * W9_82278)), Value(9.0)}), listed({Value((num(s2_82329) * (W9_82278 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t194422, NM(210), SITE(122934), t194423, uint32_t(3)); }); });
}
}
if (less(d_82276, Value(0.02), 1)) {
(void)({ const Value t194424[] = {K2_82271, ({ const Value t194425 = P15_82274; ({ const Value t194426[] = {Value(0.0)}; invoke(t194425, NM(481), SITE(122935), t194426, uint32_t(1)); }); }), ({ const Value t194427 = P15_82274; ({ const Value t194428[] = {Value(16.0)}; invoke(t194427, NM(485), SITE(122936), t194428, uint32_t(1)); }); }), Value((34.0 * num(get(P15_82274, NM(302), SITE(122937))))), ({ const Value t194429[] = {K2_82271, Value(Jmod(num(get(i_82272, NM(516), SITE(122938))), 5.0)), Value(12.0)}; call(G.hue2_2936, undefined, t194429, uint32_t(3)); }), Value((0.32 * num(d_82276)))}; call(G.glow2_2850, undefined, t194424, uint32_t(6)); });
}
(void)({ const Value t194430[] = {K2_82271, P15_82274, listed({f13488(0.0, W9_82278, vx_82280, vy_82281)}), get(G.NEON2_2846, NM(1116), SITE(122939)), Value(2.0)}; call(G.tube5_2851, undefined, t194430, uint32_t(5)); });
(void)({ const Value t194431 = P15_82274; ({ const Value t194432[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t194431, NM(210), SITE(122940), t194432, uint32_t(3)); }); });
(void)({ const Value t194433 = P15_82274; ({ const Value t194434[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t194433, NM(488), SITE(122941), t194434, uint32_t(5)); }); });
(void)({ const Value t194435[] = {K2_82271, P15_82274, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2846, NM(1042), SITE(122942)), ({ const Value t194436[] = {K2_82271, get(i_82272, NM(516), SITE(122943))}; call(G.flick2_2853, undefined, t194436, uint32_t(2)); })}; call(G.word2_3051, undefined, t194435, uint32_t(8)); });
(void)({ const Value t194437[] = {K2_82271, P15_82274, ({ Value t194438 = listed({TX(12976), TX(12977), TX(12978)}); element(t194438, Jmod(num(get(i_82272, NM(516), SITE(122944))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2846, NM(1663), SITE(122945))}; call(G.word2_3051, undefined, t194437, uint32_t(7)); });
Value l_82287 = Value(array());
{ double e_82330 = 0.0;
for (; (e_82330 < 15.0); (e_82330 = (e_82330 + 1.0))) {
(void)({ const Value t194440 = l_82287; ({ const Value t194441[] = {listed({Value(((num(({ const Value t194442[] = {get(i_82272, NM(516), SITE(122946)), Value(e_82330), Value(11.0)}; call(G.hash_268, undefined, t194442, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1914), {Value((less(({ const Value t194443[] = {Value(e_82330), Value(12.0)}; call(G.hash_268, undefined, t194443, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t194445 = listed({TX(509), TX(638), TX(1417), TX(509)}); element(t194445, double(i32((num(({ const Value t194444[] = {Value(e_82330), Value(13.0)}; call(G.hash_268, undefined, t194444, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t194447[] = {Value(e_82330), Value(14.0)}; call(G.hash_268, undefined, t194447, uint32_t(2)); }), Value(0.3), 0) ? TX(1078) : (less(({ const Value t194446[] = {Value(e_82330), Value(14.0)}; call(G.hash_268, undefined, t194446, uint32_t(2)); }), Value(0.8), 1) ? TX(1079) : ({ 0.0; undefined; })))})})}; invoke(t194440, NM(2), SITE(122947), t194441, uint32_t(1)); }); });
} }
(void)({ const Value t194448 = l_82287; ({ const Value t194449[] = {Value(function(w13490, "", 2, {K2_82271, i_82272}, 2))}; invoke(t194448, NM(21), SITE(122948), t194449, uint32_t(1)); }); });
(void)({ Value t194450 = get(G.NEON2_2846, NM(1116), SITE(122949)); Value t194451 = get(G.NEON2_2846, NM(24), SITE(122950)); f2953(K2_82271, P15_82274, 23.0, 22.0, 15.0, t194450, t194451, TX(12979), get(i_82272, NM(516), SITE(122951))); });
(void)({ Value t194452 = get(G.NEON2_2846, NM(1663), SITE(122952)); Value t194453 = get(G.NEON2_2846, NM(1042), SITE(122953)); f2953(K2_82271, P15_82274, (-45.0), 22.0, 13.0, t194452, t194453, TX(12980), add(get(i_82272, NM(516), SITE(122954)), Value(3.0))); });
return undefined;
}
// h4 97083
Value f13508(double q2_82459, Value i_82435, Box* e_82455, Value z_82441) { Globals& G = *now_; 
return ({ const Value t194820[] = {get(i_82435, NM(516), SITE(123175)), e_82455->v, add(add(Value(q2_82459), z_82441), Value(40.0))}; call(G.hash_268, undefined, t194820, uint32_t(3)); });
}
// dryDay 97399
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value e_82507 = c[0]; 
return ({ const Value t194923 = ({ const Value t194922[] = {e_82507}; call(G.day9_3064, undefined, t194922, uint32_t(1)); }); !truthy(t194923) ? t194923 : Value(less(get(get(e_82507, NM(504), SITE(123272)), NM(542), SITE(123273)), Value(0.1), 0)); });
}
// each 98391
Value w13633(const Call& c) { (void)c;   const Value K2_82975 = c.fn->held_()[0]; const Value l_82979 = c.fn->held_()[1]; const Value T6_82977 = c.fn->held_()[2];  Value j_82982 = c[0]; 
return made(SHAPE(2023), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82975, NM(507), SITE(123461))) * 0.7)), j_82982)))))), Value((equal(element(l_82979, j_82982), TX(1608)) ? (0.86 + (0.22 * num(({ const Value t195498 = T6_82977; ({ const Value t195499[] = {add(Value(20.0), j_82982)}; invoke(t195498, NM(61), SITE(123462), t195499, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t195500 = T6_82977; ({ const Value t195501[] = {add(Value(20.0), j_82982)}; invoke(t195500, NM(61), SITE(123463), t195501, uint32_t(1)); }); }))))))});
}
// handcart 98749
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83290 = c[0]; Value q2_83291 = c[1]; Value T6_83292 = c[2]; 
const Value t196314 = listOf(({ const Value t196313[] = {K2_83290, q2_83291, T6_83292, Value(26.0), Value(1.0)}; call(G.walkOf_3129, undefined, t196313, uint32_t(5)); })); Value X_83293 = element(t196314, 0.0); Value dir_83294 = element(t196314, 1.0); Value walk6_83295 = element(t196314, 2.0); Value P15_83296 = ({ const Value t196315[] = {K2_83290, add(X_83293, Value((num(dir_83294) * 1.3))), get(q2_83291, NM(522), SITE(123975)), get(T6_83292, NM(190), SITE(123976)), dir_83294}; call(G.spot_3115, undefined, t196315, uint32_t(5)); }); Value wood5_83297 = ({ const Value t196316 = T6_83292; ({ const Value t196317[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t196316, NM(204), SITE(123977), t196317, uint32_t(1)); }); });
(void)({ const Value t196318 = K2_83290; ({ const Value t196319[] = {X_83293, get(q2_83291, NM(522), SITE(123978)), ({ Obj* t196320 = object(4); copyInto(t196320, ({ const Value t196321 = K2_83290; ({ const Value t196322[] = {get(q2_83291, NM(532), SITE(123979))}; invoke(t196321, NM(578), SITE(123980), t196322, uint32_t(1)); }); })); t196320->put(NM(361), TX(638)); t196320->put(NM(784), walk6_83295); t196320->put(NM(370), dir_83294); Value{t196320}; })}; invoke(t196318, NM(579), SITE(123981), t196319, uint32_t(3)); }); });
(void)({ const Value t196323 = P15_83296; ({ const Value t196324[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_83297, Value(Jmax(1.6, (0.08 * num(get(P15_83296, NM(302), SITE(123982))))))}; invoke(t196323, NM(210), SITE(123983), t196324, uint32_t(3)); }); });
(void)({ const Value t196325 = P15_83296; ({ const Value t196326[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_83297}; invoke(t196325, NM(487), SITE(123984), t196326, uint32_t(2)); }); });
(void)({ const Value t196327[] = {T6_83292, P15_83296, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3134, undefined, t196327, uint32_t(7)); });
(void)({ const Value t196328 = P15_83296; ({ const Value t196329[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t196330 = T6_83292; ({ const Value t196331[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t196330, NM(204), SITE(123985), t196331, uint32_t(1)); }); }), Value(true)}; invoke(t196328, NM(349), SITE(123986), t196329, uint32_t(5)); }); });
(void)({ const Value t196332 = P15_83296; ({ const Value t196333[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t196334 = T6_83292; ({ const Value t196335[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t196334, NM(204), SITE(123987), t196335, uint32_t(1)); }); })}; invoke(t196332, NM(349), SITE(123988), t196333, uint32_t(4)); }); });
return undefined;
}
// gate 99212
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83595 = c[0]; Value i_83596 = c[1]; Value T6_83597 = c[2]; 
if (!truthy(({ const Value t197222[] = {K2_83595, i_83596, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t197222, uint32_t(4)); }))) {
return undefined;
}
Value P15_83598 = ({ const Value t197223[] = {K2_83595, i_83596, T6_83597}; call(G.at9_3141, undefined, t197223, uint32_t(3)); }); Value w_83599 = ({ const Value t197224 = T6_83597; ({ const Value t197225[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t197224, NM(484), SITE(124587), t197225, uint32_t(1)); }); });
(void)({ const Value t197226[] = {K2_83595, P15_83598, get(T6_83597, NM(484), SITE(124588)), get(i_83596, NM(516), SITE(124589)), made(SHAPE(2059), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t197227[] = {K2_83595}; call(G.lampOn2_3139, undefined, t197227, uint32_t(1)); })})}; call(G.tinhouse_7712, undefined, t197226, uint32_t(5)); });
(void)({ const Value t197228 = P15_83598; ({ const Value t197229[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t197230 = T6_83597; ({ const Value t197231[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t197230, NM(484), SITE(124590), t197231, uint32_t(1)); }); })}; invoke(t197228, NM(488), SITE(124591), t197229, uint32_t(5)); }); });
(void)({ const Value t197232 = P15_83598; ({ const Value t197233[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t197234 = K2_83595; ({ const Value t197235[] = {G.WHITE12_3109, Value(0.9)}; invoke(t197234, NM(479), SITE(124592), t197235, uint32_t(2)); }); })}; invoke(t197232, NM(39), SITE(124593), t197233, uint32_t(5)); }); });
for (Walk t197236(listed({Value(0.0), Value(7.0)})); t197236.next();) { Value a2_83600 = t197236.now();
{
(void)({ const Value t197237 = P15_83598; ({ const Value t197238[] = {Value((num(a2_83600) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83599}; invoke(t197237, NM(488), SITE(124594), t197238, uint32_t(5)); }); });
(void)({ const Value t197239 = P15_83598; ({ const Value t197240[] = {Value((num(a2_83600) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t197241 = T6_83597; ({ const Value t197242[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t197241, NM(484), SITE(124595), t197242, uint32_t(1)); }); })}; invoke(t197239, NM(488), SITE(124596), t197240, uint32_t(5)); }); });
}
}
(void)({ const Value t197243 = P15_83598; ({ const Value t197244[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83599, Value(Jmax(1.6, (0.14 * num(get(P15_83598, NM(302), SITE(124597))))))}; invoke(t197243, NM(210), SITE(124598), t197244, uint32_t(3)); }); });
(void)({ const Value t197245 = P15_83598; ({ const Value t197246[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t197247 = T6_83597; ({ const Value t197248[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t197247, NM(484), SITE(124599), t197248, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83598, NM(302), SITE(124600))))))}; invoke(t197245, NM(210), SITE(124601), t197246, uint32_t(3)); }); });
(void)({ const Value t197249 = K2_83595; ({ const Value t197250[] = {Value((num(get(i_83596, NM(103), SITE(124602))) - 2.0)), Value((num(get(i_83596, NM(522), SITE(124603))) - 0.6)), ({ Obj* t197251 = object(6); copyInto(t197251, ({ const Value t197252 = K2_83595; ({ const Value t197253[] = {Value(Jmod(num(get(i_83596, NM(516), SITE(124604))), 61.0))}; invoke(t197252, NM(578), SITE(124605), t197253, uint32_t(1)); }); })); t197251->put(NM(588), TX(13081)); t197251->put(NM(258), TX(13082)); t197251->put(NM(297), Value(1.0)); t197251->put(NM(597), TX(13082)); t197251->put(NM(361), ((std::fabs(({ Value t197254 = get(i_83596, NM(103), SITE(124606)); (num(t197254) - num(get(K2_83595, NM(103), SITE(124607)))); })) < 60.0) ? TX(1417) : TX(509))); Value{t197251}; })}; invoke(t197249, NM(579), SITE(124608), t197250, uint32_t(3)); }); });
(void)({ const Value t197255 = K2_83595; ({ const Value t197256[] = {Value((num(get(i_83596, NM(103), SITE(124609))) - 7.0)), Value((num(get(i_83596, NM(522), SITE(124610))) - 0.6)), ({ Obj* t197257 = object(3); copyInto(t197257, ({ const Value t197258 = K2_83595; ({ const Value t197259[] = {Value(Jmod(num(get(i_83596, NM(516), SITE(124611))), 59.0))}; invoke(t197258, NM(578), SITE(124612), t197259, uint32_t(1)); }); })); t197257->put(NM(361), TX(1324)); t197257->put(NM(818), TX(1388)); Value{t197257}; })}; invoke(t197255, NM(579), SITE(124613), t197256, uint32_t(3)); }); });
return undefined;
}
// function 99588
Value w13792(const Call& c) { (void)c;   const double x_83823 = num(c.fn->held_()[0]); const double w_83825 = num(c.fn->held_()[1]); const double h4_83824 = num(c.fn->held_()[2]);  Value u_83826 = c[0]; 
return listed({listed({Value((x_83823 - (w_83825 * 0.84))), Value((h4_83824 * num(u_83826)))}), listed({Value((x_83823 + (w_83825 * 0.74))), Value((h4_83824 * (num(u_83826) - 0.02)))})});
}
// craft 100607
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84204 = c[0]; 
const Value t199162 = S44_84204; needObject(t199162); Value P15_84205 = get(t199162, NM(892), SITE(125856)); Value mat5_84206 = get(t199162, NM(484), SITE(125857)); Value r4_84207 = get(t199162, NM(61), SITE(125858));
(void)({ const Value t199163[] = {S44_84204, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7732, undefined, t199163, uint32_t(5)); });
(void)({ const Value t199164 = S44_84204; ({ const Value t199165[] = {Value(function(w13891, "", 0, {S44_84204, P15_84205, mat5_84206}, 2))}; invoke(t199164, NM(233), SITE(125859), t199165, uint32_t(1)); }); });
(void)({ const Value t199166[] = {S44_84204, Value(0.5)}; call(G.seller_3176, undefined, t199166, uint32_t(2)); });
(void)({ const Value t199167[] = {S44_84204, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3177, undefined, t199167, uint32_t(2)); });
(void)({ r4_84207; undefined; });
return undefined;
}
// banyan 101162
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84555 = c[0]; 
Value bark2_84556 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84557 = listed({bark2_84556});
{ double i_84560 = 0.0;
for (; (i_84560 < 6.0); (i_84560 = (i_84560 + 1.0))) {
{
double u_84561 = (((i_84560 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199882 = m3_84557; ({ const Value t199883[] = {({ const Value t199884[] = {Value(({ double t199885 = (num(s2_84555) * 17.0); (t199885 + i_84560); })), Value((u_84561 * 0.47)), Value(((0.47 - ((0.05 * u_84561) * u_84561)) + (0.05 * num(({ const Value t199886[] = {s2_84555, Value(i_84560), Value(8.0)}; call(G.hash_268, undefined, t199886, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t199884, uint32_t(7)); })}; invoke(t199882, NM(2), SITE(126216), t199883, uint32_t(1)); }); });
}
} }
{ double i_84562 = 0.0;
for (; (i_84562 < 7.0); (i_84562 = (i_84562 + 1.0))) {
{
double u_84563 = (((i_84562 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199888 = m3_84557; ({ const Value t199889[] = {({ const Value t199890[] = {Value(({ double t199891 = (num(s2_84555) * 13.0); (t199891 + i_84562); })), Value((u_84563 * 0.52)), Value(((0.64 - ((0.1 * u_84563) * u_84563)) + (0.06 * num(({ const Value t199892[] = {s2_84555, Value(i_84562)}; call(G.hash_268, undefined, t199892, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3211, undefined, t199890, uint32_t(7)); })}; invoke(t199888, NM(2), SITE(126217), t199889, uint32_t(1)); }); });
}
} }
(void)({ const Value t199893 = m3_84557; ({ const Value t199894[] = {({ const Value t199895[] = {s2_84555, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t199895, uint32_t(7)); })}; invoke(t199893, NM(2), SITE(126218), t199894, uint32_t(1)); }); });
Value ropes_84558 = Value(array());
{ double i_84564 = 0.0;
for (; (i_84564 < 12.0); (i_84564 = (i_84564 + 1.0))) {
{
double x_84565 = ((((i_84564 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84565) > 0.09)) {
{
bool down5_84566 = less(({ const Value t199897[] = {s2_84555, Value(i_84564), Value(5.0)}; call(G.hash_268, undefined, t199897, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199898 = ropes_84558; ({ const Value t199899[] = {({ const Value t199900[] = {Value(x_84565), Value(0.5), Value((x_84565 + (0.02 * (num(({ const Value t199901[] = {s2_84555, Value(i_84564), Value(3.0)}; call(G.hash_268, undefined, t199901, uint32_t(3)); })) - 0.5)))), Value((down5_84566 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199902[] = {s2_84555, Value(i_84564), Value(6.0)}; call(G.hash_268, undefined, t199902, uint32_t(3)); })))))), Value((down5_84566 ? (0.009 + (0.006 * num(({ const Value t199903[] = {s2_84555, Value(i_84564), Value(7.0)}; call(G.hash_268, undefined, t199903, uint32_t(3)); })))) : 0.004)), Value((down5_84566 ? 0.012 : 0.003))}; call(G.stick3_3208, undefined, t199900, uint32_t(6)); })}; invoke(t199898, NM(2), SITE(126219), t199899, uint32_t(1)); }); });
}
}
}
} }
Value g_84559 = ({ const Value t199904[] = {({ Arr* t199905 = array(2); spread(t199905, m3_84557); spread(t199905, ropes_84558); Value{t199905}; })}; call(G.many3_3207, undefined, t199904, uint32_t(1)); });
(void)({ const Value t199907 = ({ const Value t199906[] = {m3_84557}; call(G.many3_3207, undefined, t199906, uint32_t(1)); }); set(g_84559, NM(1970), t199907, SITE(126220)); t199907; });
(void)({ const Value t199909 = ({ const Value t199908 = bark2_84556; set(get(g_84559, NM(1970), SITE(126221)), NM(52), t199908, SITE(126222)); t199908; }); set(g_84559, NM(52), t199909, SITE(126223)); t199909; });
(void)({ const double t199910 = 24.0; set(g_84559, NM(56), Value(t199910), SITE(126224)); t199910; });
(void)({ const Value t199911 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84559, NM(57), t199911, SITE(126225)); t199911; });
return g_84559;
}
// hammocks 102795
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85310 = c[0]; Value q2_85311 = c[1]; Value T6_85312 = c[2]; 
const Value t202048 = T6_85312; needObject(t202048); Value r4_85313 = get(t202048, NM(61), SITE(127553)); Value m3_85314 = get(t202048, NM(302), SITE(127554)); Value P15_85315 = ({ const Value t202049[] = {K2_85310, get(T6_85312, NM(7), SITE(127555)), get(T6_85312, NM(8), SITE(127556)), m3_85314, get(T6_85312, NM(190), SITE(127557))}; call(G.pen5_3198, undefined, t202049, uint32_t(5)); }); Value f3_85316 = get(T6_85312, NM(204), SITE(127558)); const Value t202050 = K2_85310; needObject(t202050); Value c2_85317 = get(t202050, NM(186), SITE(127559)); Value time_85318 = get(t202050, NM(507), SITE(127560));
(void)({ const Value t202051 = T6_85312; ({ const Value t202052[] = {get(T6_85312, NM(7), SITE(127561)), get(T6_85312, NM(8), SITE(127562)), Value(3.0)}; invoke(t202051, NM(239), SITE(127563), t202052, uint32_t(3)); }); });
(void)({ const double t202053 = 0.9; set(c2_85317, NM(290), Value(t202053), SITE(127564)); t202053; });
(void)({ const Value t202054 = P15_85315; ({ const Value t202055[] = {({ const Value t202056 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t202057[] = {Value(function(w14069, "", 1, {}, 2))}; invoke(t202056, NM(16), SITE(127565), t202057, uint32_t(1)); }); }), ({ const Value t202058[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_85316, undefined, t202058, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_85314))))}; invoke(t202054, NM(210), SITE(127566), t202055, uint32_t(3)); }); });
(void)({ const Value t202059 = P15_85315; ({ const Value t202060[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t202061[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_85316, undefined, t202061, uint32_t(1)); })}; invoke(t202059, NM(487), SITE(127567), t202060, uint32_t(2)); }); });
{ double j_85320 = 0.0;
for (; (j_85320 < 2.0); (j_85320 = (j_85320 + 1.0))) {
{
double a2_85321 = ((-3.0) + (j_85320 * 2.2)); double sw_85322 = (0.06 * std::sin(({ double t202063 = (num(time_85318) * 0.9); (t202063 + (j_85320 * 2.0)); }))); bool on14_85323 = less(({ const Value t202064[] = {Value((3.0 + j_85320))}; call(r4_85313, undefined, t202064, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t202065 = P15_85315; ({ const Value t202066[] = {listed({listed({Value(a2_85321), Value(1.6)}), listed({Value(((a2_85321 + 1.1) + sw_85322)), Value((on14_85323 ? 0.3 : 0.62)), Value((a2_85321 + 2.2)), Value(1.6)}), listed({Value(((a2_85321 + 1.1) + sw_85322)), Value((on14_85323 ? 0.06 : 0.4)), Value(a2_85321), Value(1.6)})}), ({ const Value t202067[] = {({ Value t202069 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t202069, Jmod(double(i32(num(({ Value t202068 = get(q2_85311, NM(532), SITE(127568)); add(t202068, Value(j_85320)); }))) & i32(255.0)), 3.0)); })}; call(f3_85316, undefined, t202067, uint32_t(1)); })}; invoke(t202065, NM(722), SITE(127569), t202066, uint32_t(2)); }); });
if (on14_85323) {
{
(void)({ const Value t202070 = P15_85315; ({ const Value t202071[] = {listed({listed({Value((a2_85321 + 0.5)), Value(1.12)}), listed({Value(((a2_85321 + 1.1) + sw_85322)), Value(0.62), Value((a2_85321 + 1.62)), Value(1.0)})}), null, ({ const Value t202072[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_85316, undefined, t202072, uint32_t(1)); })}; invoke(t202070, NM(722), SITE(127570), t202071, uint32_t(3)); }); });
(void)({ const Value t202073 = P15_85315; ({ const Value t202074[] = {Value((a2_85321 + 0.46)), Value(1.17), Value(0.13), ({ const Value t202075[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85316, undefined, t202075, uint32_t(1)); })}; invoke(t202073, NM(349), SITE(127571), t202074, uint32_t(4)); }); });
(void)({ const Value t202076 = P15_85315; ({ const Value t202077[] = {listed({listed({listed({Value((a2_85321 + 1.6)), Value(1.0)}), listed({Value((a2_85321 + 1.95)), Value(1.2)})})}), ({ const Value t202078[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85316, undefined, t202078, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_85314))))}; invoke(t202076, NM(210), SITE(127572), t202077, uint32_t(3)); }); });
if (less(m3_85314, Value(7.0), 1)) {
(void)({ const Value t202079[] = {K2_85310, ({ const Value t202080 = P15_85315; ({ const Value t202081[] = {Value((a2_85321 + 0.46))}; invoke(t202080, NM(481), SITE(127573), t202081, uint32_t(1)); }); }), ({ const Value t202082 = P15_85315; ({ const Value t202083[] = {Value(0.0)}; invoke(t202082, NM(485), SITE(127574), t202083, uint32_t(1)); }); }), m3_85314, Value(1.36), Value(0.2)}; call(G.cone4_3247, undefined, t202079, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t202084 = P15_85315; ({ const Value t202085[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t202086[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_85316, undefined, t202086, uint32_t(1)); })}; invoke(t202084, NM(488), SITE(127575), t202085, uint32_t(5)); }); });
(void)({ const Value t202087 = P15_85315; ({ const Value t202088[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t202089 = K2_85310; ({ const Value t202090[] = {({ const Value t202091 = K2_85310; ({ const Value t202092[] = {({ const Value t202093 = get(K2_85310, NM(207), SITE(127576)); ({ const Value t202094[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t202093, NM(193), SITE(127577), t202094, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(get(K2_85310, NM(207), SITE(127578)), NM(65), SITE(127579)))))}; invoke(t202091, NM(480), SITE(127580), t202092, uint32_t(3)); }); })}; invoke(t202089, NM(479), SITE(127581), t202090, uint32_t(1)); }); })}; invoke(t202087, NM(488), SITE(127582), t202088, uint32_t(5)); }); });
(void)({ const Value t202095[] = {K2_85310, add(get(q2_85311, NM(103), SITE(127583)), Value(5.0)), get(q2_85311, NM(522), SITE(127584)), get(q2_85311, NM(532), SITE(127585))}; call(G.scoot_3265, undefined, t202095, uint32_t(4)); });
return undefined;
}
// wins 105722
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86742 = c[0]; Value P15_86743 = c[1]; Value a2_86744 = c[2]; Value w_86745 = c[3]; Value y_86746 = c[4]; Value n3_86747 = c[5]; Value h4_86748 = c[6]; Value r4_86749 = c[7]; Value k0_86750 = c[8]; Value sh4_86751 = c[9]; Value arch4_86752 = c[10]; 
{ double e_86753 = 0.0;
for (; less(Value(e_86753), n3_86747, 0); (e_86753 = (e_86753 + 1.0))) {
{
Value x_86754 = add(a2_86744, Value(((num(w_86745) * (e_86753 + 0.5)) / num(n3_86747)))); Value q2_86755 = ({ const Value t205998[] = {add(k0_86750, Value(e_86753))}; call(r4_86749, undefined, t205998, uint32_t(1)); });
if (truthy(arch4_86752)) {
(void)({ const Value t205999 = P15_86743; ({ const Value t206000[] = {listed({listed({Value((num(x_86754) - 0.42)), y_86746}), listed({Value((num(x_86754) - 0.42)), add(y_86746, Value((num(h4_86748) * 0.6)))}), listed({Value((num(x_86754) - 0.5)), add(y_86746, Value((num(h4_86748) * 0.95))), x_86754, add(y_86746, h4_86748)}), listed({add(x_86754, Value(0.5)), add(y_86746, Value((num(h4_86748) * 0.95))), add(x_86754, Value(0.42)), add(y_86746, Value((num(h4_86748) * 0.6)))}), listed({add(x_86754, Value(0.42)), y_86746})}), (less(q2_86755, Value(0.7), 0) ? ({ const Value t206001[] = {K2_86742, q2_86755}; call(G.pane7_3197, undefined, t206001, uint32_t(2)); }) : sh4_86751)}; invoke(t205999, NM(722), SITE(130050), t206000, uint32_t(2)); }); });
} else {
(void)({ const Value t206002 = P15_86743; ({ const Value t206003[] = {Value((num(x_86754) - 0.42)), y_86746, Value(0.84), h4_86748, (less(q2_86755, Value(0.7), 0) ? ({ const Value t206004[] = {K2_86742, q2_86755}; call(G.pane7_3197, undefined, t206004, uint32_t(2)); }) : sh4_86751)}; invoke(t206002, NM(488), SITE(130051), t206003, uint32_t(5)); }); });
}
if (truthy(({ const Value t206006 = ({ const bool t206005 = less(get(P15_86743, NM(302), SITE(130052)), Value(4.0), 1); !t206005 ? Value(t206005) : sh4_86751; }); !truthy(t206006) ? t206006 : Value(!truthy(arch4_86752)); }))) {
{
(void)({ const Value t206007 = P15_86743; ({ const Value t206008[] = {Value((num(x_86754) - 0.84)), y_86746, Value(0.4), h4_86748, sh4_86751}; invoke(t206007, NM(488), SITE(130053), t206008, uint32_t(5)); }); });
(void)({ const Value t206009 = P15_86743; ({ const Value t206010[] = {add(x_86754, Value(0.44)), y_86746, Value(0.4), h4_86748, sh4_86751}; invoke(t206009, NM(488), SITE(130054), t206010, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// f3 106614
Value f14330(Value q2_87267, Value K2_87262) { 
return ({ const Value t207706 = K2_87262; ({ const Value t207707[] = {({ const Value t207708 = K2_87262; ({ const Value t207709[] = {({ const Value t207710 = get(K2_87262, NM(207), SITE(131040)); ({ const Value t207711[] = {q2_87267}; invoke(t207710, NM(193), SITE(131041), t207711, uint32_t(1)); }); }), get(get(K2_87262, NM(207), SITE(131042)), NM(104), SITE(131043)), Value((0.3 * num(get(get(K2_87262, NM(207), SITE(131044)), NM(65), SITE(131045)))))}; invoke(t207708, NM(480), SITE(131046), t207709, uint32_t(3)); }); })}; invoke(t207706, NM(479), SITE(131047), t207707, uint32_t(1)); }); });
}
// function 106717
Value w14345(const Call& c) { (void)c;   const Value c2_87349 = c.fn->held_()[0]; const Value T6_87344 = c.fn->held_()[1]; const Value K2_87342 = c.fn->held_()[2]; const Value q2_87343 = c.fn->held_()[3];  const Value t207902 = listOf(c[0]); Value a2_87355 = element(t207902, 0.0); Value b_87356 = element(t207902, 1.0); Value k_87357 = element(t207902, 2.0); Value j_87358 = c[1]; 
(void)({ const Value t207903 = c2_87349; invoke(t207903, NM(35), SITE(131179), nullptr, uint32_t(0)); });
(void)({ const Value t207904 = c2_87349; ({ const Value t207905[] = {Value(0.0), Value(({ double t207906 = (-num(b_87356)); (t207906 * num(get(T6_87344, NM(302), SITE(131180)))); }))}; invoke(t207904, NM(187), SITE(131181), t207905, uint32_t(2)); }); });
(void)f14344(a2_87355, b_87356, k_87357, j_87358, K2_87342, q2_87343);
(void)({ const Value t207907 = c2_87349; invoke(t207907, NM(40), SITE(131182), nullptr, uint32_t(0)); });
return undefined;
}
// blanketriders 106824
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87424 = c[0]; Value q2_87425 = c[1]; Value T6_87426 = c[2]; 
double n3_87427 = (1.0 + double(i32((num(({ const Value t208117 = T6_87426; ({ const Value t208118[] = {Value(1.0)}; invoke(t208117, NM(61), SITE(131351), t208118, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87428 = (less(({ const Value t208119 = T6_87426; ({ const Value t208120[] = {Value(2.0)}; invoke(t208119, NM(61), SITE(131352), t208120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87429 = less(({ const Value t208121 = T6_87426; ({ const Value t208122[] = {Value(4.0)}; invoke(t208121, NM(61), SITE(131353), t208122, uint32_t(1)); }); }), Value(0.7), 0); const Value t208124 = listOf((run9_87429 ? ({ const Value t208123[] = {K2_87424, T6_87426, Value(1.7), Value(36.0)}; call(G.pace2_3342, undefined, t208123, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87430 = element(t208124, 0.0); Value a2_87431 = element(t208124, 1.0); Value f3_87432 = get(T6_87426, NM(204), SITE(131354));
(void)({ const Value t208125[] = {K2_87424, a2_87431, Value(function(w14355, "", 0, {Value(n3_87427), q2_87425, Value(dir_87428), u_87430, K2_87424, T6_87426, Value(run9_87429), f3_87432}, 2))}; call(G.faded_3343, undefined, t208125, uint32_t(3)); });
return undefined;
}
// hot2 106884
Value w14368(const Call& c) { (void)c;     Value e_87486 = c[0]; 
return Value(((less(get(e_87486, NM(65), SITE(131415)), Value(0.3), 0) && less(get(e_87486, NM(546), SITE(131416)), Value(22.0), 1)) && less(get(get(e_87486, NM(504), SITE(131417)), NM(729), SITE(131418)), Value(0.2), 0)));
}
// lorry 108400
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87740 = c[0]; 
const Value t208745 = S44_87740; needObject(t208745); Value K2_87741 = get(t208745, NM(1204), SITE(131651)); Value P15_87742 = get(t208745, NM(892), SITE(131652));
(void)({ const Value t208746 = K2_87741; ({ const Value t208747[] = {made(SHAPE(521), {TX(1738), get(S44_87740, NM(481), SITE(131653)), Value((less(({ const Value t208748 = S44_87740; ({ const Value t208749[] = {Value(4.0)}; invoke(t208748, NM(61), SITE(131654), t208749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t208750 = listed({TX(13121), TX(13217), TX(13132)}); element(t208750, Jmod(num(get(S44_87740, NM(532), SITE(131655))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87740, NM(522), SITE(131656)), get(get(K2_87741, NM(515), SITE(131657)), NM(42), SITE(131658))}; invoke(t208746, NM(1604), SITE(131659), t208747, uint32_t(3)); }); });
double d_87743 = (less(({ const Value t208751 = S44_87740; ({ const Value t208752[] = {Value(4.0)}; invoke(t208751, NM(61), SITE(131660), t208752, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t208753 = S44_87740; ({ const Value t208754[] = {Value(function(w14462, "", 0, {S44_87740, Value(d_87743)}, 2))}; invoke(t208753, NM(233), SITE(131661), t208754, uint32_t(1)); }); });
(void)({ const Value t208755[] = {S44_87740, listed({Value((d_87743 * 1.6))})}; call(G.buyers2_3383, undefined, t208755, uint32_t(2)); });
(void)({ P15_87742; undefined; });
return undefined;
}
// function 110920
Value w14663(const Call& c) { (void)c;   const Value K2_88764 = c.fn->held_()[0]; const Value i_88765 = c.fn->held_()[1];  Value X_88780 = c[0]; 
return ({ const Value t211623 = get(K2_88764, NM(104), SITE(133286)); ({ const Value t211624[] = {X_88780, Value((num(get(i_88765, NM(522), SITE(133287))) - 3.0))}; invoke(t211623, NM(81), SITE(133288), t211624, uint32_t(2)); }); });
}
// bayway 111987
Value w14762(const Call& c) { Globals& G = *now_; (void)c;     Value X_89394 = c[0]; Value z_89395 = c[1]; Value base11_89396 = c[2]; Value k_89397 = c[3]; Value sd_89398 = c[4]; Value w_89399 = c[5]; Value land3_89400 = c[6]; 
Value d_89401 = ({ const Value t213305 = land3_89400; ({ const Value t213306[] = {X_89394, z_89395}; invoke(t213305, NM(531), SITE(134448), t213306, uint32_t(2)); }); }); Value n3_89402 = ({ const Value t213307[] = {sd_89398, k_89397, X_89394, z_89395}; call(G.roll4_3519, undefined, t213307, uint32_t(4)); });
(void)({ const Value t213308 = land3_89400; ({ const Value t213309[] = {X_89394, Value(1000000000.0), Value(0.0)}; invoke(t213308, NM(569), SITE(134449), t213309, uint32_t(3)); }); });
Value end2_89403 = ({ const Value t213310[] = {land3_89400, X_89394, Value((46.0 + (34.0 * num(({ const Value t213311[] = {({ const Value t213312[] = {sd_89398, Value(1621.0), Value((num(X_89394) / 520.0))}; call(G.noise_269, undefined, t213312, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t213311, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3521, undefined, t213310, uint32_t(4)); });
if (less(z_89395, add(end2_89403, Value(14.0)), 0)) {
{
Value h4_89404 = ({ const Value t213313[] = {({ Value t213316 = ({ const Value t213314[] = {Value((num(base11_89396) - 0.5)), Value(Jmax(1.3, (num(base11_89396) - 3.2))), ({ const Value t213315[] = {z_89395, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213315, uint32_t(3)); })}; call(G.mix3_265, undefined, t213314, uint32_t(3)); }); add(t213316, Value((0.12 * num(n3_89402)))); }), Value((-5.0)), ({ const Value t213317[] = {z_89395, Value((num(end2_89403) - 4.0)), add(end2_89403, Value(14.0))}; call(G.ease_267, undefined, t213317, uint32_t(3)); })}; call(G.mix3_265, undefined, t213313, uint32_t(3)); });
return (less(d_89401, Value(0.0), 1) ? Value(Jmin(num(h4_89404), (num(base11_89396) - num(d_89401)))) : h4_89404);
}
}
return Value(((less(z_89395, Value(1500.0), 1) && less(({ const Value t213318[] = {sd_89398, add(k_89397, Value(200.0)), Value((num(X_89394) / ((num(z_89395) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t213318, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_89395))) : (-8.0)));
}
// slough 112041
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89450 = c[0]; Value X_89451 = c[1]; 
Value q2_89452 = ({ const Value t213394[] = {sd_89450, Value(std::floor((num(X_89451) / G.POOL2_3531)))}; call(G.pool3_3532, undefined, t213394, uint32_t(2)); });
return Value((truthy(q2_89452) ? Jmax(0.0, (1.0 - (({ double t213395 = std::fabs((num(X_89451) - num(element(q2_89452, 0.0)))); (t213395 / num(element(q2_89452, 1.0))); }) / 0.9))) : 0.0));
}
// person2 112296
Value w14777(const Call& c) { (void)c;     Value K2_89472 = c[0]; Value X_89473 = c[1]; Value seed2_89474 = c[2]; Value t213420 = c[3]; if (t213420.undef()) t213420 = Value(object()); Value o_89475 = t213420; 
return ({ const Value t213421 = K2_89472; ({ const Value t213422[] = {X_89473, Value(59.4), ({ Obj* t213423 = object(2); copyInto(t213423, ({ const Value t213424 = K2_89472; ({ const Value t213425[] = {seed2_89474}; invoke(t213424, NM(578), SITE(134478), t213425, uint32_t(1)); }); })); copyInto(t213423, o_89475); Value{t213423}; })}; invoke(t213421, NM(579), SITE(134479), t213422, uint32_t(3)); }); });
}
// canoes 113764
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90318 = c[0]; Value q2_90319 = c[1]; Value T6_90320 = c[2]; 
Value f3_90321 = get(T6_90320, NM(204), SITE(135966)); const Value t216220 = listOf(({ const Value t216219[] = {K2_90318, T6_90320, Value(1.1), Value(34.0)}; call(G.pace3_3551, undefined, t216219, uint32_t(4)); })); Value u_90322 = element(t216220, 0.0); Value a2_90323 = element(t216220, 1.0); double dir_90324 = (less(({ const Value t216221 = T6_90320; ({ const Value t216222[] = {Value(1.0)}; invoke(t216221, NM(61), SITE(135967), t216222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t216223[] = {K2_90318, a2_90323, Value(function(w14895, "", 0, {q2_90319, Value(dir_90324), u_90322, K2_90318, T6_90320, f3_90321}, 2))}; call(G.faded2_3552, undefined, t216223, uint32_t(3)); });
return undefined;
}
// function 114928
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_90751 = c[0]; 
return ({ const Value t217263 = ({ const Value t217262[] = {e_90751}; call(G.day15_3583, undefined, t217262, uint32_t(1)); }); !truthy(t217263) ? t217263 : Value(less(get(get(e_90751, NM(504), SITE(136568)), NM(608), SITE(136569)), Value(14.0), 1)); });
}
// function 116291
Value w15133(const Call& c) { (void)c;     Value p_91306 = c[0]; 
return element(p_91306, 0.0);
}
// a 117847
Value w15271(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// spot3 117894
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91833 = c[0]; Value Q6_91834 = c[1]; Value U2_91835 = c[2]; Value X_91836 = c[3]; Value z_91837 = c[4]; 
double m3_91838 = ({ Value t219402 = get(K2_91833, NM(116), SITE(137831)); (num(t219402) / num(add(z_91837, get(K2_91833, NM(517), SITE(137832))))); });
return listed({({ const Value t219403[] = {K2_91833, ({ const Value t219404 = K2_91833; ({ const Value t219405[] = {X_91836, z_91837}; invoke(t219404, NM(523), SITE(137833), t219405, uint32_t(2)); }); }), ({ const Value t219406 = K2_91833; ({ const Value t219407[] = {add(({ const Value t219408 = Q6_91834; ({ const Value t219409[] = {X_91836}; invoke(t219408, NM(611), SITE(137834), t219409, uint32_t(1)); }); }), Value(0.3)), z_91837}; invoke(t219406, NM(524), SITE(137835), t219407, uint32_t(2)); }); }), Value(m3_91838), ({ const Value t219410 = K2_91833; ({ const Value t219411[] = {get(K2_91833, NM(49), SITE(137836)), Value(0.7)}; invoke(t219410, NM(479), SITE(137837), t219411, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t219403, uint32_t(5)); }), Value(m3_91838), Value(function(w15274, "", 1, {K2_91833, U2_91835}, 2))});
}
// apply 118768
Value w15295(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3748;
}
// soft5 119253
Value w15301(const Call& c) { (void)c;     Value K2_91905 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91905, NM(207), SITE(137916)), NM(65), SITE(137917))))));
}
// shuttlepad 121331
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92681 = c[0]; Value i_92682 = c[1]; Value T6_92683 = c[2]; 
Value P15_92684 = ({ const Value t221660[] = {K2_92681, i_92682, T6_92683}; call(G.begin2_3862, undefined, t221660, uint32_t(3)); }); Value mat5_92685 = ({ const Value t221661[] = {K2_92681, T6_92683}; call(G.matOf_3879, undefined, t221661, uint32_t(2)); }); const Value t221662 = K2_92681; needObject(t221662); Value L5_92686 = get(t221662, NM(207), SITE(139138)); Value c2_92687 = get(t221662, NM(186), SITE(139139)); Value time_92688 = get(t221662, NM(507), SITE(139140)); double C7_92689 = 74.0; double u_92690 = Jmod(num(add(time_92688, Value(Jmod(num(get(i_92682, NM(516), SITE(139141))), C7_92689)))), C7_92689); double y_92691 = (truthy(get(K2_92681, NM(757), SITE(139142))) ? 0.0 : ((u_92690 < 14.0) ? (300.0 * Jpow((1.0 - (u_92690 / 14.0)), 2.0)) : ((u_92690 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92690 - 52.0), 2.0)) * 0.6)))); double burn2_92692 = (truthy(get(K2_92681, NM(757), SITE(139143))) ? 0.0 : ((u_92690 < 14.0) ? 1.0 : ((u_92690 > 51.0) ? 1.0 : 0.0))); double a2_92693 = ((y_92691 > 0.0) ? (1.0 - num(({ const Value t221663[] = {Value(y_92691), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t221663, uint32_t(3)); }))) : 1.0);
(void)({ const Value t221664 = P15_92684; ({ const Value t221665[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t221666[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92685, undefined, t221666, uint32_t(1)); })}; invoke(t221664, NM(488), SITE(139144), t221665, uint32_t(5)); }); });
{ double e_92694 = (-22.0);
for (; (e_92694 <= 22.0); (void)(e_92694 = (e_92694 + 11.0))) {
(void)({ const Value t221668[] = {K2_92681, P15_92684, Value(e_92694), Value(2.6), G.AMBER3_3856, Value(((Jmod(({ double t221669 = (num(time_92688) * 1.4); (t221669 + (e_92694 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3881, undefined, t221668, uint32_t(6)); });
} }
(void)({ const Value t221670 = P15_92684; ({ const Value t221671[] = {f3747(P15_92684, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t221670, NM(210), SITE(139145), t221671, uint32_t(3)); }); });
(void)({ const Value t221672[] = {K2_92681, P15_92684, Value(34.0), Value(35.0)}; call(G.blinker_3880, undefined, t221672, uint32_t(4)); });
(void)({ const Value t221673 = P15_92684; ({ const Value t221674[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t221675[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92685, undefined, t221675, uint32_t(1)); })}; invoke(t221673, NM(488), SITE(139146), t221674, uint32_t(5)); }); });
{ double e_92695 = 0.0;
for (; (e_92695 < 4.0); (e_92695 = (e_92695 + 1.0))) {
{
(void)({ const Value t221679 = ({ const Value t221677[] = {K2_92681, ({ const Value t221678[] = {get(i_92682, NM(516), SITE(139147)), Value(e_92695)}; call(G.hash_268, undefined, t221678, uint32_t(2)); })}; call(G.pane7_3197, undefined, t221677, uint32_t(2)); }); set(c2_92687, NM(27), t221679, SITE(139148)); t221679; });
(void)({ const Value t221680 = c2_92687; ({ const Value t221681[] = {({ const Value t221682 = P15_92684; ({ const Value t221683[] = {Value(((-49.0) + (e_92695 * 4.4)))}; invoke(t221682, NM(481), SITE(139149), t221683, uint32_t(1)); }); }), ({ const Value t221684 = P15_92684; ({ const Value t221685[] = {Value(5.0)}; invoke(t221684, NM(485), SITE(139150), t221685, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92684, NM(302), SITE(139151))))), Value((2.0 * num(get(P15_92684, NM(302), SITE(139152)))))}; invoke(t221680, NM(46), SITE(139153), t221681, uint32_t(4)); }); });
}
} }
if ((a2_92693 > 0.01)) {
{
Value o_92696 = get(c2_92687, NM(30), SITE(139154));
(void)({ const double t221686 = (num(o_92696) * a2_92693); set(c2_92687, NM(30), Value(t221686), SITE(139155)); t221686; });
(void)({ const Value t221687 = c2_92687; invoke(t221687, NM(35), SITE(139156), nullptr, uint32_t(0)); });
(void)({ const Value t221688 = c2_92687; ({ const Value t221689[] = {Value(0.0), Value(((-y_92691) * num(get(P15_92684, NM(302), SITE(139157)))))}; invoke(t221688, NM(187), SITE(139158), t221689, uint32_t(2)); }); });
if (truthy(burn2_92692)) {
{
double f3_92697 = (10.0 + (3.0 * std::sin((num(time_92688) * 37.0))));
Value g_92698 = ({ const Value t221690 = c2_92687; ({ const Value t221691[] = {Value(0.0), ({ const Value t221692 = P15_92684; ({ const Value t221693[] = {Value(3.0)}; invoke(t221692, NM(485), SITE(139159), t221693, uint32_t(1)); }); }), Value(0.0), ({ const Value t221694 = P15_92684; ({ const Value t221695[] = {Value((3.0 - f3_92697))}; invoke(t221694, NM(485), SITE(139160), t221695, uint32_t(1)); }); })}; invoke(t221690, NM(301), SITE(139161), t221691, uint32_t(4)); }); });
(void)({ const Value t221696 = g_92698; ({ const Value t221697[] = {Value(0.0), ({ const Value t221698 = K2_92681; ({ const Value t221699[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t221698, NM(479), SITE(139162), t221699, uint32_t(2)); }); })}; invoke(t221696, NM(45), SITE(139163), t221697, uint32_t(2)); }); });
(void)({ const Value t221700 = g_92698; ({ const Value t221701[] = {Value(1.0), ({ const Value t221702 = K2_92681; ({ const Value t221703[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t221702, NM(479), SITE(139164), t221703, uint32_t(2)); }); })}; invoke(t221700, NM(45), SITE(139165), t221701, uint32_t(2)); }); });
(void)({ const Value t221704 = g_92698; set(c2_92687, NM(27), t221704, SITE(139166)); t221704; });
(void)({ const Value t221705 = c2_92687; invoke(t221705, NM(119), SITE(139167), nullptr, uint32_t(0)); });
(void)({ const Value t221706 = c2_92687; ({ const Value t221707[] = {({ const Value t221708 = P15_92684; ({ const Value t221709[] = {Value((-2.0))}; invoke(t221708, NM(481), SITE(139168), t221709, uint32_t(1)); }); }), ({ const Value t221710 = P15_92684; ({ const Value t221711[] = {Value(4.0)}; invoke(t221710, NM(485), SITE(139169), t221711, uint32_t(1)); }); })}; invoke(t221706, NM(326), SITE(139170), t221707, uint32_t(2)); }); });
(void)({ const Value t221712 = c2_92687; ({ const Value t221713[] = {({ const Value t221714 = P15_92684; ({ const Value t221715[] = {Value(2.0)}; invoke(t221714, NM(481), SITE(139171), t221715, uint32_t(1)); }); }), ({ const Value t221716 = P15_92684; ({ const Value t221717[] = {Value(4.0)}; invoke(t221716, NM(485), SITE(139172), t221717, uint32_t(1)); }); })}; invoke(t221712, NM(276), SITE(139173), t221713, uint32_t(2)); }); });
(void)({ const Value t221718 = c2_92687; ({ const Value t221719[] = {({ const Value t221720 = P15_92684; ({ const Value t221721[] = {Value(0.5)}; invoke(t221720, NM(481), SITE(139174), t221721, uint32_t(1)); }); }), ({ const Value t221722 = P15_92684; ({ const Value t221723[] = {Value((3.0 - f3_92697))}; invoke(t221722, NM(485), SITE(139175), t221723, uint32_t(1)); }); })}; invoke(t221718, NM(276), SITE(139176), t221719, uint32_t(2)); }); });
(void)({ const Value t221724 = c2_92687; ({ const Value t221725[] = {({ const Value t221726 = P15_92684; ({ const Value t221727[] = {Value((-0.5))}; invoke(t221726, NM(481), SITE(139177), t221727, uint32_t(1)); }); }), ({ const Value t221728 = P15_92684; ({ const Value t221729[] = {Value((3.0 - f3_92697))}; invoke(t221728, NM(485), SITE(139178), t221729, uint32_t(1)); }); })}; invoke(t221724, NM(276), SITE(139179), t221725, uint32_t(2)); }); });
(void)({ const Value t221730 = c2_92687; invoke(t221730, NM(204), SITE(139180), nullptr, uint32_t(0)); });
(void)({ const Value t221731[] = {K2_92681, ({ const Value t221732 = P15_92684; ({ const Value t221733[] = {Value(0.0)}; invoke(t221732, NM(481), SITE(139181), t221733, uint32_t(1)); }); }), ({ const Value t221734 = P15_92684; ({ const Value t221735[] = {Value(2.0)}; invoke(t221734, NM(485), SITE(139182), t221735, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92684, NM(302), SITE(139183))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3199, undefined, t221731, uint32_t(6)); });
}
}
(void)({ const Value t221736 = P15_92684; ({ const Value t221737[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t221736, NM(210), SITE(139184), t221737, uint32_t(3)); }); });
(void)({ const Value t221738 = P15_92684; ({ const Value t221739[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t221740[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92685, undefined, t221740, uint32_t(1)); })}; invoke(t221738, NM(722), SITE(139185), t221739, uint32_t(2)); }); });
(void)({ const Value t221741 = P15_92684; ({ const Value t221742[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t221743[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92685, undefined, t221743, uint32_t(1)); }), Value(false)}; invoke(t221741, NM(488), SITE(139186), t221742, uint32_t(6)); }); });
for (Walk t221744(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t221744.next();) { Value x_92699 = t221744.now();
(void)({ const Value t221745 = P15_92684; ({ const Value t221746[] = {x_92699, Value(13.4), Value(0.8), ({ const Value t221747 = K2_92681; ({ const Value t221748[] = {({ const Value t221749 = K2_92681; ({ const Value t221750[] = {({ const Value t221751 = mat5_92685; ({ const Value t221752[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t221751, NM(1757), SITE(139187), t221752, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(L5_92686, NM(65), SITE(139188)))))}; invoke(t221749, NM(480), SITE(139189), t221750, uint32_t(3)); }); })}; invoke(t221747, NM(479), SITE(139190), t221748, uint32_t(1)); }); }), Value(true)}; invoke(t221745, NM(349), SITE(139191), t221746, uint32_t(5)); }); });
}
(void)({ const Value t221753 = c2_92687; invoke(t221753, NM(40), SITE(139192), nullptr, uint32_t(0)); });
(void)({ const Value t221754 = o_92696; set(c2_92687, NM(30), t221754, SITE(139193)); t221754; });
}
}
return undefined;
}
// pilgrims 126838
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94990 = c[0]; Value q2_94991 = c[1]; Value T6_94992 = c[2]; 
(void)({ const Value t227093[] = {K2_94990, q2_94991, T6_94992, Value((2.0 + double(i32((num(({ const Value t227094 = T6_94992; ({ const Value t227095[] = {Value(3.0)}; invoke(t227094, NM(61), SITE(141980), t227095, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15826, "", 4, {K2_94990, q2_94991, T6_94992}, 2))}; call(G.walkers3_4079, undefined, t227093, uint32_t(7)); });
return undefined;
}
// pick 129146
Value w16041(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95994 = c.fn->held_()[0]; const double TW_95989 = num(c.fn->held_()[1]); const double TH2_95990 = num(c.fn->held_()[2]); const double X0_96005 = num(c.fn->held_()[3]); const double sx_96007 = num(c.fn->held_()[4]); const double Y1_96006 = num(c.fn->held_()[5]); const double sy_96008 = num(c.fn->held_()[6]); Box* tone3_95974 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_96067 = c[0]; Value y_96068 = c[1]; 
Value d_96069 = get(({ const Value t229594 = self; Value t229593 = get(t229594, NM(1056), SITE(143463)); if (!truthy(t229593)) { t229593 = ({ const Value t229595 = out10_95994; ({ const Value t229596[] = {Value(0.0), Value(0.0), Value(TW_95989), Value(TH2_95990)}; invoke(t229595, NM(242), SITE(143465), t229596, uint32_t(4)); }); }); set(t229594, NM(1056), t229593, SITE(143464)); } t229593; }), NM(235), SITE(143466)); Value x02_96070 = ({ const Value t229597[] = {Value((Jround(((num(x_96067) - X0_96005) * sx_96007)) - 1.0)), Value(0.0), Value((TW_95989 - 3.0))}; call(G.clamp4_264, undefined, t229597, uint32_t(3)); }); Value y02_96071 = ({ const Value t229598[] = {Value((Jround(((Y1_96006 - num(y_96068)) * sy_96008)) - 1.0)), Value(0.0), Value((TH2_95990 - 3.0))}; call(G.clamp4_264, undefined, t229598, uint32_t(3)); });
Value a2_96072 = Value(0.0); double r4_96073 = 0.0; double g_96074 = 0.0; double b_96075 = 0.0;
{ double e_96076 = 0.0;
for (; (e_96076 < 9.0); (e_96076 = (e_96076 + 1.0))) {
{
double i_96077 = (num(({ Value t229600 = add(Value((num(add(y02_96071, Value(double(i32((e_96076 / 3.0)) | i32(0.0))))) * TW_95989)), x02_96070); add(t229600, Value(Jmod(e_96076, 3.0))); })) * 4.0); Value k2_96078 = element(d_96069, (i_96077 + 3.0));
(void)(a2_96072 = add(a2_96072, k2_96078));
(void)(r4_96073 = ({ double t229601 = r4_96073; (t229601 + (num(element(d_96069, i_96077)) * num(k2_96078))); }));
(void)(g_96074 = ({ double t229602 = g_96074; (t229602 + (num(element(d_96069, (i_96077 + 1.0))) * num(k2_96078))); }));
(void)(b_96075 = ({ double t229603 = b_96075; (t229603 + (num(element(d_96069, (i_96077 + 2.0))) * num(k2_96078))); }));
}
} }
return (truthy(a2_96072) ? listed({Value(({ double t229604 = r4_96073; (t229604 / num(a2_96072)); })), Value(({ double t229605 = g_96074; (t229605 / num(a2_96072)); })), Value(({ double t229606 = b_96075; (t229606 / num(a2_96072)); }))}) : get(tone3_95974->v, NM(1113), SITE(143467)));
}
// p 131429
Value f16179(double e_96762, double r4_96763, double y_96764, Value a2_96749, double m3_96751, double N8_96755, double O2_96752) { 
return ({ const Value t230630[] = {Value((m3_96751 + (r4_96763 * std::cos((((e_96762 / N8_96755) * 2.0) * M_PI))))), Value((O2_96752 + (r4_96763 * std::sin((((e_96762 / N8_96755) * 2.0) * M_PI))))), Value(y_96764)}; call(a2_96749, undefined, t230630, uint32_t(3)); });
}
// kiosk 131446
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value l_96777 = c[0]; 
for (Walk t230636(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t230636.next();) { const Value t230637 = listOf(t230636.now()); Value o_96778 = element(t230637, 0.0); Value y_96779 = element(t230637, 1.0);
(void)({ const Value t230638[] = {l_96777, Value((-14.1)), o_96778, y_96779, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4311, undefined, t230638, uint32_t(7)); });
}
return undefined;
}
// around 131503
Value w16189(const Call& c) { (void)c;     Value x02_96809 = c[0]; Value x12_96810 = c[1]; Value o0_96811 = c[2]; Value o1_96812 = c[3]; Value y_96813 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96809, o0_96811}), listed({x12_96810, o0_96811}), listed({x12_96810, o1_96812}), listed({x02_96809, o1_96812})}), y_96813});
}
// r 132953
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97226 = restArgs(c, 0); 
return ({ Arr* t231209 = array(4); t231209->push(Value(({ double t231210 = (num(get(self, NM(126), SITE(144500))) * 2.0); (t231210 + (less(get(self, NM(103), SITE(144501)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t231209->push(Value(611.0)); spread(t231209, e_97226); t231209->push(Value(({ const Value t231211 = self; const double t231213 = num(get(t231211, NM(532), SITE(144502))); const double t231214 = (t231213 + 1.0); set(t231211, NM(532), Value(t231214), SITE(144503)); t231213; }))); const Value t231209r = call(G.hash_268, undefined, t231209->a, uint32_t(t231209->n)); keep(t231209); t231209r; });
}
// camper 133126
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97383 = c[0]; Value d_97384 = c[1]; Value t231464 = c[2]; if (t231464.undef()) t231464 = get(G.C2_4392, NM(559), SITE(144636)); Value c2_97385 = t231464; 
(void)({ const Value t231465 = self; ({ const Value t231466[] = {X_97383, d_97384}; invoke(t231465, NM(81), SITE(144637), t231466, uint32_t(2)); }); });
Value D11_97386 = add(d_97384, Value(2.2));
(void)({ const Value t231467 = self; ({ const Value t231468[] = {X_97383, add(X_97383, Value(6.4)), d_97384, D11_97386, Value(0.45), Value(2.95), c2_97385}; invoke(t231467, NM(488), SITE(144638), t231468, uint32_t(7)); }); });
(void)({ const Value t231469 = self; ({ const Value t231470[] = {X_97383, add(X_97383, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_97384) - 0.015)), ({ const Value t231471[] = {({ const Value t231472 = self; ({ const Value t231473[] = {G.TENTS_4393}; invoke(t231472, NM(1137), SITE(144639), t231473, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4391, undefined, t231471, uint32_t(2)); })}; invoke(t231469, NM(568), SITE(144640), t231470, uint32_t(6)); }); });
for (Walk t231474(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t231474.next();) { const Value t231475 = listOf(t231474.now()); Value a2_97387 = element(t231475, 0.0); Value b_97388 = element(t231475, 1.0);
(void)({ const Value t231476 = self; ({ const Value t231477[] = {add(X_97383, a2_97387), add(X_97383, b_97388), Value(1.65), Value(2.3), Value((num(d_97384) - 0.02)), get(G.C2_4392, NM(228), SITE(144641))}; invoke(t231476, NM(568), SITE(144642), t231477, uint32_t(6)); }); });
}
(void)({ const Value t231478 = self; ({ const Value t231479[] = {add(X_97383, Value(2.2)), add(X_97383, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_97384) - 0.02)), ({ const Value t231480[] = {c2_97385, Value(0.84)}; call(G.dim10_4391, undefined, t231480, uint32_t(2)); })}; invoke(t231478, NM(568), SITE(144643), t231479, uint32_t(6)); }); });
(void)({ const Value t231481 = self; ({ const Value t231482[] = {listed({add(X_97383, Value(1.5)), add(X_97383, Value(5.2))}), Value((num(d_97384) - 0.03)), Value(0.36)}; invoke(t231481, NM(1564), SITE(144644), t231482, uint32_t(3)); }); });
return undefined;
}
// B12 135125
Value w16428(const Call& c) { Globals& G = *now_; (void)c;     Value v_98311 = c[0]; 
return ({ const Value t233963[] = {Value(0.0), ({ const Value t233964[] = {Value(255.0), Value(Jround(num(v_98311)))}; call(G.min10_4418, undefined, t233964, uint32_t(2)); })}; call(G.max10_4419, undefined, t233963, uint32_t(2)); });
}
// ground9 136056
Value f16491(Value p_98562, Value side8_98563, Value d_98564, Value sc_98540) { 
return (less(d_98564, Value(0.5), 0) ? Value((num(get(p_98562, NM(552), SITE(146258))) - 0.02)) : ({ const Value t234551 = sc_98540; ({ const Value t234552[] = {p_98562, side8_98563, add((less(side8_98563, Value(0.0), 0) ? get(p_98562, NM(768), SITE(146259)) : get(p_98562, NM(774), SITE(146260))), d_98564), get(p_98562, NM(103), SITE(146261))}; invoke(t234551, NM(775), SITE(146262), t234552, uint32_t(4)); }); }));
}
// linesOf 136165
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value w_98657 = c[0]; Value q2_98658 = c[1]; Value side8_98659 = c[2]; 
Value m3_98660 = ({ const Value t234586 = G.LINES3_4502; ({ const Value t234587[] = {w_98657}; invoke(t234586, NM(75), SITE(146295), t234587, uint32_t(1)); }); });
if (!truthy(m3_98660)) {
(void)({ const Value t234588 = G.LINES3_4502; ({ const Value t234589[] = {w_98657, (m3_98660 = construct(global(NM(653), SITE(146296)), nullptr, uint32_t(0)))}; invoke(t234588, NM(76), SITE(146297), t234589, uint32_t(2)); }); });
}
Value id_98661 = add(({ Value t234592 = (({ Value t234590 = get(q2_98658, NM(60), SITE(146298)); !equal(t234590, ({ 0.0; undefined; })); }) ? TX(2092) : TX(392)); add(t234592, Value(Jround(num(({ const Value t234591 = get(q2_98658, NM(60), SITE(146299)); !t234591.none() ? t234591 : get(q2_98658, NM(103), SITE(146300)); }))))); }), side8_98659);
Box* l_98662 = box(({ const Value t234593 = m3_98660; ({ const Value t234594[] = {id_98661}; invoke(t234593, NM(75), SITE(146301), t234594, uint32_t(1)); }); }));
if (!truthy(l_98662->v)) {
{
Value Q6_98663 = ({ const Value t234595[] = {w_98657, q2_98658, side8_98659}; call(G.place32_3747, undefined, t234595, uint32_t(3)); }); Value mid6_98664 = (({ Value t234597 = get(q2_98658, NM(60), SITE(146305)); !equal(t234597, ({ 0.0; undefined; })); }) ? Value((num(({ Value t234596 = get(q2_98658, NM(60), SITE(146302)); add(t234596, get(q2_98658, NM(129), SITE(146303))); })) / 2.0)) : get(q2_98658, NM(331), SITE(146304)));
(void)(l_98662->v = made(SHAPE(2280), {Q6_98663, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t234598 = add(mid6_98664, Value(1.0)); f3620(w_98657, Q6_98663, mid6_98664, t234598, Value(function(w16504, "", 2, {Value(reinterpret_cast<uint64_t>(l_98662), 0)}, 2)), undefined); });
if (less(get(m3_98660, NM(111), SITE(146306)), Value(60.0), 1)) {
(void)({ const Value t234599 = m3_98660; invoke(t234599, NM(478), SITE(146307), nullptr, uint32_t(0)); });
}
(void)({ const Value t234600 = m3_98660; ({ const Value t234601[] = {id_98661, l_98662->v}; invoke(t234600, NM(76), SITE(146308), t234601, uint32_t(2)); }); });
}
}
return l_98662->v;
}
// top3 136518
Value f16585(Value o_99055, Value P15_99046) { Globals& G = *now_; 
{ double i_99056 = 1.0;
for (; ({ double t235312 = (i_99056 + 2.0); less(Value(t235312), lengthOf(P15_99046, SITE(146720)), 0); }); (i_99056 = (i_99056 + 1.0))) {
if (((less(o_99055, Value((num(element(element(P15_99046, i_99056), 0.0)) - 0.000001)), 3) && less(o_99055, add(element(element(P15_99046, (i_99056 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t235313 = element(element(P15_99046, (i_99056 + 1.0)), 0.0); less(t235313, element(element(P15_99046, i_99056), 0.0), 1); }))) {
return ({ const Value t235314[] = {element(element(P15_99046, i_99056), 1.0), element(element(P15_99046, (i_99056 + 1.0)), 1.0), Value(({ double t235316 = (num(o_99055) - num(element(element(P15_99046, i_99056), 0.0))); (t235316 / ({ Value t235315 = element(element(P15_99046, (i_99056 + 1.0)), 0.0); (num(t235315) - num(element(element(P15_99046, i_99056), 0.0))); })); }))}; call(G.mix3_265, undefined, t235314, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136804
Value w16648(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99446 = c.fn->held_()[0]; const Value flat12_99447 = c.fn->held_()[1]; const Value X2_99445 = c.fn->held_()[2];  Value K2_99449 = c[0]; 
(void)({ const Value t235771 = get(get(K2_99449, NM(207), SITE(146993)), NM(65), SITE(146994)); set(self, NM(65), t235771, SITE(146995)); t235771; });
(void)f3628(({ Obj* t235772 = object(2); copyInto(t235772, K2_99449); t235772->put(NM(515), ({ Obj* t235773 = object(2); copyInto(t235773, get(K2_99449, NM(515), SITE(146996))); t235773->put(NM(42), Value(function(w16649, "height", 0, {g_99446}, 2))); Value{t235773}; })); Value{t235772}; }), flat12_99447, X2_99445, 50.0);
return undefined;
}
// P15 136922
Value f16707(Value e_99664, double r4_99665, double u_99666, Value pt_99652, Value f3_99660, Value o_99661) { 
Value p_99667 = ({ const Value t236020[] = {f3_99660, add(o_99661, Value(((std::sin(num(e_99664)) * r4_99665) * 0.5))), Value(u_99666)}; call(pt_99652, undefined, t236020, uint32_t(3)); }); double d_99668 = (std::cos(num(e_99664)) * r4_99665);
return listed({({ Value t236021 = element(p_99667, 0.0); add(t236021, Value((num(get(f3_99660, NM(126), SITE(147157))) * d_99668))); }), element(p_99667, 1.0), Value(({ Value t236022 = element(p_99667, 2.0); (num(t236022) - (num(get(f3_99660, NM(186), SITE(147158))) * d_99668)); }))});
}
// bridge 136955
Value w16711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99706 = c[0]; Value h4_99707 = c[1]; Value Q6_99708 = c[2]; Value l_99709 = c[3]; const Value t236050 = c[4]; needObject(t236050); Value z_99710 = get(t236050, NM(522), SITE(147175)); Value a2_99711 = c[5]; Value b_99712 = c[6]; 
const Value t236051 = k_99706; needObject(t236051); Value L5_99713 = get(t236051, NM(207), SITE(147176)); Value F6_99714 = get(t236051, NM(514), SITE(147177)); Value pt_99715 = get(t236051, NM(3444), SITE(147178)); Value band7_99716 = get(t236051, NM(417), SITE(147179)); Value sc_99717 = get(t236051, NM(1254), SITE(147180)); Value fine2_99718 = get(t236051, NM(285), SITE(147181)); double H7_99719 = 13.0; double S44_99720 = 150.0; Value o_99721 = Value(function(w16712, "o", 1, {Q6_99708, z_99710, self}, 2)); Value st6_99722 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99723 = Value(function(w16713, "at19", 3, {pt_99715}, 2)); Value m3_99724 = ({ const Value t236052 = l_99709; ({ const Value t236053[] = {Value(function(w16714, "", 1, {h4_99707}, 2))}; invoke(t236052, NM(70), SITE(147182), t236053, uint32_t(1)); }); });
if (less(lengthOf(m3_99724, SITE(147183)), Value(2.0), 0)) {
return undefined;
}
for (Walk t236054(listed({Value((-3.4)), Value(3.4)})); t236054.next();) { Value e_99730 = t236054.now();
(void)({ const Value t236055[] = {m3_99724, Value(function(w16715, "", 1, {o_99721, e_99730}, 2)), Value((H7_99719 - 2.0)), Value(function(w16716, "", 1, {o_99721, e_99730}, 2)), Value(H7_99719), st6_99722, get(self, NM(3449), SITE(147184))}; call(band7_99716, undefined, t236055, uint32_t(7)); });
}
(void)({ const Value t236056[] = {m3_99724, Value(function(w16717, "", 1, {o_99721}, 2)), Value((H7_99719 - 2.0)), Value(function(w16718, "", 1, {o_99721}, 2)), Value((H7_99719 - 2.0)), ({ const Value t236057[] = {st6_99722, Value(0.5)}; call(G.dim12_4489, undefined, t236057, uint32_t(2)); }), get(self, NM(3449), SITE(147185))}; call(band7_99716, undefined, t236056, uint32_t(7)); });
{ double s2_99735 = (std::ceil((num(a2_99711) / S44_99720)) * S44_99720);
for (; less(Value(s2_99735), b_99712, 0); (void)(s2_99735 = (s2_99735 + S44_99720))) {
if ((({ double t236059 = s2_99735; less(Value(t236059), add(get(h4_99707, NM(60), SITE(147186)), Value(20.0)), 1); }) && ({ double t236060 = s2_99735; (t236060 < (num(get(h4_99707, NM(129), SITE(147187))) - 20.0)); }))) {
{
Value p_99736 = ({ const Value t236061[] = {Value(s2_99735)}; call(F6_99714, undefined, t236061, uint32_t(1)); });
for (Walk t236062(listed({Value((-3.8)), Value(3.8)})); t236062.next();) { Value e_99737 = t236062.now();
(void)({ const Value t236063 = sc_99717; ({ const Value t236064[] = {L5_99713, p_99736, at19_99723, add(({ const Value t236065[] = {p_99736}; call(o_99721, undefined, t236065, uint32_t(1)); }), e_99737), Value(1.3), Value(48.6), Value(2.0), st6_99722, Value((-2.6)), get(self, NM(3449), SITE(147188))}; invoke(t236063, NM(766), SITE(147189), t236064, uint32_t(10)); }); });
}
(void)({ const Value t236066 = sc_99717; ({ const Value t236067[] = {L5_99713, p_99736, at19_99723, ({ const Value t236068[] = {p_99736}; call(o_99721, undefined, t236068, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99722, Value(38.0), get(self, NM(3449), SITE(147190))}; invoke(t236066, NM(766), SITE(147191), t236067, uint32_t(10)); }); });
{ double e_99738 = 1.0;
for (; (e_99738 < 8.0); (e_99738 = (e_99738 + 1.0))) {
for (Walk t236070(listed({Value((-1.0)), Value(1.0)})); t236070.next();) { Value d_99739 = t236070.now();
for (Walk t236071(listed({Value((-3.6)), Value(3.6)})); t236071.next();) { Value x_99740 = t236071.now();
{
Value s1_99741 = ({ const Value t236072[] = {Value(({ double t236073 = s2_99735; (t236073 + (((num(d_99739) * e_99738) * S44_99720) * 0.062)); })), add(get(h4_99707, NM(60), SITE(147192)), Value(10.0)), Value((num(get(h4_99707, NM(129), SITE(147193))) - 10.0))}; call(G.clamp4_264, undefined, t236072, uint32_t(3)); }); Value g_99742 = ({ const Value t236074[] = {s1_99741}; call(F6_99714, undefined, t236074, uint32_t(1)); }); double q2_99743 = (truthy(fine2_99718) ? 0.09 : 0.2);
(void)({ const Value t236075 = L5_99713; ({ const Value t236076[] = {({ const Value t236077[] = {p_99736, add(({ const Value t236078[] = {p_99736}; call(o_99721, undefined, t236078, uint32_t(1)); }), x_99740), Value((45.0 - (e_99738 * 3.0)))}; call(pt_99715, undefined, t236077, uint32_t(3)); }), ({ const Value t236079[] = {g_99742, add(({ const Value t236080[] = {g_99742}; call(o_99721, undefined, t236080, uint32_t(1)); }), x_99740), Value(H7_99719)}; call(pt_99715, undefined, t236079, uint32_t(3)); }), ({ const Value t236081[] = {g_99742, add(({ const Value t236082[] = {g_99742}; call(o_99721, undefined, t236082, uint32_t(1)); }), x_99740), Value((H7_99719 + (q2_99743 * 2.4)))}; call(pt_99715, undefined, t236081, uint32_t(3)); }), ({ const Value t236083[] = {p_99736, add(({ const Value t236084[] = {p_99736}; call(o_99721, undefined, t236084, uint32_t(1)); }), x_99740), Value(((45.0 - (e_99738 * 3.0)) + (q2_99743 * 2.4)))}; call(pt_99715, undefined, t236083, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3449), SITE(147194))}; invoke(t236075, NM(767), SITE(147195), t236076, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99718)) {
{
{ double s2_99744 = (std::ceil((num(a2_99711) / 18.0)) * 18.0);
for (; less(Value(s2_99744), b_99712, 0); (void)(s2_99744 = (s2_99744 + 18.0))) {
if ((({ double t236086 = s2_99744; less(Value(t236086), add(get(h4_99707, NM(60), SITE(147196)), Value(18.0)), 1); }) && ({ double t236087 = s2_99744; (t236087 < (num(get(h4_99707, NM(129), SITE(147197))) - 18.0)); }))) {
{
Value p_99745 = ({ const Value t236088[] = {Value(s2_99744)}; call(F6_99714, undefined, t236088, uint32_t(1)); });
(void)({ const Value t236089 = sc_99717; ({ const Value t236090[] = {L5_99713, p_99745, at19_99723, Value(({ Value t236092 = ({ const Value t236091[] = {p_99745}; call(o_99721, undefined, t236091, uint32_t(1)); }); (num(t236092) - (num(get(Q6_99708, NM(271), SITE(147198))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3648, Value((H7_99719 + 2.6)), Value(2.0)}; invoke(t236089, NM(766), SITE(147199), t236090, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// one11 137250
Value f16749(Value c3_99897, double n4_99898, Value d_99891) { Globals& G = *now_; 
(void)({ Value t236437 = get(c3_99897, NM(1626), SITE(147585)); ({ const Value t236436 = get(d_99891, NM(1013), SITE(147584)); set(t236437, NM(29), t236436, SITE(147586)); t236436; }); });
(void)({ Value t236439 = get(c3_99897, NM(1626), SITE(147588)); ({ const Value t236438 = get(d_99891, NM(552), SITE(147587)); set(t236439, NM(42), t236438, SITE(147589)); t236438; }); });
(void)({ const Value t236440 = c3_99897; ({ const Value t236441[] = {get(d_99891, NM(779), SITE(147590)), Value(0.0), Value(0.0), Value((-num(get(d_99891, NM(779), SITE(147591))))), Value(({ double t236442 = (-num(element(get(d_99891, NM(488), SITE(147592)), 0.0))); (t236442 * num(get(d_99891, NM(779), SITE(147593)))); })), Value(({ Value t236443 = element(get(d_99891, NM(488), SITE(147594)), 3.0); (num(t236443) * num(get(d_99891, NM(779), SITE(147595)))); }))}; invoke(t236440, NM(118), SITE(147596), t236441, uint32_t(6)); }); });
{ try {
(void)({ const Value t236445 = d_99891; ({ const Value t236446[] = {({ const Value t236447[] = {c3_99897, Value(n4_99898), Value((1.0 / num(get(d_99891, NM(779), SITE(147597)))))}; construct(G.Brush_3658, t236447, uint32_t(3)); })}; invoke(t236445, NM(193), SITE(147598), t236446, uint32_t(1)); }); });
}
 catch (Thrown& t236444) { (void)t236444; 
} }
return undefined;
}
// near 138821
Value w16844(const Call& c) { Globals& G = *now_; (void)c;      
return G.near10_4628;
}
// word3 138840
Value w16852(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100246 = c[0]; Value help_100247 = c[1]; Value bike3_100248 = c[2]; Value foot8_100249 = c[3]; 
Value b_100250 = ({ const Value t236921[] = {pos_100246}; call(G.beams2_4561, undefined, t236921, uint32_t(1)); });
if (less(pos_100246, Value(G.ASTRAY_4560), 1)) {
return listed({TX(13897), TX(5299)});
}
if (truthy(get(b_100250, NM(159), SITE(147984)))) {
return listed({glue({(equal(help_100247, Value(2.0)) ? glue({({ const Value t236922 = G.U_21; ({ const Value t236923[] = {TX(2639), pos_100246, Value(1.0)}; invoke(t236922, NM(103), SITE(147985), t236923, uint32_t(3)); }); }), TX(2640)}) : TX(13898)), TX(13899), (truthy(bike3_100248) ? TX(13900) : (truthy(foot8_100249) ? TX(13901) : TX(11825)))}), TX(5299)});
}
if (truthy(get(b_100250, NM(1621), SITE(147986)))) {
return null;
}
if (truthy(get(b_100250, NM(1894), SITE(147987)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_100247, Value(2.0)) ? glue({TX(13903), ({ const Value t236924 = G.U_21; ({ const Value t236925[] = {TX(2639), Value((-num(pos_100246))), Value(1.0)}; invoke(t236924, NM(103), SITE(147988), t236925, uint32_t(3)); }); })}) : (equal(help_100247, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// tail2 139165
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100304 = c[0]; Value u_100305 = c[1]; Value kind3_100306 = c[2]; Value wb_100307 = c[3]; 
double up6_100308 = (num(get(c2_100304, NM(807), SITE(148049))) * 0.4); double fl_100309 = Jmax(0.12, (num(get(c2_100304, NM(104), SITE(148050))) - up6_100308)); double top3_100310 = ((equal(kind3_100306, TX(770)) || equal(kind3_100306, TX(773))) ? 0.4 : (equal(kind3_100306, TX(529)) ? 3.2 : 1.0)); double q2_100311 = (num(u_100305) - up6_100308);
return Value((((q2_100311 > 0.0) && less(u_100305, get(c2_100304, NM(104), SITE(148052)), 0)) ? std::atan2(((({ double t237003 = (num(({ const Value t237002[] = {Value(((num(get(c2_100304, NM(203), SITE(148051))) * 1.6) - 0.25))}; call(G.clamp14_4573, undefined, t237002, uint32_t(1)); })) * top3_100310); (t237003 * (G.G14_4572 / 2.0)); }) * q2_100311) * (fl_100309 - q2_100311)), num(wb_100307)) : 0.0));
}
// quad 141125
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100554 = c[0]; Value b_100555 = c[1]; Value c2_100556 = c[2]; Value d_100557 = c[3]; Value col_100558 = c[4]; Value t237708 = c[5]; if (t237708.undef()) t237708 = Value(3.0); Value k_100559 = t237708; Value t237709 = c[6]; if (t237709.undef()) t237709 = G.Z22_4728; Value wa_100560 = t237709; Value t237710 = c[7]; if (t237710.undef()) t237710 = G.Z22_4728; Value wb_100561 = t237710; Value t237711 = c[8]; if (t237711.undef()) t237711 = G.Z22_4728; Value wc2_100562 = t237711; Value t237712 = c[9]; if (t237712.undef()) t237712 = G.Z22_4728; Value wd_100563 = t237712; Value t237713 = c[10]; if (t237713.undef()) t237713 = col_100558; Value c22_100564 = t237713; 
(void)({ const Value t237714 = self; ({ Arr* t237715 = array(4); t237715->push(a2_100554); t237715->push(col_100558); t237715->push(k_100559); spread(t237715, wa_100560); const Value t237715r = invoke(t237714, NM(691), SITE(148511), t237715->a, uint32_t(t237715->n)); keep(t237715); t237715r; }); });
(void)({ const Value t237716 = self; ({ Arr* t237717 = array(4); t237717->push(b_100555); t237717->push(col_100558); t237717->push(k_100559); spread(t237717, wb_100561); const Value t237717r = invoke(t237716, NM(691), SITE(148512), t237717->a, uint32_t(t237717->n)); keep(t237717); t237717r; }); });
(void)({ const Value t237718 = self; ({ Arr* t237719 = array(4); t237719->push(c2_100556); t237719->push(c22_100564); t237719->push(k_100559); spread(t237719, wc2_100562); const Value t237719r = invoke(t237718, NM(691), SITE(148513), t237719->a, uint32_t(t237719->n)); keep(t237719); t237719r; }); });
(void)({ const Value t237720 = self; ({ Arr* t237721 = array(4); t237721->push(a2_100554); t237721->push(col_100558); t237721->push(k_100559); spread(t237721, wa_100560); const Value t237721r = invoke(t237720, NM(691), SITE(148514), t237721->a, uint32_t(t237721->n)); keep(t237721); t237721r; }); });
(void)({ const Value t237722 = self; ({ Arr* t237723 = array(4); t237723->push(c2_100556); t237723->push(c22_100564); t237723->push(k_100559); spread(t237723, wc2_100562); const Value t237723r = invoke(t237722, NM(691), SITE(148515), t237723->a, uint32_t(t237723->n)); keep(t237723); t237723r; }); });
(void)({ const Value t237724 = self; ({ Arr* t237725 = array(4); t237725->push(d_100557); t237725->push(c22_100564); t237725->push(k_100559); spread(t237725, wd_100563); const Value t237725r = invoke(t237724, NM(691), SITE(148516), t237725->a, uint32_t(t237725->n)); keep(t237725); t237725r; }); });
return undefined;
}
// dim15 142335
Value f17127(Value c2_101552, double k_101553) { 
return listed({Value((num(element(c2_101552, 0.0)) * k_101553)), Value((num(element(c2_101552, 1.0)) * k_101553)), Value((num(element(c2_101552, 2.0)) * k_101553))});
}
// strip6 142350
Value f17130(Value oa_101574, Value ob_101575, double h0_101576, double h1_101577, Value col_101578, double k_101579, Value L5_101554, Value R03_101566, Value a2_101571, Value b_101572) { if (missing(k_101579)) k_101579 = 3.0; 
(void)({ const Value t240014 = L5_101554; ({ const Value t240015[] = {({ const Value t240016[] = {a2_101571, oa_101574, Value(h0_101576)}; call(R03_101566, undefined, t240016, uint32_t(3)); }), ({ const Value t240017[] = {b_101572, ob_101575, Value(h0_101576)}; call(R03_101566, undefined, t240017, uint32_t(3)); }), ({ const Value t240018[] = {b_101572, ob_101575, Value(h1_101577)}; call(R03_101566, undefined, t240018, uint32_t(3)); }), ({ const Value t240019[] = {a2_101571, oa_101574, Value(h1_101577)}; call(R03_101566, undefined, t240019, uint32_t(3)); }), col_101578, Value(k_101579)}; invoke(t240014, NM(767), SITE(150467), t240015, uint32_t(6)); }); });
return undefined;
}
// function 142468
Value w17153(const Call& c) { (void)c;     Value g_101704 = c[0]; 
return Value(!equal(get(g_101704, NM(83), SITE(150622)), Value(2.0)));
}
// function 142768
Value w17203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_102063 = c.fn->held_()[0]; const Value ch2_102025 = c.fn->held_()[1];  Value e_102064 = c[0]; 
return Value(({ double t240804 = std::fabs(({ Value t240803 = get(e_102064, NM(103), SITE(151162)); (num(t240803) - f17202(q2_102063, ch2_102025)); })); less(Value(t240804), add(get(G.STOP_1423, NM(123), SITE(151163)), Value(20.0)), 0); }));
}
// stand 143163
Value w17245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102298 = c[0]; Value out10_102299 = c[1]; Value p_102300 = c[2]; Value o_102301 = c[3]; Value H7_102302 = c[4]; Value flip4_102303 = c[5]; Value t241458 = c[6]; if (t241458.undef()) t241458 = Value(0.0); Value down5_102304 = t241458; 
Value far0_102305 = o_102301;
(void)(p_102300 = ({ const Value t241459[] = {p_102300, o_102301}; call(G.square_4173, undefined, t241459, uint32_t(2)); }));
(void)(o_102301 = ({ const Value t241460[] = {p_102300, o_102301}; call(G.bow2_4175, undefined, t241460, uint32_t(2)); }));
Value c2_102306 = get(i_102298, NM(778), SITE(152064)); Value y02_102307 = ({ double t241461 = (num(H7_102302) - num(get(out10_102299, NM(8), SITE(152065)))); add(Value(t241461), get(c2_102306, NM(368), SITE(152066))); }); Value y12_102308 = ({ double t241462 = (num(H7_102302) - num(get(out10_102299, NM(8), SITE(152067)))); add(Value(t241462), get(c2_102306, NM(369), SITE(152068))); }); Value a2_102309 = listed({({ Value t241465 = get(p_102300, NM(7), SITE(152069)); add(t241465, Value(({ Value t241464 = get(p_102300, NM(186), SITE(152070)); (num(t241464) * num(({ Value t241463 = o_102301; add(t241463, get(c2_102306, NM(321), SITE(152071))); }))); }))); }), ({ Value t241468 = get(p_102300, NM(522), SITE(152072)); add(t241468, Value(({ Value t241467 = get(p_102300, NM(126), SITE(152073)); (num(t241467) * num(({ Value t241466 = o_102301; add(t241466, get(c2_102306, NM(321), SITE(152074))); }))); }))); })}); Value b_102310 = listed({({ Value t241471 = get(p_102300, NM(7), SITE(152075)); add(t241471, Value(({ Value t241470 = get(p_102300, NM(186), SITE(152076)); (num(t241470) * num(({ Value t241469 = o_102301; add(t241469, get(c2_102306, NM(322), SITE(152077))); }))); }))); }), ({ Value t241474 = get(p_102300, NM(522), SITE(152078)); add(t241474, Value(({ Value t241473 = get(p_102300, NM(126), SITE(152079)); (num(t241473) * num(({ Value t241472 = o_102301; add(t241472, get(c2_102306, NM(322), SITE(152080))); }))); }))); })}); double u0_102311 = (truthy(flip4_102303) ? 1.0 : 0.0); double u1_102312 = (1.0 - u0_102311);
(void)({ const Value t241475 = self; ({ const Value t241476[] = {i_102298, out10_102299, p_102300, far0_102305, H7_102302, a2_102309, b_102310, y02_102307, Value(u0_102311), Value(u1_102312)}; invoke(t241475, NM(3527), SITE(152081), t241476, uint32_t(10)); }); });
Value V5_102313 = listed({element(a2_102309, 0.0), y02_102307, element(a2_102309, 1.0), Value(u0_102311), Value(1.0), element(b_102310, 0.0), y02_102307, element(b_102310, 1.0), Value(u1_102312), Value(1.0), element(b_102310, 0.0), y12_102308, element(b_102310, 1.0), Value(u1_102312), Value(0.0), element(a2_102309, 0.0), y02_102307, element(a2_102309, 1.0), Value(u0_102311), Value(1.0), element(b_102310, 0.0), y12_102308, element(b_102310, 1.0), Value(u1_102312), Value(0.0), element(a2_102309, 0.0), y12_102308, element(a2_102309, 1.0), Value(u0_102311), Value(0.0)});
if ((less(down5_102304, Value((-0.04)), 0) || (equal(get(i_102298, NM(83), SITE(152082)), TX(630)) && less(get(c2_102306, NM(368), SITE(152083)), Value(0.04), 1)))) {
(void)({ const Value t241477 = self; ({ const Value t241478[] = {V5_102313, element(a2_102309, 0.0), element(a2_102309, 1.0), Value(u0_102311), element(b_102310, 0.0), element(b_102310, 1.0), Value(u1_102312), Value((num(H7_102302) - num(get(out10_102299, NM(8), SITE(152084))))), y02_102307, Value((num(down5_102304) - 0.2)), c2_102306}; invoke(t241477, NM(258), SITE(152085), t241478, uint32_t(11)); }); });
}
(void)({ const Value t241482 = ({ const Value t241479 = get(self, NM(537), SITE(152086)); ({ const Value t241480[] = {TX(2618), ({ const Value t241481[] = {V5_102313}; construct(global(NM(205), SITE(152087)), t241481, uint32_t(1)); })}; invoke(t241479, NM(1890), SITE(152088), t241480, uint32_t(2)); }); }); set(i_102298, NM(302), t241482, SITE(152089)); t241482; });
return undefined;
}
// function 143267
Value w17264(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102448 = c.fn->held_()[0]; const Value i_102430 = c.fn->held_()[1]; const Value sg_102437 = c.fn->held_()[2]; const double lat2_102438 = num(c.fn->held_()[3]);  Value m3_102476 = c[0]; Value b_102477 = c[1]; 
Value q2_102478 = ({ const Value t241694[] = {({ const Value t241695[] = {Value(({ Value t241697 = ({ Value t241696 = get(i_102430, NM(481), SITE(152278)); add(t241696, Value((num(get(i_102430, NM(1013), SITE(152279))) / 2.0))); }); (num(t241697) - (num(sg_102437) * num(m3_102476))); })), get(i_102430, NM(481), SITE(152280)), ({ Value t241698 = get(i_102430, NM(481), SITE(152281)); add(t241698, get(i_102430, NM(1013), SITE(152282))); })}; call(G.clamp4_264, undefined, t241695, uint32_t(3)); }), Value((lat2_102438 + (num(sg_102437) * num(b_102477))))}; call(at19_102448, undefined, t241694, uint32_t(2)); });
return listed({element(q2_102478, 0.0), element(q2_102478, 2.0), element(q2_102478, 1.0)});
}
// tend 143667
Value w17304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102751 = c[0]; Value tex2_102752 = c[1]; Value all6_102753 = c[2]; 
Value q2_102754 = get(self, NM(1757), SITE(152919));
if (!truthy(q2_102754)) {
return undefined;
}
(void)({ const Value t242296 = tex2_102752; set(self, NM(1442), t242296, SITE(152920)); t242296; });
Value A3_102755 = ({ const Value t242297 = tex2_102752; ({ const Value t242298[] = {get(q2_102754, NM(80), SITE(152921))}; invoke(t242297, NM(75), SITE(152922), t242298, uint32_t(1)); }); }); Value g_102756 = get(gl_102751, NM(127), SITE(152923));
if (!truthy(A3_102755)) {
return undefined;
}
if (!truthy(get(self, NM(1502), SITE(152924)))) {
{
(void)({ const Value t242300 = self; Value t242299 = get(t242300, NM(769), SITE(152925)); if (!truthy(t242299)) { t242299 = Value(array()); set(t242300, NM(769), t242299, SITE(152926)); } t242299; });
Value i_102758 = ({ const Value t242301 = get(self, NM(769), SITE(152927)); ({ const Value t242302[] = {Value(function(w17305, "", 1, {self}, 2))}; invoke(t242301, NM(686), SITE(152928), t242302, uint32_t(1)); }); });
Value t_102759 = (less(i_102758, Value(0.0), 0) ? null : element(get(self, NM(769), SITE(152929)), i_102758));
if (((!truthy(t_102759) || ({ Value t242303 = get(t_102759, NM(4), SITE(152930)); !equal(t242303, get(A3_102755, NM(4), SITE(152931))); })) || ({ Value t242304 = get(t_102759, NM(140), SITE(152932)); !equal(t242304, get(A3_102755, NM(140), SITE(152933))); }))) {
{
if (truthy(t_102759)) {
{
(void)({ const Value t242305 = gl_102751; ({ const Value t242306[] = {t_102759}; invoke(t242305, NM(1144), SITE(152934), t242306, uint32_t(1)); }); });
(void)({ const Value t242307 = get(self, NM(769), SITE(152935)); ({ const Value t242308[] = {i_102758, Value(1.0)}; invoke(t242307, NM(540), SITE(152936), t242308, uint32_t(2)); }); });
}
}
(void)({ const Value t242309 = get(self, NM(769), SITE(152937)); ({ const Value t242310[] = {(t_102759 = ({ const Value t242311 = gl_102751; ({ const Value t242312[] = {get(A3_102755, NM(4), SITE(152938)), get(A3_102755, NM(140), SITE(152939))}; invoke(t242311, NM(1626), SITE(152940), t242312, uint32_t(2)); }); }))}; invoke(t242309, NM(2), SITE(152941), t242310, uint32_t(1)); }); });
}
}
(void)({ const Value t242313 = t_102759; set(q2_102754, NM(174), t242313, SITE(152942)); t242313; });
}
}
Value n3_102757 = (truthy(({ const Value t242314 = all6_102753; truthy(t242314) ? t242314 : Value(!truthy(element(get(self, NM(152), SITE(152944)), 0.0))); })) ? get(A3_102755, NM(140), SITE(152943)) : Value(128.0));
(void)({ const Value t242315 = g_102756; ({ const Value t242316[] = {get(g_102756, NM(3541), SITE(152945)), get(get(q2_102754, NM(174), SITE(152946)), NM(116), SITE(152947))}; invoke(t242315, NM(3542), SITE(152948), t242316, uint32_t(2)); }); });
(void)({ const Value t242317 = g_102756; ({ const Value t242318[] = {Value(0.0), Value(0.0), get(A3_102755, NM(4), SITE(152949)), get(A3_102755, NM(140), SITE(152950))}; invoke(t242317, NM(3543), SITE(152951), t242318, uint32_t(4)); }); });
(void)({ const Value t242319 = g_102756; ({ const Value t242320[] = {get(g_102756, NM(3544), SITE(152952))}; invoke(t242319, NM(1827), SITE(152953), t242320, uint32_t(1)); }); });
(void)({ const Value t242321 = g_102756; ({ const Value t242322[] = {Value(0.0), get(self, NM(1502), SITE(152954)), get(A3_102755, NM(4), SITE(152955)), n3_102757}; invoke(t242321, NM(3545), SITE(152956), t242322, uint32_t(4)); }); });
(void)({ const Value t242323 = g_102756; ({ const Value t242324[] = {get(g_102756, NM(1826), SITE(152957))}; invoke(t242323, NM(1984), SITE(152958), t242324, uint32_t(1)); }); });
(void)({ const Value t242325 = g_102756; ({ const Value t242326[] = {get(g_102756, NM(3546), SITE(152959))}; invoke(t242325, NM(1984), SITE(152960), t242326, uint32_t(1)); }); });
(void)({ const Value t242327 = gl_102751; ({ const Value t242328[] = {A3_102755, Value(0.0)}; invoke(t242327, NM(1137), SITE(152961), t242328, uint32_t(2)); }); });
(void)({ const Value t242329 = gl_102751; ({ const Value t242330[] = {TX(2581), made(SHAPE(2277), {Value(0.0)})}; invoke(t242329, NM(855), SITE(152962), t242330, uint32_t(2)); }); });
(void)({ const Value t242331 = g_102756; ({ const Value t242332[] = {get(get(gl_102751, NM(767), SITE(152963)), NM(296), SITE(152964))}; invoke(t242331, NM(3547), SITE(152965), t242332, uint32_t(1)); }); });
(void)({ const Value t242333 = g_102756; ({ const Value t242334[] = {get(g_102756, NM(3548), SITE(152966)), Value(0.0), Value(4.0)}; invoke(t242333, NM(3549), SITE(152967), t242334, uint32_t(3)); }); });
(void)({ const Value t242335 = g_102756; ({ const Value t242336[] = {get(g_102756, NM(3544), SITE(152968))}; invoke(t242335, NM(1984), SITE(152969), t242336, uint32_t(1)); }); });
(void)({ const Value t242337 = g_102756; ({ const Value t242338[] = {get(g_102756, NM(3541), SITE(152970)), null}; invoke(t242337, NM(3542), SITE(152971), t242338, uint32_t(2)); }); });
(void)({ const Value t242339 = g_102756; ({ const Value t242340[] = {null}; invoke(t242339, NM(3547), SITE(152972), t242340, uint32_t(1)); }); });
(void)({ const Value t242341 = self; const Value t242343 = get(t242341, NM(1502), SITE(152973)); const Value t242344 = add(t242343, n3_102757); set(t242341, NM(1502), t242344, SITE(152974)); t242344; });
if (({ Value t242345 = get(self, NM(1502), SITE(152975)); less(t242345, get(A3_102755, NM(140), SITE(152976)), 3); })) {
{
(void)({ const Value t242346 = null; set(self, NM(1757), t242346, SITE(152977)); t242346; });
(void)({ const Value t242347 = self; ({ const Value t242348[] = {q2_102754}; invoke(t242347, NM(233), SITE(152978), t242348, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145437
Value w17391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103105 = c[0]; Value b_103106 = c[1]; 
return ({ const Value t243184[] = {a2_103105, b_103106}; call(G.add10_4770, undefined, t243184, uint32_t(2)); });
}
// hex9 145635
Value w17434(const Call& c) { (void)c;     Value s2_103298 = c[0]; 
Value q2_103299 = ({ const Value t243436 = regex(TX(13933), "i"); ({ const Value t243437[] = {({ const Value t243438 = s2_103298; truthy(t243438) ? t243438 : TX(2); })}; invoke(t243436, NM(476), SITE(153795), t243437, uint32_t(1)); }); });
return (truthy(q2_103299) ? ({ const Value t243439 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243440[] = {Value(function(w17435, "", 1, {q2_103299}, 2))}; invoke(t243439, NM(16), SITE(153796), t243440, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// paint 146497
Value w17535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103632 = c[0]; Value q2_103633 = c[1]; 
Value c2_103634 = get(self, NM(186), SITE(154891)); Value size2_103635 = ({ const Value t244498 = self; ({ const Value t244499[] = {q2_103633}; invoke(t244498, NM(111), SITE(154892), t244499, uint32_t(1)); }); }); Value old3_103636 = get(get(K2_103632, NM(186), SITE(154893)), NM(1626), SITE(154894));
if (((!truthy(get(q2_103633, NM(174), SITE(154895))) || less(get(get(q2_103633, NM(174), SITE(154896)), NM(4), SITE(154897)), size2_103635, 0)) || ({ Value t244500 = get(get(q2_103633, NM(174), SITE(154898)), NM(4), SITE(154899)); less(t244500, Value((num(size2_103635) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103633, NM(174), SITE(154900)))) {
(void)({ const Value t244501 = self; ({ const Value t244502[] = {get(q2_103633, NM(174), SITE(154901))}; invoke(t244501, NM(2257), SITE(154902), t244502, uint32_t(1)); }); });
}
(void)({ const Value t244505 = ({ const Value t244503 = self; ({ const Value t244504[] = {size2_103635}; invoke(t244503, NM(775), SITE(154903), t244504, uint32_t(1)); }); }); set(q2_103633, NM(174), t244505, SITE(154904)); t244505; });
}
}
Value S44_103637 = get(get(q2_103633, NM(174), SITE(154905)), NM(4), SITE(154906)); double M7_103638 = (num(S44_103637) / ({ Value t244507 = get(q2_103633, NM(62), SITE(154907)); Jmax(num(t244507), num(({ Value t244506 = get(q2_103633, NM(145), SITE(154908)); add(t244506, get(q2_103633, NM(1009), SITE(154909))); }))); })); Value z_103639 = ({ const Value t244508 = get(q2_103633, NM(1917), SITE(154910)); !t244508.none() ? t244508 : get(q2_103633, NM(522), SITE(154911)); }); Value X_103640 = ({ const Value t244509 = get(q2_103633, NM(1916), SITE(154912)); !t244509.none() ? t244509 : get(q2_103633, NM(481), SITE(154913)); }); double m3_103641 = ({ Value t244511 = get(K2_103632, NM(116), SITE(154914)); (num(t244511) / num(add(z_103639, ({ const Value t244510 = get(K2_103632, NM(517), SITE(154915)); truthy(t244510) ? t244510 : Value(0.0); })))); }); double k_103642 = (M7_103638 / m3_103641); Value C7_103643 = get(K2_103632, NM(186), SITE(154916));
double L5_103644 = Jmax(Jmax(512.0, num(get(old3_103636, NM(29), SITE(154917)))), num(size2_103635));
if (!equal(get(old3_103636, NM(29), SITE(154918)), Value(L5_103644))) {
(void)({ const double t244513 = ({ const double t244512 = L5_103644; set(old3_103636, NM(42), Value(t244512), SITE(154919)); t244512; }); set(old3_103636, NM(29), Value(t244513), SITE(154920)); t244513; });
}
double u_103645 = (truthy(get(q2_103633, NM(757), SITE(154926))) ? k_103642 : ({ double t244516 = (truthy(get(q2_103633, NM(280), SITE(154922))) ? (M7_103638 / num(get(q2_103633, NM(280), SITE(154921)))) : k_103642); Jmin(t244516, Jmax(1.0, ({ double t244515 = (num(({ const Value t244514 = get(global(NM(421), SITE(154923)), NM(422), SITE(154924)); truthy(t244514) ? t244514 : Value(2.0); })) * num(S44_103637)); (t244515 / Jmax(1.0, num(get(q2_103633, NM(185), SITE(154925))))); }))); }));
(void)({ const Value t244517 = C7_103643; invoke(t244517, NM(35), SITE(154927), nullptr, uint32_t(0)); });
(void)({ const Value t244518 = C7_103643; ({ const Value t244519[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244518, NM(118), SITE(154928), t244519, uint32_t(6)); }); });
(void)({ const Value t244520 = C7_103643; ({ const Value t244521[] = {Value(0.0), Value(0.0), S44_103637, S44_103637}; invoke(t244520, NM(1928), SITE(154929), t244521, uint32_t(4)); }); });
Value x_103646 = ({ const Value t244522 = K2_103632; ({ const Value t244523[] = {X_103640, z_103639}; invoke(t244522, NM(523), SITE(154930), t244523, uint32_t(2)); }); }); Value y_103647 = ({ const Value t244524 = K2_103632; ({ const Value t244525[] = {({ const Value t244526[] = {K2_103632, X_103640}; call(G.A_2_4828, undefined, t244526, uint32_t(2)); }), z_103639}; invoke(t244524, NM(524), SITE(154931), t244525, uint32_t(2)); }); });
(void)({ const Value t244527 = C7_103643; ({ const Value t244528[] = {Value(u_103645), Value(0.0), Value(0.0), Value(u_103645), Value(({ double t244529 = (num(S44_103637) / 2.0); (t244529 - (num(x_103646) * u_103645)); })), Value(({ double t244530 = (num(S44_103637) - (num(get(q2_103633, NM(1009), SITE(154932))) * M7_103638)); (t244530 - (num(y_103647) * u_103645)); }))}; invoke(t244527, NM(118), SITE(154933), t244528, uint32_t(6)); }); });
double r4_103648 = (k_103642 / u_103645); const Value t244531 = K2_103632; needObject(t244531); Value f3_103649 = get(t244531, NM(116), SITE(154934)); Value PX_103650 = get(t244531, NM(523), SITE(154935)); Value PY_103651 = get(t244531, NM(524), SITE(154936));
(void)({ const double t244532 = r4_103648; set(G.FINE_1949, NM(302), Value(t244532), SITE(154937)); t244532; });
(void)({ const double t244533 = (num(f3_103649) * r4_103648); set(K2_103632, NM(116), Value(t244533), SITE(154938)); t244533; });
(void)({ const Value t244534 = Value(function(w17536, "", 2, {x_103646, PX_103650, Value(r4_103648)}, 2)); set(K2_103632, NM(523), t244534, SITE(154939)); t244534; });
(void)({ const Value t244535 = Value(function(w17537, "", 2, {y_103647, PY_103651, Value(r4_103648)}, 2)); set(K2_103632, NM(524), t244535, SITE(154940)); t244535; });
{ Finally fin_244536([&] {
(void)({ const double t244537 = 1.0; set(G.FINE_1949, NM(302), Value(t244537), SITE(154941)); t244537; });
(void)({ const Value t244538 = f3_103649; set(K2_103632, NM(116), t244538, SITE(154942)); t244538; });
(void)({ const Value t244539 = PX_103650; set(K2_103632, NM(523), t244539, SITE(154943)); t244539; });
(void)({ const Value t244540 = PY_103651; set(K2_103632, NM(524), t244540, SITE(154944)); t244540; });
(void)({ const Value t244541 = C7_103643; invoke(t244541, NM(40), SITE(154945), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244542 = q2_103633; invoke(t244542, NM(193), SITE(154946), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103634; undefined; });
(void)({ const double t244543 = M7_103638; set(q2_103633, NM(1424), Value(t244543), SITE(154947)); t244543; });
(void)({ const Value t244544 = get(q2_103633, NM(1009), SITE(154948)); set(q2_103633, NM(3589), t244544, SITE(154949)); t244544; });
(void)({ const double t244545 = 0.0; set(q2_103633, NM(1245), Value(t244545), SITE(154950)); t244545; });
if (equal(S44_103637, get(old3_103636, NM(29), SITE(154951)))) {
(void)({ const Value t244546 = get(self, NM(537), SITE(154952)); ({ const Value t244547[] = {get(q2_103633, NM(174), SITE(154953)), old3_103636}; invoke(t244546, NM(204), SITE(154954), t244547, uint32_t(2)); }); });
} else {
{
Value o_103656 = get(get(self, NM(186), SITE(154955)), NM(1626), SITE(154956));
if (!equal(get(o_103656, NM(29), SITE(154957)), S44_103637)) {
(void)({ const Value t244549 = ({ const Value t244548 = S44_103637; set(o_103656, NM(42), t244548, SITE(154958)); t244548; }); set(o_103656, NM(29), t244549, SITE(154959)); t244549; });
} else {
(void)({ const Value t244550 = get(self, NM(186), SITE(154960)); ({ const Value t244551[] = {Value(0.0), Value(0.0), S44_103637, S44_103637}; invoke(t244550, NM(1928), SITE(154961), t244551, uint32_t(4)); }); });
}
(void)({ const Value t244552 = get(self, NM(186), SITE(154962)); ({ const Value t244553[] = {old3_103636, Value(0.0), Value(0.0)}; invoke(t244552, NM(47), SITE(154963), t244553, uint32_t(3)); }); });
(void)({ const Value t244554 = get(self, NM(537), SITE(154964)); ({ const Value t244555[] = {get(q2_103633, NM(174), SITE(154965)), o_103656}; invoke(t244554, NM(204), SITE(154966), t244555, uint32_t(2)); }); });
}
}
return undefined;
}
// face7 146597
Value f17553(Value y_103762, Value z_103763, Value w0_103764, Value w1_103765, Value c2_103766, Value q2_103767, double o_103768, Value L5_103725, double g_103747, double back6_103735, Value C7_103730, Value U2_103728, Value V5_103729) { if (missing(o_103768)) o_103768 = 0.0; 
return ({ const Value t244694 = L5_103725; ({ const Value t244695[] = {f17551((g_103747 + (back6_103735 * o_103768)), y_103762, Value((-num(w0_103764))), C7_103730, U2_103728, V5_103729), f17551((g_103747 + (back6_103735 * o_103768)), y_103762, w0_103764, C7_103730, U2_103728, V5_103729), f17551((g_103747 + (back6_103735 * o_103768)), z_103763, w1_103765, C7_103730, U2_103728, V5_103729), f17551((g_103747 + (back6_103735 * o_103768)), z_103763, Value((-num(w1_103765))), C7_103730, U2_103728, V5_103729), c2_103766, q2_103767}; invoke(t244694, NM(767), SITE(155051), t244695, uint32_t(6)); }); });
}
// stir 149766
Value w17795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105198 = c[0]; Value L5_105199 = c[1]; Value st6_105200 = c[2]; Value s2_105201 = c[3]; Value side8_105202 = c[4]; Value wind_105203 = c[5]; Value time_105204 = c[6]; 
Value C7_105205 = get(self, NM(3181), SITE(158643)); Value T6_105206 = get(self, NM(1565), SITE(158644)); Value W9_105207 = get(self, NM(4), SITE(158645)); Value here3_105208 = get(K2_105198, NM(504), SITE(158646)); Value O2_105209 = get(self, NM(1195), SITE(158647)); Value D11_105210 = ({ const Value t248812[] = {W9_105207}; call(G.dustOf_2550, undefined, t248812, uint32_t(1)); });
(void)({ const Value t248813 = C7_105205; ({ const Value t248814[] = {self}; invoke(t248813, NM(1293), SITE(158648), t248814, uint32_t(1)); }); });
(void)({ const Value t248815 = D11_105210; ({ const Value t248816[] = {K2_105198, get(O2_105209, NM(807), SITE(158649)), made(SHAPE(2434), {s2_105201, ({ const Value t248817 = get(st6_105200, NM(296), SITE(158650)); truthy(t248817) ? t248817 : Value(0.0); }), Value((30.0 - num(side8_105202))), ({ const Value t248818 = get(st6_105200, NM(85), SITE(158651)); truthy(t248818) ? t248818 : Value(4.5); }), Value(less(({ const Value t248819 = get(st6_105200, NM(442), SITE(158652)); truthy(t248819) ? t248819 : Value(0.0); }), Value(0.4), 1)), get(K2_105198, NM(559), SITE(158653)), ({ const Value t248820 = get(st6_105200, NM(661), SITE(158654)); truthy(t248820) ? t248820 : Value(0.0); }), ({ const Value t248824 = ({ Value t248822; t248822 = ({ const Value t248823 = get(st6_105200, NM(1146), SITE(158655)); if (t248823.none()) goto L248821; get(t248823, NM(392), SITE(158656)); }); L248821: t248822; }); truthy(t248824) ? t248824 : Value(0.0); }), Value((truthy(wind_105203) ? ({ double t248827 = ({ Value t248825 = element(wind_105203, 0.0); (num(t248825) * num(element(get(self, NM(1600), SITE(158657)), 0.0))); }); (t248827 + ({ Value t248826 = element(wind_105203, 2.0); (num(t248826) * num(element(get(self, NM(1600), SITE(158658)), 2.0))); })); }) : 0.0))})}; invoke(t248815, NM(655), SITE(158659), t248816, uint32_t(3)); }); });
for (Walk t248828(get(D11_105210, NM(117), SITE(158660))); t248828.next();) { Value p_105216 = t248828.now();
{
if (equal(get(p_105216, NM(83), SITE(158661)), TX(1217))) {
continue;
}
Value q2_105217 = ({ const Value t248829 = T6_105206; ({ const Value t248830[] = {get(p_105216, NM(481), SITE(158662)), Value(object())}; invoke(t248829, NM(81), SITE(158663), t248830, uint32_t(2)); }); });
(void)({ const Value t248831 = q2_105217; const Value t248833 = get(t248831, NM(8), SITE(158664)); const Value t248834 = add(t248833, ({ const Value t248836 = p_105216; Value t248835 = get(t248836, NM(472), SITE(158665)); if (t248835.none()) { t248835 = ({ const Value t248837 = get(st6_105200, NM(627), SITE(158667)); truthy(t248837) ? t248837 : Value(0.0); }); set(t248836, NM(472), t248835, SITE(158666)); } t248835; })); set(t248831, NM(8), t248834, SITE(158668)); t248834; });
double l_105218 = (30.0 - num(get(p_105216, NM(522), SITE(158669)))); Value x_105219 = ({ Value t248838 = get(q2_105217, NM(7), SITE(158670)); add(t248838, Value((std::cos(num(get(q2_105217, NM(60), SITE(158671)))) * l_105218))); }); Value z_105220 = ({ Value t248839 = get(q2_105217, NM(522), SITE(158672)); add(t248839, Value((std::sin(num(get(q2_105217, NM(60), SITE(158673)))) * l_105218))); }); double u_105221 = ({ Value t248840 = get(p_105216, NM(174), SITE(158674)); (num(t248840) / num(get(p_105216, NM(101), SITE(158675)))); });
if (truthy(get(p_105216, NM(203), SITE(158676)))) {
{
bool blade_105222 = (equal(get(p_105216, NM(83), SITE(158677)), TX(1120)) && less(get(p_105216, NM(127), SITE(158678)), Value(0.5), 0));
(void)({ const Value t248841 = C7_105205; ({ const Value t248842[] = {x_105219, ({ Value t248843 = get(q2_105217, NM(8), SITE(158679)); add(t248843, get(p_105216, NM(140), SITE(158680))); }), z_105220, Value(Jmax(0.035, (num((blade_105222 ? Value(0.05) : get(p_105216, NM(61), SITE(158681)))) * 1.6))), (blade_105222 ? ({ const Value t248844 = L5_105199; ({ const Value t248845[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t248844, NM(193), SITE(158682), t248845, uint32_t(1)); }); }) : (equal(get(p_105216, NM(83), SITE(158687)), TX(12328)) ? get(p_105216, NM(178), SITE(158683)) : ({ const Value t248846 = K2_105198; ({ const Value t248847[] = {({ const Value t248848 = get(p_105216, NM(186), SITE(158684)); truthy(t248848) ? t248848 : get(p_105216, NM(178), SITE(158685)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t248846, NM(480), SITE(158686), t248847, uint32_t(3)); }); }))), Value(0.95)}; invoke(t248841, NM(261), SITE(158688), t248842, uint32_t(6)); }); });
}
} else {
if (equal(get(p_105216, NM(83), SITE(158689)), TX(2767))) {
{
double deep4_105223 = ({ double t248851 = ({ double t248849 = (num(x_105219) - num(element(get(self, NM(287), SITE(158690)), 0.0))); (t248849 * num(element(get(self, NM(1823), SITE(158691)), 0.0))); }); (t248851 + ({ double t248850 = (num(z_105220) - num(element(get(self, NM(287), SITE(158692)), 2.0))); (t248850 * num(element(get(self, NM(1823), SITE(158693)), 2.0))); })); });
(void)({ const Value t248852 = C7_105205; ({ const Value t248853[] = {x_105219, ({ Value t248855 = get(q2_105217, NM(8), SITE(158694)); add(t248855, Value(({ Value t248854 = get(p_105216, NM(140), SITE(158695)); Jmax(num(t248854), (num(get(p_105216, NM(61), SITE(158696))) * 0.7)); }))); }), z_105220, Value((num(get(p_105216, NM(61), SITE(158697))) * 1.3)), ({ const Value t248856 = get(p_105216, NM(186), SITE(158698)); truthy(t248856) ? t248856 : get(p_105216, NM(178), SITE(158699)); }), Value(({ double t248862 = (({ Value t248857 = get(p_105216, NM(152), SITE(158700)); (num(t248857) * Jmin(1.0, (num(get(p_105216, NM(174), SITE(158701))) * 30.0))); }) * Jpow((1.0 - u_105221), 1.2)); (t248862 * (less(get(p_105216, NM(61), SITE(158702)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t248858[] = {Value(((deep4_105223 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t248858, uint32_t(1)); })))) : ({ Value t248861 = ({ const Value t248859[] = {Value(((deep4_105223 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t248859, uint32_t(1)); }); (num(t248861) / Jmax(0.05, num(({ const Value t248860[] = {Value(((deep4_105223 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t248860, uint32_t(1)); })))); }))); })), Value(({ double t248864 = ({ Value t248863 = get(p_105216, NM(140), SITE(158703)); Jmax(num(t248863), (num(get(p_105216, NM(61), SITE(158704))) * 0.7)); }); (t248864 + (0.2 * num(get(p_105216, NM(61), SITE(158705))))); }))}; invoke(t248852, NM(261), SITE(158706), t248853, uint32_t(7)); }); });
}
} else {
(void)({ const Value t248865 = C7_105205; ({ const Value t248866[] = {x_105219, ({ Value t248868 = ({ Value t248867 = get(q2_105217, NM(8), SITE(158707)); add(t248867, get(p_105216, NM(140), SITE(158708))); }); add(t248868, Value((num(get(p_105216, NM(61), SITE(158709))) * 0.4))); }), z_105220, Value((num(get(p_105216, NM(61), SITE(158710))) * 1.1)), ({ const Value t248869 = get(p_105216, NM(186), SITE(158711)); truthy(t248869) ? t248869 : get(p_105216, NM(178), SITE(158712)); }), Value((({ Value t248870 = get(p_105216, NM(152), SITE(158713)); (num(t248870) * Jmin(1.0, (num(get(p_105216, NM(174), SITE(158714))) * 14.0))); }) * Jpow((1.0 - u_105221), 1.3))), ({ Value t248871 = get(p_105216, NM(140), SITE(158715)); add(t248871, Value((num(get(p_105216, NM(61), SITE(158716))) * 0.5))); })}; invoke(t248865, NM(261), SITE(158717), t248866, uint32_t(7)); }); });
}
}
}
}
for (Walk t248872(({ const Value t248874 = get(st6_105200, NM(2241), SITE(158718)); truthy(t248874) ? t248874 : Value(array()); })); t248872.next();) { const Value t248873 = listOf(t248872.now()); Value w_105224 = element(t248873, 0.0); Value q2_105225 = element(t248873, 1.0);
{
(void)({ const Value t248875 = w_105224; ({ const Value t248876[] = {self, q2_105225, L5_105199}; invoke(t248875, NM(499), SITE(158719), t248876, uint32_t(3)); }); });
(void)({ const Value t248877 = w_105224; ({ const Value t248878[] = {self, q2_105225, L5_105199}; invoke(t248877, NM(1129), SITE(158720), t248878, uint32_t(3)); }); });
}
}
double wet7_105211 = ({ Value t248883 = ({ const Value t248879[] = {({ const Value t248880 = get(here3_105208, NM(729), SITE(158721)); truthy(t248880) ? t248880 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t248879, uint32_t(3)); }); (num(t248883) * (1.0 - num(({ const Value t248881[] = {({ const Value t248882 = get(here3_105208, NM(1393), SITE(158722)); truthy(t248882) ? t248882 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t248881, uint32_t(3)); })))); }); Value snow2_105212 = ({ const Value t248884[] = {({ const Value t248885 = get(here3_105208, NM(1393), SITE(158723)); truthy(t248885) ? t248885 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248884, uint32_t(3)); }); Value sand3_105213 = ({ const Value t248886 = get(here3_105208, NM(915), SITE(158724)); truthy(t248886) ? t248886 : Value(0.0); }); double much2_105214 = (truthy(({ const Value t248887 = get(here3_105208, NM(695), SITE(158725)); truthy(t248887) ? t248887 : get(here3_105208, NM(491), SITE(158726)); })) ? (0.2 * wet7_105211) : Jmax(Jmax(wet7_105211, num(snow2_105212)), (0.7 * num(sand3_105213)))); double dry6_105215 = (truthy(({ const bool t248893 = ((!truthy(get(here3_105208, NM(695), SITE(158727))) && !truthy(get(here3_105208, NM(491), SITE(158728)))) && less(({ const Value t248888 = get(here3_105208, NM(729), SITE(158729)); truthy(t248888) ? t248888 : Value(0.0); }), Value(0.1), 0)); !t248893 ? Value(t248893) : ({ Value t248890; t248890 = ({ const Value t248892 = ({ Value t248891 = get(K2_105198, NM(619), SITE(158730)); element(t248891, get(here3_105208, NM(623), SITE(158731))); }); if (t248892.none()) goto L248889; get(t248892, NM(719), SITE(158732)); }); L248889: t248890; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t248894 = (much2_105214 > 0.04); t248894 ? Value(t248894) : Value(dry6_105215); }))) {
{
Value day_2_105226 = ((much2_105214 <= 0.04) ? ({ const Value t248895 = L5_105199; ({ const Value t248896[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t248895, NM(193), SITE(158733), t248896, uint32_t(1)); }); }) : ((less(snow2_105212, Value(wet7_105211), 3) && less(snow2_105212, sand3_105213, 3)) ? ({ const Value t248897 = K2_105198; ({ const Value t248898[] = {get(L5_105199, NM(506), SITE(158734)), ({ const Value t248899 = L5_105199; ({ const Value t248900[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t248899, NM(193), SITE(158735), t248900, uint32_t(1)); }); }), Value(0.6)}; invoke(t248897, NM(480), SITE(158736), t248898, uint32_t(3)); }); }) : (less(sand3_105213, Value(wet7_105211), 1) ? ({ const Value t248901 = L5_105199; ({ const Value t248902[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t248901, NM(193), SITE(158737), t248902, uint32_t(1)); }); }) : ({ const Value t248903 = K2_105198; ({ const Value t248904[] = {get(L5_105199, NM(506), SITE(158738)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_105199, NM(502), SITE(158739))))))}; invoke(t248903, NM(480), SITE(158740), t248904, uint32_t(3)); }); })))); Value raw_105227 = ((much2_105214 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_105212, Value(wet7_105211), 3) && less(snow2_105212, sand3_105213, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_105213, Value(wet7_105211), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_105228 = ({ const Value t248905 = K2_105198; ({ const Value t248906[] = {day_2_105226, ({ const Value t248909 = ({ const Value t248907 = L5_105199; ({ const Value t248908[] = {raw_105227}; invoke(t248907, NM(193), SITE(158741), t248908, uint32_t(1)); }); }); ({ const Value t248910[] = {Value(function(w17796, "", 1, {}, 2))}; invoke(t248909, NM(16), SITE(158742), t248910, uint32_t(1)); }); }), ({ const Value t248911[] = {get(L5_105199, NM(65), SITE(158743)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248911, uint32_t(3)); })}; invoke(t248905, NM(480), SITE(158744), t248906, uint32_t(3)); }); });
for (Walk t248912((truthy(get(O2_105209, NM(1077), SITE(158748))) ? ({ Arr* t248913 = array(2); spread(t248913, get(O2_105209, NM(117), SITE(158745))); t248913->push(get(O2_105209, NM(1077), SITE(158746))); Value{t248913}; }) : get(O2_105209, NM(117), SITE(158747)))); t248912.next();) { Value q2_105230 = t248912.now();
{
Value o_105231 = get(q2_105230, NM(171), SITE(158749)); Value v_105232 = (truthy(o_105231) ? Value(({ Value t248914 = get(o_105231, NM(296), SITE(158750)); (num(t248914) * num(get(o_105231, NM(370), SITE(158751)))); })) : ({ const Value t248915 = get(st6_105200, NM(296), SITE(158752)); truthy(t248915) ? t248915 : Value(0.0); }));
if (truthy(({ const bool t248919 = (((std::fabs(num(v_105232)) < 6.0) || less(get(q2_105230, NM(473), SITE(158753)), Value(190.0), 1)) || less(get(q2_105230, NM(473), SITE(158754)), Value((-30.0)), 0)); t248919 ? Value(t248919) : ({ Value t248917; t248917 = ({ const Value t248918 = o_105231; if (t248918.none()) goto L248916; get(t248918, NM(757), SITE(158755)); }); L248916: t248917; }); }))) {
continue;
}
Value big4_105233 = ({ const Value t248920 = o_105231; !truthy(t248920) ? t248920 : Value(less(get(get(q2_105230, NM(124), SITE(158756)), NM(140), SITE(158757)), Value(2.3), 1)); });
if (((much2_105214 <= 0.04) && !truthy(big4_105233))) {
continue;
}
Value col_105234 = far_2_105228;
(void)({ const Value t248921 = C7_105205; ({ const Value t248922[] = {Value(0.0), listed({get(q2_105230, NM(7), SITE(158758)), get(q2_105230, NM(8), SITE(158759)), get(q2_105230, NM(522), SITE(158760))}), listed({Value((std::sin(num(get(({ const Value t248923 = T6_105206; ({ const Value t248924[] = {add(s2_105201, get(q2_105230, NM(473), SITE(158761))), Value(object())}; invoke(t248923, NM(81), SITE(158762), t248924, uint32_t(2)); }); }), NM(60), SITE(158763)))) * num(v_105232))), Value(0.0), Value(((-std::cos(num(get(({ const Value t248925 = T6_105206; ({ const Value t248926[] = {add(s2_105201, get(q2_105230, NM(473), SITE(158764))), Value(object())}; invoke(t248925, NM(81), SITE(158765), t248926, uint32_t(2)); }); }), NM(60), SITE(158766))))) * num(v_105232)))}), made(SHAPE(2435), {get(get(q2_105230, NM(124), SITE(158767)), NM(85), SITE(158768)), get(get(q2_105230, NM(124), SITE(158769)), NM(4), SITE(158770)), Value(({ double t248929 = ({ double t248928 = Jmax(much2_105214, (truthy(big4_105233) ? dry6_105215 : 0.0)); (t248928 * num(({ const Value t248927[] = {Value(std::fabs(num(v_105232))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t248927, uint32_t(3)); }))); }); (t248929 * (truthy(o_105231) ? 1.0 : 0.55)); })), col_105234, time_105204, wind_105203, Value((truthy(big4_105233) ? ((much2_105214 > 0.04) ? 2.1 : 0.35) : (truthy(o_105231) ? 0.85 : 0.5))), Value((truthy(o_105231) ? ({ double t248930 = Jmod(double(i32(num(get(o_105231, NM(80), SITE(158771)))) | i32(0.0)), 97.0); (t248930 + (num(get(q2_105230, NM(126), SITE(158772))) * 7.0)); }) : 3.0))})}; invoke(t248921, NM(1588), SITE(158773), t248922, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t248931 = self; ({ const Value t248932[] = {TX(14016), Value(function(w17797, "", 0, {C7_105205, K2_105198, L5_105199, s2_105201, time_105204, self}, 2))}; invoke(t248931, NM(527), SITE(158774), t248932, uint32_t(2)); }); });
(void)({ const Value t248933 = C7_105205; ({ const Value t248934[] = {get(self, NM(537), SITE(158775))}; invoke(t248933, NM(451), SITE(158776), t248934, uint32_t(1)); }); });
return undefined;
}
// function 151166
Value w17919(const Call& c) { (void)c;   const Value L5_106155 = c.fn->held_()[0];  Value v_106186 = c[0]; 
return Value(Jmax(num(v_106186), (90.0 * num(({ const Value t251084 = get(L5_106155, NM(65), SITE(160647)); truthy(t251084) ? t251084 : Value(0.0); })))));
}
// pickup 151887
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value o_106435 = c[0]; Value u_106436 = c[1]; Value d_106437 = c[2]; 
double s2_106438 = std::sin((num(({ const Value t251479[] = {Value((num(u_106436) / num(d_106437)))}; call(G.clamp21_5037, undefined, t251479, uint32_t(1)); })) * M_PI));
(void)({ const Value t251480[] = {o_106435, Value((G.STAND2_5056 - (0.36 * s2_106438))), Value((52.0 * s2_106438)), Value((20.0 * s2_106438)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251480, uint32_t(6)); });
(void)({ const Value t251482 = ({ const Value t251481[] = {Value(0.05), Value(0.3), Value(s2_106438)}; call(G.mix12_5038, undefined, t251481, uint32_t(3)); }); put(o_106435, Value(9.0), t251482); t251482; });
(void)({ const Value t251484 = ({ const Value t251483[] = {Value(0.03), Value(0.36), Value(s2_106438)}; call(G.mix12_5038, undefined, t251483, uint32_t(3)); }); put(o_106435, Value(11.0), t251484); t251484; });
return undefined;
}
// boxGoes 152660
Value w18025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106627 = c[0]; 
Value x_106628 = get(self, NM(321), SITE(161391)); Value v_106629 = get(self, NM(296), SITE(161392)); bool chain3_106630 = (equal(get(self, NM(83), SITE(161393)), TX(776)) || equal(get(self, NM(83), SITE(161394)), TX(4198)));
(void)({ const Value t252103 = made(SHAPE(2468), {mode_106627, Value(0.0), Value(chain3_106630), Value(0.05)}); set(self, NM(488), t252103, SITE(161395)); t252103; });
if (equal(mode_106627, Value(1.0))) {
{
{ double n3_106631 = 0.0;
for (; (n3_106631 < 7.0); (n3_106631 = (n3_106631 + 1.0))) {
(void)({ const Value t252105 = self; ({ const Value t252106[] = {get(G.BIT_4584, NM(3466), SITE(161396)), ({ Value t252107 = add(x_106628, Value((num(get(self, NM(435), SITE(161397))) * 0.5))); add(t252107, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106629) * num(({ const Value t252108[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252108, uint32_t(2)); })))), ({ const Value t252109[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4578, undefined, t252109, uint32_t(2)); }), ({ const Value t252110[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t252110, uint32_t(2)); }), Value(0.03)}; invoke(t252105, NM(3465), SITE(161398), t252106, uint32_t(7)); }); });
} }
(void)({ const Value t252116 = ({ const Value t252111 = self; ({ const Value t252112[] = {get(G.BIT_4584, NM(38), SITE(161399)), add(x_106628, Value((num(get(self, NM(435), SITE(161400))) * 0.5))), Value(0.2), Value(({ double t252115 = (num(v_106629) * 0.8); (t252115 + (truthy(({ const Value t252114 = get(self, NM(1092), SITE(161401)); truthy(t252114) ? t252114 : Value(less(v_106629, Value(3.0), 0)); })) ? (-num(({ const Value t252113[] = {Value(0.9), Value(1.5)}; call(G.between4_4578, undefined, t252113, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(161402)), TX(770)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t252111, NM(3465), SITE(161403), t252112, uint32_t(8)); }); }); set(self, NM(38), t252116, SITE(161404)); t252116; });
(void)({ const double t252117 = Jmax(num(get(self, NM(2431), SITE(161405))), 0.6); set(self, NM(2431), Value(t252117), SITE(161406)); t252117; });
}
}
if ((equal(mode_106627, Value(2.0)) && chain3_106630)) {
(void)({ const Value t252118 = self; ({ const Value t252119[] = {get(G.BIT_4584, NM(3792), SITE(161407)), add(x_106628, Value((num(get(self, NM(435), SITE(161408))) * 0.4))), Value(0.3), Value((num(v_106629) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t252118, NM(3465), SITE(161409), t252119, uint32_t(7)); }); });
}
if (equal(mode_106627, Value(3.0))) {
(void)({ const double t252120 = 1.0; set(self, NM(3767), Value(t252120), SITE(161410)); t252120; });
}
(void)({ const Value t252121 = get(self, NM(2040), SITE(161411)); const Value t252123 = get(t252121, NM(3785), SITE(161412)); const Value t252124 = add(t252123, Value((equal(mode_106627, Value(2.0)) ? (-0.6) : (-0.3)))); set(t252121, NM(3785), t252124, SITE(161413)); t252124; });
return undefined;
}
// panelled 153814
Value w18090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107216 = c[0]; Value ox_107217 = c[1]; Value y_107218 = c[2]; Value k_107219 = c[3]; 
Value q2_107220 = get(self, NM(1082), SITE(163118)); Value up6_107221 = get(q2_107220, NM(145), SITE(163119)); double a2_107222 = ({ double t254122 = ({ Value t254121 = get(self, NM(3771), SITE(163120)); (num(t254121) * (truthy(up6_107221) ? 58.0 : 64.0)); }); (t254122 * G.D6_5033); }); double C1_107223 = std::cos(a2_107222); double S110_107224 = std::sin(a2_107222); Value hx7_107225 = add(ox_107217, Value((num(get(q2_107220, NM(1990), SITE(163121))) * num(k_107219)))); double hy2_107226 = (num(y_107218) - ((truthy(up6_107221) ? (num(get(q2_107220, NM(138), SITE(163122))) - 0.12) : (num(({ Value t254123 = get(q2_107220, NM(813), SITE(163123)); add(t254123, get(q2_107220, NM(138), SITE(163124))); })) / 2.0)) * num(k_107219))); double g_107227 = (1.0 + (0.05 * S110_107224));
Box* m3_107228 = box(undefined);
if (truthy(up6_107221)) {
{
double s2_107234 = (0.82 + (0.18 * C1_107223));
(void)(m3_107228->v = listed({Value((C1_107223 * s2_107234)), Value((S110_107224 * s2_107234)), Value((-S110_107224)), Value(C1_107223), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_107228->v = listed({Value(C1_107223), Value(0.0), Value(0.0), Value(g_107227), Value(0.0), Value(0.0)}));
}
(void)({ Value t254126 = m3_107228->v; ({ const double t254125 = ({ double t254124 = (num(hx7_107225) - (num(element(m3_107228->v, 0.0)) * num(hx7_107225))); (t254124 - (num(element(m3_107228->v, 2.0)) * hy2_107226)); }); put(t254126, Value(4.0), Value(t254125)); t254125; }); });
(void)({ Value t254129 = m3_107228->v; ({ const double t254128 = ({ double t254127 = (hy2_107226 - (num(element(m3_107228->v, 1.0)) * num(hx7_107225))); (t254127 - (num(element(m3_107228->v, 3.0)) * hy2_107226)); }); put(t254129, Value(5.0), Value(t254128)); t254128; }); });
Value T6_107229 = Value(function(w18091, "T6", 1, {ox_107217, k_107219, y_107218, Value(reinterpret_cast<uint64_t>(m3_107228), 0)}, 2)); Value l_107230 = ({ const Value t254130 = get(q2_107220, NM(117), SITE(163125)); ({ const Value t254131[] = {T6_107229}; invoke(t254130, NM(16), SITE(163126), t254131, uint32_t(1)); }); }); Value r4_107231 = ({ const Value t254132 = get(q2_107220, NM(61), SITE(163127)); ({ const Value t254133[] = {T6_107229}; invoke(t254132, NM(16), SITE(163128), t254133, uint32_t(1)); }); });
(void)({ const Value t254134 = x_107216; invoke(t254134, NM(35), SITE(163129), nullptr, uint32_t(0)); });
(void)({ const Value t254135 = TX(225); set(x_107216, NM(303), t254135, SITE(163130)); t254135; });
if (less(get(self, NM(1160), SITE(163131)), Value(0.0), 1)) {
{
double f3_107240 = Jpow(Jmin(1.0, (num(get(self, NM(1160), SITE(163132))) / 0.5)), 2.0); double z_107241 = (1.0 - (0.86 * f3_107240));
(void)({ const Value t254136 = x_107216; ({ const Value t254137[] = {Value((((-0.12) * f3_107240) * num(k_107219))), Value(({ double t254138 = (num(add(y_107218, Value((0.03 * num(k_107219))))) * (1.0 - z_107241)); (t254138 + (((num(get(q2_107220, NM(813), SITE(163133))) * num(k_107219)) * f3_107240) * z_107241)); }))}; invoke(t254136, NM(187), SITE(163134), t254137, uint32_t(2)); }); });
(void)({ const Value t254139 = x_107216; ({ const Value t254140[] = {Value(1.0), Value(z_107241)}; invoke(t254139, NM(188), SITE(163135), t254140, uint32_t(2)); }); });
}
}
if ((!truthy(up6_107221) && (S110_107224 > 0.1))) {
{
Value n3_107242 = ({ const Value t254141 = get(q2_107220, NM(117), SITE(163136)); ({ const Value t254142[] = {Value(function(w18093, "", 1, {q2_107220}, 2))}; invoke(t254141, NM(686), SITE(163137), t254142, uint32_t(1)); }); }); Value e_107243 = (less(n3_107242, Value(0.0), 0) ? lengthOf(l_107230, SITE(163138)) : n3_107242); double w_107244 = ((0.12 * S110_107224) * num(k_107219)); double f3_107245 = ((0.045 * S110_107224) * num(k_107219));
(void)({ const Value t254143 = x_107216; invoke(t254143, NM(119), SITE(163139), nullptr, uint32_t(0)); });
{ double i_107251 = 0.0;
for (; less(Value(i_107251), e_107243, 0); (i_107251 = (i_107251 + 1.0))) {
(void)({ const Value t254145 = x_107216; ({ const Value t254146[] = {element(element(l_107230, i_107251), 0.0), element(element(l_107230, i_107251), 1.0)}; invoke(t254145, NM(276), SITE(163140), t254146, uint32_t(2)); }); });
} }
{ Value i_107252 = e_107243;
for (; truthy(({ const double t254148 = num(i_107252); i_107252 = Value((t254148 - 1.0)); t254148; })); ) {
(void)({ const Value t254149 = x_107216; ({ const Value t254150[] = {Value((num(element(element(l_107230, i_107252), 0.0)) - w_107244)), element(element(l_107230, i_107252), 1.0)}; invoke(t254149, NM(276), SITE(163141), t254150, uint32_t(2)); }); });
} }
(void)({ const Value t254151 = x_107216; invoke(t254151, NM(277), SITE(163142), nullptr, uint32_t(0)); });
(void)({ const Value t254153 = ({ const Value t254152 = get(self, NM(1232), SITE(163143)); truthy(t254152) ? t254152 : G.FILL2_5035; }); set(x_107216, NM(27), t254153, SITE(163144)); t254153; });
(void)({ const Value t254154 = x_107216; invoke(t254154, NM(204), SITE(163145), nullptr, uint32_t(0)); });
(void)({ const Value t254155 = TX(14062); set(x_107216, NM(27), t254155, SITE(163146)); t254155; });
(void)({ const Value t254156 = x_107216; invoke(t254156, NM(204), SITE(163147), nullptr, uint32_t(0)); });
(void)({ const Value t254158 = ({ const Value t254157 = self; invoke(t254157, NM(725), SITE(163148), nullptr, uint32_t(0)); }); set(x_107216, NM(289), t254158, SITE(163149)); t254158; });
(void)({ const double t254159 = 1.0; set(x_107216, NM(290), Value(t254159), SITE(163150)); t254159; });
(void)({ const Value t254160 = x_107216; invoke(t254160, NM(291), SITE(163151), nullptr, uint32_t(0)); });
if (less(e_107243, lengthOf(l_107230, SITE(163152)), 0)) {
{
(void)({ const Value t254161 = x_107216; invoke(t254161, NM(119), SITE(163153), nullptr, uint32_t(0)); });
{ double i_107253 = (num(e_107243) - 1.0);
for (; ({ double t254163 = i_107253; less(Value(t254163), lengthOf(l_107230, SITE(163154)), 0); }); (i_107253 = (i_107253 + 1.0))) {
(void)({ const Value t254164 = x_107216; ({ const Value t254165[] = {element(element(l_107230, i_107253), 0.0), element(element(l_107230, i_107253), 1.0)}; invoke(t254164, NM(276), SITE(163155), t254165, uint32_t(2)); }); });
} }
{ Value i_107254 = lengthOf(l_107230, SITE(163156));
for (; ({ double t254168 = ({ const double t254167 = num(i_107254); i_107254 = Value((t254167 - 1.0)); t254167; }); (t254168 > (num(e_107243) - 1.0)); }); ) {
(void)({ const Value t254169 = x_107216; ({ const Value t254170[] = {Value((num(element(element(l_107230, i_107254), 0.0)) - f3_107245)), element(element(l_107230, i_107254), 1.0)}; invoke(t254169, NM(276), SITE(163157), t254170, uint32_t(2)); }); });
} }
(void)({ const Value t254171 = x_107216; invoke(t254171, NM(277), SITE(163158), nullptr, uint32_t(0)); });
(void)({ const Value t254172 = TX(2784); set(x_107216, NM(27), t254172, SITE(163159)); t254172; });
(void)({ const Value t254173 = x_107216; invoke(t254173, NM(204), SITE(163160), nullptr, uint32_t(0)); });
(void)({ const Value t254174 = x_107216; invoke(t254174, NM(291), SITE(163161), nullptr, uint32_t(0)); });
}
}
Value lh_107246 = ({ const Value t254175[] = {get(q2_107220, NM(813), SITE(163162)), get(q2_107220, NM(138), SITE(163163)), Value(0.58)}; call(G.mix12_5038, undefined, t254175, uint32_t(3)); }); double li_107247 = Jmax(1.0, num(({ const Value t254176 = get(q2_107220, NM(117), SITE(163164)); ({ const Value t254177[] = {Value(function(w18094, "", 1, {lh_107246}, 2))}; invoke(t254176, NM(686), SITE(163165), t254177, uint32_t(1)); }); }))); Value lu_107248 = ({ const Value t254178[] = {Value(({ double t254181 = (num(lh_107246) - num(element(element(get(q2_107220, NM(117), SITE(163166)), (li_107247 - 1.0)), 1.0))); (t254181 / ({ const double t254180 = ({ Value t254179 = element(element(get(q2_107220, NM(117), SITE(163167)), li_107247), 1.0); (num(t254179) - num(element(element(get(q2_107220, NM(117), SITE(163168)), (li_107247 - 1.0)), 1.0))); }); truthy(t254180) ? t254180 : 1.0; })); }))}; call(G.clamp21_5037, undefined, t254178, uint32_t(1)); }); Value s2_107249 = listed({({ const Value t254182[] = {element(element(l_107230, (li_107247 - 1.0)), 0.0), element(element(l_107230, li_107247), 0.0), lu_107248}; call(G.mix12_5038, undefined, t254182, uint32_t(3)); }), ({ const Value t254183[] = {element(element(l_107230, (li_107247 - 1.0)), 1.0), element(element(l_107230, li_107247), 1.0), lu_107248}; call(G.mix12_5038, undefined, t254183, uint32_t(3)); })});
(void)({ const Value t254184 = TX(14063); set(x_107216, NM(27), t254184, SITE(163169)); t254184; });
(void)({ const Value t254185 = x_107216; ({ const Value t254186[] = {Value((num(element(s2_107249, 0.0)) - (w_107244 * 0.68))), Value(({ Value t254187 = element(s2_107249, 1.0); (num(t254187) - (0.045 * num(k_107219))); })), Value((w_107244 * 0.36)), Value((0.09 * num(k_107219)))}; invoke(t254185, NM(46), SITE(163170), t254186, uint32_t(4)); }); });
}
}
(void)({ const Value t254188 = x_107216; invoke(t254188, NM(35), SITE(163171), nullptr, uint32_t(0)); });
(void)f18092(x_107216, l_107230, r4_107231);
(void)({ const Value t254189 = x_107216; invoke(t254189, NM(121), SITE(163172), nullptr, uint32_t(0)); });
(void)({ const Value t254190 = x_107216; ({ Arr* t254191 = array(1); spread(t254191, m3_107228->v); const Value t254191r = invoke(t254190, NM(1536), SITE(163173), t254191->a, uint32_t(t254191->n)); keep(t254191); t254191r; }); });
Value o_107233 = ({ Obj* t254192 = object(3); copyInto(t254192, get(self, NM(2069), SITE(163174))); t254192->put(NM(362), Value(false)); t254192->put(NM(376), Value(0.0)); Value{t254192}; });
(void)f301(x_107216, get(self, NM(532), SITE(163175)), ox_107217, y_107218, k_107219, o_107233);
(void)({ const Value t254193 = x_107216; invoke(t254193, NM(40), SITE(163176), nullptr, uint32_t(0)); });
(void)f18092(x_107216, l_107230, r4_107231);
(void)({ const Value t254194 = glue({TX(14064), Value((0.2 * S110_107224)), TX(22)}); set(x_107216, NM(27), t254194, SITE(163177)); t254194; });
(void)({ const Value t254195 = x_107216; invoke(t254195, NM(204), SITE(163178), nullptr, uint32_t(0)); });
(void)({ const Value t254197 = ({ const Value t254196 = self; invoke(t254196, NM(725), SITE(163179), nullptr, uint32_t(0)); }); set(x_107216, NM(289), t254197, SITE(163180)); t254197; });
(void)({ const double t254198 = 1.2; set(x_107216, NM(290), Value(t254198), SITE(163181)); t254198; });
(void)({ const Value t254199 = x_107216; invoke(t254199, NM(291), SITE(163182), nullptr, uint32_t(0)); });
(void)({ const Value t254200 = x_107216; invoke(t254200, NM(40), SITE(163183), nullptr, uint32_t(0)); });
return undefined;
}
// clear 154281
Value w18128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254766 = global(NM(50), SITE(163633)); ({ const Value t254767[] = {get(self, NM(124), SITE(163634)), G.REST4_5118}; invoke(t254766, NM(55), SITE(163635), t254767, uint32_t(2)); }); });
(void)({ const double t254768 = (-1.0); set(self, NM(174), Value(t254768), SITE(163636)); t254768; });
(void)({ const Value t254769 = TX(2); set(self, NM(83), t254769, SITE(163637)); t254769; });
(void)({ const bool t254770 = false; set(self, NM(159), Value(t254770), SITE(163638)); t254770; });
(void)({ const double t254771 = 0.0; set(get(self, NM(3836), SITE(163639)), NM(82), Value(t254771), SITE(163640)); t254771; });
(void)({ const double t254773 = ({ const double t254772 = 0.0; set(self, NM(441), Value(t254772), SITE(163641)); t254772; }); set(self, NM(1326), Value(t254773), SITE(163642)); t254773; });
(void)({ const Value t254776 = ({ const Value t254775 = ({ const Value t254774 = null; set(self, NM(196), t254774, SITE(163643)); t254774; }); set(self, NM(302), t254775, SITE(163644)); t254775; }); set(self, NM(459), t254776, SITE(163645)); t254776; });
(void)({ const Value t254777 = null; set(self, NM(1447), t254777, SITE(163646)); t254777; });
(void)({ const bool t254780 = ({ const bool t254779 = ({ const bool t254778 = false; set(self, NM(1009), Value(t254778), SITE(163647)); t254778; }); set(self, NM(3837), Value(t254779), SITE(163648)); t254779; }); set(self, NM(3091), Value(t254780), SITE(163649)); t254780; });
(void)({ const Value t254781 = ({ 0.0; undefined; }); set(self, NM(191), t254781, SITE(163650)); t254781; });
(void)({ const Value t254782 = null; set(self, NM(1294), t254782, SITE(163651)); t254782; });
return undefined;
}
// function 154685
Value w18153(const Call& c) { (void)c;   const Value k_107727 = c.fn->held_()[0];  Value n3_107728 = c[0]; 
return Value((num(n3_107728) * num(k_107727)));
}
// clamp23 154979
Value w18169(const Call& c) { (void)c;     Value x_107876 = c[0]; Value t255762 = c[1]; if (t255762.undef()) t255762 = Value(0.0); Value a2_107877 = t255762; Value t255763 = c[2]; if (t255763.undef()) t255763 = Value(1.0); Value b_107878 = t255763; 
return (less(x_107876, a2_107877, 0) ? a2_107877 : (less(x_107876, b_107878, 1) ? b_107878 : x_107876));
}
// function 155807
Value w18244(const Call& c) { (void)c;   const Value cab3_108275 = c.fn->held_()[0];  Value q3_108290 = c[0]; 
return ({ const Value t257343 = cab3_108275; truthy(t257343) ? t257343 : Value(equal(element(q3_108290, 0.0), TX(5198))); });
}
// n3 156587
Value f18356(Value m3_108593, bool ft_108586) { 
return (ft_108586 ? add(({ const Value t258273 = Value((num(m3_108593) * 3.2808)); ({ const Value t258274[] = {Value(1.0)}; invoke(t258273, NM(437), SITE(167105), t258274, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t258275 = m3_108593; ({ const Value t258276[] = {Value(2.0)}; invoke(t258275, NM(437), SITE(167106), t258276, uint32_t(1)); }); }), TX(1967)));
}
// myCar 156877
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108665 = c[0]; Value i_108666 = c[1]; Value coat3_108667 = c[2]; Value t258436 = c[3]; if (t258436.undef()) t258436 = Value(object()); Value more8_108668 = t258436; 
return ({ const Value t258437 = net5_108665; ({ const Value t258438[] = {i_108666, ({ const Value t258445 = ({ Arr* t258439 = array(2); t258439->push(add(TX(14287), ({ const Value t258440[] = {coat3_108667}; call(G.coatText_5204, undefined, t258440, uint32_t(1)); }))); spread(t258439, ({ const Value t258443 = ({ const Value t258441 = global(NM(50), SITE(167274)); ({ const Value t258442[] = {more8_108668}; invoke(t258441, NM(71), SITE(167275), t258442, uint32_t(1)); }); }); ({ const Value t258444[] = {Value(function(w18385, "", 1, {}, 2))}; invoke(t258443, NM(16), SITE(167276), t258444, uint32_t(1)); }); })); Value{t258439}; }); ({ const Value t258446[] = {TX(243)}; invoke(t258445, NM(17), SITE(167277), t258446, uint32_t(1)); }); })}; invoke(t258437, NM(1146), SITE(167278), t258438, uint32_t(2)); }); });
}
// bike 158075
Value w18464(const Call& c) { (void)c;     Value i_108999 = c[0]; 
Value q2_109000 = f5453(i_108999);
return Value((!!truthy(q2_109000) && less(get(q2_109000, NM(62), SITE(168157)), Value(1.0), 0)));
}
// cast 158594
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109286 = c[0]; Value l_109287 = c[1]; 
(void)({ const Value t260083 = get(self, NM(126), SITE(168779)); ({ const Value t260084[] = {s2_109286, l_109287}; invoke(t260083, NM(234), SITE(168780), t260084, uint32_t(2)); }); });
return undefined;
}
// here 159270
Value w18580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260885 = ({ const Value t260884 = ({ const Value t260883 = self; invoke(t260883, NM(4016), SITE(169778), nullptr, uint32_t(0)); }); !truthy(t260884) ? t260884 : Value(equal(get(self, NM(1230), SITE(169779)), TX(52))); }); !truthy(t260885) ? t260885 : Value(less(get(self, NM(4003), SITE(169780)), Value(0.0), 1)); });
}
// start 159863
Value w18630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109678 = c[0]; 
if (((less(get(self, NM(4007), SITE(170544)), Value(0.5), 1) && !truthy(get(p_109678, NM(4021), SITE(170545)))) && less(get(p_109678, NM(4032), SITE(170546)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2379), SITE(170547)), Value(0.5), 1) && less(get(p_109678, NM(4032), SITE(170548)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t261762 = equal(get(p_109678, NM(4032), SITE(170549)), Value(0.0)); !t261762 ? Value(t261762) : lengthOf(get(self, NM(1482), SITE(170550)), SITE(170551)); }))) {
return undefined;
}
if (truthy(({ const Value t261769 = ({ const Value t261766 = ({ const Value t261763 = get(get(self, NM(219), SITE(170552)), NM(1326), SITE(170553)); !truthy(t261763) ? t261763 : Value(!truthy(get(get(self, NM(219), SITE(170554)), NM(2074), SITE(170555)))); }); !truthy(t261766) ? t261766 : Value(!truthy(({ const Value t261764 = G.SAD_5353; ({ const Value t261765[] = {get(get(p_109678, NM(186), SITE(170556)), NM(2342), SITE(170557))}; invoke(t261764, NM(84), SITE(170558), t261765, uint32_t(1)); }); }))); }); !truthy(t261769) ? t261769 : Value(!truthy(({ const Value t261767 = listed({TX(14420), TX(14422)}); ({ const Value t261768[] = {get(get(p_109678, NM(186), SITE(170559)), NM(2342), SITE(170560))}; invoke(t261767, NM(443), SITE(170561), t261768, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t261773 = ({ const Value t261770 = get(get(p_109678, NM(186), SITE(170562)), NM(425), SITE(170563)); !truthy(t261770) ? t261770 : Value(less(get(p_109678, NM(4032), SITE(170564)), Value(3.0), 0)); }); !truthy(t261773) ? t261773 : ({ const Value t261771 = self; ({ const Value t261772[] = {get(p_109678, NM(186), SITE(170565))}; invoke(t261771, NM(4046), SITE(170566), t261772, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t261777 = ({ const Value t261775 = ({ const Value t261774 = get(self, NM(4047), SITE(170567)); truthy(t261774) ? t261774 : Value(array()); }); ({ const Value t261776[] = {Value(function(w18631, "", 1, {self}, 2))}; invoke(t261775, NM(70), SITE(170568), t261776, uint32_t(1)); }); }); set(self, NM(4047), t261777, SITE(170569)); t261777; });
if ((less(get(p_109678, NM(4032), SITE(170570)), Value(2.0), 0) && ({ Value t261779 = lengthOf(get(self, NM(4047), SITE(170571)), SITE(170572)); less(t261779, ({ Value t261778 = listed({Value(9.0), Value(13.0)}); element(t261778, get(p_109678, NM(4032), SITE(170573))); }), 3); }))) {
return undefined;
}
Value many4_109679 = element(({ Value t261780 = G.KIND14_5351; element(t261780, get(get(p_109678, NM(186), SITE(170574)), NM(2342), SITE(170575))); }), 3.0); Value out10_109680 = Value(array()); bool shock_109681 = less(get(p_109678, NM(4032), SITE(170576)), Value(2.0), 1); Value young2_109682 = Value(function(w18632, "young2", 1, {Value(shock_109681), self}, 2)); Value same_109683 = ({ const Value t261783 = ({ const Value t261781 = get(self, NM(1482), SITE(170577)); ({ const Value t261782[] = {Value(function(w18633, "", 1, {many4_109679}, 2))}; invoke(t261781, NM(70), SITE(170578), t261782, uint32_t(1)); }); }); ({ const Value t261784[] = {Value(function(w18634, "", 2, {}, 2))}; invoke(t261783, NM(78), SITE(170579), t261784, uint32_t(1)); }); });
if (truthy(many4_109679)) {
for (Walk t261785(same_109683); t261785.next();) { Value v2_109690 = t261785.now();
{
if (({ Value t261790 = ({ const Value t261786 = G.SAD_5353; ({ const Value t261787[] = {get(v2_109690, NM(2342), SITE(170580))}; invoke(t261786, NM(84), SITE(170581), t261787, uint32_t(1)); }); }); !equal(t261790, ({ const Value t261788 = G.SAD_5353; ({ const Value t261789[] = {get(get(p_109678, NM(186), SITE(170582)), NM(2342), SITE(170583))}; invoke(t261788, NM(84), SITE(170584), t261789, uint32_t(1)); }); })); })) {
(void)({ const Value t261791 = out10_109680; ({ const Value t261792[] = {listed({v2_109690, Value(0.6)})}; invoke(t261791, NM(2), SITE(170585), t261792, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109678, NM(1964), SITE(170586))) && ({ Value t261793 = get(v2_109690, NM(4032), SITE(170587)); less(t261793, get(p_109678, NM(4032), SITE(170588)), 0); }))) {
(void)({ const Value t261794 = out10_109680; ({ const Value t261795[] = {listed({v2_109690, Value((({ Value t261796 = get(v2_109690, NM(2342), SITE(170589)); equal(t261796, get(get(p_109678, NM(186), SITE(170590)), NM(2342), SITE(170591))); }) ? 0.95 : 0.7))})}; invoke(t261794, NM(2), SITE(170592), t261795, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t261798 = ({ Value t261797 = lengthOf(same_109683, SITE(170593)); (num(t261797) - num(lengthOf(out10_109680, SITE(170594)))); }); (t261798 >= (truthy(many4_109679) ? 3.0 : 2.0)); })) {
{
Value v2_109691 = ({ const Value t261799 = same_109683; ({ const Value t261800[] = {Value(function(w18635, "", 1, {out10_109680}, 2))}; invoke(t261799, NM(208), SITE(170595), t261800, uint32_t(1)); }); });
if (({ Value t261801 = get(v2_109691, NM(4032), SITE(170596)); less(t261801, get(p_109678, NM(4032), SITE(170597)), 1); })) {
return undefined;
}
(void)({ const Value t261802 = out10_109680; ({ const Value t261803[] = {listed({v2_109691, Value(0.5)})}; invoke(t261802, NM(2), SITE(170598), t261803, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261804 = out10_109680; ({ const Value t261805[] = {Value(function(w18637, "", 1, {young2_109682}, 2))}; invoke(t261804, NM(73), SITE(170599), t261805, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t261808 = get(p_109678, NM(1964), SITE(170600)); truthy(t261808) ? t261808 : Value(less(({ const Value t261807 = add(({ const Value t261806 = get(p_109678, NM(1771), SITE(170601)); truthy(t261806) ? t261806 : Value(0.0); }), Value(1.0)); set(p_109678, NM(1771), t261807, SITE(170602)); t261807; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t261809 = add(get(self, NM(174), SITE(170603)), Value(0.7)); set(p_109678, NM(81), t261809, SITE(170604)); t261809; });
(void)({ const Value t261810 = get(self, NM(142), SITE(170605)); ({ const Value t261811[] = {p_109678}; invoke(t261810, NM(2), SITE(170606), t261811, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t261812(out10_109680); t261812.next();) { const Value t261813 = listOf(t261812.now()); Value v2_109695 = element(t261813, 0.0); Value f3_109696 = element(t261813, 1.0);
(void)({ const Value t261814 = self; ({ const Value t261815[] = {v2_109695, f3_109696}; invoke(t261814, NM(1131), SITE(170607), t261815, uint32_t(2)); }); });
}
Value v_109684 = made(SHAPE(2581), {get(get(p_109678, NM(186), SITE(170608)), NM(80), SITE(170609)), get(get(p_109678, NM(186), SITE(170610)), NM(2342), SITE(170611)), get(p_109678, NM(4032), SITE(170612)), many4_109679, get(self, NM(174), SITE(170613)), ({ Value t261818 = get(self, NM(174), SITE(170614)); add(t261818, Value(({ double t261817 = ({ Value t261816 = get(get(p_109678, NM(186), SITE(170615)), NM(85), SITE(170616)); (num(t261816) / num(get(p_109678, NM(1723), SITE(170617)))); }); Jmin(t261817, num(get(p_109678, NM(1132), SITE(170618)))); }))); }), p_109678});
(void)({ const Value t261819 = get(self, NM(1482), SITE(170619)); ({ const Value t261820[] = {v_109684}; invoke(t261819, NM(2), SITE(170620), t261820, uint32_t(1)); }); });
(void)({ const Value t261821 = get(self, NM(4047), SITE(170621)); ({ const Value t261822[] = {get(self, NM(174), SITE(170622))}; invoke(t261821, NM(2), SITE(170623), t261822, uint32_t(1)); }); });
(void)({ Value t261824 = get(self, NM(4004), SITE(170625)); Value t261825 = get(v_109684, NM(80), SITE(170626)); ({ const Value t261823 = get(self, NM(174), SITE(170624)); put(t261824, t261825, t261823); t261823; }); });
if (truthy(get(get(p_109678, NM(186), SITE(170627)), NM(425), SITE(170628)))) {
{
(void)({ const Value t261826 = get(self, NM(4005), SITE(170629)); ({ const Value t261827[] = {get(self, NM(174), SITE(170630))}; invoke(t261826, NM(2), SITE(170631), t261827, uint32_t(1)); }); });
(void)({ Value t261829 = get(self, NM(2253), SITE(170633)); Value t261830 = get(get(p_109678, NM(186), SITE(170634)), NM(1182), SITE(170635)); ({ const Value t261828 = get(self, NM(174), SITE(170632)); put(t261829, t261830, t261828); t261828; }); });
}
}
(void)({ Value t261832; t261832 = ({ const Value t261833 = self; const Value t261834 = get(t261833, NM(2104), SITE(170636)); if (t261834.none()) goto L261831; ({ const Value t261835[] = {made(SHAPE(2582), {get(self, NM(174), SITE(170637)), get(self, NM(563), SITE(170638)), get(v_109684, NM(80), SITE(170639)), get(v_109684, NM(2342), SITE(170640)), get(v_109684, NM(4032), SITE(170641)), get(get(p_109678, NM(186), SITE(170642)), NM(111), SITE(170643)), get(get(p_109678, NM(186), SITE(170644)), NM(110), SITE(170645)), Value(({ Value t261836 = get(v_109684, NM(428), SITE(170646)); (num(t261836) - num(get(v_109684, NM(123), SITE(170647)))); })), get(p_109678, NM(1123), SITE(170648)), get(self, NM(2875), SITE(170649)), get(self, NM(4007), SITE(170650)), get(self, NM(2379), SITE(170651)), get(p_109678, NM(1964), SITE(170652)), get(get(p_109678, NM(186), SITE(170653)), NM(425), SITE(170654)), get(get(p_109678, NM(186), SITE(170655)), NM(1182), SITE(170656)), get(p_109678, NM(987), SITE(170657)), get(p_109678, NM(57), SITE(170658))})}; call(t261834, t261833, t261835, uint32_t(1)); }); }); L261831: t261832; });
(void)({ const Value t261837 = self; ({ const Value t261838[] = {v_109684}; invoke(t261837, NM(2358), SITE(170659), t261838, uint32_t(1)); }); });
return undefined;
}
// function 160234
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109840 = c[0]; 
return Value(({ double t262401 = ({ double t262400 = ({ Value t262397 = ({ const Value t262394[] = {e_109840, TX(2215), TX(14446), TX(11660), TX(11726), TX(581)}; call(G.at16_5367, undefined, t262394, uint32_t(6)); }); (num(t262397) * num(({ const Value t262395 = e_109840; ({ const Value t262396[] = {Value((-3.0)), Value(2.0)}; invoke(t262395, NM(624), SITE(171182), t262396, uint32_t(2)); }); }))); }); (t262400 * num(({ const Value t262398 = e_109840; ({ const Value t262399[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t262398, NM(652), SITE(171183), t262399, uint32_t(3)); }); }))); }); (t262401 * (truthy(get(e_109840, NM(1886), SITE(171184))) ? 0.5 : 1.0)); }));
}
// function 160293
Value w18745(const Call& c) { (void)c;     Value e_109896 = c[0]; 
return Value((({ Value t262844 = ({ const Value t262840 = e_109896; ({ const Value t262841[] = {TX(618)}; invoke(t262840, NM(81), SITE(171403), t262841, uint32_t(1)); }); }); (num(t262844) * num(({ const Value t262842 = e_109896; ({ const Value t262843[] = {Value((-1.0)), Value(4.0)}; invoke(t262842, NM(624), SITE(171404), t262843, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160322
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109923 = c[0]; 
return Value((({ Value t263005 = ({ Value t263002 = ({ const Value t263000[] = {e_109923, TX(2103)}; call(G.at16_5367, undefined, t263000, uint32_t(2)); }); add(t263002, Value((0.5 * num(({ const Value t263001[] = {e_109923, TX(14464), TX(11654), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t263001, uint32_t(5)); }))))); }); (num(t263005) * num(({ Value t263004 = ({ Value t263003 = get(e_109923, NM(502), SITE(171480)); add(t263003, get(e_109923, NM(426), SITE(171481))); }); add(t263004, get(e_109923, NM(4086), SITE(171482))); }))); }) * 0.6));
}
// function 160365
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109962 = c[0]; 
return Value((({ Value t263289 = ({ Value t263287 = ({ const Value t263275[] = {e_109962, TX(14470)}; call(G.at16_5367, undefined, t263275, uint32_t(2)); }); add(t263287, ({ const Value t263286 = ({ const Value t263283 = ({ const Value t263280 = ({ const Value t263276 = e_109962; ({ const Value t263277[] = {TX(14481), Value(600.0)}; invoke(t263276, NM(2429), SITE(171606), t263277, uint32_t(2)); }); }); truthy(t263280) ? t263280 : ({ const Value t263278 = e_109962; ({ const Value t263279[] = {TX(14482), Value(600.0)}; invoke(t263278, NM(2429), SITE(171607), t263279, uint32_t(2)); }); }); }); truthy(t263283) ? t263283 : ({ const Value t263281 = e_109962; ({ const Value t263282[] = {TX(13235), Value(600.0)}; invoke(t263281, NM(2429), SITE(171608), t263282, uint32_t(2)); }); }); }); truthy(t263286) ? t263286 : ({ const Value t263284 = e_109962; ({ const Value t263285[] = {TX(13231), Value(500.0)}; invoke(t263284, NM(2429), SITE(171609), t263285, uint32_t(2)); }); }); })); }); (num(t263289) * num(({ const Value t263288[] = {e_109962, Value(1.0), Value(2.6)}; call(G.airy_5372, undefined, t263288, uint32_t(3)); }))); }) * 0.9));
}
// function 160385
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109981 = c[0]; 
return Value((({ double t263479 = ({ Value t263477 = ({ const Value t263475[] = {e_109981, TX(572), TX(513), TX(14490), TX(14461), TX(14489), TX(2111)}; call(G.at16_5367, undefined, t263475, uint32_t(7)); }); (num(t263477) * num(({ const Value t263476[] = {e_109981, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5368, undefined, t263476, uint32_t(4)); }))); }); (t263479 * num(({ const Value t263478[] = {e_109981}; call(G.mild_5371, undefined, t263478, uint32_t(1)); }))); }) * 0.4));
}
// function 160562
Value w18946(const Call& c) { (void)c;     Value e_110105 = c[0]; 
return Value(({ double t264128 = ({ Value t264125 = ({ Value t264122 = ({ const Value t264118 = e_110105; ({ const Value t264119[] = {TX(1969)}; invoke(t264118, NM(81), SITE(172010), t264119, uint32_t(1)); }); }); add(t264122, Value((0.3 * num(({ const Value t264120 = e_110105; ({ const Value t264121[] = {TX(26)}; invoke(t264120, NM(81), SITE(172011), t264121, uint32_t(1)); }); }))))); }); (num(t264125) * num(({ const Value t264123 = e_110105; ({ const Value t264124[] = {Value(0.0), Value(5.0)}; invoke(t264123, NM(624), SITE(172012), t264124, uint32_t(2)); }); }))); }); (t264128 * num(add(Value(0.25), ({ const Value t264126 = e_110105; ({ const Value t264127[] = {Value(60.0), Value(220.0)}; invoke(t264126, NM(652), SITE(172013), t264127, uint32_t(2)); }); })))); }));
}
// function 160587
Value w18969(const Call& c) { (void)c;     Value e_110128 = c[0]; 
return Value((({ Value t264272 = get(e_110128, NM(549), SITE(172089)); (num(t264272) * num(({ Value t264271 = ({ const Value t264267 = e_110128; ({ const Value t264268[] = {TX(24), TX(2103)}; invoke(t264267, NM(81), SITE(172090), t264268, uint32_t(2)); }); }); add(t264271, Value((0.4 * num(({ const Value t264269 = e_110128; ({ const Value t264270[] = {TX(1955)}; invoke(t264269, NM(81), SITE(172091), t264270, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 160652
Value w19047(const Call& c) { (void)c;     Value e_110206 = c[0]; 
return Value((equal(get(e_110206, NM(647), SITE(172398)), TX(273)) ? 0.8 : (equal(get(e_110206, NM(647), SITE(172397)), TX(2297)) ? 0.6 : (equal(get(e_110206, NM(647), SITE(172396)), TX(572)) ? 0.5 : 0.0))));
}
// function 160881
Value w19074(const Call& c) { (void)c;   const Value v_110294 = c.fn->held_()[0];  Value r4_110299 = c[0]; 
return Value(equal(get(r4_110299, NM(296), SITE(172766)), v_110294));
}
// at 162737
static Sleeper g19281(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_111127 = c[0]; 
if ((equal(id_111127, get(self, NM(1145), SITE(175545))) || !truthy(id_111127))) {
co_return undefined;
}
(void)({ const Value t268095 = id_111127; set(self, NM(1145), t268095, SITE(175546)); t268095; });
Value all6_111128 = (co_await Wait{({ const Value t268097 = self; Value t268096 = get(t268097, NM(1174), SITE(175547)); if (!truthy(t268096)) { t268096 = ({ const Value t268102 = ({ const Value t268100 = ({ const Value t268098[] = {({ const Value t268099[] = {TX(14558), TX(13947)}; construct(global(NM(3575), SITE(175550)), t268099, uint32_t(2)); })}; call(global(NM(1329), SITE(175549)), undefined, t268098, uint32_t(1)); }); ({ const Value t268101[] = {Value(function(w19282, "", 1, {}, 2))}; invoke(t268100, NM(1340), SITE(175551), t268101, uint32_t(1)); }); }); ({ const Value t268103[] = {Value(function(w19283, "", 0, {}, 2))}; invoke(t268102, NM(2830), SITE(175552), t268103, uint32_t(1)); }); }); set(t268097, NM(1174), t268096, SITE(175548)); } t268096; })});
if (!equal(get(self, NM(1145), SITE(175553)), id_111127)) {
co_return undefined;
}
Value was_111129 = get(self, NM(892), SITE(175554)); Value d_111130 = element(all6_111128, id_111127);
(void)({ const Value t268104 = null; set(self, NM(892), t268104, SITE(175555)); t268104; });
if (truthy(d_111130)) {
{
Value V5_111132 = Value(object());
for (Walk t268105(({ const Value t268111 = global(NM(50), SITE(175556)); ({ const Value t268112[] = {get(d_111130, NM(210), SITE(175557))}; invoke(t268111, NM(71), SITE(175558), t268112, uint32_t(1)); }); })); t268105.next();) { const Value t268106 = listOf(t268105.now()); Value name_111133 = element(t268106, 0.0); const Value t268107 = listOf(element(t268106, 1.0)); Value text2_111134 = element(t268107, 0.0); Value t268108 = element(t268107, 1.0); if (t268108.undef()) t268108 = Value(0.0); Value rank_111135 = t268108; Value t268109 = element(t268107, 2.0); if (t268109.undef()) t268109 = TX(2581); Value mood_111136 = t268109; Value t268110 = element(t268107, 3.0); if (t268110.undef()) t268110 = Value(0.2); Value wild3_111137 = t268110; Value when2_111138 = element(t268107, 4.0);
(void)({ const Value t268120 = ({ const Value t268114 = V5_111132; const Value t268115 = ({ const Value t268116 = name_111133; ({ const Value t268117[] = {Value(0.0), ({ const Value t268118 = name_111133; ({ const Value t268119[] = {TX(2884)}; invoke(t268118, NM(230), SITE(175559), t268119, uint32_t(1)); }); })}; invoke(t268116, NM(74), SITE(175560), t268117, uint32_t(2)); }); }); Value t268113 = element(t268114, t268115); if (!truthy(t268113)) { t268113 = Value(array()); put(t268114, t268115, t268113); } t268113; }); ({ const Value t268121[] = {made(SHAPE(2653), {add(add(id_111127, TX(115)), name_111133), name_111133, text2_111134, Value(Jmax(2.2, (num(lengthOf(text2_111134, SITE(175561))) / 17.0))), Value(true), rank_111135, mood_111136, wild3_111137, when2_111138})}; invoke(t268120, NM(2), SITE(175562), t268121, uint32_t(1)); }); });
}
(void)({ const Value t268122 = made(SHAPE(2654), {id_111127, Value(!!truthy(get(d_111130, NM(459), SITE(175563)))), get(d_111130, NM(1481), SITE(175564)), V5_111132}); set(self, NM(892), t268122, SITE(175565)); t268122; });
}
}
(void)({ const bool t268124 = !!truthy(({ const Value t268123 = get(self, NM(892), SITE(175566)); truthy(t268123) ? t268123 : was_111129; })); set(self, NM(822), Value(t268124), SITE(175567)); t268124; });
if (truthy(get(self, NM(2558), SITE(175568)))) {
{
if (truthy(({ const Value t268131 = ({ Value t268126; t268126 = ({ const Value t268127 = get(self, NM(892), SITE(175569)); if (t268127.none()) goto L268125; get(t268127, NM(459), SITE(175570)); }); L268125: t268126; }); truthy(t268131) ? t268131 : ({ Value t268129; t268129 = ({ const Value t268130 = was_111129; if (t268130.none()) goto L268128; get(t268130, NM(459), SITE(175571)); }); L268128: t268129; }); }))) {
{
(void)({ const Value t268132 = self; invoke(t268132, NM(2595), SITE(175572), nullptr, uint32_t(0)); });
(void)({ const Value t268133 = self; invoke(t268133, NM(834), SITE(175573), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(892), SITE(175574)))) {
(void)({ Value t268135; t268135 = ({ const Value t268136 = self; const Value t268137 = get(t268136, NM(790), SITE(175575)); if (t268137.none()) goto L268134; call(t268137, t268136, nullptr, uint32_t(0)); }); L268134: t268135; });
}
}
}
}
co_return undefined;
}
Value w19281(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19281(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 163182
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111413 = c[0]; Value dt_111414 = c[1]; 
Value v_111415 = (equal(get(get(self, NM(2217), SITE(176140)), NM(83), SITE(176141)), TX(529)) ? Value(0.0) : ({ const Value t268902 = get(t_111413, NM(1527), SITE(176139)); !t268902.none() ? t268902 : Value(0.0); })); double spin_111416 = (equal(get(get(self, NM(2217), SITE(176143)), NM(83), SITE(176144)), TX(529)) ? 0.0 : Jmax(0.0, ((num(({ const Value t268903 = get(t_111413, NM(2788), SITE(176142)); truthy(t268903) ? t268903 : Value(0.0); })) / 3.6) - std::fabs(num(v_111415)))));
(void)({ const Value t268904 = self; const Value t268906 = get(t268904, NM(507), SITE(176145)); const Value t268907 = add(t268906, dt_111414); set(t268904, NM(507), t268907, SITE(176146)); t268907; });
(void)({ const Value t268908 = self; const Value t268910 = get(t268908, NM(762), SITE(176147)); const Value t268911 = add(t268910, Value((num(v_111415) * num(dt_111414)))); set(t268908, NM(762), t268911, SITE(176148)); t268911; });
(void)({ const double t268912 = std::fabs(num(v_111415)); set(self, NM(1119), Value(t268912), SITE(176149)); t268912; });
(void)({ const Value t268913 = self; const Value t268915 = get(t268913, NM(732), SITE(176150)); const Value t268916 = add(t268915, Value(({ double t268919 = ({ Value t268918 = ({ const Value t268917[] = {Value((num(get(self, NM(1119), SITE(176151))) / 30.0))}; call(G.clamp29_5442, undefined, t268917, uint32_t(1)); }); (num(t268918) - num(get(self, NM(732), SITE(176152)))); }); (t268919 * Jmin(1.0, (num(dt_111414) * 0.9))); }))); set(t268913, NM(732), t268916, SITE(176153)); t268916; });
(void)({ const Value t268920 = self; const Value t268922 = get(t268920, NM(1799), SITE(176154)); const Value t268923 = add(t268922, Value((({ double t268924 = (2.0 + (34.0 * num(get(self, NM(732), SITE(176155))))); (t268924 * (less(get(self, NM(732), SITE(176156)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_111414)))); set(t268920, NM(1799), t268923, SITE(176157)); t268923; });
{
Value b_111423 = ({ const Value t268925[] = {Value((num(get(self, NM(732), SITE(176158))) * 1.5))}; call(G.clamp29_5442, undefined, t268925, uint32_t(1)); });
(void)({ const Value t268928 = ({ Value t268927 = ({ const Value t268926 = get(self, NM(1144), SITE(176159)); truthy(t268926) ? t268926 : Value(0.0); }); add(t268927, Value(((9.0 * num(b_111423)) * num(dt_111414)))); }); set(self, NM(1144), t268928, SITE(176160)); t268928; });
(void)({ const Value t268931 = ({ Value t268930 = ({ const Value t268929 = get(self, NM(4180), SITE(176161)); truthy(t268929) ? t268929 : Value(0.0); }); add(t268930, Value(((7.0 + (15.0 * num(b_111423))) * num(dt_111414)))); }); set(self, NM(4180), t268931, SITE(176162)); t268931; });
}
Value push_111417 = ({ const Value t268932[] = {Value((Jmax(0.0, num(({ const Value t268933 = get(t_111413, NM(2), SITE(176163)); truthy(t268933) ? t268933 : Value(0.0); }))) / 0.5))}; call(G.clamp29_5442, undefined, t268932, uint32_t(1)); });
(void)({ const Value t268934 = self; const Value t268936 = get(t268934, NM(834), SITE(176164)); const Value t268937 = add(t268936, Value(({ double t268938 = (num(push_111417) - num(get(self, NM(834), SITE(176165)))); (t268938 * Jmin(1.0, (num(dt_111414) * 6.0))); }))); set(t268934, NM(834), t268937, SITE(176166)); t268937; });
(void)({ const Value t268939 = self; const Value t268941 = get(t268939, NM(470), SITE(176167)); const Value t268942 = add(t268941, Value(({ double t268947 = ({ Value t268946 = ({ const Value t268943[] = {Value((({ Value t268945 = ({ const Value t268944 = get(t_111413, NM(2003), SITE(176168)); truthy(t268944) ? t268944 : Value(0.0); }); (num(t268945) * (less(get(self, NM(1119), SITE(176169)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp29_5442, undefined, t268943, uint32_t(1)); }); (num(t268946) - num(get(self, NM(470), SITE(176170)))); }); (t268947 * Jmin(1.0, (num(dt_111414) / (less(get(t_111413, NM(2003), SITE(176171)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t268939, NM(470), t268942, SITE(176172)); t268942; });
Value want_111418 = (equal(get(get(self, NM(2217), SITE(176174)), NM(83), SITE(176175)), TX(529)) ? Value(0.0) : ({ const Value t268948[] = {Value((num(({ const Value t268949 = get(t_111413, NM(2), SITE(176173)); truthy(t268949) ? t268949 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp29_5442, undefined, t268948, uint32_t(3)); })); double n3_111419 = Jmax(1.0, std::ceil((num(dt_111414) / 0.004))); double e_111420 = (num(dt_111414) / n3_111419);
{ double i_111424 = 0.0;
for (; (i_111424 < n3_111419); (i_111424 = (i_111424 + 1.0))) {
{
(void)({ const Value t268951 = self; const Value t268953 = get(t268951, NM(803), SITE(176176)); const Value t268954 = add(t268953, Value((({ double t268955 = ((num(want_111418) - num(get(self, NM(81), SITE(176177)))) * 380.0); (t268955 - (num(get(self, NM(803), SITE(176178))) * 11.0)); }) * e_111420))); set(t268951, NM(803), t268954, SITE(176179)); t268954; });
(void)({ const Value t268956 = self; const Value t268958 = get(t268956, NM(81), SITE(176180)); const Value t268959 = add(t268958, Value((num(get(self, NM(803), SITE(176181))) * e_111420))); set(t268956, NM(81), t268959, SITE(176182)); t268959; });
}
} }
(void)({ const Value t268960 = v_111415; set(get(self, NM(2217), SITE(176183)), NM(3790), t268960, SITE(176184)); t268960; });
(void)({ Value t268962 = get(self, NM(2217), SITE(176186)); ({ const bool t268961 = less(get(self, NM(1119), SITE(176185)), Value(0.5), 1); set(t268962, NM(1576), Value(t268961), SITE(176187)); t268961; }); });
(void)({ Value t268964 = get(self, NM(2217), SITE(176189)); ({ const double t268963 = (num(get(self, NM(732), SITE(176188))) * 6.5); set(t268964, NM(3813), Value(t268963), SITE(176190)); t268963; }); });
(void)({ const Value t268965 = get(self, NM(2217), SITE(176191)); ({ const Value t268966[] = {({ Obj* t268967 = object(7); copyInto(t268967, t_111413); t268967->put(NM(1992), Value(0.0)); t268967->put(NM(1527), Value(0.0)); t268967->put(NM(2788), Value((spin_111416 * 3.6))); t268967->put(NM(127), ({ const Value t268968[] = {Value((num(({ const Value t268969 = get(t_111413, NM(2), SITE(176192)); truthy(t268969) ? t268969 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp29_5442, undefined, t268968, uint32_t(3)); })); t268967->put(NM(1193), Value(0.0)); t268967->put(NM(1913), Value(0.0)); Value{t268967}; }), dt_111414, ({ Value t268971 = get(({ Value t268970 = G.ART2_708; element(t268970, get(self, NM(532), SITE(176193))); }), NM(166), SITE(176194)); add(t268971, get(self, NM(81), SITE(176195))); })}; invoke(t268965, NM(655), SITE(176196), t268966, uint32_t(3)); }); });
bool full_111421 = (((less(({ const Value t268973 = ({ const Value t268972 = get(t_111413, NM(820), SITE(176197)); !t268972.none() ? t268972 : get(t_111413, NM(2876), SITE(176198)); }); !t268973.none() ? t268973 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2217), SITE(176199)), NM(83), SITE(176200)), TX(529)) || (less(get(t_111413, NM(38), SITE(176201)), Value(0.0), 1) && (spin_111416 < 4.0)))) && !less(get(t_111413, NM(2608), SITE(176202)), Value(0.0), 1)) && less(get(t_111413, NM(2543), SITE(176203)), Value(0.0), 1));
if (full_111421) {
{
if (!truthy(get(self, NM(280), SITE(176204)))) {
{
if (less(lengthOf(({ const Value t268974 = get(self, NM(2052), SITE(176205)); ({ const Value t268975[] = {Value(function(w19390, "", 1, {}, 2))}; invoke(t268974, NM(70), SITE(176206), t268975, uint32_t(1)); }); }), SITE(176207)), Value(10.0), 1)) {
(void)({ const Value t268976 = get(self, NM(2052), SITE(176208)); set(self, NM(1294), t268976, SITE(176209)); t268976; });
}
(void)({ const Value t268977 = Value(array()); set(self, NM(2052), t268977, SITE(176210)); t268977; });
}
}
(void)({ const Value t268978 = (truthy(get(self, NM(280), SITE(176212))) ? add(get(self, NM(2055), SITE(176211)), dt_111414) : Value(0.0)); set(self, NM(2055), t268978, SITE(176213)); t268978; });
double n4_111425 = Jround((num(get(t_111413, NM(0), SITE(176214))) / 100.0));
if ((less(get(t_111413, NM(2003), SITE(176215)), Value(0.0), 1) && less(get(self, NM(2055), SITE(176216)), Value(0.3), 1))) {
(void)({ Value t268981 = get(self, NM(2052), SITE(176221)); ({ const Value t268980 = (truthy(element(get(self, NM(2052), SITE(176220)), n4_111425)) ? Value(({ double t268979 = (num(element(get(self, NM(2052), SITE(176217)), n4_111425)) * 0.7); (t268979 + (num(get(t_111413, NM(2003), SITE(176218))) * 0.3)); })) : get(t_111413, NM(2003), SITE(176219))); put(t268981, Value(n4_111425), t268980); t268980; }); });
}
}
}
(void)({ const bool t268982 = full_111421; set(self, NM(280), Value(t268982), SITE(176222)); t268982; });
(void)({ const double t268984 = ((less(get(t_111413, NM(2543), SITE(176224)), Value(0.0), 1) && (full_111421 || ({ Value t268983 = get(t_111413, NM(0), SITE(176225)); less(t268983, Value((num(get(t_111413, NM(2006), SITE(176226))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(4102), SITE(176223))) - num(dt_111414)))); set(self, NM(4102), Value(t268984), SITE(176227)); t268984; });
Value m3_111422 = get(self, NM(1785), SITE(176228));
(void)({ const Value t268985 = m3_111422; const Value t268987 = get(t268985, NM(174), SITE(176229)); const double t268988 = (num(t268987) - num(dt_111414)); set(t268985, NM(174), Value(t268988), SITE(176230)); t268988; });
(void)({ const Value t268989 = self; ({ const Value t268990[] = {t_111413, dt_111414}; invoke(t268989, NM(4181), SITE(176231), t268990, uint32_t(2)); }); });
(void)({ const Value t268991 = self; ({ const Value t268992[] = {t_111413, dt_111414}; invoke(t268991, NM(4182), SITE(176232), t268992, uint32_t(2)); }); });
if (((!truthy(get(m3_111422, NM(1691), SITE(176233))) && !truthy(lengthOf(get(m3_111422, NM(779), SITE(176234)), SITE(176235)))) && less(get(m3_111422, NM(174), SITE(176236)), Value(0.0), 2))) {
{
(void)({ const Value t268995 = (truthy(get(self, NM(862), SITE(176238))) ? TX(1265) : (less(get(self, NM(1119), SITE(176237)), Value(12.0), 1) ? ({ const Value t268993[] = {listed({TX(1213), TX(1400), TX(31), TX(4216)})}; call(G.any_5451, undefined, t268993, uint32_t(1)); }) : ({ const Value t268994[] = {listed({TX(1400), TX(31), TX(1213), TX(4216), TX(1076), TX(31), TX(1446)})}; call(G.any_5451, undefined, t268994, uint32_t(1)); }))); set(m3_111422, NM(361), t268995, SITE(176239)); t268995; });
(void)({ const double t268996 = (truthy(get(self, NM(862), SITE(176240))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_111422, NM(174), Value(t268996), SITE(176241)); t268996; });
(void)({ const bool t268997 = false; set(self, NM(862), Value(t268997), SITE(176242)); t268997; });
}
}
if (truthy(({ const Value t269001 = ({ const Value t269000 = ({ const bool t268998 = !full_111421; !t268998 ? Value(t268998) : lengthOf(get(self, NM(2052), SITE(176243)), SITE(176244)); }); !truthy(t269000) ? t269000 : Value(({ Value t268999 = get(t_111413, NM(0), SITE(176245)); less(t268999, Value((num(get(t_111413, NM(2006), SITE(176246))) * 0.9)), 1); })); }); !truthy(t269001) ? t269001 : Value(!truthy(get(self, NM(2251), SITE(176247)))); }))) {
{
(void)({ const bool t269003 = ({ const bool t269002 = true; set(self, NM(2251), Value(t269002), SITE(176248)); t269002; }); set(self, NM(862), Value(t269003), SITE(176249)); t269003; });
(void)({ const double t269004 = Jmin(num(get(m3_111422, NM(174), SITE(176250))), 0.6); set(m3_111422, NM(174), Value(t269004), SITE(176251)); t269004; });
}
}
if (full_111421) {
(void)({ const bool t269005 = false; set(self, NM(2251), Value(t269005), SITE(176252)); t269005; });
}
return undefined;
}
// function 163645
Value w19415(const Call& c) { (void)c;   const Value X_111524 = c.fn->held_()[0];  Value a2_111606 = c[0]; 
return ({ const Value t269567[] = {get(a2_111606, NM(7), SITE(176728))}; call(X_111524, undefined, t269567, uint32_t(1)); });
}
// function 164092
Value w19441(const Call& c) { (void)c;   const Value b_111772 = c.fn->held_()[0]; const Value l_111768 = c.fn->held_()[1]; const Value k_111764 = c.fn->held_()[2]; const double y_111769 = num(c.fn->held_()[3]); const double R6_111770 = num(c.fn->held_()[4]); const Value hair_111786 = c.fn->held_()[5];  Value f3_111787 = c[0]; Value pace5_111788 = c[1]; Value r4_111789 = c[2]; 
double q2_111790 = ((num(({ const Value t270107[] = {Value(10.0)}; call(r4_111789, undefined, t270107, uint32_t(1)); })) * 2.0) - 1.0); double L5_111791 = ({ double t270109 = Jmax(0.012, (((9.0 * num(b_111772)) * num(pace5_111788)) * 0.021)); (t270109 * (0.6 + (0.8 * num(({ const Value t270108[] = {Value(11.0)}; call(r4_111789, undefined, t270108, uint32_t(1)); }))))); }); double X0_111792 = (0.1 + (num(f3_111787) * 1.15)); double a2_111793 = (num(l_111768) - (X0_111792 * num(k_111764))); double y02_111794 = ({ double t270114 = ({ double t270110 = (y_111769 + ((q2_111790 * R6_111770) * (0.82 + (0.28 * num(f3_111787))))); (t270110 - ((((num(f3_111787) * num(f3_111787)) * 0.1) * num(k_111764)) * (1.0 - q2_111790))); }); (t270114 + ({ double t270113 = (0.012 * num(k_111764)); (t270113 * std::sin(({ double t270112 = (num(f3_111787) * 9.0); (t270112 + (num(({ const Value t270111[] = {Value(12.0)}; call(r4_111789, undefined, t270111, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111795 = (((((q2_111790 * R6_111770) * 0.28) - ((((2.0 * num(f3_111787)) * 0.1) * num(k_111764)) * (1.0 - q2_111790))) / 1.15) * L5_111791); double s2_111796 = ({ double t270116 = (num(b_111772) * std::sin((M_PI * num(f3_111787)))); (t270116 * (0.35 + (0.65 * num(({ const Value t270115[] = {Value(13.0)}; call(r4_111789, undefined, t270115, uint32_t(1)); }))))); });
(void)({ const Value t270117 = element(hair_111786, Jmin(2.0, double(i32((s2_111796 * 3.0)) | i32(0.0)))); ({ const Value t270118[] = {Value(a2_111793), Value(y02_111794), Value((L5_111791 * num(k_111764))), Value(dy_111795)}; invoke(t270117, NM(2), SITE(177154), t270118, uint32_t(4)); }); });
return undefined;
}
// draw 164185
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111838 = c[0]; Value light5_111839 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(177230)), NM(7), SITE(177231)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2066), SITE(177232)))) {
(void)({ Value t270230; t270230 = ({ const Value t270232 = ({ const Value t270231 = get(G.CHIP_48, NM(514), SITE(177233)); if (t270231.none()) goto L270229; get(t270231, NM(2428), SITE(177234)); }); if (t270232.none()) goto L270229; ({ const Value t270233[] = {Value(false)}; invoke(t270232, NM(2650), SITE(177235), t270233, uint32_t(1)); }); }); L270229: t270230; });
}
(void)({ Value t270235; t270235 = ({ const Value t270236 = get(self, NM(103), SITE(177236)); const Value t270237 = get(t270236, NM(2650), SITE(177237)); if (t270237.none()) goto L270234; ({ const Value t270238[] = {get(G.CHIP_48, NM(2066), SITE(177238))}; call(t270237, t270236, t270238, uint32_t(1)); }); }); L270234: t270235; });
{ Finally fin_270239([&] {
(void)({ Value t270241; t270241 = ({ const Value t270242 = get(self, NM(103), SITE(177239)); const Value t270243 = get(t270242, NM(101), SITE(177240)); if (t270243.none()) goto L270240; call(t270243, t270242, nullptr, uint32_t(0)); }); L270240: t270241; });
});
{
(void)({ const Value t270244 = self; ({ const Value t270245[] = {t_111838, light5_111839}; invoke(t270244, NM(193), SITE(177241), t270245, uint32_t(2)); }); });
}
}
return undefined;
}
// function 164758
Value w19519(const Call& c) { (void)c;     Value a2_112191 = c[0]; Value b_112192 = c[1]; 
return Value(({ Value t271231 = element(b_112192, 1.0); (num(t271231) - num(element(a2_112191, 1.0))); }));
}
// steady 165637
Value w19609(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112681 = c[0]; Value idle5_112682 = c[1]; Value revs_112683 = c[2]; 
return (truthy(({ const Value t272168 = get(get(h4_112681, NM(219), SITE(178931)), NM(1576), SITE(178932)); truthy(t272168) ? t272168 : Value((!equal(get(get(h4_112681, NM(219), SITE(178933)), NM(1913), SITE(178934)), TX(2398)) && !equal(get(get(h4_112681, NM(219), SITE(178935)), NM(1913), SITE(178936)), TX(616)))); })) ? null : (truthy(idle5_112682) ? listed({TX(14667), TX(2)}) : (truthy(get(h4_112681, NM(2059), SITE(178930))) ? null : (equal(get(get(h4_112681, NM(219), SITE(178928)), NM(1913), SITE(178929)), TX(2398)) ? listed({glue({get(get(h4_112681, NM(1831), SITE(178923)), NM(91), SITE(178924)), TX(14668), ({ const Value t272165[] = {get(get(h4_112681, NM(219), SITE(178925)), NM(1145), SITE(178926))}; call(G.NTH_5473, undefined, t272165, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t272167 = revs_112683; !truthy(t272167) ? t272167 : Value(({ Value t272166 = get(h4_112681, NM(677), SITE(178927)); less(t272166, Value(G.CALL_5474), 2); })); })) ? TX(14669) : TX(14670)), TX(2)})))));
}
// one 166575
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113034 = c[0]; Value yes_113035 = c[1]; Value q2_113036 = c[2]; 
if ((!truthy(yes_113035) && !truthy(element(get(self, NM(220), SITE(180122)), n3_113034)))) {
return undefined;
}
(void)({ Value t273342 = get(self, NM(220), SITE(180123)); ({ const double t273341 = (truthy(yes_113035) ? 1.0 : 0.0); put(t273342, n3_113034, Value(t273341)); t273341; }); });
(void)({ const Value t273343 = self; ({ const Value t273344[] = {TX(1129), (truthy(yes_113035) ? q2_113036 : made(SHAPE(1634), {add(Value(G.ID_5540), n3_113034), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t273343, NM(2539), SITE(180124), t273344, uint32_t(2)); }); });
return undefined;
}
// smoke 166860
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t273686; t273686 = ({ const Value t273688 = ({ const Value t273687 = get(self, NM(807), SITE(180475)); if (t273687.none()) goto L273685; get(t273687, NM(732), SITE(180476)); }); if (t273688.none()) goto L273685; ({ const Value t273689[] = {Value(function(w19708, "", 1, {}, 2))}; invoke(t273688, NM(16), SITE(180477), t273689, uint32_t(1)); }); }); L273685: t273686; });
}
// function 166861
Value w19708(const Call& c) { (void)c;     Value p_113152 = c[0]; 
return get(p_113152, NM(641), SITE(180478));
}
// function 167761
Value w19771(const Call& c) { (void)c;   const Value door5_113532 = c.fn->held_()[0]; const Value q2_113541 = c.fn->held_()[1];  Value a2_113543 = c[0]; Value i_113544 = c[1]; 
return add(a2_113543, Value((equal(i_113544, door5_113532) ? 0.0 : (truthy(({ const Value t275037 = ({ const Value t275034 = ({ const Value t275031 = regex(TX(14690), ""); ({ const Value t275032[] = {get(i_113544, NM(83), SITE(181708))}; invoke(t275031, NM(72), SITE(181709), t275032, uint32_t(1)); }); }); !truthy(t275034) ? t275034 : Value(({ Value t275033 = get(i_113544, NM(103), SITE(181710)); less(t275033, add(q2_113541, Value(60.0)), 0); })); }); !truthy(t275037) ? t275037 : Value(({ Value t275036 = ({ const Value t275035 = get(i_113544, NM(101), SITE(181711)); !t275035.none() ? t275035 : get(i_113544, NM(103), SITE(181712)); }); less(t275036, Value((num(q2_113541) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t275030 = ({ const Value t275028 = ({ const Value t275025 = regex(TX(14689), ""); ({ const Value t275026[] = {get(i_113544, NM(83), SITE(181704))}; invoke(t275025, NM(72), SITE(181705), t275026, uint32_t(1)); }); }); !truthy(t275028) ? t275028 : Value(({ Value t275027 = get(i_113544, NM(103), SITE(181706)); less(t275027, Value((num(q2_113541) - 80.0)), 1); })); }); !truthy(t275030) ? t275030 : Value(({ Value t275029 = get(i_113544, NM(103), SITE(181707)); less(t275029, add(q2_113541, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// function 169261
Value w19922(const Call& c) { (void)c;     Value q2_114172 = c[0]; 
return ({ const Value t277530[] = {q2_114172, Value(900.0)}; call(global(NM(223), SITE(184738)), undefined, t277530, uint32_t(2)); });
}
// step 169484
Value w19938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277740 = c[0]; if (t277740.undef()) t277740 = Value(1000000000.0); Value ms_114291 = t277740; 
Value end2_114292 = add(({ const Value t277741 = global(NM(218), SITE(184908)); invoke(t277741, NM(219), SITE(184909), nullptr, uint32_t(0)); }), ms_114291);
while (({ Value t277742 = get(self, NM(1502), SITE(184910)); less(t277742, get(self, NM(1009), SITE(184911)), 0); })) {
{
Value y_114298 = get(self, NM(1502), SITE(184912));
{ double x_114299 = 0.0;
for (; ({ double t277744 = x_114299; less(Value(t277744), get(self, NM(661), SITE(184913)), 0); }); (x_114299 = (x_114299 + 1.0))) {
for (Walk t277745(get(self, NM(1946), SITE(184914))); t277745.next();) { Value c2_114300 = t277745.now();
{ double v_114301 = 0.0;
for (; ({ double t277747 = v_114301; less(Value(t277747), get(c2_114300, NM(296), SITE(184915)), 0); }); (v_114301 = (v_114301 + 1.0))) {
{ double h4_114302 = 0.0;
for (; ({ double t277749 = h4_114302; less(Value(t277749), get(c2_114300, NM(140), SITE(184916)), 0); }); (h4_114302 = (h4_114302 + 1.0))) {
(void)({ const Value t277750 = self; ({ const Value t277751[] = {c2_114300, Value((({ double t277756 = ({ double t277755 = ({ double t277753 = ({ double t277752 = (num(y_114298) * num(get(c2_114300, NM(296), SITE(184917)))); (t277752 + v_114301); }); (t277753 * num(get(c2_114300, NM(1212), SITE(184918)))); }); (t277755 + ({ double t277754 = x_114299; (t277754 * num(get(c2_114300, NM(140), SITE(184919)))); })); }); (t277756 + h4_114302); }) * 8.0))}; invoke(t277750, NM(4292), SITE(184920), t277751, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t277757 = self; const Value t277759 = get(t277757, NM(1502), SITE(184921)); const double t277760 = (num(t277759) + 1.0); set(t277757, NM(1502), Value(t277760), SITE(184922)); t277760; });
if (less(({ const Value t277761 = global(NM(218), SITE(184923)); invoke(t277761, NM(219), SITE(184924), nullptr, uint32_t(0)); }), end2_114292, 1)) {
return Value(false);
}
}
}
const Value t277762 = listOf(get(self, NM(1946), SITE(184925))); Value Y_114293 = element(t277762, 0.0); Value B14_114294 = element(t277762, 1.0); Value R6_114295 = element(t277762, 2.0); Value D11_114296 = get(self, NM(235), SITE(184926)); Value w_114297 = get(self, NM(4), SITE(184927));
while (({ Value t277763 = get(self, NM(49), SITE(184928)); less(t277763, get(self, NM(140), SITE(184929)), 0); })) {
{
Value y_114303 = get(self, NM(49), SITE(184930));
double i_114304 = ((num(y_114303) * num(w_114297)) * 4.0);
double a2_114305 = (num(y_114303) * num(get(Y_114293, NM(1212), SITE(184931))));
if (truthy(B14_114294)) {
{
(void)({ const Value t277764 = self; ({ const Value t277765[] = {B14_114294, y_114303, get(self, NM(1280), SITE(184932))}; invoke(t277764, NM(168), SITE(184933), t277765, uint32_t(3)); }); });
(void)({ const Value t277766 = self; ({ const Value t277767[] = {R6_114295, y_114303, get(self, NM(1768), SITE(184934))}; invoke(t277766, NM(168), SITE(184935), t277767, uint32_t(3)); }); });
}
}
{ double x_114306 = 0.0;
for (; less(Value(x_114306), w_114297, 0); (x_114306 = (x_114306 + 1.0)), (void)(i_114304 = (i_114304 + 4.0))) {
{
Value l_114307 = ({ Value t277769 = get(Y_114293, NM(185), SITE(184936)); element(t277769, (a2_114305 + x_114306)); }); double u_114308 = (truthy(B14_114294) ? ((num(({ Value t277770 = get(self, NM(1280), SITE(184937)); element(t277770, x_114306); })) / 16.0) - 128.0) : 0.0); double v_114309 = (truthy(B14_114294) ? ((num(({ Value t277771 = get(self, NM(1768), SITE(184938)); element(t277771, x_114306); })) / 16.0) - 128.0) : 0.0);
(void)({ double t277773 = i_114304; ({ const Value t277772 = add(l_114307, Value((1.402 * v_114309))); put(D11_114296, Value(t277773), t277772); t277772; }); });
(void)({ double t277775 = (i_114304 + 1.0); ({ const double t277774 = ((num(l_114307) - (0.344136 * u_114308)) - (0.714136 * v_114309)); put(D11_114296, Value(t277775), Value(t277774)); t277774; }); });
(void)({ double t277777 = (i_114304 + 2.0); ({ const Value t277776 = add(l_114307, Value((1.772 * u_114308))); put(D11_114296, Value(t277777), t277776); t277776; }); });
(void)({ const double t277778 = 255.0; put(D11_114296, Value((i_114304 + 3.0)), Value(t277778)); t277778; });
}
} }
({ const Value t277779 = self; const Value t277781 = get(t277779, NM(49), SITE(184939)); const double t277782 = (num(t277781) + 1.0); set(t277779, NM(49), Value(t277782), SITE(184940)); t277782; });
if ((!truthy(double(i32(num(y_114303)) & i32(15.0))) && less(({ const Value t277783 = global(NM(218), SITE(184941)); invoke(t277783, NM(219), SITE(184942), nullptr, uint32_t(0)); }), end2_114292, 1))) {
return Value(false);
}
}
}
for (Walk t277784(get(self, NM(1946), SITE(184943))); t277784.next();) { Value c2_114310 = t277784.now();
(void)({ const Value t277785 = null; set(c2_114310, NM(185), t277785, SITE(184944)); t277785; });
}
return Value(true);
}
// ease17 169519
Value w19940(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114314 = c[0]; Value b_114315 = c[1]; Value x_114316 = c[2]; 
Value u_114317 = ({ const Value t277788[] = {Value(({ double t277789 = (num(x_114316) - num(a2_114314)); (t277789 / (num(b_114315) - num(a2_114314))); }))}; call(G.clamp39_5612, undefined, t277788, uint32_t(1)); });
return Value(({ double t277790 = (num(u_114317) * num(u_114317)); (t277790 * (3.0 - (2.0 * num(u_114317)))); }));
}
// function 169574
Value w19950(const Call& c) { Globals& G = *now_; (void)c;     const Value t277909 = listOf(c[0]); Value n3_114341 = element(t277909, 0.0); Value w_114342 = element(t277909, 1.0); 
return ({ const Value t277910[] = {n3_114341, w_114342}; call(G.pic2_5624, undefined, t277910, uint32_t(2)); });
}
// tell 169723
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114389 = c[0]; 
if (equal(get(self, NM(2251), SITE(185215)), k_114389)) {
return undefined;
}
(void)({ const Value t278058 = k_114389; set(self, NM(2251), t278058, SITE(185216)); t278058; });
(void)({ Value t278060 = get(self, NM(1182), SITE(185217)); ({ const Value t278059 = element(G.SAY6_5623, k_114389); set(t278060, NM(109), t278059, SITE(185218)); t278059; }); });
(void)({ const Value t278061 = get(get(self, NM(1182), SITE(185219)), NM(18), SITE(185220)); ({ const Value t278062[] = {TX(3062), Value((equal(k_114389, TX(60)) || equal(k_114389, TX(3021))))}; invoke(t278061, NM(19), SITE(185221), t278062, uint32_t(2)); }); });
return undefined;
}
// function 170376
Value w20046(const Call& c) { (void)c;      
return undefined;
}
// function 171655
Value w20131(const Call& c) { (void)c;     Value a2_115109 = c[0]; Value b_115110 = c[1]; 
return Value(((!equal(get(a2_115109, NM(507), SITE(187614)), null) && !equal(get(b_115110, NM(507), SITE(187615)), null)) ? ({ Value t280369 = get(a2_115109, NM(507), SITE(187608)); (num(t280369) - num(get(b_115110, NM(507), SITE(187609)))); }) : (!equal(get(a2_115109, NM(507), SITE(187613)), null) ? (-1.0) : (!equal(get(b_115110, NM(507), SITE(187612)), null) ? 1.0 : ({ Value t280370 = get(b_115110, NM(7), SITE(187610)); (num(t280370) - num(get(a2_115109, NM(7), SITE(187611)))); })))));
}
// lines 172369
Value w20188(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15088)}), listed({TX(2), TX(15089)}), listed({TX(3493), TX(15090), TX(15091)}), listed({TX(248), TX(2394)}), listed({TX(2650), TX(15092), TX(15093)}), listed({TX(3493), TX(15094), TX(15091)}), listed({TX(2), TX(15095)}), listed({TX(3493), TX(15096), TX(6779)}), listed({TX(3493), TX(15097), TX(6779)}), listed({TX(2650), TX(15098), TX(14956)}), listed({TX(3493), TX(15099), TX(15100)}), listed({TX(3493), TX(15101), TX(15102)})});
}
// lines 172573
Value w20247(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15364)}), listed({TX(2), TX(15365)})});
}
// none 172651
Value w20275(const Call& c) { (void)c;      
return TX(15442);
}
// tease 172816
Value w20325(const Call& c) { (void)c;      
return TX(15622);
}
// only 172856
Value w20332(const Call& c) { (void)c;     Value x_115304 = c[0]; 
return Value(equal(get(get(x_115304, NM(116), SITE(187824)), NM(142), SITE(187825)), TX(2595)));
}
// log 173064
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value x_115365 = c[0]; 
return glue({TX(15915), (truthy(({ const Value t280560[] = {x_115365}; call(G.comes_5717, undefined, t280560, uint32_t(1)); })) ? TX(3960) : TX(15916)), TX(15917)});
}
// function 173134
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value x_115395 = c[0]; 
return Value((!truthy(({ const Value t280585[] = {x_115395}; call(G.open8_5727, undefined, t280585, uint32_t(1)); })) && equal(get(x_115395, NM(1458), SITE(188010)), Value(2.0))));
}
// function 173136
Value w20426(const Call& c) { (void)c;     Value x_115397 = c[0]; 
return Value(!truthy(({ Value t280587; t280587 = ({ const Value t280588 = get(x_115397, NM(116), SITE(188013)); if (t280588.none()) goto L280586; get(t280588, NM(2230), SITE(188014)); }); L280586: t280587; })));
}
// beat 174491
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115731 = c[0]; 
Value cls_115732 = ({ const Value t281149[] = {s2_115731}; call(G.classFor_5932, undefined, t281149, uint32_t(1)); }); Value l_115733 = ({ const Value t281152 = ({ const Value t281150 = global(NM(50), SITE(188398)); ({ const Value t281151[] = {G.RIVALS_5820}; invoke(t281150, NM(112), SITE(188399), t281151, uint32_t(1)); }); }); ({ const Value t281153[] = {Value(function(w20614, "", 1, {cls_115732}, 2))}; invoke(t281152, NM(70), SITE(188400), t281153, uint32_t(1)); }); }); Value id_115734 = ({ const Value t281154[] = {s2_115731, l_115733}; call(G.pick4_5761, undefined, t281154, uint32_t(2)); });
return made(SHAPE(2832), {TX(3502), id_115734, Value(2.0), glue({TX(3817), get(element(G.RIVALS_5820, id_115734), NM(126), SITE(188401)), TX(15976)})});
}
// function 174569
Value w20664(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115773 = c.fn->held_()[0];  Value c2_115774 = c[0]; 
return ({ const Value t281224[] = {s2_115773, c2_115774}; call(G.fit2_5935, undefined, t281224, uint32_t(2)); });
}
// free2 174688
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115805 = c[0]; 
(void)({ const Value t281276[] = {Value(((!truthy(get(s2_115805, NM(2255), SITE(188508))) && !truthy(get(s2_115805, NM(2222), SITE(188509)))) && !truthy(get(s2_115805, NM(159), SITE(188510))))), TX(16027)}; call(G.need2_5943, undefined, t281276, uint32_t(2)); });
return undefined;
}
// sit 175151
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116003 = c[0]; Value yes_116004 = c[1]; 
(void)({ const Value t282032[] = {s2_116003}; call(G.free2_5944, undefined, t282032, uint32_t(1)); });
Value q2_116005 = get(s2_116003, NM(244), SITE(189032));
(void)({ const Value t282033[] = {q2_116005, TX(3296)}; call(G.need2_5943, undefined, t282033, uint32_t(2)); });
(void)(yes_116004 = Value(num(yes_116004)));
if (equal(({ Value t282035; t282035 = ({ const Value t282037 = ({ Value t282036 = G.SITS4_5936; element(t282036, get(q2_116005, NM(152), SITE(189033))); }); if (t282037.none()) goto L282034; get(t282037, NM(670), SITE(189034)); }); L282034: t282035; }), Value(2.0))) {
{
(void)({ const Value t282038[] = {({ const bool t282042 = !truthy(yes_116004); t282042 ? Value(t282042) : ({ const Value t282040 = ({ Value t282039 = G.SITS4_5936; element(t282039, get(q2_116005, NM(152), SITE(189035))); }); ({ const Value t282041[] = {s2_116003}; invoke(t282040, NM(1336), SITE(189036), t282041, uint32_t(1)); }); }); }), (equal(get(q2_116005, NM(152), SITE(189037)), TX(3045)) ? TX(16141) : TX(16142))}; call(G.need2_5943, undefined, t282038, uint32_t(2)); });
(void)({ const Value t282043 = null; set(s2_116003, NM(244), t282043, SITE(189038)); t282043; });
(void)({ const Value t282044 = G.W8_6022; ({ const Value t282045[] = {s2_116003, q2_116005, yes_116004}; invoke(t282044, NM(2137), SITE(189039), t282045, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t282046[] = {({ const Value t282053 = ({ const bool t282049 = !truthy(yes_116004); t282049 ? Value(t282049) : ({ const Value t282047 = listed({TX(1075), TX(16143), TX(16144)}); ({ const Value t282048[] = {get(q2_116005, NM(152), SITE(189040))}; invoke(t282047, NM(443), SITE(189041), t282048, uint32_t(1)); }); }); }); truthy(t282053) ? t282053 : ({ const Value t282051 = ({ Value t282050 = G.SITS4_5936; element(t282050, get(q2_116005, NM(152), SITE(189042))); }); ({ const Value t282052[] = {s2_116003}; invoke(t282051, NM(1336), SITE(189043), t282052, uint32_t(1)); }); }); }), TX(16145)}; call(G.need2_5943, undefined, t282046, uint32_t(2)); });
(void)({ const Value t282054 = null; set(s2_116003, NM(244), t282054, SITE(189044)); t282054; });
Value r4_116006 = ({ const Value t282056 = get(q2_116005, NM(80), SITE(189045)); !truthy(t282056) ? t282056 : ({ Value t282055 = G.RIVALS_5820; element(t282055, get(q2_116005, NM(80), SITE(189046))); }); }); Value m3_116007 = ({ const Value t282058 = get(q2_116005, NM(80), SITE(189047)); !truthy(t282058) ? t282058 : ({ Value t282057 = get(s2_116003, NM(2181), SITE(189048)); element(t282057, get(q2_116005, NM(80), SITE(189049))); }); });
if (equal(get(q2_116005, NM(152), SITE(189050)), TX(16146))) {
{
if (truthy(yes_116004)) {
{
Value c2_116008 = ({ const Value t282061 = ({ const Value t282059 = get(s2_116003, NM(1516), SITE(189051)); ({ const Value t282060[] = {Value(function(w20770, "", 1, {}, 2))}; invoke(t282059, NM(208), SITE(189052), t282060, uint32_t(1)); }); }); truthy(t282061) ? t282061 : element(get(s2_116003, NM(1516), SITE(189053)), 0.0); });
if (truthy(c2_116008)) {
(void)({ Value t282063 = get(c2_116008, NM(1845), SITE(189056)); ({ const double t282062 = Jmax(5.0, (num(get(get(c2_116008, NM(1845), SITE(189054)), NM(12), SITE(189055))) - 10.0)); set(t282063, NM(12), Value(t282062), SITE(189057)); t282062; }); });
}
(void)({ const bool t282064 = true; set(m3_116007, NM(2300), Value(t282064), SITE(189058)); t282064; });
(void)({ const Value t282065[] = {s2_116003, glue({TX(16147), get(r4_116006, NM(126), SITE(189059)), TX(16148), ({ const Value t282066[] = {({ const Value t282067[] = {r4_116006}; call(G.he_5828, undefined, t282067, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282066, uint32_t(1)); }), TX(16149)})}; call(G.note_5833, undefined, t282065, uint32_t(2)); });
}
} else {
{
({ const Value t282068 = m3_116007; const Value t282070 = get(t282068, NM(2297), SITE(189060)); const double t282071 = (num(t282070) + 1.0); set(t282068, NM(2297), Value(t282071), SITE(189061)); t282071; });
(void)({ const Value t282072[] = {s2_116003, glue({get(r4_116006, NM(126), SITE(189062)), TX(16150)})}; call(G.note_5833, undefined, t282072, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282073 = equal(get(q2_116005, NM(152), SITE(189063)), TX(1075)); !t282073 ? Value(t282073) : yes_116004; }))) {
{
(void)({ const Value t282074[] = {s2_116003, Value(2.0)}; call(G.known3_5837, undefined, t282074, uint32_t(2)); });
Value c2_116010 = element(get(s2_116003, NM(1516), SITE(189064)), 0.0);
if (truthy(({ const Value t282075 = c2_116010; !truthy(t282075) ? t282075 : lengthOf(get(c2_116010, NM(2104), SITE(189065)), SITE(189066)); }))) {
(void)({ Value t282085 = get(s2_116003, NM(555), SITE(189074)); Value t282086 = get(c2_116010, NM(532), SITE(189075)); ({ const Value t282084 = ({ const Value t282076 = global(NM(14), SITE(189067)); ({ Arr* t282077 = array(3); t282077->push(({ const Value t282079 = ({ Value t282078 = get(s2_116003, NM(555), SITE(189068)); element(t282078, get(c2_116010, NM(532), SITE(189069))); }); !t282079.none() ? t282079 : Value(99.0); })); spread(t282077, ({ const Value t282082 = ({ const Value t282080 = get(c2_116010, NM(2104), SITE(189070)); ({ const Value t282081[] = {Value(function(w20771, "", 1, {}, 2))}; invoke(t282080, NM(70), SITE(189071), t282081, uint32_t(1)); }); }); ({ const Value t282083[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t282082, NM(16), SITE(189072), t282083, uint32_t(1)); }); })); t282077->push(Value(99.0)); const Value t282077r = invoke(t282076, NM(134), SITE(189073), t282077->a, uint32_t(t282077->n)); keep(t282077); t282077r; }); }); put(t282085, t282086, t282084); t282084; }); });
}
(void)({ const Value t282087[] = {s2_116003, ({ const Value t282088[] = {s2_116003, TX(16151), ({ Arr* t282089 = array(3); t282089->push(TX(16152)); t282089->push(TX(16153)); spread(t282089, (truthy(({ Value t282091; t282091 = lengthOf(({ const Value t282092 = c2_116010; if (t282092.none()) goto L282090; get(t282092, NM(2104), SITE(189076)); }), SITE(189077)); L282090: t282091; })) ? listed({TX(16154)}) : Value(array()))); Value{t282089}; })}; call(G.say3_5765, undefined, t282088, uint32_t(3)); })}; call(G.note_5833, undefined, t282087, uint32_t(2)); });
}
}
if (truthy(({ const bool t282093 = equal(get(q2_116005, NM(152), SITE(189078)), TX(16143)); !t282093 ? Value(t282093) : yes_116004; }))) {
{
(void)({ const Value t282094[] = {Value(!truthy(get(s2_116003, NM(2285), SITE(189079)))), TX(3618)}; call(G.need2_5943, undefined, t282094, uint32_t(2)); });
(void)({ const bool t282095 = true; set(s2_116003, NM(2285), Value(t282095), SITE(189080)); t282095; });
(void)f5776(s2_116003, Value(180.0), TX(3916));
(void)({ const Value t282096[] = {s2_116003, Value(3.0)}; call(G.known3_5837, undefined, t282096, uint32_t(2)); });
if ((Jmod(num(get(s2_116003, NM(2136), SITE(189081))), 2.0) == 0.0)) {
for (Walk t282097(({ const Value t282098 = global(NM(50), SITE(189082)); ({ const Value t282099[] = {G.CLASSES_5803}; invoke(t282098, NM(112), SITE(189083), t282099, uint32_t(1)); }); })); t282097.next();) { Value c2_116013 = t282097.now();
(void)f5795(s2_116003, c2_116013);
}
}
(void)({ const Value t282100[] = {s2_116003, TX(16155)}; call(G.note_5833, undefined, t282100, uint32_t(2)); });
}
}
if (equal(get(q2_116005, NM(152), SITE(189084)), TX(16144))) {
{
if (truthy(yes_116004)) {
{
(void)f5776(s2_116003, Value(250.0), TX(3051));
(void)({ Value t282103 = get(s2_116003, NM(2158), SITE(189085)); ({ const Value t282102 = ({ const Value t282101[] = {s2_116003}; call(G.stamp2_5870, undefined, t282101, uint32_t(1)); }); set(t282103, NM(2357), t282102, SITE(189086)); t282102; }); });
if (truthy(({ const Value t282104[] = {s2_116003, Value(0.25)}; call(G.hit_5763, undefined, t282104, uint32_t(2)); }))) {
{
(void)({ const Value t282105[] = {s2_116003, Value((-15.0))}; call(G.known3_5837, undefined, t282105, uint32_t(2)); });
(void)({ const Value t282107 = add(({ const Value t282106[] = {s2_116003}; call(G.stamp2_5870, undefined, t282106, uint32_t(1)); }), Value(8.0)); set(s2_116003, NM(2292), t282107, SITE(189087)); t282107; });
(void)({ const Value t282108[] = {s2_116003, TX(16156), TX(3031)}; call(G.note_5833, undefined, t282108, uint32_t(3)); });
}
} else {
(void)({ const Value t282109[] = {s2_116003, TX(16157)}; call(G.note_5833, undefined, t282109, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t282110 = Jmax(0.0, (num(get(m3_116007, NM(2297), SITE(189088))) - 1.0)); set(m3_116007, NM(2297), Value(t282110), SITE(189089)); t282110; });
(void)({ const Value t282111[] = {s2_116003, Value(1.0)}; call(G.known3_5837, undefined, t282111, uint32_t(2)); });
(void)({ const Value t282112[] = {s2_116003, TX(16158)}; call(G.note_5833, undefined, t282112, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282113 = equal(get(q2_116005, NM(152), SITE(189090)), TX(3344)); !t282113 ? Value(t282113) : yes_116004; }))) {
{
Value c2_116014 = ({ const Value t282114 = get(s2_116003, NM(1516), SITE(189091)); ({ const Value t282115[] = {Value(function(w20773, "", 1, {s2_116003}, 2))}; invoke(t282114, NM(208), SITE(189092), t282115, uint32_t(1)); }); }); Value v_116015 = ({ const Value t282116[] = {Value(f5780(c2_116014))}; call(G.round52_5757, undefined, t282116, uint32_t(1)); });
(void)f5776(s2_116003, v_116015, TX(3573));
(void)({ const Value t282119 = ({ const Value t282117 = get(s2_116003, NM(1516), SITE(189093)); ({ const Value t282118[] = {Value(function(w20774, "", 1, {c2_116014}, 2))}; invoke(t282117, NM(70), SITE(189094), t282118, uint32_t(1)); }); }); set(s2_116003, NM(1516), t282119, SITE(189095)); t282119; });
(void)({ const Value t282122 = ({ const Value t282120 = get(s2_116003, NM(2166), SITE(189096)); ({ const Value t282121[] = {Value(function(w20775, "", 1, {c2_116014}, 2))}; invoke(t282120, NM(70), SITE(189097), t282121, uint32_t(1)); }); }); set(s2_116003, NM(2166), t282122, SITE(189098)); t282122; });
(void)({ const Value t282123[] = {s2_116003, glue({TX(3213), ({ const Value t282124[] = {get(c2_116014, NM(532), SITE(189099))}; call(G.the_5777, undefined, t282124, uint32_t(1)); }), TX(16159), ({ const Value t282125[] = {v_116015}; call(G.money_5756, undefined, t282125, uint32_t(1)); }), TX(16160), ({ const Value t282126[] = {get(c2_116014, NM(532), SITE(189100)), TX(1782), TX(1566)}; call(G.by2_5784, undefined, t282126, uint32_t(3)); }), TX(16161)})}; call(G.note_5833, undefined, t282123, uint32_t(2)); });
}
}
if (truthy(({ const bool t282127 = equal(get(q2_116005, NM(152), SITE(189101)), TX(178)); !t282127 ? Value(t282127) : yes_116004; }))) {
{
(void)({ const Value t282128[] = {s2_116003, Value(120.0)}; call(G.cash_5946, undefined, t282128, uint32_t(2)); });
(void)f5776(s2_116003, Value((-120.0)), TX(3051));
Value c2_116019 = element(get(s2_116003, NM(1516), SITE(189102)), 0.0);
if (truthy(({ const Value t282129[] = {s2_116003, Value(0.55)}; call(G.hit_5763, undefined, t282129, uint32_t(2)); }))) {
{
Value kind3_116020 = ({ const Value t282130[] = {s2_116003, ({ const Value t282131[] = {get(c2_116019, NM(532), SITE(189103))}; call(G.kindsFor_5788, undefined, t282131, uint32_t(1)); })}; call(G.pick4_5761, undefined, t282130, uint32_t(2)); });
(void)({ const Value t282136 = ({ const Value t282134 = ({ Arr* t282132 = array(2); spread(t282132, get(c2_116019, NM(1090), SITE(189104))); t282132->push(made(SHAPE(912), {kind3_116020, Value(Jround(num(({ const Value t282133[] = {s2_116003, Value(45.0), Value(90.0)}; call(G.between5_5762, undefined, t282133, uint32_t(3)); }))))})); Value{t282132}; }); ({ const Value t282135[] = {Value((-2.0))}; invoke(t282134, NM(74), SITE(189105), t282135, uint32_t(1)); }); }); set(c2_116019, NM(1090), t282136, SITE(189106)); t282136; });
(void)({ const Value t282137[] = {s2_116003, glue({TX(16162), ({ const Value t282138 = get(element(G.TYRES2_5786, kind3_116020), NM(91), SITE(189107)); invoke(t282138, NM(2208), SITE(189108), nullptr, uint32_t(0)); }), TX(16163)}), TX(3062)}; call(G.note_5833, undefined, t282137, uint32_t(3)); });
}
} else {
(void)({ const Value t282139[] = {s2_116003, TX(16164)}; call(G.note_5833, undefined, t282139, uint32_t(2)); });
}
}
}
if (equal(get(q2_116005, NM(152), SITE(189109)), TX(1403))) {
{
if (truthy(({ const Value t282140 = yes_116004; !truthy(t282140) ? t282140 : get(s2_116003, NM(2188), SITE(189110)); }))) {
{
(void)({ const Value t282141[] = {s2_116003}; call(G.evening_5945, undefined, t282141, uint32_t(1)); });
(void)({ const Value t282143 = ({ const Value t282142[] = {add(get(s2_116003, NM(260), SITE(189111)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t282142, uint32_t(3)); }); set(s2_116003, NM(260), t282143, SITE(189112)); t282143; });
(void)({ const bool t282144 = true; set(m3_116007, NM(2300), Value(t282144), SITE(189113)); t282144; });
(void)({ const Value t282145[] = {s2_116003, TX(16165)}; call(G.note_5833, undefined, t282145, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282146 = equal(get(q2_116005, NM(152), SITE(189114)), TX(4925)); !t282146 ? Value(t282146) : yes_116004; }))) {
{
Value c2_116021 = ({ const Value t282149 = ({ const Value t282147 = get(s2_116003, NM(1516), SITE(189115)); ({ const Value t282148[] = {Value(function(w20776, "", 1, {s2_116003}, 2))}; invoke(t282147, NM(208), SITE(189116), t282148, uint32_t(1)); }); }); truthy(t282149) ? t282149 : element(get(s2_116003, NM(1516), SITE(189117)), 0.0); });
(void)f5776(s2_116003, Value(400.0), TX(3051));
(void)({ Value t282151 = get(c2_116021, NM(1845), SITE(189120)); ({ const double t282150 = Jmax(5.0, (num(get(get(c2_116021, NM(1845), SITE(189118)), NM(12), SITE(189119))) - 25.0)); set(t282151, NM(12), Value(t282150), SITE(189121)); t282150; }); });
(void)({ const double t282152 = Jmax(8.0, (num(get(c2_116021, NM(2152), SITE(189122))) - 14.0)); set(c2_116021, NM(2152), Value(t282152), SITE(189123)); t282152; });
(void)({ const Value t282153[] = {s2_116003, TX(16166)}; call(G.note_5833, undefined, t282153, uint32_t(2)); });
}
}
if (truthy(({ const bool t282154 = equal(get(q2_116005, NM(152), SITE(189124)), TX(13598)); !t282154 ? Value(t282154) : yes_116004; }))) {
{
(void)({ const Value t282155[] = {s2_116003}; call(G.evening_5945, undefined, t282155, uint32_t(1)); });
for (Walk t282156(({ const Value t282157 = global(NM(50), SITE(189125)); ({ const Value t282158[] = {G.RIVALS_5820}; invoke(t282157, NM(112), SITE(189126), t282158, uint32_t(1)); }); })); t282156.next();) { Value id_116023 = t282156.now();
{
Value p_116024 = element(G.RIVALS_5820, id_116023);
(void)({ Value t282163 = element(get(s2_116003, NM(2181), SITE(189130)), id_116023); ({ const Value t282162 = ({ const Value t282159[] = {Value(({ Value t282161 = element(get(({ Value t282160 = G.T5_5772; element(t282160, get(p_116024, NM(532), SITE(189127))); }), NM(2022), SITE(189128)), 0.0); (num(t282161) * num(get(p_116024, NM(442), SITE(189129)))); }))}; call(G.r2_5753, undefined, t282159, uint32_t(1)); }); set(t282163, NM(446), t282162, SITE(189131)); t282162; }); });
}
}
(void)({ const Value t282164[] = {s2_116003, TX(16167)}; call(G.note_5833, undefined, t282164, uint32_t(2)); });
}
}
if (equal(get(q2_116005, NM(152), SITE(189132)), TX(16168))) {
{
if (truthy(yes_116004)) {
{
(void)({ const Value t282165[] = {s2_116003}; call(G.evening_5945, undefined, t282165, uint32_t(1)); });
(void)({ const bool t282166 = true; set(m3_116007, NM(2300), Value(t282166), SITE(189133)); t282166; });
(void)({ const double t282167 = Jmax(0.0, (num(get(m3_116007, NM(2297), SITE(189134))) - 1.0)); set(m3_116007, NM(2297), Value(t282167), SITE(189135)); t282167; });
(void)({ const Value t282168[] = {s2_116003, glue({TX(16169), get(r4_116006, NM(126), SITE(189136)), TX(3039), ({ const Value t282169[] = {({ const Value t282170[] = {r4_116006}; call(G.he_5828, undefined, t282170, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282169, uint32_t(1)); }), TX(16170)})}; call(G.note_5833, undefined, t282168, uint32_t(2)); });
}
} else {
{
({ const Value t282171 = m3_116007; const Value t282173 = get(t282171, NM(2297), SITE(189137)); const double t282174 = (num(t282173) + 1.0); set(t282171, NM(2297), Value(t282174), SITE(189138)); t282174; });
(void)({ const Value t282175[] = {s2_116003, glue({get(r4_116006, NM(126), SITE(189139)), TX(16171)})}; call(G.note_5833, undefined, t282175, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282176 = equal(get(q2_116005, NM(152), SITE(189140)), TX(769)); !t282176 ? Value(t282176) : yes_116004; }))) {
{
(void)({ const Value t282177[] = {s2_116003}; call(G.evening_5945, undefined, t282177, uint32_t(1)); });
(void)({ const Value t282178[] = {s2_116003, Value(2.5)}; call(G.known3_5837, undefined, t282178, uint32_t(2)); });
(void)({ const Value t282179[] = {s2_116003, ({ const Value t282180[] = {s2_116003, TX(769), listed({TX(16172), TX(16173)})}; call(G.say3_5765, undefined, t282180, uint32_t(3)); })}; call(G.note_5833, undefined, t282179, uint32_t(2)); });
}
}
if (truthy(({ const bool t282181 = equal(get(q2_116005, NM(152), SITE(189141)), TX(5977)); !t282181 ? Value(t282181) : yes_116004; }))) {
{
Value c2_116025 = ({ const Value t282182 = get(s2_116003, NM(1516), SITE(189142)); ({ const Value t282183[] = {Value(function(w20777, "", 1, {s2_116003}, 2))}; invoke(t282182, NM(208), SITE(189143), t282183, uint32_t(1)); }); });
if (truthy(({ const Value t282184[] = {s2_116003, Value(0.25)}; call(G.hit_5763, undefined, t282184, uint32_t(2)); }))) {
{
(void)({ const double t282185 = Jmax(6.0, (num(get(c2_116025, NM(2001), SITE(189144))) - 9.0)); set(c2_116025, NM(2001), Value(t282185), SITE(189145)); t282185; });
(void)({ const Value t282186[] = {s2_116003, TX(16174), TX(3031)}; call(G.note_5833, undefined, t282186, uint32_t(3)); });
}
} else {
{
(void)({ const double t282187 = 0.8; set(c2_116025, NM(2153), Value(t282187), SITE(189146)); t282187; });
(void)({ const Value t282188[] = {s2_116003, TX(16175)}; call(G.note_5833, undefined, t282188, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_116005, NM(152), SITE(189147)), TX(970))) {
{
if (truthy(yes_116004)) {
{
(void)({ const Value t282189[] = {s2_116003, Value(60.0)}; call(G.cash_5946, undefined, t282189, uint32_t(2)); });
(void)f5776(s2_116003, Value((-60.0)), TX(3051));
(void)({ Value t282192 = get(s2_116003, NM(2158), SITE(189148)); ({ const Value t282191 = ({ const Value t282190[] = {s2_116003}; call(G.stamp2_5870, undefined, t282190, uint32_t(1)); }); set(t282192, NM(2327), t282191, SITE(189149)); t282191; }); });
(void)({ const Value t282193[] = {s2_116003, TX(16176), TX(3062)}; call(G.note_5833, undefined, t282193, uint32_t(3)); });
}
} else {
{
(void)({ const double t282194 = 0.0; set(get(s2_116003, NM(2158), SITE(189150)), NM(2327), Value(t282194), SITE(189151)); t282194; });
(void)({ const Value t282195[] = {s2_116003, TX(16177)}; call(G.note_5833, undefined, t282195, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282196 = equal(get(q2_116005, NM(152), SITE(189152)), TX(772)); !t282196 ? Value(t282196) : yes_116004; }))) {
{
(void)({ const Value t282197[] = {s2_116003}; call(G.evening_5945, undefined, t282197, uint32_t(1)); });
(void)f5776(s2_116003, Value(170.0), TX(3051));
Value c2_116027 = ({ const Value t282198 = get(s2_116003, NM(1516), SITE(189153)); ({ const Value t282199[] = {Value(function(w20778, "", 1, {s2_116003}, 2))}; invoke(t282198, NM(208), SITE(189154), t282199, uint32_t(1)); }); });
(void)({ Value t282201 = get(c2_116027, NM(1845), SITE(189157)); ({ const double t282200 = Jmax(5.0, (num(get(get(c2_116027, NM(1845), SITE(189155)), NM(12), SITE(189156))) - 6.0)); set(t282201, NM(12), Value(t282200), SITE(189158)); t282200; }); });
if (truthy(get(c2_116027, NM(2164), SITE(189159)))) {
(void)({ const Value t282202 = c2_116027; const Value t282204 = get(t282202, NM(2164), SITE(189160)); const Value t282205 = add(t282204, Value(600.0)); set(t282202, NM(2164), t282205, SITE(189161)); t282205; });
}
(void)({ const bool t282206 = true; set(m3_116007, NM(2300), Value(t282206), SITE(189162)); t282206; });
(void)({ const Value t282207[] = {s2_116003, TX(16178)}; call(G.note_5833, undefined, t282207, uint32_t(2)); });
}
}
if (equal(get(q2_116005, NM(152), SITE(189163)), TX(1105))) {
{
if (truthy(yes_116004)) {
{
(void)({ const Value t282208[] = {s2_116003, Value(90.0)}; call(G.cash_5946, undefined, t282208, uint32_t(2)); });
(void)f5776(s2_116003, Value((-90.0)), TX(3051));
(void)({ const double t282209 = 1.0; set(get(s2_116003, NM(2158), SITE(189164)), NM(1193), Value(t282209), SITE(189165)); t282209; });
(void)({ const Value t282210[] = {s2_116003, TX(16179)}; call(G.note_5833, undefined, t282210, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t282211[] = {s2_116003, Value(0.3)}; call(G.hit_5763, undefined, t282211, uint32_t(2)); }))) {
{
double v_116029 = Jmin(260.0, Jmax(0.0, num(get(s2_116003, NM(2121), SITE(189166)))));
(void)f5776(s2_116003, Value((-v_116029)), TX(3051));
(void)({ const Value t282212[] = {s2_116003, glue({TX(16180), ({ const Value t282213[] = {Value(v_116029)}; call(G.money_5756, undefined, t282213, uint32_t(1)); }), TX(16181)}), TX(3031)}; call(G.note_5833, undefined, t282212, uint32_t(3)); });
}
} else {
(void)({ const Value t282214[] = {s2_116003, TX(16182)}; call(G.note_5833, undefined, t282214, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_116005, NM(152), SITE(189167)), TX(5077))) {
{
Value c2_116030 = ({ const Value t282215 = get(s2_116003, NM(1516), SITE(189168)); ({ const Value t282216[] = {Value(function(w20779, "", 1, {s2_116003}, 2))}; invoke(t282215, NM(208), SITE(189169), t282216, uint32_t(1)); }); });
if (truthy(({ const Value t282217 = yes_116004; !truthy(t282217) ? t282217 : c2_116030; }))) {
{
for (Walk t282218(get(c2_116030, NM(2147), SITE(189170))); t282218.next();) { Value x_116033 = t282218.now();
(void)({ const bool t282220 = ({ const bool t282219 = true; set(x_116033, NM(2131), Value(t282219), SITE(189171)); t282219; }); set(x_116033, NM(833), Value(t282220), SITE(189172)); t282220; });
}
if (truthy(({ const Value t282221[] = {s2_116003, Value(0.16)}; call(G.hit_5763, undefined, t282221, uint32_t(2)); }))) {
{
(void)({ const double t282222 = Jmax(40.0, (num(get(c2_116030, NM(6), SITE(189173))) - 12.0)); set(c2_116030, NM(6), Value(t282222), SITE(189174)); t282222; });
(void)({ const Value t282223[] = {s2_116003, glue({TX(16183), ({ const Value t282224[] = {get(c2_116030, NM(532), SITE(189175))}; call(G.the_5777, undefined, t282224, uint32_t(1)); }), TX(16184)}), TX(3031)}; call(G.note_5833, undefined, t282223, uint32_t(3)); });
}
} else {
(void)({ const Value t282225[] = {s2_116003, glue({TX(16183), ({ const Value t282226[] = {get(c2_116030, NM(532), SITE(189176))}; call(G.the_5777, undefined, t282226, uint32_t(1)); }), TX(16185), ({ const Value t282227[] = {get(c2_116030, NM(532), SITE(189177)), TX(2613), TX(1297)}; call(G.by2_5784, undefined, t282227, uint32_t(3)); }), TX(16186)})}; call(G.note_5833, undefined, t282225, uint32_t(2)); });
}
}
} else {
(void)({ const Value t282228[] = {s2_116003, glue({TX(16187), ({ const Value t282229[] = {({ Value t282231; t282231 = ({ const Value t282232 = c2_116030; if (t282232.none()) goto L282230; get(t282232, NM(532), SITE(189178)); }); L282230: t282231; }), TX(16188), TX(16189)}; call(G.by2_5784, undefined, t282229, uint32_t(3)); }), TX(16190)})}; call(G.note_5833, undefined, t282228, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t282233 = equal(get(q2_116005, NM(152), SITE(189179)), TX(3370)); !t282233 ? Value(t282233) : yes_116004; }))) {
{
(void)({ const Value t282234 = get(s2_116003, NM(2166), SITE(189180)); ({ const Value t282235[] = {get(q2_116005, NM(127), SITE(189181))}; invoke(t282234, NM(2), SITE(189182), t282235, uint32_t(1)); }); });
(void)({ const Value t282236[] = {s2_116003, glue({TX(16191), get(r4_116006, NM(126), SITE(189183)), TX(16192), ({ const Value t282237[] = {get(get(q2_116005, NM(127), SITE(189184)), NM(2319), SITE(189185))}; call(G.money_5756, undefined, t282237, uint32_t(1)); }), TX(16193)})}; call(G.note_5833, undefined, t282236, uint32_t(2)); });
}
}
if (truthy(({ const bool t282238 = equal(get(q2_116005, NM(152), SITE(189186)), TX(3372)); !t282238 ? Value(t282238) : yes_116004; }))) {
(void)({ const Value t282242 = ({ const Value t282240 = ({ Arr* t282239 = array(2); spread(t282239, get(s2_116003, NM(670), SITE(189187))); t282239->push(get(q2_116005, NM(580), SITE(189188))); Value{t282239}; }); ({ const Value t282241[] = {Value((-2.0))}; invoke(t282240, NM(74), SITE(189189), t282241, uint32_t(1)); }); }); set(s2_116003, NM(670), t282242, SITE(189190)); t282242; });
}
if (truthy(({ const bool t282243 = equal(get(q2_116005, NM(152), SITE(189191)), TX(3375)); !t282243 ? Value(t282243) : yes_116004; }))) {
{
(void)({ const Value t282244 = get(s2_116003, NM(1318), SITE(189192)); ({ const Value t282245[] = {get(q2_116005, NM(117), SITE(189193))}; invoke(t282244, NM(2), SITE(189194), t282245, uint32_t(1)); }); });
(void)({ const Value t282246[] = {s2_116003, glue({TX(16194), ({ const Value t282247[] = {get(get(get(q2_116005, NM(117), SITE(189195)), NM(1146), SITE(189196)), NM(532), SITE(189197))}; call(G.a_5785, undefined, t282247, uint32_t(1)); }), TX(3039), ({ const Value t282248[] = {get(get(q2_116005, NM(117), SITE(189198)), NM(751), SITE(189199))}; call(G.money_5756, undefined, t282248, uint32_t(1)); }), TX(2884)})}; call(G.note_5833, undefined, t282246, uint32_t(2)); });
}
}
if (equal(get(q2_116005, NM(152), SITE(189200)), TX(3377))) {
(void)({ Value t282250 = get(s2_116003, NM(2158), SITE(189201)); ({ const double t282249 = 1.0; put(t282250, add(TX(778), get(s2_116003, NM(652), SITE(189202))), Value(t282249)); t282249; }); });
}
if (truthy(({ const bool t282251 = equal(get(q2_116005, NM(152), SITE(189203)), TX(3377)); !t282251 ? Value(t282251) : yes_116004; }))) {
{
(void)({ const Value t282252[] = {s2_116003, Value(1.0)}; call(G.known3_5837, undefined, t282252, uint32_t(2)); });
(void)({ const Value t282253[] = {s2_116003, TX(16195)}; call(G.note_5833, undefined, t282253, uint32_t(2)); });
}
}
if (truthy(({ const bool t282254 = equal(get(q2_116005, NM(152), SITE(189204)), TX(3371)); !t282254 ? Value(t282254) : yes_116004; }))) {
{
(void)({ const Value t282255[] = {s2_116003, Value(5.0)}; call(G.cash_5946, undefined, t282255, uint32_t(2)); });
(void)f5776(s2_116003, Value((-5.0)), TX(3051));
(void)({ const Value t282259 = ({ const Value t282256[] = {Value(({ Value t282258 = element(get(({ Value t282257 = G.T5_5772; element(t282257, get(r4_116006, NM(532), SITE(189205))); }), NM(2022), SITE(189206)), 0.0); (num(t282258) * num(get(r4_116006, NM(442), SITE(189207)))); }))}; call(G.r2_5753, undefined, t282256, uint32_t(1)); }); set(m3_116007, NM(446), t282259, SITE(189208)); t282259; });
(void)({ const Value t282260[] = {s2_116003, glue({TX(16196), get(r4_116006, NM(126), SITE(189209)), TX(16197), ({ const Value t282261[] = {get(m3_116007, NM(446), SITE(189210))}; call(G.sec5_5758, undefined, t282261, uint32_t(1)); }), TX(16198), ({ const Value t282262[] = {r4_116006}; call(G.he_5828, undefined, t282262, uint32_t(1)); }), TX(16199)})}; call(G.note_5833, undefined, t282260, uint32_t(2)); });
}
}
if (truthy(({ const bool t282263 = equal(get(q2_116005, NM(152), SITE(189211)), TX(3376)); !t282263 ? Value(t282263) : yes_116004; }))) {
{
(void)({ const Value t282265 = ({ const Value t282264[] = {add(get(s2_116003, NM(260), SITE(189212)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t282264, uint32_t(3)); }); set(s2_116003, NM(260), t282265, SITE(189213)); t282265; });
(void)({ const Value t282266[] = {s2_116003, Value(1.5)}; call(G.known3_5837, undefined, t282266, uint32_t(2)); });
(void)({ const Value t282267[] = {s2_116003, TX(16200)}; call(G.note_5833, undefined, t282267, uint32_t(2)); });
}
}
if (truthy(({ const bool t282268 = equal(get(q2_116005, NM(152), SITE(189214)), TX(3071)); !t282268 ? Value(t282268) : yes_116004; }))) {
{
(void)({ const Value t282269[] = {s2_116003, Value(400.0)}; call(G.cash_5946, undefined, t282269, uint32_t(2)); });
(void)f5776(s2_116003, Value((-400.0)), TX(3051));
(void)({ Value t282272 = get(s2_116003, NM(2158), SITE(189215)); ({ const Value t282271 = add(({ const Value t282270[] = {s2_116003}; call(G.stamp2_5870, undefined, t282270, uint32_t(1)); }), Value(4.0)); set(t282272, NM(2335), t282271, SITE(189216)); t282271; }); });
}
}
if (equal(get(q2_116005, NM(152), SITE(189217)), TX(4933))) {
{
if (truthy(yes_116004)) {
{
Value c2_116034 = ({ const Value t282277 = ({ const Value t282273 = get(s2_116003, NM(1516), SITE(189218)); ({ const Value t282274[] = {Value(function(w20781, "", 1, {s2_116003}, 2))}; invoke(t282273, NM(208), SITE(189219), t282274, uint32_t(1)); }); }); truthy(t282277) ? t282277 : ({ const Value t282275 = get(s2_116003, NM(1516), SITE(189220)); ({ const Value t282276[] = {Value(function(w20783, "", 1, {s2_116003}, 2))}; invoke(t282275, NM(208), SITE(189221), t282276, uint32_t(1)); }); }); });
if (truthy(({ const Value t282278 = c2_116034; !truthy(t282278) ? t282278 : get(s2_116003, NM(2188), SITE(189222)); }))) {
(void)({ const Value t282279 = G.A2_5947; ({ const Value t282280[] = {s2_116003, get(c2_116034, NM(80), SITE(189223))}; invoke(t282279, NM(256), SITE(189224), t282280, uint32_t(2)); }); });
}
(void)({ const double t282281 = Jmax(0.0, (num(get(m3_116007, NM(2297), SITE(189225))) - 1.0)); set(m3_116007, NM(2297), Value(t282281), SITE(189226)); t282281; });
}
}
}
}
return undefined;
}
// asLeft 176657
Value w20885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116257 = c[0]; Value c2_116258 = c[1]; 
return (truthy(({ const bool t282798 = ({ Value t282797 = get(c2_116258, NM(143), SITE(189730)); less(t282797, ({ const Value t282796[] = {s2_116257}; call(G.stamp2_5870, undefined, t282796, uint32_t(1)); }), 1); }); !t282798 ? Value(t282798) : get(c2_116258, NM(2334), SITE(189731)); })) ? ({ Obj* t282795 = object(2); copyInto(t282795, c2_116258); copyInto(t282795, get(c2_116258, NM(2334), SITE(189729))); Value{t282795}; }) : c2_116258);
}
// fits3 176664
Value f20891(Value x_116271, Value refs_116267, Value s2_116263) { 
return ({ const Value t282926 = get(get(x_116271, NM(779), SITE(189867)), NM(1128), SITE(189868)); truthy(t282926) ? t282926 : ({ const Value t282924 = refs_116267; ({ const Value t282925[] = {Value(function(w20892, "", 1, {s2_116263, x_116271}, 2))}; invoke(t282924, NM(73), SITE(189869), t282925, uint32_t(1)); }); }); });
}
Value w20891(const Call& c) { (void)c; const Value refs_116267 = c.fn->held_()[0]; const Value s2_116263 = c.fn->held_()[1]; return Value(f20891(c[0], refs_116267, s2_116263)); }
// function 176675
Value w20905(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116291 = c[0]; 
return ({ const Value t282963[] = {get(c2_116291, NM(532), SITE(189923))}; call(G.roadable_5843, undefined, t282963, uint32_t(1)); });
}
// h2 176916
Value w21050(const Call& c) { (void)c;     Value s2_116566 = c[0]; 
return ({ const Value t284204 = Value(toStr(({ const Value t284203 = s2_116566; !t284203.none() ? t284203 : TX(2); }))); ({ const Value t284205[] = {regex(TX(14139), "g"), Value(function(w21051, "", 1, {}, 2))}; invoke(t284204, NM(1662), SITE(191161), t284205, uint32_t(2)); }); });
}
// function 176980
Value w21066(const Call& c) { (void)c;   const Value ids2_116601 = c.fn->held_()[0];  Value o_116608 = c[0]; 
return made(SHAPE(897), {(truthy(get(o_116608, NM(1077), SITE(191318))) ? TX(2) : f21064(get(o_116608, NM(91), SITE(191317)), ids2_116601)), get(o_116608, NM(91), SITE(191319)), get(o_116608, NM(1146), SITE(191320)), get(o_116608, NM(1145), SITE(191321)), get(o_116608, NM(507), SITE(191322)), get(o_116608, NM(143), SITE(191323)), get(o_116608, NM(1077), SITE(191324))});
}
// coated 178031
Value w21182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116873 = c[0]; Value V5_116874 = c[1]; Value s2_116875 = c[2]; 
Value q2_116876 = get(s2_116875, NM(1804), SITE(192355)); Value to2_116877 = get(self, NM(1232), SITE(192356)); Value rest5_116878 = ({ Obj* t285130 = object(2); copyInto(t285130, s2_116875); t285130->put(NM(1804), null); Value{t285130}; }); Value M7_116879 = ({ const Value t285135 = get(q2_116876, NM(1069), SITE(192357)); !truthy(t285135) ? t285135 : ({ Value t285132; t285132 = ({ const Value t285133 = x_116873; const Value t285134 = get(t285133, NM(471), SITE(192358)); if (t285134.none()) goto L285131; call(t285134, t285133, nullptr, uint32_t(0)); }); L285131: t285132; }); }); Value k_116880 = get(V5_116874, NM(152), SITE(192359)); Value X_116881 = ({ const Value t285136 = V5_116874; ({ const Value t285137[] = {get(get(self, NM(1254), SITE(192360)), NM(321), SITE(192361))}; invoke(t285136, NM(481), SITE(192362), t285137, uint32_t(1)); }); });
if (truthy(get(q2_116876, NM(1069), SITE(192363)))) {
{
(void)({ const Value t285138 = get(q2_116876, NM(123), SITE(192364)); set(self, NM(1232), t285138, SITE(192365)); t285138; });
(void)({ const Value t285139 = self; ({ const Value t285140[] = {x_116873, V5_116874, rest5_116878}; invoke(t285139, NM(451), SITE(192366), t285140, uint32_t(3)); }); });
(void)({ const Value t285141 = to2_116877; set(self, NM(1232), t285141, SITE(192367)); t285141; });
}
} else {
(void)({ const Value t285142 = self; ({ const Value t285143[] = {x_116873, V5_116874, rest5_116878}; invoke(t285142, NM(451), SITE(192368), t285143, uint32_t(3)); }); });
}
if (truthy(({ const Value t285144 = M7_116879; !truthy(t285144) ? t285144 : lengthOf(get(q2_116876, NM(1069), SITE(192369)), SITE(192370)); }))) {
{
Value W9_116882 = get(get(x_116873, NM(1626), SITE(192371)), NM(29), SITE(192372)); Value H7_116883 = get(get(x_116873, NM(1626), SITE(192373)), NM(42), SITE(192374)); Value page4_116884 = Value(function(w21183, "page4", 1, {W9_116882, H7_116883, M7_116879, self}, 2)); Value a2_116885 = ({ const Value t285145[] = {Value(0.0)}; call(page4_116884, undefined, t285145, uint32_t(1)); }); Value b_116886 = ({ const Value t285146[] = {Value(1.0)}; call(page4_116884, undefined, t285146, uint32_t(1)); });
(void)({ const Value t285147 = self; ({ const Value t285148[] = {a2_116885, V5_116874, rest5_116878}; invoke(t285147, NM(451), SITE(192375), t285148, uint32_t(3)); }); });
(void)({ const Value t285149 = TX(15); set(b_116886, NM(27), t285149, SITE(192376)); t285149; });
(void)({ const double t285150 = 0.34; set(b_116886, NM(30), Value(t285150), SITE(192377)); t285150; });
for (Walk t285151(get(q2_116876, NM(1069), SITE(192378))); t285151.next();) { const Value t285152 = listOf(t285151.now()); Value x02_116889 = element(t285152, 0.0); Value x12_116890 = element(t285152, 1.0); Value y02_116891 = element(t285152, 2.0); Value y12_116892 = element(t285152, 3.0);
{ double n3_116893 = 0.0;
for (; (n3_116893 < 8.0); (n3_116893 = (n3_116893 + 1.0))) {
{
double e_116894 = (((n3_116893 - 5.0) * 0.022) * num(k_116880));
(void)({ const Value t285154 = b_116886; ({ const Value t285155[] = {Value((num(add(X_116881, Value((num(x02_116889) * num(k_116880))))) - e_116894)), Value((({ Value t285156 = get(V5_116874, NM(8), SITE(192379)); (num(t285156) - (num(y12_116892) * num(k_116880))); }) - e_116894)), Value((((num(x12_116890) - num(x02_116889)) * num(k_116880)) + (2.0 * e_116894))), Value((((num(y12_116892) - num(y02_116891)) * num(k_116880)) + (2.0 * e_116894)))}; invoke(t285154, NM(46), SITE(192380), t285155, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t285157 = a2_116885; ({ const Value t285158[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285157, NM(118), SITE(192381), t285158, uint32_t(6)); }); });
(void)({ const Value t285159 = TX(2071); set(a2_116885, NM(468), t285159, SITE(192382)); t285159; });
(void)({ const Value t285160 = a2_116885; ({ const Value t285161[] = {get(b_116886, NM(1626), SITE(192383)), Value(0.0), Value(0.0)}; invoke(t285160, NM(47), SITE(192384), t285161, uint32_t(3)); }); });
(void)({ const Value t285162 = x_116873; invoke(t285162, NM(35), SITE(192385), nullptr, uint32_t(0)); });
(void)({ const Value t285163 = x_116873; ({ const Value t285164[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285163, NM(118), SITE(192386), t285164, uint32_t(6)); }); });
(void)({ const Value t285165 = x_116873; ({ const Value t285166[] = {get(a2_116885, NM(1626), SITE(192387)), Value(0.0), Value(0.0)}; invoke(t285165, NM(47), SITE(192388), t285166, uint32_t(3)); }); });
(void)({ const Value t285167 = x_116873; invoke(t285167, NM(40), SITE(192389), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116876, NM(1078), SITE(192390)))) {
(void)({ const Value t285168 = self; ({ const Value t285169[] = {x_116873, V5_116874, get(q2_116876, NM(1078), SITE(192391))}; invoke(t285168, NM(1078), SITE(192392), t285169, uint32_t(3)); }); });
}
return undefined;
}
// function 178381
Value w21211(const Call& c) { (void)c;     Value c2_117005 = c[0]; 
return ({ const Value t285463 = get(c2_117005, NM(124), SITE(192638)); ({ const Value t285464[] = {({ const Value t285465 = c2_117005; ({ const Value t285466[] = {add(get(get(get(get(c2_117005, NM(892), SITE(192639)), NM(81), SITE(192640)), NM(2420), SITE(192641)), NM(7), SITE(192642)), Value(0.1))}; invoke(t285465, NM(481), SITE(192643), t285466, uint32_t(1)); }); }), Value(({ Value t285467 = get(get(c2_117005, NM(806), SITE(192644)), NM(456), SITE(192645)); (num(t285467) - (3.2 * num(get(get(c2_117005, NM(806), SITE(192646)), NM(152), SITE(192647))))); })), Value(function(w21212, "", 1, {c2_117005}, 2))}; invoke(t285463, NM(81), SITE(192648), t285464, uint32_t(3)); }); });
}
// end 178523
Value w21243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_117078 = c[0]; 
(void)({ const Value t285605 = get(self, NM(152), SITE(192789)); ({ const Value t285606[] = {listed({get(self, NM(174), SITE(192790)), get(self, NM(7), SITE(192791)), TX(509), made(SHAPE(2937), {get(self, NM(370), SITE(192792)), gone2_117078})})}; invoke(t285605, NM(2), SITE(192793), t285606, uint32_t(1)); }); });
return self;
}
// function 178826
Value w21303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117151 = c[0]; 
(void)({ const Value t285781 = p2_117151; ({ const Value t285782[] = {TX(16860), TX(4481)}; invoke(t285781, NM(473), SITE(192894), t285782, uint32_t(2)); }); });
(void)({ const Value t285783 = p2_117151; ({ const Value t285784[] = {TX(16861), TX(4481)}; invoke(t285783, NM(473), SITE(192895), t285784, uint32_t(2)); }); });
(void)({ const Value t285785 = p2_117151; ({ const Value t285786[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16862)}; invoke(t285785, NM(61), SITE(192896), t285786, uint32_t(5)); }); });
(void)({ const Value t285787 = p2_117151; ({ const Value t285788[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6103}; invoke(t285787, NM(171), SITE(192897), t285788, uint32_t(4)); }); });
(void)({ const Value t285789 = p2_117151; ({ const Value t285790[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(661), Value(0.014)}; invoke(t285789, NM(275), SITE(192898), t285790, uint32_t(7)); }); });
(void)({ const Value t285791 = p2_117151; ({ const Value t285792[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1913), Value(0.008)}; invoke(t285791, NM(117), SITE(192899), t285792, uint32_t(3)); }); });
return undefined;
}
// star2 178839
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value p_117154 = c[0]; Value t285793 = c[1]; if (t285793.undef()) t285793 = Value(0.0); Value a2_117155 = t285793; 
double R6_117156 = 0.55;
(void)({ const Value t285794 = p_117154; ({ const Value t285795[] = {Value(0.0), Value(0.0), Value(0.3), TX(667)}; invoke(t285794, NM(171), SITE(192900), t285795, uint32_t(4)); }); });
{ double n3_117157 = 0.0;
for (; (n3_117157 < 9.0); (n3_117157 = (n3_117157 + 1.0))) {
(void)({ const Value t285797 = p_117154; ({ const Value t285798[] = {Value(0.0), Value(0.0), Value(function(w21305, "", 1, {Value(R6_117156)}, 2)), add(Value((({ double t285799 = n3_117157; (t285799 * num(G.TAU73_6099)); }) / 9.0)), a2_117155)}; invoke(t285797, NM(638), SITE(192901), t285798, uint32_t(4)); }); });
} }
(void)({ const Value t285800 = p_117154; ({ const Value t285801[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t285802 = p_117154; ({ const Value t285803[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1849)})}; invoke(t285802, NM(127), SITE(192902), t285803, uint32_t(7)); }); })}; invoke(t285800, NM(171), SITE(192903), t285801, uint32_t(4)); }); });
{ double n3_117161 = 0.0;
for (; (n3_117161 < 9.0); (n3_117161 = (n3_117161 + 1.0))) {
(void)({ const Value t285805 = p_117154; ({ const Value t285806[] = {Value((std::cos((({ double t285807 = n3_117161; (t285807 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t285808 = n3_117161; (t285808 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value(0.011), TX(12087), Value(0.0)}; invoke(t285805, NM(171), SITE(192904), t285806, uint32_t(5)); }); });
} }
(void)({ const Value t285809 = p_117154; ({ const Value t285810[] = {Value(0.0), Value(0.0), Value(0.09), TX(1833)}; invoke(t285809, NM(171), SITE(192905), t285810, uint32_t(4)); }); });
(void)({ const Value t285811 = p_117154; ({ const Value t285812[] = {Value(0.0), Value(0.0), Value(0.035), TX(12079)}; invoke(t285811, NM(171), SITE(192906), t285812, uint32_t(4)); }); });
return undefined;
}
// face6 178907
Value w21315(const Call& c) { Globals& G = *now_; (void)c;     Value p_117187 = c[0]; Value t_117188 = c[1]; Value f3_117189 = c[2]; Value d_117190 = c[3]; Value up6_117191 = c[4]; Value ear_117192 = c[5]; 
(void)({ const Value t285902 = p_117187; ({ const Value t285903[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_117192)}), listed({Value((-0.015)), Value(0.06)})}), f3_117189}; invoke(t285902, NM(124), SITE(192951), t285903, uint32_t(2)); }); });
(void)({ const Value t285904 = p_117187; ({ const Value t285905[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_117189}; invoke(t285904, NM(124), SITE(192952), t285905, uint32_t(2)); }); });
(void)({ const Value t285906 = p_117187; ({ const Value t285907[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_117189}; invoke(t285906, NM(472), SITE(192953), t285907, uint32_t(5)); }); });
(void)({ const Value t285908 = p_117187; ({ const Value t285909[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16884), Value(0.0)}; invoke(t285908, NM(472), SITE(192954), t285909, uint32_t(6)); }); });
(void)({ const Value t285910 = p_117187; ({ const Value t285911[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16890), Value(0.0)}; invoke(t285910, NM(124), SITE(192955), t285911, uint32_t(3)); }); });
for (Walk t285912(listed({Value((-0.03)), Value(0.03)})); t285912.next();) { Value a2_117193 = t285912.now();
if (truthy(({ const Value t285913 = up6_117191; !truthy(t285913) ? t285913 : Value((Jmod(num(t_117188), 4.7) > 0.14)); }))) { (void)({ const Value t285914 = p_117187; ({ const Value t285915[] = {a2_117193, Value(0.018), Value(0.011), Value(0.012), TX(16891), G.INK11_6103, Value(0.004)}; invoke(t285914, NM(472), SITE(192956), t285915, uint32_t(7)); }); });
 } else { (void)({ const Value t285916 = p_117187; ({ const Value t285917[] = {listed({listed({Value((num(a2_117193) - 0.012)), Value(0.017)}), listed({a2_117193, Value(0.013)}), listed({add(a2_117193, Value(0.012)), Value(0.017)})}), d_117190, Value(0.006)}; invoke(t285916, NM(117), SITE(192957), t285917, uint32_t(3)); }); });
 }
}
(void)({ const Value t285918 = p_117187; ({ const Value t285919[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_117190, Value(0.008)}; invoke(t285918, NM(117), SITE(192958), t285919, uint32_t(3)); }); });
return undefined;
}
// function 179748
Value w21441(const Call& c) { (void)c;     Value c2_117528 = c[0]; 
return Value((less(get(c2_117528, NM(633), SITE(193599)), Value(1.0), 3) && less(get(c2_117528, NM(633), SITE(193600)), Value(4.0), 0)));
}
// css 179796
Value w21478(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6178;
}
// function 180464
Value w21550(const Call& c) { (void)c;   const Value p_117696 = c.fn->held_()[0];  const Value t287231 = listOf(c[0]); Value a2_117697 = element(t287231, 0.0); Value c2_117698 = element(t287231, 1.0); Value q2_117699 = element(t287231, 2.0); Value n3_117700 = c[1]; 
(void)({ const Value t287232 = p_117696; ({ const Value t287233[] = {a2_117697, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287232, NM(61), SITE(193976), t287233, uint32_t(7)); }); });
(void)({ const Value t287234 = p_117696; ({ const Value t287235[] = {a2_117697, Value(0.225), Value(0.18), Value(0.09), c2_117698, Value(0.0)}; invoke(t287234, NM(61), SITE(193977), t287235, uint32_t(6)); }); });
(void)({ const Value t287236 = p_117696; ({ const Value t287237[] = {q2_117699, add(a2_117697, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_117700, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287236, NM(174), SITE(193978), t287237, uint32_t(5)); }); });
return undefined;
}
// function 181608
Value w21707(const Call& c) { (void)c;   const Value u_118077 = c.fn->held_()[0];  Value p_118078 = c[0]; 
return ({ const Value t288424 = p_118078; ({ const Value t288425[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17189), Value((0.5 * std::sin((num(u_118077) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t288424, NM(171), SITE(194771), t288425, uint32_t(5)); }); });
}
// function 181810
Value w21738(const Call& c) { (void)c;     Value q3_118207 = c[0]; 
return Value(less(element(q3_118207, 0.0), Value(0.3), 1));
}
// where 183337
Value f21839(Value t_118456, double hole5_118453, Value a2_118452) { Globals& G = *now_; 
return ({ const Value t289125[] = {Value(hole5_118453), a2_118452, (less(t_118456, Value(4.0), 0) ? ({ const Value t289126[] = {Value((num(t_118456) / 4.0))}; call(G.clamp55_6323, undefined, t289126, uint32_t(1)); }) : Value((less(t_118456, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t289127[] = {Value(((num(t_118456) - 7.0) / 5.0))}; call(G.clamp55_6323, undefined, t289127, uint32_t(1)); }))))))}; call(G.mix27_6324, undefined, t289125, uint32_t(3)); });
}
// view 183338
Value w21840(const Call& c) { (void)c;   const Value P15_118451 = c.fn->held_()[0]; const double hole5_118453 = num(c.fn->held_()[1]); const Value a2_118452 = c.fn->held_()[2];  Value t_118457 = c[0]; 
return (less(t_118457, Value(1.5), 0) ? listed({Value((num(({ Value t289128 = get(P15_118451, NM(12), SITE(195191)); add(t289128, get(P15_118451, NM(526), SITE(195192))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_118457, Value(8.6), 0) ? listed({Value((num(f21839(t_118457, hole5_118453, a2_118452)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t289129 = get(P15_118451, NM(12), SITE(195193)); add(t289129, get(P15_118451, NM(526), SITE(195194))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 183559
Value w21910(const Call& c) { (void)c;   const Value f3_118649 = c.fn->held_()[0];  Value p2_118652 = c[0]; 
return ({ const Value t289622 = p2_118652; ({ const Value t289623[] = {Value(0.0), Value(0.0), Value(function(w21911, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_118649)) * 5.0)))}; invoke(t289622, NM(638), SITE(195589), t289623, uint32_t(4)); }); });
}
// at 183664
Value w21938(const Call& c) { (void)c;   const Value w_118737 = c.fn->held_()[0]; const double b_118734 = num(c.fn->held_()[1]); const double UP3_118735 = num(c.fn->held_()[2]); const Value t3_118738 = c.fn->held_()[3]; const double DOWN4_118739 = num(c.fn->held_()[4]);  Value t_118742 = c[0]; 
return made(SHAPE(3010), {({ const Value t289861 = w_118737; ({ const Value t289862[] = {t_118742}; invoke(t289861, NM(81), SITE(195779), t289862, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21937(t_118742, b_118734, UP3_118735, t3_118738, DOWN4_118739))}), Value(f21937(t_118742, b_118734, UP3_118735, t3_118738, DOWN4_118739))});
}
// state 184768
Value w22096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_119129 = ({ const Value t291302 = ({ Value t291299; t291299 = ({ const Value t291300 = get(self, NM(2428), SITE(197191)); const Value t291301 = get(t291300, NM(219), SITE(197192)); if (t291301.none()) goto L291298; call(t291301, t291300, nullptr, uint32_t(0)); }); L291298: t291299; }); truthy(t291302) ? t291302 : construct(global(NM(745), SITE(197193)), nullptr, uint32_t(0)); }); Value q2_119130 = get(self, NM(779), SITE(197194)); Value v_119131 = get(self, NM(296), SITE(197195)); Value w_119132 = get(self, NM(337), SITE(197196)); Value r4_119133 = get(v_119131, NM(1563), SITE(197197)); Value t_119134 = get(self, NM(174), SITE(197198)); Value touch3_119135 = Value(function(w22097, "touch3", 1, {t_119134, self}, 2)); Value s2_119136 = ({ Obj* t291303 = object(8); t291303->put(NM(174), t_119134); t291303->put(NM(2458), d_119129); t291303->put(NM(633), ({ Value t291306 = ({ const Value t291304 = d_119129; invoke(t291304, NM(1389), SITE(197199), nullptr, uint32_t(0)); }); add(t291306, Value((num(({ const Value t291305 = d_119129; invoke(t291305, NM(1390), SITE(197200), nullptr, uint32_t(0)); })) / 60.0))); })); t291303->put(NM(729), ({ const Value t291307[] = {({ const Value t291308 = get(q2_119130, NM(1463), SITE(197201)); truthy(t291308) ? t291308 : Value(1.0); }), get(q2_119130, NM(2136), SITE(197202))}; call(G.wetOf_6336, undefined, t291307, uint32_t(2)); })); t291303->put(NM(1468), ({ const Value t291309[] = {get(q2_119130, NM(2136), SITE(197203))}; call(G.season4_6335, undefined, t291309, uint32_t(1)); })); t291303->put(NM(126), get(v_119131, NM(126), SITE(197204))); t291303->put(NM(2411), get(v_119131, NM(2411), SITE(197205))); copyInto(t291303, w_119132); Value{t291303}; });
if (truthy(({ Value t291310 = G.PLACE5_6283; element(t291310, get(self, NM(647), SITE(197206))); }))) {
(void)({ const Value t291311 = global(NM(50), SITE(197207)); ({ const Value t291312[] = {s2_119136, ({ Value t291314; t291314 = ({ const Value t291316 = ({ Value t291315 = G.PLACE5_6283; element(t291315, get(self, NM(647), SITE(197208))); }); const Value t291317 = get(t291316, NM(754), SITE(197209)); if (t291317.none()) goto L291313; ({ const Value t291318[] = {self, s2_119136, r4_119133, touch3_119135, Value(function(w22098, "", 1, {self}, 2))}; call(t291317, t291316, t291318, uint32_t(5)); }); }); L291313: t291314; })}; invoke(t291311, NM(55), SITE(197210), t291312, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(647), SITE(197211)), TX(3159))) {
(void)({ const Value t291319 = global(NM(50), SITE(197212)); ({ const Value t291320[] = {s2_119136, made(SHAPE(3032), {({ const Value t291321[] = {get(q2_119130, NM(532), SITE(197213))}; call(G.fires_2448, undefined, t291321, uint32_t(1)); }), Value(equal(r4_119133, TX(4100))), (equal(r4_119133, TX(17315)) ? TX(1112) : null), Value(equal(r4_119133, TX(2182))), (equal(r4_119133, TX(17316)) ? get(q2_119130, NM(2413), SITE(197214)) : null), (equal(r4_119133, TX(17318)) ? TX(17317) : get(w_119132, NM(488), SITE(197215))), (equal(r4_119133, TX(17319)) ? ({ Obj* t291322 = object(2); copyInto(t291322, get(q2_119130, NM(177), SITE(197216))); t291322->put(NM(174), Value(14.0)); Value{t291322}; }) : null), ({ Obj* t291323 = object(4); t291323->put(NM(60), get(q2_119130, NM(532), SITE(197217))); t291323->put(NM(3174), get(q2_119130, NM(1232), SITE(197218))); t291323->put(NM(129), Value((equal(get(q2_119130, NM(532), SITE(197219)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t291323, (truthy(({ const bool t291324 = equal(r4_119133, TX(17320)); !t291324 ? Value(t291324) : get(q2_119130, NM(1294), SITE(197221)); })) ? made(SHAPE(3033), {get(q2_119130, NM(1294), SITE(197220))}) : Value(0.0))); Value{t291323}; }), Value(equal(r4_119133, TX(17321))), Value(equal(r4_119133, TX(17321))), Value(equal(r4_119133, TX(17322))), Value((less(({ const Value t291325[] = {TX(4107)}; call(touch3_119135, undefined, t291325, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t291326[] = {TX(4107)}; call(touch3_119135, undefined, t291326, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t291327[] = {TX(4107)}; call(touch3_119135, undefined, t291327, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t291328[] = {TX(4103)}; call(touch3_119135, undefined, t291328, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t291332 = ({ Value t291330; t291330 = ({ const Value t291331 = get(get(self, NM(1447), SITE(197222)), NM(2553), SITE(197223)); if (t291331.none()) goto L291329; get(t291331, NM(126), SITE(197224)); }); L291329: t291330; }); truthy(t291332) ? t291332 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t291337 = ({ Value t291335; t291335 = ({ const Value t291336 = get(get(self, NM(1447), SITE(197225)), NM(4450), SITE(197226)); if (t291336.none()) goto L291334; get(t291336, NM(126), SITE(197227)); }); L291334: t291335; }); truthy(t291337) ? t291337 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t291333[] = {TX(17323)}; call(touch3_119135, undefined, t291333, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_119134) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t291341 = ({ Value t291339; t291339 = ({ const Value t291340 = get(get(self, NM(1447), SITE(197228)), NM(4451), SITE(197229)); if (t291340.none()) goto L291338; get(t291340, NM(126), SITE(197230)); }); L291338: t291339; }); truthy(t291341) ? t291341 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t291342[] = {TX(17312)}; call(touch3_119135, undefined, t291342, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t291346 = ({ Value t291344; t291344 = ({ const Value t291345 = get(get(self, NM(1447), SITE(197231)), NM(1672), SITE(197232)); if (t291345.none()) goto L291343; get(t291345, NM(126), SITE(197233)); }); L291343: t291344; }); truthy(t291346) ? t291346 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t291347[] = {TX(4090)}; call(touch3_119135, undefined, t291347, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2268), SITE(197234)), (({ Value t291353 = ({ Value t291350; t291350 = ({ const Value t291351 = get(get(self, NM(2855), SITE(197242)), NM(159), SITE(197243)); if (t291351.none()) goto L291349; get(t291351, NM(1463), SITE(197244)); }); L291349: t291350; }); equal(t291353, ({ const Value t291352 = get(q2_119130, NM(1463), SITE(197245)); truthy(t291352) ? t291352 : Value(0.0); })); }) ? get(({ const Value t291348[] = {get(get(get(self, NM(2855), SITE(197235)), NM(159), SITE(197236)), NM(532), SITE(197237)), get(get(get(self, NM(2855), SITE(197238)), NM(159), SITE(197239)), NM(1232), SITE(197240))}; call(G.paintOf_378, undefined, t291348, uint32_t(2)); }), NM(186), SITE(197241)) : null)})}; invoke(t291319, NM(55), SITE(197246), t291320, uint32_t(2)); }); });
} else {
(void)({ const Value t291354 = global(NM(50), SITE(197247)); ({ const Value t291355[] = {s2_119136, made(SHAPE(3034), {(equal(r4_119133, TX(17324)) ? get(q2_119130, NM(1294), SITE(197248)) : null), Value((equal(r4_119133, TX(17325)) ? 1.0 : 0.0)), (equal(r4_119133, TX(17326)) ? Value(1.0) : get(w_119132, NM(1983), SITE(197249))), Value(equal(r4_119133, TX(4093))), Value(equal(r4_119133, TX(1265))), Value(equal(r4_119133, TX(11731))), Value(equal(r4_119133, TX(17327))), Value(equal(r4_119133, TX(17328))), Value(equal(r4_119133, TX(17327))), Value(equal(r4_119133, TX(17328))), Value(!truthy(double(i32(num(({ const Value t291359 = ({ Value t291357; t291357 = ({ const Value t291358 = get(get(self, NM(1447), SITE(197250)), NM(2553), SITE(197251)); if (t291358.none()) goto L291356; get(t291358, NM(126), SITE(197252)); }); L291356: t291357; }); truthy(t291359) ? t291359 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t291360[] = {TX(1370)}; call(touch3_119135, undefined, t291360, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t291362; t291362 = ({ const Value t291363 = get(self, NM(3394), SITE(197253)); if (t291363.none()) goto L291361; ({ const Value t291364[] = {Value(function(w22099, "", 1, {}, 2))}; invoke(t291363, NM(73), SITE(197254), t291364, uint32_t(1)); }); }); L291361: t291362; })) ? 0.06 : 0.0))})}; invoke(t291354, NM(55), SITE(197255), t291355, uint32_t(2)); }); });
}
}
return s2_119136;
}
// draw 184778
Value w22100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_119141 = ({ Value t291370; t291370 = ({ const Value t291371 = get(self, NM(103), SITE(197261)); if (t291371.none()) goto L291369; invoke(t291371, NM(1293), SITE(197262), nullptr, uint32_t(0)); }); L291369: t291370; });
if ((!truthy(x_119141) || !truthy(get(self, NM(647), SITE(197263))))) {
return undefined;
}
(void)({ const Value t291372 = self; ({ const Value t291373[] = {x_119141, get(get(self, NM(103), SITE(197264)), NM(4), SITE(197265)), get(get(self, NM(103), SITE(197266)), NM(140), SITE(197267)), get(get(self, NM(103), SITE(197268)), NM(473), SITE(197269))}; invoke(t291372, NM(193), SITE(197270), t291373, uint32_t(4)); }); });
return undefined;
}
// function 185094
Value w22159(const Call& c) { (void)c;   const Value app_119333 = c.fn->held_()[0];   
return ({ Value t291968; t291968 = ({ const Value t291969 = app_119333; const Value t291970 = get(t291969, NM(2349), SITE(197828)); if (t291970.none()) goto L291967; call(t291970, t291969, nullptr, uint32_t(0)); }); L291967: t291968; });
}
// frame 185861
Value w22286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t292694 = listOf(c[0]); Value m3_119660 = element(t292694, 0.0); Value y_119661 = element(t292694, 1.0); Value z_119662 = element(t292694, 2.0); 
Value V5_119663 = get(self, NM(806), SITE(198478)); Value X_119664 = ({ const Value t292695 = V5_119663; ({ const Value t292696[] = {m3_119660}; invoke(t292695, NM(481), SITE(198479), t292696, uint32_t(1)); }); }); double Y_119665 = ({ Value t292697 = get(V5_119663, NM(8), SITE(198480)); (num(t292697) - (num(y_119661) * num(get(V5_119663, NM(152), SITE(198481))))); });
(void)(z_119662 = Value(({ Value t292699 = z_119662; Jmin(num(t292699), (({ Value t292698 = get(V5_119663, NM(4), SITE(198482)); (num(t292698) / num(get(V5_119663, NM(152), SITE(198483)))); }) / 0.7)); })));
return made(SHAPE(3019), {z_119662, ({ const Value t292700[] = {X_119664, Value(({ double t292701 = (num(get(V5_119663, NM(4), SITE(198484))) / 2.0); (t292701 / num(z_119662)); })), Value(({ Value t292703 = get(V5_119663, NM(4), SITE(198485)); (num(t292703) - ({ double t292702 = (num(get(V5_119663, NM(4), SITE(198486))) / 2.0); (t292702 / num(z_119662)); })); }))}; call(G.clamp59_6430, undefined, t292700, uint32_t(3)); }), ({ const Value t292704[] = {Value(Y_119665), Value(({ double t292705 = (num(get(V5_119663, NM(140), SITE(198487))) / 2.0); (t292705 / num(z_119662)); })), Value(({ Value t292707 = get(V5_119663, NM(140), SITE(198488)); (num(t292707) - ({ double t292706 = (num(get(V5_119663, NM(140), SITE(198489))) / 2.0); (t292706 / num(z_119662)); })); }))}; call(G.clamp59_6430, undefined, t292704, uint32_t(3)); })});
}
// function 185992
Value w22311(const Call& c) { (void)c;   Box* s2_119701 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119701->v = Value(Jmod((num(s2_119701->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// tractor 186048
Value w22326(const Call& c) { Globals& G = *now_; (void)c;     Value p_119773 = c[0]; Value t292982 = c[1]; if (t292982.undef()) t292982 = Value(object()); Value o_119774 = t292982; 
Value red_119775 = ({ const Value t292983 = get(o_119774, NM(24), SITE(198689)); truthy(t292983) ? t292983 : TX(17439); }); Value cream_119776 = TX(17440);
(void)({ const Value t292984 = p_119773; ({ const Value t292985[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t292984, NM(124), SITE(198690), t292985, uint32_t(2)); }); });
(void)({ const Value t292986 = p_119773; ({ const Value t292987[] = {TX(17441), red_119775}; invoke(t292986, NM(473), SITE(198691), t292987, uint32_t(2)); }); });
(void)({ const Value t292988 = p_119773; ({ const Value t292989[] = {TX(17442), TX(4834)}; invoke(t292988, NM(473), SITE(198692), t292989, uint32_t(2)); }); });
for (Walk t292990(listed({Value(0.86), Value(0.97), Value(1.08)})); t292990.next();) { Value y_119783 = t292990.now();
(void)({ const Value t292991 = p_119773; ({ const Value t292992[] = {listed({listed({Value(1.1), y_119783}), listed({Value(2.05), y_119783})}), TX(17443), Value(0.03)}; invoke(t292991, NM(117), SITE(198693), t292992, uint32_t(3)); }); });
}
(void)({ const Value t292993 = p_119773; ({ const Value t292994[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t292993, NM(496), SITE(198694), t292994, uint32_t(3)); }); });
(void)({ const Value t292995 = p_119773; ({ const Value t292996[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4834), Value(0.04)}; invoke(t292995, NM(496), SITE(198695), t292996, uint32_t(3)); }); });
(void)({ const Value t292997 = p_119773; ({ const Value t292998[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6438, Value(0.05)}; invoke(t292997, NM(117), SITE(198696), t292998, uint32_t(3)); }); });
(void)({ const Value t292999 = p_119773; ({ const Value t293000[] = {TX(17444), TX(4834)}; invoke(t292999, NM(473), SITE(198697), t293000, uint32_t(2)); }); });
(void)({ const Value t293001 = p_119773; ({ const Value t293002[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4834), Value(0.06)}; invoke(t293001, NM(117), SITE(198698), t293002, uint32_t(3)); }); });
(void)f22327(0.0, 0.72, 16.0, p_119773, cream_119776, red_119775, o_119774);
(void)f22327(2.05, 0.4, 12.0, p_119773, cream_119776, red_119775, o_119774);
(void)({ const Value t293003 = p_119773; ({ const Value t293004[] = {TX(17445), red_119775}; invoke(t293003, NM(473), SITE(198699), t293004, uint32_t(2)); }); });
(void)({ const Value t293005 = p_119773; ({ const Value t293006[] = {Value(2.5), Value(1.2), Value(0.09), TX(17446)}; invoke(t293005, NM(171), SITE(198700), t293006, uint32_t(4)); }); });
return undefined;
}
// X 186309
Value w22352(const Call& c) { (void)c;   const double K2_119925 = num(c.fn->held_()[0]);  Value m3_119926 = c[0]; 
return Value((num(m3_119926) * K2_119925));
}
// out10 186359
Value f22356(Value b_119953, double n3_119954, double big4_119955, Value col_119956, double al_119957, Value life_119958, Value t_119936, Value ex_119940, Value p_119933) { Globals& G = *now_; 
double a2_119959 = (num(t_119936) - num(b_119953));
if (((a2_119959 <= 0.0) || less(Value(a2_119959), life_119958, 1))) {
return undefined;
}
double q2_119960 = (a2_119959 / num(life_119958)); double s2_119961 = (1.0 - std::exp(((-a2_119959) * 1.9))); double X_119962 = (({ double t293430 = (num(get(ex_119940, NM(7), SITE(198883))) - 0.05); (t293430 - (((big4_119955 * 1.15) * s2_119961) * (0.7 + (0.5 * num(({ const Value t293429[] = {Value(9.0), Value(n3_119954)}; call(G.hash_268, undefined, t293429, uint32_t(2)); })))))); }) - (0.1 * a2_119959)); Value Y_119963 = add(({ Value t293432 = get(ex_119940, NM(8), SITE(198884)); add(t293432, Value(((0.16 + (0.3 * num(({ const Value t293431[] = {Value(8.0), Value(n3_119954)}; call(G.hash_268, undefined, t293431, uint32_t(2)); })))) * a2_119959))); }), Value((0.05 * std::sin(((a2_119959 * 2.0) + n3_119954))))); double g_119964 = f22355(X_119962, Y_119963);
(void)({ const Value t293433[] = {p_119933, Value(X_119962), Value(Jmax(num(Y_119963), 0.05)), Value(((0.05 + ((big4_119955 * 0.5) * std::sqrt(q2_119960))) * (0.7 + (0.5 * num(({ const Value t293434[] = {Value(7.0), Value(n3_119954)}; call(G.hash_268, undefined, t293434, uint32_t(2)); })))))), ({ const Value t293435 = col_119956; ({ const Value t293436[] = {Value(function(w22357, "", 1, {Value(g_119964)}, 2))}; invoke(t293435, NM(16), SITE(198885), t293436, uint32_t(1)); }); }), Value(((al_119957 * Jmin(1.0, (a2_119959 * 9.0))) * Jpow((1.0 - q2_119960), 1.1))), Value(n3_119954)}; call(G.smoke4_6452, undefined, t293433, uint32_t(7)); });
return undefined;
}
// function 186507
Value w22387(const Call& c) { Globals& G = *now_; (void)c;   const double g_120073 = num(c.fn->held_()[0]); const Value q2_120070 = c.fn->held_()[1];  Value p2_120074 = c[0]; 
(void)({ const Value t293690 = p2_120074; ({ const Value t293691[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_120073)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_120073)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_120073)) | i32(0.0))), TX(22)}), G.INK17_6438, Value(0.012)}; invoke(t293690, NM(124), SITE(199041), t293691, uint32_t(4)); }); });
(void)({ const Value t293692 = p2_120074; ({ const Value t293693[] = {get(q2_120070, NM(718), SITE(199042)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_120073)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_120073)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_120073)) | i32(0.0))), TX(22)})}; invoke(t293692, NM(174), SITE(199043), t293693, uint32_t(5)); }); });
return undefined;
}
// function 187891
Value w22556(const Call& c) { Globals& G = *now_; (void)c;   const Value skin4_120789 = c.fn->held_()[0]; const bool oil3_120790 = truthy(c.fn->held_()[1]); const Value cloth4_120787 = c.fn->held_()[2]; const Value cuff2_120788 = c.fn->held_()[3]; const Value a2_120786 = c.fn->held_()[4];  Value p2_120791 = c[0]; 
(void)({ const Value t295620 = p2_120791; ({ const Value t295621[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin4_120789, Value(0.017)}; invoke(t295620, NM(496), SITE(200662), t295621, uint32_t(3)); }); });
(void)({ const Value t295622 = p2_120791; ({ const Value t295623[] = {TX(17750), skin4_120789, G.INK19_6520, Value(0.0018)}; invoke(t295622, NM(473), SITE(200663), t295623, uint32_t(4)); }); });
(void)({ const Value t295624 = p2_120791; ({ const Value t295625[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin4_120789, Value(0.0185)}; invoke(t295624, NM(496), SITE(200664), t295625, uint32_t(3)); }); });
(void)({ const Value t295626 = p2_120791; ({ const Value t295627[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin4_120789, Value(0.017)}; invoke(t295626, NM(117), SITE(200665), t295627, uint32_t(3)); }); });
(void)({ const Value t295628 = p2_120791; ({ const Value t295629[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17751), Value(0.0014)}; invoke(t295628, NM(117), SITE(200666), t295629, uint32_t(3)); }); });
(void)({ const Value t295630 = p2_120791; ({ const Value t295631[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin4_120789, Value(0.0185)}; invoke(t295630, NM(496), SITE(200667), t295631, uint32_t(3)); }); });
(void)({ const Value t295632 = p2_120791; ({ const Value t295633[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin4_120789, Value(0.017)}; invoke(t295632, NM(117), SITE(200668), t295633, uint32_t(3)); }); });
(void)({ const Value t295634 = p2_120791; ({ const Value t295635[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17415), Value(0.0)}; invoke(t295634, NM(472), SITE(200669), t295635, uint32_t(6)); }); });
if (oil3_120790) {
{
(void)({ const Value t295636 = p2_120791; ({ const Value t295637[] = {Value(0.09), Value(0.006), Value(0.006), TX(17752), Value(0.0)}; invoke(t295636, NM(171), SITE(200670), t295637, uint32_t(5)); }); });
(void)({ const Value t295638 = p2_120791; ({ const Value t295639[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17752), Value(0.0)}; invoke(t295638, NM(171), SITE(200671), t295639, uint32_t(5)); }); });
}
}
(void)({ const Value t295640 = p2_120791; ({ const Value t295641[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t295642 = p2_120791; ({ const Value t295643[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(4079)}), listed({Value(1.0), TX(308)})}; invoke(t295642, NM(127), SITE(200672), t295643, uint32_t(6)); }); }), Value(0.0)}; invoke(t295640, NM(124), SITE(200673), t295641, uint32_t(3)); }); });
(void)({ const Value t295644 = p2_120791; ({ const Value t295645[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_120787, G.INK19_6520, Value(0.002)}; invoke(t295644, NM(124), SITE(200674), t295645, uint32_t(4)); }); });
(void)({ const Value t295646 = p2_120791; ({ const Value t295647[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17753), Value(0.0)}; invoke(t295646, NM(124), SITE(200675), t295647, uint32_t(3)); }); });
for (Walk t295648(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t295648.next();) { const Value t295649 = listOf(t295648.now()); Value u_120792 = element(t295649, 0.0); Value h4_120793 = element(t295649, 1.0);
(void)({ const Value t295650 = p2_120791; ({ const Value t295651[] = {listed({listed({u_120792, h4_120793}), listed({add(u_120792, Value(0.022)), Value((num(h4_120793) - 0.032))})}), TX(17754), Value(0.002)}; invoke(t295650, NM(117), SITE(200676), t295651, uint32_t(3)); }); });
}
(void)({ const Value t295652 = p2_120791; ({ const Value t295653[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_120788, G.INK19_6520, Value(0.005), Value(0.0018)}; invoke(t295652, NM(61), SITE(200677), t295653, uint32_t(8)); }); });
if (equal(get(a2_120786, NM(425), SITE(200678)), TX(3354))) {
(void)({ const Value t295654 = p2_120791; ({ const Value t295655[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17755), G.INK19_6520, Value(0.001)}; invoke(t295654, NM(171), SITE(200679), t295655, uint32_t(6)); }); });
}
if ((equal(get(a2_120786, NM(425), SITE(200680)), TX(3881)) || equal(cuff2_120788, TX(2716)))) {
(void)({ const Value t295656 = p2_120791; ({ const Value t295657[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17756), Value(0.0)}; invoke(t295656, NM(171), SITE(200681), t295657, uint32_t(5)); }); });
}
return undefined;
}
// function 188071
Value w22585(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120888 = num(c.fn->held_()[0]); const Value tip2_120887 = c.fn->held_()[1]; const double H7_120889 = num(c.fn->held_()[2]); const double r4_120890 = num(c.fn->held_()[3]); const Value q2_120880 = c.fn->held_()[4]; const Value arm3_120881 = c.fn->held_()[5];  Value p2_120893 = c[0]; 
return ({ const Value t295954 = p2_120893; ({ const Value t295955[] = {Value(((-W9_120888) * num(tip2_120887))), Value(0.0), Value(function(w22586, "", 1, {Value(W9_120888), Value(H7_120889), Value(r4_120890), q2_120880, tip2_120887, arm3_120881, self}, 2))}; invoke(t295954, NM(638), SITE(200889), t295955, uint32_t(3)); }); });
}
// function 188291
Value w22612(const Call& c) { (void)c;   const Value z_120979 = c.fn->held_()[0]; const Value top3_120984 = c.fn->held_()[1];  Value o2_120990 = c[0]; 
return Value(less(({ Value t296240 = ({ Value t296239 = element(z_120979, o2_120990); add(t296239, element(z_120979, add(o2_120990, Value(1.0)))); }); add(t296240, element(z_120979, add(o2_120990, Value(2.0)))); }), top3_120984, 3));
}
// function 188472
Value w22634(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_121118 = c.fn->held_()[0]; const Value lit8_121119 = c.fn->held_()[1];  Value p2_121120 = c[0]; 
if (!truthy(b_121118)) {
(void)({ const Value t296516 = p2_121120; ({ const Value t296517[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t296516, NM(239), SITE(201268), t296517, uint32_t(4)); }); });
}
(void)({ const Value t296518[] = {p2_121120, Value(0.215), made(SHAPE(346), {Value(toStr(get(get(self, NM(473), SITE(201269)), NM(3463), SITE(201270))))})}; call(G.trophy_6416, undefined, t296518, uint32_t(3)); });
if (less(lit8_121119, Value(0.02), 1)) {
(void)({ const Value t296519 = p2_121120; ({ const Value t296520[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_121119)))}; invoke(t296519, NM(470), SITE(201271), t296520, uint32_t(5)); }); });
}
return undefined;
}
// bar3 188640
Value w22657(const Call& c) { (void)c;     Value p_121250 = c[0]; Value w_121251 = c[1]; Value y02_121252 = c[2]; 
(void)({ const Value t296755 = p_121250; ({ const Value t296756[] = {Value((-0.1)), Value((num(y02_121252) - 0.1)), add(w_121251, Value(0.2)), Value(((0.99 - num(y02_121252)) + 0.06)), ({ const Value t296757 = p_121250; ({ const Value t296758[] = {Value(0.0), y02_121252, Value(0.0), Value(0.95), listed({Value(0.0), TX(17875)}), listed({Value(1.0), TX(17876)})}; invoke(t296757, NM(127), SITE(201358), t296758, uint32_t(6)); }); }), Value(0.0)}; invoke(t296755, NM(61), SITE(201359), t296756, uint32_t(6)); }); });
{ double a2_121253 = 0.5;
for (; less(Value(a2_121253), w_121251, 0); (void)(a2_121253 = (a2_121253 + 0.72))) {
(void)({ const Value t296760 = p_121250; ({ const Value t296761[] = {listed({listed({Value(a2_121253), y02_121252}), listed({Value(a2_121253), Value(0.93)})}), TX(17877), Value(0.012)}; invoke(t296760, NM(117), SITE(201360), t296761, uint32_t(3)); }); });
} }
(void)({ const Value t296762 = p_121250; ({ const Value t296763[] = {Value((-0.1)), Value(0.93), add(w_121251, Value(0.2)), Value(0.06), ({ const Value t296764 = p_121250; ({ const Value t296765[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17878)}), listed({Value(1.0), TX(17879)})}; invoke(t296764, NM(127), SITE(201361), t296765, uint32_t(6)); }); })}; invoke(t296762, NM(61), SITE(201362), t296763, uint32_t(5)); }); });
return undefined;
}
// over 189444
Value w22786(const Call& c) { (void)c;     Value p_121604 = c[0]; 
(void)({ const Value t297739 = p_121604; ({ const Value t297740[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t297739, NM(470), SITE(201758), t297740, uint32_t(5)); }); });
(void)({ const Value t297741 = p_121604; ({ const Value t297742[] = {Value(0.68), Value(1.04), Value(0.05), TX(18006), Value(0.0)}; invoke(t297741, NM(171), SITE(201759), t297742, uint32_t(5)); }); });
return undefined;
}
// function 189553
Value w22803(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121658 = c[0]; 
return ({ const Value t297907[] = {p3_121658, Value(object())}; call(G.gearbox_2450, undefined, t297907, uint32_t(2)); });
}
// function 189702
Value w22828(const Call& c) { (void)c;     Value p3_121725 = c[0]; 
(void)({ const Value t298124 = p3_121725; ({ const Value t298125[] = {TX(18064), TX(4666)}; invoke(t298124, NM(473), SITE(201885), t298125, uint32_t(2)); }); });
(void)({ const Value t298126 = p3_121725; ({ const Value t298127[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4667), Value(0.026)}; invoke(t298126, NM(117), SITE(201886), t298127, uint32_t(3)); }); });
return undefined;
}
// back 190466
Value w22925(const Call& c) { Globals& G = *now_; (void)c;     Value p_122078 = c[0]; Value w_122079 = c[1]; Value h4_122080 = c[2]; Value q2_122081 = c[3]; 
(void)({ const Value t298882[] = {p_122078, Value((-0.1)), add(w_122079, Value(0.2)), add(h4_122080, Value(0.2)), TX(18194)}; call(G.block7_6589, undefined, t298882, uint32_t(5)); });
for (Walk t298883(listed({Value(1.2), Value(3.4), Value(5.6)})); t298883.next();) { Value a2_122082 = t298883.now();
(void)({ const Value t298884 = p_122078; ({ const Value t298885[] = {a2_122082, Value(2.5), Value(1.2), Value(0.8), TX(18195), G.INK22_6622, Value(0.02)}; invoke(t298884, NM(61), SITE(202321), t298885, uint32_t(7)); }); });
}
(void)({ const Value t298886 = p_122078; ({ const Value t298887[] = {Value((-0.1)), Value((-2.0)), add(w_122079, Value(0.2)), Value(2.72), ({ const Value t298888 = p_122078; ({ const Value t298889[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18196)}), listed({Value(1.0), TX(18197)})}; invoke(t298888, NM(127), SITE(202322), t298889, uint32_t(6)); }); }), Value(0.0)}; invoke(t298886, NM(61), SITE(202323), t298887, uint32_t(6)); }); });
for (Walk t298890(G.UNDERSHEETS_6655); t298890.next();) { const Value t298891 = listOf(t298890.now()); Value i_122083 = element(t298891, 0.0); Value a2_122084 = element(t298891, 1.0); Value y_122085 = element(t298891, 2.0); Value s2_122086 = element(t298891, 3.0); Value al_122087 = element(t298891, 4.0);
(void)({ const Value t298892 = p_122078; ({ const Value t298893[] = {al_122087, Value(function(w22926, "", 0, {p_122078, a2_122084, y_122085, q2_122081, i_122083, s2_122086}, 2))}; invoke(t298892, NM(1200), SITE(202324), t298893, uint32_t(2)); }); });
}
(void)({ const Value t298894 = p_122078; ({ const Value t298895[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17858)}; invoke(t298894, NM(61), SITE(202325), t298895, uint32_t(5)); }); });
{ double i_122089 = 0.0;
for (; (i_122089 < 6.0); (i_122089 = (i_122089 + 1.0))) {
(void)({ const Value t298897 = p_122078; ({ const Value t298898[] = {Value((6.6 + (i_122089 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4833), Value(0.0)}; invoke(t298897, NM(61), SITE(202326), t298898, uint32_t(6)); }); });
} }
return undefined;
}
// tape 190682
Value w22963(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299180[] = {Value(1.7), Value(0.1), Value(function(w22964, "", 4, {}, 2)), made(SHAPE(3142), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18244), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6665, undefined, t299180, uint32_t(4)); });
}
// live 191591
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p_122579 = c[0]; Value t_122580 = c[1]; Value q3_122581 = c[2]; 
Value gone2_122582 = (equal(get(q3_122581, NM(1137), SITE(202990)), TX(2681)) ? ({ const Value t300375[] = {({ const Value t300376[] = {q3_122581, t_122580}; call(G.now4_6672, undefined, t300376, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6524, undefined, t300375, uint32_t(3)); }) : Value(0.0));
(void)({ double t300380 = (0.98 + (0.3 * num(gone2_122582))); Value t300381 = ({ const Value t300377[] = {q3_122581, Value(1.35)}; call(G.pit2_6670, undefined, t300377, uint32_t(2)); }); f6780(p_122579, TX(2652), t300380, t300381, 1.35, made(SHAPE(3188), {t_122580, (truthy(gone2_122582) ? TX(4998) : TX(1400)), Value((less(gone2_122582, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_122582) ? TX(3003) : TX(2)), Value((truthy(gone2_122582) ? 0.0 : (-0.6))), ({ const Value t300378 = q3_122581; ({ const Value t300379[] = {TX(2652), t_122580}; invoke(t300378, NM(2515), SITE(202991), t300379, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t300382[] = {p_122579, Value(1.7), get(q3_122581, NM(552), SITE(202992))}; call(G.link_6679, undefined, t300382, uint32_t(3)); });
(void)({ const Value t300383 = p_122579; ({ const Value t300384[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_122581, NM(552), SITE(202993))})}), TX(4471), Value(0.045)}; invoke(t300383, NM(496), SITE(202994), t300384, uint32_t(3)); }); });
(void)({ double t300385 = (num(get(q3_122581, NM(552), SITE(202995))) * 0.46); f6788(p_122579, TX(4985), Value(0.235), Value(t300385), Value(0.12), 1.1, get(G.CUFF_6675, NM(2311), SITE(202996))); });
return undefined;
}
// twohold 192154
Value w23236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122949 = c[0]; 
return ({ const Value t301310[] = {Value(2.1), Value(0.0), Value(function(w23237, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18377), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23239, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301310, uint32_t(4)); });
}
// function 192848
Value w23371(const Call& c) { (void)c;     Value q2_123340 = c[0]; 
return Value((!looseEqual(get(q2_123340, NM(507), SITE(204513)), null) && !truthy(get(q2_123340, NM(143), SITE(204514)))));
}
// function 192852
Value w23374(const Call& c) { (void)c;     Value b_123346 = c[0]; 
return (equal(b_123346, TX(1567)) ? TX(1567) : TX(3006));
}
// live 192978
Value w23386(const Call& c) { Globals& G = *now_; (void)c;     Value p_123434 = c[0]; Value t_123435 = c[1]; Value E2_123436 = c[2]; 
return ({ const Value t302632 = p_123434; ({ const Value t302633[] = {Value(1.5), Value(1.38), Value(function(w23387, "", 1, {}, 2)), Value((truthy(get(E2_123436, NM(48), SITE(204574))) ? ({ double t302636 = (0.5 * num(({ const Value t302634[] = {Value((num(t_123435) * 7.0))}; call(G.sin13_6708, undefined, t302634, uint32_t(1)); }))); (t302636 * num(({ const Value t302635[] = {Value((num(get(E2_123436, NM(101), SITE(204573))) - num(t_123435)))}; call(G.clamp66_6706, undefined, t302635, uint32_t(1)); }))); }) : 0.0))}; invoke(t302632, NM(638), SITE(204575), t302633, uint32_t(4)); }); });
}
// nevada 193073
Value w23397(const Call& c) { Globals& G = *now_; (void)c;     Value p_123488 = c[0]; 
(void)({ const Value t302780 = p_123488; ({ const Value t302781[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18789), G.INK23_6705, Value(0.008), Value(0.03)}; invoke(t302780, NM(61), SITE(204629), t302781, uint32_t(8)); }); });
(void)({ const Value t302782 = p_123488; ({ const Value t302783[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4133), G.INK23_6705, Value(0.006)}; invoke(t302782, NM(61), SITE(204630), t302783, uint32_t(7)); }); });
(void)({ const Value t302784 = p_123488; ({ const Value t302785[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4133), Value(0.016)}; invoke(t302784, NM(117), SITE(204631), t302785, uint32_t(3)); }); });
(void)({ const Value t302786 = p_123488; ({ const Value t302787[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4133), Value(0.016)}; invoke(t302786, NM(117), SITE(204632), t302787, uint32_t(3)); }); });
return undefined;
}
// back 193459
Value w23475(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123713 = c.fn->held_()[0];  Value p_123716 = c[0]; 
(void)({ const Value t303260[] = {p_123716, Value((-0.1)), W9_123713, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303260, uint32_t(5)); });
return undefined;
}
// function 193464
Value w23477(const Call& c) { Globals& G = *now_; (void)c;   const double g_123719 = num(c.fn->held_()[0]); const Value W9_123713 = c.fn->held_()[1]; const Value p_123717 = c.fn->held_()[2];  const Value t303270 = listOf(c[0]); Value i_123720 = element(t303270, 0.0); Value d_123721 = element(t303270, 1.0); Value coat3_123722 = element(t303270, 2.0); 
double a2_123723 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_123719 - num(d_123721))), 2.0)));
if (less(Value(a2_123723), add(W9_123713, Value(3.0)), 0)) {
(void)({ const Value t303271 = p_123717; ({ const Value t303272[] = {Value((-0.1)), Value((G.FAR16_6711 + 0.3)), add(W9_123713, Value(0.2)), Value(3.0), Value(function(w23478, "", 1, {Value(a2_123723), i_123720, coat3_123722}, 2))}; invoke(t303271, NM(121), SITE(204830), t303272, uint32_t(5)); }); });
}
return undefined;
}
// closed 193673
Value w23525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t303546 = self; ({ const Value t303547[] = {TX(3167)}; invoke(t303546, NM(4495), SITE(205044), t303547, uint32_t(1)); }); });
return undefined;
}
// function 194966
Value w23791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305691 = G.pa_6792; ({ const Value t305692[] = {Value(0.0), TX(638)}; invoke(t305691, NM(1182), SITE(207258), t305692, uint32_t(2)); }); });
}
// handDown 195604
Value w23846(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6825) {
return undefined;
}
(void)(G.handSelf_6912 = false);
(void)(G.handOff_6911 = G.handOn_6909);
if (!truthy(G.handOff_6911)) {
(void)({ const Value t306057[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t306057, uint32_t(1)); });
}
(void)({ const Value t306058[] = {Value(!truthy(G.handOn_6909))}; call(G.hand6_6913, undefined, t306058, uint32_t(1)); });
(void)(G.handAt_6910 = ({ const Value t306059 = global(NM(218), SITE(207650)); invoke(t306059, NM(219), SITE(207651), nullptr, uint32_t(0)); }));
(void)(G.pulled_6914 = !truthy(G.handOff_6911));
return undefined;
}
// cycWipe 195732
Value w23865(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306180 = (equal(get(G.S43_6810, NM(1230), SITE(207736)), TX(2387)) || !truthy(({ const Value t306179[] = {get(G.S43_6810, NM(532), SITE(207737))}; call(G.paneOf_983, undefined, t306179, uint32_t(1)); }))); t306180 ? Value(t306180) : get(get(G.S43_6810, NM(1146), SITE(207738)), NM(411), SITE(207739)); }))) {
return undefined;
}
Value s2_124429 = ({ const Value t306181 = G.wipers_6940; invoke(t306181, NM(113), SITE(207740), nullptr, uint32_t(0)); });
(void)({ const Value t306182[] = {Value(10.0)}; call(G.buzz_6849, undefined, t306182, uint32_t(1)); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6791, NM(219), SITE(207741)), NM(449), SITE(207742)), Value(0.0), 1)) {
return ({ const Value t306183[] = {TX(19269), TX(2), Value(1400.0)}; call(G.say4_8515, undefined, t306183, uint32_t(3)); });
}
(void)({ const Value t306184[] = {s2_124429, TX(19270)}; call(G.showEar_6998, undefined, t306184, uint32_t(2)); });
return undefined;
}
// power 195848
Value w23880(const Call& c) { Globals& G = *now_; (void)c;     Value v_124444 = c[0]; 
(void)({ const Value t306276 = G.host4_6791; ({ const Value t306277[] = {TX(2824), made(SHAPE(107), {v_124444})}; invoke(t306276, NM(2539), SITE(207834), t306277, uint32_t(2)); }); });
if (truthy(v_124444)) {
(void)({ const Value t306278[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306278, uint32_t(1)); });
}
return undefined;
}
// function 196558
Value w24052(const Call& c) { Globals& G = *now_; (void)c;     Value p_124665 = c[0]; Value i_124666 = c[1]; 
return ({ const Value t307227[] = {p_124665, i_124666, TX(13)}; call(G.padPart_7079, undefined, t307227, uint32_t(3)); });
}
// function 197830
Value w24282(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308446[] = {Value(true)}; call(G.horn2_6936, undefined, t308446, uint32_t(1)); });
}
// page 197972
Value w24314(const Call& c) { Globals& G = *now_; (void)c;     Value d_124929 = c[0]; 
if (truthy(G.hello_7031)) {
return ({ const Value t308600 = G.hello_7031; ({ const Value t308601[] = {d_124929}; invoke(t308600, NM(610), SITE(209761), t308601, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6810, NM(2558), SITE(209762)))) {
return undefined;
}
if (truthy(({ const Value t308603 = ({ const Value t308602 = G.sheet9_7036; !truthy(t308602) ? t308602 : Value(!equal(G.sheet9_7036, TX(3249))); }); !truthy(t308603) ? t308603 : Value(!equal(G.sheet9_7036, TX(3027))); }))) {
{
(void)(G.openK_7041 = TX(2));
Value k_124930 = ({ const Value t308604 = G.PAGES3_7039; ({ const Value t308605[] = {Value(function(w24315, "", 1, {}, 2))}; invoke(t308604, NM(16), SITE(209763), t308605, uint32_t(1)); }); });
(void)f6871(element(k_124930, ({ Value t308609 = ({ Value t308608 = add(({ const Value t308606 = k_124930; ({ const Value t308607[] = {G.sheet9_7036}; invoke(t308606, NM(229), SITE(209764), t308607, uint32_t(1)); }); }), d_124929); add(t308608, lengthOf(k_124930, SITE(209765))); }); Jmod(num(t308609), num(lengthOf(k_124930, SITE(209766)))); })), Value(true));
(void)({ const Value t308610[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308610, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_7036, TX(3249))) {
{
Value v_124932 = ({ const Value t308614 = ({ Arr* t308611 = array(1); spread(t308611, ({ const Value t308612 = global(NM(5), SITE(209767)); ({ const Value t308613[] = {TX(19783)}; invoke(t308612, NM(2590), SITE(209768), t308613, uint32_t(1)); }); })); Value{t308611}; }); ({ const Value t308615[] = {Value(function(w24316, "", 1, {}, 2))}; invoke(t308614, NM(16), SITE(209769), t308615, uint32_t(1)); }); }); Value at19_124933 = (equal(G.sheet9_7036, TX(3027)) ? TX(3356) : call(G.lit7_7164, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7128 = equal(G.sheet9_7036, TX(3027)));
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
Value to__124934 = element(v_124932, ({ Value t308619 = ({ Value t308618 = add(({ const Value t308616 = v_124932; ({ const Value t308617[] = {at19_124933}; invoke(t308616, NM(229), SITE(209770), t308617, uint32_t(1)); }); }), d_124929); add(t308618, lengthOf(v_124932, SITE(209771))); }); Jmod(num(t308619), num(lengthOf(v_124932, SITE(209772)))); }));
if ((({ Value t308620 = to__124934; equal(t308620, get(G.S43_6810, NM(545), SITE(209773))); }) && !truthy(get(G.tour_7129, NM(2540), SITE(209774))))) {
(void)(to__124934 = element(v_124932, ({ Value t308624 = ({ Value t308623 = add(({ const Value t308621 = v_124932; ({ const Value t308622[] = {to__124934}; invoke(t308621, NM(229), SITE(209775), t308622, uint32_t(1)); }); }), d_124929); add(t308623, lengthOf(v_124932, SITE(209776))); }); Jmod(num(t308624), num(lengthOf(v_124932, SITE(209777)))); })));
}
(void)({ const Value t308625[] = {to__124934}; call(G.toward2_7163, undefined, t308625, uint32_t(1)); });
(void)(G.tabbed_7128 = false);
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
// function 198936
Value w24349(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6810, NM(2558), SITE(210070)))) {
return undefined;
}
Value h4_125006 = get(global(NM(5), SITE(210071)), NM(1167), SITE(210072));
if (truthy(h4_125006)) {
{
(void)call(G.keepTank_6833, undefined, nullptr, uint32_t(0));
(void)({ const Value t308842[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308842, uint32_t(1)); });
(void)({ const Value t308843[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308843, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t308844[] = {G.keyT_6957}; call(global(NM(1335), SITE(210073)), undefined, t308844, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (truthy(({ const Value t308845 = G.cranking_6970; !truthy(t308845) ? t308845 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t308846[] = {Value(false)}; call(G.crank7_6971, undefined, t308846, uint32_t(1)); });
}
(void)({ const Value t308847[] = {Value(false)}; call(G.horn2_6936, undefined, t308847, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_125006)) {
(void)({ const Value t308848 = G.rum_7199; invoke(t308848, NM(757), SITE(210074), nullptr, uint32_t(0)); });
}
(void)({ const Value t308849 = G.host4_6791; ({ const Value t308850[] = {({ const Value t308852 = ({ const Value t308851 = h4_125006; truthy(t308851) ? t308851 : Value(!!truthy(G.hello_7031)); }); truthy(t308852) ? t308852 : get(G.halt_7001, NM(220), SITE(210075)); })}; invoke(t308849, NM(1577), SITE(210076), t308850, uint32_t(1)); }); });
if (truthy(({ const bool t308853 = !truthy(h4_125006); !t308853 ? Value(t308853) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// evening 199015
Value w24374(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_7047;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)f254, "carart.js:1380 edge8"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)f467, "waterface.js:8 at19"},
{(const void*)f533, "trains.js:11 r4"}, {(const void*)w533, "trains.js:11 r4"},
{(const void*)w665, "road.js:143 function"},
{(const void*)f740, "road.js:183 classOf2"},
{(const void*)w984, "figure.js:174 function"},
{(const void*)w1037, "figure.js:211 cane"},
{(const void*)f1137, "fauna.js:291 tail4"},
{(const void*)f1226, "stationkinds.js:138 face7"},
{(const void*)w1289, "restplace.js:24 function"},
{(const void*)w1320, "restplace.js:53 function"},
{(const void*)w1463, "stationlocal.js:125 function"},
{(const void*)g1501, "stationlocal.js:144 function"}, {(const void*)w1501, "stationlocal.js:144 function"},
{(const void*)w1505, "stationlocal.js:149 function"},
{(const void*)w1602, "stationwild.js:39 function"},
{(const void*)f1692, "stationrest.js:39 resting"},
{(const void*)g1701, "stationrest.js:49 function"}, {(const void*)w1701, "stationrest.js:49 function"},
{(const void*)g1703, "stationrest.js:50 function"}, {(const void*)w1703, "stationrest.js:50 function"},
{(const void*)w1722, "stationrest.js:58 function"},
{(const void*)w1811, "stationmoonrest.js:41 function"},
{(const void*)w1812, "stationmoonrest.js:41 function"},
{(const void*)g1816, "stationmoonrest.js:46 function"}, {(const void*)w1816, "stationmoonrest.js:46 function"},
{(const void*)g1843, "stationmoon.js:16 function"}, {(const void*)w1843, "stationmoon.js:16 function"},
{(const void*)w1927, "stationway.js:57 function"},
{(const void*)w2098, "roadcut.js:30 function"},
{(const void*)w2185, "roadpaint.js:69 function"},
{(const void*)f2235, "roadpaint.js:110 lit8"},
{(const void*)w2237, "roadpaint.js:111 function"},
{(const void*)f2242, "light.js:60 die2"},
{(const void*)w2256, "light.js:127 function"},
{(const void*)f2285, "roadview.js:254 R6"},
{(const void*)f2333, "roadview.js:409 glowOver"},
{(const void*)w2376, "roadview.js:489 function"},
{(const void*)w2427, "roadview.js:571 function"},
{(const void*)f2462, "roadview.js:635 put7"}, {(const void*)w2462, "roadview.js:635 put7"},
{(const void*)f2511, "roadview.js:749 outdoors"},
{(const void*)f2542, "roadview.js:809 shadow3"},
{(const void*)w2558, "roadview.js:832 function"},
{(const void*)f2569, "roadview.js:871 curb2"},
{(const void*)f2593, "roadview.js:194 PY"}, {(const void*)w2593, "roadview.js:194 PY"},
{(const void*)w2804, "nevadaview.js:116 function"},
{(const void*)w2851, "nevadaland.js:45 function"},
{(const void*)f2901, "nevadaland.js:133 podium"},
{(const void*)f2953, "nevadacity.js:125 corner2"},
{(const void*)f2980, "nevadacity.js:160 hid"}, {(const void*)w2980, "nevadacity.js:160 hid"},
{(const void*)w2987, "nevadacity.js:161 function"},
{(const void*)f2995, "africahouses.js:24 win3"},
{(const void*)f3023, "africaview.js:87 name"},
{(const void*)f3153, "asiaview.js:197 ok2"},
{(const void*)f3161, "asiaview.js:417 dress3"}, {(const void*)w3161, "asiaview.js:417 dress3"},
{(const void*)w3329, "floridaview.js:325 function"},
{(const void*)w3334, "floridaview.js:341 function"},
{(const void*)w3378, "floridaplaces.js:128 function"},
{(const void*)w3407, "moonlock.js:54 function"},
{(const void*)w3439, "mooncity.js:28 function"},
{(const void*)f3461, "mooncity.js:58 puffs2"},
{(const void*)f3709, "moonrest.js:30 canopy"}, {(const void*)w3709, "moonrest.js:30 canopy"},
{(const void*)f3723, "dreamview.js:33 e"},
{(const void*)w3738, "dreamview.js:58 r"},
{(const void*)f3807, "japankit.js:183 mist3"},
{(const void*)w3821, "japantokyo.js:51 function"},
{(const void*)f4006, "japanplaces.js:6 hut7"}, {(const void*)w4006, "japanplaces.js:6 hut7"},
{(const void*)f4395, "borewall.js:7 wall6"},
{(const void*)f4435, "fans.js:32 limb4"},
{(const void*)f4454, "sites.js:311 skin3"},
{(const void*)f4462, "sites.js:315 g"},
{(const void*)w4512, "mend.js:19 function"},
{(const void*)f4562, "stop.js:55 x"},
{(const void*)w4586, "form3.js:39 function"},
{(const void*)f4642, "form3.js:153 w"},
{(const void*)w4677, "form3.js:134 function"},
{(const void*)w4735, "houses.js:16 function"},
{(const void*)f4858, "meet.js:17 fr"},
{(const void*)f4873, "meet.js:92 lights2"}, {(const void*)w4873, "meet.js:92 lights2"},
{(const void*)w5195, "solid.js:98 function"},
{(const void*)w5233, "solid.js:141 function"},
{(const void*)w5252, "solid.js:151 sheet"},
{(const void*)f5264, "solid.js:160 lamps4"},
{(const void*)w5267, "solid.js:162 function"},
{(const void*)f5552, "builder.js:22 putBack"},
{(const void*)f5573, "builder.js:82 luck"},
{(const void*)w5654, "builder.js:59 function"},
{(const void*)w5762, "careerroad.js:70 function"},
{(const void*)f5873, "career.js:677 eventInfo"},
{(const void*)w5937, "career.js:846 function"},
{(const void*)w6107, "shopmarta.js:19 function"},
{(const void*)w6153, "shopunder.js:49 at"},
{(const void*)w6296, "shophome.js:56 function"},
{(const void*)w6302, "shophome.js:57 function"},
{(const void*)w6334, "shophome.js:72 function"},
{(const void*)w6376, "shopshed.js:130 function"},
{(const void*)w6507, "shopshed.js:280 function"},
{(const void*)f6534, "shoppaint.js:25 paint3"},
{(const void*)f6596, "shopacts.js:63 engineOut"}, {(const void*)w6596, "shopacts.js:63 engineOut"},
{(const void*)w6612, "shopacts.js:91 function"},
{(const void*)w6984, "draw.js:50 function"},
{(const void*)w7032, "draw.js:189 few"},
{(const void*)w7066, "draw.js:239 value"},
{(const void*)w7230, "dials2.js:171 function"},
{(const void*)w7254, "dials2.js:230 function"},
{(const void*)w7308, "dials2.js:365 function"},
{(const void*)w7476, "dials.js:212 live"},
{(const void*)w7500, "dials.js:288 up"},
{(const void*)w7832, "report.js:27 start"},
{(const void*)w7843, "report.js:42 function"},
{(const void*)w7962, "paint.js:6 function"},
{(const void*)w7966, "paint.js:79 draw"},
{(const void*)w7993, "loads.js:6 loadOf"},
{(const void*)w8004, "loads.js:22 function"},
{(const void*)w8086, "traffic.js:13 pan"},
{(const void*)w8120, "traffic.js:100 lid"},
{(const void*)w8139, "traffic.js:136 back"},
{(const void*)w8228, "traffic.js:293 lid"},
{(const void*)w8293, "traffic.js:426 nose"},
{(const void*)w8584, "bones.js:40 function"},
{(const void*)w8637, "carart.js:1318 num3"},
{(const void*)w8697, "carart.js:1502 function"},
{(const void*)f8722, "young.js:16 t"},
{(const void*)w8744, "young.js:170 bonnet"},
{(const void*)w8752, "young.js:261 bonnet"},
{(const void*)w8762, "young.js:368 bonnet"},
{(const void*)w8782, "young.js:539 draw"},
{(const void*)f8913, "street.js:485 dim15"},
{(const void*)w8924, "icons.js:4 hull2"},
{(const void*)w8933, "icons.js:15 mir"},
{(const void*)w8996, "icons.js:663 rear"},
{(const void*)w9116, "groupc.js:13 rgb5"},
{(const void*)w9141, "hoods.js:11 fold"},
{(const void*)w9317, "eight.js:93 door"},
{(const void*)w9446, "water.js:42 wide"},
{(const void*)w9548, "germanchurches.js:40 draw"},
{(const void*)w9716, "germanystation.js:40 function"},
{(const void*)w9745, "germanystation.js:96 function"},
{(const void*)w9824, "alpsview.js:96 dam"},
{(const void*)w9835, "alpsview.js:131 ibex"},
{(const void*)w9846, "alpsview.js:142 football"},
{(const void*)w9869, "alpsview.js:164 snowpoles"},
{(const void*)w9890, "germanysights.js:18 winding"},
{(const void*)w10041, "germanyland.js:164 r"},
{(const void*)w10104, "germanylittles.js:50 beergarden"},
{(const void*)w10114, "germanylittles.js:67 function"},
{(const void*)w10126, "germanylittles.js:91 carriage"},
{(const void*)w10147, "germanylittles.js:120 borderstone"},
{(const void*)w10229, "roadside.js:55 function"},
{(const void*)w10369, "meadow.js:8 lushOf"},
{(const void*)w10423, "roadcars.js:18 function"},
{(const void*)w10464, "roadhorn.js:43 mind"},
{(const void*)w10465, "roadhorn.js:49 see"},
{(const void*)w10482, "roaddrivers.js:80 constructor"},
{(const void*)w10498, "roadfast.js:27 send"},
{(const void*)w10550, "roadyard.js:51 inLane"},
{(const void*)f10592, "roadclose.js:58 calm2"}, {(const void*)w10592, "roadclose.js:58 calm2"},
{(const void*)w10650, "roadroom.js:49 headon"},
{(const void*)w10654, "roadroom.js:55 dirt"},
{(const void*)w10678, "roadhand.js:36 lane0"},
{(const void*)w10701, "roadhand.js:80 beside"},
{(const void*)w10705, "roadhand.js:98 function"},
{(const void*)w10712, "roadhand.js:115 nerve"},
{(const void*)w10737, "roadround.js:12 last"},
{(const void*)w10779, "traffic.js:19 function"},
{(const void*)w10825, "traffic.js:111 function"},
{(const void*)w10844, "traffic.js:162 brim"},
{(const void*)w10876, "roadage.js:47 sanded"},
{(const void*)w10894, "roadage.js:59 function"},
{(const void*)w11009, "figure.js:29 sneeze"},
{(const void*)w11026, "figure.js:47 doze"},
{(const void*)w11107, "figure.js:129 overone"},
{(const void*)w11147, "wildkin.js:9 function"},
{(const void*)g11434, "stationplays.js:91 function"}, {(const void*)w11434, "stationplays.js:91 function"},
{(const void*)g11443, "stationplays.js:97 function"}, {(const void*)w11443, "stationplays.js:97 function"},
{(const void*)g11491, "stationplays.js:124 function"}, {(const void*)w11491, "stationplays.js:124 function"},
{(const void*)w11504, "stationmoon.js:6 moonFits"},
{(const void*)w11548, "stationlife.js:88 function"},
{(const void*)w11568, "stationlife.js:106 front"},
{(const void*)f11790, "roadherd.js:22 h4"},
{(const void*)w11837, "shopthings.js:1 can"},
{(const void*)w11884, "cloudpaint.js:10 function"},
{(const void*)w11920, "cloudpaint.js:161 hook"},
{(const void*)w11929, "cloudpaint.js:176 function"},
{(const void*)w11948, "leaf.js:5 now2"},
{(const void*)w11963, "clouds.js:102 buildOf"},
{(const void*)f12094, "wild.js:83 put7"},
{(const void*)w12100, "wild.js:92 function"},
{(const void*)w12213, "shopthings.js:26 function"},
{(const void*)w12252, "shopthings.js:95 compressor"},
{(const void*)w12275, "shopthings.js:117 plate4"},
{(const void*)w12325, "shopwrecks.js:67 function"},
{(const void*)w12348, "shopwrecks.js:101 function"},
{(const void*)w12368, "outside.js:14 doomed"},
{(const void*)w12415, "roaddust.js:79 cloud"},
{(const void*)w12438, "roadpaint.js:54 soilWet"},
{(const void*)w12632, "alpssights.js:105 sailboats"},
{(const void*)w12696, "alpsland.js:12 function"},
{(const void*)w12706, "alpsland.js:23 function"},
{(const void*)w12792, "alpslittles.js:38 function"},
{(const void*)w12822, "alps.js:4 warm7"},
{(const void*)w12921, "nevadaview.js:175 oldstation"},
{(const void*)w13016, "nevadaview.js:347 function"},
{(const void*)w13223, "nevadasights.js:81 megachurch"},
{(const void*)w13232, "nevadasights.js:90 function"},
{(const void*)w13257, "nevadasights.js:123 hangars"},
{(const void*)w13276, "nevadasights.js:141 hillletter"},
{(const void*)w13291, "nevadasights.js:157 function"},
{(const void*)w13383, "nevadalittles.js:107 swimmers"},
{(const void*)w13485, "nevadacity.js:64 lightvault"},
{(const void*)f13508, "nevadacity.js:110 h4"},
{(const void*)w13522, "nevada.js:4 dryDay"},
{(const void*)w13633, "africalittles.js:33 each"},
{(const void*)w13702, "africalittles.js:81 handcart"},
{(const void*)w13760, "africaview.js:41 gate"},
{(const void*)w13792, "africaview.js:69 function"},
{(const void*)w13890, "africamarket.js:35 craft"},
{(const void*)w13963, "asiaview.js:52 banyan"},
{(const void*)w14068, "asiaview.js:352 hammocks"},
{(const void*)w14257, "africaplaces.js:82 wins"},
{(const void*)f14330, "africaplaces.js:198 f3"},
{(const void*)w14345, "africaplaces.js:215 function"},
{(const void*)w14354, "africaplaces.js:231 blanketriders"},
{(const void*)w14368, "africa.js:9 hot2"},
{(const void*)w14461, "asiabazaar.js:34 lorry"},
{(const void*)w14663, "floridaview.js:213 function"},
{(const void*)w14762, "floridaplaces.js:25 bayway"},
{(const void*)w14771, "floridaplaces.js:38 slough"},
{(const void*)w14777, "floridaplaces.js:89 person2"},
{(const void*)w14894, "floridaplaces.js:256 canoes"},
{(const void*)w15001, "florida.js:76 function"},
{(const void*)w15133, "moontown.js:16 function"},
{(const void*)w15271, "mooncity.js:127 a"},
{(const void*)w15273, "mooncity.js:134 spot3"},
{(const void*)w15295, "mooncity.js:244 apply"},
{(const void*)w15301, "moonlockview.js:8 soft5"},
{(const void*)w15448, "dreamview.js:113 shuttlepad"},
{(const void*)w15825, "japanlittles.js:80 pilgrims"},
{(const void*)w16041, "stamps.js:34 pick"},
{(const void*)f16179, "roofs.js:112 p"},
{(const void*)w16182, "roofs.js:118 kiosk"},
{(const void*)w16189, "roofs.js:136 around"},
{(const void*)w16263, "sites.js:20 r"},
{(const void*)w16286, "sites.js:50 camper"},
{(const void*)w16428, "mend.js:5 B12"},
{(const void*)f16491, "close.js:24 ground9"},
{(const void*)w16503, "moon.js:17 linesOf"},
{(const void*)f16585, "moon.js:96 top3"},
{(const void*)w16648, "moon.js:150 function"},
{(const void*)f16707, "moon.js:163 P15"},
{(const void*)w16711, "moon.js:167 bridge"},
{(const void*)f16749, "moon.js:217 one11"},
{(const void*)w16844, "meet.js:1 near"},
{(const void*)w16852, "lineup.js:8 word3"},
{(const void*)w16871, "loose.js:29 tail2"},
{(const void*)w16936, "scene.js:38 quad"},
{(const void*)f17127, "scene.js:269 dim15"},
{(const void*)f17130, "scene.js:272 strip6"},
{(const void*)w17153, "scene.js:294 function"},
{(const void*)w17203, "scene.js:356 function"},
{(const void*)w17245, "scene.js:411 stand"},
{(const void*)w17264, "scene.js:439 function"},
{(const void*)w17304, "sky.js:38 tend"},
{(const void*)w17391, "out.js:17 function"},
{(const void*)w17434, "fleet.js:6 hex9"},
{(const void*)w17535, "herd.js:37 paint"},
{(const void*)f17553, "moonview.js:23 face7"},
{(const void*)w17795, "view.js:120 stir"},
{(const void*)w17919, "glass.js:95 function"},
{(const void*)w17980, "scene.js:147 pickup"},
{(const void*)w18025, "scene.js:319 boxGoes"},
{(const void*)w18090, "scene.js:601 panelled"},
{(const void*)w18128, "crash.js:14 clear"},
{(const void*)w18153, "crash.js:95 function"},
{(const void*)w18169, "ride.js:6 clamp23"},
{(const void*)w18244, "strip.js:89 function"},
{(const void*)f18356, "garage.js:76 n3"},
{(const void*)w18384, "together.js:10 myCar"},
{(const void*)w18464, "rivals.js:38 bike"},
{(const void*)w18503, "eveningroad.js:5 cast"},
{(const void*)w18580, "crowd.js:58 here"},
{(const void*)w18630, "crowd.js:238 start"},
{(const void*)w18689, "surroundlife.js:19 function"},
{(const void*)w18745, "surroundlife.js:77 function"},
{(const void*)w18772, "surroundlife.js:105 function"},
{(const void*)w18811, "surroundlife.js:147 function"},
{(const void*)w18830, "surroundlife.js:167 function"},
{(const void*)w18946, "surround.js:78 function"},
{(const void*)w18969, "surround.js:102 function"},
{(const void*)w19047, "surround.js:166 function"},
{(const void*)w19074, "surround.js:218 function"},
{(const void*)g19281, "announcer.js:38 at"}, {(const void*)w19281, "announcer.js:38 at"},
{(const void*)w19389, "stage.js:28 step"},
{(const void*)w19415, "stage.js:107 function"},
{(const void*)w19441, "stage.js:156 function"},
{(const void*)w19447, "stage.js:165 draw"},
{(const void*)w19519, "venue.js:119 function"},
{(const void*)w19609, "board.js:117 steady"},
{(const void*)w19680, "heard.js:8 one"},
{(const void*)w19707, "reins.js:41 smoke"},
{(const void*)w19708, "reins.js:41 function"},
{(const void*)w19771, "tour.js:28 function"},
{(const void*)w19922, "tilt.js:20 function"},
{(const void*)w19938, "jpg.js:50 step"},
{(const void*)w19940, "hello.js:7 ease17"},
{(const void*)w19950, "hello.js:27 function"},
{(const void*)w19981, "hello.js:50 tell"},
{(const void*)w20046, "pad.js:82 function"},
{(const void*)w20131, "heat.js:98 function"},
{(const void*)w20188, "story.js:101 lines"},
{(const void*)w20247, "story.js:217 lines"},
{(const void*)w20275, "story.js:261 none"},
{(const void*)w20325, "story.js:339 tease"},
{(const void*)w20332, "story.js:353 only"},
{(const void*)w20394, "story.js:448 log"},
{(const void*)w20424, "story.js:514 function"},
{(const void*)w20426, "story.js:516 function"},
{(const void*)w20613, "career.js:463 beat"},
{(const void*)w20664, "career.js:498 function"},
{(const void*)w20704, "career.js:547 free2"},
{(const void*)w20769, "career.js:599 sit"},
{(const void*)w20885, "career.js:965 asLeft"},
{(const void*)f20891, "career.js:970 fits3"}, {(const void*)w20891, "career.js:970 fits3"},
{(const void*)w20905, "career.js:974 function"},
{(const void*)w21050, "careerrun.js:7 h2"},
{(const void*)w21066, "careerrun.js:37 function"},
{(const void*)w21182, "shopcar.js:16 coated"},
{(const void*)w21211, "shopmarta.js:38 function"},
{(const void*)w21243, "shopway.js:25 end"},
{(const void*)w21303, "shopollie.js:31 function"},
{(const void*)w21304, "shopollie.js:33 star2"},
{(const void*)w21315, "shopollie.js:45 face6"},
{(const void*)w21441, "shopollie.js:191 function"},
{(const void*)w21478, "shopdrive.js:1 css"},
{(const void*)w21550, "shophome.js:30 function"},
{(const void*)w21707, "shopshed.js:59 function"},
{(const void*)w21738, "shopshed.js:101 function"},
{(const void*)f21839, "shoplife.js:20 where"},
{(const void*)w21840, "shoplife.js:20 view"},
{(const void*)w21910, "shoplife.js:38 function"},
{(const void*)w21938, "shoplife.js:48 at"},
{(const void*)w22096, "shop.js:71 state"},
{(const void*)w22100, "shop.js:77 draw"},
{(const void*)w22159, "shopview.js:18 function"},
{(const void*)w22286, "shopfilm.js:31 frame"},
{(const void*)w22311, "firstplaces.js:7 function"},
{(const void*)w22326, "firstplaces.js:21 tractor"},
{(const void*)w22352, "firstplaces.js:80 X"},
{(const void*)f22356, "firstplaces.js:92 out10"},
{(const void*)w22387, "firstplaces.js:126 function"},
{(const void*)w22556, "tin.js:63 function"},
{(const void*)w22585, "tin.js:109 function"},
{(const void*)w22612, "lastweek.js:54 function"},
{(const void*)w22634, "lastweek.js:92 function"},
{(const void*)w22657, "weekcard.js:51 bar3"},
{(const void*)w22786, "weekcard.js:153 over"},
{(const void*)w22803, "weekcard.js:170 function"},
{(const void*)w22828, "weekcard.js:182 function"},
{(const void*)w22925, "storyart.js:68 back"},
{(const void*)w22963, "storyart.js:95 tape"},
{(const void*)w23120, "storyart.js:178 live"},
{(const void*)w23236, "storyart.js:219 twohold"},
{(const void*)w23371, "roadpages.js:55 function"},
{(const void*)w23374, "roadpages.js:57 function"},
{(const void*)w23386, "roadcards.js:34 live"},
{(const void*)w23397, "roadcards.js:45 nevada"},
{(const void*)w23475, "roadcards.js:102 back"},
{(const void*)w23477, "roadcards.js:103 function"},
{(const void*)w23525, "careerview.js:72 closed"},
{(const void*)w23791, "main.js:141 function"},
{(const void*)w23846, "main.js:274 handDown"},
{(const void*)w23865, "main.js:285 cycWipe"},
{(const void*)w23880, "main.js:300 power"},
{(const void*)w24052, "main.js:447 function"},
{(const void*)w24282, "main.js:634 function"},
{(const void*)w24314, "main.js:645 page"},
{(const void*)w24349, "main.js:824 function"},
{(const void*)w24374, "main.js:834 evening"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
