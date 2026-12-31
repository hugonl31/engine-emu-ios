#include "game.hpp"
// lamp 11271
Value w162(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value css12_8571 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value x_8577 = c.fn->held_()[5]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8575 = num(c.fn->held_()[7]); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value a2_8710 = c[0]; Value b_8711 = c[1]; Value t1511 = c[2]; if (t1511.undef()) t1511 = Value(1.5); Value r_8712 = t1511; Value t1512 = c[3]; if (t1512.undef()) t1512 = G.WARM4_460; Value q2_8713 = t1512; Value t1513 = c[4]; if (t1513.undef()) t1513 = Value(0.9); Value al_8714 = t1513; Value t1514 = c[5]; if (t1514.undef()) t1514 = Value(0.4); Value p_8715 = t1514; 
double v_8716 = (num(({ const Value t1515 = L3_8573; ({ const Value t1516[] = {p_8715, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1515, NM(132), SITE(1004), t1516, uint32_t(4)); }); })) * num(al_8714));
if ((v_8716 < 0.02)) {
return undefined;
}
(void)({ const Value t1518 = ({ const Value t1517[] = {q2_8713, Value(v_8716)}; call(css12_8571, undefined, t1517, uint32_t(2)); }); set(c2_8570, NM(27), t1518, SITE(1005)); t1518; });
(void)({ const Value t1519 = c2_8570; ({ const Value t1520[] = {Value(({ Value t1521 = f140(a2_8710, x_8577, ox_8587, m3_8575, dir_8576); (num(t1521) - (num(r_8712) / 2.0)); })), Value(({ double t1522 = f141(b_8711, y_8578, m3_8575); (t1522 - (num(r_8712) / 2.0)); })), r_8712, r_8712}; invoke(t1519, NM(46), SITE(1006), t1520, uint32_t(4)); }); });
return undefined;
}
// paint 11624
Value f179(bool rect_8896) { Globals& G = *now_; 
Value f3_8897 = get(G.c_474, NM(27), SITE(1263));
if (!equal(Value(kindOf(f3_8897)), TX(112))) {
return undefined;
}
double w_8898 = ({ Value t1952 = G.x1_477; (num(t1952) - num(G.x0_475)); }); double h4_8899 = ({ Value t1953 = G.y1_478; (num(t1953) - num(G.y0_476)); }); double W9_8900 = (w_8898 * std::fabs(num(G.kx_482))); double H6_8901 = (h4_8899 * std::fabs(num(G.ky_483)));
if ((((((less(Value(W9_8900), get(G.S4_479, NM(326), SITE(1264)), 1) && !G.up_501) || (W9_8900 < 4.0)) || (H6_8901 < 6.0)) || !truthy(({ const Value t1954[] = {f3_8897}; call(G.solid_500, undefined, t1954, uint32_t(1)); }))) || !equal(get(G.c_474, NM(238), SITE(1265)), TX(110)))) {
return undefined;
}
double a2_8902 = ((Jmin(1.0, ((H6_8901 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8900 - 4.0) / 6.0))) * num(({ const Value t1955[] = {Value(W9_8900)}; call(G.less_502, undefined, t1955, uint32_t(1)); })));
if ((a2_8902 < 0.05)) {
return undefined;
}
(G.n_481 = Value((num(G.n_481) + 1.0)));
double mx_8903 = (num(({ Value t1956 = G.x0_475; add(t1956, G.x1_477); })) / 2.0); double my_8904 = (num(({ Value t1957 = G.y0_476; add(t1957, G.y1_478); })) / 2.0); Value sx_8905 = (G.up_501 ? Value(0.0) : (less(G.kx_482, Value(0.0), 0) ? Value((-num(get(G.S4_479, NM(7), SITE(1266))))) : get(G.S4_479, NM(7), SITE(1267)))); double sy_8906 = ({ double t1958 = (less(G.ky_483, Value(0.0), 0) ? 1.0 : (-1.0)); (t1958 * num((G.up_501 ? Value(1.0) : get(G.S4_479, NM(8), SITE(1268))))); }); double r_8907 = (((std::fabs(num(sx_8905)) * w_8898) + (std::fabs(sy_8906) * h4_8899)) / 2.0); Value g_8908 = ({ const Value t1959 = get(G.P2_472, NM(295), SITE(1269)); ({ const Value t1960[] = {G.c_474, Value((mx_8903 + (num(sx_8905) * r_8907))), Value((my_8904 + (sy_8906 * r_8907))), Value((mx_8903 - (num(sx_8905) * r_8907))), Value((my_8904 - (sy_8906 * r_8907)))}; invoke(t1959, NM(237), SITE(1270), t1960, uint32_t(5)); }); });
(void)({ const Value t1961 = g_8908; ({ const Value t1962[] = {Value(0.0), get(G.S4_479, NM(335), SITE(1271))}; invoke(t1961, NM(45), SITE(1272), t1962, uint32_t(2)); }); });
(void)({ const Value t1963 = g_8908; ({ const Value t1964[] = {Value(0.38), get(G.S4_479, NM(336), SITE(1273))}; invoke(t1963, NM(45), SITE(1274), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = g_8908; ({ const Value t1966[] = {Value(0.5), get(G.S4_479, NM(337), SITE(1275))}; invoke(t1965, NM(45), SITE(1276), t1966, uint32_t(2)); }); });
(void)({ const Value t1967 = g_8908; ({ const Value t1968[] = {Value(1.0), get(G.S4_479, NM(338), SITE(1277))}; invoke(t1967, NM(45), SITE(1278), t1968, uint32_t(2)); }); });
Value A3_8909 = get(G.c_474, NM(30), SITE(1279));
(void)({ Value t1970 = G.c_474; ({ const double t1969 = (num(A3_8909) * a2_8902); set(t1970, NM(30), Value(t1969), SITE(1280)); t1969; }); });
(void)({ const Value t1971 = g_8908; set(G.c_474, NM(27), t1971, SITE(1281)); t1971; });
if (rect_8896) {
(void)({ const Value t1972 = get(G.P2_472, NM(46), SITE(1282)); ({ const Value t1973[] = {G.c_474, G.x0_475, G.y0_476, Value(w_8898), Value(h4_8899)}; invoke(t1972, NM(237), SITE(1283), t1973, uint32_t(5)); }); });
} else {
(void)({ const Value t1974 = get(G.P2_472, NM(182), SITE(1284)); ({ const Value t1975[] = {G.c_474}; invoke(t1974, NM(237), SITE(1285), t1975, uint32_t(1)); }); });
}
(void)({ const Value t1976 = f3_8897; set(G.c_474, NM(27), t1976, SITE(1286)); t1976; });
(void)({ const Value t1977 = A3_8909; set(G.c_474, NM(30), t1977, SITE(1287)); t1977; });
return undefined;
}
// function 12257
Value w201(const Call& c) { Globals& G = *now_; (void)c;   const Value u_9135 = c.fn->held_()[0]; const Value b_9056 = c.fn->held_()[1]; const Value c2_9057 = c.fn->held_()[2];  Value p_9136 = c[0]; Value i_9137 = c[1]; 
Value y_9138 = ({ Value t2416 = ({ const Value t2413[] = {element(p_9136, 3.0), element(p_9136, 1.0), u_9135}; call(G.mix3_257, undefined, t2413, uint32_t(3)); }); add(t2416, Value((1.2 * num(({ const Value t2414[] = {get(b_9056, NM(141), SITE(1630)), Value(3110.0), Value(({ Value t2415 = element(p_9136, 4.0); (num(t2415) / (num(get(b_9056, NM(218), SITE(1631))) * 0.3)); }))}; call(G.noise_261, undefined, t2414, uint32_t(3)); }))))); }); Value x_9139 = ({ const Value t2417[] = {element(p_9136, 2.0), element(p_9136, 0.0), u_9135}; call(G.mix3_257, undefined, t2417, uint32_t(3)); });
(void)({ const Value t2418 = c2_9057; const Value t2419 = element(t2418, (truthy(i_9137) ? TX(116) : TX(117))); ({ const Value t2420[] = {x_9139, y_9138}; call(t2419, t2418, t2420, uint32_t(2)); }); });
return undefined;
}
// chalet 14553
Value f250(Value K_9524, Value x_9525, Value y_9526, Value m3_9527, Value o_9528) { Globals& G = *now_; 
const Value t3188 = K_9524; needObject(t3188); Value c2_9529 = get(t3188, NM(160), SITE(2073)); Value css12_9530 = get(t3188, NM(263), SITE(2074)); Value mixc17_9531 = get(t3188, NM(264), SITE(2075)); Value L3_9532 = get(t3188, NM(192), SITE(2076)); Value mat5_9534 = ({ const Value t3190 = get(o_9528, NM(270), SITE(2077)); truthy(t3190) ? t3190 : ({ const Value t3189[] = {K_9524}; call(G.near2_683, undefined, t3189, uint32_t(1)); }); }); Value w_9535 = ({ const Value t3191 = get(o_9528, NM(4), SITE(2078)); truthy(t3191) ? t3191 : Value(10.0); }); Value fl_9536 = ({ const Value t3192 = get(o_9528, NM(294), SITE(2079)); truthy(t3192) ? t3192 : Value(1.0); }); Value front6_9537 = ({ const Value t3193 = get(o_9528, NM(387), SITE(2080)); !t3193.none() ? t3193 : Value(less(f251(1.0, o_9528), Value(0.6), 0)); }); bool all6_9538 = less(m3_9527, Value(3.2), 1); Value wood4_9539 = ({ Value t3194 = G.WOOD_679; element(t3194, double(i32((num(f251(2.0, o_9528)) * 4.0)) | i32(0.0))); }); Value plaster_9540 = ({ Value t3195 = G.PLASTER2_680; element(t3195, double(i32((num(f251(3.0, o_9528)) * 4.0)) | i32(0.0))); }); double H1_9541 = ((!truthy(get(o_9528, NM(388), SITE(2081))) && less(f251(4.0, o_9528), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9542 = (H1_9541 + (num(fl_9536) * 2.55)); double ov4_9543 = (truthy(front6_9537) ? 1.15 : 0.9); double rise_9544 = (truthy(front6_9537) ? (num(w_9535) * (0.21 + (0.04 * num(f251(5.0, o_9528))))) : (2.3 + (0.6 * num(f251(5.0, o_9528))))); Value white2_9547 = get(K_9524, NM(358), SITE(2082)); Value ink2_9548 = ({ const Value t3196 = get(o_9528, NM(269), SITE(2083)); truthy(t3196) ? t3196 : get(K_9524, NM(269), SITE(2084)); });
(void)({ const Value t3197 = ink2_9548; set(c2_9529, NM(179), t3197, SITE(2085)); t3197; });
(void)({ const double t3198 = (less(m3_9527, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9529, NM(183), Value(t3198), SITE(2086)); t3198; });
(void)({ const Value t3199 = TX(91); set(c2_9529, NM(177), t3199, SITE(2087)); t3199; });
(void)({ Value t3201 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9541)}), listed({w_9535, Value(H1_9541)}), listed({w_9535, Value((-0.3))})}); f254(t3201, ({ const Value t3200[] = {plaster_9540}; call(mat5_9534, undefined, t3200, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
if (truthy(front6_9537)) {
(void)({ Value t3203 = listed({listed({Value(0.0), Value(H1_9541)}), listed({Value(0.0), Value(H6_9542)}), listed({Value((num(w_9535) / 2.0)), Value((H6_9542 + (rise_9544 * 1.02)))}), listed({w_9535, Value(H6_9542)}), listed({w_9535, Value(H1_9541)})}); f254(t3203, ({ const Value t3202[] = {wood4_9539}; call(mat5_9534, undefined, t3202, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
} else {
(void)({ Value t3205 = listed({listed({Value(0.0), Value(H1_9541)}), listed({Value(0.0), Value(H6_9542)}), listed({w_9535, Value(H6_9542)}), listed({w_9535, Value(H1_9541)})}); f254(t3205, ({ const Value t3204[] = {wood4_9539}; call(mat5_9534, undefined, t3204, uint32_t(1)); }), undefined, c2_9529, x_9525, m3_9527, y_9526); });
}
if (all6_9538) {
{
(void)({ const Value t3210 = ({ const Value t3206[] = {({ const Value t3207[] = {({ const Value t3208 = L3_9532; ({ const Value t3209[] = {wood4_9539}; invoke(t3208, NM(297), SITE(2088), t3209, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9531, undefined, t3207, uint32_t(3)); }), Value(0.5)}; call(css12_9530, undefined, t3206, uint32_t(2)); }); set(c2_9529, NM(179), t3210, SITE(2089)); t3210; });
(void)({ const double t3211 = 0.6; set(c2_9529, NM(183), Value(t3211), SITE(2090)); t3211; });
(void)({ const Value t3212 = c2_9529; invoke(t3212, NM(180), SITE(2091), nullptr, uint32_t(0)); });
{ double b_9568 = (H1_9541 + 0.42);
for (; (b_9568 < H6_9542); (void)(b_9568 = (b_9568 + 0.42))) {
{
(void)({ const Value t3214 = c2_9529; ({ const Value t3215[] = {f252(Value(0.0), x_9525, m3_9527), Value(f253(Value(b_9568), y_9526, m3_9527))}; invoke(t3214, NM(187), SITE(2092), t3215, uint32_t(2)); }); });
(void)({ const Value t3216 = c2_9529; ({ const Value t3217[] = {f252(w_9535, x_9525, m3_9527), Value(f253(Value(b_9568), y_9526, m3_9527))}; invoke(t3216, NM(186), SITE(2093), t3217, uint32_t(2)); }); });
}
} }
(void)({ const Value t3218 = c2_9529; invoke(t3218, NM(184), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const Value t3219 = ink2_9548; set(c2_9529, NM(179), t3219, SITE(2095)); t3219; });
}
}
double nw_9550 = Jmax(1.0, Jround((num(w_9535) / 2.5))); Value pane10_9551 = ({ const Value t3220[] = {({ const Value t3221 = L3_9532; ({ const Value t3222[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3221, NM(297), SITE(2096), t3222, uint32_t(1)); }); }), get(L3_9532, NM(79), SITE(2097)), Value(0.3)}; call(mixc17_9531, undefined, t3220, uint32_t(3)); }); Value shut3_9552 = ({ const Value t3223[] = {(less(f251(6.0, o_9528), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9534, undefined, t3223, uint32_t(1)); }); Value hung3_9553 = Value(array());
if (less(m3_9527, Value(0.9), 1)) {
{ double f3_9569 = 0.0;
for (; less(Value(f3_9569), fl_9536, 2); (f3_9569 = (f3_9569 + 1.0))) {
{
double b_9570 = (truthy(f3_9569) ? ((H1_9541 + ((f3_9569 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9569) && (H1_9541 < 2.0))) {
continue;
}
{ double e_9571 = 0.0;
for (; (e_9571 < nw_9550); (e_9571 = (e_9571 + 1.0))) {
{
double a2_9572 = (((num(w_9535) * (e_9571 + 0.5)) / nw_9550) - 0.45); Value on13_9573 = ({ const Value t3226 = L3_9532; ({ const Value t3227[] = {({ const Value t3228[] = {get(o_9528, NM(137), SITE(2098)), Value((20.0 + f3_9569)), Value(e_9571)}; call(G.hash_260, undefined, t3228, uint32_t(3)); }), ({ const Value t3229[] = {get(o_9528, NM(137), SITE(2099)), Value((30.0 + f3_9569)), Value(e_9571)}; call(G.hash_260, undefined, t3229, uint32_t(3)); })}; invoke(t3226, NM(299), SITE(2100), t3227, uint32_t(2)); }); });
if ((((f3_9569 == ((H1_9541 < 2.0) ? 1.0 : 0.0)) && (e_9571 == double(i32(nw_9550) >> (u32(1.0) & 31)))) && all6_9538)) {
{
double b1_9574 = ((H1_9541 < 2.0) ? H1_9541 : 0.0);
if (truthy(b1_9574)) {
{
(void)({ const Value t3231 = ({ const Value t3230[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9534, undefined, t3230, uint32_t(1)); }); set(c2_9529, NM(27), t3231, SITE(2101)); t3231; });
(void)({ const Value t3232 = c2_9529; ({ const Value t3233[] = {f252(Value((a2_9572 - 0.3)), x_9525, m3_9527), Value(f253(Value(0.35), y_9526, m3_9527)), Value((1.55 * num(m3_9527))), Value((0.35 * num(m3_9527)))}; invoke(t3232, NM(46), SITE(2102), t3233, uint32_t(4)); }); });
(void)({ const Value t3234 = c2_9529; ({ const Value t3235[] = {f252(Value((a2_9572 - 0.1)), x_9525, m3_9527), Value(f253(Value(b1_9574), y_9526, m3_9527)), Value((1.15 * num(m3_9527))), Value(((b1_9574 - 0.3) * num(m3_9527)))}; invoke(t3234, NM(46), SITE(2103), t3235, uint32_t(4)); }); });
}
}
(void)({ const Value t3237 = ({ const Value t3236[] = {((H1_9541 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9534, undefined, t3236, uint32_t(1)); }); set(c2_9529, NM(27), t3237, SITE(2104)); t3237; });
(void)({ const Value t3238 = c2_9529; ({ const Value t3239[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b1_9574 + 2.0)), y_9526, m3_9527)), Value((0.95 * num(m3_9527))), Value((2.0 * num(m3_9527)))}; invoke(t3238, NM(46), SITE(2105), t3239, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3242 = ({ const Value t3240[] = {({ const Value t3241[] = {pane10_9551, G.WARM7_678, Value((0.92 * num(on13_9573)))}; call(mixc17_9531, undefined, t3241, uint32_t(3)); })}; call(css12_9530, undefined, t3240, uint32_t(1)); }); set(c2_9529, NM(27), t3242, SITE(2106)); t3242; });
(void)({ const Value t3243 = c2_9529; ({ const Value t3244[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b_9570 + 1.05)), y_9526, m3_9527)), Value(Jmax(1.0, (0.9 * num(m3_9527)))), Value(Jmax(1.1, (1.05 * num(m3_9527))))}; invoke(t3243, NM(46), SITE(2107), t3244, uint32_t(4)); }); });
if (all6_9538) {
(void)({ const Value t3245 = hung3_9553; ({ const Value t3246[] = {f252(Value(a2_9572), x_9525, m3_9527), Value(f253(Value((b_9570 + 1.05)), y_9526, m3_9527))}; invoke(t3245, NM(2), SITE(2108), t3246, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9553, SITE(2109)))) {
{
(void)({ const Value t3247 = c2_9529; invoke(t3247, NM(180), SITE(2110), nullptr, uint32_t(0)); });
{ double e_9575 = 0.0;
for (; ({ double t3249 = e_9575; less(Value(t3249), lengthOf(hung3_9553, SITE(2111)), 0); }); (void)(e_9575 = (e_9575 + 2.0))) {
{
(void)({ const Value t3250 = c2_9529; ({ const Value t3251[] = {Value(({ Value t3252 = element(hung3_9553, e_9575); (num(t3252) - (0.42 * num(m3_9527))); })), element(hung3_9553, (e_9575 + 1.0)), Value((0.36 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3250, NM(245), SITE(2112), t3251, uint32_t(4)); }); });
(void)({ const Value t3253 = c2_9529; ({ const Value t3254[] = {({ Value t3255 = element(hung3_9553, e_9575); add(t3255, Value((0.96 * num(m3_9527)))); }), element(hung3_9553, (e_9575 + 1.0)), Value((0.36 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3253, NM(245), SITE(2113), t3254, uint32_t(4)); }); });
}
} }
(void)({ const Value t3256 = shut3_9552; set(c2_9529, NM(27), t3256, SITE(2114)); t3256; });
(void)({ const Value t3257 = c2_9529; invoke(t3257, NM(182), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t3258 = c2_9529; invoke(t3258, NM(180), SITE(2116), nullptr, uint32_t(0)); });
{ double e_9576 = 0.0;
for (; ({ double t3260 = e_9576; less(Value(t3260), lengthOf(hung3_9553, SITE(2117)), 0); }); (void)(e_9576 = (e_9576 + 2.0))) {
(void)({ const Value t3261 = c2_9529; ({ const Value t3262[] = {element(hung3_9553, e_9576), element(hung3_9553, (e_9576 + 1.0)), Value((0.9 * num(m3_9527))), Value((1.05 * num(m3_9527)))}; invoke(t3261, NM(245), SITE(2118), t3262, uint32_t(4)); }); });
} }
(void)({ const double t3263 = 0.7; set(c2_9529, NM(183), Value(t3263), SITE(2119)); t3263; });
(void)({ const Value t3264 = c2_9529; invoke(t3264, NM(184), SITE(2120), nullptr, uint32_t(0)); });
}
}
if ((all6_9538 || less(m3_9527, Value(1.6), 1))) {
{
{ double f3_9577 = ((H1_9541 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9577), fl_9536, 2); (f3_9577 = (f3_9577 + 1.0))) {
if (({ Value t3267 = ({ const Value t3266[] = {get(o_9528, NM(137), SITE(2121)), Value(40.0), Value(f3_9577)}; call(G.hash_260, undefined, t3266, uint32_t(3)); }); less(t3267, Value((truthy(front6_9537) ? 0.9 : 0.5)), 0); })) {
{
double b_9578 = ((H1_9541 + ((f3_9577 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3269 = ({ const Value t3268[] = {listed({Value((num(element(wood4_9539, 0.0)) * 0.8)), Value((num(element(wood4_9539, 1.0)) * 0.78)), Value((num(element(wood4_9539, 2.0)) * 0.76))})}; call(mat5_9534, undefined, t3268, uint32_t(1)); }); set(c2_9529, NM(27), t3269, SITE(2122)); t3269; });
(void)({ const Value t3270 = c2_9529; ({ const Value t3271[] = {f252(Value((-0.35)), x_9525, m3_9527), Value(f253(Value((b_9578 + 0.82)), y_9526, m3_9527)), Value((num(add(w_9535, Value(0.7))) * num(m3_9527))), Value((0.82 * num(m3_9527)))}; invoke(t3270, NM(46), SITE(2123), t3271, uint32_t(4)); }); });
if (all6_9538) {
{
(void)({ const double t3272 = 0.8; set(c2_9529, NM(183), Value(t3272), SITE(2124)); t3272; });
(void)({ const Value t3273 = c2_9529; ({ const Value t3274[] = {f252(Value((-0.35)), x_9525, m3_9527), Value(f253(Value((b_9578 + 0.82)), y_9526, m3_9527)), Value((num(add(w_9535, Value(0.7))) * num(m3_9527))), Value((0.82 * num(m3_9527)))}; invoke(t3273, NM(389), SITE(2125), t3274, uint32_t(4)); }); });
}
}
if ((less(white2_9547, Value(0.3), 0) && less(get(L3_9532, NM(293), SITE(2126)), Value(0.1), 1))) {
{
double s2_9579 = 0.34;
(void)({ const Value t3277 = ({ const Value t3275[] = {({ Value t3276 = G.FLOWER_682; element(t3276, double(i32((num(f251(7.0, o_9528)) * 3.0)) | i32(0.0))); })}; call(mat5_9534, undefined, t3275, uint32_t(1)); }); set(c2_9529, NM(27), t3277, SITE(2127)); t3277; });
(void)({ const Value t3278 = c2_9529; invoke(t3278, NM(180), SITE(2128), nullptr, uint32_t(0)); });
{ double a2_9580 = (-0.2);
for (; ({ double t3280 = a2_9580; less(Value(t3280), add(w_9535, Value(0.2)), 0); }); (void)(a2_9580 = (a2_9580 + s2_9579))) {
if (less(({ const Value t3281[] = {get(o_9528, NM(137), SITE(2129)), Value(double(i32((a2_9580 * 10.0)) | i32(0.0))), Value(f3_9577)}; call(G.hash_260, undefined, t3281, uint32_t(3)); }), Value(0.8), 0)) {
{
double R5_9581 = Jmax(0.6, (0.16 * num(m3_9527)));
(void)({ const Value t3282 = c2_9529; ({ const Value t3283[] = {add(f252(Value(a2_9580), x_9525, m3_9527), Value(R5_9581)), Value(f253(Value((b_9578 + 0.92)), y_9526, m3_9527))}; invoke(t3282, NM(187), SITE(2130), t3283, uint32_t(2)); }); });
(void)({ const Value t3284 = c2_9529; ({ const Value t3285[] = {f252(Value(a2_9580), x_9525, m3_9527), Value(f253(Value(((b_9578 + 0.92) + (0.1 * num(({ const Value t3286[] = {Value(double(i32((a2_9580 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t3286, uint32_t(2)); }))))), y_9526, m3_9527)), Value(R5_9581), Value(0.0), Value(G.TAU11_676)}; invoke(t3284, NM(196), SITE(2131), t3285, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3287 = c2_9529; invoke(t3287, NM(182), SITE(2132), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3288 = (less(m3_9527, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9529, NM(183), Value(t3288), SITE(2133)); t3288; });
Value roof5_9554 = ({ const Value t3290 = ({ const Value t3289 = get(mat5_9534, NM(292), SITE(2134)); truthy(t3289) ? t3289 : mat5_9534; }); ({ const Value t3291[] = {({ Value t3292 = G.ROOFS_681; element(t3292, double(i32((num(f251(8.0, o_9528)) * 4.0)) | i32(0.0))); })}; call(t3290, undefined, t3291, uint32_t(1)); }); }); double th2_9555 = 0.34; double k_9556 = (rise_9544 / (num(w_9535) / 2.0));
if (truthy(front6_9537)) {
{
(void)f254(listed({listed({Value((-ov4_9543)), Value((H6_9542 - (ov4_9543 * k_9556)))}), listed({Value((num(w_9535) / 2.0)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - (ov4_9543 * k_9556)))}), listed({add(w_9535, Value(ov4_9543)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({Value((num(w_9535) / 2.0)), Value(((H6_9542 + rise_9544) + (th2_9555 * 1.2)))}), listed({Value((-ov4_9543)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))})}), roof5_9554, undefined, c2_9529, x_9525, m3_9527, y_9526);
if (less(white2_9547, Value(0.25), 1)) {
{
double s2_9582 = (0.62 * num(white2_9547));
(void)({ Value t3296 = listed({listed({Value(((-ov4_9543) - 0.1)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({Value((num(w_9535) / 2.0)), Value(((H6_9542 + rise_9544) + (th2_9555 * 1.2)))}), listed({add(add(w_9535, Value(ov4_9543)), Value(0.1)), Value(((H6_9542 - (ov4_9543 * k_9556)) + th2_9555))}), listed({add(add(w_9535, Value(ov4_9543)), Value(0.05)), Value((((H6_9542 - (ov4_9543 * k_9556)) + th2_9555) + (s2_9582 * 0.8)))}), listed({Value(((num(w_9535) / 2.0) + 0.5)), Value((((H6_9542 + rise_9544) + th2_9555) + s2_9582))}), listed({Value(((num(w_9535) / 2.0) - 0.5)), Value((((H6_9542 + rise_9544) + th2_9555) + s2_9582))}), listed({Value(((-ov4_9543) - 0.05)), Value((((H6_9542 - (ov4_9543 * k_9556)) + th2_9555) + (s2_9582 * 0.8)))})}); Value t3297 = ({ const Value t3293[] = {({ const Value t3294[] = {get(L3_9532, NM(79), SITE(2135)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3295 = (0.16 + (0.16 * num(get(L3_9532, NM(351), SITE(2136))))); (t3295 + (0.7 * num(get(L3_9532, NM(293), SITE(2137))))); }))}; call(mixc17_9531, undefined, t3294, uint32_t(3)); })}; call(css12_9530, undefined, t3293, uint32_t(1)); }); f254(t3296, t3297, Value(less(m3_9527, Value(2.0), 1)), c2_9529, x_9525, m3_9527, y_9526); });
}
}
}
} else {
{
(void)f254(listed({listed({Value((-ov4_9543)), Value((H6_9542 - 0.25))}), listed({Value(((-ov4_9543) + 0.5)), Value((H6_9542 + rise_9544))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.5)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - 0.25))})}), roof5_9554, undefined, c2_9529, x_9525, m3_9527, y_9526);
if ((all6_9538 && less(white2_9547, Value(0.4), 0))) {
{
(void)({ const Value t3298 = c2_9529; invoke(t3298, NM(180), SITE(2138), nullptr, uint32_t(0)); });
{ double e_9583 = 1.0;
for (; (e_9583 < 5.0); (e_9583 = (e_9583 + 1.0))) {
{
double b_9584 = ((H6_9542 - 0.25) + (((rise_9544 + 0.25) * e_9583) / 5.0));
(void)({ const Value t3300 = c2_9529; ({ const Value t3301[] = {f252(Value(((-ov4_9543) + ((0.5 * e_9583) / 5.0))), x_9525, m3_9527), Value(f253(Value(b_9584), y_9526, m3_9527))}; invoke(t3300, NM(187), SITE(2139), t3301, uint32_t(2)); }); });
(void)({ const Value t3302 = c2_9529; ({ const Value t3303[] = {f252(Value(({ Value t3304 = add(w_9535, Value(ov4_9543)); (num(t3304) - ((0.5 * e_9583) / 5.0)); })), x_9525, m3_9527), Value(f253(Value(b_9584), y_9526, m3_9527))}; invoke(t3302, NM(186), SITE(2140), t3303, uint32_t(2)); }); });
}
} }
(void)({ const Value t3305 = c2_9529; const Value t3307 = get(t3305, NM(30), SITE(2141)); const double t3308 = (num(t3307) * 0.4); set(t3305, NM(30), Value(t3308), SITE(2142)); t3308; });
(void)({ const double t3309 = 0.6; set(c2_9529, NM(183), Value(t3309), SITE(2143)); t3309; });
(void)({ const Value t3310 = c2_9529; invoke(t3310, NM(184), SITE(2144), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_9529; const Value t3313 = get(t3311, NM(30), SITE(2145)); const double t3314 = (num(t3313) / 0.4); set(t3311, NM(30), Value(t3314), SITE(2146)); t3314; });
(void)({ const double t3315 = 1.0; set(c2_9529, NM(183), Value(t3315), SITE(2147)); t3315; });
}
}
if (less(white2_9547, Value(0.25), 1)) {
(void)({ Value t3319 = listed({listed({Value((-ov4_9543)), Value((H6_9542 - 0.1))}), listed({Value(((-ov4_9543) + 0.45)), Value((H6_9542 + rise_9544))}), listed({Value(((-ov4_9543) + 0.8)), Value(((H6_9542 + rise_9544) + (0.5 * num(white2_9547))))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.8)), Value(((H6_9542 + rise_9544) + (0.5 * num(white2_9547))))}), listed({Value((num(add(w_9535, Value(ov4_9543))) - 0.45)), Value((H6_9542 + rise_9544))}), listed({add(w_9535, Value(ov4_9543)), Value((H6_9542 - 0.1))}), listed({Value((num(w_9535) * 0.72)), Value((H6_9542 + 0.25))}), listed({Value((num(w_9535) * 0.4)), Value((H6_9542 - 0.05))})}); Value t3320 = ({ const Value t3316[] = {({ const Value t3317[] = {get(L3_9532, NM(79), SITE(2148)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3318 = (0.16 + (0.16 * num(get(L3_9532, NM(351), SITE(2149))))); (t3318 + (0.7 * num(get(L3_9532, NM(293), SITE(2150))))); }))}; call(mixc17_9531, undefined, t3317, uint32_t(3)); })}; call(css12_9530, undefined, t3316, uint32_t(1)); }); f254(t3319, t3320, Value(less(m3_9527, Value(2.0), 1)), c2_9529, x_9525, m3_9527, y_9526); });
}
}
}
double cx_9557 = (num(w_9535) * (0.62 + (0.2 * num(f251(9.0, o_9528))))); double cb_9558 = (truthy(front6_9537) ? (H6_9542 + (rise_9544 * (1.0 - ({ double t3321 = std::fabs((cx_9557 - (num(w_9535) / 2.0))); (t3321 / (num(w_9535) / 2.0)); })))) : (H6_9542 + (rise_9544 * 0.7)));
if (less(m3_9527, Value(1.2), 1)) {
{
(void)({ const Value t3323 = ({ const Value t3322[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9534, undefined, t3322, uint32_t(1)); }); set(c2_9529, NM(27), t3323, SITE(2151)); t3323; });
(void)({ const Value t3324 = c2_9529; invoke(t3324, NM(180), SITE(2152), nullptr, uint32_t(0)); });
(void)({ const Value t3325 = c2_9529; ({ const Value t3326[] = {f252(Value(cx_9557), x_9525, m3_9527), Value(f253(Value((cb_9558 + 1.5)), y_9526, m3_9527)), Value((0.7 * num(m3_9527))), Value((1.6 * num(m3_9527)))}; invoke(t3325, NM(245), SITE(2153), t3326, uint32_t(4)); }); });
(void)({ const Value t3327 = c2_9529; invoke(t3327, NM(182), SITE(2154), nullptr, uint32_t(0)); });
(void)({ const Value t3328 = c2_9529; invoke(t3328, NM(184), SITE(2155), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9527, Value(1.0), 1) && ({ Value t3331 = f251(10.0, o_9528); less(t3331, Value((0.6 * ({ Value t3330 = ({ const Value t3329[] = {get(get(K_9524, NM(151), SITE(2156)), NM(135), SITE(2157)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t3329, uint32_t(3)); }); Jmax(num(t3330), num(get(L3_9532, NM(224), SITE(2158)))); }))), 0); }))) {
(void)({ const Value t3332[] = {K_9524, f252(Value((cx_9557 + 0.35)), x_9525, m3_9527), Value(f253(Value((cb_9558 + 1.6)), y_9526, m3_9527)), m3_9527, f251(11.0, o_9528)}; call(G.smoke_687, undefined, t3332, uint32_t(5)); });
}
return undefined;
}
// heart 18479
Value f312(Value K_10045, Value q2_10046, Value T5_10047) { Globals& G = *now_; 
const Value t4445 = q2_10046; needObject(t4445); Value kind3_10048 = get(t4445, NM(57), SITE(2835)); Value g_10049 = get(t4445, NM(266), SITE(2836)); Value m3_10050 = get(T5_10047, NM(265), SITE(2837)); Value r_10051 = Value(function(w313, "r", 1, {K_10045, g_10049}, 2)); Value P15_10052 = f139(K_10045, made(SHAPE(38), {Value(({ Value t4446 = get(T5_10047, NM(114), SITE(2838)); (num(t4446) - ((num(get(element(G.CHURCH_564, kind3_10048), NM(4), SITE(2839))) / 2.0) * num(m3_10050))); })), add(get(T5_10047, NM(8), SITE(2840)), Value(1.0)), m3_10050, ({ const Value t4447[] = {K_10045}; call(G.near_530, undefined, t4447, uint32_t(1)); }), get(K_10045, NM(269), SITE(2841)), r_10051}), undefined);
(void)({ const Value t4448 = element(G.CHURCH_564, kind3_10048); ({ const Value t4449[] = {P15_10052, r_10051, Value(double(i32(num(g_10049)) & i32(1023.0)))}; invoke(t4448, NM(334), SITE(2842), t4449, uint32_t(3)); }); });
{
const Value t4450 = listOf(element(G.LIT2_763, kind3_10048)); Value x02_10054 = element(t4450, 0.0); Value x12_10055 = element(t4450, 1.0); Value up6_10056 = element(t4450, 2.0);
(void)({ const Value t4451 = P15_10052; ({ const Value t4452[] = {listed({listed({x02_10054, Value((-2.0))}), listed({x02_10054, up6_10056}), listed({x12_10055, up6_10056}), listed({x12_10055, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4451, NM(282), SITE(2843), t4452, uint32_t(3)); }); });
}
(void)({ const Value t4453 = P15_10052; ({ const Value t4454[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(91), Value(2.0)}; invoke(t4453, NM(291), SITE(2844), t4454, uint32_t(5)); }); });
(void)({ const Value t4455 = P15_10052; ({ const Value t4456[] = {add(get(element(G.CHURCH_564, kind3_10048), NM(4), SITE(2845)), Value(6.0)), Value(0.0), Value(12.0), TX(91), Value(4.0)}; invoke(t4455, NM(291), SITE(2846), t4456, uint32_t(5)); }); });
return undefined;
}
Value w312(const Call& c) { (void)c;  return Value(f312(c[0], c[1], c[2])); }
// even 20381
Value f410(Value q2_10578, Box* REG_10108) { 
return ({ const Value t5394 = f393(q2_10578, TX(61), REG_10108); truthy(t5394) ? t5394 : f393(q2_10578, TX(232), REG_10108); });
}
// function 26190
Value w603(const Call& c) { (void)c;   const Value b_11934 = c.fn->held_()[0]; const Value c2_11935 = c.fn->held_()[1]; const Value a2_11933 = c.fn->held_()[2]; const double t_11932 = num(c.fn->held_()[3]); const Value d_11936 = c.fn->held_()[4];  Value j_11937 = c[0]; 
return Value((0.5 * ({ double t7587 = ({ double t7583 = ({ double t7579 = (2.0 * num(element(b_11934, j_11937))); (t7579 + (({ Value t7578 = element(c2_11935, j_11937); (num(t7578) - num(element(a2_11933, j_11937))); }) * t_11932)); }); (t7583 + ((({ double t7582 = ({ double t7581 = ({ double t7580 = (2.0 * num(element(a2_11933, j_11937))); (t7580 - (5.0 * num(element(b_11934, j_11937)))); }); (t7581 + (4.0 * num(element(c2_11935, j_11937)))); }); (t7582 - num(element(d_11936, j_11937))); }) * t_11932) * t_11932)); }); (t7587 + (num(({ double t7586 = ({ double t7585 = ({ double t7584 = (3.0 * num(element(b_11934, j_11937))); (t7584 - num(element(a2_11933, j_11937))); }); (t7585 - (3.0 * num(element(c2_11935, j_11937)))); }); add(Value(t7586), element(d_11936, j_11937)); })) * Jpow(t_11932, 3.0))); })));
}
// function 26267
Value w620(const Call& c) { (void)c;   const Value k_11993 = c.fn->held_()[0];  Value f3_11994 = c[0]; 
return Value(equal(get(f3_11994, NM(57), SITE(4867)), k_11993));
}
// crease 26573
Value f647(Value q2_12163, double al_12164, Value lit7_12044, Value ctx_12009, Value lum2_12030, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value fill_12029, Value d_12016) { 
if ((!truthy(q2_12163) || !truthy(lengthOf(lit7_12044, SITE(5353))))) {
return undefined;
}
(void)({ const Value t8253 = TX(441); set(ctx_12009, NM(179), t8253, SITE(5354)); t8253; });
(void)f628(Value(1.0), Value((al_12164 * 0.8)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8254 = ctx_12009; ({ const Value t8255[] = {q2_12163}; invoke(t8254, NM(184), SITE(5355), t8255, uint32_t(1)); }); });
(void)f645(q2_12163, 0.9, (al_12164 * (less(lum2_12030, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit7_12044, ctx_12009, u_12035, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016, base10_12037);
return undefined;
}
// stick 33989
Value w840(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11931 = listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), Value(0.02)})}); f796(t11931, 0.028, ({ const Value t11930[] = {TX(57)}; call(tint4_13327, undefined, t11930, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// spraygun 34101
Value w870(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t12069 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.09))}), listed({add(x_13335, Value(0.015)), add(y_13336, Value(0.015))})}); f796(t12069, 0.034, ({ const Value t12068[] = {TX(728)}; call(tint4_13327, undefined, t12068, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ double t12071 = (num(x_13335) - 0.035); Value t12072 = add(y_13336, Value(0.005)); f795(Value(t12071), t12072, 0.125, 0.034, ({ const Value t12070[] = {TX(726)}; call(tint4_13327, undefined, t12070, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t12074 = listed({listed({add(x_13335, Value(0.09)), add(y_13336, Value(0.022))}), listed({add(x_13335, Value(0.115)), add(y_13336, Value(0.022))})}); f796(t12074, 0.046, ({ const Value t12073[] = {TX(749)}; call(tint4_13327, undefined, t12073, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12076 = listed({listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.035))}), listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.06))})}); f796(t12076, 0.022, ({ const Value t12075[] = {TX(728)}; call(tint4_13327, undefined, t12075, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12077[] = {listed({listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.058))}), listed({add(x_13335, Value(0.07)), add(y_13336, Value(0.058))}), listed({add(x_13335, Value(0.095)), add(y_13336, Value(0.1))}), listed({add(x_13335, Value(0.095)), add(y_13336, Value(0.17))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.17))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.1))})}), it_13337}; call(area5_13330, undefined, t12077, uint32_t(2)); });
(void)({ double t12079 = (num(x_13335) - 0.01); Value t12080 = add(y_13336, Value(0.165)); f795(Value(t12079), t12080, 0.11, 0.016, ({ const Value t12078[] = {TX(84)}; call(tint4_13327, undefined, t12078, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// pad 34118
Value w874(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t12091 = (num(x_13335) - 0.02); double t12092 = (num(y_13336) - 0.06); f795(Value(t12091), Value(t12092), 0.24, 0.17, ({ const Value t12090[] = {TX(751)}; call(tint4_13327, undefined, t12090, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t12094 = (num(y_13336) - 0.04); f795(x_13335, Value(t12094), 0.2, 0.13, ({ const Value t12093[] = {TX(752)}; call(tint4_13327, undefined, t12093, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// function 35628
Value w934(const Call& c) { (void)c;   const Value o_13781 = c.fn->held_()[0];  Value v_13866 = c[0]; 
return (truthy(get(o_13781, NM(318), SITE(9389))) ? ({ const Value t14170 = o_13781; ({ const Value t14171[] = {v_13866}; invoke(t14170, NM(318), SITE(9388), t14171, uint32_t(1)); }); }) : v_13866);
}
// E2 38778
Value f1044(Value x_14727, double h4_14728, Value N8_14687) { 
return listed({({ const Value t16796 = N8_14687; ({ const Value t16797[] = {x_14727}; invoke(t16796, NM(114), SITE(10956), t16797, uint32_t(1)); }); }), ({ const Value t16798 = N8_14687; ({ const Value t16799[] = {Value(h4_14728)}; invoke(t16798, NM(271), SITE(10957), t16799, uint32_t(1)); }); })});
}
// shopFront 39029
Value f1081(Value K_14943, Value i_14944, Value me_14945, Value live3_14946) { Globals& G = *now_; 
const Value t17126 = K_14943; needObject(t17126); Value c2_14947 = get(t17126, NM(160), SITE(11164)); Value world_14948 = get(t17126, NM(150), SITE(11165)); Value css12_14949 = get(t17126, NM(263), SITE(11166)); Value mixc17_14950 = get(t17126, NM(264), SITE(11167)); Value L3_14951 = get(t17126, NM(192), SITE(11168)); Value PX_14952 = get(t17126, NM(323), SITE(11169)); Value dz_14953 = get(t17126, NM(314), SITE(11170)); Value line9_14954 = get(t17126, NM(49), SITE(11171)); Value ink2_14955 = ({ const Value t17127[] = {({ const Value t17128[] = {line9_14954, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14950, undefined, t17128, uint32_t(3)); }), Value(0.9)}; call(css12_14949, undefined, t17127, uint32_t(2)); }); Value out10_14956 = Value(array());
(void)({ PX_14952; undefined; });
Value box10_14957 = f1065(K_14943, i_14944, ink2_14955, undefined);
Value look7_14958 = ({ const Value t17129 = get(get(world_14948, NM(79), SITE(11172)), NM(552), SITE(11173)); truthy(t17129) ? t17129 : Value(object()); }); Value own9_14959 = ({ const Value t17134 = ({ const Value t17133 = ({ Value t17131 = G.LOOK3_1436; element(t17131, ({ const Value t17130[] = {get(get(world_14948, NM(79), SITE(11174)), NM(50), SITE(11175)), i_14944}; call(G.kindOf_641, undefined, t17130, uint32_t(2)); })); }); truthy(t17133) ? t17133 : ({ Value t17132 = G.LOOK3_1436; element(t17132, get(i_14944, NM(122), SITE(11176))); }); }); truthy(t17134) ? t17134 : get(G.LOOK3_1436, NM(552), SITE(11177)); }); Value P15_14960 = Value(function(w1082, "P15", 1, {mixc17_14950, L3_14951}, 2)); Value T5_14961 = made(SHAPE(134), {P15_14960, ink2_14955, Value(function(w1083, "glow", 0, {css12_14949, L3_14951}, 2)), get(L3_14951, NM(224), SITE(11178)), Value(function(w1084, "r", 1, {i_14944}, 2)), ({ const Value t17135[] = {get(K_14943, NM(150), SITE(11179)), i_14944, ({ const Value t17136 = get(look7_14958, NM(1024), SITE(11180)); truthy(t17136) ? t17136 : G.ACCENT_1423; })}; call(G.accentOf_651, undefined, t17135, uint32_t(3)); })});
(void)({ const Value t17137 = live3_14946; set(T5_14961, NM(942), t17137, SITE(11181)); t17137; });
(void)({ const Value t17138 = Value(function(w1085, "", 1, {world_14948, i_14944, K_14943, T5_14961, live3_14946, box10_14957}, 2)); set(T5_14961, NM(446), t17138, SITE(11182)); t17138; });
{
Value B13_14968 = ({ const Value t17139[] = {get(G.AT2_1418, NM(388), SITE(11183))}; call(box10_14957, undefined, t17139, uint32_t(1)); });
if (truthy(({ const Value t17140 = B13_14968; ({ Arr* t17141 = array(1); spread(t17141, (equal(({ const Value t17142[] = {get(get(world_14948, NM(79), SITE(11184)), NM(50), SITE(11185)), i_14944}; call(G.kindOf_641, undefined, t17142, uint32_t(2)); }), TX(147)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t17141r = invoke(t17140, NM(1023), SITE(11186), t17141->a, uint32_t(t17141->n)); keep(t17141); t17141r; }); }))) {
(void)({ const Value t17143 = out10_14956; ({ const Value t17144[] = {listed({get(G.AT2_1418, NM(388), SITE(11187)), Value(function(w1086, "", 0, {world_14948, i_14944, look7_14958, own9_14959, K_14943, B13_14968, T5_14961}, 2))})}; invoke(t17143, NM(2), SITE(11188), t17144, uint32_t(1)); }); });
}
}
{
Value B13_14969 = ({ const Value t17145[] = {get(G.AT2_1418, NM(1025), SITE(11189))}; call(box10_14957, undefined, t17145, uint32_t(1)); });
if (truthy(({ const Value t17146 = B13_14969; ({ const Value t17147[] = {Value((-19.0)), Value(19.0)}; invoke(t17146, NM(1023), SITE(11190), t17147, uint32_t(2)); }); }))) {
(void)({ const Value t17148 = out10_14956; ({ const Value t17149[] = {listed({get(G.AT2_1418, NM(1025), SITE(11191)), Value(function(w1087, "", 0, {K_14943, i_14944, B13_14969, T5_14961, look7_14958, me_14945}, 2))})}; invoke(t17148, NM(2), SITE(11192), t17149, uint32_t(1)); }); });
}
}
{
double z_14970 = 26.3; Value B13_14971 = ({ const Value t17150[] = {Value(z_14970)}; call(box10_14957, undefined, t17150, uint32_t(1)); }); double x_14972 = (-58.0);
if (truthy(({ const Value t17151 = B13_14971; ({ const Value t17152[] = {Value((x_14972 - 3.0)), Value((x_14972 + 3.0))}; invoke(t17151, NM(1023), SITE(11193), t17152, uint32_t(2)); }); }))) {
(void)({ const Value t17153 = out10_14956; ({ const Value t17154[] = {listed({Value(z_14970), Value(function(w1088, "", 0, {look7_14958, K_14943, i_14944, B13_14971, T5_14961, Value(x_14972)}, 2))})}; invoke(t17153, NM(2), SITE(11194), t17154, uint32_t(1)); }); });
}
}
{
Value B13_14973 = ({ const Value t17155[] = {get(G.AT2_1418, NM(279), SITE(11195))}; call(box10_14957, undefined, t17155, uint32_t(1)); });
if (truthy(({ const Value t17156 = B13_14973; ({ const Value t17157[] = {Value((-20.0)), Value(20.0)}; invoke(t17156, NM(1023), SITE(11196), t17157, uint32_t(2)); }); }))) {
(void)({ const Value t17158 = out10_14956; ({ const Value t17159[] = {listed({get(G.AT2_1418, NM(279), SITE(11197)), Value(function(w1089, "", 0, {world_14948, i_14944, K_14943, T5_14961, box10_14957, look7_14958, own9_14959, B13_14973}, 2))})}; invoke(t17158, NM(2), SITE(11198), t17159, uint32_t(1)); }); });
}
}
return out10_14956;
}
// function 40341
Value w1169(const Call& c) { (void)c;   const Value S37_15357 = c.fn->held_()[0];  Value a2_15360 = c[0]; Value i_15361 = c[1]; 
return ({ const Value t18430 = a2_15360; ({ const Value t18431[] = {Value(({ Value t18432 = get(S37_15357, NM(7), SITE(11919)); (num(t18432) - (num(i_15361) * 0.9)); })), get(S37_15357, NM(139), SITE(11920)), made(SHAPE(229), {Value(1.7)})}; invoke(t18430, NM(1062), SITE(11921), t18431, uint32_t(3)); }); });
}
// function 40634
static Sleeper g1230(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15481 = c[0]; 
Value a2_15482 = ({ const Value t19078 = S37_15481; ({ const Value t19079[] = {({ Obj* t19080 = object(12); copyInto(t19080, ({ const Value t19081 = S37_15481; ({ const Value t19082[] = {TX(996)}; invoke(t19081, NM(696), SITE(12350), t19082, uint32_t(1)); }); })); t19080->put(NM(92), TX(1325)); t19080->put(NM(98), TX(1325)); t19080->put(NM(812), TX(652)); t19080->put(NM(804), TX(1325)); t19080->put(NM(823), Value(1.0)); t19080->put(NM(162), TX(814)); t19080->put(NM(104), Value(0.0)); t19080->put(NM(822), Value(0.0)); t19080->put(NM(165), Value(0.0)); t19080->put(NM(101), Value(0.0)); t19080->put(NM(94), Value(0.0)); Value{t19080}; }), TX(250)}; invoke(t19078, NM(1064), SITE(12351), t19079, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19083 = a2_15482; ({ const Value t19084[] = {get(S37_15481, NM(7), SITE(12352)), get(S37_15481, NM(139), SITE(12353))}; invoke(t19083, NM(1062), SITE(12354), t19084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19085 = a2_15482; ({ const Value t19086[] = {TX(1307), Value(4.0)}; invoke(t19085, NM(1066), SITE(12355), t19086, uint32_t(2)); }); })});
(void)({ const Value t19087 = S37_15481; ({ const Value t19088[] = {TX(1062), Value((-14.0)), a2_15482}; invoke(t19087, NM(1048), SITE(12356), t19088, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19089 = a2_15482; ({ const Value t19090[] = {TX(800), Value(1.6)}; invoke(t19089, NM(1066), SITE(12357), t19090, uint32_t(2)); }); })});
Value l_15483 = ({ const Value t19091[] = {S37_15481, listed({TX(1219), TX(995), TX(1042)}), Value(2.0), TX(9)}; call(G.group2_1475, undefined, t19091, uint32_t(4)); });
(void)(co_await Each{({ const Value t19092 = S37_15481; ({ Arr* t19093 = array(1); spread(t19093, ({ const Value t19094 = l_15483; ({ const Value t19095[] = {Value(function(w1231, "", 2, {S37_15481}, 2))}; invoke(t19094, NM(16), SITE(12358), t19095, uint32_t(1)); }); })); const Value t19093r = invoke(t19092, NM(300), SITE(12359), t19093->a, uint32_t(t19093->n)); keep(t19093); t19093r; }); })});
(void)({ const Value t19096 = l_15483; ({ const Value t19097[] = {Value(function(w1232, "", 1, {}, 2))}; invoke(t19096, NM(21), SITE(12360), t19097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19098 = S37_15481; ({ Arr* t19099 = array(2); t19099->push(({ const Value t19100 = a2_15482; ({ const Value t19101[] = {TX(1061), Value(7.0), made(SHAPE(140), {TX(1326)})}; invoke(t19100, NM(1066), SITE(12361), t19101, uint32_t(3)); }); })); spread(t19099, ({ const Value t19102 = l_15483; ({ const Value t19103[] = {Value(function(w1233, "", 1, {S37_15481}, 2))}; invoke(t19102, NM(16), SITE(12362), t19103, uint32_t(1)); }); })); const Value t19099r = invoke(t19098, NM(300), SITE(12363), t19099->a, uint32_t(t19099->n)); keep(t19099); t19099r; }); })});
(void)({ const Value t19104 = S37_15481; ({ const Value t19105[] = {TX(1113), Value((-14.0)), element(l_15483, 0.0)}; invoke(t19104, NM(1048), SITE(12364), t19105, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19106 = a2_15482; ({ const Value t19107[] = {TX(1241), Value(2.0)}; invoke(t19106, NM(1066), SITE(12365), t19107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19108 = S37_15481; ({ Arr* t19109 = array(2); t19109->push(({ const Value t19110 = a2_15482; ({ const Value t19111[] = {Value((-1.0))}; invoke(t19110, NM(581), SITE(12366), t19111, uint32_t(1)); }); })); spread(t19109, ({ const Value t19112 = l_15483; ({ const Value t19113[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19112, NM(16), SITE(12367), t19113, uint32_t(1)); }); })); const Value t19109r = invoke(t19108, NM(300), SITE(12368), t19109->a, uint32_t(t19109->n)); keep(t19109); t19109r; }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40888
Value w1266(const Call& c) { (void)c;   const Value S37_15552 = c.fn->held_()[0];  Value a2_15558 = c[0]; Value i_15559 = c[1]; 
return ({ const Value t19607 = a2_15558; ({ const Value t19608[] = {Value((num(get(S37_15552, NM(7), SITE(12733))) - num(i_15559))), get(S37_15552, NM(139), SITE(12734)), made(SHAPE(229), {Value(0.8)})}; invoke(t19607, NM(1062), SITE(12735), t19608, uint32_t(3)); }); });
}
// function 41051
Value w1299(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15624 = c[0]; 
return ({ const Value t19961 = Value(function(w1300, "", 0, {d_15624, S37_15617}, 0)); call(t19961, undefined, nullptr, uint32_t(0)); });
}
// function 41160
Value w1318(const Call& c) { (void)c;     Value a2_15662 = c[0]; 
return ({ const Value t20217 = ({ 0.0; undefined; }); set(a2_15662, NM(58), t20217, SITE(13166)); t20217; });
}
// function 41817
Value w1406(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15870 = c[0]; Value i_15871 = c[1]; 
return ({ const Value t21726 = r_15870; ({ const Value t21727[] = {Value(({ double t21728 = (num(get(S37_15864, NM(7), SITE(14150))) - 0.3); (t21728 - (num(i_15871) * 0.5)); })), Value((num(get(S37_15864, NM(139), SITE(14151))) - 0.06)), made(SHAPE(229), {Value(1.0)})}; invoke(t21726, NM(1062), SITE(14152), t21727, uint32_t(3)); }); });
}
// function 41967
Value w1431(const Call& c) { (void)c;   Box* busy3_15882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_15882->v, NM(1004), SITE(14329));
}
// function 43137
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16234 = c.fn->held_()[0]; const Value o_16238 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24400 = S37_16234; ({ const Value t24401[] = {Value(9.0)}; invoke(t24400, NM(1001), SITE(15939), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = o_16238; ({ const Value t24403[] = {Value((num(get(S37_16234, NM(7), SITE(15940))) - 1.2)), get(S37_16234, NM(139), SITE(15941))}; invoke(t24402, NM(1062), SITE(15942), t24403, uint32_t(2)); }); })});
(void)({ const double t24404 = 1.0; set(o_16238, NM(145), Value(t24404), SITE(15943)); t24404; });
(void)(co_await Each{({ const Value t24405 = o_16238; ({ const Value t24406[] = {TX(1086), Value(5.0)}; invoke(t24405, NM(1066), SITE(15944), t24406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24407 = o_16238; ({ const Value t24408[] = {TX(1138), Value(2.0)}; invoke(t24407, NM(1066), SITE(15945), t24408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24409 = o_16238; ({ const Value t24410[] = {Value((-1.0))}; invoke(t24409, NM(581), SITE(15946), t24410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45372
Value w1686(const Call& c) { (void)c;     Value a2_16650 = c[0]; Value i_16651 = c[1]; 
return ({ const Value t26948 = a2_16650; ({ const Value t26949[] = {Value((truthy(double(i32(num(i_16651)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t26948, NM(581), SITE(17591), t26949, uint32_t(1)); }); });
}
// pace 52145
Value f1851(Value world_18216, Value kind3_18217, Value t_18218) { Globals& G = *now_; 
if (!equal(kind3_18217, Value(4.0))) {
return ({ const Value t30246 = element(G.RATES_1728, kind3_18217); !t30246.none() ? t30246 : Value(1.0); });
}
double day17_18219 = std::floor((num(t_18218) / 24.0)); double h4_18220 = (num(t_18218) - (day17_18219 * 24.0)); Value m3_18221 = ({ const Value t30247 = G.SUNS_1729; ({ const Value t30248[] = {world_18216}; invoke(t30247, NM(197), SITE(19856), t30248, uint32_t(1)); }); }); const Value t30254 = listOf((equal(({ Value t30252; t30252 = ({ const Value t30253 = m3_18221; if (t30253.none()) goto L30251; get(t30253, NM(293), SITE(19858)); }); L30251: t30252; }), Value(day17_18219)) ? get(m3_18221, NM(204), SITE(19857)) : ({ const Value t30249 = Value(function(w1852, "", 1, {world_18216, Value(day17_18219)}, 2)); ({ const Value t30250[] = {f1846(world_18216, day17_18219, 2.0)}; call(t30249, undefined, t30250, uint32_t(1)); }); }))); Value a2_18222 = element(t30254, 0.0); Value b_18223 = element(t30254, 1.0);
if ((equal(a2_18222, null) || equal(b_18223, null))) {
return Value(72.0);
}
Value night11_18224 = add(Value((24.0 - num(b_18223))), a2_18222);
return Value(((less(Value(h4_18220), b_18223, 1) || less(Value(h4_18220), a2_18222, 0)) ? (num(night11_18224) * 6.0) : 30.0));
}
// function 55072
Value w1871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18352 = c[0]; 
return ({ const Value t30618[] = {p2_18352, Value(0.052)}; call(G.spud_1838, undefined, t30618, uint32_t(2)); });
}
// function 55466
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const Value t_18473 = c.fn->held_()[0]; const Value sd_18441 = c.fn->held_()[1]; Box* e_18471 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_18475 = c[0]; 
return Value(({ double t31123 = (0.5 + (0.5 * num(t_18473))); (t31123 + (0.18 * num(({ const Value t31122[] = {sd_18441, Value((1014.0 + double(i32(num(e_18471->v)) & i32(7.0)))), Value((num(X_18475) / 6.0))}; call(G.noise_261, undefined, t31122, uint32_t(3)); })))); }));
}
// kAt 56092
Value f1941(Value X_18855, Value parts4_18831) { 
return get(({ const Value t31671 = ({ const Value t31669 = parts4_18831; ({ const Value t31670[] = {Value(function(w1942, "", 1, {X_18855}, 2))}; invoke(t31669, NM(381), SITE(20658), t31670, uint32_t(1)); }); }); truthy(t31671) ? t31671 : element(parts4_18831, 0.0); }), NM(164), SITE(20659));
}
// done2 56407
Value f1998(Box* l_19153, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Box* mid5_19067, Value Q6_19039, Value a2_19152, Value PY_19029, Value H6_19045, Value b_19151, Value css12_19031, Value mixc17_19032, Value L3_19033) { 
if (less(lengthOf(l_19153->v, SITE(20911)), Value(1.0), 1)) {
{
(void)({ const Value t32078 = c2_19027; invoke(t32078, NM(180), SITE(20912), nullptr, uint32_t(0)); });
(void)({ const Value t32079 = l_19153->v; ({ const Value t32080[] = {Value(function(w1999, "", 2, {c2_19027, PX_19028, X02_19041, dX_19043, Value(reinterpret_cast<uint64_t>(mid5_19067), 0), Q6_19039, a2_19152, PY_19029, H6_19045}, 2))}; invoke(t32079, NM(21), SITE(20913), t32080, uint32_t(1)); }); });
for (Walk t32081(({ const Value t32082 = l_19153->v; invoke(t32082, NM(222), SITE(20914), nullptr, uint32_t(0)); })); t32081.next();) { Value i_19159 = t32081.now();
(void)({ const Value t32083 = c2_19027; ({ const Value t32084[] = {({ const Value t32085[] = {add(X02_19041, Value((num(i_19159) * num(dX_19043)))), Value(({ double t32086 = f2000(element(Q6_19039, i_19159)); (t32086 + (num(b_19151) * f1997(i_19159, Q6_19039))); }))}; call(PX_19028, undefined, t32085, uint32_t(2)); }), ({ const Value t32087[] = {({ const Value t32088[] = {add(X02_19041, Value((num(i_19159) * num(dX_19043))))}; call(H6_19045, undefined, t32088, uint32_t(1)); }), Value(({ double t32089 = f2000(element(Q6_19039, i_19159)); (t32089 + (num(b_19151) * f1997(i_19159, Q6_19039))); }))}; call(PY_19029, undefined, t32087, uint32_t(2)); })}; invoke(t32083, NM(186), SITE(20915), t32084, uint32_t(2)); }); });
}
(void)({ const Value t32090 = c2_19027; invoke(t32090, NM(185), SITE(20916), nullptr, uint32_t(0)); });
(void)({ const Value t32092 = ({ const Value t32091[] = {f1970(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_19032, L3_19033), Value(0.82)}; call(css12_19031, undefined, t32091, uint32_t(2)); }); set(c2_19027, NM(27), t32092, SITE(20917)); t32092; });
(void)({ const Value t32093 = c2_19027; invoke(t32093, NM(182), SITE(20918), nullptr, uint32_t(0)); });
}
}
(void)(l_19153->v = Value(array()));
return undefined;
}
// mine5 56427
bool f2003(Value q2_19168) { 
return (less(get(q2_19168, NM(620), SITE(20925)), Value(0.4), 1) && less(get(q2_19168, NM(535), SITE(20926)), Value(0.4), 0));
}
// lights 56575
Value f2035(Value K_19281, Value time_19282) { Globals& G = *now_; 
Value out10_19283 = Value(array()); const Value t32234 = K_19281; needObject(t32234); Value c2_19284 = get(t32234, NM(160), SITE(21021)); Value PX_19285 = get(t32234, NM(323), SITE(21022)); Value PY_19286 = get(t32234, NM(324), SITE(21023)); Value world_19287 = get(t32234, NM(150), SITE(21024)); Value css12_19288 = get(t32234, NM(263), SITE(21025)); Value mixc17_19289 = get(t32234, NM(264), SITE(21026)); Value L3_19290 = get(t32234, NM(192), SITE(21027)); Value near13_19291 = get(t32234, NM(218), SITE(21028)); Value f3_19292 = get(t32234, NM(202), SITE(21029)); Value dz_19293 = get(t32234, NM(314), SITE(21030)); Value BLACK22_19294 = get(t32234, NM(1163), SITE(21031)); Value box10_19295 = get(t32234, NM(113), SITE(21032)); Value right_19296 = get(t32234, NM(327), SITE(21033)); Value smear_19297 = get(t32234, NM(398), SITE(21034)); Value kind3_19298 = ({ const Value t32240 = ({ const Value t32239 = ({ Value t32236; t32236 = ({ const Value t32237 = get(get(world_19287, NM(79), SITE(21035)), NM(73), SITE(21036)); if (t32237.none()) goto L32235; get(t32237, NM(57), SITE(21037)); }); L32235: t32236; }); truthy(t32239) ? t32239 : ({ Value t32238 = made(SHAPE(367), {TX(1840), TX(1840), TX(194), TX(1840)}); element(t32238, get(get(world_19287, NM(79), SITE(21038)), NM(50), SITE(21039))); }); }); truthy(t32240) ? t32240 : TX(1661); });
for (Walk t32241(near13_19291); t32241.next();) { Value i_19299 = t32241.now();
{
if (!equal(get(i_19299, NM(57), SITE(21040)), TX(230))) {
continue;
}
Value q2_19300 = ({ const Value t32242 = world_19287; ({ const Value t32243[] = {get(i_19299, NM(78), SITE(21041))}; invoke(t32242, NM(147), SITE(21042), t32243, uint32_t(1)); }); }); Value zf_19301 = add(({ const Value t32244[] = {q2_19300}; call(G.farOf_275, undefined, t32244, uint32_t(1)); }), Value(0.9)); double zn_19302 = (num(({ const Value t32245[] = {q2_19300}; call(G.nearOf_274, undefined, t32245, uint32_t(1)); })) - 0.7);
if ((({ Value t32247 = ({ const Value t32246[] = {add(get(i_19299, NM(78), SITE(21043)), Value(14.0)), zf_19301}; call(PX_19285, undefined, t32246, uint32_t(2)); }); less(t32247, Value((num(get(box10_19295, NM(7), SITE(21044))) - 60.0)), 0); }) || ({ Value t32249 = ({ const Value t32248[] = {Value((num(get(i_19299, NM(78), SITE(21045))) - 14.0)), zf_19301}; call(PX_19285, undefined, t32248, uint32_t(2)); }); less(t32249, add(right_19296, Value(60.0)), 1); }))) {
continue;
}
const Value t32250 = listOf(f23(i_19299, time_19282, get(world_19287, NM(79), SITE(21046)))); Value now4_19303 = element(t32250, 0.0);

if (equal(kind3_19298, TX(1661))) {
{
(void)f2037(zf_19301, Value((num(get(i_19299, NM(78), SITE(21047))) - 9.0)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
(void)f2037(Value(zn_19302), Value((num(get(i_19299, NM(78), SITE(21048))) - 9.4)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
}
} else {
{
(void)f2037(zf_19301, add(get(i_19299, NM(78), SITE(21049)), Value(9.0)), 5.2, (-2.4), out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
(void)f2037(Value(zn_19302), Value((num(get(i_19299, NM(78), SITE(21050))) - 10.0)), 3.0, 0.0, out10_19283, f3_19292, dz_19293, PX_19285, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, BLACK22_19294, now4_19303);
}
}
}
}
return out10_19283;
}
// tailGlow 57511
Value f2075(Value K_19852, double x_19853, double y_19854, double m3_19855, Value a2_19856, Value wet7_19857) { if (missing(wet7_19857)) wet7_19857 = Value(0.0); 
const Value t33308 = K_19852; needObject(t33308); Value c2_19858 = get(t33308, NM(160), SITE(21457)); Value css12_19859 = get(t33308, NM(263), SITE(21458)); Value RED20_19860 = get(t33308, NM(1369), SITE(21459)); Value glare2_19861 = get(t33308, NM(1368), SITE(21460)); double A3_19862 = (num(a2_19856) * (0.1 + (0.34 * num(glare2_19861)))); double R5_19863 = ((2.6 + (2.2 * num(wet7_19857))) * m3_19855);
(void)({ const Value t33309 = c2_19858; invoke(t33309, NM(35), SITE(21461), nullptr, uint32_t(0)); });
(void)({ const Value t33310 = c2_19858; ({ const Value t33311[] = {Value((x_19853 - (0.35 * R5_19863))), Value((y_19854 + (0.05 * m3_19855)))}; invoke(t33310, NM(201), SITE(21462), t33311, uint32_t(2)); }); });
(void)({ const Value t33312 = c2_19858; ({ const Value t33313[] = {Value(1.0), Value(0.2)}; invoke(t33312, NM(176), SITE(21463), t33313, uint32_t(2)); }); });
Value g_19864 = ({ const Value t33314 = c2_19858; ({ const Value t33315[] = {Value((0.3 * R5_19863)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_19863)}; invoke(t33314, NM(44), SITE(21464), t33315, uint32_t(6)); }); });
(void)({ const Value t33316 = g_19864; ({ const Value t33317[] = {Value(0.0), ({ const Value t33318[] = {RED20_19860, Value(A3_19862)}; call(css12_19859, undefined, t33318, uint32_t(2)); })}; invoke(t33316, NM(45), SITE(21465), t33317, uint32_t(2)); }); });
(void)({ const Value t33319 = g_19864; ({ const Value t33320[] = {Value(0.4), ({ const Value t33321[] = {RED20_19860, Value((A3_19862 * 0.38))}; call(css12_19859, undefined, t33321, uint32_t(2)); })}; invoke(t33319, NM(45), SITE(21466), t33320, uint32_t(2)); }); });
(void)({ const Value t33322 = g_19864; ({ const Value t33323[] = {Value(1.0), ({ const Value t33324[] = {RED20_19860, Value(0.0)}; call(css12_19859, undefined, t33324, uint32_t(2)); })}; invoke(t33322, NM(45), SITE(21467), t33323, uint32_t(2)); }); });
(void)({ const Value t33325 = g_19864; set(c2_19858, NM(27), t33325, SITE(21468)); t33325; });
(void)({ const Value t33326 = c2_19858; invoke(t33326, NM(180), SITE(21469), nullptr, uint32_t(0)); });
(void)({ const Value t33327 = c2_19858; ({ const Value t33328[] = {Value(0.0), Value(0.0), Value(R5_19863), Value(0.0), Value(7.0)}; invoke(t33327, NM(196), SITE(21470), t33328, uint32_t(5)); }); });
(void)({ const Value t33329 = c2_19858; invoke(t33329, NM(182), SITE(21471), nullptr, uint32_t(0)); });
(void)({ const Value t33330 = c2_19858; invoke(t33330, NM(40), SITE(21472), nullptr, uint32_t(0)); });
(void)({ Value t33331 = made(SHAPE(373), {c2_19858, css12_19859, Value((0.16 + (0.84 * num(get(K_19852, NM(1141), SITE(21473))))))}); double t33332 = ((1.2 + (1.6 * num(get(K_19852, NM(1141), SITE(21474))))) * m3_19855); f2072(t33331, Value(x_19853), (y_19854 - (0.7 * m3_19855)), t33332, RED20_19860, (num(a2_19856) * (0.35 + (0.6 * num(glare2_19861))))); });
return undefined;
}
// T6 59616
Value f2148(double i_20721, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Value cap5_20718, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, double n3_20706, double i0_20709) { Globals& G = *now_; 
return ({ Value t35942 = ({ const Value t35930[] = {element(B13_20061->v, i_20721), element(Y_20060->v, i_20721), ({ const Value t35931[] = {element(RIM3_20064, i_20721), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35931, uint32_t(3)); })}; call(G.mix3_257, undefined, t35930, uint32_t(3)); }); add(t35942, Value(({ Value t35941 = ({ const Value t35932[] = {element(RIM3_20064, i_20721), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35932, uint32_t(3)); }); (num(t35941) * ({ Value t35940 = add(cap5_20718, Value(({ double t35938 = ({ Value t35933 = element(B13_20061->v, i_20721); (num(t35933) - num(element(Y_20060->v, i_20721))); }); (t35938 * num(({ Value t35937 = ({ const Value t35935 = ({ const Value t35934 = get(element(RG_19914->v, ra_19952->v), NM(1450), SITE(23123)); truthy(t35934) ? t35934 : get(element(RG_19914->v, rb_19953->v), NM(1450), SITE(23124)); }); truthy(t35935) ? t35935 : Value(0.16); }); add(t35937, Value((0.12 * num(({ const Value t35936[] = {get(world_19902, NM(137), SITE(23125)), Value((742.0 + n3_20706)), Value(((i0_20709 + i_20721) / 5.0))}; call(G.noise_261, undefined, t35936, uint32_t(3)); }))))); }))); }))); Jmin(num(t35940), ({ Value t35939 = element(B13_20061->v, i_20721); (num(t35939) - num(element(Y_20060->v, i_20721))); })); })); }))); });
}
// homes 59769
Value f2168(double n3_20840, Value z_20841, double dx_20842, double i0_20843, double N8_20844, Value x02_20845, Box* f3_19921, Box* dz_19913, Value world_19902, Box* land2_19918, Box* B13_20061, Box* Y_20060, Box* PY_19937, Box* water5_20016, Value seaAt_20013, Value rill_19981, Box* win3_19979, Box* airy2_19998, Box* PX_19936, Box* keep4_20011, Box* c2_19900, Box* tone3_20000, Box* L3_19957, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* here3_19928, Box* carX_19931, Box* s2_19923, Value STILL2_20009, Value still__20010, Value box10_19901, Box* ground5_19993, Box* RG_19914, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
double every2_20846 = 6.0; double m3_20847 = (num(f3_19921->v) / num(add(z_20841, dz_19913->v))); bool solid3_20848 = less(z_20841, Value(1000.0), 0); double G17_20849 = (((every2_20846 * G.STEP7_1966) * num(z_20841)) / 600.0); double wide4_20850 = (solid3_20848 ? std::ceil((42.0 / G17_20849)) : 0.0);
{ Box* i_20851 = box(Value((std::floor(((i0_20843 * dx_20842) / G17_20849)) - wide4_20850)));
for (bool t36136 = false;; t36136 = true) { if (t36136) { i_20851 = box(i_20851->v); (i_20851->v = Value((num(i_20851->v) + 1.0)));
 } if (!((num(i_20851->v) * G17_20849) < ((i0_20843 + N8_20844) * dx_20842))) break;
{
double X_20852 = (num(i_20851->v) * G17_20849); Value r_20853 = ({ const Value t36137[] = {get(world_19902, NM(137), SITE(23210)), Value((760.0 + n3_20840)), i_20851->v}; call(G.hash_260, undefined, t36137, uint32_t(3)); });
if (less(r_20853, Value(0.85), 1)) {
continue;
}
double p_20854 = ({ Value t36140 = ({ const Value t36138 = world_19902; ({ const Value t36139[] = {Value(X_20852), Value(function(w2169, "", 1, {}, 2))}; invoke(t36138, NM(329), SITE(23211), t36139, uint32_t(2)); }); }); (num(t36140) * (less(z_20841, Value(3000.0), 1) ? 1.7 : (solid3_20848 ? 0.8 : 1.0))); });
if ((less(r_20853, Value(p_20854), 1) || (solid3_20848 && !truthy(({ const Value t36141 = land2_19918->v; ({ const Value t36142[] = {Value(X_20852), z_20841}; invoke(t36141, NM(1452), SITE(23212), t36142, uint32_t(2)); }); }))))) {
continue;
}
double j_20855 = (std::floor((X_20852 / dx_20842)) - i0_20843);
if ((((j_20855 >= N8_20844) || ((j_20855 < 0.0) && !solid3_20848)) || (!solid3_20848 && (({ Value t36143 = element(B13_20061->v, j_20855); (num(t36143) - num(element(Y_20060->v, j_20855))); }) < 1.0)))) {
continue;
}
Value R5_20856 = element(get(land2_19918->v, NM(775), SITE(23213)), n3_20840); Value q0_20857 = ({ const Value t36144 = land2_19918->v; ({ const Value t36145[] = {Value(n3_20840), f3_19921->v, Value((i0_20843 + j_20855))}; invoke(t36144, NM(1417), SITE(23214), t36145, uint32_t(3)); }); }); Value y02_20858 = ((j_20855 < 0.0) ? Value(f2365(element(get(R5_20856, NM(203), SITE(23215)), q0_20857), z_20841, yh_19933, H0_19930, f3_19921, dz_19913)) : element(Y_20060->v, j_20855));
if (truthy(({ const Value t36152 = ({ const bool t36149 = solid3_20848; !t36149 ? Value(t36149) : ({ const Value t36148 = element(get(R5_20856, NM(488), SITE(23216)), q0_20857); truthy(t36148) ? t36148 : ({ const Value t36147 = ({ const Value t36146 = water5_20016->v; !truthy(t36146) ? t36146 : Value(less(z_20841, Value(200.0), 1)); }); !truthy(t36147) ? t36147 : Value(f2403(Value(X_20852), land2_19918, world_19902, RG_19914)); }); }); }); !truthy(t36152) ? t36152 : Value(((({ Value t36151 = element(get(R5_20856, NM(203), SITE(23217)), q0_20857); (num(t36151) - num(({ const Value t36150 = rill_19981; truthy(t36150) ? t36150 : Value(0.0); }))); }) * m3_20847) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t36153 = get(land2_19918->v, NM(360), SITE(23218)); ({ const Value t36154[] = {Value(X_20852), z_20841}; invoke(t36153, NM(520), SITE(23219), t36154, uint32_t(2)); }); }))) {
continue;
}
double on13_20859 = ({ double t36159 = ({ Value t36158 = ({ const Value t36155[] = {({ const Value t36156[] = {get(world_19902, NM(137), SITE(23220)), Value(761.0), i_20851->v, Value(n3_20840)}; call(G.hash_260, undefined, t36156, uint32_t(4)); }), ({ const Value t36157[] = {get(world_19902, NM(137), SITE(23221)), Value(759.0), i_20851->v, Value(n3_20840)}; call(G.hash_260, undefined, t36157, uint32_t(4)); })}; call(win3_19979->v, undefined, t36155, uint32_t(2)); }); (num(t36158) * (0.9 - (0.6 * f2383(z_20841, st4_19903, here3_19928)))); }); (t36159 * (0.55 + ((0.45 * num(r_20853)) / p_20854))); }); bool awake_20860 = (on13_20859 > 0.01); Value sz_20861 = ({ const Value t36160[] = {Value((1.6 * m3_20847)), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t36160, uint32_t(3)); }); Value x12_20862 = f2364(Value(X_20852), z_20841, carX_19931, s2_19923, f3_19921, dz_19913);
if (solid3_20848) {
{
if (less(({ const Value t36161 = land2_19918->v; ({ const Value t36162[] = {Value(X_20852), z_20841}; invoke(t36161, NM(333), SITE(23222), t36162, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20865 = Jmax(num(y02_20858), f2365(({ double t36163 = (truthy(get(get(world_19902, NM(79), SITE(23223)), NM(1453), SITE(23224))) ? (-14.0) : 0.0); f2172(n3_20840, dx_20842, X_20852, t36163, (truthy(get(get(world_19902, NM(79), SITE(23225)), NM(1453), SITE(23226))) ? 27.0 : 33.0), land2_19918, f3_19921, rill_19981); }), z_20841, yh_19933, H0_19930, f3_19921, dz_19913));
if (truthy(get(get(world_19902, NM(79), SITE(23227)), NM(1453), SITE(23228)))) {
{
(void)({ Value t36164 = add(Value((n3_20840 * 1000000.0)), i_20851->v); Value t36165 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2398(t36164, x12_20862, Value((yj_20865 + 1.5)), Value(m3_20847), t36165, Value(function(w2170, "", 1, {world_19902, x12_20862, Value(yj_20865), Value(m3_20847), Value(reinterpret_cast<uint64_t>(i_20851), 0), Value(n3_20840), z_20841, Value(X_20852), Value(awake_20860), Value(on13_20859), r_20853, Value(p_20854)}, 2)), undefined, STILL2_20009, c2_19900, still__20010, box10_19901, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
continue;
}
}
double W9_20866 = ((9.0 + (5.0 * num(({ const Value t36166[] = {get(world_19902, NM(137), SITE(23229)), Value(763.0), i_20851->v}; call(G.hash_260, undefined, t36166, uint32_t(3)); })))) * m3_20847); double H6_20867 = (5.0 * m3_20847); double y_20868 = (yj_20865 + 1.5);
(void)({ const Value t36167 = c2_19900->v; invoke(t36167, NM(180), SITE(23230), nullptr, uint32_t(0)); });
(void)({ const Value t36168 = c2_19900->v; ({ const Value t36169[] = {x12_20862, Value(y_20868)}; invoke(t36168, NM(187), SITE(23231), t36169, uint32_t(2)); }); });
(void)({ const Value t36170 = c2_19900->v; ({ const Value t36171[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36170, NM(186), SITE(23232), t36171, uint32_t(2)); }); });
(void)({ const Value t36172 = c2_19900->v; ({ const Value t36173[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36172, NM(186), SITE(23233), t36173, uint32_t(2)); }); });
(void)({ const Value t36174 = c2_19900->v; ({ const Value t36175[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36174, NM(186), SITE(23234), t36175, uint32_t(2)); }); });
(void)({ const Value t36176 = c2_19900->v; ({ const Value t36177[] = {add(x12_20862, Value(W9_20866)), Value(y_20868)}; invoke(t36176, NM(186), SITE(23235), t36177, uint32_t(2)); }); });
if (less(r_20853, Value((p_20854 * 0.5)), 0)) {
{
(void)({ const Value t36178 = c2_19900->v; ({ const Value t36179[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value(y_20868)}; invoke(t36178, NM(186), SITE(23236), t36179, uint32_t(2)); }); });
(void)({ const Value t36180 = c2_19900->v; ({ const Value t36181[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value((y_20868 - (H6_20867 * 0.8)))}; invoke(t36180, NM(186), SITE(23237), t36181, uint32_t(2)); }); });
(void)({ const Value t36182 = c2_19900->v; ({ const Value t36183[] = {add(x12_20862, Value((W9_20866 * 2.4))), Value((y_20868 - (H6_20867 * 0.8)))}; invoke(t36182, NM(186), SITE(23238), t36183, uint32_t(2)); }); });
(void)({ const Value t36184 = c2_19900->v; ({ const Value t36185[] = {add(x12_20862, Value((W9_20866 * 2.4))), Value(y_20868)}; invoke(t36184, NM(186), SITE(23239), t36185, uint32_t(2)); }); });
}
}
(void)({ const Value t36186 = c2_19900->v; invoke(t36186, NM(185), SITE(23240), nullptr, uint32_t(0)); });
Value q2_20869 = ({ const Value t36187[] = {get(world_19902, NM(137), SITE(23241)), Value(764.0), i_20851->v}; call(G.hash_260, undefined, t36187, uint32_t(3)); }); Value wall5_20870 = (less(q2_20869, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20869, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t36189 = c2_19900->v; ({ const Value t36188 = f2171(wall5_20870, tone3_20000, z_20841, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t36189, NM(27), t36188, SITE(23242)); t36188; }); });
(void)({ const Value t36190 = c2_19900->v; invoke(t36190, NM(182), SITE(23243), nullptr, uint32_t(0)); });
if (less(get(L3_19957->v, NM(293), SITE(23244)), Value(0.1), 1)) {
{
(void)({ const Value t36191 = c2_19900->v; invoke(t36191, NM(180), SITE(23245), nullptr, uint32_t(0)); });
(void)({ const Value t36192 = c2_19900->v; ({ const Value t36193[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36192, NM(187), SITE(23246), t36193, uint32_t(2)); }); });
(void)({ const Value t36194 = c2_19900->v; ({ const Value t36195[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36194, NM(186), SITE(23247), t36195, uint32_t(2)); }); });
(void)({ const Value t36196 = c2_19900->v; ({ const Value t36197[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36196, NM(186), SITE(23248), t36197, uint32_t(2)); }); });
(void)({ const Value t36198 = c2_19900->v; invoke(t36198, NM(185), SITE(23249), nullptr, uint32_t(0)); });
if (less(r_20853, Value((p_20854 * 0.5)), 0)) {
{
(void)({ const Value t36199 = c2_19900->v; ({ const Value t36200[] = {add(x12_20862, Value((W9_20866 * 1.12))), Value((y_20868 - (H6_20867 * 0.8))), Value((W9_20866 * 1.28)), Value((H6_20867 * 0.3))}; invoke(t36199, NM(245), SITE(23250), t36200, uint32_t(4)); }); });
}
}
(void)({ Value t36209 = c2_19900->v; ({ const Value t36208 = (less(white2_19951->v, Value(0.3), 1) ? ({ const Value t36201[] = {({ const Value t36202[] = {f2385(z_20841, ({ const Value t36203[] = {get(L3_19957->v, NM(79), SITE(23251)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19957->v, NM(293), SITE(23252))))))}; call(G.mixc2_1897, undefined, t36203, uint32_t(3)); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23253)), Value((0.3 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23254))))))}; call(G.mixc2_1897, undefined, t36202, uint32_t(3)); })}; call(G.css2_1896, undefined, t36201, uint32_t(1)); }) : ({ const Value t36204[] = {({ const Value t36205[] = {f2385(z_20841, ({ const Value t36206 = L3_19957->v; ({ const Value t36207[] = {(less(q2_20869, Value(0.7), 0) ? G.ROOF_1978 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t36206, NM(405), SITE(23255), t36207, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23256)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23257)))))))}; call(G.mixc2_1897, undefined, t36205, uint32_t(3)); })}; call(G.css2_1896, undefined, t36204, uint32_t(1)); })); set(t36209, NM(27), t36208, SITE(23258)); t36208; }); });
(void)({ const Value t36210 = c2_19900->v; invoke(t36210, NM(182), SITE(23259), nullptr, uint32_t(0)); });
(void)({ const Value t36211 = c2_19900->v; invoke(t36211, NM(180), SITE(23260), nullptr, uint32_t(0)); });
(void)({ const Value t36212 = c2_19900->v; ({ const Value t36213[] = {x12_20862, Value(y_20868)}; invoke(t36212, NM(187), SITE(23261), t36213, uint32_t(2)); }); });
(void)({ const Value t36214 = c2_19900->v; ({ const Value t36215[] = {x12_20862, Value((y_20868 - H6_20867))}; invoke(t36214, NM(186), SITE(23262), t36215, uint32_t(2)); }); });
(void)({ const Value t36216 = c2_19900->v; ({ const Value t36217[] = {add(x12_20862, Value((W9_20866 * 0.5))), Value(((y_20868 - H6_20867) - (3.4 * m3_20847)))}; invoke(t36216, NM(186), SITE(23263), t36217, uint32_t(2)); }); });
(void)({ const Value t36218 = c2_19900->v; ({ const Value t36219[] = {add(x12_20862, Value(W9_20866)), Value((y_20868 - H6_20867))}; invoke(t36218, NM(186), SITE(23264), t36219, uint32_t(2)); }); });
(void)({ const Value t36220 = c2_19900->v; ({ const Value t36221[] = {add(x12_20862, Value(W9_20866)), Value(y_20868)}; invoke(t36220, NM(186), SITE(23265), t36221, uint32_t(2)); }); });
}
}
(void)({ Value t36225 = c2_19900->v; ({ const Value t36224 = ({ const Value t36222[] = {({ const Value t36223[] = {line9_19996->v, get(L3_19957->v, NM(303), SITE(23266)), Value(f2383(z_20841, st4_19903, here3_19928))}; call(G.mixc2_1897, undefined, t36223, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t36222, uint32_t(2)); }); set(t36225, NM(179), t36224, SITE(23267)); t36224; }); });
(void)({ const double t36226 = 0.8; set(c2_19900->v, NM(183), Value(t36226), SITE(23268)); t36226; });
(void)({ const Value t36227 = c2_19900->v; invoke(t36227, NM(184), SITE(23269), nullptr, uint32_t(0)); });
if (awake_20860) {
{
(void)({ Value t36230 = c2_19900->v; ({ const Value t36229 = ({ const Value t36228[] = {G.WARM10_1971, Value(on13_20859)}; call(G.css2_1896, undefined, t36228, uint32_t(2)); }); set(t36230, NM(27), t36229, SITE(23270)); t36229; }); });
(void)({ const Value t36231 = c2_19900->v; ({ const Value t36232[] = {add(x12_20862, Value((W9_20866 * 0.22))), Value((y_20868 - (H6_20867 * 0.62))), sz_20861, Value((num(sz_20861) * 1.1))}; invoke(t36231, NM(46), SITE(23271), t36232, uint32_t(4)); }); });
if (less(r_20853, Value((p_20854 * 0.6)), 0)) {
(void)({ const Value t36233 = c2_19900->v; ({ const Value t36234[] = {add(x12_20862, Value((W9_20866 * 0.6))), Value((y_20868 - (H6_20867 * 0.62))), sz_20861, Value((num(sz_20861) * 1.1))}; invoke(t36233, NM(46), SITE(23272), t36234, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20860) {
continue;
}
(void)({ Value t36237 = c2_19900->v; ({ const Value t36236 = ({ const Value t36235[] = {G.WARM10_1971, Value(on13_20859)}; call(G.css2_1896, undefined, t36235, uint32_t(2)); }); set(t36237, NM(27), t36236, SITE(23273)); t36236; }); });
Value y12_20863 = ({ Value t36241 = add(element(Y_20060->v, j_20855), Value(1.0)); add(t36241, Value(({ double t36240 = Jmin(14.0, (({ Value t36238 = element(B13_20061->v, j_20855); (num(t36238) - num(element(Y_20060->v, j_20855))); }) * 0.3)); (t36240 * num(({ const Value t36239[] = {get(world_19902, NM(137), SITE(23274)), Value(762.0), i_20851->v}; call(G.hash_260, undefined, t36239, uint32_t(3)); }))); }))); });
(void)({ const Value t36242 = c2_19900->v; ({ const Value t36243[] = {x12_20862, y12_20863, sz_20861, sz_20861}; invoke(t36242, NM(46), SITE(23275), t36243, uint32_t(4)); }); });
if (less(r_20853, Value((p_20854 * 0.35)), 0)) {
(void)({ const Value t36244 = c2_19900->v; ({ const Value t36245[] = {add(x12_20862, Value((num(sz_20861) * 2.4))), add(y12_20863, Value(0.4)), sz_20861, sz_20861}; invoke(t36244, NM(46), SITE(23276), t36245, uint32_t(4)); }); });
}
if (less(r_20853, Value((p_20854 * 0.15)), 0)) {
(void)({ const Value t36246 = c2_19900->v; ({ const Value t36247[] = {add(x12_20862, Value((num(sz_20861) * 6.0))), add(y12_20863, sz_20861), sz_20861, sz_20861}; invoke(t36246, NM(46), SITE(23277), t36247, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 59870
Value w2175(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36327 = c2_19900->v; invoke(t36327, NM(182), SITE(23330), nullptr, uint32_t(0)); });
}
// rested 60797
Value f2229(Value a2_21355, Value b_21356, Value side7_21357, Box* land2_19918, Box* L3_19957, Box* white2_19951, Box* here3_19928, Box* bare6_19948, Box* autumn2_19947, Box* sunEl_19940, Box* doy_19946) { 
Value out11_21358 = Value(array());
for (Walk t37709(({ const Value t37711 = get(land2_19918->v, NM(115), SITE(24135)); ({ const Value t37712[] = {a2_21355, b_21356, side7_21357}; invoke(t37711, NM(1468), SITE(24136), t37712, uint32_t(3)); }); })); t37709.next();) { const Value t37710 = t37709.now(); needObject(t37710); Value q2_21359 = get(t37710, NM(726), SITE(24134));
if (truthy(({ const Value t37716 = q2_21359; !truthy(t37716) ? t37716 : ({ const bool t37715 = !truthy(get(q2_21359, NM(1052), SITE(24137))); t37715 ? Value(t37715) : ({ const Value t37713 = q2_21359; ({ const Value t37714[] = {made(SHAPE(418), {get(L3_19957->v, NM(224), SITE(24138)), white2_19951->v, here3_19928->v, Value((1.0 - num(bare6_19948->v))), autumn2_19947->v, sunEl_19940->v, doy_19946->v})}; invoke(t37713, NM(1052), SITE(24139), t37714, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37717 = out11_21358; ({ const Value t37718[] = {q2_21359}; invoke(t37717, NM(2), SITE(24140), t37718, uint32_t(1)); }); });
}
}
return out11_21358;
}
Value w2229(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2229(c[0], c[1], c[2], land2_19918, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946)); }
// pt 60917
Value f2242(double u_21445, double w__21446, Value x_21398, double K_21441, double S37_21440, double m3_21393, Value y_21399) { 
return listed({add(x_21398, Value((((u_21445 * K_21441) - (w__21446 * S37_21440)) * m3_21393))), Value((num(y_21399) - (((4.0 + (u_21445 * S37_21440)) + (w__21446 * K_21441)) * m3_21393)))});
}
// function 61436
Value w2271(const Call& c) { (void)c;     Value q2_21647 = c[0]; 
return Value(less(element(q2_21647, 1.0), Value(1.0), 1));
}
// dim15 62098
Value f2329(Value q2_22045, double kin5_22030, Box* tone3_20000, Value z_22026, Box* L3_19957, Value o_22025, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
Value p_22046 = ({ const Value t39629[] = {({ const Value t39630[] = {Value(kin5_22030), ({ Value t39634 = (less(z_22026, Value(52.0), 1) ? z_22026 : Value(0.0)); f2385(t39634, ({ const Value t39631 = L3_19957->v; ({ const Value t39632[] = {({ const Value t39633[] = {q2_22045}; call(G.hex3_1895, undefined, t39633, uint32_t(1)); })}; invoke(t39631, NM(297), SITE(25325), t39632, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), ({ const Value t39635[] = {q2_22045}; call(G.hex3_1895, undefined, t39635, uint32_t(1)); })}; call(G.den_326, undefined, t39630, uint32_t(3)); }), G.BLACK7_1975, Value((less(z_22026, Value(52.0), 1) ? 0.15 : (truthy(get(o_22025, NM(1498), SITE(25326))) ? 0.1 : 0.24)))}; call(G.mixc2_1897, undefined, t39629, uint32_t(3)); });
return (truthy(({ const Value t39640 = get(o_22025, NM(240), SITE(25329)); !truthy(t39640) ? t39640 : Value(less(get(L3_19957->v, NM(224), SITE(25330)), Value(0.01), 1)); })) ? ({ const Value t39636[] = {p_22046, ({ const Value t39637[] = {({ const Value t39638[] = {q2_22045}; call(G.hex3_1895, undefined, t39638, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1422, undefined, t39637, uint32_t(2)); }), Value(({ double t39639 = (0.75 * num(get(o_22025, NM(240), SITE(25327)))); (t39639 * num(get(L3_19957->v, NM(224), SITE(25328)))); }))}; call(G.mixc2_1897, undefined, t39636, uint32_t(3)); }) : p_22046);
}
// inCut 58832
bool f2418(double X_22504, Value cuts2_20052) { 
for (Walk t40559(cuts2_20052); t40559.next();) { Value q2_22505 = t40559.now();
if (((X_22504 > (num(get(q2_22505, NM(126), SITE(25840))) - 4.0)) && less(Value(X_22504), add(get(q2_22505, NM(127), SITE(25841)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 58854
Value w2422(const Call& c) { (void)c;   Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22515 = c[0]; 
return ({ const Value t40569 = land2_19918->v; ({ const Value t40570[] = {i_22515, eye4_19929->v}; invoke(t40569, NM(1530), SITE(25853), t40570, uint32_t(2)); }); });
}
// function 59145
Value w2446(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22556 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3];  Value X_22644 = c[0]; 
return (less(z_22556, Value(80.0), 1) ? ({ const Value t40658 = land2_19918->v; ({ const Value t40659[] = {X_22644, ({ Value t40660 = G.Z3_1965; element(t40660, add(n3_22555->v, Value(1.0))); })}; invoke(t40658, NM(54), SITE(25901), t40659, uint32_t(2)); }); }) : ({ const Value t40661[] = {({ const Value t40662 = land2_19918->v; ({ const Value t40663[] = {X_22644, Value(53.0)}; invoke(t40662, NM(54), SITE(25902), t40663, uint32_t(2)); }); }), ({ const Value t40664 = world_19902; ({ const Value t40665[] = {X_22644}; invoke(t40664, NM(42), SITE(25903), t40665, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_257, undefined, t40661, uint32_t(3)); }));
}
// function 61246
Value w2454(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value A3_20040 = c.fn->held_()[3]; Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19902 = c.fn->held_()[5]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_20038 = c.fn->held_()[8]; const Value V5_20039 = c.fn->held_()[9]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22674 = c[0]; Value k2_22675 = c[1]; 
return ({ const Value t40683 = c2_19900->v; const Value t40684 = element(t40683, (truthy(k2_22675) ? TX(116) : TX(117))); ({ Arr* t40685 = array(1); spread(t40685, f2451(i_22674, X02_20035, dX_20034, A3_20040, seaNow_20025, world_19902, PX_19936, PY_19937, P15_20038, V5_20039, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t40685r = call(t40684, t40683, t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
}
// Y 62715
double f2488(Value m3_22906, double base10_22872, Box* lo_22867, double span7_22871, Value h4_22854, Value air_22869) { 
return ((base10_22872 - 2.0) - ({ double t41118 = ((num(m3_22906) - num(lo_22867->v)) / span7_22871); (t41118 * (num(h4_22854) - (truthy(air_22869) ? 29.0 : 45.0))); }));
}
// function 62754
Value w2498(const Call& c) { (void)c;     Value q2_22933 = c[0]; 
return get(q2_22933, NM(65), SITE(26305));
}
// X 75373
Value w2782(const Call& c) { (void)c;   const Value P15_24754 = c.fn->held_()[0];  Value a2_24789 = c[0]; 
return ({ const Value t45146 = P15_24754; ({ const Value t45147[] = {a2_24789}; invoke(t45146, NM(114), SITE(28741), t45147, uint32_t(1)); }); });
}
// function 76910
Value w2855(const Call& c) { (void)c;     Value q2_25358 = c[0]; 
return Value((truthy(get(q2_25358, NM(1588), SITE(29460))) ? 1.0 : 0.0));
}
// function 79683
Value w2969(const Call& c) { (void)c;   const double a2_26363 = num(c.fn->held_()[0]); const double w_26362 = num(c.fn->held_()[1]); const double top3_26361 = num(c.fn->held_()[2]);  Value __26366 = c[0]; Value e_26367 = c[1]; 
return listed({listed({Value((a2_26363 + ((w_26362 * num(add(e_26367, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_26363 + ((w_26362 * num(add(e_26367, Value(1.0)))) / 6.0))), Value(top3_26361)})});
}
// rider6 88093
Value f3135(Value K_27909, Value X_27910, Value z_27911, Value seed2_27912, double dir_27913, double w_27914, Value T5_27915, bool crouch_27916) { Globals& G = *now_; 
const Value t51736 = listOf(({ const Value t51735[] = {K_27909, X_27910, z_27911}; call(G.foot4_2560, undefined, t51735, uint32_t(3)); })); Value x_27917 = element(t51736, 0.0); Value y_27918 = element(t51736, 1.0); Value m3_27919 = element(t51736, 2.0); Value P15_27920 = ({ const Value t51737[] = {K_27909, x_27917, Value((num(y_27918) - (crouch_27916 ? ((0.06 * std::sin((w_27914 * 2.0))) * num(m3_27919)) : 0.0))), m3_27919, ({ const Value t51738 = get(T5_27915, NM(49), SITE(32446)); truthy(t51738) ? t51738 : get(T5_27915, NM(269), SITE(32447)); }), Value(dir_27913)}; call(G.pen5_2513, undefined, t51737, uint32_t(6)); }); Value f3_27921 = ({ const Value t51739 = get(T5_27915, NM(270), SITE(32448)); truthy(t51739) ? t51739 : get(T5_27915, NM(182), SITE(32449)); }); Value q2_27922 = ({ Value t51740 = G.LOUD_2856; element(t51740, Jmod(double(i32(num(seed2_27912)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51741 = K_27909; ({ const Value t51742[] = {TX(1309), X_27910, z_27911, made(SHAPE(481), {Value(dir_27913), Value(w_27914), Value(0.0), ({ Value t51743 = listed({TX(2163), TX(1311), TX(2164), TX(2165)}); element(t51743, Jmod(double(i32(num(seed2_27912)) & i32(1023.0)), 4.0)); }), TX(2166), add(Value((num(get(K_27909, NM(154), SITE(32450))) * 2.0)), seed2_27912)})}; invoke(t51741, NM(1087), SITE(32451), t51742, uint32_t(4)); }); });
(void)({ const Value t51744 = P15_27920; ({ const Value t51745[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51746[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27921, undefined, t51746, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27919))))}; invoke(t51744, NM(276), SITE(32452), t51745, uint32_t(3)); }); });
(void)({ const Value t51747 = P15_27920; ({ const Value t51748[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51749[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27921, undefined, t51749, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27919))))}; invoke(t51747, NM(276), SITE(32453), t51748, uint32_t(3)); }); });
(void)({ const Value t51750 = P15_27920; ({ const Value t51751[] = {(crouch_27916 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51752[] = {q2_27922}; call(f3_27921, undefined, t51752, uint32_t(1)); })}; invoke(t51750, NM(275), SITE(32454), t51751, uint32_t(2)); }); });
const Value t51753 = listOf((crouch_27916 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27923 = element(t51753, 0.0); Value b_27924 = element(t51753, 1.0);
(void)({ const Value t51754 = P15_27920; ({ const Value t51755[] = {a2_27923, b_27924, Value(0.13), ({ const Value t51756[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27921, undefined, t51756, uint32_t(1)); })}; invoke(t51754, NM(262), SITE(32455), t51755, uint32_t(4)); }); });
(void)({ const Value t51757 = P15_27920; ({ const Value t51758[] = {listed({listed({Value((num(a2_27923) - 0.16)), add(b_27924, Value(0.02))}), listed({Value((num(a2_27923) - 0.1)), add(b_27924, Value(0.18))}), listed({add(a2_27923, Value(0.1)), add(b_27924, Value(0.18))}), listed({add(a2_27923, Value(0.15)), add(b_27924, Value(0.04))}), listed({add(a2_27923, Value(0.28)), add(b_27924, Value(0.02))})}), ({ const Value t51759[] = {({ Value t51760 = G.LOUD_2856; element(t51760, Jmod((double(i32(num(seed2_27912)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27921, undefined, t51759, uint32_t(1)); })}; invoke(t51757, NM(275), SITE(32456), t51758, uint32_t(2)); }); });
(void)({ const Value t51761 = P15_27920; ({ const Value t51762[] = {listed({listed({listed({Value((num(a2_27923) - 0.3)), Value((num(b_27924) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51763[] = {q2_27922}; call(f3_27921, undefined, t51763, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27919))))}; invoke(t51761, NM(276), SITE(32457), t51762, uint32_t(3)); }); });
return undefined;
}
// G17 94021
Value f3341(double X_29310, Value world_29298) { 
return ({ const Value t55240 = world_29298; ({ const Value t55241[] = {Value(X_29310)}; invoke(t55240, NM(42), SITE(34642), t55241, uint32_t(1)); }); });
}
// canopy 96299
Value f3463(Value K_30219, Value B13_30220, Value look7_30221, Value P15_30222, Value x_30223, Value front6_30224) { Globals& G = *now_; 
Value n3_30225 = get(get(K_30219, NM(192), SITE(35815)), NM(224), SITE(35816)); const Value t57127 = K_30219; needObject(t57127); Value c2_30226 = get(t57127, NM(160), SITE(35817)); double N8_30227 = 9.0; Value arch4_30228 = ({ const Value t57128 = global(NM(175), SITE(35818)); ({ const Value t57129[] = {made(SHAPE(12), {Value(N8_30227)}), Value(function(w3464, "", 2, {Value(N8_30227), x_30223}, 2))}; invoke(t57128, NM(131), SITE(35819), t57129, uint32_t(2)); }); });
if (!truthy(front6_30224)) {
{
for (Walk t57130(listed({Value((-0.92)), Value(0.92)})); t57130.next();) { Value q2_30234 = t57130.now();
(void)f3465(q2_30234, B13_30220, x_30223, P15_30222);
}
return undefined;
}
}
for (Walk t57131(listed({Value((-1.0)), Value(1.0)})); t57131.next();) { Value q2_30235 = t57131.now();
(void)f3465(q2_30235, B13_30220, x_30223, P15_30222);
}
(void)({ const Value t57132[] = {B13_30220, P15_30222, arch4_30228, Value(0.36), Value(double(i32((num(x_30223) * 7.0)) | i32(0.0)))}; call(G.sacks_3157, undefined, t57132, uint32_t(5)); });
(void)({ const Value t57133 = B13_30220; ({ const Value t57134[] = {listed({arch4_30228}), Value(Jmax(1.4, (0.06 * num(get(B13_30220, NM(265), SITE(35820)))))), Value(1.0), ({ const Value t57135[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_30222, undefined, t57135, uint32_t(1)); })}; invoke(t57133, NM(276), SITE(35821), t57134, uint32_t(4)); }); });
if (less(n3_30225, Value(0.01), 1)) {
{
(void)({ const Value t57136 = c2_30226; invoke(t57136, NM(180), SITE(35822), nullptr, uint32_t(0)); });
(void)({ const Value t57137 = c2_30226; ({ const Value t57138[] = {({ const Value t57139 = B13_30220; ({ const Value t57140[] = {Value((num(x_30223) - 1.1))}; invoke(t57139, NM(114), SITE(35823), t57140, uint32_t(1)); }); }), ({ const Value t57141 = B13_30220; ({ const Value t57142[] = {Value(2.4), x_30223}; invoke(t57141, NM(271), SITE(35824), t57142, uint32_t(2)); }); })}; invoke(t57137, NM(187), SITE(35825), t57138, uint32_t(2)); }); });
(void)({ const Value t57143 = c2_30226; ({ const Value t57144[] = {({ const Value t57145 = B13_30220; ({ const Value t57146[] = {add(x_30223, Value(1.1))}; invoke(t57145, NM(114), SITE(35826), t57146, uint32_t(1)); }); }), ({ const Value t57147 = B13_30220; ({ const Value t57148[] = {Value(2.4), x_30223}; invoke(t57147, NM(271), SITE(35827), t57148, uint32_t(2)); }); })}; invoke(t57143, NM(186), SITE(35828), t57144, uint32_t(2)); }); });
(void)({ const Value t57151 = ({ const Value t57149 = K_30219; ({ const Value t57150[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_30225)))}; invoke(t57149, NM(263), SITE(35829), t57150, uint32_t(2)); }); }); set(c2_30226, NM(179), t57151, SITE(35830)); t57151; });
(void)({ const double t57152 = Jmax(1.4, (0.05 * num(get(B13_30220, NM(265), SITE(35831))))); set(c2_30226, NM(183), Value(t57152), SITE(35832)); t57152; });
(void)({ const Value t57153 = c2_30226; invoke(t57153, NM(184), SITE(35833), nullptr, uint32_t(0)); });
(void)({ const Value t57154[] = {K_30219, ({ const Value t57155 = B13_30220; ({ const Value t57156[] = {x_30223}; invoke(t57155, NM(114), SITE(35834), t57156, uint32_t(1)); }); }), ({ const Value t57157 = B13_30220; ({ const Value t57158[] = {Value(2.2), x_30223}; invoke(t57157, NM(271), SITE(35835), t57158, uint32_t(2)); }); }), Value((2.4 * num(get(B13_30220, NM(265), SITE(35836))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_30225)))}; call(G.glowAt_3156, undefined, t57154, uint32_t(6)); });
}
}
return undefined;
}
Value w3463(const Call& c) { (void)c;  return Value(f3463(c[0], c[1], c[2], c[3], c[4], c[5])); }
// office_ 99111
Value f3616(Value K_31421, Value P15_31422, Value a2_31423, Value w_31424, Value s2_31425, Value X_31426, Value fl_31427, Value Z6_31428) { Globals& G = *now_; if (missing(Z6_31428)) Z6_31428 = Value(G.FZ_3295); 
const Value t59721 = K_31421; needObject(t59721); Value L3_31429 = get(t59721, NM(192), SITE(37328)); Value f3_31430 = ({ const Value t59722[] = {K_31421}; call(G.near6_2510, undefined, t59722, uint32_t(1)); }); double h4_31432 = 3.5; double g_31433 = 5.0; double top3_31434 = (g_31433 + (num(fl_31427) * h4_31432)); bool glass3_31435 = less(f3617(1.0, s2_31425), Value(0.5), 0); Value ti_31436 = (glass3_31435 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59723 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59723, double(i32((num(f3617(2.0, s2_31425)) * 4.0)) | i32(0.0))); })); Value body3_31437 = (glass3_31435 ? ({ const Value t59724 = K_31421; ({ const Value t59725[] = {({ const Value t59726 = K_31421; ({ const Value t59727[] = {({ const Value t59728 = K_31421; ({ const Value t59729[] = {({ const Value t59730 = L3_31429; ({ const Value t59731[] = {ti_31436}; invoke(t59730, NM(297), SITE(37329), t59731, uint32_t(1)); }); }), get(L3_31429, NM(303), SITE(37330)), Value((0.4 * num(get(L3_31429, NM(293), SITE(37331)))))}; invoke(t59728, NM(264), SITE(37332), t59729, uint32_t(3)); }); }), get(L3_31429, NM(79), SITE(37333)), Value(0.14)}; invoke(t59726, NM(264), SITE(37334), t59727, uint32_t(3)); }); })}; invoke(t59724, NM(263), SITE(37335), t59725, uint32_t(1)); }); }) : ({ const Value t59732[] = {ti_31436}; call(f3_31430, undefined, t59732, uint32_t(1)); }));
(void)({ const Value t59733[] = {K_31421, P15_31422, X_31426, a2_31423, w_31424, Value(top3_31434), Z6_31428, Value(16.0), ({ const Value t59734[] = {({ const Value t59735 = ti_31436; ({ const Value t59736[] = {Value(function(w3618, "", 1, {}, 2))}; invoke(t59735, NM(16), SITE(37336), t59736, uint32_t(1)); }); })}; call(f3_31430, undefined, t59734, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59733, uint32_t(9)); });
(void)({ const Value t59737 = P15_31422; ({ const Value t59738[] = {a2_31423, Value(0.0), w_31424, Value(top3_31434), body3_31437}; invoke(t59737, NM(113), SITE(37337), t59738, uint32_t(5)); }); });
if (glass3_31435) {
{
(void)({ const Value t59739[] = {K_31421, P15_31422, a2_31423, Value(g_31433), w_31424, Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 1.6))), fl_31427, s2_31425, made(SHAPE(560), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3249, undefined, t59739, uint32_t(10)); });
}
} else {
if (less(f3617(3.0, s2_31425), Value(0.5), 0)) {
(void)({ const Value t59740[] = {K_31421, P15_31422, add(a2_31423, Value(0.6)), Value(g_31433), Value((num(w_31424) - 1.2)), Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 2.4))), fl_31427, s2_31425, made(SHAPE(558), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3249, undefined, t59740, uint32_t(10)); });
} else {
(void)({ const Value t59741[] = {K_31421, P15_31422, add(a2_31423, Value(0.3)), Value(g_31433), Value((num(w_31424) - 0.6)), Value((num(fl_31427) * h4_31432)), Value(Jround((num(w_31424) / 1.8))), fl_31427, s2_31425, made(SHAPE(558), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3249, undefined, t59741, uint32_t(10)); });
}
}
(void)({ const Value t59742 = P15_31422; ({ const Value t59743[] = {a2_31423, Value(0.0), w_31424, Value(g_31433), ({ const Value t59744[] = {(glass3_31435 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59745 = ti_31436; ({ const Value t59746[] = {Value(function(w3619, "", 1, {}, 2))}; invoke(t59745, NM(16), SITE(37338), t59746, uint32_t(1)); }); }))}; call(f3_31430, undefined, t59744, uint32_t(1)); })}; invoke(t59742, NM(113), SITE(37339), t59743, uint32_t(5)); }); });
(void)({ const Value t59747 = P15_31422; ({ const Value t59748[] = {add(a2_31423, Value(1.0)), Value(0.2), Value((num(w_31424) - 2.0)), Value((g_31433 - 1.2)), ({ const Value t59749 = K_31421; ({ const Value t59750[] = {({ const Value t59751 = K_31421; ({ const Value t59752[] = {({ const Value t59753 = K_31421; ({ const Value t59754[] = {({ const Value t59755 = L3_31429; ({ const Value t59756[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59755, NM(297), SITE(37340), t59756, uint32_t(1)); }); }), get(L3_31429, NM(303), SITE(37341)), Value(0.2)}; invoke(t59753, NM(264), SITE(37342), t59754, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59757[] = {K_31421}; call(G.eve3_3242, undefined, t59757, uint32_t(1)); }))) + 0.08))}; invoke(t59751, NM(264), SITE(37343), t59752, uint32_t(3)); }); })}; invoke(t59749, NM(263), SITE(37344), t59750, uint32_t(1)); }); })}; invoke(t59747, NM(113), SITE(37345), t59748, uint32_t(5)); }); });
if (less(get(P15_31422, NM(265), SITE(37346)), Value(4.0), 1)) {
(void)({ const Value t59758 = P15_31422; ({ const Value t59759[] = {({ const Value t59760 = global(NM(175), SITE(37347)); ({ const Value t59761[] = {made(SHAPE(12), {Value(Jround((num(w_31424) / 3.0)))}), Value(function(w3620, "", 2, {a2_31423, w_31424, Value(g_31433)}, 2))}; invoke(t59760, NM(131), SITE(37348), t59761, uint32_t(2)); }); }), ({ const Value t59762[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_31430, undefined, t59762, uint32_t(1)); }), Value(1.0)}; invoke(t59758, NM(276), SITE(37349), t59759, uint32_t(3)); }); });
}
(void)({ Value t59764 = add(a2_31423, Value(1.0)); double t59765 = (num(w_31424) - 2.0); f282(K_31421, P15_31422, t59764, 0.2, t59765, (g_31433 - 1.2), s2_31425, ({ const Value t59763[] = {K_31421}; call(G.eve3_3242, undefined, t59763, uint32_t(1)); })); });
(void)({ const Value t59766 = P15_31422; ({ const Value t59767[] = {add(a2_31423, Value((num(w_31424) * 0.4))), Value(2.7), Value((num(w_31424) * 0.2)), Value(0.3), ({ const Value t59768[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31430, undefined, t59768, uint32_t(1)); })}; invoke(t59766, NM(113), SITE(37350), t59767, uint32_t(5)); }); });
(void)({ const Value t59769 = P15_31422; ({ const Value t59770[] = {({ const Value t59771[] = {get(G.WORD_3239, NM(1676), SITE(37351)), s2_31425}; call(G.turnOf_3294, undefined, t59771, uint32_t(2)); }), add(a2_31423, Value((num(w_31424) / 2.0))), Value((g_31433 - 0.82)), Value(0.6), ({ const Value t59772 = K_31421; ({ const Value t59773[] = {({ const Value t59774 = K_31421; ({ const Value t59775[] = {({ const Value t59776 = L3_31429; ({ const Value t59777[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59776, NM(297), SITE(37352), t59777, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59778[] = {K_31421}; call(G.eve3_3242, undefined, t59778, uint32_t(1)); }))))}; invoke(t59774, NM(264), SITE(37353), t59775, uint32_t(3)); }); })}; invoke(t59772, NM(263), SITE(37354), t59773, uint32_t(1)); }); }), TX(11)}; invoke(t59769, NM(39), SITE(37355), t59770, uint32_t(6)); }); });
(void)({ const Value t59779 = P15_31422; ({ const Value t59780[] = {Value((num(a2_31423) - 0.1)), Value(top3_31434), add(w_31424, Value(0.2)), Value(0.8), ({ const Value t59781[] = {(glass3_31435 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59782 = ti_31436; ({ const Value t59783[] = {Value(function(w3621, "", 1, {}, 2))}; invoke(t59782, NM(16), SITE(37356), t59783, uint32_t(1)); }); }))}; call(f3_31430, undefined, t59781, uint32_t(1)); })}; invoke(t59779, NM(113), SITE(37357), t59780, uint32_t(5)); }); });
if (less(f3617(6.0, s2_31425), Value(0.5), 0)) {
(void)({ const Value t59784 = P15_31422; ({ const Value t59785[] = {add(a2_31423, Value((num(w_31424) * 0.25))), Value((top3_31434 + 0.8)), Value((num(w_31424) * 0.5)), Value(2.6), ({ const Value t59786[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_31430, undefined, t59786, uint32_t(1)); })}; invoke(t59784, NM(113), SITE(37358), t59785, uint32_t(5)); }); });
}
return undefined;
}
Value w3616(const Call& c) { (void)c;  return Value(f3616(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 99281
Value w3632(const Call& c) { (void)c;     Value v_31512 = c[0]; 
return Value((num(v_31512) * 0.86));
}
// templegate 100392
Value f3736(Value K_32246, Value i_32247, Value T5_32248) { Globals& G = *now_; 
Value P15_32249 = ({ const Value t61961[] = {K_32246, T5_32248}; call(G.at7_3349, undefined, t61961, uint32_t(2)); }); Value f3_32250 = ({ const Value t61962[] = {K_32246}; call(G.near6_2510, undefined, t61962, uint32_t(1)); }); Value s2_32251 = get(i_32247, NM(137), SITE(38365));
(void)({ const Value t61963[] = {K_32246, P15_32249, listed({listed({Value((-13.0)), Value(12.0), TX(2401)}), listed({Value(12.0), Value(14.0), TX(2401)}), listed({Value((-18.0)), Value(9.0), TX(2365)}), listed({Value(18.0), Value(12.0), TX(2401)}), listed({Value(9.0), Value(7.0), TX(2365)})}), s2_32251}; call(G.trees_3354, undefined, t61963, uint32_t(4)); });
for (Walk t61964(listed({Value((-1.0)), Value(1.0)})); t61964.next();) { Value d_32252 = t61964.now();
{
(void)({ const Value t61965 = P15_32249; ({ const Value t61966[] = {Value(((num(d_32252) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61967[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_32250, undefined, t61967, uint32_t(1)); })}; invoke(t61965, NM(113), SITE(38366), t61966, uint32_t(5)); }); });
(void)({ const Value t61968 = P15_32249; ({ const Value t61969[] = {listed({listed({Value(((num(d_32252) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_32252) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_32252) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_32252) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61970[] = {element(G.TILE5_3337, 1.0)}; call(f3_32250, undefined, t61970, uint32_t(1)); })}; invoke(t61968, NM(275), SITE(38367), t61969, uint32_t(2)); }); });
}
}
(void)({ double t61975 = (9.0 + (3.0 * num(({ const Value t61971 = T5_32248; ({ const Value t61972[] = {Value(1.0)}; invoke(t61971, NM(158), SITE(38368), t61972, uint32_t(1)); }); })))); f3696(K_32246, P15_32249, 0.0, t61975, made(SHAPE(585), {s2_32251, ({ Value t61974 = listed({TX(2402), TX(2403), TX(2404)}); element(t61974, ({ const Value t61973[] = {s2_32251, Value(3.0)}; call(G.mod2_3296, undefined, t61973, uint32_t(2)); })); })})); });
for (Walk t61976(listed({Value((-1.0)), Value(1.0)})); t61976.next();) { Value d_32253 = t61976.now();
(void)({ const Value t61977[] = {K_32246, P15_32249, Value((num(d_32253) * 8.0)), Value(2.0)}; call(G.lantern_3343, undefined, t61977, uint32_t(4)); });
}
(void)G.komainu_3344;
return undefined;
}
Value w3736(const Call& c) { (void)c;  return Value(f3736(c[0], c[1], c[2])); }
// function 100591
Value w3747(const Call& c) { (void)c;     Value __32395 = c[0]; Value k_32396 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_32396) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_32396) * 17.0) / 11.0))), Value(2.8)})});
}
// function 104787
Value w3807(const Call& c) { (void)c;     Value q2_32869 = c[0]; 
return ({ const Value t63599 = get(q2_32869, NM(1044), SITE(39187)); truthy(t63599) ? t63599 : Value(0.0); });
}
// r 104820
Value f3813(double e_32918, Value sd_32897, Value n3_32910, double j_32912) { Globals& G = *now_; 
return ({ const Value t63659[] = {sd_32897, Value(((1920.0 + (num(n3_32910) * 20.0)) + e_32918)), Value(j_32912)}; call(G.hash_260, undefined, t63659, uint32_t(3)); });
}
// prime 105517
Value f3918(Value sc_33815, Value LG_33816, Value col_33817, Value side7_33818, Value o_33819) { Globals& G = *now_; 
Value humid_33820 = ({ Value t64940 = made(SHAPE(604), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64940, get(get(get(sc_33815, NM(4), SITE(40000)), NM(79), SITE(40001)), NM(50), SITE(40002))); }); Value w_33821 = get(sc_33815, NM(4), SITE(40003)); Value M7_33822 = ({ const Value t64941 = get(o_33819, NM(1338), SITE(40004)); truthy(t64941) ? t64941 : get(sc_33815, NM(351), SITE(40005)); }); Value dryness_33823 = (truthy(M7_33822) ? null : ({ const Value t64942[] = {get(get(w_33821, NM(79), SITE(40006)), NM(50), SITE(40007)), ({ const Value t64943 = get(sc_33815, NM(359), SITE(40008)); !t64943.none() ? t64943 : Value(200.0); })}; call(G.thirst_830, undefined, t64942, uint32_t(2)); })); Value N8_33824 = lengthOf(LG_33816, SITE(40009)); Value sd_33825 = get(w_33821, NM(137), SITE(40010)); Value span7_33826 = (truthy(({ const Value t64950 = ({ const Value t64949 = ({ const Value t64948 = humid_33820; !truthy(t64948) ? t64948 : Value(equal(get(get(w_33821, NM(79), SITE(40015)), NM(50), SITE(40016)), TX(146))); }); !truthy(t64949) ? t64949 : get(o_33819, NM(1718), SITE(40017)); }); !truthy(t64950) ? t64950 : Value(!truthy(M7_33822)); })) ? ({ const Value t64946 = ({ const Value t64944 = w_33821; ({ const Value t64945[] = {Value((num(get(element(LG_33816, 0.0), NM(78), SITE(40011))) - 150.0)), add(get(element(LG_33816, (num(N8_33824) - 1.0)), NM(78), SITE(40012)), Value(150.0)), TX(65)}; invoke(t64944, NM(75), SITE(40013), t64945, uint32_t(3)); }); }); ({ const Value t64947[] = {Value(function(w3919, "", 1, {}, 2))}; invoke(t64946, NM(381), SITE(40014), t64947, uint32_t(1)); }); }) : null); double bed3_33827 = (truthy(span7_33826) ? ({ Value t64954 = ({ const Value t64951 = w_33821; ({ const Value t64952[] = {Value((num(({ Value t64953 = get(span7_33826, NM(78), SITE(40018)); add(t64953, get(span7_33826, NM(76), SITE(40019))); })) / 2.0))}; invoke(t64951, NM(42), SITE(40020), t64952, uint32_t(1)); }); }); (num(t64954) - num(get(span7_33826, NM(480), SITE(40021)))); }) : 0.0);
{ double i_33829 = 0.0;
for (; less(Value(i_33829), N8_33824, 0); (i_33829 = (i_33829 + 1.0))) {
{
Value l_33830 = element(col_33817, i_33829); Value p_33831 = element(LG_33816, i_33829); Value X_33832 = get(p_33831, NM(78), SITE(40022)); Value bridge2_33833 = ({ const Value t64956[] = {w_33821, X_33832}; call(G.at9_3533, undefined, t64956, uint32_t(2)); }); bool seam_33834 = ((i_33829 == 0.0) || ({ double t64957 = i_33829; (t64957 == (num(N8_33824) - 1.0)); })); Value chir2_33835 = (truthy(({ const Value t64959 = humid_33820; !truthy(t64959) ? t64959 : Value(!truthy(M7_33822)); })) ? ({ const Value t64958[] = {sc_33815, X_33832}; call(G.pines_3542, undefined, t64958, uint32_t(2)); }) : Value(0.0)); Value fan__33836 = (truthy(M7_33822) ? null : ({ const Value t64960[] = {sc_33815, p_33831, Value(40.0)}; call(G.fanOf_3548, undefined, t64960, uint32_t(3)); }));
double ia_33837 = (i_33829 - 1.0); double ib_33838 = (i_33829 + 1.0);
if (!truthy(i_33829)) {
while ((({ double t64961 = ib_33838; (t64961 < (num(N8_33824) - 1.0)); }) && ({ Value t64962 = get(element(LG_33816, ib_33838), NM(78), SITE(40023)); less(t64962, Value((num(add(X_33832, get(o_33819, NM(424), SITE(40024)))) - 0.01)), 0); }))) {
(ib_33838 = (ib_33838 + 1.0));
}
} else {
if (({ double t64963 = i_33829; (t64963 == (num(N8_33824) - 1.0)); })) {
while (((ia_33837 > 0.0) && ({ Value t64964 = get(element(LG_33816, ia_33837), NM(78), SITE(40025)); less(t64964, Value(((num(X_33832) - num(get(o_33819, NM(424), SITE(40026)))) + 0.01)), 1); }))) {
(ia_33837 = (ia_33837 - 1.0));
}
} else {
{
while (((ia_33837 > 0.0) && ((num(X_33832) - num(get(element(LG_33816, ia_33837), NM(78), SITE(40027)))) < 1.9))) {
(ia_33837 = (ia_33837 - 1.0));
}
while ((({ double t64965 = ib_33838; (t64965 < (num(N8_33824) - 1.0)); }) && ((num(get(element(LG_33816, ib_33838), NM(78), SITE(40028))) - num(X_33832)) < 1.9))) {
(ib_33838 = (ib_33838 + 1.0));
}
}
}
}
{ Box* j_33839 = box(Value(0.0));
for (bool t64966 = false;; t64966 = true) { if (t64966) { j_33839 = box(j_33839->v); (j_33839->v = Value((num(j_33839->v) + 1.0)));
 } if (!({ Value t64967 = j_33839->v; less(t64967, lengthOf(l_33830, SITE(40029)), 0); })) break;
{
Value e_33840 = element(l_33830, j_33839->v); Value under14_33841 = ({ const Value t64969 = ({ const bool t64968 = !truthy(M7_33822); !t64968 ? Value(t64968) : get(p_33831, NM(1710), SITE(40030)); }); !truthy(t64969) ? t64969 : Value(less(get(e_33840, NM(248), SITE(40031)), Value(17.0), 0)); }); Value z_33842 = (truthy(under14_33841) ? Value(55.0) : get(e_33840, NM(139), SITE(40032))); Value h4_33843 = get(e_33840, NM(203), SITE(40033)); double j0_33844 = (truthy(j_33839->v) ? (num(j_33839->v) - 1.0) : 0.0); double j1_33845 = ({ double t64970 = (num(lengthOf(l_33830, SITE(40034))) - 1.0); Jmin(t64970, num(add(j_33839->v, Value(1.0)))); }); double up__33846 = (({ Value t64974 = j_33839->v; less(t64974, Value((num(lengthOf(l_33830, SITE(40039))) - 3.0)), 0); }) ? ({ double t64973 = ({ Value t64971 = get(element(l_33830, j1_33845), NM(203), SITE(40035)); (num(t64971) - num(get(element(l_33830, j0_33844), NM(203), SITE(40036)))); }); (t64973 / Jmax(1.0, ({ Value t64972 = get(element(l_33830, j1_33845), NM(248), SITE(40037)); (num(t64972) - num(get(element(l_33830, j0_33844), NM(248), SITE(40038)))); }))); }) : 0.0);
Value a2_33847 = (truthy(i_33829) ? get(({ Value t64975 = element(col_33817, ia_33837); element(t64975, j_33839->v); }), NM(203), SITE(40040)) : (truthy(get(o_33819, NM(1353), SITE(40042))) ? ({ const Value t64977 = ({ Value t64976 = get(o_33819, NM(1353), SITE(40041)); element(t64976, j_33839->v); }); !t64977.none() ? t64977 : h4_33843; }) : h4_33843)); Value b_33848 = (({ double t64981 = i_33829; (t64981 < (num(N8_33824) - 1.0)); }) ? get(({ Value t64978 = element(col_33817, ib_33838); element(t64978, j_33839->v); }), NM(203), SITE(40043)) : (truthy(get(o_33819, NM(1365), SITE(40045))) ? ({ const Value t64980 = ({ Value t64979 = get(o_33819, NM(1365), SITE(40044)); element(t64979, j_33839->v); }); !t64980.none() ? t64980 : h4_33843; }) : h4_33843)); Value sa_33849 = (truthy(i_33829) ? get(element(LG_33816, ia_33837), NM(78), SITE(40046)) : (truthy(get(o_33819, NM(1353), SITE(40048))) ? Value((num(X_33832) - num(get(o_33819, NM(424), SITE(40047))))) : X_33832)); Value sb_33850 = (({ double t64982 = i_33829; (t64982 < (num(N8_33824) - 1.0)); }) ? get(element(LG_33816, ib_33838), NM(78), SITE(40049)) : (truthy(get(o_33819, NM(1365), SITE(40051))) ? add(X_33832, get(o_33819, NM(424), SITE(40050))) : X_33832));
if (truthy(get(e_33840, NM(1203), SITE(40052)))) {
(void)(a2_33847 = (b_33848 = h4_33843));
}
if ((({ Value t64983 = sb_33850; (num(t64983) - num(sa_33849)); }) < 1.0)) {
{
(void)(sa_33849 = X_33832);
(void)(sb_33850 = add(X_33832, Value(1.0)));
(void)(a2_33847 = (b_33848 = h4_33843));
}
}
double on13_33851 = ({ double t64992 = ({ double t64986 = ({ Value t64984 = b_33848; (num(t64984) - num(a2_33847)); }); (t64986 / Jmax(({ Value t64985 = sb_33850; (num(t64985) - num(sa_33849)); }), 6.0)); }); (t64992 / num((truthy(({ const bool t64991 = less(get(e_33840, NM(248), SITE(40057)), Value(420.0), 1); !t64991 ? Value(t64991) : fan__33836; })) ? ({ const Value t64987[] = {Value(1.0), ({ const Value t64988[] = {sc_33815, p_33831, Value((num(side7_33818) * num(({ Value t64989 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40053)) : get(p_33831, NM(1699), SITE(40054))); add(t64989, get(e_33840, NM(248), SITE(40055))); })))), Value(40.0), fan__33836}; call(G.fanned_3552, undefined, t64988, uint32_t(5)); }), ({ const Value t64990[] = {get(e_33840, NM(248), SITE(40056)), Value(420.0), Value(620.0)}; call(G.ease_259, undefined, t64990, uint32_t(3)); })}; call(G.mix3_257, undefined, t64987, uint32_t(3)); }) : Value(1.0)))); }); double up6_33852 = up__33846; Value steep3_33853 = Value(0.0); Value bulge_33854 = Value(0.0);
double net4_33857 = ({ double t65004 = ({ double t64995 = ({ Value t64993 = a2_33847; f3920(t64993, h4_33843, Value((num(X_33832) - num(sa_33849)))); }); double t64996 = ({ Value t64994 = b_33848; f3920(t64994, h4_33843, Value((num(sb_33850) - num(X_33832)))); }); double t64997 = (truthy(humid_33820) ? f3921((i_33829 - 1.0), N8_33824, LG_33816, X_33832, col_33817, j_33839, h4_33843) : 0.0); Jmax(Jmax(Jmax(t64995, t64996), t64997), (truthy(humid_33820) ? f3921((i_33829 + 1.0), N8_33824, LG_33816, X_33832, col_33817, j_33839, h4_33843) : 0.0)); }); Jhypot(t65004, (({ Value t65003 = j_33839->v; less(t65003, Value((num(lengthOf(l_33830, SITE(40064))) - 3.0)), 0); }) ? ({ double t65002 = (truthy(j_33839->v) ? ({ Value t64999 = get(element(l_33830, j0_33844), NM(203), SITE(40058)); f3920(t64999, h4_33843, Value(({ Value t64998 = get(element(l_33830, j_33839->v), NM(248), SITE(40059)); (num(t64998) - num(get(element(l_33830, j0_33844), NM(248), SITE(40060)))); }))); }) : 0.0); Jmax(t65002, ({ Value t65001 = get(element(l_33830, j1_33845), NM(203), SITE(40061)); f3920(t65001, h4_33843, Value(({ Value t65000 = get(element(l_33830, j1_33845), NM(248), SITE(40062)); (num(t65000) - num(get(element(l_33830, j_33839->v), NM(248), SITE(40063)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t65008 = ({ const Value t65006 = ({ const Value t65005 = get(o_33819, NM(1718), SITE(40065)); !truthy(t65005) ? t65005 : Value(!truthy(get(p_33831, NM(1710), SITE(40066)))); }); !truthy(t65006) ? t65006 : Value(less(get(e_33840, NM(248), SITE(40067)), Value(420.0), 0)); }); !truthy(t65008) ? t65008 : Value((({ double t65007 = std::fabs(up6_33852); Jmax(t65007, std::fabs(on13_33851)); }) > 0.3)); }))) {
{
double s2_33880 = 3.0; double d2_33881 = (2.5 + (num(get(e_33840, NM(248), SITE(40068))) * 0.04)); double n3_33882 = Jmax(({ Value t65009 = sb_33850; (num(t65009) - num(sa_33849)); }), 6.0); double u_33883 = ({ const double t65011 = std::fabs(({ Value t65010 = get(element(l_33830, j1_33845), NM(139), SITE(40069)); (num(t65010) - num(get(element(l_33830, j0_33844), NM(139), SITE(40070)))); })); truthy(t65011) ? t65011 : 1.0; }); Value V0_33884 = get(e_33840, NM(188), SITE(40071)); Value G17_33885 = get(e_33840, NM(990), SITE(40072)); Value xa_33886 = (truthy(G17_33885) ? element(G17_33885, 1.0) : f3922(Value((num(X_33832) - s2_33880)), z_33842, sc_33815, side7_33818)); Value xb_33887 = (truthy(G17_33885) ? element(G17_33885, 2.0) : f3922(add(X_33832, Value(s2_33880)), z_33842, sc_33815, side7_33818)); Value za_33888 = (truthy(G17_33885) ? element(G17_33885, 3.0) : f3922(X_33832, Value((num(z_33842) - d2_33881)), sc_33815, side7_33818)); Value zb_33889 = (truthy(G17_33885) ? element(G17_33885, 4.0) : f3922(X_33832, add(z_33842, Value(d2_33881)), sc_33815, side7_33818));
(void)(on13_33851 = ({ double t65016 = on13_33851; (t65016 + ({ double t65015 = (({ Value t65014 = (seam_33834 ? f3922(sb_33850, z_33842, sc_33815, side7_33818) : get(({ Value t65012 = element(col_33817, ib_33838); element(t65012, j_33839->v); }), NM(188), SITE(40073))); (num(t65014) - num((seam_33834 ? f3922(sa_33849, z_33842, sc_33815, side7_33818) : get(({ Value t65013 = element(col_33817, ia_33837); element(t65013, j_33839->v); }), NM(188), SITE(40074))))); }) / n3_33882); (t65015 - ((num(xb_33887) - num(xa_33886)) / (2.0 * s2_33880))); })); }));
if ((j1_33845 < (num(lengthOf(l_33830, SITE(40075))) - 3.0))) {
(void)(up6_33852 = ({ double t65019 = up6_33852; (t65019 + ({ double t65018 = (({ Value t65017 = get(element(l_33830, j1_33845), NM(188), SITE(40076)); (num(t65017) - num(get(element(l_33830, j0_33844), NM(188), SITE(40077)))); }) / u_33883); (t65018 - ((num(zb_33889) - num(za_33888)) / (2.0 * d2_33881))); })); }));
}
(void)(bulge_33854 = ({ const Value t65020[] = {Value((7.0 * ({ double t65023 = (({ Value t65021 = add(xa_33886, xb_33887); (num(t65021) - (2.0 * num(V0_33884))); }) / (s2_33880 * s2_33880)); (t65023 + (({ Value t65022 = add(za_33888, zb_33889); (num(t65022) - (2.0 * num(V0_33884))); }) / (d2_33881 * d2_33881))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t65020, uint32_t(3)); }));
(void)(steep3_33853 = Value(({ double t65024 = up6_33852; Jhypot(t65024, on13_33851); })));
(void)(steep3_33853 = ({ const Value t65025[] = {steep3_33853, Value(net4_33857), (truthy(({ const double t65027 = i_33829; !truthy(t65027) ? Value(t65027) : Value(({ double t65026 = i_33829; (t65026 < (num(N8_33824) - 1.0)); })); })) ? G.FINE3_3541 : Value(0.0))}; call(G.mix3_257, undefined, t65025, uint32_t(3)); }));
(void)(on13_33851 = ({ double t65028 = on13_33851; (t65028 / (1.0 + (0.5 * std::fabs(on13_33851)))); }));
(void)(up6_33852 = ({ double t65029 = up6_33852; (t65029 / (1.0 + (0.5 * std::fabs(up6_33852)))); }));
}
}
if (truthy(M7_33822)) {
{
Value q2_33892 = ({ const Value t65030[] = {Value(1.0), Value(0.35), ({ const Value t65031[] = {get(e_33840, NM(248), SITE(40078)), Value(60.0), Value(320.0)}; call(G.ease_259, undefined, t65031, uint32_t(3)); })}; call(G.mix3_257, undefined, t65030, uint32_t(3)); });
(void)(on13_33851 = (on13_33851 * num(q2_33892)));
(void)(steep3_33853 = Value((num(steep3_33853) * num(q2_33892))));
}
}
Value C6_33858 = ({ const Value t65032 = sc_33815; ({ const Value t65033[] = {X_33832, z_33842, h4_33843, side7_33818}; invoke(t65032, NM(1703), SITE(40079), t65033, uint32_t(4)); }); }); double deep4_33859 = (truthy(({ const Value t65035 = ({ const Value t65034 = get(p_33831, NM(1710), SITE(40081)); truthy(t65034) ? t65034 : Value(less(get(e_33840, NM(248), SITE(40082)), Value(12.0), 1)); }); truthy(t65035) ? t65035 : Value(((num(get(p_33831, NM(221), SITE(40083))) - num(h4_33843)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33831, NM(221), SITE(40080))) - num(h4_33843)) - 1.2))); double sh3_33860 = ({ Value t65041 = ({ const Value t65036[] = {side7_33818, Value(up6_33852), Value(on13_33851), get(C6_33858, NM(511), SITE(40084))}; call(G.light3_3538, undefined, t65036, uint32_t(4)); }); (num(t65041) * (truthy(deep4_33859) ? (1.0 - ({ double t65040 = ({ double t65039 = (0.34 * num(({ const Value t65037[] = {Value(deep4_33859), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t65037, uint32_t(3)); }))); (t65039 * (1.0 - num(({ const Value t65038[] = {get(e_33840, NM(248), SITE(40085)), Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t65038, uint32_t(3)); })))); }); (t65040 * (truthy(bridge2_33833) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33861 = ({ const Value t65045 = steep3_33853; truthy(t65045) ? t65045 : (less(get(e_33840, NM(248), SITE(40086)), Value(420.0), 1) ? Value(({ double t65042 = up6_33852; Jhypot(t65042, on13_33851); })) : ({ const Value t65043[] = {Value(({ double t65044 = up6_33852; Jhypot(t65044, on13_33851); })), Value(net4_33857), G.FINE3_3541}; call(G.mix3_257, undefined, t65043, uint32_t(3)); })); }); double vale_33862 = (truthy(({ const Value t65063 = ({ const Value t65062 = ({ const Value t65061 = ({ const Value t65060 = ({ const Value t65059 = humid_33820; !truthy(t65059) ? t65059 : Value(!truthy(M7_33822)); }); !truthy(t65060) ? t65060 : Value(!truthy(get(C6_33858, NM(312), SITE(40093)))); }); !truthy(t65061) ? t65061 : Value(!truthy(get(p_33831, NM(1710), SITE(40094)))); }); !truthy(t65062) ? t65062 : Value(less(get(e_33840, NM(248), SITE(40095)), Value(3.0), 1)); }); !truthy(t65063) ? t65063 : Value(equal(get(e_33840, NM(520), SITE(40096)), null)); })) ? ({ double t65056 = (truthy(({ const Value t65049 = get(o_33819, NM(1718), SITE(40088)); !truthy(t65049) ? t65049 : Value(less(get(e_33840, NM(188), SITE(40089)), Value(2.0), 1)); })) ? ({ Value t65048 = ({ const Value t65046[] = {get(e_33840, NM(188), SITE(40087)), Value(2.0), Value(7.0)}; call(G.ease_259, undefined, t65046, uint32_t(3)); }); (num(t65048) * num(({ const Value t65047[] = {slope2_33861, Value(0.16), Value(0.36)}; call(G.ease_259, undefined, t65047, uint32_t(3)); }))); }) : 0.0); double t65057 = ({ Value t65052 = ({ const Value t65050[] = {get(e_33840, NM(248), SITE(40090)), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t65050, uint32_t(3)); }); (num(t65052) * num(({ const Value t65051[] = {slope2_33861, Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t65051, uint32_t(3)); }))); }); double t65058 = ({ Value t65055 = ({ const Value t65053[] = {get(e_33840, NM(248), SITE(40091)), Value(8.0), Value(26.0)}; call(G.ease_259, undefined, t65053, uint32_t(3)); }); (num(t65055) * num(({ const Value t65054[] = {slope2_33861, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t65054, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t65056, t65057), t65058), f3808(sc_33815, X_33832, z_33842, get(e_33840, NM(248), SITE(40092)), slope2_33861)); }) : 0.0); double trees3_33863 = ({ double t65078 = ({ double t65070 = ({ double t65067 = Jmax(num(({ const Value t65064 = get(e_33840, NM(616), SITE(40097)); truthy(t65064) ? t65064 : Value(0.0); })), (vale_33862 * 0.96)); (t65067 * (1.0 - num((truthy(humid_33820) ? ({ const Value t65065[] = {slope2_33861, element(humid_33820, 0.0), element(humid_33820, 1.0)}; call(G.ease_259, undefined, t65065, uint32_t(3)); }) : ({ const Value t65066[] = {slope2_33861, Value(0.72), Value(0.95)}; call(G.ease_259, undefined, t65066, uint32_t(3)); }))))); }); (t65070 * (1.0 - (num(chir2_33835) * (1.0 - num(({ const Value t65068[] = {Value(0.62), Value(0.12), ({ const Value t65069[] = {slope2_33861, Value(0.6), Value(1.25)}; call(G.ease_259, undefined, t65069, uint32_t(3)); })}; call(G.mix3_257, undefined, t65068, uint32_t(3)); })))))); }); (t65078 * (1.0 - ({ const double t65077 = (truthy(({ const Value t65076 = span7_33826; !truthy(t65076) ? t65076 : Value(less(get(e_33840, NM(188), SITE(40098)), Value(2.0), 1)); })) ? ({ Value t65075 = ({ const Value t65071[] = {slope2_33861, Value(0.42), Value(0.7)}; call(G.ease_259, undefined, t65071, uint32_t(3)); }); (num(t65075) * (1.0 - num(({ const Value t65072[] = {Value(({ double t65074 = (num(h4_33843) - bed3_33827); (t65074 + (2.4 * num(({ const Value t65073[] = {sd_33825, Value(80.0), Value((num(X_33832) / 11.0)), Value((num(z_33842) / 13.0))}; call(G.noise2_262, undefined, t65073, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_259, undefined, t65072, uint32_t(3)); })))); }) : 0.0); set(e_33840, NM(1719), Value(t65077), SITE(40099)); t65077; }))); }); double bare__33864 = (truthy(({ const Value t65094 = ({ const Value t65093 = ({ const Value t65092 = fan__33836; !truthy(t65092) ? t65092 : get(get(w_33821, NM(79), SITE(40105)), NM(774), SITE(40106)); }); !truthy(t65093) ? t65093 : Value(less(get(e_33840, NM(248), SITE(40107)), Value(420.0), 1)); }); !truthy(t65094) ? t65094 : Value((trees3_33863 > 0.01)); })) ? (trees3_33863 * num(({ const Value t65079[] = {Value(({ double t65091 = ({ double t65085 = ({ double t65082 = ({ Value t65080 = a2_33847; f3920(t65080, h4_33843, Value((num(X_33832) - num(sa_33849)))); }); Jmax(t65082, ({ Value t65081 = b_33848; f3920(t65081, h4_33843, Value((num(sb_33850) - num(X_33832)))); })); }); (t65085 / num(({ const Value t65083[] = {sc_33815, p_33831, Value((num(side7_33818) * num(({ Value t65084 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40100)) : get(p_33831, NM(1699), SITE(40101))); add(t65084, get(e_33840, NM(248), SITE(40102))); })))), Value(40.0), fan__33836}; call(G.spread2_3551, undefined, t65083, uint32_t(5)); }))); }); Jhypot(t65091, ({ double t65090 = ({ Value t65087 = get(element(l_33830, j0_33844), NM(203), SITE(40103)); f3920(t65087, h4_33843, ({ const Value t65086[] = {element(l_33830, j0_33844), e_33840}; call(G.far__3550, undefined, t65086, uint32_t(2)); })); }); Jmax(t65090, ({ Value t65089 = get(element(l_33830, j1_33845), NM(203), SITE(40104)); f3920(t65089, h4_33843, ({ const Value t65088[] = {element(l_33830, j1_33845), e_33840}; call(G.far__3550, undefined, t65088, uint32_t(2)); })); })); })); })), element(G.BARE2_3549, 0.0), element(G.BARE2_3549, 1.0)}; call(G.ease_259, undefined, t65079, uint32_t(3)); }))) : 0.0); double wo2_33865 = (trees3_33863 - bare__33864);
Value dry6_33866 = ({ const Value t65095 = get(get(C6_33858, NM(121), SITE(40108)), NM(1572), SITE(40109)); truthy(t65095) ? t65095 : get(get(C6_33858, NM(121), SITE(40110)), NM(509), SITE(40111)); }); Value tilt2_33867 = ({ const Value t65096[] = {Value((truthy(humid_33820) ? ({ double t65098 = (num(slope2_33861) - (num(element(humid_33820, 0.0)) * 0.85)); (t65098 / ({ Value t65097 = element(humid_33820, 1.0); (num(t65097) - num(element(humid_33820, 0.0))); })); }) : (truthy(dry6_33866) ? ((num(slope2_33861) - 0.47) / 0.26) : ((num(slope2_33861) - 0.577) / 0.323))))}; call(G.clamp4_256, undefined, t65096, uint32_t(1)); });
double r_33868 = ({ double t65107 = (num(((less(get(e_33840, NM(248), SITE(40112)), Value(420.0), 1) && !truthy(humid_33820)) ? ({ const Value t65099[] = {slope2_33861, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t65099, uint32_t(3)); }) : ({ const Value t65100[] = {add(tilt2_33867, Value(({ Value t65101 = bulge_33854; (num(t65101) * (1.0 - std::fabs(((2.0 * num(tilt2_33867)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_259, undefined, t65100, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33865))); (t65107 * (truthy(({ const Value t65106 = ({ const Value t65105 = get(o_33819, NM(1718), SITE(40113)); !truthy(t65105) ? t65105 : Value(!truthy(M7_33822)); }); !truthy(t65106) ? t65106 : Value(!truthy(dry6_33866)); })) ? (1.0 - ({ double t65104 = (0.62 * num(({ const Value t65102[] = {Value((-num(bulge_33854))), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t65102, uint32_t(3)); }))); (t65104 * (1.0 - num(({ const Value t65103[] = {slope2_33861, Value(1.15), Value(1.7)}; call(G.ease_259, undefined, t65103, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33869 = 0.0;
(void)(r_33868 = (1.0 - ((1.0 - r_33868) * (1.0 - bare__33864))));
Value foot8_33870 = (truthy(({ const Value t65111 = ({ const Value t65110 = ({ const Value t65109 = get(o_33819, NM(1718), SITE(40115)); !truthy(t65109) ? t65109 : Value(!truthy(M7_33822)); }); !truthy(t65110) ? t65110 : Value(less(get(e_33840, NM(188), SITE(40116)), Value(9.0), 1)); }); !truthy(t65111) ? t65111 : Value(less(slope2_33861, Value(0.95), 0)); })) ? ({ const Value t65108 = get(e_33840, NM(1720), SITE(40114)); truthy(t65108) ? t65108 : Value(0.0); }) : Value(0.0));
if (less(foot8_33870, Value(0.02), 1)) {
{
(void)(fan3_33869 = (num(foot8_33870) * num(({ const Value t65112[] = {slope2_33861, Value(0.36), Value(0.54)}; call(G.ease_259, undefined, t65112, uint32_t(3)); }))));
(void)(r_33868 = ({ double t65113 = r_33868; Jmax(t65113, fan3_33869); }));
}
}
if (truthy(({ const Value t65117 = ({ const Value t65116 = ({ const Value t65115 = ({ const Value t65114 = humid_33820; !truthy(t65114) ? t65114 : Value(!truthy(M7_33822)); }); !truthy(t65115) ? t65115 : Value(!truthy(get(C6_33858, NM(312), SITE(40117)))); }); !truthy(t65116) ? t65116 : Value(!truthy(get(p_33831, NM(1710), SITE(40118)))); }); !truthy(t65117) ? t65117 : Value(equal(get(e_33840, NM(520), SITE(40119)), null)); }))) {
{
Value crop3_33893 = ({ const Value t65118[] = {({ Value t65120 = ({ const Value t65119[] = {sd_33825, Value(81.0), Value((num(X_33832) / 17.0)), Value((num(z_33842) / 13.0))}; call(G.noise2_262, undefined, t65119, uint32_t(4)); }); add(t65120, Value((1.1 * num(bulge_33854)))); }), Value(0.16), Value(0.42)}; call(G.ease_259, undefined, t65118, uint32_t(3)); });
(void)(r_33868 = ({ Value t65126 = ({ const Value t65121 = get(e_33840, NM(1719), SITE(40120)); truthy(t65121) ? t65121 : Value(0.0); }); Jmax(num(t65126), (num(crop3_33893) * ({ double t65125 = r_33868; Jmax(t65125, ({ Value t65124 = ({ const Value t65122[] = {slope2_33861, Value(1.0), Value(1.4)}; call(G.ease_259, undefined, t65122, uint32_t(3)); }); (num(t65124) * (1.0 - num(({ const Value t65123[] = {Value(wo2_33865), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t65123, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t65129 = ({ const Value t65128 = ({ const Value t65127 = get(o_33819, NM(1718), SITE(40121)); !truthy(t65127) ? t65127 : Value(less(get(e_33840, NM(188), SITE(40122)), Value(1.0), 1)); }); !truthy(t65128) ? t65128 : Value(less(get(e_33840, NM(248), SITE(40123)), Value(420.0), 0)); }); !truthy(t65129) ? t65129 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40124)), NM(79), SITE(40125)), NM(50), SITE(40126)), TX(35))); }))) {
{
(void)(fan3_33869 = ({ Value t65132 = ({ const Value t65130[] = {slope2_33861, Value(0.44), Value(0.64)}; call(G.ease_259, undefined, t65130, uint32_t(3)); }); (num(t65132) * (1.0 - num(({ const Value t65131[] = {slope2_33861, Value(0.92), Value(1.2)}; call(G.ease_259, undefined, t65131, uint32_t(3)); })))); }));
(void)(r_33868 = ({ double t65133 = r_33868; Jmax(t65133, fan3_33869); }));
}
}
if (((equal(get(get(C6_33858, NM(121), SITE(40127)), NM(1572), SITE(40128)), TX(2020)) && !truthy(M7_33822)) && less(get(e_33840, NM(248), SITE(40129)), Value(20.0), 1))) {
(void)(r_33868 = ({ double t65135 = r_33868; Jmax(t65135, (0.96 * num(({ const Value t65134[] = {Value((num(get(p_33831, NM(221), SITE(40130))) - num(h4_33843))), Value(12.0), Value(60.0)}; call(G.ease_259, undefined, t65134, uint32_t(3)); })))); }));
}
double wild3_33871 = (truthy(({ const Value t65141 = ({ const Value t65140 = ({ const Value t65139 = get(o_33819, NM(1718), SITE(40132)); !truthy(t65139) ? t65139 : Value(!truthy(M7_33822)); }); !truthy(t65140) ? t65140 : Value(less(get(e_33840, NM(188), SITE(40133)), Value(14.0), 1)); }); !truthy(t65141) ? t65141 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40134)), NM(79), SITE(40135)), NM(50), SITE(40136)), TX(43))); })) ? ({ Value t65138 = ({ const Value t65136[] = {get(e_33840, NM(188), SITE(40131)), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t65136, uint32_t(3)); }); (num(t65138) * (1.0 - num(({ const Value t65137[] = {slope2_33861, Value(0.74), Value(0.95)}; call(G.ease_259, undefined, t65137, uint32_t(3)); })))); }) : 0.0);
Value RK_33872 = ({ const Value t65142[] = {sc_33815, C6_33858}; call(G.bedOf_3540, undefined, t65142, uint32_t(2)); }); double sand3_33873 = (truthy(({ const Value t65147 = ({ const Value t65146 = get(o_33819, NM(1718), SITE(40138)); !truthy(t65146) ? t65146 : Value(!truthy(M7_33822)); }); !truthy(t65147) ? t65147 : Value(equal(get(get(get(sc_33815, NM(4), SITE(40139)), NM(79), SITE(40140)), NM(50), SITE(40141)), TX(35))); })) ? ({ Value t65145 = ({ const Value t65143[] = {get(e_33840, NM(188), SITE(40137)), Value(4.0), Value(8.0)}; call(G.ease_259, undefined, t65143, uint32_t(3)); }); (num(t65145) * (1.0 - num(({ const Value t65144[] = {slope2_33861, Value(0.12), Value(0.34)}; call(G.ease_259, undefined, t65144, uint32_t(3)); })))); }) : 0.0);
Value K_33874 = ({ const Value t65187 = made(SHAPE(605), {({ const Value t65148 = get(e_33840, NM(188), SITE(40142)); truthy(t65148) ? t65148 : Value(0.0); }), ((sand3_33873 > 0.0) ? ({ const Value t65149[] = {get(C6_33858, NM(160), SITE(40143)), (less(({ const Value t65150[] = {Value(({ Value t65151 = element(get(C6_33858, NM(160), SITE(40144)), 0.0); (num(t65151) / Jmax(1.0, num(element(get(C6_33858, NM(160), SITE(40145)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t65150, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33873 * (0.86 + (0.14 * num(({ const Value t65152[] = {sd_33825, Value(78.0), Value((num(X_33832) / 19.0)), Value((num(z_33842) / 23.0))}; call(G.noise2_262, undefined, t65152, uint32_t(4)); }))))))}; call(G.mixc6_3535, undefined, t65149, uint32_t(3)); }) : ((wild3_33871 > 0.0) ? ({ const Value t65153[] = {get(C6_33858, NM(160), SITE(40146)), ({ const Value t65154 = sc_33815; ({ const Value t65155[] = {({ const Value t65156[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t65157[] = {add(({ const Value t65158[] = {sd_33825, Value(77.0), Value((num(X_33832) / 33.0)), Value((num(z_33842) / 41.0))}; call(G.noise2_262, undefined, t65158, uint32_t(4)); }), slope2_33861), Value((-0.3)), Value(0.5)}; call(G.ease_259, undefined, t65157, uint32_t(3)); })}; call(G.mixc6_3535, undefined, t65156, uint32_t(3)); })}; invoke(t65154, NM(310), SITE(40147), t65155, uint32_t(1)); }); }), Value((wild3_33871 * (0.93 + (0.07 * num(({ const Value t65159[] = {sd_33825, Value(78.0), Value((num(X_33832) / 19.0)), Value((num(z_33842) / 23.0))}; call(G.noise2_262, undefined, t65159, uint32_t(4)); }))))))}; call(G.mixc6_3535, undefined, t65153, uint32_t(3)); }) : get(C6_33858, NM(160), SITE(40148)))), Value((truthy(({ const Value t65166 = ({ const Value t65165 = ({ const Value t65164 = ({ const Value t65163 = ({ const Value t65162 = humid_33820; !truthy(t65162) ? t65162 : Value(!truthy(M7_33822)); }); !truthy(t65163) ? t65163 : Value(!truthy(get(C6_33858, NM(312), SITE(40149)))); }); !truthy(t65164) ? t65164 : Value(!truthy(get(p_33831, NM(1710), SITE(40150)))); }); !truthy(t65165) ? t65165 : Value(equal(get(e_33840, NM(520), SITE(40151)), null)); }); !truthy(t65166) ? t65166 : Value(less(get(e_33840, NM(248), SITE(40152)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t65160[] = {add(slope2_33861, Value((0.3 * num(({ const Value t65161[] = {sd_33825, Value(82.0), Value((num(X_33832) / 9.0)), Value((num(z_33842) / 11.0))}; call(G.noise2_262, undefined, t65161, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_259, undefined, t65160, uint32_t(3)); }))) : 0.0)), Value(sh3_33860), slope2_33861, Value(((deep4_33859 > 0.0) && less(get(e_33840, NM(248), SITE(40153)), Value(1.1), 0))), Value((num(side7_33818) * num(({ Value t65167 = (less(side7_33818, Value(0.0), 0) ? get(p_33831, NM(1698), SITE(40154)) : get(p_33831, NM(1699), SITE(40155))); add(t65167, get(e_33840, NM(248), SITE(40156))); })))), (truthy(({ const Value t65186 = humid_33820; !truthy(t65186) ? t65186 : Value(!truthy(M7_33822)); })) ? ({ const Value t65168[] = {({ const Value t65169[] = {({ const Value t65170 = get(C6_33858, NM(365), SITE(40157)); truthy(t65170) ? t65170 : G.STONE5_3537; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3535, undefined, t65169, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t65171 = get(e_33840, NM(1719), SITE(40158)); truthy(t65171) ? t65171 : Value(0.0); })))))}; call(G.dim3_3536, undefined, t65168, uint32_t(2)); }) : (truthy(M7_33822) ? ({ const Value t65172 = get(C6_33858, NM(365), SITE(40159)); truthy(t65172) ? t65172 : G.STONE5_3537; }) : ((fan3_33869 > 0.02) ? ({ const Value t65173[] = {({ const Value t65174[] = {RK_33872}; call(G.warm12_3539, undefined, t65174, uint32_t(1)); }), (equal(get(get(get(sc_33815, NM(4), SITE(40167)), NM(79), SITE(40168)), NM(50), SITE(40169)), TX(35)) ? ({ const Value t65175[] = {({ const Value t65176[] = {RK_33872, get(C6_33858, NM(160), SITE(40160)), Value(0.35)}; call(G.mixc6_3535, undefined, t65176, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3536, undefined, t65175, uint32_t(2)); }) : (equal(get(get(get(sc_33815, NM(4), SITE(40164)), NM(79), SITE(40165)), NM(50), SITE(40166)), TX(43)) ? ({ const Value t65177[] = {({ const Value t65178[] = {({ const Value t65179 = get(C6_33858, NM(365), SITE(40161)); truthy(t65179) ? t65179 : G.STONE5_3537; })}; call(G.warm12_3539, undefined, t65178, uint32_t(1)); }), ({ const Value t65180 = sc_33815; ({ const Value t65181[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t65180, NM(577), SITE(40162), t65181, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3535, undefined, t65177, uint32_t(3)); }) : ({ const Value t65182[] = {({ const Value t65183[] = {({ const Value t65184 = get(C6_33858, NM(365), SITE(40163)); truthy(t65184) ? t65184 : G.STONE5_3537; })}; call(G.warm12_3539, undefined, t65183, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3536, undefined, t65182, uint32_t(2)); }))), Value(fan3_33869)}; call(G.mixc6_3535, undefined, t65173, uint32_t(3)); }) : ({ const Value t65185[] = {RK_33872}; call(G.warm12_3539, undefined, t65185, uint32_t(1)); })))), Value(r_33868), Value(fan3_33869), Value(wo2_33865), null, get(C6_33858, NM(312), SITE(40170)), (truthy(get(C6_33858, NM(312), SITE(40173))) ? get(get(C6_33858, NM(312), SITE(40171)), NM(50), SITE(40172)) : Value(0.0)), C6_33858, Value(0.0)}); set(e_33840, NM(1130), t65187, SITE(40174)); t65187; });
if (truthy(({ const bool t65189 = (wo2_33865 > 0.01); t65189 ? Value(t65189) : ({ const Value t65188 = humid_33820; !truthy(t65188) ? t65188 : get(o_33819, NM(1718), SITE(40175)); }); }))) {
(void)({ const Value t65204 = ({ const Value t65190[] = {((vale_33862 > 0.01) ? ({ const Value t65191[] = {({ const Value t65192 = sc_33815; ({ const Value t65193[] = {X_33832, z_33842, side7_33818}; invoke(t65192, NM(1450), SITE(40176), t65193, uint32_t(3)); }); }), ({ const Value t65194 = sc_33815; ({ const Value t65195[] = {element(humid_33820, 2.0)}; invoke(t65194, NM(577), SITE(40177), t65195, uint32_t(1)); }); }), Value((0.6 * vale_33862))}; call(G.mixc6_3535, undefined, t65191, uint32_t(3)); }) : ({ const Value t65196 = sc_33815; ({ const Value t65197[] = {X_33832, z_33842, side7_33818}; invoke(t65196, NM(1450), SITE(40178), t65197, uint32_t(3)); }); })), Value(({ double t65203 = ({ double t65201 = (0.92 + (0.16 * num(({ const Value t65198[] = {sd_33825, Value(79.0), Value((num(X_33832) / 37.0)), Value((num(z_33842) / 41.0))}; call(G.noise2_262, undefined, t65198, uint32_t(4)); })))); (t65201 * (1.0 - ((0.15 * vale_33862) * num(({ const Value t65199[] = {({ const Value t65200 = get(e_33840, NM(188), SITE(40179)); truthy(t65200) ? t65200 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t65199, uint32_t(3)); }))))); }); (t65203 * (1.0 - ((0.24 * vale_33862) * (1.0 - num(({ const Value t65202[] = {get(e_33840, NM(248), SITE(40180)), Value(45.0), Value(90.0)}; call(G.ease_259, undefined, t65202, uint32_t(3)); })))))); }))}; call(G.dim3_3536, undefined, t65190, uint32_t(2)); }); set(K_33874, NM(999), t65204, SITE(40181)); t65204; });
}
if (truthy(({ const Value t65210 = ({ const Value t65209 = ({ const Value t65206 = ({ const Value t65205 = dryness_33823; !truthy(t65205) ? t65205 : Value(equal(get(e_33840, NM(520), SITE(40182)), null)); }); !truthy(t65206) ? t65206 : Value(!truthy(under14_33841)); }); !truthy(t65209) ? t65209 : Value(!truthy(({ const Value t65208 = get(C6_33858, NM(312), SITE(40183)); !truthy(t65208) ? t65208 : ({ const Value t65207 = get(get(C6_33858, NM(312), SITE(40184)), NM(775), SITE(40185)); truthy(t65207) ? t65207 : get(get(C6_33858, NM(312), SITE(40186)), NM(520), SITE(40187)); }); }))); }); !truthy(t65210) ? t65210 : Value(!truthy(get(C6_33858, NM(511), SITE(40188)))); }))) {
{
Value green4_33894 = ({ const Value t65211[] = {Value(({ Value t65213 = element(get(K_33874, NM(160), SITE(40189)), 1.0); (num(t65213) - ({ Value t65212 = element(get(K_33874, NM(160), SITE(40190)), 0.0); Jmax(num(t65212), num(element(get(K_33874, NM(160), SITE(40191)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_259, undefined, t65211, uint32_t(3)); });
if (less(green4_33894, Value(0.0), 1)) {
(void)({ const Value t65217 = ({ const Value t65214[] = {get(K_33874, NM(160), SITE(40192)), Value(({ double t65216 = (num(green4_33894) * (truthy(get(C6_33858, NM(312), SITE(40193))) ? 0.55 : 1.0)); (t65216 * ({ Value t65215 = j_33839->v; f3917(sc_33815, dryness_33823, l_33830, num(t65215), p_33831, side7_33818, up__33846, on13_33851); })); }))}; call(G.tinged_834, undefined, t65214, uint32_t(2)); }); set(K_33874, NM(160), t65217, SITE(40194)); t65217; });
}
}
}
if (((less(chir2_33835, Value(0.0), 1) && !truthy(get(C6_33858, NM(312), SITE(40195)))) && equal(get(e_33840, NM(520), SITE(40196)), null))) {
(void)({ const Value t65218[] = {sc_33815, K_33874, chir2_33835}; call(G.needles_3546, undefined, t65218, uint32_t(3)); });
}
if (truthy(get(e_33840, NM(479), SITE(40197)))) {
(void)({ const Value t65219 = K_33874; set(get(e_33840, NM(479), SITE(40198)), NM(1130), t65219, SITE(40199)); t65219; });
}
if (truthy(get(o_33819, NM(1722), SITE(40200)))) {
(void)({ const double t65222 = (truthy(({ const Value t65220 = o_33819; ({ const Value t65221[] = {X_33832, z_33842, get(e_33840, NM(248), SITE(40201))}; invoke(t65220, NM(1722), SITE(40202), t65221, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33874, NM(1646), Value(t65222), SITE(40203)); t65222; });
}
}
} }
}
} }
if (truthy(get(o_33819, NM(1718), SITE(40204)))) {
{
Value now4_33895 = Value(array()); Value lit7_33896 = Value(array());
{ double i_33902 = 0.0;
for (; less(Value(i_33902), N8_33824, 0); (i_33902 = (i_33902 + 1.0))) {
{
(void)({ const Value t65224 = now4_33895; ({ const Value t65225[] = {({ const Value t65226 = element(col_33817, i_33902); ({ const Value t65227[] = {Value(function(w3923, "", 1, {}, 2))}; invoke(t65226, NM(16), SITE(40205), t65227, uint32_t(1)); }); })}; invoke(t65224, NM(2), SITE(40206), t65225, uint32_t(1)); }); });
(void)({ const Value t65228 = lit7_33896; ({ const Value t65229[] = {({ const Value t65230 = element(col_33817, i_33902); ({ const Value t65231[] = {Value(function(w3924, "", 1, {}, 2))}; invoke(t65230, NM(16), SITE(40207), t65231, uint32_t(1)); }); })}; invoke(t65228, NM(2), SITE(40208), t65229, uint32_t(1)); }); });
}
} }

Value trees3_33899 = (truthy(humid_33820) ? f3926(({ const Value t65232 = col_33817; ({ const Value t65233[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t65232, NM(16), SITE(40209), t65233, uint32_t(1)); }); }), N8_33824) : null); Value bare6_33900 = (truthy(humid_33820) ? f3926(({ const Value t65234 = col_33817; ({ const Value t65235[] = {Value(function(w3931, "", 1, {}, 2))}; invoke(t65234, NM(16), SITE(40210), t65235, uint32_t(1)); }); }), N8_33824) : null); Value twice_33901 = (truthy(humid_33820) ? f3926(f3926(now4_33895, N8_33824), N8_33824) : null);
{ double i_33921 = (truthy(element(get(o_33819, NM(138), SITE(40211)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t65237 = i_33921; less(Value(t65237), (truthy(element(get(o_33819, NM(138), SITE(40212)), 1.0)) ? Value((num(N8_33824) - 1.0)) : N8_33824), 0); }); (i_33921 = (i_33921 + 1.0))) {
{ double j_33922 = 4.0;
for (; ({ double t65239 = j_33922; (t65239 < (num(lengthOf(element(col_33817, i_33921), SITE(40213))) - 4.0)); }); (j_33922 = (j_33922 + 1.0))) {
{
Value q2_33923 = element(now4_33895, i_33921); double v_33924 = ({ double t65240 = i_33921; f3925(now4_33895, Value(t65240), Value(j_33922), N8_33824); }); Value K_33925 = get(({ Value t65241 = element(col_33817, i_33921); element(t65241, j_33922); }), NM(1130), SITE(40214));
if (less(get(K_33925, NM(445), SITE(40215)), Value(0.3), 1)) {
(void)({ const Value t65246 = ({ const Value t65242[] = {get(K_33925, NM(659), SITE(40216)), Value((1.0 + ({ double t65244 = (({ double t65243 = i_33921; f3925(lit7_33896, Value(t65243), Value(j_33922), N8_33824); }) - 1.0); (t65244 * (truthy(M7_33822) ? 1.0 : 0.65)); }))), ({ const Value t65245[] = {get(K_33925, NM(445), SITE(40217)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t65245, uint32_t(3)); })}; call(G.mix3_257, undefined, t65242, uint32_t(3)); }); set(K_33925, NM(659), t65246, SITE(40218)); t65246; });
}
(void)({ const Value t65250 = (truthy(humid_33820) ? ({ Value t65247 = element(twice_33901, i_33921); element(t65247, j_33922); }) : Value(Jmax(v_33924, ({ double t65249 = (0.8 * num(element(q2_33923, j_33922))); (t65249 * num(({ const Value t65248[] = {get(K_33925, NM(445), SITE(40219)), Value(0.85), Value(1.1)}; call(G.ease_259, undefined, t65248, uint32_t(3)); }))); })))); set(K_33925, NM(158), t65250, SITE(40220)); t65250; });
if (truthy(humid_33820)) {
{
(void)({ const double t65253 = Jmin(1.0, ({ double t65252 = ({ double t65251 = i_33921; f3925(trees3_33899, Value(t65251), Value(j_33922), N8_33824); }); (t65252 * (1.0 - (0.8 * num(get(K_33925, NM(158), SITE(40221)))))); })); set(K_33925, NM(616), Value(t65253), SITE(40222)); t65253; });
(void)({ const Value t65256 = ({ const Value t65254[] = {get(K_33925, NM(1327), SITE(40223)), Value(({ double t65255 = i_33921; f3925(bare6_33900, Value(t65255), Value(j_33922), N8_33824); })), Value(0.85)}; call(G.mix3_257, undefined, t65254, uint32_t(3)); }); set(K_33925, NM(1327), t65256, SITE(40224)); t65256; });
}
}
}
} }
} }
}
}
{ double i_33926 = 1.0;
for (; ({ double t65258 = i_33926; (t65258 < (num(N8_33824) - 2.0)); }); (i_33926 = (i_33926 + 1.0))) {
if ((({ Value t65259 = get(element(LG_33816, (i_33926 + 1.0)), NM(78), SITE(40225)); (num(t65259) - num(get(element(LG_33816, i_33926), NM(78), SITE(40226)))); }) < 0.1)) {
{ double j_33927 = 0.0;
for (; ({ double t65261 = j_33927; less(Value(t65261), lengthOf(element(col_33817, i_33926), SITE(40227)), 0); }); (j_33927 = (j_33927 + 1.0))) {
{
Value a2_33928 = ({ Value t65262 = element(col_33817, i_33926); element(t65262, j_33927); }); Value b_33929 = ({ Value t65263 = element(col_33817, (i_33926 + 1.0)); element(t65263, j_33927); });
if ((std::fabs(({ Value t65264 = get(a2_33928, NM(203), SITE(40228)); (num(t65264) - num(get(b_33929, NM(203), SITE(40229)))); })) < 1.6)) {
(void)({ Value t65269 = get(a2_33928, NM(1130), SITE(40236)); ({ const double t65268 = ({ Value t65267 = get(b_33929, NM(1130), SITE(40234)); ({ const double t65266 = (0.5 * num(({ Value t65265 = get(get(a2_33928, NM(1130), SITE(40230)), NM(659), SITE(40231)); add(t65265, get(get(b_33929, NM(1130), SITE(40232)), NM(659), SITE(40233))); }))); set(t65267, NM(659), Value(t65266), SITE(40235)); t65266; }); }); set(t65269, NM(659), Value(t65268), SITE(40237)); t65268; }); });
}
}
} }
}
} }
return undefined;
}
// function 105701
Value w3957(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34007 = c[0]; 
return ({ const Value t65474[] = {sc_33970, get(e_34007, NM(1130), SITE(40468))}; call(G.R__3554, undefined, t65474, uint32_t(2)); });
}
// one9 107078
Value f4065(double x02_34679, Value x12_34680, double k0_34681, Value B13_34627, Value i_34675, Value at15_34633, Value y02_34673, Value y12_34674, Value wall5_34632, double sd_34631, Value L3_34621) { Globals& G = *now_; 
double n3_34682 = Jmax(1.0, Jround(({ double t66547 = std::fabs((num(x12_34680) - x02_34679)); (t66547 / num(get(B13_34627, NM(1038), SITE(41183)))); }))); Value cuts2_34683 = listed({Value(0.0)});
{ double k_34684 = (truthy(double(i32(num(i_34675)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34684 < n3_34682); (k_34684 = (k_34684 + 1.0))) {
(void)({ const Value t66549 = cuts2_34683; ({ const Value t66550[] = {Value((k_34684 / n3_34682))}; invoke(t66549, NM(2), SITE(41184), t66550, uint32_t(1)); }); });
} }
(void)({ const Value t66551 = cuts2_34683; ({ const Value t66552[] = {Value(1.0)}; invoke(t66551, NM(2), SITE(41185), t66552, uint32_t(1)); }); });
{ double k_34685 = 0.0;
for (; ({ double t66554 = (k_34685 + 1.0); less(Value(t66554), lengthOf(cuts2_34683, SITE(41186)), 0); }); (k_34685 = (k_34685 + 1.0))) {
(void)({ Value t66564 = ({ const Value t66555[] = {({ const Value t66556[] = {Value(x02_34679), x12_34680, element(cuts2_34683, k_34685)}; call(G.mix3_257, undefined, t66556, uint32_t(3)); }), y02_34673}; call(at15_34633, undefined, t66555, uint32_t(2)); }); Value t66565 = ({ const Value t66557[] = {({ const Value t66558[] = {Value(x02_34679), x12_34680, element(cuts2_34683, (k_34685 + 1.0))}; call(G.mix3_257, undefined, t66558, uint32_t(3)); }), y02_34673}; call(at15_34633, undefined, t66557, uint32_t(2)); }); Value t66566 = ({ const Value t66559[] = {({ const Value t66560[] = {Value(x02_34679), x12_34680, element(cuts2_34683, (k_34685 + 1.0))}; call(G.mix3_257, undefined, t66560, uint32_t(3)); }), y12_34674}; call(at15_34633, undefined, t66559, uint32_t(2)); }); Value t66567 = ({ const Value t66561[] = {({ const Value t66562[] = {Value(x02_34679), x12_34680, element(cuts2_34683, k_34685)}; call(G.mix3_257, undefined, t66562, uint32_t(3)); }), y12_34674}; call(at15_34633, undefined, t66561, uint32_t(2)); }); f4062(t66564, t66565, t66566, t66567, ({ double t66563 = (k_34685 + k0_34681); f4061(wall5_34632, i_34675, t66563, (num(add(y02_34673, y12_34674)) / 2.0), B13_34627, sd_34631); }), L3_34621); });
} }
return undefined;
}
// P15 107554
Value f4122(double u_35196, double v_35197, double x02_35191, double d_35149, double y12_35193, Box* frame5_35127) { 
return listed({Value((x02_35191 - ((d_35149 * u_35196) * 0.52))), Value((((y12_35193 - 0.02) - (v_35197 * 0.32)) + (0.05 * std::sin(num(add(Value((u_35196 * 5.0)), frame5_35127->v))))))});
}
// over23 110027
Value f4188(Value f3_35634, double s2_35635, Value A3_35606, Value w_35600) { Globals& G = *now_; 
const Value t67981 = ({ const Value t67979 = A3_35606; ({ const Value t67980[] = {Value(s2_35635)}; invoke(t67979, NM(122), SITE(41807), t67980, uint32_t(1)); }); }); needObject(t67981); Value t_35636 = get(t67981, NM(318), SITE(41808)); Value paint4_35637 = get(t67981, NM(297), SITE(41809)); Value c2_35638 = ({ const Value t67983 = ({ Value t67982 = G.PAINT3_3695; element(t67982, get(f735(w_35600, Value(s2_35635)), NM(208), SITE(41810))); }); truthy(t67983) ? t67983 : get(G.PAINT3_3695, NM(358), SITE(41811)); }); double k_35639 = ((0.36 + (0.64 * num(({ const Value t67984[] = {Value(1.0), paint4_35637}; call(G.min10_3696, undefined, t67984, uint32_t(2)); })))) * 0.87);
return ({ const Value t67985 = f3_35634; ({ const Value t67986[] = {Value(function(w4189, "", 2, {t_35636, Value(k_35639), c2_35638}, 2))}; invoke(t67985, NM(16), SITE(41812), t67986, uint32_t(1)); }); });
}
// area5 110031
Value f4190(Value p_35642, Value f3_35643, Value w_35600, Value A3_35606, double S03_35603, Value S110_35604, double step4_35608, Value P15_35601, Value at15_35602, Value V5_35607) { Globals& G = *now_; 
if ((less(({ Arr* t67990 = array(1); spread(t67990, f3_35643); const Value t67990r = call(G.max10_3697, undefined, t67990->a, uint32_t(t67990->n)); keep(t67990); t67990r; }), Value(1.02), 1) || (({ Value t67993 = ({ Arr* t67991 = array(1); spread(t67991, f3_35643); const Value t67991r = call(G.max10_3697, undefined, t67991->a, uint32_t(t67991->n)); keep(t67991); t67991r; }); (num(t67993) - num(({ Arr* t67992 = array(1); spread(t67992, f3_35643); const Value t67992r = call(G.min10_3696, undefined, t67992->a, uint32_t(t67992->n)); keep(t67992); t67992r; }))); }) > 0.06))) {
{
double s2_35644 = (num(({ Value t67994 = element(element(p_35642, 0.0), 0.0); add(t67994, element(element(p_35642, double(i32(num(lengthOf(p_35642, SITE(41813)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t67995 = listOf(f4187(s2_35644, w_35600)); Value n3_35645 = element(t67995, 0.0); Value g_35646 = element(t67995, 1.0); Value dark5_35648 = ({ const Value t67996 = f4188(f3_35643, s2_35644, A3_35606, w_35600); ({ const Value t67997[] = {Value(function(w4194, "", 2, {f3_35643}, 2))}; invoke(t67996, NM(16), SITE(41814), t67997, uint32_t(1)); }); });
for (Walk t67998(listed({listed({Value((-1000.0)), Value((num(n3_35645) - 0.069)), f3_35643}), listed({Value((num(n3_35645) - 0.069)), add(n3_35645, Value(0.069)), dark5_35648}), listed({add(n3_35645, Value(0.069)), Value((num(g_35646) - 0.069)), f3_35643}), listed({Value((num(g_35646) - 0.069)), add(g_35646, Value(0.069)), dark5_35648}), listed({add(g_35646, Value(0.069)), Value(1000.0), f3_35643})})); t67998.next();) { const Value t67999 = listOf(t67998.now()); Value lo_35663 = element(t67999, 0.0); Value hi_35664 = element(t67999, 1.0); Value c2_35665 = element(t67999, 2.0);
{
Value q2_35666 = f4191(lo_35663, hi_35664, p_35642);
if (less(lengthOf(q2_35666, SITE(41815)), Value(2.0), 1)) {
(void)f4195(q2_35666, c2_35665, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607);
}
}
}
}
} else {
(void)f4195(p_35642, f3_35643, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607);
}
return undefined;
}
// verge5 110413
Value f4233(double s2_36030, Value i_36001, Value sc_35999, Value out10_36003) { Globals& G = *now_; 
double d_36031 = (s2_36030 - num(get(i_36001, NM(78), SITE(42073)))); Value a3_36032 = add(f4230(Value(s2_36030), sc_35999, out10_36003), Value(0.55)); double b_36033 = (({ Value t68502 = ({ const Value t68501[] = {Value(d_36031)}; call(G.slip_818, undefined, t68501, uint32_t(1)); }); (num(t68502) * num(get(G.YARD_1348, NM(567), SITE(42074)))); }) - 1.75);
return listed({a3_36032, Value(Jmax(num(a3_36032), b_36033))});
}
// function 112402
Value w4267(const Call& c) { (void)c;     Value s2_36358 = c[0]; 
return get(s2_36358, NM(1019), SITE(42692));
}
// function 113095
Value w4388(const Call& c) { (void)c;     Value q2_36932 = c[0]; 
return Value(!truthy(get(q2_36932, NM(1251), SITE(43644))));
}
// function 113177
Value w4396(const Call& c) { (void)c;   const Value g_36983 = c.fn->held_()[0]; const Value card4_36974 = c.fn->held_()[1]; const double k_36980 = num(c.fn->held_()[2]);  const Value t70441 = listOf(c[0]); Value x_36999 = element(t70441, 0.0); Value y_37000 = element(t70441, 1.0); Value i_37001 = c[1]; 
return ({ const Value t70442 = g_36983; const Value t70443 = element(t70442, (truthy(i_37001) ? TX(116) : TX(117))); ({ const Value t70444[] = {Value(((num(x_36999) - num(get(card4_36974, NM(255), SITE(43762)))) * k_36980)), Value(((num(get(card4_36974, NM(258), SITE(43763))) - num(y_37000)) * k_36980))}; call(t70443, t70442, t70444, uint32_t(2)); }); });
}
// function 113271
Value w4407(const Call& c) { (void)c;   Box* b_37027 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_37028 = num(c.fn->held_()[1]); const double low9_37024 = num(c.fn->held_()[2]);  Value s2_37079 = c[0]; 
return Value(((((({ Value t70463 = get(s2_37079, NM(127), SITE(43771)); less(t70463, add(b_37027->v, Value(1.0)), 0); }) && (mid5_37028 > (num(get(s2_37079, NM(255), SITE(43772))) - 0.9))) && less(Value(mid5_37028), add(get(s2_37079, NM(256), SITE(43773)), Value(0.9)), 0)) && less(get(s2_37079, NM(257), SITE(43774)), Value((low9_37024 + 2.0)), 0)) && !equal(get(s2_37079, NM(1777), SITE(43775)), TX(2489))));
}
// W9 115569
Value f4649(Value p_38602, Value z_38603, Value S03_38546) { 
return listed({Value((num(({ double t73112 = Jmod(num(S03_38546), 4000.0); add(Value(t73112), get(p_38602, NM(78), SITE(45580))); })) - num(S03_38546))), z_38603});
}
// P15 118617
Value f4681(Value y_38782, Value trim__38768, Value two8_38753, Value body__38767) { 
return (truthy(({ const Value t73424 = trim__38768; !truthy(t73424) ? t73424 : Value(less(y_38782, two8_38753, 1)); })) ? trim__38768 : body__38767);
}
// function 118789
Value w4706(const Call& c) { (void)c;     Value v_38967 = c[0]; 
return v_38967;
}
// U2 119167
Value f4772(Value p_39309, double dir_39301, double r_39300, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ double t74647 = (dir_39301 * num(element(p_39309, 0.0))); f4769(Value(t74647), element(p_39309, 1.0), Value(r_39300), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// stripes2 122712
Value f4947(Value P15_40270, double y02_40271, double y12_40272, double w_40273) { Globals& G = *now_; if (missing(w_40273)) w_40273 = 114.0; 
(void)({ const Value t75874[] = {P15_40270, ({ const Value t75875[] = {Value((-w_40273)), Value(y02_40271), Value(w_40273), Value(y12_40272)}; call(G.bx2_4025, undefined, t75875, uint32_t(4)); }), Value(function(w4948, "", 0, {P15_40270, Value(w_40273), Value(y02_40271), Value(y12_40272)}, 2))}; call(G.inside9_4032, undefined, t75874, uint32_t(3)); });
return undefined;
}
// add10 137015
Value f4978(Value side7_40466, Value ends4_40467, Value body4_40468, Value trim_40469, Value o_40470, double mid5_40471, Value n3_40472, Value gl_40457, Value q2_40458, Value out10_40459) { Globals& G = *now_; 
Value sh3_40473 = ({ const Value t76423[] = {gl_40457, made(SHAPE(706), {side7_40466, ends4_40467, body4_40468, trim_40469, get(q2_40458, NM(34), SITE(47261)), o_40470})}; call(G.shape9_7249, undefined, t76423, uint32_t(2)); });
(void)eraseName(sh3_40473, NM(499));
(void)({ const Value t76425 = ({ const Value t76424 = get(get(sh3_40473, NM(1797), SITE(47262)), NM(50), SITE(47263)); !t76424.none() ? t76424 : get(sh3_40473, NM(1797), SITE(47264)); }); set(sh3_40473, NM(1797), t76425, SITE(47265)); t76425; });
(void)({ const Value t76427 = ({ const Value t76426 = get(get(sh3_40473, NM(1358), SITE(47266)), NM(50), SITE(47267)); !t76426.none() ? t76426 : get(sh3_40473, NM(1358), SITE(47268)); }); set(sh3_40473, NM(1358), t76427, SITE(47269)); t76427; });
(void)({ const double t76428 = mid5_40471; set(sh3_40473, NM(620), Value(t76428), SITE(47270)); t76428; });
(void)({ const Value t76429 = n3_40472; set(sh3_40473, NM(146), t76429, SITE(47271)); t76429; });
(void)({ const Value t76430 = get(ends4_40467, NM(741), SITE(47272)); set(sh3_40473, NM(741), t76430, SITE(47273)); t76430; });
(void)({ const Value t76431 = out10_40459; ({ const Value t76432[] = {sh3_40473}; invoke(t76431, NM(2), SITE(47274), t76432, uint32_t(1)); }); });
return undefined;
}
// pits 139163
Value f5009(Value A3_40657, Value s2_40658, double from3_40659, Value K_40660, Value L3_40661, double veil4_40662, double cover3_40663, Value wet7_40664) { Globals& G = *now_; 
Value w_40665 = get(A3_40657, NM(4), SITE(47418));
if (truthy(({ const Value t76676 = get(w_40665, NM(123), SITE(47419)); truthy(t76676) ? t76676 : get(A3_40657, NM(351), SITE(47420)); }))) {
return undefined;
}
Value age2_40666 = ({ const Value t76677[] = {w_40665}; call(G.ageOf_1619, undefined, t76677, uint32_t(1)); }); Value l_40667 = ({ const Value t76678 = age2_40666; ({ const Value t76679[] = {Value(from3_40659), add(s2_40658, Value(G.SEEN4_4481))}; invoke(t76678, NM(1890), SITE(47421), t76679, uint32_t(2)); }); }); Value gl_40668 = get(A3_40657, NM(339), SITE(47422)); Value T5_40669 = get(A3_40657, NM(1471), SITE(47423)); Value E2_40670 = get(A3_40657, NM(954), SITE(47424));
if (!truthy(lengthOf(l_40667, SITE(47425)))) {
return undefined;
}
double n3_40671 = 0.0;
for (Walk t76680(l_40667); t76680.next();) { Value p_40683 = t76680.now();
{
Value more8_40684 = ({ Value t76681 = G.MORE2_4489; element(t76681, get(p_40683, NM(164), SITE(47426))); }); double a0_40685 = (({ Value t76682 = get(p_40683, NM(78), SITE(47427)); (num(t76682) - num(get(p_40683, NM(59), SITE(47428)))); }) - num(more8_40684)); Value b0_40686 = add(({ Value t76683 = get(p_40683, NM(78), SITE(47429)); add(t76683, get(p_40683, NM(59), SITE(47430))); }), more8_40684); Value q2_40687 = ({ const Value t76684 = w_40665; ({ const Value t76685[] = {get(p_40683, NM(78), SITE(47431))}; invoke(t76684, NM(147), SITE(47432), t76685, uint32_t(1)); }); }); double r_40688 = (({ double t76687 = G.OURS_265; (t76687 - num(({ const Value t76686[] = {q2_40687}; call(G.nearOf_274, undefined, t76686, uint32_t(1)); }))); }) - 0.01); double left_40689 = (({ double t76689 = G.OURS_265; (t76689 - num(({ const Value t76688[] = {q2_40687}; call(G.farOf_275, undefined, t76688, uint32_t(1)); }))); }) + 0.01); double x02_40690 = ({ double t76691 = Jmax(left_40689, (({ Value t76690 = get(p_40683, NM(7), SITE(47433)); (num(t76690) - num(get(p_40683, NM(4), SITE(47434)))); }) - num(more8_40684))); (t76691 - num(get(p_40683, NM(7), SITE(47435)))); }); double x12_40691 = ({ double t76693 = Jmin(r_40688, num(add(({ Value t76692 = get(p_40683, NM(7), SITE(47436)); add(t76692, get(p_40683, NM(4), SITE(47437))); }), more8_40684))); (t76693 - num(get(p_40683, NM(7), SITE(47438)))); }); double m3_40692 = Jmax(1.0, std::ceil(({ double t76694 = (num(b0_40686) - a0_40685); (t76694 / G.STEP11_4483); })));
if ((((x12_40691 <= x02_40690) || less(b0_40686, Value(from3_40659), 0)) || ({ double t76696 = ({ double t76695 = n3_40671; (t76695 + ((m3_40692 * 6.0) * G.V2_4482)); }); less(Value(t76696), lengthOf(G.F4_4485, SITE(47439)), 1); }))) {
continue;
}
{ double i_40693 = 0.0;
for (; (i_40693 < m3_40692); (i_40693 = (i_40693 + 1.0))) {
{
double a3_40694 = (a0_40685 + (({ double t76698 = (num(b0_40686) - a0_40685); (t76698 * i_40693); }) / m3_40692)); double b2_40695 = (a0_40685 + (({ double t76699 = (num(b0_40686) - a0_40685); (t76699 * (i_40693 + 1.0)); }) / m3_40692)); Value ya_40696 = ({ const Value t76700 = w_40665; ({ const Value t76701[] = {Value(a3_40694)}; invoke(t76700, NM(42), SITE(47440), t76701, uint32_t(1)); }); }); Value yb_40697 = ({ const Value t76702 = w_40665; ({ const Value t76703[] = {Value(b2_40695)}; invoke(t76702, NM(42), SITE(47441), t76703, uint32_t(1)); }); });
(void)({ const Value t76704 = T5_40669; ({ const Value t76705[] = {Value(a3_40694), G.Q3_4486}; invoke(t76704, NM(54), SITE(47442), t76705, uint32_t(2)); }); });
(void)({ const Value t76706 = T5_40669; ({ const Value t76707[] = {Value(b2_40695), G.R2_4487}; invoke(t76706, NM(54), SITE(47443), t76707, uint32_t(2)); }); });
for (Walk t76708(G.CORNER3_4488); t76708.next();) { const Value t76709 = listOf(t76708.now()); Value e_40698 = element(t76709, 0.0); Value k2_40699 = element(t76709, 1.0);
{
Value t_40700 = (truthy(e_40698) ? G.R2_4487 : G.Q3_4486); double o_40701 = (less(k2_40699, Value(0.0), 0) ? x02_40690 : x12_40691); Value z_40702 = add(get(p_40683, NM(7), SITE(47444)), Value(o_40701));
(void)({ Value t76714 = G.F4_4485; double t76715 = ({ const double t76712 = n3_40671; n3_40671 = (t76712 + 1.0); t76712; }); ({ const double t76713 = ({ Value t76711 = ({ Value t76710 = get(t_40700, NM(7), SITE(47445)); add(t76710, Value((std::cos(num(get(t_40700, NM(126), SITE(47446)))) * num(z_40702)))); }); (num(t76711) - num(element(E2_40670, 0.0))); }); put(t76714, Value(t76715), Value(t76713)); t76713; }); });
(void)({ Value t76719 = G.F4_4485; double t76720 = ({ const double t76717 = n3_40671; n3_40671 = (t76717 + 1.0); t76717; }); ({ const double t76718 = ({ Value t76716 = (truthy(e_40698) ? yb_40697 : ya_40696); (num(t76716) - num(element(E2_40670, 1.0))); }); put(t76719, Value(t76720), Value(t76718)); t76718; }); });
(void)({ Value t76725 = G.F4_4485; double t76726 = ({ const double t76723 = n3_40671; n3_40671 = (t76723 + 1.0); t76723; }); ({ const double t76724 = ({ Value t76722 = ({ Value t76721 = get(t_40700, NM(139), SITE(47447)); add(t76721, Value((std::sin(num(get(t_40700, NM(126), SITE(47448)))) * num(z_40702)))); }); (num(t76722) - num(element(E2_40670, 2.0))); }); put(t76725, Value(t76726), Value(t76724)); t76724; }); });
(void)({ Value t76729 = G.F4_4485; ({ const double t76728 = o_40701; put(t76729, Value(({ const double t76727 = n3_40671; n3_40671 = (t76727 + 1.0); t76727; })), Value(t76728)); t76728; }); });
(void)({ Value t76733 = G.F4_4485; double t76734 = ({ const double t76731 = n3_40671; n3_40671 = (t76731 + 1.0); t76731; }); ({ const double t76732 = ({ double t76730 = (truthy(e_40698) ? b2_40695 : a3_40694); (t76730 - num(get(p_40683, NM(78), SITE(47449)))); }); put(t76733, Value(t76734), Value(t76732)); t76732; }); });
(void)({ Value t76738 = G.F4_4485; double t76739 = ({ const double t76736 = n3_40671; n3_40671 = (t76736 + 1.0); t76736; }); ({ const Value t76737 = ({ Value t76735 = get(p_40683, NM(164), SITE(47450)); add(t76735, Value(Jmin(0.9, num(get(p_40683, NM(159), SITE(47451)))))); }); put(t76738, Value(t76739), t76737); t76737; }); });
(void)({ Value t76742 = G.F4_4485; double t76743 = ({ const double t76740 = n3_40671; n3_40671 = (t76740 + 1.0); t76740; }); ({ const Value t76741 = get(p_40683, NM(7), SITE(47452)); put(t76742, Value(t76743), t76741); t76741; }); });
(void)({ Value t76746 = G.F4_4485; double t76747 = ({ const double t76744 = n3_40671; n3_40671 = (t76744 + 1.0); t76744; }); ({ const Value t76745 = get(p_40683, NM(137), SITE(47453)); put(t76746, Value(t76747), t76745); t76745; }); });
(void)({ Value t76750 = G.F4_4485; double t76751 = ({ const double t76748 = n3_40671; n3_40671 = (t76748 + 1.0); t76748; }); ({ const Value t76749 = get(p_40683, NM(247), SITE(47454)); put(t76750, Value(t76751), t76749); t76749; }); });
{ double c2_40703 = 0.0;
for (; (c2_40703 < 16.0); (c2_40703 = (c2_40703 + 1.0))) {
(void)({ Value t76756 = G.F4_4485; double t76757 = ({ const double t76754 = n3_40671; n3_40671 = (t76754 + 1.0); t76754; }); ({ const Value t76755 = ({ Value t76753 = get(p_40683, NM(644), SITE(47455)); element(t76753, c2_40703); }); put(t76756, Value(t76757), t76755); t76755; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_40671)) {
return undefined;
}
Value sun_40672 = get(get(K_40660, NM(347), SITE(47456)), NM(292), SITE(47457)); double up6_40673 = Jmax(0.02, std::sin(num(get(sun_40672, NM(350), SITE(47458))))); double at15_40674 = ({ Value t76760 = add(s2_40658, Value(25.0)); Jmin(num(t76760), num(get(({ const Value t76758 = l_40667; ({ const Value t76759[] = {Value((-1.0))}; invoke(t76758, NM(54), SITE(47459), t76759, uint32_t(1)); }); }), NM(78), SITE(47460)))); }); Value k_40675 = ({ const Value t76761 = age2_40666; ({ const Value t76762[] = {Value(at15_40674)}; invoke(t76761, NM(122), SITE(47461), t76762, uint32_t(1)); }); }); Value Z6_40676 = ({ const Value t76763 = w_40665; ({ const Value t76764[] = {Value(at15_40674)}; invoke(t76763, NM(147), SITE(47462), t76764, uint32_t(1)); }); }); Value M7_40677 = f735(w_40665, Value(at15_40674)); Value a2_40679 = get(({ const Value t76765 = T5_40669; ({ const Value t76766[] = {s2_40658, G.Q3_4486}; invoke(t76765, NM(54), SITE(47463), t76766, uint32_t(2)); }); }), NM(126), SITE(47464)); Value b_40680 = get(({ const Value t76767 = T5_40669; ({ const Value t76768[] = {add(s2_40658, Value(60.0)), G.R2_4487}; invoke(t76767, NM(54), SITE(47465), t76768, uint32_t(2)); }); }), NM(126), SITE(47466)); const Value t76771 = listOf(({ const Value t76769 = age2_40666; ({ const Value t76770[] = {Value(at15_40674)}; invoke(t76769, NM(1448), SITE(47467), t76770, uint32_t(1)); }); })); Value mud_40681 = element(t76771, 0.0); Value sand3_40682 = element(t76771, 1.0);
(void)({ const Value t76772 = gl_40668; ({ const Value t76773[] = {TX(2672), made(SHAPE(712), {listed({Value(({ double t76774 = std::sin(num(get(sun_40672, NM(353), SITE(47468)))); (t76774 * std::cos(num(get(sun_40672, NM(350), SITE(47469))))); })), Value(up6_40673), Value(({ double t76775 = (-std::cos(num(get(sun_40672, NM(353), SITE(47470))))); (t76775 * std::cos(num(get(sun_40672, NM(350), SITE(47471))))); })), Value(({ double t76777 = Jmin(1.0, num(get(L3_40661, NM(311), SITE(47472)))); (t76777 * num(({ const Value t76776[] = {Value(std::sin(num(get(sun_40672, NM(350), SITE(47473))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t76776, uint32_t(3)); }))); }))}), listed({a2_40679, Value(((num(b_40680) - num(a2_40679)) / 60.0)), Value(cover3_40663), Value(veil4_40662)}), mud_40681, sand3_40682, wet7_40664, (truthy(({ const Value t76780 = get(M7_40677, NM(208), SITE(47477)); !truthy(t76780) ? t76780 : Value(!equal(get(M7_40677, NM(208), SITE(47478)), TX(263))); })) ? ({ const Value t76778 = f5010(get(M7_40677, NM(208), SITE(47474)), k_40675); ({ const Value t76779[] = {Value(function(w5012, "", 2, {}, 2))}; invoke(t76778, NM(16), SITE(47475), t76779, uint32_t(1)); }); }) : f5010(get(M7_40677, NM(208), SITE(47476)), k_40675)), listed({Value(1.78), Value((-num(add(({ double t76783 = (3.7 * (num(({ Value t76781 = get(Z6_40676, NM(146), SITE(47479)); add(t76781, get(Z6_40676, NM(265), SITE(47480))); })) - 1.0)); add(Value(t76783), ({ const Value t76782 = get(Z6_40676, NM(1345), SITE(47481)); truthy(t76782) ? t76782 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t76772, NM(760), SITE(47482), t76773, uint32_t(2)); }); });
(void)({ const Value t76784 = gl_40668; ({ const Value t76785[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76784, NM(200), SITE(47483), t76785, uint32_t(2)); }); });
(void)({ const Value t76786 = gl_40668; ({ const Value t76787[] = {TX(2672), G.F4_4485, Value(n3_40671)}; invoke(t76786, NM(942), SITE(47484), t76787, uint32_t(3)); }); });
return undefined;
}
// bar3 140034
Value f5036(Value Z6_40925, Value H6_40926, double a2_40927, Value b_40928, Value Y_40895, Value x_40881, Value X_40894, Value G17_40890, double F7_40891, Value R5_40883, double h4_40892, double hand7_40886, double off3_40893) { 
double n3_40929 = (((num(b_40928) - a2_40927) > 9.0) ? 3.0 : 1.0);
{ double i_40930 = 0.0;
for (; (i_40930 < n3_40929); (i_40930 = (i_40930 + 1.0))) {
{
double p_40931 = (a2_40927 * ({ double t77386 = (num(b_40928) / a2_40927); Jpow(t77386, (i_40930 / n3_40929)); })); double q2_40932 = (a2_40927 * ({ double t77387 = (num(b_40928) / a2_40927); Jpow(t77387, ((i_40930 + 1.0) / n3_40929)); })); Value y02_40933 = f5033(Value(p_40931), G17_40890, F7_40891, R5_40883, h4_40892); Value y12_40934 = f5033(Value(q2_40932), G17_40890, F7_40891, R5_40883, h4_40892);
(void)({ const Value t77388 = x_40881; ({ const Value t77389[] = {f5032(Value((num(Z6_40925) - num(H6_40926))), Value(p_40931), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y02_40933}; invoke(t77388, NM(187), SITE(47978), t77389, uint32_t(2)); }); });
(void)({ const Value t77390 = x_40881; ({ const Value t77391[] = {f5032(add(Z6_40925, H6_40926), Value(p_40931), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y02_40933}; invoke(t77390, NM(186), SITE(47979), t77391, uint32_t(2)); }); });
(void)({ const Value t77392 = x_40881; ({ const Value t77393[] = {f5032(add(Z6_40925, H6_40926), Value(q2_40932), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y12_40934}; invoke(t77392, NM(186), SITE(47980), t77393, uint32_t(2)); }); });
(void)({ const Value t77394 = x_40881; ({ const Value t77395[] = {f5032(Value((num(Z6_40925) - num(H6_40926))), Value(q2_40932), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y12_40934}; invoke(t77394, NM(186), SITE(47981), t77395, uint32_t(2)); }); });
(void)({ const Value t77396 = x_40881; invoke(t77396, NM(185), SITE(47982), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// arm2 144443
Value f5065(Value c2_41192, Value a2_41193, double i_41194, double shx_41195, Value shy_41196, Value tint4_41197) { Globals& G = *now_; 
Value cloth4_41198 = (({ Value t77757 = tint4_41197; equal(t77757, get(get(a2_41193, NM(122), SITE(48169)), NM(49), SITE(48170))); }) ? get(get(a2_41193, NM(122), SITE(48165)), NM(182), SITE(48166)) : get(get(a2_41193, NM(122), SITE(48167)), NM(363), SITE(48168)));
(void)(tint4_41197 = get(get(a2_41193, NM(122), SITE(48171)), NM(49), SITE(48172)));
Value s2_41199 = get(a2_41193, NM(78), SITE(48173)); double r_41200 = (truthy(i_41194) ? 1.0 : (-1.0)); double h4_41201 = (9.0 + (i_41194 * 2.0)); double side7_41202 = std::fabs(G.Fs_4694); Value dx_41203 = element(s2_41199, h4_41201); Value dy_41204 = element(s2_41199, (h4_41201 + 1.0));
(void)({ double t77758 = (num(shy_41196) - 0.02); Value t77759 = add(Value(shx_41195), dx_41203); Value t77760 = add(Value((num(shy_41196) - 0.02)), dy_41204); double t77761 = G.UA_4663; f5063(Value(shx_41195), Value(t77758), t77759, t77760, Value(t77761), Value(G.FA_4664), Value((-1.0))); });
double wide4_41205 = (less(element(s2_41199, 13.0), Value(1.0), 1) ? (num(element(s2_41199, 13.0)) - 1.0) : 0.0); double close3_41206 = (less(element(s2_41199, 13.0), Value(0.0), 0) ? (-num(element(s2_41199, 13.0))) : 0.0); double o_41207 = (r_41200 * num(({ const Value t77762[] = {Value(0.16), Value(0.2), Value(side7_41202)}; call(G.mix13_4648, undefined, t77762, uint32_t(3)); }))); double q2_41208 = (r_41200 * num((truthy(wide4_41205) ? ({ const Value t77763[] = {Value(0.25), Value(0.46), Value(wide4_41205)}; call(G.mix13_4648, undefined, t77763, uint32_t(3)); }) : Value((truthy(close3_41206) ? ((close3_41206 / 2.0) + 0.02) : (less(dy_41204, Value(0.4), 1) ? 0.34 : (less(dy_41204, Value(0.05), 1) ? 0.13 : (less(dx_41203, Value(0.0), 0) ? 0.15 : ((less(dx_41203, Value(0.12), 1) && less(dy_41204, Value((-0.33)), 1)) ? 0.14 : (less(dx_41203, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_41209 = (r_41200 * (truthy(wide4_41205) ? 0.28 : ((less(dx_41203, Value(0.0), 0) && less(dy_41204, Value((-0.5)), 1)) ? 0.42 : ((less(dy_41204, Value(0.05), 1) && less(dy_41204, Value(0.4), 2)) ? 0.4 : (less(dy_41204, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77770 = ({ const Value t77764[] = {Value(shx_41195), Value(o_41207)}; call(G.fx_4695, undefined, t77764, uint32_t(2)); }); Value t77771 = ({ const Value t77765[] = {Value((num(shy_41196) - 0.03))}; call(G.fy_4696, undefined, t77765, uint32_t(1)); }); Value t77772 = ({ const Value t77766[] = {element(G.J3_4689, 0.0), Value(e_41209)}; call(G.fx_4695, undefined, t77766, uint32_t(2)); }); Value t77773 = ({ const Value t77767[] = {element(G.J3_4689, 1.0)}; call(G.fy_4696, undefined, t77767, uint32_t(1)); }); Value t77774 = ({ const Value t77768[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77768, uint32_t(2)); }); Value t77775 = ({ const Value t77769[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77769, uint32_t(1)); }); f5064(c2_41192, 0.078, t77770, t77771, t77772, t77773, t77774, t77775, tint4_41197, cloth4_41198); });
if ((i_41194 == 1.0)) {
{
(void)({ const Value t77777 = ({ const Value t77776[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77776, uint32_t(2)); }); set(a2_41193, NM(1905), t77777, SITE(48174)); t77777; });
(void)({ const Value t77779 = ({ const Value t77778[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77778, uint32_t(1)); }); set(a2_41193, NM(772), t77779, SITE(48175)); t77779; });
}
} else {
{
(void)({ const Value t77781 = ({ const Value t77780[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77780, uint32_t(2)); }); set(a2_41193, NM(1178), t77781, SITE(48176)); t77781; });
(void)({ const Value t77783 = ({ const Value t77782[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77782, uint32_t(1)); }); set(a2_41193, NM(1179), t77783, SITE(48177)); t77783; });
}
}
if (less(G.Fk_4692, Value(14.0), 3)) {
{
(void)({ const Value t77784 = get(get(a2_41193, NM(122), SITE(48178)), NM(90), SITE(48179)); set(c2_41192, NM(27), t77784, SITE(48180)); t77784; });
(void)({ const Value t77785 = tint4_41197; set(c2_41192, NM(179), t77785, SITE(48181)); t77785; });
(void)({ const double t77786 = 0.8; set(c2_41192, NM(183), Value(t77786), SITE(48182)); t77786; });
(void)({ const Value t77787 = c2_41192; invoke(t77787, NM(180), SITE(48183), nullptr, uint32_t(0)); });
(void)({ const Value t77788 = c2_41192; ({ const Value t77789[] = {({ const Value t77790[] = {element(G.J3_4689, 2.0), Value(q2_41208)}; call(G.fx_4695, undefined, t77790, uint32_t(2)); }), ({ const Value t77791[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77791, uint32_t(1)); }), Value((0.042 * num(G.Fk_4692))), Value(0.0), Value(G.TAU62_4642)}; invoke(t77788, NM(196), SITE(48184), t77789, uint32_t(5)); }); });
(void)({ const Value t77792 = c2_41192; invoke(t77792, NM(182), SITE(48185), nullptr, uint32_t(0)); });
(void)({ const Value t77793 = c2_41192; invoke(t77793, NM(184), SITE(48186), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// longer 148951
Value w5126(const Call& c) { Globals& G = *now_; (void)c;     Value g_41560 = c[0]; Value name_41561 = c[1]; Value metres_41562 = c[2]; Value t78626 = c[3]; if (t78626.undef()) t78626 = Value(object()); const Value t78627 = t78626; needObject(t78627); Value t78628 = get(t78627, NM(141), SITE(48755)); if (t78628.undef()) t78628 = Value((-1.0)); Value i_41563 = t78628; Value t78629 = get(t78627, NM(520), SITE(48756)); if (t78629.undef()) t78629 = Value(false); Value wet7_41564 = t78629; 
Value G17_41565 = ({ const Value t78630 = element(G.GROUNDS_4791, name_41561); truthy(t78630) ? t78630 : get(G.GROUNDS_4791, NM(1205), SITE(48757)); });
if ((!truthy(g_41560) || ((!truthy(get(G17_41565, NM(1936), SITE(48758))) && equal(get(G17_41565, NM(799), SITE(48759)), Value(1.0))) && !truthy(wet7_41564)))) {
return Value(1.0);
}
Value m3_41566 = ({ const Value t78631 = G.kept14_4801; ({ const Value t78632[] = {g_41560}; invoke(t78631, NM(197), SITE(48760), t78632, uint32_t(1)); }); });
if (!truthy(m3_41566)) {
(void)({ const Value t78633 = G.kept14_4801; ({ const Value t78634[] = {g_41560, (m3_41566 = Value(object()))}; invoke(t78633, NM(200), SITE(48761), t78634, uint32_t(2)); }); });
}
Value id_41567 = add(add(name_41561, metres_41562), wet7_41564);
if (truthy(element(m3_41566, id_41567))) {
return element(m3_41566, id_41567);
}
Value s2_41568 = ({ const Value t78635[] = {g_41560, G17_41565, made(SHAPE(724), {i_41563, (truthy(wet7_41564) ? Value(function(w5127, "", 1, {}, 2)) : null)})}; call(G.slowed_7328, undefined, t78635, uint32_t(3)); }); Value z_41569 = ({ const Value t78637 = m3_41566; Value t78636 = get(t78637, NM(139), SITE(48762)); if (!truthy(t78636)) { t78636 = ({ const Value t78638[] = {g_41560, get(G.GROUNDS_4791, NM(1205), SITE(48764)), made(SHAPE(725), {Value(true)})}; call(G.slowed_7328, undefined, t78638, uint32_t(3)); }); set(t78637, NM(139), t78636, SITE(48763)); } t78636; }); Value t0_41570 = ({ const Value t78640 = ({ const Value t78639[] = {g_41560, Value(0.3)}; call(G.at11_4800, undefined, t78639, uint32_t(2)); }); !t78640.none() ? t78640 : Value(0.0); }); Value a2_41571 = ({ const Value t78641[] = {z_41569, metres_41562}; call(G.at11_4800, undefined, t78641, uint32_t(2)); }); Value b_41572 = ({ const Value t78642[] = {s2_41568, metres_41562}; call(G.at11_4800, undefined, t78642, uint32_t(2)); });
return Value(({ Value t78646 = m3_41566; ({ const double t78645 = (truthy(({ const Value t78644 = a2_41571; !truthy(t78644) ? t78644 : b_41572; })) ? Jmax(1.0, ({ double t78643 = (num(b_41572) - num(t0_41570)); (t78643 / (num(a2_41571) - num(t0_41570))); })) : 1.0); put(t78646, id_41567, Value(t78645)); t78645; }); }));
}
// D10 148982
Value f5129(Value x2_41583, Value n3_41576, double hold4_41575) { 
Value o_41584 = ({ const Value t78687[] = {n3_41576}; construct(global(NM(451), SITE(48774)), t78687, uint32_t(1)); });
{ double i_41585 = 0.0;
for (; ({ double t78689 = i_41585; (t78689 < (num(n3_41576) - 3.0)); }); (i_41585 = (i_41585 + 1.0))) {
{
double e_41586 = (hold4_41575 * ({ double t78692 = ({ double t78691 = ({ Value t78690 = element(x2_41583, (i_41585 + 3.0)); (num(t78690) - (3.0 * num(element(x2_41583, (i_41585 + 2.0))))); }); (t78691 + (3.0 * num(element(x2_41583, (i_41585 + 1.0))))); }); (t78692 - num(element(x2_41583, i_41585))); }));
(void)({ const Value t78693 = o_41584; const Value t78694 = Value(i_41585); const Value t78695 = element(t78693, t78694); const double t78696 = (num(t78695) - e_41586); put(t78693, t78694, Value(t78696)); t78696; });
(void)({ const Value t78697 = o_41584; const Value t78698 = Value((i_41585 + 1.0)); const Value t78699 = element(t78697, t78698); const Value t78700 = add(t78699, Value((3.0 * e_41586))); put(t78697, t78698, t78700); t78700; });
(void)({ const Value t78701 = o_41584; const Value t78702 = Value((i_41585 + 2.0)); const Value t78703 = element(t78701, t78702); const double t78704 = (num(t78703) - (3.0 * e_41586)); put(t78701, t78702, Value(t78704)); t78704; });
(void)({ const Value t78705 = o_41584; const Value t78706 = Value((i_41585 + 3.0)); const Value t78707 = element(t78705, t78706); const Value t78708 = add(t78707, Value(e_41586)); put(t78705, t78706, t78708); t78708; });
}
} }
{ double i_41587 = 0.0;
for (; less(Value(i_41587), n3_41576, 0); (i_41587 = (i_41587 + 1.0))) {
(void)({ const Value t78710 = o_41584; const Value t78711 = Value(i_41587); const Value t78712 = element(t78710, t78711); const Value t78713 = add(t78712, element(x2_41583, i_41587)); put(t78710, t78711, t78713); t78713; });
} }
return o_41584;
}
// heard 158366
Value f5218(Value s2_42033) { 
return ({ const Value t79532 = get(get(s2_42033, NM(2006), SITE(49602)), NM(1956), SITE(49603)); truthy(t79532) ? t79532 : Value(object()); });
}
// function 158435
Value w5236(const Call& c) { (void)c;   const Value c2_42065 = c.fn->held_()[0];  Value g_42067 = c[0]; 
return Value(({ Value t79595 = get(g_42067, NM(1072), SITE(49671)); !equal(t79595, get(c2_42065, NM(50), SITE(49672))); }));
}
// pace4 160312
double f5343(Value car3_42400, Value dist_42401, Value extra2_42402) { Globals& G = *now_; if (missing(dist_42401)) dist_42401 = Value(2.0); if (missing(extra2_42402)) extra2_42402 = Value(object()); 
Value t_42403 = ({ Value t80488 = G.T4_5075; element(t80488, get(car3_42400, NM(141), SITE(50482))); });
if (!truthy(t_42403)) {
return 0.0;
}
Value c2_42404 = ({ Value t80489 = G.CARS4_5070; element(t80489, get(car3_42400, NM(141), SITE(50483))); }); Value own9_42405 = ({ Value t80494 = G.TYRES2_5089; element(t80494, ({ const Value t80493 = ({ Value t80491; t80491 = ({ const Value t80492 = c2_42404; if (t80492.none()) goto L80490; get(t80492, NM(125), SITE(50484)); }); L80490: t80491; }); truthy(t80493) ? t80493 : TX(3099); })); }); Value ty_42406 = ({ Value t80503 = G.TYRES2_5089; element(t80503, ({ const Value t80502 = ({ const Value t80501 = ({ Value t80496; t80496 = ({ const Value t80497 = get(car3_42400, NM(1755), SITE(50485)); if (t80497.none()) goto L80495; get(t80497, NM(57), SITE(50486)); }); L80495: t80496; }); truthy(t80501) ? t80501 : ({ Value t80499; t80499 = ({ const Value t80500 = c2_42404; if (t80500.none()) goto L80498; get(t80500, NM(125), SITE(50487)); }); L80498: t80499; }); }); truthy(t80502) ? t80502 : TX(3099); })); }); Value left_42407 = ({ const Value t80507 = ({ Value t80505; t80505 = ({ const Value t80506 = get(car3_42400, NM(1755), SITE(50488)); if (t80506.none()) goto L80504; get(t80506, NM(12), SITE(50489)); }); L80504: t80505; }); !t80507.none() ? t80507 : Value(100.0); });
double k_42408 = ({ Value t80508 = get(ty_42406, NM(2130), SITE(50490)); (num(t80508) / num(get(own9_42405, NM(2130), SITE(50491)))); });
(void)(k_42408 = ({ double t80511 = k_42408; (t80511 * ({ double t80510 = (1.0 + (0.02 * (1.0 - (num(({ const Value t80509 = get(car3_42400, NM(1917), SITE(50492)); !t80509.none() ? t80509 : Value(100.0); })) / 100.0)))); (t80510 + (less(left_42407, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t80512(({ const Value t80513 = get(car3_42400, NM(1992), SITE(50493)); truthy(t80513) ? t80513 : Value(array()); })); t80512.next();) { Value x_42411 = t80512.now();
(void)(k_42408 = ({ double t80517 = k_42408; (t80517 * ({ Value t80516 = get(({ Value t80514 = G.FAULTS_5092; element(t80514, get(x_42411, NM(202), SITE(50494))); }), NM(512), SITE(50495)); Jpow(num(t80516), num(({ const Value t80515 = get(x_42411, NM(266), SITE(50496)); !t80515.none() ? t80515 : Value(1.0); }))); })); }));
}
(void)(k_42408 = ({ double t80520 = k_42408; (t80520 * (1.0 - ({ double t80519 = G.TRIM2_5194; (t80519 * num(({ const Value t80518 = get(car3_42400, NM(611), SITE(50497)); truthy(t80518) ? t80518 : Value(0.0); }))); }))); }));
Value nos_42409 = ({ const Value t80525 = ({ const Value t80524 = get(extra2_42402, NM(2129), SITE(50498)); !t80524.none() ? t80524 : ({ Value t80522; t80522 = ({ const Value t80523 = get(car3_42400, NM(200), SITE(50499)); if (t80523.none()) goto L80521; get(t80523, NM(2129), SITE(50500)); }); L80521: t80522; }); }); !t80525.none() ? t80525 : Value(0.0); }); Value boost_42410 = ({ const Value t80530 = ({ const Value t80529 = get(extra2_42402, NM(1994), SITE(50501)); !t80529.none() ? t80529 : ({ Value t80527; t80527 = ({ const Value t80528 = get(car3_42400, NM(200), SITE(50502)); if (t80528.none()) goto L80526; get(t80528, NM(1994), SITE(50503)); }); L80526: t80527; }); }); !t80530.none() ? t80530 : Value(1.0); });
(void)(k_42408 = ({ double t80531 = k_42408; (t80531 * Jpow((1.0 + (0.62 * num(nos_42409))), ((-1.0) / 3.0))); }));
if (!equal(get(t_42403, NM(2099), SITE(50504)), TX(1203))) {
(void)(k_42408 = (k_42408 * Jpow(num(boost_42410), (-0.13))));
}
if (truthy(({ const Value t80533 = ({ const Value t80532 = get(car3_42400, NM(2002), SITE(50505)); !truthy(t80532) ? t80532 : Value(!equal(get(car3_42400, NM(2002), SITE(50506)), Value(1.0))); }); !truthy(t80533) ? t80533 : c2_42404; }))) {
(void)(k_42408 = ({ double t80536 = k_42408; (t80536 * (1.0 + ({ Value t80535 = (({ Value t80534 = get(car3_42400, NM(2002), SITE(50509)); equal(t80534, get(c2_42404, NM(2002), SITE(50510))); }) ? Value((-num(get(c2_42404, NM(790), SITE(50507))))) : add(get(c2_42404, NM(790), SITE(50508)), Value(0.06))); (num(t80535) / num(element(get(t_42403, NM(1938), SITE(50511)), 2.0))); }))); }));
}
(void)(k_42408 = ({ double t80542 = k_42408; (t80542 * ({ Value t80541 = ({ const Value t80537[] = {car3_42400}; call(G.mixPace_5154, undefined, t80537, uint32_t(1)); }); (num(t80541) * (truthy(({ Value t80539; t80539 = ({ const Value t80540 = get(car3_42400, NM(715), SITE(50512)); if (t80540.none()) goto L80538; get(t80540, NM(326), SITE(50513)); }); L80538: t80539; })) ? 0.994 : 1.0)); })); }));
return ({ Value t80543 = element(get(t_42403, NM(1938), SITE(50514)), dist_42401); (num(t80543) * k_42408); });
}
// function 160437
Value w5358(const Call& c) { (void)c;   const Value got_42473 = c.fn->held_()[0];  Value id_42474 = c[0]; 
return Value(({ const double t80666 = 16.0; put(got_42473, id_42474, Value(t80666)); t80666; }));
}
// pcar 160579
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42503 = c.fn->held_()[0];   
return glue({({ const Value t80810[] = {({ const Value t80811[] = {get(get(get(q2_42503, NM(204), SITE(50726)), NM(1072), SITE(50727)), NM(141), SITE(50728))}; call(G.a_5088, undefined, t80811, uint32_t(1)); })}; call(G.cap3_5133, undefined, t80810, uint32_t(1)); }), TX(2753), get(({ Value t80812 = G.CARS4_5070; element(t80812, get(get(get(q2_42503, NM(204), SITE(50729)), NM(1072), SITE(50730)), NM(141), SITE(50731))); }), NM(422), SITE(50732)), TX(3159), ({ const Value t80813[] = {get(get(q2_42503, NM(204), SITE(50733)), NM(547), SITE(50734))}; call(G.money_5059, undefined, t80813, uint32_t(1)); }), TX(3160)});
}
// eventsNow 161945
Value f5437(Value s2_42748) { Globals& G = *now_; 
Value out10_42749 = Value(array());
if ((!truthy(get(s2_42748, NM(2103), SITE(51413))) && !truthy(get(s2_42748, NM(2104), SITE(51414))))) {
{
(void)({ const Value t81584 = out10_42749; ({ const Value t81585[] = {TX(3348), TX(3349)}; invoke(t81584, NM(2), SITE(51415), t81585, uint32_t(2)); }); });
(void)({ const Value t81586 = get(s2_42748, NM(2014), SITE(51416)); ({ const Value t81587[] = {Value(function(w5438, "", 2, {out10_42749}, 2))}; invoke(t81586, NM(21), SITE(51417), t81587, uint32_t(1)); }); });
if (truthy(({ const bool t81590 = (Jmod(num(get(s2_42748, NM(1981), SITE(51418))), 2.0) == 0.0); !t81590 ? Value(t81590) : ({ const Value t81588 = G.TALE_5326; ({ const Value t81589[] = {s2_42748}; invoke(t81588, NM(449), SITE(51419), t81589, uint32_t(1)); }); }); }))) {
(void)({ const Value t81591 = out10_42749; ({ const Value t81592[] = {TX(223)}; invoke(t81591, NM(2), SITE(51420), t81592, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42748, NM(2104), SITE(51421)))) {
return out10_42749;
}
if ((equal(get(s2_42748, NM(1981), SITE(51422)), Value(1.0)) && equal(get(s2_42748, NM(422), SITE(51423)), Value(1.0)))) {
(void)({ const Value t81593 = out10_42749; ({ const Value t81594[] = {TX(3298)}; invoke(t81593, NM(2), SITE(51424), t81594, uint32_t(1)); }); });
}
for (Walk t81595(({ const Value t81596[] = {get(s2_42748, NM(1981), SITE(51425))}; call(G.SATURDAY_5115, undefined, t81596, uint32_t(1)); })); t81595.next();) { Value k_42752 = t81595.now();
{
if (equal(k_42752, TX(856))) {
(void)({ const Value t81597 = out10_42749; ({ Arr* t81598 = array(1); spread(t81598, ({ const Value t81601 = ({ const Value t81599 = global(NM(51), SITE(51426)); ({ const Value t81600[] = {G.CLASSES_5106}; invoke(t81599, NM(469), SITE(51427), t81600, uint32_t(1)); }); }); ({ const Value t81602[] = {Value(function(w5439, "", 1, {}, 2))}; invoke(t81601, NM(16), SITE(51428), t81602, uint32_t(1)); }); })); const Value t81598r = invoke(t81597, NM(2), SITE(51429), t81598->a, uint32_t(t81598->n)); keep(t81598); t81598r; }); });
}
if (equal(k_42752, TX(3236))) {
(void)({ const Value t81603 = out10_42749; ({ Arr* t81604 = array(1); spread(t81604, ({ const Value t81609 = ({ const Value t81607 = ({ const Value t81605 = global(NM(51), SITE(51430)); ({ const Value t81606[] = {G.GROUPS2_5108}; invoke(t81605, NM(469), SITE(51431), t81606, uint32_t(1)); }); }); ({ const Value t81608[] = {Value(function(w5440, "", 1, {s2_42748}, 2))}; invoke(t81607, NM(53), SITE(51432), t81608, uint32_t(1)); }); }); ({ const Value t81610[] = {Value(function(w5442, "", 1, {}, 2))}; invoke(t81609, NM(16), SITE(51433), t81610, uint32_t(1)); }); })); const Value t81604r = invoke(t81603, NM(2), SITE(51434), t81604->a, uint32_t(t81604->n)); keep(t81604); t81604r; }); });
}
if (equal(k_42752, TX(3098))) {
(void)({ const Value t81611 = out10_42749; ({ const Value t81612[] = {TX(3098)}; invoke(t81611, NM(2), SITE(51435), t81612, uint32_t(1)); }); });
}
if (equal(k_42752, TX(3327))) {
(void)({ const Value t81613 = out10_42749; ({ const Value t81614[] = {TX(3327)}; invoke(t81613, NM(2), SITE(51436), t81614, uint32_t(1)); }); });
}
if (truthy(({ const bool t81615 = equal(k_42752, TX(2523)); !t81615 ? Value(t81615) : get(s2_42748, NM(1486), SITE(51437)); }))) {
(void)({ const Value t81616 = out10_42749; ({ const Value t81617[] = {add(TX(3350), get(s2_42748, NM(1486), SITE(51438)))}; invoke(t81616, NM(2), SITE(51439), t81617, uint32_t(1)); }); });
}
if ((equal(k_42752, TX(3351)) && less(get(s2_42748, NM(65), SITE(51440)), Value(45.0), 3))) {
(void)({ const Value t81618 = out10_42749; ({ const Value t81619[] = {TX(3352)}; invoke(t81618, NM(2), SITE(51441), t81619, uint32_t(1)); }); });
}
if (equal(k_42752, TX(3297))) {
(void)({ const Value t81620 = out10_42749; ({ const Value t81621[] = {TX(3353), TX(3354)}; invoke(t81620, NM(2), SITE(51442), t81621, uint32_t(2)); }); });
}
if ((equal(k_42752, TX(3243)) && less(get(s2_42748, NM(65), SITE(51443)), Value(50.0), 3))) {
(void)({ const Value t81622 = out10_42749; ({ const Value t81623[] = {add(TX(3355), ({ const Value t81624[] = {s2_42748}; call(G.guestFor_5276, undefined, t81624, uint32_t(1)); }))}; invoke(t81622, NM(2), SITE(51444), t81623, uint32_t(1)); }); });
}
}
}
return out10_42749;
}
// function 161993
Value w5446(const Call& c) { (void)c;     Value x_42773 = c[0]; 
return element(x_42773, 1.0);
}
// function 162072
Value w5456(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42780 = c.fn->held_()[0]; const Value s2_42775 = c.fn->held_()[1];  Value id_42804 = c[0]; 
return ({ const Value t81903 = ({ const Value t81899 = get(q2_42780, NM(1431), SITE(51723)); ({ const Value t81900[] = {get(element(G.RIVALS_5123, id_42804), NM(141), SITE(51724))}; invoke(t81899, NM(306), SITE(51725), t81900, uint32_t(1)); }); }); !truthy(t81903) ? t81903 : Value(({ Value t81902 = get(element(get(s2_42775, NM(2029), SITE(51726)), id_42804), NM(581), SITE(51727)); less(t81902, ({ const Value t81901[] = {s2_42775}; call(G.stamp2_5173, undefined, t81901, uint32_t(1)); }), 2); })); });
}
// function 165206
Value w5720(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1];  Value p2_43766 = c[0]; 
return ({ const Value t84817 = p2_43766; ({ const Value t84818[] = {Value(0.0), Value(0.0), Value((num(w_43749) / num(k_43746))), Value(0.14), TX(4038)}; invoke(t84817, NM(158), SITE(54236), t84818, uint32_t(5)); }); });
}
// function 165225
Value w5723(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const Value X_43747 = c.fn->held_()[2]; const Value P15_43744 = c.fn->held_()[3];  Value p2_43773 = c[0]; 
double L3_43774 = (num(w_43749) / num(k_43746));
(void)({ const Value t84836 = p2_43773; ({ const Value t84837[] = {Value(0.0), Value(0.0), Value(L3_43774), Value(0.2), TX(4046)}; invoke(t84836, NM(158), SITE(54245), t84837, uint32_t(5)); }); });
(void)({ const Value t84838 = p2_43773; ({ const Value t84839[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43774), Value(0.02)})}), TX(4047), Value(0.012)}; invoke(t84838, NM(204), SITE(54246), t84839, uint32_t(3)); }); });
{ double a2_43775 = (Jmod((num(({ const Value t84841[] = {get(P15_43744, NM(160), SITE(54247))}; call(X_43747, undefined, t84841, uint32_t(1)); })) / num(k_43746)), 1.5) - 1.5);
for (; (a2_43775 < L3_43774); (void)(a2_43775 = (a2_43775 + 1.5))) {
{
(void)({ const Value t84842 = p2_43773; ({ const Value t84843[] = {Value((a2_43775 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4048)}; invoke(t84842, NM(158), SITE(54248), t84843, uint32_t(5)); }); });
(void)({ const Value t84844 = p2_43773; ({ const Value t84845[] = {listed({listed({Value((a2_43775 + 0.16)), Value((-0.4))}), listed({Value((a2_43775 + 0.52)), Value(0.02)})}), TX(4048), Value(0.07)}; invoke(t84844, NM(204), SITE(54249), t84845, uint32_t(3)); }); });
(void)({ const Value t84846 = p2_43773; ({ const Value t84847[] = {listed({listed({Value((a2_43775 + 0.02)), Value((-0.4))}), listed({Value((a2_43775 - 0.34)), Value(0.02)})}), TX(4048), Value(0.07)}; invoke(t84846, NM(204), SITE(54250), t84847, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166373
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44143 = c[0]; 
return ({ const Value t85948[] = {p3_44143, Value(0.16), ({ const Value t85949[] = {TX(4114)}; call(dim15_44032, undefined, t85949, uint32_t(1)); })}; call(G.spanner_1798, undefined, t85948, uint32_t(3)); });
}
// function 166971
Value w5856(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p3_44238 = c[0]; 
(void)({ Value t86266 = ({ const Value t86265 = get(s2_44181, NM(2250), SITE(54984)); !t86265.none() ? t86265 : Value(0.0); }); f5577(p3_44238, t86266, made(SHAPE(925), {get(s2_44181, NM(2299), SITE(54985))})); });
return undefined;
}
// fx 168332
Value w5978(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44550 = truthy(c.fn->held_()[0]); const Value G17_44541 = c.fn->held_()[1]; const Value d_44539 = c.fn->held_()[2]; const Value t_44549 = c.fn->held_()[3]; const double t1_44544 = num(c.fn->held_()[4]);  Value x_44556 = c[0]; Value V5_44557 = c[1]; Value X__44558 = c[2]; 
if (run9_44550) {
(void)({ const Value t87147[] = {x_44556, V5_44557, G17_44541, get(d_44539, NM(141), SITE(55450)), t_44549, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5559, undefined, t87147, uint32_t(8)); });
}
if (truthy(({ const Value t87148[] = {t_44549, Value(t1_44544), Value((t1_44544 + 0.5))}; call(G.on6_5544, undefined, t87148, uint32_t(3)); }))) {
(void)({ const Value t87149[] = {x_44556, ({ const Value t87150 = V5_44557; ({ const Value t87151[] = {Value((num(get(G17_44541, NM(716), SITE(55451))) - 0.3))}; invoke(t87150, NM(114), SITE(55452), t87151, uint32_t(1)); }); }), Value(({ Value t87152 = get(V5_44557, NM(8), SITE(55453)); (num(t87152) - (0.06 * num(get(V5_44557, NM(164), SITE(55454))))); })), get(V5_44557, NM(164), SITE(55455)), t_44549, Value(12.0), Value(0.5)}; call(G.sparks2_5363, undefined, t87149, uint32_t(7)); });
}
if (truthy(({ const Value t87153[] = {t_44549, Value((t1_44544 - 0.1)), Value((t1_44544 + 1.2))}; call(G.on6_5544, undefined, t87153, uint32_t(3)); }))) {
{
double u_44559 = (((num(t_44549) - t1_44544) + 0.1) / 1.3);
(void)({ Value t87157 = ({ const Value t87154 = V5_44557; ({ const Value t87155[] = {Value((num(get(G17_44541, NM(716), SITE(55456))) - 0.4))}; invoke(t87154, NM(114), SITE(55457), t87155, uint32_t(1)); }); }); double t87158 = ({ Value t87156 = get(V5_44557, NM(8), SITE(55458)); (num(t87156) - (0.1 * num(get(V5_44557, NM(164), SITE(55459))))); }); double t87159 = ((0.5 + u_44559) * num(get(V5_44557, NM(164), SITE(55460)))); double t87160 = ((0.12 + (0.2 * u_44559)) * num(get(V5_44557, NM(164), SITE(55461)))); f1856(x_44556, t87157, Value(t87158), Value(t87159), Value(t87160), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_44559)))); });
}
}
return undefined;
}
// fx 168378
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44591 = c.fn->held_()[0]; const Value G17_44593 = c.fn->held_()[1]; const Value t_44599 = c.fn->held_()[2];  Value x_44602 = c[0]; Value V5_44603 = c[1]; 
if (equal(get(d_44591, NM(164), SITE(55520)), TX(2655))) {
(void)({ const Value t87215[] = {x_44602, V5_44603, G17_44593, t_44599, Value(0.5)}; call(G.fumes2_5576, undefined, t87215, uint32_t(5)); });
}
return undefined;
}
// function 168581
Value w6069(const Call& c) { (void)c;   const bool second4_44812 = truthy(c.fn->held_()[0]); const Value lx2_44816 = c.fn->held_()[1]; const Value t_44811 = c.fn->held_()[2]; const Value up6_44817 = c.fn->held_()[3]; const double s2_44813 = num(c.fn->held_()[4]); const Value P15_44801 = c.fn->held_()[5]; const Value wheels2_44815 = c.fn->held_()[6];  Value p_44827 = c[0]; 
if (second4_44812) {
(void)({ const Value t87566 = p_44827; ({ const Value t87567[] = {lx2_44816, Value(0.0), Value(function(w6070, "", 1, {t_44811, up6_44817, Value(s2_44813)}, 2))}; invoke(t87566, NM(458), SITE(55776), t87567, uint32_t(3)); }); });
}
(void)({ const Value t87568 = p_44827; ({ const Value t87569[] = {Value((num(get(P15_44801, NM(160), SITE(55777))) - 2.0)), Value(0.1), Value(function(w6071, "", 1, {}, 2))}; invoke(t87568, NM(458), SITE(55778), t87569, uint32_t(3)); }); });
for (Walk t87570(wheels2_44815); t87570.next();) { const Value t87571 = listOf(t87570.now()); Value x_44830 = element(t87571, 0.0); Value n3_44831 = element(t87571, 1.0);
(void)({ const Value t87572 = p_44827; ({ const Value t87573[] = {x_44830, Value(0.28), Value(function(w6072, "", 1, {}, 2)), Value(((-num(x_44830)) / 0.28))}; invoke(t87572, NM(458), SITE(55779), t87573, uint32_t(4)); }); });
}
{ Value a2_44833 = get(P15_44801, NM(12), SITE(55780));
for (; ({ Value t87575 = a2_44833; less(t87575, get(P15_44801, NM(327), SITE(55781)), 0); }); (void)(a2_44833 = add(a2_44833, Value(0.11)))) {
(void)({ const Value t87576 = p_44827; ({ const Value t87577[] = {listed({listed({a2_44833, Value((-0.06))}), listed({({ Value t87578 = a2_44833; add(t87578, Value((0.03 * std::sin((num(a2_44833) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44833) * 17.0))))))})}), TX(4505), Value(0.014)}; invoke(t87576, NM(204), SITE(55782), t87577, uint32_t(3)); }); });
} }
return undefined;
}
// function 168660
Value w6092(const Call& c) { (void)c;   const Value c2_44883 = c.fn->held_()[0];  Value q2_44888 = c[0]; 
return Value(({ Value t87772 = get(q2_44888, NM(50), SITE(55892)); equal(t87772, ({ Value t87770; t87770 = ({ const Value t87771 = c2_44883; if (t87771.none()) goto L87769; get(t87771, NM(50), SITE(55893)); }); L87769: t87770; })); }));
}
// room5 168809
Value w6113(const Call& c) { Globals& G = *now_; (void)c;     Value x_45010 = c[0]; Value V5_45011 = c[1]; Value X_45012 = c[2]; Value w_45013 = c[3]; Value h4_45014 = c[4]; const Value t87913 = c[5]; needObject(t87913); Value G17_45015 = get(t87913, NM(452), SITE(56016)); Value high4_45016 = get(t87913, NM(455), SITE(56017)); Value wx_45017 = get(t87913, NM(2315), SITE(56018)); Value host4_45018 = get(t87913, NM(2267), SITE(56019)); Value t_45019 = get(t87913, NM(153), SITE(56020)); Value L3_45020 = get(t87913, NM(122), SITE(56021)); 
Value k_45021 = get(V5_45011, NM(164), SITE(56022)); Value y_45022 = get(V5_45011, NM(8), SITE(56023)); Value p_45023 = ({ const Value t87914[] = {x_45010, k_45021}; construct(G.Pen2_1764, t87914, uint32_t(2)); }); double l_45024 = (((-num(get(V5_45011, NM(613), SITE(56024)))) / num(k_45021)) - 0.1); double r_45025 = ((l_45024 + (num(w_45013) / num(k_45021))) + 0.2); double W9_45026 = (r_45025 - l_45024);
(void)({ const Value t87915 = TX(699); set(x_45010, NM(27), t87915, SITE(56025)); t87915; });
(void)({ const Value t87916 = x_45010; ({ const Value t87917[] = {Value(0.0), Value(0.0), w_45013, h4_45014}; invoke(t87916, NM(46), SITE(56026), t87917, uint32_t(4)); }); });
(void)({ const Value t87918 = p_45023; ({ const Value t87919[] = {({ const Value t87920[] = {Value(0.0)}; call(X_45012, undefined, t87920, uint32_t(1)); }), y_45022, Value(function(w6114, "", 1, {Value(l_45024), Value(W9_45026), high4_45016, Value(r_45025), V5_45011, G17_45015, k_45021, wx_45017}, 2))}; invoke(t87918, NM(54), SITE(56027), t87919, uint32_t(3)); }); });
(void)({ const Value t87921 = x_45010; invoke(t87921, NM(35), SITE(56028), nullptr, uint32_t(0)); });
(void)({ const Value t87922 = x_45010; invoke(t87922, NM(180), SITE(56029), nullptr, uint32_t(0)); });
(void)({ const Value t87923 = x_45010; ({ const Value t87924[] = {({ const Value t87925[] = {wx_45017}; call(X_45012, undefined, t87925, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021)))), Value((0.8 * num(k_45021))), Value((0.82 * num(k_45021)))}; invoke(t87923, NM(245), SITE(56030), t87924, uint32_t(4)); }); });
(void)({ const Value t87926 = x_45010; invoke(t87926, NM(317), SITE(56031), nullptr, uint32_t(0)); });
if (truthy(L3_45020)) {
(void)({ Value t87929 = ({ const Value t87927[] = {get(host4_45018, NM(7), SITE(56032))}; call(X_45012, undefined, t87927, uint32_t(1)); }); f763(x_45010, t87929, y_45022, k_45021, ({ Obj* t87928 = object(6); copyInto(t87928, L3_45020); copyInto(t87928, host4_45018); t87928->put(NM(7), ({ 0.0; undefined; })); t87928->put(NM(122), ({ 0.0; undefined; })); t87928->put(NM(154), t_45019); t87928->put(NM(153), t_45019); Value{t87928}; })); });
}
(void)({ const Value t87930 = TX(4548); set(x_45010, NM(27), t87930, SITE(56033)); t87930; });
(void)({ const Value t87931 = x_45010; invoke(t87931, NM(180), SITE(56034), nullptr, uint32_t(0)); });
(void)({ const Value t87932 = x_45010; ({ const Value t87933[] = {({ const Value t87934[] = {add(wx_45017, Value(0.1))}; call(X_45012, undefined, t87934, uint32_t(1)); }), Value((num(y_45022) - (1.12 * num(k_45021))))}; invoke(t87932, NM(187), SITE(56035), t87933, uint32_t(2)); }); });
(void)({ const Value t87935 = x_45010; ({ const Value t87936[] = {({ const Value t87937[] = {add(wx_45017, Value(0.42))}; call(X_45012, undefined, t87937, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021))))}; invoke(t87935, NM(186), SITE(56036), t87936, uint32_t(2)); }); });
(void)({ const Value t87938 = x_45010; ({ const Value t87939[] = {({ const Value t87940[] = {add(wx_45017, Value(0.6))}; call(X_45012, undefined, t87940, uint32_t(1)); }), Value((num(y_45022) - (1.94 * num(k_45021))))}; invoke(t87938, NM(186), SITE(56037), t87939, uint32_t(2)); }); });
(void)({ const Value t87941 = x_45010; ({ const Value t87942[] = {({ const Value t87943[] = {add(wx_45017, Value(0.28))}; call(X_45012, undefined, t87943, uint32_t(1)); }), Value((num(y_45022) - (1.12 * num(k_45021))))}; invoke(t87941, NM(186), SITE(56038), t87942, uint32_t(2)); }); });
(void)({ const Value t87944 = x_45010; invoke(t87944, NM(182), SITE(56039), nullptr, uint32_t(0)); });
(void)({ const Value t87945 = x_45010; invoke(t87945, NM(40), SITE(56040), nullptr, uint32_t(0)); });
(void)({ const Value t87946 = p_45023; ({ const Value t87947[] = {({ const Value t87948[] = {Value(0.0)}; call(X_45012, undefined, t87948, uint32_t(1)); }), y_45022, Value(function(w6116, "", 1, {wx_45017, h4_45014, y_45022, k_45021, Value(l_45024), Value(W9_45026), Value(r_45025), t_45019}, 2))}; invoke(t87946, NM(54), SITE(56041), t87947, uint32_t(3)); }); });
return undefined;
}
// function 170276
Value w6235(const Call& c) { (void)c;   const Value st4_45509 = c.fn->held_()[0]; const Value q2_45511 = c.fn->held_()[1]; const Value id_45510 = c.fn->held_()[2];   
return ({ const bool t88807 = equal(get(st4_45509, NM(2117), SITE(56509)), q2_45511); !t88807 ? Value(t88807) : f6234(0.0, id_45510, st4_45509, q2_45511); });
}
// function 171716
Value w6256(const Call& c) { (void)c;   const double w_45629 = num(c.fn->held_()[0]);  Value p2_45631 = c[0]; 
(void)({ const Value t89042 = p2_45631; ({ const Value t89043[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_45629)), TX(514), Value(0.0)}; invoke(t89042, NM(158), SITE(56720), t89043, uint32_t(6)); }); });
if ((w_45629 > 0.3)) {
{
(void)({ const Value t89044 = p2_45631; ({ const Value t89045[] = {Value(0.2), Value((0.9 * w_45629)), Value(1.2), Value(0.05), TX(1723), Value(0.0)}; invoke(t89044, NM(158), SITE(56721), t89045, uint32_t(6)); }); });
{ double n3_45632 = 0.0;
for (; (n3_45632 < 5.0); (n3_45632 = (n3_45632 + 1.0))) {
(void)({ const Value t89047 = p2_45631; ({ const Value t89048[] = {Value((0.26 + (n3_45632 * 0.22))), Value(((0.9 * w_45629) + 0.05)), Value(0.1), Value((0.16 * w_45629)), ({ Value t89049 = listed({TX(4209), TX(3922), TX(4210), TX(1717), TX(3940)}); element(t89049, n3_45632); }), Value(0.0)}; invoke(t89047, NM(158), SITE(56722), t89048, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t89050 = p2_45631; ({ const Value t89051[] = {Value(0.0), Value((2.03 * w_45629)), Value(1.66), Value(0.05), TX(4216), Value(0.0)}; invoke(t89050, NM(158), SITE(56723), t89051, uint32_t(6)); }); });
return undefined;
}
// function 171799
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value d_45671 = c.fn->held_()[1];  Value p_45698 = c[0]; 
return ({ const Value t89175[] = {p_45698, G17_45673, get(d_45671, NM(265), SITE(56826))}; call(G.floor8_5691, undefined, t89175, uint32_t(3)); });
}
// function 171799
Value w6270(const Call& c) { (void)c;   const Value g_45691 = c.fn->held_()[0]; const Value G17_45673 = c.fn->held_()[1]; const Value d_45671 = c.fn->held_()[2]; const Value t_45690 = c.fn->held_()[3];  Value p_45699 = c[0]; 
return ({ const Value t89176 = p_45699; ({ const Value t89177[] = {g_45691, Value(0.0), Value(function(w6271, "", 1, {G17_45673, d_45671, t_45690}, 2))}; invoke(t89176, NM(458), SITE(56827), t89177, uint32_t(3)); }); });
}
// function 171950
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45834 = c.fn->held_()[0]; const Value d_45833 = c.fn->held_()[1]; const Value t_45844 = c.fn->held_()[2]; const double A3_45839 = num(c.fn->held_()[3]);  Value p_45850 = c[0]; 
return ({ const Value t89370[] = {p_45850, get(P15_45834, NM(160), SITE(56967)), Value(1.3), d_45833, ({ const Value t89371[] = {t_45844, Value((A3_45839 + 0.3)), Value((A3_45839 + 1.7))}; call(G.S35_5713, undefined, t89371, uint32_t(3)); })}; call(G.ring5_5723, undefined, t89370, uint32_t(5)); });
}
// function 177686
Value w6360(const Call& c) { (void)c;     Value p2_46063 = c[0]; 
(void)({ const Value t89904 = p2_46063; ({ const Value t89905[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89904, NM(341), SITE(57393), t89905, uint32_t(4)); }); });
(void)({ const Value t89906 = p2_46063; ({ const Value t89907[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1084), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89906, NM(1072), SITE(57394), t89907, uint32_t(5)); }); });
return undefined;
}
// howFar 179881
Value f6368() { Globals& G = *now_; 
if (!truthy(get(G.S36_6039, NM(1847), SITE(57420)))) {
(void)({ Value t89966 = G.S36_6039; ({ const Value t89965 = ((equal(get(G.S36_6039, NM(1158), SITE(57423)), TX(39)) && !looseEqual(({ Value t89963; t89963 = ({ const Value t89964 = G.place8_6042; if (t89964.none()) goto L89962; get(t89964, NM(322), SITE(57424)); }); L89962: t89963; }), null)) ? get(G.place8_6042, NM(322), SITE(57421)) : get(G.S36_6039, NM(363), SITE(57422))); set(t89966, NM(1374), t89965, SITE(57425)); t89965; }); });
}
return undefined;
}
// slip2 180495
Value f6396(Value t_46172) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57890)))) {
return ({ const Value t90350 = G.runs4_6338; ({ const Value t90351[] = {({ const Value t90352[] = {TX(4829)}; call(G.__6012, undefined, t90352, uint32_t(1)); }), t_46172}; invoke(t90350, NM(2072), SITE(57891), t90351, uint32_t(2)); }); });
}
Value r_46173 = get(G.S36_6039, NM(362), SITE(57892)); Value c2_46174 = ({ Value t90353 = G.cars5_6017; element(t90353, get(G.S36_6039, NM(141), SITE(57893))); }); Value b_46175 = ({ const Value t90354[] = {get(G.S36_6039, NM(141), SITE(57894))}; call(G.best_6069, undefined, t90354, uint32_t(1)); }); bool foul_46176 = less(get(t_46172, NM(1818), SITE(57895)), Value(0.0), 1); Value mine5_46177 = (!looseEqual(get(r_46173, NM(2130), SITE(57898)), null) ? ({ Value t90355 = get(t_46172, NM(1508), SITE(57896)); add(t90355, get(r_46173, NM(2130), SITE(57897))); }) : null); Value rv_46178 = call(G.rivalData_6071, undefined, nullptr, uint32_t(0)); Value theirs_46179 = ({ const Value t90356 = rv_46178; !truthy(t90356) ? t90356 : get(rv_46178, NM(496), SITE(57899)); });
(void)({ const bool t90357 = true; set(r_46173, NM(355), Value(t90357), SITE(57900)); t90357; });
bool counts_46180 = (!looseEqual(get(r_46173, NM(2130), SITE(57901)), null) && !foul_46176); bool record_46181 = ((counts_46180 && !truthy(get(r_46173, NM(520), SITE(57902)))) && (!truthy(b_46175) || ({ Value t90358 = get(r_46173, NM(2130), SITE(57903)); less(t90358, get(b_46175, NM(2130), SITE(57904)), 0); })));
if (record_46181) {
(void)({ const Value t90359 = G.strip4_6031; ({ const Value t90360[] = {Value(101.0)}; invoke(t90359, NM(2113), SITE(57905), t90360, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t90362 = ({ const Value t90361 = theirs_46179; !truthy(t90361) ? t90361 : Value(counts_46180); }); !truthy(t90362) ? t90362 : Value(less(mine5_46177, theirs_46179, 0)); }))) {
(void)({ const Value t90363 = G.strip4_6031; ({ const Value t90364[] = {Value(102.0), Value(1.0)}; invoke(t90363, NM(2113), SITE(57906), t90364, uint32_t(2)); }); });
}
}
Value title_46182 = (looseEqual(get(r_46173, NM(2130), SITE(57909)), null) ? TX(4831) : (foul_46176 ? TX(4832) : (record_46181 ? glue({({ const Value t90365[] = {get(r_46173, NM(2130), SITE(57907))}; call(G.f2_6078, undefined, t90365, uint32_t(1)); }), TX(4833)}) : ({ const Value t90366[] = {get(r_46173, NM(2130), SITE(57908))}; call(G.f2_6078, undefined, t90366, uint32_t(1)); })))); Value sub2_46183 = Value(array());
if (!looseEqual(get(r_46173, NM(2060), SITE(57910)), null)) {
(void)({ const Value t90367 = sub2_46183; ({ const Value t90368[] = {glue({TX(4834), ({ const Value t90369 = G.U_21; ({ const Value t90370[] = {get(r_46173, NM(2060), SITE(57911))}; invoke(t90369, NM(188), SITE(57912), t90370, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(57913)), TX(2873)})}; invoke(t90367, NM(2), SITE(57914), t90368, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_46173, NM(12), SITE(57915)), null) && !looseEqual(get(r_46173, NM(2130), SITE(57916)), null))) {
(void)({ const Value t90371 = sub2_46183; ({ const Value t90372[] = {glue({TX(4835), ({ const Value t90373 = G.U_21; ({ const Value t90374[] = {TX(2515), get(r_46173, NM(12), SITE(57917))}; invoke(t90373, NM(78), SITE(57918), t90374, uint32_t(2)); }); }), TX(4836)})}; invoke(t90371, NM(2), SITE(57919), t90372, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t90375 = theirs_46179; !truthy(t90375) ? t90375 : Value(counts_46180); }))) {
(void)({ const Value t90376 = sub2_46183; ({ const Value t90377[] = {(less(mine5_46177, theirs_46179, 0) ? glue({TX(4837), (equal(get(rv_46178, NM(65), SITE(57920)), TX(4818)) ? TX(4838) : TX(4839)), TX(3616), ({ const Value t90378[] = {Value((num(theirs_46179) - num(mine5_46177)))}; call(G.f2_6078, undefined, t90378, uint32_t(1)); }), TX(3320)}) : glue({(equal(get(rv_46178, NM(65), SITE(57921)), TX(4818)) ? TX(4840) : TX(4841)), TX(4842), ({ const Value t90379[] = {Value((num(mine5_46177) - num(theirs_46179)))}; call(G.f2_6078, undefined, t90379, uint32_t(1)); }), TX(3320)}))}; invoke(t90376, NM(2), SITE(57922), t90377, uint32_t(1)); }); });
}
if (truthy(({ const Value t90380 = get(r_46173, NM(520), SITE(57923)); !truthy(t90380) ? t90380 : Value(counts_46180); }))) {
(void)({ const Value t90381 = sub2_46183; ({ const Value t90382[] = {glue({get(r_46173, NM(520), SITE(57924)), TX(4843)})}; invoke(t90381, NM(2), SITE(57925), t90382, uint32_t(1)); }); });
}
(void)({ const Value t90383 = sub2_46183; ({ Arr* t90384 = array(1); spread(t90384, ({ const Value t90387 = ({ Arr* t90385 = array(1); spread(t90385, ({ const Value t90386[] = {get(r_46173, NM(1791), SITE(57926))}; construct(global(NM(483), SITE(57927)), t90386, uint32_t(1)); })); Value{t90385}; }); ({ const Value t90388[] = {Value(function(w6397, "", 1, {}, 2))}; invoke(t90387, NM(16), SITE(57928), t90388, uint32_t(1)); }); })); const Value t90384r = invoke(t90383, NM(2), SITE(57929), t90384->a, uint32_t(t90384->n)); keep(t90384); t90384r; }); });
bool broken_46184 = ((less(get(t_46172, NM(1917), SITE(57930)), Value(99.0), 0) || less(get(t_46172, NM(1924), SITE(57931)), Value(99.0), 0)) || less(get(t_46172, NM(2149), SITE(57932)), Value(0.0), 1)); bool finished_46185 = (less(get(t_46172, NM(1917), SITE(57933)), Value(0.0), 2) || less(get(t_46172, NM(1924), SITE(57934)), Value(0.0), 2));
Value old3_46186 = ({ const Value t90392 = ({ Value t90390; t90390 = ({ const Value t90391 = b_46175; if (t90391.none()) goto L90389; get(t90391, NM(2408), SITE(57935)); }); L90389: t90390; }); truthy(t90392) ? t90392 : Value(array()); }); Value rows4_46187 = ({ const Value t90397 = ({ const Value t90395 = ({ const Value t90393 = G.SPLITS_26; ({ const Value t90394[] = {Value(function(w6398, "", 1, {}, 2))}; invoke(t90393, NM(53), SITE(57936), t90394, uint32_t(1)); }); }); ({ const Value t90396[] = {Value(function(w6399, "", 2, {r_46173, old3_46186}, 2))}; invoke(t90395, NM(16), SITE(57937), t90396, uint32_t(1)); }); }); ({ const Value t90398[] = {TX(2)}; invoke(t90397, NM(17), SITE(57938), t90398, uint32_t(1)); }); });
(void)f6389(t_46172);
Value el2_46188 = ({ const Value t90399[] = {TX(4829)}; call(G.__6012, undefined, t90399, uint32_t(1)); });
(void)({ const Value t90410 = glue({TX(4844), title_46182, TX(4845), ({ const Value t90400 = sub2_46183; ({ const Value t90401[] = {TX(231)}; invoke(t90400, NM(17), SITE(57939), t90401, uint32_t(1)); }); }), TX(4846), ({ const Value t90402[] = {get(G.S36_6039, NM(449), SITE(57940)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t90402, uint32_t(2)); }), TX(4847), ({ const Value t90403[] = {get(get(G.S36_6039, NM(1072), SITE(57941)), NM(65), SITE(57942))}; call(G.esc2_6277, undefined, t90403, uint32_t(1)); }), TX(4848), get(G.U_21, NM(146), SITE(57943)), TX(4849), (truthy(b_46175) ? TX(4850) : TX(2)), TX(4851), (truthy(({ const Value t90405 = lengthOf(get(r_46173, NM(2408), SITE(57945)), SITE(57946)); truthy(t90405) ? t90405 : Value(foul_46176); })) ? ({ const Value t90404[] = {get(t_46172, NM(1508), SITE(57944))}; call(G.f2_6078, undefined, t90404, uint32_t(1)); }) : TX(3491)), TX(4852), rows4_46187, TX(4853), (truthy(lengthOf(get(r_46173, NM(2102), SITE(57950)), SITE(57951))) ? glue({TX(4854), ({ const Value t90408 = ({ const Value t90406 = get(r_46173, NM(2102), SITE(57947)); ({ const Value t90407[] = {Value(function(w6400, "", 2, {}, 2))}; invoke(t90406, NM(16), SITE(57948), t90407, uint32_t(1)); }); }); ({ const Value t90409[] = {TX(2)}; invoke(t90408, NM(17), SITE(57949), t90409, uint32_t(1)); }); }), TX(2767)}) : TX(2)), TX(4855), ((broken_46184 && equal(get(get(G.S36_6039, NM(2396), SITE(57952)), NM(2397), SITE(57953)), Value(2.0))) ? glue({TX(4856), (finished_46185 ? TX(4857) : TX(2)), TX(4858)}) : TX(2)), ((finished_46185 && equal(get(get(G.S36_6039, NM(2396), SITE(57954)), NM(2397), SITE(57955)), Value(2.0))) ? TX(2) : TX(4859)), TX(2767)}); set(el2_46188, NM(83), t90410, SITE(57956)); t90410; });
return undefined;
}
// pedal 180607
Value f6403(Value el2_46212, Value key7_46213) { 
Box* id_46214 = box(null); Box* box10_46215 = box(Value(false));
Value set8_46216 = Value(function(w6404, "set8", 1, {key7_46213, el2_46212}, 2));

(void)({ const Value t90472 = el2_46212; ({ const Value t90473[] = {TX(4876), Value(function(w6406, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), el2_46212, Value(reinterpret_cast<uint64_t>(box10_46215), 0), key7_46213, set8_46216}, 2))}; invoke(t90472, NM(2422), SITE(58025), t90473, uint32_t(2)); }); });
(void)({ const Value t90474 = el2_46212; ({ const Value t90475[] = {TX(4877), Value(function(w6407, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), el2_46212, key7_46213, Value(reinterpret_cast<uint64_t>(box10_46215), 0), set8_46216}, 2))}; invoke(t90474, NM(2422), SITE(58026), t90475, uint32_t(2)); }); });
for (Walk t90476(listed({TX(4878), TX(4879), TX(4880)})); t90476.next();) { Value n3_46228 = t90476.now();
(void)({ const Value t90477 = el2_46212; ({ const Value t90478[] = {n3_46228, Value(function(w6408, "", 1, {Value(reinterpret_cast<uint64_t>(id_46214), 0), key7_46213, set8_46216, el2_46212}, 2))}; invoke(t90477, NM(2422), SITE(58027), t90478, uint32_t(2)); }); });
}
return set8_46216;
}
// function 320
Value w6513(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t92215 = self; invoke(t92215, NM(2433), SITE(59928), nullptr, uint32_t(0)); });
}
// peaks 441
Value w6521(const Call& c) { (void)c;     Value d_46516 = c[0]; 
return ({ const Value t92329 = listed({Value(0.0), Value(1.0)}); ({ const Value t92330[] = {Value(function(w6522, "", 1, {d_46516}, 2))}; invoke(t92329, NM(16), SITE(60080), t92330, uint32_t(1)); }); });
}
// function 732
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46667 = c.fn->held_()[0]; const Value calm2_46668 = c.fn->held_()[1];  Value c2_46676 = c[0]; 
return ({ const Value t92677[] = {c2_46676, t_46667, calm2_46668}; call(G.value_98, undefined, t92677, uint32_t(3)); });
}
// Y 1404
double f6677(Value r_47184, Value h4_47171, double foot8_47173, Value red_47174) { 
return ({ double t93723 = (num(h4_47171) - foot8_47173); (t93723 - ({ double t93722 = (num(r_47184) / (num(red_47174) * 1.08)); (t93722 * ((num(h4_47171) - foot8_47173) - 6.0)); })); });
}
// function 1419
Value w6678(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_47167 = c.fn->held_()[0]; const Value red_47174 = c.fn->held_()[1]; const Value ratios_47166 = c.fn->held_()[2]; const Value x_47169 = c.fn->held_()[3]; Box* from3_47180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_47176 = num(c.fn->held_()[5]); const Value w_47170 = c.fn->held_()[6]; const Value h4_47171 = c.fn->held_()[7]; const double foot8_47173 = num(c.fn->held_()[8]);  Value k_47186 = c[0]; Value g_47187 = c[1]; 
Value r12_47188 = ({ const Value t93724 = element(shiftAt_47167, g_47187); !t93724.none() ? t93724 : red_47174; }); double r0_47189 = (truthy(g_47187) ? ({ double t93726 = (num(({ const Value t93725 = element(shiftAt_47167, (num(g_47187) - 1.0)); !t93725.none() ? t93725 : red_47174; })) * num(k_47186)); (t93726 / num(element(ratios_47166, (num(g_47187) - 1.0)))); }) : 0.0); Value a2_47190 = listed({Value(f6676(f6675(Value(r0_47189), k_47186), vmax_47176, w_47170)), Value(f6677(Value(r0_47189), h4_47171, foot8_47173, red_47174))}); Value b_47191 = listed({Value(f6676(f6675(r12_47188, k_47186), vmax_47176, w_47170)), Value(f6677(r12_47188, h4_47171, foot8_47173, red_47174))});
(void)({ const Value t93727 = get(G.C_30, NM(572), SITE(61331)); set(x_47169, NM(179), t93727, SITE(61332)); t93727; });
(void)({ const double t93728 = 1.8; set(x_47169, NM(183), Value(t93728), SITE(61333)); t93728; });
(void)({ const Value t93729 = x_47169; invoke(t93729, NM(180), SITE(61334), nullptr, uint32_t(0)); });
if (truthy(g_47187)) {
{
(void)({ const Value t93730 = x_47169; ({ const Value t93731[] = {Value(f6676(num(from3_47180->v), vmax_47176, w_47170)), Value(f6677(({ const Value t93732 = element(shiftAt_47167, (num(g_47187) - 1.0)); !t93732.none() ? t93732 : red_47174; }), h4_47171, foot8_47173, red_47174))}; invoke(t93730, NM(187), SITE(61335), t93731, uint32_t(2)); }); });
(void)({ const Value t93733 = x_47169; ({ Arr* t93734 = array(1); spread(t93734, a2_47190); const Value t93734r = invoke(t93733, NM(186), SITE(61336), t93734->a, uint32_t(t93734->n)); keep(t93734); t93734r; }); });
}
} else {
(void)({ const Value t93735 = x_47169; ({ Arr* t93736 = array(1); spread(t93736, a2_47190); const Value t93736r = invoke(t93735, NM(187), SITE(61337), t93736->a, uint32_t(t93736->n)); keep(t93736); t93736r; }); });
}
(void)({ const Value t93737 = x_47169; ({ Arr* t93738 = array(1); spread(t93738, b_47191); const Value t93738r = invoke(t93737, NM(186), SITE(61338), t93738->a, uint32_t(t93738->n)); keep(t93738); t93738r; }); });
(void)({ const Value t93739 = x_47169; invoke(t93739, NM(184), SITE(61339), nullptr, uint32_t(0)); });
(void)(from3_47180->v = Value(f6675(r12_47188, k_47186)));
(void)({ const Value t93740[] = {x_47169, Value(toStr(add(g_47187, Value(1.0)))), Value(((num(({ Value t93741 = element(a2_47190, 0.0); add(t93741, element(b_47191, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t93742 = element(a2_47190, 1.0); add(t93742, element(b_47191, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(61340)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93740, uint32_t(8)); });
return undefined;
}
// live 2321
Value w6751(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47687 = c[0]; Value S37_47688 = c[1]; Value D10_47689 = c[2]; Value v_47690 = c[3]; 
Value t_47691 = get(v_47690, NM(153), SITE(62082)); Value N8_47692 = TX(5567); Value hub2_47693 = TX(5568);
(void)({ const Value t95002 = listed({({ const Value t95000[] = {t_47691}; call(water5_47197, undefined, t95000, uint32_t(1)); }), ({ const Value t95001[] = {t_47691, D10_47689}; call(fuel2_47198, undefined, t95001, uint32_t(2)); })}); ({ const Value t95003[] = {Value(function(w6752, "", 2, {p_47687, clk2_47192, clamp54_47194, N8_47692, hub2_47693, self}, 2))}; invoke(t95002, NM(21), SITE(62083), t95003, uint32_t(1)); }); });
(void)({ const Value t95009 = listed({listed({TX(5569), ({ const Value t95004 = get(v_47690, NM(132), SITE(62084)); !truthy(t95004) ? t95004 : Value(!truthy(get(t_47691, NM(2391), SITE(62085)))); })}), listed({TX(5569), ({ const Value t95007 = ({ const Value t95005 = get(v_47690, NM(132), SITE(62086)); !truthy(t95005) ? t95005 : get(t_47691, NM(2391), SITE(62087)); }); !truthy(t95007) ? t95007 : Value(less(({ const Value t95006 = get(t_47691, NM(2541), SITE(62088)); truthy(t95006) ? t95006 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95008 = get(v_47690, NM(132), SITE(62089)); !truthy(t95008) ? t95008 : Value(!!truthy(get(t_47691, NM(2542), SITE(62090)))); })}), listed({TX(5569), Value(!!truthy(get(t_47691, NM(681), SITE(62091))))})}); ({ const Value t95010[] = {Value(function(w6753, "", 2, {p_47687}, 2))}; invoke(t95009, NM(21), SITE(62092), t95010, uint32_t(1)); }); });
(void)f6680(p_47687, get(v_47690, NM(1045), SITE(62093)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95011 = p_47687; ({ const Value t95012[] = {get(v_47690, NM(38), SITE(62094)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t95013 = v_47690; ({ const Value t95014[] = {TX(5558), TX(5570)}; invoke(t95013, NM(269), SITE(62095), t95014, uint32_t(2)); }); }), ({ Obj* t95015 = object(2); copyInto(t95015, SANS3_47206); t95015->put(NM(2433), Value(14.0)); Value{t95015}; })}; invoke(t95011, NM(2582), SITE(62096), t95012, uint32_t(6)); }); });
for (Walk t95016(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t95018 = p_47687; ({ const Value t95019[] = {S37_47688, get(v_47690, NM(0), SITE(62097))}; invoke(t95018, NM(1425), SITE(62098), t95019, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t95020[] = {Value(((-126.0) + (252.0 * num(f6685(v_47690, f6681(D10_47689, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95020, uint32_t(1)); })})})); t95016.next();) { const Value t95017 = listOf(t95016.now()); Value X_47701 = element(t95017, 0.0); Value y_47702 = element(t95017, 1.0); Value L3_47703 = element(t95017, 2.0); Value w_47704 = element(t95017, 3.0);
{
(void)({ const Value t95021 = p_47687; ({ const Value t95022[] = {X_47701, y_47702, w_47704, TX(5273), L3_47703, Value(4.0), N8_47692, Value(6.0)}; invoke(t95021, NM(681), SITE(62099), t95022, uint32_t(8)); }); });
(void)({ const Value t95023 = p_47687; ({ const Value t95024[] = {X_47701, y_47702, Value(11.0), hub2_47693}; invoke(t95023, NM(262), SITE(62100), t95024, uint32_t(4)); }); });
(void)({ const Value t95025 = p_47687; ({ const Value t95026[] = {X_47701, y_47702, Value(11.0), Value(0.9), TX(4596)}; invoke(t95025, NM(48), SITE(62101), t95026, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3453
Value w6854(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_48420 = c.fn->held_()[2]; const Value N8_48425 = c.fn->held_()[3];  Value f3_48428 = c[0]; Value i_48429 = c[1]; 
const Value t96779 = listOf(element(get(self, NM(1191), SITE(63115)), i_48429)); Value X_48430 = element(t96779, 0.0); Value y_48431 = element(t96779, 1.0); Value d_48432 = element(t96779, 2.0); Value w_48433 = ({ const Value t96780[] = {Value((num(d_48432) * (134.0 - (88.0 * num(({ const Value t96781[] = {f3_48428, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96781, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96780, uint32_t(1)); }); double c2_48434 = std::cos(num(w_48433)); double s2_48435 = std::sin(num(w_48433));
(void)({ const Value t96782 = p_48420; ({ const Value t96783[] = {N8_48425, Value(1.9), add(X_48430, Value((c2_48434 * 17.0))), add(y_48431, Value((s2_48435 * 17.0))), add(X_48430, Value((c2_48434 * 31.5))), add(y_48431, Value((s2_48435 * 31.5)))}; invoke(t96782, NM(49), SITE(63116), t96783, uint32_t(6)); }); });
return undefined;
}
// clamp2 4174
Value w6871(const Call& c) { (void)c;     Value x_48512 = c[0]; Value t96971 = c[1]; if (t96971.undef()) t96971 = Value(0.0); Value a2_48513 = t96971; Value t96972 = c[2]; if (t96972.undef()) t96972 = Value(1.0); Value b_48514 = t96972; 
return (less(x_48512, a2_48513, 0) ? a2_48513 : (less(x_48512, b_48514, 1) ? b_48514 : x_48512));
}
// ticks 4792
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_48979 = c[0]; Value r_48980 = c[1]; Value t97746 = c[2]; if (t97746.undef()) t97746 = Value(object()); Value o_48981 = t97746; 
(void)({ const Value t97747[] = {S37_48979, r_48980, ({ Obj* t97748 = object(2); copyInto(t97748, o_48981); t97748->put(NM(160), ({ const Value t97750 = ({ const Value t97749 = get(o_48981, NM(160), SITE(63757)); truthy(t97749) ? t97749 : listed({TX(291), TX(291), TX(5874)}); }); ({ const Value t97751[] = {Value(function(w6942, "", 1, {self}, 2))}; invoke(t97750, NM(16), SITE(63758), t97751, uint32_t(1)); }); })); Value{t97748}; })}; call(superGet(HOMECLASS, NM(2583), false, self), self, t97747, uint32_t(3)); });
return undefined;
}
// back 5915
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49485 = c[0]; Value S37_49486 = c[1]; Value D10_49487 = c[2]; 
Value V5_49488 = ({ const Value t99433 = self; ({ const Value t99434[] = {D10_49487}; invoke(t99433, NM(561), SITE(64816), t99434, uint32_t(1)); }); }); Value W9_49489 = TX(6192);
(void)({ const Value t99435 = p_49485; ({ const Value t99436[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t99437 = p_49485; ({ const Value t99438[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6193), TX(565), TX(5435)}; invoke(t99437, NM(618), SITE(64817), t99438, uint32_t(7)); }); }), TX(5253), Value(1.2)}; invoke(t99435, NM(307), SITE(64818), t99436, uint32_t(5)); }); });
for (Walk t99439(listed({Value((-74.0)), Value(74.0)})); t99439.next();) { Value m3_49490 = t99439.now();
{
(void)({ const Value t99440 = p_49485; ({ const Value t99441[] = {m3_49490, Value(0.0), Value(70.0), TX(510)}; invoke(t99440, NM(262), SITE(64819), t99441, uint32_t(4)); }); });
(void)({ const Value t99442 = p_49485; ({ const Value t99443[] = {m3_49490, Value(0.0), Value(68.0), Value(2.2), ({ const Value t99444 = p_49485; ({ const Value t99445[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(503), TX(6194), TX(5595)}; invoke(t99444, NM(618), SITE(64820), t99445, uint32_t(7)); }); })}; invoke(t99442, NM(48), SITE(64821), t99443, uint32_t(5)); }); });
(void)({ const Value t99446 = p_49485; ({ const Value t99447[] = {m3_49490, Value(0.0), Value(66.4), ({ const Value t99448 = p_49485; ({ const Value t99449[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5253), TX(476)}; invoke(t99448, NM(618), SITE(64822), t99449, uint32_t(6)); }); })}; invoke(t99446, NM(262), SITE(64823), t99447, uint32_t(4)); }); });
(void)({ const Value t99450 = p_49485; ({ const Value t99451[] = {m3_49490, Value(0.0), Value(62.0), TX(5255), TX(5359)}; invoke(t99450, NM(838), SITE(64824), t99451, uint32_t(5)); }); });
}
}
(void)({ const Value t99452 = p_49485; ({ const Value t99453[] = {S37_49486, get(S37_49486, NM(24), SITE(64825)), get(S37_49486, NM(251), SITE(64826)), Value(58.4), Value(3.0), TX(6195)}; invoke(t99452, NM(1047), SITE(64827), t99453, uint32_t(6)); }); });
(void)({ const Value t99454 = p_49485; ({ const Value t99455[] = {S37_49486, Value(60.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49489, TX(6196), TX(492)}), TX(6197)})}; invoke(t99454, NM(2583), SITE(64828), t99455, uint32_t(3)); }); });
(void)({ const Value t99456 = p_49485; ({ const Value t99457[] = {S37_49486, Value(43.0), Value(10.5), W9_49489, made(SHAPE(1163), {({ Obj* t99458 = object(2); copyInto(t99458, G.DIN_159); t99458->put(NM(153), Value(0.12)); Value{t99458}; }), TX(6198)})}; invoke(t99456, NM(2584), SITE(64829), t99457, uint32_t(5)); }); });
(void)({ const Value t99459 = p_49485; ({ const Value t99460[] = {add(TX(5320), get(S37_49486, NM(2585), SITE(64830))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6199), made(SHAPE(1176), {Value(6.0), Value(44.0)})}; invoke(t99459, NM(109), SITE(64831), t99460, uint32_t(6)); }); });
(void)({ const Value t99461 = p_49485; ({ const Value t99462[] = {V5_49488, Value(60.0), made(SHAPE(1220), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49489, TX(6196), TX(492)})})}; invoke(t99461, NM(2583), SITE(64832), t99462, uint32_t(3)); }); });
(void)({ const Value t99463 = p_49485; ({ const Value t99464[] = {V5_49488, Value(41.6), Value(9.0), W9_49489, made(SHAPE(1178), {({ Obj* t99465 = object(2); copyInto(t99465, G.DIN_159); t99465->put(NM(153), Value(0.12)); Value{t99465}; })})}; invoke(t99463, NM(2584), SITE(64833), t99464, uint32_t(5)); }); });
(void)({ const Value t99466 = p_49485; ({ const Value t99467[] = {get(G.U_21, NM(146), SITE(64834)), Value(74.0), Value((-19.0)), Value(6.4), TX(6199), made(SHAPE(1176), {Value(6.0), Value(40.0)})}; invoke(t99466, NM(109), SITE(64835), t99467, uint32_t(6)); }); });
for (Walk t99468(listed({Value((-74.0)), Value(74.0)})); t99468.next();) { Value m3_49491 = t99468.now();
{ double k_49492 = 0.0;
for (; (k_49492 <= 4.0); (k_49492 = (k_49492 + 1.0))) {
{
Value w_49493 = ({ const Value t99470[] = {Value((212.0 - (16.0 * k_49492)))}; call(G.clk_129, undefined, t99470, uint32_t(1)); }); double c2_49494 = std::cos(num(w_49493)); double s2_49495 = std::sin(num(w_49493));
(void)({ const Value t99471 = p_49485; ({ const Value t99472[] = {(({ double t99473 = k_49492; (t99473 == (less(m3_49491, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6197) : W9_49489), Value((truthy(Jmod(k_49492, 2.0)) ? 0.9 : 1.7)), add(m3_49491, Value((c2_49494 * 58.0))), Value((s2_49495 * 58.0)), add(m3_49491, Value((c2_49494 * (truthy(Jmod(k_49492, 2.0)) ? 54.6 : 52.6)))), Value((s2_49495 * (truthy(Jmod(k_49492, 2.0)) ? 54.6 : 52.6)))}; invoke(t99471, NM(49), SITE(64836), t99472, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t99474 = p_49485; ({ const Value t99475[] = {TX(5229), Value((-74.0)), Value(46.0), Value(5.8), TX(6199), made(SHAPE(144), {Value(5.0)})}; invoke(t99474, NM(109), SITE(64837), t99475, uint32_t(6)); }); });
(void)({ const Value t99476 = p_49485; ({ const Value t99477[] = {TX(5226), Value(74.0), Value(46.0), Value(5.8), TX(6199), made(SHAPE(144), {Value(5.0)})}; invoke(t99476, NM(109), SITE(64838), t99477, uint32_t(6)); }); });
return undefined;
}
// function 6047
Value w7050(const Call& c) { (void)c;   const Value v_49543 = c.fn->held_()[0];  Value f3_49544 = c[0]; 
return (truthy(({ const Value t99671 = v_49543; ({ const Value t99672[] = {f3_49544}; invoke(t99671, NM(225), SITE(64971), t99672, uint32_t(1)); }); })) ? TX(6228) : Value(0.0));
}
// unit 6820
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(146), SITE(65688));
}
// core 7855
Value w7248(const Call& c) { Globals& G = *now_; (void)c;     Value i_50434 = c[0]; Value C6_50435 = c[1]; Value wide4_50436 = c[2]; 
Value D10_50437 = ({ const Value t101821[] = {i_50434, C6_50435}; call(G.chief_228, undefined, t101821, uint32_t(2)); }); Value l_50438 = ({ const Value t101825 = ({ const Value t101823 = ({ const Value t101822[] = {i_50434}; call(G.norm_217, undefined, t101822, uint32_t(1)); }); ({ const Value t101824[] = {Value(function(w7249, "", 1, {}, 2))}; invoke(t101823, NM(53), SITE(66815), t101824, uint32_t(1)); }); }); ({ const Value t101826[] = {Value(function(w7250, "", 1, {}, 2))}; invoke(t101825, NM(16), SITE(66816), t101826, uint32_t(1)); }); }); Value a2_50440 = f7251(l_50438, D10_50437);
return (less(Value(({ Value t101829 = element(a2_50440, 1.0); (num(t101829) - num(element(a2_50440, 0.0))); })), wide4_50436, 2) ? a2_50440 : f7251(({ const Value t101827 = l_50438; ({ const Value t101828[] = {Value(function(w7254, "", 1, {}, 2))}; invoke(t101827, NM(53), SITE(66817), t101828, uint32_t(1)); }); }), D10_50437));
}
// tick 8703
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50922 = c[0]; 
if (((equal(get(self, NM(153), SITE(68154)), null) || ((num(ts_50922) - num(get(self, NM(1311), SITE(68155)))) > 250.0)) || less(ts_50922, get(self, NM(1311), SITE(68156)), 0))) {
{
(void)({ const double t103168 = ((equal(get(self, NM(153), SITE(68158)), null) || less(ts_50922, get(self, NM(1311), SITE(68159)), 0)) ? 0.0 : (num(ts_50922) - num(get(self, NM(1311), SITE(68157))))); set(self, NM(2481), Value(t103168), SITE(68160)); t103168; });
(void)({ const Value t103170 = ({ const Value t103169 = ts_50922; set(self, NM(1311), t103169, SITE(68161)); t103169; }); set(self, NM(153), t103170, SITE(68162)); t103170; });
return get(self, NM(153), SITE(68163));
}
}
double d_50923 = (num(ts_50922) - num(get(self, NM(1311), SITE(68164))));
(void)({ const Value t103171 = ts_50922; set(self, NM(1311), t103171, SITE(68165)); t103171; });
Value P15_50924 = get(self, NM(794), SITE(68166));
if (!truthy(P15_50924)) {
{
(void)(P15_50924 = ({ const Value t103174 = ({ const Value t103172 = self; ({ const Value t103173[] = {Value(d_50923)}; invoke(t103172, NM(1957), SITE(68167), t103173, uint32_t(1)); }); }); set(self, NM(794), t103174, SITE(68168)); t103174; }));
if (!truthy(P15_50924)) {
{
double to3_50928 = Jmax(num(ts_50922), num(get(self, NM(153), SITE(68169))));
(void)({ const double t103175 = (to3_50928 - num(get(self, NM(153), SITE(68170)))); set(self, NM(2481), Value(t103175), SITE(68171)); t103175; });
return Value(({ const double t103176 = to3_50928; set(self, NM(153), Value(t103176), SITE(68172)); t103176; }));
}
}
}
}
double n3_50925 = Jround((d_50923 / num(P15_50924)));
if (((n3_50925 < 1.0) || ({ double t103178 = std::fabs((d_50923 - ({ double t103177 = n3_50925; (t103177 * num(P15_50924)); }))); (t103178 > ((0.22 * num(P15_50924)) + 0.6)); }))) {
{
({ const Value t103179 = self; const Value t103181 = get(t103179, NM(1041), SITE(68173)); const double t103182 = (num(t103181) + 1.0); set(t103179, NM(1041), Value(t103182), SITE(68174)); t103182; });
if (less(get(self, NM(1041), SITE(68175)), Value(6.0), 1)) {
{
(void)({ const double t103183 = 0.0; set(self, NM(794), Value(t103183), SITE(68176)); t103183; });
(void)({ const Value t103184 = Value(array()); set(self, NM(486), t103184, SITE(68177)); t103184; });
(void)({ const double t103185 = 0.0; set(self, NM(1041), Value(t103185), SITE(68178)); t103185; });
}
}
(void)(n3_50925 = Jmax(1.0, n3_50925));
}
} else {
{
(void)({ const double t103186 = Jmax(0.0, (num(get(self, NM(1041), SITE(68179))) - 0.5)); set(self, NM(1041), Value(t103186), SITE(68180)); t103186; });
(void)({ const Value t103187 = self; const Value t103189 = get(t103187, NM(794), SITE(68181)); const Value t103190 = add(t103189, Value(({ double t103192 = (({ double t103191 = (d_50923 / n3_50925); (t103191 - num(P15_50924)); }) * 0.03); (t103192 / n3_50925); }))); set(t103187, NM(794), t103190, SITE(68182)); t103190; });
}
}
Value to2_50926 = ({ Value t103194 = get(self, NM(153), SITE(68183)); add(t103194, Value(({ double t103193 = n3_50925; (t103193 * num(P15_50924)); }))); }); double e_50927 = (num(ts_50922) - num(to2_50926));
if ((std::fabs(e_50927) > Jmax(6.0, (0.8 * num(P15_50924))))) {
(void)(to2_50926 = ts_50922);
} else {
(void)(to2_50926 = add(to2_50926, Value((e_50927 * 0.06))));
}
(void)({ const double t103196 = Jmax(0.0, ({ Value t103195 = to2_50926; (num(t103195) - num(get(self, NM(153), SITE(68184)))); })); set(self, NM(2481), Value(t103196), SITE(68185)); t103196; });
return ({ const Value t103197 = to2_50926; set(self, NM(153), t103197, SITE(68186)); t103197; });
}
// mirrored 9906
Value w7490(const Call& c) { (void)c;     Value t_51579 = c[0]; Value X_51580 = c[1]; Value W9_51581 = c[2]; 
return Value(((num(({ Value t104377 = get(t_51579, NM(126), SITE(69080)); add(t104377, get(t_51579, NM(127), SITE(69081))); })) - num(X_51580)) - num(W9_51581)));
}
// say 10375
Value w7517(const Call& c) { (void)c;     Value l_51680 = c[0]; 
return Value(function(w7518, "", 1, {l_51680}, 2));
}
// each 10461
Value w7524(const Call& c) { (void)c;     Value a2_51695 = c[0]; Value n3_51696 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_51695))), (1.0 / num(n3_51696)))));
}
// at 12065
Value w7600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52005 = c[0]; Value z_52006 = c[1]; 
if (((({ Value t105027 = get(self, NM(126), SITE(69586)); equal(t105027, ({ 0.0; undefined; })); }) || less(X_52005, get(self, NM(126), SITE(69587)), 0)) || less(X_52005, get(self, NM(127), SITE(69588)), 1))) {
(void)({ const Value t105028 = self; ({ const Value t105029[] = {X_52005, X_52005}; invoke(t105028, NM(75), SITE(69589), t105029, uint32_t(2)); }); });
}
for (Walk t105030(get(self, NM(204), SITE(69590))); t105030.next();) { Value b_52007 = t105030.now();
{
Value S37_52008 = ({ const Value t105031 = self; ({ const Value t105032[] = {b_52007, X_52005}; invoke(t105031, NM(373), SITE(69591), t105032, uint32_t(2)); }); });
if (truthy(({ const Value t105034 = ({ const Value t105033 = S37_52008; !truthy(t105033) ? t105033 : Value(less(z_52006, element(S37_52008, 0.0), 3)); }); !truthy(t105034) ? t105034 : Value(less(z_52006, element(S37_52008, 1.0), 2)); }))) {
return get(b_52007, NM(192), SITE(69592));
}
}
}
return null;
}
// p 14901
Value f7885(Value X_53460, Value h4_53461, Value K_53440, Value z_53448) { 
return listed({({ const Value t108873 = K_53440; ({ const Value t108874[] = {X_53460, z_53448}; invoke(t108873, NM(323), SITE(72065), t108874, uint32_t(2)); }); }), ({ const Value t108875 = K_53440; ({ const Value t108876[] = {h4_53461, z_53448}; invoke(t108875, NM(324), SITE(72066), t108876, uint32_t(2)); }); })});
}
// kid 15436
Value w7930(const Call& c) { Globals& G = *now_; (void)c;     Value K_53730 = c[0]; Value i_53731 = c[1]; Value t109489 = c[2]; if (t109489.undef()) t109489 = Value(object()); Value o_53732 = t109489; 
return ({ Obj* t109490 = object(5); copyInto(t109490, ({ const Value t109491 = K_53730; ({ const Value t109492[] = {i_53731}; invoke(t109491, NM(379), SITE(72471), t109492, uint32_t(1)); }); })); t109490->put(NM(164), Value(0.64)); t109490->put(NM(104), Value((less(get(K_53730, NM(358), SITE(72472)), Value(0.4), 1) ? 3.0 : 0.0))); t109490->put(NM(105), element(G.HATS_693, Jmod(std::fabs(num(i_53731)), 5.0))); copyInto(t109490, o_53732); Value{t109490}; });
}
// stags 15450
Value w7935(const Call& c) { (void)c;     Value K_53741 = c[0]; Value q2_53742 = c[1]; 
(void)({ const Value t109501 = K_53741; ({ const Value t109502[] = {q2_53742, TX(1904), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t109501, NM(1485), SITE(72478), t109502, uint32_t(3)); }); });
return undefined;
}
// snowblower 16142
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value K_54055 = c[0]; Value q2_54056 = c[1]; Value T5_54057 = c[2]; 
const Value t110715 = K_54055; needObject(t110715); Value c2_54058 = get(t110715, NM(160), SITE(73424)); Value css12_54059 = get(t110715, NM(263), SITE(73425)); Value L3_54060 = get(t110715, NM(192), SITE(73426)); Value a2_54061 = ({ const Value t110716[] = {K_54055, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t110717 = T5_54057; ({ const Value t110718[] = {Value(1.0)}; invoke(t110717, NM(158), SITE(73427), t110718, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110716, uint32_t(5)); }); Value X_54062 = ({ Value t110719 = get(q2_54056, NM(78), SITE(73428)); add(t110719, get(a2_54061, NM(7), SITE(73429))); });
(void)({ const Value t110720 = K_54055; ({ const Value t110721[] = {made(SHAPE(1320), {TX(1881), X_54062, get(a2_54061, NM(145), SITE(73430)), Value(0.7), Value(4.0), TX(6690), get(a2_54061, NM(111), SITE(73431)), Value(less(get(L3_54060, NM(378), SITE(73432)), Value(1.5), 1))}), get(q2_54056, NM(139), SITE(73433)), get(T5_54057, NM(1473), SITE(73434))}; invoke(t110720, NM(1513), SITE(73435), t110721, uint32_t(3)); }); });
const Value t110724 = listOf(({ const Value t110722 = T5_54057; ({ const Value t110723[] = {add(X_54062, Value((num(get(a2_54061, NM(145), SITE(73436))) * 2.4)))}; invoke(t110722, NM(54), SITE(73437), t110723, uint32_t(1)); }); })); Value x_54063 = element(t110724, 0.0); Value y_54064 = element(t110724, 1.0); Value m3_54065 = get(T5_54057, NM(265), SITE(73438));
{ double e_54066 = 0.0;
for (; (e_54066 < 22.0); (e_54066 = (e_54066 + 1.0))) {
{
Value u_54067 = ({ Value t110726 = get(K_54055, NM(154), SITE(73439)); f61(t110726, 0.9, e_54066, Value(22.0), undefined); });
(void)({ Value t110730 = add(x_54063, Value((((num(get(a2_54061, NM(145), SITE(73440))) * num(u_54067)) * 8.0) * num(m3_54065)))); double t110731 = (num(y_54064) - ((1.0 + ({ double t110727 = (num(u_54067) * 10.0); (t110727 * (1.0 - num(u_54067))); })) * num(m3_54065))); double t110732 = ((0.22 + (num(u_54067) * 1.1)) * num(m3_54065)); Value t110733 = ({ const Value t110728 = K_54055; ({ const Value t110729[] = {get(L3_54060, NM(303), SITE(73441)), G.WHITE5_677, Value(0.6)}; invoke(t110728, NM(264), SITE(73442), t110729, uint32_t(3)); }); }); double t110734 = (0.7 * (1.0 - (num(u_54067) * 0.8))); f69(c2_54058, t110730, Value(t110731), t110732, t110733, Value(t110734), Value(e_54066)); });
}
} }
(void)({ css12_54059; undefined; });
return undefined;
}
// pit 17771
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54881 = c[0]; Value X_54882 = c[1]; 
return ({ const Value t113296[] = {({ const Value t113297[] = {sd_54881, Value(1680.0), Value((num(X_54882) / 2900.0))}; call(G.noise_261, undefined, t113297, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_259, undefined, t113296, uint32_t(3)); });
}
// share 17775
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54889 = c[0]; Value X_54890 = c[1]; Value z_54891 = c[2]; 
return ({ const Value t113303[] = {({ const Value t113304[] = {sd_54889, Value((1670.0 + (less(z_54891, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_54890) / 420.0))}; call(G.noise_261, undefined, t113304, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_259, undefined, t113303, uint32_t(3)); });
}
// function 18651
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55337 = c.fn->held_()[0];  Value K_55338 = c[0]; Value i_55339 = c[1]; Value T5_55340 = c[2]; 
if (less(({ const Value t114208[] = {K_55338, i_55339}; call(G.inPit_768, undefined, t114208, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114209 = G.sights3_716; const Value t114210 = element(t114209, k_55337); ({ const Value t114211[] = {K_55338, i_55339, T5_55340}; call(t114210, t114209, t114211, uint32_t(3)); }); });
} else {
(void)({ const Value t114212 = G.sights3_716; ({ Arr* t114213 = array(2); t114213->push(K_55338); spread(t114213, ({ const Value t114214[] = {K_55338, i_55339, T5_55340, Value((104.0 + (40.0 * num(({ const Value t114215 = T5_55340; ({ const Value t114216[] = {Value(40.0)}; invoke(t114215, NM(158), SITE(75577), t114216, uint32_t(1)); }); })))))}; call(G.move_766, undefined, t114214, uint32_t(4)); })); const Value t114213r = invoke(t114212, NM(2742), SITE(75578), t114213->a, uint32_t(t114213->n)); keep(t114213); t114213r; }); });
}
return undefined;
}
// function 18655
Value w8151(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55341 = c.fn->held_()[0];  Value K_55342 = c[0]; Value i_55343 = c[1]; Value T5_55344 = c[2]; 
if ((!truthy(({ const Value t114217[] = {K_55342}; call(G.dug_769, undefined, t114217, uint32_t(1)); })) || less(({ const Value t114218[] = {K_55342, i_55343}; call(G.inPit_768, undefined, t114218, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t114219 = G.sights3_716; const Value t114220 = element(t114219, k_55341); ({ const Value t114221[] = {K_55342, i_55343, T5_55344}; call(t114220, t114219, t114221, uint32_t(3)); }); });
} else {
if (less(({ const Value t114222[] = {K_55342, i_55343}; call(G.inPit_768, undefined, t114222, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114223 = G.sights3_716; ({ Arr* t114224 = array(2); t114224->push(K_55342); spread(t114224, ({ const Value t114225[] = {K_55342, i_55343, T5_55344, Value((520.0 + (90.0 * num(({ const Value t114226 = T5_55344; ({ const Value t114227[] = {Value(40.0)}; invoke(t114226, NM(158), SITE(75579), t114227, uint32_t(1)); }); })))))}; call(G.move_766, undefined, t114225, uint32_t(4)); })); const Value t114224r = invoke(t114223, NM(2743), SITE(75580), t114224->a, uint32_t(t114224->n)); keep(t114224); t114224r; }); });
}
}
return undefined;
}
// species 18821
Value w8165(const Call& c) { (void)c;     Value r_55358 = c[0]; 
return (less(r_55358, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : (less(r_55358, Value(0.85), 0) ? listed({TX(119), Value(12.0), Value(21.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// flowerfield 19744
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value K_55760 = c[0]; Value q2_55761 = c[1]; Value T5_55762 = c[2]; 
Value doy_55763 = ({ const Value t115257[] = {K_55760}; call(G.doyOf_468, undefined, t115257, uint32_t(1)); }); Value P15_55764 = f139(K_55760, T5_55762, undefined);
if ((less(doy_55763, Value(334.0), 1) && less(doy_55763, Value(359.0), 0))) {
{
(void)({ const Value t115258 = P15_55764; ({ const Value t115259[] = {({ Arr* t115260 = array(2); t115260->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t115260, ({ const Value t115261 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t115262[] = {Value(function(w8236, "", 1, {}, 2))}; invoke(t115261, NM(16), SITE(76261), t115262, uint32_t(1)); }); })); Value{t115260}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t115258, NM(276), SITE(76262), t115259, uint32_t(3)); }); });
{ double e_55767 = 0.0;
for (; (e_55767 < 11.0); (e_55767 = (e_55767 + 1.0))) {
(void)({ const Value t115264 = P15_55764; ({ const Value t115265[] = {Value(((-6.4) + (e_55767 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t115266 = T5_55762; ({ const Value t115267[] = {Value(e_55767)}; invoke(t115266, NM(158), SITE(76263), t115267, uint32_t(1)); }); }))))), TX(119), Value(e_55767)}; invoke(t115264, NM(291), SITE(76264), t115265, uint32_t(5)); }); });
} }
(void)({ const Value t115268 = P15_55764; ({ const Value t115269[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t115268, NM(113), SITE(76265), t115269, uint32_t(5)); }); });
(void)({ const Value t115270 = P15_55764; ({ const Value t115271[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t115272 = global(NM(175), SITE(76266)); ({ const Value t115273[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8237, "", 2, {}, 2))}; invoke(t115272, NM(131), SITE(76267), t115273, uint32_t(2)); }); })}), get(P15_55764, NM(269), SITE(76268)), Value(0.9)}; invoke(t115270, NM(276), SITE(76269), t115271, uint32_t(3)); }); });
(void)({ const Value t115274 = P15_55764; ({ const Value t115275[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t115274, NM(113), SITE(76270), t115275, uint32_t(5)); }); });
(void)({ const Value t115276 = P15_55764; ({ const Value t115277[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_55764, NM(269), SITE(76271)), Value(1.0)}; invoke(t115276, NM(276), SITE(76272), t115277, uint32_t(3)); }); });
(void)({ const Value t115278 = P15_55764; ({ const Value t115279[] = {TX(6743), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t115278, NM(39), SITE(76273), t115279, uint32_t(5)); }); });
{ double e_55770 = 0.0;
for (; (e_55770 <= 12.0); (e_55770 = (e_55770 + 1.0))) {
(void)({ const Value t115281 = P15_55764; ({ const Value t115282[] = {Value(((-7.0) + ((e_55770 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_55770 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t115281, NM(287), SITE(76274), t115282, uint32_t(6)); }); });
} }
(void)({ const Value t115283[] = {K_55760, q2_55761, Value(1.0), made(SHAPE(1359), {Value(3.0), TX(559), Value((-1.0))})}; call(G.one2_783, undefined, t115283, uint32_t(4)); });
(void)({ const Value t115284[] = {K_55760, q2_55761, Value(3.4), made(SHAPE(1360), {Value(3.0), TX(6716), TX(951), Value(1.0)}), Value(1.0)}; call(G.one2_783, undefined, t115284, uint32_t(5)); });
(void)({ const Value t115285 = K_55760; ({ const Value t115286[] = {Value((num(get(q2_55761, NM(78), SITE(76275))) - 1.0)), get(q2_55761, NM(139), SITE(76276)), ({ const Value t115287[] = {K_55760, add(get(q2_55761, NM(141), SITE(76277)), Value(2.0)), made(SHAPE(1361), {TX(1291), Value(3.0), TX(6717)})}; call(G.kids_469, undefined, t115287, uint32_t(3)); })}; invoke(t115285, NM(157), SITE(76278), t115286, uint32_t(3)); }); });
return undefined;
}
}
double on13_55765 = ({ Value t115290 = ({ const Value t115288[] = {doy_55763, Value(176.0), Value(200.0)}; call(G.ease_259, undefined, t115288, uint32_t(3)); }); (num(t115290) * (1.0 - num(({ const Value t115289[] = {doy_55763, Value(276.0), Value(296.0)}; call(G.ease_259, undefined, t115289, uint32_t(3)); })))); });
(void)({ const Value t115291 = P15_55764; ({ const Value t115292[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t115291, NM(113), SITE(76279), t115292, uint32_t(5)); }); });
(void)({ const Value t115293 = P15_55764; ({ const Value t115294[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_55764, NM(269), SITE(76280)), Value(1.1)}; invoke(t115293, NM(276), SITE(76281), t115294, uint32_t(3)); }); });
(void)({ const Value t115295 = P15_55764; ({ const Value t115296[] = {TX(179), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t115295, NM(39), SITE(76282), t115296, uint32_t(5)); }); });
if ((on13_55765 > 0.1)) {
{ double e_55771 = 0.0;
for (; (e_55771 < 26.0); (e_55771 = (e_55771 + 1.0))) {
{
double a2_55772 = ((-2.4) + (e_55771 * 0.42)); double h4_55773 = ((1.1 + (0.7 * num(({ const Value t115298 = T5_55762; ({ const Value t115299[] = {Value(e_55771)}; invoke(t115298, NM(158), SITE(76283), t115299, uint32_t(1)); }); })))) * on13_55765);
(void)({ const Value t115300 = P15_55764; ({ const Value t115301[] = {listed({listed({listed({Value(a2_55772), Value(0.0)}), listed({Value(a2_55772), Value(h4_55773)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t115300, NM(276), SITE(76284), t115301, uint32_t(3)); }); });
(void)({ const Value t115302 = P15_55764; ({ const Value t115303[] = {Value(a2_55772), Value(h4_55773), Value(0.24), ({ Value t115304 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t115304, double(i32(e_55771) & i32(3.0))); }), Value(false)}; invoke(t115302, NM(262), SITE(76285), t115303, uint32_t(5)); }); });
if (!truthy(double(i32(e_55771) & i32(2.0)))) {
(void)({ const Value t115305 = P15_55764; ({ const Value t115306[] = {Value(a2_55772), Value(h4_55773), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t115305, NM(262), SITE(76286), t115306, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t115308 = (on13_55765 > 0.5); !t115308 ? Value(t115308) : ({ const Value t115307[] = {K_55760}; call(G.out_781, undefined, t115307, uint32_t(1)); }); }))) {
(void)({ const Value t115309[] = {K_55760, q2_55761, Value(3.0), made(SHAPE(1361), {TX(951), Value(2.0), TX(6744)})}; call(G.one2_783, undefined, t115309, uint32_t(4)); });
}
return undefined;
}
// hole 21545
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56121 = c[0]; 
Value h4_56122 = ({ const Value t115954 = G.holes_874; ({ const Value t115955[] = {q2_56121}; invoke(t115954, NM(197), SITE(76563), t115955, uint32_t(1)); }); });
if (!truthy(h4_56122)) {
{
(void)(h4_56122 = construct(global(NM(397), SITE(76564)), nullptr, uint32_t(0)));
(void)({ const Value t115956 = h4_56122; ({ const Value t115957[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t115956, NM(245), SITE(76565), t115957, uint32_t(4)); }); });
(void)({ const Value t115958 = h4_56122; ({ const Value t115959[] = {q2_56121}; invoke(t115958, NM(2747), SITE(76566), t115959, uint32_t(1)); }); });
(void)({ const Value t115960 = G.holes_874; ({ const Value t115961[] = {q2_56121, h4_56122}; invoke(t115960, NM(200), SITE(76567), t115961, uint32_t(2)); }); });
}
}
return h4_56122;
}
// function 22472
Value w8350(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56182 = c.fn->held_()[0];  Value x_56183 = c[0]; 
double i_56184 = 0.0;
while ((({ double t116053 = i_56184; (t116053 < (num(lengthOf(P15_56182, SITE(76613))) - 2.0)); }) && less(x_56183, element(element(P15_56182, (i_56184 + 1.0)), 0.0), 1))) {
(i_56184 = (i_56184 + 1.0));
}
const Value t116054 = listOf(element(P15_56182, i_56184)); Value a2_56185 = element(t116054, 0.0); Value p_56186 = element(t116054, 1.0); const Value t116055 = listOf(element(P15_56182, (i_56184 + 1.0))); Value b_56187 = element(t116055, 0.0); Value q2_56188 = element(t116055, 1.0); Value t_56189 = ({ const Value t116056[] = {Value(({ double t116057 = (num(x_56183) - num(a2_56185)); (t116057 / (num(b_56187) - num(a2_56185))); }))}; call(G.clamp5_889, undefined, t116056, uint32_t(1)); });
return add(p_56186, Value(({ double t116058 = (((num(q2_56188) - num(p_56186)) * num(t_56189)) * num(t_56189)); (t116058 * (3.0 - (2.0 * num(t_56189)))); })));
}
// function 22972
Value w8365(const Call& c) { (void)c;   const Value g_56293 = c.fn->held_()[0];  const Value t116231 = listOf(c[0]); Value c2_56294 = element(t116231, 0.0); Value p_56295 = element(t116231, 1.0); 
return ({ const Value t116232 = g_56293; ({ const Value t116233[] = {p_56295, c2_56294}; invoke(t116232, NM(45), SITE(76696), t116233, uint32_t(2)); }); });
}
// draw 23043
Value w8373(const Call& c) { (void)c;     Value x_56331 = c[0]; Value w_56332 = c[1]; Value h4_56333 = c[2]; 
double s2_56334 = (num(h4_56333) * 0.075);
{ double j_56335 = (std::ceil(((num(h4_56333) / s2_56334) / 0.55)) + 1.0);
for (; (j_56335 >= (-1.0)); (j_56335 = (j_56335 - 1.0))) {
{ double i_56336 = (-1.0);
for (; ({ double t116315 = i_56336; (t116315 < ((num(w_56332) / s2_56334) + 1.0)); }); (i_56336 = (i_56336 + 1.0))) {
{
double X_56337 = ({ double t116316 = (i_56336 * s2_56334); (t116316 + (truthy(Jmod(j_56335, 2.0)) ? (s2_56334 / 2.0) : 0.0)); }); double Y_56338 = ((j_56335 * s2_56334) * 0.55); double t_56339 = (X_56337 / num(w_56332)); Value g_56340 = ({ const Value t116317 = x_56331; ({ const Value t116318[] = {Value((X_56337 - (s2_56334 / 2.0))), Value(0.0), Value((X_56337 + (s2_56334 / 2.0))), Value(0.0)}; invoke(t116317, NM(295), SITE(76741), t116318, uint32_t(4)); }); });
(void)({ const Value t116319 = g_56340; ({ const Value t116320[] = {Value(0.0), glue({TX(6841), Value((165.0 - (60.0 * t_56339))), TX(6842)})}; invoke(t116319, NM(45), SITE(76742), t116320, uint32_t(2)); }); });
(void)({ const Value t116321 = g_56340; ({ const Value t116322[] = {Value(0.6), glue({TX(6841), Value((155.0 - (60.0 * t_56339))), TX(6843)})}; invoke(t116321, NM(45), SITE(76743), t116322, uint32_t(2)); }); });
(void)({ const Value t116323 = g_56340; ({ const Value t116324[] = {Value(1.0), glue({TX(6841), Value((150.0 - (60.0 * t_56339))), TX(6844)})}; invoke(t116323, NM(45), SITE(76744), t116324, uint32_t(2)); }); });
(void)({ const Value t116325 = g_56340; set(x_56331, NM(27), t116325, SITE(76745)); t116325; });
(void)({ const Value t116326 = x_56331; invoke(t116326, NM(180), SITE(76746), nullptr, uint32_t(0)); });
(void)({ const Value t116327 = x_56331; ({ const Value t116328[] = {Value(X_56337), Value(Y_56338), Value((s2_56334 * 0.56)), Value(0.0), Value(7.0)}; invoke(t116327, NM(196), SITE(76747), t116328, uint32_t(5)); }); });
(void)({ const Value t116329 = x_56331; invoke(t116329, NM(182), SITE(76748), nullptr, uint32_t(0)); });
(void)({ const Value t116330 = TX(6845); set(x_56331, NM(179), t116330, SITE(76749)); t116330; });
(void)({ const double t116331 = 1.0; set(x_56331, NM(183), Value(t116331), SITE(76750)); t116331; });
(void)({ const Value t116332 = x_56331; invoke(t116332, NM(184), SITE(76751), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 23156
Value w8387(const Call& c) { (void)c;     Value q2_56380 = c[0]; 
return ({ const Value t116394 = q2_56380; ({ const Value t116395[] = {TX(322)}; invoke(t116394, NM(20), SITE(76770), t116395, uint32_t(1)); }); });
}
// function 26221
Value w8418(const Call& c) { (void)c;   const Value c2_56497 = c.fn->held_()[0];  const Value t116651 = listOf(c[0]); Value x_56507 = element(t116651, 0.0); Value y_56508 = element(t116651, 1.0); Value i_56509 = c[1]; 
return (truthy(i_56509) ? ({ const Value t116652 = c2_56497; ({ const Value t116653[] = {x_56507, y_56508}; invoke(t116652, NM(186), SITE(76881), t116653, uint32_t(2)); }); }) : ({ const Value t116654 = c2_56497; ({ const Value t116655[] = {x_56507, y_56508}; invoke(t116654, NM(187), SITE(76882), t116655, uint32_t(2)); }); }));
}
// function 26292
Value w8420(const Call& c) { (void)c;     const Value t116677 = listOf(c[0]); Value x_56512 = element(t116677, 0.0); Value r_56513 = element(t116677, 1.0); Value rim4_56514 = element(t116677, 2.0); Value style_56515 = element(t116677, 3.0); Value kind3_56516 = element(t116677, 4.0); 
return made(SHAPE(1379), {Value((num(x_56512) / 100.0)), Value((num(r_56513) / 100.0)), Value((num(r_56513) / 100.0)), Value((num(rim4_56514) / 100.0)), style_56515, ({ const Value t116678 = kind3_56516; truthy(t116678) ? t116678 : TX(2); })});
}
// hashOf 28040
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56650 = c[0]; Value b_56651 = c[1]; 
return ({ const Value t116965[] = {Value(double(i32(num(a2_56650)) | i32(0.0))), Value(47.0), b_56651}; call(G.hash_260, undefined, t116965, uint32_t(3)); });
}
// slip 29733
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57090 = c[0]; Value l_57091 = c[1]; Value secs2_57092 = c[2]; Value hurry_57093 = c[3]; 
if (equal(o_57090, get(self, NM(562), SITE(78239)))) {
{
(void)({ const Value t118171 = made(SHAPE(1404), {(less(l_57091, Value(0.0), 0) ? Value(({ double t118170 = G.SELF_1117; Jmax(t118170, num(({ const Value t118168 = get(self, NM(562), SITE(78240)); ({ const Value t118169[] = {o_57090}; invoke(t118168, NM(446), SITE(78241), t118169, uint32_t(1)); }); }))); })) : l_57091), hurry_57093}); set(self, NM(2801), t118171, SITE(78242)); t118171; });
return undefined;
}
}
Value T5_57094 = get(self, NM(562), SITE(78243));
if ((((((less(l_57091, Value(0.0), 0) && less(get(o_57090, NM(145), SITE(78244)), Value(0.0), 1)) && less(get(T5_57094, NM(581), SITE(78245)), Value((-0.3)), 0)) && ({ Value t118172 = get(T5_57094, NM(78), SITE(78246)); less(t118172, Value((num(get(o_57090, NM(78), SITE(78247))) - 14.0)), 1); })) && ({ double t118174 = ({ Value t118173 = get(T5_57094, NM(78), SITE(78248)); (num(t118173) - num(get(o_57090, NM(78), SITE(78249)))); }); (t118174 < (40.0 + (num(get(o_57090, NM(188), SITE(78250))) * 4.0))); })) && (std::fabs(num(get(T5_57094, NM(188), SITE(78251)))) < 9.0))) {
(void)(l_57091 = Value(0.0));
}
if (((less(l_57091, Value(0.0), 0) && less(get(o_57090, NM(2802), SITE(78252)), Value(0.0), 1)) && ({ Value t118175 = get(o_57090, NM(2072), SITE(78253)); less(t118175, l_57091, 0); }))) {
(void)(l_57091 = get(o_57090, NM(2072), SITE(78254)));
}
(void)({ const Value t118176 = l_57091; set(o_57090, NM(2072), t118176, SITE(78255)); t118176; });
(void)({ const double t118178 = Jmax(num(({ const Value t118177 = get(o_57090, NM(2802), SITE(78256)); truthy(t118177) ? t118177 : Value(0.0); })), num(secs2_57092)); set(o_57090, NM(2802), Value(t118178), SITE(78257)); t118178; });
(void)({ const Value t118179 = hurry_57093; set(o_57090, NM(1161), t118179, SITE(78258)); t118179; });
return undefined;
}
// secs 29990
Value w8620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57241 = c[0]; Value l_57242 = c[1]; 
return ({ const Value t118543 = get(get(get(self, NM(562), SITE(78660)), NM(681), SITE(78661)), NM(766), SITE(78662)); ({ const Value t118544[] = {o_57241, Value(((num(l_57242) - num(({ const Value t118545 = self; ({ const Value t118546[] = {o_57241}; invoke(t118545, NM(549), SITE(78663), t118546, uint32_t(1)); }); }))) * 3.7))}; invoke(t118543, NM(716), SITE(78664), t118544, uint32_t(2)); }); });
}
// constructor 30658
Value w8689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57601 = c[0]; 
(void)({ const Value t119332 = T5_57601; set(self, NM(562), t119332, SITE(79426)); t119332; });
(void)({ const bool t119333 = false; set(self, NM(132), Value(t119333), SITE(79427)); t119333; });
(void)({ const double t119334 = 0.0; set(self, NM(204), Value(t119334), SITE(79428)); t119334; });
(void)({ const Value t119335 = null; set(self, NM(164), t119335, SITE(79429)); t119335; });
(void)({ const double t119336 = 1.0; set(self, NM(146), Value(t119336), SITE(79430)); t119336; });
(void)({ const Value t119337 = null; set(self, NM(726), t119337, SITE(79431)); t119337; });
(void)({ const Value t119338 = made(SHAPE(1421), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t119338, SITE(79432)); t119338; });
(void)({ const Value t119339 = null; set(self, NM(330), t119339, SITE(79433)); t119339; });
(void)({ const double t119340 = 0.0; set(self, NM(2291), Value(t119340), SITE(79434)); t119340; });
(void)({ const Value t119341 = null; set(self, NM(1311), t119341, SITE(79435)); t119341; });
(void)({ const Value t119343 = ({ const Value t119342[] = {T5_57601}; construct(G.Strips_1143, t119342, uint32_t(1)); }); set(self, NM(766), t119343, SITE(79436)); t119343; });
(void)({ Value t119345 = get(self, NM(766), SITE(79437)); ({ const Value t119344 = Value(function(w8690, "", 1, {self}, 2)); set(t119345, NM(2509), t119344, SITE(79438)); t119344; }); });
(void)({ const Value t119347 = ({ const Value t119346[] = {Value((G.SEE_1145 + 1.0))}; construct(global(NM(540), SITE(79439)), t119346, uint32_t(1)); }); set(self, NM(1471), t119347, SITE(79440)); t119347; });
(void)({ const Value t119348 = construct(global(NM(423), SITE(79441)), nullptr, uint32_t(0)); set(self, NM(1758), t119348, SITE(79442)); t119348; });
(void)({ const Value t119349 = null; set(self, NM(741), t119349, SITE(79443)); t119349; });
(void)({ const bool t119350 = false; set(self, NM(410), Value(t119350), SITE(79444)); t119350; });
(void)({ const double t119351 = 0.0; set(self, NM(2810), Value(t119351), SITE(79445)); t119351; });
(void)({ const Value t119352 = null; set(self, NM(1993), t119352, SITE(79446)); t119352; });
return self;
}
// sees 31392
Value w8743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57941 = c[0]; Value dir_57942 = c[1]; Value far7_57943 = c[2]; 
Value m3_57944 = far7_57943;
{ double x_57945 = 0.0;
for (; ({ double t120366 = x_57945; (t120366 < Jmin(num(m3_57944), 260.0)); }); (void)(x_57945 = (x_57945 + 20.0))) {
{
Value p_57946 = ({ const Value t120367 = get(get(self, NM(562), SITE(80535)), NM(111), SITE(80536)); ({ const Value t120368[] = {add(s2_57941, Value((num(dir_57942) * x_57945)))}; invoke(t120367, NM(54), SITE(80537), t120368, uint32_t(1)); }); });
if (truthy(get(p_57946, NM(482), SITE(80538)))) {
return Value(x_57945);
}
if (less(get(p_57946, NM(513), SITE(80539)), Value((1.0 / 760.0)), 1)) {
(void)(m3_57944 = Value(({ Value t120370 = m3_57944; Jmin(num(t120370), ({ double t120369 = x_57945; (t120369 + (6.3 / std::sqrt(num(get(p_57946, NM(513), SITE(80540)))))); })); })));
} else {
if (truthy(get(p_57946, NM(430), SITE(80541)))) {
(void)(m3_57944 = Value(({ Value t120371 = m3_57944; Jmin(num(t120371), (x_57945 + 150.0)); })));
}
}
}
} }
return m3_57944;
}
// past 31431
Value w8745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57973 = c[0]; Value c2_57974 = c[1]; Value more8_57975 = c[2]; 
return Value(({ double t120439 = ({ double t120437 = ({ Value t120436 = get(o_57973, NM(78), SITE(80625)); (num(t120436) - num(get(c2_57974, NM(78), SITE(80626)))); }); (t120437 * num(get(o_57973, NM(145), SITE(80627)))); }); less(Value(t120439), add(Value((num(({ Value t120438 = get(o_57973, NM(59), SITE(80628)); add(t120438, get(c2_57974, NM(59), SITE(80629))); })) / 2.0)), more8_57975), 1); }));
}
// point 33070
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_58576 = c[0]; 
return made(SHAPE(119), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t122583[] = {Value((num(t_58576) * 3.0))}; call(G.sin2_1192, undefined, t122583, uint32_t(1)); })))))}), G.E_1206});
}
// kick 33107
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value t_58598 = c[0]; 
Value u_58599 = ({ const Value t122619[] = {t_58598, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1203, undefined, t122619, uint32_t(4)); });
return made(SHAPE(1448), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_58599)))), Value((0.04 + (0.14 * num(u_58599))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_58599)))});
}
// between 36102
Value w8989(const Call& c) { (void)c;     Value a2_58875 = c[0]; Value b_58876 = c[1]; Value k_58877 = c[2]; 
return (less(k_58877, Value(0.0), 2) ? a2_58875 : (less(k_58877, Value(1.0), 3) ? b_58876 : ({ const Value t123064 = a2_58875; ({ const Value t123065[] = {Value(function(w8990, "", 2, {b_58876, k_58877}, 2))}; invoke(t123064, NM(16), SITE(83211), t123065, uint32_t(1)); }); })));
}
// monkey 36874
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58928 = c[0]; Value x_58929 = c[1]; Value y_58930 = c[2]; Value m3_58931 = c[3]; Value o_58932 = c[4]; 
return f953(c2_58928, x_58929, y_58930, m3_58931, o_58932, get(G.KINDS3_1284, NM(2893), SITE(83261)), 0.0);
}
// monkeyWalk 36875
Value w9004(const Call& c) { (void)c;      
return Value(0.4);
}
// signOff 37294
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59012 = c[0]; Value side7_59013 = c[1]; Value rail3_59014 = c[2]; 
return (truthy(rail3_59014) ? add(({ const Value t123301[] = {q2_59012, side7_59013}; call(G.railOff_1329, undefined, t123301, uint32_t(2)); }), Value(0.5)) : add(({ const Value t123302[] = {q2_59012, side7_59013}; call(G.postOff_1330, undefined, t123302, uint32_t(2)); }), Value(0.2)));
}
// function 40011
Value w9262(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value s2_60021 = c.fn->held_()[1]; const double gap3_60026 = num(c.fn->held_()[2]); const Value v_60025 = c.fn->held_()[3];  Value c2_60032 = c[0]; Value i_60033 = c[1]; 
return ({ const Value t126376 = c2_60032; ({ const Value t126377[] = {Value(({ Value t126378 = get(S37_60019, NM(7), SITE(85643)); (num(t126378) - ((num(s2_60021) * num(i_60033)) * gap3_60026)); })), get(c2_60032, NM(139), SITE(85644)), made(SHAPE(229), {v_60025})}; invoke(t126376, NM(1062), SITE(85645), t126377, uint32_t(3)); }); });
}
// function 44248
static Sleeper g9332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60207 = c[0]; 
Value a2_60208 = ({ const Value t127213 = S37_60207; ({ const Value t127214[] = {({ const Value t127215 = S37_60207; ({ const Value t127216[] = {TX(40), TX(996), TX(1245), TX(995)}; invoke(t127215, NM(1063), SITE(86257), t127216, uint32_t(4)); }); })}; invoke(t127213, NM(1064), SITE(86258), t127214, uint32_t(1)); }); }); Value b_60209 = ({ const Value t127217 = S37_60207; ({ const Value t127218[] = {TX(1897), get(S37_60207, NM(7), SITE(86259)), add(get(S37_60207, NM(139), SITE(86260)), Value(0.1))}; invoke(t127217, NM(684), SITE(86261), t127218, uint32_t(3)); }); });
(void)({ const Value t127219 = TX(1016); set(a2_60208, NM(58), t127219, SITE(86262)); t127219; });
(void)(co_await Each{({ const Value t127220 = a2_60208; ({ const Value t127221[] = {Value((num(get(S37_60207, NM(7), SITE(86263))) - 0.1)), get(S37_60207, NM(139), SITE(86264))}; invoke(t127220, NM(1062), SITE(86265), t127221, uint32_t(2)); }); })});
(void)({ const double t127222 = 1.0; set(a2_60208, NM(145), Value(t127222), SITE(86266)); t127222; });
Value t_60210 = ({ const Value t127223 = S37_60207; ({ const Value t127224[] = {Value(25.0), Value(60.0)}; invoke(t127223, NM(146), SITE(86267), t127224, uint32_t(2)); }); });
(void)({ const Value t127225 = TX(1197); set(a2_60208, NM(487), t127225, SITE(86268)); t127225; });
{ double u_60211 = 0.0;
for (; less(Value(u_60211), t_60210, 0); (void)(u_60211 = (u_60211 + 8.0))) {
{
(void)(co_await Each{({ const Value t127227 = a2_60208; ({ const Value t127228[] = {TX(1342), Value(0.8), made(SHAPE(140), {TX(1016)})}; invoke(t127227, NM(1066), SITE(86269), t127228, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127229 = a2_60208; ({ const Value t127230[] = {TX(1197), Value(7.0), made(SHAPE(140), {TX(1016)})}; invoke(t127229, NM(1066), SITE(86270), t127230, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t127231 = S37_60207; ({ const Value t127232[] = {Value(0.4)}; invoke(t127231, NM(254), SITE(86271), t127232, uint32_t(1)); }); }))) {
{
(void)({ const Value t127233 = a2_60208; ({ const Value t127234[] = {TX(1339), Value((-26.0))}; invoke(t127233, NM(1108), SITE(86272), t127234, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127235 = a2_60208; ({ const Value t127236[] = {TX(1343), ({ const Value t127237 = S37_60207; ({ const Value t127238[] = {Value(8.0), Value(20.0)}; invoke(t127237, NM(146), SITE(86273), t127238, uint32_t(2)); }); })}; invoke(t127235, NM(1066), SITE(86274), t127236, uint32_t(2)); }); })});
(void)({ const Value t127239 = S37_60207; ({ const Value t127240[] = {TX(1318), Value((-28.0)), a2_60208}; invoke(t127239, NM(1048), SITE(86275), t127240, uint32_t(3)); }); });
}
}
(void)({ const double t127241 = 0.0; set(a2_60208, NM(487), Value(t127241), SITE(86276)); t127241; });
(void)({ const Value t127242 = TX(70); set(a2_60208, NM(144), t127242, SITE(86277)); t127242; });
(void)(co_await Each{({ const Value t127243 = a2_60208; ({ const Value t127244[] = {TX(1055), Value(3.0)}; invoke(t127243, NM(1066), SITE(86278), t127244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127245 = a2_60208; invoke(t127245, NM(581), SITE(86279), nullptr, uint32_t(0)); })});
(void)({ const bool t127246 = true; set(b_60209, NM(1070), Value(t127246), SITE(86280)); t127246; });
co_return undefined;
}
Value w9332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44777
Value w9374(const Call& c) { (void)c;     Value a2_60339 = c[0]; 
return ({ const Value t128324 = a2_60339; ({ const Value t128325[] = {Value(1.0)}; invoke(t128324, NM(581), SITE(87036), t128325, uint32_t(1)); }); });
}
// function 46530
Value w9501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_60759 = c.fn->held_()[0];  Value g_60762 = c[0]; 
return ({ const Value t130136 = ({ const bool t130132 = less(get(g_60762, NM(153), SITE(88520)), Value(0.0), 0); t130132 ? Value(t130132) : get(g_60762, NM(1070), SITE(88521)); }); !truthy(t130136) ? t130136 : ({ const Value t130133[] = {g_60762, ({ Value t130134 = get(a2_60759, NM(7), SITE(88522)); add(t130134, get(get(self, NM(1071), SITE(88523)), NM(78), SITE(88524))); }), get(a2_60759, NM(139), SITE(88525)), Value(((num(({ const Value t130135[] = {g_60762}; call(G.width_1359, undefined, t130135, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1548, undefined, t130133, uint32_t(5)); }); });
}
// way 46801
Value w9563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_60949 = box(c[0]); Box* z0_60950 = box(c[1]); Value x12_60951 = c[2]; Value z1_60952 = c[3]; Value a2_60953 = c[4]; Value into2_60954 = c[5]; 
Value R5_60955 = get(self, NM(446), SITE(89000));
if (truthy(({ const Value t130600 = R5_60955; !truthy(t130600) ? t130600 : ({ const Value t130599 = ({ Value t130597; t130597 = ({ const Value t130598 = a2_60953; if (t130598.none()) goto L130596; get(t130598, NM(458), SITE(89001)); }); L130596: t130597; }); truthy(t130599) ? t130599 : into2_60954; }); }))) {
{
Value D10_60963 = get(get(self, NM(1071), SITE(89002)), NM(1005), SITE(89003));
if (truthy(({ const Value t130601 = get(a2_60953, NM(458), SITE(89004)); !truthy(t130601) ? t130601 : into2_60954; }))) {
return ({ const Value t130602 = R5_60955; ({ const Value t130603[] = {x02_60949->v, z0_60950->v, x12_60951, z1_60952}; invoke(t130602, NM(274), SITE(89005), t130603, uint32_t(4)); }); });
}
if (truthy(get(a2_60953, NM(458), SITE(89006)))) {
return ({ Arr* t130604 = array(3); spread(t130604, ({ const Value t130605 = R5_60955; ({ const Value t130606[] = {x02_60949->v, z0_60950->v, D10_60963, get(G.IN_1397, NM(387), SITE(89007))}; invoke(t130605, NM(274), SITE(89008), t130606, uint32_t(4)); }); })); t130604->push(listed({D10_60963, Value(24.35)})); spread(t130604, ({ const Value t130607 = self; ({ const Value t130608[] = {D10_60963, Value(24.35), x12_60951, z1_60952}; invoke(t130607, NM(111), SITE(89009), t130608, uint32_t(4)); }); })); Value{t130604}; });
}
return ({ Arr* t130609 = array(3); spread(t130609, ({ const Value t130610 = self; ({ const Value t130611[] = {x02_60949->v, z0_60950->v, D10_60963, Value(24.35)}; invoke(t130610, NM(111), SITE(89010), t130611, uint32_t(4)); }); })); t130609->push(listed({D10_60963, get(G.IN_1397, NM(387), SITE(89011)), Value(true)})); spread(t130609, ({ const Value t130612 = R5_60955; ({ const Value t130613[] = {D10_60963, get(G.IN_1397, NM(387), SITE(89012)), x12_60951, z1_60952}; invoke(t130612, NM(274), SITE(89013), t130613, uint32_t(4)); }); })); Value{t130609}; });
}
}
Value B13_60956 = Value(array());
if (truthy(get(self, NM(994), SITE(89014)))) {
(void)({ const Value t130614 = B13_60956; ({ const Value t130615[] = {listed({get(get(self, NM(994), SITE(89015)), NM(139), SITE(89016)), Value((({ Value t130616 = get(get(self, NM(994), SITE(89017)), NM(7), SITE(89018)); (num(t130616) - (num(get(get(self, NM(994), SITE(89019)), NM(59), SITE(89020))) / 2.0)); }) - 0.5)), add(({ Value t130617 = get(get(self, NM(994), SITE(89021)), NM(7), SITE(89022)); add(t130617, Value((num(get(get(self, NM(994), SITE(89023)), NM(59), SITE(89024))) / 2.0))); }), Value(0.5))})}; invoke(t130614, NM(2), SITE(89025), t130615, uint32_t(1)); }); });
}
for (Walk t130618(get(get(self, NM(1439), SITE(89026)), NM(204), SITE(89027))); t130618.next();) { Value g_60964 = t130618.now();
if (((less(get(g_60964, NM(153), SITE(89028)), Value(0.0), 3) && !truthy(get(g_60964, NM(1070), SITE(89029)))) || less(get(g_60964, NM(188), SITE(89030)), Value(0.1), 0))) {
(void)({ const Value t130619 = B13_60956; ({ const Value t130620[] = {listed({Value((30.0 - num(get(g_60964, NM(706), SITE(89031))))), Value((({ double t130622 = ({ Value t130621 = get(g_60964, NM(78), SITE(89032)); (num(t130621) - num(get(get(self, NM(1071), SITE(89033)), NM(78), SITE(89034)))); }); (t130622 - (num(get(g_60964, NM(59), SITE(89035))) / 2.0)); }) - 0.45)), Value((({ double t130624 = ({ Value t130623 = get(g_60964, NM(78), SITE(89036)); (num(t130623) - num(get(get(self, NM(1071), SITE(89037)), NM(78), SITE(89038)))); }); (t130624 + (num(get(g_60964, NM(59), SITE(89039))) / 2.0)); }) + 0.45)), ({ const Value t130625[] = {Value(1.28), Value(((num(({ const Value t130626[] = {g_60964}; call(G.width_1359, undefined, t130626, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1531, undefined, t130625, uint32_t(2)); })})}; invoke(t130619, NM(2), SITE(89040), t130620, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1071), SITE(89041)), NM(367), SITE(89042)))) {
(void)({ const Value t130627 = B13_60956; ({ const Value t130628[] = {get(get(self, NM(1071), SITE(89043)), NM(367), SITE(89044))}; invoke(t130627, NM(2), SITE(89045), t130628, uint32_t(1)); }); });
}
{ double i_60965 = 0.0;
for (; ({ double t130630 = i_60965; less(Value(t130630), lengthOf(B13_60956, SITE(89046)), 0); }); (i_60965 = (i_60965 + 1.0))) {
{ double j_60966 = 0.0;
for (; ({ double t130632 = j_60966; less(Value(t130632), lengthOf(B13_60956, SITE(89047)), 0); }); (j_60966 = (j_60966 + 1.0))) {
{
Value p_60967 = element(B13_60956, i_60965); Value q2_60968 = element(B13_60956, j_60966);
if (((((({ double t130633 = i_60965; !(t130633 == j_60966); }) && less(({ const Value t130634[] = {Value(({ Value t130635 = element(p_60967, 0.0); (num(t130635) - num(element(q2_60968, 0.0))); }))}; call(G.abs7_1532, undefined, t130634, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t130636 = element(p_60967, 1.0); less(t130636, add(element(q2_60968, 2.0), Value(0.1)), 0); })) && ({ Value t130637 = element(q2_60968, 1.0); less(t130637, add(element(p_60967, 2.0), Value(0.1)), 0); })) && (({ Value t130638 = element(p_60967, 1.0); !equal(t130638, element(q2_60968, 1.0)); }) || ({ Value t130639 = element(p_60967, 2.0); !equal(t130639, element(q2_60968, 2.0)); })))) {
{
(void)({ double t130646 = i_60965; ({ const Value t130645 = listed({element(p_60967, 0.0), ({ const Value t130640[] = {element(p_60967, 1.0), element(q2_60968, 1.0)}; call(G.min8_1530, undefined, t130640, uint32_t(2)); }), ({ const Value t130641[] = {element(p_60967, 2.0), element(q2_60968, 2.0)}; call(G.max8_1531, undefined, t130641, uint32_t(2)); }), ({ const Value t130642[] = {({ const Value t130643 = element(p_60967, 3.0); truthy(t130643) ? t130643 : Value(1.28); }), ({ const Value t130644 = element(q2_60968, 3.0); truthy(t130644) ? t130644 : Value(1.28); })}; call(G.max8_1531, undefined, t130642, uint32_t(2)); })}); put(B13_60956, Value(t130646), t130645); t130645; }); });
(void)({ double t130648 = j_60966; ({ const Value t130647 = listed({element(q2_60968, 0.0), element(element(B13_60956, i_60965), 1.0), element(element(B13_60956, i_60965), 2.0), element(element(B13_60956, i_60965), 3.0)}); put(B13_60956, Value(t130648), t130647); t130647; }); });
(void)(i_60965 = (-1.0));
break;
}
}
}
} }
} }
Value out10_60957 = Value(array()); Value beside6_60958 = ({ const Value t130649 = B13_60956; ({ const Value t130650[] = {Value(function(w9564, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), Value(reinterpret_cast<uint64_t>(x02_60949), 0)}, 2))}; invoke(t130649, NM(381), SITE(89048), t130650, uint32_t(1)); }); }); Value nose2_60959 = (truthy(beside6_60958) ? null : ({ const Value t130651 = B13_60956; ({ const Value t130652[] = {Value(function(w9565, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), Value(reinterpret_cast<uint64_t>(x02_60949), 0), x12_60951}, 2))}; invoke(t130651, NM(381), SITE(89049), t130652, uint32_t(1)); }); }));
if (truthy(beside6_60958)) {
{
(void)(z0_60950->v = ({ Value t130657 = element(beside6_60958, 0.0); add(t130657, Value(({ double t130656 = ({ const double t130654 = Jsign(({ Value t130653 = z0_60950->v; (num(t130653) - num(element(beside6_60958, 0.0))); })); truthy(t130654) ? t130654 : 1.0; }); (t130656 * num(add(({ const Value t130655 = element(beside6_60958, 3.0); truthy(t130655) ? t130655 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t130658 = out10_60957; ({ const Value t130659[] = {listed({x02_60949->v, z0_60950->v})}; invoke(t130658, NM(2), SITE(89050), t130659, uint32_t(1)); }); });
}
}
if (truthy(nose2_60959)) {
{
const Value t130660 = listOf(nose2_60959); Value zb_60975 = element(t130660, 0.0); Value a3_60976 = element(t130660, 1.0); Value b_60977 = element(t130660, 2.0); Value t130661 = element(t130660, 3.0); if (t130661.undef()) t130661 = Value(1.28); Value h4_60978 = t130661; Value e_60979 = (less(x02_60949->v, a3_60976, 2) ? ({ const Value t130662[] = {x02_60949->v, a3_60976}; call(G.min8_1530, undefined, t130662, uint32_t(2)); }) : ({ const Value t130663[] = {x02_60949->v, b_60977}; call(G.max8_1531, undefined, t130663, uint32_t(2)); })); double sg_60980 = ({ const double t130664 = Jsign((num(z1_60952) - num(zb_60975))); truthy(t130664) ? t130664 : 1.0; });
(void)({ const Value t130665 = out10_60957; ({ const Value t130666[] = {listed({e_60979, add(zb_60975, Value((sg_60980 * num(h4_60978))))})}; invoke(t130665, NM(2), SITE(89051), t130666, uint32_t(1)); }); });
(void)(x02_60949->v = e_60979);
(void)(z0_60950->v = add(zb_60975, Value((sg_60980 * num(h4_60978)))));
}
}
Value cross5_60960 = ({ const Value t130669 = ({ const Value t130667 = B13_60956; ({ const Value t130668[] = {Value(function(w9566, "", 1, {Value(reinterpret_cast<uint64_t>(z0_60950), 0), z1_60952}, 2))}; invoke(t130667, NM(53), SITE(89052), t130668, uint32_t(1)); }); }); ({ const Value t130670[] = {Value(function(w9567, "", 2, {Value(reinterpret_cast<uint64_t>(z0_60950), 0)}, 2))}; invoke(t130669, NM(68), SITE(89053), t130670, uint32_t(1)); }); });
Box* x_60961 = box(x02_60949->v); Box* z_60962 = box(z0_60950->v);
for (Walk t130671(cross5_60960); t130671.next();) { const Value t130672 = listOf(t130671.now()); Value zb_60984 = element(t130672, 0.0); Value a3_60985 = element(t130672, 1.0); Value b_60986 = element(t130672, 2.0); Value t130673 = element(t130672, 3.0); if (t130673.undef()) t130673 = Value(1.28); Value h4_60987 = t130673;
{
Value U2_60989 = f9568(Value((num(zb_60984) - 0.65)), x_60961, x12_60951, z_60962, z1_60952); Value V5_60990 = f9568(add(zb_60984, Value(0.65)), x_60961, x12_60951, z_60962, z1_60952);
if ((less(({ const Value t130674[] = {U2_60989, V5_60990}; call(G.max8_1531, undefined, t130674, uint32_t(2)); }), a3_60985, 1) && less(({ const Value t130675[] = {U2_60989, V5_60990}; call(G.min8_1530, undefined, t130675, uint32_t(2)); }), b_60986, 0))) {
{
Value e_60992 = (({ Value t130682 = ({ Value t130678 = ({ const Value t130676[] = {Value((num(x_60961->v) - num(a3_60985)))}; call(G.abs7_1532, undefined, t130676, uint32_t(1)); }); add(t130678, ({ const Value t130677[] = {Value((num(x12_60951) - num(a3_60985)))}; call(G.abs7_1532, undefined, t130677, uint32_t(1)); })); }); less(t130682, ({ Value t130681 = ({ const Value t130679[] = {Value((num(x_60961->v) - num(b_60986)))}; call(G.abs7_1532, undefined, t130679, uint32_t(1)); }); add(t130681, ({ const Value t130680[] = {Value((num(x12_60951) - num(b_60986)))}; call(G.abs7_1532, undefined, t130680, uint32_t(1)); })); }), 0); }) ? a3_60985 : b_60986); double sg_60993 = Jsign((num(z1_60952) - num(z0_60950->v)));
(void)({ const Value t130683 = out10_60957; ({ const Value t130684[] = {listed({e_60992, Value((num(zb_60984) - (sg_60993 * num(h4_60987))))}), listed({e_60992, add(zb_60984, Value((sg_60993 * num(h4_60987))))})}; invoke(t130683, NM(2), SITE(89054), t130684, uint32_t(2)); }); });
(void)(x_60961->v = e_60992);
(void)(z_60962->v = add(zb_60984, Value((sg_60993 * num(h4_60987)))));
}
}
}
}
(void)({ const Value t130685 = out10_60957; ({ const Value t130686[] = {listed({x12_60951, z1_60952})}; invoke(t130685, NM(2), SITE(89055), t130686, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1071), SITE(89056)), NM(57), SITE(89057)), TX(42)) && !truthy(get(self, NM(430), SITE(89058)))) ? ({ Value t130687 = x02_60949->v; f1727(t130687, z0_60950->v, out10_60957); }) : out10_60957);
}
// stream 47069
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K_61156 = c[0]; Value a2_61157 = c[1]; Value x_61158 = c[2]; Value y_61159 = c[3]; Value m3_61160 = c[4]; Value t_61161 = c[5]; 
Value P15_61162 = ({ const Value t131003[] = {K_61156, a2_61157, x_61158, y_61159, m3_61160}; call(G.pen2_1554, undefined, t131003, uint32_t(5)); });
(void)({ const Value t131004 = P15_61162; ({ const Value t131005[] = {listed({listed({Value(0.0), ({ const Value t131006 = get(a2_61157, NM(203), SITE(89255)); truthy(t131006) ? t131006 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t131007 = get(a2_61157, NM(203), SITE(89256)); truthy(t131007) ? t131007 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t131008 = K_61156; ({ const Value t131009[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t131008, NM(263), SITE(89257), t131009, uint32_t(2)); }); }), Value(0.012)}; invoke(t131004, NM(49), SITE(89258), t131005, uint32_t(3)); }); });
return undefined;
}
// function 49204
Value w9824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61987 = c[0]; 
return Value(((-({ double t132776 = G.OURS_265; (t132776 - num(({ const Value t132773[] = {({ const Value t132774 = w_61966; ({ const Value t132775[] = {X_61987}; invoke(t132774, NM(147), SITE(90555), t132775, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132773, uint32_t(1)); }))); })) + 0.25));
}
// kh 50026
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62701 = c[0]; Value seed2_62702 = c[1]; Value ph_62703 = c[2]; 
Value r_62704 = ({ const Value t133939[] = {seed2_62702, Value(17.0)}; call(G.dice3_1638, undefined, t133939, uint32_t(2)); }); Value P15_62705 = ({ const Value t133940[] = {Value(0.72), Value(0.92)}; call(r_62704, undefined, t133940, uint32_t(2)); }); Value s2_62706 = ({ const Value t133941[] = {seed2_62702, Value(4.0)}; call(G.hash_260, undefined, t133941, uint32_t(2)); }); Value C6_62707 = Value(array()); double turn6_62708 = (2.7 + (0.2 * std::sin((num(ph_62703) * 0.7))));
{ double i_62709 = (-1.0);
for (; ({ double t133943 = i_62709; (t133943 < ((num(W9_62701) / num(P15_62705)) + 1.0)); }); (i_62709 = (i_62709 + 1.0))) {
(void)({ const Value t133944 = C6_62707; ({ const Value t133945[] = {listed({Value((num(({ double t133947 = (i_62709 + 0.5); add(Value(t133947), ({ const Value t133946[] = {Value((-0.13)), Value(0.13)}; call(r_62704, undefined, t133946, uint32_t(2)); })); })) * num(P15_62705))), add(Value(0.56), ({ const Value t133948[] = {Value((-0.03)), Value(0.05)}; call(r_62704, undefined, t133948, uint32_t(2)); })), ({ const Value t133949[] = {Value(0.75), Value(1.12)}; call(r_62704, undefined, t133949, uint32_t(2)); })})}; invoke(t133944, NM(2), SITE(90859), t133945, uint32_t(1)); }); });
} }
return Value(function(w9939, "", 2, {s2_62706, ph_62703, C6_62707, P15_62705, Value(turn6_62708), W9_62701}, 2));
}
// news 51638
Value w10028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63276 = c[0]; 
(void)({ const Value t135029 = d_63276; set(self, NM(942), t135029, SITE(91636)); t135029; });
if (({ Value t135030 = get(self, NM(2962), SITE(91637)); equal(t135030, Value(G.LIVE2_1697)); })) {
(void)({ const Value t135031 = self; ({ const Value t135032[] = {(truthy(d_63276) ? TX(7086) : TX(3294)), Value((truthy(get(self, NM(1313), SITE(91638))) ? 0.0 : 20.0))}; invoke(t135031, NM(391), SITE(91639), t135032, uint32_t(2)); }); });
}
return undefined;
}
// function 52762
Value w10111(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_63681 = truthy(c.fn->held_()[0]); const Value c2_63672 = c.fn->held_()[1]; const double blow3_63683 = num(c.fn->held_()[2]); const Value time_63675 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value here3_63673 = c.fn->held_()[5];   
if (west_63681) {
{
for (Walk t136697(listed({Value(0.0), Value(0.8)})); t136697.next();) { Value X_63713 = t136697.now();
{
(void)({ const Value t136698 = c2_63672; invoke(t136698, NM(35), SITE(92981), nullptr, uint32_t(0)); });
(void)({ const Value t136699 = c2_63672; ({ const Value t136700[] = {X_63713, Value(0.0)}; invoke(t136699, NM(201), SITE(92982), t136700, uint32_t(2)); }); });
(void)({ const Value t136701 = c2_63672; ({ const Value t136702[] = {Value(({ Value t136704 = ({ const Value t136703[] = {Value((blow3_63683 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t136703, uint32_t(3)); }); (num(t136704) * std::fabs(std::sin(num(add(Value((num(time_63675) * 3.0)), X_63713))))); }))}; invoke(t136701, NM(650), SITE(92983), t136702, uint32_t(1)); }); });
(void)({ const Value t136706 = ({ const Value t136705[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_63677, undefined, t136705, uint32_t(1)); }); set(c2_63672, NM(27), t136706, SITE(92984)); t136706; });
(void)({ const Value t136707 = c2_63672; invoke(t136707, NM(180), SITE(92985), nullptr, uint32_t(0)); });
(void)({ const Value t136708 = c2_63672; ({ const Value t136709[] = {Value(0.02), Value(0.0)}; invoke(t136708, NM(187), SITE(92986), t136709, uint32_t(2)); }); });
(void)({ const Value t136710 = c2_63672; ({ const Value t136711[] = {Value(0.0), Value(0.5)}; invoke(t136710, NM(186), SITE(92987), t136711, uint32_t(2)); }); });
(void)({ const Value t136712 = c2_63672; invoke(t136712, NM(184), SITE(92988), nullptr, uint32_t(0)); });
(void)({ const Value t136713 = c2_63672; invoke(t136713, NM(180), SITE(92989), nullptr, uint32_t(0)); });
(void)({ const Value t136714 = c2_63672; ({ const Value t136715[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1739)}; invoke(t136714, NM(181), SITE(92990), t136715, uint32_t(7)); }); });
(void)({ const Value t136716 = c2_63672; invoke(t136716, NM(182), SITE(92991), nullptr, uint32_t(0)); });
(void)({ const Value t136717 = c2_63672; invoke(t136717, NM(184), SITE(92992), nullptr, uint32_t(0)); });
(void)({ const Value t136718 = c2_63672; invoke(t136718, NM(180), SITE(92993), nullptr, uint32_t(0)); });
(void)({ const Value t136719 = c2_63672; ({ const Value t136720[] = {Value(0.18), Value(0.7)}; invoke(t136719, NM(187), SITE(92994), t136720, uint32_t(2)); }); });
(void)({ const Value t136721 = c2_63672; ({ const Value t136722[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t136721, NM(243), SITE(92995), t136722, uint32_t(4)); }); });
(void)({ const Value t136723 = c2_63672; ({ const Value t136724[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t136723, NM(243), SITE(92996), t136724, uint32_t(4)); }); });
(void)({ const Value t136725 = c2_63672; invoke(t136725, NM(184), SITE(92997), nullptr, uint32_t(0)); });
(void)({ const Value t136726 = c2_63672; invoke(t136726, NM(40), SITE(92998), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t136727 = self; ({ const Value t136728[] = {c2_63672, P15_63677, Value(0.0), Value(0.9)}; invoke(t136727, NM(3004), SITE(92999), t136728, uint32_t(4)); }); });
if (less(get(here3_63673, NM(2974), SITE(93000)), Value(1.0), 1)) {
{
(void)({ const Value t136731 = ({ const Value t136729[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t136730[] = {get(here3_63673, NM(2974), SITE(93001)), Value(1.0), Value(2.2)}; call(G.ease_259, undefined, t136730, uint32_t(3)); })}; call(P15_63677, undefined, t136729, uint32_t(2)); }); set(c2_63672, NM(27), t136731, SITE(93002)); t136731; });
(void)({ const Value t136732 = c2_63672; invoke(t136732, NM(180), SITE(93003), nullptr, uint32_t(0)); });
(void)({ const Value t136733 = c2_63672; ({ const Value t136734[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t136733, NM(196), SITE(93004), t136734, uint32_t(5)); }); });
(void)({ const Value t136735 = c2_63672; invoke(t136735, NM(182), SITE(93005), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 53114
Value w10140(const Call& c) { (void)c;   const double tip2_63870 = num(c.fn->held_()[0]); const double H6_63867 = num(c.fn->held_()[1]); const double N8_63877 = num(c.fn->held_()[2]);  Value __63890 = c[0]; Value i_63891 = c[1]; 
return Value((tip2_63870 + ((H6_63867 - tip2_63870) * Jpow((num(i_63891) / N8_63877), 1.35))));
}
// function 53544
Value w10176(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64170 = c[0]; 
return add(element(get(R5_64118, NM(1426), SITE(94005)), i_64170), Value(0.1));
}
// high4 53889
double f10200(Value z_64515, Value box10_64499, double E2_64505, Value f3_64500) { 
return ((({ Value t138444 = get(box10_64499, NM(203), SITE(94535)); (num(t138444) * num(add(z_64515, Value(E2_64505)))); }) / num(f3_64500)) + 4.0);
}
// litter 54082
Value w10210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64776 = c[0]; Value A3_64777 = c[1]; 
const Value t138824 = K_64776; needObject(t138824); Value c2_64778 = get(t138824, NM(160), SITE(94799)); Value css12_64779 = get(t138824, NM(263), SITE(94800)); Value L3_64780 = get(t138824, NM(192), SITE(94801)); Value here3_64781 = get(t138824, NM(151), SITE(94802)); Value f3_64782 = get(t138824, NM(202), SITE(94803)); Value dz_64783 = get(t138824, NM(314), SITE(94804)); Value PX_64784 = get(t138824, NM(323), SITE(94805)); Value PY_64785 = get(t138824, NM(324), SITE(94806)); Value world_64786 = get(t138824, NM(150), SITE(94807)); Value box10_64787 = get(t138824, NM(113), SITE(94808)); Value time_64788 = get(t138824, NM(154), SITE(94809)); Value W9_64789 = get(self, NM(924), SITE(94810));
if (!truthy(get(W9_64789, NM(2986), SITE(94811)))) {
return undefined;
}
Value l_64790 = f1853(K_64776, W9_64789, get(K_64776, NM(78), SITE(94812))); double down5_64791 = std::cos(num(get(W9_64789, NM(131), SITE(94813))));
double e_64792 = 0.0;
for (Walk t138825(l_64790); t138825.next();) { Value q2_64793 = t138825.now();
{
(e_64792 = (e_64792 + 1.0));
double N8_64794 = Jmax(1.0, Jround(({ double t138826 = (num(get(q2_64793, NM(146), SITE(94814))) * 0.17); (t138826 * num(get(self, NM(1041), SITE(94815)))); })));
{ double k_64795 = 0.0;
for (; ({ double t138828 = k_64795; less(Value(t138828), lengthOf(get(q2_64793, NM(1310), SITE(94816)), SITE(94817)), 0); }); (k_64795 = (k_64795 + 1.0))) {
{
(void)({ const Value t138829 = c2_64778; invoke(t138829, NM(180), SITE(94818), nullptr, uint32_t(0)); });
{ Value i_64796 = Value(k_64795);
for (; less(i_64796, Value(N8_64794), 0); (void)(i_64796 = ({ Value t138830 = i_64796; add(t138830, lengthOf(get(q2_64793, NM(1310), SITE(94819)), SITE(94820))); }))) {
{
Value id_64797 = ({ Value t138832 = i_64796; add(t138832, Value((100.0 * e_64792))); }); double z_64798 = (18.0 + (44.0 * num(({ const Value t138833[] = {Value(51.0), id_64797}; call(G.hash_260, undefined, t138833, uint32_t(2)); })))); double m3_64799 = (num(f3_64782) / num(add(Value(z_64798), dz_64783))); double G17_64800 = (((num(get(box10_64787, NM(4), SITE(94821))) * (z_64798 + 26.0)) / num(f3_64782)) + 8.0); double X02_64801 = (num(({ Value t138836 = get(K_64776, NM(78), SITE(94822)); add(t138836, Value((({ Value t138835 = get(box10_64787, NM(7), SITE(94823)); (num(t138835) - num(({ const Value t138834[] = {get(K_64776, NM(78), SITE(94824)), Value(1.0)}; call(PX_64784, undefined, t138834, uint32_t(2)); }))); }) / m3_64799))); })) - 4.0); Value die2_64802 = ({ const Value t138837[] = {Value(53.0), id_64797}; call(G.hash_260, undefined, t138837, uint32_t(2)); }); const Value t138841 = listOf(({ const Value t138838[] = {({ const Value t138839[] = {Value(52.0), id_64797}; call(G.hash_260, undefined, t138839, uint32_t(2)); }), Value(G17_64800), Value((({ Value t138840 = get(self, NM(1228), SITE(94825)); (num(t138840) * (0.7 + (0.3 * num(die2_64802)))); }) + X02_64801))}; call(G.pass_1745, undefined, t138838, uint32_t(3)); })); Value d_64803 = element(t138841, 0.0); Value j_64804 = element(t138841, 1.0); Value X_64805 = add(Value(X02_64801), d_64803);
if (((z_64798 > 27.4) && (z_64798 < 36.6))) {
continue;
}
Value come_64806 = Value(1.0); double up6_64807 = 0.0;
Value r_64808 = ({ const Value t138842[] = {Value(55.0), id_64797, j_64804}; call(G.hash_260, undefined, t138842, uint32_t(3)); });
if (truthy(get(q2_64793, NM(553), SITE(94826)))) {
{
Value u_64815 = ({ const Value t138843[] = {Value(({ double t138845 = ({ double t138844 = (num(time_64788) * 0.045); (t138844 * (0.7 + (0.6 * num(die2_64802)))); }); (t138845 + (num(die2_64802) * 7.0)); }))}; call(G.frac2_1746, undefined, t138843, uint32_t(1)); });
if (less(u_64815, get(q2_64793, NM(61), SITE(94827)), 1)) {
continue;
}
double v_64816 = (num(u_64815) / num(get(q2_64793, NM(61), SITE(94828))));
(void)(come_64806 = Value(({ Value t138848 = ({ const Value t138846[] = {Value(v_64816), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t138846, uint32_t(3)); }); (num(t138848) * (1.0 - num(({ const Value t138847[] = {Value(v_64816), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t138847, uint32_t(3)); })))); })));
(void)(up6_64807 = ({ double t138850 = ({ Value t138849 = get(q2_64793, NM(455), SITE(94829)); (num(t138849) * (0.35 + (0.65 * num(r_64808)))); }); (t138850 - ((equal(get(q2_64793, NM(57), SITE(94830)), TX(1703)) ? 0.3 : (0.8 * 4.9)) * v_64816)); }));
if ((up6_64807 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_64806 = ({ const Value t138851[] = {({ Value t138854 = ({ const Value t138852 = W9_64789; ({ const Value t138853[] = {Value(((-(num(X_64805) - num(get(K_64776, NM(78), SITE(94831))))) * down5_64791))}; invoke(t138852, NM(2986), SITE(94832), t138853, uint32_t(1)); }); }); add(t138854, Value((0.3 * (num(die2_64802) - 0.5)))); }), get(q2_64793, NM(608), SITE(94833)), get(q2_64793, NM(609), SITE(94834))}; call(G.ease_259, undefined, t138851, uint32_t(3)); }));
if (less(come_64806, Value(0.05), 0)) {
continue;
}
(void)(up6_64807 = (0.05 + ({ double t138857 = ({ double t138856 = ((num(get(q2_64793, NM(455), SITE(94835))) * num(r_64808)) * num(r_64808)); (t138856 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t138855 = (num(time_64788) * num(add(Value(1.1), die2_64802))); add(Value(t138855), i_64796); }))))))); }); (t138857 * (0.4 + (0.6 * num(come_64806)))); })));
}
}
Value x_64809 = ({ const Value t138858[] = {X_64805, Value(z_64798)}; call(PX_64784, undefined, t138858, uint32_t(2)); }); Value y_64810 = ({ const Value t138859[] = {({ Value t138862 = ({ const Value t138860 = world_64786; ({ const Value t138861[] = {X_64805}; invoke(t138860, NM(42), SITE(94836), t138861, uint32_t(1)); }); }); add(t138862, Value(up6_64807)); }), Value(z_64798)}; call(PY_64785, undefined, t138859, uint32_t(2)); }); double a2_64811 = ({ double t138863 = Jmax(0.7, ((num(get(q2_64793, NM(198), SITE(94837))) * 3.2) * m3_64799)); (t138863 * num(come_64806)); });
if (!equal(get(q2_64793, NM(57), SITE(94838)), TX(99))) {
{
if (less(get(q2_64793, NM(198), SITE(94839)), Value(0.012), 0)) {
{
double t_64817 = Jmin(14.0, ((std::fabs((num(get(here3_64781, NM(302), SITE(94840))) - 0.0)) * 0.02) * m3_64799));
(void)({ const Value t138864 = c2_64778; ({ const Value t138865[] = {Value((num(x_64809) - t_64817)), Value((num(y_64810) - (0.5 * a2_64811))), Value((2.0 * t_64817)), Value(a2_64811)}; invoke(t138864, NM(245), SITE(94841), t138865, uint32_t(4)); }); });
}
} else {
(void)({ const Value t138866 = c2_64778; ({ const Value t138867[] = {Value((num(x_64809) - (a2_64811 * 0.5))), Value((num(y_64810) - (a2_64811 * 0.5))), Value(a2_64811), Value(a2_64811)}; invoke(t138866, NM(245), SITE(94842), t138867, uint32_t(4)); }); });
}
continue;
}
}
double o_64812 = ({ double t138869 = (num(time_64788) * (3.0 + (5.0 * num(({ const Value t138868[] = {Value(56.0), id_64797}; call(G.hash_260, undefined, t138868, uint32_t(2)); }))))); (t138869 + (num(i_64796) * 1.7)); }); double C6_64813 = (std::cos(o_64812) * a2_64811); double B13_64814 = (std::sin((o_64812 * 1.3)) * a2_64811);
(void)({ const Value t138870 = c2_64778; ({ const Value t138871[] = {Value((num(x_64809) - C6_64813)), Value((num(y_64810) - B13_64814))}; invoke(t138870, NM(187), SITE(94843), t138871, uint32_t(2)); }); });
(void)({ const Value t138872 = c2_64778; ({ const Value t138873[] = {add(x_64809, Value((B13_64814 * 0.4))), Value((num(y_64810) - (C6_64813 * 0.4)))}; invoke(t138872, NM(186), SITE(94844), t138873, uint32_t(2)); }); });
(void)({ const Value t138874 = c2_64778; ({ const Value t138875[] = {add(x_64809, Value(C6_64813)), add(y_64810, Value(B13_64814))}; invoke(t138874, NM(186), SITE(94845), t138875, uint32_t(2)); }); });
(void)({ const Value t138876 = c2_64778; ({ const Value t138877[] = {Value((num(x_64809) - (B13_64814 * 0.4))), add(y_64810, Value((C6_64813 * 0.4)))}; invoke(t138876, NM(186), SITE(94846), t138877, uint32_t(2)); }); });
(void)({ const Value t138878 = c2_64778; invoke(t138878, NM(185), SITE(94847), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t138883 = ({ const Value t138879[] = {({ const Value t138880 = L3_64780; ({ const Value t138881[] = {({ Value t138882 = get(q2_64793, NM(1310), SITE(94848)); element(t138882, k_64795); })}; invoke(t138880, NM(297), SITE(94849), t138881, uint32_t(1)); }); }), Value((equal(get(q2_64793, NM(57), SITE(94850)), TX(1702)) ? 0.45 : 0.9))}; call(css12_64779, undefined, t138879, uint32_t(2)); }); set(c2_64778, NM(27), t138883, SITE(94851)); t138883; });
(void)({ const Value t138884 = c2_64778; invoke(t138884, NM(182), SITE(94852), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// gearbox 54543
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value p_64995 = c[0]; Value t139206 = c[1]; if (t139206.undef()) t139206 = Value(object()); Value s2_64996 = t139206; 
if (truthy(get(s2_64996, NM(147), SITE(95061)))) {
{
(void)({ const Value t139207 = p_64995; ({ const Value t139208[] = {TX(7149), ({ const Value t139209 = p_64995; ({ const Value t139210[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7150)}), listed({Value(1.0), TX(1719)})}; invoke(t139209, NM(266), SITE(95062), t139210, uint32_t(6)); }); })}; invoke(t139207, NM(248), SITE(95063), t139208, uint32_t(2)); }); });
(void)({ const Value t139211 = p_64995; ({ const Value t139212[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1712)}; invoke(t139211, NM(143), SITE(95064), t139212, uint32_t(4)); }); });
(void)({ const Value t139213 = p_64995; ({ const Value t139214[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1716)}; invoke(t139213, NM(143), SITE(95065), t139214, uint32_t(4)); }); });
(void)({ const Value t139215 = p_64995; ({ const Value t139216[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1723)}; invoke(t139215, NM(158), SITE(95066), t139216, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t139217 = p_64995; ({ const Value t139218[] = {TX(7151), ({ const Value t139219 = p_64995; ({ const Value t139220[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7150)}), listed({Value(1.0), TX(1719)})}; invoke(t139219, NM(266), SITE(95067), t139220, uint32_t(6)); }); })}; invoke(t139217, NM(248), SITE(95068), t139218, uint32_t(2)); }); });
(void)({ const Value t139221 = p_64995; ({ const Value t139222[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1765}; invoke(t139221, NM(158), SITE(95069), t139222, uint32_t(5)); }); });
for (Walk t139223(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t139223.next();) { Value a2_64997 = t139223.now();
(void)({ const Value t139224 = p_64995; ({ const Value t139225[] = {listed({listed({a2_64997, Value(0.09)}), listed({a2_64997, Value(0.28)})}), TX(7152), Value(0.01)}; invoke(t139224, NM(204), SITE(95070), t139225, uint32_t(3)); }); });
}
(void)({ const Value t139226 = p_64995; ({ const Value t139227[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1723)}; invoke(t139226, NM(158), SITE(95071), t139227, uint32_t(5)); }); });
(void)({ const Value t139228 = p_64995; ({ const Value t139229[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1765, Value(0.016)}; invoke(t139228, NM(285), SITE(95072), t139229, uint32_t(3)); }); });
(void)({ const Value t139230 = p_64995; ({ const Value t139231[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1770}; invoke(t139230, NM(143), SITE(95073), t139231, uint32_t(4)); }); });
}
}
if (truthy(get(s2_64996, NM(399), SITE(95074)))) {
{
double X_64998 = (truthy(get(s2_64996, NM(147), SITE(95075))) ? 0.2 : 0.3);
(void)({ const Value t139232 = p_64995; ({ const Value t139233[] = {Value(X_64998), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1765}; invoke(t139232, NM(158), SITE(95076), t139233, uint32_t(5)); }); });
}
}
return undefined;
}
// pizza 54722
Value w10274(const Call& c) { (void)c;     Value p_65067 = c[0]; Value t139499 = c[1]; if (t139499.undef()) t139499 = Value(object()); Value s2_65068 = t139499; 
(void)({ const Value t139500 = p_65067; ({ const Value t139501[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7184)}; invoke(t139500, NM(158), SITE(95213), t139501, uint32_t(5)); }); });
if (truthy(get(s2_65068, NM(399), SITE(95214)))) {
{
(void)({ const Value t139502 = p_65067; ({ const Value t139503[] = {Value(0.33), Value(0.036), Value(function(w10275, "", 1, {}, 2)), Value(1.92)}; invoke(t139502, NM(458), SITE(95215), t139503, uint32_t(4)); }); });
Value n3_65069 = ({ const Value t139504 = get(s2_65068, NM(12), SITE(95216)); !t139504.none() ? t139504 : Value(3.0); });
{ double i_65071 = 0.0;
for (; less(Value(i_65071), n3_65069, 0); (i_65071 = (i_65071 + 1.0))) {
{
(void)({ const Value t139506 = p_65067; ({ const Value t139507[] = {listed({listed({Value((0.03 + (i_65071 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_65071 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_65071 * 0.09))), Value(0.055)})}), TX(7185)}; invoke(t139506, NM(254), SITE(95217), t139507, uint32_t(2)); }); });
(void)({ const Value t139508 = p_65067; ({ const Value t139509[] = {Value((0.075 + (i_65071 * 0.09))), Value(0.046), Value(0.007), TX(7186), Value(0.0)}; invoke(t139508, NM(143), SITE(95218), t139509, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t139510 = p_65067; ({ const Value t139511[] = {TX(7187), Value(0.165), Value(0.008), Value(0.026), TX(3754)}; invoke(t139510, NM(153), SITE(95219), t139511, uint32_t(5)); }); });
}
return undefined;
}
// things 54998
Value w10321(const Call& c) { (void)c;      
return Value(array());
}
// key 55318
Value w10362(const Call& c) { (void)c;      
return TX(7364);
}
// function 55977
Value w10394(const Call& c) { (void)c;     Value v_65490 = c[0]; Value i_65491 = c[1]; 
return Value(Jmin(255.0, (num(v_65490) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_65491)))));
}
// stone 55984
Value w10399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65502 = c[0]; 
const Value t140562 = K_65502; needObject(t140562); Value L3_65503 = get(t140562, NM(192), SITE(95856)); Value mixc17_65504 = get(t140562, NM(264), SITE(95857));
return ({ const Value t140563[] = {({ const Value t140564[] = {({ const Value t140565 = L3_65503; ({ const Value t140566[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t140565, NM(297), SITE(95858), t140566, uint32_t(1)); }); }), get(L3_65503, NM(79), SITE(95859)), Value((0.15 * num(get(L3_65503, NM(224), SITE(95860)))))}; call(mixc17_65504, undefined, t140564, uint32_t(3)); }), get(L3_65503, NM(303), SITE(95861)), Value(0.3)}; call(mixc17_65504, undefined, t140563, uint32_t(3)); });
}
// marble 63707
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_66847 = c[0]; Value i_66848 = c[1]; Value T5_66849 = c[2]; 
Value g_66850 = ({ const Value t143625 = K_66847; ({ const Value t143626[] = {Value(0.5), get(T5_66849, NM(265), SITE(97716))}; invoke(t143625, NM(34), SITE(97717), t143626, uint32_t(2)); }); }); Value P15_66851 = f139(K_66847, T5_66849, made(SHAPE(1332), {g_66850, Value((less(({ const Value t143627 = T5_66849; ({ const Value t143628[] = {Value(1.0)}; invoke(t143627, NM(158), SITE(97718), t143628, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_66852 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__66853 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_66854 = 0.0;
for (; (e_66854 <= 26.0); (e_66854 = (e_66854 + 1.0))) {
{
double u_66855 = (e_66854 / 26.0);
(void)({ const Value t143630 = hill__66853; ({ const Value t143631[] = {listed({Value(((-116.0) + (236.0 * u_66855))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_66855)))), 0.8)) + (14.0 * num(({ const Value t143632[] = {get(i_66848, NM(137), SITE(97719)), Value(6.0), Value((u_66855 * 7.0))}; call(G.noise_261, undefined, t143632, uint32_t(3)); })))) - 4.0))})}; invoke(t143630, NM(2), SITE(97720), t143631, uint32_t(1)); }); });
}
} }
(void)({ const Value t143633 = hill__66853; ({ const Value t143634[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t143633, NM(2), SITE(97721), t143634, uint32_t(1)); }); });
(void)({ const Value t143635 = P15_66851; ({ const Value t143636[] = {hill__66853, ({ const Value t143637[] = {K_66847, get(i_66848, NM(139), SITE(97722)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__690, undefined, t143637, uint32_t(4)); })}; invoke(t143635, NM(275), SITE(97723), t143636, uint32_t(2)); }); });
{ double e_66856 = 0.0;
for (; (e_66856 < 16.0); (e_66856 = (e_66856 + 1.0))) {
{
double a2_66857 = (less(({ const Value t143643 = T5_66849; ({ const Value t143644[] = {Value(20.0), Value(e_66856)}; invoke(t143643, NM(158), SITE(97726), t143644, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t143639 = T5_66849; ({ const Value t143640[] = {Value(21.0), Value(e_66856)}; invoke(t143639, NM(158), SITE(97724), t143640, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t143641 = T5_66849; ({ const Value t143642[] = {Value(21.0), Value(e_66856)}; invoke(t143641, NM(158), SITE(97725), t143642, uint32_t(2)); }); })))));
(void)({ const Value t143645 = P15_66851; ({ const Value t143646[] = {Value(a2_66857), Value(((-4.0) + ((26.0 * num(({ const Value t143647 = T5_66849; ({ const Value t143648[] = {Value(22.0), Value(e_66856)}; invoke(t143647, NM(158), SITE(97727), t143648, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_66857) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t143649 = T5_66849; ({ const Value t143650[] = {Value(23.0), Value(e_66856)}; invoke(t143649, NM(158), SITE(97728), t143650, uint32_t(2)); }); }))))), TX(119), Value(e_66856)}; invoke(t143645, NM(291), SITE(97729), t143646, uint32_t(5)); }); });
}
} }
{ Box* e_66858 = box(Value(0.0));
for (bool t143651 = false;; t143651 = true) { if (t143651) { e_66858 = box(e_66858->v); (e_66858->v = Value((num(e_66858->v) + 1.0)));
 } if (!less(e_66858->v, Value(6.0), 0)) break;
{
double a2_66859 = ({ double t143654 = ((-62.0) + (num(e_66858->v) * 9.0)); (t143654 + (6.0 * num(({ const Value t143652 = T5_66849; ({ const Value t143653[] = {Value(1.0), e_66858->v}; invoke(t143652, NM(158), SITE(97730), t143653, uint32_t(2)); }); })))); }); double W9_66860 = (128.0 - (num(e_66858->v) * 15.0));
(void)({ const Value t143655 = P15_66851; ({ const Value t143656[] = {Value(a2_66859), Value(((num(e_66858->v) * 13.0) - 4.0)), Value(W9_66860), Value(13.4), (truthy(double(i32(num(e_66858->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_66852)}; invoke(t143655, NM(113), SITE(97731), t143656, uint32_t(5)); }); });
(void)({ const Value t143657 = P15_66851; ({ const Value t143658[] = {({ const Value t143659 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143660[] = {Value(function(w10606, "", 1, {Value(a2_66859), Value(W9_66860), Value(reinterpret_cast<uint64_t>(e_66858), 0)}, 2))}; invoke(t143659, NM(16), SITE(97732), t143660, uint32_t(1)); }); }), ({ const Value t143661 = K_66847; ({ const Value t143662[] = {G.BLACK2_461, Value(0.18)}; invoke(t143661, NM(263), SITE(97733), t143662, uint32_t(2)); }); }), Value(0.7)}; invoke(t143657, NM(276), SITE(97734), t143658, uint32_t(3)); }); });
}
} }
(void)({ const Value t143663 = P15_66851; ({ const Value t143664[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_66851, NM(265), SITE(97735))))))}; invoke(t143663, NM(276), SITE(97736), t143664, uint32_t(3)); }); });
(void)({ const Value t143665 = P15_66851; ({ const Value t143666[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_66852}; invoke(t143665, NM(113), SITE(97737), t143666, uint32_t(5)); }); });
{ double e_66862 = 0.0;
for (; (e_66862 < 5.0); (e_66862 = (e_66862 + 1.0))) {
(void)({ const Value t143668 = P15_66851; ({ const Value t143669[] = {Value(((-104.0) + (e_66862 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t143670 = T5_66849; ({ const Value t143671[] = {Value(3.0), Value(e_66862)}; invoke(t143670, NM(158), SITE(97738), t143671, uint32_t(2)); }); }))))), w_66852}; invoke(t143668, NM(113), SITE(97739), t143669, uint32_t(5)); }); });
} }
return undefined;
}
// glacier 64208
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value X_67165 = c[0]; Value z_67166 = c[1]; Value base10_67167 = c[2]; Value k_67168 = c[3]; Value sd_67169 = c[4]; 
double off3_67170 = Jmax(0.0, (num(z_67166) - 36.0)); Value R5_67171 = ({ const Value t144397[] = {sd_67169, add(Value(1430.0), k_67168), Value((num(X_67165) / ((num(z_67166) * 0.8) + 260.0)))}; call(G.noise_261, undefined, t144397, uint32_t(3)); }); Value q2_67172 = ({ const Value t144398[] = {sd_67169, add(Value(1440.0), k_67168), Value((num(X_67165) / ((num(z_67166) * 0.12) + 40.0)))}; call(G.noise_261, undefined, t144398, uint32_t(3)); });
if (less(z_67166, Value(620.0), 0)) {
return Value(({ Value t144401 = ({ Value t144399 = add(base10_67167, Value((off3_67170 * (0.02 + (0.05 * num(R5_67171)))))); add(t144399, Value(((1.0 + (off3_67170 * 0.012)) * num(q2_67172)))); }); (num(t144401) - (2.0 * num(({ const Value t144400[] = {Value(off3_67170), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144400, uint32_t(3)); })))); }));
}
return ({ Value t144402 = add(base10_67167, Value((less(z_67166, Value(1200.0), 0) ? (40.0 + (46.0 * num(R5_67171))) : (96.0 + (84.0 * num(R5_67171)))))); add(t144402, Value((9.0 * num(q2_67172)))); });
}
// function 64270
Value w10693(const Call& c) { (void)c;     Value R5_67244 = c[0]; 
return Value((truthy(get(R5_67244, NM(2959), SITE(98314))) ? 1.0 : 0.0));
}
// crater 66512
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_68106 = c[0]; Value i_68107 = c[1]; Value T5_68108 = c[2]; 
const Value t146384 = T5_68108; needObject(t146384); Value r_68109 = get(t146384, NM(158), SITE(99372)); const Value t146385 = K_68106; needObject(t146385); Value c2_68110 = get(t146385, NM(160), SITE(99373)); Value css12_68111 = get(t146385, NM(263), SITE(99374)); Value mixc17_68112 = get(t146385, NM(264), SITE(99375)); Value L3_68113 = get(t146385, NM(192), SITE(99376)); double m3_68114 = (num(get(T5_68108, NM(265), SITE(99377))) * 1.7); Value P15_68115 = ({ const Value t146386[] = {K_68106, get(T5_68108, NM(114), SITE(99378)), add(get(T5_68108, NM(8), SITE(99379)), Value(2.0)), Value(m3_68114), get(T5_68108, NM(49), SITE(99380))}; call(G.pen4_2165, undefined, t146386, uint32_t(5)); }); double w_68116 = 230.0; double h4_68117 = 78.0; Value col_68118 = ({ const Value t146387[] = {({ const Value t146388[] = {({ const Value t146389 = K_68106; ({ const Value t146390[] = {get(i_68107, NM(139), SITE(99381)), ({ const Value t146391 = L3_68113; ({ const Value t146392[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t146391, NM(297), SITE(99382), t146392, uint32_t(1)); }); })}; invoke(t146389, NM(313), SITE(99383), t146390, uint32_t(2)); }); }), get(L3_68113, NM(79), SITE(99384)), Value(0.2)}; call(mixc17_68112, undefined, t146388, uint32_t(3)); })}; call(css12_68111, undefined, t146387, uint32_t(1)); });
(void)({ const Value t146393 = P15_68115; ({ const Value t146394[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t146395[] = {({ const Value t146396[] = {({ const Value t146397 = K_68106; ({ const Value t146398[] = {get(i_68107, NM(139), SITE(99385)), ({ const Value t146399 = L3_68113; ({ const Value t146400[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t146399, NM(297), SITE(99386), t146400, uint32_t(1)); }); })}; invoke(t146397, NM(313), SITE(99387), t146398, uint32_t(2)); }); }), get(L3_68113, NM(79), SITE(99388)), Value(0.2)}; call(mixc17_68112, undefined, t146396, uint32_t(3)); })}; call(css12_68111, undefined, t146395, uint32_t(1)); }), Value(false)}; invoke(t146393, NM(275), SITE(99389), t146394, uint32_t(3)); }); });
(void)({ const Value t146401 = P15_68115; ({ const Value t146402[] = {listed({listed({Value((-w_68116)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_68117 - 6.0))}), listed({Value((-70.0)), Value(h4_68117)}), listed({Value((-30.0)), Value((h4_68117 - 9.0))}), listed({Value(24.0), Value((h4_68117 - 12.0))}), listed({Value(66.0), Value((h4_68117 - 3.0))}), listed({Value(80.0), Value((h4_68117 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_68116), Value(4.0)})}), col_68118}; invoke(t146401, NM(275), SITE(99390), t146402, uint32_t(2)); }); });
(void)({ const Value t146403 = P15_68115; ({ const Value t146404[] = {listed({listed({Value((-70.0)), Value(h4_68117)}), listed({Value((-30.0)), Value((h4_68117 - 9.0))}), listed({Value(24.0), Value((h4_68117 - 12.0))}), listed({Value(66.0), Value((h4_68117 - 3.0))}), listed({Value(30.0), Value((h4_68117 - 20.0))}), listed({Value((-34.0)), Value((h4_68117 - 17.0))})}), ({ const Value t146405[] = {G.BLACK8_2160, Value(0.35)}; call(css12_68111, undefined, t146405, uint32_t(2)); }), Value(false)}; invoke(t146403, NM(275), SITE(99391), t146404, uint32_t(3)); }); });
Value d_68119 = ({ const Value t146406[] = {K_68106}; call(G.sunSide_2191, undefined, t146406, uint32_t(1)); }); Value l_68120 = Value(array());
{ double e_68121 = 0.0;
for (; (e_68121 < 9.0); (e_68121 = (e_68121 + 1.0))) {
{
double a2_68122 = ((-1.0) + (e_68121 / 4.0));
(void)({ const Value t146408 = l_68120; ({ const Value t146409[] = {listed({listed({Value((a2_68122 * 66.0)), Value((h4_68117 - 12.0))}), listed({Value((a2_68122 * (120.0 + (20.0 * num(({ const Value t146410[] = {Value(e_68121)}; call(r_68109, undefined, t146410, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_68122 * (170.0 + (30.0 * num(({ const Value t146411[] = {Value((e_68121 + 9.0))}; call(r_68109, undefined, t146411, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t146408, NM(2), SITE(99392), t146409, uint32_t(1)); }); });
}
} }
(void)({ const Value t146412 = P15_68115; ({ const Value t146413[] = {l_68120, ({ const Value t146414[] = {G.BLACK8_2160, Value(0.22)}; call(css12_68111, undefined, t146414, uint32_t(2)); }), Value(0.8)}; invoke(t146412, NM(276), SITE(99393), t146413, uint32_t(3)); }); });
(void)({ const Value t146415 = P15_68115; ({ const Value t146416[] = {listed({listed({Value((num(d_68119) * (-6.0))), Value((h4_68117 - 13.0))}), listed({Value((num(d_68119) * (-70.0))), Value((h4_68117 - 4.0))}), listed({Value((num(d_68119) * (-84.0))), Value((h4_68117 - 6.0))}), listed({Value((num(d_68119) * (-150.0))), Value(26.0)}), listed({Value((num(d_68119) * (-w_68116))), Value(4.0)}), listed({Value((num(d_68119) * (-40.0))), Value(6.0)}), listed({Value((num(d_68119) * (-30.0))), Value(40.0)})}), ({ const Value t146417[] = {G.BLACK8_2160, Value((0.26 * num(add(Value(0.3), get(L3_68113, NM(292), SITE(99394))))))}; call(css12_68111, undefined, t146417, uint32_t(2)); }), Value(false)}; invoke(t146415, NM(275), SITE(99395), t146416, uint32_t(3)); }); });
return undefined;
}
// greats 68118
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value K_68947 = c[0]; Value t_68948 = c[1]; 
if (truthy(get(t_68948, NM(3074), SITE(100802)))) {
return get(t_68948, NM(3074), SITE(100803));
}
if (!equal(({ const Value t148681[] = {K_68947, t_68948}; call(G.typeOf_2261, undefined, t148681, uint32_t(2)); }), TX(39))) {
return ({ const Value t148682 = Value(array()); set(t_68948, NM(3074), t148682, SITE(100804)); t148682; });
}
Value l_68949 = ({ const Value t148685 = ({ const Value t148683 = G.GREAT_2257; ({ const Value t148684[] = {Value(function(w11046, "", 2, {K_68947, t_68948}, 2))}; invoke(t148683, NM(16), SITE(100805), t148684, uint32_t(1)); }); }); ({ const Value t148686[] = {Value(function(w11047, "", 2, {}, 2))}; invoke(t148685, NM(68), SITE(100806), t148686, uint32_t(1)); }); }); double room8_68950 = ({ double t148688 = (({ Value t148687 = get(t_68948, NM(76), SITE(100807)); (num(t148687) - num(get(t_68948, NM(78), SITE(100808)))); }) - 700.0); (t148688 / num(lengthOf(l_68949, SITE(100809)))); }); Value busy3_68951 = ({ const Value t148689 = get(K_68947, NM(150), SITE(100810)); ({ const Value t148690[] = {get(t_68948, NM(78), SITE(100811)), get(t_68948, NM(76), SITE(100812)), TX(204)}; invoke(t148689, NM(75), SITE(100813), t148690, uint32_t(3)); }); });
return ({ const Value t148695 = ({ const Value t148693 = ({ const Value t148691 = l_68949; ({ const Value t148692[] = {Value(function(w11048, "", 2, {t_68948, Value(room8_68950), busy3_68951}, 2))}; invoke(t148691, NM(16), SITE(100814), t148692, uint32_t(1)); }); }); ({ const Value t148694[] = {Value(function(w11049, "", 3, {busy3_68951}, 2))}; invoke(t148693, NM(53), SITE(100815), t148694, uint32_t(1)); }); }); set(t_68948, NM(3074), t148695, SITE(100816)); t148695; });
}
// species 68776
Value w11091(const Call& c) { (void)c;     Value r_69051 = c[0]; 
return (less(r_69051, Value(0.8), 0) ? listed({TX(7687), Value(0.8), Value(1.8)}) : listed({TX(7864), Value(3.0), Value(6.0)}));
}
// trackcamp 69561
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_69311 = c[0]; Value i_69312 = c[1]; Value T5_69313 = c[2]; 
Value P15_69314 = ({ const Value t149281[] = {K_69311, T5_69313}; call(G.kit3_2317, undefined, t149281, uint32_t(2)); });
(void)({ const Value t149282 = P15_69314; ({ const Value t149283[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149282, NM(286), SITE(101179), t149283, uint32_t(5)); }); });
(void)({ const Value t149284 = P15_69314; ({ const Value t149285[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t149284, NM(113), SITE(101180), t149285, uint32_t(5)); }); });
(void)({ const Value t149286 = P15_69314; ({ const Value t149287[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_69312, NM(137), SITE(101181)), made(SHAPE(455), {Value(1.0)})}; invoke(t149286, NM(284), SITE(101182), t149287, uint32_t(10)); }); });
(void)({ const Value t149288 = P15_69314; ({ const Value t149289[] = {TX(7894), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t149288, NM(39), SITE(101183), t149289, uint32_t(5)); }); });
{ double e_69315 = 0.0;
for (; (e_69315 < 3.0); (e_69315 = (e_69315 + 1.0))) {
{
Value a2_69316 = ({ Value t149291 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t149291, e_69315); });
(void)({ const Value t149292 = P15_69314; ({ const Value t149293[] = {a2_69316, Value(0.7), Value(11.0), Value(2.7), ({ Value t149294 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t149294, e_69315); })}; invoke(t149292, NM(113), SITE(101184), t149293, uint32_t(5)); }); });
for (Walk t149295(listed({Value(2.0), Value(3.4)})); t149295.next();) { Value b_69317 = t149295.now();
(void)({ const Value t149296 = P15_69314; ({ const Value t149297[] = {add(a2_69316, b_69317), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149296, NM(262), SITE(101185), t149297, uint32_t(4)); }); });
}
(void)({ const Value t149298 = P15_69314; ({ const Value t149299[] = {listed({listed({a2_69316, Value(3.4)}), listed({Value((num(a2_69316) - 4.6)), Value(2.5)}), listed({Value((num(a2_69316) - 4.6)), Value(2.3)}), listed({a2_69316, Value(3.0)})}), ({ Value t149300 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t149300, e_69315); })}; invoke(t149298, NM(275), SITE(101186), t149299, uint32_t(2)); }); });
(void)({ const Value t149301 = P15_69314; ({ const Value t149302[] = {listed({listed({listed({Value((num(a2_69316) - 4.5)), Value(0.0)}), listed({Value((num(a2_69316) - 4.5)), Value(2.4)})}), listed({listed({add(a2_69316, Value(0.8)), Value(0.0)}), listed({add(a2_69316, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_69316, Value(0.5)), Value(0.02)}), listed({add(a2_69316, Value(1.1)), Value(0.02)})})}), get(P15_69314, NM(269), SITE(101187)), Value(1.2)}; invoke(t149301, NM(276), SITE(101188), t149302, uint32_t(3)); }); });
(void)({ const Value t149303 = P15_69314; ({ const Value t149304[] = {Value((num(a2_69316) - 1.6)), Value(2.6), Value(2.0)}; invoke(t149303, NM(287), SITE(101189), t149304, uint32_t(3)); }); });
}
} }
(void)({ const Value t149305[] = {K_69311, i_69312, Value((num(get(i_69312, NM(139), SITE(101190))) - 1.0)), listed({listed({Value((-12.0)), TX(1614), element(G.PAINT_2327, 4.0)}), listed({Value(37.0), TX(639), TX(7895), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2324, undefined, t149305, uint32_t(4)); });
(void)({ const Value t149306[] = {K_69311, i_69312, Value((num(get(i_69312, NM(139), SITE(101191))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(951), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(951), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(257), {TX(949), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1197), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149306, uint32_t(4)); });
if (truthy(({ const Value t149307[] = {K_69311}; call(G.day6_2318, undefined, t149307, uint32_t(1)); }))) {
{
(void)({ Value t149313 = get(K_69311, NM(160), SITE(101195)); ({ const Value t149312 = ({ const Value t149308 = K_69311; ({ const Value t149309[] = {({ const Value t149310 = get(K_69311, NM(192), SITE(101192)); ({ const Value t149311[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t149310, NM(297), SITE(101193), t149311, uint32_t(1)); }); })}; invoke(t149308, NM(263), SITE(101194), t149309, uint32_t(1)); }); }); set(t149313, NM(27), t149312, SITE(101196)); t149312; }); });
(void)({ const Value t149314 = P15_69314; ({ const Value t149315[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t149314, NM(275), SITE(101197), t149315, uint32_t(2)); }); });
}
}
return undefined;
}
// function 69724
Value w11164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69415 = c.fn->held_()[0];  Value __69418 = c[0]; Value e_69419 = c[1]; 
return listed({Value(({ double t149601 = ((-26.0) + (num(e_69419) * 5.2)); (t149601 + (2.4 * num(({ const Value t149600[] = {s2_69415, e_69419}; call(G.hash_260, undefined, t149600, uint32_t(2)); })))); })), Value((9.0 + ({ double t149603 = (13.0 * num(({ const Value t149602[] = {s2_69415, e_69419, Value(1.0)}; call(G.hash_260, undefined, t149602, uint32_t(3)); }))); (t149603 * (1.0 - (std::fabs((num(e_69419) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t149604[] = {s2_69415, e_69419, Value(2.0)}; call(G.hash_260, undefined, t149604, uint32_t(3)); }))))), e_69419});
}
// function 70042
Value w11193(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69606 = c.fn->held_()[0]; const Value T5_69608 = c.fn->held_()[1]; const Value i_69607 = c.fn->held_()[2];   
Value P15_69609 = ({ const Value t150146[] = {K_69606, T5_69608}; call(G.kit3_2317, undefined, t150146, uint32_t(2)); });
(void)({ const Value t150147 = P15_69609; ({ const Value t150148[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t150147, NM(275), SITE(101696), t150148, uint32_t(2)); }); });
(void)({ const Value t150149 = P15_69609; ({ const Value t150150[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t150151 = P15_69609; ({ const Value t150152[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t150151, NM(279), SITE(101697), t150152, uint32_t(1)); }); })}; invoke(t150149, NM(275), SITE(101698), t150150, uint32_t(2)); }); });
(void)({ const Value t150153 = P15_69609; ({ const Value t150154[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t150155 = K_69606; ({ const Value t150156[] = {({ const Value t150157 = K_69606; ({ const Value t150158[] = {({ const Value t150159 = get(K_69606, NM(192), SITE(101699)); ({ const Value t150160[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t150159, NM(297), SITE(101700), t150160, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t150161 = get(K_69606, NM(192), SITE(101701)); ({ const Value t150162[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t150161, NM(132), SITE(101702), t150162, uint32_t(4)); }); }))))}; invoke(t150157, NM(264), SITE(101703), t150158, uint32_t(3)); }); })}; invoke(t150155, NM(263), SITE(101704), t150156, uint32_t(1)); }); })}; invoke(t150153, NM(275), SITE(101705), t150154, uint32_t(2)); }); });
(void)({ const Value t150163 = P15_69609; ({ const Value t150164[] = {({ const Value t150165 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t150166[] = {Value(function(w11194, "", 1, {}, 2))}; invoke(t150165, NM(16), SITE(101706), t150166, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t150163, NM(276), SITE(101707), t150164, uint32_t(3)); }); });
(void)({ const Value t150167 = P15_69609; ({ const Value t150168[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t150167, NM(275), SITE(101708), t150168, uint32_t(2)); }); });
(void)({ const Value t150169 = P15_69609; ({ const Value t150170[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t150169, NM(276), SITE(101709), t150170, uint32_t(3)); }); });
(void)({ const Value t150171 = P15_69609; ({ const Value t150172[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_69607, NM(137), SITE(101710))}; invoke(t150171, NM(284), SITE(101711), t150172, uint32_t(9)); }); });
for (Walk t150173(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t150173.next();) { Value a2_69611 = t150173.now();
(void)({ const Value t150174[] = {P15_69609, a2_69611, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_69611)) & i32(15.0)))}; call(G.palm2_2043, undefined, t150174, uint32_t(5)); });
}
return undefined;
}
// shorecamp 70137
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_69652 = c[0]; Value i_69653 = c[1]; Value T5_69654 = c[2]; 
Value P15_69655 = ({ const Value t150291[] = {K_69652, T5_69654}; call(G.kit3_2317, undefined, t150291, uint32_t(2)); });
{ double e_69656 = 0.0;
for (; (e_69656 < 3.0); (e_69656 = (e_69656 + 1.0))) {
{
Value a2_69657 = ({ Value t150293 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t150293, e_69656); }); Value q2_69658 = ({ Value t150295 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t150295, Jmod(num(({ double t150294 = e_69656; add(Value(t150294), get(i_69653, NM(137), SITE(101788))); })), 3.0)); });
(void)({ const Value t150296 = P15_69655; ({ const Value t150297[] = {listed({listed({Value((num(a2_69657) - 2.2)), Value(0.0)}), listed({Value((num(a2_69657) - 0.6)), Value(1.7)}), listed({add(a2_69657, Value(0.8)), Value(1.8)}), listed({add(a2_69657, Value(2.4)), Value(0.0)})}), q2_69658}; invoke(t150296, NM(275), SITE(101789), t150297, uint32_t(2)); }); });
(void)({ const Value t150298 = P15_69655; ({ const Value t150299[] = {listed({listed({Value((num(a2_69657) - 0.5)), Value(0.0)}), listed({a2_69657, Value(1.4)}), listed({add(a2_69657, Value(0.7)), Value(0.0)})}), ({ const Value t150300 = q2_69658; ({ const Value t150301[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t150300, NM(16), SITE(101790), t150301, uint32_t(1)); }); }), Value(false)}; invoke(t150298, NM(275), SITE(101791), t150299, uint32_t(3)); }); });
(void)({ const Value t150302 = P15_69655; ({ const Value t150303[] = {a2_69657, Value(0.8), Value(2.0), G.WARM4_460, Value(0.4)}; invoke(t150302, NM(289), SITE(101792), t150303, uint32_t(5)); }); });
}
} }
(void)({ const Value t150304 = P15_69655; ({ const Value t150305[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_69655, NM(269), SITE(101793)), Value(1.0)}; invoke(t150304, NM(276), SITE(101794), t150305, uint32_t(3)); }); });
(void)({ const Value t150306 = P15_69655; ({ const Value t150307[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t150306, NM(275), SITE(101795), t150307, uint32_t(2)); }); });
(void)({ const Value t150308[] = {K_69652, i_69653, Value((num(get(i_69653, NM(139), SITE(101796))) - 1.0)), listed({listed({Value((-22.0)), TX(639), TX(7924), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1614), ({ Value t150309 = G.PAINT_2327; element(t150309, Jmod(num(get(i_69653, NM(137), SITE(101797))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2324, undefined, t150308, uint32_t(4)); });
(void)({ const Value t150310[] = {K_69652, i_69653, Value((num(get(i_69653, NM(139), SITE(101798))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(1197), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1711), {TX(1291), Value(1.0), Value(0.7)})})})}; call(G.people3_2323, undefined, t150310, uint32_t(4)); });
return undefined;
}
// beaverpond 70218
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_69700 = c[0]; Value i_69701 = c[1]; Value T5_69702 = c[2]; 
Value P15_69703 = ({ const Value t150436[] = {K_69700, T5_69702}; call(G.kit3_2317, undefined, t150436, uint32_t(2)); }); Value sky2_69704 = ({ const Value t150437 = K_69700; ({ const Value t150438[] = {({ const Value t150439 = K_69700; ({ const Value t150440[] = {get(get(K_69700, NM(192), SITE(101881)), NM(303), SITE(101882)), get(get(K_69700, NM(192), SITE(101883)), NM(79), SITE(101884)), Value(0.4)}; invoke(t150439, NM(264), SITE(101885), t150440, uint32_t(3)); }); })}; invoke(t150437, NM(263), SITE(101886), t150438, uint32_t(1)); }); });
(void)({ const Value t150441 = P15_69703; ({ const Value t150442[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_69704}; invoke(t150441, NM(275), SITE(101887), t150442, uint32_t(2)); }); });
(void)({ const Value t150443 = P15_69703; ({ const Value t150444[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t150445 = K_69700; ({ const Value t150446[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t150445, NM(310), SITE(101888), t150446, uint32_t(1)); }); }), Value(1.6)}; invoke(t150443, NM(276), SITE(101889), t150444, uint32_t(3)); }); });
{ double e_69705 = 0.0;
for (; (e_69705 < 26.0); (e_69705 = (e_69705 + 1.0))) {
{
double a2_69706 = ((-33.0) + (e_69705 * 2.5));
(void)({ const Value t150448 = P15_69703; ({ const Value t150449[] = {listed({listed({listed({Value((a2_69706 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t150450[] = {Value(e_69705), Value(3.0)}; call(G.hash_260, undefined, t150450, uint32_t(2)); })))))}), listed({Value((a2_69706 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t150451[] = {Value(e_69705), Value(4.0)}; call(G.hash_260, undefined, t150451, uint32_t(2)); })))))})})}), (truthy(double(i32(e_69705) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_69703, NM(265), SITE(101890))))))}; invoke(t150448, NM(276), SITE(101891), t150449, uint32_t(3)); }); });
}
} }
(void)({ const Value t150452 = P15_69703; ({ const Value t150453[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t150452, NM(275), SITE(101892), t150453, uint32_t(2)); }); });
(void)({ const Value t150454 = P15_69703; ({ const Value t150455[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t150454, NM(276), SITE(101893), t150455, uint32_t(3)); }); });
for (Walk t150456(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t150456.next();) { const Value t150457 = listOf(t150456.now()); Value a2_69707 = element(t150457, 0.0); Value h4_69708 = element(t150457, 1.0);
(void)({ const Value t150458 = P15_69703; ({ const Value t150459[] = {listed({listed({listed({a2_69707, Value(0.3)}), listed({add(a2_69707, Value(0.2)), h4_69708})}), listed({listed({add(a2_69707, Value(0.1)), Value((num(h4_69708) * 0.6))}), listed({add(a2_69707, Value(1.0)), Value((num(h4_69708) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t150458, NM(276), SITE(101894), t150459, uint32_t(3)); }); });
}
if ((less(get(get(K_69700, NM(192), SITE(101895)), NM(378), SITE(101896)), Value((-8.0)), 1) && less(get(K_69700, NM(358), SITE(101897)), Value(0.4), 0))) {
{
Value q2_69709 = ({ const Value t150460[] = {K_69700, Value(7.0), Value(0.5), ({ const Value t150461 = T5_69702; ({ const Value t150462[] = {Value(3.0)}; invoke(t150461, NM(158), SITE(101898), t150462, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t150460, uint32_t(4)); }); Value a2_69710 = add(get(q2_69709, NM(7), SITE(101899)), Value(3.0));
(void)({ const Value t150463 = P15_69703; ({ const Value t150464[] = {listed({listed({Value((num(a2_69710) - 0.5)), Value(0.9)}), listed({Value((num(a2_69710) - 0.2)), Value(1.15)}), listed({add(a2_69710, Value(0.4)), Value(1.12)}), listed({add(a2_69710, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t150463, NM(275), SITE(101900), t150464, uint32_t(3)); }); });
(void)({ const Value t150465 = P15_69703; ({ const Value t150466[] = {listed({listed({listed({Value((num(a2_69710) - (0.5 * num(get(q2_69709, NM(145), SITE(101901)))))), Value(0.9)}), listed({Value((num(a2_69710) - (4.0 * num(get(q2_69709, NM(145), SITE(101902)))))), Value(0.8)})})}), ({ const Value t150467 = K_69700; ({ const Value t150468[] = {({ const Value t150469 = K_69700; ({ const Value t150470[] = {get(get(K_69700, NM(192), SITE(101903)), NM(79), SITE(101904)), G.WHITE2_459, Value((0.5 * num(get(get(K_69700, NM(192), SITE(101905)), NM(293), SITE(101906)))))}; invoke(t150469, NM(264), SITE(101907), t150470, uint32_t(3)); }); }), Value(0.4)}; invoke(t150467, NM(263), SITE(101908), t150468, uint32_t(2)); }); }), Value(1.0)}; invoke(t150465, NM(276), SITE(101909), t150466, uint32_t(3)); }); });
}
}
return undefined;
}
// species 73198
Value w11497(const Call& c) { (void)c;     Value r_71397 = c[0]; 
return (less(r_71397, Value(0.66), 0) ? listed({TX(1912), Value(0.4), Value(1.1)}) : (less(r_71397, Value(0.84), 0) ? listed({TX(7865), Value(2.0), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.2)})));
}
// jacaranda 73659
Value w11553(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155125[] = {Value(5.0), Value(function(w11554, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155125, uint32_t(2)); });
}
// airstrip 75262
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value K_72692 = c[0]; Value i_72693 = c[1]; Value T5_72694 = c[2]; 
if (!truthy(({ const Value t158010[] = {K_72692, i_72693, Value((-30.0)), Value(30.0)}; call(G.wide2_2457, undefined, t158010, uint32_t(4)); }))) {
return undefined;
}
Value P15_72695 = ({ const Value t158011[] = {K_72692, i_72693, T5_72694, Value((-4.0))}; call(G.at6_2456, undefined, t158011, uint32_t(4)); }); Value w_72696 = ({ const Value t158012 = T5_72694; ({ const Value t158013[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t158012, NM(270), SITE(106552), t158013, uint32_t(1)); }); }); Value r_72697 = ({ const Value t158014 = T5_72694; ({ const Value t158015[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t158014, NM(270), SITE(106553), t158015, uint32_t(1)); }); });
(void)({ const Value t158016 = P15_72695; ({ const Value t158017[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_72694, NM(49), SITE(106554)), Value(1.4)}; invoke(t158016, NM(276), SITE(106555), t158017, uint32_t(3)); }); });
for (Walk t158018(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t158018.next();) { const Value t158019 = listOf(t158018.now()); Value a2_72699 = element(t158019, 0.0); Value b_72700 = element(t158019, 1.0);
(void)({ const Value t158020 = P15_72695; ({ const Value t158021[] = {a2_72699, b_72700, Value(0.3), ({ const Value t158022 = T5_72694; ({ const Value t158023[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t158022, NM(270), SITE(106556), t158023, uint32_t(1)); }); }), Value(true)}; invoke(t158020, NM(262), SITE(106557), t158021, uint32_t(5)); }); });
}
(void)({ const Value t158024 = P15_72695; ({ const Value t158025[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_72696}; invoke(t158024, NM(275), SITE(106558), t158025, uint32_t(2)); }); });
(void)({ const Value t158026 = P15_72695; ({ const Value t158027[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t158028 = T5_72694; ({ const Value t158029[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t158028, NM(270), SITE(106559), t158029, uint32_t(1)); }); })}; invoke(t158026, NM(275), SITE(106560), t158027, uint32_t(2)); }); });
(void)({ const Value t158030 = P15_72695; ({ const Value t158031[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_72697}; invoke(t158030, NM(275), SITE(106561), t158031, uint32_t(2)); }); });
(void)({ const Value t158032 = P15_72695; ({ const Value t158033[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_72694, NM(49), SITE(106562)), Value(1.4)}; invoke(t158032, NM(276), SITE(106563), t158033, uint32_t(3)); }); });
(void)({ const Value t158034 = P15_72695; ({ const Value t158035[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_72694, NM(49), SITE(106564)), Value(1.2)}; invoke(t158034, NM(276), SITE(106565), t158035, uint32_t(3)); }); });
double s2_72698 = ({ double t158037 = Jsign(({ const double t158036 = (-num(get(get(K_72692, NM(151), SITE(106566)), NM(302), SITE(106567)))); truthy(t158036) ? t158036 : 1.0; })); (t158037 * Jmin(1.0, (num(get(get(K_72692, NM(151), SITE(106568)), NM(345), SITE(106569))) / 7.0))); });
(void)({ const Value t158038 = P15_72695; ({ const Value t158039[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_72698))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_72698)))))}), listed({Value((14.0 + (2.8 * s2_72698))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_72698)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t158040 = T5_72694; ({ const Value t158041[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t158040, NM(270), SITE(106570), t158041, uint32_t(1)); }); })}; invoke(t158038, NM(275), SITE(106571), t158039, uint32_t(2)); }); });
(void)({ const Value t158042[] = {K_72692, P15_72695, get(T5_72694, NM(270), SITE(106572)), get(i_72693, NM(137), SITE(106573)), made(SHAPE(1818), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6782, undefined, t158042, uint32_t(5)); });
return undefined;
}
// roof 75753
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_72789 = c[0]; Value i_72790 = c[1]; Value B13_72791 = c[2]; Value T5_72792 = c[3]; Value box10_72793 = c[4]; 
Value k_72794 = ({ const Value t158329[] = {i_72790}; call(G.look2_2469, undefined, t158329, uint32_t(1)); });
if (equal(k_72794, TX(144))) {
{
(void)({ const Value t158330 = G.SIDE2_662; ({ const Value t158331[] = {K_72789, i_72790, B13_72791, T5_72792, box10_72793}; invoke(t158330, NM(2279), SITE(106752), t158331, uint32_t(5)); }); });
return undefined;
}
}
Value P15_72795 = ({ const Value t158332[] = {K_72789, ({ const Value t158333 = B13_72791; ({ const Value t158334[] = {Value(0.0)}; invoke(t158333, NM(114), SITE(106753), t158334, uint32_t(1)); }); }), ({ const Value t158335 = B13_72791; ({ const Value t158336[] = {Value(0.0)}; invoke(t158335, NM(271), SITE(106754), t158336, uint32_t(1)); }); }), get(B13_72791, NM(265), SITE(106755)), get(T5_72792, NM(269), SITE(106756))}; call(G.pen4_2165, undefined, t158332, uint32_t(5)); }); Value F7_72796 = ({ const Value t158337[] = {Value(22.0)}; call(box10_72793, undefined, t158337, uint32_t(1)); }); double y_72797 = 4.5; const Value t158338 = K_72789; needObject(t158338); Value c2_72799 = get(t158338, NM(160), SITE(106757)); Value L3_72800 = get(t158338, NM(192), SITE(106758));
if (equal(k_72794, TX(978))) {
{
Value wood4_72807 = f11783(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72789, T5_72792);
(void)f11785(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
for (Walk t158339(listed({Value((-11.5)), Value(11.5)})); t158339.next();) { Value a2_72809 = t158339.now();
(void)({ const Value t158340 = P15_72795; ({ const Value t158341[] = {Value((num(a2_72809) - 0.2)), Value(0.0), Value(0.4), Value(y_72797), wood4_72807}; invoke(t158340, NM(113), SITE(106759), t158341, uint32_t(5)); }); });
}
Value l_72808 = listed({listed({Value((-13.6)), Value((y_72797 - 0.35))}), listed({Value((-8.6)), Value((y_72797 + 2.6))}), listed({Value(0.0), Value((y_72797 + 3.5))}), listed({Value(8.6), Value((y_72797 + 2.6))}), listed({Value(13.6), Value((y_72797 - 0.35))})});
{ double e_72810 = 0.0;
for (; (e_72810 <= 26.0); (e_72810 = (e_72810 + 1.0))) {
(void)({ const Value t158343 = l_72808; ({ const Value t158344[] = {listed({Value((13.2 - (e_72810 * 1.02))), Value(((y_72797 - 0.1) - (truthy(double(i32(e_72810) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t158343, NM(2), SITE(106760), t158344, uint32_t(1)); }); });
} }
(void)({ const Value t158345 = P15_72795; ({ const Value t158346[] = {l_72808, f11783(listed({Value(176.0), Value(146.0), Value(96.0)}), K_72789, T5_72792)}; invoke(t158345, NM(275), SITE(106761), t158346, uint32_t(2)); }); });
(void)({ const Value t158347 = P15_72795; ({ const Value t158348[] = {({ const Value t158349 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t158350[] = {Value(function(w11786, "", 1, {Value(y_72797)}, 2))}; invoke(t158349, NM(16), SITE(106762), t158350, uint32_t(1)); }); }), ({ const Value t158351 = K_72789; ({ const Value t158352[] = {G.BLACK9_2426, Value(0.15)}; invoke(t158351, NM(263), SITE(106763), t158352, uint32_t(2)); }); }), Value(0.8)}; invoke(t158347, NM(276), SITE(106764), t158348, uint32_t(3)); }); });
(void)({ const Value t158353 = P15_72795; ({ const Value t158354[] = {listed({listed({Value((-3.0)), Value((y_72797 + 3.1))}), listed({Value((-2.6)), Value((y_72797 + 3.7))}), listed({Value(2.6), Value((y_72797 + 3.7))}), listed({Value(3.0), Value((y_72797 + 3.1))})}), f11783(listed({Value(134.0), Value(104.0), Value(70.0)}), K_72789, T5_72792)}; invoke(t158353, NM(275), SITE(106765), t158354, uint32_t(2)); }); });
}
} else {
if (equal(k_72794, TX(1882))) {
{
(void)f11785(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
for (Walk t158355(listed({Value((-11.5)), Value(11.5)})); t158355.next();) { Value a2_72813 = t158355.now();
(void)({ const Value t158356 = P15_72795; ({ const Value t158357[] = {Value((num(a2_72813) - 0.16)), Value(0.0), Value(0.32), Value(y_72797), f11783(listed({Value(214.0), Value(206.0), Value(186.0)}), K_72789, T5_72792)}; invoke(t158356, NM(113), SITE(106766), t158357, uint32_t(5)); }); });
}
(void)({ const Value t158358 = P15_72795; ({ const Value t158359[] = {listed({listed({Value((-13.4)), Value((y_72797 - 0.1))}), listed({Value((-12.2)), Value((y_72797 + 1.5))}), listed({Value(12.2), Value((y_72797 + 1.5))}), listed({Value(13.4), Value((y_72797 - 0.1))})}), f11783(listed({Value(150.0), Value(82.0), Value(62.0)}), K_72789, T5_72792)}; invoke(t158358, NM(275), SITE(106767), t158359, uint32_t(2)); }); });
Value l_72812 = Value(array());
{ double a2_72814 = (-12.6);
for (; (a2_72814 < 12.8); (void)(a2_72814 = (a2_72814 + 0.9))) {
(void)({ const Value t158361 = l_72812; ({ const Value t158362[] = {listed({listed({Value((a2_72814 * 1.03)), Value(y_72797)}), listed({Value((a2_72814 * 0.95)), Value((y_72797 + 1.45))})})}; invoke(t158361, NM(2), SITE(106768), t158362, uint32_t(1)); }); });
} }
(void)({ const Value t158363 = P15_72795; ({ const Value t158364[] = {l_72812, ({ const Value t158365 = K_72789; ({ const Value t158366[] = {G.BLACK9_2426, Value(0.16)}; invoke(t158365, NM(263), SITE(106769), t158366, uint32_t(2)); }); }), Value(0.7)}; invoke(t158363, NM(276), SITE(106770), t158364, uint32_t(3)); }); });
}
} else {
{
Value w_72815 = f11783(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72789, T5_72792); const Value t158368 = listOf(({ const Value t158367[] = {get(K_72789, NM(150), SITE(106771)), get(i_72790, NM(78), SITE(106772))}; call(G.bandsOf_648, undefined, t158367, uint32_t(2)); })); Value c0_72816 = element(t158368, 0.0); Value c1_72817 = element(t158368, 1.0);
for (Walk t158369(listed({Value((-11.5)), Value(11.5)})); t158369.next();) { Value a2_72820 = t158369.now();
{
(void)({ const Value t158370 = P15_72795; ({ const Value t158371[] = {Value((num(a2_72820) - 0.3)), Value(0.0), Value(0.6), Value(y_72797), w_72815}; invoke(t158370, NM(113), SITE(106773), t158371, uint32_t(5)); }); });
(void)({ const Value t158372 = P15_72795; ({ const Value t158373[] = {Value((num(a2_72820) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11783(c0_72816, K_72789, T5_72792), Value(false)}; invoke(t158372, NM(113), SITE(106774), t158373, uint32_t(6)); }); });
}
}
(void)f11785(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_72799, B13_72791, y_72797, F7_72796, K_72789, T5_72792, L3_72800);
(void)({ const Value t158374 = P15_72795; ({ const Value t158375[] = {Value((-13.5)), Value((y_72797 - 0.1)), Value(27.0), Value(1.35), w_72815}; invoke(t158374, NM(113), SITE(106775), t158375, uint32_t(5)); }); });
(void)({ const Value t158376 = P15_72795; ({ const Value t158377[] = {Value((-13.5)), Value((y_72797 - 0.1)), Value(27.0), Value(0.26), f11783(c0_72816, K_72789, T5_72792), Value(false)}; invoke(t158376, NM(113), SITE(106776), t158377, uint32_t(6)); }); });
(void)({ const Value t158378 = P15_72795; ({ const Value t158379[] = {Value((-13.5)), Value((y_72797 + 1.07)), Value(27.0), Value(0.18), f11783(c1_72817, K_72789, T5_72792), Value(false)}; invoke(t158378, NM(113), SITE(106777), t158379, uint32_t(6)); }); });
Value fuel2_72818 = ({ const Value t158381 = ({ const Value t158380[] = {get(K_72789, NM(150), SITE(106778)), get(i_72790, NM(78), SITE(106779)), TX(41)}; call(G.wordAt_343, undefined, t158380, uint32_t(3)); }); truthy(t158381) ? t158381 : TX(8167); }); double wd_72819 = Jmax(5.0, ((num(({ const Value t158382[] = {fuel2_72818}; call(G.wideOf_351, undefined, t158382, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_72821 = 0.0;
for (; (e_72821 < 18.0); (e_72821 = (e_72821 + 1.0))) {
{
double a2_72822 = ((-13.5) + (1.5 * e_72821));
if ((std::fabs((a2_72822 + 0.75)) > ((wd_72819 / 2.0) + 0.6))) {
(void)({ const Value t158384 = P15_72795; ({ const Value t158385[] = {listed({listed({Value(a2_72822), Value((y_72797 + 0.28))}), listed({Value((a2_72822 + 0.75)), Value((y_72797 + 0.98))}), listed({Value((a2_72822 + 1.5)), Value((y_72797 + 0.28))})}), f11783(({ Value t158386 = listed({c1_72817, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_72816}); element(t158386, Jmod(e_72821, 3.0)); }), K_72789, T5_72792), Value(false)}; invoke(t158384, NM(275), SITE(106780), t158385, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158387 = P15_72795; ({ const Value t158388[] = {Value(((-wd_72819) / 2.0)), Value((y_72797 + 0.28)), Value(wd_72819), Value(0.94), w_72815}; invoke(t158387, NM(113), SITE(106781), t158388, uint32_t(5)); }); });
(void)({ const Value t158389 = P15_72795; ({ const Value t158390[] = {fuel2_72818, Value(0.0), Value((y_72797 + 0.5)), ({ const Value t158391[] = {fuel2_72818, Value((wd_72819 - 0.8)), Value(0.72)}; call(G.fitOf_352, undefined, t158391, uint32_t(3)); }), ({ const Value t158392 = K_72789; ({ const Value t158393[] = {({ const Value t158394 = K_72789; ({ const Value t158395[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2425, Value((0.5 * num(get(L3_72800, NM(224), SITE(106782)))))}; invoke(t158394, NM(264), SITE(106783), t158395, uint32_t(3)); }); }), Value(0.96)}; invoke(t158392, NM(263), SITE(106784), t158393, uint32_t(2)); }); })}; invoke(t158389, NM(39), SITE(106785), t158390, uint32_t(5)); }); });
}
}
}
if (less(get(L3_72800, NM(224), SITE(106786)), Value(0.01), 1)) {
for (Walk t158396(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t158396.next();) { Value a2_72823 = t158396.now();
(void)({ const Value t158397[] = {K_72789, ({ const Value t158398 = P15_72795; ({ const Value t158399[] = {a2_72823}; invoke(t158398, NM(114), SITE(106787), t158399, uint32_t(1)); }); }), ({ const Value t158400 = P15_72795; ({ const Value t158401[] = {Value((y_72797 - 0.3))}; invoke(t158400, NM(271), SITE(106788), t158401, uint32_t(1)); }); }), Value((5.0 * num(get(B13_72791, NM(265), SITE(106789))))), G.WARM12_2425, Value((0.34 * num(get(L3_72800, NM(224), SITE(106790)))))}; call(G.glow2_2166, undefined, t158397, uint32_t(6)); });
}
}
return undefined;
}
// function 75863
Value w11806(const Call& c) { (void)c;   const Value K2_72884 = c.fn->held_()[0]; const Value X_72881 = c.fn->held_()[1]; const Value z_72882 = c.fn->held_()[2]; const Value o_72883 = c.fn->held_()[3];   
return ({ const Value t158560 = K2_72884; ({ const Value t158561[] = {X_72881, z_72882, o_72883}; invoke(t158560, NM(157), SITE(106915), t158561, uint32_t(3)); }); });
}
// function 76636
Value w11909(const Call& c) { (void)c;   const Value f3_73227 = c.fn->held_()[0];  Value __73228 = c[0]; Value i_73229 = c[1]; 
return ({ const Value t159542[] = {add(i_73229, Value(1.0))}; call(f3_73227, undefined, t159542, uint32_t(1)); });
}
// palm4 76679
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73283 = c[0]; 
double bend3_73284 = ((num(({ const Value t159586[] = {s2_73283, Value(1.0)}; call(G.hash_260, undefined, t159586, uint32_t(2)); })) - 0.5) * 0.5); Value m3_73285 = Value(array()); double n3_73287 = 7.0; Value bark2_73288 = Value(array());
{ double i_73292 = 0.0;
for (; (i_73292 <= n3_73287); (i_73292 = (i_73292 + 1.0))) {
(void)({ const Value t159588 = bark2_73288; ({ const Value t159589[] = {listed({Value(({ double t159590 = f11917((i_73292 / n3_73287), bend3_73284); (t159590 - (truthy(i_73292) ? 0.011 : 0.02)); })), Value(((i_73292 / n3_73287) * 0.8))})}; invoke(t159588, NM(2), SITE(107507), t159589, uint32_t(1)); }); });
} }
{ double i_73293 = n3_73287;
for (; (i_73293 >= 0.0); (i_73293 = (i_73293 - 1.0))) {
(void)({ const Value t159592 = bark2_73288; ({ const Value t159593[] = {listed({Value(({ double t159594 = f11917((i_73293 / n3_73287), bend3_73284); (t159594 + (truthy(i_73293) ? 0.011 : 0.02)); })), Value(((i_73293 / n3_73287) * 0.8))})}; invoke(t159592, NM(2), SITE(107508), t159593, uint32_t(1)); }); });
} }
(void)({ const Value t159595 = m3_73285; ({ const Value t159596[] = {bark2_73288}; invoke(t159595, NM(2), SITE(107509), t159596, uint32_t(1)); }); });
double k_73289 = (9.0 + double(i32((num(({ const Value t159597[] = {s2_73283, Value(2.0)}; call(G.hash_260, undefined, t159597, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73294 = 0.0;
for (; (i_73294 < k_73289); (i_73294 = (i_73294 + 1.0))) {
{
double u_73295 = (i_73294 / (k_73289 - 1.0)); Value a2_73296 = ({ Value t159601 = ({ const Value t159599[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_73295)}; call(G.mix3_257, undefined, t159599, uint32_t(3)); }); add(t159601, Value((0.14 * (num(({ const Value t159600[] = {s2_73283, Value(i_73294), Value(3.0)}; call(G.hash_260, undefined, t159600, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159602 = m3_73285; ({ const Value t159603[] = {({ const Value t159604[] = {Value(f11917(1.0, bend3_73284)), Value(0.8), a2_73296, Value((0.27 + (0.06 * num(({ const Value t159605[] = {s2_73283, Value(i_73294), Value(4.0)}; call(G.hash_260, undefined, t159605, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_73296)))))), Value(0.035)}; call(G.frond_2528, undefined, t159604, uint32_t(6)); })}; invoke(t159602, NM(2), SITE(107510), t159603, uint32_t(1)); }); });
}
} }
{ double e_73297 = 0.0;
for (; (e_73297 < 3.0); (e_73297 = (e_73297 + 1.0))) {
(void)({ const Value t159607 = m3_73285; ({ const Value t159608[] = {({ const Value t159609[] = {add(s2_73283, Value(e_73297)), Value(({ double t159610 = f11917(1.0, bend3_73284); (t159610 + ((e_73297 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2527, undefined, t159609, uint32_t(6)); })}; invoke(t159607, NM(2), SITE(107511), t159608, uint32_t(1)); }); });
} }
Value g_73290 = ({ const Value t159611[] = {m3_73285}; call(G.many3_2523, undefined, t159611, uint32_t(1)); });
(void)({ const Value t159612 = bark2_73288; set(g_73290, NM(230), t159612, SITE(107512)); t159612; });
(void)({ const double t159613 = 14.0; set(g_73290, NM(1459), Value(t159613), SITE(107513)); t159613; });
(void)({ const Value t159614 = listed({listed({Value(((bend3_73284 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11917(1.0, bend3_73284) - 0.02)), Value(0.72)}), listed({Value((f11917(1.0, bend3_73284) - 0.24)), Value(0.68)}), listed({Value((f11917(1.0, bend3_73284) - 0.2)), Value(0.86)}), listed({Value(f11917(1.0, bend3_73284)), Value(1.0)}), listed({Value((f11917(1.0, bend3_73284) + 0.2)), Value(0.88)}), listed({Value((f11917(1.0, bend3_73284) + 0.25)), Value(0.7)}), listed({Value((f11917(1.0, bend3_73284) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_73290, NM(363), t159614, SITE(107514)); t159614; });
return g_73290;
}
// nets 77862
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_73748 = c[0]; Value i_73749 = c[1]; Value T5_73750 = c[2]; 
const Value t160782 = T5_73750; needObject(t160782); Value r_73751 = get(t160782, NM(158), SITE(108184)); Value lev_73752 = ({ const Value t160789 = ({ Value t160784; t160784 = ({ const Value t160788 = get(({ Value t160787 = get(K_73748, NM(400), SITE(108185)); element(t160787, get(({ const Value t160785 = get(K_73748, NM(150), SITE(108186)); ({ const Value t160786[] = {get(i_73749, NM(78), SITE(108187)), Value(12.0)}; invoke(t160785, NM(54), SITE(108188), t160786, uint32_t(2)); }); }), NM(404), SITE(108189))); }), NM(448), SITE(108190)); if (t160788.none()) goto L160783; get(t160788, NM(449), SITE(108191)); }); L160783: t160784; }); !t160789.none() ? t160789 : Value(0.0); }); Value y_73753 = ({ const Value t160790 = K_73748; ({ const Value t160791[] = {lev_73752, get(i_73749, NM(139), SITE(108192))}; invoke(t160790, NM(324), SITE(108193), t160791, uint32_t(2)); }); }); const Value t160792 = K_73748; needObject(t160792); Value c2_73754 = get(t160792, NM(160), SITE(108194)); Value css12_73755 = get(t160792, NM(263), SITE(108195)); Value L3_73756 = get(t160792, NM(192), SITE(108196));
{ double j_73757 = 0.0;
for (; (j_73757 < 2.0); (j_73757 = (j_73757 + 1.0))) {
{
Value P15_73758 = ({ const Value t160794[] = {K_73748, ({ Value t160796 = get(T5_73750, NM(114), SITE(108197)); add(t160796, Value(({ double t160795 = (j_73757 * 26.0); (t160795 * num(get(T5_73750, NM(265), SITE(108198)))); }))); }), y_73753, get(T5_73750, NM(265), SITE(108199)), get(T5_73750, NM(49), SITE(108200)), Value((truthy(j_73757) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t160794, uint32_t(6)); }); double lift6_73759 = (0.5 + (0.5 * std::sin(({ double t160799 = ({ double t160798 = (num(get(K_73748, NM(154), SITE(108201))) * 0.13); (t160798 + (num(({ const Value t160797[] = {Value(1.0)}; call(r_73751, undefined, t160797, uint32_t(1)); })) * 6.0)); }); (t160799 + (j_73757 * 2.0)); })))); double h4_73760 = (0.4 + (5.4 * num(({ const Value t160800[] = {Value(lift6_73759), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t160800, uint32_t(3)); })))); Value wood4_73761 = ({ const Value t160801 = T5_73750; ({ const Value t160802[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t160801, NM(270), SITE(108202), t160802, uint32_t(1)); }); });
(void)({ const double t160803 = 0.9; set(c2_73754, NM(183), Value(t160803), SITE(108203)); t160803; });
(void)({ const Value t160804 = P15_73758; ({ const Value t160805[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_73760 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_73761, Value(Jmax(1.1, (0.2 * num(get(T5_73750, NM(265), SITE(108204))))))}; invoke(t160804, NM(276), SITE(108205), t160805, uint32_t(3)); }); });
(void)({ const Value t160806 = P15_73758; ({ const Value t160807[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_73761}; invoke(t160806, NM(113), SITE(108206), t160807, uint32_t(5)); }); });
(void)({ const Value t160808 = P15_73758; ({ const Value t160809[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t160810 = T5_73750; ({ const Value t160811[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t160810, NM(270), SITE(108207), t160811, uint32_t(1)); }); })}; invoke(t160808, NM(275), SITE(108208), t160809, uint32_t(2)); }); });
(void)({ const Value t160812 = P15_73758; ({ const Value t160813[] = {listed({listed({Value((-6.4)), Value((h4_73760 + 1.0))}), listed({Value((-4.0)), Value((h4_73760 + 5.4)), Value(0.0), Value((h4_73760 + 6.0))}), listed({Value(4.0), Value((h4_73760 + 5.4)), Value(6.4), Value((h4_73760 + 1.0))})}), null, wood4_73761}; invoke(t160812, NM(513), SITE(108209), t160813, uint32_t(3)); }); });
(void)({ const Value t160814 = P15_73758; ({ const Value t160815[] = {listed({listed({Value((-4.0)), Value((h4_73760 + 1.6))}), listed({Value((-2.0)), Value((h4_73760 + 5.0)), Value(0.0), Value((h4_73760 + 6.0))}), listed({Value(2.0), Value((h4_73760 + 5.0)), Value(4.0), Value((h4_73760 + 1.6))})}), null, wood4_73761}; invoke(t160814, NM(513), SITE(108210), t160815, uint32_t(3)); }); });
(void)({ const Value t160816 = P15_73758; ({ const Value t160817[] = {listed({listed({Value((-6.4)), Value((h4_73760 + 1.0))}), listed({Value(0.0), Value((h4_73760 - 2.4)), Value(6.4), Value((h4_73760 + 1.0))}), listed({Value(0.0), Value((h4_73760 + 0.4)), Value((-6.4)), Value((h4_73760 + 1.0))})}), ({ const Value t160818[] = {({ const Value t160819 = K_73748; ({ const Value t160820[] = {get(L3_73756, NM(303), SITE(108211)), get(L3_73756, NM(49), SITE(108212)), Value(0.3)}; invoke(t160819, NM(264), SITE(108213), t160820, uint32_t(3)); }); }), Value(0.28)}; call(css12_73755, undefined, t160818, uint32_t(2)); })}; invoke(t160816, NM(513), SITE(108214), t160817, uint32_t(2)); }); });
if (less(get(T5_73750, NM(265), SITE(108215)), Value(1.6), 1)) {
{
Value l_73762 = Value(array());
{ double e_73763 = 1.0;
for (; (e_73763 < 8.0); (e_73763 = (e_73763 + 1.0))) {
(void)({ const Value t160822 = l_73762; ({ const Value t160823[] = {listed({listed({Value(((-6.4) + (e_73763 * 1.6))), Value(((h4_73760 + 0.8) - (std::sin(((e_73763 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_73763 * 1.6))), Value(((h4_73760 + 1.0) - (std::sin(((e_73763 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t160822, NM(2), SITE(108216), t160823, uint32_t(1)); }); });
} }
(void)({ const Value t160824 = P15_73758; ({ const Value t160825[] = {l_73762, ({ const Value t160826[] = {get(K_73748, NM(49), SITE(108217)), Value(0.3)}; call(css12_73755, undefined, t160826, uint32_t(2)); }), Value(0.6)}; invoke(t160824, NM(276), SITE(108218), t160825, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// buffalo 78433
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K_74183 = c[0]; Value q2_74184 = c[1]; Value T5_74185 = c[2]; 
const Value t162115 = T5_74185; needObject(t162115); Value r_74186 = get(t162115, NM(158), SITE(109077)); double n3_74187 = (1.0 + double(i32((num(({ const Value t162116[] = {Value(1.0)}; call(r_74186, undefined, t162116, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_74188 = 0.0;
for (; (j_74188 < 3.0); (j_74188 = (j_74188 + 1.0))) {
if (less(({ const Value t162118[] = {Value((12.0 + j_74188))}; call(r_74186, undefined, t162118, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t162119 = K_74183; ({ const Value t162120[] = {TX(8201), ({ double t162123 = ({ double t162121 = (num(get(q2_74184, NM(78), SITE(109078))) - 6.0); (t162121 + (j_74188 * 4.0)); }); add(Value(t162123), ({ const Value t162122[] = {Value((15.0 + j_74188))}; call(r_74186, undefined, t162122, uint32_t(1)); })); }), add(get(q2_74184, NM(139), SITE(109079)), Value(1.0)), made(SHAPE(1688), {Value((truthy(double(i32(j_74188) & i32(1.0))) ? 1.0 : (-1.0))), TX(8202)})}; invoke(t162119, NM(1087), SITE(109080), t162120, uint32_t(4)); }); });
}
} }
{ double j_74189 = 0.0;
for (; (j_74189 < n3_74187); (j_74189 = (j_74189 + 1.0))) {
{
Value X_74190 = ({ Value t162127 = ({ Value t162125 = get(q2_74184, NM(78), SITE(109081)); add(t162125, Value(((j_74189 - (n3_74187 / 2.0)) * 4.4))); }); add(t162127, Value((2.0 * num(({ const Value t162126[] = {Value((3.0 + j_74189))}; call(r_74186, undefined, t162126, uint32_t(1)); }))))); }); double dir_74191 = (less(({ const Value t162128[] = {Value((6.0 + j_74189))}; call(r_74186, undefined, t162128, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t162129 = K_74183; ({ const Value t162130[] = {TX(1437), X_74190, get(q2_74184, NM(139), SITE(109082)), made(SHAPE(1839), {Value(dir_74191), ({ const Value t162131[] = {Value(std::sin(({ double t162134 = ({ double t162132 = (num(get(K_74183, NM(154), SITE(109083))) * 0.13); (t162132 + (j_74189 * 2.0)); }); (t162134 + (num(({ const Value t162133[] = {Value(2.0)}; call(r_74186, undefined, t162133, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_259, undefined, t162131, uint32_t(3)); }), ((Jmod(j_74189, 3.0) == 2.0) ? TX(8203) : TX(7603)), Value(({ double t162135 = (num(get(K_74183, NM(154), SITE(109084))) * 1.4); (t162135 + j_74189); })), TX(8204)})}; invoke(t162129, NM(1087), SITE(109085), t162130, uint32_t(4)); }); });
if ((!truthy(j_74189) && less(({ const Value t162136[] = {Value(9.0)}; call(r_74186, undefined, t162136, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t162138 = listOf(({ const Value t162137[] = {K_74183, X_74190, get(q2_74184, NM(139), SITE(109086))}; call(G.foot4_2560, undefined, t162137, uint32_t(3)); })); Value x_74192 = element(t162138, 0.0); Value y_74193 = element(t162138, 1.0); Value m3_74194 = element(t162138, 2.0); Value P15_74195 = ({ const Value t162139[] = {K_74183, x_74192, y_74193, m3_74194, get(T5_74185, NM(269), SITE(109087)), Value(dir_74191)}; call(G.pen5_2513, undefined, t162139, uint32_t(6)); });
if (less(m3_74194, Value(3.0), 1)) {
{
(void)({ const Value t162140 = P15_74195; ({ const Value t162141[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t162142 = T5_74185; ({ const Value t162143[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t162142, NM(182), SITE(109088), t162143, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_74194))))}; invoke(t162140, NM(276), SITE(109089), t162141, uint32_t(3)); }); });
(void)({ const Value t162144 = P15_74195; ({ const Value t162145[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t162146 = T5_74185; ({ const Value t162147[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t162146, NM(182), SITE(109090), t162147, uint32_t(1)); }); })}; invoke(t162144, NM(275), SITE(109091), t162145, uint32_t(2)); }); });
(void)({ const Value t162148 = P15_74195; ({ const Value t162149[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t162150 = T5_74185; ({ const Value t162151[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t162150, NM(182), SITE(109092), t162151, uint32_t(1)); }); })}; invoke(t162148, NM(262), SITE(109093), t162149, uint32_t(4)); }); });
(void)({ const Value t162152[] = {K_74183, ({ const Value t162153 = P15_74195; ({ const Value t162154[] = {Value((-0.1))}; invoke(t162153, NM(114), SITE(109094), t162154, uint32_t(1)); }); }), y_74193, m3_74194, Value(2.2), Value(0.24), get(q2_74184, NM(139), SITE(109095))}; call(G.cone4_2558, undefined, t162152, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// tiger 78630
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K_74335 = c[0]; Value q2_74336 = c[1]; Value T5_74337 = c[2]; 
const Value t162537 = K_74335; needObject(t162537); Value c2_74338 = get(t162537, NM(160), SITE(109392)); Value css12_74339 = get(t162537, NM(263), SITE(109393)); Value L3_74340 = get(t162537, NM(192), SITE(109394)); double a2_74341 = ({ double t162540 = ((std::fabs(({ Value t162538 = get(K_74335, NM(78), SITE(109395)); (num(t162538) - num(get(q2_74336, NM(78), SITE(109396)))); })) < 46.0) ? 0.95 : 0.4); (t162540 * num(({ const Value t162539[] = {get(L3_74340, NM(224), SITE(109397)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t162539, uint32_t(3)); }))); }); double y_74342 = ({ Value t162541 = get(T5_74337, NM(8), SITE(109398)); (num(t162541) - (0.75 * num(get(T5_74337, NM(265), SITE(109399))))); });
if ((less(get(L3_74340, NM(224), SITE(109400)), Value(0.3), 0) || (Jmod(num(get(K_74335, NM(154), SITE(109401))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t162542[] = {K_74335, get(T5_74337, NM(7), SITE(109402)), Value(y_74342), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_74341))}; call(G.glow3_2514, undefined, t162542, uint32_t(6)); });
(void)({ const Value t162544 = ({ const Value t162543[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_74341)}; call(css12_74339, undefined, t162543, uint32_t(2)); }); set(c2_74338, NM(27), t162544, SITE(109403)); t162544; });
for (Walk t162545(listed({Value((-1.0)), Value(1.0)})); t162545.next();) { Value d_74343 = t162545.now();
{
(void)({ const Value t162546 = c2_74338; invoke(t162546, NM(180), SITE(109404), nullptr, uint32_t(0)); });
(void)({ const Value t162547 = c2_74338; ({ const Value t162548[] = {({ Value t162550 = get(T5_74337, NM(7), SITE(109405)); add(t162550, Value(({ double t162549 = (num(d_74343) * 0.14); (t162549 * num(get(T5_74337, NM(265), SITE(109406)))); }))); }), Value(y_74342), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t162547, NM(181), SITE(109407), t162548, uint32_t(7)); }); });
(void)({ const Value t162551 = c2_74338; invoke(t162551, NM(182), SITE(109408), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162553 = ({ const Value t162552[] = {K_74335, get(T5_74337, NM(7), SITE(109409)), get(T5_74337, NM(8), SITE(109410)), get(T5_74337, NM(265), SITE(109411)), get(T5_74337, NM(269), SITE(109412))}; call(G.pen5_2513, undefined, t162552, uint32_t(5)); }); ({ const Value t162554[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t162555[] = {get(K_74335, NM(49), SITE(109413)), Value(0.3)}; call(css12_74339, undefined, t162555, uint32_t(2)); })}; invoke(t162553, NM(513), SITE(109414), t162554, uint32_t(3)); }); });
return undefined;
}
// function 79031
Value w12065(const Call& c) { (void)c;   const Value g_74465 = c.fn->held_()[0];   
return call(g_74465, undefined, nullptr, uint32_t(0));
}
// region 79171
Value w12079(const Call& c) { (void)c;     Value K_74520 = c[0]; Value X_74521 = c[1]; 
return get(({ const Value t163065 = get(K_74520, NM(150), SITE(109780)); ({ const Value t163066[] = {X_74521}; invoke(t163065, NM(118), SITE(109781), t163066, uint32_t(1)); }); }), NM(121), SITE(109782));
}
// groves2 79236
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value X_74586 = c[0]; Value z_74587 = c[1]; Value base10_74588 = c[2]; Value k_74589 = c[3]; Value sd_74590 = c[4]; 
double n3_74591 = ({ double t163150 = (num(({ const Value t163148[] = {sd_74590, k_74589, Value((num(X_74586) / ((num(z_74587) * 0.42) + 200.0)))}; call(G.noise_261, undefined, t163148, uint32_t(3)); })) * 0.65); (t163150 + (num(({ const Value t163149[] = {sd_74590, add(k_74589, Value(40.0)), Value((num(X_74586) / ((num(z_74587) * 0.15) + 60.0)))}; call(G.noise_261, undefined, t163149, uint32_t(3)); })) * 0.35)); }); double off3_74592 = Jmax(0.0, (num(z_74587) - 46.0)); double r_74593 = (1.06 - Jhypot(num(({ const Value t163151[] = {sd_74590, add(k_74589, Value(100.0)), Value((num(X_74586) / ((num(z_74587) * 0.3) + 420.0)))}; call(G.noise_261, undefined, t163151, uint32_t(3)); })), 0.18));
return Value(({ double t163152 = ((num(base10_74588) - 0.6) + ((Jmin(off3_74592, 1500.0) * 0.045) * (0.3 + n3_74591))); (t163152 + (less(z_74587, Value(2500.0), 0) ? 0.0 : ((((less(z_74587, Value(9000.0), 0) ? 130.0 : 460.0) * r_74593) * r_74593) + (60.0 * n3_74591)))); }));
}
// teafactory 80179
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value K_74878 = c[0]; Value i_74879 = c[1]; Value T5_74880 = c[2]; 
const Value t164105 = T5_74880; needObject(t164105); Value r_74881 = get(t164105, NM(158), SITE(110331)); Value P15_74882 = ({ const Value t164106[] = {K_74878, T5_74880}; call(G.P0_2589, undefined, t164106, uint32_t(2)); }); Value wall5_74883 = ({ const Value t164107 = T5_74880; ({ const Value t164108[] = {({ Value t164110 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t164110, double(i32((num(({ const Value t164109[] = {Value(1.0)}; call(r_74881, undefined, t164109, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164107, NM(270), SITE(110332), t164108, uint32_t(1)); }); }); Value rim4_74884 = ({ const Value t164111 = T5_74880; ({ const Value t164112[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t164111, NM(270), SITE(110333), t164112, uint32_t(1)); }); }); const Value t164113 = K_74878; needObject(t164113); Value L3_74885 = get(t164113, NM(192), SITE(110334));
(void)({ const Value t164114 = P15_74882; ({ const Value t164115[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_74883}; invoke(t164114, NM(113), SITE(110335), t164115, uint32_t(5)); }); });
{ double y_74886 = 0.0;
for (; (y_74886 < 4.0); (y_74886 = (y_74886 + 1.0))) {
{
(void)({ const Value t164117 = P15_74882; ({ const Value t164118[] = {Value((-27.0)), Value(((3.2 * y_74886) + 3.1)), Value(54.0), Value(0.22), rim4_74884, Value(false)}; invoke(t164117, NM(113), SITE(110336), t164118, uint32_t(6)); }); });
{ double e_74887 = 0.0;
for (; (e_74887 < 17.0); (e_74887 = (e_74887 + 1.0))) {
(void)({ const Value t164120 = P15_74882; ({ const Value t164121[] = {Value(((-26.0) + (e_74887 * 3.1))), Value(((y_74886 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t164122[] = {K_74878, ({ const Value t164123[] = {get(i_74879, NM(137), SITE(110337)), Value(y_74886), Value(double(i32(e_74887) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t164123, uint32_t(3)); })}; call(G.pane3_2512, undefined, t164122, uint32_t(2)); }), Value(less(get(T5_74880, NM(265), SITE(110338)), Value(2.2), 1))}; invoke(t164120, NM(113), SITE(110339), t164121, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t164124 = P15_74882; ({ const Value t164125[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t164126 = T5_74880; ({ const Value t164127[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t164126, NM(270), SITE(110340), t164127, uint32_t(1)); }); })}; invoke(t164124, NM(275), SITE(110341), t164125, uint32_t(2)); }); });
(void)({ const Value t164128 = P15_74882; ({ const Value t164129[] = {({ const Value t164130 = global(NM(175), SITE(110342)); ({ const Value t164131[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12129, "", 2, {}, 2))}; invoke(t164130, NM(131), SITE(110343), t164131, uint32_t(2)); }); }), ({ const Value t164132[] = {K_74878, Value(0.14)}; call(G.shade5_2590, undefined, t164132, uint32_t(2)); }), Value(0.7)}; invoke(t164128, NM(276), SITE(110344), t164129, uint32_t(3)); }); });
(void)({ const Value t164133 = P15_74882; ({ const Value t164134[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t164135 = T5_74880; ({ const Value t164136[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t164135, NM(270), SITE(110345), t164136, uint32_t(1)); }); })}; invoke(t164133, NM(113), SITE(110346), t164134, uint32_t(5)); }); });
(void)({ const Value t164137 = P15_74882; ({ const Value t164138[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t164139 = T5_74880; ({ const Value t164140[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t164139, NM(270), SITE(110347), t164140, uint32_t(1)); }); })}; invoke(t164137, NM(275), SITE(110348), t164138, uint32_t(2)); }); });
(void)({ const Value t164141 = P15_74882; ({ const Value t164142[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t164143 = T5_74880; ({ const Value t164144[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t164143, NM(270), SITE(110349), t164144, uint32_t(1)); }); })}; invoke(t164141, NM(113), SITE(110350), t164142, uint32_t(5)); }); });
{ double e_74890 = 0.0;
for (; (e_74890 < 5.0); (e_74890 = (e_74890 + 1.0))) {
{
Value u_74891 = ({ Value t164146 = get(K_74878, NM(154), SITE(110351)); f61(t164146, 0.08, e_74890, Value(5.0), undefined); });
(void)({ Value t164154 = get(K_74878, NM(160), SITE(110352)); Value t164155 = ({ const Value t164147 = P15_74882; ({ const Value t164148[] = {Value((31.6 + ((6.0 * num(u_74891)) * num(u_74891))))}; invoke(t164147, NM(114), SITE(110353), t164148, uint32_t(1)); }); }); Value t164156 = ({ const Value t164149 = P15_74882; ({ const Value t164150[] = {Value((14.6 + (8.0 * num(u_74891))))}; invoke(t164149, NM(271), SITE(110354), t164150, uint32_t(1)); }); }); double t164157 = ({ double t164151 = (0.6 + (2.2 * num(u_74891))); (t164151 * num(get(T5_74880, NM(265), SITE(110355)))); }); Value t164158 = ({ const Value t164152 = K_74878; ({ const Value t164153[] = {get(L3_74885, NM(303), SITE(110356)), G.WHITE14_2585, Value(0.3)}; invoke(t164152, NM(264), SITE(110357), t164153, uint32_t(3)); }); }); double t164159 = (0.36 * (1.0 - num(u_74891))); f69(t164154, t164155, t164156, t164157, t164158, Value(t164159), Value(e_74890)); });
}
} }
(void)({ const Value t164160 = P15_74882; ({ const Value t164161[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_74884}; invoke(t164160, NM(113), SITE(110358), t164161, uint32_t(5)); }); });
(void)({ const Value t164162 = P15_74882; ({ const Value t164163[] = {TX(8237), Value(0.0), Value(14.35), Value(1.4), ({ const Value t164164 = K_74878; ({ const Value t164165[] = {G.WHITE14_2585, Value(0.94)}; invoke(t164164, NM(263), SITE(110359), t164165, uint32_t(2)); }); })}; invoke(t164162, NM(39), SITE(110360), t164163, uint32_t(5)); }); });
(void)({ const Value t164166 = K_74878; ({ const Value t164167[] = {made(SHAPE(1836), {TX(2078), get(i_74879, NM(137), SITE(110361)), Value((num(get(i_74879, NM(78), SITE(110362))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8192), TX(8194), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74879, NM(139), SITE(110363))) - 1.0)), Value(function(w12130, "", 1, {K_74878, i_74879}, 2))}; invoke(t164166, NM(1513), SITE(110364), t164167, uint32_t(3)); }); });
if (less(get(L3_74885, NM(224), SITE(110365)), Value(0.01), 1)) {
(void)({ const Value t164168[] = {K_74878, P15_74882, ({ const Value t164169 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t164170[] = {Value(function(w12131, "", 1, {}, 2))}; invoke(t164169, NM(16), SITE(110366), t164170, uint32_t(1)); }); }), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t164168, uint32_t(6)); });
}
return undefined;
}
// shadow2 80952
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_75428 = c[0]; Value P15_75429 = c[1]; Value l_75430 = c[2]; Value t165676 = c[3]; if (t165676.undef()) t165676 = Value(0.13); Value a2_75431 = t165676; 
if (less(get(get(K_75428, NM(192), SITE(111341)), NM(292), SITE(111342)), Value(0.05), 1)) {
(void)({ const Value t165677 = P15_75429; ({ const Value t165678[] = {({ const Value t165679 = l_75430; ({ const Value t165680[] = {Value(function(w12195, "", 1, {K_75428, P15_75429}, 2))}; invoke(t165679, NM(16), SITE(111343), t165680, uint32_t(1)); }); }), ({ const Value t165681[] = {K_75428, Value((num(a2_75431) * num(get(get(K_75428, NM(192), SITE(111344)), NM(292), SITE(111345)))))}; call(G.shade6_2629, undefined, t165681, uint32_t(2)); }), Value(false)}; invoke(t165677, NM(275), SITE(111346), t165678, uint32_t(3)); }); });
}
return undefined;
}
// rift 80986
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value X_75476 = c[0]; Value z_75477 = c[1]; Value base10_75478 = c[2]; Value k_75479 = c[3]; Value sd_75480 = c[4]; 
Value n3_75481 = ({ const Value t165738[] = {sd_75480, k_75479, X_75476, z_75477}; call(G.roll_2634, undefined, t165738, uint32_t(4)); }); double h4_75482 = ({ double t165743 = (num(base10_75478) - ({ double t165740 = G.LAKE_2638; (t165740 * num(({ const Value t165739[] = {z_75477, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t165739, uint32_t(3)); }))); })); (t165743 + (less(z_75477, Value(700.0), 0) ? ({ double t165742 = (2.6 * num(n3_75481)); (t165742 * num(({ const Value t165741[] = {z_75477, Value(45.0), Value(160.0)}; call(G.ease_259, undefined, t165741, uint32_t(3)); }))); }) : (3.0 * num(n3_75481)))); });
if (less(z_75477, Value(3400.0), 0)) {
return Value(h4_75482);
}
Value w_75483 = ({ const Value t165744[] = {sd_75480, add(k_75479, Value(300.0)), Value((num(X_75476) / ((num(z_75477) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t165744, uint32_t(3)); }); Value cut3_75484 = ({ const Value t165745[] = {sd_75480, add(k_75479, Value(320.0)), Value((num(X_75476) / ((num(z_75477) * 0.06) + 260.0)))}; call(G.noise_261, undefined, t165745, uint32_t(3)); }); Value step4_75485 = ({ const Value t165746[] = {({ const Value t165747[] = {sd_75480, add(k_75479, Value(330.0)), Value((num(X_75476) / 5200.0))}; call(G.noise_261, undefined, t165747, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_259, undefined, t165746, uint32_t(3)); }); double wall5_75486 = (less(z_75477, Value(6500.0), 0) ? 0.0 : (less(z_75477, Value(12000.0), 0) ? (num(step4_75485) * ({ double t165750 = (470.0 + (60.0 * num(({ const Value t165748[] = {cut3_75484, Value((-0.1)), Value(0.2)}; call(G.ease_259, undefined, t165748, uint32_t(3)); })))); (t165750 - (210.0 * num(({ const Value t165749[] = {Value((-num(cut3_75484))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t165749, uint32_t(3)); })))); })) : ({ double t165753 = (1120.0 - (160.0 * num(({ const Value t165751[] = {Value((-num(cut3_75484))), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t165751, uint32_t(3)); })))); (t165753 + (70.0 * num(({ const Value t165752[] = {cut3_75484, Value(0.1), Value(0.2)}; call(G.ease_259, undefined, t165752, uint32_t(3)); })))); }))); double cone5_75487 = ((less(z_75477, Value(6000.0), 1) && less(z_75477, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_75476) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t165755 = (h4_75482 + Jmax((wall5_75486 * ({ double t165754 = (0.92 + (0.16 * num(w_75483))); (t165754 + (0.06 * num(n3_75481))); })), cone5_75487)); (t165755 + (less(z_75477, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_75481))) : 0.0)); }));
}
// function 82591
Value w12345(const Call& c) { (void)c;     Value q2_76371 = c[0]; 
return Value(!equal(element(q2_76371, 0.0), TX(8270)));
}
// cane 83829
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76471 = c[0]; 
const Value t168373 = S37_76471; needObject(t168373); Value P15_76472 = get(t168373, NM(794), SITE(112869)); Value mat5_76473 = get(t168373, NM(270), SITE(112870)); Value K_76474 = get(t168373, NM(1130), SITE(112871));
(void)({ const Value t168374[] = {S37_76471, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2698, undefined, t168374, uint32_t(4)); });
(void)({ const Value t168375 = P15_76472; ({ const Value t168376[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t168377[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_76473, undefined, t168377, uint32_t(1)); })}; invoke(t168375, NM(113), SITE(112872), t168376, uint32_t(5)); }); });
(void)({ const Value t168378 = P15_76472; ({ const Value t168379[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t168380[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_76473, undefined, t168380, uint32_t(1)); })}; invoke(t168378, NM(262), SITE(112873), t168379, uint32_t(4)); }); });
(void)({ const Value t168381 = P15_76472; ({ const Value t168382[] = {({ const Value t168383 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t168384[] = {Value(function(w12401, "", 1, {K_76474, S37_76471}, 2))}; invoke(t168383, NM(16), SITE(112874), t168384, uint32_t(1)); }); }), get(S37_76471, NM(269), SITE(112875)), Value(1.0)}; invoke(t168381, NM(276), SITE(112876), t168382, uint32_t(3)); }); });
(void)({ const Value t168385 = S37_76471; ({ const Value t168386[] = {Value(function(w12402, "", 0, {P15_76472, S37_76471, mat5_76473}, 2))}; invoke(t168385, NM(585), SITE(112877), t168386, uint32_t(1)); }); });
(void)({ const Value t168387[] = {S37_76471, Value(0.1), ({ const Value t168388 = S37_76471; ({ const Value t168389[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168388, NM(1063), SITE(112878), t168389, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.6)})}; call(G.sunshade_6803, undefined, t168387, uint32_t(4)); });
(void)({ const Value t168390[] = {S37_76471, listed({Value(0.5)})}; call(G.buyers2_2696, undefined, t168390, uint32_t(2)); });
return undefined;
}
// function 83854
Value w12405(const Call& c) { (void)c;   const Value P15_76480 = c.fn->held_()[0]; const Value mat5_76481 = c.fn->held_()[1]; const Value S37_76479 = c.fn->held_()[2];   
{ double e_76484 = 0.0;
for (; (e_76484 < 8.0); (e_76484 = (e_76484 + 1.0))) {
(void)({ const Value t168430 = P15_76480; ({ const Value t168431[] = {Value(((-0.62) + (Jmod(e_76484, 4.0) * 0.4))), Value((1.24 + (double(i32(e_76484) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t168432[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_76481, undefined, t168432, uint32_t(1)); }), Value(false)}; invoke(t168430, NM(262), SITE(112905), t168431, uint32_t(5)); }); });
} }
(void)({ const Value t168433 = S37_76479; ({ const Value t168434[] = {Value((-1.3)), made(SHAPE(1824), {Value((-0.1)), Value(1.0), TX(951)})}; invoke(t168433, NM(157), SITE(112906), t168434, uint32_t(2)); }); });
return undefined;
}
// lorry 83920
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76514 = c[0]; 
const Value t168535 = S37_76514; needObject(t168535); Value K_76515 = get(t168535, NM(1130), SITE(112960)); Value P15_76516 = get(t168535, NM(794), SITE(112961));
(void)({ const Value t168536 = K_76515; ({ const Value t168537[] = {made(SHAPE(462), {TX(1614), get(S37_76514, NM(114), SITE(112962)), Value((less(({ const Value t168538 = S37_76514; ({ const Value t168539[] = {Value(4.0)}; invoke(t168538, NM(158), SITE(112963), t168539, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t168540 = listed({TX(8180), TX(8279), TX(8191)}); element(t168540, Jmod(num(get(S37_76514, NM(141), SITE(112964))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_76514, NM(139), SITE(112965)), get(get(K_76515, NM(150), SITE(112966)), NM(42), SITE(112967))}; invoke(t168536, NM(1513), SITE(112968), t168537, uint32_t(3)); }); });
double d_76517 = (less(({ const Value t168541 = S37_76514; ({ const Value t168542[] = {Value(4.0)}; invoke(t168541, NM(158), SITE(112969), t168542, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t168543 = S37_76514; ({ const Value t168544[] = {Value(function(w12416, "", 0, {S37_76514, Value(d_76517)}, 2))}; invoke(t168543, NM(585), SITE(112970), t168544, uint32_t(1)); }); });
(void)({ const Value t168545[] = {S37_76514, listed({Value((d_76517 * 1.6))})}; call(G.buyers2_2696, undefined, t168545, uint32_t(2)); });
(void)({ P15_76516; undefined; });
return undefined;
}
// eve2 84202
Value w12459(const Call& c) { (void)c;     Value e_76680 = c[0]; 
return Value(less(get(e_76680, NM(224), SITE(113204)), Value(0.3), 1));
}
// park 85096
Value w12515(const Call& c) { (void)c;     Value K_76826 = c[0]; Value o_76827 = c[1]; Value z_76828 = c[2]; Value H6_76829 = c[3]; 
return ({ const Value t169128 = K_76826; ({ const Value t169129[] = {({ Obj* t169130 = object(2); copyInto(t169130, o_76827); t169130->put(NM(1433), Value(equal(Value(kindOf(get(o_76827, NM(164), SITE(113305)))), TX(1839)))); Value{t169130}; }), z_76828, H6_76829}; invoke(t169128, NM(1513), SITE(113306), t169129, uint32_t(3)); }); });
}
// caneman 86906
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K_77905 = c[0]; Value q2_77906 = c[1]; Value T5_77907 = c[2]; 
(void)({ const Value t172348 = K_77905; ({ const Value t172349[] = {get(q2_77906, NM(78), SITE(115229)), get(q2_77906, NM(139), SITE(115230)), ({ Obj* t172350 = object(5); copyInto(t172350, ({ const Value t172351 = K_77905; ({ const Value t172352[] = {get(q2_77906, NM(141), SITE(115231))}; invoke(t172351, NM(379), SITE(115232), t172352, uint32_t(1)); }); })); t172350->put(NM(144), TX(1197)); t172350->put(NM(718), TX(60)); t172350->put(NM(104), Value(2.0)); t172350->put(NM(105), TX(8152)); Value{t172350}; })}; invoke(t172348, NM(157), SITE(115233), t172349, uint32_t(3)); }); });
Value P15_77908 = ({ const Value t172353[] = {K_77905, T5_77907}; call(G.small6_2759, undefined, t172353, uint32_t(2)); });
(void)({ const Value t172354 = P15_77908; ({ const Value t172355[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_77907, NM(269), SITE(115234)), Value(0.9)}; invoke(t172354, NM(276), SITE(115235), t172355, uint32_t(3)); }); });
(void)({ const Value t172356 = P15_77908; ({ const Value t172357[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t172358 = T5_77907; ({ const Value t172359[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t172358, NM(182), SITE(115236), t172359, uint32_t(1)); }); })}; invoke(t172356, NM(113), SITE(115237), t172357, uint32_t(5)); }); });
return undefined;
}
// fireflies 87042
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K_78018 = c[0]; Value q2_78019 = c[1]; Value T5_78020 = c[2]; 
const Value t172700 = K_78018; needObject(t172700); Value c2_78021 = get(t172700, NM(160), SITE(115478)); Value css12_78022 = get(t172700, NM(263), SITE(115479)); Value L3_78023 = get(t172700, NM(192), SITE(115480)); Value time_78024 = get(t172700, NM(154), SITE(115481));
if (less(get(get(K_78018, NM(151), SITE(115482)), NM(134), SITE(115483)), Value(0.3), 1)) {
return undefined;
}
{ double j_78025 = 0.0;
for (; (j_78025 < 20.0); (j_78025 = (j_78025 + 1.0))) {
{
double p_78026 = ({ double t172706 = Jpow(Jmax(0.0, std::sin(({ double t172704 = (num(time_78024) * (0.7 + (0.5 * num(({ const Value t172702 = T5_78020; ({ const Value t172703[] = {Value(j_78025)}; invoke(t172702, NM(158), SITE(115484), t172703, uint32_t(1)); }); }))))); (t172704 + (j_78025 * 2.4)); }))), 6.0); (t172706 * num(({ const Value t172705[] = {get(L3_78023, NM(224), SITE(115485)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t172705, uint32_t(3)); }))); });
if ((p_78026 < 0.03)) {
continue;
}
Value X_78027 = ({ Value t172711 = ({ Value t172709 = get(q2_78019, NM(78), SITE(115486)); add(t172709, Value(((num(({ const Value t172707 = T5_78020; ({ const Value t172708[] = {Value((20.0 + j_78025))}; invoke(t172707, NM(158), SITE(115487), t172708, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t172711, Value((0.8 * std::sin(({ double t172710 = (num(time_78024) * 0.5); (t172710 + j_78025); }))))); }); double z_78028 = ({ Value t172714 = get(q2_78019, NM(139), SITE(115488)); (num(t172714) - (5.0 * num(({ const Value t172712 = T5_78020; ({ const Value t172713[] = {Value((40.0 + j_78025))}; invoke(t172712, NM(158), SITE(115489), t172713, uint32_t(1)); }); })))); }); double m3_78029 = ({ Value t172715 = get(K_78018, NM(202), SITE(115490)); (num(t172715) / num(add(Value(z_78028), get(K_78018, NM(314), SITE(115491))))); }); Value x_78030 = ({ const Value t172716 = K_78018; ({ const Value t172717[] = {X_78027, Value(z_78028)}; invoke(t172716, NM(323), SITE(115492), t172717, uint32_t(2)); }); }); Value y_78031 = ({ const Value t172718 = K_78018; ({ const Value t172719[] = {({ Value t172724 = add(({ const Value t172720 = get(K_78018, NM(79), SITE(115493)); ({ const Value t172721[] = {X_78027, Value(z_78028)}; invoke(t172720, NM(54), SITE(115494), t172721, uint32_t(2)); }); }), Value(0.5)); add(t172724, Value((2.0 * num(({ const Value t172722 = T5_78020; ({ const Value t172723[] = {Value((60.0 + j_78025))}; invoke(t172722, NM(158), SITE(115495), t172723, uint32_t(1)); }); }))))); }), Value(z_78028)}; invoke(t172718, NM(324), SITE(115496), t172719, uint32_t(2)); }); });
(void)({ const Value t172725[] = {K_78018, x_78030, y_78031, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_78026))}; call(G.glow3_2514, undefined, t172725, uint32_t(6)); });
(void)({ const Value t172727 = ({ const Value t172726[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_78026)}; call(css12_78022, undefined, t172726, uint32_t(2)); }); set(c2_78021, NM(27), t172727, SITE(115497)); t172727; });
(void)({ const Value t172728 = c2_78021; ({ const Value t172729[] = {Value((num(x_78030) - 0.8)), Value((num(y_78031) - 0.8)), Value(1.6), Value(1.6)}; invoke(t172728, NM(46), SITE(115498), t172729, uint32_t(4)); }); });
(void)({ m3_78029; undefined; });
}
} }
return undefined;
}
// pondfountain 87084
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value K_78059 = c[0]; Value q2_78060 = c[1]; Value T5_78061 = c[2]; 
Value P15_78062 = ({ const Value t172810[] = {K_78059, T5_78061}; call(G.small6_2759, undefined, t172810, uint32_t(2)); }); const Value t172811 = K_78059; needObject(t172811); Value c2_78063 = get(t172811, NM(160), SITE(115543)); Value css12_78064 = get(t172811, NM(263), SITE(115544)); Value L3_78065 = get(t172811, NM(192), SITE(115545)); Value time_78066 = get(t172811, NM(154), SITE(115546));
(void)({ const Value t172812 = c2_78063; invoke(t172812, NM(180), SITE(115547), nullptr, uint32_t(0)); });
(void)({ const Value t172813 = c2_78063; ({ const Value t172814[] = {get(T5_78061, NM(7), SITE(115548)), get(T5_78061, NM(8), SITE(115549)), Value((13.0 * num(get(T5_78061, NM(265), SITE(115550))))), Value((1.5 * num(get(T5_78061, NM(265), SITE(115551))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t172813, NM(181), SITE(115552), t172814, uint32_t(7)); }); });
(void)({ const Value t172818 = ({ const Value t172815[] = {({ const Value t172816 = K_78059; ({ const Value t172817[] = {get(L3_78065, NM(303), SITE(115553)), get(L3_78065, NM(13), SITE(115554)), Value(0.3)}; invoke(t172816, NM(264), SITE(115555), t172817, uint32_t(3)); }); })}; call(css12_78064, undefined, t172815, uint32_t(1)); }); set(c2_78063, NM(27), t172818, SITE(115556)); t172818; });
(void)({ const Value t172819 = c2_78063; invoke(t172819, NM(182), SITE(115557), nullptr, uint32_t(0)); });
(void)({ const Value t172821 = ({ const Value t172820[] = {get(K_78059, NM(49), SITE(115558)), Value(0.4)}; call(css12_78064, undefined, t172820, uint32_t(2)); }); set(c2_78063, NM(179), t172821, SITE(115559)); t172821; });
(void)({ const Value t172822 = c2_78063; invoke(t172822, NM(184), SITE(115560), nullptr, uint32_t(0)); });
double h4_78067 = (3.4 + (0.3 * std::sin((num(time_78066) * 1.3))));
(void)({ const Value t172823 = P15_78062; ({ const Value t172824[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_78067 * 1.2)), Value(0.0), Value(h4_78067)}), listed({Value(1.6), Value((h4_78067 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_78067 * 0.5)), Value(0.0), Value((h4_78067 * 0.7))}), listed({Value((-0.9)), Value((h4_78067 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t172825[] = {({ const Value t172826 = K_78059; ({ const Value t172827[] = {get(L3_78065, NM(303), SITE(115561)), G.WHITE16_2747, Value(((0.4 * num(get(L3_78065, NM(293), SITE(115562)))) + 0.1))}; invoke(t172826, NM(264), SITE(115563), t172827, uint32_t(3)); }); }), Value(0.55)}; call(css12_78064, undefined, t172825, uint32_t(2)); }), Value(false)}; invoke(t172823, NM(513), SITE(115564), t172824, uint32_t(3)); }); });
return undefined;
}
// r 89773
Value w12897(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79392 = c.fn->held_()[0];  Value n3_79397 = c[0]; 
return ({ const Value t176793[] = {seed2_79392, n3_79397}; call(G.hash_260, undefined, t176793, uint32_t(2)); });
}
// twin 91598
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79899 = c[0]; Value w_79900 = c[1]; Value h4_79901 = c[2]; Value sd_79902 = c[3]; 
Value st4_79904 = ({ Value t177648 = G.STONE3_2969; element(t177648, Jmod(num(add(sd_79902, Value(1.0))), 5.0)); }); double W9_79905 = (num(w_79900) * 0.36); double k_79906 = (0.78 + (0.18 * num(f13058(1.0, sd_79902))));
for (Walk t177649(listed({listed({Value(((-num(w_79900)) * 0.32)), h4_79901, st4_79904}), listed({Value((num(w_79900) * 0.32)), Value((num(h4_79901) * k_79906)), ({ const Value t177651[] = {st4_79904, element(G.METAL2_2970, 0.0), Value(0.4)}; call(G.mixc3_2961, undefined, t177651, uint32_t(3)); })})})); t177649.next();) { const Value t177650 = listOf(t177649.now()); Value x_79908 = element(t177650, 0.0); Value hh_79909 = element(t177650, 1.0); Value q2_79910 = element(t177650, 2.0);
{
(void)({ const Value t177652 = B13_79899; ({ const Value t177653[] = {Value((num(x_79908) - (W9_79905 / 2.0))), Value(0.0), Value(W9_79905), hh_79909, q2_79910}; invoke(t177652, NM(113), SITE(118290), t177653, uint32_t(5)); }); });
(void)({ const Value t177654 = B13_79899; ({ const Value t177655[] = {Value(((num(x_79908) - (W9_79905 / 2.0)) + 0.8)), Value((num(add(x_79908, Value((W9_79905 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_79909) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79902, Value(double(i32(num(x_79908)) | i32(0.0))))}; invoke(t177654, NM(1643), SITE(118291), t177655, uint32_t(9)); }); });
(void)({ const Value t177656 = B13_79899; ({ const Value t177657[] = {Value((num(x_79908) - (W9_79905 / 2.0))), Value(0.0), Value(W9_79905), hh_79909, Value(0.26)}; invoke(t177656, NM(15), SITE(118292), t177657, uint32_t(5)); }); });
(void)({ const Value t177658 = B13_79899; ({ const Value t177659[] = {Value((num(x_79908) - (W9_79905 / 2.0))), hh_79909, Value(W9_79905), Value(2.0), add(sd_79902, Value(4.0))}; invoke(t177658, NM(72), SITE(118293), t177659, uint32_t(5)); }); });
}
}
{ double y_79911 = (22.0 + (12.0 * num(f13058(2.0, sd_79902))));
for (; ({ double t177662 = y_79911; (t177662 < ((num(h4_79901) * k_79906) - 8.0)); }); (void)(y_79911 = ({ double t177660 = y_79911; (t177660 + (30.0 + (14.0 * num(f13058(double(i32(y_79911) | i32(0.0)), sd_79902))))); }))) {
{
(void)({ const Value t177663 = B13_79899; ({ const Value t177664[] = {Value(((-num(w_79900)) * 0.16)), Value(y_79911), Value((num(w_79900) * 0.32)), Value(4.0), element(G.STONE3_2969, 2.0)}; invoke(t177663, NM(113), SITE(118294), t177664, uint32_t(5)); }); });
(void)({ const Value t177665 = B13_79899; ({ const Value t177666[] = {Value(((-num(w_79900)) * 0.16)), Value((y_79911 + 1.0)), Value((num(w_79900) * 0.32)), Value(1.7), ({ const Value t177667 = B13_79899; ({ const Value t177668[] = {G.WARM20_2962, Value(0.95), Value(0.35)}; invoke(t177667, NM(132), SITE(118295), t177668, uint32_t(3)); }); }), Value(0.0)}; invoke(t177665, NM(113), SITE(118296), t177666, uint32_t(6)); }); });
(void)({ const Value t177669 = B13_79899; ({ const Value t177670[] = {Value(((-num(w_79900)) * 0.15)), Value((y_79911 + 4.0)), Value((num(w_79900) * 0.3)), Value(1.4), sd_79902}; invoke(t177669, NM(72), SITE(118297), t177670, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 91599
Value f13058(double i_79907, Value sd_79902) { Globals& G = *now_; 
return ({ const Value t177671[] = {sd_79902, Value(5.0), Value(i_79907)}; call(G.hash_260, undefined, t177671, uint32_t(3)); });
}
// crates 91734
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79996 = c[0]; Value w_79997 = c[1]; Value h4_79998 = c[2]; Value sd_79999 = c[3]; 
double W9_80000 = 6.1; double H6_80001 = 2.6;
{ double x_80002 = ((-num(w_79997)) / 2.0); double i_80003 = 0.0;
for (; ({ double t177837 = x_80002; (t177837 < ((num(w_79997) / 2.0) - W9_80000)); }); (void)(x_80002 = (x_80002 + (W9_80000 + 0.3))), (i_80003 = (i_80003 + 1.0))) {
{
double n3_80004 = (1.0 + std::floor(((num(({ const Value t177838[] = {sd_79999, Value(i_80003)}; call(G.hash_260, undefined, t177838, uint32_t(2)); })) * num(h4_79998)) / H6_80001)));
{ double j_80005 = 0.0;
for (; (j_80005 < n3_80004); (j_80005 = (j_80005 + 1.0))) {
{
Value q2_80006 = ({ Value t177841 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t177841, double(i32((num(({ const Value t177840[] = {sd_79999, Value(i_80003), Value(j_80005)}; call(G.hash_260, undefined, t177840, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t177842 = B13_79996; ({ const Value t177843[] = {Value(x_80002), Value((j_80005 * H6_80001)), Value(W9_80000), Value((H6_80001 - 0.1)), q2_80006}; invoke(t177842, NM(113), SITE(118366), t177843, uint32_t(5)); }); });
{ double e_80007 = 1.0;
for (; (e_80007 < 5.0); (e_80007 = (e_80007 + 1.0))) {
(void)({ const Value t177845 = B13_79996; ({ const Value t177846[] = {listed({listed({Value(({ double t177847 = x_80002; (t177847 + ((e_80007 * W9_80000) / 5.0)); })), Value(((j_80005 * H6_80001) + 0.3))}), listed({Value(({ double t177848 = x_80002; (t177848 + ((e_80007 * W9_80000) / 5.0)); })), Value((((j_80005 * H6_80001) + H6_80001) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t177845, NM(49), SITE(118367), t177846, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// sport 91984
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80195 = c[0]; Value w_80196 = c[1]; Value h4_80197 = c[2]; Value sd_80198 = c[3]; Value n3_80199 = c[4]; 
double t_80200 = Jmod((Jmod(num(n3_80199), 5.0) + 5.0), 5.0); double H6_80201 = Jmin(num(h4_80197), 10.0); Value st4_80202 = ({ Value t178228 = G.STONE3_2969; element(t178228, Jmod(num(sd_80198), 5.0)); }); double u_80203 = Jmod((Jmod(std::floor((num(n3_80199) / 5.0)), 3.0) + 3.0), 3.0); Value col_80204 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_80200 + (u_80203 * (truthy(t_80200) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t178229 = B13_80195; ({ const Value t178230[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80201), st4_80202}; invoke(t178229, NM(113), SITE(118515), t178230, uint32_t(5)); }); });
(void)({ const Value t178231 = B13_80195; ({ const Value t178232[] = {listed({listed({Value((-7.2)), Value(H6_80201)}), listed({Value((-7.2)), Value((H6_80201 + 0.8))}), listed({Value(0.0), Value((H6_80201 + 2.0)), Value(7.2), Value((H6_80201 + 0.8))}), listed({Value(7.2), Value(H6_80201)})}), col_80204}; invoke(t178231, NM(275), SITE(118516), t178232, uint32_t(2)); }); });
(void)({ const Value t178233 = B13_80195; ({ const Value t178234[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_80201 - 2.2)), ({ const Value t178235 = B13_80195; ({ const Value t178236[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t178235, NM(132), SITE(118517), t178236, uint32_t(3)); }); }), Value(0.7)}; invoke(t178233, NM(113), SITE(118518), t178234, uint32_t(6)); }); });
Value F7_80205 = (truthy(get(B13_80195, NM(146), SITE(118519))) ? ({ const Value t178237[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2987, undefined, t178237, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_80200 == 0.0)) {
{
(void)({ const Value t178238 = B13_80195; ({ const Value t178239[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t178240[] = {B13_80195, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2988, undefined, t178240, uint32_t(3)); }), Value(0.4)}; invoke(t178238, NM(113), SITE(118520), t178239, uint32_t(6)); }); });
for (Walk t178241(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t178241.next();) { Value x_80210 = t178241.now();
{
(void)({ const Value t178242 = B13_80195; ({ const Value t178243[] = {x_80210, Value(2.0), Value(0.15), F7_80205}; invoke(t178242, NM(262), SITE(118521), t178243, uint32_t(4)); }); });
(void)({ const Value t178244 = B13_80195; ({ const Value t178245[] = {listed({listed({Value((num(x_80210) - 0.2)), Value(1.95)}), listed({Value((num(x_80210) - 0.7)), Value(2.3)})}), F7_80205, Value(0.1)}; invoke(t178244, NM(49), SITE(118522), t178245, uint32_t(3)); }); });
}
}
(void)({ const Value t178246 = B13_80195; ({ const Value t178247[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t178246, NM(49), SITE(118523), t178247, uint32_t(3)); }); });
(void)({ const Value t178248 = B13_80195; ({ const Value t178249[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_2982}; invoke(t178248, NM(113), SITE(118524), t178249, uint32_t(5)); }); });
(void)f13100(Value(4.4), Value(4.75), 1.0, B13_80195, F7_80205);
}
} else {
if ((t_80200 == 1.0)) {
{
{ double i_80211 = 0.0;
for (; (i_80211 < 40.0); (i_80211 = (i_80211 + 1.0))) {
(void)({ const Value t178251 = B13_80195; ({ const Value t178252[] = {Value(((-6.2) + (12.4 * num(({ const Value t178253[] = {sd_80198, Value(i_80211)}; call(G.hash_260, undefined, t178253, uint32_t(2)); }))))), Value((1.0 + ((H6_80201 - 3.0) * num(({ const Value t178254[] = {sd_80198, Value(i_80211), Value(2.0)}; call(G.hash_260, undefined, t178254, uint32_t(3)); }))))), Value(0.12), ({ Value t178255 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t178255, double(i32(i_80211) & i32(3.0))); })}; invoke(t178251, NM(262), SITE(118525), t178252, uint32_t(4)); }); });
} }
for (Walk t178256(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t178256.next();) { const Value t178257 = listOf(t178256.now()); Value x_80212 = element(t178257, 0.0); Value y_80213 = element(t178257, 1.0);
{
(void)f13100(x_80212, y_80213, 1.0, B13_80195, F7_80205);
(void)({ const Value t178258 = B13_80195; ({ const Value t178259[] = {listed({listed({x_80212, add(y_80213, Value(1.2))}), listed({add(x_80212, Value(0.1)), Value((H6_80201 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t178258, NM(49), SITE(118526), t178259, uint32_t(3)); }); });
}
}
}
} else {
if ((t_80200 == 2.0)) {
{
for (Walk t178260(listed({Value((-5.6)), Value(4.0)})); t178260.next();) { Value x_80214 = t178260.now();
{
(void)({ const Value t178261 = B13_80195; ({ const Value t178262[] = {listed({listed({x_80214, Value(0.8)}), listed({x_80214, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t178261, NM(49), SITE(118527), t178262, uint32_t(3)); }); });
(void)({ const Value t178263 = B13_80195; ({ const Value t178264[] = {add(x_80214, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_2982, Value(0.5)}; invoke(t178263, NM(113), SITE(118528), t178264, uint32_t(6)); }); });
}
}
(void)f13100(Value((-2.8)), Value(2.6), 1.0, B13_80195, F7_80205);
(void)f13100(Value((-0.4)), Value(0.8), MISSING, B13_80195, F7_80205);
(void)f13100(Value(2.0), Value(1.4), 1.0, B13_80195, F7_80205);
(void)({ const Value t178265 = B13_80195; ({ const Value t178266[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t178265, NM(262), SITE(118529), t178266, uint32_t(4)); }); });
}
} else {
if ((t_80200 == 3.0)) {
{
for (Walk t178267(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t178267.next();) { Value x_80215 = t178267.now();
{
(void)f13100(x_80215, Value(0.8), 1.0, B13_80195, F7_80205);
(void)({ const Value t178268 = B13_80195; ({ const Value t178269[] = {listed({listed({Value((num(x_80215) - 0.5)), Value(0.85)}), listed({add(x_80215, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t178268, NM(49), SITE(118530), t178269, uint32_t(3)); }); });
(void)({ const Value t178270 = B13_80195; ({ const Value t178271[] = {listed({listed({add(x_80215, Value(0.9)), Value(1.0)}), listed({add(x_80215, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t178270, NM(49), SITE(118531), t178271, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t178272 = B13_80195; ({ const Value t178273[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t178272, NM(49), SITE(118532), t178273, uint32_t(3)); }); });
for (Walk t178274(listed({Value((-3.0)), Value(3.2)})); t178274.next();) { Value x_80216 = t178274.now();
(void)f13100(x_80216, Value(0.8), 1.0, B13_80195, F7_80205);
}
(void)({ const Value t178275 = B13_80195; ({ const Value t178276[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t178275, NM(49), SITE(118533), t178276, uint32_t(3)); }); });
}
}
}
}
}
{ double x_80217 = (-6.6);
for (; (x_80217 < 6.8); (void)(x_80217 = (x_80217 + 2.2))) {
(void)({ const Value t178278 = B13_80195; ({ const Value t178279[] = {listed({listed({Value(x_80217), Value(0.8)}), listed({Value(x_80217), Value((H6_80201 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t178278, NM(49), SITE(118534), t178279, uint32_t(3)); }); });
} }
(void)({ const Value t178280 = B13_80195; ({ const Value t178281[] = {Value((-3.4)), Value((H6_80201 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_80195, NM(146), SITE(118536))) ? ({ const Value t178282[] = {({ const Value t178283 = col_80204; ({ const Value t178284[] = {Value(function(w13101, "", 1, {}, 2))}; invoke(t178283, NM(16), SITE(118535), t178284, uint32_t(1)); }); })}; call(G.css4_2987, undefined, t178282, uint32_t(1)); }) : col_80204), Value(0.4)}; invoke(t178280, NM(113), SITE(118537), t178281, uint32_t(6)); }); });
(void)({ const Value t178285 = B13_80195; ({ const Value t178286[] = {element(element(G.HALLS2_2998, u_80203), t_80200), Value(0.0), Value((H6_80201 - 1.05)), Value(0.66), G.WHITE18_2982}; invoke(t178285, NM(39), SITE(118538), t178286, uint32_t(5)); }); });
(void)({ const Value t178287[] = {B13_80195, Value(5.3), Value(1.3), Value(2.3), col_80204}; call(G.door2_2990, undefined, t178287, uint32_t(5)); });
return undefined;
}
// statue 92311
Value w13145(const Call& c) { (void)c;     Value E2_80375 = c[0]; 
(void)({ const Value t178713 = E2_80375; ({ const Value t178714[] = {TX(1405), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t178713, NM(477), SITE(118772), t178714, uint32_t(5)); }); });
if (less(get(E2_80375, NM(1067), SITE(118773)), Value(0.4), 1)) {
{
(void)({ const Value t178715 = E2_80375; ({ const Value t178716[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1323), Value(1.0)})}; invoke(t178715, NM(696), SITE(118774), t178716, uint32_t(3)); }); });
if (less(({ const Value t178717 = E2_80375; ({ const Value t178718[] = {Value(4.0)}; invoke(t178717, NM(158), SITE(118775), t178718, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178719 = E2_80375; ({ const Value t178720[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(1258), Value(1.0)})}; invoke(t178719, NM(696), SITE(118776), t178720, uint32_t(3)); }); });
}
}
}
return undefined;
}
// football 92378
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80403 = c[0]; 
(void)({ const Value t178803 = E2_80403; ({ const Value t178804[] = {TX(8675), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t178803, NM(477), SITE(118840), t178804, uint32_t(5)); }); });
(void)({ Value t178808 = get(get(E2_80403, NM(1130), SITE(118842)), NM(160), SITE(118843)); ({ const Value t178807 = ({ const Value t178805 = E2_80403; ({ const Value t178806[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t178805, NM(194), SITE(118841), t178806, uint32_t(1)); }); }); set(t178808, NM(179), t178807, SITE(118844)); t178807; }); });
if (less(get(E2_80403, NM(1067), SITE(118845)), Value(0.25), 0)) {
return undefined;
}
double t_80404 = (num(get(E2_80403, NM(153), SITE(118846))) * 0.5); double bx3_80405 = ((6.0 * std::sin((t_80404 * 0.9))) + (1.5 * std::sin((t_80404 * 2.3)))); Value b_80406 = ({ const Value t178809[] = {get(E2_80403, NM(153), SITE(118847)), Value(1.7)}; call(G.flight2_3004, undefined, t178809, uint32_t(2)); });
{ double k_80407 = 0.0;
for (; (k_80407 < 7.0); (k_80407 = (k_80407 + 1.0))) {
{
double T5_80408 = ((t_80404 - 0.25) - (0.13 * k_80407)); Value x_80409 = ((k_80407 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_80404)))) : ({ const Value t178811[] = {Value(({ double t178812 = (((6.0 * std::sin((T5_80408 * 0.9))) + (1.5 * std::sin((T5_80408 * 2.3)))) * (0.6 + (0.1 * k_80407))); (t178812 + ((k_80407 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_256, undefined, t178811, uint32_t(3)); })); double v_80410 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_80408 * 0.9))) + (1.7 * std::cos((T5_80408 * 2.3)))); bool go4_80411 = ((std::fabs(v_80410) > 0.5) && (k_80407 < 6.0));
(void)({ const Value t178813 = E2_80403; ({ const Value t178814[] = {Value((1.0 + k_80407)), x_80409, made(SHAPE(1917), {Value(go4_80411), (go4_80411 ? Value(({ double t178815 = (num(get(E2_80403, NM(153), SITE(118848))) * 5.0); (t178815 + k_80407); })) : ({ 0.0; undefined; })), (go4_80411 ? ({ 0.0; undefined; }) : TX(69)), Value(((k_80407 == 6.0) ? (-1.0) : ((v_80410 > 0.0) ? 1.0 : (-1.0)))), ((k_80407 == 6.0) ? TX(8676) : (truthy(double(i32(k_80407) & i32(1.0))) ? TX(6661) : TX(2206))), (truthy(double(i32(k_80407) & i32(1.0))) ? TX(2205) : TX(7987)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_80407, 3.0) - 1.0) * 1.0))}; invoke(t178813, NM(696), SITE(118849), t178814, uint32_t(5)); }); });
}
} }
(void)({ const Value t178816[] = {E2_80403, Value(bx3_80405), Value((0.12 + (num(get(b_80406, NM(203), SITE(118850))) * 0.5))), G.WHITE18_2982, Value(0.12)}; call(G.ball3_3007, undefined, t178816, uint32_t(5)); });
return undefined;
}
// a 92675
Value w13193(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value z_80535 = c[0]; 
return Value((({ Value t179048 = get(d_80532, NM(613), SITE(119023)); (num(t179048) - f13192(z_80535, d_80532)); }) + 14.0));
}
// open5 94012
Value w13231(const Call& c) { (void)c;     Value K_80642 = c[0]; Value t_80643 = c[1]; 
return ({ const bool t179251 = !!truthy(get(t_80643, NM(77), SITE(119169))); !t179251 ? Value(t179251) : ({ const Value t179249 = get(t_80643, NM(77), SITE(119170)); ({ const Value t179250[] = {Value(function(w13232, "", 1, {K_80642}, 2))}; invoke(t179249, NM(56), SITE(119171), t179250, uint32_t(1)); }); }); });
}
// begin2 96402
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_81341 = c[0]; Value i_81342 = c[1]; Value T5_81343 = c[2]; 
(void)({ const double t181174 = 0.9; set(get(K_81341, NM(160), SITE(120258)), NM(183), Value(t181174), SITE(120259)); t181174; });
return ({ const Value t181175[] = {K_81341, get(T5_81343, NM(114), SITE(120260)), add(get(T5_81343, NM(8), SITE(120261)), Value(1.0)), get(T5_81343, NM(265), SITE(120262)), get(T5_81343, NM(49), SITE(120263))}; call(G.pen5_2513, undefined, t181175, uint32_t(5)); });
}
// small8 96406
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_81344 = c[0]; Value T5_81345 = c[1]; 
(void)({ const double t181176 = 0.9; set(get(K_81344, NM(160), SITE(120264)), NM(183), Value(t181176), SITE(120265)); t181176; });
return ({ const Value t181177[] = {K_81344, get(T5_81345, NM(7), SITE(120266)), get(T5_81345, NM(8), SITE(120267)), get(T5_81345, NM(265), SITE(120268)), get(T5_81345, NM(269), SITE(120269))}; call(G.pen5_2513, undefined, t181177, uint32_t(5)); });
}
// function 96849
Value w13400(const Call& c) { (void)c;     const Value t181463 = listOf(c[0]); Value x_81457 = element(t181463, 0.0); Value y_81458 = element(t181463, 1.0); 
return listed({listed({listed({Value((num(x_81457) - 4.0)), Value(0.0)}), listed({x_81457, y_81458})}), listed({listed({add(x_81457, Value(4.0)), Value(0.0)}), listed({x_81457, y_81458})})});
}
// species 97427
Value w13452(const Call& c) { (void)c;      
return listed({TX(8724), Value(0.7), Value(3.4)});
}
// function 97837
Value w13500(const Call& c) { Globals& G = *now_; (void)c;   const Value x_81970 = c.fn->held_()[0]; const Value W9_81979 = c.fn->held_()[1]; const Value R5_81981 = c.fn->held_()[2]; const Value y_81972 = c.fn->held_()[3]; const Value h4_81973 = c.fn->held_()[4];  Value u_82001 = c[0]; 
return listed({listed({Value((num(x_81970) - num(({ const Value t182648[] = {W9_81979, R5_81981, u_82001}; call(G.mix3_257, undefined, t182648, uint32_t(3)); })))), add(y_81972, Value(((num(h4_81973) * num(u_82001)) * 0.96)))}), listed({add(x_81970, ({ const Value t182649[] = {W9_81979, R5_81981, u_82001}; call(G.mix3_257, undefined, t182649, uint32_t(3)); })), add(y_81972, Value(((num(h4_81973) * num(u_82001)) * 0.96)))})});
}
// function 97891
Value w13509(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82060 = c.fn->held_()[0];  Value K2_82061 = c[0]; Value P16_82062 = c[1]; 
return ({ Arr* t182759 = array(3); t182759->push(K2_82061); t182759->push(P16_82062); spread(t182759, o_82060); const Value t182759r = call(G.curtain_3257, undefined, t182759->a, uint32_t(t182759->n)); keep(t182759); t182759r; });
}
// at8 101876
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K_83456 = c[0]; Value T5_83457 = c[1]; 
(void)({ const double t185970 = 0.9; set(get(K_83456, NM(160), SITE(122781)), NM(183), Value(t185970), SITE(122782)); t185970; });
return ({ const Value t185971[] = {K_83456, get(T5_83457, NM(7), SITE(122783)), get(T5_83457, NM(8), SITE(122784)), get(T5_83457, NM(265), SITE(122785)), get(T5_83457, NM(269), SITE(122786))}; call(G.pen6_3233, undefined, t185971, uint32_t(5)); });
}
// function 102723
Value w13823(const Call& c) { (void)c;   const Value P15_84076 = c.fn->held_()[0]; const Value W9_84078 = c.fn->held_()[1]; const Value f3_84077 = c.fn->held_()[2];  const Value t187846 = listOf(c[0]); Value t_84084 = element(t187846, 0.0); Value e_84085 = element(t187846, 1.0); 
(void)({ const Value t187847 = P15_84076; ({ const Value t187848[] = {Value(((-1.2) + (num(e_84085) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_84078}; invoke(t187847, NM(113), SITE(123865), t187848, uint32_t(5)); }); });
(void)({ const Value t187849 = P15_84076; ({ const Value t187850[] = {t_84084, Value(((-0.84) + (num(e_84085) * 0.86))), Value(3.08), Value(0.5), ({ const Value t187851[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_84077, undefined, t187851, uint32_t(1)); })}; invoke(t187849, NM(39), SITE(123866), t187850, uint32_t(5)); }); });
return undefined;
}
// function 104421
Value w13969(const Call& c) { (void)c;   Box* text2_84666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_84722 = truthy(c.fn->held_()[1]); const Value own9_84721 = c.fn->held_()[2]; const Value n3_84724 = c.fn->held_()[3]; const Value out10_84662 = c.fn->held_()[4];  Value t3_84725 = c[0]; Value x_84726 = c[1]; Value y_84727 = c[2]; Value a2_84728 = restArgs(c, 3); 
(void)(text2_84666->v = Value(true));
if (!left_84722) {
{
(void)({ const Value t189115 = element(own9_84721, n3_84724); ({ Arr* t189116 = array(5); t189116->push(out10_84662); t189116->push(t3_84725); t189116->push(x_84726); t189116->push(y_84727); spread(t189116, a2_84728); const Value t189116r = invoke(t189115, NM(237), SITE(124603), t189116->a, uint32_t(t189116->n)); keep(t189116); t189116r; }); });
return undefined;
}
}
Value M7_84729 = ({ const Value t189117 = out10_84662; invoke(t189117, NM(246), SITE(124604), nullptr, uint32_t(0)); }); double wide4_84730 = ({ Value t189121 = get(({ const Value t189118 = out10_84662; ({ const Value t189119[] = {t3_84725}; invoke(t189118, NM(28), SITE(124605), t189119, uint32_t(1)); }); }), NM(29), SITE(124606)); Jmin(num(t189121), num(({ const Value t189120 = element(a2_84728, 0.0); !t189120.none() ? t189120 : Value(1000000000.0); }))); }); Value al_84731 = get(out10_84662, NM(31), SITE(124607)); Value cx_84732 = add(x_84726, Value((equal(al_84731, TX(11)) ? 0.0 : ((equal(al_84731, TX(9)) || equal(al_84731, TX(255))) ? ((-wide4_84730) / 2.0) : (wide4_84730 / 2.0))))); Value X_84733 = ({ double t189123 = ({ double t189122 = (num(get(M7_84729, NM(126), SITE(124608))) * num(cx_84732)); (t189122 + (num(get(M7_84729, NM(160), SITE(124609))) * num(y_84727))); }); add(Value(t189123), get(M7_84729, NM(247), SITE(124610))); });
(void)({ const Value t189124 = out10_84662; ({ const Value t189125[] = {Value((-num(get(M7_84729, NM(126), SITE(124611))))), get(M7_84729, NM(127), SITE(124612)), Value((-num(get(M7_84729, NM(160), SITE(124613))))), get(M7_84729, NM(248), SITE(124614)), Value(({ double t189126 = (2.0 * num(X_84733)); (t189126 - num(get(M7_84729, NM(247), SITE(124615)))); })), get(M7_84729, NM(202), SITE(124616))}; invoke(t189124, NM(568), SITE(124617), t189125, uint32_t(6)); }); });
(void)({ const Value t189127 = element(own9_84721, n3_84724); ({ Arr* t189128 = array(5); t189128->push(out10_84662); t189128->push(t3_84725); t189128->push(x_84726); t189128->push(y_84727); spread(t189128, a2_84728); const Value t189128r = invoke(t189127, NM(237), SITE(124618), t189128->a, uint32_t(t189128->n)); keep(t189128); t189128r; }); });
(void)({ const Value t189129 = out10_84662; ({ const Value t189130[] = {M7_84729}; invoke(t189129, NM(568), SITE(124619), t189130, uint32_t(1)); }); });
return undefined;
}
// function 104589
Value w13985(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84787 = c.fn->held_()[0]; const double n3_84789 = num(c.fn->held_()[1]); const double z_84788 = num(c.fn->held_()[2]); const Value q2_84786 = c.fn->held_()[3]; const double high4_84791 = num(c.fn->held_()[4]); const double k_84792 = num(c.fn->held_()[5]);  Value K_84795 = c[0]; 
(void)eraseName(c2_84787, NM(317));
Value land2_84796 = get(K_84795, NM(79), SITE(124741)); Value keep4_84797 = get(land2_84796, NM(1044), SITE(124742)); Value slot_84798 = element(get(K_84795, NM(1406), SITE(124743)), n3_84789); double i0_84799 = Jround((num(get(K_84795, NM(78), SITE(124744))) / num(slot_84798))); Value id_84800 = ({ const Value t189257[] = {Value(512.0)}; construct(global(NM(1325), SITE(124745)), t189257, uint32_t(1)); }); Value v_84801 = ({ const Value t189259 = ({ const Value t189258[] = {Value(512.0)}; construct(global(NM(175), SITE(124746)), t189258, uint32_t(1)); }); ({ const Value t189260[] = {null}; invoke(t189259, NM(182), SITE(124747), t189260, uint32_t(1)); }); });
{ double i_84813 = (i0_84799 - 256.0);
for (; (i_84813 < (i0_84799 + 256.0)); (i_84813 = (i_84813 + 1.0))) {
(void)({ double t189263 = double(i32(i_84813) & i32(511.0)); ({ const double t189262 = i_84813; put(id_84800, Value(t189263), Value(t189262)); t189262; }); });
} }
Value H6_84802 = ({ const Value t189264 = land2_84796; ({ const Value t189265[] = {get(K_84795, NM(78), SITE(124748)), Value(z_84788)}; invoke(t189264, NM(54), SITE(124749), t189265, uint32_t(2)); }); });
(void)({ const Value t189266 = made(SHAPE(1999), {get(K_84795, NM(78), SITE(124750)), H6_84802, get(q2_84786, NM(65), SITE(124751)), Value(high4_84791), Value((num(add(get(q2_84786, NM(1063), SITE(124752)), Value(0.5))) / 4.0)), get(q2_84786, NM(382), SITE(124753))}); put(v_84801, Value(double(i32(i0_84799) & i32(511.0))), t189266); t189266; });
(void)({ const Value t189269 = ({ const Value t189267 = get(K_84795, NM(787), SITE(124754)); ({ const Value t189268[] = {Value(function(w13986, "", 0, {id_84800, v_84801}, 2))}; invoke(t189267, NM(16), SITE(124755), t189268, uint32_t(1)); }); }); set(land2_84796, NM(1044), t189269, SITE(124756)); t189269; });
Value x_84803 = ({ const Value t189270 = K_84795; ({ const Value t189271[] = {get(K_84795, NM(78), SITE(124757)), Value(z_84788)}; invoke(t189270, NM(323), SITE(124758), t189271, uint32_t(2)); }); }); Value y_84804 = add(({ const Value t189272 = K_84795; ({ const Value t189273[] = {H6_84802, Value(z_84788)}; invoke(t189272, NM(324), SITE(124759), t189273, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t189274 = c2_84787; ({ const Value t189275[] = {Value(k_84792), Value(0.0), Value(0.0), Value(k_84792), Value(({ double t189276 = (G.TREE_3478 / 2.0); (t189276 - (num(x_84803) * k_84792)); })), Value(({ double t189277 = (G.TREE_3478 * 0.97); (t189277 - (num(y_84804) * k_84792)); }))}; invoke(t189274, NM(568), SITE(124760), t189275, uint32_t(6)); }); });
Value L3_84805 = get(K_84795, NM(192), SITE(124761)); Value P15_84806 = get(L3_84805, NM(297), SITE(124762)); Value Q6_84807 = get(L3_84805, NM(225), SITE(124763)); Value S37_84808 = get(L3_84805, NM(341), SITE(124764)); Value W9_84809 = ({ const Value t189278[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_84806, undefined, t189278, uint32_t(1)); });
(void)({ const Value t189279 = Value(function(w13989, "", 1, {}, 2)); set(L3_84805, NM(297), t189279, SITE(124765)); t189279; });
(void)({ const Value t189280 = Value(function(w13990, "", 1, {Q6_84807, W9_84809}, 2)); set(L3_84805, NM(225), t189280, SITE(124766)); t189280; });
(void)({ const Value t189281 = Value(function(w13991, "", 1, {S37_84808, W9_84809}, 2)); set(L3_84805, NM(341), t189281, SITE(124767)); t189281; });
Value faces3_84811 = ({ const Value t189283 = ({ Value t189282 = get(K_84795, NM(304), SITE(124768)); element(t189282, get(q2_84786, NM(65), SITE(124769))); }); truthy(t189283) ? t189283 : Value(array()); }); Value as_84812 = ({ const Value t189284 = faces3_84811; invoke(t189284, NM(232), SITE(124770), nullptr, uint32_t(0)); });
(void)({ const Value t189285 = as_84812; ({ const Value t189286[] = {Value(function(w13992, "", 2, {faces3_84811}, 2))}; invoke(t189285, NM(21), SITE(124771), t189286, uint32_t(1)); }); });
{ Finally fin_189287([&] {
(void)({ const Value t189288 = as_84812; ({ const Value t189289[] = {Value(function(w13993, "", 2, {faces3_84811}, 2))}; invoke(t189288, NM(21), SITE(124772), t189289, uint32_t(1)); }); });
(void)({ const Value t189290 = keep4_84797; set(land2_84796, NM(1044), t189290, SITE(124773)); t189290; });
(void)({ const Value t189291 = P15_84806; set(L3_84805, NM(297), t189291, SITE(124774)); t189291; });
(void)({ const Value t189292 = Q6_84807; set(L3_84805, NM(225), t189292, SITE(124775)); t189292; });
(void)({ const Value t189293 = S37_84808; set(L3_84805, NM(341), t189293, SITE(124776)); t189293; });
});
{
(void)({ const Value t189294 = K_84795; ({ const Value t189295[] = {Value(n3_84789), Value(z_84788)}; invoke(t189294, NM(250), SITE(124777), t189295, uint32_t(2)); }); });
Value big3_84822 = ({ const Value t189297 = ({ Value t189296 = get(K_84795, NM(304), SITE(124778)); element(t189296, add(get(q2_84786, NM(65), SITE(124779)), TX(118))); }); truthy(t189297) ? t189297 : faces3_84811; }); Value g_84823 = ({ const bool t189299 = (equal(element(get(q2_84786, NM(1481), SITE(124780)), 0.0), TX(2175)) && !equal(get(q2_84786, NM(65), SITE(124781)), TX(1858))); !t189299 ? Value(t189299) : element(big3_84822, std::floor(({ double t189298 = (num(add(get(q2_84786, NM(1063), SITE(124782)), Value(0.5))) / 4.0); (t189298 * num(lengthOf(big3_84822, SITE(124783)))); }))); });
if (truthy(({ const Value t189300 = g_84823; !truthy(t189300) ? t189300 : get(g_84823, NM(273), SITE(124784)); }))) {
{
(void)({ const Value t189301 = TX(8895); set(c2_84787, NM(27), t189301, SITE(124785)); t189301; });
double tall2_84824 = ({ Value t189306 = ({ const Value t189302 = K_84795; ({ const Value t189303[] = {H6_84802, Value(z_84788)}; invoke(t189302, NM(324), SITE(124786), t189303, uint32_t(2)); }); }); (num(t189306) - num(({ const Value t189304 = K_84795; ({ const Value t189305[] = {add(H6_84802, Value(high4_84791)), Value(z_84788)}; invoke(t189304, NM(324), SITE(124787), t189305, uint32_t(2)); }); }))); });
for (Walk t189307(get(g_84823, NM(273), SITE(124788))); t189307.next();) { Value l_84825 = t189307.now();
{
(void)({ const Value t189308 = c2_84787; invoke(t189308, NM(180), SITE(124789), nullptr, uint32_t(0)); });
(void)({ const Value t189309 = K_84795; ({ const Value t189310[] = {c2_84787, l_84825, x_84803, y_84804, Value(tall2_84824)}; invoke(t189309, NM(307), SITE(124790), t189310, uint32_t(5)); }); });
(void)({ const Value t189311 = c2_84787; invoke(t189311, NM(182), SITE(124791), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// FAR7 106469
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value p_85409 = c[0]; 
return ({ const Value t190142[] = {Value((18.0 * ({ double t190146 = ({ Value t190143 = element(p_85409, 3.0); (num(t190143) - num(element(p_85409, 0.0))); }); double t190147 = ({ Value t190144 = element(p_85409, 4.0); (num(t190144) - num(element(p_85409, 1.0))); }); Jhypot({t190146, t190147, ({ Value t190145 = element(p_85409, 5.0); (num(t190145) - num(element(p_85409, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_256, undefined, t190142, uint32_t(3)); });
}
// function 106655
Value w14119(const Call& c) { (void)c;   const Value top3_85447 = c.fn->held_()[0]; const double most2_85452 = num(c.fn->held_()[1]); const Value G17_85446 = c.fn->held_()[2];  Value q2_85466 = c[0]; Value i_85467 = c[1]; 
return Value(({ Value t190262 = element(top3_85447, i_85467); Jmin(num(t190262), Jmax(num(q2_85466), (f14118(i_85467, G17_85446) + most2_85452))); }));
}
// mixc8 107175
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85804 = c[0]; Value b_85805 = c[1]; Value t_85806 = c[2]; 
return listed({({ const Value t190656[] = {element(a2_85804, 0.0), element(b_85805, 0.0), t_85806}; call(G.mix3_257, undefined, t190656, uint32_t(3)); }), ({ const Value t190657[] = {element(a2_85804, 1.0), element(b_85805, 1.0), t_85806}; call(G.mix3_257, undefined, t190657, uint32_t(3)); }), ({ const Value t190658[] = {element(a2_85804, 2.0), element(b_85805, 2.0), t_85806}; call(G.mix3_257, undefined, t190658, uint32_t(3)); })});
}
// sock 108061
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86031 = c[0]; Value d_86032 = c[1]; 
(void)({ const Value t191080 = self; ({ const Value t191081[] = {X_86031, d_86032}; invoke(t191080, NM(54), SITE(125829), t191081, uint32_t(2)); }); });
(void)({ const Value t191082 = self; ({ const Value t191083[] = {X_86031, d_86032, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3670, NM(358), SITE(125830))}; invoke(t191082, NM(489), SITE(125831), t191083, uint32_t(6)); }); });
{ double i_86033 = 0.0;
for (; (i_86033 < 5.0); (i_86033 = (i_86033 + 1.0))) {
{
Value a2_86034 = add(X_86031, Value((i_86033 * 0.62))); Value b_86035 = add(a2_86034, Value(0.62)); double r0_86036 = (0.42 - (i_86033 * 0.05)); double r12_86037 = (r0_86036 - 0.05); double y_86038 = (5.75 - (i_86033 * 0.1));
(void)({ const Value t191085 = self; ({ const Value t191086[] = {listed({listed({a2_86034, Value((y_86038 - r0_86036)), d_86032}), listed({b_86035, Value(((y_86038 - 0.1) - r12_86037)), d_86032}), listed({b_86035, Value(((y_86038 - 0.1) + r12_86037)), d_86032}), listed({a2_86034, Value((y_86038 + r0_86036)), d_86032})}), (truthy(double(i32(i_86033) & i32(1.0))) ? get(G.C2_3670, NM(358), SITE(125832)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t191085, NM(801), SITE(125833), t191086, uint32_t(2)); }); });
}
} }
return undefined;
}
// seat 108141
Value w14225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86116 = c[0]; Value d_86117 = c[1]; Value c2_86118 = c[2]; Value t191189 = c[3]; if (t191189.undef()) t191189 = Value(1.0); Value full_86119 = t191189; 
(void)({ const Value t191190 = self; ({ const Value t191191[] = {X_86116, d_86117}; invoke(t191190, NM(54), SITE(125890), t191191, uint32_t(2)); }); });
for (Walk t191192(listed({Value((-0.2)), Value(0.2)})); t191192.next();) { Value q2_86120 = t191192.now();
{
(void)({ const Value t191193 = self; ({ const Value t191194[] = {add(X_86116, q2_86120), d_86117, Value(0.0), Value(0.42), Value(0.045), ({ const Value t191195[] = {c2_86118, Value(0.8)}; call(G.dim8_3669, undefined, t191195, uint32_t(2)); })}; invoke(t191193, NM(489), SITE(125891), t191194, uint32_t(6)); }); });
(void)({ const Value t191196 = self; ({ const Value t191197[] = {add(X_86116, q2_86120), add(d_86117, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t191198[] = {c2_86118, Value(0.7)}; call(G.dim8_3669, undefined, t191198, uint32_t(2)); })}; invoke(t191196, NM(489), SITE(125892), t191197, uint32_t(6)); }); });
}
}
(void)({ const Value t191199 = self; ({ const Value t191200[] = {Value((num(X_86116) - 0.24)), add(X_86116, Value(0.24)), Value((num(d_86117) - 0.02)), add(d_86117, Value(0.42)), Value(0.42), Value(0.42), c2_86118}; invoke(t191199, NM(445), SITE(125893), t191200, uint32_t(7)); }); });
(void)({ const Value t191201 = self; ({ const Value t191202[] = {Value((num(X_86116) - 0.24)), add(X_86116, Value(0.24)), Value(0.46), Value(0.86), add(d_86117, Value(0.42)), ({ const Value t191203[] = {c2_86118, Value(0.92)}; call(G.dim8_3669, undefined, t191203, uint32_t(2)); })}; invoke(t191201, NM(367), SITE(125894), t191202, uint32_t(6)); }); });
if (truthy(full_86119)) {
(void)({ const Value t191204 = self; ({ const Value t191205[] = {X_86116, add(d_86117, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t191204, NM(1692), SITE(125895), t191205, uint32_t(4)); }); });
}
return undefined;
}
// function 111246
Value w14475(const Call& c) { (void)c;     Value f3_87488 = c[0]; 
return Value((-num(get(f3_87488, NM(1698), SITE(127708)))));
}
// o 111659
Value w14570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88032 = c.fn->held_()[0]; const Value z_88034 = c.fn->held_()[1];  Value f3_88048 = c[0]; 
return ({ const Value t195241 = self; ({ const Value t195242[] = {get(Q6_88032, NM(115), SITE(128113)), f3_88048, z_88034}; invoke(t195241, NM(421), SITE(128114), t195242, uint32_t(3)); }); });
}
// function 112245
Value w14699(const Call& c) { (void)c;     Value q2_88663 = c[0]; 
return listed({element(q2_88663, 1.0), element(q2_88663, 0.0)});
}
// clamp12 113659
Value w14766(const Call& c) { (void)c;     Value x_88815 = c[0]; Value t196332 = c[1]; if (t196332.undef()) t196332 = Value(0.0); Value a2_88816 = t196332; Value t196333 = c[2]; if (t196333.undef()) t196333 = Value(1.0); Value b_88817 = t196333; 
return (less(x_88815, a2_88816, 0) ? a2_88816 : (less(x_88815, b_88817, 1) ? b_88817 : x_88815));
}
// lowAt 115892
Value w14876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89204 = c[0]; Value o_89205 = c[1]; 
double x_89206 = (num(add(s2_89204, ({ const Value t197370 = self; ({ const Value t197371[] = {s2_89204, o_89205}; invoke(t197370, NM(2479), SITE(129824), t197371, uint32_t(2)); }); }))) / 100.0); double i_89207 = std::floor(x_89206);
return ({ const Value t197372[] = {({ const Value t197373 = self; ({ const Value t197374[] = {Value((i_89207 * 100.0))}; invoke(t197373, NM(3256), SITE(129825), t197374, uint32_t(1)); }); }), ({ const Value t197375 = self; ({ const Value t197376[] = {Value(((i_89207 * 100.0) + 100.0))}; invoke(t197375, NM(3256), SITE(129826), t197376, uint32_t(1)); }); }), Value((x_89206 - i_89207))}; call(G.mix3_257, undefined, t197372, uint32_t(3)); });
}
// calm_ 116030
Value w14891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89331 = c[0]; Value side7_89332 = c[1]; Value o_89333 = c[2]; Value z_89334 = c[3]; 
Value f0_89335 = Value(function(w14892, "f0", 1, {side7_89332, z_89334, self}, 2)); Value k_89336 = (less(side7_89332, Value(0.0), 0) ? get(p_89331, NM(1766), SITE(129965)) : get(p_89331, NM(1418), SITE(129966)));
if ((!less(k_89336, Value(0.00002), 1) || less(o_89333, Value(80.0), 0))) {
return ({ const Value t197592[] = {get(p_89331, NM(78), SITE(129967))}; call(f0_89335, undefined, t197592, uint32_t(1)); });
}
double b0_89337 = std::fabs(num(({ const Value t197593[] = {p_89331, Value((num(side7_89332) * num(o_89333)))}; call(G.bow2_3475, undefined, t197593, uint32_t(2)); }))); double r0_89338 = ((b0_89337 * num(k_89336)) / 0.9); double out10_89339 = (truthy(get(self, NM(351), SITE(129968))) ? 0.0 : ({ Value t197596 = ({ const Value t197594[] = {Value(r0_89338), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t197594, uint32_t(3)); }); Jmax(num(t197596), num(({ const Value t197595[] = {Value((num(o_89333) - b0_89337)), Value(120.0), Value(480.0)}; call(G.ease_259, undefined, t197595, uint32_t(3)); }))); })); Value H8_89340 = ((out10_89339 > 0.0) ? ({ const Value t197597[] = {Value((num(({ const Value t197598 = get(self, NM(4), SITE(129969)); ({ const Value t197599[] = {get(p_89331, NM(78), SITE(129970))}; invoke(t197598, NM(42), SITE(129971), t197599, uint32_t(1)); }); })) - 8.0)), ({ const Value t197600 = self; ({ const Value t197601[] = {get(p_89331, NM(78), SITE(129972)), o_89333}; invoke(t197600, NM(3263), SITE(129973), t197601, uint32_t(2)); }); }), Value(({ Value t197604 = ({ const Value t197602[] = {Value(r0_89338), Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t197602, uint32_t(3)); }); Jmax(num(t197604), num(({ const Value t197603[] = {Value((num(o_89333) - b0_89337)), Value(200.0), Value(800.0)}; call(G.ease_259, undefined, t197603, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197597, uint32_t(3)); }) : Value(0.0));
Value u_89342 = ({ const Value t197605[] = {Value((num(k_89336) * std::fabs(num(({ const Value t197606[] = {p_89331, o_89333}; call(G.bow2_3475, undefined, t197606, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_259, undefined, t197605, uint32_t(3)); });
if (less(u_89342, Value(0.02), 0)) {
return f14893(get(p_89331, NM(78), SITE(129974)), f0_89335, out10_89339, H8_89340);
}
double W9_89343 = (num(u_89342) * Jmin(620.0, (0.8 / num(k_89336))));
Value at__89344 = ({ Value t197611 = get(p_89331, NM(78), SITE(129975)); add(t197611, Value((truthy(get(self, NM(351), SITE(129978))) ? 0.0 : ({ double t197610 = ((num(u_89342) * num(({ const Value t197607[] = {o_89333, Value(400.0), Value(1300.0)}; call(G.ease_259, undefined, t197607, uint32_t(3)); }))) * 0.7); (t197610 * num(({ const Value t197608 = self; ({ const Value t197609[] = {get(p_89331, NM(78), SITE(129976)), o_89333}; invoke(t197608, NM(2479), SITE(129977), t197609, uint32_t(2)); }); }))); })))); });
double a2_89345 = 0.0; double n3_89346 = 0.0;
{ double e_89351 = (-3.0);
for (; (e_89351 <= 3.0); (e_89351 = (e_89351 + 1.0))) {
{
double g_89352 = (1.0 - (std::fabs(e_89351) / 4.5));
(void)(a2_89345 = ({ double t197613 = a2_89345; (t197613 + (g_89352 * num(f14893(add(at__89344, Value(((e_89351 * W9_89343) / 3.0))), f0_89335, out10_89339, H8_89340)))); }));
(void)(n3_89346 = (n3_89346 + g_89352));
}
} }
(void)(a2_89345 = ({ double t197614 = a2_89345; (t197614 / n3_89346); }));
double v_89347 = (truthy(get(self, NM(351), SITE(129979))) ? 0.0 : (num(u_89342) * num(({ const Value t197615[] = {o_89333, Value(480.0), Value(1250.0)}; call(G.ease_259, undefined, t197615, uint32_t(3)); }))));
if ((v_89347 > 0.0)) {
{
Value sd_89353 = get(get(self, NM(4), SITE(129980)), NM(137), SITE(129981)); double q2_89354 = ({ double t197618 = (26.0 * num(({ const Value t197616[] = {sd_89353, Value(633.0), Value((num(o_89333) / 830.0)), Value((num(get(p_89331, NM(78), SITE(129982))) / 210.0))}; call(G.noise2_262, undefined, t197616, uint32_t(4)); }))); (t197618 + (13.0 * num(({ const Value t197617[] = {sd_89353, Value(634.0), Value((num(o_89333) / 390.0)), Value((num(get(p_89331, NM(78), SITE(129983))) / 90.0))}; call(G.noise2_262, undefined, t197617, uint32_t(4)); })))); });
(void)(a2_89345 = ({ double t197621 = a2_89345; (t197621 + (v_89347 * ((q2_89354 > 0.0) ? q2_89354 : (q2_89354 * num(({ const Value t197619 = get(self, NM(79), SITE(129984)); ({ const Value t197620[] = {get(p_89331, NM(78), SITE(129985)), Value(100.0)}; invoke(t197619, NM(3045), SITE(129986), t197620, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_89345);
}
// dale 116064
Value w14896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89364 = c[0]; 
Value M7_89365 = ({ const Value t197648 = self; Value t197647 = get(t197648, NM(3264), SITE(130018)); if (t197647.none()) { t197647 = construct(global(NM(423), SITE(130020)), nullptr, uint32_t(0)); set(t197648, NM(3264), t197647, SITE(130019)); } t197647; });
Value v_89366 = ({ const Value t197649 = M7_89365; ({ const Value t197650[] = {k_89364}; invoke(t197649, NM(197), SITE(130021), t197650, uint32_t(1)); }); });
if (({ Value t197651 = v_89366; equal(t197651, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89365, NM(198), SITE(130022)), Value(900.0), 1)) {
(void)({ const Value t197652 = M7_89365; invoke(t197652, NM(199), SITE(130023), nullptr, uint32_t(0)); });
}
double a2_89367 = (num(k_89364) * G.PIECE_3950);
(void)({ const Value t197653 = M7_89365; ({ const Value t197654[] = {k_89364, (v_89366 = ({ const bool t197659 = !truthy(get(get(self, NM(4), SITE(130024)), NM(123), SITE(130025))); !t197659 ? Value(t197659) : ({ const Value t197657 = ({ const Value t197655 = get(self, NM(4), SITE(130026)); ({ const Value t197656[] = {Value((a2_89367 - 700.0)), Value(((a2_89367 + G.PIECE_3950) + 700.0)), TX(65)}; invoke(t197655, NM(75), SITE(130027), t197656, uint32_t(3)); }); }); ({ const Value t197658[] = {Value(function(w14897, "", 1, {Value(a2_89367)}, 2))}; invoke(t197657, NM(56), SITE(130028), t197658, uint32_t(1)); }); }); }))}; invoke(t197653, NM(200), SITE(130029), t197654, uint32_t(2)); }); });
}
}
return v_89366;
}
// function 116094
Value w14902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_89378 = c.fn->held_()[0]; const Value D10_89379 = c.fn->held_()[1]; const Value k_89373 = c.fn->held_()[2]; const double n3_89380 = num(c.fn->held_()[3]);  Value s2_89386 = c[0]; Value i_89387 = c[1]; 
return made(SHAPE(2068), {s2_89386, out10_89378, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_89379, (equal(D10_89379, G.DALED_3967) ? ({ const Value t197716 = self; ({ const Value t197717[] = {s2_89386, k_89373}; invoke(t197716, NM(1906), SITE(130069), t197717, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_89379, G.DALED_3967) && ((!truthy(i_89387) && !truthy(({ const Value t197718 = self; ({ const Value t197719[] = {Value((num(k_89373) - 1.0))}; invoke(t197718, NM(1718), SITE(130070), t197719, uint32_t(1)); }); }))) || (equal(i_89387, Value(n3_89380)) && !truthy(({ const Value t197720 = self; ({ const Value t197721[] = {add(k_89373, Value(1.0))}; invoke(t197720, NM(1718), SITE(130071), t197721, uint32_t(1)); }); }))))))});
}
// function 116621
Value w14981(const Call& c) { (void)c;   const Value sh3_89898 = c.fn->held_()[0];  Value v_89901 = c[0]; 
return Value((num(v_89901) * num(sh3_89898)));
}
// function 116641
Value w14985(const Call& c) { (void)c;     Value v_89920 = c[0]; 
return Value((num(v_89920) * 0.8));
}
// function 116947
Value w15044(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value t_90179 = c[0]; 
return Value((less(X_90176, get(t_90179, NM(78), SITE(131461)), 1) && less(X_90176, get(t_90179, NM(76), SITE(131462)), 0)));
}
// up6 117005
Value f15065(Value X_90251, Box* gb_90240, Value g_90238, Box* ga_90239) { 
return (((({ Value t199493 = gb_90240->v; less(t199493, get(g_90238, NM(127), SITE(131612)), 1); }) && less(X_90251, Value((num(get(g_90238, NM(127), SITE(131613))) - 12.0)), 1)) || (({ Value t199494 = ga_90239->v; less(t199494, get(g_90238, NM(126), SITE(131614)), 0); }) && less(X_90251, add(get(g_90238, NM(126), SITE(131615)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t199491 = g_90238; ({ const Value t199492[] = {X_90251}; invoke(t199491, NM(664), SITE(131611), t199492, uint32_t(1)); }); }));
}
// function 117239
Value w15105(const Call& c) { (void)c;   const Value g_90559 = c.fn->held_()[0];  Value q2_90561 = c[0]; 
return Value((({ Value t200034 = get(g_90559, NM(78), SITE(132100)); less(t200034, add(get(q2_90561, NM(78), SITE(132101)), Value(60.0)), 1); }) && ({ Value t200035 = get(g_90559, NM(78), SITE(132102)); less(t200035, Value((num(get(q2_90561, NM(76), SITE(132103))) - 60.0)), 0); })));
}
// round9 118568
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value g_91499 = c[0]; Value y_91500 = c[1]; 
double d_91501 = ({ double t202198 = (num(element(get(g_91499, NM(8), SITE(134452)), 0.0)) - num(y_91500)); Jmax(t202198, (num(y_91500) - num(element(get(g_91499, NM(8), SITE(134453)), 1.0)))); });
return ((d_91501 <= 0.0) ? Value(1.0) : ({ const Value t202199[] = {Value((d_91501 / 11.0))}; call(G.soft8_4012, undefined, t202199, uint32_t(1)); }));
}
// nose 122057
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92009 = c[0]; 
(void)({ const Value t204631 = P15_92009; ({ const Value t204632[] = {({ const Value t204633[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4026, undefined, t204633, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t204631, NM(204), SITE(135162), t204632, uint32_t(4)); }); });
(void)({ const Value t204634 = P15_92009; ({ const Value t204635[] = {({ const Value t204636[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx2_4025, undefined, t204636, uint32_t(4)); }), TX(2581)}; invoke(t204634, NM(127), SITE(135163), t204635, uint32_t(2)); }); });
return undefined;
}
// back 122938
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92174 = c[0]; 
(void)({ const Value t205421 = P15_92174; ({ const Value t205422[] = {({ const Value t205423[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4025, undefined, t205423, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t205421, NM(1868), SITE(135412), t205422, uint32_t(4)); }); });
(void)f4932(P15_92174, 121.0, 132.0, 395.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
{ double y_92175 = 150.0;
for (; (y_92175 < 390.0); (void)(y_92175 = (y_92175 + 22.0))) {
(void)({ const Value t205425 = P15_92174; ({ const Value t205426[] = {glue({TX(9145), Value(y_92175), TX(9146), Value((y_92175 - 3.0))}), Value(1.6), TX(2581), Value(0.8)}; invoke(t205425, NM(570), SITE(135413), t205426, uint32_t(4)); }); });
} }
(void)f4933(P15_92174, 128.0, undefined);
(void)({ const Value t205427[] = {P15_92174, Value(138.0)}; call(G.sheets_4102, undefined, t205427, uint32_t(2)); });
(void)({ const Value t205428[] = {P15_92174, Value(118.0), Value(398.6)}; call(G.tops_4104, undefined, t205428, uint32_t(3)); });
return undefined;
}
// L3 123014
Value w15531(const Call& c) { (void)c;   const Value P15_92190 = c.fn->held_()[0]; const Value dx_92193 = c.fn->held_()[1]; const Value y_92194 = c.fn->held_()[2]; const Value c2_92195 = c.fn->held_()[3];  Value q2_92199 = restArgs(c, 0); 
return ({ const Value t205557 = P15_92190; ({ const Value t205558[] = {add(TX(260), ({ const Value t205561 = ({ const Value t205559 = q2_92199; ({ const Value t205560[] = {Value(function(w15532, "", 1, {dx_92193, y_92194}, 2))}; invoke(t205559, NM(16), SITE(135452), t205560, uint32_t(1)); }); }); ({ const Value t205562[] = {TX(241)}; invoke(t205561, NM(17), SITE(135453), t205562, uint32_t(1)); }); })), Value(3.0), c2_92195, Value(1.0)}; invoke(t205557, NM(204), SITE(135454), t205558, uint32_t(4)); }); });
}
// rear 123506
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92308 = c[0]; 
(void)({ const Value t206157[] = {P15_92308, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4137, undefined, t206157, uint32_t(4)); });
(void)({ const Value t206158[] = {P15_92308, Value(42.0), Value(124.0)}; call(G.mirrorglass_4138, undefined, t206158, uint32_t(3)); });
(void)({ const Value t206159 = P15_92308; ({ const Value t206160[] = {({ const Value t206161[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4027, undefined, t206161, uint32_t(5)); }), G.SKY3_4035, Value(0.45)}; invoke(t206159, NM(202), SITE(135674), t206160, uint32_t(3)); }); });
(void)({ const Value t206162 = P15_92308; ({ const Value t206163[] = {({ const Value t206164[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4027, undefined, t206164, uint32_t(5)); }), Value(0.7), TX(2581), Value(0.7)}; invoke(t206162, NM(204), SITE(135675), t206163, uint32_t(4)); }); });
(void)({ const Value t206165[] = {P15_92308, Value(33.0), Value(18.0)}; call(G.tyre_4126, undefined, t206165, uint32_t(3)); });
(void)({ const Value t206166[] = {P15_92308, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206166, uint32_t(5)); });
(void)({ const Value t206167[] = {P15_92308, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206167, uint32_t(5)); });
(void)({ const Value t206168[] = {P15_92308, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206168, uint32_t(6)); });
Value c2_92309 = ({ const Value t206169[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx2_4025, undefined, t206169, uint32_t(5)); });
(void)({ const Value t206170 = P15_92308; ({ const Value t206171[] = {c2_92309, TX(387)}; invoke(t206170, NM(127), SITE(135676), t206171, uint32_t(2)); }); });
(void)({ const Value t206172 = P15_92308; ({ const Value t206173[] = {c2_92309, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206172, NM(1869), SITE(135677), t206173, uint32_t(4)); }); });
(void)({ const Value t206174 = P15_92308; ({ const Value t206175[] = {c2_92309, Value(0.6), TX(242), Value(0.8)}; invoke(t206174, NM(570), SITE(135678), t206175, uint32_t(4)); }); });
(void)({ const Value t206176 = P15_92308; ({ const Value t206177[] = {TX(9245), Value(0.7), TX(242), Value(0.7)}; invoke(t206176, NM(570), SITE(135679), t206177, uint32_t(4)); }); });
(void)({ const Value t206178 = P15_92308; ({ const Value t206179[] = {({ const Value t206180[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx2_4025, undefined, t206180, uint32_t(5)); }), TX(2581)}; invoke(t206178, NM(127), SITE(135680), t206179, uint32_t(2)); }); });
(void)({ const Value t206181 = P15_92308; ({ const Value t206182[] = {({ const Value t206183[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx2_4025, undefined, t206183, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206181, NM(127), SITE(135681), t206182, uint32_t(3)); }); });
Value t_92310 = ({ const Value t206184[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx2_4025, undefined, t206184, uint32_t(5)); });
(void)({ const Value t206185 = P15_92308; ({ const Value t206186[] = {t_92310, TX(387)}; invoke(t206185, NM(202), SITE(135682), t206186, uint32_t(2)); }); });
(void)({ const Value t206187 = P15_92308; ({ const Value t206188[] = {t_92310, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t206187, NM(266), SITE(135683), t206188, uint32_t(4)); }); });
(void)({ const Value t206189 = P15_92308; ({ const Value t206190[] = {t_92310, Value(0.6), TX(242), Value(0.8)}; invoke(t206189, NM(204), SITE(135684), t206190, uint32_t(4)); }); });
(void)({ const Value t206191 = P15_92308; ({ const Value t206192[] = {TX(9246), Value(0.8), TX(242), Value(0.7)}; invoke(t206191, NM(204), SITE(135685), t206192, uint32_t(4)); }); });
(void)({ const Value t206193 = P15_92308; ({ const Value t206194[] = {({ const Value t206195[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx2_4025, undefined, t206195, uint32_t(5)); }), TX(2581)}; invoke(t206193, NM(202), SITE(135686), t206194, uint32_t(2)); }); });
(void)({ const Value t206196 = P15_92308; ({ const Value t206197[] = {({ const Value t206198[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx2_4025, undefined, t206198, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206196, NM(202), SITE(135687), t206197, uint32_t(3)); }); });
Value s2_92311 = ({ const Value t206199[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_4024, undefined, t206199, uint32_t(4)); });
(void)({ const Value t206200 = P15_92308; ({ const Value t206201[] = {s2_92311, TX(387)}; invoke(t206200, NM(202), SITE(135688), t206201, uint32_t(2)); }); });
(void)({ const Value t206202 = P15_92308; ({ const Value t206203[] = {s2_92311, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), G.SH_4033, Value(0.0)})})}; invoke(t206202, NM(266), SITE(135689), t206203, uint32_t(4)); }); });
(void)({ const Value t206204 = P15_92308; ({ const Value t206205[] = {TX(47), ({ const Value t206206[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx2_4025, undefined, t206206, uint32_t(5)); })}; invoke(t206204, NM(287), SITE(135690), t206205, uint32_t(2)); }); });
(void)({ const Value t206207 = P15_92308; ({ const Value t206208[] = {TX(1937), ({ const Value t206209[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov2_4026, undefined, t206209, uint32_t(4)); })}; invoke(t206207, NM(287), SITE(135691), t206208, uint32_t(2)); }); });
(void)({ const Value t206210 = P15_92308; ({ const Value t206211[] = {({ const Value t206212[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4024, undefined, t206212, uint32_t(4)); }), TX(2581)}; invoke(t206210, NM(202), SITE(135692), t206211, uint32_t(2)); }); });
(void)({ const Value t206213 = P15_92308; ({ const Value t206214[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t206213, NM(631), SITE(135693), t206214, uint32_t(4)); }); });
(void)({ const Value t206215 = P15_92308; ({ const Value t206216[] = {({ const Value t206217[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov2_4026, undefined, t206217, uint32_t(4)); }), TX(2602)}; invoke(t206215, NM(202), SITE(135694), t206216, uint32_t(2)); }); });
(void)({ const Value t206218 = P15_92308; ({ const Value t206219[] = {({ const Value t206220[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov2_4026, undefined, t206220, uint32_t(4)); }), TX(242)}; invoke(t206218, NM(202), SITE(135695), t206219, uint32_t(2)); }); });
(void)({ const Value t206221[] = {P15_92308, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(387)}; call(G.lid2_4132, undefined, t206221, uint32_t(5)); });
return undefined;
}
// lid 124255
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92444 = c[0]; 
(void)({ const Value t207071 = P15_92444; ({ const Value t207072[] = {({ const Value t207073[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4025, undefined, t207073, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207071, NM(202), SITE(136011), t207072, uint32_t(3)); }); });
return undefined;
}
// front 125184
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92639 = c[0]; 
Value B13_92640 = ({ const Value t208485[] = {G.S62_4165, TX(9549)}; call(G.hull4_4158, undefined, t208485, uint32_t(2)); });
(void)({ const Value t208486 = P15_92639; ({ const Value t208487[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208486, NM(719), SITE(136471), t208487, uint32_t(3)); }); });
(void)({ const Value t208488 = P15_92639; ({ const Value t208489[] = {({ const Value t208490[] = {TX(9550)}; call(G.m_4157, undefined, t208490, uint32_t(1)); }), TX(242)}; invoke(t208488, NM(202), SITE(136472), t208489, uint32_t(2)); }); });
(void)({ const Value t208491 = P15_92639; ({ const Value t208492[] = {B13_92640}; invoke(t208491, NM(202), SITE(136473), t208492, uint32_t(1)); }); });
(void)({ const Value t208493[] = {P15_92639, B13_92640, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round11_4161, undefined, t208493, uint32_t(6)); });
(void)({ const Value t208494 = P15_92639; ({ const Value t208495[] = {({ const Value t208496[] = {TX(9551)}; call(G.m_4157, undefined, t208496, uint32_t(1)); }), TX(242)}; invoke(t208494, NM(202), SITE(136474), t208495, uint32_t(2)); }); });
(void)({ const Value t208497 = P15_92639; ({ const Value t208498[] = {({ const Value t208499[] = {TX(9552)}; call(G.m_4157, undefined, t208499, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208497, NM(266), SITE(136475), t208498, uint32_t(4)); }); });
(void)({ const Value t208500 = P15_92639; ({ const Value t208501[] = {({ const Value t208502[] = {TX(9553)}; call(G.s_4156, undefined, t208502, uint32_t(1)); }), Value(0.8), TX(289), Value(0.55)}; invoke(t208500, NM(570), SITE(136476), t208501, uint32_t(4)); }); });
(void)({ const Value t208503 = P15_92639; ({ const Value t208504[] = {({ const Value t208505[] = {TX(9554)}; call(G.s_4156, undefined, t208505, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t208503, NM(204), SITE(136477), t208504, uint32_t(4)); }); });
Value K_92641 = ({ const Value t208506[] = {TX(9555)}; call(G.m_4157, undefined, t208506, uint32_t(1)); });
(void)({ const Value t208507 = P15_92639; ({ const Value t208508[] = {K_92641, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t208507, NM(266), SITE(136478), t208508, uint32_t(4)); }); });
(void)({ const Value t208509 = P15_92639; ({ const Value t208510[] = {({ const Value t208511[] = {TX(9556)}; call(G.s_4156, undefined, t208511, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208509, NM(570), SITE(136479), t208510, uint32_t(4)); }); });
(void)({ const Value t208512 = P15_92639; ({ const Value t208513[] = {TX(9557), Value(0.5), TX(2576), Value(0.85)}; invoke(t208512, NM(204), SITE(136480), t208513, uint32_t(4)); }); });
(void)({ const Value t208514 = P15_92639; ({ const Value t208515[] = {({ const Value t208516[] = {TX(9558)}; call(G.m_4157, undefined, t208516, uint32_t(1)); }), TX(242)}; invoke(t208514, NM(202), SITE(136481), t208515, uint32_t(2)); }); });
(void)({ const Value t208517 = P15_92639; ({ const Value t208518[] = {({ const Value t208519[] = {TX(9559)}; call(G.s_4156, undefined, t208519, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208517, NM(570), SITE(136482), t208518, uint32_t(4)); }); });
(void)({ const Value t208520 = P15_92639; ({ const Value t208521[] = {({ const Value t208522[] = {TX(9560)}; call(G.m_4157, undefined, t208522, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(356), Value(0.28)})})}; invoke(t208520, NM(266), SITE(136483), t208521, uint32_t(4)); }); });
(void)({ const Value t208523 = P15_92639; ({ const Value t208524[] = {({ const Value t208525[] = {TX(9561)}; call(G.s_4156, undefined, t208525, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t208523, NM(1869), SITE(136484), t208524, uint32_t(4)); }); });
(void)({ const Value t208526 = P15_92639; ({ const Value t208527[] = {({ const Value t208528[] = {TX(9562)}; call(G.s_4156, undefined, t208528, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.38)})})}; invoke(t208526, NM(1869), SITE(136485), t208527, uint32_t(4)); }); });
(void)({ const Value t208529 = P15_92639; ({ const Value t208530[] = {({ const Value t208531[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4159, undefined, t208531, uint32_t(4)); }), TX(242)}; invoke(t208529, NM(127), SITE(136486), t208530, uint32_t(2)); }); });
(void)({ const Value t208532 = P15_92639; ({ const Value t208533[] = {({ const Value t208534[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4159, undefined, t208534, uint32_t(4)); }), Value(0.6), TX(2619), Value(0.5)}; invoke(t208532, NM(570), SITE(136487), t208533, uint32_t(4)); }); });
Value R5_92642 = ({ const Value t208535[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4159, undefined, t208535, uint32_t(4)); });
(void)({ const Value t208536 = P15_92639; ({ const Value t208537[] = {TX(212), R5_92642, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t208536, NM(287), SITE(136488), t208537, uint32_t(3)); }); });
(void)({ const Value t208538 = P15_92639; ({ const Value t208539[] = {R5_92642, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t208538, NM(1869), SITE(136489), t208539, uint32_t(4)); }); });
(void)({ const Value t208540 = P15_92639; ({ const Value t208541[] = {({ const Value t208542[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4159, undefined, t208542, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t208540, NM(127), SITE(136490), t208541, uint32_t(2)); }); });
(void)({ const Value t208543 = P15_92639; ({ const Value t208544[] = {({ const Value t208545[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4159, undefined, t208545, uint32_t(4)); }), Value(0.45), TX(2619), Value(0.8)}; invoke(t208543, NM(570), SITE(136491), t208544, uint32_t(4)); }); });
(void)({ const Value t208546 = P15_92639; ({ const Value t208547[] = {({ const Value t208548[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4159, undefined, t208548, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t208546, NM(127), SITE(136492), t208547, uint32_t(3)); }); });
(void)({ const Value t208549 = P15_92639; ({ const Value t208550[] = {({ const Value t208551[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4159, undefined, t208551, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t208549, NM(570), SITE(136493), t208550, uint32_t(4)); }); });
(void)({ const Value t208552 = P15_92639; ({ const Value t208553[] = {({ const Value t208554[] = {TX(9563)}; call(G.s_4156, undefined, t208554, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t208552, NM(570), SITE(136494), t208553, uint32_t(4)); }); });
(void)({ const Value t208555[] = {P15_92639, B13_92640, Value(41.0), Value(56.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t208555, uint32_t(6)); });
(void)({ const Value t208556 = P15_92639; ({ const Value t208557[] = {({ const Value t208558[] = {TX(9564)}; call(G.s_4156, undefined, t208558, uint32_t(1)); }), TX(242)}; invoke(t208556, NM(127), SITE(136495), t208557, uint32_t(2)); }); });
(void)({ const Value t208559 = P15_92639; ({ const Value t208560[] = {TX(1937), ({ const Value t208561[] = {TX(9565)}; call(G.s_4156, undefined, t208561, uint32_t(1)); })}; invoke(t208559, NM(287), SITE(136496), t208560, uint32_t(2)); }); });
(void)({ const Value t208562 = P15_92639; ({ const Value t208563[] = {TX(212), ({ const Value t208564[] = {TX(9566)}; call(G.s_4156, undefined, t208564, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t208562, NM(287), SITE(136497), t208563, uint32_t(3)); }); });
(void)({ const Value t208565 = P15_92639; ({ const Value t208566[] = {TX(9567), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t208565, NM(570), SITE(136498), t208566, uint32_t(4)); }); });
(void)({ const Value t208567 = P15_92639; ({ const Value t208568[] = {({ const Value t208569[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4159, undefined, t208569, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t208567, NM(570), SITE(136499), t208568, uint32_t(4)); }); });
{ double x_92645 = 67.4;
for (; (x_92645 < 78.0); (void)(x_92645 = (x_92645 + 1.5))) {
(void)({ const Value t208571 = P15_92639; ({ const Value t208572[] = {glue({TX(260), Value(x_92645), TX(9568)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t208571, NM(570), SITE(136500), t208572, uint32_t(4)); }); });
} }
(void)({ const Value t208573 = P15_92639; ({ const Value t208574[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t208573, NM(631), SITE(136501), t208574, uint32_t(4)); }); });
Value O2_92643 = ({ const Value t208575[] = {TX(9569)}; call(G.m_4157, undefined, t208575, uint32_t(1)); });
(void)({ const Value t208576 = P15_92639; ({ const Value t208577[] = {O2_92643, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.3)})})}; invoke(t208576, NM(266), SITE(136502), t208577, uint32_t(4)); }); });
(void)({ const Value t208578 = P15_92639; ({ const Value t208579[] = {O2_92643, Value(0.35), TX(2576), Value(0.4)}; invoke(t208578, NM(204), SITE(136503), t208579, uint32_t(4)); }); });
Value I2_92644 = ({ const Value t208580[] = {TX(9570)}; call(G.m_4157, undefined, t208580, uint32_t(1)); });
(void)({ const Value t208581 = P15_92639; ({ const Value t208582[] = {I2_92644, TX(242)}; invoke(t208581, NM(202), SITE(136504), t208582, uint32_t(2)); }); });
(void)({ const Value t208583 = P15_92639; ({ const Value t208584[] = {({ const Value t208585[] = {TX(9571)}; call(G.m_4157, undefined, t208585, uint32_t(1)); }), TX(387)}; invoke(t208583, NM(202), SITE(136505), t208584, uint32_t(2)); }); });
(void)({ const Value t208586 = P15_92639; ({ const Value t208587[] = {({ const Value t208588[] = {TX(9572)}; call(G.m_4157, undefined, t208588, uint32_t(1)); }), TX(289), Value(0.6)}; invoke(t208586, NM(202), SITE(136506), t208587, uint32_t(3)); }); });
(void)({ const Value t208589 = P15_92639; ({ const Value t208590[] = {I2_92644, Value(0.4), TX(2576), Value(0.6)}; invoke(t208589, NM(204), SITE(136507), t208590, uint32_t(4)); }); });
(void)({ const Value t208591 = P15_92639; ({ const Value t208592[] = {({ const Value t208593[] = {TX(9573)}; call(G.s_4156, undefined, t208593, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.55)}; invoke(t208591, NM(570), SITE(136508), t208592, uint32_t(4)); }); });
(void)({ const Value t208594 = P15_92639; ({ const Value t208595[] = {TX(9574), Value(0.4), TX(2576), Value(0.6)}; invoke(t208594, NM(570), SITE(136509), t208595, uint32_t(4)); }); });
(void)({ const Value t208596 = P15_92639; ({ const Value t208597[] = {({ const Value t208598[] = {TX(9575)}; call(G.s_4156, undefined, t208598, uint32_t(1)); }), TX(242)}; invoke(t208596, NM(127), SITE(136510), t208597, uint32_t(2)); }); });
for (Walk t208599(listed({Value(66.4), Value(69.6), Value(72.8)})); t208599.next();) { Value x_92646 = t208599.now();
(void)({ const Value t208600 = P15_92639; ({ const Value t208601[] = {glue({TX(260), x_92646, TX(9576), add(x_92646, Value(1.6)), TX(9577)}), Value(0.4), TX(2581), Value(1.0)}; invoke(t208600, NM(570), SITE(136511), t208601, uint32_t(4)); }); });
}
return undefined;
}
// back3 127026
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93234 = c[0]; Value d_93235 = c[1]; Value y02_93236 = c[2]; Value y12_93237 = c[3]; 
if (truthy(get(get(P15_93234, NM(143), SITE(137762)), NM(720), SITE(137763)))) {
return undefined;
}
(void)({ const Value t212236 = P15_93234; ({ const Value t212237[] = {d_93235, G.SUIT2_4197}; invoke(t212236, NM(202), SITE(137764), t212237, uint32_t(2)); }); });
(void)({ const Value t212238 = P15_93234; ({ const Value t212239[] = {d_93235, y02_93236, y12_93237, listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t212238, NM(266), SITE(137765), t212239, uint32_t(4)); }); });
(void)({ const Value t212240 = P15_93234; ({ const Value t212241[] = {d_93235, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t212240, NM(1868), SITE(137766), t212241, uint32_t(4)); }); });
(void)({ const Value t212242 = P15_93234; ({ const Value t212243[] = {d_93235, Value(0.4), TX(242), Value(0.6)}; invoke(t212242, NM(204), SITE(137767), t212243, uint32_t(4)); }); });
return undefined;
}
// dash 128787
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93552 = c[0]; 
(void)({ const Value t215899 = P15_93552; ({ const Value t215900[] = {({ const Value t215901[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4186, undefined, t215901, uint32_t(5)); }), TX(363)}; invoke(t215899, NM(127), SITE(138982), t215900, uint32_t(2)); }); });
(void)({ const Value t215902 = P15_93552; ({ const Value t215903[] = {({ const Value t215904[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4186, undefined, t215904, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215902, NM(1869), SITE(138983), t215903, uint32_t(4)); }); });
Value t_93553 = ({ const Value t215905[] = {TX(10935)}; call(G.half2_4181, undefined, t215905, uint32_t(1)); });
(void)({ const Value t215906 = P15_93552; ({ const Value t215907[] = {t_93553}; invoke(t215906, NM(202), SITE(138984), t215907, uint32_t(1)); }); });
(void)({ const Value t215908 = P15_93552; ({ const Value t215909[] = {t_93553, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(0.85), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215908, NM(266), SITE(138985), t215909, uint32_t(4)); }); });
(void)({ const Value t215910 = P15_93552; ({ const Value t215911[] = {t_93553, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1850), Value(0.9)}), listed({Value(0.24), TX(1850), Value(0.0)}), listed({Value(0.33), TX(289), Value(0.35)}), listed({Value(0.42), TX(1850), Value(0.0)}), listed({Value(0.58), TX(1850), Value(0.0)}), listed({Value(0.67), TX(289), Value(0.35)}), listed({Value(0.76), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t215910, NM(1868), SITE(138986), t215911, uint32_t(4)); }); });
(void)({ const Value t215912 = P15_93552; ({ const Value t215913[] = {t_93553, Value(0.5), TX(2576), Value(0.8)}; invoke(t215912, NM(204), SITE(138987), t215913, uint32_t(4)); }); });
Value c2_93554 = ({ const Value t215914[] = {TX(10936)}; call(G.half2_4181, undefined, t215914, uint32_t(1)); });
(void)({ const Value t215915 = P15_93552; ({ const Value t215916[] = {c2_93554, TX(363)}; invoke(t215915, NM(202), SITE(138988), t215916, uint32_t(2)); }); });
(void)({ const Value t215917 = P15_93552; ({ const Value t215918[] = {c2_93554, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(363)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215917, NM(266), SITE(138989), t215918, uint32_t(4)); }); });
(void)({ const Value t215919 = P15_93552; ({ const Value t215920[] = {c2_93554, Value(0.45), TX(242), Value(0.6)}; invoke(t215919, NM(204), SITE(138990), t215920, uint32_t(4)); }); });
(void)({ const Value t215921 = P15_93552; ({ const Value t215922[] = {({ const Value t215923[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov3_4185, undefined, t215923, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t215921, NM(202), SITE(138991), t215922, uint32_t(2)); }); });
(void)({ const Value t215924 = P15_93552; ({ const Value t215925[] = {({ const Value t215926[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov3_4185, undefined, t215926, uint32_t(3)); }), TX(242)}; invoke(t215924, NM(202), SITE(138992), t215925, uint32_t(2)); }); });
for (Walk t215927(listed({listed({Value((-8.9)), Value((-28.8)), TX(46)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(365)})})); t215927.next();) { const Value t215928 = listOf(t215927.now()); Value x_93555 = element(t215928, 0.0); Value y_93556 = element(t215928, 1.0); Value q2_93557 = element(t215928, 2.0);
(void)({ const Value t215929 = P15_93552; ({ const Value t215930[] = {({ const Value t215931[] = {x_93555, y_93556, Value(0.9)}; call(G.ov3_4185, undefined, t215931, uint32_t(3)); }), q2_93557}; invoke(t215929, NM(202), SITE(138993), t215930, uint32_t(2)); }); });
}
return undefined;
}
// round12 129313
Value w15855(const Call& c) { (void)c;     Value P15_93676 = c[0]; Value d_93677 = c[1]; Value w_93678 = c[2]; Value y02_93679 = c[3]; Value y12_93680 = c[4]; Value t216832 = c[5]; if (t216832.undef()) t216832 = Value(1.0); Value k_93681 = t216832; 
(void)({ const Value t216833 = P15_93676; ({ const Value t216834[] = {d_93677, y02_93679, y12_93680, listed({listed({Value(0.0), TX(1850), Value((0.7 * num(k_93681)))}), listed({Value(0.2), TX(1850), Value((0.24 * num(k_93681)))}), listed({Value(0.46), TX(1850), Value(0.0)}), listed({Value(0.74), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value((0.4 * num(k_93681)))})})}; invoke(t216833, NM(266), SITE(139298), t216834, uint32_t(4)); }); });
for (Walk t216835(listed({Value(1.0), Value((-1.0))})); t216835.next();) { Value s2_93682 = t216835.now();
(void)({ const Value t216836 = P15_93676; ({ const Value t216837[] = {d_93677, Value(((num(s2_93682) * num(w_93678)) * 0.7)), Value((num(s2_93682) * num(w_93678))), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.6), TX(1850), Value((0.16 * num(k_93681)))}), listed({Value(1.0), TX(1850), Value((0.55 * num(k_93681)))})})}; invoke(t216836, NM(1868), SITE(139299), t216837, uint32_t(4)); }); });
}
return undefined;
}
// band6 129317
Value w15856(const Call& c) { (void)c;     Value P15_93683 = c[0]; Value d_93684 = c[1]; Value y02_93685 = c[2]; Value ym_93686 = c[3]; Value y12_93687 = c[4]; Value col_93688 = c[5]; Value a2_93689 = c[6]; 
return ({ const Value t216838 = P15_93683; ({ const Value t216839[] = {d_93684, y02_93685, y12_93687, listed({listed({Value(0.0), col_93688, Value(0.0)}), listed({Value(({ double t216840 = (num(ym_93686) - num(y02_93685)); (t216840 / (num(y12_93687) - num(y02_93685))); })), col_93688, a2_93689}), listed({Value(1.0), col_93688, Value(0.0)})})}; invoke(t216838, NM(266), SITE(139300), t216839, uint32_t(4)); }); });
}
// p 133337
Value f16033(Value r_94731, double t_94732, double c2_94727, double s2_94728) { 
return glue({({ const Value t223701 = Value(((num(r_94731) * c2_94727) - (t_94732 * s2_94728))); ({ const Value t223702[] = {Value(2.0)}; invoke(t223701, NM(195), SITE(142004), t223702, uint32_t(1)); }); }), TX(1), ({ const Value t223703 = Value(((num(r_94731) * s2_94728) + (t_94732 * c2_94727))); ({ const Value t223704[] = {Value(2.0)}; invoke(t223703, NM(195), SITE(142005), t223704, uint32_t(1)); }); })});
}
// bonnet 134562
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95039 = c[0]; 
Value d_95040 = ({ const Value t225823[] = {TX(12938)}; call(G.shut_4183, undefined, t225823, uint32_t(1)); });
(void)({ const Value t225824 = P15_95039; ({ const Value t225825[] = {d_95040}; invoke(t225824, NM(202), SITE(142810), t225825, uint32_t(1)); }); });
(void)({ const Value t225826 = P15_95039; ({ const Value t225827[] = {d_95040, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225826, NM(266), SITE(142811), t225827, uint32_t(4)); }); });
(void)({ const Value t225828 = P15_95039; ({ const Value t225829[] = {({ const Value t225830[] = {TX(12939)}; call(G.run4_4184, undefined, t225830, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225828, NM(204), SITE(142812), t225829, uint32_t(4)); }); });
(void)({ const Value t225831 = P15_95039; ({ const Value t225832[] = {({ const Value t225833[] = {TX(12940)}; call(G.run4_4184, undefined, t225833, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t225831, NM(204), SITE(142813), t225832, uint32_t(4)); }); });
(void)({ const Value t225834 = P15_95039; ({ const Value t225835[] = {({ const Value t225836[] = {TX(12941)}; call(G.run4_4184, undefined, t225836, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t225834, NM(204), SITE(142814), t225835, uint32_t(4)); }); });
return undefined;
}
// draw 136466
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95683 = c[0]; Value L3_95684 = c[1]; Value X_95685 = c[2]; 
(void)({ const Value t229452[] = {P15_95683, L3_95684, X_95685, made(SHAPE(2168), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4367, undefined, t229452, uint32_t(4)); });
return undefined;
}
// function 137374
Value w16318(const Call& c) { (void)c;     Value a2_96214 = c[0]; Value b_96215 = c[1]; 
return Value(({ Value t230606 = get(element(a2_96214, 1.0), NM(709), SITE(144735)); (num(t230606) - num(get(element(b_96215, 1.0), NM(709), SITE(144736)))); }));
}
// constructor 137636
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96297 = c[0]; 
(void)({ const Value t230871 = gl_96297; set(self, NM(339), t230871, SITE(144960)); t230871; });
(void)({ const Value t230872 = construct(global(NM(423), SITE(144961)), nullptr, uint32_t(0)); set(self, NM(726), t230872, SITE(144962)); t230872; });
(void)({ const Value t230873 = Value(array()); set(self, NM(499), t230873, SITE(144963)); t230873; });
(void)({ const Value t230878 = ({ const Value t230876 = ({ const Value t230874 = global(NM(5), SITE(144964)); ({ const Value t230875[] = {TX(19)}; invoke(t230874, NM(41), SITE(144965), t230875, uint32_t(1)); }); }); ({ const Value t230877[] = {TX(20)}; invoke(t230876, NM(43), SITE(144966), t230877, uint32_t(1)); }); }); set(self, NM(160), t230878, SITE(144967)); t230878; });
(void)({ const Value t230880 = ({ const Value t230879[] = {Value(30.0)}; construct(global(NM(540), SITE(144968)), t230879, uint32_t(1)); }); set(self, NM(248), t230880, SITE(144969)); t230880; });
(void)({ const double t230881 = 0.0; set(self, NM(146), Value(t230881), SITE(144970)); t230881; });
return self;
}
// sheet 137644
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_96298 = c[0]; 
Value i_96299 = ({ const Value t230882 = get(self, NM(499), SITE(144971)); ({ const Value t230883[] = {Value(function(w16349, "", 1, {size2_96298}, 2))}; invoke(t230882, NM(471), SITE(144972), t230883, uint32_t(1)); }); });
return (less(i_96299, Value(0.0), 0) ? ({ const Value t230884 = get(self, NM(339), SITE(144973)); ({ const Value t230885[] = {size2_96298, size2_96298}; invoke(t230884, NM(1358), SITE(144974), t230885, uint32_t(2)); }); }) : element(({ const Value t230886 = get(self, NM(499), SITE(144975)); ({ const Value t230887[] = {i_96299, Value(1.0)}; invoke(t230886, NM(344), SITE(144976), t230887, uint32_t(2)); }); }), 0.0));
}
// A_2 137803
Value w16363(const Call& c) { (void)c;     Value K_96401 = c[0]; Value X_96402 = c[1]; 
return ({ const Value t231144 = get(K_96401, NM(150), SITE(145225)); ({ const Value t231145[] = {X_96402}; invoke(t231144, NM(42), SITE(145226), t231145, uint32_t(1)); }); });
}
// function 137820
Value w16370(const Call& c) { (void)c;     Value d_96420 = c[0]; 
return listed({d_96420, Value(false)});
}
// step 139350
Value w16466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97096 = c[0]; Value K_97097 = c[1]; Value st4_97098 = c[2]; 
Value w_97099 = get(A3_97096, NM(4), SITE(146539)); Value land2_97100 = get(K_97097, NM(79), SITE(146540)); Value s2_97101 = get(st4_97098, NM(78), SITE(146541)); Value v_97102 = ({ const Value t232786 = get(st4_97098, NM(188), SITE(146542)); truthy(t232786) ? t232786 : Value(0.0); }); Value time_97103 = ({ const Value t232787 = get(st4_97098, NM(154), SITE(146543)); truthy(t232787) ? t232787 : Value(0.0); }); Value L3_97104 = get(K_97097, NM(192), SITE(146544)); Value here3_97105 = get(K_97097, NM(151), SITE(146545)); Value off3_97106 = ({ const Value t232788 = get(st4_97098, NM(706), SITE(146546)); truthy(t232788) ? t232788 : Value(0.0); }); Value len2_97107 = ({ const Value t232789 = get(st4_97098, NM(59), SITE(146547)); truthy(t232789) ? t232789 : Value(4.5); }); bool xmas_97108 = (less(get(K_97097, NM(359), SITE(146548)), Value(332.0), 1) && less(get(K_97097, NM(359), SITE(146549)), Value(359.0), 0)); Value dt_97109 = ({ const Value t232790[] = {Value((num(time_97103) - num(({ const Value t232791 = get(self, NM(154), SITE(146550)); !t232791.none() ? t232791 : time_97103; })))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t232790, uint32_t(3)); });
(void)({ const Value t232792 = time_97103; set(self, NM(154), t232792, SITE(146551)); t232792; });
(void)({ const Value t232793 = dt_97109; set(self, NM(2481), t232793, SITE(146552)); t232793; });
Value hit3_97110 = ({ Value t232795; t232795 = ({ const Value t232797 = ({ const Value t232796 = get(land2_97100, NM(748), SITE(146553)); if (t232796.none()) goto L232794; get(t232796, NM(1120), SITE(146554)); }); if (t232797.none()) goto L232794; get(t232797, NM(1762), SITE(146555)); }); L232794: t232795; });
if (truthy(({ const Value t232799 = ({ const Value t232798 = hit3_97110; !truthy(t232798) ? t232798 : Value(!equal(hit3_97110, get(self, NM(1002), SITE(146556)))); }); !truthy(t232799) ? t232799 : Value(!truthy(get(w_97099, NM(123), SITE(146557)))); }))) {
{
(void)({ const Value t232800 = self; const Value t232802 = get(t232800, NM(565), SITE(146558)); const Value t232803 = add(t232802, Value(({ double t232804 = (num(get(hit3_97110, NM(115), SITE(146559))) * 0.045); (t232804 * num(get(hit3_97110, NM(1344), SITE(146560)))); }))); set(t232800, NM(565), t232803, SITE(146561)); t232803; });
(void)({ const Value t232805 = self; const Value t232807 = get(t232805, NM(769), SITE(146562)); const double t232808 = (num(t232807) - (0.016 * num(get(hit3_97110, NM(1344), SITE(146563))))); set(t232805, NM(769), Value(t232808), SITE(146564)); t232808; });
}
}
(void)({ const Value t232809 = hit3_97110; set(self, NM(1002), t232809, SITE(146565)); t232809; });
Value race_97111 = ({ const Value t232811 = get(w_97099, NM(123), SITE(146566)); !truthy(t232811) ? t232811 : ({ const Value t232810 = get(st4_97098, NM(123), SITE(146567)); truthy(t232810) ? t232810 : Value(object()); }); }); Value R5_97112 = ({ Value t232813; t232813 = ({ const Value t232814 = race_97111; if (t232814.none()) goto L232812; get(t232814, NM(1821), SITE(146568)); }); L232812: t232813; });
if (truthy(race_97111)) {
{
Value q2_97118 = ({ const Value t232816 = self; Value t232815 = get(t232816, NM(3404), SITE(146569)); if (!truthy(t232815)) { t232815 = made(SHAPE(2213), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t232816, NM(3404), t232815, SITE(146570)); } t232815; });
if (truthy(R5_97112)) {
(void)({ const Value t232817 = global(NM(51), SITE(146571)); ({ const Value t232818[] = {q2_97118, made(SHAPE(2214), {get(R5_97112, NM(57), SITE(146572)), get(R5_97112, NM(1160), SITE(146573)), ({ const Value t232819 = get(R5_97112, NM(666), SITE(146574)); truthy(t232819) ? t232819 : Value(0.0); }), ({ const Value t232820 = get(R5_97112, NM(188), SITE(146575)); truthy(t232820) ? t232820 : Value(0.0); }), ({ double t232828 = ({ Value t232823 = ({ Value t232821 = get(get(w_97099, NM(123), SITE(146576)), NM(78), SITE(146577)); add(t232821, get(R5_97112, NM(1819), SITE(146578))); }); (num(t232823) - (num(lengthOf(({ Value t232822 = G.ART_971; element(t232822, get(R5_97112, NM(57), SITE(146579))); }), SITE(146580))) / 2.0)); }); add(Value(t232828), ({ const Value t232827 = ({ Value t232825; t232825 = get(({ const Value t232826 = get(R5_97112, NM(1478), SITE(146581)); if (t232826.none()) goto L232824; get(t232826, NM(254), SITE(146582)); }), NM(394), SITE(146583)); L232824: t232825; }); truthy(t232827) ? t232827 : Value(0.0); })); }), get(R5_97112, NM(1478), SITE(146584))})}; invoke(t232817, NM(454), SITE(146585), t232818, uint32_t(2)); }); });
}
if (truthy(({ const Value t232838 = get(q2_97118, NM(3401), SITE(146586)); !truthy(t232838) ? t232838 : Value(({ Value t232837 = get(q2_97118, NM(1235), SITE(146587)); !equal(t232837, ({ Value t232836 = add(({ Value t232830; t232830 = ({ const Value t232831 = R5_97112; if (t232831.none()) goto L232829; get(t232831, NM(57), SITE(146588)); }); L232829: t232830; }), TX(129)); add(t232836, ({ Value t232833; t232833 = ({ const Value t232835 = ({ const Value t232834 = R5_97112; if (t232834.none()) goto L232832; get(t232834, NM(1160), SITE(146589)); }); if (t232835.none()) goto L232832; get(t232835, NM(160), SITE(146590)); }); L232832: t232833; })); })); })); }))) {
(void)({ const Value t232839 = null; set(q2_97118, NM(3401), t232839, SITE(146591)); t232839; });
}
(void)({ const Value t232848 = ({ Value t232847 = add(({ Value t232841; t232841 = ({ const Value t232842 = R5_97112; if (t232842.none()) goto L232840; get(t232842, NM(57), SITE(146592)); }); L232840: t232841; }), TX(129)); add(t232847, ({ Value t232844; t232844 = ({ const Value t232846 = ({ const Value t232845 = R5_97112; if (t232845.none()) goto L232843; get(t232845, NM(1160), SITE(146593)); }); if (t232846.none()) goto L232843; get(t232846, NM(160), SITE(146594)); }); L232843: t232844; })); }); set(q2_97118, NM(1235), t232848, SITE(146595)); t232848; });
(void)({ const Value t232849 = made(SHAPE(2215), {(truthy(R5_97112) ? listed({q2_97118}) : Value(array())), Value(0.0), made(SHAPE(2216), {Value(0.0)}), made(SHAPE(555), {Value(false)})}); set(self, NM(562), t232849, SITE(146596)); t232849; });
}
} else {
(void)({ Value t232851; t232851 = ({ const Value t232852 = get(w_97099, NM(1430), SITE(146597)); if (t232852.none()) goto L232850; ({ const Value t232853[] = {made(SHAPE(393), {Value((less(get(get(land2_97100, NM(748), SITE(146598)), NM(581), SITE(146599)), Value(0.5), 1) && less(get(get(land2_97100, NM(748), SITE(146600)), NM(1432), SITE(146601)), Value(2.0), 0))), s2_97101, v_97102, time_97103, len2_97107, get(L3_97104, NM(224), SITE(146602)), here3_97105, get(K_97097, NM(359), SITE(146603)), get(get(land2_97100, NM(748), SITE(146604)), NM(204), SITE(146605)), get(land2_97100, NM(1371), SITE(146606))})}; invoke(t232852, NM(424), SITE(146607), t232853, uint32_t(1)); }); }); L232850: t232851; });
}
if (!truthy(race_97111)) {
(void)({ const Value t232854 = s2_97101; set(get(land2_97100, NM(748), SITE(146608)), NM(78), t232854, SITE(146609)); t232854; });
}
Value T5_97113 = (truthy(race_97111) ? get(self, NM(562), SITE(146610)) : ({ const Value t232858 = ({ const Value t232855 = get(land2_97100, NM(748), SITE(146611)); ({ const Value t232856[] = {made(SHAPE(2217), {get(st4_97098, NM(57), SITE(146612)), s2_97101, v_97102, time_97103, get(L3_97104, NM(224), SITE(146613)), ({ const Value t232857 = get(st4_97098, NM(748), SITE(146614)); !t232857.none() ? t232857 : Value(1.0); }), get(st4_97098, NM(449), SITE(146615)), made(SHAPE(395), {G.ART_971}), Value(less(off3_97106, Value(0.4), 1)), get(st4_97098, NM(1327), SITE(146616)), off3_97106, made(SHAPE(396), {get(K_97097, NM(1351), SITE(146617)), get(K_97097, NM(1410), SITE(146618))}), get(st4_97098, NM(1434), SITE(146619)), len2_97107, get(st4_97098, NM(153), SITE(146620)), get(st4_97098, NM(1435), SITE(146621)), made(SHAPE(397), {get(K_97097, NM(358), SITE(146622)), Value(xmas_97108)}), Value(true), Value(900.0)})}; invoke(t232855, NM(424), SITE(146623), t232856, uint32_t(1)); }); }); set(self, NM(562), t232858, SITE(146624)); t232858; }));
if (!truthy(race_97111)) {
(void)({ const Value t232859 = get(land2_97100, NM(1439), SITE(146625)); ({ const Value t232860[] = {made(SHAPE(398), {s2_97101, v_97102, get(st4_97098, NM(767), SITE(146626)), time_97103, get(st4_97098, NM(468), SITE(146627)), len2_97107, off3_97106, Value(((!!truthy(({ Value t232862; t232862 = ({ const Value t232863 = get(st4_97098, NM(468), SITE(146628)); if (t232863.none()) goto L232861; get(t232863, NM(552), SITE(146629)); }); L232861: t232862; })) && (std::fabs(num(v_97102)) < 0.3)) && less(off3_97106, Value(9.0), 1))), made(SHAPE(397), {get(K_97097, NM(358), SITE(146630)), Value(xmas_97108)})})}; invoke(t232859, NM(424), SITE(146631), t232860, uint32_t(1)); }); });
}
Value out10_97114 = get(T5_97113, NM(581), SITE(146632)); Value side7_97115 = add(Value((-num(({ const Value t232864[] = {({ const Value t232865 = w_97099; ({ const Value t232866[] = {s2_97101}; invoke(t232865, NM(147), SITE(146633), t232866, uint32_t(1)); }); }), out10_97114}; call(G.oursAt_273, undefined, t232864, uint32_t(2)); })))), off3_97106);
Value vs_97116 = (less(dt_97109, Value(0.0), 1) ? Value(((num(side7_97115) - num(get(self, NM(115), SITE(146634)))) / num(dt_97109))) : ({ const Value t232867 = get(self, NM(3405), SITE(146635)); truthy(t232867) ? t232867 : Value(0.0); }));
(void)({ const Value t232868 = side7_97115; set(self, NM(115), t232868, SITE(146636)); t232868; });
if (less(dt_97109, Value(0.0), 1)) {
{
Value va_97119 = ({ const Value t232869[] = {vs_97116, Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t232869, uint32_t(3)); }); Value lat2_97120 = ({ Value t232875 = ({ const Value t232870[] = {Value(((num(va_97119) - num(({ const Value t232871 = get(self, NM(3405), SITE(146637)); truthy(t232871) ? t232871 : Value(0.0); }))) / num(dt_97109))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232870, uint32_t(3)); }); add(t232875, Value(({ double t232874 = (num(v_97102) * num(v_97102)); (t232874 * num(get(({ const Value t232872 = get(A3_97096, NM(1471), SITE(146638)); ({ const Value t232873[] = {s2_97101, Value(object())}; invoke(t232872, NM(54), SITE(146639), t232873, uint32_t(2)); }); }), NM(164), SITE(146640)))); }))); }); Value a2_97121 = ({ const Value t232876[] = {Value(((num(v_97102) - num(({ const Value t232877 = get(self, NM(188), SITE(146641)); !t232877.none() ? t232877 : v_97102; }))) / num(dt_97109))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232876, uint32_t(3)); });
(void)({ const Value t232882 = ({ Value t232881 = ({ const Value t232878 = get(self, NM(3405), SITE(146642)); truthy(t232878) ? t232878 : Value(0.0); }); add(t232881, Value(({ double t232880 = (num(va_97119) - num(({ const Value t232879 = get(self, NM(3405), SITE(146643)); truthy(t232879) ? t232879 : Value(0.0); }))); (t232880 * Jmin(1.0, (num(dt_97109) * 14.0))); }))); }); set(self, NM(3405), t232882, SITE(146644)); t232882; });
(void)({ const Value t232883 = self; const Value t232885 = get(t232883, NM(563), SITE(146645)); const Value t232886 = add(t232885, Value(({ double t232887 = (num(a2_97121) - num(get(self, NM(563), SITE(146646)))); (t232887 * Jmin(1.0, (num(dt_97109) * 6.0))); }))); set(t232883, NM(563), t232886, SITE(146647)); t232886; });
(void)({ const Value t232888 = v_97102; set(self, NM(188), t232888, SITE(146648)); t232888; });
(void)({ const Value t232889 = self; const Value t232891 = get(t232889, NM(565), SITE(146649)); const Value t232892 = add(t232891, Value(({ double t232895 = ({ Value t232894 = ({ const Value t232893[] = {Value((num(lat2_97120) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_256, undefined, t232893, uint32_t(3)); }); (num(t232894) - num(get(self, NM(565), SITE(146650)))); }); (t232895 * Jmin(1.0, (num(dt_97109) * 7.0))); }))); set(t232889, NM(565), t232892, SITE(146651)); t232892; });
(void)({ const Value t232896 = self; const Value t232898 = get(t232896, NM(769), SITE(146652)); const Value t232899 = add(t232898, Value(({ double t232902 = ({ Value t232901 = ({ const Value t232900[] = {Value((num(get(self, NM(563), SITE(146653))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_256, undefined, t232900, uint32_t(3)); }); (num(t232901) - num(get(self, NM(769), SITE(146654)))); }); (t232902 * Jmin(1.0, (num(dt_97109) * 6.0))); }))); set(t232896, NM(769), t232899, SITE(146655)); t232899; });
}
}
{
Value a2_97122 = ({ Value t232911 = ({ const Value t232903[] = {Value(std::fabs(num(v_97102))), Value(38.0), Value(88.0)}; call(G.ease_259, undefined, t232903, uint32_t(3)); }); add(t232911, Value(({ double t232910 = (0.5 * num(({ const Value t232904[] = {Value((num(({ const Value t232908 = ({ Value t232906; t232906 = ({ const Value t232907 = get(T5_97113, NM(981), SITE(146656)); if (t232907.none()) goto L232905; get(t232907, NM(1329), SITE(146657)); }); L232905: t232906; }); truthy(t232908) ? t232908 : Value(0.0); })) * 1.4))}; call(G.clamp4_256, undefined, t232904, uint32_t(1)); }))); (t232910 * num(({ const Value t232909[] = {Value(std::fabs(num(v_97102))), Value(3.0), Value(12.0)}; call(G.ease_259, undefined, t232909, uint32_t(3)); }))); }))); });
(void)({ const double t232913 = ({ double t232912 = (num(a2_97122) * 0.011); (t232912 * f16467(61.0, time_97103)); }); set(self, NM(3403), Value(t232913), SITE(146658)); t232913; });
(void)({ const double t232915 = ({ double t232914 = (num(a2_97122) * 0.0024); (t232914 * f16467(43.0, time_97103)); }); set(self, NM(3402), Value(t232915), SITE(146659)); t232915; });
}
Value me__97117 = ({ const Value t232917 = self; Value t232916 = get(t232917, NM(111), SITE(146660)); if (!truthy(t232916)) { t232916 = Value(object()); set(t232917, NM(111), t232916, SITE(146661)); } t232916; });
{
double y_97125 = std::fabs((num(side7_97115) - num(({ const Value t232918 = get(me__97117, NM(271), SITE(146662)); !t232918.none() ? t232918 : side7_97115; })))); double x_97126 = std::fabs((num(s2_97101) - num(({ const Value t232919 = get(me__97117, NM(766), SITE(146663)); !t232919.none() ? t232919 : s2_97101; }))));
if ((y_97125 > (0.1 + (1.2 * x_97126)))) {
(void)({ const double t232920 = (-1000000000.0); set(me__97117, NM(766), Value(t232920), SITE(146664)); t232920; });
} else {
if ((x_97126 < 0.004)) {
(void)({ const Value t232921 = side7_97115; set(me__97117, NM(271), t232921, SITE(146665)); t232921; });
}
}
}
(void)({ double t232927 = (0.28 * num(len2_97107)); double t232928 = ({ double t232924 = (num(v_97102) * num(v_97102)); (t232924 * num(get(({ const Value t232922 = get(A3_97096, NM(1471), SITE(146666)); ({ const Value t232923[] = {s2_97101, Value(object())}; invoke(t232922, NM(54), SITE(146667), t232923, uint32_t(2)); }); }), NM(164), SITE(146668)))); }); f741(me__97117, s2_97101, side7_97115, Value(1.0), t232927, dt_97109, t232928, Value(0.0), ({ const Value t232925 = G.BIKES2_4507; ({ const Value t232926[] = {get(st4_97098, NM(57), SITE(146669))}; invoke(t232925, NM(58), SITE(146670), t232926, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t232929 = get(me__97117, NM(767), SITE(146671)); set(self, NM(391), t232929, SITE(146672)); t232929; });
if (truthy(({ const Value t232930 = G.BIKES2_4507; ({ const Value t232931[] = {get(st4_97098, NM(57), SITE(146673))}; invoke(t232930, NM(58), SITE(146674), t232931, uint32_t(1)); }); }))) {
(void)({ const Value t232932 = get(me__97117, NM(565), SITE(146675)); set(self, NM(565), t232932, SITE(146676)); t232932; });
}
return side7_97115;
}
// function 139623
Value w16498(const Call& c) { (void)c;   const double day17_97319 = num(c.fn->held_()[0]);  Value v_97329 = c[0]; 
return Value((num(v_97329) * day17_97319));
}
// before 140135
Value w16522(const Call& c) { (void)c;     Value q2_97505 = c[0]; 
return ({ Obj* t233795 = object(14); copyInto(t233795, q2_97505); t233795->put(NM(465), ({ 0.0; undefined; })); t233795->put(NM(350), Value(14.0)); t233795->put(NM(371), Value(0.0)); t233795->put(NM(207), Value(1.0)); t233795->put(NM(393), Value(0.1)); t233795->put(NM(134), Value(0.0)); t233795->put(NM(520), Value(0.0)); t233795->put(NM(210), Value(0.0)); t233795->put(NM(455), Value(0.0)); t233795->put(NM(351), Value(0.0)); t233795->put(NM(358), Value(0.0)); t233795->put(NM(205), Value(900.0)); t233795->put(NM(280), Value(0.0)); Value{t233795}; });
}
// function 140806
Value w16605(const Call& c) { (void)c;   const Value v_97834 = c.fn->held_()[0];  Value q2_97850 = c[0]; 
return ({ const Value t235156 = ({ const Value t235154 = ({ const Value t235152 = get(q2_97850, NM(143), SITE(148665)); !truthy(t235152) ? t235152 : Value(less(get(q2_97850, NM(248), SITE(148666)), Value(90.0), 0)); }); !truthy(t235154) ? t235154 : Value(less(({ const Value t235153 = get(get(q2_97850, NM(143), SITE(148667)), NM(145), SITE(148668)); !t235153.none() ? t235153 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t235156) ? t235156 : Value((std::fabs((num(({ const Value t235155 = get(get(q2_97850, NM(143), SITE(148669)), NM(188), SITE(148670)); truthy(t235155) ? t235155 : Value(0.0); })) - num(v_97834))) < (std::fabs(num(v_97834)) * 0.28))); });
}
// door 142518
Value w16759(const Call& c) { (void)c;     Value D10_98668 = c[0]; 
(void)({ const Value t237658 = D10_98668; ({ const Value t237659[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t237658, NM(204), SITE(150151), t237659, uint32_t(4)); }); });
Value I2_98669 = TX(13770);
(void)({ const Value t237660 = D10_98668; ({ const Value t237661[] = {I2_98669, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t237660, NM(202), SITE(150152), t237661, uint32_t(2)); }); });
(void)({ const Value t237662 = D10_98668; ({ const Value t237663[] = {I2_98669, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t237662, NM(266), SITE(150153), t237663, uint32_t(2)); }); });
(void)({ const Value t237664 = D10_98668; ({ const Value t237665[] = {I2_98669, Value(0.35), TX(242), Value(0.6)}; invoke(t237664, NM(48), SITE(150154), t237665, uint32_t(4)); }); });
(void)({ const Value t237666 = D10_98668; ({ const Value t237667[] = {({ const Value t237668 = D10_98668; ({ const Value t237669[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t237668, NM(113), SITE(150155), t237669, uint32_t(5)); }); }), TX(242)}; invoke(t237666, NM(202), SITE(150156), t237667, uint32_t(2)); }); });
(void)({ const Value t237670 = D10_98668; ({ const Value t237671[] = {({ const Value t237672 = D10_98668; ({ const Value t237673[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t237672, NM(113), SITE(150157), t237673, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t237670, NM(202), SITE(150158), t237671, uint32_t(4)); }); });
(void)({ const Value t237674 = D10_98668; ({ const Value t237675[] = {TX(13771), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t237674, NM(202), SITE(150159), t237675, uint32_t(4)); }); });
(void)({ const Value t237676 = D10_98668; ({ const Value t237677[] = {TX(13772), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t237676, NM(204), SITE(150160), t237677, uint32_t(5)); }); });
(void)({ const Value t237678 = D10_98668; ({ const Value t237679[] = {TX(13773), TX(242), Value(0.9), Value(5.6)}; invoke(t237678, NM(202), SITE(150161), t237679, uint32_t(4)); }); });
(void)({ const Value t237680 = D10_98668; ({ const Value t237681[] = {({ const Value t237682 = D10_98668; ({ const Value t237683[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237682, NM(15), SITE(150162), t237683, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237680, NM(202), SITE(150163), t237681, uint32_t(2)); }); });
(void)({ const Value t237684 = D10_98668; ({ const Value t237685[] = {({ const Value t237686 = D10_98668; ({ const Value t237687[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t237686, NM(15), SITE(150164), t237687, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4)}; invoke(t237684, NM(48), SITE(150165), t237685, uint32_t(4)); }); });
{ double k_98670 = (-3.0);
for (; (k_98670 < 4.0); (k_98670 = (k_98670 + 1.0))) {
(void)({ const Value t237689 = D10_98668; ({ const Value t237690[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_98670 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_98670 * 1.3)))})}), Value(0.3), TX(2603), Value(0.35)}; invoke(t237689, NM(204), SITE(150166), t237690, uint32_t(4)); }); });
} }
return undefined;
}
// blank2 142956
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value el2_98742 = c[0]; 
Value c2_98743 = ({ const Value t238176 = el2_98742; ({ const Value t238177[] = {TX(20), G.LIVE4_4594}; invoke(t238176, NM(43), SITE(150411), t238177, uint32_t(2)); }); });
(void)({ const Value t238178 = c2_98743; invoke(t238178, NM(35), SITE(150412), nullptr, uint32_t(0)); });
(void)({ const Value t238179 = c2_98743; ({ const Value t238180[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t238179, NM(568), SITE(150413), t238180, uint32_t(6)); }); });
(void)({ const Value t238181 = c2_98743; ({ const Value t238182[] = {Value(0.0), Value(0.0), get(el2_98742, NM(29), SITE(150414)), get(el2_98742, NM(42), SITE(150415))}; invoke(t238181, NM(1835), SITE(150416), t238182, uint32_t(4)); }); });
return c2_98743;
}
// car 145820
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99906 = c[0]; Value v_99907 = c[1]; Value look7_99908 = c[2]; 
if (!truthy(get(self, NM(3236), SITE(153202)))) {
return undefined;
}
Value g_99909 = get(self, NM(3236), SITE(153203)); Value k_99910 = get(v_99907, NM(164), SITE(153204)); Value p_99911 = get(self, NM(2476), SITE(153205)); Value c2_99912 = get(self, NM(2060), SITE(153206)); bool on13_99913 = less(get(self, NM(449), SITE(153207)), Value(0.0), 1); Value ox_99914 = ({ const Value t241639 = v_99907; ({ const Value t241640[] = {get(self, NM(255), SITE(153208))}; invoke(t241639, NM(114), SITE(153209), t241640, uint32_t(1)); }); }); Value y_99915 = get(v_99907, NM(8), SITE(153210)); Value t_99916 = get(self, NM(577), SITE(153211)); Value o_99917 = get(self, NM(2376), SITE(153212));
(void)({ const Value t241641 = x_99906; invoke(t241641, NM(35), SITE(153213), nullptr, uint32_t(0)); });
if (on13_99913) {
{
if (less(get(p_99911, NM(649), SITE(153214)), Value(0.002), 1)) {
(void)f17002(Value(0.0), Value((-num(get(p_99911, NM(649), SITE(153215))))), x_99906, ox_99914, k_99910, y_99915);
}
if (less(get(p_99911, NM(802), SITE(153216)), Value(0.002), 1)) {
(void)({ Value t241643 = ({ Value t241642 = get(g_99909, NM(387), SITE(153217)); add(t241642, Value((num(get(g_99909, NM(3240), SITE(153218))) * 0.3))); }); f17002(t241643, get(p_99911, NM(802), SITE(153219)), x_99906, ox_99914, k_99910, y_99915); });
}
if (truthy(({ const Value t241644 = get(self, NM(2173), SITE(153220)); !truthy(t241644) ? t241644 : get(get(self, NM(2173), SITE(153221)), NM(664), SITE(153222)); }))) {
(void)({ Value t241645 = get(g_99909, NM(387), SITE(153223)); f17002(t241645, Value((num(get(get(self, NM(2173), SITE(153224)), NM(664), SITE(153225))) * 0.13)), x_99906, ox_99914, k_99910, y_99915); });
}
if (truthy(({ const Value t241646 = c2_99912; !truthy(t241646) ? t241646 : get(c2_99912, NM(2974), SITE(153226)); }))) {
{
(void)({ const Value t241647 = x_99906; ({ const Value t241648[] = {Value(0.0), y_99915}; invoke(t241647, NM(201), SITE(153227), t241648, uint32_t(2)); }); });
(void)({ const Value t241649 = x_99906; ({ const Value t241650[] = {Value(1.0), ({ const Value t241651[] = {Value(1.0), Value(0.42), get(c2_99912, NM(2974), SITE(153228))}; call(G.mix13_4648, undefined, t241651, uint32_t(3)); })}; invoke(t241649, NM(176), SITE(153229), t241650, uint32_t(2)); }); });
(void)({ const Value t241652 = x_99906; ({ const Value t241653[] = {Value(0.0), Value((-num(y_99915)))}; invoke(t241652, NM(201), SITE(153230), t241653, uint32_t(2)); }); });
}
}
}
}
double small11_99919 = ((((std::fabs(num(get(p_99911, NM(2291), SITE(153233)))) * num(k_99910)) < 0.35) && (std::fabs(num(get(p_99911, NM(2291), SITE(153234)))) > 0.0001)) ? (Jsign(num(get(p_99911, NM(2291), SITE(153231)))) * 0.35) : ((num(get(p_99911, NM(2291), SITE(153232))) * num(k_99910)) * 0.5)); double dy_99920 = (on13_99913 ? ((num(({ Value t241656 = ({ Value t241654 = get(p_99911, NM(3522), SITE(153235)); add(t241654, get(p_99911, NM(968), SITE(153236))); }); add(t241656, ({ const Value t241655 = get(self, NM(3589), SITE(153237)); truthy(t241655) ? t241655 : Value(0.0); })); })) * num(k_99910)) + small11_99919) : 0.0);
(void)({ const double t241658 = (truthy(get(self, NM(2149), SITE(153243))) ? (truthy(get(get(self, NM(2149), SITE(153241)), NM(54), SITE(153242))) ? (num(lengthOf(get(({ Value t241657 = G.ART_971; element(t241657, get(self, NM(141), SITE(153238))); }), NM(588), SITE(153239)), SITE(153240))) - 1.0) : 0.0) : (-1.0)); set(o_99917, NM(573), Value(t241658), SITE(153244)); t241658; });
(void)({ const double t241660 = (truthy(({ const Value t241659 = get(self, NM(2149), SITE(153246)); !truthy(t241659) ? t241659 : Value(on13_99913); })) ? (num(get(p_99911, NM(3523), SITE(153245))) * 0.5) : 0.0); set(o_99917, NM(700), Value(t241660), SITE(153247)); t241660; });
(void)({ const Value t241666 = (!on13_99913 ? Value(0.0) : (truthy(c2_99912) ? Value((num(get(p_99911, NM(190), SITE(153248))) * 0.5)) : ({ Value t241665 = ({ Value t241662 = get(p_99911, NM(190), SITE(153249)); add(t241662, Value(({ Value t241661 = get(p_99911, NM(2291), SITE(153250)); (num(t241661) / num(get(self, NM(701), SITE(153251)))); }))); }); add(t241665, Value((truthy(get(self, NM(2149), SITE(153256))) ? ({ double t241664 = ({ double t241663 = (truthy(get(get(self, NM(2149), SITE(153252)), NM(54), SITE(153253))) ? (-1.0) : 1.0); (t241663 * num(get(p_99911, NM(3523), SITE(153254)))); }); (t241664 / num(get(self, NM(701), SITE(153255)))); }) : 0.0))); }))); set(o_99917, NM(190), t241666, SITE(153257)); t241666; });
(void)({ const Value t241667 = get(p_99911, NM(565), SITE(153258)); set(o_99917, NM(565), t241667, SITE(153259)); t241667; });
(void)({ const Value t241668 = get(p_99911, NM(499), SITE(153260)); set(o_99917, NM(707), t241668, SITE(153261)); t241668; });
(void)({ const Value t241669 = get(self, NM(705), SITE(153262)); set(o_99917, NM(705), t241669, SITE(153263)); t241669; });
if (less(get(self, NM(705), SITE(153264)), Value(0.0), 1)) {
(void)({ const Value t241670 = o_99917; const Value t241672 = get(t241670, NM(190), SITE(153265)); const double t241673 = (num(t241672) - 0.055); set(t241670, NM(190), Value(t241673), SITE(153266)); t241673; });
}
(void)({ const Value t241674 = get(p_99911, NM(676), SITE(153267)); set(o_99917, NM(676), t241674, SITE(153268)); t241674; });
if ((((!truthy(get(self, NM(3590), SITE(153269))) || ({ Value t241675 = element(get(self, NM(3590), SITE(153270)), 0.0); !equal(t241675, get(self, NM(141), SITE(153271))); })) || ({ Value t241676 = element(get(self, NM(3590), SITE(153272)), 1.0); !equal(t241676, get(self, NM(1664), SITE(153273))); })) || ({ Value t241677 = element(get(self, NM(3590), SITE(153274)), 3.0); !equal(t241677, Value(!!truthy(get(self, NM(724), SITE(153275))))); }))) {
(void)({ const Value t241680 = listed({get(self, NM(141), SITE(153276)), get(self, NM(1664), SITE(153277)), ({ const Value t241678[] = {get(self, NM(141), SITE(153278)), get(self, NM(1664), SITE(153279)), ({ const Value t241679 = get(self, NM(1014), SITE(153280)); !truthy(t241679) ? t241679 : Value(!truthy(get(self, NM(724), SITE(153281)))); })}; call(G.racer_991, undefined, t241678, uint32_t(3)); }), Value(!!truthy(get(self, NM(724), SITE(153282))))}); set(self, NM(3590), t241680, SITE(153283)); t241680; });
}
(void)({ const Value t241681 = (truthy(get(self, NM(3584), SITE(153285))) ? G.DRIVES_992 : element(get(self, NM(3590), SITE(153284)), 2.0)); set(o_99917, NM(696), t241681, SITE(153286)); t241681; });
(void)({ const bool t241682 = less(get(t_99916, NM(666), SITE(153287)), Value(0.05), 1); set(o_99917, NM(666), Value(t241682), SITE(153288)); t241682; });
if (equal(get(self, NM(57), SITE(153289)), TX(144))) {
{
(void)({ const Value t241683 = get(p_99911, NM(684), SITE(153290)); set(o_99917, NM(684), t241683, SITE(153291)); t241683; });
(void)({ const Value t241686 = (truthy(c2_99912) ? Value(0.0) : ({ const Value t241684[] = {Value(((num(({ const Value t241685 = get(t_99916, NM(0), SITE(153292)); truthy(t241685) ? t241685 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4647, undefined, t241684, uint32_t(1)); })); set(o_99917, NM(685), t241686, SITE(153293)); t241686; });
(void)({ const Value t241687 = get(self, NM(652), SITE(153294)); set(o_99917, NM(652), t241687, SITE(153295)); t241687; });
}
}
(void)({ const Value t241689 = ({ const Value t241688[] = {get(self, NM(696), SITE(153296))}; call(G.worn_924, undefined, t241688, uint32_t(1)); }); set(o_99917, NM(297), t241689, SITE(153297)); t241689; });
(void)({ const Value t241690 = null; set(o_99917, NM(313), t241690, SITE(153298)); t241690; });
if (truthy(look7_99908)) {
(void)({ const Value t241691 = global(NM(51), SITE(153299)); ({ const Value t241692[] = {o_99917, look7_99908}; invoke(t241691, NM(454), SITE(153300), t241692, uint32_t(2)); }); });
}
if (({ Value t241693 = get(o_99917, NM(487), SITE(153301)); !equal(t241693, ({ 0.0; undefined; })); })) {
{
Value w_99923 = ({ const Value t241694 = get(o_99917, NM(711), SITE(153302)); truthy(t241694) ? t241694 : Value(0.0); });
(void)({ const Value t241695 = (truthy(get(self, NM(1925), SITE(153304))) ? w_99923 : get(o_99917, NM(487), SITE(153303))); set(o_99917, NM(710), t241695, SITE(153305)); t241695; });
if (equal(get(self, NM(1925), SITE(153306)), Value(1.0))) {
(void)({ const Value t241696 = get(o_99917, NM(487), SITE(153307)); set(o_99917, NM(711), t241696, SITE(153308)); t241696; });
}
}
}
(void)({ const Value t241697 = get(get(o_99917, NM(297), SITE(153309)), NM(160), SITE(153310)); set(self, NM(1664), t241697, SITE(153311)); t241697; });
(void)({ const Value t241700 = (truthy(get(o_99917, NM(313), SITE(153317))) ? ({ const Value t241698 = o_99917; ({ const Value t241699[] = {get(get(o_99917, NM(297), SITE(153312)), NM(160), SITE(153313))}; invoke(t241698, NM(313), SITE(153314), t241699, uint32_t(1)); }); }) : get(get(o_99917, NM(297), SITE(153315)), NM(160), SITE(153316))); set(self, NM(1160), t241700, SITE(153318)); t241700; });
(void)({ const Value t241701 = get(o_99917, NM(313), SITE(153319)); set(self, NM(313), t241701, SITE(153320)); t241701; });
(void)({ const Value t241703 = ({ const Value t241702 = look7_99908; !truthy(t241702) ? t241702 : get(look7_99908, NM(49), SITE(153321)); }); set(self, NM(2618), t241703, SITE(153322)); t241703; });
(void)({ const Value t241707 = (truthy(({ const Value t241706 = ({ const bool t241705 = on13_99913; !t241705 ? Value(t241705) : get(self, NM(2748), SITE(153324)); }); !truthy(t241706) ? t241706 : Value(equal(get(self, NM(2362), SITE(153325)), TX(285))); })) ? ({ const Value t241704 = self; invoke(t241704, NM(680), SITE(153323), nullptr, uint32_t(0)); }) : null); set(o_99917, NM(680), t241707, SITE(153326)); t241707; });
if (truthy(({ const Value t241709 = ({ const bool t241708 = on13_99913; !t241708 ? Value(t241708) : get(self, NM(2748), SITE(153327)); }); !truthy(t241709) ? t241709 : Value(equal(get(self, NM(2362), SITE(153328)), TX(1660))); }))) {
(void)({ const Value t241710 = self; ({ const Value t241711[] = {x_99906, ox_99914, Value((num(y_99915) - dy_99920)), k_99910}; invoke(t241710, NM(682), SITE(153329), t241711, uint32_t(4)); }); });
}
if (truthy(get(self, NM(288), SITE(153330)))) {
{
Value q2_99924 = get(self, NM(288), SITE(153331));
(void)({ const bool t241712 = less(get(q2_99924, NM(666), SITE(153332)), Value(0.05), 1); set(o_99917, NM(666), Value(t241712), SITE(153333)); t241712; });
(void)({ const bool t241713 = (less(get(q2_99924, NM(479), SITE(153334)), Value(0.05), 1) || less(get(q2_99924, NM(455), SITE(153335)), Value(0.05), 1)); set(o_99917, NM(73), Value(t241713), SITE(153336)); t241713; });
(void)({ const bool t241719 = !!truthy(({ const Value t241718 = ({ const Value t241717 = ({ const Value t241716 = ({ const Value t241715 = ({ const bool t241714 = on13_99913; !t241714 ? Value(t241714) : get(self, NM(2748), SITE(153337)); }); !truthy(t241715) ? t241715 : Value(!truthy(get(self, NM(2362), SITE(153338)))); }); !truthy(t241716) ? t241716 : Value(less(get(get(self, NM(2748), SITE(153339)), NM(153), SITE(153340)), Value(0.3), 1)); }); !truthy(t241717) ? t241717 : Value(less(get(get(self, NM(2748), SITE(153341)), NM(153), SITE(153342)), Value(2.1), 0)); }); !truthy(t241718) ? t241718 : Value((Jmod((num(get(get(self, NM(2748), SITE(153343)), NM(153), SITE(153344))) - 0.3), 0.6) < 0.3)); })); set(o_99917, NM(672), Value(t241719), SITE(153345)); t241719; });
if (truthy(get(o_99917, NM(672), SITE(153346)))) {
(void)({ const bool t241720 = true; set(o_99917, NM(73), Value(t241720), SITE(153347)); t241720; });
}
}
}
if (((((!truthy(c2_99912) || less(get(c2_99912, NM(202), SITE(153348)), Value(0.02), 0)) || equal(get(self, NM(57), SITE(153349)), TX(1555))) || equal(get(self, NM(57), SITE(153350)), TX(144))) || equal(get(self, NM(57), SITE(153351)), TX(3958)))) {
{
if (truthy(({ Value t241721 = G.OUT2_1851; element(t241721, get(self, NM(696), SITE(153352))); }))) {
(void)({ const Value t241722 = self; ({ const Value t241723[] = {x_99906, ox_99914, Value((num(y_99915) - dy_99920)), k_99910, o_99917, look7_99908}; invoke(t241722, NM(3591), SITE(153353), t241723, uint32_t(6)); }); });
}
(void)({ Value t241724 = get(self, NM(141), SITE(153354)); f626(x_99906, t241724, ox_99914, Value((num(y_99915) - dy_99920)), k_99910, o_99917); });
}
} else {
(void)({ const Value t241725 = self; ({ const Value t241726[] = {x_99906, ox_99914, y_99915, k_99910, c2_99912, o_99917}; invoke(t241725, NM(1478), SITE(153355), t241726, uint32_t(6)); }); });
}
(void)({ const Value t241727 = x_99906; invoke(t241727, NM(40), SITE(153356), nullptr, uint32_t(0)); });
if (on13_99913) {
{
(void)({ const Value t241728 = x_99906; invoke(t241728, NM(35), SITE(153357), nullptr, uint32_t(0)); });
(void)({ const Value t241729 = self; ({ const Value t241730[] = {x_99906, v_99907, ox_99914, y_99915, k_99910}; invoke(t241729, NM(3592), SITE(153358), t241730, uint32_t(5)); }); });
(void)({ const Value t241731 = x_99906; invoke(t241731, NM(40), SITE(153359), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// event 147602
Value w17144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_100908 = c[0]; Value a2_100909 = c[1]; Value b_100910 = c[2]; 
(void)({ const Value t244172 = get(self, NM(2067), SITE(155612)); ({ const Value t244173[] = {e_100908, a2_100909, b_100910}; invoke(t244172, NM(2113), SITE(155613), t244173, uint32_t(3)); }); });
(void)({ const Value t244174 = get(self, NM(1376), SITE(155614)); ({ const Value t244175[] = {e_100908, a2_100909, b_100910}; invoke(t244174, NM(2113), SITE(155615), t244175, uint32_t(3)); }); });
return undefined;
}
// broken 147667
Value w17154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100924 = c[0]; Value rival_100925 = c[1]; Value dt_100926 = c[2]; Value s2_100927 = c[3]; 
Value sc_100928 = get(self, NM(2067), SITE(155693)); Value a2_100929 = ({ Value t244234 = G.ART_971; element(t244234, get(self, NM(57), SITE(155694))); }); Value g_100930 = get(sc_100928, NM(3236), SITE(155695)); Value W9_100931 = ({ const Value t244236 = self; Value t244235 = get(t244236, NM(1478), SITE(155696)); if (!truthy(t244235)) { t244235 = construct(get(self, NM(3632), SITE(155698)), nullptr, uint32_t(0)); set(t244236, NM(1478), t244235, SITE(155697)); } t244235; }); Value l_100932 = Value(array());
if (truthy(({ const Value t244237 = get(sc_100928, NM(449), SITE(155699)); !truthy(t244237) ? t244237 : g_100930; }))) {
{
Value coat3_100943 = get(({ const Value t244238[] = {get(self, NM(57), SITE(155700))}; call(G.worn_924, undefined, t244238, uint32_t(1)); }), NM(160), SITE(155701)); Value k_100944 = add(add(get(self, NM(57), SITE(155702)), TX(333)), coat3_100943);
if (!equal(({ Value t244240; t244240 = ({ const Value t244241 = get(W9_100931, NM(160), SITE(155703)); if (t244241.none()) goto L244239; get(t244241, NM(50), SITE(155704)); }); L244239: t244240; }), k_100944)) {
(void)({ const Value t244242 = W9_100931; ({ const Value t244243[] = {({ Obj* t244244 = object(2); copyInto(t244244, ({ Value t244245 = get(self, NM(57), SITE(155705)); Value t244246 = get(sc_100928, NM(57), SITE(155706)); f17155(t244245, t244246, get(sc_100928, NM(422), SITE(155707)), coat3_100943, k_100944); })); t244244->put(NM(1996), Value(({ Value t244248 = get(get(sc_100928, NM(160), SITE(155708)), NM(1996), SITE(155709)); (num(t244248) - (num(({ Value t244247 = get(g_100930, NM(716), SITE(155710)); add(t244247, get(g_100930, NM(665), SITE(155711))); })) / 2.0)); }))); Value{t244244}; })}; invoke(t244242, NM(1072), SITE(155712), t244243, uint32_t(1)); }); });
}
(void)({ const Value t244249 = W9_100931; ({ const Value t244250[] = {sc_100928, Value(({ Value t244255 = ({ Value t244252 = get(sc_100928, NM(255), SITE(155713)); add(t244252, Value((num(({ Value t244251 = get(g_100930, NM(716), SITE(155714)); add(t244251, get(g_100930, NM(665), SITE(155715))); })) / 2.0))); }); (num(t244255) - ({ Value t244254 = ({ const Value t244253 = get(t_100924, NM(1819), SITE(155716)); truthy(t244253) ? t244253 : Value(0.0); }); (num(t244254) - (num(lengthOf(a2_100929, SITE(155717))) / 2.0)); })); })), dt_100926}; invoke(t244249, NM(2536), SITE(155718), t244250, uint32_t(3)); }); });
(void)({ const Value t244256 = l_100932; ({ const Value t244257[] = {listed({W9_100931, made(SHAPE(2308), {s2_100927, Value(0.0)})})}; invoke(t244256, NM(2), SITE(155719), t244257, uint32_t(1)); }); });
}
}
Value V5_100934 = ({ const Value t244259 = self; Value t244258 = get(t244259, NM(3634), SITE(155720)); if (!truthy(t244258)) { t244258 = construct(get(self, NM(3632), SITE(155722)), nullptr, uint32_t(0)); set(t244259, NM(3634), t244258, SITE(155721)); } t244258; });
if (truthy(({ const Value t244263 = ({ const Value t244261 = rival_100925; !truthy(t244261) ? t244261 : Value(({ Value t244260 = get(rival_100925, NM(2010), SITE(155723)); !equal(t244260, ({ 0.0; undefined; })); })); }); !truthy(t244263) ? t244263 : Value(({ Value t244262 = get(rival_100925, NM(1819), SITE(155724)); less(t244262, get(rival_100925, NM(2010), SITE(155725)), 3); })); }))) {
{
Value i_100945 = get(rival_100925, NM(57), SITE(155726)); Value A3_100946 = element(G.ART_971, i_100945); Value k_100947 = add(i_100945, get(rival_100925, NM(65), SITE(155727)));
if (!equal(({ Value t244265; t244265 = ({ const Value t244266 = get(V5_100934, NM(160), SITE(155728)); if (t244266.none()) goto L244264; get(t244266, NM(50), SITE(155729)); }); L244264: t244265; }), k_100947)) {
(void)({ const Value t244267 = V5_100934; ({ const Value t244268[] = {({ Obj* t244269 = object(2); copyInto(t244269, ({ Value t244273 = (equal(i_100945, Value(5.0)) ? TX(8978) : (less(lengthOf(A3_100946, SITE(155730)), Value(2.6), 0) ? TX(1555) : TX(2596))); f17155(i_100945, t244273, Value(2000.0), ({ Value t244271; t244271 = ({ const Value t244272 = get(rival_100925, NM(1160), SITE(155731)); if (t244272.none()) goto L244270; get(t244272, NM(160), SITE(155732)); }); L244270: t244271; }), k_100947); })); t244269->put(NM(1996), Value((num(lengthOf(A3_100946, SITE(155733))) * 0.22))); Value{t244269}; })}; invoke(t244267, NM(1072), SITE(155734), t244268, uint32_t(1)); }); });
}
Value v_100948 = ({ const Value t244277 = ({ Value t244275; t244275 = ({ const Value t244276 = get(self, NM(3635), SITE(155735)); if (t244276.none()) goto L244274; get(t244276, NM(188), SITE(155736)); }); L244274: t244275; }); truthy(t244277) ? t244277 : Value(0.0); });
if (!truthy(get(V5_100934, NM(132), SITE(155737)))) {
{
(void)({ const Value t244278 = V5_100934; ({ const Value t244279[] = {made(SHAPE(2309), {TX(1441), Value(Jmax(20.0, (num(v_100948) * 3.6))), add(i_100945, Value(1.0))})}; invoke(t244278, NM(1074), SITE(155738), t244279, uint32_t(1)); }); });
(void)({ const double t244281 = ({ Value t244280 = get(rival_100925, NM(1819), SITE(155739)); (num(t244280) - (num(lengthOf(A3_100946, SITE(155740))) / 2.0)); }); set(V5_100934, NM(131), Value(t244281), SITE(155741)); t244281; });
}
}
(void)({ const Value t244282 = V5_100934; ({ const Value t244283[] = {Value(({ double t244285 = ({ Value t244284 = get(rival_100925, NM(1819), SITE(155742)); (num(t244284) - (num(lengthOf(A3_100946, SITE(155743))) / 2.0)); }); (t244285 - num(get(V5_100934, NM(131), SITE(155744)))); })), v_100948}; invoke(t244282, NM(512), SITE(155745), t244283, uint32_t(2)); }); });
(void)({ const Value t244286 = V5_100934; ({ const Value t244287[] = {dt_100926}; invoke(t244286, NM(424), SITE(155746), t244287, uint32_t(1)); }); });
(void)({ const Value t244288 = V5_100934; set(rival_100925, NM(1478), t244288, SITE(155747)); t244288; });
(void)({ const Value t244289 = l_100932; ({ const Value t244290[] = {listed({V5_100934, made(SHAPE(2308), {add(s2_100927, get(V5_100934, NM(131), SITE(155748))), Value((-3.7))})})}; invoke(t244289, NM(2), SITE(155749), t244290, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_100934, NM(132), SITE(155750)))) {
(void)({ const Value t244291 = V5_100934; invoke(t244291, NM(199), SITE(155751), nullptr, uint32_t(0)); });
}
}
return l_100932;
}
// react 149729
Value w17345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101591 = c[0]; Value g_101592 = c[1]; Value o_101593 = c[2]; 
if (((less(get(self, NM(3688), SITE(158266)), Value(0.15), 0) && less(pri_101591, Value(3.0), 0)) && ({ Value t246850 = ({ const Value t246849 = self; invoke(t246849, NM(1305), SITE(158267), nullptr, uint32_t(0)); }); less(t246850, Value((num(get(self, NM(3688), SITE(158268))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t246851 = self; ({ const Value t246852[] = {pri_101591, g_101592, o_101593}; invoke(t246851, NM(1037), SITE(158269), t246852, uint32_t(3)); }); });
}
// function 150199
Value w17448(const Call& c) { (void)c;     Value e_101846 = c[0]; 
return Value((({ double t247924 = ({ Value t247921 = ({ const Value t247917 = e_101846; ({ const Value t247918[] = {TX(14145), TX(222)}; invoke(t247917, NM(54), SITE(159169), t247918, uint32_t(2)); }); }); (num(t247921) * num(({ Value t247920 = get(e_101846, NM(3773), SITE(159170)); add(t247920, Value(({ double t247919 = (0.5 * num(get(e_101846, NM(293), SITE(159171)))); (t247919 * num(get(e_101846, NM(3775), SITE(159172)))); }))); }))); }); (t247924 * num(({ const Value t247922 = e_101846; ({ const Value t247923[] = {Value(60.0), Value(205.0)}; invoke(t247922, NM(422), SITE(159173), t247923, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150216
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value e_101861 = c[0]; 
return Value(({ double t248038 = ({ double t248036 = ({ Value t248033 = ({ const Value t248029 = e_101861; ({ const Value t248030[] = {TX(14151)}; invoke(t248029, NM(54), SITE(159224), t248030, uint32_t(1)); }); }); (num(t248033) * num(({ Value t248032 = ({ Value t248031 = get(e_101861, NM(352), SITE(159225)); add(t248031, Value((0.7 * num(get(e_101861, NM(3774), SITE(159226)))))); }); add(t248032, Value((0.15 * num(get(e_101861, NM(293), SITE(159227)))))); }))); }); (t248036 * num(({ const Value t248034 = e_101861; ({ const Value t248035[] = {Value(62.0), Value(270.0)}; invoke(t248034, NM(422), SITE(159228), t248035, uint32_t(2)); }); }))); }); (t248038 * num(({ const Value t248037[] = {get(e_101861, NM(135), SITE(159229)), Value(16.0), Value(21.0)}; call(G.up3_4828, undefined, t248037, uint32_t(3)); }))); }));
}
// function 150245
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value e_101889 = c[0]; 
return Value((({ Value t248217 = ({ Value t248214 = ({ const Value t248212[] = {e_101889, TX(207), TX(61), TX(6556), TX(14160), TX(14161)}; call(G.at13_4830, undefined, t248212, uint32_t(6)); }); add(t248214, Value((0.4 * num(({ const Value t248213[] = {e_101889, TX(14158), TX(6632)}; call(G.at13_4830, undefined, t248213, uint32_t(3)); }))))); }); (num(t248217) * num(({ const Value t248215 = e_101889; ({ const Value t248216[] = {Value((-1.0)), Value(4.0)}; invoke(t248215, NM(405), SITE(159311), t248216, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150263
Value w17507(const Call& c) { (void)c;     Value e_101905 = c[0]; 
return Value((({ Value t248309 = ({ const Value t248305 = e_101905; ({ const Value t248306[] = {TX(3405), TX(8377), TX(214)}; invoke(t248305, NM(54), SITE(159359), t248306, uint32_t(3)); }); }); (num(t248309) * num(({ const Value t248307 = e_101905; ({ const Value t248308[] = {Value((-3.0)), Value(2.0)}; invoke(t248307, NM(405), SITE(159360), t248308, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150354
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value e_101989 = c[0]; 
return Value(({ double t248927 = ({ Value t248926 = ({ const Value t248923[] = {e_101989}; call(G.wet4_4838, undefined, t248923, uint32_t(1)); }); (num(t248926) * num(({ const Value t248924 = e_101989; ({ const Value t248925[] = {TX(1934), TX(8377), TX(2122), TX(1882), TX(14151), TX(14139)}; invoke(t248924, NM(54), SITE(159642), t248925, uint32_t(6)); }); }))); }); (t248927 * double(less(get(e_101989, NM(135), SITE(159643)), Value(1.0), 1))); }));
}
// function 150388
Value w17617(const Call& c) { Globals& G = *now_; (void)c;     Value e_102018 = c[0]; 
return Value(({ Value t249051 = get(e_102018, NM(995), SITE(159703)); (num(t249051) * num(({ const Value t249049 = ({ const Value t249048[] = {Value(8.6), Value(16.4)}; call(G.run6_4847, undefined, t249048, uint32_t(2)); }); ({ const Value t249050[] = {e_102018}; call(t249049, undefined, t249050, uint32_t(1)); }); }))); }));
}
// function 150404
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value e_102031 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t249058[] = {e_102031}; call(G.warm15_4845, undefined, t249058, uint32_t(1)); })))));
}
// clock 150983
Value w17833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102370 = c[0]; 
Value e_102371 = get(self, NM(247), SITE(160961)); Value h4_102372 = get(o_102370, NM(133), SITE(160962));
if ((looseEqual(h4_102372, null) || !(equal(get(e_102371, NM(79), SITE(160963)), TX(36)) || equal(get(e_102371, NM(79), SITE(160964)), TX(43))))) {
return undefined;
}
double q2_102373 = std::floor(((num(h4_102372) * 4.0) + 0.000001));
if ((equal(get(self, NM(1680), SITE(160965)), null) || (std::fabs((q2_102373 - num(get(self, NM(1680), SITE(160966))))) > 1.0))) {
{
(void)({ const double t250846 = q2_102373; set(self, NM(1680), Value(t250846), SITE(160967)); t250846; });
return undefined;
}
}
if (equal(Value(q2_102373), get(self, NM(1680), SITE(160968)))) {
return undefined;
}
(void)({ const double t250847 = q2_102373; set(self, NM(1680), Value(t250847), SITE(160969)); t250847; });
if (truthy(({ const Value t250852 = ({ const bool t250849 = ({ Value t250848 = get(self, NM(153), SITE(160970)); less(t250848, get(self, NM(1375), SITE(160971)), 0); }); t250849 ? Value(t250849) : get(e_102371, NM(482), SITE(160972)); }); truthy(t250852) ? t250852 : Value(!truthy(lengthOf(({ const Value t250850 = self; ({ const Value t250851[] = {TX(4696)}; invoke(t250850, NM(3801), SITE(160973), t250851, uint32_t(1)); }); }), SITE(160974)))); }))) {
return undefined;
}
Value C6_102374 = element(({ const Value t250855 = ({ const Value t250853 = get(self, NM(117), SITE(160975)); ({ const Value t250854[] = {Value(function(w17834, "", 1, {self}, 2))}; invoke(t250853, NM(53), SITE(160976), t250854, uint32_t(1)); }); }); ({ const Value t250856[] = {Value(function(w17835, "", 2, {self}, 2))}; invoke(t250855, NM(68), SITE(160977), t250856, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_102374)) {
return undefined;
}
double H6_102375 = Jmod((Jmod(std::floor((q2_102373 / 4.0)), 24.0) + 24.0), 24.0); double n3_102376 = Jmod((Jmod(q2_102373, 4.0) + 4.0), 4.0); bool sleep_102377 = (((H6_102375 >= 22.0) || (H6_102375 < 6.0)) && less(({ const Value t250857[] = {get(C6_102374, NM(137), SITE(160978)), Value(41.0)}; call(G.hash_260, undefined, t250857, uint32_t(2)); }), Value(0.55), 0));
if (sleep_102377) {
return undefined;
}
double pitch_102378 = (0.86 + (0.3 * num(({ const Value t250858[] = {get(C6_102374, NM(137), SITE(160979)), Value(40.0)}; call(G.hash_260, undefined, t250858, uint32_t(2)); })))); double hour_102379 = (truthy(n3_102376) ? 0.0 : ({ const double t250859 = Jmod(H6_102375, 12.0); truthy(t250859) ? t250859 : 12.0; })); double small11_102380 = ({ const double t250861 = n3_102376; truthy(t250861) ? t250861 : (less(({ const Value t250860[] = {get(C6_102374, NM(137), SITE(160980)), Value(42.0)}; call(G.hash_260, undefined, t250860, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_102381 = Value(function(w17836, "ring7", 4, {C6_102374, self}, 2)); Value own9_102382 = Value(function(w17838, "own9", 2, {C6_102374, self}, 2)); Value low9_102383 = ({ const Value t250862[] = {TX(4696), Value(46.0)}; call(own9_102382, undefined, t250862, uint32_t(2)); }); Value high4_102384 = ({ const Value t250864 = ({ const Value t250863[] = {TX(14197), Value(47.0)}; call(own9_102382, undefined, t250863, uint32_t(2)); }); truthy(t250864) ? t250864 : low9_102383; });
double w_102385 = 0.4;
{ double i_102399 = 0.0;
for (; (i_102399 < small11_102380); (i_102399 = (i_102399 + 1.0)), (void)(w_102385 = (w_102385 + 1.55))) {
(void)({ const Value t250866[] = {high4_102384, Value(w_102385), Value((pitch_102378 * 1.12)), Value(106.0)}; call(ring7_102381, undefined, t250866, uint32_t(4)); });
} }
if (truthy(small11_102380)) {
(void)(w_102385 = (w_102385 + 1.3));
}
double beat3_102386 = (2.1 + (0.7 * num(({ const Value t250867[] = {get(C6_102374, NM(137), SITE(160981)), Value(43.0)}; call(G.hash_260, undefined, t250867, uint32_t(2)); }))));
{ double i_102400 = 0.0;
for (; (i_102400 < hour_102379); (i_102400 = (i_102400 + 1.0)), (void)(w_102385 = ({ double t250869 = w_102385; (t250869 + (beat3_102386 + (0.02 * num(({ const Value t250868 = self; invoke(t250868, NM(1305), SITE(160982), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t250871[] = {low9_102383, Value(w_102385), Value(pitch_102378), Value(111.0)}; call(ring7_102381, undefined, t250871, uint32_t(4)); });
} }
(void)({ Value t250873; t250873 = ({ const Value t250874 = self; const Value t250875 = get(t250874, NM(1993), SITE(160983)); if (t250875.none()) goto L250872; ({ const Value t250876[] = {made(SHAPE(2370), {get(self, NM(153), SITE(160984)), Value(hour_102379), Value(small11_102380), h4_102372})}; call(t250875, t250874, t250876, uint32_t(1)); }); }); L250872: t250873; });
Value P15_102387 = ({ const Value t250877 = self; ({ const Value t250878[] = {TX(14198)}; invoke(t250877, NM(3801), SITE(160985), t250878, uint32_t(1)); }); }); Value feast_102388 = ({ const bool t250882 = !truthy(n3_102376); !t250882 ? Value(t250882) : ({ const bool t250881 = (((H6_102375 == 18.0) || (H6_102375 == 12.0)) && less(({ const Value t250879[] = {get(C6_102374, NM(137), SITE(160986)), Value(44.0)}; call(G.hash_260, undefined, t250879, uint32_t(2)); }), Value(0.75), 0)); t250881 ? Value(t250881) : ({ const Value t250880 = get(e_102371, NM(3776), SITE(160987)); !truthy(t250880) ? t250880 : Value((H6_102375 == 10.0)); }); }); });
if (truthy(({ const Value t250883 = lengthOf(P15_102387, SITE(160988)); !truthy(t250883) ? t250883 : feast_102388; }))) {
{
(void)(w_102385 = (w_102385 + 4.0));
{ double i_102401 = 0.0;
for (; (i_102401 < 3.0); (i_102401 = (i_102401 + 1.0))) {
{
Value k_102402 = element(P15_102387, ({ double t250887 = double(i32(({ Value t250886 = ({ const Value t250885[] = {get(C6_102374, NM(137), SITE(160989)), Value(45.0)}; call(G.hash_260, undefined, t250885, uint32_t(2)); }); (num(t250886) * num(lengthOf(P15_102387, SITE(160990)))); })) | i32(0.0)); Jmod(t250887, num(lengthOf(P15_102387, SITE(160991)))); }));
(void)({ const Value t250888[] = {k_102402, Value(w_102385), Value(pitch_102378), Value(108.0)}; call(ring7_102381, undefined, t250888, uint32_t(4)); });
(void)(w_102385 = ({ double t250891 = w_102385; (t250891 + ((num(({ const Value t250889 = get(self, NM(143), SITE(160992)); ({ const Value t250890[] = {k_102402}; invoke(t250889, NM(96), SITE(160993), t250890, uint32_t(1)); }); })) / pitch_102378) - 1.6)); }));
}
} }
}
}
(void)({ const Value t250893 = add(({ Value t250892 = get(self, NM(153), SITE(160994)); add(t250892, Value(w_102385)); }), Value(45.0)); set(self, NM(1375), t250893, SITE(160995)); t250893; });
return undefined;
}
// life 151461
Value w17886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102594 = c[0]; Value t251665 = c[1]; if (t251665.undef()) t251665 = Value(0.0); Value look7_102595 = t251665; 
Value l_102596 = ({ const Value t251666 = get(L3_102594, NM(581), SITE(161729)); ({ const Value t251667[] = {Value(0.0)}; invoke(t251666, NM(344), SITE(161730), t251667, uint32_t(1)); }); });
if (!truthy(get(self, NM(1958), SITE(161731)))) {
return undefined;
}
for (Walk t251668(l_102596); t251668.next();) { Value q2_102598 = t251668.now();
{
Value all6_102599 = ({ const Value t251669 = self; ({ const Value t251670[] = {get(q2_102598, NM(164), SITE(161732))}; invoke(t251669, NM(1050), SITE(161733), t251670, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102599, SITE(161734)))) {
continue;
}
Value k_102600 = element(all6_102599, double(i32(({ Value t251672 = ({ const Value t251671 = self; invoke(t251671, NM(1305), SITE(161735), nullptr, uint32_t(0)); }); (num(t251672) * num(lengthOf(all6_102599, SITE(161736)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102599, SITE(161737)), Value(1.0), 1) && ({ Value t251676 = k_102600; equal(t251676, ({ Value t251674; t251674 = ({ const Value t251675 = get(self, NM(3825), SITE(161738)); if (t251675.none()) goto L251673; element(t251675, get(q2_102598, NM(164), SITE(161739))); }); L251673: t251674; })); }))) {
(void)(k_102600 = element(all6_102599, ({ Value t251679 = add(({ const Value t251677 = all6_102599; ({ const Value t251678[] = {k_102600}; invoke(t251677, NM(383), SITE(161740), t251678, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t251679), num(lengthOf(all6_102599, SITE(161741)))); })));
}
(void)({ Value t251683 = ({ const Value t251681 = self; Value t251680 = get(t251681, NM(3825), SITE(161742)); if (!truthy(t251680)) { t251680 = Value(object()); set(t251681, NM(3825), t251680, SITE(161743)); } t251680; }); Value t251684 = get(q2_102598, NM(164), SITE(161744)); ({ const Value t251682 = k_102600; put(t251683, t251684, t251682); t251682; }); });
const Value t251687 = listOf(({ const Value t251685 = self; ({ const Value t251686[] = {q2_102598, L3_102594, look7_102595}; invoke(t251685, NM(2089), SITE(161745), t251686, uint32_t(3)); }); })); Value v_102601 = element(t251687, 0.0); Value d_102602 = element(t251687, 1.0);
(void)({ const Value t251688 = self; ({ const Value t251689[] = {k_102600, ({ const Value t251690 = get(q2_102598, NM(1001), SITE(161746)); truthy(t251690) ? t251690 : Value(0.0); }), add(get(q2_102598, NM(1049), SITE(161747)), d_102602), made(SHAPE(2401), {v_102601, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_102598, NM(139), SITE(161748))) - 16.0))))), Value((less(get(q2_102598, NM(1049), SITE(161749)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14236), ({ const Value t251691 = get(self, NM(1061), SITE(161750)); !truthy(t251691) ? t251691 : Value(!truthy(get(q2_102598, NM(1541), SITE(161751)))); })})}; invoke(t251688, NM(3732), SITE(161752), t251689, uint32_t(4)); }); });
}
}
double near13_102597 = 0.0;
for (Walk t251692(({ const Value t251695 = self; Value t251694 = get(t251695, NM(3826), SITE(161753)); if (!truthy(t251694)) { t251694 = construct(global(NM(423), SITE(161755)), nullptr, uint32_t(0)); set(t251695, NM(3826), t251694, SITE(161754)); } t251694; })); t251692.next();) { const Value t251693 = listOf(t251692.now()); Value q2_102603 = element(t251693, 0.0); Value b_102604 = element(t251693, 1.0);
if (!truthy(({ const Value t251696 = get(L3_102594, NM(2927), SITE(161756)); ({ const Value t251697[] = {q2_102603}; invoke(t251696, NM(58), SITE(161757), t251697, uint32_t(1)); }); }))) {
{
(void)({ const Value t251698 = get(self, NM(3826), SITE(161758)); ({ const Value t251699[] = {q2_102603}; invoke(t251698, NM(528), SITE(161759), t251699, uint32_t(1)); }); });
(void)({ const bool t251700 = true; set(b_102604, NM(2210), Value(t251700), SITE(161760)); t251700; });
(void)({ const Value t251701 = self; ({ const Value t251702[] = {b_102604, Value(0.8)}; invoke(t251701, NM(3827), SITE(161761), t251702, uint32_t(2)); }); });
}
}
}
for (Walk t251703(get(L3_102594, NM(2927), SITE(161762))); t251703.next();) { Value q2_102605 = t251703.now();
{
Value b_102606 = ({ const Value t251704 = get(self, NM(3826), SITE(161763)); ({ const Value t251705[] = {q2_102605}; invoke(t251704, NM(197), SITE(161764), t251705, uint32_t(1)); }); });
if (!truthy(b_102606)) {
{
(void)({ const Value t251706 = get(self, NM(3826), SITE(161765)); ({ const Value t251707[] = {q2_102605, (b_102606 = Value(object()))}; invoke(t251706, NM(200), SITE(161766), t251707, uint32_t(2)); }); });
(void)({ const Value t251708 = self; ({ const Value t251709[] = {q2_102605, b_102606}; invoke(t251708, NM(3828), SITE(161767), t251709, uint32_t(2)); }); });
}
}
const Value t251712 = listOf(({ const Value t251710 = self; ({ const Value t251711[] = {get(q2_102605, NM(126), SITE(161768)), L3_102594, look7_102595}; invoke(t251710, NM(2089), SITE(161769), t251711, uint32_t(3)); }); })); Value v_102607 = element(t251712, 0.0); Value d_102608 = element(t251712, 1.0);
if (truthy(get(b_102606, NM(790), SITE(161770)))) {
{
Value a2_102609 = get(get(self, NM(2070), SITE(161771)), NM(3735), SITE(161772));
(void)({ const Value t251713 = get(get(b_102606, NM(790), SITE(161773)), NM(790), SITE(161774)); ({ const Value t251714[] = {({ const Value t251715[] = {add(get(q2_102605, NM(1049), SITE(161775)), d_102608)}; call(G.db2_4863, undefined, t251715, uint32_t(1)); }), a2_102609, Value(0.25)}; invoke(t251713, NM(3737), SITE(161776), t251714, uint32_t(3)); }); });
(void)({ Value t251717; t251717 = ({ const Value t251719 = ({ const Value t251718 = get(b_102606, NM(896), SITE(161777)); if (t251718.none()) goto L251716; get(t251718, NM(896), SITE(161778)); }); ({ const Value t251720[] = {v_102607, a2_102609, Value(0.2)}; invoke(t251719, NM(3737), SITE(161779), t251720, uint32_t(3)); }); }); L251716: t251717; });
(void)(near13_102597 = 1.0);
}
}
}
}
(void)({ const double t251721 = near13_102597; set(self, NM(3829), Value(t251721), SITE(161780)); t251721; });
return undefined;
}
// hush 151810
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t252172(({ Arr* t252173 = array(1); spread(t252173, get(self, NM(1396), SITE(162226))); Value{t252173}; })); t252172.next();) { Value v_102735 = t252172.now();
(void)({ const Value t252174 = self; ({ const Value t252175[] = {v_102735, Value(0.15)}; invoke(t252174, NM(1057), SITE(162227), t252175, uint32_t(2)); }); });
}
(void)({ const Value t252176 = Value(array()); set(self, NM(474), t252176, SITE(162228)); t252176; });
(void)({ const Value t252177 = self; ({ const Value t252178[] = {Value(0.15)}; invoke(t252177, NM(3821), SITE(162229), t252178, uint32_t(1)); }); });
for (Keys t252179(get(self, NM(316), SITE(162230))); t252179.next();) { Value k_102736 = t252179.now();
(void)({ const Value t252180 = self; ({ const Value t252181[] = {k_102736, Value(0.15)}; invoke(t252180, NM(3834), SITE(162231), t252181, uint32_t(2)); }); });
}
(void)({ const Value t252182 = null; set(self, NM(3818), t252182, SITE(162232)); t252182; });
(void)({ const Value t252183 = null; set(self, NM(125), t252183, SITE(162233)); t252183; });
(void)({ const Value t252184 = get(self, NM(1431), SITE(162234)); invoke(t252184, NM(199), SITE(162235), nullptr, uint32_t(0)); });
(void)({ const Value t252185 = get(self, NM(3820), SITE(162236)); invoke(t252185, NM(199), SITE(162237), nullptr, uint32_t(0)); });
(void)({ const Value t252186 = null; set(self, NM(1311), t252186, SITE(162238)); t252186; });
(void)({ const double t252187 = 0.0; set(self, NM(134), Value(t252187), SITE(162239)); t252187; });
(void)({ Value t252189; t252189 = ({ const Value t252190 = self; const Value t252191 = get(t252190, NM(1993), SITE(162240)); if (t252191.none()) goto L252188; ({ const Value t252192[] = {made(SHAPE(2413), {get(self, NM(153), SITE(162241)), Value(true)})}; call(t252191, t252190, t252192, uint32_t(1)); }); }); L252188: t252189; });
return undefined;
}
// clock6 152423
Value w17978(const Call& c) { (void)c;      
return Value((num(({ const Value t253079 = global(NM(541), SITE(163104)); invoke(t253079, NM(577), SITE(163105), nullptr, uint32_t(0)); })) / 1000.0));
}
// names 152648
Value w18008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(200), SITE(163380)), NM(696), SITE(163381)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1121), SITE(163382)), SITE(163383))))) {
return listed({TX(1850)});
}
if (!truthy(get(self, NM(3868), SITE(163384)))) {
{
double n3_103098 = ({ Value t253361 = ({ const Value t253358 = self; invoke(t253358, NM(1305), SITE(163385), nullptr, uint32_t(0)); }); (num(t253361) * num(({ const Value t253359 = get(self, NM(1121), SITE(163386)); ({ const Value t253360[] = {Value(function(w18009, "", 2, {}, 2)), Value(0.0)}; invoke(t253359, NM(470), SITE(163387), t253360, uint32_t(2)); }); }))); }); double k_103099 = 0.0;
while ((({ double t253362 = k_103099; (t253362 < (num(lengthOf(get(self, NM(1121), SITE(163388)), SITE(163389))) - 1.0)); }) && ((n3_103098 = ({ double t253364 = n3_103098; (t253364 - num(element(({ Value t253363 = get(self, NM(1121), SITE(163390)); element(t253363, k_103099); }), 1.0))); })) > 0.0))) {
(k_103099 = (k_103099 + 1.0));
}
(void)({ const Value t253366 = element(({ Value t253365 = get(self, NM(1121), SITE(163391)); element(t253365, k_103099); }), 0.0); set(self, NM(3868), t253366, SITE(163392)); t253366; });
}
}
return listed({TX(1850), get(self, NM(3868), SITE(163393))});
}
// function 152772
Value w18036(const Call& c) { (void)c;   const Value c2_103184 = c.fn->held_()[0];  Value q3_103186 = c[0]; 
return Value(({ Value t253661 = get(q3_103186, NM(65), SITE(163602)); equal(t253661, get(c2_103184, NM(65), SITE(163603))); }));
}
// act5 153190
Value f18126(Value pose3_103426, double s3_103427, Value has10_103428) { if (missing(has10_103428)) has10_103428 = TX(2); 
return made(SHAPE(2448), {pose3_103426, Value(s3_103427), has10_103428});
}
// ink2 154958
Value f18291(Value q2_104446, Value L3_104429, Value K_104424) { Globals& G = *now_; 
return ({ const Value t257086[] = {({ const Value t257087[] = {({ const Value t257088 = L3_104429; ({ const Value t257089[] = {q2_104446}; invoke(t257088, NM(297), SITE(166476), t257089, uint32_t(1)); }); }), q2_104446, Value((0.4 * num(get(K_104424, NM(225), SITE(166477)))))}; call(G.mixc2_1897, undefined, t257087, uint32_t(3)); })}; call(G.css2_1896, undefined, t257086, uint32_t(1)); });
}
Value w18291(const Call& c) { (void)c; const Value L3_104429 = c.fn->held_()[0]; const Value K_104424 = c.fn->held_()[1]; return Value(f18291(c[0], L3_104429, K_104424)); }
// constructor 155638
Value w18343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257877 = 0.0; set(self, NM(1422), Value(t257877), SITE(167248)); t257877; });
return self;
}
// function 156749
Value w18460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_105044 = c.fn->held_()[0]; const Value seen2_105093 = c.fn->held_()[1]; const Value x_105038 = c.fn->held_()[2]; const Value t_105037 = c.fn->held_()[3]; const double e_105065 = num(c.fn->held_()[4]); const Value l_105064 = c.fn->held_()[5]; const double y_105060 = num(c.fn->held_()[6]);   
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at15_105216 = ({ const Value t259867 = self; ({ const Value t259868[] = {f3_105044}; invoke(t259867, NM(2386), SITE(169720), t259868, uint32_t(1)); }); });
if (!truthy(seen2_105093)) {
(void)({ double t259871 = Jround(({ double t259870 = std::fabs(num(({ const Value t259869 = get(t_105037, NM(1907), SITE(169721)); truthy(t259869) ? t259869 : Value(0.0); }))); (t259870 * num(get(G.U_21, NM(164), SITE(169722)))); })); Value t259872 = get(G.U_21, NM(146), SITE(169723)); Value t259873 = (truthy(at15_105216) ? Value((e_105065 - G.BIG_60)) : l_105064); f6(x_105038, t_105037, t259871, t259872, t259873, (truthy(at15_105216) ? (y_105060 - 68.0) : (y_105060 + 16.0)), undefined); });
}
if (truthy(({ const Value t259876 = call(G.eights_100, undefined, nullptr, uint32_t(0)); !truthy(t259876) ? t259876 : Value(!truthy(({ const Value t259874 = get(get(global(NM(5), SITE(169724)), NM(6), SITE(169725)), NM(18), SITE(169726)); ({ const Value t259875[] = {TX(4932)}; invoke(t259874, NM(2414), SITE(169727), t259875, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259877 = x_105038; invoke(t259877, NM(35), SITE(169728), nullptr, uint32_t(0)); });
(void)({ const Value t259878 = TX(1951); set(x_105038, NM(37), t259878, SITE(169729)); t259878; });
(void)({ const double t259879 = 4.0; set(x_105038, NM(25), Value(t259879), SITE(169730)); t259879; });
if (less(get(t_105037, NM(1917), SITE(169731)), Value(99.5), 0)) {
(void)({ const Value t259880 = self; ({ const Value t259881[] = {x_105038, TX(5189), add(l_105064, Value(2.0)), Value((y_105060 - 20.0)), Value(28.0), get(t_105037, NM(1917), SITE(169732))}; invoke(t259880, NM(156), SITE(169733), t259881, uint32_t(6)); }); });
}
if (less(get(t_105037, NM(1924), SITE(169734)), Value(99.5), 0)) {
(void)({ const Value t259882 = self; ({ const Value t259883[] = {x_105038, TX(5190), add(l_105064, Value(38.0)), Value((y_105060 - 20.0)), Value(28.0), get(t_105037, NM(1924), SITE(169735))}; invoke(t259882, NM(156), SITE(169736), t259883, uint32_t(6)); }); });
}
(void)({ const Value t259884 = x_105038; invoke(t259884, NM(40), SITE(169737), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156804
Value w18472(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105063 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double n3_105243 = num(c.fn->held_()[2]); const double x12_105239 = num(c.fn->held_()[3]); const double y2_105240 = num(c.fn->held_()[4]); Box* X_105245 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_105241 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_105244 = num(c.fn->held_()[10]);  const Value t259910 = listOf(c[0]); Value s2_105254 = element(t259910, 0.0); Value c2_105255 = element(t259910, 3.0); Value sign4_105256 = element(t259910, 4.0); Value k_105257 = c[1]; 
(void)({ const Value t259912 = ({ const Value t259911 = c2_105255; truthy(t259911) ? t259911 : soft9_105063; }); set(x_105038, NM(27), t259912, SITE(169749)); t259912; });
if (equal(k_105257, Value(n3_105243))) {
{
(void)({ const Value t259913 = TX(9); set(x_105038, NM(31), t259913, SITE(169750)); t259913; });
(void)({ const Value t259914[] = {x_105038, s2_105254, Value(x12_105239), Value(y2_105240), Value((equal(c2_105255, get(G.C_30, NM(32), SITE(169751))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259914, uint32_t(5)); });
if (truthy(({ const Value t259915 = sign4_105256; !truthy(t259915) ? t259915 : s2_105254; }))) {
(void)({ const Value t259916[] = {Value(((x12_105239 - num(get(({ const Value t259917 = x_105038; ({ const Value t259918[] = {s2_105254}; invoke(t259917, NM(28), SITE(169752), t259918, uint32_t(1)); }); }), NM(29), SITE(169753)))) - 15.0)), Value(y2_105240)}; call(sign4_105256, undefined, t259916, uint32_t(2)); });
}
(void)({ const Value t259919 = TX(13); set(x_105038, NM(31), t259919, SITE(169754)); t259919; });
}
} else {
{
if (truthy(({ const Value t259920 = sign4_105256; !truthy(t259920) ? t259920 : s2_105254; }))) {
(void)({ const Value t259921[] = {X_105245->v, Value(y2_105240)}; call(sign4_105256, undefined, t259921, uint32_t(2)); });
}
if (truthy(({ const Value t259922 = pour_105080->v; !truthy(t259922) ? t259922 : Value(equal(s2_105254, fuel2_105081->v)); }))) {
{
(void)({ const Value t259923[] = {X_105245->v, Value(y2_105240)}; call(level2_105083->v, undefined, t259923, uint32_t(2)); });
(void)({ const Value t259924 = TX(12); set(x_105038, NM(27), t259924, SITE(169755)); t259924; });
}
}
(void)({ const Value t259925[] = {x_105038, s2_105254, ({ Value t259926 = X_105245->v; add(t259926, Value((truthy(sign4_105256) ? 15.0 : 0.0))); }), Value(y2_105240), Value((equal(c2_105255, get(G.C_30, NM(32), SITE(169756))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259925, uint32_t(5)); });
}
}
(void)(X_105245->v = ({ Value t259927 = X_105245->v; add(t259927, add(f18465(element(L3_105241->v, k_105257), x_105038), Value(gap3_105244))); }));
return undefined;
}
// function 157343
Value w18524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105486 = c.fn->held_()[0];   
return ({ const Value t260378 = self; ({ const Value t260379[] = {Value(num(get(get(b_105486, NM(80), SITE(170093)), NM(78), SITE(170094))))}; invoke(t260378, NM(2453), SITE(170095), t260379, uint32_t(1)); }); });
}
// up6 157368
Value w18528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105495 = c[0]; 
if ((!truthy(f3_105471->v) || ({ Value t260408 = get(e_105495, NM(2425), SITE(170137)); !equal(t260408, get(f3_105471->v, NM(50), SITE(170138))); }))) {
return undefined;
}
Value q2_105496 = f3_105471->v; Value a2_105497 = get(self, NM(1482), SITE(170139));
(void)(f3_105471->v = null);
(void)({ const Value t260409 = ({ 0.0; undefined; }); set(self, NM(1482), t260409, SITE(170140)); t260409; });
if (!truthy(get(q2_105496, NM(132), SITE(170141)))) {
return undefined;
}
double d_105498 = (num(a2_105497) - num(get(q2_105496, NM(54), SITE(170142)))); double fast_105499 = ((((std::fabs(num(get(q2_105496, NM(188), SITE(170143)))) > 0.35) && (({ Value t260411 = ({ const Value t260410 = global(NM(576), SITE(170144)); invoke(t260410, NM(577), SITE(170145), nullptr, uint32_t(0)); }); (num(t260411) - num(get(q2_105496, NM(153), SITE(170146)))); }) < 120.0)) && !(Jsign(num(get(q2_105496, NM(188), SITE(170147)))) == Jsign(d_105498))) ? Jsign(d_105498) : 0.0);
(void)({ const Value t260412 = a2_105497; set(self, NM(54), t260412, SITE(170148)); t260412; });
(void)({ const Value t260413 = self; ({ const Value t260414[] = {Value(({ double t260416 = Jround(num(get(q2_105496, NM(54), SITE(170149)))); (t260416 + ({ const double t260415 = fast_105499; truthy(t260415) ? t260415 : ((std::fabs(d_105498) > 0.4) ? Jsign(d_105498) : 0.0); })); }))}; invoke(t260413, NM(1062), SITE(170150), t260414, uint32_t(1)); }); });
(void)({ const Value t260417[] = {Value(function(w18529, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(579), SITE(170151)), undefined, t260417, uint32_t(2)); });
return undefined;
}
// attempt 157451
static Sleeper g18543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1158), SITE(170218)), TX(4898)) || equal(get(self, NM(1158), SITE(170219)), TX(14496)))) {
co_return undefined;
}
(void)({ const Value t260475 = TX(14496); set(self, NM(1158), t260475, SITE(170220)); t260475; });
(void)({ const double t260476 = 1.0; set(self, NM(549), Value(t260476), SITE(170221)); t260476; });
(void)({ const double t260477 = 0.0; set(self, NM(2627), Value(t260477), SITE(170222)); t260477; });
Value s2_105522 = (co_await Wait{({ const Value t260478 = get(get(self, NM(143), SITE(170223)), NM(1165), SITE(170224)); ({ const Value t260479[] = {Value(true)}; invoke(t260478, NM(547), SITE(170225), t260479, uint32_t(1)); }); })});
if (truthy(({ const Value t260480 = get(self, NM(511), SITE(170226)); truthy(t260480) ? t260480 : Value(!equal(get(self, NM(1158), SITE(170227)), TX(14496))); }))) {
co_return undefined;
}
if (equal(s2_105522, TX(2490))) {
{
(void)({ const Value t260481 = TX(4898); set(self, NM(1158), t260481, SITE(170228)); t260481; });
(void)({ const Value t260482 = self; ({ const Value t260483[] = {TX(4898)}; invoke(t260482, NM(2190), SITE(170229), t260483, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t260484 = TX(14489); set(self, NM(1158), t260484, SITE(170230)); t260484; });
(void)({ const Value t260485 = self; ({ const Value t260486[] = {(equal(s2_105522, TX(2855)) ? TX(2855) : TX(237))}; invoke(t260485, NM(2190), SITE(170231), t260486, uint32_t(1)); }); });
(void)({ const bool t260489 = false; set(({ const Value t260487 = get(self, NM(350), SITE(170232)); ({ const Value t260488[] = {TX(14497)}; invoke(t260487, NM(2437), SITE(170233), t260488, uint32_t(1)); }); }), NM(1093), Value(t260489), SITE(170234)); t260489; });
}
}
(void)({ const bool t260492 = true; set(({ const Value t260490 = get(self, NM(350), SITE(170235)); ({ const Value t260491[] = {TX(14479)}; invoke(t260490, NM(2437), SITE(170236), t260491, uint32_t(1)); }); }), NM(1093), Value(t260492), SITE(170237)); t260492; });
(void)({ const Value t260495 = get(({ const Value t260493 = get(self, NM(350), SITE(170238)); ({ const Value t260494[] = {TX(14498)}; invoke(t260493, NM(2437), SITE(170239), t260494, uint32_t(1)); }); }), NM(18), SITE(170240)); ({ const Value t260496[] = {TX(4898), Value(equal(s2_105522, TX(2490)))}; invoke(t260495, NM(19), SITE(170241), t260496, uint32_t(2)); }); });
(void)({ Value t260498; t260498 = ({ const Value t260499 = get(self, NM(143), SITE(170242)); const Value t260500 = get(t260499, NM(1785), SITE(170243)); if (t260500.none()) goto L260497; call(t260500, t260499, nullptr, uint32_t(0)); }); L260497: t260498; });
co_return undefined;
}
Value w18543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 157857
Value w18568(const Call& c) { (void)c;     Value a2_105707 = c[0]; 
return listed({element(a2_105707, 0.0), element(a2_105707, 2.0)});
}
// name 157899
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_105719 = c[0]; 
if (!truthy(code_105719)) {
return TX(2);
}
if (truthy(({ const Value t260975 = code_105719; ({ const Value t260976[] = {TX(1)}; invoke(t260975, NM(306), SITE(170667), t260976, uint32_t(1)); }); }))) {
return ({ const Value t260980 = ({ const Value t260978 = ({ const Value t260977[] = {code_105719}; call(G.codes_5006, undefined, t260977, uint32_t(1)); }); ({ const Value t260979[] = {Value(function(w18579, "", 1, {self}, 2))}; invoke(t260978, NM(16), SITE(170668), t260979, uint32_t(1)); }); }); ({ const Value t260981[] = {TX(14561)}; invoke(t260980, NM(17), SITE(170669), t260981, uint32_t(1)); }); });
}
if (equal(element(code_105719, 0.0), TX(246))) {
return ({ const Value t260988 = ({ Value t260985 = ({ const Value t260982 = self; invoke(t260982, NM(3975), SITE(170670), nullptr, uint32_t(0)); }); element(t260985, num(({ const Value t260983 = code_105719; ({ const Value t260984[] = {Value(1.0)}; invoke(t260983, NM(232), SITE(170671), t260984, uint32_t(1)); }); }))); }); truthy(t260988) ? t260988 : glue({TX(14562), Value((num(({ const Value t260986 = code_105719; ({ const Value t260987[] = {Value(1.0)}; invoke(t260986, NM(232), SITE(170672), t260987, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_105720 = num(element(code_105719, 1.0)); Value d_105721 = element(code_105719, 2.0);
return (truthy(element(listed({TX(14567), TX(14567), TX(14568), TX(14568)}), n3_105720)) ? glue({((n3_105720 < 2.0) ? TX(14563) : TX(14564)), TX(14565), (truthy(Jmod(n3_105720, 2.0)) ? (equal(d_105721, TX(306)) ? TX(361) : TX(2797)) : (equal(d_105721, TX(306)) ? TX(13) : TX(9)))}) : glue({TX(14566), Value((n3_105720 + 1.0)), d_105721}));
}
// function 158078
Value w18602(const Call& c) { (void)c;      
return undefined;
}
// then 158898
Value w18642(const Call& c) { (void)c;     Value x_105867 = c[0]; Value k_105868 = c[1]; 
return (equal(k_105868, TX(4007)) ? listed({listed({TX(2526), TX(14625), TX(4020)})}) : listed({listed({TX(14604), TX(14626), TX(14627)})}));
}
// then 159092
Value w18701(const Call& c) { (void)c;     Value x_105920 = c[0]; Value k_105921 = c[1]; 
return (equal(k_105921, TX(348)) ? listed({listed({TX(2), TX(14852)})}) : listed({listed({TX(2), TX(14853)})}));
}
// none 159295
Value w18771(const Call& c) { (void)c;      
return TX(15103);
}
// lines 159354
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value x_105997 = c[0]; 
return ({ Arr* t261497 = array(10); t261497->push(listed({TX(2), TX(15180)})); spread(t261497, (truthy(({ const Value t261498[] = {x_105997}; call(G.know_5037, undefined, t261498, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2526), TX(15181), TX(15182)}), listed({TX(2), TX(15183)}), listed({TX(2957), TX(15184), TX(2455)})}))); t261497->push(listed({TX(327), TX(15185)})); t261497->push(listed({TX(2526), TX(15186), TX(14608)})); t261497->push(listed({TX(2957), TX(15187), TX(2455)})); t261497->push(listed({TX(14769), TX(15188), TX(15189)})); t261497->push(listed({TX(2526), TX(15190), TX(15191)})); t261497->push(listed({TX(2), TX(15192)})); spread(t261497, (truthy(get(get(x_105997, NM(202), SITE(171184)), NM(2080), SITE(171185))) ? listed({listed({TX(14769), TX(15193), TX(14788)}), listed({TX(2), TX(15194)})}) : Value(array()))); t261497->push(listed({TX(2526), TX(15195), TX(15196)})); Value{t261497}; });
}
// tease 159535
Value w18829(const Call& c) { (void)c;      
return TX(15349);
}
// function 159743
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value x_106116 = c[0]; 
return Value((!truthy(({ const Value t261598[] = {x_106116}; call(G.open8_5048, undefined, t261598, uint32_t(1)); })) && equal(get(x_106116, NM(1374), SITE(171418)), Value(2.0))));
}
// function 160234
Value w18960(const Call& c) { (void)c;     Value o_106220 = c[0]; const Value t261749 = listOf(c[1]); Value k_106221 = element(t261749, 0.0); Value v_106222 = element(t261749, 1.0); 
return ({ ({ const Value t261751 = add(({ const Value t261750 = element(o_106220, k_106221); truthy(t261750) ? t261750 : Value(0.0); }), v_106222); put(o_106220, k_106221, t261751); t261751; }); (o_106220); });
}
// function 160455
Value w19019(const Call& c) { (void)c;     const Value t261961 = listOf(c[0]); Value n3_106346 = element(t261961, 0.0); Value name_106347 = element(t261961, 1.0); Value note2_106348 = element(t261961, 2.0); Value price2_106349 = element(t261961, 3.0); Value joke_106350 = element(t261961, 4.0); Value too_106351 = element(t261961, 5.0); 
return made(SHAPE(2546), {n3_106346, name_106347, note2_106348, price2_106349, Value(!!truthy(joke_106350)), listed({TX(2596), too_106351}), Value(true)});
}
// sponsor 161472
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106701 = c[0]; Value k_106702 = c[1]; 
(void)({ const Value t263002[] = {s2_106701}; call(G.free2_5247, undefined, t263002, uint32_t(1)); });
Value o_106703 = ({ Value t263003 = get(s2_106701, NM(2007), SITE(172393)); element(t263003, num(k_106702)); });
(void)({ const Value t263004[] = {({ const Value t263005 = o_106703; !truthy(t263005) ? t263005 : Value(less(lengthOf(get(s2_106701, NM(2008), SITE(172394)), SITE(172395)), Value(2.0), 0)); }), TX(15750)}; call(G.need2_5246, undefined, t263004, uint32_t(2)); });
(void)({ const Value t263006 = get(s2_106701, NM(2008), SITE(172396)); ({ const Value t263007[] = {o_106703}; invoke(t263006, NM(2), SITE(172397), t263007, uint32_t(1)); }); });
(void)({ const Value t263008 = Value(array()); set(s2_106701, NM(2007), t263008, SITE(172398)); t263008; });
(void)f5338(s2_106701, get(o_106703, NM(664), SITE(172399)), TX(3250));
(void)({ const Value t263009[] = {s2_106701, glue({({ const Value t263010[] = {get(o_106703, NM(1543), SITE(172400))}; call(G.cap3_5133, undefined, t263010, uint32_t(1)); }), TX(15751), ({ const Value t263016 = ({ Value t263015 = made(SHAPE(2537), {TX(7588), TX(15556)}); element(t263015, ({ const Value t263011[] = {({ Value t263013; t263013 = ({ const Value t263014 = element(get(s2_106701, NM(1431), SITE(172401)), 0.0); if (t263014.none()) goto L263012; get(t263014, NM(141), SITE(172402)); }); L263012: t263013; })}; call(G.kindOf7_5083, undefined, t263011, uint32_t(1)); })); }); truthy(t263016) ? t263016 : TX(250); }), TX(15752), (truthy(({ const Value t263018 = regex(TX(15754), ""); ({ const Value t263019[] = {get(o_106703, NM(39), SITE(172405))}; invoke(t263018, NM(231), SITE(172406), t263019, uint32_t(1)); }); })) ? get(o_106703, NM(39), SITE(172403)) : add(TX(15753), ({ const Value t263017[] = {get(o_106703, NM(39), SITE(172404))}; call(G.low6_5134, undefined, t263017, uint32_t(1)); }))), TX(15755), get(o_106703, NM(1013), SITE(172407)), TX(15756), ({ const Value t263020[] = {get(o_106703, NM(664), SITE(172408))}; call(G.money_5059, undefined, t263020, uint32_t(1)); }), TX(15757), ({ const Value t263021[] = {Value(({ Value t263022 = get(o_106703, NM(1007), SITE(172409)); (num(t263022) - num(get(o_106703, NM(664), SITE(172410)))); }))}; call(G.money_5059, undefined, t263021, uint32_t(1)); }), TX(15758)})}; call(G.note_5136, undefined, t263009, uint32_t(2)); });
return undefined;
}
// nosponsor 161481
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106704 = c[0]; 
(void)({ const Value t263023[] = {s2_106704}; call(G.free2_5247, undefined, t263023, uint32_t(1)); });
(void)({ const Value t263024 = Value(array()); set(s2_106704, NM(2007), t263024, SITE(172411)); t263024; });
return undefined;
}
// guestFor 161966
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106853 = c[0]; 
Value l_106854 = ({ Arr* t263573 = array(4); t263573->push(Value(23.0)); t263573->push(Value(5.0)); t263573->push(Value(8.0)); spread(t263573, ({ const Value t263577 = ({ Arr* t263574 = array(2); spread(t263574, ({ const Value t263575 = G.GROUPC_5274; ({ const Value t263576[] = {Value(1.0)}; invoke(t263575, NM(232), SITE(172884), t263576, uint32_t(1)); }); })); t263574->push(Value(44.0)); Value{t263574}; }); ({ const Value t263578[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t263577, NM(53), SITE(172885), t263578, uint32_t(1)); }); })); Value{t263573}; });
return ({ const Value t263582 = element(l_106854, double(i32(({ Value t263581 = ({ Value t263580 = ({ Value t263579 = get(s2_106853, NM(137), SITE(172886)); add(t263579, Value((num(get(s2_106853, NM(422), SITE(172887))) * 2.0))); }); add(t263580, Value((less(get(s2_106853, NM(1981), SITE(172888)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t263581), num(lengthOf(l_106854, SITE(172889)))); })) | i32(0.0))); !t263582.none() ? t263582 : Value(23.0); });
}
// homeSum 162519
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106893 = c[0]; 
Value z_106894 = ({ const Value t263647[] = {s2_106893}; call(global(NM(2053), SITE(172945)), undefined, t263647, uint32_t(1)); });
(void)({ const Value t263648 = Value(array()); set(z_106894, NM(2125), t263648, SITE(172946)); t263648; });
(void)({ const Value t263649 = G.A2_5250; ({ const Value t263650[] = {z_106894}; invoke(t263649, NM(476), SITE(172947), t263650, uint32_t(1)); }); });
return ({ Obj* t263651 = object(2); copyInto(t263651, ({ const Value t263652[] = {Value(({ Value t263653 = get(z_106894, NM(1966), SITE(172948)); (num(t263653) - num(get(s2_106893, NM(1966), SITE(172949)))); }))}; call(G.net3_5260, undefined, t263652, uint32_t(1)); })); t263651->put(NM(507), ({ const Value t263654[] = {get(z_106894, NM(2125), SITE(172950))}; call(G.movesText_5139, undefined, t263654, uint32_t(1)); })); Value{t263651}; });
}
// week 162992
Value w19354(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106968 = c[0]; 
Value g_106969 = Value(array()); Value ev_106970 = f5437(s2_106968); Value show4_106971 = ({ const Value t263809 = ({ const Value t263807 = ev_106970; ({ const Value t263808[] = {Value(function(w19355, "", 1, {s2_106968}, 2))}; invoke(t263807, NM(16), SITE(173121), t263808, uint32_t(1)); }); }); ({ const Value t263810[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t263809, NM(53), SITE(173122), t263810, uint32_t(1)); }); }); Value refs_106972 = ({ const Value t263811[] = {s2_106968}; call(G.refsOf_5311, undefined, t263811, uint32_t(1)); }); Value fits3_106973 = Value(function(w19357, "fits3", 1, {refs_106972, s2_106968}, 2));
if (truthy(get(s2_106968, NM(594), SITE(173123)))) {
(void)({ const Value t263812 = g_106969; ({ const Value t263813[] = {made(SHAPE(751), {get(get(s2_106968, NM(594), SITE(173124)), NM(82), SITE(173125)), get(get(s2_106968, NM(594), SITE(173126)), NM(39), SITE(173127)), listed({({ const Value t263814[] = {element(get(get(s2_106968, NM(594), SITE(173128)), NM(126), SITE(173129)), 0.0), listed({TX(1197), Value(1.0)}), ({ Obj* t263815 = object(3); copyInto(t263815, (less(({ const Value t263818[] = {s2_106968}; call(G.sitPay_5237, undefined, t263818, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2570), {Value((-num(({ const Value t263816[] = {s2_106968}; call(G.sitPay_5237, undefined, t263816, uint32_t(1)); }))))}) : made(SHAPE(2563), {({ const Value t263817[] = {s2_106968}; call(G.sitPay_5237, undefined, t263817, uint32_t(1)); })}))); t263815->put(NM(507), element(get(get(s2_106968, NM(594), SITE(173130)), NM(126), SITE(173131)), 1.0)); t263815->put(NM(706), ((equal(get(get(s2_106968, NM(594), SITE(173160)), NM(164), SITE(173161)), TX(2841)) && ({ Value t263830 = get(s2_106968, NM(1966), SITE(173162)); less(t263830, Value((-num(({ const Value t263829[] = {s2_106968}; call(G.sitPay_5237, undefined, t263829, uint32_t(1)); })))), 0); })) ? TX(3272) : (truthy(({ const bool t263828 = equal(get(get(s2_106968, NM(594), SITE(173157)), NM(164), SITE(173158)), TX(15763)); !t263828 ? Value(t263828) : get(s2_106968, NM(2104), SITE(173159)); })) ? TX(3365) : (truthy(({ const Value t263827 = ({ const Value t263825 = listed({TX(4695), TX(1276), TX(8666), TX(15788), TX(2461), TX(1278)}); ({ const Value t263826[] = {get(get(s2_106968, NM(594), SITE(173153)), NM(164), SITE(173154))}; invoke(t263825, NM(306), SITE(173155), t263826, uint32_t(1)); }); }); !truthy(t263827) ? t263827 : Value(!truthy(get(s2_106968, NM(2036), SITE(173156)))); })) ? TX(2997) : ((((((equal(get(get(s2_106968, NM(594), SITE(173138)), NM(164), SITE(173139)), TX(3113)) && less(get(s2_106968, NM(1966), SITE(173140)), Value(5.0), 0)) || (equal(get(get(s2_106968, NM(594), SITE(173141)), NM(164), SITE(173142)), TX(60)) && less(get(s2_106968, NM(1966), SITE(173143)), Value(120.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173144)), NM(164), SITE(173145)), TX(841)) && less(get(s2_106968, NM(1966), SITE(173146)), Value(60.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173147)), NM(164), SITE(173148)), TX(977)) && less(get(s2_106968, NM(1966), SITE(173149)), Value(90.0), 0))) || (equal(get(get(s2_106968, NM(594), SITE(173150)), NM(164), SITE(173151)), TX(2867)) && less(get(s2_106968, NM(1966), SITE(173152)), Value(400.0), 0))) ? TX(3272) : (truthy(({ const Value t263824 = ({ const Value t263820 = ({ Value t263819 = G.SITS2_5239; element(t263819, get(get(s2_106968, NM(594), SITE(173132)), NM(164), SITE(173133))); }); ({ const Value t263821[] = {s2_106968}; invoke(t263820, NM(1251), SITE(173134), t263821, uint32_t(1)); }); }); truthy(t263824) ? t263824 : ({ const Value t263822 = listed({TX(946), TX(15763), TX(15764)}); ({ const Value t263823[] = {get(get(s2_106968, NM(594), SITE(173135)), NM(164), SITE(173136))}; invoke(t263822, NM(306), SITE(173137), t263823, uint32_t(1)); }); }); })) ? TX(2) : TX(15765))))))); Value{t263815}; })}; call(G.ch_5316, undefined, t263814, uint32_t(3)); }), ({ const Value t263831[] = {element(get(get(s2_106968, NM(594), SITE(173163)), NM(127), SITE(173164)), 0.0), listed({TX(1197), Value(0.0)}), made(SHAPE(753), {element(get(get(s2_106968, NM(594), SITE(173165)), NM(127), SITE(173166)), 1.0)})}; call(G.ch_5316, undefined, t263831, uint32_t(3)); })})})}; invoke(t263812, NM(2), SITE(173167), t263813, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_106968, NM(2007), SITE(173168)), SITE(173169)))) {
(void)({ const Value t263832 = g_106969; ({ const Value t263833[] = {made(SHAPE(751), {glue({TX(15934), ({ const Value t263834[] = {({ Value t263836; t263836 = ({ const Value t263837 = element(get(s2_106968, NM(1431), SITE(173170)), 0.0); if (t263837.none()) goto L263835; get(t263837, NM(141), SITE(173171)); }); L263835: t263836; })}; call(G.ride5_5085, undefined, t263834, uint32_t(1)); })}), TX(15935), ({ Arr* t263838 = array(2); spread(t263838, ({ const Value t263839 = get(s2_106968, NM(2007), SITE(173172)); ({ const Value t263840[] = {Value(function(w19359, "", 2, {s2_106968}, 2))}; invoke(t263839, NM(16), SITE(173173), t263840, uint32_t(1)); }); })); t263838->push(({ const Value t263841[] = {TX(15936), listed({TX(15937)})}; call(G.ch_5316, undefined, t263841, uint32_t(2)); })); Value{t263838}; })})}; invoke(t263832, NM(2), SITE(173174), t263833, uint32_t(1)); }); });
}
for (Walk t263842(listed({TX(3034), TX(3033)})); t263842.next();) { Value day17_106981 = t263842.now();
{
Value l_106982 = ({ const Value t263843 = show4_106971; ({ const Value t263844[] = {Value(function(w19360, "", 1, {day17_106981}, 2))}; invoke(t263843, NM(53), SITE(173175), t263844, uint32_t(1)); }); }); Value ok2_106983 = ({ const Value t263845 = l_106982; ({ const Value t263846[] = {fits3_106973}; invoke(t263845, NM(53), SITE(173176), t263846, uint32_t(1)); }); }); double rest5_106984 = ({ Value t263847 = lengthOf(l_106982, SITE(173177)); (num(t263847) - num(lengthOf(ok2_106983, SITE(173178)))); });
if (truthy(lengthOf(l_106982, SITE(173179)))) {
(void)({ const Value t263848 = g_106969; ({ const Value t263849[] = {made(SHAPE(751), {day17_106981, (truthy(lengthOf(ok2_106983, SITE(173181))) ? (truthy(({ const double t263850 = rest5_106984; !truthy(t263850) ? Value(t263850) : Value(equal(day17_106981, TX(3033))); })) ? glue({Value(rest5_106984), TX(15938)}) : TX(2)) : (truthy(lengthOf(refs_106972, SITE(173180))) ? TX(15939) : TX(15940))), ({ const Value t263851 = ok2_106983; ({ const Value t263852[] = {Value(function(w19361, "", 1, {s2_106968, refs_106972}, 2))}; invoke(t263851, NM(16), SITE(173182), t263852, uint32_t(1)); }); })})}; invoke(t263848, NM(2), SITE(173183), t263849, uint32_t(1)); }); });
} else {
(void)({ const Value t263853 = g_106969; ({ const Value t263854[] = {made(SHAPE(751), {day17_106981, TX(15941), Value(array())})}; invoke(t263853, NM(2), SITE(173184), t263854, uint32_t(1)); }); });
}
}
}
(void)({ const Value t263855 = g_106969; ({ const Value t263856[] = {made(SHAPE(751), {TX(2922), glue({get(s2_106968, NM(2036), SITE(173185)), TX(15831)}), ({ Arr* t263857 = array(5); t263857->push(({ const Value t263858[] = {TX(15942), listed({TX(4961)}), made(SHAPE(2571), {({ const Value t263859[] = {s2_106968}; call(G.shiftPay_5172, undefined, t263859, uint32_t(1)); }), add((truthy(get(s2_106968, NM(2104), SITE(173186))) ? TX(2) : TX(15943)), TX(15944)), Value(1.0), (less(get(s2_106968, NM(2102), SITE(173187)), Value(3.0), 3) ? TX(15945) : TX(2))})}; call(G.ch_5316, undefined, t263858, uint32_t(3)); })); spread(t263857, ({ const Value t263862 = ({ const Value t263860 = get(s2_106968, NM(1431), SITE(173188)); ({ const Value t263861[] = {Value(function(w19365, "", 1, {}, 2))}; invoke(t263860, NM(53), SITE(173189), t263861, uint32_t(1)); }); }); ({ const Value t263863[] = {Value(function(w19366, "", 1, {}, 2))}; invoke(t263862, NM(16), SITE(173190), t263863, uint32_t(1)); }); })); spread(t263857, ({ const Value t263866 = ({ const Value t263864 = get(s2_106968, NM(1431), SITE(173191)); ({ const Value t263865[] = {Value(function(w19367, "", 1, {s2_106968}, 2))}; invoke(t263864, NM(53), SITE(173192), t263865, uint32_t(1)); }); }); ({ const Value t263867[] = {Value(function(w19368, "", 1, {}, 2))}; invoke(t263866, NM(16), SITE(173193), t263867, uint32_t(1)); }); })); spread(t263857, ({ const Value t263870 = ({ const Value t263868 = get(s2_106968, NM(1431), SITE(173194)); ({ const Value t263869[] = {Value(function(w19369, "", 1, {s2_106968}, 2))}; invoke(t263868, NM(53), SITE(173195), t263869, uint32_t(1)); }); }); ({ const Value t263871[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t263870, NM(16), SITE(173196), t263871, uint32_t(1)); }); })); spread(t263857, (truthy(({ const Value t263886 = lengthOf(get(s2_106968, NM(439), SITE(173215)), SITE(173216)); truthy(t263886) ? t263886 : ({ const Value t263884 = get(s2_106968, NM(1431), SITE(173217)); ({ const Value t263885[] = {Value(function(w19371, "", 1, {}, 2))}; invoke(t263884, NM(56), SITE(173218), t263885, uint32_t(1)); }); }); })) ? listed({({ const Value t263872[] = {(truthy(lengthOf(get(s2_106968, NM(439), SITE(173198)), SITE(173199))) ? ({ const Value t263873[] = {element(get(s2_106968, NM(439), SITE(173197)), 0.0)}; call(G.jobName_5220, undefined, t263873, uint32_t(1)); }) : TX(15946)), listed({TX(2859)}), ({ Obj* t263874 = object(4); copyInto(t263874, (truthy(lengthOf(get(s2_106968, NM(439), SITE(173202)), SITE(173203))) ? made(SHAPE(2563), {get(element(get(s2_106968, NM(439), SITE(173200)), 0.0), NM(1007), SITE(173201))}) : Value(object()))); t263874->put(NM(507), (less(lengthOf(get(s2_106968, NM(439), SITE(173212)), SITE(173213)), Value(1.0), 1) ? glue({TX(15947), ({ const Value t263875[] = {({ const Value t263876[] = {element(get(s2_106968, NM(439), SITE(173204)), 1.0)}; call(G.jobName_5220, undefined, t263876, uint32_t(1)); })}; call(G.low6_5134, undefined, t263875, uint32_t(1)); }), TX(2753), ({ const Value t263877[] = {get(element(get(s2_106968, NM(439), SITE(173205)), 1.0), NM(1007), SITE(173206))}; call(G.money_5059, undefined, t263877, uint32_t(1)); }), TX(2873)}) : (truthy(lengthOf(get(s2_106968, NM(439), SITE(173210)), SITE(173211))) ? TX(15948) : glue({TX(15949), ({ const Value t263878[] = {({ Value t263880; t263880 = ({ const Value t263883 = ({ const Value t263881 = get(s2_106968, NM(1431), SITE(173207)); ({ const Value t263882[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t263881, NM(381), SITE(173208), t263882, uint32_t(1)); }); }); if (t263883.none()) goto L263879; get(t263883, NM(141), SITE(173209)); }); L263879: t263880; })}; call(G.ride5_5085, undefined, t263878, uint32_t(1)); }), TX(2873)})))); t263874->put(NM(2036), Value(1.0)); t263874->put(NM(706), (truthy(get(s2_106968, NM(2036), SITE(173214))) ? TX(2) : TX(2997))); Value{t263874}; })}; call(G.go_5317, undefined, t263872, uint32_t(3)); })}) : Value(array()))); Value{t263857}; })})}; invoke(t263855, NM(2), SITE(173219), t263856, uint32_t(1)); }); });
for (Walk t263887(get(s2_106968, NM(2008), SITE(173220))); t263887.next();) { Value p_106998 = t263887.now();
(void)({ const Value t263888 = g_106969; ({ const Value t263889[] = {made(SHAPE(751), {({ const Value t263890[] = {get(p_106998, NM(1543), SITE(173221))}; call(G.cap3_5133, undefined, t263890, uint32_t(1)); }), glue({get(p_106998, NM(39), SITE(173222)), TX(2834), get(p_106998, NM(577), SITE(173223)), TX(2816), get(p_106998, NM(1243), SITE(173224)), TX(15950), get(p_106998, NM(1013), SITE(173225)), TX(2834), ({ const Value t263891[] = {Value(({ Value t263892 = get(p_106998, NM(1007), SITE(173226)); (num(t263892) - num(get(p_106998, NM(664), SITE(173227)))); }))}; call(G.money_5059, undefined, t263891, uint32_t(1)); }), TX(2873)}), Value(array())})}; invoke(t263888, NM(2), SITE(173228), t263889, uint32_t(1)); }); });
}
(void)({ const Value t263893 = g_106969; ({ const Value t263894[] = {made(SHAPE(748), {TX(2), listed({({ const Value t263895[] = {(({ Value t263896 = get(s2_106968, NM(1981), SITE(173229)); less(t263896, Value(G.WEEKS_5053), 3); }) ? TX(3699) : TX(3700)), listed({TX(2964)}), ({ Obj* t263897 = object(3); t263897->put(NM(507), ({ const Value t263903 = ({ const Value t263901 = listed({(!truthy(get(s2_106968, NM(2104), SITE(173230))) ? TX(15951) : TX(2)), ({ const Value t263899 = ({ const Value t263898[] = {s2_106968}; call(G.weekText_5259, undefined, t263898, uint32_t(1)); }); ({ const Value t263900[] = {TX(2753)}; invoke(t263899, NM(17), SITE(173231), t263900, uint32_t(1)); }); })}); ({ const Value t263902[] = {global(NM(531), SITE(173232))}; invoke(t263901, NM(53), SITE(173233), t263902, uint32_t(1)); }); }); ({ const Value t263904[] = {TX(231)}; invoke(t263903, NM(17), SITE(173234), t263904, uint32_t(1)); }); })); t263897->put(NM(2040), Value(true)); copyInto(t263897, ({ const Value t263905[] = {({ const Value t263906[] = {({ const Value t263908 = ({ const Value t263907[] = {s2_106968}; call(G.weekSum_5258, undefined, t263907, uint32_t(1)); }); ({ const Value t263909[] = {Value(function(w19373, "", 1, {}, 2))}; invoke(t263908, NM(16), SITE(173235), t263909, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t263906, uint32_t(1)); })}; call(G.net3_5260, undefined, t263905, uint32_t(1)); })); Value{t263897}; })}; call(G.ch_5316, undefined, t263895, uint32_t(3)); })})})}; invoke(t263893, NM(2), SITE(173236), t263894, uint32_t(1)); }); });
return made(SHAPE(2572), {TX(2964), ({ const Value t263910[] = {get(s2_106968, NM(2125), SITE(173237))}; call(G.movesText_5139, undefined, t263910, uint32_t(1)); }), glue({TX(3669), get(s2_106968, NM(422), SITE(173238)), TX(15900), get(s2_106968, NM(1981), SITE(173239)), TX(2816), Value(G.WEEKS_5053)}), ({ const Value t263916 = ({ Value t263912; t263912 = ({ const Value t263915 = ({ const Value t263913 = get(s2_106968, NM(2114), SITE(173240)); ({ const Value t263914[] = {Value((-1.0))}; invoke(t263913, NM(54), SITE(173241), t263914, uint32_t(1)); }); }); if (t263915.none()) goto L263911; get(t263915, NM(153), SITE(173242)); }); L263911: t263912; }); truthy(t263916) ? t263916 : TX(2); }), g_106969, G.SCREENS_5319});
}
// function 163117
Value w19436(const Call& c) { (void)c;     Value p_107140 = c[0]; 
return element(made(SHAPE(2616), {TX(14106), TX(4974), TX(16241)}), p_107140);
}
// scene 163221
Value w19497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107244 = c[0]; Value id_107245 = c[1]; 
return ({ const Value t265155 = G.TALE_5326; ({ const Value t265156[] = {s2_107244, id_107245}; invoke(t265155, NM(2067), SITE(174509), t265156, uint32_t(2)); }); });
}
// run 163242
Value w19513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t265187; t265187 = ({ const Value t265188 = get(get(get(self, NM(3636), SITE(174530)), NM(766), SITE(174531)), NM(1847), SITE(174532)); if (t265188.none()) goto L265186; get(t265188, NM(362), SITE(174533)); }); L265186: t265187; });
}
// far 163385
Value w19531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107326 = c[0]; 
return Value((Jmax(0.0, ({ Value t265420 = get(({ const Value t265419 = get(self, NM(3636), SITE(174814)); invoke(t265419, NM(3629), SITE(174815), nullptr, uint32_t(0)); }), NM(2643), SITE(174816)); (num(t265420) - num(get(r_107326, NM(131), SITE(174817)))); })) / 1000.0));
}
// fits 164817
Value w19712(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5422;
}
// stands 164826
Value w19721(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5443;
}
// lathe 165025
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value p_107796 = c[0]; Value t_107797 = c[1]; Value t266547 = c[2]; if (t266547.undef()) t266547 = Value(object()); Value s2_107798 = t266547; 
(void)({ const Value t266548 = p_107796; ({ const Value t266549[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t266548, NM(341), SITE(176064), t266549, uint32_t(3)); }); });
(void)({ const Value t266550 = p_107796; ({ const Value t266551[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t266552 = p_107796; ({ const Value t266553[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16464)}), listed({Value(1.0), TX(16465)})}; invoke(t266552, NM(266), SITE(176065), t266553, uint32_t(6)); }); })}; invoke(t266550, NM(158), SITE(176066), t266551, uint32_t(5)); }); });
(void)({ const Value t266554 = p_107796; ({ const Value t266555[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16466)}; invoke(t266554, NM(158), SITE(176067), t266555, uint32_t(5)); }); });
(void)({ const Value t266556 = p_107796; ({ const Value t266557[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16466)}; invoke(t266556, NM(158), SITE(176068), t266557, uint32_t(5)); }); });
(void)({ const Value t266558 = p_107796; ({ const Value t266559[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5417}; invoke(t266558, NM(143), SITE(176069), t266559, uint32_t(4)); }); });
(void)({ const Value t266560 = p_107796; ({ const Value t266561[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5417}; invoke(t266560, NM(143), SITE(176070), t266561, uint32_t(4)); }); });
(void)({ const Value t266562 = p_107796; ({ const Value t266563[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16467)}; invoke(t266562, NM(158), SITE(176071), t266563, uint32_t(5)); }); });
(void)({ const Value t266564 = p_107796; ({ const Value t266565[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16468)}; invoke(t266564, NM(158), SITE(176072), t266565, uint32_t(5)); }); });
for (Walk t266566(listed({Value(0.12), Value(0.9)})); t266566.next();) { Value a2_107802 = t266566.now();
(void)({ const Value t266567 = p_107796; ({ const Value t266568[] = {a2_107802, Value(0.735), Value(0.12), Value(0.07), TX(16469)}; invoke(t266567, NM(158), SITE(176073), t266568, uint32_t(5)); }); });
}
(void)({ const Value t266569 = p_107796; ({ const Value t266570[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16470)}; invoke(t266569, NM(158), SITE(176074), t266570, uint32_t(5)); }); });
(void)({ const Value t266571 = p_107796; ({ const Value t266572[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16471), Value(0.008)}; invoke(t266571, NM(204), SITE(176075), t266572, uint32_t(3)); }); });
(void)({ const Value t266573 = p_107796; ({ const Value t266574[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t266575 = p_107796; ({ const Value t266576[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16472)}), listed({Value(1.0), TX(16473)})}; invoke(t266575, NM(266), SITE(176076), t266576, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t266573, NM(158), SITE(176077), t266574, uint32_t(7)); }); });
(void)({ const Value t266577 = p_107796; ({ const Value t266578[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16474), Value(1.0), Value(0.02)}; invoke(t266577, NM(158), SITE(176078), t266578, uint32_t(7)); }); });
(void)({ const Value t266579 = p_107796; ({ const Value t266580[] = {TX(16475), Value(0.19), Value(0.99), Value(0.036), TX(7233)}; invoke(t266579, NM(153), SITE(176079), t266580, uint32_t(5)); }); });
(void)({ const Value t266581 = p_107796; ({ const Value t266582[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5404}; invoke(t266581, NM(143), SITE(176080), t266582, uint32_t(4)); }); });
(void)({ const Value t266583 = p_107796; ({ const Value t266584[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5404}; invoke(t266583, NM(143), SITE(176081), t266584, uint32_t(4)); }); });
double w_107799 = (truthy(get(s2_107798, NM(391), SITE(176082))) ? (num(t_107797) * 31.0) : 0.4); double r_107800 = 0.062;
(void)({ const Value t266585 = p_107796; ({ const Value t266586[] = {Value(0.36), Value((0.975 - r_107800)), Value(0.07), Value((2.0 * r_107800)), TX(6186), Value(1.0), Value(0.008)}; invoke(t266585, NM(158), SITE(176083), t266586, uint32_t(7)); }); });
{ double n3_107803 = 0.0;
for (; (n3_107803 < 3.0); (n3_107803 = (n3_107803 + 1.0))) {
{
double y_107804 = (0.975 + ((std::sin((w_107799 + (({ double t266588 = n3_107803; (t266588 * num(G.TAU71_5400)); }) / 3.0))) * r_107800) * 0.72));
if ((std::cos((w_107799 + (({ double t266589 = n3_107803; (t266589 * num(G.TAU71_5400)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t266590 = p_107796; ({ const Value t266591[] = {Value(0.425), Value((y_107804 - 0.012)), Value(0.03), Value(0.024), TX(7132)}; invoke(t266590, NM(158), SITE(176084), t266591, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t266592 = p_107796; ({ const Value t266593[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_107798, NM(391), SITE(176085))) ? TX(4295) : TX(16476)), Value(1.0)}; invoke(t266592, NM(158), SITE(176086), t266593, uint32_t(6)); }); });
if (truthy(get(s2_107798, NM(391), SITE(176087)))) {
(void)({ const Value t266594 = p_107796; ({ const Value t266595[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_107799))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_107799))))})}), TX(4140), Value(0.006)}; invoke(t266594, NM(204), SITE(176088), t266595, uint32_t(3)); }); });
}
double X_107801 = (truthy(get(s2_107798, NM(391), SITE(176089))) ? (0.56 - (0.1 * Jmod((num(t_107797) * 0.16), 1.0))) : 0.62);
(void)({ const Value t266596 = p_107796; ({ const Value t266597[] = {Value((X_107801 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16477)}; invoke(t266596, NM(158), SITE(176090), t266597, uint32_t(5)); }); });
(void)({ const Value t266598 = p_107796; ({ const Value t266599[] = {Value(X_107801), Value(0.905), Value(0.1), Value(0.07), TX(4050)}; invoke(t266598, NM(158), SITE(176091), t266599, uint32_t(5)); }); });
(void)({ const Value t266600 = p_107796; ({ const Value t266601[] = {listed({listed({Value(X_107801), Value(0.965)}), listed({Value((X_107801 - 0.035)), Value(0.968)})}), TX(3828), Value(0.016)}; invoke(t266600, NM(204), SITE(176092), t266601, uint32_t(3)); }); });
(void)({ const Value t266602 = p_107796; ({ const Value t266603[] = {Value(X_107801), Value(0.77), Value(0.15), Value(0.085), TX(16478)}; invoke(t266602, NM(158), SITE(176093), t266603, uint32_t(5)); }); });
(void)({ const Value t266604 = p_107796; ({ const Value t266605[] = {Value((X_107801 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5421, Value(0.01)}; invoke(t266604, NM(143), SITE(176094), t266605, uint32_t(6)); }); });
(void)({ const Value t266606 = p_107796; ({ const Value t266607[] = {Value((X_107801 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5421, Value(0.0)}; invoke(t266606, NM(143), SITE(176095), t266607, uint32_t(5)); }); });
(void)({ const Value t266608 = p_107796; ({ const Value t266609[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16479), Value(1.0), Value(0.02)}; invoke(t266608, NM(158), SITE(176096), t266609, uint32_t(7)); }); });
(void)({ const Value t266610 = p_107796; ({ const Value t266611[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5421}; invoke(t266610, NM(158), SITE(176097), t266611, uint32_t(5)); }); });
(void)({ const Value t266612 = p_107796; ({ const Value t266613[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5421, Value(0.01)}; invoke(t266612, NM(143), SITE(176098), t266613, uint32_t(6)); }); });
(void)({ const Value t266614 = p_107796; ({ const Value t266615[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4050), Value(0.016)}; invoke(t266614, NM(285), SITE(176099), t266615, uint32_t(3)); }); });
(void)({ const Value t266616 = p_107796; ({ const Value t266617[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN7_5418}; invoke(t266616, NM(254), SITE(176100), t266617, uint32_t(2)); }); });
if (truthy(get(s2_107798, NM(391), SITE(176101)))) {
{
(void)({ const Value t266618 = p_107796; ({ const Value t266619[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t266618, NM(240), SITE(176102), t266619, uint32_t(6)); }); });
{ double n3_107805 = 0.0;
for (; (n3_107805 < 4.0); (n3_107805 = (n3_107805 + 1.0))) {
{
Value u_107806 = f61(t_107797, 1.3, n3_107805, Value(4.0), undefined);
(void)({ const Value t266621 = p_107796; ({ const Value t266622[] = {Value(((X_107801 - 0.03) + (num(u_107806) * 0.05))), Value((0.95 - (num(u_107806) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_107805) & i32(1.0))))), Value(n3_107805), Value((n3_107805 + 4.4)), TX(16480), Value(0.005)}; invoke(t266621, NM(196), SITE(176103), t266622, uint32_t(7)); }); });
}
} }
}
}
{ double n3_107807 = 0.0;
for (; (n3_107807 < 7.0); (n3_107807 = (n3_107807 + 1.0))) {
(void)({ const Value t266624 = p_107796; ({ const Value t266625[] = {Value((0.4 + (n3_107807 * 0.045))), Value(0.745), Value(0.013), Value(n3_107807), Value((n3_107807 + 4.0)), TX(16481), Value(0.004)}; invoke(t266624, NM(196), SITE(176104), t266625, uint32_t(7)); }); });
} }
return undefined;
}
// at 165783
Value w19832(const Call& c) { (void)c;   const Value a2_108062 = c.fn->held_()[0]; const Value more8_108063 = c.fn->held_()[1];  Value t_108067 = c[0]; 
Value q2_108068 = ({ const Value t267286 = a2_108062; ({ const Value t267287[] = {t_108067}; invoke(t267286, NM(54), SITE(176574), t267287, uint32_t(1)); }); });
for (Walk t267288(({ const Value t267289 = get(q2_108068, NM(2265), SITE(176575)); truthy(t267289) ? t267289 : Value(array()); })); t267288.next();) { Value m3_108069 = t267288.now();
{
if (equal(get(m3_108069, NM(696), SITE(176576)), TX(2958))) {
(void)({ const Value t267290 = TX(2957); set(m3_108069, NM(696), t267290, SITE(176577)); t267290; });
}
if (equal(get(m3_108069, NM(696), SITE(176578)), TX(1276))) {
(void)({ const Value t267291 = TX(3386); set(m3_108069, NM(696), t267291, SITE(176579)); t267291; });
}
}
}
return ({ Obj* t267292 = object(2); copyInto(t267292, q2_108068); copyInto(t267292, more8_108063); Value{t267292}; });
}
// function 166726
Value w19999(const Call& c) { (void)c;   const Value p_108363 = c.fn->held_()[0];  const Value t268117 = listOf(c[0]); Value a2_108364 = element(t268117, 0.0); Value c2_108365 = element(t268117, 1.0); Value q2_108366 = element(t268117, 2.0); Value n3_108367 = c[1]; 
(void)({ const Value t268118 = p_108363; ({ const Value t268119[] = {a2_108364, Value(0.175), Value(0.18), Value(0.19), TX(5628), Value(1.0), Value(0.01)}; invoke(t268118, NM(158), SITE(177202), t268119, uint32_t(7)); }); });
(void)({ const Value t268120 = p_108363; ({ const Value t268121[] = {a2_108364, Value(0.225), Value(0.18), Value(0.09), c2_108365, Value(0.0)}; invoke(t268120, NM(158), SITE(177203), t268121, uint32_t(6)); }); });
(void)({ const Value t268122 = p_108363; ({ const Value t268123[] = {q2_108366, add(a2_108364, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_108367, Value(1.0)) ? TX(4201) : TX(4246))}; invoke(t268122, NM(153), SITE(177204), t268123, uint32_t(5)); }); });
return undefined;
}
// plan 167839
Value w20146(const Call& c) { (void)c;     Value i_108722 = c[0]; Value wide4_108723 = c[1]; Value G17_108724 = c[2]; Value q2_108725 = c[3]; 
Value c2_108726 = get(G17_108724, NM(160), SITE(177949));
return made(SHAPE(2690), {Value(array()), Value(object()), Value((num(c2_108726) - 1.6)), add(c2_108726, Value(1.6)), c2_108726, add(c2_108726, Value(1.2)), Value((num(c2_108726) - 1.6))});
}
// at 169681
Value w20316(const Call& c) { (void)c;   const Value h4_109190 = c.fn->held_()[0]; const Value w_109189 = c.fn->held_()[1];  Value q2_109192 = c[0]; 
return made(SHAPE(2671), {({ const Value t270190 = h4_109190; ({ const Value t270191[] = {q2_109192}; invoke(t270190, NM(54), SITE(178552), t270191, uint32_t(1)); }); }), listed({({ const Value t270192 = w_109189; ({ const Value t270193[] = {q2_109192}; invoke(t270192, NM(54), SITE(178553), t270193, uint32_t(1)); }); })})});
}
// function 169764
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109263 = c[0]; 
const Value t270345 = c2_109263; needObject(t270345); Value P15_109264 = get(t270345, NM(794), SITE(178695)); Value w_109265 = ({ const Value t270346[] = {TX(2956), Value((num(get(P15_109264, NM(12), SITE(178696))) - 0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270346, uint32_t(3)); }); double a2_109266 = (num(get(P15_109264, NM(160), SITE(178697))) - 0.5); Value h4_109267 = ({ const Value t270347[] = {TX(2958), get(P15_109264, NM(476), SITE(178698))}; construct(G.Way2_5384, t270347, uint32_t(2)); }); Value k_109268 = ({ const Value t270348[] = {TX(1276), Value((num(get(P15_109264, NM(12), SITE(178699))) - 0.4)), made(SHAPE(966), {Value(9.5), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270348, uint32_t(3)); });
(void)({ const Value t270351 = ({ const Value t270349 = w_109265; ({ const Value t270350[] = {Value(a2_109266), Value(0.95)}; invoke(t270349, NM(1062), SITE(178700), t270350, uint32_t(2)); }); }); ({ const Value t270352[] = {Value(1.0)}; invoke(t270351, NM(801), SITE(178701), t270352, uint32_t(1)); }); });
Value t0_109269 = get(w_109265, NM(153), SITE(178702));
(void)({ const Value t270357 = ({ const Value t270355 = ({ const Value t270353 = w_109265; ({ const Value t270354[] = {TX(998), Value(2.6), made(SHAPE(143), {TX(949), TX(3926)})}; invoke(t270353, NM(1066), SITE(178703), t270354, uint32_t(3)); }); }); ({ const Value t270356[] = {Value((num(get(P15_109264, NM(12), SITE(178704))) - 0.5)), Value(1.05)}; invoke(t270355, NM(1062), SITE(178705), t270356, uint32_t(2)); }); }); ({ const Value t270358[] = {Value(1.0)}; invoke(t270357, NM(76), SITE(178706), t270358, uint32_t(1)); }); });
Value n0_109270 = add(t0_109269, Value(2.6));
(void)({ const double t270360 = ({ Value t270359 = get(k_109268, NM(153), SITE(178707)); Jmax(num(t270359), num(add(get(w_109265, NM(153), SITE(178708)), Value(0.3)))); }); set(k_109268, NM(153), Value(t270360), SITE(178709)); t270360; });
(void)({ Value t270362 = get(k_109268, NM(164), SITE(178711)); ({ const Value t270361 = listed({Value(0.0), Value((num(get(P15_109264, NM(12), SITE(178710))) - 0.4)), TX(70), made(SHAPE(947), {Value(1.0)})}); put(t270362, Value(0.0), t270361); t270361; }); });
(void)({ const Value t270367 = ({ const Value t270365 = ({ const Value t270363 = k_109268; ({ const Value t270364[] = {Value(a2_109266), Value(0.62), made(SHAPE(140), {TX(952)})}; invoke(t270363, NM(1062), SITE(178712), t270364, uint32_t(3)); }); }); ({ const Value t270366[] = {Value((num(get(P15_109264, NM(12), SITE(178713))) - 0.5)), Value(1.3), made(SHAPE(140), {TX(952)})}; invoke(t270365, NM(1062), SITE(178714), t270366, uint32_t(3)); }); }); ({ const Value t270368[] = {Value(1.0)}; invoke(t270367, NM(76), SITE(178715), t270368, uint32_t(1)); }); });
(void)({ const Value t270379 = ({ const Value t270377 = ({ const Value t270375 = ({ const Value t270373 = ({ const Value t270371 = ({ const Value t270369 = h4_109267; ({ const Value t270370[] = {Value((num(t0_109269) - 0.6))}; invoke(t270369, NM(1077), SITE(178716), t270370, uint32_t(1)); }); }); ({ const Value t270372[] = {Value((-1.0))}; invoke(t270371, NM(801), SITE(178717), t270372, uint32_t(1)); }); }); ({ const Value t270374[] = {TX(1086), Value(3.4)}; invoke(t270373, NM(1066), SITE(178718), t270374, uint32_t(2)); }); }); ({ const Value t270376[] = {TX(800), Value(1.6)}; invoke(t270375, NM(1066), SITE(178719), t270376, uint32_t(2)); }); }); ({ const Value t270378[] = {TX(1273), Value(2.0)}; invoke(t270377, NM(1066), SITE(178720), t270378, uint32_t(2)); }); }); invoke(t270379, NM(76), SITE(178721), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(({ Value t270380 = get(k_109268, NM(153), SITE(178722)); Jmax(num(t270380), num(get(h4_109267, NM(153), SITE(178723)))); })), listed({listed({add(t0_109269, Value(0.5)), TX(2958), TX(16906)})}), Value(array()), Value(function(w20343, "at", 1, {w_109265, k_109268, t0_109269, Value(a2_109266), P15_109264, h4_109267}, 0))});
}
// hush 170240
Value w20439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_109522 = c[0]; 
Value q2_109523 = ({ const Value t271072 = get(self, NM(132), SITE(179298)); ({ const Value t271073[] = {who3_109522}; invoke(t271072, NM(197), SITE(179299), t271073, uint32_t(1)); }); });
if (!truthy(q2_109523)) {
return undefined;
}
(void)({ const Value t271074 = get(self, NM(132), SITE(179300)); ({ const Value t271075[] = {who3_109522}; invoke(t271074, NM(528), SITE(179301), t271075, uint32_t(1)); }); });
{ try {
Value t_109524 = get(get(self, NM(2070), SITE(179302)), NM(3735), SITE(179303));
(void)({ const Value t271077 = get(get(q2_109523, NM(188), SITE(179304)), NM(790), SITE(179305)); ({ const Value t271078[] = {Value(0.0), t_109524, Value(0.02)}; invoke(t271077, NM(3737), SITE(179306), t271078, uint32_t(3)); }); });
(void)({ const Value t271079 = get(q2_109523, NM(78), SITE(179307)); ({ const Value t271080[] = {add(t_109524, Value(0.12))}; invoke(t271079, NM(1085), SITE(179308), t271080, uint32_t(1)); }); });
}
 catch (Thrown& t271076) { (void)t271076; 
} }
return undefined;
}
// function 171126
Value w20560(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109875 = c[0]; 
return ({ const Value t272554 = p2_109875; ({ const Value t272555[] = {get(G17_109825, NM(1996), SITE(180747)), Value(0.0), Value(function(w20561, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272554, NM(458), SITE(180748), t272555, uint32_t(3)); }); });
}
// dateOf 172217
Value w20753(const Call& c) { (void)c;     Value q2_110354 = c[0]; 
Value d_110355 = ({ const Value t273783[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t273784 = get(q2_110354, NM(133), SITE(181870)); !t273784.none() ? t273784 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t273785 = get(q2_110354, NM(133), SITE(181871)); !t273785.none() ? t273785 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(541), SITE(181872)), t273783, uint32_t(6)); });
return d_110355;
}
// function 172696
Value w20818(const Call& c) { (void)c;   const Value p_110669 = c.fn->held_()[0];  Value q2_110687 = c[0]; Value n3_110688 = c[1]; 
(void)({ const Value t274448 = p_110669; ({ const Value t274449[] = {get(q2_110687, NM(265), SITE(182183)), Value((num(lengthOf(get(q2_110687, NM(1425), SITE(182184)), SITE(182185))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t274448, NM(341), SITE(182186), t274449, uint32_t(4)); }); });
(void)({ const Value t274450 = p_110669; ({ const Value t274451[] = {get(q2_110687, NM(141), SITE(182187)), get(q2_110687, NM(7), SITE(182188)), Value(0.0), Value(1.0), made(SHAPE(872), {get(q2_110687, NM(1160), SITE(182189)), Value(2.0)})}; invoke(t274450, NM(1072), SITE(182190), t274451, uint32_t(5)); }); });
return undefined;
}
// function 172766
Value w20835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110707 = c.fn->held_()[0]; const Value p_110706 = c.fn->held_()[1];  Value q2_110737 = c[0]; Value n3_110738 = c[1]; 
Value o_110739 = ({ const Value t274567 = G.lot3_5780; ({ const Value t274568[] = {c2_110707, n3_110738}; invoke(t274567, NM(132), SITE(182257), t274568, uint32_t(2)); }); }); double g_110740 = (0.16 + (0.84 * num(o_110739)));
if (less(get(get(q2_110737, NM(1425), SITE(182258)), NM(42), SITE(182259)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t274569 = p_110706; ({ const Value t274570[] = {Value((num(({ Value t274575 = get(q2_110737, NM(7), SITE(182260)); add(t274575, ({ const Value t274574 = ({ Value t274572; t274572 = ({ const Value t274573 = get(get(q2_110737, NM(1425), SITE(182261)), NM(718), SITE(182262)); if (t274573.none()) goto L274571; get(t274573, NM(7), SITE(182263)); }); L274571: t274572; }); !t274574.none() ? t274574 : Value(1.0); })); })) - 0.1)), get(get(q2_110737, NM(1425), SITE(182264)), NM(42), SITE(182265)), Value(function(w20836, "", 1, {Value(g_110740), q2_110737}, 2))}; invoke(t274569, NM(458), SITE(182266), t274570, uint32_t(3)); }); });
return undefined;
}
// over 172931
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value p_110811 = c[0]; Value c2_110812 = c[1]; 
(void)({ const Value t274836 = ({ Arr* t274835 = array(1); spread(t274835, TX(17243)); Value{t274835}; }); ({ const Value t274837[] = {Value(function(w20852, "", 2, {c2_110812, p_110811}, 2))}; invoke(t274836, NM(21), SITE(182440), t274837, uint32_t(1)); }); });
Value G17_110813 = ({ const Value t274838 = G.bank6_5789; ({ const Value t274839[] = {c2_110812}; invoke(t274838, NM(300), SITE(182441), t274839, uint32_t(1)); }); });
if (less(G17_110813, Value(0.01), 1)) {
(void)({ const Value t274840 = p_110811; ({ const Value t274841[] = {Value((0.5 * num(G17_110813))), Value(function(w20854, "", 1, {}, 2))}; invoke(t274840, NM(1126), SITE(182442), t274841, uint32_t(2)); }); });
}
for (Walk t274842(listed({Value((-5.25)), Value(4.98)})); t274842.next();) { Value a2_110822 = t274842.now();
{
(void)({ const Value t274843 = p_110811; ({ const Value t274844[] = {listed({listed({Value((num(a2_110822) - 0.2)), Value(3.95)}), listed({Value((num(a2_110822) - 0.14)), Value(4.36)}), listed({add(a2_110822, Value(0.14)), Value(4.36)}), listed({add(a2_110822, Value(0.2)), Value(3.95)})}), TX(17244), Value(0.0)}; invoke(t274843, NM(254), SITE(182443), t274844, uint32_t(3)); }); });
(void)({ const Value t274845 = p_110811; ({ const Value t274846[] = {a2_110822, Value(4.15), Value(1.3), G.WARM26_5748, Value(0.5)}; invoke(t274845, NM(240), SITE(182444), t274846, uint32_t(5)); }); });
}
}
Value w_110814 = (({ Value t274849 = get(c2_110812, NM(153), SITE(182446)); less(t274849, Value(G.COME_5782), 1); }) ? ({ const Value t274847 = G.bank6_5789; ({ const Value t274848[] = {c2_110812}; invoke(t274847, NM(111), SITE(182445), t274848, uint32_t(1)); }); }) : null);
if (truthy(({ Value t274851; t274851 = ({ const Value t274852 = w_110814; if (t274852.none()) goto L274850; get(t274852, NM(709), SITE(182447)); }); L274850: t274851; }))) {
(void)({ const Value t274853 = p_110811; ({ const Value t274854[] = {get(w_110814, NM(114), SITE(182448)), Value((-0.42)), Value(function(w20855, "", 1, {}, 2))}; invoke(t274853, NM(458), SITE(182449), t274854, uint32_t(3)); }); });
}
return undefined;
}
// bake 173347
Value w20902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110960 = c[0]; 
return ({ const Value t275353 = get(self, NM(4124), SITE(182942)); const Value t275354 = k_110960; Value t275352 = element(t275353, t275354); if (!truthy(t275352)) { t275352 = (equal(k_110960, TX(1409)) ? ({ const Value t275355 = self; invoke(t275355, NM(367), SITE(182943), nullptr, uint32_t(0)); }) : (equal(k_110960, TX(985)) ? ({ const Value t275356 = self; invoke(t275356, NM(1100), SITE(182944), nullptr, uint32_t(0)); }) : ({ const Value t275357 = self; ({ const Value t275358[] = {k_110960}; invoke(t275357, NM(1071), SITE(182945), t275358, uint32_t(1)); }); }))); put(t275353, t275354, t275352); } t275352; });
}
// pack 174299
Value w21025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111522 = c[0]; Value a2_111523 = c[1]; Value b_111524 = c[2]; Value n3_111525 = c[3]; Value held6_111526 = c[4]; 
(void)({ const Value t276765 = p_111522; ({ const Value t276766[] = {Value((num(a2_111523) - 0.078)), b_111524, Value(0.156), Value(0.021), ({ const Value t276767 = p_111522; ({ const Value t276768[] = {Value(0.0), b_111524, Value(0.0), add(b_111524, Value(0.021)), listed({Value(0.0), TX(17424)}), listed({Value(1.0), TX(17425)})}; invoke(t276767, NM(266), SITE(184079), t276768, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t276765, NM(158), SITE(184080), t276766, uint32_t(8)); }); });
{ double i_111527 = 1.0;
for (; (i_111527 < 5.0); (i_111527 = (i_111527 + 1.0))) {
(void)({ const Value t276770 = p_111522; ({ const Value t276771[] = {listed({listed({Value((num(a2_111523) - 0.075)), add(b_111524, Value((i_111527 * 0.0042)))}), listed({add(a2_111523, Value(0.075)), add(b_111524, Value((i_111527 * 0.0042)))})}), TX(17426), Value(0.0008)}; invoke(t276770, NM(204), SITE(184081), t276771, uint32_t(3)); }); });
} }
(void)({ const Value t276772 = p_111522; ({ const Value t276773[] = {Value(({ double t276775 = (num(a2_111523) - 0.012); (t276775 + (truthy(held6_111526) ? 0.0 : ((num(({ const Value t276774[] = {Value(9.0), n3_111525}; call(G.hash_260, undefined, t276774, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_111524) - 0.001)), Value(0.02), Value(0.023), TX(17427), TX(17428), Value(0.002), Value(0.001)}; invoke(t276772, NM(158), SITE(184082), t276773, uint32_t(8)); }); });
return undefined;
}
// function 174618
Value w21069(const Call& c) { (void)c;     Value p3_111722 = c[0]; 
(void)({ const Value t277287 = p3_111722; ({ const Value t277288[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17100), Value(0.0)}; invoke(t277287, NM(247), SITE(184403), t277288, uint32_t(6)); }); });
(void)({ const Value t277289 = p3_111722; ({ const Value t277290[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t277289, NM(240), SITE(184404), t277290, uint32_t(5)); }); });
(void)({ const Value t277291 = p3_111722; ({ const Value t277292[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t277291, NM(240), SITE(184405), t277292, uint32_t(6)); }); });
return undefined;
}
// boy 174853
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value p_111893 = c[0]; Value a2_111894 = c[1]; Value t_111895 = c[2]; Value gone2_111896 = c[3]; 
for (Walk t277552(listed({Value((num(a2_111894) - 0.42)), add(a2_111894, Value(0.42))})); t277552.next();) { Value x_111897 = t277552.now();
{
(void)({ const Value t277553 = p_111893; ({ const Value t277554[] = {x_111897, Value(0.3), Value(0.27), Value(0.0), TX(4576), Value(0.035)}; invoke(t277553, NM(143), SITE(184551), t277554, uint32_t(6)); }); });
(void)({ const Value t277555 = p_111893; ({ const Value t277556[] = {x_111897, Value(0.3), Value(0.03), TX(4232), Value(0.0)}; invoke(t277555, NM(143), SITE(184552), t277556, uint32_t(5)); }); });
}
}
(void)({ const Value t277557 = p_111893; ({ const Value t277558[] = {listed({listed({Value((num(a2_111894) - 0.42)), Value(0.3)}), listed({Value((num(a2_111894) - 0.1)), Value(0.3)}), listed({Value((num(a2_111894) - 0.2)), Value(0.68)}), listed({Value((num(a2_111894) - 0.42)), Value(0.3)})}), TX(17486), Value(0.035)}; invoke(t277557, NM(285), SITE(184553), t277558, uint32_t(3)); }); });
(void)({ const Value t277559 = p_111893; ({ const Value t277560[] = {listed({listed({Value((num(a2_111894) - 0.1)), Value(0.3)}), listed({add(a2_111894, Value(0.3)), Value(0.66)}), listed({Value((num(a2_111894) - 0.19)), Value(0.64)})}), TX(17486), Value(0.035)}; invoke(t277559, NM(285), SITE(184554), t277560, uint32_t(3)); }); });
(void)({ const Value t277561 = p_111893; ({ const Value t277562[] = {listed({listed({add(a2_111894, Value(0.42)), Value(0.3)}), listed({add(a2_111894, Value(0.3)), Value(0.78)}), listed({add(a2_111894, Value(0.36)), Value(0.86)})}), TX(17486), Value(0.03)}; invoke(t277561, NM(285), SITE(184555), t277562, uint32_t(3)); }); });
(void)({ const Value t277563 = p_111893; ({ const Value t277564[] = {Value((num(a2_111894) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t277563, NM(158), SITE(184556), t277564, uint32_t(7)); }); });
(void)({ const Value t277565[] = {p_111893, Value((num(a2_111894) - 0.2)), TX(3386), made(SHAPE(2801), {t_111895, Value(0.8), Value(1.0), Value(0.0), TX(16758), Value((-1.0)), (truthy(gone2_111896) ? TX(1113) : TX(1197)), (truthy(gone2_111896) ? ({ 0.0; undefined; }) : made(SHAPE(1478), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5878, undefined, t277565, uint32_t(5)); });
return undefined;
}
// planks3 174914
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value p_111925 = c[0]; Value a2_111926 = c[1]; Value w_111927 = c[2]; Value h4_111928 = c[3]; Value c2_111929 = c[4]; Value t277665 = c[5]; if (t277665.undef()) t277665 = Value(0.24); Value n3_111930 = t277665; Value t277666 = c[6]; if (t277666.undef()) t277666 = Value(0.0); Value b_111931 = t277666; 
{ Value q2_111932 = a2_111926;
for (; ({ Value t277668 = q2_111932; less(t277668, Value((num(add(a2_111926, w_111927)) - 0.01)), 0); }); (void)(q2_111932 = add(q2_111932, n3_111930))) {
{
(void)({ const Value t277669 = p_111925; ({ const Value t277670[] = {q2_111932, b_111931, Value(Jmin(num(n3_111930), ({ Value t277671 = add(a2_111926, w_111927); (num(t277671) - num(q2_111932)); }))), h4_111928, c2_111929, Value(0.0)}; invoke(t277669, NM(158), SITE(184595), t277670, uint32_t(6)); }); });
if (less(({ const Value t277672[] = {Value(double(i32((num(q2_111932) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_260, undefined, t277672, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t277673 = p_111925; ({ const Value t277674[] = {q2_111932, b_111931, Value(Jmin(num(n3_111930), ({ Value t277675 = add(a2_111926, w_111927); (num(t277675) - num(q2_111932)); }))), h4_111928, TX(5380), Value(0.0)}; invoke(t277673, NM(158), SITE(184596), t277674, uint32_t(6)); }); });
}
(void)({ const Value t277676 = p_111925; ({ const Value t277677[] = {listed({listed({q2_111932, b_111931}), listed({q2_111932, add(b_111931, h4_111928)})}), TX(3838), Value(0.012)}; invoke(t277676, NM(204), SITE(184597), t277677, uint32_t(3)); }); });
}
} }
(void)({ const Value t277678 = p_111925; ({ const Value t277679[] = {a2_111926, b_111931, w_111927, h4_111928, Value(0.0), G.INK21_5868}; invoke(t277678, NM(158), SITE(184598), t277679, uint32_t(6)); }); });
return undefined;
}
// heardpump 175245
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112070 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.4), TX(14238), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14239), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14240), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4793), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w21158, "back", 3, {q2_112070}, 2)), Value(function(w21159, "live", 2, {q2_112070}, 2))});
}
// function 176527
Value w21336(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112604 = c.fn->held_()[0];  Value p2_112605 = c[0]; 

(void)({ const Value t279440 = p2_112605; ({ const Value t279441[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21337(0.35, t_112604)))}), listed({Value(0.68), Value(((-0.05) + f21337(0.7, t_112604)))}), listed({Value(1.0), Value(((-0.12) + f21337(1.0, t_112604)))}), listed({Value(0.68), Value(((-0.2) + f21337(0.7, t_112604)))}), listed({Value(0.32), Value(((-0.27) + f21337(0.35, t_112604)))}), listed({Value(0.0), Value((-0.32))})}), TX(670), G.INK22_5923, Value(0.012)}; invoke(t279440, NM(254), SITE(185392), t279441, uint32_t(4)); }); });
return undefined;
}
// salt 177560
Value w21517(const Call& c) { (void)c;      
return made(SHAPE(2902), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4793), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21518, "back", 3, {}, 2)), Value(function(w21519, "live", 3, {}, 2))});
}
// function 177810
Value w21555(const Call& c) { (void)c;     Value p_113205 = c[0]; Value w_113206 = c[1]; Value h4_113207 = c[2]; 
(void)({ const Value t281193 = p_113205; ({ const Value t281194[] = {Value((-0.1)), Value((-0.2)), add(w_113206, Value(0.2)), add(h4_113207, Value(0.4)), ({ const Value t281195 = p_113205; ({ const Value t281196[] = {Value(0.0), Value(0.0), Value(0.0), h4_113207, listed({Value(0.0), TX(18065)}), listed({Value(1.0), TX(18066)})}; invoke(t281195, NM(266), SITE(186182), t281196, uint32_t(6)); }); }), Value(0.0)}; invoke(t281193, NM(158), SITE(186183), t281194, uint32_t(6)); }); });
{ double a2_113208 = 0.02;
for (; less(Value(a2_113208), w_113206, 0); (void)(a2_113208 = (a2_113208 + 0.15))) {
(void)({ const Value t281198 = p_113205; ({ const Value t281199[] = {Value(a2_113208), Value((-0.1)), Value(0.06), add(h4_113207, Value(0.2)), TX(18067), Value(0.0)}; invoke(t281198, NM(158), SITE(186184), t281199, uint32_t(6)); }); });
} }
return undefined;
}
// nilsnear 178079
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113389 = c[0]; 
return ({ const Value t281681[] = {Value(1.7), Value(0.0), Value(function(w21613, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1844), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21614, "live", 3, {}, 2)), Value(function(w21616, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281681, uint32_t(4)); });
}
// ninety4 178155
Value w21632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113455 = c[0]; 
return ({ const Value t281793[] = {Value(0.86), Value(0.0), Value(function(w21633, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7108), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1844), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21634, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281793, uint32_t(4)); });
}
// function 178308
Value w21667(const Call& c) { (void)c;     Value p3_113558 = c[0]; 
(void)({ const Value t282049 = p3_113558; ({ const Value t282050[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17852), Value(0.006), Value(0.003)}; invoke(t282049, NM(158), SITE(186583), t282050, uint32_t(8)); }); });
(void)({ const Value t282051 = p3_113558; ({ const Value t282052[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17852), Value(0.004), Value(0.003)}; invoke(t282051, NM(158), SITE(186584), t282052, uint32_t(8)); }); });
(void)({ const Value t282053 = p3_113558; ({ const Value t282054[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17852), Value(0.003)}; invoke(t282053, NM(204), SITE(186585), t282054, uint32_t(3)); }); });
return undefined;
}
// function 178378
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113600 = c[0]; 
return ({ const Value t282158 = p2_113600; ({ const Value t282159[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t282158, NM(247), SITE(186638), t282159, uint32_t(7)); }); });
}
// function 178628
Value w21732(const Call& c) { (void)c;     Value q2_113753 = c[0]; 
return element(q2_113753, 1.0);
}
// answer 178933
Value w21771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113865 = c[0]; 
Value c2_113866 = ({ Value t282957; t282957 = ({ const Value t282959 = ({ const Value t282958 = get(self, NM(547), SITE(187305)); if (t282958.none()) goto L282956; get(t282958, NM(2031), SITE(187306)); }); ({ const Value t282960[] = {Value(function(w21772, "", 1, {k_113865}, 2))}; invoke(t282959, NM(381), SITE(187307), t282960, uint32_t(1)); }); }); L282956: t282957; });
if (truthy(({ const Value t282962 = ({ const bool t282961 = !truthy(c2_113866); t282961 ? Value(t282961) : get(c2_113866, NM(706), SITE(187308)); }); truthy(t282962) ? t282962 : get(self, NM(2409), SITE(187309)); }))) {
return undefined;
}
(void)({ const Value t282963 = self; ({ const Value t282964[] = {k_113865, c2_113866}; invoke(t282963, NM(1888), SITE(187310), t282964, uint32_t(2)); }); });
(void)({ const Value t282965 = get(self, NM(1433), SITE(187311)); ({ const Value t282966[] = {k_113865}; invoke(t282965, NM(4087), SITE(187312), t282966, uint32_t(1)); }); });
(void)({ const Value t282967 = self; ({ const Value t282968[] = {listed({TX(2), (truthy(({ const Value t282969 = regex(TX(18305), ""); ({ const Value t282970[] = {get(c2_113866, NM(2032), SITE(187315))}; invoke(t282969, NM(231), SITE(187316), t282970, uint32_t(1)); }); })) ? get(c2_113866, NM(2032), SITE(187313)) : add(get(c2_113866, NM(2032), SITE(187314)), TX(2873))), TX(2), TX(15697)})}; invoke(t282967, NM(49), SITE(187317), t282968, uint32_t(1)); }); });
(void)({ const Value t282971 = self; invoke(t282971, NM(469), SITE(187318), nullptr, uint32_t(0)); });
return undefined;
}
// function 179550
Value w21906(const Call& c) { (void)c;     Value c2_114117 = c[0]; 
return get(c2_114117, NM(2040), SITE(188578));
}
// function 179568
Value w21915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114129 = c.fn->held_()[0];  Value c2_114134 = c[0]; 
return glue({TX(18454), get(c2_114134, NM(2132), SITE(188589)), TX(14039), ((std::fabs((num(get(c2_114134, NM(2132), SITE(188590))) - num(q2_114129))) < 0.005) ? TX(2490) : TX(2)), TX(4865), ({ const Value t284163[] = {element(({ const Value t284164 = get(c2_114134, NM(2032), SITE(188591)); ({ const Value t284165[] = {TX(1)}; invoke(t284164, NM(20), SITE(188592), t284165, uint32_t(1)); }); }), 0.0)}; call(G.h3_5999, undefined, t284163, uint32_t(1)); }), TX(13988), ({ const Value t284166 = get(c2_114134, NM(2132), SITE(188593)); ({ const Value t284167[] = {Value(2.0)}; invoke(t284166, NM(195), SITE(188594), t284167, uint32_t(1)); }); }), TX(18455)});
}
// function 179649
Value w21951(const Call& c) { Globals& G = *now_; (void)c;     const Value t284371 = listOf(c[0]); Value a2_114228 = element(t284371, 0.0); Value b_114229 = element(t284371, 1.0); 
return glue({TX(18554), (equal(a2_114228, TX(16148)) ? TX(959) : TX(2)), TX(18555), ({ const Value t284372[] = {a2_114228}; call(G.h3_5999, undefined, t284372, uint32_t(1)); }), TX(18556), ({ const Value t284373[] = {b_114229}; call(G.h3_5999, undefined, t284373, uint32_t(1)); }), TX(2775)});
}
// function 179654
Value w21955(const Call& c) { (void)c;   const Value g_114233 = c.fn->held_()[0];   
return glue({TX(18558), ({ const Value t284396 = ({ const Value t284394 = get(g_114233, NM(75), SITE(188845)); ({ const Value t284395[] = {Value(function(w21956, "", 1, {}, 2))}; invoke(t284394, NM(16), SITE(188846), t284395, uint32_t(1)); }); }); ({ const Value t284397[] = {TX(2)}; invoke(t284396, NM(17), SITE(188847), t284397, uint32_t(1)); }); }), TX(2767)});
}
// crowd3 180438
Value w22052(const Call& c) { Globals& G = *now_; (void)c;     Value k_114393 = c[0]; Value v_114394 = c[1]; 
return ({ const Value t285143 = ({ const Value t285139 = ({ const bool t285138 = equal(get(G.S36_6039, NM(1158), SITE(189514)), TX(39)); !t285138 ? Value(t285138) : get(get(G.S36_6039, NM(2357), SITE(189515)), NM(1748), SITE(189516)); }); !truthy(t285139) ? t285139 : Value(!truthy(get(G.stand7_6022, NM(1958), SITE(189517)))); }); !truthy(t285143) ? t285143 : ({ const Value t285140 = G.host3_6020; ({ const Value t285141[] = {TX(2804), made(SHAPE(1096), {k_114393, Value((num(v_114394) * num(({ Value t285142 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t285142, get(get(G.S36_6039, NM(2357), SITE(189518)), NM(1748), SITE(189519))); }))))})}; invoke(t285140, NM(2387), SITE(189520), t285141, uint32_t(2)); }); }); });
}
// lampUp 181019
Value w22120(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t285570 = 0.0; set(G.lamps2_6162, NM(455), Value(t285570), SITE(189951)); t285570; });
return undefined;
}
// power 181105
Value w22130(const Call& c) { Globals& G = *now_; (void)c;     Value v_114489 = c[0]; 
(void)({ const Value t285622 = G.host3_6020; ({ const Value t285623[] = {TX(2742), made(SHAPE(67), {v_114489})}; invoke(t285622, NM(2387), SITE(190007), t285623, uint32_t(2)); }); });
if (truthy(v_114489)) {
(void)({ const Value t285624[] = {Value(15.0)}; call(G.buzz_6077, undefined, t285624, uint32_t(1)); });
}
return undefined;
}
// function 181626
Value w22242(const Call& c) { (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value b_114610 = c[0]; 
return ({ const Value t286047 = ({ const Value t286045 = b_114610; ({ const Value t286046[] = {Value(function(w22243, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286045, NM(16), SITE(190387), t286046, uint32_t(1)); }); }); ({ const Value t286048[] = {TX(2)}; invoke(t286047, NM(17), SITE(190388), t286048, uint32_t(1)); }); });
}
// function 182156
Value w22377(const Call& c) { (void)c;   const Value v_114783 = c.fn->held_()[0];  Value x_114800 = c[0]; 
return Value(!equal(x_114800, v_114783));
}
// venue 182411
Value w22413(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6331;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w162, "germanykit.js:29 lamp"},
{(const void*)f179, "form.js:23 paint"},
{(const void*)w201, "waterface.js:43 function"},
{(const void*)f250, "alpsview.js:13 chalet"},
{(const void*)f312, "germanyland.js:142 heart"}, {(const void*)w312, "germanyland.js:142 heart"},
{(const void*)f410, "road.js:36 even"},
{(const void*)w603, "carart.js:1288 function"},
{(const void*)w620, "carart.js:1301 function"},
{(const void*)f647, "carart.js:1386 crease"},
{(const void*)w840, "figure.js:211 stick"},
{(const void*)w870, "figure.js:214 spraygun"},
{(const void*)w874, "figure.js:214 pad"},
{(const void*)w934, "fauna.js:275 function"},
{(const void*)f1044, "stationkinds.js:142 E2"},
{(const void*)f1081, "roadstop.js:49 shopFront"},
{(const void*)w1169, "stationlocal.js:58 function"},
{(const void*)g1230, "stationlocal.js:95 function"}, {(const void*)w1230, "stationlocal.js:95 function"},
{(const void*)w1266, "stationlocal.js:123 function"},
{(const void*)w1299, "stationlocal.js:134 function"},
{(const void*)w1318, "stationlocal.js:149 function"},
{(const void*)w1406, "stationwild.js:33 function"},
{(const void*)w1431, "stationwild.js:45 function"},
{(const void*)g1560, "stationrest.js:66 function"}, {(const void*)w1560, "stationrest.js:66 function"},
{(const void*)w1686, "stationmoon.js:25 function"},
{(const void*)f1851, "weather.js:260 pace"},
{(const void*)w1871, "shopwrecks.js:31 function"},
{(const void*)w1894, "roadcut.js:19 function"},
{(const void*)f1941, "roadpaint.js:22 kAt"},
{(const void*)f1998, "roadpaint.js:75 done2"},
{(const void*)f2003, "roadpaint.js:78 mine5"},
{(const void*)f2035, "roadpaint.js:108 lights"},
{(const void*)f2075, "lightview.js:32 tailGlow"},
{(const void*)f2148, "roadview.js:420 T6"},
{(const void*)f2168, "roadview.js:446 homes"},
{(const void*)w2175, "roadview.js:458 function"},
{(const void*)f2229, "roadview.js:561 rested"}, {(const void*)w2229, "roadview.js:561 rested"},
{(const void*)f2242, "roadview.js:579 pt"},
{(const void*)w2271, "roadview.js:663 function"},
{(const void*)f2329, "roadview.js:762 dim15"},
{(const void*)f2418, "roadview.js:297 inCut"},
{(const void*)w2422, "roadview.js:304 function"},
{(const void*)w2446, "roadview.js:345 function"},
{(const void*)w2454, "roadview.js:631 function"},
{(const void*)f2488, "roadview.js:868 Y"},
{(const void*)w2498, "roadview.js:880 function"},
{(const void*)w2782, "africaview.js:91 X"},
{(const void*)w2855, "asiaview.js:91 function"},
{(const void*)w2969, "asiaplaces.js:117 function"},
{(const void*)f3135, "floridaplaces.js:138 rider6"},
{(const void*)f3341, "mooncity.js:199 G17"},
{(const void*)f3463, "moonrest.js:30 canopy"}, {(const void*)w3463, "moonrest.js:30 canopy"},
{(const void*)f3616, "japantokyo.js:138 office_"}, {(const void*)w3616, "japantokyo.js:138 office_"},
{(const void*)w3632, "japantokyo.js:161 function"},
{(const void*)f3736, "japansights.js:59 templegate"}, {(const void*)w3736, "japansights.js:59 templegate"},
{(const void*)w3747, "japansights.js:83 function"},
{(const void*)w3807, "coarse.js:28 function"},
{(const void*)f3813, "coarse.js:47 r"},
{(const void*)f3918, "earth.js:38 prime"},
{(const void*)w3957, "earth.js:77 function"},
{(const void*)f4065, "portal.js:37 one9"},
{(const void*)f4122, "fans.js:34 P15"},
{(const void*)f4188, "mend.js:18 over23"},
{(const void*)f4190, "mend.js:19 area5"},
{(const void*)f4233, "stop.js:20 verge5"},
{(const void*)w4267, "form3.js:39 function"},
{(const void*)w4388, "form3.js:178 function"},
{(const void*)w4396, "form3.js:197 function"},
{(const void*)w4407, "form3.js:203 function"},
{(const void*)f4649, "wetland.js:13 W9"},
{(const void*)f4681, "skin.js:18 P15"},
{(const void*)w4706, "skin.js:39 function"},
{(const void*)f4772, "solid.js:59 U2"},
{(const void*)f4947, "traffic.js:437 stripes2"},
{(const void*)f4978, "fleet.js:8 add10"},
{(const void*)f5009, "pits.js:6 pits"},
{(const void*)f5036, "rear.js:64 bar3"},
{(const void*)f5065, "scene.js:202 arm2"},
{(const void*)w5126, "ground.js:39 longer"},
{(const void*)f5129, "rival.js:12 D10"},
{(const void*)f5218, "builder.js:14 heard"},
{(const void*)w5236, "builder.js:34 function"},
{(const void*)f5343, "career.js:223 pace4"},
{(const void*)w5358, "career.js:290 function"},
{(const void*)w5376, "career.js:363 pcar"},
{(const void*)f5437, "career.js:688 eventsNow"},
{(const void*)w5446, "career.js:699 function"},
{(const void*)w5456, "career.js:718 function"},
{(const void*)w5720, "shopollie.js:53 function"},
{(const void*)w5723, "shopollie.js:56 function"},
{(const void*)w5834, "shopdrive.js:49 function"},
{(const void*)w5856, "shophome.js:55 function"},
{(const void*)w5978, "shopshed.js:193 fx"},
{(const void*)w5992, "shopshed.js:208 fx"},
{(const void*)w6069, "shopshed.js:280 function"},
{(const void*)w6092, "shopshed.js:301 function"},
{(const void*)w6113, "shoppaint.js:56 room5"},
{(const void*)w6235, "shopvoice.js:79 function"},
{(const void*)w6256, "shopdeal.js:77 function"},
{(const void*)w6269, "shopdeal.js:100 function"},
{(const void*)w6270, "shopdeal.js:100 function"},
{(const void*)w6315, "shopbig.js:54 function"},
{(const void*)w6360, "storyart.js:152 function"},
{(const void*)f6368, "main.js:36 howFar"},
{(const void*)f6396, "main.js:178 slip2"},
{(const void*)f6403, "main.js:212 pedal"},
{(const void*)w6513, "draw.js:46 function"},
{(const void*)w6521, "draw.js:87 peaks"},
{(const void*)w6571, "draw.js:195 function"},
{(const void*)f6677, "draw.js:370 Y"},
{(const void*)w6678, "draw.js:373 function"},
{(const void*)w6751, "dials2.js:182 live"},
{(const void*)w6854, "dials2.js:426 function"},
{(const void*)w6871, "dials.js:6 clamp2"},
{(const void*)w6941, "dials.js:137 ticks"},
{(const void*)w7040, "dials.js:344 back"},
{(const void*)w7050, "dials.js:370 function"},
{(const void*)w7141, "dials.js:492 unit"},
{(const void*)w7248, "clocks.js:211 core"},
{(const void*)w7367, "beat.js:12 tick"},
{(const void*)w7490, "built.js:28 mirrored"},
{(const void*)w7517, "sightnames.js:48 say"},
{(const void*)w7524, "shadows.js:12 each"},
{(const void*)w7600, "water.js:83 at"},
{(const void*)f7885, "alpsview.js:51 p"},
{(const void*)w7930, "alpsview.js:128 kid"},
{(const void*)w7935, "alpsview.js:131 stags"},
{(const void*)w7971, "alpsview.js:167 snowblower"},
{(const void*)w8070, "germanyland.js:7 pit"},
{(const void*)w8073, "germanyland.js:12 share"},
{(const void*)w8150, "germanyland.js:177 function"},
{(const void*)w8151, "germanyland.js:178 function"},
{(const void*)w8165, "germanyregions.js:28 species"},
{(const void*)w8235, "germanylittles.js:103 flowerfield"},
{(const void*)w8331, "edgelight.js:3 hole"},
{(const void*)w8350, "bodylight.js:6 function"},
{(const void*)w8365, "paint.js:79 function"},
{(const void*)w8373, "paint.js:85 draw"},
{(const void*)w8387, "carvents.js:37 function"},
{(const void*)w8418, "carart.js:1294 function"},
{(const void*)w8420, "carart.js:1310 function"},
{(const void*)w8476, "roadcars.js:5 hashOf"},
{(const void*)w8600, "roadclose.js:14 slip"},
{(const void*)w8620, "roadclose.js:75 secs"},
{(const void*)w8689, "roadhand.js:11 constructor"},
{(const void*)w8743, "roadround.js:14 sees"},
{(const void*)w8745, "roadround.js:28 past"},
{(const void*)w8843, "figure.js:20 point"},
{(const void*)w8856, "figure.js:33 kick"},
{(const void*)w8989, "wildkin.js:9 between"},
{(const void*)w9000, "wildkin.js:137 monkey"},
{(const void*)w9004, "wildkin.js:139 monkeyWalk"},
{(const void*)w9027, "roadside.js:15 signOff"},
{(const void*)w9262, "stationlocal.js:10 function"},
{(const void*)g9332, "stationplays.js:82 function"}, {(const void*)w9332, "stationplays.js:82 function"},
{(const void*)w9374, "stationplays.js:107 function"},
{(const void*)w9501, "stationlife.js:137 function"},
{(const void*)w9563, "stationlife.js:207 way"},
{(const void*)w9610, "stationlife.js:259 stream"},
{(const void*)w9824, "roadage.js:76 function"},
{(const void*)w9938, "cloudpaint.js:131 kh"},
{(const void*)w10028, "weather.js:97 news"},
{(const void*)w10111, "wild.js:93 function"},
{(const void*)w10140, "wild.js:146 function"},
{(const void*)w10176, "weatherview.js:89 function"},
{(const void*)f10200, "weatherview.js:152 high4"},
{(const void*)w10210, "weatherview.js:195 litter"},
{(const void*)w10253, "shopthings.js:81 gearbox"},
{(const void*)w10274, "shopthings.js:106 pizza"},
{(const void*)w10321, "shopwrecks.js:4 things"},
{(const void*)w10362, "shopwrecks.js:107 key"},
{(const void*)w10394, "roaddust.js:49 function"},
{(const void*)w10399, "roaddust.js:51 stone"},
{(const void*)w10605, "alpssights.js:102 marble"},
{(const void*)w10676, "alpsland.js:20 glacier"},
{(const void*)w10693, "alpsland.js:32 function"},
{(const void*)w10897, "nevadaview.js:189 crater"},
{(const void*)w11045, "nevadaland.js:125 greats"},
{(const void*)w11091, "nevadaregions.js:50 species"},
{(const void*)w11149, "nevadasights.js:33 trackcamp"},
{(const void*)w11164, "nevadasights.js:49 function"},
{(const void*)w11193, "nevadasights.js:81 function"},
{(const void*)w11200, "nevadasights.js:90 shorecamp"},
{(const void*)w11208, "nevadasights.js:98 beaverpond"},
{(const void*)w11497, "nevada.js:37 species"},
{(const void*)w11553, "africaplants.js:32 jacaranda"},
{(const void*)w11765, "africaview.js:75 airstrip"},
{(const void*)w11782, "africaview.js:161 roof"},
{(const void*)w11806, "stalls.js:22 function"},
{(const void*)w11909, "asiaview.js:33 function"},
{(const void*)w11916, "asiaview.js:42 palm4"},
{(const void*)w11990, "asiaview.js:261 nets"},
{(const void*)w12033, "asiaview.js:332 buffalo"},
{(const void*)w12049, "asiaview.js:359 tiger"},
{(const void*)w12065, "asiaview.js:422 function"},
{(const void*)w12079, "asiaplaces.js:9 region"},
{(const void*)w12093, "asiaplaces.js:30 groves2"},
{(const void*)w12128, "asiaplaces.js:187 teafactory"},
{(const void*)w12194, "africaplaces.js:8 shadow2"},
{(const void*)w12207, "africaplaces.js:25 rift"},
{(const void*)w12345, "africa.js:56 function"},
{(const void*)w12400, "asiabazaar.js:23 cane"},
{(const void*)w12405, "asiabazaar.js:25 function"},
{(const void*)w12415, "asiabazaar.js:34 lorry"},
{(const void*)w12459, "asia.js:5 eve2"},
{(const void*)w12515, "floridaview.js:14 park"},
{(const void*)w12664, "floridaview.js:269 caneman"},
{(const void*)w12681, "floridaview.js:292 fireflies"},
{(const void*)w12688, "floridaview.js:297 pondfountain"},
{(const void*)w12897, "floridacity.js:25 r"},
{(const void*)w13057, "moonstamp.js:62 twin"},
{(const void*)f13058, "moonstamp.js:62 r"},
{(const void*)w13071, "moonstamp.js:76 crates"},
{(const void*)w13099, "moontown.js:43 sport"},
{(const void*)w13145, "moontown.js:92 statue"},
{(const void*)w13154, "moontown.js:104 football"},
{(const void*)w13193, "mooncity.js:16 a"},
{(const void*)w13231, "mooncity.js:196 open5"},
{(const void*)w13370, "dreamview.js:8 begin2"},
{(const void*)w13371, "dreamview.js:8 small8"},
{(const void*)w13400, "dreamview.js:111 function"},
{(const void*)w13452, "dream.js:21 species"},
{(const void*)w13500, "japankit.js:66 function"},
{(const void*)w13509, "japankit.js:84 function"},
{(const void*)w13726, "japanlittles.js:19 at8"},
{(const void*)w13823, "japanlittles.js:126 function"},
{(const void*)w13969, "stamps.js:30 function"},
{(const void*)w13985, "stamps.js:56 function"},
{(const void*)w14106, "steam.js:2 FAR7"},
{(const void*)w14119, "rails.js:15 function"},
{(const void*)w14172, "borewall.js:4 mixc8"},
{(const void*)w14212, "sites.js:60 sock"},
{(const void*)w14225, "sites.js:74 seat"},
{(const void*)w14475, "moon.js:74 function"},
{(const void*)w14570, "moon.js:152 o"},
{(const void*)w14699, "form3.js:9 function"},
{(const void*)w14766, "lineup.js:5 clamp12"},
{(const void*)w14876, "scene.js:62 lowAt"},
{(const void*)w14891, "scene.js:97 calm_"},
{(const void*)w14896, "scene.js:105 dale"},
{(const void*)w14902, "scene.js:111 function"},
{(const void*)w14981, "scene.js:206 function"},
{(const void*)w14985, "scene.js:210 function"},
{(const void*)w15044, "scene.js:271 function"},
{(const void*)f15065, "scene.js:284 up6"},
{(const void*)w15105, "scene.js:336 function"},
{(const void*)w15262, "skin.js:8 round9"},
{(const void*)w15457, "traffic.js:359 nose"},
{(const void*)w15523, "traffic.js:474 back"},
{(const void*)w15531, "traffic.js:492 L3"},
{(const void*)w15567, "traffic.js:553 rear"},
{(const void*)w15613, "traffic.js:638 lid"},
{(const void*)w15684, "eight.js:184 front"},
{(const void*)w15769, "young.js:34 back3"},
{(const void*)w15831, "young.js:638 dash"},
{(const void*)w15855, "street.js:9 round12"},
{(const void*)w15856, "street.js:11 band6"},
{(const void*)f16033, "cars3.js:216 p"},
{(const void*)w16069, "cars2.js:121 bonnet"},
{(const void*)w16179, "hoods.js:75 draw"},
{(const void*)w16318, "mirror.js:21 function"},
{(const void*)w16347, "herd.js:8 constructor"},
{(const void*)w16348, "herd.js:9 sheet"},
{(const void*)w16363, "herd.js:40 A_2"},
{(const void*)w16370, "moonview.js:10 function"},
{(const void*)w16466, "others.js:22 step"},
{(const void*)w16498, "fall.js:15 function"},
{(const void*)w16522, "hall.js:6 before"},
{(const void*)w16605, "view.js:100 function"},
{(const void*)w16759, "cars3.js:14 door"},
{(const void*)w16781, "cab.js:6 blank2"},
{(const void*)w17001, "scene.js:557 car"},
{(const void*)w17144, "strip.js:15 event"},
{(const void*)w17154, "strip.js:27 broken"},
{(const void*)w17345, "crowd.js:211 react"},
{(const void*)w17448, "surroundlife.js:47 function"},
{(const void*)w17463, "surroundlife.js:63 function"},
{(const void*)w17491, "surroundlife.js:92 function"},
{(const void*)w17507, "surroundlife.js:109 function"},
{(const void*)w17591, "surroundlife.js:197 function"},
{(const void*)w17617, "surroundlife.js:210 function"},
{(const void*)w17630, "surroundlife.js:211 function"},
{(const void*)w17833, "surround.js:250 clock"},
{(const void*)w17886, "station.js:81 life"},
{(const void*)w17924, "station.js:148 hush"},
{(const void*)w17978, "radio.js:28 clock6"},
{(const void*)w18008, "announcer.js:29 names"},
{(const void*)w18036, "announcer.js:64 function"},
{(const void*)f18126, "stage.js:45 act5"},
{(const void*)f18291, "venue.js:164 ink2"}, {(const void*)w18291, "venue.js:164 ink2"},
{(const void*)w18343, "roadaid.js:81 constructor"},
{(const void*)w18460, "tour.js:228 function"},
{(const void*)w18472, "tour.js:242 function"},
{(const void*)w18524, "hello.js:31 function"},
{(const void*)w18528, "hello.js:34 up6"},
{(const void*)g18543, "hello.js:47 attempt"}, {(const void*)w18543, "hello.js:47 attempt"},
{(const void*)w18568, "pad.js:14 function"},
{(const void*)w18578, "pad.js:31 name"},
{(const void*)w18602, "pad.js:67 function"},
{(const void*)w18642, "story.js:54 then"},
{(const void*)w18701, "story.js:161 then"},
{(const void*)w18771, "story.js:281 none"},
{(const void*)w18789, "story.js:313 lines"},
{(const void*)w18829, "story.js:376 tease"},
{(const void*)w18904, "story.js:514 function"},
{(const void*)w18960, "career.js:189 function"},
{(const void*)w19019, "career.js:297 function"},
{(const void*)w19233, "career.js:592 sponsor"},
{(const void*)w19234, "career.js:593 nosponsor"},
{(const void*)w19300, "career.js:692 guestFor"},
{(const void*)w19317, "career.js:822 homeSum"},
{(const void*)w19354, "career.js:962 week"},
{(const void*)w19436, "career.js:1020 function"},
{(const void*)w19497, "career.js:1065 scene"},
{(const void*)w19513, "careerrun.js:19 run"},
{(const void*)w19531, "careerrun.js:59 far"},
{(const void*)w19712, "shopollie.js:1 fits"},
{(const void*)w19721, "shopollie.js:1 stands"},
{(const void*)w19749, "shopollie.js:23 lathe"},
{(const void*)w19832, "shopollie.js:137 at"},
{(const void*)w19999, "shophome.js:30 function"},
{(const void*)w20146, "shopshed.js:55 plan"},
{(const void*)w20316, "shoplife.js:26 at"},
{(const void*)w20342, "shoplife.js:35 function"},
{(const void*)w20439, "shopvoice.js:70 hush"},
{(const void*)w20560, "shop.js:92 function"},
{(const void*)w20753, "shopfilm.js:48 dateOf"},
{(const void*)w20818, "firstplaces.js:113 function"},
{(const void*)w20835, "firstplaces.js:126 function"},
{(const void*)w20851, "firstplaces.js:161 over"},
{(const void*)w20902, "firstevening.js:95 bake"},
{(const void*)w21025, "tin.js:102 pack"},
{(const void*)w21069, "lastweek.js:69 function"},
{(const void*)w21102, "weekcard.js:40 boy"},
{(const void*)w21109, "weekcard.js:53 planks3"},
{(const void*)w21157, "weekcard.js:104 heardpump"},
{(const void*)w21336, "storyart.js:32 function"},
{(const void*)w21517, "storyart.js:142 salt"},
{(const void*)w21555, "storyart.js:171 function"},
{(const void*)w21612, "storyart.js:194 nilsnear"},
{(const void*)w21632, "storyart.js:200 ninety4"},
{(const void*)w21667, "storyart.js:211 function"},
{(const void*)w21678, "storyart.js:214 function"},
{(const void*)w21732, "storyart.js:246 function"},
{(const void*)w21771, "storyview.js:62 answer"},
{(const void*)w21906, "careerview.js:197 function"},
{(const void*)w21915, "careerview.js:201 function"},
{(const void*)w21951, "careerview.js:250 function"},
{(const void*)w21955, "careerview.js:251 function"},
{(const void*)w22052, "main.js:161 crowd3"},
{(const void*)w22120, "main.js:273 lampUp"},
{(const void*)w22130, "main.js:286 power"},
{(const void*)w22242, "main.js:377 function"},
{(const void*)w22377, "main.js:488 function"},
{(const void*)w22413, "main.js:528 venue"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
