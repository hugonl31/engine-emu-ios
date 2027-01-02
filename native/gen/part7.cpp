#include "game.hpp"
// q2 9107
Value f10(double i_8662, double k_8663, Value s2_8646) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8646) * 17.0) + i_8662)), Value(k_8663)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// fan2 9112
Value f12(double a2_8668, double stalk_8669, double r4_8670, double wide4_8671, double tips_8672, double deep4_8673, double lean6_8652, double hy2_8653, double R6_8647, Value parts5_8654, Value fans_8655, Value s2_8646) { 
double x_8674 = (lean6_8652 + (std::cos(a2_8668) * stalk_8669)); double y_8675 = (hy2_8653 + (std::sin(a2_8668) * stalk_8669)); Value l_8676 = listed({listed({Value((x_8674 - ((std::cos(a2_8668) * r4_8670) * 0.12))), Value((y_8675 - ((std::sin(a2_8668) * r4_8670) * 0.12)))})});
{ double e_8677 = 0.0;
for (; (e_8677 <= (tips_8672 * 2.0)); (e_8677 = (e_8677 + 1.0))) {
{
double b_8678 = (a2_8668 + ((((e_8677 / tips_8672) / 2.0) - 0.5) * wide4_8671)); double t_8679 = (truthy(double(i32(e_8677) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8677 + (a2_8668 * 9.0))) | i32(0.0)), 2.0, s2_8646))))); double k_8680 = std::fabs(((e_8677 / tips_8672) - 1.0));
(void)({ const Value t154 = l_8676; ({ const Value t155[] = {listed({Value((x_8674 + ((std::cos(b_8678) * r4_8670) * t_8679))), Value(((y_8675 + ((std::sin(b_8678) * r4_8670) * t_8679)) - ((r4_8670 * 0.1) * k_8680)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8669 > (R6_8647 * 0.3))) {
(void)({ const Value t156 = parts5_8654; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8652 - 0.002)), Value((hy2_8653 - 0.002))}), listed({Value(x_8674), Value((y_8675 - 0.003))}), listed({Value(x_8674), Value((y_8675 + 0.003))}), listed({Value((lean6_8652 + 0.002)), Value((hy2_8653 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8654; ({ const Value t159[] = {f11(l_8676)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8655; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8674), Value(y_8675), Value(a2_8668), Value(r4_8670), Value(wide4_8671), Value(tips_8672), Value(deep4_8673)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// P15 9261
Value f28(double a2_8820, double b_8821, Value x_8808, double ax2_8813, double w_8812, Box* nx_8815, double z_8811, Value y_8809, double ay2_8814, Box* ny_8816) { 
return listed({({ Value t414 = add(x_8808, Value(((ax2_8813 * a2_8820) * w_8812))); add(t414, Value(((num(nx_8815->v) * b_8821) * z_8811))); }), ({ Value t415 = add(y_8809, Value(((ay2_8814 * a2_8820) * w_8812))); add(t415, Value(((num(ny_8816->v) * b_8821) * z_8811))); })});
}
// n3 10793
Value f71(double x_9192, double z_9193, double c2_9186, double s2_9185) { 
return listed({Value(((x_9192 * c2_9186) + (z_9193 * s2_9185))), Value(0.0), Value(((z_9193 * c2_9186) - (x_9192 * s2_9185)))});
}
// shape2 19379
Value f171(Value i_9821, Value d_9822, Value p_9823, Value foot8_9824, double s2_9825, Value now5_9826, Value gloss_9827) { Globals& G = *now_; 
Value key7_9828 = ({ Value t2287 = add(add(i_9821, TX(67)), Value(s2_9825)); add(t2287, (truthy(gloss_9827) ? TX(199) : TX(2))); });
Value m3_9829 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9828}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9829)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9828}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9828, m3_9829}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9829, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9829, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9829, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9829;
}
}
if ((equal(m3_9829, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9830 = Value(function(w172, "make6", 1, {d_9822, p_9823, foot8_9824, Value(s2_9825), gloss_9827, key7_9828}, 2));
if (truthy(now5_9826)) {
return f172(Value(false), d_9822, p_9823, foot8_9824, s2_9825, gloss_9827, key7_9828);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9828}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9828, make6_9830})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7323, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// function 23479
Value w247(const Call& c) { (void)c;     Value q2_10455 = c[0]; 
return get(q2_10455, NM(186), SITE(1786));
}
// m3 23890
Value f283(Value s2_10730, Value ax2_10722) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10730, ax2_10722}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// rag 24964
double f352(double m3_11137) { 
double z_11138 = (std::sin(((m3_11137 * 127.1) + 3.7)) * 43758.5);
return (z_11138 - std::floor(z_11138));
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
// fillText 37925
Value w411(const Call& c) { (void)c; Value self = c.self;  const Value out10_11374 = c.fn->held_()[0]; const Value X_11371 = c.fn->held_()[1]; const Value Y_11372 = c.fn->held_()[2]; const Value own9_11375 = c.fn->held_()[3]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11478 = c[0]; Value x_11479 = c[1]; Value y_11480 = c[2]; 
Value q2_11481 = f393(self, x_11479, y_11480, M7_11376);
Value e_11482 = f393(self, x_11479, add(y_11480, ({ const Value t6039 = ({ const Value t6035[] = {element(({ const Value t6038 = ({ const Value t6036 = regex(TX(497), ""); ({ const Value t6037[] = {get(self, NM(26), SITE(3645))}; invoke(t6036, NM(476), SITE(3646), t6037, uint32_t(1)); }); }); truthy(t6038) ? t6038 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(3644)), undefined, t6035, uint32_t(1)); }); truthy(t6039) ? t6039 : Value(10.0); })), M7_11376);
(void)({ const Value t6042 = ({ const Value t6041 = out10_11374; Value t6040 = get(t6041, NM(477), SITE(3647)); if (!truthy(t6040)) { t6040 = Value(array()); set(t6041, NM(477), t6040, SITE(3648)); } t6040; }); ({ const Value t6043[] = {listed({({ const Value t6044[] = {element(q2_11481, 0.0)}; call(X_11371, undefined, t6044, uint32_t(1)); }), ({ const Value t6045[] = {element(q2_11481, 1.0)}; call(Y_11372, undefined, t6045, uint32_t(1)); }), Value(std::fabs(({ Value t6048 = ({ const Value t6046[] = {element(e_11482, 1.0)}; call(Y_11372, undefined, t6046, uint32_t(1)); }); (num(t6048) - num(({ const Value t6047[] = {element(q2_11481, 1.0)}; call(Y_11372, undefined, t6047, uint32_t(1)); }))); })))})}; invoke(t6042, NM(2), SITE(3649), t6043, uint32_t(1)); }); });
(void)({ const Value t6049 = get(own9_11375, NM(33), SITE(3650)); ({ const Value t6050[] = {self, argumentsOf(c)}; invoke(t6049, NM(469), SITE(3651), t6050, uint32_t(2)); }); });
return undefined;
}
// put7 39107
Value f470(Value l_11970, Value col_11971, double al_11972, Value c2_11917, Value css12_11918) { 
if ((!truthy(lengthOf(l_11970, SITE(4189))) || (al_11972 < 0.01))) {
return undefined;
}
(void)({ const Value t6906 = c2_11917; invoke(t6906, NM(119), SITE(4190), nullptr, uint32_t(0)); });
for (Walk t6907(l_11970); t6907.next();) { const Value t6908 = listOf(t6907.now()); Value x_11973 = element(t6908, 0.0); Value y_11974 = element(t6908, 1.0); Value w_11975 = element(t6908, 2.0); Value h4_11976 = element(t6908, 3.0);
{
(void)({ const Value t6909 = c2_11917; ({ const Value t6910[] = {x_11973, y_11974}; invoke(t6909, NM(326), SITE(4191), t6910, uint32_t(2)); }); });
(void)({ const Value t6911 = c2_11917; ({ const Value t6912[] = {add(x_11973, Value((num(w_11975) * 0.3))), Value((num(y_11974) - (num(h4_11976) * 0.5)))}; invoke(t6911, NM(276), SITE(4192), t6912, uint32_t(2)); }); });
(void)({ const Value t6913 = c2_11917; ({ const Value t6914[] = {add(x_11973, Value((num(w_11975) * 0.72))), Value((num(y_11974) - (num(h4_11976) * 0.4)))}; invoke(t6913, NM(276), SITE(4193), t6914, uint32_t(2)); }); });
(void)({ const Value t6915 = c2_11917; ({ const Value t6916[] = {add(x_11973, w_11975), y_11974}; invoke(t6915, NM(276), SITE(4194), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = c2_11917; ({ const Value t6918[] = {add(x_11973, Value((num(w_11975) * 0.5))), add(y_11974, Value((num(h4_11976) * 0.5)))}; invoke(t6917, NM(276), SITE(4195), t6918, uint32_t(2)); }); });
}
}
(void)({ const Value t6920 = ({ const Value t6919[] = {col_11971, Value(al_11972)}; call(css12_11918, undefined, t6919, uint32_t(2)); }); set(c2_11917, NM(27), t6920, SITE(4196)); t6920; });
(void)({ const Value t6921 = c2_11917; invoke(t6921, NM(204), SITE(4197), nullptr, uint32_t(0)); });
return undefined;
}
// skyAt2 39205
Value f480(double u_12088, double w_12047, Value f3_12025, Value L5_12020, double el2_12051, Value mixc18_12019, Value here3_12029) { Globals& G = *now_; 
double x_12089 = (((u_12088 - 0.5) * w_12047) / num(f3_12025)); Value q2_12090 = (truthy(get(L5_12020, NM(544), SITE(4400))) ? ({ const Value t7179 = L5_12020; ({ const Value t7180[] = {Value(x_12089), Value(el2_12051)}; invoke(t7179, NM(544), SITE(4398), t7180, uint32_t(2)); }); }) : ({ const Value t7181 = L5_12020; ({ const Value t7182[] = {Value(u_12088)}; invoke(t7181, NM(573), SITE(4399), t7182, uint32_t(1)); }); }));
return ({ const Value t7183[] = {q2_12090, ({ const Value t7184[] = {get(L5_12020, NM(506), SITE(4401)), get(L5_12020, NM(13), SITE(4402)), Value(0.4)}; call(mixc18_12019, undefined, t7184, uint32_t(3)); }), Value((0.75 * num(({ const Value t7185[] = {get(here3_12029, NM(551), SITE(4403)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7185, uint32_t(3)); }))))}; call(mixc18_12019, undefined, t7183, uint32_t(3)); });
}
// f0 39738
Value f488(double X_12194, Value PY_12185, Value land3_12183) { 
return ({ const Value t7383[] = {({ const Value t7384 = land3_12183; ({ const Value t7385[] = {Value(X_12194), Value(112.0)}; invoke(t7384, NM(81), SITE(4512), t7385, uint32_t(2)); }); }), Value(112.0)}; call(PY_12185, undefined, t7383, uint32_t(2)); });
}
// mast 40798
Value f523(Value K2_12425, Value P15_12426, Value a2_12427, double H7_12428, double on14_12429) { 
(void)({ const Value t7777 = P15_12426; ({ const Value t7778[] = {listed({listed({Value((num(a2_12427) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12427) - 1.6)), Value(H7_12428)})}), listed({listed({add(a2_12427, Value(2.6)), Value((-1.0))}), listed({add(a2_12427, Value(1.6)), Value(H7_12428)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12426, NM(302), SITE(4725))))))}; invoke(t7777, NM(497), SITE(4726), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = P15_12426; ({ const Value t7780[] = {listed({listed({listed({Value((num(a2_12427) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12427) - 1.6)), Value(H7_12428)})}), listed({listed({add(a2_12427, Value(2.6)), Value((-1.0))}), listed({add(a2_12427, Value(1.6)), Value(H7_12428)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12426, NM(302), SITE(4727))))))}; invoke(t7779, NM(210), SITE(4728), t7780, uint32_t(3)); }); });
(void)({ const Value t7781 = P15_12426; ({ const Value t7782[] = {Value((num(a2_12427) - 5.0)), Value(H7_12428), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t7781, NM(488), SITE(4729), t7782, uint32_t(5)); }); });
if ((on14_12429 > 0.02)) {
{
(void)({ const Value t7783 = P15_12426; ({ const Value t7784[] = {Value((num(a2_12427) - 4.6)), Value((H7_12428 + 0.4)), Value(9.2), Value(4.2), ({ const Value t7785 = K2_12425; ({ const Value t7786[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12429))}; invoke(t7785, NM(479), SITE(4730), t7786, uint32_t(2)); }); }), Value(false)}; invoke(t7783, NM(488), SITE(4731), t7784, uint32_t(6)); }); });
Value c2_12430 = get(K2_12425, NM(186), SITE(4732)); double r4_12431 = (26.0 * num(get(P15_12426, NM(302), SITE(4733)))); Value x_12432 = ({ const Value t7787 = P15_12426; ({ const Value t7788[] = {a2_12427}; invoke(t7787, NM(481), SITE(4734), t7788, uint32_t(1)); }); }); Value y_12433 = ({ const Value t7789 = P15_12426; ({ const Value t7790[] = {Value((H7_12428 + 2.5))}; invoke(t7789, NM(485), SITE(4735), t7790, uint32_t(1)); }); }); Value g_12434 = ({ const Value t7791 = c2_12430; ({ const Value t7792[] = {x_12432, y_12433, Value(0.0), x_12432, y_12433, Value(r4_12431)}; invoke(t7791, NM(44), SITE(4736), t7792, uint32_t(6)); }); });
(void)({ const Value t7793 = g_12434; ({ const Value t7794[] = {Value(0.0), ({ const Value t7795 = K2_12425; ({ const Value t7796[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12429))}; invoke(t7795, NM(479), SITE(4737), t7796, uint32_t(2)); }); })}; invoke(t7793, NM(45), SITE(4738), t7794, uint32_t(2)); }); });
(void)({ const Value t7797 = g_12434; ({ const Value t7798[] = {Value(0.25), ({ const Value t7799 = K2_12425; ({ const Value t7800[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12429))}; invoke(t7799, NM(479), SITE(4739), t7800, uint32_t(2)); }); })}; invoke(t7797, NM(45), SITE(4740), t7798, uint32_t(2)); }); });
(void)({ const Value t7801 = g_12434; ({ const Value t7802[] = {Value(0.6), ({ const Value t7803 = K2_12425; ({ const Value t7804[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12429))}; invoke(t7803, NM(479), SITE(4741), t7804, uint32_t(2)); }); })}; invoke(t7801, NM(45), SITE(4742), t7802, uint32_t(2)); }); });
(void)({ const Value t7805 = g_12434; ({ const Value t7806[] = {Value(1.0), ({ const Value t7807 = K2_12425; ({ const Value t7808[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t7807, NM(479), SITE(4743), t7808, uint32_t(2)); }); })}; invoke(t7805, NM(45), SITE(4744), t7806, uint32_t(2)); }); });
(void)({ const Value t7809 = g_12434; set(c2_12430, NM(27), t7809, SITE(4745)); t7809; });
(void)({ const Value t7810 = c2_12430; ({ const Value t7811[] = {Value((num(x_12432) - r4_12431)), Value((num(y_12433) - r4_12431)), Value((2.0 * r4_12431)), Value((2.0 * r4_12431))}; invoke(t7810, NM(46), SITE(4746), t7811, uint32_t(4)); }); });
}
}
return undefined;
}
// plate3 41207
Value f527(Value K2_12461, Value B14_12462, Value q2_12463) { Globals& G = *now_; 
Value n3_12464 = get(get(K2_12461, NM(207), SITE(4821)), NM(65), SITE(4822)); Value size2_12466 = ({ const Value t7899[] = {get(q2_12463, NM(174), SITE(4823)), Value((num(get(q2_12463, NM(4), SITE(4824))) - 0.5)), Value((num(get(q2_12463, NM(140), SITE(4825))) * 0.78))}; call(G.fitOf_1205, undefined, t7899, uint32_t(3)); });
if (truthy(get(q2_12463, NM(602), SITE(4826)))) {
(void)({ const Value t7900 = B14_12462; ({ const Value t7901[] = {Value(((-num(get(q2_12463, NM(4), SITE(4827)))) / 2.0)), Value(0.0), get(q2_12463, NM(4), SITE(4828)), get(q2_12463, NM(140), SITE(4829)), (less(n3_12464, Value(0.01), 1) ? ({ const Value t7902 = K2_12461; ({ const Value t7903[] = {f528(get(q2_12463, NM(602), SITE(4830)), K2_12461), ({ const Value t7904 = get(q2_12463, NM(488), SITE(4831)); truthy(t7904) ? t7904 : get(q2_12463, NM(602), SITE(4832)); }), Value(((truthy(get(q2_12463, NM(488), SITE(4833))) ? 0.9 : 0.5) * num(n3_12464)))}; invoke(t7902, NM(480), SITE(4834), t7903, uint32_t(3)); }); }) : f528(get(q2_12463, NM(602), SITE(4835)), K2_12461)), Value(false)}; invoke(t7900, NM(120), SITE(4836), t7901, uint32_t(6)); }); });
}
if (truthy(({ const Value t7905 = get(q2_12463, NM(452), SITE(4837)); !truthy(t7905) ? t7905 : Value(less(n3_12464, Value(0.3), 0)); }))) {
(void)({ const Value t7906[] = {B14_12462, get(q2_12463, NM(174), SITE(4838)), Value(0.0), Value((({ Value t7907 = get(q2_12463, NM(140), SITE(4839)); (num(t7907) - (num(size2_12466) * 0.72)); }) / 2.0)), size2_12466, ({ const Value t7908 = K2_12461; ({ const Value t7909[] = {f528(get(q2_12463, NM(452), SITE(4840)), K2_12461)}; invoke(t7908, NM(479), SITE(4841), t7909, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t7906, uint32_t(6)); });
}
(void)({ const Value t7910 = B14_12462; ({ const Value t7911[] = {get(q2_12463, NM(174), SITE(4842)), Value(0.0), Value((({ Value t7912 = get(q2_12463, NM(140), SITE(4843)); (num(t7912) - (num(size2_12466) * 0.72)); }) / 2.0)), size2_12466, ({ const Value t7913 = K2_12461; ({ const Value t7914[] = {(less(n3_12464, Value(0.01), 1) ? ({ const Value t7915 = K2_12461; ({ const Value t7916[] = {f528(get(q2_12463, NM(190), SITE(4844)), K2_12461), ({ const Value t7917 = get(q2_12463, NM(66), SITE(4845)); truthy(t7917) ? t7917 : get(q2_12463, NM(190), SITE(4846)); }), Value((0.85 * num(n3_12464)))}; invoke(t7915, NM(480), SITE(4847), t7916, uint32_t(3)); }); }) : f528(get(q2_12463, NM(190), SITE(4848)), K2_12461)), Value(1.0)}; invoke(t7913, NM(479), SITE(4849), t7914, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t7910, NM(39), SITE(4850), t7911, uint32_t(7)); }); });
return undefined;
}
// X 41724
Value f538(Value a2_12556, Value x_12521, Value m3_12523) { 
return add(x_12521, Value((num(a2_12556) * num(m3_12523))));
}
// h4 45680
Value f601(double n3_13075, Value sd_13060, Box* g_13064) { Globals& G = *now_; 
return ({ const Value t9385[] = {sd_13060, Value((1740.0 + n3_13075)), g_13064->v}; call(G.hash_268, undefined, t9385, uint32_t(3)); });
}
// function 45703
Value w603(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13085 = num(c.fn->held_()[0]); const double w_13080 = num(c.fn->held_()[1]);  Value q2_13089 = c[0]; 
return ({ const Value t9392 = ({ const bool t9389 = equal(get(q2_13089, NM(83), SITE(5740)), TX(587)); !t9389 ? Value(t9389) : ({ Value t9388 = G.ROOM4_1175; element(t9388, get(q2_13089, NM(603), SITE(5741))); }); }); !truthy(t9392) ? t9392 : Value(({ double t9391 = std::fabs(((here3_13085 + (w_13080 / 2.0)) - num(get(q2_13089, NM(103), SITE(5742))))); less(Value(t9391), add(({ Value t9390 = G.ROOM4_1175; element(t9390, get(q2_13089, NM(603), SITE(5743))); }), Value((w_13080 / 2.0))), 0); })); });
}
// raceBends 47490
Value w604(const Call& c) { Globals& G = *now_; (void)c;     Value d_13092 = c[0]; const Value t9393 = c[1]; needObject(t9393); Value L5_13093 = get(t9393, NM(207), SITE(5744)); Value turn8_13094 = get(t9393, NM(610), SITE(5745)); Value R6_13095 = get(t9393, NM(329), SITE(5746)); Value items_13096 = get(t9393, NM(637), SITE(5747)); 
Value F6_13097 = ({ Value t9395 = G.FEEL_1402; element(t9395, ({ const Value t9394[] = {R6_13095}; call(G.feelOf_1404, undefined, t9394, uint32_t(1)); })); }); Value arcs_13098 = Value(array()); Value calm2_13099 = ({ const Value t9398 = ({ const Value t9396 = items_13096; ({ const Value t9397[] = {Value(function(w605, "", 1, {}, 2))}; invoke(t9396, NM(70), SITE(5748), t9397, uint32_t(1)); }); }); ({ const Value t9399[] = {Value(function(w606, "", 1, {}, 2))}; invoke(t9398, NM(16), SITE(5749), t9399, uint32_t(1)); }); }); double stop2_13100 = (num(L5_13093) - 760.0);
Box* x_13101 = box(({ const Value t9400 = d_13092; ({ const Value t9401[] = {Value(140.0), Value(420.0)}; invoke(t9400, NM(638), SITE(5750), t9401, uint32_t(2)); }); })); Box* psi_13102 = box(Value(0.0)); Box* side8_13103 = box(({ const Value t9402 = d_13092; invoke(t9402, NM(626), SITE(5751), nullptr, uint32_t(0)); })); Box* over25_13104 = box(Value(false));


Value PLAY3_13110 = made(SHAPE(87), {Value(function(w614, "sweep", 0, {F6_13097, d_13092, Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(stop2_13100), Value(reinterpret_cast<uint64_t>(over25_13104), 0), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w615, "hard", 0, {F6_13097, d_13092, Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(stop2_13100), Value(reinterpret_cast<uint64_t>(over25_13104), 0), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w616, "ess", 0, {d_13092, Value(reinterpret_cast<uint64_t>(over25_13104), 0), F6_13097, Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(stop2_13100), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0)), Value(function(w617, "pair", 0, {F6_13097, Value(reinterpret_cast<uint64_t>(over25_13104), 0), d_13092, Value(reinterpret_cast<uint64_t>(side8_13103), 0), Value(reinterpret_cast<uint64_t>(x_13101), 0), Value(stop2_13100), arcs_13098, Value(reinterpret_cast<uint64_t>(psi_13102), 0), L5_13093, turn8_13094, calm2_13099}, 0))});
{ double n3_13142 = 0.0;
for (; ((n3_13142 < 400.0) && !truthy(over25_13104->v)); (n3_13142 = (n3_13142 + 1.0))) {
(void)({ const Value t9404 = PLAY3_13110; const Value t9405 = element(t9404, ({ Value t9410 = (equal(F6_13097, get(G.FEEL_1402, NM(643), SITE(5754))) ? listed({TX(588), TX(589), TX(590), TX(588)}) : listed({TX(588), TX(590), TX(589), (truthy(({ const Value t9408 = d_13092; ({ const Value t9409[] = {Value(0.4)}; invoke(t9408, NM(642), SITE(5753), t9409, uint32_t(1)); }); })) ? TX(591) : (truthy(({ const Value t9406 = d_13092; ({ const Value t9407[] = {Value(0.5)}; invoke(t9406, NM(642), SITE(5752), t9407, uint32_t(1)); }); })) ? TX(590) : TX(588)))})); element(t9410, Jmod(n3_13142, 4.0)); })); call(t9405, t9404, nullptr, uint32_t(0)); });
} }
double from4_13111 = ({ Value t9416 = (truthy(lengthOf(arcs_13098, SITE(5759))) ? add(({ Value t9415 = get(({ const Value t9411 = arcs_13098; ({ const Value t9412[] = {Value((-1.0))}; invoke(t9411, NM(81), SITE(5755), t9412, uint32_t(1)); }); }), NM(7), SITE(5756)); add(t9415, get(({ const Value t9413 = arcs_13098; ({ const Value t9414[] = {Value((-1.0))}; invoke(t9413, NM(81), SITE(5757), t9414, uint32_t(1)); }); }), NM(85), SITE(5758))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9416), (num(L5_13093) - 1100.0)); }); double len3_13112 = ((num(L5_13093) - from4_13111) - 100.0); double ramp_13113 = Jmin(200.0, (len3_13112 / 4.0)); double last4_13114 = ((num(turn8_13094) - num(psi_13102->v)) / (len3_13112 - ramp_13113));
(void)({ const Value t9417 = arcs_13098; ({ const Value t9418[] = {made(SHAPE(88), {Value(from4_13111), Value(len3_13112), Value(ramp_13113), Value(last4_13114), psi_13102->v, Value(std::fabs((1.0 / ({ const double t9419 = last4_13114; truthy(t9419) ? t9419 : 1e-9; }))))})}; invoke(t9417, NM(2), SITE(5760), t9418, uint32_t(1)); }); });
return arcs_13098;
}
// next3 47618
Value f706(Value c2_13611, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return (({ Value t10327 = add(get(c2_13611, NM(532), SITE(6346)), Value(1.0)); less(t10327, lengthOf(f699(get(c2_13611, NM(580), SITE(6347)), journeys9_13162, JOURNEYS_13156, seed2_13152), SITE(6348)), 0); }) ? ({ Value t10326 = f699(get(c2_13611, NM(580), SITE(6343)), journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10326, add(get(c2_13611, NM(532), SITE(6344)), Value(1.0))); }) : element(f699(add(get(c2_13611, NM(580), SITE(6345)), Value(1.0)), journeys9_13162, JOURNEYS_13156, seed2_13152), 0.0));
}
// room9 47631
double f717(Value c2_13638, Box* REG_13155) { 
Value R6_13639 = element(REG_13155->v, get(c2_13638, NM(199), SITE(6381)));
return (truthy(get(R6_13639, NM(674), SITE(6386))) ? 1000000000.0 : ({ double t10379 = ((num((truthy(get(R6_13639, NM(366), SITE(6384))) ? Value(Jmin(num(get(R6_13639, NM(130), SITE(6382))), 4.5)) : get(R6_13639, NM(130), SITE(6383)))) / 100.0) * 0.7); (t10379 * Jmax(200.0, (num(get(c2_13638, NM(207), SITE(6385))) - 1300.0))); }));
}
// function 47640
Value w722(const Call& c) { (void)c;     Value a2_13646 = c[0]; Value q2_13647 = c[1]; 
return Value(Jmod(num(({ double t10386 = (num(a2_13646) * 31.0); add(Value(t10386), ({ const Value t10384 = q2_13647; ({ const Value t10385[] = {Value(0.0)}; invoke(t10384, NM(738), SITE(6390), t10385, uint32_t(1)); }); })); })), 99991.0));
}
// function 48584
Value w808(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14027 = c[0]; 
return add(f802(p2_14027), Value(0.4));
}
// townPieces 49380
Value f831(Value K2_14241) { 
const Value t11155 = K2_14241; needObject(t11155); Value X0_14242 = get(t11155, NM(613), SITE(6966)); Value X1_14243 = get(t11155, NM(614), SITE(6967)); Value w_14244 = get(t11155, NM(515), SITE(6968)); Value here3_14245 = get(t11155, NM(504), SITE(6969)); Value q2_14246 = made(SHAPE(128), {get(get(K2_14241, NM(268), SITE(6970)), NM(174), SITE(6971)), ({ const Value t11156 = get(here3_14245, NM(542), SITE(6972)); truthy(t11156) ? t11156 : Value(0.0); }), get(here3_14245, NM(608), SITE(6973))});
return (truthy(get(K2_14241, NM(528), SITE(6977))) ? Value(array()) : ({ const Value t11159 = ({ double t11157 = (num(X0_14242) - 2.0); Value t11158 = add(X1_14243, Value(2.0)); f823(w_14244, Value(t11157), t11158, get(get(K2_14241, NM(268), SITE(6974)), NM(507), SITE(6975)), q2_14246); }); ({ const Value t11160[] = {Value(function(w832, "", 1, {K2_14241, w_14244, q2_14246}, 2))}; invoke(t11159, NM(16), SITE(6976), t11160, uint32_t(1)); }); }));
}
// function 50998
Value w896(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14738 = c.fn->held_()[0]; const Value o_14739 = c.fn->held_()[1]; const double m3_14742 = num(c.fn->held_()[2]); const double w_14753 = num(c.fn->held_()[3]); const Value night_2_14757 = c.fn->held_()[4];  Value e_14774 = c[0]; Value i_14775 = c[1]; 
return ({ const Value t12269[] = {c2_14738, o_14739, e_14774, i_14775, Value(m3_14742), Value(w_14753), night_2_14757}; call(G.carried2_7465, undefined, t12269, uint32_t(7)); });
}
// at19 56593
double f944(double k_15230, Value K2_15134, Value row9_15137, double i0_15138, Value j_15220, Value side8_15215, double g_15151) { 
return ({ Value t13412 = get(K2_15134, NM(872), SITE(8775)); (num(t13412) - (({ Value t13411 = ({ const Value t13408 = row9_15137; ({ const Value t13409[] = {({ Value t13410 = add(Value(i0_15138), j_15220); add(t13410, Value((num(side8_15215) * k_15230))); })}; invoke(t13408, NM(81), SITE(8776), t13409, uint32_t(1)); }); }); (num(t13411) - num(get(K2_15134, NM(873), SITE(8777)))); }) * g_15151)); });
}
// toe 59142
Value f1102(Value l_15886, Value q2_15680, Box* c2_15674, Value suit2_15694, Value L42_15703, bool close3_15691, double down5_15720, Value o_15679, Value base11_15697) { Globals& G = *now_; 
const Value t15439 = listOf(element(get(l_15886, NM(124), SITE(9841)), 4.0)); Value fx2_15887 = element(t15439, 0.0); Value fy2_15888 = element(t15439, 1.0); Value w_15889 = element(get(l_15886, NM(4), SITE(9842)), 4.0);
if (truthy(get(q2_15680, NM(1011), SITE(9843)))) {
{
(void)({ const Value t15440 = c2_15674->v; invoke(t15440, NM(119), SITE(9844), nullptr, uint32_t(0)); });
(void)({ const Value t15441 = c2_15674->v; ({ const Value t15442[] = {add(fx2_15887, Value(0.022)), add(fy2_15888, Value(0.004)), Value((num(w_15889) * 1.5)), Value((num(w_15889) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15441, NM(324), SITE(9845), t15442, uint32_t(7)); }); });
(void)({ Value t15445 = c2_15674->v; ({ const Value t15444 = (truthy(suit2_15694) ? get(suit2_15694, NM(408), SITE(9846)) : (truthy(get(l_15886, NM(57), SITE(9847))) ? ({ const Value t15443[] = {L42_15703, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t15443, uint32_t(3)); }) : L42_15703)); set(t15445, NM(27), t15444, SITE(9848)); t15444; }); });
(void)({ const Value t15446 = c2_15674->v; invoke(t15446, NM(204), SITE(9849), nullptr, uint32_t(0)); });
if (((close3_15691 && !truthy(get(l_15886, NM(57), SITE(9850)))) && !truthy(suit2_15694))) {
{
(void)({ const Value t15447 = c2_15674->v; invoke(t15447, NM(119), SITE(9851), nullptr, uint32_t(0)); });
for (Walk t15448(listed({Value(0.0), Value(0.032)})); t15448.next();) { Value d_15891 = t15448.now();
{
(void)({ const Value t15449 = c2_15674->v; ({ const Value t15450[] = {add(add(fx2_15887, d_15891), Value(0.012)), add(fy2_15888, Value(0.012))}; invoke(t15449, NM(326), SITE(9852), t15450, uint32_t(2)); }); });
(void)({ const Value t15451 = c2_15674->v; ({ const Value t15452[] = {add(add(fx2_15887, d_15891), Value(0.022)), Value((num(fy2_15888) - 0.016))}; invoke(t15451, NM(276), SITE(9853), t15452, uint32_t(2)); }); });
}
}
(void)({ const Value t15453 = TX(944); set(c2_15674->v, NM(289), t15453, SITE(9854)); t15453; });
(void)({ const double t15454 = 0.008; set(c2_15674->v, NM(290), Value(t15454), SITE(9855)); t15454; });
(void)({ const Value t15455 = c2_15674->v; invoke(t15455, NM(291), SITE(9856), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15890 = (less(fy2_15888, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15456 = c2_15674->v; invoke(t15456, NM(35), SITE(9857), nullptr, uint32_t(0)); });
(void)({ const Value t15457 = c2_15674->v; ({ const Value t15458[] = {fx2_15887, fy2_15888}; invoke(t15457, NM(187), SITE(9858), t15458, uint32_t(2)); }); });
(void)({ const Value t15459 = c2_15674->v; ({ const Value t15460[] = {Value((truthy(down5_15720) ? (-1.2) : up6_15890))}; invoke(t15459, NM(279), SITE(9859), t15460, uint32_t(1)); }); });
(void)({ const Value t15461 = c2_15674->v; invoke(t15461, NM(119), SITE(9860), nullptr, uint32_t(0)); });
(void)({ const Value t15462 = c2_15674->v; ({ const Value t15463[] = {Value(((-num(w_15889)) * 0.85)), Value(0.035)}; invoke(t15462, NM(326), SITE(9861), t15463, uint32_t(2)); }); });
(void)({ const Value t15464 = c2_15674->v; ({ const Value t15465[] = {Value((num(w_15889) * 0.8)), Value(0.035)}; invoke(t15464, NM(276), SITE(9862), t15465, uint32_t(2)); }); });
(void)({ const Value t15466 = c2_15674->v; ({ const Value t15467[] = {Value((num(w_15889) * 1.55)), Value((-0.02))}; invoke(t15466, NM(276), SITE(9863), t15467, uint32_t(2)); }); });
(void)({ const Value t15468 = c2_15674->v; ({ const Value t15469[] = {Value(((-num(w_15889)) * 1.05)), Value((-0.02))}; invoke(t15468, NM(276), SITE(9864), t15469, uint32_t(2)); }); });
(void)({ const Value t15470 = c2_15674->v; invoke(t15470, NM(277), SITE(9865), nullptr, uint32_t(0)); });
(void)({ Value t15476 = c2_15674->v; ({ const Value t15475 = (truthy(suit2_15694) ? get(suit2_15694, NM(408), SITE(9866)) : (truthy(({ const Value t15474 = get(o_15679, NM(168), SITE(9869)); !truthy(t15474) ? t15474 : get(q2_15680, NM(1034), SITE(9870)); })) ? ({ const Value t15471 = o_15679; ({ const Value t15472[] = {get(q2_15680, NM(1034), SITE(9867))}; invoke(t15471, NM(168), SITE(9868), t15472, uint32_t(1)); }); }) : ({ const Value t15473[] = {base11_15697, TX(945), Value(0.75)}; call(G.blend3_1968, undefined, t15473, uint32_t(3)); }))); set(t15476, NM(27), t15475, SITE(9871)); t15475; }); });
if (truthy(get(l_15886, NM(57), SITE(9872)))) {
(void)({ Value t15479 = c2_15674->v; ({ const Value t15478 = ({ const Value t15477[] = {get(c2_15674->v, NM(27), SITE(9873)), TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t15477, uint32_t(3)); }); set(t15479, NM(27), t15478, SITE(9874)); t15478; }); });
}
(void)({ const Value t15480 = c2_15674->v; invoke(t15480, NM(204), SITE(9875), nullptr, uint32_t(0)); });
(void)({ const Value t15481 = c2_15674->v; invoke(t15481, NM(40), SITE(9876), nullptr, uint32_t(0)); });
return undefined;
}
Value w1102(const Call& c) { (void)c; const Value q2_15680 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15694 = c.fn->held_()[2]; const Value L42_15703 = c.fn->held_()[3]; const bool close3_15691 = truthy(c.fn->held_()[4]); const double down5_15720 = num(c.fn->held_()[5]); const Value o_15679 = c.fn->held_()[6]; const Value base11_15697 = c.fn->held_()[7]; return Value(f1102(c[0], q2_15680, c2_15674, suit2_15694, L42_15703, close3_15691, down5_15720, o_15679, base11_15697)); }
// limbs 59330
Value f1117(Box* c2_15674, Value nearLegs_15757, Value leg3_15733, Value lc_15764) { 
(void)({ const Value t15641 = c2_15674->v; invoke(t15641, NM(119), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15642 = nearLegs_15757; ({ const Value t15643[] = {leg3_15733}; invoke(t15642, NM(21), SITE(9968), t15643, uint32_t(1)); }); });
(void)({ const Value t15644 = lc_15764; set(c2_15674->v, NM(27), t15644, SITE(9969)); t15644; });
(void)({ const Value t15645 = c2_15674->v; invoke(t15645, NM(204), SITE(9970), nullptr, uint32_t(0)); });
return undefined;
}
// function 62030
Value w1205(const Call& c) { (void)c;   const Value r4_16682 = c.fn->held_()[0]; Box* e_16736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16737 = c[0]; 
return Value((num(v_16737) * (0.78 + (0.34 * num(({ const Value t18855[] = {Value(70.0), e_16736->v}; call(r4_16682, undefined, t18855, uint32_t(2)); }))))));
}
// function 62991
Value w1277(const Call& c) { (void)c;   const Value x_17152 = c.fn->held_()[0];  const Value t19614 = listOf(c[0]); Value u_17153 = element(t19614, 0.0); Value v_17154 = element(t19614, 1.0); 
return listed({add(x_17152, u_17153), v_17154});
}
// hop 63969
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17464 = c[0]; Value a2_17465 = c[1]; Value x_17466 = c[2]; Value t20255 = c[3]; if (t20255.undef()) t20255 = Value(0.0); Value up6_17467 = t20255; Value t20256 = c[4]; if (t20256.undef()) t20256 = Value(0.3); Value h4_17468 = t20256; 
Value x02_17469 = get(a2_17465, NM(7), SITE(12884)); Value u0_17470 = ({ const Value t20257 = get(a2_17465, NM(145), SITE(12885)); truthy(t20257) ? t20257 : Value(0.0); }); double T6_17471 = ((0.3 + (0.28 * std::sqrt(num(h4_17468)))) + (0.09 * std::fabs((num(x_17466) - num(x02_17469)))));
if ((std::fabs((num(x_17466) - num(x02_17469))) > 0.05)) {
(void)({ const double t20258 = (less(x_17466, x02_17469, 0) ? (-1.0) : 1.0); set(a2_17465, NM(370), Value(t20258), SITE(12886)); t20258; });
}
(void)({ const Value t20259 = a2_17465; invoke(t20259, NM(757), SITE(12887), nullptr, uint32_t(0)); });
(void)({ const double t20260 = 0.0; set(a2_17465, NM(1006), Value(t20260), SITE(12888)); t20260; });
double t_17472 = 0.0;
while ((t_17472 < T6_17471)) {
{
(void)(t_17472 = Jmin(T6_17471, num(({ double t20261 = t_17472; add(Value(t20261), (co_await Rest{undefined})); }))));
double u_17473 = (t_17472 / T6_17471); double v_17474 = ({ double t20263 = ({ double t20262 = (num(up6_17467) - num(u0_17470)); (t20262 + ((4.0 * num(h4_17468)) * (1.0 - (2.0 * u_17473)))); }); (t20263 / Jmax(0.5, (std::fabs((num(x_17466) - num(x02_17469))) + 0.3))); });
(void)({ const Value t20264 = add(x02_17469, Value(((num(x_17466) - num(x02_17469)) * u_17473))); set(a2_17465, NM(7), t20264, SITE(12889)); t20264; });
(void)({ const double t20266 = Jmax(0.0, num(({ Value t20265 = add(u0_17470, Value(((num(up6_17467) - num(u0_17470)) * u_17473))); add(t20265, Value((((4.0 * num(h4_17468)) * u_17473) * (1.0 - u_17473)))); }))); set(a2_17465, NM(145), Value(t20266), SITE(12890)); t20266; });
(void)({ const double t20267 = Jmax(0.01, u_17473); set(a2_17465, NM(732), Value(t20267), SITE(12891)); t20267; });
(void)({ const double t20268 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17474) * 0.6))) * num(get(a2_17465, NM(370), SITE(12892)))); set(a2_17465, NM(380), Value(t20268), SITE(12893)); t20268; });
}
}
(void)({ const Value t20269 = up6_17467; set(a2_17465, NM(145), t20269, SITE(12894)); t20269; });
(void)({ const Value t20270 = ({ 0.0; undefined; }); set(a2_17465, NM(732), t20270, SITE(12895)); t20270; });
(void)({ const double t20271 = 0.0; set(a2_17465, NM(380), Value(t20271), SITE(12896)); t20271; });
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64197
Value w1345(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0]; const Value o_17499 = c.fn->held_()[1];  Value i_17503 = c[0]; 
return ({ const Value t20587 = S44_17498; ({ const Value t20588[] = {TX(1146), null, made(SHAPE(275), {Value(({ double t20589 = (num(get(o_17499, NM(7), SITE(12987))) - 1.7); (t20589 - (num(i_17503) * 0.8)); })), Value(({ double t20590 = (num(get(S44_17498, NM(522), SITE(12988))) - 0.1); (t20590 + (num(i_17503) * 0.3)); })), ({ const Value t20591 = S44_17498; ({ const Value t20592[] = {Value(0.48), Value(0.56)}; invoke(t20591, NM(126), SITE(12989), t20592, uint32_t(2)); }); })})}; invoke(t20587, NM(1139), SITE(12990), t20588, uint32_t(3)); }); });
}
// function 64201
Value w1346(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0];  Value a2_17504 = c[0]; Value i_17505 = c[1]; 
return ({ const Value t20593 = a2_17504; ({ const Value t20594[] = {Value(({ Value t20595 = add(get(S44_17498, NM(7), SITE(12991)), Value(2.4)); (num(t20595) - (num(i_17505) * 1.5)); })), get(a2_17504, NM(522), SITE(12992)), made(SHAPE(271), {Value(0.95)})}; invoke(t20593, NM(1136), SITE(12993), t20594, uint32_t(3)); }); });
}
// function 64928
Value w1477(const Call& c) { (void)c;   const Value s2_17759 = c.fn->held_()[0]; const Value S44_17758 = c.fn->held_()[1];  Value c2_17768 = c[0]; 
return ({ const Value t22142 = Value(function(w1478, "", 0, {c2_17768, s2_17759, S44_17758}, 0)); call(t22142, undefined, nullptr, uint32_t(0)); });
}
// function 65261
static Sleeper g1535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17889 = c[0]; 
Value a2_17890 = ({ const Value t22925 = S44_17889; ({ const Value t22926[] = {TX(1123)}; invoke(t22925, NM(1138), SITE(14573), t22926, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22927 = a2_17890; ({ const Value t22928[] = {Value((num(get(S44_17889, NM(7), SITE(14574))) - 0.5)), get(S44_17889, NM(522), SITE(14575)), made(SHAPE(271), {Value(0.8)})}; invoke(t22927, NM(1136), SITE(14576), t22928, uint32_t(3)); }); })});
(void)({ const Value t22929 = S44_17889; ({ const Value t22930[] = {TX(1517), get(S44_17889, NM(7), SITE(14577)), get(S44_17889, NM(522), SITE(14578)), Value(200.0), made(SHAPE(280), {({ const Value t22931 = S44_17889; ({ const Value t22932[] = {TX(1288), TX(1518), TX(1287)}; invoke(t22931, NM(1137), SITE(14579), t22932, uint32_t(3)); }); })})}; invoke(t22929, NM(1149), SITE(14580), t22930, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17890; ({ const Value t22934[] = {TX(1133), Value(3.0)}; invoke(t22933, NM(1140), SITE(14581), t22934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22935 = a2_17890; ({ const Value t22936[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t22935, NM(1140), SITE(14582), t22936, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22937 = a2_17890; ({ const Value t22938[] = {Value(0.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22937, NM(143), SITE(14583), t22938, uint32_t(2)); }); })});
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65389
static Sleeper g1548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17922 = c[0]; 
Value b_17923 = ({ const Value t23157 = S44_17922; ({ const Value t23158[] = {({ Obj* t23159 = object(8); copyInto(t23159, ({ const Value t23160 = S44_17922; ({ const Value t23161[] = {TX(1346)}; invoke(t23160, NM(425), SITE(14707), t23161, uint32_t(1)); }); })); t23159->put(NM(588), TX(1569)); t23159->put(NM(258), TX(1569)); t23159->put(NM(151), Value(1.1)); t23159->put(NM(590), Value(0.0)); t23159->put(NM(297), Value(0.0)); t23159->put(NM(286), Value(0.0)); t23159->put(NM(900), TX(1569)); Value{t23159}; }), TX(13)}; invoke(t23157, NM(1138), SITE(14708), t23158, uint32_t(2)); }); }); Value g_17924 = ({ const Value t23162 = S44_17922; ({ const Value t23163[] = {TX(1372), TX(13)}; invoke(t23162, NM(1138), SITE(14709), t23163, uint32_t(2)); }); }); Value l_17925 = ({ const Value t23164[] = {S44_17922, listed({TX(1372), TX(1346), TX(53), TX(1172)}), Value(4.0), TX(13)}; call(G.group3_2160, undefined, t23164, uint32_t(4)); });
(void)({ const Value t23165 = l_17925; ({ const Value t23166[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23165, NM(21), SITE(14710), t23166, uint32_t(1)); }); });
(void)({ const Value t23167 = TX(1570); set(b_17923, NM(84), t23167, SITE(14711)); t23167; });
(void)(co_await Each{({ const Value t23168 = S44_17922; ({ Arr* t23169 = array(3); t23169->push(({ const Value t23170 = g_17924; ({ const Value t23171[] = {add(get(S44_17922, NM(7), SITE(14712)), Value(0.4)), get(S44_17922, NM(522), SITE(14713))}; invoke(t23170, NM(1136), SITE(14714), t23171, uint32_t(2)); }); })); t23169->push(({ const Value t23172 = b_17923; ({ const Value t23173[] = {Value((num(get(S44_17922, NM(7), SITE(14715))) - 0.3)), get(S44_17922, NM(522), SITE(14716))}; invoke(t23172, NM(1136), SITE(14717), t23173, uint32_t(2)); }); })); spread(t23169, ({ const Value t23174 = l_17925; ({ const Value t23175[] = {Value(function(w1550, "", 2, {S44_17922}, 2))}; invoke(t23174, NM(16), SITE(14718), t23175, uint32_t(1)); }); })); const Value t23169r = invoke(t23168, NM(292), SITE(14719), t23169->a, uint32_t(t23169->n)); keep(t23169); t23169r; }); })});
(void)({ const double t23176 = (-1.0); set(g_17924, NM(370), Value(t23176), SITE(14720)); t23176; });
(void)({ const double t23177 = 1.0; set(b_17923, NM(370), Value(t23177), SITE(14721)); t23177; });
(void)(co_await Each{({ const Value t23178 = S44_17922; ({ Arr* t23179 = array(3); t23179->push(({ const Value t23180 = b_17923; ({ const Value t23181[] = {TX(1571), Value(3.0)}; invoke(t23180, NM(1140), SITE(14722), t23181, uint32_t(2)); }); })); t23179->push(({ const Value t23182 = g_17924; ({ const Value t23183[] = {TX(1571), Value(3.0)}; invoke(t23182, NM(1140), SITE(14723), t23183, uint32_t(2)); }); })); spread(t23179, ({ const Value t23184 = l_17925; ({ const Value t23185[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23184, NM(16), SITE(14724), t23185, uint32_t(1)); }); })); const Value t23179r = invoke(t23178, NM(292), SITE(14725), t23179->a, uint32_t(t23179->n)); keep(t23179); t23179r; }); })});
(void)({ const Value t23186 = S44_17922; ({ const Value t23187[] = {TX(1240), Value((-14.0)), element(l_17925, 0.0)}; invoke(t23186, NM(1122), SITE(14726), t23187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23188 = S44_17922; ({ Arr* t23189 = array(3); t23189->push(({ const Value t23190 = b_17923; ({ const Value t23191[] = {TX(1431), Value(6.0)}; invoke(t23190, NM(1140), SITE(14727), t23191, uint32_t(2)); }); })); t23189->push(({ const Value t23192 = g_17924; ({ const Value t23193[] = {TX(1431), Value(6.0)}; invoke(t23192, NM(1140), SITE(14728), t23193, uint32_t(2)); }); })); spread(t23189, ({ const Value t23194 = l_17925; ({ const Value t23195[] = {Value(function(w1552, "", 1, {}, 2))}; invoke(t23194, NM(16), SITE(14729), t23195, uint32_t(1)); }); })); const Value t23189r = invoke(t23188, NM(292), SITE(14730), t23189->a, uint32_t(t23189->n)); keep(t23189); t23189r; }); })});
(void)({ const double t23196 = (-1.0); set(b_17923, NM(370), Value(t23196), SITE(14731)); t23196; });
(void)(co_await Each{({ const Value t23197 = S44_17922; ({ Arr* t23198 = array(2); t23198->push(({ const Value t23199 = b_17923; ({ const Value t23200[] = {TX(1394), Value(1.4)}; invoke(t23199, NM(1140), SITE(14732), t23200, uint32_t(2)); }); })); spread(t23198, ({ const Value t23201 = l_17925; ({ const Value t23202[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t23201, NM(16), SITE(14733), t23202, uint32_t(1)); }); })); const Value t23198r = invoke(t23197, NM(292), SITE(14734), t23198->a, uint32_t(t23198->n)); keep(t23198); t23198r; }); })});
(void)({ const Value t23203 = ({ 0.0; undefined; }); set(b_17923, NM(84), t23203, SITE(14735)); t23203; });
(void)({ const Value t23204 = TX(1570); set(element(l_17925, 1.0), NM(84), t23204, SITE(14736)); t23204; });
(void)(co_await Each{({ const Value t23205 = element(l_17925, 1.0); ({ const Value t23206[] = {TX(1240), Value(2.4)}; invoke(t23205, NM(1140), SITE(14737), t23206, uint32_t(2)); }); })});
(void)({ const Value t23207 = S44_17922; ({ const Value t23208[] = {TX(1492), Value((-18.0)), element(l_17925, 1.0)}; invoke(t23207, NM(1122), SITE(14738), t23208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23209 = S44_17922; ({ Arr* t23210 = array(1); spread(t23210, ({ const Value t23212 = ({ Arr* t23211 = array(3); t23211->push(b_17923); t23211->push(g_17924); spread(t23211, l_17925); Value{t23211}; }); ({ const Value t23213[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t23212, NM(16), SITE(14739), t23213, uint32_t(1)); }); })); const Value t23210r = invoke(t23209, NM(292), SITE(14740), t23210->a, uint32_t(t23210->n)); keep(t23210); t23210r; }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65754
Value w1593(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18034 = c[0]; Value i_18035 = c[1]; 
return ({ const Value t24035 = r4_18034; ({ const Value t24036[] = {Value(({ double t24037 = (num(get(S44_18028, NM(7), SITE(15313))) - 0.3); (t24037 - (num(i_18035) * 0.5)); })), Value((num(get(S44_18028, NM(522), SITE(15314))) - 0.06)), made(SHAPE(271), {Value(1.0)})}; invoke(t24035, NM(1136), SITE(15315), t24036, uint32_t(3)); }); });
}
// function 66790
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18296 = c.fn->held_()[0]; const Value i_18297 = c.fn->held_()[1]; const Value l_18292 = c.fn->held_()[2]; const Value S44_18290 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26032 = a2_18296; ({ const Value t26033[] = {Value(({ double t26034 = (num(get(G.WC_2131, NM(1083), SITE(16663))) - 1.1); (t26034 - (num(i_18297) * 0.75)); })), get(G.Z_2175, NM(568), SITE(16664))}; invoke(t26032, NM(1136), SITE(16665), t26033, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18298 = lengthOf(({ const Value t26036 = l_18292; ({ const Value t26037[] = {Value(function(w1708, "", 1, {a2_18296}, 2))}; invoke(t26036, NM(70), SITE(16666), t26037, uint32_t(1)); }); }), SITE(16667));
if (!truthy(k_18298)) {
break;
}
(void)(co_await Each{({ const Value t26038 = a2_18296; ({ const Value t26039[] = {({ const Value t26040 = S44_18290; ({ const Value t26041[] = {TX(637), TX(1158), TX(636), TX(1400)}; invoke(t26040, NM(1137), SITE(16668), t26041, uint32_t(4)); }); }), ({ const Value t26042 = S44_18290; ({ const Value t26043[] = {Value(2.0), Value(4.0)}; invoke(t26042, NM(126), SITE(16669), t26043, uint32_t(2)); }); })}; invoke(t26038, NM(1140), SITE(16670), t26039, uint32_t(2)); }); })});
double to2_18299 = (({ double t26044 = (num(get(G.WC_2131, NM(1083), SITE(16671))) - 1.1); (t26044 - (num(k_18298) * 0.75)); }) + 0.75);
if (((to2_18299 - num(get(a2_18296, NM(7), SITE(16672)))) > 0.3)) {
(void)(co_await Each{({ const Value t26045 = a2_18296; ({ const Value t26046[] = {Value(to2_18299), get(G.Z_2175, NM(568), SITE(16673))}; invoke(t26045, NM(1136), SITE(16674), t26046, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t26047[] = {S44_18290, a2_18296, ({ const Value t26048 = S44_18290; ({ const Value t26049[] = {Value(9.0), Value(18.0)}; invoke(t26048, NM(126), SITE(16675), t26049, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t26047, uint32_t(3)); })});
(void)({ const bool t26050 = true; set(a2_18296, NM(862), Value(t26050), SITE(16676)); t26050; });
(void)({ const Value t26051 = a2_18296; const Value t26053 = get(t26051, NM(7), SITE(16677)); const Value t26054 = add(t26053, Value(0.1)); set(t26051, NM(7), t26054, SITE(16678)); t26054; });
(void)(co_await Each{({ const Value t26055 = a2_18296; ({ const Value t26056[] = {add(get(a2_18296, NM(7), SITE(16679)), Value(0.8)), get(G.Z_2175, NM(784), SITE(16680))}; invoke(t26055, NM(1136), SITE(16681), t26056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26057 = a2_18296; ({ const Value t26058[] = {Value(1.0)}; invoke(t26057, NM(143), SITE(16682), t26058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67469
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18536 = c[0]; 
Value r4_18537 = ({ const Value t27519 = S44_18536; ({ const Value t27520[] = {TX(1730), Value((num(element(get(S44_18536, NM(545), SITE(17634)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(355), {Value(1.0), TX(1731)})}; invoke(t27519, NM(411), SITE(17635), t27520, uint32_t(4)); }); });
for (Walk t27521(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27521.next();) { Value x_18538 = t27521.now();
{
if ((less(x_18538, element(get(S44_18536, NM(545), SITE(17636)), 0.0), 0) || less(x_18538, element(get(S44_18536, NM(545), SITE(17637)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27522 = S44_18536; ({ const Value t27523[] = {r4_18537, Value((num(x_18538) - 0.3)), Value(0.9)}; invoke(t27522, NM(1184), SITE(17638), t27523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27524 = S44_18536; ({ const Value t27525[] = {Value(1.4)}; invoke(t27524, NM(859), SITE(17639), t27525, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27526 = S44_18536; ({ const Value t27527[] = {r4_18537, add(x_18538, Value(0.3)), Value(0.4)}; invoke(t27526, NM(1184), SITE(17640), t27527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27528 = S44_18536; ({ const Value t27529[] = {Value(2.2)}; invoke(t27528, NM(859), SITE(17641), t27529, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27530 = S44_18536; ({ const Value t27531[] = {r4_18537, Value((G.BIN_2133 + 0.2)), Value(0.9)}; invoke(t27530, NM(1184), SITE(17642), t27531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27532 = S44_18536; ({ const Value t27533[] = {Value(2.6)}; invoke(t27532, NM(859), SITE(17643), t27533, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27534 = S44_18536; ({ const Value t27535[] = {r4_18537, add(element(get(S44_18536, NM(545), SITE(17644)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27534, NM(1184), SITE(17645), t27535, uint32_t(3)); }); })});
(void)({ const bool t27536 = true; set(r4_18537, NM(1144), Value(t27536), SITE(17646)); t27536; });
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67679
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18611 = c[0]; 
Value T6_18612 = ({ const Value t28065 = get(S44_18611, NM(1093), SITE(17963)); ({ const Value t28066[] = {S44_18611, get(S44_18611, NM(7), SITE(17964))}; invoke(t28065, NM(1174), SITE(17965), t28066, uint32_t(2)); }); });
if (!truthy(T6_18612)) {
co_return undefined;
}
Value v_18613 = ({ const Value t28067 = S44_18611; ({ const Value t28068[] = {({ Obj* t28069 = object(6); copyInto(t28069, ({ const Value t28070 = S44_18611; ({ const Value t28071[] = {TX(1123)}; invoke(t28070, NM(425), SITE(17966), t28071, uint32_t(1)); }); })); t28069->put(NM(297), Value(0.0)); t28069->put(NM(786), Value(0.0)); t28069->put(NM(787), Value(0.0)); t28069->put(NM(152), Value(0.84)); t28069->put(NM(1185), Value(1.0)); Value{t28069}; }), TX(9), Value((G.TZ_2130 + 0.1))}; invoke(t28067, NM(1138), SITE(17967), t28068, uint32_t(3)); }); }); const Value t28073 = listOf(({ const Value t28072[] = {T6_18612}; call(G.seats2_2163, undefined, t28072, uint32_t(1)); })); Value p_18614 = element(t28073, 0.0); Value q2_18615 = element(t28073, 1.0);
(void)({ const Value t28074 = ({ 0.0; undefined; }); set(v_18613, NM(84), t28074, SITE(17968)); t28074; });
(void)(co_await Each{({ const Value t28075 = v_18613; ({ const Value t28076[] = {element(q2_18615, 0.0), element(q2_18615, 1.0), made(SHAPE(271), {Value(0.5)})}; invoke(t28075, NM(1136), SITE(17969), t28076, uint32_t(3)); }); })});
(void)({ const Value t28077 = element(q2_18615, 2.0); set(v_18613, NM(370), t28077, SITE(17970)); t28077; });
(void)({ const Value t28079 = ({ const Value t28078 = TX(1324); set(v_18613, NM(361), t28078, SITE(17971)); t28078; }); set(v_18613, NM(698), t28079, SITE(17972)); t28079; });
(void)(co_await Each{({ const Value t28080 = S44_18611; ({ const Value t28081[] = {Value(6.0)}; invoke(t28080, NM(859), SITE(17973), t28081, uint32_t(1)); }); })});
Value a2_18616 = ({ const Value t28082 = S44_18611; ({ const Value t28083[] = {({ const Value t28084 = S44_18611; ({ const Value t28085[] = {TX(53), TX(1139), TX(1172)}; invoke(t28084, NM(1137), SITE(17974), t28085, uint32_t(3)); }); }), TX(13)}; invoke(t28082, NM(1138), SITE(17975), t28083, uint32_t(2)); }); });
(void)({ const Value t28086 = ({ 0.0; undefined; }); set(a2_18616, NM(84), t28086, SITE(17976)); t28086; });
(void)(co_await Each{({ const Value t28087 = a2_18616; ({ const Value t28088[] = {Value((num(get(T6_18612, NM(7), SITE(17977))) - 2.4)), Value(24.3), G.slow2_2169}; invoke(t28087, NM(1136), SITE(17978), t28088, uint32_t(3)); }); })});
(void)({ const double t28089 = 1.0; set(a2_18616, NM(370), Value(t28089), SITE(17979)); t28089; });
(void)(co_await Each{({ const Value t28090 = a2_18616; ({ const Value t28091[] = {TX(1133), Value(2.4)}; invoke(t28090, NM(1140), SITE(17980), t28091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28092 = a2_18616; ({ const Value t28093[] = {element(p_18614, 0.0), element(p_18614, 1.0), G.slow2_2169}; invoke(t28092, NM(1136), SITE(17981), t28093, uint32_t(3)); }); })});
(void)({ const Value t28094 = element(p_18614, 2.0); set(a2_18616, NM(370), t28094, SITE(17982)); t28094; });
(void)({ const Value t28096 = ({ const Value t28095 = TX(1324); set(a2_18616, NM(361), t28095, SITE(17983)); t28095; }); set(a2_18616, NM(698), t28096, SITE(17984)); t28096; });
(void)(co_await Each{({ const Value t28097 = a2_18616; ({ const Value t28098[] = {TX(1468), Value(4.0)}; invoke(t28097, NM(1140), SITE(17985), t28098, uint32_t(2)); }); })});
Value k_18617 = ({ const Value t28099 = S44_18611; ({ const Value t28100[] = {TX(1724), Value((num(get(T6_18612, NM(7), SITE(17986))) - 0.3)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1725)})}; invoke(t28099, NM(411), SITE(17987), t28100, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28101 = S44_18611; ({ const Value t28102[] = {Value(2.0)}; invoke(t28101, NM(859), SITE(17988), t28102, uint32_t(1)); }); })});
double t_18618 = 0.0;
while ((t_18618 < 1.0)) {
{
(void)(t_18618 = ({ double t28103 = t_18618; (t28103 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t28105 = ({ double t28104 = (num(get(T6_18612, NM(7), SITE(17989))) - 0.3); (t28104 + (0.55 * Jmin(1.0, t_18618))); }); set(k_18617, NM(7), Value(t28105), SITE(17990)); t28105; });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18611; ({ const Value t28107[] = {Value(2.0)}; invoke(t28106, NM(859), SITE(17991), t28107, uint32_t(1)); }); })});
(void)({ const bool t28108 = true; set(k_18617, NM(1167), Value(t28108), SITE(17992)); t28108; });
(void)(co_await Each{({ const Value t28109 = v_18613; ({ const Value t28110[] = {TX(1467), Value(6.0), made(SHAPE(185), {TX(1144), TX(1725)})}; invoke(t28109, NM(1140), SITE(17993), t28110, uint32_t(3)); }); })});
(void)({ const double t28111 = 0.0; set(v_18613, NM(698), Value(t28111), SITE(17994)); t28111; });
(void)({ const Value t28112 = TX(509); set(v_18613, NM(361), t28112, SITE(17995)); t28112; });
(void)({ const bool t28113 = true; set(k_18617, NM(1144), Value(t28113), SITE(17996)); t28113; });
Value g_18619 = ({ const Value t28114 = S44_18611; ({ const Value t28115[] = {TX(25), add(get(T6_18612, NM(7), SITE(17997)), Value(0.1)), Value((G.TZ_2130 - 0.07)), made(SHAPE(358), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t28114, NM(411), SITE(17998), t28115, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28116 = v_18613; ({ const Value t28117[] = {TX(1368), Value(2.4)}; invoke(t28116, NM(1140), SITE(17999), t28117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28118 = v_18613; ({ const Value t28119[] = {add(element(get(S44_18611, NM(545), SITE(18000)), 1.0), Value(3.0)), Value((G.TZ_2130 + 0.3)), made(SHAPE(271), {Value(0.8)})}; invoke(t28118, NM(1136), SITE(18001), t28119, uint32_t(3)); }); })});
(void)({ const bool t28120 = true; set(v_18613, NM(1144), Value(t28120), SITE(18002)); t28120; });
(void)(co_await Each{({ const Value t28121 = a2_18616; ({ const Value t28122[] = {TX(1324), Value(4.0)}; invoke(t28121, NM(1140), SITE(18003), t28122, uint32_t(2)); }); })});
(void)({ const double t28123 = 0.0; set(a2_18616, NM(698), Value(t28123), SITE(18004)); t28123; });
(void)(co_await Each{({ const Value t28124 = a2_18616; ({ const Value t28125[] = {TX(117), Value(2.0)}; invoke(t28124, NM(1140), SITE(18005), t28125, uint32_t(2)); }); })});
(void)({ const bool t28126 = true; set(g_18619, NM(1144), Value(t28126), SITE(18006)); t28126; });
(void)(co_await Each{({ const Value t28127 = a2_18616; ({ const Value t28128[] = {TX(1133), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t28127, NM(1140), SITE(18007), t28128, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28129 = a2_18616; ({ const Value t28130[] = {TX(286), Value(3.0)}; invoke(t28129, NM(1140), SITE(18008), t28130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28131 = a2_18616; ({ const Value t28132[] = {Value((-1.0)), G.slow2_2169}; invoke(t28131, NM(143), SITE(18009), t28132, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69333
static Sleeper g1875(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18821 = c[0]; 
Value r4_18822 = ({ const Value t29313 = S44_18821; ({ const Value t29314[] = {TX(1730), Value((num(element(get(S44_18821, NM(545), SITE(18793)), 0.0)) - 2.0)), get(S44_18821, NM(522), SITE(18794)), made(SHAPE(273), {Value(1.0)})}; invoke(t29313, NM(411), SITE(18795), t29314, uint32_t(4)); }); }); Value a2_18823 = ({ const Value t29315 = S44_18821; ({ const Value t29316[] = {TX(1135), TX(9)}; invoke(t29315, NM(1138), SITE(18796), t29316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18821; ({ const Value t29318[] = {({ const Value t29319 = S44_18821; ({ const Value t29320[] = {r4_18822, Value((num(get(S44_18821, NM(7), SITE(18797))) - 0.6)), Value(1.4)}; invoke(t29319, NM(1184), SITE(18798), t29320, uint32_t(3)); }); }), ({ const Value t29321 = a2_18823; ({ const Value t29322[] = {add(get(S44_18821, NM(7), SITE(18799)), Value(0.4)), get(S44_18821, NM(522), SITE(18800))}; invoke(t29321, NM(1136), SITE(18801), t29322, uint32_t(2)); }); })}; invoke(t29317, NM(292), SITE(18802), t29318, uint32_t(2)); }); })});
(void)({ const double t29323 = (-1.0); set(a2_18823, NM(370), Value(t29323), SITE(18803)); t29323; });
(void)(co_await Each{({ const Value t29324 = a2_18823; ({ const Value t29325[] = {TX(1238), Value(1.6)}; invoke(t29324, NM(1140), SITE(18804), t29325, uint32_t(2)); }); })});
(void)({ const Value t29326 = TX(178); set(a2_18823, NM(84), t29326, SITE(18805)); t29326; });
(void)(co_await Each{({ const Value t29327 = a2_18823; ({ const Value t29328[] = {TX(117), Value(2.4)}; invoke(t29327, NM(1140), SITE(18806), t29328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29329 = a2_18823; ({ const Value t29330[] = {({ const Value t29331 = S44_18821; ({ const Value t29332[] = {TX(1265), TX(1417), TX(1368)}; invoke(t29331, NM(1137), SITE(18807), t29332, uint32_t(3)); }); }), Value(1.6)}; invoke(t29329, NM(1140), SITE(18808), t29330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29333 = S44_18821; ({ const Value t29334[] = {({ const Value t29335 = S44_18821; ({ const Value t29336[] = {r4_18822, Value((num(element(get(S44_18821, NM(545), SITE(18809)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29335, NM(1184), SITE(18810), t29336, uint32_t(3)); }); }), ({ const Value t29337 = a2_18823; ({ const Value t29338[] = {Value(1.0), made(SHAPE(278), {Value(true)})}; invoke(t29337, NM(143), SITE(18811), t29338, uint32_t(2)); }); })}; invoke(t29333, NM(292), SITE(18812), t29334, uint32_t(2)); }); })});
(void)({ const bool t29339 = true; set(r4_18822, NM(1144), Value(t29339), SITE(18813)); t29339; });
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69422
Value w1891(const Call& c) { (void)c;     Value a2_18861 = c[0]; 
return ({ const Value t29537 = a2_18861; ({ const Value t29538[] = {Value(1.0)}; invoke(t29537, NM(143), SITE(18948), t29538, uint32_t(1)); }); });
}
// function 73019
Value w1974(const Call& c) { Globals& G = *now_; (void)c;     Value p_19385 = c[0]; 
return ({ const Value t30985[] = {p_19385, Value(71.0)}; call(G.perlin_2282, undefined, t30985, uint32_t(2)); });
}
// h4 74813
Value f2009(Value q3_20127, Value H7_20028, Value r4_20089, double I2_20108) { Globals& G = *now_; 
return ({ const Value t32362[] = {get(H7_20028, NM(516), SITE(20897)), add(Value((3200.0 + (num(get(r4_20089, NM(1291), SITE(20898))) * 16.0))), q3_20127), Value(I2_20108)}; call(G.hash_268, undefined, t32362, uint32_t(3)); });
}
Value w2009(const Call& c) { (void)c; const Value H7_20028 = c.fn->held_()[0]; const Value r4_20089 = c.fn->held_()[1]; const double I2_20108 = num(c.fn->held_()[2]); return Value(f2009(c[0], H7_20028, r4_20089, I2_20108)); }
// star 78726
Value f2055(Value p_20558, Value s2_20559) { Globals& G = *now_; if (missing(s2_20559)) s2_20559 = Value(object()); 
Value R6_20560 = ({ const Value t33019[] = {Value(17.0)}; call(G.rng_2495, undefined, t33019, uint32_t(1)); }); Value steel_20561 = ({ const Value t33020 = p_20558; ({ const Value t33021[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1862)}), listed({Value(0.4), TX(1863)}), listed({Value(1.0), TX(1864)})}; invoke(t33020, NM(127), SITE(21337), t33021, uint32_t(7)); }); });
{ Box* q2_20562 = box(Value(0.0));
for (bool t33022 = false;; t33022 = true) { if (t33022) { q2_20562 = box(q2_20562->v); (q2_20562->v = Value((num(q2_20562->v) + 1.0)));
 } if (!less(q2_20562->v, Value(9.0), 0)) break;
(void)({ const Value t33023 = p_20558; ({ const Value t33024[] = {Value(0.0), Value(0.0), Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20562), 0), steel_20561, s2_20559, R6_20560}, 2)), Value((({ Value t33025 = q2_20562->v; (num(t33025) * num(G.TAU30_2493)); }) / 9.0))}; invoke(t33023, NM(638), SITE(21338), t33024, uint32_t(4)); }); });
} }
(void)({ const Value t33026 = p_20558; ({ const Value t33027[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t33028 = p_20558; ({ const Value t33029[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1862)})}; invoke(t33028, NM(127), SITE(21339), t33029, uint32_t(6)); }); })}; invoke(t33026, NM(171), SITE(21340), t33027, uint32_t(4)); }); });
(void)({ const Value t33030 = p_20558; ({ const Value t33031[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1866), Value(0.013)}; invoke(t33030, NM(171), SITE(21341), t33031, uint32_t(6)); }); });
{ Box* n3_20571 = box(Value(0.0));
for (bool t33032 = false;; t33032 = true) { if (t33032) { n3_20571 = box(n3_20571->v); (n3_20571->v = Value((num(n3_20571->v) + 1.0)));
 } if (!less(n3_20571->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20571->v), 9.0) > 3.0) || less(n3_20571->v, Value(9.0), 1))) {
(void)({ const Value t33033 = p_20558; ({ const Value t33034[] = {({ const Value t33036 = ({ const Value t33035[] = {Value(0.011)}; call(G.hex4_2501, undefined, t33035, uint32_t(1)); }); ({ const Value t33037[] = {Value(function(w2057, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20571), 0)}, 2))}; invoke(t33036, NM(16), SITE(21342), t33037, uint32_t(1)); }); }), TX(1867), G.INK5_2494, Value(0.002)}; invoke(t33033, NM(124), SITE(21343), t33034, uint32_t(4)); }); });
}
} }
(void)({ const Value t33038[] = {p_20558, ({ const Value t33039 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t33040[] = {Value(function(w2058, "", 1, {}, 2))}; invoke(t33039, NM(16), SITE(21344), t33040, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2502, undefined, t33038, uint32_t(3)); });
(void)({ const Value t33041 = p_20558; ({ const Value t33042[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t33043 = p_20558; ({ const Value t33044[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1868)}), listed({Value(1.0), TX(1869)})}; invoke(t33043, NM(127), SITE(21345), t33044, uint32_t(6)); }); })}; invoke(t33041, NM(171), SITE(21346), t33042, uint32_t(4)); }); });
{ double n3_20576 = 0.0;
for (; (n3_20576 < 12.0); (n3_20576 = (n3_20576 + 1.0))) {
{
double a2_20577 = ({ Value t33046 = call(R6_20560, undefined, nullptr, uint32_t(0)); (num(t33046) * num(G.TAU30_2493)); });
(void)({ const Value t33047 = p_20558; ({ const Value t33048[] = {listed({listed({Value((std::cos(a2_20577) * 0.165)), Value((std::sin(a2_20577) * 0.165))}), listed({Value((std::cos((a2_20577 + 0.1)) * (0.18 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20577 + 0.1)) * (0.18 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1870), Value(0.003)}; invoke(t33047, NM(117), SITE(21347), t33048, uint32_t(3)); }); });
}
} }
(void)({ const Value t33049 = p_20558; ({ const Value t33050[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1871), Value(0.0), Value(0.01)}; invoke(t33049, NM(61), SITE(21348), t33050, uint32_t(7)); }); });
(void)({ const Value t33051 = p_20558; ({ const Value t33052[] = {TX(1872), Value(0.0), TX(1871), Value(0.009)}; invoke(t33051, NM(473), SITE(21349), t33052, uint32_t(4)); }); });
if ((({ Value t33053 = get(p_20558, NM(152), SITE(21350)); (num(t33053) * num(get(G.Pen2_2429, NM(522), SITE(21351)))); }) > 190.0)) {
(void)({ const Value t33054 = p_20558; ({ const Value t33055[] = {TX(1873), Value(0.0), Value((-0.124)), Value(0.04), TX(1874), TX(11), Value(600.0)}; invoke(t33054, NM(174), SITE(21352), t33055, uint32_t(7)); }); });
}
(void)({ const Value t33056 = p_20558; ({ const Value t33057[] = {Value(0.0), Value(0.0), Value(function(w2059, "", 1, {}, 2)), Value((-0.3))}; invoke(t33056, NM(638), SITE(21353), t33057, uint32_t(4)); }); });
if (!equal(get(s2_20559, NM(1399), SITE(21354)), Value(0.0))) {
{
(void)({ const Value t33058 = p_20558; ({ const Value t33059[] = {Value(0.3), Value((-0.42)), Value(function(w2060, "", 1, {}, 2)), Value((-0.35))}; invoke(t33058, NM(638), SITE(21355), t33059, uint32_t(4)); }); });
(void)({ const Value t33060 = p_20558; ({ const Value t33061[] = {Value((-0.235)), Value((-0.5)), Value(function(w2061, "", 1, {}, 2)), Value(0.5)}; invoke(t33060, NM(638), SITE(21356), t33061, uint32_t(4)); }); });
(void)({ const Value t33062 = p_20558; ({ const Value t33063[] = {Value(0.13), Value((-0.6)), Value(function(w2062, "", 1, {}, 2)), Value((-0.3))}; invoke(t33062, NM(638), SITE(21357), t33063, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1])); }
// function 80399
Value w2214(const Call& c) { (void)c;     Value q2_21477 = c[0]; 
return Value(less(get(q2_21477, NM(740), SITE(22327)), Value(0.3), 1));
}
// light2 80766
Value f2238(Value q2_21645) { Globals& G = *now_; 
double D11_21646 = (M_PI / 180.0); Value angle_21647 = (truthy(get(q2_21645, NM(15), SITE(22530))) ? Value(function(w2239, "", 1, {}, 2)) : get(global(NM(14), SITE(22528)), NM(1437), SITE(22529))); Value bend4_21648 = get(q2_21645, NM(683), SITE(22531));
if (truthy(({ Value t34937; t34937 = ({ const Value t34938 = bend4_21648; if (t34938.none()) goto L34936; get(t34938, NM(1299), SITE(22532)); }); L34936: t34937; }))) {
(void)(q2_21645 = ({ const Value t34942 = ({ const Value t34939 = bend4_21648; ({ const Value t34940[] = {({ Obj* t34941 = object(1); copyInto(t34941, q2_21645); Value{t34941}; })}; invoke(t34939, NM(1299), SITE(22533), t34940, uint32_t(1)); }); }); truthy(t34942) ? t34942 : q2_21645; }));
}
Value el2_21649 = ({ const Value t34943[] = {get(q2_21645, NM(547), SITE(22534)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34943, uint32_t(3)); }); Value half6_21650 = ({ const Value t34944 = get(q2_21645, NM(295), SITE(22535)); !t34944.none() ? t34944 : Value(1.0); }); Value t_21651 = ({ const Value t34945 = get(q2_21645, NM(174), SITE(22536)); !t34945.none() ? t34945 : Value(0.0); }); Value seed2_21652 = ({ const Value t34946 = get(q2_21645, NM(516), SITE(22537)); !t34946.none() ? t34946 : Value(1.0); }); Value az_21653 = ({ const Value t34947 = get(q2_21645, NM(550), SITE(22538)); !t34947.none() ? t34947 : Value(1.4); }); Value cloud3_21654 = ({ const Value t34948[] = {({ const Value t34949 = get(q2_21645, NM(551), SITE(22539)); !t34949.none() ? t34949 : Value(0.0); })}; call(G.clamp4_264, undefined, t34948, uint32_t(1)); }); Value rain2_21655 = ({ const Value t34950[] = {({ const Value t34951 = get(q2_21645, NM(542), SITE(22540)); !t34951.none() ? t34951 : Value(0.0); })}; call(G.clamp4_264, undefined, t34950, uint32_t(1)); }); Value sand3_21656 = ({ const Value t34952[] = {({ const Value t34953 = get(q2_21645, NM(564), SITE(22541)); !t34953.none() ? t34953 : Value(0.0); })}; call(G.clamp4_264, undefined, t34952, uint32_t(1)); }); Value wet7_21657 = ({ const Value t34954[] = {({ const Value t34955 = get(q2_21645, NM(729), SITE(22542)); !t34955.none() ? t34955 : Value(0.0); })}; call(G.clamp4_264, undefined, t34954, uint32_t(1)); }); Value white2_21658 = ({ const Value t34956[] = {({ const Value t34957 = get(q2_21645, NM(559), SITE(22543)); !t34957.none() ? t34957 : Value(0.0); })}; call(G.clamp4_264, undefined, t34956, uint32_t(1)); }); Value city4_21659 = ({ const Value t34958[] = {({ const Value t34959 = get(q2_21645, NM(635), SITE(22544)); !t34959.none() ? t34959 : Value(0.0); })}; call(G.clamp4_264, undefined, t34958, uint32_t(1)); }); Value arid_21660 = ({ const Value t34960[] = {({ const Value t34961 = get(q2_21645, NM(719), SITE(22545)); !t34961.none() ? t34961 : Value(0.0); })}; call(G.clamp4_264, undefined, t34960, uint32_t(1)); }); Value seen4_21661 = ({ const Value t34962 = get(q2_21645, NM(730), SITE(22546)); !t34962.none() ? t34962 : Value(30000.0); }); Value dim15_21662 = ({ const Value t34963[] = {({ const Value t34964 = get(q2_21645, NM(215), SITE(22547)); !t34964.none() ? t34964 : Value(0.0); })}; call(G.clamp4_264, undefined, t34963, uint32_t(1)); }); Value hail_21663 = ({ const Value t34965[] = {({ const Value t34966 = get(q2_21645, NM(1376), SITE(22548)); !t34966.none() ? t34966 : Value(0.0); })}; call(G.clamp4_264, undefined, t34965, uint32_t(1)); }); double snowy7_21664 = (num(rain2_21655) * num(({ const Value t34967[] = {({ const Value t34968 = get(q2_21645, NM(1111), SITE(22549)); !t34968.none() ? t34968 : Value(0.0); })}; call(G.clamp4_264, undefined, t34967, uint32_t(1)); })));
double fog_21665 = ({ Value t34972 = ({ const Value t34969[] = {Value((1.0 - num(({ const Value t34970[] = {Value(std::log(Jmax(30.0, num(seen4_21661)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34970, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34969, uint32_t(1)); }); (num(t34972) * (1.0 - (0.75 * num(({ const Value t34971[] = {sand3_21656, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34971, uint32_t(3)); }))))); }); double low9_21666 = ({ Value t34975 = ({ const Value t34973[] = {el2_21649, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34973, uint32_t(3)); }); (num(t34975) * (1.0 - num(({ const Value t34974[] = {el2_21649, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); });
Value high4_21668 = ({ const Value t34976[] = {({ const Value t34982 = get(q2_21645, NM(227), SITE(22550)); !t34982.none() ? t34982 : Value(({ double t34981 = ({ Value t34979 = ({ const Value t34977[] = {f2240(1.0, seed2_21652, t_21651), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34977, uint32_t(3)); }); (num(t34979) * num(({ const Value t34978[] = {cloud3_21654, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34978, uint32_t(3)); }))); }); (t34981 * (1.0 - num(({ const Value t34980[] = {cloud3_21654, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34980, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34976, uint32_t(1)); }); Value gap3_21669 = ({ const Value t34983[] = {({ const Value t34985 = get(q2_21645, NM(359), SITE(22551)); !t34985.none() ? t34985 : ({ const Value t34984[] = {f2240(2.0, seed2_21652, t_21651), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34984, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34983, uint32_t(1)); }); double purple_21670 = (({ Value t34987 = ({ const Value t34986[] = {f2240(3.0, seed2_21652, t_21651), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34986, uint32_t(3)); }); (num(t34987) * (1.0 - num(cloud3_21654))); }) * (1.0 - fog_21665));
Value h4_21671 = ({ const Value t34988[] = {Value(({ double t34993 = ({ double t34991 = (0.16 + (0.85 * num(({ const Value t34989 = get(q2_21645, NM(612), SITE(22552)); !t34989.none() ? t34989 : Value(0.2); })))); (t34991 + (({ double t34990 = (0.13 * num(half6_21650)); (t34990 + (0.2 * num(f2240(4.0, seed2_21652, t_21651)))); }) * low9_21666)); }); (t34993 - ({ double t34992 = (0.22 * num(wet7_21657)); (t34992 * (1.0 - num(rain2_21655))); })); }))}; call(G.clamp4_264, undefined, t34988, uint32_t(1)); }); Value d_21672 = ({ const Value t34994[] = {Value(({ double t34995 = (num(sand3_21656) * 1.6); (t34995 + ((num(arid_21660) * (0.16 + (0.16 * num(half6_21650)))) * low9_21666)); }))}; call(G.clamp4_264, undefined, t34994, uint32_t(1)); }); Value wa_21673 = listed({Value(({ double t34996 = (1.0 - num(h4_21671)); (t34996 * (1.0 - num(d_21672))); })), Value((num(h4_21671) * (1.0 - num(d_21672)))), d_21672});
{
Value at19_21763 = ({ const Value t34997[] = {G.SE_2570, el2_21649, G.W4_2593}; call(G.near42_2592, undefined, t34997, uint32_t(3)); }); Value w_21764 = listed({element(G.W4_2593, 0.0), element(G.W4_2593, 1.0), element(G.W4_2593, 2.0), element(G.W4_2593, 3.0)});
(void)({ const Value t34998 = G.SL_2611; ({ const Value t34999[] = {Value(0.0)}; invoke(t34998, NM(204), SITE(22553), t34999, uint32_t(1)); }); });
{ double a2_21765 = 0.0;
for (; (a2_21765 < 3.0); (a2_21765 = (a2_21765 + 1.0))) {
if (less(element(wa_21673, a2_21765), Value(0.001), 1)) {
{ double k_21766 = 0.0;
for (; (k_21766 < 4.0); (k_21766 = (k_21766 + 1.0))) {
{
double g_21767 = ({ Value t35002 = element(w_21764, k_21766); (num(t35002) * num(element(wa_21673, a2_21765))); }); double o_21768 = ({ double t35005 = ({ double t35004 = (num(add(Value(({ double t35003 = a2_21765; (t35003 * num(G.NS_2582)); })), at19_21763)) - 1.0); (t35004 + k_21766); }); (t35005 * G.ROW3_2585); });
if (truthy(g_21767)) {
{ double i_21769 = 0.0;
for (; ({ double t35007 = i_21769; (t35007 < G.ROW3_2585); }); (i_21769 = (i_21769 + 1.0))) {
(void)({ const Value t35008 = G.SL_2611; const Value t35009 = Value(i_21769); const Value t35010 = element(t35008, t35009); const Value t35011 = add(t35010, Value((g_21767 * num(({ Value t35012 = G.SKY2_2574; element(t35012, (o_21768 + i_21769)); }))))); put(t35008, t35009, t35011); t35011; });
} }
}
}
} }
}
} }
}
Value sunG_21675 = f2241(G.SUN_2575, 4.0, 0.0, el2_21649, wa_21673); Value sun2_21676 = f2241(G.SUN_2575, 4.0, 1.0, el2_21649, wa_21673); Value sun9_21677 = f2241(G.SUN_2575, 4.0, 3.0, el2_21649, wa_21673); Value skyG_21678 = f2241(G.LUX_2576, 1.0, 0.0, el2_21649, wa_21673);
double through_21679 = ({ double t35014 = (({ double t35013 = ((1.0 - (0.75 * Jpow(num(cloud3_21654), 3.4))) * (1.0 - (0.45 * num(rain2_21655)))); (t35013 * (1.0 - (0.6 * num(sand3_21656)))); }) * (1.0 - (0.3 * fog_21665))); (t35014 * (1.0 - (0.5 * num(dim15_21662)))); }); Value moon3_21680 = ({ const Value t35015[] = {({ const Value t35016 = get(q2_21645, NM(548), SITE(22554)); !t35016.none() ? t35016 : Value(0.0); })}; call(G.clamp4_264, undefined, t35015, uint32_t(1)); }); double sunLux_21681 = ({ double t35019 = ({ double t35017 = Jpow(10.0, num(element(sunG_21675, 0.0))); (t35017 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))); }); (t35019 * (1.0 - num(({ const Value t35018[] = {cloud3_21654, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t35018, uint32_t(3)); })))); }); double skyLux_21682 = Jpow(10.0, num(element(skyG_21678, 0.0))); double lux_21683 = ({ double t35023 = (({ double t35022 = ((({ double t35020 = Jpow(10.0, num(element(sunG_21675, 0.0))); (t35020 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))); }) + skyLux_21682) * through_21679); (t35022 + ({ double t35021 = (0.25 * num(moon3_21680)); (t35021 * (1.0 - (0.8 * num(cloud3_21654)))); })); }) + 0.002); (t35023 + (0.03 * num(city4_21659))); }); Value eel_21684 = ({ const Value t35024[] = {Value(std::log10(lux_21683))}; call(G.sunFor_2599, undefined, t35024, uint32_t(1)); });
Value L5_21685 = made(SHAPE(417), {el2_21649, Value(lux_21683), eel_21684, Value(fog_21665), high4_21668, gap3_21669, Value((1.0 - num(({ const Value t35025[] = {el2_21649, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t35025, uint32_t(3)); })))), Value((1.0 - num(({ const Value t35026[] = {eel_21684, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t35026, uint32_t(3)); })))), ({ const Value t35027[] = {el2_21649, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t35027, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21650, cloud3_21654});
(void)({ const double t35030 = ({ double t35029 = (num(moon3_21680) * (1.0 - num(({ const Value t35028[] = {el2_21649, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35028, uint32_t(3)); })))); (t35029 * (1.0 - (0.8 * num(cloud3_21654)))); }); set(L5_21685, NM(548), Value(t35030), SITE(22555)); t35030; });
(void)({ const double t35031 = (1.0 / (1.0 + (lux_21683 / 16.0))); set(L5_21685, NM(489), Value(t35031), SITE(22556)); t35031; });
(void)({ const double t35036 = ({ double t35035 = (({ Value t35034 = ({ const Value t35032[] = {el2_21649, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t35032, uint32_t(3)); }); (num(t35034) * (1.0 - (0.85 * num(({ const Value t35033[] = {cloud3_21654, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t35033, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21665))); (t35035 * (1.0 - (0.8 * num(sand3_21656)))); }); set(L5_21685, NM(501), Value(t35036), SITE(22557)); t35036; });
(void)({ const double t35037 = (num(white2_21658) * num(get(L5_21685, NM(502), SITE(22558)))); set(L5_21685, NM(486), Value(t35037), SITE(22559)); t35037; });
double eve6_21686 = ({ double t35042 = ({ Value t35040 = ({ const Value t35038[] = {el2_21649, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35038, uint32_t(3)); }); (num(t35040) * (1.0 - num(({ const Value t35039[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35042 * (1.0 - num(({ const Value t35041[] = {rain2_21655, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35041, uint32_t(3)); })))); }); Value deck4_21687 = ({ const Value t35043[] = {({ const Value t35044[] = {cloud3_21654, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t35044, uint32_t(3)); }), Value((0.88 * num(({ const Value t35045[] = {cloud3_21654, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))), Value(eve6_21686)}; call(G.mix3_265, undefined, t35043, uint32_t(3)); }); double gapE_21688 = Jmax(num(gap3_21669), ((0.55 * eve6_21686) * (1.0 - num(({ const Value t35046[] = {cloud3_21654, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t35046, uint32_t(3)); }))))); double slot_21689 = ({ double t35052 = ({ double t35050 = ({ double t35048 = (num(deck4_21687) * gapE_21688); (t35048 * (1.0 - (num(({ const Value t35047[] = {cloud3_21654, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t35047, uint32_t(3)); })) * 0.7))); }); (t35050 * num(({ const Value t35049[] = {el2_21649, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t35049, uint32_t(3)); }))); }); (t35052 * (1.0 - num(({ const Value t35051[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35051, uint32_t(3)); })))); }); double glowOn_21690 = ({ Value t35055 = ({ const Value t35053[] = {el2_21649, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t35053, uint32_t(3)); }); (num(t35055) * (1.0 - num(({ const Value t35054[] = {el2_21649, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t35054, uint32_t(3)); })))); }); double nightly2_21691 = (1.0 - num(({ const Value t35056[] = {el2_21649, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t35056, uint32_t(3)); })));
double lowW_21692 = ({ Value t35059 = ({ const Value t35057[] = {el2_21649, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35057, uint32_t(3)); }); (num(t35059) * (1.0 - num(({ const Value t35058[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35058, uint32_t(3)); })))); }); Value LT_21693 = ((lowW_21692 > 0.0) ? ({ const Value t35060[] = {G.LOWE_2603, G.LOWC2_2604, el2_21649}; call(G.curve4_2594, undefined, t35060, uint32_t(3)); }) : null); Value mood_21694 = f2240(5.0, seed2_21652, t_21651); double hot3_21695 = ({ double t35062 = (0.94 + (0.2 * num(f2240(6.0, seed2_21652, t_21651)))); (t35062 - (0.07 * num(({ const Value t35061[] = {Value((-num(half6_21650))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35061, uint32_t(3)); })))); }); double rot_21696 = ((({ double t35067 = ({ double t35064 = (9.0 * num(mood_21694)); (t35064 - (13.0 * num(({ const Value t35063[] = {Value((-num(half6_21650))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35063, uint32_t(3)); })))); }); (t35067 - (5.0 * num(({ const Value t35065[] = {({ const Value t35066 = get(q2_21645, NM(612), SITE(22560)); !t35066.none() ? t35066 : Value(0.2); })}; call(G.clamp4_264, undefined, t35065, uint32_t(1)); })))); }) + 2.0) * D11_21646); double cr_21697 = std::cos(rot_21696); double sr_21698 = std::sin(rot_21696); double pure_21699 = ({ double t35083 = ({ double t35081 = ({ double t35079 = ({ double t35076 = ({ double t35074 = ({ Value t35072 = ({ const Value t35068[] = {({ const Value t35070 = get(q2_21645, NM(1441), SITE(22561)); !t35070.none() ? t35070 : ({ const Value t35069[] = {f2240(7.0, seed2_21652, t_21651), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t35069, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t35068, uint32_t(1)); }); (num(t35072) * num(({ const Value t35071[] = {el2_21649, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t35071, uint32_t(3)); }))); }); (t35074 * (1.0 - num(({ const Value t35073[] = {el2_21649, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t35073, uint32_t(3)); })))); }); (t35076 * (1.0 - num(({ const Value t35075[] = {cloud3_21654, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35075, uint32_t(3)); })))); }); (t35079 * (1.0 - num(({ const Value t35077[] = {({ const Value t35078 = get(q2_21645, NM(612), SITE(22562)); !t35078.none() ? t35078 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35077, uint32_t(3)); })))); }); (t35081 * (1.0 - num(({ const Value t35080[] = {Value(fog_21665), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35080, uint32_t(3)); })))); }); (t35083 * (1.0 - num(({ const Value t35082[] = {rain2_21655, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t35082, uint32_t(3)); })))); }); Value PT5_21700 = (truthy(({ const bool t35086 = (pure_21699 > 0.01); !t35086 ? Value(t35086) : LT_21693; })) ? ({ const Value t35084[] = {G.PUREE_2607, G.PUREC_2608, ({ const Value t35085[] = {el2_21649, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t35085, uint32_t(3)); })}; call(G.curve4_2594, undefined, t35084, uint32_t(3)); }) : null);
double cityL_21701 = ({ double t35088 = ({ double t35087 = (num(city4_21659) * nightly2_21691); (t35087 * (0.05 + (0.085 * num(cloud3_21654)))); }); (t35088 * (1.0 - (0.4 * num(get(L5_21685, NM(548), SITE(22563)))))); }); double fogL_21702 = (0.5 * num(({ Value t35091 = ({ Value t35090 = G.SL_2611; element(t35090, ((({ double t35089 = (num(G.NV_2583) - 2.0); (t35089 * num(G.NA_2584)); }) * 3.0) + (5.0 * 3.0))); }); add(t35091, element(G.SL_2611, (5.0 * 3.0))); }))); Value sandL_21703 = ({ const Value t35092[] = {Value(fogL_21702), element(G.SL_2611, (5.0 * 3.0)), get(L5_21685, NM(502), SITE(22564))}; call(G.mix3_265, undefined, t35092, uint32_t(3)); });
double fresh5_21704 = ({ double t35103 = ({ double t35102 = ({ double t35100 = ({ double t35098 = ({ Value t35096 = ({ const Value t35093[] = {el2_21649, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t35093, uint32_t(3)); }); (num(t35096) * (1.0 - (0.8 * num(({ const Value t35094[] = {Value(((num(({ const Value t35095 = get(q2_21645, NM(612), SITE(22565)); !t35095.none() ? t35095 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t35094, uint32_t(1)); }))))); }); (t35098 * (1.0 - num(({ const Value t35097[] = {Value(fog_21665), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35097, uint32_t(3)); })))); }); (t35100 * (1.0 - num(({ const Value t35099[] = {sand3_21656, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35099, uint32_t(3)); })))); }); (t35102 * (1.0 - num(({ const Value t35101[] = {rain2_21655, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35101, uint32_t(3)); })))); }); (t35103 * (truthy(bend4_21648) ? 0.0 : 1.0)); });
{ double v_21779 = 0.0;
for (; ({ double t35105 = v_21779; less(Value(t35105), G.NV_2583, 0); }); (v_21779 = (v_21779 + 1.0))) {
{ double a2_21780 = 0.0;
for (; ({ double t35107 = a2_21780; less(Value(t35107), G.NA_2584, 0); }); (a2_21780 = (a2_21780 + 1.0))) {
{
double i_21781 = (({ double t35109 = ({ double t35108 = v_21779; (t35108 * num(G.NA_2584)); }); (t35109 + a2_21780); }) * 3.0); Value ve_21782 = ({ Value t35110 = G.VE_2571; element(t35110, v_21779); }); Value va_21783 = ({ Value t35111 = G.VA_2572; element(t35111, a2_21780); }); double near14_21784 = std::exp((-Jpow((num(va_21783) / 62.0), 2.0)));
Value l_21785 = element(G.SL_2611, i_21781); Value A3_21786 = element(G.SL_2611, (i_21781 + 1.0)); Value B14_21787 = element(G.SL_2611, (i_21781 + 2.0));
if ((purple_21670 > 0.01)) {
{
double p_21788 = ({ double t35116 = ({ double t35115 = ({ double t35114 = (purple_21670 * num(({ const Value t35112[] = {el2_21649, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t35112, uint32_t(3)); }))); (t35114 * (1.0 - num(({ const Value t35113[] = {el2_21649, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t35113, uint32_t(3)); })))); }); (t35115 * std::exp((-Jpow((num(va_21783) / 55.0), 2.0)))); }); (t35116 * std::exp((-Jpow(((num(ve_21782) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21786 = add(A3_21786, Value((0.034 * p_21788))));
(void)(B14_21787 = Value((num(B14_21787) - (0.006 * p_21788))));
(void)(l_21785 = add(l_21785, Value((0.02 * p_21788))));
}
}
{
double p_21789 = (1.0 - (({ double t35119 = (0.4 * (1.0 - num(({ const Value t35117[] = {el2_21649, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35117, uint32_t(3)); })))); (t35119 + (0.22 * (1.0 - num(({ const Value t35118[] = {el2_21649, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t35118, uint32_t(3)); }))))); }) * near14_21784));
(void)(A3_21786 = Value((num(A3_21786) * p_21789)));
(void)(B14_21787 = Value((num(B14_21787) * p_21789)));
}
if ((fresh5_21704 > 0.01)) {
{
double p_21790 = ({ double t35124 = ({ double t35122 = (fresh5_21704 * (1.0 + ({ double t35120 = (0.55 * num(cloud3_21654)); (t35120 * (1.0 - num(deck4_21687))); }))); (t35122 * (0.55 + (0.45 * num(({ const Value t35121[] = {ve_21782, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t35121, uint32_t(3)); }))))); }); (t35124 * (1.0 - ((0.45 * near14_21784) * num(({ const Value t35123[] = {Value((20.0 - num(ve_21782))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t35123, uint32_t(3)); }))))); });
(void)(B14_21787 = Value((num(B14_21787) - (0.034 * p_21790))));
(void)(A3_21786 = Value((num(A3_21786) - (0.004 * p_21790))));
(void)(l_21785 = add(l_21785, Value((0.014 * p_21790))));
}
}
{
double p_21791 = ({ double t35125 = ((num(half6_21650) * low9_21666) * (0.35 + (0.65 * near14_21784))); (t35125 * std::exp(((-num(ve_21782)) / 16.0))); });
(void)(B14_21787 = add(B14_21787, Value((0.013 * p_21791))));
(void)(A3_21786 = add(A3_21786, Value((0.005 * p_21791))));
}
{
double p_21792 = ({ double t35129 = (({ Value t35128 = ({ const Value t35126[] = {el2_21649, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t35126, uint32_t(3)); }); (num(t35128) * (1.0 - num(({ const Value t35127[] = {el2_21649, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t35127, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_21784))); (t35129 * (1.0 - (0.7 * num(cloud3_21654)))); });
(void)(B14_21787 = Value((num(B14_21787) - (0.015 * p_21792))));
(void)(A3_21786 = Value(({ Value t35130 = A3_21786; (num(t35130) - ((0.008 * p_21792) * (0.4 + (0.6 * num(get(L5_21685, NM(549), SITE(22566))))))); })));
(void)(l_21785 = add(l_21785, Value((0.016 * p_21792))));
(void)(B14_21787 = Value(({ Value t35135 = B14_21787; (num(t35135) - ({ double t35134 = ({ double t35133 = (0.007 * num(({ const Value t35131[] = {el2_21649, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t35131, uint32_t(3)); }))); (t35133 * (1.0 - num(({ const Value t35132[] = {el2_21649, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); (t35134 * (1.0 - num(deck4_21687))); })); })));
}
if (truthy(LT_21693)) {
{
Value n3_21793 = ({ Value t35136 = G.NEAR5_2605; element(t35136, a2_21780); }); double i0_21794 = (v_21779 * 3.0); double j0_21795 = (num(({ Value t35137 = G.NV_2583; add(t35137, Value(v_21779)); })) * 3.0); double a0_21797 = (num(f2242(1.0, LT_21693, j0_21795, i0_21794, n3_21793)) * hot3_21695); double b02_21798 = (num(f2242(2.0, LT_21693, j0_21795, i0_21794, n3_21793)) * hot3_21695); Value wm_21799 = ({ const Value t35138[] = {Value((0.5 + (9.0 * b02_21798)))}; call(G.clamp4_264, undefined, t35138, uint32_t(1)); }); double a1_21800 = ((a0_21797 * cr_21697) - (b02_21798 * sr_21698)); double b1_21801 = ((a0_21797 * sr_21698) + (b02_21798 * cr_21697));
(void)(l_21785 = ({ const Value t35139[] = {l_21785, f2242(0.0, LT_21693, j0_21795, i0_21794, n3_21793), Value(lowW_21692)}; call(G.mix3_265, undefined, t35139, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35140[] = {A3_21786, ({ const Value t35141[] = {Value(a0_21797), Value(a1_21800), wm_21799}; call(G.mix3_265, undefined, t35141, uint32_t(3)); }), Value(lowW_21692)}; call(G.mix3_265, undefined, t35140, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35142[] = {B14_21787, ({ const Value t35143[] = {Value(b02_21798), Value(b1_21801), wm_21799}; call(G.mix3_265, undefined, t35143, uint32_t(3)); }), Value(lowW_21692)}; call(G.mix3_265, undefined, t35142, uint32_t(3)); }));
if (truthy(PT5_21700)) {
{
double p_21803 = (pure_21699 * num(n3_21793));
(void)(l_21785 = ({ const Value t35144[] = {l_21785, element(PT5_21700, i0_21794), Value(p_21803)}; call(G.mix3_265, undefined, t35144, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35145[] = {A3_21786, element(PT5_21700, (i0_21794 + 1.0)), Value(p_21803)}; call(G.mix3_265, undefined, t35145, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35146[] = {B14_21787, element(PT5_21700, (i0_21794 + 2.0)), Value(p_21803)}; call(G.mix3_265, undefined, t35146, uint32_t(3)); }));
}
}
}
}
if (less(high4_21668, Value(0.01), 1)) {
{
double p_21804 = (num(high4_21668) * 0.35);
(void)(A3_21786 = Value((num(A3_21786) * (1.0 - (0.3 * p_21804)))));
(void)(B14_21787 = Value((num(B14_21787) * (1.0 - (0.5 * p_21804)))));
(void)(l_21785 = ({ Value t35147 = l_21785; add(t35147, Value(((0.03 * p_21804) * num(get(L5_21685, NM(502), SITE(22567)))))); }));
}
}
if (less(cloud3_21654, Value(0.02), 1)) {
{
double open11_21805 = ({ double t35149 = (slot_21689 * std::exp((-Jpow(((num(va_21783) - 0.0) / 75.0), 2.0)))); (t35149 * (1.0 - num(({ const Value t35148[] = {ve_21782, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t35148, uint32_t(3)); })))); }); double g_21806 = (1.0 - (({ double t35151 = (0.82 * num(deck4_21687)); (t35151 + ({ double t35150 = (0.28 * num(cloud3_21654)); (t35150 * (1.0 - num(deck4_21687))); })); }) * (1.0 - open11_21805))); Value lt_21807 = ({ Value t35154 = G.SL_2611; element(t35154, (({ double t35153 = ({ double t35152 = (num(G.NV_2583) - 2.0); (t35152 * num(G.NA_2584)); }); (t35153 + a2_21780); }) * 3.0)); }); Value lh_21808 = ({ Value t35155 = G.SL_2611; element(t35155, (a2_21780 * 3.0)); }); Value flat12_21809 = add(lt_21807, Value(({ double t35159 = (num(lh_21808) - num(lt_21807)); (t35159 * ({ double t35158 = (0.3 * num(cloud3_21654)); (t35158 + ({ double t35157 = ({ double t35156 = (num(l_21785) - num(lt_21807)); (t35156 / Jmax(0.02, (num(lh_21808) - num(lt_21807)))); }); (t35157 * (1.0 - (0.45 * num(cloud3_21654)))); })); })); })));
(void)(A3_21786 = Value((num(A3_21786) * g_21806)));
(void)(B14_21787 = Value(({ double t35161 = (num(B14_21787) * g_21806); (t35161 - ({ double t35160 = ((0.012 * num(deck4_21687)) * (1.0 - open11_21805)); (t35160 * num(get(L5_21685, NM(502), SITE(22568)))); })); })));
(void)(l_21785 = ({ const Value t35162[] = {l_21785, Value((num(flat12_21809) * (1.0 - (0.045 * num(deck4_21687))))), Value((1.0 - open11_21805))}; call(G.mix3_265, undefined, t35162, uint32_t(3)); }));
double under13_21810 = ({ double t35164 = (((((1.25 * num(deck4_21687)) * (1.0 - open11_21805)) * gapE_21688) * glowOn_21690) * (0.25 + (0.75 * near14_21784))); (t35164 * num(({ const Value t35163[] = {ve_21782, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t35163, uint32_t(3)); }))); });
(void)(A3_21786 = add(A3_21786, Value((0.026 * under13_21810))));
(void)(B14_21787 = add(B14_21787, Value((0.022 * under13_21810))));
(void)(l_21785 = ({ Value t35169 = l_21785; add(t35169, Value(((0.02 * under13_21810) - ({ double t35168 = ({ double t35166 = ((0.028 * num(deck4_21687)) * (1.0 - open11_21805)); (t35166 * num(({ const Value t35165[] = {el2_21649, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }))); }); (t35168 * (1.0 - num(({ const Value t35167[] = {el2_21649, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t35167, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21655, Value(0.02), 1)) {
(void)(l_21785 = Value(({ Value t35173 = l_21785; (num(t35173) - ({ double t35172 = ({ double t35171 = (0.05 * (num(rain2_21655) - snowy7_21664)); (t35171 * num(({ const Value t35170[] = {ve_21782, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t35170, uint32_t(3)); }))); }); (t35172 * num(get(L5_21685, NM(502), SITE(22569)))); })); })));
}
if (less(white2_21658, Value(0.02), 1)) {
{
double p_21811 = ({ double t35175 = ({ double t35174 = (num(white2_21658) * num(deck4_21687)); (t35174 * num(get(L5_21685, NM(502), SITE(22570)))); }); (t35175 * (1.0 - (0.5 * num(rain2_21655)))); });
(void)(l_21785 = ({ Value t35176 = l_21785; add(t35176, Value((((0.86 - num(l_21785)) * 0.52) * p_21811))); }));
(void)(A3_21786 = add(A3_21786, Value((0.004 * p_21811))));
(void)(B14_21787 = Value((num(B14_21787) - (0.006 * p_21811))));
}
}
if ((snowy7_21664 > 0.005)) {
{
(void)(l_21785 = ({ Value t35179 = l_21785; add(t35179, Value(({ double t35178 = ((0.035 * snowy7_21664) * num(get(L5_21685, NM(502), SITE(22571)))); (t35178 * num(({ const Value t35177[] = {ve_21782, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35177, uint32_t(3)); }))); }))); }));
(void)(A3_21786 = Value((num(A3_21786) * (1.0 - (0.5 * snowy7_21664)))));
(void)(B14_21787 = Value((num(B14_21787) * (1.0 - (0.4 * snowy7_21664)))));
}
}
if ((cityL_21701 > 0.002)) {
{
double c2_21812 = (cityL_21701 * std::exp(({ double t35180 = (-num(ve_21782)); (t35180 / (5.0 + (13.0 * num(cloud3_21654)))); })));
(void)(l_21785 = add(l_21785, Value(c2_21812)));
(void)(A3_21786 = add(A3_21786, Value((0.13 * c2_21812))));
(void)(B14_21787 = add(B14_21787, Value((0.36 * c2_21812))));
}
}
if ((fog_21665 > 0.01)) {
{
Value pale2_21813 = ({ const Value t35181[] = {el2_21649, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35181, uint32_t(3)); }); double sunny_21814 = ({ double t35182 = (std::exp((-Jpow((num(va_21783) / 60.0), 2.0))) * num(pale2_21813)); (t35182 * (1.0 - (0.8 * num(deck4_21687)))); }); double F6_21815 = ({ Value t35187 = ({ const Value t35183[] = {Value(fog_21665), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35187) * (1.0 - ({ double t35186 = (0.32 * num(({ const Value t35184[] = {ve_21782, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); }))); (t35186 * (1.0 - num(({ const Value t35185[] = {Value(fog_21665), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35185, uint32_t(3)); })))); }))); });
(void)(l_21785 = ({ const Value t35188[] = {l_21785, Value(({ double t35191 = ((fogL_21702 + (0.055 * sunny_21814)) + (0.02 * num(get(L5_21685, NM(502), SITE(22572))))); (t35191 + ({ double t35190 = (0.03 * num(({ const Value t35189[] = {ve_21782, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35189, uint32_t(3)); }))); (t35190 * num(get(L5_21685, NM(502), SITE(22573)))); })); })), Value(F6_21815)}; call(G.mix3_265, undefined, t35188, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35192[] = {A3_21786, Value(((num(element(G.SL_2611, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21814) * low9_21666))), Value(F6_21815)}; call(G.mix3_265, undefined, t35192, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35193[] = {B14_21787, Value((((-0.012) * (1.0 - sunny_21814)) + ((0.017 * sunny_21814) * low9_21666))), Value(F6_21815)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }));
}
}
if (less(sand3_21656, Value(0.02), 1)) {
{
Value F6_21816 = ({ const Value t35194[] = {sand3_21656, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35194, uint32_t(3)); });
(void)(l_21785 = ({ const Value t35195[] = {l_21785, Value(({ double t35199 = (num(sandL_21703) * num(({ const Value t35196[] = {Value(0.86), Value(0.93), get(L5_21685, NM(502), SITE(22574))}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }))); (t35199 - ({ double t35198 = (0.05 * num(({ const Value t35197[] = {ve_21782, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35197, uint32_t(3)); }))); (t35198 * num(get(L5_21685, NM(502), SITE(22575)))); })); })), F6_21816}; call(G.mix3_265, undefined, t35195, uint32_t(3)); }));
Value dl_21817 = ({ const Value t35200[] = {el2_21649, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35200, uint32_t(3)); }); double sn_21818 = (std::exp((-Jpow((num(va_21783) / 50.0), 2.0))) * num(dl_21817));
(void)(l_21785 = ({ Value t35201 = l_21785; add(t35201, Value(((0.055 * sn_21818) * num(F6_21816)))); }));
(void)(A3_21786 = ({ const Value t35202[] = {A3_21786, Value(((0.006 + (0.013 * num(dl_21817))) + (0.004 * sn_21818))), F6_21816}; call(G.mix3_265, undefined, t35202, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35203[] = {B14_21787, Value(((0.018 + (0.034 * num(dl_21817))) + (0.012 * sn_21818))), F6_21816}; call(G.mix3_265, undefined, t35203, uint32_t(3)); }));
}
}
if (less(dim15_21662, Value(0.005), 1)) {
{
(void)(l_21785 = Value(({ Value t35206 = l_21785; (num(t35206) * (1.0 - ({ double t35205 = (num(dim15_21662) * (0.13 + (0.13 * num(({ const Value t35204[] = {ve_21782, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35204, uint32_t(3)); }))))); (t35205 * (0.25 + (0.75 * num(get(L5_21685, NM(502), SITE(22576)))))); }))); })));
(void)(A3_21786 = Value(({ Value t35208 = A3_21786; (num(t35208) - ({ double t35207 = (0.006 * num(dim15_21662)); (t35207 * num(get(L5_21685, NM(502), SITE(22577)))); })); })));
}
}
if (less(hail_21663, Value(0.005), 1)) {
{
(void)(A3_21786 = Value(({ Value t35210 = A3_21786; (num(t35210) - ({ double t35209 = (0.016 * num(hail_21663)); (t35209 * num(get(L5_21685, NM(502), SITE(22578)))); })); })));
(void)(B14_21787 = ({ Value t35212 = B14_21787; add(t35212, Value(({ double t35211 = (0.008 * num(hail_21663)); (t35211 * num(get(L5_21685, NM(502), SITE(22579)))); }))); }));
}
}
if (less(white2_21658, Value(0.02), 1)) {
{
double s2_21819 = ({ double t35215 = ({ double t35214 = (num(white2_21658) * low9_21666); (t35214 * (1.0 - num(({ const Value t35213[] = {ve_21782, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35213, uint32_t(3)); })))); }); (t35215 * (1.0 - num(deck4_21687))); });
(void)(A3_21786 = add(A3_21786, Value((0.006 * s2_21819))));
(void)(l_21785 = ({ Value t35217 = l_21785; add(t35217, Value((({ double t35216 = (0.012 * num(white2_21658)); (t35216 * (1.0 - num(get(L5_21685, NM(502), SITE(22580))))); }) * num(cloud3_21654)))); }));
}
}
if (less(get(L5_21685, NM(548), SITE(22581)), Value(0.01), 1)) {
{
double m3_21820 = (0.5 * num(get(L5_21685, NM(548), SITE(22582))));
(void)(l_21785 = ({ const Value t35218[] = {l_21785, Value(({ Value t35220 = l_21785; Jmax(num(t35220), (0.215 + (0.09 * (1.0 - num(({ const Value t35219[] = {ve_21782, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))))); })), Value(m3_21820)}; call(G.mix3_265, undefined, t35218, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35221[] = {A3_21786, Value((-0.006)), Value(m3_21820)}; call(G.mix3_265, undefined, t35221, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35222[] = {B14_21787, Value((-0.027)), Value(m3_21820)}; call(G.mix3_265, undefined, t35222, uint32_t(3)); }));
}
}
(void)({ Value t35224 = G.SL_2611; ({ const Value t35223 = l_21785; put(t35224, Value(i_21781), t35223); t35223; }); });
(void)({ Value t35226 = G.SL_2611; ({ const Value t35225 = A3_21786; put(t35226, Value((i_21781 + 1.0)), t35225); t35225; }); });
(void)({ Value t35228 = G.SL_2611; ({ const Value t35227 = B14_21787; put(t35228, Value((i_21781 + 2.0)), t35227); t35227; }); });
}
} }
} }
Value round__21705 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21821 = 0.0;
{ double v_21822 = 0.0;
for (; ({ double t35230 = v_21822; less(Value(t35230), G.NV_2583, 0); }); (v_21822 = (v_21822 + 1.0))) {
{
double u_21823 = Jmin(30.0, ({ Value t35234 = ({ Value t35232 = G.VE_2571; element(t35232, ({ double t35231 = (num(G.NV_2583) - 1.0); Jmin(t35231, (v_21822 + 1.0)); })); }); (num(t35234) - num(({ Value t35233 = G.VE_2571; element(t35233, Jmax(0.0, (v_21822 - 1.0))); }))); }));
{ double a2_21824 = 0.0;
for (; ({ double t35236 = a2_21824; less(Value(t35236), G.NA_2584, 0); }); (a2_21824 = (a2_21824 + 1.0))) {
{
double w_21825 = (u_21823 * ({ Value t35240 = ({ Value t35238 = G.VA_2572; element(t35238, ({ double t35237 = (num(G.NA_2584) - 1.0); Jmin(t35237, (a2_21824 + 1.0)); })); }); (num(t35240) - num(({ Value t35239 = G.VA_2572; element(t35239, Jmax(0.0, (a2_21824 - 1.0))); }))); })); double i_21826 = (({ double t35242 = ({ double t35241 = v_21822; (t35241 * num(G.NA_2584)); }); (t35242 + a2_21824); }) * 3.0);
(void)(n3_21821 = (n3_21821 + w_21825));
{ double e_21827 = 0.0;
for (; (e_21827 < 3.0); (e_21827 = (e_21827 + 1.0))) {
(void)({ const Value t35244 = round__21705; const Value t35245 = Value(e_21827); const Value t35246 = element(t35244, t35245); const Value t35247 = add(t35246, Value((w_21825 * num(({ Value t35248 = G.SL_2611; element(t35248, (i_21826 + e_21827)); }))))); put(t35244, t35245, t35247); t35247; });
} }
}
} }
}
} }
{ double e_21828 = 0.0;
for (; (e_21828 < 3.0); (e_21828 = (e_21828 + 1.0))) {
(void)({ const Value t35250 = round__21705; const Value t35251 = Value(e_21828); const Value t35252 = element(t35250, t35251); const double t35253 = (num(t35252) / n3_21821); put(t35250, t35251, Value(t35253)); t35253; });
} }
}
Value wide4_21706 = ({ const Value t35254 = get(q2_21645, NM(62), SITE(22583)); !t35254.none() ? t35254 : Value(1.0); }); Value lift6_21707 = ({ const Value t35255 = get(q2_21645, NM(898), SITE(22584)); !t35255.none() ? t35255 : Value(0.48); }); Value tex2_21708 = ({ const Value t35259 = ({ const Value t35258 = get(q2_21645, NM(1442), SITE(22585)); truthy(t35258) ? t35258 : ({ const Value t35256[] = {Value((({ double t35257 = G.TX_2609; (t35257 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(22586)), t35256, uint32_t(1)); }); }); set(L5_21685, NM(1442), t35259, SITE(22587)); t35259; });
(void)({ const double t35260 = G.TX_2609; set(L5_21685, NM(1443), Value(t35260), SITE(22588)); t35260; });
(void)({ const double t35261 = G.TY_2610; set(L5_21685, NM(1444), Value(t35261), SITE(22589)); t35261; });

{ double x_21842 = 0.0;
for (; ({ double t35263 = x_21842; (t35263 < G.TX_2609); }); (x_21842 = (x_21842 + 1.0))) {
(void)({ double t35266 = (((({ double t35264 = x_21842; (t35264 / (G.TX_2609 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21706)); Value t35267 = G.CO_2612; f2243(Value(t35266), t35267, (({ double t35265 = x_21842; (t35265 * num(G.NV_2583)); }) * 3.0), undefined, az_21653, angle_21647, D11_21646); });
} }

if (!truthy(get(q2_21645, NM(1445), SITE(22590)))) {
{ double y_21853 = 0.0;
for (; ({ double t35269 = y_21853; (t35269 < G.TY_2610); }); (y_21853 = (y_21853 + 1.0))) {
{
double ve_21854 = (std::atan(((1.0 - ({ double t35270 = y_21853; (t35270 / (G.TY_2610 - 1.0)); })) * num(lift6_21707))) / D11_21646); Value i_21855 = ({ const Value t35271[] = {G.VE_2571, Value(ve_21854), G.W4_2593}; call(G.near42_2592, undefined, t35271, uint32_t(3)); }); Value w0_21856 = element(G.W4_2593, 0.0); Value w1_21857 = element(G.W4_2593, 1.0); Value w2_21858 = element(G.W4_2593, 2.0); Value w3_21859 = element(G.W4_2593, 3.0);
{ double x_21860 = 0.0;
for (; ({ double t35273 = x_21860; (t35273 < G.TX_2609); }); (x_21860 = (x_21860 + 1.0))) {
{
double o_21861 = ({ double t35275 = (({ double t35274 = x_21860; (t35274 * num(G.NV_2583)); }) * 3.0); (t35275 + (num(i_21855) * 3.0)); }); double a2_21862 = (truthy(w0_21856) ? (o_21861 - 3.0) : o_21861); double z_21863 = (truthy(w3_21859) ? (o_21861 + 6.0) : o_21861); Value c2_21864 = ({ const Value t35276[] = {Value(({ double t35279 = ({ double t35278 = ({ double t35277 = (num(w0_21856) * num(element(G.CO_2612, a2_21862))); (t35277 + (num(w1_21857) * num(element(G.CO_2612, o_21861)))); }); (t35278 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 3.0))))); }); (t35279 + (num(w3_21859) * num(element(G.CO_2612, z_21863)))); })), Value(({ double t35282 = ({ double t35281 = ({ double t35280 = (num(w0_21856) * num(element(G.CO_2612, (a2_21862 + 1.0)))); (t35280 + (num(w1_21857) * num(element(G.CO_2612, (o_21861 + 1.0))))); }); (t35281 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 4.0))))); }); (t35282 + (num(w3_21859) * num(element(G.CO_2612, (z_21863 + 1.0))))); })), Value(({ double t35285 = ({ double t35284 = ({ double t35283 = (num(w0_21856) * num(element(G.CO_2612, (a2_21862 + 2.0)))); (t35283 + (num(w1_21857) * num(element(G.CO_2612, (o_21861 + 2.0))))); }); (t35284 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 5.0))))); }); (t35285 + (num(w3_21859) * num(element(G.CO_2612, (z_21863 + 2.0))))); }))}; call(G.rgb7_2590, undefined, t35276, uint32_t(3)); }); double p_21865 = (({ double t35287 = ({ double t35286 = y_21853; (t35286 * G.TX_2609); }); (t35287 + x_21860); }) * 4.0);
(void)({ const Value t35288 = element(c2_21864, 0.0); put(tex2_21708, Value(p_21865), t35288); t35288; });
(void)({ const Value t35289 = element(c2_21864, 1.0); put(tex2_21708, Value((p_21865 + 1.0)), t35289); t35289; });
(void)({ const Value t35290 = element(c2_21864, 2.0); put(tex2_21708, Value((p_21865 + 2.0)), t35290); t35290; });
}
} }
}
} }
}

Value H_3_21712 = f2245(0.3); Value T_2_21713 = f2245(20.5);
(void)({ const Value t35292 = ({ Arr* t35291 = array(1); spread(t35291, H_3_21712); const Value t35291r = call(G.rgb7_2590, undefined, t35291->a, uint32_t(t35291->n)); keep(t35291); t35291r; }); set(L5_21685, NM(506), t35292, SITE(22591)); t35292; });
(void)({ const Value t35294 = ({ Arr* t35293 = array(1); spread(t35293, T_2_21713); const Value t35293r = call(G.rgb7_2590, undefined, t35293->a, uint32_t(t35293->n)); keep(t35293); t35293r; }); set(L5_21685, NM(13), t35294, SITE(22592)); t35294; });
(void)({ const Value t35296 = ({ Arr* t35295 = array(1); spread(t35295, f2245(45.0)); const Value t35295r = call(G.rgb7_2590, undefined, t35295->a, uint32_t(t35295->n)); keep(t35295); t35295r; }); set(L5_21685, NM(159), t35296, SITE(22593)); t35296; });
Value own__21714 = ({ const Value t35297 = G.SL_2611; invoke(t35297, NM(74), SITE(22594), nullptr, uint32_t(0)); }); Value co__21715 = ({ const Value t35298 = G.CO_2612; invoke(t35298, NM(74), SITE(22595), nullptr, uint32_t(0)); });
(void)({ const Value t35299 = Value(function(w2246, "", 1, {co__21715}, 2)); set(L5_21685, NM(573), t35299, SITE(22596)); t35299; });
Value one11_21716 = ({ const Value t35300[] = {Value((num(G.NV_2583) * 3.0))}; construct(global(NM(205), SITE(22597)), t35300, uint32_t(1)); });
(void)({ const Value t35301 = Value(function(w2247, "", 2, {one11_21716, own__21714, az_21653, angle_21647, Value(D11_21646)}, 2)); set(L5_21685, NM(544), t35301, SITE(22598)); t35301; });
Value own9_21717 = ({ const Value t35302[] = {G.OE_2596, G.OL_2597, el2_21649}; call(G.curve4_2594, undefined, t35302, uint32_t(3)); });
double town__21718 = ({ double t35303 = (num(city4_21659) * nightly2_21691); (t35303 * (0.3 + (0.7 * num(cloud3_21654)))); });
double cw_21719 = ({ const double t35308 = ({ double t35307 = ({ double t35305 = ((lowW_21692 * (1.0 - (0.75 * num(deck4_21687)))) * (1.0 - (0.8 * fog_21665))); (t35305 * (1.0 - num(({ const Value t35304[] = {sand3_21656, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35304, uint32_t(3)); })))); }); (t35307 * (1.0 - num(({ const Value t35306[] = {rain2_21655, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35306, uint32_t(3)); })))); }); set(L5_21685, NM(879), Value(t35308), SITE(22599)); t35308; }); double cl_21720 = ({ double t35311 = (cw_21719 * (1.0 - (0.8 * num(arid_21660)))); (t35311 * (1.0 - ({ double t35310 = (0.7 * num(({ const Value t35309[] = {el2_21649, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35309, uint32_t(3)); }))); (t35310 * (1.0 - num(deck4_21687))); }))); });
(void)({ const Value t35315 = ({ const Value t35312[] = {add(({ Value t35314 = element(own9_21717, 0.0); add(t35314, Value(({ double t35313 = (0.012 * num(white2_21658)); (t35313 * num(get(L5_21685, NM(549), SITE(22600)))); }))); }), Value((0.022 * town__21718))), Value((num(add(element(own9_21717, 1.0), Value((0.003 * town__21718)))) - (0.002 * cl_21720))), Value((num(add(element(own9_21717, 2.0), Value((0.008 * town__21718)))) - (0.015 * cl_21720)))}; call(G.rgb7_2590, undefined, t35312, uint32_t(3)); }); set(L5_21685, NM(104), t35315, SITE(22601)); t35315; });
{
double b_21875 = (cl_21720 * 0.62);
(void)({ const Value t35316 = f2248(H_3_21712, f2245(13.0), b_21875); set(L5_21685, NM(57), t35316, SITE(22602)); t35316; });
(void)({ const Value t35317 = Value(function(w2249, "", 1, {Value(b_21875)}, 2)); set(L5_21685, NM(1446), t35317, SITE(22603)); t35317; });
}
(void)({ const Value t35322 = ({ const Value t35318[] = {Value(({ Value t35319 = element(own9_21717, 3.0); (num(t35319) * (1.0 - (0.03 * num(cloud3_21654)))); })), Value(({ Value t35320 = element(own9_21717, 4.0); (num(t35320) * (1.0 - (0.5 * num(deck4_21687)))); })), Value(({ Value t35321 = element(own9_21717, 5.0); (num(t35321) * (1.0 - (0.5 * num(deck4_21687)))); }))}; call(G.rgb7_2590, undefined, t35318, uint32_t(3)); }); set(L5_21685, NM(49), t35322, SITE(22604)); t35322; });
if (less(get(L5_21685, NM(548), SITE(22605)), Value(0.01), 1)) {
(void)({ const Value t35324 = ({ const Value t35323[] = {get(L5_21685, NM(49), SITE(22606)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21685, NM(548), SITE(22607)))))}; call(G.mixc3_2579, undefined, t35323, uint32_t(3)); }); set(L5_21685, NM(49), t35324, SITE(22608)); t35324; });
}
(void)({ const Value t35326 = ({ const Value t35325[] = {get(L5_21685, NM(49), SITE(22609)), get(L5_21685, NM(104), SITE(22610)), Value((0.3 * num(get(L5_21685, NM(549), SITE(22611)))))}; call(G.mixc3_2579, undefined, t35325, uint32_t(3)); }); set(L5_21685, NM(49), t35326, SITE(22612)); t35326; });
double spot7_21721 = ({ Value t35330 = ({ const Value t35327[] = {({ const Value t35328 = get(q2_21645, NM(1059), SITE(22613)); !t35328.none() ? t35328 : Value(0.0); })}; call(G.clamp4_264, undefined, t35327, uint32_t(1)); }); (num(t35330) * (1.0 - num(({ const Value t35329[] = {rain2_21655, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35329, uint32_t(3)); })))); }); double cloudL_21722 = (num(cloud3_21654) * (1.0 - (0.92 * spot7_21721))); double clearSun_21723 = ({ double t35332 = ((1.0 - (num(deck4_21687) * (1.0 - (0.95 * spot7_21721)))) * (1.0 - fog_21665)); (t35332 * (1.0 - (0.85 * num(({ const Value t35331[] = {Value(cloudL_21722), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35331, uint32_t(3)); }))))); }); double direct_21724 = (Jpow(10.0, num(element(sunG_21675, 0.0))) * clearSun_21723); double sL_21725 = Jmax(0.001, skyLux_21682); Value kSun_21727 = ({ const Value t35333[] = {Value(({ Value t35334 = element(sunG_21675, 1.0); (num(t35334) - num(element(G.T0_2601, 2.0))); })), Value(({ Value t35335 = element(sunG_21675, 2.0); (num(t35335) - num(element(G.T0_2601, 3.0))); })), Value((0.62 + (0.16 * cw_21719)))}; call(G.tintOf_2591, undefined, t35333, uint32_t(3)); }); Value sG_21728 = ({ const Value t35336[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35337 = element(skyG_21678, 1.0); (num(t35337) - num(element(G.T0_2601, 0.0))); })), Value(({ Value t35338 = element(skyG_21678, 2.0); (num(t35338) - num(element(G.T0_2601, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21687))) * (1.0 - fog_21665)))}; call(G.lerp3_2613, undefined, t35336, uint32_t(3)); }); double blue2_21729 = (({ double t35342 = ({ Value t35341 = ({ const Value t35339[] = {el2_21649, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35339, uint32_t(3)); }); (num(t35341) * (1.0 - num(({ const Value t35340[] = {sand3_21656, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35340, uint32_t(3)); })))); }); (t35342 * (1.0 - (0.56 * num(deck4_21687)))); }) * (1.0 - (0.5 * fog_21665))); Value kSky0_21730 = ({ const Value t35343[] = {({ const Value t35344[] = {Value((num(element(sG_21728, 0.0)) - (0.009 * blue2_21729))), Value((num(element(sG_21728, 1.0)) - (0.046 * blue2_21729))), Value(0.8)}; call(G.tintOf_2591, undefined, t35344, uint32_t(3)); }), ({ const Value t35345[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2591, undefined, t35345, uint32_t(3)); }), Value((0.8 * cl_21720))}; call(G.lerp3_2613, undefined, t35343, uint32_t(3)); });
double damp_21731 = ({ double t35346 = (((1.0 - (0.2 * cloudL_21722)) * (1.0 + (0.1 * spot7_21721))) * (1.0 - (0.12 * num(rain2_21655)))); (t35346 * (1.0 - (0.2 * num(dim15_21662)))); }); double b0_21732 = (num(({ const Value t35347[] = {Value(0.34), Value(0.92), ({ const Value t35348[] = {el2_21649, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35348, uint32_t(3)); })}; call(G.mix3_265, undefined, t35347, uint32_t(3)); })) * damp_21731); double grey2_21733 = ((0.1 + (0.15 * cloudL_21722)) - (0.06 * spot7_21721)); double share0_21734 = ({ double t35350 = (num(get(L5_21685, NM(502), SITE(22614))) * 0.95); (t35350 + ({ double t35349 = (0.15 + (0.16 * num(get(L5_21685, NM(548), SITE(22615))))); (t35349 * (1.0 - num(get(L5_21685, NM(502), SITE(22616))))); })); }); Value dusty2_21735 = ({ const Value t35351[] = {sand3_21656, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35351, uint32_t(3)); });
double REF_21736 = 103.5; double G_2_21737 = ({ double t35353 = ((0.82 + (0.18 * num(({ const Value t35352[] = {Value((-num(el2_21649))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35352, uint32_t(3)); })))) * Jcbrt(damp_21731)); (t35353 * num(element(round__21705, 0.0))); }); Value landL_21738 = ({ const Value t35354[] = {get(L5_21685, NM(104), SITE(22617))}; call(G.lab_2589, undefined, t35354, uint32_t(1)); }); Value land0_21740 = element(({ const Value t35355[] = {element(landL_21738, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35355, uint32_t(3)); }), 0.0); double dusk__21741 = ({ const double t35363 = ({ ({ const Value t35356 = round__21705; set(L5_21685, NM(15), t35356, SITE(22618)); t35356; }); (({ double t35362 = ({ Value t35359 = ({ const Value t35357[] = {el2_21649, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35357, uint32_t(3)); }); (num(t35359) * (1.0 - num(({ const Value t35358[] = {el2_21649, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35358, uint32_t(3)); })))); }); (t35362 * num(({ const Value t35360[] = {Value((G_2_21737 / num(f2251(({ const Value t35361[] = {land0_21740, Value((REF_21736 * b0_21732)), Value(share0_21734)}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35360, uint32_t(3)); }))); })); }); set(L5_21685, NM(145), Value(t35363), SITE(22619)); t35363; });
if ((dusk__21741 > 0.0)) {
(void)({ const Value t35366 = ({ const Value t35364[] = {({ const Value t35365[] = {element(landL_21738, 0.0), Value(Jmax(num(element(landL_21738, 0.0)), (0.8 * G_2_21737))), Value(dusk__21741)}; call(G.mix3_265, undefined, t35365, uint32_t(3)); }), element(landL_21738, 1.0), element(landL_21738, 2.0)}; call(G.rgb7_2590, undefined, t35364, uint32_t(3)); }); set(L5_21685, NM(104), t35366, SITE(22620)); t35366; });
}
Value share__21742 = ({ const Value t35367[] = {Value(share0_21734), Value(0.95), Value(dusk__21741)}; call(G.mix3_265, undefined, t35367, uint32_t(3)); }); Value land1_21743 = ({ const Value t35368[] = {land0_21740, element(({ const Value t35369[] = {Value(Jmax(num(element(landL_21738, 0.0)), (0.8 * G_2_21737))), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35369, uint32_t(3)); }), 0.0), Value(dusk__21741)}; call(G.mix3_265, undefined, t35368, uint32_t(3)); }); Value b__21744 = ({ const Value t35370[] = {Value(b0_21732), Value(Jmax(0.05, ({ double t35373 = ({ Value t35372 = element(({ const Value t35371[] = {Value(G_2_21737), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35371, uint32_t(3)); }), 0.0); (num(t35372) - ((1.0 - num(share__21742)) * num(land1_21743))); }); (t35373 / (num(share__21742) * REF_21736)); }))), Value(dusk__21741)}; call(G.mix3_265, undefined, t35370, uint32_t(3)); }); Value kSky_21745 = ((dusk__21741 > 0.0) ? ({ const Value t35374[] = {kSky0_21730, ({ const Value t35375[] = {Value((0.38 * num(element(round__21705, 1.0)))), Value((0.38 * num(element(round__21705, 2.0)))), Value(1.0)}; call(G.tintOf_2591, undefined, t35375, uint32_t(3)); }), Value((0.8 * dusk__21741))}; call(G.lerp3_2613, undefined, t35374, uint32_t(3)); }) : kSky0_21730);
double f0_21746 = f2250((direct_21724 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))), sL_21725); double f1_21747 = f2250((direct_21724 * 0.8), (sL_21725 * 0.5)); Value warm16_21748 = ({ const Value t35376[] = {kSky_21745, kSun_21727, Value(Jmax((f0_21746 * 0.85), (((0.6 * num(({ const Value t35377[] = {el2_21649, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35377, uint32_t(3)); }))) * cw_21719) * clearSun_21723)))}; call(G.lerp3_2613, undefined, t35376, uint32_t(3)); }); Value lit8_21749 = ({ const Value t35378[] = {kSky_21745, kSun_21727, Value(f1_21747)}; call(G.lerp3_2613, undefined, t35378, uint32_t(3)); }); Value cool_21750 = kSky_21745;
double lowly_21751 = (1.0 - num(({ const Value t35379[] = {el2_21649, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35379, uint32_t(3)); }))); Value bare6_21752 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21754 = f2252(warm16_21748, 1.0, b__21744, bare6_21752); Value M1_21755 = f2252(lit8_21749, (1.0 + ((0.22 * f1_21747) * lowly_21751)), b__21744, bare6_21752); Value M22_21756 = f2252(cool_21750, (1.0 - ((0.16 * f1_21747) * lowly_21751)), b__21744, bare6_21752); Value land3_21757 = get(L5_21685, NM(104), SITE(22621));

(void)({ const Value t35380 = Value(function(w2254, "", 1, {M0_21754, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(193), t35380, SITE(22622)); t35380; });
(void)({ const Value t35381 = Value(function(w2255, "", 1, {M1_21755, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(66), t35381, SITE(22623)); t35381; });
(void)({ const Value t35382 = Value(function(w2256, "", 1, {M22_21756, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(239), t35382, SITE(22624)); t35382; });
(void)({ const double t35386 = ({ double t35385 = ((clearSun_21723 * lowW_21692) * num(({ const Value t35383[] = {el2_21649, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35383, uint32_t(3)); }))); (t35385 * (1.0 - num(({ const Value t35384[] = {el2_21649, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35384, uint32_t(3)); })))); }); set(L5_21685, NM(1447), Value(t35386), SITE(22625)); t35386; });
(void)({ const Value t35387 = Value(function(w2257, "", 1, {L5_21685}, 2)); set(L5_21685, NM(624), t35387, SITE(22626)); t35387; });
Value S03_21759 = listed({({ const Value t35388[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35389[] = {el2_21649, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35389, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), Value((num(({ const Value t35390[] = {element(sunG_21675, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35390, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35391[] = {element(sunG_21675, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35391, uint32_t(3)); })) * 0.95))});
{
double w_21896 = ({ double t35396 = ({ Value t35394 = ({ const Value t35392[] = {el2_21649, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35392, uint32_t(3)); }); (num(t35394) * (1.0 - num(({ const Value t35393[] = {el2_21649, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35393, uint32_t(3)); })))); }); (t35396 * (1.0 - num(({ const Value t35395[] = {sand3_21656, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }); Value u_21897 = ({ const Value t35397[] = {el2_21649, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }); double hu_21898 = (num(({ const Value t35398[] = {Value(36.0), Value(84.0), u_21897}; call(G.mix3_265, undefined, t35398, uint32_t(3)); })) * D11_21646); Value C7_21899 = ({ const Value t35399[] = {Value(0.185), Value(0.105), u_21897}; call(G.mix3_265, undefined, t35399, uint32_t(3)); });
(void)({ const Value t35405 = ({ const Value t35400[] = {Value((num(({ const Value t35401[] = {element(S03_21759, 0.0), ({ const Value t35402[] = {Value(0.7), Value(0.92), u_21897}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), Value(w_21896)}; call(G.mix3_265, undefined, t35401, uint32_t(3)); })) - (0.1 * fog_21665))), Value((num(({ const Value t35403[] = {element(S03_21759, 1.0), Value((num(C7_21899) * std::cos(hu_21898))), Value(w_21896)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); })) * (1.0 - (0.7 * fog_21665)))), Value((num(({ const Value t35404[] = {element(S03_21759, 2.0), Value((num(C7_21899) * std::sin(hu_21898))), Value(w_21896)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })) * (1.0 - (0.7 * fog_21665))))}; call(G.rgb7_2590, undefined, t35400, uint32_t(3)); }); set(L5_21685, NM(349), t35405, SITE(22627)); t35405; });
}
(void)({ const Value t35409 = ({ const Value t35406 = L5_21685; ({ const Value t35407[] = {Value(std::tan(num(({ const Value t35408[] = {az_21653, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35408, uint32_t(3)); })))), Value(1.2)}; invoke(t35406, NM(544), SITE(22628), t35407, uint32_t(2)); }); }); set(L5_21685, NM(470), t35409, SITE(22629)); t35409; });
(void)({ const double t35410 = ((low9_21666 * (1.0 - (0.8 * num(deck4_21687)))) * (1.0 - (0.6 * fog_21665))); set(L5_21685, NM(1439), Value(t35410), SITE(22630)); t35410; });
double free4_21760 = (1.0 - (num(({ const Value t35411[] = {cloud3_21654, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35411, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21688))));
(void)({ const Value t35418 = listed({Value((({ Value t35414 = ({ const Value t35412[] = {el2_21649, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35412, uint32_t(3)); }); (num(t35414) * (1.0 - num(({ const Value t35413[] = {el2_21649, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35413, uint32_t(3)); })))); }) * free4_21760)), Value((({ Value t35417 = ({ const Value t35415[] = {el2_21649, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35415, uint32_t(3)); }); (num(t35417) * (1.0 - num(({ const Value t35416[] = {el2_21649, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35416, uint32_t(3)); })))); }) * free4_21760))}); set(L5_21685, NM(1326), t35418, SITE(22631)); t35418; });
(void)({ const Value t35419 = Value(function(w2258, "", 3, {one11_21716, own__21714, sun9_21677, sun2_21676, L5_21685, az_21653, angle_21647, el2_21649, Value(fog_21665), deck4_21687, rain2_21655, Value(low9_21666), Value(cw_21719), mood_21694, half6_21650, Value(D11_21646)}, 2)); set(L5_21685, NM(551), t35419, SITE(22632)); t35419; });
{
double hu_21921 = (num(({ Value t35422 = ({ const Value t35420[] = {Value(4.0), Value(58.0), ({ const Value t35421[] = {el2_21649, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35421, uint32_t(3)); })}; call(G.mix3_265, undefined, t35420, uint32_t(3)); }); add(t35422, Value((6.0 * num(mood_21694)))); })) * D11_21646); double C7_21922 = (0.085 + (0.02 * num(({ const Value t35423[] = {el2_21649, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35423, uint32_t(3)); }))));
(void)({ const Value t35426 = ({ const Value t35424[] = {Value((0.74 - (0.06 * num(({ const Value t35425[] = {Value((-num(el2_21649))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35425, uint32_t(3)); }))))), Value((C7_21922 * std::cos(hu_21921))), Value((C7_21922 * std::sin(hu_21921)))}; call(G.rgb7_2590, undefined, t35424, uint32_t(3)); }); set(L5_21685, NM(876), t35426, SITE(22633)); t35426; });
(void)({ const double t35432 = (({ double t35431 = ({ Value t35429 = ({ const Value t35427[] = {el2_21649, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35427, uint32_t(3)); }); (num(t35429) * (1.0 - num(({ const Value t35428[] = {el2_21649, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35428, uint32_t(3)); })))); }); (t35431 * (1.0 - (num(({ const Value t35430[] = {cloud3_21654, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35430, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21688))))); }) * (1.0 - fog_21665)); set(L5_21685, NM(875), Value(t35432), SITE(22634)); t35432; });
}
{
double e_21923 = (Jmax(num(el2_21649), 1.2) * D11_21646); double len3_21924 = Jmin(16.0, (1.0 / std::tan(e_21923)));
(void)({ const Value t35434 = made(SHAPE(418), {Value(((-std::sin(num(az_21653))) * len3_21924)), Value(((-std::cos(num(az_21653))) * len3_21924)), Value(len3_21924), ({ const Value t35433[] = {Value((0.35 + (0.03 * num(el2_21649))))}; call(G.clamp4_264, undefined, t35433, uint32_t(1)); })}); set(L5_21685, NM(234), t35434, SITE(22635)); t35434; });
(void)({ const double t35436 = (((clearSun_21723 * low9_21666) * num(({ const Value t35435[] = {el2_21649, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35435, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21653)))))); set(L5_21685, NM(68), Value(t35436), SITE(22636)); t35436; });
(void)({ const double t35437 = std::sin(num(az_21653)); set(L5_21685, NM(271), Value(t35437), SITE(22637)); t35437; });
(void)({ const double t35439 = (clearSun_21723 * num(({ const Value t35438[] = {el2_21649, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35438, uint32_t(3)); }))); set(L5_21685, NM(513), Value(t35439), SITE(22638)); t35439; });
}
(void)({ const double t35440 = f1_21747; set(L5_21685, NM(1448), Value(t35440), SITE(22639)); t35440; });
(void)({ const double t35441 = Jmod((Jmod(num(t_21651), 24.0) + 24.0), 24.0); set(L5_21685, NM(633), Value(t35441), SITE(22640)); t35441; });
(void)({ const Value t35442 = Value(function(w2259, "", 2, {L5_21685}, 2)); set(L5_21685, NM(154), t35442, SITE(22641)); t35442; });
(void)({ const Value t35443 = Value(function(w2260, "", 1, {L5_21685}, 2)); set(L5_21685, NM(220), t35443, SITE(22642)); t35443; });
(void)({ const Value t35444 = Value(function(w2261, "", 1, {L5_21685}, 2)); set(L5_21685, NM(503), t35444, SITE(22643)); t35444; });
if (truthy(({ Value t35446; t35446 = ({ const Value t35447 = bend4_21648; if (t35447.none()) goto L35445; get(t35447, NM(1449), SITE(22644)); }); L35445: t35446; }))) {
(void)({ const Value t35448 = bend4_21648; ({ const Value t35449[] = {L5_21685, q2_21645}; invoke(t35448, NM(1449), SITE(22645), t35449, uint32_t(2)); }); });
}
return L5_21685;
}
// function 82172
Value w2276(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22166 = c.fn->held_()[0];  Value q2_22168 = c[0]; 
return ({ const Value t35934 = ({ const Value t35931 = G.DOGGY_2692; ({ const Value t35932[] = {get(q2_22168, NM(91), SITE(22911))}; invoke(t35931, NM(84), SITE(22912), t35932, uint32_t(1)); }); }); !truthy(t35934) ? t35934 : Value((std::fabs(({ Value t35933 = get(q2_22168, NM(103), SITE(22913)); (num(t35933) - num(get(get(l_22166, NM(843), SITE(22914)), NM(103), SITE(22915)))); })) < 130.0)); });
}
// function 86129
Value w2536(const Call& c) { (void)c;   Box* X_24392 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24398 = c[0]; 
return Value((equal(get(q2_24398, NM(83), SITE(26772)), TX(486)) && (std::fabs(({ Value t42305 = get(q2_24398, NM(103), SITE(26773)); (num(t42305) - num(X_24392->v)); })) < 14.0)));
}
// now5 82288
Value f2603(Value q2_24832, Box* doy_22226) { 
return (equal(Value(kindOf(q2_24832)), TX(505)) ? ({ const Value t43285[] = {doy_22226->v}; call(q2_24832, undefined, t43285, uint32_t(1)); }) : q2_24832);
}
Value w2603(const Call& c) { (void)c; Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2603(c[0], doy_22226)); }
// asphaltOf 82942
Value w2665(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43622[] = {f2607(({ const Value t43623 = L5_22237->v; ({ const Value t43624[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43623, NM(193), SITE(27557), t43624, uint32_t(1)); }); }), Value(0.3), snowy7_22269, white2_22231), get(L5_22237->v, NM(49), SITE(27558)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22237->v, NM(549), SITE(27559)))))))}; call(G.mixc3_2579, undefined, t43622, uint32_t(3)); });
}
// function 88710
Value w2766(const Call& c) { (void)c;     Value q2_25621 = c[0]; 
return Value(equal(get(q2_25621, NM(83), SITE(28283)), TX(486)));
}
// function 92607
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26564 = c.fn->held_()[0];  Value K4_26609 = c[0]; Value P16_26610 = c[1]; 
return ({ const Value t46584 = P16_26610; ({ const Value t46585[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46586 = K4_26609; ({ const Value t46587[] = {({ const Value t46588 = K4_26609; ({ const Value t46589[] = {({ const Value t46590 = get(K4_26609, NM(207), SITE(29480)); ({ const Value t46591[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46590, NM(193), SITE(29481), t46591, uint32_t(1)); }); }), ({ const Value t46592[] = {K4_26609, Value(double(i32(num(i_26564)) & i32(7.0))), Value(11.0)}; call(G.hue2_2936, undefined, t46592, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26609, NM(207), SITE(29482)), NM(65), SITE(29483))))))}; invoke(t46588, NM(480), SITE(29484), t46589, uint32_t(3)); }); })}; invoke(t46586, NM(479), SITE(29485), t46587, uint32_t(1)); }); })}; invoke(t46584, NM(488), SITE(29486), t46585, uint32_t(5)); }); });
}
// function 100766
Value w3080(const Call& c) { (void)c;     Value v_27835 = c[0]; 
return Value((num(v_27835) * 0.8));
}
// function 100781
Value w3083(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value __27842 = c[0]; Value e_27843 = c[1]; 
return listed({listed({Value(((num(w_27814) * num(e_27843)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27814) * num(e_27843)) / 15.0)), Value(4.5)})});
}
// backs 100865
Value f3089(Value K2_27858, Value zr_27859, Value i0_27860, Value N8_27861, Value dx_27862, Value houses3_27863) { Globals& G = *now_; 
Value at19_27864 = element(made(SHAPE(528), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27859);
if (!truthy(at19_27864)) {
return undefined;
}
const Value t49262 = listOf(at19_27864); Value z_27865 = element(t49262, 0.0); Value G23_27866 = element(t49262, 1.0); Value n3_27867 = element(t49262, 2.0); const Value t49263 = K2_27858; needObject(t49263); Value world_27868 = get(t49263, NM(515), SITE(31088)); double m3_27869 = ({ Value t49264 = get(K2_27858, NM(116), SITE(31089)); (num(t49264) / num(add(z_27865, get(K2_27858, NM(517), SITE(31090))))); }); Value xl_27870 = ({ const Value t49265 = K2_27858; ({ const Value t49266[] = {get(K2_27858, NM(103), SITE(31091)), z_27865}; invoke(t49265, NM(523), SITE(31092), t49266, uint32_t(2)); }); }); double a2_27871 = (std::floor((({ Value t49267 = get(K2_27858, NM(103), SITE(31093)); (num(t49267) - ((num(xl_27870) - num(get(get(K2_27858, NM(488), SITE(31094)), NM(7), SITE(31095)))) / m3_27869)); }) / num(G23_27866))) - 1.0); double b_27872 = (std::ceil((num(({ Value t49268 = get(K2_27858, NM(103), SITE(31096)); add(t49268, Value(((num(get(K2_27858, NM(526), SITE(31097))) - num(xl_27870)) / m3_27869))); })) / num(G23_27866))) + 1.0); Value mat5_27873 = Value(function(w3090, "mat5", 1, {K2_27858, z_27865}, 2)); Value ink2_27874 = ({ const Value t49269 = K2_27858; ({ const Value t49270[] = {get(K2_27858, NM(49), SITE(31098)), Value(0.55)}; invoke(t49269, NM(479), SITE(31099), t49270, uint32_t(2)); }); });
(void)({ const double t49271 = 0.8; set(get(K2_27858, NM(186), SITE(31100)), NM(290), Value(t49271), SITE(31101)); t49271; });
(void)({ const Value t49272 = ink2_27874; set(get(K2_27858, NM(186), SITE(31102)), NM(289), t49272, SITE(31103)); t49272; });
{ Box* i_27876 = box(Value(a2_27871));
for (bool t49273 = false;; t49273 = true) { if (t49273) { i_27876 = box(i_27876->v); (i_27876->v = Value((num(i_27876->v) + 1.0)));
 } if (!less(i_27876->v, Value(b_27872), 2)) break;
{
Value r4_27877 = Value(function(w3091, "r4", 1, {world_27868, n3_27867, Value(reinterpret_cast<uint64_t>(i_27876), 0)}, 2)); double X_27878 = (num(({ Value t49274 = i_27876->v; add(t49274, Value((0.6 * num(f3091(Value(0.0), world_27868, n3_27867, i_27876))))); })) * num(G23_27866)); Value look7_27879 = ({ Value t49277 = get(K2_27858, NM(619), SITE(31104)); element(t49277, get(({ const Value t49275 = world_27868; ({ const Value t49276[] = {Value(X_27878)}; invoke(t49275, NM(455), SITE(31105), t49276, uint32_t(1)); }); }), NM(199), SITE(31106))); });
if (((!truthy(get(look7_27879, NM(1675), SITE(31107))) || !truthy(({ const Value t49278 = listed({TX(2180), TX(2181), ({ 0.0; undefined; })}); ({ const Value t49279[] = {get(look7_27879, NM(256), SITE(31108))}; invoke(t49278, NM(443), SITE(31109), t49279, uint32_t(1)); }); }))) || ({ Value t49280 = f3091(Value(1.0), world_27868, n3_27867, i_27876); less(t49280, Value((truthy(get(look7_27879, NM(256), SITE(31110))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49287 = (!truthy(({ const Value t49281 = get(K2_27858, NM(450), SITE(31111)); ({ const Value t49282[] = {Value(function(w3092, "", 1, {Value(X_27878)}, 2))}; invoke(t49281, NM(73), SITE(31112), t49282, uint32_t(1)); }); })) || !truthy(({ const Value t49283 = K2_27858; ({ const Value t49284[] = {Value(X_27878), Value(20.0)}; invoke(t49283, NM(530), SITE(31113), t49284, uint32_t(2)); }); }))); t49287 ? Value(t49287) : ({ const Value t49285 = get(K2_27858, NM(450), SITE(31114)); ({ const Value t49286[] = {Value(function(w3093, "", 1, {z_27865, Value(X_27878)}, 2))}; invoke(t49285, NM(73), SITE(31115), t49286, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27880 = ({ const Value t49288[] = {K2_27858, ({ const Value t49289 = K2_27858; ({ const Value t49290[] = {Value(X_27878), z_27865}; invoke(t49289, NM(523), SITE(31116), t49290, uint32_t(2)); }); }), add(({ const Value t49291 = K2_27858; ({ const Value t49292[] = {({ const Value t49293 = get(K2_27858, NM(104), SITE(31117)); ({ const Value t49294[] = {Value((X_27878 + 4.0)), z_27865}; invoke(t49293, NM(81), SITE(31118), t49294, uint32_t(2)); }); }), z_27865}; invoke(t49291, NM(524), SITE(31119), t49292, uint32_t(2)); }); }), Value(2.0)), Value(m3_27869), ink2_27874}; call(G.pen4_2849, undefined, t49288, uint32_t(5)); });
(void)({ const Value t49295[] = {K2_27858, P15_27880, mat5_27873, get(look7_27879, NM(256), SITE(31120)), add(Value((double(i32(num(i_27876->v)) & i32(1023.0)) * 3.0)), n3_27867), r4_27877}; call(houses3_27863, undefined, t49295, uint32_t(6)); });
}
} }
return undefined;
}
// r4 111639
Value f3323(double n3_30018, Value world_30000, Box* i_30012) { Globals& G = *now_; 
return ({ const Value t53748[] = {get(world_30000, NM(516), SITE(33684)), Value((2360.0 + n3_30018)), i_30012->v}; call(G.hash_268, undefined, t53748, uint32_t(3)); });
}
// either3 112279
Value f3357(Value k_30342, Value A3_30339, Value B14_30340) { 
return ({ const Value t54394 = element(A3_30339, k_30342); truthy(t54394) ? t54394 : element(B14_30340, k_30342); });
}
// mover 112494
Value f3373(Value K2_30492, Value t_30493) { Globals& G = *now_; 
const Value t54902 = K2_30492; needObject(t54902); Value PX_30494 = get(t54902, NM(523), SITE(34175)); Value PY_30495 = get(t54902, NM(524), SITE(34176)); Value f3_30496 = get(t54902, NM(116), SITE(34177)); Value dz_30497 = get(t54902, NM(517), SITE(34178)); Value s2_30498 = get(t54902, NM(103), SITE(34179)); Value box11_30499 = get(t54902, NM(488), SITE(34180)); Value right3_30500 = get(t54902, NM(526), SITE(34181)); Value world_30501 = get(t54902, NM(515), SITE(34182)); double z_30502 = 58.0; double m3_30503 = (num(f3_30496) / num(add(Value(z_30502), dz_30497))); Value a2_30504 = add(get(t_30493, NM(103), SITE(34183)), Value(160.0)); double b_30505 = (num(get(t_30493, NM(101), SITE(34184))) - 180.0);
if (((b_30505 - num(a2_30504)) < 200.0)) {
return undefined;
}
Value mat5_30506 = ({ const Value t54903[] = {K2_30492}; call(G.near6_3195, undefined, t54903, uint32_t(1)); }); Value con_30508 = ({ const Value t54904[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30506, undefined, t54904, uint32_t(1)); }); double x02_30509 = Jmax(num(a2_30504), (num(add(s2_30498, Value((({ Value t54906 = get(box11_30499, NM(7), SITE(34185)); (num(t54906) - num(({ const Value t54905[] = {s2_30498, Value(z_30502)}; call(PX_30494, undefined, t54905, uint32_t(2)); }))); }) / m3_30503)))) - 10.0)); double x12_30510 = Jmin(b_30505, num(add(add(s2_30498, Value(((num(right3_30500) - num(({ const Value t54907[] = {s2_30498, Value(z_30502)}; call(PX_30494, undefined, t54907, uint32_t(2)); }))) / m3_30503))), Value(10.0))));
if ((x12_30510 <= x02_30509)) {
return undefined;
}
(void)({ const double t54908 = 0.9; set(get(K2_30492, NM(186), SITE(34186)), NM(290), Value(t54908), SITE(34187)); t54908; });
{ double i_30515 = std::ceil(((x02_30509 - 4.0) / 27.0));
for (; ((i_30515 * 27.0) < (x12_30510 + 4.0)); (i_30515 = (i_30515 + 1.0))) {
{
double X_30516 = (i_30515 * 27.0);
if (((less(Value(X_30516), a2_30504, 0) || (X_30516 > b_30505)) || !truthy(({ const Value t54910 = K2_30492; ({ const Value t54911[] = {Value(X_30516), Value(6.0)}; invoke(t54910, NM(530), SITE(34188), t54911, uint32_t(2)); }); })))) {
continue;
}
Value P15_30517 = ({ const Value t54912[] = {K2_30492, ({ const Value t54913[] = {Value(X_30516), Value(z_30502)}; call(PX_30494, undefined, t54913, uint32_t(2)); }), f3374(Value(X_30516), PY_30495, world_30501, z_30502), Value(m3_30503), ({ const Value t54914 = K2_30492; ({ const Value t54915[] = {get(K2_30492, NM(49), SITE(34189)), Value(0.7)}; invoke(t54914, NM(479), SITE(34190), t54915, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54912, uint32_t(5)); });
(void)({ const Value t54916 = P15_30517; ({ const Value t54917[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3544 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3544 - 0.2))}), listed({Value(1.3), Value((G.LINE_3544 - 0.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30508}; invoke(t54916, NM(487), SITE(34191), t54917, uint32_t(2)); }); });
(void)({ const Value t54918 = P15_30517; ({ const Value t54919[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3544 - 1.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54920[] = {K2_30492, Value(0.13)}; call(G.dark3_3510, undefined, t54920, uint32_t(2)); }), Value(false)}; invoke(t54918, NM(487), SITE(34192), t54919, uint32_t(3)); }); });
}
} }
Value go4_30511 = ({ const Value t54921 = K2_30492; ({ const Value t54922[] = {Value(x02_30509), Value(x12_30510), Value(12.0)}; invoke(t54921, NM(615), SITE(34193), t54922, uint32_t(3)); }); }); const Value t54923 = K2_30492; needObject(t54923); Value c2_30512 = get(t54923, NM(186), SITE(34194));
for (Walk t54924(listed({Value(0.0), Value(1.0)})); t54924.next();) { Value k_30525 = t54924.now();
{
double L__30526 = ((b_30505 - num(a2_30504)) - 60.0); double u_30527 = Jmod(({ double t54926 = ({ double t54925 = (num(get(K2_30492, NM(507), SITE(34195))) * 9.0); (t54925 + (Jmod(num(get(t_30493, NM(103), SITE(34196))), 97.0) * 7.0)); }); (t54926 + (num(k_30525) * L__30526)); }), (2.0 * L__30526)); Value on14_30528 = ({ const Value t54927[] = {Value(((Jmin(u_30527, ((2.0 * L__30526) - u_30527)) > L__30526) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54927, uint32_t(3)); }); Value X_30529 = add(add(a2_30504, Value(30.0)), Value(((u_30527 < L__30526) ? u_30527 : (-1000000.0)))); Value ends4_30530 = ({ const Value t54928[] = {Value(({ double t54929 = ((num(X_30529) - num(a2_30504)) - 30.0); Jmin(t54929, ((b_30505 - 30.0) - num(X_30529))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54928, uint32_t(3)); });
if (((u_30527 > L__30526) || less(ends4_30530, Value(0.0), 2))) {
continue;
}
Value g_30531 = get(c2_30512, NM(30), SITE(34197));
(void)({ const double t54930 = ((num(g_30531) * num(ends4_30530)) * num(on14_30528)); set(c2_30512, NM(30), Value(t54930), SITE(34198)); t54930; });
for (Walk t54931(listed({Value((-6.1)), Value(6.1)})); t54931.next();) { Value d_30532 = t54931.now();
{
Value P15_30533 = ({ const Value t54932[] = {K2_30492, ({ const Value t54933[] = {add(X_30529, d_30532), Value(z_30502)}; call(PX_30494, undefined, t54933, uint32_t(2)); }), f3374(add(X_30529, d_30532), PY_30495, world_30501, z_30502), Value(m3_30503), ({ const Value t54934 = K2_30492; ({ const Value t54935[] = {get(K2_30492, NM(49), SITE(34199)), Value(0.7)}; invoke(t54934, NM(479), SITE(34200), t54935, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54932, uint32_t(5)); });
(void)({ const Value t54936 = P15_30533; ({ const Value t54937[] = {listed({listed({Value((-5.8)), Value((G.LINE_3544 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3544 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3544 + 3.5)), Value((-5.0)), Value((G.LINE_3544 + 3.5))}), listed({Value(5.0), Value((G.LINE_3544 + 3.5))}), listed({Value(5.6), Value((G.LINE_3544 + 3.5)), Value(5.8), Value((G.LINE_3544 + 2.9))}), listed({Value(5.8), Value((G.LINE_3544 + 0.3))})}), ({ const Value t54938[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30506, undefined, t54938, uint32_t(1)); })}; invoke(t54936, NM(722), SITE(34201), t54937, uint32_t(2)); }); });
(void)({ const Value t54939 = P15_30533; ({ const Value t54940[] = {Value((-5.4)), Value((G.LINE_3544 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54941 = K2_30492; ({ const Value t54942[] = {({ const Value t54943 = K2_30492; ({ const Value t54944[] = {({ const Value t54945 = get(K2_30492, NM(207), SITE(34202)); ({ const Value t54946[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54945, NM(193), SITE(34203), t54946, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30492, NM(207), SITE(34204)), NM(65), SITE(34205)))))}; invoke(t54943, NM(480), SITE(34206), t54944, uint32_t(3)); }); })}; invoke(t54941, NM(479), SITE(34207), t54942, uint32_t(1)); }); })}; invoke(t54939, NM(488), SITE(34208), t54940, uint32_t(5)); }); });
(void)({ const Value t54947 = P15_30533; ({ const Value t54948[] = {Value((-5.8)), Value((G.LINE_3544 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54949[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30525)}; call(mat5_30506, undefined, t54949, uint32_t(1)); }), Value(false)}; invoke(t54947, NM(488), SITE(34209), t54948, uint32_t(6)); }); });
{ double e_30534 = 0.0;
for (; (e_30534 < 4.0); (e_30534 = (e_30534 + 1.0))) {
if (less(({ const Value t54951[] = {Value(double(i32(num(get(t_30493, NM(103), SITE(34210)))) | i32(0.0))), k_30525, add(Value(e_30534), d_30532)}; call(G.hash_268, undefined, t54951, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54952[] = {K2_30492, P15_30533, Value(((-4.0) + (e_30534 * 2.5))), Value((G.LINE_3544 + 1.3)), ({ const Value t54953[] = {({ Value t54955 = G.SHADE_3441; element(t54955, Jmod(({ double t54954 = e_30534; (t54954 + (num(k_30525) * 2.0)); }), 6.0)); })}; call(mat5_30506, undefined, t54953, uint32_t(1)); }), ({ const Value t54956[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30506, undefined, t54956, uint32_t(1)); }), Value(true)}; call(G.body_3518, undefined, t54952, uint32_t(7)); });
}
} }
(void)({ const Value t54957 = P15_30533; ({ const Value t54958[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3544 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3544 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3544 + 0.5))}), listed({Value(1.8), Value((G.LINE_3544 + 3.3))})})}), ({ const Value t54959[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30506, undefined, t54959, uint32_t(1)); }), Value(1.4)}; invoke(t54957, NM(210), SITE(34211), t54958, uint32_t(3)); }); });
}
}
(void)({ const Value t54960 = g_30531; set(c2_30512, NM(30), t54960, SITE(34212)); t54960; });
}
}
(void)({ double t54961 = (G.LINE_3544 - 0.3); f3375(t54961, (G.LINE_3544 + 0.5), con_30508, Value(1.0), c2_30512, go4_30511, PX_30494, z_30502, m3_30503, K2_30492, PY_30495, world_30501); });
(void)({ double t54963 = (G.LINE_3544 - 0.3); double t54964 = (G.LINE_3544 - 0.05); f3375(t54963, t54964, ({ const Value t54962[] = {K2_30492, Value(0.16)}; call(G.dark3_3510, undefined, t54962, uint32_t(2)); }), undefined, c2_30512, go4_30511, PX_30494, z_30502, m3_30503, K2_30492, PY_30495, world_30501); });
return undefined;
}
// function 118447
Value w3581(const Call& c) { (void)c;   const Value PX_31894 = c.fn->held_()[0]; const double TZ2_31902 = num(c.fn->held_()[1]); const Value PY_31895 = c.fn->held_()[2];  const Value t58418 = listOf(c[0]); Value X_31916 = element(t58418, 0.0); Value H7_31917 = element(t58418, 1.0); 
return listed({({ const Value t58419[] = {X_31916, Value(TZ2_31902)}; call(PX_31894, undefined, t58419, uint32_t(2)); }), ({ const Value t58420[] = {H7_31917, Value(TZ2_31902)}; call(PY_31895, undefined, t58420, uint32_t(2)); })});
}
// function 119838
Value w3686(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32710 = c.fn->held_()[0]; const double i_32711 = num(c.fn->held_()[1]);   
Value l_32712 = Value(array()); Value u_32713 = ({ const Value t60092[] = {q2_32710, Value(i_32711)}; call(G.role_3783, undefined, t60092, uint32_t(2)); }); double n3_32714 = (equal(u_32713, Value(3.0)) ? 5.0 : (equal(u_32713, Value(4.0)) ? 2.0 : 1.0)); Value a2_32715 = add(element(get(q2_32710, NM(1718), SITE(37428)), i_32711), Value(7.0)); double w_32716 = (({ Value t60093 = element(get(q2_32710, NM(1718), SITE(37429)), (i_32711 + 1.0)); (num(t60093) - num(element(get(q2_32710, NM(1718), SITE(37430)), i_32711))); }) - 14.0); double sd_32717 = ((num(({ const Value t60094[] = {q2_32710}; call(G.sum2_3795, undefined, t60094, uint32_t(1)); })) * 10.0) + i_32711);
{ Box* e_32718 = box(Value(0.0));
for (bool t60095 = false;; t60095 = true) { if (t60095) { e_32718 = box(e_32718->v); (e_32718->v = Value((num(e_32718->v) + 1.0)));
 } if (!less(e_32718->v, Value(n3_32714), 0)) break;
{
Value X_32720 = add(a2_32715, Value(((w_32716 * num(({ Value t60096 = add(e_32718->v, Value(0.2)); add(t60096, Value((0.6 * num(f3687(1.0, sd_32717, e_32718))))); }))) / n3_32714)));
(void)({ const Value t60097 = l_32712; ({ const Value t60098[] = {made(SHAPE(591), {X_32720, Value((37.1 + (0.4 * num(f3687(2.0, sd_32717, e_32718))))), Value(std::floor((num(f3687(3.0, sd_32717, e_32718)) * 1000000.0))), Value((less(f3687(4.0, sd_32717, e_32718), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32713, Value(3.0), 0) || (equal(u_32713, Value(3.0)) && (Jmod(num(e_32718->v), 2.0) == 0.0)))), (equal(u_32713, Value(3.0)) ? ({ Value t60099 = listed({TX(635), TX(637), TX(1213), TX(636), TX(635)}); element(t60099, e_32718->v); }) : ({ Value t60100 = listed({TX(1380), TX(1213), TX(929), TX(117)}); element(t60100, std::floor((4.0 * num(f3687(5.0, sd_32717, e_32718))))); })), Value((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(1.0)))), Value(equal(u_32713, Value(4.0)))})}; invoke(t60097, NM(2), SITE(37431), t60098, uint32_t(1)); }); });
if ((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(0.0)))) {
(void)({ const Value t60101 = l_32712; ({ const Value t60102[] = {made(SHAPE(592), {add(X_32720, Value(1.1)), Value(37.3), Value(std::floor((num(f3687(6.0, sd_32717, e_32718)) * 1000000.0))), Value((-1.0)), TX(635)})}; invoke(t60101, NM(2), SITE(37432), t60102, uint32_t(1)); }); });
}
if ((equal(u_32713, Value(3.0)) && equal(e_32718->v, Value(3.0)))) {
(void)({ const Value t60103 = l_32712; ({ const Value t60104[] = {made(SHAPE(593), {Value((num(X_32720) - 1.0)), Value(37.2), Value(std::floor((num(f3687(7.0, sd_32717, e_32718)) * 1000000.0))), Value(1.0), TX(637), Value(1.0)})}; invoke(t60103, NM(2), SITE(37433), t60104, uint32_t(1)); }); });
}
}
} }
return l_32712;
}
// rocket 121214
Value f3747(Value K2_33173, Value P15_33174, Value x_33175, Value h4_33176, Value mat5_33177, Value o_33178) { Globals& G = *now_; if (missing(o_33178)) o_33178 = Value(object()); 
double w_33179 = (num(h4_33176) * 0.085);
(void)({ const Value t61048 = P15_33174; ({ const Value t61049[] = {listed({listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.1))}), listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.72))}), listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.93)), x_33175, h4_33176}), listed({add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.93)), add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.72))}), listed({add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.1))})}), ({ const Value t61050[] = {({ const Value t61051 = get(o_33178, NM(6), SITE(38052)); truthy(t61051) ? t61051 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33177, undefined, t61050, uint32_t(1)); })}; invoke(t61048, NM(722), SITE(38053), t61049, uint32_t(2)); }); });
for (Walk t61052(listed({Value((-1.0)), Value(1.0)})); t61052.next();) { Value s2_33180 = t61052.now();
{
(void)({ const Value t61053 = P15_33174; ({ const Value t61054[] = {listed({listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.3))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 2.5))), Value((num(h4_33176) * 0.04))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 2.5))), Value(0.0)}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 1.9))), Value(0.0)}), listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.12))})}), ({ const Value t61055[] = {({ const Value t61056 = get(o_33178, NM(1758), SITE(38054)); truthy(t61056) ? t61056 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61055, uint32_t(1)); })}; invoke(t61053, NM(487), SITE(38055), t61054, uint32_t(2)); }); });
(void)({ const Value t61057 = P15_33174; ({ const Value t61058[] = {listed({listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.8))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 1.7))), Value((num(h4_33176) * 0.72))}), listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.7))})}), ({ const Value t61059[] = {({ const Value t61060 = get(o_33178, NM(1758), SITE(38056)); truthy(t61060) ? t61060 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61059, uint32_t(1)); })}; invoke(t61057, NM(487), SITE(38057), t61058, uint32_t(2)); }); });
}
}
(void)({ const Value t61061 = P15_33174; ({ const Value t61062[] = {Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.46)), Value((2.0 * w_33179)), Value((num(h4_33176) * 0.04)), ({ const Value t61063[] = {({ const Value t61064 = get(o_33178, NM(1758), SITE(38058)); truthy(t61064) ? t61064 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61063, uint32_t(1)); }), Value(false)}; invoke(t61061, NM(488), SITE(38059), t61062, uint32_t(6)); }); });
for (Walk t61065(listed({Value(0.56), Value(0.64)})); t61065.next();) { Value y_33181 = t61065.now();
(void)({ const Value t61066 = P15_33174; ({ const Value t61067[] = {x_33175, Value((num(h4_33176) * num(y_33181))), Value((w_33179 * 0.3)), ({ const Value t61068 = K2_33173; ({ const Value t61069[] = {({ const Value t61070 = K2_33173; ({ const Value t61071[] = {({ const Value t61072 = mat5_33177; ({ const Value t61073[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t61072, NM(1757), SITE(38060), t61073, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(get(K2_33173, NM(207), SITE(38061)), NM(65), SITE(38062)))))}; invoke(t61070, NM(480), SITE(38063), t61071, uint32_t(3)); }); })}; invoke(t61068, NM(479), SITE(38064), t61069, uint32_t(1)); }); }), Value(true)}; invoke(t61066, NM(349), SITE(38065), t61067, uint32_t(5)); }); });
}
(void)({ const Value t61074 = P15_33174; ({ const Value t61075[] = {listed({listed({Value((num(x_33175) - (w_33179 * 0.6))), Value((num(h4_33176) * 0.1))}), listed({add(x_33175, Value((w_33179 * 0.6))), Value((num(h4_33176) * 0.1))}), listed({add(x_33175, Value((w_33179 * 0.8))), Value((num(h4_33176) * 0.04))}), listed({Value((num(x_33175) - (w_33179 * 0.8))), Value((num(h4_33176) * 0.04))})}), ({ const Value t61076[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33177, undefined, t61076, uint32_t(1)); })}; invoke(t61074, NM(487), SITE(38066), t61075, uint32_t(2)); }); });
return undefined;
}
// till2 122769
Value f3785(Value i_33456, Value j_33457, double g_33458, Value here3_33438, Value H22_33436, Value Y_33423, Value x02_33420, Value SP_33422) { Globals& G = *now_; 
if (!less(element(here3_33438, j_33457), Value(0.5), 1)) {
return null;
}
double a2_33459 = ({ Value t61655 = element(H22_33436, i_33456); (num(t61655) - num(element(Y_33423, i_33456))); }); double b_33460 = ({ Value t61656 = element(H22_33436, j_33457); (num(t61656) - num(element(Y_33423, j_33457))); }); Value t_33461 = ({ const Value t61657[] = {Value(((a2_33459 - g_33458) / ({ const double t61658 = (a2_33459 - b_33460); truthy(t61658) ? t61658 : 1.0; })))}; call(G.clamp4_264, undefined, t61657, uint32_t(1)); });
return listed({add(x02_33420, Value((num(({ const Value t61659[] = {i_33456, j_33457, t_33461}; call(G.mix3_265, undefined, t61659, uint32_t(3)); })) * num(SP_33422)))), ({ const Value t61660[] = {element(Y_33423, i_33456), element(Y_33423, j_33457), t_33461}; call(G.mix3_265, undefined, t61660, uint32_t(3)); }), ({ const Value t61661[] = {element(H22_33436, i_33456), element(H22_33436, j_33457), t_33461}; call(G.mix3_265, undefined, t61661, uint32_t(3)); })});
}
// h4 122852
Value f3795(double e_33551, Value R6_33519, Value land3_33513, Value n3_33500, Value K2_33499, Value i0_33502) { 
return ({ Value t61921 = get(R6_33519, NM(140), SITE(38548)); element(t61921, ({ const Value t61919 = land3_33513; ({ const Value t61920[] = {n3_33500, get(K2_33499, NM(116), SITE(38549)), add(i0_33502, Value(e_33551))}; invoke(t61919, NM(1502), SITE(38550), t61920, uint32_t(3)); }); })); });
}
// zn 123803
double f3888(Value X_34224, double Zn_34186, double H7_34188, Value a0_34211, Value b0_34212) { Globals& G = *now_; 
return (Zn_34186 + (5.5 * (1.0 - num(({ const Value t63532[] = {Value(f3887(X_34224, H7_34188, a0_34211, b0_34212)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63532, uint32_t(3)); })))));
}
Value w3888(const Call& c) { (void)c; const double Zn_34186 = num(c.fn->held_()[0]); const double H7_34188 = num(c.fn->held_()[1]); const Value a0_34211 = c.fn->held_()[2]; const Value b0_34212 = c.fn->held_()[3]; return Value(f3888(c[0], Zn_34186, H7_34188, a0_34211, b0_34212)); }
// function 124181
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34501 = c.fn->held_()[0];  Value X_34510 = c[0]; 
return ({ const Value t64156[] = {K2_34501, X_34510}; call(G.deckAt_4018, undefined, t64156, uint32_t(2)); });
}
// koinobori 125223
Value f4009(Value K2_35144, Value P15_35145, double a2_35146, double h4_35147, Value s2_35148) { Globals& G = *now_; 
Value f3_35149 = ({ const Value t66132[] = {K2_35144}; call(G.near6_3195, undefined, t66132, uint32_t(1)); }); Value w_35150 = ({ const Value t66133[] = {Value((num(({ const Value t66134 = get(get(K2_35144, NM(504), SITE(40606)), NM(505), SITE(40607)); truthy(t66134) ? t66134 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t66133, uint32_t(3)); }); Value wheel6_35151 = ({ const Value t66135 = K2_35144; ({ const Value t66136[] = {add(TX(2541), Value(Jmod(num(s2_35148), 9.0))), Value((0.6 + (num(w_35150) * 4.0)))}; invoke(t66135, NM(610), SITE(40608), t66136, uint32_t(2)); }); });
(void)({ const Value t66137 = P15_35145; ({ const Value t66138[] = {listed({listed({listed({Value(a2_35146), Value(0.0)}), listed({Value(a2_35146), Value(h4_35147)})})}), ({ const Value t66139[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_35149, undefined, t66139, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_35145, NM(302), SITE(40609))))))}; invoke(t66137, NM(210), SITE(40610), t66138, uint32_t(3)); }); });
(void)({ const Value t66140 = P15_35145; ({ const Value t66141[] = {({ const Value t66142 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66143[] = {Value(function(w4010, "", 1, {Value(a2_35146), wheel6_35151, Value(h4_35147)}, 2))}; invoke(t66142, NM(16), SITE(40611), t66143, uint32_t(1)); }); }), ({ const Value t66144[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_35149, undefined, t66144, uint32_t(1)); }), Value(1.0)}; invoke(t66140, NM(210), SITE(40612), t66141, uint32_t(3)); }); });
(void)({ const Value t66145 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t66146[] = {Value(function(w4011, "", 2, {Value(h4_35147), w_35150, K2_35144, s2_35148, Value(a2_35146), P15_35145, f3_35149}, 2))}; invoke(t66145, NM(21), SITE(40613), t66146, uint32_t(1)); }); });
return undefined;
}
// banks 129559
Value f4076(Value sc_35709, Value L5_35710, Value out10_35711, double S03_35712, Value len3_35713, Value free4_35714) { Globals& G = *now_; 
if (!truthy(({ Value t67123 = G.PLOTS_4187; element(t67123, get(get(get(sc_35709, NM(4), SITE(41169)), NM(104), SITE(41170)), NM(80), SITE(41171))); }))) {
return undefined;
}
Value col_35715 = ({ const Value t67124 = sc_35709; ({ const Value t67125[] = {f1178(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t67124, NM(512), SITE(41172), t67125, uint32_t(1)); }); }); Value low9_35716 = f1178(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t67126(listed({Value((-1.0)), Value(1.0)})); t67126.next();) { Value side8_35717 = t67126.now();
{

{ double n3_35729 = 8.0;
for (; (n3_35729 <= 11.0); (n3_35729 = (n3_35729 + 1.0))) {
{
Value z0_35730 = ({ const Value t67130 = ({ Value t67128 = G.Z4_4184; element(t67128, (n3_35729 + 1.0)); }); !t67130.none() ? t67130 : Value(Jmax(40.5, num(add(({ const Value t67129[] = {get(sc_35709, NM(4), SITE(41173)), Value((S03_35712 + (num(len3_35713) / 2.0))), side8_35717}; call(G.tarAt_1495, undefined, t67129, uint32_t(3)); }), Value(4.5))))); }); Value z1_35731 = ({ Value t67131 = G.Z4_4184; element(t67131, n3_35729); }); bool front7_35732 = (n3_35729 == 11.0);
if (((num(z1_35731) - num(z0_35730)) < 4.0)) {
continue;
}
Value last4_35733 = null;
{ double X_35734 = (S03_35712 + 5.0);
for (; ({ double t67133 = X_35734; less(Value(t67133), add(Value(S03_35712), len3_35713), 0); }); (void)(X_35734 = (X_35734 + 10.0))) {
{
Value r4_35735 = ({ double t67134 = X_35734; f4048(sc_35709, Value(t67134), Value(n3_35729), side8_35717); });
if ((!truthy(r4_35735) || !truthy(({ const Value t67135[] = {Value(X_35734), Value(4.0)}; call(free4_35714, undefined, t67135, uint32_t(2)); })))) {
{
(void)(last4_35733 = null);
continue;
}
}
{
Value a2_35736 = f4077(Value((X_35734 - 5.0)), z1_35731, sc_35709, out10_35711, side8_35717); Value b_35737 = f4077(Value((X_35734 + 5.0)), z1_35731, sc_35709, out10_35711, side8_35717);
if (truthy(({ const Value t67138 = ({ const Value t67136 = a2_35736; !truthy(t67136) ? t67136 : b_35737; }); !truthy(t67138) ? t67138 : Value((std::fabs(({ Value t67137 = get(a2_35736, NM(140), SITE(41174)); (num(t67137) - num(get(b_35737, NM(140), SITE(41175)))); })) < 3.0)); }))) {
{
(void)({ const Value t67139 = L5_35710; ({ const Value t67140[] = {({ const Value t67141 = a2_35736; ({ const Value t67142[] = {Value((num(get(a2_35736, NM(140), SITE(41176))) - 0.1)), Value((-0.5))}; invoke(t67141, NM(472), SITE(41177), t67142, uint32_t(2)); }); }), ({ const Value t67143 = b_35737; ({ const Value t67144[] = {Value((num(get(b_35737, NM(140), SITE(41178))) - 0.1)), Value((-0.5))}; invoke(t67143, NM(472), SITE(41179), t67144, uint32_t(2)); }); }), ({ const Value t67145 = b_35737; ({ const Value t67146[] = {add(get(b_35737, NM(140), SITE(41180)), Value(0.34)), Value(0.0)}; invoke(t67145, NM(472), SITE(41181), t67146, uint32_t(2)); }); }), ({ const Value t67147 = a2_35736; ({ const Value t67148[] = {add(get(a2_35736, NM(140), SITE(41182)), Value(0.34)), Value(0.0)}; invoke(t67147, NM(472), SITE(41183), t67148, uint32_t(2)); }); }), col_35715, Value(0.0)}; invoke(t67139, NM(767), SITE(41184), t67140, uint32_t(6)); }); });
(void)({ const Value t67149 = L5_35710; ({ const Value t67150[] = {({ const Value t67151 = a2_35736; ({ const Value t67152[] = {add(get(a2_35736, NM(140), SITE(41185)), Value(0.34)), Value(0.0)}; invoke(t67151, NM(472), SITE(41186), t67152, uint32_t(2)); }); }), ({ const Value t67153 = b_35737; ({ const Value t67154[] = {add(get(b_35737, NM(140), SITE(41187)), Value(0.34)), Value(0.0)}; invoke(t67153, NM(472), SITE(41188), t67154, uint32_t(2)); }); }), ({ const Value t67155 = b_35737; ({ const Value t67156[] = {Value((num(get(b_35737, NM(140), SITE(41189))) - 0.1)), Value(0.5)}; invoke(t67155, NM(472), SITE(41190), t67156, uint32_t(2)); }); }), ({ const Value t67157 = a2_35736; ({ const Value t67158[] = {Value((num(get(a2_35736, NM(140), SITE(41191))) - 0.1)), Value(0.5)}; invoke(t67157, NM(472), SITE(41192), t67158, uint32_t(2)); }); }), low9_35716, Value(0.0)}; invoke(t67149, NM(767), SITE(41193), t67150, uint32_t(6)); }); });
}
}
}
if (front7_35732) {
{
Value g_35738 = get(({ const Value t67159 = sc_35709; ({ const Value t67160[] = {Value(X_35734), Value((num(z0_35730) - 2.0)), Value(0.0), side8_35717}; invoke(t67159, NM(1792), SITE(41194), t67160, uint32_t(4)); }); }), NM(186), SITE(41195)); Value col2_35739 = ({ const Value t67161 = sc_35709; ({ const Value t67162[] = {({ const Value t67163 = g_35738; ({ const Value t67164[] = {Value(function(w4079, "", 1, {}, 2))}; invoke(t67163, NM(16), SITE(41196), t67164, uint32_t(1)); }); })}; invoke(t67161, NM(512), SITE(41197), t67162, uint32_t(1)); }); }); Value low10_35740 = ({ const Value t67165 = g_35738; ({ const Value t67166[] = {Value(function(w4080, "", 1, {}, 2))}; invoke(t67165, NM(16), SITE(41198), t67166, uint32_t(1)); }); }); Value a2_35741 = f4077(Value((X_35734 - 5.0)), z0_35730, sc_35709, out10_35711, side8_35717); Value b_35742 = f4077(Value((X_35734 + 5.0)), z0_35730, sc_35709, out10_35711, side8_35717);
if (truthy(({ const Value t67169 = ({ const Value t67167 = a2_35741; !truthy(t67167) ? t67167 : b_35742; }); !truthy(t67169) ? t67169 : Value((std::fabs(({ Value t67168 = get(a2_35741, NM(140), SITE(41199)); (num(t67168) - num(get(b_35742, NM(140), SITE(41200)))); })) < 3.0)); }))) {
{
(void)({ const Value t67170 = L5_35710; ({ const Value t67171[] = {({ const Value t67172 = a2_35741; ({ const Value t67173[] = {Value((num(get(a2_35741, NM(140), SITE(41201))) - 0.1)), Value((-0.5))}; invoke(t67172, NM(472), SITE(41202), t67173, uint32_t(2)); }); }), ({ const Value t67174 = b_35742; ({ const Value t67175[] = {Value((num(get(b_35742, NM(140), SITE(41203))) - 0.1)), Value((-0.5))}; invoke(t67174, NM(472), SITE(41204), t67175, uint32_t(2)); }); }), ({ const Value t67176 = b_35742; ({ const Value t67177[] = {add(get(b_35742, NM(140), SITE(41205)), Value(0.24)), Value(0.0)}; invoke(t67176, NM(472), SITE(41206), t67177, uint32_t(2)); }); }), ({ const Value t67178 = a2_35741; ({ const Value t67179[] = {add(get(a2_35741, NM(140), SITE(41207)), Value(0.24)), Value(0.0)}; invoke(t67178, NM(472), SITE(41208), t67179, uint32_t(2)); }); }), col2_35739, Value(0.0)}; invoke(t67170, NM(767), SITE(41209), t67171, uint32_t(6)); }); });
(void)({ const Value t67180 = L5_35710; ({ const Value t67181[] = {({ const Value t67182 = a2_35741; ({ const Value t67183[] = {add(get(a2_35741, NM(140), SITE(41210)), Value(0.24)), Value(0.0)}; invoke(t67182, NM(472), SITE(41211), t67183, uint32_t(2)); }); }), ({ const Value t67184 = b_35742; ({ const Value t67185[] = {add(get(b_35742, NM(140), SITE(41212)), Value(0.24)), Value(0.0)}; invoke(t67184, NM(472), SITE(41213), t67185, uint32_t(2)); }); }), ({ const Value t67186 = b_35742; ({ const Value t67187[] = {Value((num(get(b_35742, NM(140), SITE(41214))) - 0.1)), Value(0.5)}; invoke(t67186, NM(472), SITE(41215), t67187, uint32_t(2)); }); }), ({ const Value t67188 = a2_35741; ({ const Value t67189[] = {Value((num(get(a2_35741, NM(140), SITE(41216))) - 0.1)), Value(0.5)}; invoke(t67188, NM(472), SITE(41217), t67189, uint32_t(2)); }); }), low10_35740, Value(0.0)}; invoke(t67180, NM(767), SITE(41218), t67181, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35733, null) && ({ Value t67190 = last4_35733; !equal(t67190, element(r4_35735, 2.0)); }))) {
{
Value G23_35745 = element(r4_35735, 2.0); double M7_35746 = 3.0;
{ double j_35747 = 0.0;
for (; (j_35747 < M7_35746); (j_35747 = (j_35747 + 1.0))) {
{
Value za_35748 = ({ const Value t67192[] = {z0_35730, z1_35731, Value((j_35747 / M7_35746))}; call(G.mix3_265, undefined, t67192, uint32_t(3)); }); Value zb_35749 = ({ const Value t67193[] = {z0_35730, z1_35731, Value(((j_35747 + 1.0) / M7_35746))}; call(G.mix3_265, undefined, t67193, uint32_t(3)); }); Value a2_35750 = f4077(Value((num(G23_35745) - 0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value a22_35751 = f4077(add(G23_35745, Value(0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value b_35752 = f4077(Value((num(G23_35745) - 0.5)), zb_35749, sc_35709, out10_35711, side8_35717); Value b2_35753 = f4077(add(G23_35745, Value(0.5)), zb_35749, sc_35709, out10_35711, side8_35717);
if (((((!truthy(a2_35750) || !truthy(b_35752)) || !truthy(a22_35751)) || !truthy(b2_35753)) || (std::fabs(({ Value t67194 = get(a2_35750, NM(140), SITE(41219)); (num(t67194) - num(get(b_35752, NM(140), SITE(41220)))); })) > 4.0))) {
continue;
}
(void)({ const Value t67195 = L5_35710; ({ const Value t67196[] = {({ const Value t67197 = a2_35750; ({ const Value t67198[] = {add(get(a2_35750, NM(140), SITE(41221)), Value(0.3)), Value(0.0)}; invoke(t67197, NM(472), SITE(41222), t67198, uint32_t(2)); }); }), ({ const Value t67199 = a22_35751; ({ const Value t67200[] = {add(get(a2_35750, NM(140), SITE(41223)), Value(0.3)), Value(0.0)}; invoke(t67199, NM(472), SITE(41224), t67200, uint32_t(2)); }); }), ({ const Value t67201 = b2_35753; ({ const Value t67202[] = {add(get(b_35752, NM(140), SITE(41225)), Value(0.3)), Value(0.0)}; invoke(t67201, NM(472), SITE(41226), t67202, uint32_t(2)); }); }), ({ const Value t67203 = b_35752; ({ const Value t67204[] = {add(get(b_35752, NM(140), SITE(41227)), Value(0.3)), Value(0.0)}; invoke(t67203, NM(472), SITE(41228), t67204, uint32_t(2)); }); }), col_35715, Value(0.0)}; invoke(t67195, NM(767), SITE(41229), t67196, uint32_t(6)); }); });
Value u_35754 = f4077(Value((num(G23_35745) - 0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value v_35755 = f4077(Value((num(G23_35745) - 0.5)), zb_35749, sc_35709, out10_35711, side8_35717);
(void)({ const Value t67205 = L5_35710; ({ const Value t67206[] = {({ const Value t67207 = u_35754; ({ const Value t67208[] = {Value((num(get(a2_35750, NM(140), SITE(41230))) - 0.1)), Value(0.0)}; invoke(t67207, NM(472), SITE(41231), t67208, uint32_t(2)); }); }), ({ const Value t67209 = u_35754; ({ const Value t67210[] = {add(get(a2_35750, NM(140), SITE(41232)), Value(0.3)), Value(0.0)}; invoke(t67209, NM(472), SITE(41233), t67210, uint32_t(2)); }); }), ({ const Value t67211 = v_35755; ({ const Value t67212[] = {add(get(b_35752, NM(140), SITE(41234)), Value(0.3)), Value(0.0)}; invoke(t67211, NM(472), SITE(41235), t67212, uint32_t(2)); }); }), ({ const Value t67213 = v_35755; ({ const Value t67214[] = {Value((num(get(b_35752, NM(140), SITE(41236))) - 0.1)), Value(0.0)}; invoke(t67213, NM(472), SITE(41237), t67214, uint32_t(2)); }); }), low9_35716, Value(0.0)}; invoke(t67205, NM(767), SITE(41238), t67206, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35733 = element(r4_35735, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// drop 129721
double f4091(Value w_35852, Value land3_35853, Value X_35854, Value z_35855, Value side8_35856) { Globals& G = *now_; 
Value b_35857 = ({ const Value t67348[] = {w_35852, X_35854}; call(G.at12_4212, undefined, t67348, uint32_t(2)); });
if (!truthy(b_35857)) {
return 0.0;
}
double e_35858 = ({ double t67349 = (num(X_35854) - num(get(b_35857, NM(103), SITE(41301)))); Jmin(t67349, (num(get(b_35857, NM(101), SITE(41302))) - num(X_35854))); });
return ({ Value t67359 = ({ const Value t67350 = land3_35853; ({ const Value t67351[] = {X_35854, z_35855, side8_35856}; invoke(t67350, NM(531), SITE(41303), t67351, uint32_t(3)); }); }); Jmax(num(t67359), ((e_35858 < 2.0) ? 0.0 : ({ double t67358 = ({ Value t67356 = get(b_35857, NM(693), SITE(41304)); Jmin(num(t67356), ({ double t67355 = G.HEAD3_4210; (t67355 + (((e_35858 - 2.0) * 0.62) * (1.0 + ({ double t67354 = (0.55 * num(({ const Value t67352[] = {get(w_35852, NM(516), SITE(41305)), Value(2663.0), Value((num(X_35854) / 23.0)), Value(((num(side8_35856) * (num(z_35855) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67352, uint32_t(4)); }))); (t67354 * num(({ const Value t67353[] = {Value(e_35858), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67353, uint32_t(3)); }))); })))); })); }); (t67358 * (1.0 - num(({ const Value t67357[] = {Value(std::fabs((num(z_35855) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67357, uint32_t(3)); })))); }))); });
}
// damp 130239
Value f4200(Value e_36416, Value o_36391, Value sc_36387) { Globals& G = *now_; 
return ({ const Value t68329[] = {(truthy(get(o_36391, NM(48), SITE(42146))) ? ({ const Value t68330 = sc_36387; ({ const Value t68331[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68330, NM(512), SITE(42142), t68331, uint32_t(1)); }); }) : ({ const Value t68332 = sc_36387; ({ const Value t68333[] = {({ const Value t68334[] = {get(get(e_36416, NM(1204), SITE(42143)), NM(186), SITE(42144)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4214, undefined, t68334, uint32_t(3)); }), Value(0.4)}; invoke(t68332, NM(512), SITE(42145), t68333, uint32_t(2)); }); })), get(get(e_36416, NM(1204), SITE(42147)), NM(259), SITE(42148))}; call(G.dim6_4215, undefined, t68329, uint32_t(2)); });
}
Value w4200(const Call& c) { (void)c; const Value o_36391 = c.fn->held_()[0]; const Value sc_36387 = c.fn->held_()[1]; return Value(f4200(c[0], o_36391, sc_36387)); }
// function 130243
Value w4205(const Call& c) { (void)c;   const Value o_36391 = c.fn->held_()[0];   
return get(o_36391, NM(699), SITE(42159));
}
// face7 130828
Value f4298(Value a2_37257, Value ha_37258, Value b_37259, Value hb_37260, Value u_37261, double k_37262, Value L5_37226, Value low9_37248, Value c2_37232) { Globals& G = *now_; 
(void)({ const Value t69677 = L5_37226; ({ const Value t69678[] = {({ const Value t69679 = a2_37257; ({ const Value t69680[] = {Value(0.0), Value((-0.2))}; invoke(t69679, NM(81), SITE(43012), t69680, uint32_t(2)); }); }), ({ const Value t69681 = b_37259; ({ const Value t69682[] = {Value(0.0), Value((-0.2))}; invoke(t69681, NM(81), SITE(43013), t69682, uint32_t(2)); }); }), ({ const Value t69683 = b_37259; ({ const Value t69684[] = {Value(0.0), Value((num(hb_37260) * 0.55))}; invoke(t69683, NM(81), SITE(43014), t69684, uint32_t(2)); }); }), ({ const Value t69685 = a2_37257; ({ const Value t69686[] = {Value(0.0), Value((num(ha_37258) * 0.55))}; invoke(t69685, NM(81), SITE(43015), t69686, uint32_t(2)); }); }), low9_37248, Value(4.0), f4297(element(u_37261, 0.0), Value(0.0)), f4297(element(u_37261, 1.0), Value(0.0)), f4297(element(u_37261, 1.0), Value(2.0)), f4297(element(u_37261, 0.0), Value(2.0)), ({ const Value t69687[] = {c2_37232, Value((0.8 * k_37262))}; call(G.mul_4274, undefined, t69687, uint32_t(2)); })}; invoke(t69677, NM(767), SITE(43016), t69678, uint32_t(11)); }); });
(void)({ const Value t69688 = L5_37226; ({ const Value t69689[] = {({ const Value t69690 = a2_37257; ({ const Value t69691[] = {Value(0.0), Value((num(ha_37258) * 0.55))}; invoke(t69690, NM(81), SITE(43017), t69691, uint32_t(2)); }); }), ({ const Value t69692 = b_37259; ({ const Value t69693[] = {Value(0.0), Value((num(hb_37260) * 0.55))}; invoke(t69692, NM(81), SITE(43018), t69693, uint32_t(2)); }); }), ({ const Value t69694 = b_37259; ({ const Value t69695[] = {Value(0.0), hb_37260}; invoke(t69694, NM(81), SITE(43019), t69695, uint32_t(2)); }); }), ({ const Value t69696 = a2_37257; ({ const Value t69697[] = {Value(0.0), ha_37258}; invoke(t69696, NM(81), SITE(43020), t69697, uint32_t(2)); }); }), ({ const Value t69698[] = {c2_37232, Value((0.8 * k_37262))}; call(G.mul_4274, undefined, t69698, uint32_t(2)); }), Value(4.0), f4297(element(u_37261, 0.0), Value(2.0)), f4297(element(u_37261, 1.0), Value(2.0)), f4297(element(u_37261, 1.0), Value(4.0)), f4297(element(u_37261, 0.0), Value(4.0)), ({ const Value t69699[] = {c2_37232, Value((1.04 * k_37262))}; call(G.mul_4274, undefined, t69699, uint32_t(2)); })}; invoke(t69688, NM(767), SITE(43021), t69689, uint32_t(11)); }); });
return undefined;
}
// function 130868
Value w4307(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37320 = c[0]; 
return Value((less(X_37316, Value((num(get(q2_37320, NM(103), SITE(43102))) - num(r4_37317))), 1) && less(X_37316, add(get(q2_37320, NM(101), SITE(43103)), r4_37317), 0)));
}
// function 130877
Value w4312(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37336 = c[0]; 
return Value((less(X_37327, Value((num(get(q2_37336, NM(103), SITE(43110))) - 10.0)), 1) && less(X_37327, add(get(q2_37336, NM(101), SITE(43111)), Value(10.0)), 0)));
}
// function 132335
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38081 = c.fn->held_()[0]; const double m3_38076 = num(c.fn->held_()[1]);  Value h4_38084 = c[0]; 
return Value((equal(get(h4_38084, NM(271), SITE(44005)), e_38081) && ({ double t71399 = std::fabs((num(get(h4_38084, NM(481), SITE(44006))) - m3_38076)); less(Value(t71399), get(({ const Value t71398[] = {h4_38084}; call(G.niche_1541, undefined, t71398, uint32_t(1)); }), NM(295), SITE(44007)), 0); })));
}
// function 135160
Value w4510(const Call& c) { (void)c;   const Value r4_38881 = c.fn->held_()[0]; const Value q2_38880 = c.fn->held_()[1];  Value x_38885 = c[0]; Value y_38886 = c[1]; 
return Value(({ double t72294 = (num(x_38885) - num(y_38886)); (t72294 * Jsign(({ Value t72293 = element(r4_38881, 1.0); (num(t72293) - num(element(q2_38880, 1.0))); }))); }));
}
// function 138203
Value w4689(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40094 = num(c.fn->held_()[2]);  Value q2_40123 = c[0]; 
return listed({element(q2_40123, 0.0), element(q2_40123, 1.0), add(add(B14_39777->v, D11_39778->v), Value(o_40094))});
}
// land3 138667
Value f4759(Value x_40535, Value b_40536, Value walk6_40520, Value sc_40513, Value off3_40517, Value mid6_40516, double sg_40518, Value cols3_40522, Value out10_40515) { 
Value p_40537 = f4757(x_40535, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return (((less(b_40536, Value(0.1), 0) && less(x_40535, element(walk6_40520, 0.0), 1)) && less(x_40535, element(walk6_40520, 1.0), 0)) ? ({ Value t75036 = get(p_40537, NM(552), SITE(46580)); add(t75036, element(walk6_40520, 2.0)); }) : ({ const Value t75037 = sc_40513; ({ const Value t75038[] = {p_40537, Value(1.0), add(off3_40517, b_40536), Value((num(mid6_40516) - (sg_40518 * num(x_40535))))}; invoke(t75037, NM(775), SITE(46581), t75038, uint32_t(4)); }); }));
}
// at19 140310
Value f4889(Value u_41389, Value v_41390, Value p_41380, Value e_41381, Value X_41382, double w_41383, double m3_41379) { Globals& G = *now_; 
return listed({Value(({ double t76818 = ({ Value t76817 = element(p_41380, 0.0); (num(t76817) - num(element(e_41381, 0.0))); }); (t76818 + ((num(element(X_41382, 0.0)) * num(u_41389)) * w_41383)); })), Value((({ double t76820 = ({ Value t76819 = element(p_41380, 1.0); (num(t76819) - num(element(e_41381, 1.0))); }); (t76820 + (num(v_41390) * G.TALL9_4640)); }) - (6.0 / m3_41379))), Value(({ double t76822 = ({ Value t76821 = element(p_41380, 2.0); (num(t76821) - num(element(e_41381, 2.0))); }); (t76822 + ((num(element(X_41382, 2.0)) * num(u_41389)) * w_41383)); })), Value((0.5 + (num(u_41389) * 0.5))), Value((1.0 - num(v_41390)))});
}
// gates 140443
Value f4902(Value sc_41463, Value L5_41464, Value out10_41465) { Globals& G = *now_; 
Value w_41466 = get(sc_41463, NM(4), SITE(47854)); Value g_41467 = get(w_41466, NM(1933), SITE(47855)); Value a2_41468 = get(out10_41465, NM(103), SITE(47856)); Value b_41469 = add(a2_41468, get(out10_41465, NM(85), SITE(47857)));
if (((less(b_41469, Value(({ Value t76934 = get(g_41467, NM(103), SITE(47858)); (num(t76934) - G.SPAN5_4643); })), 0) || less(a2_41468, ({ Value t76935 = get(g_41467, NM(101), SITE(47859)); add(t76935, Value(G.SPAN5_4643)); }), 1)) || (less(a2_41468, ({ Value t76936 = get(g_41467, NM(103), SITE(47860)); add(t76936, Value(G.SPAN5_4643)); }), 1) && less(b_41469, Value(({ Value t76937 = get(g_41467, NM(101), SITE(47861)); (num(t76937) - G.SPAN5_4643); })), 0)))) {
return undefined;
}
Value cache2_41470 = construct(global(NM(653), SITE(47862)), nullptr, uint32_t(0)); bool moon3_41475 = equal(get(get(w_41466, NM(104), SITE(47863)), NM(80), SITE(47864)), TX(191));





if (f4906(get(g_41467, NM(103), SITE(47865)), a2_41468, b_41469)) {
{
Value q2_41555 = f4898(w_41466, g_41467, get(g_41467, NM(103), SITE(47866)));
(void)({ double t76938 = (num(get(g_41467, NM(103), SITE(47867))) - 0.15); Value t76939 = add(get(g_41467, NM(103), SITE(47868)), Value(0.15)); Value t76940 = add(get(q2_41555, NM(117), SITE(47869)), Value(0.1)); f4910(Value(t76938), t76939, t76940, Value((num(get(q2_41555, NM(61), SITE(47870))) - 0.1)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
}
{ double n3_41556 = 0.0;
for (; ({ double t76942 = n3_41556; (t76942 < G.PLACES5_4659); }); (n3_41556 = (n3_41556 + 1.0))) {
{
double X_41557 = ({ double t76945 = ({ Value t76943 = get(g_41467, NM(103), SITE(47871)); (num(t76943) - G.FRONT3_4660); }); (t76945 - ({ Value t76944 = get(g_41467, NM(1502), SITE(47872)); (num(t76944) * double(i32(n3_41556) >> (u32(1.0) & 31))); })); }); double o_41558 = (truthy(double(i32(n3_41556) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4906(Value(X_41557), a2_41468, b_41469)) {
continue;
}
(void)f4910(Value((X_41557 - 0.14)), Value(X_41557), Value((o_41558 - 1.15)), Value((o_41558 + 1.15)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470);
for (Walk t76946(listed({Value((-1.15)), Value(1.03)})); t76946.next();) { Value e_41559 = t76946.now();
(void)({ Value t76947 = add(Value(o_41558), e_41559); f4910(Value((X_41557 - 1.1)), Value((X_41557 - 0.14)), t76947, add(add(Value(o_41558), e_41559), Value(0.12)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
}
} }
if (f4906(({ Value t76948 = get(g_41467, NM(103), SITE(47873)); add(t76948, Value(G.AHEAD2_4642)); }), a2_41468, b_41469)) {
{
Value X_41560 = ({ Value t76949 = get(g_41467, NM(103), SITE(47874)); add(t76949, Value(G.AHEAD2_4642)); }); Value q2_41561 = f4898(w_41466, g_41467, X_41560); Value m3_41562 = get(q2_41561, NM(58), SITE(47875));
(void)f4914(X_41560, q2_41561, L5_41464, sc_41463, cache2_41470, out10_41465);
(void)({ double t76950 = (num(X_41560) - 0.34); double t76951 = (num(X_41560) - 0.18); double t76952 = (num(m3_41562) - 1.62); Value t76953 = add(m3_41562, Value(1.62)); double t76954 = (G.LOW10_4651 - 0.16); double t76955 = (G.LOW10_4651 + 0.62); f4909(t76950, Value(t76951), t76952, t76953, t76954, t76955, G.DARK12_4645, Value(99.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
for (Walk t76956(G.EYES2_4655); t76956.next();) { Value e_41563 = t76956.now();
{
(void)({ double t76957 = (num(X_41560) - 0.35); Value t76958 = add(m3_41562, e_41563); double t76959 = (G.LOW10_4651 + 0.23); double t76960 = (G.LAMP7_4653 + 0.035); f4912(t76957, t76958, t76959, t76960, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t76961 = (num(X_41560) - 0.36); Value t76962 = add(m3_41562, e_41563); double t76963 = (G.LOW10_4651 + 0.23); double t76964 = G.LAMP7_4653; f4912(t76961, t76962, t76963, t76964, G.OFF3_4650, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
(void)f4915(X_41560, q2_41561, 5.0, listed({Value(0.06), Value(0.94)}), out10_41465, cache2_41470, sc_41463);
}
}
if (f4906(get(g_41467, NM(101), SITE(47876)), a2_41468, b_41469)) {
{
Value X_41564 = get(g_41467, NM(101), SITE(47877)); Value q2_41565 = f4898(w_41466, g_41467, X_41564); double n3_41566 = Jround((({ Value t76965 = get(q2_41565, NM(61), SITE(47878)); (num(t76965) - num(get(q2_41565, NM(117), SITE(47879)))); }) / 0.5)); double d_41567 = (({ Value t76966 = get(q2_41565, NM(61), SITE(47880)); (num(t76966) - num(get(q2_41565, NM(117), SITE(47881)))); }) / n3_41566);
{ double i_41570 = 0.0;
for (; (i_41570 < n3_41566); (i_41570 = (i_41570 + 1.0))) {
for (Walk t76968(listed({Value(0.0), Value(1.0)})); t76968.next();) { Value j_41571 = t76968.now();
(void)({ Value t76971 = add(X_41564, Value((num(j_41571) * 0.5))); Value t76972 = add(add(X_41564, Value((num(j_41571) * 0.5))), Value(0.5)); Value t76973 = ({ Value t76969 = get(q2_41565, NM(117), SITE(47882)); add(t76969, Value((i_41570 * d_41567))); }); Value t76974 = ({ Value t76970 = get(q2_41565, NM(117), SITE(47883)); add(t76970, Value(((i_41570 + 1.0) * d_41567))); }); f4910(t76971, t76972, t76973, t76974, (truthy(double(i32(num(add(Value(i_41570), j_41571))) & i32(1.0))) ? G.PAINT4_4648 : G.BLACK22_4647), MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
} }
(void)f4914(X_41564, q2_41565, L5_41464, sc_41463, cache2_41470, out10_41465);
double N8_41568 = Jround((({ Value t76975 = get(q2_41565, NM(329), SITE(47884)); (num(t76975) - num(get(q2_41565, NM(207), SITE(47885)))); }) / 0.34)); double D11_41569 = (({ Value t76976 = get(q2_41565, NM(329), SITE(47886)); (num(t76976) - num(get(q2_41565, NM(207), SITE(47887)))); }) / N8_41568);
{ double i_41572 = 0.0;
for (; (i_41572 < N8_41568); (i_41572 = (i_41572 + 1.0))) {
{ double j_41573 = 0.0;
for (; (j_41573 < 3.0); (j_41573 = (j_41573 + 1.0))) {
(void)({ double t76984 = (num(X_41564) - 0.2); double t76985 = (num(X_41564) - 0.2); Value t76986 = ({ Value t76979 = get(q2_41565, NM(207), SITE(47888)); add(t76979, Value((i_41572 * D11_41569))); }); Value t76987 = ({ Value t76980 = get(q2_41565, NM(207), SITE(47889)); add(t76980, Value(((i_41572 + 1.0) * D11_41569))); }); double t76988 = ({ double t76981 = (G.LOW10_4651 - 0.08); (t76981 + (j_41573 * 0.34)); }); double t76989 = ({ double t76982 = (G.LOW10_4651 + 0.26); (t76982 + (j_41573 * 0.34)); }); f4907(Value(t76984), Value(t76985), t76986, t76987, Value(t76988), Value(t76989), (truthy(double(i32(({ double t76983 = i_41572; (t76983 + j_41573); })) & i32(1.0))) ? G.WHITE31_4646 : G.BLACK22_4647), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
} }
} }
(void)({ double t76990 = (num(X_41564) - 0.2); Value t76991 = add(X_41564, Value(0.17)); Value t76992 = get(q2_41565, NM(207), SITE(47890)); Value t76993 = get(q2_41565, NM(329), SITE(47891)); double t76994 = (G.LOW10_4651 - 0.08); f4908(Value(t76990), t76991, t76992, t76993, t76994, G.DARK12_4645, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)f4915(X_41564, q2_41565, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41465, cache2_41470, sc_41463);
}
}
if (truthy(get(g_41467, NM(629), SITE(47892)))) {
{
for (Walk t76995(listed({add(get(g_41467, NM(103), SITE(47893)), Value(45.0)), add(get(g_41467, NM(103), SITE(47894)), Value(420.0))})); t76995.next();) { Value X_41574 = t76995.now();
if (f4906(X_41574, a2_41468, b_41469)) {
{
Value q2_41575 = f4898(w_41466, g_41467, X_41574);
for (Walk t76996(listed({Value((num(get(q2_41575, NM(207), SITE(47895))) - 0.3)), add(get(q2_41575, NM(329), SITE(47896)), Value(0.3))})); t76996.next();) { Value o_41576 = t76996.now();
{

(void)({ double t76997 = (num(X_41574) - 0.035); Value t76998 = add(X_41574, Value(0.035)); double t76999 = (num(o_41576) - 0.035); Value t77000 = add(o_41576, Value(0.035)); double t77001 = f4911(X_41574, o_41576, sc_41463, cache2_41470, out10_41465); Value t77002 = G.STEEL9_4644; f4909(t76997, t76998, t76999, t77000, t77001, 2.1, t77002, get(q2_41575, NM(58), SITE(47897)), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t77003 = (num(X_41574) - 0.04); double t77004 = (num(X_41574) - 0.04); double t77005 = (num(o_41576) - 0.36); Value t77006 = add(o_41576, Value(0.36)); f4907(Value(t77003), Value(t77004), Value(t77005), t77006, Value(1.95), Value(2.67), G.BLUE3_4649, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ const Value t77007 = L5_41464; ({ const Value t77008[] = {f4916((-0.06), (-0.04), X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.06, (-0.04), X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.06, 0.28, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916((-0.06), 0.28, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), G.WHITE31_4646, Value(3.0)}; invoke(t77007, NM(767), SITE(47898), t77008, uint32_t(6)); }); });
(void)({ const Value t77009 = L5_41464; ({ const Value t77010[] = {f4916((-0.2), 0.24, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.2, 0.24, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.0, 0.48, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.0, 0.48, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), G.WHITE31_4646, Value(3.0)}; invoke(t77009, NM(767), SITE(47899), t77010, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41484 = f4899(w_41466, g_41467, get(sc_41463, NM(271), SITE(47900))); Value seats3_41485 = Value(array());
for (Walk t77011(get(C7_41484, NM(342), SITE(47901))); t77011.next();) { const Value t77012 = listOf(t77011.now()); Value X0_41583 = element(t77012, 0.0); Value X1_41584 = element(t77012, 1.0); Value o_41585 = element(t77012, 2.0);
{
if (!f4906(X0_41583, a2_41468, b_41469)) {
continue;
}
double y_41586 = f4917(X0_41583, o_41585, sc_41463, cache2_41470, out10_41465); double e_41587 = f4917(Value(Jmin(num(X1_41584), (num(b_41469) - 0.01))), o_41585, sc_41463, cache2_41470, out10_41465);
if ((!f4918(y_41586) || !f4918(e_41587))) {
continue;
}

(void)f4919(1.02, 0.05, G.STEEL9_4644, L5_41464, X0_41583, o_41585, y_41586, X1_41584, e_41587, out10_41465, cache2_41470, sc_41463);
(void)f4919(0.16, 0.04, f4905(G.STEEL9_4644, 0.8), L5_41464, X0_41583, o_41585, y_41586, X1_41584, e_41587, out10_41465, cache2_41470, sc_41463);
{ double i_41592 = 1.0;
for (; (i_41592 < 8.0); (i_41592 = (i_41592 + 1.0))) {
{
Value X_41593 = add(X0_41583, Value((({ double t77014 = i_41592; (t77014 * (num(X1_41584) - num(X0_41583))); }) / 8.0))); double v_41594 = (y_41586 + (((e_41587 - y_41586) * i_41592) / 8.0));
(void)({ Value t77015 = add(X_41593, Value(0.03)); f4907(X_41593, t77015, o_41585, o_41585, Value((v_41594 + 0.2)), Value((v_41594 + 1.02)), f4905(G.STEEL9_4644, 0.78), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
} }
for (Walk t77016(listed({X0_41583, Value((num(X1_41584) - 0.05))})); t77016.next();) { Value X_41595 = t77016.now();
{
double v_41596 = (equal(X_41595, X0_41583) ? y_41586 : e_41587);
(void)({ Value t77017 = add(X_41595, Value(0.05)); f4907(X_41595, t77017, o_41585, o_41585, Value((v_41596 - 0.1)), Value((v_41596 + 1.07)), G.STEEL9_4644, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
}
}
for (Walk t77018(get(C7_41484, NM(1932), SITE(47902))); t77018.next();) { const Value t77019 = listOf(t77018.now()); Value X_41597 = element(t77019, 0.0); Value o_41598 = element(t77019, 1.0);
if (f4906(X_41597, a2_41468, b_41469)) {
{
double y_41599 = f4917(X_41597, o_41598, sc_41463, cache2_41470, out10_41465);
if (!f4918(y_41599)) {
continue;
}
double e_41600 = Jsign(num(o_41598)); double i_41601 = (num(o_41598) - (e_41600 * 0.5));
(void)({ double t77020 = (num(X_41597) - 0.06); Value t77021 = add(X_41597, Value(0.06)); double t77022 = (num(o_41598) - 0.06); Value t77023 = add(o_41598, Value(0.06)); double t77024 = G.MAST2_4654; f4909(t77020, t77021, t77022, t77023, (y_41599 - 0.2), t77024, G.STEEL9_4644, Value(0.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t77025 = (num(X_41597) - 0.5); Value t77026 = add(X_41597, Value(0.5)); double t77027 = (G.MAST2_4654 - 0.3); double t77028 = (G.MAST2_4654 + 0.1); f4909(t77025, t77026, (i_41601 - 0.12), Value((i_41601 + 0.12)), t77027, t77028, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ const Value t77031 = ({ const Value t77030 = out10_41465; Value t77029 = get(t77030, NM(197), SITE(47903)); if (!truthy(t77029)) { t77029 = Value(array()); set(t77030, NM(197), t77029, SITE(47904)); } t77029; }); ({ const Value t77032[] = {made(SHAPE(675), {f4904(X_41597, Value(i_41601), Value((G.MAST2_4654 - 0.1)), out10_41465, cache2_41470, sc_41463), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41600 > 0.0)))), f4904(X_41597, Value((num(o_41598) - (e_41600 * 4.6))), Value(0.05), out10_41465, cache2_41470, sc_41463)})}; invoke(t77031, NM(2), SITE(47905), t77032, uint32_t(1)); }); });
}
}
}
for (Walk t77033(get(C7_41484, NM(579), SITE(47906))); t77033.next();) { const Value t77034 = listOf(t77033.now()); Value X_41602 = element(t77034, 0.0); Value o_41603 = element(t77034, 1.0); Value who3_41604 = element(t77034, 2.0); Value die2_41605 = element(t77034, 3.0); Value h4_41606 = element(t77034, 4.0);
if (f4906(X_41602, a2_41468, b_41469)) {
{
double y_41607 = f4917(X_41602, o_41603, sc_41463, cache2_41470, out10_41465);
if (f4918(y_41607)) {
(void)({ const Value t77035 = seats3_41485; ({ const Value t77036[] = {listed({f4904(X_41602, o_41603, Value(y_41607), out10_41465, cache2_41470, sc_41463), who3_41604, die2_41605, h4_41606})}; invoke(t77035, NM(2), SITE(47907), t77036, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t77037 = lengthOf(seats3_41485, SITE(47908)); !truthy(t77037) ? t77037 : Value(!moon3_41475); }))) {
{
Value B14_41608 = ({ const Value t77038[] = {Value(((num(lengthOf(seats3_41485, SITE(47909))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47910)), t77038, uint32_t(1)); }); Value f3_41609 = ({ const Value t77039[] = {B14_41608}; construct(global(NM(205), SITE(47911)), t77039, uint32_t(1)); }); Value u_41610 = ({ const Value t77040[] = {B14_41608}; construct(global(NM(77), SITE(47912)), t77040, uint32_t(1)); });
double n3_41611 = 0.0;
for (Walk t77041(seats3_41485); t77041.next();) { const Value t77042 = listOf(t77041.now()); Value q2_41612 = element(t77042, 0.0); Value kind3_41613 = element(t77042, 1.0); Value die2_41614 = element(t77042, 2.0); Value h4_41615 = element(t77042, 3.0);
for (Walk t77043(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t77043.next();) { const Value t77044 = listOf(t77043.now()); Value x_41616 = element(t77044, 0.0); Value y_41617 = element(t77044, 1.0);
{
double i_41618 = (n3_41611 * 6.0); double j_41619 = ((n3_41611 * 24.0) + 20.0);
(void)({ const Value t77045 = element(q2_41612, 0.0); put(f3_41609, Value(i_41618), t77045); t77045; });
(void)({ const Value t77046 = element(q2_41612, 1.0); put(f3_41609, Value((i_41618 + 1.0)), t77046); t77046; });
(void)({ const Value t77047 = element(q2_41612, 2.0); put(f3_41609, Value((i_41618 + 2.0)), t77047); t77047; });
(void)({ const Value t77048 = x_41616; put(f3_41609, Value((i_41618 + 3.0)), t77048); t77048; });
(void)({ const Value t77049 = y_41617; put(f3_41609, Value((i_41618 + 4.0)), t77049); t77049; });
(void)({ const Value t77050 = kind3_41613; put(u_41610, Value(j_41619), t77050); t77050; });
(void)({ const double t77051 = (num(die2_41614) * 255.0); put(u_41610, Value((j_41619 + 1.0)), Value(t77051)); t77051; });
(void)({ const double t77052 = (num(h4_41615) * 255.0); put(u_41610, Value((j_41619 + 2.0)), Value(t77052)); t77052; });
(void)({ const double t77053 = 255.0; put(u_41610, Value((j_41619 + 3.0)), Value(t77053)); t77053; });
(n3_41611 = (n3_41611 + 1.0));
}
}
}
(void)({ const Value t77057 = ({ const Value t77054 = get(sc_41463, NM(537), SITE(47913)); ({ const Value t77055[] = {TX(27), ({ const Value t77056[] = {B14_41608}; construct(global(NM(77), SITE(47914)), t77056, uint32_t(1)); })}; invoke(t77054, NM(1890), SITE(47915), t77055, uint32_t(2)); }); }); set(out10_41465, NM(54), t77057, SITE(47916)); t77057; });
}
}
return undefined;
}
// low9 140461
double f4911(Value X_41527, Value o_41528, Value sc_41463, Value cache2_41470, Value out10_41465) { 
return (Jmin(0.0, num(({ const Value t77073 = sc_41463; ({ const Value t77074[] = {f4903(X_41527, cache2_41470, sc_41463, out10_41465), o_41528}; invoke(t77073, NM(1934), SITE(47929), t77074, uint32_t(2)); }); }))) - 0.1);
}
// function 140970
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value k_42081 = c.fn->held_()[0]; const Value mid6_42072 = c.fn->held_()[1]; const double at0_42074 = num(c.fn->held_()[2]); const Value side8_42064 = c.fn->held_()[3]; const double z_42063 = num(c.fn->held_()[4]);  const Value t77728 = listOf(c[0]); Value p_42085 = element(t77728, 0.0); Value u_42086 = element(t77728, 1.0); Value v_42087 = element(t77728, 2.0); 
return listed({(equal(k_42081, Value(1.0)) ? p_42085 : ({ const Value t77729 = p_42085; ({ const Value t77730[] = {Value(function(w4997, "", 2, {mid6_42072, k_42081}, 2))}; invoke(t77729, NM(16), SITE(48334), t77730, uint32_t(1)); }); })), listed({({ const Value t77731[] = {Value(at0_42074), u_42086, k_42081}; call(G.mix3_265, undefined, t77731, uint32_t(3)); }), ({ const Value t77732[] = {Value((num(side8_42064) * z_42063)), v_42087, k_42081}; call(G.mix3_265, undefined, t77732, uint32_t(3)); })})});
}
// function 144151
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42156 = c.fn->held_()[0]; const Value from4_42152 = c.fn->held_()[1]; const Value len3_42151 = c.fn->held_()[2]; const Value turn8_42160 = c.fn->held_()[3]; const Value W9_42148 = c.fn->held_()[4]; const double reach9_42159 = num(c.fn->held_()[5]); const Value X_42149 = c.fn->held_()[6];  Value y_42183 = c[0]; 
return Value(({ Value t77796 = f5009(y_42183, 1.0, from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, reach9_42159, X_42149); Jmax(num(t77796), (truthy(corner5_42156) ? ({ Value t77795 = ({ const Value t77793[] = {corner5_42156, y_42183}; call(G.round12_4761, undefined, t77793, uint32_t(2)); }); (num(t77795) * num(({ const Value t77794 = get(corner5_42156, NM(725), SITE(48356)); !t77794.none() ? t77794 : element(element(get(corner5_42156, NM(81), SITE(48357)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// Q6 145081
Value f5207(Value q2_43216, double k_43217, Value n4_43218, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79799(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79799.next();) { Value i_43219 = t79799.now();
(void)({ Value t79800 = element(q2_43216, i_43219); f5117(t79800, listed({Value(0.0), Value(0.0)}), Value(k_43217), Value(0.0), n4_43218, V5_42603, len3_42562); });
}
return undefined;
}
// fan2 145285
Value f5247(Value l_43525) { 
return ({ const Value t79903 = ({ const Value t79901 = l_43525; ({ const Value t79902[] = {Value(2.0)}; invoke(t79901, NM(74), SITE(49534), t79902, uint32_t(1)); }); }); ({ const Value t79904[] = {Value(function(w5248, "", 2, {l_43525}, 2))}; invoke(t79903, NM(206), SITE(49535), t79904, uint32_t(1)); }); });
}
// rearOf 148578
Value f5320(Value A3_44008, Value K2_44009, Value s2_44010, Value st6_44011) { Globals& G = *now_; 
Value w_44012 = get(A3_44008, NM(4), SITE(50010)); Value T6_44013 = get(get(A3_44008, NM(1195), SITE(50011)), NM(807), SITE(50012));
if (truthy(({ const Value t80659 = ({ const Value t80655 = get(w_44012, NM(457), SITE(50013)); truthy(t80655) ? t80655 : get(w_44012, NM(1903), SITE(50014)); }); truthy(t80659) ? t80659 : Value(!truthy(({ Value t80657; t80657 = ({ const Value t80658 = T6_44013; if (t80658.none()) goto L80656; get(t80658, NM(117), SITE(50015)); }); L80656: t80657; }))); }))) {
return null;
}
Value q2_44014 = ({ const Value t80660 = w_44012; ({ const Value t80661[] = {Value((num(s2_44010) - 6.0))}; invoke(t80660, NM(661), SITE(50016), t80661, uint32_t(1)); }); }); Value t_44015 = get(A3_44008, NM(1565), SITE(50017)); Value me_44016 = ({ const Value t80662 = t_44015; ({ const Value t80663[] = {s2_44010, Value(object())}; invoke(t80662, NM(81), SITE(50018), t80663, uint32_t(2)); }); }); double sn_44017 = std::sin(num(get(me_44016, NM(60), SITE(50019)))); double cs2_44018 = std::cos(num(get(me_44016, NM(60), SITE(50020)))); Value kind3_44019 = get(({ const Value t80664 = w_44012; ({ const Value t80665[] = {s2_44010, get(st6_44011, NM(174), SITE(50021))}; invoke(t80664, NM(81), SITE(50022), t80665, uint32_t(2)); }); }), NM(670), SITE(50023)); Value M7_44020 = f785(w_44012, s2_44010); double z_44021 = ({ Value t80670 = add(Value(30.0), ({ const Value t80666[] = {({ const Value t80667 = w_44012; ({ const Value t80668[] = {s2_44010}; invoke(t80667, NM(661), SITE(50024), t80668, uint32_t(1)); }); }), get(T6_44013, NM(143), SITE(50025))}; call(G.oursAt_297, undefined, t80666, uint32_t(2)); })); (num(t80670) - num(({ const Value t80669 = get(st6_44011, NM(442), SITE(50026)); truthy(t80669) ? t80669 : Value(0.0); }))); }); Value L5_44022 = get(K2_44009, NM(207), SITE(50027));
Value R6_44023 = G.out6_4955;
{ double i_44032 = 0.0;
for (; ({ double t80672 = i_44032; less(Value(t80672), lengthOf(G.AT3_4937, SITE(50028)), 0); }); (i_44032 = (i_44032 + 1.0))) {
{
Value p_44033 = ({ const Value t80673 = t_44015; ({ const Value t80674[] = {Value((num(s2_44010) - num(({ Value t80675 = G.AT3_4937; element(t80675, i_44032); })))), G.Q5_4939}; invoke(t80673, NM(81), SITE(50029), t80674, uint32_t(2)); }); }); double dx_44034 = ({ Value t80676 = get(p_44033, NM(7), SITE(50030)); (num(t80676) - num(get(me_44016, NM(7), SITE(50031)))); }); double dz_44035 = ({ Value t80677 = get(p_44033, NM(522), SITE(50032)); (num(t80677) - num(get(me_44016, NM(522), SITE(50033)))); });
(void)({ Value t80679 = get(R6_44023, NM(7), SITE(50034)); ({ const double t80678 = ((dx_44034 * cs2_44018) + (dz_44035 * sn_44017)); put(t80679, Value(i_44032), Value(t80678)); t80678; }); });
(void)({ Value t80682 = get(R6_44023, NM(8), SITE(50037)); double t80683 = i_44032; ({ const double t80681 = ({ Value t80680 = get(p_44033, NM(8), SITE(50035)); (num(t80680) - num(get(me_44016, NM(8), SITE(50036)))); }); put(t80682, Value(t80683), Value(t80681)); t80681; }); });
}
} }
Value b_44024 = get(R6_44023, NM(1070), SITE(50038));
(void)({ const double t80684 = 0.0; set(b_44024, NM(82), Value(t80684), SITE(50039)); t80684; });
double n3_44026 = std::floor(num(add(get(q2_44014, NM(126), SITE(50040)), Value(0.02)))); double m3_44027 = std::floor(num(add(get(q2_44014, NM(302), SITE(50041)), Value(0.02)))); double mid6_44028 = ({ double t80686 = ({ double t80685 = G.OURS_289; (t80685 + (G.LANE_288 * (n3_44026 - 1.0))); }); (t80686 + G.HALF5_4938); });
(void)f5321(Value((({ double t80687 = G.OURS_289; (t80687 - G.HALF5_4938); }) + 0.15)), 0.0, MISSING, b_44024, z_44021);
(void)f5321(Value((num(({ Value t80690 = ({ Value t80689 = ({ const Value t80688[] = {q2_44014}; call(G.base_295, undefined, t80688, uint32_t(1)); }); add(t80689, Value((G.LANE_288 * (m3_44027 - 1.0)))); }); add(t80690, Value(G.HALF5_4938)); })) - 0.15)), 0.0, MISSING, b_44024, z_44021);
{ double i_44039 = 1.0;
for (; (i_44039 < n3_44026); (i_44039 = (i_44039 + 1.0))) {
(void)f5321(Value(({ double t80694 = ({ double t80693 = G.OURS_289; (t80693 + ({ double t80692 = G.LANE_288; (t80692 * i_44039); })); }); (t80694 - G.HALF5_4938); })), 1.0, MISSING, b_44024, z_44021);
} }
{ double i_44040 = 1.0;
for (; (i_44040 < m3_44027); (i_44040 = (i_44040 + 1.0))) {
(void)f5321(Value(({ Value t80699 = ({ Value t80698 = ({ const Value t80696[] = {q2_44014}; call(G.base_295, undefined, t80696, uint32_t(1)); }); add(t80698, Value(({ double t80697 = G.LANE_288; (t80697 * i_44040); }))); }); (num(t80699) - G.HALF5_4938); })), 1.0, MISSING, b_44024, z_44021);
} }
if (less(get(q2_44014, NM(1430), SITE(50042)), Value(1.2), 1)) {
{
(void)f5321(Value((mid6_44028 - 0.1)), 0.0, MISSING, b_44024, z_44021);
(void)f5321(add(add(Value(mid6_44028), get(q2_44014, NM(1430), SITE(50043))), Value(0.1)), 0.0, MISSING, b_44024, z_44021);
}
} else {
(void)({ double t80700 = (mid6_44028 + (num(get(q2_44014, NM(1430), SITE(50044))) / 2.0)); f5321(Value(t80700), (((n3_44026 > 1.0) || less(get(q2_44014, NM(1430), SITE(50045)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_44024, z_44021); });
}
(void)({ Value t80703 = get(R6_44023, NM(762), SITE(50046)); ({ const double t80702 = (z_44021 - num(({ const Value t80701[] = {q2_44014}; call(G.nearOf_298, undefined, t80701, uint32_t(1)); }))); put(t80703, Value(0.0), Value(t80702)); t80702; }); });
(void)({ Value t80706 = get(R6_44023, NM(762), SITE(50047)); ({ const double t80705 = (z_44021 - num(({ const Value t80704[] = {q2_44014}; call(G.farOf_299, undefined, t80704, uint32_t(1)); }))); put(t80706, Value(1.0), Value(t80705)); t80705; }); });
(void)({ const double t80708 = std::fabs(num(({ const Value t80707 = get(st6_44011, NM(296), SITE(50048)); truthy(t80707) ? t80707 : Value(0.0); }))); set(R6_44023, NM(296), Value(t80708), SITE(50049)); t80708; });
(void)({ const Value t80709 = s2_44010; set(R6_44023, NM(103), t80709, SITE(50050)); t80709; });
(void)({ const Value t80710 = ((n3_44026 > 1.0) ? get(M7_44020, NM(753), SITE(50051)) : get(M7_44020, NM(58), SITE(50052))); set(R6_44023, NM(1170), t80710, SITE(50053)); t80710; });
(void)({ const double t80711 = (truthy(get(A3_44008, NM(12), SITE(50054))) ? (-1.0) : 1.0); set(R6_44023, NM(1520), Value(t80711), SITE(50055)); t80711; });
(void)({ const Value t80713 = ({ const Value t80712 = get(L5_44022, NM(65), SITE(50056)); truthy(t80712) ? t80712 : Value(0.0); }); set(R6_44023, NM(65), t80713, SITE(50057)); t80713; });
(void)({ const Value t80716 = (less(get(K2_44009, NM(559), SITE(50059)), Value(0.5), 1) ? null : ({ const Value t80714 = L5_44022; ({ const Value t80715[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80714, NM(193), SITE(50058), t80715, uint32_t(1)); }); })); set(R6_44023, NM(193), t80716, SITE(50060)); t80716; });
(void)({ Value t80717 = get(get(A3_44008, NM(1195), SITE(50061)), NM(271), SITE(50062)); f5310(A3_44008, st6_44011, s2_44010, t80717, get(R6_44023, NM(1224), SITE(50063))); });
(void)({ const Value t80719 = ({ const Value t80718[] = {w_44012, s2_44010, A3_44008}; call(G.beside6_4954, undefined, t80718, uint32_t(3)); }); set(R6_44023, NM(1633), t80719, SITE(50064)); t80719; });
Value by3_44029 = get(R6_44023, NM(1633), SITE(50065));
(void)({ const Value t80723 = (truthy(({ const Value t80722 = get(by3_44029, NM(1206), SITE(50068)); !truthy(t80722) ? t80722 : lengthOf(get(by3_44029, NM(454), SITE(50069)), SITE(50070)); })) ? ({ const Value t80720 = get(by3_44029, NM(1206), SITE(50066)); ({ const Value t80721[] = {Value(function(w5322, "", 1, {L5_44022}, 2))}; invoke(t80720, NM(16), SITE(50067), t80721, uint32_t(1)); }); }) : null); set(R6_44023, NM(1986), t80723, SITE(50071)); t80723; });
(void)({ const Value t80727 = ({ const Value t80726 = get(R6_44023, NM(1986), SITE(50072)); !truthy(t80726) ? t80726 : ({ const Value t80724 = L5_44022; ({ const Value t80725[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80724, NM(193), SITE(50073), t80725, uint32_t(1)); }); }); }); set(R6_44023, NM(1741), t80727, SITE(50074)); t80727; });
(void)({ const Value t80730 = (truthy(lengthOf(get(by3_44029, NM(475), SITE(50077)), SITE(50078))) ? ({ const Value t80728 = L5_44022; ({ const Value t80729[] = {get(by3_44029, NM(97), SITE(50075))}; invoke(t80728, NM(193), SITE(50076), t80729, uint32_t(1)); }); }) : null); set(R6_44023, NM(97), t80730, SITE(50079)); t80730; });
{
Value h4_44042 = ({ const Value t80731 = get(K2_44009, NM(504), SITE(50080)); truthy(t80731) ? t80731 : Value(object()); }); Value now5_44043 = ({ const Value t80732 = get(st6_44011, NM(507), SITE(50081)); truthy(t80732) ? t80732 : Value(0.0); }); Value dt_44044 = ({ const Value t80733[] = {Value((num(now5_44043) - num(({ const Value t80734 = get(R6_44023, NM(1340), SITE(50082)); !t80734.none() ? t80734 : now5_44043; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80733, uint32_t(3)); }); Value to2_44045 = (truthy(({ const Value t80739 = get(h4_44042, NM(695), SITE(50085)); truthy(t80739) ? t80739 : get(h4_44042, NM(491), SITE(50086)); })) ? Value(0.0) : ({ const Value t80735[] = {Value((({ Value t80738 = ({ const Value t80736 = get(h4_44042, NM(542), SITE(50083)); truthy(t80736) ? t80736 : Value(0.0); }); (num(t80738) * (1.0 - num(({ const Value t80737 = get(h4_44042, NM(1111), SITE(50084)); truthy(t80737) ? t80737 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80735, uint32_t(1)); }));
(void)({ const Value t80740 = now5_44043; set(R6_44023, NM(1340), t80740, SITE(50087)); t80740; });
(void)({ const Value t80741 = R6_44023; const Value t80743 = get(t80741, NM(729), SITE(50088)); const Value t80744 = add(t80743, Value(({ double t80746 = (num(to2_44045) - num(get(R6_44023, NM(729), SITE(50089)))); (t80746 * (1.0 - std::exp(({ double t80745 = (-num(dt_44044)); (t80745 / (less(to2_44045, get(R6_44023, NM(729), SITE(50090)), 1) ? 2.0 : 14.0)); })))); }))); set(t80741, NM(729), t80744, SITE(50091)); t80744; });
if ((less(get(R6_44023, NM(729), SITE(50092)), Value(0.01), 0) && !truthy(to2_44045))) {
(void)({ const double t80747 = 0.0; set(R6_44023, NM(729), Value(t80747), SITE(50093)); t80747; });
}
(void)({ const Value t80752 = ({ const Value t80751 = get(R6_44023, NM(729), SITE(50094)); !truthy(t80751) ? t80751 : ({ const Value t80748[] = {Value(({ Value t80750 = get(R6_44023, NM(729), SITE(50095)); (num(t80750) * (0.3 + (0.7 * num(({ const Value t80749[] = {get(R6_44023, NM(296), SITE(50096)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80749, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80748, uint32_t(1)); }); }); set(R6_44023, NM(1276), t80752, SITE(50097)); t80752; });
(void)({ const Value t80753 = now5_44043; set(R6_44023, NM(219), t80753, SITE(50098)); t80753; });
}
Value l_44030 = get(R6_44023, NM(1516), SITE(50099));
(void)({ const double t80754 = 0.0; set(l_44030, NM(82), Value(t80754), SITE(50100)); t80754; });
for (Walk t80755(get(T6_44013, NM(117), SITE(50101))); t80755.next();) { Value o_44046 = t80755.now();
{
if (truthy(get(o_44046, NM(757), SITE(50102)))) {
continue;
}
double d_44047 = (({ double t80756 = (num(s2_44010) - num(get(o_44046, NM(103), SITE(50103)))); (t80756 - (num(get(o_44046, NM(85), SITE(50104))) / 2.0)); }) + 0.8);
if (((d_44047 < 1.6) || (d_44047 > G.SEEN6_4940))) {
continue;
}
(void)({ const Value t80757 = l_44030; ({ const Value t80758[] = {made(SHAPE(789), {Value(d_44047), Value((z_44021 - num(({ const Value t80759 = w_44012; ({ const Value t80760[] = {get(o_44046, NM(103), SITE(50105)), get(o_44046, NM(81), SITE(50106)), get(o_44046, NM(370), SITE(50107))}; invoke(t80759, NM(522), SITE(50108), t80760, uint32_t(3)); }); })))), ({ const Value t80761[] = {o_44046}; call(G.tall_4942, undefined, t80761, uint32_t(1)); }), (truthy(({ const Value t80763[] = {o_44046}; call(G.slim3_4943, undefined, t80763, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80762[] = {o_44046}; call(G.halfOf_1802, undefined, t80762, uint32_t(1)); })), ({ const Value t80764 = L5_44022; ({ const Value t80765[] = {({ const Value t80766[] = {({ const Value t80770 = ({ Value t80768; t80768 = ({ const Value t80769 = get(o_44046, NM(1232), SITE(50109)); if (t80769.none()) goto L80767; get(t80769, NM(186), SITE(50110)); }); L80767: t80768; }); truthy(t80770) ? t80770 : get(o_44046, NM(193), SITE(50111)); })}; call(G.hex10_4941, undefined, t80766, uint32_t(1)); })}; invoke(t80764, NM(193), SITE(50112), t80765, uint32_t(1)); }); }), Value(less(get(o_44046, NM(370), SITE(50113)), Value(0.0), 1)), ({ const Value t80771 = get(o_44046, NM(392), SITE(50114)); truthy(t80771) ? t80771 : Value(0.0); }), ({ const Value t80772[] = {o_44046}; call(G.slim3_4943, undefined, t80772, uint32_t(1)); }), (truthy(({ const Value t80775 = ({ const Value t80774 = get(o_44046, NM(626), SITE(50116)); !truthy(t80774) ? t80774 : Value(({ Value t80773 = get(o_44046, NM(1987), SITE(50117)); !equal(t80773, ({ 0.0; undefined; })); })); }); !truthy(t80775) ? t80775 : Value((Jmod((num(get(o_44046, NM(1987), SITE(50118))) * 1.5), 1.0) < 0.5)); })) ? get(o_44046, NM(626), SITE(50115)) : Value(0.0))})}; invoke(t80757, NM(2), SITE(50119), t80758, uint32_t(1)); }); });
}
}
Value u_44031 = get(R6_44023, NM(915), SITE(50120));
(void)({ const double t80776 = 0.0; set(u_44031, NM(82), Value(t80776), SITE(50121)); t80776; });
for (Walk t80777(get(({ const Value t80778[] = {w_44012}; call(G.dustOf_2550, undefined, t80778, uint32_t(1)); }), NM(117), SITE(50122))); t80777.next();) { Value p_44048 = t80777.now();
if ((equal(get(p_44048, NM(83), SITE(50123)), TX(2767)) && less(get(p_44048, NM(61), SITE(50124)), Value(0.4), 1))) {
{
double d_44049 = (num(s2_44010) - num(get(p_44048, NM(481), SITE(50125))));
if (((d_44049 > 3.0) && (d_44049 < 60.0))) {
(void)({ const Value t80779 = u_44031; ({ const Value t80780[] = {made(SHAPE(790), {Value(d_44049), Value((z_44021 - num(get(p_44048, NM(522), SITE(50126))))), Value(({ Value t80781 = get(p_44048, NM(140), SITE(50127)); Jmax(num(t80781), (num(get(p_44048, NM(61), SITE(50128))) * 0.55)); })), get(p_44048, NM(61), SITE(50129)), get(p_44048, NM(126), SITE(50130)), ({ const Value t80782 = get(p_44048, NM(186), SITE(50131)); truthy(t80782) ? t80782 : get(p_44048, NM(178), SITE(50132)); }), Value(({ Value t80784 = get(p_44048, NM(152), SITE(50133)); (num(t80784) * Jpow((1.0 - ({ Value t80783 = get(p_44048, NM(174), SITE(50134)); (num(t80783) / num(get(p_44048, NM(101), SITE(50135)))); })), 1.2)); }))})}; invoke(t80779, NM(2), SITE(50136), t80780, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_44031, SITE(50137)), Value(16.0), 1)) {
{
(void)({ const Value t80785 = u_44031; ({ const Value t80786[] = {Value(function(w5323, "", 2, {}, 2))}; invoke(t80785, NM(78), SITE(50138), t80786, uint32_t(1)); }); });
(void)({ const double t80787 = 16.0; set(u_44031, NM(82), Value(t80787), SITE(50139)); t80787; });
}
}
(void)({ const Value t80788 = u_44031; ({ const Value t80789[] = {Value(function(w5324, "", 2, {}, 2))}; invoke(t80788, NM(78), SITE(50140), t80789, uint32_t(1)); }); });
(void)({ const Value t80790 = l_44030; ({ const Value t80791[] = {Value(function(w5325, "", 2, {}, 2))}; invoke(t80790, NM(78), SITE(50141), t80791, uint32_t(1)); }); });
if (less(lengthOf(l_44030, SITE(50142)), Value(6.0), 1)) {
(void)({ const Value t80792 = l_44030; ({ const Value t80793[] = {Value(0.0), Value((num(lengthOf(l_44030, SITE(50143))) - 6.0))}; invoke(t80792, NM(540), SITE(50144), t80793, uint32_t(2)); }); });
}
(void)({ const Value t80794 = null; set(R6_44023, NM(1988), t80794, SITE(50145)); t80794; });
for (Walk t80795(({ const Value t80796 = w_44012; ({ const Value t80797[] = {Value((num(s2_44010) - 4.0)), add(s2_44010, Value(4.0)), TX(61)}; invoke(t80796, NM(100), SITE(50146), t80797, uint32_t(3)); }); })); t80795.next();) { Value t2_44056 = t80795.now();
if (((!truthy(get(t2_44056, NM(102), SITE(50147))) && less(s2_44010, get(t2_44056, NM(103), SITE(50148)), 1)) && less(s2_44010, get(t2_44056, NM(101), SITE(50149)), 0))) {
{
Value c2_44057 = ({ const Value t80798[] = {w_44012, t2_44056}; call(G.kitOf4_1539, undefined, t80798, uint32_t(2)); }); Value k_44058 = (({ Value t80799 = element(get(c2_44057, NM(189), SITE(50150)), 0.0); less(t80799, add(element(get(c2_44057, NM(189), SITE(50151)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80808 = made(SHAPE(791), {get(t2_44056, NM(103), SITE(50152)), Value((num(s2_44010) - num(get(t2_44056, NM(103), SITE(50153))))), f5326(listed({Value(44.0), Value(43.0), Value(41.0)}), k_44058), f5326((truthy(get(c2_44057, NM(1232), SITE(50156))) ? ({ const Value t80800 = get(c2_44057, NM(1232), SITE(50154)); ({ const Value t80801[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80800, NM(16), SITE(50155), t80801, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_44058), f5326(listed({Value(38.0), Value(37.0), Value(34.0)}), k_44058), (truthy(get(c2_44057, NM(49), SITE(50159))) ? f5326(({ const Value t80802 = get(c2_44057, NM(49), SITE(50157)); ({ const Value t80803[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80802, NM(16), SITE(50158), t80803, uint32_t(1)); }); }), k_44058) : null), get(c2_44057, NM(189), SITE(50160)), f5326(listed({Value(58.0), Value(58.0), Value(56.0)}), k_44058), ({ const Value t80804 = L5_44022; ({ const Value t80805[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80804, NM(193), SITE(50161), t80805, uint32_t(1)); }); }), Value(((z_44021 - num(({ const Value t80806[] = {q2_44014}; call(G.nearOf_298, undefined, t80806, uint32_t(1)); }))) + 1.0)), Value(((z_44021 - num(({ const Value t80807[] = {q2_44014}; call(G.farOf_299, undefined, t80807, uint32_t(1)); }))) - 1.0))}); set(R6_44023, NM(1988), t80808, SITE(50162)); t80808; });
}
}
}
(void)({ const Value t80811 = ({ const Value t80809 = L5_44022; ({ const Value t80810[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80809, NM(193), SITE(50163), t80810, uint32_t(1)); }); }); set(R6_44023, NM(228), t80811, SITE(50164)); t80811; });
(void)({ const Value t80814 = ({ const Value t80812 = L5_44022; ({ const Value t80813[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80812, NM(193), SITE(50165), t80813, uint32_t(1)); }); }); set(R6_44023, NM(176), t80814, SITE(50166)); t80814; });
return R6_44023;
}
// edge8 151303
Value f5355(double e_44284, Value L5_44274, Value P15_44214) { 
return ({ const Value t81388 = L5_44274; ({ const Value t81389[] = {Value(function(w5356, "", 1, {P15_44214, Value(e_44284)}, 2))}; invoke(t81388, NM(16), SITE(50609), t81389, uint32_t(1)); }); });
}
// function 165681
Value w5528(const Call& c) { (void)c;   const Value fx2_45519 = c.fn->held_()[0]; const Value fy2_45520 = c.fn->held_()[1];  Value i_45530 = c[0]; 
return ({ const Value t83794 = ({ const Value t83792 = listed({Value(0.0), Value(1.0)}); ({ const Value t83793[] = {Value(function(w5529, "", 1, {fx2_45519, i_45530, fy2_45520}, 2))}; invoke(t83792, NM(16), SITE(52377), t83793, uint32_t(1)); }); }); ({ const Value t83795[] = {TX(2)}; invoke(t83794, NM(17), SITE(52378), t83795, uint32_t(1)); }); });
}
// answer3 172017
Value f5568(Value s2_45797, Value q2_45798, Value yes_45799, Box* stamp3_45672, Box* note2_45665, Box* a2_45686, Box* own9_45673, Box* cash3_45667, Box* pay3_45666, Box* worth3_45699, Box* bodily_45720, Box* show4_45701, Box* money2_45692, Box* between6_45676, Box* known5_45670, Box* OWNED2_45719, Box* makeCar2_45687, Box* pick7_45677, Box* carName2_45682, Box* low9_45691, Box* FAULTS2_45662) { Globals& G = *now_; 
if (equal(get(q2_45798, NM(152), SITE(52829)), TX(3040))) {
{
if (truthy(yes_45799)) {
(void)f5601(s2_45797, get(q2_45798, NM(391), SITE(52830)), MISSING);
} else {
(void)({ Value t84248 = ({ const Value t84246 = get(s2_45797, NM(2158), SITE(52833)); Value t84245 = get(t84246, NM(2169), SITE(52831)); if (!truthy(t84245)) { t84245 = Value(object()); set(t84246, NM(2169), t84245, SITE(52832)); } t84245; }); Value t84249 = get(q2_45798, NM(391), SITE(52834)); ({ const Value t84247 = add(({ const Value t84244[] = {s2_45797}; call(stamp3_45672->v, undefined, t84244, uint32_t(1)); }), Value(7.0)); put(t84248, t84249, t84247); t84247; }); });
}
if (truthy(yes_45799)) {
(void)({ const Value t84250[] = {s2_45797, glue({TX(3041), ({ const Value t84251[] = {get(({ Value t84252 = G.KITS_130; element(t84252, get(q2_45798, NM(391), SITE(52835))); }), NM(6), SITE(52836))}; call(a2_45686->v, undefined, t84251, uint32_t(1)); }), TX(2954), get(({ Value t84253 = G.KITS_130; element(t84253, get(q2_45798, NM(391), SITE(52837))); }), NM(594), SITE(52838)), TX(3042)})}; call(note2_45665->v, undefined, t84250, uint32_t(2)); });
}
return undefined;
}
}
Value d_45800 = get(get(s2_45797, NM(2158), SITE(52839)), NM(2161), SITE(52840));
if (!truthy(d_45800)) {
return undefined;
}
Value D11_45801 = ({ Value t84254 = G.DOOMED_131; element(t84254, get(d_45800, NM(152), SITE(52841))); });
if (truthy(({ const bool t84255 = equal(get(q2_45798, NM(152), SITE(52842)), TX(3043)); !t84255 ? Value(t84255) : yes_45799; }))) {
{
(void)({ const Value t84256 = TX(3044); set(d_45800, NM(1621), t84256, SITE(52843)); t84256; });
(void)({ const Value t84257 = made(SHAPE(844), {TX(3045), get(d_45800, NM(152), SITE(52844)), TX(3046), get(D11_45801, NM(2170), SITE(52845)), listed({TX(3047), TX(3048)}), listed({TX(3049), TX(3050)})}); set(s2_45797, NM(244), t84257, SITE(52846)); t84257; });
return undefined;
}
}
if (truthy(({ const bool t84258 = equal(get(q2_45798, NM(152), SITE(52847)), TX(3045)); !t84258 ? Value(t84258) : yes_45799; }))) {
{
Value c2_45802 = ({ const Value t84259[] = {s2_45797, get(d_45800, NM(80), SITE(52848))}; call(own9_45673->v, undefined, t84259, uint32_t(2)); });
(void)({ const Value t84260[] = {s2_45797, get(D11_45801, NM(718), SITE(52849))}; call(cash3_45667->v, undefined, t84260, uint32_t(2)); });
(void)({ const Value t84261[] = {s2_45797, Value((-num(get(D11_45801, NM(718), SITE(52850))))), TX(3051)}; call(pay3_45666->v, undefined, t84261, uint32_t(3)); });
(void)f5620(c2_45802, bodily_45720, OWNED2_45719, FAULTS2_45662);
(void)({ const Value t84263 = ({ const Value t84262[] = {c2_45802}; call(worth3_45699->v, undefined, t84262, uint32_t(1)); }); set(c2_45802, NM(441), t84263, SITE(52851)); t84263; });
(void)({ const Value t84264 = global(NM(50), SITE(52852)); ({ const Value t84265[] = {c2_45802, made(SHAPE(845), {get(D11_45801, NM(1145), SITE(52853)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45802, NM(2008), SITE(52854))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45800, NM(152), SITE(52855)), add(({ const Value t84266[] = {s2_45797}; call(stamp3_45672->v, undefined, t84266, uint32_t(1)); }), Value(1.0)), get(D11_45801, NM(158), SITE(52856))})}; invoke(t84264, NM(55), SITE(52857), t84265, uint32_t(2)); }); });
(void)({ const Value t84269 = ({ const Value t84267 = get(c2_45802, NM(2147), SITE(52858)); ({ const Value t84268[] = {bodily_45720->v}; invoke(t84267, NM(70), SITE(52859), t84268, uint32_t(1)); }); }); set(c2_45802, NM(2147), t84269, SITE(52860)); t84269; });
(void)eraseName(c2_45802, NM(76));
(void)eraseName(get(c2_45802, NM(815), SITE(52861)), NM(2070));
(void)({ const Value t84272 = ({ const Value t84270 = get(s2_45797, NM(2166), SITE(52862)); ({ const Value t84271[] = {Value(function(w5569, "", 1, {c2_45802}, 2))}; invoke(t84270, NM(70), SITE(52863), t84271, uint32_t(1)); }); }); set(s2_45797, NM(2166), t84272, SITE(52864)); t84272; });
(void)({ const Value t84273 = TX(272); set(d_45800, NM(1621), t84273, SITE(52865)); t84273; });
(void)({ const Value t84274[] = {s2_45797, TX(3052), get(D11_45801, NM(6), SITE(52866)), get(D11_45801, NM(91), SITE(52867)), listed({TX(1567), TX(3053), TX(3054)}), Value(6.0), Value(true)}; call(show4_45701->v, undefined, t84274, uint32_t(7)); });
(void)({ const Value t84275[] = {s2_45797, glue({TX(3055), ({ const Value t84276[] = {get(D11_45801, NM(718), SITE(52868))}; call(money2_45692->v, undefined, t84276, uint32_t(1)); }), TX(3056), get(D11_45801, NM(594), SITE(52869)), TX(3057)})}; call(note2_45665->v, undefined, t84275, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45798, NM(152), SITE(52870)), TX(3058))) {
{
(void)({ Value t84277 = get(d_45800, NM(152), SITE(52871)); f5565(s2_45797, t84277, get(d_45800, NM(80), SITE(52872)), own9_45673, makeCar2_45687, between6_45676, pick7_45677, worth3_45699, stamp3_45672, note2_45665, carName2_45682, low9_45691); });
return undefined;
}
}
(void)({ const Value t84278 = TX(3059); set(d_45800, NM(1621), t84278, SITE(52873)); t84278; });
(void)({ const Value t84282 = ({ Value t84281 = add(({ const Value t84279[] = {s2_45797}; call(stamp3_45672->v, undefined, t84279, uint32_t(1)); }), Value(3.0)); add(t84281, Value(std::floor(num(({ const Value t84280[] = {s2_45797, Value(0.0), Value(3.0)}; call(between6_45676->v, undefined, t84280, uint32_t(3)); }))))); }); set(d_45800, NM(81), t84282, SITE(52874)); t84282; });
(void)({ const Value t84283[] = {s2_45797, Value(0.5)}; call(known5_45670->v, undefined, t84283, uint32_t(2)); });
(void)({ const Value t84284[] = {s2_45797, glue({TX(3060), get(D11_45801, NM(594), SITE(52875)), TX(3061)}), TX(3062)}; call(note2_45665->v, undefined, t84284, uint32_t(3)); });
return undefined;
}
Value w5568(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45687 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45677 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5568(c[0], c[1], c[2], stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662)); }
// recordRun 176107
Value f5928(Value s2_47028, Value e_47029, Value car3_47030, Value me_47031, Value dead2_47032) { Globals& G = *now_; 
({ const Value t88055 = e_47029; const Value t88057 = get(t88055, NM(293), SITE(56536)); const double t88058 = (num(t88057) - 1.0); set(t88055, NM(293), Value(t88058), SITE(56537)); t88058; });
if (truthy(dead2_47032)) {
{
(void)({ const Value t88059 = get(e_47029, NM(2253), SITE(56538)); ({ const Value t88060[] = {dead2_47032}; invoke(t88059, NM(2), SITE(56539), t88060, uint32_t(1)); }); });
(void)({ const bool t88061 = true; set(e_47029, NM(2162), Value(t88061), SITE(56540)); t88061; });
}
}
bool good2_47033 = (!looseEqual(get(me_47031, NM(2105), SITE(56541)), null) && less(get(me_47031, NM(1600), SITE(56542)), Value(0.0), 3));
if (!truthy(get(e_47029, NM(177), SITE(56543)))) {
{
if ((good2_47033 && ({ Value t88062 = get(me_47031, NM(2105), SITE(56544)); less(t88062, get(e_47029, NM(1002), SITE(56545)), 0); }))) {
{
(void)({ const Value t88063 = get(me_47031, NM(2105), SITE(56546)); set(e_47029, NM(177), t88063, SITE(56547)); t88063; });
(void)({ const Value t88067 = glue({({ const Value t88064[] = {get(me_47031, NM(2105), SITE(56548)), Value(3.0)}; call(G.sec5_5758, undefined, t88064, uint32_t(2)); }), TX(3737), ({ const Value t88065[] = {get(e_47029, NM(1002), SITE(56549)), Value(3.0)}; call(G.sec5_5758, undefined, t88065, uint32_t(2)); }), TX(3039), ((less(get(e_47029, NM(293), SITE(56551)), Value(0.0), 1) && !truthy(dead2_47032)) ? glue({TX(3738), ({ const Value t88066[] = {Value((num(get(me_47031, NM(2105), SITE(56550))) * 1.01)), Value(3.0)}; call(G.sec5_5758, undefined, t88066, uint32_t(2)); }), TX(3739)}) : TX(3740))}); set(e_47029, NM(2374), t88067, SITE(56552)); t88067; });
}
} else {
(void)({ const Value t88072 = (looseEqual(get(me_47031, NM(2105), SITE(56558)), null) ? TX(3658) : (less(get(me_47031, NM(1600), SITE(56557)), Value(0.0), 0) ? glue({({ const Value t88068[] = {get(me_47031, NM(2105), SITE(56553)), Value(3.0)}; call(G.sec5_5758, undefined, t88068, uint32_t(2)); }), TX(3741), ({ const Value t88069[] = {get(e_47029, NM(1002), SITE(56554)), Value(3.0)}; call(G.sec5_5758, undefined, t88069, uint32_t(2)); }), TX(2884)}) : glue({({ const Value t88070[] = {get(me_47031, NM(2105), SITE(56555)), Value(3.0)}; call(G.sec5_5758, undefined, t88070, uint32_t(2)); }), TX(3737), ({ const Value t88071[] = {get(e_47029, NM(1002), SITE(56556)), Value(3.0)}; call(G.sec5_5758, undefined, t88071, uint32_t(2)); }), TX(2884)}))); set(e_47029, NM(2374), t88072, SITE(56559)); t88072; });
}
(void)({ const Value t88073 = ((less(get(e_47029, NM(293), SITE(56560)), Value(0.0), 1) && !truthy(dead2_47032)) ? TX(3638) : TX(3306)); set(e_47029, NM(1913), t88073, SITE(56561)); t88073; });
if (truthy(({ const Value t88075 = get(e_47029, NM(177), SITE(56562)); !truthy(t88075) ? t88075 : ({ const bool t88074 = less(get(e_47029, NM(293), SITE(56563)), Value(0.0), 2); t88074 ? Value(t88074) : dead2_47032; }); }))) {
{
(void)({ const Value t88076 = get(e_47029, NM(2253), SITE(56564)); ({ const Value t88077[] = {TX(3742)}; invoke(t88076, NM(2), SITE(56565), t88077, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_47033 && ({ Value t88078 = get(me_47031, NM(2105), SITE(56566)); less(t88078, Value((num(get(e_47029, NM(177), SITE(56567))) * 1.01)), 2); }))) {
{
double et_47034 = ({ Value t88079 = get(e_47029, NM(177), SITE(56568)); Jmin(num(t88079), num(get(me_47031, NM(2105), SITE(56569)))); });
{
Value k_47035 = glue({get(car3_47030, NM(532), SITE(56570)), TX(2884), get(e_47029, NM(1458), SITE(56571))});
(void)({ Value t88083 = get(s2_47028, NM(1224), SITE(56574)); ({ const Value t88082 = ({ Obj* t88080 = object(3); copyInto(t88080, element(get(s2_47028, NM(1224), SITE(56572)), k_47035)); t88080->put(NM(2105), ({ const Value t88081[] = {Value(et_47034)}; call(G.r3_5754, undefined, t88081, uint32_t(1)); })); t88080->put(NM(8), get(s2_47028, NM(652), SITE(56573))); Value{t88080}; }); put(t88083, k_47035, t88082); t88082; }); });
}
(void)({ const bool t88084 = true; set(e_47029, NM(2266), Value(t88084), SITE(56575)); t88084; });
(void)({ const Value t88085 = TX(2896); set(e_47029, NM(1913), t88085, SITE(56576)); t88085; });
(void)({ const Value t88088 = glue({({ const Value t88086[] = {get(me_47031, NM(2105), SITE(56577)), Value(3.0)}; call(G.sec5_5758, undefined, t88086, uint32_t(2)); }), TX(3743), ({ const Value t88087[] = {Value(et_47034), Value(3.0)}; call(G.sec5_5758, undefined, t88087, uint32_t(2)); }), TX(2884)}); set(e_47029, NM(2374), t88088, SITE(56578)); t88088; });
}
} else {
{
(void)({ const Value t88089 = TX(3306); set(e_47029, NM(1913), t88089, SITE(56579)); t88089; });
(void)({ const Value t88091 = (looseEqual(get(me_47031, NM(2105), SITE(56581)), null) ? TX(3744) : glue({({ const Value t88090[] = {get(me_47031, NM(2105), SITE(56580)), Value(3.0)}; call(G.sec5_5758, undefined, t88090, uint32_t(2)); }), TX(3745)})); set(e_47029, NM(2374), t88091, SITE(56582)); t88091; });
}
}
return undefined;
}
// page 177306
Value f6013(Value p_47252, Value m3_47253, Value o_47254) { Globals& G = *now_; if (missing(o_47254)) o_47254 = Value(object()); 
const Value t89081 = listOf(element(G.PAGES2_6038, m3_47253)); Value i_47255 = element(t89081, 0.0); Value coat3_47256 = element(t89081, 1.0); Value words2_47257 = element(t89081, 2.0); Value A3_47258 = element(G.ART2_708, i_47255); double S44_47259 = ({ double t89082 = (0.33 / num(lengthOf(A3_47258, SITE(57552)))); Jmin(t89082, (0.17 / num(get(A3_47258, NM(42), SITE(57553))))); }); double W9_47260 = 0.374; double H7_47261 = 0.285; double x02_47262 = 0.023; double y02_47263 = 0.3;
(void)({ const Value t89083 = p_47252; ({ const Value t89084[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3993)}; invoke(t89083, NM(61), SITE(57554), t89084, uint32_t(5)); }); });
{ double n4_47267 = 0.0;
for (; (n4_47267 < 9.0); (n4_47267 = (n4_47267 + 1.0))) {
(void)({ const Value t89086 = p_47252; ({ const Value t89087[] = {Value((0.05 + (n4_47267 * 0.04))), Value(0.607), Value(0.006), TX(1843), Value(0.0)}; invoke(t89086, NM(171), SITE(57555), t89087, uint32_t(5)); }); });
} }
(void)({ const Value t89088 = p_47252; ({ const Value t89089[] = {Value(0.21), Value(0.632), Value(0.009), TX(1903)}; invoke(t89088, NM(171), SITE(57556), t89089, uint32_t(4)); }); });
(void)({ const Value t89090 = p_47252; ({ const Value t89091[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), Value(function(w6014, "", 1, {A3_47258, Value(x02_47262), Value(W9_47260), Value(S44_47259), Value(y02_47263), Value(H7_47261), i_47255, coat3_47256, m3_47253}, 2))}; invoke(t89090, NM(121), SITE(57557), t89091, uint32_t(5)); }); });
(void)({ const Value t89092 = p_47252; ({ const Value t89093[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), Value(0.0), TX(3994), Value(0.0), Value(0.003)}; invoke(t89092, NM(61), SITE(57558), t89093, uint32_t(8)); }); });
(void)({ const Value t89094 = p_47252; ({ const Value t89095[] = {add(TX(3995), ({ const Value t89096 = element(G.MONTHS_6037, m3_47253); invoke(t89096, NM(1697), SITE(57559), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3996)}; invoke(t89094, NM(174), SITE(57560), t89095, uint32_t(5)); }); });
(void)({ const Value t89097 = p_47252; ({ const Value t89098[] = {words2_47257, Value(0.21), Value(0.222), Value(0.0235), TX(3997), TX(11), Value(500.0)}; invoke(t89097, NM(174), SITE(57561), t89098, uint32_t(7)); }); });
Value n3_47264 = element(G.DAYS_6039, m3_47253); double first4_47265 = Jmod(num(add(({ const Value t89101 = ({ const Value t89099[] = {({ const Value t89100 = get(o_47254, NM(652), SITE(57562)); truthy(t89100) ? t89100 : Value(2026.0); }), m3_47253, Value(1.0)}; construct(global(NM(745), SITE(57563)), t89099, uint32_t(3)); }); invoke(t89101, NM(2406), SITE(57564), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47266 = ({ const Value t89102 = get(o_47254, NM(502), SITE(57565)); truthy(t89102) ? t89102 : Value(12.0); });
{ double d_47321 = 1.0;
for (; less(Value(d_47321), n3_47264, 2); (d_47321 = (d_47321 + 1.0))) {
{
double q2_47322 = ((d_47321 + first4_47265) - 1.0); double a2_47323 = (0.057 + (Jmod(q2_47322, 7.0) * 0.051)); double b_47324 = (0.178 - (double(i32((q2_47322 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t89104 = p_47252; ({ const Value t89105[] = {Value(toStr(Value(d_47321))), Value(a2_47323), Value(b_47324), Value(0.022), ((Jmod(q2_47322, 7.0) == 6.0) ? TX(3998) : TX(3999)), TX(11), Value(600.0)}; invoke(t89104, NM(174), SITE(57566), t89105, uint32_t(7)); }); });
if (less(Value(d_47321), t_47266, 0)) {
(void)({ const Value t89106 = p_47252; ({ const Value t89107[] = {listed({listed({Value((a2_47323 - 0.012)), Value((b_47324 - 0.001))}), listed({Value((a2_47323 + 0.012)), Value((b_47324 + 0.016))})}), TX(4000), Value(0.0025)}; invoke(t89106, NM(117), SITE(57567), t89107, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// found 181944
Value f6400(Value c2_48560, Value d_48561) { Globals& G = *now_; 
const Value t92597 = c2_48560; needObject(t92597); Value P15_48562 = get(t92597, NM(892), SITE(59485)); Value G23_48563 = get(t92597, NM(678), SITE(59486)); Value w_48564 = ({ const Value t92598[] = {G23_48563}; call(G.screen4_6260, undefined, t92598, uint32_t(1)); }); Value y_48565 = ({ const Value t92599[] = {TX(3155), add(get(get(get(P15_48562, NM(81), SITE(59487)), NM(2469), SITE(59488)), NM(7), SITE(59489)), Value(0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92599, uint32_t(3)); }); bool v_48566 = equal(get(d_48561, NM(152), SITE(59490)), TX(4686)); Value X_48567 = (equal(get(d_48561, NM(152), SITE(59494)), TX(2748)) ? add(get(G23_48563, NM(166), SITE(59491)), Value(0.75)) : Value(({ Value t92600 = add(element(w_48564, 0.0), Value(0.62)); Jmax(num(t92600), num(add(get(get(G23_48563, NM(149), SITE(59492)), NM(7), SITE(59493)), Value(0.1)))); })));
(void)({ const Value t92605 = ({ const Value t92603 = ({ const Value t92601 = y_48565; ({ const Value t92602[] = {TX(1125), Value(1.5), made(SHAPE(182), {TX(1078)})}; invoke(t92601, NM(1140), SITE(59495), t92602, uint32_t(3)); }); }); ({ const Value t92604[] = {X_48567, Value(1.0), made(SHAPE(182), {TX(1078)})}; invoke(t92603, NM(1136), SITE(59496), t92604, uint32_t(3)); }); }); ({ const Value t92606[] = {Value((-1.0))}; invoke(t92605, NM(169), SITE(59497), t92606, uint32_t(1)); }); });
Value t0_48568 = get(y_48565, NM(174), SITE(59498));
(void)({ const Value t92611 = ({ const Value t92609 = ({ const Value t92607 = y_48565; ({ const Value t92608[] = {TX(4392), Value(0.9)}; invoke(t92607, NM(1140), SITE(59499), t92608, uint32_t(2)); }); }); ({ const Value t92610[] = {TX(1385), Value(40.0)}; invoke(t92609, NM(1140), SITE(59500), t92610, uint32_t(2)); }); }); invoke(t92611, NM(101), SITE(59501), nullptr, uint32_t(0)); });
Value c1_48569 = add(t0_48568, Value(2.0)); Value c22_48570 = add(c1_48569, Value(3.4)); Value c3_48571 = add(c22_48570, Value(2.8)); Value len3_48572 = add(c3_48571, Value(3.0)); Value l_48573 = ({ Value t92612 = made(SHAPE(1050), {listed({TX(4687), TX(4688), TX(2), TX(4689)}), listed({TX(4690), TX(4691), TX(4692), TX(4693)}), listed({TX(4694), TX(4695), TX(4696), TX(4689)}), listed({TX(4697), TX(4698), TX(4699), TX(4689)})}); element(t92612, get(d_48561, NM(152), SITE(59502))); }); double hx7_48574 = (num(X_48567) - 0.39); double hy2_48575 = 1.24;
return made(SHAPE(1043), {len3_48572, listed({c1_48569, c22_48570, c3_48571}), Value(function(w6401, "view", 1, {c1_48569, c3_48571, P15_48562, c22_48570, Value(hx7_48574), Value(hy2_48575), d_48561, G23_48563}, 2)), Value(array()), ({ Arr* t92613 = array(2); t92613->push(listed({add(t0_48568, Value(0.8)), TX(1143)})); spread(t92613, (v_48566 ? Value(array()) : listed({listed({add(c3_48571, Value(0.04)), TX(1444)})}))); Value{t92613}; }), Value(function(w6402, "at", 1, {y_48565, t0_48568, w_48564, c3_48571, Value(v_48566), d_48561, G23_48563, Value(hx7_48574), Value(hy2_48575), l_48573, c22_48570}, 0))});
}
// view 182057
Value w6421(const Call& c) { (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value G23_48637 = c.fn->held_()[1]; const Value P15_48636 = c.fn->held_()[2];  Value t_48646 = c[0]; 
return ((v_48638 && less(t_48646, Value(7.0), 1)) ? listed({Value((num(get(G23_48637, NM(2149), SITE(59566))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48636, NM(186), SITE(59567)), Value(1.15), Value(1.35)}));
}
// function 182674
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49204 = c.fn->held_()[0];  Value p3_49214 = c[0]; 
return ({ const Value t93723[] = {p3_49214, made(SHAPE(1015), {Value(less(t_49204, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t93723, uint32_t(2)); });
}
// function 182947
Value w6646(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49451 = truthy(c.fn->held_()[0]); const Value i1_49436 = c.fn->held_()[1]; const Value i2_49437 = c.fn->held_()[2]; const Value c2_49435 = c.fn->held_()[3]; const Value G23_49438 = c.fn->held_()[4];  Value p2_49462 = c[0]; 
return f2053(p2_49462, (old3_49451 ? i1_49436 : i2_49437), made(SHAPE(1040), {Value(0.0), Value(((old3_49451 && equal(get(c2_49435, NM(425), SITE(60472)), TX(3159))) && equal(i1_49436, ({ const Value t94126[] = {get(G23_49438, NM(532), SITE(60473))}; call(G.bodyOf_127, undefined, t94126, uint32_t(1)); }))))}));
}
// function 194624
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value v_50221 = c[0]; Value n3_50222 = c[1]; 
return ({ const Value t95704 = G.host4_6791; ({ const Value t95705[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50222), v_50221})}; invoke(t95704, NM(2539), SITE(61742), t95705, uint32_t(2)); }); });
}
// function 195160
Value w6847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50296 = c[0]; 
return Value(({ Value t96040 = element(s2_50296, 1.0); less(t96040, add(get(get(get(G.S43_6810, NM(1146), SITE(62129)), NM(1565), SITE(62130)), NM(1853), SITE(62131)), Value(3.0)), 2); }));
}
// watch 128
Value w6967(const Call& c) { (void)c;      
return undefined;
}
// function 585
Value w7013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50774 = c[0]; 
return ({ Value t98545; t98545 = ({ const Value t98546 = get(self, NM(432), SITE(64826)); if (t98546.none()) goto L98544; ({ const Value t98547[] = {element(get(i_50774, NM(186), SITE(64827)), 0.0)}; invoke(t98546, NM(84), SITE(64828), t98547, uint32_t(1)); }); }); L98544: t98545; });
}
// vmax 1505
Value f7161(Value D11_51446, Value TOP17_51424, Value bodyOf3_51414) { 
Value own9_51447 = ({ const Value t99907 = element(TOP17_51424, ({ const Value t99906[] = {get(get(D11_51446, NM(1146), SITE(66054)), NM(532), SITE(66055))}; call(bodyOf3_51414, undefined, t99906, uint32_t(1)); })); truthy(t99907) ? t99907 : Value(0.0); }); Value v_51448 = ({ const Value t99908 = get(get(D11_51446, NM(1146), SITE(66056)), NM(2536), SITE(66057)); truthy(t99908) ? t99908 : Value(200.0); });
return (truthy(({ const Value t99909 = own9_51447; !truthy(t99909) ? t99909 : Value(less(v_51448, Value((num(own9_51447) * 1.02)), 2)); })) ? own9_51447 : Value((std::ceil(((num(v_51448) * 1.12) / 20.0)) * 20.0)));
}
// function 2322
Value w7228(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51866 = c.fn->held_()[0]; const Value N8_51871 = c.fn->held_()[1];  Value f3_51875 = c[0]; Value i_51876 = c[1]; 
return ({ const Value t101098 = p_51866; ({ const Value t101099[] = {element(element(get(self, NM(1262), SITE(66747)), i_51876), 0.0), element(element(get(self, NM(1262), SITE(66748)), i_51876), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51875, N8_51871}; invoke(t101098, NM(2753), SITE(66749), t101099, uint32_t(7)); }); });
}
// mix 4320
Value w7359(const Call& c) { (void)c;     Value a2_52763 = c[0]; Value b_52764 = c[1]; Value f3_52765 = c[2]; 
return add(a2_52763, Value(((num(b_52764) - num(a2_52763)) * num(f3_52765))));
}
// back 6751
Value w7609(const Call& c) { (void)c;     Value p_54061 = c[0]; Value S44_54062 = c[1]; Value D11_54063 = c[2]; 
(void)({ const Value t106724 = p_54061; ({ const Value t106725[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106724, NM(53), SITE(70262), t106725, uint32_t(8)); }); });
(void)({ const Value t106726 = p_54061; ({ const Value t106727[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106726, NM(488), SITE(70263), t106727, uint32_t(8)); }); });
for (Walk t106728(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106728.next();) { const Value t106729 = listOf(t106728.now()); Value l_54066 = element(t106729, 0.0); Value w_54067 = element(t106729, 1.0);
{
(void)({ const Value t106730 = p_54061; ({ const Value t106731[] = {l_54066, Value((-72.0)), w_54067, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106730, NM(488), SITE(70264), t106731, uint32_t(8)); }); });
(void)({ const Value t106732 = p_54061; ({ const Value t106733[] = {add(l_54066, Value(5.0)), Value((-67.0)), Value((num(w_54067) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106734 = p_54061; ({ const Value t106735[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106734, NM(335), SITE(70265), t106735, uint32_t(7)); }); }), TX(6660)}; invoke(t106732, NM(488), SITE(70266), t106733, uint32_t(7)); }); });
(void)({ const Value t106736 = get(p_54061, NM(7), SITE(70267)); invoke(t106736, NM(35), SITE(70268), nullptr, uint32_t(0)); });
(void)({ const Value t106737 = get(p_54061, NM(7), SITE(70269)); invoke(t106737, NM(121), SITE(70270), nullptr, uint32_t(0)); });
(void)({ const double t106738 = 0.35; set(get(p_54061, NM(7), SITE(70271)), NM(30), Value(t106738), SITE(70272)); t106738; });
{ double y_54068 = (-66.0);
for (; (y_54068 < 67.0); (void)(y_54068 = (y_54068 + 2.4))) {
(void)({ const Value t106740 = p_54061; ({ const Value t106741[] = {l_54066, Value(y_54068), w_54067, Value(0.8), TX(15)}; invoke(t106740, NM(120), SITE(70273), t106741, uint32_t(5)); }); });
} }
(void)({ const Value t106742 = get(p_54061, NM(7), SITE(70274)); invoke(t106742, NM(40), SITE(70275), nullptr, uint32_t(0)); });
}
}
double n3_54064 = ({ Value t106743 = get(S44_54062, NM(130), SITE(70276)); (num(t106743) / num(get(S44_54062, NM(2770), SITE(70277)))); }); double e_54065 = ((((108.0 / n3_54064) * num(get(p_54061, NM(152), SITE(70278)))) < 9.6) ? 2.0 : 1.0);
{ double i_54069 = 0.0;
for (; (i_54069 <= n3_54064); (void)(i_54069 = (i_54069 + e_54065))) {
(void)({ const Value t106745 = p_54061; ({ const Value t106746[] = {Value(toStr(Value(({ double t106748 = ({ double t106747 = i_54069; (t106747 * num(get(S44_54062, NM(2770), SITE(70279)))); }); (t106748 / num(get(S44_54062, NM(2750), SITE(70280)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_54069) / n3_54064))), Value(8.4), (({ double t106750 = ({ double t106749 = i_54069; (t106749 * num(get(S44_54062, NM(2770), SITE(70281)))); }); less(Value(t106750), get(S44_54062, NM(24), SITE(70282)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1375), {TX(5979), Value(700.0), TX(9)})}; invoke(t106745, NM(39), SITE(70283), t106746, uint32_t(6)); }); });
} }
(void)({ const Value t106751 = TX(6663); set(get(p_54061, NM(7), SITE(70284)), NM(289), t106751, SITE(70285)); t106751; });
(void)({ const double t106752 = 1.0; set(get(p_54061, NM(7), SITE(70286)), NM(290), Value(t106752), SITE(70287)); t106752; });
(void)({ const Value t106753 = get(p_54061, NM(7), SITE(70288)); ({ const Value t106754[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106753, NM(607), SITE(70289), t106754, uint32_t(4)); }); });
(void)({ const Value t106755 = p_54061; ({ const Value t106756[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106757 = get(S44_54062, NM(24), SITE(70290)); (num(t106757) / num(get(S44_54062, NM(130), SITE(70291)))); })))), TX(6661)}; invoke(t106755, NM(120), SITE(70292), t106756, uint32_t(5)); }); });
return undefined;
}
// function 7370
Value w7661(const Call& c) { (void)c;     Value c2_54394 = c[0]; 
return element(c2_54394, 0.0);
}
// tank 8022
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value i_54705 = c[0]; Value C7_54706 = c[1]; 
Value c2_54707 = ({ const Value t108169 = ({ const Value t108168[] = {i_54705}; call(G.norm_225, undefined, t108168, uint32_t(1)); }); ({ const Value t108170[] = {Value(function(w7745, "", 1, {}, 2))}; invoke(t108169, NM(208), SITE(71674), t108170, uint32_t(1)); }); }); Value D11_54708 = ({ const Value t108171[] = {i_54705, C7_54706}; call(G.chief_236, undefined, t108171, uint32_t(2)); });
return (truthy(c2_54707) ? listed({Value(({ Value t108172 = get(c2_54707, NM(7), SITE(71675)); (num(t108172) - num((truthy(get(c2_54707, NM(488), SITE(71678))) ? Value((num(element(get(c2_54707, NM(488), SITE(71676)), 0.0)) / 2.0)) : get(c2_54707, NM(61), SITE(71677))))); })), ({ Value t108173 = get(c2_54707, NM(7), SITE(71679)); add(t108173, (truthy(get(c2_54707, NM(488), SITE(71682))) ? Value((num(element(get(c2_54707, NM(488), SITE(71680)), 0.0)) / 2.0)) : get(c2_54707, NM(61), SITE(71681)))); })}) : (truthy(({ const Value t108174 = G.TOLD_232; ({ const Value t108175[] = {i_54705}; invoke(t108174, NM(84), SITE(71685), t108175, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54708, NM(7), SITE(71683))) - 4.0)), add(get(D11_54708, NM(7), SITE(71684)), Value(4.0))}) : null));
}
// trip 8123
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54775 = ({ Value t108297 = get(self, NM(762), SITE(71814)); (num(t108297) * num(get(G.U_21, NM(152), SITE(71815)))); });
return ((w_54775 < 1000.0) ? ({ const Value t108298 = Value(w_54775); ({ const Value t108299[] = {Value(1.0)}; invoke(t108298, NM(437), SITE(71816), t108299, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54775)))));
}
// function 8148
Value w7765(const Call& c) { (void)c;   const Value n3_54794 = c.fn->held_()[0]; const Value glow4_54783 = c.fn->held_()[1];  Value a2_54795 = c[0]; Value i_54796 = c[1]; 
return Value(Jmax(num(a2_54795), ((num(element(n3_54794, i_54796)) * num(glow4_54783)) * 0.92)));
}
// lanesOf 9540
Value w7899(const Call& c) { (void)c;     Value q2_55363 = c[0]; Value dir_55364 = c[1]; 
return Value(std::floor(num(add((less(dir_55364, Value(0.0), 1) ? get(q2_55363, NM(126), SITE(73161)) : get(q2_55363, NM(302), SITE(73162))), Value(0.02)))));
}
// line 9962
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55562 = c[0]; Value css12_55563 = c[1]; Value x_55564 = c[2]; Value y_55565 = c[3]; Value l_55566 = c[4]; Value col_55567 = c[5]; Value a2_55568 = c[6]; Value w_55569 = c[7]; 
Value g_55570 = ({ const Value t110279 = c2_55562; ({ const Value t110280[] = {x_55564, Value(0.0), add(x_55564, l_55566), Value(0.0)}; invoke(t110279, NM(301), SITE(73539), t110280, uint32_t(4)); }); });
(void)({ const Value t110281 = g_55570; ({ const Value t110282[] = {Value(0.0), ({ const Value t110283[] = {col_55567, a2_55568}; call(css12_55563, undefined, t110283, uint32_t(2)); })}; invoke(t110281, NM(45), SITE(73540), t110282, uint32_t(2)); }); });
(void)({ const Value t110284 = g_55570; ({ const Value t110285[] = {Value(0.35), ({ const Value t110286[] = {col_55567, Value((num(a2_55568) * 0.42))}; call(css12_55563, undefined, t110286, uint32_t(2)); })}; invoke(t110284, NM(45), SITE(73541), t110285, uint32_t(2)); }); });
(void)({ const Value t110287 = g_55570; ({ const Value t110288[] = {Value(1.0), ({ const Value t110289[] = {col_55567, Value(0.0)}; call(css12_55563, undefined, t110289, uint32_t(2)); })}; invoke(t110287, NM(45), SITE(73542), t110288, uint32_t(2)); }); });
(void)({ const Value t110290 = g_55570; set(c2_55562, NM(27), t110290, SITE(73543)); t110290; });
(void)({ const Value t110291 = c2_55562; invoke(t110291, NM(119), SITE(73544), nullptr, uint32_t(0)); });
(void)({ const Value t110292 = c2_55562; ({ const Value t110293[] = {x_55564, Value((num(y_55565) - (num(w_55569) / 2.0)))}; invoke(t110292, NM(326), SITE(73545), t110293, uint32_t(2)); }); });
(void)({ const Value t110294 = c2_55562; ({ const Value t110295[] = {add(x_55564, l_55566), Value((num(y_55565) - (num(w_55569) * 0.2)))}; invoke(t110294, NM(276), SITE(73546), t110295, uint32_t(2)); }); });
(void)({ const Value t110296 = c2_55562; ({ const Value t110297[] = {add(x_55564, l_55566), add(y_55565, Value((num(w_55569) * 0.2)))}; invoke(t110296, NM(276), SITE(73547), t110297, uint32_t(2)); }); });
(void)({ const Value t110298 = c2_55562; ({ const Value t110299[] = {x_55564, add(y_55565, Value((num(w_55569) / 2.0)))}; invoke(t110298, NM(276), SITE(73548), t110299, uint32_t(2)); }); });
(void)({ const Value t110300 = c2_55562; invoke(t110300, NM(204), SITE(73549), nullptr, uint32_t(0)); });
return undefined;
}
// function 10683
Value w8004(const Call& c) { (void)c;   const double k_56016 = num(c.fn->held_()[0]);  Value v_56017 = c[0]; 
return Value(Jmin(255.0, (num(v_56017) * k_56016)));
}
// function 11277
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56283 = c[0]; 
(void)({ const Value t111554[] = {K2_56278, Value((-66.0)), Value(30.0), Value((num(s2_56283) * 66.0)), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111554, uint32_t(6)); });
(void)({ const Value t111555[] = {K2_56278, listed({Value(40.0), Value(48.0), Value((num(s2_56283) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111555, uint32_t(5)); });
return undefined;
}
// nose 11751
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; 
(void)({ Value t111913 = ({ const Value t111912[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111912, uint32_t(4)); }); f97(P15_56426, t111913, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111914 = P15_56426; ({ const Value t111915[] = {({ const Value t111916[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111916, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111914, NM(128), SITE(74299), t111915, uint32_t(4)); }); });
(void)({ const Value t111917 = P15_56426; ({ const Value t111918[] = {TX(143), ({ const Value t111919[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111919, uint32_t(4)); })}; invoke(t111917, NM(133), SITE(74300), t111918, uint32_t(2)); }); });
Value d_56427 = ({ const Value t111920[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111920, uint32_t(7)); });
(void)({ const Value t111921[] = {P15_56426, d_56427, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111921, uint32_t(4)); });
(void)({ const Value t111922[] = {P15_56426, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111922, uint32_t(8)); });
(void)({ const Value t111923 = P15_56426; ({ const Value t111924[] = {d_56427, Value(1.1), TX(152), Value(0.8)}; invoke(t111923, NM(117), SITE(74301), t111924, uint32_t(4)); }); });
(void)({ const Value t111925[] = {P15_56426, ({ const Value t111926[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111926, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111925, uint32_t(4)); });
(void)({ const Value t111927 = P15_56426; ({ const Value t111928[] = {({ const Value t111929[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111929, uint32_t(4)); }), TX(70)}; invoke(t111927, NM(129), SITE(74302), t111928, uint32_t(2)); }); });
(void)f107(P15_56426, 70.0, 32.0, 3.5);
return undefined;
}
// back 12389
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
for (Walk t112542(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112542.next();) { const Value t112543 = listOf(t112542.now()); Value y_56550 = element(t112543, 0.0); Value x_56551 = element(t112543, 1.0);
(void)({ const Value t112544 = P15_56549; ({ const Value t112545[] = {({ const Value t112546[] = {Value((num(x_56551) - 4.0)), y_56550, add(x_56551, Value(3.0)), add(y_56550, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112546, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112544, NM(129), SITE(74488), t112545, uint32_t(3)); }); });
}
(void)({ const Value t112547 = P15_56549; ({ const Value t112548[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112547, NM(117), SITE(74489), t112548, uint32_t(4)); }); });
(void)({ const Value t112549 = P15_56549; ({ const Value t112550[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112549, NM(128), SITE(74490), t112550, uint32_t(4)); }); });
(void)({ const Value t112551[] = {P15_56549, ({ const Value t112552[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112552, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112551, uint32_t(5)); });
(void)({ const Value t112553 = P15_56549; ({ const Value t112554[] = {({ const Value t112555[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112555, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112553, NM(135), SITE(74491), t112554, uint32_t(4)); }); });
(void)({ const Value t112556[] = {P15_56549, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7286, undefined, t112556, uint32_t(7)); });
(void)({ const Value t112557[] = {P15_56549, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t112557, uint32_t(5)); });
(void)({ const Value t112558 = P15_56549; ({ const Value t112559[] = {({ const Value t112560[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112560, uint32_t(5)); }), TX(119)}; invoke(t112558, NM(116), SITE(74492), t112559, uint32_t(2)); }); });
(void)({ const Value t112561 = P15_56549; ({ const Value t112562[] = {({ const Value t112563[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112563, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112561, NM(116), SITE(74493), t112562, uint32_t(3)); }); });
(void)({ const Value t112564[] = {P15_56549, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7287, undefined, t112564, uint32_t(4)); });
(void)({ const Value t112565[] = {P15_56549, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112565, uint32_t(6)); });
(void)({ const Value t112566 = P15_56549; ({ const Value t112567[] = {TX(287), ({ const Value t112568[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112568, uint32_t(5)); })}; invoke(t112566, NM(133), SITE(74494), t112567, uint32_t(2)); }); });
(void)({ const Value t112569[] = {P15_56549, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112569, uint32_t(4)); });
return undefined;
}
// first 12911
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56629 = c[0]; Value back6_56630 = c[1]; 
Value t_56631 = TX(7047);
if (truthy(back6_56630)) {
(void)({ const Value t113158[] = {P15_56629, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t113158, uint32_t(7)); });
}
(void)({ const Value t113159 = P15_56629; ({ const Value t113160[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t113159, NM(128), SITE(74657), t113160, uint32_t(4)); }); });
Value men_56632 = (truthy(back6_56630) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56633 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t113161 = men_56632; ({ const Value t113162[] = {Value(function(w8202, "", 2, {P15_56629, back6_56630, hats_56633}, 2))}; invoke(t113161, NM(21), SITE(74658), t113162, uint32_t(1)); }); });
if (truthy(back6_56630)) {
for (Walk t113163(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t113163.next();) { Value x_56639 = t113163.now();
{
(void)({ const Value t113164 = P15_56629; ({ const Value t113165[] = {({ const Value t113166[] = {Value((num(x_56639) - 22.0)), Value(136.0), add(x_56639, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113166, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t113164, NM(116), SITE(74659), t113165, uint32_t(2)); }); });
(void)({ const Value t113167 = P15_56629; ({ const Value t113168[] = {({ const Value t113169[] = {Value((num(x_56639) - 22.0)), Value(136.0), add(x_56639, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113169, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113167, NM(127), SITE(74660), t113168, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113170 = P15_56629; ({ const Value t113171[] = {t_56631, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t113170, NM(116), SITE(74661), t113171, uint32_t(2)); }); });
(void)({ const Value t113172 = P15_56629; ({ const Value t113173[] = {t_56631, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113172, NM(127), SITE(74662), t113173, uint32_t(4)); }); });
(void)({ const Value t113174 = P15_56629; ({ const Value t113175[] = {t_56631, Value(0.5), TX(70), Value(0.5)}; invoke(t113174, NM(117), SITE(74663), t113175, uint32_t(4)); }); });
return undefined;
}
// back 13662
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56762 = c[0]; 
(void)f125(P15_56762, MISSING);
(void)({ const Value t113995 = P15_56762; ({ const Value t113996[] = {({ const Value t113997[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113997, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113995, NM(116), SITE(74892), t113996, uint32_t(2)); }); });
(void)({ const Value t113998 = P15_56762; ({ const Value t113999[] = {({ const Value t114000[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t114000, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113998, NM(116), SITE(74893), t113999, uint32_t(2)); }); });
(void)({ const Value t114001 = P15_56762; ({ const Value t114002[] = {({ const Value t114003[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114003, uint32_t(5)); }), TX(129)}; invoke(t114001, NM(129), SITE(74894), t114002, uint32_t(2)); }); });
(void)f118(P15_56762, 132.0, undefined);
(void)({ const Value t114004[] = {P15_56762, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t114004, uint32_t(3)); });
return undefined;
}
// fit 14667
Value w8339(const Call& c) { (void)c;     Value tube8_56954 = c[0]; 
(void)({ const Value t114933[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(661), Value(8.0)}; call(tube8_56954, undefined, t114933, uint32_t(3)); });
(void)({ const Value t114934[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56954, undefined, t114934, uint32_t(5)); });
(void)({ const Value t114935[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56954, undefined, t114935, uint32_t(5)); });
return undefined;
}
// front 15241
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57074 = c[0]; 
const Value t115747 = ({ const Value t115746[] = {P15_57074}; call(G.clad_554, undefined, t115746, uint32_t(1)); }); needObject(t115747); Value sk_57075 = get(t115747, NM(2890), SITE(75509)); Value jac_57076 = get(t115747, NM(406), SITE(75510)); Value legs_57077 = get(t115747, NM(407), SITE(75511)); Value helm_57078 = get(t115747, NM(281), SITE(75512));
(void)({ const Value t115748[] = {P15_57074, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57075, Value(7.4), sk_57075}; call(G.arm_550, undefined, t115748, uint32_t(7)); });
(void)({ const Value t115749[] = {P15_57074, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_57076}; call(G.trunk_551, undefined, t115749, uint32_t(6)); });
if (!truthy(get(get(P15_57074, NM(171), SITE(75513)), NM(172), SITE(75514)))) {
{
(void)({ const Value t115750 = P15_57074; ({ const Value t115751[] = {TX(7199), Value(10.4), jac_57076, Value(1.0)}; invoke(t115750, NM(128), SITE(75515), t115751, uint32_t(4)); }); });
(void)({ const Value t115752 = P15_57074; ({ const Value t115753[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115752, NM(117), SITE(75516), t115753, uint32_t(4)); }); });
}
}
(void)({ const Value t115754[] = {P15_57074, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_57077, Value(13.0)}; call(G.leg_549, undefined, t115754, uint32_t(6)); });
(void)({ const Value t115755[] = {P15_57074, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115755, uint32_t(3)); });
Value s2_57079 = ({ const Value t115756[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115756, uint32_t(8)); });
(void)({ const Value t115757 = P15_57074; ({ const Value t115758[] = {s2_57079, TX(120)}; invoke(t115757, NM(116), SITE(75517), t115758, uint32_t(2)); }); });
(void)({ const Value t115759 = P15_57074; ({ const Value t115760[] = {s2_57079, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115759, NM(127), SITE(75518), t115760, uint32_t(4)); }); });
(void)({ const Value t115761 = P15_57074; ({ const Value t115762[] = {s2_57079, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115761, NM(131), SITE(75519), t115762, uint32_t(4)); }); });
(void)({ const Value t115763 = P15_57074; ({ const Value t115764[] = {s2_57079, Value(0.6), TX(123), Value(0.7)}; invoke(t115763, NM(117), SITE(75520), t115764, uint32_t(4)); }); });
(void)({ const Value t115765 = P15_57074; ({ const Value t115766[] = {({ const Value t115767[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115767, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115765, NM(116), SITE(75521), t115766, uint32_t(3)); }); });
(void)({ const Value t115768 = P15_57074; ({ const Value t115769[] = {({ const Value t115770[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115770, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115768, NM(129), SITE(75522), t115769, uint32_t(3)); }); });
Value f3_57080 = TX(7201);
(void)({ const Value t115771 = P15_57074; ({ const Value t115772[] = {f3_57080, TX(120)}; invoke(t115771, NM(116), SITE(75523), t115772, uint32_t(2)); }); });
(void)({ const Value t115773 = P15_57074; ({ const Value t115774[] = {f3_57080, Value(0.5), TX(123), Value(0.7)}; invoke(t115773, NM(117), SITE(75524), t115774, uint32_t(4)); }); });
(void)({ const Value t115775 = P15_57074; ({ const Value t115776[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115775, NM(128), SITE(75525), t115776, uint32_t(4)); }); });
(void)({ const Value t115777[] = {P15_57074, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115777, uint32_t(4)); });
Value h4_57081 = ({ const Value t115778[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115778, uint32_t(4)); });
(void)({ const Value t115779 = P15_57074; ({ const Value t115780[] = {h4_57081, TX(120)}; invoke(t115779, NM(116), SITE(75526), t115780, uint32_t(2)); }); });
(void)({ const Value t115781 = P15_57074; ({ const Value t115782[] = {h4_57081, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115781, NM(127), SITE(75527), t115782, uint32_t(4)); }); });
(void)({ const Value t115783 = P15_57074; ({ const Value t115784[] = {h4_57081, Value(0.5), TX(123), Value(0.7)}; invoke(t115783, NM(117), SITE(75528), t115784, uint32_t(4)); }); });
(void)({ const Value t115785 = P15_57074; ({ const Value t115786[] = {({ const Value t115787[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115787, uint32_t(3)); }), TX(116)}; invoke(t115785, NM(116), SITE(75529), t115786, uint32_t(2)); }); });
(void)({ const Value t115788 = P15_57074; ({ const Value t115789[] = {({ const Value t115790[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115790, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115788, NM(117), SITE(75530), t115789, uint32_t(4)); }); });
(void)({ const Value t115791 = P15_57074; ({ const Value t115792[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115791, NM(133), SITE(75531), t115792, uint32_t(3)); }); });
(void)({ const Value t115793 = P15_57074; ({ const Value t115794[] = {TX(143), ({ const Value t115795[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115795, uint32_t(4)); })}; invoke(t115793, NM(133), SITE(75532), t115794, uint32_t(2)); }); });
(void)({ const Value t115796[] = {P15_57074, Value(145.0), Value(1.0), sk_57075, helm_57078}; call(G.head_555, undefined, t115796, uint32_t(5)); });
(void)f78(P15_57074, get(get(P15_57074, NM(171), SITE(75533)), NM(1951), SITE(75534)), TX(132));
return undefined;
}
// moonrig 15685
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57147 = c[0]; 
return f109(({ Obj* t116205 = object(5); t116205->put(NM(152), Value(0.35)); t116205->put(NM(142), G.BOX_467); t116205->put(NM(271), TX(13)); copyInto(t116205, q2_57147); t116205->put(NM(147), ({ Obj* t116206 = object(2); t116206->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t116206, ({ const Value t116207 = get(q2_57147, NM(147), SITE(75664)); truthy(t116207) ? t116207 : Value(object()); })); Value{t116206}; })); Value{t116205}; }));
}
// back 16030
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57231 = c[0]; 
(void)({ const Value t116608[] = {P15_57231, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116608, uint32_t(5)); });
(void)({ const Value t116609[] = {P15_57231, ({ const Value t116610[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116610, uint32_t(4)); }), Value(function(w8436, "", 0, {P15_57231}, 2))}; call(G.inside3_452, undefined, t116609, uint32_t(3)); });
(void)({ const Value t116611[] = {P15_57231, TX(60), ({ const Value t116612[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116612, uint32_t(5)); })}; call(G.strip_564, undefined, t116611, uint32_t(3)); });
(void)({ const Value t116613[] = {P15_57231, TX(143), ({ const Value t116614[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116614, uint32_t(5)); })}; call(G.strip_564, undefined, t116613, uint32_t(3)); });
return undefined;
}
// s 16253
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value t_57268 = c[0]; 
return ({ const Value t116787[] = {t_57268, Value(function(w8461, "", 0, {t_57268}, 2))}; call(G.memo_573, undefined, t116787, uint32_t(2)); });
}
// lineTo 18510
Value w8540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57825 = c[0]; Value y_57826 = c[1]; 
if (!truthy(get(self, NM(779), SITE(77397)))) {
return ({ const Value t121249 = self; ({ const Value t121250[] = {x_57825, y_57826}; invoke(t121249, NM(326), SITE(77398), t121250, uint32_t(2)); }); });
}
const Value t121251 = listOf(get(self, NM(81), SITE(77399))); Value a2_57827 = element(t121251, 0.0); Value b_57828 = element(t121251, 1.0); double n3_57829 = Jmax(1.0, std::ceil((({ double t121252 = (num(x_57825) - num(a2_57827)); Jhypot(t121252, (num(y_57826) - num(b_57828))); }) / 3.0)));
{ double e_57830 = 1.0;
for (; (e_57830 <= n3_57829); (e_57830 = (e_57830 + 1.0))) {
(void)({ const Value t121254 = get(self, NM(779), SITE(77400)); ({ const Value t121255[] = {listed({add(a2_57827, Value((({ double t121256 = (num(x_57825) - num(a2_57827)); (t121256 * e_57830); }) / n3_57829))), add(b_57828, Value((({ double t121257 = (num(y_57826) - num(b_57828)); (t121257 * e_57830); }) / n3_57829)))})}; invoke(t121254, NM(2), SITE(77401), t121255, uint32_t(1)); }); });
} }
return undefined;
}
// p 19721
Value f8572(double a2_57950, double u_57951, Value l_57948) { Globals& G = *now_; 
return ({ const Value t121468[] = {({ const Value t121469[] = {get(l_57948, NM(252), SITE(77506)), get(l_57948, NM(265), SITE(77507)), Value(a2_57950)}; call(G.add_626, undefined, t121469, uint32_t(3)); }), get(l_57948, NM(266), SITE(77508)), Value(u_57951)}; call(G.add_626, undefined, t121468, uint32_t(3)); });
}
// function 19748
Value w8577(const Call& c) { (void)c;   const Value b_57970 = c.fn->held_()[0]; const Value c2_57971 = c.fn->held_()[1]; const Value a2_57969 = c.fn->held_()[2]; const double t_57968 = num(c.fn->held_()[3]); const Value d_57972 = c.fn->held_()[4];  Value j_57973 = c[0]; 
return Value((0.5 * ({ double t121491 = ({ double t121487 = ({ double t121483 = (2.0 * num(element(b_57970, j_57973))); (t121483 + (({ Value t121482 = element(c2_57971, j_57973); (num(t121482) - num(element(a2_57969, j_57973))); }) * t_57968)); }); (t121487 + ((({ double t121486 = ({ double t121485 = ({ double t121484 = (2.0 * num(element(a2_57969, j_57973))); (t121484 - (5.0 * num(element(b_57970, j_57973)))); }); (t121485 + (4.0 * num(element(c2_57971, j_57973)))); }); (t121486 - num(element(d_57972, j_57973))); }) * t_57968) * t_57968)); }); (t121491 + (num(({ double t121490 = ({ double t121489 = ({ double t121488 = (3.0 * num(element(b_57970, j_57973))); (t121488 - num(element(a2_57969, j_57973))); }); (t121489 - (3.0 * num(element(c2_57971, j_57973)))); }); add(Value(t121490), element(d_57972, j_57973)); })) * Jpow(t_57968, 3.0))); })));
}
// function 23994
Value w8666(const Call& c) { (void)c;     Value q2_58228 = c[0]; 
Value n3_58229 = ({ const Value t122030 = ({ const Value t122029 = ({ const Value t122027 = q2_58228; ({ const Value t122028[] = {regex(TX(256), "g")}; invoke(t122027, NM(309), SITE(77852), t122028, uint32_t(1)); }); }); truthy(t122029) ? t122029 : Value(array()); }); ({ const Value t122031[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t122030, NM(16), SITE(77853), t122031, uint32_t(1)); }); }); Value x_58230 = ({ const Value t122032 = n3_58229; ({ const Value t122033[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t122032, NM(16), SITE(77854), t122033, uint32_t(1)); }); }); Value y_58231 = ({ const Value t122034 = n3_58229; ({ const Value t122035[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t122034, NM(16), SITE(77855), t122035, uint32_t(1)); }); });
return listed({({ const Value t122036 = global(NM(14), SITE(77856)); ({ Arr* t122037 = array(1); spread(t122037, x_58230); const Value t122037r = invoke(t122036, NM(134), SITE(77857), t122037->a, uint32_t(t122037->n)); keep(t122037); t122037r; }); }), ({ const Value t122038 = global(NM(14), SITE(77858)); ({ Arr* t122039 = array(1); spread(t122039, y_58231); const Value t122039r = invoke(t122038, NM(134), SITE(77859), t122039->a, uint32_t(t122039->n)); keep(t122039); t122039r; }); }), ({ const Value t122040 = global(NM(14), SITE(77860)); ({ Arr* t122041 = array(1); spread(t122041, x_58230); const Value t122041r = invoke(t122040, NM(130), SITE(77861), t122041->a, uint32_t(t122041->n)); keep(t122041); t122041r; }); }), ({ const Value t122042 = global(NM(14), SITE(77862)); ({ Arr* t122043 = array(1); spread(t122043, y_58231); const Value t122043r = invoke(t122042, NM(130), SITE(77863), t122043->a, uint32_t(t122043->n)); keep(t122043); t122043r; }); })});
}
// D11 25405
double f8708(Value p_58322, Value q2_58323) { 
return ({ const double t122267 = ({ double t122266 = ({ Value t122264 = element(p_58322, 0.0); (num(t122264) - num(element(q2_58323, 0.0))); }); Jhypot(t122266, ({ Value t122265 = element(p_58322, 1.0); (num(t122265) - num(element(q2_58323, 1.0))); })); }); truthy(t122267) ? t122267 : 0.000001; });
}
// D11 25440
double f8719(Value m3_58372, Value n3_58373) { 
return ({ const double t122310 = ({ double t122309 = ({ Value t122307 = element(m3_58372, 0.0); (num(t122307) - num(element(n3_58373, 0.0))); }); Jhypot(t122309, ({ Value t122308 = element(m3_58372, 1.0); (num(t122308) - num(element(n3_58373, 1.0))); })); }); truthy(t122310) ? t122310 : 0.000001; });
}
// dash 26284
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58585 = c[0]; 
(void)({ const Value t124082 = P15_58585; ({ const Value t124083[] = {({ const Value t124084[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124084, uint32_t(5)); }), TX(70)}; invoke(t124082, NM(116), SITE(78557), t124083, uint32_t(2)); }); });
(void)({ const Value t124085 = P15_58585; ({ const Value t124086[] = {({ const Value t124087[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124087, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124085, NM(127), SITE(78558), t124086, uint32_t(4)); }); });
(void)({ const Value t124088 = P15_58585; ({ const Value t124089[] = {({ const Value t124090[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124090, uint32_t(4)); }), TX(70)}; invoke(t124088, NM(116), SITE(78559), t124089, uint32_t(2)); }); });
Value d_58586 = ({ const Value t124091[] = {TX(8508)}; call(G.shut_739, undefined, t124091, uint32_t(1)); });
(void)({ const Value t124092 = P15_58585; ({ const Value t124093[] = {d_58586, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t124092, NM(116), SITE(78560), t124093, uint32_t(2)); }); });
(void)({ const Value t124094 = P15_58585; ({ const Value t124095[] = {d_58586, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t124094, NM(127), SITE(78561), t124095, uint32_t(4)); }); });
(void)({ const Value t124096 = P15_58585; ({ const Value t124097[] = {({ const Value t124098[] = {TX(8509)}; call(G.shut_739, undefined, t124098, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124096, NM(127), SITE(78562), t124097, uint32_t(4)); }); });
(void)({ const Value t124099 = P15_58585; ({ const Value t124100[] = {({ const Value t124101[] = {TX(8510)}; call(G.shut_739, undefined, t124101, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t124099, NM(127), SITE(78563), t124100, uint32_t(4)); }); });
(void)({ const Value t124102 = P15_58585; ({ const Value t124103[] = {({ const Value t124104[] = {TX(8511)}; call(G.run2_740, undefined, t124104, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124102, NM(117), SITE(78564), t124103, uint32_t(4)); }); });
(void)({ const Value t124105 = P15_58585; ({ const Value t124106[] = {({ const Value t124107[] = {TX(8512)}; call(G.run2_740, undefined, t124107, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124105, NM(117), SITE(78565), t124106, uint32_t(4)); }); });
(void)({ const Value t124108 = P15_58585; ({ const Value t124109[] = {({ const Value t124110[] = {TX(8513)}; call(G.shut_739, undefined, t124110, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t124108, NM(116), SITE(78566), t124109, uint32_t(2)); }); });
(void)({ const Value t124111 = P15_58585; ({ const Value t124112[] = {({ const Value t124113[] = {TX(8514)}; call(G.run2_740, undefined, t124113, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t124111, NM(117), SITE(78567), t124112, uint32_t(4)); }); });
(void)({ const Value t124114[] = {P15_58585, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124114, uint32_t(7)); });
(void)({ const Value t124115 = P15_58585; ({ const Value t124116[] = {({ const Value t124117[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t124117, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124115, NM(116), SITE(78568), t124116, uint32_t(2)); }); });
(void)({ const Value t124118 = P15_58585; ({ const Value t124119[] = {({ const Value t124120[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t124120, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t124118, NM(116), SITE(78569), t124119, uint32_t(2)); }); });
(void)({ const Value t124121 = P15_58585; ({ const Value t124122[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t124121, NM(117), SITE(78570), t124122, uint32_t(4)); }); });
(void)({ const Value t124123 = P15_58585; ({ const Value t124124[] = {({ const Value t124125[] = {TX(8516)}; call(G.shut_739, undefined, t124125, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t124123, NM(127), SITE(78571), t124124, uint32_t(4)); }); });
(void)({ const Value t124126[] = {P15_58585, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124126, uint32_t(7)); });
(void)({ const Value t124127[] = {P15_58585, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124127, uint32_t(7)); });
(void)({ const Value t124128 = P15_58585; ({ const Value t124129[] = {({ const Value t124130[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t124130, uint32_t(5)); }), TX(70)}; invoke(t124128, NM(116), SITE(78572), t124129, uint32_t(2)); }); });
(void)({ const Value t124131 = P15_58585; ({ const Value t124132[] = {({ const Value t124133[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t124133, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t124131, NM(116), SITE(78573), t124132, uint32_t(3)); }); });
(void)({ const Value t124134 = P15_58585; ({ const Value t124135[] = {({ const Value t124136[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124136, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124134, NM(116), SITE(78574), t124135, uint32_t(3)); }); });
(void)({ const Value t124137 = P15_58585; ({ const Value t124138[] = {({ const Value t124139[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124139, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124137, NM(116), SITE(78575), t124138, uint32_t(3)); }); });
(void)({ const Value t124140 = P15_58585; ({ const Value t124141[] = {({ const Value t124142[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t124142, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t124140, NM(116), SITE(78576), t124141, uint32_t(2)); }); });
for (Walk t124143(listed({Value(33.4), Value(41.8), Value(50.2)})); t124143.next();) { Value x_58587 = t124143.now();
{
(void)({ const Value t124144 = P15_58585; ({ const Value t124145[] = {({ const Value t124146[] = {x_58587, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t124146, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t124144, NM(116), SITE(78577), t124145, uint32_t(2)); }); });
(void)({ const Value t124147 = P15_58585; ({ const Value t124148[] = {glue({TX(89), x_58587, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t124147, NM(117), SITE(78578), t124148, uint32_t(4)); }); });
}
}
(void)({ const Value t124149 = P15_58585; ({ const Value t124150[] = {({ const Value t124151[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124151, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t124149, NM(116), SITE(78579), t124150, uint32_t(3)); }); });
return undefined;
}
// function 26628
Value w8769(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58634 = c.fn->held_()[0];   
Value b_58635 = ({ const Value t124812[] = {G.U60r_771}; call(G.half_737, undefined, t124812, uint32_t(1)); });
(void)({ const Value t124813[] = {P15_58634, b_58635, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124813, uint32_t(6)); });
(void)({ const Value t124814[] = {P15_58634, ({ const Value t124815[] = {TX(8658)}; call(G.half_737, undefined, t124815, uint32_t(1)); }), ({ const Value t124816[] = {TX(8659)}; call(G.half_737, undefined, t124816, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124814, uint32_t(5)); });
for (Walk t124817(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124817.next();) { Value y_58636 = t124817.now();
(void)({ const Value t124818 = P15_58634; ({ const Value t124819[] = {({ const Value t124820[] = {glue({TX(8485), add(y_58636, Value(0.4)), TX(67), Value((66.0 - ((num(y_58636) - 93.0) * 0.6))), TX(1), y_58636})}; call(G.arch_738, undefined, t124820, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124818, NM(117), SITE(78793), t124819, uint32_t(4)); }); });
}
(void)({ const Value t124821 = P15_58634; ({ const Value t124822[] = {({ const Value t124823[] = {TX(8660)}; call(G.half_737, undefined, t124823, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124821, NM(127), SITE(78794), t124822, uint32_t(4)); }); });
(void)({ const Value t124824 = P15_58634; ({ const Value t124825[] = {({ const Value t124826[] = {TX(8661)}; call(G.arch_738, undefined, t124826, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124824, NM(117), SITE(78795), t124825, uint32_t(4)); }); });
(void)({ const Value t124827 = P15_58634; ({ const Value t124828[] = {({ const Value t124829[] = {TX(8662)}; call(G.run2_740, undefined, t124829, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124827, NM(128), SITE(78796), t124828, uint32_t(4)); }); });
(void)({ const Value t124830 = P15_58634; ({ const Value t124831[] = {({ const Value t124832[] = {TX(8663)}; call(G.half_737, undefined, t124832, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124830, NM(127), SITE(78797), t124831, uint32_t(4)); }); });
(void)({ const Value t124833 = P15_58634; ({ const Value t124834[] = {({ const Value t124835[] = {TX(8664)}; call(G.shut_739, undefined, t124835, uint32_t(1)); }), TX(70)}; invoke(t124833, NM(129), SITE(78798), t124834, uint32_t(2)); }); });
(void)({ const Value t124836 = P15_58634; ({ const Value t124837[] = {({ const Value t124838[] = {TX(8665)}; call(G.shut_739, undefined, t124838, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124836, NM(129), SITE(78799), t124837, uint32_t(2)); }); });
(void)({ const Value t124839 = P15_58634; ({ const Value t124840[] = {TX(60), ({ const Value t124841[] = {TX(8666)}; call(G.shut_739, undefined, t124841, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124839, NM(133), SITE(78800), t124840, uint32_t(3)); }); });
(void)({ const Value t124842 = P15_58634; ({ const Value t124843[] = {TX(143), ({ const Value t124844[] = {TX(8667)}; call(G.shut_739, undefined, t124844, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124842, NM(133), SITE(78801), t124843, uint32_t(3)); }); });
(void)({ const Value t124845 = P15_58634; ({ const Value t124846[] = {TX(144), ({ const Value t124847[] = {TX(8668)}; call(G.shut_739, undefined, t124847, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124845, NM(133), SITE(78802), t124846, uint32_t(3)); }); });
for (Walk t124848(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124848.next();) { Value y_58637 = t124848.now();
(void)({ const Value t124849 = P15_58634; ({ const Value t124850[] = {glue({TX(8669), y_58637, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124849, NM(128), SITE(78803), t124850, uint32_t(4)); }); });
}
(void)({ const Value t124851 = P15_58634; ({ const Value t124852[] = {({ const Value t124853[] = {TX(8671)}; call(G.shut_739, undefined, t124853, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124851, NM(135), SITE(78804), t124852, uint32_t(4)); }); });
(void)({ const Value t124854 = P15_58634; ({ const Value t124855[] = {({ const Value t124856[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124856, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124854, NM(116), SITE(78805), t124855, uint32_t(3)); }); });
(void)({ const Value t124857 = P15_58634; ({ const Value t124858[] = {({ const Value t124859[] = {TX(8672)}; call(G.arch_738, undefined, t124859, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124857, NM(117), SITE(78806), t124858, uint32_t(4)); }); });
(void)({ const Value t124860 = P15_58634; ({ const Value t124861[] = {({ const Value t124862[] = {TX(8673)}; call(G.half_737, undefined, t124862, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124860, NM(127), SITE(78807), t124861, uint32_t(4)); }); });
(void)({ const Value t124863 = P15_58634; ({ const Value t124864[] = {({ const Value t124865[] = {TX(8674)}; call(G.arch_738, undefined, t124865, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124863, NM(117), SITE(78808), t124864, uint32_t(4)); }); });
(void)({ const Value t124866 = P15_58634; ({ const Value t124867[] = {({ const Value t124868[] = {TX(8675)}; call(G.arch_738, undefined, t124868, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124866, NM(117), SITE(78809), t124867, uint32_t(4)); }); });
return undefined;
}
// rear 26762
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58652 = c[0]; 
(void)({ const Value t125075 = P15_58652; ({ const Value t125076[] = {({ const Value t125077[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t125077, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t125075, NM(127), SITE(78879), t125076, uint32_t(4)); }); });
(void)({ const Value t125078 = P15_58652; ({ const Value t125079[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125078, NM(150), SITE(78880), t125079, uint32_t(3)); }); });
(void)({ const Value t125080 = P15_58652; ({ const Value t125081[] = {({ const Value t125082[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t125082, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t125080, NM(127), SITE(78881), t125081, uint32_t(4)); }); });
(void)({ const Value t125083 = P15_58652; ({ const Value t125084[] = {({ const Value t125085[] = {TX(8717)}; call(G.shut_739, undefined, t125085, uint32_t(1)); }), TX(128)}; invoke(t125083, NM(116), SITE(78882), t125084, uint32_t(2)); }); });
(void)({ const Value t125086 = P15_58652; ({ const Value t125087[] = {({ const Value t125088[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t125088, uint32_t(4)); }), TX(70)}; invoke(t125086, NM(116), SITE(78883), t125087, uint32_t(2)); }); });
Value b_58653 = ({ const Value t125089[] = {TX(8718)}; call(G.half_737, undefined, t125089, uint32_t(1)); });
(void)({ const Value t125090[] = {P15_58652, b_58653, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t125090, uint32_t(6)); });
(void)({ const Value t125091 = P15_58652; ({ const Value t125092[] = {({ const Value t125093[] = {TX(8719)}; call(G.half_737, undefined, t125093, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125091, NM(127), SITE(78884), t125092, uint32_t(4)); }); });
(void)({ const Value t125094 = P15_58652; ({ const Value t125095[] = {({ const Value t125096[] = {TX(8720)}; call(G.arch_738, undefined, t125096, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125094, NM(117), SITE(78885), t125095, uint32_t(4)); }); });
(void)({ const Value t125097 = P15_58652; ({ const Value t125098[] = {({ const Value t125099[] = {TX(8721)}; call(G.arch_738, undefined, t125099, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t125097, NM(117), SITE(78886), t125098, uint32_t(4)); }); });
(void)({ const Value t125100[] = {P15_58652, ({ const Value t125101[] = {TX(8722)}; call(G.half_737, undefined, t125101, uint32_t(1)); }), ({ const Value t125102[] = {TX(8723)}; call(G.half_737, undefined, t125102, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t125100, uint32_t(5)); });
(void)({ const Value t125103 = P15_58652; ({ const Value t125104[] = {({ const Value t125105[] = {TX(8724)}; call(G.arch_738, undefined, t125105, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125103, NM(117), SITE(78887), t125104, uint32_t(4)); }); });
(void)({ const Value t125106 = P15_58652; ({ const Value t125107[] = {({ const Value t125108[] = {TX(8725)}; call(G.half_737, undefined, t125108, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t125106, NM(127), SITE(78888), t125107, uint32_t(4)); }); });
(void)({ const Value t125109 = P15_58652; ({ const Value t125110[] = {({ const Value t125111[] = {TX(8726)}; call(G.run2_740, undefined, t125111, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125109, NM(128), SITE(78889), t125110, uint32_t(4)); }); });
(void)({ const Value t125112 = P15_58652; ({ const Value t125113[] = {({ const Value t125114[] = {TX(8727)}; call(G.half_737, undefined, t125114, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; invoke(t125112, NM(127), SITE(78890), t125113, uint32_t(4)); }); });
(void)({ const Value t125115 = P15_58652; ({ const Value t125116[] = {({ const Value t125117[] = {TX(8728)}; call(G.arch_738, undefined, t125117, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t125115, NM(117), SITE(78891), t125116, uint32_t(4)); }); });
(void)({ const Value t125118 = P15_58652; ({ const Value t125119[] = {({ const Value t125120[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t125120, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125118, NM(127), SITE(78892), t125119, uint32_t(4)); }); });
(void)({ const Value t125121 = P15_58652; ({ const Value t125122[] = {({ const Value t125123[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t125123, uint32_t(3)); }), TX(70)}; invoke(t125121, NM(116), SITE(78893), t125122, uint32_t(2)); }); });
(void)({ const Value t125124 = P15_58652; ({ const Value t125125[] = {({ const Value t125126[] = {TX(8729)}; call(G.shut_739, undefined, t125126, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125124, NM(129), SITE(78894), t125125, uint32_t(2)); }); });
(void)({ const Value t125127 = P15_58652; ({ const Value t125128[] = {({ const Value t125129[] = {TX(8730)}; call(G.shut_739, undefined, t125129, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t125127, NM(135), SITE(78895), t125128, uint32_t(4)); }); });
(void)({ const Value t125130 = P15_58652; ({ const Value t125131[] = {TX(143), ({ const Value t125132[] = {TX(8731)}; call(G.shut_739, undefined, t125132, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t125130, NM(133), SITE(78896), t125131, uint32_t(3)); }); });
(void)({ const Value t125133 = P15_58652; ({ const Value t125134[] = {TX(60), ({ const Value t125135[] = {TX(8732)}; call(G.shut_739, undefined, t125135, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t125133, NM(133), SITE(78897), t125134, uint32_t(3)); }); });
(void)({ const Value t125136 = P15_58652; ({ const Value t125137[] = {TX(279), ({ const Value t125138[] = {TX(8733)}; call(G.shut_739, undefined, t125138, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125136, NM(133), SITE(78898), t125137, uint32_t(3)); }); });
(void)({ const Value t125139 = P15_58652; ({ const Value t125140[] = {({ const Value t125141[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125141, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125139, NM(129), SITE(78899), t125140, uint32_t(3)); }); });
(void)({ const Value t125142 = P15_58652; ({ const Value t125143[] = {({ const Value t125144[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t125144, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t125142, NM(129), SITE(78900), t125143, uint32_t(2)); }); });
(void)({ const Value t125145 = P15_58652; ({ const Value t125146[] = {({ const Value t125147[] = {TX(8734)}; call(G.shut_739, undefined, t125147, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t125145, NM(135), SITE(78901), t125146, uint32_t(4)); }); });
(void)({ const Value t125148 = P15_58652; ({ const Value t125149[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t125148, NM(136), SITE(78902), t125149, uint32_t(4)); }); });
(void)({ const Value t125150 = P15_58652; ({ const Value t125151[] = {({ const Value t125152[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t125152, uint32_t(5)); }), TX(70)}; invoke(t125150, NM(116), SITE(78903), t125151, uint32_t(2)); }); });
(void)({ const Value t125153 = P15_58652; ({ const Value t125154[] = {({ const Value t125155[] = {TX(8735)}; call(G.arch_738, undefined, t125155, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t125153, NM(117), SITE(78904), t125154, uint32_t(4)); }); });
Value u_58654 = ({ const Value t125156[] = {TX(8736)}; call(G.half_737, undefined, t125156, uint32_t(1)); });
(void)({ const Value t125157 = P15_58652; ({ const Value t125158[] = {u_58654, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125157, NM(127), SITE(78905), t125158, uint32_t(4)); }); });
(void)({ const Value t125159 = P15_58652; ({ const Value t125160[] = {u_58654, Value(0.4), TX(70), Value(0.7)}; invoke(t125159, NM(117), SITE(78906), t125160, uint32_t(4)); }); });
(void)({ const Value t125161 = P15_58652; ({ const Value t125162[] = {({ const Value t125163[] = {TX(8737)}; call(G.arch_738, undefined, t125163, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125161, NM(117), SITE(78907), t125162, uint32_t(4)); }); });
(void)({ const Value t125164 = P15_58652; ({ const Value t125165[] = {({ const Value t125166[] = {TX(8738)}; call(G.run2_740, undefined, t125166, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125164, NM(128), SITE(78908), t125165, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value v_58794 = c[0]; 
return ({ const Value t126242[] = {({ const Value t126243 = v_58794; ({ const Value t126244[] = {TX(253), TX(2)}; invoke(t126243, NM(1662), SITE(79285), t126244, uint32_t(2)); }); })}; call(G.num4_779, undefined, t126242, uint32_t(1)); });
}
// t 29755
Value f8920(Value q2_59365, Value r4_59366, Value s3_59367, double z_59368) { 
if ((!truthy(q2_59365) || !truthy(s3_59367))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59369 = ({ const double t129456 = ({ double t129455 = ({ Value t129453 = element(r4_59366, 0.0); (num(t129453) - num(element(q2_59365, 0.0))); }); Jhypot(t129455, ({ Value t129454 = element(r4_59366, 1.0); (num(t129454) - num(element(q2_59365, 1.0))); })); }); truthy(t129456) ? t129456 : 1.0; }); double l2_59370 = ({ const double t129460 = ({ double t129459 = ({ Value t129457 = element(s3_59367, 0.0); (num(t129457) - num(element(r4_59366, 0.0))); }); Jhypot(t129459, ({ Value t129458 = element(s3_59367, 1.0); (num(t129458) - num(element(r4_59366, 1.0))); })); }); truthy(t129460) ? t129460 : 1.0; }); double k_59371 = ((z_59368 / 3.0) / (l1_59369 + l2_59370));
return listed({Value((({ Value t129461 = element(s3_59367, 0.0); (num(t129461) - num(element(q2_59365, 0.0))); }) * k_59371)), Value((({ Value t129462 = element(s3_59367, 1.0); (num(t129462) - num(element(q2_59365, 1.0))); }) * k_59371))});
}
// front 30038
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59494 = c[0]; 
(void)({ const Value t129946 = P15_59494; ({ const Value t129947[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129946, NM(150), SITE(80747), t129947, uint32_t(3)); }); });
(void)({ const Value t129948 = P15_59494; ({ const Value t129949[] = {TX(9622), TX(70)}; invoke(t129948, NM(116), SITE(80748), t129949, uint32_t(2)); }); });
Value O2_59495 = ({ const Value t129950[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129950, uint32_t(1)); });
(void)({ const Value t129951[] = {P15_59494, O2_59495, Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129951, uint32_t(5)); });
(void)({ const Value t129952[] = {P15_59494, ({ const Value t129953[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129953, uint32_t(1)); }), ({ const Value t129954[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129954, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129952, uint32_t(5)); });
(void)({ const Value t129955 = P15_59494; ({ const Value t129956[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129955, NM(117), SITE(80749), t129956, uint32_t(3)); }); });
(void)({ const Value t129957 = P15_59494; ({ const Value t129958[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129957, NM(117), SITE(80750), t129958, uint32_t(3)); }); });
(void)({ const Value t129959 = P15_59494; ({ const Value t129960[] = {({ const Value t129961[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129961, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129959, NM(127), SITE(80751), t129960, uint32_t(4)); }); });
(void)({ const Value t129962 = P15_59494; ({ const Value t129963[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129962, NM(128), SITE(80752), t129963, uint32_t(4)); }); });
(void)({ const Value t129964 = P15_59494; ({ const Value t129965[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129964, NM(128), SITE(80753), t129965, uint32_t(4)); }); });
(void)({ const Value t129966 = P15_59494; ({ const Value t129967[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129966, NM(135), SITE(80754), t129967, uint32_t(4)); }); });
(void)({ const Value t129968 = P15_59494; ({ const Value t129969[] = {({ const Value t129970[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129970, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129968, NM(116), SITE(80755), t129969, uint32_t(3)); }); });
(void)({ const Value t129971 = P15_59494; ({ const Value t129972[] = {({ const Value t129973[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129973, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129971, NM(116), SITE(80756), t129972, uint32_t(3)); }); });
(void)({ const Value t129974 = P15_59494; ({ const Value t129975[] = {({ const Value t129976[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129976, uint32_t(1)); }), TX(70)}; invoke(t129974, NM(116), SITE(80757), t129975, uint32_t(2)); }); });
{ double y_59496 = 55.8;
for (; (y_59496 < 73.6); (void)(y_59496 = (y_59496 + 2.0))) {
(void)({ const Value t129978 = P15_59494; ({ const Value t129979[] = {glue({TX(9576), Value(y_59496), TX(69), Value((((y_59496 > 57.0) && (y_59496 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59496)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129978, NM(128), SITE(80758), t129979, uint32_t(4)); }); });
} }
(void)({ const Value t129980[] = {P15_59494, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129980, uint32_t(4)); });
(void)({ const Value t129981[] = {P15_59494, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129981, uint32_t(5)); });
(void)({ const Value t129982 = P15_59494; ({ const Value t129983[] = {({ const Value t129984[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129984, uint32_t(5)); }), TX(116)}; invoke(t129982, NM(129), SITE(80759), t129983, uint32_t(2)); }); });
(void)({ const Value t129985 = P15_59494; ({ const Value t129986[] = {({ const Value t129987[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129987, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129985, NM(135), SITE(80760), t129986, uint32_t(4)); }); });
(void)({ const Value t129988 = P15_59494; ({ const Value t129989[] = {({ const Value t129990[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129990, uint32_t(5)); }), TX(70)}; invoke(t129988, NM(129), SITE(80761), t129989, uint32_t(2)); }); });
for (Walk t129991(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129991.next();) { Value x_59497 = t129991.now();
(void)({ const Value t129992 = P15_59494; ({ const Value t129993[] = {glue({TX(89), x_59497, TX(9628), x_59497, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129992, NM(128), SITE(80762), t129993, uint32_t(4)); }); });
}
(void)({ const Value t129994 = P15_59494; ({ const Value t129995[] = {({ const Value t129996[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129996, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129994, NM(127), SITE(80763), t129995, uint32_t(4)); }); });
(void)({ const Value t129997 = P15_59494; ({ const Value t129998[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129997, NM(128), SITE(80764), t129998, uint32_t(4)); }); });
(void)({ const Value t129999 = P15_59494; ({ const Value t130000[] = {({ const Value t130001[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t130001, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t129999, NM(127), SITE(80765), t130000, uint32_t(4)); }); });
(void)({ const Value t130002 = P15_59494; ({ const Value t130003[] = {TX(9631), TX(70)}; invoke(t130002, NM(129), SITE(80766), t130003, uint32_t(2)); }); });
(void)({ const Value t130004 = P15_59494; ({ const Value t130005[] = {TX(143), TX(9632)}; invoke(t130004, NM(133), SITE(80767), t130005, uint32_t(2)); }); });
for (Walk t130006(listed({Value(36.8), Value(38.5), Value(40.2)})); t130006.next();) { Value y_59498 = t130006.now();
(void)({ const Value t130007 = P15_59494; ({ const Value t130008[] = {glue({TX(9633), y_59498, TX(8038), y_59498}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t130007, NM(128), SITE(80768), t130008, uint32_t(4)); }); });
}
(void)({ const Value t130009 = P15_59494; ({ const Value t130010[] = {({ const Value t130011[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t130011, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130009, NM(129), SITE(80769), t130010, uint32_t(2)); }); });
{ double x_59499 = 41.0;
for (; (x_59499 < 54.0); (void)(x_59499 = (x_59499 + 1.8))) {
(void)({ const Value t130013 = P15_59494; ({ const Value t130014[] = {glue({TX(89), Value(x_59499), TX(9634), Value(x_59499), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t130013, NM(128), SITE(80770), t130014, uint32_t(4)); }); });
} }
(void)({ const Value t130015 = P15_59494; ({ const Value t130016[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t130015, NM(136), SITE(80771), t130016, uint32_t(4)); }); });
(void)({ const Value t130017 = P15_59494; ({ const Value t130018[] = {({ const Value t130019[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t130019, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t130017, NM(127), SITE(80772), t130018, uint32_t(4)); }); });
(void)({ const Value t130020 = P15_59494; ({ const Value t130021[] = {({ const Value t130022[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130022, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130020, NM(129), SITE(80773), t130021, uint32_t(3)); }); });
(void)({ const Value t130023 = P15_59494; ({ const Value t130024[] = {({ const Value t130025[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130025, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130023, NM(116), SITE(80774), t130024, uint32_t(3)); }); });
for (Walk t130026(listed({Value(24.4), Value(26.0)})); t130026.next();) { Value y_59500 = t130026.now();
(void)({ const Value t130027 = P15_59494; ({ const Value t130028[] = {glue({TX(9636), y_59500, TX(9637), y_59500}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t130027, NM(117), SITE(80775), t130028, uint32_t(4)); }); });
}
return undefined;
}
// front 30352
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59536 = c[0]; 
(void)({ const Value t130528 = P15_59536; ({ const Value t130529[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130528, NM(150), SITE(80966), t130529, uint32_t(3)); }); });
(void)({ const Value t130530 = P15_59536; ({ const Value t130531[] = {TX(9732), TX(70)}; invoke(t130530, NM(116), SITE(80967), t130531, uint32_t(2)); }); });
Value O2_59537 = ({ const Value t130532[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130532, uint32_t(1)); });
(void)({ const Value t130533[] = {P15_59536, O2_59537, Value(80.0), Value(121.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t130533, uint32_t(5)); });
(void)({ const Value t130534[] = {P15_59536, ({ const Value t130535[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130535, uint32_t(1)); }), ({ const Value t130536[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130536, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130534, uint32_t(5)); });
(void)({ const Value t130537 = P15_59536; ({ const Value t130538[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130537, NM(129), SITE(80968), t130538, uint32_t(2)); }); });
(void)({ const Value t130539 = P15_59536; ({ const Value t130540[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130539, NM(128), SITE(80969), t130540, uint32_t(4)); }); });
(void)({ const Value t130541 = P15_59536; ({ const Value t130542[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130541, NM(117), SITE(80970), t130542, uint32_t(4)); }); });
(void)({ const Value t130543 = P15_59536; ({ const Value t130544[] = {TX(9736), TX(70)}; invoke(t130543, NM(129), SITE(80971), t130544, uint32_t(2)); }); });
(void)({ const Value t130545 = P15_59536; ({ const Value t130546[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130545, NM(117), SITE(80972), t130546, uint32_t(3)); }); });
(void)({ const Value t130547 = P15_59536; ({ const Value t130548[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130547, NM(117), SITE(80973), t130548, uint32_t(3)); }); });
(void)({ const Value t130549 = P15_59536; ({ const Value t130550[] = {({ const Value t130551[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130551, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130549, NM(127), SITE(80974), t130550, uint32_t(4)); }); });
(void)({ const Value t130552[] = {P15_59536, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.2)})})}; call(G.side3_843, undefined, t130552, uint32_t(5)); });
(void)({ const Value t130553 = P15_59536; ({ const Value t130554[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130553, NM(135), SITE(80975), t130554, uint32_t(4)); }); });
(void)({ const Value t130555 = P15_59536; ({ const Value t130556[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130555, NM(117), SITE(80976), t130556, uint32_t(4)); }); });
(void)({ const Value t130557 = P15_59536; ({ const Value t130558[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130557, NM(127), SITE(80977), t130558, uint32_t(4)); }); });
(void)({ const Value t130559 = P15_59536; ({ const Value t130560[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(0.14), TX(1974), Value(0.4)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value(0.0)}), listed({Value(0.86), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t130559, NM(131), SITE(80978), t130560, uint32_t(4)); }); });
(void)({ const Value t130561 = P15_59536; ({ const Value t130562[] = {({ const Value t130563[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130563, uint32_t(4)); }), TX(116)}; invoke(t130561, NM(129), SITE(80979), t130562, uint32_t(2)); }); });
(void)({ const Value t130564 = P15_59536; ({ const Value t130565[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130564, NM(128), SITE(80980), t130565, uint32_t(4)); }); });
for (Walk t130566(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130566.next();) { const Value t130567 = listOf(t130566.now()); Value x_59538 = element(t130567, 0.0); Value y_59539 = element(t130567, 1.0);
{
(void)({ const Value t130568 = P15_59536; ({ const Value t130569[] = {glue({TX(89), Value((num(x_59538) - 9.0)), TX(1), add(y_59539, Value(2.6)), TX(69), add(x_59538, Value(9.0)), TX(1), add(y_59539, Value(2.6)), TX(124), add(x_59538, Value(9.0)), TX(1), Value((num(y_59539) - 3.6)), TX(67), Value((num(x_59538) - 9.0)), TX(1), Value((num(y_59539) - 3.6)), TX(67), Value((num(x_59538) - 9.0)), TX(1), add(y_59539, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130568, NM(117), SITE(80981), t130569, uint32_t(4)); }); });
(void)({ const Value t130570 = P15_59536; ({ const Value t130571[] = {({ const Value t130572[] = {x_59538, Value((num(y_59539) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130572, uint32_t(4)); }), TX(116)}; invoke(t130570, NM(116), SITE(80982), t130571, uint32_t(2)); }); });
}
}
(void)({ const Value t130573 = P15_59536; ({ const Value t130574[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130573, NM(117), SITE(80983), t130574, uint32_t(4)); }); });
(void)({ const Value t130575 = P15_59536; ({ const Value t130576[] = {({ const Value t130577[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130577, uint32_t(4)); }), TX(116)}; invoke(t130575, NM(116), SITE(80984), t130576, uint32_t(2)); }); });
(void)({ const Value t130578 = P15_59536; ({ const Value t130579[] = {({ const Value t130580[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130580, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130578, NM(129), SITE(80985), t130579, uint32_t(3)); }); });
(void)({ const Value t130581 = P15_59536; ({ const Value t130582[] = {({ const Value t130583[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130583, uint32_t(4)); }), TX(116)}; invoke(t130581, NM(129), SITE(80986), t130582, uint32_t(2)); }); });
(void)({ const Value t130584 = P15_59536; ({ const Value t130585[] = {({ const Value t130586[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130586, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130584, NM(135), SITE(80987), t130585, uint32_t(4)); }); });
(void)({ const Value t130587 = P15_59536; ({ const Value t130588[] = {({ const Value t130589[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130589, uint32_t(4)); }), TX(281)}; invoke(t130587, NM(129), SITE(80988), t130588, uint32_t(2)); }); });
(void)({ const Value t130590 = P15_59536; ({ const Value t130591[] = {({ const Value t130592[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130592, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t130590, NM(135), SITE(80989), t130591, uint32_t(4)); }); });
(void)({ const Value t130593[] = {P15_59536, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130593, uint32_t(5)); });
(void)({ const Value t130594 = P15_59536; ({ const Value t130595[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130594, NM(129), SITE(80990), t130595, uint32_t(3)); }); });
(void)({ const Value t130596 = P15_59536; ({ const Value t130597[] = {({ const Value t130598[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130598, uint32_t(4)); }), TX(116)}; invoke(t130596, NM(116), SITE(80991), t130597, uint32_t(2)); }); });
(void)({ const Value t130599 = P15_59536; ({ const Value t130600[] = {({ const Value t130601[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130601, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130599, NM(127), SITE(80992), t130600, uint32_t(4)); }); });
(void)({ const Value t130602 = P15_59536; ({ const Value t130603[] = {({ const Value t130604[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130604, uint32_t(4)); }), TX(70)}; invoke(t130602, NM(116), SITE(80993), t130603, uint32_t(2)); }); });
{ double x_59540 = (-23.6);
for (; (x_59540 < 25.0); (void)(x_59540 = (x_59540 + 1.9))) {
{
double h4_59541 = ((6.0 * std::sqrt((1.0 - Jpow((x_59540 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130606 = P15_59536; ({ const Value t130607[] = {glue({TX(89), Value(x_59540), TX(1), Value((39.8 - h4_59541)), TX(69), Value(x_59540), TX(1), Value((39.8 + h4_59541))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130606, NM(117), SITE(80994), t130607, uint32_t(4)); }); });
}
} }
for (Walk t130608(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130608.next();) { Value y_59542 = t130608.now();
{
double h4_59543 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59542) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130609 = P15_59536; ({ const Value t130610[] = {glue({TX(89), Value((-h4_59543)), TX(1), y_59542, TX(69), Value(h4_59543), TX(1), y_59542}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130609, NM(117), SITE(80995), t130610, uint32_t(4)); }); });
}
}
(void)({ const Value t130611 = P15_59536; ({ const Value t130612[] = {({ const Value t130613[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130613, uint32_t(5)); }), TX(70)}; invoke(t130611, NM(129), SITE(80996), t130612, uint32_t(2)); }); });
(void)({ const Value t130614 = P15_59536; ({ const Value t130615[] = {({ const Value t130616[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130616, uint32_t(5)); }), TX(116)}; invoke(t130614, NM(129), SITE(80997), t130615, uint32_t(2)); }); });
(void)({ const Value t130617 = P15_59536; ({ const Value t130618[] = {({ const Value t130619[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130619, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130617, NM(129), SITE(80998), t130618, uint32_t(2)); }); });
{ double x_59544 = 37.4;
for (; (x_59544 < 48.6); (void)(x_59544 = (x_59544 + 1.5))) {
(void)({ const Value t130621 = P15_59536; ({ const Value t130622[] = {glue({TX(89), Value(x_59544), TX(9746), Value(x_59544), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130621, NM(128), SITE(80999), t130622, uint32_t(4)); }); });
} }
(void)({ const Value t130623 = P15_59536; ({ const Value t130624[] = {({ const Value t130625[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130625, uint32_t(3)); }), TX(70)}; invoke(t130623, NM(129), SITE(81000), t130624, uint32_t(2)); }); });
(void)({ const Value t130626 = P15_59536; ({ const Value t130627[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130626, NM(128), SITE(81001), t130627, uint32_t(4)); }); });
(void)({ const Value t130628 = P15_59536; ({ const Value t130629[] = {({ const Value t130630[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130630, uint32_t(3)); }), TX(70)}; invoke(t130628, NM(129), SITE(81002), t130629, uint32_t(2)); }); });
(void)({ const Value t130631 = P15_59536; ({ const Value t130632[] = {({ const Value t130633[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130633, uint32_t(3)); }), TX(116)}; invoke(t130631, NM(129), SITE(81003), t130632, uint32_t(2)); }); });
(void)({ const Value t130634 = P15_59536; ({ const Value t130635[] = {TX(143), ({ const Value t130636[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130636, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130634, NM(133), SITE(81004), t130635, uint32_t(3)); }); });
(void)({ const Value t130637 = P15_59536; ({ const Value t130638[] = {TX(9749), TX(70)}; invoke(t130637, NM(116), SITE(81005), t130638, uint32_t(2)); }); });
(void)({ const Value t130639 = P15_59536; ({ const Value t130640[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130639, NM(116), SITE(81006), t130640, uint32_t(3)); }); });
return undefined;
}
// draw 35267
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60939 = c[0]; Value L5_60940 = c[1]; Value X_60941 = c[2]; 
const Value t139315 = listOf(({ const Value t139314[] = {P15_60939, L5_60940, X_60941, made(SHAPE(1479), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t139314, uint32_t(4)); })); Value x_60942 = element(t139315, 0.0); Value y_60943 = element(t139315, 1.0);
for (Walk t139316(listed({Value(0.24)})); t139316.next();) { Value s2_60944 = t139316.now();
{
(void)({ const Value t139317[] = {P15_60939, Value((num(x_60942) * num(add(s2_60944, Value(0.32))))), Value((num(x_60942) * num(add(s2_60944, Value(0.26))))), Value((num(y_60943) * 0.22)), Value((num(y_60943) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139317, uint32_t(8)); });
(void)({ const Value t139318[] = {P15_60939, Value((num(x_60942) * num(s2_60944))), Value((num(x_60942) * num(add(s2_60944, Value(0.02))))), Value((num(y_60943) * 0.22)), Value((num(y_60943) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139318, uint32_t(8)); });
if (!truthy(get(get(P15_60939, NM(171), SITE(84194)), NM(628), SITE(84195)))) {
(void)({ const Value t139319 = P15_60939; ({ const Value t139320[] = {glue({TX(89), ({ const Value t139321[] = {Value((num(x_60942) * num(s2_60944)))}; call(G.N3_922, undefined, t139321, uint32_t(1)); }), TX(1), ({ const Value t139322[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139322, uint32_t(1)); }), TX(69), ({ const Value t139323[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.32)))))}; call(G.N3_922, undefined, t139323, uint32_t(1)); }), TX(1), ({ const Value t139324[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139324, uint32_t(1)); }), TX(69), ({ const Value t139325[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.26)))))}; call(G.N3_922, undefined, t139325, uint32_t(1)); }), TX(1), ({ const Value t139326[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139326, uint32_t(1)); }), TX(69), ({ const Value t139327[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.02)))))}; call(G.N3_922, undefined, t139327, uint32_t(1)); }), TX(1), ({ const Value t139328[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139328, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t139319, NM(129), SITE(84196), t139320, uint32_t(3)); }); });
}
(void)({ const Value t139329[] = {P15_60939, glue({TX(89), ({ const Value t139330[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.32)))))}; call(G.N3_922, undefined, t139330, uint32_t(1)); }), TX(1), ({ const Value t139331[] = {Value((num(y_60943) * 0.22))}; call(G.N3_922, undefined, t139331, uint32_t(1)); }), TX(69), ({ const Value t139332[] = {Value((num(x_60942) * num(add(s2_60944, Value(0.26)))))}; call(G.N3_922, undefined, t139332, uint32_t(1)); }), TX(1), ({ const Value t139333[] = {Value((num(y_60943) - 10.0))}; call(G.N3_922, undefined, t139333, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t139329, uint32_t(3)); });
}
}
(void)({ const Value t139334[] = {P15_60939, Value(0.0), Value(0.0), Value(0.0), add(L5_60940, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139334, uint32_t(7)); });
if (!truthy(get(get(P15_60939, NM(171), SITE(84197)), NM(628), SITE(84198)))) {
(void)({ const Value t139335 = P15_60939; ({ const Value t139336[] = {glue({TX(11325), ({ const Value t139337[] = {add(y_60943, Value(4.0))}; call(G.N3_922, undefined, t139337, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139335, NM(117), SITE(84199), t139336, uint32_t(4)); }); });
}
return undefined;
}
// draw 35360
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61004 = c[0]; Value L5_61005 = c[1]; Value X_61006 = c[2]; 
(void)({ const Value t139465[] = {P15_61004, L5_61005, X_61006, made(SHAPE(1495), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139465, uint32_t(4)); });
return undefined;
}
// draw 35462
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61076 = c[0]; Value L5_61077 = c[1]; Value X_61078 = c[2]; 
const Value t139644 = listOf(({ const Value t139643[] = {P15_61076, L5_61077, X_61078, made(SHAPE(1479), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139643, uint32_t(4)); })); Value x_61079 = element(t139644, 0.0); Value y_61080 = element(t139644, 1.0);
(void)({ const Value t139645[] = {P15_61076, Value((num(x_61079) * 1.12)), Value((num(x_61079) * 1.0)), Value(0.0), Value((num(y_61080) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139645, uint32_t(7)); });
(void)({ const Value t139646[] = {P15_61076, Value((num(({ const Value t139647[] = {Value(4.0)}; call(X_61078, undefined, t139647, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139648[] = {Value((num(L5_61077) - 24.0))}; call(X_61078, undefined, t139648, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_61077, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139646, uint32_t(8)); });
(void)({ const Value t139649[] = {P15_61076, Value(0.0), Value(4.0), Value(9.0), Value((num(x_61079) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139649, uint32_t(7)); });
Value q2_61081 = ({ const Value t139650[] = {Value((num(L5_61077) - 24.0))}; call(X_61078, undefined, t139650, uint32_t(1)); });
(void)({ const Value t139651[] = {P15_61076, Value((num(q2_61081) * 0.5)), Value((num(q2_61081) * 0.8)), Value((num(L5_61077) - 34.0)), Value((num(L5_61077) - 14.0))}; call(G.lid3_933, undefined, t139651, uint32_t(5)); });
return undefined;
}
// draw 35505
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61106 = c[0]; Value L5_61107 = c[1]; Value X_61108 = c[2]; 
Value q2_61109 = ({ const Value t139695[] = {Value((num(L5_61107) * 0.5))}; call(X_61108, undefined, t139695, uint32_t(1)); }); Value y_61110 = ({ const Value t139696 = get(get(P15_61106, NM(171), SITE(84235)), NM(417), SITE(84236)); truthy(t139696) ? t139696 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139697 = P15_61106; ({ const Value t139698[] = {({ const Value t139699[] = {Value(((-num(q2_61109)) * 0.13)), Value((num(L5_61107) * 0.02)), Value((num(q2_61109) * 0.13)), Value((num(L5_61107) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139699, uint32_t(5)); }), y_61110}; invoke(t139697, NM(116), SITE(84237), t139698, uint32_t(2)); }); });
(void)({ const Value t139700 = P15_61106; ({ const Value t139701[] = {({ const Value t139702[] = {Value(((-num(q2_61109)) * 0.48)), Value((num(L5_61107) * 0.6)), Value((num(q2_61109) * 0.48)), Value((num(L5_61107) * 0.84)), Value((num(q2_61109) * 0.44))}; call(G.box6_932, undefined, t139702, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139700, NM(116), SITE(84238), t139701, uint32_t(2)); }); });
(void)({ const Value t139703 = P15_61106; ({ const Value t139704[] = {({ const Value t139705[] = {Value(((-num(q2_61109)) * 0.07)), Value((num(L5_61107) * 0.2)), Value((num(q2_61109) * 0.07)), Value((num(L5_61107) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139705, uint32_t(5)); }), TX(70)}; invoke(t139703, NM(116), SITE(84239), t139704, uint32_t(2)); }); });
(void)({ const Value t139706 = P15_61106; ({ const Value t139707[] = {glue({TX(89), ({ const Value t139708[] = {Value(((-num(q2_61109)) * 0.9))}; call(G.N3_922, undefined, t139708, uint32_t(1)); }), TX(1), ({ const Value t139709[] = {Value((num(L5_61107) * 0.34))}; call(G.N3_922, undefined, t139709, uint32_t(1)); }), TX(69), ({ const Value t139710[] = {Value((num(q2_61109) * 0.9))}; call(G.N3_922, undefined, t139710, uint32_t(1)); }), TX(1), ({ const Value t139711[] = {Value((num(L5_61107) * 0.34))}; call(G.N3_922, undefined, t139711, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139706, NM(117), SITE(84240), t139707, uint32_t(4)); }); });
return undefined;
}
// roll 35723
Value w9246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61322 = c[0]; Value t140084 = c[1]; if (t140084.undef()) t140084 = Value(4.0); Value h4_61323 = t140084; Value t140085 = c[2]; if (t140085.undef()) t140085 = Value(0.75); Value a2_61324 = t140085; 
(void)({ const Value t140086 = self; ({ const Value t140087[] = {({ const Value t140088 = self; ({ const Value t140089[] = {Value(0.0), h4_61323}; invoke(t140088, NM(1274), SITE(84363), t140089, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61322, Value(0.0)}), listed({Value(0.55), col_61322, Value((num(a2_61324) * 0.35))}), listed({Value(1.0), col_61322, a2_61324})})}; invoke(t140086, NM(127), SITE(84364), t140087, uint32_t(2)); }); });
return undefined;
}
// door 35982
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61479 = c[0]; 
(void)({ const Value t140514 = D11_61479; ({ const Value t140515[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140514, NM(117), SITE(84611), t140515, uint32_t(4)); }); });
Value I2_61480 = TX(11359);
(void)({ const Value t140516 = D11_61479; ({ const Value t140517[] = {I2_61480, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140516, NM(116), SITE(84612), t140517, uint32_t(2)); }); });
(void)({ const Value t140518 = D11_61479; ({ const Value t140519[] = {I2_61480, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140518, NM(127), SITE(84613), t140519, uint32_t(2)); }); });
(void)({ const Value t140520 = D11_61479; ({ const Value t140521[] = {I2_61480, Value(0.4), TX(70), Value(0.7)}; invoke(t140520, NM(48), SITE(84614), t140521, uint32_t(4)); }); });
(void)({ const Value t140522 = D11_61479; ({ const Value t140523[] = {({ const Value t140524 = D11_61479; ({ const Value t140525[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140524, NM(488), SITE(84615), t140525, uint32_t(5)); }); }), TX(70)}; invoke(t140522, NM(116), SITE(84616), t140523, uint32_t(2)); }); });
(void)({ const Value t140526 = D11_61479; ({ const Value t140527[] = {({ const Value t140528 = D11_61479; ({ const Value t140529[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140528, NM(488), SITE(84617), t140529, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140526, NM(116), SITE(84618), t140527, uint32_t(4)); }); });
(void)({ const Value t140530 = D11_61479; ({ const Value t140531[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140530, NM(116), SITE(84619), t140531, uint32_t(4)); }); });
(void)({ const Value t140532 = D11_61479; ({ const Value t140533[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140532, NM(117), SITE(84620), t140533, uint32_t(5)); }); });
(void)({ const Value t140534 = D11_61479; ({ const Value t140535[] = {({ const Value t140536 = D11_61479; ({ const Value t140537[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140536, NM(488), SITE(84621), t140537, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140534, NM(116), SITE(84622), t140535, uint32_t(4)); }); });
(void)({ const Value t140538[] = {D11_61479, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140538, uint32_t(4)); });
return undefined;
}
// translate 38699
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62041 = c[0]; Value y_62042 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142664 = get(G.P2_1043, NM(187), SITE(85767)); ({ const Value t142665[] = {self, x_62041, y_62042}; invoke(t142664, NM(467), SITE(85768), t142665, uint32_t(3)); }); });
return undefined;
}
// hallig 39563
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62385 = c[0]; Value i_62386 = c[1]; Value T6_62387 = c[2]; 
const Value t143502 = T6_62387; needObject(t143502); Value r4_62388 = get(t143502, NM(61), SITE(86390)); double m3_62389 = Jmax(num(get(T6_62387, NM(302), SITE(86391))), 0.3); Value y_62390 = ({ const Value t143503 = K2_62385; ({ const Value t143504[] = {Value(0.0), get(i_62386, NM(522), SITE(86392))}; invoke(t143503, NM(524), SITE(86393), t143504, uint32_t(2)); }); }); Value P15_62391 = ({ const Value t143505[] = {K2_62385, get(T6_62387, NM(481), SITE(86394)), y_62390, Value(m3_62389), get(T6_62387, NM(49), SITE(86395))}; call(G.pen_1102, undefined, t143505, uint32_t(5)); });
(void)({ const double t143506 = 0.8; set(get(K2_62385, NM(186), SITE(86396)), NM(290), Value(t143506), SITE(86397)); t143506; });
(void)({ const Value t143507 = P15_62391; ({ const Value t143508[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143509 = K2_62385; ({ const Value t143510[] = {({ const Value t143511 = K2_62385; ({ const Value t143512[] = {get(i_62386, NM(522), SITE(86398)), ({ const Value t143513 = K2_62385; ({ const Value t143514[] = {({ const Value t143515 = get(K2_62385, NM(207), SITE(86399)); ({ const Value t143516[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143515, NM(193), SITE(86400), t143516, uint32_t(1)); }); })}; invoke(t143513, NM(512), SITE(86401), t143514, uint32_t(1)); }); })}; invoke(t143511, NM(372), SITE(86402), t143512, uint32_t(2)); }); })}; invoke(t143509, NM(479), SITE(86403), t143510, uint32_t(1)); }); })}; invoke(t143507, NM(487), SITE(86404), t143508, uint32_t(2)); }); });
{ double e_62392 = 0.0;
for (; (e_62392 < 4.0); (e_62392 = (e_62392 + 1.0))) {
{
double a2_62393 = ((-23.0) + (e_62392 * 12.4)); double w_62394 = (8.0 + (3.0 * num(({ const Value t143518[] = {Value(e_62392)}; call(r4_62388, undefined, t143518, uint32_t(1)); }))));
(void)({ const Value t143519 = P15_62391; ({ const Value t143520[] = {Value(a2_62393), Value(6.6), Value(w_62394), Value(4.0), ({ const Value t143521 = T6_62387; ({ const Value t143522[] = {(less(({ const Value t143523[] = {Value((e_62392 + 9.0))}; call(r4_62388, undefined, t143523, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143521, NM(484), SITE(86405), t143522, uint32_t(1)); }); })}; invoke(t143519, NM(488), SITE(86406), t143520, uint32_t(5)); }); });
(void)({ const Value t143524 = P15_62391; ({ const Value t143525[] = {listed({listed({Value((a2_62393 - 0.8)), Value(10.4)}), listed({Value((a2_62393 + 2.0)), Value(16.0)}), listed({Value(((a2_62393 + w_62394) - 2.0)), Value(16.0)}), listed({Value(((a2_62393 + w_62394) + 0.8)), Value(10.4)})}), ({ const Value t143526 = T6_62387; ({ const Value t143527[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143526, NM(484), SITE(86407), t143527, uint32_t(1)); }); })}; invoke(t143524, NM(487), SITE(86408), t143525, uint32_t(2)); }); });
}
} }
(void)({ Value t143531 = get(K2_62385, NM(186), SITE(86410)); ({ const Value t143530 = ({ const Value t143528 = T6_62387; ({ const Value t143529[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143528, NM(484), SITE(86409), t143529, uint32_t(1)); }); }); set(t143531, NM(27), t143530, SITE(86411)); t143530; }); });
(void)({ const Value t143532 = get(K2_62385, NM(186), SITE(86412)); invoke(t143532, NM(119), SITE(86413), nullptr, uint32_t(0)); });
(void)({ const Value t143533 = get(K2_62385, NM(186), SITE(86414)); ({ const Value t143534[] = {({ const Value t143535 = P15_62391; ({ const Value t143536[] = {Value(30.0)}; invoke(t143535, NM(481), SITE(86415), t143536, uint32_t(1)); }); }), ({ const Value t143537 = P15_62391; ({ const Value t143538[] = {Value(9.6)}; invoke(t143537, NM(485), SITE(86416), t143538, uint32_t(1)); }); }), Value((3.6 * m3_62389)), Value(0.0), Value(G.TAU10_1097)}; invoke(t143533, NM(275), SITE(86417), t143534, uint32_t(5)); }); });
(void)({ const Value t143539 = get(K2_62385, NM(186), SITE(86418)); invoke(t143539, NM(204), SITE(86419), nullptr, uint32_t(0)); });
if (less(get(get(K2_62385, NM(207), SITE(86420)), NM(65), SITE(86421)), Value(0.01), 1)) {
{
(void)({ Value t143543 = get(K2_62385, NM(186), SITE(86423)); ({ const Value t143542 = ({ const Value t143540 = T6_62387; ({ const Value t143541[] = {Value(0.9)}; invoke(t143540, NM(66), SITE(86422), t143541, uint32_t(1)); }); }); set(t143543, NM(27), t143542, SITE(86424)); t143542; }); });
for (Walk t143544(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143544.next();) { Value a2_62395 = t143544.now();
(void)({ const Value t143545 = get(K2_62385, NM(186), SITE(86425)); ({ const Value t143546[] = {({ const Value t143547 = P15_62391; ({ const Value t143548[] = {a2_62395}; invoke(t143547, NM(481), SITE(86426), t143548, uint32_t(1)); }); }), ({ const Value t143549 = P15_62391; ({ const Value t143550[] = {Value(9.4)}; invoke(t143549, NM(485), SITE(86427), t143550, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143545, NM(46), SITE(86428), t143546, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 39633
Value w9504(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62451 = c.fn->held_()[0]; const Value K2_62450 = c.fn->held_()[1]; const Value h4_62452 = c.fn->held_()[2];  Value a2_62454 = c[0]; 
Value u_62455 = ({ const Value t143650[] = {Value((((num(a2_62454) - num(X_62451)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t143650, uint32_t(3)); }); double j_62456 = double(i32(num(u_62455)) | i32(0.0));
return listed({({ const Value t143651 = K2_62450; ({ const Value t143652[] = {a2_62454, Value(54.0)}; invoke(t143651, NM(523), SITE(86498), t143652, uint32_t(2)); }); }), add(({ const Value t143653 = K2_62450; ({ const Value t143654[] = {({ const Value t143655[] = {element(h4_62452, j_62456), element(h4_62452, (j_62456 + 1.0)), Value((num(u_62455) - j_62456))}; call(G.mix3_265, undefined, t143655, uint32_t(3)); }), Value(54.0)}; invoke(t143653, NM(524), SITE(86499), t143654, uint32_t(2)); }); }), Value(1.0))});
}
// function 39661
Value w9514(const Call& c) { (void)c;     Value q3_62533 = c[0]; 
return Value((truthy(get(q3_62533, NM(1791), SITE(86645))) ? 1.0 : 0.0));
}
// dykewalk 39914
Value w9524(const Call& c) { (void)c;     Value K2_62589 = c[0]; Value q2_62590 = c[1]; Value T6_62591 = c[2]; 
if ((less(get(get(K2_62589, NM(207), SITE(86706)), NM(577), SITE(86707)), Value((-4.0)), 1) && less(get(get(K2_62589, NM(504), SITE(86708)), NM(542), SITE(86709)), Value(0.4), 0))) {
(void)({ const Value t143918 = K2_62589; ({ const Value t143919[] = {q2_62590, Value(90.0), Value(1.3), ({ const Value t143920 = K2_62589; ({ const Value t143921[] = {get(q2_62590, NM(532), SITE(86710))}; invoke(t143920, NM(578), SITE(86711), t143921, uint32_t(1)); }); }), (less(({ const Value t143922 = T6_62591; ({ const Value t143923[] = {Value(2.0)}; invoke(t143922, NM(61), SITE(86712), t143923, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : null), (less(({ const Value t143926 = T6_62591; ({ const Value t143927[] = {Value(3.0)}; invoke(t143926, NM(61), SITE(86715), t143927, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t143924 = K2_62589; ({ const Value t143925[] = {add(get(q2_62590, NM(532), SITE(86713)), Value(5.0))}; invoke(t143924, NM(578), SITE(86714), t143925, uint32_t(1)); }); }) : null)}; invoke(t143918, NM(1606), SITE(86716), t143919, uint32_t(6)); }); });
}
return undefined;
}
// za 40953
Value w9630(const Call& c) { (void)c;     Value p_63124 = c[0]; 
return ({ const Value t145304 = Value((num(p_63124) * 15.7)); ({ const Value t145305[] = {Value(2.0)}; invoke(t145304, NM(437), SITE(87541), t145305, uint32_t(1)); }); });
}
// glow 41303
Value w9701(const Call& c) { (void)c;     Value K2_63315 = c[0]; Value T6_63316 = c[1]; Value c2_63317 = c[2]; Value t145703 = c[3]; if (t145703.undef()) t145703 = Value(0.7); Value k_63318 = t145703; 
return ({ const Value t145704 = K2_63315; ({ const Value t145705[] = {({ const Value t145706 = K2_63315; ({ const Value t145707[] = {({ const Value t145708 = T6_63316; ({ const Value t145709[] = {c2_63317}; invoke(t145708, NM(892), SITE(87803), t145709, uint32_t(1)); }); }), c2_63317, Value((num(k_63318) * num(get(get(K2_63315, NM(207), SITE(87804)), NM(65), SITE(87805)))))}; invoke(t145706, NM(480), SITE(87806), t145707, uint32_t(3)); }); })}; invoke(t145704, NM(479), SITE(87807), t145705, uint32_t(1)); }); });
}
// abbey 44142
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64664 = c[0]; Value i_64665 = c[1]; Value T6_64666 = c[2]; 
Value P15_64667 = f419(K2_64664, T6_64666, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149717 = T6_64666; ({ const Value t149718[] = {Value(1.0)}; invoke(t149717, NM(61), SITE(90548), t149718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64668 = element(listed({(less(({ const Value t149719 = T6_64666; ({ const Value t149720[] = {Value(2.0)}; invoke(t149719, NM(61), SITE(90549), t149720, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64669 = (less(({ const Value t149721 = T6_64666; ({ const Value t149722[] = {Value(3.0)}; invoke(t149721, NM(61), SITE(90550), t149722, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1319 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t149723 = P15_64667; ({ const Value t149724[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64668, G.TILE_1035, Value(3.0)}; invoke(t149723, NM(282), SITE(90551), t149724, uint32_t(8)); }); });
(void)({ const Value t149725 = P15_64667; ({ const Value t149726[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64665, NM(516), SITE(90552))}; invoke(t149725, NM(495), SITE(90553), t149726, uint32_t(9)); }); });
(void)({ const Value t149727 = P15_64667; ({ const Value t149728[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64668, G.TILE_1035, Value(3.0)}; invoke(t149727, NM(282), SITE(90554), t149728, uint32_t(8)); }); });
(void)({ const Value t149729 = P15_64667; ({ const Value t149730[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64665, NM(516), SITE(90555)), Value(1.0))}; invoke(t149729, NM(495), SITE(90556), t149730, uint32_t(9)); }); });
(void)({ const Value t149731 = P15_64667; ({ const Value t149732[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64668, G.TILE_1035, Value(0.0)}; invoke(t149731, NM(282), SITE(90557), t149732, uint32_t(8)); }); });
for (Walk t149733(listed({Value((-13.0)), Value(14.0)})); t149733.next();) { Value a2_64670 = t149733.now();
{
(void)({ const Value t149734 = P15_64667; ({ const Value t149735[] = {a2_64670, Value(0.0), Value(9.0), Value(38.0), wall6_64668}; invoke(t149734, NM(488), SITE(90558), t149735, uint32_t(5)); }); });
(void)({ const Value t149736 = P15_64667; ({ const Value t149737[] = {listed({listed({listed({Value((num(a2_64670) - 0.4)), Value(21.0)}), listed({add(a2_64670, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64670) - 0.4)), Value(31.0)}), listed({add(a2_64670, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64666, NM(302), SITE(90559))))))}; invoke(t149736, NM(210), SITE(90560), t149737, uint32_t(3)); }); });
(void)({ const Value t149738 = P15_64667; ({ const Value t149739[] = {listed({listed({Value((num(a2_64670) - 0.6)), Value(38.0)}), listed({Value((num(a2_64670) - 0.8)), Value(41.0)}), listed({add(a2_64670, Value(1.4)), Value(46.0)}), listed({add(a2_64670, Value(3.0)), Value(47.6)}), listed({add(a2_64670, Value(3.0)), Value(50.0)}), listed({add(a2_64670, Value(4.5)), Value(56.0)}), listed({add(a2_64670, Value(6.0)), Value(50.0)}), listed({add(a2_64670, Value(6.0)), Value(47.6)}), listed({add(a2_64670, Value(7.6)), Value(46.0)}), listed({add(a2_64670, Value(9.8)), Value(41.0)}), listed({add(a2_64670, Value(9.6)), Value(38.0)})}), cap5_64669}; invoke(t149738, NM(487), SITE(90561), t149739, uint32_t(2)); }); });
(void)({ const Value t149740 = P15_64667; ({ const Value t149741[] = {add(a2_64670, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64665, NM(516), SITE(90562)), a2_64670), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149740, NM(495), SITE(90563), t149741, uint32_t(10)); }); });
(void)({ const Value t149742 = P15_64667; ({ const Value t149743[] = {add(a2_64670, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t149742, NM(349), SITE(90564), t149743, uint32_t(5)); }); });
}
}
(void)({ const Value t149744 = P15_64667; ({ const Value t149745[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64668}; invoke(t149744, NM(487), SITE(90565), t149745, uint32_t(2)); }); });
(void)({ const Value t149746 = P15_64667; ({ const Value t149747[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t149746, NM(488), SITE(90566), t149747, uint32_t(5)); }); });
(void)({ const Value t149748 = P15_64667; ({ const Value t149749[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64665, NM(516), SITE(90567)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149748, NM(495), SITE(90568), t149749, uint32_t(10)); }); });
(void)({ const Value t149750 = P15_64667; ({ const Value t149751[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t149750, NM(493), SITE(90569), t149751, uint32_t(3)); }); });
(void)({ const Value t149752 = P15_64667; ({ const Value t149753[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149752, NM(493), SITE(90570), t149753, uint32_t(3)); }); });
(void)({ const Value t149754 = P15_64667; ({ const Value t149755[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149754, NM(493), SITE(90571), t149755, uint32_t(3)); }); });
return undefined;
}
// function 44784
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65024 = c[0]; Value i_65025 = c[1]; Value T6_65026 = c[2]; 
Value g_65027 = ({ const Value t150904 = K2_65024; ({ const Value t150905[] = {Value(0.5), get(T6_65026, NM(302), SITE(91257))}; invoke(t150904, NM(34), SITE(91258), t150905, uint32_t(2)); }); }); double m3_65028 = (num(get(T6_65026, NM(302), SITE(91259))) * num(g_65027)); double n3_65029 = (9.0 + double(i32((num(({ const Value t150906 = T6_65026; ({ const Value t150907[] = {Value(1.0)}; invoke(t150906, NM(61), SITE(91260), t150907, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65030 = ({ const Value t150908[] = {K2_65024, i_65025}; call(G.regionAt_1325, undefined, t150908, uint32_t(2)); }); Value l_65031 = Value(array());
{ double e_65035 = 0.0;
for (; (e_65035 < n3_65029); (e_65035 = (e_65035 + 1.0))) {
{
double back6_65036 = double(i32(e_65035) & i32(1.0)); double a2_65037 = ({ double t150912 = ((e_65035 - (n3_65029 / 2.0)) * 10.5); (t150912 + (4.0 * (num(({ const Value t150910 = T6_65026; ({ const Value t150911[] = {Value(2.0), Value(e_65035)}; invoke(t150910, NM(61), SITE(91261), t150911, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65036) && (a2_65037 > (-14.0))) && (a2_65037 < 24.0))) {
continue;
}
(void)({ const Value t150913 = l_65031; ({ const Value t150914[] = {listed({Value(a2_65037), Value((truthy(back6_65036) ? 3.4 : 0.0)), Value(e_65035)})}; invoke(t150913, NM(2), SITE(91262), t150914, uint32_t(1)); }); });
}
} }
(void)({ const Value t150915 = l_65031; ({ const Value t150916[] = {Value(function(w9952, "", 2, {}, 2))}; invoke(t150915, NM(78), SITE(91263), t150916, uint32_t(1)); }); });
Value P15_65032 = f419(K2_65024, T6_65026, made(SHAPE(965), {g_65027})); Value P1_65033 = f419(K2_65024, T6_65026, made(SHAPE(1553), {g_65027, Value(1.6)})); Value house7_65034 = Value(function(w9953, "house7", 1, {K2_65024, T6_65026, Value(m3_65028), i_65025}, 2));
(void)({ const Value t150917 = P15_65032; ({ const Value t150918[] = {listed({listed({Value((((-n3_65029) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65029) * 5.6)), Value(3.6)}), listed({Value((n3_65029 * 5.6)), Value(3.6)}), listed({Value(((n3_65029 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65026, NM(1413), SITE(91264)), Value(false)}; invoke(t150917, NM(487), SITE(91265), t150918, uint32_t(3)); }); });
(void)({ const Value t150919 = P15_65032; ({ const Value t150920[] = {Value((((-n3_65029) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65025, NM(516), SITE(91266))), 5.0))}; invoke(t150919, NM(500), SITE(91267), t150920, uint32_t(5)); }); });
for (Walk t150921(l_65031); t150921.next();) { Value q2_65043 = t150921.now();
if (truthy(element(q2_65043, 1.0))) {
(void)({ const Value t150922[] = {q2_65043}; call(house7_65034, undefined, t150922, uint32_t(1)); });
}
}
{ double e_65044 = 0.0;
for (; (e_65044 < 3.0); (e_65044 = (e_65044 + 1.0))) {
(void)({ const Value t150924 = P15_65032; ({ const Value t150925[] = {Value(({ double t150928 = (((-n3_65029) * 4.0) + ((e_65044 * n3_65029) * 3.7)); (t150928 + (6.0 * num(({ const Value t150926 = T6_65026; ({ const Value t150927[] = {Value(7.0), Value(e_65044)}; invoke(t150926, NM(61), SITE(91268), t150927, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t150929 = T6_65026; ({ const Value t150930[] = {Value(8.0), Value(e_65044)}; invoke(t150929, NM(61), SITE(91269), t150930, uint32_t(2)); }); }))))), TX(225), Value(({ double t150931 = e_65044; (t150931 + Jmod(num(get(i_65025, NM(516), SITE(91270))), 4.0)); }))}; invoke(t150924, NM(500), SITE(91271), t150925, uint32_t(5)); }); });
} }
(void)({ const Value t150932 = P1_65033; ({ const Value t150933[] = {Value((-6.0)), Value(function(w9954, "", 0, {P1_65033, i_65025, type_65030}, 2))}; invoke(t150932, NM(224), SITE(91272), t150933, uint32_t(2)); }); });
for (Walk t150934(l_65031); t150934.next();) { Value q2_65045 = t150934.now();
if (!truthy(element(q2_65045, 1.0))) {
(void)({ const Value t150935[] = {q2_65045}; call(house7_65034, undefined, t150935, uint32_t(1)); });
}
}
(void)({ const Value t150936 = P15_65032; ({ const Value t150937[] = {Value(((n3_65029 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t150936, NM(500), SITE(91273), t150937, uint32_t(5)); }); });
return undefined;
}
// function 44891
Value w9960(const Call& c) { (void)c;     Value a2_65091 = c[0]; 
return listed({listed({a2_65091, Value(0.0)}), listed({a2_65091, Value(7.0)})});
}
// share 44945
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65138 = c[0]; Value X_65139 = c[1]; Value z_65140 = c[2]; 
return ({ const Value t151284[] = {({ const Value t151285[] = {sd_65138, Value((1670.0 + (less(z_65140, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65139) / 420.0))}; call(G.noise_269, undefined, t151285, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151284, uint32_t(3)); });
}
// snowless 45833
Value w10053(const Call& c) { (void)c;     Value e_65596 = c[0]; 
return Value(less(get(e_65596, NM(559), SITE(92047)), Value(0.3), 0));
}
// beachboat 46435
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65725 = c[0]; Value q2_65726 = c[1]; Value T6_65727 = c[2]; 
Value P15_65728 = f419(K2_65725, T6_65727, made(SHAPE(273), {Value((less(({ const Value t152451 = T6_65727; ({ const Value t152452[] = {Value(1.0)}; invoke(t152451, NM(61), SITE(92215), t152452, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65729 = ({ Value t152455 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152455, double(i32((num(({ const Value t152453 = T6_65727; ({ const Value t152454[] = {Value(2.0)}; invoke(t152453, NM(61), SITE(92216), t152454, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152456 = T6_65727; ({ const Value t152457[] = {get(T6_65727, NM(7), SITE(92217)), get(T6_65727, NM(8), SITE(92218)), Value(4.0)}; invoke(t152456, NM(239), SITE(92219), t152457, uint32_t(3)); }); });
(void)({ const Value t152458 = P15_65728; ({ const Value t152459[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65729}; invoke(t152458, NM(487), SITE(92220), t152459, uint32_t(2)); }); });
(void)({ const Value t152460 = P15_65728; ({ const Value t152461[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152460, NM(210), SITE(92221), t152461, uint32_t(3)); }); });
(void)({ const Value t152462 = P15_65728; ({ const Value t152463[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152462, NM(488), SITE(92222), t152463, uint32_t(5)); }); });
(void)({ const Value t152464 = P15_65728; ({ const Value t152465[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65728, NM(190), SITE(92223)), Value(0.9)}; invoke(t152464, NM(210), SITE(92224), t152465, uint32_t(3)); }); });
(void)({ const Value t152466 = P15_65728; ({ const Value t152467[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152466, NM(487), SITE(92225), t152467, uint32_t(2)); }); });
{ double e_65730 = 0.0;
for (; (e_65730 < 4.0); (e_65730 = (e_65730 + 1.0))) {
(void)({ const Value t152469 = P15_65728; ({ const Value t152470[] = {({ Arr* t152471 = array(2); t152471->push(listed({listed({Value((5.4 + (e_65730 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65730 * 1.4))), Value(2.0)})})); spread(t152471, ((e_65730 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65730 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65730 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65730 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152471}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152469, NM(210), SITE(92226), t152470, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152472[] = {K2_65725}; call(G.out_1386, undefined, t152472, uint32_t(1)); }))) {
(void)({ const Value t152473[] = {K2_65725, q2_65726, Value(5.6), made(SHAPE(1579), {TX(1080), TX(11721), Value(1.0), Value(3.0), TX(843)})}; call(G.one4_1388, undefined, t152473, uint32_t(4)); });
}
return undefined;
}
// signpost 46605
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65819 = c[0]; Value q2_65820 = c[1]; Value T6_65821 = c[2]; 
Value P15_65822 = f419(K2_65819, T6_65821, undefined);
(void)({ const Value t152705 = P15_65822; ({ const Value t152706[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t152705, NM(210), SITE(92374), t152706, uint32_t(3)); }); });
for (Walk t152707(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t152707.next();) { const Value t152708 = listOf(t152707.now()); Value b_65823 = element(t152708, 0.0); Value d_65824 = element(t152708, 1.0);
(void)({ const Value t152709 = P15_65822; ({ const Value t152710[] = {(less(d_65824, Value(0.0), 1) ? listed({listed({Value(0.1), b_65823}), listed({Value(1.4), b_65823}), listed({Value(1.7), add(b_65823, Value(0.16))}), listed({Value(1.4), add(b_65823, Value(0.32))}), listed({Value(0.1), add(b_65823, Value(0.32))})}) : listed({listed({Value((-0.1)), b_65823}), listed({Value((-1.4)), b_65823}), listed({Value((-1.7)), add(b_65823, Value(0.16))}), listed({Value((-1.4)), add(b_65823, Value(0.32))}), listed({Value((-0.1)), add(b_65823, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t152709, NM(487), SITE(92375), t152710, uint32_t(2)); }); });
}
if (truthy(({ const Value t152711[] = {K2_65819}; call(G.out_1386, undefined, t152711, uint32_t(1)); }))) {
{
(void)({ const Value t152712[] = {K2_65819, q2_65820, Value(1.9), made(SHAPE(1583), {TX(510), Value((-1.0)), Value(2.0), TX(11760), TX(842)})}; call(G.one4_1388, undefined, t152712, uint32_t(4)); });
(void)({ const Value t152713[] = {K2_65819, q2_65820, Value(2.8), made(SHAPE(1584), {TX(1074), Value((-1.0)), TX(509), TX(11717)}), Value(1.0)}; call(G.one4_1388, undefined, t152713, uint32_t(5)); });
}
}
return undefined;
}
// borderstone 47056
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66083 = c[0]; Value q2_66084 = c[1]; Value T6_66085 = c[2]; 
Value P15_66086 = f419(K2_66083, T6_66085, undefined);
(void)({ const Value t153515 = T6_66085; ({ const Value t153516[] = {get(T6_66085, NM(7), SITE(92894)), get(T6_66085, NM(8), SITE(92895)), Value(0.8)}; invoke(t153515, NM(239), SITE(92896), t153516, uint32_t(3)); }); });
(void)({ const Value t153517 = P15_66086; ({ const Value t153518[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153517, NM(488), SITE(92897), t153518, uint32_t(5)); }); });
(void)({ const Value t153519 = P15_66086; ({ const Value t153520[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153519, NM(487), SITE(92898), t153520, uint32_t(2)); }); });
(void)({ const Value t153521 = P15_66086; ({ const Value t153522[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1564), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153521, NM(495), SITE(92899), t153522, uint32_t(10)); }); });
if (truthy(({ const bool t153526 = less(({ const Value t153523 = T6_66085; ({ const Value t153524[] = {Value(1.0)}; invoke(t153523, NM(61), SITE(92900), t153524, uint32_t(1)); }); }), Value(0.5), 0); !t153526 ? Value(t153526) : ({ const Value t153525[] = {K2_66083}; call(G.out_1386, undefined, t153525, uint32_t(1)); }); }))) {
(void)({ const Value t153527[] = {K2_66083, q2_66084, Value(1.8), made(SHAPE(1590), {Value((-1.0)), TX(1393), Value(2.0), TX(11792)})}; call(G.one4_1388, undefined, t153527, uint32_t(4)); });
}
return undefined;
}
// area2 47556
Value w10170(const Call& c) { (void)c;     Value t_66163 = c[0]; 
return Value(({ double t153633 = ((num(t_66163) * num(t_66163)) * num(t_66163)); (t153633 * (1.0 - (num(t_66163) / 2.0))); }));
}
// crank6 50695
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67223 = c[0]; Value R6_67224 = c[1]; Value turn8_67225 = c[2]; Value T6_67226 = c[3]; Value w_67227 = c[4]; 
const Value t155458 = listOf(get(R6_67224, NM(820), SITE(94151))); Value x_67228 = element(t155458, 0.0); Value y_67229 = element(t155458, 1.0); Value r4_67230 = element(t155458, 2.0); double t_67231 = ({ double t155461 = ({ double t155460 = Jround(({ double t155459 = (num(turn8_67225) / G.TAU13_1624); (t155459 * G.STEPS2_1662); })); (t155460 / G.STEPS2_1662); }); (t155461 * G.TAU13_1624); });
(void)({ const Value t155463 = ({ const Value t155462[] = {TX(11812)}; call(T6_67226, undefined, t155462, uint32_t(1)); }); set(c2_67223, NM(289), t155463, SITE(94152)); t155463; });
(void)({ const Value t155465 = ({ const Value t155464[] = {Value(3.0), Value((num(w_67227) * 100.0))}; call(G.max_1626, undefined, t155464, uint32_t(2)); }); set(c2_67223, NM(290), t155465, SITE(94153)); t155465; });
(void)({ const Value t155466 = c2_67223; invoke(t155466, NM(119), SITE(94154), nullptr, uint32_t(0)); });
(void)({ const Value t155467 = c2_67223; ({ const Value t155468[] = {Value((num(x_67228) - (num(({ const Value t155469[] = {Value(t_67231)}; call(G.cos_1630, undefined, t155469, uint32_t(1)); })) * num(r4_67230)))), Value((num(y_67229) - (num(({ const Value t155470[] = {Value(t_67231)}; call(G.sin_1629, undefined, t155470, uint32_t(1)); })) * num(r4_67230))))}; invoke(t155467, NM(326), SITE(94155), t155468, uint32_t(2)); }); });
(void)({ const Value t155471 = c2_67223; ({ const Value t155472[] = {add(x_67228, Value((num(({ const Value t155473[] = {Value(t_67231)}; call(G.cos_1630, undefined, t155473, uint32_t(1)); })) * num(r4_67230)))), add(y_67229, Value((num(({ const Value t155474[] = {Value(t_67231)}; call(G.sin_1629, undefined, t155474, uint32_t(1)); })) * num(r4_67230))))}; invoke(t155471, NM(276), SITE(94156), t155472, uint32_t(2)); }); });
(void)({ const Value t155475 = c2_67223; invoke(t155475, NM(291), SITE(94157), nullptr, uint32_t(0)); });
return undefined;
}
// car 51957
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67463 = c[0]; 
Value art2_67464 = ({ Value t156098; t156098 = ({ const Value t156099 = get(get(self, NM(807), SITE(94731)), NM(1518), SITE(94732)); if (t156099.none()) goto L156097; get(t156099, NM(1522), SITE(94733)); }); L156097: t156098; });
Value l_67465 = ({ const Value t156100 = get(q2_67463, NM(1516), SITE(94734)); ({ const Value t156101[] = {Value(function(w10494, "", 1, {art2_67464}, 2))}; invoke(t156100, NM(70), SITE(94735), t156101, uint32_t(1)); }); });
return ({ const Value t156102[] = {(truthy(lengthOf(l_67465, SITE(94737))) ? l_67465 : get(q2_67463, NM(1516), SITE(94736))), ({ const Value t156103 = self; invoke(t156103, NM(1391), SITE(94738), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t156102, uint32_t(2)); });
}
// function 52668
Value w10578(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67814 = c.fn->held_()[0]; const Value v_67815 = c.fn->held_()[1];  Value o_67840 = c[0]; 
return Value((((!truthy(get(o_67840, NM(757), SITE(95729))) && ({ Value t157071 = get(o_67840, NM(103), SITE(95730)); less(t157071, Value((num(s2_67814) - 30.0)), 1); })) && ({ double t157073 = (num(get(o_67840, NM(103), SITE(95731))) - num(s2_67814)); (t157073 < ({ double t157072 = G.FAR_1779; (t157072 + (num(v_67815) * 9.0)); })); })) && (less(get(o_67840, NM(370), SITE(95734)), Value(0.0), 1) ? ({ double t157074 = (num(get(o_67840, NM(103), SITE(95732))) - num(s2_67814)); (t157074 < (num(v_67815) * 9.0)); }) : ((num(get(o_67840, NM(103), SITE(95733))) - num(s2_67814)) > 0.0))));
}
// function 52696
Value w10586(const Call& c) { (void)c;   const double u_67861 = num(c.fn->held_()[0]);  Value o2_67869 = c[0]; 
(void)({ const double t157143 = Jmax(num(get(o2_67869, NM(440), SITE(95801))), u_67861); set(o2_67869, NM(440), Value(t157143), SITE(95802)); t157143; });
return undefined;
}
// sway 53288
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value o_68111 = c[0]; Value kind3_68112 = c[1]; 
return Value(({ double t157782 = ({ Value t157781 = element(G.DARE_1806, kind3_68112); (num(t157781) * Jmin(1.0, (0.24 + (num(get(o_68111, NM(296), SITE(96495))) * 0.042)))); }); (t157782 * (truthy(get(o_68111, NM(850), SITE(96496))) ? 0.72 : 1.0)); }));
}
// merge 54887
Value w10759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68942 = c[0]; 
Value T6_68943 = get(self, NM(807), SITE(98856));
if (truthy(({ const Value t160142 = ({ const Value t160141 = ({ const bool t160140 = ((!(less(get(T6_68943, NM(224), SITE(98857)), Value(0.05), 1) && less(get(self, NM(125), SITE(98858)), Value((-0.15)), 0)) || less(get(o_68942, NM(370), SITE(98859)), Value(0.0), 0)) || ({ Value t160139 = get(o_68942, NM(3010), SITE(98860)); !equal(t160139, ({ 0.0; undefined; })); })); t160140 ? Value(t160140) : get(o_68942, NM(3009), SITE(98861)); }); truthy(t160141) ? t160141 : get(o_68942, NM(753), SITE(98862)); }); truthy(t160142) ? t160142 : get(o_68942, NM(838), SITE(98863)); }))) {
return undefined;
}
double g_68944 = ({ double t160145 = std::fabs(({ Value t160143 = get(T6_68943, NM(103), SITE(98864)); (num(t160143) - num(get(o_68942, NM(103), SITE(98865)))); })); (t160145 - (num(({ Value t160144 = get(T6_68943, NM(85), SITE(98866)); add(t160144, get(o_68942, NM(85), SITE(98867))); })) / 2.0)); });
if (truthy(({ const bool t160148 = (g_68944 > 4.0); t160148 ? Value(t160148) : ({ const Value t160146 = self; ({ const Value t160147[] = {o_68942}; invoke(t160146, NM(159), SITE(98868), t160147, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68945 = Jmin(0.62, num(add(({ const Value t160149 = self; ({ const Value t160150[] = {o_68942}; invoke(t160149, NM(1328), SITE(98869), t160150, uint32_t(1)); }); }), Value(0.05))));
for (Walk t160151(get(T6_68943, NM(117), SITE(98870))); t160151.next();) { Value x_68946 = t160151.now();
if (((((less(get(x_68946, NM(370), SITE(98871)), Value(0.0), 0) && !truthy(get(x_68946, NM(757), SITE(98872)))) && ({ Value t160152 = get(x_68946, NM(103), SITE(98873)); less(t160152, Value((num(get(o_68942, NM(103), SITE(98874))) - 8.0)), 1); })) && ({ double t160155 = ({ Value t160153 = get(x_68946, NM(103), SITE(98875)); (num(t160153) - num(get(o_68942, NM(103), SITE(98876)))); }); (t160155 < (30.0 + (num(({ Value t160154 = get(x_68946, NM(296), SITE(98877)); add(t160154, get(o_68942, NM(296), SITE(98878))); })) * 3.5))); })) && !truthy(({ const Value t160156 = self; ({ const Value t160157[] = {o_68942, Value(place9_68945), x_68946}; invoke(t160156, NM(1850), SITE(98879), t160157, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68942, NM(779), SITE(98880)), NM(126), SITE(98881)), Value(1.5), 1) && !truthy(({ const Value t160158 = T6_68943; ({ const Value t160159[] = {o_68942}; invoke(t160158, NM(710), SITE(98882), t160159, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t160160 = place9_68945; set(o_68942, NM(2222), Value(t160160), SITE(98883)); t160160; });
(void)({ const double t160161 = 0.3; set(o_68942, NM(3007), Value(t160161), SITE(98884)); t160161; });
(void)({ const bool t160162 = true; set(o_68942, NM(1233), Value(t160162), SITE(98885)); t160162; });
return undefined;
}
// function 56819
Value w10865(const Call& c) { (void)c;   const Value tint4_69604 = c.fn->held_()[0];  Value v_69605 = c[0]; Value n3_69606 = c[1]; 
return Value(((num(v_69605) * num(element(tint4_69604, n3_69606))) / 255.0));
}
// looks 56995
Value w10894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69675 = c[0]; Value b_69676 = c[1]; Value t162548 = c[2]; if (t162548.undef()) t162548 = Value(1.0); Value side8_69677 = t162548; 
Value out10_69678 = Value(array());
{ Value n3_69679 = ({ const Value t162550[] = {Value((num(a2_69675) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162550, uint32_t(1)); });
for (; less(Value(({ Value t162551 = n3_69679; (num(t162551) * G.STEP5_1904); })), b_69676, 0); (n3_69679 = Value((num(n3_69679) + 1.0)))) {
{
Value k_69680 = ({ const Value t162552 = self; ({ const Value t162553[] = {Value((({ Value t162554 = n3_69679; (num(t162554) * G.STEP5_1904); }) + 1.0)), side8_69677}; invoke(t162552, NM(256), SITE(101735), t162553, uint32_t(2)); }); }); Value q2_69681 = ({ const Value t162555 = out10_69678; ({ const Value t162556[] = {Value((-1.0))}; invoke(t162555, NM(81), SITE(101736), t162556, uint32_t(1)); }); });
if (truthy(({ const Value t162558 = q2_69681; !truthy(t162558) ? t162558 : Value(({ Value t162557 = get(get(q2_69681, NM(152), SITE(101737)), NM(221), SITE(101738)); equal(t162557, get(k_69680, NM(221), SITE(101739))); })); }))) {
(void)({ const Value t162562 = ({ const Value t162559[] = {b_69676, Value(({ double t162561 = ({ Value t162560 = n3_69679; (num(t162560) * G.STEP5_1904); }); (t162561 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162559, uint32_t(2)); }); set(q2_69681, NM(129), t162562, SITE(101740)); t162562; });
} else {
(void)({ const Value t162563 = out10_69678; ({ const Value t162564[] = {made(SHAPE(1689), {({ const Value t162565[] = {a2_69675, Value(({ Value t162566 = n3_69679; (num(t162566) * G.STEP5_1904); }))}; call(G.max3_1913, undefined, t162565, uint32_t(2)); }), ({ const Value t162567[] = {b_69676, Value(({ double t162569 = ({ Value t162568 = n3_69679; (num(t162568) * G.STEP5_1904); }); (t162569 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162567, uint32_t(2)); }), k_69680})}; invoke(t162563, NM(2), SITE(101741), t162564, uint32_t(1)); }); });
}
}
} }
return out10_69678;
}
// trundle 57645
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value t_70326 = c[0]; 
return made(SHAPE(1714), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t163709[] = {Value((num(t_70326) * 6.0))}; call(G.sin4_1932, undefined, t163709, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// face 61692
Value w11186(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70629 = c.fn->held_()[0];  Value v_70632 = c[0]; 
return ({ const Value t164226 = K2_70629; ({ const Value t164227[] = {({ const Value t164228 = K2_70629; ({ const Value t164229[] = {({ const Value t164230 = K2_70629; ({ const Value t164231[] = {({ const Value t164232 = get(K2_70629, NM(207), SITE(102344)); ({ const Value t164233[] = {({ const Value t164234[] = {v_70632}; call(G.hx2_2068, undefined, t164234, uint32_t(1)); })}; invoke(t164232, NM(193), SITE(102345), t164233, uint32_t(1)); }); }), get(get(K2_70629, NM(207), SITE(102346)), NM(104), SITE(102347)), Value(0.1)}; invoke(t164230, NM(480), SITE(102348), t164231, uint32_t(3)); }); }), ({ const Value t164235 = K2_70629; ({ const Value t164236[] = {({ const Value t164237[] = {v_70632}; call(G.hx2_2068, undefined, t164237, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t164235, NM(480), SITE(102349), t164236, uint32_t(3)); }); }), get(get(K2_70629, NM(207), SITE(102350)), NM(65), SITE(102351))}; invoke(t164228, NM(480), SITE(102352), t164229, uint32_t(3)); }); })}; invoke(t164226, NM(479), SITE(102353), t164227, uint32_t(1)); }); });
}
// scare 61867
Value w11210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70699 = c[0]; 
(void)({ const Value t164450 = secs2_70699; set(self, NM(3138), t164450, SITE(102562)); t164450; });
return undefined;
}
// function 63530
Value w11331(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71299 = c.fn->held_()[0]; const Value K2_71298 = c.fn->held_()[1];  Value g_71300 = c[0]; 
Value z_71301 = ({ const Value t166539[] = {Value(({ Value t166540 = get(g_71300, NM(103), SITE(104088)); (num(t166540) - num(get(i_71299, NM(103), SITE(104089)))); })), get(g_71300, NM(442), SITE(104090))}; call(G.laneZ_2103, undefined, t166539, uint32_t(2)); }); double k_71302 = std::cos(num(({ const Value t166541 = get(g_71300, NM(857), SITE(104091)); truthy(t166541) ? t166541 : Value(0.0); })));
(void)({ const double t166546 = ({ Value t166545 = ({ const Value t166542[] = {Value(((20.0 - std::fabs(({ Value t166543 = get(g_71300, NM(103), SITE(104092)); (num(t166543) - num(get(i_71299, NM(103), SITE(104093)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t166542, uint32_t(1)); }); (num(t166545) * num(({ const Value t166544[] = {Value(((num(get(g_71300, NM(442), SITE(104094))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t166544, uint32_t(1)); }))); }); set(g_71300, NM(470), Value(t166546), SITE(104095)); t166546; });
Value ride6_71303 = ((k_71302 > 0.998) ? Value(function(w11332, "", 0, {K2_71298, g_71300, z_71301}, 2)) : Value(function(w11333, "", 0, {K2_71298, g_71300, z_71301, Value(k_71302)}, 2)));
return listed({z_71301, (truthy(get(g_71300, NM(1594), SITE(104096))) ? Value(function(w11334, "", 0, {K2_71298, g_71300, z_71301}, 2)) : ride6_71303)});
}
// function 64103
static Sleeper g11370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71419 = c.fn->held_()[0]; Value S44_71420 = c[0]; 
Value n3_71421 = ({ const Value t167078 = S44_71420; ({ const Value t167079[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167078, NM(1137), SITE(104496), t167079, uint32_t(3)); }); }); Value t_71422 = ({ const Value t167080[] = {S44_71420}; call(G.table3_2155, undefined, t167080, uint32_t(1)); }); Value l_71423 = Value(array()); Value c2_71424 = ({ const Value t167081 = S44_71420; ({ const Value t167082[] = {TX(1749), Value((num(get(S44_71420, NM(7), SITE(104497))) - 1.8)), get(S44_71420, NM(522), SITE(104498)), made(SHAPE(280), {({ const Value t167083 = S44_71420; ({ const Value t167084[] = {TX(1419), TX(1281), TX(541)}; invoke(t167083, NM(1137), SITE(104499), t167084, uint32_t(3)); }); })})}; invoke(t167081, NM(411), SITE(104500), t167082, uint32_t(4)); }); });
(void)({ const bool t167086 = ({ const bool t167085 = true; set(c2_71424, NM(1167), Value(t167085), SITE(104501)); t167085; }); set(t_71422, NM(1167), Value(t167086), SITE(104502)); t167086; });
{ double i_71427 = 0.0;
for (; less(Value(i_71427), n3_71421, 0); (i_71427 = (i_71427 + 1.0))) {
{
Value a2_71428 = ({ const Value t167088 = S44_71420; ({ const Value t167089[] = {({ const Value t167090 = S44_71420; ({ const Value t167091[] = {({ const Value t167092 = get(o_71419, NM(425), SITE(104503)); truthy(t167092) ? t167092 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122)}); })}; invoke(t167090, NM(1137), SITE(104504), t167091, uint32_t(1)); }); }), TX(13)}; invoke(t167088, NM(1138), SITE(104505), t167089, uint32_t(2)); }); });
(void)({ const Value t167093 = a2_71428; const Value t167095 = get(t167093, NM(7), SITE(104506)); const double t167096 = (num(t167095) - (i_71427 * 0.9)); set(t167093, NM(7), Value(t167096), SITE(104507)); t167096; });
(void)({ const Value t167097 = l_71423; ({ const Value t167098[] = {a2_71428}; invoke(t167097, NM(2), SITE(104508), t167098, uint32_t(1)); }); });
}
} }
Value X_71425 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t167099 = S44_71420; ({ Arr* t167100 = array(1); spread(t167100, ({ const Value t167101 = l_71423; ({ const Value t167102[] = {Value(function(w11371, "", 2, {S44_71420, X_71425}, 2))}; invoke(t167101, NM(16), SITE(104509), t167102, uint32_t(1)); }); })); const Value t167100r = invoke(t167099, NM(292), SITE(104510), t167100->a, uint32_t(t167100->n)); keep(t167100); t167100r; }); })});
(void)(co_await Each{({ const Value t167103 = element(l_71423, 0.0); ({ const Value t167104[] = {TX(117), Value(2.4)}; invoke(t167103, NM(1140), SITE(104511), t167104, uint32_t(2)); }); })});
(void)({ const bool t167106 = ({ const bool t167105 = false; set(c2_71424, NM(1167), Value(t167105), SITE(104512)); t167105; }); set(t_71422, NM(1167), Value(t167106), SITE(104513)); t167106; });
Value seats3_71426 = ({ const Value t167107 = l_71423; ({ const Value t167108[] = {Value(function(w11372, "", 2, {X_71425, S44_71420}, 2))}; invoke(t167107, NM(16), SITE(104514), t167108, uint32_t(1)); }); });
{ double r4_71433 = 0.0;
for (; ({ double t167112 = r4_71433; less(Value(t167112), ({ const Value t167110 = S44_71420; ({ const Value t167111[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t167110, NM(1137), SITE(104515), t167111, uint32_t(3)); }); }), 0); }); (r4_71433 = (r4_71433 + 1.0))) {
{
(void)(co_await Each{({ const Value t167113 = S44_71420; ({ Arr* t167114 = array(1); spread(t167114, ({ const Value t167115 = l_71423; ({ const Value t167116[] = {Value(function(w11373, "", 1, {S44_71420, o_71419}, 2))}; invoke(t167115, NM(16), SITE(104516), t167116, uint32_t(1)); }); })); const Value t167114r = invoke(t167113, NM(292), SITE(104517), t167114->a, uint32_t(t167114->n)); keep(t167114); t167114r; }); })});
if (truthy(({ const Value t167117 = S44_71420; ({ const Value t167118[] = {Value(0.35)}; invoke(t167117, NM(124), SITE(104518), t167118, uint32_t(1)); }); }))) {
(void)({ const Value t167119 = S44_71420; ({ const Value t167120[] = {({ const Value t167121 = S44_71420; ({ const Value t167122[] = {TX(1184), TX(1492), TX(1416)}; invoke(t167121, NM(1137), SITE(104519), t167122, uint32_t(3)); }); }), Value((-22.0)), element(l_71423, 0.0)}; invoke(t167119, NM(1122), SITE(104520), t167120, uint32_t(3)); }); });
}
if (truthy(({ const Value t167123 = S44_71420; ({ const Value t167124[] = {Value(0.12)}; invoke(t167123, NM(124), SITE(104521), t167124, uint32_t(1)); }); }))) {
(void)({ const Value t167125 = S44_71420; ({ const Value t167126[] = {TX(1395), Value((-24.0)), element(l_71423, 0.0)}; invoke(t167125, NM(1122), SITE(104522), t167126, uint32_t(3)); }); });
}
if (truthy(({ const Value t167129 = get(o_71419, NM(830), SITE(104523)); !truthy(t167129) ? t167129 : ({ const Value t167127 = S44_71420; ({ const Value t167128[] = {Value(0.3)}; invoke(t167127, NM(124), SITE(104524), t167128, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167130 = o_71419; ({ const Value t167131[] = {S44_71420, l_71423}; invoke(t167130, NM(830), SITE(104525), t167131, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t167132 = l_71423; ({ const Value t167133[] = {Value(function(w11374, "", 1, {}, 2))}; invoke(t167132, NM(21), SITE(104526), t167133, uint32_t(1)); }); });
(void)({ const Value t167134 = seats3_71426; ({ const Value t167135[] = {Value(function(w11375, "", 1, {}, 2))}; invoke(t167134, NM(21), SITE(104527), t167135, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167136 = S44_71420; ({ Arr* t167137 = array(2); t167137->push(({ const Value t167138 = element(l_71423, 0.0); ({ const Value t167139[] = {TX(117), Value(3.0)}; invoke(t167138, NM(1140), SITE(104528), t167139, uint32_t(2)); }); })); spread(t167137, ({ const Value t167142 = ({ const Value t167140 = l_71423; ({ const Value t167141[] = {Value(1.0)}; invoke(t167140, NM(74), SITE(104529), t167141, uint32_t(1)); }); }); ({ const Value t167143[] = {Value(function(w11376, "", 1, {S44_71420}, 2))}; invoke(t167142, NM(16), SITE(104530), t167143, uint32_t(1)); }); })); const Value t167137r = invoke(t167136, NM(292), SITE(104531), t167137->a, uint32_t(t167137->n)); keep(t167137); t167137r; }); })});
(void)({ const bool t167145 = ({ const bool t167144 = true; set(c2_71424, NM(1144), Value(t167144), SITE(104532)); t167144; }); set(t_71422, NM(1144), Value(t167145), SITE(104533)); t167145; });
(void)(co_await Each{({ const Value t167146 = S44_71420; ({ Arr* t167147 = array(1); spread(t167147, ({ const Value t167148 = l_71423; ({ const Value t167149[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t167148, NM(16), SITE(104534), t167149, uint32_t(1)); }); })); const Value t167147r = invoke(t167146, NM(292), SITE(104535), t167147->a, uint32_t(t167147->n)); keep(t167147); t167147r; }); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 68802
static Sleeper g11474(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71690 = c.fn->held_()[0]; const Value i_71711 = c.fn->held_()[1]; const Value b_71710 = c.fn->held_()[2]; const bool walks2_71693 = truthy(c.fn->held_()[3]); const Value to2_71700 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168861 = S44_71690; ({ const Value t168862[] = {Value((num(i_71711) * num(({ const Value t168863 = S44_71690; ({ const Value t168864[] = {Value(0.05), Value(0.3)}; invoke(t168863, NM(126), SITE(105762), t168864, uint32_t(2)); }); }))))}; invoke(t168861, NM(859), SITE(105763), t168862, uint32_t(1)); }); })});
(void)({ const double t168865 = 1.0; set(b_71710, NM(1141), Value(t168865), SITE(105764)); t168865; });
if (walks2_71693) {
(void)(co_await Each{({ const Value t168866 = b_71710; ({ const Value t168867[] = {to2_71700, made(SHAPE(271), {Value(1.6)})}; invoke(t168866, NM(143), SITE(105765), t168867, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168868 = b_71710; ({ const Value t168869[] = {({ Value t168872 = get(b_71710, NM(7), SITE(105766)); add(t168872, Value((num(to2_71700) * num(({ const Value t168870 = S44_71690; ({ const Value t168871[] = {Value(12.0), Value(16.0)}; invoke(t168870, NM(126), SITE(105767), t168871, uint32_t(2)); }); }))))); }), ({ const Value t168873 = S44_71690; ({ const Value t168874[] = {Value(6.0), Value(9.0)}; invoke(t168873, NM(126), SITE(105768), t168874, uint32_t(2)); }); }), made(SHAPE(344), {Value(false)})}; invoke(t168868, NM(1155), SITE(105769), t168869, uint32_t(3)); }); })});
}
(void)({ const bool t168875 = true; set(b_71710, NM(1144), Value(t168875), SITE(105770)); t168875; });
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68992
static Sleeper g11491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71760 = c[0]; 
Value a2_71761 = ({ const Value t169230 = S44_71760; ({ const Value t169231[] = {TX(1135)}; invoke(t169230, NM(1138), SITE(106031), t169231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169232 = a2_71761; ({ const Value t169233[] = {get(S44_71760, NM(7), SITE(106032)), get(S44_71760, NM(522), SITE(106033))}; invoke(t169232, NM(1136), SITE(106034), t169233, uint32_t(2)); }); })});
(void)({ const Value t169234 = S44_71760; ({ const Value t169235[] = {TX(1409), Value((-22.0)), a2_71761}; invoke(t169234, NM(1122), SITE(106035), t169235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169236 = a2_71761; ({ const Value t169237[] = {TX(1386), Value(1.4)}; invoke(t169236, NM(1140), SITE(106036), t169237, uint32_t(2)); }); })});
{ double i_71762 = 0.0;
for (; (i_71762 < 4.0); (i_71762 = (i_71762 + 1.0))) {
{
(void)(co_await Each{({ const Value t169239 = a2_71761; ({ const Value t169240[] = {({ Value t169243 = get(S44_71760, NM(7), SITE(106037)); add(t169243, ({ const Value t169241 = S44_71760; ({ const Value t169242[] = {Value((-1.2)), Value(1.2)}; invoke(t169241, NM(126), SITE(106038), t169242, uint32_t(2)); }); })); }), get(S44_71760, NM(522), SITE(106039)), made(SHAPE(271), {Value(0.6)})}; invoke(t169239, NM(1136), SITE(106040), t169240, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169244 = a2_71761; ({ const Value t169245[] = {TX(1238), ({ const Value t169246 = S44_71760; ({ const Value t169247[] = {Value(1.0), Value(2.4)}; invoke(t169246, NM(126), SITE(106041), t169247, uint32_t(2)); }); })}; invoke(t169244, NM(1140), SITE(106042), t169245, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169248 = S44_71760; ({ const Value t169249[] = {Value(0.4)}; invoke(t169248, NM(124), SITE(106043), t169249, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169250 = a2_71761; ({ const Value t169251[] = {TX(1572), Value(3.0)}; invoke(t169250, NM(1140), SITE(106044), t169251, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t169252 = a2_71761; ({ const Value t169253[] = {(truthy(({ const Value t169254 = S44_71760; ({ const Value t169255[] = {Value(0.6)}; invoke(t169254, NM(124), SITE(106045), t169255, uint32_t(1)); }); })) ? TX(1265) : TX(1241)), Value(2.0)}; invoke(t169252, NM(1140), SITE(106046), t169253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169256 = a2_71761; invoke(t169256, NM(143), SITE(106047), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70800
Value w11663(const Call& c) { (void)c;   const Value P15_72338 = c.fn->held_()[0]; const Value a2_72337 = c.fn->held_()[1];  Value K2_72339 = c[0]; 
Value X_72340 = ({ Value t171098 = get(P15_72338, NM(103), SITE(107693)); add(t171098, get(a2_72337, NM(7), SITE(107694))); }); double m3_72341 = ({ Value t171100 = get(K2_72339, NM(116), SITE(107695)); (num(t171100) / num(({ Value t171099 = get(a2_72337, NM(522), SITE(107696)); add(t171099, get(K2_72339, NM(517), SITE(107697))); }))); });
return listed({get(a2_72337, NM(522), SITE(107698)), Value(function(w11664, "", 0, {K2_72339, a2_72337, X_72340, Value(m3_72341)}, 2))});
}
// bottles 72925
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2460;
}
// can 72931
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2466;
}
// plate 72963
Value w11867(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2474;
}
// film 75136
Value w11993(const Call& c) { (void)c;     Value i_74109 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_74109))));
}
// function 76344
Value w12094(const Call& c) { (void)c;   const Value P15_74579 = c.fn->held_()[0]; const bool west_74583 = truthy(c.fn->held_()[1]); const Value h4_74581 = c.fn->held_()[2]; const Value c2_74574 = c.fn->held_()[3]; const bool white2_74589 = truthy(c.fn->held_()[4]); const Value snow2_74590 = c.fn->held_()[5]; const Value L5_74576 = c.fn->held_()[6]; const Value K2_74570 = c.fn->held_()[7];   
Value wall6_74602 = ({ const Value t176249[] = {(west_74583 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t176251 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t176251, double(i32((num(({ const Value t176250[] = {Value(1.0)}; call(h4_74581, undefined, t176250, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74579, undefined, t176249, uint32_t(1)); });
(void)({ const Value t176252 = wall6_74602; set(c2_74574, NM(27), t176252, SITE(111333)); t176252; });
if (west_74583) {
{
(void)({ const Value t176253 = c2_74574; invoke(t176253, NM(119), SITE(111334), nullptr, uint32_t(0)); });
(void)({ const Value t176254 = c2_74574; ({ const Value t176255[] = {Value((-3.4)), Value(0.5)}; invoke(t176254, NM(326), SITE(111335), t176255, uint32_t(2)); }); });
(void)({ const Value t176256 = c2_74574; ({ const Value t176257[] = {Value((-3.4)), Value(2.3)}; invoke(t176256, NM(276), SITE(111336), t176257, uint32_t(2)); }); });
(void)({ const Value t176258 = c2_74574; ({ const Value t176259[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t176258, NM(327), SITE(111337), t176259, uint32_t(4)); }); });
(void)({ const Value t176260 = c2_74574; ({ const Value t176261[] = {Value(2.7), Value(2.8)}; invoke(t176260, NM(276), SITE(111338), t176261, uint32_t(2)); }); });
(void)({ const Value t176262 = c2_74574; ({ const Value t176263[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t176262, NM(327), SITE(111339), t176263, uint32_t(4)); }); });
(void)({ const Value t176264 = c2_74574; ({ const Value t176265[] = {Value(3.4), Value(0.5)}; invoke(t176264, NM(276), SITE(111340), t176265, uint32_t(2)); }); });
(void)({ const Value t176266 = c2_74574; invoke(t176266, NM(277), SITE(111341), nullptr, uint32_t(0)); });
(void)({ const Value t176267 = c2_74574; invoke(t176267, NM(204), SITE(111342), nullptr, uint32_t(0)); });
(void)({ const Value t176268 = c2_74574; invoke(t176268, NM(291), SITE(111343), nullptr, uint32_t(0)); });
(void)({ const Value t176270 = ({ const Value t176269[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74579, undefined, t176269, uint32_t(1)); }); set(c2_74574, NM(27), t176270, SITE(111344)); t176270; });
(void)({ const Value t176271 = c2_74574; ({ const Value t176272[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176271, NM(46), SITE(111345), t176272, uint32_t(4)); }); });
(void)({ const Value t176273 = c2_74574; ({ const Value t176274[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176273, NM(46), SITE(111346), t176274, uint32_t(4)); }); });
(void)({ const Value t176275 = c2_74574; ({ const Value t176276[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t176275, NM(607), SITE(111347), t176276, uint32_t(4)); }); });
if (white2_74589) {
{
(void)({ const Value t176277 = snow2_74590; set(c2_74574, NM(27), t176277, SITE(111348)); t176277; });
(void)({ const Value t176278 = c2_74574; ({ const Value t176279[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t176278, NM(46), SITE(111349), t176279, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t176280 = c2_74574; invoke(t176280, NM(119), SITE(111350), nullptr, uint32_t(0)); });
(void)({ const Value t176281 = c2_74574; ({ const Value t176282[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t176281, NM(120), SITE(111351), t176282, uint32_t(4)); }); });
(void)({ const Value t176283 = c2_74574; invoke(t176283, NM(204), SITE(111352), nullptr, uint32_t(0)); });
(void)({ const Value t176284 = c2_74574; invoke(t176284, NM(291), SITE(111353), nullptr, uint32_t(0)); });
(void)({ const Value t176286 = ({ const Value t176285[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74579, undefined, t176285, uint32_t(1)); }); set(c2_74574, NM(27), t176286, SITE(111354)); t176286; });
(void)({ const Value t176287 = c2_74574; invoke(t176287, NM(119), SITE(111355), nullptr, uint32_t(0)); });
(void)({ const Value t176288 = c2_74574; ({ const Value t176289[] = {Value((-2.0)), Value(2.05)}; invoke(t176288, NM(326), SITE(111356), t176289, uint32_t(2)); }); });
(void)({ const Value t176290 = c2_74574; ({ const Value t176291[] = {Value(0.0), Value(3.1)}; invoke(t176290, NM(276), SITE(111357), t176291, uint32_t(2)); }); });
(void)({ const Value t176292 = c2_74574; ({ const Value t176293[] = {Value(2.0), Value(2.05)}; invoke(t176292, NM(276), SITE(111358), t176293, uint32_t(2)); }); });
(void)({ const Value t176294 = c2_74574; invoke(t176294, NM(277), SITE(111359), nullptr, uint32_t(0)); });
(void)({ const Value t176295 = c2_74574; invoke(t176295, NM(204), SITE(111360), nullptr, uint32_t(0)); });
(void)({ const Value t176296 = snow2_74590; set(c2_74574, NM(27), t176296, SITE(111361)); t176296; });
(void)({ const Value t176297 = c2_74574; invoke(t176297, NM(204), SITE(111362), nullptr, uint32_t(0)); });
(void)({ const Value t176298 = c2_74574; invoke(t176298, NM(291), SITE(111363), nullptr, uint32_t(0)); });
(void)({ const Value t176303 = ((less(get(L5_74576, NM(65), SITE(111366)), Value(0.4), 1) && less(({ const Value t176302[] = {Value(2.0)}; call(h4_74581, undefined, t176302, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t176299 = K2_74570; ({ const Value t176300[] = {get(K2_74570, NM(882), SITE(111364)), Value(0.9)}; invoke(t176299, NM(479), SITE(111365), t176300, uint32_t(2)); }); }) : ({ const Value t176301[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74579, undefined, t176301, uint32_t(1)); })); set(c2_74574, NM(27), t176303, SITE(111367)); t176303; });
(void)({ const Value t176304 = c2_74574; ({ const Value t176305[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176304, NM(46), SITE(111368), t176305, uint32_t(4)); }); });
(void)({ const Value t176306 = c2_74574; ({ const Value t176307[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176306, NM(607), SITE(111369), t176307, uint32_t(4)); }); });
(void)({ const Value t176308 = c2_74574; ({ const Value t176309[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t176308, NM(607), SITE(111370), t176309, uint32_t(4)); }); });
}
}
return undefined;
}
// function 76645
Value w12111(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74660 = c.fn->held_()[0]; const Value o_74667 = c.fn->held_()[1]; const Value z_74668 = c.fn->held_()[2];   
return ({ const Value t176681 = self; ({ const Value t176682[] = {K2_74660, o_74667, z_74668}; invoke(t176681, NM(197), SITE(111628), t176682, uint32_t(3)); }); });
}
// funnel 76807
Value w12124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74757 = c[0]; 
Value q2_74758 = get(get(get(self, NM(4), SITE(111876)), NM(668), SITE(111877)), NM(3201), SITE(111878));
if ((!truthy(q2_74758) || less(get(q2_74758, NM(125), SITE(111879)), Value(0.01), 0))) {
return undefined;
}
const Value t176928 = K2_74757; needObject(t176928); Value c2_74759 = get(t176928, NM(186), SITE(111880)); Value css12_74760 = get(t176928, NM(479), SITE(111881)); Value mixc18_74761 = get(t176928, NM(480), SITE(111882)); Value L5_74762 = get(t176928, NM(207), SITE(111883)); Value box11_74763 = get(t176928, NM(488), SITE(111884)); Value time_74764 = get(t176928, NM(507), SITE(111885)); Value WHITE36_74765 = get(t176928, NM(1234), SITE(111886)); Value z_74766 = get(q2_74758, NM(522), SITE(111887)); double m3_74767 = ({ Value t176929 = get(K2_74757, NM(116), SITE(111888)); (num(t176929) / num(add(z_74766, get(K2_74757, NM(517), SITE(111889))))); }); Value G23_74768 = ({ const Value t176930 = self; ({ const Value t176931[] = {K2_74757, get(q2_74758, NM(481), SITE(111890)), z_74766}; invoke(t176930, NM(611), SITE(111891), t176931, uint32_t(3)); }); }); double H7_74769 = Jmax(430.0, ((({ Value t176934 = ({ const Value t176932 = K2_74757; ({ const Value t176933[] = {G23_74768, z_74766}; invoke(t176932, NM(524), SITE(111892), t176933, uint32_t(2)); }); }); (num(t176934) - num(get(box11_74763, NM(8), SITE(111893)))); }) + 30.0) / m3_74767)); double tip2_74772 = (H7_74769 * Jpow((1.0 - num(get(q2_74758, NM(125), SITE(111894)))), 1.4)); double slim4_74773 = (1.0 - (0.72 * num(get(q2_74758, NM(162), SITE(111895))))); Value x02_74775 = ({ const Value t176935 = K2_74757; ({ const Value t176936[] = {get(q2_74758, NM(481), SITE(111896)), z_74766}; invoke(t176935, NM(523), SITE(111897), t176936, uint32_t(2)); }); });
if ((less(x02_74775, Value((num(get(box11_74763, NM(7), SITE(111898))) - (260.0 * m3_74767))), 0) || less(x02_74775, add(get(K2_74757, NM(526), SITE(111899)), Value((260.0 * m3_74767))), 1))) {
return undefined;
}
Value air_74776 = ({ const Value t176937[] = {Value((num(({ const Value t176938 = K2_74757; ({ const Value t176939[] = {z_74766}; invoke(t176938, NM(519), SITE(111900), t176939, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176937, uint32_t(1)); }); Value cloud3_74777 = ({ const Value t176940[] = {({ const Value t176941[] = {({ const Value t176942[] = {get(L5_74762, NM(13), SITE(111901)), get(L5_74762, NM(104), SITE(111902)), Value(0.34)}; call(mixc18_74761, undefined, t176942, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74762, NM(502), SITE(111903)))))}; call(mixc18_74761, undefined, t176941, uint32_t(3)); }), get(L5_74762, NM(506), SITE(111904)), Value((num(air_74776) * 0.7))}; call(mixc18_74761, undefined, t176940, uint32_t(3)); }); Value soil_74778 = ({ const Value t176943[] = {({ const Value t176944[] = {get(K2_74757, NM(611), SITE(111905)), ({ const Value t176945 = L5_74762; ({ const Value t176946[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176945, NM(193), SITE(111906), t176946, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74761, undefined, t176944, uint32_t(3)); }), get(L5_74762, NM(506), SITE(111907)), air_74776}; call(mixc18_74761, undefined, t176943, uint32_t(3)); }); double N8_74779 = 44.0; Value hs_74780 = ({ const Value t176947 = global(NM(122), SITE(111908)); ({ const Value t176948[] = {made(SHAPE(6), {Value((N8_74779 + 1.0))}), Value(function(w12128, "", 2, {Value(tip2_74772), Value(H7_74769), Value(N8_74779)}, 2))}; invoke(t176947, NM(123), SITE(111909), t176948, uint32_t(2)); }); }); Value y12_74782 = f12126(Value(H7_74769), K2_74757, G23_74768, z_74766); Value y02_74783 = f12126(Value(tip2_74772), K2_74757, G23_74768, z_74766);
(void)({ const Value t176949 = c2_74759; invoke(t176949, NM(35), SITE(111910), nullptr, uint32_t(0)); });
(void)({ const Value t176950 = TX(225); set(c2_74759, NM(303), t176950, SITE(111911)); t176950; });
{
double R6_74797 = (420.0 * m3_74767);
(void)({ const Value t176951 = get(self, NM(296), SITE(111912)); ({ const Value t176952[] = {c2_74759, f12125(Value(H7_74769), K2_74757, q2_74758, time_74764, z_74766), add(y12_74782, Value(4.0)), Value((R6_74797 * 1.5)), Value(((62.0 * m3_74767) + 12.0)), ({ const Value t176953[] = {cloud3_74777, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74761, undefined, t176953, uint32_t(3)); }), Value(({ double t176955 = (0.9 * num(({ const Value t176954[] = {get(q2_74758, NM(174), SITE(111913)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176954, uint32_t(3)); }))); (t176955 * (1.0 - (0.6 * num(get(q2_74758, NM(162), SITE(111914)))))); }))}; invoke(t176951, NM(211), SITE(111915), t176952, uint32_t(7)); }); });
}
double dusty2_74784 = ({ Value t176957 = ({ const Value t176956[] = {get(q2_74758, NM(125), SITE(111916)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176956, uint32_t(3)); }); (num(t176957) * (1.0 - (0.5 * num(get(q2_74758, NM(162), SITE(111917)))))); }); Value swarm_74785 = Value(function(w12131, "swarm", 1, {Value(dusty2_74784), css12_74760, mixc18_74761, L5_74762, air_74776, c2_74759, time_74764, q2_74758, Value(slim4_74773), Value(m3_74767), K2_74757, z_74766, G23_74768, self}, 2));
Value foot8_74786 = Value(function(w12132, "foot8", 2, {q2_74758, Value(slim4_74773), time_74764, c2_74759, K2_74757, z_74766, Value(m3_74767), soil_74778, Value(dusty2_74784), G23_74768, self}, 2));
(void)({ const Value t176958[] = {Value(false), Value(0.8)}; call(foot8_74786, undefined, t176958, uint32_t(2)); });
(void)({ const Value t176959[] = {Value(false)}; call(swarm_74785, undefined, t176959, uint32_t(1)); });
Value g_74787 = ({ const Value t176960 = c2_74759; ({ const Value t176961[] = {Value(0.0), y12_74782, Value(0.0), add(y02_74783, Value(1.0))}; invoke(t176960, NM(301), SITE(111918), t176961, uint32_t(4)); }); });
(void)({ const Value t176962 = g_74787; ({ const Value t176963[] = {Value(0.0), ({ const Value t176964[] = {cloud3_74777, Value(0.0)}; call(css12_74760, undefined, t176964, uint32_t(2)); })}; invoke(t176962, NM(45), SITE(111919), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = g_74787; ({ const Value t176966[] = {Value(0.12), ({ const Value t176967[] = {cloud3_74777, Value(0.8)}; call(css12_74760, undefined, t176967, uint32_t(2)); })}; invoke(t176965, NM(45), SITE(111920), t176966, uint32_t(2)); }); });
(void)({ const Value t176968 = g_74787; ({ const Value t176969[] = {Value(0.4), ({ const Value t176970[] = {cloud3_74777, Value(0.97)}; call(css12_74760, undefined, t176970, uint32_t(2)); })}; invoke(t176968, NM(45), SITE(111921), t176969, uint32_t(2)); }); });
(void)({ const Value t176971 = g_74787; ({ const Value t176972[] = {Value(0.78), ({ const Value t176973[] = {({ const Value t176974[] = {cloud3_74777, soil_74778, Value(0.25)}; call(mixc18_74761, undefined, t176974, uint32_t(3)); }), Value(0.95)}; call(css12_74760, undefined, t176973, uint32_t(2)); })}; invoke(t176971, NM(45), SITE(111922), t176972, uint32_t(2)); }); });
(void)({ const Value t176975 = g_74787; ({ const Value t176976[] = {Value(1.0), ({ const Value t176977[] = {({ const Value t176978[] = {cloud3_74777, soil_74778, Value(0.6)}; call(mixc18_74761, undefined, t176978, uint32_t(3)); }), Value(0.9)}; call(css12_74760, undefined, t176977, uint32_t(2)); })}; invoke(t176975, NM(45), SITE(111923), t176976, uint32_t(2)); }); });
(void)f12133(1.2, 1.2, 0.14, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
(void)f12133(1.1, 1.1, 0.3, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
(void)f12133(1.0, 1.0, 1.0, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
{ double i_74834 = 0.0;
for (; (i_74834 < 6.0); (i_74834 = (i_74834 + 1.0))) {
(void)({ double t176981 = (0.45 - (0.24 * i_74834)); f12133(t176981, 0.985, 0.055, ({ const Value t176980[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74760, undefined, t176980, uint32_t(1)); }), c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768); });
} }
{ double i_74835 = 0.0;
for (; (i_74835 < 5.0); (i_74835 = (i_74835 + 1.0))) {
(void)({ double t176985 = (0.97 - (0.015 * i_74835)); double t176986 = ((-0.1) - (0.17 * i_74835)); f12133(t176985, t176986, 0.05, ({ const Value t176983[] = {({ const Value t176984[] = {get(L5_74762, NM(506), SITE(111924)), WHITE36_74765, Value(0.4)}; call(mixc18_74761, undefined, t176984, uint32_t(3)); })}; call(css12_74760, undefined, t176983, uint32_t(1)); }), c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768); });
} }
(void)({ const double t176987 = 1.0; set(c2_74759, NM(30), Value(t176987), SITE(111925)); t176987; });
{ double i_74836 = 0.0;
for (; (i_74836 < 11.0); (i_74836 = (i_74836 + 1.0))) {
{
const Value t176989 = listOf(f380(time_74764, Value(0.13), Value(i_74836), Value(87.0))); Value u_74837 = element(t176989, 0.0); Value r4_74838 = element(t176989, 1.0); Value sh4_74839 = ({ const Value t176990[] = {Value(1.0)}; call(r4_74838, undefined, t176990, uint32_t(1)); });
(void)({ const Value t176997 = ({ const Value t176991[] = {(less(sh4_74839, Value(0.5), 0) ? ({ const Value t176992[] = {cloud3_74777, get(L5_74762, NM(506), SITE(111926)), Value(0.5)}; call(mixc18_74761, undefined, t176992, uint32_t(3)); }) : ({ const Value t176993[] = {cloud3_74777, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74761, undefined, t176993, uint32_t(3)); })), Value(({ double t176996 = (0.16 * num(({ const Value t176994[] = {u_74837, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176994, uint32_t(3)); }))); (t176996 * (1.0 - num(({ const Value t176995[] = {u_74837, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176995, uint32_t(3)); })))); }))}; call(css12_74760, undefined, t176991, uint32_t(2)); }); set(c2_74759, NM(289), t176997, SITE(111927)); t176997; });
(void)({ const double t177000 = Jmax(1.0, ({ double t176999 = ((2.5 + (5.0 * num(({ const Value t176998[] = {Value(2.0)}; call(r4_74838, undefined, t176998, uint32_t(1)); })))) * m3_74767); (t176999 * (1.0 + (2.0 * num(u_74837)))); })); set(c2_74759, NM(290), Value(t177000), SITE(111928)); t177000; });
(void)({ const Value t177001 = c2_74759; invoke(t177001, NM(119), SITE(111929), nullptr, uint32_t(0)); });
double h4_74840 = (tip2_74772 + (((H7_74769 * 0.86) - tip2_74772) * num(u_74837)));
if ((h4_74840 < (tip2_74772 + 4.0))) {
continue;
}
double w_74841 = (f12127(Value(h4_74840), q2_74758, slim4_74773, H7_74769, time_74764, tip2_74772) * m3_74767);
{ double e_74842 = 0.0;
for (; (e_74842 <= 6.0); (e_74842 = (e_74842 + 1.0))) {
{
double a2_74843 = (M_PI * (0.06 + ((0.88 * e_74842) / 6.0))); double X_74844 = (num(f12125(Value((h4_74840 + ((34.0 * e_74842) / 6.0))), K2_74757, q2_74758, time_74764, z_74766)) - ((std::cos(a2_74843) * w_74841) * 0.93)); Value Y_74845 = add(f12126(Value((h4_74840 + ((34.0 * e_74842) / 6.0))), K2_74757, G23_74768, z_74766), Value(((std::sin(a2_74843) * w_74841) * 0.16)));
(void)({ const Value t177003 = c2_74759; const Value t177004 = element(t177003, (truthy(e_74842) ? TX(257) : TX(258))); ({ const Value t177005[] = {Value(X_74844), Y_74845}; call(t177004, t177003, t177005, uint32_t(2)); }); });
}
} }
(void)({ const Value t177006 = c2_74759; invoke(t177006, NM(291), SITE(111930), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177007[] = {Value(true)}; call(swarm_74785, undefined, t177007, uint32_t(1)); });
(void)({ const Value t177008[] = {Value(true), Value(0.9)}; call(foot8_74786, undefined, t177008, uint32_t(2)); });
(void)({ const Value t177009 = get(self, NM(296), SITE(111931)); ({ const Value t177010[] = {c2_74759, ({ const Value t177011 = K2_74757; ({ const Value t177012[] = {get(q2_74758, NM(481), SITE(111932)), z_74766}; invoke(t177011, NM(523), SITE(111933), t177012, uint32_t(2)); }); }), Value((num(y02_74783) - (3.0 * m3_74767))), Value(((((num(get(q2_74758, NM(61), SITE(111934))) * 2.4) * slim4_74773) + 34.0) * m3_74767)), Value((((num(get(q2_74758, NM(61), SITE(111935))) * 0.8) + 12.0) * m3_74767)), soil_74778, Value((0.8 * dusty2_74784))}; invoke(t177009, NM(211), SITE(111936), t177010, uint32_t(7)); }); });
(void)({ const Value t177013 = c2_74759; invoke(t177013, NM(40), SITE(111937), nullptr, uint32_t(0)); });
return undefined;
}
// dot4 77725
Value f12196(Value x_75602, Value y_75603, double r4_75604, Value c2_75564) { Globals& G = *now_; 
(void)({ const Value t178470 = c2_75564; ({ const Value t178471[] = {add(x_75602, Value(r4_75604)), y_75603}; invoke(t178470, NM(326), SITE(113196), t178471, uint32_t(2)); }); });
(void)({ const Value t178472 = c2_75564; ({ const Value t178473[] = {x_75602, y_75603, Value(r4_75604), Value(0.0), Value(G.TAU28_2413)}; invoke(t178472, NM(275), SITE(113197), t178473, uint32_t(5)); }); });
return undefined;
}
// dyke 81732
Value w12503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77045 = c[0]; 
return ({ const Value t181483[] = {({ const Value t181484[] = {get(get(self, NM(4), SITE(115022)), NM(516), SITE(115023)), Value(625.0), Value((num(X_77045) / 2100.0))}; call(G.noise_269, undefined, t181484, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t181483, uint32_t(3)); });
}
// crown 81935
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77180 = c[0]; Value w_77181 = c[1]; Value lo_77182 = c[2]; 
Value l_77183 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77182, Value(0.08))})}); Value cy_77184 = add(lo_77182, Value(((1.0 - num(lo_77182)) * 0.46))); double ry_77185 = ((1.0 - num(lo_77182)) * 0.54); double nb_77186 = (6.0 + Jmod(num(s2_77180), 3.0)); Value B14_77187 = Value(array());
{ double i_77188 = 0.0;
for (; (i_77188 < nb_77186); (i_77188 = (i_77188 + 1.0))) {
{
double a2_77189 = (({ double t181821 = G.TAU35_2641; (t181821 * ({ double t181820 = i_77188; (t181820 + (0.6 * num(({ const Value t181819[] = {s2_77180, Value(i_77188)}; call(G.hash_268, undefined, t181819, uint32_t(2)); })))); })); }) / nb_77186); double d_77190 = (0.42 + (0.16 * num(({ const Value t181822[] = {s2_77180, Value(i_77188), Value(2.0)}; call(G.hash_268, undefined, t181822, uint32_t(3)); }))));
(void)({ const Value t181823 = B14_77187; ({ const Value t181824[] = {listed({Value((std::cos(a2_77189) * d_77190)), Value(((std::sin(a2_77189) * d_77190) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181825[] = {s2_77180, Value(i_77188), Value(3.0)}; call(G.hash_268, undefined, t181825, uint32_t(3)); })))))})}; invoke(t181823, NM(2), SITE(115290), t181824, uint32_t(1)); }); });
}
} }
{ double i_77191 = 0.0;
for (; (i_77191 <= 30.0); (i_77191 = (i_77191 + 1.0))) {
{
double a2_77192 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181827 = (G.TAU35_2641 - 0.32); (t181827 * i_77191); }) / 30.0)); double u_77193 = std::cos(a2_77192); double v_77194 = std::sin(a2_77192);
double r4_77195 = 0.5;
for (Walk t181828(B14_77187); t181828.next();) { const Value t181829 = listOf(t181828.now()); Value x_77196 = element(t181829, 0.0); Value y_77197 = element(t181829, 1.0); Value q2_77198 = element(t181829, 2.0);
{
double p_77199 = ({ double t181830 = (num(x_77196) * u_77193); (t181830 + (num(y_77197) * v_77194)); }); double e_77200 = ({ double t181832 = (num(q2_77198) * num(q2_77198)); (t181832 - (({ double t181831 = (num(x_77196) * num(x_77196)); (t181831 + (num(y_77197) * num(y_77197))); }) - (p_77199 * p_77199))); });
if ((e_77200 > 0.0)) {
(void)(r4_77195 = Jmax(r4_77195, (p_77199 + std::sqrt(e_77200))));
}
}
}
(void)({ const Value t181833 = l_77183; ({ const Value t181834[] = {listed({Value((({ double t181835 = (u_77193 * num(w_77181)); (t181835 * r4_77195); }) * 1.05)), add(cy_77184, Value((((v_77194 * ry_77185) * r4_77195) * ((v_77194 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181833, NM(2), SITE(115291), t181834, uint32_t(1)); }); });
}
} }
(void)({ const Value t181836 = l_77183; ({ const Value t181837[] = {listed({Value(0.02), add(lo_77182, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181836, NM(2), SITE(115292), t181837, uint32_t(3)); }); });
(void)({ const Value t181838 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77182, Value(0.05))}), listed({Value(0.02), add(lo_77182, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_77183, NM(52), t181838, SITE(115293)); t181838; });
return l_77183;
}
// bush 82024
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77252 = c[0]; 
Value l_77253 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_77254 = (3.0 + Jmod(num(s2_77252), 3.0)); double p_77255 = (num(({ const Value t181915[] = {s2_77252, Value(7.0)}; call(G.hash_268, undefined, t181915, uint32_t(2)); })) * 0.8); double tilt2_77256 = ((num(({ const Value t181916[] = {s2_77252, Value(8.0)}; call(G.hash_268, undefined, t181916, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_77257 = 0.0;
for (; (i_77257 <= 16.0); (i_77257 = (i_77257 + 1.0))) {
{
double a2_77258 = (M_PI * (1.0 - (i_77257 / 16.0))); double r4_77259 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_77254 * a2_77258) + p_77255))))) + (0.05 * (num(({ const Value t181918[] = {s2_77252, Value(i_77257)}; call(G.hash_268, undefined, t181918, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181919 = l_77253; ({ const Value t181920[] = {listed({Value(((std::cos(a2_77258) * r4_77259) * 0.66)), Value((((Jpow(std::sin(a2_77258), 0.7) * r4_77259) * (0.92 + (tilt2_77256 * std::cos(a2_77258)))) + 0.02))})}; invoke(t181919, NM(2), SITE(115322), t181920, uint32_t(1)); }); });
}
} }
(void)({ const Value t181921 = l_77253; ({ const Value t181922[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181921, NM(2), SITE(115323), t181922, uint32_t(1)); }); });
return l_77253;
}
// poly 82195
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77373 = c[0]; Value l_77374 = c[1]; Value X_77375 = c[2]; Value Y_77376 = c[3]; Value m3_77377 = c[4]; Value t182131 = c[5]; if (t182131.undef()) t182131 = Value(1.0); Value wide4_77378 = t182131; 
if (truthy(({ const bool t182134 = (equal(get(c2_77373, NM(537), SITE(115427)), Value(true)) && less(m3_77377, Value(2.0), 1)); !t182134 ? Value(t182134) : ({ const Value t182133 = ({ const Value t182132 = G.BEND_2694; truthy(t182132) ? t182132 : Value(!truthy(get(l_77374, NM(211), SITE(115428)))); }); truthy(t182133) ? t182133 : Value(less(m3_77377, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_77374, NM(51), SITE(115429)))) {
for (Walk t182135(get(l_77374, NM(51), SITE(115430))); t182135.next();) { Value q2_77379 = t182135.now();
(void)({ const Value t182136 = c2_77373; ({ const Value t182137[] = {q2_77379, X_77375, Y_77376, m3_77377, wide4_77378, G.BEND_2694}; invoke(t182136, NM(1463), SITE(115431), t182137, uint32_t(6)); }); });
}
} else {
(void)({ const Value t182138 = c2_77373; ({ const Value t182139[] = {l_77374, X_77375, Y_77376, m3_77377, wide4_77378, G.BEND_2694}; invoke(t182138, NM(1463), SITE(115432), t182139, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2694)) {
{
Value l1_77380 = ({ const Value t182140 = get(l_77374, NM(51), SITE(115433)); truthy(t182140) ? t182140 : listed({l_77374}); });
for (Walk t182141(l1_77380); t182141.next();) { Value l2_77381 = t182141.now();
{
(void)({ const Value t182142 = c2_77373; ({ const Value t182143[] = {add(X_77375, Value((({ double t182146 = (num(element(element(l2_77381, 0.0), 0.0)) * num(wide4_77378)); (t182146 + ({ double t182145 = ({ Value t182144 = G.BEND_2694; (num(t182144) * num(element(element(l2_77381, 0.0), 1.0))); }); (t182145 * num(element(element(l2_77381, 0.0), 1.0))); })); }) * num(m3_77377)))), Value((num(Y_77376) - (num(element(element(l2_77381, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182142, NM(326), SITE(115434), t182143, uint32_t(2)); }); });
{ double i_77382 = 1.0;
for (; ({ double t182148 = i_77382; less(Value(t182148), lengthOf(l2_77381, SITE(115435)), 0); }); (i_77382 = (i_77382 + 1.0))) {
{
Value y_77383 = element(element(l2_77381, i_77382), 1.0);
(void)({ const Value t182149 = c2_77373; ({ const Value t182150[] = {add(X_77375, Value((({ double t182151 = (num(element(element(l2_77381, i_77382), 0.0)) * num(wide4_77378)); (t182151 + ((num(G.BEND_2694) * num(y_77383)) * num(y_77383))); }) * num(m3_77377)))), Value((num(Y_77376) - (num(y_77383) * num(m3_77377))))}; invoke(t182149, NM(276), SITE(115436), t182150, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_77374, NM(51), SITE(115437)))) {
{
for (Walk t182152(get(l_77374, NM(51), SITE(115438))); t182152.next();) { Value q2_77384 = t182152.now();
(void)({ const Value t182153[] = {c2_77373, q2_77384, X_77375, Y_77376, m3_77377, wide4_77378}; call(G.poly_2696, undefined, t182153, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t182154 = get(l_77374, NM(211), SITE(115439)); !truthy(t182154) ? t182154 : Value(less(m3_77377, Value(26.0), 1)); }))) {
{
(void)({ const Value t182155 = c2_77373; ({ const Value t182156[] = {add(X_77375, Value(((num(element(element(l_77374, 0.0), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182155, NM(326), SITE(115440), t182156, uint32_t(2)); }); });
{ double i_77385 = 1.0;
for (; ({ double t182158 = i_77385; (t182158 < (num(lengthOf(l_77374, SITE(115441))) - 1.0)); }); (i_77385 = (i_77385 + 1.0))) {
{
Value a2_77386 = element(l_77374, i_77385); Value b_77387 = element(l_77374, (i_77385 + 1.0));
(void)({ const Value t182159 = c2_77373; ({ const Value t182160[] = {add(X_77375, Value(((num(element(a2_77386, 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(a2_77386, 1.0)) * num(m3_77377)))), add(X_77375, Value((((num(({ Value t182161 = element(a2_77386, 0.0); add(t182161, element(b_77387, 0.0)); })) / 2.0) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - ((num(({ Value t182162 = element(a2_77386, 1.0); add(t182162, element(b_77387, 1.0)); })) / 2.0) * num(m3_77377))))}; invoke(t182159, NM(327), SITE(115442), t182160, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t182163 = c2_77373; ({ const Value t182164[] = {add(X_77375, Value(((num(element(element(l_77374, 0.0), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, 0.0), 1.0)) * num(m3_77377))))}; invoke(t182163, NM(326), SITE(115443), t182164, uint32_t(2)); }); });
{ double i_77388 = 1.0;
for (; ({ double t182166 = i_77388; less(Value(t182166), lengthOf(l_77374, SITE(115444)), 0); }); (i_77388 = (i_77388 + 1.0))) {
(void)({ const Value t182167 = c2_77373; ({ const Value t182168[] = {add(X_77375, Value(((num(element(element(l_77374, i_77388), 0.0)) * num(m3_77377)) * num(wide4_77378)))), Value((num(Y_77376) - (num(element(element(l_77374, i_77388), 1.0)) * num(m3_77377))))}; invoke(t182167, NM(276), SITE(115445), t182168, uint32_t(2)); }); });
} }
return undefined;
}
// function 88243
Value w12668(const Call& c) { (void)c;   const Value a2_78122 = c.fn->held_()[0];  Value __78125 = c[0]; Value e_78126 = c[1]; 
return listed({listed({({ Value t184205 = add(a2_78122, Value(0.44)); add(t184205, Value((num(e_78126) * 0.62))); }), Value(0.0)}), listed({({ Value t184206 = add(a2_78122, Value(0.4)); add(t184206, Value((num(e_78126) * 0.62))); }), Value(1.66)})});
}
// overlift 88262
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78132 = c[0]; Value i_78133 = c[1]; 
(void)({ const Value t184207[] = {K2_78132, i_78133, Value(100.0), Value(940.0)}; call(G.lift_2753, undefined, t184207, uint32_t(4)); });
return undefined;
}
// function 88368
Value w12683(const Call& c) { (void)c;   const double a2_78198 = num(c.fn->held_()[0]);  Value __78199 = c[0]; Value e_78200 = c[1]; 
return listed({listed({Value(((a2_78198 + 0.3) + (num(e_78200) * 0.3))), Value(0.0)}), listed({Value(((a2_78198 + 0.22) + (num(e_78200) * 0.31))), Value(1.74)})});
}
// function 88512
Value w12715(const Call& c) { (void)c;     Value R6_78345 = c[0]; 
return Value((truthy(get(R6_78345, NM(3189), SITE(116967))) ? 1.0 : 0.0));
}
// at19 88552
Value f12719(double X_78376, Value K2_78313) { 
return ({ const Value t184705 = get(K2_78313, NM(515), SITE(116971)); ({ const Value t184706[] = {Value(X_78376), Value(function(w12720, "", 1, {}, 2))}; invoke(t184705, NM(267), SITE(116972), t184706, uint32_t(2)); }); });
}
// people2 90626
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79149 = c[0]; Value i_79150 = c[1]; Value x_79151 = c[2]; Value z_79152 = c[3]; Value seed2_79153 = c[4]; Value t186136 = c[5]; if (t186136.undef()) t186136 = Value(object()); Value o_79154 = t186136; 
return ({ const Value t186137 = K2_79149; ({ const Value t186138[] = {add(get(i_79150, NM(103), SITE(117818)), x_79151), z_79152, ({ Obj* t186139 = object(4); copyInto(t186139, ({ const Value t186140 = K2_79149; ({ const Value t186141[] = {seed2_79153}; invoke(t186140, NM(578), SITE(117819), t186141, uint32_t(1)); }); })); t186139->put(NM(297), Value((less(({ const Value t186142[] = {seed2_79153, Value(4.0)}; call(G.hash_268, undefined, t186142, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t186139->put(NM(597), ({ Value t186143 = listed({TX(12502), TX(12503), TX(12504)}); element(t186143, Jmod(num(seed2_79153), 3.0)); })); copyInto(t186139, o_79154); Value{t186139}; })}; invoke(t186137, NM(579), SITE(117820), t186138, uint32_t(3)); }); });
}
// function 90995
Value w12934(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79334 = c.fn->held_()[0]; const Value i_79335 = c.fn->held_()[1];   
return ({ const Value t186977[] = {K2_79334, i_79335, Value((-7.8)), Value((num(get(i_79335, NM(522), SITE(118302))) - 1.0)), Value((31.0 + Jmod(num(get(i_79335, NM(516), SITE(118303))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186977, uint32_t(6)); });
}
// function 91497
Value w13003(const Call& c) { (void)c;     const Value t188214 = listOf(c[0]); Value a2_79749 = element(t188214, 0.0); Value b_79750 = element(t188214, 1.0); 
return listed({add(a2_79749, Value((num(b_79750) * 0.2))), b_79750});
}
// utahjuniper 91920
Value w13055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188642[] = {Value(6.0), G.utah_2924}; call(G.set5_2918, undefined, t188642, uint32_t(2)); });
}
// river 93241
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value X_80209 = c[0]; Value z_80210 = c[1]; Value base11_80211 = c[2]; Value k_80212 = c[3]; Value sd_80213 = c[4]; 
if (less(z_80210, Value(50.0), 0)) {
return base11_80211;
}
Value B14_80214 = ({ const Value t188995[] = {sd_80213, X_80209}; call(G.BANK4_2982, undefined, t188995, uint32_t(2)); });
if (less(z_80210, Value(60.0), 0)) {
return Value(({ double t188997 = (G.RIVER_2974 + 2.2); (t188997 + (0.5 * num(({ const Value t188996[] = {sd_80213, k_80212, Value((num(X_80209) / 30.0))}; call(G.noise_269, undefined, t188996, uint32_t(3)); })))); }));
}
if (less(z_80210, Value(72.0), 0)) {
return Value((G.RIVER_2974 + 0.7));
}
if (less(z_80210, B14_80214, 0)) {
return Value((G.RIVER_2974 - 3.0));
}
if (less(z_80210, Value(300.0), 0)) {
{
Value on14_80219 = ({ const Value t188998[] = {Value((num(z_80210) - num(B14_80214))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188998, uint32_t(3)); });
return Value(({ double t189002 = ({ double t188999 = (G.RIVER_2974 - 3.0); (t188999 + (6.0 * num(on14_80219))); }); (t189002 + (({ double t189001 = ((5.0 * (num(z_80210) - num(B14_80214))) / 40.0); (t189001 + (5.0 * num(({ const Value t189000[] = {sd_80213, k_80212, Value((num(X_80209) / 120.0))}; call(G.noise_269, undefined, t189000, uint32_t(3)); })))); }) * num(on14_80219))); }));
}
}
if (less(z_80210, Value(600.0), 0)) {
{
double q3_80220 = ({ double t189005 = (num(({ const Value t189003[] = {sd_80213, Value(1990.0), Value((num(X_80209) / 380.0))}; call(G.ridge3_2978, undefined, t189003, uint32_t(3)); })) * 0.7); (t189005 + (0.3 * num(({ const Value t189004[] = {sd_80213, Value(1991.0), Value((num(X_80209) / 110.0))}; call(G.ridge3_2978, undefined, t189004, uint32_t(3)); })))); });
return Value(({ double t189007 = (G.RIVER_2974 + 8.0); (t189007 + (100.0 * num(({ const Value t189006[] = {Value(q3_80220), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t189006, uint32_t(3)); })))); }));
}
}
double w_80215 = ((num(z_80210) * 0.5) + 260.0); double q2_80216 = ({ double t189012 = ({ double t189010 = (num(({ const Value t189008[] = {sd_80213, add(Value(1992.0), k_80212), Value((num(X_80209) / w_80215))}; call(G.ridge3_2978, undefined, t189008, uint32_t(3)); })) * 0.62); (t189010 + (0.34 * num(({ const Value t189009[] = {sd_80213, add(Value(1994.0), k_80212), Value((num(X_80209) / (w_80215 * 0.36)))}; call(G.ridge3_2978, undefined, t189009, uint32_t(3)); })))); }); (t189012 + (0.08 * num(({ const Value t189011[] = {sd_80213, add(Value(1996.0), k_80212), Value((num(X_80209) / (w_80215 * 0.1)))}; call(G.noise_269, undefined, t189011, uint32_t(3)); })))); }); const Value t189013 = listOf((less(z_80210, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_80210, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_80210, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_80210, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_80217 = element(t189013, 0.0); Value up6_80218 = element(t189013, 1.0);
return ({ Value t189016 = ({ const Value t189014[] = {add(lo_80217, Value((num(up6_80218) * q2_80216)))}; call(G.strat_2977, undefined, t189014, uint32_t(1)); }); add(t189016, ({ const Value t189015[] = {z_80210}; call(G.dip_2979, undefined, t189015, uint32_t(1)); })); });
}
// wintry 93742
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80279 = c[0]; 
Value d_80280 = ({ const Value t189052[] = {K2_80279}; call(G.doyOf_1039, undefined, t189052, uint32_t(1)); });
return ((less(d_80280, Value(312.0), 1) || less(d_80280, Value(105.0), 0)) ? ({ const Value t189053 = global(NM(50), SITE(119639)); ({ const Value t189054[] = {({ const Value t189055 = global(NM(50), SITE(119640)); ({ const Value t189056[] = {K2_80279}; invoke(t189055, NM(1616), SITE(119641), t189056, uint32_t(1)); }); }), made(SHAPE(1018), {Value(1.0)})}; invoke(t189053, NM(55), SITE(119642), t189054, uint32_t(2)); }); }) : K2_80279);
}
// function 93956
Value w13181(const Call& c) { (void)c;     Value p_80462 = c[0]; Value q2_80463 = c[1]; 
return Value(({ Value t189455 = element(q2_80463, 1.0); (num(t189455) - num(element(p_80462, 1.0))); }));
}
// balanced 94134
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80581 = c[0]; Value i_80582 = c[1]; Value T6_80583 = c[2]; 
Value P15_80584 = ({ const Value t189782[] = {K2_80581, T6_80583, made(SHAPE(273), {Value((less(({ const Value t189783 = T6_80583; ({ const Value t189784[] = {Value(1.0)}; invoke(t189783, NM(61), SITE(120039), t189784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189782, uint32_t(3)); }); Value R_2_80585 = ({ const Value t189791 = ({ Value t189786; t189786 = ({ const Value t189790 = ({ Value t189789 = get(K2_80581, NM(619), SITE(120040)); element(t189789, get(({ const Value t189787 = get(K2_80581, NM(515), SITE(120041)); ({ const Value t189788[] = {get(i_80582, NM(103), SITE(120042)), Value(12.0)}; invoke(t189787, NM(81), SITE(120043), t189788, uint32_t(2)); }); }), NM(623), SITE(120044))); }); if (t189790.none()) goto L189785; get(t189790, NM(566), SITE(120045)); }); L189785: t189786; }); truthy(t189791) ? t189791 : G.RED11_3004; }); Value q0_80586 = ({ const Value t189792 = K2_80581; ({ const Value t189793[] = {R_2_80585, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189792, NM(480), SITE(120046), t189793, uint32_t(3)); }); }); Value q1_80587 = ({ const Value t189794 = q0_80586; ({ const Value t189795[] = {Value(function(w13199, "", 1, {}, 2))}; invoke(t189794, NM(16), SITE(120047), t189795, uint32_t(1)); }); });
(void)({ const Value t189796[] = {K2_80581, P15_80584, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80586, Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189796, uint32_t(6)); });
(void)({ const Value t189797 = P15_80584; ({ const Value t189798[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189797, NM(215), SITE(120048), t189798, uint32_t(2)); }); });
(void)({ const Value t189799[] = {K2_80581, P15_80584, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80582, NM(516), SITE(120049)), q1_80587}; call(G.block3_3013, undefined, t189799, uint32_t(8)); });
{ double e_80589 = 0.0;
for (; (e_80589 < 3.0); (e_80589 = (e_80589 + 1.0))) {
(void)({ const Value t189801[] = {K2_80581, P15_80584, ({ Value t189802 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189802, e_80589); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189803 = get(i_80582, NM(516), SITE(120050)); add(t189803, Value(e_80589)); }), q1_80587}; call(G.block3_3013, undefined, t189801, uint32_t(8)); });
} }
(void)({ const Value t189804[] = {K2_80581, i_80582, Value((num(get(i_80582, NM(522), SITE(120051))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(9.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189804, uint32_t(4)); });
return undefined;
}
// table5 95305
Value w13316(const Call& c) { (void)c;     Value P15_81309 = c[0]; Value a2_81310 = c[1]; Value t191857 = c[2]; if (t191857.undef()) t191857 = Value(1.8); Value w_81311 = t191857; 
(void)({ const Value t191858 = P15_81309; ({ const Value t191859[] = {a2_81310, Value(0.7), w_81311, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191858, NM(488), SITE(121343), t191859, uint32_t(5)); }); });
(void)({ const Value t191860 = P15_81309; ({ const Value t191861[] = {listed({listed({listed({add(a2_81310, Value(0.2)), Value(0.0)}), listed({add(a2_81310, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_81310, w_81311)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_81310, w_81311)) - 0.2)), Value(0.7)})})}), get(P15_81309, NM(190), SITE(121344)), Value(1.0)}; invoke(t191860, NM(210), SITE(121345), t191861, uint32_t(3)); }); });
return undefined;
}
// function 95311
Value w13318(const Call& c) { (void)c;     Value v_81317 = c[0]; 
return Value((num(v_81317) * 0.5));
}
// streamliner 95372
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81371 = c[0]; Value q2_81372 = c[1]; Value T6_81373 = c[2]; 
Value P15_81374 = f419(K2_81371, T6_81373, undefined); Value c2_81375 = ({ Value t191989 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191989, Jmod(std::fabs(num(get(q2_81372, NM(532), SITE(121429)))), 3.0)); });
(void)({ const Value t191990 = T6_81373; ({ const Value t191991[] = {get(T6_81373, NM(7), SITE(121430)), get(T6_81373, NM(8), SITE(121431)), Value(4.0)}; invoke(t191990, NM(239), SITE(121432), t191991, uint32_t(3)); }); });
(void)({ const Value t191992 = P15_81374; ({ const Value t191993[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_81375}; invoke(t191992, NM(487), SITE(121433), t191993, uint32_t(2)); }); });
(void)({ const Value t191994 = P15_81374; ({ const Value t191995[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191994, NM(487), SITE(121434), t191995, uint32_t(2)); }); });
(void)({ const Value t191996 = P15_81374; ({ const Value t191997[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191996, NM(487), SITE(121435), t191997, uint32_t(2)); }); });
(void)({ const Value t191998 = P15_81374; ({ const Value t191999[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_81372, NM(532), SITE(121436)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191998, NM(39), SITE(121437), t191999, uint32_t(5)); }); });
for (Walk t192000(listed({Value((-3.2)), Value(2.6)})); t192000.next();) { Value a2_81376 = t192000.now();
(void)({ const Value t192001 = P15_81374; ({ const Value t192002[] = {a2_81376, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192001, NM(349), SITE(121438), t192002, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192003[] = {K2_81371}; call(G.out5_3025, undefined, t192003, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192004[] = {K2_81371, q2_81372, Value((-6.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t192004, uint32_t(4)); });
(void)({ const Value t192005[] = {K2_81371, q2_81372, Value(1.6), made(SHAPE(1949), {TX(1080), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192005, uint32_t(5)); });
(void)({ const Value t192006[] = {K2_81371, q2_81372, Value(6.6), made(SHAPE(1963), {Value((-1.0)), TX(1078), TX(11993)}), Value(2.0)}; call(G.one7_3028, undefined, t192006, uint32_t(5)); });
return undefined;
}
// condor 95577
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81491 = c[0]; Value q2_81492 = c[1]; Value T6_81493 = c[2]; 
Value P15_81494 = f419(K2_81491, T6_81493, undefined); Value t_81495 = ({ double t192275 = (num(get(K2_81491, NM(507), SITE(121620))) * 0.16); add(Value(t192275), get(q2_81492, NM(532), SITE(121621))); }); double x_81496 = (13.0 * std::cos(num(t_81495))); double b_81497 = (15.0 + (2.5 * std::sin((num(t_81495) * 0.7)))); double d_81498 = (((-std::sin(num(t_81495))) > 0.0) ? 1.0 : (-1.0)); double w_81499 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81495))))));
(void)({ const Value t192276 = P15_81494; ({ const Value t192277[] = {listed({listed({Value((x_81496 - w_81499)), Value((b_81497 + 0.32))}), listed({Value((x_81496 - (w_81499 * 0.5))), Value((b_81497 + 0.4))}), listed({Value(x_81496), Value((b_81497 + 0.1))}), listed({Value((x_81496 + (w_81499 * 0.5))), Value((b_81497 + 0.4))}), listed({Value((x_81496 + w_81499)), Value((b_81497 + 0.32))}), listed({Value((x_81496 + (w_81499 * 0.5))), Value((b_81497 + 0.08))}), listed({Value(x_81496), Value((b_81497 - 0.16))}), listed({Value((x_81496 - (w_81499 * 0.5))), Value((b_81497 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t192276, NM(487), SITE(121622), t192277, uint32_t(2)); }); });
(void)({ const Value t192278 = P15_81494; ({ const Value t192279[] = {listed({listed({listed({Value((x_81496 - (w_81499 * 0.75))), Value((b_81497 + 0.27))}), listed({Value((x_81496 - (w_81499 * 0.2))), Value((b_81497 + 0.16))})}), listed({listed({Value((x_81496 + (w_81499 * 0.2))), Value((b_81497 + 0.16))}), listed({Value((x_81496 + (w_81499 * 0.75))), Value((b_81497 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81493, NM(302), SITE(121623))))))}; invoke(t192278, NM(210), SITE(121624), t192279, uint32_t(3)); }); });
(void)({ const Value t192280 = P15_81494; ({ const Value t192281[] = {Value((x_81496 + (0.22 * d_81498))), Value((b_81497 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t192280, NM(349), SITE(121625), t192281, uint32_t(5)); }); });
if (truthy(({ const Value t192282[] = {K2_81491}; call(G.out5_3025, undefined, t192282, uint32_t(1)); }))) {
{
(void)({ const Value t192283[] = {K2_81491, q2_81492, Value((-1.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192283, uint32_t(4)); });
(void)({ const Value t192284[] = {K2_81491, q2_81492, Value(0.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192284, uint32_t(5)); });
}
}
return undefined;
}
// yardsale 95793
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81617 = c[0]; Value q2_81618 = c[1]; Value T6_81619 = c[2]; 
Value P15_81620 = f419(K2_81617, T6_81619, undefined);
(void)({ const Value t192568[] = {P15_81620, Value((-3.4)), Value(2.4)}; call(G.table5_3036, undefined, t192568, uint32_t(3)); });
(void)({ const Value t192569[] = {P15_81620, Value(0.2), Value(2.4)}; call(G.table5_3036, undefined, t192569, uint32_t(3)); });
{ double e_81621 = 0.0;
for (; (e_81621 < 9.0); (e_81621 = (e_81621 + 1.0))) {
(void)({ const Value t192571 = P15_81620; ({ const Value t192572[] = {Value(({ double t192573 = ((-3.3) + (Jmod(e_81621, 5.0) * 0.46)); (t192573 + ((e_81621 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t192574[] = {Value(e_81621), get(q2_81618, NM(532), SITE(121808))}; call(G.hash_268, undefined, t192574, uint32_t(2)); }))))), ({ Value t192575 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t192575, Jmod(e_81621, 5.0)); }), Value(false)}; invoke(t192571, NM(488), SITE(121809), t192572, uint32_t(6)); }); });
} }
(void)({ const Value t192576 = P15_81620; ({ const Value t192577[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81620, NM(190), SITE(121810)), Value(1.0)}; invoke(t192576, NM(210), SITE(121811), t192577, uint32_t(3)); }); });
{ double e_81622 = 0.0;
for (; (e_81622 < 5.0); (e_81622 = (e_81622 + 1.0))) {
(void)({ const Value t192579 = P15_81620; ({ const Value t192580[] = {Value((3.6 + (e_81622 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t192581 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t192581, e_81622); }), Value(false)}; invoke(t192579, NM(488), SITE(121812), t192580, uint32_t(6)); }); });
} }
(void)({ const Value t192582[] = {P15_81620, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192582, uint32_t(7)); });
if (truthy(({ const Value t192583[] = {K2_81617}; call(G.out5_3025, undefined, t192583, uint32_t(1)); }))) {
{ double e_81623 = 0.0;
for (; (e_81623 < 4.0); (e_81623 = (e_81623 + 1.0))) {
(void)({ const Value t192585[] = {K2_81617, q2_81618, ({ Value t192586 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t192586, e_81623); }), made(SHAPE(1914), {Value((truthy(double(i32(e_81623) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81623 == 1.0) ? TX(1080) : TX(509)), ((e_81623 == 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_81623)}; call(G.one7_3028, undefined, t192585, uint32_t(5)); });
} }
}
return undefined;
}
// function 96290
Value w13430(const Call& c) { (void)c;   const double w_81930 = num(c.fn->held_()[0]);  Value e_81931 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81930 + (num(e_81931) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81930 + (num(e_81931) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81930 + (num(e_81931) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81930 + (num(e_81931) * 1.05))))))})});
}
// horses 96374
Value w13440(const Call& c) { (void)c;     Value K2_81985 = c[0]; Value q2_81986 = c[1]; 
(void)({ const Value t193494 = K2_81985; ({ const Value t193495[] = {q2_81986, TX(1435), made(SHAPE(1539), {Value(5.0), Value(18.0)})}; invoke(t193494, NM(1579), SITE(122358), t193495, uint32_t(3)); }); });
return undefined;
}
// blowntire 96469
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82041 = c[0]; Value q2_82042 = c[1]; Value T6_82043 = c[2]; 
Value P15_82044 = f419(K2_82041, T6_82043, undefined);
(void)({ const Value t193682[] = {K2_82041, q2_82042, Value(0.0), TX(139), Value(4.6), ({ Value t193683 = G.PAINT2_3032; element(t193683, Jmod(std::fabs(num(get(q2_82042, NM(532), SITE(122487)))), 7.0)); })}; call(G.lying2_3033, undefined, t193682, uint32_t(6)); });
(void)({ const Value t193684 = P15_82044; ({ const Value t193685[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193684, NM(349), SITE(122488), t193685, uint32_t(4)); }); });
(void)({ const Value t193686 = P15_82044; ({ const Value t193687[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t193686, NM(210), SITE(122489), t193687, uint32_t(3)); }); });
(void)({ const Value t193688[] = {K2_82041, q2_82042, Value((-2.6)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t193688, uint32_t(4)); });
(void)({ const Value t193689[] = {K2_82041, q2_82042, Value(5.2), made(SHAPE(124), {TX(636), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193689, uint32_t(5)); });
return undefined;
}
// each 98461
Value w13653(const Call& c) { (void)c;     Value j_83050 = c[0]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_83050), 3.0) == 0.0))});
}
// bigfive 98810
Value w13707(const Call& c) { (void)c;     Value K2_83318 = c[0]; Value q2_83319 = c[1]; Value T6_83320 = c[2]; 
Value l_83321 = ({ Value t196495 = listed({listed({TX(1608), Value(1.0)}), listed({TX(1794), Value(1.0)}), listed({TX(1795), Value(3.0)}), listed({TX(1335), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t196495, double(i32((num(({ const Value t196493 = T6_83320; ({ const Value t196494[] = {Value(1.0)}; invoke(t196493, NM(61), SITE(124074), t196494, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t196497 = ({ Obj* t196496 = object(2); copyInto(t196496, q2_83319); t196496->put(NM(522), Value(Jmax(num(get(q2_83319, NM(522), SITE(124075))), 41.0))); Value{t196496}; }); Value t196498 = element(l_83321, 0.0); Value t196499 = element(l_83321, 1.0); f3002(K2_83318, t196497, T6_83320, t196498, t196499, 9.0, made(SHAPE(2052), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 99071
Value w13738(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83501 = c.fn->held_()[0]; const Value T6_83494 = c.fn->held_()[1]; const Value i_83493 = c.fn->held_()[2];   
(void)({ const Value t196915 = W9_83501; ({ const Value t196916[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83494, NM(49), SITE(124346)), Value(0.7)}; invoke(t196915, NM(210), SITE(124347), t196916, uint32_t(3)); }); });
{ double e_83510 = 0.0;
for (; (e_83510 < 5.0); (e_83510 = (e_83510 + 1.0))) {
(void)({ const Value t196918 = W9_83501; ({ const Value t196919[] = {Value(((-1.8) + (e_83510 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196920 = T6_83494; ({ const Value t196921[] = {({ Value t196923 = G.STRONG_3112; element(t196923, Jmod(num(({ Value t196922 = get(i_83493, NM(516), SITE(124348)); add(t196922, Value((e_83510 * 3.0))); })), 9.0)); })}; invoke(t196920, NM(484), SITE(124349), t196921, uint32_t(1)); }); }), Value(false)}; invoke(t196918, NM(488), SITE(124350), t196919, uint32_t(6)); }); });
} }
return undefined;
}
// sandtown 99650
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83860 = c[0]; Value i_83861 = c[1]; Value T6_83862 = c[2]; 
if (!truthy(({ const Value t198168[] = {K2_83860, i_83861, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198168, uint32_t(4)); }))) {
return undefined;
}
Value sandc_83863 = ({ const Value t198169 = K2_83860; ({ const Value t198170[] = {({ const Value t198171 = K2_83860; ({ const Value t198172[] = {get(i_83861, NM(522), SITE(125230)), ({ const Value t198173 = get(K2_83860, NM(207), SITE(125231)); ({ const Value t198174[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t198173, NM(193), SITE(125232), t198174, uint32_t(1)); }); })}; invoke(t198171, NM(372), SITE(125233), t198172, uint32_t(2)); }); })}; invoke(t198169, NM(479), SITE(125234), t198170, uint32_t(1)); }); });
{ double e_83864 = 0.0;
for (; (e_83864 < 4.0); (e_83864 = (e_83864 + 1.0))) {
{
Value P15_83865 = ({ const Value t198176[] = {K2_83860, i_83861, T6_83862, Value(((-30.0) + (e_83864 * 17.0)))}; call(G.at9_3141, undefined, t198176, uint32_t(4)); }); double up6_83866 = Jmod(e_83864, 2.0); double w_83867 = (9.0 + (3.0 * num(({ const Value t198177 = T6_83862; ({ const Value t198178[] = {Value(e_83864)}; invoke(t198177, NM(61), SITE(125235), t198178, uint32_t(1)); }); })))); double h4_83868 = (3.6 + (up6_83866 * 3.2)); Value wall6_83869 = ({ const Value t198179 = T6_83862; ({ const Value t198180[] = {({ Value t198181 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t198181, e_83864); })}; invoke(t198179, NM(484), SITE(125236), t198180, uint32_t(1)); }); });
(void)({ const Value t198182 = P15_83865; ({ const Value t198183[] = {Value(0.0), Value(0.0), Value(w_83867), Value(h4_83868), wall6_83869}; invoke(t198182, NM(488), SITE(125237), t198183, uint32_t(5)); }); });
(void)({ const Value t198184 = P15_83865; ({ const Value t198185[] = {listed({listed({Value((-0.4)), Value(h4_83868)}), listed({Value((w_83867 * 0.24)), Value((h4_83868 + 2.4))}), listed({Value((w_83867 * 0.5)), Value((h4_83868 + 2.2))}), listed({Value((w_83867 * 0.56)), Value((h4_83868 + 1.1))}), listed({Value((w_83867 * 0.7)), Value((h4_83868 + 2.3))}), listed({Value((w_83867 + 0.4)), Value(h4_83868)})}), ({ const Value t198186 = T6_83862; ({ const Value t198187[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t198186, NM(484), SITE(125238), t198187, uint32_t(1)); }); })}; invoke(t198184, NM(487), SITE(125239), t198185, uint32_t(2)); }); });
{ double q2_83871 = 0.0;
for (; (q2_83871 < 3.0); (q2_83871 = (q2_83871 + 1.0))) {
{ double u_83872 = 0.0;
for (; (u_83872 <= up6_83866); (u_83872 = (u_83872 + 1.0))) {
(void)({ const Value t198190 = P15_83865; ({ const Value t198191[] = {Value((w_83867 * (0.12 + (0.3 * q2_83871)))), Value((1.2 + (u_83872 * 3.2))), Value(1.1), Value(1.6), ({ const Value t198192 = T6_83862; ({ const Value t198193[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t198192, NM(484), SITE(125240), t198193, uint32_t(1)); }); })}; invoke(t198190, NM(488), SITE(125241), t198191, uint32_t(5)); }); });
} }
} }
Value l_83870 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_83873 = 0.0;
for (; (q2_83873 <= 10.0); (q2_83873 = (q2_83873 + 1.0))) {
(void)({ const Value t198195 = l_83870; ({ const Value t198196[] = {listed({Value(((-3.0) + ((q2_83873 * (w_83867 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t198201 = ({ double t198199 = (1.2 + (1.3 * num(({ const Value t198197 = T6_83862; ({ const Value t198198[] = {Value((e_83864 + 20.0))}; invoke(t198197, NM(61), SITE(125242), t198198, uint32_t(1)); }); })))); (t198199 * Jpow(std::sin(((q2_83873 / 10.0) * M_PI)), 0.8)); }); (t198201 * (0.7 + (0.5 * std::sin(({ double t198200 = (q2_83873 * 0.9); (t198200 + e_83864); }))))); })))})}; invoke(t198195, NM(2), SITE(125243), t198196, uint32_t(1)); }); });
} }
(void)({ const Value t198202 = l_83870; ({ const Value t198203[] = {listed({Value((w_83867 + 2.0)), Value((-0.2))})}; invoke(t198202, NM(2), SITE(125244), t198203, uint32_t(1)); }); });
(void)({ const Value t198204 = P15_83865; ({ const Value t198205[] = {l_83870, sandc_83863, Value(false)}; invoke(t198204, NM(487), SITE(125245), t198205, uint32_t(3)); }); });
}
} }
return undefined;
}
// greens 100418
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84103 = c[0]; 
const Value t198828 = S44_84103; needObject(t198828); Value P15_84104 = get(t198828, NM(892), SITE(125636)); Value mat5_84105 = get(t198828, NM(484), SITE(125637));
if (less(({ const Value t198829 = S44_84103; ({ const Value t198830[] = {Value(1.0)}; invoke(t198829, NM(61), SITE(125638), t198830, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198831[] = {S44_84103, Value((-0.6)), ({ const Value t198832 = S44_84103; ({ const Value t198833[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198832, NM(1137), SITE(125639), t198833, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t198831, uint32_t(3)); });
}
(void)({ const Value t198834 = P15_84104; ({ const Value t198835[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198836[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_84105, undefined, t198836, uint32_t(1)); })}; invoke(t198834, NM(487), SITE(125640), t198835, uint32_t(2)); }); });
(void)({ const Value t198837 = S44_84103; ({ const Value t198838[] = {Value(function(w13860, "", 0, {S44_84103}, 2))}; invoke(t198837, NM(233), SITE(125641), t198838, uint32_t(1)); }); });
(void)({ const Value t198839[] = {S44_84103, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3177, undefined, t198839, uint32_t(2)); });
return undefined;
}
// function 100625
Value w13891(const Call& c) { (void)c;   const Value P15_84203 = c.fn->held_()[0]; const Value mat5_84204 = c.fn->held_()[1]; const Value S44_84202 = c.fn->held_()[2];   
(void)({ const Value t199180 = P15_84203; ({ const Value t199181[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t199182[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_84204, undefined, t199182, uint32_t(1)); }), Value(false)}; invoke(t199180, NM(488), SITE(125851), t199181, uint32_t(6)); }); });
{ double e_84206 = 0.0;
for (; (e_84206 < 8.0); (e_84206 = (e_84206 + 1.0))) {
{
double x_84207 = ((-1.45) + (e_84206 * 0.41)); Value q2_84208 = ({ Value t199185 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t199185, Jmod(num(({ double t199184 = e_84206; add(Value(t199184), get(S44_84202, NM(532), SITE(125852))); })), 3.0)); });
(void)({ const Value t199186 = P15_84203; ({ const Value t199187[] = {listed({listed({Value((x_84207 - 0.19)), Value(0.82)}), listed({Value((x_84207 - 0.05)), Value(0.92)}), listed({Value((x_84207 + 0.12)), Value(0.84)}), listed({Value((x_84207 + 0.2)), Value(0.92)}), listed({Value((x_84207 + 0.2)), Value(0.76)}), listed({Value((x_84207 + 0.12)), Value(0.8)}), listed({Value((x_84207 - 0.05)), Value(0.75)})}), ({ const Value t199188[] = {q2_84208}; call(mat5_84204, undefined, t199188, uint32_t(1)); })}; invoke(t199186, NM(487), SITE(125853), t199187, uint32_t(2)); }); });
}
} }
(void)f3070(S44_84202, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// bloom 101023
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84403 = c[0]; Value s2_84404 = c[1]; Value x_84405 = c[2]; Value y_84406 = c[3]; Value rx_84407 = c[4]; Value ry_84408 = c[5]; Value a2_84409 = c[6]; Value b_84410 = c[7]; 
{ double e_84411 = 0.0;
for (; (e_84411 < 11.0); (e_84411 = (e_84411 + 1.0))) {
{
Value q2_84412 = ({ double t199683 = (e_84411 * 2.4); add(Value(t199683), ({ const Value t199682[] = {s2_84404, Value(e_84411)}; call(G.hash_268, undefined, t199682, uint32_t(2)); })); }); double d_84413 = std::sqrt(((e_84411 + 0.5) / 11.0)); double k_84414 = (0.24 + (0.14 * num(({ const Value t199684[] = {s2_84404, Value(e_84411), Value(3.0)}; call(G.hash_268, undefined, t199684, uint32_t(3)); }))));
(void)({ const Value t199685 = P15_84403; ({ const Value t199686[] = {({ const Value t199687[] = {add(s2_84404, Value(e_84411)), add(x_84405, Value((((std::cos(num(q2_84412)) * num(rx_84407)) * d_84413) * 0.86))), add(y_84406, Value((((std::sin(num(q2_84412)) * num(ry_84408)) * d_84413) * 0.86))), Value((num(rx_84407) * k_84414)), Value(((num(ry_84408) * k_84414) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t199687, uint32_t(7)); }), (truthy(Jmod(e_84411, 3.0)) ? a2_84409 : b_84410), Value(false)}; invoke(t199685, NM(487), SITE(126152), t199686, uint32_t(3)); }); });
}
} }
return undefined;
}
// palm4 101051
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84441 = c[0]; 
double bend4_84442 = ((num(({ const Value t199708[] = {s2_84441, Value(1.0)}; call(G.hash_268, undefined, t199708, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84443 = Value(array()); double n3_84445 = 7.0; Value bark2_84446 = Value(array());
{ double i_84450 = 0.0;
for (; (i_84450 <= n3_84445); (i_84450 = (i_84450 + 1.0))) {
(void)({ const Value t199710 = bark2_84446; ({ const Value t199711[] = {listed({Value(({ double t199712 = f13948((i_84450 / n3_84445), bend4_84442); (t199712 - (truthy(i_84450) ? 0.011 : 0.02)); })), Value(((i_84450 / n3_84445) * 0.8))})}; invoke(t199710, NM(2), SITE(126157), t199711, uint32_t(1)); }); });
} }
{ double i_84451 = n3_84445;
for (; (i_84451 >= 0.0); (i_84451 = (i_84451 - 1.0))) {
(void)({ const Value t199714 = bark2_84446; ({ const Value t199715[] = {listed({Value(({ double t199716 = f13948((i_84451 / n3_84445), bend4_84442); (t199716 + (truthy(i_84451) ? 0.011 : 0.02)); })), Value(((i_84451 / n3_84445) * 0.8))})}; invoke(t199714, NM(2), SITE(126158), t199715, uint32_t(1)); }); });
} }
(void)({ const Value t199717 = m3_84443; ({ const Value t199718[] = {bark2_84446}; invoke(t199717, NM(2), SITE(126159), t199718, uint32_t(1)); }); });
double k_84447 = (9.0 + double(i32((num(({ const Value t199719[] = {s2_84441, Value(2.0)}; call(G.hash_268, undefined, t199719, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84452 = 0.0;
for (; (i_84452 < k_84447); (i_84452 = (i_84452 + 1.0))) {
{
double u_84453 = (i_84452 / (k_84447 - 1.0)); Value a2_84454 = ({ Value t199723 = ({ const Value t199721[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84453)}; call(G.mix3_265, undefined, t199721, uint32_t(3)); }); add(t199723, Value((0.14 * (num(({ const Value t199722[] = {s2_84441, Value(i_84452), Value(3.0)}; call(G.hash_268, undefined, t199722, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199724 = m3_84443; ({ const Value t199725[] = {({ const Value t199726[] = {Value(f13948(1.0, bend4_84442)), Value(0.8), a2_84454, Value((0.27 + (0.06 * num(({ const Value t199727[] = {s2_84441, Value(i_84452), Value(4.0)}; call(G.hash_268, undefined, t199727, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84454)))))), Value(0.035)}; call(G.frond_3212, undefined, t199726, uint32_t(6)); })}; invoke(t199724, NM(2), SITE(126160), t199725, uint32_t(1)); }); });
}
} }
{ double e_84455 = 0.0;
for (; (e_84455 < 3.0); (e_84455 = (e_84455 + 1.0))) {
(void)({ const Value t199729 = m3_84443; ({ const Value t199730[] = {({ const Value t199731[] = {add(s2_84441, Value(e_84455)), Value(({ double t199732 = f13948(1.0, bend4_84442); (t199732 + ((e_84455 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3211, undefined, t199731, uint32_t(6)); })}; invoke(t199729, NM(2), SITE(126161), t199730, uint32_t(1)); }); });
} }
Value g_84448 = ({ const Value t199733[] = {m3_84443}; call(G.many3_3207, undefined, t199733, uint32_t(1)); });
(void)({ const Value t199734 = bark2_84446; set(g_84448, NM(52), t199734, SITE(126162)); t199734; });
(void)({ const double t199735 = 14.0; set(g_84448, NM(56), Value(t199735), SITE(126163)); t199735; });
(void)({ const Value t199736 = listed({listed({Value(((bend4_84442 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13948(1.0, bend4_84442) - 0.02)), Value(0.72)}), listed({Value((f13948(1.0, bend4_84442) - 0.24)), Value(0.68)}), listed({Value((f13948(1.0, bend4_84442) - 0.2)), Value(0.86)}), listed({Value(f13948(1.0, bend4_84442)), Value(1.0)}), listed({Value((f13948(1.0, bend4_84442) + 0.2)), Value(0.88)}), listed({Value((f13948(1.0, bend4_84442) + 0.25)), Value(0.7)}), listed({Value((f13948(1.0, bend4_84442) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84448, NM(57), t199736, SITE(126164)); t199736; });
return g_84448;
}
// jungle 101123
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84508 = c[0]; 
double form2_84509 = double(i32(num(s2_84508)) & i32(3.0)); Value low9_84510 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84509); Value wide4_84511 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84509); double lean6_84512 = ((num(({ const Value t199807[] = {s2_84508, Value(1.0)}; call(G.hash_268, undefined, t199807, uint32_t(2)); })) - 0.5) * ((form2_84509 == 3.0) ? 0.5 : 0.12)); Value stems_84513 = ((form2_84509 == 1.0) ? listed({({ const Value t199808[] = {Value((-0.02)), Value(0.0105), add(low9_84510, Value(0.2)), Value((-0.14)), Value(0.035), s2_84508}; call(G.stemOf_3218, undefined, t199808, uint32_t(6)); }), ({ const Value t199809[] = {Value(0.025), Value(0.0125), add(low9_84510, Value(0.24)), Value(0.13), Value(0.045), add(s2_84508, Value(5.0))}; call(G.stemOf_3218, undefined, t199809, uint32_t(6)); })}) : listed({({ const Value t199810[] = {Value(0.0), Value(((form2_84509 == 2.0) ? 0.016 : 0.0135)), add(low9_84510, Value(0.22)), Value(lean6_84512), Value(((form2_84509 == 0.0) ? 0.062 : 0.04)), s2_84508}; call(G.stemOf_3218, undefined, t199810, uint32_t(6)); })})); Value m3_84514 = ({ Arr* t199811 = array(1); spread(t199811, stems_84513); Value{t199811}; });
(void)f13957(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
if (less(({ const Value t199812[] = {s2_84508, Value(2.0)}; call(G.hash_268, undefined, t199812, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199813 = m3_84514; ({ const Value t199814[] = {({ const Value t199815[] = {Value((num(s2_84508) * 5.0)), Value(({ double t199817 = f13956(Value(0.94), form2_84509, lean6_84512); (t199817 + ((num(({ const Value t199816[] = {s2_84508, Value(3.0)}; call(G.hash_268, undefined, t199816, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t199815, uint32_t(7)); })}; invoke(t199813, NM(2), SITE(126180), t199814, uint32_t(1)); }); });
}
Value ropes_84517 = Value(array());
{ double i_84533 = 0.0;
for (; (i_84533 < 4.0); (i_84533 = (i_84533 + 1.0))) {
{
double x_84534 = ({ double t199820 = f13956(low9_84510, form2_84509, lean6_84512); (t199820 + (((num(({ const Value t199819[] = {s2_84508, Value((30.0 + i_84533))}; call(G.hash_268, undefined, t199819, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84511))); });
(void)({ const Value t199821 = ropes_84517; ({ const Value t199822[] = {({ const Value t199823[] = {Value(x_84534), add(low9_84510, Value(0.04)), Value((x_84534 + (0.03 * (num(({ const Value t199824[] = {s2_84508, Value((40.0 + i_84533))}; call(G.hash_268, undefined, t199824, uint32_t(2)); })) - 0.5)))), Value((num(low9_84510) - ({ double t199826 = (num(low9_84510) - 0.03); (t199826 * (0.25 + (0.7 * num(({ const Value t199825[] = {s2_84508, Value((50.0 + i_84533))}; call(G.hash_268, undefined, t199825, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3208, undefined, t199823, uint32_t(5)); })}; invoke(t199821, NM(2), SITE(126181), t199822, uint32_t(1)); }); });
}
} }
Value g_84518 = ({ const Value t199827[] = {({ Arr* t199828 = array(2); spread(t199828, m3_84514); spread(t199828, ropes_84517); Value{t199828}; })}; call(G.many3_3207, undefined, t199827, uint32_t(1)); });
(void)({ const Value t199830 = ({ const Value t199829[] = {m3_84514}; call(G.many3_3207, undefined, t199829, uint32_t(1)); }); set(g_84518, NM(1970), t199830, SITE(126182)); t199830; });
Value leafy_84519 = ({ const Value t199831 = m3_84514; ({ const Value t199832[] = {lengthOf(stems_84513, SITE(126183))}; invoke(t199831, NM(74), SITE(126184), t199832, uint32_t(1)); }); });
(void)({ const Value t199836 = ({ Value t199835 = get(g_84518, NM(1970), SITE(126185)); ({ const Value t199834 = ((form2_84509 == 1.0) ? ({ Arr* t199833 = array(2); spread(t199833, f13958((-0.02), 0.0105, (-0.14), 0.035, s2_84508, leafy_84519)); spread(t199833, f13958(0.025, 0.0125, 0.13, 0.045, add(s2_84508, Value(5.0)), leafy_84519)); Value{t199833}; }) : f13958(0.0, ((form2_84509 == 2.0) ? 0.016 : 0.0135), lean6_84512, ((form2_84509 == 0.0) ? 0.062 : 0.04), s2_84508, leafy_84519)); set(t199835, NM(52), t199834, SITE(126186)); t199834; }); }); set(g_84518, NM(52), t199836, SITE(126187)); t199836; });
(void)({ const double t199837 = 24.0; set(g_84518, NM(56), Value(t199837), SITE(126188)); t199837; });
double a2_84521 = f13956(Value(0.8), form2_84509, lean6_84512); Value b_84522 = wide4_84511;
(void)({ const Value t199843 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13956(low9_84510, form2_84509, lean6_84512) - 0.012)), low9_84510}), listed({Value((a2_84521 - (num(b_84522) * 0.9))), add(low9_84510, Value(0.02))}), listed({Value((a2_84521 - (num(b_84522) * 1.25))), ({ const Value t199838[] = {low9_84510, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199838, uint32_t(3)); })}), listed({Value((a2_84521 - (num(b_84522) * 1.1))), ({ const Value t199839[] = {low9_84510, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199839, uint32_t(3)); })}), listed({Value((a2_84521 - (num(b_84522) * 0.6))), ({ const Value t199840[] = {low9_84510, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199840, uint32_t(3)); })}), listed({Value(a2_84521), Value(1.0)}), listed({Value((a2_84521 + (num(b_84522) * 0.5))), Value(0.97)}), listed({Value((a2_84521 + (num(b_84522) * 1.05))), ({ const Value t199841[] = {low9_84510, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199841, uint32_t(3)); })}), listed({Value((a2_84521 + (num(b_84522) * 1.28))), ({ const Value t199842[] = {low9_84510, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199842, uint32_t(3)); })}), listed({add(Value(a2_84521), b_84522), low9_84510}), listed({Value((f13956(low9_84510, form2_84509, lean6_84512) + 0.012)), low9_84510}), listed({Value(0.014), Value(0.0)})}); set(g_84518, NM(57), t199843, SITE(126189)); t199843; });
return g_84518;
}
// bamboo 101264
Value w13976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200001[] = {Value(5.0), ({ const Value t200002[] = {G.bamboo_3216}; call(G.mid3_3228, undefined, t200002, uint32_t(1)); })}; call(G.set7_3205, undefined, t200001, uint32_t(2)); });
}
// tinhouses 102326
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84952 = c[0]; Value i_84953 = c[1]; Value T6_84954 = c[2]; 
const Value t200925 = T6_84954; needObject(t200925); Value r4_84955 = get(t200925, NM(61), SITE(126807)); Value sea_84956 = get(({ Value t200928 = get(K2_84952, NM(619), SITE(126808)); element(t200928, get(({ const Value t200926 = get(K2_84952, NM(515), SITE(126809)); ({ const Value t200927[] = {get(i_84953, NM(103), SITE(126810)), Value(12.0)}; invoke(t200926, NM(81), SITE(126811), t200927, uint32_t(2)); }); }), NM(623), SITE(126812))); }), NM(699), SITE(126813)); Value lev_84957 = (less(({ Value t200930; t200930 = ({ const Value t200934 = get(({ Value t200933 = get(K2_84952, NM(619), SITE(126814)); element(t200933, get(({ const Value t200931 = get(K2_84952, NM(515), SITE(126815)); ({ const Value t200932[] = {get(i_84953, NM(103), SITE(126816)), Value(12.0)}; invoke(t200931, NM(81), SITE(126817), t200932, uint32_t(2)); }); }), NM(623), SITE(126818))); }), NM(676), SITE(126819)); if (t200934.none()) goto L200929; get(t200934, NM(677), SITE(126820)); }); L200929: t200930; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84958 = (truthy(({ const Value t200936 = lev_84957; !truthy(t200936) ? t200936 : Value(less(get(i_84953, NM(522), SITE(126824)), Value(150.0), 1)); })) ? Value((num(({ const Value t200935[] = {get(K2_84952, NM(515), SITE(126821)), get(i_84953, NM(103), SITE(126822))}; call(G.far3_1114, undefined, t200935, uint32_t(2)); })) - 5.0)) : get(i_84953, NM(522), SITE(126823))); Value y_84959 = (!equal(B14_84958, get(i_84953, NM(522), SITE(126827))) ? ({ const Value t200937 = K2_84952; ({ const Value t200938[] = {lev_84957, B14_84958}; invoke(t200937, NM(524), SITE(126825), t200938, uint32_t(2)); }); }) : get(T6_84954, NM(8), SITE(126826))); Value P15_84960 = ({ const Value t200939[] = {K2_84952, (!equal(B14_84958, get(i_84953, NM(522), SITE(126831))) ? ({ const Value t200940 = K2_84952; ({ const Value t200941[] = {get(i_84953, NM(103), SITE(126828)), B14_84958}; invoke(t200940, NM(523), SITE(126829), t200941, uint32_t(2)); }); }) : get(T6_84954, NM(481), SITE(126830))), y_84959, Value(({ Value t200942 = get(K2_84952, NM(116), SITE(126832)); (num(t200942) / num(add(B14_84958, get(K2_84952, NM(517), SITE(126833))))); })), get(T6_84954, NM(49), SITE(126834))}; call(G.pen5_3198, undefined, t200939, uint32_t(5)); }); double n3_84961 = (5.0 + double(i32((num(({ const Value t200943[] = {Value(1.0)}; call(r4_84955, undefined, t200943, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200944 = K2_84952; needObject(t200944); Value c2_84962 = get(t200944, NM(186), SITE(126835));
(void)({ const double t200945 = 0.9; set(c2_84962, NM(290), Value(t200945), SITE(126836)); t200945; });
double a2_84963 = ((-n3_84961) * 4.6);
(void)({ const Value t200946[] = {K2_84952, P15_84960, Value((a2_84963 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200947 = T6_84954; ({ const Value t200948[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200947, NM(484), SITE(126837), t200948, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200946, uint32_t(6)); });
(void)({ const Value t200949[] = {K2_84952, P15_84960, Value((a2_84963 + (n3_84961 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200950 = T6_84954; ({ const Value t200951[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200950, NM(484), SITE(126838), t200951, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200949, uint32_t(6)); });
{ Box* j_84964 = box(Value(0.0));
for (bool t200952 = false;; t200952 = true) { if (t200952) { j_84964 = box(j_84964->v); (j_84964->v = Value((num(j_84964->v) + 1.0)));
 } if (!less(j_84964->v, Value(n3_84961), 0)) break;
{
double w_84965 = (5.4 + (2.6 * num(({ const Value t200953[] = {add(Value(10.0), j_84964->v)}; call(r4_84955, undefined, t200953, uint32_t(1)); })))); double up6_84966 = (2.5 + (0.5 * num(({ const Value t200954[] = {add(Value(16.0), j_84964->v)}; call(r4_84955, undefined, t200954, uint32_t(1)); }))));
if (less(({ const Value t200955[] = {add(Value(80.0), j_84964->v)}; call(r4_84955, undefined, t200955, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200956[] = {K2_84952, P15_84960, Value((a2_84963 + (w_84965 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200957[] = {add(Value(84.0), j_84964->v)}; call(r4_84955, undefined, t200957, uint32_t(1)); }))))), add(Value(2.0), j_84964->v), ({ const Value t200958 = T6_84954; ({ const Value t200959[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200958, NM(484), SITE(126839), t200959, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200956, uint32_t(6)); });
}
(void)({ double t200962 = a2_84963; Value t200963 = ({ const Value t200960 = Value(function(w14032, "", 1, {Value(reinterpret_cast<uint64_t>(j_84964), 0)}, 2)); ({ const Value t200961[] = {r4_84955}; call(t200960, undefined, t200961, uint32_t(1)); }); }); Value t200964 = get(T6_84954, NM(484), SITE(126840)); f3158(K2_84952, P15_84960, t200962, w_84965, up6_84966, t200963, 30.0, t200964, made(SHAPE(637), {Value(0.6)})); });
if (truthy(({ const Value t200966 = lev_84957; !truthy(t200966) ? t200966 : Value(less(({ const Value t200965[] = {add(Value(60.0), j_84964->v)}; call(r4_84955, undefined, t200965, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200967[] = {K2_84952, P15_84960, Value((a2_84963 + (w_84965 * 0.5))), Value(4.4), ({ const Value t200968 = T6_84954; ({ const Value t200969[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200968, NM(484), SITE(126841), t200969, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200967, uint32_t(5)); });
}
(void)(a2_84963 = ({ double t200971 = a2_84963; (t200971 + ((w_84965 + 1.0) + (1.6 * num(({ const Value t200970[] = {add(Value(70.0), j_84964->v)}; call(r4_84955, undefined, t200970, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84957)) {
(void)({ const Value t200972[] = {K2_84952, ({ const Value t200973 = P15_84960; ({ const Value t200974[] = {Value((((-n3_84961) * 4.6) + (n3_84961 * 4.0)))}; invoke(t200973, NM(481), SITE(126842), t200974, uint32_t(1)); }); }), add(y_84959, Value(1.0)), Value(((n3_84961 * 8.4) * num(get(P15_84960, NM(302), SITE(126843))))), Value((2.0 * num(get(P15_84960, NM(302), SITE(126844))))), Value(0.22)}; call(G.mirrorOf_3255, undefined, t200972, uint32_t(6)); });
}
if (less(get(get(K2_84952, NM(207), SITE(126845)), NM(65), SITE(126846)), Value(0.01), 1)) {
{
Value l_84970 = Value(array());
{ double j_84971 = 0.0;
for (; (j_84971 < n3_84961); (j_84971 = (j_84971 + 1.0))) {
(void)({ const Value t200976 = l_84970; ({ const Value t200977[] = {listed({Value(((((-n3_84961) * 4.6) + 3.0) + (j_84971 * 8.0))), Value(4.2)})}; invoke(t200976, NM(2), SITE(126847), t200977, uint32_t(1)); }); });
} }
(void)({ const Value t200978[] = {K2_84952, P15_84960, l_84970, G.KEROSENE_3243, Value(0.9), Value(2.6)}; call(G.lampRow_3258, undefined, t200978, uint32_t(6)); });
(void)({ const Value t200981 = ({ const Value t200979 = K2_84952; ({ const Value t200980[] = {G.KEROSENE_3243, Value((0.2 * num(get(get(K2_84952, NM(207), SITE(126848)), NM(65), SITE(126849)))))}; invoke(t200979, NM(479), SITE(126850), t200980, uint32_t(2)); }); }); set(c2_84962, NM(27), t200981, SITE(126851)); t200981; });
for (Walk t200982(l_84970); t200982.next();) { const Value t200983 = listOf(t200982.now()); Value x_84972 = element(t200983, 0.0);
(void)({ const Value t200984 = c2_84962; ({ const Value t200985[] = {Value((num(({ const Value t200986 = P15_84960; ({ const Value t200987[] = {x_84972}; invoke(t200986, NM(481), SITE(126852), t200987, uint32_t(1)); }); })) - 0.6)), add(y_84959, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200984, NM(46), SITE(126853), t200985, uint32_t(4)); }); });
}
}
}
(void)({ sea_84956; undefined; });
return undefined;
}
// fleet 102481
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85081 = c[0]; Value i_85082 = c[1]; Value T6_85083 = c[2]; 
const Value t201309 = T6_85083; needObject(t201309); Value r4_85084 = get(t201309, NM(61), SITE(127073)); const Value t201310 = K2_85081; needObject(t201310); Value c2_85085 = get(t201310, NM(186), SITE(127074)); Value css12_85086 = get(t201310, NM(479), SITE(127075)); Value L5_85087 = get(t201310, NM(207), SITE(127076)); double n3_85088 = 5.0;
{ double j_85089 = 0.0;
for (; (j_85089 < n3_85088); (j_85089 = (j_85089 + 1.0))) {
{
Value z_85090 = ({ Value t201312 = get(i_85082, NM(522), SITE(127077)); add(t201312, Value((truthy(double(i32(j_85089) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_85091 = ({ Value t201313 = get(K2_85081, NM(116), SITE(127078)); (num(t201313) / num(add(z_85090, get(K2_85081, NM(517), SITE(127079))))); }); Value P15_85092 = ({ const Value t201314[] = {K2_85081, ({ const Value t201315 = K2_85081; ({ const Value t201316[] = {({ Value t201319 = ({ Value t201317 = get(i_85082, NM(103), SITE(127080)); add(t201317, Value(((j_85089 - (n3_85088 / 2.0)) * 21.0))); }); add(t201319, Value((6.0 * num(({ const Value t201318[] = {Value(j_85089)}; call(r4_85084, undefined, t201318, uint32_t(1)); }))))); }), z_85090}; invoke(t201315, NM(523), SITE(127081), t201316, uint32_t(2)); }); }), ({ Value t201323 = ({ const Value t201320 = K2_85081; ({ const Value t201321[] = {Value(0.0), z_85090}; invoke(t201320, NM(524), SITE(127082), t201321, uint32_t(2)); }); }); add(t201323, Value((std::sin(({ double t201322 = (num(get(K2_85081, NM(507), SITE(127083))) * 0.8); (t201322 + (j_85089 * 2.0)); })) * 0.5))); }), Value(m3_85091), get(T6_85083, NM(49), SITE(127084)), Value((less(({ const Value t201324[] = {Value((10.0 + j_85089))}; call(r4_85084, undefined, t201324, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t201314, uint32_t(6)); });
(void)({ const double t201325 = 0.9; set(c2_85085, NM(290), Value(t201325), SITE(127085)); t201325; });
(void)({ const Value t201326[] = {K2_85081, ({ const Value t201327 = P15_85092; ({ const Value t201328[] = {Value(0.0)}; invoke(t201327, NM(481), SITE(127086), t201328, uint32_t(1)); }); }), ({ const Value t201329 = P15_85092; ({ const Value t201330[] = {Value(0.0)}; invoke(t201329, NM(485), SITE(127087), t201330, uint32_t(1)); }); }), Value((13.0 * m3_85091)), Value((0.8 * m3_85091))}; call(G.mirrorOf_3255, undefined, t201326, uint32_t(5)); });
(void)({ const Value t201331 = P15_85092; ({ const Value t201332[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t201333 = T6_85083; ({ const Value t201334[] = {({ Value t201336 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t201336, double(i32((num(({ const Value t201335[] = {Value((20.0 + j_85089))}; call(r4_85084, undefined, t201335, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t201333, NM(484), SITE(127088), t201334, uint32_t(1)); }); })}; invoke(t201331, NM(722), SITE(127089), t201332, uint32_t(2)); }); });
(void)({ const Value t201337 = P15_85092; ({ const Value t201338[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t201339 = T6_85083; ({ const Value t201340[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t201339, NM(484), SITE(127090), t201340, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_85091)))}; invoke(t201337, NM(210), SITE(127091), t201338, uint32_t(3)); }); });
(void)({ const Value t201341 = P15_85092; ({ const Value t201342[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t201343 = T6_85083; ({ const Value t201344[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t201343, NM(484), SITE(127092), t201344, uint32_t(1)); }); })}; invoke(t201341, NM(488), SITE(127093), t201342, uint32_t(5)); }); });
(void)({ const Value t201345 = P15_85092; ({ const Value t201346[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t201347 = T6_85083; ({ const Value t201348[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t201347, NM(484), SITE(127094), t201348, uint32_t(1)); }); })}; invoke(t201345, NM(488), SITE(127095), t201346, uint32_t(5)); }); });
(void)({ const Value t201349 = P15_85092; ({ const Value t201350[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201351[] = {K2_85081, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201351, uint32_t(3)); })}; invoke(t201349, NM(488), SITE(127096), t201350, uint32_t(5)); }); });
(void)({ const Value t201352 = P15_85092; ({ const Value t201353[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201354[] = {K2_85081, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201354, uint32_t(3)); })}; invoke(t201352, NM(488), SITE(127097), t201353, uint32_t(5)); }); });
(void)({ const Value t201355 = P15_85092; ({ const Value t201356[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t201355, NM(210), SITE(127098), t201356, uint32_t(3)); }); });
(void)({ const Value t201357 = P15_85092; ({ const Value t201358[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t201359 = (num(get(K2_85081, NM(507), SITE(127099))) * 3.0); (t201359 + j_85089); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t201360 = T6_85083; ({ const Value t201361[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t201360, NM(484), SITE(127100), t201361, uint32_t(1)); }); }), Value(false)}; invoke(t201357, NM(487), SITE(127101), t201358, uint32_t(3)); }); });
(void)({ const Value t201362 = P15_85092; ({ const Value t201363[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t201364 = T6_85083; ({ const Value t201365[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t201364, NM(484), SITE(127102), t201365, uint32_t(1)); }); })}; invoke(t201362, NM(349), SITE(127103), t201363, uint32_t(4)); }); });
(void)({ const Value t201366 = P15_85092; ({ const Value t201367[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t201368 = T6_85083; ({ const Value t201369[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t201368, NM(484), SITE(127104), t201369, uint32_t(1)); }); }), Value(false)}; invoke(t201366, NM(349), SITE(127105), t201367, uint32_t(5)); }); });
if (less(get(L5_85087, NM(65), SITE(127106)), Value(0.01), 1)) {
(void)({ const Value t201370[] = {K2_85081, P15_85092, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_85089, 2.0)) ? G.WARM15_3189 : get(G.NEON3_3193, NM(97), SITE(127107))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t201370, uint32_t(6)); });
}
}
} }
{ double j_85093 = 0.0;
for (; (j_85093 < 3.0); (j_85093 = (j_85093 + 1.0))) {
{
double z_85094 = (num(get(i_85082, NM(522), SITE(127108))) - 45.0); Value P15_85095 = ({ const Value t201372[] = {K2_85081, ({ const Value t201373 = K2_85081; ({ const Value t201374[] = {Value(({ double t201377 = ({ double t201375 = (num(get(i_85082, NM(103), SITE(127109))) - 14.0); (t201375 + (j_85093 * 14.0)); }); (t201377 + (6.0 * std::sin(({ double t201376 = (num(get(K2_85081, NM(507), SITE(127110))) * 0.05); (t201376 + j_85093); })))); })), Value(z_85094)}; invoke(t201373, NM(523), SITE(127111), t201374, uint32_t(2)); }); }), ({ const Value t201378 = K2_85081; ({ const Value t201379[] = {Value(0.0), Value(z_85094)}; invoke(t201378, NM(524), SITE(127112), t201379, uint32_t(2)); }); }), Value(({ Value t201380 = get(K2_85081, NM(116), SITE(127113)); (num(t201380) / num(add(Value(z_85094), get(K2_85081, NM(517), SITE(127114))))); })), get(T6_85083, NM(49), SITE(127115))}; call(G.pen5_3198, undefined, t201372, uint32_t(5)); });
(void)({ const Value t201381 = P15_85095; ({ const Value t201382[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t201383 = T6_85083; ({ const Value t201384[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t201383, NM(484), SITE(127116), t201384, uint32_t(1)); }); })}; invoke(t201381, NM(722), SITE(127117), t201382, uint32_t(2)); }); });
}
} }
(void)({ css12_85086; undefined; });
return undefined;
}
// function 105204
Value w14216(const Call& c) { (void)c;     Value __86500 = c[0]; Value e_86501 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86501) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86501) * 0.58)))})});
}
// carpets 106718
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87347 = c[0]; Value q2_87348 = c[1]; Value T6_87349 = c[2]; 
Value P15_87350 = ({ const Value t207890[] = {K2_87347, get(T6_87349, NM(7), SITE(131160)), get(T6_87349, NM(8), SITE(131161)), get(T6_87349, NM(302), SITE(131162)), get(T6_87349, NM(190), SITE(131163))}; call(G.pen5_3198, undefined, t207890, uint32_t(5)); }); Value f3_87351 = get(T6_87349, NM(204), SITE(131164));
(void)({ const Value t207891 = P15_87350; ({ const Value t207892[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207893[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87351, undefined, t207893, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_87349, NM(302), SITE(131165))))))}; invoke(t207891, NM(210), SITE(131166), t207892, uint32_t(3)); }); });
{ double e_87352 = 0.0;
for (; (e_87352 < 6.0); (e_87352 = (e_87352 + 1.0))) {
{
double a2_87353 = ((-4.0) + (e_87352 * 1.36)); Value q0_87354 = ({ Value t207896 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207896, Jmod(double(i32(num(({ double t207895 = e_87352; add(Value(t207895), get(q2_87348, NM(532), SITE(131167))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207897 = P15_87350; ({ const Value t207898[] = {Value(a2_87353), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207899[] = {q0_87354}; call(f3_87351, undefined, t207899, uint32_t(1)); })}; invoke(t207897, NM(488), SITE(131168), t207898, uint32_t(5)); }); });
if (less(get(T6_87349, NM(302), SITE(131169)), Value(5.0), 1)) {
{
(void)({ const Value t207900 = P15_87350; ({ const Value t207901[] = {Value((a2_87353 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207902[] = {({ const Value t207903 = K2_87347; ({ const Value t207904[] = {q0_87354, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207903, NM(480), SITE(131170), t207904, uint32_t(3)); }); })}; call(f3_87351, undefined, t207902, uint32_t(1)); }), Value(false)}; invoke(t207900, NM(488), SITE(131171), t207901, uint32_t(6)); }); });
(void)({ const Value t207905 = P15_87350; ({ const Value t207906[] = {listed({listed({Value((a2_87353 + 0.62)), Value(0.74)}), listed({Value((a2_87353 + 0.3)), Value(1.26)}), listed({Value((a2_87353 + 0.62)), Value(1.8)}), listed({Value((a2_87353 + 0.94)), Value(1.26)})}), ({ const Value t207907[] = {q0_87354}; call(f3_87351, undefined, t207907, uint32_t(1)); }), Value(false)}; invoke(t207905, NM(487), SITE(131172), t207906, uint32_t(3)); }); });
(void)({ const Value t207908 = P15_87350; ({ const Value t207909[] = {listed({listed({listed({Value((a2_87353 + 0.08)), Value(0.34)}), listed({Value((a2_87353 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_87353 + 0.6)), Value(0.34)}), listed({Value((a2_87353 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_87353 + 1.14)), Value(0.34)}), listed({Value((a2_87353 + 1.14)), Value(0.22)})})}), get(T6_87349, NM(190), SITE(131173)), Value(0.7)}; invoke(t207908, NM(210), SITE(131174), t207909, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207910 = add(get(q2_87348, NM(103), SITE(131175)), Value(5.2)); Value t207911 = get(q2_87348, NM(522), SITE(131176)); f3276(K2_87347, t207910, t207911, get(q2_87348, NM(532), SITE(131177)), Value((-1.0)), undefined); });
return undefined;
}
// species 107780
Value w14413(const Call& c) { (void)c;     Value r4_87610 = c[0]; Value d_87611 = c[1]; 
return (less(d_87611, Value(5.0), 0) ? (less(r4_87610, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87610, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87610, Value(0.3), 0) ? listed({TX(2017), Value(0.6), Value(1.4)}) : (less(r4_87610, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87610, Value(0.8), 0) ? listed({TX(504), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// species 108940
Value w14532(const Call& c) { (void)c;     Value r4_87981 = c[0]; 
return (less(r4_87981, Value(0.3), 0) ? listed({TX(2566), Value(6.0), Value(12.0)}) : (less(r4_87981, Value(0.5), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : (less(r4_87981, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// species 109359
Value w14542(const Call& c) { (void)c;     Value r4_87991 = c[0]; 
return (less(r4_87991, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87991, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87991, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// share5 109749
Value w14589(const Call& c) { (void)c;     Value K2_88154 = c[0]; Value X_88155 = c[1]; Value k_88156 = c[2]; 
return ({ const Value t209519 = get(K2_88154, NM(515), SITE(132047)); ({ const Value t209520[] = {X_88155, Value(function(w14590, "", 1, {k_88156}, 2))}; invoke(t209519, NM(267), SITE(132048), t209520, uint32_t(2)); }); });
}
// planted2 110014
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88158 = c[0]; Value X_88159 = c[1]; Value z_88160 = c[2]; 
return Value(less(({ const Value t209521[] = {get(get(K2_88158, NM(515), SITE(132049)), NM(516), SITE(132050)), Value((1740.0 + (less(z_88160, Value(400.0), 1) ? 3.0 : (less(z_88160, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_88159) / ((num(z_88160) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t209521, uint32_t(3)); }), Value((-0.12)), 1));
}
// function 110559
Value w14633(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88533 = c.fn->held_()[0]; const Value w_88534 = c.fn->held_()[1]; const Value h4_88535 = c.fn->held_()[2];  Value u_88536 = c[0]; 
return listed({listed({Value((num(a2_88533) - (num(w_88534) * num(({ const Value t210735[] = {Value(0.6), Value(0.16), u_88536}; call(G.mix3_265, undefined, t210735, uint32_t(3)); }))))), Value((num(({ const Value t210736[] = {Value(2.6), Value(5.6), u_88536}; call(G.mix3_265, undefined, t210736, uint32_t(3)); })) * num(h4_88535)))}), listed({add(a2_88533, Value((num(w_88534) * num(({ const Value t210737[] = {Value(0.6), Value(0.16), u_88536}; call(G.mix3_265, undefined, t210737, uint32_t(3)); }))))), Value((num(({ const Value t210738[] = {Value(2.6), Value(5.6), u_88536}; call(G.mix3_265, undefined, t210738, uint32_t(3)); })) * num(h4_88535)))})});
}
// regatta 112634
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89514 = c[0]; Value i_89515 = c[1]; Value T6_89516 = c[2]; 
const Value t213557 = T6_89516; needObject(t213557); Value r4_89517 = get(t213557, NM(61), SITE(134530)); double w_89518 = (num(get(K2_89514, NM(507), SITE(134531))) * 1.1);
{ double e_89519 = 8.0;
for (; (e_89519 >= 0.0); (e_89519 = (e_89519 - 1.0))) {
{
const Value t213562 = listOf(({ const Value t213559[] = {Value(({ double t213561 = (w_89518 + (num(({ const Value t213560[] = {Value(e_89519)}; call(r4_89517, undefined, t213560, uint32_t(1)); })) * 60.0)); (t213561 + (e_89519 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2996, undefined, t213559, uint32_t(4)); })); Value u_89520 = element(t213562, 0.0); Value off3_89521 = element(t213562, 1.0); Value turned3_89522 = element(t213562, 2.0); Value z_89523 = add(({ Value t213563 = get(i_89515, NM(522), SITE(134532)); add(t213563, Value((e_89519 * 14.0))); }), off3_89521); double cl_89524 = (1.0 - num(({ const Value t213564[] = {get(get(K2_89514, NM(207), SITE(134533)), NM(65), SITE(134534)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t213564, uint32_t(3)); }))); double m3_89525 = ({ Value t213565 = get(K2_89514, NM(116), SITE(134535)); (num(t213565) / num(add(z_89523, get(K2_89514, NM(517), SITE(134536))))); });
if ((cl_89524 < 0.02)) {
continue;
}
Value P15_89526 = ({ const Value t213566[] = {K2_89514, ({ const Value t213567 = K2_89514; ({ const Value t213568[] = {add(get(i_89515, NM(103), SITE(134537)), u_89520), z_89523}; invoke(t213567, NM(523), SITE(134538), t213568, uint32_t(2)); }); }), ({ const Value t213569 = K2_89514; ({ const Value t213570[] = {Value((0.1 * std::sin(num(({ Value t213571 = get(K2_89514, NM(507), SITE(134539)); add(t213571, Value(e_89519)); }))))), z_89523}; invoke(t213569, NM(524), SITE(134540), t213570, uint32_t(2)); }); }), Value(m3_89525), get(T6_89516, NM(49), SITE(134541)), ({ const Value t213572[] = {turned3_89522, Value(0.3)}; call(G.broad_2998, undefined, t213572, uint32_t(2)); })}; call(G.pen5_3198, undefined, t213566, uint32_t(6)); }); const Value t213573 = K2_89514; needObject(t213573); Value c2_89527 = get(t213573, NM(186), SITE(134542)); double h4_89528 = (9.0 + (3.0 * num(({ const Value t213574[] = {Value((20.0 + e_89519))}; call(r4_89517, undefined, t213574, uint32_t(1)); })))); double lean6_89529 = (0.16 + (0.05 * std::sin(({ double t213575 = (num(get(K2_89514, NM(507), SITE(134543))) * 0.5); (t213575 + e_89519); })))); Value f3_89530 = get(T6_89516, NM(484), SITE(134544)); Value g0_89531 = get(c2_89527, NM(30), SITE(134545));
(void)({ const double t213576 = (num(g0_89531) * cl_89524); set(c2_89527, NM(30), Value(t213576), SITE(134546)); t213576; });

(void)({ const Value t213577[] = {K2_89514, P15_89526, Value(0.0), Value(7.4), ({ const Value t213578[] = {(truthy(Jmod(e_89519, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t213579 = G.TRIMS_3546; element(t213579, Jmod(e_89519, 5.0)); }))}; call(f3_89530, undefined, t213578, uint32_t(1)); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3432, undefined, t213577, uint32_t(6)); });
(void)({ const Value t213580 = P15_89526; ({ const Value t213581[] = {listed({f14783(0.2, 1.0, lean6_89529), f14783(0.2, h4_89528, lean6_89529), f14783((-3.2), 1.2, lean6_89529)}), ({ const Value t213582[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89530, undefined, t213582, uint32_t(1)); })}; invoke(t213580, NM(487), SITE(134547), t213581, uint32_t(2)); }); });
(void)({ const Value t213583 = P15_89526; ({ const Value t213584[] = {listed({f14783(0.6, (h4_89528 * 0.86), lean6_89529), f14783(3.6, 0.9, lean6_89529), f14783(0.8, 1.0, lean6_89529)}), ({ const Value t213585[] = {(truthy(Jmod(e_89519, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t213587 = G.TRIMS_3546; element(t213587, Jmod(num(({ double t213586 = e_89519; add(Value(t213586), get(i_89515, NM(516), SITE(134548))); })), 5.0)); }))}; call(f3_89530, undefined, t213585, uint32_t(1)); })}; invoke(t213583, NM(487), SITE(134549), t213584, uint32_t(2)); }); });
(void)({ const Value t213588 = P15_89526; ({ const Value t213589[] = {listed({listed({f14783(0.4, 0.6, lean6_89529), f14783(0.4, (h4_89528 + 0.4), lean6_89529)})}), ({ const Value t213590[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89530, undefined, t213590, uint32_t(1)); }), Value(1.0)}; invoke(t213588, NM(210), SITE(134550), t213589, uint32_t(3)); }); });
(void)({ const Value t213591[] = {K2_89514, P15_89526, Value((-2.2)), Value(0.8), ({ const Value t213592[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89530, undefined, t213592, uint32_t(1)); }), ({ const Value t213593[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89530, undefined, t213593, uint32_t(1)); })}; call(G.body_3518, undefined, t213591, uint32_t(6)); });
(void)({ const Value t213594 = g0_89531; set(c2_89527, NM(30), t213594, SITE(134551)); t213594; });
}
} }
return undefined;
}
// function 112736
Value w14790(const Call& c) { (void)c;     Value __89599 = c[0]; Value e_89600 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89600) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89600) * 3.4)))})});
}
// castnet 113859
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90388 = c[0]; Value q2_90389 = c[1]; Value T6_90390 = c[2]; 
Value f3_90391 = get(T6_90390, NM(204), SITE(136059)); double t_90392 = Jmod(num(({ double t216419 = (num(get(K2_90388, NM(507), SITE(136060))) * 0.16); add(Value(t216419), ({ const Value t216417 = T6_90390; ({ const Value t216418[] = {Value(1.0)}; invoke(t216417, NM(61), SITE(136061), t216418, uint32_t(1)); }); })); })), 1.0); Value P15_90393 = ({ const Value t216420[] = {K2_90388, T6_90390}; call(G.S02_3550, undefined, t216420, uint32_t(2)); }); double d_90394 = (less(({ const Value t216421 = T6_90390; ({ const Value t216422[] = {Value(2.0)}; invoke(t216421, NM(61), SITE(136062), t216422, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90396 = (less(get(q2_90389, NM(522), SITE(136063)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90397 = less(({ const Value t216423 = get(K2_90388, NM(104), SITE(136064)); ({ const Value t216424[] = {add(get(q2_90389, NM(103), SITE(136065)), Value((5.0 * d_90394))), Value(far8_90396)}; invoke(t216423, NM(81), SITE(136066), t216424, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t216425 = K2_90388; ({ const Value t216426[] = {get(q2_90389, NM(103), SITE(136067)), get(q2_90389, NM(522), SITE(136068)), ({ Obj* t216427 = object(4); copyInto(t216427, ({ const Value t216428 = K2_90388; ({ const Value t216429[] = {get(q2_90389, NM(532), SITE(136069))}; invoke(t216428, NM(578), SITE(136070), t216429, uint32_t(1)); }); })); t216427->put(NM(361), ((t_90392 < 0.2) ? TX(1080) : ((t_90392 < 0.34) ? TX(1417) : TX(509)))); t216427->put(NM(370), Value(d_90394)); t216427->put(NM(297), Value(1.0)); Value{t216427}; })}; invoke(t216425, NM(579), SITE(136071), t216426, uint32_t(3)); }); });
Value u_90398 = ({ const Value t216430[] = {Value(t_90392), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t216430, uint32_t(3)); });
if (((wet7_90397 && (t_90392 > 0.14)) && (t_90392 < 0.5))) {
{
Value zz_90400 = ({ const Value t216431[] = {get(q2_90389, NM(522), SITE(136072)), Value(far8_90396), u_90398}; call(G.mix3_265, undefined, t216431, uint32_t(3)); }); Value Q6_90401 = ({ const Value t216432[] = {K2_90388, ({ const Value t216433 = K2_90388; ({ const Value t216434[] = {get(q2_90389, NM(103), SITE(136073)), zz_90400}; invoke(t216433, NM(523), SITE(136074), t216434, uint32_t(2)); }); }), ({ const Value t216435[] = {get(T6_90390, NM(8), SITE(136075)), ({ const Value t216436 = K2_90388; ({ const Value t216437[] = {Value(0.0), Value(far8_90396)}; invoke(t216436, NM(524), SITE(136076), t216437, uint32_t(2)); }); }), u_90398}; call(G.mix3_265, undefined, t216435, uint32_t(3)); }), Value(({ Value t216438 = get(K2_90388, NM(116), SITE(136077)); (num(t216438) / num(add(zz_90400, get(K2_90388, NM(517), SITE(136078))))); })), get(T6_90390, NM(190), SITE(136079))}; call(G.pen5_3198, undefined, t216432, uint32_t(5)); }); double r4_90402 = (0.3 + (1.7 * num(u_90398))); double h4_90403 = (({ double t216439 = (1.6 * (1.0 - num(u_90398))); (t216439 + (2.4 * std::sin((M_PI * num(u_90398))))); }) + 0.1); double g_90404 = (1.0 - num(({ const Value t216440[] = {Value(t_90392), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t216440, uint32_t(3)); }))); double cx_90405 = (1.0 + (4.0 * num(u_90398))); Value l_90406 = ({ const Value t216441 = global(NM(122), SITE(136080)); ({ const Value t216442[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14905, "", 2, {Value(cx_90405), Value(r4_90402), Value(h4_90403), Value(d_90394)}, 2))}; invoke(t216441, NM(123), SITE(136081), t216442, uint32_t(2)); }); });
(void)({ const Value t216443 = Q6_90401; ({ const Value t216444[] = {({ Arr* t216445 = array(2); t216445->push(l_90406); spread(t216445, ({ const Value t216446 = global(NM(122), SITE(136082)); ({ const Value t216447[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14906, "", 2, {Value(cx_90405), Value(h4_90403), Value(r4_90402), Value(d_90394)}, 2))}; invoke(t216446, NM(123), SITE(136083), t216447, uint32_t(2)); }); })); Value{t216445}; }), ({ const Value t216448 = K2_90388; ({ const Value t216449[] = {({ const Value t216450 = K2_90388; ({ const Value t216451[] = {({ const Value t216452 = get(K2_90388, NM(207), SITE(136084)); ({ const Value t216453[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t216452, NM(193), SITE(136085), t216453, uint32_t(1)); }); }), get(get(K2_90388, NM(207), SITE(136086)), NM(104), SITE(136087)), Value((0.2 * num(get(get(K2_90388, NM(207), SITE(136088)), NM(65), SITE(136089)))))}; invoke(t216450, NM(480), SITE(136090), t216451, uint32_t(3)); }); }), Value((0.8 * g_90404))}; invoke(t216448, NM(479), SITE(136091), t216449, uint32_t(2)); }); }), Value(0.9)}; invoke(t216443, NM(210), SITE(136092), t216444, uint32_t(3)); }); });
}
}
(void)({ const Value t216454 = P15_90393; ({ const Value t216455[] = {listed({listed({Value(f14904((-1.3), d_90394)), Value(0.0)}), listed({Value(f14904((-1.38), d_90394)), Value(0.42)}), listed({Value(f14904((-0.9), d_90394)), Value(0.42)}), listed({Value(f14904((-0.98), d_90394)), Value(0.0)})}), ({ const Value t216456[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90391, undefined, t216456, uint32_t(1)); })}; invoke(t216454, NM(487), SITE(136093), t216455, uint32_t(2)); }); });
return undefined;
}
// ghostwalk 113961
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90463 = c[0]; Value q2_90464 = c[1]; Value T6_90465 = c[2]; 
double dir_90466 = (less(({ const Value t216660 = T6_90465; ({ const Value t216661[] = {Value(1.0)}; invoke(t216660, NM(61), SITE(136201), t216661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216663 = listOf(({ const Value t216662[] = {K2_90463, T6_90465, Value(0.7), Value(34.0)}; call(G.pace3_3551, undefined, t216662, uint32_t(4)); })); Value u_90467 = element(t216663, 0.0); Value a2_90468 = element(t216663, 1.0);
(void)({ const Value t216664[] = {K2_90463, a2_90468, Value(function(w14915, "", 0, {K2_90463, q2_90464, Value(dir_90466), u_90467, T6_90465}, 2))}; call(G.faded2_3552, undefined, t216664, uint32_t(3)); });
return undefined;
}
// species 114872
Value w14996(const Call& c) { (void)c;     Value r4_90736 = c[0]; 
return (less(r4_90736, Value(0.4), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90736, Value(0.7), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// function 115415
Value w15041(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136660)), nullptr, uint32_t(0));
}
// function 115705
Value w15057(const Call& c) { (void)c;   const Value s2_90887 = c.fn->held_()[0];  Value h4_90888 = c[0]; 
return Value((less(s2_90887, get(h4_90888, NM(60), SITE(136744)), 3) && less(s2_90887, get(h4_90888, NM(129), SITE(136745)), 2)));
}
// campus 116373
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91351 = c[0]; Value w_91352 = c[1]; Value h4_91353 = c[2]; Value sd_91354 = c[3]; Value n3_91355 = c[4]; 
double H7_91357 = Jmin(num(h4_91353), 12.5); Value brick2_91358 = ({ Value t218290 = (truthy(double(i32(num(n3_91355)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t218290, (less(f15139(1.0, sd_91354), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_91359 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_91360 = Jmod((Jmod(num(n3_91355), 7.0) + 7.0), 7.0); Value what_91361 = element(({ Value t218291 = G.FACULTY_3683; element(t218291, Jmod((Jmod(std::floor((num(n3_91355) / 7.0)), 3.0) + 3.0), 3.0)); }), t_91360);
(void)({ const Value t218292 = B14_91351; ({ const Value t218293[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91357), brick2_91358}; invoke(t218292, NM(488), SITE(137137), t218293, uint32_t(5)); }); });
(void)({ const Value t218294 = B14_91351; ({ const Value t218295[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_91359}; invoke(t218294, NM(488), SITE(137138), t218295, uint32_t(5)); }); });
(void)({ const Value t218296 = B14_91351; ({ const Value t218297[] = {Value((-7.2)), Value((H7_91357 - 0.5)), Value(14.4), Value(0.5), stone3_91359}; invoke(t218296, NM(488), SITE(137139), t218297, uint32_t(5)); }); });
double f3_91362 = Jmax(1.0, Jround(((H7_91357 - 1.4) / 4.4))); double hh_91363 = ((H7_91357 - 1.6) / f3_91362);
{ double i_91365 = 0.0;
for (; (i_91365 < f3_91362); (i_91365 = (i_91365 + 1.0))) {
{ double e_91366 = 0.0;
for (; (e_91366 < 5.0); (e_91366 = (e_91366 + 1.0))) {
{
if (((e_91366 == 2.0) && !truthy(i_91365))) {
continue;
}
double X_91367 = ((-6.4) + (e_91366 * 2.85)); double Y_91368 = (1.3 + (i_91365 * hh_91363));
(void)({ const Value t218300 = B14_91351; ({ const Value t218301[] = {Value((X_91367 - 0.12)), Value((Y_91368 - 0.12)), Value(1.64), Value(((hh_91363 * 0.74) + 0.24)), stone3_91359, Value(0.2)}; invoke(t218300, NM(488), SITE(137140), t218301, uint32_t(6)); }); });
(void)({ const Value t218302 = B14_91351; ({ const Value t218303[] = {Value(X_91367), Value(Y_91368), Value(1.4), Value((hh_91363 * 0.74)), ({ const Value t218304 = B14_91351; ({ const Value t218305[] = {(truthy(Jmod(e_91366, 3.0)) ? G.WARM21_3648 : G.COOL2_3649), Value(0.95), Value(0.34)}; invoke(t218304, NM(220), SITE(137141), t218305, uint32_t(3)); }); }), Value(0.5)}; invoke(t218302, NM(488), SITE(137142), t218303, uint32_t(6)); }); });
(void)({ const Value t218306 = B14_91351; ({ const Value t218307[] = {listed({listed({Value((X_91367 + 0.7)), Value(Y_91368)}), listed({Value((X_91367 + 0.7)), Value((Y_91368 + (hh_91363 * 0.74)))})}), stone3_91359, Value(0.07)}; invoke(t218306, NM(49), SITE(137143), t218307, uint32_t(3)); }); });
(void)({ const Value t218308 = B14_91351; ({ const Value t218309[] = {listed({listed({Value(X_91367), Value((Y_91368 + (hh_91363 * 0.4)))}), listed({Value((X_91367 + 1.4)), Value((Y_91368 + (hh_91363 * 0.4)))})}), stone3_91359, Value(0.06)}; invoke(t218308, NM(49), SITE(137144), t218309, uint32_t(3)); }); });
if ((!truthy(t_91360) && !truthy(i_91365))) {
{ double k_91369 = 0.0;
for (; (k_91369 < 4.0); (k_91369 = (k_91369 + 1.0))) {
(void)({ const Value t218311 = B14_91351; ({ const Value t218312[] = {Value(((X_91367 + 0.08) + (k_91369 * 0.32))), Value((Y_91368 + 0.1)), Value(0.26), Value((hh_91363 * 0.28)), ({ const Value t218313[] = {B14_91351, ({ Value t218315 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t218315, double(i32(({ double t218314 = k_91369; (t218314 + e_91366); })) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218313, uint32_t(2)); }), Value(0.0)}; invoke(t218311, NM(488), SITE(137145), t218312, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t218316 = B14_91351; ({ const Value t218317[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_91359, Value(0.5)}; invoke(t218316, NM(487), SITE(137146), t218317, uint32_t(3)); }); });
(void)({ const Value t218318 = B14_91351; ({ const Value t218319[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_91359}; invoke(t218318, NM(488), SITE(137147), t218319, uint32_t(5)); }); });
for (Walk t218320(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t218320.next();) { Value x_91370 = t218320.now();
(void)({ const Value t218321 = B14_91351; ({ const Value t218322[] = {x_91370, Value(0.3), Value(0.24), Value(3.0), stone3_91359, Value(0.3)}; invoke(t218321, NM(488), SITE(137148), t218322, uint32_t(6)); }); });
}
(void)({ const Value t218323 = B14_91351; ({ const Value t218324[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t218323, NM(488), SITE(137149), t218324, uint32_t(6)); }); });
(void)({ const Value t218325 = B14_91351; ({ const Value t218326[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_91359}; invoke(t218325, NM(488), SITE(137150), t218326, uint32_t(5)); }); });
(void)({ const Value t218327 = B14_91351; ({ const Value t218328[] = {what_91361, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_91351, NM(126), SITE(137151))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t218327, NM(39), SITE(137152), t218328, uint32_t(5)); }); });
if (less(f15139(3.0, sd_91354), Value(0.5), 0)) {
{ double y_91371 = 0.0;
for (; (y_91371 < (H7_91357 * 0.8)); (void)(y_91371 = (y_91371 + 0.62))) {
(void)({ const Value t218330 = B14_91351; ({ const Value t218331[] = {Value((-7.1)), Value(y_91371), Value((1.1 + ({ double t218333 = (1.5 * num(({ const Value t218332[] = {sd_91354, Value(77.0), Value(double(i32((y_91371 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t218332, uint32_t(3)); }))); (t218333 * (1.0 - (y_91371 / H7_91357))); }))), Value(0.8), add(sd_91354, Value((y_91371 > 3.0))), Value(1.6)}; invoke(t218330, NM(97), SITE(137153), t218331, uint32_t(6)); }); });
} }
}
if ((t_91360 == 4.0)) {
{
(void)({ const Value t218334 = B14_91351; ({ const Value t218335[] = {Value((-2.6)), Value(H7_91357), Value(5.2), Value(0.8), stone3_91359}; invoke(t218334, NM(488), SITE(137154), t218335, uint32_t(5)); }); });
(void)({ const Value t218336 = B14_91351; ({ const Value t218337[] = {listed({listed({Value((-2.6)), Value((H7_91357 + 0.8))}), listed({Value((-2.6)), Value((H7_91357 + 3.6)), Value(0.0), Value((H7_91357 + 3.6))}), listed({Value(2.6), Value((H7_91357 + 3.6)), Value(2.6), Value((H7_91357 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t218336, NM(487), SITE(137155), t218337, uint32_t(2)); }); });
(void)({ const Value t218338 = B14_91351; ({ const Value t218339[] = {listed({listed({Value(0.3), Value((H7_91357 + 0.8))}), listed({Value(0.4), Value((H7_91357 + 3.1))}), listed({Value(1.1), Value((H7_91357 + 2.8))}), listed({Value(1.1), Value((H7_91357 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t218338, NM(487), SITE(137156), t218339, uint32_t(3)); }); });
(void)({ const Value t218340 = B14_91351; ({ const Value t218341[] = {listed({listed({Value(0.7), Value((H7_91357 + 1.4))}), listed({Value(1.9), Value((H7_91357 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t218340, NM(49), SITE(137157), t218341, uint32_t(3)); }); });
}
} else {
if ((t_91360 == 6.0)) {
{
(void)({ const Value t218342 = B14_91351; ({ const Value t218343[] = {listed({listed({Value((-4.0)), Value(H7_91357)}), listed({Value((-4.0)), Value((H7_91357 + 1.6))}), listed({Value(0.0), Value((H7_91357 + 2.8))}), listed({Value(4.0), Value((H7_91357 + 1.6))}), listed({Value(4.0), Value(H7_91357)})}), ({ const Value t218344 = B14_91351; ({ const Value t218345[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t218344, NM(220), SITE(137158), t218345, uint32_t(3)); }); }), Value(0.6)}; invoke(t218342, NM(487), SITE(137159), t218343, uint32_t(3)); }); });
(void)({ const Value t218346 = B14_91351; ({ const Value t218347[] = {Value((-3.6)), Value(H7_91357), Value(7.2), Value(1.4), sd_91354, Value(1.2)}; invoke(t218346, NM(97), SITE(137160), t218347, uint32_t(6)); }); });
}
} else {
(void)({ const Value t218348 = B14_91351; ({ const Value t218349[] = {Value((-7.0)), Value(H7_91357), Value(14.0), Value(0.9), sd_91354, Value(0.7)}; invoke(t218348, NM(97), SITE(137161), t218349, uint32_t(6)); }); });
}
}
return undefined;
}
// tower 116640
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91497 = c[0]; 
for (Walk t218691(listed({Value((-0.7)), Value(0.7)})); t218691.next();) { Value x_91498 = t218691.now();
(void)({ const Value t218692 = B14_91497; ({ const Value t218693[] = {listed({listed({x_91498, Value(0.0)}), listed({Value((num(x_91498) * 0.8)), Value(7.4)})}), G.WHITE19_3668, Value(0.14)}; invoke(t218692, NM(49), SITE(137292), t218693, uint32_t(3)); }); });
}
{ double y_91499 = 0.4;
for (; (y_91499 < 7.2); (void)(y_91499 = (y_91499 + 0.4))) {
(void)({ const Value t218695 = B14_91497; ({ const Value t218696[] = {listed({listed({Value((-0.7)), Value(y_91499)}), listed({Value(0.7), Value(y_91499)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t218695, NM(49), SITE(137293), t218696, uint32_t(3)); }); });
} }
(void)({ const Value t218697 = B14_91497; ({ const Value t218698[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t218697, NM(488), SITE(137294), t218698, uint32_t(5)); }); });
(void)({ const Value t218699 = B14_91497; ({ const Value t218700[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218699, NM(49), SITE(137295), t218700, uint32_t(3)); }); });
(void)({ const Value t218701 = B14_91497; ({ const Value t218702[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218701, NM(49), SITE(137296), t218702, uint32_t(3)); }); });
return undefined;
}
// parasol 116647
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91500 = c[0]; Value w_91501 = c[1]; Value h4_91502 = c[2]; Value sd_91503 = c[3]; 
Value q2_91504 = ({ Value t218703 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t218703, Jmod(num(sd_91503), 3.0)); });
(void)({ const Value t218704 = B14_91500; ({ const Value t218705[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218704, NM(49), SITE(137297), t218705, uint32_t(3)); }); });
(void)({ const Value t218706 = B14_91500; ({ const Value t218707[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91504}; invoke(t218706, NM(487), SITE(137298), t218707, uint32_t(2)); }); });
(void)({ const Value t218708 = B14_91500; ({ const Value t218709[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t218708, NM(487), SITE(137299), t218709, uint32_t(3)); }); });
(void)({ const Value t218710 = B14_91500; ({ const Value t218711[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t218710, NM(488), SITE(137300), t218711, uint32_t(6)); }); });
return undefined;
}
// hives 116680
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91536 = c[0]; 
(void)({ const Value t218752 = E2_91536; ({ const Value t218753[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t218752, NM(691), SITE(137332), t218753, uint32_t(5)); }); });
(void)({ const Value t218754 = E2_91536; ({ const Value t218755[] = {Value(1.0), Value(2.7), made(SHAPE(2149), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218754, NM(425), SITE(137333), t218755, uint32_t(3)); }); });
(void)({ Value t218759 = get(get(E2_91536, NM(1204), SITE(137335)), NM(186), SITE(137336)); ({ const Value t218758 = ({ const Value t218756 = E2_91536; ({ const Value t218757[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t218756, NM(178), SITE(137334), t218757, uint32_t(1)); }); }); set(t218759, NM(27), t218758, SITE(137337)); t218758; }); });
{ double i_91537 = 0.0;
for (; (i_91537 < 9.0); (i_91537 = (i_91537 + 1.0))) {
{
double a2_91538 = ({ double t218763 = ({ Value t218762 = get(E2_91536, NM(174), SITE(137338)); (num(t218762) * num(add(Value(1.2), ({ const Value t218761[] = {Value(i_91537), Value(3.0)}; call(G.hash_268, undefined, t218761, uint32_t(2)); })))); }); (t218763 + (i_91537 * 2.0)); });
(void)({ const Value t218764 = get(get(E2_91536, NM(1204), SITE(137339)), NM(186), SITE(137340)); ({ const Value t218765[] = {({ const Value t218766 = get(E2_91536, NM(892), SITE(137341)); ({ const Value t218767[] = {Value((std::sin(a2_91538) * num(add(Value(1.0), ({ const Value t218768[] = {Value(i_91537), Value(4.0)}; call(G.hash_268, undefined, t218768, uint32_t(2)); })))))}; invoke(t218766, NM(481), SITE(137342), t218767, uint32_t(1)); }); }), ({ const Value t218769 = get(E2_91536, NM(892), SITE(137343)); ({ const Value t218770[] = {Value((1.1 + (0.7 * std::sin(((a2_91538 * 1.7) + i_91537)))))}; invoke(t218769, NM(485), SITE(137344), t218770, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t218764, NM(46), SITE(137345), t218765, uint32_t(4)); }); });
}
} }
return undefined;
}
// PX 117838
Value w15263(const Call& c) { (void)c;   const double S44_91814 = num(c.fn->held_()[0]);  Value x_91817 = c[0]; 
return Value((num(x_91817) * S44_91814));
}
// function 120442
Value w15385(const Call& c) { (void)c;     Value v_92356 = c[0]; 
return Value((num(v_92356) * 0.84));
}
// leap2 120902
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92570 = c[0]; Value X_92571 = c[1]; Value seed2_92572 = c[2]; 
double g_92573 = 1.62; double T6_92574 = 1.5; double q2_92575 = ({ double t221388 = (num(get(K2_92570, NM(507), SITE(138967))) / T6_92574); (t221388 + (num(seed2_92572) * 7.1)); }); double u_92576 = Jmod(q2_92575, 1.0); Value air_92577 = ({ const Value t221389[] = {Value((u_92576 / 0.82))}; call(G.clamp4_264, undefined, t221389, uint32_t(1)); });
return made(SHAPE(2193), {Value(({ double t221390 = (((g_92573 / 2.0) * Jpow((T6_92574 * 0.82), 2.0)) * num(air_92577)); (t221390 * (1.0 - num(air_92577))); })), Value(((((truthy(double(i32(std::floor(q2_92575)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92576 * M_PI))) + (truthy(double(i32(std::floor(q2_92575)) & i32(1.0))) ? M_PI : 0.0)))});
}
// upTo 121847
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value z_92976 = c[0]; 
{ double i_92977 = 1.0;
for (; ({ double t222443 = i_92977; less(Value(t222443), lengthOf(G.RISE2_3894, SITE(139623)), 0); }); (i_92977 = (i_92977 + 1.0))) {
if (less(z_92976, element(({ Value t222444 = G.RISE2_3894; element(t222444, i_92977); }), 0.0), 2)) {
{
const Value t222446 = listOf(({ Value t222445 = G.RISE2_3894; element(t222445, (i_92977 - 1.0)); })); Value a2_92978 = element(t222446, 0.0); Value p_92979 = element(t222446, 1.0); const Value t222448 = listOf(({ Value t222447 = G.RISE2_3894; element(t222447, i_92977); })); Value b_92980 = element(t222448, 0.0); Value q2_92981 = element(t222448, 1.0);
return ({ const Value t222449[] = {p_92979, q2_92981, Value(Jmax(0.0, ({ double t222450 = (num(z_92976) - num(a2_92978)); (t222450 / (num(b_92980) - num(a2_92978))); })))}; call(G.mix3_265, undefined, t222449, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// twigs 122405
Value w15562(const Call& c) { (void)c;     Value wide4_93324 = c[0]; Value low9_93325 = c[1]; Value rise_93326 = c[2]; 
return Value(function(w15563, "", 1, {rise_93326, wide4_93324, low9_93325}, 2));
}
// line5 125240
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93922 = c[0]; Value i_93923 = c[1]; Value T6_93924 = c[2]; Value low9_93925 = c[3]; 
Value P15_93926 = ({ const Value t224000[] = {K2_93922, T6_93924}; call(G.at10_4036, undefined, t224000, uint32_t(2)); }); Value m3_93927 = get(T6_93924, NM(302), SITE(140311)); const Value t224001 = K2_93922; needObject(t224001); Value c2_93928 = get(t224001, NM(186), SITE(140312)); Value L5_93929 = get(t224001, NM(207), SITE(140313)); double H7_93930 = 9.5; double A3_93931 = 1500.0; Value f3_93932 = get(T6_93924, NM(484), SITE(140314)); double P05_93933 = Jmax((-A3_93931), (truthy(get(P15_93926, NM(3384), SITE(140318))) ? 0.0 : ((({ Value t224002 = get(get(K2_93922, NM(488), SITE(140315)), NM(7), SITE(140316)); (num(t224002) - num(get(T6_93924, NM(481), SITE(140317)))); }) / num(m3_93927)) - 30.0))); double P1_93934 = Jmin(A3_93931, ((({ Value t224003 = get(K2_93922, NM(526), SITE(140319)); (num(t224003) - num(get(T6_93924, NM(481), SITE(140320)))); }) / num(m3_93927)) + 30.0));
if ((P1_93934 > P05_93933)) {
{
(void)({ const Value t224004 = c2_93928; invoke(t224004, NM(119), SITE(140321), nullptr, uint32_t(0)); });
{ double e_93937 = std::floor((P05_93933 / 25.0));
for (; (e_93937 <= (P1_93934 / 25.0)); (e_93937 = (e_93937 + 1.0))) {
(void)({ const Value t224006 = c2_93928; ({ const Value t224007[] = {({ const Value t224008 = P15_93926; ({ const Value t224009[] = {Value(((e_93937 * 25.0) - 1.6))}; invoke(t224008, NM(481), SITE(140322), t224009, uint32_t(1)); }); }), ({ const Value t224010 = P15_93926; ({ const Value t224011[] = {Value((H7_93930 - 1.8))}; invoke(t224010, NM(485), SITE(140323), t224011, uint32_t(1)); }); }), Value((3.2 * num(m3_93927))), Value((((H7_93930 - 1.8) - num(({ const Value t224012[] = {Value((e_93937 * 25.0))}; call(low9_93925, undefined, t224012, uint32_t(1)); }))) * num(m3_93927)))}; invoke(t224006, NM(120), SITE(140324), t224007, uint32_t(4)); }); });
} }
(void)({ const Value t224014 = ({ const Value t224013[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93932, undefined, t224013, uint32_t(1)); }); set(c2_93928, NM(27), t224014, SITE(140325)); t224014; });
(void)({ const Value t224015 = c2_93928; invoke(t224015, NM(204), SITE(140326), nullptr, uint32_t(0)); });
(void)({ const Value t224016 = P15_93926; ({ const Value t224017[] = {Value(P05_93933), Value((H7_93930 - 1.9)), Value((P1_93934 - P05_93933)), Value(1.9), ({ const Value t224018[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93932, undefined, t224018, uint32_t(1)); }), Value(false)}; invoke(t224016, NM(488), SITE(140327), t224017, uint32_t(6)); }); });
(void)({ const Value t224019 = P15_93926; ({ const Value t224020[] = {Value(P05_93933), Value(H7_93930), Value((P1_93934 - P05_93933)), Value(1.1), ({ const Value t224021[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93932, undefined, t224021, uint32_t(1)); }), Value(false)}; invoke(t224019, NM(488), SITE(140328), t224020, uint32_t(6)); }); });
(void)({ const Value t224022 = P15_93926; ({ const Value t224023[] = {listed({listed({listed({Value(P05_93933), Value((H7_93930 + 1.1))}), listed({Value(P1_93934), Value((H7_93930 + 1.1))})}), listed({listed({Value(P05_93933), Value((H7_93930 - 1.9))}), listed({Value(P1_93934), Value((H7_93930 - 1.9))})})}), get(T6_93924, NM(49), SITE(140329)), Value(0.8)}; invoke(t224022, NM(210), SITE(140330), t224023, uint32_t(3)); }); });
Value po_93935 = Value(array());
{ double e_93938 = std::floor((P05_93933 / 50.0));
for (; (e_93938 <= (P1_93934 / 50.0)); (e_93938 = (e_93938 + 1.0))) {
(void)({ const Value t224025 = po_93935; ({ const Value t224026[] = {listed({listed({Value((e_93938 * 50.0)), Value((H7_93930 + 1.0))}), listed({Value((e_93938 * 50.0)), Value((H7_93930 + 7.6))}), listed({Value(((e_93938 * 50.0) + 3.0)), Value((H7_93930 + 7.4))})})}; invoke(t224025, NM(2), SITE(140331), t224026, uint32_t(1)); }); });
} }
(void)({ const Value t224027 = P15_93926; ({ const Value t224028[] = {po_93935, ({ const Value t224029[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93932, undefined, t224029, uint32_t(1)); }), Value(1.0)}; invoke(t224027, NM(210), SITE(140332), t224028, uint32_t(3)); }); });
(void)({ const Value t224030 = P15_93926; ({ const Value t224031[] = {listed({listed({listed({Value(P05_93933), Value((H7_93930 + 6.6))}), listed({Value(P1_93934), Value((H7_93930 + 6.6))})}), listed({listed({Value(P05_93933), Value((H7_93930 + 7.6))}), listed({Value(P1_93934), Value((H7_93930 + 7.6))})})}), get(T6_93924, NM(49), SITE(140333)), Value(0.5)}; invoke(t224030, NM(210), SITE(140334), t224031, uint32_t(3)); }); });
Value t_93936 = f532(i_93923, get(K2_93922, NM(507), SITE(140335)));
if (truthy(t_93936)) {
{
Value d_93939 = get(t_93936, NM(370), SITE(140336)); double x_93940 = ({ Value t224032 = get(t_93936, NM(7), SITE(140337)); (num(t224032) - num(get(i_93923, NM(103), SITE(140338)))); }); Value L__93941 = get(t_93936, NM(85), SITE(140339)); double a2_93942 = (less(d_93939, Value(0.0), 1) ? (x_93940 - num(L__93941)) : x_93940); Value b_93943 = (less(d_93939, Value(0.0), 1) ? Value(x_93940) : add(Value(x_93940), L__93941)); double a1_93944 = Jmax(a2_93942, P05_93933); double b1_93945 = Jmin(num(b_93943), P1_93934);
if ((b1_93945 > a1_93944)) {
{
double N8_93946 = 13.0; Value w_93947 = ({ const Value t224033[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93932, undefined, t224033, uint32_t(1)); }); Value body3_93948 = listed({listed({Value((a2_93942 + (less(d_93939, Value(0.0), 1) ? 0.0 : N8_93946))), Value((H7_93930 + 4.4))}), listed({Value((num(b_93943) - (less(d_93939, Value(0.0), 1) ? N8_93946 : 0.0))), Value((H7_93930 + 4.4))})});
(void)({ const Value t224034 = c2_93928; invoke(t224034, NM(35), SITE(140340), nullptr, uint32_t(0)); });
(void)({ const Value t224035 = c2_93928; invoke(t224035, NM(119), SITE(140341), nullptr, uint32_t(0)); });
(void)({ const Value t224036 = c2_93928; ({ const Value t224037[] = {({ const Value t224038 = P15_93926; ({ const Value t224039[] = {Value(P05_93933)}; invoke(t224038, NM(481), SITE(140342), t224039, uint32_t(1)); }); }), Value(0.0), Value(((P1_93934 - P05_93933) * num(m3_93927))), Value(9999.0)}; invoke(t224036, NM(120), SITE(140343), t224037, uint32_t(4)); }); });
(void)({ const Value t224040 = c2_93928; invoke(t224040, NM(121), SITE(140344), nullptr, uint32_t(0)); });

(void)({ const Value t224041 = P15_93926; ({ const Value t224042[] = {element(element(body3_93948, 0.0), 0.0), Value((H7_93930 + 0.9)), Value(({ Value t224043 = element(element(body3_93948, 1.0), 0.0); (num(t224043) - num(element(element(body3_93948, 0.0), 0.0))); })), Value(3.5), w_93947, Value(false)}; invoke(t224041, NM(488), SITE(140345), t224042, uint32_t(6)); }); });
(void)f15677((num(b_93943) - N8_93946), 1.0, P15_93926, H7_93930, N8_93946, w_93947);
(void)f15677((a2_93942 + N8_93946), (-1.0), P15_93926, H7_93930, N8_93946, w_93947);
(void)({ const Value t224044 = P15_93926; ({ const Value t224045[] = {Value((a2_93942 + 3.0)), Value((H7_93930 + 1.5)), Value((num(L__93941) - 6.0)), Value(0.5), ({ const Value t224046[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93932, undefined, t224046, uint32_t(1)); }), Value(false)}; invoke(t224044, NM(488), SITE(140346), t224045, uint32_t(6)); }); });
(void)({ const Value t224047 = c2_93928; invoke(t224047, NM(119), SITE(140347), nullptr, uint32_t(0)); });
{ double q2_93953 = std::floor((a1_93944 / 1.3));
for (; (q2_93953 <= (b1_93945 / 1.3)); (q2_93953 = (q2_93953 + 1.0))) {
{
double X_93954 = (q2_93953 * 1.3);
if ((((X_93954 > (a2_93942 + (N8_93946 * 0.8))) && (X_93954 < (num(b_93943) - (N8_93946 * 0.8)))) && (std::fabs(Jmod((X_93954 - a2_93942), 25.0)) > 2.4))) {
(void)({ const Value t224049 = c2_93928; ({ const Value t224050[] = {({ const Value t224051 = P15_93926; ({ const Value t224052[] = {Value(X_93954)}; invoke(t224051, NM(481), SITE(140348), t224052, uint32_t(1)); }); }), ({ const Value t224053 = P15_93926; ({ const Value t224054[] = {Value((H7_93930 + 3.5))}; invoke(t224053, NM(485), SITE(140349), t224054, uint32_t(1)); }); }), Value((0.75 * num(m3_93927))), Value(Jmax(1.0, (0.75 * num(m3_93927))))}; invoke(t224049, NM(120), SITE(140350), t224050, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t224062 = ({ const Value t224055 = K2_93922; ({ const Value t224056[] = {({ const Value t224057 = K2_93922; ({ const Value t224058[] = {({ const Value t224059 = L5_93929; ({ const Value t224060[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t224059, NM(193), SITE(140351), t224060, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t224061[] = {K2_93922}; call(G.eve3_3928, undefined, t224061, uint32_t(1)); })}; invoke(t224057, NM(480), SITE(140352), t224058, uint32_t(3)); }); })}; invoke(t224055, NM(479), SITE(140353), t224056, uint32_t(1)); }); }); set(c2_93928, NM(27), t224062, SITE(140354)); t224062; });
(void)({ const Value t224063 = c2_93928; invoke(t224063, NM(204), SITE(140355), nullptr, uint32_t(0)); });
double hx7_93950 = (less(d_93939, Value(0.0), 1) ? (num(b_93943) - 2.0) : (a2_93942 + 2.0));
if (less(({ const Value t224064[] = {K2_93922}; call(G.eve3_3928, undefined, t224064, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224065[] = {K2_93922, ({ const Value t224066 = P15_93926; ({ const Value t224067[] = {Value(hx7_93950)}; invoke(t224066, NM(481), SITE(140356), t224067, uint32_t(1)); }); }), ({ const Value t224068 = P15_93926; ({ const Value t224069[] = {Value((H7_93930 + 1.7))}; invoke(t224068, NM(485), SITE(140357), t224069, uint32_t(1)); }); }), Value((9.0 * num(m3_93927))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t224070[] = {K2_93922}; call(G.eve3_3928, undefined, t224070, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224065, uint32_t(6)); });
}
(void)({ const Value t224071 = c2_93928; invoke(t224071, NM(40), SITE(140358), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t224072(listed({Value((-1.0)), Value(1.0)})); t224072.next();) { Value e_93955 = t224072.now();
if ((({ Value t224076 = ({ const Value t224073 = P15_93926; ({ const Value t224074[] = {Value((num(e_93955) * A3_93931))}; invoke(t224073, NM(481), SITE(140359), t224074, uint32_t(1)); }); }); less(t224076, Value(({ Value t224075 = get(get(K2_93922, NM(488), SITE(140360)), NM(7), SITE(140361)); (num(t224075) - (90.0 * num(m3_93927))); })), 1); }) && ({ Value t224080 = ({ const Value t224077 = P15_93926; ({ const Value t224078[] = {Value((num(e_93955) * A3_93931))}; invoke(t224077, NM(481), SITE(140362), t224078, uint32_t(1)); }); }); less(t224080, ({ Value t224079 = get(K2_93922, NM(526), SITE(140363)); add(t224079, Value((90.0 * num(m3_93927)))); }), 0); }))) {
{
double y02_93956 = ({ Value t224083 = ({ const Value t224081[] = {Value(((num(e_93955) * A3_93931) - 60.0))}; call(low9_93925, undefined, t224081, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t224083)), num(({ const Value t224082[] = {Value(((num(e_93955) * A3_93931) + 60.0))}; call(low9_93925, undefined, t224082, uint32_t(1)); }))); });
(void)({ const Value t224084 = P15_93926; ({ const Value t224085[] = {listed({listed({Value(((num(e_93955) * A3_93931) - 60.0)), Value(y02_93956)}), listed({Value(((num(e_93955) * A3_93931) - 46.0)), Value(14.0), Value(((num(e_93955) * A3_93931) - 20.0)), Value(22.0)}), listed({Value((num(e_93955) * A3_93931)), Value(30.0), Value(((num(e_93955) * A3_93931) + 24.0)), Value(21.0)}), listed({Value(((num(e_93955) * A3_93931) + 50.0)), Value(14.0), Value(((num(e_93955) * A3_93931) + 62.0)), Value(y02_93956)})}), ({ const Value t224086[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93932, undefined, t224086, uint32_t(1)); })}; invoke(t224084, NM(722), SITE(140364), t224085, uint32_t(2)); }); });
(void)({ const Value t224087 = P15_93926; ({ const Value t224088[] = {listed({listed({Value((({ double t224089 = (num(e_93955) * A3_93931); (t224089 - (num(e_93955) * 34.0)); }) - 5.0)), Value((H7_93930 - 0.5))}), listed({Value((({ double t224090 = (num(e_93955) * A3_93931); (t224090 - (num(e_93955) * 34.0)); }) - 5.0)), Value((H7_93930 + 5.0))}), listed({Value(({ double t224091 = (num(e_93955) * A3_93931); (t224091 - (num(e_93955) * 34.0)); })), Value((H7_93930 + 7.4))}), listed({Value((({ double t224092 = (num(e_93955) * A3_93931); (t224092 - (num(e_93955) * 34.0)); }) + 5.0)), Value((H7_93930 + 5.0))}), listed({Value((({ double t224093 = (num(e_93955) * A3_93931); (t224093 - (num(e_93955) * 34.0)); }) + 5.0)), Value((H7_93930 - 0.5))})}), ({ const Value t224094[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93932, undefined, t224094, uint32_t(1)); })}; invoke(t224087, NM(487), SITE(140365), t224088, uint32_t(2)); }); });
{ double k_93957 = 0.0;
for (; (k_93957 < 16.0); (k_93957 = (k_93957 + 1.0))) {
(void)({ const Value t224096[] = {K2_93922, P15_93926, Value(({ double t224097 = ((num(e_93955) * A3_93931) - 54.0); (t224097 + (k_93957 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t224098 = T6_93924; ({ const Value t224099[] = {Value((50.0 + k_93957))}; invoke(t224098, NM(61), SITE(140366), t224099, uint32_t(1)); }); }))))), (truthy(Jmod(k_93957, 3.0)) ? TX(2389) : TX(2390)), ({ const Value t224100[] = {({ Value t224101 = get(i_93923, NM(516), SITE(140367)); add(t224101, Value(k_93957)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224100, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93957 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3969, undefined, t224096, uint32_t(8)); });
} }
}
}
}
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
// streetsign 126971
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95089 = c[0]; Value q2_95090 = c[1]; Value T6_95091 = c[2]; 
Value P15_95092 = ({ const Value t227430[] = {K2_95089, T6_95091}; call(G.at11_4075, undefined, t227430, uint32_t(2)); }); Value f3_95093 = ({ const Value t227431[] = {K2_95089}; call(G.near6_3195, undefined, t227431, uint32_t(1)); });
(void)({ const Value t227432[] = {K2_95089, P15_95092, Value(0.0), Value(3.1)}; call(G.mast3_4084, undefined, t227432, uint32_t(4)); });
(void)({ const Value t227433[] = {K2_95089, P15_95092, Value(0.0), Value(2.8), ({ const Value t227434[] = {K2_95089, get(q2_95090, NM(103), SITE(142162))}; call(G.limitOf_4087, undefined, t227434, uint32_t(2)); })}; call(G.ring3_4083, undefined, t227433, uint32_t(5)); });
Value u_95094 = ({ const Value t227435 = T6_95091; ({ const Value t227436[] = {Value(1.0)}; invoke(t227435, NM(61), SITE(142163), t227436, uint32_t(1)); }); });
if (less(u_95094, Value(0.5), 0)) {
{
(void)({ const Value t227437 = P15_95092; ({ const Value t227438[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t227439[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95093, undefined, t227439, uint32_t(1)); })}; invoke(t227437, NM(349), SITE(142164), t227438, uint32_t(4)); }); });
(void)({ const Value t227440 = P15_95092; ({ const Value t227441[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t227442[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_95093, undefined, t227442, uint32_t(1)); }), Value(false)}; invoke(t227440, NM(349), SITE(142165), t227441, uint32_t(5)); }); });
(void)({ const Value t227443 = P15_95092; ({ const Value t227444[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t227445[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_95093, undefined, t227445, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_95092, NM(302), SITE(142166))))))}; invoke(t227443, NM(210), SITE(142167), t227444, uint32_t(3)); }); });
}
} else {
if (less(u_95094, Value(0.75), 0)) {
{
(void)({ const Value t227446 = P15_95092; ({ const Value t227447[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t227448[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_95093, undefined, t227448, uint32_t(1)); })}; invoke(t227446, NM(488), SITE(142168), t227447, uint32_t(5)); }); });
(void)({ const Value t227449 = P15_95092; ({ const Value t227450[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t227451[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_95093, undefined, t227451, uint32_t(1)); }), Value(false)}; invoke(t227449, NM(487), SITE(142169), t227450, uint32_t(3)); }); });
}
}
}
return undefined;
}
// deers 127283
Value w15874(const Call& c) { (void)c;     Value K2_95313 = c[0]; Value q2_95314 = c[1]; Value T6_95315 = c[2]; 
double n3_95316 = (2.0 + double(i32((num(({ const Value t228099 = T6_95315; ({ const Value t228100[] = {Value(1.0)}; invoke(t228099, NM(61), SITE(142551), t228100, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95317 = 0.0;
for (; (j_95317 < n3_95316); (j_95317 = (j_95317 + 1.0))) {
(void)({ const Value t228102 = K2_95313; ({ const Value t228103[] = {TX(13802), ({ Value t228107 = ({ Value t228104 = get(q2_95314, NM(103), SITE(142552)); add(t228104, Value(((j_95317 - (n3_95316 / 2.0)) * 2.0))); }); add(t228107, ({ const Value t228105 = T6_95315; ({ const Value t228106[] = {Value((3.0 + j_95317))}; invoke(t228105, NM(61), SITE(142553), t228106, uint32_t(1)); }); })); }), Value(({ Value t228108 = get(q2_95314, NM(522), SITE(142554)); (num(t228108) - (0.6 * double(i32(j_95317) & i32(1.0)))); })), made(SHAPE(2231), {Value((less(({ const Value t228109 = T6_95315; ({ const Value t228110[] = {Value((8.0 + j_95317))}; invoke(t228109, NM(61), SITE(142555), t228110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t228111 = (num(get(K2_95313, NM(507), SITE(142556))) * 0.23); (t228111 + (j_95317 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_95317 == (n3_95316 - 1.0)) ? 0.7 : 1.0)), Value(({ double t228112 = (num(get(K2_95313, NM(507), SITE(142557))) * 3.0); (t228112 + j_95317); }))})}; invoke(t228102, NM(1161), SITE(142558), t228103, uint32_t(4)); }); });
} }
return undefined;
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
// plain_ 129274
Value f16056(Value o_96137, Value W9_96132) { 
return ({ const Value t229761 = o_96137; ({ const Value t229762[] = {Value(function(w16057, "", 2, {W9_96132}, 2))}; invoke(t229761, NM(16), SITE(143615), t229762, uint32_t(1)); }); });
}
// E_ 130075
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96264 = c[0]; Value K2_96265 = c[1]; 
return ({ const Value t229927 = K2_96265; Value t229926 = get(t229927, NM(679), SITE(143765)); if (t229926.none()) { t229926 = (less(get(K2_96265, NM(61), SITE(143768)), Value(0.02), 1) ? ({ const Value t229928[] = {({ const Value t229929[] = {sc_96264, K2_96265}; call(G.S_2_4235, undefined, t229929, uint32_t(2)); }), ({ const Value t229930[] = {sc_96264, K2_96265}; call(G.R__4233, undefined, t229930, uint32_t(2)); }), get(K2_96265, NM(61), SITE(143767))}; call(G.mixc7_4214, undefined, t229928, uint32_t(3)); }) : ({ const Value t229931[] = {sc_96264, K2_96265}; call(G.S_2_4235, undefined, t229931, uint32_t(2)); })); set(t229927, NM(679), t229926, SITE(143766)); } t229926; });
}
// place9 131913
Value f16225(double X_97012, Value h4_97003, Value l_97002, double end2_97008, Value T6_96997, Value o_97007, Value E2_96998) { Globals& G = *now_; 
double k_97013 = std::floor((X_97012 / 100.0)); Value H7_97014 = ({ const Value t230995 = h4_97003; ({ const Value t230996[] = {Value(k_97013)}; invoke(t230995, NM(75), SITE(144370), t230996, uint32_t(1)); }); });
if ((!truthy(H7_97014) || (std::fabs((X_97012 - num(get(l_97002, NM(103), SITE(144371))))) > end2_97008))) {
return null;
}
double u_97015 = ((X_97012 - (k_97013 * 100.0)) / G.PACE3_4339); double i_97016 = Jmin((num(lengthOf(H7_97014, SITE(144372))) - 2.0), std::floor(u_97015)); Value p_97017 = ({ const Value t230997 = T6_96997; ({ const Value t230998[] = {Value(X_97012), Value(object())}; invoke(t230997, NM(81), SITE(144373), t230998, uint32_t(2)); }); }); Value b_97018 = ({ const Value t230999 = T6_96997; ({ const Value t231000[] = {p_97017, Value(X_97012), o_97007}; invoke(t230999, NM(2467), SITE(144374), t231000, uint32_t(3)); }); });
return listed({Value(({ Value t231002 = ({ Value t231001 = get(p_97017, NM(7), SITE(144375)); add(t231001, element(b_97018, 0.0)); }); (num(t231002) - num(element(E2_96998, 0.0))); })), Value(({ Value t231004 = add(({ const Value t231003[] = {element(H7_97014, i_97016), element(H7_97014, (i_97016 + 1.0)), Value((u_97015 - i_97016))}; call(G.mix3_265, undefined, t231003, uint32_t(3)); }), Value(0.16)); (num(t231004) - num(element(E2_96998, 1.0))); })), Value(({ Value t231006 = ({ Value t231005 = get(p_97017, NM(522), SITE(144376)); add(t231005, element(b_97018, 1.0)); }); (num(t231006) - num(element(E2_96998, 2.0))); }))});
}
// nose2 131971
Value f16240(double g_97113, double N8_97114, double y02_97115, double y12_97116, double w2_97117, Value c3_97118, double h4_97059, Value L5_97053, double near14_97061, double back6_97062, Value m3_97058, Value U2_97056, Value V5_97057) { 
double a2_97119 = (g_97113 * (h4_97059 - N8_97114)); double z_97120 = (g_97113 * h4_97059); double q2_97121 = (g_97113 * (h4_97059 - (N8_97114 * 0.42))); double y2_97122 = (y12_97116 - ((y12_97116 - y02_97115) * 0.34));
for (Walk t231119(listed({listed({Value(a2_97119), Value(q2_97121), Value(y12_97116), Value(y2_97122)}), listed({Value(q2_97121), Value(z_97120), Value(y2_97122), Value((y02_97115 + 0.5))})})); t231119.next();) { const Value t231120 = listOf(t231119.now()); Value u0_97123 = element(t231120, 0.0); Value u1_97124 = element(t231120, 1.0); Value a1_97125 = element(t231120, 2.0); Value b1_97126 = element(t231120, 3.0);
{
double lo_97127 = 1.0;
(void)({ const Value t231121 = L5_97053; ({ const Value t231122[] = {f16232(u0_97123, Value(lo_97127), Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, Value(lo_97127), Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value(((near14_97061 * w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16232(u0_97123, a1_97125, Value((near14_97061 * w2_97117)), m3_97058, U2_97056, V5_97057), c3_97118, Value(3.0)}; invoke(t231121, NM(767), SITE(144419), t231122, uint32_t(6)); }); });
(void)({ const Value t231123 = L5_97053; ({ const Value t231124[] = {f16232(u0_97123, a1_97125, Value((-w2_97117)), m3_97058, U2_97056, V5_97057), f16232(u0_97123, a1_97125, Value(w2_97117), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value((w2_97117 * 0.96)), m3_97058, U2_97056, V5_97057), f16232(u1_97124, b1_97126, Value(((-w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16233(c3_97118, 1.04), Value(3.0)}; invoke(t231123, NM(767), SITE(144420), t231124, uint32_t(6)); }); });
}
}
if ((back6_97062 == g_97113)) {
(void)({ const Value t231125 = L5_97053; ({ const Value t231126[] = {f16232(Value(z_97120), Value(1.0), Value((-w2_97117)), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value(1.0), Value(w2_97117), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value((y02_97115 + 0.5)), Value((w2_97117 * 0.96)), m3_97058, U2_97056, V5_97057), f16232(Value(z_97120), Value((y02_97115 + 0.5)), Value(((-w2_97117) * 0.96)), m3_97058, U2_97056, V5_97057), f16233(c3_97118, 0.82), Value(3.0)}; invoke(t231125, NM(767), SITE(144421), t231126, uint32_t(6)); }); });
}
return undefined;
}
// stall 133136
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97385 = c[0]; Value d_97386 = c[1]; Value w_97387 = c[2]; Value c2_97388 = c[3]; Value t231484 = c[4]; if (t231484.undef()) t231484 = Value(object()); Value o_97389 = t231484; 
(void)({ const Value t231485 = self; ({ const Value t231486[] = {X_97385, d_97386}; invoke(t231485, NM(81), SITE(144629), t231486, uint32_t(2)); }); });
double y_97390 = 2.45; Value D11_97391 = add(d_97386, Value(2.2));
(void)({ const Value t231487 = self; ({ const Value t231488[] = {X_97385, add(X_97385, w_97387), Value(0.0), Value(2.2), D11_97391, ({ const Value t231489[] = {({ const Value t231490 = get(o_97389, NM(158), SITE(144630)); truthy(t231490) ? t231490 : get(G.C2_4392, NM(584), SITE(144631)); }), Value(0.55)}; call(G.dim10_4391, undefined, t231489, uint32_t(2)); })}; invoke(t231487, NM(568), SITE(144632), t231488, uint32_t(6)); }); });
(void)({ const Value t231491 = self; ({ const Value t231492[] = {X_97385, add(d_97386, Value(0.7)), D11_97391, Value(0.0), Value(2.3), ({ const Value t231493[] = {get(G.C2_4392, NM(584), SITE(144633)), Value(0.6)}; call(G.dim10_4391, undefined, t231493, uint32_t(2)); })}; invoke(t231491, NM(271), SITE(144634), t231492, uint32_t(6)); }); });
(void)({ const Value t231494 = self; ({ const Value t231495[] = {add(X_97385, w_97387), add(d_97386, Value(0.7)), D11_97391, Value(0.0), Value(2.3), ({ const Value t231496[] = {get(G.C2_4392, NM(584), SITE(144635)), Value(0.66)}; call(G.dim10_4391, undefined, t231496, uint32_t(2)); })}; invoke(t231494, NM(271), SITE(144636), t231495, uint32_t(6)); }); });
(void)({ const Value t231497 = self; ({ const Value t231498[] = {add(X_97385, Value((num(w_97387) * (0.3 + (0.4 * num(({ const Value t231499 = self; invoke(t231499, NM(61), SITE(144637), nullptr, uint32_t(0)); }))))))), add(d_97386, Value(1.35)), Value(0.4)}; invoke(t231497, NM(1785), SITE(144638), t231498, uint32_t(3)); }); });
(void)({ const Value t231500 = self; ({ const Value t231501[] = {X_97385, add(X_97385, w_97387), d_97386, add(d_97386, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t231502 = get(o_97389, NM(149), SITE(144639)); truthy(t231502) ? t231502 : get(G.C2_4392, NM(53), SITE(144640)); })}; invoke(t231500, NM(488), SITE(144641), t231501, uint32_t(7)); }); });
Value l_97392 = ({ const Value t231503 = get(o_97389, NM(1130), SITE(144642)); truthy(t231503) ? t231503 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97393 = Jmax(3.0, Jround((num(w_97387) / 0.55)));
{ double i_97396 = 0.0;
for (; (i_97396 < m3_97393); (i_97396 = (i_97396 + 1.0))) {
(void)({ const Value t231505 = self; ({ const Value t231506[] = {add(X_97385, Value((((i_97396 + 0.12) * num(w_97387)) / m3_97393))), add(X_97385, Value((((i_97396 + 0.88) * num(w_97387)) / m3_97393))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t231507 = self; invoke(t231507, NM(61), SITE(144643), nullptr, uint32_t(0)); }))))), add(d_97386, Value(0.2)), ({ const Value t231508 = self; ({ const Value t231509[] = {l_97392}; invoke(t231508, NM(1137), SITE(144644), t231509, uint32_t(1)); }); })}; invoke(t231505, NM(568), SITE(144645), t231506, uint32_t(6)); }); });
} }
double k_97394 = Jmax(4.0, Jround((num(w_97387) / 0.5))); Value c22_97395 = ({ const Value t231511 = get(o_97389, NM(1805), SITE(144646)); truthy(t231511) ? t231511 : ({ const Value t231510[] = {get(G.C2_4392, NM(1626), SITE(144647)), Value(1.02)}; call(G.dim10_4391, undefined, t231510, uint32_t(2)); }); });
{ double i_97397 = 0.0;
for (; (i_97397 < k_97394); (i_97397 = (i_97397 + 1.0))) {
{
double a2_97398 = ({ double t231514 = (num(X_97385) - 0.15); (t231514 + (({ Value t231513 = add(w_97387, Value(0.3)); (num(t231513) * i_97397); }) / k_97394)); }); double b_97399 = ({ double t231516 = (num(X_97385) - 0.15); (t231516 + (({ Value t231515 = add(w_97387, Value(0.3)); (num(t231515) * (i_97397 + 1.0)); }) / k_97394)); });
(void)({ const Value t231517 = self; ({ const Value t231518[] = {Value(a2_97398), Value(b_97399), Value((num(d_97386) - 0.7)), D11_97391, Value((y_97390 - 0.35)), Value((y_97390 + 0.45)), (truthy(double(i32(i_97397) & i32(1.0))) ? c2_97388 : c22_97395)}; invoke(t231517, NM(675), SITE(144648), t231518, uint32_t(7)); }); });
(void)({ const Value t231519 = self; ({ const Value t231520[] = {Value(a2_97398), Value(b_97399), Value((y_97390 - 0.55)), Value((y_97390 - 0.34)), Value((num(d_97386) - 0.7)), ({ const Value t231521[] = {(truthy(double(i32(i_97397) & i32(1.0))) ? c2_97388 : c22_97395), Value(0.85)}; call(G.dim10_4391, undefined, t231521, uint32_t(2)); })}; invoke(t231519, NM(568), SITE(144649), t231520, uint32_t(6)); }); });
}
} }
(void)({ const Value t231522 = self; ({ const Value t231523[] = {add(X_97385, Value(0.3)), Value((num(add(X_97385, w_97387)) - 0.3)), Value(1.92), Value(1.98), add(d_97386, Value(0.3)), ({ const Value t231524 = get(o_97389, NM(189), SITE(144650)); truthy(t231524) ? t231524 : get(G.C2_4392, NM(133), SITE(144651)); }), Value(2.0)}; invoke(t231522, NM(568), SITE(144652), t231523, uint32_t(7)); }); });
(void)({ const Value t231525 = get(self, NM(197), SITE(144653)); ({ const Value t231526[] = {made(SHAPE(2253), {add(X_97385, Value((num(w_97387) / 2.0))), add(d_97386, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t231525, NM(2), SITE(144654), t231526, uint32_t(1)); }); });
return undefined;
}
// function 136325
Value w16536(const Call& c) { (void)c;     Value p_98811 = c[0]; Value q2_98812 = c[1]; 
return Value(({ Value t234832 = get(p_98811, NM(60), SITE(146518)); (num(t234832) - num(get(q2_98812, NM(60), SITE(146519)))); }));
}
// wr 136490
Value f16579(Value e_99021, double o3_99022, Value r4_99023, Value W9_98974) { 
Value v_99024 = ({ const Value t235289[] = {e_99021, Value(o3_99022)}; call(W9_98974, undefined, t235289, uint32_t(2)); });
return listed({({ Value t235290 = element(v_99024, 0.0); add(t235290, Value((num(r4_99023) * 0.55))); }), ({ Value t235291 = element(v_99024, 1.0); add(t235291, Value((num(r4_99023) * 0.5))); })});
}
// function 136509
Value w16581(const Call& c) { (void)c;     Value p_99040 = c[0]; 
return element(p_99040, 0.0);
}
// Q6 136649
Value f16609(Value A3_99225, Value B14_99226, Value col_99227, Value L5_99121, Value pt_99123, double h1_99218) { 
return ({ const Value t235492 = L5_99121; ({ const Value t235493[] = {({ const Value t235494[] = {element(A3_99225, 0.0), element(A3_99225, 1.0), element(A3_99225, 2.0)}; call(pt_99123, undefined, t235494, uint32_t(3)); }), ({ const Value t235495[] = {element(B14_99226, 0.0), element(B14_99226, 1.0), element(A3_99225, 2.0)}; call(pt_99123, undefined, t235495, uint32_t(3)); }), ({ const Value t235496[] = {element(B14_99226, 0.0), element(B14_99226, 1.0), Value(h1_99218)}; call(pt_99123, undefined, t235496, uint32_t(3)); }), ({ const Value t235497[] = {element(A3_99225, 0.0), element(A3_99225, 1.0), Value(h1_99218)}; call(pt_99123, undefined, t235497, uint32_t(3)); }), col_99227, Value(3.0)}; invoke(t235492, NM(767), SITE(146776), t235493, uint32_t(6)); }); });
}
// function 136905
Value w16703(const Call& c) { (void)c;   const Value k_99613 = c.fn->held_()[0];  Value p_99627 = c[0]; Value o2_99628 = c[1]; Value y_99629 = c[2]; 
return ({ const Value t235971 = k_99613; ({ const Value t235972[] = {p_99627, o2_99628, Value((num(y_99629) - num(get(p_99627, NM(552), SITE(147111)))))}; invoke(t235971, NM(3444), SITE(147112), t235972, uint32_t(3)); }); });
}
// F6 137330
Value f16765(Value s2_99986, Value sc_99973, Value out10_99974) { 
return ({ const Value t236556 = sc_99973; ({ const Value t236557[] = {s2_99986, out10_99974}; invoke(t236556, NM(178), SITE(147691), t236557, uint32_t(2)); }); });
}
// function 137338
Value w16770(const Call& c) { (void)c;      
return Value((-8.2));
}
// canopy 138804
Value w16834(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4641;
}
// at19 143342
Value f17273(Value o3_102598, Value y_102599, Value p_102591, Value out10_102549) { Globals& G = *now_; 
Value v_102600 = ({ const Value t241872[] = {p_102591, o3_102598}; call(G.lay3_4171, undefined, t241872, uint32_t(2)); });
return listed({({ Value t241873 = get(p_102591, NM(7), SITE(152431)); add(t241873, element(v_102600, 0.0)); }), add(Value(({ Value t241874 = get(p_102591, NM(552), SITE(152432)); (num(t241874) - num(get(out10_102549, NM(8), SITE(152433)))); })), y_102599), ({ Value t241875 = get(p_102591, NM(522), SITE(152434)); add(t241875, element(v_102600, 1.0)); })});
}
// function 143666
Value w17303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102748 = c[0]; 
return Value((!equal(t2_102748, ({ Value t242332; t242332 = ({ const Value t242333 = element(get(self, NM(152), SITE(152956)), 0.0); if (t242333.none()) goto L242331; get(t242333, NM(174), SITE(152957)); }); L242331: t242332; })) && !equal(t2_102748, ({ Value t242335; t242335 = ({ const Value t242336 = element(get(self, NM(152), SITE(152958)), 1.0); if (t242336.none()) goto L242334; get(t242336, NM(174), SITE(152959)); }); L242334: t242335; }))));
}
// nums2 143933
Value w17322(const Call& c) { (void)c;     Value d_102852 = c[0]; 
return ({ const Value t242741 = ({ const Value t242740 = ({ const Value t242738 = d_102852; ({ const Value t242739[] = {regex(TX(7215), "g")}; invoke(t242738, NM(309), SITE(153378), t242739, uint32_t(1)); }); }); truthy(t242740) ? t242740 : Value(array()); }); ({ const Value t242742[] = {global(NM(305), SITE(153379))}; invoke(t242741, NM(16), SITE(153380), t242742, uint32_t(1)); }); });
}
// function 145459
Value w17402(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103134 = c.fn->held_()[0]; Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_103135 = c.fn->held_()[2]; const Value n3_103137 = c.fn->held_()[3];  Value p_103143 = c[0]; Value i_103144 = c[1]; 
Value d_103145 = ({ const Value t243258[] = {({ const Value t243259[] = {element(l_103134, ({ double t243260 = (num(lengthOf(l_103134, SITE(153719))) - 1.0); Jmin(t243260, num(add(i_103144, Value(1.0)))); })), element(l_103134, Jmax(0.0, (num(i_103144) - 1.0)))}; call(G.sub2_4771, undefined, t243259, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243258, uint32_t(1)); });
(void)(u_103141->v = ({ const Value t243261[] = {(truthy(u_103141->v) ? ({ const Value t243262[] = {u_103141->v, ({ const Value t243263 = d_103145; ({ const Value t243264[] = {Value(function(w17403, "", 1, {Value(reinterpret_cast<uint64_t>(u_103141), 0), d_103145}, 2))}; invoke(t243263, NM(16), SITE(153720), t243264, uint32_t(1)); }); })}; call(G.sub2_4771, undefined, t243262, uint32_t(2)); }) : ((std::fabs(num(element(d_103145, 1.0))) < 0.8) ? ({ const Value t243265[] = {d_103145, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243265, uint32_t(2)); }) : ({ const Value t243266[] = {d_103145, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243266, uint32_t(2)); })))}; call(G.unit3_4774, undefined, t243261, uint32_t(1)); }));
Value w_103146 = ({ const Value t243267[] = {d_103145, u_103141->v}; call(G.cross5_4773, undefined, t243267, uint32_t(2)); }); Value q2_103147 = (truthy(({ const Value t243268 = global(NM(122), SITE(153721)); ({ const Value t243269[] = {r4_103135}; invoke(t243268, NM(773), SITE(153722), t243269, uint32_t(1)); }); })) ? element(r4_103135, i_103144) : r4_103135);
return made(SHAPE(2366), {p_103143, d_103145, q2_103147, ({ const Value t243270 = global(NM(122), SITE(153723)); ({ const Value t243271[] = {made(SHAPE(6), {n3_103137}), Value(function(w17404, "", 2, {n3_103137, Value(reinterpret_cast<uint64_t>(u_103141), 0), w_103146}, 2))}; invoke(t243270, NM(123), SITE(153724), t243271, uint32_t(2)); }); })});
}
// q2 145562
Value f17429(double x_103280, Value e_103281, double k_103282, Value N8_103249) { 
return listed({Value(x_103280), ({ Value t243412 = element(e_103281, 1.0); add(t243412, Value(((num(element(N8_103249, 1.0)) * k_103282) * (-1.0)))); }), Value(({ Value t243413 = element(e_103281, 0.0); (num(t243413) - (num(element(N8_103249, 2.0)) * k_103282)); }))});
}
// Ride 146261
Value w17504(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5131;
}
// function 146535
Value w17539(const Call& c) { (void)c;   const Value k_103651 = c.fn->held_()[0];  Value v_103652 = c[0]; 
return Value(Jmin(255.0, (num(v_103652) * num(k_103651))));
}
// use 147624
Value w17616(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_104247 = c.fn->held_()[0]; const Value box11_104242 = c.fn->held_()[1]; const Value S44_104248 = c.fn->held_()[2];  Value kind3_104257 = c[0]; Value more8_104258 = c[1]; 
return ({ const Value t246002 = gl_104247; ({ const Value t246003[] = {kind3_104257, ({ Obj* t246004 = object(5); t246004->put(NM(488), box11_104242); t246004->put(NM(377), S44_104248); t246004->put(NM(103), Value(0.0)); t246004->put(NM(433), get(self, NM(433), SITE(156133))); copyInto(t246004, more8_104258); Value{t246004}; })}; invoke(t246002, NM(855), SITE(156134), t246003, uint32_t(2)); }); });
}
// constructor 148103
Value w17642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246202 = Value(array()); set(self, NM(117), t246202, SITE(156268)); t246202; });
(void)({ const Value t246203 = null; set(self, NM(1077), t246203, SITE(156269)); t246203; });
(void)({ const double t246204 = 0.0; set(self, NM(374), Value(t246204), SITE(156270)); t246204; });
(void)({ const double t246205 = 0.0; set(self, NM(865), Value(t246205), SITE(156271)); t246205; });
(void)({ const Value t246206 = null; set(self, NM(296), t246206, SITE(156272)); t246206; });
(void)({ const double t246207 = 0.0; set(self, NM(171), Value(t246207), SITE(156273)); t246207; });
(void)({ const double t246208 = 0.0; set(self, NM(808), Value(t246208), SITE(156274)); t246208; });
(void)({ const double t246209 = 0.0; set(self, NM(271), Value(t246209), SITE(156275)); t246209; });
(void)({ const double t246212 = ({ const double t246211 = ({ const double t246210 = 0.0; set(self, NM(566), Value(t246210), SITE(156276)); t246210; }); set(self, NM(1073), Value(t246211), SITE(156277)); t246211; }); set(self, NM(3033), Value(t246212), SITE(156278)); t246212; });
(void)({ const double t246214 = ({ const double t246213 = 0.0; set(self, NM(3625), Value(t246213), SITE(156279)); t246213; }); set(self, NM(3626), Value(t246214), SITE(156280)); t246214; });
(void)({ const Value t246215 = G.LEVEL7_4920; set(self, NM(3197), t246215, SITE(156281)); t246215; });
return self;
}
// function 148286
Value w17659(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104477 = c.fn->held_()[0]; const Value H7_104466 = c.fn->held_()[1];   
return ({ const Value t246706[] = {o_104477, H7_104466}; call(G.stands2_4923, undefined, t246706, uint32_t(2)); });
}
// loft_ 149911
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105331 = c[0]; Value L5_105332 = c[1]; Value s2_105333 = c[2]; 
Value G23_105334 = ({ const Value t249114 = self; ({ const Value t249115[] = {K2_105331, s2_105333}; invoke(t249114, NM(3644), SITE(158914), t249115, uint32_t(2)); }); }); Value m3_105335 = get(self, NM(66), SITE(158915)); Value F6_105336 = get(get(get(self, NM(537), SITE(158916)), NM(3595), SITE(158917)), NM(3643), SITE(158918)); Value o_105337 = ({ const Value t249117 = self; Value t249116 = get(t249117, NM(319), SITE(158919)); if (!truthy(t249116)) { t249116 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t249117, NM(319), t249116, SITE(158920)); } t249116; }); double k_105338 = (0.85 * num(element(F6_105336, 3.0)));
{ double i_105339 = 0.0;
for (; (i_105339 < 3.0); (i_105339 = (i_105339 + 1.0))) {
{
Value q2_105340 = element(m3_105335, (12.0 + i_105339));
{ double n3_105341 = 0.0;
for (; (n3_105341 < 3.0); (n3_105341 = (n3_105341 + 1.0))) {
(void)(q2_105340 = ({ Value t249124 = q2_105340; add(t249124, Value(({ double t249123 = ((108.0 + (0.6 * num(({ const Value t249120[] = {({ Value t249121 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t249121, n3_105341); }), element(G23_105334, n3_105341), Value(0.3)}; call(G.mix3_265, undefined, t249120, uint32_t(3)); })))) / 255.0); (t249123 * num(element(m3_105335, ({ double t249122 = (n3_105341 * 4.0); (t249122 + i_105339); })))); }))); }));
} }
(void)({ double t249128 = i_105339; ({ const Value t249127 = ({ const Value t249125[] = {({ const Value t249126[] = {q2_105340, Value((num(element(F6_105336, i_105339)) * 0.92)), Value(k_105338)}; call(G.mix3_265, undefined, t249126, uint32_t(3)); })}; call(G.clamp4_264, undefined, t249125, uint32_t(1)); }); put(o_105337, Value(t249128), t249127); t249127; }); });
}
} }
(void)({ const Value t249130 = (equal(get(get(get(self, NM(4), SITE(158922)), NM(104), SITE(158923)), NM(80), SITE(158924)), TX(191)) ? Value(1.0) : ({ const Value t249129[] = {get(L5_105332, NM(65), SITE(158921)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249129, uint32_t(3)); })); put(o_105337, Value(3.0), t249130); t249130; });
return o_105337;
}
// lay5 150527
Value f17873(Value a2_105778, Value b_105779, Value o_105780, Value X_105781, double Y_105782, Value w2_105783, Value h4_105784, Value f__105762, Value x_105731, Value all6_105763, bool two11_105760, Value under__105759) { 
if (less(f__105762, Value(1.0), 0)) {
{
(void)({ const Value t250261 = x_105731; ({ const Value t250262[] = {o_105780, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250261, NM(47), SITE(159992), t250262, uint32_t(5)); }); });
(void)({ const double t250263 = (num(all6_105763) * num(f__105762)); set(x_105731, NM(30), Value(t250263), SITE(159993)); t250263; });
}
}
if (less(f__105762, Value(0.0), 1)) {
(void)({ const Value t250264 = x_105731; ({ const Value t250265[] = {a2_105778, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250264, NM(47), SITE(159994), t250265, uint32_t(5)); }); });
}
if ((two11_105760 && less(f__105762, Value(0.0), 1))) {
{
(void)({ const double t250266 = ((num(all6_105763) * num(under__105759)) * num(f__105762)); set(x_105731, NM(30), Value(t250266), SITE(159995)); t250266; });
(void)({ const Value t250267 = x_105731; ({ const Value t250268[] = {b_105779, X_105781, Value(Y_105782), w2_105783, h4_105784}; invoke(t250267, NM(47), SITE(159996), t250268, uint32_t(5)); }); });
}
}
(void)({ const Value t250269 = all6_105763; set(x_105731, NM(30), t250269, SITE(159997)); t250269; });
return undefined;
}
// function 157198
Value w18399(const Call& c) { (void)c;   const Value no_108696 = c.fn->held_()[0];  Value b_108697 = c[0]; 
return Value(equal(get(b_108697, NM(1291), SITE(167315)), no_108696));
}
// ground6 157693
Value w18433(const Call& c) { Globals& G = *now_; (void)c;     Value t258985 = c[0]; if (t258985.undef()) t258985 = Value(object()); const Value t258986 = t258985; needObject(t258986); Value t258987 = get(t258986, NM(729), SITE(167780)); if (t258987.undef()) t258987 = Value(0.0); Value wet7_108837 = t258987; Value t258988 = get(t258986, NM(486), SITE(167781)); if (t258988.undef()) t258988 = Value(0.0); Value snow2_108838 = t258988; Value t258989 = get(t258986, NM(3189), SITE(167782)); if (t258989.undef()) t258989 = Value(0.0); Value ice_108839 = t258989; Value t258990 = get(t258986, NM(3067), SITE(167783)); if (t258990.undef()) t258990 = Value(false); Value easy2_108840 = t258990; 
double k_108841 = ({ double t258995 = ({ double t258993 = (1.0 - (0.3 * num(({ const Value t258991[] = {wet7_108837, Value(0.0), Value(0.35)}; call(G.ease14_5266, undefined, t258991, uint32_t(3)); })))); (t258993 * (1.0 - (0.7 * num(({ const Value t258992[] = {snow2_108838}; call(G.clamp27_5265, undefined, t258992, uint32_t(1)); }))))); }); (t258995 * (1.0 - (0.84 * num(({ const Value t258994[] = {ice_108839}; call(G.clamp27_5265, undefined, t258994, uint32_t(1)); }))))); });
return Value((truthy(easy2_108840) ? (0.5 + (0.5 * k_108841)) : Jmax(0.12, k_108841)));
}
// airOf2 157901
Value w18451(const Call& c) { Globals& G = *now_; (void)c;     Value i_108931 = c[0]; Value t259318 = c[1]; if (t259318.undef()) t259318 = i_108931; Value b_108932 = t259318; 
return Value((truthy(({ const Value t259323 = G.BIKES4_5269; ({ const Value t259324[] = {b_108932}; invoke(t259323, NM(84), SITE(168015), t259324, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t259322 = ({ Value t259320; t259320 = ({ const Value t259321 = element(G.PACE5_5249, i_108931); if (t259321.none()) goto L259319; element(t259321, 1.0); }); L259319: t259320; }); !t259322.none() ? t259322 : Value(0.35); }))) : 0.39));
}
// skillOf 158043
Value w18461(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108978 = c[0]; Value metres_108979 = c[1]; Value i_108980 = c[2]; Value hand7_108981 = c[3]; 
Value S44_108982 = element(G.SKILL_5294, level2_108978); Value L5_108983 = element(G.LONG10_5295, level2_108978); Value k_108984 = ({ const Value t259451[] = {metres_108979, i_108980}; call(G.longer2_5296, undefined, t259451, uint32_t(2)); }); const Value t259452 = listOf((truthy(hand7_108981) ? element(G.BYHAND_5297, level2_108978) : listed({Value(1.0), Value(1.0)}))); Value g_108985 = element(t259452, 0.0); Value f3_108986 = element(t259452, 1.0);
return ({ Obj* t259453 = object(4); copyInto(t259453, S44_108982); t259453->put(NM(183), Value((num(({ Value t259454 = get(S44_108982, NM(183), SITE(168128)); add(t259454, Value((num(k_108984) * num(get(L5_108983, NM(183), SITE(168129)))))); })) * num(g_108985)))); t259453->put(NM(392), Value((num(({ Value t259455 = get(S44_108982, NM(392), SITE(168130)); add(t259455, Value((num(k_108984) * num(get(L5_108983, NM(392), SITE(168131)))))); })) * num(g_108985)))); t259453->put(NM(191), Value((Jmin(1.0, num(({ Value t259456 = get(S44_108982, NM(191), SITE(168132)); add(t259456, Value((num(k_108984) * num(get(L5_108983, NM(191), SITE(168133)))))); }))) * num(f3_108986)))); Value{t259453}; });
}
// leave 158754
Value w18523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260315 = c[0]; if (t260315.undef()) t260315 = Value(true); Value tell2_109332 = t260315; 
Value L5_109333 = get(self, NM(2609), SITE(169034));
if (!truthy(L5_109333)) {
return undefined;
}
if (truthy(tell2_109332)) {
(void)({ const Value t260316 = L5_109333; invoke(t260316, NM(1149), SITE(169035), nullptr, uint32_t(0)); });
}
(void)({ const bool t260317 = false; set(L5_109333, NM(450), Value(t260317), SITE(169036)); t260317; });
(void)({ const Value t260318 = null; set(self, NM(2609), t260318, SITE(169037)); t260318; });
Value n3_109334 = get(get(self, NM(472), SITE(169038)), NM(1400), SITE(169039));
if (truthy(({ const Value t260319 = tell2_109332; !truthy(t260319) ? t260319 : n3_109334; }))) {
(void)({ const Value t260320 = n3_109334; ({ const Value t260321[] = {Value(false)}; invoke(t260320, NM(670), SITE(169040), t260321, uint32_t(1)); }); });
}
return undefined;
}
// skyOf 158942
Value w18543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109368 = c[0]; 
Value t_109369 = get(get(self, NM(60), SITE(169223)), NM(3870), SITE(169224)); double h4_109370 = num(({ const Value t260475 = n3_109368; ({ const Value t260476[] = {TX(14320)}; invoke(t260475, NM(3975), SITE(169225), t260476, uint32_t(1)); }); })); double w_109371 = num(({ const Value t260477 = n3_109368; ({ const Value t260478[] = {TX(14321)}; invoke(t260477, NM(3975), SITE(169226), t260478, uint32_t(1)); }); })); Value k_109372 = add(add(({ const Value t260479 = n3_109368; ({ const Value t260480[] = {TX(14320)}; invoke(t260479, NM(3975), SITE(169227), t260480, uint32_t(1)); }); }), TX(1)), Value(w_109371));
if ((((!truthy(({ const Value t260481 = n3_109368; ({ const Value t260482[] = {TX(14320)}; invoke(t260481, NM(3975), SITE(169228), t260482, uint32_t(1)); }); })) || !((h4_109370 >= 0.0) && (h4_109370 < 24.01))) || !((w_109371 >= 0.0) && (w_109371 < 18.0))) || (equal(({ Value t260484; t260484 = ({ const Value t260485 = get(self, NM(459), SITE(169229)); if (t260485.none()) goto L260483; get(t260485, NM(152), SITE(169230)); }); L260483: t260484; }), k_109372) && ({ Value t260486 = get(get(self, NM(459), SITE(169231)), NM(515), SITE(169232)); equal(t260486, get(t_109369, NM(515), SITE(169233))); })))) {
return undefined;
}
(void)({ const Value t260487 = t_109369; invoke(t260487, NM(137), SITE(169234), nullptr, uint32_t(0)); });
(void)({ const Value t260492 = made(SHAPE(2558), {k_109372, ({ const Value t260491 = ({ Value t260489; t260489 = ({ const Value t260490 = get(self, NM(459), SITE(169235)); if (t260490.none()) goto L260488; get(t260490, NM(140), SITE(169236)); }); L260488: t260489; }); !t260491.none() ? t260491 : get(t_109369, NM(633), SITE(169237)); }), get(t_109369, NM(515), SITE(169238))}); set(self, NM(459), t260492, SITE(169239)); t260492; });
(void)({ const double t260493 = h4_109370; set(t_109369, NM(633), Value(t260493), SITE(169240)); t260493; });
(void)({ const Value t260494 = null; set(t_109369, NM(1231), t260494, SITE(169241)); t260494; });
(void)({ const Value t260495 = get(t_109369, NM(2475), SITE(169242)); ({ const Value t260496[] = {Value(double(i32(w_109371) | i32(0.0))), Value(true)}; invoke(t260495, NM(691), SITE(169243), t260496, uint32_t(2)); }); });
return undefined;
}
// seated 159825
Value w18616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109629 = c[0]; 
return ({ const Value t261648 = get(self, NM(818), SITE(170438)); const Value t261649 = get(c2_109629, NM(425), SITE(170439)); Value t261647 = element(t261648, t261649); if (!truthy(t261647)) { t261647 = made(SHAPE(2579), {Value(({ double t261652 = (less(({ const Value t261650 = self; invoke(t261650, NM(1391), SITE(170440), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t261652 * (0.15 + (0.7 * num(({ const Value t261651 = self; invoke(t261651, NM(1391), SITE(170441), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t261653 = self; invoke(t261653, NM(1391), SITE(170442), nullptr, uint32_t(0)); })))))}); put(t261648, t261649, t261647); } t261647; });
}
// function 159838
Value w18623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109642 = num(c.fn->held_()[0]); const Value many4_109640 = c.fn->held_()[1]; const Value most2_109641 = c.fn->held_()[2]; const Value want_109639 = c.fn->held_()[3]; const Value S44_109643 = c.fn->held_()[4];  Value c3_109650 = c[0]; 
return Value(((((less(get(c3_109650, NM(110), SITE(170478)), Value(top3_109642), 2) && ({ double t261698 = ({ Value t261697 = get(self, NM(563), SITE(170479)); (num(t261697) - num(({ const Value t261696 = ({ Value t261695 = get(self, NM(3184), SITE(170480)); element(t261695, get(c3_109650, NM(80), SITE(170481))); }); !t261696.none() ? t261696 : Value((-99.0)); }))); }); (t261698 > G.AGAIN2_5358); })) && (({ Value t261701 = get(self, NM(174), SITE(170482)); (num(t261701) - num(({ const Value t261700 = ({ Value t261699 = get(self, NM(4004), SITE(170483)); element(t261699, get(c3_109650, NM(80), SITE(170484))); }); !t261700.none() ? t261700 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t261705 = get(c3_109650, NM(1182), SITE(170485)); !truthy(t261705) ? t261705 : Value((({ Value t261704 = get(self, NM(174), SITE(170486)); (num(t261704) - num(({ const Value t261703 = ({ Value t261702 = get(self, NM(2253), SITE(170487)); element(t261702, get(c3_109650, NM(1182), SITE(170488))); }); !t261703.none() ? t261703 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109640) || ((less(get(c3_109650, NM(111), SITE(170489)), most2_109641, 2) && less(get(c3_109650, NM(111), SITE(170490)), Value((Jmin(num(want_109639), num(S44_109643)) - 2.0)), 3)) && ({ Value t261706 = get(c3_109650, NM(111), SITE(170491)); less(t261706, Value((less(want_109639, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159909
Value w18639(const Call& c) { (void)c;   const Value below5_109692 = c.fn->held_()[0];  Value p_109696 = c[0]; 
return ({ const bool t261863 = less(get(p_109696, NM(4032), SITE(170680)), below5_109692, 1); t261863 ? Value(t261863) : get(p_109696, NM(4021), SITE(170681)); });
}
// function 160220
Value w18682(const Call& c) { (void)c;     Value e_109823 = c[0]; 
return Value(({ double t262340 = ({ double t262339 = ({ Value t262336 = ({ const Value t262332 = e_109823; ({ const Value t262333[] = {TX(2057), TX(179), TX(14445)}; invoke(t262332, NM(81), SITE(171138), t262333, uint32_t(3)); }); }); (num(t262336) * ({ double t262335 = ({ double t262334 = (num(get(e_109823, NM(4086), SITE(171139))) * 1.6); (t262334 + (num(get(e_109823, NM(426), SITE(171140))) * 1.8)); }); (t262335 + (0.12 * num(get(e_109823, NM(502), SITE(171141))))); })); }); (t262339 * num(({ const Value t262337 = e_109823; ({ const Value t262338[] = {Value(50.0), Value(195.0)}; invoke(t262337, NM(652), SITE(171142), t262338, uint32_t(2)); }); }))); }); (t262340 * double(less(get(e_109823, NM(140), SITE(171143)), Value(1800.0), 0))); }));
}
// function 160254
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109856 = c[0]; 
return Value((({ Value t262624 = ({ const Value t262621[] = {e_109856, TX(11888), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262621, uint32_t(4)); }); (num(t262624) * num(({ const Value t262622 = e_109856; ({ const Value t262623[] = {Value(0.0), Value(6.0)}; invoke(t262622, NM(624), SITE(171284), t262623, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160302
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109901 = c[0]; 
return Value((({ Value t262932 = ({ Value t262929 = ({ const Value t262927[] = {e_109901, TX(2103)}; call(G.at16_5367, undefined, t262927, uint32_t(2)); }); add(t262929, Value((0.6 * num(({ const Value t262928[] = {e_109901, TX(13078), TX(14464), TX(14462), TX(13074)}; call(G.at16_5367, undefined, t262928, uint32_t(5)); }))))); }); (num(t262932) * num(({ Value t262931 = ({ Value t262930 = get(e_109901, NM(502), SITE(171425)); add(t262930, get(e_109901, NM(426), SITE(171426))); }); add(t262931, Value((0.35 * num(get(e_109901, NM(549), SITE(171427)))))); }))); }) * 0.7));
}
// function 160385
Value w18837(const Call& c) { Globals& G = *now_; (void)c;     Value e_109978 = c[0]; 
return Value((({ double t263534 = ({ Value t263532 = ({ Value t263528 = ({ const Value t263522[] = {e_109978, TX(2106), TX(486), TX(1951), TX(14454)}; call(G.at16_5367, undefined, t263522, uint32_t(5)); }); add(t263528, ({ const Value t263527 = ({ const Value t263523 = e_109978; ({ const Value t263524[] = {TX(12682), Value(700.0)}; invoke(t263523, NM(2429), SITE(171694), t263524, uint32_t(2)); }); }); truthy(t263527) ? t263527 : ({ const Value t263525 = e_109978; ({ const Value t263526[] = {TX(1472), Value(700.0)}; invoke(t263525, NM(2429), SITE(171695), t263526, uint32_t(2)); }); }); })); }); (num(t263532) * num(({ Value t263531 = ({ const Value t263529[] = {e_109978, Value(4.8), Value(8.2)}; call(G.hours_5368, undefined, t263529, uint32_t(3)); }); add(t263531, ({ const Value t263530[] = {e_109978, Value(19.0), Value(22.0)}; call(G.hours_5368, undefined, t263530, uint32_t(3)); })); }))); }); (t263534 * num(({ const Value t263533[] = {get(e_109978, NM(608), SITE(171696)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263533, uint32_t(3)); }))); }) * 0.6));
}
// function 160410
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value e_110002 = c[0]; 
return Value(({ double t263663 = ({ double t263661 = ({ double t263658 = ({ Value t263653 = ({ const Value t263650[] = {e_110002, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t263650, uint32_t(3)); }); (num(t263653) * num(({ const Value t263651 = e_110002; ({ const Value t263652[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t263651, NM(652), SITE(171766), t263652, uint32_t(3)); }); }))); }); (t263658 + ({ Value t263657 = ({ const Value t263654[] = {e_110002, TX(14449)}; call(G.at16_5367, undefined, t263654, uint32_t(2)); }); (num(t263657) * num(({ const Value t263655 = e_110002; ({ const Value t263656[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t263655, NM(652), SITE(171767), t263656, uint32_t(3)); }); }))); })); }); (t263661 * num(({ const Value t263659 = e_110002; ({ const Value t263660[] = {Value(18.0), Value(28.0)}; invoke(t263659, NM(624), SITE(171768), t263660, uint32_t(2)); }); }))); }); (t263663 * num(({ const Value t263662[] = {get(e_110002, NM(608), SITE(171769)), Value(13.0), Value(17.0)}; call(G.up3_5365, undefined, t263662, uint32_t(3)); }))); }));
}
// run6 160423
Value w18874(const Call& c) { (void)c;     Value a2_110017 = c[0]; Value b_110018 = c[1]; 
return Value(function(w18875, "", 1, {a2_110017, b_110018}, 2));
}
// function 160582
Value w18971(const Call& c) { (void)c;     Value e_110120 = c[0]; 
return Value((({ double t264278 = ({ double t264277 = ({ Value t264274 = ({ const bool t264272 = equal(get(e_110120, NM(623), SITE(172081)), TX(14465)); t264272 ? Value(t264272) : Value((0.8 * double(equal(get(e_110120, NM(623), SITE(172082)), TX(14480))))); }); (num(t264274) * ({ double t264273 = (num(get(e_110120, NM(426), SITE(172083))) * 2.2); (t264273 + (0.5 * num(get(e_110120, NM(549), SITE(172084))))); })); }); (t264277 * num(({ const Value t264275 = e_110120; ({ const Value t264276[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t264275, NM(652), SITE(172085), t264276, uint32_t(3)); }); }))); }); (t264278 * double(less(get(e_110120, NM(608), SITE(172086)), Value(14.0), 1))); }) * 1.6));
}
// function 160618
Value w19004(const Call& c) { (void)c;     Value e_110153 = c[0]; 
return Value((({ double t264495 = ({ Value t264493 = ({ const Value t264491 = e_110153; ({ const Value t264492[] = {TX(486)}; invoke(t264491, NM(81), SITE(172210), t264492, uint32_t(1)); }); }); (num(t264493) * double(!equal(get(e_110153, NM(623), SITE(172211)), TX(14476)))); }); (t264495 * num(({ Value t264494 = get(e_110153, NM(502), SITE(172212)); add(t264494, get(e_110153, NM(426), SITE(172213))); }))); }) * 0.7));
}
// step 160764
Value w19063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110245 = c[0]; Value dt_110246 = c[1]; 
(void)({ const Value t264990 = self; const Value t264992 = get(t264990, NM(174), SITE(172531)); const Value t264993 = add(t264992, dt_110246); set(t264990, NM(174), t264993, SITE(172532)); t264993; });
Value t_110247 = get(self, NM(174), SITE(172533));
(void)({ const Value t264997 = ({ const Value t264996 = get(o_110245, NM(1912), SITE(172534)); !t264996.none() ? t264996 : ({ Value t264995 = get(self, NM(1912), SITE(172535)); add(t264995, Value(((num(({ const Value t264994 = get(o_110245, NM(1992), SITE(172536)); truthy(t264994) ? t264994 : Value(0.0); })) / 3.6) * num(dt_110246)))); }); }); set(self, NM(1912), t264997, SITE(172537)); t264997; });
double kmh_110248 = std::fabs(num(({ const Value t264998 = get(o_110245, NM(1992), SITE(172538)); truthy(t264998) ? t264998 : Value(0.0); })));
(void)({ const Value t264999 = o_110245; set(self, NM(3182), t264999, SITE(172539)); t264999; });
Value room9_110249 = (equal(get(o_110245, NM(104), SITE(172545)), TX(452)) ? ({ const Value t265006 = ({ Value t265001; t265001 = ({ const Value t265003 = ({ const Value t265002 = get(o_110245, NM(515), SITE(172540)); if (t265002.none()) goto L265000; get(t265002, NM(104), SITE(172541)); }); if (t265003.none()) goto L265000; const Value t265004 = get(t265003, NM(2091), SITE(172542)); if (t265004.none()) goto L265000; ({ const Value t265005[] = {get(o_110245, NM(515), SITE(172543)), get(self, NM(1912), SITE(172544))}; call(t265004, t265003, t265005, uint32_t(2)); }); }); L265000: t265001; }); truthy(t265006) ? t265006 : TX(2); }) : null);
if ((!truthy(get(o_110245, NM(104), SITE(172546))) || equal(room9_110249, TX(2)))) {
{
(void)({ const Value t265007 = Value(array()); set(self, NM(780), t265007, SITE(172547)); t265007; });
(void)({ const Value t265008 = get(self, NM(4089), SITE(172548)); invoke(t265008, NM(478), SITE(172549), nullptr, uint32_t(0)); });
(void)({ const Value t265009 = Value(array()); set(self, NM(4090), t265009, SITE(172550)); t265009; });
(void)({ const Value t265010 = ((kmh_110248 < 3.0) ? add(get(self, NM(757), SITE(172551)), dt_110246) : Value(0.0)); set(self, NM(757), t265010, SITE(172552)); t265010; });
if (truthy(get(o_110245, NM(104), SITE(172553)))) {
(void)({ const Value t265011 = self; ({ const Value t265012[] = {o_110245}; invoke(t265011, NM(4099), SITE(172554), t265012, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t265013 = get(self, NM(4100), SITE(172555)); !equal(t265013, get(o_110245, NM(104), SITE(172556))); })) {
{
if (truthy(get(self, NM(4100), SITE(172557)))) {
{
Value p_110252 = get(self, NM(1912), SITE(172558));
(void)({ const Value t265014 = self; invoke(t265014, NM(478), SITE(172559), nullptr, uint32_t(0)); });
(void)({ const Value t265015 = p_110252; set(self, NM(1912), t265015, SITE(172560)); t265015; });
}
}
(void)({ const Value t265016 = get(o_110245, NM(104), SITE(172561)); set(self, NM(4100), t265016, SITE(172562)); t265016; });
}
}
if ((((num(t_110247) - num(get(self, NM(256), SITE(172563)))) > 1.0) || !truthy(get(self, NM(472), SITE(172564))))) {
{
(void)({ const Value t265017 = t_110247; set(self, NM(256), t265017, SITE(172565)); t265017; });
(void)({ const Value t265018 = self; ({ const Value t265019[] = {o_110245}; invoke(t265018, NM(4101), SITE(172566), t265019, uint32_t(1)); }); });
(void)({ const Value t265022 = ({ const Value t265020 = self; ({ const Value t265021[] = {o_110245}; invoke(t265020, NM(2872), SITE(172567), t265021, uint32_t(1)); }); }); set(self, NM(472), t265022, SITE(172568)); t265022; });
(void)({ const Value t265023 = self; ({ const Value t265024[] = {Value(kmh_110248)}; invoke(t265023, NM(234), SITE(172569), t265024, uint32_t(1)); }); });
(void)({ const Value t265025 = self; invoke(t265025, NM(697), SITE(172570), nullptr, uint32_t(0)); });
}
}
Value e_110250 = get(self, NM(472), SITE(172571));
(void)({ const double t265026 = kmh_110248; set(e_110250, NM(1992), Value(t265026), SITE(172572)); t265026; });
(void)({ const Value t265027 = self; const Value t265029 = get(t265027, NM(4083), SITE(172573)); const Value t265030 = add(t265029, Value(({ double t265034 = ({ Value t265032 = ({ const Value t265031 = get(o_110245, NM(4102), SITE(172574)); truthy(t265031) ? t265031 : Value(0.0); }); (num(t265032) - num(get(self, NM(4083), SITE(172575)))); }); (t265034 * num(({ const Value t265033[] = {Value((num(dt_110246) * 5.0))}; call(G.lim4_5386, undefined, t265033, uint32_t(1)); }))); }))); set(t265027, NM(4083), t265030, SITE(172576)); t265030; });
double open11_110251 = ((kmh_110248 > 45.0) ? 0.0 : (truthy(get(o_110245, NM(2543), SITE(172578))) ? (0.3 * num(({ const Value t265035[] = {Value((1.0 - (num(get(self, NM(4083), SITE(172577))) * 3.0)))}; call(G.lim4_5386, undefined, t265035, uint32_t(1)); }))) : 1.0));
(void)({ const Value t265036 = self; const Value t265038 = get(t265036, NM(144), SITE(172579)); const Value t265039 = add(t265038, Value(({ double t265041 = (open11_110251 - num(get(self, NM(144), SITE(172580)))); (t265041 * num(({ const Value t265040[] = {Value((num(dt_110246) * (less(Value(open11_110251), get(self, NM(144), SITE(172581)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5386, undefined, t265040, uint32_t(1)); }))); }))); set(t265036, NM(144), t265039, SITE(172582)); t265039; });
(void)({ const Value t265042 = ((kmh_110248 < 3.0) ? add(get(self, NM(757), SITE(172583)), dt_110246) : Value(0.0)); set(self, NM(757), t265042, SITE(172584)); t265042; });
if ((less(get(self, NM(4083), SITE(172585)), Value(0.33), 1) && less(t_110247, ({ const Value t265043 = get(get(self, NM(2205), SITE(172586)), NM(4083), SITE(172587)); !t265043.none() ? t265043 : Value((-9.0)); }), 1))) {
{
(void)({ Value t265045 = get(self, NM(2205), SITE(172588)); ({ const Value t265044 = add(t_110247, Value(1.5)); set(t265045, NM(4083), t265044, SITE(172589)); t265044; }); });
(void)({ const Value t265046 = self; ({ const Value t265047[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t265046, NM(1169), SITE(172590), t265047, uint32_t(3)); }); });
if (less(({ const Value t265048 = self; invoke(t265048, NM(1391), SITE(172591), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t265049 = self; ({ const Value t265050[] = {Value(1.2), Value(0.7)}; invoke(t265049, NM(1737), SITE(172592), t265050, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t265053 = ({ const Value t265051 = get(o_110245, NM(1028), SITE(172593)); !truthy(t265051) ? t265051 : Value(!truthy(get(self, NM(4103), SITE(172594)))); }); !truthy(t265053) ? t265053 : Value(less(t_110247, ({ const Value t265052 = get(get(self, NM(2205), SITE(172595)), NM(1028), SITE(172596)); !t265052.none() ? t265052 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265055 = get(self, NM(2205), SITE(172597)); ({ const Value t265054 = add(t_110247, Value(7.0)); set(t265055, NM(1028), t265054, SITE(172598)); t265054; }); });
(void)({ const Value t265056 = self; ({ const Value t265057[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t265056, NM(1169), SITE(172599), t265057, uint32_t(3)); }); });
(void)({ const Value t265058 = self; ({ const Value t265059[] = {Value(0.9), Value(0.85)}; invoke(t265058, NM(1737), SITE(172600), t265059, uint32_t(2)); }); });
}
}
(void)({ const bool t265060 = !!truthy(get(o_110245, NM(1028), SITE(172601))); set(self, NM(4103), Value(t265060), SITE(172602)); t265060; });
if (truthy(({ const Value t265062 = get(o_110245, NM(838), SITE(172603)); !truthy(t265062) ? t265062 : Value(less(t_110247, ({ const Value t265061 = get(get(self, NM(2205), SITE(172604)), NM(838), SITE(172605)); !t265061.none() ? t265061 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265064 = get(self, NM(2205), SITE(172606)); ({ const Value t265063 = add(t_110247, Value(75.0)); set(t265064, NM(838), t265063, SITE(172607)); t265063; }); });
(void)({ const Value t265065 = self; ({ const Value t265066[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t265065, NM(1737), SITE(172608), t265066, uint32_t(3)); }); });
}
}
(void)({ const Value t265067 = self; ({ const Value t265068[] = {o_110245, dt_110246}; invoke(t265067, NM(4104), SITE(172609), t265068, uint32_t(2)); }); });
(void)({ const Value t265069 = self; ({ const Value t265070[] = {o_110245}; invoke(t265069, NM(2227), SITE(172610), t265070, uint32_t(1)); }); });
(void)({ const Value t265071 = self; ({ const Value t265072[] = {o_110245}; invoke(t265071, NM(1435), SITE(172611), t265072, uint32_t(1)); }); });
(void)({ const Value t265073 = self; ({ const Value t265074[] = {o_110245, dt_110246}; invoke(t265073, NM(3623), SITE(172612), t265074, uint32_t(2)); }); });
(void)({ const Value t265075 = self; ({ const Value t265076[] = {o_110245}; invoke(t265075, NM(4105), SITE(172613), t265076, uint32_t(1)); }); });
{ Value i_110253 = lengthOf(get(self, NM(2177), SITE(172614)), SITE(172615));
for (; truthy(({ const double t265078 = num(i_110253); i_110253 = Value((t265078 - 1.0)); t265078; })); ) {
if (less(get(({ Value t265079 = get(self, NM(2177), SITE(172616)); element(t265079, i_110253); }), NM(81), SITE(172617)), t_110247, 2)) {
(void)({ const Value t265082 = element(({ const Value t265080 = get(self, NM(2177), SITE(172618)); ({ const Value t265081[] = {i_110253, Value(1.0)}; invoke(t265080, NM(540), SITE(172619), t265081, uint32_t(2)); }); }), 0.0); invoke(t265082, NM(1140), SITE(172620), nullptr, uint32_t(0)); });
}
} }
if (less(t_110247, get(self, NM(3679), SITE(172621)), 1)) {
{
(void)({ const Value t265083 = add(t_110247, get(self, NM(698), SITE(172622))); set(self, NM(3679), t265083, SITE(172623)); t265083; });
(void)({ const Value t265086 = add(t_110247, Value((less(get(e_110250, NM(549), SITE(172626)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t265084 = self; invoke(t265084, NM(1391), SITE(172624), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t265085 = self; invoke(t265085, NM(1391), SITE(172625), nullptr, uint32_t(0)); }))))))); set(self, NM(2349), t265086, SITE(172627)); t265086; });
(void)({ const double t265089 = ({ double t265088 = ((num(get(self, NM(2349), SITE(172628))) - num(t_110247)) + 28.0); (t265088 + (45.0 * num(({ const Value t265087 = self; invoke(t265087, NM(1391), SITE(172629), nullptr, uint32_t(0)); })))); }); set(self, NM(698), Value(t265089), SITE(172630)); t265089; });
}
}
if (((kmh_110248 < 62.0) && !truthy(get(e_110250, NM(695), SITE(172631))))) {
{
for (Walk t265090(get(self, NM(780), SITE(172632))); t265090.next();) { Value r4_110254 = t265090.now();
if (less(t_110247, get(r4_110254, NM(113), SITE(172633)), 3)) {
(void)({ const Value t265091 = self; ({ const Value t265092[] = {r4_110254}; invoke(t265091, NM(467), SITE(172634), t265092, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t265093 = self; ({ const Value t265094[] = {Value(kmh_110248)}; invoke(t265093, NM(4106), SITE(172635), t265094, uint32_t(1)); }); });
for (Walk t265095(get(self, NM(780), SITE(172636))); t265095.next();) { Value r4_110255 = t265095.now();
(void)({ const Value t265096 = r4_110255; const Value t265098 = get(t265096, NM(7), SITE(172637)); const Value t265099 = add(t265098, Value((num(get(r4_110255, NM(2877), SITE(172638))) * num(dt_110246)))); set(t265096, NM(7), t265099, SITE(172639)); t265099; });
}
return undefined;
}
// function 160935
Value w19083(const Call& c) { (void)c;   const Value spl_110320 = c.fn->held_()[0];  Value q2_110330 = c[0]; 
return Value((({ Value t265420 = get(q2_110330, NM(4110), SITE(172963)); less(t265420, Value((num(spl_110320) - 9.0)), 1); }) && less(get(q2_110330, NM(4110), SITE(172964)), Value(40.0), 1)));
}
// function 161098
Value w19107(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_110431 = c[0]; 
return Value((equal(get(i_110431, NM(603), SITE(173187)), TX(769)) && (({ double t265669 = ({ Value t265668 = get(i_110431, NM(103), SITE(173188)); (num(t265668) - num(get(self, NM(1912), SITE(173189)))); }); Jhypot(t265669, num(get(i_110431, NM(522), SITE(173190)))); }) < 1500.0)));
}
// credits 161415
Value w19141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266116 = ({ const Value t266114 = global(NM(50), SITE(173626)); ({ const Value t266115[] = {get(self, NM(4125), SITE(173627))}; invoke(t266114, NM(1419), SITE(173628), t266115, uint32_t(1)); }); }); ({ const Value t266117[] = {Value(function(w19142, "", 1, {}, 2))}; invoke(t266116, NM(16), SITE(173629), t266117, uint32_t(1)); }); });
}
// function 161470
Value w19146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110583 = c.fn->held_()[0];  Value k_110585 = c[0]; 
return ({ const Value t266281 = ({ const bool t266273 = equal(k_110585, name_110583); t266273 ? Value(t266273) : ({ const Value t266272 = ({ const Value t266266 = k_110585; ({ const Value t266267[] = {name_110583}; invoke(t266266, NM(201), SITE(173755), t266267, uint32_t(1)); }); }); !truthy(t266272) ? t266272 : ({ const Value t266268 = regex(TX(14536), ""); ({ const Value t266269[] = {({ const Value t266270 = k_110585; ({ const Value t266271[] = {lengthOf(name_110583, SITE(173756))}; invoke(t266270, NM(74), SITE(173757), t266271, uint32_t(1)); }); })}; invoke(t266268, NM(72), SITE(173758), t266269, uint32_t(1)); }); }); }); }); !truthy(t266281) ? t266281 : ({ const Value t266280 = ({ const Value t266275 = ({ const Value t266274 = get(element(get(self, NM(4001), SITE(173759)), k_110585), NM(1120), SITE(173760)); truthy(t266274) ? t266274 : listed({get(self, NM(104), SITE(173761))}); }); ({ const Value t266276[] = {get(self, NM(104), SITE(173762))}; invoke(t266275, NM(443), SITE(173763), t266276, uint32_t(1)); }); }); truthy(t266280) ? t266280 : ({ const bool t266279 = equal(get(self, NM(104), SITE(173764)), TX(452)); !t266279 ? Value(t266279) : ({ const Value t266277 = G.UNDER_GLASS_5411; ({ const Value t266278[] = {name_110583}; invoke(t266277, NM(84), SITE(173765), t266278, uint32_t(1)); }); }); }); }); });
}
// fetch 161878
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110746 = c[0]; 
Value b_110747 = ({ const Value t266889 = get(self, NM(3264), SITE(174352)); ({ const Value t266890[] = {id_110746}; invoke(t266889, NM(75), SITE(174353), t266890, uint32_t(1)); }); });
if (truthy(b_110747)) {
{
(void)({ const Value t266891 = get(self, NM(3264), SITE(174354)); ({ const Value t266892[] = {id_110746}; invoke(t266891, NM(115), SITE(174355), t266892, uint32_t(1)); }); });
(void)({ const Value t266893 = get(self, NM(3264), SITE(174356)); ({ const Value t266894[] = {id_110746, b_110747}; invoke(t266893, NM(76), SITE(174357), t266894, uint32_t(2)); }); });
return b_110747;
}
}
(void)(b_110747 = ({ const Value t266901 = ({ const Value t266899 = ({ const Value t266897 = ({ const Value t266895[] = {({ const Value t266896[] = {glue({TX(14548), id_110746, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(174359)), t266896, uint32_t(2)); })}; call(global(NM(1329), SITE(174358)), undefined, t266895, uint32_t(1)); }); ({ const Value t266898[] = {Value(function(w19192, "", 1, {}, 2))}; invoke(t266897, NM(1340), SITE(174360), t266898, uint32_t(1)); }); }); ({ const Value t266900[] = {Value(function(w19193, "", 0, {}, 2))}; invoke(t266899, NM(2830), SITE(174361), t266900, uint32_t(1)); }); }); ({ const Value t266902[] = {Value(function(w19194, "", 1, {id_110746, self}, 2))}; invoke(t266901, NM(1340), SITE(174362), t266902, uint32_t(1)); }); }));
(void)({ const Value t266903 = get(self, NM(3264), SITE(174363)); ({ const Value t266904[] = {id_110746, b_110747}; invoke(t266903, NM(76), SITE(174364), t266904, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(174365)), NM(111), SITE(174366)), Value(90.0), 1)) {
(void)({ const Value t266905 = get(self, NM(3264), SITE(174367)); ({ const Value t266906[] = {get(({ const Value t266908 = ({ const Value t266907 = get(self, NM(3264), SITE(174368)); invoke(t266907, NM(112), SITE(174369), nullptr, uint32_t(0)); }); invoke(t266908, NM(113), SITE(174370), nullptr, uint32_t(0)); }), NM(114), SITE(174371))}; invoke(t266905, NM(115), SITE(174372), t266906, uint32_t(1)); }); });
}
return b_110747;
}
// endBed 162174
Value w19216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110867 = c[0]; Value s2_110868 = c[1]; 
Value b_110869 = element(get(self, NM(518), SITE(174818)), k_110867);
(void)eraseAt(get(self, NM(518), SITE(174819)), k_110867);
if (!truthy(b_110869)) {
return undefined;
}
(void)({ const bool t267336 = true; set(b_110869, NM(2373), Value(t267336), SITE(174820)); t267336; });
if (truthy(get(b_110869, NM(886), SITE(174821)))) {
{ try {
Value a2_110870 = get(get(self, NM(2220), SITE(174822)), NM(4048), SITE(174823));
(void)({ const Value t267338 = get(get(b_110869, NM(886), SITE(174824)), NM(886), SITE(174825)); ({ const Value t267339[] = {Value(0.0), a2_110870, Value((num(s2_110868) / 3.0))}; invoke(t267338, NM(4050), SITE(174826), t267339, uint32_t(3)); }); });
(void)({ const Value t267340 = get(b_110869, NM(1076), SITE(174827)); ({ const Value t267341[] = {add(a2_110870, Value((num(s2_110868) * 1.6)))}; invoke(t267340, NM(1159), SITE(174828), t267341, uint32_t(1)); }); });
}
 catch (Thrown& t267337) { (void)t267337; 
} }
}
return undefined;
}
// day17 164666
Value f19508(Value q2_112141, Value tone3_112075, Value L5_112066, Value lit8_112070, double hazy2_112074) { 
return f19501(q2_112141, undefined, L5_112066, lit8_112070, hazy2_112074);
}
// first2 165173
Value w19581(const Call& c) { (void)c;     Value s2_112548 = c[0]; 
return (truthy(s2_112548) ? element(({ const Value t271910 = ({ const Value t271908 = s2_112548; ({ const Value t271909[] = {regex(TX(14647), ""), TX(2)}; invoke(t271908, NM(1662), SITE(178664), t271909, uint32_t(2)); }); }); ({ const Value t271911[] = {TX(67)}; invoke(t271910, NM(20), SITE(178665), t271911, uint32_t(1)); }); }), 0.0) : TX(2));
}
// say6 165550
Value w19605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112652 = c.fn->held_()[0];  Value s2_112657 = c[0]; Value c2_112658 = c[1]; Value ms_112659 = c[2]; Value first4_112660 = c[3]; Value soft9_112661 = c[4]; 
Value m4_112662 = listed({s2_112657, c2_112658, Value(Jmin(num(ms_112659), 2000.0)), t_112652, soft9_112661});
if (truthy(first4_112660)) {
(void)({ const Value t272143 = get(self, NM(779), SITE(178896)); ({ const Value t272144[] = {m4_112662}; invoke(t272143, NM(1190), SITE(178897), t272144, uint32_t(1)); }); });
} else {
(void)({ const Value t272145 = get(self, NM(779), SITE(178898)); ({ const Value t272146[] = {m4_112662}; invoke(t272145, NM(2), SITE(178899), t272146, uint32_t(1)); }); });
}
return undefined;
}
// function 165629
Value w19609(const Call& c) { (void)c;     Value c2_112673 = c[0]; 
return glue({TX(14140), ({ const Value t272153 = c2_112673; ({ const Value t272154[] = {Value(0.0)}; invoke(t272153, NM(738), SITE(178915), t272154, uint32_t(1)); }); }), TX(243)});
}
// clock3 165630
Value w19610(const Call& c) { (void)c;     Value t_112674 = c[0]; 
return (looseEqual(t_112674, null) ? TX(2921) : (less(t_112674, Value(60.0), 3) ? glue({Value(std::floor((num(t_112674) / 60.0))), TX(115), ({ const Value t272157 = ({ const Value t272155 = Value(Jmod(num(t_112674), 60.0)); ({ const Value t272156[] = {Value(1.0)}; invoke(t272155, NM(437), SITE(178916), t272156, uint32_t(1)); }); }); ({ const Value t272158[] = {Value(4.0), TX(10)}; invoke(t272157, NM(1203), SITE(178917), t272158, uint32_t(2)); }); })}) : ({ const Value t272159 = t_112674; ({ const Value t272160[] = {Value(1.0)}; invoke(t272159, NM(437), SITE(178918), t272160, uint32_t(1)); }); })));
}
// rand2 166349
Value w19665(const Call& c) { (void)c;     Value n3_112925 = c[0]; 
double s2_112926 = (std::sin(((num(n3_112925) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112926 - std::floor(s2_112926)));
}
// step 166507
Value w19676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_113006 = c[0]; Value st6_113007 = c[1]; 
Value T6_113008 = get(self, NM(807), SITE(180008)); Value w_113009 = get(T6_113008, NM(4), SITE(180009)); Value N8_113010 = get(H7_113006, NM(219), SITE(180010)); Value dt_113011 = ({ const Value t273243[] = {Value(({ Value t273245 = get(st6_113007, NM(507), SITE(180011)); (num(t273245) - num(({ const Value t273244 = get(T6_113008, NM(507), SITE(180012)); !t273244.none() ? t273244 : get(st6_113007, NM(507), SITE(180013)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t273243, uint32_t(3)); }); Value l_113012 = get(self, NM(117), SITE(180014));
(void)({ const Value t273246 = get(st6_113007, NM(507), SITE(180015)); set(T6_113008, NM(507), t273246, SITE(180016)); t273246; });
(void)({ const Value t273247 = get(st6_113007, NM(103), SITE(180017)); set(T6_113008, NM(103), t273247, SITE(180018)); t273247; });
(void)({ const Value t273249 = ({ const Value t273248 = get(st6_113007, NM(296), SITE(180019)); set(T6_113008, NM(429), t273248, SITE(180020)); t273248; }); set(T6_113008, NM(296), t273249, SITE(180021)); t273249; });
(void)({ const Value t273251 = ({ const Value t273250 = get(st6_113007, NM(677), SITE(180022)); !t273250.none() ? t273250 : Value(0.0); }); set(T6_113008, NM(677), t273251, SITE(180023)); t273251; });
(void)({ const Value t273253 = ({ const Value t273252 = get(st6_113007, NM(85), SITE(180024)); truthy(t273252) ? t273252 : Value(4.6); }); set(T6_113008, NM(85), t273253, SITE(180025)); t273253; });
(void)({ const Value t273254 = get(st6_113007, NM(83), SITE(180026)); set(T6_113008, NM(83), t273254, SITE(180027)); t273254; });
(void)({ const bool t273255 = equal(get(st6_113007, NM(83), SITE(180028)), Value(15.0)); set(T6_113008, NM(850), Value(t273255), SITE(180029)); t273255; });
(void)({ const bool t273256 = !!truthy(get(st6_113007, NM(442), SITE(180030))); set(T6_113008, NM(3103), Value(t273256), SITE(180031)); t273256; });
(void)({ const double t273258 = Jmax(0.0, num(({ const Value t273257 = get(st6_113007, NM(224), SITE(180032)); truthy(t273257) ? t273257 : Value(0.0); }))); set(T6_113008, NM(224), Value(t273258), SITE(180033)); t273258; });
(void)({ const Value t273259 = dt_113011; set(T6_113008, NM(3031), t273259, SITE(180034)); t273259; });
(void)({ const Value t273260 = Value(array()); set(T6_113008, NM(3008), t273260, SITE(180035)); t273260; });
Value q2_113013 = ({ const Value t273263 = ({ const Value t273261 = w_113009; ({ const Value t273262[] = {get(st6_113007, NM(103), SITE(180036))}; invoke(t273261, NM(661), SITE(180037), t273262, uint32_t(1)); }); }); set(T6_113008, NM(707), t273263, SITE(180038)); t273263; });
(void)({ const Value t273265 = ({ const Value t273264[] = {q2_113013, Value(1.0)}; call(G.lanesOf_300, undefined, t273264, uint32_t(2)); }); set(T6_113008, NM(1517), t273265, SITE(180039)); t273265; });
(void)({ const bool t273266 = true; set(get(T6_113008, NM(1520), SITE(180040)), NM(220), Value(t273266), SITE(180041)); t273266; });
(void)({ const Value t273267 = null; set(get(T6_113008, NM(1520), SITE(180042)), NM(152), t273267, SITE(180043)); t273267; });
if (!equal(get(T6_113008, NM(117), SITE(180044)), l_113012)) {
(void)({ const Value t273268 = l_113012; set(T6_113008, NM(117), t273268, SITE(180045)); t273268; });
}
(void)({ const double t273269 = 0.0; set(l_113012, NM(82), Value(t273269), SITE(180046)); t273269; });
for (Walk t273270(get(N8_113010, NM(843), SITE(180047))); t273270.next();) { Value o_113014 = t273270.now();
{
(void)({ const double t273272 = ({ Value t273271 = get(o_113014, NM(8), SITE(180048)); (num(t273271) / G.LANE_288); }); set(o_113014, NM(81), Value(t273272), SITE(180049)); t273272; });
(void)({ const Value t273275 = ({ Value t273274 = ({ const Value t273273 = get(o_113014, NM(374), SITE(180050)); truthy(t273273) ? t273273 : Value(0.0); }); add(t273274, Value((num(get(o_113014, NM(296), SITE(180051))) * num(dt_113011)))); }); set(o_113014, NM(374), t273275, SITE(180052)); t273275; });
(void)({ const Value t273276 = l_113012; ({ const Value t273277[] = {o_113014}; invoke(t273276, NM(2), SITE(180053), t273277, uint32_t(1)); }); });
}
}
{ double i_113015 = 0.0; double n3_113016 = 0.0;
for (; ({ double t273279 = i_113015; less(Value(t273279), lengthOf(get(N8_113010, NM(1567), SITE(180054)), SITE(180055)), 0); }); (i_113015 = (i_113015 + 1.0))) {
{
Value f3_113017 = ({ Value t273280 = get(N8_113010, NM(1567), SITE(180056)); element(t273280, i_113015); });
if (truthy(get(f3_113017, NM(1077), SITE(180057)))) {
continue;
}
Value o_113018 = ({ const Value t273282 = get(self, NM(1516), SITE(180058)); const Value t273283 = Value(n3_113016); Value t273281 = element(t273282, t273283); if (!truthy(t273281)) { t273281 = ({ const Value t273284 = self; ({ const Value t273285[] = {f3_113017, Value(n3_113016)}; invoke(t273284, NM(1914), SITE(180059), t273285, uint32_t(2)); }); }); put(t273282, t273283, t273281); } t273281; });
(n3_113016 = (n3_113016 + 1.0));
(void)({ const Value t273290 = (less(dt_113011, Value(0.0), 1) ? ({ Value t273289 = get(o_113018, NM(60), SITE(180060)); add(t273289, Value(({ double t273288 = ({ double t273287 = (({ Value t273286 = get(f3_113017, NM(296), SITE(180061)); (num(t273286) - num(get(o_113018, NM(296), SITE(180062)))); }) / num(dt_113011)); (t273287 - num(get(o_113018, NM(60), SITE(180063)))); }); (t273288 * Jmin(1.0, (num(dt_113011) * 8.0))); }))); }) : get(o_113018, NM(60), SITE(180064))); set(o_113018, NM(60), t273290, SITE(180065)); t273290; });
(void)({ const Value t273291 = get(f3_113017, NM(103), SITE(180066)); set(o_113018, NM(103), t273291, SITE(180067)); t273291; });
(void)({ const Value t273292 = get(f3_113017, NM(296), SITE(180068)); set(o_113018, NM(296), t273292, SITE(180069)); t273292; });
(void)({ const double t273294 = ({ Value t273293 = get(f3_113017, NM(8), SITE(180070)); (num(t273293) / G.LANE_288); }); set(o_113018, NM(81), Value(t273294), SITE(180071)); t273294; });
(void)({ const Value t273296 = ({ const Value t273295 = get(f3_113017, NM(392), SITE(180072)); truthy(t273295) ? t273295 : Value(0.0); }); set(o_113018, NM(392), t273296, SITE(180073)); t273296; });
(void)({ const Value t273297 = o_113018; const Value t273299 = get(t273297, NM(374), SITE(180074)); const Value t273300 = add(t273299, Value((num(get(f3_113017, NM(296), SITE(180075))) * num(dt_113011)))); set(t273297, NM(374), t273300, SITE(180076)); t273300; });
(void)({ const Value t273301 = get(f3_113017, NM(2034), SITE(180077)); set(o_113018, NM(2034), t273301, SITE(180078)); t273301; });
(void)({ const Value t273302 = get(f3_113017, NM(143), SITE(180079)); set(o_113018, NM(2373), t273302, SITE(180080)); t273302; });
(void)({ const Value t273303 = l_113012; ({ const Value t273304[] = {o_113018}; invoke(t273303, NM(2), SITE(180081), t273304, uint32_t(1)); }); });
}
} }
{
Value z_113019 = add(Value(30.0), ({ const Value t273305[] = {q2_113013, get(T6_113008, NM(143), SITE(180082))}; call(G.oursAt_297, undefined, t273305, uint32_t(2)); })); double edge8_113020 = (({ double t273310 = (num(({ const Value t273306 = T6_113008; ({ const Value t273307[] = {q2_113013}; invoke(t273306, NM(3014), SITE(180083), t273307, uint32_t(1)); }); })) - num(z_113019)); Jmax(t273310, (num(z_113019) - num(({ const Value t273308 = T6_113008; ({ const Value t273309[] = {q2_113013}; invoke(t273308, NM(3015), SITE(180084), t273309, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t273314 = get(T6_113008, NM(1064), SITE(180087)); ({ const Value t273313 = (truthy(({ const bool t273312 = (std::fabs(num(get(st6_113007, NM(296), SITE(180085)))) < 2.0); t273312 ? Value(t273312) : get(st6_113007, NM(442), SITE(180086)); })) ? Value(0.0) : ({ const Value t273311[] = {Value(edge8_113020), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273311, uint32_t(3)); })); set(t273314, NM(1415), t273313, SITE(180088)); t273313; }); });
(void)({ Value t273316 = get(T6_113008, NM(1064), SITE(180091)); ({ const double t273315 = (less(get(get(T6_113008, NM(1064), SITE(180089)), NM(1415), SITE(180090)), Value(0.0), 1) ? Jmax(0.0, edge8_113020) : 0.0); set(t273316, NM(64), Value(t273315), SITE(180092)); t273315; }); });
}
(void)({ const Value t273317 = get(T6_113008, NM(765), SITE(180093)); ({ const Value t273318[] = {st6_113007}; invoke(t273317, NM(2198), SITE(180094), t273318, uint32_t(1)); }); });
return T6_113008;
}
// cross 166931
Value w19715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273749 = get(get(self, NM(3870), SITE(180562)), NM(515), SITE(180563)); ({ const Value t273750[] = {get(get(self, NM(1077), SITE(180564)), NM(103), SITE(180565))}; invoke(t273749, NM(661), SITE(180566), t273750, uint32_t(1)); }); });
}
// function 167254
Value w19731(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s__113361 = c[0]; 
return ({ const Value t274503 = self; ({ const Value t274504[] = {s__113361}; invoke(t274503, NM(4227), SITE(181249), t274504, uint32_t(1)); }); });
}
// function 168008
Value w19794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_113573 = c.fn->held_()[0];  Value m3_113574 = c[0]; 
return ({ const Value t275321 = ({ const Value t275317 = m3_113574; invoke(t275317, NM(3871), SITE(182102), nullptr, uint32_t(0)); }); !truthy(t275321) ? t275321 : ({ const Value t275318 = m3_113574; ({ const Value t275319[] = {Value(!!truthy(({ const Value t275320 = race2_113573; truthy(t275320) ? t275320 : get(get(self, NM(76), SITE(182103)), NM(1850), SITE(182104)); })))}; invoke(t275318, NM(743), SITE(182105), t275319, uint32_t(1)); }); }); });
}
// function 170508
Value w20058(const Call& c) { (void)c;      
return undefined;
}
// y 170672
Value w20065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114741 = c[0]; Value x_114742 = c[1]; 
Value k_114743 = ({ const Value t279083 = self; ({ const Value t279084[] = {x_114742}; invoke(t279083, NM(152), SITE(186075), t279084, uint32_t(1)); }); }); Value q2_114744 = element(get(self, NM(459), SITE(186076)), k_114743);
return Value(({ double t279087 = (G.LANE_288 * num(lane3_114741)); (t279087 + ({ Value t279086 = element(get(self, NM(1430), SITE(186077)), k_114743); (num(t279086) * num(({ const Value t279085[] = {Value(((num(lane3_114741) - num(q2_114744)) + 1.0))}; call(G.clamp4_264, undefined, t279085, uint32_t(1)); }))); })); }));
}
// function 171208
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value b_114947 = c[0]; Value k_114948 = c[1]; 
(void)({ const Value t279821 = add(Value(G.RIVAL0_5230), k_114948); set(b_114947, NM(1291), t279821, SITE(186887)); t279821; });
return undefined;
}
// again 171266
Value w20110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114971 = get(self, NM(219), SITE(186946));
if ((!equal(get(W9_114971, NM(1913), SITE(186947)), TX(2398)) && !equal(get(W9_114971, NM(1913), SITE(186948)), TX(616)))) {
return undefined;
}
if (truthy(get(self, NM(2609), SITE(186949)))) {
return ({ const Value t279848 = get(self, NM(2609), SITE(186950)); invoke(t279848, NM(4332), SITE(186951), nullptr, uint32_t(0)); });
}
(void)({ const Value t279849 = TX(2398); set(W9_114971, NM(1913), t279849, SITE(186952)); t279849; });
(void)({ const double t279850 = 0.0; set(W9_114971, NM(197), Value(t279850), SITE(186953)); t279850; });
(void)({ const bool t279851 = false; set(W9_114971, NM(2268), Value(t279851), SITE(186954)); t279851; });
(void)({ const double t279853 = ({ const double t279852 = 0.0; set(self, NM(2227), Value(t279852), SITE(186955)); t279852; }); set(self, NM(757), Value(t279853), SITE(186956)); t279853; });
return undefined;
}
// function 171621
Value w20128(const Call& c) { (void)c;     Value a2_115092 = c[0]; Value b_115093 = c[1]; 
return Value(((!equal(get(a2_115092, NM(507), SITE(187528)), null) && !equal(get(b_115093, NM(507), SITE(187529)), null)) ? ({ Value t280298 = get(a2_115092, NM(507), SITE(187522)); (num(t280298) - num(get(b_115093, NM(507), SITE(187523)))); }) : (!equal(get(a2_115092, NM(507), SITE(187527)), null) ? (-1.0) : (!equal(get(b_115093, NM(507), SITE(187526)), null) ? 1.0 : ({ Value t280299 = get(b_115093, NM(7), SITE(187524)); (num(t280299) - num(get(a2_115092, NM(7), SITE(187525)))); })))));
}
// ask 172254
Value w20158(const Call& c) { (void)c;     Value x_115128 = c[0]; 
return listed({TX(14987), listed({listed({TX(4247), TX(14988), TX(14989), (less(get(get(x_115128, NM(103), SITE(187570)), NM(2121), SITE(187571)), Value(2.0), 0) ? TX(3527) : TX(2))}), listed({TX(5045), TX(14990), TX(14991)})})});
}
// ask 172370
Value w20194(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(537), TX(15118), TX(15119)}), listed({TX(14850), TX(15120), TX(15121)})})});
}
// none 172429
Value w20214(const Call& c) { (void)c;     Value x_115180 = c[0]; 
(void)({ const double t280355 = 1.0; set(get(x_115180, NM(116), SITE(187617)), NM(677), Value(t280355), SITE(187618)); t280355; });
return TX(15206);
}
// then 172565
Value w20253(const Call& c) { (void)c;     Value x_115215 = c[0]; Value k_115216 = c[1]; 
return (equal(k_115216, TX(2651)) ? listed({listed({TX(248), TX(15336)}), listed({TX(2652), TX(15393), TX(15158)}), listed({TX(248), TX(15394)}), listed({TX(2652), TX(15395), TX(14048)})}) : listed({listed({TX(2652), TX(15396), TX(14048)}), listed({TX(2), TX(15397)})}));
}
// none 172993
Value w20377(const Call& c) { (void)c;      
return TX(15873);
}
// tease 173001
Value w20380(const Call& c) { (void)c;      
return TX(15875);
}
// kindsFor 173712
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value i_115464 = c[0]; 
return ({ const Value t280607 = ({ Value t280606 = made(SHAPE(2818), {listed({TX(590)}), listed({TX(590), TX(3358)}), listed({TX(2577), TX(3361)})}); element(t280606, get(element(G.CARS6_5767, i_115464), NM(83), SITE(187971))); }); truthy(t280607) ? t280607 : listed({TX(590), TX(3358), TX(2577), TX(3361)}); });
}
// function 173887
Value w20497(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_115507 = c.fn->held_()[0];  Value m3_115508 = c[0]; Value x_115509 = c[1]; 
return (equal(get(({ Value t280691 = G.FAULTS_5789; element(t280691, get(x_115509, NM(116), SITE(188029))); }), NM(1946), SITE(188030)), part3_115507) ? Value((num(m3_115508) * ({ Value t280690 = get(({ Value t280688 = G.FAULTS_5789; element(t280688, get(x_115509, NM(116), SITE(188026))); }), NM(785), SITE(188027)); Jpow(num(t280690), num(({ const Value t280689 = get(x_115509, NM(127), SITE(188028)); !t280689.none() ? t280689 : Value(1.0); }))); }))) : m3_115508);
}
// die 173899
Value w20501(const Call& c) { (void)c;     Value a2_115517 = c[0]; Value b_115518 = c[1]; Value c2_115519 = c[2]; 
double h4_115520 = double(i32(({ double t280698 = ({ double t280697 = (num(a2_115517) * 374761393.0); (t280697 + (num(b_115518) * 668265263.0)); }); (t280698 + (num(c2_115519) * 2147483647.0)); })) | i32(0.0));
(void)(h4_115520 = Jimul(({ double t280699 = h4_115520; double(i32(t280699) ^ i32(double(u32(h4_115520) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t280700 = h4_115520; double(i32(t280700) ^ i32(double(u32(h4_115520) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// toRace 173984
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115595 = c[0]; Value c2_115596 = c[1]; 
Value q2_115597 = ({ const Value t280843[] = {c2_115596}; call(G.expected_5864, undefined, t280843, uint32_t(1)); }); Value l_115598 = f5780(s2_115595, c2_115596, q2_115597, ({ const Value t280844[] = {c2_115596, q2_115597}; call(G.trapOf_5854, undefined, t280844, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_115598, SITE(188148))) ? glue({TX(15952), ({ const Value t280847 = ({ const Value t280845 = l_115598; ({ const Value t280846[] = {Value(function(w20537, "", 1, {}, 2))}; invoke(t280845, NM(16), SITE(188146), t280846, uint32_t(1)); }); }); ({ const Value t280848[] = {TX(2835)}; invoke(t280847, NM(17), SITE(188147), t280848, uint32_t(1)); }); }), TX(2884)}) : TX(15953));
}
// hornsFor 174079
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value i_115631 = c[0]; 
return (truthy(({ const Value t280900[] = {i_115631}; call(G.roadable_5843, undefined, t280900, uint32_t(1)); })) ? ({ const Value t280898 = G.HORNS2_5880; ({ const Value t280899[] = {Value(function(w20554, "", 1, {i_115631}, 2))}; invoke(t280898, NM(70), SITE(188177), t280899, uint32_t(1)); }); }) : Value(array()));
}
// inspect 174695
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115810 = c[0]; Value id_115811 = c[1]; Value who3_115812 = c[2]; 
(void)({ const Value t281264[] = {s2_115810}; call(G.free2_5944, undefined, t281264, uint32_t(1)); });
Value l_115813 = ({ const Value t281265 = get(s2_115810, NM(1318), SITE(188467)); ({ const Value t281266[] = {Value(function(w20715, "", 1, {id_115811}, 2))}; invoke(t281265, NM(208), SITE(188468), t281266, uint32_t(1)); }); }); double p_115814 = (equal(who3_115812, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281267[] = {({ const Value t281268 = l_115813; !truthy(t281268) ? t281268 : Value(!truthy(get(l_115813, NM(2331), SITE(188469)))); }), TX(16027)}; call(G.need2_5943, undefined, t281267, uint32_t(2)); });
(void)({ const Value t281269[] = {s2_115810, Value(p_115814)}; call(G.cash_5946, undefined, t281269, uint32_t(2)); });
(void)f5774(s2_115810, Value((-p_115814)), TX(3206));
Value found2_115815 = Value(array()); Value wrong_115816 = get(element(G.HANDS_5801, who3_115812), NM(3039), SITE(188470));
for (Walk t281270(get(get(l_115813, NM(1146), SITE(188471)), NM(2147), SITE(188472))); t281270.next();) { Value x_115818 = t281270.now();
if (!truthy(({ const Value t281271[] = {s2_115810, wrong_115816}; call(G.hit_5763, undefined, t281271, uint32_t(2)); }))) {
{
(void)({ const bool t281272 = true; set(x_115818, NM(833), Value(t281272), SITE(188473)); t281272; });
(void)({ const Value t281273 = found2_115815; ({ const Value t281274[] = {get(x_115818, NM(116), SITE(188474))}; invoke(t281273, NM(2), SITE(188475), t281274, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t281276 = equal(who3_115812, TX(3159)); !t281276 ? Value(t281276) : ({ const Value t281275[] = {s2_115810, Value(0.15)}; call(G.hit_5763, undefined, t281275, uint32_t(2)); }); }))) {
(void)({ const Value t281278 = ({ const Value t281277[] = {s2_115810, listed({TX(3357), TX(3054), TX(3032)})}; call(G.pick4_5761, undefined, t281277, uint32_t(2)); }); set(l_115813, NM(1198), t281278, SITE(188476)); t281278; });
}
(void)({ const Value t281291 = made(SHAPE(2835), {who3_115812, found2_115815, Value(Jround(num(({ const Value t281279[] = {({ Value t281282 = get(get(l_115813, NM(1146), SITE(188477)), NM(2001), SITE(188478)); add(t281282, Value(({ double t281281 = (equal(who3_115812, TX(3159)) ? 10.0 : 2.0); (t281281 * num(({ const Value t281280[] = {s2_115810}; call(G.bell4_5760, undefined, t281280, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281279, uint32_t(3)); })))), Value(Jround(num(({ const Value t281283[] = {({ Value t281286 = get(get(l_115813, NM(1146), SITE(188479)), NM(2008), SITE(188480)); add(t281286, Value(({ double t281285 = (equal(who3_115812, TX(3159)) ? 10.0 : 2.0); (t281285 * num(({ const Value t281284[] = {s2_115810}; call(G.bell4_5760, undefined, t281284, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281283, uint32_t(3)); })))), Value(Jround(num(({ const Value t281287[] = {({ Value t281290 = get(get(l_115813, NM(1146), SITE(188481)), NM(2152), SITE(188482)); add(t281290, Value(({ double t281289 = (equal(who3_115812, TX(3159)) ? 8.0 : 2.0); (t281289 * num(({ const Value t281288[] = {s2_115810}; call(G.bell4_5760, undefined, t281288, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281287, uint32_t(3)); }))))}); set(l_115813, NM(2331), t281291, SITE(188483)); t281291; });
return undefined;
}
// southern 176400
Value w20852(const Call& c) { (void)c;     Value s2_116178 = c[0]; 
return made(SHAPE(2847), {Value(Jpow(({ Value t282598 = add(get(get(s2_116178, NM(2104), SITE(189492)), NM(2235), SITE(189493)), Value(2.0)); (num(t282598) / num(add(get(get(s2_116178, NM(2104), SITE(189494)), NM(1177), SITE(189495)), Value(5.0)))); }), 1.5)), ({ Value t282600 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t282600, ({ const Value t282599 = get(get(s2_116178, NM(2158), SITE(189496)), NM(2364), SITE(189497)); truthy(t282599) ? t282599 : Value(0.0); })); })});
}
// function 176752
Value w20964(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value x_116414 = c[0]; Value y_116415 = c[1]; 
return Value(({ const double t283745 = ({ Value t283743 = ({ const Value t283738 = ({ const Value t283737 = get(s2_116377, NM(3422), SITE(190660)); truthy(t283737) ? t283737 : Value(array()); }); ({ const Value t283739[] = {get(y_116415, NM(126), SITE(190661))}; invoke(t283738, NM(443), SITE(190662), t283739, uint32_t(1)); }); }); (num(t283743) - num(({ const Value t283741 = ({ const Value t283740 = get(s2_116377, NM(3422), SITE(190663)); truthy(t283740) ? t283740 : Value(array()); }); ({ const Value t283742[] = {get(x_116414, NM(126), SITE(190664))}; invoke(t283741, NM(443), SITE(190665), t283742, uint32_t(1)); }); }))); }); truthy(t283745) ? t283745 : ({ Value t283744 = get(x_116414, NM(718), SITE(190666)); (num(t283744) - num(get(y_116415, NM(718), SITE(190667)))); }); }));
}
// function 177546
Value w21126(const Call& c) { (void)c;   Box* s2_116753 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116753->v = Value(Jmod((num(s2_116753->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// wood3 178556
Value w21284(const Call& c) { (void)c;     Value p_117085 = c[0]; Value y_117086 = c[1]; 
return ({ const Value t285559 = p_117085; ({ const Value t285560[] = {Value((-0.1)), y_117086, Value(0.14), Value(0.035), TX(4362)}; invoke(t285559, NM(61), SITE(192729), t285560, uint32_t(5)); }); });
}
// function 179117
Value w21314(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117182 = c.fn->held_()[0]; const Value id_117183 = c.fn->held_()[1];  Value p2_117187 = c[0]; 
return ({ const Value t285860[] = {p2_117187, made(SHAPE(1035), {({ Value t285863 = listed({TX(4166), TX(4141), TX(4588), TX(16888), TX(16889)}); element(t285863, ({ const Value t285861 = q2_117182; ({ const Value t285862[] = {Value(function(w21315, "", 1, {id_117183}, 2))}; invoke(t285861, NM(686), SITE(192882), t285862, uint32_t(1)); }); })); })})}; call(G.mug_2465, undefined, t285860, uint32_t(2)); });
}
// function 179208
Value w21331(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117235 = c.fn->held_()[0]; const Value u_117236 = c.fn->held_()[1];  Value q2_117237 = c[0]; Value i_117238 = c[1]; 
return Value(double(i32(num(({ const Value t286012[] = {q2_117237, element(b_117235, i_117238), u_117236}; call(G.mix21_6101, undefined, t286012, uint32_t(3)); }))) | i32(0.0)));
}
// function 179352
Value w21362(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117302 = c.fn->held_()[0];  Value p2_117308 = c[0]; 
(void)({ const Value t286193[] = {p2_117308, made(SHAPE(929), {get(c2_117302, NM(174), SITE(193136))})}; call(G.mouse_2481, undefined, t286193, uint32_t(2)); });
(void)({ const Value t286194 = p2_117308; ({ const Value t286195[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4569), TX(4297), Value(0.003)}; invoke(t286194, NM(61), SITE(193137), t286195, uint32_t(7)); }); });
return undefined;
}
// function 179417
Value w21375(const Call& c) { Globals& G = *now_; (void)c;   const Value l_117370 = c.fn->held_()[0]; const Value V5_117367 = c.fn->held_()[1];  Value m3_117371 = c[0]; Value n3_117372 = c[1]; 
return ({ const Value t286303 = l_117370; ({ const Value t286304[] = {made(SHAPE(2941), {add(TX(1784), n3_117372), ({ const Value t286305 = V5_117367; ({ const Value t286306[] = {Value((num(m3_117371) - 0.25))}; invoke(t286305, NM(481), SITE(193245), t286306, uint32_t(1)); }); }), Value(({ Value t286308 = get(V5_117367, NM(456), SITE(193246)); (num(t286308) - ({ double t286307 = (G.HIGH8_6108 - 0.7); (t286307 * num(get(V5_117367, NM(152), SITE(193247)))); })); })), Value((0.5 * num(get(V5_117367, NM(152), SITE(193248))))), Value((0.3 * num(get(V5_117367, NM(152), SITE(193249)))))})}; invoke(t286303, NM(2), SITE(193250), t286304, uint32_t(1)); }); });
}
// at 179609
Value w21402(const Call& c) { (void)c;   const Value w_117434 = c.fn->held_()[0];  Value t_117435 = c[0]; 
return made(SHAPE(2947), {({ const Value t286443 = w_117434; ({ const Value t286444[] = {t_117435}; invoke(t286443, NM(81), SITE(193333), t286444, uint32_t(1)); }); })});
}
// at 181166
Value w21626(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117883 = c.fn->held_()[0]; const Value t0_117885 = c.fn->held_()[1];  Value t_117886 = c[0]; 
return made(SHAPE(2955), {({ const Value t287770 = w_117883; ({ const Value t287771[] = {t_117886}; invoke(t287770, NM(81), SITE(194331), t287771, uint32_t(1)); }); }), made(SHAPE(2966), {({ const Value t287772[] = {t_117886, add(t0_117885, Value(0.2)), add(t0_117885, Value(3.5))}; call(G.on6_6195, undefined, t287772, uint32_t(3)); })})});
}
// play 181806
Value w21756(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118229 = c[0]; 
return ({ const Value t288761 = made(SHAPE(1050), {G.seizes_8419, G.folds2_8420, G.cooks_8423, G.leaves4_8425}); const Value t288762 = element(t288761, get(d_118228, NM(152), SITE(194917))); ({ const Value t288763[] = {c2_118229, d_118228}; call(t288762, t288761, t288763, uint32_t(2)); }); });
}
// function 181895
Value w21767(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118239 = c.fn->held_()[0]; const Value o_118244 = c.fn->held_()[1]; const Value dx_118242 = c.fn->held_()[2]; const Value G23_118240 = c.fn->held_()[3]; const Value pitch_118241 = c.fn->held_()[4]; const Value j_118243 = c.fn->held_()[5];  Value p_118245 = c[0]; 
if (truthy(({ const Value t288781 = ({ Value t288779 = G.outside2_2508; element(t288779, get(d_118239, NM(152), SITE(194926))); }); !truthy(t288781) ? t288781 : Value(!truthy(({ const Value t288780 = get(o_118244, NM(1144), SITE(194927)); !truthy(t288780) ? t288780 : Value(equal(get(d_118239, NM(152), SITE(194928)), TX(4700))); }))); }))) {
(void)({ const Value t288782 = p_118245; ({ const Value t288783[] = {dx_118242, Value(0.0), Value(function(w21768, "", 1, {d_118239, G23_118240, pitch_118241, j_118243, o_118244}, 2))}; invoke(t288782, NM(638), SITE(194929), t288783, uint32_t(3)); }); });
}
if (equal(get(d_118239, NM(152), SITE(194930)), TX(770))) {
(void)({ const Value t288784 = p_118245; ({ const Value t288785[] = {dx_118242, get(get(G23_118240, NM(158), SITE(194931)), NM(61), SITE(194932)), Value(function(w21769, "", 1, {G23_118240, j_118243}, 2)), pitch_118241}; invoke(t288784, NM(638), SITE(194933), t288785, uint32_t(4)); }); });
}
return undefined;
}
// function 183638
Value w21939(const Call& c) { (void)c;     Value q2_118735 = c[0]; 
return listed({q2_118735, TX(4242), Value((-3.0)), Value(0.15)});
}
// function 184159
Value w22014(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118865 = c.fn->held_()[0];  Value k_118890 = c[0]; 
return ({ const Value t290282[] = {({ const Value t290283 = get(s2_118865, NM(4001), SITE(196134)); truthy(t290283) ? t290283 : Value(object()); }), k_118890}; call(G.takes_6363, undefined, t290282, uint32_t(2)); });
}
// out 184187
Value w22021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118914 = c[0]; 
if (!equal(({ Value t290331; t290331 = ({ const Value t290332 = get(self, NM(2221), SITE(196159)); if (t290332.none()) goto L290330; get(t290332, NM(4057), SITE(196160)); }); L290330: t290331; }), c2_118914)) {
{
(void)({ const Value t290334 = ({ const Value t290333 = c2_118914; invoke(t290333, NM(4066), SITE(196161), nullptr, uint32_t(0)); }); set(self, NM(2221), t290334, SITE(196162)); t290334; });
(void)({ const Value t290335 = get(self, NM(2221), SITE(196163)); ({ const Value t290336[] = {get(c2_118914, NM(4056), SITE(196164))}; invoke(t290335, NM(4058), SITE(196165), t290336, uint32_t(1)); }); });
(void)({ const Value t290337 = Value(object()); set(self, NM(102), t290337, SITE(196166)); t290337; });
(void)({ Value t290340 = get(get(self, NM(2221), SITE(196169)), NM(886), SITE(196170)); ({ const double t290339 = ({ Value t290338 = get(self, NM(886), SITE(196167)); (num(t290338) * num(get(self, NM(4137), SITE(196168)))); }); set(t290340, NM(114), Value(t290339), SITE(196171)); t290339; }); });
}
}
Value kind3_118915 = ({ const Value t290341[] = {get(self, NM(647), SITE(196172))}; call(G.echoOf_6345, undefined, t290341, uint32_t(1)); });
Value h4_118916 = element(get(self, NM(102), SITE(196173)), kind3_118915);
if (!truthy(h4_118916)) {
{
(void)(h4_118916 = ({ Value t290344 = get(self, NM(102), SITE(196175)); ({ const Value t290343 = made(SHAPE(3016), {({ const Value t290342 = c2_118914; invoke(t290342, NM(4066), SITE(196174), nullptr, uint32_t(0)); })}); put(t290344, kind3_118915, t290343); t290343; }); }));
(void)({ const Value t290345 = get(h4_118916, NM(575), SITE(196176)); ({ const Value t290346[] = {get(self, NM(2221), SITE(196177))}; invoke(t290345, NM(4058), SITE(196178), t290346, uint32_t(1)); }); });
if (truthy(get(c2_118914, NM(4165), SITE(196179)))) {
{
Value I2_118917 = f6663(kind3_118915, get(c2_118914, NM(4162), SITE(196180)), undefined); Value b_118918 = ({ const Value t290347 = c2_118914; ({ const Value t290348[] = {Value(2.0), lengthOf(element(I2_118917, 0.0), SITE(196181)), get(c2_118914, NM(4162), SITE(196182))}; invoke(t290347, NM(4163), SITE(196183), t290348, uint32_t(3)); }); }); Value v_118919 = ({ const Value t290349 = c2_118914; invoke(t290349, NM(4165), SITE(196184), nullptr, uint32_t(0)); }); Value f3_118920 = ({ Value t290352 = h4_118916; ({ const Value t290351 = ({ const Value t290350 = c2_118914; invoke(t290350, NM(4067), SITE(196185), nullptr, uint32_t(0)); }); set(t290352, NM(729), t290351, SITE(196186)); t290351; }); });
double m3_118921 = Jround((num(get(c2_118914, NM(4162), SITE(196187))) / 12000.0));
Box* e_118922 = box(Value(0.0));
(void)({ const Value t290353 = I2_118917; ({ const Value t290354[] = {Value(function(w22022, "", 2, {b_118918, Value(m3_118921), Value(reinterpret_cast<uint64_t>(e_118922), 0)}, 2))}; invoke(t290353, NM(21), SITE(196188), t290354, uint32_t(1)); }); });
(void)({ const bool t290355 = false; set(v_118919, NM(4166), Value(t290355), SITE(196189)); t290355; });
(void)({ const Value t290356 = b_118918; set(v_118919, NM(1788), t290356, SITE(196190)); t290356; });
(void)({ const Value t290357 = TX(14442); set(f3_118920, NM(199), t290357, SITE(196191)); t290357; });
(void)({ const double t290358 = 160.0; set(get(f3_118920, NM(4068), SITE(196192)), NM(114), Value(t290358), SITE(196193)); t290358; });
(void)({ const Value t290359 = f3_118920; ({ const Value t290360[] = {v_118919}; invoke(t290359, NM(4058), SITE(196194), t290360, uint32_t(1)); }); });
(void)({ const Value t290361 = v_118919; ({ const Value t290362[] = {get(h4_118916, NM(575), SITE(196195))}; invoke(t290361, NM(4058), SITE(196196), t290362, uint32_t(1)); }); });
(void)({ Value t290364 = get(get(h4_118916, NM(575), SITE(196197)), NM(886), SITE(196198)); ({ const double t290363 = (1.0 / std::sqrt(num(add(Value(1.0), e_118922->v)))); set(t290364, NM(114), Value(t290363), SITE(196199)); t290363; }); });
}
}
}
}
return h4_118916;
}
// function 185394
Value w22227(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119508 = c.fn->held_()[0]; const Value m3_119509 = c.fn->held_()[1]; const Value u_119511 = c.fn->held_()[2];  Value p_119512 = c[0]; 
return ({ const Value t292358[] = {p_119512, G23_119508, m3_119509, u_119511}; call(G.floor8_6390, undefined, t292358, uint32_t(4)); });
}
// on12 185532
Value w22246(const Call& c) { (void)c;     Value t_119543 = c[0]; Value a2_119544 = c[1]; Value b_119545 = c[2]; 
return Value((less(t_119543, a2_119544, 3) && less(t_119543, b_119545, 0)));
}
// lid5 185540
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value p_119553 = c[0]; Value h4_119554 = c[1]; 
(void)({ const Value t292400 = p_119553; ({ const Value t292401[] = {glue({TX(89), Value(((-0.17) * num(h4_119554))), TX(17394), Value((0.2 * num(h4_119554))), TX(67), Value((0.17 * num(h4_119554))), TX(11870)}), TX(17395), G.INK16_6411, Value(0.006)}; invoke(t292400, NM(473), SITE(198219), t292401, uint32_t(4)); }); });
(void)({ const Value t292402 = p_119553; ({ const Value t292403[] = {Value(0.0), Value((0.14 * num(h4_119554))), Value((0.03 * num(h4_119554))), TX(17048), G.INK16_6411, Value(0.005)}; invoke(t292402, NM(171), SITE(198220), t292403, uint32_t(6)); }); });
return undefined;
}
// cam 186365
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119976 = c[0]; 
Value l_119977 = ({ const Value t293400 = G.lot3_6479; ({ const Value t293401[] = {c2_119976}; invoke(t293400, NM(1037), SITE(198822), t293401, uint32_t(1)); }); }); Value e_119978 = ({ const Value t293402 = G.lot3_6479; ({ const Value t293403[] = {l_119977}; invoke(t293402, NM(101), SITE(198823), t293403, uint32_t(1)); }); }); double f3_119979 = Jmin(1.0, ({ Value t293404 = get(c2_119976, NM(296), SITE(198824)); (num(t293404) / num(add(e_119978, Value(2.4)))); }));
if (truthy(get(c2_119976, NM(433), SITE(198825)))) {
return made(SHAPE(288), {Value((num(e_119978) / 2.0)), Value(f3_119979)});
}
Value at19_119980 = ({ const Value t293405 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t293406[] = {Value(function(w22364, "", 2, {l_119977, c2_119976}, 2)), Value(0.0)}; invoke(t293405, NM(132), SITE(198826), t293406, uint32_t(2)); }); }); Value u_119981 = ({ const Value t293407[] = {get(c2_119976, NM(174), SITE(198827)), Value((G.SIGN3_6477 + 0.1)), Value((G.SIGN3_6477 + 1.9))}; call(G.st3_6442, undefined, t293407, uint32_t(3)); }); double z_119982 = Jmax(0.6, f3_119979);
return made(SHAPE(288), {({ const Value t293408[] = {at19_119980, ({ const Value t293409[] = {Value((num(get(element(l_119977, 3.0), NM(302), SITE(198828))) - 0.6)), Value(0.0), e_119978}; call(G.clamp60_6439, undefined, t293409, uint32_t(3)); }), u_119981}; call(G.mix31_6440, undefined, t293408, uint32_t(3)); }), ({ const Value t293410[] = {Value(1.0), Value(z_119982), u_119981}; call(G.mix31_6440, undefined, t293410, uint32_t(3)); })});
}
// box11 187086
Value f22454(Value a2_120313, Value b_120314, Value c3_120315, Value d_120316, Value col_120317, Value x_120295) { Globals& G = *now_; 
(void)({ const Value t294526 = col_120317; set(x_120295, NM(27), t294526, SITE(199768)); t294526; });
(void)({ const Value t294527 = x_120295; ({ const Value t294528[] = {a2_120313, b_120314, c3_120315, d_120316}; invoke(t294527, NM(46), SITE(199769), t294528, uint32_t(4)); }); });
(void)({ const Value t294529 = G.INK18_6494; set(x_120295, NM(289), t294529, SITE(199770)); t294529; });
(void)({ const double t294530 = 1.0; set(x_120295, NM(290), Value(t294530), SITE(199771)); t294530; });
(void)({ const Value t294531 = x_120295; ({ const Value t294532[] = {a2_120313, b_120314, c3_120315, d_120316}; invoke(t294531, NM(607), SITE(199772), t294532, uint32_t(4)); }); });
return undefined;
}
// function 187473
Value w22485(const Call& c) { (void)c;   const Value e_120557 = c.fn->held_()[0]; const Value q2_120555 = c.fn->held_()[1];  Value p_120558 = c[0]; 
return ({ const Value t295118 = p_120558; ({ const Value t295119[] = {Value((-0.078)), Value((-0.045)), Value(function(w22486, "", 1, {e_120557}, 2)), Value((0.1 - (0.05 * num(q2_120555)))), Value(0.0262)}; invoke(t295118, NM(638), SITE(200286), t295119, uint32_t(5)); }); });
}
// j 188240
double f22602(double i_120943, Value n3_120934, Value W9_120938) { Globals& G = *now_; 
return (((num(({ const Value t296115[] = {Value(i_120943), n3_120934, Value(7.0)}; call(G.hash_268, undefined, t296115, uint32_t(3)); })) - 0.5) * num(W9_120938)) * 0.12);
}
// live 188799
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p_121331 = c[0]; Value t_121332 = c[1]; 
bool dead2_121333 = less(t_121332, Value(1.9), 1); Value on14_121334 = ({ const Value t296962[] = {Value((1.0 - ((num(t_121332) - 1.9) * 6.0)))}; call(G.clamp64_6568, undefined, t296962, uint32_t(1)); }); double hit3_121335 = ({ double t296963 = (1.0 - (std::fabs((num(t_121332) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t296963), (1.0 - (std::fabs((num(t_121332) - 4.37)) * 9.0))); });
(void)({ const Value t296964[] = {p_121331, Value(3.95), TX(2776), made(SHAPE(3091), {t_121332, Value((-1.0)), (less(t_121332, Value(5.0), 0) ? TX(1400) : TX(1385)), (less(t_121332, Value(5.0), 0) ? Value(0.0) : TX(1143))})}; call(G.man2_6577, undefined, t296964, uint32_t(4)); });
(void)({ const Value t296965[] = {p_121331, Value(1.55), TX(17918), made(SHAPE(3092), {TX(4385), TX(17919), TX(16986), Value(1.0), TX(17920), TX(16985), G.L_6575, t_121332, TX(1080), (less(t_121332, Value(3.2), 0) ? made(SHAPE(1706), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t296966[] = {Value((num(t_121332) * 13.0))}; call(G.sin10_6572, undefined, t296966, uint32_t(1)); }))) * (dead2_121333 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_121332, Value(4.9), 0) ? made(SHAPE(1706), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_121335)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1706), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t296967[] = {Value((num(t_121332) * 9.0))}; call(G.sin10_6572, undefined, t296967, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6577, undefined, t296965, uint32_t(4)); });
(void)({ const Value t296968 = p_121331; ({ const Value t296969[] = {Value(1.85), Value(0.0), Value(function(w22677, "", 1, {Value(dead2_121333), Value(hit3_121335), on14_121334}, 2))}; invoke(t296968, NM(638), SITE(201384), t296969, uint32_t(3)); }); });
if (dead2_121333) {
(void)({ const Value t296970[] = {p_121331, t_121332, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t296971[] = {Value(((num(t_121332) - 1.9) * 2.0))}; call(G.clamp64_6568, undefined, t296971, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6584, undefined, t296970, uint32_t(11)); });
}
return undefined;
}
// live 190532
Value w22935(const Call& c) { Globals& G = *now_; (void)c;     Value p_122102 = c[0]; Value t_122103 = c[1]; Value q2_122104 = c[2]; 
Value all6_122105 = ({ const Value t298934 = q2_122104; ({ const Value t298935[] = {TX(15136)}; invoke(t298934, NM(84), SITE(202307), t298935, uint32_t(1)); }); });
if (truthy(({ const Value t298936 = q2_122104; ({ const Value t298937[] = {TX(18211), TX(3224)}; invoke(t298936, NM(4479), SITE(202308), t298937, uint32_t(2)); }); }))) {
{
(void)({ const Value t298938 = p_122102; ({ const Value t298939[] = {Value(2.12), Value(0.745), Value(function(w22936, "", 1, {}, 2))}; invoke(t298938, NM(638), SITE(202309), t298939, uint32_t(3)); }); });
(void)({ const Value t298940 = p_122102; ({ const Value t298941[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t298940, NM(61), SITE(202310), t298941, uint32_t(7)); }); });
(void)({ const Value t298942 = p_122102; ({ const Value t298943[] = {TX(18212), Value(2.77), Value(0.79), Value(0.07), TX(18213)}; invoke(t298942, NM(174), SITE(202311), t298943, uint32_t(5)); }); });
}
}
(void)({ const Value t298944 = q2_122104; ({ const Value t298945[] = {p_122102, t_122103, TX(15136), Value(0.62), made(SHAPE(636), {TX(1400)})}; invoke(t298944, NM(2205), SITE(202312), t298945, uint32_t(5)); }); });
(void)({ const Value t298946 = q2_122104; ({ const Value t298947[] = {p_122102, t_122103, TX(3160), Value(1.9), made(SHAPE(3137), {TX(1125), TX(1078), Value(1.0)})}; invoke(t298946, NM(2205), SITE(202313), t298947, uint32_t(5)); }); });
(void)({ const Value t298948 = q2_122104; ({ const Value t298949[] = {p_122102, t_122103, TX(2650), Value((truthy(all6_122105) ? 3.45 : 3.35)), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t298948, NM(2205), SITE(202314), t298949, uint32_t(5)); }); });
return undefined;
}
// function 190636
Value w22957(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122143 = c.fn->held_()[0];  Value p2_122153 = c[0]; 
(void)({ const Value t299086 = p2_122153; ({ const Value t299087[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4701), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299086, NM(61), SITE(202378), t299087, uint32_t(8)); }); });
(void)({ const Value t299088 = p2_122153; ({ const Value t299089[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t299090 = p2_122153; ({ const Value t299091[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18184)}), listed({Value(0.4), TX(18237)}), listed({Value(1.0), TX(18238)})}; invoke(t299090, NM(127), SITE(202379), t299091, uint32_t(7)); }); }), Value(0.0)}; invoke(t299088, NM(61), SITE(202380), t299089, uint32_t(6)); }); });
(void)({ const Value t299092 = p2_122153; ({ const Value t299093[] = {Value(0.15), Value(0.055), Value(function(w22958, "", 1, {q2_122143}, 2))}; invoke(t299092, NM(638), SITE(202381), t299093, uint32_t(3)); }); });
(void)({ const Value t299094[] = {p2_122153, Value(0.15), Value(0.225), TX(18145)}; call(G.magnet_6667, undefined, t299094, uint32_t(4)); });
return undefined;
}
// function 190639
Value w22958(const Call& c) { (void)c;   const Value q2_122143 = c.fn->held_()[0];  Value p3_122154 = c[0]; 
return ({ const Value t299095 = p3_122154; ({ const Value t299096[] = {({ const Value t299100 = ({ Value t299098; t299098 = ({ const Value t299099 = get(q2_122143, NM(1077), SITE(202382)); if (t299099.none()) goto L299097; get(t299099, NM(532), SITE(202383)); }); L299097: t299098; }); !t299100.none() ? t299100 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(986), {({ const Value t299104 = ({ Value t299102; t299102 = ({ const Value t299103 = get(q2_122143, NM(1077), SITE(202384)); if (t299103.none()) goto L299101; get(t299103, NM(1232), SITE(202385)); }); L299101: t299102; }); !t299104.none() ? t299104 : Value(0.0); }), Value(2.0)})}; invoke(t299095, NM(1146), SITE(202386), t299096, uint32_t(5)); }); });
}
// back 191015
Value w23027(const Call& c) { Globals& G = *now_; (void)c;     Value p_122301 = c[0]; Value w_122302 = c[1]; Value h4_122303 = c[2]; 
(void)({ const Value t299612[] = {p_122301, w_122302, h4_122303, made(SHAPE(3164), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6659, undefined, t299612, uint32_t(4)); });
(void)({ const Value t299613[] = {p_122301, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6638, undefined, t299613, uint32_t(5)); });
(void)({ const Value t299614 = p_122301; ({ const Value t299615[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18142)}; invoke(t299614, NM(61), SITE(202592), t299615, uint32_t(5)); }); });
(void)({ const Value t299616 = p_122301; ({ const Value t299617[] = {TX(4462), Value(4.92), Value(1.36), Value(0.13), TX(4133)}; invoke(t299616, NM(174), SITE(202593), t299617, uint32_t(5)); }); });
(void)({ const Value t299618 = p_122301; ({ const Value t299619[] = {TX(18340), Value(4.92), Value(1.19), Value(0.085), TX(17752)}; invoke(t299618, NM(174), SITE(202594), t299619, uint32_t(5)); }); });
(void)({ const Value t299620[] = {p_122301, w_122302, TX(18341), Value(0.3)}; call(G.tarmac2_6588, undefined, t299620, uint32_t(4)); });
return undefined;
}
// back 191074
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value p_122327 = c[0]; Value w_122328 = c[1]; Value h4_122329 = c[2]; Value q2_122330 = c[3]; 
(void)({ const Value t299698[] = {p_122327, Value((-0.1)), add(w_122328, Value(0.2)), add(h4_122329, Value(0.2)), TX(17579)}; call(G.block7_6589, undefined, t299698, uint32_t(5)); });
(void)({ const Value t299699 = p_122327; ({ const Value t299700[] = {Value((-0.1)), Value((-2.0)), add(w_122328, Value(0.2)), Value(2.0), ({ const Value t299701 = p_122327; ({ const Value t299702[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18362)}), listed({Value(1.0), TX(18363)})}; invoke(t299701, NM(127), SITE(202620), t299702, uint32_t(6)); }); }), Value(0.0)}; invoke(t299699, NM(61), SITE(202621), t299700, uint32_t(6)); }); });
(void)({ const Value t299703 = p_122327; ({ const Value t299704[] = {Value(2.35), Value(1.35), Value(function(w23037, "", 1, {}, 2))}; invoke(t299703, NM(638), SITE(202622), t299704, uint32_t(3)); }); });
(void)({ const Value t299705 = p_122327; ({ const Value t299706[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t299707 = p_122327; ({ const Value t299708[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18334)}), listed({Value(1.0), TX(18333)})}; invoke(t299707, NM(127), SITE(202623), t299708, uint32_t(6)); }); }), TX(18151), Value(0.0), Value(0.06)}; invoke(t299705, NM(61), SITE(202624), t299706, uint32_t(8)); }); });
(void)({ const Value t299709 = p_122327; ({ const Value t299710[] = {Value(0.22), Value(0.0), Value(function(w23038, "", 1, {}, 2))}; invoke(t299709, NM(638), SITE(202625), t299710, uint32_t(3)); }); });
if (truthy(get(q2_122330, NM(1077), SITE(202626)))) {
(void)({ const Value t299711[] = {p_122327, get(q2_122330, NM(1077), SITE(202627)), Value(4.4), Value(1.0)}; call(G.auto_6581, undefined, t299711, uint32_t(4)); });
}
return undefined;
}
// function 191555
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122559 = c[0]; Value w_122560 = c[1]; Value h4_122561 = c[2]; 
(void)({ const Value t300303[] = {p_122559, w_122560, h4_122561, made(SHAPE(3193), {Value(0.42), listed({TX(18440), TX(18441)}), listed({TX(18442), TX(18443)}), TX(18444), TX(18445)})}; call(G.FAR15_6674, undefined, t300303, uint32_t(4)); });
return undefined;
}
// function 191821
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value p_122743 = c[0]; Value w_122744 = c[1]; Value h4_122745 = c[2]; 
(void)({ const Value t300780[] = {p_122743, w_122744, h4_122745, TX(5027)}; call(G.speck2_6677, undefined, t300780, uint32_t(4)); });
{ double i_122746 = 0.0;
for (; (i_122746 < 90.0); (i_122746 = (i_122746 + 1.0))) {
{
double a2_122747 = (num(({ const Value t300782[] = {Value(1.0), Value(i_122746)}; call(G.hash_268, undefined, t300782, uint32_t(2)); })) * num(w_122744)); double b_122748 = (num(({ const Value t300783[] = {Value(2.0), Value(i_122746)}; call(G.hash_268, undefined, t300783, uint32_t(2)); })) * num(h4_122745));
(void)({ const Value t300784 = p_122743; ({ const Value t300785[] = {listed({listed({Value(a2_122747), Value((b_122748 - 0.04))}), listed({Value((a2_122747 + (0.03 * (num(({ const Value t300786[] = {Value(3.0), Value(i_122746)}; call(G.hash_268, undefined, t300786, uint32_t(2)); })) - 0.5)))), Value((b_122748 + 0.05))})}), (truthy(Jmod(i_122746, 3.0)) ? TX(18532) : TX(18533)), Value(0.005)}; invoke(t300784, NM(117), SITE(203115), t300785, uint32_t(3)); }); });
}
} }
(void)({ const Value t300787 = p_122743; ({ const Value t300788[] = {Value(0.12), Value((num(h4_122745) * 0.72)), Value(function(w23173, "", 1, {}, 2)), Value((-0.3))}; invoke(t300787, NM(638), SITE(203116), t300788, uint32_t(4)); }); });
return undefined;
}
// what 191845
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122766 = c[0]; Value h4_122767 = c[1]; 
(void)({ const Value t300823 = p2_122766; ({ const Value t300824[] = {TX(18538), TX(18173), G.INK22_6622, Value(0.003)}; invoke(t300823, NM(473), SITE(203140), t300824, uint32_t(4)); }); });
{ double i_122768 = 0.0;
for (; (i_122768 < 4.0); (i_122768 = (i_122768 + 1.0))) {
(void)({ const Value t300826 = p2_122766; ({ const Value t300827[] = {listed({listed({Value((0.12 + (i_122768 * 0.01))), Value(((-0.58) + (i_122768 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122768 * 0.06)))})}), TX(18539), Value(0.004)}; invoke(t300826, NM(117), SITE(203141), t300827, uint32_t(3)); }); });
} }
(void)({ const Value t300828 = p2_122766; ({ const Value t300829[] = {listed({listed({add(element(h4_122767, 0.0), Value(0.02)), Value((num(element(h4_122767, 1.0)) - 0.06))}), listed({add(element(h4_122767, 0.0), Value(0.24)), add(element(h4_122767, 1.0), Value(0.1))})}), TX(1867), Value(0.008)}; invoke(t300828, NM(496), SITE(203142), t300829, uint32_t(3)); }); });
(void)({ const Value t300830 = p2_122766; ({ const Value t300831[] = {listed({listed({add(element(h4_122767, 0.0), Value(0.06)), add(element(h4_122767, 1.0), Value(0.08))}), listed({add(element(h4_122767, 0.0), Value(0.28)), Value((num(element(h4_122767, 1.0)) - 0.04))})}), TX(1867), Value(0.008)}; invoke(t300830, NM(496), SITE(203143), t300831, uint32_t(3)); }); });
return undefined;
}
// function 191908
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122807 = c[0]; 
(void)({ const Value t300925 = p3_122807; ({ const Value t300926[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17435), G.INK22_6622, Value(0.003)}; invoke(t300925, NM(124), SITE(203193), t300926, uint32_t(4)); }); });
(void)({ const Value t300927 = p3_122807; ({ const Value t300928[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1867), Value(0.012)}; invoke(t300927, NM(496), SITE(203194), t300928, uint32_t(3)); }); });
return undefined;
}
// draw 192423
Value w23293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(203646)))) {
(void)({ const Value t301692 = self; invoke(t301692, NM(4471), SITE(203647), nullptr, uint32_t(0)); });
}
Value E2_123122 = get(self, NM(679), SITE(203648)); Value x_123123 = get(self, NM(7), SITE(203649)); Value t_123124 = get(self, NM(174), SITE(203650)); Value p_123125 = ({ const Value t301693[] = {x_123123, get(self, NM(1424), SITE(203651))}; construct(G.Pen9_6620, t301693, uint32_t(2)); }); Value at19_123126 = Value(function(w23294, "at19", 1, {p_123125, self}, 2));
(void)({ const Value t301694 = x_123123; ({ const Value t301695[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301694, NM(118), SITE(203652), t301695, uint32_t(6)); }); });
(void)({ const Value t301696 = TX(493); set(x_123123, NM(468), t301696, SITE(203653)); t301696; });
(void)({ const double t301697 = 1.0; set(x_123123, NM(30), Value(t301697), SITE(203654)); t301697; });
(void)({ const Value t301698 = x_123123; ({ const Value t301699[] = {get(self, NM(456), SITE(203655)), Value(0.0), Value(0.0)}; invoke(t301698, NM(47), SITE(203656), t301699, uint32_t(3)); }); });
(void)({ const Value t301700[] = {Value(function(w23295, "", 1, {E2_123122, t_123124, self}, 2))}; call(at19_123126, undefined, t301700, uint32_t(1)); });
(void)({ const Value t301701 = TX(2070); set(x_123123, NM(468), t301701, SITE(203657)); t301701; });
(void)({ const Value t301702 = x_123123; ({ const Value t301703[] = {get(self, NM(189), SITE(203658)), Value(0.0), Value(0.0)}; invoke(t301702, NM(47), SITE(203659), t301703, uint32_t(3)); }); });
(void)({ const Value t301704 = TX(493); set(x_123123, NM(468), t301704, SITE(203660)); t301704; });
if (truthy(get(E2_123122, NM(159), SITE(203661)))) {
(void)({ const Value t301705[] = {Value(function(w23296, "", 1, {E2_123122, t_123124, self}, 2))}; call(at19_123126, undefined, t301705, uint32_t(1)); });
}
return undefined;
}
// function 192944
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123420 = c[0]; 
(void)({ const Value t302566 = p2_123420; ({ const Value t302567[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4162), G.INK23_6705, Value(0.006)}; invoke(t302566, NM(124), SITE(204490), t302567, uint32_t(4)); }); });
return undefined;
}
// function 193432
Value w23475(const Call& c) { Globals& G = *now_; (void)c;   const double a2_123706 = num(c.fn->held_()[0]); const Value i_123703 = c.fn->held_()[1]; const Value coat3_123705 = c.fn->held_()[2];  Value p2_123707 = c[0]; 
return ({ const Value t303202 = p2_123707; ({ const Value t303203[] = {Value(a2_123706), Value((G.FAR16_6711 + 0.12)), Value(function(w23476, "", 1, {i_123703, coat3_123705, Value(a2_123706)}, 2)), Value(0.0), Value(0.7)}; invoke(t303202, NM(638), SITE(204745), t303203, uint32_t(5)); }); });
}
// low8 193591
Value w23508(const Call& c) { (void)c;     Value v_123773 = c[0]; 
return (less(v_123773, Value(15.0), 0) ? TX(3021) : (less(v_123773, Value(38.0), 0) ? TX(117) : TX(2)));
}
// wall 194246
Value w23679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_124130 = get(self, NM(103), SITE(206420)); Value o_124131 = get(s2_124130, NM(159), SITE(206421)); Value raced3_124132 = ({ const Value t304815 = ({ Arr* t304809 = array(1); spread(t304809, ({ const Value t304810[] = {({ const Value t304813 = ({ const Value t304811 = global(NM(50), SITE(206422)); ({ const Value t304812[] = {get(s2_124130, NM(2289), SITE(206423))}; invoke(t304811, NM(1419), SITE(206424), t304812, uint32_t(1)); }); }); ({ const Value t304814[] = {Value(function(w23680, "", 1, {}, 2))}; invoke(t304813, NM(206), SITE(206425), t304814, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206426)), t304810, uint32_t(1)); })); Value{t304809}; }); ({ const Value t304816[] = {Value(function(w23682, "", 2, {}, 2))}; invoke(t304815, NM(78), SITE(206427), t304816, uint32_t(1)); }); }); bool won_124133 = less(lengthOf(get(o_124131, NM(107), SITE(206428)), SITE(206429)), Value(0.0), 1);
(void)({ const Value t304817 = get(self, NM(101), SITE(206430)); ({ const Value t304818[] = {made(SHAPE(3276), {glue({get(s2_124130, NM(516), SITE(206431)), TX(67), get(o_124131, NM(652), SITE(206432)), TX(67), raced3_124132, TX(67), get(o_124131, NM(107), SITE(206433))}), raced3_124132, (won_124133 ? lengthOf(get(s2_124130, NM(2294), SITE(206434)), SITE(206435)) : Value(0.0)), glue({TX(19116), (truthy(lengthOf(raced3_124132, SITE(206437))) ? glue({TX(19117), lengthOf(raced3_124132, SITE(206436)), TX(19118)}) : TX(19119)), TX(19120), (won_124133 ? TX(19121) : TX(2))})})}; invoke(t304817, NM(691), SITE(206438), t304818, uint32_t(1)); }); });
return TX(19122);
}
// function 194258
Value w23689(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124149 = c[0]; 
return ({ const Value t304857 = self; ({ const Value t304858[] = {add(TX(19126), get(g_124149, NM(107), SITE(206467))), get(g_124149, NM(107), SITE(206468)), Value(toStr(lengthOf(get(g_124149, NM(100), SITE(206469)), SITE(206470)))), TX(2), Value(function(w23690, "", 0, {g_124149}, 2))}; invoke(t304857, NM(4510), SITE(206471), t304858, uint32_t(5)); }); });
}
// side 194346
Value w23723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_124206 = c[0]; 
double h4_124207 = 5.0;
for (Walk t305131(who3_124206); t305131.next();) { Value c2_124208 = t305131.now();
(void)(h4_124207 = double(u32(num(({ double t305134 = (h4_124207 * 31.0); add(Value(t305134), ({ const Value t305132 = c2_124208; ({ const Value t305133[] = {Value(0.0)}; invoke(t305132, NM(738), SITE(206725), t305133, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_124207, 7.0) - 3.0) / 9.0));
}
// function 194401
Value w23738(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124236 = c[0]; 
return ({ const Value t305211 = ({ const Value t305210 = ({ const Value t305209 = ({ Value t305208 = G.cars5_6788; element(t305208, get(c2_124236, NM(532), SITE(206782))); }); !truthy(t305209) ? t305209 : Value(less(get(c2_124236, NM(532), SITE(206783)), Value((-10.0)), 0)); }); !truthy(t305210) ? t305210 : Value(!truthy(get(c2_124236, NM(2161), SITE(206784)))); }); !truthy(t305211) ? t305211 : Value(!truthy(get(c2_124236, NM(2148), SITE(206785)))); });
}
// tankful 194687
Value w23766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124274 = c[0]; 
Value l_124275 = (((({ Value t305343 = G.filled2_6831; equal(t305343, get(G.S43_6810, NM(532), SITE(206949))); }) && ({ Value t305344 = get(G.S43_6810, NM(2542), SITE(206950)); equal(t305344, get(G.S43_6810, NM(532), SITE(206951))); })) && less(get(get(G.host4_6791, NM(219), SITE(206952)), NM(2596), SITE(206953)), Value(0.0), 1)) ? get(get(G.host4_6791, NM(219), SITE(206943)), NM(2596), SITE(206944)) : (less(({ Value t305342 = G.tanks_6832; element(t305342, get(G.S43_6810, NM(532), SITE(206948))); }), Value(0.0), 1) ? ({ Value t305340 = G.tanks_6832; element(t305340, get(G.S43_6810, NM(532), SITE(206945))); }) : Value(({ double t305341 = ((70.0 + (10.0 * chance())) / 100.0); (t305341 * (less(get(c2_124274, NM(2529), SITE(206947)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_124274, NM(755), SITE(206946))))))); }))));
(void)(G.filled2_6831 = get(G.S43_6810, NM(532), SITE(206954)));
return Value(Jmin(num(get(get(c2_124274, NM(752), SITE(206955)), NM(130), SITE(206956))), num(l_124275)));
}
// live2 195541
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207545)), NM(780), SITE(207546))));
}
// parkIt 195597
Value w23846(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_124391 = c[0]; 
if (truthy(({ const Value t306000 = ({ const bool t305998 = (!equal(get(G.S43_6810, NM(1230), SITE(207580)), TX(3063)) || G.shut2_6825); t305998 ? Value(t305998) : get(get(G.S43_6810, NM(1146), SITE(207581)), NM(411), SITE(207582)); }); truthy(t306000) ? t306000 : Value(!truthy(({ const bool t305999 = equal(get(G.S43_6810, NM(545), SITE(207583)), TX(3063)); t305999 ? Value(t305999) : stop2_124391; }))); }))) {
return undefined;
}
if (truthy(({ const Value t306002 = stop2_124391; !truthy(t306002) ? t306002 : Value((less(get(get(G.host4_6791, NM(219), SITE(207584)), NM(2543), SITE(207585)), Value(0.0), 1) || (std::fabs(num(({ const Value t306001 = get(get(G.host4_6791, NM(219), SITE(207586)), NM(1992), SITE(207587)); truthy(t306001) ? t306001 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t306003 = G.host4_6791; ({ const Value t306004[] = {TX(5102)}; invoke(t306003, NM(2539), SITE(207588), t306004, uint32_t(1)); }); });
}
(void)(G.handSelf_6912 = true);
(void)({ const Value t306005[] = {Value(true)}; call(G.takes2_6922, undefined, t306005, uint32_t(1)); });
(void)(G.handOn_6909 = Value(true));
(void)(G.pulled_6914 = false);
(void)(G.heldIn_6929 = (truthy(stop2_124391) ? Value(0.0) : get(get(G.host4_6791, NM(219), SITE(207589)), NM(38), SITE(207590))));
(void)({ const Value t306006 = G.host4_6791; ({ const Value t306007[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(1.0)})}; invoke(t306006, NM(2539), SITE(207591), t306007, uint32_t(2)); }); });
return undefined;
}
// function 195657
Value w23849(const Call& c) { (void)c;     Value r4_124397 = c[0]; 
return ({ const Value t306029 = r4_124397; invoke(t306029, NM(1337), SITE(207608), nullptr, uint32_t(0)); });
}
// isHand 195819
Value w23878(const Call& c) { Globals& G = *now_; (void)c;     Value t_124428 = c[0]; 
return ({ const bool t306210 = (less(get(t_124428, NM(1992), SITE(207749)), Value(4.0), 1) || (equal(get(G.S43_6810, NM(1230), SITE(207750)), TX(3063)) && (({ Value t306209 = ({ const Value t306208 = global(NM(218), SITE(207751)); invoke(t306208, NM(219), SITE(207752), nullptr, uint32_t(0)); }); (num(t306209) - num(G.handAt_6910)); }) < 2500.0))); t306210 ? Value(t306210) : ((equal(get(G.S43_6810, NM(1230), SITE(207753)), TX(3063)) && equal(get(t_124428, NM(38), SITE(207754)), Value(0.0))) ? Value((!truthy(G.handOn_6909) || G.pulled_6914)) : G.handOn_6909); });
}
// function 195934
Value w23907(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195988
Value w23926(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124455 = c.fn->held_()[0];   
return ({ const Value t306388[] = {e_124455}; call(G.atLine_6997, undefined, t306388, uint32_t(1)); });
}
// noCruise 196176
Value w23935(const Call& c) { Globals& G = *now_; (void)c;     Value t_124477 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(1146), SITE(208044)), NM(411), SITE(208045))) ? TX(2) : (!less(get(t_124477, NM(2543), SITE(208043)), Value(0.0), 1) ? TX(19297) : ((less(get(t_124477, NM(38), SITE(208040)), Value(0.0), 0) || (equal(get(t_124477, NM(38), SITE(208041)), Value(0.0)) && !truthy(get(t_124477, NM(2608), SITE(208042))))) ? TX(19298) : ((Jround(num(get(t_124477, NM(1992), SITE(208039)))) < 20.0) ? glue({TX(19299), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(208036)))))), TX(67), get(G.U_21, NM(126), SITE(208037)), TX(2979)}) : (less(get(G.S43_6810, NM(392), SITE(208038)), Value(0.02), 1) ? TX(19300) : TX(2))))));
}
// line9 196380
Value w23967(const Call& c) { Globals& G = *now_; (void)c;     Value k_124500 = c[0]; Value name_124501 = c[1]; Value right3_124502 = c[2]; Value t306612 = c[3]; if (t306612.undef()) t306612 = TX(2); Value note2_124503 = t306612; Value t306613 = c[4]; if (t306613.undef()) t306613 = TX(2); Value mark3_124504 = t306613; 
return glue({TX(19319), (equal(G.openK_7041, k_124500) ? TX(19320) : TX(2)), TX(19321), mark3_124504, TX(14163), name_124501, TX(66), (truthy(note2_124503) ? ({ const Value t306614[] = {k_124500, name_124501}; call(G.infoOf_7054, undefined, t306614, uint32_t(2)); }) : TX(2)), TX(18961), right3_124502, TX(2849), ({ const Value t306615[] = {k_124500, note2_124503}; call(G.noteOf_7055, undefined, t306615, uint32_t(2)); })});
}
// function 196445
Value w23995(const Call& c) { (void)c;     Value d_124574 = c[0]; 
return get(d_124574, NM(91), SITE(208243));
}
// function 196501
Value w24037(const Call& c) { (void)c;     Value a2_124627 = c[0]; 
return add(TX(19585), element(a2_124627, 1.0));
}
// RUMBLES 196512
Value w24042(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124643 = ({ const Value t307066 = G.rum_7199; invoke(t307066, NM(923), SITE(208534), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7200, NM(220), SITE(208536))) ? TX(19596) : (truthy(c2_124643) ? TX(19597) : (equal(c2_124643, null) ? TX(19598) : (truthy(get(G.rum_7199, NM(3876), SITE(208535))) ? TX(19599) : TX(19600)))));
}
// race 196652
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6810, NM(57), SITE(208726)), Value(2.0)) && !truthy(get(G.S43_6810, NM(1903), SITE(208727)))) && equal(get(G.S43_6810, NM(1914), SITE(208728)), TX(3004))) && equal(get(G.S43_6810, NM(2564), SITE(208729)), Value(1.0))) && !truthy(get(G.S43_6810, NM(1895), SITE(208730)))));
}
// function 197006
Value w24123(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7112 = Value(0.0));
if (truthy(({ const Value t307768 = G.sheet9_7036; !truthy(t307768) ? t307768 : Value(!equal(G.sheet9_7036, TX(3249))); }))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// wheelKey 197561
Value w24224(const Call& c) { Globals& G = *now_; (void)c;     Value k_124837 = c[0]; 
return ({ const Value t308072 = ({ const Value t308067 = ({ const Value t308066 = ({ const Value t308065 = get(G.tour_7129, NM(2540), SITE(209407)); truthy(t308065) ? t308065 : ({ const Value t308064 = ({ const Value t308063 = get(G.tour_7129, NM(2652), SITE(209408)); !truthy(t308063) ? t308063 : Value(!equal(k_124837, TX(19780))); }); !truthy(t308064) ? t308064 : Value(!equal(k_124837, TX(19781))); }); }); !truthy(t308066) ? t308066 : element(G.HANDS2_7165, k_124837); }); !truthy(t308067) ? t308067 : Value(equal(get(G.S43_6810, NM(545), SITE(209409)), TX(3063))); }); !truthy(t308072) ? t308072 : ({ const Value t308068 = G.tour_7129; ({ const Value t308069[] = {k_124837, (truthy(({ const Value t308070 = G.held5_7167; ({ const Value t308071[] = {k_124837}; invoke(t308070, NM(84), SITE(209410), t308071, uint32_t(1)); }); })) ? element(G.HANDS2_7165, k_124837) : Value(0.0))}; invoke(t308068, NM(737), SITE(209411), t308069, uint32_t(2)); }); }); });
}
// function 197727
Value w24248(const Call& c) { (void)c;     Value e_124873 = c[0]; 
return Value(!truthy(({ const Value t308281 = e_124873; ({ const Value t308282[] = {TX(19815)}; invoke(t308281, NM(2579), SITE(209541), t308282, uint32_t(1)); }); })));
}
// function 197793
Value w24274(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6905, undefined, nullptr, uint32_t(0));
}
// function 197796
Value w24280(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308376[] = {Value(false)}; call(G.horn2_6936, undefined, t308376, uint32_t(1)); });
}
// upWord 198164
Value w24325(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124946 = (truthy(({ const Value t308615 = get(G.body2_6784, NM(18), SITE(209798)); ({ const Value t308616[] = {TX(5059)}; invoke(t308615, NM(2097), SITE(209799), t308616, uint32_t(1)); }); })) ? ({ const Value t308612 = G.pad2_7200; ({ const Value t308613[] = {element(({ const Value t308614[] = {get(get(G.pad2_7200, NM(16), SITE(209795)), NM(145), SITE(209796))}; call(G.codes_5630, undefined, t308614, uint32_t(1)); }), 0.0)}; invoke(t308612, NM(91), SITE(209797), t308613, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124946) ? glue({b_124946, TX(19844)}) : TX(19845));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)f392, "mould.js:28 watch2"},
{(const void*)w411, "mould.js:40 fillText"},
{(const void*)f470, "waterface.js:21 put7"},
{(const void*)f480, "waterface.js:40 skyAt2"},
{(const void*)f488, "germanyview.js:106 f0"},
{(const void*)f523, "germanydom.js:98 mast"},
{(const void*)f527, "pumproofs.js:57 plate3"},
{(const void*)f538, "alpsview.js:14 X"},
{(const void*)f601, "germanyland.js:149 h4"},
{(const void*)w603, "germanyland.js:154 function"},
{(const void*)w604, "bends.js:11 raceBends"},
{(const void*)f706, "road.js:32 next3"},
{(const void*)f717, "road.js:43 room9"},
{(const void*)w722, "road.js:48 function"},
{(const void*)w808, "gallery.js:17 function"},
{(const void*)f831, "townfolk.js:46 townPieces"},
{(const void*)w896, "roadcars.js:101 function"},
{(const void*)f944, "massif.js:35 at19"},
{(const void*)f1102, "fauna.js:181 toe"}, {(const void*)w1102, "fauna.js:181 toe"},
{(const void*)f1117, "fauna.js:196 limbs"},
{(const void*)w1205, "stationroom.js:81 function"},
{(const void*)w1277, "roadstop.js:65 function"},
{(const void*)g1340, "stationlocal.js:14 hop"}, {(const void*)w1340, "stationlocal.js:14 hop"},
{(const void*)w1345, "stationlocal.js:53 function"},
{(const void*)w1346, "stationlocal.js:53 function"},
{(const void*)w1477, "stationlocal.js:128 function"},
{(const void*)g1535, "stationlocal.js:170 function"}, {(const void*)w1535, "stationlocal.js:170 function"},
{(const void*)g1548, "stationwild.js:17 function"}, {(const void*)w1548, "stationwild.js:17 function"},
{(const void*)w1593, "stationwild.js:33 function"},
{(const void*)g1707, "stationrest.js:51 function"}, {(const void*)w1707, "stationrest.js:51 function"},
{(const void*)g1781, "stationmoonrest.js:27 function"}, {(const void*)w1781, "stationmoonrest.js:27 function"},
{(const void*)g1816, "stationmoonrest.js:46 function"}, {(const void*)w1816, "stationmoonrest.js:46 function"},
{(const void*)g1875, "stationmoon.js:27 function"}, {(const void*)w1875, "stationmoon.js:27 function"},
{(const void*)w1891, "stationmoon.js:31 function"},
{(const void*)w1974, "cloudpaint.js:13 function"},
{(const void*)f2009, "clouds.js:237 h4"}, {(const void*)w2009, "clouds.js:237 h4"},
{(const void*)f2055, "shopwrecks.js:14 star"}, {(const void*)w2055, "shopwrecks.js:14 star"},
{(const void*)w2214, "roadpaint.js:86 function"},
{(const void*)f2238, "light.js:55 light2"},
{(const void*)w2276, "roadview.js:168 function"},
{(const void*)w2536, "roadview.js:792 function"},
{(const void*)f2603, "roadview.js:206 now5"}, {(const void*)w2603, "roadview.js:206 now5"},
{(const void*)w2665, "roadview.js:329 asphaltOf"},
{(const void*)w2766, "alpsland.js:78 function"},
{(const void*)w2913, "nevadaland.js:163 function"},
{(const void*)w3080, "africamarket.js:63 function"},
{(const void*)w3083, "africamarket.js:65 function"},
{(const void*)f3089, "africamarket.js:88 backs"},
{(const void*)f3323, "floridaview.js:322 r4"},
{(const void*)f3357, "floridaplaces.js:83 either3"},
{(const void*)f3373, "floridaplaces.js:125 mover"},
{(const void*)w3581, "mooncity.js:193 function"},
{(const void*)w3686, "moonlockview.js:107 function"},
{(const void*)f3747, "dreamview.js:100 rocket"},
{(const void*)f3785, "japankit.js:156 till2"},
{(const void*)f3795, "japankit.js:170 h4"},
{(const void*)f3888, "japantokyo.js:174 zn"}, {(const void*)w3888, "japantokyo.js:174 zn"},
{(const void*)w3930, "japantokyo.js:233 function"},
{(const void*)f4009, "japanplaces.js:11 koinobori"},
{(const void*)f4076, "coarse.js:74 banks"},
{(const void*)f4091, "bridges.js:9 drop"},
{(const void*)f4200, "earth.js:100 damp"}, {(const void*)w4200, "earth.js:100 damp"},
{(const void*)w4205, "earth.js:101 function"},
{(const void*)f4298, "sown.js:39 face7"},
{(const void*)w4307, "sown.js:48 function"},
{(const void*)w4312, "sown.js:49 function"},
{(const void*)w4402, "borewall.js:16 function"},
{(const void*)w4510, "mend.js:19 function"},
{(const void*)w4689, "form3.js:138 function"},
{(const void*)f4759, "houses.js:41 land3"},
{(const void*)f4889, "meet.js:120 at19"},
{(const void*)f4902, "gate.js:25 gates"},
{(const void*)f4911, "gate.js:28 low9"},
{(const void*)w4996, "wetland.js:17 function"},
{(const void*)w5011, "skin.js:11 function"},
{(const void*)f5207, "solid.js:108 Q6"},
{(const void*)f5247, "solid.js:147 fan2"},
{(const void*)f5320, "rear.js:19 rearOf"},
{(const void*)f5355, "fork.js:28 edge8"},
{(const void*)w5528, "board.js:142 function"},
{(const void*)f5568, "builder.js:72 answer3"}, {(const void*)w5568, "builder.js:72 answer3"},
{(const void*)f5928, "career.js:814 recordRun"},
{(const void*)f6013, "shopcal.js:7 page"},
{(const void*)f6400, "shopshed.js:169 found"},
{(const void*)w6421, "shopshed.js:199 view"},
{(const void*)w6579, "shopacts.js:47 function"},
{(const void*)w6646, "shopacts.js:162 function"},
{(const void*)w6828, "main.js:77 function"},
{(const void*)w6847, "main.js:196 function"},
{(const void*)w6967, "flat.js:2 watch"},
{(const void*)w7013, "draw.js:132 function"},
{(const void*)f7161, "dials2.js:9 vmax"},
{(const void*)w7228, "dials2.js:171 function"},
{(const void*)w7359, "dials.js:6 mix"},
{(const void*)w7609, "dials.js:448 back"},
{(const void*)w7661, "dials.js:593 function"},
{(const void*)w7744, "clocks.js:220 tank"},
{(const void*)w7761, "clocks.js:242 trip"},
{(const void*)w7765, "clocks.js:248 function"},
{(const void*)w7899, "roadshape.js:22 lanesOf"},
{(const void*)w7931, "motion.js:102 line"},
{(const void*)w8004, "loads.js:23 function"},
{(const void*)w8074, "threewheel.js:67 function"},
{(const void*)w8117, "traffic.js:97 nose"},
{(const void*)w8166, "traffic.js:196 back"},
{(const void*)w8201, "traffic.js:267 first"},
{(const void*)w8263, "traffic.js:367 back"},
{(const void*)w8339, "traffic.js:503 fit"},
{(const void*)w8374, "traffic.js:564 front"},
{(const void*)w8404, "traffic.js:623 moonrig"},
{(const void*)w8435, "traffic.js:660 back"},
{(const void*)w8460, "eight.js:12 s"},
{(const void*)w8540, "carlines.js:69 lineTo"},
{(const void*)f8572, "bones.js:22 p"},
{(const void*)w8577, "bones.js:29 function"},
{(const void*)w8666, "carart.js:1482 function"},
{(const void*)f8708, "young.js:7 D11"},
{(const void*)f8719, "young.js:16 D11"},
{(const void*)w8756, "young.js:318 dash"},
{(const void*)w8769, "young.js:447 function"},
{(const void*)w8776, "young.js:501 rear"},
{(const void*)w8809, "bikes.js:13 function"},
{(const void*)f8920, "icons.js:3 t"},
{(const void*)w8949, "icons.js:139 front"},
{(const void*)w8958, "icons.js:271 front"},
{(const void*)w9169, "hoods.js:59 draw"},
{(const void*)w9181, "hoods.js:75 draw"},
{(const void*)w9195, "hoods.js:90 draw"},
{(const void*)w9200, "hoods.js:97 draw"},
{(const void*)w9246, "room.js:41 roll"},
{(const void*)w9277, "young.js:33 door"},
{(const void*)w9431, "form.js:43 translate"},
{(const void*)w9491, "germanyview.js:73 hallig"},
{(const void*)w9504, "germanyview.js:87 function"},
{(const void*)w9514, "germanyview.js:92 function"},
{(const void*)w9524, "germanyview.js:130 dykewalk"},
{(const void*)w9630, "peoples.js:21 za"},
{(const void*)w9701, "germanystation.js:15 glow"},
{(const void*)w9911, "germanysights.js:79 abbey"},
{(const void*)w9951, "germanysights.js:149 function"},
{(const void*)w9960, "germanysights.js:172 function"},
{(const void*)w9972, "germanyland.js:12 share"},
{(const void*)w10053, "germanyregions.js:7 snowless"},
{(const void*)w10093, "germanylittles.js:32 beachboat"},
{(const void*)w10107, "germanylittles.js:59 signpost"},
{(const void*)w10145, "germanylittles.js:120 borderstone"},
{(const void*)w10170, "road.js:5 area2"},
{(const void*)w10413, "roadfine.js:78 crank6"},
{(const void*)w10493, "roadfast.js:24 car"},
{(const void*)w10578, "roadclose.js:43 function"},
{(const void*)w10586, "roadclose.js:52 function"},
{(const void*)w10628, "roadroom.js:11 sway"},
{(const void*)w10759, "roadpast.js:64 merge"},
{(const void*)w10865, "townlight.js:17 function"},
{(const void*)w10894, "roadage.js:67 looks"},
{(const void*)w11109, "figure.js:133 trundle"},
{(const void*)w11186, "moonsuit.js:20 face"},
{(const void*)w11210, "stationroom.js:42 scare"},
{(const void*)w11331, "roadstop.js:189 function"},
{(const void*)g11370, "stationlocal.js:35 function"}, {(const void*)w11370, "stationlocal.js:35 function"},
{(const void*)g11454, "stationplays.js:105 function"}, {(const void*)w11454, "stationplays.js:105 function"},
{(const void*)g11474, "stationplays.js:112 function"}, {(const void*)w11474, "stationplays.js:112 function"},
{(const void*)g11491, "stationplays.js:126 function"}, {(const void*)w11491, "stationplays.js:126 function"},
{(const void*)w11663, "stationlife.js:220 function"},
{(const void*)w11829, "shopthings.js:1 bottles"},
{(const void*)w11835, "shopthings.js:1 can"},
{(const void*)w11867, "shopthings.js:1 plate"},
{(const void*)w11993, "weather.js:50 film"},
{(const void*)w12094, "wild.js:85 function"},
{(const void*)w12111, "wild.js:120 function"},
{(const void*)w12124, "wild.js:144 funnel"},
{(const void*)f12196, "weatherview.js:180 dot4"},
{(const void*)w12503, "roadview.js:81 dyke"},
{(const void*)w12523, "roadview.js:133 crown"},
{(const void*)w12532, "roadview.js:144 bush"},
{(const void*)w12559, "roadview.js:178 poly"},
{(const void*)w12668, "alpsvillage.js:57 function"},
{(const void*)w12669, "alpsvillage.js:65 overlift"},
{(const void*)w12683, "alpsvillage.js:82 function"},
{(const void*)w12715, "alpsland.js:32 function"},
{(const void*)f12719, "alpsland.js:40 at19"},
{(const void*)w12911, "nevadaview.js:157 people2"},
{(const void*)w12934, "nevadaview.js:218 function"},
{(const void*)w13003, "nevadaview.js:301 function"},
{(const void*)w13055, "nevadaland.js:30 utahjuniper"},
{(const void*)w13129, "nevadacanyon.js:21 river"},
{(const void*)w13150, "nevadasights.js:5 wintry"},
{(const void*)w13181, "nevadasights.js:36 function"},
{(const void*)w13198, "nevadasights.js:55 balanced"},
{(const void*)w13316, "nevadalittles.js:21 table5"},
{(const void*)w13318, "nevadalittles.js:22 function"},
{(const void*)w13328, "nevadalittles.js:35 streamliner"},
{(const void*)w13351, "nevadalittles.js:70 condor"},
{(const void*)w13372, "nevadalittles.js:98 yardsale"},
{(const void*)w13430, "nevadalittles.js:162 function"},
{(const void*)w13440, "nevadalittles.js:175 horses"},
{(const void*)w13450, "nevadalittles.js:190 blowntire"},
{(const void*)w13653, "africalittles.js:44 each"},
{(const void*)w13707, "africalittles.js:89 bigfive"},
{(const void*)w13738, "africaview.js:27 function"},
{(const void*)w13798, "africaview.js:77 sandtown"},
{(const void*)w13859, "africamarket.js:13 greens"},
{(const void*)w13891, "africamarket.js:37 function"},
{(const void*)w13944, "asiaview.js:37 bloom"},
{(const void*)w13947, "asiaview.js:42 palm4"},
{(const void*)w13955, "asiaview.js:49 jungle"},
{(const void*)w13976, "asiaview.js:65 bamboo"},
{(const void*)w14031, "asiaview.js:292 tinhouses"},
{(const void*)w14043, "asiaview.js:317 fleet"},
{(const void*)w14216, "asiaplaces.js:235 function"},
{(const void*)w14344, "africaplaces.js:217 carpets"},
{(const void*)w14413, "africa.js:137 species"},
{(const void*)w14532, "asia.js:59 species"},
{(const void*)w14542, "asia.js:104 species"},
{(const void*)w14589, "floridaview.js:62 share5"},
{(const void*)w14591, "floridaview.js:112 planted2"},
{(const void*)w14633, "floridaview.js:184 function"},
{(const void*)w14782, "floridaplaces.js:149 regatta"},
{(const void*)w14790, "floridaplaces.js:158 function"},
{(const void*)w14903, "floridaplaces.js:272 castnet"},
{(const void*)w14914, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14996, "florida.js:70 species"},
{(const void*)w15041, "moonlock.js:28 function"},
{(const void*)w15057, "moonplace.js:28 function"},
{(const void*)w15138, "moontown.js:36 campus"},
{(const void*)w15171, "moontown.js:68 tower"},
{(const void*)w15172, "moontown.js:69 parasol"},
{(const void*)w15179, "moontown.js:80 hives"},
{(const void*)w15263, "mooncity.js:127 PX"},
{(const void*)w15385, "moonstation.js:23 function"},
{(const void*)w15425, "dreamview.js:25 leap2"},
{(const void*)w15491, "dream.js:11 upTo"},
{(const void*)w15562, "japankit.js:96 twigs"},
{(const void*)w15676, "japanplaces.js:12 line5"},
{(const void*)w15726, "japanplaces.js:64 squidboats"},
{(const void*)w15841, "japanlittles.js:95 streetsign"},
{(const void*)w15874, "japanlittles.js:130 deers"},
{(const void*)w15987, "track.js:32 at"},
{(const void*)f16056, "stamps.js:59 plain_"},
{(const void*)w16100, "earth.js:51 E_"},
{(const void*)f16225, "rails.js:62 place9"},
{(const void*)f16240, "rails.js:80 nose2"},
{(const void*)w16286, "sites.js:54 stall"},
{(const void*)w16536, "moon.js:53 function"},
{(const void*)f16579, "moon.js:92 wr"},
{(const void*)w16581, "moon.js:96 function"},
{(const void*)f16609, "moon.js:120 Q6"},
{(const void*)w16703, "moon.js:162 function"},
{(const void*)f16765, "moon.js:238 F6"},
{(const void*)w16770, "moon.js:240 function"},
{(const void*)w16834, "meet.js:1 canopy"},
{(const void*)f17273, "scene.js:458 at19"},
{(const void*)w17303, "sky.js:39 function"},
{(const void*)w17322, "pen.js:14 nums2"},
{(const void*)w17402, "out.js:29 function"},
{(const void*)f17429, "out.js:68 q2"},
{(const void*)w17504, "ride.js:1 Ride"},
{(const void*)w17539, "moonview.js:5 function"},
{(const void*)w17616, "sunmap.js:22 use"},
{(const void*)w17642, "others.js:23 constructor"},
{(const void*)w17659, "others.js:56 function"},
{(const void*)w17804, "view.js:150 loft_"},
{(const void*)f17873, "cab.js:75 lay5"},
{(const void*)w18399, "link.js:17 function"},
{(const void*)w18433, "wheel.js:19 ground6"},
{(const void*)w18451, "pace.js:12 airOf2"},
{(const void*)w18461, "rivals.js:27 skillOf"},
{(const void*)w18523, "eveningroad.js:46 leave"},
{(const void*)w18543, "evening.js:52 skyOf"},
{(const void*)w18616, "crowd.js:225 seated"},
{(const void*)w18623, "crowd.js:230 function"},
{(const void*)w18639, "crowd.js:250 function"},
{(const void*)w18682, "surroundlife.js:14 function"},
{(const void*)w18715, "surroundlife.js:48 function"},
{(const void*)w18760, "surroundlife.js:95 function"},
{(const void*)w18837, "surroundlife.js:176 function"},
{(const void*)w18861, "surroundlife.js:199 function"},
{(const void*)w18874, "surroundlife.js:206 run6"},
{(const void*)w18971, "surround.js:106 function"},
{(const void*)w19004, "surround.js:141 function"},
{(const void*)w19063, "surround.js:198 step"},
{(const void*)w19083, "surround.js:229 function"},
{(const void*)w19107, "surround.js:262 function"},
{(const void*)w19141, "station.js:47 credits"},
{(const void*)w19146, "station.js:67 function"},
{(const void*)w19191, "station.js:151 fetch"},
{(const void*)w19216, "station.js:204 endBed"},
{(const void*)f19508, "venue.js:108 day17"},
{(const void*)w19581, "board.js:12 first2"},
{(const void*)w19605, "board.js:99 say6"},
{(const void*)w19609, "board.js:119 function"},
{(const void*)w19610, "board.js:119 clock3"},
{(const void*)w19665, "plume.js:6 rand2"},
{(const void*)w19676, "cast.js:13 step"},
{(const void*)w19715, "reins.js:49 cross"},
{(const void*)w19731, "reins.js:102 function"},
{(const void*)w19794, "tour.js:75 function"},
{(const void*)w20058, "rumble.js:41 function"},
{(const void*)w20065, "track.js:23 y"},
{(const void*)w20099, "heat.js:34 function"},
{(const void*)w20110, "heat.js:45 again"},
{(const void*)w20128, "heat.js:98 function"},
{(const void*)w20158, "story.js:53 ask"},
{(const void*)w20194, "story.js:119 ask"},
{(const void*)w20214, "story.js:151 none"},
{(const void*)w20253, "story.js:234 then"},
{(const void*)w20377, "story.js:432 none"},
{(const void*)w20380, "story.js:435 tease"},
{(const void*)w20469, "career.js:94 kindsFor"},
{(const void*)w20497, "career.js:204 function"},
{(const void*)w20501, "career.js:211 die"},
{(const void*)w20536, "career.js:256 toRace"},
{(const void*)w20553, "career.js:302 hornsFor"},
{(const void*)w20714, "career.js:556 inspect"},
{(const void*)w20852, "career.js:889 southern"},
{(const void*)w20964, "career.js:1026 function"},
{(const void*)w21126, "shoprudy.js:6 function"},
{(const void*)w21284, "shopunder.js:10 wood3"},
{(const void*)w21314, "shopollie.js:77 function"},
{(const void*)w21331, "shopollie.js:87 function"},
{(const void*)w21362, "shopollie.js:110 function"},
{(const void*)w21375, "shopollie.js:125 function"},
{(const void*)w21402, "shopollie.js:179 at"},
{(const void*)w21626, "shophome.js:133 at"},
{(const void*)w21756, "shopshed.js:114 play"},
{(const void*)w21767, "shopshed.js:154 function"},
{(const void*)w21939, "shoplife.js:49 function"},
{(const void*)w22014, "shopsound.js:33 function"},
{(const void*)w22021, "shopsound.js:39 out"},
{(const void*)w22227, "shopdeal.js:60 function"},
{(const void*)w22246, "shopbig.js:4 on12"},
{(const void*)w22248, "shopbig.js:7 lid5"},
{(const void*)w22363, "firstplaces.js:106 cam"},
{(const void*)f22454, "firstevening.js:105 box11"},
{(const void*)w22485, "firstevening.js:168 function"},
{(const void*)f22602, "lastweek.js:48 j"},
{(const void*)w22676, "weekcard.js:82 live"},
{(const void*)w22935, "storyart.js:79 live"},
{(const void*)w22957, "storyart.js:94 function"},
{(const void*)w22958, "storyart.js:94 function"},
{(const void*)w23027, "storyart.js:126 back"},
{(const void*)w23036, "storyart.js:132 back"},
{(const void*)w23116, "storyart.js:178 function"},
{(const void*)w23172, "storyart.js:197 function"},
{(const void*)w23178, "storyart.js:199 what"},
{(const void*)w23193, "storyart.js:205 function"},
{(const void*)w23293, "storyart.js:267 draw"},
{(const void*)w23384, "roadcards.js:34 function"},
{(const void*)w23475, "roadcards.js:103 function"},
{(const void*)w23508, "careerview.js:65 low8"},
{(const void*)w23679, "careerview.js:259 wall"},
{(const void*)w23689, "careerview.js:264 function"},
{(const void*)w23723, "storyvoice.js:19 side"},
{(const void*)w23738, "main.js:21 function"},
{(const void*)w23766, "main.js:91 tankful"},
{(const void*)w23836, "main.js:270 live2"},
{(const void*)w23846, "main.js:277 parkIt"},
{(const void*)w23849, "main.js:280 function"},
{(const void*)w23878, "main.js:301 isHand"},
{(const void*)w23907, "main.js:315 function"},
{(const void*)w23926, "main.js:320 function"},
{(const void*)w23935, "main.js:346 noCruise"},
{(const void*)w23967, "main.js:385 line9"},
{(const void*)w23995, "main.js:409 function"},
{(const void*)w24037, "main.js:435 function"},
{(const void*)w24042, "main.js:441 RUMBLES"},
{(const void*)w24087, "main.js:474 race"},
{(const void*)w24123, "main.js:512 function"},
{(const void*)w24224, "main.js:593 wheelKey"},
{(const void*)w24248, "main.js:621 function"},
{(const void*)w24274, "main.js:634 function"},
{(const void*)w24280, "main.js:634 function"},
{(const void*)w24325, "main.js:690 upWord"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
