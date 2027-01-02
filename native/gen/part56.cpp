#include "game.hpp"
// function 9619
Value w51(const Call& c) { (void)c;   const Value seed2_9066 = c.fn->held_()[0]; const Value id_9067 = c.fn->held_()[1]; const Value top3_9062 = c.fn->held_()[2]; const Value L5_9068 = c.fn->held_()[3]; const Value out10_9070 = c.fn->held_()[4]; const Value land3_9063 = c.fn->held_()[5];  Value q2_9073 = c[0]; Value i_9074 = c[1]; 
Value end2_9076 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9062, add(i_9074, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9068; });
if (((!equal(get(q2_9073, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9073, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9073, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9070; ({ const Value t662[] = {q2_9073}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9077 = (equal(get(q2_9073, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land3_9063, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land3_9063, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land3_9063, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land3_9063, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9073, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9078 = f52(0.0, seed2_9066, id_9067, i_9074); Value made5_9079 = (equal(get(q2_9073, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9077); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9081 = element(t665, 0.0); Value p_9082 = element(t665, 1.0);
if (less((u_9078 = Value((num(u_9078) - num(p_9082)))), Value(0.0), 0)) {
{
(void)(made5_9079 = k_9081);
break;
}
}
}
(void)({ const Value t666 = out10_9070; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9073); t668->put(NM(93), made5_9079); t668->put(NM(92), ({ Value t669 = get(q2_9073, NM(92), SITE(322)); add(t669, Value((equal(made5_9079, TX(46)) ? 0.15 : (equal(made5_9079, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9073, NM(91), SITE(324)), TX(43))) {
{ Value x_9083 = ({ Value t671 = add(get(q2_9073, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9066, id_9067, i_9074))))); }); double k_9084 = 0.0;
for (; ({ Value t672 = x_9083; less(t672, Value((num(end2_9076) - 900.0)), 0); }); (k_9084 = (k_9084 + 1.0))) {
{
double len3_9085 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074))));
if (less(f52((11.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9070; ({ const Value t674[] = {made(SHAPE(5), {x_9083, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9083, Value(len3_9085))); copyInto(t675, q2_9073); t675->put(NM(7), add(x_9083, Value(len3_9085))); t675->put(NM(93), made5_9079); t675->put(NM(92), get(q2_9073, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9083 = ({ Value t676 = x_9083; add(t676, Value(((len3_9085 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074)))))); }));
}
} }
}
return undefined;
}
// eye2 11403
Value f97(Value P15_9354, Value d_9355, Value y02_9356, Value y12_9357, Value x_9358, Value y_9359, double r4_9360, Value col_9361) { Globals& G = *now_; if (missing(col_9361)) col_9361 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9354; ({ const Value t1007[] = {TX(117), d_9355, col_9361}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9354}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9354; ({ const Value t1010[] = {d_9355, y02_9356, y12_9357, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9360)) {
{
(void)({ const Value t1011 = P15_9354; ({ const Value t1012[] = {({ const Value t1013[] = {x_9358, y_9359, Value(r4_9360)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9354; ({ const Value t1015[] = {({ const Value t1016[] = {x_9358, y_9359, Value(r4_9360)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9354; ({ const Value t1018[] = {d_9355, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// plate 11442
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9372 = c[0]; Value y_9373 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9374 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9375 = t1032; Value col_9376 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9374)); Value w_9377 = element(t1033, 0.0); Value h4_9378 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9372; ({ const Value t1035[] = {x_9375, y_9373, w_9377, h4_9378}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9376)) {
(void)({ const Value t1036 = P15_9372; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9375) - (num(w_9377) / 2.0)) + 0.6)), Value(((num(y_9373) - (num(h4_9378) / 2.0)) + 0.6)), Value((num(add(x_9375, Value((num(w_9377) / 2.0)))) - 0.6)), Value((num(add(y_9373, Value((num(h4_9378) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9376}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9372; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9375) - (num(w_9377) / 2.0))), Value((num(y_9373) - (num(h4_9378) / 2.0))), add(x_9375, Value((num(w_9377) / 2.0))), add(y_9373, Value((num(h4_9378) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9373) - (num(h4_9378) / 2.0))), add(y_9373, Value((num(h4_9378) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// function 13542
Value w122(const Call& c) { (void)c;     Value v_9467 = c[0]; 
return Value((num(v_9467) * 0.7));
}
// at19 16239
Value f150(double i_9631, Value shut3_9625, Value p_9624, Value n3_9626) { 
return (truthy(shut3_9625) ? element(p_9624, Jmod(num(add(Value(i_9631), n3_9626)), num(n3_9626))) : element(p_9624, i_9631));
}
// function 19245
Value w162(const Call& c) { (void)c;     Value l_9725 = c[0]; 
return Value(less(lengthOf(l_9725, SITE(1012)), Value(2.0), 1));
}
// function 19937
Value w219(const Call& c) { (void)c;     Value v_10223 = c[0]; 
return Value((-num(v_10223)));
}
// function 23912
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10726 = c.fn->held_()[0]; const Value k_10749 = c.fn->held_()[1]; const Value K2_10728 = c.fn->held_()[2]; const Value z_10750 = c.fn->held_()[3]; const Value d_10720 = c.fn->held_()[4]; const Value real3_10751 = c.fn->held_()[5]; const Value ax2_10722 = c.fn->held_()[6]; const Value S44_10729 = c.fn->held_()[7];  Value t_10754 = c[0]; Value n3_10755 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10726, NM(143), SITE(2066)), k_10749); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10755}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10756 = element(K2_10728, add(z_10750, n3_10755));
if (truthy(({ const bool t3984 = !truthy(q2_10756); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10720, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10756, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10751; ({ const Value t3986[] = {t_10754}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10756, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10757 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10757, t_10754, ax2_10722, undefined);
(void)({ const Value t3987 = get(S44_10729, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10757, NM(292), SITE(2073)), get(q2_10756, NM(152), SITE(2074)), get(q2_10756, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10756, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10758 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10758, t_10754, ax2_10722, undefined);
Value y_10759 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10758, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10729, get(q2_10756, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10754, ax2_10722), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10759); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10759); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 37790
Value w389(const Call& c) { (void)c; Value self = c.self;  const Value O2_11347 = c.fn->held_()[0]; const Value soft9_11349 = c.fn->held_()[1];  Value a2_11362 = restArgs(c, 0); 
Value g_11363 = ({ const Value t5879 = get(O2_11347, NM(44), SITE(3559)); ({ const Value t5880[] = {self, a2_11362}; invoke(t5879, NM(469), SITE(3560), t5880, uint32_t(2)); }); }); Value add11_11364 = get(g_11363, NM(45), SITE(3561));
(void)({ const Value t5881 = Value(function(w390, "", 2, {soft9_11349, add11_11364}, 0)); set(g_11363, NM(45), t5881, SITE(3562)); t5881; });
return g_11363;
}
// watch2 37808
Value f392(Value f3_11370, Value X_11371, Value Y_11372, Value only2_11373) { Globals& G = *now_; 
Box* NEW_11386 = box();
if (!truthy(G.P_1002)) {
{
(void)call(f3_11370, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11374 = Value(array()); Value own9_11375 = Value(object());
Box* M7_11376 = box(null); Box* subs_11377 = box(Value(array())); Box* cur_11378 = box(null); Box* told6_11379 = box(Value(false)); Box* n3_11380 = box(Value(0.0));

Value before2_11383 = G.plant_1011;
(void)(G.plant_1011 = Value(function(w395, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11376), 0), only2_11373, out10_11374, X_11371, Y_11372}, 2)));
Value strung__11384 = G.wire2_1012;
(void)(G.wire2_1012 = Value(function(w396, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11376), 0), only2_11373, Y_11372, X_11371, out10_11374}, 2)));

NEW_11386->v = made(SHAPE(55), {Value(function(w399, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11377), 0), Value(reinterpret_cast<uint64_t>(cur_11378), 0), Value(reinterpret_cast<uint64_t>(told6_11379), 0), own9_11375}, 0)), Value(function(w400, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), own9_11375, Value(reinterpret_cast<uint64_t>(subs_11377), 0), Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 0)), Value(function(w401, "lineTo", 2, {own9_11375, Value(reinterpret_cast<uint64_t>(cur_11378), 0), Value(reinterpret_cast<uint64_t>(subs_11377), 0), Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 0)), Value(function(w402, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), own9_11375}, 0)), Value(function(w403, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), own9_11375, Value(reinterpret_cast<uint64_t>(M7_11376), 0), Value(reinterpret_cast<uint64_t>(subs_11377), 0)}, 0)), Value(function(w405, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), own9_11375, Value(reinterpret_cast<uint64_t>(M7_11376), 0), Value(reinterpret_cast<uint64_t>(subs_11377), 0)}, 0)), Value(function(w407, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11386), 0), own9_11375}, 0)), Value(function(w408, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11386), 0), own9_11375}, 0)), Value(function(w409, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), own9_11375, Value(reinterpret_cast<uint64_t>(subs_11377), 0), Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 0)), Value(function(w410, "fill", 2, {own9_11375, Value(reinterpret_cast<uint64_t>(told6_11379), 0), Value(reinterpret_cast<uint64_t>(subs_11377), 0), X_11371, Y_11372, out10_11374, Value(reinterpret_cast<uint64_t>(n3_11380), 0)}, 0)), Value(function(w411, "fillText", 3, {out10_11374, X_11371, Y_11372, own9_11375, Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 0)), Value(function(w412, "fillRect", 4, {own9_11375, Value(reinterpret_cast<uint64_t>(M7_11376), 0), X_11371, Y_11372, out10_11374, Value(reinterpret_cast<uint64_t>(n3_11380), 0)}, 0))});
(void)({ Value t5888 = get(NEW_11386->v, NM(324), SITE(3566)); ({ const Value t5887 = Value(function(w413, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11378), 0), Value(reinterpret_cast<uint64_t>(subs_11377), 0), Value(reinterpret_cast<uint64_t>(M7_11376), 0)}, 0)); set(t5888, NM(220), t5887, SITE(3567)); t5887; }); });
for (Walk t5889(G.MOVES_1003); t5889.next();) { Value k_11503 = t5889.now();
(void)({ const Value t5890 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11376), 0), own9_11375, k_11503}, 0)); put(NEW_11386->v, k_11503, t5890); t5890; });
}
for (Keys t5891(NEW_11386->v); t5891.next();) { Value k_11504 = t5891.now();
{
Value was_11505 = ({ const Value t5892 = element(G.P_1002, k_11504); put(own9_11375, k_11504, t5892); t5892; }); Value own__11506 = element(NEW_11386->v, k_11504);
(void)({ Value t5894 = G.P_1002; ({ const Value t5893 = Value(function(w415, "", 0, {only2_11373, was_11505, own__11506}, 0)); put(t5894, k_11504, t5893); t5893; }); });
}
}
Value stop2_11387 = ({ Value t5896; t5896 = ({ const Value t5897 = G.G2_1005; if (t5897.none()) goto L5895; get(t5897, NM(45), SITE(3568)); }); L5895: t5896; });
if (truthy(G.G2_1005)) {
(void)({ Value t5899 = G.G2_1005; ({ const Value t5898 = Value(function(w416, "", 2, {stop2_11387}, 0)); set(t5899, NM(45), t5898, SITE(3569)); t5898; }); });
}
{ Finally fin_5900([&] {
(void)(G.plant_1011 = before2_11383);
(void)(G.wire2_1012 = strung__11384);
if (truthy(G.G2_1005)) {
(void)({ const Value t5901 = stop2_11387; set(G.G2_1005, NM(45), t5901, SITE(3570)); t5901; });
}
for (Keys t5902(NEW_11386->v); t5902.next();) { Value k_11509 = t5902.now();
(void)({ Value t5904 = G.P_1002; ({ const Value t5903 = element(own9_11375, k_11509); put(t5904, k_11509, t5903); t5903; }); });
}
});
{
(void)call(f3_11370, undefined, nullptr, uint32_t(0));
}
}
return out10_11374;
}
// gable 38179
Value w435(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]);  Value a2_11604 = c[0]; Value b_11605 = c[1]; Value w_11606 = c[2]; Value h4_11607 = c[3]; Value rise_11608 = c[4]; Value wall6_11609 = c[5]; Value roof6_11610 = c[6]; Value t6197 = c[7]; if (t6197.undef()) t6197 = Value(0.4); Value ov5_11611 = t6197; 
(void)({ const Value t6198 = P15_11546->v; ({ const Value t6199[] = {listed({listed({a2_11604, b_11605}), listed({a2_11604, add(b_11605, h4_11607)}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(b_11605, h4_11607), rise_11608)}), listed({add(a2_11604, w_11606), add(b_11605, h4_11607)}), listed({add(a2_11604, w_11606), b_11605})}), wall6_11609}; invoke(t6198, NM(487), SITE(3736), t6199, uint32_t(2)); }); });
double k_11612 = (num(rise_11608) / (num(w_11606) / 2.0)); double t_11613 = Jmax(0.32, (0.9 / m3_11533));
(void)({ const Value t6200 = P15_11546->v; ({ const Value t6201[] = {listed({listed({Value((num(a2_11604) - num(ov5_11611))), Value(({ Value t6202 = add(b_11605, h4_11607); (num(t6202) - (num(ov5_11611) * k_11612)); }))}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(b_11605, h4_11607), rise_11608)}), listed({add(add(a2_11604, w_11606), ov5_11611), Value(({ Value t6203 = add(b_11605, h4_11607); (num(t6203) - (num(ov5_11611) * k_11612)); }))}), listed({add(add(a2_11604, w_11606), ov5_11611), Value((({ Value t6204 = add(b_11605, h4_11607); (num(t6204) - (num(ov5_11611) * k_11612)); }) + t_11613))}), listed({add(a2_11604, Value((num(w_11606) / 2.0))), add(add(add(b_11605, h4_11607), rise_11608), Value((t_11613 * 1.3)))}), listed({Value((num(a2_11604) - num(ov5_11611))), Value((({ Value t6205 = add(b_11605, h4_11607); (num(t6205) - (num(ov5_11611) * k_11612)); }) + t_11613))})}), ({ const Value t6206 = P15_11546->v; ({ const Value t6207[] = {roof6_11610}; invoke(t6206, NM(491), SITE(3737), t6207, uint32_t(1)); }); })}; invoke(t6200, NM(487), SITE(3738), t6201, uint32_t(2)); }); });
return undefined;
}
// panes 38189
Value w437(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11533 = num(c.fn->held_()[0]); const Value X_11539 = c.fn->held_()[1]; const Value dir_11534 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const Value c2_11528 = c.fn->held_()[4]; const Value css12_11529 = c.fn->held_()[5]; const Value mixc18_11530 = c.fn->held_()[6]; const Value L5_11531 = c.fn->held_()[7]; const Value col_11544 = c.fn->held_()[8]; const Value x_11535 = c.fn->held_()[9]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11536 = num(c.fn->held_()[11]); const Value mat5_11538 = c.fn->held_()[12];  Value a2_11623 = c[0]; Value b_11624 = c[1]; Value nx_11625 = c[2]; Value ny_11626 = c[3]; Value dx_11627 = c[4]; Value dy_11628 = c[5]; Value w_11629 = c[6]; Value h4_11630 = c[7]; Value t6217 = c[8]; if (t6217.undef()) t6217 = Value(1.0); Value seed2_11631 = t6217; Value t6218 = c[9]; if (t6218.undef()) t6218 = Value(object()); Value q2_11632 = t6218; 
if (((m3_11533 * num(w_11629)) < 0.34)) {
return undefined;
}
bool big4_11633 = ((num(nx_11625) * num(ny_11626)) > 14.0); double G23_11634 = (big4_11633 ? 7.0 : (num(nx_11625) * num(ny_11626))); double W9_11635 = Jmax(0.9, (num(w_11629) * m3_11533)); double H7_11636 = Jmax(0.9, (num(h4_11630) * m3_11533)); Value at19_11637 = Value(array());
{ double e_11638 = 0.0;
for (; ({ double t6220 = e_11638; (t6220 < (num(nx_11625) * num(ny_11626))); }); (e_11638 = (e_11638 + 1.0))) {
if ((!truthy(get(q2_11632, NM(87), SITE(3742))) || ({ Value t6222 = ({ const Value t6221[] = {seed2_11631, Value(500.0), Value(e_11638)}; call(G.hash_268, undefined, t6221, uint32_t(3)); }); less(t6222, get(q2_11632, NM(87), SITE(3743)), 0); }))) {
(void)({ const Value t6223 = at19_11637; ({ const Value t6224[] = {listed({f420(({ Value t6225 = add(a2_11623, Value((Jmod(e_11638, num(nx_11625)) * num(dx_11627)))); add(t6225, (less(dir_11534, Value(0.0), 0) ? w_11629 : Value(0.0))); }), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(add(add(b_11624, Value((double(i32((e_11638 / num(nx_11625))) | i32(0.0)) * num(dy_11628)))), h4_11630), y_11536, m3_11533)), Value((big4_11633 ? double(i32((num(({ const Value t6226[] = {seed2_11631, Value(501.0), Value(e_11638)}; call(G.hash_268, undefined, t6226, uint32_t(3)); })) * G23_11634)) | i32(0.0)) : e_11638))})}; invoke(t6223, NM(2), SITE(3744), t6224, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11637, SITE(3745)))) {
return undefined;
}
(void)({ const Value t6227 = c2_11528; invoke(t6227, NM(119), SITE(3746), nullptr, uint32_t(0)); });
for (Walk t6228(at19_11637); t6228.next();) { const Value t6229 = listOf(t6228.now()); Value u_11639 = element(t6229, 0.0); Value v_11640 = element(t6229, 1.0);
(void)({ const Value t6230 = c2_11528; ({ const Value t6231[] = {u_11639, v_11640, Value(W9_11635), Value(H7_11636)}; invoke(t6230, NM(120), SITE(3747), t6231, uint32_t(4)); }); });
}
(void)({ const Value t6237 = ({ const Value t6232[] = {({ const Value t6233[] = {({ const Value t6234 = L5_11531; ({ const Value t6235[] = {({ const Value t6236 = get(q2_11632, NM(228), SITE(3748)); truthy(t6236) ? t6236 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6234, NM(193), SITE(3749), t6235, uint32_t(1)); }); }), get(L5_11531, NM(104), SITE(3750)), Value(0.3)}; call(mixc18_11530, undefined, t6233, uint32_t(3)); })}; call(css12_11529, undefined, t6232, uint32_t(1)); }); set(c2_11528, NM(27), t6237, SITE(3751)); t6237; });
(void)({ const Value t6238 = c2_11528; invoke(t6238, NM(204), SITE(3752), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6239 = get(q2_11632, NM(386), SITE(3753)); !truthy(t6239) ? t6239 : Value(((m3_11533 * num(w_11629)) > 5.0)); }))) {
{
(void)({ const Value t6240 = f422(get(q2_11632, NM(386), SITE(3754)), mat5_11538); set(c2_11528, NM(289), t6240, SITE(3755)); t6240; });
(void)({ const double t6241 = Jmax(0.7, (0.09 * m3_11533)); set(c2_11528, NM(290), Value(t6241), SITE(3756)); t6241; });
(void)({ const Value t6242 = c2_11528; invoke(t6242, NM(291), SITE(3757), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11531, NM(65), SITE(3758)), Value(0.01), 0)) {
return undefined;
}
{ double g_11641 = 0.0;
for (; (g_11641 < G23_11634); (g_11641 = (g_11641 + 1.0))) {
{
Value on14_11642 = (truthy(get(q2_11632, NM(292), SITE(3761))) ? ({ const Value t6244 = L5_11531; ({ const Value t6245[] = {({ const Value t6246[] = {seed2_11631, Value(502.0)}; call(G.hash_268, undefined, t6246, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6244, NM(220), SITE(3759), t6245, uint32_t(4)); }); }) : ({ const Value t6247 = L5_11531; ({ const Value t6248[] = {({ const Value t6249[] = {seed2_11631, Value(503.0), Value(g_11641)}; call(G.hash_268, undefined, t6249, uint32_t(3)); }), ({ const Value t6250[] = {seed2_11631, Value(504.0), Value(g_11641)}; call(G.hash_268, undefined, t6250, uint32_t(3)); })}; invoke(t6247, NM(154), SITE(3760), t6248, uint32_t(2)); }); }));
if (less(on14_11642, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6251 = c2_11528; invoke(t6251, NM(119), SITE(3762), nullptr, uint32_t(0)); });
for (Walk t6252(at19_11637); t6252.next();) { const Value t6253 = listOf(t6252.now()); Value u_11643 = element(t6253, 0.0); Value v_11644 = element(t6253, 1.0); Value e_11645 = element(t6253, 2.0);
if (equal(e_11645, Value(g_11641))) {
(void)({ const Value t6254 = c2_11528; ({ const Value t6255[] = {u_11643, v_11644, Value(W9_11635), Value(H7_11636)}; invoke(t6254, NM(120), SITE(3763), t6255, uint32_t(4)); }); });
}
}
(void)({ const Value t6259 = ({ const Value t6256[] = {({ const Value t6257 = get(q2_11632, NM(189), SITE(3764)); truthy(t6257) ? t6257 : G.WARM3_1031; }), Value((num(({ const Value t6258 = get(q2_11632, NM(265), SITE(3765)); truthy(t6258) ? t6258 : Value(0.9); })) * num(on14_11642)))}; call(css12_11529, undefined, t6256, uint32_t(2)); }); set(c2_11528, NM(27), t6259, SITE(3766)); t6259; });
(void)({ const Value t6260 = c2_11528; invoke(t6260, NM(204), SITE(3767), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// faces 38352
Value f451(Value K2_11747, Value n3_11748, Value z_11749, Value i0_11750, Value N8_11751, Value x02_11752, Value dx_11753, Value SP_11754, Value Y_11755, Value o_11756) { Globals& G = *now_; 
const Value t6467 = K2_11747; needObject(t6467); Value c2_11757 = get(t6467, NM(186), SITE(3862)); Value css12_11758 = get(t6467, NM(479), SITE(3863)); Value mixc18_11759 = get(t6467, NM(480), SITE(3864)); Value L5_11760 = get(t6467, NM(207), SITE(3865)); Value world_11761 = get(t6467, NM(515), SITE(3866)); Value tone3_11762 = get(t6467, NM(372), SITE(3867)); Value sd_11763 = ({ Value t6469 = get(world_11761, NM(516), SITE(3868)); add(t6469, ({ const Value t6468 = get(o_11756, NM(221), SITE(3869)); truthy(t6468) ? t6468 : Value(0.0); })); }); double m3_11764 = ({ Value t6470 = get(K2_11747, NM(116), SITE(3870)); (num(t6470) / num(add(z_11749, get(K2_11747, NM(517), SITE(3871))))); }); Value l_11765 = Value(array());
bool any2_11766 = false;
{ double i_11771 = 0.0;
for (; less(Value(i_11771), N8_11751, 0); (i_11771 = (i_11771 + 1.0))) {
{
double X_11772 = (num(add(i0_11750, Value(i_11771))) * num(dx_11753)); Value q2_11773 = ({ const Value t6472 = o_11756; ({ const Value t6473[] = {Value(X_11772), z_11749}; invoke(t6472, NM(87), SITE(3872), t6473, uint32_t(2)); }); }); double d_11774 = (less(q2_11773, Value(0.01), 2) ? 0.0 : ({ double t6477 = ((num(q2_11773) * num(get(o_11756, NM(64), SITE(3873)))) * m3_11764); (t6477 * ({ double t6476 = (0.72 + (0.5 * num(({ const Value t6474[] = {sd_11763, add(Value(1610.0), n3_11748), Value((X_11772 / ((num(z_11749) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t6474, uint32_t(3)); })))); (t6476 + (0.3 * (num(({ const Value t6475[] = {sd_11763, Value(1611.0), add(i0_11750, Value(i_11771))}; call(G.hash_268, undefined, t6475, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t6478 = l_11765; ({ const Value t6479[] = {Value(Jmax(0.0, d_11774))}; invoke(t6478, NM(2), SITE(3874), t6479, uint32_t(1)); }); });
if ((d_11774 > 2.0)) {
(void)(any2_11766 = true);
}
}
} }
if (!any2_11766) {
return undefined;
}
Value base11_11767 = ({ const Value t6480 = L5_11760; ({ const Value t6481[] = {(equal(Value(kindOf(get(o_11756, NM(178), SITE(3877)))), TX(505)) ? ({ const Value t6482 = o_11756; ({ const Value t6483[] = {z_11749}; invoke(t6482, NM(178), SITE(3875), t6483, uint32_t(1)); }); }) : get(o_11756, NM(178), SITE(3876)))}; invoke(t6480, NM(193), SITE(3878), t6481, uint32_t(1)); }); }); Value rock3_11768 = ({ const Value t6484[] = {z_11749, ({ const Value t6485 = K2_11747; ({ const Value t6486[] = {base11_11767, Value(0.3)}; invoke(t6485, NM(512), SITE(3879), t6486, uint32_t(2)); }); })}; call(tone3_11762, undefined, t6484, uint32_t(2)); }); Value sideY_11769 = listed({({ const Value t6487 = global(NM(14), SITE(3880)); ({ Arr* t6488 = array(1); spread(t6488, ({ const Value t6489 = Y_11755; ({ const Value t6490[] = {Value(0.0), N8_11751}; invoke(t6489, NM(237), SITE(3881), t6490, uint32_t(2)); }); })); const Value t6488r = invoke(t6487, NM(134), SITE(3882), t6488->a, uint32_t(t6488->n)); keep(t6488); t6488r; }); }), ({ const Value t6491 = global(NM(14), SITE(3883)); ({ Arr* t6492 = array(1); spread(t6492, ({ const Value t6493 = global(NM(122), SITE(3884)); ({ const Value t6494[] = {l_11765, Value(function(w452, "", 2, {Y_11755}, 2))}; invoke(t6493, NM(123), SITE(3885), t6494, uint32_t(2)); }); })); const Value t6492r = invoke(t6491, NM(130), SITE(3886), t6492->a, uint32_t(t6492->n)); keep(t6492); t6492r; }); })});
double a2_11770 = (-1.0);
{ double i_11777 = 0.0;
for (; less(Value(i_11777), N8_11751, 2); (i_11777 = (i_11777 + 1.0))) {
{
bool on14_11778 = (less(Value(i_11777), N8_11751, 0) && less(element(l_11765, i_11777), Value(1.2), 1));
if ((on14_11778 && (a2_11770 < 0.0))) {
(void)(a2_11770 = i_11777);
}
if ((on14_11778 || (a2_11770 < 0.0))) {
continue;
}
double b_11779 = (i_11777 - 1.0);
if (((b_11779 - a2_11770) > 1.0)) {
{
(void)({ const Value t6496 = c2_11757; invoke(t6496, NM(119), SITE(3887), nullptr, uint32_t(0)); });
{ double e_11782 = a2_11770;
for (; (e_11782 <= b_11779); (e_11782 = (e_11782 + 1.0))) {
(void)({ const Value t6498 = c2_11757; ({ const Value t6499[] = {add(x02_11752, Value((e_11782 * num(SP_11754)))), element(Y_11755, e_11782)}; invoke(t6498, NM(276), SITE(3888), t6499, uint32_t(2)); }); });
} }
{ double e_11783 = b_11779;
for (; ({ double t6501 = e_11783; (t6501 >= a2_11770); }); (e_11783 = (e_11783 - 1.0))) {
(void)({ const Value t6502 = c2_11757; ({ const Value t6503[] = {add(x02_11752, Value((e_11783 * num(SP_11754)))), ({ Value t6504 = element(Y_11755, e_11783); add(t6504, element(l_11765, e_11783)); })}; invoke(t6502, NM(276), SITE(3889), t6503, uint32_t(2)); }); });
} }
(void)({ const Value t6505 = c2_11757; invoke(t6505, NM(277), SITE(3890), nullptr, uint32_t(0)); });
Value g_11780 = ({ const Value t6506 = c2_11757; ({ const Value t6507[] = {Value(0.0), element(sideY_11769, 0.0), Value(0.0), element(sideY_11769, 1.0)}; invoke(t6506, NM(301), SITE(3891), t6507, uint32_t(4)); }); });
(void)({ const Value t6508 = g_11780; ({ const Value t6509[] = {Value(0.0), ({ const Value t6510[] = {({ const Value t6511[] = {rock3_11768, (less(get(L5_11760, NM(502), SITE(3893)), Value(0.3), 1) ? ({ const Value t6512 = L5_11760; ({ const Value t6513[] = {base11_11767}; invoke(t6512, NM(66), SITE(3892), t6513, uint32_t(1)); }); }) : rock3_11768), Value((0.35 * num(get(L5_11760, NM(513), SITE(3894)))))}; call(mixc18_11759, undefined, t6511, uint32_t(3)); })}; call(css12_11758, undefined, t6510, uint32_t(1)); })}; invoke(t6508, NM(45), SITE(3895), t6509, uint32_t(2)); }); });
(void)({ const Value t6514 = g_11780; ({ const Value t6515[] = {Value(1.0), ({ const Value t6516[] = {({ const Value t6517[] = {rock3_11768, get(L5_11760, NM(104), SITE(3896)), Value(0.22)}; call(mixc18_11759, undefined, t6517, uint32_t(3)); })}; call(css12_11758, undefined, t6516, uint32_t(1)); })}; invoke(t6514, NM(45), SITE(3897), t6515, uint32_t(2)); }); });
(void)({ const Value t6518 = g_11780; set(c2_11757, NM(27), t6518, SITE(3898)); t6518; });
(void)({ const Value t6519 = c2_11757; invoke(t6519, NM(204), SITE(3899), nullptr, uint32_t(0)); });
if (truthy(get(o_11756, NM(518), SITE(3900)))) {
{
(void)({ const Value t6520 = c2_11757; invoke(t6520, NM(35), SITE(3901), nullptr, uint32_t(0)); });
(void)({ const Value t6521 = c2_11757; invoke(t6521, NM(121), SITE(3902), nullptr, uint32_t(0)); });
{ double q2_11784 = 1.0;
for (; ({ double t6523 = q2_11784; less(Value(t6523), get(o_11756, NM(518), SITE(3903)), 0); }); (q2_11784 = (q2_11784 + 1.0))) {
{
double up6_11785 = (({ double t6525 = ({ double t6524 = q2_11784; (t6524 / num(get(o_11756, NM(518), SITE(3904)))); }); (t6525 * num(get(o_11756, NM(64), SITE(3905)))); }) * m3_11764); Value tint4_11786 = ({ const Value t6529 = ({ const Value t6528 = get(o_11756, NM(168), SITE(3906)); !truthy(t6528) ? t6528 : ({ Value t6527 = get(o_11756, NM(168), SITE(3907)); element(t6527, ({ double t6526 = q2_11784; Jmod(t6526, num(lengthOf(get(o_11756, NM(168), SITE(3908)), SITE(3909)))); })); }); }); truthy(t6529) ? t6529 : null; });
(void)({ const Value t6530 = c2_11757; invoke(t6530, NM(119), SITE(3910), nullptr, uint32_t(0)); });
{ double e_11787 = a2_11770;
for (; (e_11787 <= b_11779); (e_11787 = (e_11787 + 1.0))) {
(void)({ const Value t6532 = c2_11757; ({ const Value t6533[] = {add(x02_11752, Value((e_11787 * num(SP_11754)))), ({ Value t6535 = add(element(Y_11755, e_11787), Value(up6_11785)); add(t6535, Value((1.6 * num(({ const Value t6534[] = {sd_11763, Value((1612.0 + q2_11784)), Value((num(add(i0_11750, Value(e_11787))) / 5.0))}; call(G.noise_269, undefined, t6534, uint32_t(3)); }))))); })}; invoke(t6532, NM(276), SITE(3911), t6533, uint32_t(2)); }); });
} }
if (truthy(tint4_11786)) {
{
double th2_11788 = (({ double t6536 = (num(get(o_11756, NM(64), SITE(3912))) * m3_11764); (t6536 / num(get(o_11756, NM(518), SITE(3913)))); }) * 0.8);
{ double e_11789 = b_11779;
for (; ({ double t6538 = e_11789; (t6538 >= a2_11770); }); (e_11789 = (e_11789 - 1.0))) {
(void)({ const Value t6539 = c2_11757; ({ const Value t6540[] = {add(x02_11752, Value((e_11789 * num(SP_11754)))), add(add(element(Y_11755, e_11789), Value(up6_11785)), Value(th2_11788))}; invoke(t6539, NM(276), SITE(3914), t6540, uint32_t(2)); }); });
} }
(void)({ const Value t6547 = ({ const Value t6541[] = {({ const Value t6542[] = {z_11749, ({ const Value t6543 = K2_11747; ({ const Value t6544[] = {({ const Value t6545 = L5_11760; ({ const Value t6546[] = {tint4_11786}; invoke(t6545, NM(193), SITE(3915), t6546, uint32_t(1)); }); }), Value(0.3)}; invoke(t6543, NM(512), SITE(3916), t6544, uint32_t(2)); }); })}; call(tone3_11762, undefined, t6542, uint32_t(2)); }), Value(0.8)}; call(css12_11758, undefined, t6541, uint32_t(2)); }); set(c2_11757, NM(27), t6547, SITE(3917)); t6547; });
(void)({ const Value t6548 = c2_11757; invoke(t6548, NM(204), SITE(3918), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6553 = ({ const Value t6549[] = {({ const Value t6550[] = {rock3_11768, G.BLACK3_1032, Value(0.5)}; call(mixc18_11759, undefined, t6550, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t6551 = K2_11747; ({ const Value t6552[] = {z_11749}; invoke(t6551, NM(519), SITE(3919), t6552, uint32_t(1)); }); })))))}; call(css12_11758, undefined, t6549, uint32_t(2)); }); set(c2_11757, NM(289), t6553, SITE(3920)); t6553; });
(void)({ const double t6554 = 0.8; set(c2_11757, NM(290), Value(t6554), SITE(3921)); t6554; });
(void)({ const Value t6555 = c2_11757; invoke(t6555, NM(291), SITE(3922), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t6556 = c2_11757; invoke(t6556, NM(40), SITE(3923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6557 = c2_11757; invoke(t6557, NM(119), SITE(3924), nullptr, uint32_t(0)); });
double G23_11781 = Jmax(1.0, Jround((num(({ const Value t6558 = get(o_11756, NM(520), SITE(3925)); truthy(t6558) ? t6558 : Value(14.0); })) / num(dx_11753))));
{ double e_11790 = (a2_11770 + 1.0);
for (; (e_11790 < b_11779); (e_11790 = (e_11790 + 1.0))) {
if (((Jmod(num(add(i0_11750, Value(e_11790))), G23_11781) == 0.0) || less(({ const Value t6560[] = {sd_11763, Value(1613.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6560, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_11791 = ({ const Value t6561[] = {sd_11763, Value(1614.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6561, uint32_t(3)); }); Value x_11792 = ({ Value t6562 = add(x02_11752, Value((e_11790 * num(SP_11754)))); add(t6562, Value(((num(h4_11791) - 0.5) * num(SP_11754)))); });
(void)({ const Value t6563 = c2_11757; ({ const Value t6564[] = {x_11792, ({ Value t6565 = element(Y_11755, e_11790); add(t6565, Value((num(element(l_11765, e_11790)) * 0.06))); })}; invoke(t6563, NM(326), SITE(3926), t6564, uint32_t(2)); }); });
(void)({ const Value t6566 = c2_11757; ({ const Value t6567[] = {add(x_11792, Value(((num(({ const Value t6568[] = {sd_11763, Value(1615.0), add(i0_11750, Value(e_11790))}; call(G.hash_268, undefined, t6568, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t6570 = element(Y_11755, e_11790); add(t6570, Value(({ Value t6569 = element(l_11765, e_11790); (num(t6569) * (0.45 + (0.5 * num(h4_11791)))); }))); })}; invoke(t6566, NM(276), SITE(3927), t6567, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6576 = ({ const Value t6571[] = {({ const Value t6572[] = {rock3_11768, G.BLACK3_1032, Value(0.6)}; call(mixc18_11759, undefined, t6572, uint32_t(3)); }), Value(({ double t6575 = (0.42 * (1.0 - num(({ const Value t6573 = K2_11747; ({ const Value t6574[] = {z_11749}; invoke(t6573, NM(519), SITE(3928), t6574, uint32_t(1)); }); })))); (t6575 * (0.4 + (0.6 * num(get(L5_11760, NM(502), SITE(3929)))))); }))}; call(css12_11758, undefined, t6571, uint32_t(2)); }); set(c2_11757, NM(289), t6576, SITE(3930)); t6576; });
(void)({ const double t6577 = (less(z_11749, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_11757, NM(290), Value(t6577), SITE(3931)); t6577; });
(void)({ const Value t6578 = c2_11757; invoke(t6578, NM(291), SITE(3932), nullptr, uint32_t(0)); });
(void)({ const Value t6579 = c2_11757; invoke(t6579, NM(119), SITE(3933), nullptr, uint32_t(0)); });
{ double e_11793 = (a2_11770 + 1.0);
for (; (e_11793 < b_11779); (e_11793 = (e_11793 + 1.0))) {
if ((less(({ const Value t6581[] = {sd_11763, Value(1616.0), add(i0_11750, Value(e_11793))}; call(G.hash_268, undefined, t6581, uint32_t(3)); }), Value(0.3), 0) && less(element(l_11765, e_11793), Value(5.0), 1))) {
{
Value x_11794 = add(x02_11752, Value((e_11793 * num(SP_11754)))); double w_11795 = (num(SP_11754) * (1.0 + (2.0 * num(({ const Value t6582[] = {sd_11763, Value(1617.0), add(i0_11750, Value(e_11793))}; call(G.hash_268, undefined, t6582, uint32_t(3)); })))));
(void)({ const Value t6583 = c2_11757; ({ const Value t6584[] = {x_11794, add(element(Y_11755, e_11793), Value(1.0))}; invoke(t6583, NM(326), SITE(3934), t6584, uint32_t(2)); }); });
(void)({ const Value t6585 = c2_11757; ({ const Value t6586[] = {add(x_11794, Value((w_11795 * 0.8))), add(element(Y_11755, Jmin(b_11779, (e_11793 + 1.0))), Value(1.0))}; invoke(t6585, NM(276), SITE(3935), t6586, uint32_t(2)); }); });
(void)({ const Value t6587 = c2_11757; ({ const Value t6588[] = {add(x_11794, Value((w_11795 * 0.6))), ({ Value t6589 = element(Y_11755, e_11793); add(t6589, Value((num(element(l_11765, e_11793)) * 0.8))); })}; invoke(t6587, NM(276), SITE(3936), t6588, uint32_t(2)); }); });
(void)({ const Value t6590 = c2_11757; ({ const Value t6591[] = {add(x_11794, Value((w_11795 * 0.1))), ({ Value t6592 = element(Y_11755, e_11793); add(t6592, Value((num(element(l_11765, e_11793)) * 0.9))); })}; invoke(t6590, NM(276), SITE(3937), t6591, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6597 = ({ const Value t6593[] = {G.BLACK3_1032, Value(({ double t6596 = (0.14 * (1.0 - num(({ const Value t6594 = K2_11747; ({ const Value t6595[] = {z_11749}; invoke(t6594, NM(519), SITE(3938), t6595, uint32_t(1)); }); })))); (t6596 * (0.3 + (0.7 * num(get(L5_11760, NM(502), SITE(3939)))))); }))}; call(css12_11758, undefined, t6593, uint32_t(2)); }); set(c2_11757, NM(27), t6597, SITE(3940)); t6597; });
(void)({ const Value t6598 = c2_11757; invoke(t6598, NM(204), SITE(3941), nullptr, uint32_t(0)); });
}
}
(void)(a2_11770 = (-1.0));
}
} }
return undefined;
}
// function 45473
Value w587(const Call& c) { (void)c;     Value v_12961 = c[0]; 
return Value(Jmin(240.0, num(add(v_12961, Value(26.0)))));
}
// left 47501
double f611(Value F6_13097, Box* side8_13103, double e_13129, double late3_13130) { 
return ({ Value t9453 = get(F6_13097, NM(647), SITE(5770)); (num(t9453) - ({ double t9452 = (num(side8_13103->v) * e_13129); Jmax(t9452, (num(side8_13103->v) * late3_13130)); })); });
}
// function 47836
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13411 = c[0]; Value q2_13412 = c[1]; 
return add(a2_13411, Value((truthy(({ const bool t10105 = ({ Value t10104 = get(q2_13412, NM(532), SITE(6161)); less(t10104, get(c2_13221, NM(532), SITE(6162)), 0); }); !t10105 ? Value(t10105) : f693(q2_13412, TX(486), REG_13155); })) ? Jmax(1.0, Jround((({ double t10103 = ({ Value t10101 = get(q2_13412, NM(207), SITE(6160)); (num(t10101) / G.KM_1410); }); (t10103 / num(({ const Value t10102 = f693(q2_13412, TX(54), REG_13155); truthy(t10102) ? t10102 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 47988
Value w677(const Call& c) { (void)c;     Value a2_13504 = c[0]; Value b_13505 = c[1]; 
return Value((num(a2_13504) - num(b_13505)));
}
// end0 48058
Value f741(Value c2_13686, Box* land3_13154, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
return ({ const Value t10433 = c2_13686; Value t10432 = get(t10433, NM(739), SITE(6433)); if (!truthy(t10432)) { t10432 = ({ const Value t10434[] = {land3_13154->v, element(REG_13155->v, get(c2_13686, NM(199), SITE(6435))), f740(c2_13686, REG_13155, seed2_13152)}; call(G.usual_307, undefined, t10434, uint32_t(3)); }); set(t10433, NM(739), t10432, SITE(6434)); } t10432; });
}
// function 48104
Value w745(const Call& c) { (void)c;   Box* c2_13715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13718 = Value(array());
Value e_13720 = f741(f706(c2_13715->v, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152);
{ double i_13726 = 1.0;
for (; ({ double t10487 = i_13726; less(Value(t10487), lengthOf(get(c2_13715->v, NM(707), SITE(6491)), SITE(6492)), 0); }); (i_13726 = (i_13726 + 1.0))) {
(void)({ Value t10492 = ({ Value t10489 = get(c2_13715->v, NM(461), SITE(6493)); add(t10489, get(({ Value t10488 = get(c2_13715->v, NM(707), SITE(6494)); element(t10488, i_13726); }), NM(7), SITE(6495))); }); Value t10493 = get(({ Value t10490 = get(c2_13715->v, NM(707), SITE(6496)); element(t10490, (i_13726 - 1.0)); }), NM(80), SITE(6497)); f746(t10492, t10493, get(({ Value t10491 = get(c2_13715->v, NM(707), SITE(6498)); element(t10491, i_13726); }), NM(80), SITE(6499)), r4_13718); });
} }
if (!equal(e_13720, get(({ const Value t10494 = get(c2_13715->v, NM(707), SITE(6500)); ({ const Value t10495[] = {Value((-1.0))}; invoke(t10494, NM(81), SITE(6501), t10495, uint32_t(1)); }); }), NM(80), SITE(6502)))) {
(void)({ Value t10498 = get(c2_13715->v, NM(101), SITE(6503)); f746(t10498, get(({ const Value t10496 = get(c2_13715->v, NM(707), SITE(6504)); ({ const Value t10497[] = {Value((-1.0))}; invoke(t10496, NM(81), SITE(6505), t10497, uint32_t(1)); }); }), NM(80), SITE(6506)), e_13720, r4_13718); });
}
return r4_13718;
}
// q2 48257
double f780(Value a2_13853) { Globals& G = *now_; 
return ({ double t10615 = Jmod(num(a2_13853), 360.0); (t10615 * G.RAD4_1409); });
}
// function 48429
Value w790(const Call& c) { (void)c;     Value q2_13939 = c[0]; 
return Value(!equal(get(q2_13939, NM(83), SITE(6661)), TX(626)));
}
// mirrorAt 48753
Value f817(Value w_14116, Value l_14117, Value X_14118, Value z_14119, Value moon3_14120) { Globals& G = *now_; 
double n3_14121 = 0.0;
while ((({ double t10967 = n3_14121; (t10967 < (num(lengthOf(G.RIGHTS_1515, SITE(6824))) - 1.0)); }) && less(({ Value t10968 = G.RIGHTS_1515; element(t10968, (n3_14121 + 1.0)); }), z_14119, 2))) {
(n3_14121 = (n3_14121 + 1.0));
}
double a2_14122 = f816(w_14116, l_14117, X_14118, ({ Value t10969 = G.RIGHTS_1515; element(t10969, n3_14121); }), moon3_14120);
return ((({ double t10977 = (n3_14121 + 1.0); less(Value(t10977), lengthOf(G.RIGHTS_1515, SITE(6825)), 0); }) && less(z_14119, add(({ Value t10978 = G.RIGHTS_1515; element(t10978, n3_14121); }), Value(0.01)), 1)) ? ({ const Value t10970[] = {Value(a2_14122), Value(f816(w_14116, l_14117, X_14118, ({ Value t10971 = G.RIGHTS_1515; element(t10971, (n3_14121 + 1.0)); }), moon3_14120)), Value(({ double t10976 = (num(z_14119) - num(({ Value t10972 = G.RIGHTS_1515; element(t10972, n3_14121); }))); (t10976 / ({ Value t10975 = ({ Value t10973 = G.RIGHTS_1515; element(t10973, (n3_14121 + 1.0)); }); (num(t10975) - num(({ Value t10974 = G.RIGHTS_1515; element(t10974, n3_14121); }))); })); }))}; call(G.mix3_265, undefined, t10970, uint32_t(3)); }) : Value(a2_14122));
}
// function 49326
Value w825(const Call& c) { (void)c;     Value p_14180 = c[0]; Value q2_14181 = c[1]; 
return Value(({ const double t11123 = ({ Value t11121 = get(p_14180, NM(481), SITE(6943)); (num(t11121) - num(get(q2_14181, NM(481), SITE(6944)))); }); truthy(t11123) ? t11123 : ({ Value t11122 = get(p_14180, NM(532), SITE(6945)); (num(t11122) - num(get(q2_14181, NM(532), SITE(6946)))); }); }));
}
// pool4 51241
Value f905(double px3_14857, double py2_14858, double rx_14859, double ry_14860, Value col_14861, double A3_14862, Value c2_14847) { Globals& G = *now_; 
if ((A3_14862 < 0.01)) {
return undefined;
}
(void)({ const Value t12358 = c2_14847; invoke(t12358, NM(35), SITE(7975), nullptr, uint32_t(0)); });
(void)({ const Value t12359 = c2_14847; ({ const Value t12360[] = {Value(px3_14857), Value(py2_14858)}; invoke(t12359, NM(187), SITE(7976), t12360, uint32_t(2)); }); });
(void)({ const Value t12361 = c2_14847; ({ const Value t12362[] = {Value(1.0), Value((ry_14860 / rx_14859))}; invoke(t12361, NM(188), SITE(7977), t12362, uint32_t(2)); }); });
Value g_14863 = ({ const Value t12363 = c2_14847; ({ const Value t12364[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_14859)}; invoke(t12363, NM(44), SITE(7978), t12364, uint32_t(6)); }); });
(void)({ const Value t12365 = g_14863; ({ const Value t12366[] = {Value(0.0), ({ const Value t12367[] = {col_14861, Value(A3_14862)}; call(G.rgba_1696, undefined, t12367, uint32_t(2)); })}; invoke(t12365, NM(45), SITE(7979), t12366, uint32_t(2)); }); });
(void)({ const Value t12368 = g_14863; ({ const Value t12369[] = {Value(0.45), ({ const Value t12370[] = {col_14861, Value((A3_14862 * 0.42))}; call(G.rgba_1696, undefined, t12370, uint32_t(2)); })}; invoke(t12368, NM(45), SITE(7980), t12369, uint32_t(2)); }); });
(void)({ const Value t12371 = g_14863; ({ const Value t12372[] = {Value(1.0), ({ const Value t12373[] = {col_14861, Value(0.0)}; call(G.rgba_1696, undefined, t12373, uint32_t(2)); })}; invoke(t12371, NM(45), SITE(7981), t12372, uint32_t(2)); }); });
(void)({ const Value t12374 = g_14863; set(c2_14847, NM(27), t12374, SITE(7982)); t12374; });
(void)({ const Value t12375 = c2_14847; ({ const Value t12376[] = {Value((-rx_14859)), Value((-rx_14859)), Value((rx_14859 * 2.0)), Value((rx_14859 * 2.0))}; invoke(t12375, NM(46), SITE(7983), t12376, uint32_t(4)); }); });
(void)({ const Value t12377 = c2_14847; invoke(t12377, NM(40), SITE(7984), nullptr, uint32_t(0)); });
return undefined;
}
// crowd2 55047
Value f930(Value l_15095, Value id_15096, Value now5_15097, Value road7_15098) { Globals& G = *now_; 
if (equal(id_15096, TX(191))) {
return ({ const Value t13019[] = {Value(1.0), Value(0.75), ({ const Value t13020 = get(now5_15097, NM(65), SITE(8467)); truthy(t13020) ? t13020 : Value(0.0); })}; call(G.mix3_265, undefined, t13019, uint32_t(3)); });
}
double a2_15099 = 0.0; Value b_15100 = Value(0.0);
for (Walk t13021(l_15095); t13021.next();) { Value e_15101 = t13021.now();
{
if (truthy(({ const Value t13025 = element(e_15101, 4.0); !truthy(t13025) ? t13025 : Value(!truthy(({ const Value t13022 = e_15101; const Value t13023 = element(t13022, Value(4.0)); ({ const Value t13024[] = {now5_15097}; call(t13023, t13022, t13024, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_15099 = ({ double t13027 = a2_15099; (t13027 + ({ Value t13026 = element(e_15101, 1.0); (num(t13026) * num(f929(element(e_15101, 0.0), id_15096, now5_15097, road7_15098))); })); }));
(void)(b_15100 = ({ Value t13028 = b_15100; add(t13028, element(e_15101, 1.0)); }));
}
}
return Value(({ double t13030 = (less(b_15100, Value(0.0), 1) ? ({ double t13029 = a2_15099; (t13029 / num(b_15100)); }) : 1.0); Jmin(t13030, ((equal(road7_15098, TX(41)) || equal(road7_15098, TX(594))) ? 1.25 : 1.0)); }));
}
// function 56838
Value w955(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15382 = c.fn->held_()[0]; const Value z_15383 = c.fn->held_()[1]; const Value a2_15381 = c.fn->held_()[2];  Value i_15385 = c[0]; Value j_15386 = c[1]; 
double d_15387 = ({ double t13539 = (((num(add(i_15385, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13539 * G.APART3_1884); }); double y_15388 = ({ double t13540 = G.TALL4_1886; (t13540 * (1.0 - (num(add(j_15386, Value(0.5))) / 20.0))); });
return Value(({ double t13545 = ({ Value t13543 = ({ const Value t13541[] = {Value(d_15387)}; call(G.wave_1892, undefined, t13541, uint32_t(1)); }); (num(t13543) * f950(d_15387, add(b_15382, ({ const Value t13542[] = {Value((num(z_15383) - num(b_15382))), Value(8.0), Value(G.NEAR3_1901)}; call(G.clamp4_264, undefined, t13542, uint32_t(3)); })), y_15388, a2_15381, b_15382)); }); (t13545 * (1.0 - num(({ const Value t13544[] = {Value(y_15388), Value(2.4), Value(G.TALL4_1886)}; call(G.ease_267, undefined, t13544, uint32_t(3)); })))); }));
}
// function 57877
Value w983(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15543 = c[0]; Value i_15544 = c[1]; 
return ({ const Value t13945 = c2_15417; const Value t13946 = element(t13945, (truthy(i_15544) ? TX(257) : TX(258))); ({ const Value t13947[] = {element(q2_15543, 0.0), element(q2_15543, 1.0)}; call(t13946, t13945, t13947, uint32_t(2)); }); });
}
// head2 57944
Value f989(Value K2_15556, Value o_15557, double R6_15558, Value skin4_15559, Value tint4_15560) { Globals& G = *now_; 
const Value t13977 = K2_15556; needObject(t13977); Value c2_15561 = get(t13977, NM(186), SITE(9119)); Value w_15562 = get(t13977, NM(4), SITE(9120)); Value line10_15563 = get(t13977, NM(49), SITE(9121)); Value disc2_15564 = get(t13977, NM(349), SITE(9122)); Value area6_15565 = get(t13977, NM(487), SITE(9123)); Value hair_15566 = ({ const Value t13979 = ({ const Value t13978 = get(o_15557, NM(169), SITE(9124)); truthy(t13978) ? t13978 : tint4_15560; }); ({ const Value t13980[] = {({ const Value t13981 = get(o_15557, NM(283), SITE(9125)); truthy(t13981) ? t13981 : TX(653); })}; call(t13979, undefined, t13980, uint32_t(1)); }); }); Value hc_15567 = ({ const Value t13982[] = {({ const Value t13983 = get(o_15557, NM(597), SITE(9126)); truthy(t13983) ? t13983 : TX(780); })}; call(tint4_15560, undefined, t13982, uint32_t(1)); });
if (truthy(get(o_15557, NM(282), SITE(9127)))) {
{
(void)({ const Value t13984 = hair_15566; set(c2_15561, NM(27), t13984, SITE(9128)); t13984; });
(void)({ const Value t13985 = c2_15561; invoke(t13985, NM(119), SITE(9129), nullptr, uint32_t(0)); });
(void)({ const Value t13986 = c2_15561; ({ const Value t13987[] = {Value(((-R6_15558) * 0.55)), Value(((-R6_15558) * 0.75)), Value((R6_15558 * 0.62)), Value((R6_15558 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13986, NM(324), SITE(9130), t13987, uint32_t(7)); }); });
(void)({ const Value t13988 = c2_15561; invoke(t13988, NM(204), SITE(9131), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(394), SITE(9132)))) {
{
(void)({ const Value t13989 = hair_15566; set(c2_15561, NM(289), t13989, SITE(9133)); t13989; });
(void)({ const double t13990 = (R6_15558 * 0.5); set(c2_15561, NM(290), Value(t13990), SITE(9134)); t13990; });
(void)({ const Value t13991 = c2_15561; invoke(t13991, NM(119), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t13992 = c2_15561; ({ const Value t13993[] = {Value(((-R6_15558) * 0.8)), Value((R6_15558 * 0.3))}; invoke(t13992, NM(326), SITE(9136), t13993, uint32_t(2)); }); });
(void)({ const Value t13994 = c2_15561; ({ const Value t13995[] = {Value(((-R6_15558) * 1.9)), Value(0.0), Value(((-R6_15558) * 1.5)), Value(((-R6_15558) * 1.2))}; invoke(t13994, NM(327), SITE(9137), t13995, uint32_t(4)); }); });
(void)({ const Value t13996 = c2_15561; invoke(t13996, NM(291), SITE(9138), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(793), SITE(9139)))) {
{
(void)({ const Value t13997 = hair_15566; set(c2_15561, NM(27), t13997, SITE(9140)); t13997; });
(void)({ const Value t13998 = c2_15561; invoke(t13998, NM(119), SITE(9141), nullptr, uint32_t(0)); });
(void)({ const Value t13999 = c2_15561; ({ const Value t14000[] = {Value(((-R6_15558) * 0.5)), Value(((-R6_15558) * 0.32)), Value((R6_15558 * 0.66)), Value((R6_15558 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t13999, NM(324), SITE(9142), t14000, uint32_t(7)); }); });
(void)({ const Value t14001 = c2_15561; invoke(t14001, NM(204), SITE(9143), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(794), SITE(9144)))) {
(void)({ const Value t14002[] = {Value(((-R6_15558) * 0.9)), Value((R6_15558 * 0.7)), Value((R6_15558 * 0.5)), hair_15566, Value(false)}; call(disc2_15564, undefined, t14002, uint32_t(5)); });
}
bool near14_15568 = less(w_15562, Value((1.0 / G.NEAR4_1950)), 0); bool open11_15569 = (((!truthy(get(o_15557, NM(912), SITE(9145))) && !truthy(get(o_15557, NM(913), SITE(9146)))) && !truthy(get(o_15557, NM(914), SITE(9147)))) && !truthy(get(o_15557, NM(915), SITE(9148))));
if ((near14_15568 && open11_15569)) {
{
(void)({ const Value t14003 = c2_15561; invoke(t14003, NM(119), SITE(9149), nullptr, uint32_t(0)); });
(void)({ const Value t14004 = c2_15561; ({ const Value t14005[] = {Value((R6_15558 * 0.9)), Value((R6_15558 * 0.12))}; invoke(t14004, NM(326), SITE(9150), t14005, uint32_t(2)); }); });
(void)({ const Value t14006 = c2_15561; ({ const Value t14007[] = {Value((R6_15558 * 1.12)), Value(((-R6_15558) * 0.1)), Value((R6_15558 * 1.17)), Value(((-R6_15558) * 0.24))}; invoke(t14006, NM(327), SITE(9151), t14007, uint32_t(4)); }); });
(void)({ const Value t14008 = c2_15561; ({ const Value t14009[] = {Value((R6_15558 * 1.1)), Value(((-R6_15558) * 0.36)), Value((R6_15558 * 0.9)), Value(((-R6_15558) * 0.34))}; invoke(t14008, NM(327), SITE(9152), t14009, uint32_t(4)); }); });
(void)({ const Value t14010 = skin4_15559; set(c2_15561, NM(27), t14010, SITE(9153)); t14010; });
(void)({ const Value t14011 = c2_15561; invoke(t14011, NM(204), SITE(9154), nullptr, uint32_t(0)); });
(void)({ const Value t14012 = line10_15563; set(c2_15561, NM(289), t14012, SITE(9155)); t14012; });
(void)({ const double t14013 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14013), SITE(9156)); t14013; });
(void)({ const Value t14014 = c2_15561; invoke(t14014, NM(291), SITE(9157), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14015[] = {Value(0.0), Value(0.0), Value(R6_15558), skin4_15559}; call(disc2_15564, undefined, t14015, uint32_t(4)); });
if ((near14_15568 && open11_15569)) {
{
(void)({ const Value t14016 = c2_15561; invoke(t14016, NM(119), SITE(9158), nullptr, uint32_t(0)); });
(void)({ const Value t14017 = c2_15561; ({ const Value t14018[] = {Value((R6_15558 * 0.92)), Value((R6_15558 * 0.02))}; invoke(t14017, NM(326), SITE(9159), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_15561; ({ const Value t14020[] = {Value((R6_15558 * 0.92)), Value(((-R6_15558) * 0.3))}; invoke(t14019, NM(276), SITE(9160), t14020, uint32_t(2)); }); });
(void)({ const Value t14021 = skin4_15559; set(c2_15561, NM(289), t14021, SITE(9161)); t14021; });
(void)({ const double t14022 = (R6_15558 * 0.16); set(c2_15561, NM(290), Value(t14022), SITE(9162)); t14022; });
(void)({ const Value t14023 = c2_15561; invoke(t14023, NM(291), SITE(9163), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(916), SITE(9164)))) {
{
(void)({ const Value t14024 = hair_15566; set(c2_15561, NM(27), t14024, SITE(9165)); t14024; });
(void)({ const Value t14025 = c2_15561; invoke(t14025, NM(119), SITE(9166), nullptr, uint32_t(0)); });
(void)({ const Value t14026 = c2_15561; ({ const Value t14027[] = {Value((-0.01)), Value(0.01), Value((R6_15558 * 1.07)), Value(0.35), ({ Value t14031 = G.PI3_1937; add(t14031, Value((truthy(({ const Value t14030 = ({ const Value t14029 = ({ const Value t14028 = get(o_15557, NM(282), SITE(9167)); truthy(t14028) ? t14028 : get(o_15557, NM(794), SITE(9168)); }); truthy(t14029) ? t14029 : get(o_15557, NM(394), SITE(9169)); }); truthy(t14030) ? t14030 : get(o_15557, NM(793), SITE(9170)); })) ? 0.75 : 0.55))); })}; invoke(t14026, NM(275), SITE(9171), t14027, uint32_t(5)); }); });
(void)({ const Value t14032 = c2_15561; invoke(t14032, NM(204), SITE(9172), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t14033 = hair_15566; set(c2_15561, NM(289), t14033, SITE(9173)); t14033; });
(void)({ const double t14034 = (R6_15558 * 0.3); set(c2_15561, NM(290), Value(t14034), SITE(9174)); t14034; });
(void)({ const Value t14035 = c2_15561; invoke(t14035, NM(119), SITE(9175), nullptr, uint32_t(0)); });
(void)({ const Value t14036 = c2_15561; ({ const Value t14037[] = {Value(0.0), Value(0.0), Value((R6_15558 * 0.92)), Value((num(G.PI3_1937) * 0.8)), Value((num(G.PI3_1937) * 1.2))}; invoke(t14036, NM(275), SITE(9176), t14037, uint32_t(5)); }); });
(void)({ const Value t14038 = c2_15561; invoke(t14038, NM(291), SITE(9177), nullptr, uint32_t(0)); });
}
}
if ((near14_15568 && open11_15569)) {
{
double y_15571 = (truthy(get(o_15557, NM(297), SITE(9178))) ? (-0.13) : 0.06); Value dark5_15572 = TX(788); bool shut3_15573 = (Jmod(num(add(get(K2_15556, NM(507), SITE(9179)), Value((R6_15558 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15557, NM(282), SITE(9180))) && !truthy(get(o_15557, NM(793), SITE(9181)))) && !equal(get(o_15557, NM(297), SITE(9182)), Value(8.0)))) {
{
(void)({ const Value t14039 = c2_15561; invoke(t14039, NM(119), SITE(9183), nullptr, uint32_t(0)); });
(void)({ const Value t14040 = c2_15561; ({ const Value t14041[] = {Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.2)), Value((R6_15558 * 0.14)), Value((R6_15558 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1931)}; invoke(t14040, NM(324), SITE(9184), t14041, uint32_t(7)); }); });
(void)({ const Value t14042 = skin4_15559; set(c2_15561, NM(27), t14042, SITE(9185)); t14042; });
(void)({ const Value t14043 = c2_15561; invoke(t14043, NM(204), SITE(9186), nullptr, uint32_t(0)); });
(void)({ const Value t14044 = line10_15563; set(c2_15561, NM(289), t14044, SITE(9187)); t14044; });
(void)({ const double t14045 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14045), SITE(9188)); t14045; });
(void)({ const Value t14046 = c2_15561; invoke(t14046, NM(291), SITE(9189), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(286), SITE(9190)))) {
{
if (!shut3_15573) {
{
(void)({ const Value t14047 = c2_15561; invoke(t14047, NM(119), SITE(9191), nullptr, uint32_t(0)); });
(void)({ const Value t14048 = c2_15561; ({ const Value t14049[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * y_15571)), Value((R6_15558 * 0.13)), Value((R6_15558 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14048, NM(324), SITE(9192), t14049, uint32_t(7)); }); });
(void)({ const Value t14051 = ({ const Value t14050[] = {TX(789)}; call(tint4_15560, undefined, t14050, uint32_t(1)); }); set(c2_15561, NM(27), t14051, SITE(9193)); t14051; });
(void)({ const Value t14052 = c2_15561; invoke(t14052, NM(204), SITE(9194), nullptr, uint32_t(0)); });
(void)({ const Value t14053 = c2_15561; invoke(t14053, NM(119), SITE(9195), nullptr, uint32_t(0)); });
(void)({ const Value t14054 = c2_15561; ({ const Value t14055[] = {Value((R6_15558 * 0.69)), Value((R6_15558 * y_15571)), Value((R6_15558 * 0.07)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14054, NM(275), SITE(9196), t14055, uint32_t(5)); }); });
(void)({ const Value t14056 = TX(790); set(c2_15561, NM(27), t14056, SITE(9197)); t14056; });
(void)({ const Value t14057 = c2_15561; invoke(t14057, NM(204), SITE(9198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14058 = c2_15561; invoke(t14058, NM(119), SITE(9199), nullptr, uint32_t(0)); });
(void)({ const Value t14059 = c2_15561; ({ const Value t14060[] = {Value((R6_15558 * 0.5)), Value((R6_15558 * (y_15571 + (shut3_15573 ? 0.0 : 0.09))))}; invoke(t14059, NM(326), SITE(9200), t14060, uint32_t(2)); }); });
(void)({ const Value t14061 = c2_15561; ({ const Value t14062[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * (y_15571 + (shut3_15573 ? (-0.03) : 0.13)))), Value((R6_15558 * 0.8)), Value((R6_15558 * (y_15571 + (shut3_15573 ? 0.0 : 0.06))))}; invoke(t14061, NM(327), SITE(9201), t14062, uint32_t(4)); }); });
(void)({ const Value t14063 = dark5_15572; set(c2_15561, NM(289), t14063, SITE(9202)); t14063; });
(void)({ const double t14064 = (R6_15558 * 0.045); set(c2_15561, NM(290), Value(t14064), SITE(9203)); t14064; });
(void)({ const Value t14065 = c2_15561; invoke(t14065, NM(291), SITE(9204), nullptr, uint32_t(0)); });
(void)({ const Value t14066 = c2_15561; invoke(t14066, NM(119), SITE(9205), nullptr, uint32_t(0)); });
(void)({ const Value t14067 = c2_15561; ({ const Value t14068[] = {Value((R6_15558 * 0.46)), Value((R6_15558 * (y_15571 + 0.24)))}; invoke(t14067, NM(326), SITE(9206), t14068, uint32_t(2)); }); });
(void)({ const Value t14069 = c2_15561; ({ const Value t14070[] = {Value((R6_15558 * 0.64)), Value((R6_15558 * (y_15571 + 0.33))), Value((R6_15558 * 0.84)), Value((R6_15558 * (y_15571 + 0.24)))}; invoke(t14069, NM(327), SITE(9207), t14070, uint32_t(4)); }); });
(void)({ const Value t14071 = hair_15566; set(c2_15561, NM(289), t14071, SITE(9208)); t14071; });
(void)({ const double t14072 = (R6_15558 * 0.08); set(c2_15561, NM(290), Value(t14072), SITE(9209)); t14072; });
(void)({ const Value t14073 = c2_15561; invoke(t14073, NM(291), SITE(9210), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15557, NM(786), SITE(9211)))) {
{
(void)({ const Value t14074 = c2_15561; invoke(t14074, NM(119), SITE(9212), nullptr, uint32_t(0)); });
(void)({ const Value t14075 = c2_15561; ({ const Value t14076[] = {Value((R6_15558 * 0.56)), Value(((-R6_15558) * 0.55))}; invoke(t14075, NM(326), SITE(9213), t14076, uint32_t(2)); }); });
(void)({ const Value t14077 = c2_15561; ({ const Value t14078[] = {Value((R6_15558 * 0.7)), Value(((-R6_15558) * 0.59)), Value((R6_15558 * 0.82)), Value(((-R6_15558) * 0.53))}; invoke(t14077, NM(327), SITE(9214), t14078, uint32_t(4)); }); });
(void)({ const Value t14079 = dark5_15572; set(c2_15561, NM(289), t14079, SITE(9215)); t14079; });
(void)({ const double t14080 = (R6_15558 * 0.055); set(c2_15561, NM(290), Value(t14080), SITE(9216)); t14080; });
(void)({ const Value t14081 = c2_15561; invoke(t14081, NM(291), SITE(9217), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15557, NM(786), SITE(9218)))) {
{
(void)({ const Value t14082 = hair_15566; set(c2_15561, NM(27), t14082, SITE(9219)); t14082; });
(void)({ const Value t14083 = c2_15561; invoke(t14083, NM(119), SITE(9220), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_15561; ({ const Value t14085[] = {Value((R6_15558 * 0.1)), Value(((-R6_15558) * 0.1)), Value((R6_15558 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t14084, NM(275), SITE(9221), t14085, uint32_t(5)); }); });
(void)({ const Value t14086 = c2_15561; invoke(t14086, NM(204), SITE(9222), nullptr, uint32_t(0)); });
if (less(get(o_15557, NM(786), SITE(9223)), Value(1.0), 1)) {
(void)({ const Value t14087[] = {listed({listed({Value((R6_15558 * 0.9)), Value(((-R6_15558) * 0.4))}), listed({Value((R6_15558 * 0.5)), Value(((-R6_15558) * 2.4))}), listed({Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.9))})}), hair_15566, Value(false)}; call(area6_15565, undefined, t14087, uint32_t(3)); });
}
}
}
if (truthy(get(o_15557, NM(286), SITE(9224)))) {
{
(void)({ const Value t14088 = TX(791); set(c2_15561, NM(289), t14088, SITE(9225)); t14088; });
(void)({ const double t14089 = (R6_15558 * 0.34); set(c2_15561, NM(290), Value(t14089), SITE(9226)); t14089; });
(void)({ const Value t14090 = c2_15561; invoke(t14090, NM(119), SITE(9227), nullptr, uint32_t(0)); });
(void)({ const Value t14091 = c2_15561; ({ const Value t14092[] = {Value((R6_15558 * 0.25)), Value((R6_15558 * 0.18))}; invoke(t14091, NM(326), SITE(9228), t14092, uint32_t(2)); }); });
(void)({ const Value t14093 = c2_15561; ({ const Value t14094[] = {Value((R6_15558 * 0.95)), Value((R6_15558 * 0.18))}; invoke(t14093, NM(276), SITE(9229), t14094, uint32_t(2)); }); });
(void)({ const Value t14095 = c2_15561; invoke(t14095, NM(291), SITE(9230), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(917), SITE(9231)))) {
{
(void)({ const Value t14096 = hair_15566; set(c2_15561, NM(289), t14096, SITE(9232)); t14096; });
(void)({ const double t14097 = (R6_15558 * 0.3); set(c2_15561, NM(290), Value(t14097), SITE(9233)); t14097; });
(void)({ const Value t14098 = c2_15561; invoke(t14098, NM(119), SITE(9234), nullptr, uint32_t(0)); });
(void)({ const Value t14099 = c2_15561; ({ const Value t14100[] = {Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.35))}; invoke(t14099, NM(326), SITE(9235), t14100, uint32_t(2)); }); });
(void)({ const Value t14101 = c2_15561; ({ const Value t14102[] = {Value((R6_15558 * 1.05)), Value(((-R6_15558) * 0.42))}; invoke(t14101, NM(276), SITE(9236), t14102, uint32_t(2)); }); });
(void)({ const Value t14103 = c2_15561; invoke(t14103, NM(291), SITE(9237), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(913), SITE(9238)))) {
{
(void)({ const Value t14105 = ({ const Value t14104[] = {TX(792)}; call(tint4_15560, undefined, t14104, uint32_t(1)); }); set(c2_15561, NM(27), t14105, SITE(9239)); t14105; });
(void)({ const Value t14106 = line10_15563; set(c2_15561, NM(289), t14106, SITE(9240)); t14106; });
(void)({ const double t14107 = (0.7 * num(w_15562)); set(c2_15561, NM(290), Value(t14107), SITE(9241)); t14107; });
(void)({ const Value t14108 = c2_15561; invoke(t14108, NM(119), SITE(9242), nullptr, uint32_t(0)); });
(void)({ const Value t14109 = c2_15561; ({ const Value t14110[] = {Value(((-R6_15558) * 0.2)), Value((R6_15558 * 1.2))}; invoke(t14109, NM(326), SITE(9243), t14110, uint32_t(2)); }); });
(void)({ const Value t14111 = c2_15561; ({ const Value t14112[] = {Value((R6_15558 * 0.9)), Value((R6_15558 * 1.05))}; invoke(t14111, NM(276), SITE(9244), t14112, uint32_t(2)); }); });
(void)({ const Value t14113 = c2_15561; ({ const Value t14114[] = {Value((R6_15558 * 1.35)), Value(((-R6_15558) * 0.2))}; invoke(t14113, NM(276), SITE(9245), t14114, uint32_t(2)); }); });
(void)({ const Value t14115 = c2_15561; ({ const Value t14116[] = {Value((R6_15558 * 0.8)), Value(((-R6_15558) * 1.45))}; invoke(t14115, NM(276), SITE(9246), t14116, uint32_t(2)); }); });
(void)({ const Value t14117 = c2_15561; ({ const Value t14118[] = {Value(((-R6_15558) * 0.1)), Value(((-R6_15558) * 0.8))}; invoke(t14117, NM(276), SITE(9247), t14118, uint32_t(2)); }); });
(void)({ const Value t14119 = c2_15561; invoke(t14119, NM(277), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t14120 = c2_15561; invoke(t14120, NM(204), SITE(9249), nullptr, uint32_t(0)); });
(void)({ const Value t14121 = c2_15561; invoke(t14121, NM(291), SITE(9250), nullptr, uint32_t(0)); });
(void)({ const Value t14122 = TX(793); set(c2_15561, NM(27), t14122, SITE(9251)); t14122; });
(void)({ const Value t14123 = c2_15561; ({ const Value t14124[] = {Value((R6_15558 * 0.82)), Value((R6_15558 * 0.05)), Value((R6_15558 * 0.36)), Value((R6_15558 * 0.5))}; invoke(t14123, NM(46), SITE(9252), t14124, uint32_t(4)); }); });
}
}
if (truthy(get(o_15557, NM(915), SITE(9253)))) {
{
(void)({ const Value t14125[] = {listed({listed({Value((R6_15558 * 0.55)), Value((R6_15558 * 0.12))}), listed({Value((R6_15558 * 1.12)), Value(((-R6_15558) * 0.1))}), listed({Value((R6_15558 * 1.2)), Value(((-R6_15558) * 0.42))}), listed({Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.82))})}), ({ const Value t14126[] = {TX(794)}; call(tint4_15560, undefined, t14126, uint32_t(1)); })}; call(area6_15565, undefined, t14125, uint32_t(2)); });
(void)({ const Value t14128 = ({ const Value t14127[] = {TX(795)}; call(tint4_15560, undefined, t14127, uint32_t(1)); }); set(c2_15561, NM(289), t14128, SITE(9254)); t14128; });
(void)({ const double t14129 = (0.8 * num(w_15562)); set(c2_15561, NM(290), Value(t14129), SITE(9255)); t14129; });
(void)({ const Value t14130 = c2_15561; invoke(t14130, NM(119), SITE(9256), nullptr, uint32_t(0)); });
(void)({ const Value t14131 = c2_15561; ({ const Value t14132[] = {Value((R6_15558 * 0.5)), Value(((-R6_15558) * 0.3))}; invoke(t14131, NM(326), SITE(9257), t14132, uint32_t(2)); }); });
(void)({ const Value t14133 = c2_15561; ({ const Value t14134[] = {Value(((-R6_15558) * 0.85)), Value((R6_15558 * 0.1))}; invoke(t14133, NM(276), SITE(9258), t14134, uint32_t(2)); }); });
(void)({ const Value t14135 = c2_15561; invoke(t14135, NM(291), SITE(9259), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15557, NM(914), SITE(9260)))) {
{
(void)({ const Value t14136[] = {listed({listed({Value((R6_15558 * 0.5)), Value((R6_15558 * 0.1))}), listed({Value((R6_15558 * 1.05)), Value((R6_15558 * 0.02))}), listed({Value((R6_15558 * 1.25)), Value(((-R6_15558) * 0.5))}), listed({Value((R6_15558 * 0.4)), Value(((-R6_15558) * 0.9))})}), ({ const Value t14137[] = {TX(796)}; call(tint4_15560, undefined, t14137, uint32_t(1)); })}; call(area6_15565, undefined, t14136, uint32_t(2)); });
(void)({ const Value t14138[] = {Value((R6_15558 * 0.72)), Value(((-R6_15558) * 0.5)), Value((R6_15558 * 0.36)), ({ const Value t14139[] = {TX(797)}; call(tint4_15560, undefined, t14139, uint32_t(1)); })}; call(disc2_15564, undefined, t14138, uint32_t(4)); });
(void)({ const Value t14140[] = {Value((R6_15558 * 0.72)), Value(((-R6_15558) * 0.5)), Value((R6_15558 * 0.17)), ({ const Value t14141[] = {TX(798)}; call(tint4_15560, undefined, t14141, uint32_t(1)); }), Value(false)}; call(disc2_15564, undefined, t14140, uint32_t(5)); });
}
}
if (truthy(get(o_15557, NM(912), SITE(9261)))) {
{
(void)({ const Value t14142 = TX(799); set(c2_15561, NM(27), t14142, SITE(9262)); t14142; });
(void)({ const Value t14143 = c2_15561; invoke(t14143, NM(119), SITE(9263), nullptr, uint32_t(0)); });
(void)({ const Value t14144 = c2_15561; ({ const Value t14145[] = {Value(0.0), Value(0.0), Value((R6_15558 * 1.1)), Value(0.0), Value(G.TAU16_1931)}; invoke(t14144, NM(275), SITE(9264), t14145, uint32_t(5)); }); });
(void)({ const Value t14146 = c2_15561; invoke(t14146, NM(204), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14147 = skin4_15559; set(c2_15561, NM(27), t14147, SITE(9266)); t14147; });
(void)({ const Value t14148 = c2_15561; ({ const Value t14149[] = {Value((R6_15558 * 0.3)), Value((R6_15558 * 0.05)), Value((R6_15558 * 0.8)), Value((R6_15558 * 0.35))}; invoke(t14148, NM(46), SITE(9267), t14149, uint32_t(4)); }); });
}
}
if (truthy(get(o_15557, NM(918), SITE(9268)))) {
{
bool u_15574 = less(get(o_15557, NM(918), SITE(9269)), Value(1.0), 1);
(void)({ const Value t14150 = TX(800); set(c2_15561, NM(289), t14150, SITE(9270)); t14150; });
(void)({ const Value t14152 = ({ const Value t14151[] = {Value((R6_15558 * 0.22)), Value((1.1 * num(w_15562)))}; call(G.max4_1935, undefined, t14151, uint32_t(2)); }); set(c2_15561, NM(290), t14152, SITE(9271)); t14152; });
(void)({ const Value t14153 = c2_15561; invoke(t14153, NM(119), SITE(9272), nullptr, uint32_t(0)); });
if (u_15574) {
(void)({ const Value t14154 = c2_15561; ({ const Value t14155[] = {Value(0.0), Value(0.0), Value((R6_15558 * 1.14)), Value(0.25), Value((num(G.PI3_1937) * 0.97))}; invoke(t14154, NM(275), SITE(9273), t14155, uint32_t(5)); }); });
} else {
(void)({ const Value t14156 = c2_15561; ({ const Value t14157[] = {Value((R6_15558 * 0.05)), Value(((-R6_15558) * 1.35)), Value((R6_15558 * 0.75)), Value((num(G.PI3_1937) * 0.95)), Value((G.TAU16_1931 * 0.99))}; invoke(t14156, NM(275), SITE(9274), t14157, uint32_t(5)); }); });
}
(void)({ const Value t14158 = c2_15561; invoke(t14158, NM(291), SITE(9275), nullptr, uint32_t(0)); });
(void)({ const Value t14159[] = {Value((u_15574 ? ((-R6_15558) * 0.22) : ((-R6_15558) * 0.55))), Value((u_15574 ? ((-R6_15558) * 0.06) : ((-R6_15558) * 1.45))), Value((R6_15558 * 0.36)), TX(800)}; call(disc2_15564, undefined, t14159, uint32_t(4)); });
}
}
Value H7_15570 = get(o_15557, NM(297), SITE(9276));
if (!truthy(H7_15570)) {
return undefined;
}
(void)({ const Value t14160 = hc_15567; set(c2_15561, NM(27), t14160, SITE(9277)); t14160; });
(void)({ const Value t14161 = line10_15563; set(c2_15561, NM(289), t14161, SITE(9278)); t14161; });
(void)({ const double t14162 = (0.7 * num(w_15562)); set(c2_15561, NM(290), Value(t14162), SITE(9279)); t14162; });
(void)({ const Value t14163 = c2_15561; invoke(t14163, NM(119), SITE(9280), nullptr, uint32_t(0)); });
if ((equal(H7_15570, Value(5.0)) || equal(H7_15570, Value(9.0)))) {
{
double W9_15575 = (equal(H7_15570, Value(9.0)) ? 3.1 : 2.05); double T6_15576 = (equal(H7_15570, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t14164 = c2_15561; ({ const Value t14165[] = {Value(((-R6_15558) * W9_15575)), Value((R6_15558 * 0.75))}; invoke(t14164, NM(326), SITE(9281), t14165, uint32_t(2)); }); });
(void)({ const Value t14166 = c2_15561; ({ const Value t14167[] = {Value(((-R6_15558) * 1.2)), Value((R6_15558 * 0.35)), Value(0.0), Value((R6_15558 * 0.4))}; invoke(t14166, NM(327), SITE(9282), t14167, uint32_t(4)); }); });
(void)({ const Value t14168 = c2_15561; ({ const Value t14169[] = {Value((R6_15558 * 1.2)), Value((R6_15558 * 0.35)), Value((R6_15558 * W9_15575)), Value((R6_15558 * 0.75))}; invoke(t14168, NM(327), SITE(9283), t14169, uint32_t(4)); }); });
(void)({ const Value t14170 = c2_15561; ({ const Value t14171[] = {Value((R6_15558 * 1.2)), Value((R6_15558 * 0.7)), Value((R6_15558 * 0.8)), Value((R6_15558 * 0.75))}; invoke(t14170, NM(327), SITE(9284), t14171, uint32_t(4)); }); });
(void)({ const Value t14172 = c2_15561; ({ const Value t14173[] = {Value((R6_15558 * 0.55)), Value((R6_15558 * T6_15576))}; invoke(t14172, NM(276), SITE(9285), t14173, uint32_t(2)); }); });
(void)({ const Value t14174 = c2_15561; ({ const Value t14175[] = {Value(0.0), Value((R6_15558 * (T6_15576 - 0.25))), Value(((-R6_15558) * 0.55)), Value((R6_15558 * T6_15576))}; invoke(t14174, NM(327), SITE(9286), t14175, uint32_t(4)); }); });
(void)({ const Value t14176 = c2_15561; ({ const Value t14177[] = {Value(((-R6_15558) * 0.8)), Value((R6_15558 * 0.75))}; invoke(t14176, NM(276), SITE(9287), t14177, uint32_t(2)); }); });
(void)({ const Value t14178 = c2_15561; invoke(t14178, NM(277), SITE(9288), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(6.0))) {
{
(void)({ const Value t14179 = c2_15561; ({ const Value t14180[] = {Value(((-R6_15558) * 2.0)), Value((R6_15558 * 0.2))}; invoke(t14179, NM(326), SITE(9289), t14180, uint32_t(2)); }); });
(void)({ const Value t14181 = c2_15561; ({ const Value t14182[] = {Value(0.0), Value((R6_15558 * 1.75))}; invoke(t14181, NM(276), SITE(9290), t14182, uint32_t(2)); }); });
(void)({ const Value t14183 = c2_15561; ({ const Value t14184[] = {Value((R6_15558 * 2.0)), Value((R6_15558 * 0.2))}; invoke(t14183, NM(276), SITE(9291), t14184, uint32_t(2)); }); });
(void)({ const Value t14185 = c2_15561; invoke(t14185, NM(277), SITE(9292), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(7.0))) {
{
(void)({ const Value t14186 = c2_15561; ({ const Value t14187[] = {Value(0.0), Value((R6_15558 * 0.7)), Value((R6_15558 * 1.25)), Value((R6_15558 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14186, NM(324), SITE(9293), t14187, uint32_t(7)); }); });
}
} else {
if (equal(H7_15570, Value(8.0))) {
{
(void)({ const Value t14188 = c2_15561; ({ const Value t14189[] = {Value((-0.01)), Value(0.01), Value((R6_15558 * 1.13)), Value(0.3), add(G.PI3_1937, Value(1.1))}; invoke(t14188, NM(275), SITE(9294), t14189, uint32_t(5)); }); });
(void)({ const Value t14190 = c2_15561; ({ const Value t14191[] = {Value(((-R6_15558) * 0.9)), Value(((-R6_15558) * 1.5))}; invoke(t14190, NM(276), SITE(9295), t14191, uint32_t(2)); }); });
(void)({ const Value t14192 = c2_15561; invoke(t14192, NM(277), SITE(9296), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15570, Value(4.0))) {
{
(void)({ const Value t14193 = c2_15561; ({ const Value t14194[] = {Value(0.0), Value((R6_15558 * 0.1)), Value((R6_15558 * 1.25)), Value((-0.35)), add(G.PI3_1937, Value(0.3))}; invoke(t14193, NM(275), SITE(9297), t14194, uint32_t(5)); }); });
(void)({ const Value t14195 = c2_15561; invoke(t14195, NM(277), SITE(9298), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t14196 = c2_15561; ({ const Value t14197[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14196, NM(275), SITE(9299), t14197, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t14198 = c2_15561; invoke(t14198, NM(204), SITE(9300), nullptr, uint32_t(0)); });
if (equal(H7_15570, Value(2.0))) {
(void)({ const Value t14199 = c2_15561; ({ const Value t14200[] = {Value(((-R6_15558) * 1.8)), Value(0.02), Value((R6_15558 * 3.6)), Value(0.035)}; invoke(t14199, NM(46), SITE(9301), t14200, uint32_t(4)); }); });
}
if (equal(H7_15570, Value(1.0))) {
(void)({ const Value t14201 = c2_15561; ({ const Value t14202[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.8)), Value(0.03)}; invoke(t14201, NM(46), SITE(9302), t14202, uint32_t(4)); }); });
}
if (equal(H7_15570, Value(3.0))) {
{
(void)({ const Value t14203 = c2_15561; invoke(t14203, NM(119), SITE(9303), nullptr, uint32_t(0)); });
(void)({ const Value t14204 = c2_15561; ({ const Value t14205[] = {Value(0.0), Value((R6_15558 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1931)}; invoke(t14204, NM(275), SITE(9304), t14205, uint32_t(5)); }); });
(void)({ const Value t14206 = c2_15561; invoke(t14206, NM(204), SITE(9305), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15570, Value(3.0), 1) && less(w_15562, Value(0.12), 0))) {
(void)({ const Value t14207 = c2_15561; invoke(t14207, NM(291), SITE(9306), nullptr, uint32_t(0)); });
}
if ((near14_15568 && equal(H7_15570, Value(3.0)))) {
{
(void)({ const Value t14208 = c2_15561; invoke(t14208, NM(119), SITE(9307), nullptr, uint32_t(0)); });
(void)({ const Value t14209 = c2_15561; ({ const Value t14210[] = {Value(0.0), Value(0.02), Value((R6_15558 * 1.08)), Value(0.0), G.PI3_1937}; invoke(t14209, NM(275), SITE(9308), t14210, uint32_t(5)); }); });
(void)({ const Value t14211 = c2_15561; invoke(t14211, NM(277), SITE(9309), nullptr, uint32_t(0)); });
(void)({ const Value t14212 = c2_15561; invoke(t14212, NM(291), SITE(9310), nullptr, uint32_t(0)); });
(void)({ const Value t14213 = c2_15561; ({ const Value t14214[] = {Value(((-R6_15558) * 1.14)), Value(((-R6_15558) * 0.06)), Value((R6_15558 * 2.28)), Value((R6_15558 * 0.34))}; invoke(t14213, NM(46), SITE(9311), t14214, uint32_t(4)); }); });
(void)({ const Value t14215 = c2_15561; ({ const Value t14216[] = {Value(((-R6_15558) * 1.14)), Value(((-R6_15558) * 0.06)), Value((R6_15558 * 2.28)), Value((R6_15558 * 0.34))}; invoke(t14215, NM(607), SITE(9312), t14216, uint32_t(4)); }); });
}
}
return undefined;
}
// kit 60491
Value f1141(Value c2_16213_p, Value x_16214, Value y_16215, Value m0_16216, Value o_16217) { Globals& G = *now_; Box* c2_16213 = box(c2_16213_p); 
double m3_16218 = (num(m0_16216) * num(({ const Value t17010 = get(o_16217, NM(152), SITE(10818)); truthy(t17010) ? t17010 : Value(1.0); }))); Value id_16219 = ({ const Value t17011[] = {o_16217}; call(G.seedOf_1994, undefined, t17011, uint32_t(1)); }); Value T6_16220 = ({ const Value t17013 = get(o_16217, NM(507), SITE(10819)); !t17013.none() ? t17013 : Value((num(({ const Value t17012 = get(o_16217, NM(999), SITE(10820)); truthy(t17012) ? t17012 : Value(0.0); })) / 1.4)); }); Value base11_16221 = get(o_16217, NM(204), SITE(10821)); Value paint4_16222 = ({ const Value t17015 = ({ const Value t17014 = get(o_16217, NM(193), SITE(10822)); truthy(t17014) ? t17014 : get(o_16217, NM(168), SITE(10823)); }); truthy(t17015) ? t17015 : Value(function(w1142, "", 1, {base11_16221}, 2)); }); Value al_16223 = get(c2_16213->v, NM(30), SITE(10824)); double lw_16224 = (num(({ const Value t17016 = get(o_16217, NM(4), SITE(10825)); truthy(t17016) ? t17016 : Value(0.8); })) / m3_16218); bool near14_16225 = (m3_16218 > 38.0); bool fine2_16226 = (m3_16218 > 13.0); double edge8_16227 = (0.72 * num(({ const Value t17017[] = {Value(1.0), Value(((m3_16218 - 11.0) / 9.0))}; call(G.min6_2009, undefined, t17017, uint32_t(2)); }))); bool close3_16228 = (m3_16218 > 75.0); Value calm2_16229 = ({ const Value t17020 = ({ const Value t17018 = get(o_16217, NM(1005), SITE(10826)); truthy(t17018) ? t17018 : Value(!fine2_16226); }); truthy(t17020) ? t17020 : Value(({ Value t17019 = get(o_16217, NM(784), SITE(10827)); !equal(t17019, ({ 0.0; undefined; })); })); });
(void)({ const Value t17021 = c2_16213->v; invoke(t17021, NM(35), SITE(10828), nullptr, uint32_t(0)); });
(void)({ const Value t17022 = c2_16213->v; ({ const Value t17023[] = {x_16214, y_16215}; invoke(t17022, NM(187), SITE(10829), t17023, uint32_t(2)); }); });
if (truthy(get(o_16217, NM(380), SITE(10830)))) {
(void)({ const Value t17024 = c2_16213->v; ({ const Value t17025[] = {Value((-num(get(o_16217, NM(380), SITE(10831)))))}; invoke(t17024, NM(279), SITE(10832), t17025, uint32_t(1)); }); });
}
(void)({ const Value t17026 = c2_16213->v; ({ const Value t17027[] = {Value((num(({ const Value t17028 = get(o_16217, NM(370), SITE(10833)); truthy(t17028) ? t17028 : Value(1.0); })) * m3_16218)), Value((-m3_16218))}; invoke(t17026, NM(188), SITE(10834), t17027, uint32_t(2)); }); });
(void)({ Value t17031 = c2_16213->v; ({ const Value t17030 = ({ const Value t17029 = TX(225); set(c2_16213->v, NM(325), t17029, SITE(10835)); t17029; }); set(t17031, NM(303), t17030, SITE(10836)); t17030; }); });
return made(SHAPE(168), {Value(function(w1143, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(edge8_16227), Value(m3_16218), id_16219, T6_16220, base11_16221, paint4_16222, al_16223, Value(lw_16224), Value(near14_16225), Value(fine2_16226), Value(close3_16228), calm2_16229, ({ const Value t17032[] = {base11_16221, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17032, uint32_t(3)); }), ({ const Value t17033[] = {base11_16221, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t17033, uint32_t(3)); }), ({ const Value t17034[] = {base11_16221, TX(905), Value(0.5)}; call(G.blend3_1968, undefined, t17034, uint32_t(3)); }), ({ const Value t17035 = get(o_16217, NM(49), SITE(10837)); truthy(t17035) ? t17035 : TX(1021); }), Value(less(({ const Value t17036 = get(o_16217, NM(152), SITE(10838)); truthy(t17036) ? t17036 : Value(1.0); }), Value(0.75), 0)), Value((near14_16225 && (Jmod(({ double t17037 = (num(T6_16220) * 0.29); (t17037 + (num(id_16219) * 0.173)); }), 1.0) < 0.034))), ({ const Value t17038[] = {({ const Value t17039 = get(o_16217, NM(1006), SITE(10839)); truthy(t17039) ? t17039 : Value(0.0); })}; call(G.clamp4_264, undefined, t17038, uint32_t(1)); }), Value(function(w1144, "ring", 0, {Value(fine2_16226), al_16223, Value(edge8_16227), Value(reinterpret_cast<uint64_t>(c2_16213), 0), o_16217, Value(lw_16224)}, 0)), Value(function(w1145, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(function(w1146, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_16213), 0), Value(m3_16218)}, 0)), Value(function(w1147, "veil", 1, {Value(fine2_16226), Value(reinterpret_cast<uint64_t>(c2_16213), 0)}, 0)), Value(function(w1148, "eye", 4, {Value(m3_16218), Value(reinterpret_cast<uint64_t>(c2_16213), 0), Value(close3_16228)}, 0))});
}
// veil 60539
Value w1147(const Call& c) { (void)c;   const bool fine2_16226 = truthy(c.fn->held_()[0]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_16235 = c[0]; Value t17056 = c[1]; if (t17056.undef()) t17056 = Value(0.26); Value low9_16236 = t17056; Value t17057 = c[2]; if (t17057.undef()) t17057 = Value(0.0); Value hi_16237 = t17057; 
if (!fine2_16226) {
return undefined;
}
Value g_16238 = ({ const Value t17058 = c2_16213->v; ({ const Value t17059[] = {Value(0.0), top3_16235, Value(0.0), Value(0.0)}; invoke(t17058, NM(301), SITE(10851), t17059, uint32_t(4)); }); });
(void)({ const Value t17060 = g_16238; ({ const Value t17061[] = {Value(0.0), glue({TX(1022), hi_16237, TX(22)})}; invoke(t17060, NM(45), SITE(10852), t17061, uint32_t(2)); }); });
(void)({ const Value t17062 = g_16238; ({ const Value t17063[] = {Value(0.34), TX(957)}; invoke(t17062, NM(45), SITE(10853), t17063, uint32_t(2)); }); });
(void)({ const Value t17064 = g_16238; ({ const Value t17065[] = {Value(0.45), TX(921)}; invoke(t17064, NM(45), SITE(10854), t17065, uint32_t(2)); }); });
(void)({ const Value t17066 = g_16238; ({ const Value t17067[] = {Value(1.0), glue({TX(1023), low9_16236, TX(22)})}; invoke(t17066, NM(45), SITE(10855), t17067, uint32_t(2)); }); });
(void)({ const Value t17068 = g_16238; set(c2_16213->v, NM(27), t17068, SITE(10856)); t17068; });
(void)({ const Value t17069 = c2_16213->v; invoke(t17069, NM(204), SITE(10857), nullptr, uint32_t(0)); });
return undefined;
}
// function 62664
Value w1225(const Call& c) { (void)c;   const Value d_16862 = c.fn->held_()[0];  const Value t19068 = listOf(c[0]); Value V5_16866 = element(t19068, 0.0); Value x_16867 = element(t19068, 1.0); Value y_16868 = element(t19068, 2.0); 
return listed({({ const Value t19069 = V5_16866; ({ const Value t19070[] = {x_16867}; invoke(t19069, NM(481), SITE(12097), t19070, uint32_t(1)); }); }), ({ const Value t19071 = V5_16866; ({ const Value t19072[] = {add(y_16868, d_16862)}; invoke(t19071, NM(485), SITE(12098), t19072, uint32_t(1)); }); })});
}
// function 64280
Value w1357(const Call& c) { (void)c;     Value a2_17526 = c[0]; 
return ({ const Value t20742 = a2_17526; ({ const Value t20743[] = {TX(635), Value(4.0)}; invoke(t20742, NM(1140), SITE(13085), t20743, uint32_t(2)); }); });
}
// function 64710
Value w1434(const Call& c) { (void)c;     Value a2_17684 = c[0]; 
(void)({ const double t21685 = 1.0; set(a2_17684, NM(370), Value(t21685), SITE(13726)); t21685; });
(void)({ const Value t21686 = ({ 0.0; undefined; }); set(a2_17684, NM(84), t21686, SITE(13727)); t21686; });
(void)({ const Value t21687 = TX(1324); set(a2_17684, NM(698), t21687, SITE(13728)); t21687; });
return undefined;
}
// panic 65324
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17903 = c[0]; Value t22987 = c[1]; if (t22987.undef()) t22987 = Value(2.0); Value n3_17904 = t22987; 
{ Box* i_17905 = box(Value(0.0));
for (bool t22988 = false;; t22988 = true) { if (t22988) { i_17905 = box(i_17905->v); (i_17905->v = Value((num(i_17905->v) + 1.0)));
 } if (!less(i_17905->v, n3_17904, 0)) break;
(void)({ const Value t22989 = S44_17903; ({ const Value t22990[] = {({ const Value t22991 = Value(function(w1540, "", 0, {S44_17903, Value(reinterpret_cast<uint64_t>(i_17905), 0)}, 0)); call(t22991, undefined, nullptr, uint32_t(0)); })}; invoke(t22989, NM(453), SITE(14617), t22990, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66324
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18159 = c[0]; 
Value a2_18160 = ({ const Value t25184 = S44_18159; ({ const Value t25185[] = {({ Obj* t25186 = object(5); copyInto(t25186, ({ const Value t25187 = S44_18159; ({ const Value t25188[] = {TX(1123)}; invoke(t25187, NM(425), SITE(16124), t25188, uint32_t(1)); }); })); t25186->put(NM(590), Value(1.0)); t25186->put(NM(294), Value(1.0)); t25186->put(NM(786), Value(1.0)); t25186->put(NM(286), Value(1.0)); Value{t25186}; }), TX(13)}; invoke(t25184, NM(1138), SITE(16125), t25185, uint32_t(2)); }); }); Value g_18161 = ({ const Value t25189 = S44_18159; ({ const Value t25190[] = {TX(1454), a2_18160, made(SHAPE(230), {Value(0.55)})}; invoke(t25189, NM(1139), SITE(16126), t25190, uint32_t(3)); }); });
(void)({ const Value t25191 = TX(1144); set(a2_18160, NM(84), t25191, SITE(16127)); t25191; });
(void)(co_await Each{({ const Value t25192 = a2_18160; ({ const Value t25193[] = {get(S44_18159, NM(7), SITE(16128)), get(S44_18159, NM(522), SITE(16129)), made(SHAPE(271), {Value(0.9)})}; invoke(t25192, NM(1136), SITE(16130), t25193, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25194 = a2_18160; ({ const Value t25195[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1144)})}; invoke(t25194, NM(1140), SITE(16131), t25195, uint32_t(3)); }); })});
(void)({ const Value t25196 = S44_18159; ({ const Value t25197[] = {TX(1395), Value((-10.0)), a2_18160}; invoke(t25196, NM(1122), SITE(16132), t25197, uint32_t(3)); }); });
Value b_18162 = ({ const Value t25198 = S44_18159; ({ const Value t25199[] = {TX(1135), TX(9)}; invoke(t25198, NM(1138), SITE(16133), t25199, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25200 = b_18162; ({ const Value t25201[] = {add(get(S44_18159, NM(7), SITE(16134)), Value(2.4)), get(S44_18159, NM(522), SITE(16135))}; invoke(t25200, NM(1136), SITE(16136), t25201, uint32_t(2)); }); })});
(void)({ const Value t25202 = S44_18159; ({ const Value t25203[] = {TX(1444), Value((-12.0)), b_18162}; invoke(t25202, NM(1122), SITE(16137), t25203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25204 = S44_18159; ({ const Value t25205[] = {({ const Value t25206 = b_18162; ({ const Value t25207[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25206, NM(1140), SITE(16138), t25207, uint32_t(3)); }); }), ({ const Value t25208 = a2_18160; ({ const Value t25209[] = {TX(1417), Value(2.0)}; invoke(t25208, NM(1140), SITE(16139), t25209, uint32_t(2)); }); })}; invoke(t25204, NM(292), SITE(16140), t25205, uint32_t(2)); }); })});
(void)({ const bool t25210 = true; set(g_18161, NM(1141), Value(t25210), SITE(16141)); t25210; });
(void)(co_await Each{({ const Value t25211 = g_18161; ({ const Value t25212[] = {add(get(S44_18159, NM(7), SITE(16142)), Value(1.5)), Value((num(get(S44_18159, NM(522), SITE(16143))) - 0.1)), made(SHAPE(271), {Value(1.6)})}; invoke(t25211, NM(1136), SITE(16144), t25212, uint32_t(3)); }); })});
(void)({ const Value t25213 = S44_18159; ({ const Value t25214[] = {({ const Value t25215 = b_18162; ({ const Value t25216[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25215, NM(143), SITE(16145), t25216, uint32_t(2)); }); })}; invoke(t25213, NM(453), SITE(16146), t25214, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18160; ({ const Value t25218[] = {TX(1183), Value(2.4)}; invoke(t25217, NM(1140), SITE(16147), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = S44_18159; ({ const Value t25220[] = {TX(1184), Value((-12.0)), a2_18160}; invoke(t25219, NM(1122), SITE(16148), t25220, uint32_t(3)); }); });
(void)({ const bool t25221 = false; set(g_18161, NM(1141), Value(t25221), SITE(16149)); t25221; });
if (({ Value t25222 = get(get(S44_18159, NM(1145), SITE(16150)), NM(1083), SITE(16151)); !equal(t25222, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25223 = S44_18159; ({ const Value t25224[] = {({ const Value t25225 = Value(function(w1655, "", 0, {S44_18159}, 0)); call(t25225, undefined, nullptr, uint32_t(0)); })}; invoke(t25223, NM(453), SITE(16152), t25224, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18160; ({ const Value t25227[] = {Value(14.0), made(SHAPE(329), {Value(false)})}; invoke(t25226, NM(606), SITE(16153), t25227, uint32_t(2)); }); })});
(void)({ const Value t25228 = TX(1144); set(a2_18160, NM(84), t25228, SITE(16154)); t25228; });
}
}
(void)(co_await Each{({ const Value t25229 = a2_18160; ({ const Value t25230[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t25229, NM(143), SITE(16155), t25230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25231 = S44_18159; ({ const Value t25232[] = {Value(12.0)}; invoke(t25231, NM(859), SITE(16156), t25232, uint32_t(1)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66474
Value w1672(const Call& c) { (void)c;     Value a2_18199 = c[0]; 
return get(a2_18199, NM(1144), SITE(16340));
}
// function 66696
Value w1695(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18258 = c.fn->held_()[0]; const Value k_18261 = c.fn->held_()[1]; const Value T6_18260 = c.fn->held_()[2];  Value i_18263 = c[0]; 
return ({ const Value t25854 = S44_18258; ({ const Value t25855[] = {k_18261, null, made(SHAPE(275), {({ Value t25856 = add(get(T6_18260, NM(7), SITE(16553)), Value(2.4)); add(t25856, Value((num(i_18263) * 0.5))); }), Value(({ double t25857 = (G.TZ_2130 - 0.5); (t25857 + (num(i_18263) * 0.12)); })), Value((equal(k_18261, TX(1455)) ? 0.8 : 0.85))})}; invoke(t25854, NM(1139), SITE(16554), t25855, uint32_t(3)); }); });
}
// round8 69582
Value f1914(Value x02_18925, Value z0_18926, Value pts3_18927) { Globals& G = *now_; 
{
Value last4_18932 = ({ Value t29757 = pts3_18927; element(t29757, (num(lengthOf(pts3_18927, SITE(19099))) - 1.0)); }); Value t0_18934 = f1915(x02_18925, z0_18926); Value t1_18935 = ({ Value t29758 = element(last4_18932, 0.0); f1915(t29758, element(last4_18932, 1.0)); });
if (((!equal(t0_18934, ({ 0.0; undefined; })) || !equal(t1_18935, ({ 0.0; undefined; }))) && !(equal(t0_18934, t1_18935) && less(({ const Value t29759[] = {Value((num(element(last4_18932, 0.0)) - num(x02_18925))), Value((num(element(last4_18932, 1.0)) - num(z0_18926)))}; call(G.hypot4_2197, undefined, t29759, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18927 = ({ const Value t29760 = pts3_18927; invoke(t29760, NM(74), SITE(19100), nullptr, uint32_t(0)); }));
if (!equal(t1_18935, ({ 0.0; undefined; }))) {
(void)({ const Value t29761 = pts3_18927; ({ Arr* t29762 = array(3); t29762->push(Value((-1.0))); t29762->push(Value(0.0)); spread(t29762, ({ Value t29763 = element(last4_18932, 0.0); f1917(t1_18935, t29763, element(last4_18932, 1.0)); })); const Value t29762r = invoke(t29761, NM(540), SITE(19101), t29762->a, uint32_t(t29762->n)); keep(t29762); t29762r; }); });
}
if (!equal(t0_18934, ({ 0.0; undefined; }))) {
(void)({ const Value t29764 = pts3_18927; ({ Arr* t29765 = array(1); spread(t29765, ({ const Value t29766 = f1917(t0_18934, x02_18925, z0_18926); invoke(t29766, NM(59), SITE(19102), nullptr, uint32_t(0)); })); const Value t29765r = invoke(t29764, NM(1190), SITE(19103), t29765->a, uint32_t(t29765->n)); keep(t29765); t29765r; }); });
}
}
}
}
{
Value l_18943 = Value(array());
Box* x2_18944 = box(x02_18925); Value z2_18945 = z0_18926;
for (Walk t29767(pts3_18927); t29767.next();) { const Value t29768 = listOf(t29767.now()); Value X_18946 = element(t29768, 0.0); Value Z7_18947 = element(t29768, 1.0); Value o_18948 = tail(t29768, 2);
{
if (((((less(({ const Value t29769[] = {z2_18945, Z7_18947}; call(G.min8_2195, undefined, t29769, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29770[] = {z2_18945, Z7_18947}; call(G.max8_2196, undefined, t29770, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29771[] = {Value((num(X_18946) - num(x2_18944->v)))}; call(G.abs7_2194, undefined, t29771, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29772[] = {x2_18944->v, X_18946}; call(G.min8_2195, undefined, t29772, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29773[] = {x2_18944->v, X_18946}; call(G.max8_2196, undefined, t29773, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18949 = ({ const Value t29774 = G.GAPS_2203; ({ const Value t29775[] = {Value(function(w1918, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18944), 0), X_18946}, 2))}; invoke(t29774, NM(132), SITE(19104), t29775, uint32_t(1)); }); });
(void)({ const Value t29776 = l_18943; ({ const Value t29777[] = {listed({g_18949, z2_18945}), listed({g_18949, Z7_18947})}; invoke(t29776, NM(2), SITE(19105), t29777, uint32_t(2)); }); });
}
}
(void)({ const Value t29778 = l_18943; ({ const Value t29779[] = {({ Arr* t29780 = array(3); t29780->push(X_18946); t29780->push(Z7_18947); spread(t29780, o_18948); Value{t29780}; })}; invoke(t29778, NM(2), SITE(19106), t29779, uint32_t(1)); }); });
(void)(x2_18944->v = X_18946);
(void)(z2_18945 = Z7_18947);
}
}
(void)(pts3_18927 = l_18943);
}
Value out10_18928 = Value(array());
Box* x_18930 = box(x02_18925); Box* z_18931 = box(z0_18926);
for (Walk t29781(pts3_18927); t29781.next();) { Value p_18953 = t29781.now();
{
const Value t29782 = listOf(p_18953); Value X_18954 = element(t29782, 0.0); Value Z7_18955 = element(t29782, 1.0); Value lo_18956 = ({ const Value t29783[] = {x_18930->v, X_18954}; call(G.min8_2195, undefined, t29783, uint32_t(2)); }); Value hi_18957 = ({ const Value t29784[] = {x_18930->v, X_18954}; call(G.max8_2196, undefined, t29784, uint32_t(2)); });
if ((((less(z_18931->v, Value(24.75), 1) || less(Z7_18955, Value(24.75), 1)) && less(hi_18957, add(get(G.H_2204, NM(60), SITE(19107)), Value(0.1)), 1)) && less(lo_18956, Value((num(get(G.H_2204, NM(129), SITE(19108))) - 0.1)), 0))) {
{

if (less(({ const Value t29785[] = {f1920(get(G.H_2204, NM(60), SITE(19109)), X_18954, x_18930, z_18931, Z7_18955), f1920(get(G.H_2204, NM(129), SITE(19110)), X_18954, x_18930, z_18931, Z7_18955), ((({ Value t29786 = x_18930->v; less(t29786, get(G.H_2204, NM(60), SITE(19111)), 1); }) && ({ Value t29787 = x_18930->v; less(t29787, get(G.H_2204, NM(129), SITE(19112)), 0); })) ? z_18931->v : Value(0.0)), ((less(X_18954, get(G.H_2204, NM(60), SITE(19113)), 1) && less(X_18954, get(G.H_2204, NM(129), SITE(19114)), 0)) ? Z7_18955 : Value(0.0))}; call(G.max8_2196, undefined, t29785, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18960 = f1919(x_18930->v); Value q2_18961 = f1919(X_18954);
if ((less(z_18931->v, Value(24.75), 1) && (!equal(p2_18960, q2_18961) || (({ Value t29788 = x_18930->v; less(t29788, get(G.H_2204, NM(60), SITE(19115)), 1); }) && ({ Value t29789 = x_18930->v; less(t29789, get(G.H_2204, NM(129), SITE(19116)), 0); }))))) {
(void)({ const Value t29790 = out10_18928; ({ const Value t29791[] = {listed({p2_18960, get(G.H_2204, NM(522), SITE(19117))})}; invoke(t29790, NM(2), SITE(19118), t29791, uint32_t(1)); }); });
}
if ((less(Z7_18955, Value(24.75), 1) && (!equal(p2_18960, q2_18961) || (less(z_18931->v, Value(24.75), 2) && (({ Value t29792 = x_18930->v; less(t29792, get(G.H_2204, NM(60), SITE(19119)), 1); }) && ({ Value t29793 = x_18930->v; less(t29793, get(G.H_2204, NM(129), SITE(19120)), 0); })))))) {
(void)({ const Value t29794 = out10_18928; ({ const Value t29795[] = {listed({q2_18961, get(G.H_2204, NM(522), SITE(19121))})}; invoke(t29794, NM(2), SITE(19122), t29795, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29796 = out10_18928; ({ const Value t29797[] = {p_18953}; invoke(t29796, NM(2), SITE(19123), t29797, uint32_t(1)); }); });
(void)(x_18930->v = X_18954);
(void)(z_18931->v = Z7_18955);
}
}
return out10_18928;
}
// leash 70871
Value f1939(Value K2_19087, Value P15_19088, Value a2_19089) { Globals& G = *now_; 
Value o_19090 = get(a2_19089, NM(1172), SITE(19403)); double m3_19091 = ({ Value t30131 = get(K2_19087, NM(116), SITE(19404)); (num(t30131) / num(({ Value t30130 = get(o_19090, NM(522), SITE(19405)); add(t30130, get(K2_19087, NM(517), SITE(19406))); }))); }); Value B14_19092 = ({ Value t30132 = G.BEASTS_2038; element(t30132, get(a2_19089, NM(1161), SITE(19407))); }); Value k_19093 = ({ const Value t30133 = get(o_19090, NM(152), SITE(19408)); truthy(t30133) ? t30133 : Value(1.0); }); Value x02_19094 = ({ Value t30137 = ({ const Value t30134 = K2_19087; ({ const Value t30135[] = {({ Value t30136 = get(P15_19088, NM(103), SITE(19409)); add(t30136, get(o_19090, NM(7), SITE(19410))); }), get(o_19090, NM(522), SITE(19411))}; invoke(t30134, NM(523), SITE(19412), t30135, uint32_t(2)); }); }); add(t30137, Value((((num(get(o_19090, NM(370), SITE(19413))) * 0.12) * m3_19091) * num(k_19093)))); }); double y02_19095 = ({ Value t30143 = ({ const Value t30138 = K2_19087; ({ const Value t30139[] = {({ const Value t30140 = get(K2_19087, NM(515), SITE(19414)); ({ const Value t30141[] = {({ Value t30142 = get(P15_19088, NM(103), SITE(19415)); add(t30142, get(o_19090, NM(7), SITE(19416))); })}; invoke(t30140, NM(42), SITE(19417), t30141, uint32_t(1)); }); }), get(o_19090, NM(522), SITE(19418))}; invoke(t30138, NM(524), SITE(19419), t30139, uint32_t(2)); }); }); (num(t30143) - ((0.92 * m3_19091) * num(k_19093))); }); Value x12_19096 = ({ Value t30148 = ({ const Value t30144 = K2_19087; ({ const Value t30145[] = {({ Value t30146 = get(P15_19088, NM(103), SITE(19420)); add(t30146, get(a2_19089, NM(7), SITE(19421))); }), get(a2_19089, NM(522), SITE(19422))}; invoke(t30144, NM(523), SITE(19423), t30145, uint32_t(2)); }); }); add(t30148, Value(((({ Value t30147 = get(a2_19089, NM(370), SITE(19424)); (num(t30147) * num(get(B14_19092, NM(227), SITE(19425)))); }) * 0.4) * m3_19091))); }); double y12_19097 = ({ Value t30154 = ({ const Value t30149 = K2_19087; ({ const Value t30150[] = {({ const Value t30151 = get(K2_19087, NM(515), SITE(19426)); ({ const Value t30152[] = {({ Value t30153 = get(P15_19088, NM(103), SITE(19427)); add(t30153, get(a2_19089, NM(7), SITE(19428))); })}; invoke(t30151, NM(42), SITE(19429), t30152, uint32_t(1)); }); }), get(a2_19089, NM(522), SITE(19430))}; invoke(t30149, NM(524), SITE(19431), t30150, uint32_t(2)); }); }); (num(t30154) - ((num(get(B14_19092, NM(227), SITE(19432))) * 0.74) * m3_19091)); });
(void)({ const Value t30155 = get(K2_19087, NM(186), SITE(19433)); invoke(t30155, NM(119), SITE(19434), nullptr, uint32_t(0)); });
(void)({ const Value t30156 = get(K2_19087, NM(186), SITE(19435)); ({ const Value t30157[] = {x02_19094, Value(y02_19095)}; invoke(t30156, NM(326), SITE(19436), t30157, uint32_t(2)); }); });
(void)({ const Value t30158 = get(K2_19087, NM(186), SITE(19437)); ({ const Value t30159[] = {Value((num(add(x02_19094, x12_19096)) / 2.0)), add(({ const Value t30160[] = {Value(y02_19095), Value(y12_19097)}; call(G.max9_2213, undefined, t30160, uint32_t(2)); }), Value((0.1 * m3_19091))), x12_19096, Value(y12_19097)}; invoke(t30158, NM(327), SITE(19438), t30159, uint32_t(4)); }); });
(void)({ Value t30166 = get(K2_19087, NM(186), SITE(19440)); ({ const Value t30165 = ({ const Value t30162 = ({ const Value t30161[] = {K2_19087}; call(G.toner_2232, undefined, t30161, uint32_t(1)); }); ({ const Value t30163[] = {({ const Value t30164 = get(a2_19089, NM(1142), SITE(19439)); truthy(t30164) ? t30164 : TX(1162); })}; call(t30162, undefined, t30163, uint32_t(1)); }); }); set(t30166, NM(289), t30165, SITE(19441)); t30165; }); });
(void)({ Value t30169 = get(K2_19087, NM(186), SITE(19442)); ({ const Value t30168 = ({ const Value t30167[] = {Value(1.0), Value((0.022 * m3_19091))}; call(G.max9_2213, undefined, t30167, uint32_t(2)); }); set(t30169, NM(290), t30168, SITE(19443)); t30168; }); });
(void)({ const Value t30170 = get(K2_19087, NM(186), SITE(19444)); invoke(t30170, NM(291), SITE(19445), nullptr, uint32_t(0)); });
return undefined;
}
// tone 72755
Value w1965(const Call& c) { (void)c;   const Value dark5_19290 = c.fn->held_()[0];   
return dark5_19290;
}
// liveAt 75799
Value f2031(Value place9_20400, Value done2_20401, Value get_20402, Value now5_20403) { Globals& G = *now_; if (missing(now5_20403)) now5_20403 = ({ const Value t32673 = global(NM(745), SITE(21147)); invoke(t32673, NM(219), SITE(21148), nullptr, uint32_t(0)); }); 
Value q2_20404 = ({ const Value t32674 = G.asked2_2390; ({ const Value t32675[] = {get(place9_20400, NM(91), SITE(21149))}; invoke(t32674, NM(75), SITE(21150), t32675, uint32_t(1)); }); });
if ((!truthy(q2_20404) || ({ double t32676 = (num(now5_20403) - num(get(q2_20404, NM(81), SITE(21151)))); (t32676 >= G.EVERY4_2373); }))) {
(void)({ const Value t32677 = G.asked2_2390; ({ const Value t32678[] = {get(place9_20400, NM(91), SITE(21152)), (q2_20404 = made(SHAPE(395), {now5_20403, ({ const Value t32679[] = {place9_20400, get_20402}; call(G.fetchLive_7611, undefined, t32679, uint32_t(2)); })}))}; invoke(t32677, NM(76), SITE(21153), t32678, uint32_t(2)); }); });
}
(void)({ const Value t32680 = get(q2_20404, NM(1339), SITE(21154)); ({ const Value t32681[] = {done2_20401}; invoke(t32680, NM(1340), SITE(21155), t32681, uint32_t(1)); }); });
return undefined;
}
// function 75841
Value w2040(const Call& c) { (void)c;     Value d_20444 = c[0]; 
return ({ Value t32736 = ({ const Value t32734 = d_20444; invoke(t32734, NM(1389), SITE(21204), nullptr, uint32_t(0)); }); add(t32736, Value((num(({ const Value t32735 = d_20444; invoke(t32735, NM(1390), SITE(21205), nullptr, uint32_t(0)); })) / 60.0))); });
}
// drawOut 79105
Value f2073(Value x_20637, Value place9_20638, Value X_20639, Value Y_20640, Value k_20641, Value o_20642) { Globals& G = *now_; if (missing(o_20642)) o_20642 = Value(object()); 
Value q2_20643 = element(G.OUT2_2516, place9_20638);
if (!truthy(q2_20643)) {
return undefined;
}
if (!truthy(G.W3_2518)) {
{
(void)call(G.fetchOut_2520, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20644 = element(G.ART2_708, place9_20638);
(void)({ const Value t33293 = x_20637; invoke(t33293, NM(35), SITE(21461), nullptr, uint32_t(0)); });
if (less(get(o_20642, NM(370), SITE(21462)), Value(0.0), 0)) {
{
(void)({ const Value t33294 = x_20637; ({ const Value t33295[] = {X_20639, Value(0.0)}; invoke(t33294, NM(187), SITE(21463), t33295, uint32_t(2)); }); });
(void)({ const Value t33296 = x_20637; ({ const Value t33297[] = {Value((-1.0)), Value(1.0)}; invoke(t33296, NM(188), SITE(21464), t33297, uint32_t(2)); }); });
(void)({ const Value t33298 = x_20637; ({ const Value t33299[] = {Value((-num(X_20639))), Value(0.0)}; invoke(t33298, NM(187), SITE(21465), t33299, uint32_t(2)); }); });
}
}
(void)({ const Value t33302 = ({ const Value t33300 = G.W3_2518; ({ const Value t33301[] = {x_20637, k_20641}; invoke(t33300, NM(1401), SITE(21466), t33301, uint32_t(2)); }); }); ({ const Value t33303[] = {X_20639, Y_20640, Value(function(w2074, "", 1, {q2_20643, A3_20644, o_20642}, 2))}; invoke(t33302, NM(81), SITE(21467), t33303, uint32_t(3)); }); });
(void)({ const Value t33304 = x_20637; invoke(t33304, NM(40), SITE(21468), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 79587
Value f2119(Value p_21017, Value x_21018, Value y_21019, Value k_21020, double d_21021, double g_21022, Value c2_20930) { 
double w_21023 = (((0.8 + (1.7 * num(get(p_21017, NM(580), SITE(21784))))) * num(k_21020)) * g_21022); double h4_21024 = (w_21023 * 0.2);
(void)({ const Value t33941 = c2_20930; ({ const Value t33942[] = {Value((num(x_21018) - w_21023)), add(y_21019, Value(d_21021))}; invoke(t33941, NM(326), SITE(21785), t33942, uint32_t(2)); }); });
(void)({ const Value t33943 = c2_20930; ({ const Value t33944[] = {Value((num(x_21018) - (w_21023 * 0.5))), Value((num(add(y_21019, Value(d_21021))) - h4_21024))}; invoke(t33943, NM(276), SITE(21786), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_20930; ({ const Value t33946[] = {add(x_21018, Value((w_21023 * 0.2))), Value((num(add(y_21019, Value(d_21021))) - (h4_21024 * 0.8)))}; invoke(t33945, NM(276), SITE(21787), t33946, uint32_t(2)); }); });
(void)({ const Value t33947 = c2_20930; ({ const Value t33948[] = {add(x_21018, Value((w_21023 * 0.95))), Value((num(add(y_21019, Value(d_21021))) - (h4_21024 * 0.1)))}; invoke(t33947, NM(276), SITE(21788), t33948, uint32_t(2)); }); });
(void)({ const Value t33949 = c2_20930; ({ const Value t33950[] = {add(x_21018, Value((w_21023 * 0.5))), add(add(y_21019, Value(d_21021)), Value((h4_21024 * 0.8)))}; invoke(t33949, NM(276), SITE(21789), t33950, uint32_t(2)); }); });
(void)({ const Value t33951 = c2_20930; ({ const Value t33952[] = {Value((num(x_21018) - (w_21023 * 0.35))), add(add(y_21019, Value(d_21021)), Value(h4_21024))}; invoke(t33951, NM(276), SITE(21790), t33952, uint32_t(2)); }); });
(void)({ const Value t33953 = c2_20930; invoke(t33953, NM(277), SITE(21791), nullptr, uint32_t(0)); });
return undefined;
}
// on14 80470
bool f2225(Value i_21514, Value R6_21507) { 
return (less(get(element(get(R6_21507, NM(1262), SITE(22350)), i_21514), NM(452), SITE(22351)), Value(0.5), 2) && less(get(element(get(R6_21507, NM(1262), SITE(22352)), i_21514), NM(203), SITE(22353)), Value(0.4), 1));
}
Value w2225(const Call& c) { (void)c; const Value R6_21507 = c.fn->held_()[0]; return Value(f2225(c[0], R6_21507)); }
// function 84440
Value w2418(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39841 = c2_22179->v; invoke(t39841, NM(204), SITE(25320), nullptr, uint32_t(0)); });
}
// function 86485
Value w2565(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42760 = st6_22182; ({ const Value t42761[] = {c2_22179->v, myX_22458->v, carY_22457->v, me_22446->v, pitch_22459->v, mine7_22463->v}; invoke(t42760, NM(1146), SITE(27067), t42761, uint32_t(6)); }); });
}
// PX 82277
Value f2590(Value X_24810, Value z_24811, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { 
return add(carX_22210->v, Value(({ double t43259 = ((num(X_24810) - num(s2_22202->v)) * num(f3_22200->v)); (t43259 / num(add(z_24811, dz_22192->v))); })));
}
Value w2590(const Call& c) { (void)c; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2590(c[0], c[1], carX_22210, s2_22202, f3_22200, dz_22192)); }
// X 86431
double f2702(Value x_25261, Box* s2_22202, Box* carX_22210, Box* dz_22192, Box* f3_22200, Value at19_25257) { 
return ({ Value t43743 = add(s2_22202->v, Value((({ double t43738 = (num(x_25261) - num(carX_22210->v)); (t43738 * num(add(Value(21.5), dz_22192->v))); }) / num(f3_22200->v)))); (num(t43743) - num(({ const Value t43742 = ({ Value t43740; t43740 = ({ const Value t43741 = at19_25257; if (t43741.none()) goto L43739; get(t43741, NM(103), SITE(27622)); }); L43739: t43740; }); truthy(t43742) ? t43742 : Value(0.0); }))); });
}
// function 86996
Value w2732(const Call& c) { (void)c;     Value q2_25444 = c[0]; 
return get(q2_25444, NM(91), SITE(27997));
}
// porch 91606
Value f2835(double h4_26062, Value col_26063, Value P15_26035, double W9_26041, Value trim2_26044, Value mat5_26037, Value L5_26039, Value K2_26034, Value c2_26040) { Globals& G = *now_; 
(void)({ const Value t45547 = P15_26035; ({ const Value t45548[] = {listed({listed({Value((-0.4)), Value(h4_26062)}), listed({Value((-0.1)), Value((h4_26062 + 0.75))}), listed({Value((W9_26041 + 0.1)), Value((h4_26062 + 0.75))}), listed({Value((W9_26041 + 0.4)), Value(h4_26062)})}), col_26063}; invoke(t45547, NM(487), SITE(28864), t45548, uint32_t(2)); }); });
Value l_26064 = Value(array());
{ double e_26065 = 0.0;
for (; (e_26065 <= 3.0); (e_26065 = (e_26065 + 1.0))) {
(void)({ const Value t45550 = l_26064; ({ const Value t45551[] = {listed({listed({Value((0.15 + ((e_26065 * (W9_26041 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26065 * (W9_26041 - 0.3)) / 3.0))), Value(h4_26062)})})}; invoke(t45550, NM(2), SITE(28865), t45551, uint32_t(1)); }); });
} }
(void)({ const Value t45552 = P15_26035; ({ const Value t45553[] = {l_26064, trim2_26044, Value(Jmax(1.3, (0.16 * num(get(P15_26035, NM(302), SITE(28866))))))}; invoke(t45552, NM(210), SITE(28867), t45553, uint32_t(3)); }); });
(void)({ const Value t45554 = P15_26035; ({ const Value t45555[] = {Value((-0.3)), Value(0.0), Value((W9_26041 + 0.6)), Value(0.26), ({ const Value t45556[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_26037, undefined, t45556, uint32_t(1)); })}; invoke(t45554, NM(488), SITE(28868), t45555, uint32_t(5)); }); });
if (less(get(L5_26039, NM(65), SITE(28869)), Value(0.01), 1)) {
{
(void)({ const Value t45559 = ({ const Value t45557 = K2_26034; ({ const Value t45558[] = {G.WARM12_2843, Value((0.1 * num(get(L5_26039, NM(65), SITE(28870)))))}; invoke(t45557, NM(479), SITE(28871), t45558, uint32_t(2)); }); }); set(c2_26040, NM(27), t45559, SITE(28872)); t45559; });
(void)({ const Value t45560 = c2_26040; ({ const Value t45561[] = {({ const Value t45562 = P15_26035; ({ const Value t45563[] = {Value(0.0)}; invoke(t45562, NM(481), SITE(28873), t45563, uint32_t(1)); }); }), ({ const Value t45564 = P15_26035; ({ const Value t45565[] = {Value(h4_26062)}; invoke(t45564, NM(485), SITE(28874), t45565, uint32_t(1)); }); }), Value((W9_26041 * num(get(P15_26035, NM(302), SITE(28875))))), Value((h4_26062 * num(get(P15_26035, NM(302), SITE(28876)))))}; invoke(t45560, NM(46), SITE(28877), t45561, uint32_t(4)); }); });
}
}
return undefined;
}
// path4 99803
Value f3038(Value c2_27415, Value top3_27429, Value y12_27432) { 
(void)({ const Value t48461 = c2_27415; invoke(t48461, NM(119), SITE(30598), nullptr, uint32_t(0)); });
(void)({ const Value t48462 = c2_27415; ({ const Value t48463[] = {element(element(top3_27429, 0.0), 0.0), y12_27432}; invoke(t48462, NM(326), SITE(30599), t48463, uint32_t(2)); }); });
for (Walk t48464(top3_27429); t48464.next();) { const Value t48465 = listOf(t48464.now()); Value x_27449 = element(t48465, 0.0); Value y_27450 = element(t48465, 1.0);
(void)({ const Value t48466 = c2_27415; ({ const Value t48467[] = {x_27449, y_27450}; invoke(t48466, NM(276), SITE(30600), t48467, uint32_t(2)); }); });
}
(void)({ const Value t48468 = c2_27415; ({ const Value t48469[] = {element(({ const Value t48470 = top3_27429; ({ const Value t48471[] = {Value((-1.0))}; invoke(t48470, NM(81), SITE(30601), t48471, uint32_t(1)); }); }), 0.0), y12_27432}; invoke(t48468, NM(276), SITE(30602), t48469, uint32_t(2)); }); });
(void)({ const Value t48472 = c2_27415; invoke(t48472, NM(277), SITE(30603), nullptr, uint32_t(0)); });
return undefined;
}
// open11 103799
Value f3189(double X_28732, Value world_28720, Value sd_28723, Value K2_28707, Value z_28708) { Globals& G = *now_; 
return ({ const Value t51232 = ({ const Value t51229 = ({ const Value t51226 = ({ const bool t51223 = (less(({ const Value t51218 = world_28720; ({ const Value t51219[] = {Value(X_28732), Value(function(w3190, "", 1, {}, 2))}; invoke(t51218, NM(267), SITE(32246), t51219, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51220[] = {sd_28723, Value(2321.0), Value((X_28732 / 700.0))}; call(G.noise_269, undefined, t51220, uint32_t(3)); }), Value((-0.42)), 1)); !t51223 ? Value(t51223) : ({ const Value t51221 = K2_28707; ({ const Value t51222[] = {Value(X_28732), Value(26.0)}; invoke(t51221, NM(530), SITE(32247), t51222, uint32_t(2)); }); }); }); !truthy(t51226) ? t51226 : Value(!truthy(({ const Value t51224 = get(K2_28707, NM(450), SITE(32248)); ({ const Value t51225[] = {Value(function(w3191, "", 1, {Value(X_28732)}, 2))}; invoke(t51224, NM(73), SITE(32249), t51225, uint32_t(1)); }); }))); }); !truthy(t51229) ? t51229 : Value(less(({ const Value t51227 = get(K2_28707, NM(104), SITE(32250)); ({ const Value t51228[] = {Value(X_28732), z_28708}; invoke(t51227, NM(137), SITE(32251), t51228, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51232) ? t51232 : Value(less(({ const Value t51230 = get(K2_28707, NM(104), SITE(32252)); ({ const Value t51231[] = {Value(X_28732), z_28708}; invoke(t51230, NM(531), SITE(32253), t51231, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 103799
Value w3191(const Call& c) { (void)c;   const double X_28732 = num(c.fn->held_()[0]);  Value q2_28734 = c[0]; 
return Value((equal(get(q2_28734, NM(603), SITE(32255)), TX(2197)) && (std::fabs((num(get(q2_28734, NM(103), SITE(32256))) - X_28732)) < 78.0)));
}
// citystreet 104282
Value f3224(Value K2_29088) { Globals& G = *now_; 
const Value t51964 = K2_29088; needObject(t51964); Value world_29089 = get(t51964, NM(515), SITE(32602)); Value right3_29090 = get(t51964, NM(526), SITE(32603)); Value box11_29091 = get(t51964, NM(488), SITE(32604)); Value PX_29092 = get(t51964, NM(523), SITE(32605)); Value PY_29093 = get(t51964, NM(524), SITE(32606)); Value f3_29094 = get(t51964, NM(116), SITE(32607)); Value dz_29095 = get(t51964, NM(517), SITE(32608)); Value s2_29096 = get(t51964, NM(103), SITE(32609)); Value around2_29097 = get(t51964, NM(450), SITE(32610)); Value clearOf_29098 = get(t51964, NM(530), SITE(32611)); Value c2_29099 = get(t51964, NM(186), SITE(32612)); double z_29100 = 62.0; double m3_29101 = (num(f3_29094) / num(add(Value(z_29100), dz_29095))); double G23_29102 = 24.0; double a2_29103 = (std::floor(((num(s2_29096) - ((({ Value t51966 = ({ const Value t51965[] = {s2_29096, Value(z_29100)}; call(PX_29092, undefined, t51965, uint32_t(2)); }); (num(t51966) - num(get(box11_29091, NM(7), SITE(32613)))); }) + 40.0) / m3_29101)) / G23_29102)) - 1.0); double b_29104 = std::ceil((num(add(s2_29096, Value((((num(right3_29090) - num(({ const Value t51967[] = {s2_29096, Value(z_29100)}; call(PX_29092, undefined, t51967, uint32_t(2)); }))) + 40.0) / m3_29101)))) / G23_29102)); Value mat5_29105 = ({ const Value t51968[] = {K2_29088}; call(G.near6_3195, undefined, t51968, uint32_t(1)); }); Value ink2_29106 = ({ const Value t51969 = K2_29088; ({ const Value t51970[] = {get(K2_29088, NM(49), SITE(32614)), Value(0.6)}; invoke(t51969, NM(479), SITE(32615), t51970, uint32_t(2)); }); }); Value wide4_29107 = made(SHAPE(534), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51971 = 0.9; set(c2_29099, NM(290), Value(t51971), SITE(32616)); t51971; });
{ Box* i_29109 = box(Value(a2_29103));
for (bool t51972 = false;; t51972 = true) { if (t51972) { i_29109 = box(i_29109->v); (i_29109->v = Value((num(i_29109->v) + 1.0)));
 } if (!less(i_29109->v, Value(b_29104), 2)) break;
{
double X_29110 = (num(i_29109->v) * G23_29102); Value r4_29111 = Value(function(w3225, "r4", 1, {world_29089, Value(reinterpret_cast<uint64_t>(i_29109), 0)}, 2)); Value t2_29112 = ({ const Value t51973[] = {K2_29088, Value(X_29110), Value((X_29110 + 18.0))}; call(G.homeAt_996, undefined, t51973, uint32_t(3)); });
if (truthy(({ const bool t51977 = ((!truthy(t2_29112) || less(f3225(Value(0.0), world_29089, i_29109), Value(0.97), 1)) || !truthy(({ const Value t51974[] = {Value((X_29110 + 11.0)), Value(27.0)}; call(clearOf_29098, undefined, t51974, uint32_t(2)); }))); t51977 ? Value(t51977) : ({ const Value t51975 = around2_29097; ({ const Value t51976[] = {Value(function(w3226, "", 1, {Value(X_29110), wide4_29107}, 2))}; invoke(t51975, NM(73), SITE(32617), t51976, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29113 = ({ const Value t51978[] = {Value(X_29110), Value(z_29100)}; call(PX_29092, undefined, t51978, uint32_t(2)); }); Value y_29114 = add(({ const Value t51979[] = {({ const Value t51980 = world_29089; ({ const Value t51981[] = {Value((X_29110 + 11.0))}; invoke(t51980, NM(42), SITE(32618), t51981, uint32_t(1)); }); }), Value(z_29100)}; call(PY_29093, undefined, t51979, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51982[] = {K2_29088, glue({TX(2213), i_29109->v}), x_29113, y_29114, Value(m3_29101), listed({Value((-6.0)), Value(130.0), Value((G23_29102 + 22.0)), Value(2.0)}), Value(function(w3227, "", 2, {r4_29111, Value(reinterpret_cast<uint64_t>(i_29109), 0), Value(G23_29102), Value(X_29110)}, 2)), Value(function(w3228, "", 1, {x_29113, y_29114, Value(m3_29101), ink2_29106}, 2))}; call(G.kept8_2634, undefined, t51982, uint32_t(8)); });
}
} }
Value t_29108 = ({ const Value t51983 = around2_29097; ({ const Value t51984[] = {Value(function(w3229, "", 1, {s2_29096}, 2))}; invoke(t51983, NM(208), SITE(32619), t51984, uint32_t(1)); }); });
if (truthy(t_29108)) {
(void)f3218(K2_29088, t_29108);
}
return undefined;
}
// function 105481
Value w3231(const Call& c) { (void)c;     Value q2_29132 = c[0]; 
return ({ const Value t52053 = get(q2_29132, NM(1708), SITE(32683)); truthy(t52053) ? t52053 : Value(0.0); });
}
// flush2 112181
Value f3351(Box* l_30261, Value run9_30260, Box* what_30262) { 
if (less(lengthOf(l_30261->v, SITE(33967)), Value(1.0), 1)) {
(void)({ const Value t54332 = run9_30260; ({ const Value t54333[] = {listed({what_30262->v, l_30261->v})}; invoke(t54332, NM(2), SITE(33968), t54333, uint32_t(1)); }); });
}
(void)(l_30261->v = Value(array()));
return undefined;
}
// x 117234
Value f3451(double i_31098, Value PX_31081, double i0_31086, double dx_31085, Value z_31075) { 
return ({ const Value t56327[] = {Value(((i0_31086 + i_31098) * dx_31085)), z_31075}; call(PX_31081, undefined, t56327, uint32_t(2)); });
}
// function 117844
Value w3523(const Call& c) { (void)c;   const Value U2_31489 = c.fn->held_()[0]; const Value out10_31491 = c.fn->held_()[1]; const Value K2_31487 = c.fn->held_()[2]; const Value Q6_31488 = c.fn->held_()[3];  Value i_31492 = c[0]; Value r4_31493 = c[1]; 
double X_31494 = (num(add(i_31492, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57276 = U2_31489; ({ const Value t57277[] = {Value(X_31494), Value(56.0), Value(16.0)}; invoke(t57276, NM(446), SITE(35746), t57277, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57278[] = {Value(0.0)}; call(r4_31493, undefined, t57278, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57279 = out10_31491; ({ const Value t57280[] = {listed({Value(56.0), Value(function(w3524, "", 0, {U2_31489, Value(X_31494), r4_31493}, 2))})}; invoke(t57279, NM(2), SITE(35747), t57280, uint32_t(1)); }); });
} else {
if (less(({ const Value t57281[] = {Value(0.0)}; call(r4_31493, undefined, t57281, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57282 = out10_31491; ({ const Value t57283[] = {listed({Value(55.0), Value(function(w3525, "", 0, {r4_31493, K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492}, 2))})}; invoke(t57282, NM(2), SITE(35748), t57283, uint32_t(1)); }); });
} else {
(void)({ const Value t57284 = out10_31491; ({ const Value t57285[] = {listed({Value(55.0), Value(function(w3526, "", 0, {K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492}, 2))})}; invoke(t57284, NM(2), SITE(35749), t57285, uint32_t(1)); }); });
}
}
return undefined;
}
// Y 118606
Value f3596(Value p_32022, Value K2_31991, Value G23_32001) { 
return ({ const Value t58772 = K2_31991; ({ const Value t58773[] = {add(G23_32001, element(p_32022, 2.0)), element(p_32022, 1.0)}; invoke(t58772, NM(524), SITE(36625), t58773, uint32_t(2)); }); });
}
// under6 118666
Value f3601(Value K2_32066, Value Q6_32067, Value far8_32068, Value z_32069, Value z2_32070, Value P15_32071) { Globals& G = *now_; 
{ double i_32072 = 0.0;
for (; ({ double t58780 = i_32072; less(Value(t58780), lengthOf(G.DZ_3744, SITE(36627)), 0); }); (i_32072 = (i_32072 + 1.0))) {
{
Value Z7_32073 = ({ Value t58781 = G.DZ_3744; element(t58781, i_32072); });
if (((less(Z7_32073, z_32069, 3) || less(Z7_32073, z2_32070, 0)) || less(Z7_32073, Value((num(far8_32068) - 90.0)), 1))) {
continue;
}
double u_32074 = (num(Z7_32073) / 1500.0);
(void)({ Value t58783 = add(Z7_32073, Value(24.0)); f3447(K2_32066, Q6_32067, t58783, ({ const Value t58782[] = {((Jmod(i_32072, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_32072, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_32071, undefined, t58782, uint32_t(1)); }), MISSING); });
if ((i_32072 == 4.0)) {
(void)f3605(K2_32066, Q6_32067, add(Z7_32073, Value(30.0)));
}
if (truthy(Jmod(i_32072, 2.0))) {
(void)f3454(K2_32066, Q6_32067, add(Z7_32073, Value(18.0)), 0.6);
}
if (less(Z7_32073, Value(200.0), 1)) {
(void)f3438(K2_32066, Q6_32067, Z7_32073, made(SHAPE(568), {Value((40.0 + (num(Z7_32073) * 0.02))), Value((0.82 - (0.3 * double((i_32072 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_32074)) + 40.0))}), Value(0.12)}));
} else {
(void)f3438(K2_32066, Q6_32067, Z7_32073, made(SHAPE(572), {(less(Z7_32073, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_32073, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58784 = (num(Z7_32073) - 10.0); f3553(K2_32066, Q6_32067, t58784, (less(Z7_32073, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_32072 == 5.0)) {
(void)f3455(K2_32066, Q6_32067, (num(Z7_32073) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// fit5 119547
Value f3662(Value t_32536, double h5_32537, Value q__32538, Value P15_32522, Value K2_32511) { Globals& G = *now_; 
return ({ const Value t59672 = P15_32522; ({ const Value t59673[] = {t_32536, Value((-1.65)), Value(3.7), Value(Jmin(h5_32537, (4.5 / (num(lengthOf(t_32536, SITE(37221))) * 0.44)))), ({ const Value t59674[] = {K2_32511, q__32538, Value(0.95)}; call(G.lit5_3781, undefined, t59674, uint32_t(3)); })}; invoke(t59672, NM(39), SITE(37222), t59673, uint32_t(5)); }); });
}
// function 120757
Value w3708(const Call& c) { (void)c;   const double N8_32857 = num(c.fn->held_()[0]); const Value x_32853 = c.fn->held_()[1];  Value __32860 = c[0]; Value q2_32861 = c[1]; 
double u_32862 = (((num(q2_32861) / (N8_32857 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32853, Value((u_32862 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32862 * u_32862)))))});
}
// r4 120955
Value f3723(double q2_33002, Value sd_32949, Value n3_32922, Box* e_32990, Box* i_32989) { Globals& G = *now_; 
return ({ const Value t60772[] = {sd_32949, add(({ double t60773 = (3020.0 + (num(n3_32922) * 4.0)); add(Value(t60773), e_32990->v); }), Value((q2_33002 * 50.0))), i_32989->v}; call(G.hash_268, undefined, t60772, uint32_t(3)); });
}
// rock 121507
Value f3748(Value K2_33182, Value x_33183, double y_33184, double R6_33185, Value sd_33186, double a2_33187, Value col_33188, Value ink2_33189) { Globals& G = *now_; 
const Value t61077 = K2_33182; needObject(t61077); Value c2_33190 = get(t61077, NM(186), SITE(38067)); Value css12_33191 = get(t61077, NM(479), SITE(38068)); Value mixc18_33192 = get(t61077, NM(480), SITE(38069)); Value L5_33193 = get(t61077, NM(207), SITE(38070)); Value l_33194 = ({ const Value t61078[] = {sd_33186, Value(9.0), Value(1.0)}; call(G.pts2_3883, undefined, t61078, uint32_t(3)); }); double C7_33195 = std::cos(a2_33187); double S44_33196 = std::sin(a2_33187); Value q2_33197 = ({ const Value t61079 = l_33194; ({ const Value t61080[] = {Value(function(w3749, "", 1, {x_33183, Value(C7_33195), Value(S44_33196), Value(R6_33185), Value(y_33184)}, 2))}; invoke(t61079, NM(16), SITE(38071), t61080, uint32_t(1)); }); });
(void)({ const Value t61081 = c2_33190; invoke(t61081, NM(119), SITE(38072), nullptr, uint32_t(0)); });
(void)({ const Value t61082 = q2_33197; ({ const Value t61083[] = {Value(function(w3750, "", 2, {c2_33190}, 2))}; invoke(t61082, NM(21), SITE(38073), t61083, uint32_t(1)); }); });
(void)({ const Value t61084 = c2_33190; invoke(t61084, NM(277), SITE(38074), nullptr, uint32_t(0)); });
(void)({ const Value t61086 = ({ const Value t61085[] = {col_33188}; call(css12_33191, undefined, t61085, uint32_t(1)); }); set(c2_33190, NM(27), t61086, SITE(38075)); t61086; });
(void)({ const Value t61087 = c2_33190; invoke(t61087, NM(204), SITE(38076), nullptr, uint32_t(0)); });
if ((R6_33185 > 3.0)) {
{
(void)({ const Value t61088 = c2_33190; invoke(t61088, NM(35), SITE(38077), nullptr, uint32_t(0)); });
(void)({ const Value t61089 = c2_33190; invoke(t61089, NM(121), SITE(38078), nullptr, uint32_t(0)); });
Value s2_33202 = ({ const Value t61090 = get(L5_33193, NM(271), SITE(38079)); truthy(t61090) ? t61090 : Value(0.5); });
(void)({ const Value t61091 = c2_33190; invoke(t61091, NM(119), SITE(38080), nullptr, uint32_t(0)); });
(void)({ const Value t61092 = c2_33190; ({ const Value t61093[] = {Value((num(x_33183) - ((num(s2_33202) * R6_33185) * 0.9))), Value((y_33184 + (R6_33185 * 0.55))), Value((R6_33185 * 1.05)), Value((R6_33185 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t61092, NM(324), SITE(38081), t61093, uint32_t(7)); }); });
(void)({ const Value t61096 = ({ const Value t61094[] = {({ const Value t61095[] = {col_33188, G.BLACK20_3853, Value(0.6)}; call(mixc18_33192, undefined, t61095, uint32_t(3)); }), Value(0.62)}; call(css12_33191, undefined, t61094, uint32_t(2)); }); set(c2_33190, NM(27), t61096, SITE(38082)); t61096; });
(void)({ const Value t61097 = c2_33190; invoke(t61097, NM(204), SITE(38083), nullptr, uint32_t(0)); });
if ((R6_33185 > 9.0)) {
{
(void)({ const Value t61100 = ({ const Value t61098[] = {({ const Value t61099[] = {col_33188, G.BLACK20_3853, Value(0.5)}; call(mixc18_33192, undefined, t61099, uint32_t(3)); }), Value(0.6)}; call(css12_33191, undefined, t61098, uint32_t(2)); }); set(c2_33190, NM(289), t61100, SITE(38084)); t61100; });
(void)({ const double t61101 = 0.8; set(c2_33190, NM(290), Value(t61101), SITE(38085)); t61101; });
{ double e_33203 = 0.0;
for (; (e_33203 < 4.0); (e_33203 = (e_33203 + 1.0))) {
{
double u_33204 = ((num(({ const Value t61103[] = {sd_33186, Value(e_33203), Value(5.0)}; call(G.hash_268, undefined, t61103, uint32_t(3)); })) - 0.5) * 1.1); double v_33205 = ((num(({ const Value t61104[] = {sd_33186, Value(e_33203), Value(6.0)}; call(G.hash_268, undefined, t61104, uint32_t(3)); })) - 0.5) * 1.1); double r4_33206 = ((0.08 + (0.12 * num(({ const Value t61105[] = {sd_33186, Value(e_33203), Value(7.0)}; call(G.hash_268, undefined, t61105, uint32_t(3)); })))) * R6_33185);
(void)({ const Value t61106 = c2_33190; invoke(t61106, NM(119), SITE(38086), nullptr, uint32_t(0)); });
(void)({ const Value t61107 = c2_33190; ({ const Value t61108[] = {add(x_33183, Value((((u_33204 * C7_33195) - (v_33205 * S44_33196)) * R6_33185))), Value((y_33184 + (((u_33204 * S44_33196) + (v_33205 * C7_33195)) * R6_33185))), Value(r4_33206), Value((r4_33206 * 0.8)), Value(a2_33187), Value(0.0), Value(G.TAU53_3850)}; invoke(t61107, NM(324), SITE(38087), t61108, uint32_t(7)); }); });
(void)({ const Value t61109 = c2_33190; invoke(t61109, NM(291), SITE(38088), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t61110 = c2_33190; invoke(t61110, NM(40), SITE(38089), nullptr, uint32_t(0)); });
(void)({ const Value t61111 = c2_33190; invoke(t61111, NM(119), SITE(38090), nullptr, uint32_t(0)); });
(void)({ const Value t61112 = q2_33197; ({ const Value t61113[] = {Value(function(w3751, "", 2, {c2_33190}, 2))}; invoke(t61112, NM(21), SITE(38091), t61113, uint32_t(1)); }); });
(void)({ const Value t61114 = c2_33190; invoke(t61114, NM(277), SITE(38092), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61115 = ink2_33189; set(c2_33190, NM(289), t61115, SITE(38093)); t61115; });
(void)({ const double t61116 = 0.8; set(c2_33190, NM(290), Value(t61116), SITE(38094)); t61116; });
(void)({ const Value t61117 = c2_33190; invoke(t61117, NM(291), SITE(38095), nullptr, uint32_t(0)); });
return undefined;
}
// function 121508
Value w3749(const Call& c) { (void)c;   const Value x_33183 = c.fn->held_()[0]; const double C7_33195 = num(c.fn->held_()[1]); const double S44_33196 = num(c.fn->held_()[2]); const double R6_33185 = num(c.fn->held_()[3]); const double y_33184 = num(c.fn->held_()[4]);  const Value t61118 = listOf(c[0]); Value u_33198 = element(t61118, 0.0); Value v_33199 = element(t61118, 1.0); 
return listed({add(x_33183, Value((({ double t61119 = (num(u_33198) * C7_33195); (t61119 - (num(v_33199) * S44_33196)); }) * R6_33185))), Value((y_33184 + (({ double t61120 = (num(u_33198) * S44_33196); (t61120 + (num(v_33199) * C7_33195)); }) * R6_33185)))});
}
// function 122774
Value w3786(const Call& c) { (void)c;   const Value N8_33419 = c.fn->held_()[0]; const Value c2_33424 = c.fn->held_()[1]; const Value x02_33420 = c.fn->held_()[2]; const Value SP_33422 = c.fn->held_()[3]; const Value Y_33423 = c.fn->held_()[4]; const Value H22_33436 = c.fn->held_()[5]; const Value css12_33426 = c.fn->held_()[6]; const Value col_33441 = c.fn->held_()[7]; const Value here3_33438 = c.fn->held_()[8];  Value l_33462 = c[0]; 
Value a2_33463 = element(l_33462, 0.0); Value b_33464 = element(l_33462, (num(lengthOf(l_33462, SITE(38417))) - 1.0)); Value A3_33465 = ({ const Value t61662 = a2_33463; !truthy(t61662) ? t61662 : f3785(a2_33463, Value((num(a2_33463) - 1.0)), 2.5, here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); }); Value B14_33466 = ({ const bool t61663 = less(b_33464, Value((num(N8_33419) - 1.0)), 0); !t61663 ? Value(t61663) : f3785(b_33464, add(b_33464, Value(1.0)), 2.5, here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
(void)({ const Value t61664 = c2_33424; invoke(t61664, NM(119), SITE(38418), nullptr, uint32_t(0)); });
if (truthy(A3_33465)) {
(void)({ const Value t61665 = c2_33424; ({ const Value t61666[] = {element(A3_33465, 0.0), element(A3_33465, 1.0)}; invoke(t61665, NM(276), SITE(38419), t61666, uint32_t(2)); }); });
}
for (Walk t61667(l_33462); t61667.next();) { Value i_33467 = t61667.now();
(void)({ const Value t61668 = c2_33424; ({ const Value t61669[] = {add(x02_33420, Value((num(i_33467) * num(SP_33422)))), element(Y_33423, i_33467)}; invoke(t61668, NM(276), SITE(38420), t61669, uint32_t(2)); }); });
}
if (truthy(B14_33466)) {
{
(void)({ const Value t61670 = c2_33424; ({ const Value t61671[] = {element(B14_33466, 0.0), element(B14_33466, 1.0)}; invoke(t61670, NM(276), SITE(38421), t61671, uint32_t(2)); }); });
(void)({ const Value t61672 = c2_33424; ({ const Value t61673[] = {element(B14_33466, 0.0), add(element(B14_33466, 2.0), Value(1.0))}; invoke(t61672, NM(276), SITE(38422), t61673, uint32_t(2)); }); });
}
}
{ double e_33468 = (num(lengthOf(l_33462, SITE(38423))) - 1.0);
for (; (e_33468 >= 0.0); (e_33468 = (e_33468 - 1.0))) {
(void)({ const Value t61675 = c2_33424; ({ const Value t61676[] = {add(x02_33420, Value((num(element(l_33462, e_33468)) * num(SP_33422)))), add(element(H22_33436, element(l_33462, e_33468)), Value(1.0))}; invoke(t61675, NM(276), SITE(38424), t61676, uint32_t(2)); }); });
} }
if (truthy(A3_33465)) {
(void)({ const Value t61677 = c2_33424; ({ const Value t61678[] = {element(A3_33465, 0.0), add(element(A3_33465, 2.0), Value(1.0))}; invoke(t61677, NM(276), SITE(38425), t61678, uint32_t(2)); }); });
}
(void)({ const Value t61679 = c2_33424; invoke(t61679, NM(277), SITE(38426), nullptr, uint32_t(0)); });
(void)({ const Value t61681 = ({ const Value t61680[] = {col_33441}; call(css12_33426, undefined, t61680, uint32_t(1)); }); set(c2_33424, NM(27), t61681, SITE(38427)); t61681; });
(void)({ const Value t61682 = c2_33424; invoke(t61682, NM(204), SITE(38428), nullptr, uint32_t(0)); });
return undefined;
}
// function 123199
Value w3823(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0]; const double top3_33771 = num(c.fn->held_()[1]); const Value K2_33748 = c.fn->held_()[2]; const Value mixc18_33760 = c.fn->held_()[3]; const Value tone3_33761 = c.fn->held_()[4]; const Value z_33749 = c.fn->held_()[5]; const Value L5_33758 = c.fn->held_()[6]; const double dim15_33767 = num(c.fn->held_()[7]); const Value css12_33759 = c.fn->held_()[8];  Value q2_33777 = c[0]; 
Value g_33778 = ({ const Value t62299 = c2_33757; ({ const Value t62300[] = {Value(0.0), Value(top3_33771), Value(0.0), get(K2_33748, NM(872), SITE(38832))}; invoke(t62299, NM(301), SITE(38833), t62300, uint32_t(4)); }); });
Value b_33779 = ({ const Value t62301[] = {({ const Value t62302[] = {z_33749, ({ const Value t62303 = L5_33758; ({ const Value t62304[] = {q2_33777}; invoke(t62303, NM(193), SITE(38834), t62304, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62302, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38835)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62301, uint32_t(3)); });
(void)({ const Value t62305 = g_33778; ({ const Value t62306[] = {Value(0.0), ({ const Value t62307[] = {({ const Value t62308[] = {b_33779, get(L5_33758, NM(13), SITE(38836)), Value(((0.5 * num(get(L5_33758, NM(502), SITE(38837)))) + 0.06))}; call(mixc18_33760, undefined, t62308, uint32_t(3)); })}; call(css12_33759, undefined, t62307, uint32_t(1)); })}; invoke(t62305, NM(45), SITE(38838), t62306, uint32_t(2)); }); });
(void)({ const Value t62309 = g_33778; ({ const Value t62310[] = {Value(0.7), ({ const Value t62311[] = {({ const Value t62312[] = {b_33779, get(L5_33758, NM(506), SITE(38839)), Value(((0.34 * num(get(L5_33758, NM(502), SITE(38840)))) + 0.05))}; call(mixc18_33760, undefined, t62312, uint32_t(3)); })}; call(css12_33759, undefined, t62311, uint32_t(1)); })}; invoke(t62309, NM(45), SITE(38841), t62310, uint32_t(2)); }); });
(void)({ const Value t62313 = g_33778; ({ const Value t62314[] = {Value(1.0), ({ const Value t62315[] = {({ const Value t62316[] = {b_33779, get(L5_33758, NM(506), SITE(38842)), Value(((0.5 * num(get(L5_33758, NM(502), SITE(38843)))) + 0.08))}; call(mixc18_33760, undefined, t62316, uint32_t(3)); })}; call(css12_33759, undefined, t62315, uint32_t(1)); })}; invoke(t62313, NM(45), SITE(38844), t62314, uint32_t(2)); }); });
return g_33778;
}
// function 123596
Value w3867(const Call& c) { (void)c;     Value v_34083 = c[0]; 
return Value((num(v_34083) * 0.86));
}
// function 123608
Value w3870(const Call& c) { (void)c;   const Value a2_34086 = c.fn->held_()[0]; const Value w_34087 = c.fn->held_()[1];  Value __34098 = c[0]; Value e_34099 = c[1]; Value l_34100 = c[2]; 
Value x_34101 = ({ Value t63111 = add(a2_34086, Value(0.8)); add(t63111, Value(({ double t63110 = ((num(w_34087) - 1.6) * num(e_34099)); (t63110 / Jmax(3.0, (double(i32((num(w_34087) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_34101, Value(4.0)}), listed({x_34101, Value(5.2)})});
}
// gate2 124336
Value f3942(Value K2_34572, Value P15_34573, double x_34574, double w_34575, Value o_34576) { Globals& G = *now_; if (missing(o_34576)) o_34576 = Value(object()); 
Value f3_34577 = ({ const Value t64304[] = {K2_34572}; call(G.near6_3195, undefined, t64304, uint32_t(1)); }); Value red_34578 = get(o_34576, NM(24), SITE(39787)); double h4_34579 = (w_34575 * 0.34); Value s2_34580 = ({ const Value t64305 = get(o_34576, NM(103), SITE(39788)); truthy(t64305) ? t64305 : Value(2.0); }); Value wood5_34581 = ({ const Value t64306[] = {(truthy(red_34578) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34577, undefined, t64306, uint32_t(1)); }); Value tile2_34582 = ({ const Value t64307[] = {({ const Value t64310 = get(o_34576, NM(1778), SITE(39789)); truthy(t64310) ? t64310 : ({ Value t64309 = G.TILE5_4024; element(t64309, ({ const Value t64308[] = {s2_34580, Value(3.0)}; call(G.mod2_3982, undefined, t64308, uint32_t(2)); })); }); })}; call(f3_34577, undefined, t64307, uint32_t(1)); });
(void)({ const Value t64311 = P15_34573; ({ const Value t64312[] = {Value(((x_34574 - (w_34575 / 2.0)) - 0.8)), Value(0.0), Value((w_34575 + 1.6)), Value(0.4), ({ const Value t64313[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34577, undefined, t64313, uint32_t(1)); })}; invoke(t64311, NM(488), SITE(39790), t64312, uint32_t(5)); }); });
for (Walk t64314(listed({Value((-1.0)), Value(1.0)})); t64314.next();) { Value d_34584 = t64314.now();
{
(void)({ const Value t64315 = P15_34573; ({ const Value t64316[] = {Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - (w_34575 * 0.15))), Value(0.4), Value((w_34575 * 0.3)), Value(h4_34579), ({ const Value t64317[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34577, undefined, t64317, uint32_t(1)); })}; invoke(t64315, NM(488), SITE(39791), t64316, uint32_t(5)); }); });
if (less(get(P15_34573, NM(302), SITE(39792)), Value(4.0), 1)) {
{
(void)({ const Value t64318 = P15_34573; ({ const Value t64319[] = {listed({listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 1.0)), Value((h4_34579 * 0.6))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) - 0.3)), Value((h4_34579 * 0.86))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 0.5)), Value((h4_34579 * 0.8))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 1.0)), Value((h4_34579 * 0.5))}), listed({Value(((x_34574 + ((num(d_34584) * w_34575) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64320[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34577, undefined, t64320, uint32_t(1)); }), Value(false)}; invoke(t64318, NM(487), SITE(39793), t64319, uint32_t(3)); }); });
(void)({ const Value t64321 = P15_34573; ({ const Value t64322[] = {({ const Value t64323 = global(NM(122), SITE(39794)); ({ const Value t64324[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3943, "", 2, {Value(x_34574), d_34584, Value(w_34575), Value(h4_34579)}, 2))}; invoke(t64323, NM(123), SITE(39795), t64324, uint32_t(2)); }); }), wood5_34581, Value(1.0)}; invoke(t64321, NM(210), SITE(39796), t64322, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64325 = P15_34573; ({ const Value t64326[] = {({ const Value t64327 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64328[] = {Value(function(w3944, "", 1, {Value(x_34574), Value(w_34575), Value(h4_34579)}, 2))}; invoke(t64327, NM(16), SITE(39797), t64328, uint32_t(1)); }); }), wood5_34581, Value(Jmax(1.6, (0.55 * num(get(P15_34573, NM(302), SITE(39798))))))}; invoke(t64325, NM(210), SITE(39799), t64326, uint32_t(3)); }); });
(void)({ const Value t64329 = P15_34573; ({ const Value t64330[] = {Value(((x_34574 - (w_34575 / 2.0)) - 0.3)), Value((h4_34579 * 0.92)), Value((w_34575 + 0.6)), Value(0.5), wood5_34581}; invoke(t64329, NM(488), SITE(39800), t64330, uint32_t(5)); }); });
(void)({ const Value t64331[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.98)), Value((h4_34579 + 0.4)), Value(0.6), red_34578}; call(G.brackets_4033, undefined, t64331, uint32_t(7)); });
(void)({ const Value t64332[] = {K2_34572, P15_34573, Value(x_34574), Value(w_34575), Value((h4_34579 + 0.95)), Value((w_34575 * 0.1)), tile2_34582, made(SHAPE(630), {TX(578), Value((w_34575 * 0.1)), Value((w_34575 * 0.02))})}; call(G.roof4_3937, undefined, t64332, uint32_t(8)); });
double y_34583 = ((h4_34579 + 0.95) + (w_34575 * 0.09));
(void)({ const Value t64333 = P15_34573; ({ const Value t64334[] = {Value((x_34574 - (w_34575 * 0.43))), Value(y_34583), Value((w_34575 * 0.86)), Value((w_34575 * 0.13)), ({ const Value t64335[] = {G.PLASTER4_4026}; call(f3_34577, undefined, t64335, uint32_t(1)); })}; invoke(t64333, NM(488), SITE(39801), t64334, uint32_t(5)); }); });
(void)({ const Value t64336 = P15_34573; ({ const Value t64337[] = {({ const Value t64338 = global(NM(122), SITE(39802)); ({ const Value t64339[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3945, "", 2, {Value(x_34574), Value(w_34575), Value(y_34583)}, 2))}; invoke(t64338, NM(123), SITE(39803), t64339, uint32_t(2)); }); }), wood5_34581, Value(Jmax(1.2, (0.34 * num(get(P15_34573, NM(302), SITE(39804))))))}; invoke(t64336, NM(210), SITE(39805), t64337, uint32_t(3)); }); });
(void)({ const Value t64340 = P15_34573; ({ const Value t64341[] = {Value((x_34574 - (w_34575 * 0.5))), Value((y_34583 - 0.1)), Value(w_34575), Value(0.3), wood5_34581, Value(false)}; invoke(t64340, NM(488), SITE(39806), t64341, uint32_t(6)); }); });
(void)({ const Value t64342 = P15_34573; ({ const Value t64343[] = {listed({listed({listed({Value((x_34574 - (w_34575 * 0.5))), Value((y_34583 + 0.9))}), listed({Value((x_34574 + (w_34575 * 0.5))), Value((y_34583 + 0.9))})})}), wood5_34581, Value(1.0)}; invoke(t64342, NM(210), SITE(39807), t64343, uint32_t(3)); }); });
if (truthy(get(o_34576, NM(91), SITE(39808)))) {
{
(void)({ const Value t64344 = P15_34573; ({ const Value t64345[] = {Value((x_34574 - 1.3)), Value((y_34583 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64346[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34577, undefined, t64346, uint32_t(1)); })}; invoke(t64344, NM(488), SITE(39809), t64345, uint32_t(5)); }); });
(void)({ const Value t64347 = P15_34573; ({ const Value t64348[] = {get(o_34576, NM(91), SITE(39810)), Value(x_34574), Value((y_34583 + 0.66)), Value((less(lengthOf(get(o_34576, NM(91), SITE(39811)), SITE(39812)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64349 = K2_34572; ({ const Value t64350[] = {({ const Value t64351 = get(K2_34572, NM(207), SITE(39813)); ({ const Value t64352[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64351, NM(193), SITE(39814), t64352, uint32_t(1)); }); })}; invoke(t64349, NM(479), SITE(39815), t64350, uint32_t(1)); }); })}; invoke(t64347, NM(39), SITE(39816), t64348, uint32_t(5)); }); });
}
}
(void)({ const Value t64353[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.86)), Value(((y_34583 + (w_34575 * 0.13)) - 0.1)), Value(0.7), red_34578}; call(G.brackets_4033, undefined, t64353, uint32_t(7)); });
(void)({ const Value t64354[] = {K2_34572, P15_34573, Value(x_34574), Value((w_34575 * 0.86)), Value(((y_34583 + (w_34575 * 0.13)) + 0.5)), Value((w_34575 * 0.26)), tile2_34582, made(SHAPE(631), {Value((w_34575 * 0.13)), Value((w_34575 * 0.035))})}; call(G.roof4_3937, undefined, t64354, uint32_t(8)); });
if (truthy(get(o_34576, NM(1780), SITE(39817)))) {
(void)({ const Value t64355[] = {K2_34572, P15_34573, Value(x_34574), Value((h4_34579 * 0.62)), Value((w_34575 * 0.29)), Value((w_34575 * 0.34)), get(o_34576, NM(1780), SITE(39818)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3941, undefined, t64355, uint32_t(9)); });
}
return undefined;
}
// ferriswheel 125017
Value f3991(Value K2_35001, Value i_35002, Value T6_35003) { Globals& G = *now_; 
Value P15_35004 = ({ const Value t65606[] = {K2_35001, T6_35003}; call(G.at10_4036, undefined, t65606, uint32_t(2)); }); const Value t65607 = K2_35001; needObject(t65607); Value c2_35005 = get(t65607, NM(186), SITE(40322)); Value L5_35006 = get(t65607, NM(207), SITE(40323)); double R6_35007 = 50.0; double cy_35008 = 62.0; Value q2_35009 = ({ const Value t65608 = T6_35003; ({ const Value t65609[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65608, NM(484), SITE(40324), t65609, uint32_t(1)); }); }); double a0_35010 = (({ double t65610 = (num(get(K2_35001, NM(507), SITE(40325))) * 0.0065); (t65610 * G.TAU54_3907); }) / 6.0); Value n3_35011 = ({ const Value t65611[] = {K2_35001}; call(G.eve3_3928, undefined, t65611, uint32_t(1)); }); double W9_35012 = Jmax(1.0, (0.5 * num(get(P15_35004, NM(302), SITE(40326)))));
(void)({ const Value t65612[] = {K2_35001, P15_35004, Value(78.0), T6_35003, get(i_35002, NM(516), SITE(40327))}; call(G.quay3_4049, undefined, t65612, uint32_t(5)); });
(void)({ const Value t65613 = P15_35004; ({ const Value t65614[] = {listed({listed({listed({Value(0.0), Value(cy_35008)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35008)}), listed({Value(15.0), Value(0.0)})})}), q2_35009, Value(Jmax(1.4, (1.6 * num(get(P15_35004, NM(302), SITE(40328))))))}; invoke(t65613, NM(210), SITE(40329), t65614, uint32_t(3)); }); });
(void)({ const Value t65615 = c2_35005; invoke(t65615, NM(119), SITE(40330), nullptr, uint32_t(0)); });
(void)({ const Value t65616 = c2_35005; ({ const Value t65617[] = {({ const Value t65618 = P15_35004; ({ const Value t65619[] = {Value(0.0)}; invoke(t65618, NM(481), SITE(40331), t65619, uint32_t(1)); }); }), ({ const Value t65620 = P15_35004; ({ const Value t65621[] = {Value(cy_35008)}; invoke(t65620, NM(485), SITE(40332), t65621, uint32_t(1)); }); }), Value((R6_35007 * num(get(P15_35004, NM(302), SITE(40333))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65616, NM(275), SITE(40334), t65617, uint32_t(5)); }); });
(void)({ const Value t65622 = c2_35005; ({ const Value t65623[] = {({ const Value t65624 = P15_35004; ({ const Value t65625[] = {Value((R6_35007 * 0.93))}; invoke(t65624, NM(481), SITE(40335), t65625, uint32_t(1)); }); }), ({ const Value t65626 = P15_35004; ({ const Value t65627[] = {Value(cy_35008)}; invoke(t65626, NM(485), SITE(40336), t65627, uint32_t(1)); }); })}; invoke(t65622, NM(326), SITE(40337), t65623, uint32_t(2)); }); });
(void)({ const Value t65628 = c2_35005; ({ const Value t65629[] = {({ const Value t65630 = P15_35004; ({ const Value t65631[] = {Value(0.0)}; invoke(t65630, NM(481), SITE(40338), t65631, uint32_t(1)); }); }), ({ const Value t65632 = P15_35004; ({ const Value t65633[] = {Value(cy_35008)}; invoke(t65632, NM(485), SITE(40339), t65633, uint32_t(1)); }); }), Value(((R6_35007 * 0.93) * num(get(P15_35004, NM(302), SITE(40340))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65628, NM(275), SITE(40341), t65629, uint32_t(5)); }); });
{ double e_35013 = 0.0;
for (; (e_35013 < 24.0); (e_35013 = (e_35013 + 1.0))) {
{
double a2_35014 = (a0_35010 + (({ double t65635 = e_35013; (t65635 * G.TAU54_3907); }) / 24.0));
(void)({ const Value t65636 = c2_35005; ({ const Value t65637[] = {({ const Value t65638 = P15_35004; ({ const Value t65639[] = {Value(0.0)}; invoke(t65638, NM(481), SITE(40342), t65639, uint32_t(1)); }); }), ({ const Value t65640 = P15_35004; ({ const Value t65641[] = {Value(cy_35008)}; invoke(t65640, NM(485), SITE(40343), t65641, uint32_t(1)); }); })}; invoke(t65636, NM(326), SITE(40344), t65637, uint32_t(2)); }); });
(void)({ const Value t65642 = c2_35005; ({ const Value t65643[] = {({ const Value t65644 = P15_35004; ({ const Value t65645[] = {Value((std::cos(a2_35014) * R6_35007))}; invoke(t65644, NM(481), SITE(40345), t65645, uint32_t(1)); }); }), ({ const Value t65646 = P15_35004; ({ const Value t65647[] = {Value((cy_35008 + (std::sin(a2_35014) * R6_35007)))}; invoke(t65646, NM(485), SITE(40346), t65647, uint32_t(1)); }); })}; invoke(t65642, NM(276), SITE(40347), t65643, uint32_t(2)); }); });
}
} }
(void)({ const Value t65648 = q2_35009; set(c2_35005, NM(289), t65648, SITE(40348)); t65648; });
(void)({ const double t65649 = (W9_35012 * 0.9); set(c2_35005, NM(290), Value(t65649), SITE(40349)); t65649; });
(void)({ const Value t65650 = c2_35005; invoke(t65650, NM(291), SITE(40350), nullptr, uint32_t(0)); });
{ double e_35015 = 0.0;
for (; (e_35015 < 72.0); (e_35015 = (e_35015 + 1.0))) {
{
double a2_35016 = (a0_35010 + (({ double t65652 = e_35015; (t65652 * G.TAU54_3907); }) / 72.0));
(void)({ const Value t65653 = P15_35004; ({ const Value t65654[] = {Value((std::cos(a2_35016) * (R6_35007 + 2.0))), Value(((cy_35008 + (std::sin(a2_35016) * (R6_35007 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65655 = T6_35003; ({ const Value t65656[] = {({ Value t65657 = G.BAND_3915; element(t65657, Jmod(e_35015, 6.0)); })}; invoke(t65655, NM(484), SITE(40351), t65656, uint32_t(1)); }); }), Value(false)}; invoke(t65653, NM(349), SITE(40352), t65654, uint32_t(5)); }); });
}
} }
if (less(n3_35011, Value(0.05), 1)) {
{
double k_35017 = std::floor((num(get(K2_35001, NM(507), SITE(40353))) / 5.0)); Value cols3_35018 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65658 = c2_35005; invoke(t65658, NM(35), SITE(40354), nullptr, uint32_t(0)); });
(void)({ const Value t65659 = TX(751); set(c2_35005, NM(468), t65659, SITE(40355)); t65659; });
{ double ring7_35019 = 1.0;
for (; (ring7_35019 <= 6.0); (ring7_35019 = (ring7_35019 + 1.0))) {
{
(void)({ const Value t65661 = c2_35005; invoke(t65661, NM(119), SITE(40356), nullptr, uint32_t(0)); });
{ double e_35020 = 0.0;
for (; (e_35020 < 48.0); (e_35020 = (e_35020 + 1.0))) {
{
double a2_35021 = (a0_35010 + (({ double t65663 = e_35020; (t65663 * G.TAU54_3907); }) / 48.0)); double rr2_35022 = ((R6_35007 * ring7_35019) / 6.0);
(void)({ const Value t65664 = c2_35005; ({ const Value t65665[] = {Value((num(({ const Value t65666 = P15_35004; ({ const Value t65667[] = {Value((std::cos(a2_35021) * rr2_35022))}; invoke(t65666, NM(481), SITE(40357), t65667, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65668 = P15_35004; ({ const Value t65669[] = {Value((cy_35008 + (std::sin(a2_35021) * rr2_35022)))}; invoke(t65668, NM(485), SITE(40358), t65669, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65664, NM(120), SITE(40359), t65665, uint32_t(4)); }); });
}
} }
(void)({ const Value t65676 = ({ const Value t65670 = K2_35001; ({ const Value t65671[] = {({ const Value t65672 = K2_35001; ({ const Value t65673[] = {element(cols3_35018, Jmod((k_35017 + ring7_35019), 5.0)), element(cols3_35018, Jmod(((k_35017 + ring7_35019) + 1.0), 5.0)), ({ const Value t65674[] = {Value(Jmod((num(get(K2_35001, NM(507), SITE(40360))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65674, uint32_t(3)); })}; invoke(t65672, NM(480), SITE(40361), t65673, uint32_t(3)); }); }), Value((num(n3_35011) * (0.55 + (0.4 * std::sin(({ double t65675 = (num(get(K2_35001, NM(507), SITE(40362))) * 1.4); (t65675 - (ring7_35019 * 0.9)); }))))))}; invoke(t65670, NM(479), SITE(40363), t65671, uint32_t(2)); }); }); set(c2_35005, NM(27), t65676, SITE(40364)); t65676; });
(void)({ const Value t65677 = c2_35005; invoke(t65677, NM(204), SITE(40365), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65678 = c2_35005; invoke(t65678, NM(40), SITE(40366), nullptr, uint32_t(0)); });
(void)({ const Value t65679[] = {K2_35001, ({ const Value t65680 = P15_35004; ({ const Value t65681[] = {Value(0.0)}; invoke(t65680, NM(481), SITE(40367), t65681, uint32_t(1)); }); }), ({ const Value t65682 = P15_35004; ({ const Value t65683[] = {Value(cy_35008)}; invoke(t65682, NM(485), SITE(40368), t65683, uint32_t(1)); }); }), Value(((R6_35007 * 1.2) * num(get(P15_35004, NM(302), SITE(40369))))), element(cols3_35018, Jmod(k_35017, 5.0)), Value((0.3 * num(n3_35011)))}; call(G.glow3_3199, undefined, t65679, uint32_t(6)); });
}
}
(void)({ const Value t65684 = P15_35004; ({ const Value t65685[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65686 = T6_35003; ({ const Value t65687[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65686, NM(484), SITE(40370), t65687, uint32_t(1)); }); })}; invoke(t65684, NM(488), SITE(40371), t65685, uint32_t(5)); }); });
return undefined;
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0], c[1], c[2])); }
// plot2 129429
Value f4048(Value sc_35513, Value X_35514, Value n3_35515, Value side8_35516) { Globals& G = *now_; 
Value w_35517 = get(sc_35513, NM(4), SITE(41036)); Value id_35518 = get(get(w_35517, NM(104), SITE(41037)), NM(80), SITE(41038)); Value T6_35519 = element(G.PLOTS_4187, id_35518); Value W9_35520 = ({ Value t66893; t66893 = ({ const Value t66894 = T6_35519; if (t66894.none()) goto L66892; element(t66894, element(G.Z4_4184, n3_35515)); }); L66892: t66893; });
if (((!truthy(W9_35520) || less(element(G.Z4_4184, n3_35515), Value(900.0), 1)) || less(({ const Value t66895 = w_35517; ({ const Value t66896[] = {X_35514, Value(function(w4049, "", 1, {}, 2))}; invoke(t66895, NM(267), SITE(41039), t66896, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35521 = equal(id_35518, TX(527)); double k_35522 = (less(side8_35516, Value(0.0), 1) ? G.OTHER2_4185 : 0.0); Value sd_35523 = get(w_35517, NM(516), SITE(41040));
Box* i_35524 = box(Value(std::floor((num(X_35514) / num(W9_35520)))));
if (less(({ const Value t66897[] = {w_35517, i_35524->v, W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66897, uint32_t(6)); }), X_35514, 1)) {
(i_35524->v = Value((num(i_35524->v) - 1.0)));
}

Value a2_35526 = ({ const Value t66898[] = {w_35517, i_35524->v, W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66898, uint32_t(6)); }); Value b_35527 = ({ const Value t66899[] = {w_35517, add(i_35524->v, Value(1.0)), W9_35520, n3_35515, Value(asia2_35521), Value(k_35522)}; call(G.cross3_4191, undefined, t66899, uint32_t(6)); });
if ((less(f4050(0.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515), Value((asia2_35521 ? 0.93 : 0.9)), 1) || less(({ const Value t66900 = get(sc_35513, NM(104), SITE(41041)); ({ const Value t66901[] = {X_35514, element(G.Z4_4184, n3_35515)}; invoke(t66900, NM(531), SITE(41042), t66901, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66905 = listOf(({ const Value t66902 = (asia2_35521 ? G.crop_7741 : G.crop2_3922); ({ const Value t66903[] = {({ Value t66904 = get(sc_35513, NM(560), SITE(41043)); add(t66904, Value(((num(f4050(1.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5) * (asia2_35521 ? 34.0 : 16.0)))); })}; call(t66902, undefined, t66903, uint32_t(1)); }); })); Value c2_35528 = element(t66905, 0.0); Value u_35529 = element(t66905, 1.0);
if ((!asia2_35521 && less(f4050(7.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515), Value(0.1), 0))) {
(void)(c2_35528 = TX(2388));
}
Value q2_35530 = (equal(c2_35528, TX(2388)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35528, TX(634)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35528, TX(50)) ? ({ const Value t66906[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35529))))}; call(G.mixc6_4186, undefined, t66906, uint32_t(3)); }) : (equal(c2_35528, TX(57)) ? (asia2_35521 ? ({ const Value t66907[] = {({ const Value t66908[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35529}; call(G.mixc6_4186, undefined, t66908, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) * 0.5))}; call(G.mixc6_4186, undefined, t66907, uint32_t(3)); }) : ({ const Value t66909[] = {({ const Value t66910[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66911[] = {u_35529, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66911, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66910, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66913 = (num(({ const Value t66912[] = {u_35529, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66912, uint32_t(3)); })) * 0.7); (t66913 + (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) * 0.12)); }))}; call(G.mixc6_4186, undefined, t66909, uint32_t(3)); })) : (equal(c2_35528, TX(2182)) ? (asia2_35521 ? ({ const Value t66914[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66915[] = {add(u_35529, Value((0.3 * (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66915, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66914, uint32_t(3)); }) : ({ const Value t66916[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66917[] = {add(u_35529, Value((0.3 * (num(f4050(3.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66917, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t66916, uint32_t(3)); })) : (asia2_35521 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66918[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4050(4.0, sd_35523, asia2_35521, i_35524, k_35522, n3_35515)}; call(G.mixc6_4186, undefined, t66918, uint32_t(3)); })))))));
return listed({(equal(c2_35528, TX(57)) ? q2_35530 : (asia2_35521 ? ({ const Value t66919 = sc_35513; ({ const Value t66920[] = {f1178(q2_35530, undefined)}; invoke(t66919, NM(575), SITE(41044), t66920, uint32_t(1)); }); }) : f1178(q2_35530, undefined))), Value((equal(c2_35528, TX(634)) && less(get(sc_35513, NM(559), SITE(41045)), Value(0.35), 0))), a2_35526, b_35527});
}
// h4 129435
Value f4050(double q3_35532, Value sd_35523, bool asia2_35521, Box* i_35524, double k_35522, Value n3_35515) { Globals& G = *now_; 
return ({ const Value t66921[] = {sd_35523, Value(((asia2_35521 ? 1400.0 : 3400.0) + q3_35532)), add(i_35524->v, Value(k_35522)), n3_35515}; call(G.hash_268, undefined, t66921, uint32_t(4)); });
}
// function 130346
Value w4218(const Call& c) { (void)c;     Value l_36551 = c[0]; 
return element(l_36551, (num(lengthOf(l_36551, SITE(42297))) - 2.0));
}
// function 130392
Value w4222(const Call& c) { (void)c;   const Value C7_36588 = c.fn->held_()[0];  Value c2_36608 = c[0]; 
return ({ const Value t68623 = c2_36608; ({ const Value t68624[] = {Value(function(w4223, "", 2, {C7_36588}, 2))}; invoke(t68623, NM(16), SITE(42336), t68624, uint32_t(1)); }); });
}
// sown 130706
Value f4282(Value sc_37090, Value L5_37091, Value out10_37092, double S03_37093, Value len3_37094, Value free4_37095) { Globals& G = *now_; 
Value w_37096 = get(sc_37090, NM(4), SITE(42858)); Value sd_37097 = get(w_37096, NM(516), SITE(42859)); Value doy_37098 = get(sc_37090, NM(560), SITE(42860)); Value keep4_37099 = f4243(sc_37090, Value(S03_37093), add(Value(S03_37093), len3_37094));
for (Walk t69415(listed({Value((-1.0)), Value(1.0)})); t69415.next();) { Value side8_37100 = t69415.now();
{ Value s2_37101 = Value(S03_37093);
for (; ({ Value t69417 = s2_37101; less(t69417, add(Value(S03_37093), len3_37094), 0); }); ) {
{
Value P15_37102 = f2075(w_37096, s2_37101, side8_37100);
if (!truthy(P15_37102)) {
{
(void)(s2_37101 = add(s2_37101, Value(4.0)));
continue;
}
}
double end2_37103 = ({ Value t69418 = add(Value(S03_37093), len3_37094); Jmin(num(t69418), num(get(P15_37102, NM(61), SITE(42861)))); }); const Value t69419 = P15_37102; needObject(t69419); Value kind3_37104 = get(t69419, NM(83), SITE(42862)); Value K2_37105 = get(t69419, NM(1204), SITE(42863)); Value F6_37106 = f2079(kind3_37104, doy_37098); Value c2_37107 = ({ const Value t69420 = sc_37090; ({ const Value t69421[] = {get(F6_37106, NM(186), SITE(42864)), Value(0.6)}; invoke(t69420, NM(512), SITE(42865), t69421, uint32_t(2)); }); });
if (equal(kind3_37104, TX(2563))) {
{
(void)({ Value t69423 = s2_37101; f4293(sc_37090, L5_37091, out10_37092, P15_37102, t69423, end2_37103, side8_37100, c2_37107, F6_37106, ({ const Value t69422[] = {P15_37102, doy_37098}; call(G.cutNow_2531, undefined, t69422, uint32_t(2)); }), free4_37095, keep4_37099); });
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42866)), Value(0.1)));
continue;
}
}
Value T6_37108 = element(G.STEPS5_4275, kind3_37104);
if (!truthy(T6_37108)) {
{
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42867)), Value(0.1)));
continue;
}
}
{ Box* i_37109 = box(Value(std::ceil(({ double t69426 = ({ Value t69425 = s2_37101; (num(t69425) - num(get(P15_37102, NM(117), SITE(42868)))); }); (t69426 / num(get(K2_37105, NM(1502), SITE(42869)))); }))));
for (bool t69424 = false;; t69424 = true) { if (t69424) { i_37109 = box(i_37109->v); (i_37109->v = Value((num(i_37109->v) + 1.0)));
 } if (!less(({ Value t69428 = get(P15_37102, NM(117), SITE(42870)); add(t69428, Value(({ Value t69427 = i_37109->v; (num(t69427) * num(get(K2_37105, NM(1502), SITE(42871)))); }))); }), Value(end2_37103), 0)) break;
{
Value X_37110 = ({ Value t69430 = get(P15_37102, NM(117), SITE(42872)); add(t69430, Value(({ Value t69429 = i_37109->v; (num(t69429) * num(get(K2_37105, NM(1502), SITE(42873)))); }))); }); double H7_37112 = ({ double t69432 = ({ Value t69431 = get(K2_37105, NM(227), SITE(42874)); (num(t69431) * num(get(F6_37106, NM(145), SITE(42875)))); }); (t69432 * (0.94 + (0.12 * num(f4283(0.0, sd_37097, P15_37102, i_37109))))); }); Value tone_2_37113 = ({ const Value t69433 = c2_37107; ({ const Value t69434[] = {Value(function(w4284, "", 1, {sd_37097, P15_37102, Value(reinterpret_cast<uint64_t>(i_37109), 0)}, 2))}; invoke(t69433, NM(16), SITE(42876), t69434, uint32_t(1)); }); });
if (!truthy(({ const Value t69435[] = {X_37110, Value(5.0)}; call(free4_37095, undefined, t69435, uint32_t(2)); }))) {
continue;
}
Box* a2_37114 = box(null);
{ double j_37117 = 0.0;
for (; ({ double t69437 = j_37117; less(Value(t69437), lengthOf(T6_37108, SITE(42877)), 0); }); (j_37117 = (j_37117 + 1.0))) {
{
Value d_37118 = (truthy(j_37117) ? element(T6_37108, j_37117) : Value(({ Value t69439 = element(T6_37108, 0.0); Jmax(num(t69439), num(({ Value t69438 = get(K2_37105, NM(123), SITE(42878)); add(t69438, Value((1.4 * num(f4283(2.0, sd_37097, P15_37102, i_37109))))); }))); }))); Value b_37119 = ({ const Value t69440[] = {sc_37090, out10_37092, X_37110, d_37118, side8_37100}; call(G.spot4_4276, undefined, t69440, uint32_t(5)); });
if (truthy(({ const Value t69441[] = {keep4_37099, X_37110, d_37118, side8_37100}; call(G.held3_4266, undefined, t69441, uint32_t(4)); }))) {
{
(void)(a2_37114->v = null);
continue;
}
}
if (!truthy(a2_37114->v)) {
{
(void)(a2_37114->v = b_37119);
(void)({ Value t69444 = a2_37114->v; ({ const Value t69443 = ({ const Value t69442 = d_37118; set(a2_37114->v, NM(1817), t69442, SITE(42879)); t69442; }); set(t69444, NM(473), t69443, SITE(42880)); t69443; }); });
(void)({ const double t69445 = 1.0; set(a2_37114->v, NM(177), Value(t69445), SITE(42881)); t69445; });
continue;
}
}
(void)({ const Value t69446 = d_37118; set(b_37119, NM(1817), t69446, SITE(42882)); t69446; });
if (!truthy(({ const Value t69447[] = {sc_37090, a2_37114->v, b_37119, X_37110, side8_37100}; call(G.good_4277, undefined, t69447, uint32_t(5)); }))) {
break;
}
bool core2_37120 = ((equal(kind3_37104, TX(1948)) && less(d_37118, Value(G.T_VINES_4273), 2)) && less(get(F6_37106, NM(280), SITE(42883)), Value(0.5), 3));
if (equal(kind3_37104, TX(1950))) {
{
}
} else {
if (less(get(F6_37106, NM(280), SITE(42884)), Value(0.05), 1)) {
{
double wild3_37121 = (equal(kind3_37104, TX(1948)) ? 0.34 : 0.16); double wa_37122 = (0.82 + (0.36 * num(f4283((30.0 + j_37117), sd_37097, P15_37102, i_37109)))); double wb_37123 = (0.82 + (0.36 * num(f4283((31.0 + j_37117), sd_37097, P15_37102, i_37109)))); double W9_37124 = (({ Value t69448 = get(K2_37105, NM(295), SITE(42885)); (num(t69448) * (0.4 + (0.6 * num(get(F6_37106, NM(280), SITE(42886)))))); }) * (core2_37120 ? 0.5 : 1.0)); double n3_37125 = (W9_37124 * 0.62); double ha_37126 = ((H7_37112 * ((1.0 - (wild3_37121 / 2.0)) + (wild3_37121 * num(f4283((5.0 + j_37117), sd_37097, P15_37102, i_37109))))) * (core2_37120 ? 0.8 : 1.0)); double hb_37127 = ((H7_37112 * ((1.0 - (wild3_37121 / 2.0)) + (wild3_37121 * num(f4283((6.0 + j_37117), sd_37097, P15_37102, i_37109))))) * (core2_37120 ? 0.8 : 1.0)); double g_37128 = 5.0; double u0_37129 = (num(get(a2_37114->v, NM(473), SITE(42887))) * g_37128); double u1_37130 = (num(d_37118) * g_37128); double k_37131 = (num(i_37109->v) * 3.7); double foot8_37132 = (equal(kind3_37104, TX(1948)) ? (core2_37120 ? 0.72 : 0.55) : 0.1); Value tone3_37133 = (core2_37120 ? ({ const Value t69449[] = {tone_2_37113, Value(0.62)}; call(G.mul_4274, undefined, t69449, uint32_t(2)); }) : tone_2_37113);
(void)({ const Value t69450 = L5_37091; ({ const Value t69451[] = {({ const Value t69452 = a2_37114->v; ({ const Value t69453[] = {Value(((-W9_37124) * wa_37122)), Value(foot8_37132)}; invoke(t69452, NM(81), SITE(42888), t69453, uint32_t(2)); }); }), ({ const Value t69454 = b_37119; ({ const Value t69455[] = {Value(((-W9_37124) * wb_37123)), Value(foot8_37132)}; invoke(t69454, NM(81), SITE(42889), t69455, uint32_t(2)); }); }), ({ const Value t69456 = b_37119; ({ const Value t69457[] = {Value(((-n3_37125) * wb_37123)), Value(hb_37127)}; invoke(t69456, NM(81), SITE(42890), t69457, uint32_t(2)); }); }), ({ const Value t69458 = a2_37114->v; ({ const Value t69459[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69458, NM(81), SITE(42891), t69459, uint32_t(2)); }); }), ({ const Value t69460[] = {tone3_37133, Value(0.76)}; call(G.mul_4274, undefined, t69460, uint32_t(2)); }), Value(4.0), f4285(0.0, u0_37129, k_37131, g_37128), f4285(0.0, u1_37130, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285(H7_37112, u0_37129, k_37131, g_37128)}; invoke(t69450, NM(767), SITE(42892), t69451, uint32_t(10)); }); });
(void)({ const Value t69461 = L5_37091; ({ const Value t69462[] = {({ const Value t69463 = a2_37114->v; ({ const Value t69464[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69463, NM(81), SITE(42893), t69464, uint32_t(2)); }); }), ({ const Value t69465 = b_37119; ({ const Value t69466[] = {Value(((-n3_37125) * wb_37123)), Value(hb_37127)}; invoke(t69465, NM(81), SITE(42894), t69466, uint32_t(2)); }); }), ({ const Value t69467 = b_37119; ({ const Value t69468[] = {Value((n3_37125 * wb_37123)), Value(hb_37127)}; invoke(t69467, NM(81), SITE(42895), t69468, uint32_t(2)); }); }), ({ const Value t69469 = a2_37114->v; ({ const Value t69470[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69469, NM(81), SITE(42896), t69470, uint32_t(2)); }); }), ({ const Value t69471[] = {tone3_37133, Value(1.08)}; call(G.mul_4274, undefined, t69471, uint32_t(2)); }), Value(4.0), f4285(H7_37112, u0_37129, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285((H7_37112 + (2.0 * n3_37125)), u1_37130, k_37131, g_37128), f4285((H7_37112 + (2.0 * n3_37125)), u0_37129, k_37131, g_37128)}; invoke(t69461, NM(767), SITE(42897), t69462, uint32_t(10)); }); });
(void)({ const Value t69472 = L5_37091; ({ const Value t69473[] = {({ const Value t69474 = a2_37114->v; ({ const Value t69475[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69474, NM(81), SITE(42898), t69475, uint32_t(2)); }); }), ({ const Value t69476 = b_37119; ({ const Value t69477[] = {Value((n3_37125 * wb_37123)), Value(hb_37127)}; invoke(t69476, NM(81), SITE(42899), t69477, uint32_t(2)); }); }), ({ const Value t69478 = b_37119; ({ const Value t69479[] = {Value((W9_37124 * wb_37123)), Value(foot8_37132)}; invoke(t69478, NM(81), SITE(42900), t69479, uint32_t(2)); }); }), ({ const Value t69480 = a2_37114->v; ({ const Value t69481[] = {Value((W9_37124 * wa_37122)), Value(foot8_37132)}; invoke(t69480, NM(81), SITE(42901), t69481, uint32_t(2)); }); }), ({ const Value t69482[] = {tone3_37133, Value(0.9)}; call(G.mul_4274, undefined, t69482, uint32_t(2)); }), Value(4.0), f4285(H7_37112, u0_37129, k_37131, g_37128), f4285(H7_37112, u1_37130, k_37131, g_37128), f4285(0.0, u1_37130, k_37131, g_37128), f4285(0.0, u0_37129, k_37131, g_37128)}; invoke(t69472, NM(767), SITE(42902), t69473, uint32_t(10)); }); });
if (truthy(get(a2_37114->v, NM(177), SITE(42903)))) {
{
(void)({ const Value t69483 = L5_37091; ({ const Value t69484[] = {({ const Value t69485 = a2_37114->v; ({ const Value t69486[] = {Value(((-W9_37124) * wa_37122)), Value(foot8_37132)}; invoke(t69485, NM(81), SITE(42904), t69486, uint32_t(2)); }); }), ({ const Value t69487 = a2_37114->v; ({ const Value t69488[] = {Value(((-n3_37125) * wa_37122)), Value(ha_37126)}; invoke(t69487, NM(81), SITE(42905), t69488, uint32_t(2)); }); }), ({ const Value t69489 = a2_37114->v; ({ const Value t69490[] = {Value((n3_37125 * wa_37122)), Value(ha_37126)}; invoke(t69489, NM(81), SITE(42906), t69490, uint32_t(2)); }); }), ({ const Value t69491 = a2_37114->v; ({ const Value t69492[] = {Value((W9_37124 * wa_37122)), Value(foot8_37132)}; invoke(t69491, NM(81), SITE(42907), t69492, uint32_t(2)); }); }), ({ const Value t69493[] = {tone3_37133, Value(0.84)}; call(G.mul_4274, undefined, t69493, uint32_t(2)); }), Value(4.0), f4285(0.0, 0.0, k_37131, g_37128), f4285(H7_37112, 0.0, k_37131, g_37128), f4285(H7_37112, ((2.0 * W9_37124) * g_37128), k_37131, g_37128), f4285(0.0, ((2.0 * W9_37124) * g_37128), k_37131, g_37128)}; invoke(t69483, NM(767), SITE(42908), t69484, uint32_t(10)); }); });
(void)({ const double t69494 = 0.0; set(a2_37114->v, NM(177), Value(t69494), SITE(42909)); t69494; });
}
}
}
}
}
if ((equal(kind3_37104, TX(1950)) || equal(kind3_37104, TX(1948)))) {
{
double tall2_37137 = (equal(kind3_37104, TX(1950)) ? 7.0 : 1.75); Value wood5_37138 = ({ const Value t69495 = sc_37090; ({ const Value t69496[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69495, NM(512), SITE(42910), t69496, uint32_t(2)); }); }); double t_37139 = (equal(kind3_37104, TX(1950)) ? 0.1 : 0.05);
for (Walk t69497((truthy(get(a2_37114->v, NM(766), SITE(42911))) ? listed({b_37119}) : listed({a2_37114->v, b_37119}))); t69497.next();) { Value e_37140 = t69497.now();
{
if (less(get(e_37140, NM(1817), SITE(42912)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69498 = L5_37091; ({ const Value t69499[] = {({ const Value t69500 = e_37140; ({ const Value t69501[] = {Value((-t_37139)), Value(0.0)}; invoke(t69500, NM(81), SITE(42913), t69501, uint32_t(2)); }); }), ({ const Value t69502 = e_37140; ({ const Value t69503[] = {Value(t_37139), Value(0.0)}; invoke(t69502, NM(81), SITE(42914), t69503, uint32_t(2)); }); }), ({ const Value t69504 = e_37140; ({ const Value t69505[] = {Value(t_37139), Value(tall2_37137)}; invoke(t69504, NM(81), SITE(42915), t69505, uint32_t(2)); }); }), ({ const Value t69506 = e_37140; ({ const Value t69507[] = {Value((-t_37139)), Value(tall2_37137)}; invoke(t69506, NM(81), SITE(42916), t69507, uint32_t(2)); }); }), wood5_37138, Value(3.0)}; invoke(t69498, NM(767), SITE(42917), t69499, uint32_t(6)); }); });
(void)({ const double t69508 = 1.0; set(e_37140, NM(766), Value(t69508), SITE(42918)); t69508; });
}
}
for (Walk t69509((equal(kind3_37104, TX(1950)) ? listed({Value(6.9)}) : (less(get(F6_37106, NM(280), SITE(42919)), Value(0.5), 0) ? (less(d_37118, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69509.next();) { Value y_37141 = t69509.now();
(void)({ const Value t69510 = L5_37091; ({ const Value t69511[] = {({ const Value t69512 = a2_37114->v; ({ const Value t69513[] = {Value(0.0), y_37141}; invoke(t69512, NM(81), SITE(42920), t69513, uint32_t(2)); }); }), ({ const Value t69514 = b_37119; ({ const Value t69515[] = {Value(0.0), y_37141}; invoke(t69514, NM(81), SITE(42921), t69515, uint32_t(2)); }); }), ({ const Value t69516 = b_37119; ({ const Value t69517[] = {Value(0.0), add(y_37141, Value(0.05))}; invoke(t69516, NM(81), SITE(42922), t69517, uint32_t(2)); }); }), ({ const Value t69518 = a2_37114->v; ({ const Value t69519[] = {Value(0.0), add(y_37141, Value(0.05))}; invoke(t69518, NM(81), SITE(42923), t69519, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69510, NM(767), SITE(42924), t69511, uint32_t(6)); }); });
}
if (((equal(kind3_37104, TX(1948)) && less(get(F6_37106, NM(280), SITE(42925)), Value(0.5), 0)) && less(d_37118, Value(17.0), 0))) {
{ Value x_37142 = add(get(a2_37114->v, NM(473), SITE(42926)), Value(0.7)); double e_37143 = 0.0;
for (; less(x_37142, d_37118, 0); (void)(x_37142 = add(x_37142, Value(1.5))), (e_37143 = (e_37143 + 1.0))) {
{
double u_37144 = ({ double t69522 = ({ Value t69521 = x_37142; (num(t69521) - num(get(a2_37114->v, NM(473), SITE(42927)))); }); (t69522 / (num(d_37118) - num(get(a2_37114->v, NM(473), SITE(42928))))); }); double n3_37146 = (0.12 * (num(f4283(({ double t69523 = (70.0 + e_37143); (t69523 + (9.0 * j_37117)); }), sd_37097, P15_37102, i_37109)) - 0.5));
(void)({ const Value t69524 = L5_37091; ({ const Value t69525[] = {f4286((-0.045), 0.0, a2_37114, b_37119, u_37144), f4286(0.045, 0.0, a2_37114, b_37119, u_37144), f4286((n3_37146 + 0.07), 0.85, a2_37114, b_37119, u_37144), f4286((n3_37146 - 0.07), 0.85, a2_37114, b_37119, u_37144), ({ const Value t69526 = sc_37090; ({ const Value t69527[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69526, NM(512), SITE(42929), t69527, uint32_t(2)); }); }), Value(3.0)}; invoke(t69524, NM(767), SITE(42930), t69525, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69528 = d_37118; set(b_37119, NM(473), t69528, SITE(42931)); t69528; });
(void)(a2_37114->v = b_37119);
}
} }
}
} }
(void)(s2_37101 = add(get(P15_37102, NM(61), SITE(42932)), Value(0.1)));
}
} }
}
return undefined;
}
// fr 131334
Value f4343(Value c2_37553, Value sc_37539) { 
return ({ const Value t70206 = sc_37539; ({ const Value t70207[] = {c2_37553}; invoke(t70206, NM(512), SITE(43422), t70207, uint32_t(1)); }); });
}
// run9 131547
Value f4365(double x02_37739, double x12_37740, Value m3_37735, Value tar5_37730, Value i_37729, Value up6_37734, Value L5_37728, Value a2_37733, double H7_37736, Value c2_37737) { Globals& G = *now_; 
double N8_37741 = Jmax(1.0, Jround(((x12_37740 - x02_37739) / 13.0)));
{ double n3_37742 = 0.0;
for (; (n3_37742 < N8_37741); (n3_37742 = (n3_37742 + 1.0))) {
{
Value p_37743 = ({ const Value t70431[] = {Value(x02_37739), Value(x12_37740), Value((n3_37742 / N8_37741))}; call(G.mix3_265, undefined, t70431, uint32_t(3)); }); Value q2_37744 = ({ const Value t70432[] = {Value(x02_37739), Value(x12_37740), Value(((n3_37742 + 1.0) / N8_37741))}; call(G.mix3_265, undefined, t70432, uint32_t(3)); }); Value s2_37745 = add(m3_37735, p_37743); Value t_37746 = add(m3_37735, q2_37744); Value o_37747 = add(({ const Value t70433[] = {i_37729, s2_37745}; call(tar5_37730, undefined, t70433, uint32_t(2)); }), Value(2.05)); Value r4_37748 = add(({ const Value t70434[] = {i_37729, t_37746}; call(tar5_37730, undefined, t70434, uint32_t(2)); }), Value(2.05)); double k_37749 = (truthy(double(i32(n3_37742) & i32(1.0))) ? 1.0 : 0.965); double f3_37750 = (({ Value t70437 = ({ const Value t70435[] = {s2_37745, add(o_37747, Value(0.2))}; call(up6_37734, undefined, t70435, uint32_t(2)); }); Jmin(Jmin(num(t70437), num(({ const Value t70436[] = {t_37746, add(r4_37748, Value(0.2))}; call(up6_37734, undefined, t70436, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70438 = L5_37728; ({ const Value t70439[] = {({ const Value t70440[] = {s2_37745, o_37747, Value((-0.02))}; call(a2_37733, undefined, t70440, uint32_t(3)); }), ({ const Value t70441[] = {t_37746, r4_37748, Value((-0.02))}; call(a2_37733, undefined, t70441, uint32_t(3)); }), ({ const Value t70442[] = {t_37746, r4_37748, Value(H7_37736)}; call(a2_37733, undefined, t70442, uint32_t(3)); }), ({ const Value t70443[] = {s2_37745, o_37747, Value(H7_37736)}; call(a2_37733, undefined, t70443, uint32_t(3)); }), ({ const Value t70444[] = {c2_37737, Value((0.9 * k_37749))}; call(G.dim7_4295, undefined, t70444, uint32_t(2)); }), Value(3.0)}; invoke(t70438, NM(767), SITE(43567), t70439, uint32_t(6)); }); });
(void)({ const Value t70445 = L5_37728; ({ const Value t70446[] = {({ const Value t70447[] = {t_37746, add(r4_37748, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70447, uint32_t(3)); }), ({ const Value t70448[] = {s2_37745, add(o_37747, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70448, uint32_t(3)); }), ({ const Value t70449[] = {s2_37745, add(o_37747, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70449, uint32_t(3)); }), ({ const Value t70450[] = {t_37746, add(r4_37748, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70450, uint32_t(3)); }), ({ const Value t70451[] = {c2_37737, Value((0.8 * k_37749))}; call(G.dim7_4295, undefined, t70451, uint32_t(2)); }), Value(3.0)}; invoke(t70445, NM(767), SITE(43568), t70446, uint32_t(6)); }); });
(void)({ const Value t70452 = L5_37728; ({ const Value t70453[] = {({ const Value t70454[] = {s2_37745, Value((num(o_37747) - 0.04)), Value(H7_37736)}; call(a2_37733, undefined, t70454, uint32_t(3)); }), ({ const Value t70455[] = {t_37746, Value((num(r4_37748) - 0.04)), Value(H7_37736)}; call(a2_37733, undefined, t70455, uint32_t(3)); }), ({ const Value t70456[] = {t_37746, add(r4_37748, Value(0.22)), Value(H7_37736)}; call(a2_37733, undefined, t70456, uint32_t(3)); }), ({ const Value t70457[] = {s2_37745, add(o_37747, Value(0.22)), Value(H7_37736)}; call(a2_37733, undefined, t70457, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70452, NM(767), SITE(43569), t70453, uint32_t(6)); }); });
if (!truthy(n3_37742)) {
(void)({ const Value t70458 = L5_37728; ({ const Value t70459[] = {({ const Value t70460[] = {s2_37745, o_37747, Value(f3_37750)}; call(a2_37733, undefined, t70460, uint32_t(3)); }), ({ const Value t70461[] = {s2_37745, add(o_37747, Value(0.18)), Value(f3_37750)}; call(a2_37733, undefined, t70461, uint32_t(3)); }), ({ const Value t70462[] = {s2_37745, add(o_37747, Value(0.18)), Value(H7_37736)}; call(a2_37733, undefined, t70462, uint32_t(3)); }), ({ const Value t70463[] = {s2_37745, o_37747, Value(H7_37736)}; call(a2_37733, undefined, t70463, uint32_t(3)); }), c2_37737, Value(3.0)}; invoke(t70458, NM(767), SITE(43570), t70459, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// f3 132275
Value f4389(double t2_37988, Value yy_37989, Value hh_37990, Value a2_37969, Value b_37970, Value side8_37954, Value out10_37843) { 
return ({ Value t70890 = f4386(a2_37969, Value(Jmin(num(yy_37989), num(hh_37990))), MISSING, side8_37954, out10_37843); f4387(t70890, f4386(b_37970, Value(Jmin(num(yy_37989), num(hh_37990))), MISSING, side8_37954, out10_37843), t2_37988); });
}
// function 132494
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38228 = c.fn->held_()[0]; const Value s2_38227 = c.fn->held_()[1];  Value h4_38229 = c[0]; 
return Value((equal(get(h4_38229, NM(271), SITE(44017)), e_38228) && ({ double t71418 = std::fabs((num(get(h4_38229, NM(481), SITE(44018))) - num(s2_38227))); less(Value(t71418), add(get(({ const Value t71417[] = {h4_38229}; call(G.niche_1541, undefined, t71417, uint32_t(1)); }), NM(295), SITE(44019)), Value(0.2)), 0); })));
}
// sheet2 132875
Value f4443(Value c2_38479, double w_38480, Value tone3_38481, Value set8_38482) { Globals& G = *now_; if (missing(set8_38482)) set8_38482 = null; 
{ double n3_38483 = 0.0;
for (; ({ double t71582 = n3_38483; (t71582 < G.FANS_4370); }); (n3_38483 = (n3_38483 + 1.0))) {
{ double f3_38484 = 0.0;
for (; ({ double t71584 = f3_38484; (t71584 < G.FRAMES_4371); }); (f3_38484 = (f3_38484 + 1.0))) {
{
(void)({ const Value t71585 = c2_38479; invoke(t71585, NM(35), SITE(44097), nullptr, uint32_t(0)); });
(void)({ const Value t71586 = c2_38479; ({ const Value t71587[] = {Value((w_38480 / num(element(G.CELL14_4372, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38480) / num(element(G.CELL14_4372, 0.0)))), Value(((n3_38483 + 0.5) * w_38480)), Value(((((f3_38484 + 1.0) * 2.0) * w_38480) - (w_38480 * 0.02)))}; invoke(t71586, NM(118), SITE(44098), t71587, uint32_t(6)); }); });
(void)({ const Value t71588 = c2_38479; invoke(t71588, NM(119), SITE(44099), nullptr, uint32_t(0)); });
(void)({ const Value t71589 = c2_38479; ({ const Value t71590[] = {Value((((-num(element(G.CELL14_4372, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4372, 0.0)) - 0.024)), Value((num(element(G.CELL14_4372, 1.0)) - 0.012))}; invoke(t71589, NM(120), SITE(44100), t71590, uint32_t(4)); }); });
(void)({ const Value t71591 = c2_38479; invoke(t71591, NM(121), SITE(44101), nullptr, uint32_t(0)); });
(void)({ double t71592 = n3_38483; f4427(c2_38479, t71592, f3_38484, tone3_38481, set8_38482); });
(void)({ const Value t71593 = c2_38479; invoke(t71593, NM(40), SITE(44102), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 134915
Value w4473(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38661 = c[0]; Value X_38662 = c[1]; Value h4_38663 = c[2]; 
if (less(({ const Value t71967[] = {Value(0.0)}; call(h4_38663, undefined, t71967, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38664 = ({ Value t71969 = add(L5_38549, Value(1.0)); add(t71969, Value((8.0 * num(({ const Value t71968[] = {Value(1.0)}; call(h4_38663, undefined, t71968, uint32_t(1)); }))))); }); Value p_38665 = Value(array());
{ double k_38666 = 0.0;
for (; (k_38666 < 5.0); (k_38666 = (k_38666 + 1.0))) {
(void)({ const Value t71971 = p_38665; ({ const Value t71972[] = {listed({add(X_38662, Value(({ double t71974 = k_38666; (t71974 * (0.7 + (1.1 * num(({ const Value t71973[] = {Value(2.0)}; call(h4_38663, undefined, t71973, uint32_t(1)); }))))); }))), add(o_38664, Value(((num(({ const Value t71975[] = {Value(3.0), Value(k_38666)}; call(h4_38663, undefined, t71975, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71971, NM(2), SITE(44244), t71972, uint32_t(1)); }); });
} }
(void)({ const Value t71976 = out10_38548; ({ const Value t71977[] = {made(SHAPE(681), {p_38665, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71976, NM(2), SITE(44245), t71977, uint32_t(1)); }); });
if (less(({ const Value t71978[] = {Value(4.0)}; call(h4_38663, undefined, t71978, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71979 = out10_38548; ({ const Value t71980[] = {made(SHAPE(681), {listed({element(p_38665, 2.0), listed({add(element(element(p_38665, 2.0), 0.0), Value(0.5)), ({ Value t71982 = element(element(p_38665, 2.0), 1.0); add(t71982, Value((1.2 * (less(({ const Value t71981[] = {Value(5.0)}; call(h4_38663, undefined, t71981, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38665, 2.0), 0.0), Value(1.2)), ({ Value t71984 = element(element(p_38665, 2.0), 1.0); add(t71984, Value((1.9 * (less(({ const Value t71983[] = {Value(5.0)}; call(h4_38663, undefined, t71983, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71979, NM(2), SITE(44246), t71980, uint32_t(1)); }); });
}
}
}
return undefined;
}
// over25 135151
Value f4505(Value f3_38861, double s2_38862, Value A3_38833, Value w_38827) { Globals& G = *now_; 
const Value t72250 = ({ const Value t72248 = A3_38833; ({ const Value t72249[] = {Value(s2_38862)}; invoke(t72248, NM(256), SITE(44350), t72249, uint32_t(1)); }); }); needObject(t72250); Value t_38863 = get(t72250, NM(168), SITE(44351)); Value paint4_38864 = get(t72250, NM(193), SITE(44352)); Value c2_38865 = ({ const Value t72252 = ({ Value t72251 = G.PAINT3_4417; element(t72251, get(f785(w_38827, Value(s2_38862)), NM(452), SITE(44353))); }); truthy(t72252) ? t72252 : get(G.PAINT3_4417, NM(559), SITE(44354)); }); double k_38866 = ((0.36 + (0.64 * num(({ const Value t72253[] = {Value(1.0), paint4_38864}; call(G.min10_4418, undefined, t72253, uint32_t(2)); })))) * 0.87);
return ({ const Value t72254 = f3_38861; ({ const Value t72255[] = {Value(function(w4506, "", 2, {t_38863, Value(k_38866), c2_38865}, 2))}; invoke(t72254, NM(16), SITE(44355), t72255, uint32_t(1)); }); });
}
// function 137908
Value w4617(const Call& c) { (void)c;     Value a2_39736 = c[0]; Value b_39737 = c[1]; 
return Value((num(a2_39736) - num(b_39737)));
}
// fr 139868
Value f4856(Value q2_41093, Value sc_40964) { 
return ({ const Value t76378 = sc_40964; ({ const Value t76379[] = {q2_41093, Value(0.8)}; invoke(t76378, NM(512), SITE(47439), t76379, uint32_t(2)); }); });
}
// up6 140645
Value f4933(Value p_41673, double h4_41674) { 
return listed({element(p_41673, 0.0), add(element(p_41673, 1.0), Value(h4_41674)), element(p_41673, 2.0)});
}
// leaf4 140918
Value f4974(double i2_41964, Value sc_41897, Value l_41916, double z_41912, Value side8_41910, Value sd_41903) { 
return ({ const Value t77570 = ({ const Value t77566 = sc_41897; ({ const Value t77567[] = {({ const Value t77568 = sc_41897; ({ const Value t77569[] = {get(element(l_41916, i2_41964), NM(103), SITE(48259)), Value(z_41912), side8_41910}; invoke(t77568, NM(1542), SITE(48260), t77569, uint32_t(3)); }); }), Value(0.5)}; invoke(t77566, NM(512), SITE(48261), t77567, uint32_t(2)); }); }); ({ const Value t77571[] = {Value(function(w4975, "", 1, {sd_41903, l_41916, Value(i2_41964), Value(z_41912)}, 2))}; invoke(t77570, NM(16), SITE(48262), t77571, uint32_t(1)); }); });
}
// tone 144378
Value w5058(const Call& c) { (void)c;     Value q2_42454 = c[0]; 
return q2_42454;
}
// out10 144463
Value f5081(Value q2_42538, Value sec7_42534) { 
return add(add(TX(89), ({ const Value t78293 = ({ const Value t78291 = ({ Arr* t78284 = array(2); spread(t78284, ({ const Value t78285 = sec7_42534; ({ const Value t78286[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t78285, NM(16), SITE(48666), t78286, uint32_t(1)); }); })); spread(t78284, ({ const Value t78289 = ({ const Value t78288 = ({ const Value t78287 = sec7_42534; invoke(t78287, NM(74), SITE(48667), nullptr, uint32_t(0)); }); invoke(t78288, NM(59), SITE(48668), nullptr, uint32_t(0)); }); ({ const Value t78290[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t78289, NM(16), SITE(48669), t78290, uint32_t(1)); }); })); Value{t78284}; }); ({ const Value t78292[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78291, NM(16), SITE(48670), t78292, uint32_t(1)); }); }); ({ const Value t78294[] = {TX(69)}; invoke(t78293, NM(17), SITE(48671), t78294, uint32_t(1)); }); })), TX(91));
}
// even 146190
Value f5287(Value n3_43702, double m3_43703) { 
if (less(n3_43702, Value(m3_43703), 2)) {
return n3_43702;
}
{ double k_43704 = m3_43703;
for (; (k_43704 > 1.0); (k_43704 = (k_43704 - 1.0))) {
if ((Jmod(num(n3_43702), k_43704) == 0.0)) {
return Value(k_43704);
}
} }
return Value(0.0);
}
// pools3 147982
Value f5315(Value A3_43915, Value s2_43916, double from4_43917, double rain2_43918, Value L5_43919) { Globals& G = *now_; 
Value X_43920 = get(get(A3_43915, NM(4), SITE(49861)), NM(668), SITE(49862));
if (truthy(({ const Value t80468 = ({ const bool t80467 = !truthy(({ Value t80465; t80465 = ({ const Value t80466 = X_43920; if (t80466.none()) goto L80464; get(t80466, NM(1978), SITE(49863)); }); L80464: t80465; })); t80467 ? Value(t80467) : get(get(A3_43915, NM(4), SITE(49864)), NM(457), SITE(49865)); }); truthy(t80468) ? t80468 : get(A3_43915, NM(548), SITE(49866)); }))) {
return undefined;
}
Value l_43921 = ({ const Value t80469 = X_43920; ({ const Value t80470[] = {Value(from4_43917), add(s2_43916, Value(G.SEEN5_4904))}; invoke(t80469, NM(1978), SITE(49867), t80470, uint32_t(2)); }); }); Value f3_43922 = ({ const Value t80471 = X_43920; ({ const Value t80472[] = {Value(from4_43917), add(s2_43916, Value(G.SEEN5_4904))}; invoke(t80471, NM(1979), SITE(49868), t80472, uint32_t(2)); }); }); Value gl_43923 = get(A3_43915, NM(537), SITE(49869)); Value g_43924 = get(gl_43923, NM(127), SITE(49870)); Value T6_43925 = get(A3_43915, NM(1565), SITE(49871)); Value E2_43926 = get(A3_43915, NM(287), SITE(49872));
(void)({ const Value t80473 = l_43921; set(A3_43915, NM(1980), t80473, SITE(49873)); t80473; });
if ((!truthy(lengthOf(l_43921, SITE(49874))) && !truthy(lengthOf(f3_43922, SITE(49875))))) {
return undefined;
}
Box* n3_43927 = box(Value(0.0));


for (Walk t80474(l_43921); t80474.next();) { Value p_43957 = t80474.now();
{
Value L6_43958 = ({ Value t80475 = get(p_43957, NM(85), SITE(49876)); add(t80475, Value(G.MORE3_4908)); }); double m3_43959 = Jmax(1.0, std::ceil(({ double t80476 = (2.0 * num(L6_43958)); (t80476 / G.STEP13_4905); })));
if (({ Value t80478 = ({ Value t80477 = n3_43927->v; add(t80477, Value(((m3_43959 * 6.0) * G.V3_4907))); }); less(t80478, lengthOf(G.B13_4910, SITE(49877)), 1); })) {
break;
}
{ double i_43960 = 0.0;
for (; (i_43960 < m3_43959); (i_43960 = (i_43960 + 1.0))) {
{
double a2_43961 = ({ double t80481 = (num(get(p_43957, NM(103), SITE(49878))) - num(L6_43958)); (t80481 + (({ double t80480 = (2.0 * num(L6_43958)); (t80480 * i_43960); }) / m3_43959)); }); double b_43962 = ({ double t80483 = (num(get(p_43957, NM(103), SITE(49879))) - num(L6_43958)); (t80483 + (({ double t80482 = (2.0 * num(L6_43958)); (t80482 * (i_43960 + 1.0)); }) / m3_43959)); });
(void)({ Value t80489 = get(p_43957, NM(7), SITE(49880)); Value t80490 = ({ Value t80484 = get(p_43957, NM(4), SITE(49881)); add(t80484, Value(G.MORE3_4908)); }); Value t80491 = ({ const Value t80485 = get(A3_43915, NM(4), SITE(49882)); ({ const Value t80486[] = {Value(a2_43961)}; invoke(t80485, NM(42), SITE(49883), t80486, uint32_t(1)); }); }); Value t80492 = ({ const Value t80487 = get(A3_43915, NM(4), SITE(49884)); ({ const Value t80488[] = {Value(b_43962)}; invoke(t80487, NM(42), SITE(49885), t80488, uint32_t(1)); }); }); Value t80493 = get(p_43957, NM(460), SITE(49886)); Value t80494 = get(p_43957, NM(85), SITE(49887)); Value t80495 = get(p_43957, NM(516), SITE(49888)); Value t80496 = get(p_43957, NM(280), SITE(49889)); Value t80497 = get(p_43957, NM(280), SITE(49890)); Value t80498 = get(p_43957, NM(103), SITE(49891)); f5317(Value(a2_43961), Value(b_43962), t80489, t80490, t80491, t80492, t80493, t80494, t80495, t80496, t80497, t80498, get(p_43957, NM(129), SITE(49892)), T6_43925, E2_43926, n3_43927); });
}
} }
}
}
double low9_43930 = ((1.05 + ({ double t80499 = (1.1 * num(get(L5_43919, NM(502), SITE(49893)))); (t80499 * (1.0 - num(get(L5_43919, NM(502), SITE(49894))))); })) / 255.0);
(void)({ const Value t80500 = g_43924; ({ const Value t80501[] = {get(g_43924, NM(1981), SITE(49895))}; invoke(t80500, NM(1827), SITE(49896), t80501, uint32_t(1)); }); });
(void)({ const Value t80502 = g_43924; ({ const Value t80503[] = {Value((-1.0)), Value((-3.0))}; invoke(t80502, NM(1982), SITE(49897), t80503, uint32_t(2)); }); });
(void)({ const Value t80504 = g_43924; ({ const Value t80505[] = {Value(false)}; invoke(t80504, NM(1828), SITE(49898), t80505, uint32_t(1)); }); });
(void)({ const Value t80506 = gl_43923; ({ const Value t80507[] = {TX(2766), made(SHAPE(787), {({ const Value t80508[] = {Value((rain2_43918 * 1.6))}; call(G.clamp4_264, undefined, t80508, uint32_t(1)); }), Value((0.26 * num(get(L5_43919, NM(502), SITE(49899))))), listed({Value((num(element(get(L5_43919, NM(506), SITE(49900)), 0.0)) * low9_43930)), Value((num(element(get(L5_43919, NM(506), SITE(49901)), 1.0)) * low9_43930)), Value((num(element(get(L5_43919, NM(506), SITE(49902)), 2.0)) * low9_43930))})})}; invoke(t80506, NM(855), SITE(49903), t80507, uint32_t(2)); }); });
(void)({ const Value t80509 = gl_43923; ({ const Value t80510[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80509, NM(76), SITE(49904), t80510, uint32_t(2)); }); });
if (truthy(n3_43927->v)) {
(void)({ const Value t80511 = gl_43923; ({ const Value t80512[] = {TX(2766), G.B13_4910, n3_43927->v}; invoke(t80511, NM(780), SITE(49905), t80512, uint32_t(3)); }); });
}
(void)(n3_43927->v = Value(0.0));
for (Walk t80513(f3_43922); t80513.next();) { Value q2_43963 = t80513.now();
{
Value w_43964 = ({ const Value t80514 = get(A3_43915, NM(4), SITE(49906)); ({ const Value t80515[] = {get(q2_43963, NM(103), SITE(49907))}; invoke(t80514, NM(661), SITE(49908), t80515, uint32_t(1)); }); }); double r4_43965 = ({ double t80517 = G.OURS_289; (t80517 - num(({ const Value t80516[] = {w_43964}; call(G.nearOf_298, undefined, t80516, uint32_t(1)); }))); }); double left_43966 = ({ double t80519 = G.OURS_289; (t80519 - num(({ const Value t80518[] = {w_43964}; call(G.farOf_299, undefined, t80518, uint32_t(1)); }))); }); double mid6_43967 = ((r4_43965 + left_43966) / 2.0); double half6_43968 = (((r4_43965 - left_43966) / 2.0) + 12.0); double a0_43969 = Jmax(num(get(q2_43963, NM(123), SITE(49909))), from4_43917); double b0_43970 = ({ Value t80520 = get(q2_43963, NM(428), SITE(49910)); Jmin(num(t80520), num(add(s2_43916, Value(G.SEEN5_4904)))); }); double m3_43971 = Jmax(1.0, std::ceil(((b0_43970 - a0_43969) / 8.0)));
if (((b0_43970 <= a0_43969) || ({ Value t80522 = ({ Value t80521 = n3_43927->v; add(t80521, Value(((m3_43971 * 6.0) * G.V3_4907))); }); less(t80522, lengthOf(G.B13_4910, SITE(49911)), 1); }))) {
continue;
}
{ double i_43972 = 0.0;
for (; (i_43972 < m3_43971); (i_43972 = (i_43972 + 1.0))) {
{
Value a2_43973 = ({ const Value t80524[] = {Value(a0_43969), Value(b0_43970), Value((i_43972 / m3_43971))}; call(G.mix3_265, undefined, t80524, uint32_t(3)); }); Value b_43974 = ({ const Value t80525[] = {Value(a0_43969), Value(b0_43970), Value(((i_43972 + 1.0) / m3_43971))}; call(G.mix3_265, undefined, t80525, uint32_t(3)); });
(void)({ Value t80532 = get(q2_43963, NM(13), SITE(49912)); Value t80533 = get(q2_43963, NM(13), SITE(49913)); double t80534 = ({ Value t80528 = get(q2_43963, NM(13), SITE(49914)); (num(t80528) - num(({ const Value t80526 = get(A3_43915, NM(4), SITE(49915)); ({ const Value t80527[] = {a2_43973}; invoke(t80526, NM(42), SITE(49916), t80527, uint32_t(1)); }); }))); }); double t80535 = ({ Value t80531 = get(q2_43963, NM(13), SITE(49917)); (num(t80531) - num(({ const Value t80529 = get(A3_43915, NM(4), SITE(49918)); ({ const Value t80530[] = {b_43974}; invoke(t80529, NM(42), SITE(49919), t80530, uint32_t(1)); }); }))); }); double t80536 = (std::floor((num(get(q2_43963, NM(103), SITE(49920))) / 1000.0)) * 1000.0); f5317(a2_43973, b_43974, Value(mid6_43967), Value(half6_43968), t80532, t80533, Value(half6_43968), Value(1.0), Value((-1.0)), Value(t80534), Value(t80535), Value(t80536), G.NONE8_4909, T6_43925, E2_43926, n3_43927); });
}
} }
}
}
if (truthy(n3_43927->v)) {
{
(void)({ const Value t80537 = g_43924; ({ const Value t80538[] = {Value(true)}; invoke(t80537, NM(1828), SITE(49921), t80538, uint32_t(1)); }); });
(void)({ const Value t80539 = gl_43923; ({ const Value t80540[] = {TX(2766), G.B13_4910, n3_43927->v}; invoke(t80539, NM(780), SITE(49922), t80540, uint32_t(3)); }); });
}
}
(void)({ const Value t80541 = g_43924; ({ const Value t80542[] = {get(g_43924, NM(1981), SITE(49923))}; invoke(t80541, NM(1984), SITE(49924), t80542, uint32_t(1)); }); });
(void)({ const Value t80543 = g_43924; ({ const Value t80544[] = {Value(true)}; invoke(t80543, NM(1828), SITE(49925), t80544, uint32_t(1)); }); });
return undefined;
}
// P15 165680
Value f5524(Value l_45522) { 
return ({ const Value t83784 = ({ const Value t83782 = l_45522; ({ const Value t83783[] = {Value(function(w5525, "", 1, {}, 2))}; invoke(t83782, NM(16), SITE(52372), t83783, uint32_t(1)); }); }); ({ const Value t83785[] = {TX(67)}; invoke(t83784, NM(17), SITE(52373), t83785, uint32_t(1)); }); });
}
// function 171741
Value w5552(const Call& c) { (void)c;   const Value x_45752 = c.fn->held_()[0];  Value y_45753 = c[0]; 
return Value(({ Value t84122 = get(y_45753, NM(116), SITE(52673)); equal(t84122, get(x_45752, NM(116), SITE(52674))); }));
}
// function 172148
Value w5594(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45874 = c.fn->held_()[2]; const Value x_45877 = c.fn->held_()[3]; const Value off3_45884 = c.fn->held_()[4]; const Value s2_45873 = c.fn->held_()[5]; Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp67_45694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45885 = c[0]; 
return ({ const Value t84554[] = {(equal(h4_45885, TX(3155)) ? TX(3154) : get(element(HANDS3_45661->v, h4_45885), NM(91), SITE(53173))), listed({TX(575), get(c2_45874, NM(80), SITE(53174)), get(x_45877, NM(80), SITE(53175)), h4_45885}), made(SHAPE(859), {f5616(x_45877, h4_45885, round53_45693, HANDS3_45661), (equal(h4_45885, TX(3155)) ? get(x_45877, NM(2188), SITE(53176)) : Value(0.0)), Value(1.0), off3_45884, (equal(h4_45885, TX(3155)) ? glue({TX(3102), Value(Jround((num(f5615(s2_45873, c2_45874, x_45877, h4_45885, clamp67_45694, HANDS3_45661)) * 100.0))), TX(3156)}) : (equal(h4_45885, TX(3159)) ? TX(3157) : TX(3158)))})}; call(ch2_45679->v, undefined, t84554, uint32_t(3)); });
}
// shelf 171719
Value f5598(Value s2_45903) { 
return ({ const Value t84581 = ({ Value t84579; t84579 = ({ const Value t84580 = get(s2_45903, NM(364), SITE(53210)); if (t84580.none()) goto L84578; get(t84580, NM(2199), SITE(53211)); }); L84578: t84579; }); truthy(t84581) ? t84581 : Value(array()); });
}
// hands2 171734
Value f5618(Value x_45941) { 
return ({ Arr* t84650 = array(3); t84650->push(TX(3155)); t84650->push(TX(3159)); spread(t84650, (truthy(({ const Value t84651 = listed({TX(178), TX(3183)}); ({ const Value t84652[] = {get(x_45941, NM(1946), SITE(53281))}; invoke(t84651, NM(443), SITE(53282), t84652, uint32_t(1)); }); })) ? listed({TX(3160)}) : Value(array()))); Value{t84650}; });
}
// function 173257
Value w5685(const Call& c) { (void)c;     Value t2_46144 = c[0]; 
return Value(less(element(t2_46144, 2.0), Value(99.0), 0));
}
// function 176427
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];  Value c3_47139 = c[0]; 
return ({ const Value t88675 = ({ const Value t88674[] = {s2_47127, c3_47139}; call(G.ready6_5868, undefined, t88674, uint32_t(2)); }); truthy(t88675) ? t88675 : Value(less(get(c3_47139, NM(2001), SITE(57168)), Value(20.0), 1)); });
}
// outBelow 178647
Value f6143(Value c2_47755, Value what_47756, Value ACTS3_47757) { Globals& G = *now_; 
const Value t90161 = c2_47755; needObject(t90161); Value G23_47758 = get(t90161, NM(678), SITE(58223)); Value i1_47759 = ({ const Value t90162 = get(c2_47755, NM(2432), SITE(58224)); !t90162.none() ? t90162 : get(G23_47758, NM(532), SITE(58225)); }); Value i2_47760 = ({ const Value t90163 = get(c2_47755, NM(2433), SITE(58226)); !t90163.none() ? t90163 : get(G23_47758, NM(532), SITE(58227)); }); bool swap4_47761 = equal(what_47756, TX(3020)); double H7_47762 = ({ Value t90166 = element(({ const Value t90164[] = {i1_47759}; call(G.engineSize_2449, undefined, t90164, uint32_t(1)); }), 1.0); Jmax(num(t90166), num((swap4_47761 ? element(({ const Value t90165[] = {i2_47760}; call(G.engineSize_2449, undefined, t90165, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47763 = ({ const Value t90167[] = {G23_47758, Value(H7_47762)}; call(G.highFor_6098, undefined, t90167, uint32_t(2)); }); Value X_47764 = get(G23_47758, NM(2149), SITE(58228)); Value y02_47765 = add(up6_47763, Value(0.2)); double y12_47766 = 0.18; double end2_47767 = (num(get(G23_47758, NM(394), SITE(58229))) - 0.62); double mx_47768 = ((num(get(G23_47758, NM(394), SITE(58230))) - 0.62) - 0.86); Value a2_47769 = (swap4_47761 ? ({ const Value t90168 = ACTS3_47757; ({ const Value t90169[] = {({ Obj* t90170 = object(2); copyInto(t90170, c2_47755); t90170->put(NM(425), TX(3155)); Value{t90170}; })}; invoke(t90168, NM(1997), SITE(58231), t90169, uint32_t(1)); }); }) : null); double T1_47770 = (swap4_47761 ? 3.75 : 9.0);
Value at19_47771 = Value(function(w6144, "at19", 1, {Value(T1_47770), y02_47765, Value(y12_47766), Value(swap4_47761), X_47764, Value(end2_47767), c2_47755, Value(mx_47768), up6_47763, i1_47759, i2_47760}, 2));
if (!swap4_47761) {
return made(SHAPE(1009), {TX(1567), listed({add(get(G23_47758, NM(394), SITE(58232)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t90171 = get(c2_47755, NM(1481), SITE(58233)); truthy(t90171) ? t90171 : get(c2_47755, NM(425), SITE(58234)); }), TX(1567)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4249), Value(0.0), Value(0.5), Value(4.4)})}), at19_47771});
}
return ({ Obj* t90172 = object(6); copyInto(t90172, a2_47769); t90172->put(NM(2427), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t90172->put(NM(210), ({ const Value t90173 = get(a2_47769, NM(210), SITE(58235)); ({ const Value t90174[] = {Value(function(w6148, "", 1, {c2_47755}, 2))}; invoke(t90173, NM(16), SITE(58236), t90174, uint32_t(1)); }); })); t90172->put(NM(545), Value(function(w6149, "view", 1, {G23_47758, a2_47769}, 2))); t90172->put(NM(2425), ({ const Value t90175 = get(a2_47769, NM(2425), SITE(58237)); ({ const Value t90176[] = {Value(function(w6150, "", 1, {}, 2))}; invoke(t90175, NM(70), SITE(58238), t90176, uint32_t(1)); }); })); t90172->put(NM(81), Value(function(w6151, "at", 1, {at19_47771, a2_47769, c2_47755, Value(T1_47770), y02_47765, Value(y12_47766), Value(swap4_47761), X_47764, Value(end2_47767), Value(mx_47768), up6_47763, i1_47759, i2_47760}, 2))); Value{t90172}; });
}
// function 179472
Value w6210(const Call& c) { (void)c;     Value p3_47987 = c[0]; 
for (Walk t90737(listed({Value((-0.03)), Value(0.03)})); t90737.next();) { Value a2_47988 = t90737.now();
(void)({ const Value t90738 = p3_47987; ({ const Value t90739[] = {a2_47988, Value(0.018), Value(0.024), TX(4388), TX(4320), Value(0.006)}; invoke(t90738, NM(171), SITE(58529), t90739, uint32_t(6)); }); });
}
(void)({ const Value t90740 = p3_47987; ({ const Value t90741[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4320), Value(0.006)}; invoke(t90740, NM(117), SITE(58530), t90741, uint32_t(3)); }); });
return undefined;
}
// function 180056
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48207 = c[0]; 
(void)({ const Value t91429 = p2_48207; ({ const Value t91430[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91429, NM(239), SITE(58864), t91430, uint32_t(3)); }); });
(void)({ const Value t91431 = p2_48207; ({ const Value t91432[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91433[] = {TX(4473)}; call(dim15_48099, undefined, t91433, uint32_t(1)); }), G.INK12_6171, Value(0.03)}; invoke(t91431, NM(61), SITE(58865), t91432, uint32_t(7)); }); });
(void)({ const Value t91434 = p2_48207; ({ const Value t91435[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91436[] = {TX(4474)}; call(dim15_48099, undefined, t91436, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91434, NM(61), SITE(58866), t91435, uint32_t(7)); }); });
(void)({ const Value t91437 = p2_48207; ({ const Value t91438[] = {TX(4475), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91439[] = {TX(4474)}; call(dim15_48099, undefined, t91439, uint32_t(1)); })}; invoke(t91437, NM(174), SITE(58867), t91438, uint32_t(5)); }); });
return undefined;
}
// function 180761
Value w6315(const Call& c) { (void)c;     Value p3_48339 = c[0]; 
(void)({ const Value t91932 = p3_48339; ({ const Value t91933[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4382), Value(1.0), Value(0.012)}; invoke(t91932, NM(61), SITE(59140), t91933, uint32_t(7)); }); });
(void)({ const Value t91934 = p3_48339; ({ const Value t91935[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1903), Value(0.012)}; invoke(t91934, NM(117), SITE(59141), t91935, uint32_t(3)); }); });
return undefined;
}
// function 181303
Value w6352(const Call& c) { (void)c;     Value p3_48435 = c[0]; 
return ({ const Value t92198 = p3_48435; ({ const Value t92199[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4658), Value(0.005)}; invoke(t92198, NM(117), SITE(59293), t92199, uint32_t(3)); }); });
}
// landed 182208
Value f6473(Value c2_48806) { 
const Value t92962 = c2_48806; needObject(t92962); Value P15_48807 = get(t92962, NM(892), SITE(59768)); Value G23_48808 = get(t92962, NM(678), SITE(59769)); Value X_48809 = add(get(P15_48807, NM(186), SITE(59770)), Value(1.0)); double hit3_48810 = 2.6; double half__48811 = 7.4; double len3_48812 = 14.4;
return made(SHAPE(1043), {Value(len3_48812), listed({Value(half__48811)}), Value(function(w6475, "view", 1, {Value(half__48811), P15_48807}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48810)}), listed({Value(hit3_48810), TX(4723), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1423), Value(3.0)}), listed({Value((half__48811 + 0.3)), TX(4727), Value(0.0), Value(0.5), Value(len3_48812)}), listed({Value((half__48811 + 2.28)), TX(4728), Value(0.0), Value(0.7), Value((half__48811 + 4.2))})}), Value(function(w6476, "at", 1, {Value(half__48811), P15_48807, X_48809, Value(hit3_48810)}, 0))});
}
Value w6473(const Call& c) { (void)c;  return Value(f6473(c[0])); }
// function 182319
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48916 = c[0]; 
(void)({ const Value t93144 = p2_48916; ({ const Value t93145[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6240, TX(4162), Value(0.007)}; invoke(t93144, NM(275), SITE(59890), t93145, uint32_t(7)); }); });
(void)({ const Value t93146 = p2_48916; ({ const Value t93147[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1867), Value(0.012)}; invoke(t93146, NM(117), SITE(59891), t93147, uint32_t(3)); }); });
return undefined;
}
// idle4 183700
Value f6662(Value room9_49516, double t_49517, Value P15_49518, Value s2_49519) { Globals& G = *now_; if (missing(s2_49519)) s2_49519 = Value(object()); 
if (truthy(element(G.OWN9_6281, room9_49516))) {
return ({ const Value t94262 = ({ Value t94258; t94258 = ({ const Value t94259 = element(G.OWN9_6281, room9_49516); const Value t94260 = get(t94259, NM(2025), SITE(60544)); if (t94260.none()) goto L94257; ({ const Value t94261[] = {Value(t_49517), P15_49518, s2_49519}; call(t94260, t94259, t94261, uint32_t(3)); }); }); L94257: t94258; }); truthy(t94262) ? t94262 : null; });
}
Value l_49520 = (equal(room9_49516, TX(3159)) ? listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4166)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(637)}), listed({TX(1511)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1673)})}) : listed({listed({TX(1400)}), listed({TX(509), made(SHAPE(1158), {TX(31), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1213)}), listed({TX(1076), made(SHAPE(185), {TX(1078), TX(2781)})}), listed({TX(929), made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1380), made(SHAPE(185), {TX(4621), TX(881)})})})); double q2_49521 = (t_49517 / 7.4); double i_49522 = std::floor(q2_49521); const Value t94265 = listOf(element(l_49520, ({ Value t94264 = add(Value((i_49522 * 3.0)), ({ const Value t94263 = get(s2_49519, NM(126), SITE(60545)); truthy(t94263) ? t94263 : Value(0.0); })); Jmod(num(t94264), num(lengthOf(l_49520, SITE(60546)))); }))); Value pose4_49523 = element(t94265, 0.0); Value o_49524 = element(t94265, 1.0);
return ({ Obj* t94266 = object(6); t94266->put(NM(425), room9_49516); t94266->put(NM(7), get(P15_49518, NM(690), SITE(60547))); t94266->put(NM(361), pose4_49523); t94266->put(NM(174), Value(((q2_49521 - i_49522) * 7.4))); t94266->put(NM(370), Value((equal(room9_49516, TX(3159)) ? 1.0 : (-1.0)))); copyInto(t94266, o_49524); Value{t94266}; });
}
// dx 185454
Value f6697(Value t_49726, Value G23_49714, Value go4_49722) { Globals& G = *now_; 
return ({ const Value t94608[] = {G23_49714, Value((num(t_49726) - num(go4_49722)))}; call(G.away_6402, undefined, t94608, uint32_t(2)); });
}
// function 198759
Value w6920(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50555 = num(c.fn->held_()[1]);   
return ({ const Value t97911 = G.strip5_6802; ({ const Value t97912[] = {t_50556->v, f6841(t_50556->v), Value(dt_50555)}; invoke(t97911, NM(451), SITE(64198), t97912, uint32_t(3)); }); });
}
// val 1408
Value f7149(Value d_51356, Value k_51342) { 
return (truthy(k_51342) ? get(d_51356, NM(1), SITE(65981)) : ({ const Value t99819 = get(d_51356, NM(1), SITE(65982)); ({ const Value t99820[] = {Value(function(w7150, "", 2, {d_51356}, 2))}; invoke(t99819, NM(16), SITE(65983), t99820, uint32_t(1)); }); }));
}
// max 2565
Value w7249(const Call& c) { (void)c;      
return Value(10000.0);
}
// box 4643
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53005 = c[0]; Value t_53006 = c[1]; Value w_53007 = c[2]; Value h4_53008 = c[3]; Value r4_53009 = c[4]; Value c2_53010 = c[5]; Value e_53011 = c[6]; Value t103621 = c[7]; if (t103621.undef()) t103621 = Value(1.0); Value ew_53012 = t103621; 
Value x_53013 = get(self, NM(7), SITE(68250));
(void)({ const Value t103622 = x_53013; invoke(t103622, NM(119), SITE(68251), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103626 = ({ const Value t103623 = get(self, NM(382), SITE(68252)); !truthy(t103623) ? t103623 : Value(less(w_53007, element(get(self, NM(382), SITE(68253)), 2.0), 0)); }); !truthy(t103626) ? t103626 : ({ const Value t103624 = self; ({ const Value t103625[] = {add(l_53005, Value((num(w_53007) / 2.0))), add(t_53006, Value((num(h4_53008) / 2.0))), Value(0.9)}; invoke(t103624, NM(1144), SITE(68254), t103625, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_53013, NM(1634), SITE(68255)))) { (void)({ const Value t103627 = x_53013; ({ const Value t103628[] = {l_53005, t_53006, w_53007, h4_53008, r4_53009}; invoke(t103627, NM(1634), SITE(68256), t103628, uint32_t(5)); }); });
 } else { (void)({ const Value t103629 = x_53013; ({ const Value t103630[] = {l_53005, t_53006, w_53007, h4_53008}; invoke(t103629, NM(120), SITE(68257), t103630, uint32_t(4)); }); });
 }
if (truthy(c2_53010)) {
{
(void)({ const Value t103631 = c2_53010; set(x_53013, NM(27), t103631, SITE(68258)); t103631; });
(void)({ const Value t103632 = x_53013; invoke(t103632, NM(204), SITE(68259), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53011)) {
{
(void)({ const Value t103633 = e_53011; set(x_53013, NM(289), t103633, SITE(68260)); t103633; });
(void)({ const Value t103634 = ew_53012; set(x_53013, NM(290), t103634, SITE(68261)); t103634; });
(void)({ const Value t103635 = x_53013; invoke(t103635, NM(291), SITE(68262), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// c 4925
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53216 = c[0]; 
Value h4_53217 = ({ const Value t104017[] = {q2_53216}; call(G.hue_149, undefined, t104017, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68524))) || less(get(h4_53217, NM(103), SITE(68525)), Value(0.26), 1)) || less(get(h4_53217, NM(117), SITE(68526)), Value(0.3), 0)) ? q2_53216 : ({ const Value t104018[] = {q2_53216, get(self, NM(126), SITE(68523)), Value(0.82)}; call(G.toward_152, undefined, t104018, uint32_t(3)); }));
}
// back 5100
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_53337 = c[0]; Value S44_53338 = c[1]; 
Value x_53339 = get(p_53337, NM(7), SITE(68676));
(void)({ const Value t104252 = p_53337; ({ const Value t104253[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t104254 = p_53337; ({ const Value t104255[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t104254, NM(335), SITE(68677), t104255, uint32_t(8)); }); })}; invoke(t104252, NM(488), SITE(68678), t104253, uint32_t(6)); }); });
(void)({ const Value t104256 = p_53337; ({ const Value t104257[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t104258 = p_53337; ({ const Value t104259[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t104258, NM(335), SITE(68679), t104259, uint32_t(7)); }); }), TX(5519)}; invoke(t104256, NM(488), SITE(68680), t104257, uint32_t(7)); }); });
(void)({ const Value t104260 = p_53337; ({ const Value t104261[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t104260, NM(2759), SITE(68681), t104261, uint32_t(4)); }); });
(void)({ const Value t104262 = p_53337; ({ const Value t104263[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t104262, NM(2759), SITE(68682), t104263, uint32_t(4)); }); });
(void)({ const Value t104264 = p_53337; ({ const Value t104265[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t104266 = p_53337; ({ const Value t104267[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t104266, NM(312), SITE(68683), t104267, uint32_t(3)); }); })}; invoke(t104264, NM(349), SITE(68684), t104265, uint32_t(4)); }); });
(void)({ const Value t104268 = p_53337; ({ const Value t104269[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1897)}; invoke(t104268, NM(48), SITE(68685), t104269, uint32_t(5)); }); });
(void)({ const Value t104270 = p_53337; ({ const Value t104271[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t104270, NM(349), SITE(68686), t104271, uint32_t(4)); }); });
(void)({ const Value t104272 = p_53337; ({ const Value t104273[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t104272, NM(349), SITE(68687), t104273, uint32_t(4)); }); });
(void)({ const Value t104274 = p_53337; ({ const Value t104275[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t104276 = p_53337; ({ const Value t104277[] = {S44_53338, Value(0.0)}; invoke(t104276, NM(1510), SITE(68688), t104277, uint32_t(2)); }); }), ({ const Value t104278 = p_53337; ({ const Value t104279[] = {S44_53338, get(S44_53338, NM(130), SITE(68689))}; invoke(t104278, NM(1510), SITE(68690), t104279, uint32_t(2)); }); })}; invoke(t104274, NM(48), SITE(68691), t104275, uint32_t(7)); }); });
(void)({ const Value t104280 = p_53337; ({ const Value t104281[] = {S44_53338, Value(62.0), made(SHAPE(1343), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t104280, NM(2748), SITE(68692), t104281, uint32_t(3)); }); });
(void)({ const Value t104282 = p_53337; ({ const Value t104283[] = {S44_53338, get(S44_53338, NM(24), SITE(68693)), get(S44_53338, NM(130), SITE(68694)), Value(65.0), Value(5.0), TX(5691)}; invoke(t104282, NM(1121), SITE(68695), t104283, uint32_t(6)); }); });
(void)({ const Value t104284 = p_53337; ({ const Value t104285[] = {S44_53338, Value(41.0), Value(16.5), TX(309), made(SHAPE(1298), {({ Obj* t104286 = object(3); copyInto(t104286, G.BOLD_170); t104286->put(NM(4), Value(0.56)); t104286->put(NM(174), Value(0.19)); Value{t104286}; }), TX(6195)})}; invoke(t104284, NM(2749), SITE(68696), t104285, uint32_t(5)); }); });
(void)({ const Value t104287 = p_53337; ({ const Value t104288[] = {add(TX(5781), get(S44_53338, NM(2750), SITE(68697))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104287, NM(440), SITE(68698), t104288, uint32_t(6)); }); });
(void)({ const Value t104289 = p_53337; ({ const Value t104290[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t104291 = p_53337; ({ const Value t104292[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t104291, NM(1848), SITE(68699), t104292, uint32_t(3)); }); }), TX(5519)}; invoke(t104289, NM(509), SITE(68700), t104290, uint32_t(4)); }); });
(void)({ const Value t104293 = p_53337; ({ const Value t104294[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104293, NM(154), SITE(68701), t104294, uint32_t(7)); }); });
(void)({ const Value t104295 = p_53337; ({ const Value t104296[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104295, NM(154), SITE(68702), t104296, uint32_t(7)); }); });
return undefined;
}
// function 5171
Value w7464(const Call& c) { (void)c;   const Value S44_53352 = c.fn->held_()[0];  Value i_53356 = c[0]; Value f3_53357 = c[1]; 
return (less(f3_53357, get(S44_53352, NM(24), SITE(68757)), 3) ? TX(6222) : TX(425));
}
// live 5360
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53442 = c[0]; Value S44_53443 = c[1]; Value D11_53444 = c[2]; Value v_53445 = c[3]; 
(void)({ const Value t104670 = p_53442; ({ const Value t104671[] = {get(v_53445, NM(38), SITE(68947)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104672 = v_53445; ({ const Value t104673[] = {TX(6281), TX(6282)}; invoke(t104672, NM(190), SITE(68948), t104673, uint32_t(2)); }); }), TX(6283), made(SHAPE(1301), {Value(18.0)})}; invoke(t104670, NM(2754), SITE(68949), t104671, uint32_t(7)); }); });
(void)({ const Value t104674 = p_53442; ({ const Value t104675[] = {get(v_53445, NM(1119), SITE(68950)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1302), {Value(3.0), Value(33.0)})}; invoke(t104674, NM(2754), SITE(68951), t104675, uint32_t(7)); }); });
(void)({ const Value t104676 = p_53442; ({ const Value t104677[] = {get(v_53445, NM(2755), SITE(68952)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1303), {Value(1.0), Value(33.0)})}; invoke(t104676, NM(39), SITE(68953), t104677, uint32_t(6)); }); });
(void)({ const Value t104678 = p_53442; ({ const Value t104679[] = {Value((-44.0)), Value(0.0), ({ const Value t104680 = p_53442; ({ const Value t104681[] = {S44_53443, get(v_53445, NM(0), SITE(68954))}; invoke(t104680, NM(1510), SITE(68955), t104681, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104678, NM(1520), SITE(68956), t104679, uint32_t(8)); }); });
(void)({ const Value t104682 = p_53442; ({ const Value t104683[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104682, NM(349), SITE(68957), t104683, uint32_t(4)); }); });
(void)({ const Value t104684 = p_53442; ({ const Value t104685[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104684, NM(48), SITE(68958), t104685, uint32_t(5)); }); });
(void)({ const Value t104686 = p_53442; ({ const Value t104687[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104688[] = {get(v_53445, NM(174), SITE(68959)), D11_53444}; call(G.press_158, undefined, t104688, uint32_t(2)); }), TX(6285)}; invoke(t104686, NM(2753), SITE(68960), t104687, uint32_t(7)); }); });
(void)({ const Value t104689 = p_53442; ({ const Value t104690[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104691[] = {get(v_53445, NM(174), SITE(68961))}; call(G.water_156, undefined, t104691, uint32_t(1)); }), TX(6285)}; invoke(t104689, NM(2753), SITE(68962), t104690, uint32_t(7)); }); });
(void)({ const Value t104692 = p_53442; ({ const Value t104693[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104694[] = {get(v_53445, NM(174), SITE(68963))}; call(G.oilP_154, undefined, t104694, uint32_t(1)); }), TX(6285)}; invoke(t104692, NM(2753), SITE(68964), t104693, uint32_t(7)); }); });
return undefined;
}
// function 6568
Value w7586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53972 = c.fn->held_()[0]; const Value S44_53973 = c.fn->held_()[1];  Value i_53978 = c[0]; Value f3_53979 = c[1]; 
return ({ const Value t106484 = self; ({ const Value t106485[] = {p_53972, f3_53979, (({ double t106486 = (num(f3_53979) * num(get(S44_53973, NM(130), SITE(70101)))); less(Value(t106486), get(S44_53973, NM(24), SITE(70102)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106484, NM(1734), SITE(70103), t106485, uint32_t(3)); }); });
}
// v 7506
Value w7684(const Call& c) { (void)c;     Value t_54476 = c[0]; 
return ({ const Value t107771 = get(t_54476, NM(0), SITE(71323)); truthy(t107771) ? t107771 : Value(0.0); });
}
// V 7515
Value w7687(const Call& c) { (void)c;     Value x_54482 = c[0]; Value y_54483 = c[1]; Value r4_54484 = c[2]; Value o_54485 = c[3]; 
return ({ Obj* t107775 = object(5); t107775->put(NM(152), TX(5464)); t107775->put(NM(7), x_54482); t107775->put(NM(8), y_54483); t107775->put(NM(61), r4_54484); copyInto(t107775, o_54485); Value{t107775}; });
}
// function 8267
Value w7776(const Call& c) { (void)c;   const Value a2_54842 = c.fn->held_()[0]; const Value b_54843 = c.fn->held_()[1]; const Value f3_54844 = c.fn->held_()[2];  Value c2_54845 = c[0]; Value i_54846 = c[1]; 
Value p_54847 = element(a2_54842, i_54846); Value q2_54848 = ({ Value t108517; t108517 = ({ const Value t108518 = b_54843; if (t108518.none()) goto L108516; element(t108518, i_54846); }); L108516: t108517; });
if (!truthy(p_54847)) {
return undefined;
}
Value l_54849 = (((!truthy(q2_54848) || ({ Value t108521 = lengthOf(q2_54848, SITE(72011)); !equal(t108521, lengthOf(p_54847, SITE(72012))); })) || less(f3_54844, Value(0.004), 2)) ? p_54847 : ({ const Value t108519 = p_54847; ({ const Value t108520[] = {Value(function(w7777, "", 2, {q2_54848, f3_54844}, 2))}; invoke(t108519, NM(16), SITE(72010), t108520, uint32_t(1)); }); }));
Box* n3_54850 = box(Value(0.0));
if (truthy(get(c2_54845, NM(1288), SITE(72013)))) {
(void)({ const Value t108524 = ({ const Value t108522 = get(c2_54845, NM(1288), SITE(72014)); ({ const Value t108523[] = {Value(function(w7778, "", 0, {l_54849, Value(reinterpret_cast<uint64_t>(n3_54850), 0)}, 2))}; invoke(t108522, NM(16), SITE(72015), t108523, uint32_t(1)); }); }); set(c2_54845, NM(1288), t108524, SITE(72016)); t108524; });
}
Value col_54851 = element(l_54849, ({ const double t108525 = num(n3_54850->v); n3_54850->v = Value((t108525 + 1.0)); t108525; })); Value win3_54852 = element(l_54849, ({ const double t108526 = num(n3_54850->v); n3_54850->v = Value((t108526 + 1.0)); t108526; }));
if (truthy(get(c2_54845, NM(178), SITE(72017)))) {
(void)({ const Value t108527 = col_54851; set(c2_54845, NM(178), t108527, SITE(72018)); t108527; });
}
if (truthy(({ Value t108529; t108529 = ({ const Value t108530 = get(c2_54845, NM(154), SITE(72019)); if (t108530.none()) goto L108528; get(t108530, NM(178), SITE(72020)); }); L108528: t108529; }))) {
(void)({ const Value t108531 = win3_54852; set(get(c2_54845, NM(154), SITE(72021)), NM(178), t108531, SITE(72022)); t108531; });
}
if (truthy(({ Value t108533; t108533 = ({ const Value t108534 = get(c2_54845, NM(2799), SITE(72023)); if (t108534.none()) goto L108532; get(t108534, NM(178), SITE(72024)); }); L108532: t108533; }))) {
(void)({ Value t108538 = get(c2_54845, NM(2799), SITE(72028)); ({ const Value t108537 = ({ const Value t108535 = get(get(c2_54845, NM(2799), SITE(72025)), NM(178), SITE(72026)); ({ const Value t108536[] = {Value(function(w7779, "", 0, {l_54849, Value(reinterpret_cast<uint64_t>(n3_54850), 0)}, 2))}; invoke(t108535, NM(16), SITE(72027), t108536, uint32_t(1)); }); }); set(t108538, NM(178), t108537, SITE(72029)); t108537; }); });
}
return undefined;
}
// clear 10267
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110651 = (truthy(get(self, NM(1892), SITE(73833))) ? G.OFF_357 : 0.0); set(self, NM(1230), Value(t110651), SITE(73834)); t110651; });
(void)({ const double t110657 = ({ const double t110656 = ({ const double t110655 = ({ const double t110654 = ({ const double t110653 = ({ const double t110652 = 0.0; set(self, NM(1804), Value(t110652), SITE(73835)); t110652; }); set(self, NM(729), Value(t110653), SITE(73836)); t110653; }); set(self, NM(698), Value(t110654), SITE(73837)); t110654; }); set(self, NM(1136), Value(t110655), SITE(73838)); t110655; }); set(self, NM(174), Value(t110656), SITE(73839)); t110656; }); set(self, NM(81), Value(t110657), SITE(73840)); t110657; });
return undefined;
}
// draw 10529
Value w7977(const Call& c) { (void)c;     Value x_55918 = c[0]; Value w_55919 = c[1]; Value h4_55920 = c[2]; 
Value g_55921 = ({ const Value t110899 = x_55918; ({ const Value t110900[] = {Value(0.0), Value(0.0), Value(0.0), h4_55920}; invoke(t110899, NM(301), SITE(73986), t110900, uint32_t(4)); }); });
(void)({ const Value t110901 = g_55921; ({ const Value t110902[] = {Value(0.0), TX(6891)}; invoke(t110901, NM(45), SITE(73987), t110902, uint32_t(2)); }); });
(void)({ const Value t110903 = g_55921; ({ const Value t110904[] = {Value(1.0), TX(6892)}; invoke(t110903, NM(45), SITE(73988), t110904, uint32_t(2)); }); });
(void)({ const Value t110905 = g_55921; set(x_55918, NM(27), t110905, SITE(73989)); t110905; });
(void)({ const Value t110906 = x_55918; ({ const Value t110907[] = {Value(0.0), Value(0.0), w_55919, h4_55920}; invoke(t110906, NM(46), SITE(73990), t110907, uint32_t(4)); }); });
(void)({ const double t110908 = 1.6; set(x_55918, NM(290), Value(t110908), SITE(73991)); t110908; });
(void)({ const Value t110909 = TX(6893); set(x_55918, NM(289), t110909, SITE(73992)); t110909; });
(void)({ const Value t110910 = x_55918; invoke(t110910, NM(119), SITE(73993), nullptr, uint32_t(0)); });
{ double i_55922 = (-14.0);
for (; (i_55922 <= 28.0); (i_55922 = (i_55922 + 1.0))) {
{
(void)({ const Value t110912 = x_55918; ({ const Value t110913[] = {Value(({ double t110914 = (num(w_55919) * 0.5); (t110914 + (((i_55922 - 7.0) * num(w_55919)) * 0.03)); })), Value((num(h4_55920) * 0.5))}; invoke(t110912, NM(326), SITE(73994), t110913, uint32_t(2)); }); });
(void)({ const Value t110915 = x_55918; ({ const Value t110916[] = {Value(({ double t110917 = (num(w_55919) * 0.5); (t110917 + (((i_55922 - 7.0) * num(w_55919)) * 0.13)); })), h4_55920}; invoke(t110915, NM(276), SITE(73995), t110916, uint32_t(2)); }); });
}
} }
{ double i_55923 = 0.0;
for (; (i_55923 < 9.0); (i_55923 = (i_55923 + 1.0))) {
{
double y_55924 = (num(h4_55920) * (0.5 + (0.5 * Jpow((i_55923 / 8.0), 1.8))));
(void)({ const Value t110919 = x_55918; ({ const Value t110920[] = {Value(0.0), Value(y_55924)}; invoke(t110919, NM(326), SITE(73996), t110920, uint32_t(2)); }); });
(void)({ const Value t110921 = x_55918; ({ const Value t110922[] = {w_55919, Value(y_55924)}; invoke(t110921, NM(276), SITE(73997), t110922, uint32_t(2)); }); });
}
} }
(void)({ const Value t110923 = x_55918; invoke(t110923, NM(291), SITE(73998), nullptr, uint32_t(0)); });
(void)({ const Value t110924 = TX(6894); set(x_55918, NM(289), t110924, SITE(73999)); t110924; });
(void)({ const double t110925 = 2.4; set(x_55918, NM(290), Value(t110925), SITE(74000)); t110925; });
(void)({ const Value t110926 = x_55918; invoke(t110926, NM(119), SITE(74001), nullptr, uint32_t(0)); });
(void)({ const Value t110927 = x_55918; ({ const Value t110928[] = {Value(0.0), Value((num(h4_55920) * 0.5))}; invoke(t110927, NM(326), SITE(74002), t110928, uint32_t(2)); }); });
(void)({ const Value t110929 = x_55918; ({ const Value t110930[] = {w_55919, Value((num(h4_55920) * 0.5))}; invoke(t110929, NM(276), SITE(74003), t110930, uint32_t(2)); }); });
(void)({ const Value t110931 = x_55918; invoke(t110931, NM(291), SITE(74004), nullptr, uint32_t(0)); });
return undefined;
}
// bx 10657
Value w7999(const Call& c) { (void)c;     Value x02_55986 = c[0]; Value y02_55987 = c[1]; Value x12_55988 = c[2]; Value y12_55989 = c[3]; 
return glue({TX(89), x02_55986, TX(1), y02_55987, TX(69), x12_55988, TX(1), y02_55987, TX(69), x12_55988, TX(1), y12_55989, TX(69), x02_55986, TX(1), y12_55989, TX(91)});
}
// rear 11089
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56226 = c[0]; 
Value d_56227 = ({ const Value t111299[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t111299, uint32_t(4)); });
(void)({ const Value t111300 = P15_56226; ({ const Value t111301[] = {d_56227, TX(120)}; invoke(t111300, NM(116), SITE(74127), t111301, uint32_t(2)); }); });
(void)({ const Value t111302[] = {P15_56226, d_56227, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t111302, uint32_t(4)); });
(void)({ const Value t111303 = P15_56226; ({ const Value t111304[] = {({ const Value t111305[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t111305, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t111303, NM(117), SITE(74128), t111304, uint32_t(4)); }); });
(void)({ const Value t111306 = P15_56226; ({ const Value t111307[] = {({ const Value t111308[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t111308, uint32_t(4)); }), G.GOLD__426}; invoke(t111306, NM(116), SITE(74129), t111307, uint32_t(2)); }); });
(void)({ const Value t111309 = P15_56226; ({ const Value t111310[] = {({ const Value t111311[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t111311, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t111309, NM(116), SITE(74130), t111310, uint32_t(3)); }); });
{ double x_56228 = (-40.0);
for (; (x_56228 < 44.0); (void)(x_56228 = (x_56228 + 10.0))) {
(void)({ const Value t111313 = P15_56226; ({ const Value t111314[] = {glue({TX(89), Value(x_56228), TX(6919), Value((x_56228 + 5.0)), TX(150), Value((x_56228 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t111313, NM(117), SITE(74131), t111314, uint32_t(4)); }); });
} }
(void)({ const Value t111315[] = {P15_56226, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t111315, uint32_t(5)); });
(void)({ const Value t111316 = P15_56226; ({ const Value t111317[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t111316, NM(136), SITE(74132), t111317, uint32_t(4)); }); });
return undefined;
}
// hole 11540
Value w8102(const Call& c) { (void)c;     Value P15_56401 = c[0]; Value d_56402 = c[1]; Value y02_56403 = c[2]; Value y12_56404 = c[3]; 
return ({ const Value t111746 = P15_56401; ({ const Value t111747[] = {d_56402, y02_56403, y12_56404, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111746, NM(127), SITE(74249), t111747, uint32_t(4)); }); });
}
// back 11944
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56463 = c[0]; 
(void)({ const Value t112094[] = {P15_56463, TX(6953)}; call(G.line_468, undefined, t112094, uint32_t(2)); });
(void)({ const Value t112095 = P15_56463; ({ const Value t112096[] = {({ const Value t112097[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112097, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t112095, NM(117), SITE(74354), t112096, uint32_t(4)); }); });
(void)({ const Value t112098 = P15_56463; ({ const Value t112099[] = {({ const Value t112100[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t112100, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112098, NM(116), SITE(74355), t112099, uint32_t(3)); }); });
(void)({ const Value t112101[] = {P15_56463, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t112101, uint32_t(5)); });
(void)({ const Value t112102 = P15_56463; ({ const Value t112103[] = {TX(287), ({ const Value t112104[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t112104, uint32_t(5)); })}; invoke(t112102, NM(133), SITE(74356), t112103, uint32_t(2)); }); });
(void)({ const Value t112105 = P15_56463; ({ const Value t112106[] = {({ const Value t112107[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t112107, uint32_t(5)); }), TX(6947)}; invoke(t112105, NM(129), SITE(74357), t112106, uint32_t(2)); }); });
return undefined;
}
// rear 15071
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57054 = c[0]; 
(void)({ const Value t115474[] = {P15_57054, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115474, uint32_t(4)); });
(void)({ const Value t115475[] = {P15_57054, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115475, uint32_t(3)); });
(void)({ const Value t115476 = P15_57054; ({ const Value t115477[] = {({ const Value t115478[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115478, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115476, NM(116), SITE(75389), t115477, uint32_t(3)); }); });
(void)({ const Value t115479 = P15_57054; ({ const Value t115480[] = {({ const Value t115481[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115481, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115479, NM(117), SITE(75390), t115480, uint32_t(4)); }); });
(void)({ const Value t115482[] = {P15_57054, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115482, uint32_t(3)); });
(void)({ const Value t115483[] = {P15_57054, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115483, uint32_t(5)); });
(void)({ const Value t115484[] = {P15_57054, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115484, uint32_t(5)); });
(void)({ const Value t115485[] = {P15_57054, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115485, uint32_t(6)); });
Value c2_57055 = ({ const Value t115486[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115486, uint32_t(5)); });
(void)({ const Value t115487 = P15_57054; ({ const Value t115488[] = {c2_57055, TX(120)}; invoke(t115487, NM(129), SITE(75391), t115488, uint32_t(2)); }); });
(void)({ const Value t115489 = P15_57054; ({ const Value t115490[] = {c2_57055, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115489, NM(135), SITE(75392), t115490, uint32_t(4)); }); });
(void)({ const Value t115491 = P15_57054; ({ const Value t115492[] = {c2_57055, Value(0.6), TX(70), Value(0.8)}; invoke(t115491, NM(128), SITE(75393), t115492, uint32_t(4)); }); });
(void)({ const Value t115493 = P15_57054; ({ const Value t115494[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115493, NM(128), SITE(75394), t115494, uint32_t(4)); }); });
(void)({ const Value t115495 = P15_57054; ({ const Value t115496[] = {({ const Value t115497[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115497, uint32_t(5)); }), TX(119)}; invoke(t115495, NM(129), SITE(75395), t115496, uint32_t(2)); }); });
(void)({ const Value t115498 = P15_57054; ({ const Value t115499[] = {({ const Value t115500[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115500, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115498, NM(129), SITE(75396), t115499, uint32_t(3)); }); });
Value t_57056 = ({ const Value t115501[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115501, uint32_t(5)); });
(void)({ const Value t115502 = P15_57054; ({ const Value t115503[] = {t_57056, TX(120)}; invoke(t115502, NM(116), SITE(75397), t115503, uint32_t(2)); }); });
(void)({ const Value t115504 = P15_57054; ({ const Value t115505[] = {t_57056, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115504, NM(127), SITE(75398), t115505, uint32_t(4)); }); });
(void)({ const Value t115506 = P15_57054; ({ const Value t115507[] = {t_57056, Value(0.6), TX(70), Value(0.8)}; invoke(t115506, NM(117), SITE(75399), t115507, uint32_t(4)); }); });
(void)({ const Value t115508 = P15_57054; ({ const Value t115509[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115508, NM(117), SITE(75400), t115509, uint32_t(4)); }); });
(void)({ const Value t115510 = P15_57054; ({ const Value t115511[] = {({ const Value t115512[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115512, uint32_t(5)); }), TX(119)}; invoke(t115510, NM(116), SITE(75401), t115511, uint32_t(2)); }); });
(void)({ const Value t115513 = P15_57054; ({ const Value t115514[] = {({ const Value t115515[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115515, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115513, NM(116), SITE(75402), t115514, uint32_t(3)); }); });
Value s2_57057 = ({ const Value t115516[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115516, uint32_t(4)); });
(void)({ const Value t115517 = P15_57054; ({ const Value t115518[] = {s2_57057, TX(120)}; invoke(t115517, NM(116), SITE(75403), t115518, uint32_t(2)); }); });
(void)({ const Value t115519 = P15_57054; ({ const Value t115520[] = {s2_57057, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115519, NM(127), SITE(75404), t115520, uint32_t(4)); }); });
(void)({ const Value t115521 = P15_57054; ({ const Value t115522[] = {TX(60), ({ const Value t115523[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115523, uint32_t(5)); })}; invoke(t115521, NM(133), SITE(75405), t115522, uint32_t(2)); }); });
(void)({ const Value t115524 = P15_57054; ({ const Value t115525[] = {TX(143), ({ const Value t115526[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115526, uint32_t(4)); })}; invoke(t115524, NM(133), SITE(75406), t115525, uint32_t(2)); }); });
(void)({ const Value t115527 = P15_57054; ({ const Value t115528[] = {({ const Value t115529[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115529, uint32_t(4)); }), TX(119)}; invoke(t115527, NM(116), SITE(75407), t115528, uint32_t(2)); }); });
(void)({ const Value t115530 = P15_57054; ({ const Value t115531[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115530, NM(136), SITE(75408), t115531, uint32_t(4)); }); });
(void)({ const Value t115532 = P15_57054; ({ const Value t115533[] = {({ const Value t115534[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115534, uint32_t(4)); }), TX(128)}; invoke(t115532, NM(116), SITE(75409), t115533, uint32_t(2)); }); });
(void)({ const Value t115535 = P15_57054; ({ const Value t115536[] = {({ const Value t115537[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115537, uint32_t(4)); }), TX(70)}; invoke(t115535, NM(116), SITE(75410), t115536, uint32_t(2)); }); });
(void)({ const Value t115538[] = {P15_57054, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115538, uint32_t(5)); });
return undefined;
}
// dash 16408
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57324 = c[0]; 
(void)({ const Value t117094 = P15_57324; ({ const Value t117095[] = {({ const Value t117096[] = {TX(7331)}; call(G.s_576, undefined, t117096, uint32_t(1)); }), TX(119)}; invoke(t117094, NM(116), SITE(75942), t117095, uint32_t(2)); }); });
(void)({ const Value t117097 = P15_57324; ({ const Value t117098[] = {({ const Value t117099[] = {TX(7332)}; call(G.s_576, undefined, t117099, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t117097, NM(127), SITE(75943), t117098, uint32_t(4)); }); });
(void)({ const Value t117100 = P15_57324; ({ const Value t117101[] = {({ const Value t117102[] = {TX(7333)}; call(G.s_576, undefined, t117102, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t117100, NM(116), SITE(75944), t117101, uint32_t(2)); }); });
(void)({ const Value t117103 = P15_57324; ({ const Value t117104[] = {({ const Value t117105[] = {TX(7333)}; call(G.s_576, undefined, t117105, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t117103, NM(127), SITE(75945), t117104, uint32_t(4)); }); });
(void)({ const Value t117106 = P15_57324; ({ const Value t117107[] = {({ const Value t117108[] = {TX(7334)}; call(G.s_576, undefined, t117108, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t117106, NM(117), SITE(75946), t117107, uint32_t(4)); }); });
(void)({ const Value t117109 = P15_57324; ({ const Value t117110[] = {({ const Value t117111[] = {TX(7335)}; call(G.s_576, undefined, t117111, uint32_t(1)); }), TX(152)}; invoke(t117109, NM(116), SITE(75947), t117110, uint32_t(2)); }); });
for (Walk t117112(listed({Value(28.6), Value(51.8)})); t117112.next();) { Value a2_57326 = t117112.now();
{
(void)({ const Value t117113 = P15_57324; ({ const Value t117114[] = {({ const Value t117115[] = {glue({a2_57326, TX(7336), add(a2_57326, Value(21.8)), TX(7336), add(a2_57326, Value(21.2)), TX(7337), add(a2_57326, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t117115, uint32_t(1)); }), TX(70)}; invoke(t117113, NM(116), SITE(75948), t117114, uint32_t(2)); }); });
{ double y_57327 = (-34.2);
for (; (y_57327 > (-41.0)); (void)(y_57327 = (y_57327 - 2.0))) {
(void)({ const Value t117117 = P15_57324; ({ const Value t117118[] = {glue({TX(89), add(a2_57326, Value(0.8)), TX(1), Value(y_57327), TX(69), add(a2_57326, Value(21.0)), TX(1), Value(y_57327)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117117, NM(117), SITE(75949), t117118, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117119 = P15_57324; ({ const Value t117120[] = {({ const Value t117121[] = {TX(7339)}; call(G.s_576, undefined, t117121, uint32_t(1)); }), TX(70)}; invoke(t117119, NM(116), SITE(75950), t117120, uint32_t(2)); }); });
(void)({ const Value t117122 = P15_57324; ({ const Value t117123[] = {({ const Value t117124[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t117124, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t117122, NM(116), SITE(75951), t117123, uint32_t(2)); }); });
(void)({ const Value t117125 = P15_57324; ({ const Value t117126[] = {({ const Value t117127[] = {TX(7340)}; call(G.s_576, undefined, t117127, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t117125, NM(116), SITE(75952), t117126, uint32_t(2)); }); });
(void)({ const Value t117128 = P15_57324; ({ const Value t117129[] = {({ const Value t117130[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t117130, uint32_t(3)); }), TX(152)}; invoke(t117128, NM(116), SITE(75953), t117129, uint32_t(2)); }); });
(void)({ const Value t117131 = P15_57324; ({ const Value t117132[] = {({ const Value t117133[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t117133, uint32_t(3)); }), TX(70)}; invoke(t117131, NM(116), SITE(75954), t117132, uint32_t(2)); }); });
for (Walk t117134(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t117134.next();) { Value y_57328 = t117134.now();
(void)({ const Value t117135 = P15_57324; ({ const Value t117136[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57328, Value(34.0))), 2.0))))), TX(1), y_57328, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57328, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117135, NM(117), SITE(75955), t117136, uint32_t(4)); }); });
}
Value F6_57325 = ({ const Value t117137[] = {TX(7342)}; call(G.m_577, undefined, t117137, uint32_t(1)); });
(void)({ const Value t117138 = P15_57324; ({ const Value t117139[] = {F6_57325, TX(119)}; invoke(t117138, NM(116), SITE(75956), t117139, uint32_t(2)); }); });
(void)({ const Value t117140 = P15_57324; ({ const Value t117141[] = {F6_57325, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t117140, NM(127), SITE(75957), t117141, uint32_t(4)); }); });
(void)({ const Value t117142 = P15_57324; ({ const Value t117143[] = {F6_57325, Value(0.4), TX(70), Value(0.6)}; invoke(t117142, NM(117), SITE(75958), t117143, uint32_t(4)); }); });
(void)({ const Value t117144 = P15_57324; ({ const Value t117145[] = {({ const Value t117146[] = {TX(7343)}; call(G.s_576, undefined, t117146, uint32_t(1)); }), TX(70)}; invoke(t117144, NM(129), SITE(75959), t117145, uint32_t(2)); }); });
(void)({ const Value t117147 = P15_57324; ({ const Value t117148[] = {({ const Value t117149[] = {TX(7344)}; call(G.s_576, undefined, t117149, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t117147, NM(116), SITE(75960), t117148, uint32_t(2)); }); });
(void)({ const Value t117150 = P15_57324; ({ const Value t117151[] = {({ const Value t117152[] = {TX(7345)}; call(G.s_576, undefined, t117152, uint32_t(1)); }), TX(70)}; invoke(t117150, NM(116), SITE(75961), t117151, uint32_t(2)); }); });
(void)({ const Value t117153 = P15_57324; ({ const Value t117154[] = {({ const Value t117155[] = {TX(7346)}; call(G.s_576, undefined, t117155, uint32_t(1)); }), TX(70)}; invoke(t117153, NM(116), SITE(75962), t117154, uint32_t(2)); }); });
(void)({ const Value t117156 = P15_57324; ({ const Value t117157[] = {({ const Value t117158[] = {TX(7347)}; call(G.s_576, undefined, t117158, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117156, NM(116), SITE(75963), t117157, uint32_t(2)); }); });
return undefined;
}
// rear 16793
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57389 = c[0]; 
Value B14_57390 = ({ const Value t117915[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117915, uint32_t(2)); });
(void)({ const Value t117916 = P15_57389; ({ const Value t117917[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117916, NM(150), SITE(76224), t117917, uint32_t(3)); }); });
(void)({ const Value t117918 = P15_57389; ({ const Value t117919[] = {({ const Value t117920[] = {TX(7523)}; call(G.m_577, undefined, t117920, uint32_t(1)); }), TX(70)}; invoke(t117918, NM(116), SITE(76225), t117919, uint32_t(2)); }); });
(void)({ const Value t117921 = P15_57389; ({ const Value t117922[] = {B14_57390}; invoke(t117921, NM(116), SITE(76226), t117922, uint32_t(1)); }); });
(void)({ const Value t117923[] = {P15_57389, B14_57390, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117923, uint32_t(6)); });
(void)({ const Value t117924[] = {P15_57389, B14_57390, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117924, uint32_t(6)); });
(void)({ const Value t117925 = P15_57389; ({ const Value t117926[] = {({ const Value t117927[] = {TX(7524)}; call(G.s_576, undefined, t117927, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117925, NM(135), SITE(76227), t117926, uint32_t(4)); }); });
Value K2_57391 = ({ const Value t117928[] = {TX(7525)}; call(G.m_577, undefined, t117928, uint32_t(1)); });
(void)({ const Value t117929 = P15_57389; ({ const Value t117930[] = {K2_57391, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117929, NM(116), SITE(76228), t117930, uint32_t(2)); }); });
(void)({ const Value t117931 = P15_57389; ({ const Value t117932[] = {K2_57391, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117931, NM(127), SITE(76229), t117932, uint32_t(4)); }); });
(void)({ const Value t117933 = P15_57389; ({ const Value t117934[] = {K2_57391, Value(0.4), TX(123), Value(0.8)}; invoke(t117933, NM(117), SITE(76230), t117934, uint32_t(4)); }); });
{ double i_57397 = 0.0;
for (; (i_57397 < 5.0); (i_57397 = (i_57397 + 1.0))) {
{
double y_57398 = (91.8 + (i_57397 * 2.9)); double a2_57399 = (34.4 - (i_57397 * 1.5)); Value L6_57400 = ({ const Value t117936[] = {glue({Value(a2_57399), TX(1), Value((y_57398 + 1.6)), TX(7305), Value(({ double t117937 = (45.6 + (i_57397 * 0.2)); (t117937 - ((i_57397 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57398), TX(7305), Value(({ double t117938 = (45.8 + (i_57397 * 0.2)); (t117938 - ((i_57397 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57398 + 1.2)), TX(7305), Value((a2_57399 - 0.6)), TX(1), Value((y_57398 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117936, uint32_t(1)); });
(void)({ const Value t117939 = P15_57389; ({ const Value t117940[] = {L6_57400, TX(70)}; invoke(t117939, NM(129), SITE(76231), t117940, uint32_t(2)); }); });
(void)({ const Value t117941 = P15_57389; ({ const Value t117942[] = {glue({TX(89), Value(a2_57399), TX(1), Value((y_57398 + 1.5)), TX(69), Value(({ double t117943 = (45.4 + (i_57397 * 0.2)); (t117943 - ((i_57397 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57398 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117941, NM(128), SITE(76232), t117942, uint32_t(4)); }); });
}
} }
Value A3_57392 = ({ const Value t117944[] = {TX(7526)}; call(G.m_577, undefined, t117944, uint32_t(1)); });
(void)({ const Value t117945 = P15_57389; ({ const Value t117946[] = {A3_57392, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117945, NM(116), SITE(76233), t117946, uint32_t(2)); }); });
(void)({ const Value t117947 = P15_57389; ({ const Value t117948[] = {A3_57392, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117947, NM(127), SITE(76234), t117948, uint32_t(4)); }); });
(void)({ const Value t117949 = P15_57389; ({ const Value t117950[] = {({ const Value t117951[] = {TX(7527)}; call(G.m_577, undefined, t117951, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117949, NM(116), SITE(76235), t117950, uint32_t(2)); }); });
{ double x_57401 = (-20.0);
for (; (x_57401 < 21.0); (void)(x_57401 = (x_57401 + 3.2))) {
(void)({ const Value t117953 = P15_57389; ({ const Value t117954[] = {glue({TX(89), Value(x_57401), TX(7528), Value((x_57401 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117953, NM(117), SITE(76236), t117954, uint32_t(4)); }); });
} }
(void)({ const Value t117955 = P15_57389; ({ const Value t117956[] = {({ const Value t117957[] = {TX(7530)}; call(G.m_577, undefined, t117957, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117955, NM(116), SITE(76237), t117956, uint32_t(2)); }); });
(void)({ const Value t117958 = P15_57389; ({ const Value t117959[] = {({ const Value t117960[] = {TX(7530)}; call(G.m_577, undefined, t117960, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117958, NM(127), SITE(76238), t117959, uint32_t(4)); }); });
(void)({ const Value t117961 = P15_57389; ({ const Value t117962[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117961, NM(128), SITE(76239), t117962, uint32_t(4)); }); });
(void)({ const Value t117963 = P15_57389; ({ const Value t117964[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117963, NM(128), SITE(76240), t117964, uint32_t(4)); }); });
(void)({ const Value t117965 = P15_57389; ({ const Value t117966[] = {({ const Value t117967[] = {TX(7533)}; call(G.m_577, undefined, t117967, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117965, NM(116), SITE(76241), t117966, uint32_t(2)); }); });
(void)({ const Value t117968 = P15_57389; ({ const Value t117969[] = {A3_57392, Value(0.5), TX(70), Value(0.9)}; invoke(t117968, NM(117), SITE(76242), t117969, uint32_t(4)); }); });
(void)({ const Value t117970 = P15_57389; ({ const Value t117971[] = {({ const Value t117972[] = {TX(7534)}; call(G.s_576, undefined, t117972, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117970, NM(135), SITE(76243), t117971, uint32_t(4)); }); });
Value L5_57393 = ({ const Value t117973[] = {TX(7535)}; call(G.m_577, undefined, t117973, uint32_t(1)); });
(void)({ const Value t117974 = P15_57389; ({ const Value t117975[] = {L5_57393}; invoke(t117974, NM(116), SITE(76244), t117975, uint32_t(1)); }); });
(void)({ const Value t117976 = P15_57389; ({ const Value t117977[] = {L5_57393, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117976, NM(127), SITE(76245), t117977, uint32_t(4)); }); });
(void)({ const Value t117978 = P15_57389; ({ const Value t117979[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117978, NM(128), SITE(76246), t117979, uint32_t(4)); }); });
(void)({ const Value t117980 = P15_57389; ({ const Value t117981[] = {({ const Value t117982[] = {TX(7537)}; call(G.s_576, undefined, t117982, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117980, NM(117), SITE(76247), t117981, uint32_t(4)); }); });
(void)({ const Value t117983 = P15_57389; ({ const Value t117984[] = {({ const Value t117985[] = {TX(7538)}; call(G.m_577, undefined, t117985, uint32_t(1)); }), TX(70)}; invoke(t117983, NM(116), SITE(76248), t117984, uint32_t(2)); }); });
(void)({ const Value t117986 = P15_57389; ({ const Value t117987[] = {TX(287), ({ const Value t117988[] = {TX(7539)}; call(G.m_577, undefined, t117988, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117986, NM(133), SITE(76249), t117987, uint32_t(3)); }); });
Value G23_57394 = ({ const Value t117989[] = {TX(7540)}; call(G.m_577, undefined, t117989, uint32_t(1)); });
(void)({ const Value t117990 = P15_57389; ({ const Value t117991[] = {G23_57394, TX(70)}; invoke(t117990, NM(116), SITE(76250), t117991, uint32_t(2)); }); });
(void)({ const Value t117992 = P15_57389; ({ const Value t117993[] = {G23_57394, Value(0.4), TX(123), Value(0.8)}; invoke(t117992, NM(117), SITE(76251), t117993, uint32_t(4)); }); });
{ double r4_57402 = 0.0;
for (; (r4_57402 < 4.0); (r4_57402 = (r4_57402 + 1.0))) {
{ double q2_57403 = 0.0;
for (; (q2_57403 < 18.0); (q2_57403 = (q2_57403 + 1.0))) {
{
double x_57404 = (q2_57403 * 4.4); double y_57405 = ({ double t117996 = (68.4 + (r4_57402 * 2.7)); (t117996 + (truthy(double(i32(q2_57403) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57405 < (70.8 - (Jmax(0.0, (x_57404 - 40.0)) * 0.27))) || (x_57404 > (74.5 - (Jmax(0.0, (y_57405 - 70.0)) * 1.1)))) || (y_57405 > (77.4 - (Jmax(0.0, (x_57404 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117997 = P15_57389; const Value t117998 = element(t117997, (truthy(x_57404) ? TX(7381) : TX(2564))); ({ const Value t117999[] = {glue({TX(89), Value((x_57404 - 1.6)), TX(1), Value((y_57405 + 1.35)), TX(69), Value((x_57404 + 1.6)), TX(1), Value((y_57405 + 1.35)), TX(69), Value((x_57404 + 2.8)), TX(1), Value(y_57405), TX(69), Value((x_57404 + 1.6)), TX(1), Value((y_57405 - 1.35)), TX(69), Value((x_57404 - 1.6)), TX(1), Value((y_57405 - 1.35)), TX(69), Value((x_57404 - 2.8)), TX(1), Value(y_57405), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117998, t117997, t117999, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118000 = P15_57389; ({ const Value t118001[] = {({ const Value t118002[] = {TX(7541)}; call(G.s_576, undefined, t118002, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t118000, NM(128), SITE(76252), t118001, uint32_t(4)); }); });
(void)({ const Value t118003 = P15_57389; ({ const Value t118004[] = {({ const Value t118005[] = {TX(7542)}; call(G.s_576, undefined, t118005, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t118003, NM(129), SITE(76253), t118004, uint32_t(2)); }); });
(void)({ const Value t118006 = P15_57389; ({ const Value t118007[] = {({ const Value t118008[] = {TX(7542)}; call(G.s_576, undefined, t118008, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t118006, NM(135), SITE(76254), t118007, uint32_t(4)); }); });
(void)({ const Value t118009 = P15_57389; ({ const Value t118010[] = {TX(144), ({ const Value t118011[] = {TX(7543)}; call(G.s_576, undefined, t118011, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t118009, NM(133), SITE(76255), t118010, uint32_t(3)); }); });
(void)({ const Value t118012 = P15_57389; ({ const Value t118013[] = {TX(143), ({ const Value t118014[] = {TX(7544)}; call(G.s_576, undefined, t118014, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t118012, NM(133), SITE(76256), t118013, uint32_t(3)); }); });
(void)({ const Value t118015 = P15_57389; ({ const Value t118016[] = {TX(60), ({ const Value t118017[] = {TX(7545)}; call(G.s_576, undefined, t118017, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t118015, NM(133), SITE(76257), t118016, uint32_t(3)); }); });
(void)({ const Value t118018 = P15_57389; ({ const Value t118019[] = {({ const Value t118020[] = {TX(7545)}; call(G.s_576, undefined, t118020, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t118018, NM(135), SITE(76258), t118019, uint32_t(4)); }); });
(void)({ const Value t118021 = P15_57389; ({ const Value t118022[] = {({ const Value t118023[] = {TX(7546)}; call(G.s_576, undefined, t118023, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t118021, NM(135), SITE(76259), t118022, uint32_t(4)); }); });
(void)({ const Value t118024 = P15_57389; ({ const Value t118025[] = {({ const Value t118026[] = {TX(7547)}; call(G.s_576, undefined, t118026, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118024, NM(135), SITE(76260), t118025, uint32_t(4)); }); });
(void)({ const Value t118027[] = {P15_57389, B14_57390, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t118027, uint32_t(6)); });
(void)({ const Value t118028 = P15_57389; ({ const Value t118029[] = {({ const Value t118030[] = {TX(7548)}; call(G.s_576, undefined, t118030, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t118028, NM(117), SITE(76261), t118029, uint32_t(4)); }); });
(void)({ const Value t118031 = P15_57389; ({ const Value t118032[] = {({ const Value t118033[] = {TX(7549)}; call(G.s_576, undefined, t118033, uint32_t(1)); }), TX(6947)}; invoke(t118031, NM(129), SITE(76262), t118032, uint32_t(2)); }); });
(void)({ const Value t118034 = P15_57389; ({ const Value t118035[] = {({ const Value t118036[] = {TX(7549)}; call(G.s_576, undefined, t118036, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118034, NM(128), SITE(76263), t118035, uint32_t(4)); }); });
Value D11_57395 = ({ const Value t118037[] = {TX(7550)}; call(G.m_577, undefined, t118037, uint32_t(1)); });
(void)({ const Value t118038 = P15_57389; ({ const Value t118039[] = {D11_57395, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t118038, NM(116), SITE(76264), t118039, uint32_t(2)); }); });
(void)({ const Value t118040 = P15_57389; ({ const Value t118041[] = {D11_57395, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t118040, NM(127), SITE(76265), t118041, uint32_t(4)); }); });
(void)({ const Value t118042 = P15_57389; ({ const Value t118043[] = {({ const Value t118044[] = {TX(7551)}; call(G.s_576, undefined, t118044, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t118042, NM(117), SITE(76266), t118043, uint32_t(4)); }); });
(void)({ const Value t118045 = P15_57389; ({ const Value t118046[] = {({ const Value t118047[] = {TX(7552)}; call(G.s_576, undefined, t118047, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118045, NM(128), SITE(76267), t118046, uint32_t(4)); }); });
(void)({ const Value t118048 = P15_57389; ({ const Value t118049[] = {({ const Value t118050[] = {TX(7553)}; call(G.m_577, undefined, t118050, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t118048, NM(116), SITE(76268), t118049, uint32_t(2)); }); });
(void)({ const Value t118051 = P15_57389; ({ const Value t118052[] = {({ const Value t118053[] = {TX(7554)}; call(G.m_577, undefined, t118053, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t118051, NM(127), SITE(76269), t118052, uint32_t(4)); }); });
(void)({ const Value t118054 = P15_57389; ({ const Value t118055[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t118054, NM(136), SITE(76270), t118055, uint32_t(4)); }); });
(void)({ const Value t118056 = P15_57389; ({ const Value t118057[] = {({ const Value t118058[] = {TX(7555)}; call(G.s_576, undefined, t118058, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118056, NM(129), SITE(76271), t118057, uint32_t(2)); }); });
(void)({ const Value t118059 = P15_57389; ({ const Value t118060[] = {({ const Value t118061[] = {TX(7555)}; call(G.s_576, undefined, t118061, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t118059, NM(135), SITE(76272), t118060, uint32_t(4)); }); });
(void)({ const Value t118062 = P15_57389; ({ const Value t118063[] = {({ const Value t118064[] = {TX(7556)}; call(G.s_576, undefined, t118064, uint32_t(1)); }), TX(70)}; invoke(t118062, NM(129), SITE(76273), t118063, uint32_t(2)); }); });
(void)({ const Value t118065 = P15_57389; ({ const Value t118066[] = {({ const Value t118067[] = {TX(7557)}; call(G.s_576, undefined, t118067, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t118065, NM(128), SITE(76274), t118066, uint32_t(4)); }); });
(void)({ const Value t118068 = P15_57389; ({ const Value t118069[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t118068, NM(153), SITE(76275), t118069, uint32_t(4)); }); });
(void)({ const Value t118070 = P15_57389; ({ const Value t118071[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t118070, NM(153), SITE(76276), t118071, uint32_t(4)); }); });
(void)({ const Value t118072 = P15_57389; ({ const Value t118073[] = {({ const Value t118074[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t118074, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118072, NM(128), SITE(76277), t118073, uint32_t(4)); }); });
(void)({ const Value t118075 = P15_57389; ({ const Value t118076[] = {({ const Value t118077[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t118077, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118075, NM(128), SITE(76278), t118076, uint32_t(4)); }); });
Value U2_57396 = ({ const Value t118078[] = {TX(7558)}; call(G.m_577, undefined, t118078, uint32_t(1)); });
(void)({ const Value t118079 = P15_57389; ({ const Value t118080[] = {U2_57396, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t118079, NM(116), SITE(76279), t118080, uint32_t(2)); }); });
(void)({ const Value t118081 = P15_57389; ({ const Value t118082[] = {U2_57396, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t118081, NM(127), SITE(76280), t118082, uint32_t(4)); }); });
for (Walk t118083(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t118083.next();) { const Value t118084 = listOf(t118083.now()); Value x_57406 = element(t118084, 0.0); Value y_57407 = element(t118084, 1.0);
{
(void)({ const Value t118085 = P15_57389; ({ const Value t118086[] = {glue({TX(89), x_57406, TX(1), y_57407, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t118085, NM(128), SITE(76281), t118086, uint32_t(4)); }); });
(void)({ const Value t118087 = P15_57389; ({ const Value t118088[] = {glue({TX(89), add(x_57406, Value(0.8)), TX(1), y_57407, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t118087, NM(128), SITE(76282), t118088, uint32_t(4)); }); });
(void)({ const Value t118089 = P15_57389; ({ const Value t118090[] = {glue({TX(89), Value((num(x_57406) - 0.7)), TX(1), y_57407, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t118089, NM(128), SITE(76283), t118090, uint32_t(4)); }); });
}
}
for (Walk t118091(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t118091.next();) { const Value t118092 = listOf(t118091.now()); Value x_57408 = element(t118092, 0.0); Value y_57409 = element(t118092, 1.0);
(void)({ const Value t118093 = P15_57389; ({ const Value t118094[] = {({ const Value t118095[] = {x_57408, y_57409, Value(0.9)}; call(G.ring_579, undefined, t118095, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t118093, NM(128), SITE(76284), t118094, uint32_t(4)); }); });
}
return undefined;
}
// function 19772
Value w8581(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57980 = num(c.fn->held_()[0]); const Value o_57979 = c.fn->held_()[1];  Value q2_57983 = c[0]; 
return ({ Obj* t121533 = object(5); copyInto(t121533, q2_57983); t121533->put(NM(302), Value(m3_57980)); t121533->put(NM(295), (truthy(({ const Value t121538 = get(o_57979, NM(273), SITE(77567)); !truthy(t121538) ? t121538 : ({ const Value t121537[] = {q2_57983}; call(G.HALF2_644, undefined, t121537, uint32_t(1)); }); })) ? f191(({ const Value t121535 = ({ const Value t121534[] = {q2_57983}; call(G.HALF2_644, undefined, t121534, uint32_t(1)); }); ({ const Value t121536[] = {Value(function(w8582, "", 1, {}, 2))}; invoke(t121535, NM(16), SITE(77566), t121536, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57980)) : null)); t121533->put(NM(124), ({ Value t121539 = get(q2_57983, NM(268), SITE(77568)); f191(t121539, 1.0, 0.0, 0.0, get(q2_57983, NM(269), SITE(77569)), Value(m3_57980)); })); t121533->put(NM(66), (truthy(({ const Value t121545 = ({ const bool t121544 = equal(get(q2_57983, NM(267), SITE(77575)), TX(201)); t121544 ? Value(t121544) : get(q2_57983, NM(272), SITE(77576)); }); truthy(t121545) ? t121545 : Value(equal(get(q2_57983, NM(267), SITE(77577)), TX(205))); })) ? null : ({ Value t121542 = ({ const Value t121540 = get(q2_57983, NM(268), SITE(77570)); ({ const Value t121541[] = {Value(function(w8583, "", 3, {}, 2))}; invoke(t121540, NM(16), SITE(77571), t121541, uint32_t(1)); }); }); double t121543 = (truthy(get(q2_57983, NM(191), SITE(77573))) ? 0.0 : ((-num(element(element(get(q2_57983, NM(268), SITE(77572)), 1.0), 3.0))) * 0.3)); f191(t121542, 0.4, t121543, (num(element(element(get(q2_57983, NM(268), SITE(77574)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57980)); }))); Value{t121533}; });
}
// function 19772
Value w8583(const Call& c) { (void)c;     Value v_57985 = c[0]; Value i_57986 = c[1]; Value l_57987 = c[2]; 
return listed({element(v_57985, 0.0), element(v_57985, 1.0), element(v_57985, 2.0), Value(({ Value t121547 = element(v_57985, 3.0); (num(t121547) * (truthy(({ const Value t121546 = i_57986; !truthy(t121546) ? t121546 : Value(less(i_57986, Value((num(lengthOf(l_57987, SITE(77578))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// at19 23766
Value f8642(Value x_58173, Value y_58174, Value B14_58156, Value P15_58157) { 
(void)({ const double t121904 = Jmin(num(element(B14_58156, 0.0)), num(x_58173)); put(B14_58156, Value(0.0), Value(t121904)); t121904; });
(void)({ const double t121905 = Jmin(num(element(B14_58156, 1.0)), num(y_58174)); put(B14_58156, Value(1.0), Value(t121905)); t121905; });
(void)({ const double t121906 = Jmax(num(element(B14_58156, 2.0)), num(x_58173)); put(B14_58156, Value(2.0), Value(t121906)); t121906; });
(void)({ const double t121907 = Jmax(num(element(B14_58156, 3.0)), num(y_58174)); put(B14_58156, Value(3.0), Value(t121907)); t121907; });
if (less(lengthOf(P15_58157, SITE(77753)), Value(400.0), 0)) {
(void)({ const Value t121908 = P15_58157; ({ const Value t121909[] = {listed({x_58173, y_58174})}; invoke(t121908, NM(2), SITE(77754), t121909, uint32_t(1)); }); });
}
return undefined;
}
// function 23801
Value w8648(const Call& c) { (void)c;   const Value U2_58164 = c.fn->held_()[0];  Value v_58194 = c[0]; 
return Value(({ double t121933 = ({ Value t121931 = element(v_58194, 0.0); (num(t121931) * num(element(U2_58164, 0.0))); }); (t121933 + ({ Value t121932 = element(v_58194, 1.0); (num(t121932) * num(element(U2_58164, 1.0))); })); }));
}
// headOf 23955
Value w8656(const Call& c) { (void)c;     Value d_58211 = c[0]; 
return ({ const Value t121972 = ({ const Value t121970 = get(f185(({ const Value t121969 = get(d_58211, NM(311), SITE(77778)); truthy(t121969) ? t121969 : get(d_58211, NM(362), SITE(77779)); })), NM(255), SITE(77780)); ({ const Value t121971[] = {Value(0.0), Value(2.0)}; invoke(t121970, NM(74), SITE(77781), t121971, uint32_t(2)); }); }); ({ const Value t121973[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121972, NM(16), SITE(77782), t121973, uint32_t(1)); }); });
}
// function 23994
Value w8665(const Call& c) { (void)c;     Value a2_58227 = c[0]; 
return listed({Value((num(get(a2_58227, NM(7), SITE(77849))) * 100.0)), Value((num(get(a2_58227, NM(8), SITE(77850))) * 100.0)), Value((num(get(a2_58227, NM(68), SITE(77851))) * 100.0))});
}
// function 24000
Value w8672(const Call& c) { (void)c;   const Value c2_58241 = c.fn->held_()[0];  Value n3_58242 = c[0]; 
return ({ const Value t122060[] = {({ const Value t122061 = c2_58241; ({ const Value t122062[] = {n3_58242, add(n3_58242, Value(2.0))}; invoke(t122061, NM(74), SITE(77875), t122062, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77874)), undefined, t122060, uint32_t(2)); });
}
// tan 25406
Value f8709(Value i_58324, Value shut3_58315, Value n3_58316, Value a2_58314) { 
Value p_58325 = f8707(i_58324, shut3_58315, a2_58314, n3_58316); Value u_58326 = f8707(Value((num(i_58324) - 1.0)), shut3_58315, a2_58314, n3_58316); Value v_58327 = f8707(add(i_58324, Value(1.0)), shut3_58315, a2_58314, n3_58316); double l_58328 = ({ double t122268 = f8708(p_58325, u_58326); (t122268 + f8708(v_58327, p_58325)); });
return (truthy(({ const Value t122271 = element(p_58325, 2.0); truthy(t122271) ? t122271 : Value((!truthy(shut3_58315) && (equal(i_58324, Value(0.0)) || equal(i_58324, Value((num(n3_58316) - 1.0)))))); })) ? null : listed({Value((({ Value t122269 = element(v_58327, 0.0); (num(t122269) - num(element(u_58326, 0.0))); }) / l_58328)), Value((({ Value t122270 = element(v_58327, 1.0); (num(t122270) - num(element(u_58326, 1.0))); }) / l_58328))}));
}
// draw 25732
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58490 = c[0]; 
Value c2_58491 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58492 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122903[] = {P15_58490, Value(3.6)}; call(G.stalks_751, undefined, t122903, uint32_t(2)); });
for (Walk t122904(listed({Value((-1.0)), Value(1.0)})); t122904.next();) { Value k_58493 = t122904.now();
{
(void)({ const Value t122905[] = {P15_58490, listed({listed({Value((num(k_58493) * 5.0)), Value(0.2)}), listed({Value((num(k_58493) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58491}; call(G.spoke2_749, undefined, t122905, uint32_t(5)); });
(void)({ const Value t122906 = P15_58490; ({ const Value t122907[] = {({ const Value t122908[] = {glue({Value((num(k_58493) * 8.4)), TX(8278), Value((num(k_58493) * 13.6)), TX(8279), Value((num(k_58493) * 13.4)), TX(8280), Value((num(k_58493) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122908, uint32_t(1)); }), e_58492}; invoke(t122906, NM(116), SITE(78167), t122907, uint32_t(2)); }); });
}
}
(void)({ const Value t122909[] = {P15_58490, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58491}; call(G.spoke2_749, undefined, t122909, uint32_t(5)); });
(void)({ const Value t122910 = P15_58490; ({ const Value t122911[] = {({ const Value t122912[] = {TX(8282)}; call(G.shut_739, undefined, t122912, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122910, NM(116), SITE(78168), t122911, uint32_t(3)); }); });
(void)({ const Value t122913[] = {P15_58490, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122913, uint32_t(4)); });
(void)({ const Value t122914 = P15_58490; ({ const Value t122915[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122914, NM(117), SITE(78169), t122915, uint32_t(4)); }); });
(void)({ const Value t122916 = P15_58490; ({ const Value t122917[] = {({ const Value t122918[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122918, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122916, NM(116), SITE(78170), t122917, uint32_t(2)); }); });
(void)({ const Value t122919 = P15_58490; ({ const Value t122920[] = {({ const Value t122921[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122921, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122919, NM(127), SITE(78171), t122920, uint32_t(4)); }); });
(void)({ const Value t122922 = P15_58490; ({ const Value t122923[] = {({ const Value t122924[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122924, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122922, NM(117), SITE(78172), t122923, uint32_t(4)); }); });
(void)({ const Value t122925 = P15_58490; ({ const Value t122926[] = {({ const Value t122927[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122927, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122925, NM(117), SITE(78173), t122926, uint32_t(4)); }); });
(void)({ const Value t122928 = P15_58490; ({ const Value t122929[] = {({ const Value t122930[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122930, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122928, NM(116), SITE(78174), t122929, uint32_t(2)); }); });
(void)({ const Value t122931 = P15_58490; ({ const Value t122932[] = {({ const Value t122933[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122933, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122931, NM(117), SITE(78175), t122932, uint32_t(4)); }); });
return undefined;
}
// front 28521
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59083 = c[0]; 
Value D11_59084 = ({ const Value t127363[] = {G.F10_816}; call(G.sym_803, undefined, t127363, uint32_t(1)); });
(void)({ const Value t127364 = P15_59083; ({ const Value t127365[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127364, NM(150), SITE(79714), t127365, uint32_t(3)); }); });
(void)({ const Value t127366 = P15_59083; ({ const Value t127367[] = {TX(9064), TX(281)}; invoke(t127366, NM(129), SITE(79715), t127367, uint32_t(2)); }); });
(void)({ const Value t127368 = P15_59083; ({ const Value t127369[] = {TX(9065), TX(281)}; invoke(t127368, NM(116), SITE(79716), t127369, uint32_t(2)); }); });
(void)({ const Value t127370 = P15_59083; ({ const Value t127371[] = {D11_59084}; invoke(t127370, NM(116), SITE(79717), t127371, uint32_t(1)); }); });
(void)({ const Value t127372[] = {P15_59083, D11_59084, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127372, uint32_t(5)); });
(void)({ const Value t127373[] = {P15_59083, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127373, uint32_t(5)); });
(void)({ const Value t127374 = P15_59083; ({ const Value t127375[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127374, NM(117), SITE(79718), t127375, uint32_t(4)); }); });
(void)({ const Value t127376 = P15_59083; ({ const Value t127377[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127376, NM(117), SITE(79719), t127377, uint32_t(4)); }); });
Value N8_59085 = TX(9070);
(void)({ const Value t127378 = P15_59083; ({ const Value t127379[] = {N8_59085, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127378, NM(127), SITE(79720), t127379, uint32_t(4)); }); });
(void)({ const Value t127380 = P15_59083; ({ const Value t127381[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127380, NM(128), SITE(79721), t127381, uint32_t(4)); }); });
(void)({ const Value t127382 = P15_59083; ({ const Value t127383[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127382, NM(128), SITE(79722), t127383, uint32_t(4)); }); });
Value S44_59086 = TX(9073);
(void)({ const Value t127384 = P15_59083; ({ const Value t127385[] = {S44_59086}; invoke(t127384, NM(116), SITE(79723), t127385, uint32_t(1)); }); });
(void)({ const Value t127386 = P15_59083; ({ const Value t127387[] = {S44_59086, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127386, NM(127), SITE(79724), t127387, uint32_t(4)); }); });
(void)({ const Value t127388 = P15_59083; ({ const Value t127389[] = {TX(9074), TX(70)}; invoke(t127388, NM(116), SITE(79725), t127389, uint32_t(2)); }); });
(void)({ const Value t127390 = P15_59083; ({ const Value t127391[] = {S44_59086, Value(0.45), TX(123), Value(0.7)}; invoke(t127390, NM(117), SITE(79726), t127391, uint32_t(4)); }); });
Value G23_59087 = TX(9075);
(void)({ const Value t127392 = P15_59083; ({ const Value t127393[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127392, NM(116), SITE(79727), t127393, uint32_t(3)); }); });
(void)({ const Value t127394 = P15_59083; ({ const Value t127395[] = {G23_59087, TX(70)}; invoke(t127394, NM(116), SITE(79728), t127395, uint32_t(2)); }); });
for (Walk t127396(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127396.next();) { Value y_59091 = t127396.now();
(void)({ const Value t127397 = P15_59083; ({ const Value t127398[] = {glue({TX(9077), y_59091, TX(9078), add(y_59091, Value(0.6)), TX(9079), add(y_59091, Value(0.6)), TX(9080), y_59091}), Value(0.45), TX(119), Value(1.0)}; invoke(t127397, NM(117), SITE(79729), t127398, uint32_t(4)); }); });
}
(void)({ const Value t127399 = P15_59083; ({ const Value t127400[] = {G23_59087, Value(0.6), TX(123), Value(0.8)}; invoke(t127399, NM(117), SITE(79730), t127400, uint32_t(4)); }); });
Value L5_59088 = TX(9081);
(void)({ const Value t127401 = P15_59083; ({ const Value t127402[] = {L5_59088, TX(70)}; invoke(t127401, NM(129), SITE(79731), t127402, uint32_t(2)); }); });
(void)({ const Value t127403 = P15_59083; ({ const Value t127404[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127403, NM(129), SITE(79732), t127404, uint32_t(2)); }); });
(void)({ const Value t127405 = P15_59083; ({ const Value t127406[] = {TX(143), TX(9083), TX(149)}; invoke(t127405, NM(133), SITE(79733), t127406, uint32_t(3)); }); });
(void)({ const Value t127407 = P15_59083; ({ const Value t127408[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127407, NM(129), SITE(79734), t127408, uint32_t(3)); }); });
(void)({ const Value t127409 = P15_59083; ({ const Value t127410[] = {({ const Value t127411[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127411, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127409, NM(129), SITE(79735), t127410, uint32_t(2)); }); });
(void)({ const Value t127412 = P15_59083; ({ const Value t127413[] = {TX(7020), ({ const Value t127414[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127414, uint32_t(3)); })}; invoke(t127412, NM(133), SITE(79736), t127413, uint32_t(2)); }); });
(void)({ const Value t127415 = P15_59083; ({ const Value t127416[] = {({ const Value t127417[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127417, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127415, NM(129), SITE(79737), t127416, uint32_t(2)); }); });
(void)({ const Value t127418 = P15_59083; ({ const Value t127419[] = {TX(117), ({ const Value t127420[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127420, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127418, NM(133), SITE(79738), t127419, uint32_t(3)); }); });
(void)({ const Value t127421 = P15_59083; ({ const Value t127422[] = {({ const Value t127423[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127423, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127421, NM(129), SITE(79739), t127422, uint32_t(3)); }); });
(void)({ const Value t127424 = P15_59083; ({ const Value t127425[] = {({ const Value t127426[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127426, uint32_t(3)); }), TX(118)}; invoke(t127424, NM(129), SITE(79740), t127425, uint32_t(2)); }); });
(void)({ const Value t127427 = P15_59083; ({ const Value t127428[] = {L5_59088, Value(0.5), TX(123), Value(0.8)}; invoke(t127427, NM(128), SITE(79741), t127428, uint32_t(4)); }); });
(void)({ const Value t127429 = P15_59083; ({ const Value t127430[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127429, NM(117), SITE(79742), t127430, uint32_t(4)); }); });
Value M7_59089 = TX(9086);
(void)({ const Value t127431 = P15_59083; ({ const Value t127432[] = {M7_59089, TX(70)}; invoke(t127431, NM(116), SITE(79743), t127432, uint32_t(2)); }); });
(void)({ const Value t127433[] = {P15_59083, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127433, uint32_t(7)); });
(void)({ const Value t127434 = P15_59083; ({ const Value t127435[] = {M7_59089, Value(0.5), TX(123), Value(0.7)}; invoke(t127434, NM(117), SITE(79744), t127435, uint32_t(4)); }); });
(void)({ const Value t127436 = P15_59083; ({ const Value t127437[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127436, NM(136), SITE(79745), t127437, uint32_t(4)); }); });
Value C7_59090 = TX(9087);
(void)({ const Value t127438 = P15_59083; ({ const Value t127439[] = {C7_59090, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127438, NM(135), SITE(79746), t127439, uint32_t(4)); }); });
(void)({ const Value t127440 = P15_59083; ({ const Value t127441[] = {C7_59090, Value(0.5), TX(123), Value(0.75)}; invoke(t127440, NM(128), SITE(79747), t127441, uint32_t(4)); }); });
(void)({ const Value t127442 = P15_59083; ({ const Value t127443[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127442, NM(128), SITE(79748), t127443, uint32_t(4)); }); });
(void)({ const Value t127444 = P15_59083; ({ const Value t127445[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127444, NM(128), SITE(79749), t127445, uint32_t(4)); }); });
(void)({ const Value t127446 = P15_59083; ({ const Value t127447[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127446, NM(135), SITE(79750), t127447, uint32_t(4)); }); });
(void)({ const Value t127448 = P15_59083; ({ const Value t127449[] = {TX(9091), TX(70)}; invoke(t127448, NM(129), SITE(79751), t127449, uint32_t(2)); }); });
(void)({ const Value t127450 = P15_59083; ({ const Value t127451[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127450, NM(128), SITE(79752), t127451, uint32_t(4)); }); });
(void)({ const Value t127452 = P15_59083; ({ const Value t127453[] = {TX(9093), TX(70)}; invoke(t127452, NM(116), SITE(79753), t127453, uint32_t(2)); }); });
return undefined;
}
// rear 28785
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59127 = c[0]; 
Value D11_59128 = ({ const Value t127776[] = {G.B21_819}; call(G.sym_803, undefined, t127776, uint32_t(1)); });
(void)({ const Value t127777 = P15_59127; ({ const Value t127778[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127777, NM(150), SITE(79884), t127778, uint32_t(3)); }); });
(void)({ const Value t127779[] = {P15_59127, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127779, uint32_t(4)); });
(void)({ const Value t127780 = P15_59127; ({ const Value t127781[] = {D11_59128}; invoke(t127780, NM(116), SITE(79885), t127781, uint32_t(1)); }); });
(void)({ const Value t127782[] = {P15_59127, D11_59128, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127782, uint32_t(5)); });
(void)({ const Value t127783[] = {P15_59127, D11_59128, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127783, uint32_t(7)); });
(void)({ const Value t127784[] = {P15_59127, D11_59128, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127784, uint32_t(7)); });
Value W9_59129 = TX(9168);
(void)({ const Value t127785[] = {P15_59127, W9_59129, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127785, uint32_t(5)); });
(void)({ const Value t127786 = P15_59127; ({ const Value t127787[] = {W9_59129, Value(0.45), TX(123), Value(0.7)}; invoke(t127786, NM(117), SITE(79886), t127787, uint32_t(4)); }); });
Value S44_59130 = TX(9170);
(void)({ const Value t127788 = P15_59127; ({ const Value t127789[] = {S44_59130}; invoke(t127788, NM(116), SITE(79887), t127789, uint32_t(1)); }); });
(void)({ const Value t127790 = P15_59127; ({ const Value t127791[] = {S44_59130, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127790, NM(127), SITE(79888), t127791, uint32_t(4)); }); });
(void)({ const Value t127792 = P15_59127; ({ const Value t127793[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127792, NM(117), SITE(79889), t127793, uint32_t(4)); }); });
(void)({ const Value t127794 = P15_59127; ({ const Value t127795[] = {TX(287), TX(9172), TX(6947)}; invoke(t127794, NM(133), SITE(79890), t127795, uint32_t(3)); }); });
(void)({ const Value t127796 = P15_59127; ({ const Value t127797[] = {({ const Value t127798[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127798, uint32_t(4)); }), TX(70)}; invoke(t127796, NM(116), SITE(79891), t127797, uint32_t(2)); }); });
(void)({ const Value t127799 = P15_59127; ({ const Value t127800[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127799, NM(117), SITE(79892), t127800, uint32_t(4)); }); });
(void)({ const Value t127801 = P15_59127; ({ const Value t127802[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127801, NM(117), SITE(79893), t127802, uint32_t(4)); }); });
(void)({ const Value t127803 = P15_59127; ({ const Value t127804[] = {TX(9175), TX(119)}; invoke(t127803, NM(116), SITE(79894), t127804, uint32_t(2)); }); });
(void)({ const Value t127805 = P15_59127; ({ const Value t127806[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127805, NM(128), SITE(79895), t127806, uint32_t(4)); }); });
(void)({ const Value t127807 = P15_59127; ({ const Value t127808[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127807, NM(135), SITE(79896), t127808, uint32_t(4)); }); });
(void)({ const Value t127809 = P15_59127; ({ const Value t127810[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127809, NM(135), SITE(79897), t127810, uint32_t(4)); }); });
(void)({ const Value t127811 = P15_59127; ({ const Value t127812[] = {({ const Value t127813[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127813, uint32_t(3)); }), TX(129)}; invoke(t127811, NM(116), SITE(79898), t127812, uint32_t(2)); }); });
(void)({ const Value t127814 = P15_59127; ({ const Value t127815[] = {({ const Value t127816[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127816, uint32_t(3)); }), TX(70)}; invoke(t127814, NM(116), SITE(79899), t127815, uint32_t(2)); }); });
(void)({ const Value t127817 = P15_59127; ({ const Value t127818[] = {({ const Value t127819[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127819, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127817, NM(117), SITE(79900), t127818, uint32_t(4)); }); });
Value L5_59131 = TX(9179);
(void)({ const Value t127820 = P15_59127; ({ const Value t127821[] = {L5_59131, TX(70)}; invoke(t127820, NM(129), SITE(79901), t127821, uint32_t(2)); }); });
(void)({ const Value t127822 = P15_59127; ({ const Value t127823[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127822, NM(133), SITE(79902), t127823, uint32_t(3)); }); });
(void)({ const Value t127824 = P15_59127; ({ const Value t127825[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127824, NM(128), SITE(79903), t127825, uint32_t(4)); }); });
(void)({ const Value t127826 = P15_59127; ({ const Value t127827[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127826, NM(128), SITE(79904), t127827, uint32_t(4)); }); });
(void)({ const Value t127828 = P15_59127; ({ const Value t127829[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127828, NM(133), SITE(79905), t127829, uint32_t(3)); }); });
(void)({ const Value t127830 = P15_59127; ({ const Value t127831[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127830, NM(133), SITE(79906), t127831, uint32_t(3)); }); });
for (Walk t127832(listed({Value(63.4), Value(68.4)})); t127832.next();) { Value x_59134 = t127832.now();
(void)({ const Value t127833 = P15_59127; ({ const Value t127834[] = {({ const Value t127835[] = {x_59134, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127835, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127833, NM(129), SITE(79907), t127834, uint32_t(2)); }); });
}
for (Walk t127836(listed({Value(47.4), Value(51.4)})); t127836.next();) { Value x_59135 = t127836.now();
(void)({ const Value t127837 = P15_59127; ({ const Value t127838[] = {({ const Value t127839[] = {x_59135, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127839, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127837, NM(129), SITE(79908), t127838, uint32_t(2)); }); });
}
(void)({ const Value t127840 = P15_59127; ({ const Value t127841[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127840, NM(128), SITE(79909), t127841, uint32_t(4)); }); });
(void)({ const Value t127842 = P15_59127; ({ const Value t127843[] = {L5_59131, Value(0.45), TX(123), Value(0.8)}; invoke(t127842, NM(128), SITE(79910), t127843, uint32_t(4)); }); });
(void)({ const Value t127844 = P15_59127; ({ const Value t127845[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127844, NM(128), SITE(79911), t127845, uint32_t(4)); }); });
Value N8_59132 = TX(9187);
(void)({ const Value t127846 = P15_59127; ({ const Value t127847[] = {N8_59132, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t127846, NM(127), SITE(79912), t127847, uint32_t(4)); }); });
(void)({ const Value t127848 = P15_59127; ({ const Value t127849[] = {({ const Value t127850[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127850, uint32_t(5)); }), TX(70)}; invoke(t127848, NM(116), SITE(79913), t127849, uint32_t(2)); }); });
(void)({ const Value t127851 = P15_59127; ({ const Value t127852[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127851, NM(136), SITE(79914), t127852, uint32_t(4)); }); });
(void)({ const Value t127853 = P15_59127; ({ const Value t127854[] = {TX(279), TX(9188), TX(6947)}; invoke(t127853, NM(133), SITE(79915), t127854, uint32_t(3)); }); });
Value U2_59133 = TX(9189);
(void)({ const Value t127855 = P15_59127; ({ const Value t127856[] = {U2_59133, TX(119)}; invoke(t127855, NM(116), SITE(79916), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = P15_59127; ({ const Value t127858[] = {U2_59133, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127857, NM(127), SITE(79917), t127858, uint32_t(4)); }); });
(void)({ const Value t127859 = P15_59127; ({ const Value t127860[] = {TX(9190), TX(70)}; invoke(t127859, NM(116), SITE(79918), t127860, uint32_t(2)); }); });
{ double x_59136 = (-40.0);
for (; (x_59136 <= 40.0); (void)(x_59136 = (x_59136 + 4.0))) {
(void)({ const Value t127862 = P15_59127; ({ const Value t127863[] = {glue({TX(89), Value(x_59136), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127862, NM(117), SITE(79919), t127863, uint32_t(4)); }); });
} }
(void)({ const Value t127864 = P15_59127; ({ const Value t127865[] = {U2_59133, Value(0.4), TX(123), Value(0.6)}; invoke(t127864, NM(117), SITE(79920), t127865, uint32_t(4)); }); });
(void)({ const Value t127866 = P15_59127; ({ const Value t127867[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127866, NM(153), SITE(79921), t127867, uint32_t(3)); }); });
(void)({ const Value t127868 = P15_59127; ({ const Value t127869[] = {({ const Value t127870[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127870, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127868, NM(128), SITE(79922), t127869, uint32_t(4)); }); });
return undefined;
}
// dim15 29565
Value f8911(Value d_59293, double y02_59294, double y12_59295, Value s2_59296, Value P15_59287) { 
return ({ const Value t129213 = P15_59287; ({ const Value t129214[] = {d_59293, Value(y02_59294), Value(y12_59295), ({ const Value t129215 = s2_59296; ({ const Value t129216[] = {Value(function(w8912, "", 1, {}, 2))}; invoke(t129215, NM(16), SITE(80465), t129216, uint32_t(1)); }); })}; invoke(t129213, NM(127), SITE(80466), t129214, uint32_t(4)); }); });
}
// front 29617
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59302 = c[0]; 
Value D11_59303 = ({ const Value t129218[] = {G.F23_830}; call(G.sym_803, undefined, t129218, uint32_t(1)); }); Value T6_59304 = (truthy(get(get(P15_59302, NM(171), SITE(80467)), NM(328), SITE(80468))) ? TX(165) : TX(120));
(void)({ const Value t129219 = P15_59302; ({ const Value t129220[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t129219, NM(150), SITE(80469), t129220, uint32_t(3)); }); });
Value W9_59306 = TX(9494);
(void)({ const Value t129221 = P15_59302; ({ const Value t129222[] = {W9_59306, TX(120)}; invoke(t129221, NM(116), SITE(80470), t129222, uint32_t(2)); }); });
(void)({ const Value t129223 = P15_59302; ({ const Value t129224[] = {W9_59306, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129223, NM(127), SITE(80471), t129224, uint32_t(4)); }); });
(void)({ const Value t129225 = P15_59302; ({ const Value t129226[] = {W9_59306, Value(0.4), TX(123), Value(0.7)}; invoke(t129225, NM(117), SITE(80472), t129226, uint32_t(4)); }); });
(void)({ const Value t129227 = P15_59302; ({ const Value t129228[] = {D11_59303, T6_59304}; invoke(t129227, NM(116), SITE(80473), t129228, uint32_t(2)); }); });
(void)f8914(D11_59303, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59302);
(void)({ const Value t129229 = P15_59302; ({ const Value t129230[] = {TX(9495), TX(120)}; invoke(t129229, NM(129), SITE(80474), t129230, uint32_t(2)); }); });
(void)({ const Value t129231 = P15_59302; ({ const Value t129232[] = {TX(9495), TX(281), Value(0.35)}; invoke(t129231, NM(129), SITE(80475), t129232, uint32_t(3)); }); });
Value S44_59307 = TX(9496);
(void)({ const Value t129233 = P15_59302; ({ const Value t129234[] = {TX(9497), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t129233, NM(129), SITE(80476), t129234, uint32_t(2)); }); });
(void)({ const Value t129235[] = {P15_59302, S44_59307, TX(9498), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t129235, uint32_t(5)); });
Value V5_59308 = TX(9499);
(void)({ const Value t129236 = P15_59302; ({ const Value t129237[] = {V5_59308, TX(120)}; invoke(t129236, NM(116), SITE(80477), t129237, uint32_t(2)); }); });
(void)({ const Value t129238 = P15_59302; ({ const Value t129239[] = {V5_59308, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129238, NM(127), SITE(80478), t129239, uint32_t(4)); }); });
(void)({ const Value t129240 = P15_59302; ({ const Value t129241[] = {TX(9500), Value(0.8), TX(70), Value(1.0)}; invoke(t129240, NM(117), SITE(80479), t129241, uint32_t(4)); }); });
(void)({ const Value t129242 = P15_59302; ({ const Value t129243[] = {TX(9501), Value(0.8), TX(70), Value(0.9)}; invoke(t129242, NM(128), SITE(80480), t129243, uint32_t(4)); }); });
for (Walk t129244(listed({Value(16.0), Value(34.0)})); t129244.next();) { Value x_59320 = t129244.now();
(void)({ const Value t129245 = P15_59302; ({ const Value t129246[] = {({ const Value t129247[] = {x_59320, Value((less(x_59320, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t129247, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t129245, NM(129), SITE(80481), t129246, uint32_t(3)); }); });
}
Value N8_59309 = TX(9502);
(void)({ const Value t129248 = P15_59302; ({ const Value t129249[] = {N8_59309, TX(120)}; invoke(t129248, NM(116), SITE(80482), t129249, uint32_t(2)); }); });
(void)({ const Value t129250 = P15_59302; ({ const Value t129251[] = {N8_59309, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129250, NM(127), SITE(80483), t129251, uint32_t(4)); }); });
(void)({ const Value t129252 = P15_59302; ({ const Value t129253[] = {TX(9503), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129252, NM(116), SITE(80484), t129253, uint32_t(2)); }); });
for (Walk t129254(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t129254.next();) { const Value t129255 = listOf(t129254.now()); Value x_59321 = element(t129255, 0.0); Value y_59322 = element(t129255, 1.0); Value u_59323 = element(t129255, 2.0); Value v_59324 = element(t129255, 3.0); Value n3_59325 = element(t129255, 4.0);
{ double i_59326 = 0.0;
for (; less(Value(i_59326), n3_59325, 0); (i_59326 = (i_59326 + 1.0))) {
{
double q2_59327 = (i_59326 / num(n3_59325)); double z_59328 = ((i_59326 + 0.62) / num(n3_59325));
(void)({ const Value t129257 = P15_59302; ({ const Value t129258[] = {glue({TX(89), add(x_59321, Value(((num(u_59323) - num(x_59321)) * q2_59327))), TX(1), add(y_59322, Value(((num(v_59324) - num(y_59322)) * q2_59327))), TX(69), add(x_59321, Value(((num(u_59323) - num(x_59321)) * z_59328))), TX(1), add(y_59322, Value(((num(v_59324) - num(y_59322)) * z_59328)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129257, NM(128), SITE(80485), t129258, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t129259 = P15_59302; ({ const Value t129260[] = {TX(9504), Value(0.5), TX(70), Value(0.35)}; invoke(t129259, NM(128), SITE(80486), t129260, uint32_t(4)); }); });
(void)f8914(TX(9505), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59302);
(void)({ const Value t129261 = P15_59302; ({ const Value t129262[] = {TX(9506), TX(70), Value(0.85)}; invoke(t129261, NM(129), SITE(80487), t129262, uint32_t(3)); }); });
Value L5_59310 = TX(9507);
(void)({ const Value t129263 = P15_59302; ({ const Value t129264[] = {L5_59310, TX(70)}; invoke(t129263, NM(129), SITE(80488), t129264, uint32_t(2)); }); });
(void)({ const Value t129265 = P15_59302; ({ const Value t129266[] = {TX(9508), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t129265, NM(129), SITE(80489), t129266, uint32_t(2)); }); });
(void)({ const Value t129267 = P15_59302; ({ const Value t129268[] = {TX(9508), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t129267, NM(135), SITE(80490), t129268, uint32_t(4)); }); });
for (Walk t129269(listed({Value(73.0), Value(88.4)})); t129269.next();) { Value x_59329 = t129269.now();
{
(void)({ const Value t129270 = P15_59302; ({ const Value t129271[] = {({ const Value t129272[] = {x_59329, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t129272, uint32_t(4)); }), TX(129)}; invoke(t129270, NM(129), SITE(80491), t129271, uint32_t(2)); }); });
(void)({ const Value t129273 = P15_59302; ({ const Value t129274[] = {TX(117), ({ const Value t129275[] = {x_59329, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t129275, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t129273, NM(133), SITE(80492), t129274, uint32_t(3)); }); });
(void)({ const Value t129276 = P15_59302; ({ const Value t129277[] = {glue({TX(89), Value((num(x_59329) - 3.0)), TX(1), Value(31.2), TX(9509), x_59329, TX(9510), add(x_59329, Value(3.0)), TX(9511)}), Value(0.25), TX(129), Value(0.6)}; invoke(t129276, NM(128), SITE(80493), t129277, uint32_t(4)); }); });
}
}
(void)({ const Value t129278 = P15_59302; ({ const Value t129279[] = {TX(143), ({ const Value t129280[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t129280, uint32_t(4)); })}; invoke(t129278, NM(133), SITE(80494), t129279, uint32_t(2)); }); });
(void)({ const Value t129281 = P15_59302; ({ const Value t129282[] = {L5_59310, Value(0.4), TX(70), Value(0.8)}; invoke(t129281, NM(128), SITE(80495), t129282, uint32_t(4)); }); });
for (Walk t129283(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t129283.next();) { const Value t129284 = listOf(t129283.now()); Value x_59330 = element(t129284, 0.0); Value y_59331 = element(t129284, 1.0);
(void)({ const Value t129285 = P15_59302; ({ const Value t129286[] = {({ const Value t129287[] = {x_59330, y_59331, Value(0.7)}; call(G.ell_805, undefined, t129287, uint32_t(3)); }), TX(152)}; invoke(t129285, NM(129), SITE(80496), t129286, uint32_t(2)); }); });
}
Value M7_59311 = TX(9512);
(void)({ const Value t129288 = P15_59302; ({ const Value t129289[] = {M7_59311, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t129288, NM(116), SITE(80497), t129289, uint32_t(2)); }); });
(void)({ const Value t129290 = P15_59302; ({ const Value t129291[] = {M7_59311, Value(0.4), TX(70), Value(0.8)}; invoke(t129290, NM(117), SITE(80498), t129291, uint32_t(4)); }); });
(void)({ const Value t129292 = P15_59302; ({ const Value t129293[] = {TX(9513), TX(70)}; invoke(t129292, NM(129), SITE(80499), t129293, uint32_t(2)); }); });
for (Walk t129294(listed({Value(11.6), Value(14.0)})); t129294.next();) { Value y_59332 = t129294.now();
(void)({ const Value t129295 = P15_59302; ({ const Value t129296[] = {glue({TX(9514), y_59332, TX(9515), add(y_59332, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t129295, NM(128), SITE(80500), t129296, uint32_t(4)); }); });
}
(void)({ const Value t129297 = P15_59302; ({ const Value t129298[] = {TX(9516), TX(70)}; invoke(t129297, NM(116), SITE(80501), t129298, uint32_t(2)); }); });
(void)({ const Value t129299 = P15_59302; ({ const Value t129300[] = {TX(9517), Value(0.4), TX(129), Value(0.6)}; invoke(t129299, NM(117), SITE(80502), t129300, uint32_t(4)); }); });
(void)({ const Value t129301 = P15_59302; ({ const Value t129302[] = {TX(9518), TX(120)}; invoke(t129301, NM(129), SITE(80503), t129302, uint32_t(2)); }); });
(void)({ const Value t129303 = P15_59302; ({ const Value t129304[] = {TX(9519), TX(281), Value(0.5)}; invoke(t129303, NM(129), SITE(80504), t129304, uint32_t(3)); }); });
Value G23_59312 = TX(9520);
(void)({ const Value t129305 = P15_59302; ({ const Value t129306[] = {G23_59312, TX(120)}; invoke(t129305, NM(129), SITE(80505), t129306, uint32_t(2)); }); });
(void)({ const Value t129307 = P15_59302; ({ const Value t129308[] = {G23_59312, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129307, NM(135), SITE(80506), t129308, uint32_t(4)); }); });
(void)({ const Value t129309 = P15_59302; ({ const Value t129310[] = {G23_59312, Value(0.35), TX(123), Value(0.6)}; invoke(t129309, NM(128), SITE(80507), t129310, uint32_t(4)); }); });
return undefined;
}
// box11 30577
Value f8968(double x02_59588, double x12_59589, double y02_59590, double y12_59591, Value P15_59583) { Globals& G = *now_; 
return ({ const Value t130956 = P15_59583; ({ const Value t130957[] = {({ const Value t130958[] = {Value(x02_59588), Value(y02_59590), Value((x12_59589 - x02_59588)), Value((y12_59591 - y02_59590)), Value(0.6)}; call(G.rr_837, undefined, t130958, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130956, NM(117), SITE(81125), t130957, uint32_t(4)); }); });
}
// dash 31279
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59761 = c[0]; 
(void)({ const Value t132104[] = {P15_59761, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132104, uint32_t(5)); });
(void)({ const Value t132105 = P15_59761; ({ const Value t132106[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132105, NM(116), SITE(81579), t132106, uint32_t(2)); }); });
(void)({ const Value t132107 = P15_59761; ({ const Value t132108[] = {TX(10044), TX(70)}; invoke(t132107, NM(129), SITE(81580), t132108, uint32_t(2)); }); });
(void)({ const Value t132109 = P15_59761; ({ const Value t132110[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t132109, NM(128), SITE(81581), t132110, uint32_t(4)); }); });
(void)({ const Value t132111 = P15_59761; ({ const Value t132112[] = {({ const Value t132113[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132113, uint32_t(5)); }), TX(70)}; invoke(t132111, NM(129), SITE(81582), t132112, uint32_t(2)); }); });
(void)({ const Value t132114 = P15_59761; ({ const Value t132115[] = {({ const Value t132116[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t132116, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t132114, NM(129), SITE(81583), t132115, uint32_t(2)); }); });
(void)({ const Value t132117 = P15_59761; ({ const Value t132118[] = {({ const Value t132119[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132119, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t132117, NM(128), SITE(81584), t132118, uint32_t(4)); }); });
(void)({ const Value t132120 = P15_59761; ({ const Value t132121[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t132120, NM(129), SITE(81585), t132121, uint32_t(2)); }); });
Value h4_59762 = TX(10047);
(void)({ const Value t132122 = P15_59761; ({ const Value t132123[] = {h4_59762, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t132122, NM(129), SITE(81586), t132123, uint32_t(2)); }); });
(void)({ const Value t132124 = P15_59761; ({ const Value t132125[] = {h4_59762, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t132124, NM(135), SITE(81587), t132125, uint32_t(4)); }); });
(void)({ const Value t132126 = P15_59761; ({ const Value t132127[] = {h4_59762, Value(0.35), TX(70), Value(0.8)}; invoke(t132126, NM(128), SITE(81588), t132127, uint32_t(4)); }); });
(void)({ const Value t132128 = P15_59761; ({ const Value t132129[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t132128, NM(129), SITE(81589), t132129, uint32_t(2)); }); });
(void)({ const Value t132130 = P15_59761; ({ const Value t132131[] = {({ const Value t132132[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t132132, uint32_t(3)); }), TX(70)}; invoke(t132130, NM(116), SITE(81590), t132131, uint32_t(2)); }); });
(void)({ const Value t132133 = P15_59761; ({ const Value t132134[] = {({ const Value t132135[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132135, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t132133, NM(116), SITE(81591), t132134, uint32_t(2)); }); });
(void)({ const Value t132136 = P15_59761; ({ const Value t132137[] = {({ const Value t132138[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132138, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132136, NM(127), SITE(81592), t132137, uint32_t(4)); }); });
(void)({ const Value t132139 = P15_59761; ({ const Value t132140[] = {({ const Value t132141[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t132141, uint32_t(3)); }), TX(70)}; invoke(t132139, NM(116), SITE(81593), t132140, uint32_t(2)); }); });
Value b_59763 = TX(10049);
(void)({ const Value t132142 = P15_59761; ({ const Value t132143[] = {b_59763, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t132142, NM(129), SITE(81594), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = P15_59761; ({ const Value t132145[] = {b_59763, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132144, NM(135), SITE(81595), t132145, uint32_t(4)); }); });
(void)({ const Value t132146 = P15_59761; ({ const Value t132147[] = {b_59763, Value(0.35), TX(70), Value(0.8)}; invoke(t132146, NM(128), SITE(81596), t132147, uint32_t(4)); }); });
for (Walk t132148(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t132148.next();) { const Value t132149 = listOf(t132148.now()); Value x_59764 = element(t132149, 0.0); Value y_59765 = element(t132149, 1.0);
{
(void)({ const Value t132150 = P15_59761; ({ const Value t132151[] = {({ const Value t132152[] = {x_59764, y_59765, Value(2.9)}; call(G.el_838, undefined, t132152, uint32_t(3)); }), TX(70)}; invoke(t132150, NM(129), SITE(81597), t132151, uint32_t(2)); }); });
(void)({ const Value t132153 = P15_59761; ({ const Value t132154[] = {({ const Value t132155[] = {x_59764, y_59765, Value(2.5)}; call(G.el_838, undefined, t132155, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132153, NM(128), SITE(81598), t132154, uint32_t(4)); }); });
(void)({ const Value t132156 = P15_59761; ({ const Value t132157[] = {({ const Value t132158[] = {x_59764, y_59765, Value(1.6)}; call(G.el_838, undefined, t132158, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t132156, NM(129), SITE(81599), t132157, uint32_t(2)); }); });
(void)({ const Value t132159 = P15_59761; ({ const Value t132160[] = {({ const Value t132161[] = {x_59764, y_59765, Value(1.6)}; call(G.el_838, undefined, t132161, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t132159, NM(128), SITE(81600), t132160, uint32_t(4)); }); });
}
}
return undefined;
}
// front 34303
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60534 = c[0]; 
(void)({ const Value t137562 = P15_60534; ({ const Value t137563[] = {({ const Value t137564[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137564, uint32_t(4)); }), TX(70)}; invoke(t137562, NM(116), SITE(83606), t137563, uint32_t(2)); }); });
(void)({ const Value t137565 = P15_60534; ({ const Value t137566[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137565, NM(150), SITE(83607), t137566, uint32_t(3)); }); });
(void)({ const Value t137567[] = {P15_60534, ({ const Value t137568[] = {G.E54f_901}; call(G.half_737, undefined, t137568, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137567, uint32_t(6)); });
Value T6_60535 = ({ const Value t137569[] = {TX(11081)}; call(G.half_737, undefined, t137569, uint32_t(1)); });
(void)({ const Value t137570 = P15_60534; ({ const Value t137571[] = {T6_60535, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137570, NM(116), SITE(83608), t137571, uint32_t(2)); }); });
(void)({ const Value t137572 = P15_60534; ({ const Value t137573[] = {T6_60535, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137572, NM(127), SITE(83609), t137573, uint32_t(4)); }); });
(void)({ const Value t137574[] = {P15_60534, ({ const Value t137575[] = {TX(11082)}; call(G.half_737, undefined, t137575, uint32_t(1)); }), ({ const Value t137576[] = {TX(11083)}; call(G.half_737, undefined, t137576, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137574, uint32_t(5)); });
(void)({ const Value t137577 = P15_60534; ({ const Value t137578[] = {({ const Value t137579[] = {TX(11084)}; call(G.run2_740, undefined, t137579, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137577, NM(117), SITE(83610), t137578, uint32_t(4)); }); });
(void)({ const Value t137580 = P15_60534; ({ const Value t137581[] = {({ const Value t137582[] = {TX(11085)}; call(G.run2_740, undefined, t137582, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137580, NM(117), SITE(83611), t137581, uint32_t(4)); }); });
(void)({ const Value t137583 = P15_60534; ({ const Value t137584[] = {({ const Value t137585[] = {TX(11086)}; call(G.half_737, undefined, t137585, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137583, NM(127), SITE(83612), t137584, uint32_t(4)); }); });
(void)({ const Value t137586 = P15_60534; ({ const Value t137587[] = {({ const Value t137588[] = {TX(11087)}; call(G.shut_739, undefined, t137588, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137586, NM(135), SITE(83613), t137587, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60534; ({ const Value t137590[] = {({ const Value t137591[] = {TX(11088)}; call(G.arch_738, undefined, t137591, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137589, NM(117), SITE(83614), t137590, uint32_t(4)); }); });
(void)({ const Value t137592 = P15_60534; ({ const Value t137593[] = {({ const Value t137594[] = {TX(11089)}; call(G.run2_740, undefined, t137594, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137592, NM(128), SITE(83615), t137593, uint32_t(4)); }); });
Value lid6_60536 = ({ const Value t137595[] = {TX(11090)}; call(G.shut_739, undefined, t137595, uint32_t(1)); });
if (truthy(({ const Value t137596[] = {P15_60534}; call(G.LIT2_752, undefined, t137596, uint32_t(1)); }))) {
{
(void)({ const Value t137597 = P15_60534; ({ const Value t137598[] = {({ const Value t137599[] = {TX(11091)}; call(G.shut_739, undefined, t137599, uint32_t(1)); }), TX(70)}; invoke(t137597, NM(129), SITE(83616), t137598, uint32_t(2)); }); });
(void)({ const Value t137600 = P15_60534; ({ const Value t137601[] = {({ const Value t137602[] = {TX(11092)}; call(G.shut_739, undefined, t137602, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137600, NM(135), SITE(83617), t137601, uint32_t(4)); }); });
for (Walk t137603(listed({Value(49.6), Value(63.0)})); t137603.next();) { Value x_60539 = t137603.now();
{
(void)({ const Value t137604 = P15_60534; ({ const Value t137605[] = {({ const Value t137606[] = {x_60539, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137606, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137604, NM(129), SITE(83618), t137605, uint32_t(2)); }); });
(void)({ const Value t137607 = P15_60534; ({ const Value t137608[] = {TX(117), ({ const Value t137609[] = {x_60539, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137609, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137607, NM(133), SITE(83619), t137608, uint32_t(3)); }); });
}
}
(void)({ const Value t137610 = P15_60534; ({ const Value t137611[] = {({ const Value t137612[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137612, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137610, NM(128), SITE(83620), t137611, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137613 = P15_60534; ({ const Value t137614[] = {lid6_60536, Value(0.45), TX(123), Value(0.8)}; invoke(t137613, NM(128), SITE(83621), t137614, uint32_t(4)); }); });
(void)({ const Value t137615 = P15_60534; ({ const Value t137616[] = {lid6_60536, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137615, NM(135), SITE(83622), t137616, uint32_t(4)); }); });
(void)({ Value t137618; t137618 = ({ const Value t137619 = get(get(P15_60534, NM(171), SITE(83623)), NM(717), SITE(83624)); if (t137619.none()) goto L137617; ({ const Value t137620[] = {made(SHAPE(1463), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137619, NM(2), SITE(83625), t137620, uint32_t(1)); }); }); L137617: t137618; });
}
}
(void)({ const Value t137621 = P15_60534; ({ const Value t137622[] = {({ const Value t137623[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137623, uint32_t(4)); }), TX(70)}; invoke(t137621, NM(129), SITE(83626), t137622, uint32_t(2)); }); });
Value L5_60537 = ({ const Value t137624[] = {TX(11093)}; call(G.shut_739, undefined, t137624, uint32_t(1)); });
(void)({ const Value t137625 = P15_60534; ({ const Value t137626[] = {L5_60537, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137625, NM(129), SITE(83627), t137626, uint32_t(2)); }); });
(void)({ const Value t137627 = P15_60534; ({ const Value t137628[] = {TX(7020), ({ const Value t137629[] = {TX(11094)}; call(G.shut_739, undefined, t137629, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137627, NM(133), SITE(83628), t137628, uint32_t(3)); }); });
(void)({ const Value t137630 = P15_60534; ({ const Value t137631[] = {TX(143), ({ const Value t137632[] = {TX(11095)}; call(G.shut_739, undefined, t137632, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137630, NM(133), SITE(83629), t137631, uint32_t(3)); }); });
{ double x_60540 = 45.0;
for (; (x_60540 < 74.0); (void)(x_60540 = (x_60540 + 3.0))) {
(void)({ const Value t137634 = P15_60534; ({ const Value t137635[] = {glue({TX(89), Value(x_60540), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137634, NM(128), SITE(83630), t137635, uint32_t(4)); }); });
} }
(void)({ const Value t137636 = P15_60534; ({ const Value t137637[] = {L5_60537, Value(0.4), TX(123), Value(0.85)}; invoke(t137636, NM(128), SITE(83631), t137637, uint32_t(4)); }); });
(void)({ const Value t137638 = P15_60534; ({ const Value t137639[] = {({ const Value t137640[] = {TX(11097)}; call(G.half_737, undefined, t137640, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137638, NM(127), SITE(83632), t137639, uint32_t(4)); }); });
(void)({ const Value t137641 = P15_60534; ({ const Value t137642[] = {({ const Value t137643[] = {TX(11098)}; call(G.arch_738, undefined, t137643, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137641, NM(117), SITE(83633), t137642, uint32_t(4)); }); });
(void)({ const Value t137644 = P15_60534; ({ const Value t137645[] = {({ const Value t137646[] = {TX(11099)}; call(G.half_737, undefined, t137646, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137644, NM(127), SITE(83634), t137645, uint32_t(4)); }); });
(void)({ const Value t137647 = P15_60534; ({ const Value t137648[] = {({ const Value t137649[] = {TX(11100)}; call(G.half_737, undefined, t137649, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137647, NM(116), SITE(83635), t137648, uint32_t(2)); }); });
for (Walk t137650(listed({Value(26.6), Value(31.0)})); t137650.next();) { Value y_60541 = t137650.now();
(void)({ const Value t137651 = P15_60534; ({ const Value t137652[] = {glue({TX(9702), y_60541, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137651, NM(117), SITE(83636), t137652, uint32_t(4)); }); });
}
(void)({ const Value t137653 = P15_60534; ({ const Value t137654[] = {({ const Value t137655[] = {TX(11100)}; call(G.half_737, undefined, t137655, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137653, NM(117), SITE(83637), t137654, uint32_t(4)); }); });
(void)({ const Value t137656 = P15_60534; ({ const Value t137657[] = {({ const Value t137658[] = {TX(11102)}; call(G.shut_739, undefined, t137658, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137656, NM(129), SITE(83638), t137657, uint32_t(2)); }); });
(void)({ const Value t137659 = P15_60534; ({ const Value t137660[] = {({ const Value t137661[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137661, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137659, NM(129), SITE(83639), t137660, uint32_t(2)); }); });
{ double x_60542 = 46.0;
for (; (x_60542 < 58.0); (void)(x_60542 = (x_60542 + 2.6))) {
(void)({ const Value t137663 = P15_60534; ({ const Value t137664[] = {glue({TX(89), Value(x_60542), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137663, NM(128), SITE(83640), t137664, uint32_t(4)); }); });
} }
(void)({ const Value t137665 = P15_60534; ({ const Value t137666[] = {({ const Value t137667[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137667, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137665, NM(128), SITE(83641), t137666, uint32_t(4)); }); });
Value lip_60538 = ({ const Value t137668[] = {TX(11104)}; call(G.half_737, undefined, t137668, uint32_t(1)); });
(void)({ const Value t137669 = P15_60534; ({ const Value t137670[] = {lip_60538, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137669, NM(116), SITE(83642), t137670, uint32_t(2)); }); });
(void)({ const Value t137671 = P15_60534; ({ const Value t137672[] = {lip_60538, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137671, NM(127), SITE(83643), t137672, uint32_t(4)); }); });
(void)({ const Value t137673 = P15_60534; ({ const Value t137674[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137673, NM(136), SITE(83644), t137674, uint32_t(4)); }); });
(void)({ const Value t137675 = P15_60534; ({ const Value t137676[] = {({ const Value t137677[] = {TX(11105)}; call(G.run2_740, undefined, t137677, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137675, NM(128), SITE(83645), t137676, uint32_t(4)); }); });
return undefined;
}
// front 34923
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60702 = c[0]; 
(void)({ const Value t138672 = P15_60702; ({ const Value t138673[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138672, NM(150), SITE(84015), t138673, uint32_t(3)); }); });
if (!truthy(get(get(P15_60702, NM(171), SITE(84016)), NM(1194), SITE(84017)))) {
{
(void)({ const Value t138674 = P15_60702; ({ const Value t138675[] = {({ const Value t138676[] = {TX(11272)}; call(G.run2_740, undefined, t138676, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138674, NM(117), SITE(84018), t138675, uint32_t(4)); }); });
(void)({ const Value t138677 = P15_60702; ({ const Value t138678[] = {({ const Value t138679[] = {TX(11273)}; call(G.run2_740, undefined, t138679, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138677, NM(117), SITE(84019), t138678, uint32_t(4)); }); });
}
}
Value B14_60703 = ({ const Value t138680[] = {G.E44_915}; call(G.half_737, undefined, t138680, uint32_t(1)); });
(void)({ const Value t138681 = P15_60702; ({ const Value t138682[] = {B14_60703, TX(120)}; invoke(t138681, NM(116), SITE(84020), t138682, uint32_t(2)); }); });
(void)({ const Value t138683 = P15_60702; ({ const Value t138684[] = {B14_60703, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138683, NM(127), SITE(84021), t138684, uint32_t(4)); }); });
(void)({ const Value t138685 = P15_60702; ({ const Value t138686[] = {B14_60703, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138685, NM(131), SITE(84022), t138686, uint32_t(4)); }); });
(void)({ const Value t138687 = P15_60702; ({ const Value t138688[] = {({ const Value t138689[] = {TX(11291)}; call(G.half_737, undefined, t138689, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138687, NM(116), SITE(84023), t138688, uint32_t(2)); }); });
if (!truthy(get(get(P15_60702, NM(171), SITE(84024)), NM(172), SITE(84025)))) {
{
(void)({ const Value t138690 = P15_60702; ({ const Value t138691[] = {({ const Value t138692[] = {TX(11292)}; call(G.half_737, undefined, t138692, uint32_t(1)); }), ({ const Value t138693[] = {P15_60702}; call(G.CLOTH_920, undefined, t138693, uint32_t(1)); })}; invoke(t138690, NM(116), SITE(84026), t138691, uint32_t(2)); }); });
Value H7_60708 = ({ const Value t138694[] = {TX(11293)}; call(G.half_737, undefined, t138694, uint32_t(1)); });
(void)({ const Value t138695 = P15_60702; ({ const Value t138696[] = {H7_60708, G.HELM2_919}; invoke(t138695, NM(116), SITE(84027), t138696, uint32_t(2)); }); });
(void)({ const Value t138697 = P15_60702; ({ const Value t138698[] = {H7_60708, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138697, NM(127), SITE(84028), t138698, uint32_t(4)); }); });
(void)({ const Value t138699 = P15_60702; ({ const Value t138700[] = {({ const Value t138701[] = {TX(11294)}; call(G.half_737, undefined, t138701, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138699, NM(116), SITE(84029), t138700, uint32_t(2)); }); });
(void)({ const Value t138702 = P15_60702; ({ const Value t138703[] = {({ const Value t138704[] = {TX(11295)}; call(G.half_737, undefined, t138704, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138702, NM(116), SITE(84030), t138703, uint32_t(2)); }); });
(void)({ const Value t138705 = P15_60702; ({ const Value t138706[] = {({ const Value t138707[] = {TX(11295)}; call(G.half_737, undefined, t138707, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138705, NM(127), SITE(84031), t138706, uint32_t(4)); }); });
(void)({ const Value t138708 = P15_60702; ({ const Value t138709[] = {({ const Value t138710[] = {TX(11296)}; call(G.half_737, undefined, t138710, uint32_t(1)); }), G.HELM2_919}; invoke(t138708, NM(116), SITE(84032), t138709, uint32_t(2)); }); });
(void)({ const Value t138711 = P15_60702; ({ const Value t138712[] = {({ const Value t138713[] = {TX(11296)}; call(G.half_737, undefined, t138713, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138711, NM(127), SITE(84033), t138712, uint32_t(4)); }); });
}
}
Value W9_60704 = ({ const Value t138714[] = {TX(11297)}; call(G.half_737, undefined, t138714, uint32_t(1)); });
(void)({ const Value t138715 = P15_60702; ({ const Value t138716[] = {W9_60704, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138715, NM(116), SITE(84034), t138716, uint32_t(3)); }); });
(void)({ const Value t138717 = P15_60702; ({ const Value t138718[] = {W9_60704, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138717, NM(127), SITE(84035), t138718, uint32_t(4)); }); });
(void)({ const Value t138719 = P15_60702; ({ const Value t138720[] = {({ const Value t138721[] = {TX(11298)}; call(G.run2_740, undefined, t138721, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138719, NM(117), SITE(84036), t138720, uint32_t(4)); }); });
for (Walk t138722(listed({Value(1.0), Value((-1.0))})); t138722.next();) { Value s2_60709 = t138722.now();
{
(void)({ const Value t138723 = P15_60702; ({ const Value t138724[] = {glue({TX(89), Value((num(s2_60709) * 27.0)), TX(7045), Value((num(s2_60709) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138723, NM(117), SITE(84037), t138724, uint32_t(4)); }); });
(void)({ const Value t138725 = P15_60702; ({ const Value t138726[] = {({ const Value t138727[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138727, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138725, NM(116), SITE(84038), t138726, uint32_t(2)); }); });
(void)({ const Value t138728 = P15_60702; ({ const Value t138729[] = {({ const Value t138730[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138730, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138728, NM(127), SITE(84039), t138729, uint32_t(4)); }); });
(void)({ const Value t138731 = P15_60702; ({ const Value t138732[] = {({ const Value t138733[] = {Value((num(s2_60709) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138733, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138731, NM(117), SITE(84040), t138732, uint32_t(4)); }); });
}
}
for (Walk t138734(listed({Value(1.0), Value((-1.0))})); t138734.next();) { Value s2_60710 = t138734.now();
{
(void)({ const Value t138735[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(45.0), Value((num(s2_60710) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138735, uint32_t(6)); });
(void)({ const Value t138736[] = {P15_60702, Value((num(s2_60710) * 22.0)), Value(18.0), Value((num(s2_60710) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138736, uint32_t(6)); });
(void)({ const Value t138737[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(27.0), Value((num(s2_60710) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138737, uint32_t(6)); });
(void)({ const Value t138738[] = {P15_60702, Value((num(s2_60710) * 24.0)), Value(34.0), Value((num(s2_60710) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138738, uint32_t(6)); });
}
}
Value N8_60705 = ({ const Value t138739[] = {TX(11299)}; call(G.half_737, undefined, t138739, uint32_t(1)); });
(void)({ const Value t138740 = P15_60702; ({ const Value t138741[] = {N8_60705, TX(120)}; invoke(t138740, NM(116), SITE(84041), t138741, uint32_t(2)); }); });
(void)({ const Value t138742 = P15_60702; ({ const Value t138743[] = {N8_60705, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138742, NM(127), SITE(84042), t138743, uint32_t(4)); }); });
(void)({ const Value t138744 = P15_60702; ({ const Value t138745[] = {N8_60705, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138744, NM(131), SITE(84043), t138745, uint32_t(4)); }); });
(void)({ const Value t138746 = P15_60702; ({ const Value t138747[] = {N8_60705, Value(0.3), TX(70), Value(0.5)}; invoke(t138746, NM(117), SITE(84044), t138747, uint32_t(4)); }); });
(void)({ const Value t138748 = P15_60702; ({ const Value t138749[] = {({ const Value t138750[] = {TX(11300)}; call(G.half_737, undefined, t138750, uint32_t(1)); }), ({ const Value t138751[] = {P15_60702}; call(G.T44_916, undefined, t138751, uint32_t(1)); })}; invoke(t138748, NM(116), SITE(84045), t138749, uint32_t(2)); }); });
(void)({ const Value t138752 = P15_60702; ({ const Value t138753[] = {({ const Value t138754[] = {TX(11301)}; call(G.half_737, undefined, t138754, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138752, NM(116), SITE(84046), t138753, uint32_t(2)); }); });
Value L5_60706 = ({ const Value t138755[] = {TX(11302)}; call(G.half_737, undefined, t138755, uint32_t(1)); });
(void)({ const Value t138756 = P15_60702; ({ const Value t138757[] = {L5_60706, ({ const Value t138758[] = {P15_60702}; call(G.T44_916, undefined, t138758, uint32_t(1)); })}; invoke(t138756, NM(116), SITE(84047), t138757, uint32_t(2)); }); });
(void)({ const Value t138759 = P15_60702; ({ const Value t138760[] = {L5_60706, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138759, NM(127), SITE(84048), t138760, uint32_t(4)); }); });
(void)({ const Value t138761 = P15_60702; ({ const Value t138762[] = {L5_60706, Value(0.3), TX(70), Value(0.5)}; invoke(t138761, NM(117), SITE(84049), t138762, uint32_t(4)); }); });
Value M7_60707 = ({ const Value t138763[] = {TX(11303)}; call(G.half_737, undefined, t138763, uint32_t(1)); });
(void)({ const Value t138764 = P15_60702; ({ const Value t138765[] = {M7_60707, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138764, NM(116), SITE(84050), t138765, uint32_t(2)); }); });
(void)({ const Value t138766 = P15_60702; ({ const Value t138767[] = {M7_60707, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138766, NM(127), SITE(84051), t138767, uint32_t(4)); }); });
{ double x_60711 = (-18.0);
for (; (x_60711 <= 18.0); (void)(x_60711 = (x_60711 + 3.0))) {
(void)({ const Value t138769 = P15_60702; ({ const Value t138770[] = {glue({TX(89), Value(x_60711), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138769, NM(117), SITE(84052), t138770, uint32_t(4)); }); });
} }
(void)({ const Value t138771 = P15_60702; ({ const Value t138772[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138771, NM(150), SITE(84053), t138772, uint32_t(3)); }); });
(void)({ const Value t138773 = P15_60702; ({ const Value t138774[] = {({ const Value t138775[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138775, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138773, NM(135), SITE(84054), t138774, uint32_t(4)); }); });
{ double y_60712 = 5.0;
for (; (y_60712 < 58.0); (void)(y_60712 = (y_60712 + 4.2))) {
for (Walk t138777(listed({Value(67.6), Value(76.0)})); t138777.next();) { Value x_60713 = t138777.now();
(void)({ const Value t138778 = P15_60702; ({ const Value t138779[] = {glue({TX(89), x_60713, TX(1), Value(y_60712), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138778, NM(128), SITE(84055), t138779, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 35748
Value w9255(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61355 = num(c.fn->held_()[0]); const Value k_61365 = c.fn->held_()[1]; const Value base11_61357 = c.fn->held_()[2]; const Value g_61367 = c.fn->held_()[3]; const Value vf_61352 = c.fn->held_()[4]; const Value o_61366 = c.fn->held_()[5];  const Value t140197 = listOf(c[0]); Value h4_61368 = element(t140197, 0.0); Value m3_61369 = element(t140197, 1.0); 
Value e_61370 = ({ const Value t140198 = self; ({ const Value t140199[] = {Value((num(h4_61368) / H7_61355)), k_61365}; invoke(t140198, NM(861), SITE(84423), t140199, uint32_t(2)); }); }); Value y_61371 = (truthy(h4_61368) ? element(e_61370, 1.0) : ({ const Value t140200[] = {Value((num(element(e_61370, 0.0)) - num(g_61367)))}; call(base11_61357, undefined, t140200, uint32_t(1)); })); double u_61372 = ({ Value t140203 = add((truthy(h4_61368) ? element(e_61370, 0.0) : element(({ const Value t140201 = self; ({ const Value t140202[] = {Value(((num(y_61371) - num(vf_61352)) / H7_61355)), k_61365}; invoke(t140201, NM(861), SITE(84424), t140202, uint32_t(2)); }); }), 0.0)), o_61366); (num(t140203) - (num(g_61367) * num(m3_61369))); });
return listed({Value(u_61372), y_61371});
}
// door 36393
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61554 = c[0]; 
(void)({ const Value t141017 = D11_61554; ({ const Value t141018[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t141017, NM(117), SITE(84844), t141018, uint32_t(4)); }); });
(void)({ const Value t141019 = D11_61554; ({ const Value t141020[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t141019, NM(116), SITE(84845), t141020, uint32_t(2)); }); });
(void)({ const Value t141021 = D11_61554; ({ const Value t141022[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t141021, NM(48), SITE(84846), t141022, uint32_t(4)); }); });
(void)({ const Value t141023 = D11_61554; ({ const Value t141024[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t141023, NM(117), SITE(84847), t141024, uint32_t(4)); }); });
(void)({ const Value t141025 = D11_61554; ({ const Value t141026[] = {({ const Value t141027 = D11_61554; ({ const Value t141028[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t141027, NM(488), SITE(84848), t141028, uint32_t(5)); }); }), TX(70)}; invoke(t141025, NM(116), SITE(84849), t141026, uint32_t(2)); }); });
(void)({ const Value t141029 = D11_61554; ({ const Value t141030[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141029, NM(127), SITE(84850), t141030, uint32_t(3)); }); });
(void)({ const Value t141031 = D11_61554; ({ const Value t141032[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t141031, NM(116), SITE(84851), t141032, uint32_t(4)); }); });
(void)({ const Value t141033 = D11_61554; ({ const Value t141034[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t141033, NM(117), SITE(84852), t141034, uint32_t(5)); }); });
return undefined;
}
// door 37204
Value w9350(const Call& c) { (void)c;     Value D11_61710 = c[0]; 
(void)({ const Value t142024 = D11_61710; ({ const Value t142025[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t142024, NM(117), SITE(85325), t142025, uint32_t(4)); }); });
{ double b_61711 = 4.0;
for (; (b_61711 < 60.0); (void)(b_61711 = (b_61711 + 7.0))) {
(void)({ const Value t142027 = D11_61710; ({ const Value t142028[] = {({ const Value t142029 = D11_61710; ({ const Value t142030[] = {Value(b_61711), Value(1.7), Value(0.5)}; invoke(t142029, NM(15), SITE(85326), t142030, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t142027, NM(116), SITE(85327), t142028, uint32_t(2)); }); });
} }
(void)({ const Value t142031 = D11_61710; ({ const Value t142032[] = {({ const Value t142033 = D11_61710; ({ const Value t142034[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t142033, NM(488), SITE(85328), t142034, uint32_t(5)); }); }), TX(70)}; invoke(t142031, NM(116), SITE(85329), t142032, uint32_t(2)); }); });
(void)({ const Value t142035 = D11_61710; ({ const Value t142036[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t142035, NM(117), SITE(85330), t142036, uint32_t(5)); }); });
(void)({ const Value t142037 = D11_61710; ({ const Value t142038[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142037, NM(48), SITE(85331), t142038, uint32_t(4)); }); });
(void)({ const Value t142039 = D11_61710; ({ const Value t142040[] = {({ const Value t142041 = D11_61710; ({ const Value t142042[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142041, NM(488), SITE(85332), t142042, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t142039, NM(116), SITE(85333), t142040, uint32_t(2)); }); });
(void)({ const Value t142043 = D11_61710; ({ const Value t142044[] = {({ const Value t142045 = D11_61710; ({ const Value t142046[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142045, NM(488), SITE(85334), t142046, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t142043, NM(48), SITE(85335), t142044, uint32_t(4)); }); });
return undefined;
}
// row 38580
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62001 = c[0]; 
bool was_62002 = G.up_1072;
(void)(G.up_1072 = true);
(void)({ const Value t142614 = global(NM(539), SITE(85731)); ({ const Value t142615[] = {Value(true)}; invoke(t142614, NM(145), SITE(85732), t142615, uint32_t(1)); }); });
{ Finally fin_142616([&] {
(void)(G.up_1072 = was_62002);
(void)({ const Value t142617 = global(NM(539), SITE(85733)); ({ const Value t142618[] = {Value(was_62002)}; invoke(t142617, NM(145), SITE(85734), t142618, uint32_t(1)); }); });
});
{
return call(f3_62001, undefined, nullptr, uint32_t(0));
}
}
}
// winter 39060
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62195 = c[0]; 
return ({ const Value t142942[] = {Value(std::cos(({ double t142943 = ((num(doy_62195) - 28.0) / 365.0); (t142943 * G.TAU9_1087); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t142942, uint32_t(3)); });
}
// function 39968
Value w9536(const Call& c) { (void)c;     Value v_62649 = c[0]; 
return Value((num(v_62649) * 0.8));
}
// ea 40953
Value w9628(const Call& c) { (void)c;     Value p_63122 = c[0]; 
return ({ const Value t145301 = Value((num(p_63122) * 104.6)); ({ const Value t145302[] = {Value(1.0)}; invoke(t145301, NM(437), SITE(87540), t145302, uint32_t(1)); }); });
}
// function 41217
Value w9691(const Call& c) { (void)c;   const Value S44_63235 = c.fn->held_()[0];  Value x_63251 = c[0]; 
return listed({x_63251, ({ const Value t145556 = S44_63235; ({ const Value t145557[] = {x_63251, ({ const Value t145558 = S44_63235; ({ const Value t145559[] = {x_63251}; invoke(t145558, NM(450), SITE(87695), t145559, uint32_t(1)); }); })}; invoke(t145556, NM(140), SITE(87696), t145557, uint32_t(2)); }); })});
}
// keep 48765
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66280 = c[0]; Value k_66281 = c[1]; Value f3_66282 = c[2]; 
Value v_66283 = ({ const Value t153780 = m3_66280; ({ const Value t153781[] = {k_66281}; invoke(t153780, NM(75), SITE(93035), t153781, uint32_t(1)); }); });
if (({ Value t153782 = v_66283; equal(t153782, ({ 0.0; undefined; })); })) {
{
if (({ Value t153783 = get(m3_66280, NM(111), SITE(93036)); less(t153783, Value(G.KEEP_1508), 1); })) {
(void)({ const Value t153784 = m3_66280; invoke(t153784, NM(478), SITE(93037), nullptr, uint32_t(0)); });
}
(void)({ const Value t153785 = m3_66280; ({ const Value t153786[] = {k_66281, (v_66283 = call(f3_66282, undefined, nullptr, uint32_t(0)))}; invoke(t153785, NM(76), SITE(93038), t153786, uint32_t(2)); }); });
}
}
return v_66283;
}
// solids 49174
Value w10278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66614 = c[0]; Value M7_66615 = c[1]; Value a2_66616 = c[2]; Value b_66617 = c[3]; 
Value out10_66618 = ({ const Value t154465 = self; Value t154464 = get(t154465, NM(2946), SITE(93498)); if (!truthy(t154464)) { t154464 = Value(array()); set(t154465, NM(2946), t154464, SITE(93499)); } t154464; });
(void)({ const double t154466 = 0.0; set(out10_66618, NM(82), Value(t154466), SITE(93500)); t154466; });
if (!truthy(({ Value t154468; t154468 = ({ const Value t154469 = M7_66615; if (t154469.none()) goto L154467; get(t154469, NM(450), SITE(93501)); }); L154467: t154468; }))) {
return out10_66618;
}
Value w_66619 = get(T6_66614, NM(4), SITE(93502));
{ double n3_66631 = std::floor(((num(a2_66616) - 1.0) / 500.0));
for (; truthy(({ const Value t154472 = ({ const Value t154471 = get(T6_66614, NM(518), SITE(93503)); !truthy(t154471) ? t154471 : Value(!truthy(get(get(w_66619, NM(104), SITE(93504)), NM(1079), SITE(93505)))); }); !truthy(t154472) ? t154472 : Value(less(Value((n3_66631 * 500.0)), b_66617, 2)); })); (n3_66631 = (n3_66631 + 1.0))) {
for (Walk t154473(({ const Value t154474 = get(T6_66614, NM(518), SITE(93506)); ({ const Value t154475[] = {Value(n3_66631)}; invoke(t154474, NM(1435), SITE(93507), t154475, uint32_t(1)); }); })); t154473.next();) { Value X_66632 = t154473.now();
if (!truthy(({ const Value t154476 = self; ({ const Value t154477[] = {M7_66615, X_66632}; invoke(t154476, NM(1311), SITE(93508), t154477, uint32_t(2)); }); }))) {
(void)f10279(X_66632, Value(0.15), add(({ const Value t154478[] = {({ const Value t154479 = w_66619; ({ const Value t154480[] = {X_66632}; invoke(t154479, NM(661), SITE(93509), t154480, uint32_t(1)); }); }), Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154478, uint32_t(3)); }), Value(0.9)), Value(0.6), Value(2.0), Value(1.5), undefined, a2_66616, b_66617, w_66619, out10_66618);
}
}
} }
{ double k_66633 = std::floor(((num(a2_66616) - 20.0) / 100.0));
for (; ({ double t154482 = (k_66633 * 100.0); less(Value(t154482), add(b_66617, Value(20.0)), 2); }); (k_66633 = (k_66633 + 1.0))) {
{
Value q2_66634 = ({ const Value t154483 = get(M7_66615, NM(450), SITE(93510)); ({ const Value t154484[] = {Value(k_66633)}; invoke(t154483, NM(75), SITE(93511), t154484, uint32_t(1)); }); });
if (truthy(({ Value t154486; t154486 = ({ const Value t154487 = q2_66634; if (t154487.none()) goto L154485; get(t154487, NM(637), SITE(93512)); }); L154485: t154486; }))) {
{
for (Walk t154488(get(q2_66634, NM(637), SITE(93513))); t154488.next();) { Value i_66635 = t154488.now();
if (truthy(({ Value t154490; t154490 = ({ const Value t154491 = i_66635; if (t154491.none()) goto L154489; get(t154491, NM(81), SITE(93514)); }); L154489: t154490; }))) {
(void)({ Value t154494 = element(get(i_66635, NM(81), SITE(93515)), 0.0); Value t154495 = element(get(i_66635, NM(81), SITE(93516)), 1.0); Value t154496 = element(get(i_66635, NM(81), SITE(93517)), 2.0); Value t154497 = element(get(i_66635, NM(81), SITE(93518)), 3.0); Value t154498 = ({ const Value t154492 = element(get(i_66635, NM(81), SITE(93519)), 4.0); truthy(t154492) ? t154492 : Value(0.0); }); f10279(t154494, t154495, t154496, t154497, t154498, ({ const Value t154493 = element(get(i_66635, NM(81), SITE(93520)), 5.0); truthy(t154493) ? t154493 : Value(1.0); }), i_66635, a2_66616, b_66617, w_66619, out10_66618); });
}
}
}
}
if (truthy(({ Value t154500; t154500 = ({ const Value t154501 = q2_66634; if (t154501.none()) goto L154499; get(t154501, NM(2947), SITE(93521)); }); L154499: t154500; }))) {
{ double j_66636 = 0.0;
for (; ({ double t154503 = (j_66636 + 2.0); less(Value(t154503), lengthOf(get(q2_66634, NM(2947), SITE(93522)), SITE(93523)), 0); }); (void)(j_66636 = (j_66636 + 3.0))) {
(void)({ Value t154508 = ({ Value t154504 = get(q2_66634, NM(2947), SITE(93524)); element(t154504, j_66636); }); Value t154509 = ({ Value t154505 = get(q2_66634, NM(2947), SITE(93525)); element(t154505, (j_66636 + 1.0)); }); Value t154510 = ({ Value t154506 = get(q2_66634, NM(2947), SITE(93526)); element(t154506, (j_66636 + 2.0)); }); f10279(t154508, Value(0.05), t154509, t154510, Value(2.0), add(({ Value t154507 = get(q2_66634, NM(2947), SITE(93527)); element(t154507, (j_66636 + 2.0)); }), Value(0.3)), undefined, a2_66616, b_66617, w_66619, out10_66618); });
} }
}
}
} }
{ double k_66637 = std::floor((num(a2_66616) / 200.0));
for (; less(Value((k_66637 * 200.0)), b_66617, 2); (k_66637 = (k_66637 + 1.0))) {
{
Value t_66638 = ({ Value t154513; t154513 = ({ const Value t154516 = ({ const Value t154514 = get(M7_66615, NM(53), SITE(93528)); ({ const Value t154515[] = {Value(k_66637)}; invoke(t154514, NM(75), SITE(93529), t154515, uint32_t(1)); }); }); if (t154516.none()) goto L154512; get(t154516, NM(2948), SITE(93530)); }); L154512: t154513; });
if (truthy(t_66638)) {
{ double i_66639 = 0.0;
for (; ({ double t154518 = (i_66639 + 1.0); less(Value(t154518), lengthOf(t_66638, SITE(93531)), 0); }); (void)(i_66639 = (i_66639 + 2.0))) {
(void)({ Value t154519 = element(t_66638, i_66639); f10279(t154519, Value(0.25), element(t_66638, (i_66639 + 1.0)), Value(0.28), undefined, undefined, undefined, a2_66616, b_66617, w_66619, out10_66618); });
} }
}
}
} }
return out10_66618;
}
// nameOf 50935
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67304 = c[0]; Value k_67305 = c[1]; 
return ({ const Value t155639 = q2_67304; Value t155638 = get(t155639, NM(833), SITE(94241)); if (t155638.none()) { t155638 = (equal(q2_67304, G.CAB_1673) ? TX(176) : ({ const Value t155644 = ({ const Value t155642 = ({ const Value t155640 = global(NM(50), SITE(94243)); ({ const Value t155641[] = {G.CARS_1682}; invoke(t155640, NM(112), SITE(94244), t155641, uint32_t(1)); }); }); ({ const Value t155643[] = {Value(function(w10441, "", 1, {q2_67304}, 2))}; invoke(t155642, NM(208), SITE(94245), t155643, uint32_t(1)); }); }); truthy(t155644) ? t155644 : k_67305; })); set(t155639, NM(833), t155638, SITE(94242)); } t155638; });
}
// function 51611
Value w10465(const Call& c) { (void)c;   const Value s2_67387 = c.fn->held_()[0]; const Value T6_67386 = c.fn->held_()[1]; const Value me_67388 = c.fn->held_()[2];  Value o2_67391 = c[0]; 
return Value(((((((less(get(o2_67391, NM(370), SITE(94515)), Value(0.0), 1) && !truthy(get(o2_67391, NM(757), SITE(94516)))) && !truthy(get(o2_67391, NM(838), SITE(94517)))) && !truthy(get(o2_67391, NM(2980), SITE(94518)))) && ({ Value t155914 = get(o2_67391, NM(103), SITE(94519)); less(t155914, add(s2_67387, Value(3.0)), 1); })) && ({ double t155915 = (num(get(o2_67391, NM(103), SITE(94520))) - num(s2_67387)); (t155915 < (70.0 + (Jmax(0.0, num(get(T6_67386, NM(296), SITE(94521)))) * 1.6))); })) && (std::fabs((num(get(o2_67391, NM(81), SITE(94522))) - num(me_67388))) < 0.6)));
}
// halts 52891
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67955 = c[0]; Value back6_67956 = c[1]; Value R6_67957 = c[2]; Value time_67958 = c[3]; 
Value T6_67959 = get(self, NM(807), SITE(96048)); Value w_67960 = get(T6_67959, NM(4), SITE(96049)); Value l_67961 = ({ const Value t157378 = ({ const Value t157376 = w_67960; ({ const Value t157377[] = {Value((num(s2_67955) - num(back6_67956))), add(s2_67955, R6_67957), TX(616)}; invoke(t157376, NM(100), SITE(96050), t157377, uint32_t(3)); }); }); set(self, NM(117), t157378, SITE(96051)); t157378; }); Value out10_67962 = Value(array());
for (Walk t157379(l_67961); t157379.next();) { Value i_67963 = t157379.now();
{
const Value t157380 = listOf(f58(i_67963, time_67958, get(w_67960, NM(104), SITE(96052)))); Value c2_67964 = element(t157380, 0.0); Value left_67965 = element(t157380, 1.0);
Value F6_67966 = ({ const Value t157381 = get(self, NM(710), SITE(96053)); ({ const Value t157382[] = {get(i_67963, NM(103), SITE(96054))}; invoke(t157381, NM(75), SITE(96055), t157382, uint32_t(1)); }); });
if (!truthy(F6_67966)) {
{
if (less(get(get(self, NM(710), SITE(96056)), NM(111), SITE(96057)), Value(30.0), 1)) {
(void)({ const Value t157383 = get(self, NM(710), SITE(96058)); invoke(t157383, NM(478), SITE(96059), nullptr, uint32_t(0)); });
}
(void)({ const Value t157384 = get(self, NM(710), SITE(96060)); ({ const Value t157385[] = {get(i_67963, NM(103), SITE(96061)), (F6_67966 = construct(global(NM(306), SITE(96062)), nullptr, uint32_t(0)))}; invoke(t157384, NM(76), SITE(96063), t157385, uint32_t(2)); }); });
}
}
if (equal(c2_67964, TX(57))) {
{
(void)({ const Value t157386 = F6_67966; invoke(t157386, NM(478), SITE(96064), nullptr, uint32_t(0)); });
(void)({ const bool t157387 = false; set(F6_67966, NM(24), Value(t157387), SITE(96065)); t157387; });
continue;
}
}
if (!truthy(get(F6_67966, NM(24), SITE(96066)))) {
{
(void)({ const bool t157388 = true; set(F6_67966, NM(24), Value(t157388), SITE(96067)); t157388; });
for (Walk t157389(get(T6_67959, NM(117), SITE(96068))); t157389.next();) { Value o_67967 = t157389.now();
{
double x_67968 = ({ double t157392 = (({ double t157391 = ({ Value t157390 = get(i_67963, NM(103), SITE(96069)); (num(t157390) - num(get(o_67967, NM(103), SITE(96070)))); }); (t157391 * num(get(o_67967, NM(370), SITE(96071)))); }) - 7.5); (t157392 - (num(get(o_67967, NM(85), SITE(96072))) / 2.0)); });
if (((x_67968 > (-2.0)) && (((({ Value t157393 = get(o_67967, NM(296), SITE(96073)); (num(t157393) * num(get(o_67967, NM(296), SITE(96074)))); }) / 2.0) / Jmax(0.1, (x_67968 - 1.0))) > 2.6))) {
(void)({ const Value t157394 = F6_67966; ({ const Value t157395[] = {o_67967}; invoke(t157394, NM(307), SITE(96075), t157395, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t157396 = out10_67962; ({ const Value t157397[] = {made(SHAPE(1648), {get(i_67963, NM(103), SITE(96076)), Value(1.0), Value(true), Value(true), F6_67966, Value(true), left_67965})}; invoke(t157396, NM(2), SITE(96077), t157397, uint32_t(1)); }); });
}
}
return out10_67962;
}
// function 53438
Value w10649(const Call& c) { (void)c;   const Value o_68219 = c.fn->held_()[0]; const Value back6_68223 = c.fn->held_()[1];  Value e_68224 = c[0]; 
double d_68225 = ({ double t157985 = ({ Value t157983 = get(e_68224, NM(103), SITE(96652)); (num(t157983) - num(get(o_68219, NM(103), SITE(96653)))); }); (t157985 - (num(({ Value t157984 = get(e_68224, NM(85), SITE(96654)); add(t157984, get(o_68219, NM(85), SITE(96655))); })) / 2.0)); });
return Value((((less(get(e_68224, NM(370), SITE(96656)), Value(0.0), 0) && !truthy(get(e_68224, NM(757), SITE(96657)))) && (d_68225 > ({ double t157986 = (-num(get(o_68219, NM(85), SITE(96658)))); (t157986 - num(get(e_68224, NM(85), SITE(96659)))); }))) && (d_68225 < (num(({ Value t157987 = get(o_68219, NM(296), SITE(96660)); add(t157987, Value(Jmax(num(get(e_68224, NM(296), SITE(96661))), 9.0))); })) * num(back6_68223)))));
}
// waits_ 53714
Value w10681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68404 = c[0]; Value v_68405 = c[1]; Value t158352 = c[2]; if (t158352.undef()) t158352 = Value(1.7); Value secs2_68406 = t158352; 
Value T6_68407 = get(self, NM(807), SITE(96989));
for (Walk t158353(get(T6_68407, NM(117), SITE(96990))); t158353.next();) { Value o_68408 = t158353.now();
if ((less(get(o_68408, NM(370), SITE(96991)), Value(0.0), 0) && !truthy(get(o_68408, NM(757), SITE(96992))))) {
{
double d_68409 = (num(get(o_68408, NM(103), SITE(96993))) - num(s2_68404)); double h4_68410 = (num(({ Value t158354 = get(o_68408, NM(85), SITE(96994)); add(t158354, get(T6_68407, NM(85), SITE(96995))); })) / 2.0);
if (((d_68409 > ((-h4_68410) - 0.5)) && less(Value(((d_68409 - h4_68410) / Jmax(2.0, num(add(v_68405, get(o_68408, NM(296), SITE(96996))))))), secs2_68406, 0))) {
return o_68408;
}
}
}
}
return null;
}
// do 54120
Value w10706(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_68598 = c.fn->held_()[0]; const Value H7_68599 = c.fn->held_()[1]; const Value how_68595 = c.fn->held_()[2]; const Value why_68596 = c.fn->held_()[3];  Value q2_68600 = c[0]; 
if (truthy(({ const Value t158939 = beside8_68598; !truthy(t158939) ? t158939 : Value(({ Value t158938 = get(q2_68600, NM(103), SITE(97563)); less(t158938, Value(({ Value t158937 = get(get(self, NM(807), SITE(97564)), NM(103), SITE(97565)); (num(t158937) - (num(({ Value t158936 = get(q2_68600, NM(85), SITE(97566)); add(t158936, get(get(self, NM(807), SITE(97567)), NM(85), SITE(97568))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t158940 = H7_68599; ({ const Value t158941[] = {q2_68600, ({ const Value t158942 = H7_68599; ({ const Value t158943[] = {how_68595}; invoke(t158942, NM(1445), SITE(97569), t158943, uint32_t(1)); }); }), why_68596}; invoke(t158940, NM(2966), SITE(97570), t158941, uint32_t(3)); }); });
(void)({ const double t158944 = Jmax(num(get(q2_68600, NM(66), SITE(97571))), 0.7); set(q2_68600, NM(66), Value(t158944), SITE(97572)); t158944; });
return undefined;
}
// at5 55005
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value l_68989 = c[0]; Value h4_68990 = c[1]; 
double i_68991 = Jmod(std::floor(num(h4_68990)), 24.0); double f3_68992 = (num(h4_68990) - std::floor(num(h4_68990)));
return ({ const Value t160251[] = {element(l_68989, i_68991), element(l_68989, Jmod((i_68991 + 1.0), 24.0)), Value(f3_68992)}; call(G.mix3_265, undefined, t160251, uint32_t(3)); });
}
// fieldwork 55018
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value id_68995 = c[0]; Value now5_68996 = c[1]; 
Value l_68997 = element(G.FIELDS2_1849, id_68995); double q2_68998 = (truthy(({ const Value t160255 = l_68997; !truthy(t160255) ? t160255 : ({ const Value t160253 = l_68997; ({ const Value t160254[] = {Value(function(w10773, "", 1, {now5_68996}, 2))}; invoke(t160253, NM(73), SITE(98995), t160254, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68999 = ({ const Value t160256 = get(now5_68996, NM(633), SITE(98996)); !t160256.none() ? t160256 : Value(12.0); });
return Value(({ double t160261 = ({ double t160259 = (q2_68998 * num(({ const Value t160257[] = {Value((1.6 - (3.0 * num(({ const Value t160258 = get(now5_68996, NM(65), SITE(98997)); truthy(t160258) ? t160258 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t160257, uint32_t(1)); }))); (t160259 * ((less(h4_68999, Value(5.0), 0) || less(h4_68999, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t160261 * (less(({ const Value t160260 = get(now5_68996, NM(729), SITE(98998)); truthy(t160260) ? t160260 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// comes 55380
Value w10810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69149 = c[0]; Value secs2_69150 = c[1]; 
Value E2_69151 = add(({ Value t160754 = ({ const Value t160752 = self; ({ const Value t160753[] = {o_69149}; invoke(t160752, NM(3087), SITE(99479), t160753, uint32_t(1)); }); }); add(t160754, Value((num(get(o_69149, NM(85), SITE(99480))) / 2.0))); }), Value(10.0));
return ({ const Value t160755 = get(self, NM(117), SITE(99481)); ({ const Value t160756[] = {Value(function(w10811, "", 1, {o_69149, secs2_69150, E2_69151}, 2))}; invoke(t160755, NM(73), SITE(99482), t160756, uint32_t(1)); }); });
}
// function 57021
Value w10901(const Call& c) { (void)c;      
return Value(1.8);
}
// stand 57429
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_70179 = c[0]; 
return made(SHAPE(1704), {Value((0.02 * num(({ const Value t163453[] = {Value((num(t_70179) * 0.7))}; call(G.sin4_1932, undefined, t163453, uint32_t(1)); })))), G.D4_1945, G.E_1946});
}
// pocket 57433
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value t_70182 = c[0]; 
Value u_70183 = ({ const Value t163458[] = {t_70182, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1943, undefined, t163458, uint32_t(4)); });
return made(SHAPE(1707), {({ const Value t163459[] = {Value(0.05), Value((-0.03)), u_70183}; call(G.mix6_1941, undefined, t163459, uint32_t(3)); }), Value(0.885), ({ Value t163462 = ({ const Value t163460[] = {Value((-0.07)), Value(0.0), u_70183}; call(G.mix6_1941, undefined, t163460, uint32_t(3)); }); add(t163462, Value((0.008 * num(({ const Value t163461[] = {Value((num(t_70182) * 0.8))}; call(G.sin4_1932, undefined, t163461, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t163463[] = {Value(0.17), Value(0.1), u_70183}; call(G.mix6_1941, undefined, t163463, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t163464[] = {Value((-0.03)), Value((-0.09)), u_70183}; call(G.mix6_1941, undefined, t163464, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t163465[] = {Value((num(t_70182) * 0.3))}; call(G.sin4_1932, undefined, t163465, uint32_t(1)); }))))});
}
// call 57439
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value t_70186 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t163468[] = {Value(0.0), ({ const Value t163469[] = {Value((num(t_70186) * 1.3))}; call(G.sin4_1932, undefined, t163469, uint32_t(1)); })}; call(G.max4_1935, undefined, t163468, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t163470[] = {Value((num(t_70186) * 0.6))}; call(G.sin4_1932, undefined, t163470, uint32_t(1)); })))), Value(0.03)});
}
// jack 57606
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value t_70298 = c[0]; 
Value u_70299 = ({ const Value t163660[] = {({ const Value t163661[] = {Value((num(t_70298) * 4.0))}; call(G.sin4_1932, undefined, t163661, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163660, uint32_t(1)); });
return made(SHAPE(1739), {({ const Value t163662[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_70299}; call(G.mid2_1944, undefined, t163662, uint32_t(3)); }), ({ const Value t163663[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_70299}; call(G.mid2_1944, undefined, t163663, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_70299)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_70299)))), Value(0.0)})}), Value((0.1 * num(({ const Value t163664[] = {({ const Value t163665[] = {Value((num(t_70298) * 8.0))}; call(G.sin4_1932, undefined, t163665, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163664, uint32_t(1)); }))))});
}
// kind 58667
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value b_70387 = c[0]; Value h4_70388 = c[1]; Value o_70389 = c[2]; 
return ({ Obj* t163834 = object(5); t163834->put(NM(6), element(G.BODY2_1975, b_70387)); copyInto(t163834, ({ Value t163835 = G.LEGS3_1976; element(t163835, (truthy(get(element(G.HEAD2_1977, h4_70388), NM(1011), SITE(102139))) ? TX(11867) : TX(11868))); })); copyInto(t163834, element(G.HEAD2_1977, h4_70388)); t163834->put(NM(655), Value(0.24)); copyInto(t163834, o_70389); Value{t163834}; });
}
// monkeyWalk 61247
Value w11159(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61762
Value w11196(const Call& c) { (void)c;     Value a2_70658 = c[0]; 
return get(a2_70658, NM(1193), SITE(102377));
}
// function 61892
Value w11217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3138), SITE(102643))));
}
// drum 62497
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70894 = c[0]; Value i_70895 = c[1]; Value B14_70896 = c[2]; Value T6_70897 = c[3]; 
Value P15_70898 = get(T6_70897, NM(892), SITE(102948)); bool burma_70899 = equal(({ const Value t165147[] = {get(K2_70894, NM(515), SITE(102949)), get(i_70895, NM(103), SITE(102950)), TX(4113)}; call(G.wordAt_1196, undefined, t165147, uint32_t(3)); }), TX(11905)); Value wood5_70900 = (burma_70899 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70901 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t165148 = B14_70896; ({ const Value t165149[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t165150[] = {wood5_70900}; call(P15_70898, undefined, t165150, uint32_t(1)); })}; invoke(t165148, NM(120), SITE(102951), t165149, uint32_t(5)); }); });
if (less(get(B14_70896, NM(302), SITE(102952)), Value(6.0), 1)) {
(void)({ const Value t165151 = B14_70896; ({ const Value t165152[] = {({ const Value t165153[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2092, undefined, t165153, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t165151, NM(210), SITE(102953), t165152, uint32_t(3)); }); });
}
(void)({ const Value t165154 = B14_70896; ({ const Value t165155[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t165156[] = {leaf4_70901}; call(P15_70898, undefined, t165156, uint32_t(1)); })}; invoke(t165154, NM(509), SITE(102954), t165155, uint32_t(2)); }); });
if (less(get(B14_70896, NM(302), SITE(102955)), Value(5.0), 1)) {
(void)({ const Value t165157 = B14_70896; ({ const Value t165158[] = {({ Arr* t165159 = array(4); t165159->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t165159->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t165159->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t165159, ({ const Value t165160 = global(NM(122), SITE(102956)); ({ const Value t165161[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11244, "", 2, {}, 2))}; invoke(t165160, NM(123), SITE(102957), t165161, uint32_t(2)); }); })); Value{t165159}; }), Value(0.7), Value(0.32)}; invoke(t165157, NM(210), SITE(102958), t165158, uint32_t(3)); }); });
}
(void)({ const Value t165162 = B14_70896; ({ const Value t165163[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t165164[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70898, undefined, t165164, uint32_t(1)); }), Value(false)}; invoke(t165162, NM(509), SITE(102959), t165163, uint32_t(3)); }); });
(void)({ const Value t165165 = B14_70896; ({ const Value t165166[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t165167[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70898, undefined, t165167, uint32_t(1)); })}; invoke(t165165, NM(120), SITE(102960), t165166, uint32_t(5)); }); });
(void)({ const Value t165168 = T6_70897; ({ const Value t165169[] = {B14_70896}; invoke(t165168, NM(647), SITE(102961), t165169, uint32_t(1)); }); });
(void)({ const Value t165170 = B14_70896; ({ const Value t165171[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t165172[] = {({ const Value t165173 = wood5_70900; ({ const Value t165174[] = {Value(function(w11245, "", 1, {}, 2))}; invoke(t165173, NM(16), SITE(102962), t165174, uint32_t(1)); }); })}; call(P15_70898, undefined, t165172, uint32_t(1)); })}; invoke(t165170, NM(120), SITE(102963), t165171, uint32_t(5)); }); });
(void)({ const Value t165175 = B14_70896; ({ const Value t165176[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t165177[] = {({ const Value t165178 = wood5_70900; ({ const Value t165179[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t165178, NM(16), SITE(102964), t165179, uint32_t(1)); }); })}; call(P15_70898, undefined, t165177, uint32_t(1)); })}; invoke(t165175, NM(120), SITE(102965), t165176, uint32_t(5)); }); });
(void)({ const Value t165180 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t165181[] = {Value(function(w11247, "", 2, {B14_70896, P15_70898}, 2))}; invoke(t165180, NM(21), SITE(102966), t165181, uint32_t(1)); }); });
{ double e_70911 = 0.0;
for (; (e_70911 < 4.0); (e_70911 = (e_70911 + 1.0))) {
(void)({ const Value t165183 = B14_70896; ({ const Value t165184[] = {listed({listed({Value((5.1 + (e_70911 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70911 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70911 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70911 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70911 * 0.5))), Value(0.0)})}), ({ const Value t165185[] = {(truthy(double(i32(e_70911) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70898, undefined, t165185, uint32_t(1)); })}; invoke(t165183, NM(509), SITE(102967), t165184, uint32_t(2)); }); });
} }
(void)({ const Value t165186 = B14_70896; ({ const Value t165187[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70896, NM(302), SITE(102968)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165186, NM(210), SITE(102969), t165187, uint32_t(4)); }); });
if (!truthy(get(T6_70897, NM(656), SITE(102970)))) {
{
double s2_70912 = (0.16 * std::sin((num(get(K2_70894, NM(507), SITE(102971))) * 0.9)));
(void)({ const Value t165188 = B14_70896; ({ const Value t165189[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70896, NM(302), SITE(102972)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165188, NM(210), SITE(102973), t165189, uint32_t(4)); }); });
(void)({ const Value t165190 = B14_70896; ({ const Value t165191[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70912 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70912 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t165192[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70898, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(509), SITE(102974), t165191, uint32_t(2)); }); });
(void)({ const Value t165193 = B14_70896; ({ const Value t165194[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t165195[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70898, undefined, t165195, uint32_t(1)); })}; invoke(t165193, NM(509), SITE(102975), t165194, uint32_t(2)); }); });
(void)({ const Value t165196 = B14_70896; ({ const Value t165197[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t165198[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70898, undefined, t165198, uint32_t(1)); })}; invoke(t165196, NM(349), SITE(102976), t165197, uint32_t(4)); }); });
for (Walk t165199(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t165199.next();) { const Value t165200 = listOf(t165199.now()); Value x_70913 = element(t165200, 0.0); Value h4_70914 = element(t165200, 1.0);
{
(void)({ const Value t165201 = B14_70896; ({ const Value t165202[] = {Value((num(x_70913) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70914) * 0.5)), ({ const Value t165203[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70898, undefined, t165203, uint32_t(1)); })}; invoke(t165201, NM(120), SITE(102977), t165202, uint32_t(5)); }); });
{ double e_70915 = 0.0;
for (; (e_70915 < 7.0); (e_70915 = (e_70915 + 1.0))) {
{
double a2_70916 = ({ double t165206 = ((-1.25) + (e_70915 * 0.42)); (t165206 + (0.03 * std::sin(num(({ Value t165205 = get(K2_70894, NM(507), SITE(102978)); add(t165205, Value(e_70915)); }))))); }); double l_70917 = (num(h4_70914) * 0.58);
(void)({ const Value t165207 = B14_70896; ({ const Value t165208[] = {listed({listed({x_70913, Value((num(h4_70914) * 0.48))}), listed({Value((num(add(x_70913, Value(((std::sin(a2_70916) * l_70917) * 0.5)))) - (0.26 * std::cos(a2_70916)))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.5)))}), listed({add(x_70913, Value((std::sin(a2_70916) * l_70917))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.74)))}), listed({add(add(x_70913, Value(((std::sin(a2_70916) * l_70917) * 0.5))), Value((0.26 * std::cos(a2_70916)))), Value(((num(h4_70914) * 0.48) + ((std::cos(a2_70916) * l_70917) * 0.5)))})}), ({ const Value t165209[] = {(truthy(double(i32(e_70915) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70898, undefined, t165209, uint32_t(1)); })}; invoke(t165207, NM(509), SITE(102979), t165208, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 62502
Value w11244(const Call& c) { (void)c;     Value __70902 = c[0]; Value e_70903 = c[1]; 
double x_70904 = ((-7.6) + (num(e_70903) * 0.53)); double y_70905 = (2.5 + (Jmod((num(e_70903) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70904), Value(y_70905)}), listed({Value((x_70904 + 0.1)), Value((y_70905 + 0.45))})});
}
// put 63494
Value w11325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71268 = c[0]; Value U2_71269 = c[1]; Value go4_71270 = c[2]; Value v_71271 = c[3]; Value i_71272 = c[4]; Value things21_71273 = c[5]; Value dt_71274 = c[6]; 
double m3_71275 = (less(get(g_71268, NM(858), SITE(104022)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_71276 = made(SHAPE(1765), {get(g_71268, NM(103), SITE(104023)), get(g_71268, NM(442), SITE(104024)), get(g_71268, NM(857), SITE(104025)), ({ 0.0; undefined; }), get(g_71268, NM(85), SITE(104026)), ({ const Value t166485[] = {g_71268}; call(G.width_1758, undefined, t166485, uint32_t(1)); })});
(void)({ Value t166489 = get(g_71268, NM(85), SITE(104027)); Value t166490 = ({ 0.0; undefined; }); f919(o_71276, U2_71269, go4_71270, v_71271, t166489, t166490, ({ Value t166487; t166487 = ({ const Value t166488 = get(g_71268, NM(610), SITE(104028)); if (t166488.none()) goto L166486; get(t166488, NM(2059), SITE(104029)); }); L166486: t166487; })); });
Value b_71277 = ({ const Value t166491[] = {o_71276, get(i_71272, NM(103), SITE(104030))}; call(G.bodyOf2_1772, undefined, t166491, uint32_t(2)); });
for (Walk t166492(things21_71273); t166492.next();) { Value t_71278 = t166492.now();
for (Walk t166493((truthy(get(t_71278, NM(211), SITE(104031))) ? listed({Value(m3_71275), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t166493.next();) { Value e_71279 = t166493.now();
if ((f918(b_71277, get(t_71278, NM(488), SITE(104032)), e_71279, undefined) && !({ Value t166494 = get(g_71268, NM(488), SITE(104033)); f918(t166494, get(t_71278, NM(488), SITE(104034)), e_71279, undefined); }))) {
{
if (truthy(get(t_71278, NM(60), SITE(104035)))) {
(void)({ Value t166496; t166496 = ({ const Value t166497 = self; const Value t166498 = get(t166497, NM(2467), SITE(104036)); if (t166498.none()) goto L166495; ({ const Value t166499[] = {get(t_71278, NM(60), SITE(104037)), Value((30.0 - num(({ const Value t166500[] = {Value(({ Value t166501 = get(g_71268, NM(103), SITE(104038)); (num(t166501) - num(get(i_71272, NM(103), SITE(104039)))); })), get(g_71268, NM(442), SITE(104040))}; call(G.lat_1751, undefined, t166500, uint32_t(2)); })))), dt_71274, Value(true)}; call(t166498, t166497, t166499, uint32_t(4)); }); }); L166495: t166496; });
}
return Value(false);
}
}
}
}
(void)({ const Value t166502 = get(o_71276, NM(103), SITE(104041)); set(g_71268, NM(103), t166502, SITE(104042)); t166502; });
(void)({ const Value t166503 = get(o_71276, NM(125), SITE(104043)); set(g_71268, NM(442), t166503, SITE(104044)); t166503; });
(void)({ const Value t166504 = get(o_71276, NM(857), SITE(104045)); set(g_71268, NM(857), t166504, SITE(104046)); t166504; });
(void)({ const Value t166505 = g_71268; const Value t166507 = get(t166505, NM(374), SITE(104047)); const Value t166508 = add(t166507, go4_71270); set(t166505, NM(374), t166508, SITE(104048)); t166508; });
(void)({ const Value t166509 = b_71277; set(g_71268, NM(488), t166509, SITE(104049)); t166509; });
return Value(true);
}
// function 68660
static Sleeper g11454(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71656 = c[0]; 
if ((!truthy(get(S44_71656, NM(1077), SITE(105547))) || less(get(get(S44_71656, NM(1077), SITE(105548)), NM(522), SITE(105549)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71657 = ({ const Value t168560 = S44_71656; ({ const Value t168561[] = {({ const Value t168562 = S44_71656; ({ const Value t168563[] = {TX(1123), TX(1169), TX(53), TX(1403), TX(1346)}; invoke(t168562, NM(1137), SITE(105550), t168563, uint32_t(5)); }); }), ({ const Value t168564 = S44_71656; ({ const Value t168565[] = {TX(13), TX(9)}; invoke(t168564, NM(1137), SITE(105551), t168565, uint32_t(2)); }); })}; invoke(t168560, NM(1138), SITE(105552), t168561, uint32_t(2)); }); }); Value m3_71658 = get(S44_71656, NM(1077), SITE(105553)); Value F6_71659 = add(({ Value t168566 = get(m3_71658, NM(7), SITE(105554)); add(t168566, Value((num(get(m3_71658, NM(85), SITE(105555))) / 2.0))); }), Value(0.9)); double B14_71660 = (({ Value t168567 = get(m3_71658, NM(7), SITE(105556)); (num(t168567) - (num(get(m3_71658, NM(85), SITE(105557))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t168568 = a2_71657; ({ const Value t168569[] = {Value(B14_71660), get(G.Z_2175, NM(450), SITE(105558))}; invoke(t168568, NM(1136), SITE(105559), t168569, uint32_t(2)); }); })});
(void)({ const double t168570 = 1.0; set(a2_71657, NM(370), Value(t168570), SITE(105560)); t168570; });
(void)(co_await Each{({ const Value t168571 = a2_71657; ({ const Value t168572[] = {TX(1213), Value(2.5)}; invoke(t168571, NM(1140), SITE(105561), t168572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168573 = a2_71657; ({ const Value t168574[] = {({ Value t168577 = get(m3_71658, NM(7), SITE(105562)); add(t168577, ({ const Value t168575 = S44_71656; ({ const Value t168576[] = {Value((-0.6)), Value(0.6)}; invoke(t168575, NM(126), SITE(105563), t168576, uint32_t(2)); }); })); }), get(G.Z_2175, NM(450), SITE(105564)), made(SHAPE(271), {Value(0.7)})}; invoke(t168573, NM(1136), SITE(105565), t168574, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168578 = a2_71657; ({ const Value t168579[] = {({ const Value t168580 = S44_71656; ({ const Value t168581[] = {TX(117), TX(1075), TX(1239)}; invoke(t168580, NM(1137), SITE(105566), t168581, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {(truthy(({ const Value t168582 = S44_71656; ({ const Value t168583[] = {Value(0.5)}; invoke(t168582, NM(124), SITE(105567), t168583, uint32_t(1)); }); })) ? TX(1079) : ({ 0.0; undefined; }))})}; invoke(t168578, NM(1140), SITE(105568), t168579, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168584 = a2_71657; ({ const Value t168585[] = {F6_71659, get(G.Z_2175, NM(450), SITE(105569)), made(SHAPE(271), {Value(0.8)})}; invoke(t168584, NM(1136), SITE(105570), t168585, uint32_t(3)); }); })});
(void)({ const double t168586 = (-1.0); set(a2_71657, NM(370), Value(t168586), SITE(105571)); t168586; });
(void)(co_await Each{({ const Value t168587 = a2_71657; ({ const Value t168588[] = {({ const Value t168589 = S44_71656; ({ const Value t168590[] = {TX(1265), TX(1075), TX(1213)}; invoke(t168589, NM(1137), SITE(105572), t168590, uint32_t(3)); }); }), Value(2.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168587, NM(1140), SITE(105573), t168588, uint32_t(3)); }); })});
Value t_71661 = Value(0.0);

while ((less(t_71661, Value(6.0), 0) && !f11455(S44_71656))) {
(void)(t_71661 = ({ Value t168591 = t_71661; add(t168591, (co_await Rest{undefined})); }));
}
if (f11455(S44_71656)) {
{
(void)({ const Value t168592 = S44_71656; ({ const Value t168593[] = {TX(1240), Value((-20.0)), a2_71657}; invoke(t168592, NM(1122), SITE(105574), t168593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168594 = a2_71657; ({ const Value t168595[] = {TX(1240), Value(3.0)}; invoke(t168594, NM(1140), SITE(105575), t168595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168596 = a2_71657; ({ const Value t168597[] = {TX(1265), Value(2.0)}; invoke(t168596, NM(1140), SITE(105576), t168597, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t168598 = S44_71656; ({ const Value t168599[] = {Value(0.3)}; invoke(t168598, NM(124), SITE(105577), t168599, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168600 = a2_71657; ({ const Value t168601[] = {TX(1241), Value(2.4)}; invoke(t168600, NM(1140), SITE(105578), t168601, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168602 = a2_71657; invoke(t168602, NM(143), SITE(105579), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69881
Value w11519(const Call& c) { (void)c;   const Value R6_71867 = c.fn->held_()[0];   
return Value(less(get(R6_71867, NM(137), SITE(106352)), Value(0.9), 1));
}
// out 69937
static Sleeper g11525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169688 = c[0]; if (t169688.undef()) t169688 = Value(0.0); Value side8_71884 = t169688; Value t169689 = c[1]; if (t169689.undef()) t169689 = Value(object()); Value o_71885 = t169689; 
{ double n3_71886 = 0.0;
for (; (n3_71886 < 3.0); (n3_71886 = (n3_71886 + 1.0))) {
{
const Value t169691 = listOf(get(get(self, NM(1093), SITE(106392)), NM(545), SITE(106393))); Value a2_71887 = element(t169691, 0.0); Value b_71888 = element(t169691, 1.0); Value sd_71889 = ({ const Value t169693 = side8_71884; truthy(t169693) ? t169693 : Value((({ double t169692 = (num(get(self, NM(7), SITE(106394))) - num(a2_71887)); (t169692 < (num(b_71888) - num(get(self, NM(7), SITE(106395))))); }) ? (-1.0) : 1.0)); }); Value X0_71890 = (less(sd_71889, Value(0.0), 0) ? ({ const Value t169694[] = {Value((-75.0)), Value((num(a2_71887) - 2.5))}; call(G.max9_2213, undefined, t169694, uint32_t(2)); }) : ({ const Value t169695[] = {Value(75.0), add(b_71888, Value(2.5))}; call(G.min9_2212, undefined, t169695, uint32_t(2)); })); Value z0_71891 = ({ const Value t169696 = get(o_71885, NM(522), SITE(106396)); !t169696.none() ? t169696 : get(self, NM(522), SITE(106397)); });
Value X_71892 = X0_71890;
if (!truthy(get(self, NM(638), SITE(106398)))) {
{ double i_71893 = 0.0;
for (; truthy(({ const bool t169699 = (i_71893 < 6.0); !t169699 ? Value(t169699) : ({ const Value t169698[] = {get(self, NM(1093), SITE(106399)), self, X_71892, z0_71891, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t169698, uint32_t(5)); }); })); (i_71893 = (i_71893 + 1.0))) {
(void)(X_71892 = ({ Value t169700 = X_71892; add(t169700, Value((num(sd_71889) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t169701 = self; ({ const Value t169702[] = {X_71892, ({ const Value t169703 = get(o_71885, NM(522), SITE(106400)); !t169703.none() ? t169703 : (truthy(get(self, NM(638), SITE(106403))) ? get(G.Z2_2220, NM(784), SITE(106401)) : get(self, NM(522), SITE(106402))); }), o_71885}; invoke(t169701, NM(1136), SITE(106404), t169702, uint32_t(3)); }); })});
if ((({ Value t169704 = get(self, NM(7), SITE(106405)); less(t169704, Value((num(element(get(get(self, NM(1093), SITE(106406)), NM(545), SITE(106407)), 0.0)) - 1.0)), 0); }) || ({ Value t169705 = get(self, NM(7), SITE(106408)); less(t169705, add(element(get(get(self, NM(1093), SITE(106409)), NM(545), SITE(106410)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t169706 = true; set(self, NM(1144), Value(t169706), SITE(106411)); t169706; });
co_return undefined;
}
Value w11525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70231
Value w11563(const Call& c) { (void)c;   const Value g_72007 = c.fn->held_()[0];   
return Value(f11561(g_72007));
}
// room_ 70675
Value w11635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72223 = c[0]; Value z_72224 = c[1]; Value w_72225 = c[2]; Value crowd6_72226 = c[3]; 
Value h4_72227 = ({ const Value t170860[] = {Value(0.4), Value(((num(w_72225) / 2.0) - 0.2))}; call(G.max9_2213, undefined, t170860, uint32_t(2)); });
return ({ const bool t170867 = !truthy(({ const Value t170862 = ({ const Value t170861 = self; invoke(t170861, NM(1196), SITE(107502), nullptr, uint32_t(0)); }); ({ const Value t170863[] = {Value(function(w11636, "", 1, {x_72223, h4_72227, z_72224}, 2))}; invoke(t170862, NM(73), SITE(107503), t170863, uint32_t(1)); }); })); !t170867 ? Value(t170867) : ({ const Value t170866 = crowd6_72226; truthy(t170866) ? t170866 : Value(!truthy(({ const Value t170864 = f1921(self); ({ const Value t170865[] = {Value(function(w11637, "", 1, {x_72223, h4_72227, z_72224}, 2))}; invoke(t170864, NM(73), SITE(107504), t170865, uint32_t(1)); }); }))); }); });
}
// packet 70956
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72424 = c[0]; Value a2_72425 = c[1]; Value x_72426 = c[2]; Value y_72427 = c[3]; Value m3_72428 = c[4]; Value t_72429 = c[5]; Value line10_72430 = c[6]; 
Value P15_72431 = ({ const Value t171274[] = {K2_72424, a2_72425, x_72426, y_72427, m3_72428, line10_72430}; call(G.pen2_2236, undefined, t171274, uint32_t(6)); });
(void)({ const Value t171275 = P15_72431; ({ const Value t171276[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t171277[] = {({ const Value t171278 = get(a2_72425, NM(792), SITE(107835)); truthy(t171278) ? t171278 : TX(1725); })}; call(t_72429, undefined, t171277, uint32_t(1)); })}; invoke(t171275, NM(488), SITE(107836), t171276, uint32_t(5)); }); });
(void)({ const Value t171279 = P15_72431; ({ const Value t171280[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t171281[] = {TX(802)}; call(t_72429, undefined, t171281, uint32_t(1)); }), Value(false)}; invoke(t171279, NM(488), SITE(107837), t171280, uint32_t(6)); }); });
(void)({ const Value t171282 = P15_72431; ({ const Value t171283[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t171284[] = {TX(802)}; call(t_72429, undefined, t171284, uint32_t(1)); }), Value(0.014)}; invoke(t171282, NM(49), SITE(107838), t171283, uint32_t(3)); }); });
return undefined;
}
// ladder 71108
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72695 = c[0]; Value a2_72696 = c[1]; Value x_72697 = c[2]; Value y_72698 = c[3]; Value m3_72699 = c[4]; Value t_72700 = c[5]; 
Value P15_72701 = ({ const Value t171567[] = {K2_72695, a2_72696, x_72697, y_72698, m3_72699}; call(G.pen2_2236, undefined, t171567, uint32_t(5)); }); Value q2_72702 = ({ const Value t171568[] = {TX(1515)}; call(t_72700, undefined, t171568, uint32_t(1)); });
(void)({ const Value t171569 = P15_72701; ({ const Value t171570[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72702, Value(0.05)}; invoke(t171569, NM(49), SITE(107946), t171570, uint32_t(3)); }); });
(void)({ const Value t171571 = P15_72701; ({ const Value t171572[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72702, Value(0.05)}; invoke(t171571, NM(49), SITE(107947), t171572, uint32_t(3)); }); });
{ double i_72703 = 1.0;
for (; (i_72703 < 10.0); (i_72703 = (i_72703 + 1.0))) {
(void)({ const Value t171574 = P15_72701; ({ const Value t171575[] = {listed({listed({Value(((-0.5) + (i_72703 * 0.06))), Value((i_72703 * 0.32))}), listed({Value(((-0.2) + (i_72703 * 0.055))), Value((i_72703 * 0.32))})}), q2_72702}; invoke(t171574, NM(49), SITE(107948), t171575, uint32_t(2)); }); });
} }
return undefined;
}
// step 75549
Value w12026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74247 = c[0]; Value t175121 = c[1]; if (t175121.undef()) t175121 = Value(object()); const Value t175122 = t175121; needObject(t175122); Value t175123 = get(t175122, NM(103), SITE(110414)); if (t175123.undef()) t175123 = Value(0.0); Value s2_74248 = t175123; Value t175124 = get(t175122, NM(296), SITE(110415)); if (t175124.undef()) t175124 = Value(0.0); Value v_74249 = t175124; Value t175125 = get(t175122, NM(174), SITE(110416)); if (t175125.undef()) t175125 = Value(12.0); Value t_74250 = t175125; Value t175126 = get(t175122, NM(1723), SITE(110417)); if (t175126.undef()) t175126 = Value(1.0); Value rate_74251 = t175126; Value t175127 = get(t175122, NM(271), SITE(110418)); if (t175127.undef()) t175127 = Value(0.0); Value side8_74252 = t175127; 
if (truthy(get(self, NM(294), SITE(110419)))) {
{
(void)({ const Value t175130 = ({ const Value t175128 = get(self, NM(515), SITE(110420)); ({ const Value t175129[] = {s2_74248, t_74250}; invoke(t175128, NM(81), SITE(110421), t175129, uint32_t(2)); }); }); set(self, NM(1294), t175130, SITE(110422)); t175130; });
return get(self, NM(1294), SITE(110423));
}
}
(void)(dt_74247 = ({ const Value t175131[] = {dt_74247, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t175131, uint32_t(3)); }));
{
double e_74258 = (truthy(get(self, NM(1398), SITE(110424))) ? 1.0 : (1.0 - std::exp(((-num(dt_74247)) / 0.9)))); Value k_74259 = get(self, NM(83), SITE(110425));
for (Keys t175132(get(self, NM(3182), SITE(110426))); t175132.next();) { Value q2_74261 = t175132.now();
(void)({ const Value t175133 = get(self, NM(3182), SITE(110427)); const Value t175134 = q2_74261; const Value t175135 = element(t175133, t175134); const Value t175136 = add(t175135, Value((({ Value t175137 = element(get(self, NM(459), SITE(110428)), q2_74261); (num(t175137) - num(element(get(self, NM(3182), SITE(110429)), q2_74261))); }) * e_74258))); put(t175133, t175134, t175136); t175136; });
}
double e2_74260 = (truthy(get(self, NM(1398), SITE(110430))) ? 1.0 : (1.0 - std::exp(((-num(dt_74247)) / 4.0))));
if (truthy(k_74259)) {
(void)({ const Value t175138 = get(self, NM(3194), SITE(110431)); const Value t175139 = Value(0.0); const Value t175140 = element(t175138, t175139); const Value t175141 = add(t175140, Value(({ double t175143 = ({ Value t175142 = element(get(element(G.SKIES_2329, k_74259), NM(186), SITE(110432)), 0.0); (num(t175142) - num(element(get(self, NM(3194), SITE(110433)), 0.0))); }); (t175143 * (less(element(get(self, NM(3194), SITE(110434)), 1.0), Value(0.001), 0) ? 1.0 : e2_74260)); }))); put(t175138, t175139, t175141); t175141; });
}
(void)({ const Value t175144 = get(self, NM(3194), SITE(110435)); const Value t175145 = Value(1.0); const Value t175146 = element(t175144, t175145); const Value t175147 = add(t175146, Value((({ double t175148 = (truthy(k_74259) ? 1.0 : 0.0); (t175148 - num(element(get(self, NM(3194), SITE(110436)), 1.0))); }) * e2_74260))); put(t175144, t175145, t175147); t175147; });
}
(void)({ const Value t175149 = self; const Value t175151 = get(t175149, NM(507), SITE(110437)); const Value t175152 = add(t175151, dt_74247); set(t175149, NM(507), t175152, SITE(110438)); t175152; });
(void)({ const Value t175153 = self; const Value t175155 = get(t175153, NM(1245), SITE(110439)); const Value t175156 = add(t175155, dt_74247); set(t175153, NM(1245), t175156, SITE(110440)); t175156; });
(void)({ const double t175158 = Jmax(0.0, ({ Value t175157 = get(self, NM(1300), SITE(110441)); (num(t175157) - num(dt_74247)); })); set(self, NM(1300), Value(t175158), SITE(110442)); t175158; });
double way4_74253 = (num(s2_74248) - num(get(self, NM(103), SITE(110443))));
(void)({ const Value t175159 = s2_74248; set(self, NM(103), t175159, SITE(110444)); t175159; });
(void)({ const Value t175160 = t_74250; set(self, NM(174), t175160, SITE(110445)); t175160; });
(void)({ const Value t175161 = v_74249; set(self, NM(296), t175161, SITE(110446)); t175161; });
if (less(get(self, NM(125), SITE(110447)), Value(1.0), 0)) {
(void)({ const double t175164 = Jmin(1.0, num(({ Value t175163 = get(self, NM(125), SITE(110448)); add(t175163, Value(({ Value t175162 = dt_74247; (num(t175162) / num(get(self, NM(604), SITE(110449)))); }))); }))); set(self, NM(125), Value(t175164), SITE(110450)); t175164; });
}
{
double k_74262 = (truthy(get(self, NM(1576), SITE(110451))) ? 1.0 : 0.0); double e_74263 = (num(dt_74247) / 9.0);
(void)({ const Value t175167 = (truthy(get(self, NM(1398), SITE(110454))) ? Value(k_74262) : ({ Value t175166 = get(self, NM(1316), SITE(110452)); add(t175166, ({ const Value t175165[] = {Value((k_74262 - num(get(self, NM(1316), SITE(110453))))), Value((-e_74263)), Value(e_74263)}; call(G.clamp4_264, undefined, t175165, uint32_t(3)); })); })); set(self, NM(1316), t175167, SITE(110455)); t175167; });
}
(void)({ const double t175169 = Jmax(0.0, ({ Value t175168 = get(self, NM(1164), SITE(110456)); (num(t175168) - num(dt_74247)); })); set(self, NM(1164), Value(t175169), SITE(110457)); t175169; });
(void)({ const Value t175170 = self; ({ const Value t175171[] = {dt_74247, Value(way4_74253)}; invoke(t175170, NM(3216), SITE(110458), t175171, uint32_t(2)); }); });
Value o_74254 = ({ const Value t175172 = get(self, NM(515), SITE(110459)); ({ const Value t175173[] = {s2_74248, t_74250}; invoke(t175172, NM(81), SITE(110460), t175173, uint32_t(2)); }); });
Value R6_74255 = ({ const Value t175177 = ({ Value t175175; t175175 = ({ const Value t175176 = get(get(self, NM(104), SITE(110461)), NM(649), SITE(110462)); if (t175176.none()) goto L175174; element(t175176, get(o_74254, NM(623), SITE(110463))); }); L175174: t175175; }); truthy(t175177) ? t175177 : Value(object()); });
(void)({ const double t175178 = (truthy(get(R6_74255, NM(719), SITE(110464))) ? 1.0 : 0.0); set(self, NM(719), Value(t175178), SITE(110465)); t175178; });
(void)({ const Value t175180 = (equal(get(self, NM(219), SITE(110469)), TX(3549)) ? get(o_74254, NM(608), SITE(110466)) : ({ const Value t175179 = get(self, NM(2684), SITE(110467)); !t175179.none() ? t175179 : get(o_74254, NM(608), SITE(110468)); })); set(self, NM(2684), t175180, SITE(110470)); t175180; });
(void)({ const Value t175182 = ({ const Value t175181 = get(o_74254, NM(1757), SITE(110471)); !t175181.none() ? t175181 : get(o_74254, NM(608), SITE(110472)); }); set(self, NM(743), t175182, SITE(110473)); t175182; });
if (({ Value t175183 = get(self, NM(3192), SITE(110474)); equal(t175183, Value(G.RANDOM_2363)); })) {
{
if (truthy(get(self, NM(3200), SITE(110475)))) {
{
(void)({ const Value t175184 = self; ({ const Value t175185[] = {(equal(get(self, NM(3200), SITE(110477)), Value(1.0)) ? Value(0.0) : get(self, NM(3200), SITE(110476)))}; invoke(t175184, NM(1293), SITE(110478), t175185, uint32_t(1)); }); });
(void)(o_74254 = ({ const Value t175186 = get(self, NM(515), SITE(110479)); ({ const Value t175187[] = {s2_74248, t_74250}; invoke(t175186, NM(81), SITE(110480), t175187, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175188 = self; ({ const Value t175189[] = {dt_74247, rate_74251}; invoke(t175188, NM(1831), SITE(110481), t175189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t175190 = self; ({ const Value t175191[] = {dt_74247, o_74254}; invoke(t175190, NM(3217), SITE(110482), t175191, uint32_t(2)); }); });
if (truthy(get(self, NM(1398), SITE(110483)))) {
{
(void)({ const bool t175192 = false; set(self, NM(1398), Value(t175192), SITE(110484)); t175192; });
for (Keys t175193(get(self, NM(611), SITE(110485))); t175193.next();) { Value k_74264 = t175193.now();
(void)({ const double t175194 = 0.0; put(get(self, NM(611), SITE(110486)), k_74264, Value(t175194)); t175194; });
}
{ double i_74265 = 0.0;
for (; (i_74265 < 160.0); (i_74265 = (i_74265 + 1.0))) {
(void)({ const Value t175196 = self; ({ const Value t175197[] = {Value(3.0), o_74254, Value(12.0)}; invoke(t175196, NM(3218), SITE(110487), t175197, uint32_t(3)); }); });
} }
(void)(o_74254 = ({ const Value t175198 = get(self, NM(515), SITE(110488)); ({ const Value t175199[] = {s2_74248, t_74250}; invoke(t175198, NM(81), SITE(110489), t175199, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t175200 = self; ({ const Value t175201[] = {Value(({ Value t175202 = dt_74247; (num(t175202) * (less(get(self, NM(1164), SITE(110490)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_74254, rate_74251}; invoke(t175200, NM(3218), SITE(110491), t175201, uint32_t(3)); }); });
}
{
Value F6_74266 = get(self, NM(1510), SITE(110492));
(void)({ const double t175203 = Jmax(0.2, num(get(F6_74266, NM(505), SITE(110493)))); set(self, NM(1394), Value(t175203), SITE(110494)); t175203; });
(void)({ const double t175204 = (0.62 * (0.22 + (0.4 * num(get(F6_74266, NM(1377), SITE(110495)))))); set(self, NM(1920), Value(t175204), SITE(110496)); t175204; });
(void)({ const double t175205 = Jmax(4.0, num(get(F6_74266, NM(505), SITE(110497)))); set(self, NM(563), Value(t175205), SITE(110498)); t175205; });
(void)({ const double t175207 = ({ Value t175206 = get(o_74254, NM(370), SITE(110499)); (num(t175206) - num(get(o_74254, NM(669), SITE(110500)))); }); set(self, NM(123), Value(t175207), SITE(110501)); t175207; });
}
(void)({ const Value t175208 = o_74254; set(self, NM(1294), t175208, SITE(110502)); t175208; });
double a2_74256 = ({ Value t175209 = get(o_74254, NM(542), SITE(110503)); (num(t175209) * (1.0 - num(get(o_74254, NM(1111), SITE(110504))))); }); double b_74257 = ({ Value t175210 = get(o_74254, NM(542), SITE(110505)); (num(t175210) * num(get(o_74254, NM(1111), SITE(110506)))); });
(void)({ const Value t175211 = get(o_74254, NM(730), SITE(110507)); set(self, NM(1100), t175211, SITE(110508)); t175211; });
(void)({ const Value t175219 = ({ const Value t175212[] = {Value((1.0 - ({ double t175218 = ({ double t175217 = ({ double t175215 = ({ double t175213 = (((1.0 - (0.17 * Jpow(a2_74256, 1.2))) * (1.0 - (0.3 * b_74257))) * (1.0 - (0.26 * num(get(o_74254, NM(1393), SITE(110509)))))); (t175213 * (1.0 - (0.2 * num(get(o_74254, NM(3189), SITE(110510)))))); }); (t175215 * (1.0 - (0.3 * num(({ const Value t175214[] = {get(o_74254, NM(1286), SITE(110511)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t175214, uint32_t(3)); }))))); }); (t175217 * (1.0 - (0.45 * (1.0 - num(({ const Value t175216[] = {get(o_74254, NM(730), SITE(110512)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t175216, uint32_t(3)); })))))); }); (t175218 * (1.0 - (0.1 * num(get(o_74254, NM(1376), SITE(110513)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t175212, uint32_t(3)); }); set(self, NM(721), t175219, SITE(110514)); t175219; });
(void)({ const Value t175220 = self; const Value t175222 = get(t175220, NM(3033), SITE(110515)); const Value t175223 = add(t175222, Value(({ double t175226 = ({ Value t175225 = ({ const Value t175224[] = {Value((num(get(o_74254, NM(271), SITE(110516))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t175224, uint32_t(3)); }); (num(t175225) - num(get(self, NM(3033), SITE(110517)))); }); (t175226 * (1.0 - std::exp(((-num(dt_74247)) * 2.2)))); }))); set(t175220, NM(3033), t175223, SITE(110518)); t175223; });
(void)({ const Value t175229 = ({ const Value t175227 = self; ({ const Value t175228[] = {s2_74248, side8_74252}; invoke(t175227, NM(176), SITE(110519), t175228, uint32_t(2)); }); }); set(self, NM(3219), t175229, SITE(110520)); t175229; });
return o_74254;
}
// at19 76331
Value w12091(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74570 = c.fn->held_()[0]; const Value y_74571 = c.fn->held_()[1];  Value X_74595 = c[0]; 
return add(({ const Value t176235 = K2_74570; ({ const Value t176236[] = {({ const Value t176237 = self; ({ const Value t176238[] = {K2_74570, add(get(y_74571, NM(481), SITE(111322)), X_74595), get(y_74571, NM(522), SITE(111323))}; invoke(t176237, NM(611), SITE(111324), t176238, uint32_t(3)); }); }), get(y_74571, NM(522), SITE(111325))}; invoke(t176235, NM(524), SITE(111326), t176236, uint32_t(2)); }); }), Value(1.0));
}
// function 76492
Value w12100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74574 = c.fn->held_()[0]; const double side8_74592 = num(c.fn->held_()[1]); const Value st6_74582 = c.fn->held_()[2]; const Value P15_74579 = c.fn->held_()[3]; const bool white2_74589 = truthy(c.fn->held_()[4]); const Value snow2_74590 = c.fn->held_()[5];   
(void)({ const Value t176452 = c2_74574; ({ const Value t176453[] = {Value(((side8_74592 * num(({ const Value t176454[] = {st6_74582, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t176454, uint32_t(3)); }))) * 1.45))}; invoke(t176452, NM(279), SITE(111446), t176453, uint32_t(1)); }); });
(void)({ const Value t176455 = self; ({ const Value t176456[] = {c2_74574, ({ const Value t176457[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74579, undefined, t176457, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t176455, NM(3232), SITE(111447), t176456, uint32_t(4)); }); });
if (white2_74589) {
{
(void)({ const Value t176458 = snow2_74590; set(c2_74574, NM(27), t176458, SITE(111448)); t176458; });
(void)({ const Value t176459 = c2_74574; ({ const Value t176460[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t176459, NM(46), SITE(111449), t176460, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 76954
Value w12139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74856 = c[0]; 
(void)({ const Value t177113 = world_74856; set(self, NM(4), t177113, SITE(111990)); t177113; });
(void)({ const Value t177114 = null; set(self, NM(507), t177114, SITE(111991)); t177114; });
(void)({ const double t177115 = 0.0; set(self, NM(1308), Value(t177115), SITE(111992)); t177115; });
(void)({ const double t177116 = 0.0; set(self, NM(1800), Value(t177116), SITE(111993)); t177116; });
(void)({ const double t177117 = 0.0; set(self, NM(3241), Value(t177117), SITE(111994)); t177117; });
(void)({ const double t177118 = 0.0; set(self, NM(758), Value(t177118), SITE(111995)); t177118; });
(void)({ const double t177119 = 1.0; set(self, NM(819), Value(t177119), SITE(111996)); t177119; });
(void)({ const Value t177121 = ({ const Value t177120[] = {self}; construct(G.Wild_2409, t177120, uint32_t(1)); }); set(self, NM(110), t177121, SITE(111997)); t177121; });
(void)({ const Value t177122 = G.soft3_7619; set(self, NM(211), t177122, SITE(111998)); t177122; });
return self;
}
// function 78424
Value w12263(const Call& c) { (void)c;     Value p2_75973 = c[0]; 
return ({ const Value t179229 = p2_75973; ({ const Value t179230[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12134), TX(12135)}; invoke(t179229, NM(61), SITE(113664), t179230, uint32_t(6)); }); });
}
// television 78447
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value p_75980 = c[0]; Value s2_75981 = c[1]; 
(void)({ const Value t179250 = p_75980; ({ const Value t179251[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4024)}; invoke(t179250, NM(61), SITE(113678), t179251, uint32_t(5)); }); });
(void)({ const Value t179252 = p_75980; ({ const Value t179253[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t179254 = p_75980; ({ const Value t179255[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12145)}), listed({Value(1.0), TX(12146)})}; invoke(t179254, NM(127), SITE(113679), t179255, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t179252, NM(61), SITE(113680), t179253, uint32_t(7)); }); });
(void)({ const Value t179256 = p_75980; ({ const Value t179257[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t179256, NM(61), SITE(113681), t179257, uint32_t(7)); }); });
for (Walk t179258(listed({Value(0.37), Value(0.28)})); t179258.next();) { Value y_75982 = t179258.now();
{
(void)({ const Value t179259 = p_75980; ({ const Value t179260[] = {Value(0.53), y_75982, Value(0.026), TX(12147)}; invoke(t179259, NM(171), SITE(113682), t179260, uint32_t(4)); }); });
(void)({ const Value t179261 = p_75980; ({ const Value t179262[] = {listed({listed({Value(0.53), y_75982}), listed({Value(0.53), add(y_75982, Value(0.02))})}), G.BLACK6_2435, Value(0.008)}; invoke(t179261, NM(117), SITE(113683), t179262, uint32_t(3)); }); });
}
}
{ double n3_75983 = 0.0;
for (; (n3_75983 < 5.0); (n3_75983 = (n3_75983 + 1.0))) {
(void)({ const Value t179264 = p_75980; ({ const Value t179265[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75983 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75983 * 0.025)))})}), TX(4024), Value(0.008)}; invoke(t179264, NM(117), SITE(113684), t179265, uint32_t(3)); }); });
} }
for (Walk t179266(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t179266.next();) { Value e_75984 = t179266.now();
{
(void)({ const Value t179267 = p_75980; ({ const Value t179268[] = {listed({listed({Value(0.31), Value(0.47)}), e_75984}), TX(12148), Value(0.01)}; invoke(t179267, NM(117), SITE(113685), t179268, uint32_t(3)); }); });
(void)({ const Value t179269 = p_75980; ({ Arr* t179270 = array(4); spread(t179270, e_75984); t179270->push(Value(0.01)); t179270->push(TX(12148)); t179270->push(Value(0.0)); const Value t179270r = invoke(t179269, NM(171), SITE(113686), t179270->a, uint32_t(t179270->n)); keep(t179270); t179270r; }); });
}
}
if (truthy(get(s2_75981, NM(442), SITE(113687)))) {
{
(void)({ const Value t179271 = p_75980; ({ const Value t179272[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12149), Value(0.02)}; invoke(t179271, NM(117), SITE(113688), t179272, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t179273 = p_75980; ({ const Value t179274[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12266, "", 1, {s2_75981}, 2)), Value(0.035)}; invoke(t179273, NM(121), SITE(113689), t179274, uint32_t(6)); }); });
(void)({ const Value t179275 = p_75980; ({ const Value t179276[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1855), Value(0.008)}; invoke(t179275, NM(117), SITE(113690), t179276, uint32_t(3)); }); });
return undefined;
}
// function 78702
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76107 = c.fn->held_()[0]; const Value r4_76106 = c.fn->held_()[1];  Value __76108 = c[0]; Value i_76109 = c[1]; 
return listed({Value((std::cos(((num(i_76109) * num(G.TAU30_2493)) / num(n3_76107))) * num(r4_76106))), Value((std::sin(((num(i_76109) * num(G.TAU30_2493)) / num(n3_76107))) * num(r4_76106)))});
}
// step 79823
Value w12410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76494 = c[0]; Value T6_76495 = c[1]; Value o_76496 = c[2]; 
(void)({ const Value t180329 = self; ({ const Value t180330[] = {K2_76494, T6_76495, o_76496}; invoke(t180329, NM(3260), SITE(114243), t180330, uint32_t(3)); }); });
(void)({ const Value t180331 = self; ({ const Value t180332[] = {K2_76494, T6_76495, o_76496}; invoke(t180331, NM(66), SITE(114244), t180332, uint32_t(3)); }); });
return undefined;
}
// s8 80653
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value v_76732 = c[0]; 
if (less(v_76732, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76732, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76732, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76732)));
}
double q2_76733 = (num(v_76732) * 4096.0); double i_76734 = double(i32(q2_76733) | i32(0.0));
return ({ Value t180812 = element(G.TO8_2587, i_76734); add(t180812, Value((({ Value t180811 = element(G.TO8_2587, (i_76734 + 1.0)); (num(t180811) - num(element(G.TO8_2587, i_76734))); }) * (q2_76733 - i_76734)))); });
}
// arm3 82046
Value f12536(double x_77276, double y_77277, double a2_77278, double len3_77279, double w_77280, double deep4_77281, Value m3_77274, Value s2_77273) { Globals& G = *now_; 
double x12_77282 = (x_77276 + (std::sin(a2_77278) * len3_77279)); double y12_77283 = (y_77277 + (std::cos(a2_77278) * len3_77279)); double u_77284 = (std::cos(a2_77278) * w_77280); double v_77285 = ((-std::sin(a2_77278)) * w_77280);
(void)({ const Value t181934 = m3_77274; ({ const Value t181935[] = {listed({listed({Value((x_77276 - u_77284)), Value((y_77277 - v_77285))}), listed({Value((x12_77282 - (u_77284 * 0.8))), Value((y12_77283 - (v_77285 * 0.8)))}), listed({Value((x12_77282 + (u_77284 * 0.8))), Value((y12_77283 + (v_77285 * 0.8)))}), listed({Value((x_77276 + u_77284)), Value((y_77277 + v_77285))})})}; invoke(t181934, NM(2), SITE(115327), t181935, uint32_t(1)); }); });
if (!truthy(deep4_77281)) {
{
(void)({ const Value t181936 = m3_77274; ({ const Value t181937[] = {({ const Value t181938[] = {Value(x12_77282), Value((y12_77283 + 0.03)), Value(0.1), add(s2_77273, lengthOf(m3_77274, SITE(115328)))}; call(G.spiky_2676, undefined, t181938, uint32_t(4)); })}; invoke(t181936, NM(2), SITE(115329), t181937, uint32_t(1)); }); });
return undefined;
}
}
double n3_77286 = (2.0 + (less(({ const Value t181939[] = {s2_77273, add(Value(40.0), lengthOf(m3_77274, SITE(115330)))}; call(G.hash_268, undefined, t181939, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_77287 = 0.0;
for (; (i_77287 < n3_77286); (i_77287 = (i_77287 + 1.0))) {
(void)({ double t181944 = ((a2_77278 * 0.4) + ({ double t181942 = (i_77287 - ((n3_77286 - 1.0) / 2.0)); (t181942 * (0.75 + (0.4 * num(({ const Value t181941[] = {s2_77273, add(Value(50.0), lengthOf(m3_77274, SITE(115331)))}; call(G.hash_268, undefined, t181941, uint32_t(2)); }))))); })); f12536(x12_77282, (y12_77283 - 0.02), t181944, (len3_77279 * (0.55 + (0.25 * num(({ const Value t181943[] = {s2_77273, add(Value(60.0), lengthOf(m3_77274, SITE(115332)))}; call(G.hash_268, undefined, t181943, uint32_t(2)); }))))), (w_77280 * 0.75), (deep4_77281 - 1.0), m3_77274, s2_77273); });
} }
return undefined;
}
// lookOf4 88641
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value w_78394 = c[0]; Value X_78395 = c[1]; 
Value c2_78396 = ({ const Value t184714 = w_78394; ({ const Value t184715[] = {X_78395}; invoke(t184714, NM(455), SITE(116976), t184715, uint32_t(1)); }); });
if (truthy(({ Value t184716 = G.LOOK7_2786; element(t184716, get(c2_78396, NM(199), SITE(116977))); }))) {
return ({ Value t184717 = G.LOOK7_2786; element(t184717, get(c2_78396, NM(199), SITE(116978))); });
}
Value a2_78397 = get(({ const Value t184720 = ({ const Value t184718 = w_78394; ({ const Value t184719[] = {Value((num(get(c2_78396, NM(461), SITE(116979))) - 1.0))}; invoke(t184718, NM(455), SITE(116980), t184719, uint32_t(1)); }); }); truthy(t184720) ? t184720 : Value(object()); }), NM(199), SITE(116981)); Value b_78398 = get(({ const Value t184723 = ({ const Value t184721 = w_78394; ({ const Value t184722[] = {add(get(c2_78396, NM(101), SITE(116982)), Value(1.0))}; invoke(t184721, NM(455), SITE(116983), t184722, uint32_t(1)); }); }); truthy(t184723) ? t184723 : Value(object()); }), NM(199), SITE(116984));
return ({ const Value t184725 = ({ const Value t184724 = element(G.BESIDE2_2787, a2_78397); truthy(t184724) ? t184724 : element(G.BESIDE2_2787, b_78398); }); truthy(t184725) ? t184725 : TX(2081); });
}
// snowy2 88786
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value e_78462 = c[0]; 
return ({ const bool t184854 = less(get(e_78462, NM(559), SITE(117081)), Value(0.5), 1); !t184854 ? Value(t184854) : ({ const Value t184853[] = {e_78462}; call(G.day2_2798, undefined, t184853, uint32_t(1)); }); });
}
// function 89018
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value e_78500 = c[0]; 
return ({ const Value t184885 = ({ const Value t184884[] = {e_78500}; call(G.open3_2799, undefined, t184884, uint32_t(1)); }); !truthy(t184885) ? t184885 : Value(less(get(get(e_78500, NM(504), SITE(117125)), NM(42), SITE(117126)), Value(2150.0), 0)); });
}
// iceposts 89351
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78691 = c[0]; Value q2_78692 = c[1]; Value T6_78693 = c[2]; 
Value P15_78694 = f419(K2_78691, T6_78693, undefined);
(void)({ const Value t185282 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t185283[] = {Value(function(w12802, "", 1, {P15_78694}, 2))}; invoke(t185282, NM(21), SITE(117360), t185283, uint32_t(1)); }); });
if (truthy(({ const Value t185284[] = {K2_78691}; call(G.out4_2813, undefined, t185284, uint32_t(1)); }))) {
{
(void)({ const Value t185285[] = {K2_78691, q2_78692, Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(510)})}; call(G.one6_2816, undefined, t185285, uint32_t(4)); });
(void)({ const Value t185286[] = {K2_78691, q2_78692, Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1079)}), Value(1.0)}; call(G.one6_2816, undefined, t185286, uint32_t(5)); });
}
}
return undefined;
}
// add2 90238
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value name_79127 = c[0]; Value q2_79128 = c[1]; 
for (Walk t186113(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t186113.next();) { Value k_79129 = t186113.now();
if (equal(Value(kindOf(element(q2_79128, k_79129))), TX(495))) {
(void)({ const Value t186115 = ({ const Value t186114[] = {element(q2_79128, k_79129)}; call(G.P24_2845, undefined, t186114, uint32_t(1)); }); put(q2_79128, k_79129, t186115); t186115; });
}
}
(void)({ const Value t186117 = G.CARS_1682; const Value t186118 = name_79127; Value t186116 = element(t186117, t186118); if (!truthy(t186116)) { t186116 = q2_79128; put(t186117, t186118, t186116); } t186116; });
return undefined;
}
// function 90674
Value w12916(const Call& c) { (void)c;     Value b_79189 = c[0]; 
return listed({listed({Value((-9.7)), b_79189}), listed({Value(9.7), b_79189})});
}
// thick 91224
Value f12963(Value l_79528, Value col_79529, double t_79530, Value c2_79518, Value P15_79514, Value w_79521) { 
(void)({ const Value t187585 = ({ const Value t187584 = TX(225); set(c2_79518, NM(303), t187584, SITE(118738)); t187584; }); set(c2_79518, NM(325), t187585, SITE(118739)); t187585; });
(void)({ const Value t187586 = P15_79514; ({ const Value t187587[] = {listed({l_79528}), get(P15_79514, NM(190), SITE(118740)), Value(((t_79530 * num(w_79521)) + 1.2))}; invoke(t187586, NM(210), SITE(118741), t187587, uint32_t(3)); }); });
(void)({ const Value t187588 = P15_79514; ({ const Value t187589[] = {listed({l_79528}), col_79529, Value((t_79530 * num(w_79521)))}; invoke(t187588, NM(210), SITE(118742), t187589, uint32_t(3)); }); });
return undefined;
}
// function 91869
Value w13043(const Call& c) { (void)c;   const Value k_79942 = c.fn->held_()[0];  Value R6_79944 = c[0]; 
return Value((truthy(element(R6_79944, k_79942)) ? 1.0 : 0.0));
}
// function 91870
Value w13045(const Call& c) { (void)c;   const Value f3_79946 = c.fn->held_()[0];  Value __79947 = c[0]; Value i_79948 = c[1]; 
return ({ const Value t188590[] = {add(i_79948, Value(1.0))}; call(f3_79946, undefined, t188590, uint32_t(1)); });
}
// function 92740
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value e_80164 = c[0]; 
return ({ const Value t188942 = ({ const Value t188941[] = {e_80164}; call(G.dry_2963, undefined, t188941, uint32_t(1)); }); !truthy(t188942) ? t188942 : Value(less(get(get(e_80164, NM(504), SITE(119607)), NM(608), SITE(119608)), Value(17.0), 1)); });
}
// mod 93712
Value w13143(const Call& c) { (void)c;     Value a2_80245 = c[0]; Value n3_80246 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80245), num(n3_80246))), n3_80246)), num(n3_80246)));
}
// function 94560
Value w13235(const Call& c) { (void)c;   const Value a2_80819 = c.fn->held_()[0]; const Value b_80820 = c.fn->held_()[1]; const Value w_80821 = c.fn->held_()[2];  Value __80822 = c[0]; Value e_80823 = c[1]; 
return listed({listed({a2_80819, ({ Value t190541 = add(b_80820, Value(0.5)); add(t190541, Value((num(e_80823) * 0.55))); })}), listed({add(a2_80819, w_80821), ({ Value t190542 = add(b_80820, Value(0.5)); add(t190542, Value((num(e_80823) * 0.55))); })})});
}
// oldlodge 94677
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80877 = c[0]; Value i_80878 = c[1]; Value T6_80879 = c[2]; 
Value o_80880 = ({ const Value t190731[] = {K2_80877, i_80878, T6_80879, Value(18.0)}; call(G.across_2723, undefined, t190731, uint32_t(4)); });
if (!truthy(o_80880)) {
return undefined;
}
Value P15_80881 = ({ const Value t190732[] = {K2_80877, get(o_80880, NM(807), SITE(120662)), made(SHAPE(1560), {Value(Jmax(1.0, (0.9 / num(get(get(o_80880, NM(807), SITE(120663)), NM(302), SITE(120664)))))), Value((less(({ const Value t190733 = T6_80879; ({ const Value t190734[] = {Value(1.0)}; invoke(t190733, NM(61), SITE(120665), t190734, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190732, uint32_t(3)); }); Value wood5_80882 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t190735(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t190735.next();) { const Value t190736 = listOf(t190735.now()); Value a2_80883 = element(t190736, 0.0); Value w_80884 = element(t190736, 1.0); Value h4_80885 = element(t190736, 2.0);
{
(void)({ const Value t190737 = P15_80881; ({ const Value t190738[] = {a2_80883, Value((-1.0)), w_80884, h4_80885, Value(8.0), wood5_80882, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t190737, NM(282), SITE(120666), t190738, uint32_t(9)); }); });
(void)({ const Value t190739 = P15_80881; ({ const Value t190740[] = {add(a2_80883, Value(2.0)), Value(1.4), Value(double(i32((num(w_80884) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80878, NM(516), SITE(120667)), a2_80883)}; invoke(t190739, NM(495), SITE(120668), t190740, uint32_t(9)); }); });
}
}
for (Walk t190741(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t190741.next();) { Value a2_80886 = t190741.now();
{
(void)({ const Value t190742 = P15_80881; ({ const Value t190743[] = {a2_80886, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t190742, NM(488), SITE(120669), t190743, uint32_t(5)); }); });
if (less(get(get(K2_80877, NM(504), SITE(120670)), NM(608), SITE(120671)), Value(8.0), 0)) {
(void)({ const Value t190744 = P15_80881; ({ const Value t190745[] = {add(a2_80886, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t190744, NM(499), SITE(120672), t190745, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190746 = P15_80881; ({ const Value t190747[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t190746, NM(488), SITE(120673), t190747, uint32_t(5)); }); });
{ double e_80887 = 0.0;
for (; (e_80887 < 9.0); (e_80887 = (e_80887 + 1.0))) {
(void)({ const Value t190749 = P15_80881; ({ const Value t190750[] = {Value(((-66.0) + (e_80887 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t190751[] = {get(i_80878, NM(516), SITE(120674)), Value(e_80887)}; call(G.hash_268, undefined, t190751, uint32_t(2)); }))))), TX(499), Value(e_80887)}; invoke(t190749, NM(500), SITE(120675), t190750, uint32_t(5)); }); });
} }
(void)({ const Value t190752 = P15_80881; ({ const Value t190753[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190752, NM(488), SITE(120676), t190753, uint32_t(5)); }); });
(void)({ const Value t190754[] = {K2_80877, P15_80881, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190754, uint32_t(6)); });
return undefined;
}
// wob 94907
double f13267(double q2_81029, Value s2_81010, Box* e_81019) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t191135[] = {s2_81010, e_81019->v, Value(q2_81029)}; call(G.hash_268, undefined, t191135, uint32_t(3)); })) - 0.5));
}
// dairy 95179
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81199 = c[0]; Value i_81200 = c[1]; Value T6_81201 = c[2]; 
Value P15_81202 = ({ const Value t191639[] = {K2_81199, T6_81201, made(SHAPE(273), {Value((less(({ const Value t191640 = T6_81201; ({ const Value t191641[] = {Value(1.0)}; invoke(t191640, NM(61), SITE(121168), t191641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191639, uint32_t(3)); });
{ double q2_81203 = 0.0;
for (; (q2_81203 < 2.0); (q2_81203 = (q2_81203 + 1.0))) {
{
double a2_81204 = ((-44.0) + (q2_81203 * 40.0));
(void)({ const Value t191643 = P15_81202; ({ const Value t191644[] = {Value(a2_81204), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t191643, NM(488), SITE(121169), t191644, uint32_t(5)); }); });
(void)({ const Value t191645 = P15_81202; ({ const Value t191646[] = {Value(a2_81204), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t191645, NM(488), SITE(121170), t191646, uint32_t(6)); }); });
(void)({ const Value t191647 = P15_81202; ({ const Value t191648[] = {({ const Value t191649 = global(NM(122), SITE(121171)); ({ const Value t191650[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13296, "", 2, {Value(a2_81204)}, 2))}; invoke(t191649, NM(123), SITE(121172), t191650, uint32_t(2)); }); }), get(P15_81202, NM(190), SITE(121173)), Value(1.2)}; invoke(t191647, NM(210), SITE(121174), t191648, uint32_t(3)); }); });
(void)({ const Value t191651 = P15_81202; ({ const Value t191652[] = {listed({listed({Value((a2_81204 - 1.0)), Value(4.2)}), listed({Value((a2_81204 + 2.0)), Value(6.4)}), listed({Value((a2_81204 + 32.0)), Value(6.4)}), listed({Value((a2_81204 + 35.0)), Value(4.2)})}), ({ const Value t191653 = P15_81202; ({ const Value t191654[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t191653, NM(491), SITE(121175), t191654, uint32_t(1)); }); })}; invoke(t191651, NM(487), SITE(121176), t191652, uint32_t(2)); }); });
if (less(get(get(K2_81199, NM(207), SITE(121177)), NM(65), SITE(121178)), Value(0.02), 1)) {
{ double e_81207 = 0.0;
for (; (e_81207 < 6.0); (e_81207 = (e_81207 + 1.0))) {
(void)({ const Value t191656 = P15_81202; ({ const Value t191657[] = {Value(((a2_81204 + 3.0) + (e_81207 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t191656, NM(133), SITE(121179), t191657, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t191658(listed({Value(34.0), Value(41.0)})); t191658.next();) { Value a2_81208 = t191658.now();
{
(void)({ const Value t191659 = P15_81202; ({ const Value t191660[] = {a2_81208, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t191659, NM(496), SITE(121180), t191660, uint32_t(5)); }); });
(void)({ const Value t191661 = P15_81202; ({ const Value t191662[] = {({ const Value t191663 = global(NM(122), SITE(121181)); ({ const Value t191664[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13297, "", 2, {a2_81208}, 2))}; invoke(t191663, NM(123), SITE(121182), t191664, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t191661, NM(487), SITE(121183), t191662, uint32_t(2)); }); });
}
}
(void)({ const Value t191665 = K2_81199; ({ const Value t191666[] = {({ Obj* t191667 = object(4); copyInto(t191667, i_81200); t191667->put(NM(103), Value((num(get(i_81200, NM(103), SITE(121184))) - 16.0))); t191667->put(NM(532), get(i_81200, NM(516), SITE(121185))); t191667->put(NM(61), get(T6_81201, NM(61), SITE(121186))); Value{t191667}; }), TX(11680), made(SHAPE(1516), {Value(10.0), Value(30.0), listed({listed({TX(12875), TX(12876)}), listed({TX(12876), TX(12875)})})})}; invoke(t191665, NM(1579), SITE(121187), t191666, uint32_t(3)); }); });
(void)({ const Value t191668 = P15_81202; ({ const Value t191669[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t191668, NM(210), SITE(121188), t191669, uint32_t(3)); }); });
return undefined;
}
// chair 95237
Value w13299(const Call& c) { (void)c;     Value K2_81219 = c[0]; Value X_81220 = c[1]; Value z_81221 = c[2]; Value d_81222 = c[3]; Value t191716 = c[4]; if (t191716.undef()) t191716 = Value(0.0); Value i_81223 = t191716; 
const Value t191717 = K2_81219; needObject(t191717); Value c2_81224 = get(t191717, NM(186), SITE(121217)); double m3_81225 = ({ Value t191718 = get(K2_81219, NM(116), SITE(121218)); (num(t191718) / num(add(z_81221, get(K2_81219, NM(517), SITE(121219))))); }); Value x_81226 = ({ const Value t191719 = K2_81219; ({ const Value t191720[] = {X_81220, z_81221}; invoke(t191719, NM(523), SITE(121220), t191720, uint32_t(2)); }); }); Value y_81227 = (less(z_81221, Value(52.0), 0) ? ({ const Value t191721 = K2_81219; ({ const Value t191722[] = {({ const Value t191723 = get(K2_81219, NM(515), SITE(121221)); ({ const Value t191724[] = {X_81220}; invoke(t191723, NM(42), SITE(121222), t191724, uint32_t(1)); }); }), z_81221}; invoke(t191721, NM(524), SITE(121223), t191722, uint32_t(2)); }); }) : add(({ const Value t191725 = K2_81219; ({ const Value t191726[] = {({ const Value t191727 = get(K2_81219, NM(104), SITE(121224)); ({ const Value t191728[] = {X_81220, z_81221}; invoke(t191727, NM(81), SITE(121225), t191728, uint32_t(2)); }); }), z_81221}; invoke(t191725, NM(524), SITE(121226), t191726, uint32_t(2)); }); }), Value(1.0))); Value q2_81228 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_81223))) & i32(3.0)));
(void)({ const Value t191729 = c2_81224; invoke(t191729, NM(35), SITE(121227), nullptr, uint32_t(0)); });
(void)({ const Value t191730 = TX(225); set(c2_81224, NM(325), t191730, SITE(121228)); t191730; });
(void)({ Value t191731 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13300(t191731, Jmax(0.7, (0.035 * m3_81225)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219); });
(void)({ Value t191732 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13300(t191732, Jmax(0.7, (0.035 * m3_81225)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219); });
(void)f13300(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_81225)), q2_81228, c2_81224, x_81226, d_81222, m3_81225, y_81227, K2_81219);
(void)({ const Value t191733 = c2_81224; invoke(t191733, NM(40), SITE(121229), nullptr, uint32_t(0)); });
return undefined;
}
// function 95546
Value w13346(const Call& c) { (void)c;   const Value K2_81463 = c.fn->held_()[0]; const Value q2_81464 = c.fn->held_()[1];  Value X1_81469 = c[0]; 
return ({ const Value t192231 = get(K2_81463, NM(104), SITE(121594)); ({ const Value t192232[] = {X1_81469, get(q2_81464, NM(522), SITE(121595))}; invoke(t192231, NM(81), SITE(121596), t192232, uint32_t(2)); }); });
}
// far4 97825
Value w13542(const Call& c) { (void)c;     Value g_82574 = c[0]; Value l_82575 = c[1]; 
(void)({ const Value t194979 = l_82575; set(g_82574, NM(57), t194979, SITE(123270)); t194979; });
return g_82574;
}
// h4 97893
Value f13553(double n4_82660, Value s2_82655) { Globals& G = *now_; 
return ({ const Value t195094[] = {s2_82655, Value(n4_82660)}; call(G.hash_268, undefined, t195094, uint32_t(2)); });
}
// shade6 98353
Value w13623(const Call& c) { (void)c;     Value K2_82931 = c[0]; Value P15_82932 = c[1]; Value x_82933 = c[2]; Value w_82934 = c[3]; Value h4_82935 = c[4]; Value cloth4_82936 = c[5]; 
(void)({ const Value t195430 = P15_82932; ({ const Value t195431[] = {listed({listed({listed({Value((num(x_82933) - (num(w_82934) / 2.0))), Value(0.0)}), listed({Value((num(x_82933) - (num(w_82934) / 2.0))), h4_82935})}), listed({listed({add(x_82933, Value((num(w_82934) / 2.0))), Value(0.0)}), listed({add(x_82933, Value((num(w_82934) / 2.0))), add(h4_82935, Value(0.12))})})}), ({ const Value t195432 = K2_82931; ({ const Value t195433[] = {({ const Value t195434 = K2_82931; ({ const Value t195435[] = {({ const Value t195436 = get(K2_82931, NM(207), SITE(123408)); ({ const Value t195437[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195436, NM(193), SITE(123409), t195437, uint32_t(1)); }); }), get(get(K2_82931, NM(207), SITE(123410)), NM(104), SITE(123411)), Value(0.15)}; invoke(t195434, NM(480), SITE(123412), t195435, uint32_t(3)); }); })}; invoke(t195432, NM(479), SITE(123413), t195433, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82932, NM(302), SITE(123414))))))}; invoke(t195430, NM(210), SITE(123415), t195431, uint32_t(3)); }); });
(void)({ const Value t195438 = P15_82932; ({ const Value t195439[] = {listed({listed({Value(((num(x_82933) - (num(w_82934) / 2.0)) - 0.3)), Value((num(h4_82935) - 0.16))}), listed({Value(((num(x_82933) - (num(w_82934) / 2.0)) - 0.1)), add(h4_82935, Value(0.14))}), listed({add(add(x_82933, Value((num(w_82934) / 2.0))), Value(0.2)), add(h4_82935, Value(0.3))}), listed({add(add(x_82933, Value((num(w_82934) / 2.0))), Value(0.4)), Value((num(h4_82935) - 0.02))})}), cloth4_82936}; invoke(t195438, NM(487), SITE(123416), t195439, uint32_t(2)); }); });
return undefined;
}
// picnic 98869
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83375 = c[0]; Value q2_83376 = c[1]; Value T6_83377 = c[2]; 
Value P15_83378 = ({ const Value t196603[] = {K2_83375, q2_83376, T6_83377}; call(G.straight3_3121, undefined, t196603, uint32_t(3)); }); Value stone3_83379 = ({ const Value t196604 = T6_83377; ({ const Value t196605[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t196604, NM(204), SITE(124140), t196605, uint32_t(1)); }); });
(void)({ double t196606 = (num(get(q2_83376, NM(103), SITE(124141))) - 1.4); Value t196607 = add(get(q2_83376, NM(522), SITE(124142)), Value(1.0)); Value t196608 = get(q2_83376, NM(532), SITE(124143)); f3001(K2_83375, TX(2230), Value(t196606), t196607, Value(4.6), t196608, Value(function(w13716, "", 1, {T6_83377}, 2)), undefined, undefined); });
(void)({ const Value t196609 = P15_83378; ({ const Value t196610[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_83379}; invoke(t196609, NM(488), SITE(124144), t196610, uint32_t(5)); }); });
(void)({ const Value t196611 = P15_83378; ({ const Value t196612[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_83379}; invoke(t196611, NM(488), SITE(124145), t196612, uint32_t(5)); }); });
for (Walk t196613(listed({Value((-1.5)), Value(1.1)})); t196613.next();) { Value a2_83381 = t196613.now();
(void)({ const Value t196614 = P15_83378; ({ const Value t196615[] = {a2_83381, Value(0.0), Value(0.5), Value(0.42), stone3_83379}; invoke(t196614, NM(488), SITE(124146), t196615, uint32_t(5)); }); });
}
if (less(({ const Value t196616 = T6_83377; ({ const Value t196617[] = {Value(2.0)}; invoke(t196616, NM(61), SITE(124147), t196617, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196618[] = {K2_83375, ({ const Value t196619[] = {K2_83375, get(q2_83376, NM(532), SITE(124148)), Value((-0.6))}; call(G.day10_3104, undefined, t196619, uint32_t(3)); }), Value(function(w13717, "", 0, {K2_83375, q2_83376, T6_83377}, 2))}; call(G.show_3106, undefined, t196618, uint32_t(3)); });
}
(void)({ const Value t196620 = P15_83378; ({ const Value t196621[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t196622 = T6_83377; ({ const Value t196623[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t196622, NM(204), SITE(124149), t196623, uint32_t(1)); }); })}; invoke(t196620, NM(488), SITE(124150), t196621, uint32_t(5)); }); });
return undefined;
}
// function 100116
Value w13813(const Call& c) { (void)c;     Value a2_83946 = c[0]; 
return listed({listed({a2_83946, Value(0.0)}), listed({a2_83946, Value(2.4)})});
}
// up6 100228
Value f13835(Value K3_84034, Value X_84035, Value z_84036, Value go4_84037) { 
const Value t198670 = K3_84034; needObject(t198670); Value c2_84038 = get(t198670, NM(186), SITE(125561)); double d_84039 = (less(z_84036, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198679 = ({ const Value t198671 = K3_84034; ({ const Value t198672[] = {({ const Value t198673 = get(K3_84034, NM(515), SITE(125562)); ({ const Value t198674[] = {X_84035}; invoke(t198673, NM(42), SITE(125563), t198674, uint32_t(1)); }); }), z_84036}; invoke(t198671, NM(524), SITE(125564), t198672, uint32_t(2)); }); }); (num(t198679) - num(({ const Value t198675 = K3_84034; ({ const Value t198676[] = {({ const Value t198677 = get(K3_84034, NM(104), SITE(125565)); ({ const Value t198678[] = {X_84035, z_84036}; invoke(t198677, NM(81), SITE(125566), t198678, uint32_t(2)); }); }), z_84036}; invoke(t198675, NM(524), SITE(125567), t198676, uint32_t(2)); }); }))); })));
if ((d_84039 > (-1.0))) {
return call(go4_84037, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t198680 = c2_84038; invoke(t198680, NM(35), SITE(125568), nullptr, uint32_t(0)); });
(void)({ const Value t198681 = c2_84038; ({ const Value t198682[] = {Value(0.0), Value(d_84039)}; invoke(t198681, NM(187), SITE(125569), t198682, uint32_t(2)); }); });
(void)call(go4_84037, undefined, nullptr, uint32_t(0));
(void)({ const Value t198683 = c2_84038; invoke(t198683, NM(40), SITE(125570), nullptr, uint32_t(0)); });
return undefined;
}
// function 100444
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84111 = c.fn->held_()[0];   
(void)f3070(S44_84111, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3175, 0.86);
(void)f3070(S44_84111, 0.0, 1.28, 3.8, 7.0, ({ const Value t198881 = ({ const Value t198880 = G.KITENGE_3175; invoke(t198880, NM(74), SITE(125664), nullptr, uint32_t(0)); }); invoke(t198881, NM(59), SITE(125665), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 100562
Value w13882(const Call& c) { (void)c;   const Value P15_84171 = c.fn->held_()[0]; const Value K2_84173 = c.fn->held_()[1]; const Value S44_84170 = c.fn->held_()[2]; const Value mat5_84172 = c.fn->held_()[3];   
(void)({ const Value t199086 = P15_84171; ({ const Value t199087[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t199088 = K2_84173; ({ const Value t199089[] = {({ const Value t199090 = K2_84173; ({ const Value t199091[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t199092 = (num(get(K2_84173, NM(507), SITE(125802))) * 5.0); add(Value(t199092), get(S44_84170, NM(532), SITE(125803))); }))))))}; invoke(t199090, NM(480), SITE(125804), t199091, uint32_t(3)); }); }), Value(0.9)}; invoke(t199088, NM(479), SITE(125805), t199089, uint32_t(2)); }); }), Value(false)}; invoke(t199086, NM(488), SITE(125806), t199087, uint32_t(6)); }); });
{ double e_84174 = 0.0;
for (; (e_84174 < 6.0); (e_84174 = (e_84174 + 1.0))) {
(void)({ const Value t199094 = P15_84171; ({ const Value t199095[] = {listed({listed({Value(((-0.75) + (e_84174 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_84174 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84174 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84174 * 0.26))), Value(0.84)})}), ({ const Value t199096[] = {(truthy(double(i32(num(get(S44_84170, NM(532), SITE(125807)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_84172, undefined, t199096, uint32_t(1)); }), get(S44_84170, NM(34), SITE(125808))}; invoke(t199094, NM(487), SITE(125809), t199095, uint32_t(3)); }); });
} }
return undefined;
}
// toddy 103682
Value w14126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203297[] = {Value(5.0), Value(function(w14127, "", 1, {}, 2))}; call(G.set7_3205, undefined, t203297, uint32_t(2)); });
}
// function 104298
Value w14141(const Call& c) { (void)c;   const Value K2_85836 = c.fn->held_()[0];  Value q2_85839 = c[0]; 
return Value(((equal(get(q2_85839, NM(83), SITE(128500)), TX(486)) && ({ double t203406 = (num(get(q2_85839, NM(103), SITE(128501))) - 700.0); less(Value(t203406), get(K2_85836, NM(103), SITE(128502)), 0); })) && ({ Value t203407 = add(get(q2_85839, NM(101), SITE(128503)), Value(700.0)); less(t203407, get(K2_85836, NM(103), SITE(128504)), 1); })));
}
// bunch 105243
Value f14221(double a2_86529, double b_86530, double e_86531, Value q2_86524, Value P15_86526, Value f3_86527, Value T6_86525) { Globals& G = *now_; 
Value l_86532 = Value(array());
{ double k_86533 = 0.0;
for (; (k_86533 < 11.0); (k_86533 = (k_86533 + 1.0))) {
{
double g_86534 = ({ double t205607 = (k_86533 / 11.0); (t205607 * G.TAU42_3273); }); double R6_86535 = ({ double t205609 = (truthy(double(i32(k_86533) & i32(1.0))) ? 0.25 : 0.2); (t205609 * (1.0 + (0.2 * num(({ const Value t205608[] = {get(q2_86524, NM(532), SITE(129825)), Value(e_86531), Value(k_86533)}; call(G.hash_268, undefined, t205608, uint32_t(3)); }))))); });
(void)({ const Value t205610 = l_86532; ({ const Value t205611[] = {listed({Value((a2_86529 + ((std::cos(g_86534) * R6_86535) * 1.1))), Value((b_86530 + (std::sin(g_86534) * R6_86535)))})}; invoke(t205610, NM(2), SITE(129826), t205611, uint32_t(1)); }); });
}
} }
(void)({ const Value t205612 = P15_86526; ({ const Value t205613[] = {l_86532, ({ const Value t205614[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86531, 3.0))}; call(f3_86527, undefined, t205614, uint32_t(1)); }), Value(less(get(T6_86525, NM(302), SITE(129827)), Value(6.0), 1))}; invoke(t205612, NM(487), SITE(129828), t205613, uint32_t(3)); }); });
return undefined;
}
// w 106045
double f14270(double y_86851) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86851 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t206353[] = {Value(y_86851), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t206353, uint32_t(3)); }))));
}
// soup 108219
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87655 = c[0]; 
const Value t208433 = S44_87655; needObject(t208433); Value P15_87656 = get(t208433, NM(892), SITE(131465)); Value mat5_87657 = get(t208433, NM(484), SITE(131466)); Value K2_87658 = get(t208433, NM(1204), SITE(131467));
(void)({ const Value t208434[] = {S44_87655, Value((-1.2)), ({ const Value t208435 = S44_87655; ({ const Value t208436[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208435, NM(1137), SITE(131468), t208436, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t208434, uint32_t(4)); });
(void)({ const Value t208437[] = {S44_87655, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3385, undefined, t208437, uint32_t(4)); });
(void)({ const Value t208438 = P15_87656; ({ const Value t208439[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t208440 = K2_87658; ({ const Value t208441[] = {({ const Value t208442 = K2_87658; ({ const Value t208443[] = {({ const Value t208444 = get(K2_87658, NM(207), SITE(131469)); ({ const Value t208445[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t208444, NM(193), SITE(131470), t208445, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208446 = (0.7 * num(get(S44_87655, NM(66), SITE(131471)))); (t208446 * num(get(S44_87655, NM(143), SITE(131472)))); }))}; invoke(t208442, NM(480), SITE(131473), t208443, uint32_t(3)); }); }), Value(0.7)}; invoke(t208440, NM(479), SITE(131474), t208441, uint32_t(2)); }); })}; invoke(t208438, NM(488), SITE(131475), t208439, uint32_t(5)); }); });
(void)({ const Value t208447 = P15_87656; ({ const Value t208448[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t208449[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87657, undefined, t208449, uint32_t(1)); })}; invoke(t208447, NM(487), SITE(131476), t208448, uint32_t(2)); }); });
(void)({ const Value t208450 = S44_87655; ({ const Value t208451[] = {Value(function(w14435, "", 0, {S44_87655}, 2))}; invoke(t208450, NM(233), SITE(131477), t208451, uint32_t(1)); }); });
(void)f3071(S44_87655, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t208452 = S44_87655; ({ const Value t208453[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t208452, NM(1672), SITE(131478), t208453, uint32_t(3)); }); });
return undefined;
}
// r4 108481
Value f14470(double n3_87767, Value K2_87755, Value i_87757) { Globals& G = *now_; 
return ({ const Value t208825[] = {get(get(K2_87755, NM(515), SITE(131701)), NM(516), SITE(131702)), Value((3400.0 + n3_87767)), i_87757}; call(G.hash_268, undefined, t208825, uint32_t(3)); });
}
// function 109514
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87999 = c[0]; 
Value K2_88000 = ({ const Value t209246[] = {K0_87999}; call(G.onPavement_3165, undefined, t209246, uint32_t(1)); }); Value t_88001 = ({ const Value t209247 = get(K2_88000, NM(450), SITE(131886)); ({ const Value t209248[] = {Value(function(w14548, "", 1, {K2_88000}, 2))}; invoke(t209247, NM(208), SITE(131887), t209248, uint32_t(1)); }); }); Value look7_88002 = ({ const Value t209253 = t_88001; !truthy(t209253) ? t209253 : get(({ Value t209252 = get(K2_88000, NM(619), SITE(131888)); element(t209252, get(({ const Value t209249 = get(K2_88000, NM(515), SITE(131889)); ({ const Value t209250[] = {Value((num(({ Value t209251 = get(t_88001, NM(103), SITE(131890)); add(t209251, get(t_88001, NM(101), SITE(131891))); })) / 2.0))}; invoke(t209249, NM(455), SITE(131892), t209250, uint32_t(1)); }); }), NM(199), SITE(131893))); }), NM(256), SITE(131894)); });
if ((equal(look7_88002, TX(2180)) || equal(look7_88002, TX(13219)))) {
(void)({ const Value t209254[] = {K2_88000, look7_88002}; call(G.fronts10_3398, undefined, t209254, uint32_t(2)); });
} else {
(void)({ const Value t209255 = G.more4_3304; ({ const Value t209256[] = {K2_88000}; invoke(t209255, NM(1491), SITE(131895), t209256, uint32_t(1)); }); });
}
return undefined;
}
// function 109527
Value w14551(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_88009 = c.fn->held_()[0];  Value K2_88010 = c[0]; Value i_88011 = c[1]; Value T6_88012 = c[2]; 
if ((({ Value t209276 = ({ const Value t209270 = get(K2_88010, NM(104), SITE(131915)); ({ const Value t209271[] = {Value((num(get(i_88011, NM(103), SITE(131916))) - 14.0)), get(i_88011, NM(522), SITE(131917))}; invoke(t209270, NM(81), SITE(131918), t209271, uint32_t(2)); }); }); Value t209277 = ({ const Value t209272 = get(K2_88010, NM(104), SITE(131919)); ({ const Value t209273[] = {get(i_88011, NM(103), SITE(131920)), get(i_88011, NM(522), SITE(131921))}; invoke(t209272, NM(81), SITE(131922), t209273, uint32_t(2)); }); }); Jmin(Jmin(num(t209276), num(t209277)), num(({ const Value t209274 = get(K2_88010, NM(104), SITE(131923)); ({ const Value t209275[] = {add(get(i_88011, NM(103), SITE(131924)), Value(14.0)), get(i_88011, NM(522), SITE(131925))}; invoke(t209274, NM(81), SITE(131926), t209275, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t209278 = f3_88009; ({ const Value t209279[] = {get(G.asia_3431, NM(1485), SITE(131927)), K2_88010, i_88011, T6_88012}; invoke(t209278, NM(467), SITE(131928), t209279, uint32_t(4)); }); });
}
return undefined;
}
// either 109748
Value w14588(const Call& c) { (void)c;     Value K2_88152 = c[0]; Value k_88153 = c[1]; 
return ({ const Value t209518 = element(({ Value t209516 = get(K2_88152, NM(619), SITE(132043)); element(t209516, get(K2_88152, NM(620), SITE(132044))); }), k_88153); truthy(t209518) ? t209518 : element(({ Value t209517 = get(K2_88152, NM(619), SITE(132045)); element(t209517, get(K2_88152, NM(622), SITE(132046))); }), k_88153); });
}
// airboats 110534
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88517 = c[0]; Value i_88518 = c[1]; Value T6_88519 = c[2]; 
const Value t210625 = T6_88519; needObject(t210625); Value r4_88520 = get(t210625, NM(61), SITE(132696)); Value P15_88521 = ({ const Value t210626[] = {K2_88517, i_88518, T6_88519}; call(G.begin_3445, undefined, t210626, uint32_t(3)); }); Value mat5_88522 = ({ const Value t210627[] = {K2_88517}; call(G.near6_3195, undefined, t210627, uint32_t(1)); }); Value wood5_88523 = ({ const Value t210628[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88522, undefined, t210628, uint32_t(1)); });
(void)({ const Value t210629 = P15_88521; ({ const Value t210630[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t210631[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88522, undefined, t210631, uint32_t(1)); }), Value(false)}; invoke(t210629, NM(722), SITE(132697), t210630, uint32_t(3)); }); });
(void)({ const Value t210632 = P15_88521; ({ const Value t210633[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t210634[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88522, undefined, t210634, uint32_t(1)); })}; invoke(t210632, NM(488), SITE(132698), t210633, uint32_t(5)); }); });
(void)({ const Value t210635 = P15_88521; ({ const Value t210636[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t210637[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88522, undefined, t210637, uint32_t(1)); })}; invoke(t210635, NM(487), SITE(132699), t210636, uint32_t(2)); }); });
(void)({ const Value t210638 = P15_88521; ({ const Value t210639[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t210640[] = {K2_88517, ({ const Value t210641[] = {Value(1.0)}; call(r4_88520, undefined, t210641, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210640, uint32_t(2)); })}; invoke(t210638, NM(488), SITE(132700), t210639, uint32_t(5)); }); });
(void)({ const Value t210642 = P15_88521; ({ const Value t210643[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t210644[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88522, undefined, t210644, uint32_t(1)); })}; invoke(t210642, NM(488), SITE(132701), t210643, uint32_t(5)); }); });
(void)({ const Value t210645 = P15_88521; ({ const Value t210646[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t210647[] = {K2_88517, ({ const Value t210648[] = {Value(2.0)}; call(r4_88520, undefined, t210648, uint32_t(1)); })}; call(G.pane7_3197, undefined, t210647, uint32_t(2)); })}; invoke(t210645, NM(488), SITE(132702), t210646, uint32_t(5)); }); });
(void)({ const Value t210649 = P15_88521; ({ const Value t210650[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88523, Value(Jmax(1.4, (0.3 * num(get(P15_88521, NM(302), SITE(132703))))))}; invoke(t210649, NM(210), SITE(132704), t210650, uint32_t(3)); }); });
(void)({ const Value t210651 = P15_88521; ({ const Value t210652[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t210653[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88522, undefined, t210653, uint32_t(1)); })}; invoke(t210651, NM(488), SITE(132705), t210652, uint32_t(5)); }); });
(void)({ const Value t210654 = P15_88521; ({ const Value t210655[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t210656 = K2_88517; ({ const Value t210657[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t210656, NM(479), SITE(132706), t210657, uint32_t(1)); }); })}; invoke(t210654, NM(39), SITE(132707), t210655, uint32_t(5)); }); });
(void)({ const Value t210658 = P15_88521; ({ const Value t210659[] = {({ Value t210660 = listed({TX(13357), TX(13358), TX(13359)}); element(t210660, Jmod(num(get(i_88518, NM(516), SITE(132708))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t210661 = K2_88517; ({ const Value t210662[] = {G.WHITE17_3434, Value(0.95)}; invoke(t210661, NM(479), SITE(132709), t210662, uint32_t(2)); }); })}; invoke(t210658, NM(39), SITE(132710), t210659, uint32_t(5)); }); });
(void)({ const Value t210663[] = {K2_88517, P15_88521, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3193, NM(97), SITE(132711)), Value(1.2)}; call(G.tube6_3200, undefined, t210663, uint32_t(5)); });
{ double e_88524 = 0.0;
for (; (e_88524 < 2.0); (e_88524 = (e_88524 + 1.0))) {
(void)({ Value t210672 = ({ const Value t210665[] = {K2_88517, ({ const Value t210666 = P15_88521; ({ const Value t210667[] = {Value((12.0 + (e_88524 * 9.0)))}; invoke(t210666, NM(481), SITE(132712), t210667, uint32_t(1)); }); }), ({ const Value t210668 = P15_88521; ({ const Value t210669[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t210670 = get(K2_88517, NM(507), SITE(132713)); add(t210670, Value(e_88524)); }))))))}; invoke(t210668, NM(485), SITE(132714), t210669, uint32_t(1)); }); }), get(P15_88521, NM(302), SITE(132715)), get(P15_88521, NM(190), SITE(132716))}; call(G.pen5_3198, undefined, t210665, uint32_t(5)); }); f3309(K2_88517, t210672, mat5_88522, ({ Value t210671 = get(i_88518, NM(516), SITE(132717)); add(t210671, Value(e_88524)); }), Value(0.0), false); });
} }
(void)({ const Value t210673 = P15_88521; ({ const Value t210674[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88523}; invoke(t210673, NM(488), SITE(132718), t210674, uint32_t(5)); }); });
(void)({ const Value t210675[] = {K2_88517, i_88518, Value((num(get(i_88518, NM(522), SITE(132719))) - 4.0)), listed({listed({Value((-12.0)), TX(1738), ({ Value t210676 = G.COATS5_3450; element(t210676, Jmod(num(get(i_88518, NM(516), SITE(132720))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t210677 = G.COATS5_3450; element(t210677, Jmod(double(i32(num(get(i_88518, NM(516), SITE(132721)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t210675, uint32_t(4)); });
(void)({ const Value t210678[] = {K2_88517, P15_88521, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210678, uint32_t(4)); });
return undefined;
}
// wallart 112831
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89656 = c[0]; Value i_89657 = c[1]; Value T6_89658 = c[2]; 
Value P15_89659 = ({ const Value t214021[] = {K2_89656, i_89657, T6_89658}; call(G.PT3_3509, undefined, t214021, uint32_t(3)); }); Value mat5_89660 = ({ const Value t214022[] = {K2_89656}; call(G.near6_3195, undefined, t214022, uint32_t(1)); }); double k_89661 = Jmod(num(get(i_89657, NM(516), SITE(134803))), 3.0); Value bg_89662 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89661);
(void)({ const Value t214023 = P15_89659; ({ const Value t214024[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t214025[] = {bg_89662}; call(mat5_89660, undefined, t214025, uint32_t(1)); })}; invoke(t214023, NM(488), SITE(134804), t214024, uint32_t(5)); }); });
(void)({ const Value t214026 = P15_89659; ({ const Value t214027[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t214028[] = {G.CREAM5_3507}; call(mat5_89660, undefined, t214028, uint32_t(1)); })}; invoke(t214026, NM(488), SITE(134805), t214027, uint32_t(5)); }); });

(void)({ const Value t214029 = P15_89659; ({ Arr* t214030 = array(2); t214030->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t214030, f14803(({ const Value t214031 = K2_89656; ({ const Value t214032[] = {bg_89662, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t214031, NM(480), SITE(134806), t214032, uint32_t(3)); }); }), false, mat5_89660)); const Value t214030r = invoke(t214029, NM(487), SITE(134807), t214030->a, uint32_t(t214030->n)); keep(t214030); t214030r; }); });
(void)({ const Value t214033 = P15_89659; ({ Arr* t214034 = array(4); t214034->push(Value(12.0)); t214034->push(Value(4.6)); t214034->push(Value(1.7)); spread(t214034, f14803(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89660)); const Value t214034r = invoke(t214033, NM(349), SITE(134808), t214034->a, uint32_t(t214034->n)); keep(t214034); t214034r; }); });
for (Walk t214035(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t214035.next();) { const Value t214036 = listOf(t214035.now()); Value x_89666 = element(t214036, 0.0); Value h4_89667 = element(t214036, 1.0);
(void)({ double t214038 = double(i32(num(add(get(i_89657, NM(516), SITE(134809)), x_89666))) & i32(1023.0)); f3305(K2_89656, P15_89659, x_89666, h4_89667, Value(t214038), ({ const Value t214037[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89660, undefined, t214037, uint32_t(1)); }), undefined); });
}
(void)({ const Value t214039 = P15_89659; ({ Arr* t214040 = array(4); t214040->push(Value((-4.4))); t214040->push(Value(5.2)); t214040->push(Value(1.0)); spread(t214040, f14803(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89660)); const Value t214040r = invoke(t214039, NM(349), SITE(134810), t214040->a, uint32_t(t214040->n)); keep(t214040); t214040r; }); });
(void)({ const Value t214041 = P15_89659; ({ Arr* t214042 = array(2); t214042->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t214042, f14803(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89660)); const Value t214042r = invoke(t214041, NM(487), SITE(134811), t214042->a, uint32_t(t214042->n)); keep(t214042); t214042r; }); });
(void)({ const Value t214043 = P15_89659; ({ Arr* t214044 = array(2); t214044->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t214044, f14803(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89660)); const Value t214044r = invoke(t214043, NM(487), SITE(134812), t214044->a, uint32_t(t214044->n)); keep(t214044); t214044r; }); });
(void)({ const Value t214045 = P15_89659; ({ Arr* t214046 = array(2); t214046->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t214046, f14803(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89660)); const Value t214046r = invoke(t214045, NM(487), SITE(134813), t214046->a, uint32_t(t214046->n)); keep(t214046); t214046r; }); });
(void)({ const Value t214047 = P15_89659; ({ const Value t214048[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t214049[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89660, undefined, t214049, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89659, NM(302), SITE(134814))))))}; invoke(t214047, NM(210), SITE(134815), t214048, uint32_t(3)); }); });
{ double e_89668 = 0.0;
for (; (e_89668 < 3.0); (e_89668 = (e_89668 + 1.0))) {
{
double x_89669 = (5.0 + (e_89668 * 2.3)); double y_89670 = (1.2 + (double(i32(e_89668) & i32(1.0)) * 0.8));
(void)({ const Value t214051 = P15_89659; ({ Arr* t214052 = array(2); t214052->push(listed({listed({Value((x_89669 - 1.0)), Value(y_89670)}), listed({Value(x_89669), Value((y_89670 + 0.9)), Value((x_89669 + 1.0)), Value(y_89670)}), listed({Value(x_89669), Value((y_89670 - 0.7)), Value((x_89669 - 1.0)), Value(y_89670)})})); spread(t214052, f14803(({ Value t214053 = G.LOUD_3542; element(t214053, Jmod((e_89668 + k_89661), 8.0)); }), false, mat5_89660)); const Value t214052r = invoke(t214051, NM(722), SITE(134816), t214052->a, uint32_t(t214052->n)); keep(t214052); t214052r; }); });
(void)({ const Value t214054 = P15_89659; ({ Arr* t214055 = array(2); t214055->push(listed({listed({Value((x_89669 - 0.9)), Value(y_89670)}), listed({Value((x_89669 - 1.6)), Value((y_89670 + 0.5))}), listed({Value((x_89669 - 1.6)), Value((y_89670 - 0.4))})})); spread(t214055, f14803(({ Value t214056 = G.LOUD_3542; element(t214056, Jmod((e_89668 + k_89661), 8.0)); }), false, mat5_89660)); const Value t214055r = invoke(t214054, NM(487), SITE(134817), t214055->a, uint32_t(t214055->n)); keep(t214055); t214055r; }); });
}
} }
if (truthy(({ const Value t214057[] = {K2_89656}; call(G.day13_3513, undefined, t214057, uint32_t(1)); }))) {
{
(void)({ const Value t214058 = P15_89659; ({ const Value t214059[] = {({ Arr* t214060 = array(3); t214060->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t214060->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t214060, ({ const Value t214061 = global(NM(122), SITE(134818)); ({ const Value t214062[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14804, "", 2, {}, 2))}; invoke(t214061, NM(123), SITE(134819), t214062, uint32_t(2)); }); })); Value{t214060}; }), ({ const Value t214063[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89660, undefined, t214063, uint32_t(1)); }), Value(1.2)}; invoke(t214058, NM(210), SITE(134820), t214059, uint32_t(3)); }); });
(void)({ const Value t214064[] = {K2_89656, P15_89659, Value(18.8), Value(3.2), ({ const Value t214065[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89660, undefined, t214065, uint32_t(1)); }), ({ const Value t214066[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89660, undefined, t214066, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214064, uint32_t(7)); });
}
}
(void)({ const Value t214067 = P15_89659; ({ const Value t214068[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t214069[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89660, undefined, t214069, uint32_t(1)); }), Value(false)}; invoke(t214067, NM(488), SITE(134821), t214068, uint32_t(6)); }); });
return undefined;
}
// at19 113149
Value w14827(const Call& c) { (void)c;   const Value K2_89852 = c.fn->held_()[0]; const Value X_89860 = c.fn->held_()[1]; const Value H7_89864 = c.fn->held_()[2];  Value a2_89876 = c[0]; Value z_89877 = c[1]; 
return listed({({ const Value t214821 = K2_89852; ({ const Value t214822[] = {add(X_89860, a2_89876), z_89877}; invoke(t214821, NM(523), SITE(135215), t214822, uint32_t(2)); }); }), add(({ const Value t214823 = K2_89852; ({ const Value t214824[] = {H7_89864, z_89877}; invoke(t214823, NM(524), SITE(135216), t214824, uint32_t(2)); }); }), Value(1.0))});
}
// function 114030
Value w14923(const Call& c) { (void)c;   const Value a2_90518 = c.fn->held_()[0]; const double d_90520 = num(c.fn->held_()[1]); const double b_90519 = num(c.fn->held_()[2]);  Value u_90524 = c[0]; 
return listed({listed({Value((num(a2_90518) - (num(u_90524) * d_90520))), Value(((b_90519 + 0.11) + ((num(u_90524) - 0.3) * 0.15)))}), listed({Value((num(a2_90518) - (num(add(u_90524, Value(0.05))) * d_90520))), Value(((b_90519 + 0.12) + ((num(u_90524) - 0.3) * 0.15)))})});
}
// dockers 114056
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90533 = c[0]; Value q2_90534 = c[1]; Value T6_90535 = c[2]; 
Value P15_90536 = ({ const Value t216861[] = {K2_90533, T6_90535}; call(G.S02_3550, undefined, t216861, uint32_t(2)); }); Value f3_90537 = get(T6_90535, NM(204), SITE(136313)); double u_90538 = (2.4 * std::sin((num(get(K2_90533, NM(507), SITE(136314))) * 0.3)));
(void)({ const Value t216862 = P15_90536; ({ const Value t216863[] = {Value((u_90538 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216864[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90537, undefined, t216864, uint32_t(1)); })}; invoke(t216862, NM(488), SITE(136315), t216863, uint32_t(5)); }); });
(void)({ const Value t216865 = P15_90536; ({ const Value t216866[] = {listed({listed({listed({Value((u_90538 - 1.0)), Value(1.2)}), listed({Value((u_90538 - 0.9)), Value(2.2)}), listed({Value((u_90538 + 0.3)), Value(2.2)}), listed({Value((u_90538 + 0.5)), Value(1.2)})})}), ({ const Value t216867[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90537, undefined, t216867, uint32_t(1)); }), Value(1.4)}; invoke(t216865, NM(210), SITE(136316), t216866, uint32_t(3)); }); });
(void)({ const Value t216868[] = {K2_90533, P15_90536, Value((u_90538 - 0.3)), Value(0.95), ({ const Value t216869[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90537, undefined, t216869, uint32_t(1)); }), ({ const Value t216870[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90537, undefined, t216870, uint32_t(1)); })}; call(G.body_3518, undefined, t216868, uint32_t(6)); });
(void)({ const Value t216871 = P15_90536; ({ const Value t216872[] = {listed({listed({listed({Value((u_90538 + 1.0)), Value(0.1)}), listed({Value((u_90538 + 1.0)), Value(2.4)})})}), ({ const Value t216873[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90537, undefined, t216873, uint32_t(1)); }), Value(1.7)}; invoke(t216871, NM(210), SITE(136317), t216872, uint32_t(3)); }); });
(void)({ const Value t216874 = P15_90536; ({ const Value t216875[] = {Value((u_90538 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216876[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90537, undefined, t216876, uint32_t(1)); })}; invoke(t216874, NM(488), SITE(136318), t216875, uint32_t(5)); }); });
(void)({ const Value t216877 = P15_90536; ({ const Value t216878[] = {({ const Value t216879[] = {Value(double(i32(num(get(q2_90534, NM(532), SITE(136319)))) & i32(255.0))), Value((u_90538 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t216879, uint32_t(7)); }), ({ const Value t216880[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90537, undefined, t216880, uint32_t(1)); })}; invoke(t216877, NM(487), SITE(136320), t216878, uint32_t(2)); }); });
for (Walk t216881(listed({Value((-0.7)), Value(0.5)})); t216881.next();) { Value a2_90539 = t216881.now();
(void)({ const Value t216882 = P15_90536; ({ const Value t216883[] = {add(Value(u_90538), a2_90539), Value(0.3), Value(0.3), ({ const Value t216884[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90537, undefined, t216884, uint32_t(1)); })}; invoke(t216882, NM(349), SITE(136321), t216883, uint32_t(4)); }); });
}
{ double e_90540 = 0.0;
for (; (e_90540 < 3.0); (e_90540 = (e_90540 + 1.0))) {
(void)({ const Value t216886 = K2_90533; ({ const Value t216887[] = {({ Value t216888 = add(get(q2_90534, NM(103), SITE(136322)), Value(5.0)); add(t216888, Value((e_90540 * 1.4))); }), get(q2_90534, NM(522), SITE(136323)), ({ Obj* t216889 = object(5); copyInto(t216889, ({ const Value t216890 = K2_90533; ({ const Value t216891[] = {({ Value t216892 = get(q2_90534, NM(532), SITE(136324)); add(t216892, Value(e_90540)); })}; invoke(t216890, NM(578), SITE(136325), t216891, uint32_t(1)); }); })); t216889->put(NM(370), Value((truthy(double(i32(e_90540) & i32(1.0))) ? (-1.0) : 1.0))); t216889->put(NM(297), Value(1.0)); t216889->put(NM(597), ({ Value t216893 = listed({TX(13202), TX(12930), TX(13201)}); element(t216893, e_90540); })); t216889->put(NM(361), ((e_90540 == 1.0) ? TX(1080) : TX(509))); Value{t216889}; })}; invoke(t216886, NM(579), SITE(136326), t216887, uint32_t(3)); }); });
} }
return undefined;
}
// species 115041
Value w15007(const Call& c) { (void)c;     Value r4_90747 = c[0]; 
return (less(r4_90747, Value(0.7), 0) ? listed({TX(2243), Value(11.0), Value(18.0)}) : (less(r4_90747, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2249), Value(6.0), Value(10.0)})));
}
// locksNear 115392
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value w_90805 = c[0]; Value a2_90806 = c[1]; Value b_90807 = c[2]; 
Value out10_90808 = Value(array());
Value was_90809 = null;
for (Walk t217321(listed({a2_90806, Value((num(add(a2_90806, b_90807)) / 2.0)), b_90807})); t217321.next();) { Value s2_90810 = t217321.now();
{
Value l_90811 = ({ const Value t217322[] = {w_90805, s2_90810}; call(G.spot2_3612, undefined, t217322, uint32_t(2)); });
if (truthy(({ const Value t217323 = l_90811; !truthy(t217323) ? t217323 : Value(!equal(l_90811, was_90809)); }))) {
{
for (Walk t217324(l_90811); t217324.next();) { Value q2_90812 = t217324.now();
if (((less(get(q2_90812, NM(129), SITE(136624)), a2_90806, 1) && less(get(q2_90812, NM(60), SITE(136625)), b_90807, 0)) && !truthy(({ const Value t217325 = out10_90808; ({ const Value t217326[] = {q2_90812}; invoke(t217325, NM(443), SITE(136626), t217326, uint32_t(1)); }); })))) {
(void)({ const Value t217327 = out10_90808; ({ const Value t217328[] = {q2_90812}; invoke(t217327, NM(2), SITE(136627), t217328, uint32_t(1)); }); });
}
}
}
}
(void)(was_90809 = l_90811);
}
}
return out10_90808;
}
// round 115854
Value w15081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90984 = c[0]; Value y_90985 = c[1]; Value w_90986 = c[2]; Value h4_90987 = c[3]; Value t217629 = c[4]; if (t217629.undef()) t217629 = Value(0.3); Value a2_90988 = t217629; 
const Value t217630 = self; needObject(t217630); Value c2_90989 = get(t217630, NM(186), SITE(136864)); Value g_90990 = ({ const Value t217631 = c2_90989; ({ const Value t217632[] = {x_90984, Value(0.0), add(x_90984, w_90986), Value(0.0)}; invoke(t217631, NM(301), SITE(136865), t217632, uint32_t(4)); }); });
(void)({ const Value t217633 = g_90990; ({ const Value t217634[] = {Value(0.0), ({ const Value t217635[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90988}; call(G.css3_3646, undefined, t217635, uint32_t(2)); })}; invoke(t217633, NM(45), SITE(136866), t217634, uint32_t(2)); }); });
(void)({ const Value t217636 = g_90990; ({ const Value t217637[] = {Value(0.3), ({ const Value t217638[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136867)))))))}; call(G.css3_3646, undefined, t217638, uint32_t(2)); })}; invoke(t217636, NM(45), SITE(136868), t217637, uint32_t(2)); }); });
(void)({ const Value t217639 = g_90990; ({ const Value t217640[] = {Value(0.62), ({ const Value t217641[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90988) * 0.15))}; call(G.css3_3646, undefined, t217641, uint32_t(2)); })}; invoke(t217639, NM(45), SITE(136869), t217640, uint32_t(2)); }); });
(void)({ const Value t217642 = g_90990; ({ const Value t217643[] = {Value(1.0), ({ const Value t217644[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90988) * 1.25))}; call(G.css3_3646, undefined, t217644, uint32_t(2)); })}; invoke(t217642, NM(45), SITE(136870), t217643, uint32_t(2)); }); });
(void)({ const Value t217645 = g_90990; set(c2_90989, NM(27), t217645, SITE(136871)); t217645; });
(void)({ const Value t217646 = c2_90989; ({ const Value t217647[] = {x_90984, y_90985, w_90986, h4_90987}; invoke(t217646, NM(46), SITE(136872), t217647, uint32_t(4)); }); });
return undefined;
}
// green 115884
Value w15083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91019 = c[0]; Value y_91020 = c[1]; Value w_91021 = c[2]; Value h4_91022 = c[3]; Value sd_91023 = c[4]; Value t217671 = c[5]; if (t217671.undef()) t217671 = Value(1.0); Value dense_91024 = t217671; 
const Value t217672 = self; needObject(t217672); Value c2_91025 = get(t217672, NM(186), SITE(136885)); double n3_91026 = Jmax(2.0, Jround((((num(w_91021) / Jmax(num(h4_91022), 0.8)) * 1.5) * num(dense_91024))));
{ double e_91027 = 0.0;
for (; (e_91027 < 2.0); (e_91027 = (e_91027 + 1.0))) {
{
(void)({ const Value t217674 = c2_91025; invoke(t217674, NM(119), SITE(136886), nullptr, uint32_t(0)); });
{ double i_91028 = 0.0;
for (; (i_91028 < n3_91026); (i_91028 = (i_91028 + 1.0))) {
{
double r4_91029 = (num(h4_91022) * (0.42 + (0.3 * num(({ const Value t217676[] = {sd_91023, Value(i_91028), Value(e_91027)}; call(G.hash_268, undefined, t217676, uint32_t(3)); }))))); Value X_91030 = add(x_91019, Value(((({ double t217678 = (i_91028 + 0.2); (t217678 + (0.6 * num(({ const Value t217677[] = {sd_91023, Value(i_91028), Value((e_91027 + 3.0))}; call(G.hash_268, undefined, t217677, uint32_t(3)); })))); }) * num(w_91021)) / n3_91026))); Value Y_91031 = ({ Value t217682 = add(y_91020, Value((r4_91029 * 0.6))); add(t217682, Value(({ double t217681 = ({ double t217680 = (num(h4_91022) * 0.3); (t217680 * num(({ const Value t217679[] = {sd_91023, Value(i_91028), Value((e_91027 + 5.0))}; call(G.hash_268, undefined, t217679, uint32_t(3)); }))); }); (t217681 * (truthy(e_91027) ? 1.0 : 0.4)); }))); });
(void)({ const Value t217683 = c2_91025; ({ const Value t217684[] = {add(X_91030, Value(r4_91029)), Y_91031}; invoke(t217683, NM(326), SITE(136887), t217684, uint32_t(2)); }); });
(void)({ const Value t217685 = c2_91025; ({ const Value t217686[] = {X_91030, Y_91031, Value(r4_91029), Value(0.0), Value(G.TAU47_3644)}; invoke(t217685, NM(275), SITE(136888), t217686, uint32_t(5)); }); });
}
} }
(void)({ const Value t217690 = ({ const Value t217687 = self; ({ const Value t217688[] = {({ Value t217689 = G.LEAFS_3654; element(t217689, double(i32(num(add(sd_91023, Value(e_91027)))) & i32(3.0))); })}; invoke(t217687, NM(779), SITE(136889), t217688, uint32_t(1)); }); }); set(c2_91025, NM(27), t217690, SITE(136890)); t217690; });
(void)({ const Value t217691 = c2_91025; invoke(t217691, NM(204), SITE(136891), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hang 116101
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91137 = c[0]; Value w_91138 = c[1]; Value h4_91139 = c[2]; Value sd_91140 = c[3]; 
double n3_91142 = Jmax(3.0, Jround((num(h4_91139) / 16.0))); Value st6_91143 = ({ Value t217893 = G.STONE3_3655; element(t217893, Jmod(num(add(sd_91140, Value(3.0))), 5.0)); });
double y_91144 = 8.0;
{ double i_91147 = 0.0;
for (; (i_91147 < n3_91142); (i_91147 = (i_91147 + 1.0))) {
{
double W9_91148 = ({ double t217895 = (num(w_91138) * (1.0 - (0.62 * Jpow((i_91147 / n3_91142), 1.2)))); (t217895 * (0.94 + (0.12 * num(f15108(i_91147, sd_91140))))); }); double hh_91149 = (num(h4_91139) / n3_91142);
(void)({ const Value t217896 = B14_91137; ({ const Value t217897[] = {Value(((-W9_91148) / 2.0)), Value(((-y_91144) - hh_91149)), Value(W9_91148), Value((hh_91149 + (truthy(i_91147) ? 0.0 : 8.0))), (truthy(double(i32(i_91147) & i32(1.0))) ? ({ const Value t217898[] = {st6_91143, element(G.METAL2_3656, 0.0), Value(0.3)}; call(G.mixc4_3647, undefined, t217898, uint32_t(3)); }) : st6_91143)}; invoke(t217896, NM(488), SITE(136983), t217897, uint32_t(5)); }); });
(void)({ const Value t217899 = B14_91137; ({ const Value t217900[] = {Value((((-W9_91148) / 2.0) + 0.8)), Value(((W9_91148 / 2.0) - 0.8)), Value((((-y_91144) - hh_91149) + 0.8)), Value(((-y_91144) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91140, Value(i_91147)), Value(0.66)}; invoke(t217899, NM(1738), SITE(136984), t217900, uint32_t(10)); }); });
if (truthy(({ const double t217901 = i_91147; !truthy(t217901) ? Value(t217901) : Value(less(f15108((i_91147 + 9.0), sd_91140), Value(0.6), 0)); }))) {
(void)({ const Value t217902 = B14_91137; ({ const Value t217903[] = {Value((((-W9_91148) / 2.0) - 0.6)), Value(((-y_91144) - 0.8)), Value((W9_91148 + 1.2)), Value(1.4), add(sd_91140, Value(i_91147))}; invoke(t217902, NM(97), SITE(136985), t217903, uint32_t(5)); }); });
}
(void)(y_91144 = (y_91144 + hh_91149));
}
} }
(void)({ const Value t217904 = B14_91137; ({ const Value t217905[] = {Value(((-num(w_91138)) / 2.0)), Value((-y_91144)), w_91138, Value(y_91144), Value(0.24)}; invoke(t217904, NM(15), SITE(136986), t217905, uint32_t(5)); }); });
double R6_91145 = (num(w_91138) * 0.2);
(void)({ const Value t217906 = B14_91137; ({ const Value t217907[] = {listed({listed({Value((-R6_91145)), Value((-y_91144))}), listed({Value(((-R6_91145) * 1.2)), Value(((-y_91144) - (R6_91145 * 1.6))), Value(0.0), Value(((-y_91144) - (R6_91145 * 1.9)))}), listed({Value((R6_91145 * 1.2)), Value(((-y_91144) - (R6_91145 * 1.6))), Value(R6_91145), Value((-y_91144))})}), ({ const Value t217908 = B14_91137; ({ const Value t217909[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t217908, NM(220), SITE(136987), t217909, uint32_t(3)); }); })}; invoke(t217906, NM(487), SITE(136988), t217907, uint32_t(2)); }); });
(void)({ const Value t217910 = B14_91137; ({ const Value t217911[] = {listed({listed({Value(((-R6_91145) * 1.05)), Value(((-y_91144) - (R6_91145 * 0.7)))}), listed({Value((R6_91145 * 1.05)), Value(((-y_91144) - (R6_91145 * 0.7)))})})}; invoke(t217910, NM(49), SITE(136989), t217911, uint32_t(1)); }); });
if (truthy(get(B14_91137, NM(126), SITE(136990)))) {
(void)({ const Value t217912 = B14_91137; ({ const Value t217913[] = {Value(0.0), Value(((-y_91144) - R6_91145)), Value((R6_91145 * 3.0)), G.WARM21_3648, Value(0.5)}; invoke(t217912, NM(470), SITE(136991), t217913, uint32_t(5)); }); });
}
(void)({ const Value t217914 = B14_91137; ({ const Value t217915[] = {listed({listed({Value(0.0), Value(((-y_91144) - (R6_91145 * 1.9)))}), listed({Value(0.0), Value((((-y_91144) - (R6_91145 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217914, NM(49), SITE(136992), t217915, uint32_t(3)); }); });
return undefined;
}
// crates 116616
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91477 = c[0]; Value w_91478 = c[1]; Value h4_91479 = c[2]; Value sd_91480 = c[3]; 
{ double i_91481 = 0.0;
for (; (i_91481 < 5.0); (i_91481 = (i_91481 + 1.0))) {
{
double x_91482 = ({ double t218656 = ((-1.4) + (Jmod(i_91481, 3.0) * 0.95)); (t218656 + ((i_91481 > 2.0) ? 0.45 : 0.0)); }); double y_91483 = ((i_91481 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t218657 = B14_91477; ({ const Value t218658[] = {Value(x_91482), Value(y_91483), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t218657, NM(488), SITE(137280), t218658, uint32_t(5)); }); });
{ double k_91484 = 0.0;
for (; (k_91484 < 4.0); (k_91484 = (k_91484 + 1.0))) {
(void)({ const Value t218660 = B14_91477; ({ const Value t218661[] = {Value(((x_91482 + 0.14) + (k_91484 * 0.2))), Value((y_91483 + 0.52)), Value(0.12), ({ const Value t218662[] = {B14_91477, ({ Value t218663 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t218663, double(i32(num(add(Value(i_91481), sd_91480))) & i32(3.0))); }), Value(0.8)}; call(G.dim4_3674, undefined, t218662, uint32_t(3)); })}; invoke(t218660, NM(349), SITE(137281), t218661, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// crates 116819
Value w15196(const Call& c) { (void)c;     Value E2_91598 = c[0]; 
(void)({ const Value t218962 = E2_91598; ({ const Value t218963[] = {TX(2328), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91598, NM(532), SITE(137492)))) & i32(3.0)))}; invoke(t218962, NM(691), SITE(137493), t218963, uint32_t(6)); }); });
if (less(get(E2_91598, NM(1141), SITE(137494)), Value(0.3), 1)) {
(void)({ const Value t218964 = E2_91598; ({ const Value t218965[] = {Value(1.0), Value(1.9), made(SHAPE(2160), {TX(1379), TX(1388), Value((-1.0)), TX(11718), Value(0.0)})}; invoke(t218964, NM(425), SITE(137495), t218965, uint32_t(3)); }); });
}
return undefined;
}
// balconies 117460
Value w15246(const Call& c) { (void)c;     Value sd_91753 = c[0]; Value w_91754 = c[1]; Value h4_91755 = c[2]; 
Value l_91757 = Value(array());
{ double f3_91759 = 0.0;
for (; ({ double t219248 = f3_91759; (t219248 < Jround(((num(h4_91755) - 4.1) / 3.3))); }); (f3_91759 = (f3_91759 + 1.0))) {
if (less(f15247((20.0 + f3_91759), sd_91753), Value(0.62), 0)) {
(void)({ const Value t219249 = l_91757; ({ const Value t219250[] = {listed({Value(({ double t219251 = ((-num(w_91754)) / 2.0); (t219251 + (num(w_91754) * (0.06 + (0.3 * num(f15247((30.0 + f3_91759), sd_91753)))))); })), Value((num(w_91754) * (0.3 + (0.4 * num(f15247((40.0 + f3_91759), sd_91753)))))), Value((4.6 + (f3_91759 * 3.3)))})}; invoke(t219249, NM(2), SITE(137717), t219250, uint32_t(1)); }); });
}
} }
return l_91757;
}
// r4 117461
Value f15247(double i_91758, Value sd_91753) { Globals& G = *now_; 
return ({ const Value t219252[] = {sd_91753, Value(80.0), Value(i_91758)}; call(G.hash_268, undefined, t219252, uint32_t(3)); });
}
// start 119024
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value w_91874 = c[0]; Value kind3_91875 = c[1]; Value n3_91876 = c[2]; Value view10_91877 = c[3]; 
Value m3_91878 = ({ const Value t219466 = G.kept10_3767; ({ const Value t219467[] = {w_91874}; invoke(t219466, NM(75), SITE(137879), t219467, uint32_t(1)); }); });
if (!truthy(m3_91878)) {
(void)({ const Value t219468 = G.kept10_3767; ({ const Value t219469[] = {w_91874, (m3_91878 = Value(object()))}; invoke(t219468, NM(76), SITE(137880), t219469, uint32_t(2)); }); });
}
Value q2_91879 = element(m3_91878, kind3_91875);
if ((!truthy(q2_91879) || !equal(get(q2_91879, NM(126), SITE(137881)), n3_91876))) {
(void)({ Value t219471 = m3_91878; ({ const Value t219470 = made(SHAPE(457), {n3_91876, view10_91877}); put(t219471, kind3_91875, t219470); t219470; }); });
}
return get(element(m3_91878, kind3_91875), NM(545), SITE(137882));
}
// deepdish 121244
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92615 = c[0]; Value i_92616 = c[1]; Value T6_92617 = c[2]; 
Value P15_92618 = ({ const Value t221474[] = {K2_92615, i_92616, T6_92617}; call(G.begin2_3862, undefined, t221474, uint32_t(3)); }); Value mat5_92619 = ({ const Value t221475[] = {K2_92615, T6_92617}; call(G.matOf_3879, undefined, t221475, uint32_t(2)); }); double R6_92620 = 95.0; const Value t221476 = K2_92615; needObject(t221476); Value c2_92621 = get(t221476, NM(186), SITE(139016)); Value L5_92622 = get(t221476, NM(207), SITE(139017));
(void)({ const Value t221477 = c2_92621; invoke(t221477, NM(119), SITE(139018), nullptr, uint32_t(0)); });
(void)({ const Value t221478 = c2_92621; ({ const Value t221479[] = {({ const Value t221480 = P15_92618; ({ const Value t221481[] = {Value(0.0)}; invoke(t221480, NM(481), SITE(139019), t221481, uint32_t(1)); }); }), ({ const Value t221482 = P15_92618; ({ const Value t221483[] = {Value(6.0)}; invoke(t221482, NM(485), SITE(139020), t221483, uint32_t(1)); }); }), Value(((R6_92620 * 1.12) * num(get(P15_92618, NM(302), SITE(139021))))), Value((14.0 * num(get(P15_92618, NM(302), SITE(139022))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221478, NM(324), SITE(139023), t221479, uint32_t(7)); }); });
(void)({ const Value t221485 = ({ const Value t221484[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92619, undefined, t221484, uint32_t(1)); }); set(c2_92621, NM(27), t221485, SITE(139024)); t221485; });
(void)({ const Value t221486 = c2_92621; invoke(t221486, NM(204), SITE(139025), nullptr, uint32_t(0)); });
(void)({ const Value t221487 = c2_92621; invoke(t221487, NM(291), SITE(139026), nullptr, uint32_t(0)); });
(void)({ const Value t221488 = c2_92621; invoke(t221488, NM(119), SITE(139027), nullptr, uint32_t(0)); });
(void)({ const Value t221489 = c2_92621; ({ const Value t221490[] = {({ const Value t221491 = P15_92618; ({ const Value t221492[] = {Value(0.0)}; invoke(t221491, NM(481), SITE(139028), t221492, uint32_t(1)); }); }), ({ const Value t221493 = P15_92618; ({ const Value t221494[] = {Value(7.0)}; invoke(t221493, NM(485), SITE(139029), t221494, uint32_t(1)); }); }), Value((R6_92620 * num(get(P15_92618, NM(302), SITE(139030))))), Value((10.5 * num(get(P15_92618, NM(302), SITE(139031))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221489, NM(324), SITE(139032), t221490, uint32_t(7)); }); });
(void)({ const Value t221496 = ({ const Value t221495[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92619, undefined, t221495, uint32_t(1)); }); set(c2_92621, NM(27), t221496, SITE(139033)); t221496; });
(void)({ const Value t221497 = c2_92621; invoke(t221497, NM(204), SITE(139034), nullptr, uint32_t(0)); });
(void)({ const Value t221498 = c2_92621; invoke(t221498, NM(291), SITE(139035), nullptr, uint32_t(0)); });
(void)({ const Value t221499 = c2_92621; invoke(t221499, NM(35), SITE(139036), nullptr, uint32_t(0)); });
(void)({ const Value t221500 = c2_92621; invoke(t221500, NM(121), SITE(139037), nullptr, uint32_t(0)); });
(void)({ const Value t221501 = c2_92621; const Value t221503 = get(t221501, NM(30), SITE(139038)); const double t221504 = (num(t221503) * 0.5); set(t221501, NM(30), Value(t221504), SITE(139039)); t221504; });
{ double e_92623 = 1.0;
for (; (e_92623 < 6.0); (e_92623 = (e_92623 + 1.0))) {
{
(void)({ const Value t221506 = c2_92621; invoke(t221506, NM(119), SITE(139040), nullptr, uint32_t(0)); });
(void)({ const Value t221507 = c2_92621; ({ const Value t221508[] = {({ const Value t221509 = P15_92618; ({ const Value t221510[] = {Value(0.0)}; invoke(t221509, NM(481), SITE(139041), t221510, uint32_t(1)); }); }), ({ const Value t221511 = P15_92618; ({ const Value t221512[] = {Value((7.0 - (e_92623 * 1.1)))}; invoke(t221511, NM(485), SITE(139042), t221512, uint32_t(1)); }); }), Value(({ double t221513 = (R6_92620 * num(get(P15_92618, NM(302), SITE(139043)))); (t221513 * (1.0 - (e_92623 * 0.17))); })), Value(({ double t221514 = (10.5 * num(get(P15_92618, NM(302), SITE(139044)))); (t221514 * (1.0 - (e_92623 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221507, NM(324), SITE(139045), t221508, uint32_t(7)); }); });
(void)({ const Value t221515 = c2_92621; invoke(t221515, NM(291), SITE(139046), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221516 = P15_92618; ({ const Value t221517[] = {({ const Value t221518 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t221519[] = {Value(function(w15438, "", 1, {Value(R6_92620)}, 2))}; invoke(t221518, NM(16), SITE(139047), t221519, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t221516, NM(210), SITE(139048), t221517, uint32_t(3)); }); });
(void)({ const Value t221520 = c2_92621; invoke(t221520, NM(40), SITE(139049), nullptr, uint32_t(0)); });
for (Walk t221521(listed({Value(((-R6_92620) * 1.1)), Value((R6_92620 * 1.1)), Value(14.0)})); t221521.next();) { Value x_92625 = t221521.now();
(void)({ const Value t221522 = P15_92618; ({ const Value t221523[] = {f3745(P15_92618, x_92625, 3.0, 1.2, Value((equal(x_92625, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t221522, NM(210), SITE(139050), t221523, uint32_t(3)); }); });
}
(void)({ const Value t221524 = P15_92618; ({ const Value t221525[] = {listed({listed({listed({Value(((-R6_92620) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92620 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t221524, NM(210), SITE(139051), t221525, uint32_t(3)); }); });
(void)({ const Value t221526 = P15_92618; ({ const Value t221527[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t221528[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92619, undefined, t221528, uint32_t(1)); })}; invoke(t221526, NM(487), SITE(139052), t221527, uint32_t(2)); }); });
for (Walk t221529(listed({Value(((-R6_92620) * 1.1)), Value(14.0), Value((R6_92620 * 1.1))})); t221529.next();) { Value x_92626 = t221529.now();
(void)({ const Value t221530[] = {K2_92615, P15_92618, x_92626, Value((equal(x_92626, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92626}; call(G.blinker_3880, undefined, t221530, uint32_t(7)); });
}
(void)({ L5_92622; undefined; });
return undefined;
}
// massdriver 121296
Value w15441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92643 = c[0]; Value i_92644 = c[1]; Value T6_92645 = c[2]; 
Value P15_92646 = ({ const Value t221591[] = {K2_92643, i_92644, T6_92645}; call(G.begin2_3862, undefined, t221591, uint32_t(3)); }); Value mat5_92647 = ({ const Value t221592[] = {K2_92643, T6_92645}; call(G.matOf_3879, undefined, t221592, uint32_t(2)); }); const Value t221593 = K2_92643; needObject(t221593); Value L5_92648 = get(t221593, NM(207), SITE(139087)); Value c2_92649 = get(t221593, NM(186), SITE(139088)); double W9_92650 = 360.0; Value l_92652 = ({ const Value t221594 = global(NM(122), SITE(139089)); ({ const Value t221595[] = {made(SHAPE(6), {Value(31.0)}), Value(function(w15443, "", 2, {Value(W9_92650)}, 2))}; invoke(t221594, NM(123), SITE(139090), t221595, uint32_t(2)); }); });
(void)({ const Value t221596 = P15_92646; ({ const Value t221597[] = {({ const Value t221600 = ({ const Value t221598 = l_92652; ({ const Value t221599[] = {Value(function(w15444, "", 2, {}, 2))}; invoke(t221598, NM(70), SITE(139091), t221599, uint32_t(1)); }); }); ({ const Value t221601[] = {Value(function(w15445, "", 1, {}, 2))}; invoke(t221600, NM(206), SITE(139092), t221601, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t221596, NM(210), SITE(139093), t221597, uint32_t(3)); }); });
(void)({ const Value t221602 = P15_92646; ({ const Value t221603[] = {listed({l_92652}), ({ const Value t221604 = T6_92645; ({ const Value t221605[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t221604, NM(484), SITE(139094), t221605, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_92646, NM(302), SITE(139095))))))}; invoke(t221602, NM(210), SITE(139096), t221603, uint32_t(3)); }); });
(void)({ const Value t221606 = P15_92646; ({ const Value t221607[] = {listed({l_92652}), null, Value(0.8)}; invoke(t221606, NM(210), SITE(139097), t221607, uint32_t(3)); }); });
for (Walk t221608(l_92652); t221608.next();) { const Value t221609 = listOf(t221608.now()); Value x_92662 = element(t221609, 0.0); Value y_92663 = element(t221609, 1.0);
{
(void)({ const Value t221610 = P15_92646; ({ const Value t221611[] = {Value((num(x_92662) - 1.4)), Value((num(y_92663) - 4.6)), Value(2.8), Value(9.2), ({ const Value t221612[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_92647, undefined, t221612, uint32_t(1)); })}; invoke(t221610, NM(488), SITE(139098), t221611, uint32_t(5)); }); });
}
}
double u_92653 = (truthy(get(K2_92643, NM(757), SITE(139101))) ? 9.0 : (Jmod(num(({ Value t221613 = get(K2_92643, NM(507), SITE(139099)); add(t221613, Value(Jmod(num(get(i_92644, NM(516), SITE(139100))), 17.0))); })), 17.0) / 2.4));
if ((u_92653 < 1.0)) {
{
double x_92664 = ((-W9_92650) + (((2.0 * W9_92650) * u_92653) * u_92653)); double y_92665 = f15442(x_92664, W9_92650);
(void)({ const Value t221616 = ({ const Value t221614 = K2_92643; ({ const Value t221615[] = {G.CYAN2_3854, Value(0.95)}; invoke(t221614, NM(479), SITE(139102), t221615, uint32_t(2)); }); }); set(c2_92649, NM(27), t221616, SITE(139103)); t221616; });
(void)({ const Value t221617 = c2_92649; ({ const Value t221618[] = {Value((num(({ const Value t221619 = P15_92646; ({ const Value t221620[] = {Value(x_92664)}; invoke(t221619, NM(481), SITE(139104), t221620, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t221621 = P15_92646; ({ const Value t221622[] = {Value(y_92665)}; invoke(t221621, NM(485), SITE(139105), t221622, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t221617, NM(46), SITE(139106), t221618, uint32_t(4)); }); });
(void)({ const Value t221623[] = {K2_92643, ({ const Value t221624 = P15_92646; ({ const Value t221625[] = {Value(x_92664)}; invoke(t221624, NM(481), SITE(139107), t221625, uint32_t(1)); }); }), ({ const Value t221626 = P15_92646; ({ const Value t221627[] = {Value(y_92665)}; invoke(t221626, NM(485), SITE(139108), t221627, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3854, Value(0.7)}; call(G.glow3_3199, undefined, t221623, uint32_t(6)); });
}
} else {
if ((u_92653 < 1.9)) {
{
double q2_92666 = (u_92653 - 1.0); double x_92667 = (W9_92650 + (q2_92666 * 900.0)); double y_92668 = (f15442(W9_92650, W9_92650) + (q2_92666 * 420.0));
(void)({ const Value t221630 = ({ const Value t221628 = K2_92643; ({ const Value t221629[] = {G.WHITE24_3852, Value((1.0 - q2_92666))}; invoke(t221628, NM(479), SITE(139109), t221629, uint32_t(2)); }); }); set(c2_92649, NM(27), t221630, SITE(139110)); t221630; });
(void)({ const Value t221631 = c2_92649; ({ const Value t221632[] = {Value((num(({ const Value t221633 = P15_92646; ({ const Value t221634[] = {Value(x_92667)}; invoke(t221633, NM(481), SITE(139111), t221634, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221635 = P15_92646; ({ const Value t221636[] = {Value(y_92668)}; invoke(t221635, NM(485), SITE(139112), t221636, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221631, NM(46), SITE(139113), t221632, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221637 = P15_92646; ({ const Value t221638[] = {Value(((-W9_92650) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t221639[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_92647, undefined, t221639, uint32_t(1)); })}; invoke(t221637, NM(488), SITE(139114), t221638, uint32_t(5)); }); });
(void)({ L5_92648; undefined; });
return undefined;
}
// function 121440
Value w15455(const Call& c) { (void)c;   const Value A3_92748 = c.fn->held_()[0]; const Value B14_92749 = c.fn->held_()[1];  Value __92754 = c[0]; Value e_92755 = c[1]; 
return f15454(Value((num(e_92755) / 16.0)), A3_92748, B14_92749);
}
// function 121585
Value w15467(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92855 = c.fn->held_()[0];  Value v_92860 = c[0]; 
return ({ const Value t222147 = ({ const Value t222146[] = {K2_92855}; call(G.near6_3195, undefined, t222146, uint32_t(1)); }); ({ const Value t222148[] = {v_92860}; call(t222147, undefined, t222148, uint32_t(1)); }); });
}
// bare 122141
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value d_93064 = c[0]; 
return Value(({ double t222551 = (1.0 - num(({ const Value t222549[] = {d_93064, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t222549, uint32_t(3)); }))); Jmax(t222551, num(({ const Value t222550[] = {d_93064, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t222550, uint32_t(3)); }))); }));
}
// function 123694
Value w15628(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93670 = c.fn->held_()[0]; const Value P15_93671 = c.fn->held_()[1]; const Value G23_93674 = c.fn->held_()[2]; const double n3_93676 = num(c.fn->held_()[3]); const Value X_93675 = c.fn->held_()[4]; const Value r4_93672 = c.fn->held_()[5];   
return ({ const Value t223578[] = {K2_93670, P15_93671, Value(0.0), Value((num(G23_93674) * 0.48)), Value((n3_93676 + 1.0)), X_93675, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223579[] = {Value(3.0)}; call(r4_93672, undefined, t223579, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223578, uint32_t(7)); });
}
// function 123694
Value w15629(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93670 = c.fn->held_()[0]; const Value P15_93671 = c.fn->held_()[1]; const Value G23_93674 = c.fn->held_()[2]; const double n3_93676 = num(c.fn->held_()[3]); const Value X_93675 = c.fn->held_()[4]; const Value r4_93672 = c.fn->held_()[5];   
return ({ const Value t223580[] = {K2_93670, P15_93671, Value((num(G23_93674) * 0.48)), Value((num(G23_93674) * 0.52)), Value((n3_93676 + 2.0)), X_93675, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223581[] = {Value(4.0)}; call(r4_93672, undefined, t223581, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_4006, undefined, t223580, uint32_t(7)); });
}
// at10 124525
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93807 = c[0]; Value T6_93808 = c[1]; 
(void)({ const double t223789 = 0.9; set(get(K2_93807, NM(186), SITE(140207)), NM(290), Value(t223789), SITE(140208)); t223789; });
return ({ const Value t223790[] = {K2_93807, get(T6_93808, NM(481), SITE(140209)), add(get(T6_93808, NM(8), SITE(140210)), Value(1.0)), get(T6_93808, NM(302), SITE(140211)), get(T6_93808, NM(49), SITE(140212))}; call(G.pen6_3919, undefined, t223790, uint32_t(5)); });
}
// at19 124530
Value f15662(double e_93819, Value z_93820, Value i_93810, Value x02_93811, Value x12_93812, double n3_93817, Value K2_93809) { Globals& G = *now_; 
Value X_93821 = ({ Value t223807 = get(i_93810, NM(103), SITE(140219)); add(t223807, ({ const Value t223806[] = {x02_93811, x12_93812, Value((e_93819 / n3_93817))}; call(G.mix3_265, undefined, t223806, uint32_t(3)); })); });
return listed({({ const Value t223808 = K2_93809; ({ const Value t223809[] = {X_93821, z_93820}; invoke(t223808, NM(523), SITE(140220), t223809, uint32_t(2)); }); }), add(({ const Value t223810 = K2_93809; ({ const Value t223811[] = {(less(z_93820, Value(52.0), 0) ? ({ const Value t223812 = get(K2_93809, NM(515), SITE(140221)); ({ const Value t223813[] = {X_93821}; invoke(t223812, NM(42), SITE(140222), t223813, uint32_t(1)); }); }) : ({ const Value t223814 = get(K2_93809, NM(104), SITE(140223)); ({ const Value t223815[] = {X_93821, z_93820}; invoke(t223814, NM(81), SITE(140224), t223815, uint32_t(2)); }); })), z_93820}; invoke(t223810, NM(524), SITE(140225), t223811, uint32_t(2)); }); }), Value(1.0))});
}
// drivingrange 125390
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94032 = c[0]; Value i_94033 = c[1]; Value T6_94034 = c[2]; 
Value P15_94035 = ({ const Value t224328[] = {K2_94032, T6_94034}; call(G.at10_4036, undefined, t224328, uint32_t(2)); }); Value q2_94036 = get(T6_94034, NM(484), SITE(140504)); Value l_94037 = Value(array()); Value net5_94038 = Value(array());
{ double e_94039 = (-5.0);
for (; (e_94039 <= 5.0); (e_94039 = (e_94039 + 1.0))) {
(void)({ const Value t224330 = l_94037; ({ const Value t224331[] = {listed({listed({Value((e_94039 * 13.0)), Value(0.0)}), listed({Value((e_94039 * 13.0)), Value((28.0 - (({ double t224332 = (0.3 * e_94039); (t224332 * e_94039); }) * 0.4)))})})}; invoke(t224330, NM(2), SITE(140505), t224331, uint32_t(1)); }); });
} }
{ double y_94040 = 4.0;
for (; (y_94040 < 28.0); (void)(y_94040 = (y_94040 + 4.0))) {
(void)({ const Value t224334 = net5_94038; ({ const Value t224335[] = {listed({listed({Value((-65.0)), Value(y_94040)}), listed({Value(65.0), Value(y_94040)})})}; invoke(t224334, NM(2), SITE(140506), t224335, uint32_t(1)); }); });
} }
{ double e_94041 = (-20.0);
for (; (e_94041 <= 20.0); (e_94041 = (e_94041 + 1.0))) {
(void)({ const Value t224337 = net5_94038; ({ const Value t224338[] = {listed({listed({Value((e_94041 * 3.25)), Value(0.0)}), listed({Value((e_94041 * 3.25)), Value(27.4)})})}; invoke(t224337, NM(2), SITE(140507), t224338, uint32_t(1)); }); });
} }
(void)({ const Value t224339 = P15_94035; ({ const Value t224340[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t224341 = K2_94032; ({ const Value t224342[] = {({ const Value t224343 = K2_94032; ({ const Value t224344[] = {get(i_94033, NM(522), SITE(140508)), ({ const Value t224345 = get(K2_94032, NM(207), SITE(140509)); ({ const Value t224346[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t224345, NM(193), SITE(140510), t224346, uint32_t(1)); }); })}; invoke(t224343, NM(372), SITE(140511), t224344, uint32_t(2)); }); }), Value(0.28)}; invoke(t224341, NM(479), SITE(140512), t224342, uint32_t(2)); }); }), Value(false)}; invoke(t224339, NM(488), SITE(140513), t224340, uint32_t(6)); }); });
(void)({ const Value t224347 = P15_94035; ({ const Value t224348[] = {net5_94038, ({ const Value t224349 = K2_94032; ({ const Value t224350[] = {({ const Value t224351 = K2_94032; ({ const Value t224352[] = {get(i_94033, NM(522), SITE(140514)), ({ const Value t224353 = get(K2_94032, NM(207), SITE(140515)); ({ const Value t224354[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t224353, NM(193), SITE(140516), t224354, uint32_t(1)); }); })}; invoke(t224351, NM(372), SITE(140517), t224352, uint32_t(2)); }); }), Value(0.35)}; invoke(t224349, NM(479), SITE(140518), t224350, uint32_t(2)); }); }), Value(0.6)}; invoke(t224347, NM(210), SITE(140519), t224348, uint32_t(3)); }); });
(void)({ const Value t224355 = P15_94035; ({ const Value t224356[] = {l_94037, ({ const Value t224357[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_94036, undefined, t224357, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_94035, NM(302), SITE(140520))))))}; invoke(t224355, NM(210), SITE(140521), t224356, uint32_t(3)); }); });
(void)({ const Value t224358 = P15_94035; ({ const Value t224359[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t224360[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_94036, undefined, t224360, uint32_t(1)); })}; invoke(t224358, NM(488), SITE(140522), t224359, uint32_t(5)); }); });
(void)({ const Value t224361 = P15_94035; ({ const Value t224362[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t224363[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_94036, undefined, t224363, uint32_t(1)); }), Value(false)}; invoke(t224361, NM(488), SITE(140523), t224362, uint32_t(6)); }); });
(void)({ const Value t224364 = P15_94035; ({ const Value t224365[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t224366[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94036, undefined, t224366, uint32_t(1)); }), Value(false)}; invoke(t224364, NM(488), SITE(140524), t224365, uint32_t(6)); }); });
(void)({ const Value t224367 = P15_94035; ({ const Value t224368[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t224369[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_94036, undefined, t224369, uint32_t(1)); }), Value(false)}; invoke(t224367, NM(488), SITE(140525), t224368, uint32_t(6)); }); });
(void)({ const Value t224370 = P15_94035; ({ const Value t224371[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t224372[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_94036, undefined, t224372, uint32_t(1)); })}; invoke(t224370, NM(39), SITE(140526), t224371, uint32_t(5)); }); });
if (((less(({ const Value t224373[] = {K2_94032}; call(G.eve3_3928, undefined, t224373, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t224374[] = {K2_94032}; call(G.hourOf_3917, undefined, t224374, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t224375[] = {K2_94032}; call(G.hourOf_3917, undefined, t224375, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t224376(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t224376.next();) { Value a2_94042 = t224376.now();
(void)({ const Value t224377 = T6_94034; ({ const Value t224378[] = {({ const Value t224379 = P15_94035; ({ const Value t224380[] = {a2_94042}; invoke(t224379, NM(481), SITE(140527), t224380, uint32_t(1)); }); }), ({ const Value t224381 = P15_94035; ({ const Value t224382[] = {Value(9.0)}; invoke(t224381, NM(485), SITE(140528), t224382, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t224377, NM(66), SITE(140529), t224378, uint32_t(4)); }); });
}
}
return undefined;
}
// lovehotel 125472
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94095 = c[0]; Value i_94096 = c[1]; Value T6_94097 = c[2]; 
Value P15_94098 = ({ const Value t224527[] = {K2_94095, T6_94097}; call(G.at10_4036, undefined, t224527, uint32_t(2)); }); Value f3_94099 = ({ const Value t224528[] = {K2_94095}; call(G.near6_3195, undefined, t224528, uint32_t(1)); }); Value s2_94100 = get(i_94096, NM(516), SITE(140607)); Value q2_94101 = ({ Value t224530 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t224530, ({ const Value t224529[] = {s2_94100, Value(3.0)}; call(G.mod2_3982, undefined, t224529, uint32_t(2)); })); }); Value wall6_94102 = ({ const Value t224531[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_94099, undefined, t224531, uint32_t(1)); }); Value top3_94103 = ({ const Value t224532[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_94099, undefined, t224532, uint32_t(1)); });
(void)({ const Value t224533 = P15_94098; ({ const Value t224534[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_94102}; invoke(t224533, NM(488), SITE(140608), t224534, uint32_t(5)); }); });
(void)({ const Value t224535[] = {K2_94095, P15_94098, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_94100, made(SHAPE(619), {Value(0.34), Value(0.5)})}; call(G.panes4_3935, undefined, t224535, uint32_t(10)); });
for (Walk t224536(listed({Value((-13.0)), Value(13.0)})); t224536.next();) { Value x_94104 = t224536.now();
{
(void)({ const Value t224537 = P15_94098; ({ const Value t224538[] = {Value((num(x_94104) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_94102}; invoke(t224537, NM(488), SITE(140609), t224538, uint32_t(5)); }); });
(void)({ const Value t224539 = P15_94098; ({ const Value t224540[] = {listed({listed({Value((num(x_94104) - 3.0)), Value(17.0)}), listed({x_94104, Value(24.0)}), listed({add(x_94104, Value(3.0)), Value(17.0)})}), top3_94103}; invoke(t224539, NM(487), SITE(140610), t224540, uint32_t(2)); }); });
}
}
(void)({ const Value t224541 = P15_94098; ({ const Value t224542[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_94102}; invoke(t224541, NM(488), SITE(140611), t224542, uint32_t(5)); }); });
(void)({ const Value t224543 = P15_94098; ({ const Value t224544[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_94103}; invoke(t224543, NM(487), SITE(140612), t224544, uint32_t(2)); }); });
{ double e_94105 = 0.0;
for (; (e_94105 < 8.0); (e_94105 = (e_94105 + 1.0))) {
(void)({ const Value t224546 = P15_94098; ({ const Value t224547[] = {Value(((-12.0) + (e_94105 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_94102, Value(false)}; invoke(t224546, NM(488), SITE(140613), t224547, uint32_t(6)); }); });
} }
(void)({ const Value t224548[] = {K2_94095, P15_94098, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_94101, Value(object())}; call(G.plate5_3934, undefined, t224548, uint32_t(9)); });
(void)({ const Value t224549[] = {K2_94095, P15_94098, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_94101, Value(1.4)}; call(G.tube6_3200, undefined, t224549, uint32_t(5)); });
return undefined;
}
// fire3 126144
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94591 = c[0]; Value P15_94592 = c[1]; Value a2_94593 = c[2]; Value s2_94594 = c[3]; 
Value n3_94595 = ({ const Value t226031[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(5.0), Value((num(get(K2_94591, NM(507), SITE(141358))) * 4.0))}; call(G.noise_269, undefined, t226031, uint32_t(3)); });
Value n22_94596 = ({ const Value t226032[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(9.0), Value((num(get(K2_94591, NM(507), SITE(141359))) * 5.0))}; call(G.noise_269, undefined, t226032, uint32_t(3)); }); double t_94597 = (0.06 * num(({ const Value t226033[] = {Value(double(i32(num(s2_94594)) & i32(63.0))), Value(2.0), Value((num(get(K2_94591, NM(507), SITE(141360))) * 3.0))}; call(G.noise_269, undefined, t226033, uint32_t(3)); })));
(void)({ const Value t226034 = P15_94592; ({ const Value t226035[] = {listed({listed({Value((num(a2_94593) - 0.3)), Value(0.1)}), listed({Value((num(a2_94593) - 0.44)), Value(0.34), Value((num(a2_94593) - 0.2)), Value((0.56 + (0.12 * num(n22_94596))))}), listed({Value((num(a2_94593) - 0.2)), Value(0.4), Value((num(a2_94593) - 0.08)), Value(0.44)}), listed({Value((num(a2_94593) - 0.08)), Value(0.7), add(add(a2_94593, Value(0.04)), Value(t_94597)), Value((0.9 + (0.2 * num(n3_94595))))}), listed({add(a2_94593, Value(0.06)), Value(0.6), add(a2_94593, Value(0.16)), Value(0.46)}), listed({add(a2_94593, Value(0.24)), Value(0.5), add(a2_94593, Value(0.24)), Value((0.66 - (0.1 * num(n22_94596))))}), listed({add(a2_94593, Value(0.44)), Value(0.4), add(a2_94593, Value(0.3)), Value(0.1)})}), ({ const Value t226036 = K2_94591; ({ const Value t226037[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t226036, NM(479), SITE(141361), t226037, uint32_t(2)); }); }), Value(false)}; invoke(t226034, NM(722), SITE(141362), t226035, uint32_t(3)); }); });
(void)({ const Value t226038 = P15_94592; ({ const Value t226039[] = {listed({listed({Value((num(a2_94593) - 0.16)), Value(0.1)}), listed({Value((num(a2_94593) - 0.22)), Value(0.3), Value((num(a2_94593) - 0.02)), Value((0.5 + (0.1 * num(n3_94595))))}), listed({add(a2_94593, Value(0.2)), Value(0.32), add(a2_94593, Value(0.16)), Value(0.1)})}), ({ const Value t226040 = K2_94591; ({ const Value t226041[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t226040, NM(479), SITE(141363), t226041, uint32_t(2)); }); }), Value(false)}; invoke(t226038, NM(722), SITE(141364), t226039, uint32_t(3)); }); });
(void)({ const Value t226042 = P15_94592; ({ const Value t226043[] = {listed({listed({listed({Value((num(a2_94593) - 0.5)), Value(0.05)}), listed({add(a2_94593, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94593) - 0.5)), Value(0.16)}), listed({add(a2_94593, Value(0.5)), Value(0.05)})})}), ({ const Value t226045 = ({ const Value t226044[] = {K2_94591}; call(G.near6_3195, undefined, t226044, uint32_t(1)); }); ({ const Value t226046[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t226045, undefined, t226046, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94592, NM(302), SITE(141365))))))}; invoke(t226042, NM(210), SITE(141366), t226043, uint32_t(3)); }); });
(void)({ const Value t226047[] = {K2_94591, ({ const Value t226048 = P15_94592; ({ const Value t226049[] = {a2_94593}; invoke(t226048, NM(481), SITE(141367), t226049, uint32_t(1)); }); }), ({ const Value t226050 = P15_94592; ({ const Value t226051[] = {Value(0.5)}; invoke(t226050, NM(485), SITE(141368), t226051, uint32_t(1)); }); }), Value(({ double t226052 = (3.0 + (0.5 * num(n3_94595))); (t226052 * num(get(P15_94592, NM(302), SITE(141369)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t226053[] = {K2_94591}; call(G.eve3_3928, undefined, t226053, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t226047, uint32_t(6)); });
return undefined;
}
// function 127619
Value w15910(const Call& c) { (void)c;   const Value K2_95498 = c.fn->held_()[0];  Value __95516 = c[0]; Value e_95517 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95498, NM(507), SITE(142834)), e_95517)))))), Value((0.3 + (num(e_95517) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95517) * 0.28)))})});
}
// S19 127705
Value w15922(const Call& c) { (void)c;     Value w_95576 = c[0]; Value d_95577 = c[1]; Value h4_95578 = c[2]; Value at19_95579 = c[3]; Value m3_95580 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_95576, d_95577, h4_95578}), at19_95579, m3_95580});
}
// sheetOf 129164
Value w16045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96071 = c[0]; Value h4_96072 = c[1]; 
Value m3_96073 = ({ const Value t229604 = self; Value t229603 = get(t229604, NM(2810), SITE(143454)); if (!truthy(t229603)) { t229603 = construct(global(NM(653), SITE(143456)), nullptr, uint32_t(0)); set(t229604, NM(2810), t229603, SITE(143455)); } t229603; }); Value k_96074 = add(Value((num(w_96071) * 10000.0)), h4_96072);
Value c2_96075 = ({ const Value t229605 = m3_96073; ({ const Value t229606[] = {k_96074}; invoke(t229605, NM(75), SITE(143457), t229606, uint32_t(1)); }); });
if (truthy(c2_96075)) {
{
(void)({ const Value t229607 = m3_96073; ({ const Value t229608[] = {k_96074}; invoke(t229607, NM(115), SITE(143458), t229608, uint32_t(1)); }); });
(void)({ const Value t229609 = m3_96073; ({ const Value t229610[] = {k_96074, c2_96075}; invoke(t229609, NM(76), SITE(143459), t229610, uint32_t(2)); }); });
return c2_96075;
}
}
double sum5_96076 = (num(w_96071) * num(h4_96072));
for (Walk t229611(({ const Value t229612 = m3_96073; invoke(t229612, NM(1419), SITE(143460), nullptr, uint32_t(0)); })); t229611.next();) { Value q2_96077 = t229611.now();
(void)(sum5_96076 = ({ double t229614 = sum5_96076; (t229614 + ({ Value t229613 = get(get(q2_96077, NM(1626), SITE(143461)), NM(29), SITE(143462)); (num(t229613) * num(get(get(q2_96077, NM(1626), SITE(143463)), NM(42), SITE(143464)))); })); }));
}
for (Walk t229615(m3_96073); t229615.next();) { const Value t229616 = listOf(t229615.now()); Value n3_96078 = element(t229616, 0.0); Value q2_96079 = element(t229616, 1.0);
{
if ((sum5_96076 < 8000000.0)) {
break;
}
(void)(sum5_96076 = ({ double t229618 = sum5_96076; (t229618 - ({ Value t229617 = get(get(q2_96079, NM(1626), SITE(143465)), NM(29), SITE(143466)); (num(t229617) * num(get(get(q2_96079, NM(1626), SITE(143467)), NM(42), SITE(143468)))); })); }));
(void)({ Value t229621 = get(q2_96079, NM(1626), SITE(143471)); ({ const double t229620 = ({ const double t229619 = 1.0; set(get(q2_96079, NM(1626), SITE(143469)), NM(42), Value(t229619), SITE(143470)); t229619; }); set(t229621, NM(29), Value(t229620), SITE(143472)); t229620; }); });
(void)({ const Value t229622 = m3_96073; ({ const Value t229623[] = {n3_96078}; invoke(t229622, NM(115), SITE(143473), t229623, uint32_t(1)); }); });
}
}
(void)({ const Value t229624 = m3_96073; ({ const Value t229625[] = {k_96074, (c2_96075 = ({ const Value t229626[] = {w_96071, h4_96072}; call(G.sheet_4180, undefined, t229626, uint32_t(2)); }))}; invoke(t229624, NM(76), SITE(143474), t229625, uint32_t(2)); }); });
return c2_96075;
}
// across2 129939
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value l_96229 = c[0]; Value d_96230 = c[1]; 
double j_96231 = 1.0;
while ((({ double t229870 = j_96231; (t229870 < (num(lengthOf(l_96229, SITE(143708))) - 1.0)); }) && less(get(element(l_96229, j_96231), NM(473), SITE(143709)), d_96230, 0))) {
(j_96231 = (j_96231 + 1.0));
}
Value a2_96232 = element(l_96229, (j_96231 - 1.0)); Value b_96233 = element(l_96229, j_96231);
return ({ const Value t229871[] = {get(a2_96232, NM(140), SITE(143710)), get(b_96233, NM(140), SITE(143711)), ({ const Value t229872[] = {Value(({ double t229874 = (num(d_96230) - num(get(a2_96232, NM(473), SITE(143712)))); (t229874 / Jmax(0.01, ({ Value t229873 = get(b_96233, NM(473), SITE(143713)); (num(t229873) - num(get(a2_96232, NM(473), SITE(143714)))); }))); }))}; call(G.clamp4_264, undefined, t229872, uint32_t(1)); })}; call(G.mix3_265, undefined, t229871, uint32_t(3)); });
}
// function 130452
Value w16106(const Call& c) { (void)c;   const Value r4_96281 = c.fn->held_()[0];  Value q2_96282 = c[0]; 
return Value(less(r4_96281, element(q2_96282, 1.0), 0));
}
// pane8 131107
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96401 = c[0]; Value p_96402 = c[1]; Value t230058 = c[2]; if (t230058.undef()) t230058 = G.LAMP6_4296; Value col_96403 = t230058; 
for (Walk t230059(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230059.next();) { Value n3_96404 = t230059.now();
(void)({ const Value t230060 = L5_96401; ({ const Value t230061[] = {element(p_96402, n3_96404), col_96403, Value(G.CEIL_4299), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t230060, NM(691), SITE(143826), t230061, uint32_t(7)); }); });
}
return undefined;
}
// ball 133284
Value w16307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97522 = c[0]; Value y_97523 = c[1]; Value d_97524 = c[2]; Value r4_97525 = c[3]; Value c2_97526 = c[4]; Value t231719 = c[5]; if (t231719.undef()) t231719 = Value(0.82); Value flat12_97527 = t231719; 
if (!truthy(get(self, NM(1850), SITE(144755)))) {
{
double a2_97530 = (std::sin(({ double t231720 = (num(X_97522) * 7.0); (t231720 + (num(y_97523) * 3.0)); })) * 0.5);
(void)({ const Value t231721 = self; ({ const Value t231722[] = {X_97522, y_97523, Value((num(r4_97525) * 0.9)), d_97524, ({ const Value t231723[] = {c2_97526, Value(0.8)}; call(G.dim10_4391, undefined, t231723, uint32_t(2)); })}; invoke(t231721, NM(349), SITE(144756), t231722, uint32_t(5)); }); });
for (Walk t231724(listed({Value(0.2), Value(1.9), Value(3.3)})); t231724.next();) { Value t_97531 = t231724.now();
(void)({ const Value t231725 = self; ({ const Value t231726[] = {add(X_97522, Value(((std::cos(num(add(t_97531, Value(a2_97530)))) * num(r4_97525)) * 0.55))), add(y_97523, Value((((std::sin(num(add(t_97531, Value(a2_97530)))) * num(r4_97525)) * 0.5) * num(flat12_97527)))), Value((num(r4_97525) * 0.52)), Value((num(d_97524) - 0.01)), ({ const Value t231727[] = {c2_97526, Value(0.88)}; call(G.dim10_4391, undefined, t231727, uint32_t(2)); })}; invoke(t231725, NM(349), SITE(144757), t231726, uint32_t(5)); }); });
}
(void)({ const Value t231728 = self; ({ const Value t231729[] = {add(X_97522, Value((num(r4_97525) * 0.12))), add(y_97523, Value(((num(r4_97525) * 0.34) * num(flat12_97527)))), Value((num(r4_97525) * 0.5)), Value((num(d_97524) - 0.02)), ({ const Value t231730[] = {c2_97526, Value(1.1)}; call(G.dim10_4391, undefined, t231730, uint32_t(2)); })}; invoke(t231728, NM(349), SITE(144758), t231729, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97528 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97529 = 7.0;
{ double k_97532 = 0.0;
for (; (k_97532 < 3.0); (k_97532 = (k_97532 + 1.0))) {
{ double i_97533 = 0.0;
for (; (i_97533 < n3_97529); (i_97533 = (i_97533 + 1.0))) {
{
double a2_97534 = (((({ double t231733 = i_97533; (t231733 + (k_97532 * 0.5)); }) / n3_97529) * M_PI) * 2.0); double b_97535 = (a2_97534 + ((M_PI * 2.0) / n3_97529)); Value P15_97536 = Value(function(w16308, "P15", 2, {X_97522, r4_97525, y_97523, flat12_97527, d_97524}, 2));
(void)({ const Value t231734 = self; ({ const Value t231735[] = {listed({({ const Value t231736[] = {element(R6_97528, k_97532), Value(a2_97534)}; call(P15_97536, undefined, t231736, uint32_t(2)); }), ({ const Value t231737[] = {element(R6_97528, k_97532), Value(b_97535)}; call(P15_97536, undefined, t231737, uint32_t(2)); }), ({ const Value t231738[] = {element(R6_97528, (k_97532 + 1.0)), Value(b_97535)}; call(P15_97536, undefined, t231738, uint32_t(2)); }), ({ const Value t231739[] = {element(R6_97528, (k_97532 + 1.0)), Value(a2_97534)}; call(P15_97536, undefined, t231739, uint32_t(2)); })}), ({ const Value t231740[] = {c2_97526, Value(({ Value t231742 = ({ Value t231741 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t231741, k_97532); }); (num(t231742) * (1.0 + (0.09 * std::sin(num(add(Value((i_97533 * 2.4)), X_97522)))))); }))}; call(G.dim10_4391, undefined, t231740, uint32_t(2)); }), Value(3.0), Value(((k_97532 == 2.0) ? 1.0 : 0.0))}; invoke(t231734, NM(169), SITE(144759), t231735, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// tank 133399
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97609 = c[0]; Value d_97610 = c[1]; Value t231909 = c[2]; if (t231909.undef()) t231909 = Value(13.0); Value h4_97611 = t231909; Value t231910 = c[3]; if (t231910.undef()) t231910 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97612 = t231910; 
(void)({ const Value t231911 = self; ({ const Value t231912[] = {X_97609, d_97610}; invoke(t231911, NM(81), SITE(144826), t231912, uint32_t(2)); }); });
double r4_97613 = 2.6;
for (Walk t231913(listed({Value((-1.7)), Value(1.7)})); t231913.next();) { Value a2_97614 = t231913.now();
for (Walk t231914(listed({Value((-1.7)), Value(1.7)})); t231914.next();) { Value e_97615 = t231914.now();
(void)({ const Value t231915 = self; ({ const Value t231916[] = {Value((num(add(X_97609, a2_97614)) - 0.2)), add(add(X_97609, a2_97614), Value(0.2)), Value((num(add(d_97610, e_97615)) - 0.2)), add(add(d_97610, e_97615), Value(0.2)), Value(0.0), h4_97611, ({ const Value t231917[] = {c2_97612, Value(0.84)}; call(G.dim10_4391, undefined, t231917, uint32_t(2)); })}; invoke(t231915, NM(488), SITE(144827), t231916, uint32_t(7)); }); });
}
}
for (Walk t231918(listed({Value((num(h4_97611) * 0.33)), Value((num(h4_97611) * 0.66))})); t231918.next();) { Value y_97616 = t231918.now();
(void)({ const Value t231919 = self; ({ const Value t231920[] = {Value((num(X_97609) - 1.8)), add(X_97609, Value(1.8)), Value((num(d_97610) - 1.8)), add(d_97610, Value(1.8)), y_97616, add(y_97616, Value(0.25)), ({ const Value t231921[] = {c2_97612, Value(0.78)}; call(G.dim10_4391, undefined, t231921, uint32_t(2)); })}; invoke(t231919, NM(488), SITE(144828), t231920, uint32_t(7)); }); });
}
{ double i_97617 = 0.0;
for (; (i_97617 < 8.0); (i_97617 = (i_97617 + 1.0))) {
{
double a2_97618 = ((((i_97617 + 0.5) / 8.0) * M_PI) * 2.0); double b_97619 = (a2_97618 + (M_PI / 4.0)); double f3_97621 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97618 + 0.4))))));
if ((!truthy(get(self, NM(1850), SITE(144829))) && (std::sin(((a2_97618 + b_97619) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231923 = self; ({ const Value t231924[] = {listed({f16315(a2_97618, r4_97613, h4_97611, X_97609, d_97610), f16315(b_97619, r4_97613, h4_97611, X_97609, d_97610), f16315(b_97619, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(a2_97618, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610)}), ({ const Value t231925[] = {c2_97612, Value(f3_97621)}; call(G.dim10_4391, undefined, t231925, uint32_t(2)); })}; invoke(t231923, NM(169), SITE(144830), t231924, uint32_t(2)); }); });
(void)({ const Value t231926 = self; ({ const Value t231927[] = {listed({f16315(a2_97618, (r4_97613 + 0.02), add(h4_97611, Value(2.2)), X_97609, d_97610), f16315(b_97619, (r4_97613 + 0.02), add(h4_97611, Value(2.2)), X_97609, d_97610), f16315(b_97619, (r4_97613 + 0.02), add(h4_97611, Value(2.7)), X_97609, d_97610), f16315(a2_97618, (r4_97613 + 0.02), add(h4_97611, Value(2.7)), X_97609, d_97610)}), ({ const Value t231928[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97621)}; call(G.dim10_4391, undefined, t231928, uint32_t(2)); })}; invoke(t231926, NM(169), SITE(144831), t231927, uint32_t(2)); }); });
(void)({ const Value t231929 = self; ({ const Value t231930[] = {listed({f16315(a2_97618, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(b_97619, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(b_97619, 0.2, add(h4_97611, Value(4.0)), X_97609, d_97610), f16315(a2_97618, 0.2, add(h4_97611, Value(4.0)), X_97609, d_97610)}), ({ const Value t231931[] = {c2_97612, Value((f3_97621 * 1.05))}; call(G.dim10_4391, undefined, t231931, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231929, NM(169), SITE(144832), t231930, uint32_t(4)); }); });
}
} }
for (Walk t231932(listed({Value((-0.2)), Value(0.2)})); t231932.next();) { Value e_97625 = t231932.now();
(void)({ const Value t231933 = self; ({ const Value t231934[] = {add(add(X_97609, Value(1.95)), e_97625), Value((num(d_97610) - 1.95)), Value(0.0), h4_97611, Value(0.05), get(G.C2_4392, NM(1848), SITE(144833))}; invoke(t231933, NM(700), SITE(144834), t231934, uint32_t(6)); }); });
}
{ double i_97626 = 0.0;
for (; ({ double t231936 = i_97626; (t231936 < (num(h4_97611) / 0.8)); }); (i_97626 = (i_97626 + 1.0))) {
(void)({ const Value t231937 = self; ({ const Value t231938[] = {add(X_97609, Value(1.75)), add(X_97609, Value(2.15)), Value((0.4 + (i_97626 * 0.8))), Value((0.45 + (i_97626 * 0.8))), Value((num(d_97610) - 1.95)), get(G.C2_4392, NM(1848), SITE(144835))}; invoke(t231937, NM(568), SITE(144836), t231938, uint32_t(6)); }); });
} }
return undefined;
}
// plant 135971
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98480 = c[0]; Value name_98481 = c[1]; Value pick7_98482 = c[2]; 
Value G23_98483 = element(get(K2_98480, NM(508), SITE(146050)), name_98481);
if (!truthy(G23_98483)) {
return null;
}
return ({ const Value t234262 = ({ const Value t234258 = self; ({ const Value t234259[] = {add(TX(2594), name_98481), pick7_98482, Value(function(w16478, "", 1, {G23_98483, pick7_98482, K2_98480, name_98481, self}, 2))}; invoke(t234258, NM(1734), SITE(146051), t234259, uint32_t(3)); }); }); !truthy(t234262) ? t234262 : ({ const Value t234260 = self; ({ const Value t234261[] = {name_98481, pick7_98482}; invoke(t234260, NM(2357), SITE(146052), t234261, uint32_t(2)); }); }); });
}
// function 136479
Value w16571(const Call& c) { (void)c;   const double last4_98979 = num(c.fn->held_()[0]);  Value v_98984 = c[0]; 
return Value(less(v_98984, Value((last4_98979 - 30.0)), 0));
}
// Q6 136628
Value f16607(Value x02_99199, Value x12_99200, double y02_99201, double y12_99202, Value col_99203, Value L5_99121, Value pt_99123, Value p_99196, Value s2_99197) { Globals& G = *now_; 
return ({ const Value t235477 = L5_99121; ({ const Value t235478[] = {({ const Value t235479[] = {p_99196, x02_99199, Value(y02_99201)}; call(pt_99123, undefined, t235479, uint32_t(3)); }), ({ const Value t235480[] = {p_99196, x12_99200, Value(y02_99201)}; call(pt_99123, undefined, t235480, uint32_t(3)); }), ({ const Value t235481[] = {p_99196, x12_99200, Value(y12_99202)}; call(pt_99123, undefined, t235481, uint32_t(3)); }), ({ const Value t235482[] = {p_99196, x02_99199, Value(y12_99202)}; call(pt_99123, undefined, t235482, uint32_t(3)); }), ({ const Value t235483[] = {col_99203, s2_99197}; call(G.dim12_4489, undefined, t235483, uint32_t(2)); }), Value(18.0)}; invoke(t235477, NM(767), SITE(146774), t235478, uint32_t(6)); }); });
}
// half6 136675
double f16615(Value s2_99273, Value d_99233) { 
return std::sqrt(Jmax(0.0, ({ double t235576 = Jpow((num(get(d_99233, NM(329), SITE(146837))) - 3.0), 2.0); (t235576 - Jpow((num(s2_99273) - num(get(d_99233, NM(331), SITE(146838)))), 2.0)); })));
}
// drop 137067
Value w16730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(147302)))) {
(void)({ const Value t236191 = get(get(self, NM(1424), SITE(147303)), NM(537), SITE(147304)); ({ const Value t236192[] = {get(self, NM(174), SITE(147305))}; invoke(t236191, NM(1144), SITE(147306), t236192, uint32_t(1)); }); });
}
(void)({ const Value t236193 = null; set(self, NM(174), t236193, SITE(147307)); t236193; });
return undefined;
}
// one11 137241
Value f16747(Value c3_99885, double n4_99886, Value d_99879) { Globals& G = *now_; 
(void)({ Value t236419 = get(c3_99885, NM(1626), SITE(147562)); ({ const Value t236418 = get(d_99879, NM(1013), SITE(147561)); set(t236419, NM(29), t236418, SITE(147563)); t236418; }); });
(void)({ Value t236421 = get(c3_99885, NM(1626), SITE(147565)); ({ const Value t236420 = get(d_99879, NM(552), SITE(147564)); set(t236421, NM(42), t236420, SITE(147566)); t236420; }); });
(void)({ const Value t236422 = c3_99885; ({ const Value t236423[] = {get(d_99879, NM(779), SITE(147567)), Value(0.0), Value(0.0), Value((-num(get(d_99879, NM(779), SITE(147568))))), Value(({ double t236424 = (-num(element(get(d_99879, NM(488), SITE(147569)), 0.0))); (t236424 * num(get(d_99879, NM(779), SITE(147570)))); })), Value(({ Value t236425 = element(get(d_99879, NM(488), SITE(147571)), 3.0); (num(t236425) * num(get(d_99879, NM(779), SITE(147572)))); }))}; invoke(t236422, NM(118), SITE(147573), t236423, uint32_t(6)); }); });
{ try {
(void)({ const Value t236427 = d_99879; ({ const Value t236428[] = {({ const Value t236429[] = {c3_99885, Value(n4_99886), Value((1.0 / num(get(d_99879, NM(779), SITE(147574)))))}; construct(G.Brush_3658, t236429, uint32_t(3)); })}; invoke(t236427, NM(193), SITE(147575), t236428, uint32_t(1)); }); });
}
 catch (Thrown& t236426) { (void)t236426; 
} }
return undefined;
}
// gather 137311
Value w16758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99951 = construct(global(NM(653), SITE(147631)), nullptr, uint32_t(0)); Value q2_99952 = get(self, NM(779), SITE(147632));
(void)({ const Value t236491 = f3692(q2_99952); set(self, NM(3459), t236491, SITE(147633)); t236491; });
(void)({ const Value t236493 = ({ const Value t236492[] = {q2_99952}; call(G.lockFolk_3804, undefined, t236492, uint32_t(1)); }); set(self, NM(2426), t236493, SITE(147634)); t236493; });
for (Walk t236494(get(self, NM(3459), SITE(147635))); t236494.next();) { Value e_99962 = t236494.now();
(void)({ Value t236495 = get(e_99962, NM(221), SITE(147636)); f16759(t236495, 12.0, 0.0, 6.2, 33.0, get(e_99962, NM(193), SITE(147637)), undefined, D11_99951); });
}
for (Walk t236496(get(self, NM(2426), SITE(147638))); t236496.next();) { Value e_99963 = t236496.now();
(void)({ Value t236497 = get(e_99963, NM(221), SITE(147639)); f16759(t236497, 2.4, 0.1, 2.5, 58.0, get(e_99963, NM(193), SITE(147640)), undefined, D11_99951); });
}
if (equal(get(q2_99952, NM(83), SITE(147641)), TX(273))) {
{ Box* i_99964 = box(Value(0.0));
for (bool t236498 = false;; t236498 = true) { if (t236498) { i_99964 = box(i_99964->v); (i_99964->v = Value((num(i_99964->v) + 1.0)));
 } if (!less(i_99964->v, Value(6.0), 0)) break;
(void)({ Value t236499 = add(TX(13890), i_99964->v); f16759(t236499, 12.0, 0.0, 3.2, 13.0, Value(function(w16760, "", 1, {Value(reinterpret_cast<uint64_t>(i_99964), 0)}, 2)), Value(true), D11_99951); });
} }
}

(void)f16759(TX(13891), 6.4, 0.0, 1.05, 44.0, f16761(6.4, 1.05, ({ const Value t236500 = get(q2_99952, NM(91), SITE(147642)); invoke(t236500, NM(1697), SITE(147643), nullptr, uint32_t(0)); }), undefined), undefined, D11_99951);
(void)f16759(TX(13892), 3.6, 0.0, 0.52, 60.0, f16761(3.6, 0.52, (truthy(get(q2_99952, NM(271), SITE(147644))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99951);
(void)({ const Value t236501 = get(q2_99952, NM(1718), SITE(147645)); ({ const Value t236502[] = {Value(function(w16763, "", 2, {D11_99951}, 2))}; invoke(t236501, NM(21), SITE(147646), t236502, uint32_t(1)); }); });
return D11_99951;
}
// folkOf 140582
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value w_100456 = c[0]; 
return ({ const Value t237537 = ({ Value t237534; t237534 = ({ const Value t237536 = ({ const Value t237535[] = {w_100456}; call(G.siteOf_4415, undefined, t237535, uint32_t(1)); }); if (t237536.none()) goto L237533; get(t237536, NM(579), SITE(148372)); }); L237533: t237534; }); truthy(t237537) ? t237537 : null; });
}
// worn 141320
Value w16964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100636 = c[0]; Value side8_100637 = c[1]; Value h4_100638 = c[2]; Value d_100639 = c[3]; 
Value H7_100640 = ({ const Value t237978 = get(p_100636, NM(552), SITE(148751)); !t237978.none() ? t237978 : ({ const Value t237976 = get(self, NM(4), SITE(148752)); ({ const Value t237977[] = {get(p_100636, NM(103), SITE(148753))}; invoke(t237976, NM(42), SITE(148754), t237977, uint32_t(1)); }); }); }); double rise_100641 = ((num(h4_100638) - num(H7_100640)) - 3.0); Value X_100642 = get(p_100636, NM(103), SITE(148755));
if (truthy(({ const Value t237981 = ({ const Value t237980 = ({ const Value t237979 = get(self, NM(548), SITE(148756)); truthy(t237979) ? t237979 : get(get(self, NM(4), SITE(148757)), NM(457), SITE(148758)); }); truthy(t237980) ? t237980 : Value(less(d_100639, Value(24.0), 0)); }); truthy(t237981) ? t237981 : Value((rise_100641 < 2.0)); }))) {
return h4_100638;
}
Value steep3_100643 = ({ const Value t237982[] = {Value((rise_100641 / num(d_100639))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237982, uint32_t(3)); });
if (less(steep3_100643, Value(0.02), 0)) {
return h4_100638;
}
Value sd_100644 = ({ Value t237983 = get(get(self, NM(4), SITE(148759)), NM(516), SITE(148760)); add(t237983, Value((less(side8_100637, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100645 = add(X_100642, Value((34.0 * num(({ const Value t237984[] = {sd_100644, Value(1400.0), Value((num(d_100639) / 130.0)), Value((num(X_100642) / 420.0))}; call(G.noise2_270, undefined, t237984, uint32_t(4)); }))))); Value far8_100646 = ({ const Value t237985[] = {d_100639, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237985, uint32_t(3)); }); double a2_100648 = (less(far8_100646, Value(1.0), 0) ? ({ double t237987 = f16965(({ const Value t237986[] = {sd_100644, Value(1401.0), Value((num(x_100645) / 62.0))}; call(G.noise_269, undefined, t237986, uint32_t(3)); })); (t237987 * (1.0 - num(far8_100646))); }) : 0.0); double b_100649 = f16965(({ const Value t237988[] = {sd_100644, Value(1402.0), Value((num(x_100645) / 190.0)), Value((num(d_100639) / 1500.0))}; call(G.noise2_270, undefined, t237988, uint32_t(4)); }));
return Value((num(h4_100638) - ({ double t237990 = ((num(steep3_100643) * num(({ const Value t237989[] = {d_100639, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237989, uint32_t(3)); }))) * Jmin(44.0, (rise_100641 * 0.22))); (t237990 * ((0.55 * a2_100648) + ((0.45 + (0.55 * num(far8_100646))) * b_100649))); })));
}
// eased 141519
Value w16988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(548), SITE(148980))) && !truthy(get(get(self, NM(4), SITE(148981)), NM(457), SITE(148982)))));
}
// water 141676
Value w17002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100951 = c[0]; Value z_100952 = c[1]; Value h4_100953 = c[2]; Value t238548 = c[3]; if (t238548.undef()) t238548 = Value(false); Value true__100954 = t238548; 
Value w_100955 = get(self, NM(4), SITE(149182)); Value l_100956 = get(self, NM(104), SITE(149183)); const Value t238551 = listOf(({ const Value t238549 = w_100955; ({ const Value t238550[] = {X_100951}; invoke(t238549, NM(658), SITE(149184), t238550, uint32_t(1)); }); })); Value a2_100957 = element(t238551, 0.0); Value b_100958 = element(t238551, 1.0); Value t_100959 = element(t238551, 2.0); Value A3_100960 = element(get(l_100956, NM(619), SITE(149185)), a2_100957); Value B14_100961 = element(get(l_100956, NM(619), SITE(149186)), b_100958); Value rv_100962 = ({ const Value t238552 = get(A3_100960, NM(676), SITE(149187)); truthy(t238552) ? t238552 : get(B14_100961, NM(676), SITE(149188)); });
if (truthy(({ const Value t238553 = rv_100962; !truthy(t238553) ? t238553 : Value(less(h4_100953, get(rv_100962, NM(677), SITE(149189)), 0)); }))) {
return get(rv_100962, NM(677), SITE(149190));
}
if ((less(h4_100953, Value(0.2), 0) && less(({ const Value t238554 = l_100956; ({ const Value t238555[] = {X_100951, z_100952, listed({a2_100957, b_100958, t_100959})}; invoke(t238554, NM(3274), SITE(149191), t238555, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t238561 = less(z_100952, Value(45.0), 1); !t238561 ? Value(t238561) : ({ Value t238557; t238557 = ({ const Value t238558 = get(l_100956, NM(561), SITE(149192)); const Value t238559 = get(t238558, NM(729), SITE(149193)); if (t238559.none()) goto L238556; ({ const Value t238560[] = {X_100951, z_100952}; call(t238559, t238558, t238560, uint32_t(2)); }); }); L238556: t238557; }); }))) {
return (truthy(true__100954) ? ({ const Value t238562 = get(l_100956, NM(561), SITE(149194)); ({ const Value t238563[] = {X_100951, z_100952}; invoke(t238562, NM(81), SITE(149195), t238563, uint32_t(2)); }); }) : h4_100953);
}
return null;
}
// pt 142025
Value f17064(Value A3_101319, Value B14_101320, double f3_101321) { 
return ({ const Value t239461 = get(A3_101319, NM(124), SITE(149996)); ({ const Value t239462[] = {Value(function(w17065, "", 2, {B14_101320, Value(f3_101321)}, 2))}; invoke(t239461, NM(16), SITE(149997), t239462, uint32_t(1)); }); });
}
// function 142884
Value w17222(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102155 = c[0]; 
(void)f1264(K2_102155, get(i_102109, NM(532), SITE(151834)), 0.0, undefined, undefined);
return undefined;
}
// function 142944
Value w17231(const Call& c) { (void)c;     Value p2_102174 = c[0]; 
return get(p2_102174, NM(552), SITE(151857));
}
// ashore 143117
Value w17238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102240 = c[0]; Value w2_102241 = c[1]; 
if ((!truthy(({ Value t241359; t241359 = ({ const Value t241361 = ({ const Value t241360 = get(get(get(self, NM(4), SITE(151902)), NM(104), SITE(151903)), NM(1485), SITE(151904)); if (t241360.none()) goto L241358; element(t241360, get(g_102240, NM(603), SITE(151905))); }); if (t241361.none()) goto L241358; get(t241361, NM(267), SITE(151906)); }); L241358: t241359; })) || less(get(g_102240, NM(522), SITE(151907)), Value(70.0), 2))) {
return get(g_102240, NM(522), SITE(151908));
}
const Value t241364 = listOf(({ const Value t241362 = w2_102241; ({ const Value t241363[] = {get(g_102240, NM(103), SITE(151909))}; invoke(t241362, NM(658), SITE(151910), t241363, uint32_t(1)); }); })); Value a2_102242 = element(t241364, 0.0); Value b_102243 = element(t241364, 1.0); Value R6_102244 = get(get(get(self, NM(4), SITE(151911)), NM(104), SITE(151912)), NM(649), SITE(151913)); Value q2_102245 = ({ const Value t241365 = get(element(R6_102244, a2_102242), NM(676), SITE(151914)); truthy(t241365) ? t241365 : get(element(R6_102244, b_102243), NM(676), SITE(151915)); });
if ((!truthy(q2_102245) || ({ Value t241368 = ({ const Value t241366 = get(self, NM(3404), SITE(151916)); ({ const Value t241367[] = {get(g_102240, NM(103), SITE(151917)), get(g_102240, NM(522), SITE(151918))}; invoke(t241366, NM(81), SITE(151919), t241367, uint32_t(2)); }); }); less(t241368, add(get(q2_102245, NM(677), SITE(151920)), Value(0.3)), 3); }))) {
return get(g_102240, NM(522), SITE(151921));
}
Value z_102246 = add(({ const Value t241369[] = {w2_102241, get(g_102240, NM(103), SITE(151922))}; call(G.far3_1114, undefined, t241369, uint32_t(2)); }), Value(24.0));
return (less(z_102246, Value(200.0), 0) ? Value(0.0) : z_102246);
}
// function 143856
Value w17311(const Call& c) { (void)c;     Value e_102796 = c[0]; 
return listed({get(e_102796, NM(532), SITE(153266)), get(e_102796, NM(2433), SITE(153267)), get(e_102796, NM(3552), SITE(153268))});
}
// l 143982
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102887 = c[0]; Value t242811 = c[1]; if (t242811.undef()) t242811 = Value(0.5); Value w_102888 = t242811; Value t242812 = c[2]; if (t242812.undef()) t242812 = TX(123); Value col_102889 = t242812; Value t242813 = c[3]; if (t242813.undef()) t242813 = Value(0.8); Value a2_102890 = t242813; 
if (truthy(({ const Value t242815 = ({ const Value t242814 = get(self, NM(775), SITE(153429)); !truthy(t242814) ? t242814 : get(self, NM(284), SITE(153430)); }); !truthy(t242815) ? t242815 : element(G.FOLD_4755, col_102889); }))) {
{
Value c2_102891 = get(self, NM(186), SITE(153431));
(void)({ const Value t242816 = c2_102891; invoke(t242816, NM(35), SITE(153432), nullptr, uint32_t(0)); });
(void)({ const Value t242817 = c2_102891; ({ const Value t242818[] = {get(self, NM(284), SITE(153433))}; invoke(t242817, NM(121), SITE(153434), t242818, uint32_t(1)); }); });
(void)({ const Value t242819 = self; ({ const Value t242820[] = {element(({ const Value t242821[] = {d_102887}; call(G.path3_4750, undefined, t242821, uint32_t(1)); }), 0.0), w_102888, col_102889, a2_102890}; invoke(t242819, NM(49), SITE(153435), t242820, uint32_t(4)); }); });
(void)({ const Value t242822 = c2_102891; invoke(t242822, NM(40), SITE(153436), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t242823 = self; ({ const Value t242824[] = {element(({ const Value t242825[] = {d_102887}; call(G.path3_4750, undefined, t242825, uint32_t(1)); }), 0.0), w_102888, col_102889, a2_102890}; invoke(t242823, NM(49), SITE(153437), t242824, uint32_t(4)); }); });
}
return undefined;
}
// add10 145381
Value w17374(const Call& c) { (void)c;     Value a2_103047 = c[0]; Value b_103048 = c[1]; Value t243083 = c[2]; if (t243083.undef()) t243083 = Value(1.0); Value k_103049 = t243083; 
return ({ const Value t243084 = a2_103047; ({ const Value t243085[] = {Value(function(w17375, "", 2, {b_103048, k_103049}, 2))}; invoke(t243084, NM(16), SITE(153613), t243085, uint32_t(1)); }); });
}
// constructor 145391
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103063 = c[0]; 
(void)({ const Value t243107 = t_103063; set(self, NM(174), t243107, SITE(153618)); t243107; });
(void)({ const Value t243108 = Value(object()); set(self, NM(3565), t243108, SITE(153619)); t243108; });
(void)({ const Value t243109 = Value(array()); set(self, NM(100), t243109, SITE(153620)); t243109; });
Value c2_103064 = get(t_103063, NM(186), SITE(153621)); double w_103065 = std::floor((num(get(t_103063, NM(863), SITE(153622))) / 34.0)); double h4_103066 = std::floor((num(get(t_103063, NM(863), SITE(153623))) * 0.017)); double y_103067 = ((num(get(t_103063, NM(863), SITE(153624))) - h4_103066) - 1.0);
(void)({ const Value t243110 = c2_103064; invoke(t243110, NM(35), SITE(153625), nullptr, uint32_t(0)); });
(void)({ const Value t243111 = c2_103064; ({ const Value t243112[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243111, NM(118), SITE(153626), t243112, uint32_t(6)); }); });
(void)({ const Value t243115 = ({ const Value t243113 = global(NM(50), SITE(153627)); ({ const Value t243114[] = {G.TONES_4775}; invoke(t243113, NM(112), SITE(153628), t243114, uint32_t(1)); }); }); ({ const Value t243116[] = {Value(function(w17383, "", 2, {t_103063, Value(w_103065), c2_103064, Value(y_103067), Value(h4_103066), self}, 2))}; invoke(t243115, NM(21), SITE(153629), t243116, uint32_t(1)); }); });
(void)({ const Value t243117 = c2_103064; invoke(t243117, NM(40), SITE(153630), nullptr, uint32_t(0)); });
return self;
}
// nobody 145659
Value w17436(const Call& c) { Globals& G = *now_; (void)c;     Value o_103292 = c[0]; 
return ({ const bool t243438 = !!truthy(get(o_103292, NM(172), SITE(153785))); !t243438 ? Value(t243438) : ({ const Value t243437 = ({ const bool t243435 = !!truthy(get(o_103292, NM(1518), SITE(153786))); t243435 ? Value(t243435) : ({ const Value t243434[] = {get(o_103292, NM(152), SITE(153787))}; call(G.manned_1659, undefined, t243434, uint32_t(1)); }); }); truthy(t243437) ? t243437 : Value(({ Value t243436 = get(o_103292, NM(152), SITE(153788)); isIn(t243436, G.CLOSED_652); })); }); });
}
// function 146092
Value w17487(const Call& c) { (void)c;   const Value o_103433 = c.fn->held_()[0];  Value p_103435 = c[0]; 
Value m3_103436 = ({ const Value t244062 = o_103433; ({ const Value t244063[] = {get(p_103435, NM(1890), SITE(154500))}; invoke(t244062, NM(75), SITE(154501), t244063, uint32_t(1)); }); }); Value t_103437 = ({ const Value t244064 = o_103433; ({ const Value t244065[] = {get(p_103435, NM(1442), SITE(154502))}; invoke(t244064, NM(75), SITE(154503), t244065, uint32_t(1)); }); });
(void)({ const Value t244066 = o_103433; ({ const Value t244067[] = {get(p_103435, NM(1890), SITE(154504))}; invoke(t244066, NM(115), SITE(154505), t244067, uint32_t(1)); }); });
(void)({ const Value t244068 = o_103433; ({ const Value t244069[] = {get(p_103435, NM(1442), SITE(154506))}; invoke(t244068, NM(115), SITE(154507), t244069, uint32_t(1)); }); });
return ({ Obj* t244070 = object(3); copyInto(t244070, p_103435); t244070->put(NM(1890), m3_103436); t244070->put(NM(1442), t_103437); Value{t244070}; });
}
// function 146579
Value w17548(const Call& c) { (void)c;   const Value f3_103708 = c.fn->held_()[0]; const Value r4_103709 = c.fn->held_()[1];  Value i_103738 = c[0]; 
return Value((num(({ Value t244668 = element(f3_103708, i_103738); add(t244668, element(r4_103709, i_103738)); })) / 2.0));
}
// row 146966
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_103994 = c[0]; Value n3_103995 = c[1]; Value q2_103996 = c[2]; 
Value c2_103997 = ({ const Value t245197 = self; Value t245196 = get(t245197, NM(186), SITE(155403)); if (!truthy(t245196)) { t245196 = ({ const Value t245203 = ({ const Value t245198 = global(NM(50), SITE(155405)); ({ const Value t245199[] = {({ const Value t245200 = global(NM(5), SITE(155406)); ({ const Value t245201[] = {TX(19)}; invoke(t245200, NM(41), SITE(155407), t245201, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t245202 = G.W7_4835; (t245202 * G.COLS5_4839); })), Value(G.H6_4836)})}; invoke(t245198, NM(55), SITE(155408), t245199, uint32_t(2)); }); }); ({ const Value t245204[] = {TX(20)}; invoke(t245203, NM(43), SITE(155409), t245204, uint32_t(1)); }); }); set(t245197, NM(186), t245196, SITE(155404)); } t245196; }); Value o_103998 = f839(land3_103994, n3_103995, q2_103996);
(void)({ const Value t245205 = c2_103997; ({ const Value t245206[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245205, NM(118), SITE(155410), t245206, uint32_t(6)); }); });
(void)({ const Value t245207 = c2_103997; ({ const Value t245208[] = {Value(0.0), Value(0.0), Value(({ double t245209 = G.W7_4835; (t245209 * G.COLS5_4839); })), Value(G.H6_4836)}; invoke(t245207, NM(1928), SITE(155411), t245208, uint32_t(4)); }); });
{ double i_103999 = 0.0;
for (; ({ double t245211 = i_103999; (t245211 < G.COLS5_4839); }); (i_103999 = (i_103999 + 1.0))) {
{
(void)({ const Value t245212 = c2_103997; invoke(t245212, NM(35), SITE(155412), nullptr, uint32_t(0)); });
(void)({ const Value t245213 = c2_103997; invoke(t245213, NM(119), SITE(155413), nullptr, uint32_t(0)); });
(void)({ const Value t245214 = c2_103997; ({ const Value t245215[] = {Value((({ double t245216 = i_103999; (t245216 * G.W7_4835); }) + 1.0)), Value(1.0), Value((G.W7_4835 - 2.0)), Value((G.H6_4836 - 2.0))}; invoke(t245214, NM(120), SITE(155414), t245215, uint32_t(4)); }); });
(void)({ const Value t245217 = c2_103997; invoke(t245217, NM(121), SITE(155415), nullptr, uint32_t(0)); });
(void)({ const Value t245218 = c2_103997; ({ const Value t245219[] = {Value(({ double t245220 = (i_103999 + 0.5); (t245220 * G.W7_4835); })), Value((G.H6_4836 - 5.0))}; invoke(t245218, NM(187), SITE(155416), t245219, uint32_t(2)); }); });
(void)({ const Value t245221 = TX(13957); set(c2_103997, NM(27), t245221, SITE(155417)); t245221; });
(void)({ const Value t245222 = c2_103997; invoke(t245222, NM(119), SITE(155418), nullptr, uint32_t(0)); });
(void)({ const Value t245223 = c2_103997; ({ const Value t245224[] = {Value(0.0), Value(0.0), Value(({ double t245225 = (0.3 * G.H6_4836); (t245225 / G.HIGH4_4837); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4842)}; invoke(t245223, NM(324), SITE(155419), t245224, uint32_t(7)); }); });
(void)({ const Value t245226 = c2_103997; invoke(t245226, NM(204), SITE(155420), nullptr, uint32_t(0)); });
double m3_104000 = ({ double t245227 = G.H6_4836; (t245227 / G.HIGH4_4837); });
if (((i_103999 < 12.0) || (i_103999 == 21.0))) {
{
(void)({ const Value t245228 = c2_103997; ({ const Value t245229[] = {Value(m3_104000), Value((-m3_104000))}; invoke(t245228, NM(188), SITE(155421), t245229, uint32_t(2)); }); });
(void)({ double t245231 = ({ double t245230 = (Jmod(i_103999, 6.0) / 6.0); (t245230 * G.TAU61_4842); }); bool t245232 = ((i_103999 > 5.0) && (i_103999 < 12.0)); f842(c2_103997, o_103998, t245231, t245232, (i_103999 == 21.0)); });
}
} else {
(void)f1176(c2_103997, Value(0.0), Value(0.0), Value(m3_104000), ({ Obj* t245233 = object(6); copyInto(t245233, o_103998); t245233->put(NM(784), ((i_103999 < 20.0) ? Value(({ double t245234 = ((i_103999 - 12.0) / 8.0); (t245234 * G.TAU61_4842); })) : ({ 0.0; undefined; }))); t245233->put(NM(361), ((i_103999 < 20.0) ? TX(638) : TX(637))); t245233->put(NM(1077), n3_103995); t245233->put(NM(507), n3_103995); t245233->put(NM(49), TX(649)); Value{t245233}; }));
}
(void)({ const Value t245235 = c2_103997; invoke(t245235, NM(40), SITE(155422), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t245236 = get(self, NM(537), SITE(155423)); ({ const Value t245237[] = {get(self, NM(174), SITE(155424)), get(c2_103997, NM(1626), SITE(155425)), Value(0.0), Value((num(n3_103995) * G.H6_4836)), Value(equal(n3_103995, Value((G.KINDS3_1545 - 1.0))))}; invoke(t245236, NM(204), SITE(155426), t245237, uint32_t(5)); }); });
return undefined;
}
// function 149393
Value w17749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104942 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value time_104951 = c.fn->held_()[2];   
return ({ const Value t248464 = get(self, NM(548), SITE(158319)); ({ const Value t248465[] = {st6_104942, s2_104946, time_104951}; invoke(t248464, NM(2254), SITE(158320), t248465, uint32_t(3)); }); });
}
// function 149443
Value w17753(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1]; const Value here3_104985 = c.fn->held_()[2]; const Value open__104986 = c.fn->held_()[3]; const Value L5_104984 = c.fn->held_()[4];   
return ({ double t248473 = ((num(s2_104946) - num(back6_104958)) - 6.0); f5315(self, s2_104946, t248473, (truthy(get(here3_104985, NM(695), SITE(158327))) ? 0.0 : ({ Value t248472 = ({ const Value t248470 = get(open__104986, NM(542), SITE(158325)); truthy(t248470) ? t248470 : Value(0.0); }); (num(t248472) * (1.0 - num(({ const Value t248471 = get(open__104986, NM(1111), SITE(158326)); truthy(t248471) ? t248471 : Value(0.0); })))); })), L5_104984); });
}
// function 149487
Value w17763(const Call& c) { (void)c;     Value a2_105075 = c[0]; Value b_105076 = c[1]; 
return Value(({ Value t248519 = get(b_105076, NM(522), SITE(158364)); (num(t248519) - num(get(a2_105075, NM(522), SITE(158365)))); }));
}
// function 149563
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104942 = c.fn->held_()[0]; const Value K2_104983 = c.fn->held_()[1]; const Value L5_104984 = c.fn->held_()[2];   
return f4874(self, st6_104942, K2_104983, L5_104984);
}
// w 149639
double f17782(double i_105133, Value L5_105121) { 
return Jmin(1.0, num(({ const Value t248633 = L5_105121; ({ const Value t248634[] = {Value(((i_105133 + 0.5) / 6.0)), Value(0.55)}; invoke(t248633, NM(154), SITE(158463), t248634, uint32_t(2)); }); })));
}
// function 150016
Value w17816(const Call& c) { (void)c;     Value a2_105429 = c[0]; Value b_105430 = c[1]; 
return Value(({ Value t249368 = element(a2_105429, 0.0); (num(t249368) - num(element(b_105430, 0.0))); }));
}
// function 150218
Value w17838(const Call& c) { (void)c;     Value q2_105608 = c[0]; 
return Value((({ Value t249665 = element(q2_105608, 1.0); (num(t249665) - num(element(q2_105608, 0.0))); }) < 16.0));
}
// smooth2 151687
Value w17953(const Call& c) { (void)c;     Value T6_106346 = c[0]; Value i_106347 = c[1]; Value f3_106348 = c[2]; 
double n3_106349 = (num(lengthOf(T6_106346, SITE(160810))) - 1.0); Value b_106350 = element(T6_106346, i_106347); Value c2_106351 = element(T6_106346, Jmin(n3_106349, num(add(i_106347, Value(1.0))))); Value a2_106352 = (truthy(i_106347) ? element(T6_106346, (num(i_106347) - 1.0)) : b_106350); Value d_106353 = element(T6_106346, Jmin(n3_106349, num(add(i_106347, Value(2.0)))));
return add(b_106350, Value(({ double t251293 = (0.5 * num(f3_106348)); (t251293 * ({ double t251292 = (num(c2_106351) - num(a2_106352)); (t251292 + (num(f3_106348) * ({ double t251291 = (({ double t251290 = ({ double t251289 = (2.0 * num(a2_106352)); (t251289 - (5.0 * num(b_106350))); }); (t251290 + (4.0 * num(c2_106351))); }) - num(d_106353)); (t251291 + (num(f3_106348) * (num(add(Value((3.0 * (num(b_106350) - num(c2_106351)))), d_106353)) - num(a2_106352)))); }))); })); })));
}
// pickup 151878
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value o_106423 = c[0]; Value u_106424 = c[1]; Value d_106425 = c[2]; 
double s2_106426 = std::sin((num(({ const Value t251461[] = {Value((num(u_106424) / num(d_106425)))}; call(G.clamp21_5037, undefined, t251461, uint32_t(1)); })) * M_PI));
(void)({ const Value t251462[] = {o_106423, Value((G.STAND2_5056 - (0.36 * s2_106426))), Value((52.0 * s2_106426)), Value((20.0 * s2_106426)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251462, uint32_t(6)); });
(void)({ const Value t251464 = ({ const Value t251463[] = {Value(0.05), Value(0.3), Value(s2_106426)}; call(G.mix12_5038, undefined, t251463, uint32_t(3)); }); put(o_106423, Value(9.0), t251464); t251464; });
(void)({ const Value t251466 = ({ const Value t251465[] = {Value(0.03), Value(0.36), Value(s2_106426)}; call(G.mix12_5038, undefined, t251465, uint32_t(3)); }); put(o_106423, Value(11.0), t251466); t251466; });
return undefined;
}
// leaves 152756
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106659 = c[0]; Value t_106660 = c[1]; 
if (!truthy(get(self, NM(677), SITE(161529)))) {
return undefined;
}
Value g_106661 = get(self, NM(3464), SITE(161530)); Value X_106662 = get(self, NM(321), SITE(161531)); Value c2_106663 = get(self, NM(2210), SITE(161532)); Value hot3_106664 = ({ const Value t252266 = ({ const Value t252264 = self; ({ const Value t252265[] = {t_106660}; invoke(t252264, NM(3796), SITE(161533), t252265, uint32_t(1)); }); }); truthy(t252266) ? t252266 : Value(less(get(t_106660, NM(1326), SITE(161534)), Value(0.02), 1)); }); double w_106665 = (truthy(hot3_106664) ? 1.35 : (truthy(({ const Value t252267 = c2_106663; !truthy(t252267) ? t252267 : Value(equal(get(c2_106663, NM(2178), SITE(161535)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106667 = get(self, NM(1083), SITE(161536)); bool wing4_106668 = equal(get(get(self, NM(186), SITE(161537)), NM(143), SITE(161538)), TX(280)); const Value t252270 = listOf((wing4_106668 ? ({ const Value t252268 = self; ({ const Value t252269[] = {element(get(self, NM(818), SITE(161539)), 0.0), element(get(self, NM(818), SITE(161540)), 1.0)}; invoke(t252268, NM(245), SITE(161541), t252269, uint32_t(2)); }); }) : get(self, NM(818), SITE(161542)))); Value sx_106669 = element(t252270, 0.0); Value sy_106670 = element(t252270, 1.0); Value how_106671 = (truthy(({ const Value t252276 = ({ const Value t252275 = ({ const Value t252274 = ({ const bool t252273 = equal(get(get(self, NM(186), SITE(161545)), NM(143), SITE(161546)), TX(2689)); !t252273 ? Value(t252273) : ({ const Value t252271 = G.LOOSE2_5049; ({ const Value t252272[] = {get(self, NM(532), SITE(161547))}; invoke(t252271, NM(84), SITE(161548), t252272, uint32_t(1)); }); }); }); !truthy(t252274) ? t252274 : Value(less(get(self, NM(677), SITE(161549)), Value(1.0), 1)); }); !truthy(t252275) ? t252275 : Value(!truthy(c2_106663)); }); !truthy(t252276) ? t252276 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(161543)), NM(143), SITE(161544))); Value q2_106672 = Value(array()); Value F6_106673 = listed({Value(0.0), Value(G.AN_5052), Value(0.0)}); Value loose3_106674 = ({ const Value t252283 = ({ const Value t252282 = ({ const Value t252281 = ({ const Value t252280 = ({ const Value t252279 = ({ const Value t252277 = G.LOOSE2_5049; ({ const Value t252278[] = {get(self, NM(532), SITE(161550))}; invoke(t252277, NM(84), SITE(161551), t252278, uint32_t(1)); }); }); !truthy(t252279) ? t252279 : Value(less(get(self, NM(677), SITE(161552)), Value(1.0), 1)); }); !truthy(t252280) ? t252280 : Value(!truthy(c2_106663)); }); !truthy(t252281) ? t252281 : Value(!truthy(hot3_106664)); }); !truthy(t252282) ? t252282 : Value(!equal(how_106671, TX(2689))); }); !truthy(t252283) ? t252283 : Value(!!truthy(get(self, NM(1082), SITE(161553)))); }); bool jam_106675 = (equal(how_106671, TX(137)) || (((!!truthy(c2_106663) && equal(get(c2_106663, NM(2178), SITE(161554)), Value(2.0))) && (equal(how_106671, TX(2689)) || equal(how_106671, TX(78)))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106676 = (equal(how_106671, TX(2689)) && !jam_106675);
Value a2_106677 = ({ const Value t252284 = self; ({ const Value t252285[] = {add(X_106662, sx_106669), Value((((equal(how_106671, TX(13995)) || equal(how_106671, TX(280))) || far8_106676) ? 0.0 : 1.0))}; invoke(t252284, NM(362), SITE(161555), t252285, uint32_t(2)); }); });
(void)({ const bool t252286 = false; set(get(self, NM(2040), SITE(161556)), NM(362), Value(t252286), SITE(161557)); t252286; });
double floor9_106678 = Jmax(0.1, (num(sy_106670) - 0.34));
if (equal(how_106671, TX(4198))) {
(void)({ const Value t252287 = q2_106672; ({ const Value t252288[] = {({ const Value t252289[] = {X_106662, listed({({ const Value t252290[] = {Value(0.0), sx_106669, sy_106670, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106670) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106670) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252290, uint32_t(10)); }), ({ const Value t252291[] = {Value(f18035(0.5, w_106665)), add(sx_106669, Value(0.05)), add(sy_106670, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14032), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252291, uint32_t(10)); }), ({ const Value t252292[] = {Value(f18035(1.1, w_106665)), add(sx_106669, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14030), TX(14030), Value(20.0)}; call(G.key3_5078, undefined, t252292, uint32_t(10)); }), ({ const Value t252293[] = {Value(f18035(1.7, w_106665)), add(sx_106669, Value(0.1)), Value((G.STAND2_5056 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2301), TX(2301), Value(60.0)}; call(G.key3_5078, undefined, t252293, uint32_t(10)); }), ({ const Value t252294[] = {Value(f18035(2.05, w_106665)), add(sx_106669, Value(0.04)), Value((G.STAND2_5056 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252294, uint32_t(10)); }), ({ const Value t252295[] = {Value(f18035(2.4, w_106665)), sx_106669, Value(G.STAND2_5056), Value(0.0), Value(5.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252295, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252289, uint32_t(3)); })}; invoke(t252287, NM(2), SITE(161558), t252288, uint32_t(1)); }); });
} else {
if (equal(how_106671, TX(13995))) {
{
double fl_106680 = Jmax(0.08, (num(sy_106670) - 0.22)); Value e_106681 = get(get(self, NM(186), SITE(161559)), NM(13), SITE(161560)); Value st6_106682 = add(sx_106669, Value(0.3));
(void)({ const Value t252296 = q2_106672; ({ const Value t252297[] = {({ const Value t252298[] = {X_106662, listed({({ const Value t252299[] = {Value(0.0), sx_106669, sy_106670, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106680 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106680 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252299, uint32_t(11)); }), ({ const Value t252300[] = {Value(f18035(0.8, w_106665)), add(sx_106669, Value(0.08)), add(sy_106670, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.36), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(14032), TX(14032), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252300, uint32_t(11)); }), ({ const Value t252301[] = {Value(f18035(1.5, w_106665)), add(sx_106669, Value(0.25)), Value((fl_106680 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.08), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252301, uint32_t(11)); }), ({ const Value t252302[] = {Value(f18035(2.0, w_106665)), add(sx_106669, Value(0.29)), Value((fl_106680 + G.STAND2_5056)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106680 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((fl_106680 + G.AN_5052)), Value(0.0)}), TX(2301), TX(2301), Value(20.0), Value(0.0)}; call(G.key3_5078, undefined, t252302, uint32_t(11)); }), ({ const Value t252303[] = {Value(f18035(2.6, w_106665)), add(sx_106669, Value(0.26)), add(e_106681, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106681) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106681) - 0.2)), Value(0.0)}), TX(14032), TX(14032), Value(88.0)}; call(G.key3_5078, undefined, t252303, uint32_t(10)); }), ({ const Value t252304[] = {Value(f18035(3.1, w_106665)), st6_106682, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5078, undefined, t252304, uint32_t(10)); }), ({ const Value t252305[] = {Value(f18035(3.7, w_106665)), st6_106682, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252305, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252298, uint32_t(3)); })}; invoke(t252296, NM(2), SITE(161561), t252297, uint32_t(1)); }); });
}
} else {
if ((equal(how_106671, TX(177)) || equal(how_106671, TX(280)))) {
{
const Value t252309 = listOf((wing4_106668 ? ({ const Value t252306 = self; ({ const Value t252307[] = {Value((num(element(d_106667, 0.0)) - 0.35)), element(d_106667, 2.0)}; invoke(t252306, NM(245), SITE(161562), t252307, uint32_t(2)); }); }) : listed({Value((num(({ Value t252308 = element(d_106667, 0.0); add(t252308, element(d_106667, 1.0)); })) / 2.0)), element(d_106667, 2.0)}))); Value wx_106683 = element(t252309, 0.0); Value wy_106684 = element(t252309, 1.0); Value f3_106685 = wy_106684; double n3_106686 = Jmax(1.0, Jround(((num(f3_106685) - 0.1) / 0.4))); Value x_106687 = wx_106683; Value k0_106688 = (equal(how_106671, TX(280)) ? listed({({ const Value t252310[] = {Value(0.0), sx_106669, add(sy_106670, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252310, uint32_t(11)); }), ({ const Value t252311[] = {Value(f18035(0.7, w_106665)), sx_106669, add(sy_106670, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(2394), TX(2394), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252311, uint32_t(11)); }), ({ const Value t252312[] = {Value(f18035(1.5, w_106665)), Value((num(sx_106669) - 0.05)), add(add(f3_106685, Value(G.STAND2_5056)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106685, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(0.19)), Value(0.0)}), TX(14030), TX(14030), Value(0.0), Value(0.0)}; call(G.key3_5078, undefined, t252312, uint32_t(11)); }), ({ const Value t252313[] = {Value(f18035(2.1, w_106665)), Value((num(sx_106669) - 0.1)), add(add(f3_106685, Value(G.STAND2_5056)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106685, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106685, Value(0.32)), Value(0.0)}), TX(2301), TX(2301), Value(60.0), Value(0.0)}; call(G.key3_5078, undefined, t252313, uint32_t(11)); }), ({ const Value t252314[] = {Value(f18035(2.7, w_106665)), Value((num(sx_106669) - 0.12)), Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.05), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(90.0), Value(1.0)}; call(G.key3_5078, undefined, t252314, uint32_t(11)); }), ({ const Value t252315[] = {Value(f18035(3.4, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(180.0), Value(1.0)}; call(G.key3_5078, undefined, t252315, uint32_t(11)); }), ({ const Value t252316[] = {Value(f18035(3.9, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(3021), TX(3021), Value(268.0), Value(1.0)}; call(G.key3_5078, undefined, t252316, uint32_t(11)); })}) : listed({({ const Value t252317[] = {Value(0.0), sx_106669, sy_106670, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106685, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252317, uint32_t(10)); }), ({ const Value t252318[] = {Value(f18035(0.8, w_106665)), add(sx_106669, Value(0.05)), sy_106670, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106685, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106685, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5078, undefined, t252318, uint32_t(10)); }), ({ const Value t252319[] = {Value(f18035(1.5, w_106665)), x_106687, add(f3_106685, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.06), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(3021), Value(180.0)}; call(G.key3_5078, undefined, t252319, uint32_t(10)); }), ({ const Value t252320[] = {Value(f18035(2.0, w_106665)), x_106687, Value((num(add(f3_106685, Value(G.STAND2_5056))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), listed({Value(0.0), add(f3_106685, Value(G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(268.0)}; call(G.key3_5078, undefined, t252320, uint32_t(10)); })}));
double tt_106689 = (equal(how_106671, TX(280)) ? 3.9 : 2.0);
{ double i_106690 = 1.0;
for (; (i_106690 <= n3_106686); (i_106690 = (i_106690 + 1.0))) {
{
double y_106691 = (num(f3_106685) * (1.0 - (i_106690 / n3_106686))); double yy_106692 = (num(f3_106685) * (1.0 - ((i_106690 - 1.0) / n3_106686))); Value dn_106693 = listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value((-8.0))}); Value st6_106694 = listed({Value(0.12), Value((yy_106692 + G.AN_5052)), Value((-8.0))}); double o_106695 = Jmod(i_106690, 2.0);
(void)(tt_106689 = (tt_106689 + 0.42));
(void)({ const Value t252322 = k0_106688; ({ const Value t252323[] = {({ const Value t252324[] = {Value(f18035(tt_106689, w_106665)), x_106687, Value(((y_106691 + G.STAND2_5056) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106695) ? dn_106693 : st6_106694), (truthy(o_106695) ? st6_106694 : dn_106693), (truthy(o_106695) ? TX(2394) : TX(278)), (truthy(o_106695) ? TX(278) : TX(2394)), Value(270.0)}; call(G.key3_5078, undefined, t252324, uint32_t(10)); })}; invoke(t252322, NM(2), SITE(161563), t252323, uint32_t(1)); }); });
(void)(tt_106689 = (tt_106689 + 0.32));
(void)({ const Value t252325 = k0_106688; ({ const Value t252326[] = {({ const Value t252327[] = {Value(f18035(tt_106689, w_106665)), x_106687, Value(((y_106691 + G.STAND2_5056) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value(0.0)}), listed({Value(0.0), Value((y_106691 + G.AN_5052)), Value(0.0)}), TX(2394), TX(2394), Value(270.0)}; call(G.key3_5078, undefined, t252327, uint32_t(10)); })}; invoke(t252325, NM(2), SITE(161564), t252326, uint32_t(1)); }); });
}
} }
(void)({ const Value t252328 = k0_106688; ({ const Value t252329[] = {({ const Value t252330[] = {Value(f18035((tt_106689 + 0.5), w_106665)), x_106687, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(270.0)}; call(G.key3_5078, undefined, t252330, uint32_t(10)); })}; invoke(t252328, NM(2), SITE(161565), t252329, uint32_t(1)); }); });
(void)({ const Value t252331 = q2_106672; ({ const Value t252332[] = {({ const Value t252333[] = {X_106662, k0_106688, Value(true)}; call(G.clip_5093, undefined, t252333, uint32_t(3)); }), ({ const Value t252334[] = {Value(180.0), Value(0.5)}; call(G.turn5_5090, undefined, t252334, uint32_t(2)); })}; invoke(t252331, NM(2), SITE(161566), t252332, uint32_t(2)); }); });
if (equal(how_106671, TX(177))) {
(void)({ const double t252335 = 1.0; set(self, NM(3770), Value(t252335), SITE(161567)); t252335; });
} else {
(void)({ const bool t252336 = true; set(self, NM(137), Value(t252336), SITE(161568)); t252336; });
}
(void)({ const double t252337 = 0.25; set(a2_106677, NM(3755), Value(t252337), SITE(161569)); t252337; });
}
} else {
if (equal(how_106671, TX(776))) {
{
Value S44_106696 = sy_106670; Value x_106697 = sx_106669; Value l_106698 = get(get(self, NM(186), SITE(161570)), NM(245), SITE(161571)); Value W9_106699 = get(get(self, NM(186), SITE(161572)), NM(214), SITE(161573));
(void)({ const Value t252338 = q2_106672; ({ const Value t252339[] = {({ const Value t252340[] = {X_106662, listed({({ const Value t252341[] = {Value(0.0), x_106697, S44_106696, l_106698, Value(((-num(l_106698)) * 0.4)), listed({Value(0.2), Value((num(S44_106696) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106696) - 0.53)), Value((-10.0))}), W9_106699, W9_106699, Value(0.0)}; call(G.key3_5078, undefined, t252341, uint32_t(10)); }), ({ const Value t252342[] = {Value(0.6), add(x_106697, Value(0.06)), S44_106696, Value((num(l_106698) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5052), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5052), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5078, undefined, t252342, uint32_t(10)); }), ({ const Value t252343[] = {Value(1.2), add(x_106697, Value(0.1)), Value(({ double t252344 = G.STAND2_5056; Jmax(t252344, num(add(S44_106696, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5052 + 0.1)), Value((-30.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252343, uint32_t(10)); }), ({ const Value t252345[] = {Value(1.75), add(x_106697, Value(0.08)), Value((G.STAND2_5056 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14032), Value(0.0)}; call(G.key3_5078, undefined, t252345, uint32_t(10)); }), ({ const Value t252346[] = {Value(2.25), add(x_106697, Value(0.04)), Value((G.STAND2_5056 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252346, uint32_t(10)); }), ({ const Value t252347[] = {Value(2.7), add(x_106697, Value(0.02)), Value(G.STAND2_5056), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), F6_106673, TX(2301), TX(2301), Value(0.0)}; call(G.key3_5078, undefined, t252347, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252340, uint32_t(3)); })}; invoke(t252338, NM(2), SITE(161574), t252339, uint32_t(1)); }); });
}
} else {
if (jam_106675) {
{
double y_106700 = ({ Value t252348 = element(d_106667, 3.0); (num(t252348) - (equal(how_106671, TX(137)) ? 0.18 : 0.3)); }); double m3_106701 = ((num(({ Value t252349 = element(d_106667, 0.0); add(t252349, element(d_106667, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t252350 = q2_106672; ({ const Value t252351[] = {({ const Value t252352[] = {TX(509), Value(0.7)}; call(G.act_5091, undefined, t252352, uint32_t(2)); }), ({ const Value t252353[] = {X_106662, listed({({ const Value t252354[] = {Value(0.0), Value(m3_106701), Value(y_106700), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106700 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106700 + 0.04)), Value(60.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252354, uint32_t(10)); }), ({ const Value t252355[] = {Value(f18035(0.6, w_106665)), Value(m3_106701), Value((y_106700 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106700 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106700 - 0.18)), Value(20.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252355, uint32_t(10)); }), ({ const Value t252356[] = {Value(f18035(1.3, w_106665)), Value(m3_106701), Value((y_106700 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106700 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106700 - 0.48))), Value(0.0)}), TX(14032), TX(14032), Value(90.0)}; call(G.key3_5078, undefined, t252356, uint32_t(10)); }), ({ const Value t252357[] = {Value(f18035(1.75, w_106665)), Value(m3_106701), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5052), Value(0.0)}), listed({Value(0.02), Value(G.AN_5052), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5078, undefined, t252357, uint32_t(10)); }), ({ const Value t252358[] = {Value(f18035(2.4, w_106665)), Value(m3_106701), Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(90.0)}; call(G.key3_5078, undefined, t252358, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252353, uint32_t(3)); })}; invoke(t252350, NM(2), SITE(161575), t252351, uint32_t(2)); }); });
(void)({ const double t252359 = 0.7; set(a2_106677, NM(859), Value(t252359), SITE(161576)); t252359; });
(void)({ const double t252360 = 0.35; set(a2_106677, NM(3755), Value(t252360), SITE(161577)); t252360; });
}
} else {
{
double f3_106702 = (far8_106676 ? (-90.0) : 90.0); double L5_106703 = (far8_106676 ? 0.0 : 1.0); Value x_106704 = add(element(d_106667, 0.0), Value(0.42)); Value fe_106705 = listed({Value(0.62), Value(floor9_106678), Value(20.0)}); Value fr_106706 = listed({Value(0.56), Value(floor9_106678), Value(20.0)});
(void)({ const Value t252361 = q2_106672; ({ const Value t252362[] = {({ const Value t252363[] = {X_106662, listed({({ const Value t252364[] = {Value(0.0), sx_106669, sy_106670, Value((-16.0)), Value(6.0), fe_106705, fr_106706, TX(13072), TX(13072), Value(0.0), Value(L5_106703)}; call(G.key3_5078, undefined, t252364, uint32_t(11)); }), ({ const Value t252365[] = {Value(f18035(0.6, w_106665)), sx_106669, sy_106670, Value((-10.0)), Value(4.0), fe_106705, fr_106706, TX(13072), TX(78), Value((f3_106702 * 0.17)), Value(L5_106703)}; call(G.key3_5078, undefined, t252365, uint32_t(11)); }), ({ const Value t252366[] = {Value(f18035(1.3, w_106665)), add(sx_106669, Value(0.04)), sy_106670, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5052 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106702 * 0.9)), Value(L5_106703)}; call(G.key3_5078, undefined, t252366, uint32_t(11)); }), ({ const Value t252367[] = {Value(f18035(1.9, w_106665)), ({ const Value t252368[] = {sx_106669, x_106704, Value(0.4)}; call(G.mix12_5038, undefined, t252368, uint32_t(3)); }), add(sy_106670, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), listed({Value(0.32), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14032), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252367, uint32_t(11)); }), ({ const Value t252369[] = {Value(f18035(2.45, w_106665)), x_106704, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), listed({Value(0.1), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(3021), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252369, uint32_t(11)); }), ({ const Value t252370[] = {Value(f18035(3.0, w_106665)), x_106704, Value(G.STAND2_5056), Value(0.0), Value(4.0), F6_106673, F6_106673, TX(2301), TX(2301), Value(f3_106702), Value(L5_106703)}; call(G.key3_5078, undefined, t252370, uint32_t(11)); })}), Value(true)}; call(G.clip_5093, undefined, t252363, uint32_t(3)); })}; invoke(t252361, NM(2), SITE(161578), t252362, uint32_t(1)); }); });
(void)({ const double t252371 = f18035(1.25, w_106665); set(a2_106677, NM(1197), Value(t252371), SITE(161579)); t252371; });
if (!far8_106676) {
(void)({ const double t252372 = 1.0; set(self, NM(3770), Value(t252372), SITE(161580)); t252372; });
} else {
{
Value end2_106707 = (truthy(({ const Value t252373 = c2_106663; truthy(t252373) ? t252373 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106661, NM(394), SITE(161581))) - 0.55)) : add(get(g_106661, NM(166), SITE(161582)), Value(0.55)));
(void)({ const Value t252374 = q2_106672; ({ const Value t252375[] = {({ const Value t252376[] = {Value(function(w18036, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252376, uint32_t(1)); }), (truthy(hot3_106664) ? ({ const Value t252377[] = {add(X_106662, end2_106707), Value(3.2)}; call(G.run5_5089, undefined, t252377, uint32_t(2)); }) : ({ const Value t252378[] = {add(X_106662, end2_106707)}; call(G.walk3_5087, undefined, t252378, uint32_t(1)); })), ({ const Value t252379[] = {Value(function(w18037, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252379, uint32_t(1)); })}; invoke(t252374, NM(2), SITE(161583), t252375, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106674)) {
{
(void)({ const bool t252380 = true; set(self, NM(1538), Value(t252380), SITE(161584)); t252380; });
(void)({ const Value t252381 = q2_106672; ({ const Value t252382[] = {({ const Value t252383[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252383, uint32_t(2)); }), ({ const Value t252384[] = {TX(597), Value(1.3)}; call(G.act_5091, undefined, t252384, uint32_t(2)); }), ({ const Value t252385[] = {(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14037) : TX(1446)), Value(1.5)}; call(G.act_5091, undefined, t252385, uint32_t(2)); })}; invoke(t252381, NM(2), SITE(161585), t252382, uint32_t(3)); }); });
}
}
(void)({ const Value t252386 = a2_106677; ({ const Value t252387[] = {({ Arr* t252388 = array(2); spread(t252388, q2_106672); spread(t252388, ({ const Value t252389 = self; ({ const Value t252390[] = {why_106659, t_106660, hot3_106664}; invoke(t252389, NM(1449), SITE(161586), t252390, uint32_t(3)); }); })); Value{t252388}; })}; invoke(t252386, NM(3798), SITE(161587), t252387, uint32_t(1)); }); });
if (truthy(hot3_106664)) {
(void)({ const Value t252391 = self; ({ const Value t252392[] = {X_106662}; invoke(t252391, NM(3799), SITE(161588), t252392, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t252394 = ({ const Value t252393 = c2_106663; !truthy(t252393) ? t252393 : Value(equal(get(c2_106663, NM(2178), SITE(161589)), Value(2.0))); }); !truthy(t252394) ? t252394 : Value(less(get(self, NM(677), SITE(161590)), Value(1.0), 1)); }))) {
(void)({ const Value t252395 = self; ({ const Value t252396[] = {X_106662, Value(true)}; invoke(t252395, NM(3799), SITE(161591), t252396, uint32_t(2)); }); });
}
}
return undefined;
}
// step 152910
Value w18053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106770 = c[0]; Value dt_106771 = c[1]; Value t252679 = c[2]; if (t252679.undef()) t252679 = ({ const Value t252680 = get(t_106770, NM(1912), SITE(161724)); truthy(t252680) ? t252680 : Value(0.0); }); Value nose2_106772 = t252679; 
(void)({ const Value t252681 = t_106770; set(self, NM(219), t252681, SITE(161725)); t252681; });
if (!truthy(get(self, NM(3464), SITE(161726)))) {
return undefined;
}
(void)(dt_106771 = Value(Jmin(num(dt_106771), 0.05)));
if (!less(dt_106771, Value(0.0), 1)) {
return undefined;
}
Value g_106773 = get(self, NM(3464), SITE(161727)); Value ps_106774 = get(self, NM(2040), SITE(161728)); double v_106775 = (num(({ const Value t252682 = get(t_106770, NM(1992), SITE(161729)); truthy(t252682) ? t252682 : Value(0.0); })) / 3.6);
if (truthy(get(g_106773, NM(244), SITE(161730)))) {
(void)({ const Value t252683 = self; const Value t252685 = get(t252683, NM(381), SITE(161731)); const Value t252686 = add(t252685, Value(({ double t252689 = ({ Value t252688 = ({ const Value t252687[] = {Value(((v_106775 - 14.0) / 12.0))}; call(G.ease10_5039, undefined, t252687, uint32_t(1)); }); (num(t252688) - num(get(self, NM(381), SITE(161732)))); }); (t252689 * Jmin(1.0, (num(dt_106771) * 3.0))); }))); set(t252683, NM(381), t252686, SITE(161733)); t252686; });
}
double w_106776 = (num(({ const Value t252690 = get(t_106770, NM(2788), SITE(161734)); truthy(t252690) ? t252690 : Value(0.0); })) / 3.6); Value ph_106777 = ({ const Value t252691 = get(t_106770, NM(1913), SITE(161735)); truthy(t252691) ? t252691 : Value(0.0); });
(void)({ const double t252692 = v_106775; set(self, NM(296), Value(t252692), SITE(161736)); t252692; });
if ((!equal(get(self, NM(3761), SITE(161737)), null) && (less(nose2_106772, Value((num(get(self, NM(3761), SITE(161738))) - 4.0)), 0) || (less(ph_106777, get(self, NM(3762), SITE(161739)), 0) && less(ph_106777, Value(2.0), 0))))) {
{
(void)({ const Value t252693 = nose2_106772; set(self, NM(166), t252693, SITE(161740)); t252693; });
(void)({ const Value t252694 = self; invoke(t252694, NM(1764), SITE(161741), nullptr, uint32_t(0)); });
}
}
bool hurt_106778 = (((less(get(t_106770, NM(2001), SITE(161742)), Value(0.0), 2) || less(get(t_106770, NM(2008), SITE(161743)), Value(0.0), 2)) || less(get(t_106770, NM(2260), SITE(161744)), Value(0.0), 1)) || less(get(t_106770, NM(2596), SITE(161745)), Value(0.0), 2));
if (truthy(({ const Value t252697 = ({ const Value t252696 = ({ const Value t252695 = get(self, NM(3811), SITE(161746)); !truthy(t252695) ? t252695 : Value(!hurt_106778); }); !truthy(t252696) ? t252696 : Value((v_106775 < 1.0)); }); !truthy(t252697) ? t252697 : Value(!truthy(get(self, NM(2210), SITE(161747)))); }))) {
{
(void)({ const Value t252698 = nose2_106772; set(self, NM(166), t252698, SITE(161748)); t252698; });
(void)({ const Value t252699 = self; invoke(t252699, NM(1764), SITE(161749), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t252700 = hurt_106778; set(self, NM(3811), Value(t252700), SITE(161750)); t252700; });
if (truthy(({ const Value t252702 = ({ const Value t252701 = get(self, NM(2260), SITE(161751)); !truthy(t252701) ? t252701 : Value(!less(get(t_106770, NM(2260), SITE(161752)), Value(0.0), 1)); }); !truthy(t252702) ? t252702 : Value(less(get(get(self, NM(2260), SITE(161753)), NM(174), SITE(161754)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252703 = null; set(self, NM(2260), t252703, SITE(161755)); t252703; });
(void)({ const Value t252704 = get(self, NM(1204), SITE(161756)); ({ const Value t252705[] = {Value(0.0)}; invoke(t252704, NM(204), SITE(161757), t252705, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252707 = ({ const Value t252706 = get(self, NM(488), SITE(161758)); !truthy(t252706) ? t252706 : Value(less(get(t_106770, NM(2008), SITE(161759)), Value(0.0), 1)); }); !truthy(t252707) ? t252707 : Value(less(get(get(self, NM(488), SITE(161760)), NM(174), SITE(161761)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252708 = null; set(self, NM(488), t252708, SITE(161762)); t252708; });
(void)({ const Value t252709 = get(self, NM(1204), SITE(161763)); ({ const Value t252710[] = {Value(0.0)}; invoke(t252709, NM(204), SITE(161764), t252710, uint32_t(1)); }); });
}
}
(void)({ const Value t252711 = nose2_106772; set(self, NM(3761), t252711, SITE(161765)); t252711; });
(void)({ const Value t252712 = ph_106777; set(self, NM(3762), t252712, SITE(161766)); t252712; });
(void)({ const Value t252713 = nose2_106772; set(self, NM(166), t252713, SITE(161767)); t252713; });
(void)({ const Value t252714 = self; const Value t252716 = get(t252714, NM(507), SITE(161768)); const Value t252717 = add(t252716, dt_106771); set(t252714, NM(507), t252717, SITE(161769)); t252717; });
Value R6_106779 = ({ const Value t252718 = get(self, NM(3790), SITE(161770)); truthy(t252718) ? t252718 : Value(0.0); });
(void)({ const Value t252719 = ps_106774; const Value t252721 = get(t252719, NM(374), SITE(161771)); const Value t252722 = add(t252721, Value(({ double t252724 = ({ Value t252723 = (equal(get(self, NM(2009), SITE(161772)), Value(1.0)) ? Value(v_106775) : add(Value(w_106776), R6_106779)); (num(t252723) * num(dt_106771)); }); (t252724 / num(get(g_106773, NM(61), SITE(161773)))); }))); set(t252719, NM(374), t252722, SITE(161774)); t252722; });
(void)({ const Value t252725 = ps_106774; const Value t252727 = get(t252725, NM(710), SITE(161775)); const Value t252728 = add(t252727, Value(({ double t252730 = ({ Value t252729 = (truthy(get(self, NM(2009), SITE(161776))) ? add(Value(w_106776), R6_106779) : Value(v_106775)); (num(t252729) * num(dt_106771)); }); (t252730 / num(get(g_106773, NM(3468), SITE(161777)))); }))); set(t252725, NM(710), t252728, SITE(161778)); t252728; });
if ((equal(get(self, NM(83), SITE(161779)), TX(529)) && !truthy(get(self, NM(2210), SITE(161780))))) {
(void)({ const Value t252731 = ps_106774; const Value t252733 = get(t252731, NM(411), SITE(161781)); const Value t252734 = add(t252733, Value(({ double t252737 = (({ double t252736 = (num(({ const Value t252735 = get(t_106770, NM(0), SITE(161782)); truthy(t252735) ? t252735 : Value(0.0); })) * 0.45); (t252736 * G.TAU63_5032); }) / 60.0); (t252737 * num(dt_106771)); }))); set(t252731, NM(411), t252734, SITE(161783)); t252734; });
}
if (!truthy(get(self, NM(677), SITE(161784)))) {
{
Value c2_106780 = get(self, NM(1464), SITE(161785));
(void)({ const double t252738 = 1.0; set(c2_106780, NM(1461), Value(t252738), SITE(161786)); t252738; });
(void)({ const Value t252739 = nose2_106772; set(c2_106780, NM(3758), t252739, SITE(161787)); t252739; });
(void)({ const double t252740 = 0.36; set(c2_106780, NM(81), Value(t252740), SITE(161788)); t252740; });
(void)({ const double t252741 = 0.0; set(c2_106780, NM(226), Value(t252741), SITE(161789)); t252741; });
return undefined;
}
}
(void)({ const double t252743 = ({ double t252742 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(507), SITE(161790))) * 0.31)))); (t252742 + (0.2 * std::sin((num(get(self, NM(507), SITE(161791))) * 0.83)))); }); set(self, NM(505), Value(t252743), SITE(161792)); t252743; });
if (truthy(get(self, NM(2210), SITE(161793)))) {
(void)({ const Value t252744 = self; ({ const Value t252745[] = {dt_106771, t_106770}; invoke(t252744, NM(3812), SITE(161794), t252745, uint32_t(2)); }); });
} else {
(void)({ const double t252746 = 0.0; set(self, NM(482), Value(t252746), SITE(161795)); t252746; });
}
if (less(get(self, NM(677), SITE(161796)), Value(1.0), 1)) {
(void)({ const Value t252747 = get(self, NM(2540), SITE(161797)); ({ const Value t252748[] = {t_106770, dt_106771, add(Value(std::fabs(v_106775)), ({ const Value t252749 = get(self, NM(3813), SITE(161798)); truthy(t252749) ? t252749 : Value(0.0); }))}; invoke(t252747, NM(655), SITE(161799), t252748, uint32_t(3)); }); });
}
(void)({ const Value t252750 = self; ({ const Value t252751[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252750, NM(6), SITE(161800), t252751, uint32_t(4)); }); });
(void)({ const Value t252752 = self; ({ const Value t252753[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252752, NM(1845), SITE(161801), t252753, uint32_t(4)); }); });
(void)({ const Value t252754 = self; ({ const Value t252755[] = {t_106770, dt_106771, Value(v_106775), Value(w_106776)}; invoke(t252754, NM(3814), SITE(161802), t252755, uint32_t(4)); }); });
(void)({ const Value t252756 = self; ({ const Value t252757[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252756, NM(3235), SITE(161803), t252757, uint32_t(3)); }); });
(void)({ const Value t252758 = self; ({ const Value t252759[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252758, NM(705), SITE(161804), t252759, uint32_t(3)); }); });
(void)({ const Value t252760 = self; ({ const Value t252761[] = {dt_106771}; invoke(t252760, NM(2744), SITE(161805), t252761, uint32_t(1)); }); });
(void)({ const Value t252762 = self; ({ const Value t252763[] = {t_106770, dt_106771, Value(v_106775)}; invoke(t252762, NM(1115), SITE(161806), t252763, uint32_t(3)); }); });
(void)({ const Value t252764 = self; const Value t252766 = get(t252764, NM(3771), SITE(161807)); const Value t252767 = add(t252766, Value(({ double t252769 = ({ Value t252768 = get(self, NM(3770), SITE(161808)); (num(t252768) - num(get(self, NM(3771), SITE(161809)))); }); (t252769 * Jmin(1.0, (num(dt_106771) * 5.0))); }))); set(t252764, NM(3771), t252767, SITE(161810)); t252767; });
if (truthy(({ const Value t252770 = get(self, NM(1538), SITE(161811)); !truthy(t252770) ? t252770 : Value(less(get(self, NM(3771), SITE(161812)), Value(0.985), 1)); }))) {
{
Value was_106781 = get(self, NM(1160), SITE(161813));
(void)({ const Value t252771 = self; const Value t252773 = get(t252771, NM(1160), SITE(161814)); const Value t252774 = add(t252773, dt_106771); set(t252771, NM(1160), t252774, SITE(161815)); t252774; });
if ((less(was_106781, Value(0.5), 0) && less(get(self, NM(1160), SITE(161816)), Value(0.5), 3))) {
{
{ double n3_106782 = 0.0;
for (; (n3_106782 < 7.0); (n3_106782 = (n3_106782 + 1.0))) {
(void)({ const Value t252776 = self; ({ const Value t252777[] = {Value(5.0), Value(({ Value t252779 = ({ Value t252778 = get(self, NM(321), SITE(161817)); add(t252778, get(get(self, NM(1082), SITE(161818)), NM(1990), SITE(161819))); }); (num(t252779) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t252776, NM(1033), SITE(161820), t252777, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t252780 = self; const Value t252782 = get(t252780, NM(164), SITE(161821)); const Value t252783 = add(t252782, Value(({ double t252785 = ({ Value t252784 = get(self, NM(3769), SITE(161822)); (num(t252784) - num(get(self, NM(164), SITE(161823)))); }); (t252785 * Jmin(1.0, (num(dt_106771) * 4.0))); }))); set(t252780, NM(164), t252783, SITE(161824)); t252783; });
(void)({ const double t252786 = 0.0; set(self, NM(1804), Value(t252786), SITE(161825)); t252786; });
{ Value i_106783 = lengthOf(get(self, NM(200), SITE(161826)), SITE(161827));
for (; truthy(({ const double t252788 = num(i_106783); i_106783 = Value((t252788 - 1.0)); t252788; })); ) {
{
Value a2_106784 = ({ Value t252789 = get(self, NM(200), SITE(161828)); element(t252789, i_106783); }); Value u_106785 = get(a2_106784, NM(174), SITE(161829));
(void)({ const Value t252790 = a2_106784; const Value t252792 = get(t252790, NM(1245), SITE(161830)); const Value t252793 = add(t252792, dt_106771); set(t252790, NM(1245), t252793, SITE(161831)); t252793; });
(void)({ const Value t252794 = a2_106784; ({ const Value t252795[] = {dt_106771}; invoke(t252794, NM(655), SITE(161832), t252795, uint32_t(1)); }); });
Value n3_106786 = ({ const Value t252796 = get(a2_106784, NM(124), SITE(161833)); !truthy(t252796) ? t252796 : get(get(a2_106784, NM(124), SITE(161834)), NM(126), SITE(161835)); });
if (equal(n3_106786, TX(1217))) {
(void)({ const Value t252797 = self; ({ const Value t252798[] = {a2_106784, dt_106771}; invoke(t252797, NM(3815), SITE(161836), t252798, uint32_t(2)); }); });
}
if (((equal(n3_106786, TX(1216)) && less(u_106785, Value(0.5), 2)) && less(get(a2_106784, NM(174), SITE(161837)), Value(0.5), 1))) {
{
(void)({ const Value t252799 = ps_106774; const Value t252801 = get(t252799, NM(3785), SITE(161838)); const Value t252802 = add(t252801, Value(0.22)); set(t252799, NM(3785), t252802, SITE(161839)); t252802; });
(void)({ const Value t252803 = ps_106774; const Value t252805 = get(t252803, NM(3784), SITE(161840)); const double t252806 = (num(t252805) - 0.15); set(t252803, NM(3784), Value(t252806), SITE(161841)); t252806; });
(void)({ const Value t252807 = self; ({ const Value t252808[] = {a2_106784}; invoke(t252807, NM(2503), SITE(161842), t252808, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106784, NM(862), SITE(161843)))) {
(void)({ const Value t252809 = get(self, NM(200), SITE(161844)); ({ const Value t252810[] = {i_106783, Value(1.0)}; invoke(t252809, NM(540), SITE(161845), t252810, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106777, Value(4.0), 3) || (((less(ph_106777, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161846)))) && (v_106775 < 0.3)) && (((less(get(t_106770, NM(2001), SITE(161847)), Value(0.0), 2) || less(get(t_106770, NM(2008), SITE(161848)), Value(0.0), 2)) || less(get(t_106770, NM(2596), SITE(161849)), Value(0.0), 2)) || ((less(get(t_106770, NM(2260), SITE(161850)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161851)))) && !less(({ const Value t252812 = ({ const Value t252811 = get(t_106770, NM(820), SITE(161852)); !t252811.none() ? t252811 : get(t_106770, NM(2876), SITE(161853)); }); !t252812.none() ? t252812 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2210), SITE(161854)))) && !truthy(get(self, NM(2251), SITE(161855)))) && !truthy(get(self, NM(1576), SITE(161856)))) && less(({ const Value t252813 = self; const Value t252815 = get(t252813, NM(3768), SITE(161857)); const Value t252816 = add(t252815, dt_106771); set(t252813, NM(3768), t252816, SITE(161858)); t252816; }), Value(0.7), 1))) {
{
(void)({ const bool t252817 = true; set(self, NM(2251), Value(t252817), SITE(161859)); t252817; });
(void)({ const Value t252818 = self; ({ const Value t252819[] = {t_106770}; invoke(t252818, NM(698), SITE(161860), t252819, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252824 = get(self, NM(404), SITE(161861)); !truthy(t252824) ? t252824 : Value(less(({ const Value t252820 = get(self, NM(404), SITE(161862)); const Value t252822 = get(t252820, NM(174), SITE(161863)); const Value t252823 = add(t252822, dt_106771); set(t252820, NM(174), t252823, SITE(161864)); t252823; }), Value(4.2), 1)); }))) {
(void)({ const Value t252825 = null; set(self, NM(404), t252825, SITE(161865)); t252825; });
}
if (truthy(({ const Value t252834 = ({ const Value t252831 = ({ const Value t252830 = ({ const Value t252829 = ({ const Value t252828 = ({ const Value t252827 = ({ const Value t252826 = get(self, NM(1785), SITE(161866)); !truthy(t252826) ? t252826 : Value(!truthy(get(self, NM(2210), SITE(161867)))); }); !truthy(t252827) ? t252827 : Value(!truthy(get(self, NM(101), SITE(161868)))); }); !truthy(t252828) ? t252828 : Value(less(get(t_106770, NM(2260), SITE(161869)), Value(0.0), 1)); }); !truthy(t252829) ? t252829 : Value(less(get(t_106770, NM(2001), SITE(161870)), Value(0.0), 1)); }); !truthy(t252830) ? t252830 : Value(less(get(t_106770, NM(2008), SITE(161871)), Value(0.0), 1)); }); !truthy(t252831) ? t252831 : Value(less(get(t_106770, NM(2596), SITE(161872)), Value(0.0), 1)); }); !truthy(t252834) ? t252834 : Value(less(({ const Value t252833 = ({ const Value t252832 = get(t_106770, NM(820), SITE(161873)); !t252832.none() ? t252832 : get(t_106770, NM(2876), SITE(161874)); }); !t252833.none() ? t252833 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t252835 = 0.0; set(get(self, NM(200), SITE(161875)), NM(82), Value(t252835), SITE(161876)); t252835; });
(void)({ const Value t252836 = null; set(self, NM(1785), t252836, SITE(161877)); t252836; });
(void)({ const bool t252837 = true; set(ps_106774, NM(362), Value(t252837), SITE(161878)); t252837; });
(void)({ const double t252839 = ({ const double t252838 = 0.0; set(self, NM(3771), Value(t252838), SITE(161879)); t252838; }); set(self, NM(3770), Value(t252839), SITE(161880)); t252839; });
(void)({ const bool t252840 = false; set(self, NM(2251), Value(t252840), SITE(161881)); t252840; });
(void)({ const double t252841 = 0.0; set(self, NM(3768), Value(t252841), SITE(161882)); t252841; });
}
}
if (truthy(({ const Value t252847 = ({ const Value t252843 = ({ const bool t252842 = less(get(self, NM(677), SITE(161883)), Value(1.0), 1); !t252842 ? Value(t252842) : get(self, NM(1785), SITE(161884)); }); !truthy(t252843) ? t252843 : Value(!truthy(get(self, NM(1092), SITE(161885)))); }); !truthy(t252847) ? t252847 : ({ const Value t252846 = get(self, NM(2270), SITE(161886)); truthy(t252846) ? t252846 : ({ const Value t252844 = self; ({ const Value t252845[] = {t_106770}; invoke(t252844, NM(1877), SITE(161887), t252845, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t252848 = self; ({ const Value t252849[] = {dt_106771}; invoke(t252848, NM(3816), SITE(161888), t252849, uint32_t(1)); }); });
}
(void)({ const Value t252850 = self; ({ const Value t252851[] = {t_106770, dt_106771}; invoke(t252850, NM(934), SITE(161889), t252851, uint32_t(2)); }); });
return undefined;
}
// front 154135
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107342 = c[0]; Value v_107343 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(163462))) || !truthy(get(self, NM(3464), SITE(163463))))) {
return undefined;
}
Value k_107344 = get(v_107343, NM(152), SITE(163464)); Value y_107345 = get(v_107343, NM(8), SITE(163465)); Value K2_107346 = get(self, NM(1204), SITE(163466));
(void)({ const Value t254548 = x_107342; invoke(t254548, NM(35), SITE(163467), nullptr, uint32_t(0)); });
(void)({ const Value t254549 = TX(225); set(x_107342, NM(303), t254549, SITE(163468)); t254549; });
if (less(get(self, NM(1326), SITE(163469)), Value(0.02), 1)) {
(void)({ const Value t254550 = self; ({ const Value t254551[] = {x_107342, v_107343}; invoke(t254550, NM(3833), SITE(163470), t254551, uint32_t(2)); }); });
}
(void)({ const Value t254552 = self; ({ const Value t254553[] = {x_107342, v_107343, Value(1.0)}; invoke(t254552, NM(3259), SITE(163471), t254553, uint32_t(3)); }); });
{ double i_107347 = 0.0;
for (; ({ double t254555 = i_107347; less(Value(t254555), lengthOf(get(self, NM(200), SITE(163472)), SITE(163473)), 0); }); (i_107347 = (i_107347 + 1.0))) {
if (truthy(({ const Value t254560 = get(({ Value t254556 = get(self, NM(200), SITE(163474)); element(t254556, i_107347); }), NM(1964), SITE(163475)); !truthy(t254560) ? t254560 : ({ const Value t254557 = self; ({ const Value t254558[] = {({ Value t254559 = get(self, NM(200), SITE(163476)); element(t254559, i_107347); })}; invoke(t254557, NM(3834), SITE(163477), t254558, uint32_t(1)); }); }); }))) {
(void)({ const Value t254561 = self; ({ const Value t254562[] = {x_107342, v_107343, ({ Value t254563 = get(self, NM(200), SITE(163478)); element(t254563, i_107347); })}; invoke(t254561, NM(764), SITE(163479), t254562, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t254564 = less(get(self, NM(3771), SITE(163480)), Value(0.02), 1); !t254564 ? Value(t254564) : get(self, NM(1082), SITE(163481)); }))) {
(void)({ const Value t254565 = self; ({ const Value t254566[] = {x_107342, ({ const Value t254567 = v_107343; ({ const Value t254568[] = {get(self, NM(321), SITE(163482))}; invoke(t254567, NM(481), SITE(163483), t254568, uint32_t(1)); }); }), y_107345, k_107344}; invoke(t254565, NM(3835), SITE(163484), t254566, uint32_t(4)); }); });
}
{ double i_107348 = 0.0;
for (; ({ double t254570 = i_107348; less(Value(t254570), lengthOf(get(self, NM(200), SITE(163485)), SITE(163486)), 0); }); (i_107348 = (i_107348 + 1.0))) {
if (truthy(({ const Value t254575 = get(({ Value t254571 = get(self, NM(200), SITE(163487)); element(t254571, i_107348); }), NM(1964), SITE(163488)); !truthy(t254575) ? t254575 : Value(!truthy(({ const Value t254572 = self; ({ const Value t254573[] = {({ Value t254574 = get(self, NM(200), SITE(163489)); element(t254574, i_107348); })}; invoke(t254572, NM(3834), SITE(163490), t254573, uint32_t(1)); }); }))); }))) {
(void)({ const Value t254576 = self; ({ const Value t254577[] = {x_107342, v_107343, ({ Value t254578 = get(self, NM(200), SITE(163491)); element(t254578, i_107348); })}; invoke(t254576, NM(764), SITE(163492), t254577, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t254579 = get(self, NM(1804), SITE(163493)); !truthy(t254579) ? t254579 : get(self, NM(1531), SITE(163494)); }))) {
{
const Value t254580 = listOf(get(self, NM(1531), SITE(163495))); Value a2_107349 = element(t254580, 0.0); Value b_107350 = element(t254580, 1.0); Value c2_107351 = element(t254580, 2.0); Value d_107352 = element(t254580, 3.0); Value X_107353 = ({ const Value t254581 = v_107343; ({ const Value t254582[] = {a2_107349}; invoke(t254581, NM(481), SITE(163496), t254582, uint32_t(1)); }); }); double Y_107354 = (num(y_107345) - (num(b_107350) * num(k_107344))); Value U2_107355 = ({ const Value t254583 = v_107343; ({ const Value t254584[] = {c2_107351}; invoke(t254583, NM(481), SITE(163497), t254584, uint32_t(1)); }); }); double W9_107356 = (num(y_107345) - (num(d_107352) * num(k_107344))); double w_107357 = (0.2 * num(k_107344)); Value G23_107358 = ({ const Value t254585 = x_107342; ({ const Value t254586[] = {X_107353, Value(Y_107354), U2_107355, Value(W9_107356)}; invoke(t254585, NM(301), SITE(163498), t254586, uint32_t(4)); }); });
(void)({ const Value t254587 = G23_107358; ({ const Value t254588[] = {Value(0.0), TX(14072)}; invoke(t254587, NM(45), SITE(163499), t254588, uint32_t(2)); }); });
(void)({ const Value t254589 = G23_107358; ({ const Value t254590[] = {Value(1.0), TX(14073)}; invoke(t254589, NM(45), SITE(163500), t254590, uint32_t(2)); }); });
(void)({ const Value t254591 = G23_107358; set(x_107342, NM(27), t254591, SITE(163501)); t254591; });
(void)({ const Value t254592 = x_107342; invoke(t254592, NM(119), SITE(163502), nullptr, uint32_t(0)); });
(void)({ const Value t254593 = x_107342; ({ const Value t254594[] = {X_107353, Value((Y_107354 - (0.02 * num(k_107344))))}; invoke(t254593, NM(326), SITE(163503), t254594, uint32_t(2)); }); });
(void)({ const Value t254595 = x_107342; ({ const Value t254596[] = {U2_107355, Value((W9_107356 - w_107357))}; invoke(t254595, NM(276), SITE(163504), t254596, uint32_t(2)); }); });
(void)({ const Value t254597 = x_107342; ({ const Value t254598[] = {U2_107355, Value((W9_107356 + w_107357))}; invoke(t254597, NM(276), SITE(163505), t254598, uint32_t(2)); }); });
(void)({ const Value t254599 = x_107342; ({ const Value t254600[] = {X_107353, Value((Y_107354 + (0.02 * num(k_107344))))}; invoke(t254599, NM(276), SITE(163506), t254600, uint32_t(2)); }); });
(void)({ const Value t254601 = x_107342; invoke(t254601, NM(277), SITE(163507), nullptr, uint32_t(0)); });
(void)({ const Value t254602 = x_107342; invoke(t254602, NM(204), SITE(163508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254603 = self; ({ const Value t254604[] = {x_107342, v_107343}; invoke(t254603, NM(802), SITE(163509), t254604, uint32_t(2)); }); });
(void)({ const Value t254605 = self; ({ const Value t254606[] = {x_107342, v_107343}; invoke(t254605, NM(3680), SITE(163510), t254606, uint32_t(2)); }); });
(void)({ const Value t254607 = x_107342; invoke(t254607, NM(40), SITE(163511), nullptr, uint32_t(0)); });
return undefined;
}
// set8 155052
Value w18180(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107888 = c.fn->held_()[0];  Value k_107893 = c[0]; Value v_107894 = c[1]; 
if (!equal(element(get(self, NM(3338), SITE(164642)), k_107893), v_107894)) {
(void)({ const Value t255854 = ({ const Value t255853 = v_107894; put(get(self, NM(3338), SITE(164643)), k_107893, t255853); t255853; }); put(S44_107888, k_107893, t255854); t255854; });
}
return undefined;
}
// brow 155138
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107943 = c[0]; Value r4_107944 = c[1]; 
return (truthy(get(self, NM(2642), SITE(164728))) ? ({ const Value t255938 = ({ const Value t255937 = get(get(self, NM(1582), SITE(164724)), NM(3736), SITE(164725)); truthy(t255937) ? t255937 : Value(array()); }); ({ const Value t255939[] = {Value(function(w18195, "", 2, {r4_107944, l_107943}, 2)), ({ const Value t255940 = self; ({ const Value t255941[] = {l_107943, r4_107944}; invoke(t255940, NM(491), SITE(164726), t255941, uint32_t(2)); }); })}; invoke(t255938, NM(132), SITE(164727), t255939, uint32_t(2)); }); }) : Value(9999.0));
}
// function 155237
Value w18202(const Call& c) { (void)c;   const Value st6_107980 = c.fn->held_()[0];  Value q3_108009 = c[0]; 
return Value(((({ Value t256303 = get(q3_108009, NM(103), SITE(165100)); (num(t256303) - num(get(st6_107980, NM(103), SITE(165101)))); }) < 400.0) && (({ Value t256304 = get(q3_108009, NM(101), SITE(165102)); (num(t256304) - num(get(st6_107980, NM(103), SITE(165103)))); }) > (-40.0))));
}
// tone3 155237
Value f18205(Value v_108013, Value r4_107998, double kin5_108001) { 
Value a2_108014 = ({ const Value t256307 = get(r4_107998, NM(189), SITE(165105)); ({ const Value t256308[] = {v_108013}; invoke(t256307, NM(193), SITE(165106), t256308, uint32_t(1)); }); });
return ((kin5_108001 > 0.0) ? ({ const Value t256309 = a2_108014; ({ const Value t256310[] = {Value(function(w18206, "", 2, {v_108013, Value(kin5_108001)}, 2))}; invoke(t256309, NM(16), SITE(165107), t256310, uint32_t(1)); }); }) : a2_108014);
}
Value w18205(const Call& c) { (void)c; const Value r4_107998 = c.fn->held_()[0]; const double kin5_108001 = num(c.fn->held_()[1]); return Value(f18205(c[0], r4_107998, kin5_108001)); }
// function 155549
Value w18238(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108158 = c.fn->held_()[0]; const Value x_108116 = c.fn->held_()[1]; const Value plain12_108202 = c.fn->held_()[2]; const Value X_108154 = c.fn->held_()[3]; const Value w_108117 = c.fn->held_()[4]; const Value end2_108121 = c.fn->held_()[5]; const double k_108152 = num(c.fn->held_()[6]); const double m0_108201 = num(c.fn->held_()[7]); const double eye5_108153 = num(c.fn->held_()[8]); const double thin4_108199 = num(c.fn->held_()[9]); const Value smear_108198 = c.fn->held_()[10]; const Value FIN_108120 = c.fn->held_()[11];  Value y_108207 = c[0]; Value l_108208 = c[1]; 
(void)({ const Value t257203 = (truthy(ve_108158) ? ({ const Value t257202[] = {get(get(ve_108158, NM(1204), SITE(166052)), NM(36), SITE(166053)), Value((truthy(l_108208) ? 0.45 : 0.7))}; call(G.css2_2578, undefined, t257202, uint32_t(2)); }) : (truthy(l_108208) ? TX(796) : TX(2926))); set(x_108116, NM(27), t257203, SITE(166054)); t257203; });
if (!truthy(plain12_108202)) {
(void)({ const Value t257204 = x_108116; ({ const Value t257205[] = {Value(Jmax(0.0, f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152))), y_108207, Value(({ double t257206 = Jmin(num(w_108117), f18236(end2_108121, eye5_108153, k_108152)); (t257206 - Jmax(0.0, f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152))); })), Value(1.0)}; invoke(t257204, NM(46), SITE(166055), t257205, uint32_t(4)); }); });
}
if ((((f18236(Value((-7.0)), eye5_108153, k_108152) > 0.0) && !truthy(({ const Value t257213 = ({ Value t257208; t257208 = get(({ const Value t257209 = ve_108158; if (t257209.none()) goto L257207; get(t257209, NM(611), SITE(166056)); }), NM(2020), SITE(166057)); L257207: t257208; }); truthy(t257213) ? t257213 : Value(equal(({ Value t257211; t257211 = get(({ const Value t257212 = ve_108158; if (t257212.none()) goto L257210; get(t257212, NM(611), SITE(166058)); }), NM(2021), SITE(166059)); L257210: t257211; }), Value(0.0))); }))) && !less(({ Value t257215; t257215 = ({ const Value t257217 = ({ const Value t257216 = ve_108158; if (t257216.none()) goto L257214; get(t257216, NM(504), SITE(166060)); }); if (t257217.none()) goto L257214; get(t257217, NM(1393), SITE(166061)); }); L257214: t257215; }), Value(0.15), 1))) {
{
(void)({ const Value t257218 = TX(14101); set(x_108116, NM(27), t257218, SITE(166062)); t257218; });
(void)({ const Value t257219 = x_108116; ({ const Value t257220[] = {Value(f18236(Value((-13.0)), eye5_108153, k_108152)), add(y_108207, Value(1.0)), Value((6.0 * k_108152)), Value(3.0)}; invoke(t257219, NM(46), SITE(166063), t257220, uint32_t(4)); }); });
{ double q2_108209 = 0.0;
for (; (q2_108209 < 4.0); (q2_108209 = (q2_108209 + 1.0))) {
{
(void)({ const Value t257222 = TX(14102); set(x_108116, NM(27), t257222, SITE(166064)); t257222; });
(void)({ const Value t257223 = x_108116; ({ const Value t257224[] = {Value(f18236(Value(((-12.6) + (q2_108209 * 1.5))), eye5_108153, k_108152)), add(y_108207, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_108209) & i32(1.0)))) * k_108152)), Value(1.0)}; invoke(t257223, NM(46), SITE(166065), t257224, uint32_t(4)); }); });
}
} }
}
}
{ double m3_108210 = m0_108201;
for (; ({ double t257226 = m3_108210; (t257226 < ((eye5_108153 + (num(w_108117) / k_108152)) + 5.0)); }); (void)(m3_108210 = (m3_108210 + 5.0))) {
if ((({ double t257227 = m3_108210; (t257227 >= (-G.BACK6_5137)); }) && less(Value(m3_108210), end2_108121, 2))) {
{
bool big4_108211 = (Jmod(m3_108210, 20.0) == 0.0);
(void)({ const Value t257229 = (truthy(ve_108158) ? ({ const Value t257228[] = {get(get(ve_108158, NM(1204), SITE(166066)), NM(36), SITE(166067)), Value((big4_108211 ? 0.9 : 0.4))}; call(G.css2_2578, undefined, t257228, uint32_t(2)); }) : (big4_108211 ? TX(2774) : TX(796))); set(x_108116, NM(27), t257229, SITE(166068)); t257229; });
(void)({ const double t257230 = thin4_108199; set(x_108116, NM(30), Value(t257230), SITE(166069)); t257230; });
if (!truthy(plain12_108202)) {
(void)({ const Value t257231 = x_108116; ({ const Value t257232[] = {Value(({ double t257233 = f18236(Value(m3_108210), eye5_108153, k_108152); (t257233 - (num(smear_108198) / 2.0)); })), add(y_108207, Value(1.0)), add(Value(1.0), smear_108198), Value((big4_108211 ? 7.0 : 4.0))}; invoke(t257231, NM(46), SITE(166070), t257232, uint32_t(4)); }); });
}
(void)({ const double t257234 = 1.0; set(x_108116, NM(30), Value(t257234), SITE(166071)); t257234; });
if (truthy(({ const bool t257236 = (((big4_108211 && (Jmod(m3_108210, 100.0) == 0.0)) && (m3_108210 > 0.0)) && ({ double t257235 = m3_108210; (t257235 < (num(FIN_108120) - 4.0)); })); !t257236 ? Value(t257236) : l_108208; }))) {
{
(void)({ const Value t257238 = ({ const Value t257237[] = {Value(11.0)}; call(G.F_31, undefined, t257237, uint32_t(1)); }); set(x_108116, NM(26), t257238, SITE(166072)); t257238; });
if (truthy(ve_108158)) {
(void)({ const Value t257239 = ve_108158; ({ const Value t257240[] = {x_108116, add(Value(m3_108210), TX(1967)), Value((f18236(Value(m3_108210), eye5_108153, k_108152) + 4.0)), Value((num(y_108207) - 4.0)), get(G.C_30, NM(211), SITE(166073))}; invoke(t257239, NM(39), SITE(166074), t257240, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257241 = get(G.C_30, NM(215), SITE(166075)); set(x_108116, NM(27), t257241, SITE(166076)); t257241; });
(void)({ const Value t257242 = x_108116; ({ const Value t257243[] = {add(Value(m3_108210), TX(1967)), Value((f18236(Value(m3_108210), eye5_108153, k_108152) + 4.0)), Value((num(y_108207) - 4.0))}; invoke(t257242, NM(33), SITE(166077), t257243, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// after 157402
Value w18418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108776 = c[0]; Value me_108777 = c[1]; Value dt_108778 = c[2]; 
Value c2_108779 = get(get(self, NM(153), SITE(167636)), NM(2227), SITE(167637)); Value q2_108780 = ({ const Value t258817 = get(self, NM(1892), SITE(167638)); truthy(t258817) ? t258817 : me_108777; });
if (!truthy(get(self, NM(450), SITE(167639)))) {
return undefined;
}
Value W9_108781 = get(H7_108776, NM(219), SITE(167640)); Value mine7_108782 = get(H7_108776, NM(1077), SITE(167641));
if (less(dt_108778, Value(0.0), 1)) {
{
Value a2_108783 = ({ const Value t258818[] = {Value((({ Value t258822 = ({ const Value t258819 = get(me_108777, NM(296), SITE(167642)); truthy(t258819) ? t258819 : Value(0.0); }); (num(t258822) - num(({ const Value t258821 = ({ const Value t258820 = get(self, NM(3939), SITE(167643)); !t258820.none() ? t258820 : get(me_108777, NM(296), SITE(167644)); }); !t258821.none() ? t258821 : Value(0.0); }))); }) / num(dt_108778))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258818, uint32_t(3)); });
(void)({ const Value t258823 = get(me_108777, NM(296), SITE(167645)); set(self, NM(3939), t258823, SITE(167646)); t258823; });
(void)({ const Value t258828 = ({ Value t258827 = ({ const Value t258824 = get(self, NM(808), SITE(167647)); truthy(t258824) ? t258824 : Value(0.0); }); add(t258827, Value(({ double t258826 = (num(a2_108783) - num(({ const Value t258825 = get(self, NM(808), SITE(167648)); truthy(t258825) ? t258825 : Value(0.0); }))); (t258826 * Jmin(1.0, (num(dt_108778) * 12.0))); }))); }); set(self, NM(808), t258828, SITE(167649)); t258828; });
}
}
(void)({ const Value t258830 = ({ const Value t258829 = get(q2_108780, NM(0), SITE(167650)); truthy(t258829) ? t258829 : Value(0.0); }); set(mine7_108782, NM(0), t258830, SITE(167651)); t258830; });
(void)({ const Value t258832 = ({ const Value t258831 = get(q2_108780, NM(38), SITE(167652)); truthy(t258831) ? t258831 : Value(0.0); }); set(mine7_108782, NM(38), t258832, SITE(167653)); t258832; });
(void)({ const Value t258834 = ({ const Value t258833 = get(q2_108780, NM(2027), SITE(167654)); truthy(t258833) ? t258833 : Value(0.0); }); set(mine7_108782, NM(2027), t258834, SITE(167655)); t258834; });
(void)({ const Value t258836 = ({ const Value t258835 = get(q2_108780, NM(392), SITE(167656)); truthy(t258835) ? t258835 : Value(0.0); }); set(mine7_108782, NM(392), t258836, SITE(167657)); t258836; });
for (Walk t258837(get(H7_108776, NM(3927), SITE(167658))); t258837.next();) { Value b_108784 = t258837.now();
{
if (truthy(({ const Value t258841 = ({ const Value t258840 = get(b_108784, NM(2039), SITE(167659)); truthy(t258840) ? t258840 : ({ const Value t258838 = get(self, NM(3568), SITE(167660)); ({ const Value t258839[] = {get(b_108784, NM(1291), SITE(167661))}; invoke(t258838, NM(84), SITE(167662), t258839, uint32_t(1)); }); }); }); truthy(t258841) ? t258841 : Value((equal(get(b_108784, NM(507), SITE(167663)), null) && !truthy(get(b_108784, NM(143), SITE(167664))))); }))) {
continue;
}
(void)({ const Value t258842 = get(self, NM(3568), SITE(167665)); ({ const Value t258843[] = {get(b_108784, NM(1291), SITE(167666))}; invoke(t258842, NM(307), SITE(167667), t258843, uint32_t(1)); }); });
(void)({ const Value t258844 = self; ({ const Value t258845[] = {get(G.SAY4_5229, NM(3932), SITE(167668)), listed({get(b_108784, NM(1291), SITE(167669)), ({ const Value t258846[] = {({ const Value t258847 = get(b_108784, NM(507), SITE(167670)); truthy(t258847) ? t258847 : Value(0.0); }), Value(10000.0)}; call(G.r_5246, undefined, t258846, uint32_t(2)); }), Value((truthy(({ const Value t258849 = ({ const Value t258848 = get(b_108784, NM(1077), SITE(167671)); !truthy(t258848) ? t258848 : get(W9_108781, NM(2268), SITE(167672)); }); !truthy(t258849) ? t258849 : Value(!equal(get(b_108784, NM(507), SITE(167673)), null)); })) ? 2.0 : 0.0)), ({ const Value t258850[] = {({ const Value t258851 = get(b_108784, NM(13), SITE(167674)); truthy(t258851) ? t258851 : Value(0.0); })}; call(G.r_5246, undefined, t258850, uint32_t(1)); }), ({ const Value t258852[] = {get(b_108784, NM(2034), SITE(167675))}; call(G.r_5246, undefined, t258852, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t258853 = G.OUTS_5242; ({ const Value t258854[] = {get(b_108784, NM(143), SITE(167676))}; invoke(t258853, NM(229), SITE(167677), t258854, uint32_t(1)); }); }))))})}; invoke(t258844, NM(1182), SITE(167678), t258845, uint32_t(2)); }); });
}
}
if (((num(c2_108779) - num(get(self, NM(3925), SITE(167679)))) > 28.0)) {
{
(void)({ const Value t258855 = c2_108779; set(self, NM(3925), t258855, SITE(167680)); t258855; });
Value l_108785 = ({ Arr* t258856 = array(5); t258856->push(get(self, NM(80), SITE(167681))); t258856->push(({ const Value t258857[] = {c2_108779, Value(10.0)}; call(G.r_5246, undefined, t258857, uint32_t(2)); })); t258856->push(Value((equal(get(W9_108781, NM(1913), SITE(167683)), TX(2897)) ? 1.0 : (equal(get(W9_108781, NM(1913), SITE(167682)), TX(2896)) ? 2.0 : 0.0)))); t258856->push(Value(0.0)); spread(t258856, ({ const Value t258858 = self; ({ const Value t258859[] = {H7_108776, mine7_108782, get(self, NM(808), SITE(167684))}; invoke(t258858, NM(1502), SITE(167685), t258859, uint32_t(3)); }); })); Value{t258856}; });
double n3_108786 = 1.0;
if (truthy(get(self, NM(2428), SITE(167686)))) {
for (Walk t258860(get(H7_108776, NM(2181), SITE(167687))); t258860.next();) { Value b_108787 = t258860.now();
{
(void)({ const Value t258862 = (({ Value t258861 = get(b_108787, NM(3788), SITE(167690)); equal(t258861, ({ 0.0; undefined; })); }) ? get(b_108787, NM(296), SITE(167688)) : get(b_108787, NM(3788), SITE(167689))); set(b_108787, NM(3788), t258862, SITE(167691)); t258862; });
double a2_108788 = ({ double t258865 = ({ Value t258863 = get(b_108787, NM(296), SITE(167692)); (num(t258863) - num(get(b_108787, NM(3788), SITE(167693)))); }); (t258865 / Jmax(0.02, ((num(c2_108779) - num(({ const Value t258864 = get(b_108787, NM(3940), SITE(167694)); !t258864.none() ? t258864 : Value((num(c2_108779) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t258866 = get(b_108787, NM(296), SITE(167695)); set(b_108787, NM(3788), t258866, SITE(167696)); t258866; });
(void)({ const Value t258867 = c2_108779; set(b_108787, NM(3940), t258867, SITE(167697)); t258867; });
(void)({ const Value t258868 = l_108785; ({ Arr* t258869 = array(1); spread(t258869, ({ const Value t258870 = self; ({ const Value t258871[] = {H7_108776, b_108787, Value(a2_108788)}; invoke(t258870, NM(1502), SITE(167698), t258871, uint32_t(3)); }); })); const Value t258869r = invoke(t258868, NM(2), SITE(167699), t258869->a, uint32_t(t258869->n)); keep(t258869); t258869r; }); });
(n3_108786 = (n3_108786 + 1.0));
}
}
}
(void)({ const double t258872 = n3_108786; put(l_108785, Value(3.0), Value(t258872)); t258872; });
(void)({ const Value t258873 = get(self, NM(153), SITE(167700)); ({ const Value t258874[] = {Value(0.0), l_108785}; invoke(t258873, NM(234), SITE(167701), t258874, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2428), SITE(167702)))) {
(void)({ const Value t258875 = self; ({ const Value t258876[] = {H7_108776, c2_108779}; invoke(t258875, NM(843), SITE(167703), t258876, uint32_t(2)); }); });
}
return undefined;
}
// fit 157710
Value w18437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259006 = c[0]; if (t259006.undef()) t259006 = Value(object()); const Value t259007 = t259006; needObject(t259007); Value t259008 = get(t259007, NM(2011), SITE(167786)); if (t259008.undef()) t259008 = Value(1400.0); Value kg_108850 = t259008; Value t259009 = get(t259007, NM(736), SITE(167787)); if (t259009.undef()) t259009 = Value(false); Value two11_108851 = t259009; Value t259010 = get(t259007, NM(1146), SITE(167788)); if (t259010.undef()) t259010 = Value((-1.0)); Value car3_108852 = t259010; Value t259011 = get(t259007, NM(85), SITE(167789)); if (t259011.undef()) t259011 = Value(0.0); Value len3_108853 = t259011; 
double m3_108854 = std::sqrt((num(kg_108850) / 1400.0));
(void)({ const Value t259013 = ({ const Value t259012[] = {made(SHAPE(2540), {kg_108850, two11_108851, car3_108852, len3_108853})}; call(G.fitting_5260, undefined, t259012, uint32_t(1)); }); set(self, NM(1204), t259013, SITE(167790)); t259013; });
(void)({ const Value t259014 = kg_108850; set(self, NM(2011), t259014, SITE(167791)); t259014; });
(void)({ const Value t259015 = two11_108851; set(self, NM(736), t259015, SITE(167792)); t259015; });
(void)({ const double t259016 = (0.05 + (0.05 * m3_108854)); set(self, NM(2078), Value(t259016), SITE(167793)); t259016; });
(void)({ const double t259017 = (4.0 * num(get(self, NM(2078), SITE(167794)))); set(self, NM(1247), Value(t259017), SITE(167795)); t259017; });
(void)({ const double t259018 = (0.05 + (0.035 * m3_108854)); set(self, NM(1520), Value(t259018), SITE(167796)); t259018; });
return undefined;
}
// useCars 157894
Value w18447(const Call& c) { Globals& G = *now_; (void)c;     Value l_108927 = c[0]; 
(void)(G.CARS5_5282 = l_108927);
(void)({ const Value t259314 = G.KNOWN3_5286; invoke(t259314, NM(478), SITE(168012), nullptr, uint32_t(0)); });
return undefined;
}
// sideOf2 157919
Value w18453(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108934 = c[0]; Value t259328 = c[1]; if (t259328.undef()) t259328 = Value(0.0); Value v_108935 = t259328; Value t259329 = c[2]; if (t259329.undef()) t259329 = Value(1.0); Value mu_108936 = t259329; Value t259330 = c[3]; if (t259330.undef()) t259330 = get(q2_108934, NM(2011), SITE(168017)); Value kg_108937 = t259330; 
return Value(({ double t259333 = (num(({ const Value t259331[] = {q2_108934}; call(G.acrossOf_5288, undefined, t259331, uint32_t(1)); })) * num(mu_108936)); (t259333 * (1.0 + ({ double t259332 = (((0.5 * num(get(q2_108934, NM(1009), SITE(168018)))) * num(v_108935)) * num(v_108935)); (t259332 / (num(kg_108937) * G.G21_5278)); }))); }));
}
// deal 159953
Value w18648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109717 = c[0]; 
if (truthy(({ const Value t261933 = ({ const bool t261930 = ((!truthy(({ const Value t261927 = self; invoke(t261927, NM(4052), SITE(170742), nullptr, uint32_t(0)); })) || !truthy(({ const Value t261928 = self; invoke(t261928, NM(504), SITE(170743), nullptr, uint32_t(0)); }))) || ({ Value t261929 = get(self, NM(2875), SITE(170744)); equal(t261929, Value(G.RUN5_5345)); })); t261930 ? Value(t261930) : get(self, NM(4054), SITE(170745)); }); truthy(t261933) ? t261933 : Value(less(({ const Value t261932 = add(({ const Value t261931 = get(self, NM(4055), SITE(170746)); truthy(t261931) ? t261931 : Value(0.0); }), dt_109717); set(self, NM(4055), t261932, SITE(170747)); t261932; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t261934 = 0.0; set(self, NM(4055), Value(t261934), SITE(170748)); t261934; });
Value need3_109718 = Value(object());
for (Walk t261935(G.HAND4_5356); t261935.next();) { Value g_109719 = t261935.now();
{
(void)({ const Value t261937 = add(({ const Value t261936 = element(need3_109718, g_109719); truthy(t261936) ? t261936 : Value(0.0); }), Value(1.0)); put(need3_109718, g_109719, t261937); t261937; });
if (((({ Value t261938 = get(self, NM(110), SITE(170749)); less(t261938, element(element(G.KIND14_5351, g_109719), 2.0), 0); }) || !truthy(element(get(self, NM(1633), SITE(170750)), g_109719))) || ({ Value t261940 = lengthOf(({ const Value t261939 = element(get(self, NM(1520), SITE(170751)), g_109719); truthy(t261939) ? t261939 : Value(array()); }), SITE(170752)); less(t261940, element(need3_109718, g_109719), 3); }))) {
continue;
}
Value S44_109720 = get(self, NM(4003), SITE(170753)); double top3_109721 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170754))))); Value L5_109722 = ({ const Value t261941 = element(get(self, NM(1633), SITE(170755)), g_109719); ({ const Value t261942[] = {Value(function(w18649, "", 1, {Value(top3_109721), g_109719, S44_109720, self}, 2))}; invoke(t261941, NM(70), SITE(170756), t261942, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109722, SITE(170757)))) {
continue;
}
Value c2_109723 = element(L5_109722, double(i32(({ Value t261944 = ({ const Value t261943 = self; invoke(t261943, NM(1391), SITE(170758), nullptr, uint32_t(0)); }); (num(t261944) * num(lengthOf(L5_109722, SITE(170759)))); })) | i32(0.0)));
(void)({ const Value t261948 = ({ const Value t261946 = get(self, NM(1520), SITE(170760)); const Value t261947 = g_109719; Value t261945 = element(t261946, t261947); if (!truthy(t261945)) { t261945 = Value(array()); put(t261946, t261947, t261945); } t261945; }); ({ const Value t261949[] = {get(c2_109723, NM(80), SITE(170761))}; invoke(t261948, NM(2), SITE(170762), t261949, uint32_t(1)); }); });
(void)({ const bool t261950 = true; set(self, NM(4054), Value(t261950), SITE(170763)); t261950; });
(void)({ const Value t261953 = ({ const Value t261951 = self; ({ const Value t261952[] = {get(c2_109723, NM(80), SITE(170764))}; invoke(t261951, NM(1329), SITE(170765), t261952, uint32_t(1)); }); }); ({ const Value t261954[] = {Value(function(w18650, "", 0, {self}, 2))}; invoke(t261953, NM(1340), SITE(170766), t261954, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 160291
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109890 = c[0]; 
return Value((({ Value t262869 = ({ const Value t262866[] = {e_109890, TX(14462), TX(2103), TX(14463), TX(13105)}; call(G.at16_5367, undefined, t262866, uint32_t(5)); }); (num(t262869) * num(({ const Value t262867 = e_109890; ({ const Value t262868[] = {Value(0.0), Value(5.0)}; invoke(t262867, NM(624), SITE(171399), t262868, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160623
Value w19008(const Call& c) { (void)c;     Value e_110157 = c[0]; 
return Value((({ Value t264520 = ({ const Value t264516 = e_110157; ({ const Value t264517[] = {TX(14457), TX(486), TX(618)}; invoke(t264516, NM(81), SITE(172224), t264517, uint32_t(3)); }); }); (num(t264520) * num(({ const Value t264518 = e_110157; ({ const Value t264519[] = {Value((-1.0)), Value(3.0)}; invoke(t264518, NM(624), SITE(172225), t264519, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160641
Value w19038(const Call& c) { Globals& G = *now_; (void)c;     Value e_110187 = c[0]; 
return Value(({ double t264751 = ({ double t264749 = ({ Value t264746 = ({ Value t264743 = ({ Value t264741 = get(e_110187, NM(549), SITE(172343)); add(t264741, Value((0.8 * num(get(e_110187, NM(426), SITE(172344)))))); }); add(t264743, Value((truthy(({ const Value t264742 = get(e_110187, NM(1449), SITE(172346)); truthy(t264742) ? t264742 : Value(less(get(e_110187, NM(542), SITE(172347)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110187, NM(502), SITE(172345)))) : 0.0))); }); (num(t264746) * num(({ const Value t264744 = e_110187; ({ const Value t264745[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t264744, NM(652), SITE(172348), t264745, uint32_t(3)); }); }))); }); (t264749 * num(({ const Value t264747 = e_110187; ({ const Value t264748[] = {TX(3654)}; invoke(t264747, NM(81), SITE(172349), t264748, uint32_t(1)); }); }))); }); (t264751 * num(({ const Value t264750[] = {get(e_110187, NM(608), SITE(172350)), Value(9.0), Value(15.0)}; call(G.up4_5387, undefined, t264750, uint32_t(3)); }))); }));
}
// i_ 160649
Value w19046(const Call& c) { (void)c;     Value z_110196 = c[0]; 
return (truthy(({ const Value t264790 = global(NM(305), SITE(172376)); ({ const Value t264791[] = {z_110196}; invoke(t264790, NM(1343), SITE(172377), t264791, uint32_t(1)); }); })) ? z_110196 : Value(600.0));
}
// cue 161375
Value w19136(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110533 = c[0]; Value dB_110534 = c[1]; Value radio3_110535 = c[2]; 
return ({ const Value t266061 = self; ({ const Value t266062[] = {k_110533, Value(0.0), dB_110534, made(SHAPE(2619), {radio3_110535, Value(1.0)})}; invoke(t266061, NM(4045), SITE(173581), t266062, uint32_t(4)); }); });
}
// ctxOk 161901
Value w19199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t266930; t266930 = ({ const Value t266931 = get(self, NM(140), SITE(174385)); if (t266931.none()) goto L266929; get(t266931, NM(2220), SITE(174386)); }); L266929: t266930; })) && !equal(get(get(get(self, NM(140), SITE(174387)), NM(2220), SITE(174388)), NM(754), SITE(174389)), TX(4862))));
}
// four3 164274
Value w19453(const Call& c) { (void)c;     Value c2_111868 = c[0]; Value a2_111869 = c[1]; Value p_111870 = c[2]; Value b_111871 = c[3]; Value q2_111872 = c[4]; Value g_111873 = c[5]; Value r4_111874 = c[6]; Value h4_111875 = c[7]; Value s2_111876 = c[8]; 
double u_111877 = ({ double t270371 = ({ double t270369 = (num(b_111871) - num(a2_111869)); (t270369 * (num(r4_111874) - num(p_111870))); }); (t270371 - ({ double t270370 = (num(g_111873) - num(a2_111869)); (t270370 * (num(q2_111872) - num(p_111870))); })); }); double v_111878 = ({ double t270374 = ({ double t270372 = (num(g_111873) - num(a2_111869)); (t270372 * (num(s2_111876) - num(p_111870))); }); (t270374 - ({ double t270373 = (num(h4_111875) - num(a2_111869)); (t270373 * (num(r4_111874) - num(p_111870))); })); });
if (((u_111877 + v_111878) > 0.0)) {
{
if ((equal(get(c2_111868, NM(537), SITE(177366)), Value(true)) && ((u_111877 * v_111878) >= 0.0))) {
return ({ const Value t270375 = c2_111868; ({ const Value t270376[] = {a2_111869, p_111870, b_111871, q2_111872, g_111873, r4_111874, h4_111875, s2_111876}; invoke(t270375, NM(4189), SITE(177367), t270376, uint32_t(8)); }); });
}
(void)({ const Value t270377 = c2_111868; ({ const Value t270378[] = {a2_111869, p_111870}; invoke(t270377, NM(326), SITE(177368), t270378, uint32_t(2)); }); });
(void)({ const Value t270379 = c2_111868; ({ const Value t270380[] = {b_111871, q2_111872}; invoke(t270379, NM(276), SITE(177369), t270380, uint32_t(2)); }); });
(void)({ const Value t270381 = c2_111868; ({ const Value t270382[] = {g_111873, r4_111874}; invoke(t270381, NM(276), SITE(177370), t270382, uint32_t(2)); }); });
(void)({ const Value t270383 = c2_111868; ({ const Value t270384[] = {h4_111875, s2_111876}; invoke(t270383, NM(276), SITE(177371), t270384, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111868, NM(537), SITE(177372)), Value(true)) && ((u_111877 * v_111878) >= 0.0))) {
return ({ const Value t270385 = c2_111868; ({ const Value t270386[] = {a2_111869, p_111870, h4_111875, s2_111876, g_111873, r4_111874, b_111871, q2_111872}; invoke(t270385, NM(4189), SITE(177373), t270386, uint32_t(8)); }); });
}
(void)({ const Value t270387 = c2_111868; ({ const Value t270388[] = {a2_111869, p_111870}; invoke(t270387, NM(326), SITE(177374), t270388, uint32_t(2)); }); });
(void)({ const Value t270389 = c2_111868; ({ const Value t270390[] = {h4_111875, s2_111876}; invoke(t270389, NM(276), SITE(177375), t270390, uint32_t(2)); }); });
(void)({ const Value t270391 = c2_111868; ({ const Value t270392[] = {g_111873, r4_111874}; invoke(t270391, NM(276), SITE(177376), t270392, uint32_t(2)); }); });
(void)({ const Value t270393 = c2_111868; ({ const Value t270394[] = {b_111871, q2_111872}; invoke(t270393, NM(276), SITE(177377), t270394, uint32_t(2)); }); });
}
}
(void)({ const Value t270395 = c2_111868; invoke(t270395, NM(277), SITE(177378), nullptr, uint32_t(0)); });
return undefined;
}
// function 164553
Value w19493(const Call& c) { (void)c;   const double g_112013 = num(c.fn->held_()[0]); const Value L5_112011 = c.fn->held_()[1]; const Value q2_112010 = c.fn->held_()[2];  Value v_112016 = c[0]; Value i_112017 = c[1]; 
return Value((1.1 * ({ double t270883 = (num(v_112016) * (1.0 - (0.6 * g_112013))); (t270883 + (({ double t270882 = (g_112013 * num(element(get(L5_112011, NM(506), SITE(177843)), i_112017))); (t270882 * num(element(q2_112010, i_112017))); }) / 230.0)); })));
}
// part 164736
Value w19512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112165 = c[0]; Value finish2_112166 = c[1]; 
Value S44_112167 = get(get(self, NM(1204), SITE(178078)), NM(1903), SITE(178079)); Value key7_112168 = n3_112165;
Value M7_112169 = get(self, NM(1316), SITE(178080));
if (((!truthy(M7_112169) || !equal(get(M7_112169, NM(1903), SITE(178081)), S44_112167)) || !equal(get(M7_112169, NM(1853), SITE(178082)), finish2_112166))) {
{
(void)(M7_112169 = ({ const Value t271188 = construct(global(NM(653), SITE(178083)), nullptr, uint32_t(0)); set(self, NM(1316), t271188, SITE(178084)); t271188; }));
(void)({ const Value t271189 = S44_112167; set(M7_112169, NM(1903), t271189, SITE(178085)); t271189; });
(void)({ const Value t271190 = finish2_112166; set(M7_112169, NM(1853), t271190, SITE(178086)); t271190; });
}
}
Value q2_112170 = ({ const Value t271191 = M7_112169; ({ const Value t271192[] = {key7_112168}; invoke(t271191, NM(75), SITE(178087), t271192, uint32_t(1)); }); });
if (!truthy(q2_112170)) {
{
Value k_112171 = f4451(S44_112167, n3_112165, Value((-1.0)), finish2_112166, MISSING);
(void)({ const Value t271193 = get(k_112171, NM(116), SITE(178088)); ({ const Value t271194[] = {Value(function(w19513, "", 2, {}, 2))}; invoke(t271193, NM(21), SITE(178089), t271194, uint32_t(1)); }); });
Value l_112172 = ({ const Value t271195 = get(k_112171, NM(116), SITE(178090)); ({ const Value t271196[] = {Value(function(w19514, "", 2, {}, 2))}; invoke(t271195, NM(78), SITE(178091), t271196, uint32_t(1)); }); });
(void)(q2_112170 = made(SHAPE(2693), {({ const Value t271197 = l_112172; ({ const Value t271198[] = {Value(function(w19515, "", 1, {}, 2))}; invoke(t271197, NM(70), SITE(178092), t271198, uint32_t(1)); }); }), ({ const Value t271199 = l_112172; ({ const Value t271200[] = {Value(function(w19516, "", 1, {}, 2))}; invoke(t271199, NM(70), SITE(178093), t271200, uint32_t(1)); }); }), ({ const Value t271201 = get(k_112171, NM(579), SITE(178094)); ({ const Value t271202[] = {Value(function(w19517, "", 2, {}, 2))}; invoke(t271201, NM(78), SITE(178095), t271202, uint32_t(1)); }); }), get(k_112171, NM(197), SITE(178096)), get(k_112171, NM(1920), SITE(178097))}));
(void)({ const Value t271203 = M7_112169; ({ const Value t271204[] = {key7_112168, q2_112170}; invoke(t271203, NM(76), SITE(178098), t271204, uint32_t(2)); }); });
if (less(get(M7_112169, NM(111), SITE(178099)), Value(60.0), 1)) {
(void)({ const Value t271205 = M7_112169; ({ const Value t271206[] = {get(({ const Value t271208 = ({ const Value t271207 = M7_112169; invoke(t271207, NM(112), SITE(178100), nullptr, uint32_t(0)); }); invoke(t271208, NM(113), SITE(178101), nullptr, uint32_t(0)); }), NM(114), SITE(178102))}; invoke(t271205, NM(115), SITE(178103), t271206, uint32_t(1)); }); });
}
}
}
return q2_112170;
}
// function 164902
Value w19539(const Call& c) { (void)c;   const double k_112333 = num(c.fn->held_()[0]);  Value v_112345 = c[0]; 
return Value((num(v_112345) * (0.6 + (0.4 * k_112333))));
}
// pumps 165753
Value w19622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112707 = get(self, NM(442), SITE(179027));
return Value((((((!truthy(get(self, NM(638), SITE(179028))) || !equal(({ Value t272242; t272242 = ({ const Value t272243 = get(self, NM(81), SITE(179029)); if (t272243.none()) goto L272241; get(t272243, NM(83), SITE(179030)); }); L272241: t272242; }), TX(54))) || ({ double t272244 = std::fabs(num(get(self, NM(473), SITE(179031)))); less(Value(t272244), get(G.STOP_1423, NM(428), SITE(179032)), 1); })) || (std::fabs((num(u_112707) - num(get(G.YARD_1743, NM(1510), SITE(179033))))) < 1.0)) || (std::fabs((num(u_112707) - num(get(G.YARD_1743, NM(365), SITE(179034))))) < 1.0)) ? 0.0 : (less(u_112707, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// shine 168523
Value w19840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(183204))) ? (less(get(get(self, NM(197), SITE(183199)), NM(433), SITE(183200)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(183201)), NM(227), SITE(183202)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(183203)))));
}
// weight 170695
Value w20068(const Call& c) { Globals& G = *now_; (void)c;     Value o_114754 = c[0]; 
return ({ const Value t279102 = ({ Value t279101 = G.KG_5666; element(t279101, get(o_114754, NM(152), SITE(186083))); }); truthy(t279102) ? t279102 : Value((less(get(o_114754, NM(85), SITE(186085)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114754, NM(85), SITE(186084))) - 3.4))) * 4.0)))); });
}
// with 172332
Value w20183(const Call& c) { (void)c;      
return made(SHAPE(2805), {TX(15082)});
}
// lines 172555
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value x_115214 = c[0]; 
return ({ Arr* t280379 = array(7); t280379->push(listed({TX(2652), TX(15004), TX(577)})); t280379->push(listed({TX(2), glue({TX(15382), ({ const Value t280380[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280380, uint32_t(1)); }), TX(2884)})})); t280379->push(listed({TX(2), TX(15383)})); t280379->push(listed({TX(2652), TX(15306), TX(15124)})); t280379->push(listed({TX(2652), TX(15384), TX(15124)})); spread(t280379, (equal(get(get(x_115214, NM(473), SITE(187653)), NM(1597), SITE(187654)), TX(15014)) ? listed({listed({TX(2652), TX(15385), TX(6779)})}) : listed({listed({TX(2652), TX(15386), TX(6779)})}))); t280379->push(listed({TX(2652), TX(15387), TX(6779)})); Value{t280379}; });
}
// lines 172578
Value w20259(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15403)}), listed({TX(2650), TX(15404), TX(15405)}), listed({TX(2), TX(15406)}), listed({TX(2650), TX(15407), TX(6779)}), listed({TX(2650), TX(15408), TX(6779)}), listed({TX(2650), TX(15409), TX(15410)})});
}
// log 173012
Value w20386(const Call& c) { (void)c;      
return TX(15897);
}
// function 173066
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value x_115353 = c[0]; 
return ({ const Value t280491[] = {x_115353}; call(G.told3_5713, undefined, t280491, uint32_t(1)); });
}
// function 173098
Value w20420(const Call& c) { (void)c;     Value x_115377 = c[0]; 
return Value((less(get(x_115377, NM(126), SITE(187922)), Value(2.0), 1) && less(get(x_115377, NM(126), SITE(187923)), Value(19.0), 0)));
}
// function 174044
Value w20546(const Call& c) { (void)c;     Value x_115617 = c[0]; Value y_115618 = c[1]; 
return Value((num(y_115618) - num(x_115617)));
}
// function 174350
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115687 = c[0]; 
return ({ const Value t281036 = ({ const Value t281035[] = {q2_115687}; call(G.q4_5921, undefined, t281035, uint32_t(1)); }); !truthy(t281036) ? t281036 : get(q2_115687, NM(174), SITE(188273)); });
}
// function 175228
Value w20774(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116009 = c[0]; 
return ({ const Value t282219 = ({ const Value t282218[] = {s2_115986, c3_116009}; call(G.fit2_5935, undefined, t282218, uint32_t(2)); }); !truthy(t282219) ? t282219 : Value(!truthy(get(c3_116009, NM(2153), SITE(189152)))); });
}
// lent 175629
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116141 = c[0]; Value d_116142 = c[1]; 
return ({ Obj* t282535 = object(21); t282535->put(NM(80), TX(15944)); copyInto(t282535, (truthy(({ Value t282537; t282537 = ({ const Value t282538 = get(s2_116141, NM(2212), SITE(189435)); if (t282538.none()) goto L282536; get(t282538, NM(49), SITE(189436)); }); L282536: t282537; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); t282535->put(NM(532), get(d_116142, NM(532), SITE(189437))); t282535->put(NM(2001), Value(92.0)); t282535->put(NM(2008), Value(92.0)); t282535->put(NM(2152), Value(92.0)); t282535->put(NM(2154), Value(95.0)); t282535->put(NM(6), Value(95.0)); t282535->put(NM(1845), made(SHAPE(912), {get(({ Value t282539 = G.CARS6_5767; element(t282539, get(d_116142, NM(532), SITE(189438))); }), NM(459), SITE(189439)), Value(90.0)})); t282535->put(NM(1090), Value(array())); t282535->put(NM(2147), Value(array())); t282535->put(NM(1628), Value(9999.0)); t282535->put(NM(815), Value(object())); t282535->put(NM(2155), Value(1.0)); t282535->put(NM(2074), made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t282535->put(NM(143), Value(0.0)); t282535->put(NM(2148), null); t282535->put(NM(2104), Value(array())); t282535->put(NM(293), Value(0.0)); t282535->put(NM(2182), Value(true)); t282535->put(NM(2286), get(d_116142, NM(2286), SITE(189440))); Value{t282535}; });
}
// asLeft 176623
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116240 = c[0]; Value c2_116241 = c[1]; 
return (truthy(({ const bool t282727 = ({ Value t282726 = get(c2_116241, NM(143), SITE(189644)); less(t282726, ({ const Value t282725[] = {s2_116240}; call(G.stamp2_5870, undefined, t282725, uint32_t(1)); }), 1); }); !t282727 ? Value(t282727) : get(c2_116241, NM(2334), SITE(189645)); })) ? ({ Obj* t282724 = object(2); copyInto(t282724, c2_116241); copyInto(t282724, get(c2_116241, NM(2334), SITE(189643))); Value{t282724}; }) : c2_116241);
}
// function 176715
Value w20925(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116322 = c.fn->held_()[0]; const Value c2_116325 = c.fn->held_()[1];  Value x_116345 = c[0]; 
return ({ const Value t283315[] = {s2_116322, c2_116325, x_116345}; call(G.spell3_5900, undefined, t283315, uint32_t(3)); });
}
// function 176794
Value w20990(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  Value p_116457 = c[0]; 
return ({ Value t283849 = get(p_116457, NM(186), SITE(190777)); f20987(t283849, get(p_116457, NM(126), SITE(190778)), c2_116448, now5_116449, s2_116446); });
}
// place 176967
Value w21065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116595 = c[0]; 
Value t_116596 = ({ const Value t284256 = get(self, NM(3876), SITE(191265)); invoke(t284256, NM(3870), SITE(191266), nullptr, uint32_t(0)); }); Value v_116597 = ({ Value t284258; t284258 = ({ const Value t284259 = get(self, NM(3876), SITE(191267)); const Value t284260 = get(t284259, NM(3869), SITE(191268)); if (t284260.none()) goto L284257; call(t284260, t284259, nullptr, uint32_t(0)); }); L284257: t284258; }); Value k_116598 = get(self, NM(1316), SITE(191269));
if (!truthy(v_116597)) {
return undefined;
}
(void)({ const Value t284261 = t_116596; invoke(t284261, NM(137), SITE(191270), nullptr, uint32_t(0)); });
(void)({ const bool t284262 = true; set(k_116598, NM(544), Value(t284262), SITE(191271)); t284262; });
(void)({ const Value t284263 = v_116597; ({ const Value t284264[] = {({ const Value t284268 = ({ Value t284266; t284266 = ({ const Value t284267 = get(run9_116595, NM(1145), SITE(191272)); if (t284267.none()) goto L284265; get(t284267, NM(1903), SITE(191273)); }); L284265: t284266; }); truthy(t284268) ? t284268 : null; })}; invoke(t284263, NM(1903), SITE(191274), t284264, uint32_t(1)); }); });
(void)({ const bool t284269 = !!truthy(get(run9_116595, NM(2369), SITE(191275))); set(v_116597, NM(2369), Value(t284269), SITE(191276)); t284269; });
(void)({ const Value t284271 = ({ const Value t284270 = get(run9_116595, NM(425), SITE(191277)); truthy(t284270) ? t284270 : TX(2); }); set(v_116597, NM(425), t284271, SITE(191278)); t284271; });
(void)({ const Value t284272 = t_116596; ({ const Value t284273[] = {({ Obj* t284274 = object(3); copyInto(t284274, get(run9_116595, NM(544), SITE(191279))); t284274->put(NM(4), Value(3.0)); t284274->put(NM(104), ({ const Value t284275 = self; ({ const Value t284276[] = {({ Value t284278; t284278 = ({ const Value t284279 = get(run9_116595, NM(1145), SITE(191280)); if (t284279.none()) goto L284277; get(t284279, NM(104), SITE(191281)); }); L284277: t284278; })}; invoke(t284275, NM(428), SITE(191282), t284276, uint32_t(1)); }); })); Value{t284274}; })}; invoke(t284272, NM(2599), SITE(191283), t284273, uint32_t(1)); }); });
if (!truthy(({ Value t284281; t284281 = ({ const Value t284282 = get(run9_116595, NM(544), SITE(191284)); if (t284282.none()) goto L284280; get(t284282, NM(4), SITE(191285)); }); L284280: t284281; }))) {
return undefined;
}
Value warm16_116599 = get(({ const Value t284283 = get(t_116596, NM(515), SITE(191286)); ({ const Value t284284[] = {get(t_116596, NM(1912), SITE(191287)), Value(14.0)}; invoke(t284283, NM(81), SITE(191288), t284284, uint32_t(2)); }); }), NM(608), SITE(191289)); Value w_116600 = ((equal(get(get(run9_116595, NM(544), SITE(191292)), NM(4), SITE(191293)), TX(3551)) && !less(warm16_116599, Value(16.0), 1)) ? TX(3547) : get(get(run9_116595, NM(544), SITE(191290)), NM(4), SITE(191291))); Value n3_116601 = ({ const Value t284285 = G.WEATHERS_2361; ({ const Value t284286[] = {w_116600}; invoke(t284285, NM(229), SITE(191294), t284286, uint32_t(1)); }); });
if (less(n3_116601, Value(0.0), 3)) {
{
(void)({ const Value t284287 = t_116596; ({ const Value t284288[] = {TX(14686), n3_116601}; invoke(t284287, NM(691), SITE(191295), t284288, uint32_t(2)); }); });
(void)({ const Value t284289 = get(t_116596, NM(2475), SITE(191296)); ({ const Value t284290[] = {n3_116601, Value(true)}; invoke(t284289, NM(691), SITE(191297), t284290, uint32_t(2)); }); });
}
}
return undefined;
}
// lampOf2 177810
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value t_116756 = c[0]; Value s2_116757 = c[1]; 
return listed({({ const Value t284783 = get(s2_116757, NM(4383), SITE(191951)); !t284783.none() ? t284783 : ({ const Value t284782[] = {t_116756}; call(G.dying_6052, undefined, t284782, uint32_t(1)); }); }), ({ const Value t284784 = get(s2_116757, NM(4384), SITE(191952)); !t284784.none() ? t284784 : Value(1.0); })});
}
// function 177869
Value w21150(const Call& c) { (void)c;     Value c2_116799 = c[0]; 
return ({ const Value t284884 = c2_116799; ({ const Value t284885[] = {TX(4092), Value(function(w21151, "", 1, {c2_116799}, 2))}; invoke(t284884, NM(2445), SITE(192050), t284885, uint32_t(2)); }); });
}
// function 177869
Value w21151(const Call& c) { (void)c;   const Value c2_116799 = c.fn->held_()[0];  Value p_116800 = c[0]; 
double u_116801 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116799, NM(174), SITE(192051))) / 17.0)) * 1.9))));
(void)({ const Value t284886 = p_116800; ({ const Value t284887[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116799, NM(103), SITE(192052)), NM(2553), SITE(192053)), Value(false)) ? TX(16787) : TX(12161)), Value(0.0)}; invoke(t284886, NM(61), SITE(192054), t284887, uint32_t(6)); }); });
(void)({ const Value t284888 = p_116800; ({ const Value t284889[] = {listed({listed({Value((0.18 + (0.06 * u_116801))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116801))), Value(0.143)})}), TX(1835), Value(0.006)}; invoke(t284888, NM(117), SITE(192055), t284889, uint32_t(3)); }); });
if (!equal(get(get(c2_116799, NM(103), SITE(192056)), NM(2553), SITE(192057)), Value(false))) {
{
double f3_116802 = Jmod((num(get(c2_116799, NM(174), SITE(192058))) * 0.8), 1.0);
(void)({ const Value t284890 = p_116800; ({ const Value t284891[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116802 * 0.1))), Value(1.9), Value(2.7), glue({TX(16788), Value((0.5 * (1.0 - f3_116802))), TX(22)}), Value(0.008)}; invoke(t284890, NM(275), SITE(192059), t284891, uint32_t(7)); }); });
}
}
return undefined;
}
// function 177880
Value w21156(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p_116807 = c[0]; 
(void)({ const Value t284901[] = {p_116807, (truthy(get(get(c2_116806, NM(103), SITE(192069)), NM(626), SITE(192070))) ? made(SHAPE(1637), {Value(1.0)}) : made(SHAPE(1379), {listed({TX(16789), TX(16790)})}))}; call(G.basket_2478, undefined, t284901, uint32_t(2)); });
if (!truthy(get(get(c2_116806, NM(103), SITE(192071)), NM(4386), SITE(192072)))) {
(void)({ const Value t284902 = p_116807; ({ const Value t284903[] = {Value(0.02), Value(0.1), Value(function(w21157, "", 1, {c2_116806}, 2))}; invoke(t284902, NM(638), SITE(192073), t284903, uint32_t(3)); }); });
}
(void)({ const Value t284904 = p_116807; ({ const Value t284905[] = {TX(16791), TX(16792)}; invoke(t284904, NM(473), SITE(192074), t284905, uint32_t(2)); }); });
if (truthy(get(get(c2_116806, NM(103), SITE(192075)), NM(159), SITE(192076)))) {
{ Box* n3_116809 = box(Value(0.0));
for (bool t284906 = false;; t284906 = true) { if (t284906) { n3_116809 = box(n3_116809->v); (n3_116809->v = Value((num(n3_116809->v) + 1.0)));
 } if (!less(n3_116809->v, Value(34.0), 0)) break;
{
double q2_116810 = Jmod((num(n3_116809->v) * 0.618), 1.0); double u_116811 = Jmod(((num(n3_116809->v) * 0.377) + 0.1), 1.0); double e_116812 = (0.2 + ((0.5 * q2_116810) * q2_116810));
(void)({ const Value t284907 = p_116807; ({ const Value t284908[] = {Value((0.5 + (0.4 * u_116811))), Value(function(w21158, "", 1, {Value(e_116812), Value(u_116811), Value(q2_116810), Value(reinterpret_cast<uint64_t>(n3_116809), 0), c2_116806}, 2))}; invoke(t284907, NM(1200), SITE(192077), t284908, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116806, NM(103), SITE(192078)), NM(4386), SITE(192079))) && !truthy(get(get(c2_116806, NM(103), SITE(192080)), NM(4387), SITE(192081))))) {
{
double f3_116814 = Jmod((num(get(c2_116806, NM(174), SITE(192082))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116806, NM(174), SITE(192083))), 14.0) < 11.0)) {
(void)({ const Value t284909 = p_116807; ({ const Value t284910[] = {TX(247), Value((0.74 + (f3_116814 * 0.1))), Value((0.24 + (f3_116814 * 0.25))), Value((0.09 + (f3_116814 * 0.05))), glue({TX(16793), Value((0.8 * (1.0 - f3_116814))), TX(22)})}; invoke(t284909, NM(174), SITE(192084), t284910, uint32_t(5)); }); });
}
}
}
return undefined;
}
// S23 178415
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value t_117024 = c[0]; Value a2_117025 = c[1]; Value b_117026 = c[2]; 
return ({ const Value t285479[] = {Value(({ double t285480 = (num(t_117024) - num(a2_117025)); (t285480 / (num(b_117026) - num(a2_117025))); }))}; call(G.ease18_6074, undefined, t285479, uint32_t(1)); });
}
// tugs 178451
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117037 = c[0]; Value b_117038 = c[1]; 
Value l_117039 = Value(array());
{ double q2_117040 = (M_PI / 14.0);
for (; ({ double t285492 = q2_117040; (t285492 < (num(b_117038) - 0.3)); }); (void)(q2_117040 = ({ double t285490 = q2_117040; (t285490 + (G.TAU29_2421 / 7.0)); }))) {
if (less(Value(q2_117040), a2_117037, 3)) {
(void)({ const Value t285493 = l_117039; ({ const Value t285494[] = {Value(q2_117040)}; invoke(t285493, NM(2), SITE(192662), t285494, uint32_t(1)); }); });
}
} }
return l_117039;
}
// weeks 179750
Value w21468(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6226;
}
// pinion 180480
Value w21554(const Call& c) { (void)c;     Value p_117696 = c[0]; 
(void)({ const Value t287245 = p_117696; ({ const Value t287246[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287245, NM(61), SITE(193930), t287246, uint32_t(5)); }); });
(void)({ const Value t287247 = p_117696; ({ const Value t287248[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17059)}; invoke(t287247, NM(61), SITE(193931), t287248, uint32_t(5)); }); });
(void)({ const Value t287249 = p_117696; ({ const Value t287250[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17055)}; invoke(t287249, NM(124), SITE(193932), t287250, uint32_t(2)); }); });
for (Walk t287251(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t287251.next();) { const Value t287252 = listOf(t287251.now()); Value a2_117697 = element(t287252, 0.0); Value b_117698 = element(t287252, 1.0);
(void)({ const Value t287253 = p_117696; ({ const Value t287254[] = {(truthy(b_117698) ? listed({listed({Value(0.132), add(a2_117697, Value(0.004))}), listed({Value(0.2), add(a2_117697, Value(0.01))}), listed({Value(0.2), add(a2_117697, Value(0.02))}), listed({Value(0.132), add(a2_117697, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_117697) - 0.006))}), listed({Value(0.19), Value((num(a2_117697) - 0.008))}), listed({Value(0.16), add(a2_117697, Value(0.004))})})), (truthy(b_117698) ? TX(1867) : TX(4290)), Value(1.0), Value(0.003)}; invoke(t287253, NM(124), SITE(193933), t287254, uint32_t(4)); }); });
}
(void)({ const Value t287255 = p_117696; ({ const Value t287256[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4536), Value(0.008)}; invoke(t287255, NM(117), SITE(193934), t287256, uint32_t(3)); }); });
(void)({ const Value t287257 = p_117696; ({ const Value t287258[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287257, NM(61), SITE(193935), t287258, uint32_t(7)); }); });
(void)({ const Value t287259 = p_117696; ({ const Value t287260[] = {TX(17060), Value(0.272), Value(0.063), Value(0.022), TX(4617)}; invoke(t287259, NM(174), SITE(193936), t287260, uint32_t(5)); }); });
(void)({ const Value t287261 = p_117696; ({ const Value t287262[] = {TX(17061), Value(0.272), Value(0.036), Value(0.022), TX(4617)}; invoke(t287261, NM(174), SITE(193937), t287262, uint32_t(5)); }); });
return undefined;
}
// at 181192
Value w21636(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117907 = c.fn->held_()[0]; const Value w_117905 = c.fn->held_()[1]; const Value P15_117904 = c.fn->held_()[2];  Value t_117908 = c[0]; 
Value u_117909 = ({ const Value t287845[] = {Value(((num(t_117908) - num(t0_117907)) / 1.6))}; call(G.clamp51_6189, undefined, t287845, uint32_t(1)); }); double v_117910 = (num(t_117908) - num(t0_117907));
return made(SHAPE(2952), {({ const Value t287846 = w_117905; ({ const Value t287847[] = {t_117908}; invoke(t287846, NM(81), SITE(194383), t287847, uint32_t(1)); }); }), (truthy(({ const Value t287848[] = {t_117908, t0_117907, add(t0_117907, Value(2.2))}; call(G.on6_6195, undefined, t287848, uint32_t(3)); })) ? listed({Value(function(w21637, "", 1, {P15_117904, u_117909, Value(v_117910)}, 2))}) : Value(array()))});
}
// function 181896
Value w21768(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118239 = c.fn->held_()[0]; const Value G23_118240 = c.fn->held_()[1]; const Value pitch_118241 = c.fn->held_()[2]; const Value j_118243 = c.fn->held_()[3]; const Value o_118244 = c.fn->held_()[4];  Value p2_118246 = c[0]; 
return ({ const Value t288786 = G.outside2_2508; const Value t288787 = element(t288786, get(d_118239, NM(152), SITE(194934))); ({ const Value t288788[] = {p2_118246, made(SHAPE(405), {get(G23_118240, NM(166), SITE(194935)), get(G23_118240, NM(394), SITE(194936)), get(get(G23_118240, NM(158), SITE(194937)), NM(61), SITE(194938))}), pitch_118241, j_118243, o_118244}; call(t288787, t288786, t288788, uint32_t(5)); }); });
}
// about 183259
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value who3_118421 = c[0]; Value when2_118422 = c[1]; 
return ({ const Value t289045 = ({ const Value t289043 = G.LINES8_6320; ({ const Value t289044[] = {Value(function(w21829, "", 1, {who3_118421, when2_118422}, 2))}; invoke(t289043, NM(70), SITE(195096), t289044, uint32_t(1)); }); }); ({ const Value t289046[] = {Value(function(w21830, "", 1, {}, 2))}; invoke(t289045, NM(16), SITE(195097), t289046, uint32_t(1)); }); });
}
// function 183802
Value w21974(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118772 = c.fn->held_()[0]; const Value d_118771 = c.fn->held_()[1];  Value f3_118775 = c[0]; Value k_118776 = c[1]; 
return (truthy(({ const Value t289917 = ({ const Value t289914 = want_118772; !truthy(t289914) ? t289914 : get(d_118771, NM(425), SITE(195817)); }); !truthy(t289917) ? t289917 : Value(!truthy(({ const Value t289915 = want_118772; ({ const Value t289916[] = {element(get(d_118771, NM(425), SITE(195818)), k_118776)}; invoke(t289915, NM(443), SITE(195819), t289916, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t289912 = self; ({ const Value t289913[] = {k_118776}; invoke(t289912, NM(1946), SITE(195816), t289913, uint32_t(1)); }); }));
}
// stop 183955
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290124 = null; set(self, NM(1771), t290124, SITE(195997)); t290124; });
for (Walk t290125(({ Arr* t290126 = array(1); spread(t290126, ({ const Value t290127 = get(self, NM(220), SITE(195998)); invoke(t290127, NM(112), SITE(195999), nullptr, uint32_t(0)); })); Value{t290126}; })); t290125.next();) { Value w_118841 = t290125.now();
(void)({ const Value t290128 = self; ({ const Value t290129[] = {w_118841}; invoke(t290128, NM(2595), SITE(196000), t290129, uint32_t(1)); }); });
}
return undefined;
}
// clock4 183963
Value w21989(const Call& c) { (void)c;      
return Value((num(({ const Value t290130 = global(NM(218), SITE(196001)); invoke(t290130, NM(219), SITE(196002), nullptr, uint32_t(0)); })) / 1000.0));
}
// next 184670
Value w22084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t291119 = self; invoke(t291119, NM(1764), SITE(196982), nullptr, uint32_t(0)); }))) {
return TX(17309);
}
if (truthy(({ Value t291121; t291121 = ({ const Value t291122 = get(self, NM(2356), SITE(196983)); if (t291122.none()) goto L291120; get(t291122, NM(2205), SITE(196984)); }); L291120: t291121; }))) {
{
(void)({ const Value t291123 = null; set(self, NM(2356), t291123, SITE(196985)); t291123; });
return TX(17309);
}
}
Value l_119082 = ({ const Value t291125 = ({ const Value t291124 = self; invoke(t291124, NM(1485), SITE(196986), nullptr, uint32_t(0)); }); ({ const Value t291126[] = {Value(function(w22085, "", 2, {}, 2))}; invoke(t291125, NM(78), SITE(196987), t291126, uint32_t(1)); }); }); Value n3_119083 = ({ const Value t291128 = add(({ const Value t291127 = get(self, NM(81), SITE(196988)); !t291127.none() ? t291127 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t291128, SITE(196989)); t291128; });
if (less(n3_119083, lengthOf(l_119082, SITE(196990)), 3)) {
{
(void)({ const double t291129 = (-1.0); set(self, NM(81), Value(t291129), SITE(196991)); t291129; });
(void)({ const Value t291130 = self; invoke(t291130, NM(158), SITE(196992), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t291131 = self; ({ const Value t291132[] = {element(l_119082, n3_119083), Value(9.0)}; invoke(t291131, NM(1100), SITE(196993), t291132, uint32_t(2)); }); });
}
// due2 184693
Value w22089(const Call& c) { (void)c;      
return Value(0.0);
}
// floor9 184790
Value f22102(Value f3_119168, Value p_119151, Value X_119152, Value V5_119131) { 
return ({ const Value t291588 = p_119151; ({ const Value t291589[] = {({ const Value t291590[] = {Value(0.0)}; call(X_119152, undefined, t291590, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197430)), f3_119168}; invoke(t291588, NM(81), SITE(197431), t291589, uint32_t(3)); }); });
}
Value w22102(const Call& c) { (void)c; const Value p_119151 = c.fn->held_()[0]; const Value X_119152 = c.fn->held_()[1]; const Value V5_119131 = c.fn->held_()[2]; return Value(f22102(c[0], p_119151, X_119152, V5_119131)); }
// still 184909
Value w22122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119225 = c[0]; Value w_119226 = c[1]; Value h4_119227 = c[2]; Value d_119228 = c[3]; Value z_119229 = c[4]; Value ox_119230 = c[5]; Value oy_119231 = c[6]; Value s2_119232 = c[7]; Value a2_119233 = c[8]; 
Value key7_119234 = ({ const Value t291644 = listed({get(self, NM(647), SITE(197475)), get(s2_119232, NM(2410), SITE(197476)), get(s2_119232, NM(2414), SITE(197477)), get(s2_119232, NM(488), SITE(197478)), get(s2_119232, NM(2413), SITE(197479)), get(s2_119232, NM(2421), SITE(197480)), get(s2_119232, NM(1983), SITE(197481)), get(s2_119232, NM(2408), SITE(197482)), get(s2_119232, NM(2411), SITE(197483)), ({ Value t291633; t291633 = ({ const Value t291634 = get(s2_119232, NM(2409), SITE(197484)); if (t291634.none()) goto L291632; get(t291634, NM(2492), SITE(197485)); }); L291632: t291633; }), ({ Value t291636; t291636 = ({ const Value t291637 = get(s2_119232, NM(2409), SITE(197486)); if (t291637.none()) goto L291635; get(t291637, NM(121), SITE(197487)); }); L291635: t291636; }), ({ Value t291639; t291639 = ({ const Value t291641 = ({ Value t291640 = G.PLACE5_6283; element(t291640, get(self, NM(647), SITE(197488))); }); if (t291641.none()) goto L291638; const Value t291642 = get(t291641, NM(221), SITE(197489)); if (t291642.none()) goto L291638; ({ const Value t291643[] = {s2_119232}; call(t291642, t291641, t291643, uint32_t(1)); }); }); L291638: t291639; })}); invoke(t291644, NM(17), SITE(197490), nullptr, uint32_t(0)); }); Value make6_119235 = Value(function(w22123, "make6", 3, {w_119226, d_119228, h4_119227, s2_119232, self}, 2));
if (!equal(get(get(self, NM(4292), SITE(197491)), NM(221), SITE(197492)), key7_119234)) {
(void)({ const Value t291645 = made(SHAPE(3037), {key7_119234}); set(self, NM(4292), t291645, SITE(197493)); t291645; });
}
if (!truthy(get(get(self, NM(4292), SITE(197494)), NM(424), SITE(197495)))) {
(void)({ Value t291648 = get(self, NM(4292), SITE(197496)); ({ const Value t291647 = ({ const Value t291646[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_119235, undefined, t291646, uint32_t(3)); }); set(t291648, NM(424), t291647, SITE(197497)); t291647; }); });
}
if (equal(z_119229, Value(1.0))) {
{
(void)({ const Value t291649 = x_119225; ({ const Value t291650[] = {get(get(self, NM(4292), SITE(197498)), NM(424), SITE(197499)), Value(0.0), Value(0.0), w_119226, h4_119227}; invoke(t291649, NM(47), SITE(197500), t291650, uint32_t(5)); }); });
return undefined;
}
}
Value at19_119236 = ({ const Value t291651 = listed({z_119229, ox_119230, oy_119231}); invoke(t291651, NM(17), SITE(197501), nullptr, uint32_t(0)); });
if (truthy(({ const Value t291652 = get(get(self, NM(1464), SITE(197502)), NM(757), SITE(197503)); !truthy(t291652) ? t291652 : Value(!equal(get(get(self, NM(4292), SITE(197504)), NM(81), SITE(197505)), at19_119236)); }))) {
{
(void)({ Value t291655 = get(self, NM(4292), SITE(197506)); ({ const Value t291654 = ({ const Value t291653[] = {z_119229, ox_119230, oy_119231}; call(make6_119235, undefined, t291653, uint32_t(3)); }); set(t291655, NM(450), t291654, SITE(197507)); t291654; }); });
(void)({ const Value t291656 = at19_119236; set(get(self, NM(4292), SITE(197508)), NM(81), t291656, SITE(197509)); t291656; });
}
}
if (truthy(({ const bool t291657 = equal(get(get(self, NM(4292), SITE(197510)), NM(81), SITE(197511)), at19_119236); !t291657 ? Value(t291657) : get(get(self, NM(1464), SITE(197512)), NM(757), SITE(197513)); }))) {
(void)({ const Value t291658 = x_119225; ({ const Value t291659[] = {get(get(self, NM(4292), SITE(197514)), NM(450), SITE(197515)), Value(0.0), Value(0.0), w_119226, h4_119227}; invoke(t291658, NM(47), SITE(197516), t291659, uint32_t(5)); }); });
} else {
(void)({ const Value t291660 = x_119225; ({ const Value t291661[] = {get(get(self, NM(4292), SITE(197517)), NM(424), SITE(197518)), ox_119230, oy_119231, Value((num(w_119226) * num(z_119229))), Value((num(h4_119227) * num(z_119229)))}; invoke(t291660, NM(47), SITE(197519), t291661, uint32_t(5)); }); });
}
return undefined;
}
// haggle 185508
Value w22238(const Call& c) { Globals& G = *now_; (void)c;     Value d_119531 = c[0]; 
return made(SHAPE(2974), {({ Value t292382 = made(SHAPE(1163), {TX(17388), TX(17389), TX(17390), TX(17391)}); element(t292382, get(d_119531, NM(101), SITE(198199))); }), listed({({ const Value t292383[] = {d_119531, Value(function(w22239, "", 1, {d_119531}, 2)), Value(15.6)}; call(G.scene2_6399, undefined, t292383, uint32_t(3)); })})});
}
// flash3 185572
Value w22252(const Call& c) { Globals& G = *now_; (void)c;     Value x_119562 = c[0]; Value V5_119563 = c[1]; Value t_119564 = c[2]; Value at19_119565 = c[3]; 
for (Walk t292425(at19_119565); t292425.next();) { Value a2_119566 = t292425.now();
if (truthy(({ const Value t292426[] = {t_119564, a2_119566, add(a2_119566, Value(0.16))}; call(G.on12_6413, undefined, t292426, uint32_t(3)); }))) {
{
(void)({ const Value t292427 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_119564) - num(a2_119566)) / 0.16)))), TX(22)}); set(x_119562, NM(27), t292427, SITE(198233)); t292427; });
(void)({ const Value t292428 = x_119562; ({ const Value t292429[] = {Value(0.0), Value(0.0), get(V5_119563, NM(4), SITE(198234)), get(V5_119563, NM(140), SITE(198235))}; invoke(t292428, NM(46), SITE(198236), t292429, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 186430
Value w22377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120023 = c.fn->held_()[0]; const Value p_120022 = c.fn->held_()[1];  Value a2_120033 = c[0]; Value n3_120034 = c[1]; 
Value o_120035 = ({ const Value t293580 = G.lot3_6479; ({ const Value t293581[] = {c2_120023, n3_120034}; invoke(t293580, NM(220), SITE(198931), t293581, uint32_t(2)); }); });
for (Walk t293582(listed({Value((-1.0)), Value(1.0)})); t293582.next();) { Value s2_120036 = t293582.now();
{
(void)({ const Value t293583 = p_120022; ({ const Value t293584[] = {listed({listed({add(a2_120033, Value((num(s2_120036) * 0.44))), Value(4.69)}), listed({add(a2_120033, Value((num(s2_120036) * 0.93))), Value(4.61)}), listed({add(a2_120033, Value((num(s2_120036) * 0.92))), Value(4.57)}), listed({add(a2_120033, Value((num(s2_120036) * 0.46))), Value(4.64)})}), (less(o_120035, Value(0.3), 1) ? TX(17542) : TX(1843)), Value(0.0)}; invoke(t293583, NM(124), SITE(198932), t293584, uint32_t(3)); }); });
if (less(o_120035, Value(0.01), 1)) {
(void)({ const Value t293585 = p_120022; ({ const Value t293586[] = {add(a2_120033, Value((num(s2_120036) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_120035)))}; invoke(t293585, NM(470), SITE(198933), t293586, uint32_t(5)); }); });
}
}
}
if (less(o_120035, Value(0.01), 1)) {
{
(void)({ const Value t293587 = p_120022; ({ const Value t293588[] = {a2_120033, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_120035))), Value(2.3)}; invoke(t293587, NM(470), SITE(198934), t293588, uint32_t(6)); }); });
(void)({ const Value t293589 = p_120022; ({ const Value t293590[] = {Value((0.35 * num(o_120035))), Value(function(w22378, "", 1, {a2_120033}, 2))}; invoke(t293589, NM(1200), SITE(198935), t293590, uint32_t(2)); }); });
}
}
return undefined;
}
// hand3 186724
Value w22415(const Call& c) { (void)c;     Value p_120168 = c[0]; Value s2_120169 = c[1]; Value a2_120170 = c[2]; Value b_120171 = c[3]; Value z_120172 = c[4]; Value col_120173 = c[5]; Value w_120174 = c[6]; 
return ({ const Value t293953 = ({ Arr* t293952 = array(1); spread(t293952, s2_120169); Value{t293952}; }); ({ const Value t293954[] = {Value(function(w22416, "", 2, {p_120168, a2_120170, z_120172, b_120171, col_120173, w_120174}, 2))}; invoke(t293953, NM(21), SITE(199167), t293954, uint32_t(1)); }); });
}
// function 186724
Value w22417(const Call& c) { (void)c;   const Value a2_120170 = c.fn->held_()[0]; const Value n3_120176 = c.fn->held_()[1]; const Value z_120172 = c.fn->held_()[2]; const Value b_120171 = c.fn->held_()[3];  Value q2_120177 = c[0]; 
return ({ const Value t293963 = q2_120177; !truthy(t293963) ? t293963 : listed({({ Value t293961 = add(a2_120170, Value((({ double t293960 = ({ Value t293959 = ({ double t293958 = (num(n3_120176) * 0.74); add(Value(t293958), element(q2_120177, 0.0)); }); (num(t293959) - (less(n3_120176, Value(1.0), 1) ? 0.22 : 0.0)); }); (t293960 - (less(n3_120176, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_120172)))); add(t293961, Value(((num(element(q2_120177, 1.0)) * num(z_120172)) * 0.18))); }), add(b_120171, Value((num(({ Value t293962 = element(q2_120177, 1.0); add(t293962, Value((0.05 * std::sin((num(n3_120176) * 3.0))))); })) * num(z_120172))))}); });
}
// page3 188636
Value w22659(const Call& c) { Globals& G = *now_; (void)c;     Value p_121257 = c[0]; Value W9_121258 = c[1]; Value h4_121259 = c[2]; Value no_121260 = c[3]; Value f3_121261 = c[4]; 
(void)({ const Value t296737 = p_121257; ({ const Value t296738[] = {Value(0.0), Value(0.0), W9_121258, h4_121259, TX(17882), G.INK21_6567, Value(0.003), Value(0.0025)}; invoke(t296737, NM(61), SITE(201290), t296738, uint32_t(8)); }); });
(void)({ const Value t296739 = p_121257; ({ const Value t296740[] = {Value(0.012), Value((num(h4_121259) - 0.02)), Value((num(W9_121258) - 0.024)), Value(0.0016), TX(17883), Value(0.0)}; invoke(t296739, NM(61), SITE(201291), t296740, uint32_t(6)); }); });
(void)({ const Value t296741 = p_121257; ({ const Value t296742[] = {Value(toStr(no_121260)), Value((num(W9_121258) / 2.0)), Value((num(h4_121259) - 0.0165)), Value(0.011), TX(17884), TX(11), Value(600.0)}; invoke(t296741, NM(174), SITE(201292), t296742, uint32_t(7)); }); });
(void)({ const Value t296743[] = {p_121257}; call(f3_121261, undefined, t296743, uint32_t(1)); });
return undefined;
}
// back 189421
Value w22785(const Call& c) { Globals& G = *now_; (void)c;     Value p_121589 = c[0]; Value w_121590 = c[1]; Value h4_121591 = c[2]; 
(void)({ const Value t297672[] = {p_121589, w_121590, h4_121591, TX(18003), TX(18004)}; call(G.night10_6586, undefined, t297672, uint32_t(5)); });
{ double i_121592 = 0.0;
for (; (i_121592 < 9.0); (i_121592 = (i_121592 + 1.0))) {
(void)({ const Value t297674 = p_121589; ({ const Value t297675[] = {listed({listed({Value(((i_121592 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_121592 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t297676[] = {Value(i_121592), Value(3.0)}; call(G.hash_268, undefined, t297676, uint32_t(2)); })))))}), listed({Value(((i_121592 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_121592, 2.0)) ? TX(18005) : TX(18006)), Value(0.0)}; invoke(t297674, NM(124), SITE(201674), t297675, uint32_t(3)); }); });
} }
(void)({ const Value t297677 = p_121589; ({ const Value t297678[] = {Value((-0.1)), Value(0.3), add(w_121590, Value(0.2)), Value(0.16), TX(18007), Value(0.0)}; invoke(t297677, NM(61), SITE(201675), t297678, uint32_t(6)); }); });
(void)({ const Value t297679[] = {p_121589, w_121590, TX(18008), Value(0.3)}; call(G.tarmac2_6588, undefined, t297679, uint32_t(4)); });
{ double a2_121593 = 0.2;
for (; less(Value(a2_121593), w_121590, 0); (void)(a2_121593 = (a2_121593 + 1.6))) {
(void)({ const Value t297681 = p_121589; ({ const Value t297682[] = {Value(a2_121593), Value(0.1), Value(0.8), Value(0.035), TX(18009), Value(0.0)}; invoke(t297681, NM(61), SITE(201676), t297682, uint32_t(6)); }); });
} }
for (Walk t297683(listed({Value(0.55), Value((-0.55))})); t297683.next();) { Value r4_121594 = t297683.now();
(void)({ const Value t297684 = p_121589; ({ const Value t297685[] = {Value(5.9), Value((-0.1)), Value(function(w22786, "", 1, {}, 2)), Value((num(r4_121594) * 0.5)), Value(1.2), Value(0.9)}; invoke(t297684, NM(638), SITE(201677), t297685, uint32_t(6)); }); });
}
return undefined;
}
// magnet 190564
Value w22943(const Call& c) { Globals& G = *now_; (void)c;     Value p_122125 = c[0]; Value a2_122126 = c[1]; Value b_122127 = c[2]; Value c2_122128 = c[3]; 
(void)({ const Value t298976 = p_122125; ({ const Value t298977[] = {a2_122126, b_122127, Value(0.011), c2_122128, G.INK22_6622, Value(0.001)}; invoke(t298976, NM(171), SITE(202332), t298977, uint32_t(6)); }); });
(void)({ const Value t298978 = p_122125; ({ const Value t298979[] = {Value((num(a2_122126) - 0.003)), add(b_122127, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t298978, NM(171), SITE(202333), t298979, uint32_t(5)); }); });
return undefined;
}
// chalkout 190757
Value w22978(const Call& c) { (void)c;      
return made(SHAPE(3135), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18271), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22979, "back", 3, {}, 2)), Value(function(w22980, "live", 3, {}, 2))});
}
// function 190882
Value w23001(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122244 = c.fn->held_()[0];  Value p2_122245 = c[0]; 
return ({ const Value t299453[] = {p2_122245, made(SHAPE(1035), {(less(a2_122244, Value(1.5), 0) ? TX(4166) : TX(17850))})}; call(G.mug_2465, undefined, t299453, uint32_t(2)); });
}
// constructor 192732
Value w23335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_123211 = c[0]; 
(void)({ const Value t302099 = view10_123211; set(self, NM(296), t302099, SITE(204082)); t302099; });
(void)({ const Value t302100 = construct(global(NM(653), SITE(204083)), nullptr, uint32_t(0)); set(self, NM(833), t302100, SITE(204084)); t302100; });
(void)({ const Value t302101 = get(view10_123211, NM(477), SITE(204085)); set(self, NM(140), t302101, SITE(204086)); t302101; });
return self;
}
// prices 192751
Value w23339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_123221 = Value(object());
for (Walk t302122(get(get(get(self, NM(296), SITE(204106)), NM(3876), SITE(204107)), NM(1516), SITE(204108))); t302122.next();) { Value c2_123222 = t302122.now();
if (truthy(({ const Value t302126 = ({ const Value t302123[] = {get(c2_123222, NM(532), SITE(204109))}; call(G.roadable_5843, undefined, t302123, uint32_t(1)); }); !truthy(t302126) ? t302126 : Value(!truthy(({ const Value t302124 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t302125[] = {get(c2_123222, NM(532), SITE(204110))}; invoke(t302124, NM(443), SITE(204111), t302125, uint32_t(1)); }); }))); }))) {
(void)({ Value t302129 = get(c2_123222, NM(532), SITE(204114)); ({ const Value t302128 = get(({ Value t302127 = G.CARS6_5767; element(t302127, get(c2_123222, NM(532), SITE(204112))); }), NM(2261), SITE(204113)); put(o_123221, t302129, t302128); t302128; }); });
}
}
return o_123221;
}
// way4 192774
double f23348(double k_123259, Value q2_123242) { 
return (Jround((num(({ const Value t302208 = get(q2_123242, NM(1469), SITE(204202)); ({ const Value t302209[] = {Value(function(w23349, "", 3, {Value(k_123259), q2_123242}, 2)), Value(0.0)}; invoke(t302208, NM(132), SITE(204203), t302209, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// back 193208
Value w23436(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123599 = c.fn->held_()[0];  Value p_123602 = c[0]; 
(void)({ const Value t302951[] = {p_123602, Value((-0.1)), Value(2.75), add(W9_123599, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6721, undefined, t302951, uint32_t(6)); });
return undefined;
}
// champ 193400
Value w23468(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123686 = c[0]; 
Value W9_123687 = ({ const Value t303170[] = {q2_123686, Value(9.8)}; call(G.fit4_6753, undefined, t303170, uint32_t(2)); }); Value e_123688 = add(Value(0.5), ({ const Value t303171[] = {get(q2_123686, NM(1077), SITE(204737))}; call(G.long3_6579, undefined, t303171, uint32_t(1)); }));
return ({ const Value t303172[] = {q2_123686, W9_123687, made(SHAPE(3250), {Value(7.5), listed({listed({Value(0.5), TX(4709), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1143), Value((-6.0)), Value(0.6)})}), Value((num(W9_123687) - 1.6)), Value(function(w23469, "back", 1, {W9_123687}, 2)), Value(function(w23470, "live", 2, {e_123688, W9_123687, q2_123686}, 2))})}; call(G.at18_6758, undefined, t303172, uint32_t(3)); });
}
// function 194048
Value w23584(const Call& c) { (void)c;   const Value j_123909 = c.fn->held_()[0];  Value p_123910 = c[0]; 
return element(p_123910, j_123909);
}
// function 194119
Value w23618(const Call& c) { (void)c;   const Value car3_123980 = c.fn->held_()[0];  Value c2_123989 = c[0]; 
return Value(!equal(c2_123989, car3_123980));
}
// function 194143
Value w23633(const Call& c) { (void)c;   const Value enter2_124016 = c.fn->held_()[0];  Value c2_124019 = c[0]; 
return Value(!equal(c2_124019, enter2_124016));
}
// function 194550
Value w23754(const Call& c) { (void)c;   const Value c2_124267 = c.fn->held_()[0];  Value b_124268 = c[0]; 
return Value(({ Value t305299 = get(b_124268, NM(532), SITE(206885)); equal(t305299, get(c2_124267, NM(532), SITE(206886))); }));
}
// function 195405
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124369 = G.maybe_6885;
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.late2_6886 = m3_124369);
return undefined;
}
// function 196338
Value w23956(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_7031) || (((equal(get(G.S43_6810, NM(1230), SITE(208110)), TX(3063)) && equal(get(G.S43_6810, NM(545), SITE(208111)), TX(3063))) && !truthy(G.sheet9_7036)) && !truthy(({ const Value t306566 = get(G.body2_6784, NM(18), SITE(208112)); ({ const Value t306567[] = {TX(638)}; invoke(t306566, NM(2097), SITE(208113), t306567, uint32_t(1)); }); })))));
}
// function 196391
Value w23974(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124510 = c.fn->held_()[0]; const Value on14_124513 = c.fn->held_()[1];  const Value t306653 = listOf(c[0]); Value v_124524 = element(t306653, 0.0); Value t_124525 = element(t306653, 1.0); 
return glue({TX(19335), k_124510, TX(19327), v_124524, TX(5155), (truthy(({ const Value t306654[] = {v_124524, on14_124513}; call(G.isOn_7052, undefined, t306654, uint32_t(2)); })) ? TX(2613) : TX(2)), TX(2981), ({ const Value t306655[] = {v_124524, on14_124513}; call(G.isOn_7052, undefined, t306655, uint32_t(2)); }), TX(5098), t_124525, TX(5149)});
}
// function 196557
Value w24061(const Call& c) { Globals& G = *now_; (void)c;     Value e_124670 = c[0]; 
(void)(G.tagged_7095 = null);
Value b_124671 = ({ Value t307214; t307214 = ({ const Value t307215 = get(e_124670, NM(3895), SITE(208658)); const Value t307216 = get(t307215, NM(2615), SITE(208659)); if (t307216.none()) goto L307213; ({ const Value t307217[] = {TX(19251)}; call(t307216, t307215, t307217, uint32_t(1)); }); }); L307213: t307214; });
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t307218 = b_124671; !truthy(t307218) ? t307218 : Value(!G.passing_6881); }))) {
(void)(G.tagT_7094 = ({ const Value t307219[] = {Value(function(w24062, "", 0, {b_124671, e_124670}, 2)), Value(380.0)}; call(global(NM(223), SITE(208660)), undefined, t307219, uint32_t(2)); }));
}
return undefined;
}
// function 196652
Value w24090(const Call& c) { Globals& G = *now_; (void)c;     Value k_124697 = c[0]; 
return Value(({ Value t307339 = element(get(G.tour_7129, NM(76), SITE(208747)), k_124697); equal(t307339, element(G.TOUR_5588, k_124697)); }));
}
// changed 197266
Value w24154(const Call& c) { (void)c;      
(void)f6823(Value(false));
return undefined;
}
// point 197659
Value w24236(const Call& c) { Globals& G = *now_; (void)c;     Value e_124849 = c[0]; 
(void)({ Value t308176; t308176 = ({ const Value t308178 = ({ const Value t308177 = G.focusOn_7172; if (t308177.none()) goto L308175; get(t308177, NM(18), SITE(209479)); }); ({ const Value t308179[] = {TX(31)}; invoke(t308178, NM(2593), SITE(209480), t308179, uint32_t(1)); }); }); L308175: t308176; });
if ((G.grip_7173 && !equal(e_124849, G.focusOn_7172))) {
(void)f6900();
}
(void)(G.focusOn_7172 = e_124849);
if (truthy(e_124849)) {
{
(void)({ const Value t308180 = get(e_124849, NM(18), SITE(209481)); ({ const Value t308181[] = {TX(31)}; invoke(t308180, NM(307), SITE(209482), t308181, uint32_t(1)); }); });
if (!truthy(({ const Value t308182[] = {e_124849}; call(G.typing_7175, undefined, t308182, uint32_t(1)); }))) {
(void)({ const Value t308183 = e_124849; ({ const Value t308184[] = {made(SHAPE(3059), {Value(true)})}; invoke(t308183, NM(3758), SITE(209483), t308184, uint32_t(1)); }); });
}
(void)({ const Value t308185 = e_124849; ({ const Value t308186[] = {made(SHAPE(2529), {TX(14159), TX(14159)})}; invoke(t308185, NM(3902), SITE(209484), t308186, uint32_t(1)); }); });
Value p_124850 = ({ const Value t308187[] = {e_124849}; call(G.rollOf_7176, undefined, t308187, uint32_t(1)); });
if (truthy(p_124850)) {
{
Value r4_124851 = ({ const Value t308188 = e_124849; invoke(t308188, NM(11), SITE(209485), nullptr, uint32_t(0)); }); Value q2_124852 = ({ const Value t308189 = p_124850; invoke(t308189, NM(11), SITE(209486), nullptr, uint32_t(0)); });
if (({ Value t308190 = get(r4_124851, NM(13), SITE(209487)); less(t308190, add(get(q2_124852, NM(13), SITE(209488)), Value(8.0)), 0); })) {
(void)({ const Value t308191 = p_124850; ({ const Value t308192[] = {Value(0.0), Value((({ Value t308193 = get(r4_124851, NM(13), SITE(209489)); (num(t308193) - num(get(q2_124852, NM(13), SITE(209490)))); }) - 8.0))}; invoke(t308191, NM(4508), SITE(209491), t308192, uint32_t(2)); }); });
} else {
if (({ Value t308194 = get(r4_124851, NM(2096), SITE(209492)); less(t308194, Value((num(get(q2_124852, NM(2096), SITE(209493))) - 8.0)), 1); })) {
(void)({ const Value t308195 = p_124850; ({ const Value t308196[] = {Value(0.0), Value(({ double t308199 = (({ Value t308197 = get(r4_124851, NM(2096), SITE(209494)); (num(t308197) - num(get(q2_124852, NM(2096), SITE(209495)))); }) + 8.0); Jmin(t308199, (({ Value t308198 = get(r4_124851, NM(13), SITE(209496)); (num(t308198) - num(get(q2_124852, NM(13), SITE(209497)))); }) - 8.0)); }))}; invoke(t308195, NM(4508), SITE(209498), t308196, uint32_t(2)); }); });
}
}
if ((less(get(p_124850, NM(2587), SITE(209499)), Value(0.0), 1) && ({ Value t308203 = ({ double t308202 = ({ Value t308201 = get(({ const Value t308200 = e_124849; invoke(t308200, NM(11), SITE(209500), nullptr, uint32_t(0)); }), NM(2096), SITE(209501)); (num(t308201) - num(get(q2_124852, NM(13), SITE(209502)))); }); add(Value(t308202), get(p_124850, NM(2587), SITE(209503))); }); less(t308203, Value((num(get(p_124850, NM(3907), SITE(209504))) * 0.6)), 0); }))) {
(void)({ const double t308204 = 0.0; set(p_124850, NM(2587), Value(t308204), SITE(209505)); t308204; });
}
}
}
}
}
return undefined;
}
// function 197727
Value w24245(const Call& c) { (void)c;     Value e_124870 = c[0]; 
return ({ const Value t308275 = e_124870; ({ const Value t308276[] = {TX(19813)}; invoke(t308275, NM(2579), SITE(209540), t308276, uint32_t(1)); }); });
}
// what 198956
Value w24357(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7139, NM(603), SITE(210014)), TX(5140)) ? TX(5140) : TX(3356));
}
// now 198977
Value w24369(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7172;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)w389, "mould.js:24 function"},
{(const void*)f392, "mould.js:28 watch2"},
{(const void*)w435, "germanykit.js:21 gable"},
{(const void*)w437, "germanykit.js:24 panes"},
{(const void*)f451, "germanykit.js:48 faces"},
{(const void*)w587, "germanyland.js:114 function"},
{(const void*)f611, "bends.js:15 left"},
{(const void*)w647, "road.js:128 function"},
{(const void*)w677, "road.js:161 function"},
{(const void*)f741, "road.js:183 end0"},
{(const void*)w745, "road.js:192 function"},
{(const void*)f780, "road.js:236 q2"},
{(const void*)w790, "roadkit.js:58 function"},
{(const void*)f817, "roadside.js:23 mirrorAt"},
{(const void*)w825, "townfolk.js:25 function"},
{(const void*)f905, "roadcars.js:144 pool4"},
{(const void*)f930, "roadcount.js:51 crowd2"},
{(const void*)w955, "townlight.js:27 function"},
{(const void*)w983, "figure.js:171 function"},
{(const void*)f989, "figure.js:184 head2"},
{(const void*)f1141, "wildkin.js:13 kit"},
{(const void*)w1147, "wildkin.js:20 veil"},
{(const void*)w1225, "stationkinds.js:138 function"},
{(const void*)w1357, "stationlocal.js:58 function"},
{(const void*)w1434, "stationlocal.js:110 function"},
{(const void*)g1539, "stationwild.js:10 panic"}, {(const void*)w1539, "stationwild.js:10 panic"},
{(const void*)g1654, "stationwild.js:58 function"}, {(const void*)w1654, "stationwild.js:58 function"},
{(const void*)w1672, "stationwild.js:62 function"},
{(const void*)w1695, "stationrest.js:45 function"},
{(const void*)f1914, "stationway.js:27 round8"},
{(const void*)f1939, "stationlife.js:243 leash"},
{(const void*)w1965, "roadherd.js:76 tone"},
{(const void*)f2031, "weather.js:240 liveAt"},
{(const void*)w2040, "weather.js:259 function"},
{(const void*)f2073, "outside.js:15 drawOut"},
{(const void*)f2119, "groundwork.js:18 bare6"},
{(const void*)f2225, "roadpaint.js:95 on14"}, {(const void*)w2225, "roadpaint.js:95 on14"},
{(const void*)w2418, "roadview.js:570 function"},
{(const void*)w2565, "roadview.js:856 function"},
{(const void*)f2590, "roadview.js:194 PX"}, {(const void*)w2590, "roadview.js:194 PX"},
{(const void*)f2702, "roadview.js:838 X"},
{(const void*)w2732, "roadview.js:951 function"},
{(const void*)f2835, "nevadaview.js:324 porch"},
{(const void*)f3038, "africaview.js:110 path4"},
{(const void*)f3189, "asiaplaces.js:57 open11"},
{(const void*)w3191, "asiaplaces.js:57 function"},
{(const void*)f3224, "asiaplaces.js:135 citystreet"},
{(const void*)w3231, "africaplaces.js:35 function"},
{(const void*)f3351, "floridaplaces.js:71 flush2"},
{(const void*)f3451, "mooncity.js:45 x"},
{(const void*)w3523, "mooncity.js:128 function"},
{(const void*)f3596, "mooncity.js:212 Y"},
{(const void*)f3601, "mooncity.js:219 under6"},
{(const void*)f3662, "moonlockview.js:54 fit5"},
{(const void*)w3708, "moonrest.js:31 function"},
{(const void*)f3723, "dreamview.js:38 r4"},
{(const void*)f3748, "dreamview.js:131 rock"},
{(const void*)w3749, "dreamview.js:131 function"},
{(const void*)w3786, "japankit.js:157 function"},
{(const void*)w3823, "japantokyo.js:58 function"},
{(const void*)w3867, "japantokyo.js:139 function"},
{(const void*)w3870, "japantokyo.js:142 function"},
{(const void*)f3942, "japantowns.js:22 gate2"},
{(const void*)f3991, "japansights.js:79 ferriswheel"}, {(const void*)w3991, "japansights.js:79 ferriswheel"},
{(const void*)f4048, "coarse.js:12 plot2"},
{(const void*)f4050, "coarse.js:13 h4"},
{(const void*)w4218, "earth.js:133 function"},
{(const void*)w4222, "gorge.js:13 function"},
{(const void*)f4282, "sown.js:7 sown"},
{(const void*)f4343, "roofs.js:86 fr"},
{(const void*)f4365, "roofs.js:157 run9"},
{(const void*)f4389, "portal.js:54 f3"},
{(const void*)w4417, "borewall.js:47 function"},
{(const void*)f4443, "fans.js:63 sheet2"},
{(const void*)w4473, "sites.js:321 function"},
{(const void*)f4505, "mend.js:18 over25"},
{(const void*)w4617, "form3.js:102 function"},
{(const void*)f4856, "meet.js:17 fr"},
{(const void*)f4933, "lines.js:17 up6"},
{(const void*)f4974, "cliffs.js:17 leaf4"},
{(const void*)w5058, "solid.js:8 tone"},
{(const void*)f5081, "solid.js:24 out10"},
{(const void*)f5287, "rows.js:8 even"},
{(const void*)f5315, "pools.js:6 pools3"},
{(const void*)f5524, "board.js:140 P15"},
{(const void*)w5552, "builder.js:23 function"},
{(const void*)w5594, "builder.js:125 function"},
{(const void*)f5598, "builder.js:14 shelf"},
{(const void*)f5618, "builder.js:18 hands2"},
{(const void*)w5685, "story.js:568 function"},
{(const void*)w5959, "career.js:892 function"},
{(const void*)f6143, "shopunder.js:44 outBelow"},
{(const void*)w6210, "shopollie.js:132 function"},
{(const void*)w6267, "shopdrive.js:48 function"},
{(const void*)w6315, "shophome.js:64 function"},
{(const void*)w6352, "shopshed.js:17 function"},
{(const void*)f6473, "shopshed.js:257 landed"}, {(const void*)w6473, "shopshed.js:257 landed"},
{(const void*)w6514, "shopshed.js:287 function"},
{(const void*)f6662, "shoplife.js:77 idle4"},
{(const void*)f6697, "shopdeal.js:87 dx"},
{(const void*)w6920, "main.js:807 function"},
{(const void*)f7149, "draw.js:365 val"},
{(const void*)w7249, "dials2.js:224 max"},
{(const void*)w7389, "dials.js:81 box"},
{(const void*)w7424, "dials.js:134 c"},
{(const void*)w7458, "dials.js:175 back"},
{(const void*)w7464, "dials.js:191 function"},
{(const void*)w7479, "dials.js:229 live"},
{(const void*)w7586, "dials.js:425 function"},
{(const void*)w7684, "clocks.js:23 v"},
{(const void*)w7687, "clocks.js:27 V"},
{(const void*)w7776, "clocks.js:275 function"},
{(const void*)w7956, "wipers.js:12 clear"},
{(const void*)w7977, "paint.js:87 draw"},
{(const void*)w7999, "loads.js:17 bx"},
{(const void*)w8049, "threewheel.js:29 rear"},
{(const void*)w8102, "traffic.js:61 hole"},
{(const void*)w8132, "traffic.js:130 back"},
{(const void*)w8369, "traffic.js:555 rear"},
{(const void*)w8475, "eight.js:80 dash"},
{(const void*)w8487, "eight.js:224 rear"},
{(const void*)w8581, "bones.js:40 function"},
{(const void*)w8583, "bones.js:40 function"},
{(const void*)f8642, "carart.js:1429 at19"},
{(const void*)w8648, "carart.js:1432 function"},
{(const void*)w8656, "carart.js:1469 headOf"},
{(const void*)w8665, "carart.js:1482 function"},
{(const void*)w8672, "carart.js:1486 function"},
{(const void*)f8709, "young.js:8 tan"},
{(const void*)w8739, "young.js:118 draw"},
{(const void*)w8872, "street.js:128 front"},
{(const void*)w8881, "street.js:216 rear"},
{(const void*)f8911, "street.js:485 dim15"},
{(const void*)w8913, "street.js:504 front"},
{(const void*)f8968, "icons.js:364 box11"},
{(const void*)w8992, "icons.js:641 dash"},
{(const void*)w9102, "cars2.js:410 front"},
{(const void*)w9129, "groupc.js:168 front"},
{(const void*)w9255, "room.js:51 function"},
{(const void*)w9301, "eight.js:20 door"},
{(const void*)w9350, "cars2.js:47 door"},
{(const void*)w9416, "form.js:22 row"},
{(const void*)w9466, "waterface.js:5 winter"},
{(const void*)w9536, "germanchurches.js:17 function"},
{(const void*)w9628, "peoples.js:21 ea"},
{(const void*)w9691, "pumproofs.js:63 function"},
{(const void*)w10215, "roadside.js:31 keep"},
{(const void*)w10278, "openland.js:30 solids"},
{(const void*)w10440, "roadcars.js:91 nameOf"},
{(const void*)w10465, "roadhorn.js:56 function"},
{(const void*)w10603, "roadclose.js:94 halts"},
{(const void*)w10649, "roadroom.js:49 function"},
{(const void*)w10681, "roadhand.js:46 waits_"},
{(const void*)w10706, "roadhand.js:110 do"},
{(const void*)w10770, "roadcount.js:19 at5"},
{(const void*)w10772, "roadcount.js:31 fieldwork"},
{(const void*)w10810, "traffic.js:83 comes"},
{(const void*)w10901, "roadage.js:76 function"},
{(const void*)w10989, "figure.js:10 stand"},
{(const void*)w10992, "figure.js:14 pocket"},
{(const void*)w10995, "figure.js:17 call"},
{(const void*)w11086, "figure.js:109 jack"},
{(const void*)w11126, "fauna.js:49 kind"},
{(const void*)w11159, "wildkin.js:139 monkeyWalk"},
{(const void*)w11196, "stationroom.js:23 function"},
{(const void*)w11217, "stationroom.js:52 function"},
{(const void*)w11243, "stationkinds.js:87 drum"},
{(const void*)w11244, "stationkinds.js:89 function"},
{(const void*)w11325, "roadstop.js:183 put"},
{(const void*)g11454, "stationplays.js:105 function"}, {(const void*)w11454, "stationplays.js:105 function"},
{(const void*)w11519, "stationlife.js:45 function"},
{(const void*)g11525, "stationlife.js:52 out"}, {(const void*)w11525, "stationlife.js:52 out"},
{(const void*)w11563, "stationlife.js:106 z"},
{(const void*)w11635, "stationlife.js:190 room_"},
{(const void*)w11689, "stationlife.js:253 packet"},
{(const void*)w11722, "stationlife.js:263 ladder"},
{(const void*)w12026, "weather.js:152 step"},
{(const void*)w12091, "wild.js:83 at19"},
{(const void*)w12100, "wild.js:94 function"},
{(const void*)w12139, "weatherview.js:29 constructor"},
{(const void*)w12263, "shopthings.js:106 function"},
{(const void*)w12265, "shopthings.js:108 television"},
{(const void*)w12311, "shopwrecks.js:6 function"},
{(const void*)w12410, "roaddust.js:55 step"},
{(const void*)w12443, "light.js:16 s8"},
{(const void*)f12536, "roadview.js:148 arm3"},
{(const void*)w12726, "alpsland.js:67 lookOf4"},
{(const void*)w12742, "alpsregions.js:5 snowy2"},
{(const void*)w12762, "alpsregions.js:41 function"},
{(const void*)w12801, "alpslittles.js:56 iceposts"},
{(const void*)w12905, "nevadaview.js:68 add2"},
{(const void*)w12916, "nevadaview.js:169 function"},
{(const void*)f12963, "nevadaview.js:260 thick"},
{(const void*)w13043, "nevadaland.js:23 function"},
{(const void*)w13045, "nevadaland.js:26 function"},
{(const void*)w13109, "nevadaregions.js:14 function"},
{(const void*)w13143, "lap.js:3 mod"},
{(const void*)w13235, "nevadasights.js:96 function"},
{(const void*)w13245, "nevadasights.js:110 oldlodge"},
{(const void*)f13267, "nevadasights.js:133 wob"},
{(const void*)w13295, "nevadasights.js:163 dairy"},
{(const void*)w13299, "nevadalittles.js:9 chair"},
{(const void*)w13346, "nevadalittles.js:63 function"},
{(const void*)w13542, "africaplants.js:8 far4"},
{(const void*)f13553, "africaplants.js:18 h4"},
{(const void*)w13623, "africalittles.js:23 shade6"},
{(const void*)w13715, "africalittles.js:98 picnic"},
{(const void*)w13813, "africaview.js:159 function"},
{(const void*)f13835, "stalls.js:22 up6"},
{(const void*)w13864, "africamarket.js:17 function"},
{(const void*)w13882, "africamarket.js:30 function"},
{(const void*)w14126, "asiaplaces.js:16 toddy"},
{(const void*)w14141, "asiaplaces.js:140 function"},
{(const void*)f14221, "asiaplaces.js:241 bunch"},
{(const void*)f14270, "africaplaces.js:134 w"},
{(const void*)w14434, "asiabazaar.js:14 soup"},
{(const void*)f14470, "asiabazaar.js:52 r4"},
{(const void*)w14547, "asia.js:151 function"},
{(const void*)w14551, "asia.js:156 function"},
{(const void*)w14588, "floridaview.js:62 either"},
{(const void*)w14631, "floridaview.js:182 airboats"},
{(const void*)w14802, "floridaplaces.js:167 wallart"},
{(const void*)w14827, "floridaplaces.js:197 at19"},
{(const void*)w14923, "floridaplaces.js:292 function"},
{(const void*)w14925, "floridaplaces.js:296 dockers"},
{(const void*)w15007, "florida.js:88 species"},
{(const void*)w15033, "moonlock.js:21 locksNear"},
{(const void*)w15081, "moonstamp.js:21 round"},
{(const void*)w15083, "moonstamp.js:29 green"},
{(const void*)w15107, "moonstamp.js:68 hang"},
{(const void*)w15167, "moontown.js:65 crates"},
{(const void*)w15196, "moontown.js:101 crates"},
{(const void*)w15246, "mooncity.js:76 balconies"},
{(const void*)f15247, "mooncity.js:76 r4"},
{(const void*)w15296, "moonsky.js:61 start"},
{(const void*)w15437, "dreamview.js:107 deepdish"},
{(const void*)w15441, "dreamview.js:111 massdriver"},
{(const void*)w15455, "dreamview.js:122 function"},
{(const void*)w15467, "dreamview.js:145 function"},
{(const void*)w15524, "japankit.js:17 bare"},
{(const void*)w15628, "japantokyo.js:154 function"},
{(const void*)w15629, "japantokyo.js:154 function"},
{(const void*)w15660, "japansights.js:4 at10"},
{(const void*)f15662, "japansights.js:7 at19"},
{(const void*)w15688, "japanplaces.js:31 drivingrange"},
{(const void*)w15699, "japanplaces.js:38 lovehotel"},
{(const void*)w15759, "japanplaces.js:100 fire3"},
{(const void*)w15910, "japancars.js:41 function"},
{(const void*)w15922, "japanview.js:24 S19"},
{(const void*)w16045, "stamps.js:41 sheetOf"},
{(const void*)w16091, "earth.js:25 across2"},
{(const void*)w16106, "gorge.js:28 function"},
{(const void*)w16131, "roofs.js:17 pane8"},
{(const void*)w16307, "sites.js:78 ball"},
{(const void*)w16314, "sites.js:92 tank"},
{(const void*)w16477, "close.js:19 plant"},
{(const void*)w16571, "moon.js:89 function"},
{(const void*)f16607, "moon.js:117 Q6"},
{(const void*)f16615, "moon.js:127 half6"},
{(const void*)w16730, "moon.js:188 drop"},
{(const void*)f16747, "moon.js:217 one11"},
{(const void*)w16758, "moon.js:233 gather"},
{(const void*)w16899, "gate.js:48 folkOf"},
{(const void*)w16964, "scene.js:73 worn"},
{(const void*)w16988, "scene.js:121 eased"},
{(const void*)w17002, "scene.js:154 water"},
{(const void*)f17064, "scene.js:212 pt"},
{(const void*)w17222, "scene.js:377 function"},
{(const void*)w17231, "scene.js:384 function"},
{(const void*)w17238, "scene.js:399 ashore"},
{(const void*)w17311, "sky.js:65 function"},
{(const void*)w17334, "pen.js:28 l"},
{(const void*)w17374, "out.js:6 add10"},
{(const void*)w17382, "out.js:10 constructor"},
{(const void*)w17436, "fleet.js:16 nobody"},
{(const void*)w17487, "mirror.js:32 function"},
{(const void*)w17548, "moonview.js:18 function"},
{(const void*)w17588, "folk.js:8 row"},
{(const void*)w17749, "view.js:65 function"},
{(const void*)w17753, "view.js:70 function"},
{(const void*)w17763, "view.js:80 function"},
{(const void*)w17774, "view.js:83 function"},
{(const void*)f17782, "view.js:96 w"},
{(const void*)w17816, "view.js:177 function"},
{(const void*)w17838, "cab.js:14 function"},
{(const void*)w17953, "scene.js:101 smooth2"},
{(const void*)w17978, "scene.js:147 pickup"},
{(const void*)w18034, "scene.js:358 leaves"},
{(const void*)w18053, "scene.js:412 step"},
{(const void*)w18112, "scene.js:649 front"},
{(const void*)w18180, "ride.js:27 set8"},
{(const void*)w18194, "ride.js:57 brow"},
{(const void*)w18202, "ride.js:80 function"},
{(const void*)f18205, "ride.js:80 tone3"}, {(const void*)w18205, "ride.js:80 tone3"},
{(const void*)w18238, "strip.js:53 function"},
{(const void*)w18418, "link.js:65 after"},
{(const void*)w18437, "wheel.js:28 fit"},
{(const void*)w18447, "pace.js:9 useCars"},
{(const void*)w18453, "pace.js:22 sideOf2"},
{(const void*)w18648, "crowd.js:262 deal"},
{(const void*)w18749, "surroundlife.js:84 function"},
{(const void*)w19008, "surround.js:146 function"},
{(const void*)w19038, "surround.js:165 function"},
{(const void*)w19046, "surround.js:173 i_"},
{(const void*)w19136, "station.js:37 cue"},
{(const void*)w19199, "station.js:158 ctxOk"},
{(const void*)w19453, "venue.js:12 four3"},
{(const void*)w19493, "venue.js:88 function"},
{(const void*)w19512, "venue.js:119 part"},
{(const void*)w19539, "venue.js:147 function"},
{(const void*)w19622, "roaddock.js:25 pumps"},
{(const void*)w19840, "tour.js:198 shine"},
{(const void*)w20068, "others.js:10 weight"},
{(const void*)w20183, "story.js:100 with"},
{(const void*)w20251, "story.js:229 lines"},
{(const void*)w20259, "story.js:241 lines"},
{(const void*)w20386, "story.js:442 log"},
{(const void*)w20397, "story.js:479 function"},
{(const void*)w20420, "story.js:512 function"},
{(const void*)w20546, "career.js:289 function"},
{(const void*)w20594, "career.js:409 function"},
{(const void*)w20774, "career.js:611 function"},
{(const void*)w20837, "career.js:711 lent"},
{(const void*)w20882, "career.js:965 asLeft"},
{(const void*)w20925, "career.js:1009 function"},
{(const void*)w20990, "career.js:1044 function"},
{(const void*)w21065, "careerrun.js:43 place"},
{(const void*)w21128, "shoprudy.js:59 lampOf2"},
{(const void*)w21150, "shoprudy.js:69 function"},
{(const void*)w21151, "shoprudy.js:69 function"},
{(const void*)w21156, "shoprudy.js:71 function"},
{(const void*)w21226, "shopway.js:3 S23"},
{(const void*)w21230, "shopway.js:15 tugs"},
{(const void*)w21468, "shophome.js:1 weeks"},
{(const void*)w21554, "shophome.js:35 pinion"},
{(const void*)w21636, "shophome.js:136 at"},
{(const void*)w21768, "shopshed.js:155 function"},
{(const void*)w21828, "shoplines.js:37 about"},
{(const void*)w21974, "shopvoice.js:41 function"},
{(const void*)w21988, "shopvoice.js:71 stop"},
{(const void*)w21989, "shopvoice.js:75 clock4"},
{(const void*)w22084, "shop.js:61 next"},
{(const void*)w22089, "shop.js:64 due2"},
{(const void*)f22102, "shop.js:84 floor9"}, {(const void*)w22102, "shop.js:84 floor9"},
{(const void*)w22122, "shop.js:101 still"},
{(const void*)w22238, "shopdeal.js:105 haggle"},
{(const void*)w22252, "shopbig.js:21 flash3"},
{(const void*)w22377, "firstplaces.js:121 function"},
{(const void*)w22415, "firstevening.js:32 hand3"},
{(const void*)w22417, "firstevening.js:32 function"},
{(const void*)w22659, "weekcard.js:55 page3"},
{(const void*)w22785, "weekcard.js:156 back"},
{(const void*)w22943, "storyart.js:86 magnet"},
{(const void*)w22978, "storyart.js:102 chalkout"},
{(const void*)w23001, "storyart.js:116 function"},
{(const void*)w23335, "roadpages.js:21 constructor"},
{(const void*)w23339, "roadpages.js:25 prices"},
{(const void*)f23348, "roadpages.js:31 way4"},
{(const void*)w23436, "roadcards.js:76 back"},
{(const void*)w23468, "roadcards.js:100 champ"},
{(const void*)w23584, "careerview.js:152 function"},
{(const void*)w23618, "careerview.js:192 function"},
{(const void*)w23633, "careerview.js:206 function"},
{(const void*)w23754, "main.js:57 function"},
{(const void*)w23820, "main.js:242 function"},
{(const void*)w23956, "main.js:372 function"},
{(const void*)w23974, "main.js:391 function"},
{(const void*)w24061, "main.js:457 function"},
{(const void*)w24090, "main.js:474 function"},
{(const void*)w24154, "main.js:548 changed"},
{(const void*)w24236, "main.js:610 point"},
{(const void*)w24245, "main.js:621 function"},
{(const void*)w24357, "main.js:831 what"},
{(const void*)w24369, "main.js:834 now"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
