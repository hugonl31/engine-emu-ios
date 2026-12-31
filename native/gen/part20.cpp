#include "game.hpp"
// function 8971
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t155 = listOf(c[0]); Value k_7719 = element(t155, 0.0); Value p_7720 = element(t155, 1.0); 
return ({ const bool t156 = (less(p_7720, Value(0.0), 1) && less(p_7720, Value(1.0), 0)); !t156 ? Value(t156) : element(G.SHAPES_268, k_7719); });
}
// fittings 9877
Value f30(Value w_7834, Value t_7835, double a2_7836, double b_7837, Value K_7838) { Globals& G = *now_; if (missing(K_7838)) K_7838 = ({ const Value t374[] = {w_7834, t_7835}; call(G.kitOf2_381, undefined, t374, uint32_t(2)); }); 
Value l_7839 = Value(array()); double len2_7840 = ({ Value t375 = get(t_7835, NM(76), SITE(267)); (num(t375) - num(get(t_7835, NM(78), SITE(268)))); });
if ((len2_7840 > 180.0)) {
(void)({ Value t376 = get(K_7838, NM(119), SITE(269)); double t377 = Jmin((num(get(K_7838, NM(119), SITE(270))) * 0.5), (len2_7840 * 0.5)); f31(t376, t377, listed({get(K_7838, NM(120), SITE(271))}), TX(76), a2_7836, t_7835, len2_7840, b_7837, l_7839); });
}
(void)({ Value t378 = get(K_7838, NM(121), SITE(272)); f31(t378, Jmin(64.0, (len2_7840 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(77), a2_7836, t_7835, len2_7840, b_7837, l_7839); });
(void)({ Value t379 = get(K_7838, NM(84), SITE(273)); f31(t379, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(78), a2_7836, t_7835, len2_7840, b_7837, l_7839); });
return l_7839;
}
// path4 12265
Value f197(Value c2_9092, Value P16_9114) { 
(void)({ const Value t2411 = c2_9092; invoke(t2411, NM(186), SITE(1637), nullptr, uint32_t(0)); });
(void)({ const Value t2412 = P16_9114; ({ const Value t2413[] = {Value(function(w198, "", 2, {c2_9092}, 2))}; invoke(t2412, NM(21), SITE(1638), t2413, uint32_t(1)); }); });
{ Value i_9153 = lengthOf(P16_9114, SITE(1639));
for (; truthy(({ const double t2415 = num(i_9153); i_9153 = Value((t2415 - 1.0)); t2415; })); ) {
(void)({ const Value t2416 = c2_9092; ({ const Value t2417[] = {element(element(P16_9114, i_9153), 0.0), element(element(P16_9114, i_9153), 1.0)}; invoke(t2416, NM(192), SITE(1640), t2417, uint32_t(2)); }); });
} }
(void)({ const Value t2418 = c2_9092; invoke(t2418, NM(191), SITE(1641), nullptr, uint32_t(0)); });
return undefined;
}
// chalet 14603
Value f251(Value K_9559, Value x_9560, Value y_9561, Value m3_9562, Value o_9563) { Globals& G = *now_; 
const Value t3215 = K_9559; needObject(t3215); Value c2_9564 = get(t3215, NM(167), SITE(2095)); Value css12_9565 = get(t3215, NM(268), SITE(2096)); Value mixc17_9566 = get(t3215, NM(269), SITE(2097)); Value L3_9567 = get(t3215, NM(198), SITE(2098)); Value mat5_9569 = ({ const Value t3217 = get(o_9563, NM(275), SITE(2099)); truthy(t3217) ? t3217 : ({ const Value t3216[] = {K_9559}; call(G.near2_702, undefined, t3216, uint32_t(1)); }); }); Value w_9570 = ({ const Value t3218 = get(o_9563, NM(4), SITE(2100)); truthy(t3218) ? t3218 : Value(10.0); }); Value fl_9571 = ({ const Value t3219 = get(o_9563, NM(299), SITE(2101)); truthy(t3219) ? t3219 : Value(1.0); }); Value front6_9572 = ({ const Value t3220 = get(o_9563, NM(392), SITE(2102)); !t3220.none() ? t3220 : Value(less(f252(1.0, o_9563), Value(0.6), 0)); }); bool all6_9573 = less(m3_9562, Value(3.2), 1); Value wood4_9574 = ({ Value t3221 = G.WOOD_698; element(t3221, double(i32((num(f252(2.0, o_9563)) * 4.0)) | i32(0.0))); }); Value plaster_9575 = ({ Value t3222 = G.PLASTER2_699; element(t3222, double(i32((num(f252(3.0, o_9563)) * 4.0)) | i32(0.0))); }); double H1_9576 = ((!truthy(get(o_9563, NM(393), SITE(2103))) && less(f252(4.0, o_9563), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9577 = (H1_9576 + (num(fl_9571) * 2.55)); double ov4_9578 = (truthy(front6_9572) ? 1.15 : 0.9); double rise_9579 = (truthy(front6_9572) ? (num(w_9570) * (0.21 + (0.04 * num(f252(5.0, o_9563))))) : (2.3 + (0.6 * num(f252(5.0, o_9563))))); Value white2_9582 = get(K_9559, NM(363), SITE(2104)); Value ink2_9583 = ({ const Value t3223 = get(o_9563, NM(274), SITE(2105)); truthy(t3223) ? t3223 : get(K_9559, NM(274), SITE(2106)); });
(void)({ const Value t3224 = ink2_9583; set(c2_9564, NM(185), t3224, SITE(2107)); t3224; });
(void)({ const double t3225 = (less(m3_9562, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9564, NM(189), Value(t3225), SITE(2108)); t3225; });
(void)({ const Value t3226 = TX(109); set(c2_9564, NM(183), t3226, SITE(2109)); t3226; });
(void)({ Value t3228 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9576)}), listed({w_9570, Value(H1_9576)}), listed({w_9570, Value((-0.3))})}); f255(t3228, ({ const Value t3227[] = {plaster_9575}; call(mat5_9569, undefined, t3227, uint32_t(1)); }), undefined, c2_9564, x_9560, m3_9562, y_9561); });
if (truthy(front6_9572)) {
(void)({ Value t3230 = listed({listed({Value(0.0), Value(H1_9576)}), listed({Value(0.0), Value(H6_9577)}), listed({Value((num(w_9570) / 2.0)), Value((H6_9577 + (rise_9579 * 1.02)))}), listed({w_9570, Value(H6_9577)}), listed({w_9570, Value(H1_9576)})}); f255(t3230, ({ const Value t3229[] = {wood4_9574}; call(mat5_9569, undefined, t3229, uint32_t(1)); }), undefined, c2_9564, x_9560, m3_9562, y_9561); });
} else {
(void)({ Value t3232 = listed({listed({Value(0.0), Value(H1_9576)}), listed({Value(0.0), Value(H6_9577)}), listed({w_9570, Value(H6_9577)}), listed({w_9570, Value(H1_9576)})}); f255(t3232, ({ const Value t3231[] = {wood4_9574}; call(mat5_9569, undefined, t3231, uint32_t(1)); }), undefined, c2_9564, x_9560, m3_9562, y_9561); });
}
if (all6_9573) {
{
(void)({ const Value t3237 = ({ const Value t3233[] = {({ const Value t3234[] = {({ const Value t3235 = L3_9567; ({ const Value t3236[] = {wood4_9574}; invoke(t3235, NM(302), SITE(2110), t3236, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9566, undefined, t3234, uint32_t(3)); }), Value(0.5)}; call(css12_9565, undefined, t3233, uint32_t(2)); }); set(c2_9564, NM(185), t3237, SITE(2111)); t3237; });
(void)({ const double t3238 = 0.6; set(c2_9564, NM(189), Value(t3238), SITE(2112)); t3238; });
(void)({ const Value t3239 = c2_9564; invoke(t3239, NM(186), SITE(2113), nullptr, uint32_t(0)); });
{ double b_9603 = (H1_9576 + 0.42);
for (; (b_9603 < H6_9577); (void)(b_9603 = (b_9603 + 0.42))) {
{
(void)({ const Value t3241 = c2_9564; ({ const Value t3242[] = {f253(Value(0.0), x_9560, m3_9562), Value(f254(Value(b_9603), y_9561, m3_9562))}; invoke(t3241, NM(193), SITE(2114), t3242, uint32_t(2)); }); });
(void)({ const Value t3243 = c2_9564; ({ const Value t3244[] = {f253(w_9570, x_9560, m3_9562), Value(f254(Value(b_9603), y_9561, m3_9562))}; invoke(t3243, NM(192), SITE(2115), t3244, uint32_t(2)); }); });
}
} }
(void)({ const Value t3245 = c2_9564; invoke(t3245, NM(190), SITE(2116), nullptr, uint32_t(0)); });
(void)({ const Value t3246 = ink2_9583; set(c2_9564, NM(185), t3246, SITE(2117)); t3246; });
}
}
double nw_9585 = Jmax(1.0, Jround((num(w_9570) / 2.5))); Value pane10_9586 = ({ const Value t3247[] = {({ const Value t3248 = L3_9567; ({ const Value t3249[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3248, NM(302), SITE(2118), t3249, uint32_t(1)); }); }), get(L3_9567, NM(79), SITE(2119)), Value(0.3)}; call(mixc17_9566, undefined, t3247, uint32_t(3)); }); Value shut3_9587 = ({ const Value t3250[] = {(less(f252(6.0, o_9563), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9569, undefined, t3250, uint32_t(1)); }); Value hung3_9588 = Value(array());
if (less(m3_9562, Value(0.9), 1)) {
{ double f3_9604 = 0.0;
for (; less(Value(f3_9604), fl_9571, 2); (f3_9604 = (f3_9604 + 1.0))) {
{
double b_9605 = (truthy(f3_9604) ? ((H1_9576 + ((f3_9604 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9604) && (H1_9576 < 2.0))) {
continue;
}
{ double e_9606 = 0.0;
for (; (e_9606 < nw_9585); (e_9606 = (e_9606 + 1.0))) {
{
double a2_9607 = (((num(w_9570) * (e_9606 + 0.5)) / nw_9585) - 0.45); Value on13_9608 = ({ const Value t3253 = L3_9567; ({ const Value t3254[] = {({ const Value t3255[] = {get(o_9563, NM(144), SITE(2120)), Value((20.0 + f3_9604)), Value(e_9606)}; call(G.hash_260, undefined, t3255, uint32_t(3)); }), ({ const Value t3256[] = {get(o_9563, NM(144), SITE(2121)), Value((30.0 + f3_9604)), Value(e_9606)}; call(G.hash_260, undefined, t3256, uint32_t(3)); })}; invoke(t3253, NM(304), SITE(2122), t3254, uint32_t(2)); }); });
if ((((f3_9604 == ((H1_9576 < 2.0) ? 1.0 : 0.0)) && (e_9606 == double(i32(nw_9585) >> (u32(1.0) & 31)))) && all6_9573)) {
{
double b1_9609 = ((H1_9576 < 2.0) ? H1_9576 : 0.0);
if (truthy(b1_9609)) {
{
(void)({ const Value t3258 = ({ const Value t3257[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9569, undefined, t3257, uint32_t(1)); }); set(c2_9564, NM(27), t3258, SITE(2123)); t3258; });
(void)({ const Value t3259 = c2_9564; ({ const Value t3260[] = {f253(Value((a2_9607 - 0.3)), x_9560, m3_9562), Value(f254(Value(0.35), y_9561, m3_9562)), Value((1.55 * num(m3_9562))), Value((0.35 * num(m3_9562)))}; invoke(t3259, NM(46), SITE(2124), t3260, uint32_t(4)); }); });
(void)({ const Value t3261 = c2_9564; ({ const Value t3262[] = {f253(Value((a2_9607 - 0.1)), x_9560, m3_9562), Value(f254(Value(b1_9609), y_9561, m3_9562)), Value((1.15 * num(m3_9562))), Value(((b1_9609 - 0.3) * num(m3_9562)))}; invoke(t3261, NM(46), SITE(2125), t3262, uint32_t(4)); }); });
}
}
(void)({ const Value t3264 = ({ const Value t3263[] = {((H1_9576 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9569, undefined, t3263, uint32_t(1)); }); set(c2_9564, NM(27), t3264, SITE(2126)); t3264; });
(void)({ const Value t3265 = c2_9564; ({ const Value t3266[] = {f253(Value(a2_9607), x_9560, m3_9562), Value(f254(Value((b1_9609 + 2.0)), y_9561, m3_9562)), Value((0.95 * num(m3_9562))), Value((2.0 * num(m3_9562)))}; invoke(t3265, NM(46), SITE(2127), t3266, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3269 = ({ const Value t3267[] = {({ const Value t3268[] = {pane10_9586, G.WARM7_697, Value((0.92 * num(on13_9608)))}; call(mixc17_9566, undefined, t3268, uint32_t(3)); })}; call(css12_9565, undefined, t3267, uint32_t(1)); }); set(c2_9564, NM(27), t3269, SITE(2128)); t3269; });
(void)({ const Value t3270 = c2_9564; ({ const Value t3271[] = {f253(Value(a2_9607), x_9560, m3_9562), Value(f254(Value((b_9605 + 1.05)), y_9561, m3_9562)), Value(Jmax(1.0, (0.9 * num(m3_9562)))), Value(Jmax(1.1, (1.05 * num(m3_9562))))}; invoke(t3270, NM(46), SITE(2129), t3271, uint32_t(4)); }); });
if (all6_9573) {
(void)({ const Value t3272 = hung3_9588; ({ const Value t3273[] = {f253(Value(a2_9607), x_9560, m3_9562), Value(f254(Value((b_9605 + 1.05)), y_9561, m3_9562))}; invoke(t3272, NM(2), SITE(2130), t3273, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9588, SITE(2131)))) {
{
(void)({ const Value t3274 = c2_9564; invoke(t3274, NM(186), SITE(2132), nullptr, uint32_t(0)); });
{ double e_9610 = 0.0;
for (; ({ double t3276 = e_9610; less(Value(t3276), lengthOf(hung3_9588, SITE(2133)), 0); }); (void)(e_9610 = (e_9610 + 2.0))) {
{
(void)({ const Value t3277 = c2_9564; ({ const Value t3278[] = {Value(({ Value t3279 = element(hung3_9588, e_9610); (num(t3279) - (0.42 * num(m3_9562))); })), element(hung3_9588, (e_9610 + 1.0)), Value((0.36 * num(m3_9562))), Value((1.05 * num(m3_9562)))}; invoke(t3277, NM(250), SITE(2134), t3278, uint32_t(4)); }); });
(void)({ const Value t3280 = c2_9564; ({ const Value t3281[] = {({ Value t3282 = element(hung3_9588, e_9610); add(t3282, Value((0.96 * num(m3_9562)))); }), element(hung3_9588, (e_9610 + 1.0)), Value((0.36 * num(m3_9562))), Value((1.05 * num(m3_9562)))}; invoke(t3280, NM(250), SITE(2135), t3281, uint32_t(4)); }); });
}
} }
(void)({ const Value t3283 = shut3_9587; set(c2_9564, NM(27), t3283, SITE(2136)); t3283; });
(void)({ const Value t3284 = c2_9564; invoke(t3284, NM(188), SITE(2137), nullptr, uint32_t(0)); });
(void)({ const Value t3285 = c2_9564; invoke(t3285, NM(186), SITE(2138), nullptr, uint32_t(0)); });
{ double e_9611 = 0.0;
for (; ({ double t3287 = e_9611; less(Value(t3287), lengthOf(hung3_9588, SITE(2139)), 0); }); (void)(e_9611 = (e_9611 + 2.0))) {
(void)({ const Value t3288 = c2_9564; ({ const Value t3289[] = {element(hung3_9588, e_9611), element(hung3_9588, (e_9611 + 1.0)), Value((0.9 * num(m3_9562))), Value((1.05 * num(m3_9562)))}; invoke(t3288, NM(250), SITE(2140), t3289, uint32_t(4)); }); });
} }
(void)({ const double t3290 = 0.7; set(c2_9564, NM(189), Value(t3290), SITE(2141)); t3290; });
(void)({ const Value t3291 = c2_9564; invoke(t3291, NM(190), SITE(2142), nullptr, uint32_t(0)); });
}
}
if ((all6_9573 || less(m3_9562, Value(1.6), 1))) {
{
{ double f3_9612 = ((H1_9576 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9612), fl_9571, 2); (f3_9612 = (f3_9612 + 1.0))) {
if (({ Value t3294 = ({ const Value t3293[] = {get(o_9563, NM(144), SITE(2143)), Value(40.0), Value(f3_9612)}; call(G.hash_260, undefined, t3293, uint32_t(3)); }); less(t3294, Value((truthy(front6_9572) ? 0.9 : 0.5)), 0); })) {
{
double b_9613 = ((H1_9576 + ((f3_9612 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3296 = ({ const Value t3295[] = {listed({Value((num(element(wood4_9574, 0.0)) * 0.8)), Value((num(element(wood4_9574, 1.0)) * 0.78)), Value((num(element(wood4_9574, 2.0)) * 0.76))})}; call(mat5_9569, undefined, t3295, uint32_t(1)); }); set(c2_9564, NM(27), t3296, SITE(2144)); t3296; });
(void)({ const Value t3297 = c2_9564; ({ const Value t3298[] = {f253(Value((-0.35)), x_9560, m3_9562), Value(f254(Value((b_9613 + 0.82)), y_9561, m3_9562)), Value((num(add(w_9570, Value(0.7))) * num(m3_9562))), Value((0.82 * num(m3_9562)))}; invoke(t3297, NM(46), SITE(2145), t3298, uint32_t(4)); }); });
if (all6_9573) {
{
(void)({ const double t3299 = 0.8; set(c2_9564, NM(189), Value(t3299), SITE(2146)); t3299; });
(void)({ const Value t3300 = c2_9564; ({ const Value t3301[] = {f253(Value((-0.35)), x_9560, m3_9562), Value(f254(Value((b_9613 + 0.82)), y_9561, m3_9562)), Value((num(add(w_9570, Value(0.7))) * num(m3_9562))), Value((0.82 * num(m3_9562)))}; invoke(t3300, NM(394), SITE(2147), t3301, uint32_t(4)); }); });
}
}
if ((less(white2_9582, Value(0.3), 0) && less(get(L3_9567, NM(298), SITE(2148)), Value(0.1), 1))) {
{
double s2_9614 = 0.34;
(void)({ const Value t3304 = ({ const Value t3302[] = {({ Value t3303 = G.FLOWER_701; element(t3303, double(i32((num(f252(7.0, o_9563)) * 3.0)) | i32(0.0))); })}; call(mat5_9569, undefined, t3302, uint32_t(1)); }); set(c2_9564, NM(27), t3304, SITE(2149)); t3304; });
(void)({ const Value t3305 = c2_9564; invoke(t3305, NM(186), SITE(2150), nullptr, uint32_t(0)); });
{ double a2_9615 = (-0.2);
for (; ({ double t3307 = a2_9615; less(Value(t3307), add(w_9570, Value(0.2)), 0); }); (void)(a2_9615 = (a2_9615 + s2_9614))) {
if (less(({ const Value t3308[] = {get(o_9563, NM(144), SITE(2151)), Value(double(i32((a2_9615 * 10.0)) | i32(0.0))), Value(f3_9612)}; call(G.hash_260, undefined, t3308, uint32_t(3)); }), Value(0.8), 0)) {
{
double R5_9616 = Jmax(0.6, (0.16 * num(m3_9562)));
(void)({ const Value t3309 = c2_9564; ({ const Value t3310[] = {add(f253(Value(a2_9615), x_9560, m3_9562), Value(R5_9616)), Value(f254(Value((b_9613 + 0.92)), y_9561, m3_9562))}; invoke(t3309, NM(193), SITE(2152), t3310, uint32_t(2)); }); });
(void)({ const Value t3311 = c2_9564; ({ const Value t3312[] = {f253(Value(a2_9615), x_9560, m3_9562), Value(f254(Value(((b_9613 + 0.92) + (0.1 * num(({ const Value t3313[] = {Value(double(i32((a2_9615 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t3313, uint32_t(2)); }))))), y_9561, m3_9562)), Value(R5_9616), Value(0.0), Value(G.TAU11_695)}; invoke(t3311, NM(202), SITE(2153), t3312, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3314 = c2_9564; invoke(t3314, NM(188), SITE(2154), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3315 = (less(m3_9562, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9564, NM(189), Value(t3315), SITE(2155)); t3315; });
Value roof5_9589 = ({ const Value t3317 = ({ const Value t3316 = get(mat5_9569, NM(297), SITE(2156)); truthy(t3316) ? t3316 : mat5_9569; }); ({ const Value t3318[] = {({ Value t3319 = G.ROOFS_700; element(t3319, double(i32((num(f252(8.0, o_9563)) * 4.0)) | i32(0.0))); })}; call(t3317, undefined, t3318, uint32_t(1)); }); }); double th2_9590 = 0.34; double k_9591 = (rise_9579 / (num(w_9570) / 2.0));
if (truthy(front6_9572)) {
{
(void)f255(listed({listed({Value((-ov4_9578)), Value((H6_9577 - (ov4_9578 * k_9591)))}), listed({Value((num(w_9570) / 2.0)), Value((H6_9577 + rise_9579))}), listed({add(w_9570, Value(ov4_9578)), Value((H6_9577 - (ov4_9578 * k_9591)))}), listed({add(w_9570, Value(ov4_9578)), Value(((H6_9577 - (ov4_9578 * k_9591)) + th2_9590))}), listed({Value((num(w_9570) / 2.0)), Value(((H6_9577 + rise_9579) + (th2_9590 * 1.2)))}), listed({Value((-ov4_9578)), Value(((H6_9577 - (ov4_9578 * k_9591)) + th2_9590))})}), roof5_9589, undefined, c2_9564, x_9560, m3_9562, y_9561);
if (less(white2_9582, Value(0.25), 1)) {
{
double s2_9617 = (0.62 * num(white2_9582));
(void)({ Value t3323 = listed({listed({Value(((-ov4_9578) - 0.1)), Value(((H6_9577 - (ov4_9578 * k_9591)) + th2_9590))}), listed({Value((num(w_9570) / 2.0)), Value(((H6_9577 + rise_9579) + (th2_9590 * 1.2)))}), listed({add(add(w_9570, Value(ov4_9578)), Value(0.1)), Value(((H6_9577 - (ov4_9578 * k_9591)) + th2_9590))}), listed({add(add(w_9570, Value(ov4_9578)), Value(0.05)), Value((((H6_9577 - (ov4_9578 * k_9591)) + th2_9590) + (s2_9617 * 0.8)))}), listed({Value(((num(w_9570) / 2.0) + 0.5)), Value((((H6_9577 + rise_9579) + th2_9590) + s2_9617))}), listed({Value(((num(w_9570) / 2.0) - 0.5)), Value((((H6_9577 + rise_9579) + th2_9590) + s2_9617))}), listed({Value(((-ov4_9578) - 0.05)), Value((((H6_9577 - (ov4_9578 * k_9591)) + th2_9590) + (s2_9617 * 0.8)))})}); Value t3324 = ({ const Value t3320[] = {({ const Value t3321[] = {get(L3_9567, NM(79), SITE(2157)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3322 = (0.16 + (0.16 * num(get(L3_9567, NM(356), SITE(2158))))); (t3322 + (0.7 * num(get(L3_9567, NM(298), SITE(2159))))); }))}; call(mixc17_9566, undefined, t3321, uint32_t(3)); })}; call(css12_9565, undefined, t3320, uint32_t(1)); }); f255(t3323, t3324, Value(less(m3_9562, Value(2.0), 1)), c2_9564, x_9560, m3_9562, y_9561); });
}
}
}
} else {
{
(void)f255(listed({listed({Value((-ov4_9578)), Value((H6_9577 - 0.25))}), listed({Value(((-ov4_9578) + 0.5)), Value((H6_9577 + rise_9579))}), listed({Value((num(add(w_9570, Value(ov4_9578))) - 0.5)), Value((H6_9577 + rise_9579))}), listed({add(w_9570, Value(ov4_9578)), Value((H6_9577 - 0.25))})}), roof5_9589, undefined, c2_9564, x_9560, m3_9562, y_9561);
if ((all6_9573 && less(white2_9582, Value(0.4), 0))) {
{
(void)({ const Value t3325 = c2_9564; invoke(t3325, NM(186), SITE(2160), nullptr, uint32_t(0)); });
{ double e_9618 = 1.0;
for (; (e_9618 < 5.0); (e_9618 = (e_9618 + 1.0))) {
{
double b_9619 = ((H6_9577 - 0.25) + (((rise_9579 + 0.25) * e_9618) / 5.0));
(void)({ const Value t3327 = c2_9564; ({ const Value t3328[] = {f253(Value(((-ov4_9578) + ((0.5 * e_9618) / 5.0))), x_9560, m3_9562), Value(f254(Value(b_9619), y_9561, m3_9562))}; invoke(t3327, NM(193), SITE(2161), t3328, uint32_t(2)); }); });
(void)({ const Value t3329 = c2_9564; ({ const Value t3330[] = {f253(Value(({ Value t3331 = add(w_9570, Value(ov4_9578)); (num(t3331) - ((0.5 * e_9618) / 5.0)); })), x_9560, m3_9562), Value(f254(Value(b_9619), y_9561, m3_9562))}; invoke(t3329, NM(192), SITE(2162), t3330, uint32_t(2)); }); });
}
} }
(void)({ const Value t3332 = c2_9564; const Value t3334 = get(t3332, NM(30), SITE(2163)); const double t3335 = (num(t3334) * 0.4); set(t3332, NM(30), Value(t3335), SITE(2164)); t3335; });
(void)({ const double t3336 = 0.6; set(c2_9564, NM(189), Value(t3336), SITE(2165)); t3336; });
(void)({ const Value t3337 = c2_9564; invoke(t3337, NM(190), SITE(2166), nullptr, uint32_t(0)); });
(void)({ const Value t3338 = c2_9564; const Value t3340 = get(t3338, NM(30), SITE(2167)); const double t3341 = (num(t3340) / 0.4); set(t3338, NM(30), Value(t3341), SITE(2168)); t3341; });
(void)({ const double t3342 = 1.0; set(c2_9564, NM(189), Value(t3342), SITE(2169)); t3342; });
}
}
if (less(white2_9582, Value(0.25), 1)) {
(void)({ Value t3346 = listed({listed({Value((-ov4_9578)), Value((H6_9577 - 0.1))}), listed({Value(((-ov4_9578) + 0.45)), Value((H6_9577 + rise_9579))}), listed({Value(((-ov4_9578) + 0.8)), Value(((H6_9577 + rise_9579) + (0.5 * num(white2_9582))))}), listed({Value((num(add(w_9570, Value(ov4_9578))) - 0.8)), Value(((H6_9577 + rise_9579) + (0.5 * num(white2_9582))))}), listed({Value((num(add(w_9570, Value(ov4_9578))) - 0.45)), Value((H6_9577 + rise_9579))}), listed({add(w_9570, Value(ov4_9578)), Value((H6_9577 - 0.1))}), listed({Value((num(w_9570) * 0.72)), Value((H6_9577 + 0.25))}), listed({Value((num(w_9570) * 0.4)), Value((H6_9577 - 0.05))})}); Value t3347 = ({ const Value t3343[] = {({ const Value t3344[] = {get(L3_9567, NM(79), SITE(2170)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3345 = (0.16 + (0.16 * num(get(L3_9567, NM(356), SITE(2171))))); (t3345 + (0.7 * num(get(L3_9567, NM(298), SITE(2172))))); }))}; call(mixc17_9566, undefined, t3344, uint32_t(3)); })}; call(css12_9565, undefined, t3343, uint32_t(1)); }); f255(t3346, t3347, Value(less(m3_9562, Value(2.0), 1)), c2_9564, x_9560, m3_9562, y_9561); });
}
}
}
double cx_9592 = (num(w_9570) * (0.62 + (0.2 * num(f252(9.0, o_9563))))); double cb_9593 = (truthy(front6_9572) ? (H6_9577 + (rise_9579 * (1.0 - ({ double t3348 = std::fabs((cx_9592 - (num(w_9570) / 2.0))); (t3348 / (num(w_9570) / 2.0)); })))) : (H6_9577 + (rise_9579 * 0.7)));
if (less(m3_9562, Value(1.2), 1)) {
{
(void)({ const Value t3350 = ({ const Value t3349[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9569, undefined, t3349, uint32_t(1)); }); set(c2_9564, NM(27), t3350, SITE(2173)); t3350; });
(void)({ const Value t3351 = c2_9564; invoke(t3351, NM(186), SITE(2174), nullptr, uint32_t(0)); });
(void)({ const Value t3352 = c2_9564; ({ const Value t3353[] = {f253(Value(cx_9592), x_9560, m3_9562), Value(f254(Value((cb_9593 + 1.5)), y_9561, m3_9562)), Value((0.7 * num(m3_9562))), Value((1.6 * num(m3_9562)))}; invoke(t3352, NM(250), SITE(2175), t3353, uint32_t(4)); }); });
(void)({ const Value t3354 = c2_9564; invoke(t3354, NM(188), SITE(2176), nullptr, uint32_t(0)); });
(void)({ const Value t3355 = c2_9564; invoke(t3355, NM(190), SITE(2177), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9562, Value(1.0), 1) && ({ Value t3358 = f252(10.0, o_9563); less(t3358, Value((0.6 * ({ Value t3357 = ({ const Value t3356[] = {get(get(K_9559, NM(158), SITE(2178)), NM(142), SITE(2179)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t3356, uint32_t(3)); }); Jmax(num(t3357), num(get(L3_9567, NM(230), SITE(2180)))); }))), 0); }))) {
(void)({ const Value t3359[] = {K_9559, f253(Value((cx_9592 + 0.35)), x_9560, m3_9562), Value(f254(Value((cb_9593 + 1.6)), y_9561, m3_9562)), m3_9562, f252(11.0, o_9563)}; call(G.smoke_706, undefined, t3359, uint32_t(5)); });
}
return undefined;
}
// function 16430
Value w279(const Call& c) { Globals& G = *now_; (void)c;     Value v_9833 = c[0]; Value i_9834 = c[1]; 
return ({ const Value t3968[] = {v_9833, element(G.GLASS2_717, i_9834), Value(0.56)}; call(G.mix3_257, undefined, t3968, uint32_t(3)); });
}
// function 20803
Value w381(const Call& c) { (void)c;   const Value c2_10209 = c.fn->held_()[0]; const Value put7_10254 = c.fn->held_()[1]; const Value items_10251 = c.fn->held_()[2]; Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10501 = c[0]; Value i_10502 = c[1]; 
if (truthy(({ const Value t5264 = i_10502; truthy(t5264) ? t5264 : Value(({ Value t5263 = get(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), NM(128), SITE(3337)); !equal(t5263, get(c2_10209, NM(128), SITE(3338))); })); }))) {
(void)({ Value t5266 = ({ Value t5265 = get(l_10501, NM(7), SITE(3339)); add(t5265, Value((truthy(i_10502) ? 0.0 : 20.0))); }); f343(TX(246), t5266, made(SHAPE(67), {get(l_10501, NM(194), SITE(3340))}), c2_10209, items_10251); });
}
return undefined;
}
// function 21088
Value w485(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10865 = c.fn->held_()[0];  Value i_10879 = c[0]; 
return Value(less(({ Value t5706 = get(i_10879, NM(78), SITE(3712)); add(t5706, get(G.FUEL_839, NM(553), SITE(3713))); }), a2_10865, 1));
}
// function 21735
Value w515(const Call& c) { (void)c;   const Value f3_11142 = c.fn->held_()[0];  Value L3_11143 = c[0]; 
return made(SHAPE(81), {(({ Value t6137 = element(element(L3_11143, 0.0), 0.0); less(t6137, element(element(L3_11143, (num(lengthOf(L3_11143, SITE(3950))) - 1.0)), 0.0), 1); }) ? ({ const Value t6136 = ({ Arr* t6135 = array(1); spread(t6135, L3_11143); Value{t6135}; }); invoke(t6136, NM(228), SITE(3949), nullptr, uint32_t(0)); }) : L3_11143), get(f3_11142, NM(87), SITE(3951)), get(f3_11142, NM(575), SITE(3952))});
}
// function 27215
Value w672(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_12323 = c.fn->held_()[0]; const double r_12320 = num(c.fn->held_()[1]); const Value base10_12072 = c.fn->held_()[2]; const Value ctx_12044 = c.fn->held_()[3]; const Value lv_12057 = c.fn->held_()[4]; const Value tone3_12062 = c.fn->held_()[5]; const Value line9_12327 = c.fn->held_()[6]; const bool fine_12328 = truthy(c.fn->held_()[7]); const Value P16_12061 = c.fn->held_()[8]; const double u_12070 = num(c.fn->held_()[9]);   
Value col_12348 = (truthy(get(m3_12323, NM(634), SITE(5901))) ? TX(512) : f677(P16_12061));
(void)f667(Value(r_12320), Value((r_12320 - num(get(m3_12323, NM(233), SITE(5902))))), ctx_12044);
(void)({ const Value t8984 = base10_12072; set(ctx_12044, NM(30), t8984, SITE(5903)); t8984; });
(void)({ const Value t8988 = f668(listed({({ const Value t8985[] = {col_12348, TX(400), Value(0.55)}; call(G.mix4_994, undefined, t8985, uint32_t(3)); }), col_12348, ({ const Value t8986[] = {col_12348, TX(453), Value(0.45)}; call(G.mix4_994, undefined, t8986, uint32_t(3)); }), ({ const Value t8987[] = {col_12348, TX(400), Value(0.1)}; call(G.mix4_994, undefined, t8987, uint32_t(3)); })}), Value(r_12320), ctx_12044, tone3_12062); set(ctx_12044, NM(27), t8988, SITE(5904)); t8988; });
(void)({ const Value t8989 = ctx_12044; ({ const Value t8990[] = {TX(302)}; invoke(t8989, NM(188), SITE(5905), t8990, uint32_t(1)); }); });
if (truthy(({ const Value t8991 = get(m3_12323, NM(636), SITE(5906)); !truthy(t8991) ? t8991 : lv_12057; }))) {
{
(void)({ const Value t8992 = ctx_12044; invoke(t8992, NM(186), SITE(5907), nullptr, uint32_t(0)); });
(void)({ const Value t8993 = ctx_12044; ({ const Value t8994[] = {Value(0.0), Value(0.0), Value((r_12320 - 0.55)), Value(0.0), Value(G.TAU12_961)}; invoke(t8993, NM(202), SITE(5908), t8994, uint32_t(5)); }); });
(void)({ const double t8995 = 0.7; set(ctx_12044, NM(189), Value(t8995), SITE(5909)); t8995; });
(void)({ const Value t8997 = ({ const Value t8996[] = {get(m3_12323, NM(636), SITE(5910))}; call(tone3_12062, undefined, t8996, uint32_t(1)); }); set(ctx_12044, NM(185), t8997, SITE(5911)); t8997; });
(void)({ const Value t8998 = ctx_12044; invoke(t8998, NM(190), SITE(5912), nullptr, uint32_t(0)); });
(void)f667(Value(r_12320), Value((r_12320 - num(get(m3_12323, NM(233), SITE(5913))))), ctx_12044);
}
}
(void)f629(Value(0.7), Value(0.8), u_12070, ctx_12044, base10_12072);
(void)({ const Value t9001 = (less(({ const Value t9000[] = {col_12348}; call(G.lumOf_1004, undefined, t9000, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t8999[] = {TX(506)}; call(tone3_12062, undefined, t8999, uint32_t(1)); }) : line9_12327); set(ctx_12044, NM(185), t9001, SITE(5914)); t9001; });
(void)({ const Value t9002 = ctx_12044; invoke(t9002, NM(190), SITE(5915), nullptr, uint32_t(0)); });
(void)({ const Value t9003 = base10_12072; set(ctx_12044, NM(30), t9003, SITE(5916)); t9003; });
(void)({ const Value t9004 = ctx_12044; invoke(t9004, NM(186), SITE(5917), nullptr, uint32_t(0)); });
(void)({ const Value t9005 = ctx_12044; ({ const Value t9006[] = {Value(0.0), Value(0.0), get(m3_12323, NM(637), SITE(5918)), Value(0.0), Value(G.TAU12_961)}; invoke(t9005, NM(202), SITE(5919), t9006, uint32_t(5)); }); });
(void)({ const Value t9009 = ({ Value t9008 = element(({ Value t9007 = G.STUFF_974; element(t9007, get(m3_12323, NM(638), SITE(5920))); }), 0.0); f668(t9008, get(m3_12323, NM(637), SITE(5921)), ctx_12044, tone3_12062); }); set(ctx_12044, NM(27), t9009, SITE(5922)); t9009; });
(void)({ const Value t9010 = ctx_12044; invoke(t9010, NM(188), SITE(5923), nullptr, uint32_t(0)); });
(void)f629(Value(0.6), Value(0.8), u_12070, ctx_12044, base10_12072);
(void)({ const Value t9011 = line9_12327; set(ctx_12044, NM(185), t9011, SITE(5924)); t9011; });
(void)({ const Value t9012 = ctx_12044; invoke(t9012, NM(190), SITE(5925), nullptr, uint32_t(0)); });
if (fine_12328) {
{
(void)({ const Value t9013 = ctx_12044; invoke(t9013, NM(186), SITE(5926), nullptr, uint32_t(0)); });
(void)({ const Value t9014 = ctx_12044; ({ const Value t9015[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_12323, NM(637), SITE(5927))) * 0.4))), Value(0.0), Value(G.TAU12_961)}; invoke(t9014, NM(202), SITE(5928), t9015, uint32_t(5)); }); });
(void)({ const Value t9016 = base10_12072; set(ctx_12044, NM(30), t9016, SITE(5929)); t9016; });
(void)({ const Value t9018 = ({ const Value t9017[] = {TX(481)}; call(tone3_12062, undefined, t9017, uint32_t(1)); }); set(ctx_12044, NM(27), t9018, SITE(5930)); t9018; });
(void)({ const Value t9019 = ctx_12044; invoke(t9019, NM(188), SITE(5931), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 27768
Value f693(Value R5_12501, Value col_12502, Value c2_12484, Value x_12487, Value r_12488) { Globals& G = *now_; 
(void)({ const Value t9491 = col_12502; set(c2_12484, NM(27), t9491, SITE(6246)); t9491; });
(void)({ const Value t9492 = c2_12484; invoke(t9492, NM(186), SITE(6247), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = c2_12484; ({ const Value t9494[] = {x_12487, r_12488, R5_12501, Value(0.0), Value(G.TAU13_1012)}; invoke(t9493, NM(202), SITE(6248), t9494, uint32_t(5)); }); });
(void)({ const Value t9495 = c2_12484; invoke(t9495, NM(188), SITE(6249), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 28006
Value f702(double e_12584, Value far7_12585, Value R5_12564, Value leg3_12570, Value sk_12568, Value foot8_12571, double turn6_12567, Value c2_12558, bool big4_12572, Value ink2_12561, double w_12562) { Globals& G = *now_; 
Value f3_12586 = f701(e_12584, R5_12564, turn6_12567); const Value t9739 = listOf(({ const Value t9738[] = {get(R5_12564, NM(727), SITE(6427)), listed({Value((num(element(f3_12586, 0.0)) - 0.03)), add(element(f3_12586, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb2_1036, undefined, t9738, uint32_t(5)); })); Value a2_12587 = element(t9739, 0.0); Value k_12588 = element(t9739, 1.0); Value b_12589 = element(t9739, 2.0);
(void)f700(listed({a2_12587, k_12588}), 0.13, leg3_12570, c2_12558, big4_12572, ink2_12561, w_12562);
(void)({ Value t9740 = listed({k_12588, b_12589}); f700(t9740, 0.1, (truthy(get(R5_12564, NM(310), SITE(6428))) ? sk_12568 : leg3_12570), c2_12558, big4_12572, ink2_12561, w_12562); });
(void)f700(listed({listed({Value((num(element(b_12589, 0.0)) - 0.03)), Value((num(element(b_12589, 1.0)) - 0.03))}), listed({add(element(b_12589, 0.0), Value(0.14)), Value((num(element(b_12589, 1.0)) - 0.04))})}), 0.07, foot8_12571, c2_12558, big4_12572, ink2_12561, w_12562);
(void)({ far7_12585; undefined; });
return undefined;
}
// stand 28185
Value f707(Value k_12617, Value rear2_12618, Value s2_12619, Value dir_12620, Value H6_12621) { 
const Value t9772 = f705(k_12617, rear2_12618); needObject(t9772); Value parts4_12622 = get(t9772, NM(719), SITE(6452)); Value mid5_12623 = get(t9772, NM(624), SITE(6453)); const Value t9773 = listOf(parts4_12622); Value q2_12625 = element(t9773, 0.0); Value r_12626 = element(t9773, 1.0);
const Value t9774 = listOf(f709(get(q2_12625, NM(4), SITE(6454)), undefined)); Value xa_12629 = element(t9774, 0.0); Value xb_12630 = element(t9774, 1.0); const Value t9780 = listOf(({ Value t9777 = f708(xa_12629, s2_12619, dir_12620, mid5_12623); Value t9778 = ({ const Value t9775[] = {f708(xa_12629, s2_12619, dir_12620, mid5_12623)}; call(H6_12621, undefined, t9775, uint32_t(1)); }); Value t9779 = f708(xb_12630, s2_12619, dir_12620, mid5_12623); f711(t9777, t9778, t9779, ({ const Value t9776[] = {f708(xb_12630, s2_12619, dir_12620, mid5_12623)}; call(H6_12621, undefined, t9776, uint32_t(1)); })); })); Value g_12631 = element(t9780, 0.0); Value y_12632 = element(t9780, 1.0); Value out10_12633 = listed({made(SHAPE(109), {q2_12625, f708(Value(0.0), s2_12619, dir_12620, mid5_12623), ({ const Value t9781[] = {f708(Value(0.0), s2_12619, dir_12620, mid5_12623)}; call(y_12632, undefined, t9781, uint32_t(1)); }), Value(std::atan(num(g_12631)))})});
if (!truthy(r_12626)) {
return out10_12633;
}
Value Xp_12634 = f708(element(get(q2_12625, NM(468), SITE(6455)), 0.0), s2_12619, dir_12620, mid5_12623); Value hp_12635 = ({ const Value t9782[] = {Xp_12634}; call(y_12632, undefined, t9782, uint32_t(1)); }); Value w_12636 = ({ Value t9783 = get(r_12626, NM(4), SITE(6456)); f709(t9783, element(get(q2_12625, NM(468), SITE(6457)), 0.0)); }); Value Xw_12637 = f708(Value((num(({ Value t9784 = element(w_12636, 0.0); add(t9784, element(w_12636, 1.0)); })) / 2.0)), s2_12619, dir_12620, mid5_12623); const Value t9786 = listOf(f711(Xw_12637, ({ const Value t9785[] = {Xw_12637}; call(H6_12621, undefined, t9785, uint32_t(1)); }), Xp_12634, hp_12635)); Value g2_12638 = element(t9786, 0.0);
(void)({ const Value t9787 = out10_12633; ({ const Value t9788[] = {made(SHAPE(109), {r_12626, Xp_12634, hp_12635, Value(std::atan(num(g2_12638)))})}; invoke(t9787, NM(2), SITE(6458), t9788, uint32_t(1)); }); });
return out10_12633;
}
// boardAt 29338
Value f739(Value w_12901, Value s2_12902, Value town2_12903) { Globals& G = *now_; 
Value id_12904 = ({ const Value t10486[] = {w_12901, s2_12902}; call(G.kitAt_1103, undefined, t10486, uint32_t(2)); }); Value B13_12905 = element(G.BOARD_1125, id_12904);
if (!truthy(B13_12905)) {
return null;
}
const Value t10491 = listOf((truthy(({ const Value t10490 = ({ const bool t10487 = !truthy(town2_12903); !t10487 ? Value(t10487) : get(B13_12905, NM(768), SITE(7084)); }); !truthy(t10490) ? t10490 : Value(less(get(({ const Value t10488 = w_12901; ({ const Value t10489[] = {s2_12902}; invoke(t10488, NM(154), SITE(7085), t10489, uint32_t(1)); }); }), NM(539), SITE(7086)), Value(0.5), 1)); })) ? get(B13_12905, NM(768), SITE(7081)) : (truthy(town2_12903) ? get(B13_12905, NM(138), SITE(7082)) : get(B13_12905, NM(444), SITE(7083))))); Value fill_12906 = element(t10491, 0.0); Value ink2_12907 = element(t10491, 1.0); Value rim4_12908 = element(t10491, 2.0);
return made(SHAPE(112), {fill_12906, ink2_12907, rim4_12908, Value(!!truthy(get(B13_12905, NM(245), SITE(7087))))});
}
// sketch 32753
Value f748(Value c2_12962, Value name_12963, Value x_12964, Value y_12965, Value m3_12966, Value o_12967) { Globals& G = *now_; if (missing(o_12967)) o_12967 = Value(object()); 
Value q2_12968 = element(G.LIFE_1199, name_12963);
if (!truthy(q2_12968)) {
return undefined;
}
(void)({ const Value t10616 = c2_12962; invoke(t10616, NM(35), SITE(7208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_12967, NM(652), SITE(7209)), null)) {
(void)({ const Value t10617 = c2_12962; const Value t10619 = get(t10617, NM(30), SITE(7210)); const double t10620 = (num(t10619) * num(get(o_12967, NM(652), SITE(7211)))); set(t10617, NM(30), Value(t10620), SITE(7212)); t10620; });
}
(void)({ const Value t10621 = c2_12962; ({ const Value t10622[] = {x_12964, y_12965}; invoke(t10621, NM(207), SITE(7213), t10622, uint32_t(2)); }); });
if (truthy(get(o_12967, NM(196), SITE(7214)))) {
(void)({ const Value t10623 = c2_12962; ({ const Value t10624[] = {Value((-num(get(o_12967, NM(196), SITE(7215)))))}; invoke(t10623, NM(654), SITE(7216), t10624, uint32_t(1)); }); });
}
(void)({ const Value t10625 = c2_12962; ({ const Value t10626[] = {Value((num(({ const Value t10627 = get(o_12967, NM(152), SITE(7217)); truthy(t10627) ? t10627 : Value(1.0); })) * num(m3_12966))), Value((-num(m3_12966)))}; invoke(t10625, NM(182), SITE(7218), t10626, uint32_t(2)); }); });
(void)({ const Value t10628 = TX(109); set(c2_12962, NM(183), t10628, SITE(7219)); t10628; });
(void)({ const Value t10629 = get(o_12967, NM(49), SITE(7220)); set(c2_12962, NM(185), t10629, SITE(7221)); t10629; });
(void)({ const Value t10630 = get(o_12967, NM(188), SITE(7222)); set(c2_12962, NM(27), t10630, SITE(7223)); t10630; });
double w_12969 = (num(({ const Value t10631 = get(o_12967, NM(4), SITE(7224)); truthy(t10631) ? t10631 : Value(1.1); })) / num(m3_12966));
(void)({ const double t10632 = w_12969; set(c2_12962, NM(189), Value(t10632), SITE(7225)); t10632; });
if (truthy(get(q2_12968, NM(135), SITE(7226)))) {
{
(void)({ const Value t10633 = c2_12962; ({ const Value t10634[] = {get(q2_12968, NM(135), SITE(7227))}; invoke(t10633, NM(188), SITE(7228), t10634, uint32_t(1)); }); });
(void)({ const Value t10635 = c2_12962; ({ const Value t10636[] = {get(q2_12968, NM(135), SITE(7229))}; invoke(t10635, NM(190), SITE(7230), t10636, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12968, NM(210), SITE(7231)))) {
{
(void)({ const Value t10637 = c2_12962; const Value t10639 = get(t10637, NM(30), SITE(7232)); const double t10640 = (num(t10639) * 0.85); set(t10637, NM(30), Value(t10640), SITE(7233)); t10640; });
(void)({ const double t10641 = (w_12969 * 0.75); set(c2_12962, NM(189), Value(t10641), SITE(7234)); t10641; });
(void)({ const Value t10642 = c2_12962; ({ const Value t10643[] = {get(q2_12968, NM(210), SITE(7235))}; invoke(t10642, NM(190), SITE(7236), t10643, uint32_t(1)); }); });
}
}
(void)({ const Value t10644 = c2_12962; invoke(t10644, NM(40), SITE(7237), nullptr, uint32_t(0)); });
return undefined;
}
Value w748(const Call& c) { (void)c;  return Value(f748(c[0], c[1], c[2], c[3], c[4], c[5])); }
// nozzle 34011
Value w831(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11930 = listed({listed({Value((num(x_13370) - 0.04)), Value((num(y_13371) - 0.06))}), listed({x_13370, add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.12)), Value((num(y_13371) - 0.02))})}); f797(t11930, 0.05, ({ const Value t11929[] = {TX(102)}; call(tint4_13362, undefined, t11929, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// ear 34629
Value f901(Value e_13592, bool far7_13593, Value sg_13594, Value base11_13595, Value hcol_13477, double flick22_13487, double flick3_13486, Value face5_13525, Value ha_13519, bool step4_13465, double ph_13491, Value eat_13490, Box* c2_13451, bool near13_13467, Value al_13489, Value line9_13470, double lw_13469, double hs_13516) { Globals& G = *now_; if (missing(sg_13594)) sg_13594 = Value(1.0); if (missing(base11_13595)) base11_13595 = hcol_13477; 
const Value t12705 = listOf(e_13592); Value X_13596 = element(t12705, 0.0); Value Y_13597 = element(t12705, 1.0); Value l_13598 = element(t12705, 2.0); Value w_13599 = element(t12705, 3.0); Value a2_13600 = element(t12705, 4.0); Value t_13601 = element(t12705, 5.0);
(void)(a2_13600 = ({ Value t12710 = a2_13600; add(t12710, Value(({ double t12709 = ({ double t12708 = (((far7_13593 ? (-0.22) : 0.0) + ((far7_13593 ? flick22_13487 : flick3_13486) * 0.5)) - (((!equal(t_13601, TX(815)) && !equal(t_13601, TX(816))) && !truthy(face5_13525)) ? (num(ha_13519) * 0.8) : 0.0)); (t12708 + ((equal(t_13601, TX(815)) && !truthy(face5_13525)) ? ({ double t12707 = (-num(ha_13519)); (t12707 + (step4_13465 ? (0.22 * num(({ const Value t12706[] = {Value(((ph_13491 * G.TAU17_1232) * 2.0))}; call(G.sin3_1233, undefined, t12706, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t12709 + (truthy(eat_13490) ? 0.0 : 0.0)); }))); }));
double dx_13602 = (num(({ const Value t12711[] = {a2_13600}; call(G.cos3_1234, undefined, t12711, uint32_t(1)); })) * num(sg_13594)); Value dy_13603 = ({ const Value t12712[] = {a2_13600}; call(G.sin3_1233, undefined, t12712, uint32_t(1)); }); double nx_13604 = ((-num(dy_13603)) * num(w_13599)); double ny_13605 = (dx_13602 * num(w_13599));
(void)(X_13596 = ({ Value t12713 = X_13596; add(t12713, Value(((far7_13593 && !truthy(face5_13525)) ? 0.035 : 0.0))); }));
(void)({ const Value t12714 = c2_13451->v; invoke(t12714, NM(186), SITE(8390), nullptr, uint32_t(0)); });
if (equal(t_13601, TX(816))) {
{
(void)({ const Value t12715 = c2_13451->v; ({ const Value t12716[] = {({ Value t12717 = X_13596; add(t12717, Value(((dx_13602 * num(l_13598)) * 0.5))); }), add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.5))), w_13599, Value((num(l_13598) * 0.62)), Value((std::atan2(num(dy_13603), dx_13602) - (num(G.PI4_1242) / 2.0))), Value(0.0), Value(G.TAU17_1232)}; invoke(t12715, NM(187), SITE(8391), t12716, uint32_t(7)); }); });
}
} else {
if (equal(t_13601, TX(109))) {
(void)({ const Value t12718 = c2_13451->v; ({ const Value t12719[] = {({ Value t12720 = X_13596; add(t12720, Value(((dx_13602 * num(l_13598)) * 0.35))); }), add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.35))), Value((num(l_13598) * 0.62)), Value(0.0), Value(G.TAU17_1232)}; invoke(t12718, NM(202), SITE(8392), t12719, uint32_t(5)); }); });
} else {
{
(void)({ const Value t12721 = c2_13451->v; ({ const Value t12722[] = {Value((num(X_13596) - (nx_13604 * 0.7))), Value((num(Y_13597) - (ny_13605 * 0.7)))}; invoke(t12721, NM(193), SITE(8393), t12722, uint32_t(2)); }); });
(void)({ const Value t12723 = c2_13451->v; ({ const Value t12724[] = {Value(({ Value t12726 = ({ Value t12725 = X_13596; add(t12725, Value(((dx_13602 * num(l_13598)) * 0.5))); }); (num(t12726) - (nx_13604 * (equal(t_13601, TX(817)) ? 0.9 : 1.25))); })), Value(({ Value t12727 = add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.5))); (num(t12727) - (ny_13605 * (equal(t_13601, TX(817)) ? 0.9 : 1.25))); })), ({ Value t12728 = X_13596; add(t12728, Value((dx_13602 * num(l_13598)))); }), add(Y_13597, Value((num(dy_13603) * num(l_13598))))}; invoke(t12723, NM(248), SITE(8394), t12724, uint32_t(4)); }); });
(void)({ const Value t12729 = c2_13451->v; ({ const Value t12730[] = {({ Value t12732 = ({ Value t12731 = X_13596; add(t12731, Value(((dx_13602 * num(l_13598)) * 0.5))); }); add(t12732, Value((nx_13604 * (equal(t_13601, TX(817)) ? 0.9 : 1.25)))); }), ({ Value t12733 = add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.5))); add(t12733, Value((ny_13605 * (equal(t_13601, TX(817)) ? 0.9 : 1.25)))); }), add(X_13596, Value((nx_13604 * 0.7))), add(Y_13597, Value((ny_13605 * 0.7)))}; invoke(t12729, NM(248), SITE(8395), t12730, uint32_t(4)); }); });
(void)({ const Value t12734 = c2_13451->v; invoke(t12734, NM(191), SITE(8396), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t12737 = c2_13451->v; ({ const Value t12736 = (far7_13593 ? ({ const Value t12735[] = {base11_13595, TX(818), Value(0.28)}; call(G.blend3_1247, undefined, t12735, uint32_t(3)); }) : base11_13595); set(t12737, NM(27), t12736, SITE(8397)); t12736; }); });
(void)({ const Value t12738 = c2_13451->v; invoke(t12738, NM(188), SITE(8398), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ Value t12740 = c2_13451->v; ({ const double t12739 = (num(al_13489) * 0.5); set(t12740, NM(30), Value(t12739), SITE(8399)); t12739; }); });
(void)({ const Value t12741 = line9_13470; set(c2_13451->v, NM(185), t12741, SITE(8400)); t12741; });
(void)({ const double t12742 = (lw_13469 / hs_13516); set(c2_13451->v, NM(189), Value(t12742), SITE(8401)); t12742; });
(void)({ const Value t12743 = c2_13451->v; invoke(t12743, NM(190), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t12744 = al_13489; set(c2_13451->v, NM(30), t12744, SITE(8403)); t12744; });
}
}
if (((near13_13467 && !far7_13593) && (equal(t_13601, TX(117)) || equal(t_13601, TX(817))))) {
{
(void)({ const Value t12745 = c2_13451->v; invoke(t12745, NM(186), SITE(8404), nullptr, uint32_t(0)); });
(void)({ const Value t12746 = c2_13451->v; ({ const Value t12747[] = {({ Value t12748 = X_13596; add(t12748, Value(((dx_13602 * num(l_13598)) * 0.18))); }), add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.18)))}; invoke(t12746, NM(193), SITE(8405), t12747, uint32_t(2)); }); });
(void)({ const Value t12749 = c2_13451->v; ({ const Value t12750[] = {add(({ Value t12751 = X_13596; add(t12751, Value(((dx_13602 * num(l_13598)) * 0.5))); }), Value((nx_13604 * 0.55))), add(add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.5))), Value((ny_13605 * 0.55))), ({ Value t12752 = X_13596; add(t12752, Value(((dx_13602 * num(l_13598)) * 0.84))); }), add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.84)))}; invoke(t12749, NM(248), SITE(8406), t12750, uint32_t(4)); }); });
(void)({ const Value t12753 = c2_13451->v; ({ const Value t12754[] = {Value((num(({ Value t12755 = X_13596; add(t12755, Value(((dx_13602 * num(l_13598)) * 0.5))); })) - (nx_13604 * 0.4))), Value((num(add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.5)))) - (ny_13605 * 0.4))), ({ Value t12756 = X_13596; add(t12756, Value(((dx_13602 * num(l_13598)) * 0.18))); }), add(Y_13597, Value(((num(dy_13603) * num(l_13598)) * 0.18)))}; invoke(t12753, NM(248), SITE(8407), t12754, uint32_t(4)); }); });
(void)({ Value t12759 = c2_13451->v; ({ const Value t12758 = ({ const Value t12757[] = {base11_13595, TX(819), Value(0.45)}; call(G.blend3_1247, undefined, t12757, uint32_t(3)); }); set(t12759, NM(27), t12758, SITE(8408)); t12758; }); });
(void)({ const Value t12760 = c2_13451->v; invoke(t12760, NM(188), SITE(8409), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// local 40256
Value f1155(Value P16_15346) { Globals& G = *now_; 
Value E2_15347 = listed({TX(36), TX(43)}); Value EU_15348 = listed({TX(36)}); Value AL_15349 = listed({TX(43)}); Value NV3_15350 = listed({TX(35)}); Value FL_15351 = listed({TX(34)}); Value AS2_15352 = listed({TX(97)}); Value AF_15353 = listed({TX(80)}); Value JP_15354 = listed({TX(164)}); Value MO_15355 = listed({TX(82)});
(void)({ const Value t17990[] = {TX(1007), Value(0.0), made(SHAPE(137), {listed({TX(1008), TX(659), TX(1009)}), E2_15347, TX(1010), Value(4.6), Value(9.0)}), call(G.picnic_1493, undefined, nullptr, uint32_t(0))}; call(P16_15346, undefined, t17990, uint32_t(4)); });
(void)({ const Value t17991[] = {TX(1011), Value(0.0), made(SHAPE(138), {E2_15347, listed({TX(1010), TX(89)}), Value(2.6)}), ({ const Value t17992[] = {listed({TX(40), TX(1012), TX(1013)}), listed({listed({TX(695), Value(2.0), Value(3.0), made(SHAPE(139), {TX(966), TX(1014), Value((-30.0))})}), listed({TX(1015), Value(8.0), Value(14.0), made(SHAPE(140), {TX(966)})}), listed({TX(1016), Value(8.0), Value(14.0), made(SHAPE(140), {TX(1017)})}), listed({TX(1015), Value(6.0), Value(10.0), made(SHAPE(140), {TX(966)})})})}; call(G.steps_1486, undefined, t17992, uint32_t(2)); })}; call(P16_15346, undefined, t17991, uint32_t(4)); });
(void)({ const Value t17993[] = {TX(1018), Value(0.0), made(SHAPE(141), {listed({TX(36), TX(43), TX(35), TX(34), TX(97), TX(80), TX(164)}), TX(1019), TX(41), Value(3.5), Value(10.0)}), ({ const Value t17994[] = {listed({TX(1020), TX(1013)}), listed({listed({TX(230), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1021), TX(1022), Value((-22.0))})}), listed({TX(230), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1021), TX(1022), Value((-22.0))})}), listed({TX(1023), Value(2.0), Value(3.0)}), listed({TX(230), Value(3.0), Value(3.5), made(SHAPE(139), {TX(1021), TX(1022), Value((-22.0))})})})}; call(G.steps_1486, undefined, t17994, uint32_t(2)); })}; call(P16_15346, undefined, t17993, uint32_t(4)); });
(void)({ const Value t17995[] = {TX(1024), Value(0.0), made(SHAPE(142), {listed({TX(1008), TX(659)}), E2_15347, TX(89)}), ({ const Value t17996[] = {TX(1025), listed({listed({TX(1016), Value(10.0), Value(20.0), made(SHAPE(143), {TX(1024), TX(1026)})}), listed({TX(1027), Value(1.5), Value(2.0)})}), made(SHAPE(144), {TX(268)})}; call(G.steps_1486, undefined, t17996, uint32_t(3)); })}; call(P16_15346, undefined, t17995, uint32_t(4)); });
(void)({ const Value t17997[] = {TX(1028), Value(0.0), made(SHAPE(145), {listed({TX(1008), TX(659)}), E2_15347, TX(89), TX(41)}), ({ const Value t17998[] = {listed({TX(1029), TX(1020), TX(1013)}), listed({listed({TX(1016), Value(9.0), Value(16.0), made(SHAPE(143), {TX(1030), TX(1031)})}), listed({TX(1032), Value(1.5), Value(2.0), made(SHAPE(140), {TX(1033)})}), listed({TX(1015), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1034)})})}), made(SHAPE(144), {TX(268)})}; call(G.steps_1486, undefined, t17998, uint32_t(3)); })}; call(P16_15346, undefined, t17997, uint32_t(4)); });
(void)({ const Value t17999[] = {TX(1035), Value(1.0), made(SHAPE(138), {({ Arr* t18000 = array(2); spread(t18000, E2_15347); t18000->push(TX(34)); Value{t18000}; }), listed({TX(1010), TX(1019)}), Value(4.0)}), Value(function(w1156, "", 1, {}, 0))}; call(P16_15346, undefined, t17999, uint32_t(4)); });
(void)({ const Value t18001[] = {TX(1036), Value(1.0), made(SHAPE(138), {({ Arr* t18002 = array(2); spread(t18002, E2_15347); t18002->push(TX(80)); Value{t18002}; }), listed({TX(1010), TX(1019), TX(365)}), Value(4.0)}), Value(function(w1157, "", 1, {}, 0))}; call(P16_15346, undefined, t18001, uint32_t(4)); });
(void)({ const Value t18003[] = {TX(1037), Value(1.0), made(SHAPE(146), {({ Arr* t18004 = array(3); spread(t18004, E2_15347); t18004->push(TX(80)); t18004->push(TX(35)); Value{t18004}; }), listed({TX(1019), TX(365)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1158, "", 1, {}, 0))}; call(P16_15346, undefined, t18003, uint32_t(4)); });
(void)({ const Value t18005[] = {TX(1038), Value(0.0), made(SHAPE(147), {E2_15347, TX(89), TX(41), Value(true)}), Value(function(w1166, "", 1, {}, 0))}; call(P16_15346, undefined, t18005, uint32_t(4)); });
(void)({ const Value t18006[] = {TX(657), Value(0.0), made(SHAPE(148), {E2_15347, TX(1039), Value(1.0), TX(1040)}), Value(function(w1167, "", 1, {}, 0))}; call(P16_15346, undefined, t18006, uint32_t(4)); });
(void)({ const Value t18007[] = {TX(1041), Value(0.0), made(SHAPE(149), {E2_15347, listed({TX(365), TX(1010), TX(1019)}), Value(1.0), Value(true)}), Value(function(w1168, "", 1, {}, 0))}; call(P16_15346, undefined, t18007, uint32_t(4)); });
(void)({ const Value t18008[] = {TX(1042), Value(0.0), made(SHAPE(150), {E2_15347, listed({TX(89), TX(1010)}), Value(3.0), Value(14.0)}), Value(function(w1173, "", 1, {}, 0))}; call(P16_15346, undefined, t18008, uint32_t(4)); });
(void)({ const Value t18009[] = {TX(1043), Value(1.0), made(SHAPE(150), {EU_15348, TX(1010), Value(4.0), Value(21.0)}), Value(function(w1174, "", 1, {}, 0))}; call(P16_15346, undefined, t18009, uint32_t(4)); });
(void)({ const Value t18010[] = {TX(1044), Value(0.0), made(SHAPE(138), {({ Arr* t18011 = array(3); spread(t18011, E2_15347); t18011->push(TX(35)); t18011->push(TX(34)); Value{t18011}; }), listed({TX(1010), TX(89)}), Value(5.5)}), Value(function(w1175, "", 1, {}, 0))}; call(P16_15346, undefined, t18010, uint32_t(4)); });
(void)({ const Value t18012[] = {TX(1045), Value(1.0), made(SHAPE(138), {({ Arr* t18013 = array(2); spread(t18013, E2_15347); t18013->push(TX(80)); Value{t18013}; }), listed({TX(1010), TX(365)}), Value(8.0)}), Value(function(w1180, "", 1, {}, 0))}; call(P16_15346, undefined, t18012, uint32_t(4)); });
(void)({ const Value t18014[] = {TX(1046), Value(0.0), made(SHAPE(151), {E2_15347, TX(1019), Value(1.0), Value(true)}), ({ const Value t18015[] = {TX(1025), listed({listed({TX(1032), Value(6.0), Value(10.0), made(SHAPE(140), {TX(1047)})}), listed({TX(1048), Value(2.0), Value(4.0)}), listed({TX(1032), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1047)})}), listed({TX(1049), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1049)})})})}; call(G.steps_1486, undefined, t18015, uint32_t(2)); })}; call(P16_15346, undefined, t18014, uint32_t(4)); });
(void)({ const Value t18016[] = {TX(1050), Value(0.0), made(SHAPE(153), {listed({TX(1008), TX(659), TX(1009), TX(1051)}), E2_15347, TX(89), Value(5.0), Value(true), Value(3.4), Value(function(w1183, "when", 1, {}, 2))}), ({ const Value t18017[] = {made(SHAPE(154), {made(SHAPE(155), {TX(1052), TX(1053), Value(1.0), listed({TX(1052), TX(1054)})}), TX(1055), TX(966), TX(1025)}), TX(1015)}; call(G.stall_1489, undefined, t18017, uint32_t(2)); })}; call(P16_15346, undefined, t18016, uint32_t(4)); });
(void)({ const Value t18018[] = {TX(1056), Value(1.0), made(SHAPE(156), {({ Arr* t18019 = array(2); spread(t18019, E2_15347); t18019->push(TX(34)); Value{t18019}; }), TX(1039), Value(1.0), Value(17.0), TX(1040)}), Value(function(w1184, "", 1, {}, 0))}; call(P16_15346, undefined, t18018, uint32_t(4)); });
(void)({ const Value t18020[] = {TX(1057), Value(2.0), made(SHAPE(138), {E2_15347, listed({TX(1010), TX(89)}), Value(4.0)}), ({ const Value t18021[] = {TX(1058), made(SHAPE(157), {Value(0.8), TX(1059)})}; call(G.oddPet_1491, undefined, t18021, uint32_t(2)); })}; call(P16_15346, undefined, t18020, uint32_t(4)); });
(void)({ const Value t18022[] = {TX(1060), Value(2.0), made(SHAPE(138), {E2_15347, TX(1010), Value(4.0)}), ({ const Value t18023[] = {TX(1061), made(SHAPE(158), {Value(0.6), TX(1062), Value(1.0)})}; call(G.oddPet_1491, undefined, t18023, uint32_t(2)); })}; call(P16_15346, undefined, t18022, uint32_t(4)); });
(void)({ const Value t18024[] = {TX(1063), Value(1.0), made(SHAPE(159), {AL_15349, listed({TX(365), TX(1010)}), Value(1.0)}), ({ const Value t18025[] = {TX(798), made(SHAPE(160), {Value(function(w1190, "n", 1, {}, 2)), listed({TX(1064), TX(1065), TX(1066)}), listed({TX(1067), TX(798)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1487, undefined, t18025, uint32_t(2)); })}; call(P16_15346, undefined, t18024, uint32_t(4)); });
(void)({ const Value t18026[] = {TX(1068), Value(1.0), made(SHAPE(161), {listed({TX(1051), TX(1069)}), AL_15349, listed({TX(1010), TX(1019), TX(89)}), Value(4.0), Value(true)}), Value(function(w1191, "", 1, {}, 0))}; call(P16_15346, undefined, t18026, uint32_t(4)); });
(void)({ const Value t18027[] = {TX(1070), Value(0.0), made(SHAPE(138), {AL_15349, listed({TX(1010), TX(1019)}), Value(4.0)}), Value(function(w1196, "", 1, {}, 0))}; call(P16_15346, undefined, t18027, uint32_t(4)); });
(void)({ const Value t18028[] = {TX(1071), Value(0.0), made(SHAPE(162), {AL_15349, listed({TX(1019), TX(89)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t18029[] = {Value(function(w1202, "", 1, {}, 2)), listed({listed({TX(1072), Value(3.0), Value(3.5)}), listed({TX(1015), Value(6.0), Value(9.0), made(SHAPE(140), {TX(966)})}), listed({TX(1073), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1074)})})}), made(SHAPE(163), {TX(971), Value(0.0)})}; call(G.steps_1486, undefined, t18029, uint32_t(3)); })}; call(P16_15346, undefined, t18028, uint32_t(4)); });
(void)({ const Value t18030[] = {TX(1075), Value(2.0), made(SHAPE(164), {listed({TX(1051)}), AL_15349, listed({TX(1010), TX(365)}), Value(6.0)}), Value(function(w1203, "", 1, {}, 0))}; call(P16_15346, undefined, t18030, uint32_t(4)); });
(void)({ const Value t18031[] = {TX(1076), Value(2.0), made(SHAPE(164), {listed({TX(1051), TX(659)}), AL_15349, listed({TX(1010), TX(1019)}), Value(3.0)}), ({ const Value t18032[] = {Value(function(w1204, "", 1, {}, 2)), listed({listed({TX(1077), Value(0.1), Value(0.2)}), listed({TX(1078), Value(6.0), Value(9.0), made(SHAPE(165), {TX(1079), Value((-14.0))})}), listed({TX(87), Value(3.0), Value(4.0)}), listed({TX(1073), Value(2.0), Value(3.0), made(SHAPE(152), {TX(1074)})})})}; call(G.steps_1486, undefined, t18032, uint32_t(2)); })}; call(P16_15346, undefined, t18031, uint32_t(4)); });
(void)({ const Value t18033[] = {TX(1080), Value(2.0), made(SHAPE(159), {AL_15349, listed({TX(1019), TX(1010)}), Value(1.0)}), ({ const Value t18034[] = {TX(826), made(SHAPE(166), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1487, undefined, t18034, uint32_t(2)); })}; call(P16_15346, undefined, t18033, uint32_t(4)); });
(void)({ const Value t18035[] = {TX(1081), Value(1.0), made(SHAPE(167), {E2_15347, listed({TX(365), TX(1010), TX(89)}), Value(1.0), Value(true), Value(true)}), Value(function(w1205, "", 1, {}, 0))}; call(P16_15346, undefined, t18035, uint32_t(4)); });
(void)({ const Value t18036[] = {TX(1082), Value(1.0), made(SHAPE(168), {E2_15347, listed({TX(1010), TX(89)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t18037[] = {TX(1083), made(SHAPE(169), {Value(0.25), listed({TX(1084)}), Value(4.0)})}; call(G.beastBy_1487, undefined, t18037, uint32_t(2)); })}; call(P16_15346, undefined, t18036, uint32_t(4)); });
(void)({ const Value t18038[] = {TX(1085), Value(1.0), made(SHAPE(170), {TX(1086), E2_15347, listed({TX(89), TX(1010)}), Value(6.0), Value(3.0)}), ({ const Value t18039[] = {made(SHAPE(171), {TX(40), made(SHAPE(172), {Value(2.0), TX(1087), TX(1088), ({ 0.0; undefined; })}), TX(1085), TX(1089), Value(false), TX(1085), TX(277)})}; call(G.busker_1490, undefined, t18039, uint32_t(1)); })}; call(P16_15346, undefined, t18038, uint32_t(4)); });
(void)({ const Value t18040[] = {TX(1090), Value(1.0), made(SHAPE(170), {TX(1086), NV3_15350, listed({TX(89), TX(1010)}), Value(6.5), Value(5.0)}), ({ const Value t18041[] = {made(SHAPE(173), {made(SHAPE(174), {Value(9.0), TX(1091), Value(1.0), TX(763), TX(1092), TX(1093)}), TX(1094), TX(1095), TX(1096), TX(1097), Value(1.0)})}; call(G.busker_1490, undefined, t18041, uint32_t(1)); })}; call(P16_15346, undefined, t18040, uint32_t(4)); });
(void)({ const Value t18042[] = {TX(1098), Value(2.0), made(SHAPE(170), {TX(1086), NV3_15350, listed({TX(89), TX(1010)}), Value(7.0), Value(5.0)}), Value(function(w1206, "", 1, {}, 0))}; call(P16_15346, undefined, t18042, uint32_t(4)); });
(void)({ const Value t18043[] = {TX(1099), Value(1.0), made(SHAPE(175), {TX(1086), NV3_15350, listed({TX(89), TX(1010)}), Value(4.5)}), ({ const Value t18044[] = {made(SHAPE(176), {TX(1100), made(SHAPE(140), {({ 0.0; undefined; })}), TX(1101), TX(1102), Value(false), TX(1099), Value(30.0), Value(60.0)})}; call(G.busker_1490, undefined, t18044, uint32_t(1)); })}; call(P16_15346, undefined, t18043, uint32_t(4)); });
(void)({ const Value t18045[] = {TX(1100), Value(0.0), made(SHAPE(138), {NV3_15350, listed({TX(89), TX(1010)}), Value(2.4)}), ({ const Value t18046[] = {TX(1100), listed({listed({TX(1103), Value(4.0), Value(7.0)}), listed({TX(1104), Value(8.0), Value(16.0), made(SHAPE(140), {TX(1105)})}), listed({TX(1106), Value(1.0), Value(1.5)}), listed({TX(1023), Value(3.0), Value(5.0)}), listed({TX(1107), Value(0.5), Value(0.8), made(SHAPE(177), {TX(1108), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1486, undefined, t18046, uint32_t(2)); })}; call(P16_15346, undefined, t18045, uint32_t(4)); });
(void)({ const Value t18047[] = {TX(1109), Value(1.0), made(SHAPE(138), {NV3_15350, listed({TX(1010), TX(365), TX(1019)}), Value(5.0)}), Value(function(w1217, "", 1, {}, 0))}; call(P16_15346, undefined, t18047, uint32_t(4)); });
(void)({ const Value t18048[] = {TX(1110), Value(2.0), made(SHAPE(138), {NV3_15350, TX(1010), Value(6.0)}), Value(function(w1218, "", 1, {}, 0))}; call(P16_15346, undefined, t18048, uint32_t(4)); });
(void)({ const Value t18049[] = {TX(1111), Value(1.0), made(SHAPE(159), {NV3_15350, listed({TX(1010), TX(365), TX(1019)}), Value(1.0)}), ({ const Value t18050[] = {TX(1112), made(SHAPE(178), {Value(function(w1219, "n", 1, {}, 2)), listed({TX(1113)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1114), TX(1115)})})}; call(G.beastBy_1487, undefined, t18050, uint32_t(2)); })}; call(P16_15346, undefined, t18049, uint32_t(4)); });
(void)({ const Value t18051[] = {TX(1116), Value(1.0), made(SHAPE(159), {NV3_15350, listed({TX(365), TX(1010)}), Value(1.0)}), ({ const Value t18052[] = {TX(1117), made(SHAPE(179), {Value(1.6), Value(2.0), listed({TX(1117)}), Value((-20.0))})}; call(G.beastBy_1487, undefined, t18052, uint32_t(2)); })}; call(P16_15346, undefined, t18051, uint32_t(4)); });
(void)({ const Value t18053[] = {TX(1118), Value(1.0), made(SHAPE(159), {NV3_15350, listed({TX(1019), TX(1010), TX(365)}), Value(1.0)}), ({ const Value t18054[] = {TX(1118), made(SHAPE(180), {Value(3.4), Value(2.0)})}; call(G.beastBy_1487, undefined, t18054, uint32_t(2)); })}; call(P16_15346, undefined, t18053, uint32_t(4)); });
(void)({ const Value t18055[] = {TX(1119), Value(2.0), made(SHAPE(150), {NV3_15350, listed({TX(1010), TX(1019)}), Value(4.0), Value(16.0)}), Value(function(w1220, "", 1, {}, 0))}; call(P16_15346, undefined, t18055, uint32_t(4)); });
(void)({ const Value t18056[] = {TX(1120), Value(0.0), made(SHAPE(181), {NV3_15350, listed({TX(1019), TX(89)}), Value(function(w1221, "when", 1, {}, 2))}), ({ const Value t18057[] = {TX(1025), listed({listed({TX(371), Value(3.0), Value(5.0)}), listed({TX(1032), Value(2.0), Value(3.0), made(SHAPE(140), {TX(1121)})}), listed({TX(1049), Value(1.5), Value(2.0), made(SHAPE(152), {TX(1049)})}), listed({TX(1027), Value(2.0), Value(3.0)})})}; call(G.steps_1486, undefined, t18057, uint32_t(2)); })}; call(P16_15346, undefined, t18056, uint32_t(4)); });
(void)({ const Value t18058[] = {TX(1122), Value(0.0), made(SHAPE(182), {NV3_15350, TX(89), TX(41)}), ({ const Value t18059[] = {listed({TX(1029), TX(1100), TX(1013)}), listed({listed({TX(1016), Value(8.0), Value(14.0), made(SHAPE(143), {TX(1030), TX(1123)})}), listed({TX(1015), Value(5.0), Value(9.0), made(SHAPE(183), {TX(1034), TX(1124)})})}), made(SHAPE(144), {TX(268)})}; call(G.steps_1486, undefined, t18059, uint32_t(3)); })}; call(P16_15346, undefined, t18058, uint32_t(4)); });
(void)({ const Value t18060[] = {TX(1125), Value(0.0), made(SHAPE(138), {({ Arr* t18061 = array(2); spread(t18061, NV3_15350); t18061->push(TX(34)); Value{t18061}; }), TX(1019), Value(4.0)}), Value(function(w1222, "", 1, {}, 0))}; call(P16_15346, undefined, t18060, uint32_t(4)); });
(void)({ const Value t18062[] = {TX(1126), Value(2.0), made(SHAPE(138), {NV3_15350, listed({TX(89), TX(1010)}), Value(3.4)}), Value(function(w1226, "", 1, {}, 0))}; call(P16_15346, undefined, t18062, uint32_t(4)); });
(void)({ const Value t18063[] = {TX(1127), Value(1.0), made(SHAPE(138), {NV3_15350, listed({TX(1010), TX(365)}), Value(3.0)}), ({ const Value t18064[] = {Value(function(w1230, "", 1, {}, 2)), listed({listed({TX(1128), Value(2.0), Value(3.0)}), listed({TX(1129), Value(6.0), Value(10.0), made(SHAPE(140), {TX(277)})}), listed({TX(378), Value(1.5), Value(2.0)}), listed({TX(1130), Value(2.0), Value(3.0), made(SHAPE(177), {TX(1079), Value((-14.0)), Value(0.4)})}), listed({TX(1131), Value(2.0), Value(3.0)})})}; call(G.steps_1486, undefined, t18064, uint32_t(2)); })}; call(P16_15346, undefined, t18063, uint32_t(4)); });
(void)({ const Value t18065[] = {TX(1132), Value(2.0), made(SHAPE(138), {NV3_15350, TX(89), Value(5.0)}), Value(function(w1231, "", 1, {}, 0))}; call(P16_15346, undefined, t18065, uint32_t(4)); });
(void)({ const Value t18066[] = {TX(1133), Value(1.0), made(SHAPE(184), {({ Arr* t18067 = array(4); spread(t18067, FL_15351); t18067->push(TX(35)); t18067->push(TX(97)); t18067->push(TX(80)); Value{t18067}; }), listed({TX(1019), TX(89), TX(1010)}), Value(24.0), Value(3.0)}), Value(function(w1236, "", 1, {}, 0))}; call(P16_15346, undefined, t18066, uint32_t(4)); });
(void)({ const Value t18068[] = {TX(1134), Value(0.0), made(SHAPE(185), {FL_15351, listed({TX(89), TX(1019)}), Value(18.0)}), ({ const Value t18069[] = {Value(function(w1237, "", 1, {}, 2)), listed({listed({TX(1015), Value(7.0), Value(12.0), made(SHAPE(143), {TX(966), TX(1135)})}), listed({TX(1136), Value(3.0), Value(5.0)}), listed({TX(86), Value(5.0), Value(9.0), made(SHAPE(140), {TX(86)})})}), made(SHAPE(144), {TX(268)})}; call(G.steps_1486, undefined, t18069, uint32_t(3)); })}; call(P16_15346, undefined, t18068, uint32_t(4)); });
(void)({ const Value t18070[] = {TX(1137), Value(1.0), made(SHAPE(150), {FL_15351, listed({TX(1010), TX(365)}), Value(7.0), Value(12.0)}), Value(function(w1238, "", 1, {}, 0))}; call(P16_15346, undefined, t18070, uint32_t(4)); });
(void)({ const Value t18071[] = {TX(1138), Value(1.0), made(SHAPE(159), {FL_15351, listed({TX(1010), TX(365), TX(1019)}), Value(1.0)}), ({ const Value t18072[] = {TX(1138), made(SHAPE(186), {Value(function(w1239, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1487, undefined, t18072, uint32_t(2)); })}; call(P16_15346, undefined, t18071, uint32_t(4)); });
(void)({ const Value t18073[] = {TX(1139), Value(1.0), made(SHAPE(150), {({ Arr* t18074 = array(2); spread(t18074, FL_15351); t18074->push(TX(36)); Value{t18074}; }), listed({TX(89), TX(1019)}), Value(4.0), Value(8.0)}), Value(function(w1240, "", 1, {}, 0))}; call(P16_15346, undefined, t18073, uint32_t(4)); });
(void)({ const Value t18075[] = {TX(1140), Value(1.0), made(SHAPE(187), {FL_15351, TX(1019), Value(1.0), TX(41)}), ({ const Value t18076[] = {TX(1141), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1488, undefined, t18076, uint32_t(2)); })}; call(P16_15346, undefined, t18075, uint32_t(4)); });
(void)({ const Value t18077[] = {TX(1142), Value(0.0), made(SHAPE(189), {({ Arr* t18078 = array(2); spread(t18078, FL_15351); t18078->push(TX(36)); Value{t18078}; }), TX(1019), Value(1.0), TX(41), Value(true)}), Value(function(w1241, "", 1, {}, 0))}; call(P16_15346, undefined, t18077, uint32_t(4)); });
(void)({ const Value t18079[] = {TX(943), Value(1.0), made(SHAPE(190), {({ Arr* t18080 = array(2); spread(t18080, FL_15351); t18080->push(TX(97)); Value{t18080}; }), listed({TX(89), TX(1010), TX(1019)}), Value(1.0), Value(16.0)}), ({ const Value t18081[] = {TX(943), made(SHAPE(180), {Value(0.5), Value(5.0)})}; call(G.beastBy_1487, undefined, t18081, uint32_t(2)); })}; call(P16_15346, undefined, t18079, uint32_t(4)); });
(void)({ const Value t18082[] = {TX(1143), Value(0.0), made(SHAPE(149), {FL_15351, listed({TX(1010), TX(1019), TX(365)}), Value(1.0), Value(true)}), ({ const Value t18083[] = {TX(907), made(SHAPE(186), {Value(function(w1242, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1487, undefined, t18083, uint32_t(2)); })}; call(P16_15346, undefined, t18082, uint32_t(4)); });
(void)({ const Value t18084[] = {TX(1144), Value(1.0), made(SHAPE(191), {TX(1086), listed({TX(1145)}), FL_15351, listed({TX(89), TX(1010)}), Value(6.0), Value(14.0)}), ({ const Value t18085[] = {made(SHAPE(192), {TX(1013), made(SHAPE(193), {Value(2.0), TX(1146), TX(1147), Value(1.0), ({ 0.0; undefined; })}), TX(1148), TX(998), TX(1144), TX(1149)})}; call(G.busker_1490, undefined, t18085, uint32_t(1)); })}; call(P16_15346, undefined, t18084, uint32_t(4)); });
(void)({ const Value t18086[] = {TX(1150), Value(1.0), made(SHAPE(170), {TX(1086), FL_15351, listed({TX(89), TX(1010)}), Value(5.5), Value(16.0)}), ({ const Value t18087[] = {made(SHAPE(192), {TX(1059), made(SHAPE(194), {TX(1151), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1094), TX(1095), TX(1150), TX(277)})}; call(G.busker_1490, undefined, t18087, uint32_t(1)); })}; call(P16_15346, undefined, t18086, uint32_t(4)); });
(void)({ const Value t18088[] = {TX(1152), Value(0.0), made(SHAPE(150), {FL_15351, listed({TX(1019), TX(89)}), Value(3.0), Value(17.0)}), ({ const Value t18089[] = {Value(function(w1243, "", 1, {}, 2)), listed({listed({TX(1015), Value(6.0), Value(9.0), made(SHAPE(140), {TX(1153)})}), listed({TX(1154), Value(3.0), Value(5.0)}), listed({TX(1155), Value(1.5), Value(2.0)})}), made(SHAPE(163), {TX(1156), Value(0.0)})}; call(G.steps_1486, undefined, t18089, uint32_t(3)); })}; call(P16_15346, undefined, t18088, uint32_t(4)); });
(void)({ const Value t18090[] = {TX(1157), Value(0.0), made(SHAPE(195), {({ Arr* t18091 = array(3); spread(t18091, FL_15351); t18091->push(TX(35)); t18091->push(TX(36)); Value{t18091}; }), listed({TX(1019), TX(89)}), Value(3.0), Value(1.0)}), Value(function(w1244, "", 1, {}, 0))}; call(P16_15346, undefined, t18090, uint32_t(4)); });
(void)({ const Value t18092[] = {TX(1158), Value(0.0), made(SHAPE(150), {FL_15351, listed({TX(89), TX(1010)}), Value(4.0), Value(14.0)}), Value(function(w1246, "", 1, {}, 0))}; call(P16_15346, undefined, t18092, uint32_t(4)); });
(void)({ const Value t18093[] = {TX(1159), Value(1.0), made(SHAPE(150), {FL_15351, TX(1010), Value(5.0), Value(14.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P16_15346, undefined, t18093, uint32_t(4)); });
(void)({ const Value t18094[] = {TX(1160), Value(0.0), made(SHAPE(150), {FL_15351, listed({TX(1019), TX(1010)}), Value(3.0), Value(22.0)}), Value(function(w1255, "", 1, {}, 0))}; call(P16_15346, undefined, t18094, uint32_t(4)); });
(void)({ const Value t18095[] = {TX(1161), Value(2.0), made(SHAPE(138), {FL_15351, listed({TX(89), TX(1019)}), Value(3.0)}), Value(function(w1256, "", 1, {}, 0))}; call(P16_15346, undefined, t18095, uint32_t(4)); });
(void)({ const Value t18096[] = {TX(1162), Value(1.0), made(SHAPE(150), {({ Arr* t18097 = array(3); spread(t18097, FL_15351); t18097->push(TX(35)); t18097->push(TX(80)); Value{t18097}; }), listed({TX(1019), TX(1010)}), Value(5.0), Value(14.0)}), Value(function(w1257, "", 1, {}, 0))}; call(P16_15346, undefined, t18096, uint32_t(4)); });
(void)({ const Value t18098[] = {TX(1163), Value(0.0), made(SHAPE(138), {FL_15351, TX(1019), Value(3.0)}), ({ const Value t18099[] = {Value(function(w1260, "", 1, {}, 2)), listed({listed({TX(817), Value(1.6), Value(2.0)}), listed({TX(85), Value(4.0), Value(6.0)}), listed({TX(1130), Value(1.0), Value(1.5), made(SHAPE(196), {Value(0.3)})}), listed({TX(1015), Value(5.0), Value(8.0), made(SHAPE(140), {TX(1034)})})}), made(SHAPE(163), {TX(272), Value(0.0)})}; call(G.steps_1486, undefined, t18099, uint32_t(3)); })}; call(P16_15346, undefined, t18098, uint32_t(4)); });
(void)({ const Value t18100[] = {TX(1164), Value(0.0), made(SHAPE(197), {FL_15351, TX(89), TX(1165), Value(3.0)}), Value(function(w1261, "", 1, {}, 0))}; call(P16_15346, undefined, t18100, uint32_t(4)); });
(void)({ const Value t18101[] = {TX(1166), Value(0.0), made(SHAPE(161), {listed({TX(1167), TX(1168), TX(1169), TX(1170)}), AS2_15352, TX(89), Value(5.0), Value(true)}), ({ const Value t18102[] = {made(SHAPE(198), {made(SHAPE(199), {TX(1171), Value(1.0), TX(1166), listed({TX(1172), TX(778), TX(756)})}), TX(1173), TX(1174)})}; call(G.stall_1489, undefined, t18102, uint32_t(1)); })}; call(P16_15346, undefined, t18101, uint32_t(4)); });
(void)({ const Value t18103[] = {TX(1175), Value(0.0), made(SHAPE(164), {listed({TX(1167), TX(1168), TX(1169)}), AS2_15352, listed({TX(89), TX(1019)}), Value(5.0)}), ({ const Value t18104[] = {made(SHAPE(200), {made(SHAPE(201), {TX(1176), TX(1175), listed({TX(1177), TX(1178), TX(756), TX(1179)})}), TX(1012), TX(1180)})}; call(G.stall_1489, undefined, t18104, uint32_t(1)); })}; call(P16_15346, undefined, t18103, uint32_t(4)); });
(void)({ const Value t18105[] = {TX(1181), Value(0.0), made(SHAPE(137), {listed({TX(1167), TX(1168)}), AS2_15352, TX(89), Value(5.0), Value(18.0)}), ({ const Value t18106[] = {made(SHAPE(202), {made(SHAPE(201), {TX(1182), TX(1183), listed({TX(1184), TX(1185)})}), TX(1059), Value(function(w1262, "guest", 1, {}, 2)), TX(966)}), TX(1015)}; call(G.stall_1489, undefined, t18106, uint32_t(2)); })}; call(P16_15346, undefined, t18105, uint32_t(4)); });
(void)({ const Value t18107[] = {TX(1186), Value(0.0), made(SHAPE(161), {listed({TX(1187), TX(1170), TX(1188), TX(1189), TX(1190), TX(1191)}), ({ Arr* t18108 = array(2); spread(t18108, AS2_15352); spread(t18108, AF_15353); Value{t18108}; }), TX(89), Value(5.0), Value(true)}), ({ const Value t18109[] = {made(SHAPE(200), {made(SHAPE(199), {TX(111), Value(1.0), TX(1183), listed({TX(699), TX(1192), TX(1193)})}), TX(1013), TX(966)}), TX(1015)}; call(G.stall_1489, undefined, t18109, uint32_t(2)); })}; call(P16_15346, undefined, t18107, uint32_t(4)); });
(void)({ const Value t18110[] = {TX(1194), Value(1.0), made(SHAPE(203), {listed({TX(1168), TX(1169), TX(1170)}), AS2_15352, listed({TX(1019), TX(89), TX(365)}), Value(5.0), Value(1.0), Value(function(w1263, "when", 1, {}, 2))}), Value(function(w1264, "", 1, {}, 0))}; call(P16_15346, undefined, t18110, uint32_t(4)); });
(void)({ const Value t18111[] = {TX(1195), Value(1.0), made(SHAPE(164), {listed({TX(1167), TX(1168), TX(1169), TX(1188)}), AS2_15352, TX(1019), Value(4.0)}), Value(function(w1270, "", 1, {}, 0))}; call(P16_15346, undefined, t18111, uint32_t(4)); });
(void)({ const Value t18112[] = {TX(1196), Value(1.0), made(SHAPE(164), {listed({TX(1167), TX(1168)}), AS2_15352, listed({TX(89), TX(1010)}), Value(5.0)}), Value(function(w1275, "", 1, {}, 0))}; call(P16_15346, undefined, t18112, uint32_t(4)); });
(void)({ const Value t18113[] = {TX(1197), Value(0.0), made(SHAPE(164), {listed({TX(1167)}), AS2_15352, listed({TX(1010), TX(365)}), Value(5.0)}), Value(function(w1280, "", 1, {}, 0))}; call(P16_15346, undefined, t18113, uint32_t(4)); });
(void)({ const Value t18114[] = {TX(1198), Value(1.0), made(SHAPE(164), {listed({TX(1168), TX(1187), TX(1188)}), AS2_15352, listed({TX(89), TX(1019)}), Value(5.0)}), Value(function(w1285, "", 1, {}, 0))}; call(P16_15346, undefined, t18114, uint32_t(4)); });
(void)({ const Value t18115[] = {TX(1199), Value(0.0), made(SHAPE(149), {AS2_15352, listed({TX(1019), TX(89), TX(1010)}), Value(1.0), Value(true)}), Value(function(w1287, "", 1, {}, 0))}; call(P16_15346, undefined, t18115, uint32_t(4)); });
(void)({ const Value t18116[] = {TX(1200), Value(0.0), made(SHAPE(138), {AS2_15352, listed({TX(89)}), Value(3.0)}), Value(function(w1293, "", 1, {}, 0))}; call(P16_15346, undefined, t18116, uint32_t(4)); });
(void)({ const Value t18117[] = {TX(1201), Value(1.0), made(SHAPE(164), {listed({TX(1168), TX(1170), TX(1169)}), AS2_15352, listed({TX(1010), TX(365)}), Value(5.0)}), Value(function(w1294, "", 1, {}, 0))}; call(P16_15346, undefined, t18117, uint32_t(4)); });
(void)({ const Value t18118[] = {TX(1202), Value(1.0), made(SHAPE(204), {TX(1086), listed({TX(1167), TX(1187)}), AS2_15352, listed({TX(89), TX(1010)}), Value(5.0)}), ({ const Value t18119[] = {made(SHAPE(192), {TX(40), made(SHAPE(205), {Value(4.0), TX(1091), ({ 0.0; undefined; })}), TX(1203), TX(1102), TX(1202), TX(1149)})}; call(G.busker_1490, undefined, t18119, uint32_t(1)); })}; call(P16_15346, undefined, t18118, uint32_t(4)); });
(void)({ const Value t18120[] = {TX(1204), Value(2.0), made(SHAPE(204), {TX(1086), listed({TX(1188)}), AS2_15352, listed({TX(89), TX(1010)}), Value(6.0)}), ({ const Value t18121[] = {made(SHAPE(192), {TX(1013), made(SHAPE(206), {TX(763), TX(1205), ({ 0.0; undefined; })}), TX(1206), TX(998), TX(1204), TX(1149)})}; call(G.busker_1490, undefined, t18121, uint32_t(1)); })}; call(P16_15346, undefined, t18120, uint32_t(4)); });
(void)({ const Value t18122[] = {TX(1207), Value(0.0), made(SHAPE(161), {listed({TX(1167), TX(1168), TX(1169), TX(1188)}), AS2_15352, listed({TX(89), TX(1010)}), Value(3.0), Value(true)}), ({ const Value t18123[] = {Value(function(w1295, "", 1, {}, 2)), listed({listed({TX(86), Value(6.0), Value(10.0), made(SHAPE(140), {TX(86)})}), listed({TX(1015), Value(6.0), Value(9.0), made(SHAPE(140), {TX(966)})}), listed({TX(1072), Value(3.0), Value(3.5)})})}; call(G.steps_1486, undefined, t18123, uint32_t(2)); })}; call(P16_15346, undefined, t18122, uint32_t(4)); });
(void)({ const Value t18124[] = {TX(1208), Value(2.0), made(SHAPE(164), {listed({TX(1167)}), AS2_15352, listed({TX(1019), TX(1010), TX(365)}), Value(7.0)}), Value(function(w1296, "", 1, {}, 0))}; call(P16_15346, undefined, t18124, uint32_t(4)); });
(void)({ const Value t18125[] = {TX(1209), Value(0.0), made(SHAPE(164), {listed({TX(1167), TX(1168)}), AS2_15352, listed({TX(89), TX(1019)}), Value(3.0)}), Value(function(w1302, "", 1, {}, 0))}; call(P16_15346, undefined, t18125, uint32_t(4)); });
(void)({ const Value t18126[] = {TX(1210), Value(1.0), made(SHAPE(204), {TX(1086), listed({TX(1191)}), AF_15353, listed({TX(89), TX(1010)}), Value(6.0)}), ({ const Value t18127[] = {made(SHAPE(192), {TX(1013), made(SHAPE(207), {TX(1054), TX(1211)}), TX(998), TX(998), TX(1210), TX(1149)})}; call(G.busker_1490, undefined, t18127, uint32_t(1)); })}; call(P16_15346, undefined, t18126, uint32_t(4)); });
(void)({ const Value t18128[] = {TX(1212), Value(1.0), made(SHAPE(204), {TX(1086), listed({TX(1213), TX(1190)}), AF_15353, listed({TX(89), TX(1010)}), Value(5.0)}), ({ const Value t18129[] = {made(SHAPE(208), {TX(40), made(SHAPE(140), {({ 0.0; undefined; })}), TX(78), TX(1214), TX(1212), Value((-15.0))})}; call(G.busker_1490, undefined, t18129, uint32_t(1)); })}; call(P16_15346, undefined, t18128, uint32_t(4)); });
(void)({ const Value t18130[] = {TX(1215), Value(2.0), made(SHAPE(204), {TX(1086), listed({TX(1213)}), AF_15353, listed({TX(89), TX(1010)}), Value(7.0)}), Value(function(w1303, "", 1, {}, 0))}; call(P16_15346, undefined, t18130, uint32_t(4)); });
(void)({ const Value t18131[] = {TX(1216), Value(0.0), made(SHAPE(209), {listed({TX(1190), TX(1217), TX(1213), TX(1191)}), AF_15353, listed({TX(1019), TX(365), TX(89)}), Value(1.0), Value(true)}), Value(function(w1309, "", 1, {}, 0))}; call(P16_15346, undefined, t18131, uint32_t(4)); });
(void)({ const Value t18132[] = {TX(1218), Value(0.0), made(SHAPE(138), {AF_15353, listed({TX(89), TX(1019)}), Value(5.0)}), Value(function(w1310, "", 1, {}, 0))}; call(P16_15346, undefined, t18132, uint32_t(4)); });
(void)({ const Value t18133[] = {TX(1219), Value(0.0), made(SHAPE(209), {listed({TX(1190), TX(1213), TX(1220), TX(1191)}), AF_15353, listed({TX(1019), TX(1010), TX(365)}), Value(1.0), Value(true)}), ({ const Value t18134[] = {TX(1221), made(SHAPE(210), {Value(function(w1312, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1221)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1487, undefined, t18134, uint32_t(2)); })}; call(P16_15346, undefined, t18133, uint32_t(4)); });
(void)({ const Value t18135[] = {TX(1222), Value(1.0), made(SHAPE(211), {listed({TX(1190), TX(1213), TX(1220)}), AF_15353, listed({TX(1010), TX(365), TX(1019)}), Value(1.0)}), ({ const Value t18136[] = {TX(1223), made(SHAPE(212), {Value(function(w1313, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1224)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1487, undefined, t18136, uint32_t(2)); })}; call(P16_15346, undefined, t18135, uint32_t(4)); });
(void)({ const Value t18137[] = {TX(1225), Value(1.0), made(SHAPE(211), {listed({TX(1190), TX(1213), TX(1220)}), AF_15353, listed({TX(365), TX(1010), TX(1019)}), Value(1.0)}), Value(function(w1314, "", 1, {}, 0))}; call(P16_15346, undefined, t18137, uint32_t(4)); });
(void)({ const Value t18138[] = {TX(1226), Value(1.0), made(SHAPE(213), {listed({TX(1190), TX(1213), TX(1220)}), AF_15353, TX(1019), Value(1.0), TX(41)}), ({ const Value t18139[] = {TX(1227), made(SHAPE(152), {listed({TX(1228)})})}; call(G.roofBird_1488, undefined, t18139, uint32_t(2)); })}; call(P16_15346, undefined, t18138, uint32_t(4)); });
(void)({ const Value t18140[] = {TX(1229), Value(1.0), made(SHAPE(214), {listed({TX(1190)}), AF_15353, TX(1019), Value(1.0), TX(41), Value(true)}), ({ const Value t18141[] = {TX(1230), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1488, undefined, t18141, uint32_t(2)); })}; call(P16_15346, undefined, t18140, uint32_t(4)); });
(void)({ const Value t18142[] = {TX(1231), Value(1.0), made(SHAPE(213), {listed({TX(1190), TX(1213), TX(1220), TX(1191), TX(658)}), ({ Arr* t18143 = array(2); spread(t18143, AF_15353); t18143->push(TX(35)); Value{t18143}; }), TX(1019), Value(1.0), TX(41)}), ({ const Value t18144[] = {TX(1232), made(SHAPE(188), {Value(1.0)})}; call(G.roofBird_1488, undefined, t18144, uint32_t(2)); })}; call(P16_15346, undefined, t18142, uint32_t(4)); });
(void)({ const Value t18145[] = {TX(1233), Value(1.0), made(SHAPE(211), {listed({TX(1213), TX(1220)}), AF_15353, listed({TX(1010), TX(365)}), Value(1.0)}), ({ const Value t18146[] = {TX(1234), made(SHAPE(215), {Value(function(w1316, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1487, undefined, t18146, uint32_t(2)); })}; call(P16_15346, undefined, t18145, uint32_t(4)); });
(void)({ const Value t18147[] = {TX(575), Value(0.0), made(SHAPE(164), {listed({TX(1190), TX(1213), TX(1220)}), AF_15353, listed({TX(1019), TX(89)}), Value(5.0)}), Value(function(w1317, "", 1, {}, 0))}; call(P16_15346, undefined, t18147, uint32_t(4)); });
(void)({ const Value t18148[] = {TX(1235), Value(0.0), made(SHAPE(216), {AF_15353, TX(1019), Value(3.0), Value(true)}), ({ const Value t18149[] = {listed({TX(1013), TX(1020), TX(1236)}), listed({listed({TX(230), Value(4.0), Value(7.0)}), listed({TX(1032), Value(2.0), Value(3.0)}), listed({TX(230), Value(4.0), Value(6.0)}), listed({TX(1023), Value(2.0), Value(3.0)})}), made(SHAPE(140), {TX(1237)})}; call(G.steps_1486, undefined, t18149, uint32_t(3)); })}; call(P16_15346, undefined, t18148, uint32_t(4)); });
(void)({ const Value t18150[] = {TX(1238), Value(1.0), made(SHAPE(217), {listed({TX(1190), TX(1217), TX(1213)}), AF_15353, TX(1039), Value(1.0), TX(1040)}), Value(function(w1323, "", 1, {}, 0))}; call(P16_15346, undefined, t18150, uint32_t(4)); });
(void)({ const Value t18151[] = {TX(1239), Value(1.0), made(SHAPE(138), {({ Arr* t18152 = array(2); spread(t18152, AF_15353); t18152->push(TX(97)); Value{t18152}; }), TX(89), Value(3.0)}), Value(function(w1327, "", 1, {}, 0))}; call(P16_15346, undefined, t18151, uint32_t(4)); });
Value moonhop_15356 = Value(function(w1328, "moonhop", 3, {}, 0));
Value CREW_15357 = made(SHAPE(218), {TX(1240), TX(1241), Value(1.0), TX(1242), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_15358 = listed({TX(1243), TX(1244), TX(1245), TX(1246), TX(1247)});
(void)({ const Value t18153[] = {TX(1248), Value(0.0), made(SHAPE(219), {JP_15354, TX(1019), TX(41), Value(3.4), Value(true)}), Value(function(w1329, "", 1, {CREW_15357}, 0))}; call(P16_15346, undefined, t18153, uint32_t(4)); });
(void)({ const Value t18154[] = {TX(1249), Value(0.0), made(SHAPE(219), {JP_15354, listed({TX(1019), TX(89)}), TX(41), Value(3.4), Value(true)}), Value(function(w1330, "", 1, {CREW_15357}, 0))}; call(P16_15346, undefined, t18154, uint32_t(4)); });
(void)({ const Value t18155[] = {TX(1250), Value(0.0), made(SHAPE(220), {JP_15354, TX(89), Value(true), Value(1.0)}), Value(function(w1331, "", 1, {}, 0))}; call(P16_15346, undefined, t18155, uint32_t(4)); });
(void)({ const Value t18156[] = {TX(1251), Value(1.0), made(SHAPE(138), {JP_15354, listed({TX(89), TX(1019)}), Value(3.0)}), Value(function(w1332, "", 1, {}, 0))}; call(P16_15346, undefined, t18156, uint32_t(4)); });
(void)({ const Value t18157[] = {TX(1252), Value(1.0), made(SHAPE(221), {Value(false), JP_15354, listed({TX(1019), TX(1010), TX(365)}), Value(4.6)}), Value(function(w1333, "", 1, {}, 0))}; call(P16_15346, undefined, t18157, uint32_t(4)); });
(void)({ const Value t18158[] = {TX(1253), Value(1.0), made(SHAPE(150), {JP_15354, TX(89), Value(3.0), Value(8.0)}), Value(function(w1339, "", 1, {KIMONO_15358}, 0))}; call(P16_15346, undefined, t18158, uint32_t(4)); });
(void)({ const Value t18159[] = {TX(1254), Value(0.0), made(SHAPE(222), {JP_15354, TX(89), Value(3.4), Value(false)}), Value(function(w1341, "", 1, {}, 0))}; call(P16_15346, undefined, t18159, uint32_t(4)); });
(void)({ const Value t18160[] = {TX(1255), Value(1.0), made(SHAPE(216), {JP_15354, listed({TX(89), TX(365)}), Value(2.4), Value(true)}), Value(function(w1346, "", 1, {}, 0))}; call(P16_15346, undefined, t18160, uint32_t(4)); });
(void)({ const Value t18161[] = {TX(1256), Value(0.0), made(SHAPE(216), {JP_15354, listed({TX(89), TX(1019)}), Value(3.0), Value(true)}), ({ const Value t18162[] = {listed({TX(1020), TX(1012), TX(1257)}), listed({listed({TX(970), Value(9.0), Value(15.0), made(SHAPE(139), {TX(969), TX(970), Value((-25.0))})}), listed({TX(230), Value(2.0), Value(3.0)}), listed({TX(970), Value(6.0), Value(10.0), made(SHAPE(139), {TX(969), TX(970), Value((-26.0))})}), listed({TX(1258), Value(1.7), Value(1.7)})}), made(SHAPE(223), {TX(268), TX(268)})}; call(G.steps_1486, undefined, t18162, uint32_t(3)); })}; call(P16_15346, undefined, t18161, uint32_t(4)); });
(void)({ const Value t18163[] = {TX(1259), Value(0.0), made(SHAPE(159), {JP_15354, listed({TX(89), TX(1010), TX(365)}), Value(1.0)}), ({ const Value t18164[] = {TX(1260), made(SHAPE(180), {Value(0.6), Value(7.0)})}; call(G.beastBy_1487, undefined, t18164, uint32_t(2)); })}; call(P16_15346, undefined, t18163, uint32_t(4)); });
(void)({ const Value t18165[] = {TX(1261), Value(0.0), made(SHAPE(224), {JP_15354, listed({TX(89), TX(365)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t18166[] = {listed({TX(1029), TX(1262), TX(1020), TX(1059)}), listed({listed({TX(1016), Value(14.0), Value(24.0), made(SHAPE(139), {TX(1173), TX(1263), Value((-24.0))})}), listed({TX(87), Value(2.0), Value(3.0)}), listed({TX(1015), Value(3.0), Value(5.0), made(SHAPE(140), {TX(966)})})}), made(SHAPE(144), {TX(268)})}; call(G.steps_1486, undefined, t18166, uint32_t(3)); })}; call(P16_15346, undefined, t18165, uint32_t(4)); });
(void)({ const Value t18167[] = {TX(1264), Value(0.0), made(SHAPE(225), {JP_15354, listed({TX(1010), TX(365), TX(1019)}), TX(42), Value(3.4), Value(false)}), Value(function(w1347, "", 1, {}, 0))}; call(P16_15346, undefined, t18167, uint32_t(4)); });
(void)({ const Value t18168[] = {TX(1265), Value(0.0), made(SHAPE(226), {MO_15355, listed({TX(1019), TX(1010), TX(89)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1348, "", 1, {moonhop_15356}, 0))}; call(P16_15346, undefined, t18168, uint32_t(4)); });
(void)({ const Value t18169[] = {TX(1266), Value(1.0), made(SHAPE(227), {MO_15355, TX(1010), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1349, "", 1, {}, 0))}; call(P16_15346, undefined, t18169, uint32_t(4)); });
(void)({ const Value t18170[] = {TX(1267), Value(1.0), made(SHAPE(227), {MO_15355, TX(1010), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1350, "", 1, {}, 0))}; call(P16_15346, undefined, t18170, uint32_t(4)); });
(void)({ const Value t18171[] = {TX(1268), Value(0.0), made(SHAPE(227), {MO_15355, listed({TX(1010), TX(1019), TX(365)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t18172[] = {TX(1013), listed({listed({TX(1129), Value(4.0), Value(7.0)}), listed({TX(1269), Value(4.0), Value(6.0), made(SHAPE(140), {TX(78)})}), listed({TX(1270), Value(4.0), Value(6.0), made(SHAPE(140), {TX(1033)})}), listed({TX(817), Value(2.0), Value(3.0)})}), made(SHAPE(228), {made(SHAPE(229), {Value(0.8)})})}; call(G.steps_1486, undefined, t18172, uint32_t(3)); })}; call(P16_15346, undefined, t18171, uint32_t(4)); });
(void)({ const Value t18173[] = {TX(1271), Value(0.0), made(SHAPE(227), {MO_15355, listed({TX(89), TX(1019)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1351, "", 1, {}, 0))}; call(P16_15346, undefined, t18173, uint32_t(4)); });
return undefined;
}
// function 40449
Value w1181(const Call& c) { (void)c;   const Value S37_15418 = c.fn->held_()[0];  Value a2_15422 = c[0]; Value i_15423 = c[1]; 
return ({ const Value t18631 = a2_15422; ({ const Value t18632[] = {Value(({ double t18633 = (num(get(S37_15418, NM(7), SITE(12060))) - 3.0); (t18633 + (num(i_15423) * 3.0)); })), get(S37_15418, NM(146), SITE(12061))}; invoke(t18631, NM(1065), SITE(12062), t18632, uint32_t(2)); }); });
}
// roll4 40786
static Sleeper g1245(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_15542 = c.fn->held_()[0]; const double d_15544 = num(c.fn->held_()[1]); const Value S37_15540 = c.fn->held_()[2]; const Value b_15543 = c.fn->held_()[3]; Value x_15548 = c[0]; Value t19360 = c[1]; if (t19360.undef()) t19360 = Value(3.0); Value v_15549 = t19360; 
while ((((num(x_15548) - num(get(a2_15542, NM(7), SITE(12550)))) * d_15544) > 0.0)) {
{
Value dt_15550 = (co_await Rest{undefined});
if (truthy(({ const Value t19361 = get(S37_15540, NM(1018), SITE(12551)); ({ const Value t19362[] = {add(get(a2_15542, NM(7), SITE(12552)), Value((d_15544 * 1.1))), get(a2_15542, NM(146), SITE(12553)), get(a2_15542, NM(7), SITE(12554)), get(a2_15542, NM(146), SITE(12555))}; invoke(t19361, NM(1085), SITE(12556), t19362, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t19363 = a2_15542; const Value t19365 = get(t19363, NM(7), SITE(12557)); const Value t19366 = add(t19365, Value(((d_15544 * num(v_15549)) * num(dt_15550)))); set(t19363, NM(7), t19366, SITE(12558)); t19366; });
(void)({ const Value t19367 = get(a2_15542, NM(7), SITE(12559)); set(b_15543, NM(7), t19367, SITE(12560)); t19367; });
}
}
co_return undefined;
}
Value w1245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40979
Value w1276(const Call& c) { (void)c;   const Value S37_15608 = c.fn->held_()[0];  Value a2_15610 = c[0]; Value i_15611 = c[1]; 
return ({ const Value t19734 = a2_15610; ({ const Value t19735[] = {add(Value((num(get(S37_15608, NM(7), SITE(12824))) - 1.0)), i_15611), get(S37_15608, NM(146), SITE(12825))}; invoke(t19734, NM(1065), SITE(12826), t19735, uint32_t(2)); }); });
}
// function 41001
static Sleeper g1285(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15626 = c[0]; 
Value a2_15627 = ({ const Value t19772 = S37_15626; ({ const Value t19773[] = {TX(1025), TX(13)}; invoke(t19772, NM(1067), SITE(12846), t19773, uint32_t(2)); }); });
(void)({ const Value t19774 = TX(1385); set(a2_15627, NM(58), t19774, SITE(12847)); t19774; });
(void)(co_await Each{({ const Value t19775 = a2_15627; ({ const Value t19776[] = {get(S37_15626, NM(7), SITE(12848)), get(S37_15626, NM(146), SITE(12849))}; invoke(t19775, NM(1065), SITE(12850), t19776, uint32_t(2)); }); })});
(void)({ const double t19777 = 1.0; set(a2_15627, NM(152), Value(t19777), SITE(12851)); t19777; });
(void)({ const Value t19778 = S37_15626; ({ const Value t19779[] = {({ const Value t19780 = a2_15627; ({ const Value t19781[] = {TX(1016), Value(6.0), made(SHAPE(140), {TX(1385)})}; invoke(t19780, NM(1069), SITE(12852), t19781, uint32_t(3)); }); })}; invoke(t19778, NM(348), SITE(12853), t19779, uint32_t(1)); }); });
Value m3_15628 = ({ const Value t19782 = S37_15626; ({ const Value t19783[] = {TX(1386), null, made(SHAPE(254), {add(element(get(S37_15626, NM(353), SITE(12854)), 1.0), Value(1.0)), Value((num(get(S37_15626, NM(146), SITE(12855))) - 0.1)), Value((-1.0))})}; invoke(t19782, NM(1068), SITE(12856), t19783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19784 = m3_15628; ({ const Value t19785[] = {add(get(S37_15626, NM(7), SITE(12857)), Value(1.0)), Value((num(get(S37_15626, NM(146), SITE(12858))) - 0.1)), made(SHAPE(229), {Value(2.6)})}; invoke(t19784, NM(1065), SITE(12859), t19785, uint32_t(3)); }); })});
(void)({ const Value t19786 = TX(924); set(m3_15628, NM(1090), t19786, SITE(12860)); t19786; });
(void)({ const Value t19787 = S37_15626; ({ const Value t19788[] = {TX(923), Value((-14.0)), m3_15628}; invoke(t19787, NM(1051), SITE(12861), t19788, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19789 = S37_15626; ({ const Value t19790[] = {Value(2.0)}; invoke(t19789, NM(1004), SITE(12862), t19790, uint32_t(1)); }); })});
(void)({ const Value t19791 = TX(1386); set(m3_15628, NM(1090), t19791, SITE(12863)); t19791; });
(void)(co_await Each{({ const Value t19792 = m3_15628; ({ const Value t19793[] = {add(get(S37_15626, NM(7), SITE(12864)), Value(0.3)), Value((num(get(S37_15626, NM(146), SITE(12865))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t19792, NM(1065), SITE(12866), t19793, uint32_t(3)); }); })});
(void)({ const Value t19794 = ({ 0.0; undefined; }); set(a2_15627, NM(58), t19794, SITE(12867)); t19794; });
(void)({ const Value t19795 = S37_15626; ({ const Value t19796[] = {TX(1335), Value((-14.0)), a2_15627}; invoke(t19795, NM(1051), SITE(12868), t19796, uint32_t(3)); }); });
(void)({ const Value t19797 = S37_15626; ({ const Value t19798[] = {({ const Value t19799 = a2_15627; ({ const Value t19800[] = {TX(1276), Value(2.0)}; invoke(t19799, NM(1069), SITE(12869), t19800, uint32_t(2)); }); })}; invoke(t19797, NM(348), SITE(12870), t19798, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19801 = m3_15628; ({ const Value t19802[] = {add(get(S37_15626, NM(7), SITE(12871)), Value(3.4)), Value((num(get(S37_15626, NM(146), SITE(12872))) - 0.1)), made(SHAPE(229), {Value(3.4)})}; invoke(t19801, NM(1065), SITE(12873), t19802, uint32_t(3)); }); })});
(void)({ const Value t19803 = TX(924); set(m3_15628, NM(1090), t19803, SITE(12874)); t19803; });
(void)({ const double t19804 = 1.0; set(m3_15628, NM(919), Value(t19804), SITE(12875)); t19804; });
(void)(co_await Each{({ const Value t19805 = S37_15626; ({ const Value t19806[] = {({ const Value t19807 = S37_15626; ({ const Value t19808[] = {Value(4.0), Value(8.0)}; invoke(t19807, NM(153), SITE(12876), t19808, uint32_t(2)); }); })}; invoke(t19805, NM(1004), SITE(12877), t19806, uint32_t(1)); }); })});
(void)({ const double t19809 = 0.0; set(m3_15628, NM(919), Value(t19809), SITE(12878)); t19809; });
(void)(co_await Each{({ const Value t19810 = a2_15627; ({ const Value t19811[] = {TX(1073), Value(2.4)}; invoke(t19810, NM(1069), SITE(12879), t19811, uint32_t(2)); }); })});
(void)({ const Value t19812 = TX(1386); set(m3_15628, NM(1090), t19812, SITE(12880)); t19812; });
(void)({ const Value t19813 = S37_15626; ({ const Value t19814[] = {({ const Value t19815 = Value(function(w1286, "", 0, {m3_15628, S37_15626}, 0)); call(t19815, undefined, nullptr, uint32_t(0)); })}; invoke(t19813, NM(348), SITE(12881), t19814, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19816 = a2_15627; ({ const Value t19817[] = {Value((-1.0))}; invoke(t19816, NM(585), SITE(12882), t19817, uint32_t(1)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41298
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15726 = c[0]; 
bool cold3_15727 = less(get(get(S37_15726, NM(581), SITE(13305)), NM(142), SITE(13306)), Value(14.0), 0); Value a2_15728 = ({ const Value t20424 = S37_15726; ({ const Value t20425[] = {({ const Value t20426 = S37_15726; ({ const Value t20427[] = {TX(1262), TX(1020), TX(1029), TX(1059), TX(1012)}; invoke(t20426, NM(1066), SITE(13307), t20427, uint32_t(5)); }); })}; invoke(t20424, NM(1067), SITE(13308), t20425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20428 = a2_15728; ({ const Value t20429[] = {get(S37_15726, NM(7), SITE(13309)), get(S37_15726, NM(146), SITE(13310))}; invoke(t20428, NM(1065), SITE(13311), t20429, uint32_t(2)); }); })});
(void)({ const Value t20430 = S37_15726; ({ const Value t20431[] = {TX(1403), Value((-19.0)), a2_15728, Value(0.9)}; invoke(t20430, NM(1051), SITE(13312), t20431, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20432 = a2_15728; ({ const Value t20433[] = {TX(817), Value(1.8)}; invoke(t20432, NM(1069), SITE(13313), t20433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20434 = a2_15728; ({ const Value t20435[] = {TX(230), Value(1.4)}; invoke(t20434, NM(1069), SITE(13314), t20435, uint32_t(2)); }); })});
if (cold3_15727) {
(void)(co_await Each{({ const Value t20436 = a2_15728; ({ const Value t20437[] = {TX(1269), ({ const Value t20438 = S37_15726; ({ const Value t20439[] = {Value(3.0), Value(5.0)}; invoke(t20438, NM(153), SITE(13315), t20439, uint32_t(2)); }); }), made(SHAPE(140), {TX(1034)})}; invoke(t20436, NM(1069), SITE(13316), t20437, uint32_t(3)); }); })});
}
(void)({ const Value t20440 = S37_15726; ({ const Value t20441[] = {TX(1124), Value((-21.0)), a2_15728}; invoke(t20440, NM(1051), SITE(13317), t20441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20442 = a2_15728; ({ const Value t20443[] = {TX(1015), ({ const Value t20444 = S37_15726; ({ const Value t20445[] = {Value(8.0), Value(14.0)}; invoke(t20444, NM(153), SITE(13318), t20445, uint32_t(2)); }); }), made(SHAPE(140), {TX(1034)})}; invoke(t20442, NM(1069), SITE(13319), t20443, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20446 = a2_15728; ({ const Value t20447[] = {TX(87), Value(3.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20446, NM(1069), SITE(13320), t20447, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20448 = a2_15728; ({ const Value t20449[] = {Value(1.0)}; invoke(t20448, NM(585), SITE(13321), t20449, uint32_t(1)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41374
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15760 = c[0]; 
Value a2_15761 = ({ const Value t20643 = S37_15760; ({ const Value t20644[] = {TX(1013)}; invoke(t20643, NM(1067), SITE(13432), t20644, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20645 = a2_15761; ({ const Value t20646[] = {Value((num(get(S37_15760, NM(7), SITE(13433))) - 0.5)), get(S37_15760, NM(146), SITE(13434)), made(SHAPE(229), {Value(0.8)})}; invoke(t20645, NM(1065), SITE(13435), t20646, uint32_t(3)); }); })});
(void)({ const Value t20647 = S37_15760; ({ const Value t20648[] = {TX(1408), get(S37_15760, NM(7), SITE(13436)), get(S37_15760, NM(146), SITE(13437)), Value(200.0), made(SHAPE(238), {({ const Value t20649 = S37_15760; ({ const Value t20650[] = {TX(1178), TX(1409), TX(1177)}; invoke(t20649, NM(1066), SITE(13438), t20650, uint32_t(3)); }); })})}; invoke(t20647, NM(1078), SITE(13439), t20648, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20651 = a2_15761; ({ const Value t20652[] = {TX(1023), Value(3.0)}; invoke(t20651, NM(1069), SITE(13440), t20652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20653 = a2_15761; ({ const Value t20654[] = {TX(963), Value(3.0), made(SHAPE(140), {TX(967)})}; invoke(t20653, NM(1069), SITE(13441), t20654, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20655 = a2_15761; ({ const Value t20656[] = {Value(0.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20655, NM(585), SITE(13442), t20656, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41905
Value w1415(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15914 = c.fn->held_()[0];  Value a2_15925 = c[0]; Value i_15926 = c[1]; 
return ({ const Value t21956 = a2_15925; ({ const Value t21957[] = {Value(({ double t21958 = (num(D10_15914) - 2.4); (t21958 - (num(i_15926) * 0.7)); })), get(G.Z_1512, NM(149), SITE(14296))}; invoke(t21956, NM(1065), SITE(14297), t21957, uint32_t(2)); }); });
}
// function 42306
static Sleeper g1448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_15998 = c.fn->held_()[0]; const Value s2_15995 = c.fn->held_()[1]; const Value S37_15994 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22645 = g_15998; ({ const Value t22646[] = {(less(s2_15995, Value(0.0), 1) ? Value((num(element(get(S37_15994, NM(353), SITE(14784)), 0.0)) - 4.0)) : add(element(get(S37_15994, NM(353), SITE(14785)), 1.0), Value(4.0))), get(g_15998, NM(146), SITE(14786)), made(SHAPE(229), {Value(4.4)})}; invoke(t22645, NM(1065), SITE(14787), t22646, uint32_t(3)); }); })});
(void)({ const bool t22647 = true; set(g_15998, NM(1073), Value(t22647), SITE(14788)); t22647; });
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43368
static Sleeper g1578(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16316 = c.fn->held_()[0]; const Value k_16317 = c.fn->held_()[1]; const Value l_16320 = c.fn->held_()[2];  
{ double i_16323 = 0.0;
for (; (i_16323 < 4.0); (i_16323 = (i_16323 + 1.0))) {
{
(void)(co_await Each{({ const Value t24804 = S37_16316; ({ const Value t24805[] = {({ const Value t24806 = S37_16316; ({ const Value t24807[] = {Value(4.0), Value(8.0)}; invoke(t24806, NM(153), SITE(16220), t24807, uint32_t(2)); }); })}; invoke(t24804, NM(1004), SITE(16221), t24805, uint32_t(1)); }); })});
(void)({ const Value t24808 = S37_16316; ({ const Value t24809[] = {k_16317, Value((-18.0)), ({ const Value t24810 = S37_16316; ({ const Value t24811[] = {l_16320}; invoke(t24810, NM(1066), SITE(16222), t24811, uint32_t(1)); }); })}; invoke(t24808, NM(1051), SITE(16223), t24809, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 43926
static Sleeper g1637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16515 = c[0]; Value a2_16516 = c[1]; Value secs2_16517 = c[2]; 
if (equal(({ Value t25946; t25946 = ({ const Value t25948 = ({ const Value t25947 = get(S37_16515, NM(1018), SITE(16947)); if (t25947.none()) goto L25945; get(t25947, NM(581), SITE(16948)); }); if (t25948.none()) goto L25945; get(t25948, NM(79), SITE(16949)); }); L25945: t25946; }), TX(82))) {
{
(void)(co_await Each{({ const Value t25949 = a2_16516; ({ const Value t25950[] = {TX(1015), secs2_16517, made(SHAPE(140), {TX(966)})}; invoke(t25949, NM(1069), SITE(16950), t25950, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t25951 = S37_16515; ({ const Value t25952[] = {TX(640), Value((-28.0)), a2_16516}; invoke(t25951, NM(1051), SITE(16951), t25952, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25953 = a2_16516; ({ const Value t25954[] = {TX(1104), secs2_16517, made(SHAPE(140), {TX(1105)})}; invoke(t25953, NM(1069), SITE(16952), t25954, uint32_t(3)); }); })});
if (truthy(({ const Value t25955 = S37_16515; ({ const Value t25956[] = {Value(0.25)}; invoke(t25955, NM(259), SITE(16953), t25956, uint32_t(1)); }); }))) {
{
(void)({ const Value t25957 = S37_16515; ({ const Value t25958[] = {TX(1049), Value((-20.0)), a2_16516}; invoke(t25957, NM(1051), SITE(16954), t25958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25959 = a2_16516; ({ const Value t25960[] = {TX(1049), Value(1.6)}; invoke(t25959, NM(1069), SITE(16955), t25960, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t25961 = a2_16516; ({ const Value t25962[] = {TX(1106), Value(0.9)}; invoke(t25961, NM(1069), SITE(16956), t25962, uint32_t(2)); }); })});
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heaven 51195
Value f1817(Value K_17893) { Globals& G = *now_; 
const Value t29788 = K_17893; needObject(t29788); Value c2_17894 = get(t29788, NM(167), SITE(19430)); Value L3_17895 = get(t29788, NM(198), SITE(19431)); Value box10_17896 = get(t29788, NM(84), SITE(19432)); Value right_17897 = get(t29788, NM(332), SITE(19433)); Value w_17898 = get(t29788, NM(4), SITE(19434)); Value yh_17899 = get(t29788, NM(779), SITE(19435)); Value f3_17900 = get(t29788, NM(208), SITE(19436)); Value dz_17901 = get(t29788, NM(319), SITE(19437)); Value s2_17902 = get(t29788, NM(78), SITE(19438)); Value st4_17903 = get(t29788, NM(159), SITE(19439)); Value time_17904 = get(t29788, NM(161), SITE(19440)); Value here3_17905 = get(t29788, NM(158), SITE(19441)); Value world_17906 = get(t29788, NM(157), SITE(19442)); Value carX_17907 = get(t29788, NM(1226), SITE(19443)); Value H6_17908 = ({ const Value t29789[] = {world_17906}; call(G.heavenOf_1713, undefined, t29789, uint32_t(1)); });
(void)({ const Value t29791 = K_17893; Value t29790 = get(t29791, NM(353), SITE(19444)); if (t29790.none()) { t29790 = Value((num(({ const Value t29792 = world_17906; ({ const Value t29793[] = {s2_17902}; invoke(t29792, NM(443), SITE(19446), t29793, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29791, NM(353), t29790, SITE(19445)); } t29790; });
(void)({ const Value t29794 = H6_17908; ({ const Value t29795[] = {K_17893}; invoke(t29794, NM(1227), SITE(19447), t29795, uint32_t(1)); }); });
Value a2_17909 = get(get(H6_17908, NM(129), SITE(19448)), NM(134), SITE(19449)); Value cx_17910 = ({ Value t29796 = get(box10_17896, NM(7), SITE(19450)); add(t29796, Value((num(w_17898) / 2.0))); }); double sandy2_17911 = (1.0 - num(({ const Value t29797[] = {({ const Value t29798 = get(here3_17905, NM(216), SITE(19451)); truthy(t29798) ? t29798 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t29797, uint32_t(3)); }))); double clear2_17912 = ((1.0 - num(get(L3_17895, NM(1187), SITE(19452)))) * sandy2_17911); Value rain2_17913 = ({ const Value t29799 = get(here3_17905, NM(141), SITE(19453)); truthy(t29799) ? t29799 : Value(0.0); });
if ((clear2_17912 < 0.02)) {
{
(void)({ const Value t29800 = H6_17908; invoke(t29800, NM(1228), SITE(19454), nullptr, uint32_t(0)); });
return get(H6_17908, NM(129), SITE(19455));
}
}
if (less(get(get(H6_17908, NM(129), SITE(19456)), NM(1223), SITE(19457)), Value(0.02), 1)) {
(void)f1830(K_17893, (num(get(get(H6_17908, NM(129), SITE(19458)), NM(1223), SITE(19459))) * clear2_17912));
}
Value stay_17914 = get(st4_17903, NM(1061), SITE(19460)); Value S03_17915 = (truthy(stay_17914) ? get(stay_17914, NM(78), SITE(19461)) : s2_17902); Value da_17916 = (truthy(stay_17914) ? get(stay_17914, NM(1229), SITE(19462)) : Value(0.0)); Value STILL2_17917 = made(SHAPE(341), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17919 = (num(w_17898) * 0.3); double up6_17920 = (((num(yh_17899) - num(get(box10_17896, NM(8), SITE(19463)))) / num(f3_17900)) * 1.16); double tall2_17922 = ({ const double t29804 = (({ double t29803 = f1819(up6_17920); less(Value(t29803), ({ const Value t29802 = get(H6_17908, NM(584), SITE(19465)); !t29802.none() ? t29802 : Value((-1.0)); }), 1); }) ? f1819(up6_17920) : ({ Value t29801 = get(H6_17908, NM(584), SITE(19464)); Jmin(num(t29801), f1819((up6_17920 * 1.15))); })); set(H6_17908, NM(584), Value(t29804), SITE(19466)); t29804; });
Box* drawn2_17923 = box(Value(0.0));
(void)({ const Value t29805 = Value(array()); set(H6_17908, NM(1230), t29805, SITE(19467)); t29805; });
Value calm2_17924 = Value(array());
Value near13_17926 = ({ const Value t29808 = ({ const Value t29806 = G.ROWS2_1700; ({ const Value t29807[] = {Value(function(w1821, "", 1, {a2_17909}, 2))}; invoke(t29806, NM(53), SITE(19468), t29807, uint32_t(1)); }); }); ({ const Value t29809[] = {Value((-1.0))}; invoke(t29808, NM(54), SITE(19469), t29809, uint32_t(1)); }); });
(void)({ const Value t29810 = Value(array()); set(H6_17908, NM(713), t29810, SITE(19470)); t29810; });
(void)f1808(K_17893, (num(({ const Value t29811[] = {Value(({ double t29813 = (({ Value t29812 = get(a2_17909, NM(1185), SITE(19471)); Jmax(num(t29812), num(get(a2_17909, NM(694), SITE(19472)))); }) * 1.1); (t29813 + (0.35 * num(get(a2_17909, NM(1186), SITE(19473))))); }))}; call(G.clamp4_256, undefined, t29811, uint32_t(1)); })) * clear2_17912), rain2_17913);
Box* SPOT2_17928 = box(STILL2_17917);

for (Walk t29814(G.ROWS2_1700); t29814.next();) { Value r_18002 = t29814.now();
{ double gen_18003 = 0.0;
for (; ({ double t29817 = gen_18003; (t29817 < (truthy(({ const Value t29816 = stay_17914; !truthy(t29816) ? t29816 : Value(!truthy(get(r_18002, NM(1206), SITE(19474)))); })) ? 2.0 : 1.0)); }); (gen_18003 = (gen_18003 + 1.0))) {
{
Value am_18004 = element(a2_17909, get(r_18002, NM(57), SITE(19475)));
if (!less(am_18004, Value(0.015), 1)) {
continue;
}
bool plane2_18005 = !!truthy(get(r_18002, NM(1206), SITE(19476))); Value N8_18006 = (SPOT2_17928->v = f1818(r_18002, gen_18003, stay_17914, STILL2_17917, da_17916, dz_17901, H6_17908));
if (truthy(({ const double t29819 = gen_18003; !truthy(t29819) ? Value(t29819) : Value((({ Value t29818 = get(N8_18006, NM(259), SITE(19477)); (num(t29818) * num(get(N8_18006, NM(195), SITE(19478)))); }) < (-1100.0))); }))) {
continue;
}
Value z_18007 = (plane2_18005 ? Value((num(get(r_18002, NM(1206), SITE(19479))) / 0.3)) : get(N8_18006, NM(790), SITE(19480))); double m3_18008 = (num(f3_17900) / num(add(z_18007, dz_17901))); Value gap3_18009 = (plane2_18005 ? Value((({ Value t29820 = get(r_18002, NM(331), SITE(19481)); (num(t29820) * num(get(r_18002, NM(429), SITE(19482)))); }) * num(z_18007))) : get(r_18002, NM(335), SITE(19483))); double t1_18010 = (plane2_18005 ? ({ Value t29821 = element(get(r_18002, NM(160), SITE(19484)), 1.0); Jmax(num(t29821), (equal(get(r_18002, NM(57), SITE(19485)), TX(1704)) ? 0.0 : tall2_17922)); }) : 0.0); double wide4_18011 = (plane2_18005 ? ((num(get(r_18002, NM(331), SITE(19486))) * 2.0) * num(f3_17900)) : (num(element(get(r_18002, NM(4), SITE(19487)), 1.0)) * m3_18008)); double dr_18012 = ({ double t29830 = ({ double t29828 = ({ Value t29824 = ({ Value t29822 = get(H6_17908, NM(1231), SITE(19488)); element(t29822, get(r_18002, NM(1232), SITE(19489))); }); (num(t29824) * num(({ const Value t29823 = get(r_18002, NM(768), SITE(19490)); truthy(t29823) ? t29823 : Value(1.0); }))); }); (t29828 + ({ double t29827 = (({ Value t29826 = get(st4_17903, NM(160), SITE(19491)); (num(t29826) * num((truthy(({ const Value t29825 = stay_17914; !truthy(t29825) ? t29825 : Value(!plane2_18005); })) ? Value((num(get(r_18002, NM(146), SITE(19492))) * 0.12)) : z_18007))); }) * 0.5); (t29827 * (truthy(get(r_18002, NM(1232), SITE(19493))) ? 1.0 : 0.8)); })); }); (t29830 + (num(gap3_18009) * num(({ const Value t29829[] = {get(H6_17908, NM(144), SITE(19494)), add(Value(3100.0), get(r_18002, NM(1225), SITE(19495)))}; call(G.hash_260, undefined, t29829, uint32_t(2)); })))); }); double more8_18013 = (1.0 + std::ceil(((((wide4_18011 * 0.5) + soon2_17919) / m3_18008) / num(gap3_18009))));
Value s1_18014 = add(S03_17915, (plane2_18005 ? Value((num(da_17916) * num(add(z_18007, dz_17901)))) : get(N8_18006, NM(150), SITE(19496)))); double i0_18015 = (std::floor((({ Value t29831 = add(s1_18014, Value(dr_18012)); (num(t29831) - ((num(carX_17907) - num(get(box10_17896, NM(7), SITE(19497)))) / m3_18008)); }) / num(gap3_18009))) - more8_18013); double i1_18016 = (std::ceil((num(({ Value t29832 = add(s1_18014, Value(dr_18012)); add(t29832, Value(((num(right_17897) - num(carX_17907)) / m3_18008))); })) / num(gap3_18009))) + more8_18013);
{ double i_18017 = i0_18015;
for (; (i_18017 <= i1_18016); (i_18017 = (i_18017 + 1.0))) {
{
double I2_18018 = ({ double t29834 = i_18017; (t29834 + (num(get(N8_18006, NM(153), SITE(19498))) * 7919.0)); }); bool heap5_18020 = (equal(get(r_18002, NM(57), SITE(19499)), TX(1703)) || equal(get(r_18002, NM(57), SITE(19500)), TX(1702))); double at15_18021 = ({ double t29837 = (i_18017 * num(gap3_18009)); (t29837 + (plane2_18005 ? 0.0 : ({ double t29836 = ((num(f1826(1.0, H6_17908, r_18002, I2_18018)) - 0.5) * num(gap3_18009)); (t29836 * num(({ const Value t29835 = get(r_18002, NM(1233), SITE(19501)); truthy(t29835) ? t29835 : Value((truthy(get(r_18002, NM(1234), SITE(19502))) ? 0.42 : 0.85)); }))); }))); }); Value thick_18022 = (heap5_18020 ? ({ const Value t29838[] = {Value(0.35), Value(1.2), ({ const Value t29839[] = {({ const Value t29840[] = {get(H6_17908, NM(144), SITE(19503)), Value(3305.0), Value(((at15_18021 / 10500.0) + (num(z_18007) / 6100.0)))}; call(G.noise_261, undefined, t29840, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_259, undefined, t29839, uint32_t(3)); })}; call(G.mix3_257, undefined, t29838, uint32_t(3)); }) : Value(1.0)); double die2_18023 = ({ Value t29842 = f1826(0.0, H6_17908, r_18002, I2_18018); (num(t29842) / (num(({ const Value t29841 = get(r_18002, NM(61), SITE(19504)); truthy(t29841) ? t29841 : Value(1.0); })) * num(thick_18022))); });
if ((die2_18023 > 1.0)) {
continue;
}
Value X_18024 = add(carX_17907, Value((((at15_18021 - dr_18012) - num(s1_18014)) * m3_18008))); double come_18025 = ({ Value t29846 = (plane2_18005 ? ({ const Value t29843[] = {am_18004, Value((die2_18023 * 0.28)), Value(((die2_18023 * 0.28) + 0.42))}; call(G.ease_259, undefined, t29843, uint32_t(3)); }) : ({ const Value t29844[] = {Value((((num(am_18004) * 1.12) - die2_18023) / 0.16))}; call(G.clamp4_256, undefined, t29844, uint32_t(1)); })); (num(t29846) * (equal(get(r_18002, NM(57), SITE(19507)), TX(1694)) ? f1822(r_18002, X_18024, f1826(2.0, H6_17908, r_18002, I2_18018), near13_17926, f3_17900, dz_17901, H6_17908, st4_17903, stay_17914, S03_17915, carX_17907, a2_17909, STILL2_17917, da_17916) : (truthy(({ const bool t29845 = heap5_18020; t29845 ? Value(t29845) : get(r_18002, NM(1234), SITE(19506)); })) ? f1820(X_18024, z_18007, get(r_18002, NM(57), SITE(19505)), calm2_17924, stay_17914) : 1.0))); });
if ((come_18025 <= 0.0)) {
continue;
}
double id_18026 = ((num(get(r_18002, NM(1225), SITE(19508))) * 1000000.0) + Jmod((Jmod(I2_18018, 100000.0) + 100000.0), 100000.0)); double seed2_18027 = double(i32((num(({ const Value t29847[] = {get(H6_17908, NM(144), SITE(19509)), add(Value(3190.0), get(r_18002, NM(1225), SITE(19510))), Value(I2_18018)}; call(G.hash_260, undefined, t29847, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_18005) {
{
(void)({ Value t29850 = get(r_18002, NM(57), SITE(19511)); Value t29851 = get(r_18002, NM(1235), SITE(19512)); f1824(r_18002, t29850, id_18026, seed2_18027, z_18007, m3_18008, X_18024, Value(0.0), Value(0.0), Value(0.0), come_18025, t29851, ({ Obj* t29848 = object(6); t29848->put(NM(1178), element(get(r_18002, NM(160), SITE(19513)), 0.0)); t29848->put(NM(1179), Value(t1_18010)); t29848->put(NM(331), get(r_18002, NM(331), SITE(19514))); t29848->put(NM(204), ({ const Value t29849 = get(r_18002, NM(204), SITE(19515)); truthy(t29849) ? t29849 : Value(1.0); })); t29848->put(NM(538), Value(0.2)); copyInto(t29848, get(r_18002, NM(259), SITE(19516))); Value{t29848}; }), Value(wide4_18011), Value(t1_18010), f3_17900, yh_17899, dz_17901, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, stay_17914, rain2_17913, carX_17907, SPOT2_17928, drawn2_17923, time_17904, c2_17894); });
continue;
}
}
Value u_18028 = f1826(2.0, H6_17908, r_18002, I2_18018); Value ww_18029 = ((heap5_18020 || equal(get(r_18002, NM(57), SITE(19522)), TX(1699))) ? Value(({ Value t29853 = element(get(r_18002, NM(4), SITE(19517)), 0.0); (num(t29853) / (1.0 - (num(u_18028) * (1.0 - ({ Value t29852 = element(get(r_18002, NM(4), SITE(19518)), 0.0); (num(t29852) / num(element(get(r_18002, NM(4), SITE(19519)), 1.0))); }))))); })) : ({ const Value t29854[] = {element(get(r_18002, NM(4), SITE(19520)), 0.0), element(get(r_18002, NM(4), SITE(19521)), 1.0), Value(Jpow(num(u_18028), 1.5))}; call(G.mix3_257, undefined, t29854, uint32_t(3)); })); double hh_18030 = ({ Value t29857 = get(r_18002, NM(209), SITE(19523)); (num(t29857) * num((heap5_18020 ? ({ const Value t29855[] = {Value(0.72), Value(1.22), f1826(3.0, H6_17908, r_18002, I2_18018)}; call(G.mix3_257, undefined, t29855, uint32_t(3)); }) : (equal(get(r_18002, NM(57), SITE(19524)), TX(1699)) ? ({ const Value t29856[] = {Value(0.78), Value(1.16), f1826(3.0, H6_17908, r_18002, I2_18018)}; call(G.mix3_257, undefined, t29856, uint32_t(3)); }) : Value(1.0))))); }); Value alt_18031 = ({ const Value t29858[] = {element(get(r_18002, NM(1236), SITE(19525)), 0.0), element(get(r_18002, NM(1236), SITE(19526)), 1.0), f1826(4.0, H6_17908, r_18002, I2_18018)}; call(G.mix3_257, undefined, t29858, uint32_t(3)); });
if (!truthy(get(r_18002, NM(1234), SITE(19527)))) {
{
(void)({ Value t29859 = get(r_18002, NM(57), SITE(19528)); double t29860 = (truthy(get(r_18002, NM(584), SITE(19530))) ? (num(get(r_18002, NM(584), SITE(19529))) / num(ww_18029)) : hh_18030); Value t29861 = get(r_18002, NM(1235), SITE(19531)); f1824(r_18002, t29859, id_18026, seed2_18027, z_18007, m3_18008, X_18024, ww_18029, Value(t29860), alt_18031, come_18025, t29861, ((equal(get(r_18002, NM(57), SITE(19532)), TX(1703)) && less(element(get(r_18002, NM(4), SITE(19533)), 0.0), Value(4000.0), 1)) ? made(SHAPE(342), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17900, yh_17899, dz_17901, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, stay_17914, rain2_17913, carX_17907, SPOT2_17928, drawn2_17923, time_17904, c2_17894); });
continue;
}
}
bool cb_18032 = equal(get(r_18002, NM(57), SITE(19534)), TX(1694)); double half6_18033 = ((num(ww_18029) * m3_18008) * (cb_18032 ? 0.62 : 0.9));
if ((({ Value t29862 = add(X_18024, Value((half6_18033 * 4.0))); less(t29862, Value((num(get(box10_17896, NM(7), SITE(19535))) - soon2_17919)), 0); }) || ({ double t29863 = (num(X_18024) - (half6_18033 * 4.0)); less(Value(t29863), add(right_17897, Value(soon2_17919)), 1); }))) {
continue;
}
Value l_18034 = f1814(get(H6_17908, NM(144), SITE(19536)), r_18002, I2_18018, ww_18029);
Value old3_18036 = f1826(6.0, H6_17908, r_18002, I2_18018); double hour_18037 = Jmod((Jmod(num(get(st4_17903, NM(160), SITE(19537))), 24.0) + 24.0), 24.0); Value age2_18038 = (cb_18032 ? ({ const Value t29864[] = {({ Value t29870 = ({ const Value t29865[] = {Value(0.05), Value(1.15), ({ const Value t29866[] = {old3_18036, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29867[] = {Value(hour_18037), Value(13.0), Value(17.0)}; call(G.ease_259, undefined, t29867, uint32_t(3)); })))))}; call(G.ease_259, undefined, t29866, uint32_t(3)); })}; call(G.mix3_257, undefined, t29865, uint32_t(3)); }); add(t29870, Value((0.85 * num(({ const Value t29868[] = {old3_18036, Value((0.97 - (0.3 * num(({ const Value t29869[] = {Value(hour_18037), Value(17.0), Value(20.5)}; call(G.ease_259, undefined, t29869, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_259, undefined, t29868, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t29864, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29871 = l_18034; ({ const Value t29872[] = {Value(function(w1828, "", 2, {z_18007, f3_17900, dz_17901, r_18002, Value(id_18026), Value(seed2_18027), stay_17914, X_18024, Value(m3_18008), carX_17907, Value(at15_18021), Value(dr_18012), s2_17902, Value(come_18025), yh_17899, box10_17896, Value(soon2_17919), right_17897, here3_17905, Value(clear2_17912), L3_17895, H6_17908, K_17893, cx_17910, rain2_17913, Value(reinterpret_cast<uint64_t>(SPOT2_17928), 0), Value(reinterpret_cast<uint64_t>(drawn2_17923), 0), time_17904, c2_17894}, 2))}; invoke(t29871, NM(21), SITE(19538), t29872, uint32_t(1)); }); });
(void)({ Value t29873 = get(r_18002, NM(57), SITE(19539)); Value t29874 = get(r_18002, NM(1235), SITE(19540)); f1824(r_18002, t29873, id_18026, seed2_18027, z_18007, m3_18008, X_18024, ww_18029, Value(hh_18030), alt_18031, come_18025, t29874, (cb_18032 ? made(SHAPE(343), {Value(1.0), age2_18038}) : ({ 0.0; undefined; })), undefined, undefined, f3_17900, yh_17899, dz_17901, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, stay_17914, rain2_17913, carX_17907, SPOT2_17928, drawn2_17923, time_17904, c2_17894); });
(void)({ const Value t29875 = l_18034; ({ const Value t29876[] = {Value(function(w1829, "", 2, {z_18007, f3_17900, dz_17901, r_18002, Value(id_18026), Value(seed2_18027), stay_17914, X_18024, Value(m3_18008), carX_17907, Value(at15_18021), Value(dr_18012), s2_17902, Value(come_18025), yh_17899, box10_17896, Value(soon2_17919), right_17897, here3_17905, Value(clear2_17912), L3_17895, H6_17908, K_17893, cx_17910, rain2_17913, Value(reinterpret_cast<uint64_t>(SPOT2_17928), 0), Value(reinterpret_cast<uint64_t>(drawn2_17923), 0), time_17904, c2_17894}, 2))}; invoke(t29875, NM(21), SITE(19541), t29876, uint32_t(1)); }); });
(void)({ const Value t29877 = calm2_17924; ({ const Value t29878[] = {listed({add(X_18024, Value((cb_18032 ? ((num(ww_18029) * m3_18008) * 0.1) : 0.0))), Value((half6_18033 * (cb_18032 ? 1.25 : 1.5))), z_18007, Value((come_18025 * (cb_18032 ? 1.0 : 0.55)))})}; invoke(t29877, NM(2), SITE(19542), t29878, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29879 = 1.0; set(c2_17894, NM(30), Value(t29879), SITE(19543)); t29879; });
(void)({ const Value t29880 = drawn2_17923->v; set(H6_17908, NM(1237), t29880, SITE(19544)); t29880; });
(void)({ const Value t29881 = H6_17908; invoke(t29881, NM(1228), SITE(19545), nullptr, uint32_t(0)); });
return get(H6_17908, NM(129), SITE(19546));
}
// function 55111
Value w1873(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18388 = c[0]; 
return ({ const Value t30646[] = {p2_18388, Value(0.04)}; call(G.spud_1857, undefined, t30646, uint32_t(2)); });
}
// function 55501
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const double v_18501 = num(c.fn->held_()[0]); const Value sd_18476 = c.fn->held_()[1]; const Value m3_18466 = c.fn->held_()[2];  Value p_18504 = c[0]; 
return Value(({ Value t31143 = element(p_18504, 1.0); (num(t31143) - (((v_18501 + 1.7) + (0.5 * num(({ const Value t31142[] = {sd_18476, Value(1012.0), Value((num(element(p_18504, 3.0)) / 15.0))}; call(G.noise_261, undefined, t31142, uint32_t(3)); })))) * num(m3_18466))); }));
}
// function 55664
Value w1912(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0]; const Value c2_18455 = c.fn->held_()[1]; const Value m3_18466 = c.fn->held_()[2]; const Value PX_18459 = c.fn->held_()[3]; const Value z_18465 = c.fn->held_()[4]; const Value PY_18460 = c.fn->held_()[5]; const Value world_18461 = c.fn->held_()[6];  Value X_18645 = c[0]; Value t_18646 = c[1]; Value i_18647 = c[2]; 
double l_18648 = (0.25 + (0.9 * Jpow(num(({ const Value t31237[] = {sd_18476, Value(1052.0), i_18647}; call(G.hash_260, undefined, t31237, uint32_t(3)); })), 2.0))); double g_18649 = (num(({ const Value t31238[] = {sd_18476, Value(1053.0), i_18647}; call(G.hash_260, undefined, t31238, uint32_t(3)); })) - 0.5); const Value t31239 = listOf(f1905(X_18645, Value((num(t_18646) - 0.2)), PX_18459, z_18465, m3_18466, PY_18460, world_18461)); Value x_18650 = element(t31239, 0.0); Value y_18651 = element(t31239, 1.0);
(void)({ const Value t31240 = c2_18455; ({ const Value t31241[] = {x_18650, y_18651}; invoke(t31240, NM(193), SITE(20302), t31241, uint32_t(2)); }); });
(void)({ const Value t31242 = c2_18455; ({ const Value t31243[] = {add(x_18650, Value(((g_18649 * 0.9) * num(m3_18466)))), add(y_18651, Value(((l_18648 * 0.4) * num(m3_18466)))), add(x_18650, Value((((g_18649 * 0.6) * l_18648) * num(m3_18466)))), add(y_18651, Value((l_18648 * num(m3_18466))))}; invoke(t31242, NM(248), SITE(20303), t31243, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18647)) & i32(1.0)))) {
{
(void)({ const Value t31244 = c2_18455; ({ const Value t31245[] = {add(x_18650, Value(((g_18649 * 0.5) * num(m3_18466)))), add(y_18651, Value(((l_18648 * 0.35) * num(m3_18466))))}; invoke(t31244, NM(193), SITE(20304), t31245, uint32_t(2)); }); });
(void)({ const Value t31246 = c2_18455; ({ const Value t31247[] = {add(x_18650, Value((((g_18649 * 0.5) - 0.22) * num(m3_18466)))), add(y_18651, Value(((l_18648 * 0.75) * num(m3_18466))))}; invoke(t31246, NM(192), SITE(20305), t31247, uint32_t(2)); }); });
}
}
return undefined;
}
// h4 56233
Value f1952(double e_18949, Value hash3_18934, Value m3_18943, Box* i_18944) { 
return ({ const Value t31738[] = {get(get(m3_18943, NM(407), SITE(20718)), NM(148), SITE(20719)), Value((1760.0 + e_18949)), i_18944->v}; call(hash3_18934, undefined, t31738, uint32_t(3)); });
}
// clouds2 58614
Value f2084(Value world_19937, Box* view10_19973, Box* c2_19935, Box* L3_19992, Value box10_19936, Box* right_19970, Box* w_19940, Box* yh_19968, Box* f3_19956, Box* dz_19948, Box* s2_19958, Value st4_19938, Box* time_19950, Box* here__19990, Box* sky2_19974, Box* sunX_19977, Box* sunEl_19975, Box* carX_19966, Box* here3_19963, Box* k_19955, Box* PX_19971, Box* PY_19972, Box* H0_19965) { Globals& G = *now_; 
if (!truthy(get(get(world_19937, NM(79), SITE(22577)), NM(999), SITE(22578)))) {
{
(void)f1817(made(SHAPE(407), {view10_19973->v, c2_19935->v, G.css2_1915, G.mixc2_1916, L3_19992->v, box10_19936, right_19970->v, w_19940->v, yh_19968->v, f3_19956->v, dz_19948->v, s2_19958->v, st4_19938, time_19950->v, here__19990->v, world_19937, sky2_19974->v, sunX_19977->v, sunEl_19975->v, carX_19966->v}));
return undefined;
}
}
Value deg_20208 = Value(function(w2085, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0)}, 2)); Value tan_20209 = Value(function(w2086, "tan", 1, {box10_19936, Value(reinterpret_cast<uint64_t>(w_19940), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0)}, 2));
if (less(get(L3_19992->v, NM(460), SITE(22579)), Value(0.02), 1)) {
(void)f2090(deg_20208, tan_20209, time_19950, st4_19938, k_19955, dz_19948, f3_19956, s2_19958, carX_19966, box10_19936, right_19970, world_19937, L3_19992, PX_19971, yh_19968, c2_19935, here3_19963);
}
if (less(get(here3_19963->v, NM(213), SITE(22580)), Value(0.004), 0)) {
return undefined;
}
double below6_20210 = (1.0 - num(({ const Value t34787[] = {sunEl_19975->v, Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t34787, uint32_t(3)); })));
for (Walk t34788(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34788.next();) { const Value t34789 = listOf(t34788.now()); Value z_20213 = element(t34789, 0.0); Value alt_20214 = element(t34789, 1.0); Value lay4_20215 = element(t34789, 2.0);
{
double gap3_20216 = (truthy(lay4_20215) ? 5200.0 : 3100.0); double drift2_20217 = ({ double t34790 = (num(time_19950->v) * 6.0); (t34790 + (num(get(st4_19938, NM(160), SITE(22581))) * 9000.0)); }); double more8_20218 = (2.0 + std::ceil(((({ double t34791 = (((truthy(lay4_20215) ? 105.0 : 180.0) * num(k_19955->v)) / 6.0); (t34791 * num(add(z_20213, dz_19948->v))); }) / num(f3_19956->v)) / gap3_20216))); double a2_20219 = (std::floor((({ Value t34793 = add(s2_19958->v, Value(drift2_20217)); (num(t34793) - (({ double t34792 = (num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(22582)))); (t34792 * num(add(z_20213, dz_19948->v))); }) / num(f3_19956->v))); }) / gap3_20216)) - more8_20218); double b_20220 = (std::ceil((num(({ Value t34795 = add(s2_19958->v, Value(drift2_20217)); add(t34795, Value((({ double t34794 = (num(right_19970->v) - num(carX_19966->v)); (t34794 * num(add(z_20213, dz_19948->v))); }) / num(f3_19956->v)))); })) / gap3_20216)) + more8_20218);
{ Box* i_20221 = box(Value(a2_20219));
for (bool t34796 = false;; t34796 = true) { if (t34796) { i_20221 = box(i_20221->v); (i_20221->v = Value((num(i_20221->v) + 1.0)));
 } if (!less(i_20221->v, Value(b_20220), 2)) break;
{
Value r_20222 = ({ const Value t34797[] = {get(world_19937, NM(144), SITE(22583)), add(Value(900.0), lay4_20215), i_20221->v}; call(G.hash_260, undefined, t34797, uint32_t(3)); }); Value come_20223 = ({ const Value t34798[] = {Value(((((num(get(here3_19963->v, NM(213), SITE(22584))) * 1.05) + 0.045) - num(r_20222)) / 0.09))}; call(G.clamp4_256, undefined, t34798, uint32_t(1)); });
if (less(come_20223, Value(0.0), 2)) {
continue;
}
Value X_20224 = f2365(Value((({ double t34800 = (num(i_20221->v) * gap3_20216); (t34800 + ((num(({ const Value t34799[] = {get(world_19937, NM(144), SITE(22585)), add(Value(902.0), lay4_20215), i_20221->v}; call(G.hash_260, undefined, t34799, uint32_t(3)); })) * gap3_20216) * 0.8)); }) - drift2_20217)), z_20213, carX_19966, s2_19958, f3_19956, dz_19948); double Y2_20225 = f2366(add(H0_19965->v, Value((num(alt_20214) * (0.75 + (0.8 * num(({ const Value t34801[] = {get(world_19937, NM(144), SITE(22586)), add(Value(904.0), lay4_20215), i_20221->v}; call(G.hash_260, undefined, t34801, uint32_t(3)); }))))))), z_20213, yh_19968, H0_19965, f3_19956, dz_19948); double W9_20226 = ((({ double t34803 = (truthy(lay4_20215) ? 70.0 : 120.0); (t34803 * num(add(Value(0.5), ({ const Value t34802[] = {get(world_19937, NM(144), SITE(22587)), Value(906.0), i_20221->v}; call(G.hash_260, undefined, t34802, uint32_t(3)); })))); }) * num(k_19955->v)) / 6.0); double q2_20227 = ({ double t34806 = ((({ double t34805 = (truthy(lay4_20215) ? 2.2 : 6.0); (t34805 * num(add(Value(0.5), ({ const Value t34804[] = {get(world_19937, NM(144), SITE(22588)), Value(908.0), i_20221->v}; call(G.hash_260, undefined, t34804, uint32_t(3)); })))); }) * num(k_19955->v)) / 6.0); Jmax(t34806, (truthy(lay4_20215) ? (0.036 * W9_20226) : 0.0)); });
if ((({ Value t34807 = add(X_20224, Value(W9_20226)); less(t34807, Value((num(get(box10_19936, NM(7), SITE(22589))) - 5.0)), 0); }) || ({ double t34808 = (num(X_20224) - W9_20226); less(Value(t34808), add(right_19970->v, Value(5.0)), 1); }))) {
continue;
}
double nn_20229 = ({ double t34811 = (truthy(lay4_20215) ? 4.0 : (6.0 + double(i32((num(f2087(1.0, world_19937, i_20221)) * 4.0)) | i32(0.0)))); (t34811 + Jround(({ double t34810 = (truthy(lay4_20215) ? 6.0 : 4.0); (t34810 * num(({ const Value t34809[] = {Value(((2.0 * W9_20226) / num(w_19940->v))), Value(0.5), Value(2.0)}; call(G.ease_259, undefined, t34809, uint32_t(3)); }))); }))); }); Value P17_20230 = Value(array()); Value edge__20231 = listed({Value(0.0)});
Value sum5_20232 = Value(0.0);
{ double j_20244 = 0.0;
for (; (j_20244 < nn_20229); (j_20244 = (j_20244 + 1.0))) {
{
(void)(sum5_20232 = ({ Value t34813 = sum5_20232; add(t34813, add(Value(0.35), f2087((10.0 + j_20244), world_19937, i_20221))); }));
(void)({ const Value t34814 = edge__20231; ({ const Value t34815[] = {sum5_20232}; invoke(t34814, NM(2), SITE(22590), t34815, uint32_t(1)); }); });
}
} }
{ double j_20245 = 0.0;
for (; (j_20245 <= nn_20229); (j_20245 = (j_20245 + 1.0))) {
(void)({ const Value t34817 = P17_20230; ({ const Value t34818[] = {Value(({ double t34820 = (num(X_20224) - W9_20226); (t34820 + ({ double t34819 = ((2.0 * W9_20226) * num(element(edge__20231, j_20245))); (t34819 / num(sum5_20232)); })); }))}; invoke(t34817, NM(2), SITE(22591), t34818, uint32_t(1)); }); });
} }

const Value t34824 = listOf(({ const Value t34821 = L3_19992->v; ({ const Value t34822[] = {Value(f2086(({ const Value t34823[] = {X_20224, get(box10_19936, NM(7), SITE(22592)), right_19970->v}; call(G.clamp4_256, undefined, t34823, uint32_t(3)); }), box10_19936, w_19940, f3_19956)), Value(f2085(Value(Y2_20225), yh_19968, f3_19956)), lay4_20215}; invoke(t34821, NM(213), SITE(22593), t34822, uint32_t(3)); }); })); Value body3_20234 = element(t34824, 0.0); Value rim4_20235 = element(t34824, 1.0); Value sky3_20236 = ({ const Value t34825 = L3_19992->v; ({ const Value t34826[] = {Value(f2086(({ const Value t34827[] = {X_20224, get(box10_19936, NM(7), SITE(22594)), right_19970->v}; call(G.clamp4_256, undefined, t34827, uint32_t(3)); }), box10_19936, w_19940, f3_19956)), Value(f2085(Value(Y2_20225), yh_19968, f3_19956))}; invoke(t34825, NM(352), SITE(22595), t34826, uint32_t(2)); }); }); double full_20237 = ({ double t34834 = ({ double t34832 = ({ double t34829 = (({ double t34828 = (truthy(lay4_20215) ? 0.34 : 0.62); (t34828 * (0.5 + (0.5 * num(get(here3_19963->v, NM(213), SITE(22596)))))); }) * num(come_20223)); (t34829 * (1.0 - num(get(L3_19992->v, NM(1187), SITE(22597))))); }); (t34832 * (1.0 - num(({ const Value t34830[] = {({ const Value t34831 = get(here3_19963->v, NM(216), SITE(22598)); truthy(t34831) ? t34831 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34830, uint32_t(3)); })))); }); (t34834 * num(({ const Value t34833[] = {get(here3_19963->v, NM(213), SITE(22599)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34833, uint32_t(3)); }))); });
(void)({ const Value t34835 = c2_19935->v; invoke(t34835, NM(186), SITE(22600), nullptr, uint32_t(0)); });
(void)f2088(1.0, 0.0, c2_19935, P17_20230, Y2_20225, nn_20229, q2_20227, world_19937, i_20221);
(void)({ const Value t34836 = c2_19935->v; ({ const Value t34837[] = {add(X_20224, Value((W9_20226 * 0.72))), Value((Y2_20225 + ((q2_20227 * 0.42) * num(f2087(5.0, world_19937, i_20221))))), add(X_20224, Value((W9_20226 * 0.3))), Value((Y2_20225 + (q2_20227 * ((0.62 * num(f2087(6.0, world_19937, i_20221))) - 0.12)))), add(X_20224, Value((W9_20226 * ((0.2 * num(f2087(7.0, world_19937, i_20221))) - 0.1)))), Value((Y2_20225 + ({ double t34838 = (q2_20227 * (truthy(lay4_20215) ? 0.9 : 0.34)); (t34838 * num(f2087(8.0, world_19937, i_20221))); })))}; invoke(t34836, NM(249), SITE(22601), t34837, uint32_t(6)); }); });
(void)({ const Value t34839 = c2_19935->v; ({ const Value t34840[] = {Value((num(X_20224) - (W9_20226 * 0.3))), Value((Y2_20225 + (q2_20227 * ((0.5 * num(f2087(9.0, world_19937, i_20221))) - 0.14)))), Value((num(X_20224) - (W9_20226 * 0.68))), Value((Y2_20225 + ((q2_20227 * 0.44) * num(f2087(70.0, world_19937, i_20221))))), element(P17_20230, 0.0), Value(Y2_20225)}; invoke(t34839, NM(249), SITE(22602), t34840, uint32_t(6)); }); });
double melt_20238 = ({ Value t34843 = ({ const Value t34841[] = {get(here3_19963->v, NM(213), SITE(22603)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t34841, uint32_t(3)); }); Jmax(num(t34843), num(({ const Value t34842[] = {Value(((2.0 * W9_20226) / num(w_19940->v))), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t34842, uint32_t(3)); }))); });
if (truthy(lay4_20215)) {
{
Value col_20257 = ({ const Value t34844[] = {body3_20234, rim4_20235, ({ const Value t34845[] = {Value(0.5), Value(0.85), Value(below6_20210)}; call(G.mix3_257, undefined, t34845, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t34844, uint32_t(3)); }); double A4_20258 = Jmin(0.9, (full_20237 * num(({ const Value t34846[] = {Value(1.0), Value(1.5), get(L3_19992->v, NM(786), SITE(22604))}; call(G.mix3_257, undefined, t34846, uint32_t(3)); }))));
if ((melt_20238 > 0.02)) {
{
Value g2_20259 = ({ const Value t34847 = c2_19935->v; ({ const Value t34848[] = {Value(0.0), Value((Y2_20225 - (q2_20227 * 1.1))), Value(0.0), Value((Y2_20225 + (q2_20227 * 0.1)))}; invoke(t34847, NM(300), SITE(22605), t34848, uint32_t(4)); }); });
(void)({ const Value t34849 = g2_20259; ({ const Value t34850[] = {Value(0.0), ({ const Value t34851[] = {col_20257, Value(A4_20258)}; call(G.css2_1915, undefined, t34851, uint32_t(2)); })}; invoke(t34849, NM(45), SITE(22606), t34850, uint32_t(2)); }); });
(void)({ const Value t34852 = g2_20259; ({ const Value t34853[] = {Value(0.35), ({ const Value t34854[] = {col_20257, Value(A4_20258)}; call(G.css2_1915, undefined, t34854, uint32_t(2)); })}; invoke(t34852, NM(45), SITE(22607), t34853, uint32_t(2)); }); });
(void)({ const Value t34855 = g2_20259; ({ const Value t34856[] = {Value(1.0), ({ const Value t34857[] = {col_20257, Value((A4_20258 * (1.0 - melt_20238)))}; call(G.css2_1915, undefined, t34857, uint32_t(2)); })}; invoke(t34855, NM(45), SITE(22608), t34856, uint32_t(2)); }); });
(void)({ const Value t34858 = g2_20259; set(c2_19935->v, NM(27), t34858, SITE(22609)); t34858; });
}
} else {
(void)({ Value t34861 = c2_19935->v; ({ const Value t34860 = ({ const Value t34859[] = {col_20257, Value(A4_20258)}; call(G.css2_1915, undefined, t34859, uint32_t(2)); }); set(t34861, NM(27), t34860, SITE(22610)); t34860; }); });
}
(void)({ const Value t34862 = c2_19935->v; invoke(t34862, NM(188), SITE(22611), nullptr, uint32_t(0)); });
continue;
}
}
double hide_20239 = (num(come_20223) * num(({ const Value t34863[] = {get(here3_19963->v, NM(213), SITE(22612)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34863, uint32_t(3)); }))); Value g_20240 = ({ const Value t34864 = c2_19935->v; ({ const Value t34865[] = {Value(0.0), Value((Y2_20225 - (q2_20227 * 1.25))), Value(0.0), Value((Y2_20225 + (q2_20227 * 0.3)))}; invoke(t34864, NM(300), SITE(22613), t34865, uint32_t(4)); }); });
Value w1_20242 = ({ const Value t34866[] = {Value(1.0), Value(1.35), get(L3_19992->v, NM(786), SITE(22614))}; call(G.mix3_257, undefined, t34866, uint32_t(3)); });
(void)f2089(0.0, ({ const Value t34867[] = {Value(0.9), Value(0.22), Value(below6_20210)}; call(G.mix3_257, undefined, t34867, uint32_t(3)); }), w1_20242, 0.96, g_20240, sky3_20236, body3_20234, rim4_20235, full_20237, hide_20239);
(void)({ Value t34869 = ({ const Value t34868[] = {Value(0.5), Value(0.08), Value(below6_20210)}; call(G.mix3_257, undefined, t34868, uint32_t(3)); }); f2089(0.5, t34869, Value((0.9 * num(w1_20242))), 0.95, g_20240, sky3_20236, body3_20234, rim4_20235, full_20237, hide_20239); });
(void)({ Value t34874 = ({ const Value t34870[] = {Value(0.3), Value(0.8), Value(below6_20210)}; call(G.mix3_257, undefined, t34870, uint32_t(3)); }); double t34875 = (0.8 * num(w1_20242)); f2089(0.82, t34874, Value(t34875), ({ Value t34873 = ({ const Value t34871[] = {Value(0.8), Value(0.95), Value(below6_20210)}; call(G.mix3_257, undefined, t34871, uint32_t(3)); }); (num(t34873) * num(({ const Value t34872[] = {Value(1.0), Value(0.45), Value(melt_20238)}; call(G.mix3_257, undefined, t34872, uint32_t(3)); }))); }), g_20240, sky3_20236, body3_20234, rim4_20235, full_20237, hide_20239); });
(void)({ Value t34878 = ({ const Value t34876[] = {Value(0.05), Value(1.0), Value(below6_20210)}; call(G.mix3_257, undefined, t34876, uint32_t(3)); }); double t34879 = (0.62 * num(w1_20242)); f2089(1.0, t34878, Value(t34879), (num(({ const Value t34877[] = {Value(0.6), Value(0.12), Value(below6_20210)}; call(G.mix3_257, undefined, t34877, uint32_t(3)); })) * (1.0 - melt_20238)), g_20240, sky3_20236, body3_20234, rim4_20235, full_20237, hide_20239); });
(void)({ const Value t34880 = g_20240; set(c2_19935->v, NM(27), t34880, SITE(22615)); t34880; });
(void)({ const Value t34881 = c2_19935->v; invoke(t34881, NM(188), SITE(22616), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// ragged 59371
Value f2121(Value j_20543, double u_20544, double k2_20545, Value R5_20469, Box* land2_19953, double n3_20459, Box* f3_19956, double i0_20462, Value way3_20513, double dx_20461, double M_2_20523, Value world_19937, Box* bot_19969, Value z_20460, Value from3_20468, Value x02_20464, Box* SP_20037, Box* PX_19971, Value z2_20476, Value Y2_20465, Box* PY_19972, Value R22_20478, double dx2_20477, double G17_20520, Box* carX_19966, Box* s2_19958, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
const Value t35521 = listOf(f2120(j_20543, u_20544, i0_20462, dx_20461, way3_20513, from3_20468, world_19937, n3_20459, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R5_20469, land2_19953, f3_19956, z_20460, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965)); Value x_20546 = element(t35521, 0.0); Value y_20547 = element(t35521, 1.0);
if (!truthy(k2_20545)) {
return listed({x_20546, y_20547});
}
double H6_20548 = ({ double t35525 = (num(({ Value t35524 = get(R5_20469, NM(209), SITE(22928)); element(t35524, ({ const Value t35522 = land2_19953->v; ({ const Value t35523[] = {Value(n3_20459), f3_19956->v, add(Value(i0_20462), j_20543)}; invoke(t35522, NM(1420), SITE(22929), t35523, uint32_t(3)); }); })); })) * num(way3_20513)); (t35525 + ((num(add(Value(i0_20462), j_20543)) * dx_20461) * 0.4)); });
return listed({add(x_20546, Value(({ double t35529 = ((num(way3_20513) * M_2_20523) * k2_20545); (t35529 * Jmax(0.0, ({ double t35528 = (1.3 + (1.8 * num(({ const Value t35526[] = {get(world_19937, NM(144), SITE(22930)), Value((1750.0 + n3_20459)), Value((H6_20548 / 2.3))}; call(G.noise_261, undefined, t35526, uint32_t(3)); })))); (t35528 + (1.5 * (num(({ const Value t35527[] = {get(world_19937, NM(144), SITE(22931)), Value((1751.0 + n3_20459)), Value(Jround((H6_20548 / 0.9)))}; call(G.hash_260, undefined, t35527, uint32_t(3)); })) - 0.5))); }))); }))), add(y_20547, Value((((u_20544 < 1.0) || less(y_20547, bot_19969->v, 1)) ? 0.0 : ({ double t35536 = (M_2_20523 * num(({ const Value t35530[] = {({ const Value t35531 = land2_19953->v; ({ const Value t35532[] = {Value((num(add(Value(i0_20462), j_20543)) * dx_20461)), z_20460}; invoke(t35531, NM(338), SITE(22932), t35532, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35530, uint32_t(3)); }))); (t35536 * (({ double t35535 = (1.1 * num(({ const Value t35533[] = {get(world_19937, NM(144), SITE(22933)), Value((1757.0 + n3_20459)), Value(((num(add(Value(i0_20462), j_20543)) * dx_20461) / 7.0))}; call(G.noise_261, undefined, t35533, uint32_t(3)); }))); (t35535 + (2.4 * num(({ const Value t35534[] = {get(world_19937, NM(144), SITE(22934)), Value((1758.0 + n3_20459)), Value(((num(add(Value(i0_20462), j_20543)) * dx_20461) / 2.6))}; call(G.noise_261, undefined, t35534, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 59425
Value w2124(const Call& c) { (void)c;   const double lit7_20518 = num(c.fn->held_()[0]);  Value v2_20581 = c[0]; 
return Value((num(v2_20581) * lit7_20518));
}
// H6 59488
Value f2133(double q2_20639, Box* PY_19972, Box* land2_19953, Value z_20624, Value z2_20626, double u_20632, Box* yh_19968, Box* H0_19965, Box* f3_19956, Box* dz_19948) { Globals& G = *now_; 
return ({ const Value t35665[] = {Value(f2366(({ const Value t35666 = land2_19953->v; ({ const Value t35667[] = {Value(q2_20639), z_20624}; invoke(t35666, NM(54), SITE(23016), t35667, uint32_t(2)); }); }), z_20624, yh_19968, H0_19965, f3_19956, dz_19948)), Value(f2366(({ const Value t35668 = land2_19953->v; ({ const Value t35669[] = {Value(q2_20639), z2_20626}; invoke(t35668, NM(54), SITE(23017), t35669, uint32_t(2)); }); }), z2_20626, yh_19968, H0_19965, f3_19956, dz_19948)), Value(u_20632)}; call(G.mix3_257, undefined, t35665, uint32_t(3)); });
}
// function 59660
Value w2150(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35970 = c2_19935->v; invoke(t35970, NM(188), SITE(23148), nullptr, uint32_t(0)); });
}
// laneTxt 61877
Value f2311(Value t_21925, Value x_21926, Value y_21927, Value col_21928, Value size2_21929, Value w2_21930, Box* c2_19935) { Globals& G = *now_; 
(void)({ Value t39156 = c2_19935->v; ({ const Value t39155 = ({ const Value t39154[] = {size2_21929, w2_21930}; call(G.F_31, undefined, t39154, uint32_t(2)); }); set(t39156, NM(26), t39155, SITE(24971)); t39155; }); });
(void)({ const Value t39157 = TX(11); set(c2_19935->v, NM(31), t39157, SITE(24972)); t39157; });
(void)({ const Value t39158 = col_21928; set(c2_19935->v, NM(27), t39158, SITE(24973)); t39158; });
(void)({ const Value t39159 = c2_19935->v; ({ const Value t39160[] = {t_21925, x_21926, y_21927}; invoke(t39159, NM(33), SITE(24974), t39160, uint32_t(3)); }); });
(void)({ const Value t39161 = TX(13); set(c2_19935->v, NM(31), t39161, SITE(24975)); t39161; });
return undefined;
}
Value w2311(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2311(c[0], c[1], c[2], c[3], c[4], c[5], c2_19935)); }
// function 58861
Value w2414(const Call& c) { (void)c;     Value i_22530 = c[0]; 
return Value((equal(get(i_22530, NM(57), SITE(25841)), TX(41)) || (equal(get(i_22530, NM(57), SITE(25842)), TX(42)) && ({ Value t40577 = get(i_22530, NM(144), SITE(25843)); !equal(t40577, ({ 0.0; undefined; })); }))));
}
// footAt2 66137
Value f2562(Value i_23331, Value i0_23306, Value feet4_23322, Value Rw_23321, Value K_23303, Value n3_23304, Value z_23305) { Globals& G = *now_; 
double u_23332 = (num(add(i0_23306, i_23331)) / 32.0); double b_23333 = std::floor(u_23332);
return ({ const Value t41973[] = {f2561(b_23333, feet4_23322, Rw_23321, K_23303, n3_23304, z_23305), f2561((b_23333 + 1.0), feet4_23322, Rw_23321, K_23303, n3_23304, z_23305), Value((u_23332 - b_23333))}; call(G.mix3_257, undefined, t41973, uint32_t(3)); });
}
// function 66302
Value w2579(const Call& c) { (void)c;     Value i_23468 = c[0]; 
return Value((!equal(get(i_23468, NM(57), SITE(26973)), TX(222)) || less(get(i_23468, NM(146), SITE(26974)), Value(90.0), 0)));
}
// stucco 68382
Value f2678(Value P16_24131, double w_24132, double s2_24133, bool big4_24134) { Globals& G = *now_; 
Value q2_24136 = ({ Value t43591 = G.STUCCO_2290; element(t43591, double(i32((num(f2679(1.0, s2_24133)) * 5.0)) | i32(0.0))); }); Value t_24137 = ({ Value t43592 = G.ROOFS3_2291; element(t43592, double(i32((num(f2679(2.0, s2_24133)) * 4.0)) | i32(0.0))); }); bool two8_24138 = (big4_24134 || less(f2679(3.0, s2_24133), Value(0.5), 0)); double H6_24139 = (two8_24138 ? 6.0 : 3.1); double g_24140 = 5.6;
(void)({ const Value t43593 = P16_24131; ({ const Value t43594[] = {Value(0.0), Value((-0.3)), Value((w_24132 - g_24140)), Value((H6_24139 + 0.3)), q2_24136}; invoke(t43593, NM(84), SITE(27808), t43594, uint32_t(5)); }); });
(void)f2680(0.0, H6_24139, (w_24132 - g_24140), 1.5, 2.0, P16_24131, t_24137);
(void)({ const Value t43595 = P16_24131; ({ const Value t43596[] = {Value((w_24132 - g_24140)), Value((-0.3)), Value(g_24140), Value(3.2), q2_24136}; invoke(t43595, NM(84), SITE(27809), t43596, uint32_t(5)); }); });
(void)f2680(((w_24132 - g_24140) - 0.2), 2.9, (g_24140 + 0.2), 1.2, 1.5, P16_24131, t_24137);
(void)({ const Value t43597 = P16_24131; ({ const Value t43598[] = {Value(((w_24132 - g_24140) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43597, NM(84), SITE(27810), t43598, uint32_t(5)); }); });
(void)({ const Value t43599 = P16_24131; ({ const Value t43600[] = {({ const Value t43601 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43602[] = {Value(function(w2683, "", 1, {Value(w_24132), Value(g_24140)}, 2))}; invoke(t43601, NM(16), SITE(27811), t43602, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43599, NM(281), SITE(27812), t43600, uint32_t(3)); }); });
(void)({ const Value t43603 = P16_24131; ({ const Value t43604[] = {Value((w_24132 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43603, NM(292), SITE(27813), t43604, uint32_t(3)); }); });
double n3_24142 = Jmax(1.0, double(i32((((w_24132 - g_24140) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_24153 = 0.0;
for (; (f3_24153 < (two8_24138 ? 2.0 : 1.0)); (f3_24153 = (f3_24153 + 1.0))) {
(void)({ const Value t43606 = P16_24131; ({ const Value t43607[] = {Value((0.9 + (truthy(f3_24153) ? 0.0 : 2.2))), Value((0.9 + (f3_24153 * 2.9))), Value((truthy(f3_24153) ? (n3_24142 + 1.0) : n3_24142)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_24133 * 3.0) + f3_24153)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43606, NM(289), SITE(27814), t43607, uint32_t(10)); }); });
} }
(void)({ const Value t43608 = P16_24131; ({ const Value t43609[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43610 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43610, double(i32((num(f2679(5.0, s2_24133)) * 2.0)) | i32(0.0))); })}; invoke(t43608, NM(280), SITE(27815), t43609, uint32_t(2)); }); });
if (less(f2679(6.0, s2_24133), Value(0.4), 0)) {
(void)({ const Value t43611 = P16_24131; ({ const Value t43612[] = {listed({listed({listed({Value(((w_24132 - g_24140) - 1.2)), Value((H6_24139 + 1.4))}), listed({Value(((w_24132 - g_24140) - 1.2)), Value((H6_24139 + 2.0))})})}), get(P16_24131, NM(274), SITE(27816)), Value(1.0)}; invoke(t43611, NM(281), SITE(27817), t43612, uint32_t(3)); }); });
}
return undefined;
}
// name 75366
Value f2778(double y_24806, double h4_24807, Value on13_24808, Value P16_24789, Value word4_24798, double W9_24801, Value K_24788, Value lit7_24795) { Globals& G = *now_; 
return ({ const Value t45149 = P16_24789; ({ const Value t45150[] = {word4_24798, Value((W9_24801 / 2.0)), Value(y_24806), ({ const Value t45151[] = {word4_24798, Value((W9_24801 * 0.86)), Value(h4_24807)}; call(G.fitOf_371, undefined, t45151, uint32_t(3)); }), ({ const Value t45152 = K_24788; ({ const Value t45153[] = {(f2777(on13_24808) ? ({ const Value t45154 = K_24788; ({ const Value t45155[] = {G.WHITE11_2443, G.WARM12_2444, Value((0.2 * num(lit7_24795)))}; invoke(t45154, NM(269), SITE(28750), t45155, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t45156 = get(get(K_24788, NM(198), SITE(28751)), NM(298), SITE(28752)); Jmax(num(t45156), (0.6 * num(lit7_24795))); }))))}; invoke(t45152, NM(268), SITE(28753), t45153, uint32_t(2)); }); })}; invoke(t45149, NM(39), SITE(28754), t45150, uint32_t(5)); }); });
}
// fronts6 75416
Value f2785(Value K_24826) { Globals& G = *now_; 
const Value t45177 = K_24826; needObject(t45177); Value world_24827 = get(t45177, NM(157), SITE(28765)); Value right_24828 = get(t45177, NM(332), SITE(28766)); Value box10_24829 = get(t45177, NM(84), SITE(28767)); Value PX_24830 = get(t45177, NM(328), SITE(28768)); Value PY_24831 = get(t45177, NM(329), SITE(28769)); Value f3_24832 = get(t45177, NM(208), SITE(28770)); Value dz_24833 = get(t45177, NM(319), SITE(28771)); Value s2_24834 = get(t45177, NM(78), SITE(28772)); Value around2_24835 = get(t45177, NM(224), SITE(28773)); Value clearOf_24836 = get(t45177, NM(337), SITE(28774)); double z_24837 = 60.0; double m3_24838 = (num(f3_24832) / num(add(Value(z_24837), dz_24833))); double G17_24839 = 13.0; double a2_24840 = std::floor(((num(s2_24834) - ((({ Value t45179 = ({ const Value t45178[] = {s2_24834, Value(z_24837)}; call(PX_24830, undefined, t45178, uint32_t(2)); }); (num(t45179) - num(get(box10_24829, NM(7), SITE(28775)))); }) + 70.0) / m3_24838)) / G17_24839)); double b_24841 = std::ceil((num(add(s2_24834, Value((((num(right_24828) - num(({ const Value t45180[] = {s2_24834, Value(z_24837)}; call(PX_24830, undefined, t45180, uint32_t(2)); }))) + 20.0) / m3_24838)))) / G17_24839)); Value mat5_24842 = ({ const Value t45181[] = {K_24826}; call(G.near5_2182, undefined, t45181, uint32_t(1)); }); Value ink2_24843 = ({ const Value t45182 = K_24826; ({ const Value t45183[] = {get(K_24826, NM(49), SITE(28776)), Value(0.75)}; invoke(t45182, NM(268), SITE(28777), t45183, uint32_t(2)); }); });
(void)({ const double t45184 = 1.0; set(get(K_24826, NM(167), SITE(28778)), NM(189), Value(t45184), SITE(28779)); t45184; });
(void)({ const Value t45185 = ink2_24843; set(get(K_24826, NM(167), SITE(28780)), NM(185), t45185, SITE(28781)); t45185; });
{ Box* i_24844 = box(Value(a2_24840));
for (bool t45186 = false;; t45186 = true) { if (t45186) { i_24844 = box(i_24844->v); (i_24844->v = Value((num(i_24844->v) + 1.0)));
 } if (!less(i_24844->v, Value(b_24841), 2)) break;
{
double X_24845 = (num(i_24844->v) * G17_24839); Value r_24846 = Value(function(w2786, "r", 1, {world_24827, Value(reinterpret_cast<uint64_t>(i_24844), 0)}, 2)); Value t_24847 = ({ const Value t45187[] = {K_24826, Value(X_24845)}; call(G.homeAt_393, undefined, t45187, uint32_t(2)); });
if (truthy(({ const bool t45191 = (!truthy(t_24847) || !truthy(({ const Value t45188[] = {Value((X_24845 + 6.0)), Value(22.0)}; call(clearOf_24836, undefined, t45188, uint32_t(2)); }))); t45191 ? Value(t45191) : ({ const Value t45189 = around2_24835; ({ const Value t45190[] = {Value(function(w2787, "", 1, {Value(X_24845)}, 2))}; invoke(t45189, NM(56), SITE(28782), t45190, uint32_t(1)); }); }); }))) {
continue;
}
Value P16_24848 = ({ const Value t45192[] = {K_24826, ({ const Value t45193[] = {Value(X_24845), Value(z_24837)}; call(PX_24830, undefined, t45193, uint32_t(2)); }), add(({ const Value t45194[] = {({ const Value t45195 = world_24827; ({ const Value t45196[] = {Value((X_24845 + 5.0))}; invoke(t45195, NM(42), SITE(28783), t45196, uint32_t(1)); }); }), Value(z_24837)}; call(PY_24831, undefined, t45194, uint32_t(2)); }), Value(2.0)), Value(m3_24838), ink2_24843}; call(G.pen4_2184, undefined, t45192, uint32_t(5)); });
if (truthy(({ const double t45197 = double(i32(num(i_24844->v)) & i32(1.0)); !truthy(t45197) ? Value(t45197) : Value(less(f2786(Value(0.0), world_24827, i_24844), Value(0.68), 1)); }))) {
{
(void)({ Value t45200 = (less(f2786(Value(20.0), world_24827, i_24844), Value(0.5), 0) ? TX(2076) : TX(2077)); double t45201 = (7.0 + (2.0 * num(f2786(Value(21.0), world_24827, i_24844)))); Value t45202 = i_24844->v; Value t45203 = ({ 0.0; undefined; }); f2758(K_24826, t45200, Value((X_24845 + 6.0)), Value(z_24837), Value(t45201), t45202, mat5_24842, t45203, ({ const Value t45198 = P16_24848; ({ const Value t45199[] = {Value(0.0)}; invoke(t45198, NM(276), SITE(28784), t45199, uint32_t(1)); }); })); });
(void)({ const Value t45204[] = {K_24826, ({ const Value t45205[] = {K_24826, i_24844->v, Value((-2.0))}; call(G.day10_2438, undefined, t45205, uint32_t(3)); }), Value(function(w2788, "", 0, {K_24826, P16_24848, Value(X_24845), Value(z_24837), Value(reinterpret_cast<uint64_t>(i_24844), 0)}, 2))}; call(G.show_2440, undefined, t45204, uint32_t(3)); });
continue;
}
}
(void)f2776(K_24826, P16_24848, r_24846, mat5_24842, i_24844->v, Value(X_24845));
}
} }
return undefined;
}
Value w2785(const Call& c) { (void)c;  return Value(f2785(c[0])); }
// function 75977
Value w2824(const Call& c) { (void)c;     Value q2_25182 = c[0]; 
return add(q2_25182, Value(((250.0 - num(q2_25182)) * 0.35)));
}
// function 76539
Value w2850(const Call& c) { (void)c;   const Value z_25316 = c.fn->held_()[0]; const double X_25329 = num(c.fn->held_()[1]);  Value q2_25334 = c[0]; 
return Value((((equal(get(q2_25334, NM(57), SITE(29415)), TX(222)) && less(get(q2_25334, NM(146), SITE(29416)), Value(55.0), 1)) && ({ Value t46182 = get(q2_25334, NM(146), SITE(29417)); less(t46182, add(z_25316, Value(30.0)), 0); })) && (std::fabs((num(get(q2_25334, NM(78), SITE(29418))) - X_25329)) < 34.0)));
}
// function 77276
Value w2889(const Call& c) { (void)c;   const Value tall2_25627 = c.fn->held_()[0];  Value q2_25649 = c[0]; 
return Value(({ Value t46885 = element(q2_25649, 2.0); less(t46885, Value((num(element(tall2_25627, 0.0)) * 0.5)), 1); }));
}
// r 79643
Value f2965(Value n3_26329, Value world_26303, Box* i_26325) { Globals& G = *now_; 
return ({ const Value t48337[] = {get(world_26303, NM(144), SITE(30630)), add(Value(2400.0), n3_26329), i_26325->v}; call(G.hash_260, undefined, t48337, uint32_t(3)); });
}
Value w2965(const Call& c) { (void)c; const Value world_26303 = c.fn->held_()[0]; Box* i_26325 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2965(c[0], world_26303, i_26325)); }
// shops 81367
Value f3018(double a2_26831, double ww_26832, double n3_26833, Value i_26804, Value P16_26801, Value K_26800, Value L3_26807, Value mat5_26803) { Globals& G = *now_; 
{ double e_26834 = 0.0;
for (; (e_26834 < n3_26833); (e_26834 = (e_26834 + 1.0))) {
{
double x_26835 = (a2_26831 + ((ww_26832 * e_26834) / n3_26833)); Value q2_26836 = ({ Value t49449 = G.STRONG_2446; element(t49449, Jmod(double(i32(({ double t49448 = (num(i_26804) * 3.0); (t49448 + e_26834); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49450 = P16_26801; ({ const Value t49451[] = {Value((x_26835 + 0.1)), Value(0.0), Value(((ww_26832 / n3_26833) - 0.2)), Value(3.3), ({ const Value t49452 = K_26800; ({ const Value t49453[] = {({ const Value t49454 = K_26800; ({ const Value t49455[] = {({ const Value t49456 = L3_26807; ({ const Value t49457[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49456, NM(302), SITE(31205), t49457, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49460 = (0.8 * num(get(L3_26807, NM(230), SITE(31206)))); (t49460 * num(({ const Value t49458 = L3_26807; ({ const Value t49459[] = {Value(0.3), Value(0.6)}; invoke(t49458, NM(304), SITE(31207), t49459, uint32_t(2)); }); }))); }))}; invoke(t49454, NM(269), SITE(31208), t49455, uint32_t(3)); }); })}; invoke(t49452, NM(268), SITE(31209), t49453, uint32_t(1)); }); })}; invoke(t49450, NM(84), SITE(31210), t49451, uint32_t(5)); }); });
(void)({ const Value t49461 = P16_26801; ({ const Value t49462[] = {Value((x_26835 + 0.1)), Value(2.6), Value(((ww_26832 / n3_26833) - 0.2)), Value(0.8), ({ const Value t49463[] = {q2_26836}; call(mat5_26803, undefined, t49463, uint32_t(1)); })}; invoke(t49461, NM(84), SITE(31211), t49462, uint32_t(5)); }); });
if (less(get(P16_26801, NM(270), SITE(31212)), Value(4.0), 1)) {
(void)({ const Value t49464 = P16_26801; ({ const Value t49465[] = {({ Value t49467 = G.FIRMS_2666; element(t49467, Jmod(double(i32(({ double t49466 = (num(i_26804) * 7.0); (t49466 + (e_26834 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26835 + ((ww_26832 / n3_26833) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49468 = K_26800; ({ const Value t49469[] = {(less(({ Value t49471 = ({ Value t49470 = element(q2_26836, 0.0); add(t49470, element(q2_26836, 1.0)); }); add(t49471, element(q2_26836, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2641), Value(0.95)}; invoke(t49468, NM(268), SITE(31213), t49469, uint32_t(2)); }); })}; invoke(t49464, NM(39), SITE(31214), t49465, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 87304
Value w3090(const Call& c) { (void)c;   const double a2_27493 = num(c.fn->held_()[0]); const double w_27494 = num(c.fn->held_()[1]);  Value __27504 = c[0]; Value e_27505 = c[1]; 
return listed({listed({Value(a2_27493), Value((1.2 + (num(e_27505) * 0.6)))}), listed({Value((a2_27493 + w_27494)), Value((1.2 + (num(e_27505) * 0.6)))})});
}
// function 87327
Value w3094(const Call& c) { (void)c;   const double y_27513 = num(c.fn->held_()[0]); const double w_27494 = num(c.fn->held_()[1]);  Value x_27517 = c[0]; 
return listed({listed({listed({x_27517, Value((y_27513 + 2.3))}), listed({add(x_27517, Value(0.5)), Value((y_27513 + 2.8))})}), listed({listed({add(x_27517, Value(((w_27494 + 1.0) / 4.0))), Value((y_27513 + 2.3))}), listed({Value((num(add(x_27517, Value(((w_27494 + 1.0) / 4.0)))) - 0.5)), Value((y_27513 + 2.8))})})});
}
// downs 91129
Value f3164(Box* S37_28105) { 
return ({ const Value t52553 = get(S37_28105->v, NM(150), SITE(33005)); ({ const Value t52554[] = {Value(function(w3165, "", 3, {Value(reinterpret_cast<uint64_t>(S37_28105), 0)}, 2)), Value(0.0)}; invoke(t52553, NM(475), SITE(33006), t52554, uint32_t(2)); }); });
}
// P16 91181
Value f3169(Value i_28219, Value lo_28133, Value q2_28104, Value hi_28134, Box* S37_28105) { 
return (less(i_28219, Value(0.0), 0) ? lo_28133 : (less(i_28219, get(q2_28104, NM(1625), SITE(33022)), 3) ? hi_28134 : element(get(S37_28105->v, NM(259), SITE(33021)), i_28219)));
}
// tube5 92894
Value f3212(Value K_28545, Value Q6_28546, double z_28547, double H6_28548, Value o_28549) { Globals& G = *now_; if (missing(o_28549)) o_28549 = Value(object()); 
if (truthy(get(K_28545, NM(1634), SITE(33443)))) {
{
(void)({ const Value t53187 = K_28545; ({ const Value t53188[] = {TX(2206), made(SHAPE(496), {Value(z_28547), Value(H6_28548), ({ const Value t53189 = get(o_28549, NM(235), SITE(33444)); truthy(t53189) ? t53189 : Value(2.0); })})}; invoke(t53187, NM(1634), SITE(33445), t53188, uint32_t(2)); }); });
return undefined;
}
}
const Value t53190 = K_28545; needObject(t53190); Value c2_28550 = get(t53190, NM(167), SITE(33446)); Value f3_28551 = get(t53190, NM(208), SITE(33447)); Value dz_28552 = get(t53190, NM(319), SITE(33448)); Value time_28553 = get(t53190, NM(161), SITE(33449)); const Value t53192 = listOf(({ const Value t53191[] = {K_28545, Value(z_28547), Value(30.0)}; call(G.span3_3038, undefined, t53191, uint32_t(3)); })); Value x02_28554 = element(t53192, 0.0); Value x12_28555 = element(t53192, 1.0); double a2_28556 = Jmax(num(x02_28554), num(({ const Value t53193 = Q6_28546; ({ const Value t53194[] = {Value(z_28547)}; invoke(t53193, NM(134), SITE(33450), t53194, uint32_t(1)); }); }))); double b_28557 = Jmin(num(x12_28555), num(({ const Value t53195 = Q6_28546; ({ const Value t53196[] = {Value(z_28547)}; invoke(t53195, NM(135), SITE(33451), t53196, uint32_t(1)); }); })));
if ((b_28557 <= a2_28556)) {
return undefined;
}
double m3_28558 = (num(f3_28551) / num(add(Value(z_28547), dz_28552))); double G17_28559 = 46.0; Value st4_28562 = ({ const Value t53197 = K_28545; ({ const Value t53198[] = {({ const Value t53199 = get(K_28545, NM(198), SITE(33452)); ({ const Value t53200[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t53199, NM(302), SITE(33453), t53200, uint32_t(1)); }); }), get(get(K_28545, NM(198), SITE(33454)), NM(79), SITE(33455)), Value(0.15)}; invoke(t53197, NM(269), SITE(33456), t53198, uint32_t(3)); }); });
(void)({ const Value t53201 = c2_28550; invoke(t53201, NM(186), SITE(33457), nullptr, uint32_t(0)); });
{ double X_28569 = (std::ceil((a2_28556 / G17_28559)) * G17_28559);
for (; (X_28569 < b_28557); (void)(X_28569 = (X_28569 + G17_28559))) {
{
Value x_28570 = ({ const Value t53203 = K_28545; ({ const Value t53204[] = {Value(X_28569), Value(z_28547)}; invoke(t53203, NM(328), SITE(33458), t53204, uint32_t(2)); }); }); Value Y_28571 = ({ const Value t53205 = K_28545; ({ const Value t53206[] = {({ const Value t53207 = Q6_28546; ({ const Value t53208[] = {Value(X_28569)}; invoke(t53207, NM(397), SITE(33459), t53208, uint32_t(1)); }); }), Value(z_28547)}; invoke(t53205, NM(329), SITE(33460), t53206, uint32_t(2)); }); });
(void)({ const Value t53209 = c2_28550; ({ const Value t53210[] = {x_28570, f3213(X_28569, (-0.4), K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53209, NM(193), SITE(33461), t53210, uint32_t(2)); }); });
(void)({ const Value t53211 = c2_28550; ({ const Value t53212[] = {x_28570, Y_28571}; invoke(t53211, NM(192), SITE(33462), t53212, uint32_t(2)); }); });
(void)({ const Value t53213 = c2_28550; ({ const Value t53214[] = {Value((num(x_28570) - (4.0 * m3_28558))), f3213(X_28569, (-0.4), K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53213, NM(193), SITE(33463), t53214, uint32_t(2)); }); });
(void)({ const Value t53215 = c2_28550; ({ const Value t53216[] = {x_28570, f3213(X_28569, (-4.0), K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53215, NM(192), SITE(33464), t53216, uint32_t(2)); }); });
(void)({ const Value t53217 = c2_28550; ({ const Value t53218[] = {add(x_28570, Value((4.0 * m3_28558))), f3213(X_28569, (-0.4), K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53217, NM(192), SITE(33465), t53218, uint32_t(2)); }); });
}
} }
(void)({ const Value t53221 = ({ const Value t53219 = K_28545; ({ const Value t53220[] = {st4_28562}; invoke(t53219, NM(268), SITE(33466), t53220, uint32_t(1)); }); }); set(c2_28550, NM(185), t53221, SITE(33467)); t53221; });
(void)({ const double t53222 = Jmax(1.0, (0.9 * m3_28558)); set(c2_28550, NM(189), Value(t53222), SITE(33468)); t53222; });
(void)({ const Value t53223 = c2_28550; invoke(t53223, NM(190), SITE(33469), nullptr, uint32_t(0)); });
(void)f3214(1.7, (4.4 * m3_28558), ({ const Value t53224 = K_28545; ({ const Value t53225[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28545, NM(198), SITE(33470)), NM(230), SITE(33471))))))}; invoke(t53224, NM(268), SITE(33472), t53225, uint32_t(2)); }); }), c2_28550, K_28545, a2_28556, z_28547, G17_28559, b_28557, Q6_28546, H6_28548);
for (Walk t53226(({ const Value t53228[] = {Q6_28546, Value(z_28547), time_28553, ({ const Value t53229 = get(o_28549, NM(235), SITE(33475)); truthy(t53229) ? t53229 : Value(2.0); })}; call(G.tubesAt_3042, undefined, t53228, uint32_t(4)); })); t53226.next();) { const Value t53227 = t53226.now(); needObject(t53227); Value X_28572 = get(t53227, NM(122), SITE(33473)); Value d_28573 = get(t53227, NM(253), SITE(33474));
{
{ double e_28574 = 0.0;
for (; (e_28574 < 5.0); (e_28574 = (e_28574 + 1.0))) {
{
double xa_28575 = ((num(X_28572) - ((num(d_28573) * e_28574) * 13.4)) - 6.4); double xb_28576 = (xa_28575 + 12.8);
if (((xb_28576 < a2_28556) || (xa_28575 > b_28557))) {
continue;
}
Value p_28577 = ({ const Value t53231 = K_28545; ({ const Value t53232[] = {Value(Jmax(a2_28556, xa_28575)), Value(z_28547)}; invoke(t53231, NM(328), SITE(33476), t53232, uint32_t(2)); }); }); Value q2_28578 = ({ const Value t53233 = K_28545; ({ const Value t53234[] = {Value(Jmin(b_28557, xb_28576)), Value(z_28547)}; invoke(t53233, NM(328), SITE(33477), t53234, uint32_t(2)); }); }); Value Y_28579 = f3213(xa_28575, 0.2, K_28545, Q6_28546, H6_28548, z_28547);
(void)({ const Value t53241 = ({ const Value t53235 = K_28545; ({ const Value t53236[] = {({ const Value t53237 = K_28545; ({ const Value t53238[] = {({ const Value t53239 = get(K_28545, NM(198), SITE(33478)); ({ const Value t53240[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t53239, NM(302), SITE(33479), t53240, uint32_t(1)); }); }), G.WHITE19_3035, Value(0.2)}; invoke(t53237, NM(269), SITE(33480), t53238, uint32_t(3)); }); })}; invoke(t53235, NM(268), SITE(33481), t53236, uint32_t(1)); }); }); set(c2_28550, NM(27), t53241, SITE(33482)); t53241; });
(void)({ const Value t53242 = c2_28550; ({ const Value t53243[] = {p_28577, Value((num(Y_28579) - (3.0 * m3_28558))), Value((num(q2_28578) - num(p_28577))), Value((3.0 * m3_28558))}; invoke(t53242, NM(46), SITE(33483), t53243, uint32_t(4)); }); });
(void)({ const Value t53246 = ({ const Value t53244 = K_28545; ({ const Value t53245[] = {G.WARM20_2981, Value(0.95)}; invoke(t53244, NM(268), SITE(33484), t53245, uint32_t(2)); }); }); set(c2_28550, NM(27), t53246, SITE(33485)); t53246; });
(void)({ const Value t53247 = c2_28550; ({ const Value t53248[] = {add(p_28577, Value(1.0)), Value((num(Y_28579) - (2.3 * m3_28558))), Value(((num(q2_28578) - num(p_28577)) - 2.0)), Value((1.1 * m3_28558))}; invoke(t53247, NM(46), SITE(33486), t53248, uint32_t(4)); }); });
}
} }
}
}
(void)f3214(3.9, 0.9, ({ const Value t53249 = K_28545; ({ const Value t53250[] = {({ const Value t53251 = K_28545; ({ const Value t53252[] = {st4_28562, G.WHITE19_3035, Value(0.3)}; invoke(t53251, NM(269), SITE(33487), t53252, uint32_t(3)); }); }), Value(0.8)}; invoke(t53249, NM(268), SITE(33488), t53250, uint32_t(2)); }); }), c2_28550, K_28545, a2_28556, z_28547, G17_28559, b_28557, Q6_28546, H6_28548);
(void)f3214((-0.3), Jmax(1.0, (0.8 * m3_28558)), ({ const Value t53253 = K_28545; ({ const Value t53254[] = {st4_28562}; invoke(t53253, NM(268), SITE(33489), t53254, uint32_t(1)); }); }), c2_28550, K_28545, a2_28556, z_28547, G17_28559, b_28557, Q6_28546, H6_28548);
return undefined;
}
// y 92901
Value f3213(double X_28563, double h4_28564, Value K_28545, Value Q6_28546, double H6_28548, double z_28547) { 
return ({ const Value t53255 = K_28545; ({ const Value t53256[] = {add(add(({ const Value t53257 = Q6_28546; ({ const Value t53258[] = {Value(X_28563)}; invoke(t53257, NM(397), SITE(33490), t53258, uint32_t(1)); }); }), Value(H6_28548)), Value(h4_28564)), Value(z_28547)}; invoke(t53255, NM(329), SITE(33491), t53256, uint32_t(2)); }); });
}
// function 93381
Value w3276(const Call& c) { (void)c;   const Value K_28867 = c.fn->held_()[0];  Value q2_28879 = c[0]; 
return ({ const Value t53971 = get(K_28867, NM(157), SITE(33937)); ({ const Value t53972[] = {q2_28879}; invoke(t53971, NM(42), SITE(33938), t53972, uint32_t(1)); }); });
}
// side7 94019
Value f3337(Value X_29316, double d_29317, double u_29318, Value l_29311, Value h4_29308, Value world_29301) { Globals& G = *now_; 
(void)({ const Value t55173 = l_29311; ({ const Value t55174[] = {listed({X_29316, Value((num(f3336(X_29316, world_29301)) - 2.0))})}; invoke(t55173, NM(2), SITE(34614), t55174, uint32_t(1)); }); });
(void)({ const Value t55175 = l_29311; ({ const Value t55176[] = {listed({X_29316, add(f3336(X_29316, world_29301), Value(6.2))})}; invoke(t55175, NM(2), SITE(34615), t55176, uint32_t(1)); }); });
{ double e_29319 = 0.0;
for (; (e_29319 <= 12.0); (e_29319 = (e_29319 + 1.0))) {
{
double H6_29320 = (6.2 + (e_29319 * 2.4));
(void)({ const Value t55178 = l_29311; ({ const Value t55179[] = {listed({add(X_29316, Value((d_29317 * ({ double t55181 = ((0.4 + (H6_29320 * 0.16)) + (1.3 * num(({ const Value t55180[] = {get(h4_29308, NM(144), SITE(34616)), Value((7700.0 + u_29318)), Value((H6_29320 / 5.0))}; call(G.noise_261, undefined, t55180, uint32_t(3)); })))); (t55181 - (truthy(e_29319) ? 0.0 : 0.4)); })))), add(f3336(X_29316, world_29301), Value(H6_29320))})}; invoke(t55178, NM(2), SITE(34617), t55179, uint32_t(1)); }); });
}
} }
return undefined;
}
// cut3 94189
Value f3354(Value p_29428, Value q2_29429, double near13_29415) { 
if ((less(element(p_29428, 1.0), Value(near13_29415), 0) && less(element(q2_29429, 1.0), Value(near13_29415), 0))) {
return null;
}
if ((less(element(p_29428, 1.0), Value(near13_29415), 3) && less(element(q2_29429, 1.0), Value(near13_29415), 3))) {
return listed({p_29428, q2_29429});
}
double u_29430 = ({ double t55539 = (near13_29415 - num(element(p_29428, 1.0))); (t55539 / ({ Value t55538 = element(q2_29429, 1.0); (num(t55538) - num(element(p_29428, 1.0))); })); }); Value m3_29431 = ({ const Value t55540 = p_29428; ({ const Value t55541[] = {Value(function(w3355, "", 2, {q2_29429, Value(u_29430)}, 2))}; invoke(t55540, NM(16), SITE(34854), t55541, uint32_t(1)); }); });
return (less(element(p_29428, 1.0), Value(near13_29415), 0) ? listed({m3_29431, q2_29429}) : listed({p_29428, m3_29431}));
}
// back5 99389
double f3649(double Zf_31582) { 
return Zf_31582;
}
Value w3649(const Call& c) { (void)c; const double Zf_31582 = num(c.fn->held_()[0]); return Value(f3649(Zf_31582)); }
// function 104852
Value w3813(const Call& c) { (void)c;     Value q2_32935 = c[0]; 
return ({ const Value t63685 = ({ const Value t63684 = ({ const Value t63683 = get(q2_32935, NM(1592), SITE(39233)); truthy(t63683) ? t63683 : get(q2_32935, NM(1591), SITE(39234)); }); truthy(t63684) ? t63684 : get(q2_32935, NM(1333), SITE(39235)); }); truthy(t63685) ? t63685 : Value(0.0); });
}
// corner4 105455
Value f3912(Value t_33784, Value k_33785, Value L3_33725, Value m3_33780) { 
bool out__33786 = (equal(k_33785, TX(368)) || equal(k_33785, TX(2468))); Value c2_33787 = (equal(element(k_33785, 0.0), TX(2467)) ? get(t_33784, NM(344), SITE(39959)) : get(t_33784, NM(1719), SITE(39960)));
(void)({ const Value t64877 = L3_33725; ({ const Value t64878[] = {element(t_33784, k_33785), c2_33787, Value(0.0), Value(({ double t64879 = Jmod(num(get(t_33784, NM(122), SITE(39961))), 4000.0); (t64879 + (equal(k_33785, TX(368)) ? (-9.0) : (equal(k_33785, TX(2467)) ? (-4.0) : (equal(k_33785, TX(343)) ? 4.0 : 9.0)))); })), get(t_33784, NM(146), SITE(39962)), m3_33780, Value((out__33786 ? 0.06 : 1.0))}; invoke(t64877, NM(482), SITE(39963), t64878, uint32_t(7)); }); });
return undefined;
}
// function 107189
Value w4073(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34792 = c.fn->held_()[0]; const double t2_34793 = num(c.fn->held_()[1]);  Value z2_34794 = c[0]; Value j2_34795 = c[1]; 
return ({ const Value t66657[] = {z2_34794, element(r4_34792, j2_34795), Value(t2_34793)}; call(G.mix3_257, undefined, t66657, uint32_t(3)); });
}
// function 107353
Value w4097(const Call& c) { (void)c;     Value u_34988 = c[0]; 
return Value((1.0 - num(u_34988)));
}
// function 110185
Value w4206(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35792 = c.fn->held_()[0];   
return ({ const Value t68127[] = {element(get(m3_35792, NM(208), SITE(41865)), 0.0)}; call(G.seamOn_3722, undefined, t68127, uint32_t(1)); });
}
// function 112847
Value w4317(const Call& c) { (void)c;     Value a2_36606 = c[0]; Value b_36607 = c[1]; 
return Value((num(a2_36606) - num(b_36607)));
}
// gap 113779
Value f4467(Value x_37489, double X_37490, Value Y_37491, double W9_37492, Value pos_37493) { Globals& G = *now_; 
double a2_37495 = f4468(Value(0.0), X_37490, W9_37492); double b_37496 = f4468(Value(G.WIDE10_3855), X_37490, W9_37492); double p_37497 = f4468(pos_37493, X_37490, W9_37492); bool in__37498 = (less(pos_37493, Value((-G.EARLY_3856)), 3) && less(pos_37493, Value(G.WIDE10_3855), 0)); Value c2_37499 = (in__37498 ? TX(2517) : (less(pos_37493, Value(G.WIDE10_3855), 3) ? get(G.C_30, NM(24), SITE(44279)) : get(G.C_30, NM(39), SITE(44280))));
(void)({ const Value t71005 = TX(2528); set(x_37489, NM(27), t71005, SITE(44281)); t71005; });
(void)({ const Value t71006 = x_37489; invoke(t71006, NM(186), SITE(44282), nullptr, uint32_t(0)); });
(void)({ const Value t71007 = x_37489; ({ const Value t71008[] = {Value(((X_37490 - W9_37492) - 8.0)), Value((num(Y_37491) - 25.0)), Value((W9_37492 + 16.0)), Value(41.0), Value(6.0)}; invoke(t71007, NM(1546), SITE(44283), t71008, uint32_t(5)); }); });
(void)({ const Value t71009 = x_37489; invoke(t71009, NM(188), SITE(44284), nullptr, uint32_t(0)); });
(void)({ const Value t71010 = TX(2515); set(x_37489, NM(27), t71010, SITE(44285)); t71010; });
(void)({ const Value t71011 = x_37489; ({ const Value t71012[] = {Value((X_37490 - W9_37492)), Y_37491, Value(W9_37492), Value(3.0)}; invoke(t71011, NM(46), SITE(44286), t71012, uint32_t(4)); }); });
(void)({ const Value t71013 = c2_37499; set(x_37489, NM(27), t71013, SITE(44287)); t71013; });
(void)({ const Value t71014 = x_37489; ({ const Value t71015[] = {Value((X_37490 - W9_37492)), Y_37491, Value(Jmax(0.0, ((p_37497 - X_37490) + W9_37492))), Value(3.0)}; invoke(t71014, NM(46), SITE(44288), t71015, uint32_t(4)); }); });
(void)({ const Value t71016 = (in__37498 ? TX(2517) : TX(2529)); set(x_37489, NM(27), t71016, SITE(44289)); t71016; });
(void)({ const Value t71017 = x_37489; ({ const Value t71018[] = {Value(a2_37495), Value((num(Y_37491) - 4.0)), Value((b_37496 - a2_37495)), Value(11.0)}; invoke(t71017, NM(46), SITE(44290), t71018, uint32_t(4)); }); });
(void)({ const Value t71019 = x_37489; invoke(t71019, NM(186), SITE(44291), nullptr, uint32_t(0)); });
(void)({ const Value t71020 = x_37489; ({ const Value t71021[] = {Value((p_37497 + 5.0)), add(Y_37491, Value(1.5))}; invoke(t71020, NM(193), SITE(44292), t71021, uint32_t(2)); }); });
(void)({ const Value t71022 = x_37489; ({ const Value t71023[] = {Value((p_37497 - 6.0)), Value((num(Y_37491) - 5.0))}; invoke(t71022, NM(192), SITE(44293), t71023, uint32_t(2)); }); });
(void)({ const Value t71024 = x_37489; ({ const Value t71025[] = {Value((p_37497 - 6.0)), add(Y_37491, Value(8.0))}; invoke(t71024, NM(192), SITE(44294), t71025, uint32_t(2)); }); });
(void)({ const Value t71026 = x_37489; invoke(t71026, NM(191), SITE(44295), nullptr, uint32_t(0)); });
(void)({ const Value t71027 = TX(309); set(x_37489, NM(27), t71027, SITE(44296)); t71027; });
(void)({ const Value t71028 = x_37489; invoke(t71028, NM(188), SITE(44297), nullptr, uint32_t(0)); });
(void)({ const Value t71029 = TX(2530); set(x_37489, NM(185), t71029, SITE(44298)); t71029; });
(void)({ const double t71030 = 1.0; set(x_37489, NM(189), Value(t71030), SITE(44299)); t71030; });
(void)({ const Value t71031 = x_37489; invoke(t71031, NM(190), SITE(44300), nullptr, uint32_t(0)); });
(void)({ const Value t71033 = ({ const Value t71032[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t71032, uint32_t(2)); }); set(x_37489, NM(26), t71033, SITE(44301)); t71033; });
(void)({ const Value t71034 = c2_37499; set(x_37489, NM(27), t71034, SITE(44302)); t71034; });
(void)({ const Value t71035 = x_37489; ({ const Value t71036[] = {(in__37498 ? TX(2531) : (less(pos_37493, Value(0.0), 1) ? glue({({ const Value t71037 = G.U_21; ({ const Value t71038[] = {TX(2532), pos_37493, Value(1.0)}; invoke(t71037, NM(78), SITE(44303), t71038, uint32_t(3)); }); }), TX(2533)}) : glue({({ const Value t71039 = G.U_21; ({ const Value t71040[] = {TX(2532), Value((-num(pos_37493))), Value(1.0)}; invoke(t71039, NM(78), SITE(44304), t71040, uint32_t(3)); }); }), TX(2534)}))), Value((X_37490 - W9_37492)), Value((num(Y_37491) - 9.0))}; invoke(t71035, NM(33), SITE(44305), t71036, uint32_t(3)); }); });
return undefined;
}
// aside 113935
Value f4473(Value x_37531, double X_37532, Value y_37533, double k_37534, Value H6_37535, Value tint4_37536) { Globals& G = *now_; 
Value P16_37537 = get(H6_37535, NM(797), SITE(44377));
if (!truthy(P16_37537)) {
return undefined;
}
Value f3_37538 = get(H6_37535, NM(208), SITE(44378)); Value w_37539 = get(H6_37535, NM(124), SITE(44379)); double reach8_37540 = (equal(w_37539, TX(1691)) ? (0.16 + (0.26 * (1.0 - (num(get(P16_37537, NM(253), SITE(44380))) / 0.35)))) : (equal(w_37539, TX(1019)) ? 0.34 : (equal(w_37539, TX(2539)) ? 0.2 : (equal(w_37539, TX(365)) ? 0.44 : 0.06)))); Value up6_37541 = element(get(P16_37537, NM(209), SITE(44381)), 1.0);
(void)f764(x_37531, Value(X_37532), y_37533, Value(k_37534), made(SHAPE(645), {Value((equal(w_37539, TX(2540)) ? 1.0 : (-1.0))), TX(88), get(H6_37535, NM(160), SITE(44382)), ({ const Value t71160 = get(H6_37535, NM(149), SITE(44383)); truthy(t71160) ? t71160 : ({ 0.0; undefined; }); }), Value(!equal(w_37539, TX(2540))), (equal(w_37539, TX(2540)) ? null : made(SHAPE(646), {listed({Value(reach8_37540), (equal(w_37539, TX(1019)) ? Value((0.02 - (0.02 * num(element(get(P16_37537, NM(209), SITE(44384)), 0.0))))) : up6_37541)}), listed({Value((reach8_37540 + (equal(w_37539, TX(1019)) ? 0.02 : 0.04))), (equal(w_37539, TX(1019)) ? Value(((-0.05) - (num(element(get(P16_37537, NM(209), SITE(44385)), 0.0)) * 0.55))) : add(up6_37541, Value(0.03)))}), Value((equal(w_37539, TX(365)) ? 0.08 : 0.0))})), G.SHIRT2_3862, G.LEGS7_3864, G.SKIN8_3865, TX(360), G.CAP2_3867, tint4_37536}));
(void)({ f3_37538; undefined; });
(void)({ G.ease6_3852; undefined; });
return undefined;
}
// function 114819
Value w4524(const Call& c) { (void)c;   const Value y_37814 = c.fn->held_()[0]; const Value s2_37799 = c.fn->held_()[1]; const Value out10_37757 = c.fn->held_()[2]; const Value cache2_37762 = c.fn->held_()[3]; const Value sc_37755 = c.fn->held_()[4]; const Value S03_37759 = c.fn->held_()[5];  Value v_37816 = c[0]; 
return ({ Value t71998 = element(v_37816, 0.0); Value t71999 = f4522(element(v_37816, 2.0), s2_37799); f4536(t71998, t71999, add(element(v_37816, 1.0), y_37814), out10_37757, cache2_37762, sc_37755, S03_37759); });
}
// quad2 115001
Value f4551(double X02_38016, double X12_38017, Value o0_38018, Value o1_38019, double y02_38020, double y12_38021, Value q2_38022, Value d0_38023, Value d1_38024, Value H6_37992, Value mid5_38001, double ca_37999, double sa_38000) { if (missing(d1_38024)) d1_38024 = d0_38023; 
return ({ const Value t72153 = H6_37992; ({ const Value t72154[] = {f4548(X02_38016, o0_38018, y02_38020, d0_38023, mid5_38001, ca_37999, sa_38000), f4548(X02_38016, o1_38019, y02_38020, d0_38023, mid5_38001, ca_37999, sa_38000), f4548(X12_38017, o1_38019, y12_38021, d1_38024, mid5_38001, ca_37999, sa_38000), f4548(X12_38017, o0_38018, y12_38021, d1_38024, mid5_38001, ca_37999, sa_38000), q2_38022, Value(3.0)}; invoke(t72153, NM(1665), SITE(44917), t72154, uint32_t(6)); }); });
}
// at15 115125
Value f4565(Value X_38136, double o_38137, Value h4_38138, Value A3_38128, Value m3_38130, Value e_38133) { 
Value p_38139 = ({ const Value t72366 = get(A3_38128, NM(1474), SITE(45094)); ({ const Value t72367[] = {add(get(m3_38130, NM(78), SITE(45095)), X_38136), Value(o_38137), h4_38138}; invoke(t72366, NM(978), SITE(45096), t72367, uint32_t(3)); }); });
return listed({Value(({ Value t72368 = element(p_38139, 0.0); (num(t72368) - num(element(e_38133, 0.0))); })), Value(({ Value t72369 = element(p_38139, 1.0); (num(t72369) - num(element(e_38133, 1.0))); })), Value(({ Value t72370 = element(p_38139, 2.0); (num(t72370) - num(element(e_38133, 2.0))); }))});
}
// function 115548
Value w4626(const Call& c) { (void)c;   const double z_38499 = num(c.fn->held_()[0]);  Value d_38504 = c[0]; 
return Value(less(add(d_38504, Value(60.0)), Value(z_38499), 1));
}
// X 118963
double f4741(Value z_39166, double kS_39118) { 
return (num(add(Value(3.0), z_39166)) * kS_39118);
}
// function 119630
Value w4870(const Call& c) { (void)c;     Value v_39921 = c[0]; 
return Value((num(v_39921) * 0.001));
}
// nt 119667
Value f4879(Value t2_39981, Value i_39982, Value s2_39973, double N8_39958) { Globals& G = *now_; 
return ({ const Value t75125[] = {listed({Value((num(s2_39973) * std::cos((((num(t2_39981) / N8_39958) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39981) / N8_39958) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39982)})}; call(G.norm2_4038, undefined, t75125, uint32_t(1)); });
}
// function 119833
Value w4901(const Call& c) { (void)c;     Value p_40081 = c[0]; 
return element(p_40081, 0.0);
}
// function 122736
Value w4949(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_40305 = c.fn->held_()[0]; const double w_40308 = num(c.fn->held_()[1]); const double y02_40306 = num(c.fn->held_()[2]); const double y12_40307 = num(c.fn->held_()[3]);   
(void)({ const Value t75903 = P16_40305; ({ const Value t75904[] = {({ const Value t75905[] = {Value((-w_40308)), Value(y02_40306), Value(w_40308), Value(y12_40307)}; call(G.bx2_4044, undefined, t75905, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75903, NM(208), SITE(47033), t75904, uint32_t(2)); }); });
{ double x_40309 = 0.0;
for (; (x_40309 < (w_40308 + 30.0)); (void)(x_40309 = (x_40309 + 28.0))) {
(void)({ const Value t75907 = P16_40305; ({ const Value t75908[] = {({ const Value t75909[] = {listed({Value(x_40309), Value(y02_40306)}), listed({Value((x_40309 + 14.0)), Value(y02_40306)}), listed({Value((x_40309 + 28.0)), Value(y12_40307)}), listed({Value((x_40309 + 14.0)), Value(y12_40307)})}; call(G.pp_4043, undefined, t75909, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75907, NM(135), SITE(47034), t75908, uint32_t(2)); }); });
} }
return undefined;
}
// share9 139214
Value f5011(Value c2_40739, Value k_40710) { Globals& G = *now_; 
return ({ const Value t76814 = ({ const Value t76813 = element(G.PAINT3_3714, c2_40739); truthy(t76813) ? t76813 : get(G.PAINT3_3714, NM(363), SITE(47506)); }); ({ const Value t76815[] = {Value(function(w5012, "", 2, {k_40710}, 2))}; invoke(t76814, NM(16), SITE(47507), t76815, uint32_t(1)); }); });
}
// function 148375
Value w5103(const Call& c) { (void)c;     Value a2_41495 = c[0]; Value b_41496 = c[1]; 
return Value(({ Value t78457 = get(b_41496, NM(1921), SITE(48638)); (num(t78457) - num(get(a2_41495, NM(1921), SITE(48639)))); }));
}
// function 148946
Value w5123(const Call& c) { Globals& G = *now_; (void)c;   const double top3_41567 = num(c.fn->held_()[0]); const Value G17_41558 = c.fn->held_()[1];  Value p2_41583 = c[0]; Value w_41584 = c[1]; 
return Value(({ double t78634 = (num(w_41584) * top3_41567); (t78634 * (1.0 + ({ double t78633 = (num(get(G17_41558, NM(802), SITE(48763))) - 1.0); (t78633 * num(({ const Value t78632[] = {Value(((num(p2_41583) - num(get(G17_41558, NM(1939), SITE(48764)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t78632, uint32_t(3)); }))); }))); }));
}
// function 158771
Value w5202(const Call& c) { (void)c;   const Value c2_42013 = c.fn->held_()[0]; const Value q2_42016 = c.fn->held_()[1]; Box* ready7_41827 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_42012 = c.fn->held_()[3];  Value d_42022 = c[0]; 
return ({ const Value t79440 = ({ const Value t79435 = ({ const bool t79434 = (!equal(d_42022, c2_42013) && ({ Value t79432 = get(d_42022, NM(148), SITE(49462)); equal(t79432, get(q2_42016, NM(1919), SITE(49463))); })); !t79434 ? Value(t79434) : ({ const Value t79433[] = {s2_42012, d_42022}; call(ready7_41827->v, undefined, t79433, uint32_t(2)); }); }); !truthy(t79435) ? t79435 : Value(!truthy(get(d_42022, NM(2039), SITE(49464)))); }); !truthy(t79440) ? t79440 : Value(({ Value t79439 = ({ Value t79437; t79437 = ({ const Value t79438 = get(s2_42012, NM(2040), SITE(49465)); if (t79438.none()) goto L79436; get(t79438, NM(81), SITE(49466)); }); L79436: t79437; }); !equal(t79439, get(d_42022, NM(50), SITE(49467))); })); });
}
// engine 158448
Value w5241(const Call& c) { (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* ready7_41827 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41821 = c.fn->held_()[4]; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41854 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41837 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41829 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41853 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_41828 = c.fn->held_()[13]; Box* pick6_41830 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_42112 = c[0]; Value id_42113 = c[1]; Value k_42114 = c[2]; Value from3_42115 = c[3]; 
(void)({ const Value t79640[] = {s2_42112}; call(free4_41851, undefined, t79640, uint32_t(1)); });
Value c2_42116 = ({ const Value t79641[] = {s2_42112, id_42113}; call(own9_41826->v, undefined, t79641, uint32_t(2)); }); Value q2_42117 = f5238(s2_42112, c2_42116, k_42114, need3_41822, stamp3_41825); const Value t79644 = listOf(({ const Value t79642 = Value(toStr(from3_42115)); ({ const Value t79643[] = {TX(147)}; invoke(t79642, NM(20), SITE(49705), t79643, uint32_t(1)); }); })); Value w_42118 = element(t79644, 0.0); Value donor_42119 = element(t79644, 1.0); Value f3_42120 = element(get(q2_42117, NM(139), SITE(49706)), w_42118);
(void)({ const Value t79645[] = {f3_42120, TX(3000)}; call(need3_41822, undefined, t79645, uint32_t(2)); });
(void)({ const Value t79646[] = {Value(less(lengthOf(f5212(s2_42112), SITE(49707)), Value(2.0), 0)), TX(3001)}; call(need3_41822, undefined, t79646, uint32_t(2)); });
Value e_42121 = made(SHAPE(767), {Value(({ const Value t79647 = s2_42112; const double t79649 = num(get(t79647, NM(50), SITE(49708))); const double t79650 = (t79649 + 1.0); set(t79647, NM(50), Value(t79650), SITE(49709)); t79649; })), k_42114, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_42118, TX(303))) {
{
Value d_42122 = ({ const Value t79651[] = {s2_42112, donor_42119}; call(own9_41826->v, undefined, t79651, uint32_t(2)); });
(void)({ const Value t79652[] = {({ const Value t79663 = ({ const Value t79658 = ({ const Value t79657 = ({ const Value t79655 = ({ const Value t79653 = f5216(s2_42112, d_42122, stamp3_41825); !truthy(t79653) ? t79653 : Value(!equal(d_42122, c2_42116)); }); !truthy(t79655) ? t79655 : Value(({ Value t79654 = get(d_42122, NM(148), SITE(49710)); equal(t79654, get(q2_42117, NM(1919), SITE(49711))); })); }); !truthy(t79657) ? t79657 : ({ const Value t79656[] = {s2_42112, d_42122}; call(ready7_41827->v, undefined, t79656, uint32_t(2)); }); }); !truthy(t79658) ? t79658 : Value(!truthy(get(d_42122, NM(2039), SITE(49712)))); }); !truthy(t79663) ? t79663 : Value(({ Value t79662 = ({ Value t79660; t79660 = ({ const Value t79661 = get(s2_42112, NM(2040), SITE(49713)); if (t79661.none()) goto L79659; get(t79661, NM(81), SITE(49714)); }); L79659: t79660; }); !equal(t79662, get(d_42122, NM(50), SITE(49715))); })); }), TX(3002)}; call(need3_41822, undefined, t79652, uint32_t(2)); });
(void)({ const Value t79664[] = {s2_42112}; call(evening2_41821, undefined, t79664, uint32_t(1)); });
Value mine5_42123 = Value(function(w5242, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2));
(void)({ const Value t79665 = global(NM(51), SITE(49716)); ({ const Value t79666[] = {e_42121, made(SHAPE(768), {Value(Jround(num(get(d_42122, NM(1919), SITE(49717))))), Value(Jround(num(get(d_42122, NM(2003), SITE(49718))))), get(d_42122, NM(1540), SITE(49719)), get(d_42122, NM(2002), SITE(49720)), ({ const Value t79667 = get(d_42122, NM(1994), SITE(49721)); ({ const Value t79668[] = {mine5_42123}; invoke(t79667, NM(53), SITE(49722), t79668, uint32_t(1)); }); }), Value(1.0)})}; invoke(t79665, NM(459), SITE(49723), t79666, uint32_t(2)); }); });
(void)({ const Value t79671 = ({ const Value t79669 = get(d_42122, NM(1994), SITE(49724)); ({ const Value t79670[] = {Value(function(w5243, "", 1, {mine5_42123, Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79669, NM(53), SITE(49725), t79670, uint32_t(1)); }); }); set(d_42122, NM(1994), t79671, SITE(49726)); t79671; });
(void)({ const Value t79672 = global(NM(51), SITE(49727)); ({ const Value t79673[] = {d_42122, made(SHAPE(769), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t79672, NM(459), SITE(49728), t79673, uint32_t(2)); }); });
(void)({ const Value t79676 = ({ const Value t79674 = get(s2_42112, NM(2016), SITE(49729)); ({ const Value t79675[] = {Value(function(w5244, "", 1, {d_42122}, 2))}; invoke(t79674, NM(53), SITE(49730), t79675, uint32_t(1)); }); }); set(s2_42112, NM(2016), t79676, SITE(49731)); t79676; });
(void)({ const Value t79677[] = {s2_42112, TX(2967), get(d_42122, NM(148), SITE(49732)), TX(3003), listed({TX(1458)}), Value(3.0)}; call(show4_41854->v, undefined, t79677, uint32_t(6)); });
(void)({ const Value t79678[] = {s2_42112, glue({TX(3004), ({ const Value t79679[] = {get(d_42122, NM(148), SITE(49733))}; call(the2_41837->v, undefined, t79679, uint32_t(1)); }), TX(3005)})}; call(note2_41818->v, undefined, t79678, uint32_t(2)); });
}
} else {
{
(void)({ const Value t79680[] = {s2_42112, get(f3_42120, NM(513), SITE(49734))}; call(cash3_41820->v, undefined, t79680, uint32_t(2)); });
(void)({ const Value t79681[] = {s2_42112, Value((-num(get(f3_42120, NM(513), SITE(49735))))), TX(3006)}; call(pay2_41819->v, undefined, t79681, uint32_t(3)); });
const Value t79682 = listOf(get(f3_42120, NM(1999), SITE(49736))); Value l_42127 = element(t79682, 0.0); Value h4_42128 = element(t79682, 1.0);
(void)({ const double t79684 = Jround(num(({ const Value t79683[] = {s2_42112, l_42127, h4_42128}; call(between6_41829->v, undefined, t79683, uint32_t(3)); }))); set(e_42121, NM(1999), Value(t79684), SITE(49737)); t79684; });
if (truthy(get(f3_42120, NM(2056), SITE(49738)))) {
(void)({ const double t79685 = 0.0; set(e_42121, NM(1540), Value(t79685), SITE(49739)); t79685; });
} else {
{
(void)({ const double t79686 = 1.0; set(e_42121, NM(435), Value(t79686), SITE(49740)); t79686; });
(void)({ const double t79688 = Jround(num(({ const Value t79687[] = {s2_42112, Value(35.0), Value(90.0)}; call(between6_41829->v, undefined, t79687, uint32_t(3)); }))); set(e_42121, NM(2000), Value(t79688), SITE(49741)); t79688; });
Value can5_42129 = ({ const Value t79690 = ({ const Value t79689[] = {get(q2_42117, NM(1074), SITE(49742))}; call(canHave2_41853->v, undefined, t79689, uint32_t(1)); }); ({ const Value t79691[] = {Value(function(w5245, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79690, NM(53), SITE(49743), t79691, uint32_t(1)); }); });
if (truthy(({ const Value t79692[] = {s2_42112, Value(0.4)}; call(hit3_41828, undefined, t79692, uint32_t(2)); }))) {
(void)({ const Value t79693 = get(e_42121, NM(1994), SITE(49744)); ({ const Value t79694[] = {made(SHAPE(739), {({ const Value t79695[] = {s2_42112, can5_42129}; call(pick6_41830->v, undefined, t79695, uint32_t(2)); }), Value(false)})}; invoke(t79693, NM(2), SITE(49745), t79694, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79696[] = {s2_42112, (truthy(get(f3_42120, NM(2056), SITE(49750))) ? glue({({ const Value t79697[] = {get(q2_42117, NM(110), SITE(49746))}; call(cap4_41843->v, undefined, t79697, uint32_t(1)); }), TX(3007), ({ const Value t79698[] = {get(f3_42120, NM(513), SITE(49747))}; call(money2_41845->v, undefined, t79698, uint32_t(1)); }), TX(3008)}) : glue({({ const Value t79699[] = {get(q2_42117, NM(110), SITE(49748))}; call(cap4_41843->v, undefined, t79699, uint32_t(1)); }), TX(3009), ({ const Value t79700[] = {get(f3_42120, NM(513), SITE(49749))}; call(money2_41845->v, undefined, t79700, uint32_t(1)); }), TX(3010)}))}; call(note2_41818->v, undefined, t79696, uint32_t(2)); });
}
}
(void)f5214(s2_42112, TX(2826), e_42121);
return undefined;
}
// rest 158548
Value w5253(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41876 = c.fn->held_()[6]; const Value hit3_41828 = c.fn->held_()[7]; Box* HANDS2_41814 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41854 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41835 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41837 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41853 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_41823 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41855 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_42154 = c[0]; Value id_42155 = c[1]; 
(void)({ const Value t79801[] = {s2_42154}; call(free4_41851, undefined, t79801, uint32_t(1)); });
Value c2_42156 = ({ const Value t79802[] = {s2_42154, id_42155}; call(own9_41826->v, undefined, t79802, uint32_t(2)); }); Value x_42157 = ({ const Value t79806 = ({ Value t79804; t79804 = ({ const Value t79805 = c2_42156; if (t79805.none()) goto L79803; get(t79805, NM(483), SITE(49842)); }); L79803: t79804; }); !truthy(t79806) ? t79806 : f5217(c2_42156); });
(void)({ const Value t79807[] = {({ const Value t79814 = ({ const Value t79810 = x_42157; !truthy(t79810) ? t79810 : Value(({ Value t79809 = get(c2_42156, NM(585), SITE(49843)); less(t79809, ({ const Value t79808[] = {s2_42154}; call(stamp3_41825->v, undefined, t79808, uint32_t(1)); }), 2); })); }); !truthy(t79814) ? t79814 : Value(!truthy(({ Value t79812; t79812 = ({ const Value t79813 = get(c2_42156, NM(1997), SITE(49844)); if (t79813.none()) goto L79811; get(t79813, NM(12), SITE(49845)); }); L79811: t79812; }))); }), TX(2898)}; call(need3_41822, undefined, t79807, uint32_t(2)); });
Value l_42158 = ({ const Value t79816 = get(({ Value t79815 = G.KITS_122; element(t79815, get(get(c2_42156, NM(483), SITE(49846)), NM(87), SITE(49847))); }), NM(792), SITE(49848)); ({ const Value t79817[] = {Value(function(w5254, "", 1, {c2_42156}, 2))}; invoke(t79816, NM(53), SITE(49849), t79817, uint32_t(1)); }); }); Value p_42159 = f5263(c2_42156, round53_41846, HANDS2_41814);
(void)({ const Value t79818[] = {s2_42154, get(p_42159, NM(513), SITE(49850))}; call(cash3_41820->v, undefined, t79818, uint32_t(2)); });
(void)({ const Value t79819[] = {s2_42154, Value((-num(get(p_42159, NM(513), SITE(49851))))), TX(3018)}; call(pay2_41819->v, undefined, t79819, uint32_t(3)); });
Value t_42160 = TX(2);
for (Walk t79820(l_42158); t79820.next();) { Value x2_42162 = t79820.now();
(void)(t_42160 = ({ Value t79822 = get(x2_42162, NM(50), SITE(49852)); f5168(s2_42154, c2_42156, t79822, ({ const Value t79821[] = {s2_42154, get(get(HANDS2_41814->v, NM(2059), SITE(49853)), NM(2054), SITE(49854))}; call(hit3_41828, undefined, t79821, uint32_t(2)); }), TX(2973), FAULTS2_41815, cap4_41843, the2_41837, canHave2_41853, bodily_41873, known5_41823, stamp3_41825, sponsorOffers2_41855, OWNED2_41872); }));
}
(void)({ const Value t79825 = ({ Value t79824 = ({ const Value t79823[] = {s2_42154}; call(stamp3_41825->v, undefined, t79823, uint32_t(1)); }); add(t79824, get(p_42159, NM(2043), SITE(49855))); }); set(c2_42156, NM(585), t79825, SITE(49856)); t79825; });
(void)({ const Value t79826 = listed({TX(2973), get(c2_42156, NM(585), SITE(49857))}); set(c2_42156, NM(54), t79826, SITE(49858)); t79826; });
(void)({ const Value t79827 = glue({TX(3020), t_42160}); set(c2_42156, NM(1960), t79827, SITE(49859)); t79827; });
(void)({ const Value t79828[] = {s2_42154, TX(2973), get(({ Value t79829 = G.KITS_122; element(t79829, get(get(c2_42156, NM(483), SITE(49860)), NM(87), SITE(49861))); }), NM(6), SITE(49862)), TX(3021), ({ const Value t79832 = ({ const Value t79830 = l_42158; ({ const Value t79831[] = {Value(function(w5255, "", 1, {}, 2))}; invoke(t79830, NM(506), SITE(49863), t79831, uint32_t(1)); }); }); ({ const Value t79833[] = {Value(0.0), Value(8.0)}; invoke(t79832, NM(237), SITE(49864), t79833, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41854->v, undefined, t79828, uint32_t(7)); });
(void)({ const Value t79834[] = {s2_42154, glue({TX(3022), ({ const Value t79835[] = {get(({ Value t79836 = G.KITS_122; element(t79836, get(get(c2_42156, NM(483), SITE(49865)), NM(87), SITE(49866))); }), NM(6), SITE(49867))}; call(carName2_41835->v, undefined, t79835, uint32_t(1)); }), TX(3023), ({ const Value t79837[] = {get(p_42159, NM(513), SITE(49868))}; call(money2_41845->v, undefined, t79837, uint32_t(1)); }), TX(2849), get(p_42159, NM(2043), SITE(49869)), TX(3024)})}; call(note2_41818->v, undefined, t79834, uint32_t(2)); });
return undefined;
}
// function 160489
Value w5361(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42515 = c.fn->held_()[0];  Value f4_42519 = c[0]; 
return ({ const Value t80711 = ({ const Value t80709 = ({ const Value t80706 = element(G.BEGINS_5117, f4_42519); !truthy(t80706) ? t80706 : Value(!truthy(({ const Value t80705[] = {car3_42515, f4_42519}; call(G.has8_5160, undefined, t80705, uint32_t(2)); }))); }); !truthy(t80709) ? t80709 : Value(({ Value t80708 = element(car3_42515, ({ Value t80707 = G.FIELD5_5118; element(t80707, get(element(G.FAULTS_5111, f4_42519), NM(1851), SITE(50636))); })); less(t80708, element(G.BEGINS_5117, f4_42519), 0); })); }); !truthy(t80711) ? t80711 : Value(less(element(car3_42515, ({ Value t80710 = G.FIELD5_5118; element(t80710, get(element(G.FAULTS_5111, f4_42519), NM(1851), SITE(50637))); })), Value(0.0), 1)); });
}
// whoSells 160735
Value f5392(Value s2_42619, Value i_42620, Value mood_42621) { Globals& G = *now_; 
Value all6_42622 = ({ const Value t81120 = ({ const Value t81118 = element(G.SELLER_5245, mood_42621); ({ const Value t81119[] = {Value(function(w5393, "", 1, {i_42620}, 2))}; invoke(t81118, NM(53), SITE(50996), t81119, uint32_t(1)); }); }); ({ const Value t81121[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t81120, NM(16), SITE(50997), t81121, uint32_t(1)); }); }); Value had_42623 = ({ const Value t81123 = get(s2_42619, NM(2008), SITE(51000)); Value t81122 = get(t81123, NM(2163), SITE(50998)); if (!truthy(t81122)) { t81122 = Value(array()); set(t81123, NM(2163), t81122, SITE(50999)); } t81122; }); Value here3_42624 = ({ const Value t81124 = get(s2_42619, NM(1795), SITE(51001)); ({ const Value t81125[] = {Value(function(w5395, "", 1, {}, 2))}; invoke(t81124, NM(16), SITE(51002), t81125, uint32_t(1)); }); }); Value fresh4_42625 = ({ const Value t81126 = all6_42622; ({ const Value t81127[] = {Value(function(w5396, "", 1, {here3_42624, had_42623}, 2))}; invoke(t81126, NM(53), SITE(51003), t81127, uint32_t(1)); }); }); Value some2_42626 = (truthy(lengthOf(fresh4_42625, SITE(51005))) ? fresh4_42625 : ({ const Value t81128 = all6_42622; ({ const Value t81129[] = {Value(function(w5397, "", 1, {here3_42624, had_42623}, 2))}; invoke(t81128, NM(53), SITE(51004), t81129, uint32_t(1)); }); })); Value from3_42627 = ({ const Value t81130[] = {s2_42619, (truthy(lengthOf(some2_42626, SITE(51006))) ? some2_42626 : all6_42622)}; call(G.pick4_5083, undefined, t81130, uint32_t(2)); });
(void)({ const Value t81131 = had_42623; ({ const Value t81132[] = {from3_42627}; invoke(t81131, NM(2), SITE(51007), t81132, uint32_t(1)); }); });
if (less(lengthOf(had_42623, SITE(51008)), Value(12.0), 1)) {
(void)({ const Value t81133 = had_42623; invoke(t81133, NM(277), SITE(51009), nullptr, uint32_t(0)); });
}
return from3_42627;
}
// p 162185
Value f5480(Value s2_42910) { 
return ({ const Value t82139 = ({ Value t82137; t82137 = ({ const Value t82138 = get(s2_42910, NM(2029), SITE(51988)); if (t82138.none()) goto L82136; get(t82138, NM(2204), SITE(51989)); }); L82136: t82137; }); truthy(t82139) ? t82139 : Value(0.0); });
}
// function 164011
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p3_43457 = c[0]; 
return ({ const Value t84130[] = {p3_43457, ({ Obj* t84131 = object(3); t84131->put(NM(2256), Value(1.0)); t84131->put(NM(167), TX(3940)); copyInto(t84131, get(s2_43380, NM(2249), SITE(53798))); Value{t84131}; })}; call(G.mug_1819, undefined, t84130, uint32_t(2)); });
}
// inG 166150
bool f5807(Value a2_44106, Value y_44107, double E2_44103, double W9_44079) { 
return (less(y_44107, Value(E2_44103), 0) || less(y_44107, Value(((E2_44103 + (((W9_44079 / 2.0) - std::fabs((num(a2_44106) - (W9_44079 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 166327
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44168 = c[0]; 
for (Walk t85894(listed({Value(0.04), Value(2.12)})); t85894.next();) { Value a2_44169 = t85894.now();
(void)({ const Value t85895 = p2_44168; ({ const Value t85896[] = {a2_44169, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85897[] = {TX(1764)}; call(dim15_44067, undefined, t85897, uint32_t(1)); })}; invoke(t85895, NM(165), SITE(54785), t85896, uint32_t(5)); }); });
}
(void)({ const Value t85898 = p2_44168; ({ const Value t85899[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85900[] = {TX(4245)}; call(dim15_44067, undefined, t85900, uint32_t(1)); })}; invoke(t85898, NM(259), SITE(54786), t85899, uint32_t(2)); }); });
{ double a2_44170 = (-0.1);
for (; (a2_44170 < 2.2); (void)(a2_44170 = (a2_44170 + 0.3))) {
(void)({ const Value t85902 = p2_44168; ({ const Value t85903[] = {listed({listed({Value(a2_44170), Value(1.98)}), listed({Value((a2_44170 + 0.3)), Value(1.98)}), listed({Value((a2_44170 + 0.15)), Value(1.84)})}), ({ const Value t85904[] = {TX(4245)}; call(dim15_44067, undefined, t85904, uint32_t(1)); }), G.INK12_5491, Value(0.008)}; invoke(t85902, NM(259), SITE(54787), t85903, uint32_t(4)); }); });
} }
(void)({ const Value t85905 = p2_44168; ({ const Value t85906[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85907[] = {TX(4246)}; call(dim15_44067, undefined, t85907, uint32_t(1)); })}; invoke(t85905, NM(165), SITE(54788), t85906, uint32_t(5)); }); });
for (Walk t85908(listed({Value(0.45), Value(1.6)})); t85908.next();) { Value a2_44171 = t85908.now();
(void)({ const Value t85909 = p2_44168; ({ const Value t85910[] = {listed({listed({a2_44171, Value(0.0)}), listed({a2_44171, Value(0.72)})}), ({ const Value t85911[] = {TX(1740)}; call(dim15_44067, undefined, t85911, uint32_t(1)); }), Value(0.03)}; invoke(t85909, NM(210), SITE(54789), t85910, uint32_t(3)); }); });
}
(void)({ const Value t85912 = p2_44168; ({ const Value t85913[] = {Value(1.2), Value(0.77), Value(function(w5829, "", 1, {}, 2))}; invoke(t85912, NM(463), SITE(54790), t85913, uint32_t(3)); }); });
(void)({ const Value t85914 = p2_44168; ({ const Value t85915[] = {Value(0.8), Value(0.77), Value(function(w5830, "", 1, {}, 2))}; invoke(t85914, NM(463), SITE(54791), t85915, uint32_t(3)); }); });
(void)({ const Value t85916 = p2_44168; ({ const Value t85917[] = {Value(1.75), Value(0.31), Value(function(w5831, "", 1, {dim15_44067}, 2))}; invoke(t85916, NM(463), SITE(54792), t85917, uint32_t(3)); }); });
return undefined;
}
// function 166344
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44175 = c[0]; 
(void)({ const Value t85930 = p2_44175; ({ const Value t85931[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t85930, NM(346), SITE(54798), t85931, uint32_t(3)); }); });
(void)({ const Value t85932 = p2_44175; ({ const Value t85933[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t85934[] = {TX(4248)}; call(dim15_44067, undefined, t85934, uint32_t(1)); }), G.INK12_5491, Value(0.03)}; invoke(t85932, NM(165), SITE(54799), t85933, uint32_t(7)); }); });
(void)({ const Value t85935 = p2_44175; ({ const Value t85936[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t85937[] = {TX(4249)}; call(dim15_44067, undefined, t85937, uint32_t(1)); }), G.INK12_5491, Value(0.02)}; invoke(t85935, NM(165), SITE(54800), t85936, uint32_t(7)); }); });
(void)({ const Value t85938 = p2_44175; ({ const Value t85939[] = {TX(4250), Value(0.26), Value(0.1), Value(0.07), ({ const Value t85940[] = {TX(4249)}; call(dim15_44067, undefined, t85940, uint32_t(1)); })}; invoke(t85938, NM(160), SITE(54801), t85939, uint32_t(5)); }); });
return undefined;
}
// filmOf 168651
Value f6090(Value a2_44911, Value s2_44912, Value n3_44913, Value coat3_44914) { Globals& G = *now_; 
Value d0_44915 = ({ Value t87717; t87717 = ({ const Value t87718 = get(s2_44912, NM(2008), SITE(55870)); if (t87718.none()) goto L87716; get(t87718, NM(2011), SITE(55871)); }); L87716: t87717; }); Value d1_44916 = ({ Value t87720; t87720 = ({ const Value t87721 = get(n3_44913, NM(2008), SITE(55872)); if (t87721.none()) goto L87719; get(t87721, NM(2011), SITE(55873)); }); L87719: t87720; }); Value k_44917 = ({ const Value t87728 = ({ Value t87723; t87723 = ({ const Value t87724 = d1_44916; if (t87724.none()) goto L87722; get(t87724, NM(87), SITE(55874)); }); L87722: t87723; }); truthy(t87728) ? t87728 : ({ Value t87726; t87726 = ({ const Value t87727 = d0_44915; if (t87727.none()) goto L87725; get(t87727, NM(87), SITE(55875)); }); L87725: t87726; }); }); Value c2_44918 = ({ const Value t87733 = ({ const Value t87729 = get(n3_44913, NM(1434), SITE(55876)); ({ const Value t87730[] = {Value(function(w6091, "", 1, {d1_44916, d0_44915}, 2))}; invoke(t87729, NM(386), SITE(55877), t87730, uint32_t(1)); }); }); truthy(t87733) ? t87733 : ({ const Value t87731 = get(s2_44912, NM(1434), SITE(55878)); ({ const Value t87732[] = {Value(function(w6092, "", 1, {d1_44916, d0_44915}, 2))}; invoke(t87731, NM(386), SITE(55879), t87732, uint32_t(1)); }); }); }); Value was_44919 = ({ const Value t87734 = get(s2_44912, NM(1434), SITE(55880)); ({ const Value t87735[] = {Value(function(w6093, "", 1, {c2_44918}, 2))}; invoke(t87734, NM(386), SITE(55881), t87735, uint32_t(1)); }); }); Value base10_44920 = ({ const Value t87738 = c2_44918; !truthy(t87738) ? t87738 : made(SHAPE(981), {k_44917, get(c2_44918, NM(148), SITE(55882)), ({ const Value t87736[] = {c2_44918}; call(coat3_44914, undefined, t87736, uint32_t(1)); }), get(n3_44913, NM(1983), SITE(55883)), ({ double t87737 = ((num(get(n3_44913, NM(427), SITE(55884))) - 1.0) * 20.0); add(Value(t87737), get(n3_44913, NM(1983), SITE(55885))); })}); });
if (!truthy(k_44917)) {
return null;
}
if ((equal(({ Value t87740; t87740 = ({ const Value t87741 = get(n3_44913, NM(598), SITE(55886)); if (t87741.none()) goto L87739; get(t87741, NM(87), SITE(55887)); }); L87739: t87740; }), TX(2854)) && !equal(({ Value t87743; t87743 = ({ const Value t87744 = get(s2_44912, NM(598), SITE(55888)); if (t87744.none()) goto L87742; get(t87744, NM(87), SITE(55889)); }); L87742: t87743; }), TX(2854)))) {
return made(SHAPE(982), {TX(4018), base10_44920});
}
if ((equal(({ Value t87746; t87746 = ({ const Value t87747 = get(s2_44912, NM(598), SITE(55890)); if (t87747.none()) goto L87745; get(t87747, NM(87), SITE(55891)); }); L87745: t87746; }), TX(2854)) && equal(({ Value t87749; t87749 = ({ const Value t87750 = d1_44916; if (t87750.none()) goto L87748; get(t87750, NM(1532), SITE(55892)); }); L87748: t87749; }), TX(2870)))) {
return (truthy(({ const Value t87751[] = {made(SHAPE(188), {k_44917})}; call(G.kin3_5566, undefined, t87751, uint32_t(1)); })) ? made(SHAPE(982), {TX(2870), base10_44920}) : null);
}
if ((equal(({ Value t87753; t87753 = ({ const Value t87754 = get(n3_44913, NM(598), SITE(55893)); if (t87754.none()) goto L87752; get(t87754, NM(87), SITE(55894)); }); L87752: t87753; }), TX(2856)) && !equal(({ Value t87756; t87756 = ({ const Value t87757 = get(s2_44912, NM(598), SITE(55895)); if (t87757.none()) goto L87755; get(t87757, NM(87), SITE(55896)); }); L87755: t87756; }), TX(2856)))) {
return made(SHAPE(982), {TX(4537), base10_44920});
}
if (truthy(({ const Value t87766 = ({ const Value t87765 = ({ const Value t87764 = ({ Value t87759; t87759 = ({ const Value t87760 = c2_44918; if (t87760.none()) goto L87758; get(t87760, NM(2011), SITE(55897)); }); L87758: t87759; }); !truthy(t87764) ? t87764 : ({ Value t87762; t87762 = ({ const Value t87763 = was_44919; if (t87763.none()) goto L87761; get(t87763, NM(2011), SITE(55898)); }); L87761: t87762; }); }); !truthy(t87765) ? t87765 : get(was_44919, NM(585), SITE(55899)); }); !truthy(t87766) ? t87766 : Value(!truthy(get(c2_44918, NM(585), SITE(55900)))); }))) {
return made(SHAPE(982), {TX(4538), base10_44920});
}
if ((equal(({ Value t87768; t87768 = ({ const Value t87769 = d0_44915; if (t87769.none()) goto L87767; get(t87769, NM(1532), SITE(55901)); }); L87767: t87768; }), TX(365)) && equal(({ Value t87771; t87771 = ({ const Value t87772 = d1_44916; if (t87772.none()) goto L87770; get(t87772, NM(1532), SITE(55902)); }); L87770: t87771; }), TX(2840)))) {
return made(SHAPE(982), {TX(2840), ({ Obj* t87773 = object(2); copyInto(t87773, base10_44920); t87773->put(NM(2091), (equal(a2_44911, TX(4539)) ? TX(2874) : (equal(a2_44911, TX(2820)) ? TX(2820) : (truthy(({ const Value t87774 = listed({TX(2991), TX(228)}); ({ const Value t87775[] = {a2_44911}; invoke(t87774, NM(311), SITE(55903), t87775, uint32_t(1)); }); })) ? TX(2991) : (equal(a2_44911, TX(3111)) ? TX(39) : TX(2874)))))); Value{t87773}; })});
}
if ((equal(({ Value t87777; t87777 = ({ const Value t87778 = get(n3_44913, NM(598), SITE(55904)); if (t87778.none()) goto L87776; get(t87778, NM(87), SITE(55905)); }); L87776: t87777; }), TX(2869)) && !equal(({ Value t87780; t87780 = ({ const Value t87781 = get(s2_44912, NM(598), SITE(55906)); if (t87781.none()) goto L87779; get(t87781, NM(87), SITE(55907)); }); L87779: t87780; }), TX(2869)))) {
return made(SHAPE(982), {TX(4540), base10_44920});
}
if (truthy(({ const Value t87783 = ({ const Value t87782 = d0_44915; !truthy(t87782) ? t87782 : Value(!truthy(d1_44916)); }); !truthy(t87783) ? t87783 : Value(equal(get(d0_44915, NM(1532), SITE(55908)), TX(2840))); }))) {
return made(SHAPE(982), {TX(4541), base10_44920});
}
return null;
}
// draw 169014
Value w6156(const Call& c) { (void)c;   const Value X_45218 = c.fn->held_()[0]; const double arm3_45216 = num(c.fn->held_()[1]); const double L3_45217 = num(c.fn->held_()[2]); const double pump_45211 = num(c.fn->held_()[3]); const Value y_45209 = c.fn->held_()[4]; const Value G17_45208 = c.fn->held_()[5]; const Value d_45212 = c.fn->held_()[6]; const Value out10_45214 = c.fn->held_()[7];  Value p_45219 = c[0]; Value i_45220 = c[1]; Value t88278 = c[2]; if (t88278.undef()) t88278 = Value(object()); Value s2_45221 = t88278; 
(void)({ const Value t88279 = p_45219; ({ const Value t88280[] = {X_45218, Value(0.0), Value(function(w6157, "", 1, {Value(arm3_45216), Value(L3_45217), Value(pump_45211), i_45220, y_45209, s2_45221, G17_45208}, 2)), Value(0.0), d_45212, Value(1.0)}; invoke(t88279, NM(463), SITE(56208), t88280, uint32_t(6)); }); });
if (!equal(i_45220, ({ 0.0; undefined; }))) {
(void)({ const Value t88281 = p_45219; ({ const Value t88282[] = {Value((num(X_45218) - (num(d_45212) * num(out10_45214)))), y_45209, Value(function(w6158, "", 1, {i_45220, s2_45221}, 2)), ({ const Value t88283 = get(s2_45221, NM(2292), SITE(56209)); truthy(t88283) ? t88283 : Value(0.0); })}; invoke(t88281, NM(463), SITE(56210), t88282, uint32_t(4)); }); });
}
return undefined;
}
// at 169096
Value w6181(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45300 = c.fn->held_()[0]; const double sx_45301 = num(c.fn->held_()[1]); const Value y_45302 = c.fn->held_()[2]; const Value c2_45298 = c.fn->held_()[3];  Value t_45303 = c[0]; 
Value u_45304 = ({ const Value t88418[] = {t_45303, Value(0.7), Value(1.4)}; call(G.S21_5620, undefined, t88418, uint32_t(3)); }); Value hx7_45305 = ({ const Value t88419[] = {add(x02_45300, Value(0.42)), Value((sx_45301 + 0.04)), u_45304}; call(G.mix27_5616, undefined, t88419, uint32_t(3)); }); Value hy2_45306 = ({ const Value t88420[] = {Value(1.12), add(y_45302, Value(0.09)), u_45304}; call(G.mix27_5616, undefined, t88420, uint32_t(3)); }); Value m3_45307 = ({ Value t88421 = get(c2_45298, NM(700), SITE(56286)); Value t88422 = listed({listed({Value(0.0), x02_45300, TX(4166)}), listed({Value(1.55), x02_45300, TX(230), made(SHAPE(140), {TX(4016)})}), listed({Value(3.2), x02_45300, TX(4166)})}); f5680(t_45303, t88421, t88422, made(SHAPE(231), {Value(1.0)})); });
(void)({ const Value t88423 = made(SHAPE(1023), {Value((less(t_45303, Value(1.55), 0) ? (0.5 * num(u_45304)) : (less(t_45303, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_45307, NM(797), t88423, SITE(56287)); t88423; });
if (less(t_45303, Value(1.55), 0)) {
(void)f5681(m3_45307, hx7_45305, hy2_45306, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45303, Value(3.2), 0)) {
(void)f5681(m3_45307, Value(sx_45301), ({ Value t88425 = add(y_45302, Value(0.14)); add(t88425, Value((0.03 * num(({ const Value t88424[] = {t_45303, Value(1.62)}; call(G.swing2_5397, undefined, t88424, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5681(m3_45307, add(x02_45300, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1013), {made(SHAPE(1024), {Value(({ Value t88428 = ({ const Value t88426[] = {t_45303, Value(0.06), Value(0.42)}; call(G.S21_5620, undefined, t88426, uint32_t(3)); }); (num(t88428) * (1.0 - num(({ const Value t88427[] = {t_45303, Value(3.45), Value(3.85)}; call(G.S21_5620, undefined, t88427, uint32_t(3)); })))); }))}), listed({m3_45307}), (less(t_45303, Value(3.6), 0) ? listed({Value(function(w6182, "", 1, {hx7_45305, hy2_45306, t_45303}, 2))}) : Value(array()))});
}
// function 169102
Value w6182(const Call& c) { (void)c;   const Value hx7_45305 = c.fn->held_()[0]; const Value hy2_45306 = c.fn->held_()[1]; const Value t_45303 = c.fn->held_()[2];  Value p_45308 = c[0]; 
return ({ const Value t88429 = p_45308; ({ const Value t88430[] = {hx7_45305, hy2_45306, Value(function(w6183, "", 1, {t_45303}, 2)), Value(0.16)}; invoke(t88429, NM(463), SITE(56288), t88430, uint32_t(4)); }); });
}
// at 171691
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_45635 = c.fn->held_()[0]; const Value y_45628 = c.fn->held_()[1]; const Value back5_45631 = c.fn->held_()[2]; const Value a2_45625 = c.fn->held_()[3]; const Value q2_45624 = c.fn->held_()[4]; const Value kick_45630 = c.fn->held_()[5]; const Value c2_45620 = c.fn->held_()[6]; const Value G17_45623 = c.fn->held_()[7]; const Value d_45621 = c.fn->held_()[8]; const Value A3_45632 = c.fn->held_()[9]; const Value B13_45633 = c.fn->held_()[10]; const Value f3_45626 = c.fn->held_()[11];  Value t_45639 = c[0]; 
Value m3_45640 = (less(t_45639, D10_45635, 0) ? ({ const Value t89016 = y_45628; ({ const Value t89017[] = {Value(Jmin(num(t_45639), num(back5_45631)))}; invoke(t89016, NM(54), SITE(56690), t89017, uint32_t(1)); }); }) : made(SHAPE(965), {TX(2967), a2_45625, Value(1.0), (less(t_45639, add(D10_45635, Value(1.7)), 0) ? TX(1290) : TX(1337)), Value((num(t_45639) - num(D10_45635)))})); Value s2_45641 = ({ Obj* t89018 = object(7); t89018->put(NM(700), get(q2_45624, NM(700), SITE(56691))); t89018->put(NM(7), add(a2_45625, Value(1.0))); t89018->put(NM(152), Value((-1.0))); t89018->put(NM(151), (truthy(({ const Value t89019[] = {t_45639, add(kick_45630, Value(0.2)), add(kick_45630, Value(2.6))}; call(G.on10_5707, undefined, t89019, uint32_t(3)); })) ? get(q2_45624, NM(2346), SITE(56692)) : get(q2_45624, NM(492), SITE(56693)))); t89018->put(NM(160), t_45639); copyInto(t89018, (truthy(get(q2_45624, NM(535), SITE(56696))) ? made(SHAPE(143), {get(q2_45624, NM(535), SITE(56694)), get(q2_45624, NM(177), SITE(56695))}) : Value(0.0))); copyInto(t89018, (truthy(get(q2_45624, NM(826), SITE(56697))) ? made(SHAPE(306), {Value(1.0)}) : Value(0.0))); Value{t89018}; }); Value o_45642 = ({ const Value t89020[] = {q2_45624, c2_45620, t_45639, kick_45630}; call(G.props_5715, undefined, t89020, uint32_t(4)); }); Value z_45643 = ({ const Value t89021[] = {G17_45623, get(d_45621, NM(270), SITE(56698)), t_45639}; call(G.see2_5720, undefined, t89021, uint32_t(3)); });
if (truthy(({ const Value t89023 = ({ const Value t89022[] = {t_45639, A3_45632, D10_45635}; call(G.on10_5707, undefined, t89022, uint32_t(3)); }); !truthy(t89023) ? t89023 : m3_45640; }))) {
(void)({ const double t89024 = 1.0; set(m3_45640, NM(1073), Value(t89024), SITE(56699)); t89024; });
}
return made(SHAPE(1047), {made(SHAPE(1048), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_45639) - num(kick_45630))) * 0.06))))}), ({ Arr* t89025 = array(3); spread(t89025, get(o_45642, NM(2267), SITE(56700))); t89025->push(s2_45641); spread(t89025, (truthy(({ const Value t89026 = m3_45640; !truthy(t89026) ? t89026 : Value(!truthy(get(m3_45640, NM(1073), SITE(56701)))); })) ? listed({m3_45640}) : Value(array()))); Value{t89025}; }), get(o_45642, NM(657), SITE(56702)), get(z_45643, NM(484), SITE(56703)), ({ Arr* t89027 = array(3); spread(t89027, get(z_45643, NM(516), SITE(56704))); spread(t89027, (truthy(({ const Value t89028[] = {t_45639, A3_45632, B13_45633}; call(G.on10_5707, undefined, t89028, uint32_t(3)); })) ? listed({Value(function(w6253, "", 1, {f3_45626, d_45621}, 2))}) : Value(array()))); spread(t89027, get(o_45642, NM(392), SITE(56705))); Value{t89027}; })});
}
// at 171936
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45875 = num(c.fn->held_()[0]); const Value G17_45870 = c.fn->held_()[1]; const double tall2_45872 = num(c.fn->held_()[2]); const Value a2_45871 = c.fn->held_()[3]; const double A3_45874 = num(c.fn->held_()[4]); const Value table10_45876 = c.fn->held_()[5]; const Value P16_45869 = c.fn->held_()[6]; const Value d_45868 = c.fn->held_()[7];  Value t_45879 = c[0]; 
Value pour_45880 = ({ const Value t89386[] = {t_45879, Value((B13_45875 + 0.4)), Value((B13_45875 + 3.4))}; call(G.on11_5733, undefined, t89386, uint32_t(3)); }); bool late3_45881 = less(t_45879, Value((B13_45875 + 3.6)), 1); Value m3_45882 = made(SHAPE(143), {TX(966), TX(3940)});
Value men_45883 = listed({made(SHAPE(1055), {TX(4420), Value((num(get(G17_45870, NM(167), SITE(56985))) - 0.3)), Value(1.0), ((Jmod(num(t_45879), 6.0) < 3.0) ? TX(1323) : TX(88)), t_45879, Value(tall2_45872)}), ({ Obj* t89387 = object(7); t89387->put(NM(700), TX(2973)); t89387->put(NM(7), add(get(G17_45870, NM(167), SITE(56986)), Value(0.6))); t89387->put(NM(152), Value(1.0)); t89387->put(NM(151), ((less(t_45879, Value(2.1), 1) && less(t_45879, Value(4.6), 0)) ? TX(85) : (late3_45881 ? TX(1015) : TX(1290)))); t89387->put(NM(160), t_45879); t89387->put(NM(146), Value(tall2_45872)); copyInto(t89387, (late3_45881 ? m3_45882 : Value(0.0))); Value{t89387}; }), ({ Obj* t89388 = object(6); t89388->put(NM(700), TX(2967)); t89388->put(NM(7), Value((num(a2_45871) - 0.02))); t89388->put(NM(152), Value(1.0)); t89388->put(NM(151), (late3_45881 ? TX(1015) : (less(t_45879, Value(A3_45874), 0) ? TX(1130) : TX(1103)))); t89388->put(NM(160), t_45879); copyInto(t89388, (late3_45881 ? m3_45882 : Value(0.0))); Value{t89388}; }), ({ Obj* t89389 = object(7); t89389->put(NM(700), TX(2971)); t89389->put(NM(7), add(a2_45871, Value(0.5))); t89389->put(NM(152), Value(1.0)); t89389->put(NM(151), (less(t_45879, Value(2.0), 0) ? TX(85) : (late3_45881 ? TX(1015) : TX(1290)))); t89389->put(NM(160), t_45879); t89389->put(NM(146), Value(1.0)); copyInto(t89389, (late3_45881 ? m3_45882 : Value(0.0))); Value{t89389}; }), made(SHAPE(965), {TX(2972), add(a2_45871, Value(1.55)), Value((-1.0)), TX(88), t_45879})});
Value o_45884 = ({ const Value t89390 = men_45883; ({ const Value t89391[] = {Value((-1.0))}; invoke(t89390, NM(54), SITE(56987), t89391, uint32_t(1)); }); });
if (truthy(pour_45880)) {
(void)f5681(o_45884, add(table10_45876, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45881) {
(void)f5681(o_45884, add(table10_45876, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t89392 = object(4); t89392->put(NM(1075), made(SHAPE(874), {Value(true)})); copyInto(t89392, (truthy(({ const Value t89393[] = {t_45879, Value(A3_45874), Value(B13_45875)}; call(G.on11_5733, undefined, t89393, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {men_45883}))); t89392->put(NM(206), made(SHAPE(1073), {Value(1.0), Value(1.0)})); t89392->put(NM(392), (truthy(({ const Value t89394[] = {t_45879, Value(A3_45874), Value(B13_45875)}; call(G.on11_5733, undefined, t89394, uint32_t(3)); })) ? listed({Value(function(w6316, "", 1, {P16_45869, d_45868, t_45879, Value(A3_45874)}, 2))}) : listed({Value(function(w6317, "", 1, {P16_45869, t_45879}, 2)), Value(function(w6319, "", 1, {table10_45876, t_45879, Value(B13_45875), d_45868, pour_45880, Value(late3_45881)}, 2))}))); Value{t89392}; });
}
// function 180105
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46159 = c.fn->held_()[0]; Box* n3_46160 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t90206 = call(G.mutedHere_6086, undefined, nullptr, uint32_t(0)); !truthy(t90206) ? t90206 : ({ const Value t90204 = G.host3_6039; ({ const Value t90205[] = {TX(66), made(SHAPE(1096), {Value(26.0), Value((num(own9_46159) * (1.0 - (num(n3_46160->v) / 6.0))))})}; invoke(t90204, NM(2389), SITE(57738), t90205, uint32_t(2)); }); }); });
}
// keepBest 180142
bool f6390(Value t_46168) { Globals& G = *now_; if (missing(t_46168)) t_46168 = get(G.host3_6039, NM(581), SITE(57764)); 
Value r_46169 = get(G.S36_6058, NM(367), SITE(57765));
if (truthy(({ const Value t90235 = ({ const Value t90234 = ({ const Value t90233 = ({ const Value t90232 = ({ const Value t90231 = get(G.S36_6058, NM(1849), SITE(57766)); truthy(t90231) ? t90231 : Value(!truthy(r_46169)); }); truthy(t90232) ? t90232 : Value(looseEqual(get(r_46169, NM(2132), SITE(57767)), null)); }); truthy(t90233) ? t90233 : get(r_46169, NM(525), SITE(57768)); }); truthy(t90234) ? t90234 : get(r_46169, NM(1419), SITE(57769)); }); truthy(t90235) ? t90235 : Value(less(get(t_46168, NM(1820), SITE(57770)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t90236 = true; set(r_46169, NM(1419), Value(t90236), SITE(57771)); t90236; });
Value b_46170 = ({ const Value t90237 = G.store4_4797; ({ const Value t90238[] = {get(r_46169, NM(220), SITE(57772)), null}; invoke(t90237, NM(203), SITE(57773), t90238, uint32_t(2)); }); });
if (truthy(({ const Value t90240 = b_46170; !truthy(t90240) ? t90240 : Value(({ Value t90239 = get(b_46170, NM(2132), SITE(57774)); less(t90239, get(r_46169, NM(2132), SITE(57775)), 2); })); }))) {
return false;
}
(void)({ const Value t90241 = G.store4_4797; ({ const Value t90242[] = {get(r_46169, NM(220), SITE(57776)), made(SHAPE(1103), {get(r_46169, NM(2132), SITE(57777)), get(r_46169, NM(1941), SITE(57778)), get(t_46168, NM(1510), SITE(57779)), get(r_46169, NM(2410), SITE(57780)), get(r_46169, NM(1127), SITE(57781)), get(r_46169, NM(0), SITE(57782)), get(r_46169, NM(1945), SITE(57783))})}; invoke(t90241, NM(206), SITE(57784), t90242, uint32_t(2)); }); });
return true;
}
// ring6 183182
Value f6447() { Globals& G = *now_; 
Value e_46414 = (truthy(({ const bool t91646 = (equal(get(G.S36_6058, NM(353), SITE(59321)), TX(39)) && equal(get(G.S36_6058, NM(1161), SITE(59322)), TX(39))); !t91646 ? Value(t91646) : get(G.venue_6351, NM(158), SITE(59323)); })) ? get(G.venue_6351, NM(226), SITE(59320)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_46415 = ({ const Value t91647 = e_46414; invoke(t91647, NM(17), SITE(59324), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91649 = equal(k_46415, G.rung_6405); !t91649 ? Value(t91649) : ({ const bool t91648 = !truthy(element(e_46414, 0.0)); t91648 ? Value(t91648) : Value(Jmod((G.rings3_6406 = (G.rings3_6406 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t91650 = !equal(k_46415, G.rung_6405); t91650 ? Value(t91650) : element(e_46414, 0.0); }))) {
{
if ((equal(get(G.S36_6058, NM(1161), SITE(59325)), TX(2874)) && !truthy(element(e_46414, 0.0)))) {
(void)({ const Value t91651 = null; set(G.tour_6350, NM(226), t91651, SITE(59326)); t91651; });
}
(void)({ const Value t91652 = G.host3_6039; ({ const Value t91653[] = {TX(5101), made(SHAPE(1117), {element(e_46414, 0.0), element(e_46414, 1.0), element(e_46414, 2.0), element(e_46414, 3.0)})}; invoke(t91652, NM(2389), SITE(59327), t91653, uint32_t(2)); }); });
}
}
(void)(G.rung_6405 = k_46415);
return undefined;
}
// firm 405
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value x_46543 = c[0]; 
return ((less(get(G.EYE_105, NM(36), SITE(60074)), Value(0.4), 1) && less(get(x_46543, NM(25), SITE(60075)), Value(0.0), 1)) ? ({ const Value t92338[] = {Value(((num(get(G.EYE_105, NM(36), SITE(60073))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t92338, uint32_t(1)); }) : Value(0.0));
}
// draw 571
Value w6548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46635 = c[0]; Value dt_46636 = c[1]; 
Value x_46637 = ({ const Value t92504 = get(self, NM(78), SITE(60207)); invoke(t92504, NM(1227), SITE(60208), nullptr, uint32_t(0)); });
if ((!truthy(x_46637) || !truthy(get(self, NM(271), SITE(60209))))) {
return undefined;
}
if (truthy(({ const Value t92505 = get(get(self, NM(78), SITE(60210)), NM(2432), SITE(60211)); truthy(t92505) ? t92505 : Value(!truthy(get(self, NM(259), SITE(60212)))); }))) {
(void)({ const Value t92507 = ({ const Value t92506 = self; invoke(t92506, NM(479), SITE(60213), nullptr, uint32_t(0)); }); set(self, NM(259), t92507, SITE(60214)); t92507; });
}
const Value t92508 = get(self, NM(259), SITE(60215)); needObject(t92508); Value cw_46638 = get(t92508, NM(786), SITE(60216)); Value row7_46639 = get(t92508, NM(1420), SITE(60217)); Value out10_46640 = get(t92508, NM(585), SITE(60218)); double pad3_46641 = 8.0; bool tight2_46642 = less(row7_46639, Value(27.0), 0); Value big4_46643 = (tight2_46642 ? ({ const Value t92509[] = {Value((num(row7_46639) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t92509, uint32_t(3)); }) : Value(17.0)); Value small11_46644 = (tight2_46642 ? ({ const Value t92510[] = {Value((num(row7_46639) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t92510, uint32_t(3)); }) : Value(12.5)); double foot8_46645 = (tight2_46642 ? 4.0 : 6.0); double base10_46646 = (foot8_46645 + (tight2_46642 ? 3.5 : 5.0));
(void)({ const Value t92511 = get(self, NM(78), SITE(60219)); ({ const Value t92512[] = {Value(function(w6549, "", 1, {out10_46640, cw_46638, Value(pad3_46641), row7_46639, Value(base10_46646), small11_46644, Value(foot8_46645)}, 2))}; invoke(t92511, NM(2540), SITE(60220), t92512, uint32_t(1)); }); });
for (Walk t92513(out10_46640); t92513.next();) { Value i_46653 = t92513.now();
if (truthy(get(i_46653, NM(167), SITE(60221)))) {
{
const Value t92514 = listOf(get(i_46653, NM(167), SITE(60222))); Value k_46654 = element(t92514, 0.0); Value unit3_46655 = element(t92514, 2.0); Value dec_46656 = element(t92514, 3.0); Value top3_46657 = element(t92514, 4.0); Value warn_46658 = element(t92514, 5.0); Value alarm_46659 = element(t92514, 6.0); Value t92515 = element(t92514, 7.0); if (t92515.undef()) t92515 = Value(0.0); Value low9_46660 = t92515; Value t92516 = element(t92514, 8.0); if (t92516.undef()) t92516 = Value(1.0); Value mul_46661 = t92516; Value t92517 = element(t92514, 9.0); if (t92517.undef()) t92517 = Value(0.0); Value plus2_46662 = t92517; Value v_46663 = add(Value((num(({ const Value t92518 = element(t_46635, k_46654); !t92518.none() ? t92518 : Value(0.0); })) * num(mul_46661))), plus2_46662); double px3_46664 = ((num(get(i_46653, NM(200), SITE(60223))) * num(cw_46638)) + pad3_46641); double W9_46665 = (num(cw_46638) - (pad3_46641 * 2.0)); double y_46666 = (num(add(get(i_46653, NM(8), SITE(60224)), row7_46639)) - foot8_46645); double p_46668 = f6550(v_46663, low9_46660, top3_46657, W9_46665); double z_46669 = f6550((less(Value(0.0), low9_46660, 1) ? Value(0.0) : low9_46660), low9_46660, top3_46657, W9_46665);
Value c2_46670 = ({ const Value t92519[] = {k_46654, v_46663, warn_46658, alarm_46659}; call(G.worry_111, undefined, t92519, uint32_t(4)); });
Value pk_46671 = ({ const Value t92520 = element(get(self, NM(2539), SITE(60225)), k_46654); !t92520.none() ? t92520 : Value(p_46668); });
(void)(pk_46671 = (less(Value(p_46668), pk_46671, 1) ? Value(p_46668) : ({ Value t92522 = pk_46671; add(t92522, Value(({ double t92521 = (p_46668 - num(pk_46671)); (t92521 * Jmin(1.0, (num(dt_46636) * 0.7))); }))); })));
(void)({ Value t92524 = get(self, NM(2539), SITE(60226)); ({ const Value t92523 = pk_46671; put(t92524, k_46654, t92523); t92523; }); });
(void)({ const Value t92525 = c2_46670; set(x_46637, NM(27), t92525, SITE(60227)); t92525; });
(void)({ const Value t92526 = x_46637; ({ const Value t92527[] = {Value((px3_46664 + Jmin(p_46668, z_46669))), Value(y_46666), Value(std::fabs((p_46668 - z_46669))), Value(2.0)}; invoke(t92526, NM(46), SITE(60228), t92527, uint32_t(4)); }); });
(void)({ const Value t92528 = get(G.C_30, NM(285), SITE(60229)); set(x_46637, NM(27), t92528, SITE(60230)); t92528; });
(void)({ const Value t92529 = x_46637; ({ const Value t92530[] = {Value((num(add(Value(px3_46664), pk_46671)) - 0.5)), Value((y_46666 - (tight2_46642 ? 1.0 : 2.0))), Value(1.0), Value((tight2_46642 ? 4.0 : 5.0))}; invoke(t92529, NM(46), SITE(60231), t92530, uint32_t(4)); }); });
(void)({ const Value t92531 = get(G.C_30, NM(39), SITE(60232)); set(x_46637, NM(27), t92531, SITE(60233)); t92531; });
(void)({ const Value t92532 = x_46637; ({ const Value t92533[] = {Value(((px3_46664 + p_46668) - 1.0)), Value((y_46666 - (tight2_46642 ? 2.0 : 3.0))), Value(2.0), Value((tight2_46642 ? 5.0 : 7.0))}; invoke(t92532, NM(46), SITE(60234), t92533, uint32_t(4)); }); });
(void)({ const Value t92535 = ({ const Value t92534[] = {Value(Jmin(11.0, num(small11_46644)))}; call(G.F_31, undefined, t92534, uint32_t(1)); }); set(x_46637, NM(26), t92535, SITE(60235)); t92535; });
Value uw_46672 = get(({ const Value t92536 = x_46637; ({ const Value t92537[] = {unit3_46655}; invoke(t92536, NM(28), SITE(60236), t92537, uint32_t(1)); }); }), NM(29), SITE(60237));
(void)({ Value t92542 = ({ const Value t92538[] = {({ const Value t92539 = get(self, NM(918), SITE(60238)); ({ const Value t92540[] = {k_46654, v_46663, Value((num(top3_46657) - num(low9_46660))), dec_46656}; invoke(t92539, NM(54), SITE(60239), t92540, uint32_t(4)); }); }), dec_46656}; call(G.fix_32, undefined, t92538, uint32_t(2)); }); double t92543 = (((px3_46664 + W9_46665) - num(uw_46672)) - 4.0); Value t92544 = ({ const Value t92541[] = {big4_46643, Value(600.0)}; call(G.F_31, undefined, t92541, uint32_t(2)); }); f4(x_46637, t92542, Value(t92543), Value((y_46666 - (tight2_46642 ? 3.5 : 5.0))), t92544, (equal(c2_46670, get(G.C_30, NM(576), SITE(60241))) ? get(G.C_30, NM(39), SITE(60240)) : c2_46670), undefined); });
}
}
}
return undefined;
}
// function 960
Value w6617(const Call& c) { (void)c;     Value q2_46902 = c[0]; 
return Value(less(element(q2_46902, 1.0), Value(99.5), 0));
}
// max 1564
Value w6698(const Call& c) { (void)c;     Value r_47363 = c[0]; 
return Value(((std::ceil(((num(r_47363) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1717
Value w6712(const Call& c) { (void)c;   const Value press3_47235 = c.fn->held_()[0]; const Value oilP2_47231 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value clamp54_47230 = c.fn->held_()[4]; const Value TALL9_47243 = c.fn->held_()[5]; const Value num22_47237 = c.fn->held_()[6]; const Value clk2_47228 = c.fn->held_()[7]; const Value TOP13_47250 = c.fn->held_()[8]; const Value bodyOf3_47240 = c.fn->held_()[9]; const Value U2_47239 = c.fn->held_()[10];  Value p_47427 = c[0]; Value S37_47428 = c[1]; Value D10_47429 = c[2]; Value v_47430 = c[3]; 
Value t_47431 = get(v_47430, NM(160), SITE(61588));
(void)({ const Value t94164 = listed({({ const Value t94160[] = {t_47431, D10_47429}; call(press3_47235, undefined, t94160, uint32_t(2)); }), ({ const Value t94161[] = {t_47431}; call(oilP2_47231, undefined, t94161, uint32_t(1)); }), ({ const Value t94162[] = {t_47431}; call(water5_47233, undefined, t94162, uint32_t(1)); }), ({ const Value t94163[] = {t_47431, D10_47429}; call(fuel2_47234, undefined, t94163, uint32_t(2)); })}); ({ const Value t94165[] = {Value(function(w6713, "", 2, {clamp54_47230, p_47427}, 2))}; invoke(t94164, NM(21), SITE(61589), t94165, uint32_t(1)); }); });
(void)({ const Value t94166 = p_47427; ({ const Value t94167[] = {get(v_47430, NM(38), SITE(61590)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t94168 = v_47430; ({ const Value t94169[] = {TX(4609), TX(5382)}; invoke(t94168, NM(274), SITE(61591), t94169, uint32_t(2)); }); }), ({ Obj* t94170 = object(2); copyInto(t94170, TALL9_47243); t94170->put(NM(2435), Value(20.0)); Value{t94170}; })}; invoke(t94166, NM(2584), SITE(61592), t94167, uint32_t(6)); }); });
(void)({ const Value t94171[] = {p_47427, get(v_47430, NM(1048), SITE(61593)), Value(68.0), Value(37.0), Value(18.0), TX(4609), Value(40.0)}; call(num22_47237, undefined, t94171, uint32_t(7)); });
for (Walk t94172(listed({listed({Value(68.0), ({ const Value t94174[] = {Value(((-130.0) + (260.0 * num(f6686(v_47430, f6682(D10_47429, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94174, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t94175 = p_47427; ({ const Value t94176[] = {S37_47428, get(v_47430, NM(0), SITE(61594))}; invoke(t94175, NM(1428), SITE(61595), t94176, uint32_t(2)); }); })})})); t94172.next();) { const Value t94173 = listOf(t94172.now()); Value x_47435 = element(t94173, 0.0); Value w_47436 = element(t94173, 1.0);
{
(void)({ const Value t94177 = p_47427; ({ const Value t94178[] = {x_47435, Value((-12.0)), w_47436, TX(5315), Value(56.0), Value(4.0), TX(5383), Value(0.0)}; invoke(t94177, NM(685), SITE(61596), t94178, uint32_t(8)); }); });
(void)({ const Value t94179 = p_47427; ({ const Value t94180[] = {x_47435, Value((-12.0)), Value(10.0), TX(493)}; invoke(t94179, NM(267), SITE(61597), t94180, uint32_t(4)); }); });
(void)({ const Value t94181 = p_47427; ({ const Value t94182[] = {x_47435, Value((-12.0)), Value(10.0), Value(1.0), TX(1782)}; invoke(t94181, NM(48), SITE(61598), t94182, uint32_t(5)); }); });
}
}
return undefined;
}
// Q6 1907
Value f6725(double m3_47521, Value f3_47522, Value clk2_47228, Value clamp54_47230, Value p_47514, Value R5_47519) { 
Value w_47523 = ({ const Value t94470[] = {Value(((m3_47521 - 34.0) + (68.0 * num(({ const Value t94471[] = {f3_47522}; call(clamp54_47230, undefined, t94471, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94470, uint32_t(1)); });
(void)({ const Value t94472 = p_47514; ({ const Value t94473[] = {R5_47519, Value(2.2), Value(((-108.0) + (std::cos(num(w_47523)) * 27.0))), Value(((-38.0) + (std::sin(num(w_47523)) * 27.0))), Value(((-108.0) + (std::cos(num(w_47523)) * 36.0))), Value(((-38.0) + (std::sin(num(w_47523)) * 36.0)))}; invoke(t94472, NM(49), SITE(61764), t94473, uint32_t(6)); }); });
return undefined;
}
// max 2508
Value w6769(const Call& c) { (void)c;      
return Value(10000.0);
}
// lin 4538
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_48811 = c[0]; Value y02_48812 = c[1]; Value x12_48813 = c[2]; Value y12_48814 = c[3]; Value s2_48815 = restArgs(c, 4); 
Value g_48816 = ({ const Value t97387 = get(self, NM(7), SITE(63495)); ({ const Value t97388[] = {x02_48811, y02_48812, x12_48813, y12_48814}; invoke(t97387, NM(300), SITE(63496), t97388, uint32_t(4)); }); });
(void)({ const Value t97389 = s2_48815; ({ const Value t97390[] = {Value(function(w6908, "", 2, {g_48816, s2_48815}, 2))}; invoke(t97389, NM(21), SITE(63497), t97390, uint32_t(1)); }); });
return g_48816;
}
// function 4725
Value w6929(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_48952 = c.fn->held_()[0]; const Value py2_48953 = c.fn->held_()[1]; const Value r_48954 = c.fn->held_()[2]; const Value c2_48955 = c.fn->held_()[3]; const Value on13_48956 = c.fn->held_()[4]; Box* rim4_48957 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t97668 = self; ({ const Value t97669[] = {px3_48952, py2_48953, r_48954, c2_48955, on13_48956, rim4_48957->v}; invoke(t97668, NM(292), SITE(63694), t97669, uint32_t(6)); }); });
}
// function 4785
Value w6942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49012 = c[0]; 
return ({ const Value t97753 = self; ({ const Value t97754[] = {q2_49012}; invoke(t97753, NM(167), SITE(63747), t97754, uint32_t(1)); }); });
}
// back 5990
Value w7045(const Call& c) { (void)c; Value self = c.self;    Value p_49551 = c[0]; Value S37_49552 = c[1]; 
Value x_49553 = get(p_49551, NM(7), SITE(64887));
(void)({ const Value t99575 = p_49551; ({ const Value t99576[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t99575, NM(84), SITE(64888), t99576, uint32_t(6)); }); });
(void)({ const Value t99577 = p_49551; ({ const Value t99578[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t99577, NM(2611), SITE(64889), t99578, uint32_t(5)); }); });
(void)({ const Value t99579 = p_49551; ({ const Value t99580[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6022), Value(1.4)}; invoke(t99579, NM(84), SITE(64890), t99580, uint32_t(8)); }); });
for (Walk t99581(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t99581.next();) { const Value t99582 = listOf(t99581.now()); Value a2_49555 = element(t99582, 0.0); Value b_49556 = element(t99582, 1.0);
(void)({ const Value t99583 = p_49551; ({ const Value t99584[] = {a2_49555, b_49556, Value(4.4), Value((num(a2_49555) * num(b_49556)))}; invoke(t99583, NM(2596), SITE(64891), t99584, uint32_t(4)); }); });
}

(void)f7046(113.0, TX(5293), TX(6236), x_49553);
(void)({ const Value t99585 = x_49553; invoke(t99585, NM(35), SITE(64892), nullptr, uint32_t(0)); });
(void)({ const Value t99586 = x_49553; ({ const Value t99587[] = {Value(0.0), Value(2.0)}; invoke(t99586, NM(207), SITE(64893), t99587, uint32_t(2)); }); });
(void)({ const Value t99588 = x_49553; ({ const Value t99589[] = {Value(0.94), Value(0.94)}; invoke(t99588, NM(182), SITE(64894), t99589, uint32_t(2)); }); });
(void)f7046(113.0, ({ const Value t99590 = p_49551; ({ const Value t99591[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6237), TX(6238)}; invoke(t99590, NM(622), SITE(64895), t99591, uint32_t(6)); }); }), undefined, x_49553);
(void)({ const Value t99592 = x_49553; invoke(t99592, NM(40), SITE(64896), nullptr, uint32_t(0)); });
(void)({ const Value t99593 = self; ({ const Value t99594[] = {p_49551, S37_49552, Value(function(w7047, "", 0, {}, 2))}; invoke(t99593, NM(202), SITE(64897), t99594, uint32_t(3)); }); });
(void)({ const Value t99595 = p_49551; ({ const Value t99596[] = {S37_49552, get(S37_49552, NM(24), SITE(64898)), get(S37_49552, NM(256), SITE(64899)), Value(98.6), Value(2.0), TX(6239)}; invoke(t99595, NM(1050), SITE(64900), t99596, uint32_t(6)); }); });
(void)({ const Value t99597 = p_49551; ({ const Value t99598[] = {S37_49552, Value(67.0), Value(14.0), TX(6239), made(SHAPE(1233), {made(SHAPE(1139), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t99599 = get(S37_49552, NM(256), SITE(64901)); (num(t99599) / num(get(S37_49552, NM(2607), SITE(64902)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t99597, NM(2586), SITE(64903), t99598, uint32_t(5)); }); });
for (Walk t99600(listed({Value((-1.0)), Value(1.0)})); t99600.next();) { Value m3_49560 = t99600.now();
(void)({ const Value t99601 = p_49551; ({ const Value t99602[] = {TX(6239), Value(1.2), Value((num(m3_49560) * 25.0)), Value(12.0), Value((num(m3_49560) * 25.0)), Value(47.0)}; invoke(t99601, NM(49), SITE(64904), t99602, uint32_t(6)); }); });
}
(void)({ const Value t99603 = p_49551; ({ const Value t99604[] = {TX(6239), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t99603, NM(49), SITE(64905), t99604, uint32_t(6)); }); });
(void)({ const Value t99605 = p_49551; ({ const Value t99606[] = {TX(6240), Value((-86.0)), Value(60.5), Value(8.0), TX(6239), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t99605, NM(118), SITE(64906), t99606, uint32_t(6)); }); });
(void)({ const Value t99607 = p_49551; ({ const Value t99608[] = {TX(6241), Value(20.0), Value(60.5), Value(8.0), TX(6239), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t99607, NM(118), SITE(64907), t99608, uint32_t(6)); }); });
for (Walk t99609(listed({listed({Value((-93.0)), TX(6242)}), listed({Value((-31.0)), TX(6243)}), listed({Value(31.0), TX(6244)}), listed({Value(93.0), TX(6245)})})); t99609.next();) { const Value t99610 = listOf(t99609.now()); Value px3_49561 = element(t99610, 0.0); Value s2_49562 = element(t99610, 1.0);
{
(void)({ const Value t99611 = p_49551; ({ const Value t99612[] = {Value((num(px3_49561) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6246)}; invoke(t99611, NM(84), SITE(64908), t99612, uint32_t(6)); }); });
(void)({ const double t99613 = 0.9; set(get(p_49551, NM(7), SITE(64909)), NM(30), Value(t99613), SITE(64910)); t99613; });
(void)({ const Value t99614 = p_49551; ({ const Value t99615[] = {s2_49562, px3_49561, Value(87.8), Value(8.0), TX(6247), made(SHAPE(1198), {TX(5727), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t99614, NM(118), SITE(64911), t99615, uint32_t(6)); }); });
(void)({ const double t99616 = 1.0; set(get(p_49551, NM(7), SITE(64912)), NM(30), Value(t99616), SITE(64913)); t99616; });
}
}
return undefined;
}
// back 6296
Value w7082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49688 = c[0]; Value S37_49689 = c[1]; Value D10_49690 = c[2]; 
(void)({ const Value t100006 = p_49688; ({ const Value t100007[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6304), TX(6305), Value(1.4)}; invoke(t100006, NM(312), SITE(65175), t100007, uint32_t(5)); }); });
(void)({ const Value t100008 = p_49688; ({ const Value t100009[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6306), TX(6307)}; invoke(t100008, NM(84), SITE(65176), t100009, uint32_t(7)); }); });
(void)({ const Value t100010 = p_49688; ({ const Value t100011[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t100012 = p_49688; ({ const Value t100013[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6308), TX(6309)}; invoke(t100012, NM(622), SITE(65177), t100013, uint32_t(6)); }); }), TX(4139)}; invoke(t100010, NM(312), SITE(65178), t100011, uint32_t(4)); }); });
(void)({ const Value t100014 = get(p_49688, NM(7), SITE(65179)); invoke(t100014, NM(35), SITE(65180), nullptr, uint32_t(0)); });
(void)({ const Value t100015 = get(p_49688, NM(7), SITE(65181)); invoke(t100015, NM(322), SITE(65182), nullptr, uint32_t(0)); });
for (Walk t100016(listed({Value((-1.0)), Value(1.0)})); t100016.next();) { Value m3_49693 = t100016.now();
(void)({ const Value t100017 = p_49688; ({ const Value t100018[] = {TX(6310), Value(1.4), Value((num(m3_49693) * 12.0)), Value((-32.0)), Value((num(m3_49693) * 66.0)), Value(92.0)}; invoke(t100017, NM(49), SITE(65183), t100018, uint32_t(6)); }); });
}
(void)({ const Value t100019 = p_49688; ({ const Value t100020[] = {TX(6311), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t100019, NM(49), SITE(65184), t100020, uint32_t(6)); }); });
(void)({ const Value t100021 = get(p_49688, NM(7), SITE(65185)); invoke(t100021, NM(40), SITE(65186), nullptr, uint32_t(0)); });
(void)({ const Value t100022[] = {Value(26.0), Value(function(w7083, "", 2, {p_49688, S37_49689, self}, 2))}; call(G.rowOf_167, undefined, t100022, uint32_t(2)); });
(void)({ const Value t100023[] = {Value(14.0), Value(function(w7084, "", 2, {p_49688, self}, 2))}; call(G.rowOf_167, undefined, t100023, uint32_t(2)); });
double n3_49691 = ({ Value t100024 = get(S37_49689, NM(256), SITE(65187)); (num(t100024) / num(get(S37_49689, NM(2607), SITE(65188)))); }); double e_49692 = Jmax(num(({ const Value t100025 = p_49688; ({ const Value t100026[] = {S37_49689, Value((108.0 / n3_49691)), Value(9.0), Value(0.75)}; invoke(t100025, NM(336), SITE(65189), t100026, uint32_t(4)); }); })), 1.0);
{ double i_49698 = 0.0;
for (; (i_49698 <= n3_49691); (void)(i_49698 = (i_49698 + e_49692))) {
(void)({ const Value t100028 = p_49688; ({ const Value t100029[] = {Value(({ double t100031 = ({ double t100030 = i_49698; (t100030 * num(get(S37_49689, NM(2607), SITE(65190)))); }); (t100031 / num(get(S37_49689, NM(2587), SITE(65191)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_49698 / n3_49691)))) - 13.0)), Value((79.0 - (98.0 * (i_49698 / n3_49691)))), Value(9.0), (({ double t100033 = ({ double t100032 = i_49698; (t100032 * num(get(S37_49689, NM(2607), SITE(65192)))); }); less(Value(t100033), get(S37_49689, NM(24), SITE(65193)), 3); }) ? TX(6312) : TX(6313)), ({ Obj* t100034 = object(2); copyInto(t100034, G.SQUARE_161); t100034->put(NM(306), Value(1.0)); Value{t100034}; })}; invoke(t100028, NM(2584), SITE(65194), t100029, uint32_t(6)); }); });
} }
(void)({ const Value t100035 = p_49688; ({ const Value t100036[] = {({ const Value t100037[] = {D10_49690}; call(G.two_152, undefined, t100037, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6314), made(SHAPE(1169), {Value(32.0)})}; invoke(t100035, NM(118), SITE(65195), t100036, uint32_t(6)); }); });
return undefined;
}
// icon 7389
Value w7206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50294 = c[0]; Value x_50295 = c[1]; Value y_50296 = c[2]; Value h4_50297 = c[3]; Value c2_50298 = c[4]; 
if (((num(h4_50297) * num(get(self, NM(2626), SITE(66530)))) < 6.5)) {
return undefined;
}
(void)({ Value t101501 = get(self, NM(7), SITE(66533)); ({ const Value t101500 = ({ const Value t101499 = TX(109); set(get(self, NM(7), SITE(66531)), NM(183), t101499, SITE(66532)); t101499; }); set(t101501, NM(184), t101500, SITE(66534)); t101500; }); });
(void)({ const Value t101502 = c2_50298; set(get(self, NM(7), SITE(66535)), NM(185), t101502, SITE(66536)); t101502; });
(void)({ Value t101505 = get(self, NM(7), SITE(66538)); ({ const double t101504 = ({ double t101503 = (num(h4_50297) * 0.1); Jmax(t101503, (0.7 / num(get(self, NM(2626), SITE(66537))))); }); set(t101505, NM(189), Value(t101504), SITE(66539)); t101504; }); });
(void)({ const Value t101506 = G.icons_137; const Value t101507 = element(t101506, k_50294); ({ const Value t101508[] = {self, x_50295, y_50296, h4_50297, c2_50298, Value(({ double t101509 = (num(h4_50297) * 0.1); Jmax(t101509, (0.7 / num(get(self, NM(2626), SITE(66540))))); }))}; call(t101507, t101506, t101508, uint32_t(6)); }); });
(void)({ const Value t101510 = TX(338); set(get(self, NM(7), SITE(66541)), NM(184), t101510, SITE(66542)); t101510; });
(void)({ const Value t101511 = TX(1686); set(get(self, NM(7), SITE(66543)), NM(183), t101511, SITE(66544)); t101511; });
return undefined;
}
// tick 8694
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50950 = c[0]; 
if (((equal(get(self, NM(160), SITE(68139)), null) || ((num(ts_50950) - num(get(self, NM(1314), SITE(68140)))) > 250.0)) || less(ts_50950, get(self, NM(1314), SITE(68141)), 0))) {
{
(void)({ const double t103165 = ((equal(get(self, NM(160), SITE(68143)), null) || less(ts_50950, get(self, NM(1314), SITE(68144)), 0)) ? 0.0 : (num(ts_50950) - num(get(self, NM(1314), SITE(68142))))); set(self, NM(2483), Value(t103165), SITE(68145)); t103165; });
(void)({ const Value t103167 = ({ const Value t103166 = ts_50950; set(self, NM(1314), t103166, SITE(68146)); t103166; }); set(self, NM(160), t103167, SITE(68147)); t103167; });
return get(self, NM(160), SITE(68148));
}
}
double d_50951 = (num(ts_50950) - num(get(self, NM(1314), SITE(68149))));
(void)({ const Value t103168 = ts_50950; set(self, NM(1314), t103168, SITE(68150)); t103168; });
Value P16_50952 = get(self, NM(797), SITE(68151));
if (!truthy(P16_50952)) {
{
(void)(P16_50952 = ({ const Value t103171 = ({ const Value t103169 = self; ({ const Value t103170[] = {Value(d_50951)}; invoke(t103169, NM(1959), SITE(68152), t103170, uint32_t(1)); }); }); set(self, NM(797), t103171, SITE(68153)); t103171; }));
if (!truthy(P16_50952)) {
{
double to3_50956 = Jmax(num(ts_50950), num(get(self, NM(160), SITE(68154))));
(void)({ const double t103172 = (to3_50956 - num(get(self, NM(160), SITE(68155)))); set(self, NM(2483), Value(t103172), SITE(68156)); t103172; });
return Value(({ const double t103173 = to3_50956; set(self, NM(160), Value(t103173), SITE(68157)); t103173; }));
}
}
}
}
double n3_50953 = Jround((d_50951 / num(P16_50952)));
if (((n3_50953 < 1.0) || ({ double t103175 = std::fabs((d_50951 - ({ double t103174 = n3_50953; (t103174 * num(P16_50952)); }))); (t103175 > ((0.22 * num(P16_50952)) + 0.6)); }))) {
{
({ const Value t103176 = self; const Value t103178 = get(t103176, NM(1044), SITE(68158)); const double t103179 = (num(t103178) + 1.0); set(t103176, NM(1044), Value(t103179), SITE(68159)); t103179; });
if (less(get(self, NM(1044), SITE(68160)), Value(6.0), 1)) {
{
(void)({ const double t103180 = 0.0; set(self, NM(797), Value(t103180), SITE(68161)); t103180; });
(void)({ const Value t103181 = Value(array()); set(self, NM(491), t103181, SITE(68162)); t103181; });
(void)({ const double t103182 = 0.0; set(self, NM(1044), Value(t103182), SITE(68163)); t103182; });
}
}
(void)(n3_50953 = Jmax(1.0, n3_50953));
}
} else {
{
(void)({ const double t103183 = Jmax(0.0, (num(get(self, NM(1044), SITE(68164))) - 0.5)); set(self, NM(1044), Value(t103183), SITE(68165)); t103183; });
(void)({ const Value t103184 = self; const Value t103186 = get(t103184, NM(797), SITE(68166)); const Value t103187 = add(t103186, Value(({ double t103189 = (({ double t103188 = (d_50951 / n3_50953); (t103188 - num(P16_50952)); }) * 0.03); (t103189 / n3_50953); }))); set(t103184, NM(797), t103187, SITE(68167)); t103187; });
}
}
Value to2_50954 = ({ Value t103191 = get(self, NM(160), SITE(68168)); add(t103191, Value(({ double t103190 = n3_50953; (t103190 * num(P16_50952)); }))); }); double e_50955 = (num(ts_50950) - num(to2_50954));
if ((std::fabs(e_50955) > Jmax(6.0, (0.8 * num(P16_50952))))) {
(void)(to2_50954 = ts_50950);
} else {
(void)(to2_50954 = add(to2_50954, Value((e_50955 * 0.06))));
}
(void)({ const double t103193 = Jmax(0.0, ({ Value t103192 = to2_50954; (num(t103192) - num(get(self, NM(160), SITE(68169)))); })); set(self, NM(2483), Value(t103193), SITE(68170)); t103193; });
return ({ const Value t103194 = to2_50954; set(self, NM(160), t103194, SITE(68171)); t103194; });
}
// function 8791
Value w7377(const Call& c) { (void)c;     Value a2_50989 = c[0]; const Value t103280 = listOf(c[1]); Value v_50990 = element(t103280, 1.0); Value g_50991 = element(t103280, 2.0); 
return add(a2_50989, Value((num(v_50990) * num(g_50991))));
}
// constructor 10234
Value w7506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104419 = construct(global(NM(428), SITE(69101)), nullptr, uint32_t(0)); set(self, NM(270), t104419, SITE(69102)); t104419; });
(void)({ const double t104420 = 0.0; set(self, NM(2483), Value(t104420), SITE(69103)); t104420; });
(void)({ const double t104421 = 0.0; set(self, NM(153), Value(t104421), SITE(69104)); t104421; });
return self;
}
// hush 10918
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51795 = c[0]; 
Value was_51796 = G.quiet2_470;
(void)(G.quiet2_470 = Value(true));
{ Finally fin_104644([&] {
(void)(G.quiet2_470 = was_51796);
});
{
(void)call(f3_51795, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// draw 13158
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52537 = c[0]; Value r_52538 = c[1]; Value s2_52539 = c[2]; 
Value q2_52540 = (less(({ const Value t106282[] = {Value(1.0)}; call(r_52538, undefined, t106282, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_569 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_52541 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t106283 = P16_52537; ({ const Value t106284[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_52540}; invoke(t106283, NM(84), SITE(70370), t106284, uint32_t(5)); }); });
(void)({ const Value t106285 = P16_52537; ({ const Value t106286[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t106287 = P16_52537; ({ const Value t106288[] = {G.TILE2_573}; invoke(t106287, NM(284), SITE(70371), t106288, uint32_t(1)); }); })}; invoke(t106285, NM(280), SITE(70372), t106286, uint32_t(2)); }); });
(void)({ const Value t106289[] = {P16_52537, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_52539, Value(0.3)}; call(G.win_576, undefined, t106289, uint32_t(9)); });
(void)({ const Value t106290 = P16_52537; ({ const Value t106291[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_52540}; invoke(t106290, NM(84), SITE(70373), t106291, uint32_t(5)); }); });
(void)({ const Value t106292 = P16_52537; ({ const Value t106293[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_52540}; invoke(t106292, NM(280), SITE(70374), t106293, uint32_t(2)); }); });
(void)({ const Value t106294 = P16_52537; ({ const Value t106295[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_582}; invoke(t106294, NM(267), SITE(70375), t106295, uint32_t(4)); }); });
(void)({ const Value t106296 = P16_52537; ({ const Value t106297[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106296, NM(84), SITE(70376), t106297, uint32_t(5)); }); });
(void)({ const Value t106298[] = {P16_52537, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_52539, Value(1.0)), Value(0.3)}; call(G.win_576, undefined, t106298, uint32_t(9)); });
for (Walk t106299(listed({Value(0.0), Value(19.0)})); t106299.next();) { Value a2_52542 = t106299.now();
{
(void)({ const Value t106300 = P16_52537; ({ const Value t106301[] = {a2_52542, Value((-2.0)), Value(7.6), Value(34.0), q2_52540}; invoke(t106300, NM(84), SITE(70377), t106301, uint32_t(5)); }); });
for (Walk t106302(listed({Value(11.0), Value(22.0), Value(31.0)})); t106302.next();) { Value b_52543 = t106302.now();
(void)({ const Value t106303 = P16_52537; ({ const Value t106304[] = {Value((num(a2_52542) - 0.3)), b_52543, Value(8.2), Value(0.8), w_52541}; invoke(t106303, NM(84), SITE(70378), t106304, uint32_t(5)); }); });
}
(void)({ const Value t106305[] = {P16_52537, add(a2_52542, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_52539, a2_52542), Value(0.2)}; call(G.win_576, undefined, t106305, uint32_t(9)); });
(void)({ const Value t106306[] = {P16_52537, add(a2_52542, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_52539, a2_52542), Value(1.0)), Value(0.2)}; call(G.win_576, undefined, t106306, uint32_t(9)); });
(void)({ const Value t106307[] = {P16_52537, add(a2_52542, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_578, undefined, t106307, uint32_t(4)); });
(void)({ const Value t106308[] = {P16_52537, a2_52542, Value(32.0), Value(7.6), G.COPPER_571}; call(G.onion_580, undefined, t106308, uint32_t(5)); });
}
}
return undefined;
}
// function 13297
Value w7700(const Call& c) { (void)c;   const Value K_52599 = c.fn->held_()[0]; const Value mat5_52605 = c.fn->held_()[1]; const Value css12_52601 = c.fn->held_()[2]; const Value mixc17_52602 = c.fn->held_()[3]; const Value z_52600 = c.fn->held_()[4]; const Value L3_52603 = c.fn->held_()[5]; const double dark5_52604 = num(c.fn->held_()[6]);  Value q2_52608 = c[0]; 
return (less(get(K_52599, NM(363), SITE(70466)), Value(0.3), 1) ? f7699(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_52601, mixc17_52602, K_52599, z_52600, L3_52603, dark5_52604) : ({ const Value t106465[] = {({ const Value t106466[] = {({ const Value t106467 = K_52599; ({ const Value t106468[] = {z_52600, ({ const Value t106469 = L3_52603; ({ const Value t106470[] = {q2_52608}; invoke(t106469, NM(410), SITE(70463), t106470, uint32_t(1)); }); })}; invoke(t106467, NM(318), SITE(70464), t106468, uint32_t(2)); }); }), get(L3_52603, NM(79), SITE(70465)), Value(dark5_52604)}; call(mixc17_52602, undefined, t106466, uint32_t(3)); })}; call(css12_52601, undefined, t106465, uint32_t(1)); }));
}
// function 14081
Value w7791(const Call& c) { (void)c;      
return Value(4.97);
}
// at15 14839
double f7876(double a2_53405, Value T5_53397) { 
return (num(get(T5_53397, NM(8), SITE(71792))) - (0.0 * a2_53405));
}
// dam 15272
Value w7928(const Call& c) { Globals& G = *now_; (void)c;     Value K_53715 = c[0]; Value i_53716 = c[1]; Value T5_53717 = c[2]; 
const Value t109334 = K_53715; needObject(t109334); Value c2_53718 = get(t109334, NM(167), SITE(72337)); Value css12_53719 = get(t109334, NM(268), SITE(72338)); Value L3_53720 = get(t109334, NM(198), SITE(72339)); const Value t109335 = T5_53717; needObject(t109335); Value m3_53721 = get(t109335, NM(270), SITE(72340)); Value X_53722 = get(t109335, NM(122), SITE(72341)); Value y_53723 = get(t109335, NM(8), SITE(72342)); double w_53724 = (95.0 + (60.0 * num(({ const Value t109336 = T5_53717; ({ const Value t109337[] = {Value(1.0)}; invoke(t109336, NM(165), SITE(72343), t109337, uint32_t(1)); }); })))); double h4_53725 = 62.0; double top3_53726 = (num(y_53723) - (h4_53725 * num(m3_53721)));

(void)({ const Value t109338 = c2_53718; invoke(t109338, NM(186), SITE(72344), nullptr, uint32_t(0)); });
(void)({ const Value t109339 = c2_53718; ({ const Value t109340[] = {Value((num(X_53722) - (w_53724 * num(m3_53721)))), Value(top3_53726)}; invoke(t109339, NM(193), SITE(72345), t109340, uint32_t(2)); }); });
(void)({ const Value t109341 = c2_53718; ({ const Value t109342[] = {X_53722, Value((top3_53726 + (5.0 * num(m3_53721)))), add(X_53722, Value((w_53724 * num(m3_53721)))), Value(top3_53726)}; invoke(t109341, NM(248), SITE(72346), t109342, uint32_t(4)); }); });
(void)({ const Value t109343 = c2_53718; ({ const Value t109344[] = {add(X_53722, Value(((w_53724 * 0.6) * num(m3_53721)))), add(y_53723, Value((6.0 * num(m3_53721))))}; invoke(t109343, NM(192), SITE(72347), t109344, uint32_t(2)); }); });
(void)({ const Value t109345 = c2_53718; ({ const Value t109346[] = {Value((num(X_53722) - ((w_53724 * 0.6) * num(m3_53721)))), add(y_53723, Value((6.0 * num(m3_53721))))}; invoke(t109345, NM(192), SITE(72348), t109346, uint32_t(2)); }); });
(void)({ const Value t109347 = c2_53718; invoke(t109347, NM(191), SITE(72349), nullptr, uint32_t(0)); });
(void)({ const Value t109350 = ({ const Value t109348 = T5_53717; ({ const Value t109349[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t109348, NM(275), SITE(72350), t109349, uint32_t(1)); }); }); set(c2_53718, NM(27), t109350, SITE(72351)); t109350; });
(void)({ const Value t109351 = c2_53718; invoke(t109351, NM(188), SITE(72352), nullptr, uint32_t(0)); });
(void)({ const Value t109352 = get(T5_53717, NM(49), SITE(72353)); set(c2_53718, NM(185), t109352, SITE(72354)); t109352; });
(void)({ const double t109353 = 0.8; set(c2_53718, NM(189), Value(t109353), SITE(72355)); t109353; });
(void)({ const Value t109354 = c2_53718; invoke(t109354, NM(190), SITE(72356), nullptr, uint32_t(0)); });
(void)({ const Value t109355 = c2_53718; invoke(t109355, NM(35), SITE(72357), nullptr, uint32_t(0)); });
(void)({ const double t109356 = 0.3; set(c2_53718, NM(30), Value(t109356), SITE(72358)); t109356; });
(void)({ const Value t109357 = c2_53718; invoke(t109357, NM(186), SITE(72359), nullptr, uint32_t(0)); });
{ double e_53732 = (-5.0);
for (; (e_53732 <= 5.0); (e_53732 = (e_53732 + 1.0))) {
{
(void)({ const Value t109359 = c2_53718; ({ const Value t109360[] = {add(X_53722, Value((((e_53732 * w_53724) * 0.17) * num(m3_53721)))), Value((top3_53726 + (3.0 * num(m3_53721))))}; invoke(t109359, NM(193), SITE(72360), t109360, uint32_t(2)); }); });
(void)({ const Value t109361 = c2_53718; ({ const Value t109362[] = {add(X_53722, Value((((e_53732 * w_53724) * 0.11) * num(m3_53721)))), add(y_53723, Value((4.0 * num(m3_53721))))}; invoke(t109361, NM(192), SITE(72361), t109362, uint32_t(2)); }); });
}
} }
(void)({ const Value t109363 = c2_53718; invoke(t109363, NM(190), SITE(72362), nullptr, uint32_t(0)); });
(void)({ const Value t109364 = c2_53718; invoke(t109364, NM(40), SITE(72363), nullptr, uint32_t(0)); });
(void)({ const Value t109368 = ({ const Value t109365[] = {({ const Value t109366 = K_53715; ({ const Value t109367[] = {get(L3_53720, NM(308), SITE(72364)), G.WHITE5_696, Value((0.3 + (0.5 * num(get(L3_53720, NM(298), SITE(72365))))))}; invoke(t109366, NM(269), SITE(72366), t109367, uint32_t(3)); }); }), Value(0.75)}; call(css12_53719, undefined, t109365, uint32_t(2)); }); set(c2_53718, NM(27), t109368, SITE(72367)); t109368; });
if (less(({ const Value t109369 = T5_53717; ({ const Value t109370[] = {Value(2.0)}; invoke(t109369, NM(165), SITE(72368), t109370, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t109371 = c2_53718; ({ const Value t109372[] = {Value((num(X_53722) - 1.0)), Value((top3_53726 + (3.0 * num(m3_53721)))), Value(2.2), Value((h4_53725 * num(m3_53721)))}; invoke(t109371, NM(46), SITE(72369), t109372, uint32_t(4)); }); });
}
(void)f7929((-1.0), c2_53718, X_53722, w_53724, m3_53721, y_53723, h4_53725, top3_53726, i_53716, K_53715, L3_53720, T5_53717, css12_53719);
(void)f7929(1.0, c2_53718, X_53722, w_53724, m3_53721, y_53723, h4_53725, top3_53726, i_53716, K_53715, L3_53720, T5_53717, css12_53719);
{ double e_53733 = (-6.0);
for (; (e_53733 <= 6.0); (e_53733 = (e_53733 + 1.0))) {
{
Value a2_53734 = ({ const Value t109374 = L3_53720; ({ const Value t109375[] = {Value(((e_53733 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t109374, NM(81), SITE(72370), t109375, uint32_t(4)); }); });
if (less(a2_53734, Value(0.01), 1)) {
(void)({ const Value t109377 = ({ const Value t109376[] = {G.WARM7_697, Value((0.8 * num(a2_53734)))}; call(css12_53719, undefined, t109376, uint32_t(2)); }); set(c2_53718, NM(27), t109377, SITE(72371)); t109377; });
(void)({ const Value t109378 = c2_53718; ({ const Value t109379[] = {add(X_53722, Value((((e_53733 * w_53724) * 0.15) * num(m3_53721)))), Value((top3_53726 - 1.5)), Value(1.2), Value(1.2)}; invoke(t109378, NM(46), SITE(72372), t109379, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// tallship 16903
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value K_54388 = c[0]; Value i_54389 = c[1]; Value T5_54390 = c[2]; 
Value R5_54391 = ({ const Value t111548[] = {K_54388}; call(G.river2_727, undefined, t111548, uint32_t(1)); }); Value y_54392 = (truthy(R5_54391) ? ({ const Value t111549 = K_54388; ({ const Value t111550[] = {get(R5_54391, NM(454), SITE(73938)), get(i_54389, NM(146), SITE(73939))}; invoke(t111549, NM(329), SITE(73940), t111550, uint32_t(2)); }); }) : get(T5_54390, NM(8), SITE(73941))); Value P16_54393 = ({ Value t111554 = ({ Obj* t111551 = object(2); copyInto(t111551, T5_54390); t111551->put(NM(8), y_54392); Value{t111551}; }); f140(K_54388, t111554, made(SHAPE(231), {Value((less(({ const Value t111552 = T5_54390; ({ const Value t111553[] = {Value(1.0)}; invoke(t111552, NM(165), SITE(73942), t111553, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_54394 = (3.0 + (less(({ const Value t111555 = T5_54390; ({ const Value t111556[] = {Value(2.0)}; invoke(t111555, NM(165), SITE(73943), t111556, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__54395 = 46.0; Value q2_54396 = (less(({ const Value t111557 = T5_54390; ({ const Value t111558[] = {Value(3.0)}; invoke(t111557, NM(165), SITE(73944), t111558, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t111559 = P16_54393; ({ const Value t111560[] = {listed({listed({Value((-L__54395)), Value(5.6)}), listed({Value(((-L__54395) + 4.0)), Value(0.0)}), listed({Value((L__54395 - 7.0)), Value(0.0)}), listed({Value((L__54395 + 1.0)), Value(6.0)}), listed({Value((L__54395 + 1.0)), Value(7.0)}), listed({Value((-L__54395)), Value(6.6)})}), q2_54396}; invoke(t111559, NM(280), SITE(73945), t111560, uint32_t(2)); }); });
(void)({ const Value t111561 = P16_54393; ({ const Value t111562[] = {listed({listed({Value(((-L__54395) + 3.4)), Value(1.4)}), listed({Value(((-L__54395) + 4.0)), Value(0.0)}), listed({Value((L__54395 - 7.0)), Value(0.0)}), listed({Value((L__54395 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t111561, NM(280), SITE(73946), t111562, uint32_t(3)); }); });
(void)({ const Value t111563 = P16_54393; ({ const Value t111564[] = {listed({listed({listed({Value(L__54395), Value(6.6)}), listed({Value((L__54395 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_54390, NM(270), SITE(73947))))))}; invoke(t111563, NM(281), SITE(73948), t111564, uint32_t(3)); }); });
Value l_54397 = Value(array()); Value y__54398 = Value(array());
{ double e_54399 = 0.0;
for (; (e_54399 < n3_54394); (e_54399 = (e_54399 + 1.0))) {
{
double a2_54400 = ((L__54395 - 22.0) - ({ double t111567 = (e_54399 * ((L__54395 * 2.0) - 32.0)); (t111567 / ({ const double t111566 = (n3_54394 - 1.0); truthy(t111566) ? t111566 : 1.0; })); })); double h4_54401 = (44.0 - (5.0 * double((e_54399 == (n3_54394 - 1.0)))));
(void)({ const Value t111568 = l_54397; ({ const Value t111569[] = {listed({listed({Value(a2_54400), Value(6.0)}), listed({Value(a2_54400), Value(h4_54401)})})}; invoke(t111568, NM(2), SITE(73949), t111569, uint32_t(1)); }); });
if (((e_54399 < (n3_54394 - 1.0)) || (n3_54394 == 3.0))) {
for (Walk t111570(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t111570.next();) { Value b_54402 = t111570.now();
(void)({ const Value t111571 = y__54398; ({ const Value t111572[] = {listed({listed({Value(((a2_54400 - 10.0) + (num(b_54402) * 0.17))), b_54402}), listed({Value(((a2_54400 + 10.0) - (num(b_54402) * 0.17))), b_54402})})}; invoke(t111571, NM(2), SITE(73950), t111572, uint32_t(1)); }); });
}
}
(void)({ const Value t111573 = P16_54393; ({ const Value t111574[] = {listed({listed({listed({Value(a2_54400), Value(h4_54401)}), listed({Value((a2_54400 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_54400), Value(h4_54401)}), listed({Value((a2_54400 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_54400), Value((h4_54401 - 14.0))}), listed({Value((a2_54400 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_54400), Value((h4_54401 - 14.0))}), listed({Value((a2_54400 - 8.0)), Value(7.0)})})}), get(P16_54393, NM(274), SITE(73951)), Value(0.55)}; invoke(t111573, NM(281), SITE(73952), t111574, uint32_t(3)); }); });
}
} }
(void)({ const Value t111575 = P16_54393; ({ const Value t111576[] = {l_54397, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_54390, NM(270), SITE(73953))))))}; invoke(t111575, NM(281), SITE(73954), t111576, uint32_t(3)); }); });
(void)({ const Value t111577 = P16_54393; ({ const Value t111578[] = {y__54398, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_54390, NM(270), SITE(73955))))))}; invoke(t111577, NM(281), SITE(73956), t111578, uint32_t(3)); }); });
(void)({ const Value t111579 = P16_54393; ({ const Value t111580[] = {Value(((-L__54395) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111579, NM(84), SITE(73957), t111580, uint32_t(5)); }); });
(void)({ const Value t111581 = P16_54393; ({ const Value t111582[] = {Value(((-L__54395) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_54389, NM(144), SITE(73958)), made(SHAPE(455), {Value(1.0)})}; invoke(t111581, NM(289), SITE(73959), t111582, uint32_t(10)); }); });
{ double e_54403 = 0.0;
for (; (e_54403 <= 22.0); (e_54403 = (e_54403 + 1.0))) {
{
double u_54404 = (e_54403 / 22.0);
(void)({ const Value t111584 = P16_54393; ({ const Value t111585[] = {({ const Value t111586[] = {Value((-L__54395)), Value((L__54395 + 15.0)), Value(u_54404)}; call(G.mix3_257, undefined, t111586, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_54404 - 0.5)))) + (3.0 * std::sin((e_54403 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t111587 = T5_54390; ({ const Value t111588[] = {Value(4.0)}; invoke(t111587, NM(165), SITE(73960), t111588, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t111584, NM(292), SITE(73961), t111585, uint32_t(5)); }); });
}
} }
(void)({ const Value t111589[] = {K_54388, P16_54393, Value((-L__54395)), Value(L__54395), Value(2.0)}; call(G.mirror_490, undefined, t111589, uint32_t(5)); });
return undefined;
}
// abbey 17022
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value K_54452 = c[0]; Value i_54453 = c[1]; Value T5_54454 = c[2]; 
Value P16_54455 = f140(K_54452, T5_54454, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t111740 = T5_54454; ({ const Value t111741[] = {Value(1.0)}; invoke(t111740, NM(165), SITE(74068), t111741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54456 = element(listed({(less(({ const Value t111742 = T5_54454; ({ const Value t111743[] = {Value(2.0)}; invoke(t111742, NM(165), SITE(74069), t111743, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_54457 = (less(({ const Value t111744 = T5_54454; ({ const Value t111745[] = {Value(3.0)}; invoke(t111744, NM(165), SITE(74070), t111745, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_733 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t111746 = P16_54455; ({ const Value t111747[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall5_54456, G.TILE_483, Value(3.0)}; invoke(t111746, NM(105), SITE(74071), t111747, uint32_t(8)); }); });
(void)({ const Value t111748 = P16_54455; ({ const Value t111749[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_54453, NM(144), SITE(74072))}; invoke(t111748, NM(289), SITE(74073), t111749, uint32_t(9)); }); });
(void)({ const Value t111750 = P16_54455; ({ const Value t111751[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall5_54456, G.TILE_483, Value(3.0)}; invoke(t111750, NM(105), SITE(74074), t111751, uint32_t(8)); }); });
(void)({ const Value t111752 = P16_54455; ({ const Value t111753[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_54453, NM(144), SITE(74075)), Value(1.0))}; invoke(t111752, NM(289), SITE(74076), t111753, uint32_t(9)); }); });
(void)({ const Value t111754 = P16_54455; ({ const Value t111755[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall5_54456, G.TILE_483, Value(0.0)}; invoke(t111754, NM(105), SITE(74077), t111755, uint32_t(8)); }); });
for (Walk t111756(listed({Value((-13.0)), Value(14.0)})); t111756.next();) { Value a2_54458 = t111756.now();
{
(void)({ const Value t111757 = P16_54455; ({ const Value t111758[] = {a2_54458, Value(0.0), Value(9.0), Value(38.0), wall5_54456}; invoke(t111757, NM(84), SITE(74078), t111758, uint32_t(5)); }); });
(void)({ const Value t111759 = P16_54455; ({ const Value t111760[] = {listed({listed({listed({Value((num(a2_54458) - 0.4)), Value(21.0)}), listed({add(a2_54458, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_54458) - 0.4)), Value(31.0)}), listed({add(a2_54458, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54454, NM(270), SITE(74079))))))}; invoke(t111759, NM(281), SITE(74080), t111760, uint32_t(3)); }); });
(void)({ const Value t111761 = P16_54455; ({ const Value t111762[] = {listed({listed({Value((num(a2_54458) - 0.6)), Value(38.0)}), listed({Value((num(a2_54458) - 0.8)), Value(41.0)}), listed({add(a2_54458, Value(1.4)), Value(46.0)}), listed({add(a2_54458, Value(3.0)), Value(47.6)}), listed({add(a2_54458, Value(3.0)), Value(50.0)}), listed({add(a2_54458, Value(4.5)), Value(56.0)}), listed({add(a2_54458, Value(6.0)), Value(50.0)}), listed({add(a2_54458, Value(6.0)), Value(47.6)}), listed({add(a2_54458, Value(7.6)), Value(46.0)}), listed({add(a2_54458, Value(9.8)), Value(41.0)}), listed({add(a2_54458, Value(9.6)), Value(38.0)})}), cap4_54457}; invoke(t111761, NM(280), SITE(74081), t111762, uint32_t(2)); }); });
(void)({ const Value t111763 = P16_54455; ({ const Value t111764[] = {add(a2_54458, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_54453, NM(144), SITE(74082)), a2_54458), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111763, NM(289), SITE(74083), t111764, uint32_t(10)); }); });
(void)({ const Value t111765 = P16_54455; ({ const Value t111766[] = {add(a2_54458, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t111765, NM(267), SITE(74084), t111766, uint32_t(5)); }); });
}
}
(void)({ const Value t111767 = P16_54455; ({ const Value t111768[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall5_54456}; invoke(t111767, NM(280), SITE(74085), t111768, uint32_t(2)); }); });
(void)({ const Value t111769 = P16_54455; ({ const Value t111770[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t111769, NM(84), SITE(74086), t111770, uint32_t(5)); }); });
(void)({ const Value t111771 = P16_54455; ({ const Value t111772[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_54453, NM(144), SITE(74087)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t111771, NM(289), SITE(74088), t111772, uint32_t(10)); }); });
(void)({ const Value t111773 = P16_54455; ({ const Value t111774[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t111773, NM(287), SITE(74089), t111774, uint32_t(3)); }); });
(void)({ const Value t111775 = P16_54455; ({ const Value t111776[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111775, NM(287), SITE(74090), t111776, uint32_t(3)); }); });
(void)({ const Value t111777 = P16_54455; ({ const Value t111778[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t111777, NM(287), SITE(74091), t111778, uint32_t(3)); }); });
return undefined;
}
// conveyor 17215
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value K_54557 = c[0]; Value i_54558 = c[1]; Value T5_54559 = c[2]; 
Value P16_54560 = f140(K_54557, T5_54559, made(SHAPE(231), {Value((less(({ const Value t112109 = T5_54559; ({ const Value t112110[] = {Value(1.0)}; invoke(t112109, NM(165), SITE(74273), t112110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54561 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_54563 = 26.0; double a0_54564 = (-250.0); double a1_54565 = 250.0; Value up6_54566 = Value(array()); Value lo_54567 = Value(array());
{ double e_54569 = 0.0;
for (; (e_54569 <= n3_54563); (e_54569 = (e_54569 + 1.0))) {
{
Value a2_54570 = ({ const Value t112112[] = {Value(a0_54564), Value(a1_54565), Value((e_54569 / n3_54563))}; call(G.mix3_257, undefined, t112112, uint32_t(3)); });
(void)({ const Value t112113 = up6_54566; ({ const Value t112114[] = {listed({a2_54570, Value((f8027(a2_54570) + 11.0))})}; invoke(t112113, NM(2), SITE(74274), t112114, uint32_t(1)); }); });
(void)({ const Value t112115 = lo_54567; ({ const Value t112116[] = {listed({a2_54570, Value((f8027(a2_54570) - 3.0))})}; invoke(t112115, NM(2), SITE(74275), t112116, uint32_t(1)); }); });
}
} }
(void)({ const Value t112117 = P16_54560; ({ const Value t112118[] = {up6_54566, lo_54567, Value(40.0), q2_54561, Value(0.9)}; invoke(t112117, NM(291), SITE(74276), t112118, uint32_t(5)); }); });
(void)({ const Value t112119 = P16_54560; ({ const Value t112120[] = {listed({up6_54566, lo_54567, ({ const Value t112121 = up6_54566; ({ const Value t112122[] = {Value(function(w8028, "", 1, {}, 2))}; invoke(t112121, NM(16), SITE(74277), t112122, uint32_t(1)); }); })}), q2_54561, Value(Jmax(1.1, (2.0 * num(get(T5_54559, NM(270), SITE(74278))))))}; invoke(t112119, NM(281), SITE(74279), t112120, uint32_t(3)); }); });
for (Walk t112123(listed({Value((-140.0)), Value(110.0)})); t112123.next();) { Value a2_54573 = t112123.now();
{
(void)({ const Value t112124 = P16_54560; ({ const Value t112125[] = {listed({listed({Value((num(a2_54573) - 24.0)), Value(0.0)}), listed({Value((num(a2_54573) - 4.0)), Value((f8027(a2_54573) - 3.0))})}), listed({listed({add(a2_54573, Value(24.0)), Value(0.0)}), listed({add(a2_54573, Value(4.0)), Value((f8027(a2_54573) - 3.0))})}), Value(5.0), q2_54561, Value(1.2)}; invoke(t112124, NM(291), SITE(74280), t112125, uint32_t(5)); }); });
(void)({ const Value t112126 = P16_54560; ({ const Value t112127[] = {Value((num(a2_54573) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t112126, NM(84), SITE(74281), t112127, uint32_t(5)); }); });
}
}
(void)({ const Value t112128 = P16_54560; ({ const Value t112129[] = {Value(250.0), Value((f8027(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_54561}; invoke(t112128, NM(282), SITE(74282), t112129, uint32_t(6)); }); });
(void)({ const Value t112130 = P16_54560; ({ const Value t112131[] = {Value((a0_54564 - 20.0)), Value((f8027(Value(a0_54564)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t112130, NM(84), SITE(74283), t112131, uint32_t(5)); }); });
(void)({ const Value t112132 = P16_54560; ({ const Value t112133[] = {Value((a0_54564 - 18.0)), Value((f8027(Value(a0_54564)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_54558, NM(144), SITE(74284)), made(SHAPE(455), {Value(1.0)})}; invoke(t112132, NM(289), SITE(74285), t112133, uint32_t(10)); }); });
(void)({ const Value t112134 = P16_54560; ({ const Value t112135[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t112134, NM(280), SITE(74286), t112135, uint32_t(2)); }); });
{ double e_54574 = 0.0;
for (; (e_54574 < 12.0); (e_54574 = (e_54574 + 1.0))) {
(void)({ const Value t112137 = P16_54560; ({ const Value t112138[] = {({ const Value t112139[] = {Value(a0_54564), Value(a1_54565), Value((e_54574 / 11.0))}; call(G.mix3_257, undefined, t112139, uint32_t(3)); }), Value((f8027(({ const Value t112140[] = {Value(a0_54564), Value(a1_54565), Value((e_54574 / 11.0))}; call(G.mix3_257, undefined, t112140, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t112137, NM(292), SITE(74287), t112138, uint32_t(6)); }); });
} }
(void)({ const Value t112141 = P16_54560; ({ const Value t112142[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112141, NM(292), SITE(74288), t112142, uint32_t(4)); }); });
return undefined;
}
// brickchurch 17407
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value K_54683 = c[0]; Value i_54684 = c[1]; Value T5_54685 = c[2]; 
Value P16_54686 = f140(K_54683, T5_54685, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t112479 = T5_54685; ({ const Value t112480[] = {Value(1.0)}; invoke(t112479, NM(165), SITE(74496), t112480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_54687 = ({ Value t112483 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t112483, double(i32((num(({ const Value t112481 = T5_54685; ({ const Value t112482[] = {Value(2.0)}; invoke(t112481, NM(165), SITE(74497), t112482, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_54688 = (34.0 + (14.0 * num(({ const Value t112484 = T5_54685; ({ const Value t112485[] = {Value(3.0)}; invoke(t112484, NM(165), SITE(74498), t112485, uint32_t(1)); }); }))));
(void)({ const Value t112486 = P16_54686; ({ const Value t112487[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_54687, G.TILE_483, Value(0.0)}; invoke(t112486, NM(105), SITE(74499), t112487, uint32_t(8)); }); });
{ double e_54689 = 0.0;
for (; (e_54689 < 7.0); (e_54689 = (e_54689 + 1.0))) {
(void)({ const Value t112489 = P16_54686; ({ const Value t112490[] = {Value((10.0 + (e_54689 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_54685, NM(270), SITE(74500)), Value(1.0), 1))}; invoke(t112489, NM(84), SITE(74501), t112490, uint32_t(6)); }); });
} }
(void)({ const Value t112491 = P16_54686; ({ const Value t112492[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_54684, NM(144), SITE(74502)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112491, NM(289), SITE(74503), t112492, uint32_t(10)); }); });
(void)({ const Value t112493 = P16_54686; ({ const Value t112494[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_54688), b_54687}; invoke(t112493, NM(84), SITE(74504), t112494, uint32_t(5)); }); });
for (Walk t112495(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t112495.next();) { const Value t112496 = listOf(t112495.now()); Value u_54690 = element(t112496, 0.0); Value n3_54691 = element(t112496, 1.0); Value d_54692 = element(t112496, 2.0); Value w_54693 = element(t112496, 3.0); Value hh_54694 = element(t112496, 4.0);
(void)({ const Value t112497 = P16_54686; ({ const Value t112498[] = {Value((-0.6)), Value((h4_54688 * num(u_54690))), n3_54691, Value(1.0), d_54692, Value(0.0), w_54693, hh_54694, add(get(i_54684, NM(144), SITE(74505)), Value(3.0)), made(SHAPE(1335), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t112497, NM(289), SITE(74506), t112498, uint32_t(10)); }); });
}
if (less(({ const Value t112499 = T5_54685; ({ const Value t112500[] = {Value(4.0)}; invoke(t112499, NM(165), SITE(74507), t112500, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t112501 = P16_54686; ({ const Value t112502[] = {listed({listed({Value((-3.6)), Value(h4_54688)}), listed({Value(3.5), Value((h4_54688 + 34.0))}), listed({Value(10.6), Value(h4_54688)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t112501, NM(280), SITE(74508), t112502, uint32_t(2)); }); });
} else {
{
(void)({ const Value t112503 = P16_54686; ({ const Value t112504[] = {listed({listed({Value((-3.0)), Value(h4_54688)}), listed({Value((-3.0)), Value((h4_54688 + 3.0))}), listed({Value((-0.6)), Value((h4_54688 + 3.0))}), listed({Value((-0.6)), Value((h4_54688 + 6.0))}), listed({Value(1.6), Value((h4_54688 + 6.0))}), listed({Value(1.6), Value((h4_54688 + 9.0))}), listed({Value(5.4), Value((h4_54688 + 9.0))}), listed({Value(5.4), Value((h4_54688 + 6.0))}), listed({Value(7.6), Value((h4_54688 + 6.0))}), listed({Value(7.6), Value((h4_54688 + 3.0))}), listed({Value(10.0), Value((h4_54688 + 3.0))}), listed({Value(10.0), Value(h4_54688)})}), b_54687}; invoke(t112503, NM(280), SITE(74509), t112504, uint32_t(2)); }); });
(void)({ const Value t112505 = P16_54686; ({ const Value t112506[] = {Value(0.4), Value((h4_54688 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1335), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t112505, NM(289), SITE(74510), t112506, uint32_t(10)); }); });
}
}
(void)({ const Value t112507 = P16_54686; ({ const Value t112508[] = {Value(3.5), Value((h4_54688 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t112507, NM(267), SITE(74511), t112508, uint32_t(5)); }); });
(void)({ const Value t112509 = P16_54686; ({ const Value t112510[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54688)}), listed({Value(10.0), Value(h4_54688)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112509, NM(287), SITE(74512), t112510, uint32_t(3)); }); });
(void)({ const Value t112511 = P16_54686; ({ const Value t112512[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(109), Value(3.0)}; invoke(t112511, NM(296), SITE(74513), t112512, uint32_t(5)); }); });
(void)({ const Value t112513 = P16_54686; ({ const Value t112514[] = {Value(56.0), Value(0.0), Value(14.0), TX(109), Value(1.0)}; invoke(t112513, NM(296), SITE(74514), t112514, uint32_t(5)); }); });
return undefined;
}
// silo 18094
Value w8100(const Call& c) { (void)c;     Value P16_55133 = c[0]; Value r_55134 = c[1]; Value s2_55135 = c[2]; 
double n3_55136 = (5.0 + double(i32((num(({ const Value t113734[] = {Value(2.0)}; call(r_55134, undefined, t113734, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_55137 = 0.0;
for (; (e_55137 < n3_55136); (e_55137 = (e_55137 + 1.0))) {
(void)({ const Value t113736 = P16_55133; ({ const Value t113737[] = {Value(((e_55137 - (n3_55136 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t113736, NM(290), SITE(75230), t113737, uint32_t(5)); }); });
} }
(void)({ const Value t113738 = P16_55133; ({ const Value t113739[] = {Value(((-n3_55136) * 4.0)), Value(33.0), Value((n3_55136 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t113738, NM(84), SITE(75231), t113739, uint32_t(5)); }); });
(void)({ const Value t113740 = P16_55133; ({ const Value t113741[] = {Value((n3_55136 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t113740, NM(84), SITE(75232), t113741, uint32_t(5)); }); });
(void)({ const Value t113742 = P16_55133; ({ const Value t113743[] = {Value(((n3_55136 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_55135}; invoke(t113742, NM(289), SITE(75233), t113743, uint32_t(9)); }); });
(void)({ const Value t113744 = P16_55133; ({ const Value t113745[] = {Value(((n3_55136 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113744, NM(292), SITE(75234), t113745, uint32_t(4)); }); });
return undefined;
}
// species 19034
Value w8176(const Call& c) { (void)c;     Value r_55401 = c[0]; 
return (less(r_55401, Value(0.8), 0) ? listed({TX(109), Value(11.0), Value(20.0)}) : listed({TX(115), Value(1.0), Value(3.0)}));
}
// clock2 21078
Value w8283(const Call& c) { (void)c;     Value start3_55966 = c[0]; Value rate_55967 = c[1]; Value seconds_55968 = c[2]; 
return add(start3_55966, Value(((num(seconds_55968) * num(rate_55967)) / 3600.0)));
}
// function 23050
Value w8375(const Call& c) { (void)c;   const Value g_56353 = c.fn->held_()[0];  const Value t116268 = listOf(c[0]); Value c2_56354 = element(t116268, 0.0); Value p_56355 = element(t116268, 1.0); 
return ({ const Value t116269 = g_56353; ({ const Value t116270[] = {p_56355, c2_56354}; invoke(t116269, NM(45), SITE(76698), t116270, uint32_t(2)); }); });
}
// other 23144
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value i_56401 = c[0]; Value t116374 = c[1]; if (t116374.undef()) t116374 = Value(0.0); Value id_56402 = t116374; Value t116375 = c[2]; if (t116375.undef()) t116375 = ({ const Value t116376[] = {i_56401}; call(G.worn_943, undefined, t116376, uint32_t(1)); }); Value not_56403 = t116375; 
Value l_56404 = element(G.PAINTS_931, i_56401); Value own9_56405 = ({ Value t116378; t116378 = ({ const Value t116379 = element(G.KNOWN2_946, id_56402); if (t116379.none()) goto L116377; element(t116379, i_56401); }); L116377: t116378; });
if (!looseEqual(own9_56405, null)) {
return element(l_56404, own9_56405);
}
double n3_56406 = ({ double t116381 = std::fabs((({ double t116380 = (num(id_56402) * 7.0); (t116380 + (num(i_56401) * 3.0)); }) + 1.0)); Jmod(t116381, num(lengthOf(l_56404, SITE(76748)))); });
if (equal(element(l_56404, n3_56406), not_56403)) {
(void)(n3_56406 = ({ double t116382 = (n3_56406 + 1.0); Jmod(t116382, num(lengthOf(l_56404, SITE(76749)))); }));
}
return element(l_56404, n3_56406);
}
// function 26391
Value w8445(const Call& c) { (void)c;     Value q2_56592 = c[0]; 
return ({ const Value t116792 = ({ const Value t116790 = q2_56592; ({ const Value t116791[] = {TX(1)}; invoke(t116790, NM(20), SITE(76981), t116791, uint32_t(1)); }); }); ({ const Value t116793[] = {global(NM(601), SITE(76982))}; invoke(t116792, NM(16), SITE(76983), t116793, uint32_t(1)); }); });
}
// function 26393
Value w8446(const Call& c) { (void)c;     Value a2_56593 = c[0]; Value b2_56594 = c[1]; 
return add(a2_56593, element(b2_56594, 0.0));
}
// function 29422
Value w8558(const Call& c) { (void)c;   const Value s2_56903 = c.fn->held_()[0];  Value o_56916 = c[0]; 
return ({ const Value t117582 = ({ const Value t117580 = ({ const Value t117579 = ({ const Value t117578 = ({ const Value t117577 = get(o_56916, NM(2796), SITE(77619)); !truthy(t117577) ? t117577 : Value(less(get(o_56916, NM(152), SITE(77620)), Value(0.0), 1)); }); !truthy(t117578) ? t117578 : Value(!truthy(get(o_56916, NM(557), SITE(77621)))); }); !truthy(t117579) ? t117579 : Value(((num(get(o_56916, NM(78), SITE(77622))) - num(s2_56903)) < 260.0)); }); !truthy(t117580) ? t117580 : Value(((num(get(o_56916, NM(78), SITE(77623))) - num(s2_56903)) > (-650.0))); }); !truthy(t117582) ? t117582 : Value((({ Value t117581 = get(o_56916, NM(78), SITE(77624)); less(t117581, add(s2_56903, Value(30.0)), 0); }) || less(get(o_56916, NM(54), SITE(77625)), Value(0.1), 1))); });
}
// past 30498
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57460 = c[0]; Value d_57461 = c[1]; Value dz_57462 = c[2]; 
(void)(d_57461 = Value(({ double t119017 = Jmax(0.0, std::fabs(num(d_57461))); (t119017 / G.LANE_264); })));
double D10_57463 = ({ Value t119018 = d_57461; Jmax(num(t119018), (std::fabs(num(dz_57462)) / G.LANE_264)); }); double a2_57464 = ({ double t119022 = ({ Value t119020 = ({ const Value t119019[] = {o_57460, Value(2.0)}; call(G.sway_1160, undefined, t119019, uint32_t(2)); }); (num(t119020) * num(get(self, NM(802), SITE(79151)))); }); (t119022 * num(({ const Value t119021 = self; invoke(t119021, NM(2831), SITE(79152), nullptr, uint32_t(0)); }))); }); double k_57465 = 0.98;
if (truthy(({ const Value t119026 = ({ const Value t119023[] = {o_57460}; call(G.two2_864, undefined, t119023, uint32_t(1)); }); !truthy(t119026) ? t119026 : Value(({ Value t119025 = get(o_57460, NM(194), SITE(79153)); less(t119025, ({ const Value t119024[] = {o_57460}; call(G.walk_870, undefined, t119024, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119027 = self; ({ const Value t119028[] = {o_57460, Value(({ double t119029 = Jmin(num(d_57461), (D10_57463 * 0.97)); (t119029 * G.LANE_264); })), dz_57462, Value(a2_57464)}; invoke(t119027, NM(2832), SITE(79154), t119028, uint32_t(4)); }); });
}
double V5_57466 = Jmin(num(({ const Value t119030 = self; ({ const Value t119031[] = {o_57460}; invoke(t119030, NM(1629), SITE(79155), t119031, uint32_t(1)); }); })), std::sqrt(((D10_57463 * a2_57464) / k_57465))); double A3_57467 = (((V5_57466 * V5_57466) / 2.0) / a2_57464); double B13_57468 = ((((k_57465 * V5_57466) * V5_57466) / a2_57464) - A3_57467); double back5_57469 = (D10_57463 - num(d_57461));
return add(({ Value t119034 = ({ const Value t119032 = self; ({ const Value t119033[] = {o_57460, dz_57462, Value(a2_57464)}; invoke(t119032, NM(1102), SITE(79156), t119033, uint32_t(3)); }); }); add(t119034, Value((less(d_57461, Value(A3_57467), 0) ? std::sqrt(((2.0 * num(d_57461)) / a2_57464)) : ((back5_57469 >= B13_57468) ? ((V5_57466 / a2_57464) + ((num(d_57461) - A3_57467) / V5_57466)) : (((V5_57466 / a2_57464) + (((D10_57463 - A3_57467) - B13_57468) / V5_57466)) + ((((V5_57466 - std::sqrt((((V5_57466 * V5_57466) * Jmax(0.0, back5_57469)) / Jmax(0.000001, B13_57468)))) * 2.0) * B13_57468) / (V5_57466 * V5_57466))))))); }), Value(0.04));
}
// constructor 31576
Value w8760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58055 = c[0]; 
(void)({ const Value t120578 = w_58055; set(self, NM(4), t120578, SITE(80736)); t120578; });
(void)({ const Value t120579 = f732(get(w_58055, NM(79), SITE(80737))); set(self, NM(566), t120579, SITE(80738)); t120579; });
(void)({ const Value t120581 = ({ const Value t120580[] = {w_58055}; construct(G.Way_1099, t120580, uint32_t(1)); }); set(self, NM(120), t120581, SITE(80739)); t120581; });
(void)({ const Value t120582 = Value(array()); set(self, NM(210), t120582, SITE(80740)); t120582; });
(void)({ const Value t120583 = Value(array()); set(self, NM(1073), t120583, SITE(80741)); t120583; });
(void)({ const Value t120584 = null; set(self, NM(161), t120584, SITE(80742)); t120584; });
(void)({ const double t120585 = 0.0; set(self, NM(78), Value(t120585), SITE(80743)); t120585; });
(void)({ const double t120586 = 0.0; set(self, NM(194), Value(t120586), SITE(80744)); t120586; });
(void)({ const double t120587 = 0.0; set(self, NM(585), Value(t120587), SITE(80745)); t120587; });
(void)({ const double t120588 = 0.0; set(self, NM(568), Value(t120588), SITE(80746)); t120588; });
(void)({ const double t120589 = 99.0; set(self, NM(2677), Value(t120589), SITE(80747)); t120589; });
(void)({ const double t120590 = 0.0; set(self, NM(153), Value(t120590), SITE(80748)); t120590; });
(void)({ const Value t120591 = Value(array()); set(self, NM(1376), t120591, SITE(80749)); t120591; });
(void)({ const Value t120592 = Value(array()); set(self, NM(224), t120592, SITE(80750)); t120592; });
(void)({ const double t120593 = 0.0; set(self, NM(702), Value(t120593), SITE(80751)); t120593; });
(void)({ const double t120594 = 4.6; set(self, NM(59), Value(t120594), SITE(80752)); t120594; });
(void)({ const bool t120596 = ({ const bool t120595 = false; set(self, NM(2212), Value(t120595), SITE(80753)); t120595; }); set(self, NM(2765), Value(t120596), SITE(80754)); t120596; });
(void)({ const double t120597 = 0.0; set(self, NM(460), Value(t120597), SITE(80755)); t120597; });
(void)({ const double t120598 = 0.0; set(self, NM(1943), Value(t120598), SITE(80756)); t120598; });
(void)({ const bool t120599 = false; set(self, NM(12), Value(t120599), SITE(80757)); t120599; });
(void)({ const double t120600 = 260.0; set(self, NM(368), Value(t120600), SITE(80758)); t120600; });
(void)({ const double t120601 = 0.0; set(self, NM(277), Value(t120601), SITE(80759)); t120601; });
(void)({ const Value t120602 = Value(array()); set(self, NM(2805), t120602, SITE(80760)); t120602; });
(void)({ const Value t120604 = ({ const Value t120603[] = {self}; construct(G.Honking_1085, t120603, uint32_t(1)); }); set(self, NM(1373), t120604, SITE(80761)); t120604; });
(void)({ const Value t120606 = ({ const Value t120605[] = {self}; construct(G.Fast_1131, t120605, uint32_t(1)); }); set(self, NM(768), t120606, SITE(80762)); t120606; });
(void)({ const Value t120608 = ({ const Value t120607[] = {self}; construct(G.Close_1137, t120607, uint32_t(1)); }); set(self, NM(984), t120608, SITE(80763)); t120608; });
(void)({ const Value t120610 = ({ const Value t120609[] = {self}; construct(G.Known_1142, t120609, uint32_t(1)); }); set(self, NM(1958), t120610, SITE(80764)); t120610; });
(void)({ const Value t120612 = ({ const Value t120611[] = {self}; construct(G.Lights_1138, t120611, uint32_t(1)); }); set(self, NM(73), t120612, SITE(80765)); t120612; });
(void)({ const Value t120613 = G.nearOf_274; set(self, NM(2810), t120613, SITE(80766)); t120613; });
(void)({ const Value t120614 = G.farOf_275; set(self, NM(2811), t120614, SITE(80767)); t120614; });
(void)({ const double t120615 = 0.0; set(self, NM(1502), Value(t120615), SITE(80768)); t120615; });
(void)({ const double t120616 = 0.0; set(self, NM(2830), Value(t120616), SITE(80769)); t120616; });
(void)({ const bool t120617 = false; set(self, NM(1801), Value(t120617), SITE(80770)); t120617; });
(void)({ const Value t120618 = Value(function(w8761, "", 0, {self}, 2)); set(self, NM(569), t120618, SITE(80771)); t120618; });
(void)({ const Value t120620 = ({ const Value t120619[] = {self}; construct(G.Hand_1167, t120619, uint32_t(1)); }); set(self, NM(685), t120620, SITE(80772)); t120620; });
(void)({ const Value t120622 = ({ const Value t120621[] = {self}; construct(G.Solid_1154, t120621, uint32_t(1)); }); set(self, NM(1123), t120622, SITE(80773)); t120622; });
(void)({ const Value t120624 = ({ const Value t120623[] = {self}; construct(G.Round_1175, t120623, uint32_t(1)); }); set(self, NM(15), t120624, SITE(80774)); t120624; });
(void)({ const double t120625 = 0.0; set(self, NM(2845), Value(t120625), SITE(80775)); t120625; });
(void)({ const Value t120626 = Value(array()); set(self, NM(462), t120626, SITE(80776)); t120626; });
(void)({ const Value t120627 = listed({Value((-G.FAR2_1186)), Value((-G.FAR2_1186))}); set(self, NM(1476), t120627, SITE(80777)); t120627; });
return self;
}
// touch 31830
Value w8787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58180 = c[0]; 
return Value((num(add(({ Value t121017 = ({ const Value t121015[] = {o_58180}; call(G.halfOf_1155, undefined, t121015, uint32_t(1)); }); add(t121017, ({ const Value t121016[] = {self}; call(G.halfOf_1155, undefined, t121016, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// warrior 33278
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value t_58719 = c[0]; 
return made(SHAPE(1474), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t122759[] = {t_58719}; call(G.sin2_1211, undefined, t122759, uint32_t(1)); }))))});
}
// function 37545
Value w9065(const Call& c) { (void)c;     Value q2_59218 = c[0]; 
return ({ Arr* t123661 = array(3); t123661->push(element(q2_59218, 0.0)); t123661->push(Value((num(element(q2_59218, 1.0)) * 0.06))); spread(t123661, ({ const Value t123662 = q2_59218; ({ const Value t123663[] = {Value(2.0)}; invoke(t123662, NM(237), SITE(83591), t123663, uint32_t(1)); }); })); Value{t123661}; });
}
// swing 37577
Value w9073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59241 = c[0]; Value b_59242 = c[1]; Value side7_59243 = c[2]; 
double d_59244 = 99.0;
for (Walk t123694(({ const Value t123695 = get(self, NM(4), SITE(83612)); ({ const Value t123696[] = {Value((num(a2_59241) - 40.0)), add(b_59242, Value(40.0)), TX(83)}; invoke(t123695, NM(75), SITE(83613), t123696, uint32_t(3)); }); })); t123694.next();) { Value i_59245 = t123694.now();
(void)(d_59244 = ({ double t123698 = d_59244; Jmin(t123698, ({ double t123697 = (num(get(i_59245, NM(78), SITE(83614))) - num(b_59242)); Jmax(Jmax(0.0, t123697), (num(a2_59241) - num(get(i_59245, NM(76), SITE(83615))))); })); }));
}
return ((d_59244 > 26.0) ? null : ({ const Value t123699[] = {Value(0.24), ({ const Value t123700[] = {({ const Value t123701 = get(self, NM(4), SITE(83616)); ({ const Value t123702[] = {(truthy(d_59244) ? Value((num(add(a2_59241, b_59242)) / 2.0)) : a2_59241)}; invoke(t123701, NM(154), SITE(83617), t123702, uint32_t(1)); }); }), side7_59243}; call(G.railOff_1348, undefined, t123700, uint32_t(2)); }), ({ const Value t123703[] = {Value(d_59244), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t123703, uint32_t(3)); })}; call(G.mix3_257, undefined, t123699, uint32_t(3)); }));
}
// into 37707
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59276 = c[0]; Value t123766 = c[1]; if (t123766.undef()) t123766 = Value(3.0); Value shift_59277 = t123766; 
Value k_59278 = add(add(Value(Jround((num(len2_59276) * 5.0))), TX(249)), shift_59277);
Value n3_59279 = ({ const Value t123767 = G.into__1387; ({ const Value t123768[] = {k_59278}; invoke(t123767, NM(203), SITE(83652), t123768, uint32_t(1)); }); });
if (({ Value t123769 = n3_59279; equal(t123769, ({ 0.0; undefined; })); })) {
{
(void)(n3_59279 = Value(99.0));
double w_59280 = (less(len2_59276, Value(5.4), 0) ? 1.8 : (less(len2_59276, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_59281 = listed({made(SHAPE(1491), {({ const Value t123770[] = {Value(0.0), get(G.STOP_832, NM(710), SITE(83653)), Value(4.6), Value(1.9)}; call(G.box3_1379, undefined, t123770, uint32_t(4)); })})});
{ double s2_59282 = (-4.0);
for (; (s2_59282 < 14.0); (void)(s2_59282 = (s2_59282 + 0.25))) {
{
Value rec_59283 = Value(array()); Value q2_59284 = ({ Value t123772 = made(SHAPE(1492), {Value(s2_59282), add(get(G.STOP_832, NM(710), SITE(83654)), shift_59277), Value(0.0), len2_59276, Value(0.0), Value(w_59280)}); Value t123773 = get(G.STOP_832, NM(710), SITE(83655)); f998(t123772, t123773, Value(0.0), T5_59281, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_59283, undefined); });
if (({ Value t123774 = get(q2_59284, NM(1007), SITE(83656)); !equal(t123774, ({ 0.0; undefined; })); })) {
{
(void)(n3_59279 = Value(({ double t123775 = (num(get(rec_59283, NM(76), SITE(83657))) - 2.3); (t123775 - (num(len2_59276) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t123776 = G.into__1387; ({ const Value t123777[] = {k_59278, n3_59279}; invoke(t123776, NM(206), SITE(83658), t123777, uint32_t(2)); }); });
}
}
return n3_59279;
}
// step 37896
Value w9116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59364 = c[0]; 
Value D10_59365 = get(get(self, NM(259), SITE(83802)), NM(1009), SITE(83803)); Value near13_59366 = (truthy(get(get(self, NM(1018), SITE(83810)), NM(1064), SITE(83811))) ? ({ const Value t123941 = ({ const Value t123940 = get(self, NM(1018), SITE(83804)); invoke(t123940, NM(305), SITE(83805), nullptr, uint32_t(0)); }); ({ const Value t123942[] = {Value(function(w9117, "", 1, {}, 2))}; invoke(t123941, NM(56), SITE(83806), t123942, uint32_t(1)); }); }) : ({ const Value t123944 = ({ const Value t123943 = get(self, NM(1018), SITE(83807)); invoke(t123943, NM(305), SITE(83808), nullptr, uint32_t(0)); }); ({ const Value t123945[] = {Value(function(w9118, "", 1, {D10_59365}, 2))}; invoke(t123944, NM(56), SITE(83809), t123945, uint32_t(1)); }); }));
(void)({ const Value t123948 = ({ const Value t123946[] = {({ Value t123947 = get(self, NM(404), SITE(83812)); add(t123947, Value((truthy(near13_59366) ? (num(dt_59364) / 0.45) : ((-num(dt_59364)) / 0.7)))); })}; call(G.clamp6_1414, undefined, t123946, uint32_t(1)); }); set(self, NM(404), t123948, SITE(83813)); t123948; });
(void)({ const Value t123951 = ({ const Value t123949 = get(self, NM(730), SITE(83814)); ({ const Value t123950[] = {Value(function(w9119, "", 1, {}, 2))}; invoke(t123949, NM(53), SITE(83815), t123950, uint32_t(1)); }); }); set(self, NM(730), t123951, SITE(83816)); t123951; });
if (truthy(({ Value t123953; t123953 = ({ const Value t123954 = get(self, NM(2901), SITE(83817)); if (t123954.none()) goto L123952; get(t123954, NM(1073), SITE(83818)); }); L123952: t123953; }))) {
(void)({ const Value t123955 = null; set(self, NM(2901), t123955, SITE(83819)); t123955; });
}
(void)({ const Value t123958 = ({ const Value t123956 = get(self, NM(1103), SITE(83820)); ({ const Value t123957[] = {Value(function(w9120, "", 1, {}, 2))}; invoke(t123956, NM(16), SITE(83821), t123957, uint32_t(1)); }); }); set(self, NM(1103), t123958, SITE(83822)); t123958; });
(void)({ const Value t123961 = ({ const Value t123959[] = {Value(0.0), Value((num(({ const Value t123960 = get(self, NM(2902), SITE(83823)); truthy(t123960) ? t123960 : Value(0.0); })) - num(dt_59364)))}; call(G.max6_1408, undefined, t123959, uint32_t(2)); }); set(self, NM(2902), t123961, SITE(83824)); t123961; });
return undefined;
}
// lit4 38400
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value K_59437 = c[0]; Value T5_59438 = c[1]; Value n3_59439 = c[2]; Value t124344 = c[3]; if (t124344.undef()) t124344 = G.GLASS4_1420; Value q2_59440 = t124344; 
return ({ const Value t124345 = K_59437; ({ const Value t124346[] = {({ const Value t124347 = T5_59438; ({ const Value t124348[] = {q2_59440}; invoke(t124347, NM(797), SITE(84158), t124348, uint32_t(1)); }); }), G.WARM8_1421, Value((0.85 * num(({ const Value t124349 = get(K_59437, NM(198), SITE(84159)); ({ const Value t124350[] = {Value((0.2 + (0.3 * num(n3_59439)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t124349, NM(81), SITE(84160), t124350, uint32_t(4)); }); }))))}; invoke(t124345, NM(269), SITE(84161), t124346, uint32_t(3)); }); });
}
// neon 38703
Value f9171(Value x_59652, Value l_59653, Value L3_59647, Value B13_59644) { 
if (less(get(L3_59647, NM(230), SITE(84459)), Value(0.05), 1)) {
(void)({ const Value t125016 = B13_59644; ({ const Value t125017[] = {l_59653, Value(Jmax(1.4, (0.1 * num(get(B13_59644, NM(270), SITE(84460)))))), get(L3_59647, NM(230), SITE(84461)), x_59652}; invoke(t125016, NM(281), SITE(84462), t125017, uint32_t(4)); }); });
}
return undefined;
}
// room8 39389
Value f9220(Value x_59860, Value l_59851, Value len2_59845, Value lane3_59844, bool rest5_59849) { 
return ({ const Value t125663 = l_59851; ({ const Value t125664[] = {Value(function(w9221, "", 1, {x_59860, len2_59845, lane3_59844, Value(rest5_59849)}, 2))}; invoke(t125663, NM(336), SITE(84895), t125664, uint32_t(1)); }); });
}
// function 40249
Value w9295(const Call& c) { (void)c;     Value a2_60139 = c[0]; 
return ({ const Value t126812 = a2_60139; ({ const Value t126813[] = {Value(1.0)}; invoke(t126812, NM(585), SITE(85936), t126813, uint32_t(1)); }); });
}
// function 42778
Value w9313(const Call& c) { (void)c;   const Value from3_60167 = c.fn->held_()[0];  Value a2_60186 = c[0]; 
return ({ const Value t126988 = a2_60186; ({ const Value t126989[] = {Value((equal(from3_60167, TX(13)) ? (-1.0) : 1.0))}; invoke(t126988, NM(585), SITE(86061), t126989, uint32_t(1)); }); });
}
// function 42791
Value w9316(const Call& c) { (void)c;   const Value S37_60188 = c.fn->held_()[0];  Value g_60189 = c[0]; 
return ({ const Value t126993 = get(g_60189, NM(2907), SITE(86068)); !truthy(t126993) ? t126993 : Value(({ Value t126992 = get(g_60189, NM(78), SITE(86069)); less(t126992, get(get(S37_60188, NM(1074), SITE(86070)), NM(78), SITE(86071)), 1); })); });
}
// still 46013
Value w9440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t129293 = ({ 0.0; undefined; }); set(self, NM(149), t129293, SITE(87744)); t129293; });
(void)({ const bool t129294 = false; set(self, NM(367), Value(t129294), SITE(87745)); t129294; });
(void)({ const Value t129295 = null; set(self, NM(1128), t129295, SITE(87746)); t129295; });
return undefined;
}
// function 46332
Value w9477(const Call& c) { (void)c;   const Value g_60705 = c.fn->held_()[0];   
return Value(less(get(g_60705, NM(160), SITE(88101)), Value(0.0), 3));
}
// inCar 46340
Value w9478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_60706 = c[0]; 
Value L3_60707 = self; bool near13_60709 = (equal(get(g_60706, NM(553), SITE(88102)), TX(1456)) || equal(get(g_60706, NM(553), SITE(88103)), TX(1281)));
return ({ Obj* t129728 = object(12); t129728->put(NM(271), g_60706); accessor(t129728, NM(7), Value(function(w9480, "x", 0, {g_60706, L3_60707}, 0)), false); accessor(t129728, NM(146), Value(function(w9481, "z", 0, {g_60706}, 0)), false); accessor(t129728, NM(123), Value(function(w9482, "side", 0, {g_60706, Value(near13_60709)}, 0)), false); t129728->put(NM(59), get(g_60706, NM(59), SITE(88104))); accessor(t129728, NM(657), Value(function(w9483, "back", 0, {g_60706}, 0)), false); accessor(t129728, NM(392), Value(function(w9484, "front", 0, {g_60706}, 0)), false); t129728->put(NM(585), Value(function(w9485, "out", 1, {L3_60707, Value(near13_60709)}, 0))); t129728->put(NM(1076), Value(function(w9486, "into", 1, {L3_60707, g_60706}, 0))); t129728->put(NM(1077), Value(function(w9487, "start", 0, {L3_60707}, 0))); t129728->put(NM(1078), Value(function(w9488, "leave", 0, {g_60706, L3_60707}, 0))); t129728->put(NM(1099), Value(function(w9489, "dash", 0, {g_60706, L3_60707}, 0))); Value{t129728}; });
}
// function 46734
Value w9541(const Call& c) { (void)c;   const Value H6_60870 = c.fn->held_()[0]; const Value base10_60873 = c.fn->held_()[1];  Value p_60884 = c[0]; 
return made(SHAPE(1548), {p_60884, ({ const Value t130419 = element(H6_60870, get(p_60884, NM(50), SITE(88786))); truthy(t130419) ? t130419 : listed({base10_60873, Value(0.0)}); })});
}
// net 47882
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61727 = c[0]; Value x12_61728 = c[1]; Value y02_61729 = c[2]; Value y12_61730 = c[3]; Value g_61731 = c[4]; Value sd_61732 = c[5]; 
Value t_61733 = TX(2);
{ double j_61734 = 0.0; Value y_61735 = y02_61729;
for (; less(y_61735, y12_61730, 0); (void)(y_61735 = ({ Value t132181 = y_61735; add(t132181, Value((num(g_61731) * 0.86))); })), (j_61734 = (j_61734 + 1.0))) {
{ double i_61736 = 0.0; Value x_61737 = add(x02_61727, Value(((double(i32(j_61734) & i32(1.0)) * num(g_61731)) / 2.0)));
for (; less(x_61737, x12_61728, 0); (void)(x_61737 = add(x_61737, g_61731)), (i_61736 = (i_61736 + 1.0))) {
{
Value p_61738 = TX(2);
{ double e_61739 = 0.0;
for (; (e_61739 < 6.0); (e_61739 = (e_61739 + 1.0))) {
{
double a2_61740 = ((({ double t132185 = e_61739; (t132185 * G.TAU22_1583); }) / 6.0) + 0.5); double r_61741 = (num(g_61731) * (0.41 + (0.12 * num(({ const Value t132186[] = {sd_61732, Value(i_61736), Value(j_61734), Value(e_61739)}; call(G.hash_260, undefined, t132186, uint32_t(4)); })))));
(void)(p_61738 = ({ Value t132196 = p_61738; add(t132196, ({ Value t132195 = add(({ Value t132192 = (truthy(e_61739) ? TX(1990) : TX(278)); add(t132192, ({ const Value t132190 = ({ Value t132189 = add(x_61737, Value((std::cos(a2_61740) * r_61741))); add(t132189, Value(({ double t132188 = (num(g_61731) * 0.12); (t132188 * (num(({ const Value t132187[] = {sd_61732, Value(i_61736), Value(j_61734)}; call(G.hash_260, undefined, t132187, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t132191[] = {Value(3.0)}; invoke(t132190, NM(201), SITE(90009), t132191, uint32_t(1)); }); })); }), TX(249)); add(t132195, ({ const Value t132193 = add(y_61735, Value((std::sin(a2_61740) * r_61741))); ({ const Value t132194[] = {Value(3.0)}; invoke(t132193, NM(201), SITE(90010), t132194, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_61733 = ({ Value t132197 = t_61733; add(t132197, add(p_61738, TX(3780))); }));
}
} }
} }
return t_61733;
}
// spud 49010
Value w9736(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1857;
}
// function 49394
Value w9866(const Call& c) { (void)c;   const Value h4_62206 = c.fn->held_()[0]; Box* e_62211 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62212 = c[0]; 
return ({ const Value t133106[] = {add(q2_62212, Value((20.0 * num(e_62211->v))))}; call(h4_62206, undefined, t133106, uint32_t(1)); });
}
// umbrella 52384
Value w10083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63591 = c[0]; Value e_63592 = c[1]; Value c2_63593 = c[2]; Value P16_63594 = c[3]; Value t_63595 = c[4]; 
Value g_63596 = ({ const Value t136068[] = {({ Value t136069 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t136069, double(i32((num(get(e_63592, NM(1135), SITE(92547))) * 4.0)) | i32(0.0))); })}; call(P16_63594, undefined, t136068, uint32_t(1)); });
(void)({ const Value t136070 = c2_63593; ({ const Value t136071[] = {Value(({ double t136072 = ((num(t_63595) * num(get(e_63592, NM(689), SITE(92548)))) * 0.7); (t136072 + (0.6 * std::sin((num(t_63595) * 3.0)))); }))}; invoke(t136070, NM(654), SITE(92549), t136071, uint32_t(1)); }); });
(void)({ const Value t136073 = self; ({ const Value t136074[] = {c2_63593, g_63596, Value(0.0)}; invoke(t136073, NM(499), SITE(92550), t136074, uint32_t(3)); }); });
return undefined;
}
// W 53305
Value w10155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(93533)), NM(442), SITE(93534));
}
// litter 54120
Value w10213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64809 = c[0]; Value A3_64810 = c[1]; 
const Value t138822 = K_64809; needObject(t138822); Value c2_64811 = get(t138822, NM(167), SITE(94773)); Value css12_64812 = get(t138822, NM(268), SITE(94774)); Value L3_64813 = get(t138822, NM(198), SITE(94775)); Value here3_64814 = get(t138822, NM(158), SITE(94776)); Value f3_64815 = get(t138822, NM(208), SITE(94777)); Value dz_64816 = get(t138822, NM(319), SITE(94778)); Value PX_64817 = get(t138822, NM(328), SITE(94779)); Value PY_64818 = get(t138822, NM(329), SITE(94780)); Value world_64819 = get(t138822, NM(157), SITE(94781)); Value box10_64820 = get(t138822, NM(84), SITE(94782)); Value time_64821 = get(t138822, NM(161), SITE(94783)); Value W9_64822 = get(self, NM(927), SITE(94784));
if (!truthy(get(W9_64822, NM(2988), SITE(94785)))) {
return undefined;
}
Value l_64823 = f1854(K_64809, W9_64822, get(K_64809, NM(78), SITE(94786))); double down5_64824 = std::cos(num(get(W9_64822, NM(139), SITE(94787))));
double e_64825 = 0.0;
for (Walk t138823(l_64823); t138823.next();) { Value q2_64826 = t138823.now();
{
(e_64825 = (e_64825 + 1.0));
double N8_64827 = Jmax(1.0, Jround(({ double t138824 = (num(get(q2_64826, NM(153), SITE(94788))) * 0.17); (t138824 * num(get(self, NM(1044), SITE(94789)))); })));
{ double k_64828 = 0.0;
for (; ({ double t138826 = k_64828; less(Value(t138826), lengthOf(get(q2_64826, NM(1313), SITE(94790)), SITE(94791)), 0); }); (k_64828 = (k_64828 + 1.0))) {
{
(void)({ const Value t138827 = c2_64811; invoke(t138827, NM(186), SITE(94792), nullptr, uint32_t(0)); });
{ Value i_64829 = Value(k_64828);
for (; less(i_64829, Value(N8_64827), 0); (void)(i_64829 = ({ Value t138828 = i_64829; add(t138828, lengthOf(get(q2_64826, NM(1313), SITE(94793)), SITE(94794))); }))) {
{
Value id_64830 = ({ Value t138830 = i_64829; add(t138830, Value((100.0 * e_64825))); }); double z_64831 = (18.0 + (44.0 * num(({ const Value t138831[] = {Value(51.0), id_64830}; call(G.hash_260, undefined, t138831, uint32_t(2)); })))); double m3_64832 = (num(f3_64815) / num(add(Value(z_64831), dz_64816))); double G17_64833 = (((num(get(box10_64820, NM(4), SITE(94795))) * (z_64831 + 26.0)) / num(f3_64815)) + 8.0); double X02_64834 = (num(({ Value t138834 = get(K_64809, NM(78), SITE(94796)); add(t138834, Value((({ Value t138833 = get(box10_64820, NM(7), SITE(94797)); (num(t138833) - num(({ const Value t138832[] = {get(K_64809, NM(78), SITE(94798)), Value(1.0)}; call(PX_64817, undefined, t138832, uint32_t(2)); }))); }) / m3_64832))); })) - 4.0); Value die2_64835 = ({ const Value t138835[] = {Value(53.0), id_64830}; call(G.hash_260, undefined, t138835, uint32_t(2)); }); const Value t138839 = listOf(({ const Value t138836[] = {({ const Value t138837[] = {Value(52.0), id_64830}; call(G.hash_260, undefined, t138837, uint32_t(2)); }), Value(G17_64833), Value((({ Value t138838 = get(self, NM(1231), SITE(94799)); (num(t138838) * (0.7 + (0.3 * num(die2_64835)))); }) + X02_64834))}; call(G.pass_1764, undefined, t138836, uint32_t(3)); })); Value d_64836 = element(t138839, 0.0); Value j_64837 = element(t138839, 1.0); Value X_64838 = add(Value(X02_64834), d_64836);
if (((z_64831 > 27.4) && (z_64831 < 36.6))) {
continue;
}
Value come_64839 = Value(1.0); double up6_64840 = 0.0;
Value r_64841 = ({ const Value t138840[] = {Value(55.0), id_64830, j_64837}; call(G.hash_260, undefined, t138840, uint32_t(3)); });
if (truthy(get(q2_64826, NM(557), SITE(94800)))) {
{
Value u_64848 = ({ const Value t138841[] = {Value(({ double t138843 = ({ double t138842 = (num(time_64821) * 0.045); (t138842 * (0.7 + (0.6 * num(die2_64835)))); }); (t138843 + (num(die2_64835) * 7.0)); }))}; call(G.frac2_1765, undefined, t138841, uint32_t(1)); });
if (less(u_64848, get(q2_64826, NM(61), SITE(94801)), 1)) {
continue;
}
double v_64849 = (num(u_64848) / num(get(q2_64826, NM(61), SITE(94802))));
(void)(come_64839 = Value(({ Value t138846 = ({ const Value t138844[] = {Value(v_64849), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t138844, uint32_t(3)); }); (num(t138846) * (1.0 - num(({ const Value t138845[] = {Value(v_64849), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t138845, uint32_t(3)); })))); })));
(void)(up6_64840 = ({ double t138848 = ({ Value t138847 = get(q2_64826, NM(460), SITE(94803)); (num(t138847) * (0.35 + (0.65 * num(r_64841)))); }); (t138848 - ((equal(get(q2_64826, NM(57), SITE(94804)), TX(1720)) ? 0.3 : (0.8 * 4.9)) * v_64849)); }));
if ((up6_64840 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_64839 = ({ const Value t138849[] = {({ Value t138852 = ({ const Value t138850 = W9_64822; ({ const Value t138851[] = {Value(((-(num(X_64838) - num(get(K_64809, NM(78), SITE(94805))))) * down5_64824))}; invoke(t138850, NM(2988), SITE(94806), t138851, uint32_t(1)); }); }); add(t138852, Value((0.3 * (num(die2_64835) - 0.5)))); }), get(q2_64826, NM(612), SITE(94807)), get(q2_64826, NM(613), SITE(94808))}; call(G.ease_259, undefined, t138849, uint32_t(3)); }));
if (less(come_64839, Value(0.05), 0)) {
continue;
}
(void)(up6_64840 = (0.05 + ({ double t138855 = ({ double t138854 = ((num(get(q2_64826, NM(460), SITE(94809))) * num(r_64841)) * num(r_64841)); (t138854 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t138853 = (num(time_64821) * num(add(Value(1.1), die2_64835))); add(Value(t138853), i_64829); }))))))); }); (t138855 * (0.4 + (0.6 * num(come_64839)))); })));
}
}
Value x_64842 = ({ const Value t138856[] = {X_64838, Value(z_64831)}; call(PX_64817, undefined, t138856, uint32_t(2)); }); Value y_64843 = ({ const Value t138857[] = {({ Value t138860 = ({ const Value t138858 = world_64819; ({ const Value t138859[] = {X_64838}; invoke(t138858, NM(42), SITE(94810), t138859, uint32_t(1)); }); }); add(t138860, Value(up6_64840)); }), Value(z_64831)}; call(PY_64818, undefined, t138857, uint32_t(2)); }); double a2_64844 = ({ double t138861 = Jmax(0.7, ((num(get(q2_64826, NM(204), SITE(94811))) * 3.2) * m3_64832)); (t138861 * num(come_64839)); });
if (!equal(get(q2_64826, NM(57), SITE(94812)), TX(117))) {
{
if (less(get(q2_64826, NM(204), SITE(94813)), Value(0.012), 0)) {
{
double t_64850 = Jmin(14.0, ((std::fabs((num(get(here3_64814, NM(307), SITE(94814))) - 0.0)) * 0.02) * m3_64832));
(void)({ const Value t138862 = c2_64811; ({ const Value t138863[] = {Value((num(x_64842) - t_64850)), Value((num(y_64843) - (0.5 * a2_64844))), Value((2.0 * t_64850)), Value(a2_64844)}; invoke(t138862, NM(250), SITE(94815), t138863, uint32_t(4)); }); });
}
} else {
(void)({ const Value t138864 = c2_64811; ({ const Value t138865[] = {Value((num(x_64842) - (a2_64844 * 0.5))), Value((num(y_64843) - (a2_64844 * 0.5))), Value(a2_64844), Value(a2_64844)}; invoke(t138864, NM(250), SITE(94816), t138865, uint32_t(4)); }); });
}
continue;
}
}
double o_64845 = ({ double t138867 = (num(time_64821) * (3.0 + (5.0 * num(({ const Value t138866[] = {Value(56.0), id_64830}; call(G.hash_260, undefined, t138866, uint32_t(2)); }))))); (t138867 + (num(i_64829) * 1.7)); }); double C6_64846 = (std::cos(o_64845) * a2_64844); double B13_64847 = (std::sin((o_64845 * 1.3)) * a2_64844);
(void)({ const Value t138868 = c2_64811; ({ const Value t138869[] = {Value((num(x_64842) - C6_64846)), Value((num(y_64843) - B13_64847))}; invoke(t138868, NM(193), SITE(94817), t138869, uint32_t(2)); }); });
(void)({ const Value t138870 = c2_64811; ({ const Value t138871[] = {add(x_64842, Value((B13_64847 * 0.4))), Value((num(y_64843) - (C6_64846 * 0.4)))}; invoke(t138870, NM(192), SITE(94818), t138871, uint32_t(2)); }); });
(void)({ const Value t138872 = c2_64811; ({ const Value t138873[] = {add(x_64842, Value(C6_64846)), add(y_64843, Value(B13_64847))}; invoke(t138872, NM(192), SITE(94819), t138873, uint32_t(2)); }); });
(void)({ const Value t138874 = c2_64811; ({ const Value t138875[] = {Value((num(x_64842) - (B13_64847 * 0.4))), add(y_64843, Value((C6_64846 * 0.4)))}; invoke(t138874, NM(192), SITE(94820), t138875, uint32_t(2)); }); });
(void)({ const Value t138876 = c2_64811; invoke(t138876, NM(191), SITE(94821), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t138881 = ({ const Value t138877[] = {({ const Value t138878 = L3_64813; ({ const Value t138879[] = {({ Value t138880 = get(q2_64826, NM(1313), SITE(94822)); element(t138880, k_64828); })}; invoke(t138878, NM(302), SITE(94823), t138879, uint32_t(1)); }); }), Value((equal(get(q2_64826, NM(57), SITE(94824)), TX(1719)) ? 0.45 : 0.9))}; call(css12_64812, undefined, t138877, uint32_t(2)); }); set(c2_64811, NM(27), t138881, SITE(94825)); t138881; });
(void)({ const Value t138882 = c2_64811; invoke(t138882, NM(188), SITE(94826), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 54725
Value w10273(const Call& c) { (void)c;   const Value s2_65087 = c.fn->held_()[0]; const Value p_65086 = c.fn->held_()[1];  Value n3_65090 = c[0]; Value i_65091 = c[1]; 
double X_65092 = (0.1 + (num(i_65091) * 0.083)); double L3_65093 = (0.11 + (num(n3_65090) * 0.0078));
if ((equal(n3_65090, Value(10.0)) && !truthy(get(s2_65087, NM(2250), SITE(95164))))) {
{
(void)({ const Value t139462 = get(p_65086, NM(7), SITE(95165)); ({ const Value t139463[] = {listed({Value(0.018), Value(0.014)})}; invoke(t139462, NM(712), SITE(95166), t139463, uint32_t(1)); }); });
(void)({ const Value t139464 = p_65086; ({ const Value t139465[] = {listed({listed({Value((X_65092 - 0.025)), Value((0.7 - L3_65093))}), listed({Value((X_65092 - 0.025)), Value(0.72)}), listed({Value((X_65092 + 0.025)), Value(0.72)}), listed({Value((X_65092 + 0.025)), Value((0.7 - L3_65093))}), listed({Value((X_65092 - 0.025)), Value((0.7 - L3_65093))})}), TX(4126), Value(0.007)}; invoke(t139464, NM(210), SITE(95167), t139465, uint32_t(3)); }); });
(void)({ const Value t139466 = get(p_65086, NM(7), SITE(95168)); ({ const Value t139467[] = {Value(array())}; invoke(t139466, NM(712), SITE(95169), t139467, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139468 = p_65086; ({ const Value t139469[] = {Value(X_65092), Value((0.7 - L3_65093)), Value(function(w10274, "", 1, {Value(L3_65093), n3_65090}, 2))}; invoke(t139468, NM(463), SITE(95170), t139469, uint32_t(3)); }); });
}
(void)({ const Value t139470 = p_65086; ({ const Value t139471[] = {Value(toStr(n3_65090)), Value(X_65092), Value(0.33), Value(0.035), (equal(n3_65090, Value(10.0)) ? TX(7206) : TX(4123)), TX(11), Value(600.0)}; invoke(t139470, NM(160), SITE(95171), t139471, uint32_t(7)); }); });
return undefined;
}
// laptop 54995
Value w10311(const Call& c) { (void)c;     Value p_65222 = c[0]; 
(void)({ const Value t139896 = p_65222; ({ const Value t139897[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3998)}; invoke(t139896, NM(165), SITE(95414), t139897, uint32_t(5)); }); });
(void)({ const Value t139898 = p_65222; ({ const Value t139899[] = {Value(0.17), Value(0.018), Value(function(w10312, "", 1, {}, 2)), Value((-0.25))}; invoke(t139898, NM(463), SITE(95415), t139899, uint32_t(4)); }); });
return undefined;
}
// constructor 57183
Value w10451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t140913 = 0.0; set(self, NM(134), Value(t140913), SITE(96010)); t140913; });
(void)({ const double t140914 = 0.0; set(self, NM(78), Value(t140914), SITE(96011)); t140914; });
(void)({ const double t140915 = 0.0; set(self, NM(160), Value(t140915), SITE(96012)); t140915; });
return self;
}
// under4 57336
Value w10462(const Call& c) { (void)c;     Value K_65808 = c[0]; Value P16_65809 = c[1]; Value f3_65810 = c[2]; 
if (truthy(get(K_65808, NM(535), SITE(96082)))) {
(void)({ const Value t141013 = get(get(K_65808, NM(535), SITE(96083)), NM(1022), SITE(96084)); ({ const Value t141014[] = {f3_65810}; invoke(t141013, NM(2), SITE(96085), t141014, uint32_t(1)); }); });
} else {
(void)({ const Value t141015[] = {K_65808, P16_65809}; call(f3_65810, undefined, t141015, uint32_t(2)); });
}
return undefined;
}
// w 63905
Value w10641(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67023 = c.fn->held_()[0];  Value z_67025 = c[0]; 
return Value(({ double t143927 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_67025) / 90.0)), sd_67023))))); (t143927 - (10.0 * num(({ const Value t143926[] = {Value(((num(z_67025) - 90.0) / 160.0))}; call(G.clamp4_256, undefined, t143926, uint32_t(1)); })))); }));
}
// function 64135
Value w10659(const Call& c) { (void)c;     Value __67113 = c[0]; Value e_67114 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_67114) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_67114) * 0.22))), Value(1.7)})});
}
// day2 64580
Value w10721(const Call& c) { (void)c;     Value e_67392 = c[0]; 
return Value(less(get(e_67392, NM(230), SITE(98401)), Value(0.6), 0));
}
// carver 65134
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_67617 = c[0]; Value q2_67618 = c[1]; Value T5_67619 = c[2]; 
Value P16_67620 = f140(K_67617, T5_67619, undefined);
for (Walk t145182(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t145182.next();) { const Value t145183 = listOf(t145182.now()); Value a2_67621 = element(t145183, 0.0); Value h4_67622 = element(t145183, 1.0);
{
(void)({ const Value t145184 = P16_67620; ({ const Value t145185[] = {listed({listed({Value((num(a2_67621) - 0.32)), Value(0.0)}), listed({Value((num(a2_67621) - 0.42)), Value((num(h4_67622) * 0.5))}), listed({Value((num(a2_67621) - 0.26)), Value((num(h4_67622) * 0.8))}), listed({Value((num(a2_67621) - 0.22)), h4_67622}), listed({add(a2_67621, Value(0.22)), h4_67622}), listed({add(a2_67621, Value(0.26)), Value((num(h4_67622) * 0.8))}), listed({add(a2_67621, Value(0.42)), Value((num(h4_67622) * 0.5))}), listed({add(a2_67621, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t145184, NM(280), SITE(98676), t145185, uint32_t(2)); }); });
(void)({ const Value t145186 = P16_67620; ({ const Value t145187[] = {Value((num(a2_67621) - 0.1)), Value((num(h4_67622) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145186, NM(267), SITE(98677), t145187, uint32_t(5)); }); });
(void)({ const Value t145188 = P16_67620; ({ const Value t145189[] = {add(a2_67621, Value(0.12)), Value((num(h4_67622) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145188, NM(267), SITE(98678), t145189, uint32_t(5)); }); });
}
}
(void)({ const Value t145190 = P16_67620; ({ const Value t145191[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t145190, NM(290), SITE(98679), t145191, uint32_t(5)); }); });
(void)({ const Value t145192 = P16_67620; ({ const Value t145193[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t145192, NM(280), SITE(98680), t145193, uint32_t(3)); }); });
if (truthy(({ const Value t145194[] = {K_67617}; call(G.out4_2148, undefined, t145194, uint32_t(1)); }))) {
(void)({ const Value t145195[] = {K_67617, q2_67618, Value(0.9), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(2.0), TX(7556)})}; call(G.one3_2151, undefined, t145195, uint32_t(4)); });
}
return undefined;
}
// summitcross 65196
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_67652 = c[0]; Value q2_67653 = c[1]; Value T5_67654 = c[2]; 
Value P16_67655 = f140(K_67652, T5_67654, undefined);
(void)({ const Value t145254 = P16_67655; ({ const Value t145255[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t145254, NM(280), SITE(98710), t145255, uint32_t(2)); }); });
(void)({ const Value t145256 = P16_67655; ({ const Value t145257[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145256, NM(84), SITE(98711), t145257, uint32_t(5)); }); });
(void)({ const Value t145258 = P16_67655; ({ const Value t145259[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t145258, NM(84), SITE(98712), t145259, uint32_t(5)); }); });
(void)({ const Value t145260 = P16_67655; ({ const Value t145261[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t145260, NM(84), SITE(98713), t145261, uint32_t(5)); }); });
if (truthy(({ const Value t145262[] = {K_67652}; call(G.out4_2148, undefined, t145262, uint32_t(1)); }))) {
{
(void)({ const Value t145263[] = {K_67652, q2_67653, Value((-2.3)), made(SHAPE(1300), {TX(1214), TX(2072), Value(1.0), TX(99)})}; call(G.one3_2151, undefined, t145263, uint32_t(4)); });
(void)({ const Value t145264[] = {K_67652, q2_67653, Value(2.6), made(SHAPE(1670), {Value((-1.0)), TX(1308), TX(99)}), Value(1.0)}; call(G.one3_2151, undefined, t145264, uint32_t(5)); });
}
}
return undefined;
}
// trunk 65867
Value w10858(const Call& c) { (void)c;     Value x_67927 = c[0]; Value y02_67928 = c[1]; Value y12_67929 = c[2]; Value w_67930 = c[3]; 
Value l_67931 = listed({listed({Value((num(x_67927) - num(w_67930))), y02_67928})});
{ double i_67932 = 0.0;
for (; (i_67932 <= 5.0); (i_67932 = (i_67932 + 1.0))) {
{
double a2_67933 = (M_PI * (1.0 - (i_67932 / 5.0)));
(void)({ const Value t145856 = l_67931; ({ const Value t145857[] = {listed({add(x_67927, Value((std::cos(a2_67933) * num(w_67930)))), Value(({ double t145858 = (num(y12_67929) - num(w_67930)); (t145858 + (std::sin(a2_67933) * num(w_67930))); }))})}; invoke(t145856, NM(2), SITE(99089), t145857, uint32_t(1)); }); });
}
} }
(void)({ const Value t145859 = l_67931; ({ const Value t145860[] = {listed({add(x_67927, w_67930), y02_67928})}; invoke(t145859, NM(2), SITE(99090), t145860, uint32_t(1)); }); });
return l_67931;
}
// sage 65968
Value w10869(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145968[] = {Value(6.0), G.sagebush_2200}; call(G.set4_2189, undefined, t145968, uint32_t(2)); });
}
// thick 66982
Value f10938(Value l_68428, Value col_68429, double t_68430, Value c2_68418, Value P16_68414, Value w_68421) { 
(void)({ const Value t147465 = ({ const Value t147464 = TX(109); set(c2_68418, NM(183), t147464, SITE(100058)); t147464; }); set(c2_68418, NM(184), t147465, SITE(100059)); t147465; });
(void)({ const Value t147466 = P16_68414; ({ const Value t147467[] = {listed({l_68428}), get(P16_68414, NM(274), SITE(100060)), Value(((t_68430 * num(w_68421)) + 1.2))}; invoke(t147466, NM(281), SITE(100061), t147467, uint32_t(3)); }); });
(void)({ const Value t147468 = P16_68414; ({ const Value t147469[] = {listed({l_68428}), col_68429, Value((t_68430 * num(w_68421)))}; invoke(t147468, NM(281), SITE(100062), t147469, uint32_t(3)); }); });
return undefined;
}
// function 67050
Value w10950(const Call& c) { (void)c;   const Value K_68468 = c.fn->held_()[0]; const Value X_68477 = c.fn->held_()[1]; const Value q2_68469 = c.fn->held_()[2]; const double dir_68476 = num(c.fn->held_()[3]); const bool on13_68475 = truthy(c.fn->held_()[4]); const double go4_68474 = num(c.fn->held_()[5]); const double span7_68472 = num(c.fn->held_()[6]);   
return ({ const Value t147583 = K_68468; ({ const Value t147584[] = {TX(1117), X_68477, get(q2_68469, NM(146), SITE(100140)), made(SHAPE(481), {Value(dir_68476), (on13_68475 ? Value((((go4_68474 * span7_68472) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_68475 ? 0.0 : (-0.25))), TX(7647), TX(7648), Value((num(get(K_68468, NM(161), SITE(100141))) * 2.0))})}; invoke(t147583, NM(1090), SITE(100142), t147584, uint32_t(4)); }); });
}
// nap 67096
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_68522 = c[0]; Value q2_68523 = c[1]; Value T5_68524 = c[2]; 
Value P16_68525 = ({ const Value t147687[] = {K_68522, q2_68523, T5_68524}; call(G.straight_2221, undefined, t147687, uint32_t(3)); });
(void)({ const Value t147688 = T5_68524; ({ const Value t147689[] = {get(T5_68524, NM(7), SITE(100229)), get(T5_68524, NM(8), SITE(100230)), Value(0.9)}; invoke(t147688, NM(346), SITE(100231), t147689, uint32_t(3)); }); });
(void)({ const Value t147690[] = {K_68522, P16_68525, Value((-0.3)), Value(Jmod(num(get(q2_68523, NM(148), SITE(100232))), 71.0))}; call(G.sleeper_2225, undefined, t147690, uint32_t(4)); });
if (less(({ const Value t147691 = T5_68524; ({ const Value t147692[] = {Value(3.0)}; invoke(t147691, NM(165), SITE(100233), t147692, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t147693[] = {K_68522, P16_68525, Value(2.0), get(q2_68523, NM(148), SITE(100234))}; call(G.lyingDog_2226, undefined, t147693, uint32_t(4)); });
}
if (less(({ const Value t147694 = T5_68524; ({ const Value t147695[] = {Value(4.0)}; invoke(t147694, NM(165), SITE(100235), t147695, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147696 = P16_68525; ({ const Value t147697[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t147698 = T5_68524; ({ const Value t147699[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t147698, NM(188), SITE(100236), t147699, uint32_t(1)); }); })}; invoke(t147696, NM(280), SITE(100237), t147697, uint32_t(2)); }); });
(void)({ const Value t147700 = P16_68525; ({ const Value t147701[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_68524, NM(274), SITE(100238)), Value(0.8)}; invoke(t147700, NM(281), SITE(100239), t147701, uint32_t(3)); }); });
(void)({ const Value t147702 = P16_68525; ({ const Value t147703[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t147704 = T5_68524; ({ const Value t147705[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t147704, NM(188), SITE(100240), t147705, uint32_t(1)); }); })}; invoke(t147702, NM(84), SITE(100241), t147703, uint32_t(5)); }); });
}
}
return undefined;
}
// room 67507
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value i_68717 = c[0]; 
return (equal(({ const Value t148244[] = {TX(35), i_68717}; call(G.kindOf_660, undefined, t148244, uint32_t(2)); }), TX(163)) ? G.SWEPTROOM_2236 : made(SHAPE(1678), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(117)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// jeffrey 67649
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68875 = c[0]; 
double lean5_68876 = ((num(({ const Value t148493[] = {s2_68875, Value(1.0)}; call(G.hash_260, undefined, t148493, uint32_t(2)); })) - 0.5) * 0.03); Value m3_68877 = listed({({ const Value t148494[] = {Value(0.0), Value(0.0), Value(lean5_68876), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2253, undefined, t148494, uint32_t(6)); })});
{ double e_68879 = 0.0;
for (; (e_68879 < 9.0); (e_68879 = (e_68879 + 1.0))) {
{
double u_68880 = (e_68879 / 8.0); double w_68881 = ((0.155 - (0.115 * u_68880)) * (0.75 + (0.5 * num(({ const Value t148496[] = {s2_68875, Value(e_68879), Value(3.0)}; call(G.hash_260, undefined, t148496, uint32_t(3)); }))))); double d_68882 = (truthy(double(i32(e_68879) & i32(1.0))) ? 1.0 : (-1.0)); double y_68883 = (0.36 + (0.6 * u_68880));
(void)({ const Value t148497 = m3_68877; ({ const Value t148498[] = {({ const Value t148499 = listed({listed({Value(((d_68882 * w_68881) * 0.06)), Value((y_68883 + 0.045))}), listed({Value(((d_68882 * w_68881) * 0.6)), Value((y_68883 + 0.05))}), listed({Value(((d_68882 * w_68881) * 1.02)), Value((y_68883 + 0.012))}), listed({Value(((d_68882 * w_68881) * 0.84)), Value((y_68883 - 0.028))}), listed({Value(((d_68882 * w_68881) * 0.3)), Value((y_68883 - 0.034))}), listed({Value((((-d_68882) * w_68881) * 0.5)), Value((y_68883 - 0.02))}), listed({Value((((-d_68882) * w_68881) * 0.62)), Value((y_68883 + 0.014))}), listed({Value((((-d_68882) * w_68881) * 0.3)), Value((y_68883 + 0.04))})}); ({ const Value t148500[] = {Value(function(w11026, "", 1, {Value(lean5_68876), Value(y_68883)}, 2))}; invoke(t148499, NM(16), SITE(100707), t148500, uint32_t(1)); }); })}; invoke(t148497, NM(2), SITE(100708), t148498, uint32_t(1)); }); });
}
} }
(void)({ const Value t148501 = m3_68877; ({ const Value t148502[] = {listed({listed({Value(((-0.03) + lean5_68876)), Value(0.93)}), listed({Value(lean5_68876), Value(1.0)}), listed({Value((0.03 + lean5_68876)), Value(0.93)})})}; invoke(t148501, NM(2), SITE(100709), t148502, uint32_t(1)); }); });
Value g_68878 = ({ const Value t148503[] = {m3_68877}; call(G.group6_2254, undefined, t148503, uint32_t(1)); });
(void)({ const Value t148506 = listed({({ const Value t148504[] = {Value(0.0), Value(0.0), Value((lean5_68876 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2253, undefined, t148504, uint32_t(6)); }), ({ const Value t148505[] = {Value((lean5_68876 * 0.5)), Value(0.51), Value(lean5_68876), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2253, undefined, t148505, uint32_t(6)); })}); set(g_68878, NM(788), t148506, SITE(100710)); t148506; });
return g_68878;
}
// function 69739
Value w11164(const Call& c) { (void)c;   const Value c2_69434 = c.fn->held_()[0]; const Value P16_69433 = c.fn->held_()[1];  Value p_69438 = c[0]; Value e_69439 = c[1]; 
return ({ const Value t149559 = c2_69434; const Value t149560 = element(t149559, (truthy(e_69439) ? TX(134) : TX(135))); ({ const Value t149561[] = {({ const Value t149562 = P16_69433; ({ const Value t149563[] = {element(p_69438, 0.0)}; invoke(t149562, NM(122), SITE(101307), t149563, uint32_t(1)); }); }), ({ const Value t149564 = P16_69433; ({ const Value t149565[] = {element(p_69438, 1.0)}; invoke(t149564, NM(276), SITE(101308), t149565, uint32_t(1)); }); })}; call(t149560, t149559, t149561, uint32_t(2)); }); });
}
// function 69785
Value w11170(const Call& c) { (void)c;     const Value t149643 = listOf(c[0]); Value a2_69473 = element(t149643, 0.0); Value b_69474 = element(t149643, 1.0); 
return listed({a2_69473, Value((num(b_69474) - 0.8))});
}
// of3 69900
Value f11181(Value a2_69544) { Globals& G = *now_; 
return ({ const Value t149852[] = {Value(Jround((num(add(a2_69544, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_256, undefined, t149852, uint32_t(3)); });
}
// framing 70031
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_69616 = c[0]; Value i_69617 = c[1]; Value T5_69618 = c[2]; 
Value P16_69619 = ({ const Value t150056[] = {K_69616, T5_69618}; call(G.kit3_2336, undefined, t150056, uint32_t(2)); }); Value w_69620 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_69621 = 0.0;
for (; (h4_69621 < 2.0); (h4_69621 = (h4_69621 + 1.0))) {
{
double a2_69622 = ((-22.0) + (h4_69621 * 24.0)); Value l_69623 = Value(array()); bool done2_69624 = ({ double t150058 = h4_69621; (t150058 == Jmod(num(get(i_69617, NM(144), SITE(101614))), 2.0)); });
if (done2_69624) {
{
(void)({ const Value t150059 = P16_69619; ({ const Value t150060[] = {Value(a2_69622), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t150059, NM(84), SITE(101615), t150060, uint32_t(5)); }); });
(void)({ const Value t150061 = P16_69619; ({ const Value t150062[] = {Value((a2_69622 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t150061, NM(289), SITE(101616), t150062, uint32_t(10)); }); });
(void)({ const Value t150063 = P16_69619; ({ const Value t150064[] = {Value((a2_69622 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t150063, NM(84), SITE(101617), t150064, uint32_t(5)); }); });
(void)({ const Value t150065 = P16_69619; ({ const Value t150066[] = {TX(7940), Value((a2_69622 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t150065, NM(39), SITE(101618), t150066, uint32_t(5)); }); });
}
} else {
{
{ double e_69626 = 0.0;
for (; (e_69626 <= 12.0); (e_69626 = (e_69626 + 1.0))) {
(void)({ const Value t150068 = l_69623; ({ const Value t150069[] = {listed({listed({Value((a2_69622 + (e_69626 * 1.4))), Value(0.0)}), listed({Value((a2_69622 + (e_69626 * 1.4))), Value(5.8)})})}; invoke(t150068, NM(2), SITE(101619), t150069, uint32_t(1)); }); });
} }
(void)({ const Value t150070 = l_69623; ({ const Value t150071[] = {listed({listed({Value(a2_69622), Value(2.9)}), listed({Value((a2_69622 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_69622), Value(5.8)}), listed({Value((a2_69622 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_69622), Value(0.0)}), listed({Value((a2_69622 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_69622 + 15.4)), Value(2.9)}), listed({Value((a2_69622 + 17.0)), Value(0.0)})})}; invoke(t150070, NM(2), SITE(101620), t150071, uint32_t(4)); }); });
(void)({ const Value t150072 = P16_69619; ({ const Value t150073[] = {l_69623, w_69620, Value(Jmax(1.1, (0.14 * num(get(P16_69619, NM(270), SITE(101621))))))}; invoke(t150072, NM(281), SITE(101622), t150073, uint32_t(3)); }); });
}
}
Value t_69625 = Value(array());
{ double e_69627 = 0.0;
for (; (e_69627 <= 6.0); (e_69627 = (e_69627 + 1.0))) {
(void)({ const Value t150075 = t_69625; ({ const Value t150076[] = {listed({listed({Value((a2_69622 + (e_69627 * 1.4))), Value(5.8)}), listed({Value((a2_69622 + 8.5)), Value(9.2)}), listed({Value(((a2_69622 + 17.0) - (e_69627 * 1.4))), Value(5.8)})})}; invoke(t150075, NM(2), SITE(101623), t150076, uint32_t(1)); }); });
} }
(void)({ const Value t150077 = P16_69619; ({ const Value t150078[] = {t_69625, w_69620, Value(Jmax(1.0, (0.12 * num(get(P16_69619, NM(270), SITE(101624))))))}; invoke(t150077, NM(281), SITE(101625), t150078, uint32_t(3)); }); });
}
} }
(void)({ const Value t150079 = P16_69619; ({ const Value t150080[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_69620}; invoke(t150079, NM(84), SITE(101626), t150080, uint32_t(5)); }); });
(void)({ const Value t150081 = P16_69619; ({ const Value t150082[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_69620}; invoke(t150081, NM(84), SITE(101627), t150082, uint32_t(5)); }); });
(void)({ const Value t150083 = P16_69619; ({ const Value t150084[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t150083, NM(84), SITE(101628), t150084, uint32_t(5)); }); });
(void)({ const Value t150085[] = {K_69616, i_69617, Value((num(get(i_69617, NM(146), SITE(101629))) - 1.0)), listed({listed({Value((-10.0)), TX(1631), element(G.PAINT_2346, 2.0)}), listed({Value(20.0), TX(1631), element(G.PAINT_2346, 0.0), Value((-1.0))})})}; call(G.cars2_2343, undefined, t150085, uint32_t(4)); });
(void)({ const Value t150086[] = {K_69616, i_69617, Value((num(get(i_69617, NM(146), SITE(101630))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1358), {TX(968), Value(3.0), TX(7566), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1358), {TX(968), Value(3.0), TX(7566), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1711), {TX(7941), Value(3.0), TX(7942), Value(1.0)})})})}; call(G.people3_2342, undefined, t150086, uint32_t(4)); });
return undefined;
}
// function 70712
Value w11252(const Call& c) { (void)c;     Value a2_70014 = c[0]; 
return listed({listed({a2_70014, Value(0.0)}), listed({a2_70014, Value(7.0)})});
}
// pivot 70750
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_70033 = c[0]; Value i_70034 = c[1]; Value T5_70035 = c[2]; 
Value P16_70036 = ({ const Value t151306[] = {K_70033, T5_70035, made(SHAPE(231), {Value((less(({ const Value t151307 = T5_70035; ({ const Value t151308[] = {Value(1.0)}; invoke(t151307, NM(165), SITE(102350), t151308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151306, uint32_t(3)); }); double n3_70037 = 6.0; double W9_70038 = 26.0; bool wet__70039 = (less(get(get(K_70033, NM(158), SITE(102351)), NM(142), SITE(102352)), Value(4.0), 1) && less(get(({ const Value t151309 = get(K_70033, NM(157), SITE(102353)); ({ const Value t151310[] = {get(i_70034, NM(78), SITE(102354)), Value(12.0)}; invoke(t151309, NM(54), SITE(102355), t151310, uint32_t(2)); }); }), NM(142), SITE(102356)), Value(4.0), 1));
(void)({ const Value t151311 = P16_70036; ({ const Value t151312[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151313 = K_70033; ({ const Value t151314[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t151313, NM(315), SITE(102357), t151314, uint32_t(2)); }); }), Value(false)}; invoke(t151311, NM(280), SITE(102358), t151312, uint32_t(3)); }); });
if (wet__70039) {
{ double e_70042 = 0.0;
for (; (e_70042 < (n3_70037 * 5.0)); (e_70042 = (e_70042 + 1.0))) {
{
double a2_70043 = ((-76.0) + ((e_70042 * W9_70038) / 5.0)); Value g_70044 = ({ const Value t151316 = get(K_70033, NM(167), SITE(102359)); ({ const Value t151317[] = {Value(0.0), ({ const Value t151318 = P16_70036; ({ const Value t151319[] = {Value(3.6)}; invoke(t151318, NM(276), SITE(102360), t151319, uint32_t(1)); }); }), Value(0.0), ({ const Value t151320 = P16_70036; ({ const Value t151321[] = {Value(0.0)}; invoke(t151320, NM(276), SITE(102361), t151321, uint32_t(1)); }); })}; invoke(t151316, NM(300), SITE(102362), t151317, uint32_t(4)); }); }); Value q2_70045 = ({ const Value t151322 = K_70033; ({ const Value t151323[] = {get(get(K_70033, NM(198), SITE(102363)), NM(79), SITE(102364)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_70033, NM(198), SITE(102365)), NM(298), SITE(102366))))))}; invoke(t151322, NM(269), SITE(102367), t151323, uint32_t(3)); }); }); double al_70046 = (0.16 + (0.05 * std::sin(({ double t151324 = (num(get(K_70033, NM(161), SITE(102368))) * 2.0); (t151324 + e_70042); }))));
(void)({ const Value t151325 = g_70044; ({ const Value t151326[] = {Value(0.0), ({ const Value t151327 = K_70033; ({ const Value t151328[] = {q2_70045, Value((al_70046 * 1.6))}; invoke(t151327, NM(268), SITE(102369), t151328, uint32_t(2)); }); })}; invoke(t151325, NM(45), SITE(102370), t151326, uint32_t(2)); }); });
(void)({ const Value t151329 = g_70044; ({ const Value t151330[] = {Value(1.0), ({ const Value t151331 = K_70033; ({ const Value t151332[] = {q2_70045, Value(0.0)}; invoke(t151331, NM(268), SITE(102371), t151332, uint32_t(2)); }); })}; invoke(t151329, NM(45), SITE(102372), t151330, uint32_t(2)); }); });
(void)({ const Value t151333 = P16_70036; ({ const Value t151334[] = {listed({listed({Value(a2_70043), Value(3.5)}), listed({Value((a2_70043 - 3.0)), Value(0.0)}), listed({Value((a2_70043 + 3.0)), Value(0.0)})})}; invoke(t151333, NM(279), SITE(102373), t151334, uint32_t(1)); }); });
(void)({ const Value t151335 = g_70044; set(get(K_70033, NM(167), SITE(102374)), NM(27), t151335, SITE(102375)); t151335; });
(void)({ const Value t151336 = get(K_70033, NM(167), SITE(102376)); invoke(t151336, NM(188), SITE(102377), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_70040 = Value(array()); Value low9_70041 = Value(array());
{ double e_70047 = 0.0;
for (; (e_70047 < n3_70037); (e_70047 = (e_70047 + 1.0))) {
{
double a2_70048 = ((-78.0) + (e_70047 * W9_70038)); Value l_70049 = Value(array());
{ double q2_70050 = 0.0;
for (; (q2_70050 <= 6.0); (q2_70050 = (q2_70050 + 1.0))) {
(void)({ const Value t151339 = l_70049; ({ const Value t151340[] = {listed({Value((a2_70048 + ((q2_70050 * W9_70038) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_70050) / 6.0)))))})}; invoke(t151339, NM(2), SITE(102378), t151340, uint32_t(1)); }); });
} }
(void)({ const Value t151341 = pipe6_70040; ({ const Value t151342[] = {l_70049}; invoke(t151341, NM(2), SITE(102379), t151342, uint32_t(1)); }); });
(void)({ const Value t151343 = low9_70041; ({ Arr* t151344 = array(2); t151344->push(listed({listed({Value(a2_70048), Value(3.6)}), listed({Value((a2_70048 + (W9_70038 * 0.3))), Value(3.0)}), listed({Value((a2_70048 + (W9_70038 * 0.7))), Value(3.0)}), listed({Value((a2_70048 + W9_70038)), Value(3.6)})})); spread(t151344, ({ const Value t151345 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t151346[] = {Value(function(w11257, "", 1, {Value(a2_70048), Value(W9_70038)}, 2))}; invoke(t151345, NM(16), SITE(102380), t151346, uint32_t(1)); }); })); const Value t151344r = invoke(t151343, NM(2), SITE(102381), t151344->a, uint32_t(t151344->n)); keep(t151344); t151344r; }); });
}
} }
(void)({ const Value t151347 = P16_70036; ({ const Value t151348[] = {low9_70041, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t151347, NM(281), SITE(102382), t151348, uint32_t(3)); }); });
(void)({ const Value t151349 = P16_70036; ({ const Value t151350[] = {pipe6_70040, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P16_70036, NM(270), SITE(102383))))))}; invoke(t151349, NM(281), SITE(102384), t151350, uint32_t(3)); }); });
{ double e_70052 = 0.0;
for (; (e_70052 <= n3_70037); (e_70052 = (e_70052 + 1.0))) {
{
double a2_70053 = ((-78.0) + (e_70052 * W9_70038));
(void)({ const Value t151352 = P16_70036; ({ const Value t151353[] = {listed({listed({listed({Value((a2_70053 - 1.9)), Value(0.7)}), listed({Value(a2_70053), Value(3.7)}), listed({Value((a2_70053 + 1.9)), Value(0.7)}), listed({Value((a2_70053 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t151352, NM(281), SITE(102385), t151353, uint32_t(3)); }); });
for (Walk t151354(listed({Value((-1.9)), Value(1.9)})); t151354.next();) { Value d_70054 = t151354.now();
(void)({ const Value t151355 = P16_70036; ({ const Value t151356[] = {add(Value(a2_70053), d_70054), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t151355, NM(267), SITE(102386), t151356, uint32_t(4)); }); });
}
(void)({ const Value t151357 = P16_70036; ({ const Value t151358[] = {Value(a2_70053), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_70052 == n3_70037) ? 0.9 : 0.0))}; invoke(t151357, NM(292), SITE(102387), t151358, uint32_t(5)); }); });
}
} }
return undefined;
}
// bouldering 71142
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value K_70322 = c[0]; Value q2_70323 = c[1]; Value T5_70324 = c[2]; 
Value P16_70325 = f140(K_70322, T5_70324, undefined);
(void)({ const Value t152018[] = {P16_70325, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_70323, NM(148), SITE(102856))}; call(G.rockOf_2373, undefined, t152018, uint32_t(6)); });
(void)({ const Value t152019 = P16_70325; ({ const Value t152020[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t152019, NM(84), SITE(102857), t152020, uint32_t(5)); }); });
double u_70326 = (0.5 - (0.5 * std::cos(num(({ double t152021 = (num(get(K_70322, NM(161), SITE(102858))) * 0.25); add(Value(t152021), get(q2_70323, NM(148), SITE(102859))); }))))); double b_70327 = (0.4 + (2.0 * u_70326));
(void)({ const Value t152022[] = {K_70322, get(q2_70323, NM(146), SITE(102860)), ({ const Value t152023 = P16_70325; ({ const Value t152024[] = {Value(((-2.9) + (0.1 * std::fabs((b_70327 - 1.2)))))}; invoke(t152023, NM(122), SITE(102861), t152024, uint32_t(1)); }); }), ({ const Value t152025 = P16_70325; ({ const Value t152026[] = {Value((b_70327 - 0.2))}; invoke(t152025, NM(276), SITE(102862), t152026, uint32_t(1)); }); }), Value(((num(get(q2_70323, NM(148), SITE(102863))) * 3.0) + 7.0)), made(SHAPE(1721), {Value(1.0), TX(7961), TX(7962), made(SHAPE(1452), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_70322, NM(161), SITE(102864))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2363, undefined, t152022, uint32_t(6)); });
(void)({ const Value t152027[] = {K_70322, q2_70323, Value((-4.6)), made(SHAPE(4), {TX(1308), Value(1.0)})}; call(G.one4_2362, undefined, t152027, uint32_t(4)); });
(void)({ const Value t152028[] = {K_70322, q2_70323, Value(3.8), made(SHAPE(4), {TX(1214), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t152028, uint32_t(5)); });
return undefined;
}
// gardeners 71450
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_70505 = c[0]; Value q2_70506 = c[1]; Value T5_70507 = c[2]; 
Value P16_70508 = f140(K_70505, T5_70507, undefined);
(void)({ const Value t152422[] = {K_70505, q2_70506, Value((-5.0)), TX(1631), Value(5.4), TX(6686)}; call(G.lying2_2367, undefined, t152422, uint32_t(6)); });
for (Walk t152423(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t152423.next();) { const Value t152424 = listOf(t152423.now()); Value a2_70509 = element(t152424, 0.0); Value h4_70510 = element(t152424, 1.0);
{ double e_70511 = 0.0;
for (; (e_70511 < 5.0); (e_70511 = (e_70511 + 1.0))) {
(void)({ const Value t152426 = P16_70508; ({ const Value t152427[] = {listed({listed({listed({a2_70509, Value(0.0)}), listed({add(a2_70509, Value(((e_70511 - 2.0) * 0.34))), Value((num(h4_70510) * (1.0 - (std::fabs((e_70511 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t152426, NM(281), SITE(103113), t152427, uint32_t(3)); }); });
} }
}
(void)({ const Value t152428[] = {K_70505, q2_70506, Value(1.2), made(SHAPE(1743), {TX(968), TX(969), Value(1.0), Value(2.0), TX(6769)})}; call(G.one4_2362, undefined, t152428, uint32_t(4)); });
(void)({ const Value t152429[] = {K_70505, q2_70506, Value(6.6), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(2.0), TX(6769)}), Value(1.0)}; call(G.one4_2362, undefined, t152429, uint32_t(5)); });
return undefined;
}
// function 72425
Value w11451(const Call& c) { Globals& G = *now_; (void)c;   const double s2_71130 = num(c.fn->held_()[0]);  Value u_71134 = c[0]; 
return listed({Value((s2_71130 * ({ Value t154073 = f11448((num(u_71134) * 56.0)); (num(t154073) - num(({ const Value t154072[] = {Value(11.0), Value(7.0), u_71134}; call(G.mix3_257, undefined, t154072, uint32_t(3)); }))); }))), Value(({ double t154074 = (num(u_71134) * 56.0); (t154074 - (truthy(u_71134) ? 0.0 : 8.0)); }))});
}
// h4 73595
Value f11530(double n4_71584, Value s2_71578) { Globals& G = *now_; 
return ({ const Value t155010[] = {s2_71578, Value(n4_71584)}; call(G.hash_260, undefined, t155010, uint32_t(2)); });
}
// umbrella 73697
Value w11545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155112[] = {Value(7.0), G.umbrella4_2419}; call(G.set6_2411, undefined, t155112, uint32_t(2)); });
}
// papyrus 73697
Value w11565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155133[] = {({ const Value t155134[] = {Value(5.0), G.reed_2430}; call(G.set6_2411, undefined, t155134, uint32_t(2)); })}; call(G.bare2_2435, undefined, t155133, uint32_t(1)); });
}
// vulturetree 74092
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_71888 = c[0]; Value q2_71889 = c[1]; Value T5_71890 = c[2]; 
Value P16_71891 = ({ const Value t155414[] = {K_71888, q2_71889, T5_71890}; call(G.straight2_2455, undefined, t155414, uint32_t(3)); }); Value wood4_71892 = ({ const Value t155415 = T5_71890; ({ const Value t155416[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t155415, NM(188), SITE(104792), t155416, uint32_t(1)); }); }); double h4_71893 = 5.4;
(void)({ const Value t155417 = P16_71891; ({ const Value t155418[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_71893)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_71892, Value(Jmax(1.8, (0.16 * num(get(P16_71891, NM(270), SITE(104793))))))}; invoke(t155417, NM(281), SITE(104794), t155418, uint32_t(3)); }); });
(void)({ const Value t155419 = listed({listed({Value((-0.6)), Value(h4_71893)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t155420[] = {Value(function(w11617, "", 2, {T5_71890, K_71888, q2_71889, P16_71891}, 2))}; invoke(t155419, NM(21), SITE(104795), t155420, uint32_t(1)); }); });
if ((std::fabs(({ Value t155421 = get(q2_71889, NM(78), SITE(104796)); (num(t155421) - num(get(K_71888, NM(78), SITE(104797)))); })) < 90.0)) {
{
double u_71897 = Jmod(num(({ double t155424 = (num(get(K_71888, NM(161), SITE(104798))) * 0.06); add(Value(t155424), ({ const Value t155422 = T5_71890; ({ const Value t155423[] = {Value(2.0)}; invoke(t155422, NM(165), SITE(104799), t155423, uint32_t(1)); }); })); })), 1.0); double a2_71898 = (u_71897 * G.TAU38_2442);
(void)({ const Value t155425 = get(K_71888, NM(167), SITE(104800)); invoke(t155425, NM(186), SITE(104801), nullptr, uint32_t(0)); });
(void)({ const Value t155426 = K_71888; ({ const Value t155427[] = {get(K_71888, NM(167), SITE(104802)), ({ const Value t155428 = P16_71891; ({ const Value t155429[] = {Value((9.0 * std::cos(a2_71898)))}; invoke(t155428, NM(122), SITE(104803), t155429, uint32_t(1)); }); }), ({ const Value t155430 = P16_71891; ({ const Value t155431[] = {Value((11.0 + (1.5 * std::sin(a2_71898))))}; invoke(t155430, NM(276), SITE(104804), t155431, uint32_t(1)); }); }), Value((1.1 * num(get(P16_71891, NM(270), SITE(104805))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_71898))), Value(2.0)}; invoke(t155426, NM(1523), SITE(104806), t155427, uint32_t(8)); }); });
(void)({ Value t155435 = get(K_71888, NM(167), SITE(104808)); ({ const Value t155434 = ({ const Value t155432 = K_71888; ({ const Value t155433[] = {G.BLACK9_2445, Value(0.85)}; invoke(t155432, NM(268), SITE(104807), t155433, uint32_t(2)); }); }); set(t155435, NM(185), t155434, SITE(104809)); t155434; }); });
(void)({ Value t155437 = get(K_71888, NM(167), SITE(104811)); ({ const double t155436 = Jmax(1.6, (0.16 * num(get(P16_71891, NM(270), SITE(104810))))); set(t155437, NM(189), Value(t155436), SITE(104812)); t155436; }); });
(void)({ const Value t155438 = get(K_71888, NM(167), SITE(104813)); invoke(t155438, NM(190), SITE(104814), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74544
Value w11688(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72251 = c.fn->held_()[0]; const Value q2_72252 = c.fn->held_()[1]; const Value T5_72253 = c.fn->held_()[2];   
{ double j_72258 = 0.0;
for (; (j_72258 < 2.0); (j_72258 = (j_72258 + 1.0))) {
(void)({ const Value t156503 = K_72251; ({ const Value t156504[] = {Value(({ double t156505 = (num(get(q2_72252, NM(78), SITE(105471))) - 1.5); (t156505 + (j_72258 * 3.0)); })), get(q2_72252, NM(146), SITE(105472)), ({ Obj* t156506 = object(3); copyInto(t156506, ({ const Value t156507 = K_72251; ({ const Value t156508[] = {({ Value t156509 = get(q2_72252, NM(148), SITE(105473)); add(t156509, Value(j_72258)); })}; invoke(t156507, NM(384), SITE(105474), t156508, uint32_t(1)); }); })); t156506->put(NM(151), TX(1214)); t156506->put(NM(152), Value((truthy(j_72258) ? (-1.0) : 1.0))); Value{t156506}; })}; invoke(t156503, NM(164), SITE(105475), t156504, uint32_t(3)); }); });
} }
(void)({ const Value t156510[] = {K_72251, q2_72252, made(SHAPE(1802), {({ Value t156513 = listed({TX(2055), TX(2148), TX(1631)}); element(t156513, double(i32((num(({ const Value t156511 = T5_72253; ({ const Value t156512[] = {Value(3.0)}; invoke(t156511, NM(165), SITE(105476), t156512, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72252, NM(78), SITE(105477)), Value(6.0)), Value(4.8), TX(8154)})}; call(G.van_2469, undefined, t156510, uint32_t(3)); });
return undefined;
}
// function 74712
Value w11706(const Call& c) { (void)c;   const double w_72350 = num(c.fn->held_()[0]); const double h4_72349 = num(c.fn->held_()[1]);  Value a2_72365 = c[0]; 
return listed({listed({Value((num(a2_72365) * w_72350)), Value(0.3)}), listed({Value(((num(a2_72365) * w_72350) * 1.05)), Value((h4_72349 * 0.25))}), listed({Value(((num(a2_72365) * w_72350) * 0.9)), Value((h4_72349 * 0.54))})});
}
// roof 75791
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_72822 = c[0]; Value i_72823 = c[1]; Value B13_72824 = c[2]; Value T5_72825 = c[3]; Value box10_72826 = c[4]; 
Value k_72827 = ({ const Value t158327[] = {i_72823}; call(G.look2_2488, undefined, t158327, uint32_t(1)); });
if (equal(k_72827, TX(162))) {
{
(void)({ const Value t158328 = G.SIDE2_681; ({ const Value t158329[] = {K_72822, i_72823, B13_72824, T5_72825, box10_72826}; invoke(t158328, NM(2281), SITE(106726), t158329, uint32_t(5)); }); });
return undefined;
}
}
Value P16_72828 = ({ const Value t158330[] = {K_72822, ({ const Value t158331 = B13_72824; ({ const Value t158332[] = {Value(0.0)}; invoke(t158331, NM(122), SITE(106727), t158332, uint32_t(1)); }); }), ({ const Value t158333 = B13_72824; ({ const Value t158334[] = {Value(0.0)}; invoke(t158333, NM(276), SITE(106728), t158334, uint32_t(1)); }); }), get(B13_72824, NM(270), SITE(106729)), get(T5_72825, NM(274), SITE(106730))}; call(G.pen4_2184, undefined, t158330, uint32_t(5)); }); Value F7_72829 = ({ const Value t158335[] = {Value(22.0)}; call(box10_72826, undefined, t158335, uint32_t(1)); }); double y_72830 = 4.5; const Value t158336 = K_72822; needObject(t158336); Value c2_72832 = get(t158336, NM(167), SITE(106731)); Value L3_72833 = get(t158336, NM(198), SITE(106732));
if (equal(k_72827, TX(995))) {
{
Value wood4_72840 = f11786(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72822, T5_72825);
(void)f11788(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_72832, B13_72824, y_72830, F7_72829, K_72822, T5_72825, L3_72833);
for (Walk t158337(listed({Value((-11.5)), Value(11.5)})); t158337.next();) { Value a2_72842 = t158337.now();
(void)({ const Value t158338 = P16_72828; ({ const Value t158339[] = {Value((num(a2_72842) - 0.2)), Value(0.0), Value(0.4), Value(y_72830), wood4_72840}; invoke(t158338, NM(84), SITE(106733), t158339, uint32_t(5)); }); });
}
Value l_72841 = listed({listed({Value((-13.6)), Value((y_72830 - 0.35))}), listed({Value((-8.6)), Value((y_72830 + 2.6))}), listed({Value(0.0), Value((y_72830 + 3.5))}), listed({Value(8.6), Value((y_72830 + 2.6))}), listed({Value(13.6), Value((y_72830 - 0.35))})});
{ double e_72843 = 0.0;
for (; (e_72843 <= 26.0); (e_72843 = (e_72843 + 1.0))) {
(void)({ const Value t158341 = l_72841; ({ const Value t158342[] = {listed({Value((13.2 - (e_72843 * 1.02))), Value(((y_72830 - 0.1) - (truthy(double(i32(e_72843) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t158341, NM(2), SITE(106734), t158342, uint32_t(1)); }); });
} }
(void)({ const Value t158343 = P16_72828; ({ const Value t158344[] = {l_72841, f11786(listed({Value(176.0), Value(146.0), Value(96.0)}), K_72822, T5_72825)}; invoke(t158343, NM(280), SITE(106735), t158344, uint32_t(2)); }); });
(void)({ const Value t158345 = P16_72828; ({ const Value t158346[] = {({ const Value t158347 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t158348[] = {Value(function(w11789, "", 1, {Value(y_72830)}, 2))}; invoke(t158347, NM(16), SITE(106736), t158348, uint32_t(1)); }); }), ({ const Value t158349 = K_72822; ({ const Value t158350[] = {G.BLACK9_2445, Value(0.15)}; invoke(t158349, NM(268), SITE(106737), t158350, uint32_t(2)); }); }), Value(0.8)}; invoke(t158345, NM(281), SITE(106738), t158346, uint32_t(3)); }); });
(void)({ const Value t158351 = P16_72828; ({ const Value t158352[] = {listed({listed({Value((-3.0)), Value((y_72830 + 3.1))}), listed({Value((-2.6)), Value((y_72830 + 3.7))}), listed({Value(2.6), Value((y_72830 + 3.7))}), listed({Value(3.0), Value((y_72830 + 3.1))})}), f11786(listed({Value(134.0), Value(104.0), Value(70.0)}), K_72822, T5_72825)}; invoke(t158351, NM(280), SITE(106739), t158352, uint32_t(2)); }); });
}
} else {
if (equal(k_72827, TX(1899))) {
{
(void)f11788(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_72832, B13_72824, y_72830, F7_72829, K_72822, T5_72825, L3_72833);
for (Walk t158353(listed({Value((-11.5)), Value(11.5)})); t158353.next();) { Value a2_72846 = t158353.now();
(void)({ const Value t158354 = P16_72828; ({ const Value t158355[] = {Value((num(a2_72846) - 0.16)), Value(0.0), Value(0.32), Value(y_72830), f11786(listed({Value(214.0), Value(206.0), Value(186.0)}), K_72822, T5_72825)}; invoke(t158354, NM(84), SITE(106740), t158355, uint32_t(5)); }); });
}
(void)({ const Value t158356 = P16_72828; ({ const Value t158357[] = {listed({listed({Value((-13.4)), Value((y_72830 - 0.1))}), listed({Value((-12.2)), Value((y_72830 + 1.5))}), listed({Value(12.2), Value((y_72830 + 1.5))}), listed({Value(13.4), Value((y_72830 - 0.1))})}), f11786(listed({Value(150.0), Value(82.0), Value(62.0)}), K_72822, T5_72825)}; invoke(t158356, NM(280), SITE(106741), t158357, uint32_t(2)); }); });
Value l_72845 = Value(array());
{ double a2_72847 = (-12.6);
for (; (a2_72847 < 12.8); (void)(a2_72847 = (a2_72847 + 0.9))) {
(void)({ const Value t158359 = l_72845; ({ const Value t158360[] = {listed({listed({Value((a2_72847 * 1.03)), Value(y_72830)}), listed({Value((a2_72847 * 0.95)), Value((y_72830 + 1.45))})})}; invoke(t158359, NM(2), SITE(106742), t158360, uint32_t(1)); }); });
} }
(void)({ const Value t158361 = P16_72828; ({ const Value t158362[] = {l_72845, ({ const Value t158363 = K_72822; ({ const Value t158364[] = {G.BLACK9_2445, Value(0.16)}; invoke(t158363, NM(268), SITE(106743), t158364, uint32_t(2)); }); }), Value(0.7)}; invoke(t158361, NM(281), SITE(106744), t158362, uint32_t(3)); }); });
}
} else {
{
Value w_72848 = f11786(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72822, T5_72825); const Value t158366 = listOf(({ const Value t158365[] = {get(K_72822, NM(157), SITE(106745)), get(i_72823, NM(78), SITE(106746))}; call(G.bandsOf_667, undefined, t158365, uint32_t(2)); })); Value c0_72849 = element(t158366, 0.0); Value c1_72850 = element(t158366, 1.0);
for (Walk t158367(listed({Value((-11.5)), Value(11.5)})); t158367.next();) { Value a2_72853 = t158367.now();
{
(void)({ const Value t158368 = P16_72828; ({ const Value t158369[] = {Value((num(a2_72853) - 0.3)), Value(0.0), Value(0.6), Value(y_72830), w_72848}; invoke(t158368, NM(84), SITE(106747), t158369, uint32_t(5)); }); });
(void)({ const Value t158370 = P16_72828; ({ const Value t158371[] = {Value((num(a2_72853) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11786(c0_72849, K_72822, T5_72825), Value(false)}; invoke(t158370, NM(84), SITE(106748), t158371, uint32_t(6)); }); });
}
}
(void)f11788(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_72832, B13_72824, y_72830, F7_72829, K_72822, T5_72825, L3_72833);
(void)({ const Value t158372 = P16_72828; ({ const Value t158373[] = {Value((-13.5)), Value((y_72830 - 0.1)), Value(27.0), Value(1.35), w_72848}; invoke(t158372, NM(84), SITE(106749), t158373, uint32_t(5)); }); });
(void)({ const Value t158374 = P16_72828; ({ const Value t158375[] = {Value((-13.5)), Value((y_72830 - 0.1)), Value(27.0), Value(0.26), f11786(c0_72849, K_72822, T5_72825), Value(false)}; invoke(t158374, NM(84), SITE(106750), t158375, uint32_t(6)); }); });
(void)({ const Value t158376 = P16_72828; ({ const Value t158377[] = {Value((-13.5)), Value((y_72830 + 1.07)), Value(27.0), Value(0.18), f11786(c1_72850, K_72822, T5_72825), Value(false)}; invoke(t158376, NM(84), SITE(106751), t158377, uint32_t(6)); }); });
Value fuel2_72851 = ({ const Value t158379 = ({ const Value t158378[] = {get(K_72822, NM(157), SITE(106752)), get(i_72823, NM(78), SITE(106753)), TX(41)}; call(G.wordAt_362, undefined, t158378, uint32_t(3)); }); truthy(t158379) ? t158379 : TX(8192); }); double wd_72852 = Jmax(5.0, ((num(({ const Value t158380[] = {fuel2_72851}; call(G.wideOf_370, undefined, t158380, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_72854 = 0.0;
for (; (e_72854 < 18.0); (e_72854 = (e_72854 + 1.0))) {
{
double a2_72855 = ((-13.5) + (1.5 * e_72854));
if ((std::fabs((a2_72855 + 0.75)) > ((wd_72852 / 2.0) + 0.6))) {
(void)({ const Value t158382 = P16_72828; ({ const Value t158383[] = {listed({listed({Value(a2_72855), Value((y_72830 + 0.28))}), listed({Value((a2_72855 + 0.75)), Value((y_72830 + 0.98))}), listed({Value((a2_72855 + 1.5)), Value((y_72830 + 0.28))})}), f11786(({ Value t158384 = listed({c1_72850, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_72849}); element(t158384, Jmod(e_72854, 3.0)); }), K_72822, T5_72825), Value(false)}; invoke(t158382, NM(280), SITE(106754), t158383, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158385 = P16_72828; ({ const Value t158386[] = {Value(((-wd_72852) / 2.0)), Value((y_72830 + 0.28)), Value(wd_72852), Value(0.94), w_72848}; invoke(t158385, NM(84), SITE(106755), t158386, uint32_t(5)); }); });
(void)({ const Value t158387 = P16_72828; ({ const Value t158388[] = {fuel2_72851, Value(0.0), Value((y_72830 + 0.5)), ({ const Value t158389[] = {fuel2_72851, Value((wd_72852 - 0.8)), Value(0.72)}; call(G.fitOf_371, undefined, t158389, uint32_t(3)); }), ({ const Value t158390 = K_72822; ({ const Value t158391[] = {({ const Value t158392 = K_72822; ({ const Value t158393[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2444, Value((0.5 * num(get(L3_72833, NM(230), SITE(106756)))))}; invoke(t158392, NM(269), SITE(106757), t158393, uint32_t(3)); }); }), Value(0.96)}; invoke(t158390, NM(268), SITE(106758), t158391, uint32_t(2)); }); })}; invoke(t158387, NM(39), SITE(106759), t158388, uint32_t(5)); }); });
}
}
}
if (less(get(L3_72833, NM(230), SITE(106760)), Value(0.01), 1)) {
for (Walk t158394(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t158394.next();) { Value a2_72856 = t158394.now();
(void)({ const Value t158395[] = {K_72822, ({ const Value t158396 = P16_72828; ({ const Value t158397[] = {a2_72856}; invoke(t158396, NM(122), SITE(106761), t158397, uint32_t(1)); }); }), ({ const Value t158398 = P16_72828; ({ const Value t158399[] = {Value((y_72830 - 0.3))}; invoke(t158398, NM(276), SITE(106762), t158399, uint32_t(1)); }); }), Value((5.0 * num(get(B13_72824, NM(270), SITE(106763))))), G.WARM12_2444, Value((0.34 * num(get(L3_72833, NM(230), SITE(106764)))))}; call(G.glow2_2185, undefined, t158395, uint32_t(6)); });
}
}
return undefined;
}
// grain 76094
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72981 = c[0]; 
const Value t158726 = S37_72981; needObject(t158726); Value P16_72982 = get(t158726, NM(797), SITE(106969)); Value mat5_72983 = get(t158726, NM(275), SITE(106970));
(void)({ const Value t158727[] = {S37_72981, Value(0.0), Value(4.0), Value(2.1), ({ const Value t158728 = S37_72981; ({ const Value t158729[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158728, NM(1066), SITE(106971), t158729, uint32_t(2)); }); })}; call(G.tarp_6825, undefined, t158727, uint32_t(5)); });
(void)({ const Value t158730 = S37_72981; ({ const Value t158731[] = {Value(function(w11833, "", 0, {S37_72981, P16_72982, mat5_72983}, 2))}; invoke(t158730, NM(589), SITE(106972), t158731, uint32_t(1)); }); });
(void)({ const Value t158732[] = {S37_72981, Value((-0.4))}; call(G.seller_2510, undefined, t158732, uint32_t(2)); });
(void)({ const Value t158733[] = {S37_72981, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2511, undefined, t158733, uint32_t(2)); });
(void)({ const Value t158734 = S37_72981; ({ const Value t158735[] = {Value(0.2), Value(1.95)}; invoke(t158734, NM(1586), SITE(106973), t158735, uint32_t(2)); }); });
return undefined;
}
// function 76516
Value w11888(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_73158 = c.fn->held_()[0]; const Value mat5_73157 = c.fn->held_()[1]; const Value K_73153 = c.fn->held_()[2]; const Value i_73154 = c.fn->held_()[3]; const Value z_73156 = c.fn->held_()[4];   
{ double e_73161 = 0.0;
for (; (e_73161 < 4.0); (e_73161 = (e_73161 + 1.0))) {
{
double x_73162 = ((-3.6) + (e_73161 * 1.1));
(void)({ const Value t159339 = P16_73158; ({ const Value t159340[] = {listed({listed({Value((x_73162 - 0.7)), Value(0.0)}), listed({Value((x_73162 - 0.5)), Value(0.8)}), listed({Value(x_73162), Value(1.1)}), listed({Value((x_73162 + 0.5)), Value(0.8)}), listed({Value((x_73162 + 0.7)), Value(0.0)})}), ({ const Value t159341[] = {listed({Value((112.0 + (8.0 * e_73161))), Value(146.0), Value(70.0)})}; call(mat5_73157, undefined, t159341, uint32_t(1)); })}; invoke(t159339, NM(280), SITE(107336), t159340, uint32_t(2)); }); });
}
} }
{ double e_73163 = 0.0;
for (; (e_73163 < 7.0); (e_73163 = (e_73163 + 1.0))) {
{
double u_73164 = Jmod(({ double t159345 = (num(get(K_73153, NM(161), SITE(107337))) * 0.05); (t159345 + (({ double t159344 = e_73163; (t159344 + (0.7 * num(({ const Value t159343[] = {get(i_73154, NM(144), SITE(107338)), Value(e_73163), Value(41.0)}; call(G.hash_260, undefined, t159343, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_73165 = (u_73164 > 0.5); double x_73166 = ((-14.0) + (15.0 * (back5_73165 ? (2.0 - (2.0 * u_73164)) : (2.0 * u_73164))));
(void)({ const Value t159346 = K_73153; ({ const Value t159347[] = {add(get(i_73154, NM(78), SITE(107339)), Value(x_73166)), Value(({ double t159348 = (num(z_73156) - 1.8); (t159348 - (0.3 * double(i32(e_73163) & i32(1.0)))); })), ({ Obj* t159349 = object(3); copyInto(t159349, ({ const Value t159350 = K_73153; ({ const Value t159351[] = {Value(double(i32(num(({ Value t159352 = get(i_73154, NM(144), SITE(107340)); add(t159352, Value(e_73163)); }))) & i32(1023.0)))}; invoke(t159350, NM(384), SITE(107341), t159351, uint32_t(1)); }); })); t159349->put(NM(152), Value((back5_73165 ? (-1.0) : 1.0))); t159349->put(NM(149), Value(({ double t159353 = (num(get(K_73153, NM(161), SITE(107342))) * 5.0); (t159353 + e_73163); }))); Value{t159349}; })}; invoke(t159346, NM(164), SITE(107343), t159347, uint32_t(3)); }); });
if (!back5_73165) {
(void)({ const Value t159354 = P16_73158; ({ const Value t159355[] = {listed({listed({Value((x_73166 - 0.36)), Value(1.7)}), listed({Value((x_73166 - 0.3)), Value(2.1)}), listed({Value((x_73166 + 0.3)), Value(2.1)}), listed({Value((x_73166 + 0.36)), Value(1.7)})}), ({ const Value t159356[] = {(truthy(double(i32(e_73163) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_73157, undefined, t159356, uint32_t(1)); })}; invoke(t159354, NM(280), SITE(107344), t159355, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 77756
Value w11985(const Call& c) { (void)c;   const double a2_73694 = num(c.fn->held_()[0]);  Value y_73695 = c[0]; 
return listed({listed({Value(((a2_73694 - 4.1) + (num(y_73695) * 0.12))), y_73695}), listed({Value(a2_73694), Value((num(y_73695) - 0.4))}), listed({Value(((a2_73694 + 4.1) - (num(y_73695) * 0.12))), y_73695})});
}
// egrets 78506
Value w12039(const Call& c) { (void)c;     Value K_74247 = c[0]; Value q2_74248 = c[1]; Value T5_74249 = c[2]; 
double n3_74250 = (4.0 + double(i32((num(({ const Value t162192 = T5_74249; ({ const Value t162193[] = {Value(1.0)}; invoke(t162192, NM(165), SITE(109097), t162193, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_74251 = 0.0;
for (; (j_74251 < n3_74250); (j_74251 = (j_74251 + 1.0))) {
(void)({ const Value t162195 = K_74247; ({ const Value t162196[] = {TX(8226), ({ Value t162199 = get(q2_74248, NM(78), SITE(109098)); add(t162199, Value(((num(({ const Value t162197 = T5_74249; ({ const Value t162198[] = {Value((3.0 + j_74251))}; invoke(t162197, NM(165), SITE(109099), t162198, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t162202 = get(q2_74248, NM(146), SITE(109100)); (num(t162202) - (2.0 * num(({ const Value t162200 = T5_74249; ({ const Value t162201[] = {Value((14.0 + j_74251))}; invoke(t162200, NM(165), SITE(109101), t162201, uint32_t(1)); }); })))); })), made(SHAPE(1313), {Value((less(({ const Value t162203 = T5_74249; ({ const Value t162204[] = {Value((20.0 + j_74251))}; invoke(t162203, NM(165), SITE(109102), t162204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8232), ((std::sin(({ double t162205 = (num(get(K_74247, NM(161), SITE(109104))) * 0.3); (t162205 + (j_74251 * 2.0)); })) > 0.7) ? Value((num(get(K_74247, NM(161), SITE(109103))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t162195, NM(1090), SITE(109105), t162196, uint32_t(4)); }); });
} }
return undefined;
}
// function 80288
Value w12138(const Call& c) { (void)c;   const double u_74968 = num(c.fn->held_()[0]);  Value y_74976 = c[0]; 
double q2_74977 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_74976) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_74977) * u_74968)), Value((num(y_74976) * u_74968))}), listed({Value((q2_74977 * u_74968)), Value((num(y_74976) * u_74968))})});
}
// squarefire 81853
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K_75855 = c[0]; Value i_75856 = c[1]; Value T5_75857 = c[2]; 
Value P16_75858 = ({ const Value t166715[] = {K_75855, i_75856, T5_75857}; call(G.PT2_2647, undefined, t166715, uint32_t(3)); }); const Value t166716 = K_75855; needObject(t166716); Value L3_75859 = get(t166716, NM(198), SITE(111853)); Value c2_75860 = get(t166716, NM(167), SITE(111854)); Value time_75861 = get(t166716, NM(161), SITE(111855)); double t_75862 = Jmod((Jmod(num(get(get(K_75855, NM(159), SITE(111856)), NM(160), SITE(111857))), 24.0) + 24.0), 24.0); Value eve6_75863 = ({ Value t166719 = ({ const Value t166717[] = {Value(t_75862), Value(16.5), Value(18.5)}; call(G.ease_259, undefined, t166717, uint32_t(3)); }); add(t166719, Value(((t_75862 < 6.0) ? (1.0 - num(({ const Value t166718[] = {Value(t_75862), Value(0.6), Value(2.0)}; call(G.ease_259, undefined, t166718, uint32_t(3)); }))) : 0.0))); });
{ double y_75864 = 1.0;
for (; (y_75864 >= 0.0); (y_75864 = (y_75864 - 1.0))) {
{ double e_75865 = 0.0;
for (; (e_75865 < 7.0); (e_75865 = (e_75865 + 1.0))) {
{
double a2_75866 = ({ double t166722 = ((-23.0) + (e_75865 * 6.6)); (t166722 + (y_75864 * 3.0)); }); double b_75867 = (y_75864 * 1.5);
(void)({ const Value t166723 = P16_75858; ({ const Value t166724[] = {listed({listed({listed({Value(a2_75866), Value(b_75867)}), listed({Value(a2_75866), Value((b_75867 + 2.4))})}), listed({listed({Value((a2_75866 + 5.0)), Value(b_75867)}), listed({Value((a2_75866 + 5.0)), Value((b_75867 + 2.4))})})}), ({ const Value t166725 = T5_75857; ({ const Value t166726[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t166725, NM(275), SITE(111858), t166726, uint32_t(1)); }); }), Value(1.0)}; invoke(t166723, NM(281), SITE(111859), t166724, uint32_t(3)); }); });
(void)({ const Value t166727 = P16_75858; ({ const Value t166728[] = {listed({listed({Value((a2_75866 - 0.3)), Value((b_75867 + 2.3))}), listed({Value(a2_75866), Value((b_75867 + 3.0))}), listed({Value((a2_75866 + 5.0)), Value((b_75867 + 3.0))}), listed({Value((a2_75866 + 5.3)), Value((b_75867 + 2.3))})}), ({ const Value t166729 = T5_75857; ({ const Value t166730[] = {({ Value t166732 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t166732, Jmod(({ double t166731 = e_75865; (t166731 + y_75864); }), 3.0)); })}; invoke(t166729, NM(275), SITE(111860), t166730, uint32_t(1)); }); })}; invoke(t166727, NM(280), SITE(111861), t166728, uint32_t(2)); }); });
(void)({ const Value t166733 = P16_75858; ({ const Value t166734[] = {Value((a2_75866 + 0.3)), Value(b_75867), Value(4.4), Value(0.9), ({ const Value t166735 = T5_75857; ({ const Value t166736[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t166735, NM(275), SITE(111862), t166736, uint32_t(1)); }); })}; invoke(t166733, NM(84), SITE(111863), t166734, uint32_t(5)); }); });
{ double k_75868 = 0.0;
for (; (k_75868 < 7.0); (k_75868 = (k_75868 + 1.0))) {
(void)({ const Value t166738 = P16_75858; ({ const Value t166739[] = {Value(((a2_75866 + 0.6) + (k_75868 * 0.62))), Value((b_75867 + 1.08)), Value(0.2), ({ const Value t166740 = T5_75857; ({ const Value t166741[] = {({ Value t166743 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t166743, Jmod(({ double t166742 = e_75865; (t166742 + double(i32(k_75868) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t166740, NM(275), SITE(111864), t166741, uint32_t(1)); }); }), Value(false)}; invoke(t166738, NM(267), SITE(111865), t166739, uint32_t(5)); }); });
} }
if (less(get(L3_75859, NM(230), SITE(111866)), Value(0.01), 1)) {
{
(void)({ const Value t166747 = ({ const Value t166744 = K_75855; ({ const Value t166745[] = {G.WARM16_2642, Value(({ double t166746 = (0.3 * num(eve6_75863)); (t166746 * num(get(L3_75859, NM(230), SITE(111867)))); }))}; invoke(t166744, NM(268), SITE(111868), t166745, uint32_t(2)); }); }); set(c2_75860, NM(27), t166747, SITE(111869)); t166747; });
(void)({ const Value t166748 = c2_75860; ({ const Value t166749[] = {({ const Value t166750 = P16_75858; ({ const Value t166751[] = {Value(a2_75866)}; invoke(t166750, NM(122), SITE(111870), t166751, uint32_t(1)); }); }), ({ const Value t166752 = P16_75858; ({ const Value t166753[] = {Value((b_75867 + 2.3))}; invoke(t166752, NM(276), SITE(111871), t166753, uint32_t(1)); }); }), Value((5.0 * num(get(T5_75857, NM(270), SITE(111872))))), Value((2.3 * num(get(T5_75857, NM(270), SITE(111873)))))}; invoke(t166748, NM(46), SITE(111874), t166749, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_75863, Value(0.05), 1)) {
{ double j_75869 = 0.0;
for (; (j_75869 < 4.0); (j_75869 = (j_75869 + 1.0))) {
{ double e_75870 = 0.0;
for (; (e_75870 < 6.0); (e_75870 = (e_75870 + 1.0))) {
{
Value u_75871 = ({ double t166756 = e_75870; f62(time_75861, 0.13, t166756, Value(6.0), Value((j_75869 * 0.1))); });
(void)({ Value t166766 = ({ const Value t166757 = P16_75858; ({ const Value t166758[] = {Value(({ double t166759 = ((-18.0) + (j_75869 * 12.0)); (t166759 + (3.0 * num(u_75871))); }))}; invoke(t166757, NM(122), SITE(111875), t166758, uint32_t(1)); }); }); Value t166767 = ({ const Value t166760 = P16_75858; ({ const Value t166761[] = {Value((2.6 + (9.0 * num(u_75871))))}; invoke(t166760, NM(276), SITE(111876), t166761, uint32_t(1)); }); }); double t166768 = ({ double t166762 = (0.6 + (2.8 * num(u_75871))); (t166762 * num(get(T5_75857, NM(270), SITE(111877)))); }); Value t166769 = ({ const Value t166763 = K_75855; ({ const Value t166764[] = {get(L3_75859, NM(308), SITE(111878)), G.WARM16_2642, Value((0.4 * num(get(L3_75859, NM(230), SITE(111879)))))}; invoke(t166763, NM(269), SITE(111880), t166764, uint32_t(3)); }); }); double t166770 = ({ double t166765 = (0.4 * num(eve6_75863)); (t166765 * (1.0 - num(u_75871))); }); f70(c2_75860, t166766, t166767, t166768, t166769, Value(t166770), Value(e_75870)); });
}
} }
} }
}
{ double e_75872 = 0.0;
for (; (e_75872 < 11.0); (e_75872 = (e_75872 + 1.0))) {
(void)({ double t166778 = ({ double t166774 = ({ double t166772 = (num(get(i_75856, NM(78), SITE(111881))) - 24.0); (t166772 + (e_75872 * 4.8)); }); (t166774 + (1.8 * std::sin(({ double t166773 = (num(time_75861) * 0.14); (t166773 + (e_75872 * 2.0)); })))); }); double t166779 = (num(get(i_75856, NM(146), SITE(111882))) - 2.0); Value t166780 = ({ Value t166775 = get(i_75856, NM(144), SITE(111883)); add(t166775, Value(e_75872)); }); double t166781 = ((std::cos(({ double t166776 = (num(time_75861) * 0.14); (t166776 + (e_75872 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3033(K_75855, Value(t166778), Value(t166779), t166780, Value(t166781), (truthy(Jmod(e_75872, 3.0)) ? Value(({ double t166777 = (num(time_75861) * 2.4); (t166777 + e_75872); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_75859, NM(230), SITE(111884)), Value(0.01), 1)) {
{
(void)({ const Value t166782[] = {K_75855, P16_75858, ({ const Value t166783 = global(NM(181), SITE(111885)); ({ const Value t166784[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12257, "", 2, {}, 2))}; invoke(t166783, NM(139), SITE(111886), t166784, uint32_t(2)); }); }), G.WARM16_2642, eve6_75863, Value(2.4)}; call(G.lampRow_2588, undefined, t166782, uint32_t(6)); });
(void)({ const Value t166785[] = {K_75855, ({ const Value t166786 = P16_75858; ({ const Value t166787[] = {Value(0.0)}; invoke(t166786, NM(122), SITE(111887), t166787, uint32_t(1)); }); }), ({ const Value t166788 = P16_75858; ({ const Value t166789[] = {Value(4.0)}; invoke(t166788, NM(276), SITE(111888), t166789, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75857, NM(270), SITE(111889))))), G.WARM16_2642, Value(({ double t166790 = (0.3 * num(eve6_75863)); (t166790 * num(get(L3_75859, NM(230), SITE(111890)))); }))}; call(G.glow3_2533, undefined, t166785, uint32_t(6)); });
}
}
return undefined;
}
// snowline 83327
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value d_76428 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168151[] = {Value(std::fabs((Jmod(num(add(d_76428, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168151, uint32_t(3)); })))));
}
// function 83792
Value w12394(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76474 = c.fn->held_()[0];   
(void)({ const Value t168260 = S37_76474; ({ const Value t168261[] = {Value((-2.5)), made(SHAPE(1828), {Value(0.1), TX(968), Value(1.0), Value(1.0)})}; invoke(t168260, NM(164), SITE(112785), t168261, uint32_t(2)); }); });
(void)({ const Value t168262[] = {S37_76474, Value(0.9), Value(0.0)}; call(G.table7_2716, undefined, t168262, uint32_t(3)); });
(void)({ const Value t168263[] = {S37_76474, Value(2.6), Value(1.0)}; call(G.table7_2716, undefined, t168263, uint32_t(3)); });
return undefined;
}
// function 86178
Value w12595(const Call& c) { (void)c;     Value __77384 = c[0]; Value e_77385 = c[1]; 
return listed({Value(((-22.0) + (num(e_77385) * 1.32))), Value(6.1)});
}
// function 87097
Value w12688(const Call& c) { (void)c;   const double k_78075 = num(c.fn->held_()[0]);  Value v_78080 = c[0]; 
return Value((num(v_78080) * k_78075));
}
// flat6 87626
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value X_78280 = c[0]; Value z_78281 = c[1]; Value base10_78282 = c[2]; Value k_78283 = c[3]; Value sd_78284 = c[4]; 
Value n3_78285 = ({ const Value t173205[] = {sd_78284, k_78283, X_78280, z_78281}; call(G.roll3_2852, undefined, t173205, uint32_t(4)); });
return Value(({ double t173208 = ({ double t173206 = (num(base10_78282) - 0.8); (t173206 + ((Jmin(num(z_78281), 1400.0) * 0.0008) * num(n3_78285))); }); (t173208 + (less(z_78281, Value(1500.0), 1) ? (3.0 + ({ double t173207 = (0.0009 * num(z_78281)); (t173207 * num(add(Value(1.0), n3_78285))); })) : 0.0)); }));
}
// share6 87631
Value w12732(const Call& c) { (void)c;     Value K_78288 = c[0]; Value X_78289 = c[1]; Value k_78290 = c[2]; 
return ({ const Value t173222 = get(K_78288, NM(157), SITE(115764)); ({ const Value t173223[] = {X_78289, Value(function(w12733, "", 1, {k_78290}, 2))}; invoke(t173222, NM(334), SITE(115765), t173223, uint32_t(2)); }); });
}
// field 89812
Value w12904(const Call& c) { (void)c;   const Value K_79421 = c.fn->held_()[0]; const Value z_79424 = c.fn->held_()[1];  Value Q6_79433 = c[0]; 
return ({ const Value t176799 = get(K_79421, NM(79), SITE(117697)); ({ const Value t176800[] = {Q6_79433, z_79424}; invoke(t176799, NM(54), SITE(117698), t176800, uint32_t(2)); }); });
}
// species 90624
Value w12966(const Call& c) { (void)c;     Value r_79579 = c[0]; 
return (less(r_79579, Value(0.7), 0) ? listed({TX(2142), Value(11.0), Value(18.0)}) : (less(r_79579, Value(0.86), 0) ? listed({TX(8606), Value(14.0), Value(22.0)}) : listed({TX(2151), Value(6.0), Value(10.0)})));
}
// tree 91813
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80070 = c[0]; Value w_80071 = c[1]; Value h4_80072 = c[2]; Value sd_80073 = c[3]; 
double k_80075 = Jmod(num(sd_80073), 3.0); Value tr_80076 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t177907 = B13_80070; ({ const Value t177908[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f13079(1.0, sd_80073)) - 0.5)) * num(w_80071))), Value((num(h4_80072) * 0.5))})}), tr_80076, Value((num(h4_80072) * 0.045))}; invoke(t177907, NM(49), SITE(118359), t177908, uint32_t(3)); }); });
if ((k_80075 == 2.0)) {
{
{ double i_80078 = 0.0;
for (; (i_80078 < 7.0); (i_80078 = (i_80078 + 1.0))) {
{
double y_80079 = (num(h4_80072) * (0.2 + (0.11 * i_80078))); double W9_80080 = ({ double t177910 = (num(w_80071) * 0.42); (t177910 * (1.0 - (i_80078 / 8.0))); });
(void)({ const Value t177911 = B13_80070; ({ const Value t177912[] = {listed({listed({Value((-W9_80080)), Value(y_80079)}), listed({Value(((-W9_80080) * 0.3)), Value((y_80079 + (num(h4_80072) * 0.2)))}), listed({Value((W9_80080 * 0.3)), Value((y_80079 + (num(h4_80072) * 0.2)))}), listed({Value(W9_80080), Value(y_80079)})}), element(G.LEAFS_2987, 2.0), Value(0.16)}; invoke(t177911, NM(280), SITE(118360), t177912, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t177913(listed({Value((-0.2)), Value(0.22)})); t177913.next();) { Value x_80081 = t177913.now();
(void)({ const Value t177914 = B13_80070; ({ const Value t177915[] = {listed({listed({Value(0.0), Value((num(h4_80072) * 0.34))}), listed({Value((num(x_80081) * num(w_80071))), Value((num(h4_80072) * 0.6))})}), tr_80076, Value((num(h4_80072) * 0.025))}; invoke(t177914, NM(49), SITE(118361), t177915, uint32_t(3)); }); });
}
{ double e_80082 = 0.0;
for (; (e_80082 < 3.0); (e_80082 = (e_80082 + 1.0))) {
{
Value c2_80083 = get(B13_80070, NM(167), SITE(118362));
(void)({ const Value t177917 = c2_80083; invoke(t177917, NM(186), SITE(118363), nullptr, uint32_t(0)); });
{ double i_80084 = 0.0;
for (; (i_80084 < 9.0); (i_80084 = (i_80084 + 1.0))) {
{
double a2_80085 = ({ double t177919 = (i_80084 / 9.0); (t177919 * G.TAU46_2977); }); double R5_80086 = (num(w_80071) * (0.13 + (0.07 * num(f13079(({ double t177920 = i_80084; (t177920 + (e_80082 * 9.0)); }), sd_80073))))); double X_80087 = ({ double t177922 = ({ double t177921 = (std::cos(a2_80085) * num(w_80071)); (t177921 * (0.27 - (0.06 * e_80082))); }); (t177922 + (((e_80082 - 1.0) * 0.04) * num(w_80071))); }); double Y_80088 = ({ double t177924 = (num(h4_80072) * (0.66 + (0.03 * e_80082))); (t177924 + ({ double t177923 = (std::sin(a2_80085) * num(h4_80072)); (t177923 * (0.19 - (0.05 * e_80082))); })); });
(void)({ const Value t177925 = c2_80083; ({ const Value t177926[] = {Value((X_80087 + R5_80086)), Value(Y_80088)}; invoke(t177925, NM(193), SITE(118364), t177926, uint32_t(2)); }); });
(void)({ const Value t177927 = c2_80083; ({ const Value t177928[] = {Value(X_80087), Value(Y_80088), Value(R5_80086), Value(0.0), Value(G.TAU46_2977)}; invoke(t177927, NM(202), SITE(118365), t177928, uint32_t(5)); }); });
}
} }
(void)({ const Value t177933 = ({ const Value t177929 = B13_80070; ({ const Value t177930[] = {({ const Value t177931[] = {({ Value t177932 = G.LEAFS_2987; element(t177932, double(i32(num(add(sd_80073, Value(k_80075)))) & i32(3.0))); }), (truthy(e_80082) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_80082) ? (0.1 * e_80082) : 0.3))}; call(G.mixc3_2980, undefined, t177931, uint32_t(3)); })}; invoke(t177929, NM(730), SITE(118366), t177930, uint32_t(1)); }); }); set(c2_80083, NM(27), t177933, SITE(118367)); t177933; });
(void)({ const Value t177934 = c2_80083; invoke(t177934, NM(188), SITE(118368), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// slide 92139
Value w13117(const Call& c) { (void)c;     Value B13_80288 = c[0]; 
(void)({ const Value t178383 = B13_80288; ({ const Value t178384[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178383, NM(49), SITE(118550), t178384, uint32_t(3)); }); });
(void)({ const Value t178385 = B13_80288; ({ const Value t178386[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178385, NM(49), SITE(118551), t178386, uint32_t(3)); }); });
{ double y_80289 = 0.4;
for (; (y_80289 < 3.4); (void)(y_80289 = (y_80289 + 0.36))) {
(void)({ const Value t178388 = B13_80288; ({ const Value t178389[] = {listed({listed({Value((-2.0)), Value(y_80289)}), listed({Value((-1.2)), Value(y_80289)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t178388, NM(49), SITE(118552), t178389, uint32_t(3)); }); });
} }
(void)({ const Value t178390 = B13_80288; ({ const Value t178391[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t178390, NM(84), SITE(118553), t178391, uint32_t(5)); }); });
(void)({ const Value t178392 = B13_80288; ({ const Value t178393[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t178392, NM(280), SITE(118554), t178393, uint32_t(2)); }); });
(void)({ const Value t178394 = B13_80288; ({ const Value t178395[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t178394, NM(49), SITE(118555), t178395, uint32_t(3)); }); });
(void)({ const Value t178396 = B13_80288; ({ const Value t178397[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t178396, NM(49), SITE(118556), t178397, uint32_t(3)); }); });
return undefined;
}
// easel 92192
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80308 = c[0]; 
(void)({ const Value t178467 = B13_80308; ({ const Value t178468[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3021, Value(0.05)}; invoke(t178467, NM(49), SITE(118586), t178468, uint32_t(3)); }); });
(void)({ const Value t178469 = B13_80308; ({ const Value t178470[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_3001, Value(0.4)}; invoke(t178469, NM(84), SITE(118587), t178470, uint32_t(6)); }); });
(void)({ const Value t178471 = B13_80308; ({ const Value t178472[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t178471, NM(84), SITE(118588), t178472, uint32_t(6)); }); });
(void)({ const Value t178473 = B13_80308; ({ const Value t178474[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t178473, NM(84), SITE(118589), t178474, uint32_t(6)); }); });
(void)({ const Value t178475 = B13_80308; ({ const Value t178476[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t178475, NM(267), SITE(118590), t178476, uint32_t(4)); }); });
return undefined;
}
// function 95502
Value w13308(const Call& c) { (void)c;   const double k_80916 = num(c.fn->held_()[0]); const Value B13_80913 = c.fn->held_()[1];  Value q2_80917 = c[0]; 
return listed({Value((num(element(q2_80917, 0.0)) * k_80916)), Value((num(element(q2_80917, 1.0)) * k_80916)), Value(({ Value t179755 = element(q2_80917, 2.0); (num(t179755) * (k_80916 + (0.06 * num(get(B13_80913, NM(153), SITE(119402)))))); }))});
}
// function 96850
Value w13396(const Call& c) { (void)c;   const double R5_81450 = num(c.fn->held_()[0]);  Value u_81454 = c[0]; 
return listed({listed({Value((num(u_81454) * R5_81450)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// relay 97009
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_81564 = c[0]; Value i_81565 = c[1]; Value T5_81566 = c[2]; 
Value P16_81567 = ({ const Value t181682[] = {K_81564, i_81565, T5_81566}; call(G.begin2_3195, undefined, t181682, uint32_t(3)); }); Value mat5_81568 = ({ const Value t181683[] = {K_81564, T5_81566}; call(G.matOf_3212, undefined, t181683, uint32_t(2)); });
(void)({ const Value t181684 = P16_81567; ({ const Value t181685[] = {f3502(P16_81567, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t181684, NM(281), SITE(120548), t181685, uint32_t(3)); }); });
for (Walk t181686(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t181686.next();) { const Value t181687 = listOf(t181686.now()); Value y_81569 = element(t181687, 0.0); Value a2_81570 = element(t181687, 1.0); Value R5_81571 = element(t181687, 2.0);
(void)({ double t181689 = (less(a2_81570, Value(1.0), 0) ? 2.0 : (-2.0)); f3500(K_81564, P16_81567, t181689, y_81569, R5_81571, a2_81570, ({ const Value t181688[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81568, undefined, t181688, uint32_t(1)); }), undefined); });
}
(void)({ const Value t181690[] = {K_81564, P16_81567, Value(0.0), Value(53.0)}; call(G.blinker_3213, undefined, t181690, uint32_t(4)); });
(void)({ const Value t181691 = P16_81567; ({ const Value t181692[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t181693[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81568, undefined, t181693, uint32_t(1)); })}; invoke(t181691, NM(84), SITE(120549), t181692, uint32_t(5)); }); });
(void)({ const Value t181694 = P16_81567; ({ const Value t181695[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t181696[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81568, undefined, t181696, uint32_t(1)); })}; invoke(t181694, NM(84), SITE(120550), t181695, uint32_t(5)); }); });
return undefined;
}
// function 97175
Value w13427(const Call& c) { (void)c;   const Value q2_81692 = c.fn->held_()[0]; const Value K_81691 = c.fn->held_()[1];  Value X_81693 = c[0]; 
return (less(get(q2_81692, NM(146), SITE(120731)), Value(52.0), 0) ? ({ const Value t181976 = get(K_81691, NM(157), SITE(120726)); ({ const Value t181977[] = {X_81693}; invoke(t181976, NM(42), SITE(120727), t181977, uint32_t(1)); }); }) : ({ const Value t181978 = get(K_81691, NM(79), SITE(120728)); ({ const Value t181979[] = {X_81693, get(q2_81692, NM(146), SITE(120729))}; invoke(t181978, NM(54), SITE(120730), t181979, uint32_t(2)); }); }));
}
// function 97378
Value w13440(const Call& c) { (void)c;     Value s2_81782 = c[0]; 
return f3523(s2_81782, 0.8);
}
// ume 97712
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value d_81879 = c[0]; 
return ({ const Value t182359[] = {d_81879, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3253, undefined, t182359, uint32_t(5)); });
}
// halo4 97803
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K_81944 = c[0]; Value P16_81945 = c[1]; Value a2_81946 = c[2]; Value b_81947 = c[3]; Value w_81948 = c[4]; Value h4_81949 = c[5]; Value q2_81950 = c[6]; Value al_81951 = c[7]; 
double n3_81952 = (num(({ const Value t182483[] = {K_81944}; call(G.eve3_3261, undefined, t182483, uint32_t(1)); })) * num(al_81951));
if ((n3_81952 < 0.03)) {
return undefined;
}
const Value t182484 = K_81944; needObject(t182484); Value c2_81953 = get(t182484, NM(167), SITE(121022)); double r_81954 = (Jmax(num(w_81948), num(h4_81949)) * num(get(P16_81945, NM(270), SITE(121023))));
if ((r_81954 < 7.0)) {
return undefined;
}
(void)({ const Value t182485 = c2_81953; invoke(t182485, NM(35), SITE(121024), nullptr, uint32_t(0)); });
(void)({ const Value t182486 = c2_81953; ({ const Value t182487[] = {({ const Value t182488 = P16_81945; ({ const Value t182489[] = {add(a2_81946, Value((num(w_81948) / 2.0)))}; invoke(t182488, NM(122), SITE(121025), t182489, uint32_t(1)); }); }), ({ const Value t182490 = P16_81945; ({ const Value t182491[] = {add(b_81947, Value((num(h4_81949) / 2.0)))}; invoke(t182490, NM(276), SITE(121026), t182491, uint32_t(1)); }); })}; invoke(t182486, NM(207), SITE(121027), t182487, uint32_t(2)); }); });
(void)({ const Value t182492 = c2_81953; ({ const Value t182493[] = {Value((less(w_81948, h4_81949, 3) ? 1.0 : Jmax(0.35, ((num(w_81948) / num(h4_81949)) * 1.6)))), Value((less(w_81948, h4_81949, 3) ? Jmax(0.35, ((num(h4_81949) / num(w_81948)) * 1.6)) : 1.0))}; invoke(t182492, NM(182), SITE(121028), t182493, uint32_t(2)); }); });
(void)({ const Value t182494[] = {K_81944, Value((r_81954 * 0.85)), q2_81950, Value(n3_81952)}; call(G.soft6_3265, undefined, t182494, uint32_t(4)); });
(void)({ const Value t182495 = c2_81953; invoke(t182495, NM(40), SITE(121029), nullptr, uint32_t(0)); });
return undefined;
}
// function 98074
Value w13534(const Call& c) { (void)c;     const Value t182940 = listOf(c[0]); Value k_82232 = element(t182940, 0.0); const Value t182941 = listOf(element(t182940, 1.0)); Value a2_82233 = element(t182941, 0.0); Value b_82234 = element(t182941, 1.0); 
return listed({k_82232, Value(function(w13535, "", 3, {a2_82233, b_82234, k_82232}, 2))});
}
// function 99255
Value w13584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82489 = c.fn->held_()[0]; const Value P16_82490 = c.fn->held_()[1]; const Value G17_82493 = c.fn->held_()[2]; const double w_82499 = num(c.fn->held_()[3]); const double n3_82496 = num(c.fn->held_()[4]); const Value X_82494 = c.fn->held_()[5];   
return ({ const Value t183393[] = {K_82489, P16_82490, Value((num(G17_82493) * w_82499)), Value((num(G17_82493) * (1.0 - w_82499))), Value((n3_82496 + 2.0)), X_82494, f13582(2.0, n3_82496)}; call(G.pencil_3339, undefined, t183393, uint32_t(7)); });
}
// low9 100877
double f13638(Value x_82806, Box* l_82798) { Globals& G = *now_; 
Value e_82807 = ({ const Value t183962[] = {Value(((num(x_82806) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_256, undefined, t183962, uint32_t(3)); }); double n3_82808 = std::floor(num(e_82807));
return (({ double t183965 = ({ Value t183964 = ({ const Value t183963[] = {element(get(l_82798->v, NM(271), SITE(121712)), n3_82808), element(get(l_82798->v, NM(271), SITE(121713)), (n3_82808 + 1.0)), Value((num(e_82807) - n3_82808))}; call(G.mix3_257, undefined, t183963, uint32_t(3)); }); (num(t183964) - (num(get(l_82798->v, NM(87), SITE(121714))) * num(x_82806))); }); (t183965 - num(get(l_82798->v, NM(668), SITE(121715)))); }) - 1.0);
}
Value w13638(const Call& c) { (void)c; Box* l_82798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13638(c[0], l_82798)); }
// function 101468
Value w13692(const Call& c) { (void)c;   const double w_83236 = num(c.fn->held_()[0]);  Value __83241 = c[0]; Value e_83242 = c[1]; 
return listed({listed({Value((((-w_83236) / 2.0) + ((num(e_83242) * w_83236) / 5.0))), Value(4.1)}), listed({Value((((-w_83236) / 2.0) + ((num(e_83242) * w_83236) / 5.0))), Value(7.1)})});
}
// footbath 101528
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K_83280 = c[0]; Value i_83281 = c[1]; Value T5_83282 = c[2]; 
Value P16_83283 = ({ const Value t185479[] = {K_83280, T5_83282}; call(G.at7_3368, undefined, t185479, uint32_t(2)); }); Value f3_83284 = ({ const Value t185480[] = {K_83280}; call(G.near6_2529, undefined, t185480, uint32_t(1)); }); Value s2_83285 = get(i_83281, NM(144), SITE(122495));
(void)({ const Value t185481 = P16_83283; ({ const Value t185482[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t185483[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83284, undefined, t185483, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P16_83283, NM(270), SITE(122496))))))}; invoke(t185481, NM(281), SITE(122497), t185482, uint32_t(3)); }); });
(void)({ const Value t185484 = P16_83283; ({ const Value t185485[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t185486[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83284, undefined, t185486, uint32_t(1)); })}; invoke(t185484, NM(84), SITE(122498), t185485, uint32_t(5)); }); });
(void)({ const Value t185487 = P16_83283; ({ const Value t185488[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t185489 = K_83280; ({ const Value t185490[] = {({ const Value t185491 = K_83280; ({ const Value t185492[] = {get(get(K_83280, NM(198), SITE(122499)), NM(308), SITE(122500)), ({ const Value t185493 = get(K_83280, NM(198), SITE(122501)); ({ const Value t185494[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t185493, NM(302), SITE(122502), t185494, uint32_t(1)); }); }), Value(0.5)}; invoke(t185491, NM(269), SITE(122503), t185492, uint32_t(3)); }); })}; invoke(t185489, NM(268), SITE(122504), t185490, uint32_t(1)); }); }), Value(false)}; invoke(t185487, NM(84), SITE(122505), t185488, uint32_t(6)); }); });
(void)({ const Value t185495[] = {K_83280, P16_83283, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t185496[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_83284, undefined, t185496, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3270, undefined, t185495, uint32_t(8)); });
(void)({ const Value t185497[] = {K_83280, P16_83283, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8817), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(557), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3267, undefined, t185497, uint32_t(9)); });
Value t_83286 = ({ const Value t185498[] = {K_83280}; call(G.hourOf_3250, undefined, t185498, uint32_t(1)); });
if ((less(t_83286, Value(7.0), 1) && less(t_83286, Value(22.0), 0))) {
{
{ double e_83287 = 0.0;
for (; (e_83287 < 4.0); (e_83287 = (e_83287 + 1.0))) {
if (less(({ const Value t185500 = T5_83282; ({ const Value t185501[] = {Value(e_83287)}; invoke(t185500, NM(165), SITE(122506), t185501, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t185502 = K_83280; ({ const Value t185503[] = {Value(({ double t185504 = (num(get(i_83281, NM(78), SITE(122507))) - 2.8); (t185504 + (e_83287 * 1.8)); })), Value((num(get(i_83281, NM(146), SITE(122508))) - 0.2)), ({ Obj* t185505 = object(4); copyInto(t185505, ({ const Value t185506 = K_83280; ({ const Value t185507[] = {add(s2_83285, Value(e_83287))}; invoke(t185506, NM(384), SITE(122509), t185507, uint32_t(1)); }); })); t185505->put(NM(151), TX(1214)); t185505->put(NM(152), Value((truthy(double(i32(e_83287) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t185505, (truthy(double(i32(e_83287) & i32(1.0))) ? made(SHAPE(207), {TX(8818), TX(8818)}) : Value(object()))); Value{t185505}; })}; invoke(t185502, NM(164), SITE(122510), t185503, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t185508[] = {K_83280, P16_83283, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_83285}; call(G.steam_3310, undefined, t185508, uint32_t(8)); });
(void)({ const Value t185509[] = {K_83280, P16_83283, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2372), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3274, undefined, t185509, uint32_t(9)); });
return undefined;
}
// jizo 102034
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K_83574 = c[0]; Value q2_83575 = c[1]; Value T5_83576 = c[2]; 
Value P16_83577 = ({ const Value t186161[] = {K_83574, T5_83576}; call(G.at8_3407, undefined, t186161, uint32_t(2)); }); Value f3_83578 = ({ const Value t186162[] = {K_83574}; call(G.near6_2529, undefined, t186162, uint32_t(1)); }); double n3_83579 = (1.0 + double(i32((num(({ const Value t186163 = T5_83576; ({ const Value t186164[] = {Value(1.0)}; invoke(t186163, NM(165), SITE(122845), t186164, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_83580 = ({ const Value t186165[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_83578, undefined, t186165, uint32_t(1)); });
(void)({ const Value t186166 = T5_83576; ({ const Value t186167[] = {get(T5_83576, NM(7), SITE(122846)), get(T5_83576, NM(8), SITE(122847)), Value((n3_83579 * 0.4))}; invoke(t186166, NM(346), SITE(122848), t186167, uint32_t(3)); }); });
{ double e_83581 = 0.0;
for (; (e_83581 < n3_83579); (e_83581 = (e_83581 + 1.0))) {
{
double a2_83582 = ((e_83581 - ((n3_83579 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t186169 = P16_83577; ({ const Value t186170[] = {Value((a2_83582 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_83580}; invoke(t186169, NM(84), SITE(122849), t186170, uint32_t(5)); }); });
(void)({ const Value t186171 = P16_83577; ({ const Value t186172[] = {listed({listed({Value((a2_83582 - 0.2)), Value(0.2)}), listed({Value((a2_83582 - 0.26)), Value(0.5), Value((a2_83582 - 0.15)), Value(0.72)}), listed({Value((a2_83582 + 0.15)), Value(0.72)}), listed({Value((a2_83582 + 0.26)), Value(0.5), Value((a2_83582 + 0.2)), Value(0.2)})}), st4_83580}; invoke(t186171, NM(518), SITE(122850), t186172, uint32_t(2)); }); });
(void)({ const Value t186173 = P16_83577; ({ const Value t186174[] = {Value(a2_83582), Value(0.86), Value(0.15), st4_83580}; invoke(t186173, NM(267), SITE(122851), t186174, uint32_t(4)); }); });
if (less(get(P16_83577, NM(270), SITE(122852)), Value(14.0), 1)) {
(void)({ const Value t186175 = P16_83577; ({ const Value t186176[] = {listed({listed({listed({Value((a2_83582 - 0.09)), Value(0.87)}), listed({Value((a2_83582 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_83582 + 0.03)), Value(0.855)}), listed({Value((a2_83582 + 0.09)), Value(0.87)})})}), ({ const Value t186177[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_83578, undefined, t186177, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P16_83577, NM(270), SITE(122853))))))}; invoke(t186175, NM(281), SITE(122854), t186176, uint32_t(3)); }); });
}
(void)({ const Value t186178 = P16_83577; ({ const Value t186179[] = {listed({listed({Value((a2_83582 - 0.17)), Value(0.72)}), listed({Value((a2_83582 - 0.15)), Value(0.44)}), listed({Value((a2_83582 + 0.15)), Value(0.44)}), listed({Value((a2_83582 + 0.17)), Value(0.72)})}), ({ const Value t186180[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_83578, undefined, t186180, uint32_t(1)); }), Value(false)}; invoke(t186178, NM(280), SITE(122855), t186179, uint32_t(3)); }); });
if (less(({ const Value t186181[] = {get(q2_83575, NM(148), SITE(122856)), Value(e_83581)}; call(G.hash_260, undefined, t186181, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t186182 = P16_83577; ({ const Value t186183[] = {listed({listed({Value((a2_83582 - 0.16)), Value(0.9)}), listed({Value((a2_83582 - 0.13)), Value(1.1), Value(a2_83582), Value(1.08)}), listed({Value((a2_83582 + 0.13)), Value(1.1), Value((a2_83582 + 0.16)), Value(0.9)})}), ({ const Value t186184[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_83578, undefined, t186184, uint32_t(1)); }), null}; invoke(t186182, NM(518), SITE(122857), t186183, uint32_t(3)); }); });
}
}
} }
{
double v_83583 = ((n3_83579 * 0.36) + 0.34);
(void)({ const Value t186185 = P16_83577; ({ const Value t186186[] = {listed({listed({listed({Value(v_83583), Value(0.16)}), listed({Value((v_83583 - 0.05)), Value(0.32)})}), listed({listed({Value(v_83583), Value(0.16)}), listed({Value((v_83583 + 0.07)), Value(0.36)})})}), ({ const Value t186187[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_83578, undefined, t186187, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P16_83577, NM(270), SITE(122858))))))}; invoke(t186185, NM(281), SITE(122859), t186186, uint32_t(3)); }); });
(void)({ const Value t186188 = P16_83577; ({ const Value t186189[] = {listed({listed({Value((v_83583 - 0.06)), Value(0.0)}), listed({Value((v_83583 - 0.05)), Value(0.18)}), listed({Value((v_83583 + 0.05)), Value(0.18)}), listed({Value((v_83583 + 0.06)), Value(0.0)})}), ({ const Value t186190[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_83578, undefined, t186190, uint32_t(1)); })}; invoke(t186188, NM(280), SITE(122860), t186189, uint32_t(2)); }); });
(void)({ const Value t186191 = P16_83577; ({ const Value t186192[] = {Value((v_83583 - 0.05)), Value(0.34), Value(0.06), ({ const Value t186193[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_83578, undefined, t186193, uint32_t(1)); }), Value(false)}; invoke(t186191, NM(267), SITE(122861), t186192, uint32_t(5)); }); });
(void)({ const Value t186194 = P16_83577; ({ const Value t186195[] = {Value((v_83583 + 0.07)), Value(0.38), Value(0.055), ({ const Value t186196[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_83578, undefined, t186196, uint32_t(1)); }), Value(false)}; invoke(t186194, NM(267), SITE(122862), t186195, uint32_t(5)); }); });
}
if (less(({ const Value t186197 = T5_83576; ({ const Value t186198[] = {Value(2.0)}; invoke(t186197, NM(165), SITE(122863), t186198, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t186199 = P16_83577; ({ const Value t186200[] = {listed({listed({listed({Value((((-n3_83579) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_83579) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_83579 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_83579 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t186201[] = {element(G.WOOD4_3357, 0.0)}; call(f3_83578, undefined, t186201, uint32_t(1)); }), Value(1.6)}; invoke(t186199, NM(281), SITE(122864), t186200, uint32_t(3)); }); });
(void)({ const Value t186202 = P16_83577; ({ const Value t186203[] = {listed({listed({Value((((-n3_83579) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_83579 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t186204[] = {element(G.TILE5_3356, 1.0)}; call(f3_83578, undefined, t186204, uint32_t(1)); })}; invoke(t186202, NM(280), SITE(122865), t186203, uint32_t(2)); }); });
}
}
return undefined;
}
// breathe 104361
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84658 = c[0]; 
(void)({ const Value t188971 = self; ({ const Value t188972[] = {s2_84658, Value(function(w13953, "", 1, {self}, 2))}; invoke(t188971, NM(1842), SITE(124453), t188972, uint32_t(2)); }); });
return undefined;
}
// stood 105154
Value w14014(const Call& c) { (void)c;     Value D10_84906 = c[0]; Value drop4_84907 = c[1]; 
return Value(Jmax(num(D10_84906), (24.0 + (3.0 * (num(drop4_84907) - 5.0)))));
}
// tone3 105957
double f14054(double n3_85068) { 
return (0.9 + (0.2 * Jmod((n3_85068 * 0.618), 1.0)));
}
// e 106046
Value f14067(Value v_85188) { 
return listed({Value((num(element(v_85188, 0.0)) * 1.004)), Value((num(element(v_85188, 1.0)) - 0.02))});
}
// stone 106302
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value l_85423 = c[0]; Value i_85424 = c[1]; 
(void)({ const Value t190116[] = {l_85423, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t190119 = G.STONE6_3600; element(t190119, (truthy(({ const Value t190117 = G.LOWLAND_635; ({ const Value t190118[] = {get(i_85424, NM(409), SITE(125201))}; invoke(t190117, NM(58), SITE(125202), t190118, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_3596, undefined, t190116, uint32_t(8)); });
return undefined;
}
// function 106695
Value w14123(const Call& c) { (void)c;   const Value G17_85479 = c.fn->held_()[0]; const Value F7_85474 = c.fn->held_()[1];  Value q2_85503 = c[0]; Value i_85504 = c[1]; 
return ({ double t190261 = Jmax(num(q2_85503), num(element(G17_85479, i_85504))); add(Value(t190261), get(F7_85474, NM(668), SITE(125289))); });
}
// function 106871
Value w14158(const Call& c) { (void)c;   const double k_85729 = num(c.fn->held_()[0]);  Value v_85730 = c[0]; 
return Value(Jmin(255.0, (num(v_85730) * k_85729)));
}
// japan 110743
Value w14386(const Call& c) { (void)c;     Value R5_87064 = c[0]; 
return (truthy(get(R5_87064, NM(1609), SITE(127062))) ? ({ Arr* t193592 = array(4); spread(t193592, (truthy(get(R5_87064, NM(138), SITE(127061))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t193592->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t193592->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t193592->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t193592}; }) : null);
}
// plant 110865
Value w14401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87114 = c[0]; Value name_87115 = c[1]; Value pick6_87116 = c[2]; 
Value G17_87117 = element(get(K_87114, NM(309), SITE(127154)), name_87115);
if (!truthy(G17_87117)) {
return null;
}
return ({ const Value t193742 = ({ const Value t193738 = self; ({ const Value t193739[] = {add(TX(2486), name_87115), pick6_87116, Value(function(w14402, "", 1, {G17_87117, pick6_87116, K_87114, name_87115, self}, 2))}; invoke(t193738, NM(1641), SITE(127155), t193739, uint32_t(3)); }); }); !truthy(t193742) ? t193742 : ({ const Value t193740 = self; ({ const Value t193741[] = {name_87115, pick6_87116}; invoke(t193740, NM(2195), SITE(127156), t193741, uint32_t(2)); }); }); });
}
// own 111442
Value w14512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87727 = c[0]; Value q2_87728 = c[1]; Value l_87729 = c[2]; Value a2_87730 = c[3]; Value b_87731 = c[4]; Value u3_87732 = c[5]; 
(void)({ const Value t194747 = u3_87732; set(self, NM(3223), t194747, SITE(127793)); t194747; });
bool hall5_87733 = ({ Value t194748 = get(q2_87728, NM(134), SITE(127794)); !equal(t194748, ({ 0.0; undefined; })); }); Value sum5_87734 = (hall5_87733 ? ({ Value t194749 = get(q2_87728, NM(134), SITE(127795)); add(t194749, get(q2_87728, NM(135), SITE(127796))); }) : Value((2.0 * num(get(q2_87728, NM(617), SITE(127797))))));
for (Walk t194750(listed({Value((-1.0)), Value(1.0)})); t194750.next();) { Value side7_87735 = t194750.now();
{
Value Q6_87736 = ({ const Value t194751[] = {get(self, NM(4), SITE(127798)), q2_87728, side7_87735}; call(G.place32_3080, undefined, t194751, uint32_t(3)); }); Value hits2_87737 = Value(array());
(void)({ Value t194752 = get(self, NM(4), SITE(127799)); Value t194753 = (less(side7_87735, Value(0.0), 0) ? a2_87730 : Value((num(sum5_87734) - num(b_87731)))); Value t194754 = (less(side7_87735, Value(0.0), 0) ? b_87731 : Value((num(sum5_87734) - num(a2_87730)))); f3375(t194752, Q6_87736, t194753, t194754, Value(function(w14513, "", 2, {hits2_87737}, 2)), undefined); });
for (Walk t194755(hits2_87737); t194755.next();) { const Value t194756 = listOf(t194755.now()); Value what_87740 = element(t194756, 0.0); Value e_87741 = element(t194756, 1.0);
(void)({ Value t194758; t194758 = ({ const Value t194759 = self; const Value t194760 = element(t194759, what_87740); if (t194760.none()) goto L194757; ({ const Value t194761[] = {k_87727, (hall5_87733 ? q2_87728 : made(SHAPE(2043), {Value((num(({ const Value t194762 = Q6_87736; ({ const Value t194763[] = {get(e_87741, NM(146), SITE(127800))}; invoke(t194762, NM(134), SITE(127801), t194763, uint32_t(1)); }); })) - 8.0)), add(({ const Value t194764 = Q6_87736; ({ const Value t194765[] = {get(e_87741, NM(146), SITE(127802))}; invoke(t194764, NM(135), SITE(127803), t194765, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_87736, l_87729, e_87741, a2_87730, b_87731}; call(t194760, t194759, t194761, uint32_t(7)); }); }); L194757: t194758; });
}
}
}
return undefined;
}
// o 111829
Value w14633(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88320 = c.fn->held_()[0]; const Value z_88322 = c.fn->held_()[1];  Value f3_88337 = c[0]; 
return ({ const Value t195511 = self; ({ const Value t195512[] = {get(Q6_88320, NM(123), SITE(128269)), f3_88337, z_88322}; invoke(t195511, NM(426), SITE(128270), t195512, uint32_t(3)); }); });
}
// function 115820
Value w14861(const Call& c) { (void)c;     Value q2_89187 = c[0]; 
return q2_89187;
}
// mild 115870
Value w14866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89195 = c[0]; Value d_89196 = c[1]; Value h4_89197 = c[2]; 
Value m3_89198 = get(get(self, NM(4), SITE(129725)), NM(131), SITE(129726)); double k_89199 = (1.0 - num(({ const Value t197260[] = {Value(({ double t197262 = ((num(get(m3_89198, NM(78), SITE(129727))) - 60.0) - num(X_89195)); Jmax(Jmax(t197262, (({ double t197261 = (num(X_89195) - num(get(m3_89198, NM(78), SITE(129728)))); (t197261 - num(get(m3_89198, NM(76), SITE(129729)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_259, undefined, t197260, uint32_t(3)); })));
if ((k_89199 <= 0.0)) {
return h4_89197;
}
Value H6_89200 = ({ const Value t197263 = get(self, NM(4), SITE(129730)); ({ const Value t197264[] = {X_89195}; invoke(t197263, NM(42), SITE(129731), t197264, uint32_t(1)); }); });
if (truthy(({ Value t197266; t197266 = ({ const Value t197267 = get(get(self, NM(4), SITE(129732)), NM(1812), SITE(129733)); if (t197267.none()) goto L197265; get(t197267, NM(284), SITE(129734)); }); L197265: t197266; }))) {
return ({ const Value t197268[] = {h4_89197, Value((num(H6_89200) - 0.5)), Value((k_89199 * (1.0 - num(({ const Value t197269[] = {d_89196, Value(40.0), Value(90.0)}; call(G.ease_259, undefined, t197269, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t197268, uint32_t(3)); });
}
double r_89201 = ({ double t197270 = (Jmax(0.0, (num(d_89196) - 14.0)) * 0.045); (t197270 + (Jmax(0.0, (num(d_89196) - 130.0)) * 0.22)); });
return ({ const Value t197271[] = {h4_89197, ({ const Value t197272[] = {h4_89197, Value(((num(H6_89200) - r_89201) - 0.06)), add(H6_89200, Value(r_89201))}; call(G.clamp4_256, undefined, t197272, uint32_t(3)); }), Value(k_89199)}; call(G.mix3_257, undefined, t197271, uint32_t(3)); });
}
// closing 116366
Value w14929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89624 = c[0]; Value z_89625 = c[1]; Value h4_89626 = c[2]; Value side7_89627 = c[3]; Value top3_89628 = c[4]; 
if (truthy(({ const Value t198090 = ({ const Value t198089 = ({ const Value t198088 = ({ const Value t198087 = ({ const bool t198086 = !truthy(get(get(get(self, NM(4), SITE(130351)), NM(79), SITE(130352)), NM(777), SITE(130353))); t198086 ? Value(t198086) : get(self, NM(356), SITE(130354)); }); truthy(t198087) ? t198087 : get(get(self, NM(4), SITE(130355)), NM(131), SITE(130356)); }); truthy(t198088) ? t198088 : Value(less(z_89625, Value(260.0), 0)); }); truthy(t198089) ? t198089 : Value(less(top3_89628, Value(1.0), 0)); }); truthy(t198090) ? t198090 : Value(less(h4_89626, add(top3_89628, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_89629 = ({ const Value t198091 = self; ({ const Value t198092[] = {X_89624, G.EMPTY_3978}; invoke(t198091, NM(200), SITE(130357), t198092, uint32_t(2)); }); }); double o_89630 = std::fabs(num(({ const Value t198093[] = {p_89629, Value((less(side7_89627, Value(0.0), 0) ? (30.0 - num(z_89625)) : (num(z_89625) - 35.6)))}; call(G.unbow_3496, undefined, t198093, uint32_t(2)); })));
if (((o_89630 < 215.0) || (o_89630 > 3000.0))) {
return Value(0.0);
}
Value e_89631 = (less(side7_89627, Value(0.0), 0) ? get(p_89629, NM(1700), SITE(130358)) : get(p_89629, NM(1701), SITE(130359))); Value d_89632 = ({ const Value t198094[] = {Value((o_89630 - num(e_89631))), Value(620.0), Value(2500.0)}; call(G.clamp4_256, undefined, t198094, uint32_t(3)); }); double n3_89633 = (less(d_89632, Value(860.0), 0) ? 0.0 : (less(d_89632, Value(1250.0), 0) ? 1.0 : (less(d_89632, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_89634 = element(G.FARD_3983, (4.0 + n3_89633)); Value b_89635 = element(G.FARD_3983, (5.0 + n3_89633)); double v_89636 = ({ double t198095 = (num(d_89632) - num(a2_89634)); (t198095 / (num(b_89635) - num(a2_89634))); }); double x_89637 = (num(X_89624) / 40.0); double i_89638 = std::floor(x_89637); Value f3_89639 = Value(function(w14930, "f3", 1, {Value(v_89636), side7_89627, e_89631, a2_89634, b_89635, self}, 2));
return Value(({ double t198106 = ({ double t198103 = ({ Value t198101 = ({ const Value t198096[] = {({ const Value t198097[] = {({ const Value t198098[] = {Value(i_89638)}; call(f3_89639, undefined, t198098, uint32_t(1)); }), ({ const Value t198099[] = {Value((i_89638 + 1.0))}; call(f3_89639, undefined, t198099, uint32_t(1)); }), Value((x_89637 - i_89638))}; call(G.mix3_257, undefined, t198097, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t198096, uint32_t(3)); }); (num(t198101) * num(({ const Value t198100[] = {Value(o_89630), Value(215.0), Value(265.0)}; call(G.ease_259, undefined, t198100, uint32_t(3)); }))); }); (t198103 * (1.0 - num(({ const Value t198102[] = {h4_89626, Value((num(top3_89628) - 60.0)), add(top3_89628, Value(10.0))}; call(G.ease_259, undefined, t198102, uint32_t(3)); })))); }); (t198106 * num(({ const Value t198104 = self; ({ const Value t198105[] = {X_89624}; invoke(t198104, NM(3259), SITE(130360), t198105, uint32_t(1)); }); }))); }));
}
// W9 116658
Value f14983(Value e_89933, Value b_89927, Value a2_89926) { Globals& G = *now_; 
return listed({({ const Value t198811[] = {get(e_89933, NM(78), SITE(131027))}; call(G.toFro3_4005, undefined, t198811, uint32_t(1)); }), Value((equal(e_89933, b_89927) ? (0.5 * num(get(b_89927, NM(926), SITE(131028)))) : (0.5 * num(get(a2_89926, NM(926), SITE(131029))))))});
}
// reap 116792
Value w15019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90030 = c[0]; 
Value all6_90031 = ({ const Value t198929 = get(out10_90030, NM(305), SITE(131163)); truthy(t198929) ? t198929 : Value(array()); });
(void)({ const Value t198930 = self; ({ const Value t198931[] = {all6_90031}; invoke(t198930, NM(2101), SITE(131164), t198931, uint32_t(1)); }); });
(void)({ const Value t198932 = all6_90031; ({ const Value t198933[] = {Value(function(w15020, "", 2, {}, 2))}; invoke(t198932, NM(68), SITE(131165), t198933, uint32_t(1)); }); });
Value V5_90032 = Value(array()); Value some2_90033 = ({ const Value t198934 = all6_90031; ({ const Value t198935[] = {Value(function(w15021, "", 1, {}, 2))}; invoke(t198934, NM(53), SITE(131166), t198935, uint32_t(1)); }); });
if (({ Value t198936 = lengthOf(some2_90033, SITE(131167)); less(t198936, lengthOf(all6_90031, SITE(131168)), 0); })) {
for (Walk t198937(some2_90033); t198937.next();) { Value q2_90037 = t198937.now();
(void)({ const Value t198938 = V5_90032; ({ Arr* t198939 = array(1); spread(t198939, element(q2_90037, 1.0)); const Value t198939r = invoke(t198938, NM(2), SITE(131169), t198939->a, uint32_t(t198939->n)); keep(t198939); t198939r; }); });
}
}
(void)({ const double t198940 = (num(lengthOf(V5_90032, SITE(131170))) / 5.0); set(out10_90030, NM(1044), Value(t198940), SITE(131171)); t198940; });
for (Walk t198941(all6_90031); t198941.next();) { Value q2_90038 = t198941.now();
(void)({ const Value t198942 = V5_90032; ({ Arr* t198943 = array(1); spread(t198943, element(q2_90038, 1.0)); const Value t198943r = invoke(t198942, NM(2), SITE(131172), t198943->a, uint32_t(t198943->n)); keep(t198943); t198943r; }); });
}
(void)({ const Value t198944 = null; set(out10_90030, NM(305), t198944, SITE(131173)); t198944; });
if (truthy(lengthOf(V5_90032, SITE(131174)))) {
(void)({ const Value t198948 = ({ const Value t198945 = get(self, NM(344), SITE(131175)); ({ const Value t198946[] = {TX(2512), ({ const Value t198947[] = {V5_90032}; construct(global(NM(544), SITE(131176)), t198947, uint32_t(1)); })}; invoke(t198945, NM(1799), SITE(131177), t198946, uint32_t(2)); }); }); set(out10_90030, NM(255), t198948, SITE(131178)); t198948; });
}
if (truthy(get(out10_90030, NM(1704), SITE(131179)))) {
{
if (truthy(get(get(out10_90030, NM(1704), SITE(131180)), NM(153), SITE(131181)))) {
(void)({ const Value t198952 = ({ const Value t198949 = get(self, NM(344), SITE(131182)); ({ const Value t198950[] = {TX(1864), ({ const Value t198951 = get(out10_90030, NM(1704), SITE(131183)); invoke(t198951, NM(591), SITE(131184), nullptr, uint32_t(0)); })}; invoke(t198949, NM(1799), SITE(131185), t198950, uint32_t(2)); }); }); set(out10_90030, NM(79), t198952, SITE(131186)); t198952; });
}
(void)({ const Value t198953 = null; set(out10_90030, NM(1704), t198953, SITE(131187)); t198953; });
}
}
if (truthy(get(out10_90030, NM(3251), SITE(131188)))) {
{
(void)({ const Value t198957 = ({ const Value t198954 = get(self, NM(344), SITE(131189)); ({ const Value t198955[] = {TX(306), ({ const Value t198956[] = {get(out10_90030, NM(3251), SITE(131190))}; construct(global(NM(544), SITE(131191)), t198956, uint32_t(1)); })}; invoke(t198954, NM(1799), SITE(131192), t198955, uint32_t(2)); }); }); set(out10_90030, NM(3251), t198957, SITE(131193)); t198957; });
}
}
return out10_90030;
}
// dim15 116899
Value f15036(Value c2_90111, double k_90112) { 
return listed({Value((num(element(c2_90111, 0.0)) * k_90112)), Value((num(element(c2_90111, 1.0)) * k_90112)), Value((num(element(c2_90111, 2.0)) * k_90112))});
}
// function 117350
Value w15117(const Call& c) { (void)c;     Value i_90647 = c[0]; 
return Value((equal(get(i_90647, NM(57), SITE(132155)), TX(79)) && !truthy(get(i_90647, NM(133), SITE(132156)))));
}
// below4 119886
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91651 = c[0]; Value w_91652 = c[1]; Value y_91653 = c[2]; Value t202360 = c[3]; if (t202360.undef()) t202360 = Value(12.0); Value h4_91654 = t202360; 
(void)({ const Value t202361 = P16_91651; ({ const Value t202362[] = {({ const Value t202363[] = {Value((-num(w_91652))), y_91653, w_91652, add(add(y_91653, h4_91654), Value(14.0)), Value(3.0)}; call(G.bx2_4044, undefined, t202363, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t202361, NM(208), SITE(134466), t202362, uint32_t(2)); }); });
return undefined;
}
// back 120098
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91698 = c[0]; 
Value d_91699 = ({ const Value t202458[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t202458, uint32_t(7)); });
(void)({ const Value t202459 = P16_91698; ({ const Value t202460[] = {d_91699, Value(0.6), TX(2593), Value(0.8)}; invoke(t202459, NM(210), SITE(134494), t202460, uint32_t(4)); }); });
for (Walk t202461(listed({Value(80.0), Value(84.0), Value(88.0)})); t202461.next();) { Value y_91700 = t202461.now();
for (Walk t202462(listed({Value(6.0), Value(13.5), Value(21.0)})); t202462.next();) { Value x_91701 = t202462.now();
(void)({ const Value t202463 = P16_91698; ({ const Value t202464[] = {({ const Value t202465[] = {Value((num(x_91701) - 2.8)), y_91700, add(x_91701, Value(2.8)), add(y_91700, Value(1.5)), Value(0.7)}; call(G.bx2_4044, undefined, t202465, uint32_t(5)); }), TX(260), Value(0.75)}; invoke(t202463, NM(135), SITE(134495), t202464, uint32_t(3)); }); });
}
}
(void)({ const Value t202466 = P16_91698; ({ const Value t202467[] = {({ const Value t202468[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx2_4044, undefined, t202468, uint32_t(5)); }), TX(380)}; invoke(t202466, NM(208), SITE(134496), t202467, uint32_t(2)); }); });
(void)({ const Value t202469[] = {P16_91698, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(9040), Value(true), Value(3.6), TX(380)}; call(G.lam_7275, undefined, t202469, uint32_t(6)); });
(void)({ const Value t202470 = P16_91698; ({ const Value t202471[] = {({ const Value t202472[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4044, undefined, t202472, uint32_t(5)); }), TX(380)}; invoke(t202470, NM(135), SITE(134497), t202471, uint32_t(2)); }); });
return undefined;
}
// lid 120240
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91713 = c[0]; 
(void)({ const Value t202593 = P16_91713; ({ const Value t202594[] = {({ const Value t202595[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t202595, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.4), TX(307), Value(0.6)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t202593, NM(271), SITE(134532), t202594, uint32_t(4)); }); });
return undefined;
}
// back 121397
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91925 = c[0]; 
(void)({ const Value t203849 = P16_91925; ({ const Value t203850[] = {({ const Value t203851[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx2_4044, undefined, t203851, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.8)}; invoke(t203849, NM(210), SITE(134898), t203850, uint32_t(4)); }); });
(void)({ const Value t203852 = P16_91925; ({ const Value t203853[] = {({ const Value t203854[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx2_4044, undefined, t203854, uint32_t(5)); }), TX(2598)}; invoke(t203852, NM(135), SITE(134899), t203853, uint32_t(2)); }); });
(void)({ const Value t203855[] = {P16_91925, Value(20.0), Value(104.0), Value(36.0), TX(2620)}; call(G.spare_4090, undefined, t203855, uint32_t(5)); });
(void)({ const Value t203856[] = {P16_91925, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(9136), Value(true), Value(1.2), TX(2598)}; call(G.lam_7275, undefined, t203856, uint32_t(6)); });
(void)({ const Value t203857 = P16_91925; ({ const Value t203858[] = {({ const Value t203859[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx2_4044, undefined, t203859, uint32_t(5)); }), TX(2598)}; invoke(t203857, NM(208), SITE(134900), t203858, uint32_t(2)); }); });
(void)({ const Value t203860[] = {P16_91925, Value(92.0), TX(2614), Value((-46.0))}; call(G.plate5_7279, undefined, t203860, uint32_t(4)); });
(void)({ const Value t203861 = P16_91925; ({ const Value t203862[] = {({ const Value t203863[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx2_4044, undefined, t203863, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t203861, NM(208), SITE(134901), t203862, uint32_t(3)); }); });
(void)({ const Value t203864 = P16_91925; ({ const Value t203865[] = {TX(9145), Value(2.6), TX(2598), Value(1.0)}; invoke(t203864, NM(210), SITE(134902), t203865, uint32_t(4)); }); });
(void)({ const Value t203866[] = {P16_91925, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203866, uint32_t(4)); });
return undefined;
}
// function 121642
Value w15425(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91965 = c.fn->held_()[0];   
return ({ const Value t204212 = P16_91965; ({ const Value t204213[] = {({ const Value t204214[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx2_4044, undefined, t204214, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t204212, NM(208), SITE(135000), t204213, uint32_t(2)); }); });
}
// first 122120
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92046 = c[0]; 
(void)({ const Value t204651[] = {P16_92046, Value(118.0), Value(122.0)}; call(G.deck3_4128, undefined, t204651, uint32_t(3)); });
(void)({ const Value t204652 = P16_92046; ({ const Value t204653[] = {({ const Value t204654[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4044, undefined, t204654, uint32_t(5)); }), TX(2620)}; invoke(t204652, NM(135), SITE(135119), t204653, uint32_t(2)); }); });
(void)({ const Value t204655 = P16_92046; ({ const Value t204656[] = {({ const Value t204657[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4044, undefined, t204657, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t204655, NM(1871), SITE(135120), t204656, uint32_t(4)); }); });
return undefined;
}
// trunk2 123405
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92297 = c[0]; Value y02_92298 = c[1]; Value y12_92299 = c[2]; Value x02_92300 = c[3]; Value x12_92301 = c[4]; Value col_92302 = c[5]; 
if (truthy(({ const Value t205949 = P16_92297; invoke(t205949, NM(168), SITE(135533), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_92303 = glue({TX(278), Value((-num(x02_92300))), TX(1), y02_92298, TX(2616), Value(((-num(x02_92300)) * 0.9)), TX(1), ({ const Value t205950[] = {y02_92298, y12_92299, Value(0.35)}; call(G.I_4042, undefined, t205950, uint32_t(3)); }), TX(249), Value(((-num(x12_92301)) * 0.86)), TX(1), ({ const Value t205951[] = {y02_92298, y12_92299, Value(0.5)}; call(G.I_4042, undefined, t205951, uint32_t(3)); }), TX(249), Value((-num(x12_92301))), TX(1), Value((num(y12_92299) - 9.0)), TX(2616), Value(((-num(x12_92301)) * 0.96)), TX(1), Value((num(y12_92299) - 1.0)), TX(249), Value(((-num(x12_92301)) * 0.5)), TX(1), add(y12_92299, Value(2.0)), TX(2644), add(y12_92299, Value(4.0)), TX(2616), Value((num(x12_92301) * 0.5)), TX(1), add(y12_92299, Value(2.0)), TX(249), Value((num(x12_92301) * 0.96)), TX(1), Value((num(y12_92299) - 1.0)), TX(249), x12_92301, TX(1), Value((num(y12_92299) - 9.0)), TX(2616), Value((num(x12_92301) * 0.86)), TX(1), ({ const Value t205952[] = {y02_92298, y12_92299, Value(0.5)}; call(G.I_4042, undefined, t205952, uint32_t(3)); }), TX(249), Value((num(x02_92300) * 0.9)), TX(1), ({ const Value t205953[] = {y02_92298, y12_92299, Value(0.35)}; call(G.I_4042, undefined, t205953, uint32_t(3)); }), TX(249), x02_92300, TX(1), y02_92298, TX(280)});
(void)({ const Value t205954 = P16_92297; ({ const Value t205955[] = {d_92303, col_92302}; invoke(t205954, NM(208), SITE(135534), t205955, uint32_t(2)); }); });
(void)({ const Value t205956 = P16_92297; ({ const Value t205957[] = {d_92303, y02_92298, add(y12_92299, Value(4.0)), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.5), TX(260), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t205956, NM(271), SITE(135535), t205957, uint32_t(4)); }); });
(void)({ const Value t205958 = P16_92297; ({ const Value t205959[] = {d_92303, Value((-num(x12_92301))), x12_92301, listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.25), TX(260), Value(0.0)}), listed({Value(0.75), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.34)})})}; invoke(t205958, NM(1870), SITE(135536), t205959, uint32_t(4)); }); });
return d_92303;
}
// nose 124683
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92547 = c[0]; 
(void)({ const Value t207505[] = {P16_92547, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4168, undefined, t207505, uint32_t(5)); });
(void)({ const Value t207506[] = {P16_92547, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4165, undefined, t207506, uint32_t(5)); });
(void)({ const Value t207507[] = {P16_92547, ({ const Value t207508[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx2_4044, undefined, t207508, uint32_t(4)); }), Value(function(w15654, "", 0, {P16_92547}, 2))}; call(G.inside9_4051, undefined, t207507, uint32_t(3)); });
for (Walk t207509(listed({Value(40.0), Value(84.0)})); t207509.next();) { Value x_92548 = t207509.now();
{
(void)({ const Value t207510 = P16_92547; ({ const Value t207511[] = {({ const Value t207512[] = {Value((num(x_92548) - 9.0)), Value(312.0), add(x_92548, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx2_4044, undefined, t207512, uint32_t(5)); }), TX(260)}; invoke(t207510, NM(135), SITE(136087), t207511, uint32_t(2)); }); });
(void)({ const Value t207513 = P16_92547; ({ const Value t207514[] = {({ const Value t207515[] = {Value((num(x_92548) - 7.0)), Value(313.4), add(x_92548, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx2_4044, undefined, t207515, uint32_t(5)); }), TX(1698)}; invoke(t207513, NM(135), SITE(136088), t207514, uint32_t(2)); }); });
}
}
return undefined;
}
// tube6 127103
Value w15776(const Call& c) { (void)c;     Value P16_93293 = c[0]; Value d_93294 = c[1]; Value w_93295 = c[2]; Value col_93296 = c[3]; Value t212289 = c[4]; if (t212289.undef()) t212289 = Value(0.35); Value a2_93297 = t212289; 
(void)({ const Value t212290 = P16_93293; ({ const Value t212291[] = {d_93294, add(w_93295, Value(0.5)), TX(260), Value(0.6)}; invoke(t212290, NM(574), SITE(137740), t212291, uint32_t(4)); }); });
(void)({ const Value t212292 = P16_93293; ({ const Value t212293[] = {d_93294, w_93295, col_93296, Value(1.0)}; invoke(t212292, NM(574), SITE(137741), t212293, uint32_t(4)); }); });
(void)({ const Value t212294 = P16_93293; ({ const Value t212295[] = {d_93294, Value((num(w_93295) * 0.3)), TX(281), a2_93297}; invoke(t212294, NM(574), SITE(137742), t212295, uint32_t(4)); }); });
return undefined;
}
// rear 127372
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93352 = c[0]; 
(void)({ const Value t212811 = P16_93352; ({ const Value t212812[] = {({ const Value t212813[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4205, undefined, t212813, uint32_t(4)); }), TX(260)}; invoke(t212811, NM(208), SITE(137917), t212812, uint32_t(2)); }); });
(void)({ const Value t212814 = P16_93352; ({ const Value t212815[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t212814, NM(723), SITE(137918), t212815, uint32_t(3)); }); });
(void)({ const Value t212816 = P16_93352; ({ const Value t212817[] = {({ const Value t212818[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4205, undefined, t212818, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212816, NM(208), SITE(137919), t212817, uint32_t(2)); }); });
(void)({ const Value t212819[] = {P16_93352, ({ const Value t212820[] = {G.E53r_4231}; call(G.half2_4200, undefined, t212820, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4207, undefined, t212819, uint32_t(6)); });
(void)({ const Value t212821 = P16_93352; ({ const Value t212822[] = {({ const Value t212823[] = {TX(10371)}; call(G.shut_4202, undefined, t212823, uint32_t(1)); }), TX(260), Value(0.6)}; invoke(t212821, NM(135), SITE(137920), t212822, uint32_t(3)); }); });
(void)({ const Value t212824 = P16_93352; ({ const Value t212825[] = {({ const Value t212826[] = {TX(10372)}; call(G.run4_4203, undefined, t212826, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t212824, NM(574), SITE(137921), t212825, uint32_t(4)); }); });
(void)({ const Value t212827[] = {P16_93352, ({ const Value t212828[] = {TX(10373)}; call(G.half2_4200, undefined, t212828, uint32_t(1)); }), ({ const Value t212829[] = {TX(10374)}; call(G.half2_4200, undefined, t212829, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane6_4209, undefined, t212827, uint32_t(5)); });
(void)({ const Value t212830 = P16_93352; ({ const Value t212831[] = {({ const Value t212832[] = {TX(10375)}; call(G.half2_4200, undefined, t212832, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.7)})})}; invoke(t212830, NM(271), SITE(137922), t212831, uint32_t(4)); }); });
(void)({ const Value t212833 = P16_93352; ({ const Value t212834[] = {({ const Value t212835[] = {TX(10376)}; call(G.shut_4202, undefined, t212835, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t212833, NM(208), SITE(137923), t212834, uint32_t(3)); }); });
(void)({ const Value t212836 = P16_93352; ({ const Value t212837[] = {TX(10377), Value(1.2), TX(260)}; invoke(t212836, NM(210), SITE(137924), t212837, uint32_t(3)); }); });
(void)({ const Value t212838 = P16_93352; ({ const Value t212839[] = {({ const Value t212840[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov3_4204, undefined, t212840, uint32_t(4)); }), TX(260)}; invoke(t212838, NM(208), SITE(137925), t212839, uint32_t(2)); }); });
(void)({ const Value t212841 = P16_93352; ({ const Value t212842[] = {({ const Value t212843[] = {TX(10378)}; call(G.half2_4200, undefined, t212843, uint32_t(1)); }), TX(2636)}; invoke(t212841, NM(208), SITE(137926), t212842, uint32_t(2)); }); });
(void)({ const Value t212844 = P16_93352; ({ const Value t212845[] = {({ const Value t212846[] = {TX(10379)}; call(G.half2_4200, undefined, t212846, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t212844, NM(208), SITE(137927), t212845, uint32_t(2)); }); });
(void)({ const Value t212847 = P16_93352; ({ const Value t212848[] = {({ const Value t212849[] = {TX(10380)}; call(G.shut_4202, undefined, t212849, uint32_t(1)); }), TX(373)}; invoke(t212847, NM(135), SITE(137928), t212848, uint32_t(2)); }); });
(void)({ const Value t212850 = P16_93352; ({ const Value t212851[] = {({ const Value t212852[] = {TX(10381)}; call(G.shut_4202, undefined, t212852, uint32_t(1)); }), TX(260), Value(0.4)}; invoke(t212850, NM(135), SITE(137929), t212851, uint32_t(3)); }); });
(void)({ const Value t212853 = P16_93352; ({ const Value t212854[] = {({ const Value t212855[] = {TX(10382)}; call(G.half2_4200, undefined, t212855, uint32_t(1)); }), TX(260), Value(0.75)}; invoke(t212853, NM(208), SITE(137930), t212854, uint32_t(3)); }); });
Value W9_93353 = ({ const Value t212856[] = {TX(10383)}; call(G.half2_4200, undefined, t212856, uint32_t(1)); });
(void)({ const Value t212857 = P16_93352; ({ const Value t212858[] = {W9_93353}; invoke(t212857, NM(208), SITE(137931), t212858, uint32_t(1)); }); });
(void)({ const Value t212859 = P16_93352; ({ const Value t212860[] = {W9_93353, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(0.45), TX(373), Value(0.1)}), listed({Value(0.8), TX(307), Value(0.25)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t212859, NM(271), SITE(137932), t212860, uint32_t(4)); }); });
(void)({ const Value t212861 = P16_93352; ({ const Value t212862[] = {W9_93353, Value(0.4), TX(2593), Value(0.7)}; invoke(t212861, NM(210), SITE(137933), t212862, uint32_t(4)); }); });
(void)({ const Value t212863 = P16_93352; ({ const Value t212864[] = {({ const Value t212865[] = {TX(10384)}; call(G.half2_4200, undefined, t212865, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(373), Value(0.26)}), listed({Value(0.7), TX(373), Value(0.04)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t212863, NM(271), SITE(137934), t212864, uint32_t(4)); }); });
(void)({ const Value t212866 = P16_93352; ({ const Value t212867[] = {({ const Value t212868[] = {TX(10385)}; call(G.half2_4200, undefined, t212868, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t212866, NM(271), SITE(137935), t212867, uint32_t(4)); }); });
(void)({ const Value t212869 = P16_93352; ({ const Value t212870[] = {({ const Value t212871[] = {TX(10386)}; call(G.arch2_4201, undefined, t212871, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t212869, NM(210), SITE(137936), t212870, uint32_t(4)); }); });
Value H6_93354 = ({ const Value t212872[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4205, undefined, t212872, uint32_t(5)); });
(void)({ const Value t212873 = P16_93352; ({ const Value t212874[] = {H6_93354}; invoke(t212873, NM(208), SITE(137937), t212874, uint32_t(1)); }); });
(void)({ const Value t212875 = P16_93352; ({ const Value t212876[] = {H6_93354, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(307), Value(0.4)}), listed({Value(0.25), TX(373), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.5)})})}; invoke(t212875, NM(271), SITE(137938), t212876, uint32_t(4)); }); });
(void)({ const Value t212877 = P16_93352; ({ const Value t212878[] = {H6_93354, Value(0.4), TX(2593), Value(0.6)}; invoke(t212877, NM(210), SITE(137939), t212878, uint32_t(4)); }); });
(void)({ const Value t212879 = P16_93352; ({ const Value t212880[] = {({ const Value t212881[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4205, undefined, t212881, uint32_t(5)); }), TX(1867), Value(0.55)}; invoke(t212879, NM(208), SITE(137940), t212880, uint32_t(3)); }); });
(void)({ const Value t212882 = P16_93352; ({ const Value t212883[] = {TX(2612), ({ const Value t212884[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4205, undefined, t212884, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t212882, NM(292), SITE(137941), t212883, uint32_t(3)); }); });
for (Walk t212885(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t212885.next();) { Value y_93356 = t212885.now();
(void)({ const Value t212886 = P16_93352; ({ const Value t212887[] = {glue({TX(10387), y_93356, TX(10388)}), Value(0.25), TX(260), Value(0.3)}; invoke(t212886, NM(574), SITE(137942), t212887, uint32_t(4)); }); });
}
(void)({ const Value t212888 = P16_93352; ({ const Value t212889[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t212888, NM(635), SITE(137943), t212889, uint32_t(4)); }); });
(void)({ const Value t212890 = P16_93352; ({ const Value t212891[] = {({ const Value t212892[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4205, undefined, t212892, uint32_t(5)); }), TX(260)}; invoke(t212890, NM(208), SITE(137944), t212891, uint32_t(2)); }); });
(void)({ const Value t212893 = P16_93352; ({ const Value t212894[] = {({ const Value t212895[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4205, undefined, t212895, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t212893, NM(210), SITE(137945), t212894, uint32_t(4)); }); });
(void)({ const Value t212896 = P16_93352; ({ const Value t212897[] = {({ const Value t212898[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4205, undefined, t212898, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t212896, NM(208), SITE(137946), t212897, uint32_t(2)); }); });
(void)({ const Value t212899 = P16_93352; ({ const Value t212900[] = {({ const Value t212901[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov3_4204, undefined, t212901, uint32_t(3)); }), TX(2636)}; invoke(t212899, NM(208), SITE(137947), t212900, uint32_t(2)); }); });
(void)({ const Value t212902 = P16_93352; ({ const Value t212903[] = {({ const Value t212904[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4205, undefined, t212904, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t212902, NM(208), SITE(137948), t212903, uint32_t(2)); }); });
(void)({ const Value t212905 = P16_93352; ({ const Value t212906[] = {({ const Value t212907[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4205, undefined, t212907, uint32_t(5)); }), Value(0.3), TX(2636), Value(0.7)}; invoke(t212905, NM(210), SITE(137949), t212906, uint32_t(4)); }); });
(void)({ const Value t212908 = P16_93352; ({ const Value t212909[] = {({ const Value t212910[] = {TX(10389)}; call(G.shut_4202, undefined, t212910, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t212908, NM(135), SITE(137950), t212909, uint32_t(3)); }); });
(void)({ const Value t212911 = P16_93352; ({ const Value t212912[] = {TX(210), ({ const Value t212913[] = {TX(10390)}; call(G.shut_4202, undefined, t212913, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t212911, NM(292), SITE(137951), t212912, uint32_t(3)); }); });
(void)({ const Value t212914 = P16_93352; ({ const Value t212915[] = {TX(1954), ({ const Value t212916[] = {TX(10391)}; call(G.shut_4202, undefined, t212916, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t212914, NM(292), SITE(137952), t212915, uint32_t(3)); }); });
(void)({ const Value t212917 = P16_93352; ({ const Value t212918[] = {TX(47), ({ const Value t212919[] = {TX(10392)}; call(G.shut_4202, undefined, t212919, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t212917, NM(292), SITE(137953), t212918, uint32_t(3)); }); });
for (Walk t212920(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t212920.next();) { Value y_93357 = t212920.now();
(void)({ const Value t212921 = P16_93352; ({ const Value t212922[] = {glue({TX(2623), y_93357, TX(10393)}), Value(0.22), TX(260), Value(0.32)}; invoke(t212921, NM(574), SITE(137954), t212922, uint32_t(4)); }); });
}
(void)({ const Value t212923 = P16_93352; ({ const Value t212924[] = {({ const Value t212925[] = {TX(10394)}; call(G.shut_4202, undefined, t212925, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t212923, NM(1871), SITE(137955), t212924, uint32_t(4)); }); });
Value B13_93355 = ({ const Value t212926[] = {TX(10395)}; call(G.half2_4200, undefined, t212926, uint32_t(1)); });
(void)({ const Value t212927 = P16_93352; ({ const Value t212928[] = {B13_93355}; invoke(t212927, NM(208), SITE(137956), t212928, uint32_t(1)); }); });
(void)({ const Value t212929 = P16_93352; ({ const Value t212930[] = {B13_93355, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.53), TX(373), Value(0.55)}), listed({Value(0.55), TX(373), Value(0.16)}), listed({Value(0.88), TX(307), Value(0.06)}), listed({Value(0.9), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t212929, NM(271), SITE(137957), t212930, uint32_t(4)); }); });
(void)({ const Value t212931 = P16_93352; ({ const Value t212932[] = {({ const Value t212933[] = {TX(10396)}; call(G.arch2_4201, undefined, t212933, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.95)}; invoke(t212931, NM(210), SITE(137958), t212932, uint32_t(4)); }); });
(void)({ const Value t212934 = P16_93352; ({ const Value t212935[] = {({ const Value t212936[] = {TX(10397)}; call(G.arch2_4201, undefined, t212936, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t212934, NM(210), SITE(137959), t212935, uint32_t(4)); }); });
(void)({ const Value t212937 = P16_93352; ({ const Value t212938[] = {({ const Value t212939[] = {TX(10398)}; call(G.run4_4203, undefined, t212939, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t212937, NM(574), SITE(137960), t212938, uint32_t(4)); }); });
(void)({ const Value t212940 = P16_93352; ({ const Value t212941[] = {({ const Value t212942[] = {TX(10399)}; call(G.half2_4200, undefined, t212942, uint32_t(1)); }), TX(260)}; invoke(t212940, NM(208), SITE(137961), t212941, uint32_t(2)); }); });
(void)({ const Value t212943 = P16_93352; ({ const Value t212944[] = {TX(10400), Value(1.2), TX(373)}; invoke(t212943, NM(210), SITE(137962), t212944, uint32_t(3)); }); });
(void)({ const Value t212945 = P16_93352; ({ const Value t212946[] = {({ const Value t212947[] = {TX(10401)}; call(G.shut_4202, undefined, t212947, uint32_t(1)); }), TX(260)}; invoke(t212945, NM(208), SITE(137963), t212946, uint32_t(2)); }); });
(void)({ const Value t212948 = P16_93352; ({ const Value t212949[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t212948, NM(901), SITE(137964), t212949, uint32_t(5)); }); });
(void)({ const Value t212950 = P16_93352; ({ const Value t212951[] = {({ const Value t212952[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov3_4204, undefined, t212952, uint32_t(4)); }), Value(0.5), TX(2636), Value(0.9)}; invoke(t212950, NM(210), SITE(137965), t212951, uint32_t(4)); }); });
(void)({ const Value t212953 = P16_93352; ({ const Value t212954[] = {({ const Value t212955[] = {TX(10402)}; call(G.run4_4203, undefined, t212955, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t212953, NM(574), SITE(137966), t212954, uint32_t(4)); }); });
(void)({ const Value t212956 = P16_93352; ({ const Value t212957[] = {({ const Value t212958[] = {TX(10403)}; call(G.shut_4202, undefined, t212958, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t212956, NM(1871), SITE(137967), t212957, uint32_t(4)); }); });
(void)({ const Value t212959 = P16_93352; ({ const Value t212960[] = {({ const Value t212961[] = {TX(10404)}; call(G.run4_4203, undefined, t212961, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t212959, NM(574), SITE(137968), t212960, uint32_t(4)); }); });
return undefined;
}
// vent5 130922
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94140 = c[0]; Value x_94141 = c[1]; Value y_94142 = c[2]; Value w_94143 = c[3]; Value h4_94144 = c[4]; Value t219450 = c[5]; if (t219450.undef()) t219450 = Value(4.0); Value n3_94145 = t219450; Value t219451 = c[6]; if (t219451.undef()) t219451 = Value(0.0); Value up6_94146 = t219451; 
(void)({ const Value t219452 = P16_94140; ({ const Value t219453[] = {({ const Value t219454[] = {x_94141, y_94142, w_94143, h4_94144, Value(0.8)}; call(G.rr_4285, undefined, t219454, uint32_t(5)); }), TX(260)}; invoke(t219452, NM(208), SITE(140310), t219453, uint32_t(2)); }); });
{ double i_94147 = 1.0;
for (; less(Value(i_94147), n3_94145, 2); (i_94147 = (i_94147 + 1.0))) {
(void)({ const Value t219456 = P16_94140; ({ const Value t219457[] = {glue({TX(278), add(x_94141, Value(0.9)), TX(1), add(y_94142, Value(({ double t219458 = (num(h4_94144) * i_94147); (t219458 / num(add(n3_94145, Value(1.0)))); }))), TX(259), Value((num(add(x_94141, w_94143)) - 0.9)), TX(1), add(y_94142, Value(({ double t219459 = (num(h4_94144) * i_94147); (t219459 / num(add(n3_94145, Value(1.0)))); })))}), Value(((num(h4_94144) / num(add(n3_94145, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t219456, NM(210), SITE(140311), t219457, uint32_t(4)); }); });
} }
if (truthy(up6_94146)) {
(void)({ const Value t219460 = P16_94140; ({ const Value t219461[] = {glue({TX(278), add(x_94141, Value((num(w_94143) / 2.0))), TX(1), add(y_94142, Value(0.5)), TX(259), add(x_94141, Value((num(w_94143) / 2.0))), TX(1), Value((num(add(y_94142, h4_94144)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t219460, NM(210), SITE(140312), t219461, uint32_t(4)); }); });
}
(void)({ const Value t219462 = P16_94140; ({ const Value t219463[] = {({ const Value t219464[] = {x_94141, y_94142, w_94143, h4_94144, Value(0.8)}; call(G.rr_4285, undefined, t219464, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t219462, NM(210), SITE(140313), t219463, uint32_t(4)); }); });
return undefined;
}
// rear 131732
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94306 = c[0]; 
(void)({ const Value t220897 = P16_94306; ({ const Value t220898[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t220897, NM(723), SITE(140853), t220898, uint32_t(3)); }); });
(void)({ const Value t220899 = P16_94306; ({ const Value t220900[] = {TX(11984), TX(260)}; invoke(t220899, NM(208), SITE(140854), t220900, uint32_t(2)); }); });
(void)({ const Value t220901 = P16_94306; ({ const Value t220902[] = {TX(11985), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t220901, NM(210), SITE(140855), t220902, uint32_t(4)); }); });
(void)({ const Value t220903 = P16_94306; ({ const Value t220904[] = {TX(11986), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t220903, NM(210), SITE(140856), t220904, uint32_t(4)); }); });
(void)({ const Value t220905[] = {P16_94306, ({ const Value t220906[] = {G.S29_4306}; call(G.hull5_4283, undefined, t220906, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2150), {Value(0.3), Value(0.45)})}; call(G.shell3_4287, undefined, t220905, uint32_t(5)); });
Value W9_94307 = ({ const Value t220907[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4283, undefined, t220907, uint32_t(1)); });
(void)({ const Value t220908 = P16_94306; ({ const Value t220909[] = {W9_94307, TX(260)}; invoke(t220908, NM(208), SITE(140857), t220909, uint32_t(2)); }); });
(void)({ const Value t220910 = P16_94306; ({ const Value t220911[] = {W9_94307, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t220910, NM(271), SITE(140858), t220911, uint32_t(4)); }); });
for (Walk t220912(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t220912.next();) { const Value t220913 = listOf(t220912.now()); Value y_94309 = element(t220913, 0.0); Value a2_94310 = element(t220913, 1.0); Value b_94311 = element(t220913, 2.0);
{
Value d_94312 = glue({TX(278), Value((-num(a2_94310))), TX(1), y_94309, TX(259), a2_94310, TX(1), y_94309, TX(259), b_94311, TX(1), add(y_94309, Value(2.9)), TX(259), Value((-num(b_94311))), TX(1), add(y_94309, Value(2.9)), TX(280)});
(void)({ const Value t220914 = P16_94306; ({ const Value t220915[] = {d_94312, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220914, NM(208), SITE(140859), t220915, uint32_t(2)); }); });
(void)({ const Value t220916 = P16_94306; ({ const Value t220917[] = {d_94312, y_94309, add(y_94309, Value(2.9)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t220916, NM(271), SITE(140860), t220917, uint32_t(4)); }); });
}
}
(void)({ const Value t220918 = P16_94306; ({ const Value t220919[] = {TX(11987), Value(0.5), TX(260), Value(0.7)}; invoke(t220918, NM(574), SITE(140861), t220919, uint32_t(4)); }); });
(void)({ const Value t220920 = P16_94306; ({ const Value t220921[] = {W9_94307, Value(0.5), TX(2593), Value(0.7)}; invoke(t220920, NM(210), SITE(140862), t220921, uint32_t(4)); }); });
(void)({ const Value t220922 = P16_94306; ({ const Value t220923[] = {TX(11988), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t220922, NM(1871), SITE(140863), t220923, uint32_t(4)); }); });
(void)({ const Value t220924 = P16_94306; ({ const Value t220925[] = {({ const Value t220926[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4283, undefined, t220926, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.22)})})}; invoke(t220924, NM(271), SITE(140864), t220925, uint32_t(4)); }); });
(void)({ const Value t220927 = P16_94306; ({ const Value t220928[] = {TX(11989), TX(373), Value(0.8)}; invoke(t220927, NM(208), SITE(140865), t220928, uint32_t(3)); }); });
(void)({ const Value t220929 = P16_94306; ({ const Value t220930[] = {TX(11989), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t220929, NM(271), SITE(140866), t220930, uint32_t(4)); }); });
(void)({ const Value t220931 = P16_94306; ({ const Value t220932[] = {TX(11990), Value(0.4), TX(2593), Value(0.6)}; invoke(t220931, NM(210), SITE(140867), t220932, uint32_t(4)); }); });
(void)({ const Value t220933 = P16_94306; ({ const Value t220934[] = {({ const Value t220935[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4283, undefined, t220935, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(1.0), TX(1867), Value(0.25)})})}; invoke(t220933, NM(271), SITE(140868), t220934, uint32_t(4)); }); });
(void)({ const Value t220936 = P16_94306; ({ const Value t220937[] = {TX(11991), Value(0.4), TX(2593), Value(0.5)}; invoke(t220936, NM(574), SITE(140869), t220937, uint32_t(4)); }); });
(void)({ const Value t220938 = P16_94306; ({ const Value t220939[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t220938, NM(635), SITE(140870), t220939, uint32_t(4)); }); });
(void)({ const Value t220940 = P16_94306; ({ const Value t220941[] = {({ const Value t220942[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4285, undefined, t220942, uint32_t(5)); }), TX(260)}; invoke(t220940, NM(208), SITE(140871), t220941, uint32_t(2)); }); });
(void)({ const Value t220943 = P16_94306; ({ const Value t220944[] = {({ const Value t220945[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4285, undefined, t220945, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(2620), Value(0.6)})})}; invoke(t220943, NM(271), SITE(140872), t220944, uint32_t(4)); }); });
Value lip_94308 = TX(11992);
(void)({ const Value t220946 = P16_94306; ({ const Value t220947[] = {lip_94308, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220946, NM(208), SITE(140873), t220947, uint32_t(2)); }); });
(void)({ const Value t220948 = P16_94306; ({ const Value t220949[] = {lip_94308, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t220948, NM(271), SITE(140874), t220949, uint32_t(4)); }); });
(void)({ const Value t220950 = P16_94306; ({ const Value t220951[] = {lip_94308, Value(0.4), TX(260), Value(0.8)}; invoke(t220950, NM(210), SITE(140875), t220951, uint32_t(4)); }); });
(void)({ const Value t220952 = P16_94306; ({ const Value t220953[] = {({ const Value t220954[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4286, undefined, t220954, uint32_t(3)); }), TX(260)}; invoke(t220952, NM(135), SITE(140876), t220953, uint32_t(2)); }); });
(void)({ const Value t220955 = P16_94306; ({ const Value t220956[] = {({ const Value t220957[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4286, undefined, t220957, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t220955, NM(1871), SITE(140877), t220956, uint32_t(4)); }); });
(void)({ const Value t220958 = P16_94306; ({ const Value t220959[] = {({ const Value t220960[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4286, undefined, t220960, uint32_t(3)); }), Value(0.8), TX(260), Value(0.8)}; invoke(t220958, NM(574), SITE(140878), t220959, uint32_t(4)); }); });
(void)({ const Value t220961 = P16_94306; ({ const Value t220962[] = {({ const Value t220963[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4286, undefined, t220963, uint32_t(3)); }), TX(260)}; invoke(t220961, NM(135), SITE(140879), t220962, uint32_t(2)); }); });
(void)({ const Value t220964 = P16_94306; ({ const Value t220965[] = {TX(1954), TX(11993)}; invoke(t220964, NM(292), SITE(140880), t220965, uint32_t(2)); }); });
(void)({ const Value t220966 = P16_94306; ({ const Value t220967[] = {TX(47), TX(11994)}; invoke(t220966, NM(292), SITE(140881), t220967, uint32_t(2)); }); });
if (!truthy(({ const Value t220968[] = {P16_94306, TX(210)}; call(G.on2_4289, undefined, t220968, uint32_t(2)); }))) {
{
(void)({ const Value t220969 = P16_94306; ({ const Value t220970[] = {({ const Value t220971[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4285, undefined, t220971, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t220969, NM(135), SITE(140882), t220970, uint32_t(2)); }); });
(void)({ const Value t220972 = P16_94306; ({ const Value t220973[] = {({ const Value t220974[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4285, undefined, t220974, uint32_t(5)); }), Value(0.25), TX(260), Value(0.5)}; invoke(t220972, NM(574), SITE(140883), t220973, uint32_t(4)); }); });
}
}
(void)({ const Value t220975 = P16_94306; ({ const Value t220976[] = {TX(11995), TX(281), Value(0.4)}; invoke(t220975, NM(135), SITE(140884), t220976, uint32_t(3)); }); });
(void)({ const Value t220977 = P16_94306; ({ const Value t220978[] = {({ const Value t220979[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4285, undefined, t220979, uint32_t(5)); }), TX(260)}; invoke(t220977, NM(135), SITE(140885), t220978, uint32_t(2)); }); });
(void)({ const Value t220980 = P16_94306; ({ const Value t220981[] = {TX(2612), ({ const Value t220982[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4285, undefined, t220982, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t220980, NM(292), SITE(140886), t220981, uint32_t(3)); }); });
{ double i_94313 = 0.0;
for (; (i_94313 < 6.0); (i_94313 = (i_94313 + 1.0))) {
(void)({ const Value t220984 = P16_94306; ({ const Value t220985[] = {glue({TX(278), Value((39.6 + (i_94313 * 1.8))), TX(11996), Value((39.6 + (i_94313 * 1.8))), TX(11997)}), Value(0.22), TX(260), Value(0.3)}; invoke(t220984, NM(574), SITE(140887), t220985, uint32_t(4)); }); });
} }
for (Walk t220986(listed({Value(64.0), Value(65.6), Value(67.2)})); t220986.next();) { Value y_94314 = t220986.now();
(void)({ const Value t220987 = P16_94306; ({ const Value t220988[] = {glue({TX(11998), y_94314, TX(11999), y_94314}), Value(0.22), TX(260), Value(0.3)}; invoke(t220987, NM(574), SITE(140888), t220988, uint32_t(4)); }); });
}
(void)({ const Value t220989 = P16_94306; ({ const Value t220990[] = {TX(12000), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t220989, NM(208), SITE(140889), t220990, uint32_t(2)); }); });
(void)({ const Value t220991 = P16_94306; ({ const Value t220992[] = {TX(12000), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t220991, NM(271), SITE(140890), t220992, uint32_t(4)); }); });
(void)({ const Value t220993 = P16_94306; ({ const Value t220994[] = {TX(12001), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t220993, NM(208), SITE(140891), t220994, uint32_t(2)); }); });
(void)({ const Value t220995 = P16_94306; ({ const Value t220996[] = {TX(12001), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t220995, NM(271), SITE(140892), t220996, uint32_t(4)); }); });
(void)({ const Value t220997 = P16_94306; ({ const Value t220998[] = {TX(12002), Value(0.5), TX(260), Value(0.8)}; invoke(t220997, NM(210), SITE(140893), t220998, uint32_t(4)); }); });
(void)({ const Value t220999 = P16_94306; ({ const Value t221000[] = {TX(12003), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t220999, NM(574), SITE(140894), t221000, uint32_t(4)); }); });
(void)({ const Value t221001 = P16_94306; ({ const Value t221002[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t221001, NM(901), SITE(140895), t221002, uint32_t(3)); }); });
return undefined;
}
// draw 133815
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94874 = c[0]; 
(void)({ const Value t224437 = P16_94874; ({ const Value t224438[] = {({ const Value t224439[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t224439, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t224437, NM(210), SITE(142252), t224438, uint32_t(4)); }); });
(void)({ const Value t224440 = P16_94874; ({ const Value t224441[] = {({ const Value t224442[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4253, undefined, t224442, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t224440, NM(210), SITE(142253), t224441, uint32_t(4)); }); });
(void)({ const Value t224443 = P16_94874; ({ const Value t224444[] = {({ const Value t224445[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4253, undefined, t224445, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t224443, NM(210), SITE(142254), t224444, uint32_t(4)); }); });
for (Walk t224446(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t224446.next();) { const Value t224447 = listOf(t224446.now()); Value x_94876 = element(t224447, 0.0); Value y_94877 = element(t224447, 1.0);
(void)({ const Value t224448 = P16_94874; ({ const Value t224449[] = {glue({TX(278), Value((num(x_94876) * 6.0)), TX(1), Value(((num(y_94877) * 8.0) + 1.8)), TX(259), Value((num(x_94876) * (less(y_94877, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_94877) * 17.0) + 2.0)), TX(259), Value((num(x_94876) * (less(y_94877, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_94877) * 17.0) - 1.6)), TX(259), Value((num(x_94876) * 7.0)), TX(1), Value(((num(y_94877) * 8.0) - 2.0)), TX(280)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t224448, NM(208), SITE(142255), t224449, uint32_t(2)); }); });
}
Value H6_94875 = TX(12700);
(void)({ const Value t224450 = P16_94874; ({ const Value t224451[] = {H6_94875, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224450, NM(208), SITE(142256), t224451, uint32_t(2)); }); });
(void)({ const Value t224452 = P16_94874; ({ const Value t224453[] = {H6_94875, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t224452, NM(271), SITE(142257), t224453, uint32_t(4)); }); });
(void)({ const Value t224454 = P16_94874; ({ const Value t224455[] = {H6_94875, Value(0.4), TX(260), Value(0.85)}; invoke(t224454, NM(210), SITE(142258), t224455, uint32_t(4)); }); });
(void)({ const Value t224456 = P16_94874; ({ const Value t224457[] = {TX(12701), Value(0.3), TX(260), Value(0.5)}; invoke(t224456, NM(210), SITE(142259), t224457, uint32_t(4)); }); });
(void)({ const Value t224458 = P16_94874; ({ const Value t224459[] = {({ const Value t224460[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4254, undefined, t224460, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t224458, NM(208), SITE(142260), t224459, uint32_t(2)); }); });
return undefined;
}
// dash 135713
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95322 = c[0]; 
(void)({ const Value t228046 = P16_95322; ({ const Value t228047[] = {TX(13372), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t228046, NM(208), SITE(143537), t228047, uint32_t(2)); }); });
Value A3_95323 = ({ const Value t228048[] = {TX(13373)}; call(G.shut_4202, undefined, t228048, uint32_t(1)); });
(void)({ const Value t228049 = P16_95322; ({ const Value t228050[] = {A3_95323, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t228049, NM(208), SITE(143538), t228050, uint32_t(2)); }); });
(void)({ const Value t228051 = P16_95322; ({ const Value t228052[] = {A3_95323, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t228051, NM(271), SITE(143539), t228052, uint32_t(4)); }); });
{ double x_95327 = (-108.0);
for (; (x_95327 < (-72.0)); (void)(x_95327 = (x_95327 + 5.0))) {
(void)({ const Value t228054 = P16_95322; ({ const Value t228055[] = {({ const Value t228056[] = {Value(x_95327), Value(((-42.6) + ((x_95327 + 108.0) * 0.06))), Value(0.5)}; call(G.ov3_4204, undefined, t228056, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t228054, NM(208), SITE(143540), t228055, uint32_t(2)); }); });
} }
Value Z6_95324 = ({ const Value t228057[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4205, undefined, t228057, uint32_t(5)); });
(void)({ const Value t228058 = P16_95322; ({ const Value t228059[] = {Z6_95324, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t228058, NM(208), SITE(143541), t228059, uint32_t(2)); }); });
(void)({ const Value t228060 = P16_95322; ({ const Value t228061[] = {Z6_95324, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t228060, NM(271), SITE(143542), t228061, uint32_t(4)); }); });
(void)({ const Value t228062 = P16_95322; ({ const Value t228063[] = {({ const Value t228064[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4205, undefined, t228064, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228062, NM(208), SITE(143543), t228063, uint32_t(2)); }); });
for (Walk t228065(listed({Value((-90.0)), Value((-68.0))})); t228065.next();) { Value x_95328 = t228065.now();
(void)({ const Value t228066 = P16_95322; ({ const Value t228067[] = {({ const Value t228068[] = {x_95328, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4205, undefined, t228068, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t228066, NM(208), SITE(143544), t228067, uint32_t(2)); }); });
}
(void)({ const Value t228069 = P16_95322; ({ const Value t228070[] = {TX(13374), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228069, NM(208), SITE(143545), t228070, uint32_t(2)); }); });
Value H6_95325 = ({ const Value t228071[] = {TX(13375)}; call(G.shut_4202, undefined, t228071, uint32_t(1)); });
(void)({ const Value t228072 = P16_95322; ({ const Value t228073[] = {H6_95325, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228072, NM(208), SITE(143546), t228073, uint32_t(2)); }); });
(void)({ const Value t228074 = P16_95322; ({ const Value t228075[] = {H6_95325, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t228074, NM(271), SITE(143547), t228075, uint32_t(4)); }); });
(void)({ const Value t228076 = P16_95322; ({ const Value t228077[] = {({ const Value t228078[] = {TX(13376)}; call(G.run4_4203, undefined, t228078, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t228076, NM(210), SITE(143548), t228077, uint32_t(4)); }); });
Value R5_95326 = ({ const Value t228079[] = {TX(13377)}; call(G.shut_4202, undefined, t228079, uint32_t(1)); });
(void)({ const Value t228080 = P16_95322; ({ const Value t228081[] = {R5_95326, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t228080, NM(208), SITE(143549), t228081, uint32_t(2)); }); });
(void)({ const Value t228082 = P16_95322; ({ const Value t228083[] = {R5_95326, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t228082, NM(271), SITE(143550), t228083, uint32_t(4)); }); });
(void)({ const Value t228084[] = {P16_95322, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4359, undefined, t228084, uint32_t(5)); });
(void)({ const Value t228085[] = {P16_95322, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4359, undefined, t228085, uint32_t(5)); });
(void)({ const Value t228086[] = {P16_95322, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4359, undefined, t228086, uint32_t(5)); });
(void)({ const Value t228087[] = {P16_95322, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228087, uint32_t(5)); });
(void)({ const Value t228088[] = {P16_95322, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228088, uint32_t(5)); });
(void)({ const Value t228089[] = {P16_95322, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228089, uint32_t(5)); });
(void)({ const Value t228090 = P16_95322; ({ const Value t228091[] = {({ const Value t228092[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4204, undefined, t228092, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t228090, NM(208), SITE(143551), t228091, uint32_t(2)); }); });
(void)({ const Value t228093 = P16_95322; ({ const Value t228094[] = {({ const Value t228095[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4204, undefined, t228095, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228093, NM(271), SITE(143552), t228094, uint32_t(4)); }); });
(void)({ const Value t228096 = P16_95322; ({ const Value t228097[] = {({ const Value t228098[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov3_4204, undefined, t228098, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228096, NM(208), SITE(143553), t228097, uint32_t(2)); }); });
(void)({ const Value t228099 = P16_95322; ({ const Value t228100[] = {({ const Value t228101[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov3_4204, undefined, t228101, uint32_t(3)); }), TX(260)}; invoke(t228099, NM(208), SITE(143554), t228100, uint32_t(2)); }); });
(void)({ const Value t228102 = P16_95322; ({ const Value t228103[] = {({ const Value t228104[] = {TX(13378)}; call(G.shut_4202, undefined, t228104, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228102, NM(208), SITE(143555), t228103, uint32_t(2)); }); });
for (Walk t228105(listed({Value((-60.0)), Value((-56.4))})); t228105.next();) { Value x_95329 = t228105.now();
(void)({ const Value t228106[] = {P16_95322, x_95329, Value((-33.6))}; call(G.flick2_4360, undefined, t228106, uint32_t(3)); });
}
(void)({ const Value t228107[] = {P16_95322, Value((-24.6)), Value((-36.6))}; call(G.flick2_4360, undefined, t228107, uint32_t(3)); });
(void)({ const Value t228108[] = {P16_95322, Value((-20.6)), Value((-36.8))}; call(G.flick2_4360, undefined, t228108, uint32_t(3)); });
for (Walk t228109(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t228109.next();) { const Value t228110 = listOf(t228109.now()); Value x_95330 = element(t228110, 0.0); Value y_95331 = element(t228110, 1.0); Value w_95332 = element(t228110, 2.0);
{
(void)({ const Value t228111 = P16_95322; ({ const Value t228112[] = {({ const Value t228113[] = {Value((num(x_95330) - (num(w_95332) / 2.0))), Value((num(y_95331) - 0.6)), w_95332, Value(1.2), Value(0.2)}; call(G.box6_4205, undefined, t228113, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t228111, NM(208), SITE(143556), t228112, uint32_t(2)); }); });
(void)({ const Value t228114 = P16_95322; ({ const Value t228115[] = {glue({TX(278), Value(((num(x_95330) - (num(w_95332) / 2.0)) + 0.8)), TX(1), y_95331, TX(9447), Value((num(add(x_95330, Value((num(w_95332) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t228114, NM(210), SITE(143557), t228115, uint32_t(4)); }); });
}
}
(void)({ const Value t228116[] = {P16_95322, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4358, undefined, t228116, uint32_t(2)); });
(void)({ const Value t228117 = P16_95322; ({ const Value t228118[] = {({ const Value t228119[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4204, undefined, t228119, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t228117, NM(208), SITE(143558), t228118, uint32_t(2)); }); });
(void)({ const Value t228120 = P16_95322; ({ const Value t228121[] = {({ const Value t228122[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4204, undefined, t228122, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t228120, NM(271), SITE(143559), t228121, uint32_t(4)); }); });
(void)({ const Value t228123 = P16_95322; ({ const Value t228124[] = {({ const Value t228125[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov3_4204, undefined, t228125, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228123, NM(208), SITE(143560), t228124, uint32_t(2)); }); });
(void)({ const Value t228126 = P16_95322; ({ const Value t228127[] = {TX(13379), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t228126, NM(210), SITE(143561), t228127, uint32_t(3)); }); });
(void)({ const Value t228128 = P16_95322; ({ const Value t228129[] = {TX(13380), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t228128, NM(210), SITE(143562), t228129, uint32_t(4)); }); });
(void)({ const Value t228130 = P16_95322; ({ const Value t228131[] = {TX(13381), Value(0.5), TX(281), Value(0.3)}; invoke(t228130, NM(210), SITE(143563), t228131, uint32_t(4)); }); });
(void)({ const Value t228132 = P16_95322; ({ const Value t228133[] = {({ const Value t228134[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4204, undefined, t228134, uint32_t(3)); }), TX(260)}; invoke(t228132, NM(208), SITE(143564), t228133, uint32_t(2)); }); });
(void)({ const Value t228135 = P16_95322; ({ const Value t228136[] = {({ const Value t228137[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4204, undefined, t228137, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t228135, NM(271), SITE(143565), t228136, uint32_t(4)); }); });
(void)({ const Value t228138 = P16_95322; ({ const Value t228139[] = {TX(13382), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228138, NM(210), SITE(143566), t228139, uint32_t(3)); }); });
return undefined;
}
// draw 136451
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95686 = c[0]; Value L3_95687 = c[1]; Value X_95688 = c[2]; 
const Value t229379 = listOf(({ const Value t229378[] = {P16_95686, L3_95687, X_95688, made(SHAPE(2155), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4374, undefined, t229378, uint32_t(4)); })); Value x_95689 = element(t229379, 0.0); Value y_95690 = element(t229379, 1.0);
for (Walk t229380(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t229380.next();) { Value e_95691 = t229380.now();
{
Value d_95692 = ({ const Value t229381[] = {Value(((num(x_95689) * num(add(e_95691, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_95689) * num(add(e_95691, Value(0.08)))) * 0.92)), Value((num(y_95690) - 5.0))}; call(G.two7_4383, undefined, t229381, uint32_t(4)); });
if (truthy(get(get(P16_95686, NM(150), SITE(143942)), NM(414), SITE(143943)))) {
{
if (truthy(e_95691)) {
(void)({ const Value t229382[] = {P16_95686, Value(((num(x_95689) * num(e_95691)) * 1.12)), Value(((num(x_95689) * num(e_95691)) * 0.92)), Value(6.0), Value((num(y_95690) - 5.0)), Value(1.5), Value((num(x_95689) * 0.085)), made(SHAPE(1574), {Value(10.0)})}; call(G.wing2_4372, undefined, t229382, uint32_t(8)); });
} else {
(void)({ const Value t229383[] = {P16_95686, Value(0.0), Value(0.0), Value(6.0), Value((num(y_95690) - 5.0)), Value(1.5), Value((num(x_95689) * 0.085)), made(SHAPE(1574), {Value(10.0)})}; call(G.wing2_4372, undefined, t229383, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t229384 = P16_95686; ({ const Value t229385[] = {d_95692, Value(1.5), TX(281), Value(0.24)}; invoke(t229384, NM(574), SITE(143944), t229385, uint32_t(4)); }); });
(void)({ const Value t229386[] = {P16_95686, ({ const Value t229387[] = {Value(((num(x_95689) * num(add(e_95691, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_95689) * num(add(e_95691, Value(0.16)))) * 0.92)), Value((num(y_95690) - 5.0))}; call(G.two7_4383, undefined, t229387, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4373, undefined, t229386, uint32_t(4)); });
}
}
return undefined;
}
// paint 137783
Value w16362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96405 = c[0]; Value q2_96406 = c[1]; 
Value c2_96407 = get(self, NM(167), SITE(145093)); double px3_96408 = (num(get(q2_96406, NM(1883), SITE(145094))) * 1.1); double size2_96409 = (((px3_96408 > 520.0) && !truthy(get(q2_96406, NM(557), SITE(145095)))) ? 1024.0 : ((px3_96408 > 220.0) ? 512.0 : ((px3_96408 > 90.0) ? 256.0 : 128.0))); Value old3_96410 = get(get(K_96405, NM(167), SITE(145096)), NM(1537), SITE(145097));
if (((!truthy(get(q2_96406, NM(160), SITE(145098))) || less(get(get(q2_96406, NM(160), SITE(145099)), NM(4), SITE(145100)), Value(size2_96409), 0)) || less(get(get(q2_96406, NM(160), SITE(145101)), NM(4), SITE(145102)), Value((size2_96409 * 2.0)), 1))) {
{
if (truthy(get(q2_96406, NM(160), SITE(145103)))) {
(void)({ const Value t231065 = get(self, NM(504), SITE(145104)); ({ const Value t231066[] = {get(q2_96406, NM(160), SITE(145105))}; invoke(t231065, NM(2), SITE(145106), t231066, uint32_t(1)); }); });
}
(void)({ const Value t231069 = ({ const Value t231067 = self; ({ const Value t231068[] = {Value(size2_96409)}; invoke(t231067, NM(1206), SITE(145107), t231068, uint32_t(1)); }); }); set(q2_96406, NM(160), t231069, SITE(145108)); t231069; });
}
}
Value S37_96411 = get(get(q2_96406, NM(160), SITE(145109)), NM(4), SITE(145110)); double M7_96412 = (num(S37_96411) / ({ Value t231071 = get(q2_96406, NM(331), SITE(145111)); Jmax(num(t231071), num(({ Value t231070 = get(q2_96406, NM(668), SITE(145112)); add(t231070, get(q2_96406, NM(922), SITE(145113))); }))); })); Value z_96413 = ({ const Value t231072 = get(q2_96406, NM(1826), SITE(145114)); !t231072.none() ? t231072 : get(q2_96406, NM(146), SITE(145115)); }); Value X_96414 = ({ const Value t231073 = get(q2_96406, NM(1825), SITE(145116)); !t231073.none() ? t231073 : get(q2_96406, NM(122), SITE(145117)); }); double m3_96415 = ({ Value t231075 = get(K_96405, NM(208), SITE(145118)); (num(t231075) / num(add(z_96413, ({ const Value t231074 = get(K_96405, NM(319), SITE(145119)); truthy(t231074) ? t231074 : Value(0.0); })))); }); double k_96416 = (M7_96412 / m3_96415); Value C6_96417 = get(K_96405, NM(167), SITE(145120));
double L3_96418 = Jmax(Jmax(512.0, num(get(old3_96410, NM(29), SITE(145121)))), size2_96409);
if (!equal(get(old3_96410, NM(29), SITE(145122)), Value(L3_96418))) {
(void)({ const double t231077 = ({ const double t231076 = L3_96418; set(old3_96410, NM(42), Value(t231076), SITE(145123)); t231076; }); set(old3_96410, NM(29), Value(t231077), SITE(145124)); t231077; });
}
double u_96419 = (truthy(get(q2_96406, NM(557), SITE(145128))) ? k_96416 : Jmin(k_96416, Jmax(1.0, ({ double t231079 = (num(({ const Value t231078 = get(global(NM(697), SITE(145125)), NM(698), SITE(145126)); truthy(t231078) ? t231078 : Value(2.0); })) * num(S37_96411)); (t231079 / Jmax(1.0, num(get(q2_96406, NM(1883), SITE(145127))))); }))));
(void)({ const Value t231080 = C6_96417; invoke(t231080, NM(35), SITE(145129), nullptr, uint32_t(0)); });
(void)({ const Value t231081 = C6_96417; ({ const Value t231082[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231081, NM(572), SITE(145130), t231082, uint32_t(6)); }); });
(void)({ const Value t231083 = C6_96417; ({ const Value t231084[] = {Value(0.0), Value(0.0), S37_96411, S37_96411}; invoke(t231083, NM(1837), SITE(145131), t231084, uint32_t(4)); }); });
Value x_96420 = ({ const Value t231085 = K_96405; ({ const Value t231086[] = {X_96414, z_96413}; invoke(t231085, NM(328), SITE(145132), t231086, uint32_t(2)); }); }); Value y_96421 = ({ const Value t231087 = K_96405; ({ const Value t231088[] = {({ const Value t231089[] = {K_96405, X_96414}; call(G.A_2_4443, undefined, t231089, uint32_t(2)); }), z_96413}; invoke(t231087, NM(329), SITE(145133), t231088, uint32_t(2)); }); });
(void)({ const Value t231090 = C6_96417; ({ const Value t231091[] = {Value(u_96419), Value(0.0), Value(0.0), Value(u_96419), Value(({ double t231092 = (num(S37_96411) / 2.0); (t231092 - (num(x_96420) * u_96419)); })), Value(({ double t231093 = (num(S37_96411) - (num(get(q2_96406, NM(922), SITE(145134))) * M7_96412)); (t231093 - (num(y_96421) * u_96419)); }))}; invoke(t231090, NM(572), SITE(145135), t231091, uint32_t(6)); }); });
double r_96422 = (k_96416 / u_96419); const Value t231094 = K_96405; needObject(t231094); Value f3_96423 = get(t231094, NM(208), SITE(145136)); Value PX_96424 = get(t231094, NM(328), SITE(145137)); Value PY_96425 = get(t231094, NM(329), SITE(145138));
(void)({ const double t231095 = r_96422; set(G.FINE_1228, NM(270), Value(t231095), SITE(145139)); t231095; });
(void)({ const double t231096 = (num(f3_96423) * r_96422); set(K_96405, NM(208), Value(t231096), SITE(145140)); t231096; });
(void)({ const Value t231097 = Value(function(w16363, "", 2, {x_96420, PX_96424, Value(r_96422)}, 2)); set(K_96405, NM(328), t231097, SITE(145141)); t231097; });
(void)({ const Value t231098 = Value(function(w16364, "", 2, {y_96421, PY_96425, Value(r_96422)}, 2)); set(K_96405, NM(329), t231098, SITE(145142)); t231098; });
{ Finally fin_231099([&] {
(void)({ const double t231100 = 1.0; set(G.FINE_1228, NM(270), Value(t231100), SITE(145143)); t231100; });
(void)({ const Value t231101 = f3_96423; set(K_96405, NM(208), t231101, SITE(145144)); t231101; });
(void)({ const Value t231102 = PX_96424; set(K_96405, NM(328), t231102, SITE(145145)); t231102; });
(void)({ const Value t231103 = PY_96425; set(K_96405, NM(329), t231103, SITE(145146)); t231103; });
(void)({ const Value t231104 = C6_96417; invoke(t231104, NM(40), SITE(145147), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t231105 = q2_96406; invoke(t231105, NM(302), SITE(145148), nullptr, uint32_t(0)); });
}
}
(void)({ c2_96407; undefined; });
(void)({ const double t231106 = M7_96412; set(q2_96406, NM(1341), Value(t231106), SITE(145149)); t231106; });
(void)({ const Value t231107 = get(q2_96406, NM(922), SITE(145150)); set(q2_96406, NM(3365), t231107, SITE(145151)); t231107; });
(void)({ const double t231108 = 0.0; set(q2_96406, NM(1176), Value(t231108), SITE(145152)); t231108; });
if (equal(S37_96411, get(old3_96410, NM(29), SITE(145153)))) {
(void)({ const Value t231109 = get(self, NM(344), SITE(145154)); ({ const Value t231110[] = {get(q2_96406, NM(160), SITE(145155)), old3_96410}; invoke(t231109, NM(188), SITE(145156), t231110, uint32_t(2)); }); });
} else {
{
Value o_96430 = get(get(self, NM(167), SITE(145157)), NM(1537), SITE(145158));
if (!equal(get(o_96430, NM(29), SITE(145159)), S37_96411)) {
(void)({ const Value t231112 = ({ const Value t231111 = S37_96411; set(o_96430, NM(42), t231111, SITE(145160)); t231111; }); set(o_96430, NM(29), t231112, SITE(145161)); t231112; });
} else {
(void)({ const Value t231113 = get(self, NM(167), SITE(145162)); ({ const Value t231114[] = {Value(0.0), Value(0.0), S37_96411, S37_96411}; invoke(t231113, NM(1837), SITE(145163), t231114, uint32_t(4)); }); });
}
(void)({ const Value t231115 = get(self, NM(167), SITE(145164)); ({ const Value t231116[] = {old3_96410, Value(0.0), Value(0.0)}; invoke(t231115, NM(47), SITE(145165), t231116, uint32_t(3)); }); });
(void)({ const Value t231117 = get(self, NM(344), SITE(145166)); ({ const Value t231118[] = {get(q2_96406, NM(160), SITE(145167)), o_96430}; invoke(t231117, NM(188), SITE(145168), t231118, uint32_t(2)); }); });
}
}
return undefined;
}
// glows 138167
Value w16410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3373), SITE(145555)))) {
for (Walk t231677(get(get(self, NM(3373), SITE(145556)), NM(293), SITE(145557))); t231677.next();) { const Value t231678 = listOf(t231677.now()); Value p_96730 = element(t231678, 0.0); Value c2_96731 = element(t231678, 1.0); Value r_96732 = element(t231678, 2.0);
(void)({ const Value t231679 = get(self, NM(1428), SITE(145558)); ({ const Value t231680[] = {listed({({ Value t231681 = element(p_96730, 0.0); add(t231681, element(get(get(self, NM(1428), SITE(145559)), NM(957), SITE(145560)), 0.0)); }), ({ Value t231682 = element(p_96730, 1.0); add(t231682, element(get(get(self, NM(1428), SITE(145561)), NM(957), SITE(145562)), 1.0)); }), ({ Value t231683 = element(p_96730, 2.0); add(t231683, element(get(get(self, NM(1428), SITE(145563)), NM(957), SITE(145564)), 2.0)); })}), r_96732, c2_96731, Value(0.5)}; invoke(t231679, NM(978), SITE(145565), t231680, uint32_t(4)); }); });
}
}
Value A3_96724 = get(self, NM(1428), SITE(145566)); Value s2_96725 = get(A3_96724, NM(1238), SITE(145567)); Value w_96726 = get(self, NM(4), SITE(145568)); Value e_96727 = get(A3_96724, NM(957), SITE(145569)); Value time_96728 = get(A3_96724, NM(1314), SITE(145570)); Value spot6_96729 = Value(function(w16411, "spot6", 6, {A3_96724, e_96727, self}, 2));
for (Walk t231684(get(self, NM(75), SITE(145571))); t231684.next();) { Value q2_96740 = t231684.now();
{
Value S37_96741 = ({ const Value t231685[] = {w_96726, q2_96740}; call(G.lockState_2954, undefined, t231685, uint32_t(2)); }); double jr_96742 = ((30.0 - num(({ const Value t231686[] = {({ const Value t231687 = w_96726; ({ const Value t231688[] = {get(q2_96740, NM(134), SITE(145572))}; invoke(t231687, NM(154), SITE(145573), t231688, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231686, uint32_t(1)); }))) + 0.7);
(void)({ const Value t231689 = get(q2_96740, NM(1624), SITE(145574)); ({ const Value t231690[] = {Value(function(w16412, "", 2, {s2_96725, S37_96741, time_96728, spot6_96729, Value(jr_96742)}, 2))}; invoke(t231689, NM(21), SITE(145575), t231690, uint32_t(1)); }); });
{ double i_96754 = 0.0;
for (; ({ double t231692 = i_96754; less(Value(t231692), get(q2_96740, NM(1625), SITE(145576)), 0); }); (i_96754 = (i_96754 + 1.0))) {
{
Value a2_96755 = ({ Value t231693 = get(q2_96740, NM(1624), SITE(145577)); element(t231693, i_96754); }); Value b_96756 = ({ Value t231694 = get(q2_96740, NM(1624), SITE(145578)); element(t231694, (i_96754 + 1.0)); });
if ((less(b_96756, s2_96725, 0) || less(a2_96755, add(s2_96725, Value(260.0)), 1))) {
continue;
}
Value T5_96757 = (truthy(get(q2_96740, NM(123), SITE(145580))) ? ({ const Value t231695[] = {({ Value t231696 = get(S37_96741, NM(259), SITE(145579)); element(t231696, i_96754); })}; call(G.tone_3115, undefined, t231695, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_96760 = (std::ceil((num(add(a2_96755, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t231698 = x_96760; (t231698 < (num(b_96756) - 3.0)); }); (void)(x_96760 = (x_96760 + 6.0))) {
if (less(Value(x_96760), s2_96725, 1)) {
(void)({ const Value t231699[] = {Value(x_96760), Value((-2.95)), Value(5.95), Value(1.9), T5_96757, Value(0.3)}; call(spot6_96729, undefined, t231699, uint32_t(6)); });
}
} }
if (((({ double t231700 = std::fabs((num(a2_96755) - num(s2_96725))); Jmin(t231700, std::fabs((num(b_96756) - num(s2_96725)))); }) > 90.0) && ({ Value t231702 = ({ const Value t231701[] = {q2_96740, s2_96725}; call(G.roomAt_2950, undefined, t231701, uint32_t(2)); }); !equal(t231702, Value(i_96754)); }))) {
continue;
}
double d_96758 = std::fabs(num(({ Value t231703 = get(S37_96741, NM(253), SITE(145581)); element(t231703, i_96754); }))); double m3_96759 = (truthy(get(q2_96740, NM(123), SITE(145584))) ? ({ double t231707 = (0.3 * num(({ const Value t231704[] = {Value((d_96758 / 0.12))}; call(G.clamp4_256, undefined, t231704, uint32_t(1)); }))); (t231707 * num(({ const Value t231705[] = {({ Value t231706 = get(S37_96741, NM(259), SITE(145582)); element(t231706, i_96754); }), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t231705, uint32_t(3)); }))); }) : (0.34 * num(({ Value t231708 = get(S37_96741, NM(1631), SITE(145583)); element(t231708, i_96754); }))));
if ((m3_96759 > 0.02)) {
{
{ double x_96761 = (std::ceil((num(add(a2_96755, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t231710 = x_96761; (t231710 < (num(b_96756) - 2.0)); }); (void)(x_96761 = (x_96761 + 6.0))) {
if ((({ double t231711 = x_96761; less(Value(t231711), add(s2_96725, Value(1.0)), 1); }) && ({ double t231712 = x_96761; less(Value(t231712), add(s2_96725, Value(90.0)), 0); }))) {
for (Walk t231713(listed({listed({Value((jr_96742 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t231713.next();) { const Value t231714 = listOf(t231713.now()); Value o_96762 = element(t231714, 0.0); Value z_96763 = element(t231714, 1.0);
{ double n3_96764 = 0.0;
for (; (n3_96764 < 2.0); (n3_96764 = (n3_96764 + 1.0))) {
{
double u_96765 = Jmod(({ double t231717 = ({ double t231716 = (num(time_96728) * (truthy(get(q2_96740, NM(123), SITE(145585))) ? 0.42 : 1.3)); (t231716 + (n3_96764 / 2.0)); }); (t231717 + std::fabs(std::sin(num(add(Value((x_96761 * 7.3)), z_96763))))); }), 1.0);
(void)({ const Value t231718[] = {Value((x_96761 + (u_96765 * 0.8))), Value((num(o_96762) - (num(z_96763) * (1.2 + (1.2 * u_96765))))), Value((truthy(n3_96764) ? (5.6 - (2.4 * u_96765)) : (0.3 + (1.8 * u_96765)))), Value((1.3 + (2.4 * u_96765))), (truthy(get(q2_96740, NM(123), SITE(145586))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_96759) * std::sin((M_PI * Jmin(1.0, ((u_96765 * 1.1) + 0.06))))))}; call(spot6_96729, undefined, t231718, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// sides 139878
Value w16519(const Call& c) { Globals& G = *now_; (void)c;     Value x_97480 = c[0]; Value R5_97481 = c[1]; Value X_97482 = c[2]; Value Y_97483 = c[3]; Value F7_97484 = c[4]; 
Value n3_97485 = get(R5_97481, NM(1545), SITE(147323)); double near13_97488 = 2.4;
if (truthy(get(R5_97481, NM(1903), SITE(147324)))) {
{
(void)({ const Value t233664 = ({ const Value t233663[] = {get(R5_97481, NM(1648), SITE(147325)), Value(0.9)}; call(G.css6_4561, undefined, t233663, uint32_t(2)); }); set(x_97480, NM(27), t233664, SITE(147326)); t233664; });
for (Walk t233665(listed({Value((-1.0)), Value(1.0)})); t233665.next();) { Value side7_97492 = t233665.now();
{
(void)({ const Value t233666 = x_97480; invoke(t233666, NM(186), SITE(147327), nullptr, uint32_t(0)); });
{ double i_97493 = 0.0;
for (; ({ double t233668 = i_97493; less(Value(t233668), lengthOf(G.AT3_4541, SITE(147328)), 0); }); (i_97493 = (i_97493 + 1.0))) {
(void)({ const Value t233669 = x_97480; const Value t233670 = element(t233669, (truthy(i_97493) ? TX(134) : TX(135))); ({ const Value t233671[] = {({ const Value t233672[] = {f16521(side7_97492, R5_97481), ({ Value t233673 = G.AT3_4541; element(t233673, i_97493); })}; call(X_97482, undefined, t233672, uint32_t(2)); }), ({ const Value t233674[] = {({ Value t233675 = G.AT3_4541; element(t233675, i_97493); })}; call(Y_97483, undefined, t233674, uint32_t(1)); })}; call(t233670, t233669, t233671, uint32_t(2)); }); });
} }
{ Value i_97494 = lengthOf(G.AT3_4541, SITE(147329));
for (; truthy(({ const double t233677 = num(i_97494); i_97494 = Value((t233677 - 1.0)); t233677; })); ) {
(void)({ const Value t233678 = x_97480; ({ const Value t233679[] = {({ const Value t233680[] = {({ Value t233681 = f16521(side7_97492, R5_97481); add(t233681, Value((num(side7_97492) * 6.4))); }), ({ Value t233682 = G.AT3_4541; element(t233682, i_97494); })}; call(X_97482, undefined, t233680, uint32_t(2)); }), ({ const Value t233683[] = {({ Value t233684 = G.AT3_4541; element(t233684, i_97494); })}; call(Y_97483, undefined, t233683, uint32_t(1)); })}; invoke(t233678, NM(192), SITE(147330), t233679, uint32_t(2)); }); });
} }
(void)({ const Value t233685 = x_97480; invoke(t233685, NM(191), SITE(147331), nullptr, uint32_t(0)); });
(void)({ const Value t233686 = x_97480; invoke(t233686, NM(188), SITE(147332), nullptr, uint32_t(0)); });
}
}

{ double c2_97509 = 0.0;
for (; (c2_97509 < 4.0); (c2_97509 = (c2_97509 + 1.0))) {
{
(void)({ const Value t233690 = ({ const Value t233688[] = {({ Value t233689 = get(R5_97481, NM(1903), SITE(147333)); element(t233689, c2_97509); })}; call(G.css6_4561, undefined, t233688, uint32_t(1)); }); set(x_97480, NM(27), t233690, SITE(147334)); t233690; });
(void)({ const Value t233691 = x_97480; invoke(t233691, NM(186), SITE(147335), nullptr, uint32_t(0)); });
for (Walk t233692(get(n3_97485, NM(125), SITE(147336))); t233692.next();) { Value h4_97510 = t233692.now();
if (({ Value t233693 = element(h4_97510, 4.0); equal(t233693, Value(c2_97509)); })) {
(void)f16522(h4_97510, 0.0, element(h4_97510, 3.0), MISSING, MISSING, near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481);
}
}
(void)({ const Value t233694 = x_97480; invoke(t233694, NM(188), SITE(147337), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t233696 = ({ const Value t233695[] = {get(R5_97481, NM(301), SITE(147338)), Value(0.55)}; call(G.css6_4561, undefined, t233695, uint32_t(2)); }); set(x_97480, NM(27), t233696, SITE(147339)); t233696; });
(void)({ const Value t233697 = x_97480; invoke(t233697, NM(186), SITE(147340), nullptr, uint32_t(0)); });
for (Walk t233698(get(n3_97485, NM(125), SITE(147341))); t233698.next();) { Value h4_97511 = t233698.now();
if ((f16520(element(h4_97511, 1.0), R5_97481) < 45.0)) {
{
(void)f16522(h4_97511, 0.3, Value(2.7), 0.06, 0.94, near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481);
if ((f16520(element(h4_97511, 1.0), R5_97481) < 28.0)) {
{ double y_97512 = 4.4;
for (; (({ double t233700 = y_97512; (t233700 < (num(element(h4_97511, 3.0)) - 1.6)); }) && (y_97512 < 17.0)); (void)(y_97512 = (y_97512 + 3.1))) {
(void)({ double t233701 = y_97512; f16522(h4_97511, t233701, Value((y_97512 + 1.5)), 0.1, 0.9, near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481); });
} }
}
}
}
}
(void)({ const Value t233702 = x_97480; invoke(t233702, NM(188), SITE(147342), nullptr, uint32_t(0)); });
if (less(get(R5_97481, NM(230), SITE(147343)), Value(0.12), 1)) {
{
(void)({ const Value t233704 = ({ const Value t233703[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R5_97481, NM(230), SITE(147344)))))}; call(G.css6_4561, undefined, t233703, uint32_t(2)); }); set(x_97480, NM(27), t233704, SITE(147345)); t233704; });
(void)({ const Value t233705 = x_97480; invoke(t233705, NM(186), SITE(147346), nullptr, uint32_t(0)); });
for (Walk t233706(get(n3_97485, NM(125), SITE(147347))); t233706.next();) { Value h4_97513 = t233706.now();
if ((f16520(element(h4_97513, 1.0), R5_97481) < 60.0)) {
{
double k_97514 = Jmod((num(element(h4_97513, 3.0)) * 7.3), 1.0);
(void)f16522(h4_97513, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_97514)), near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481);
if (less(element(h4_97513, 3.0), Value(5.0), 1)) {
(void)f16522(h4_97513, 4.5, Value(5.8), (0.15 + (0.4 * k_97514)), (0.3 + (0.4 * k_97514)), near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481);
}
if (less(element(h4_97513, 3.0), Value(9.0), 1)) {
(void)f16522(h4_97513, 7.6, Value(8.9), (0.6 - (0.4 * k_97514)), (0.74 - (0.4 * k_97514)), near13_97488, X_97482, Y_97483, x_97480, F7_97484, R5_97481);
}
}
}
}
(void)({ const Value t233707 = x_97480; invoke(t233707, NM(188), SITE(147348), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R5_97481, NM(72), SITE(147349)))) {
{
(void)({ const Value t233709 = ({ const Value t233708[] = {get(R5_97481, NM(72), SITE(147350))}; call(G.css6_4561, undefined, t233708, uint32_t(1)); }); set(x_97480, NM(27), t233709, SITE(147351)); t233709; });
(void)({ const Value t233710 = x_97480; invoke(t233710, NM(186), SITE(147352), nullptr, uint32_t(0)); });
for (Walk t233711(get(n3_97485, NM(255), SITE(147353))); t233711.next();) { const Value t233712 = listOf(t233711.now()); Value v_97515 = element(t233712, 0.0); Value side7_97516 = element(t233712, 1.0); Value o_97517 = element(t233712, 2.0); Value H6_97518 = element(t233712, 3.0);
{
double d_97519 = f16520(v_97515, R5_97481);
if ((d_97519 < near13_97488)) {
continue;
}
double k_97520 = (num(F7_97484) / d_97519); Value cx_97521 = ({ const Value t233713[] = {({ Value t233714 = f16521(side7_97516, R5_97481); add(t233714, Value((num(side7_97516) * num(o_97517)))); }), Value(d_97519)}; call(X_97482, undefined, t233713, uint32_t(2)); }); Value y_97522 = ({ const Value t233715[] = {Value(d_97519)}; call(Y_97483, undefined, t233715, uint32_t(1)); }); double W9_97523 = ((num(H6_97518) * (truthy(get(n3_97485, NM(3417), SITE(147354))) ? 0.24 : 0.36)) * k_97520);
if (truthy(get(n3_97485, NM(3417), SITE(147355)))) {
{
(void)({ const Value t233716 = x_97480; ({ const Value t233717[] = {Value((num(cx_97521) - W9_97523)), add(y_97522, Value(((num(H6_97518) * 0.1) * k_97520)))}; invoke(t233716, NM(193), SITE(147356), t233717, uint32_t(2)); }); });
(void)({ const Value t233718 = x_97480; ({ const Value t233719[] = {cx_97521, add(y_97522, Value((num(H6_97518) * k_97520)))}; invoke(t233718, NM(192), SITE(147357), t233719, uint32_t(2)); }); });
(void)({ const Value t233720 = x_97480; ({ const Value t233721[] = {add(cx_97521, Value(W9_97523)), add(y_97522, Value(((num(H6_97518) * 0.1) * k_97520)))}; invoke(t233720, NM(192), SITE(147358), t233721, uint32_t(2)); }); });
(void)({ const Value t233722 = x_97480; invoke(t233722, NM(191), SITE(147359), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t233723 = x_97480; ({ const Value t233724[] = {Value((num(cx_97521) - (W9_97523 * 0.14))), y_97522}; invoke(t233723, NM(193), SITE(147360), t233724, uint32_t(2)); }); });
(void)({ const Value t233725 = x_97480; ({ const Value t233726[] = {Value((num(cx_97521) - W9_97523)), add(y_97522, Value(((num(H6_97518) * 0.5) * k_97520)))}; invoke(t233725, NM(192), SITE(147361), t233726, uint32_t(2)); }); });
(void)({ const Value t233727 = x_97480; ({ const Value t233728[] = {Value((num(cx_97521) - (W9_97523 * 0.5))), add(y_97522, Value(((num(H6_97518) * 0.94) * k_97520)))}; invoke(t233727, NM(192), SITE(147362), t233728, uint32_t(2)); }); });
(void)({ const Value t233729 = x_97480; ({ const Value t233730[] = {add(cx_97521, Value((W9_97523 * 0.5))), add(y_97522, Value((num(H6_97518) * k_97520)))}; invoke(t233729, NM(192), SITE(147363), t233730, uint32_t(2)); }); });
(void)({ const Value t233731 = x_97480; ({ const Value t233732[] = {add(cx_97521, Value(W9_97523)), add(y_97522, Value(((num(H6_97518) * 0.55) * k_97520)))}; invoke(t233731, NM(192), SITE(147364), t233732, uint32_t(2)); }); });
(void)({ const Value t233733 = x_97480; ({ const Value t233734[] = {add(cx_97521, Value((W9_97523 * 0.14))), y_97522}; invoke(t233733, NM(192), SITE(147365), t233734, uint32_t(2)); }); });
(void)({ const Value t233735 = x_97480; invoke(t233735, NM(191), SITE(147366), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t233736 = x_97480; invoke(t233736, NM(188), SITE(147367), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t233737 = less(get(R5_97481, NM(230), SITE(147368)), Value(0.12), 1); !t233737 ? Value(t233737) : lengthOf(get(n3_97485, NM(293), SITE(147369)), SITE(147370)); }))) {
for (Walk t233738(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t233738.next();) { const Value t233739 = listOf(t233738.now()); Value r_97524 = element(t233739, 0.0); Value a2_97525 = element(t233739, 1.0);
{
(void)({ const Value t233741 = ({ const Value t233740[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_97525) * Jmin(1.0, (num(get(R5_97481, NM(230), SITE(147371))) * 1.4))))}; call(G.css6_4561, undefined, t233740, uint32_t(2)); }); set(x_97480, NM(27), t233741, SITE(147372)); t233741; });
(void)({ const Value t233742 = x_97480; invoke(t233742, NM(186), SITE(147373), nullptr, uint32_t(0)); });
for (Walk t233743(get(n3_97485, NM(293), SITE(147374))); t233743.next();) { Value v_97526 = t233743.now();
{
double d_97527 = f16520(v_97526, R5_97481);
if (((d_97527 < near13_97488) || (less(r_97524, Value(0.3), 1) && (d_97527 > 70.0)))) {
continue;
}
for (Walk t233744(listed({Value((-1.0)), Value(1.0)})); t233744.next();) { Value side7_97528 = t233744.now();
{
Value cx_97529 = ({ const Value t233745[] = {({ Value t233746 = f16521(side7_97528, R5_97481); add(t233746, Value((num(side7_97528) * 1.2))); }), Value(d_97527)}; call(X_97482, undefined, t233745, uint32_t(2)); }); Value y_97530 = ({ Value t233748 = ({ const Value t233747[] = {Value(d_97527)}; call(Y_97483, undefined, t233747, uint32_t(1)); }); add(t233748, Value(((8.0 * num(F7_97484)) / d_97527))); }); double q2_97531 = Jmax(0.07, ((num(r_97524) * num(F7_97484)) / d_97527));
(void)({ const Value t233749 = x_97480; ({ const Value t233750[] = {add(cx_97529, Value(q2_97531)), y_97530}; invoke(t233749, NM(193), SITE(147375), t233750, uint32_t(2)); }); });
(void)({ const Value t233751 = x_97480; ({ const Value t233752[] = {cx_97529, y_97530, Value(q2_97531), Value(0.0), Value(7.0)}; invoke(t233751, NM(202), SITE(147376), t233752, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t233753 = x_97480; invoke(t233753, NM(188), SITE(147377), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// peek 140238
Value w16539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97549 = c[0]; Value a2_97550 = c[1]; 
(void)({ const Value t233888 = ({ Value t233885 = get(self, NM(3366), SITE(147502)); Value t233886 = made(SHAPE(1991), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t233887 = get(self, NM(4), SITE(147503)); f2083(t233885, t233886, t233887, ({ Obj* t233884 = object(9); copyInto(t233884, st4_97549); t233884->put(NM(1379), null); t233884->put(NM(54), Value(0.5)); t233884->put(NM(353), a2_97550); t233884->put(NM(182), Value(14.0)); t233884->put(NM(1380), Value(1.0)); t233884->put(NM(224), Value(0.0)); t233884->put(NM(130), Value(0.0)); t233884->put(NM(1382), Value(function(w16540, "stamp", 1, {self}, 2))); Value{t233884}; })); }); set(self, NM(1133), t233888, SITE(147504)); t233888; });
return get(self, NM(1133), SITE(147505));
}
// function 141385
Value w16681(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_98395 = num(c.fn->held_()[0]); const Value k_98405 = c.fn->held_()[1]; const Value base10_98397 = c.fn->held_()[2]; const Value g_98407 = c.fn->held_()[3]; const Value vf_98392 = c.fn->held_()[4]; const Value o_98406 = c.fn->held_()[5];  const Value t236161 = listOf(c[0]); Value h4_98408 = element(t236161, 0.0); Value m3_98409 = element(t236161, 1.0); 
Value e_98410 = ({ const Value t236162 = self; ({ const Value t236163[] = {Value((num(h4_98408) / H6_98395)), k_98405}; invoke(t236162, NM(1006), SITE(149357), t236163, uint32_t(2)); }); }); Value y_98411 = (truthy(h4_98408) ? element(e_98410, 1.0) : ({ const Value t236164[] = {Value((num(element(e_98410, 0.0)) - num(g_98407)))}; call(base10_98397, undefined, t236164, uint32_t(1)); })); double u_98412 = ({ Value t236167 = add((truthy(h4_98408) ? element(e_98410, 0.0) : element(({ const Value t236165 = self; ({ const Value t236166[] = {Value(((num(y_98411) - num(vf_98392)) / H6_98395)), k_98405}; invoke(t236165, NM(1006), SITE(149358), t236166, uint32_t(2)); }); }), 0.0)), o_98406); (num(t236167) - (num(g_98407) * num(m3_98409))); });
return listed({Value(u_98412), y_98411});
}
// door 142517
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98695 = c[0]; 
(void)({ const Value t237599 = D10_98695; ({ const Value t237600[] = {TX(13788), Value(0.8), TX(380), Value(0.9)}; invoke(t237599, NM(210), SITE(150074), t237600, uint32_t(4)); }); });
(void)({ const Value t237601 = D10_98695; ({ const Value t237602[] = {TX(13789), Value(0.3), TX(260), Value(0.7)}; invoke(t237601, NM(210), SITE(150075), t237602, uint32_t(4)); }); });
(void)({ const Value t237603 = D10_98695; ({ const Value t237604[] = {({ const Value t237605 = D10_98695; ({ const Value t237606[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t237605, NM(15), SITE(150076), t237606, uint32_t(3)); }); }), TX(380), Value(1.0), Value(1.0)}; invoke(t237603, NM(208), SITE(150077), t237604, uint32_t(4)); }); });
(void)({ const Value t237607 = D10_98695; ({ const Value t237608[] = {TX(13790), Value(1.6), TX(380), Value(1.0), Value(3.0)}; invoke(t237607, NM(210), SITE(150078), t237608, uint32_t(5)); }); });
(void)({ const Value t237609 = D10_98695; ({ const Value t237610[] = {TX(13791), Value(0.35), TX(281), Value(0.5), Value(3.0)}; invoke(t237609, NM(210), SITE(150079), t237610, uint32_t(5)); }); });
(void)({ const Value t237611[] = {D10_98695, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(380)}; call(G.crank4_4604, undefined, t237611, uint32_t(6)); });
(void)({ const Value t237612 = D10_98695; ({ const Value t237613[] = {TX(13792), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t237612, NM(208), SITE(150080), t237613, uint32_t(4)); }); });
(void)({ const Value t237614 = D10_98695; ({ const Value t237615[] = {TX(13793), Value(0.7), TX(380), Value(0.8), Value(5.0)}; invoke(t237614, NM(210), SITE(150081), t237615, uint32_t(5)); }); });
{ double i_98696 = 0.0;
for (; (i_98696 < 5.0); (i_98696 = (i_98696 + 1.0))) {
(void)({ const Value t237617 = D10_98695; ({ const Value t237618[] = {listed({listed({Value(5.0), Value((31.0 + (i_98696 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_98696 * 2.0)))})}), Value(0.35), TX(260), Value(0.45)}; invoke(t237617, NM(210), SITE(150082), t237618, uint32_t(4)); }); });
} }
(void)({ const Value t237619 = D10_98695; ({ const Value t237620[] = {TX(13794), Value(0.5), TX(2636), Value(0.6)}; invoke(t237619, NM(210), SITE(150083), t237620, uint32_t(4)); }); });
return undefined;
}
// door 142614
Value w16764(const Call& c) { (void)c;     Value D10_98706 = c[0]; 
(void)({ const Value t237711 = D10_98706; ({ const Value t237712[] = {TX(13807), Value(0.4), TX(260), Value(0.5)}; invoke(t237711, NM(210), SITE(150127), t237712, uint32_t(4)); }); });
Value I2_98707 = TX(13811);
(void)({ const Value t237713 = D10_98706; ({ const Value t237714[] = {I2_98707, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t237713, NM(208), SITE(150128), t237714, uint32_t(2)); }); });
(void)({ const Value t237715 = D10_98706; ({ const Value t237716[] = {I2_98707, listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t237715, NM(271), SITE(150129), t237716, uint32_t(2)); }); });
(void)({ const Value t237717 = D10_98706; ({ const Value t237718[] = {I2_98707, Value(0.4), TX(260), Value(0.6)}; invoke(t237717, NM(48), SITE(150130), t237718, uint32_t(4)); }); });
(void)({ const Value t237719 = D10_98706; ({ const Value t237720[] = {({ const Value t237721 = D10_98706; ({ const Value t237722[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t237721, NM(84), SITE(150131), t237722, uint32_t(5)); }); }), TX(260)}; invoke(t237719, NM(208), SITE(150132), t237720, uint32_t(2)); }); });
(void)({ const Value t237723 = D10_98706; ({ const Value t237724[] = {({ const Value t237725 = D10_98706; ({ const Value t237726[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t237725, NM(84), SITE(150133), t237726, uint32_t(5)); }); }), TX(2620), Value(1.0), Value(1.4)}; invoke(t237723, NM(208), SITE(150134), t237724, uint32_t(4)); }); });
(void)({ const Value t237727 = D10_98706; ({ const Value t237728[] = {TX(13812), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t237727, NM(208), SITE(150135), t237728, uint32_t(4)); }); });
(void)({ const Value t237729 = D10_98706; ({ const Value t237730[] = {TX(13813), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t237729, NM(210), SITE(150136), t237730, uint32_t(5)); }); });
for (Walk t237731(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t237731.next();) { const Value t237732 = listOf(t237731.now()); Value x_98708 = element(t237732, 0.0); Value y_98709 = element(t237732, 1.0);
(void)({ const Value t237733 = D10_98706; ({ const Value t237734[] = {({ const Value t237735 = D10_98706; ({ const Value t237736[] = {x_98708, y_98709, add(x_98708, Value(3.6)), add(y_98709, Value(2.0)), Value(0.4)}; invoke(t237735, NM(84), SITE(150137), t237736, uint32_t(5)); }); }), TX(260), Value(0.9), Value(6.3)}; invoke(t237733, NM(208), SITE(150138), t237734, uint32_t(4)); }); });
}
(void)({ const Value t237737 = D10_98706; ({ const Value t237738[] = {TX(13814), TX(260), Value(0.8), Value(6.3)}; invoke(t237737, NM(208), SITE(150139), t237738, uint32_t(4)); }); });
(void)({ const Value t237739 = D10_98706; ({ const Value t237740[] = {TX(13815), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t237739, NM(208), SITE(150140), t237740, uint32_t(4)); }); });
(void)({ const Value t237741 = D10_98706; ({ const Value t237742[] = {TX(13815), Value(0.4), TX(260), Value(0.6), Value(3.0)}; invoke(t237741, NM(48), SITE(150141), t237742, uint32_t(5)); }); });
(void)({ const Value t237743 = D10_98706; ({ const Value t237744[] = {({ const Value t237745 = D10_98706; ({ const Value t237746[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t237745, NM(15), SITE(150142), t237746, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t237743, NM(208), SITE(150143), t237744, uint32_t(4)); }); });
return undefined;
}
// pickup 144191
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value o_99304 = c[0]; Value u_99305 = c[1]; Value d_99306 = c[2]; 
double s2_99307 = std::sin((num(({ const Value t239338[] = {Value((num(u_99305) / num(d_99306)))}; call(G.clamp19_4666, undefined, t239338, uint32_t(1)); })) * M_PI));
(void)({ const Value t239339[] = {o_99304, Value((G.STAND2_4685 - (0.36 * s2_99307))), Value((52.0 * s2_99307)), Value((20.0 * s2_99307)), TX(2203), TX(2203)}; call(G.pose2_4701, undefined, t239339, uint32_t(6)); });
(void)({ const Value t239341 = ({ const Value t239340[] = {Value(0.05), Value(0.3), Value(s2_99307)}; call(G.mix13_4667, undefined, t239340, uint32_t(3)); }); put(o_99304, Value(9.0), t239341); t239341; });
(void)({ const Value t239343 = ({ const Value t239342[] = {Value(0.03), Value(0.36), Value(s2_99307)}; call(G.mix13_4667, undefined, t239342, uint32_t(3)); }); put(o_99304, Value(11.0), t239343); t239343; });
return undefined;
}
// call2 144720
Value w16928(const Call& c) { (void)c;     Value f3_99401 = c[0]; 
return made(SHAPE(2263), {TX(1077), f3_99401});
}
// gone2 145699
Value f17000(double r_99889, double n3_99890, Value c2_99862) { 
return ({ const Value t241506 = ({ const Value t241505 = ({ const Value t241504 = ({ const Value t241503 = ({ const Value t241502 = c2_99862; !truthy(t241502) ? t241502 : Value(less(get(c2_99862, NM(1347), SITE(153054)), Value(0.75), 1)); }); !truthy(t241503) ? t241503 : Value((n3_99890 == 4.0)); }); !truthy(t241504) ? t241504 : Value((r_99889 > 0.0)); }); !truthy(t241505) ? t241505 : Value((r_99889 < 4.0)); }); !truthy(t241506) ? t241506 : get(c2_99862, NM(3033), SITE(153055)); });
}
// Y 146241
double f17032(Value m3_100195, Value y_100168, Value k_100169) { 
return (num(y_100168) - (num(m3_100195) * num(k_100169)));
}
// row4 148384
Value w17205(const Call& c) { (void)c;     Value cars6_101263 = c[0]; Value by3_101264 = c[1]; 
return ({ const Value t245312 = f5100(cars6_101263, by3_101264); ({ const Value t245313[] = {Value(function(w17206, "", 1, {}, 2))}; invoke(t245312, NM(506), SITE(156736), t245313, uint32_t(1)); }); });
}
// crossing 149053
Value w17301(const Call& c) { (void)c;     Value g_101495 = c[0]; Value finish2_101496 = c[1]; 
{ double k_101497 = 1.0;
for (; ({ double t246038 = k_101497; less(Value(t246038), lengthOf(g_101495, SITE(157480)), 0); }); (k_101497 = (k_101497 + 1.0))) {
if (less(element(g_101495, k_101497), finish2_101496, 3)) {
return Value((({ double t246041 = (k_101497 - 1.0); (t246041 + ({ double t246040 = (num(finish2_101496) - num(element(g_101495, (k_101497 - 1.0)))); (t246040 / ({ Value t246039 = element(g_101495, k_101497); (num(t246039) - num(element(g_101495, (k_101497 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// function 149245
Value w17316(const Call& c) { (void)c;     Value v_101528 = c[0]; 
return ({ Value t246292; t246292 = get(({ const Value t246293 = get(v_101528, NM(259), SITE(157698)); if (t246293.none()) goto L246291; get(t246293, NM(167), SITE(157699)); }), NM(700), SITE(157700)); L246291: t246292; });
}
// crashed 149540
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101561 = c[0]; 
Value p_101562 = get(self, NM(2833), SITE(157886)); Value n3_101563 = get(self, NM(581), SITE(157887));
if (truthy(get(n3_101563, NM(1005), SITE(157888)))) {
return undefined;
}
(void)({ const Value t246488 = get(self, NM(160), SITE(157889)); set(n3_101563, NM(1005), t246488, SITE(157890)); t246488; });
(void)({ const double t246489 = 0.0; set(self, NM(3694), Value(t246489), SITE(157891)); t246489; });
(void)({ const double t246490 = 0.0; set(p_101562, NM(1589), Value(t246490), SITE(157892)); t246490; });
(void)({ const bool t246491 = true; set(n3_101563, NM(3721), Value(t246491), SITE(157893)); t246491; });
if (less(kmh_101561, Value(22.0), 0)) {
{
(void)({ const Value t246492 = self; ({ const Value t246493[] = {Value(2.0), Value(0.3)}; invoke(t246492, NM(2183), SITE(157894), t246493, uint32_t(2)); }); });
(void)({ const Value t246494 = self; ({ const Value t246495[] = {Value(2.0), listed({TX(14137), TX(14141)}), made(SHAPE(2341), {Value(0.4), Value(true)})}; invoke(t246494, NM(2843), SITE(157895), t246495, uint32_t(3)); }); });
(void)({ const Value t246496 = self; ({ const Value t246497[] = {Value(0.8), Value(2.0), TX(1073), made(SHAPE(2345), {Value(0.4), Value(1.8)})}; invoke(t246496, NM(3707), SITE(157896), t246497, uint32_t(4)); }); });
(void)({ const Value t246498 = self; ({ const Value t246499[] = {Value(0.2)}; invoke(t246498, NM(3452), SITE(157897), t246499, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t246500 = p_101562; const Value t246502 = get(t246500, NM(3697), SITE(157898)); const double t246503 = (num(t246502) + 1.0); set(t246500, NM(3697), Value(t246503), SITE(157899)); t246503; });
(void)({ const Value t246504 = self; ({ const Value t246505[] = {Value(3.0), Value(0.12)}; invoke(t246504, NM(2183), SITE(157900), t246505, uint32_t(2)); }); });
for (Walk t246506(({ const Value t246507 = get(self, NM(1105), SITE(157901)); truthy(t246507) ? t246507 : Value(array()); })); t246506.next();) { Value v_101564 = t246506.now();
if (({ Value t246508 = get(v_101564, NM(80), SITE(157902)); less(t246508, add(get(self, NM(160), SITE(157903)), Value(0.15)), 1); })) {
(void)({ const Value t246509 = self; ({ const Value t246510[] = {v_101564, Value(0.12)}; invoke(t246509, NM(1060), SITE(157904), t246510, uint32_t(2)); }); });
}
}
(void)({ const double t246511 = 0.0; set(get(self, NM(492), SITE(157905)), NM(3725), Value(t246511), SITE(157906)); t246511; });
(void)({ const Value t246512 = self; ({ const Value t246513[] = {Value(3.0), listed({TX(1335), TX(1335), TX(14137)}), made(SHAPE(2347), {Value(1.0), Value((less(kmh_101561, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t246512, NM(2843), SITE(157907), t246513, uint32_t(3)); }); });
if (less(get(self, NM(3689), SITE(157908)), Value(0.2), 1)) {
{
(void)({ const Value t246514 = self; ({ const Value t246515[] = {Value(3.0), TX(14144), made(SHAPE(2348), {add(Value(1.3), ({ const Value t246516 = self; invoke(t246516, NM(1308), SITE(157909), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t246514, NM(1040), SITE(157910), t246515, uint32_t(3)); }); });
(void)({ const Value t246517 = self; ({ const Value t246518[] = {Value(0.8), Value(3.0), TX(14146), made(SHAPE(2342), {Value((4.2 + (2.0 * num(({ const Value t246519 = self; invoke(t246519, NM(1308), SITE(157911), nullptr, uint32_t(0)); })))))})}; invoke(t246517, NM(3707), SITE(157912), t246518, uint32_t(4)); }); });
}
}
(void)({ const double t246520 = 1.0; set(self, NM(2218), Value(t246520), SITE(157913)); t246520; });
(void)({ const bool t246521 = true; set(n3_101563, NM(1098), Value(t246521), SITE(157914)); t246521; });
(void)({ const double t246522 = 0.0; set(self, NM(3695), Value(t246522), SITE(157915)); t246522; });
(void)({ const double t246524 = (13.0 + (5.0 * num(({ const Value t246523 = self; invoke(t246523, NM(1308), SITE(157916), nullptr, uint32_t(0)); })))); set(self, NM(82), Value(t246524), SITE(157917)); t246524; });
(void)({ const double t246525 = 0.0; set(self, NM(3693), Value(t246525), SITE(157918)); t246525; });
return undefined;
}
// function 150190
Value w17420(const Call& c) { (void)c;     Value e_101845 = c[0]; 
return Value(({ double t247625 = (({ double t247624 = ({ Value t247621 = ({ const Value t247617 = e_101845; ({ const Value t247618[] = {TX(1951), TX(1899)}; invoke(t247617, NM(54), SITE(158971), t247618, uint32_t(2)); }); }); (num(t247621) * num(({ const Value t247619 = e_101845; ({ const Value t247620[] = {Value((-2.0)), Value(4.0)}; invoke(t247619, NM(410), SITE(158972), t247620, uint32_t(2)); }); }))); }); (t247624 * num(({ const Value t247622 = e_101845; ({ const Value t247623[] = {Value(18.0), Value(128.0)}; invoke(t247622, NM(427), SITE(158973), t247623, uint32_t(2)); }); }))); }) * 0.9); (t247625 * double(less(get(e_101845, NM(209), SITE(158974)), Value(1700.0), 0))); }));
}
// function 150291
Value w17515(const Call& c) { (void)c;     Value e_101940 = c[0]; 
return Value((({ Value t248310 = ({ const Value t248306 = e_101940; ({ const Value t248307[] = {TX(79), TX(232), TX(3419)}; invoke(t248306, NM(54), SITE(159310), t248307, uint32_t(3)); }); }); (num(t248310) * num(({ const Value t248308 = e_101940; ({ const Value t248309[] = {Value((-1.0)), Value(4.0)}; invoke(t248308, NM(410), SITE(159311), t248309, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150310
Value w17532(const Call& c) { (void)c;     Value e_101957 = c[0]; 
return Value((({ double t248428 = ({ Value t248425 = ({ const Value t248421 = e_101957; ({ const Value t248422[] = {TX(3419)}; invoke(t248421, NM(54), SITE(159367), t248422, uint32_t(1)); }); }); (num(t248425) * num(({ const Value t248423 = e_101957; ({ const Value t248424[] = {Value((-3.0)), Value(2.0)}; invoke(t248423, NM(410), SITE(159368), t248424, uint32_t(2)); }); }))); }); (t248428 * num(({ const Value t248426 = e_101957; ({ const Value t248427[] = {Value(52.0), Value(196.0)}; invoke(t248426, NM(427), SITE(159369), t248427, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150321
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value e_101967 = c[0]; 
return Value((({ Value t248511 = ({ Value t248509 = ({ const Value t248507[] = {e_101967, TX(14196), TX(1183), TX(14192), TX(14197)}; call(G.at13_4849, undefined, t248507, uint32_t(5)); }); add(t248509, Value((equal(get(e_101967, NM(79), SITE(159401)), TX(2493)) ? (0.5 * num(({ const Value t248508[] = {e_101967, TX(8402), TX(8351), TX(1183), TX(14186)}; call(G.at13_4849, undefined, t248508, uint32_t(5)); }))) : 0.0))); }); (num(t248511) * num(({ const Value t248510[] = {e_101967, Value(1.6), Value(3.5)}; call(G.airy_4854, undefined, t248510, uint32_t(3)); }))); }) * 0.8));
}
// function 150504
Value w17664(const Call& c) { (void)c;     Value e_102097 = c[0]; 
return Value(({ double t249250 = ({ double t249247 = ({ bool t249244 = less(get(e_102097, NM(209), SITE(159740)), Value(1750.0), 1); (double(t249244) * num(({ const Value t249242 = e_102097; ({ const Value t249243[] = {TX(14168)}; invoke(t249242, NM(54), SITE(159741), t249243, uint32_t(1)); }); }))); }); (t249247 * num(({ const Value t249245 = e_102097; ({ const Value t249246[] = {Value(0.0), Value(5.0)}; invoke(t249245, NM(410), SITE(159742), t249246, uint32_t(2)); }); }))); }); (t249250 * num(({ const Value t249248 = e_102097; ({ const Value t249249[] = {Value(105.0), Value(205.0)}; invoke(t249248, NM(427), SITE(159743), t249249, uint32_t(2)); }); }))); }));
}
// function 150578
Value w17732(const Call& c) { (void)c;     Value e_102165 = c[0]; 
return Value(({ double t249702 = ({ double t249701 = ({ Value t249698 = ({ const Value t249694 = e_102165; ({ const Value t249695[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t249694, NM(427), SITE(159995), t249695, uint32_t(3)); }); }); (num(t249698) * ({ double t249697 = ({ double t249696 = (num(get(e_102165, NM(3775), SITE(159996))) * 1.8); (t249696 + (num(get(e_102165, NM(3774), SITE(159997))) * 1.4)); }); (t249697 + (0.25 * num(get(e_102165, NM(141), SITE(159998))))); })); }); (t249701 * num(({ const Value t249699 = e_102165; ({ const Value t249700[] = {TX(1951), TX(84)}; invoke(t249699, NM(54), SITE(159999), t249700, uint32_t(2)); }); }))); }); (t249702 * double(less(get(e_102165, NM(142), SITE(160000)), Value(17.0), 1))); }));
}
// function 150604
Value w17756(const Call& c) { Globals& G = *now_; (void)c;     Value e_102189 = c[0]; 
return Value(({ double t249882 = ({ double t249880 = ({ double t249877 = ({ Value t249872 = ({ const Value t249868 = e_102189; ({ const Value t249869[] = {Value(125.0), Value(200.0)}; invoke(t249868, NM(427), SITE(160093), t249869, uint32_t(2)); }); }); (num(t249872) * (0.4 + (0.6 * num(({ const Value t249870 = e_102189; ({ const Value t249871[] = {Value(43.0)}; invoke(t249870, NM(71), SITE(160094), t249871, uint32_t(1)); }); }))))); }); (t249877 * num(({ Value t249876 = ({ Value t249873 = get(e_102189, NM(3775), SITE(160095)); add(t249873, get(e_102189, NM(357), SITE(160096))); }); add(t249876, Value((0.3 * num(({ const Value t249874 = e_102189; ({ const Value t249875[] = {Value(20.0), Value(40.0)}; invoke(t249874, NM(410), SITE(160097), t249875, uint32_t(2)); }); }))))); }))); }); (t249880 * num(({ const Value t249878 = e_102189; ({ const Value t249879[] = {TX(257), TX(14167), TX(14163)}; invoke(t249878, NM(54), SITE(160098), t249879, uint32_t(3)); }); }))); }); (t249882 * num(({ const Value t249881[] = {get(e_102189, NM(142), SITE(160099)), Value(10.0), Value(15.0)}; call(G.up4_4869, undefined, t249881, uint32_t(3)); }))); }));
}
// function 150607
Value w17766(const Call& c) { (void)c;     Value e_102199 = c[0]; 
return Value(({ double t249966 = ({ Value t249963 = ({ Value t249960 = get(e_102199, NM(357), SITE(160139)); add(t249960, Value((0.6 * num(get(e_102199, NM(3775), SITE(160140)))))); }); (num(t249963) * num(({ const Value t249961 = e_102199; ({ const Value t249962[] = {TX(1999)}; invoke(t249961, NM(54), SITE(160141), t249962, uint32_t(1)); }); }))); }); (t249966 * num(add(Value(0.4), ({ const Value t249964 = e_102199; ({ const Value t249965[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t249964, NM(427), SITE(160142), t249965, uint32_t(3)); }); })))); }));
}
// constructor 150620
Value w17783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102217 = c[0]; Value t250059 = c[1]; if (t250059.undef()) t250059 = Value(object()); const Value t250060 = t250059; needObject(t250060); Value t250061 = get(t250060, NM(1309), SITE(160201)); if (t250061.undef()) t250061 = get(global(NM(14), SITE(160202)), NM(1309), SITE(160203)); Value random_102218 = t250061; Value t250062 = get(t250060, NM(1995), SITE(160204)); if (t250062.undef()) t250062 = null; Value log_102219 = t250062; 
(void)({ const Value t250063 = host4_102217; set(self, NM(150), t250063, SITE(160205)); t250063; });
(void)({ const Value t250064 = random_102218; set(self, NM(1308), t250064, SITE(160206)); t250064; });
(void)({ const Value t250065 = log_102219; set(self, NM(1995), t250065, SITE(160207)); t250065; });
(void)({ const Value t250066 = self; invoke(t250066, NM(205), SITE(160208), nullptr, uint32_t(0)); });
return self;
}
// lim5 151249
Value w17860(const Call& c) { (void)c;     Value x_102537 = c[0]; Value t251269 = c[1]; if (t251269.undef()) t251269 = Value(0.0); Value a2_102538 = t251269; Value t251270 = c[2]; if (t251270.undef()) t251270 = Value(1.0); Value b_102539 = t251270; 
return (less(x_102537, a2_102538, 0) ? a2_102538 : (less(x_102537, b_102539, 1) ? b_102539 : x_102537));
}
// warm 151441
Value w17883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102606 = c[0]; 
if (truthy(({ const Value t251551 = ({ const bool t251550 = less(get(self, NM(157), SITE(161589)), Value(0.004), 1); !t251550 ? Value(t251550) : ({ const Value t251549 = self; invoke(t251549, NM(3740), SITE(161590), nullptr, uint32_t(0)); }); }); !truthy(t251551) ? t251551 : Value(equal(get(get(get(self, NM(209), SITE(161591)), NM(2072), SITE(161592)), NM(554), SITE(161593)), TX(14161))); }))) {
for (Walk t251552(({ const Value t251553 = L3_102606; ({ const Value t251554[] = {Value(0.0), Value(6.0)}; invoke(t251553, NM(237), SITE(161594), t251554, uint32_t(2)); }); })); t251552.next();) { Value k_102607 = t251552.now();
(void)({ const Value t251555 = self; ({ const Value t251556[] = {k_102607}; invoke(t251555, NM(1247), SITE(161595), t251556, uint32_t(1)); }); });
}
}
return undefined;
}
// function 152865
Value w18062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103278 = c[0]; 
return Value((1.0 + (({ Value t253740 = get(get(self, NM(206), SITE(163607)), NM(599), SITE(163608)); (num(t253740) * num(get(c2_103278, NM(599), SITE(163609)))); }) * 2.5)));
}
// rolls 153136
Value w18121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103416 = ({ Value t254148 = G.ART_990; element(t254148, get(self, NM(148), SITE(163930))); }); Value ax2_103417 = get(A3_103416, NM(592), SITE(163931)); Value d_103418 = get(get(self, NM(2069), SITE(163932)), NM(1927), SITE(163933));
if (equal(get(get(self, NM(2069), SITE(163934)), NM(57), SITE(163935)), TX(162))) {
return Value(array());
}
return ({ const Value t254149 = ax2_103417; ({ const Value t254150[] = {Value(function(w18122, "", 2, {d_103418, ax2_103417}, 2))}; invoke(t254149, NM(53), SITE(163936), t254150, uint32_t(1)); }); });
}
// function 153702
Value w18161(const Call& c) { (void)c;   const Value now4_103649 = c.fn->held_()[0];  Value n3_103677 = c[0]; 
return ({ const Value t254955 = now4_103649; ({ const Value t254956[] = {Value(function(w18162, "", 2, {n3_103677}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254955, NM(475), SITE(164633), t254956, uint32_t(2)); }); });
}
// drums 153746
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103690 = c[0]; 
const Value t254990 = get(self, NM(194), SITE(164659)); needObject(t254990); Value k_103691 = get(t254990, NM(87), SITE(164660)); Value X_103692 = get(t254990, NM(122), SITE(164661)); Value g_103693 = get(get(self, NM(194), SITE(164662)), NM(8), SITE(164663)); double R5_103694 = (G.DRUM_4926 * num(k_103691)); Value blur3_103695 = ({ const Value t254991[] = {Value(((num(({ const Value t254992 = get(self, NM(1048), SITE(164664)); truthy(t254992) ? t254992 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4924, undefined, t254991, uint32_t(1)); }); double a0_103696 = ({ double t254994 = (-num(({ const Value t254993 = get(self, NM(120), SITE(164665)); truthy(t254993) ? t254993 : Value(0.0); }))); (t254994 / G.DRUM_4926); });
for (Walk t254995(get(self, NM(1115), SITE(164666))); t254995.next();) { Value a2_103697 = t254995.now();
{
Value c2_103698 = ({ const Value t254996[] = {get(a2_103697, NM(7), SITE(164667))}; call(X_103692, undefined, t254996, uint32_t(1)); }); Value y_103699 = add(add(g_103693, Value(R5_103694)), Value(0.6));
(void)({ const Value t254997 = x_103690; invoke(t254997, NM(35), SITE(164668), nullptr, uint32_t(0)); });
(void)({ const Value t254998 = x_103690; invoke(t254998, NM(186), SITE(164669), nullptr, uint32_t(0)); });
(void)({ const Value t254999 = x_103690; ({ const Value t255000[] = {c2_103698, y_103699, Value(R5_103694), Value(0.0), Value(G.TAU65_4925)}; invoke(t254999, NM(202), SITE(164670), t255000, uint32_t(5)); }); });
Value G17_103700 = ({ const Value t255001 = x_103690; ({ const Value t255002[] = {Value((num(c2_103698) - R5_103694)), Value((num(y_103699) - R5_103694)), add(c2_103698, Value(R5_103694)), add(y_103699, Value(R5_103694))}; invoke(t255001, NM(300), SITE(164671), t255002, uint32_t(4)); }); });
(void)({ const Value t255003 = G17_103700; ({ const Value t255004[] = {Value(0.0), TX(7236)}; invoke(t255003, NM(45), SITE(164672), t255004, uint32_t(2)); }); });
(void)({ const Value t255005 = G17_103700; ({ const Value t255006[] = {Value(0.5), TX(4095)}; invoke(t255005, NM(45), SITE(164673), t255006, uint32_t(2)); }); });
(void)({ const Value t255007 = G17_103700; ({ const Value t255008[] = {Value(1.0), TX(3974)}; invoke(t255007, NM(45), SITE(164674), t255008, uint32_t(2)); }); });
(void)({ const Value t255009 = G17_103700; set(x_103690, NM(27), t255009, SITE(164675)); t255009; });
(void)({ const Value t255010 = x_103690; invoke(t255010, NM(188), SITE(164676), nullptr, uint32_t(0)); });
(void)({ const Value t255011 = G.INK8_4927; set(x_103690, NM(185), t255011, SITE(164677)); t255011; });
(void)({ const double t255012 = 1.0; set(x_103690, NM(189), Value(t255012), SITE(164678)); t255012; });
(void)({ const Value t255013 = x_103690; invoke(t255013, NM(190), SITE(164679), nullptr, uint32_t(0)); });
(void)({ const Value t255014 = x_103690; invoke(t255014, NM(186), SITE(164680), nullptr, uint32_t(0)); });
(void)({ const Value t255015 = x_103690; ({ const Value t255016[] = {c2_103698, y_103699, Value((R5_103694 * 0.86)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255015, NM(202), SITE(164681), t255016, uint32_t(5)); }); });
(void)({ const Value t255017 = TX(23); set(x_103690, NM(27), t255017, SITE(164682)); t255017; });
(void)({ const Value t255018 = x_103690; invoke(t255018, NM(188), SITE(164683), nullptr, uint32_t(0)); });
(void)({ const Value t255019 = glue({TX(14322), Value((0.75 * (1.0 - num(blur3_103695)))), TX(22)}); set(x_103690, NM(27), t255019, SITE(164684)); t255019; });
{ double n3_103701 = 0.0;
for (; (n3_103701 < 5.0); (n3_103701 = (n3_103701 + 1.0))) {
{
double u_103702 = (a0_103696 + (({ double t255021 = n3_103701; (t255021 * G.TAU65_4925); }) / 5.0));
(void)({ const Value t255022 = x_103690; invoke(t255022, NM(186), SITE(164685), nullptr, uint32_t(0)); });
(void)({ const Value t255023 = x_103690; ({ const Value t255024[] = {c2_103698, y_103699, Value((R5_103694 * 0.84)), Value(u_103702), Value((u_103702 + 0.42))}; invoke(t255023, NM(202), SITE(164686), t255024, uint32_t(5)); }); });
(void)({ const Value t255025 = x_103690; ({ const Value t255026[] = {c2_103698, y_103699, Value((R5_103694 * 0.5)), Value((u_103702 + 0.36)), Value((u_103702 + 0.06)), Value(true)}; invoke(t255025, NM(202), SITE(164687), t255026, uint32_t(6)); }); });
(void)({ const Value t255027 = x_103690; invoke(t255027, NM(191), SITE(164688), nullptr, uint32_t(0)); });
(void)({ const Value t255028 = x_103690; invoke(t255028, NM(188), SITE(164689), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_103695)) {
{
(void)({ const Value t255029 = x_103690; invoke(t255029, NM(186), SITE(164690), nullptr, uint32_t(0)); });
(void)({ const Value t255030 = x_103690; ({ const Value t255031[] = {c2_103698, y_103699, Value((R5_103694 * 0.84)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255030, NM(202), SITE(164691), t255031, uint32_t(5)); }); });
(void)({ const Value t255032 = glue({TX(14322), Value((0.3 * num(blur3_103695))), TX(22)}); set(x_103690, NM(27), t255032, SITE(164692)); t255032; });
(void)({ const Value t255033 = x_103690; invoke(t255033, NM(188), SITE(164693), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255034 = glue({TX(14323), Value((1.0 - (0.8 * num(blur3_103695)))), TX(22)}); set(x_103690, NM(185), t255034, SITE(164694)); t255034; });
(void)({ const double t255035 = Jmax(1.4, (0.035 * num(k_103691))); set(x_103690, NM(189), Value(t255035), SITE(164695)); t255035; });
(void)({ const Value t255036 = x_103690; invoke(t255036, NM(186), SITE(164696), nullptr, uint32_t(0)); });
(void)({ const Value t255037 = x_103690; ({ const Value t255038[] = {c2_103698, y_103699, Value((R5_103694 * 0.93)), Value((a0_103696 - 0.13)), Value((a0_103696 + 0.13))}; invoke(t255037, NM(202), SITE(164697), t255038, uint32_t(5)); }); });
(void)({ const Value t255039 = x_103690; invoke(t255039, NM(190), SITE(164698), nullptr, uint32_t(0)); });
(void)({ const Value t255040 = x_103690; invoke(t255040, NM(186), SITE(164699), nullptr, uint32_t(0)); });
(void)({ const Value t255041 = x_103690; ({ const Value t255042[] = {c2_103698, y_103699, Value((R5_103694 * 0.5)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255041, NM(202), SITE(164700), t255042, uint32_t(5)); }); });
(void)({ const Value t255043 = TX(2719); set(x_103690, NM(27), t255043, SITE(164701)); t255043; });
(void)({ const Value t255044 = x_103690; invoke(t255044, NM(188), SITE(164702), nullptr, uint32_t(0)); });
if (less(get(self, NM(245), SITE(164703)), Value(0.04), 1)) {
{
(void)({ const Value t255045 = glue({TX(112), Value(double(i32((200.0 + (55.0 * num(get(self, NM(245), SITE(164704)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(245), SITE(164705)))))) | i32(0.0))), TX(14324), Value((0.85 * num(get(self, NM(245), SITE(164706))))), TX(22)}); set(x_103690, NM(27), t255045, SITE(164707)); t255045; });
(void)({ const Value t255046 = x_103690; invoke(t255046, NM(186), SITE(164708), nullptr, uint32_t(0)); });
(void)({ const Value t255047 = x_103690; ({ const Value t255048[] = {c2_103698, y_103699, Value((R5_103694 * 0.46)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255047, NM(202), SITE(164709), t255048, uint32_t(5)); }); });
(void)({ const Value t255049 = x_103690; invoke(t255049, NM(188), SITE(164710), nullptr, uint32_t(0)); });
}
}
{ double n3_103703 = 0.0;
for (; (n3_103703 < 8.0); (n3_103703 = (n3_103703 + 1.0))) {
{
double u_103704 = (({ double t255051 = n3_103703; (t255051 * G.TAU65_4925); }) / 8.0);
(void)({ const Value t255052 = TX(14325); set(x_103690, NM(27), t255052, SITE(164711)); t255052; });
(void)({ const Value t255053 = x_103690; invoke(t255053, NM(186), SITE(164712), nullptr, uint32_t(0)); });
(void)({ const Value t255054 = x_103690; ({ const Value t255055[] = {add(c2_103698, Value(((std::cos(u_103704) * R5_103694) * 0.34))), add(y_103699, Value(((std::sin(u_103704) * R5_103694) * 0.34))), Value((R5_103694 * 0.09)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255054, NM(202), SITE(164713), t255055, uint32_t(5)); }); });
(void)({ const Value t255056 = x_103690; invoke(t255056, NM(188), SITE(164714), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t255057 = x_103690; invoke(t255057, NM(186), SITE(164715), nullptr, uint32_t(0)); });
(void)({ const Value t255058 = x_103690; ({ const Value t255059[] = {c2_103698, y_103699, Value((R5_103694 * 0.13)), Value(0.0), Value(G.TAU65_4925)}; invoke(t255058, NM(202), SITE(164716), t255059, uint32_t(5)); }); });
(void)({ const Value t255060 = TX(2717); set(x_103690, NM(27), t255060, SITE(164717)); t255060; });
(void)({ const Value t255061 = x_103690; invoke(t255061, NM(188), SITE(164718), nullptr, uint32_t(0)); });
(void)({ const Value t255062 = G.INK8_4927; set(x_103690, NM(185), t255062, SITE(164719)); t255062; });
(void)({ const double t255063 = 0.8; set(x_103690, NM(189), Value(t255063), SITE(164720)); t255063; });
(void)({ const Value t255064 = x_103690; invoke(t255064, NM(190), SITE(164721), nullptr, uint32_t(0)); });
(void)({ const Value t255065 = x_103690; invoke(t255065, NM(40), SITE(164722), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dirt 154371
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_103924 = ({ Value t255853 = G.SITES_3703; element(t255853, ({ const Value t255852 = get(self, NM(3885), SITE(165375)); truthy(t255852) ? t255852 : ({ Value t255851 = G.LANDS3_3704; element(t255851, ({ const Value t255850 = get(get(self, NM(3630), SITE(165376)), NM(50), SITE(165377)); !t255850.none() ? t255850 : ({ Value t255847; t255847 = ({ const Value t255849 = ({ const Value t255848 = get(get(self, NM(3630), SITE(165378)), NM(157), SITE(165379)); if (t255848.none()) goto L255846; get(t255848, NM(79), SITE(165380)); }); if (t255849.none()) goto L255846; get(t255849, NM(50), SITE(165381)); }); L255846: t255847; }); })); }); })); });
return (truthy(({ Value t255859; t255859 = ({ const Value t255860 = S37_103924; if (t255860.none()) goto L255858; get(t255860, NM(67), SITE(165385)); }); L255858: t255859; })) ? ({ const Value t255856 = ({ const Value t255854[] = {({ const Value t255855[] = {get(S37_103924, NM(323), SITE(165382)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_103924, NM(520), SITE(165383)), TX(2500)) ? 0.72 : 0.26))}; call(G.mixc2_1916, undefined, t255855, uint32_t(3)); })}; call(G.css2_1915, undefined, t255854, uint32_t(1)); }); ({ const Value t255857[] = {regex(TX(14356), ""), Value(function(w18202, "", 4, {}, 2))}; invoke(t255856, NM(1575), SITE(165384), t255857, uint32_t(2)); }); }) : null);
}
// front 155105
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_104550 = c[0]; Value Y_104551 = c[1]; Value k_104552 = c[2]; Value len2_104553 = c[3]; Value t257154 = c[4]; if (t257154.undef()) t257154 = Value(0.0); Value lamps3_104554 = t257154; 
Value K_104555 = get(self, NM(1133), SITE(166463));
if (!truthy(K_104555)) {
return undefined;
}
(void)({ const Value t257155 = self; invoke(t257155, NM(245), SITE(166464), nullptr, uint32_t(0)); });
(void)({ const Value t257156 = get(self, NM(353), SITE(166465)); ({ const Value t257157[] = {K_104555, made(SHAPE(2471), {X_104550, Y_104551, k_104552, len2_104553, lamps3_104554, Value(array()), Value(function(w18308, "laneZ", 0, {}, 2))})}; invoke(t257156, NM(392), SITE(166466), t257157, uint32_t(2)); }); });
return undefined;
}
// keepRight 155144
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     Value D10_104572 = c[0]; Value T5_104573 = c[1]; Value v_104574 = c[2]; 
Value f3_104575 = get(D10_104572, NM(473), SITE(166488));
(void)({ const Value t257179 = ({ const bool t257178 = !truthy(get(D10_104572, NM(463), SITE(166489))); !t257178 ? Value(t257178) : ({ const bool t257177 = less(get(T5_104573, NM(585), SITE(166490)), Value(0.7), 1); t257177 ? Value(t257177) : ({ const bool t257176 = less(get(T5_104573, NM(585), SITE(166491)), Value(0.2), 1); !t257176 ? Value(t257176) : ({ const Value t257174 = get(T5_104573, NM(210), SITE(166492)); ({ const Value t257175[] = {Value(function(w18314, "", 1, {T5_104573, v_104574}, 2))}; invoke(t257174, NM(56), SITE(166493), t257175, uint32_t(1)); }); }); }); }); }); set(D10_104572, NM(1225), t257179, SITE(166494)); t257179; });
if (truthy(({ const Value t257182 = ({ const Value t257180 = get(D10_104572, NM(1225), SITE(166495)); !truthy(t257180) ? t257180 : get(D10_104572, NM(396), SITE(166496)); }); !truthy(t257182) ? t257182 : Value(({ Value t257181 = get(f3_104575, NM(3897), SITE(166497)); less(t257181, Value(Jmax(6.0, (num(v_104574) * 0.3))), 0); })); }))) {
(void)({ const Value t257183 = D10_104572; invoke(t257183, NM(449), SITE(166498), nullptr, uint32_t(0)); });
}
(void)({ const Value t257188 = ({ const bool t257187 = less(v_104574, Value(0.0), 1); !t257187 ? Value(t257187) : (truthy(get(D10_104572, NM(463), SITE(166505))) ? Value((less(get(D10_104572, NM(710), SITE(166499)), Value(2.6), 0) && ({ Value t257184 = get(f3_104575, NM(12), SITE(166500)); less(t257184, get(G.STOP_832, NM(80), SITE(166501)), 1); }))) : ({ const Value t257186 = get(D10_104572, NM(396), SITE(166502)); !truthy(t257186) ? t257186 : Value((equal(get(f3_104575, NM(554), SITE(166503)), TX(257)) || ({ Value t257185 = get(f3_104575, NM(3897), SITE(166504)); less(t257185, Value((num(v_104574) * 12.0)), 0); }))); })); }); set(T5_104573, NM(1078), t257188, SITE(166506)); t257188; });
(void)({ const Value t257189 = (truthy(get(D10_104572, NM(463), SITE(166510))) ? (less(get(D10_104572, NM(710), SITE(166507)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_104573, NM(1078), SITE(166509))) ? Value(Jmax(0.0, num(get(f3_104575, NM(3897), SITE(166508))))) : ({ 0.0; undefined; }))); set(T5_104573, NM(119), t257189, SITE(166511)); t257189; });
if (truthy(get(T5_104573, NM(1078), SITE(166512)))) {
{
(void)({ const bool t257190 = false; set(T5_104573, NM(12), Value(t257190), SITE(166513)); t257190; });
(void)({ const double t257191 = 0.0; set(T5_104573, NM(1065), Value(t257191), SITE(166514)); t257191; });
(void)({ const double t257192 = 0.0; set(get(T5_104573, NM(685), SITE(166515)), NM(553), Value(t257192), SITE(166516)); t257192; });
}
}
if (!truthy(({ const Value t257194 = get(T5_104573, NM(1078), SITE(166517)); !truthy(t257194) ? t257194 : ({ const Value t257193 = get(D10_104572, NM(463), SITE(166518)); truthy(t257193) ? t257193 : Value(less(get(f3_104575, NM(3897), SITE(166519)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_104576 = null;
for (Walk t257195(get(T5_104573, NM(210), SITE(166520))); t257195.next();) { Value o_104578 = t257195.now();
if (((((less(get(o_104578, NM(152), SITE(166521)), Value(0.0), 1) && !truthy(get(o_104578, NM(557), SITE(166522)))) && less(get(o_104578, NM(54), SITE(166523)), Value(0.6), 0)) && less(get(o_104578, NM(54), SITE(166524)), Value((-1.3)), 1)) && ({ Value t257196 = get(o_104578, NM(78), SITE(166525)); less(t257196, get(T5_104573, NM(78), SITE(166526)), 1); }))) {
{
double d_104579 = ({ double t257199 = ({ Value t257197 = get(o_104578, NM(78), SITE(166527)); (num(t257197) - num(get(T5_104573, NM(78), SITE(166528)))); }); (t257199 - (num(({ Value t257198 = get(o_104578, NM(59), SITE(166529)); add(t257198, get(T5_104573, NM(59), SITE(166530))); })) / 2.0)); });
if (((d_104579 < 90.0) && (!truthy(r_104576) || less(Value(d_104579), get(r_104576, NM(253), SITE(166531)), 0)))) {
(void)(r_104576 = made(SHAPE(2472), {Value(d_104579), get(o_104578, NM(194), SITE(166532))}));
}
}
}
}
return r_104576;
}
// on13 156647
Value w18450(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside12_105090 = c.fn->held_()[0]; const Value y2_105189 = c.fn->held_()[1];  Value X_105208 = c[0]; 
return ({ const Value t259718 = inside12_105090; !truthy(t259718) ? t259718 : ({ const Value t259716 = get(self, NM(1514), SITE(169564)); ({ const Value t259717[] = {element(X_105208, 0.0), Value((num(y2_105189) - 10.0)), element(X_105208, 1.0), add(y2_105189, Value(1.0))}; invoke(t259716, NM(1022), SITE(169565), t259717, uint32_t(4)); }); }); });
}
// more 157142
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_105383 = get(self, NM(135), SITE(169808));
while (less(get(self, NM(153), SITE(169809)), Value(16.0), 2)) {
{
Value v_105384 = (({ Value t260033 = get(self, NM(259), SITE(169811)); less(t260033, lengthOf(b_105383, SITE(169812)), 0); }) ? element(b_105383, get(self, NM(259), SITE(169810))) : Value(0.0));
if (equal(v_105384, Value(255.0))) {
{
if (equal(element(b_105383, add(get(self, NM(259), SITE(169813)), Value(1.0))), Value(0.0))) {
(void)({ const Value t260034 = self; const Value t260036 = get(t260034, NM(259), SITE(169814)); const Value t260037 = add(t260036, Value(2.0)); set(t260034, NM(259), t260037, SITE(169815)); t260037; });
} else {
(void)(v_105384 = Value(0.0));
}
}
} else {
({ const Value t260038 = self; const Value t260040 = get(t260038, NM(259), SITE(169816)); const double t260041 = (num(t260040) + 1.0); set(t260038, NM(259), Value(t260041), SITE(169817)); t260041; });
}
(void)({ const double t260043 = double(i32(({ double t260042 = double(int32_t(u32(num(get(self, NM(3033), SITE(169818)))) << (u32(8.0) & 31))); double(i32(t260042) | i32(num(v_105384))); })) & i32(16777215.0)); set(self, NM(3033), Value(t260043), SITE(169819)); t260043; });
(void)({ const Value t260044 = self; const Value t260046 = get(t260044, NM(153), SITE(169820)); const Value t260047 = add(t260046, Value(8.0)); set(t260044, NM(153), t260047, SITE(169821)); t260047; });
}
}
return undefined;
}
// comes 158840
Value w18631(const Call& c) { (void)c;     Value x_105881 = c[0]; 
return Value((!!truthy(get(get(x_105881, NM(208), SITE(170944)), NM(2082), SITE(170945))) && !equal(get(get(get(x_105881, NM(78), SITE(170946)), NM(2064), SITE(170947)), NM(76), SITE(170948)), TX(3051))));
}
// log 158961
Value w18664(const Call& c) { (void)c;     Value x_105912 = c[0]; Value k_105913 = c[1]; 
return (equal(k_105913, TX(3315)) ? TX(14735) : TX(14736));
}
// then 159222
Value w18744(const Call& c) { (void)c;     Value x_105982 = c[0]; Value k_105983 = c[1]; 
return (equal(k_105983, TX(13875)) ? listed({listed({TX(2543), TX(15071), TX(230)})}) : listed({listed({TX(2543), TX(15072), TX(15073)})}));
}
// log 159596
Value w18846(const Call& c) { (void)c;      
return TX(15479);
}
// function 159737
Value w18905(const Call& c) { (void)c;     Value x_106140 = c[0]; 
return Value((less(get(x_106140, NM(153), SITE(171308)), Value(2.0), 1) && less(get(x_106140, NM(153), SITE(171309)), Value(18.0), 0)));
}
// score 160417
Value w19015(const Call& c) { (void)c;     Value s2_106360 = c[0]; Value cls_106361 = c[1]; Value id_106362 = c[2]; Value p_106363 = c[3]; 
Value o_106364 = ({ const Value t261873 = element(get(s2_106360, NM(2111), SITE(171530)), cls_106361); const Value t261874 = id_106362; Value t261872 = element(t261873, t261874); if (!truthy(t261872)) { t261872 = Value(array()); put(t261873, t261874, t261872); } t261872; });
(void)({ const Value t261875 = p_106363; put(o_106364, Value((std::ceil((num(get(s2_106360, NM(1983), SITE(171531))) / 2.0)) - 1.0)), t261875); t261875; });
return undefined;
}
// title 160897
Value w19094(const Call& c) { (void)c;     Value r_106485 = c[0]; 
return glue({get(r_106485, NM(153), SITE(171712)), TX(15622)});
}
// text 160901
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value r_106491 = c[0]; 
return glue({({ const Value t262122[] = {({ const Value t262123[] = {r_106491}; call(G.he_5150, undefined, t262123, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262122, uint32_t(1)); }), TX(15632), ({ const Value t262124[] = {r_106491}; call(G.he_5150, undefined, t262124, uint32_t(1)); }), TX(15633)});
}
// function 163065
Value w19392(const Call& c) { Globals& G = *now_; (void)c;     Value k_107087 = c[0]; 
return ({ const Value t264299[] = {element(({ const Value t264300 = G.ROADDO_5219; ({ const Value t264301[] = {Value(function(w19393, "", 1, {k_107087}, 2))}; invoke(t264300, NM(386), SITE(173609), t264301, uint32_t(1)); }); }), 1.0)}; call(G.low6_5153, undefined, t264299, uint32_t(1)); });
}
// function 163078
Value w19410(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107115 = c[0]; 
return ({ const Value t264406[] = {c3_107115}; call(G.winterCar_5317, undefined, t264406, uint32_t(1)); });
}
// function 163098
Value w19429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0]; const Value j_107143 = c.fn->held_()[1];  const Value t264708 = c[0]; needObject(t264708); Value h4_107149 = get(t264708, NM(209), SITE(173981)); Value q2_107150 = get(t264708, NM(730), SITE(173982)); 
return ({ const Value t264709[] = {get(element(G.HANDS_5123, h4_107149), NM(65), SITE(173983)), listed({TX(968), get(c2_107124, NM(50), SITE(173984)), j_107143, h4_107149}), made(SHAPE(760), {get(q2_107150, NM(559), SITE(173985)), get(q2_107150, NM(2038), SITE(173986)), Value(1.0), get(q2_107150, NM(710), SITE(173987)), (equal(h4_107149, TX(2967)) ? glue({get(q2_107150, NM(2038), SITE(173988)), TX(3035), (less(get(q2_107150, NM(2038), SITE(173989)), Value(1.0), 1) ? TX(389) : TX(2)), TX(2849), ({ const Value t264710[] = {get(q2_107150, NM(1063), SITE(173990))}; call(G.oneIn_5306, undefined, t264710, uint32_t(1)); }), TX(16256)}) : glue({get(element(G.HANDS_5123, h4_107149), NM(49), SITE(173991)), (less(get(q2_107150, NM(2043), SITE(173992)), Value(1.0), 1) ? TX(16257) : TX(2))}))})}; call(G.ch_5335, undefined, t264709, uint32_t(3)); });
}
// out 163205
Value w19492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107256 = c[0]; Value id_107257 = c[1]; Value w_107258 = c[2]; 
Value m3_107259 = element(get(s2_107256, NM(2031), SITE(174383)), id_107257);
if (truthy(m3_107259)) {
(void)({ const double t265066 = ({ Value t265065 = get(m3_107259, NM(585), SITE(174384)); Jmax(num(t265065), num((truthy(w_107258) ? add(add(({ const Value t265063[] = {s2_107256}; call(G.stamp2_5192, undefined, t265063, uint32_t(1)); }), Value(1.0)), w_107258) : Value((({ Value t265064 = get(s2_107256, NM(427), SITE(174385)); (num(t265064) * G.WEEKS_5072); }) + 1.0))))); }); set(m3_107259, NM(585), Value(t265066), SITE(174386)); t265066; });
}
return undefined;
}
// title 163500
Value w19550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107415 = get(get(get(self, NM(3637), SITE(174949)), NM(769), SITE(174950)), NM(1849), SITE(174951));
return (truthy(get(r_107415, NM(444), SITE(174972))) ? (truthy(({ Value t265520; t265520 = ({ const Value t265521 = get(r_107415, NM(1654), SITE(174954)); if (t265521.none()) goto L265519; get(t265521, NM(91), SITE(174955)); }); L265519: t265520; })) ? get(get(r_107415, NM(1654), SITE(174952)), NM(91), SITE(174953)) : TX(16413)) : (truthy(get(get(r_107415, NM(367), SITE(174970)), NM(2063), SITE(174971))) ? glue({TX(16414), get(get(get(r_107415, NM(367), SITE(174956)), NM(2063), SITE(174957)), NM(65), SITE(174958)), (truthy(get(get(r_107415, NM(367), SITE(174966)), NM(576), SITE(174967))) ? ({ const Value t265522 = self; ({ const Value t265523[] = {get(r_107415, NM(367), SITE(174959))}; invoke(t265522, NM(491), SITE(174960), t265523, uint32_t(1)); }); }) : (truthy(get(get(r_107415, NM(367), SITE(174964)), NM(2134), SITE(174965))) ? glue({TX(16415), ({ const Value t265524 = get(get(r_107415, NM(367), SITE(174961)), NM(2134), SITE(174962)); ({ const Value t265525[] = {Value(2.0)}; invoke(t265524, NM(201), SITE(174963), t265525, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_107415, NM(367), SITE(174968)), NM(298), SITE(174969)), TX(16416))));
}
// function 164414
Value w19643(const Call& c) { (void)c;     Value n3_107646 = c[0]; 
return Value((num(n3_107646) * 100.0));
}
// cue 164745
Value w19685(const Call& c) { (void)c;     Value l_107752 = c[0]; Value k_107753 = c[1]; Value t266379 = c[2]; if (t266379.undef()) t266379 = Value(0.0); Value dB_107754 = t266379; Value t266380 = c[3]; if (t266380.undef()) t266380 = Value(0.5); Value at15_107755 = t266380; 
return ({ const Value t266381 = l_107752; ({ const Value t266382[] = {Value(function(w19686, "", 1, {k_107753, dB_107754, at15_107755}, 2))}; invoke(t266381, NM(16), SITE(175867), t266382, uint32_t(1)); }); });
}
// lathe 165017
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value p_107819 = c[0]; Value t_107820 = c[1]; Value t266470 = c[2]; if (t266470.undef()) t266470 = Value(object()); Value s2_107821 = t266470; 
(void)({ const Value t266471 = p_107819; ({ const Value t266472[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t266471, NM(346), SITE(175953), t266472, uint32_t(3)); }); });
(void)({ const Value t266473 = p_107819; ({ const Value t266474[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t266475 = p_107819; ({ const Value t266476[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16486)}), listed({Value(1.0), TX(16487)})}; invoke(t266475, NM(271), SITE(175954), t266476, uint32_t(6)); }); })}; invoke(t266473, NM(165), SITE(175955), t266474, uint32_t(5)); }); });
(void)({ const Value t266477 = p_107819; ({ const Value t266478[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16488)}; invoke(t266477, NM(165), SITE(175956), t266478, uint32_t(5)); }); });
(void)({ const Value t266479 = p_107819; ({ const Value t266480[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16488)}; invoke(t266479, NM(165), SITE(175957), t266480, uint32_t(5)); }); });
(void)({ const Value t266481 = p_107819; ({ const Value t266482[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5436}; invoke(t266481, NM(150), SITE(175958), t266482, uint32_t(4)); }); });
(void)({ const Value t266483 = p_107819; ({ const Value t266484[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5436}; invoke(t266483, NM(150), SITE(175959), t266484, uint32_t(4)); }); });
(void)({ const Value t266485 = p_107819; ({ const Value t266486[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16489)}; invoke(t266485, NM(165), SITE(175960), t266486, uint32_t(5)); }); });
(void)({ const Value t266487 = p_107819; ({ const Value t266488[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16490)}; invoke(t266487, NM(165), SITE(175961), t266488, uint32_t(5)); }); });
for (Walk t266489(listed({Value(0.12), Value(0.9)})); t266489.next();) { Value a2_107825 = t266489.now();
(void)({ const Value t266490 = p_107819; ({ const Value t266491[] = {a2_107825, Value(0.735), Value(0.12), Value(0.07), TX(16491)}; invoke(t266490, NM(165), SITE(175962), t266491, uint32_t(5)); }); });
}
(void)({ const Value t266492 = p_107819; ({ const Value t266493[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16492)}; invoke(t266492, NM(165), SITE(175963), t266493, uint32_t(5)); }); });
(void)({ const Value t266494 = p_107819; ({ const Value t266495[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16493), Value(0.008)}; invoke(t266494, NM(210), SITE(175964), t266495, uint32_t(3)); }); });
(void)({ const Value t266496 = p_107819; ({ const Value t266497[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t266498 = p_107819; ({ const Value t266499[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16494)}), listed({Value(1.0), TX(16495)})}; invoke(t266498, NM(271), SITE(175965), t266499, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t266496, NM(165), SITE(175966), t266497, uint32_t(7)); }); });
(void)({ const Value t266500 = p_107819; ({ const Value t266501[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16496), Value(1.0), Value(0.02)}; invoke(t266500, NM(165), SITE(175967), t266501, uint32_t(7)); }); });
(void)({ const Value t266502 = p_107819; ({ const Value t266503[] = {TX(16497), Value(0.19), Value(0.99), Value(0.036), TX(7258)}; invoke(t266502, NM(160), SITE(175968), t266503, uint32_t(5)); }); });
(void)({ const Value t266504 = p_107819; ({ const Value t266505[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5423}; invoke(t266504, NM(150), SITE(175969), t266505, uint32_t(4)); }); });
(void)({ const Value t266506 = p_107819; ({ const Value t266507[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5423}; invoke(t266506, NM(150), SITE(175970), t266507, uint32_t(4)); }); });
double w_107822 = (truthy(get(s2_107821, NM(396), SITE(175971))) ? (num(t_107820) * 31.0) : 0.4); double r_107823 = 0.062;
(void)({ const Value t266508 = p_107819; ({ const Value t266509[] = {Value(0.36), Value((0.975 - r_107823)), Value(0.07), Value((2.0 * r_107823)), TX(6197), Value(1.0), Value(0.008)}; invoke(t266508, NM(165), SITE(175972), t266509, uint32_t(7)); }); });
{ double n3_107826 = 0.0;
for (; (n3_107826 < 3.0); (n3_107826 = (n3_107826 + 1.0))) {
{
double y_107827 = (0.975 + ((std::sin((w_107822 + (({ double t266511 = n3_107826; (t266511 * num(G.TAU71_5419)); }) / 3.0))) * r_107823) * 0.72));
if ((std::cos((w_107822 + (({ double t266512 = n3_107826; (t266512 * num(G.TAU71_5419)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t266513 = p_107819; ({ const Value t266514[] = {Value(0.425), Value((y_107827 - 0.012)), Value(0.03), Value(0.024), TX(7157)}; invoke(t266513, NM(165), SITE(175973), t266514, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t266515 = p_107819; ({ const Value t266516[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_107821, NM(396), SITE(175974))) ? TX(4309) : TX(16498)), Value(1.0)}; invoke(t266515, NM(165), SITE(175975), t266516, uint32_t(6)); }); });
if (truthy(get(s2_107821, NM(396), SITE(175976)))) {
(void)({ const Value t266517 = p_107819; ({ const Value t266518[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_107822))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_107822))))})}), TX(4154), Value(0.006)}; invoke(t266517, NM(210), SITE(175977), t266518, uint32_t(3)); }); });
}
double X_107824 = (truthy(get(s2_107821, NM(396), SITE(175978))) ? (0.56 - (0.1 * Jmod((num(t_107820) * 0.16), 1.0))) : 0.62);
(void)({ const Value t266519 = p_107819; ({ const Value t266520[] = {Value((X_107824 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16499)}; invoke(t266519, NM(165), SITE(175979), t266520, uint32_t(5)); }); });
(void)({ const Value t266521 = p_107819; ({ const Value t266522[] = {Value(X_107824), Value(0.905), Value(0.1), Value(0.07), TX(4064)}; invoke(t266521, NM(165), SITE(175980), t266522, uint32_t(5)); }); });
(void)({ const Value t266523 = p_107819; ({ const Value t266524[] = {listed({listed({Value(X_107824), Value(0.965)}), listed({Value((X_107824 - 0.035)), Value(0.968)})}), TX(3842), Value(0.016)}; invoke(t266523, NM(210), SITE(175981), t266524, uint32_t(3)); }); });
(void)({ const Value t266525 = p_107819; ({ const Value t266526[] = {Value(X_107824), Value(0.77), Value(0.15), Value(0.085), TX(16500)}; invoke(t266525, NM(165), SITE(175982), t266526, uint32_t(5)); }); });
(void)({ const Value t266527 = p_107819; ({ const Value t266528[] = {Value((X_107824 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5440, Value(0.01)}; invoke(t266527, NM(150), SITE(175983), t266528, uint32_t(6)); }); });
(void)({ const Value t266529 = p_107819; ({ const Value t266530[] = {Value((X_107824 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5440, Value(0.0)}; invoke(t266529, NM(150), SITE(175984), t266530, uint32_t(5)); }); });
(void)({ const Value t266531 = p_107819; ({ const Value t266532[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16501), Value(1.0), Value(0.02)}; invoke(t266531, NM(165), SITE(175985), t266532, uint32_t(7)); }); });
(void)({ const Value t266533 = p_107819; ({ const Value t266534[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5440}; invoke(t266533, NM(165), SITE(175986), t266534, uint32_t(5)); }); });
(void)({ const Value t266535 = p_107819; ({ const Value t266536[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5440, Value(0.01)}; invoke(t266535, NM(150), SITE(175987), t266536, uint32_t(6)); }); });
(void)({ const Value t266537 = p_107819; ({ const Value t266538[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4064), Value(0.016)}; invoke(t266537, NM(290), SITE(175988), t266538, uint32_t(3)); }); });
(void)({ const Value t266539 = p_107819; ({ const Value t266540[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN7_5437}; invoke(t266539, NM(259), SITE(175989), t266540, uint32_t(2)); }); });
if (truthy(get(s2_107821, NM(396), SITE(175990)))) {
{
(void)({ const Value t266541 = p_107819; ({ const Value t266542[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t266541, NM(245), SITE(175991), t266542, uint32_t(6)); }); });
{ double n3_107828 = 0.0;
for (; (n3_107828 < 4.0); (n3_107828 = (n3_107828 + 1.0))) {
{
Value u_107829 = f62(t_107820, 1.3, n3_107828, Value(4.0), undefined);
(void)({ const Value t266544 = p_107819; ({ const Value t266545[] = {Value(((X_107824 - 0.03) + (num(u_107829) * 0.05))), Value((0.95 - (num(u_107829) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_107828) & i32(1.0))))), Value(n3_107828), Value((n3_107828 + 4.4)), TX(16502), Value(0.005)}; invoke(t266544, NM(202), SITE(175992), t266545, uint32_t(7)); }); });
}
} }
}
}
{ double n3_107830 = 0.0;
for (; (n3_107830 < 7.0); (n3_107830 = (n3_107830 + 1.0))) {
(void)({ const Value t266547 = p_107819; ({ const Value t266548[] = {Value((0.4 + (n3_107830 * 0.045))), Value(0.745), Value(0.013), Value(n3_107830), Value((n3_107830 + 4.0)), TX(16503), Value(0.004)}; invoke(t266547, NM(202), SITE(175993), t266548, uint32_t(7)); }); });
} }
return undefined;
}
// function 165080
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107841 = c[0]; 
(void)({ const Value t266590 = p2_107841; ({ const Value t266591[] = {TX(16511), TX(4256)}; invoke(t266590, NM(253), SITE(176009), t266591, uint32_t(2)); }); });
(void)({ const Value t266592 = p2_107841; ({ const Value t266593[] = {TX(16512), TX(4256)}; invoke(t266592, NM(253), SITE(176010), t266593, uint32_t(2)); }); });
(void)({ const Value t266594 = p2_107841; ({ const Value t266595[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16513)}; invoke(t266594, NM(165), SITE(176011), t266595, uint32_t(5)); }); });
(void)({ const Value t266596 = p2_107841; ({ const Value t266597[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5423}; invoke(t266596, NM(150), SITE(176012), t266597, uint32_t(4)); }); });
(void)({ const Value t266598 = p2_107841; ({ const Value t266599[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(552), Value(0.014)}; invoke(t266598, NM(202), SITE(176013), t266599, uint32_t(7)); }); });
(void)({ const Value t266600 = p2_107841; ({ const Value t266601[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1810), Value(0.008)}; invoke(t266600, NM(210), SITE(176014), t266601, uint32_t(3)); }); });
return undefined;
}
// function 165548
Value w19786(const Call& c) { (void)c;   const Value c2_107948 = c.fn->held_()[0];  Value p_107949 = c[0]; 
return ({ Value t266896 = get(c2_107948, NM(78), SITE(176164)); f5754(p_107949, 1.05, 1.5, t266896, get(c2_107948, NM(160), SITE(176165))); });
}
// function 165665
Value w19819(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108028 = c.fn->held_()[0]; const Value a2_108029 = c.fn->held_()[1]; const Value t_108030 = c.fn->held_()[2]; const Value pull2_108031 = c.fn->held_()[3]; const Value side7_108032 = c.fn->held_()[4];  Value p2_108033 = c[0]; 
return ({ const Value t267101[] = {p2_108033, hook_108028, a2_108029, t_108030, pull2_108031, side7_108032}; call(G.blockAt_5467, undefined, t267101, uint32_t(6)); });
}
// at 165957
Value w19875(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108185 = c.fn->held_()[0]; const Value P16_108184 = c.fn->held_()[1];  Value t_108187 = c[0]; 
return made(SHAPE(2670), {({ const Value t267458[] = {({ const Value t267459 = w_108185; ({ const Value t267460[] = {t_108187}; invoke(t267459, NM(54), SITE(176631), t267460, uint32_t(1)); }); }), t_108187}; call(G.rings2_5482, undefined, t267458, uint32_t(2)); }), (less(t_108187, Value(5.8), 0) ? listed({Value(function(w19876, "", 1, {P16_108184, t_108187}, 2))}) : Value(array()))});
}
// function 166537
Value w19970(const Call& c) { (void)c;   const Value r_108316 = c.fn->held_()[0]; const Value c2_108310 = c.fn->held_()[1]; Box* n3_108314 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108319 = c[0]; 
return ({ const Value t267815 = p_108319; ({ const Value t267816[] = {Value(0.0), Value(0.0), Value(function(w19971, "", 1, {r_108316}, 2)), ({ double t267819 = ({ Value t267818 = get(c2_108310, NM(160), SITE(176950)); (num(t267818) * (1.4 + (1.2 * num(({ const Value t267817[] = {Value(3.0)}; call(r_108316, undefined, t267817, uint32_t(1)); }))))); }); add(Value(t267819), n3_108314->v); })}; invoke(t267815, NM(463), SITE(176951), t267816, uint32_t(4)); }); });
}
// shell4 166742
Value w20003(const Call& c) { (void)c;     Value p_108399 = c[0]; 
(void)({ const Value t268080 = p_108399; ({ const Value t268081[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4114)}; invoke(t268080, NM(165), SITE(177109), t268081, uint32_t(5)); }); });
(void)({ const Value t268082 = p_108399; ({ const Value t268083[] = {Value(0.1), Value(0.09), Value(function(w20004, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t268082, NM(463), SITE(177110), t268083, uint32_t(6)); }); });
(void)({ const Value t268084 = p_108399; ({ const Value t268085[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4311), Value(0.006)}; invoke(t268084, NM(210), SITE(177111), t268085, uint32_t(3)); }); });
(void)({ const Value t268086 = p_108399; ({ const Value t268087[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4311), Value(0.006)}; invoke(t268086, NM(210), SITE(177112), t268087, uint32_t(3)); }); });
(void)({ const Value t268088 = p_108399; ({ const Value t268089[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4309), Value(1.0), Value(0.004)}; invoke(t268088, NM(165), SITE(177113), t268089, uint32_t(7)); }); });
(void)({ const Value t268090 = p_108399; ({ const Value t268091[] = {TX(4324), Value(0.255), Value(0.063), Value(0.03), TX(4392)}; invoke(t268090, NM(160), SITE(177114), t268091, uint32_t(5)); }); });
(void)({ const Value t268092 = p_108399; ({ const Value t268093[] = {TX(16707), Value(0.255), Value(0.034), Value(0.024), TX(4392)}; invoke(t268092, NM(160), SITE(177115), t268093, uint32_t(5)); }); });
return undefined;
}
// rest 167554
Value w20121(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167768
Value w20138(const Call& c) { (void)c;     Value p4_108729 = c[0]; 
return ({ const Value t269129 = p4_108729; ({ const Value t269130[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4078)}; invoke(t269129, NM(165), SITE(177810), t269130, uint32_t(5)); }); });
}
// function 167840
Value w20151(const Call& c) { (void)c;   const Value c2_108753 = c.fn->held_()[0];  Value p2_108756 = c[0]; 
(void)({ const Value t269195 = p2_108756; ({ const Value t269196[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1813), Value(0.012)}; invoke(t269195, NM(210), SITE(177852), t269196, uint32_t(3)); }); });
(void)({ const Value t269197 = p2_108756; ({ const Value t269198[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1813)}; invoke(t269197, NM(165), SITE(177853), t269198, uint32_t(5)); }); });
(void)({ const Value t269199 = p2_108756; ({ const Value t269200[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7315), Value(0.0)}; invoke(t269199, NM(150), SITE(177854), t269200, uint32_t(5)); }); });
(void)({ const Value t269201 = p2_108756; ({ const Value t269202[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_108753, NM(160), SITE(177855))) * 23.0)))))}; invoke(t269201, NM(245), SITE(177856), t269202, uint32_t(5)); }); });
return undefined;
}
// state 167947
Value w20168(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value(0.0)});
}
// screen4 168063
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108888 = c[0]; 
return ({ const Value t269538 = G.screens_5579; const Value t269539 = get(G17_108888, NM(148), SITE(178055)); Value t269537 = element(t269538, t269539); if (!truthy(t269537)) { t269537 = ({ const Value t269540 = Value(function(w20184, "", 0, {G17_108888}, 2)); call(t269540, undefined, nullptr, uint32_t(0)); }); put(t269538, t269539, t269537); } t269537; });
}
// function 168198
Value w20227(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108969 = c.fn->held_()[0]; const Value t_108970 = c.fn->held_()[1]; const Value run9_108971 = c.fn->held_()[2];  Value p_108972 = c[0]; 
return ({ const Value t269694[] = {p_108972, Value((num(get(G17_108969, NM(669), SITE(178154))) - 0.3)), made(SHAPE(908), {t_108970, run9_108971})}; call(G.dropped_5589, undefined, t269694, uint32_t(3)); });
}
// wrecked 168453
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value d_109017 = c[0]; Value G17_109018 = c[1]; 
return (equal(get(d_109017, NM(87), SITE(178195)), TX(4461)) ? made(SHAPE(1014), {Value(1.0)}) : ({ const Value t269789[] = {d_109017}; call(G.lying4_5585, undefined, t269789, uint32_t(1)); }));
}
// on9 169561
Value w20284(const Call& c) { (void)c;     Value t_109135 = c[0]; Value a2_109136 = c[1]; Value b_109137 = c[2]; 
return Value((less(t_109135, a2_109136, 3) && less(t_109135, b_109137, 0)));
}
// function 169732
Value w20336(const Call& c) { (void)c;   const Value t0_109270 = c.fn->held_()[0];  Value q2_109271 = c[0]; 
return listed({add(t0_109270, q2_109271), TX(4021), Value((-9.0)), Value(0.3)});
}
// at 169732
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109269 = c.fn->held_()[0]; const Value t0_109270 = c.fn->held_()[1]; const double x_109268 = num(c.fn->held_()[2]);  Value t_109272 = c[0]; 
return made(SHAPE(2708), {({ const Value t270239 = w_109269; ({ const Value t270240[] = {t_109272}; invoke(t270239, NM(54), SITE(178559), t270240, uint32_t(1)); }); }), made(SHAPE(2717), {(less(t_109272, add(t0_109270, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_109272, add(t0_109270, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t270241[] = {t_109272, t0_109270, add(t0_109270, Value(1.8))}; call(G.on9_5648, undefined, t270241, uint32_t(3)); })) ? listed({Value(function(w20338, "", 1, {t_109272, t0_109270, Value(x_109268)}, 2))}) : Value(array()))});
}
// function 169883
Value w20377(const Call& c) { (void)c;   const Value x_109396 = c.fn->held_()[0]; const Value t_109400 = c.fn->held_()[1]; const Value t0_109398 = c.fn->held_()[2]; const bool shut3_109402 = truthy(c.fn->held_()[3]);  Value p_109403 = c[0]; 
return ({ const Value t270609 = p_109403; ({ const Value t270610[] = {Value((num(x_109396) - 0.5)), Value(0.0), Value(function(w20378, "", 1, {t_109400, t0_109398, Value(shut3_109402)}, 2))}; invoke(t270609, NM(463), SITE(178849), t270610, uint32_t(3)); }); });
}
// load 170075
static Sleeper g20424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_109476 = c[0]; Value place9_109477 = c[1]; 
if (truthy(({ const Value t270744 = ctx_109476; !truthy(t270744) ? t270744 : Value(!equal(ctx_109476, get(self, NM(2072), SITE(178963)))); }))) {
{
(void)({ const Value t270745 = self; invoke(t270745, NM(1088), SITE(178964), nullptr, uint32_t(0)); });
(void)({ const Value t270746 = ctx_109476; set(self, NM(2072), t270746, SITE(178965)); t270746; });
(void)({ const Value t270747 = Value(object()); set(self, NM(1625), t270747, SITE(178966)); t270747; });
(void)({ const Value t270748 = null; set(self, NM(585), t270748, SITE(178967)); t270748; });
}
}
if ((({ Value t270750 = get(self, NM(1597), SITE(178968)); less(t270750, ({ const Value t270749 = global(NM(545), SITE(178969)); invoke(t270749, NM(581), SITE(178970), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(454), SITE(178971))))) {
co_return Value(false);
}
(void)({ const Value t270752 = add(({ const Value t270751 = get(self, NM(2768), SITE(178972)); truthy(t270751) ? t270751 : Value(0.0); }), Value(1.0)); set(self, NM(2768), t270752, SITE(178973)); t270752; });
{ Finally fin_270753([&] {
({ const Value t270754 = self; const Value t270756 = get(t270754, NM(2768), SITE(178974)); const double t270757 = (num(t270756) - 1.0); set(t270754, NM(2768), Value(t270757), SITE(178975)); t270757; });
});
bool t270760 = false; Value t270759; try {
(void)({ const Value t270762 = self; Value t270761 = get(t270762, NM(75), SITE(178976)); if (!truthy(t270761)) { t270761 = ({ const Value t270765 = ({ const Value t270763[] = {({ const Value t270764[] = {get(self, NM(3865), SITE(178979)), get(self, NM(127), SITE(178980))}; construct(global(NM(3355), SITE(178981)), t270764, uint32_t(2)); })}; call(global(NM(1247), SITE(178978)), undefined, t270763, uint32_t(1)); }); ({ const Value t270766[] = {Value(function(w20425, "", 1, {}, 2))}; invoke(t270765, NM(1258), SITE(178982), t270766, uint32_t(1)); }); }); set(t270762, NM(75), t270761, SITE(178977)); } t270761; });
Value d_109478 = ({ const Value t270767 = (co_await Wait{get(self, NM(75), SITE(178983))}); set(self, NM(16), t270767, SITE(178984)); t270767; }); Value want_109479 = (truthy(({ const Value t270770 = global(NM(181), SITE(178985)); ({ const Value t270771[] = {place9_109477}; invoke(t270770, NM(1506), SITE(178986), t270771, uint32_t(1)); }); })) ? place9_109477 : ({ const Value t270769 = place9_109477; !truthy(t270769) ? t270769 : ({ const Value t270768 = element(G.HERE2_5661, place9_109477); truthy(t270768) ? t270768 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t270772 = global(NM(3031), SITE(178987)); ({ const Value t270773[] = {({ const Value t270774 = get(d_109478, NM(719), SITE(178988)); ({ const Value t270775[] = {Value(function(w20426, "", 2, {want_109479, d_109478, self}, 2))}; invoke(t270774, NM(16), SITE(178989), t270775, uint32_t(1)); }); })}; invoke(t270772, NM(305), SITE(178990), t270773, uint32_t(1)); }); })});
Value p_109480 = get(self, NM(1680), SITE(178991));
(void)({ const Value t270776 = null; set(self, NM(1680), t270776, SITE(178992)); t270776; });
if (truthy(({ const Value t270779 = p_109480; !truthy(t270779) ? t270779 : Value(({ Value t270778 = get(p_109480, NM(1080), SITE(178993)); less(t270778, ({ const Value t270777 = global(NM(545), SITE(178994)); invoke(t270777, NM(581), SITE(178995), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t270780 = self; ({ const Value t270781[] = {get(p_109480, NM(50), SITE(178996)), ({ Obj* t270782 = object(2); copyInto(t270782, get(p_109480, NM(150), SITE(178997))); t270782->put(NM(1004), Value(Jmax(0.0, (({ Value t270784 = get(p_109480, NM(54), SITE(178998)); (num(t270784) - num(({ const Value t270783 = global(NM(545), SITE(178999)); invoke(t270783, NM(581), SITE(179000), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t270782}; })}; invoke(t270780, NM(1111), SITE(179001), t270781, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t270758) { t270760 = true; t270759 = t270758.v; } if (t270760) { Value e_109484 = t270759;
(void)({ const Value t270785 = (truthy(get(self, NM(16), SITE(179003))) ? get(self, NM(75), SITE(179002)) : null); set(self, NM(75), t270785, SITE(179004)); t270785; });
for (Keys t270786(get(self, NM(1070), SITE(179005))); t270786.next();) { Value k_109485 = t270786.now();
if (!truthy(element(get(self, NM(4083), SITE(179006)), k_109485))) {
(void)eraseAt(get(self, NM(1070), SITE(179007)), k_109485);
}
}
(void)({ const Value t270788 = add(({ const Value t270787 = global(NM(545), SITE(179008)); invoke(t270787, NM(581), SITE(179009), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1597), t270788, SITE(179010)); t270788; });
(void)({ const Value t270789 = global(NM(2354), SITE(179011)); ({ const Value t270790[] = {TX(16950), get(self, NM(3865), SITE(179012)), e_109484}; invoke(t270789, NM(32), SITE(179013), t270790, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 170126
Value w20433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109499 = c[0]; Value t270838 = c[1]; if (t270838.undef()) t270838 = Value(object()); const Value t270839 = t270838; needObject(t270839); Value t270840 = get(t270839, NM(451), SITE(179048)); if (t270840.undef()) t270840 = TX(2971); Value room8_109500 = t270840; Value t270841 = get(t270839, NM(793), SITE(179049)); if (t270841.undef()) t270841 = Value(1.0); Value gain2_109501 = t270841; Value t270842 = get(t270839, NM(899), SITE(179050)); if (t270842.undef()) t270842 = Value(0.0); Value pan3_109502 = t270842; Value t270843 = get(t270839, NM(1425), SITE(179051)); if (t270843.undef()) t270843 = Value(0.0); Value behind6_109503 = t270843; Value as_109504 = get(t270839, NM(2246), SITE(179052)); Value t270844 = get(t270839, NM(1004), SITE(179053)); if (t270844.undef()) t270844 = Value(0.0); Value wait_109505 = t270844; 
Value x_109506 = get(self, NM(2072), SITE(179054)); Value k_109507 = ({ const Value t270845 = self; ({ const Value t270846[] = {id_109499, as_109504}; invoke(t270845, NM(4084), SITE(179055), t270846, uint32_t(2)); }); }); Value g_109508 = ({ const Value t270847 = self; invoke(t270847, NM(793), SITE(179056), nullptr, uint32_t(0)); });
(void)({ const Value t270848 = null; set(self, NM(1680), t270848, SITE(179057)); t270848; });
if (truthy(({ const Value t270866 = ({ const Value t270854 = ({ const Value t270853 = ({ const Value t270852 = ({ const Value t270849 = x_109506; !truthy(t270849) ? t270849 : g_109508; }); !truthy(t270852) ? t270852 : Value(!truthy(({ const Value t270850 = self; ({ const Value t270851[] = {k_109507}; invoke(t270850, NM(58), SITE(179058), t270851, uint32_t(1)); }); }))); }); !truthy(t270853) ? t270853 : get(self, NM(2768), SITE(179059)); }); !truthy(t270854) ? t270854 : Value(!truthy(get(self, NM(16), SITE(179060)))); }); truthy(t270866) ? t270866 : ({ const Value t270865 = ({ const Value t270862 = ({ const Value t270859 = ({ const Value t270858 = ({ Value t270856; t270856 = element(({ const Value t270857 = get(self, NM(16), SITE(179061)); if (t270857.none()) goto L270855; get(t270857, NM(3688), SITE(179062)); }), k_109507); L270855: t270856; }); !truthy(t270858) ? t270858 : x_109506; }); !truthy(t270859) ? t270859 : g_109508; }); !truthy(t270862) ? t270862 : Value(!truthy(({ const Value t270860 = self; ({ const Value t270861[] = {k_109507}; invoke(t270860, NM(58), SITE(179063), t270861, uint32_t(1)); }); }))); }); !truthy(t270865) ? t270865 : Value(({ Value t270864 = get(self, NM(1597), SITE(179064)); less(t270864, ({ const Value t270863 = global(NM(545), SITE(179065)); invoke(t270863, NM(581), SITE(179066), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_109509 = ({ Value t270868 = ({ const Value t270867 = global(NM(545), SITE(179067)); invoke(t270867, NM(581), SITE(179068), nullptr, uint32_t(0)); }); add(t270868, Value((num(wait_109505) * 1000.0))); });
(void)({ const Value t270869 = made(SHAPE(2730), {id_109499, made(SHAPE(2731), {room8_109500, gain2_109501, pan3_109502, behind6_109503, as_109504}), at15_109509, add(at15_109509, Value(2000.0))}); set(self, NM(1680), t270869, SITE(179069)); t270869; });
Value p_109510 = ({ Value t270871; t270871 = element(element(({ const Value t270872 = get(self, NM(16), SITE(179070)); if (t270872.none()) goto L270870; get(t270872, NM(3688), SITE(179071)); }), k_109507), 5.0); L270870: t270871; });
if ((!looseEqual(p_109510, null) && !truthy(element(get(self, NM(1070), SITE(179072)), p_109510)))) {
(void)({ const Value t270873 = self; ({ const Value t270874[] = {x_109506, listed({element(get(get(self, NM(16), SITE(179073)), NM(700), SITE(179074)), p_109510)})}; invoke(t270873, NM(742), SITE(179075), t270874, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_109506) || !equal(get(x_109506, NM(554), SITE(179076)), TX(14161))) || !truthy(g_109508)) || !less(gain2_109501, Value(0.0), 1)) || !truthy(({ const Value t270875 = self; ({ const Value t270876[] = {k_109507}; invoke(t270875, NM(58), SITE(179077), t270876, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t270878 = listOf(element(get(get(self, NM(16), SITE(179078)), NM(3688), SITE(179079)), k_109507)); Value at15_109511 = element(t270878, 0.0); Value len2_109512 = element(t270878, 1.0); Value t270879 = element(t270878, 5.0); if (t270879.undef()) t270879 = Value(0.0); Value part2_109513 = t270879; Value P16_109514 = element(get(self, NM(4083), SITE(179080)), part2_109513); Value b_109515 = ({ const Value t270880 = x_109506; ({ const Value t270881[] = {get(P16_109514, NM(4083), SITE(179081)), at15_109511, len2_109512}; invoke(t270880, NM(3305), SITE(179082), t270881, uint32_t(3)); }); });
if (!truthy(b_109515)) {
return Value(0.0);
}
Value who3_109516 = ({ const Value t270882 = element(element(get(get(self, NM(16), SITE(179083)), NM(3688), SITE(179084)), k_109507), 6.0); truthy(t270882) ? t270882 : element(id_109499, 0.0); });
(void)({ const Value t270883 = self; ({ const Value t270884[] = {who3_109516}; invoke(t270883, NM(2448), SITE(179085), t270884, uint32_t(1)); }); });
Value s2_109517 = ({ const Value t270885 = x_109506; invoke(t270885, NM(3759), SITE(179086), nullptr, uint32_t(0)); }); Value v_109518 = ({ const Value t270886 = x_109506; invoke(t270886, NM(3754), SITE(179087), nullptr, uint32_t(0)); });
(void)({ const Value t270887 = b_109515; set(s2_109517, NM(1697), t270887, SITE(179088)); t270887; });
(void)({ Value t270892 = get(v_109518, NM(793), SITE(179089)); ({ const double t270891 = ({ Value t270890 = ({ const Value t270888[] = {gain2_109501, Value(0.0), Value(2.0)}; call(G.lim7_5660, undefined, t270888, uint32_t(3)); }); (num(t270890) * (1.0 - (0.35 * num(({ const Value t270889[] = {behind6_109503, Value(0.0), Value(1.0)}; call(G.lim7_5660, undefined, t270889, uint32_t(3)); }))))); }); set(t270892, NM(532), Value(t270891), SITE(179090)); t270891; }); });
Value e_109519 = s2_109517;
if (less(behind6_109503, Value(0.0), 1)) {
{
Value l_109522 = ({ const Value t270893 = x_109506; invoke(t270893, NM(3755), SITE(179091), nullptr, uint32_t(0)); });
(void)({ const Value t270894 = TX(14159); set(l_109522, NM(128), t270894, SITE(179092)); t270894; });
(void)({ Value t270897 = get(l_109522, NM(3756), SITE(179093)); ({ const double t270896 = ((7000.0 * (1.0 - num(({ const Value t270895[] = {behind6_109503, Value(0.0), Value(1.0)}; call(G.lim7_5660, undefined, t270895, uint32_t(3)); })))) + 1300.0); set(t270897, NM(532), Value(t270896), SITE(179094)); t270896; }); });
(void)({ const Value t270898 = s2_109517; ({ const Value t270899[] = {l_109522}; invoke(t270898, NM(3746), SITE(179095), t270899, uint32_t(1)); }); });
(void)(e_109519 = l_109522);
}
}
for (Walk t270900(listed({listed({TX(16953), Value(220.0), element(({ const Value t270902[] = {room8_109500}; call(G.tone2_5666, undefined, t270902, uint32_t(1)); }), 0.0)}), listed({TX(16954), Value(2600.0), element(({ const Value t270903[] = {room8_109500}; call(G.tone2_5666, undefined, t270903, uint32_t(1)); }), 1.0)})})); t270900.next();) { const Value t270901 = listOf(t270900.now()); Value type_109523 = element(t270901, 0.0); Value f3_109524 = element(t270901, 1.0); Value db5_109525 = element(t270901, 2.0);
if (truthy(get(x_109506, NM(3755), SITE(179096)))) {
{
Value l_109526 = ({ const Value t270904 = x_109506; invoke(t270904, NM(3755), SITE(179097), nullptr, uint32_t(0)); });
(void)({ const Value t270905 = type_109523; set(l_109526, NM(128), t270905, SITE(179098)); t270905; });
(void)({ const Value t270906 = f3_109524; set(get(l_109526, NM(3756), SITE(179099)), NM(532), t270906, SITE(179100)); t270906; });
if (truthy(get(l_109526, NM(793), SITE(179101)))) {
{
(void)({ const Value t270907 = db5_109525; set(get(l_109526, NM(793), SITE(179102)), NM(532), t270907, SITE(179103)); t270907; });
if (equal(type_109523, TX(16954))) {
(void)({ const Value t270908 = self; ({ const Value t270909[] = {get(l_109526, NM(793), SITE(179104)), db5_109525, add(get(x_109506, NM(3736), SITE(179105)), Value(Jmax(0.0, num(wait_109505)))), len2_109512}; invoke(t270908, NM(396), SITE(179106), t270909, uint32_t(4)); }); });
}
}
}
(void)({ const Value t270910 = e_109519; ({ const Value t270911[] = {l_109526}; invoke(t270910, NM(3746), SITE(179107), t270911, uint32_t(1)); }); });
(void)(e_109519 = l_109526);
}
}
}
(void)({ const Value t270912 = e_109519; ({ const Value t270913[] = {v_109518}; invoke(t270912, NM(3746), SITE(179108), t270913, uint32_t(1)); }); });
Value to2_109520 = ({ const Value t270914 = self; ({ const Value t270915[] = {room8_109500}; invoke(t270914, NM(451), SITE(179109), t270915, uint32_t(1)); }); });
if (truthy(get(x_109506, NM(3764), SITE(179110)))) {
{
Value p_109527 = ({ const Value t270916 = x_109506; invoke(t270916, NM(3764), SITE(179111), nullptr, uint32_t(0)); });
(void)({ Value t270919 = get(p_109527, NM(899), SITE(179112)); ({ const double t270918 = (num(({ const Value t270917[] = {pan3_109502, Value((-1.0)), Value(1.0)}; call(G.lim7_5660, undefined, t270917, uint32_t(3)); })) * 0.7); set(t270919, NM(532), Value(t270918), SITE(179113)); t270918; }); });
(void)({ const Value t270920 = v_109518; ({ const Value t270921[] = {p_109527}; invoke(t270920, NM(3746), SITE(179114), t270921, uint32_t(1)); }); });
(void)({ const Value t270922 = p_109527; ({ const Value t270923[] = {get(self, NM(753), SITE(179115))}; invoke(t270922, NM(3746), SITE(179116), t270923, uint32_t(1)); }); });
}
} else {
(void)({ const Value t270924 = v_109518; ({ const Value t270925[] = {get(self, NM(753), SITE(179117))}; invoke(t270924, NM(3746), SITE(179118), t270925, uint32_t(1)); }); });
}
(void)({ const Value t270926 = v_109518; ({ const Value t270927[] = {to2_109520}; invoke(t270926, NM(3746), SITE(179119), t270927, uint32_t(1)); }); });
Value q2_109521 = made(SHAPE(2732), {s2_109517, v_109518});
(void)({ const Value t270928 = get(self, NM(81), SITE(179120)); ({ const Value t270929[] = {who3_109516, q2_109521}; invoke(t270928, NM(206), SITE(179121), t270929, uint32_t(2)); }); });
(void)({ const Value t270930 = Value(function(w20434, "", 0, {who3_109516, q2_109521, v_109518, self}, 2)); set(s2_109517, NM(3766), t270930, SITE(179122)); t270930; });
(void)({ const Value t270931 = s2_109517; ({ const Value t270932[] = {(less(wait_109505, Value(0.0), 1) ? add(get(x_109506, NM(3736), SITE(179123)), wait_109505) : Value(0.0))}; invoke(t270931, NM(1077), SITE(179124), t270932, uint32_t(1)); }); });
return len2_109512;
}
 catch (Thrown& t270877) { (void)t270877; Value e_109528 = t270877.v;
(void)({ const Value t270933 = global(NM(2354), SITE(179125)); ({ const Value t270934[] = {TX(14279), id_109499, e_109528}; invoke(t270933, NM(32), SITE(179126), t270934, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 170365
Value w20447(const Call& c) { (void)c;   const Value k_109554 = c.fn->held_()[0];  Value q2_109556 = c[0]; 
return ({ const bool t271028 = equal(q2_109556, k_109554); t271028 ? Value(t271028) : ({ const Value t271027 = ({ const Value t271021 = q2_109556; ({ const Value t271022[] = {k_109554}; invoke(t271021, NM(385), SITE(179210), t271022, uint32_t(1)); }); }); !truthy(t271027) ? t271027 : ({ const Value t271023 = regex(TX(14255), ""); ({ const Value t271024[] = {({ const Value t271025 = q2_109556; ({ const Value t271026[] = {lengthOf(k_109554, SITE(179211))}; invoke(t271025, NM(237), SITE(179212), t271026, uint32_t(1)); }); })}; invoke(t271023, NM(88), SITE(179213), t271024, uint32_t(1)); }); }); }); });
}
// function 170466
Value w20470(const Call& c) { (void)c;     Value a2_109614 = c[0]; Value b2_109615 = c[1]; 
return Value((num(a2_109614) - num(b2_109615)));
}
// function 170938
Value w20531(const Call& c) { (void)c;   const Value V5_109770 = c.fn->held_()[0];  Value q2_109778 = c[0]; 
return Value(((less(({ Value t271969 = get(q2_109778, NM(7), SITE(180152)); add(t271969, get(q2_109778, NM(4), SITE(180153))); }), Value(0.0), 1) && ({ Value t271970 = get(q2_109778, NM(7), SITE(180154)); less(t271970, get(V5_109770, NM(4), SITE(180155)), 0); })) && less(({ Value t271971 = get(q2_109778, NM(8), SITE(180156)); add(t271971, get(q2_109778, NM(209), SITE(180157))); }), Value(0.0), 1)));
}
// function 171327
Value w20598(const Call& c) { (void)c;     Value f3_110022 = c[0]; 
return Value(equal(get(f3_110022, NM(208), SITE(180901)), TX(3303)));
}
// function 171409
Value w20625(const Call& c) { (void)c;   const Value id_110059 = c.fn->held_()[0];  Value c3_110069 = c[0]; 
return Value(({ Value t272917 = get(c3_110069, NM(50), SITE(181096)); equal(t272917, Value(num(id_110059))); }));
}
// function 172975
Value w20860(const Call& c) { (void)c;     Value q2_110853 = c[0]; 
return element(q2_110853, 1.0);
}
// function 173697
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const double y_111214 = num(c.fn->held_()[0]); const Value q2_111213 = c.fn->held_()[1];  Value p2_111217 = c[0]; 
(void)({ const Value t275885 = p2_111217; ({ const Value t275886[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5821, Value(0.3)}; invoke(t275885, NM(245), SITE(183401), t275886, uint32_t(5)); }); });
(void)({ const Value t275887 = p2_111217; ({ const Value t275888[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_111214 + 60.0) / num(get(q2_111213, NM(165), SITE(183402))))), TX(17339), Value(0.0)}; invoke(t275887, NM(165), SITE(183403), t275888, uint32_t(6)); }); });
(void)({ const Value t275889 = p2_111217; ({ const Value t275890[] = {TX(17340), TX(16484)}; invoke(t275889, NM(253), SITE(183404), t275890, uint32_t(2)); }); });
(void)({ const Value t275891 = p2_111217; ({ const Value t275892[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17341), G.INK18_5814, Value(0.02)}; invoke(t275891, NM(252), SITE(183405), t275892, uint32_t(7)); }); });
(void)({ const Value t275893 = p2_111217; ({ const Value t275894[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17342), Value(0.0)}; invoke(t275893, NM(150), SITE(183406), t275894, uint32_t(5)); }); });
(void)({ const Value t275895 = p2_111217; ({ const Value t275896[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t275895, NM(245), SITE(183407), t275896, uint32_t(5)); }); });
(void)({ const Value t275897 = get(p2_111217, NM(7), SITE(183408)); invoke(t275897, NM(186), SITE(183409), nullptr, uint32_t(0)); });
(void)({ const Value t275898 = get(p2_111217, NM(7), SITE(183410)); ({ const Value t275899[] = {Value((-1.0)), Value((-0.05))}; invoke(t275898, NM(193), SITE(183411), t275899, uint32_t(2)); }); });
(void)({ const Value t275900 = get(p2_111217, NM(7), SITE(183412)); ({ const Value t275901[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t275900, NM(249), SITE(183413), t275901, uint32_t(6)); }); });
(void)({ const Value t275902 = get(p2_111217, NM(7), SITE(183414)); ({ const Value t275903[] = {Value(0.16), Value(0.52)}; invoke(t275902, NM(192), SITE(183415), t275903, uint32_t(2)); }); });
(void)({ const Value t275904 = get(p2_111217, NM(7), SITE(183416)); ({ const Value t275905[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t275904, NM(249), SITE(183417), t275905, uint32_t(6)); }); });
(void)({ const Value t275906 = get(p2_111217, NM(7), SITE(183418)); ({ const Value t275907[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t275906, NM(249), SITE(183419), t275907, uint32_t(6)); }); });
(void)({ const Value t275908 = get(p2_111217, NM(7), SITE(183420)); invoke(t275908, NM(191), SITE(183421), nullptr, uint32_t(0)); });
(void)({ Value t275912 = get(p2_111217, NM(7), SITE(183423)); ({ const Value t275911 = ({ const Value t275909 = p2_111217; ({ const Value t275910[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17343)}), listed({Value(0.32), TX(17344)}), listed({Value(0.55), TX(17345)}), listed({Value(1.0), TX(17346)})}; invoke(t275909, NM(271), SITE(183422), t275910, uint32_t(8)); }); }); set(t275912, NM(27), t275911, SITE(183424)); t275911; }); });
(void)({ const Value t275913 = get(p2_111217, NM(7), SITE(183425)); invoke(t275913, NM(188), SITE(183426), nullptr, uint32_t(0)); });
(void)({ const Value t275914 = p2_111217; ({ const Value t275915[] = {Value(1.0), Value(0.02)}; invoke(t275914, NM(274), SITE(183427), t275915, uint32_t(2)); }); });
return undefined;
}
// function 173857
Value w20966(const Call& c) { (void)c;   const double w_111349 = num(c.fn->held_()[0]); const double h4_111350 = num(c.fn->held_()[1]); const Value col_111379 = c.fn->held_()[2]; const Value more8_111381 = c.fn->held_()[3]; const Value r_111378 = c.fn->held_()[4];  Value p_111382 = c[0]; 
return ({ const Value t276190 = p_111382; ({ const Value t276191[] = {Value((-0.012)), Value(0.0), Value(function(w20967, "", 1, {Value(w_111349), Value(h4_111350), col_111379, more8_111381}, 2)), r_111378}; invoke(t276190, NM(463), SITE(183574), t276191, uint32_t(4)); }); });
}
// planks3 174906
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value p_111948 = c[0]; Value a2_111949 = c[1]; Value w_111950 = c[2]; Value h4_111951 = c[3]; Value c2_111952 = c[4]; Value t277588 = c[5]; if (t277588.undef()) t277588 = Value(0.24); Value n3_111953 = t277588; Value t277589 = c[6]; if (t277589.undef()) t277589 = Value(0.0); Value b_111954 = t277589; 
{ Value q2_111955 = a2_111949;
for (; ({ Value t277591 = q2_111955; less(t277591, Value((num(add(a2_111949, w_111950)) - 0.01)), 0); }); (void)(q2_111955 = add(q2_111955, n3_111953))) {
{
(void)({ const Value t277592 = p_111948; ({ const Value t277593[] = {q2_111955, b_111954, Value(Jmin(num(n3_111953), ({ Value t277594 = add(a2_111949, w_111950); (num(t277594) - num(q2_111955)); }))), h4_111951, c2_111952, Value(0.0)}; invoke(t277592, NM(165), SITE(184484), t277593, uint32_t(6)); }); });
if (less(({ const Value t277595[] = {Value(double(i32((num(q2_111955) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_260, undefined, t277595, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t277596 = p_111948; ({ const Value t277597[] = {q2_111955, b_111954, Value(Jmin(num(n3_111953), ({ Value t277598 = add(a2_111949, w_111950); (num(t277598) - num(q2_111955)); }))), h4_111951, TX(5392), Value(0.0)}; invoke(t277596, NM(165), SITE(184485), t277597, uint32_t(6)); }); });
}
(void)({ const Value t277599 = p_111948; ({ const Value t277600[] = {listed({listed({q2_111955, b_111954}), listed({q2_111955, add(b_111954, h4_111951)})}), TX(3852), Value(0.012)}; invoke(t277599, NM(210), SITE(184486), t277600, uint32_t(3)); }); });
}
} }
(void)({ const Value t277601 = p_111948; ({ const Value t277602[] = {a2_111949, b_111954, w_111950, h4_111951, Value(0.0), G.INK21_5887}; invoke(t277601, NM(165), SITE(184487), t277602, uint32_t(6)); }); });
return undefined;
}
// live 175802
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value p_112344 = c[0]; Value t_112345 = c[1]; 
(void)({ const Value t278701 = p_112344; ({ const Value t278702[] = {Value(3.35), Value(0.0), Value(function(w21251, "", 1, {}, 2))}; invoke(t278701, NM(463), SITE(184917), t278702, uint32_t(3)); }); });
(void)({ const Value t278703[] = {p_112344, Value(2.25), TX(17694), ({ Obj* t278704 = object(2); t278704->put(NM(160), t_112345); copyInto(t278704, (less(t_112345, Value(3.4), 0) ? made(SHAPE(578), {TX(1103)}) : (less(t_112345, Value(5.8), 0) ? made(SHAPE(2804), {TX(817), made(SHAPE(1445), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t278705[] = {Value((num(t_112345) * 3.0))}; call(G.sin9_5892, undefined, t278705, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(578), {TX(1131)})))); Value{t278704}; })}; call(G.man2_5897, undefined, t278703, uint32_t(4)); });
(void)({ const Value t278706[] = {p_112344, Value(7.0), Value((-0.02)), Value(function(w21253, "", 2, {t_112345}, 2))}; call(G.px2_5769, undefined, t278706, uint32_t(4)); });
return undefined;
}
// live 175845
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value p_112364 = c[0]; Value t_112365 = c[1]; 
for (Walk t278767(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t278767.next();) { const Value t278768 = listOf(t278767.now()); Value a2_112368 = element(t278768, 0.0); Value d_112369 = element(t278768, 1.0);
{
(void)({ const Value t278769 = p_112364; ({ const Value t278770[] = {Value(((num(a2_112368) - (num(d_112369) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17705)}; invoke(t278769, NM(165), SITE(184941), t278770, uint32_t(5)); }); });
(void)({ const Value t278771 = p_112364; ({ const Value t278772[] = {Value(({ double t278773 = (num(a2_112368) - (num(d_112369) * 0.2)); Jmin(t278773, num(add(a2_112368, Value((num(d_112369) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17537)}; invoke(t278771, NM(165), SITE(184942), t278772, uint32_t(5)); }); });
}
}
(void)({ const Value t278774[] = {p_112364, Value(1.2), TX(2967), made(SHAPE(2812), {t_112365, TX(1358), TX(966), TX(1841)})}; call(G.man2_5897, undefined, t278774, uint32_t(4)); });
Value u_112366 = (less(t_112365, Value(4.4), 0) ? ({ const Value t278775[] = {t_112365, Value(2.2), Value(4.3)}; call(G.st3_5844, undefined, t278775, uint32_t(3)); }) : Value((1.0 - num(({ const Value t278776[] = {t_112365, Value(5.2), Value(6.7)}; call(G.st3_5844, undefined, t278776, uint32_t(3)); }))))); Value X_112367 = ({ const Value t278777[] = {Value(3.36), Value(2.35), u_112366}; call(G.mix38_5889, undefined, t278777, uint32_t(3)); });
(void)({ const Value t278778[] = {p_112364, Value(4.2), TX(2882), ({ Obj* t278779 = object(4); t278779->put(NM(160), t_112365); t278779->put(NM(152), Value((-1.0))); t278779->put(NM(151), TX(1359)); copyInto(t278779, ((less(t_112365, Value(1.8), 1) && less(t_112365, Value(7.0), 0)) ? made(SHAPE(927), {made(SHAPE(1452), {Value(0.47), Value((0.12 + (0.3 * num(u_112366)))), listed({Value(({ double t278781 = ((4.2 - num(X_112367)) - 0.16); (t278781 - (0.52 * num(({ const Value t278780[] = {Value((0.12 + (0.3 * num(u_112366))))}; call(G.sin9_5892, undefined, t278780, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t278782[] = {Value((0.12 + (0.3 * num(u_112366))))}; call(G.cos8_5893, undefined, t278782, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_112365, Value(7.0), 3) ? made(SHAPE(927), {made(SHAPE(1452), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t278779}; })}; call(G.man2_5897, undefined, t278778, uint32_t(4)); });
(void)({ const Value t278783 = p_112364; ({ const Value t278784[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4693), G.INK21_5887, Value(0.01)}; invoke(t278783, NM(165), SITE(184943), t278784, uint32_t(7)); }); });
for (Walk t278785(listed({Value(1.85), Value(3.6)})); t278785.next();) { Value a2_112370 = t278785.now();
(void)({ const Value t278786 = p_112364; ({ const Value t278787[] = {a2_112370, Value(0.3), Value(0.06), Value(0.4), TX(17537)}; invoke(t278786, NM(165), SITE(184944), t278787, uint32_t(5)); }); });
}
(void)({ const Value t278788 = p_112364; ({ const Value t278789[] = {Value(2.05), Value(0.75), Value(function(w21260, "", 1, {}, 2))}; invoke(t278788, NM(463), SITE(184945), t278789, uint32_t(3)); }); });
(void)({ const Value t278790 = p_112364; ({ const Value t278791[] = {Value(2.62), Value(0.75), Value(function(w21261, "", 1, {}, 2))}; invoke(t278790, NM(463), SITE(184946), t278791, uint32_t(3)); }); });
(void)({ const Value t278792 = p_112364; ({ const Value t278793[] = {Value(3.55), Value(0.75), Value(function(w21262, "", 1, {}, 2))}; invoke(t278792, NM(463), SITE(184947), t278793, uint32_t(3)); }); });
(void)({ const Value t278794 = p_112364; ({ const Value t278795[] = {X_112367, Value(0.75), Value(function(w21263, "", 1, {t_112365}, 2))}; invoke(t278794, NM(463), SITE(184948), t278795, uint32_t(3)); }); });
if (less(t_112365, Value(6.75), 1)) {
(void)({ const Value t278796 = p_112364; ({ const Value t278797[] = {Value(3.2), Value(0.75), Value(function(w21264, "", 1, {}, 2))}; invoke(t278796, NM(463), SITE(184949), t278797, uint32_t(3)); }); });
}
return undefined;
}
// doomtruth 175972
Value w21279(const Call& c) { (void)c;     Value q2_112417 = c[0]; 
return made(SHAPE(2811), {Value(8.4), Value(8.0), listed({TX(3420), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14224), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4497), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4489), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4489), Value((-4.0)), Value(0.4)})}), Value(function(w21280, "live", 2, {q2_112417}, 2))});
}
// live 177070
Value w21436(const Call& c) { (void)c;     Value p_112918 = c[0]; Value t_112919 = c[1]; Value q2_112920 = c[2]; 
(void)({ const Value t280184 = q2_112920; ({ const Value t280185[] = {p_112918, t_112919, TX(2543), Value(2.35), made(SHAPE(578), {TX(87)})}; invoke(t280184, NM(2057), SITE(185667), t280185, uint32_t(5)); }); });
(void)({ const Value t280186 = q2_112920; ({ const Value t280187[] = {p_112918, t_112919, TX(3046), Value(3.05), (equal(get(q2_112920, NM(1066), SITE(185668)), TX(2870)) ? made(SHAPE(2868), {Value((-1.0)), TX(87), Value(1.0), TX(1033)}) : made(SHAPE(2869), {Value((-1.0)), TX(1130), TX(1033), TX(1130), Value(1.0)}))}; invoke(t280186, NM(2057), SITE(185669), t280187, uint32_t(5)); }); });
(void)({ const Value t280188 = q2_112920; ({ const Value t280189[] = {p_112918, t_112919, TX(14627), Value(4.9), made(SHAPE(1347), {Value((-1.0)), TX(1290)})}; invoke(t280188, NM(2057), SITE(185670), t280189, uint32_t(5)); }); });
return undefined;
}
// function 177100
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112928 = c[0]; 
(void)({ const Value t280229 = p2_112928; ({ const Value t280230[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1740), G.INK22_5942, Value(0.03)}; invoke(t280229, NM(165), SITE(185686), t280230, uint32_t(7)); }); });
(void)({ const Value t280231 = p2_112928; ({ const Value t280232[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4561), G.INK22_5942, Value(0.03)}; invoke(t280231, NM(165), SITE(185687), t280232, uint32_t(7)); }); });
(void)({ const Value t280233 = p2_112928; ({ const Value t280234[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17869), G.INK22_5942, Value(0.01)}; invoke(t280233, NM(165), SITE(185688), t280234, uint32_t(7)); }); });
(void)({ const Value t280235 = p2_112928; ({ const Value t280236[] = {TX(17950), Value(0.06), Value(1.13), Value(0.16), TX(17588), TX(11), Value(600.0)}; invoke(t280235, NM(160), SITE(185689), t280236, uint32_t(7)); }); });
{ double i_112929 = 0.0;
for (; (i_112929 < 4.0); (i_112929 = (i_112929 + 1.0))) {
(void)({ const Value t280238 = p2_112928; ({ const Value t280239[] = {Value(((-0.18) + (i_112929 * 0.14))), Value(0.82), Value(0.035), ({ Value t280240 = listed({TX(17092), TX(4317), TX(17805), TX(1764)}); element(t280240, i_112929); }), G.INK22_5942, Value(0.006)}; invoke(t280238, NM(150), SITE(185690), t280239, uint32_t(6)); }); });
} }
return undefined;
}
// live 178130
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p_113466 = c[0]; Value t_113467 = c[1]; Value q3_113468 = c[2]; 
bool old3_113469 = equal(get(q3_113468, NM(65), SITE(186329)), TX(14995)); double b_113470 = (num(({ const Value t281688[] = {q3_113468, Value(1.12)}; call(G.pit2_5989, undefined, t281688, uint32_t(2)); })) - 0.1); double need3_113471 = (old3_113469 ? 0.0 : (num(t_113467) * 6.0)); bool look7_113472 = (equal(get(q3_113468, NM(1066), SITE(186330)), TX(14670)) && less(({ const Value t281689[] = {q3_113468, t_113467}; call(G.now3_5991, undefined, t281689, uint32_t(2)); }), Value(5.0), 0));
(void)f6343(p_113466, TX(14604), ((old3_113469 || look7_113472) ? 1.5 : 1.28), Value((b_113470 - 0.02)), 1.0, made(SHAPE(2922), {t_113467, TX(1269), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t281690[] = {Value(need3_113471)}; call(G.sin11_5945, undefined, t281690, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t281691[] = {Value(need3_113471)}; call(G.cos10_5946, undefined, t281691, uint32_t(1)); })))))}), TX(4793), TX(4793), Value(function(w21630, "what", 2, {}, 2)), ({ const Value t281692 = q3_113468; ({ const Value t281693[] = {TX(14604), t_113467}; invoke(t281692, NM(2359), SITE(186331), t281693, uint32_t(2)); }); }), ((old3_113469 && !truthy(({ const Value t281694 = q3_113468; ({ const Value t281695[] = {TX(14604), t_113467}; invoke(t281694, NM(2359), SITE(186332), t281695, uint32_t(2)); }); }))) ? TX(2) : TX(2813)), Value(((old3_113469 || look7_113472) ? (-1.0) : 1.0))}));
(void)f6343(p_113466, TX(2544), 0.52, Value(b_113470), 1.12, made(SHAPE(2923), {t_113467, TX(1269), listed({Value(0.2), Value((-0.34))}), Value(function(w21631, "what", 2, {}, 2)), ({ const Value t281696 = q3_113468; ({ const Value t281697[] = {TX(2544), t_113467}; invoke(t281696, NM(2359), SITE(186333), t281697, uint32_t(2)); }); }), ((old3_113469 && !truthy(get(q3_113468, NM(1066), SITE(186334)))) ? TX(2813) : TX(2)), (equal(get(q3_113468, NM(1066), SITE(186335)), TX(1214)) ? TX(4734) : (old3_113469 ? TX(4733) : TX(2))), Value((old3_113469 ? 1.0 : 0.0))}));
(void)({ const Value t281698[] = {p_113466, t_113467, Value((0.52 + 0.36)), Value((b_113470 - 0.28)), Value(3.0)}; call(G.steam3_5905, undefined, t281698, uint32_t(5)); });
(void)({ const Value t281699 = p_113466; ({ const Value t281700[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_113468, NM(227), SITE(186336))) * 0.13)), (truthy(get(q3_113468, NM(334), SITE(186337))) ? TX(18197) : TX(18197)), G.INK22_5942, Value(0.0), Value(0.004)}; invoke(t281699, NM(165), SITE(186338), t281700, uint32_t(8)); }); });
(void)({ const Value t281701 = p_113466; ({ const Value t281702[] = {Value((-0.1)), Value(((num(get(q3_113468, NM(227), SITE(186339))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4561), Value(0.0)}; invoke(t281701, NM(165), SITE(186340), t281702, uint32_t(6)); }); });
return undefined;
}
// function 178477
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value p_113687 = c[0]; Value w_113688 = c[1]; Value h4_113689 = c[2]; 
(void)({ const Value t282225[] = {p_113687, w_113688, h4_113689, TX(18284)}; call(G.speck2_5996, undefined, t282225, uint32_t(4)); });
return undefined;
}
// leave 179114
Value w21810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283116 = get(self, NM(4147), SITE(187423)); invoke(t283116, NM(1078), SITE(187424), nullptr, uint32_t(0)); });
return undefined;
}
// function 179500
Value w21878(const Call& c) { (void)c;     Value q2_114082 = c[0]; 
return Value(equal(get(get(q2_114082, NM(1075), SITE(188161)), NM(148), SITE(188162)), Value(9.0)));
}
// function 179516
Value w21890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114106 = c[0]; 
return ({ const Value t283912 = self; ({ const Value t283913[] = {c2_114106}; invoke(t283912, NM(1420), SITE(188327), t283913, uint32_t(1)); }); });
}
// function 179641
Value w21951(const Call& c) { (void)c;     Value c2_114257 = c[0]; 
return get(c2_114257, NM(2042), SITE(188717));
}
// function 179660
Value w21968(const Call& c) { (void)c;   const Value who3_114273 = c.fn->held_()[0];  Value c2_114290 = c[0]; 
return Value((!truthy(get(c2_114290, NM(1069), SITE(188822))) || !equal(f21967(get(c2_114290, NM(1069), SITE(188823))), who3_114273)));
}
// function 179670
Value w21974(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_114284 = c.fn->held_()[0];   
return ({ const Value t284434 = ({ const Value t284432 = more8_114284; ({ const Value t284433[] = {Value(function(w21975, "", 1, {self}, 2))}; invoke(t284432, NM(16), SITE(188835), t284433, uint32_t(1)); }); }); ({ const Value t284435[] = {TX(2)}; invoke(t284434, NM(17), SITE(188836), t284435, uint32_t(1)); }); });
}
// function 180088
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value h4_114395 = c[0]; 
return ({ const Value t284827 = G.store4_4797; ({ const Value t284828[] = {TX(18638), h4_114395}; invoke(t284827, NM(206), SITE(189229), t284828, uint32_t(2)); }); });
}
// press2 180655
Value w22071(const Call& c) { (void)c;     Value el2_114450 = c[0]; Value down5_114451 = c[1]; Value up6_114452 = c[2]; Value out10_114453 = c[3]; Value t285212 = c[4]; if (t285212.undef()) t285212 = Value(function(w22072, "can5", 0, {out10_114453}, 2)); Value can5_114454 = t285212; 
Box* id_114455 = box(null); Box* r_114456 = box(null); Box* gone2_114457 = box(Value(false));

(void)({ const Value t285213 = el2_114450; ({ const Value t285214[] = {TX(4890), Value(function(w22074, "", 1, {el2_114450, Value(reinterpret_cast<uint64_t>(id_114455), 0), Value(reinterpret_cast<uint64_t>(gone2_114457), 0), Value(reinterpret_cast<uint64_t>(r_114456), 0), down5_114451}, 2))}; invoke(t285213, NM(2424), SITE(189548), t285214, uint32_t(2)); }); });
if (truthy(out10_114453)) {
(void)({ const Value t285215 = el2_114450; ({ const Value t285216[] = {TX(4891), Value(function(w22075, "", 1, {Value(reinterpret_cast<uint64_t>(id_114455), 0), can5_114454, Value(reinterpret_cast<uint64_t>(gone2_114457), 0), Value(reinterpret_cast<uint64_t>(r_114456), 0), el2_114450, out10_114453}, 2))}; invoke(t285215, NM(2424), SITE(189549), t285216, uint32_t(2)); }); });
}
for (Walk t285217(listed({TX(4892), TX(4893)})); t285217.next();) { Value n3_114467 = t285217.now();
(void)({ const Value t285218 = el2_114450; ({ const Value t285219[] = {n3_114467, Value(function(w22077, "", 1, {Value(reinterpret_cast<uint64_t>(id_114455), 0), out10_114453, n3_114467, Value(reinterpret_cast<uint64_t>(gone2_114457), 0), can5_114454, el2_114450, up6_114452}, 2))}; invoke(t285218, NM(2424), SITE(189550), t285219, uint32_t(2)); }); });
}
return undefined;
}
// function 180724
Value w22082(const Call& c) { Globals& G = *now_; (void)c;     Value e_114474 = c[0]; 
if (G.passing_6122) {
return undefined;
}
(void)(G.given2_6129 = null);
(void)({ const Value t285262 = G.eaten_6125; ({ const Value t285263[] = {get(e_114474, NM(2427), SITE(189598))}; invoke(t285262, NM(533), SITE(189599), t285263, uint32_t(1)); }); });
if (truthy(({ const Value t285267 = call(G.ended_6100, undefined, nullptr, uint32_t(0)); truthy(t285267) ? t285267 : Value((({ Value t285264 = get(e_114474, NM(3659), SITE(189600)); !equal(t285264, G.body2_6032); }) && !truthy(({ const Value t285265 = get(e_114474, NM(3659), SITE(189601)); ({ const Value t285266[] = {TX(4967)}; invoke(t285265, NM(3660), SITE(189602), t285266, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_114475 = ({ const Value t285268 = get(e_114474, NM(3659), SITE(189603)); ({ const Value t285269[] = {TX(18701)}; invoke(t285268, NM(3660), SITE(189604), t285269, uint32_t(1)); }); });
if (truthy((truthy(b_114475) ? ({ const Value t285275 = get(b_114475, NM(2460), SITE(189605)); truthy(t285275) ? t285275 : ({ const Value t285274 = ({ const bool t285272 = equal(get(b_114475, NM(50), SITE(189606)), TX(125)); !t285272 ? Value(t285272) : ({ const Value t285270 = get(b_114475, NM(18), SITE(189607)); ({ const Value t285271[] = {TX(4912)}; invoke(t285270, NM(2416), SITE(189608), t285271, uint32_t(1)); }); }); }); !truthy(t285274) ? t285274 : Value((std::fabs(num(({ const Value t285273 = get(get(G.host3_6039, NM(581), SITE(189609)), NM(1909), SITE(189610)); truthy(t285273) ? t285273 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t285276 = get(e_114474, NM(3659), SITE(189611)); ({ const Value t285277[] = {TX(18702)}; invoke(t285276, NM(3660), SITE(189612), t285277, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_114476 = f6403(e_114474);
if (!truthy(to2_114476)) {
return undefined;
}
(void)({ const Value t285278 = e_114474; invoke(t285278, NM(2426), SITE(189613), nullptr, uint32_t(0)); });
(void)({ const Value t285279 = e_114474; invoke(t285279, NM(3683), SITE(189614), nullptr, uint32_t(0)); });
if (!truthy(b_114475)) {
{
(void)({ const Value t285280 = G.eaten_6125; ({ const Value t285281[] = {get(e_114474, NM(2427), SITE(189615))}; invoke(t285280, NM(246), SITE(189616), t285281, uint32_t(1)); }); });
return ({ const Value t285282[] = {to2_114476, e_114474}; call(G.handTo_6123, undefined, t285282, uint32_t(2)); });
}
}
(void)call(G.stays_6133, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6126 = made(SHAPE(2978), {b_114475, to2_114476, e_114474, ({ const Value t285283[] = {e_114474}; call(G.fingerTime_46, undefined, t285283, uint32_t(1)); }), ({ const Value t285284[] = {Value(function(w22083, "", 0, {}, 2)), Value(G.HELD3_6124)}; call(global(NM(583), SITE(189617)), undefined, t285284, uint32_t(2)); })}));
(void)({ const Value t285285 = get(b_114475, NM(18), SITE(189618)); ({ const Value t285286[] = {TX(65)}; invoke(t285285, NM(246), SITE(189619), t285286, uint32_t(1)); }); });
return undefined;
}
// handUp 180907
Value w22105(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6155) {
return undefined;
}
(void)(G.pulled_6155 = false);
(void)(G.handAt_6151 = ({ const Value t285410 = global(NM(580), SITE(189777)); invoke(t285410, NM(581), SITE(189778), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285411 = G.latch_6157; !truthy(t285411) ? t285411 : call(G.keeps2_6162, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6164, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t285412[] = {Value(false)}; call(G.hand6_6154, undefined, t285412, uint32_t(1)); });
}
return undefined;
}
// phase 181201
Value w22158(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285637 = get(get(G.host3_6039, NM(581), SITE(189982)), NM(1822), SITE(189983)); truthy(t285637) ? t285637 : Value(0.0); });
}
// function 181675
Value w22271(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114686 = c.fn->held_()[0]; const Value m3_114685 = c.fn->held_()[1];  const Value t286158 = listOf(c[0]); Value g_114688 = element(t286158, 0.0); Value ks_114689 = element(t286158, 1.0); 
Value q2_114690 = ({ const Value t286163 = ({ const Value t286161 = ({ const Value t286159 = ks_114689; ({ const Value t286160[] = {Value(function(w22272, "", 1, {}, 2))}; invoke(t286159, NM(53), SITE(190458), t286160, uint32_t(1)); }); }); ({ const Value t286162[] = {Value(function(w22273, "", 1, {fr_114686, m3_114685}, 2))}; invoke(t286161, NM(16), SITE(190459), t286162, uint32_t(1)); }); }); ({ const Value t286164[] = {TX(2)}; invoke(t286163, NM(17), SITE(190460), t286164, uint32_t(1)); }); });
return ({ const Value t286165[] = {(equal(g_114688, TX(18872)) ? TX(2767) : g_114688), q2_114690}; call(G.group7_6286, undefined, t286165, uint32_t(2)); });
}
// point 182500
Value w22445(const Call& c) { Globals& G = *now_; (void)c;     Value e_114875 = c[0]; 
(void)({ Value t287163; t287163 = ({ const Value t287165 = ({ const Value t287164 = G.focusOn_6365; if (t287164.none()) goto L287162; get(t287164, NM(18), SITE(191289)); }); ({ const Value t287166[] = {TX(120)}; invoke(t287165, NM(2446), SITE(191290), t287166, uint32_t(1)); }); }); L287162: t287163; });
(void)(G.focusOn_6365 = e_114875);
if (truthy(e_114875)) {
{
(void)({ const Value t287167 = get(e_114875, NM(18), SITE(191291)); ({ const Value t287168[] = {TX(120)}; invoke(t287167, NM(246), SITE(191292), t287168, uint32_t(1)); }); });
(void)({ const Value t287169 = e_114875; ({ const Value t287170[] = {made(SHAPE(2777), {Value(true)})}; invoke(t287169, NM(3522), SITE(191293), t287170, uint32_t(1)); }); });
(void)({ const Value t287171 = e_114875; ({ const Value t287172[] = {made(SHAPE(2334), {TX(14007), TX(14007)})}; invoke(t287171, NM(3668), SITE(191294), t287172, uint32_t(1)); }); });
}
}
return undefined;
}
// function 182556
Value w22465(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287248 = G.tour_6350; ({ const Value t287249[] = {Value((-1.0))}; invoke(t287248, NM(2455), SITE(191337), t287249, uint32_t(1)); }); });
}
// press 182617
Value w22500(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114905 = call(G.here2_6367, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114905)) {
return ({ const Value t287316[] = {call(G.first2_6368, undefined, nullptr, uint32_t(0))}; call(G.point_6366, undefined, t287316, uint32_t(1)); });
}
(void)({ const Value t287317[] = {Value(function(w22501, "", 0, {c2_114905}, 2))}; call(G.keep3_6370, undefined, t287317, uint32_t(1)); });
return undefined;
}
// onmessage 183620
static Sleeper g22549(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_114981 = c[0]; 
Value d_114982 = get(e_114981, NM(591), SITE(191694)); double id_114983 = (G.job2_6425 = (G.job2_6425 + 1.0)); Value rpm_114984 = ({ const Value t287585[] = {get(d_114982, NM(1943), SITE(191695)), get(d_114982, NM(1924), SITE(191696)), get(get(d_114982, NM(2197), SITE(191697)), NM(1925), SITE(191698))}; call(G.dynoGrid_23, undefined, t287585, uint32_t(3)); });
(void)({ const Value t287586[] = {get(d_114982, NM(148), SITE(191700)), get(get(d_114982, NM(2197), SITE(191701)), NM(1996), SITE(191702)), get(get(d_114982, NM(2197), SITE(191703)), NM(1925), SITE(191704))}; call(global(NM(4207), SITE(191699)), undefined, t287586, uint32_t(3)); });
Value out10_114985 = made(SHAPE(2998), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_114986 = 0.0;
for (; ({ double t287588 = k_114986; less(Value(t287588), lengthOf(rpm_114984, SITE(191705)), 0); }); (k_114986 = (k_114986 + 1.0))) {
{
Value p_114987 = ({ const Value t287589[] = {element(rpm_114984, k_114986), Value((truthy(k_114986) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4208), SITE(191706)), undefined, t287589, uint32_t(3)); });
(void)({ const Value t287590 = get(out10_114985, NM(0), SITE(191707)); ({ const Value t287591[] = {Value(Jround(num(element(rpm_114984, k_114986))))}; invoke(t287590, NM(2), SITE(191708), t287591, uint32_t(1)); }); });
(void)({ const Value t287592 = get(out10_114985, NM(1), SITE(191709)); ({ const Value t287593[] = {element(p_114987, 0.0)}; invoke(t287592, NM(2), SITE(191710), t287593, uint32_t(1)); }); });
(void)({ const Value t287594 = get(out10_114985, NM(1996), SITE(191711)); ({ const Value t287595[] = {element(p_114987, 1.0)}; invoke(t287594, NM(2), SITE(191712), t287595, uint32_t(1)); }); });
(void)({ const Value t287596 = get(out10_114985, NM(2382), SITE(191713)); ({ const Value t287597[] = {element(p_114987, 2.0)}; invoke(t287596, NM(2), SITE(191714), t287597, uint32_t(1)); }); });
(void)({ const Value t287598[] = {made(SHAPE(2999), {get(d_114982, NM(220), SITE(191716)), get(d_114982, NM(148), SITE(191717)), out10_114985, Value(({ double t287599 = k_114986; (t287599 == (num(lengthOf(rpm_114984, SITE(191718))) - 1.0)); }))})}; call(global(NM(2657), SITE(191715)), undefined, t287598, uint32_t(1)); });
(void)(co_await Wait{({ const Value t287600[] = {Value(function(w22550, "", 1, {}, 2))}; construct(global(NM(3031), SITE(191719)), t287600, uint32_t(1)); })});
if (!(id_114983 == G.job2_6425)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)f30, "tunnelwall.js:20 fittings"},
{(const void*)f197, "waterface.js:36 path4"},
{(const void*)f251, "alpsview.js:13 chalet"},
{(const void*)w279, "window.js:9 function"},
{(const void*)w381, "road.js:161 function"},
{(const void*)w485, "road.js:262 function"},
{(const void*)w515, "carlines.js:78 function"},
{(const void*)w672, "carart.js:1437 function"},
{(const void*)f693, "roadfine.js:19 disc"},
{(const void*)f702, "roadfine.js:66 lower2"},
{(const void*)f707, "roadcars.js:74 stand"},
{(const void*)f739, "roadkit.js:71 boardAt"},
{(const void*)f748, "roadlife.js:24 sketch"}, {(const void*)w748, "roadlife.js:24 sketch"},
{(const void*)w831, "figure.js:211 nozzle"},
{(const void*)f901, "fauna.js:157 ear"},
{(const void*)f1155, "stationlocal.js:42 local"},
{(const void*)w1181, "stationlocal.js:62 function"},
{(const void*)g1245, "stationlocal.js:109 roll4"}, {(const void*)w1245, "stationlocal.js:109 roll4"},
{(const void*)w1276, "stationlocal.js:125 function"},
{(const void*)g1285, "stationlocal.js:127 function"}, {(const void*)w1285, "stationlocal.js:127 function"},
{(const void*)g1331, "stationlocal.js:159 function"}, {(const void*)w1331, "stationlocal.js:159 function"},
{(const void*)g1349, "stationlocal.js:170 function"}, {(const void*)w1349, "stationlocal.js:170 function"},
{(const void*)w1415, "stationwild.js:39 function"},
{(const void*)g1448, "stationwild.js:54 function"}, {(const void*)w1448, "stationwild.js:54 function"},
{(const void*)g1578, "stationrest.js:74 function"}, {(const void*)w1578, "stationrest.js:74 function"},
{(const void*)g1637, "stationplays.js:27 smoker"}, {(const void*)w1637, "stationplays.js:27 smoker"},
{(const void*)f1817, "clouds.js:179 heaven"},
{(const void*)w1873, "shopwrecks.js:31 function"},
{(const void*)w1892, "roadcut.js:18 function"},
{(const void*)w1912, "roadcut.js:44 function"},
{(const void*)f1952, "roadpaint.js:33 h4"},
{(const void*)f2084, "roadview.js:244 clouds2"},
{(const void*)f2121, "roadview.js:382 ragged"},
{(const void*)w2124, "roadview.js:387 function"},
{(const void*)f2133, "roadview.js:395 H6"},
{(const void*)w2150, "roadview.js:420 function"},
{(const void*)f2311, "roadview.js:722 laneTxt"}, {(const void*)w2311, "roadview.js:722 laneTxt"},
{(const void*)w2414, "roadview.js:295 function"},
{(const void*)f2562, "nevadaview.js:103 footAt2"},
{(const void*)w2579, "nevadaview.js:131 function"},
{(const void*)f2678, "nevadaland.js:168 stucco"},
{(const void*)f2778, "africaview.js:87 name"},
{(const void*)f2785, "africaview.js:95 fronts6"}, {(const void*)w2785, "africaview.js:95 fronts6"},
{(const void*)w2824, "stalls.js:40 function"},
{(const void*)w2850, "africamarket.js:90 function"},
{(const void*)w2889, "asiaview.js:145 function"},
{(const void*)f2965, "asiaplaces.js:104 r"}, {(const void*)w2965, "asiaplaces.js:104 r"},
{(const void*)f3018, "africaplaces.js:97 shops"},
{(const void*)w3090, "floridaview.js:342 function"},
{(const void*)w3094, "floridaview.js:346 function"},
{(const void*)f3164, "moonlock.js:61 downs"},
{(const void*)f3169, "moonlock.js:72 P16"},
{(const void*)f3212, "mooncity.js:52 tube5"},
{(const void*)f3213, "mooncity.js:52 y"},
{(const void*)w3276, "mooncity.js:118 function"},
{(const void*)f3337, "mooncity.js:193 side7"},
{(const void*)f3354, "mooncity.js:212 cut3"},
{(const void*)f3649, "japantokyo.js:176 back5"}, {(const void*)w3649, "japantokyo.js:176 back5"},
{(const void*)w3813, "coarse.js:45 function"},
{(const void*)f3912, "bridges.js:49 corner4"},
{(const void*)w4073, "portal.js:54 function"},
{(const void*)w4097, "borewall.js:37 function"},
{(const void*)w4206, "mend.js:27 function"},
{(const void*)w4317, "form3.js:146 function"},
{(const void*)f4467, "lineup.js:19 gap"},
{(const void*)f4473, "lineup.js:51 aside"},
{(const void*)w4524, "meet.js:42 function"},
{(const void*)f4551, "meet.js:82 quad2"},
{(const void*)f4565, "meet.js:110 at15"},
{(const void*)w4626, "cliffs.js:8 function"},
{(const void*)f4741, "solid.js:34 X"},
{(const void*)w4870, "solid.js:132 function"},
{(const void*)f4879, "solid.js:138 nt"},
{(const void*)w4901, "traffic.js:20 function"},
{(const void*)w4949, "traffic.js:437 function"},
{(const void*)f5011, "pits.js:12 share9"},
{(const void*)w5103, "order.js:10 function"},
{(const void*)w5123, "ground.js:29 function"},
{(const void*)w5202, "builder.js:117 function"},
{(const void*)w5241, "builder.js:40 engine"},
{(const void*)w5253, "builder.js:51 rest"},
{(const void*)w5361, "career.js:324 function"},
{(const void*)f5392, "career.js:412 whoSells"},
{(const void*)f5480, "career.js:758 p"},
{(const void*)w5639, "shoprudy.js:40 function"},
{(const void*)f5807, "shopdrive.js:36 inG"},
{(const void*)w5828, "shopdrive.js:48 function"},
{(const void*)w5832, "shopdrive.js:48 function"},
{(const void*)f6090, "shopshed.js:300 filmOf"},
{(const void*)w6156, "shopacts.js:62 draw"},
{(const void*)w6181, "shopacts.js:96 at"},
{(const void*)w6182, "shopacts.js:98 function"},
{(const void*)w6252, "shopdeal.js:66 at"},
{(const void*)w6315, "shopbig.js:52 at"},
{(const void*)w6386, "main.js:97 function"},
{(const void*)f6390, "main.js:107 keepBest"},
{(const void*)f6447, "main.js:676 ring6"},
{(const void*)w6520, "draw.js:70 firm"},
{(const void*)w6548, "draw.js:134 draw"},
{(const void*)w6617, "draw.js:259 function"},
{(const void*)w6698, "dials2.js:32 max"},
{(const void*)w6712, "dials2.js:64 live"},
{(const void*)f6725, "dials2.js:100 Q6"},
{(const void*)w6769, "dials2.js:224 max"},
{(const void*)w6907, "dials.js:85 lin"},
{(const void*)w6929, "dials.js:122 function"},
{(const void*)w6942, "dials.js:137 function"},
{(const void*)w7045, "dials.js:363 back"},
{(const void*)w7082, "dials.js:410 back"},
{(const void*)w7206, "clocks.js:38 icon"},
{(const void*)w7367, "beat.js:12 tick"},
{(const void*)w7377, "ready.js:21 function"},
{(const void*)w7506, "flow.js:20 constructor"},
{(const void*)w7544, "mould.js:11 hush"},
{(const void*)w7685, "germanchurches.js:32 draw"},
{(const void*)w7700, "germanydom.js:6 function"},
{(const void*)w7791, "pumproofs.js:39 function"},
{(const void*)f7876, "alpsview.js:37 at15"},
{(const void*)w7928, "alpsview.js:96 dam"},
{(const void*)w8009, "germanysights.js:66 tallship"},
{(const void*)w8017, "germanysights.js:79 abbey"},
{(const void*)w8026, "germanysights.js:97 conveyor"},
{(const void*)w8042, "germanysights.js:116 brickchurch"},
{(const void*)w8100, "germanyland.js:46 silo"},
{(const void*)w8176, "germanyregions.js:48 species"},
{(const void*)w8283, "road.js:244 clock2"},
{(const void*)w8375, "paint.js:82 function"},
{(const void*)w8388, "paint.js:104 other"},
{(const void*)w8445, "carart.js:1333 function"},
{(const void*)w8446, "carart.js:1333 function"},
{(const void*)w8558, "roadfast.js:20 function"},
{(const void*)w8665, "roadroom.js:20 past"},
{(const void*)w8760, "traffic.js:19 constructor"},
{(const void*)w8787, "traffic.js:70 touch"},
{(const void*)w8933, "figure.js:106 warrior"},
{(const void*)w9065, "roadside.js:87 function"},
{(const void*)w9073, "roadside.js:97 swing"},
{(const void*)w9087, "roadyard.js:48 into"},
{(const void*)w9116, "stationroom.js:24 step"},
{(const void*)w9141, "stationkinds.js:19 lit4"},
{(const void*)f9171, "stationkinds.js:109 neon"},
{(const void*)f9220, "roadstop.js:130 room8"},
{(const void*)w9295, "stationlocal.js:38 function"},
{(const void*)w9313, "stationrest.js:32 function"},
{(const void*)w9316, "stationrest.js:37 function"},
{(const void*)w9440, "stationlife.js:47 still"},
{(const void*)w9477, "stationlife.js:105 function"},
{(const void*)w9478, "stationlife.js:106 inCar"},
{(const void*)w9541, "stationlife.js:177 function"},
{(const void*)w9688, "africabeasts.js:8 net"},
{(const void*)w9736, "shopwrecks.js:1 spud"},
{(const void*)w9866, "roadage.js:116 function"},
{(const void*)w10083, "wild.js:52 umbrella"},
{(const void*)w10155, "weatherview.js:30 W"},
{(const void*)w10213, "weatherview.js:195 litter"},
{(const void*)w10273, "shopthings.js:103 function"},
{(const void*)w10311, "shopthings.js:135 laptop"},
{(const void*)w10451, "light.js:160 constructor"},
{(const void*)w10462, "stills.js:10 under4"},
{(const void*)w10641, "alpsvillage.js:30 w"},
{(const void*)w10659, "alpsvillage.js:75 function"},
{(const void*)w10721, "alpsregions.js:5 day2"},
{(const void*)w10781, "alpslittles.js:53 carver"},
{(const void*)w10787, "alpslittles.js:62 summitcross"},
{(const void*)w10858, "nevadaview.js:30 trunk"},
{(const void*)w10869, "nevadaview.js:42 sage"},
{(const void*)f10938, "nevadaview.js:255 thick"},
{(const void*)w10950, "nevadaview.js:269 function"},
{(const void*)w10958, "nevadaview.js:276 nap"},
{(const void*)w10991, "nevadaview.js:344 room"},
{(const void*)w11025, "nevadaland.js:28 jeffrey"},
{(const void*)w11164, "nevadasights.js:47 function"},
{(const void*)w11170, "nevadasights.js:51 function"},
{(const void*)f11181, "nevadasights.js:62 of3"},
{(const void*)w11191, "nevadasights.js:77 framing"},
{(const void*)w11252, "nevadasights.js:146 function"},
{(const void*)w11256, "nevadasights.js:153 pivot"},
{(const void*)w11309, "nevadalittles.js:48 bouldering"},
{(const void*)w11343, "nevadalittles.js:94 gardeners"},
{(const void*)w11451, "nevadacity.js:51 function"},
{(const void*)f11530, "africaplants.js:20 h4"},
{(const void*)w11545, "africaplants.js:32 umbrella"},
{(const void*)w11565, "africaplants.js:32 papyrus"},
{(const void*)w11616, "africalittles.js:41 vulturetree"},
{(const void*)w11688, "africalittles.js:98 function"},
{(const void*)w11706, "africaview.js:21 function"},
{(const void*)w11785, "africaview.js:161 roof"},
{(const void*)w11832, "africamarket.js:15 grain"},
{(const void*)w11888, "africamarket.js:83 function"},
{(const void*)w11985, "asiaview.js:238 function"},
{(const void*)w12039, "asiaview.js:337 egrets"},
{(const void*)w12138, "asiaplaces.js:193 function"},
{(const void*)w12256, "africaplaces.js:162 squarefire"},
{(const void*)w12371, "africa.js:134 snowline"},
{(const void*)w12394, "asiabazaar.js:14 function"},
{(const void*)w12595, "floridaview.js:187 function"},
{(const void*)w12688, "floridaview.js:293 function"},
{(const void*)w12730, "floridaplaces.js:41 flat6"},
{(const void*)w12732, "floridaplaces.js:45 share6"},
{(const void*)w12904, "floridacity.js:25 field"},
{(const void*)w12966, "florida.js:88 species"},
{(const void*)w13078, "moonstamp.js:82 tree"},
{(const void*)w13117, "moontown.js:57 slide"},
{(const void*)w13125, "moontown.js:64 easel"},
{(const void*)w13308, "moonlockview.js:125 function"},
{(const void*)w13396, "dreamview.js:107 function"},
{(const void*)w13410, "dreamview.js:120 relay"},
{(const void*)w13427, "dreamview.js:146 function"},
{(const void*)w13440, "dreamview.js:188 function"},
{(const void*)w13467, "japankit.js:15 ume"},
{(const void*)w13495, "japankit.js:48 halo4"},
{(const void*)w13534, "japankit.js:105 function"},
{(const void*)w13584, "japantokyo.js:153 function"},
{(const void*)f13638, "japanplaces.js:23 low9"}, {(const void*)w13638, "japanplaces.js:23 low9"},
{(const void*)w13692, "japanplaces.js:74 function"},
{(const void*)w13699, "japanplaces.js:80 footbath"},
{(const void*)w13749, "japanlittles.js:52 jizo"},
{(const void*)w13952, "stamps.js:15 breathe"},
{(const void*)w14014, "gorge.js:32 stood"},
{(const void*)f14054, "roofs.js:17 tone3"},
{(const void*)f14067, "roofs.js:41 e"},
{(const void*)w14103, "roofs.js:117 stone"},
{(const void*)w14123, "rails.js:15 function"},
{(const void*)w14158, "rails.js:74 function"},
{(const void*)w14386, "backs.js:12 japan"},
{(const void*)w14401, "close.js:19 plant"},
{(const void*)w14512, "moon.js:108 own"},
{(const void*)w14633, "moon.js:167 o"},
{(const void*)w14861, "scene.js:39 function"},
{(const void*)w14866, "scene.js:46 mild"},
{(const void*)w14929, "scene.js:161 closing"},
{(const void*)f14983, "scene.js:206 W9"},
{(const void*)w15019, "scene.js:236 reap"},
{(const void*)f15036, "scene.js:257 dim15"},
{(const void*)w15117, "scene.js:348 function"},
{(const void*)w15297, "traffic.js:36 below4"},
{(const void*)w15310, "traffic.js:82 back"},
{(const void*)w15319, "traffic.js:99 lid"},
{(const void*)w15404, "traffic.js:267 back"},
{(const void*)w15425, "traffic.js:289 function"},
{(const void*)w15463, "traffic.js:365 first"},
{(const void*)w15558, "traffic.js:536 trunk2"},
{(const void*)w15653, "traffic.js:674 nose"},
{(const void*)w15776, "young.js:46 tube6"},
{(const void*)w15784, "young.js:143 rear"},
{(const void*)w15936, "icons.js:25 vent5"},
{(const void*)w15970, "icons.js:381 rear"},
{(const void*)w16047, "cars3.js:330 draw"},
{(const void*)w16121, "groupc.js:60 dash"},
{(const void*)w16176, "hoods.js:70 draw"},
{(const void*)w16362, "herd.js:32 paint"},
{(const void*)w16410, "moonview.js:93 glows"},
{(const void*)w16519, "rear.js:35 sides"},
{(const void*)w16539, "view.js:9 peek"},
{(const void*)w16681, "room.js:51 function"},
{(const void*)w16760, "cars3.js:8 door"},
{(const void*)w16764, "cars3.js:32 door"},
{(const void*)w16905, "scene.js:147 pickup"},
{(const void*)w16928, "scene.js:250 call2"},
{(const void*)f17000, "scene.js:540 gone2"},
{(const void*)f17032, "scene.js:619 Y"},
{(const void*)w17205, "order.js:15 row4"},
{(const void*)w17301, "rival.js:19 crossing"},
{(const void*)w17316, "crowd.js:67 function"},
{(const void*)w17332, "crowd.js:143 crashed"},
{(const void*)w17420, "surroundlife.js:16 function"},
{(const void*)w17515, "surroundlife.js:115 function"},
{(const void*)w17532, "surroundlife.js:133 function"},
{(const void*)w17542, "surroundlife.js:144 function"},
{(const void*)w17664, "surround.js:61 function"},
{(const void*)w17732, "surround.js:133 function"},
{(const void*)w17756, "surround.js:160 function"},
{(const void*)w17766, "surround.js:163 function"},
{(const void*)w17783, "surround.js:176 constructor"},
{(const void*)w17860, "station.js:9 lim5"},
{(const void*)w17883, "station.js:68 warm"},
{(const void*)w18062, "announcer.js:82 function"},
{(const void*)w18121, "stage.js:27 rolls"},
{(const void*)w18161, "stage.js:122 function"},
{(const void*)w18164, "stage.js:126 drums"},
{(const void*)w18201, "venue.js:43 dirt"},
{(const void*)w18307, "venue.js:180 front"},
{(const void*)w18313, "roaddock.js:16 keepRight"},
{(const void*)w18450, "tour.js:204 on13"},
{(const void*)w18500, "jpg.js:28 more"},
{(const void*)w18631, "story.js:24 comes"},
{(const void*)w18664, "story.js:95 log"},
{(const void*)w18744, "story.js:246 then"},
{(const void*)w18846, "story.js:415 log"},
{(const void*)w18905, "story.js:516 function"},
{(const void*)w19015, "career.js:286 score"},
{(const void*)w19094, "career.js:485 title"},
{(const void*)w19107, "career.js:489 text"},
{(const void*)w19392, "career.js:1001 function"},
{(const void*)w19410, "career.js:1007 function"},
{(const void*)w19429, "career.js:1016 function"},
{(const void*)w19492, "career.js:1064 out"},
{(const void*)w19550, "careerrun.js:96 title"},
{(const void*)w19643, "shopcar.js:40 function"},
{(const void*)w19685, "shopway.js:18 cue"},
{(const void*)w19749, "shopollie.js:23 lathe"},
{(const void*)w19752, "shopollie.js:31 function"},
{(const void*)w19786, "shopollie.js:100 function"},
{(const void*)w19819, "shopollie.js:115 function"},
{(const void*)w19875, "shopollie.js:184 at"},
{(const void*)w19970, "shopdrive.js:67 function"},
{(const void*)w20003, "shophome.js:33 shell4"},
{(const void*)w20121, "shopshed.js:5 rest"},
{(const void*)w20138, "shopshed.js:52 function"},
{(const void*)w20151, "shopshed.js:57 function"},
{(const void*)w20168, "shopshed.js:80 state"},
{(const void*)w20183, "shopshed.js:101 screen4"},
{(const void*)w20227, "shopshed.js:161 function"},
{(const void*)w20241, "shopshed.js:244 wrecked"},
{(const void*)w20284, "shoplife.js:4 on9"},
{(const void*)w20336, "shoplife.js:32 function"},
{(const void*)w20337, "shoplife.js:32 at"},
{(const void*)w20377, "shoplife.js:45 function"},
{(const void*)g20424, "shopvoice.js:36 load"}, {(const void*)w20424, "shopvoice.js:36 load"},
{(const void*)w20433, "shopvoice.js:54 say"},
{(const void*)w20447, "shopsound.js:18 function"},
{(const void*)w20470, "shopsound.js:36 function"},
{(const void*)w20531, "shop.js:57 function"},
{(const void*)w20598, "shopview.js:13 function"},
{(const void*)w20625, "shopview.js:37 function"},
{(const void*)w20860, "firstevening.js:26 function"},
{(const void*)w20929, "firstevening.js:156 function"},
{(const void*)w20966, "firstevening.js:186 function"},
{(const void*)w21109, "weekcard.js:53 planks3"},
{(const void*)w21250, "weekcard.js:170 live"},
{(const void*)w21259, "weekcard.js:174 live"},
{(const void*)w21279, "weekcard.js:185 doomtruth"},
{(const void*)w21436, "storyart.js:104 live"},
{(const void*)w21443, "storyart.js:108 function"},
{(const void*)w21629, "storyart.js:198 live"},
{(const void*)w21703, "storyart.js:225 function"},
{(const void*)w21810, "careerview.js:76 leave"},
{(const void*)w21878, "careerview.js:170 function"},
{(const void*)w21890, "careerview.js:182 function"},
{(const void*)w21951, "careerview.js:251 function"},
{(const void*)w21968, "careerview.js:258 function"},
{(const void*)w21974, "careerview.js:260 function"},
{(const void*)w22039, "main.js:92 function"},
{(const void*)w22071, "main.js:223 press2"},
{(const void*)w22082, "main.js:230 function"},
{(const void*)w22105, "main.js:264 handUp"},
{(const void*)w22158, "main.js:298 phase"},
{(const void*)w22271, "main.js:402 function"},
{(const void*)w22445, "main.js:543 point"},
{(const void*)w22465, "main.js:552 function"},
{(const void*)w22500, "main.js:556 press"},
{(const void*)g22549, "dyno.worker.js:4 onmessage"}, {(const void*)w22549, "dyno.worker.js:4 onmessage"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
