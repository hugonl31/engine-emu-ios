#include "game.hpp"
// function 9586
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_8972 = element(t615, 0.0); Value p_8973 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_8973, Value(0.0), 1) && less(p_8973, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_8972); });
}
// eye2 11407
Value f97(Value P15_9289, Value d_9290, Value y02_9291, Value y12_9292, Value x_9293, Value y_9294, double r4_9295, Value col_9296) { Globals& G = *now_; if (missing(col_9296)) col_9296 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9289; ({ const Value t1007[] = {TX(117), d_9290, col_9296}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9289}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9289; ({ const Value t1010[] = {d_9290, y02_9291, y12_9292, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9295)) {
{
(void)({ const Value t1011 = P15_9289; ({ const Value t1012[] = {({ const Value t1013[] = {x_9293, y_9294, Value(r4_9295)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9289; ({ const Value t1015[] = {({ const Value t1016[] = {x_9293, y_9294, Value(r4_9295)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9289; ({ const Value t1018[] = {d_9290, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// cut3 23473
Value f246(Value a2_10382, Value b_10383, double r4_10384) { 
double d_10385 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10383, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10382, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10383, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10382, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10386 = (Jmin(r4_10384, (d_10385 * 0.5)) / d_10385);
return listed({({ Value t3455 = get(a2_10382, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10383, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10382, NM(7), SITE(1782)))); }) * q2_10386))); }), ({ Value t3457 = get(a2_10382, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10383, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10382, NM(8), SITE(1785)))); }) * q2_10386))); })});
}
// lorry 24916
Value f346(bool deep4_11033, double l_11034, double turn8_11035, Value blur3_11036, Value ctx_10712, Value tone3_10730, Value base11_10740) { 

(void)({ const Value t5383 = base11_10740; set(ctx_10712, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10712, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11034); set(ctx_10712, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11039 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11039, ctx_10712, turn8_11035, tone3_10730);
if (deep4_11033) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10712, turn8_11035, tone3_10730);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10712, tone3_10730, base11_10740, blur3_11036);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10712, turn8_11035, tone3_10730);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10712, tone3_10730, base11_10740, blur3_11036);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10712, turn8_11035, tone3_10730);
(void)f347(0.2, C7_11039, ctx_10712, turn8_11035, tone3_10730);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10712, turn8_11035, tone3_10730);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10712, tone3_10730, base11_10740, blur3_11036);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10712, turn8_11035, tone3_10730);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10712, tone3_10730, base11_10740, blur3_11036);
(void)f347(0.29, C7_11039, ctx_10712, turn8_11035, tone3_10730);
}
}
return undefined;
}
// put7 37778
Value f380(Value every2_11261, double from4_11262, Value sides3_11263, Value what_11264, double a2_11255, Value t_11254, double len3_11259, double b_11256, Value l_11258) { 
if (!truthy(every2_11261)) {
return undefined;
}
{ double n3_11265 = Jmax(0.0, std::floor((((a2_11255 - num(get(t_11254, NM(103), SITE(3569)))) - from4_11262) / num(every2_11261))));
for (; ((from4_11262 + (n3_11265 * num(every2_11261))) < (len3_11259 - 14.0)); (n3_11265 = (n3_11265 + 1.0))) {
{
Value X_11266 = ({ Value t5896 = add(get(t_11254, NM(103), SITE(3570)), Value(from4_11262)); add(t5896, Value((n3_11265 * num(every2_11261)))); });
if (less(X_11266, Value(b_11256), 3)) {
break;
}
if ((less(X_11266, Value(a2_11255), 0) || less(X_11266, add(get(t_11254, NM(103), SITE(3571)), Value(14.0)), 0))) {
continue;
}
for (Walk t5897(sides3_11263); t5897.next();) { Value side8_11267 = t5897.now();
if (!truthy(({ const Value t5898 = l_11258; ({ const Value t5899[] = {Value(function(w381, "", 1, {side8_11267, X_11266}, 2))}; invoke(t5898, NM(73), SITE(3572), t5899, uint32_t(1)); }); }))) {
(void)({ const Value t5900 = l_11258; ({ const Value t5901[] = {made(SHAPE(54), {X_11266, side8_11267, what_11264})}; invoke(t5900, NM(2), SITE(3573), t5901, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// lone 38900
Value f418(Value time_11523, Value rate_11524, Value j_11525, Value seed2_11526) { Globals& G = *now_; if (missing(seed2_11526)) seed2_11526 = Value(0.0); 
double p_11527 = ({ double t6277 = ({ double t6275 = (num(time_11523) * num(rate_11524)); (t6275 * (0.72 + (0.56 * num(({ const Value t6274[] = {Value(double(i32(num(seed2_11526)) | i32(0.0))), j_11525, Value(31.0)}; call(G.hash_268, undefined, t6274, uint32_t(3)); }))))); }); (t6277 + (9.0 * num(({ const Value t6276[] = {Value(double(i32(num(seed2_11526)) | i32(0.0))), j_11525, Value(32.0)}; call(G.hash_268, undefined, t6276, uint32_t(3)); })))); }); double k_11528 = std::floor(p_11527);
return listed({Value((p_11527 - k_11528)), Value(function(w419, "", 1, {seed2_11526, j_11525, Value(k_11528)}, 2))});
}
// function 40937
Value w547(const Call& c) { (void)c;     Value R6_12529 = c[0]; 
return Value((truthy(get(R6_12529, NM(90), SITE(4966))) ? 1.0 : 0.0));
}
// bend4 48459
Value f657(double rad3_13397, Value angle_13398, double way4_13399, Value F6_13368, Box* side8_13374, Value d_13363, Box* x_13372, double stop2_13371, Box* over25_13375, Value arcs_13369, Box* psi_13373, Value L5_13364, Value turn8_13365, Value calm2_13370) { Globals& G = *now_; 
double e_13400 = f656(MISSING, x_13372, L5_13364, psi_13373, turn8_13365); double late3_13401 = f656(700.0, x_13372, L5_13364, psi_13373, turn8_13365);
(void)(side8_13374->v = (truthy(way4_13399) ? Value((way4_13399 * num(side8_13374->v))) : (truthy(({ const Value t9870 = d_13363; ({ const Value t9871[] = {Value(0.72)}; invoke(t9870, NM(668), SITE(6137), t9871, uint32_t(1)); }); })) ? Value((-num(side8_13374->v))) : side8_13374->v)));
if (({ double t9873 = f658(F6_13368, side8_13374, e_13400, late3_13401); (t9873 < Jmax(0.3, ((1.12 * num(({ const Value t9872[] = {Value(rad3_13397)}; call(G.rampOf_1463, undefined, t9872, uint32_t(1)); }))) / rad3_13397))); })) {
(void)(side8_13374->v = Value((-num(side8_13374->v))));
} else {
if ((std::fabs(e_13400) > (0.6 * num(get(F6_13368, NM(673), SITE(6138)))))) {
(void)(side8_13374->v = Value((-Jsign(e_13400))));
}
}
(void)(angle_13398 = Value(({ Value t9874 = angle_13398; Jmin(num(t9874), f658(F6_13368, side8_13374, e_13400, late3_13401)); })));
Value r4_13403 = Value(rad3_13397); double len4_13404 = 0.0; Value ramp2_13405 = Value(0.0);
{ double i_13406 = 0.0;
for (; (i_13406 < 4.0); (i_13406 = (i_13406 + 1.0))) {
{
(void)(ramp2_13405 = ({ const Value t9876[] = {r4_13403}; call(G.rampOf_1463, undefined, t9876, uint32_t(1)); }));
(void)(len4_13404 = ({ Value t9880 = ({ double t9879 = ({ double t9878 = ({ Value t9877 = angle_13398; Jmin(num(t9877), (620.0 / num(r4_13403))); }); (t9878 * num(r4_13403)); }); add(Value(t9879), ramp2_13405); }); Jmax(num(t9880), (2.1 * num(ramp2_13405))); }));
Value m3_13407 = ({ Value t9882 = x_13372->v; f654(t9882, ({ Value t9881 = x_13372->v; add(t9881, Value(len4_13404)); }), calm2_13370); });
if (less(r4_13403, m3_13407, 3)) {
break;
}
(void)(r4_13403 = m3_13407);
}
} }
if (less(({ Value t9883 = x_13372->v; add(t9883, Value(len4_13404)); }), Value(stop2_13371), 1)) {
{
(void)(over25_13375->v = Value(true));
return undefined;
}
}
(void)({ const Value t9884 = arcs_13369; ({ const Value t9885[] = {made(SHAPE(100), {x_13372->v, Value(len4_13404), ramp2_13405, Value(({ Value t9886 = side8_13374->v; (num(t9886) / num(r4_13403)); })), psi_13373->v, r4_13403})}; invoke(t9884, NM(2), SITE(6139), t9885, uint32_t(1)); }); });
(void)(psi_13373->v = ({ Value t9890 = psi_13373->v; add(t9890, Value(({ double t9889 = ({ Value t9887 = side8_13374->v; (num(t9887) / num(r4_13403)); }); (t9889 * ({ double t9888 = len4_13404; (t9888 - num(ramp2_13405)); })); }))); }));
(void)(x_13372->v = ({ Value t9891 = x_13372->v; add(t9891, Value(len4_13404)); }));
return undefined;
}
// function 48947
Value w725(const Call& c) { (void)c;   const Value L5_13496 = c.fn->held_()[0];  Value x2_13777 = c[0]; 
return Value(less(x2_13777, L5_13496, 0));
}
// limb4 50548
Value f877(Value l_14659, double t_14660, Value col_14661, Value c2_14644, Value line10_14648, double w_14647, Value tone3_14649) { 
(void)({ const Value t12290 = TX(225); set(c2_14644, NM(325), t12290, SITE(7955)); t12290; });
(void)({ const Value t12291 = c2_14644; invoke(t12291, NM(119), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12292 = l_14659; ({ const Value t12293[] = {Value(function(w878, "", 2, {c2_14644}, 2))}; invoke(t12292, NM(21), SITE(7957), t12293, uint32_t(1)); }); });
(void)({ const Value t12294 = line10_14648; set(c2_14644, NM(289), t12294, SITE(7958)); t12294; });
(void)({ const double t12295 = (t_14660 + (1.6 * w_14647)); set(c2_14644, NM(290), Value(t12295), SITE(7959)); t12295; });
(void)({ const Value t12296 = c2_14644; invoke(t12296, NM(291), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = ({ const Value t12297[] = {col_14661}; call(tone3_14649, undefined, t12297, uint32_t(1)); }); set(c2_14644, NM(289), t12298, SITE(7961)); t12298; });
(void)({ const double t12299 = t_14660; set(c2_14644, NM(290), Value(t12299), SITE(7962)); t12299; });
(void)({ const Value t12300 = c2_14644; invoke(t12300, NM(291), SITE(7963), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 56925
Value f950(Value q2_15259, Value far8_15260, Value S44_15172, Value P15_15164, Value bone2_15182, Value o_15156, Value skin4_15176, Value sleeve2_15193, Value tp_15175, bool big4_15165, Value tint4_15161, double M7_15158, Value disc2_15185, Box* few2_15178, Value got_15179, Value c2_15152, Value line10_15162, double w_15159) { Globals& G = *now_; 
Value a2_15261 = listed({Value(({ Value t13516 = element(S44_15172, 0.0); (num(t13516) - (truthy(far8_15260) ? 0.03 : 0.0)); })), element(S44_15172, 1.0)}); const Value t13520 = listOf(({ const Value t13517[] = {a2_15261, q2_15259, Value(0.28), Value(0.27), Value((truthy(get(P15_15164, NM(158), SITE(8813))) ? 1.0 : ((2.0 * num(({ const Value t13518[] = {Value(({ Value t13519 = element(q2_15259, 1.0); (num(t13519) - num(element(S44_15172, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1852, undefined, t13518, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1858, undefined, t13517, uint32_t(5)); })); Value e_15262 = element(t13520, 0.0); Value b_15263 = element(t13520, 1.0);
(void)({ Value t13521 = listed({a2_15261, e_15262, b_15263}); f942(t13521, Value(0.075), (truthy(get(o_15156, NM(466), SITE(8814))) ? skin4_15176 : sleeve2_15193), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
if (truthy(get(o_15156, NM(466), SITE(8815)))) {
(void)f942(listed({a2_15261, ({ const Value t13522[] = {a2_15261, e_15262, Value(0.55)}; call(G.mid2_1854, undefined, t13522, uint32_t(3)); })}), Value(0.095), tp_15175, few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159);
}
if (truthy(({ const Value t13527 = ({ const Value t13526 = ({ Value t13524; t13524 = ({ const Value t13525 = get(o_15156, NM(880), SITE(8816)); if (t13525.none()) goto L13523; get(t13525, NM(348), SITE(8817)); }); L13523: t13524; }); !truthy(t13526) ? t13526 : Value(!truthy(far8_15260)); }); !truthy(t13527) ? t13527 : Value(big4_15165); }))) {
(void)({ Value t13529 = listed({a2_15261, e_15262, b_15263}); f944(t13529, 0.026, ({ const Value t13528[] = {get(get(o_15156, NM(880), SITE(8818)), NM(348), SITE(8819))}; call(tint4_15161, undefined, t13528, uint32_t(1)); }), c2_15152, w_15159); });
}
if (((((M7_15158 > G.NEAR4_1860) && !truthy(get(o_15156, NM(880), SITE(8820)))) && !truthy(get(o_15156, NM(466), SITE(8821)))) && !truthy(get(o_15156, NM(294), SITE(8822))))) {
(void)f944(listed({listed({Value((num(({ const Value t13530[] = {element(e_15262, 0.0), element(b_15263, 0.0), Value(0.86)}; call(G.mix6_1851, undefined, t13530, uint32_t(3)); })) - 0.001)), ({ const Value t13531[] = {element(e_15262, 1.0), element(b_15263, 1.0), Value(0.86)}; call(G.mix6_1851, undefined, t13531, uint32_t(3)); })}), listed({({ const Value t13532[] = {element(e_15262, 0.0), element(b_15263, 0.0), Value(0.9)}; call(G.mix6_1851, undefined, t13532, uint32_t(3)); }), ({ const Value t13533[] = {element(e_15262, 1.0), element(b_15263, 1.0), Value(0.9)}; call(G.mix6_1851, undefined, t13533, uint32_t(3)); })})}), 0.082, tp_15175, c2_15152, w_15159);
}
if (!truthy(get(P15_15164, NM(894), SITE(8823)))) {
(void)({ Value t13536 = element(b_15263, 0.0); Value t13537 = element(b_15263, 1.0); double t13538 = (truthy(get(o_15156, NM(880), SITE(8824))) ? 0.042 : 0.036); f948(t13536, t13537, Value(t13538), (truthy(get(o_15156, NM(880), SITE(8829))) ? ({ const Value t13534[] = {get(get(o_15156, NM(880), SITE(8825)), NM(405), SITE(8826))}; call(tint4_15161, undefined, t13534, uint32_t(1)); }) : (truthy(get(o_15156, NM(405), SITE(8828))) ? ({ const Value t13535[] = {get(o_15156, NM(405), SITE(8827))}; call(tint4_15161, undefined, t13535, uint32_t(1)); }) : skin4_15176)), Value(false), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
}
if (truthy(({ const Value t13540 = ({ const Value t13539 = get(o_15156, NM(895), SITE(8830)); !truthy(t13539) ? t13539 : Value(!truthy(far8_15260)); }); !truthy(t13540) ? t13540 : Value((M7_15158 > 40.0)); }))) {
{
Value q3_15264 = ({ const Value t13541[] = {a2_15261, e_15262, Value(0.42)}; call(G.mid2_1854, undefined, t13541, uint32_t(3)); });
(void)({ Value t13543 = element(q3_15264, 0.0); Value t13544 = element(q3_15264, 1.0); f948(t13543, t13544, Value(0.044), ({ const Value t13542[] = {TX(779)}; call(tint4_15161, undefined, t13542, uint32_t(1)); }), undefined, few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
(void)({ Value t13546 = element(q3_15264, 0.0); Value t13547 = element(q3_15264, 1.0); f948(t13546, t13547, Value(0.029), ({ const Value t13545[] = {get(o_15156, NM(895), SITE(8831))}; call(tint4_15161, undefined, t13545, uint32_t(1)); }), Value(false), few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159); });
}
}
return b_15263;
}
// head2 57061
Value f961(Value K2_15291, Value o_15292, double R6_15293, Value skin4_15294, Value tint4_15295) { Globals& G = *now_; 
const Value t13588 = K2_15291; needObject(t13588); Value c2_15296 = get(t13588, NM(186), SITE(8861)); Value w_15297 = get(t13588, NM(4), SITE(8862)); Value line10_15298 = get(t13588, NM(49), SITE(8863)); Value disc2_15299 = get(t13588, NM(349), SITE(8864)); Value area6_15300 = get(t13588, NM(562), SITE(8865)); Value hair_15301 = ({ const Value t13590 = ({ const Value t13589 = get(o_15292, NM(169), SITE(8866)); truthy(t13589) ? t13589 : tint4_15295; }); ({ const Value t13591[] = {({ const Value t13592 = get(o_15292, NM(283), SITE(8867)); truthy(t13592) ? t13592 : TX(518); })}; call(t13590, undefined, t13591, uint32_t(1)); }); }); Value hc_15302 = ({ const Value t13593[] = {({ const Value t13594 = get(o_15292, NM(469), SITE(8868)); truthy(t13594) ? t13594 : TX(776); })}; call(tint4_15295, undefined, t13593, uint32_t(1)); });
if (truthy(get(o_15292, NM(282), SITE(8869)))) {
{
(void)({ const Value t13595 = hair_15301; set(c2_15296, NM(27), t13595, SITE(8870)); t13595; });
(void)({ const Value t13596 = c2_15296; invoke(t13596, NM(119), SITE(8871), nullptr, uint32_t(0)); });
(void)({ const Value t13597 = c2_15296; ({ const Value t13598[] = {Value(((-R6_15293) * 0.55)), Value(((-R6_15293) * 0.75)), Value((R6_15293 * 0.62)), Value((R6_15293 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13597, NM(324), SITE(8872), t13598, uint32_t(7)); }); });
(void)({ const Value t13599 = c2_15296; invoke(t13599, NM(204), SITE(8873), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(394), SITE(8874)))) {
{
(void)({ const Value t13600 = hair_15301; set(c2_15296, NM(289), t13600, SITE(8875)); t13600; });
(void)({ const double t13601 = (R6_15293 * 0.5); set(c2_15296, NM(290), Value(t13601), SITE(8876)); t13601; });
(void)({ const Value t13602 = c2_15296; invoke(t13602, NM(119), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13603 = c2_15296; ({ const Value t13604[] = {Value(((-R6_15293) * 0.8)), Value((R6_15293 * 0.3))}; invoke(t13603, NM(326), SITE(8878), t13604, uint32_t(2)); }); });
(void)({ const Value t13605 = c2_15296; ({ const Value t13606[] = {Value(((-R6_15293) * 1.9)), Value(0.0), Value(((-R6_15293) * 1.5)), Value(((-R6_15293) * 1.2))}; invoke(t13605, NM(327), SITE(8879), t13606, uint32_t(4)); }); });
(void)({ const Value t13607 = c2_15296; invoke(t13607, NM(291), SITE(8880), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(514), SITE(8881)))) {
{
(void)({ const Value t13608 = hair_15301; set(c2_15296, NM(27), t13608, SITE(8882)); t13608; });
(void)({ const Value t13609 = c2_15296; invoke(t13609, NM(119), SITE(8883), nullptr, uint32_t(0)); });
(void)({ const Value t13610 = c2_15296; ({ const Value t13611[] = {Value(((-R6_15293) * 0.5)), Value(((-R6_15293) * 0.32)), Value((R6_15293 * 0.66)), Value((R6_15293 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13610, NM(324), SITE(8884), t13611, uint32_t(7)); }); });
(void)({ const Value t13612 = c2_15296; invoke(t13612, NM(204), SITE(8885), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(515), SITE(8886)))) {
(void)({ const Value t13613[] = {Value(((-R6_15293) * 0.9)), Value((R6_15293 * 0.7)), Value((R6_15293 * 0.5)), hair_15301, Value(false)}; call(disc2_15299, undefined, t13613, uint32_t(5)); });
}
bool near15_15303 = less(w_15297, Value((1.0 / G.NEAR4_1860)), 0); bool open11_15304 = (((!truthy(get(o_15292, NM(896), SITE(8887))) && !truthy(get(o_15292, NM(897), SITE(8888)))) && !truthy(get(o_15292, NM(898), SITE(8889)))) && !truthy(get(o_15292, NM(899), SITE(8890))));
if ((near15_15303 && open11_15304)) {
{
(void)({ const Value t13614 = c2_15296; invoke(t13614, NM(119), SITE(8891), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_15296; ({ const Value t13616[] = {Value((R6_15293 * 0.9)), Value((R6_15293 * 0.12))}; invoke(t13615, NM(326), SITE(8892), t13616, uint32_t(2)); }); });
(void)({ const Value t13617 = c2_15296; ({ const Value t13618[] = {Value((R6_15293 * 1.12)), Value(((-R6_15293) * 0.1)), Value((R6_15293 * 1.17)), Value(((-R6_15293) * 0.24))}; invoke(t13617, NM(327), SITE(8893), t13618, uint32_t(4)); }); });
(void)({ const Value t13619 = c2_15296; ({ const Value t13620[] = {Value((R6_15293 * 1.1)), Value(((-R6_15293) * 0.36)), Value((R6_15293 * 0.9)), Value(((-R6_15293) * 0.34))}; invoke(t13619, NM(327), SITE(8894), t13620, uint32_t(4)); }); });
(void)({ const Value t13621 = skin4_15294; set(c2_15296, NM(27), t13621, SITE(8895)); t13621; });
(void)({ const Value t13622 = c2_15296; invoke(t13622, NM(204), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13623 = line10_15298; set(c2_15296, NM(289), t13623, SITE(8897)); t13623; });
(void)({ const double t13624 = (0.8 * num(w_15297)); set(c2_15296, NM(290), Value(t13624), SITE(8898)); t13624; });
(void)({ const Value t13625 = c2_15296; invoke(t13625, NM(291), SITE(8899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13626[] = {Value(0.0), Value(0.0), Value(R6_15293), skin4_15294}; call(disc2_15299, undefined, t13626, uint32_t(4)); });
if ((near15_15303 && open11_15304)) {
{
(void)({ const Value t13627 = c2_15296; invoke(t13627, NM(119), SITE(8900), nullptr, uint32_t(0)); });
(void)({ const Value t13628 = c2_15296; ({ const Value t13629[] = {Value((R6_15293 * 0.92)), Value((R6_15293 * 0.02))}; invoke(t13628, NM(326), SITE(8901), t13629, uint32_t(2)); }); });
(void)({ const Value t13630 = c2_15296; ({ const Value t13631[] = {Value((R6_15293 * 0.92)), Value(((-R6_15293) * 0.3))}; invoke(t13630, NM(276), SITE(8902), t13631, uint32_t(2)); }); });
(void)({ const Value t13632 = skin4_15294; set(c2_15296, NM(289), t13632, SITE(8903)); t13632; });
(void)({ const double t13633 = (R6_15293 * 0.16); set(c2_15296, NM(290), Value(t13633), SITE(8904)); t13633; });
(void)({ const Value t13634 = c2_15296; invoke(t13634, NM(291), SITE(8905), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15292, NM(900), SITE(8906)))) {
{
(void)({ const Value t13635 = hair_15301; set(c2_15296, NM(27), t13635, SITE(8907)); t13635; });
(void)({ const Value t13636 = c2_15296; invoke(t13636, NM(119), SITE(8908), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_15296; ({ const Value t13638[] = {Value((-0.01)), Value(0.01), Value((R6_15293 * 1.07)), Value(0.35), ({ Value t13642 = G.PI3_1847; add(t13642, Value((truthy(({ const Value t13641 = ({ const Value t13640 = ({ const Value t13639 = get(o_15292, NM(282), SITE(8909)); truthy(t13639) ? t13639 : get(o_15292, NM(515), SITE(8910)); }); truthy(t13640) ? t13640 : get(o_15292, NM(394), SITE(8911)); }); truthy(t13641) ? t13641 : get(o_15292, NM(514), SITE(8912)); })) ? 0.75 : 0.55))); })}; invoke(t13637, NM(275), SITE(8913), t13638, uint32_t(5)); }); });
(void)({ const Value t13643 = c2_15296; invoke(t13643, NM(204), SITE(8914), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13644 = hair_15301; set(c2_15296, NM(289), t13644, SITE(8915)); t13644; });
(void)({ const double t13645 = (R6_15293 * 0.3); set(c2_15296, NM(290), Value(t13645), SITE(8916)); t13645; });
(void)({ const Value t13646 = c2_15296; invoke(t13646, NM(119), SITE(8917), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15296; ({ const Value t13648[] = {Value(0.0), Value(0.0), Value((R6_15293 * 0.92)), Value((num(G.PI3_1847) * 0.8)), Value((num(G.PI3_1847) * 1.2))}; invoke(t13647, NM(275), SITE(8918), t13648, uint32_t(5)); }); });
(void)({ const Value t13649 = c2_15296; invoke(t13649, NM(291), SITE(8919), nullptr, uint32_t(0)); });
}
}
if ((near15_15303 && open11_15304)) {
{
double y_15306 = (truthy(get(o_15292, NM(297), SITE(8920))) ? (-0.13) : 0.06); Value dark5_15307 = TX(784); bool shut3_15308 = (Jmod(num(add(get(K2_15291, NM(502), SITE(8921)), Value((R6_15293 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15292, NM(282), SITE(8922))) && !truthy(get(o_15292, NM(514), SITE(8923)))) && !equal(get(o_15292, NM(297), SITE(8924)), Value(8.0)))) {
{
(void)({ const Value t13650 = c2_15296; invoke(t13650, NM(119), SITE(8925), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_15296; ({ const Value t13652[] = {Value(((-R6_15293) * 0.1)), Value(((-R6_15293) * 0.2)), Value((R6_15293 * 0.14)), Value((R6_15293 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1841)}; invoke(t13651, NM(324), SITE(8926), t13652, uint32_t(7)); }); });
(void)({ const Value t13653 = skin4_15294; set(c2_15296, NM(27), t13653, SITE(8927)); t13653; });
(void)({ const Value t13654 = c2_15296; invoke(t13654, NM(204), SITE(8928), nullptr, uint32_t(0)); });
(void)({ const Value t13655 = line10_15298; set(c2_15296, NM(289), t13655, SITE(8929)); t13655; });
(void)({ const double t13656 = (0.8 * num(w_15297)); set(c2_15296, NM(290), Value(t13656), SITE(8930)); t13656; });
(void)({ const Value t13657 = c2_15296; invoke(t13657, NM(291), SITE(8931), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15292, NM(286), SITE(8932)))) {
{
if (!shut3_15308) {
{
(void)({ const Value t13658 = c2_15296; invoke(t13658, NM(119), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13659 = c2_15296; ({ const Value t13660[] = {Value((R6_15293 * 0.64)), Value((R6_15293 * y_15306)), Value((R6_15293 * 0.13)), Value((R6_15293 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13659, NM(324), SITE(8934), t13660, uint32_t(7)); }); });
(void)({ const Value t13662 = ({ const Value t13661[] = {TX(785)}; call(tint4_15295, undefined, t13661, uint32_t(1)); }); set(c2_15296, NM(27), t13662, SITE(8935)); t13662; });
(void)({ const Value t13663 = c2_15296; invoke(t13663, NM(204), SITE(8936), nullptr, uint32_t(0)); });
(void)({ const Value t13664 = c2_15296; invoke(t13664, NM(119), SITE(8937), nullptr, uint32_t(0)); });
(void)({ const Value t13665 = c2_15296; ({ const Value t13666[] = {Value((R6_15293 * 0.69)), Value((R6_15293 * y_15306)), Value((R6_15293 * 0.07)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13665, NM(275), SITE(8938), t13666, uint32_t(5)); }); });
(void)({ const Value t13667 = TX(786); set(c2_15296, NM(27), t13667, SITE(8939)); t13667; });
(void)({ const Value t13668 = c2_15296; invoke(t13668, NM(204), SITE(8940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13669 = c2_15296; invoke(t13669, NM(119), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13670 = c2_15296; ({ const Value t13671[] = {Value((R6_15293 * 0.5)), Value((R6_15293 * (y_15306 + (shut3_15308 ? 0.0 : 0.09))))}; invoke(t13670, NM(326), SITE(8942), t13671, uint32_t(2)); }); });
(void)({ const Value t13672 = c2_15296; ({ const Value t13673[] = {Value((R6_15293 * 0.64)), Value((R6_15293 * (y_15306 + (shut3_15308 ? (-0.03) : 0.13)))), Value((R6_15293 * 0.8)), Value((R6_15293 * (y_15306 + (shut3_15308 ? 0.0 : 0.06))))}; invoke(t13672, NM(327), SITE(8943), t13673, uint32_t(4)); }); });
(void)({ const Value t13674 = dark5_15307; set(c2_15296, NM(289), t13674, SITE(8944)); t13674; });
(void)({ const double t13675 = (R6_15293 * 0.045); set(c2_15296, NM(290), Value(t13675), SITE(8945)); t13675; });
(void)({ const Value t13676 = c2_15296; invoke(t13676, NM(291), SITE(8946), nullptr, uint32_t(0)); });
(void)({ const Value t13677 = c2_15296; invoke(t13677, NM(119), SITE(8947), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_15296; ({ const Value t13679[] = {Value((R6_15293 * 0.46)), Value((R6_15293 * (y_15306 + 0.24)))}; invoke(t13678, NM(326), SITE(8948), t13679, uint32_t(2)); }); });
(void)({ const Value t13680 = c2_15296; ({ const Value t13681[] = {Value((R6_15293 * 0.64)), Value((R6_15293 * (y_15306 + 0.33))), Value((R6_15293 * 0.84)), Value((R6_15293 * (y_15306 + 0.24)))}; invoke(t13680, NM(327), SITE(8949), t13681, uint32_t(4)); }); });
(void)({ const Value t13682 = hair_15301; set(c2_15296, NM(289), t13682, SITE(8950)); t13682; });
(void)({ const double t13683 = (R6_15293 * 0.08); set(c2_15296, NM(290), Value(t13683), SITE(8951)); t13683; });
(void)({ const Value t13684 = c2_15296; invoke(t13684, NM(291), SITE(8952), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15292, NM(506), SITE(8953)))) {
{
(void)({ const Value t13685 = c2_15296; invoke(t13685, NM(119), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_15296; ({ const Value t13687[] = {Value((R6_15293 * 0.56)), Value(((-R6_15293) * 0.55))}; invoke(t13686, NM(326), SITE(8955), t13687, uint32_t(2)); }); });
(void)({ const Value t13688 = c2_15296; ({ const Value t13689[] = {Value((R6_15293 * 0.7)), Value(((-R6_15293) * 0.59)), Value((R6_15293 * 0.82)), Value(((-R6_15293) * 0.53))}; invoke(t13688, NM(327), SITE(8956), t13689, uint32_t(4)); }); });
(void)({ const Value t13690 = dark5_15307; set(c2_15296, NM(289), t13690, SITE(8957)); t13690; });
(void)({ const double t13691 = (R6_15293 * 0.055); set(c2_15296, NM(290), Value(t13691), SITE(8958)); t13691; });
(void)({ const Value t13692 = c2_15296; invoke(t13692, NM(291), SITE(8959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15292, NM(506), SITE(8960)))) {
{
(void)({ const Value t13693 = hair_15301; set(c2_15296, NM(27), t13693, SITE(8961)); t13693; });
(void)({ const Value t13694 = c2_15296; invoke(t13694, NM(119), SITE(8962), nullptr, uint32_t(0)); });
(void)({ const Value t13695 = c2_15296; ({ const Value t13696[] = {Value((R6_15293 * 0.1)), Value(((-R6_15293) * 0.1)), Value((R6_15293 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13695, NM(275), SITE(8963), t13696, uint32_t(5)); }); });
(void)({ const Value t13697 = c2_15296; invoke(t13697, NM(204), SITE(8964), nullptr, uint32_t(0)); });
if (less(get(o_15292, NM(506), SITE(8965)), Value(1.0), 1)) {
(void)({ const Value t13698[] = {listed({listed({Value((R6_15293 * 0.9)), Value(((-R6_15293) * 0.4))}), listed({Value((R6_15293 * 0.5)), Value(((-R6_15293) * 2.4))}), listed({Value(((-R6_15293) * 0.1)), Value(((-R6_15293) * 0.9))})}), hair_15301, Value(false)}; call(area6_15300, undefined, t13698, uint32_t(3)); });
}
}
}
if (truthy(get(o_15292, NM(286), SITE(8966)))) {
{
(void)({ const Value t13699 = TX(787); set(c2_15296, NM(289), t13699, SITE(8967)); t13699; });
(void)({ const double t13700 = (R6_15293 * 0.34); set(c2_15296, NM(290), Value(t13700), SITE(8968)); t13700; });
(void)({ const Value t13701 = c2_15296; invoke(t13701, NM(119), SITE(8969), nullptr, uint32_t(0)); });
(void)({ const Value t13702 = c2_15296; ({ const Value t13703[] = {Value((R6_15293 * 0.25)), Value((R6_15293 * 0.18))}; invoke(t13702, NM(326), SITE(8970), t13703, uint32_t(2)); }); });
(void)({ const Value t13704 = c2_15296; ({ const Value t13705[] = {Value((R6_15293 * 0.95)), Value((R6_15293 * 0.18))}; invoke(t13704, NM(276), SITE(8971), t13705, uint32_t(2)); }); });
(void)({ const Value t13706 = c2_15296; invoke(t13706, NM(291), SITE(8972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(901), SITE(8973)))) {
{
(void)({ const Value t13707 = hair_15301; set(c2_15296, NM(289), t13707, SITE(8974)); t13707; });
(void)({ const double t13708 = (R6_15293 * 0.3); set(c2_15296, NM(290), Value(t13708), SITE(8975)); t13708; });
(void)({ const Value t13709 = c2_15296; invoke(t13709, NM(119), SITE(8976), nullptr, uint32_t(0)); });
(void)({ const Value t13710 = c2_15296; ({ const Value t13711[] = {Value((R6_15293 * 0.5)), Value(((-R6_15293) * 0.35))}; invoke(t13710, NM(326), SITE(8977), t13711, uint32_t(2)); }); });
(void)({ const Value t13712 = c2_15296; ({ const Value t13713[] = {Value((R6_15293 * 1.05)), Value(((-R6_15293) * 0.42))}; invoke(t13712, NM(276), SITE(8978), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15296; invoke(t13714, NM(291), SITE(8979), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(897), SITE(8980)))) {
{
(void)({ const Value t13716 = ({ const Value t13715[] = {TX(788)}; call(tint4_15295, undefined, t13715, uint32_t(1)); }); set(c2_15296, NM(27), t13716, SITE(8981)); t13716; });
(void)({ const Value t13717 = line10_15298; set(c2_15296, NM(289), t13717, SITE(8982)); t13717; });
(void)({ const double t13718 = (0.7 * num(w_15297)); set(c2_15296, NM(290), Value(t13718), SITE(8983)); t13718; });
(void)({ const Value t13719 = c2_15296; invoke(t13719, NM(119), SITE(8984), nullptr, uint32_t(0)); });
(void)({ const Value t13720 = c2_15296; ({ const Value t13721[] = {Value(((-R6_15293) * 0.2)), Value((R6_15293 * 1.2))}; invoke(t13720, NM(326), SITE(8985), t13721, uint32_t(2)); }); });
(void)({ const Value t13722 = c2_15296; ({ const Value t13723[] = {Value((R6_15293 * 0.9)), Value((R6_15293 * 1.05))}; invoke(t13722, NM(276), SITE(8986), t13723, uint32_t(2)); }); });
(void)({ const Value t13724 = c2_15296; ({ const Value t13725[] = {Value((R6_15293 * 1.35)), Value(((-R6_15293) * 0.2))}; invoke(t13724, NM(276), SITE(8987), t13725, uint32_t(2)); }); });
(void)({ const Value t13726 = c2_15296; ({ const Value t13727[] = {Value((R6_15293 * 0.8)), Value(((-R6_15293) * 1.45))}; invoke(t13726, NM(276), SITE(8988), t13727, uint32_t(2)); }); });
(void)({ const Value t13728 = c2_15296; ({ const Value t13729[] = {Value(((-R6_15293) * 0.1)), Value(((-R6_15293) * 0.8))}; invoke(t13728, NM(276), SITE(8989), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15296; invoke(t13730, NM(277), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13731 = c2_15296; invoke(t13731, NM(204), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13732 = c2_15296; invoke(t13732, NM(291), SITE(8992), nullptr, uint32_t(0)); });
(void)({ const Value t13733 = TX(789); set(c2_15296, NM(27), t13733, SITE(8993)); t13733; });
(void)({ const Value t13734 = c2_15296; ({ const Value t13735[] = {Value((R6_15293 * 0.82)), Value((R6_15293 * 0.05)), Value((R6_15293 * 0.36)), Value((R6_15293 * 0.5))}; invoke(t13734, NM(46), SITE(8994), t13735, uint32_t(4)); }); });
}
}
if (truthy(get(o_15292, NM(899), SITE(8995)))) {
{
(void)({ const Value t13736[] = {listed({listed({Value((R6_15293 * 0.55)), Value((R6_15293 * 0.12))}), listed({Value((R6_15293 * 1.12)), Value(((-R6_15293) * 0.1))}), listed({Value((R6_15293 * 1.2)), Value(((-R6_15293) * 0.42))}), listed({Value((R6_15293 * 0.5)), Value(((-R6_15293) * 0.82))})}), ({ const Value t13737[] = {TX(790)}; call(tint4_15295, undefined, t13737, uint32_t(1)); })}; call(area6_15300, undefined, t13736, uint32_t(2)); });
(void)({ const Value t13739 = ({ const Value t13738[] = {TX(791)}; call(tint4_15295, undefined, t13738, uint32_t(1)); }); set(c2_15296, NM(289), t13739, SITE(8996)); t13739; });
(void)({ const double t13740 = (0.8 * num(w_15297)); set(c2_15296, NM(290), Value(t13740), SITE(8997)); t13740; });
(void)({ const Value t13741 = c2_15296; invoke(t13741, NM(119), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13742 = c2_15296; ({ const Value t13743[] = {Value((R6_15293 * 0.5)), Value(((-R6_15293) * 0.3))}; invoke(t13742, NM(326), SITE(8999), t13743, uint32_t(2)); }); });
(void)({ const Value t13744 = c2_15296; ({ const Value t13745[] = {Value(((-R6_15293) * 0.85)), Value((R6_15293 * 0.1))}; invoke(t13744, NM(276), SITE(9000), t13745, uint32_t(2)); }); });
(void)({ const Value t13746 = c2_15296; invoke(t13746, NM(291), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15292, NM(898), SITE(9002)))) {
{
(void)({ const Value t13747[] = {listed({listed({Value((R6_15293 * 0.5)), Value((R6_15293 * 0.1))}), listed({Value((R6_15293 * 1.05)), Value((R6_15293 * 0.02))}), listed({Value((R6_15293 * 1.25)), Value(((-R6_15293) * 0.5))}), listed({Value((R6_15293 * 0.4)), Value(((-R6_15293) * 0.9))})}), ({ const Value t13748[] = {TX(792)}; call(tint4_15295, undefined, t13748, uint32_t(1)); })}; call(area6_15300, undefined, t13747, uint32_t(2)); });
(void)({ const Value t13749[] = {Value((R6_15293 * 0.72)), Value(((-R6_15293) * 0.5)), Value((R6_15293 * 0.36)), ({ const Value t13750[] = {TX(793)}; call(tint4_15295, undefined, t13750, uint32_t(1)); })}; call(disc2_15299, undefined, t13749, uint32_t(4)); });
(void)({ const Value t13751[] = {Value((R6_15293 * 0.72)), Value(((-R6_15293) * 0.5)), Value((R6_15293 * 0.17)), ({ const Value t13752[] = {TX(794)}; call(tint4_15295, undefined, t13752, uint32_t(1)); }), Value(false)}; call(disc2_15299, undefined, t13751, uint32_t(5)); });
}
}
if (truthy(get(o_15292, NM(896), SITE(9003)))) {
{
(void)({ const Value t13753 = TX(795); set(c2_15296, NM(27), t13753, SITE(9004)); t13753; });
(void)({ const Value t13754 = c2_15296; invoke(t13754, NM(119), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13755 = c2_15296; ({ const Value t13756[] = {Value(0.0), Value(0.0), Value((R6_15293 * 1.1)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13755, NM(275), SITE(9006), t13756, uint32_t(5)); }); });
(void)({ const Value t13757 = c2_15296; invoke(t13757, NM(204), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13758 = skin4_15294; set(c2_15296, NM(27), t13758, SITE(9008)); t13758; });
(void)({ const Value t13759 = c2_15296; ({ const Value t13760[] = {Value((R6_15293 * 0.3)), Value((R6_15293 * 0.05)), Value((R6_15293 * 0.8)), Value((R6_15293 * 0.35))}; invoke(t13759, NM(46), SITE(9009), t13760, uint32_t(4)); }); });
}
}
if (truthy(get(o_15292, NM(902), SITE(9010)))) {
{
bool u_15309 = less(get(o_15292, NM(902), SITE(9011)), Value(1.0), 1);
(void)({ const Value t13761 = TX(796); set(c2_15296, NM(289), t13761, SITE(9012)); t13761; });
(void)({ const Value t13763 = ({ const Value t13762[] = {Value((R6_15293 * 0.22)), Value((1.1 * num(w_15297)))}; call(G.max3_1845, undefined, t13762, uint32_t(2)); }); set(c2_15296, NM(290), t13763, SITE(9013)); t13763; });
(void)({ const Value t13764 = c2_15296; invoke(t13764, NM(119), SITE(9014), nullptr, uint32_t(0)); });
if (u_15309) {
(void)({ const Value t13765 = c2_15296; ({ const Value t13766[] = {Value(0.0), Value(0.0), Value((R6_15293 * 1.14)), Value(0.25), Value((num(G.PI3_1847) * 0.97))}; invoke(t13765, NM(275), SITE(9015), t13766, uint32_t(5)); }); });
} else {
(void)({ const Value t13767 = c2_15296; ({ const Value t13768[] = {Value((R6_15293 * 0.05)), Value(((-R6_15293) * 1.35)), Value((R6_15293 * 0.75)), Value((num(G.PI3_1847) * 0.95)), Value((G.TAU16_1841 * 0.99))}; invoke(t13767, NM(275), SITE(9016), t13768, uint32_t(5)); }); });
}
(void)({ const Value t13769 = c2_15296; invoke(t13769, NM(291), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13770[] = {Value((u_15309 ? ((-R6_15293) * 0.22) : ((-R6_15293) * 0.55))), Value((u_15309 ? ((-R6_15293) * 0.06) : ((-R6_15293) * 1.45))), Value((R6_15293 * 0.36)), TX(796)}; call(disc2_15299, undefined, t13770, uint32_t(4)); });
}
}
Value H7_15305 = get(o_15292, NM(297), SITE(9018));
if (!truthy(H7_15305)) {
return undefined;
}
(void)({ const Value t13771 = hc_15302; set(c2_15296, NM(27), t13771, SITE(9019)); t13771; });
(void)({ const Value t13772 = line10_15298; set(c2_15296, NM(289), t13772, SITE(9020)); t13772; });
(void)({ const double t13773 = (0.7 * num(w_15297)); set(c2_15296, NM(290), Value(t13773), SITE(9021)); t13773; });
(void)({ const Value t13774 = c2_15296; invoke(t13774, NM(119), SITE(9022), nullptr, uint32_t(0)); });
if ((equal(H7_15305, Value(5.0)) || equal(H7_15305, Value(9.0)))) {
{
double W9_15310 = (equal(H7_15305, Value(9.0)) ? 3.1 : 2.05); double T6_15311 = (equal(H7_15305, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13775 = c2_15296; ({ const Value t13776[] = {Value(((-R6_15293) * W9_15310)), Value((R6_15293 * 0.75))}; invoke(t13775, NM(326), SITE(9023), t13776, uint32_t(2)); }); });
(void)({ const Value t13777 = c2_15296; ({ const Value t13778[] = {Value(((-R6_15293) * 1.2)), Value((R6_15293 * 0.35)), Value(0.0), Value((R6_15293 * 0.4))}; invoke(t13777, NM(327), SITE(9024), t13778, uint32_t(4)); }); });
(void)({ const Value t13779 = c2_15296; ({ const Value t13780[] = {Value((R6_15293 * 1.2)), Value((R6_15293 * 0.35)), Value((R6_15293 * W9_15310)), Value((R6_15293 * 0.75))}; invoke(t13779, NM(327), SITE(9025), t13780, uint32_t(4)); }); });
(void)({ const Value t13781 = c2_15296; ({ const Value t13782[] = {Value((R6_15293 * 1.2)), Value((R6_15293 * 0.7)), Value((R6_15293 * 0.8)), Value((R6_15293 * 0.75))}; invoke(t13781, NM(327), SITE(9026), t13782, uint32_t(4)); }); });
(void)({ const Value t13783 = c2_15296; ({ const Value t13784[] = {Value((R6_15293 * 0.55)), Value((R6_15293 * T6_15311))}; invoke(t13783, NM(276), SITE(9027), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_15296; ({ const Value t13786[] = {Value(0.0), Value((R6_15293 * (T6_15311 - 0.25))), Value(((-R6_15293) * 0.55)), Value((R6_15293 * T6_15311))}; invoke(t13785, NM(327), SITE(9028), t13786, uint32_t(4)); }); });
(void)({ const Value t13787 = c2_15296; ({ const Value t13788[] = {Value(((-R6_15293) * 0.8)), Value((R6_15293 * 0.75))}; invoke(t13787, NM(276), SITE(9029), t13788, uint32_t(2)); }); });
(void)({ const Value t13789 = c2_15296; invoke(t13789, NM(277), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15305, Value(6.0))) {
{
(void)({ const Value t13790 = c2_15296; ({ const Value t13791[] = {Value(((-R6_15293) * 2.0)), Value((R6_15293 * 0.2))}; invoke(t13790, NM(326), SITE(9031), t13791, uint32_t(2)); }); });
(void)({ const Value t13792 = c2_15296; ({ const Value t13793[] = {Value(0.0), Value((R6_15293 * 1.75))}; invoke(t13792, NM(276), SITE(9032), t13793, uint32_t(2)); }); });
(void)({ const Value t13794 = c2_15296; ({ const Value t13795[] = {Value((R6_15293 * 2.0)), Value((R6_15293 * 0.2))}; invoke(t13794, NM(276), SITE(9033), t13795, uint32_t(2)); }); });
(void)({ const Value t13796 = c2_15296; invoke(t13796, NM(277), SITE(9034), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15305, Value(7.0))) {
{
(void)({ const Value t13797 = c2_15296; ({ const Value t13798[] = {Value(0.0), Value((R6_15293 * 0.7)), Value((R6_15293 * 1.25)), Value((R6_15293 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13797, NM(324), SITE(9035), t13798, uint32_t(7)); }); });
}
} else {
if (equal(H7_15305, Value(8.0))) {
{
(void)({ const Value t13799 = c2_15296; ({ const Value t13800[] = {Value((-0.01)), Value(0.01), Value((R6_15293 * 1.13)), Value(0.3), add(G.PI3_1847, Value(1.1))}; invoke(t13799, NM(275), SITE(9036), t13800, uint32_t(5)); }); });
(void)({ const Value t13801 = c2_15296; ({ const Value t13802[] = {Value(((-R6_15293) * 0.9)), Value(((-R6_15293) * 1.5))}; invoke(t13801, NM(276), SITE(9037), t13802, uint32_t(2)); }); });
(void)({ const Value t13803 = c2_15296; invoke(t13803, NM(277), SITE(9038), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15305, Value(4.0))) {
{
(void)({ const Value t13804 = c2_15296; ({ const Value t13805[] = {Value(0.0), Value((R6_15293 * 0.1)), Value((R6_15293 * 1.25)), Value((-0.35)), add(G.PI3_1847, Value(0.3))}; invoke(t13804, NM(275), SITE(9039), t13805, uint32_t(5)); }); });
(void)({ const Value t13806 = c2_15296; invoke(t13806, NM(277), SITE(9040), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t13807 = c2_15296; ({ const Value t13808[] = {Value(0.0), Value(0.02), Value((R6_15293 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13807, NM(275), SITE(9041), t13808, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t13809 = c2_15296; invoke(t13809, NM(204), SITE(9042), nullptr, uint32_t(0)); });
if (equal(H7_15305, Value(2.0))) {
(void)({ const Value t13810 = c2_15296; ({ const Value t13811[] = {Value(((-R6_15293) * 1.8)), Value(0.02), Value((R6_15293 * 3.6)), Value(0.035)}; invoke(t13810, NM(46), SITE(9043), t13811, uint32_t(4)); }); });
}
if (equal(H7_15305, Value(1.0))) {
(void)({ const Value t13812 = c2_15296; ({ const Value t13813[] = {Value(0.0), Value(0.02), Value((R6_15293 * 1.8)), Value(0.03)}; invoke(t13812, NM(46), SITE(9044), t13813, uint32_t(4)); }); });
}
if (equal(H7_15305, Value(3.0))) {
{
(void)({ const Value t13814 = c2_15296; invoke(t13814, NM(119), SITE(9045), nullptr, uint32_t(0)); });
(void)({ const Value t13815 = c2_15296; ({ const Value t13816[] = {Value(0.0), Value((R6_15293 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1841)}; invoke(t13815, NM(275), SITE(9046), t13816, uint32_t(5)); }); });
(void)({ const Value t13817 = c2_15296; invoke(t13817, NM(204), SITE(9047), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15305, Value(3.0), 1) && less(w_15297, Value(0.12), 0))) {
(void)({ const Value t13818 = c2_15296; invoke(t13818, NM(291), SITE(9048), nullptr, uint32_t(0)); });
}
if ((near15_15303 && equal(H7_15305, Value(3.0)))) {
{
(void)({ const Value t13819 = c2_15296; invoke(t13819, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = c2_15296; ({ const Value t13821[] = {Value(0.0), Value(0.02), Value((R6_15293 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13820, NM(275), SITE(9050), t13821, uint32_t(5)); }); });
(void)({ const Value t13822 = c2_15296; invoke(t13822, NM(277), SITE(9051), nullptr, uint32_t(0)); });
(void)({ const Value t13823 = c2_15296; invoke(t13823, NM(291), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_15296; ({ const Value t13825[] = {Value(((-R6_15293) * 1.14)), Value(((-R6_15293) * 0.06)), Value((R6_15293 * 2.28)), Value((R6_15293 * 0.34))}; invoke(t13824, NM(46), SITE(9053), t13825, uint32_t(4)); }); });
(void)({ const Value t13826 = c2_15296; ({ const Value t13827[] = {Value(((-R6_15293) * 1.14)), Value(((-R6_15293) * 0.06)), Value((R6_15293 * 2.28)), Value((R6_15293 * 0.34))}; invoke(t13826, NM(637), SITE(9054), t13827, uint32_t(4)); }); });
}
}
return undefined;
}
// part3 59797
Value f1126(Value key7_16056, Value box11_16057, Value f3_16058, Box* c2_15979, Value q2_15984, Value base11_15989, Value fine2_15992, Value near15_15991, Value close3_15993, Value al_15994, Box* A3_16014, Value K2_15986) { Globals& G = *now_; 
return ({ const Value t16935[] = {c2_15979->v, add(add(add(add(add(key7_16056, (truthy(get(q2_15984, NM(1006), SITE(10720))) ? TX(1031) : TX(1032))), base11_15989), fine2_15992), near15_15991), close3_15993), box11_16057, Value(function(w1127, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15979), 0), al_15994, Value(reinterpret_cast<uint64_t>(A3_16014), 0), K2_15986, f3_16058}, 2))}; call(G.still5_1884, undefined, t16935, uint32_t(4)); });
}
// function 61675
Value w1183(const Call& c) { (void)c;     Value v_16563 = c[0]; 
return Value((num(v_16563) * 0.86));
}
// function 61792
Value w1198(const Call& c) { (void)c;   const Value x_16631 = c.fn->held_()[0]; const double w_16633 = num(c.fn->held_()[1]);  Value y_16634 = c[0]; 
return listed({listed({x_16631, y_16634}), listed({add(x_16631, Value(w_16633)), y_16634})});
}
// function 64862
static Sleeper g1505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17695 = c.fn->held_()[0]; const Value i_17703 = c.fn->held_()[1]; const Value a2_17702 = c.fn->held_()[2]; const Value p_17700 = c.fn->held_()[3]; const Value d_17701 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22621 = S44_17695; ({ const Value t22622[] = {({ double t22625 = (0.12 * num(i_17703)); add(Value(t22625), ({ const Value t22623 = S44_17695; ({ const Value t22624[] = {Value(0.0), Value(0.2)}; invoke(t22623, NM(126), SITE(14390), t22624, uint32_t(2)); }); })); })}; invoke(t22621, NM(1069), SITE(14391), t22622, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22626 = a2_17702; ({ const Value t22627[] = {p_17700, d_17701}; invoke(t22626, NM(1131), SITE(14392), t22627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65442
Value w1583(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17876 = c.fn->held_()[0];  Value a2_17887 = c[0]; Value i_17888 = c[1]; 
return ({ const Value t24064 = a2_17887; ({ const Value t24065[] = {Value(({ double t24066 = (num(D11_17876) - 2.4); (t24066 - (num(i_17888) * 0.7)); })), get(G.Z_2151, NM(496), SITE(15329))}; invoke(t24064, NM(1127), SITE(15330), t24065, uint32_t(2)); }); });
}
// function 65858
Value w1618(const Call& c) { (void)c;   const Value S44_17966 = c.fn->held_()[0];  Value b_17972 = c[0]; Value i_17973 = c[1]; 
return ({ const Value t24837 = b_17972; ({ const Value t24838[] = {Value(({ double t24839 = (num(get(S44_17966, NM(7), SITE(15884))) - 2.0); (t24839 + (num(i_17973) * 0.9)); })), get(b_17972, NM(493), SITE(15885)), made(SHAPE(270), {Value(2.2)})}; invoke(t24837, NM(1127), SITE(15886), t24838, uint32_t(3)); }); });
}
// function 65945
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17989 = c.fn->held_()[0]; const Value D11_17987 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25001 = a2_17989; ({ const Value t25002[] = {add(D11_17987, Value(0.4)), Value(25.6), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t25001, NM(1127), SITE(16008), t25002, uint32_t(3)); }); })});
(void)({ const double t25003 = (-1.0); set(a2_17989, NM(370), Value(t25003), SITE(16009)); t25003; });
(void)({ const Value t25005 = ({ const Value t25004 = TX(1382); set(a2_17989, NM(723), t25004, SITE(16010)); t25004; }); set(a2_17989, NM(361), t25005, SITE(16011)); t25005; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66440
static Sleeper g1689(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18129 = c.fn->held_()[0]; const Value i_18130 = c.fn->held_()[1]; const Value l_18125 = c.fn->held_()[2]; const Value S44_18123 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25858 = a2_18129; ({ const Value t25859[] = {Value(({ double t25860 = (num(get(G.WC_2107, NM(1073), SITE(16555))) - 1.1); (t25860 - (num(i_18130) * 0.75)); })), get(G.Z_2151, NM(621), SITE(16556))}; invoke(t25858, NM(1127), SITE(16557), t25859, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18131 = lengthOf(({ const Value t25862 = l_18125; ({ const Value t25863[] = {Value(function(w1690, "", 1, {a2_18129}, 2))}; invoke(t25862, NM(70), SITE(16558), t25863, uint32_t(1)); }); }), SITE(16559));
if (!truthy(k_18131)) {
break;
}
(void)(co_await Each{({ const Value t25864 = a2_18129; ({ const Value t25865[] = {({ const Value t25866 = S44_18123; ({ const Value t25867[] = {TX(499), TX(1154), TX(498), TX(1396)}; invoke(t25866, NM(1128), SITE(16560), t25867, uint32_t(4)); }); }), ({ const Value t25868 = S44_18123; ({ const Value t25869[] = {Value(2.0), Value(4.0)}; invoke(t25868, NM(126), SITE(16561), t25869, uint32_t(2)); }); })}; invoke(t25864, NM(1131), SITE(16562), t25865, uint32_t(2)); }); })});
double to2_18132 = (({ double t25870 = (num(get(G.WC_2107, NM(1073), SITE(16563))) - 1.1); (t25870 - (num(k_18131) * 0.75)); }) + 0.75);
if (((to2_18132 - num(get(a2_18129, NM(7), SITE(16564)))) > 0.3)) {
(void)(co_await Each{({ const Value t25871 = a2_18129; ({ const Value t25872[] = {Value(to2_18132), get(G.Z_2151, NM(621), SITE(16565))}; invoke(t25871, NM(1127), SITE(16566), t25872, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t25873[] = {S44_18123, a2_18129, ({ const Value t25874 = S44_18123; ({ const Value t25875[] = {Value(9.0), Value(18.0)}; invoke(t25874, NM(126), SITE(16567), t25875, uint32_t(2)); }); })}; call(G.toilet_7485, undefined, t25873, uint32_t(3)); })});
(void)({ const bool t25876 = true; set(a2_18129, NM(1072), Value(t25876), SITE(16568)); t25876; });
(void)({ const Value t25877 = a2_18129; const Value t25879 = get(t25877, NM(7), SITE(16569)); const Value t25880 = add(t25879, Value(0.1)); set(t25877, NM(7), t25880, SITE(16570)); t25880; });
(void)(co_await Each{({ const Value t25881 = a2_18129; ({ const Value t25882[] = {add(get(a2_18129, NM(7), SITE(16571)), Value(0.8)), get(G.Z_2151, NM(496), SITE(16572))}; invoke(t25881, NM(1127), SITE(16573), t25882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25883 = a2_18129; ({ const Value t25884[] = {Value(1.0)}; invoke(t25883, NM(143), SITE(16574), t25884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67143
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18376 = c.fn->held_()[0]; const Value i_18377 = c.fn->held_()[1]; const Value l_18375 = c.fn->held_()[2]; const Value S44_18374 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27388 = a2_18376; ({ const Value t27389[] = {Value(({ double t27390 = (num(get(G.WC_2107, NM(1073), SITE(17551))) - 1.1); (t27390 - (num(i_18377) * 0.8)); })), Value(24.2), G.slow2_2145}; invoke(t27388, NM(1127), SITE(17552), t27389, uint32_t(3)); }); })});
(void)({ const double t27391 = 1.0; set(a2_18376, NM(370), Value(t27391), SITE(17553)); t27391; });
while (truthy(({ const Value t27394 = ({ const Value t27392 = l_18375; ({ const Value t27393[] = {Value(0.0), i_18377}; invoke(t27392, NM(74), SITE(17554), t27393, uint32_t(2)); }); }); ({ const Value t27395[] = {Value(function(w1768, "", 1, {}, 2))}; invoke(t27394, NM(73), SITE(17555), t27395, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27396 = a2_18376; ({ const Value t27397[] = {({ const Value t27398 = S44_18374; ({ const Value t27399[] = {TX(499), TX(1396), TX(498), TX(1129)}; invoke(t27398, NM(1128), SITE(17556), t27399, uint32_t(4)); }); }), ({ const Value t27400 = S44_18374; ({ const Value t27401[] = {Value(2.0), Value(4.0)}; invoke(t27400, NM(126), SITE(17557), t27401, uint32_t(2)); }); })}; invoke(t27396, NM(1131), SITE(17558), t27397, uint32_t(2)); }); })});
}
if (truthy(i_18377)) {
(void)(co_await Each{({ const Value t27402 = a2_18376; ({ const Value t27403[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17559))) - 1.1)), Value(24.2), G.slow2_2145}; invoke(t27402, NM(1127), SITE(17560), t27403, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27404[] = {S44_18374, a2_18376, ({ const Value t27405 = S44_18374; ({ const Value t27406[] = {Value(9.0), Value(16.0)}; invoke(t27405, NM(126), SITE(17561), t27406, uint32_t(2)); }); })}; call(G.toilet_7485, undefined, t27404, uint32_t(3)); })});
(void)({ const bool t27407 = true; set(a2_18376, NM(1072), Value(t27407), SITE(17562)); t27407; });
(void)(co_await Each{({ const Value t27408 = a2_18376; ({ const Value t27409[] = {({ Value t27410 = add(get(G.WC_2107, NM(1073), SITE(17563)), Value(1.4)); add(t27410, Value((num(i_18377) * 0.2))); }), Value(23.7), G.slow2_2145}; invoke(t27408, NM(1127), SITE(17564), t27409, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27411 = a2_18376; ({ const Value t27412[] = {Value(1.0), G.slow2_2145}; invoke(t27411, NM(143), SITE(17565), t27412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69067
Value w1869(const Call& c) { (void)c;   const Value S44_18684 = c.fn->held_()[0];  Value a2_18688 = c[0]; Value i_18689 = c[1]; 
return ({ const Value t29353 = a2_18688; ({ const Value t29354[] = {add(Value((num(get(S44_18684, NM(7), SITE(18833))) - 1.9)), i_18689), get(S44_18684, NM(493), SITE(18834))}; invoke(t29353, NM(1127), SITE(18835), t29354, uint32_t(2)); }); });
}
// above 73466
Value f1973(Value K2_19561, double on14_19562, Value rain2_19563) { Globals& G = *now_; 
if ((on14_19562 < 0.02)) {
return undefined;
}
const Value t31281 = K2_19561; needObject(t31281); Value c2_19564 = get(t31281, NM(186), SITE(20187)); Value css12_19565 = get(t31281, NM(555), SITE(20188)); Value mixc18_19566 = get(t31281, NM(556), SITE(20189)); Value L5_19567 = get(t31281, NM(207), SITE(20190)); Value box11_19568 = get(t31281, NM(476), SITE(20191)); Value right2_19569 = get(t31281, NM(595), SITE(20192)); Value yh_19570 = get(t31281, NM(856), SITE(20193)); Value el2_19571 = get(L5_19567, NM(605), SITE(20194)); Value P15_19572 = ({ const Value t31282[] = {K2_19561}; call(G.place2_2300, undefined, t31282, uint32_t(1)); }); Value up6_19573 = ({ const Value t31283[] = {el2_19571, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31283, uint32_t(3)); }); double low9_19574 = ({ Value t31286 = ({ const Value t31284[] = {el2_19571, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31286) * (1.0 - num(({ const Value t31285[] = {el2_19571, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31285, uint32_t(3)); })))); }); double w_19575 = (num(right2_19569) - num(get(box11_19568, NM(7), SITE(20195)))); double dim15_19576 = (1.0 - (0.55 * num(rain2_19563)));
Value base11_19577 = ({ const Value t31287[] = {({ const Value t31288 = L5_19567; ({ const Value t31289[] = {Value(0.0), Value(22.0)}; invoke(t31288, NM(602), SITE(20196), t31289, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19573)) * dim15_19576) * (1.0 - (0.5 * low9_19574))))}; call(mixc18_19566, undefined, t31287, uint32_t(3)); }); Value hor_19578 = ({ const Value t31290[] = {({ const Value t31291[] = {({ const Value t31292 = L5_19567; ({ const Value t31293[] = {Value(0.0), Value(3.0)}; invoke(t31292, NM(602), SITE(20197), t31293, uint32_t(2)); }); }), base11_19577, Value(0.4)}; call(mixc18_19566, undefined, t31291, uint32_t(3)); }), get(L5_19567, NM(349), SITE(20198)), Value(((0.16 * low9_19574) * dim15_19576))}; call(mixc18_19566, undefined, t31290, uint32_t(3)); }); Value g_19579 = ({ const Value t31294 = c2_19564; ({ const Value t31295[] = {Value(0.0), get(box11_19568, NM(8), SITE(20199)), Value(0.0), yh_19570}; invoke(t31294, NM(301), SITE(20200), t31295, uint32_t(4)); }); });
(void)({ const Value t31296 = g_19579; ({ const Value t31297[] = {Value(0.0), ({ const Value t31298[] = {base11_19577, Value((0.92 * on14_19562))}; call(css12_19565, undefined, t31298, uint32_t(2)); })}; invoke(t31296, NM(45), SITE(20201), t31297, uint32_t(2)); }); });
(void)({ const Value t31299 = g_19579; ({ const Value t31300[] = {Value(0.62), ({ const Value t31301[] = {base11_19577, Value((0.88 * on14_19562))}; call(css12_19565, undefined, t31301, uint32_t(2)); })}; invoke(t31299, NM(45), SITE(20202), t31300, uint32_t(2)); }); });
(void)({ const Value t31302 = g_19579; ({ const Value t31303[] = {Value(1.0), ({ const Value t31304[] = {hor_19578, Value((0.3 * on14_19562))}; call(css12_19565, undefined, t31304, uint32_t(2)); })}; invoke(t31302, NM(45), SITE(20203), t31303, uint32_t(2)); }); });
(void)({ const Value t31305 = g_19579; set(c2_19564, NM(27), t31305, SITE(20204)); t31305; });
(void)({ const Value t31306 = c2_19564; ({ const Value t31307[] = {get(box11_19568, NM(7), SITE(20205)), get(box11_19568, NM(8), SITE(20206)), Value(w_19575), Value((num(yh_19570) - num(get(box11_19568, NM(8), SITE(20207)))))}; invoke(t31306, NM(46), SITE(20208), t31307, uint32_t(4)); }); });
double k_19580 = ({ double t31309 = ((on14_19562 * dim15_19576) * num(get(P15_19572, NM(450), SITE(20209)))); (t31309 * num(({ const Value t31308[] = {el2_19571, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31308, uint32_t(3)); }))); });
if ((k_19580 > 0.02)) {
{
double R6_19581 = (Jmax(w_19575, (num(yh_19570) - num(get(box11_19568, NM(8), SITE(20210))))) * 0.8); Value r4_19582 = ({ const Value t31310 = c2_19564; ({ const Value t31311[] = {get(P15_19572, NM(477), SITE(20211)), get(P15_19572, NM(560), SITE(20212)), Value(0.0), get(P15_19572, NM(477), SITE(20213)), get(P15_19572, NM(560), SITE(20214)), Value(R6_19581)}; invoke(t31310, NM(44), SITE(20215), t31311, uint32_t(6)); }); }); Value q2_19583 = ({ const Value t31312[] = {get(L5_19567, NM(349), SITE(20216)), G.WHITE9_2290, Value((0.35 + (0.35 * num(({ const Value t31313[] = {el2_19571, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31313, uint32_t(3)); })))))}; call(mixc18_19566, undefined, t31312, uint32_t(3)); });
for (Walk t31314(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31314.next();) { const Value t31315 = listOf(t31314.now()); Value u_19584 = element(t31315, 0.0); Value a2_19585 = element(t31315, 1.0);
(void)({ const Value t31316 = r4_19582; ({ const Value t31317[] = {u_19584, ({ const Value t31318[] = {q2_19583, Value((num(a2_19585) * k_19580))}; call(css12_19565, undefined, t31318, uint32_t(2)); })}; invoke(t31316, NM(45), SITE(20217), t31317, uint32_t(2)); }); });
}
(void)({ const Value t31319 = r4_19582; set(c2_19564, NM(27), t31319, SITE(20218)); t31319; });
(void)({ const Value t31320 = c2_19564; ({ const Value t31321[] = {get(box11_19568, NM(7), SITE(20219)), get(box11_19568, NM(8), SITE(20220)), Value(w_19575), Value((num(yh_19570) - num(get(box11_19568, NM(8), SITE(20221)))))}; invoke(t31320, NM(46), SITE(20222), t31321, uint32_t(4)); }); });
}
}
return undefined;
}
// blown 78463
Value f2052(Value p_20440, Value s2_20441) { Globals& G = *now_; if (missing(s2_20441)) s2_20441 = Value(object()); 
(void)f2035(p_20440, Value(1.0), made(SHAPE(403), {Value(0.0), TX(1888)}));
double a2_20442 = (-0.36); Value t_20443 = ({ const Value t32995 = get(s2_20441, NM(174), SITE(21296)); truthy(t32995) ? t32995 : Value(0.0); }); Value on14_20444 = get(s2_20441, NM(617), SITE(21297));
{ double q2_20447 = 0.0;
for (; (q2_20447 < 4.0); (q2_20447 = (q2_20447 + 1.0))) {
{
double x_20448 = ((a2_20442 + 0.1) + (q2_20447 * 0.125));
(void)({ const Value t32997 = p_20440; ({ const Value t32998[] = {glue({TX(89), Value((x_20448 + 0.03)), TX(1849), Value((x_20448 + 0.02)), TX(1889), Value((x_20448 - 0.05)), TX(1890), Value((x_20448 - 0.13)), TX(1891), Value((x_20448 - 0.16)), TX(1892)}), Value(0.0), G.INK5_2470, Value(0.062)}; invoke(t32997, NM(550), SITE(21298), t32998, uint32_t(4)); }); });
(void)({ const Value t32999 = p_20440; ({ const Value t33000[] = {glue({TX(89), Value((x_20448 + 0.03)), TX(1849), Value((x_20448 + 0.02)), TX(1889), Value((x_20448 - 0.05)), TX(1890), Value((x_20448 - 0.13)), TX(1891), Value((x_20448 - 0.16)), TX(1892)}), Value(0.0), TX(1893), Value(0.046)}; invoke(t32999, NM(550), SITE(21299), t33000, uint32_t(4)); }); });
(void)({ const Value t33001 = p_20440; ({ const Value t33002[] = {Value((x_20448 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1894), G.INK5_2470, Value(0.003)}; invoke(t33001, NM(549), SITE(21300), t33002, uint32_t(7)); }); });
if (truthy(({ const Value t33004 = on14_20444; !truthy(t33004) ? t33004 : Value((std::sin(({ double t33003 = (num(t_20443) * 40.0); (t33003 + (q2_20447 * 9.0)); })) > 0.1)); }))) {
{
double h4_20449 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33005 = (num(t_20443) * 53.0); (t33005 + (q2_20447 * 5.0)); })))));
(void)({ const Value t33006 = p_20440; ({ const Value t33007[] = {glue({TX(89), Value((x_20448 - 0.185)), TX(1895), Value((x_20448 - 0.2)), TX(67), Value((0.45 + (h4_20449 * 0.6))), TX(67), Value((x_20448 - 0.19)), TX(67), Value((0.45 + h4_20449)), TX(393), Value((x_20448 - 0.15)), TX(67), Value((0.45 + (h4_20449 * 0.6))), TX(67), Value((x_20448 - 0.14)), TX(1896)}), TX(1897), Value(0.0)}; invoke(t33006, NM(550), SITE(21301), t33007, uint32_t(3)); }); });
(void)({ const Value t33008 = p_20440; ({ const Value t33009[] = {glue({TX(89), Value((x_20448 - 0.175)), TX(1895), Value((x_20448 - 0.18)), TX(67), Value((0.45 + (h4_20449 * 0.4))), TX(67), Value((x_20448 - 0.175)), TX(67), Value((0.45 + (h4_20449 * 0.6))), TX(393), Value((x_20448 - 0.155)), TX(67), Value((0.45 + (h4_20449 * 0.4))), TX(67), Value((x_20448 - 0.15)), TX(1896)}), TX(1898), Value(0.0)}; invoke(t33008, NM(550), SITE(21302), t33009, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33010 = p_20440; ({ const Value t33011[] = {Value((a2_20442 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33012 = p_20440; ({ const Value t33013[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1830)}), listed({Value(0.6), TX(1899)}), listed({Value(1.0), TX(1900)})}; invoke(t33012, NM(127), SITE(21303), t33013, uint32_t(7)); }); }), G.INK5_2470, Value(0.025)}; invoke(t33010, NM(61), SITE(21304), t33011, uint32_t(7)); }); });
{ double e_20450 = 0.0;
for (; (e_20450 < 8.0); (e_20450 = (e_20450 + 1.0))) {
(void)({ const Value t33015 = p_20440; ({ const Value t33016[] = {listed({listed({Value(((a2_20442 + 0.1) + (e_20450 * 0.062))), Value(0.515)}), listed({Value(((a2_20442 + 0.1) + (e_20450 * 0.062))), Value(0.685)})}), TX(1901), Value(0.009)}; invoke(t33015, NM(117), SITE(21305), t33016, uint32_t(3)); }); });
} }
(void)({ const Value t33017 = p_20440; ({ const Value t33018[] = {Value((a2_20442 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1840)}; invoke(t33017, NM(61), SITE(21306), t33018, uint32_t(5)); }); });
(void)({ const Value t33019 = p_20440; ({ const Value t33020[] = {glue({TX(89), Value((a2_20442 + 0.14)), TX(1902), Value((a2_20442 + 0.12)), TX(1903), Value((a2_20442 + 0.3)), TX(1904), Value((a2_20442 + 0.56)), TX(1905), Value((a2_20442 + 0.58)), TX(1906)}), TX(1832), G.INK5_2470, Value(0.012)}; invoke(t33019, NM(550), SITE(21307), t33020, uint32_t(4)); }); });
(void)({ const Value t33021 = p_20440; ({ const Value t33022[] = {glue({TX(89), Value((a2_20442 + 0.16)), TX(1907), Value((a2_20442 + 0.16)), TX(1908), Value((a2_20442 + 0.3)), TX(1909)}), Value(0.0), TX(1910), Value(0.012)}; invoke(t33021, NM(550), SITE(21308), t33022, uint32_t(4)); }); });
(void)({ const Value t33023 = p_20440; ({ const Value t33024[] = {Value((a2_20442 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1839)}; invoke(t33023, NM(61), SITE(21309), t33024, uint32_t(5)); }); });
for (Walk t33025(listed({Value(0.795), Value(0.855), Value(0.915)})); t33025.next();) { Value y_20451 = t33025.now();
(void)({ const Value t33026 = p_20440; ({ const Value t33027[] = {Value((a2_20442 + 0.562)), y_20451, Value(0.021), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t33026, NM(171), SITE(21310), t33027, uint32_t(6)); }); });
}
(void)({ const Value t33028 = p_20440; ({ const Value t33029[] = {listed({listed({Value((a2_20442 + 0.54)), Value(0.752)}), listed({Value((a2_20442 + 0.67)), Value(0.752)}), listed({Value((a2_20442 + 0.585)), Value(0.79)})}), TX(1911), TX(1912), Value(0.004)}; invoke(t33028, NM(124), SITE(21311), t33029, uint32_t(4)); }); });
for (Walk t33030(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33030.next();) { const Value t33031 = listOf(t33030.now()); Value x_20452 = element(t33031, 0.0); Value y_20453 = element(t33031, 1.0);
(void)({ const Value t33032 = p_20440; ({ const Value t33033[] = {add(Value(a2_20442), x_20452), y_20453, Value(0.003), TX(1912), Value(0.0)}; invoke(t33032, NM(171), SITE(21312), t33033, uint32_t(5)); }); });
}
double b_20445 = 0.385;
(void)({ const Value t33034 = p_20440; ({ const Value t33035[] = {Value((b_20445 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1913), G.INK5_2470, Value(0.035)}; invoke(t33034, NM(61), SITE(21313), t33035, uint32_t(7)); }); });
{ double y_20454 = 0.16;
for (; (y_20454 < 0.61); (void)(y_20454 = (y_20454 + 0.03))) {
(void)({ const Value t33037 = p_20440; ({ const Value t33038[] = {listed({listed({Value((b_20445 - 0.018)), Value(({ double t33039 = y_20454; (t33039 + (truthy(on14_20444) ? Jmod((num(t_20443) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20445 + 0.048)), Value(({ double t33040 = y_20454; (t33040 + (truthy(on14_20444) ? Jmod((num(t_20443) * 3.0), 0.03) : 0.0)); }))})}), TX(1914), Value(0.007)}; invoke(t33037, NM(117), SITE(21314), t33038, uint32_t(3)); }); });
} }
for (Walk t33041(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33041.next();) { const Value t33042 = listOf(t33041.now()); Value y_20455 = element(t33042, 0.0); Value r4_20456 = element(t33042, 1.0);
(void)({ const Value t33043 = p_20440; ({ const Value t33044[] = {Value((b_20445 - 0.03)), Value((num(y_20455) - num(r4_20456))), Value(0.09), Value((num(r4_20456) * 2.0)), TX(1864), G.INK5_2470, Value(0.015)}; invoke(t33043, NM(61), SITE(21315), t33044, uint32_t(7)); }); });
}
if (!equal(get(s2_20441, NM(1392), SITE(21316)), Value(0.0))) {
(void)({ const Value t33045 = p_20440; ({ const Value t33046[] = {Value((b_20445 + 0.03)), Value(0.42), Value(function(w2053, "", 1, {}, 2))}; invoke(t33045, NM(664), SITE(21317), t33046, uint32_t(3)); }); });
}
(void)({ const Value t33047 = p_20440; ({ const Value t33048[] = {Value((a2_20442 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1879), Value(0.0)}; invoke(t33047, NM(61), SITE(21318), t33048, uint32_t(6)); }); });
Value R6_20446 = ({ const Value t33049[] = {Value(8.0)}; call(G.rng_2471, undefined, t33049, uint32_t(1)); });
{ double n3_20459 = 0.0;
for (; (n3_20459 < 12.0); (n3_20459 = (n3_20459 + 1.0))) {
{
double x_20460 = ((a2_20442 + 0.06) + (num(call(R6_20446, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20461 = (0.275 + (num(call(R6_20446, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33051 = p_20440; ({ const Value t33052[] = {listed({listed({Value(x_20460), Value(y_20461)}), listed({Value(((x_20460 + 0.02) + (num(call(R6_20446, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20461 + ((num(call(R6_20446, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1915), Value(0.0025)}; invoke(t33051, NM(117), SITE(21319), t33052, uint32_t(3)); }); });
}
} }
(void)({ const Value t33053[] = {p_20440, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2478, undefined, t33053, uint32_t(3)); });
(void)({ const Value t33054 = p_20440; ({ const Value t33055[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1868), Value(0.0), Value(0.008)}; invoke(t33054, NM(61), SITE(21320), t33055, uint32_t(7)); }); });
(void)({ const Value t33056 = p_20440; ({ const Value t33057[] = {TX(1916), Value(0.0), TX(1868), Value(0.007)}; invoke(t33056, NM(550), SITE(21321), t33057, uint32_t(4)); }); });
if ((({ Value t33058 = get(p_20440, NM(152), SITE(21322)); (num(t33058) * num(get(G.Pen2_2405, NM(493), SITE(21323)))); }) > 190.0)) {
(void)({ const Value t33059 = p_20440; ({ const Value t33060[] = {TX(1917), Value((-0.025)), Value(0.132), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t33059, NM(174), SITE(21324), t33060, uint32_t(7)); }); });
}
return undefined;
}
Value w2052(const Call& c) { (void)c;  return Value(f2052(c[0], c[1])); }
// shape12 78959
Value f2075(Value l_20590, Value c2_20532) { 
return ({ const Value t33517 = l_20590; ({ const Value t33518[] = {Value(function(w2076, "", 2, {c2_20532}, 2))}; invoke(t33517, NM(21), SITE(21550), t33518, uint32_t(1)); }); });
}
// some2 79986
Value f2157(Value f3_21240, bool uniform_21160, Value Q6_21151, Value M7_21152) { 
return (uniform_21160 ? ({ const Value t34439[] = {element(Q6_21151, 0.0)}; call(f3_21240, undefined, t34439, uint32_t(1)); }) : ({ const Value t34440 = Q6_21151; ({ const Value t34441[] = {Value(function(w2158, "", 2, {M7_21152, f3_21240}, 2))}; invoke(t34440, NM(73), SITE(22182), t34441, uint32_t(1)); }); }));
}
// function 80026
Value w2184(const Call& c) { (void)c;     Value q2_21282 = c[0]; 
return Value((f2182(q2_21282) && f2180(q2_21282)));
}
// H7 82874
double f2287(Value i_22512, Value P15_22151, Value V5_22152) { 
return ({ Value t37758 = element(P15_22151, i_22512); (num(t37758) - num(element(V5_22152, i_22512))); });
}
// notch 82889
double f2288(Value i_22526, Value way4_22513, Box* X0_22148, double dX_22147, Value world_22014, Value P15_22151, Value V5_22152) { Globals& G = *now_; 
double h5_22527 = num(({ double t37759 = (f2287(i_22526, P15_22151, V5_22152) * num(way4_22513)); add(Value(t37759), add(X0_22148->v, Value((num(i_22526) * dX_22147)))); }));
return Jmax(0.0, ({ double t37762 = (1.3 + (1.8 * num(({ const Value t37760[] = {get(world_22014, NM(492), SITE(24205)), Value(1760.0), Value((h5_22527 / 2.3))}; call(G.noise_269, undefined, t37760, uint32_t(3)); })))); (t37762 + (1.5 * (num(({ const Value t37761[] = {get(world_22014, NM(492), SITE(24206)), Value(1761.0), Value(Jround((h5_22527 / 0.9)))}; call(G.hash_268, undefined, t37761, uint32_t(3)); })) - 0.5))); }));
}
// function 81933
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24652 = c[0]; Value i_24653 = c[1]; 
return Value(Jmax(num(q2_24652), ({ Value t43089 = ({ const Value t43087[] = {Value((num(own9_22020->v) - num(get(i_24653, NM(103), SITE(27209))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43087, uint32_t(3)); }); (num(t43089) * (1.0 - num(({ const Value t43088[] = {Value((num(own9_22020->v) - num(get(i_24653, NM(101), SITE(27210))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43088, uint32_t(3)); })))); })));
}
// beamOf 81933
Value f2582(Value o_24657, Box* L5_22070, Value world_22014, Box* need3_22078) { Globals& G = *now_; 
return (f2581(o_24657) ? Value(0.0) : ({ const Value t43091[] = {L5_22070->v, ({ const Value t43092[] = {get(world_22014, NM(492), SITE(27214)), Value(991.0), Value(double(i32(num(get(o_24657, NM(80), SITE(27215)))) | i32(0.0)))}; call(G.hash_268, undefined, t43092, uint32_t(3)); }), need3_22078->v}; call(G.driver2_2594, undefined, t43091, uint32_t(3)); }));
}
// lay6 86477
Value f2691(Value q2_25154, Value dir_25118, double up6_25136, double lean6_25137, Value x_25125, double y_25126) { 
(void)({ const Value t43661 = q2_25154; ({ const Value t43662[] = {dir_25118, Value(up6_25136), Value(lean6_25137), Value(1.0), x_25125, Value(y_25126)}; invoke(t43661, NM(1528), SITE(27607), t43662, uint32_t(6)); }); });
(void)({ const bool t43663 = true; set(q2_25154, NM(1254), Value(t43663), SITE(27608)); t43663; });
return undefined;
}
// end2 86571
Value f2699(Value s2_25234, double D11_25192, Value H7_25197, double i0_25194, double R6_25193) { 
double q2_25235 = std::floor((num(s2_25234) / D11_25192)); double f3_25236 = ((num(s2_25234) / D11_25192) - q2_25235);
return ({ Value t43927 = f2698(q2_25235, H7_25197, i0_25194, R6_25193); add(t43927, Value((({ Value t43926 = f2698((q2_25235 + 1.0), H7_25197, i0_25194, R6_25193); (num(t43926) - num(f2698(q2_25235, H7_25197, i0_25194, R6_25193))); }) * f3_25236))); });
}
// footAt2 89996
Value f2776(Value i_25630, Value i0_25607, Value feet4_25621, Value Rw_25620, Value K2_25604, Value n3_25605, Value z_25606) { Globals& G = *now_; 
double u_25631 = (num(add(i0_25607, i_25630)) / 32.0); double b_25632 = std::floor(u_25631);
return ({ const Value t44716[] = {f2775(b_25632, feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606), f2775((b_25632 + 1.0), feet4_25621, Rw_25620, K2_25604, n3_25605, z_25606), Value((u_25631 - b_25632))}; call(G.mix3_265, undefined, t44716, uint32_t(3)); });
}
// top3 92905
Value f2909(Value i_26532, Value h4_26533, Value K2_26491, Value D11_26512, double sh4_26513, Value z_26493, double m3_26508, Value sd_26507, Value i0_26494, Value dx_26497) { Globals& G = *now_; 
return ({ Value t46737 = ({ const Value t46732 = K2_26491; ({ const Value t46733[] = {add(add(h4_26533, D11_26512), Value(sh4_26513)), z_26493}; invoke(t46732, NM(593), SITE(29532), t46733, uint32_t(2)); }); }); add(t46737, Value(({ double t46736 = (m3_26508 * ((num(z_26493) * 0.0014) + 3.0)); (t46736 * num(({ const Value t46734[] = {sd_26507, Value((1700.0 + Jmod(double(i32(num(h4_26533)) | i32(0.0)), 61.0))), Value(({ double t46735 = (num(add(i0_26494, i_26532)) * num(dx_26497)); (t46735 / ((num(z_26493) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46734, uint32_t(3)); }))); }))); });
}
// skyrow 96916
Value f2944(Value K2_26815, Value zr_26816) { Globals& G = *now_; 
if (!truthy(({ const Value t47246 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47247[] = {zr_26816}; invoke(t47246, NM(443), SITE(29843), t47247, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26817 = ({ const Value t47249 = get(({ Value t47248 = get(K2_26815, NM(646), SITE(29844)); element(t47248, get(K2_26815, NM(647), SITE(29845))); }), NM(1657), SITE(29846)); truthy(t47249) ? t47249 : Value(0.0); }); Value B14_26818 = ({ const Value t47251 = get(({ Value t47250 = get(K2_26815, NM(646), SITE(29847)); element(t47250, get(K2_26815, NM(649), SITE(29848))); }), NM(1657), SITE(29849)); truthy(t47251) ? t47251 : Value(0.0); });
if ((!truthy(A3_26817) && !truthy(B14_26818))) {
return undefined;
}
Value sd_26819 = get(get(K2_26815, NM(500), SITE(29850)), NM(492), SITE(29851)); Value L5_26820 = get(K2_26815, NM(207), SITE(29852)); Value set8_26821 = element(made(SHAPE(516), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26816); const Value t47252 = listOf(set8_26821); Value z_26822 = element(t47252, 0.0); Value G22_26823 = element(t47252, 1.0); Value lo_26824 = element(t47252, 2.0); Value hi_26825 = element(t47252, 3.0); double m3_26827 = ({ Value t47253 = get(K2_26815, NM(116), SITE(29853)); (num(t47253) / num(add(z_26822, get(K2_26815, NM(587), SITE(29854))))); }); Value xl_26828 = ({ const Value t47254 = K2_26815; ({ const Value t47255[] = {get(K2_26815, NM(103), SITE(29855)), z_26822}; invoke(t47254, NM(592), SITE(29856), t47255, uint32_t(2)); }); }); double a2_26829 = (std::floor((({ Value t47256 = get(K2_26815, NM(103), SITE(29857)); (num(t47256) - ((num(xl_26828) - num(get(get(K2_26815, NM(476), SITE(29858)), NM(7), SITE(29859)))) / m3_26827)); }) / num(G22_26823))) - 1.0); double b_26830 = (std::ceil((num(({ Value t47257 = get(K2_26815, NM(103), SITE(29860)); add(t47257, Value(((num(get(K2_26815, NM(595), SITE(29861))) - num(xl_26828)) / m3_26827))); })) / num(G22_26823))) + 1.0);
double mid6_26831 = 0.0;
{ Box* g_26838 = box(Value(a2_26829));
for (bool t47258 = false;; t47258 = true) { if (t47258) { g_26838 = box(g_26838->v); (g_26838->v = Value((num(g_26838->v) + 1.0)));
 } if (!less(g_26838->v, Value(b_26830), 2)) break;
{
Value r4_26839 = Value(function(w2946, "r4", 1, {sd_26819, zr_26816, Value(reinterpret_cast<uint64_t>(g_26838), 0)}, 2)); double X_26840 = (num(({ Value t47259 = g_26838->v; add(t47259, Value((0.3 * num(f2946(Value(1.0), sd_26819, zr_26816, g_26838))))); })) * num(G22_26823)); double W9_26841 = (num(G22_26823) * (0.42 + (0.4 * num(f2946(Value(2.0), sd_26819, zr_26816, g_26838))))); Value crowd6_26842 = (less(zr_26816, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47260[] = {({ const Value t47261[] = {sd_26819, Value(1921.0), Value((X_26840 / (num(z_26822) * 1.6)))}; call(G.noise_269, undefined, t47261, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47260, uint32_t(3)); }));
if (((f2945(X_26840, K2_26815, zr_26816) < 0.6) || ({ Value t47262 = f2946(Value(0.0), sd_26819, zr_26816, g_26838); less(t47262, Value((0.35 + (0.6 * num(crowd6_26842)))), 1); }))) {
continue;
}
double H7_26843 = ({ Value t47264 = ({ const Value t47263[] = {lo_26824, hi_26825, Value(Jpow(num(f2946(Value(3.0), sd_26819, zr_26816, g_26838)), 1.5))}; call(G.mix3_265, undefined, t47263, uint32_t(3)); }); (num(t47264) * (0.55 + (0.45 * num(crowd6_26842)))); }); Value x_26844 = ({ const Value t47265 = K2_26815; ({ const Value t47266[] = {Value(X_26840), z_26822}; invoke(t47265, NM(592), SITE(29862), t47266, uint32_t(2)); }); }); Value y_26845 = add(({ const Value t47267 = K2_26815; ({ const Value t47268[] = {({ const Value t47269 = get(K2_26815, NM(104), SITE(29863)); ({ const Value t47270[] = {Value((X_26840 + (W9_26841 / 2.0))), z_26822}; invoke(t47269, NM(81), SITE(29864), t47270, uint32_t(2)); }); }), z_26822}; invoke(t47267, NM(593), SITE(29865), t47268, uint32_t(2)); }); }), Value(2.0));
(mid6_26831 = (mid6_26831 + 1.0));
if ((less(x_26844, add(get(K2_26815, NM(595), SITE(29866)), Value(20.0)), 1) || ({ Value t47271 = add(x_26844, Value((W9_26841 * m3_26827))); less(t47271, Value((num(get(get(K2_26815, NM(476), SITE(29867)), NM(7), SITE(29868))) - 20.0)), 0); }))) {
continue;
}
Value mk_26846 = Value(function(w2947, "mk", 1, {x_26844, y_26845, Value(m3_26827), z_26822, L5_26820, zr_26816, r4_26839}, 2));
if (less(zr_26816, Value(480.0), 2)) {
{
(void)({ const Value t47272 = K2_26815; ({ const Value t47273[] = {glue({TX(2161), zr_26816, TX(115), g_26838->v}), x_26844, y_26845, Value(m3_26827), listed({Value((-2.0)), Value((H7_26843 + 6.0)), Value((W9_26841 + 3.0)), Value(31.0)}), Value(function(w2948, "", 2, {Value(W9_26841), Value(H7_26843), r4_26839, Value(reinterpret_cast<uint64_t>(g_26838), 0), zr_26816, sd_26819}, 2)), mk_26846}; invoke(t47272, NM(400), SITE(29869), t47273, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47274 = K2_26815; ({ const Value t47275[] = {glue({TX(2161), zr_26816, TX(115), g_26838->v}), x_26844, y_26845, Value(m3_26827), listed({Value(((-3.0) / m3_26827)), Value((H7_26843 + (3.0 / m3_26827))), Value((W9_26841 + (3.0 / m3_26827))), Value(10.0)}), Value(function(w2949, "", 2, {r4_26839, Value(H7_26843), Value(W9_26841), L5_26820, Value(reinterpret_cast<uint64_t>(g_26838), 0), Value(m3_26827), sd_26819, zr_26816}, 2)), mk_26846}; invoke(t47274, NM(400), SITE(29870), t47275, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47278 = ({ const Value t47277 = ({ const double t47276 = mid6_26831; !truthy(t47276) ? Value(t47276) : Value(less(get(L5_26820, NM(65), SITE(29871)), Value(0.05), 1)); }); !truthy(t47277) ? t47277 : Value(less(zr_26816, Value(900.0), 3)); }); !truthy(t47278) ? t47278 : Value(!truthy(get(K2_26815, NM(660), SITE(29872)))); }))) {
{
Value y_26865 = ({ const Value t47279 = K2_26815; ({ const Value t47280[] = {({ const Value t47281 = get(K2_26815, NM(104), SITE(29873)); ({ const Value t47282[] = {get(K2_26815, NM(103), SITE(29874)), z_26822}; invoke(t47281, NM(81), SITE(29875), t47282, uint32_t(2)); }); }), z_26822}; invoke(t47279, NM(593), SITE(29876), t47280, uint32_t(2)); }); }); double al_26866 = ({ double t47284 = ({ Value t47283 = get(L5_26820, NM(65), SITE(29877)); (num(t47283) * Jmin(1.0, (mid6_26831 / 6.0))); }); (t47284 * (less(zr_26816, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_26867 = get(K2_26815, NM(186), SITE(29878)); Value g_26868 = ({ const Value t47285 = c2_26867; ({ const Value t47286[] = {Value(0.0), Value((num(y_26865) - 90.0)), Value(0.0), add(y_26865, Value(6.0))}; invoke(t47285, NM(301), SITE(29879), t47286, uint32_t(4)); }); });
(void)({ const Value t47287 = g_26868; ({ const Value t47288[] = {Value(0.0), ({ const Value t47289 = K2_26815; ({ const Value t47290[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47289, NM(555), SITE(29880), t47290, uint32_t(2)); }); })}; invoke(t47287, NM(45), SITE(29881), t47288, uint32_t(2)); }); });
(void)({ const Value t47291 = g_26868; ({ const Value t47292[] = {Value(1.0), ({ const Value t47293 = K2_26815; ({ const Value t47294[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_26866)}; invoke(t47293, NM(555), SITE(29882), t47294, uint32_t(2)); }); })}; invoke(t47291, NM(45), SITE(29883), t47292, uint32_t(2)); }); });
(void)({ const Value t47295 = g_26868; set(c2_26867, NM(27), t47295, SITE(29884)); t47295; });
(void)({ const Value t47296 = c2_26867; ({ const Value t47297[] = {get(get(K2_26815, NM(476), SITE(29885)), NM(7), SITE(29886)), Value((num(y_26865) - 90.0)), Value(({ Value t47298 = get(K2_26815, NM(595), SITE(29887)); (num(t47298) - num(get(get(K2_26815, NM(476), SITE(29888)), NM(7), SITE(29889)))); })), Value(96.0)}; invoke(t47296, NM(46), SITE(29890), t47297, uint32_t(4)); }); });
}
}
return undefined;
}
// door5 99309
Value f3001(double a2_27166, Value P15_27142, Value mat5_27144, Value col_27149) { 
return ({ const Value t48062 = P15_27142; ({ const Value t48063[] = {Value(a2_27166), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48064[] = {(f2998(col_27149) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27144, undefined, t48064, uint32_t(1)); })}; invoke(t48062, NM(476), SITE(30337), t48063, uint32_t(5)); }); });
}
// function 99957
Value w3053(const Call& c) { (void)c;   const Value n3_27598 = c.fn->held_()[0];  Value q2_27608 = c[0]; 
return ({ const double t48858 = Jmod(num(n3_27598), num(q2_27608)); truthy(t48858) ? Value(t48858) : Value(equal(q2_27608, Value(1.0))); });
}
// function 103864
Value w3199(const Call& c) { (void)c;   const Value c2_28829 = c.fn->held_()[0]; const Value PX_28833 = c.fn->held_()[1]; const double z_28838 = num(c.fn->held_()[2]); const double m3_28839 = num(c.fn->held_()[3]); const Value PY_28834 = c.fn->held_()[4]; const Value world_28832 = c.fn->held_()[5];  Value X_28878 = c[0]; Value i_28879 = c[1]; 
return ({ const Value t51729 = c2_28829; const Value t51730 = element(t51729, (truthy(i_28879) ? TX(257) : TX(258))); ({ const Value t51731[] = {({ const Value t51732[] = {X_28878, Value(z_28838)}; call(PX_28833, undefined, t51732, uint32_t(2)); }), Value((f3197(X_28878, PY_28834, world_28832, z_28838, m3_28839) + (0.35 * m3_28839)))}; call(t51730, t51729, t51731, uint32_t(2)); }); });
}
// function 103897
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28917 = c.fn->held_()[0]; const Value y_28918 = c.fn->held_()[1]; const double m3_28905 = num(c.fn->held_()[2]); const Value ink2_28910 = c.fn->held_()[3];  Value K3_28923 = c[0]; 
return ({ const Value t51760[] = {K3_28923, x_28917, y_28918, Value(m3_28905), ink2_28910}; call(G.pen5_3174, undefined, t51760, uint32_t(5)); });
}
// X 105487
Value w3248(const Call& c) { (void)c;   const Value P15_29291 = c.fn->held_()[0]; const Value w_29297 = c.fn->held_()[1];  Value a2_29301 = c[0]; 
return ({ const Value t52559 = P15_29291; ({ const Value t52560[] = {add(a2_29301, Value((num(w_29297) / 2.0)))}; invoke(t52559, NM(477), SITE(32882), t52560, uint32_t(1)); }); });
}
// function 117307
Value w3473(const Call& c) { (void)c;   const double X_31200 = num(c.fn->held_()[0]); const Value K2_31112 = c.fn->held_()[1]; const Value Q6_31113 = c.fn->held_()[2]; const double z_31202 = num(c.fn->held_()[3]); const Value r4_31199 = c.fn->held_()[4]; const Value busy3_31119 = c.fn->held_()[5];   
{ double e_31210 = 0.0;
for (; (e_31210 < 2.0); (e_31210 = (e_31210 + 1.0))) {
{
double x_31211 = ((X_31200 + (e_31210 * 3.0)) - 1.5);
(void)f3492(K2_31112, Q6_31113, x_31211, z_31202, less(({ const Value t56829[] = {Value((5.0 + e_31210))}; call(r4_31199, undefined, t56829, uint32_t(1)); }), busy3_31119, 0));
}
} }
return undefined;
}
// garden 117764
Value f3531(Value K2_31483, Value Q6_31484, double z_31485, double share9_31486) { Globals& G = *now_; 
double G22_31487 = (9.0 + (z_31485 * 0.02)); const Value t57561 = listOf(({ const Value t57560[] = {K2_31483, Value(z_31485), Value(10.0)}; call(G.span3_3681, undefined, t57560, uint32_t(3)); })); Value x02_31488 = element(t57561, 0.0); Value x12_31489 = element(t57561, 1.0);
{ Box* i_31490 = box(Value(std::floor((num(x02_31488) / G22_31487))));
for (bool t57562 = false;; t57562 = true) { if (t57562) { i_31490 = box(i_31490->v); (i_31490->v = Value((num(i_31490->v) + 1.0)));
 } if (!({ Value t57563 = i_31490->v; less(t57563, Value(std::ceil((num(x12_31489) / G22_31487))), 2); })) break;
{

if (less(f3532(0.0, Q6_31484, z_31485, i_31490), Value(share9_31486), 1)) {
continue;
}
double X_31492 = (num(({ Value t57564 = i_31490->v; add(t57564, f3532(1.0, Q6_31484, z_31485, i_31490)); })) * G22_31487); double sd_31493 = double(i32((num(f3532(2.0, Q6_31484, z_31485, i_31490)) * 9.0)) | i32(0.0)); double w_31494 = (6.0 + Jmod(sd_31493, 4.0)); double h4_31495 = (8.0 + Jmod(sd_31493, 5.0));
if ((less(Value(X_31492), add(({ const Value t57565 = Q6_31484; ({ const Value t57566[] = {Value(z_31485)}; invoke(t57565, NM(60), SITE(35864), t57566, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31492 > (num(({ const Value t57567 = Q6_31484; ({ const Value t57568[] = {Value(z_31485)}; invoke(t57567, NM(129), SITE(35865), t57568, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57569[] = {K2_31483, glue({TX(2336), Value(w_31494), TX(254), Value(h4_31495), TX(254), Value(sd_31493)}), Value((w_31494 * 1.5)), Value((-0.3)), Value(((h4_31495 * 1.25) + 1.0)), ({ const Value t57570 = K2_31483; ({ const Value t57571[] = {Value(X_31492), Value(z_31485)}; invoke(t57570, NM(592), SITE(35866), t57571, uint32_t(2)); }); }), ({ const Value t57572 = K2_31483; ({ const Value t57573[] = {({ const Value t57574 = Q6_31484; ({ const Value t57575[] = {Value(X_31492)}; invoke(t57574, NM(640), SITE(35867), t57575, uint32_t(1)); }); }), Value(z_31485)}; invoke(t57572, NM(593), SITE(35868), t57573, uint32_t(2)); }); }), Value(({ Value t57576 = get(K2_31483, NM(116), SITE(35869)); (num(t57576) / num(add(Value(z_31485), get(K2_31483, NM(587), SITE(35870))))); })), Value(function(w3533, "", 1, {Value(w_31494), Value(h4_31495), Value(sd_31493)}, 2))}; call(G.lay2_7765, undefined, t57569, uint32_t(9)); });
}
} }
return undefined;
}
// suit 120481
Value f3691(Value K2_32700, Value x_32701, Value y_32702, double m3_32703, Value o_32704) { Globals& G = *now_; if (missing(o_32704)) o_32704 = Value(object()); 
double id_32705 = std::fabs(std::floor(num(({ const Value t60297 = get(o_32704, NM(80), SITE(37538)); truthy(t60297) ? t60297 : Value(0.0); })))); bool she_32706 = less(({ const Value t60298[] = {Value(id_32705), Value(8131.0)}; call(G.hash_268, undefined, t60298, uint32_t(2)); }), Value(0.5), 0); const Value t60301 = listOf(({ Value t60300 = G.PERSON_3842; element(t60300, std::floor((6.0 * num(({ const Value t60299[] = {Value(id_32705), Value(8132.0)}; call(G.hash_268, undefined, t60299, uint32_t(2)); }))))); })); Value hair_32707 = element(t60301, 0.0); Value skin4_32708 = element(t60301, 1.0); Value base11_32709 = made(SHAPE(598), {hair_32707, skin4_32708, Value(she_32706), ({ const Value t60302 = get(o_32704, NM(152), SITE(37539)); truthy(t60302) ? t60302 : Value((she_32706 ? 0.95 : 1.02)); }), Value(((she_32706 && less(({ const Value t60303[] = {Value(id_32705), Value(8133.0)}; call(G.hash_268, undefined, t60303, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32706 && less(({ const Value t60304[] = {Value(id_32705), Value(8133.0)}; call(G.hash_268, undefined, t60304, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32706 && less(({ const Value t60305[] = {Value(id_32705), Value(8134.0)}; call(G.hash_268, undefined, t60305, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60306 = K2_32700; needObject(t60306); Value c2_32710 = get(t60306, NM(186), SITE(37540)); Value t_32711 = add(get(K2_32700, NM(502), SITE(37541)), Value(Jmod(id_32705, 50.0)));
(void)({ const Value t60307 = c2_32710; invoke(t60307, NM(35), SITE(37542), nullptr, uint32_t(0)); });
if (truthy(get(o_32704, NM(245), SITE(37543)))) {
{
(void)({ const Value t60308 = c2_32710; ({ const Value t60309[] = {x_32701, y_32702}; invoke(t60308, NM(187), SITE(37544), t60309, uint32_t(2)); }); });
(void)({ const Value t60310 = c2_32710; ({ const Value t60311[] = {Value(({ double t60313 = (-num(get(o_32704, NM(245), SITE(37545)))); (t60313 * num(({ const Value t60312 = get(o_32704, NM(370), SITE(37546)); truthy(t60312) ? t60312 : Value(1.0); }))); }))}; invoke(t60310, NM(279), SITE(37547), t60311, uint32_t(1)); }); });
(void)(x_32701 = (y_32702 = Value(0.0)));
}
}
(void)({ Value t60326 = x_32701; double t60327 = ({ Value t60315 = y_32702; (num(t60315) - (num(({ const Value t60314 = get(o_32704, NM(145), SITE(37548)); truthy(t60314) ? t60314 : Value(0.0); })) * m3_32703)); }); f931(c2_32710, t60326, Value(t60327), Value(m3_32703), ({ Obj* t60316 = object(13); copyInto(t60316, base11_32709); copyInto(t60316, f1168(Value(id_32705), base11_32709)); t60316->put(NM(370), ({ const Value t60317 = get(o_32704, NM(370), SITE(37549)); truthy(t60317) ? t60317 : Value(1.0); })); t60316->put(NM(361), ({ const Value t60320 = ({ const Value t60319 = ({ Value t60318 = G.POSE_3843; element(t60318, get(o_32704, NM(361), SITE(37550))); }); truthy(t60319) ? t60319 : get(o_32704, NM(361), SITE(37551)); }); truthy(t60320) ? t60320 : (truthy(Jmod(id_32705, 3.0)) ? TX(499) : TX(1209)); })); t60316->put(NM(496), get(o_32704, NM(681), SITE(37552))); t60316->put(NM(172), get(o_32704, NM(172), SITE(37553))); t60316->put(NM(761), get(o_32704, NM(761), SITE(37554))); t60316->put(NM(524), (truthy(get(o_32704, NM(172), SITE(37557))) ? Value(0.0) : get(get(K2_32700, NM(207), SITE(37555)), NM(65), SITE(37556)))); t60316->put(NM(169), (less(get(get(K2_32700, NM(207), SITE(37558)), NM(65), SITE(37559)), Value(0.02), 1) ? Value(function(w3692, "", 1, {K2_32700}, 2)) : null)); t60316->put(NM(168), ({ const Value t60322 = get(o_32704, NM(372), SITE(37560)); truthy(t60322) ? t60322 : ({ const Value t60321[] = {K2_32700}; call(G.tone__3844, undefined, t60321, uint32_t(1)); }); })); t60316->put(NM(49), ({ const Value t60325 = get(o_32704, NM(49), SITE(37561)); truthy(t60325) ? t60325 : ({ const Value t60323 = K2_32700; ({ const Value t60324[] = {get(K2_32700, NM(49), SITE(37562)), Value(0.8)}; invoke(t60323, NM(555), SITE(37563), t60324, uint32_t(2)); }); }); })); t60316->put(NM(502), t_32711); t60316->put(NM(174), t_32711); Value{t60316}; })); });
(void)({ const Value t60328 = c2_32710; invoke(t60328, NM(40), SITE(37564), nullptr, uint32_t(0)); });
return undefined;
}
// rim4 122200
double f3748(Value r4_33123, Value far8_33097) { Globals& G = *now_; 
return ({ double t61120 = ({ Value t61118 = ({ Value t61116 = ({ const Value t61115[] = {r4_33123}; call(G.high2_3947, undefined, t61115, uint32_t(1)); }); add(t61116, Value(((less(r4_33123, Value((-0.4)), 1) && less(r4_33123, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33123) * 21.0))) - 60.0) : 0.0))); }); (num(t61118) - ({ double t61117 = ((less(r4_33123, Value(1.9), 1) && less(r4_33123, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33123) - 1.9) / 1.3) * M_PI))) : 0.0); (t61117 * (truthy(far8_33097) ? 0.0 : 1.0)); })); }); (t61120 + ((std::fabs(num(r4_33123)) > 0.5) ? (26.0 * num(({ const Value t61119[] = {Value(5.0), Value(3.0), Value((num(r4_33123) * 3.1))}; call(G.noise_269, undefined, t61119, uint32_t(3)); }))) : 0.0)); });
}
// there2 122476
Value f3780(double i_33373, double q2_33374, double a2_33324, double b_33325, Value TH2_33333, Value all6_33332, Value sd_33322, Value n3_33304, Value top3_33330) { Globals& G = *now_; 
Value o_33375 = ({ const Value t61708[] = {Value((i_33373 - a2_33324)), Value(0.0), Value((b_33325 - a2_33324))}; call(G.clamp4_264, undefined, t61708, uint32_t(3)); }); double at19_33376 = ((((q2_33374 * ((b_33325 - a2_33324) + 3.0)) + i_33373) - a2_33324) + 1.0);
if (({ Value t61709 = element(TH2_33333, at19_33376); !equal(t61709, ({ 0.0; undefined; })); })) {
return element(TH2_33333, at19_33376);
}
Value D11_33377 = element(all6_33332, o_33375); Value way4_33378 = (((i_33373 < a2_33324) || (i_33373 > b_33325)) ? ({ const Value t61710[] = {sd_33322, add(Value(3587.0), n3_33304), Value(((i_33373 * 0.09) + (q2_33374 * 1.3)))}; call(G.noise_269, undefined, t61710, uint32_t(3)); }) : ({ const Value t61712 = get(D11_33377, NM(474), SITE(38427)); const Value t61713 = Value(q2_33374); Value t61711 = element(t61712, t61713); if (t61711.none()) { t61711 = ({ const Value t61714[] = {sd_33322, add(Value(3587.0), n3_33304), Value(((i_33373 * 0.09) + (q2_33374 * 1.3)))}; call(G.noise_269, undefined, t61714, uint32_t(3)); }); put(t61712, t61713, t61711); } t61711; }));
return Value(({ const double t61721 = ({ double t61720 = ({ Value t61716 = element(top3_33330, o_33375); Jmin(num(t61716), num(element(top3_33330, ({ const Value t61715[] = {add(o_33375, Value(Jround((11.0 * num(way4_33378))))), Value(0.0), Value((b_33325 - a2_33324))}; call(G.clamp4_264, undefined, t61715, uint32_t(3)); })))); }); (t61720 * (truthy(q2_33374) ? 1.0 : ({ double t61719 = (0.55 + (0.45 * num(({ const Value t61717 = element(top3_33330, Jmax(0.0, (num(o_33375) - 2.0))); truthy(t61717) ? t61717 : Value(0.0); })))); Jmin(Jmin(1.0, t61719), (0.55 + (0.45 * num(({ const Value t61718 = element(top3_33330, Jmin((b_33325 - a2_33324), num(add(o_33375, Value(2.0))))); truthy(t61718) ? t61718 : Value(0.0); }))))); }))); }); put(TH2_33333, Value(at19_33376), Value(t61721)); t61721; }));
}
// plan3 122770
Value f3793(Value K2_33489, Value rows6_33490, Value key7_33491, Value before2_33492, Value twins_33493) { Globals& G = *now_; 
const Value t61832 = K2_33489; needObject(t61832); Value world_33494 = get(t61832, NM(500), SITE(38515)); Value sd_33495 = get(world_33494, NM(492), SITE(38516)); double L0_33496 = (num(get(get(K2_33489, NM(476), SITE(38517)), NM(7), SITE(38518))) - 80.0); double nb_33497 = std::ceil(({ double t61833 = (num(add(get(K2_33489, NM(595), SITE(38519)), Value(160.0))) - L0_33496); (t61833 / G.BIN2_3977); })); Value hide_33498 = ({ const Value t61837 = before2_33492; truthy(t61837) ? t61837 : ({ const Value t61835 = ({ const Value t61834[] = {Value(nb_33497)}; construct(global(NM(205), SITE(38520)), t61834, uint32_t(1)); }); ({ const Value t61836[] = {Value(100000.0)}; invoke(t61835, NM(204), SITE(38521), t61836, uint32_t(1)); }); }); }); Value out10_33499 = Value(object());
if ((!truthy(before2_33492) && equal(get(G.NOTE_3964, NM(500), SITE(38522)), world_33494))) {
for (Walk t61838(get(G.NOTE_3964, NM(117), SITE(38523))); t61838.next();) { const Value t61839 = listOf(t61838.now()); Value X_33510 = element(t61839, 0.0); Value w_33511 = element(t61839, 1.0); Value top3_33512 = element(t61839, 2.0); Value Z7_33513 = element(t61839, 3.0);
(void)({ Value t61848 = ({ const Value t61840 = K2_33489; ({ const Value t61841[] = {X_33510, Z7_33513}; invoke(t61840, NM(592), SITE(38524), t61841, uint32_t(2)); }); }); Value t61849 = ({ const Value t61842 = K2_33489; ({ const Value t61843[] = {add(X_33510, w_33511), Z7_33513}; invoke(t61842, NM(592), SITE(38525), t61843, uint32_t(2)); }); }); f3794(t61848, t61849, add(({ const Value t61844 = K2_33489; ({ const Value t61845[] = {add(({ const Value t61846 = world_33494; ({ const Value t61847[] = {X_33510}; invoke(t61846, NM(42), SITE(38526), t61847, uint32_t(1)); }); }), top3_33512), Z7_33513}; invoke(t61844, NM(593), SITE(38527), t61845, uint32_t(2)); }); }), Value(2.0)), L0_33496, nb_33497, hide_33498); });
}
}
for (Walk t61850(rows6_33490); t61850.next();) { Value z_33514 = t61850.now();
{
Value l_33515 = ({ const Value t61851 = Value(array()); put(out10_33499, z_33514, t61851); t61851; }); Value G22_33516 = element(G.GRID_3976, z_33514); double m3_33517 = ({ Value t61852 = get(K2_33489, NM(116), SITE(38528)); (num(t61852) / num(add(z_33514, get(K2_33489, NM(587), SITE(38529))))); });
{ Box* i_33518 = box(Value((std::floor((({ Value t61857 = get(K2_33489, NM(103), SITE(38530)); (num(t61857) - ((({ Value t61856 = ({ const Value t61854 = K2_33489; ({ const Value t61855[] = {get(K2_33489, NM(103), SITE(38531)), z_33514}; invoke(t61854, NM(592), SITE(38532), t61855, uint32_t(2)); }); }); (num(t61856) - num(get(get(K2_33489, NM(476), SITE(38533)), NM(7), SITE(38534)))); }) + 60.0) / m3_33517)); }) / num(G22_33516))) - 1.0)));
for (bool t61853 = false;; t61853 = true) { if (t61853) { i_33518 = box(i_33518->v); (i_33518->v = Value((num(i_33518->v) + 1.0)));
 } if (!({ Value t61862 = i_33518->v; less(t61862, Value(std::ceil((num(({ Value t61861 = get(K2_33489, NM(103), SITE(38535)); add(t61861, Value((({ Value t61860 = add(get(K2_33489, NM(595), SITE(38536)), Value(60.0)); (num(t61860) - num(({ const Value t61858 = K2_33489; ({ const Value t61859[] = {get(K2_33489, NM(103), SITE(38537)), z_33514}; invoke(t61858, NM(592), SITE(38538), t61859, uint32_t(2)); }); }))); }) / m3_33517))); })) / num(G22_33516)))), 2); })) break;
{
Value r4_33519 = Value(function(w3796, "r4", 1, {sd_33495, z_33514, Value(reinterpret_cast<uint64_t>(i_33518), 0)}, 2)); double X_33520 = (num(({ Value t61863 = i_33518->v; add(t61863, Value((0.16 * num(f3796(Value(20.0), sd_33495, z_33514, i_33518))))); })) * num(G22_33516)); Value on14_33521 = ({ const Value t61864 = world_33494; ({ const Value t61865[] = {Value(X_33520), Value(function(w3797, "", 1, {key7_33491}, 2))}; invoke(t61864, NM(267), SITE(38539), t61865, uint32_t(2)); }); });
if (((less(on14_33521, Value(0.1), 0) || less(f3796(Value(0.0), sd_33495, z_33514, i_33518), Value(0.93), 1)) || (less(({ const Value t61866 = world_33494; ({ const Value t61867[] = {Value(X_33520), Value(function(w3798, "", 1, {}, 2))}; invoke(t61866, NM(267), SITE(38540), t61867, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t61868 = get(K2_33489, NM(104), SITE(38541)); ({ const Value t61869[] = {Value((X_33520 + 8.0)), z_33514}; invoke(t61868, NM(81), SITE(38542), t61869, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33514, Value(260.0)) && (equal(get(get(({ const Value t61870 = world_33494; ({ const Value t61871[] = {Value(X_33520)}; invoke(t61870, NM(480), SITE(38543), t61871, uint32_t(1)); }); }), NM(329), SITE(38544)), NM(256), SITE(38545)), TX(2392)) || equal(get(get(({ const Value t61872 = world_33494; ({ const Value t61873[] = {Value(X_33520)}; invoke(t61872, NM(480), SITE(38546), t61873, uint32_t(1)); }); }), NM(329), SITE(38547)), NM(256), SITE(38548)), TX(2108))))) {
continue;
}
double cl_33522 = (equal(key7_33491, TX(2391)) ? (0.34 + (0.8 * num(({ const Value t61874[] = {({ const Value t61875[] = {sd_33495, add(Value(4390.0), z_33514), Value((X_33520 / 520.0))}; call(G.noise_269, undefined, t61875, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t61874, uint32_t(3)); })))) : 1.0); Value ch2_33523 = ({ const Value t61876 = world_33494; ({ const Value t61877[] = {Value(X_33520)}; invoke(t61876, NM(480), SITE(38549), t61877, uint32_t(1)); }); }); Value lk_33524 = get(get(ch2_33523, NM(329), SITE(38550)), NM(256), SITE(38551)); double mid6_33525 = (num(({ Value t61878 = get(ch2_33523, NM(486), SITE(38552)); add(t61878, get(ch2_33523, NM(101), SITE(38553))); })) / 2.0); double gap3_33526 = (truthy(get(get(ch2_33523, NM(329), SITE(38554)), NM(1759), SITE(38555))) ? (22.0 + (num(z_33514) * 0.13)) : 0.0);
if (truthy(({ const Value t61880 = ({ const double t61879 = gap3_33526; !truthy(t61879) ? Value(t61879) : Value((std::fabs(((X_33520 + (num(G22_33516) / 2.0)) - mid6_33525)) < gap3_33526)); }); !truthy(t61880) ? t61880 : Value(less(z_33514, Value(1000.0), 0)); }))) {
continue;
}
double big4_33527 = (((equal(lk_33524, TX(2393)) || equal(lk_33524, TX(2394))) || equal(lk_33524, TX(2103))) ? 0.5 : ((equal(lk_33524, TX(2108)) || equal(lk_33524, TX(2392))) ? 1.0 : 1.15)); double tall2_33528 = Jpow(num(f3796(Value(1.0), sd_33495, z_33514, i_33518)), 2.0); double h4_33529 = ({ double t61881 = Jmax(9.0, ((((less(z_33514, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3796(Value(2.0), sd_33495, z_33514, i_33518)))) + (100.0 * tall2_33528)) : (less(z_33514, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3796(Value(2.0), sd_33495, z_33514, i_33518)))) + (170.0 * tall2_33528)) : ((50.0 + (70.0 * num(f3796(Value(2.0), sd_33495, z_33514, i_33518)))) + (190.0 * tall2_33528)))) * big4_33527) * cl_33522) * Jmin(1.25, num(on14_33521)))); (t61881 * (equal(lk_33524, TX(2103)) ? 0.5 : 1.0)); }); double w_33530 = ({ double t61882 = (num(G22_33516) * 0.96); Jmin(t61882, ((h4_33529 > 90.0) ? (26.0 + (16.0 * num(f3796(Value(3.0), sd_33495, z_33514, i_33518)))) : (15.0 + (22.0 * num(f3796(Value(3.0), sd_33495, z_33514, i_33518)))))); }); Value x_33531 = ({ const Value t61883 = K2_33489; ({ const Value t61884[] = {Value(X_33520), z_33514}; invoke(t61883, NM(592), SITE(38556), t61884, uint32_t(2)); }); }); double W9_33532 = (w_33530 * m3_33517); double H7_33533 = (h4_33529 * m3_33517);
if ((less(x_33531, add(get(K2_33489, NM(595), SITE(38557)), Value(60.0)), 1) || ({ Value t61885 = add(x_33531, Value(W9_33532)); less(t61885, Value((num(get(get(K2_33489, NM(476), SITE(38558)), NM(7), SITE(38559))) - 60.0)), 0); }))) {
continue;
}
Value y_33534 = add(({ const Value t61886 = K2_33489; ({ const Value t61887[] = {({ const Value t61888 = get(K2_33489, NM(104), SITE(38560)); ({ const Value t61889[] = {({ const Value t61890[] = {Value((X_33520 + (w_33530 / 2.0))), Value(({ Value t61894 = get(K2_33489, NM(103), SITE(38561)); (num(t61894) - (({ Value t61893 = ({ const Value t61891 = K2_33489; ({ const Value t61892[] = {get(K2_33489, NM(103), SITE(38562)), z_33514}; invoke(t61891, NM(592), SITE(38563), t61892, uint32_t(2)); }); }); (num(t61893) - num(get(get(K2_33489, NM(476), SITE(38564)), NM(7), SITE(38565)))); }) / m3_33517)); })), ({ Value t61898 = get(K2_33489, NM(103), SITE(38566)); add(t61898, Value((({ Value t61897 = get(K2_33489, NM(595), SITE(38567)); (num(t61897) - num(({ const Value t61895 = K2_33489; ({ const Value t61896[] = {get(K2_33489, NM(103), SITE(38568)), z_33514}; invoke(t61895, NM(592), SITE(38569), t61896, uint32_t(2)); }); }))); }) / m3_33517))); })}; call(G.clamp4_264, undefined, t61890, uint32_t(3)); }), z_33514}; invoke(t61888, NM(81), SITE(38570), t61889, uint32_t(2)); }); }), z_33514}; invoke(t61886, NM(593), SITE(38571), t61887, uint32_t(2)); }); }), Value(3.0)); double t_33535 = (num(y_33534) - H7_33533); bool glass3_33536 = ((h4_33529 > 70.0) ? less(f3796(Value(4.0), sd_33495, z_33514, i_33518), Value(0.72), 0) : less(f3796(Value(4.0), sd_33495, z_33514, i_33518), Value(0.16), 0)); double u_33537 = double(i32((num(f3796(Value(5.0), sd_33495, z_33514, i_33518)) * 7.0)) | i32(0.0)); Value kind3_33538 = (glass3_33536 ? TX(2395) : (less(f3796(Value(6.0), sd_33495, z_33514, i_33518), Value(0.4), 0) ? TX(2396) : (less(f3796(Value(6.0), sd_33495, z_33514, i_33518), Value(0.7), 0) ? TX(2397) : TX(2398)))); double cw_33539 = ((glass3_33536 ? 3.0 : (equal(kind3_33538, TX(2398)) ? 6.4 : 3.2)) * m3_33517); double cr_33540 = ((glass3_33536 ? 4.0 : 3.2) * m3_33517);
double D11_33541 = (less(z_33514, Value(600.0), 0) ? Jmin(w_33530, 20.0) : 0.0); Value lx2_33542 = ({ const Value t61899 = K2_33489; ({ const Value t61900[] = {Value(X_33520), add(z_33514, Value(D11_33541))}; invoke(t61899, NM(592), SITE(38572), t61900, uint32_t(2)); }); }); Value rx_33543 = ({ const Value t61901 = K2_33489; ({ const Value t61902[] = {Value((X_33520 + w_33530)), add(z_33514, Value(D11_33541))}; invoke(t61901, NM(592), SITE(38573), t61902, uint32_t(2)); }); }); Value twin_33544 = (truthy(({ const Value t61906 = ({ const bool t61905 = equal(z_33514, Value(900.0)); !t61905 ? Value(t61905) : twins_33493; }); !truthy(t61906) ? t61906 : Value(!truthy(get(K2_33489, NM(660), SITE(38575)))); })) ? ({ const Value t61903 = twins_33493; ({ const Value t61904[] = {Value(function(w3799, "", 1, {Value(reinterpret_cast<uint64_t>(i_33518), 0), Value(W9_33532)}, 2))}; invoke(t61903, NM(208), SITE(38574), t61904, uint32_t(1)); }); }) : null); double low9_33545 = ({ Value t61908 = f3795((Jmin(num(x_33531), num(lx2_33542)) - 1.0), (Jmax(num(add(x_33531, Value(W9_33532))), num(rx_33543)) + 1.0), K2_33489, L0_33496, nb_33497, hide_33498); Jmin(num(t61908), num((truthy(twin_33544) ? ({ const Value t61907[] = {twin_33544, Value(m3_33517)}; call(G.roofOf_3978, undefined, t61907, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t61910 = (low9_33545 <= (t_33535 - (18.0 * m3_33517))); t61910 ? Value(t61910) : ({ const Value t61909 = twin_33544; !truthy(t61909) ? t61909 : Value((low9_33545 <= t_33535)); }); }))) {
continue;
}
Value form2_33546 = ((h4_33529 > 80.0) ? f3796(Value(7.0), sd_33495, z_33514, i_33518) : Value(1.0));
(void)({ const Value t61911 = l_33515; ({ const Value t61912[] = {made(SHAPE(609), {r4_33519, i_33518->v, Value(X_33520), lk_33524, Value(w_33530), Value(h4_33529), x_33531, Value(W9_33532), Value(H7_33533), y_33534, Value(t_33535), Value(glass3_33536), Value(u_33537), kind3_33538, Value(cw_33539), Value(cr_33540), form2_33546, Value(Jmin(num(y_33534), (low9_33545 + 1.0)))})}; invoke(t61911, NM(2), SITE(38576), t61912, uint32_t(1)); }); });
}
} }
for (Walk t61913(l_33515); t61913.next();) { Value q2_33551 = t61913.now();
(void)({ Value t61916 = get(q2_33551, NM(7), SITE(38577)); Value t61917 = ({ Value t61914 = get(q2_33551, NM(7), SITE(38578)); add(t61914, get(q2_33551, NM(997), SITE(38579))); }); f3794(t61916, t61917, ({ const Value t61915[] = {q2_33551, Value(m3_33517)}; call(G.roofOf_3978, undefined, t61915, uint32_t(2)); }), L0_33496, nb_33497, hide_33498); });
}
}
}
return made(SHAPE(610), {out10_33499, hide_33498});
}
// function 122811
Value w3804(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33563 = c.fn->held_()[0]; const Value mixc18_33564 = c.fn->held_()[1]; const Value tone3_33565 = c.fn->held_()[2]; const Value z_33553 = c.fn->held_()[3]; const Value L5_33562 = c.fn->held_()[4]; const double dim15_33571 = num(c.fn->held_()[5]); const Value shone_33574 = c.fn->held_()[6]; const Value d_33585 = c.fn->held_()[7]; const double sun_33573 = num(c.fn->held_()[8]);  Value q2_33586 = c[0]; Value j_33587 = c[1]; 
return ({ const Value t62093[] = {({ const Value t62094[] = {({ const Value t62095[] = {({ const Value t62096[] = {({ const Value t62097[] = {z_33553, ({ const Value t62098 = L5_33562; ({ const Value t62099[] = {q2_33586}; invoke(t62098, NM(193), SITE(38704), t62099, uint32_t(1)); }); })}; call(tone3_33565, undefined, t62097, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38705)), Value(dim15_33571)}; call(mixc18_33564, undefined, t62096, uint32_t(3)); }), get(L5_33562, NM(104), SITE(38706)), Value(0.32)}; call(mixc18_33564, undefined, t62095, uint32_t(3)); }), ({ const Value t62100[] = {({ const Value t62101[] = {z_33553, ({ const Value t62102 = L5_33562; ({ const Value t62103[] = {({ Value t62104 = G.BODY3_3974; element(t62104, Jmod(num(add(j_33587, Value(5.0))), 7.0)); })}; invoke(t62102, NM(193), SITE(38707), t62103, uint32_t(1)); }); })}; call(tone3_33565, undefined, t62101, uint32_t(2)); }), get(L5_33562, NM(104), SITE(38708)), Value(dim15_33571)}; call(mixc18_33564, undefined, t62100, uint32_t(3)); }), Value((num(shone_33574) * num(({ const Value t62105[] = {Value((num(d_33585) * sun_33573)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62105, uint32_t(3)); }))))}; call(mixc18_33564, undefined, t62094, uint32_t(3)); })}; call(css12_33563, undefined, t62093, uint32_t(1)); });
}
// cornershrine 123220
Value f3849(Value K2_33906, Value P15_33907, double a2_33908, double w_33909, double s2_33910) { Globals& G = *now_; 
Value f3_33911 = ({ const Value t62881[] = {K2_33906}; call(G.near6_3171, undefined, t62881, uint32_t(1)); }); const Value t62882 = K2_33906; needObject(t62882); Value L5_33912 = get(t62882, NM(207), SITE(39027));
(void)({ const Value t62883 = P15_33907; ({ const Value t62884[] = {Value(a2_33908), Value(0.0), Value(w_33909), Value(0.25), ({ const Value t62885[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_33911, undefined, t62885, uint32_t(1)); })}; invoke(t62883, NM(476), SITE(39028), t62884, uint32_t(5)); }); });
(void)({ const Value t62886[] = {K2_33906, P15_33907, Value(((a2_33908 + w_33909) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t62887[] = {Value(s2_33910), Value(1.0)}; call(G.hash_268, undefined, t62887, uint32_t(2)); }))))), TX(2431), ({ const Value t62888[] = {Value(s2_33910), Value(6.0)}; call(G.mod2_3958, undefined, t62888, uint32_t(2)); })}; call(G.grow2_3945, undefined, t62886, uint32_t(6)); });
(void)({ const Value t62889 = P15_33907; ({ const Value t62890[] = {Value((a2_33908 + (w_33909 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t62891[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_33911, undefined, t62891, uint32_t(1)); })}; invoke(t62889, NM(476), SITE(39029), t62890, uint32_t(5)); }); });
(void)({ const Value t62892 = P15_33907; ({ const Value t62893[] = {Value(((a2_33908 + (w_33909 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t62894 = K2_33906; ({ const Value t62895[] = {({ const Value t62896 = K2_33906; ({ const Value t62897[] = {({ const Value t62898 = L5_33912; ({ const Value t62899[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t62898, NM(193), SITE(39030), t62899, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t62900[] = {K2_33906}; call(G.eve3_3904, undefined, t62900, uint32_t(1)); }))))}; invoke(t62896, NM(556), SITE(39031), t62897, uint32_t(3)); }); })}; invoke(t62894, NM(555), SITE(39032), t62895, uint32_t(1)); }); })}; invoke(t62892, NM(476), SITE(39033), t62893, uint32_t(5)); }); });
(void)({ const Value t62901[] = {K2_33906, P15_33907, Value(((a2_33908 + (w_33909 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t62902[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_33911, undefined, t62902, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t62901, uint32_t(8)); });
(void)({ const Value t62903[] = {K2_33906, P15_33907, Value((a2_33908 + (w_33909 * 0.3))), Value(3.6), G.VERM_3889, made(SHAPE(105), {TX(2432)})}; call(G.torii_3915, undefined, t62903, uint32_t(6)); });
for (Walk t62904(listed({Value(1.2), Value((w_33909 * 0.56))})); t62904.next();) { Value d_33913 = t62904.now();
{
(void)({ const Value t62905 = P15_33907; ({ const Value t62906[] = {Value((num(add(Value(a2_33908), d_33913)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t62907[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_33911, undefined, t62907, uint32_t(1)); })}; invoke(t62905, NM(476), SITE(39034), t62906, uint32_t(5)); }); });
(void)({ const Value t62908 = P15_33907; ({ const Value t62909[] = {listed({listed({Value((num(add(Value(a2_33908), d_33913)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_33908), d_33913)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_33908), d_33913)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_33908), d_33913), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_33908), d_33913), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_33908), d_33913), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_33908), d_33913), Value(0.26)), Value(1.0)})}), ({ const Value t62910[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_33911, undefined, t62910, uint32_t(1)); })}; invoke(t62908, NM(562), SITE(39035), t62909, uint32_t(2)); }); });
}
}
{ double e_33914 = 0.0;
for (; (e_33914 < 5.0); (e_33914 = (e_33914 + 1.0))) {
(void)({ const Value t62912[] = {K2_33906, P15_33907, Value(((a2_33908 + 0.8) + ((e_33914 * (w_33909 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_33914) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3917, undefined, t62912, uint32_t(8)); });
} }
(void)({ const Value t62913 = P15_33907; ({ const Value t62914[] = {listed({listed({listed({Value(a2_33908), Value(0.0)}), listed({Value(a2_33908), Value(1.1)}), listed({Value((a2_33908 + (w_33909 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_33908 + w_33909)), Value(0.0)}), listed({Value((a2_33908 + w_33909)), Value(1.1)})})}), ({ const Value t62915[] = {G.VERM_3889}; call(f3_33911, undefined, t62915, uint32_t(1)); }), Value(1.4)}; invoke(t62913, NM(210), SITE(39036), t62914, uint32_t(3)); }); });
return undefined;
}
// gate2 123941
Value f3920(Value K2_34376, Value P15_34377, double x_34378, double w_34379, Value o_34380) { Globals& G = *now_; if (missing(o_34380)) o_34380 = Value(object()); 
Value f3_34381 = ({ const Value t64073[] = {K2_34376}; call(G.near6_3171, undefined, t64073, uint32_t(1)); }); Value red_34382 = get(o_34380, NM(24), SITE(39643)); double h4_34383 = (w_34379 * 0.34); Value s2_34384 = ({ const Value t64074 = get(o_34380, NM(103), SITE(39644)); truthy(t64074) ? t64074 : Value(2.0); }); Value wood5_34385 = ({ const Value t64075[] = {(truthy(red_34382) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34381, undefined, t64075, uint32_t(1)); }); Value tile2_34386 = ({ const Value t64076[] = {({ const Value t64079 = get(o_34380, NM(1771), SITE(39645)); truthy(t64079) ? t64079 : ({ Value t64078 = G.TILE5_4000; element(t64078, ({ const Value t64077[] = {s2_34384, Value(3.0)}; call(G.mod2_3958, undefined, t64077, uint32_t(2)); })); }); })}; call(f3_34381, undefined, t64076, uint32_t(1)); });
(void)({ const Value t64080 = P15_34377; ({ const Value t64081[] = {Value(((x_34378 - (w_34379 / 2.0)) - 0.8)), Value(0.0), Value((w_34379 + 1.6)), Value(0.4), ({ const Value t64082[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34381, undefined, t64082, uint32_t(1)); })}; invoke(t64080, NM(476), SITE(39646), t64081, uint32_t(5)); }); });
for (Walk t64083(listed({Value((-1.0)), Value(1.0)})); t64083.next();) { Value d_34388 = t64083.now();
{
(void)({ const Value t64084 = P15_34377; ({ const Value t64085[] = {Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - (w_34379 * 0.15))), Value(0.4), Value((w_34379 * 0.3)), Value(h4_34383), ({ const Value t64086[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34381, undefined, t64086, uint32_t(1)); })}; invoke(t64084, NM(476), SITE(39647), t64085, uint32_t(5)); }); });
if (less(get(P15_34377, NM(302), SITE(39648)), Value(4.0), 1)) {
{
(void)({ const Value t64087 = P15_34377; ({ const Value t64088[] = {listed({listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - 1.0)), Value((h4_34383 * 0.6))}), listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) - 0.3)), Value((h4_34383 * 0.86))}), listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) + 0.5)), Value((h4_34383 * 0.8))}), listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) + 1.0)), Value((h4_34383 * 0.5))}), listed({Value(((x_34378 + ((num(d_34388) * w_34379) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64089[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34381, undefined, t64089, uint32_t(1)); }), Value(false)}; invoke(t64087, NM(562), SITE(39649), t64088, uint32_t(3)); }); });
(void)({ const Value t64090 = P15_34377; ({ const Value t64091[] = {({ const Value t64092 = global(NM(122), SITE(39650)); ({ const Value t64093[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3921, "", 2, {Value(x_34378), d_34388, Value(w_34379), Value(h4_34383)}, 2))}; invoke(t64092, NM(123), SITE(39651), t64093, uint32_t(2)); }); }), wood5_34385, Value(1.0)}; invoke(t64090, NM(210), SITE(39652), t64091, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64094 = P15_34377; ({ const Value t64095[] = {({ const Value t64096 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64097[] = {Value(function(w3922, "", 1, {Value(x_34378), Value(w_34379), Value(h4_34383)}, 2))}; invoke(t64096, NM(16), SITE(39653), t64097, uint32_t(1)); }); }), wood5_34385, Value(Jmax(1.6, (0.55 * num(get(P15_34377, NM(302), SITE(39654))))))}; invoke(t64094, NM(210), SITE(39655), t64095, uint32_t(3)); }); });
(void)({ const Value t64098 = P15_34377; ({ const Value t64099[] = {Value(((x_34378 - (w_34379 / 2.0)) - 0.3)), Value((h4_34383 * 0.92)), Value((w_34379 + 0.6)), Value(0.5), wood5_34385}; invoke(t64098, NM(476), SITE(39656), t64099, uint32_t(5)); }); });
(void)({ const Value t64100[] = {K2_34376, P15_34377, Value(x_34378), Value((w_34379 * 0.98)), Value((h4_34383 + 0.4)), Value(0.6), red_34382}; call(G.brackets_4009, undefined, t64100, uint32_t(7)); });
(void)({ const Value t64101[] = {K2_34376, P15_34377, Value(x_34378), Value(w_34379), Value((h4_34383 + 0.95)), Value((w_34379 * 0.1)), tile2_34386, made(SHAPE(629), {TX(607), Value((w_34379 * 0.1)), Value((w_34379 * 0.02))})}; call(G.roof4_3913, undefined, t64101, uint32_t(8)); });
double y_34387 = ((h4_34383 + 0.95) + (w_34379 * 0.09));
(void)({ const Value t64102 = P15_34377; ({ const Value t64103[] = {Value((x_34378 - (w_34379 * 0.43))), Value(y_34387), Value((w_34379 * 0.86)), Value((w_34379 * 0.13)), ({ const Value t64104[] = {G.PLASTER4_4002}; call(f3_34381, undefined, t64104, uint32_t(1)); })}; invoke(t64102, NM(476), SITE(39657), t64103, uint32_t(5)); }); });
(void)({ const Value t64105 = P15_34377; ({ const Value t64106[] = {({ const Value t64107 = global(NM(122), SITE(39658)); ({ const Value t64108[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3923, "", 2, {Value(x_34378), Value(w_34379), Value(y_34387)}, 2))}; invoke(t64107, NM(123), SITE(39659), t64108, uint32_t(2)); }); }), wood5_34385, Value(Jmax(1.2, (0.34 * num(get(P15_34377, NM(302), SITE(39660))))))}; invoke(t64105, NM(210), SITE(39661), t64106, uint32_t(3)); }); });
(void)({ const Value t64109 = P15_34377; ({ const Value t64110[] = {Value((x_34378 - (w_34379 * 0.5))), Value((y_34387 - 0.1)), Value(w_34379), Value(0.3), wood5_34385, Value(false)}; invoke(t64109, NM(476), SITE(39662), t64110, uint32_t(6)); }); });
(void)({ const Value t64111 = P15_34377; ({ const Value t64112[] = {listed({listed({listed({Value((x_34378 - (w_34379 * 0.5))), Value((y_34387 + 0.9))}), listed({Value((x_34378 + (w_34379 * 0.5))), Value((y_34387 + 0.9))})})}), wood5_34385, Value(1.0)}; invoke(t64111, NM(210), SITE(39663), t64112, uint32_t(3)); }); });
if (truthy(get(o_34380, NM(91), SITE(39664)))) {
{
(void)({ const Value t64113 = P15_34377; ({ const Value t64114[] = {Value((x_34378 - 1.3)), Value((y_34387 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64115[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34381, undefined, t64115, uint32_t(1)); })}; invoke(t64113, NM(476), SITE(39665), t64114, uint32_t(5)); }); });
(void)({ const Value t64116 = P15_34377; ({ const Value t64117[] = {get(o_34380, NM(91), SITE(39666)), Value(x_34378), Value((y_34387 + 0.66)), Value((less(lengthOf(get(o_34380, NM(91), SITE(39667)), SITE(39668)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64118 = K2_34376; ({ const Value t64119[] = {({ const Value t64120 = get(K2_34376, NM(207), SITE(39669)); ({ const Value t64121[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64120, NM(193), SITE(39670), t64121, uint32_t(1)); }); })}; invoke(t64118, NM(555), SITE(39671), t64119, uint32_t(1)); }); })}; invoke(t64116, NM(39), SITE(39672), t64117, uint32_t(5)); }); });
}
}
(void)({ const Value t64122[] = {K2_34376, P15_34377, Value(x_34378), Value((w_34379 * 0.86)), Value(((y_34387 + (w_34379 * 0.13)) - 0.1)), Value(0.7), red_34382}; call(G.brackets_4009, undefined, t64122, uint32_t(7)); });
(void)({ const Value t64123[] = {K2_34376, P15_34377, Value(x_34378), Value((w_34379 * 0.86)), Value(((y_34387 + (w_34379 * 0.13)) + 0.5)), Value((w_34379 * 0.26)), tile2_34386, made(SHAPE(630), {Value((w_34379 * 0.13)), Value((w_34379 * 0.035))})}; call(G.roof4_3913, undefined, t64123, uint32_t(8)); });
if (truthy(get(o_34380, NM(1773), SITE(39673)))) {
(void)({ const Value t64124[] = {K2_34376, P15_34377, Value(x_34378), Value((h4_34383 * 0.62)), Value((w_34379 * 0.29)), Value((w_34379 * 0.34)), get(o_34380, NM(1773), SITE(39674)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3917, undefined, t64124, uint32_t(9)); });
}
return undefined;
}
// behindTown 124063
Value f3933(Value K2_34471) { Globals& G = *now_; 
if (truthy(({ const Value t64338[] = {K2_34471, listed({TX(2476)})}; call(G.looksAt_4010, undefined, t64338, uint32_t(2)); }))) {
(void)({ double t64339 = G.FZ_3957; Value t64340 = listed({TX(2476)}); f3786(K2_34471, t64339, 13.0, t64340, Value(function(w3934, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64341[] = {K2_34471, listed({TX(1780)})}; call(G.looksAt_4010, undefined, t64341, uint32_t(2)); }))) {
(void)({ double t64342 = G.FZ_3957; Value t64343 = listed({TX(1780)}); f3786(K2_34471, t64342, 9.4, t64343, Value(function(w3935, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64344[] = {K2_34471, listed({TX(602)})}; call(G.looksAt_4010, undefined, t64344, uint32_t(2)); }))) {
(void)({ double t64345 = G.FZ_3957; Value t64346 = listed({TX(602)}); f3786(K2_34471, t64345, 15.0, t64346, Value(function(w3937, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// commuter 124594
Value f3968(Value K2_34791, Value P15_34792, double x_34793, double dir_34794, bool head6_34795, bool tail4_34796, Value k_34797) { Globals& G = *now_; 
Value f3_34798 = ({ const Value t65321[] = {K2_34791}; call(G.near6_3171, undefined, t65321, uint32_t(1)); }); Value q2_34799 = ({ Value t65322 = G.LINE2_4024; element(t65322, double(i32(num(k_34797)) & i32(3.0))); }); const Value t65323 = K2_34791; needObject(t65323); Value L5_34800 = get(t65323, NM(207), SITE(40154)); double a2_34801 = (x_34793 - 9.9);
if ((({ Value t65326 = ({ const Value t65324 = P15_34792; ({ const Value t65325[] = {Value((a2_34801 + 20.0))}; invoke(t65324, NM(477), SITE(40155), t65325, uint32_t(1)); }); }); less(t65326, Value((num(get(get(K2_34791, NM(476), SITE(40156)), NM(7), SITE(40157))) - 5.0)), 0); }) || ({ Value t65329 = ({ const Value t65327 = P15_34792; ({ const Value t65328[] = {Value(a2_34801)}; invoke(t65327, NM(477), SITE(40158), t65328, uint32_t(1)); }); }); less(t65329, add(get(K2_34791, NM(595), SITE(40159)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65330 = P15_34792; ({ const Value t65331[] = {Value(a2_34801), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65332[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34798, undefined, t65332, uint32_t(1)); })}; invoke(t65330, NM(476), SITE(40160), t65331, uint32_t(5)); }); });
(void)({ const Value t65333 = P15_34792; ({ const Value t65334[] = {Value(a2_34801), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65335[] = {q2_34799}; call(f3_34798, undefined, t65335, uint32_t(1)); }), Value(false)}; invoke(t65333, NM(476), SITE(40161), t65334, uint32_t(6)); }); });
(void)({ const Value t65336 = P15_34792; ({ const Value t65337[] = {Value(a2_34801), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65338[] = {q2_34799}; call(f3_34798, undefined, t65338, uint32_t(1)); }), Value(false)}; invoke(t65336, NM(476), SITE(40162), t65337, uint32_t(6)); }); });
Value l_34802 = ({ const Value t65339 = K2_34791; ({ const Value t65340[] = {({ const Value t65341 = K2_34791; ({ const Value t65342[] = {({ const Value t65343 = K2_34791; ({ const Value t65344[] = {({ const Value t65345 = L5_34800; ({ const Value t65346[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65345, NM(193), SITE(40163), t65346, uint32_t(1)); }); }), get(L5_34800, NM(579), SITE(40164)), Value(0.25)}; invoke(t65343, NM(556), SITE(40165), t65344, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65347[] = {K2_34791}; call(G.eve3_3904, undefined, t65347, uint32_t(1)); }))))}; invoke(t65341, NM(556), SITE(40166), t65342, uint32_t(3)); }); })}; invoke(t65339, NM(555), SITE(40167), t65340, uint32_t(1)); }); });
{ double e_34803 = 0.0;
for (; (e_34803 < 4.0); (e_34803 = (e_34803 + 1.0))) {
{
(void)({ const Value t65349 = P15_34792; ({ const Value t65350[] = {Value(((a2_34801 + 1.0) + (e_34803 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65351[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34798, undefined, t65351, uint32_t(1)); })}; invoke(t65349, NM(476), SITE(40168), t65350, uint32_t(5)); }); });
(void)({ const Value t65352 = P15_34792; ({ const Value t65353[] = {Value(((a2_34801 + 1.15) + (e_34803 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34802, Value(false)}; invoke(t65352, NM(476), SITE(40169), t65353, uint32_t(6)); }); });
(void)({ const Value t65354 = P15_34792; ({ const Value t65355[] = {Value(((a2_34801 + 2.7) + (e_34803 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34802, Value(false)}; invoke(t65354, NM(476), SITE(40170), t65355, uint32_t(6)); }); });
}
} }
if ((head6_34795 || tail4_34796)) {
{
double e_34804 = ((((head6_34795 ? 1.0 : (-1.0)) * dir_34794) > 0.0) ? (a2_34801 + 18.9) : (a2_34801 - 0.05));
(void)({ const Value t65356 = P15_34792; ({ const Value t65357[] = {Value(e_34804), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65358[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34798, undefined, t65358, uint32_t(1)); })}; invoke(t65356, NM(476), SITE(40171), t65357, uint32_t(5)); }); });
if ((less(({ const Value t65359[] = {K2_34791}; call(G.eve3_3904, undefined, t65359, uint32_t(1)); }), Value(0.05), 1) || head6_34795)) {
(void)({ const Value t65360[] = {K2_34791, ({ const Value t65361 = P15_34792; ({ const Value t65362[] = {Value(((((head6_34795 ? 1.0 : (-1.0)) * dir_34794) > 0.0) ? (a2_34801 + 19.9) : a2_34801))}; invoke(t65361, NM(477), SITE(40172), t65362, uint32_t(1)); }); }), ({ const Value t65363 = P15_34792; ({ const Value t65364[] = {Value(1.6)}; invoke(t65363, NM(560), SITE(40173), t65364, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34792, NM(302), SITE(40174))))), (head6_34795 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3888), Value((0.3 + (0.5 * num(({ const Value t65365[] = {K2_34791}; call(G.eve3_3904, undefined, t65365, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t65360, uint32_t(6)); });
}
}
}
(void)({ const Value t65366 = P15_34792; ({ const Value t65367[] = {Value((a2_34801 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65368[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34798, undefined, t65368, uint32_t(1)); })}; invoke(t65366, NM(476), SITE(40175), t65367, uint32_t(5)); }); });
(void)({ const Value t65369 = P15_34792; ({ const Value t65370[] = {Value((a2_34801 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65371[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34798, undefined, t65371, uint32_t(1)); })}; invoke(t65369, NM(476), SITE(40176), t65370, uint32_t(5)); }); });
(void)({ const Value t65372 = P15_34792; ({ const Value t65373[] = {listed({listed({listed({Value((a2_34801 + 9.0)), Value(3.75)}), listed({Value((a2_34801 + 9.8)), Value(4.7)}), listed({Value((a2_34801 + 10.6)), Value(3.75)})})}), ({ const Value t65374[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34798, undefined, t65374, uint32_t(1)); }), Value(1.0)}; invoke(t65372, NM(210), SITE(40177), t65373, uint32_t(3)); }); });
return undefined;
}
// function 125703
Value w3994(const Call& c) { (void)c;   const Value x_34974 = c.fn->held_()[0]; const double e_34989 = num(c.fn->held_()[1]); const double h4_34983 = num(c.fn->held_()[2]); const double R6_34984 = num(c.fn->held_()[3]);  Value __34990 = c[0]; Value q2_34991 = c[1]; 
return listed({listed({Value(({ double t65983 = (num(x_34974) - e_34989); (t65983 + ((num(add(q2_34991, Value(1.0))) * e_34989) * 0.2)); })), Value((h4_34983 + (R6_34984 * 0.1)))}), listed({Value((({ double t65984 = (num(x_34974) - e_34989); (t65984 + ((num(add(q2_34991, Value(1.0))) * e_34989) * 0.2)); }) + 0.1)), Value((h4_34983 + (R6_34984 * 0.9)))})});
}
// function 129055
Value w4032(const Call& c) { (void)c;     Value q2_35355 = c[0]; 
return Value((truthy(get(q2_35355, NM(1671), SITE(40914))) ? 1.0 : 0.0));
}
// W9 129117
Value f4047(double a2_35462, double y_35463, double wide4_35427, Value seed2_35428) { 
return listed({Value((((a2_35462 * wide4_35427) * 0.33) + Jmod(num(seed2_35428), 97.0))), Value((y_35463 * 1.6))});
}
// parched 129544
double f4104(Value sc_35905, Value W9_35906, Value l_35907, double j_35908, Value p_35909, Value side8_35910, double up6_35911, double on14_35912) { Globals& G = *now_; 
Value e_35913 = element(l_35907, j_35908); Value X_35914 = get(p_35909, NM(103), SITE(41346)); Value sd_35915 = get(get(sc_35905, NM(4), SITE(41347)), NM(492), SITE(41348)); double y_35916 = ({ double t67427 = (num(get(e_35913, NM(550), SITE(41349))) * num(side8_35910)); (t67427 + (less(side8_35910, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_35917 = (1.0 + (num(get(e_35913, NM(550), SITE(41350))) / 260.0)); double D11_35918 = (9.0 + (0.12 * num(get(e_35913, NM(550), SITE(41351))))); Value k_35919 = ({ const Value t67428[] = {Value(((3.2 * ({ double t67432 = ({ double t67430 = (2.0 * num(get(e_35913, NM(140), SITE(41352)))); (t67430 - num(({ const Value t67429[] = {l_35907, Value(Jmax(0.0, (num(get(e_35913, NM(550), SITE(41353))) - D11_35918)))}; call(G.across2_4202, undefined, t67429, uint32_t(2)); }))); }); (t67432 - num(({ const Value t67431[] = {l_35907, add(get(e_35913, NM(550), SITE(41354)), Value(D11_35918))}; call(G.across2_4202, undefined, t67431, uint32_t(2)); }))); })) / D11_35918)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67428, uint32_t(3)); }); Value H7_35920 = get(get(sc_35905, NM(4), SITE(41355)), NM(42), SITE(41356)); Value crest3_35921 = ({ const Value t67433[] = {Value((({ double t67439 = ({ double t67436 = (2.0 * num(get(p_35909, NM(542), SITE(41357)))); (t67436 - num(({ const Value t67434 = H7_35920; ({ const Value t67435[] = {get(sc_35905, NM(4), SITE(41358)), Value((num(X_35914) - 60.0))}; invoke(t67434, NM(516), SITE(41359), t67435, uint32_t(2)); }); }))); }); (t67439 - num(({ const Value t67437 = H7_35920; ({ const Value t67438[] = {get(sc_35905, NM(4), SITE(41360)), add(X_35914, Value(60.0))}; invoke(t67437, NM(516), SITE(41361), t67438, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67433, uint32_t(3)); });
double s2_35922 = (less(({ const Value t67440 = get(get(get(sc_35905, NM(4), SITE(41362)), NM(104), SITE(41363)), NM(677), SITE(41364)); !t67440.none() ? t67440 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_35923 = ((-s2_35922) * ({ double t67442 = ({ double t67441 = (up6_35911 * num(side8_35910)); (t67441 * num(get(p_35909, NM(126), SITE(41365)))); }); (t67442 - (on14_35912 * num(get(p_35909, NM(186), SITE(41366))))); })); Value sunny_35924 = ({ const Value t67443[] = {Value((south_35923 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67443, uint32_t(3)); }); double damp_35925 = (truthy(({ const Value t67446 = ({ const double t67444 = j_35908; !truthy(t67444) ? Value(t67444) : Value(!equal(get(element(l_35907, (j_35908 - 1.0)), NM(754), SITE(41367)), null)); }); truthy(t67446) ? t67446 : ({ const Value t67445 = element(l_35907, (j_35908 + 1.0)); !truthy(t67445) ? t67445 : Value(!equal(get(element(l_35907, (j_35908 + 1.0)), NM(754), SITE(41368)), null)); }); })) ? 1.0 : 0.0); double wave2_35926 = ({ double t67451 = (1.3 * num(({ const Value t67447[] = {sd_35915, Value(83.0), Value((num(X_35914) / (47.0 * far8_35917))), Value((y_35916 / (39.0 * far8_35917)))}; call(G.noise2_270, undefined, t67447, uint32_t(4)); }))); (t67451 + ({ double t67450 = (0.6 * num(({ const Value t67448[] = {sd_35915, Value(84.0), Value((num(X_35914) / 23.0)), Value((y_35916 / 19.0))}; call(G.noise2_270, undefined, t67448, uint32_t(4)); }))); (t67450 * (1.0 - num(({ const Value t67449[] = {get(e_35913, NM(550), SITE(41369)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67449, uint32_t(3)); })))); })); });
return ({ Value t67457 = ({ const Value t67452[] = {Value(({ double t67455 = ({ Value t67454 = element(W9_35906, 0.0); (num(t67454) * ((({ double t67453 = (wave2_35926 + (0.8 * num(k_35919))); (t67453 + (0.4 * num(crest3_35921))); }) + 0.1) - (1.6 * damp_35925))); }); (t67455 + ((num(element(W9_35906, 1.0)) * 0.5) * num(sunny_35924))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67452, uint32_t(3)); }); (num(t67457) * num(({ const Value t67456[] = {get(e_35913, NM(550), SITE(41370)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67456, uint32_t(3)); }))); });
}
// function 130196
Value w4237(const Call& c) { (void)c;   const double X_36752 = num(c.fn->held_()[0]);  Value q2_36768 = c[0]; 
return Value((std::fabs((X_36752 - num(get(q2_36768, NM(103), SITE(42571))))) < 150.0));
}
// lo 131368
double f4351(Value p_37645) { 
return ((-num(get(p_37645, NM(1784), SITE(43523)))) - 0.5);
}
Value w4351(const Call& c) { (void)c;  return Value(f4351(c[0])); }
// function 132120
Value w4406(const Call& c) { (void)c;     Value u_38060 = c[0]; 
return Value((1.0 - num(u_38060)));
}
// h4 132348
Value f4426(double e_38281, double n3_38233) { Globals& G = *now_; 
return ({ const Value t71440[] = {Value(411.0), Value(n3_38233), Value(e_38281)}; call(G.hash_268, undefined, t71440, uint32_t(3)); });
}
// on_ 134942
Value f4514(Value l_38864, Value w_38711) { 
return ({ const Value t72244 = l_38864; ({ const Value t72245[] = {Value(function(w4515, "", 1, {w_38711}, 2))}; invoke(t72244, NM(16), SITE(44291), t72245, uint32_t(1)); }); });
}
// P15 135123
Value f4535(double x_39067, Value y_39068, Value at19_39054, Value f3_39064, Value p_39053) { 
return ({ const Value t72501[] = {f3_39064, Value(x_39067), add(get(p_39053, NM(542), SITE(44448)), y_39068)}; call(at19_39054, undefined, t72501, uint32_t(3)); });
}
// function 137905
Value w4690(const Call& c) { (void)c;     Value s2_40038 = c[0]; 
return made(SHAPE(704), {s2_40038, listed({Value(({ Value t74407 = get(s2_40038, NM(321), SITE(46032)); Jmin(num(t74407), num(({ const Value t74406 = ({ Value t74404; t74404 = ({ const Value t74405 = get(s2_40038, NM(565), SITE(46033)); if (t74405.none()) goto L74403; get(t74405, NM(321), SITE(46034)); }); L74403: t74404; }); !t74406.none() ? t74406 : Value(1000000000.0); }))); })), get(s2_40038, NM(368), SITE(46035)), Value(({ Value t74412 = get(s2_40038, NM(322), SITE(46036)); Jmax(num(t74412), num(({ const Value t74411 = ({ Value t74409; t74409 = ({ const Value t74410 = get(s2_40038, NM(565), SITE(46037)); if (t74410.none()) goto L74408; get(t74410, NM(322), SITE(46038)); }); L74408: t74409; }); !t74411.none() ? t74411 : Value((-1000000000.0)); }))); })), f4687(s2_40038)}), Value((!equal(get(f4686(s2_40038), NM(1869), SITE(46039)), TX(2611)) && !equal(get(f4686(s2_40038), NM(1869), SITE(46040)), TX(2299))))});
}
// land2 138334
Value f4753(Value x_40419, Value b_40420, Value walk6_40404, Value sc_40397, Value off3_40401, Value mid6_40400, double sg_40402, Value cols3_40406, Value out10_40399) { 
Value p_40421 = f4751(x_40419, cols3_40406, sc_40397, mid6_40400, sg_40402, out10_40399);
return (((less(b_40420, Value(0.1), 0) && less(x_40419, element(walk6_40404, 0.0), 1)) && less(x_40419, element(walk6_40404, 1.0), 0)) ? ({ Value t74908 = get(p_40421, NM(542), SITE(46488)); add(t74908, element(walk6_40404, 2.0)); }) : ({ const Value t74909 = sc_40397; ({ const Value t74910[] = {p_40421, Value(1.0), add(off3_40401, b_40420), Value((num(mid6_40400) - (sg_40402 * num(x_40419))))}; invoke(t74909, NM(1264), SITE(46489), t74910, uint32_t(4)); }); }));
}
// P15 140042
Value f4890(Value o_41308, Value g_41309, Value w_41306) { 
return listed({({ Value t76742 = element(o_41308, 0.0); add(t76742, Value((num(element(w_41306, 0.0)) * num(g_41309)))); }), element(o_41308, 1.0), ({ Value t76743 = element(o_41308, 2.0); add(t76743, Value((num(element(w_41306, 2.0)) * num(g_41309)))); })});
}
// face7 140121
Value f4901(Value X0_41381, Value X1_41382, Value o0_41383, Value o1_41384, Value y02_41385, Value y12_41386, Value c2_41387, double k_41388, Value L5_41348, Value out10_41349, Value cache2_41354, Value sc_41347) { if (missing(k_41388)) k_41388 = 3.0; 
return ({ const Value t76939 = L5_41348; ({ const Value t76940[] = {f4898(X0_41381, o0_41383, y02_41385, out10_41349, cache2_41354, sc_41347), f4898(X1_41382, o1_41384, y02_41385, out10_41349, cache2_41354, sc_41347), f4898(X1_41382, o1_41384, y12_41386, out10_41349, cache2_41354, sc_41347), f4898(X0_41381, o0_41383, y12_41386, out10_41349, cache2_41354, sc_41347), c2_41387, Value(k_41388)}; invoke(t76939, NM(1749), SITE(47834), t76940, uint32_t(6)); }); });
}
// disc2 140129
Value f4906(double X_41413, Value o_41414, double y_41415, double r4_41416, Value c2_41417, Value L5_41348, Value out10_41349, Value cache2_41354, Value sc_41347) { 
{ double i_41418 = 0.0;
for (; (i_41418 < 3.0); (i_41418 = (i_41418 + 1.0))) {
{

(void)({ const Value t76948 = L5_41348; ({ const Value t76949[] = {f4907(i_41418, X_41413, o_41414, r4_41416, y_41415, out10_41349, cache2_41354, sc_41347), f4907((i_41418 + 1.0), X_41413, o_41414, r4_41416, y_41415, out10_41349, cache2_41354, sc_41347), f4907((i_41418 + 3.0), X_41413, o_41414, r4_41416, y_41415, out10_41349, cache2_41354, sc_41347), f4907((i_41418 + 3.0), X_41413, o_41414, r4_41416, y_41415, out10_41349, cache2_41354, sc_41347), c2_41417, Value(2.0)}; invoke(t76948, NM(1749), SITE(47838), t76949, uint32_t(6)); }); });
}
} }
return undefined;
}
// horizon 140532
Value f4954(Value sc_41755, Value w_41756, Value s2_41757) { Globals& G = *now_; 
Value id_41758 = get(get(w_41756, NM(104), SITE(48096)), NM(80), SITE(48097)); Value rows6_41759 = element(G.ROWS9_4670, id_41758); Value marks5_41760 = element(G.MARKS3_4672, id_41758); Value out10_41761 = Value(array());
if (truthy(({ const Value t77325 = get(w_41756, NM(482), SITE(48098)); truthy(t77325) ? t77325 : Value((!truthy(rows6_41759) && !truthy(marks5_41760))); }))) {
return out10_41761;
}
{ Value X_41762 = Value((num(s2_41757) - 1500.0)); double n3_41763 = 0.0;
for (; (({ Value t77327 = X_41762; less(t77327, add(s2_41757, Value(14000.0)), 0); }) && (n3_41763 < 40.0)); (n3_41763 = (n3_41763 + 1.0))) {
{
Value c2_41764 = ({ const Value t77328 = w_41756; ({ const Value t77329[] = {X_41762}; invoke(t77328, NM(480), SITE(48099), t77329, uint32_t(1)); }); });
(void)(X_41762 = add(get(c2_41764, NM(101), SITE(48100)), Value(0.5)));
Value l_41765 = ({ const Value t77331 = c2_41764; Value t77330 = get(t77331, NM(1940), SITE(48101)); if (!truthy(t77330)) { t77330 = ({ Arr* t77332 = array(2); spread(t77332, ({ const Value t77338 = ({ const Value t77337 = ({ Value t77334; t77334 = ({ const Value t77335 = marks5_41760; if (t77335.none()) goto L77333; ({ const Value t77336[] = {c2_41764}; call(t77335, undefined, t77336, uint32_t(1)); }); }); L77333: t77334; }); truthy(t77337) ? t77337 : Value(array()); }); ({ const Value t77339[] = {Value(function(w4955, "", 1, {}, 2))}; invoke(t77338, NM(16), SITE(48103), t77339, uint32_t(1)); }); })); spread(t77332, ({ const Value t77345 = ({ const Value t77344 = ({ Value t77341; t77341 = ({ const Value t77342 = rows6_41759; if (t77342.none()) goto L77340; ({ const Value t77343[] = {get(c2_41764, NM(329), SITE(48104))}; call(t77342, undefined, t77343, uint32_t(1)); }); }); L77340: t77341; }); truthy(t77344) ? t77344 : Value(array()); }); ({ const Value t77346[] = {Value(function(w4956, "", 1, {c2_41764, id_41758}, 2))}; invoke(t77345, NM(206), SITE(48105), t77346, uint32_t(1)); }); })); Value{t77332}; }); set(t77331, NM(1940), t77330, SITE(48102)); } t77330; });
for (Walk t77347(l_41765); t77347.next();) { Value g_41780 = t77347.now();
{
(void)({ const bool t77348 = true; set(g_41780, NM(57), Value(t77348), SITE(48106)); t77348; });
(void)({ const Value t77349 = TX(2688); set(g_41780, NM(478), t77349, SITE(48107)); t77349; });
(void)({ const Value t77351 = ({ Value t77350 = add(add(TX(2688), get(g_41780, NM(493), SITE(48108))), TX(115)); add(t77350, Value(Jround(num(get(g_41780, NM(103), SITE(48109)))))); }); set(g_41780, NM(221), t77351, SITE(48110)); t77351; });
if ((({ Value t77353 = ({ Value t77352 = get(g_41780, NM(103), SITE(48111)); add(t77352, Value((num(element(get(g_41780, NM(111), SITE(48112)), 0.0)) / 2.0))); }); less(t77353, Value((num(s2_41757) - 60.0)), 1); }) && ({ double t77354 = (num(get(g_41780, NM(103), SITE(48113))) - num(s2_41757)); (t77354 < ((num(get(g_41780, NM(493), SITE(48114))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77355 = out10_41761; ({ const Value t77356[] = {g_41780}; invoke(t77355, NM(2), SITE(48115), t77356, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41761;
}
// function 140560
Value w4959(const Call& c) { (void)c;   const Value w_41786 = c.fn->held_()[0]; const Value name_41789 = c.fn->held_()[1];  Value p_41792 = c[0]; 
return ({ const Value t77404 = w_41786; ({ const Value t77405[] = {get(p_41792, NM(103), SITE(48145)), Value(function(w4960, "", 1, {name_41789}, 2))}; invoke(t77404, NM(267), SITE(48146), t77405, uint32_t(2)); }); });
}
// function 140585
Value w4969(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41787 = c.fn->held_()[0]; const Value l_41800 = c.fn->held_()[1]; const double i2_41848 = num(c.fn->held_()[2]); const double z_41796 = num(c.fn->held_()[3]);  Value v_41849 = c[0]; 
return Value((num(v_41849) * (1.0 + (0.1 * num(({ const Value t77444[] = {sd_41787, Value(1620.0), Value((num(get(element(l_41800, i2_41848), NM(103), SITE(48171))) / 33.0)), Value((z_41796 / 9.0))}; call(G.noise2_270, undefined, t77444, uint32_t(4)); }))))));
}
// function 143795
Value w5006(const Call& c) { (void)c;   const Value f3_42056 = c.fn->held_()[0];  Value q2_42060 = c[0]; 
return ({ const Value t77658[] = {get(q2_42060, NM(124), SITE(48269))}; call(f3_42056, undefined, t77658, uint32_t(1)); });
}
// sy 143812
double f5015(Value y_42111, Value A3_42078) { 
return ({ Value t77889 = get(A3_42078, NM(8), SITE(48392)); (num(t77889) - (num(y_42111) * num(get(A3_42078, NM(152), SITE(48393))))); });
}
// function 144349
Value w5104(const Call& c) { (void)c;   const Value P05_42602 = c.fn->held_()[0];  Value a2_42613 = c[0]; Value i_42614 = c[1]; 
return Value(std::fabs((num(a2_42613) - num(element(P05_42602, i_42614)))));
}
// function 144599
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_42675 = c.fn->held_()[0]; const Value l_42901 = c.fn->held_()[1];  Value y_42902 = c[0]; 
Value v_42903 = ({ const Value t79540[] = {Value((num(y_42902) - num(base11_42675))), Value(0.0), Value((num(lengthOf(l_42901, SITE(49358))) - 1.0))}; call(G.clamp4_264, undefined, t79540, uint32_t(3)); }); double a2_42904 = std::floor(num(v_42903)); double b_42905 = Jmin((num(lengthOf(l_42901, SITE(49359))) - 1.0), (a2_42904 + 1.0));
return ((equal(element(l_42901, a2_42904), null) || equal(element(l_42901, b_42905), null)) ? null : ((std::fabs(({ Value t79542 = element(l_42901, a2_42904); (num(t79542) - num(element(l_42901, b_42905))); })) > 4.0) ? element(l_42901, a2_42904) : ({ const Value t79541[] = {element(l_42901, a2_42904), element(l_42901, b_42905), Value((num(v_42903) - a2_42904))}; call(G.mix3_265, undefined, t79541, uint32_t(3)); })));
}
// function 144934
Value w5242(const Call& c) { (void)c;   const Value g_43407 = c.fn->held_()[0];  Value p_43411 = c[0]; 
return ({ const Value t79775 = p_43411; ({ const Value t79776[] = {Value(function(w5243, "", 2, {g_43407}, 2))}; invoke(t79775, NM(16), SITE(49444), t79776, uint32_t(1)); }); });
}
// at19 145238
Value w5264(const Call& c) { (void)c;   const Value x_43501 = c.fn->held_()[0]; const Value d_43502 = c.fn->held_()[1];  Value a2_43506 = c[0]; Value b_43507 = c[1]; Value t79907 = c[2]; if (t79907.undef()) t79907 = Value(1.0); Value k_43508 = t79907; 
return listed({Value((num(add(x_43501, Value(((num(d_43502) * ({ double t79908 = (num(a2_43506) * 0.87); (t79908 + (num(b_43507) * 0.5)); })) * 0.76)))) * num(k_43508))), Value((((-7.4) + (({ double t79909 = (num(b_43507) * 0.87); (t79909 - (num(a2_43506) * 0.5)); }) * 0.76)) * num(k_43508)))});
}
// function 147083
Value w5298(const Call& c) { (void)c;   const double cr_43654 = num(c.fn->held_()[0]); Box* X_43656 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43655 = num(c.fn->held_()[2]);  Value q2_43666 = c[0]; Value i_43667 = c[1]; 
return Value(({ double t80097 = (num(q2_43666) * cr_43654); (t80097 - (num(element(X_43656->v, i_43667)) * sr_43655)); }));
}
// known5 172069
Value f5680(Value s2_45932, Box* ctx_45849, Box* n3_45848, Value D11_45847) { Globals& G = *now_; 
Value x_45933 = f5683(s2_45932, n3_45848, D11_45847); Value l_45934 = Value(array()); Value f3_45936 = get(x_45933, NM(116), SITE(53489)); Value d_45937 = get(x_45933, NM(550), SITE(53490));
if (!truthy(get(s2_45932, NM(2196), SITE(53491)))) {
return l_45934;
}
(void)f5681(get(d_45937, NM(756), SITE(53492)), TX(3257), l_45934);
(void)({ Value t84798 = get(d_45937, NM(2211), SITE(53493)); f5681(t84798, (truthy(get(f3_45936, NM(845), SITE(53494))) ? TX(3258) : TX(3259)), l_45934); });
(void)f5681(get(d_45937, NM(1588), SITE(53495)), TX(3260), l_45934);
(void)f5681(({ const Value t84800 = get(d_45937, NM(578), SITE(53496)); truthy(t84800) ? t84800 : Value(({ Value t84799 = get(f3_45936, NM(90), SITE(53497)); !equal(t84799, ({ 0.0; undefined; })); })); }), TX(3261), l_45934);
(void)({ Value t84804 = ({ const Value t84801 = get(x_45933, NM(715), SITE(53498)); !truthy(t84801) ? t84801 : get(x_45933, NM(57), SITE(53499)); }); f5681(t84804, glue({TX(3262), ({ const Value t84802[] = {get(x_45933, NM(715), SITE(53500))}; call(G.sec4_5660, undefined, t84802, uint32_t(1)); }), TX(3263), ({ const Value t84803[] = {get(x_45933, NM(57), SITE(53501))}; call(G.sec4_5660, undefined, t84803, uint32_t(1)); }), TX(3264)}), l_45934); });
(void)f5681(get(d_45937, NM(763), SITE(53502)), TX(3265), l_45934);
(void)f5681(get(f3_45936, NM(2212), SITE(53503)), TX(3266), l_45934);
(void)f5681(({ const Value t84805 = get(f3_45936, NM(1709), SITE(53504)); !truthy(t84805) ? t84805 : Value(!truthy(get(f3_45936, NM(2212), SITE(53505)))); }), TX(3267), l_45934);
(void)({ Value t84806 = get(d_45937, NM(2205), SITE(53506)); f5681(t84806, (truthy(get(f3_45936, NM(150), SITE(53507))) ? TX(3268) : TX(3269)), l_45934); });
(void)f5681(get(d_45937, NM(702), SITE(53508)), TX(3270), l_45934);
(void)f5681(({ const Value t84807 = get(f3_45936, NM(2124), SITE(53509)); !truthy(t84807) ? t84807 : Value(!truthy(get(f3_45936, NM(2213), SITE(53510)))); }), TX(3271), l_45934);
(void)f5681(({ const Value t84808 = get(d_45937, NM(478), SITE(53511)); !truthy(t84808) ? t84808 : Value(!truthy(get(f3_45936, NM(2213), SITE(53512)))); }), TX(3272), l_45934);
(void)({ Value t84809 = get(f3_45936, NM(2213), SITE(53513)); f5681(t84809, glue({TX(3273), (truthy(get(get(get(x_45933, NM(103), SITE(53514)), NM(2196), SITE(53515)), NM(49), SITE(53516))) ? TX(3274) : TX(3275)), TX(67), G.FOOT4_5659, TX(3276)}), l_45934); });
(void)f5681(get(f3_45936, NM(2198), SITE(53517)), TX(3277), l_45934);
(void)f5681(({ const Value t84810 = get(f3_45936, NM(2214), SITE(53518)); !truthy(t84810) ? t84810 : get(f3_45936, NM(2213), SITE(53519)); }), TX(3278), l_45934);
(void)f5681(get(f3_45936, NM(2215), SITE(53520)), TX(3279), l_45934);
(void)f5681(get(f3_45936, NM(2216), SITE(53521)), TX(3280), l_45934);
(void)f5681(({ const Value t84811 = get(f3_45936, NM(2217), SITE(53522)); !truthy(t84811) ? t84811 : get(d_45937, NM(2218), SITE(53523)); }), TX(3281), l_45934);
(void)f5681(get(get(s2_45932, NM(2196), SITE(53524)), NM(49), SITE(53525)), TX(3282), l_45934);
return l_45934;
}
Value w5680(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2]; return Value(f5680(c[0], ctx_45849, n3_45848, D11_45847)); }
// function 172940
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46320 = c.fn->held_()[0];  Value c2_46327 = c[0]; 
return ({ const Value t85808 = ({ const Value t85806[] = {get(c2_46327, NM(495), SITE(54406))}; call(G.roadable_5792, undefined, t85806, uint32_t(1)); }); !truthy(t85808) ? t85808 : ({ const Value t85807[] = {s2_46320, c2_46327}; call(G.ready6_5817, undefined, t85807, uint32_t(2)); }); });
}
// function 174486
Value w5881(const Call& c) { (void)c;     Value x_46640 = c[0]; 
return get(x_46640, NM(126), SITE(55499));
}
// nextRun 174612
Value f5904(Value s2_46711) { Globals& G = *now_; 
Value e_46712 = get(s2_46711, NM(2239), SITE(55740));
if ((!truthy(e_46712) || !equal(get(e_46712, NM(1912), SITE(55741)), TX(965)))) {
return null;
}
Value car3_46713 = ({ const Value t87200[] = {s2_46711}; call(G.carOf2_5916, undefined, t87200, uint32_t(1)); }); Value race2_46714 = ({ const bool t87201 = equal(get(e_46712, NM(1221), SITE(55742)), TX(3354)); !t87201 ? Value(t87201) : get(e_46712, NM(2332), SITE(55743)); }); Value t_46715 = (truthy(race2_46714) ? get(e_46712, NM(2195), SITE(55744)) : null); double w_46716 = (truthy(({ const Value t87203 = race2_46714; !truthy(t87203) ? t87203 : get(e_46712, NM(2289), SITE(55747)); })) ? ({ Value t87202 = get(e_46712, NM(2290), SITE(55745)); Jmax(num(t87202), num(get(t_46715, NM(2290), SITE(55746)))); }) : 0.0);
return ({ Obj* t87204 = object(23); t87204->put(NM(83), get(e_46712, NM(83), SITE(55748))); t87204->put(NM(576), ({ const Value t87205[] = {s2_46711}; call(G.dayOf3_5950, undefined, t87205, uint32_t(1)); })); t87204->put(NM(1136), made(SHAPE(958), {({ const Value t87206 = get(e_46712, NM(1571), SITE(55749)); truthy(t87206) ? t87206 : TX(2); }), ({ const Value t87207 = get(e_46712, NM(1902), SITE(55750)); truthy(t87207) ? t87207 : (truthy(get(e_46712, NM(1571), SITE(55754))) ? null : (equal(get(e_46712, NM(83), SITE(55753)), TX(3550)) ? TX(3652) : (equal(get(e_46712, NM(83), SITE(55752)), TX(3579)) ? (equal(get(e_46712, NM(221), SITE(55751)), TX(3604)) ? TX(2215) : TX(3652)) : TX(3334)))); })})); copyInto(t87204, (truthy(({ const Value t87208[] = {s2_46711, e_46712, get(e_46712, NM(1450), SITE(55755))}; call(G.flat10_5810, undefined, t87208, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87204->put(NM(425), (((!truthy(get(e_46712, NM(1571), SITE(55758))) && !truthy(get(e_46712, NM(1902), SITE(55759)))) && !truthy(({ const Value t87212 = listed({TX(3550), TX(3579)}); ({ const Value t87213[] = {get(e_46712, NM(83), SITE(55760))}; invoke(t87212, NM(443), SITE(55761), t87213, uint32_t(1)); }); }))) ? ({ const Value t87209 = G.TALE_5974; ({ const Value t87210[] = {s2_46711, made(SHAPE(959), {({ const Value t87211[] = {s2_46711}; call(G.dayOf3_5950, undefined, t87211, uint32_t(1)); }), (truthy(race2_46714) ? get(e_46712, NM(2332), SITE(55756)) : TX(2))})}; invoke(t87209, NM(2203), SITE(55757), t87210, uint32_t(2)); }); }) : TX(2))); t87204->put(NM(602), ({ Obj* t87214 = object(5); copyInto(t87214, ({ const Value t87215[] = {e_46712}; call(G.skyAt_5911, undefined, t87215, uint32_t(1)); })); t87214->put(NM(576), ({ const Value t87216[] = {get(s2_46711, NM(2120), SITE(55762)), ({ const Value t87219 = ({ Value t87218 = made(SHAPE(960), {Value(4.0), Value(5.0), Value(6.0)}); element(t87218, ({ const Value t87217[] = {s2_46711}; call(G.dayOf3_5950, undefined, t87217, uint32_t(1)); })); }); truthy(t87219) ? t87219 : Value(0.0); })}; call(G.yearDay_5647, undefined, t87216, uint32_t(2)); })); t87214->put(NM(492), ({ const Value t87220[] = {s2_46711}; call(G.landSeed_5912, undefined, t87220, uint32_t(1)); })); t87214->put(NM(1125), Value(std::floor((num(({ const Value t87221[] = {({ const Value t87222 = get(s2_46711, NM(492), SITE(55763)); truthy(t87222) ? t87222 : Value(1.0); }), ({ const Value t87223[] = {s2_46711}; call(G.stamp2_5819, undefined, t87223, uint32_t(1)); }), lengthOf(get(e_46712, NM(221), SITE(55764)), SITE(55765)), Value(5.0)}; call(G.hash_268, undefined, t87221, uint32_t(4)); })) * 1000000.0)))); t87214->put(NM(81), Value(1.0)); Value{t87214}; })); t87204->put(NM(2355), Value(!!truthy(get(e_46712, NM(754), SITE(55766))))); t87204->put(NM(2260), Value(({ Value t87227 = ({ const Value t87224[] = {get(car3_46713, NM(495), SITE(55767)), get(e_46712, NM(1450), SITE(55768)), ({ const Value t87225[] = {e_46712}; call(G.groundOf_5806, undefined, t87225, uint32_t(1)); })}; call(G.over22_5805, undefined, t87224, uint32_t(3)); }); (num(t87227) * num(({ const Value t87226[] = {s2_46711, e_46712, get(car3_46713, NM(495), SITE(55769)), get(e_46712, NM(1450), SITE(55770))}; call(G.flatK_5811, undefined, t87226, uint32_t(4)); }))); }))); t87204->put(NM(1221), get(e_46712, NM(1221), SITE(55771))); t87204->put(NM(1450), get(e_46712, NM(1450), SITE(55772))); t87204->put(NM(574), (truthy(get(e_46712, NM(1894), SITE(55773))) ? TX(3653) : TX(1104))); t87204->put(NM(1137), f5895(s2_46711, car3_46713)); t87204->put(NM(2290), (truthy(({ const Value t87228 = get(e_46712, NM(2289), SITE(55775)); !truthy(t87228) ? t87228 : race2_46714; })) ? get(e_46712, NM(2290), SITE(55774)) : null)); t87204->put(NM(702), get(s2_46711, NM(702), SITE(55776))); t87204->put(NM(177), Value(!truthy(lengthOf(get(e_46712, NM(2088), SITE(55777)), SITE(55778))))); t87204->put(NM(2356), Value((truthy(get(e_46712, NM(1437), SITE(55780))) ? (truthy(get(e_46712, NM(2341), SITE(55779))) ? 30.0 : 12.0) : 45.0))); t87204->put(NM(2357), Value(!truthy(get(e_46712, NM(2334), SITE(55781))))); t87204->put(NM(516), f5899(s2_46711)); t87204->put(NM(2289), get(e_46712, NM(2289), SITE(55782))); t87204->put(NM(211), Value(!!truthy(get(e_46712, NM(211), SITE(55783))))); t87204->put(NM(1134), get(e_46712, NM(1134), SITE(55784))); t87204->put(NM(1069), (truthy(race2_46714) ? made(SHAPE(961), {({ const Value t87229[] = {Value((truthy(get(e_46712, NM(2289), SITE(55787))) ? (w_46716 - num(get(e_46712, NM(2290), SITE(55785)))) : Jmax(0.0, (-num(get(e_46712, NM(1134), SITE(55786)))))))}; call(G.r2_5702, undefined, t87229, uint32_t(1)); }), ({ const Value t87230[] = {Value((truthy(get(e_46712, NM(2289), SITE(55790))) ? (w_46716 - num(get(t_46715, NM(2290), SITE(55788)))) : Jmax(0.0, num(get(e_46712, NM(1134), SITE(55789))))))}; call(G.r2_5702, undefined, t87230, uint32_t(1)); })}) : made(SHAPE(961), {Value(0.0), Value(0.0)}))); t87204->put(NM(2195), (truthy(race2_46714) ? made(SHAPE(962), {get(e_46712, NM(2332), SITE(55791)), (truthy(get(e_46712, NM(2034), SITE(55794))) ? ({ const Value t87231[] = {get(e_46712, NM(2034), SITE(55792))}; call(G.carName_5722, undefined, t87231, uint32_t(1)); }) : ({ const Value t87232[] = {s2_46711, get(e_46712, NM(2332), SITE(55793))}; call(G.nameOf2_5825, undefined, t87232, uint32_t(2)); })), get(t_46715, NM(495), SITE(55795)), get(t_46715, NM(1591), SITE(55796)), get(t_46715, NM(2089), SITE(55797)), get(t_46715, NM(2290), SITE(55798)), (truthy(get(t_46715, NM(2089), SITE(55807))) ? ({ const Value t87233[] = {Value(({ double t87241 = ({ double t87239 = ({ Value t87236 = get(t_46715, NM(2089), SITE(55799)); (num(t87236) / num(({ Value t87235 = get(({ Value t87234 = G.T5_5721; element(t87234, get(t_46715, NM(495), SITE(55800))); }), NM(2021), SITE(55801)); element(t87235, get(e_46712, NM(1450), SITE(55802))); }))); }); (t87239 / num(({ const Value t87237[] = {get(t_46715, NM(495), SITE(55803)), get(e_46712, NM(1450), SITE(55804)), ({ const Value t87238[] = {e_46712}; call(G.groundOf_5806, undefined, t87238, uint32_t(1)); })}; call(G.over22_5805, undefined, t87237, uint32_t(3)); }))); }); (t87241 / num(({ const Value t87240[] = {s2_46711, e_46712, get(t_46715, NM(495), SITE(55805)), get(e_46712, NM(1450), SITE(55806))}; call(G.flatK_5811, undefined, t87240, uint32_t(4)); }))); }))}; call(G.r3_5703, undefined, t87233, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87204}; });
}
// function 174990
Value w5918(const Call& c) { (void)c;   const Value car3_46807 = c.fn->held_()[0];  Value x_46819 = c[0]; 
return Value(!equal(x_46819, car3_46807));
}
// function 175314
Value w5957(const Call& c) { (void)c;   const Value car3_46927 = c.fn->held_()[0];  Value l_46930 = c[0]; 
return f5956(get(l_46930, NM(1137), SITE(56937)));
}
// function 176478
Value w6045(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47241 = c[0]; 
return ({ const Value t89153 = p2_47241; ({ const Value t89154[] = {Value(0.26), Value(0.06), G.jacket_2449, Value(0.0), Value(0.88)}; invoke(t89153, NM(664), SITE(57539), t89154, uint32_t(5)); }); });
}
// function 176555
Value w6073(const Call& c) { (void)c;     Value p2_47292 = c[0]; 
{ double n3_47293 = 0.0;
for (; (n3_47293 < 11.0); (n3_47293 = (n3_47293 + 1.0))) {
{
double u_47294 = (n3_47293 * 0.62); double r4_47295 = (0.075 - (n3_47293 * 0.006));
(void)({ const Value t89288 = p2_47292; ({ const Value t89289[] = {Value((std::cos(u_47294) * r4_47295)), Value((std::sin(u_47294) * r4_47295)), Value((0.022 - (n3_47293 * 0.0014))), TX(4181), TX(4182), Value(0.005)}; invoke(t89288, NM(171), SITE(57606), t89289, uint32_t(6)); }); });
}
} }
return undefined;
}
// pipe3 177420
Value f6124(Value c2_47504) { Globals& G = *now_; 
const Value t89698 = c2_47504; needObject(t89698); Value G22_47505 = get(t89698, NM(703), SITE(57905)); Value up6_47506 = ({ const Value t89699[] = {G22_47505}; call(G.heightFor_6043, undefined, t89699, uint32_t(1)); }); double X_47507 = ({ Value t89701 = add(get(G22_47505, NM(394), SITE(57906)), Value(0.5)); Jmax(num(t89701), (({ Value t89700 = get(get(G22_47505, NM(158), SITE(57907)), NM(7), SITE(57908)); (num(t89700) - num(get(get(G22_47505, NM(158), SITE(57909)), NM(61), SITE(57910)))); }) - 0.02)); }); double y02_47508 = (num(add(up6_47506, get(G22_47505, NM(796), SITE(57911)))) - 0.08); double d_47509 = 1.0; double x_47510 = (X_47507 + 0.86); double fl_47511 = (num(get(G22_47505, NM(394), SITE(57912))) - 0.5); Value HITS_47512 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4239), listed({Value((X_47507 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t89702 = get(c2_47504, NM(1473), SITE(57913)); truthy(t89702) ? t89702 : get(c2_47504, NM(425), SITE(57914)); }), TX(4239)})}), ({ Arr* t89703 = array(3); spread(t89703, ({ const Value t89704[] = {HITS_47512, TX(4244)}; call(G.cue_6031, undefined, t89704, uint32_t(2)); })); t89703->push(listed({Value(1.08), TX(4245)})); spread(t89703, ({ const Value t89705[] = {({ const Value t89706[] = {Value(2.95), Value(4.8)}; call(G.backs2_6027, undefined, t89706, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t89705, uint32_t(2)); })); Value{t89703}; }), Value(function(w6125, "at", 1, {c2_47504, Value(x_47510), Value(d_47509), Value(y02_47508), Value(X_47507), HITS_47512, up6_47506, Value(fl_47511)}, 0))});
}
// function 177711
Value w6146(const Call& c) { (void)c;     Value p2_47607 = c[0]; 
(void)({ const Value t89923 = p2_47607; ({ const Value t89924[] = {TX(4279), TX(4280)}; invoke(t89923, NM(550), SITE(58026), t89924, uint32_t(2)); }); });
{ double n3_47608 = 0.0;
for (; (n3_47608 < 11.0); (n3_47608 = (n3_47608 + 1.0))) {
(void)({ const Value t89926 = p2_47607; ({ const Value t89927[] = {listed({listed({Value((0.15 + (n3_47608 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47608 * 0.3))), Value(0.33)})}), TX(4281), Value(0.01)}; invoke(t89926, NM(117), SITE(58027), t89927, uint32_t(3)); }); });
} }
(void)({ const Value t89928 = p2_47607; ({ const Value t89929[] = {Value(2.7), Value(0.18), Value(0.1), TX(4282), Value(0.0)}; invoke(t89928, NM(171), SITE(58028), t89929, uint32_t(5)); }); });
(void)({ const Value t89930 = p2_47607; ({ const Value t89931[] = {Value(2.7), Value(0.18), Value(0.06), TX(2643), Value(0.0)}; invoke(t89930, NM(171), SITE(58029), t89931, uint32_t(5)); }); });
(void)({ const Value t89932 = p2_47607; ({ const Value t89933[] = {Value(2.7), Value(0.18), Value(0.025), TX(4283), Value(0.0)}; invoke(t89932, NM(171), SITE(58030), t89933, uint32_t(5)); }); });
return undefined;
}
// function 177788
Value w6157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47641 = c[0]; 
(void)({ const Value t89981 = p2_47641; ({ const Value t89982[] = {TX(4298), TX(4299)}; invoke(t89981, NM(550), SITE(58055), t89982, uint32_t(2)); }); });
(void)({ const Value t89983 = p2_47641; ({ const Value t89984[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4300), G.BRASS_6065, Value(0.008)}; invoke(t89983, NM(61), SITE(58056), t89984, uint32_t(7)); }); });
(void)({ const Value t89985 = p2_47641; ({ const Value t89986[] = {({ const Value t89987 = global(NM(122), SITE(58057)); ({ const Value t89988[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6158, "", 2, {}, 2))}; invoke(t89987, NM(123), SITE(58058), t89988, uint32_t(2)); }); }), TX(4301)}; invoke(t89985, NM(124), SITE(58059), t89986, uint32_t(2)); }); });
(void)({ const Value t89989 = p2_47641; ({ const Value t89990[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6065}; invoke(t89989, NM(171), SITE(58060), t89990, uint32_t(4)); }); });
(void)({ const Value t89991 = p2_47641; ({ const Value t89992[] = {Value(0.21), Value(0.51), Value(0.158), TX(4302)}; invoke(t89991, NM(171), SITE(58061), t89992, uint32_t(4)); }); });
return undefined;
}
// function 177887
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47679 = c[0]; 
(void)({ const Value t90136 = p2_47679; ({ const Value t90137[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6057 - 0.74)), ({ const Value t90138 = p2_47679; ({ const Value t90139[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4354)}), listed({Value(0.35), TX(4355)}), listed({Value(1.0), TX(4356)})}; invoke(t90138, NM(127), SITE(58127), t90139, uint32_t(7)); }); }), Value(0.0)}; invoke(t90136, NM(61), SITE(58128), t90137, uint32_t(6)); }); });
for (Walk t90140(listed({Value(1.5), Value(2.4)})); t90140.next();) { Value y_47680 = t90140.now();
(void)({ const Value t90141 = p2_47679; ({ const Value t90142[] = {Value((-0.075)), y_47680, Value(0.15), Value(0.04), TX(4357)}; invoke(t90141, NM(61), SITE(58129), t90142, uint32_t(5)); }); });
}
(void)({ const Value t90143 = p2_47679; ({ const Value t90144[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1840)}; invoke(t90143, NM(61), SITE(58130), t90144, uint32_t(5)); }); });
return undefined;
}
// function 177892
Value w6172(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47581 = c.fn->held_()[0];  Value p2_47681 = c[0]; 
return ({ const Value t90145[] = {p2_47681, made(SHAPE(1016), {get(s2_47581, NM(294), SITE(58131))})}; call(G.covered_6078, undefined, t90145, uint32_t(2)); });
}
// function 177895
Value w6175(const Call& c) { (void)c;   const Value s2_47581 = c.fn->held_()[0];  Value p2_47684 = c[0]; 
(void)({ const Value t90148 = p2_47684; ({ const Value t90149[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90148, NM(239), SITE(58133), t90149, uint32_t(3)); }); });
{ double r4_47685 = 0.0;
for (; (r4_47685 < 5.0); (r4_47685 = (r4_47685 + 1.0))) {
{ double c2_47686 = 0.0;
for (; ({ double t90152 = c2_47686; (t90152 < (6.0 - double(i32(r4_47685) & i32(1.0)))); }); (c2_47686 = (c2_47686 + 1.0))) {
if (({ double t90155 = ({ double t90153 = (r4_47685 * 6.0); (t90153 + c2_47686); }); (t90155 < (28.0 - num(({ const Value t90154 = get(s2_47581, NM(2247), SITE(58134)); truthy(t90154) ? t90154 : Value(0.0); })))); })) {
(void)({ const Value t90156 = p2_47684; ({ const Value t90157[] = {Value(({ double t90158 = (0.07 + (c2_47686 * 0.122)); (t90158 + (truthy(double(i32(r4_47685) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47685 * 0.105))), Value(0.058), ({ Value t90160 = listed({TX(4360), TX(4361), TX(4362)}); element(t90160, Jmod(({ double t90159 = r4_47685; (t90159 + c2_47686); }), 3.0)); }), TX(4363), Value(0.014)}; invoke(t90156, NM(171), SITE(58135), t90157, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 178002
Value w6182(const Call& c) { Globals& G = *now_; (void)c;   const double w_47689 = num(c.fn->held_()[0]); const double h4_47690 = num(c.fn->held_()[1]); const Value lo_47697 = c.fn->held_()[2]; const Value up6_47696 = c.fn->held_()[3]; const Value wet7_47694 = c.fn->held_()[4]; const Value z_47698 = c.fn->held_()[5]; const Value t_47692 = c.fn->held_()[6]; const Value s2_47691 = c.fn->held_()[7]; const Value d_47693 = c.fn->held_()[8];  Value p2_47703 = c[0]; 
(void)({ const Value t90188 = p2_47703; ({ const Value t90189[] = {Value(0.0), Value(0.0), Value(w_47689), Value(h4_47690), ({ const Value t90190 = p2_47703; ({ const Value t90191[] = {Value(0.0), Value((h4_47690 * 0.3)), Value(0.0), Value(h4_47690), listed({Value(0.0), ({ const Value t90192[] = {lo_47697}; call(G.css10_6093, undefined, t90192, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90193[] = {up6_47696}; call(G.css10_6093, undefined, t90193, uint32_t(1)); })})}; invoke(t90190, NM(127), SITE(58147), t90191, uint32_t(6)); }); }), Value(0.0)}; invoke(t90188, NM(61), SITE(58148), t90189, uint32_t(6)); }); });
(void)({ const Value t90194 = p2_47703; ({ const Value t90195[] = {glue({TX(4366), Value((h4_47690 * 0.34)), TX(393), Value((w_47689 * 0.4)), TX(67), Value((h4_47690 * 0.52)), TX(67), Value(w_47689), TX(67), Value((h4_47690 * 0.36)), TX(4367)}), f6178((equal(wet7_47694, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47693), Value(0.0)}; invoke(t90194, NM(550), SITE(58149), t90195, uint32_t(3)); }); });
(void)({ const Value t90196 = p2_47703; ({ const Value t90197[] = {glue({TX(4366), Value((h4_47690 * 0.25)), TX(393), Value((w_47689 * 0.6)), TX(67), Value((h4_47690 * 0.33)), TX(67), Value(w_47689), TX(67), Value((h4_47690 * 0.22)), TX(4367)}), f6178((equal(wet7_47694, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47698, TX(4368)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47693), Value(0.0)}; invoke(t90196, NM(550), SITE(58150), t90197, uint32_t(3)); }); });
(void)({ const Value t90198 = p2_47703; ({ const Value t90199[] = {Value((w_47689 * 0.72)), Value((h4_47690 * 0.2)), Value(function(w6183, "", 1, {z_47698, t_47692, d_47693}, 2))}; invoke(t90198, NM(664), SITE(58151), t90199, uint32_t(3)); }); });
(void)({ const Value t90200 = p2_47703; ({ const Value t90201[] = {listed({listed({Value(0.0), Value((h4_47690 * 0.47))}), listed({Value((w_47689 * 0.62)), Value((h4_47690 * 0.46))})}), f6178(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47693), Value(0.006)}; invoke(t90200, NM(117), SITE(58152), t90201, uint32_t(3)); }); });
if (!truthy(wet7_47694)) {
(void)({ const Value t90202 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90203[] = {Value(function(w6184, "", 2, {p2_47703, Value(h4_47690), t_47692, d_47693}, 2))}; invoke(t90202, NM(21), SITE(58153), t90203, uint32_t(1)); }); });
}
(void)({ const Value t90204 = p2_47703; ({ const Value t90205[] = {({ const Value t90206[] = {Value((w_47689 * 0.1)), Value((w_47689 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47692) * 0.11)))))}; call(G.mix21_6050, undefined, t90206, uint32_t(3)); }), Value((h4_47690 * 0.1)), Value(function(w6186, "", 1, {t_47692, d_47693}, 2)), Value(0.0), Value(((std::cos((num(t_47692) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90204, NM(664), SITE(58154), t90205, uint32_t(6)); }); });
if (({ Value t90207 = get(s2_47691, NM(2425), SITE(58155)); !equal(t90207, ({ 0.0; undefined; })); })) {
{
double u_47716 = (Jmod(num(t_47692), 26.0) / 9.0);
if ((u_47716 < 1.0)) {
(void)({ const Value t90208 = p2_47703; ({ const Value t90209[] = {({ const Value t90210[] = {Value((-0.2)), Value((w_47689 + 0.2)), Value(u_47716)}; call(G.mix21_6050, undefined, t90210, uint32_t(3)); }), Value(((h4_47690 * 0.8) + (0.03 * std::sin((num(t_47692) * 1.3))))), Value(function(w6187, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47692) * 3.0))))}; invoke(t90208, NM(664), SITE(58156), t90209, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90211 = get(s2_47691, NM(2426), SITE(58157)); !truthy(t90211) ? t90211 : Value(!equal(wet7_47694, Value(1.0))); }))) {
(void)({ const Value t90212 = p2_47703; ({ const Value t90213[] = {Value((w_47689 * 0.3)), Value((h4_47690 * 0.15)), Value(function(w6188, "", 1, {}, 2))}; invoke(t90212, NM(664), SITE(58158), t90213, uint32_t(3)); }); });
}
if ((less(d_47693, Value(0.35), 0) && !truthy(wet7_47694))) {
{ double n3_47721 = 0.0;
for (; (n3_47721 < 8.0); (n3_47721 = (n3_47721 + 1.0))) {
(void)({ const Value t90215 = p2_47703; ({ const Value t90216[] = {Value(((Jmod((n3_47721 * 37.0), 100.0) / 100.0) * w_47689)), Value((h4_47690 * (0.6 + (Jmod((n3_47721 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4082), Value(((0.35 - num(d_47693)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90215, NM(61), SITE(58159), t90216, uint32_t(6)); }); });
} }
}
if (equal(wet7_47694, Value(1.0))) {
{ double n3_47722 = 0.0;
for (; (n3_47722 < 30.0); (n3_47722 = (n3_47722 + 1.0))) {
{
double a2_47723 = ((Jmod((n3_47722 * 61.0), 100.0) / 100.0) * w_47689); double b_47724 = (h4_47690 - Jmod(({ double t90218 = ((Jmod((n3_47722 * 37.0), 100.0) / 100.0) * h4_47690); (t90218 + (num(t_47692) * 2.6)); }), h4_47690));
(void)({ const Value t90219 = p2_47703; ({ const Value t90220[] = {listed({listed({Value(a2_47723), Value(b_47724)}), listed({Value((a2_47723 - 0.008)), Value((b_47724 - 0.05))})}), TX(4084), Value(0.004)}; invoke(t90219, NM(117), SITE(58160), t90220, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47694, Value(2.0))) {
{ double n3_47725 = 0.0;
for (; (n3_47725 < 30.0); (n3_47725 = (n3_47725 + 1.0))) {
(void)({ const Value t90222 = p2_47703; ({ const Value t90223[] = {Value(Jmod(({ double t90225 = ((Jmod((n3_47725 * 61.0), 100.0) / 100.0) * w_47689); (t90225 + (0.03 * std::sin(({ double t90224 = (num(t_47692) * 0.8); (t90224 + n3_47725); })))); }), w_47689)), Value((h4_47690 - Jmod(({ double t90226 = ((Jmod((n3_47725 * 37.0), 100.0) / 100.0) * h4_47690); (t90226 + (num(t_47692) * 0.22)); }), h4_47690))), Value(0.012), Value(0.012), TX(4085), Value(0.0)}; invoke(t90222, NM(61), SITE(58161), t90223, uint32_t(6)); }); });
} }
}
if (equal(wet7_47694, Value(3.0))) {
(void)({ const Value t90227 = p2_47703; ({ const Value t90228[] = {Value(0.0), Value(0.0), Value(w_47689), Value(h4_47690), ({ const Value t90229[] = {({ const Value t90230[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47693}; call(G.mixc16_6092, undefined, t90230, uint32_t(3)); }), Value(0.6)}; call(G.css10_6093, undefined, t90229, uint32_t(2)); }), Value(0.0)}; invoke(t90227, NM(61), SITE(58162), t90228, uint32_t(6)); }); });
}
return undefined;
}
// function 178841
Value w6254(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p3_47975 = c[0]; 
(void)({ const Value t90998 = p3_47975; ({ const Value t90999[] = {Value(0.0), Value(0.0), Value(0.31), TX(1913)}; invoke(t90998, NM(171), SITE(58561), t90999, uint32_t(4)); }); });
(void)({ const Value t91000 = p3_47975; ({ const Value t91001[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91002[] = {TX(1900)}; call(dim15_47868, undefined, t91002, uint32_t(1)); })}; invoke(t91000, NM(171), SITE(58562), t91001, uint32_t(4)); }); });
return undefined;
}
// function 179484
Value w6287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48083 = c[0]; 
return ({ const Value t91391[] = {p2_48083}; call(G.helmet_6167, undefined, t91391, uint32_t(1)); });
}
// diesel 180105
Value f6341(Value p_48206, Value s2_48207) { Globals& G = *now_; if (missing(s2_48207)) s2_48207 = Value(object()); 
(void)({ const Value t91774 = p_48206; ({ const Value t91775[] = {Value(0.0), Value(0.0), Value(function(w6342, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t91774, NM(664), SITE(58993), t91775, uint32_t(6)); }); });
double a2_48208 = (-0.66);
{ double n3_48211 = 0.0;
for (; (n3_48211 < 9.0); (n3_48211 = (n3_48211 + 1.0))) {
(void)({ const Value t91777 = p_48206; ({ const Value t91778[] = {Value(((a2_48208 + 0.06) + (n3_48211 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4657), Value(0.0)}; invoke(t91777, NM(61), SITE(58994), t91778, uint32_t(6)); }); });
} }
Value R6_48209 = ({ const Value t91779[] = {Value(9.0)}; call(G.rng6_6193, undefined, t91779, uint32_t(1)); });
if (!equal(get(s2_48207, NM(1180), SITE(58995)), Value(0.0))) {
{ double n3_48212 = 0.0;
for (; (n3_48212 < 4.0); (n3_48212 = (n3_48212 + 1.0))) {
{
double x_48213 = (((a2_48208 + 0.19) + (n3_48212 * 0.135)) + 0.02);
(void)({ const Value t91781 = p_48206; ({ const Value t91782[] = {Value((x_48213 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48209, undefined, nullptr, uint32_t(0)))))), TX(4646), Value(0.0)}; invoke(t91781, NM(61), SITE(58996), t91782, uint32_t(6)); }); });
{ double e_48214 = 0.0;
for (; (e_48214 < 7.0); (e_48214 = (e_48214 + 1.0))) {
{
double q2_48215 = ((x_48213 - 0.012) + (e_48214 * 0.008)); double h4_48216 = (0.06 + (0.11 * num(call(R6_48209, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t91784 = p_48206; ({ const Value t91785[] = {glue({TX(89), Value(q2_48215), TX(4658), Value((q2_48215 + 0.01)), TX(67), Value((0.3 + (h4_48216 * 0.6))), TX(67), Value((q2_48215 + ((num(call(R6_48209, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48216))}), Value(0.0), (truthy(double(i32(e_48214) & i32(1.0))) ? TX(4659) : TX(4660)), Value(0.007)}; invoke(t91784, NM(550), SITE(58997), t91785, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t91786 = p_48206; ({ const Value t91787[] = {Value((a2_48208 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1868), Value(0.0), Value(0.01)}; invoke(t91786, NM(61), SITE(58998), t91787, uint32_t(7)); }); });
(void)({ const Value t91788 = p_48206; ({ const Value t91789[] = {glue({TX(89), Value((a2_48208 + 1.05)), TX(4661), Value((a2_48208 + 1.17)), TX(4662)}), Value(0.0), TX(1868), Value(0.009)}; invoke(t91788, NM(550), SITE(58999), t91789, uint32_t(4)); }); });
(void)({ const Value t91790 = p_48206; ({ const Value t91791[] = {Value((a2_48208 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1879), Value(0.0)}; invoke(t91790, NM(61), SITE(59000), t91791, uint32_t(6)); }); });
{ double n3_48217 = 0.0;
for (; (n3_48217 < 12.0); (n3_48217 = (n3_48217 + 1.0))) {
{
double x_48218 = ((a2_48208 + 0.1) + (num(call(R6_48209, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48219 = (0.675 + (num(call(R6_48209, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t91793 = p_48206; ({ const Value t91794[] = {listed({listed({Value(x_48218), Value(y_48219)}), listed({Value(((x_48218 + 0.03) + (num(call(R6_48209, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48219 + ((num(call(R6_48209, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1867), Value(0.004)}; invoke(t91793, NM(117), SITE(59001), t91794, uint32_t(3)); }); });
}
} }
for (Walk t91795(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t91795.next();) { const Value t91796 = listOf(t91795.now()); Value n3_48220 = element(t91796, 0.0); Value x_48221 = element(t91796, 1.0);
(void)({ const Value t91797 = p_48206; ({ const Value t91798[] = {add(Value(a2_48208), x_48221), Value(0.71), Value(function(w6343, "", 1, {n3_48220}, 2))}; invoke(t91797, NM(664), SITE(59002), t91798, uint32_t(3)); }); });
}
return undefined;
}
// function 180674
Value w6379(const Call& c) { (void)c;   const Value u_48296 = c.fn->held_()[0]; const Value t_48295 = c.fn->held_()[1];  Value p2_48302 = c[0]; 
return f6345(p2_48302, Value(0.42), Value(0.96), u_48296, 0.84, 0.75, t_48295);
}
// stops 180845
Value f6406(Value c2_48403, Value d_48404) { 
const Value t92274 = c2_48403; needObject(t92274); Value P15_48405 = get(t92274, NM(876), SITE(59260)); Value G22_48406 = get(t92274, NM(703), SITE(59261)); bool v_48407 = equal(get(d_48404, NM(152), SITE(59262)), TX(4684)); double dead2_48409 = 1.6; Value X_48410 = (v_48407 ? add(get(G22_48406, NM(166), SITE(59263)), Value(0.35)) : add(get(G22_48406, NM(186), SITE(59264)), Value(0.1))); double len3_48411 = 11.5;
return made(SHAPE(1058), {Value(len3_48411), listed({Value(0.6)}), Value((v_48407 ? dead2_48409 : (len3_48411 - 0.2))), (v_48407 ? listed({Value(7.0)}) : Value(array())), Value(function(w6409, "view", 1, {Value(v_48407), G22_48406, P15_48405}, 2)), (v_48407 ? Value(array()) : listed({listed({Value(7.6), TX(4643), TX(4711)})})), ({ Arr* t92275 = array(3); t92275->push(listed({Value(dead2_48409), TX(268), Value(5.0), Value(0.3)})); spread(t92275, (v_48407 ? Value(array()) : listed({listed({Value((dead2_48409 - 0.05)), TX(4708), Value(6.0), Value(0.4), Value((dead2_48409 + 0.9))}), listed({Value((dead2_48409 + 0.9)), TX(4709), Value(3.0), Value(0.5)}), listed({Value((dead2_48409 + 0.91)), TX(4245), Value(2.0), Value(0.5)})}))); t92275->push(listed({Value(4.5), TX(1580)})); Value{t92275}; }), Value(function(w6410, "at", 1, {G22_48406, Value(v_48407), X_48410, P15_48405, Value(dead2_48409), d_48404}, 0))});
}
Value w6406(const Call& c) { (void)c;  return Value(f6406(c[0], c[1])); }
// function 180900
Value w6424(const Call& c) { (void)c;   const Value G22_48444 = c.fn->held_()[0];  Value p_48462 = c[0]; 
return ({ const Value t92346 = p_48462; ({ const Value t92347[] = {add(get(G22_48444, NM(166), SITE(59320)), Value(0.1)), Value(1.36), Value(function(w6425, "", 1, {}, 2))}; invoke(t92346, NM(664), SITE(59321), t92347, uint32_t(3)); }); });
}
// view 181000
Value w6463(const Call& c) { Globals& G = *now_; (void)c;   const double half__48580 = num(c.fn->held_()[0]); const Value P15_48576 = c.fn->held_()[1];  Value t_48584 = c[0]; 
return (less(t_48584, Value(half__48580), 0) ? listed({({ const Value t92537[] = {Value((num(get(P15_48576, NM(186), SITE(59470))) - 0.5)), Value((num(get(P15_48576, NM(186), SITE(59471))) - 0.3)), ({ const Value t92538[] = {t_48584, Value(1.0), Value(4.0)}; call(G.S37_6191, undefined, t92538, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92537, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48576, NM(186), SITE(59472)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 181349
Value w6540(const Call& c) { (void)c;   const Value wx_48853 = c.fn->held_()[0]; const Value h4_48850 = c.fn->held_()[1]; const Value y_48858 = c.fn->held_()[2]; const Value k_48857 = c.fn->held_()[3]; const double l_48860 = num(c.fn->held_()[4]); const double W9_48862 = num(c.fn->held_()[5]); const double r4_48861 = num(c.fn->held_()[6]); const Value t_48855 = c.fn->held_()[7];  Value p2_48872 = c[0]; 
(void)({ const Value t93095 = p2_48872; ({ const Value t93096[] = {wx_48853, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93095, NM(61), SITE(59852), t93096, uint32_t(8)); }); });
double deep4_48873 = (((num(h4_48850) - num(y_48858)) / num(k_48857)) + 0.1);
(void)({ const Value t93097 = p2_48872; ({ const Value t93098[] = {Value(l_48860), Value((-deep4_48873)), Value(W9_48862), Value(deep4_48873), TX(4797), Value(0.0)}; invoke(t93097, NM(61), SITE(59853), t93098, uint32_t(6)); }); });
(void)({ const Value t93099 = p2_48872; ({ const Value t93100[] = {Value(l_48860), Value((-0.42)), Value(W9_48862), Value(0.13), ({ const Value t93101 = p2_48872; ({ const Value t93102[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4136)}), listed({Value(1.0), TX(4798)})}; invoke(t93101, NM(127), SITE(59854), t93102, uint32_t(6)); }); }), Value(1.0)}; invoke(t93099, NM(61), SITE(59855), t93100, uint32_t(6)); }); });
{ double a2_48875 = (std::floor((l_48860 / 0.09)) * 0.09);
for (; (a2_48875 < r4_48861); (void)(a2_48875 = (a2_48875 + 0.09))) {
(void)({ const Value t93104 = p2_48872; ({ const Value t93105[] = {listed({listed({Value(a2_48875), Value((-0.41))}), listed({Value((a2_48875 + 0.045)), Value((-0.3))})}), TX(4799), Value(0.008)}; invoke(t93104, NM(117), SITE(59856), t93105, uint32_t(3)); }); });
} }
(void)({ const Value t93106 = p2_48872; ({ const Value t93107[] = {Value(l_48860), Value((-0.1)), Value(W9_48862), Value(0.1), TX(1840), Value(1.0)}; invoke(t93106, NM(61), SITE(59857), t93107, uint32_t(6)); }); });
{ double a2_48876 = (std::floor((l_48860 / 0.075)) * 0.075);
for (; (a2_48876 < r4_48861); (void)(a2_48876 = (a2_48876 + 0.075))) {
(void)({ const Value t93109 = p2_48872; ({ const Value t93110[] = {Value((a2_48876 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4797), Value(0.0)}; invoke(t93109, NM(61), SITE(59858), t93110, uint32_t(6)); }); });
} }
(void)({ const Value t93111 = p2_48872; ({ const Value t93112[] = {listed({listed({Value(l_48860), Value(0.0)}), listed({Value(r4_48861), Value(0.0)})}), TX(1864), Value(0.014)}; invoke(t93111, NM(117), SITE(59859), t93112, uint32_t(3)); }); });
{ double a2_48877 = ((std::floor((l_48860 / 1.5)) * 1.5) + 0.4);
for (; (a2_48877 < r4_48861); (void)(a2_48877 = (a2_48877 + 1.5))) {
(void)({ const Value t93114 = p2_48872; ({ const Value t93115[] = {Value(a2_48877), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93114, NM(61), SITE(59860), t93115, uint32_t(6)); }); });
} }
double f3_48874 = Jmod((num(t_48855) * 0.9), 1.0);
{ double a2_48878 = (std::floor((l_48860 / 0.8)) * 0.8); double n3_48879 = 0.0;
for (; (a2_48878 < r4_48861); (void)(a2_48878 = (a2_48878 + 0.8)), (n3_48879 = (n3_48879 + 1.0))) {
{
double u_48880 = Jmod((f3_48874 + (n3_48879 * 0.37)), 1.0);
(void)({ const Value t93117 = p2_48872; ({ const Value t93118[] = {listed({listed({Value((a2_48878 + 0.3)), Value(((-0.14) - (u_48880 * 0.1)))}), listed({Value((a2_48878 + 0.3)), Value(((-0.2) - (u_48880 * 0.1)))})}), glue({TX(4800), Value((0.28 * std::sin((u_48880 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93117, NM(117), SITE(59861), t93118, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181464
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_48964 = truthy(c.fn->held_()[0]); const Value t_48973 = c.fn->held_()[1];  Value p2_48982 = c[0]; 
return (lift6_48964 ? ({ const Value t93294[] = {p2_48982, t_48973}; call(G.drainer_2463, undefined, t93294, uint32_t(2)); }) : ({ const Value t93295 = p2_48982; ({ const Value t93296[] = {Value((-0.23)), Value(0.0), Value(function(w6567, "", 1, {t_48973}, 2))}; invoke(t93295, NM(664), SITE(59947), t93296, uint32_t(3)); }); }));
}
// at 181696
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49168 = c.fn->held_()[0]; const bool mix_2_49172 = truthy(c.fn->held_()[1]); const double mx_49171 = num(c.fn->held_()[2]); const Value d_49170 = c.fn->held_()[3]; const Value G22_49169 = c.fn->held_()[4];  Value t_49173 = c[0]; 
Value m3_49174 = ({ Value t93609 = get(c2_49168, NM(425), SITE(60119)); Value t93610 = ((mix_2_49172 && equal(get(c2_49168, NM(425), SITE(60120)), TX(3159))) ? listed({listed({Value(0.0), Value((mx_49171 + (num(d_49170) * 0.25))), TX(500), made(SHAPE(181), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49171), TX(4668), made(SHAPE(181), {(mix_2_49172 ? TX(1579) : TX(4833))})}), listed({Value(2.2), Value(mx_49171), (mix_2_49172 ? TX(1563) : TX(1442))}), listed({Value(3.1), Value(mx_49171), TX(4390)})})); f6103(t_49173, t93609, t93610, made(SHAPE(272), {Value((-num(d_49170)))})); });
if (equal(get(m3_49174, NM(361), SITE(60121)), TX(4668))) {
(void)({ double t93611 = (mx_49171 - (num(d_49170) * 0.5)); f6104(m3_49174, Value(t93611), get(G22_49169, NM(2405), SITE(60122)), undefined); });
}
if (equal(get(m3_49174, NM(84), SITE(60123)), TX(31))) {
{
(void)f6104(m3_49174, Value((mx_49171 - (num(d_49170) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1142), {made(SHAPE(1143), {Value(({ Value t93614 = ({ const Value t93612[] = {t_49173, Value(0.06), Value(0.4)}; call(G.S39_6249, undefined, t93612, uint32_t(3)); }); (num(t93614) * (1.0 - num(({ const Value t93613[] = {t_49173, Value(3.3), Value(3.65)}; call(G.S39_6249, undefined, t93613, uint32_t(3)); })))); })), Value((mix_2_49172 ? (0.009 * std::sin((num(t_49173) * 74.0))) : 0.0)), Value(false)}), listed({m3_49174}), (((equal(get(c2_49168, NM(425), SITE(60124)), TX(3159)) && equal(get(G22_49169, NM(83), SITE(60125)), TX(2743))) && !truthy(get(G22_49169, NM(148), SITE(60126)))) ? listed({Value(function(w6623, "", 1, {}, 2))}) : Value(array())), ((mix_2_49172 && equal(get(c2_49168, NM(425), SITE(60129)), TX(3159))) ? listed({Value((mx_49171 + (num(d_49170) * 0.02))), Value(1.14), get(G22_49169, NM(2133), SITE(60127)), get(G22_49169, NM(2405), SITE(60128))}) : null)});
}
// talk2 182754
Value f6657(Value ctx_49344, Value st6_49345, Value id_49346) { Globals& G = *now_; 
Value q2_49347 = get(st6_49345, NM(2237), SITE(60273));
(void)({ const Value t93889[] = {G.soon_6299}; call(global(NM(1327), SITE(60274)), undefined, t93889, uint32_t(1)); });
if ((!truthy(q2_49347) || !truthy(ctx_49344))) {
return undefined;
}
(void)({ const Value t93890 = G.voice2_6297; ({ const Value t93891[] = {ctx_49344, get(st6_49345, NM(673), SITE(60275))}; invoke(t93890, NM(818), SITE(60276), t93891, uint32_t(2)); }); });
Value now4_49348 = call(G.clock4_6300, undefined, nullptr, uint32_t(0)); double rest5_49349 = (num(G.until_6298) - num(now4_49348)); double first4_49350 = Jmax(0.0, (-num(get(q2_49347, NM(174), SITE(60277)))));
if ((((rest5_49349 <= 0.0) || (rest5_49349 > 1.6)) || !truthy(get(get(G.voice2_6297, NM(220), SITE(60278)), NM(111), SITE(60279))))) {
(void)({ const Value t93892 = G.voice2_6297; invoke(t93892, NM(1150), SITE(60280), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t93893 = ((rest5_49349 > first4_49350) && (rest5_49349 <= 1.6)); !t93893 ? Value(t93893) : get(get(G.voice2_6297, NM(220), SITE(60281)), NM(111), SITE(60282)); }))) {
{
(void)({ const double t93894 = Jmin(num(get(q2_49347, NM(174), SITE(60283))), ((-rest5_49349) - 0.12)); set(q2_49347, NM(174), Value(t93894), SITE(60284)); t93894; });
(void)(G.soon_6299 = ({ const Value t93895[] = {Value(function(w6659, "", 0, {st6_49345, q2_49347, id_49346}, 2)), Value(((rest5_49349 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60285)), undefined, t93895, uint32_t(2)); }));
}
} else {
(void)f6658(first4_49350, id_49346, st6_49345, q2_49347);
}
return undefined;
}
// add11 186447
Value f6762(Value m3_49775, Value k_49776, Value P15_49752, Box* t_49768) { 
(void)({ const Value t94689 = get(P15_49752, NM(777), SITE(60940)); ({ const Value t94690[] = {listed({t_49768->v, m3_49775})}; invoke(t94689, NM(2), SITE(60941), t94690, uint32_t(1)); }); });
(void)({ const Value t94691 = get(P15_49752, NM(2344), SITE(60942)); ({ const Value t94692[] = {listed({t_49768->v, k_49776, Value((equal(k_49776, TX(1405)) ? 0.0 : (equal(k_49776, TX(1120)) ? (-5.0) : 4.0))), Value((equal(k_49776, TX(1120)) ? 0.5 : 0.75))})}; invoke(t94691, NM(2), SITE(60943), t94692, uint32_t(1)); }); });
return undefined;
}
// function 193329
Value w6810(const Call& c) { (void)c;   const Value d_49965 = c.fn->held_()[0];  Value r4_49972 = c[0]; Value k_49973 = c[1]; 
return Value((((num(element(get(d_49965, NM(1), SITE(61315)), k_49973)) * num(r4_49972)) * M_PI) / 30000.0));
}
// ring6 197295
Value f6900() { Globals& G = *now_; 
Value e_50317 = (truthy(({ const bool t97184 = (equal(get(G.S43_6759, NM(603), SITE(63588)), TX(52)) && equal(get(G.S43_6759, NM(1221), SITE(63589)), TX(52))); !t97184 ? Value(t97184) : get(G.venue_7078, NM(501), SITE(63590)); })) ? get(G.venue_7078, NM(541), SITE(63587)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50318 = ({ const Value t97185 = e_50317; invoke(t97185, NM(17), SITE(63591), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97187 = equal(k_50318, G.rung_7178); !t97187 ? Value(t97187) : ({ const bool t97186 = !truthy(element(e_50317, 0.0)); t97186 ? Value(t97186) : Value(Jmod((G.rings3_7179 = (G.rings3_7179 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97188 = !equal(k_50318, G.rung_7178); t97188 ? Value(t97188) : element(e_50317, 0.0); }))) {
{
if ((equal(get(G.S43_6759, NM(1221), SITE(63592)), TX(3061)) && !truthy(element(e_50317, 0.0)))) {
(void)({ const Value t97189 = null; set(G.tour_7077, NM(541), t97189, SITE(63593)); t97189; });
}
(void)({ const Value t97190 = G.host4_6740; ({ const Value t97191[] = {TX(5348), made(SHAPE(1245), {element(e_50317, 0.0), element(e_50317, 1.0), element(e_50317, 2.0), element(e_50317, 3.0)})}; invoke(t97190, NM(2527), SITE(63594), t97191, uint32_t(2)); }); });
}
}
(void)(G.rung_7178 = k_50318);
return undefined;
}
// lens 711
Value w7010(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64632)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64633))) - 956.0)) > 0.4)));
}
// value 905
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50731 = c[0]; Value t_50732 = c[1]; Value calm2_50733 = c[2]; 
const Value t98519 = listOf(c2_50731); Value k_50734 = element(t98519, 0.0); Value name_50735 = element(t98519, 1.0); Value unit5_50736 = element(t98519, 2.0); Value dec_50737 = element(t98519, 3.0); Value top3_50738 = element(t98519, 4.0); Value t98520 = element(t98519, 5.0); if (t98520.undef()) t98520 = Value(0.0); Value warn_50739 = t98520; Value t98521 = element(t98519, 6.0); if (t98521.undef()) t98521 = Value(0.0); Value alarm_50740 = t98521; Value t98522 = element(t98519, 7.0); if (t98522.undef()) t98522 = Value(0.0); Value low__50741 = t98522; Value t98523 = element(t98519, 8.0); if (t98523.undef()) t98523 = Value(1.0); Value mul3_50742 = t98523; Value t98524 = element(t98519, 9.0); if (t98524.undef()) t98524 = Value(0.0); Value plus2_50743 = t98524; Value v_50744 = add(Value((num(({ const Value t98525 = element(t_50732, k_50734); !t98525.none() ? t98525 : Value(0.0); })) * num(mul3_50742))), plus2_50743); Value q2_50745 = ({ const Value t98526[] = {k_50734, v_50744, warn_50739, alarm_50740}; call(G.worry_119, undefined, t98526, uint32_t(4)); }); Value a2_50746 = ({ const Value t98527[] = {top3_50738, dec_50737}; call(G.fix_32, undefined, t98527, uint32_t(2)); }); Value b_50747 = ({ const Value t98528[] = {low__50741, dec_50737}; call(G.fix_32, undefined, t98528, uint32_t(2)); });
return listed({name_50735, ({ const Value t98529[] = {({ const Value t98530 = calm2_50733; ({ const Value t98531[] = {k_50734, v_50744, Value((num(top3_50738) - num(low__50741))), dec_50737}; invoke(t98530, NM(81), SITE(64865), t98531, uint32_t(4)); }); }), dec_50737}; call(G.fix_32, undefined, t98529, uint32_t(2)); }), unit5_50736, ((equal(k_50734, TX(5413)) && less(element(t_50732, k_50734), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(64866)) : (equal(q2_50745, get(G.C_30, NM(211), SITE(64868))) ? get(G.C_30, NM(39), SITE(64867)) : q2_50745)), (({ Value t98532 = lengthOf(b_50747, SITE(64869)); less(t98532, lengthOf(a2_50746, SITE(64870)), 1); }) ? b_50747 : a2_50746)});
}
// eights 910
Value w7052(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98538 = ({ const Value t98535 = ({ const Value t98534 = ({ const bool t98533 = (!truthy(get(G.EYE_113, NM(680), SITE(64872))) && !truthy(get(G.HUD_71, NM(551), SITE(64873)))); !t98533 ? Value(t98533) : get(G.low_68, NM(2567), SITE(64874)); }); !truthy(t98534) ? t98534 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98535) ? t98535 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98538) ? t98538 : Value(!truthy(({ const Value t98536 = get(get(global(NM(5), SITE(64875)), NM(6), SITE(64876)), NM(18), SITE(64877)); ({ const Value t98537[] = {TX(5115)}; invoke(t98536, NM(2081), SITE(64878), t98537, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(667), SITE(64871)) : Value(0.0));
}
// function 1647
Value w7169(const Call& c) { (void)c;   const Value p_51310 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1];  const Value t99695 = listOf(c[0]); Value n3_51323 = element(t99695, 0.0); Value s2_51324 = element(t99695, 1.0); Value f3_51325 = element(t99695, 2.0); Value c2_51326 = element(t99695, 3.0); Value i_51327 = c[1]; 
double y_51328 = ((-53.0) + (num(i_51327) * 21.5));
(void)({ const Value t99696 = p_51310; ({ const Value t99697[] = {n3_51323, Value(60.0), Value(y_51328), Value(8.0), TX(5569), made(SHAPE(1304), {TX(13), Value(40.0), Value(1.0)})}; invoke(t99696, NM(39), SITE(65897), t99697, uint32_t(6)); }); });
(void)({ const Value t99698 = p_51310; ({ const Value t99699[] = {s2_51324, Value(138.0), Value(y_51328), Value(9.6), TX(5567), made(SHAPE(1305), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t99698, NM(39), SITE(65898), t99699, uint32_t(6)); }); });
(void)({ const Value t99700 = p_51310; ({ const Value t99701[] = {Value(60.0), Value((y_51328 + 6.0)), Value(78.0), Value(6.0), TX(5568)}; invoke(t99700, NM(120), SITE(65899), t99701, uint32_t(5)); }); });
(void)({ const Value t99702 = p_51310; ({ const Value t99703[] = {Value(60.0), Value((y_51328 + 6.0)), Value((78.0 * num(({ const Value t99704[] = {f3_51325}; call(clamp64_51170, undefined, t99704, uint32_t(1)); })))), Value(6.0), c2_51326}; invoke(t99702, NM(120), SITE(65900), t99703, uint32_t(5)); }); });
return undefined;
}
// back 2056
Value w7197(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51182 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4]; const Value figured_51198 = c.fn->held_()[5]; const Value LEAN0_51188 = c.fn->held_()[6];  Value p_51498 = c[0]; Value S44_51499 = c[1]; Value D11_51500 = c[2]; 
Value I2_51501 = get(self, NM(1294), SITE(66222)); Value dim15_51502 = TX(5734);
(void)({ const Value t100268 = p_51498; ({ const Value t100269[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5539), TX(5735), Value(1.4)}; invoke(t100268, NM(581), SITE(66223), t100269, uint32_t(5)); }); });
for (Walk t100270(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100270.next();) { const Value t100271 = listOf(t100270.now()); Value x_51503 = element(t100271, 0.0); Value y_51504 = element(t100271, 1.0); Value r4_51505 = element(t100271, 2.0);
{
(void)({ const Value t100272 = p_51498; ({ const Value t100273[] = {x_51503, y_51504, r4_51505, ({ const Value t100274 = p_51498; ({ const Value t100275[] = {x_51503, Value((num(y_51504) - num(r4_51505))), x_51503, add(y_51504, r4_51505), TX(5736), TX(5737), TX(5738)}; invoke(t100274, NM(335), SITE(66224), t100275, uint32_t(7)); }); })}; invoke(t100272, NM(349), SITE(66225), t100273, uint32_t(4)); }); });
(void)({ const Value t100276 = p_51498; ({ const Value t100277[] = {x_51503, y_51504, Value((num(r4_51505) - 3.0)), TX(5695)}; invoke(t100276, NM(349), SITE(66226), t100277, uint32_t(4)); }); });
(void)({ const Value t100278 = p_51498; ({ const Value t100279[] = {x_51503, y_51504, Value((num(r4_51505) - 4.0)), TX(5739), TX(5740)}; invoke(t100278, NM(914), SITE(66227), t100279, uint32_t(5)); }); });
}
}
(void)({ const Value t100280 = p_51498; ({ const Value t100281[] = {S44_51499, Value(57.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51501, I2_51501, I2_51501}), TX(5741)})}; invoke(t100280, NM(2732), SITE(66228), t100281, uint32_t(3)); }); });
(void)({ const Value t100282 = p_51498; ({ const Value t100283[] = {S44_51499, get(S44_51499, NM(24), SITE(66229)), get(S44_51499, NM(130), SITE(66230)), Value(54.5), Value(5.6), TX(5579)}; invoke(t100282, NM(1112), SITE(66231), t100283, uint32_t(6)); }); });
(void)({ const Value t100284 = p_51498; ({ const Value t100285[] = {S44_51499, Value(39.0), Value(13.0), I2_51501, made(SHAPE(1296), {SANS3_51182, TX(5742)})}; invoke(t100284, NM(2733), SITE(66232), t100285, uint32_t(5)); }); });
(void)({ const Value t100286 = p_51498; ({ const Value t100287[] = {add(add(TX(5530), get(S44_51499, NM(2734), SITE(66233))), TX(2828)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51502, made(SHAPE(1299), {Value(34.0)})}; invoke(t100286, NM(440), SITE(66234), t100287, uint32_t(6)); }); });
(void)({ Value t100288 = f7148(D11_51500, TOP17_51190, bodyOf3_51180); f7159(p_51498, 105.0, (-36.0), 42.0, t100288, made(SHAPE(1318), {I2_51501, Value((-128.0)), Value(128.0)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t100289 = p_51498; ({ const Value t100290[] = {get(U2_51179, NM(126), SITE(66235)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51502, made(SHAPE(185), {Value(5.6)})}; invoke(t100289, NM(440), SITE(66236), t100290, uint32_t(6)); }); });
for (Walk t100291(listed({Value((-1.0)), Value(1.0)})); t100291.next();) { Value m3_51506 = t100291.now();
{ double i_51507 = 0.0;
for (; (i_51507 <= 4.0); (i_51507 = (i_51507 + 1.0))) {
{
Value a2_51508 = ({ const Value t100293[] = {Value((less(m3_51506, Value(0.0), 1) ? (40.0 + (i_51507 * 25.0)) : (320.0 - (i_51507 * 25.0))))}; call(clk2_51168, undefined, t100293, uint32_t(1)); }); double c2_51509 = std::cos(num(a2_51508)); double s2_51510 = std::sin(num(a2_51508));
(void)({ const Value t100294 = p_51498; ({ const Value t100295[] = {((less(m3_51506, Value(0.0), 1) ? (i_51507 == 0.0) : (i_51507 == 4.0)) ? TX(5741) : I2_51501), Value((truthy(Jmod(i_51507, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51509 * 39.0))), Value(((-36.0) + (s2_51510 * 39.0))), Value(((-105.0) + (c2_51509 * 32.0))), Value(((-36.0) + (s2_51510 * 32.0)))}; invoke(t100294, NM(49), SITE(66237), t100295, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100296 = p_51498; ({ const Value t100297[] = {TX(5487), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51502, made(SHAPE(1309), {Value(5.4), Value(22.0)})}; invoke(t100296, NM(440), SITE(66238), t100297, uint32_t(6)); }); });
(void)({ const Value t100298 = p_51498; ({ const Value t100299[] = {TX(5490), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51502, made(SHAPE(185), {Value(5.4)})}; invoke(t100298, NM(440), SITE(66239), t100299, uint32_t(6)); }); });
(void)({ const Value t100300 = p_51498; ({ const Value t100301[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5641), TX(5743), Value(1.2)}; invoke(t100300, NM(581), SITE(66240), t100301, uint32_t(5)); }); });
for (Walk t100302(listed({listed({Value((-70.0)), TX(4145)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5485)})})); t100302.next();) { const Value t100303 = listOf(t100302.now()); Value x_51511 = element(t100303, 0.0); Value n3_51512 = element(t100303, 1.0);
{
(void)({ const Value t100304 = p_51498; ({ const Value t100305[] = {x_51511, Value(67.0), Value(28.5), TX(5540)}; invoke(t100304, NM(349), SITE(66241), t100305, uint32_t(4)); }); });
(void)({ const Value t100306 = p_51498; ({ const Value t100307[] = {x_51511, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1319), {Value((truthy(n3_51512) ? 4.0 : 0.0)), TX(2), TX(5634), Value(1.7), listed({TX(5739), TX(5740)}), (truthy(n3_51512) ? I2_51501 : TX(308))})}; invoke(t100306, NM(461), SITE(66242), t100307, uint32_t(6)); }); });
if (truthy(n3_51512)) {
(void)({ const Value t100308 = p_51498; ({ const Value t100309[] = {n3_51512, x_51511, Value(80.0), Value(6.8), dim15_51502, made(SHAPE(185), {Value(5.4)})}; invoke(t100308, NM(440), SITE(66243), t100309, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100310 = p_51498; ({ const Value t100311[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5744), TX(5745), Value(0.8)}; invoke(t100310, NM(476), SITE(66244), t100311, uint32_t(8)); }); });
return undefined;
}
// function 3018
Value w7273(const Call& c) { (void)c;     Value q2_52067 = c[0]; 
return listed({element(q2_52067, 0.0), element(q2_52067, 1.0), add(element(q2_52067, 5.0), Value(2.0))});
}
// live 3399
Value w7309(const Call& c) { (void)c; Value self = c.self;  const Value water5_51173 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value SANS3_51182 = c.fn->held_()[4]; const Value TOP17_51190 = c.fn->held_()[5]; const Value bodyOf3_51180 = c.fn->held_()[6]; const Value U2_51179 = c.fn->held_()[7];  Value p_52321 = c[0]; Value S44_52322 = c[1]; Value D11_52323 = c[2]; Value v_52324 = c[3]; 
Value t_52325 = get(v_52324, NM(174), SITE(67397)); Value N8_52326 = TX(6079); Value hub2_52327 = TX(4428);
(void)({ const Value t102305 = listed({({ const Value t102303[] = {t_52325}; call(water5_51173, undefined, t102303, uint32_t(1)); }), ({ const Value t102304[] = {t_52325, D11_52323}; call(fuel2_51174, undefined, t102304, uint32_t(2)); })}); ({ const Value t102306[] = {Value(function(w7310, "", 2, {p_52321, clk2_51168, clamp64_51170, N8_52326, hub2_52327, self}, 2))}; invoke(t102305, NM(21), SITE(67398), t102306, uint32_t(1)); }); });
(void)({ const Value t102312 = listed({listed({TX(5829), ({ const Value t102307 = get(v_52324, NM(220), SITE(67399)); !truthy(t102307) ? t102307 : Value(!truthy(get(t_52325, NM(2531), SITE(67400)))); })}), listed({TX(5829), ({ const Value t102310 = ({ const Value t102308 = get(v_52324, NM(220), SITE(67401)); !truthy(t102308) ? t102308 : get(t_52325, NM(2531), SITE(67402)); }); !truthy(t102310) ? t102310 : Value(less(({ const Value t102309 = get(t_52325, NM(2694), SITE(67403)); truthy(t102309) ? t102309 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t102311 = get(v_52324, NM(220), SITE(67404)); !truthy(t102311) ? t102311 : Value(!!truthy(get(t_52325, NM(2695), SITE(67405)))); })}), listed({TX(5829), Value(!!truthy(get(t_52325, NM(1512), SITE(67406))))})}); ({ const Value t102313[] = {Value(function(w7311, "", 2, {p_52321}, 2))}; invoke(t102312, NM(21), SITE(67407), t102313, uint32_t(1)); }); });
(void)({ const Value t102314 = p_52321; ({ const Value t102315[] = {get(v_52324, NM(38), SITE(67408)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52324, NM(220), SITE(67409))) ? TX(5875) : TX(6080)), ({ Obj* t102316 = object(2); copyInto(t102316, SANS3_51182); t102316->put(NM(1960), Value(12.0)); Value{t102316}; })}; invoke(t102314, NM(2731), SITE(67410), t102315, uint32_t(6)); }); });
(void)({ const Value t102317 = p_52321; ({ const Value t102318[] = {get(v_52324, NM(1110), SITE(67411)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52324, NM(220), SITE(67412))) ? TX(5875) : TX(6080)), ({ Obj* t102319 = object(2); copyInto(t102319, SANS3_51182); t102319->put(NM(1960), Value(34.0)); Value{t102319}; })}; invoke(t102317, NM(2731), SITE(67413), t102318, uint32_t(6)); }); });
for (Walk t102320(listed({listed({Value((-56.0)), ({ const Value t102322[] = {Value(((-126.0) + (252.0 * num(f7152(v_52324, f7148(D11_52323, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102322, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102323 = p_52321; ({ const Value t102324[] = {S44_52322, get(v_52324, NM(0), SITE(67414))}; invoke(t102323, NM(1502), SITE(67415), t102324, uint32_t(2)); }); })})})); t102320.next();) { const Value t102321 = listOf(t102320.now()); Value X_52335 = element(t102321, 0.0); Value w_52336 = element(t102321, 1.0);
{
(void)({ const Value t102325 = p_52321; ({ const Value t102326[] = {X_52335, Value((-6.0)), w_52336, TX(5562), Value(50.0), Value(3.2), N8_52326, Value(0.0)}; invoke(t102325, NM(1512), SITE(67416), t102326, uint32_t(8)); }); });
(void)({ const Value t102327 = p_52321; ({ const Value t102328[] = {X_52335, Value((-6.0)), Value(7.0), hub2_52327}; invoke(t102327, NM(349), SITE(67417), t102328, uint32_t(4)); }); });
}
}
return undefined;
}
// back 3531
Value w7324(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51168 = c.fn->held_()[0]; const Value figured_51198 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2];  Value p_52418 = c[0]; Value S44_52419 = c[1]; Value D11_52420 = c[2]; 
Value W9_52421 = TX(6098); Value st6_52422 = made(SHAPE(1269), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102501 = p_52418; ({ const Value t102502[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102503 = p_52418; ({ const Value t102504[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5901), TX(6099), TX(676)}; invoke(t102503, NM(335), SITE(67518), t102504, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t102501, NM(581), SITE(67519), t102502, uint32_t(5)); }); });
(void)({ const Value t102505 = p_52418; ({ const Value t102506[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5769), TX(5513), Value(1.2)}; invoke(t102505, NM(581), SITE(67520), t102506, uint32_t(5)); }); });
Value top3_52423 = f7151(Value(240.0), U2_51179); double every2_52424 = (less(top3_52423, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52425 = 0.0;
for (; ({ double t102508 = k_52425; (t102508 <= (num(top3_52423) / 2.0)); }); (k_52425 = (k_52425 + 1.0))) {
if (truthy(Jmod(k_52425, 5.0))) {
{
Value a2_52426 = ({ const Value t102509[] = {Value(((-110.0) + ((440.0 * k_52425) / num(top3_52423))))}; call(clk2_51168, undefined, t102509, uint32_t(1)); }); double c2_52427 = std::cos(num(a2_52426)); double s2_52428 = std::sin(num(a2_52426));
(void)({ const Value t102510 = p_52418; ({ const Value t102511[] = {TX(6100), Value(0.7), Value(((-62.0) + (c2_52427 * 57.0))), Value((14.0 + (s2_52428 * 57.0))), Value(((-62.0) + (c2_52427 * 53.0))), Value((14.0 + (s2_52428 * 53.0)))}; invoke(t102510, NM(49), SITE(67521), t102511, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102512[] = {p_52418, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1334), {Value((-110.0)), Value(110.0), Value(6.4), st6_52422, Value(every2_52424), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51198, undefined, t102512, uint32_t(6)); });
(void)({ const Value t102513 = p_52418; ({ const Value t102514[] = {get(U2_51179, NM(126), SITE(67522)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52421}; invoke(t102513, NM(440), SITE(67523), t102514, uint32_t(5)); }); });
{ double r4_52429 = 0.0;
for (; ({ double t102516 = r4_52429; less(Value(t102516), get(S44_52419, NM(130), SITE(67524)), 2); }); (void)(r4_52429 = (r4_52429 + 100.0))) {
if (truthy(Jmod(r4_52429, 500.0))) {
{
Value a2_52430 = ({ const Value t102517 = p_52418; ({ const Value t102518[] = {S44_52419, Value(r4_52429)}; invoke(t102517, NM(1502), SITE(67525), t102518, uint32_t(2)); }); }); double c2_52431 = std::cos(num(a2_52430)); double s2_52432 = std::sin(num(a2_52430));
(void)({ const Value t102519 = p_52418; ({ const Value t102520[] = {TX(6100), Value(0.7), Value((62.0 + (c2_52431 * 57.0))), Value((14.0 + (s2_52432 * 57.0))), Value((62.0 + (c2_52431 * 53.0))), Value((14.0 + (s2_52432 * 53.0)))}; invoke(t102519, NM(49), SITE(67526), t102520, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102521 = p_52418; ({ const Value t102522[] = {S44_52419, Value(57.0), made(SHAPE(1298), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52421, W9_52421, W9_52421})})}; invoke(t102521, NM(2732), SITE(67527), t102522, uint32_t(3)); }); });
(void)({ const Value t102523 = p_52418; ({ const Value t102524[] = {S44_52419, get(S44_52419, NM(24), SITE(67528)), get(S44_52419, NM(130), SITE(67529)), Value(47.6), Value(2.2), TX(6101)}; invoke(t102523, NM(1112), SITE(67530), t102524, uint32_t(6)); }); });
(void)({ const Value t102525 = p_52418; ({ const Value t102526[] = {S44_52419, Value(40.0), Value(8.4), W9_52421, made(SHAPE(1311), {st6_52422})}; invoke(t102525, NM(2733), SITE(67531), t102526, uint32_t(5)); }); });
(void)({ const Value t102527 = p_52418; ({ const Value t102528[] = {add(add(TX(5530), get(S44_52419, NM(2734), SITE(67532))), TX(2828)), Value(62.0), Value((-7.0)), Value(6.0), W9_52421, made(SHAPE(1299), {Value(46.0)})}; invoke(t102527, NM(440), SITE(67533), t102528, uint32_t(6)); }); });
(void)({ const Value t102529 = get(self, NM(1253), SITE(67534)); ({ const Value t102530[] = {Value(function(w7325, "", 2, {clk2_51168, p_52418, W9_52421, st6_52422}, 2))}; invoke(t102529, NM(21), SITE(67535), t102530, uint32_t(1)); }); });
return undefined;
}
// function 4595
Value w7371(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52730 = c.fn->held_()[1]; const Value py2_52731 = c.fn->held_()[2]; const Value h4_52732 = c.fn->held_()[3]; const Value on14_52733 = c.fn->held_()[4]; const Value o_52735 = c.fn->held_()[5];   
return ({ const Value t103157 = self; ({ const Value t103158[] = {s2_52729->v, px3_52730, py2_52731, h4_52732, on14_52733, null, o_52735}; invoke(t103157, NM(1041), SITE(67930), t103158, uint32_t(7)); }); });
}
// screw 4717
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52818 = c[0]; Value py2_52819 = c[1]; Value r4_52820 = c[2]; Value t103263 = c[3]; if (t103263.undef()) t103263 = Value(0.6); Value a2_52821 = t103263; 
(void)({ const Value t103264 = self; ({ const Value t103265[] = {px3_52818, py2_52819, r4_52820, ({ const Value t103266 = self; ({ const Value t103267[] = {px3_52818, py2_52819, r4_52820}; invoke(t103266, NM(1847), SITE(68012), t103267, uint32_t(3)); }); })}; invoke(t103264, NM(349), SITE(68013), t103265, uint32_t(4)); }); });
(void)({ const Value t103268 = self; ({ const Value t103269[] = {TX(6148), Value((num(r4_52820) * 0.32)), Value((num(px3_52818) - ((std::cos(num(a2_52821)) * num(r4_52820)) * 0.7))), Value((num(py2_52819) - ((std::sin(num(a2_52821)) * num(r4_52820)) * 0.7))), add(px3_52818, Value(((std::cos(num(a2_52821)) * num(r4_52820)) * 0.7))), add(py2_52819, Value(((std::sin(num(a2_52821)) * num(r4_52820)) * 0.7)))}; invoke(t103268, NM(49), SITE(68014), t103269, uint32_t(6)); }); });
return undefined;
}
// back 5568
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53275 = c[0]; Value S44_53276 = c[1]; 
Value T6_53277 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104556 = p_53275; ({ const Value t104557[] = {T6_53277, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6344), TX(6345), Value(1.2)}; invoke(t104556, NM(581), SITE(68842), t104557, uint32_t(5)); }); });
(void)({ const Value t104558 = p_53275; ({ const Value t104559[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104560 = p_53275; ({ const Value t104561[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6346), TX(4379), TX(6347), TX(6348), TX(5920)}; invoke(t104560, NM(335), SITE(68843), t104561, uint32_t(9)); }); })}; invoke(t104558, NM(581), SITE(68844), t104559, uint32_t(3)); }); });
(void)({ const Value t104562 = p_53275; ({ const Value t104563[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104564 = p_53275; ({ const Value t104565[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104564, NM(312), SITE(68845), t104565, uint32_t(3)); }); })}; invoke(t104562, NM(349), SITE(68846), t104563, uint32_t(4)); }); });
(void)({ const Value t104566 = p_53275; ({ const Value t104567[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1913)}; invoke(t104566, NM(349), SITE(68847), t104567, uint32_t(4)); }); });
(void)({ const Value t104568 = p_53275; ({ const Value t104569[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5590), TX(5512)}; invoke(t104568, NM(914), SITE(68848), t104569, uint32_t(5)); }); });
(void)({ const Value t104570 = p_53275; ({ const Value t104571[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6349), ({ const Value t104572 = p_53275; ({ const Value t104573[] = {S44_53276, Value(0.0)}; invoke(t104572, NM(1502), SITE(68849), t104573, uint32_t(2)); }); }), ({ const Value t104574 = p_53275; ({ const Value t104575[] = {S44_53276, get(S44_53276, NM(24), SITE(68850))}; invoke(t104574, NM(1502), SITE(68851), t104575, uint32_t(2)); }); })}; invoke(t104570, NM(48), SITE(68852), t104571, uint32_t(7)); }); });
(void)({ const Value t104576 = p_53275; ({ const Value t104577[] = {S44_53276, get(S44_53276, NM(24), SITE(68853)), get(S44_53276, NM(130), SITE(68854)), Value(66.0), Value(6.5), TX(6350)}; invoke(t104576, NM(1112), SITE(68855), t104577, uint32_t(6)); }); });
(void)({ const Value t104578 = p_53275; ({ const Value t104579[] = {S44_53276, Value(69.4), made(SHAPE(1355), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6351), TX(6351), TX(6352)})})}; invoke(t104578, NM(2732), SITE(68856), t104579, uint32_t(3)); }); });
(void)({ const Value t104580 = p_53275; ({ const Value t104581[] = {S44_53276, Value(51.0), Value(12.5), TX(6349), made(SHAPE(1296), {G.DECO_162, TX(6353)})}; invoke(t104580, NM(2733), SITE(68857), t104581, uint32_t(5)); }); });
Value x_53278 = get(p_53275, NM(7), SITE(68858));
(void)({ const Value t104582 = TX(6349); set(x_53278, NM(27), t104582, SITE(68859)); t104582; });
(void)({ const Value t104583 = x_53278; invoke(t104583, NM(119), SITE(68860), nullptr, uint32_t(0)); });
(void)({ const Value t104584 = x_53278; ({ const Value t104585[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104584, NM(275), SITE(68861), t104585, uint32_t(5)); }); });
(void)({ const Value t104586 = x_53278; ({ const Value t104587[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104586, NM(275), SITE(68862), t104587, uint32_t(6)); }); });
(void)({ const Value t104588 = x_53278; invoke(t104588, NM(204), SITE(68863), nullptr, uint32_t(0)); });
(void)({ const Value t104589 = p_53275; ({ const Value t104590[] = {add(TX(5777), get(S44_53276, NM(2734), SITE(68864))), Value(0.0), Value((-5.0)), Value(7.5), TX(6349), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t104589, NM(440), SITE(68865), t104590, uint32_t(6)); }); });
(void)({ const Value t104591 = p_53275; ({ const Value t104592[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4855), TX(6354), Value(1.2)}; invoke(t104591, NM(154), SITE(68866), t104592, uint32_t(8)); }); });
(void)({ const Value t104593 = p_53275; ({ const Value t104594[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4855), TX(6354), Value(1.2)}; invoke(t104593, NM(154), SITE(68867), t104594, uint32_t(8)); }); });
(void)({ const Value t104595 = p_53275; ({ const Value t104596[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104597 = p_53275; ({ const Value t104598[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104597, NM(312), SITE(68868), t104598, uint32_t(3)); }); })}; invoke(t104595, NM(349), SITE(68869), t104596, uint32_t(4)); }); });
(void)({ const Value t104599 = p_53275; ({ const Value t104600[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t104601 = p_53275; ({ const Value t104602[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t104601, NM(1847), SITE(68870), t104602, uint32_t(3)); }); })}; invoke(t104599, NM(349), SITE(68871), t104600, uint32_t(4)); }); });
(void)({ const Value t104603 = p_53275; ({ const Value t104604[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t104603, NM(476), SITE(68872), t104604, uint32_t(6)); }); });
return undefined;
}
// bed3 7431
Value w7653(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54177 = c.fn->held_()[0]; const Value cx_54189 = c.fn->held_()[1]; const Value y_54191 = c.fn->held_()[2];  Value r4_54202 = c[0]; Value h4_54203 = c[1]; 
if ((!truthy(get(self, NM(991), SITE(70997))) && !truthy(get(self, NM(294), SITE(70998))))) {
return undefined;
}
(void)({ const Value t107285 = TX(6711); set(x_54177, NM(27), t107285, SITE(70999)); t107285; });
(void)({ const Value t107286 = x_54177; invoke(t107286, NM(119), SITE(71000), nullptr, uint32_t(0)); });
if (truthy(get(x_54177, NM(1626), SITE(71001)))) { (void)({ const Value t107287 = x_54177; ({ const Value t107288[] = {Value((num(cx_54189) - num(r4_54202))), Value((num(y_54191) - num(h4_54203))), Value((num(r4_54202) * 2.0)), Value((num(h4_54203) * 2.0)), h4_54203}; invoke(t107287, NM(1626), SITE(71002), t107288, uint32_t(5)); }); });
 } else { (void)({ const Value t107289 = x_54177; ({ const Value t107290[] = {Value((num(cx_54189) - num(r4_54202))), Value((num(y_54191) - num(h4_54203))), Value((num(r4_54202) * 2.0)), Value((num(h4_54203) * 2.0))}; invoke(t107289, NM(120), SITE(71003), t107290, uint32_t(4)); }); });
 }
(void)({ const Value t107291 = x_54177; invoke(t107291, NM(204), SITE(71004), nullptr, uint32_t(0)); });
return undefined;
}
// clamp3 7469
Value w7654(const Call& c) { (void)c;     Value x_54213 = c[0]; Value t107292 = c[1]; if (t107292.undef()) t107292 = Value(0.0); Value a2_54214 = t107292; Value t107293 = c[2]; if (t107293.undef()) t107293 = Value(1.0); Value b_54215 = t107293; 
return (less(x_54213, a2_54214, 0) ? a2_54214 : (less(x_54213, b_54215, 1) ? b_54215 : x_54213));
}
// S 7520
Value w7675(const Call& c) { (void)c;     Value k_54252 = c[0]; Value x_54253 = c[1]; Value y_54254 = c[2]; Value r4_54255 = c[3]; Value o_54256 = c[4]; 
return ({ Obj* t107349 = object(5); t107349->put(NM(152), k_54252); t107349->put(NM(7), x_54253); t107349->put(NM(8), y_54254); t107349->put(NM(61), r4_54255); copyInto(t107349, o_54256); Value{t107349}; });
}
// function 8085
Value w7742(const Call& c) { (void)c;   const Value n3_54514 = c.fn->held_()[0]; const Value D11_54513 = c.fn->held_()[1];  Value c2_54522 = c[0]; Value j_54523 = c[1]; 
return ({ const bool t107851 = !equal(j_54523, n3_54514); !t107851 ? Value(t107851) : ({ const Value t107850 = ({ const Value t107845 = ({ const Value t107844 = get(c2_54522, NM(2175), SITE(71490)); truthy(t107844) ? t107844 : Value(equal(get(c2_54522, NM(152), SITE(71491)), TX(6756))); }); truthy(t107845) ? t107845 : get(c2_54522, NM(150), SITE(71492)); }); truthy(t107850) ? t107850 : Value(({ double t107849 = ({ double t107848 = ({ Value t107846 = get(c2_54522, NM(7), SITE(71493)); (num(t107846) - num(get(D11_54513, NM(7), SITE(71494)))); }); Jhypot(t107848, ({ Value t107847 = get(c2_54522, NM(8), SITE(71495)); (num(t107847) - num(get(D11_54513, NM(8), SITE(71496)))); })); }); (t107849 > (num(get(D11_54513, NM(61), SITE(71497))) * 0.95)); })); }); });
}
// clock 8123
Value w7747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54539 = Jmod((Jmod(num(get(self, NM(488), SITE(71522))), 24.0) + 24.0), 24.0); double m3_54540 = std::floor(Jmod((h4_54539 * 60.0), 60.0));
return glue({Value(std::floor(h4_54539)), ({ const Value t107868 = Value(toStr(Value(m3_54540))); ({ const Value t107869[] = {Value(2.0), TX(10)}; invoke(t107868, NM(1194), SITE(71523), t107869, uint32_t(2)); }); })});
}
// angle 8131
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54542 = c[0]; Value v_54543 = c[1]; 
double e_54544 = (({ Value t107873 = get(c2_54542, NM(320), SITE(71527)); (num(t107873) - num(get(c2_54542, NM(319), SITE(71528)))); }) * 0.014);
(void)(v_54543 = ({ const Value t107874[] = {v_54543, Value((num(get(c2_54542, NM(319), SITE(71529))) - e_54544)), add(get(c2_54542, NM(320), SITE(71530)), Value(e_54544))}; call(G.clamp3_188, undefined, t107874, uint32_t(3)); }));
if (truthy(get(c2_54542, NM(616), SITE(71531)))) {
{
Value b_54545 = get(c2_54542, NM(616), SITE(71532));
{ double i_54546 = 1.0;
for (; ({ double t107876 = i_54546; less(Value(t107876), lengthOf(b_54545, SITE(71533)), 0); }); (i_54546 = (i_54546 + 1.0))) {
if ((({ Value t107877 = v_54543; less(t107877, element(element(b_54545, i_54546), 0.0), 2); }) || ({ double t107878 = i_54546; (t107878 == (num(lengthOf(b_54545, SITE(71534))) - 1.0)); }))) {
return ({ const Value t107879[] = {({ const Value t107880[] = {element(element(b_54545, (i_54546 - 1.0)), 1.0), element(element(b_54545, i_54546), 1.0), Value(({ double t107883 = ({ Value t107881 = v_54543; (num(t107881) - num(element(element(b_54545, (i_54546 - 1.0)), 0.0))); }); (t107883 / ({ Value t107882 = element(element(b_54545, i_54546), 0.0); (num(t107882) - num(element(element(b_54545, (i_54546 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t107880, uint32_t(3)); })}; call(G.rad_190, undefined, t107879, uint32_t(1)); });
}
} }
}
}
return ({ const Value t107884[] = {({ const Value t107885[] = {element(get(c2_54542, NM(60), SITE(71535)), 0.0), element(get(c2_54542, NM(60), SITE(71536)), 1.0), Value(({ double t107888 = ({ Value t107886 = v_54543; (num(t107886) - num(get(c2_54542, NM(319), SITE(71537)))); }); (t107888 / ({ Value t107887 = get(c2_54542, NM(320), SITE(71538)); (num(t107887) - num(get(c2_54542, NM(319), SITE(71539)))); })); }))}; call(G.mix2_189, undefined, t107885, uint32_t(3)); })}; call(G.rad_190, undefined, t107884, uint32_t(1)); });
}
// w 8376
double f7776(double q2_54724, Value r4_54713, Value kc_54717) { 
return ({ double t108311 = (num(r4_54713) * q2_54724); Jmax(t108311, (0.7 / num(kc_54717))); });
}
// show 8552
Value w7787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54820 = c[0]; Value what_54821 = c[1]; Value x_54822 = c[2]; Value y_54823 = c[3]; Value h4_54824 = c[4]; Value col_54825 = c[5]; 
if (({ double t108592 = (num(h4_54824) * num(get(p_54820, NM(2774), SITE(72225)))); (t108592 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_54826 = (equal(what_54821, TX(5437)) ? ({ const Value t108593 = self; invoke(t108593, NM(2211), SITE(72226), nullptr, uint32_t(0)); }) : ({ const Value t108594 = self; invoke(t108594, NM(2590), SITE(72227), nullptr, uint32_t(0)); })); double w_54827 = (num(h4_54824) * 0.74); Value o_54828 = made(SHAPE(1368), {Value(0.06)});
if (equal(what_54821, TX(5437))) {
{
(void)({ const Value t108595 = p_54820; ({ const Value t108596[] = {({ const Value t108597 = s2_54826; ({ const Value t108598[] = {Value(0.0), Value((-2.0))}; invoke(t108597, NM(74), SITE(72228), t108598, uint32_t(2)); }); }), Value((num(x_54822) - (w_54827 * 0.3))), y_54823, h4_54824, col_54825, Value(0.0), ({ Obj* t108599 = object(2); copyInto(t108599, o_54828); t108599->put(NM(265), Value(1.0)); Value{t108599}; })}; invoke(t108595, NM(2738), SITE(72229), t108596, uint32_t(7)); }); });
(void)({ const Value t108600 = p_54820; ({ const Value t108601[] = {({ const Value t108602 = s2_54826; ({ const Value t108603[] = {Value((-2.0))}; invoke(t108602, NM(74), SITE(72230), t108603, uint32_t(1)); }); }), add(x_54822, Value((w_54827 * 0.3))), y_54823, h4_54824, col_54825, Value(0.0), ({ Obj* t108604 = object(2); copyInto(t108604, o_54828); t108604->put(NM(265), Value((-1.0))); Value{t108604}; })}; invoke(t108600, NM(2738), SITE(72231), t108601, uint32_t(7)); }); });
for (Walk t108605(listed({Value((-1.0)), Value(1.0)})); t108605.next();) { Value m3_54832 = t108605.now();
(void)({ const Value t108606 = p_54820; ({ const Value t108607[] = {x_54822, add(y_54823, Value(((num(m3_54832) * num(h4_54824)) * 0.2))), Value((num(h4_54824) * 0.08)), col_54825}; invoke(t108606, NM(349), SITE(72232), t108607, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t108610 = listOf(({ const Value t108608 = s2_54826; ({ const Value t108609[] = {TX(2883)}; invoke(t108608, NM(20), SITE(72233), t108609, uint32_t(1)); }); })); Value a2_54829 = element(t108610, 0.0); Value b_54830 = element(t108610, 1.0); double all6_54831 = (num(({ Value t108611 = lengthOf(a2_54829, SITE(72234)); add(t108611, Value((truthy(b_54830) ? 1.0 : 0.0))); })) * w_54827);
(void)({ const Value t108612 = p_54820; ({ const Value t108613[] = {a2_54829, Value(({ Value t108614 = add(x_54822, Value((all6_54831 / 2.0))); (num(t108614) - (truthy(b_54830) ? (w_54827 * 1.15) : 0.0)); })), y_54823, h4_54824, col_54825, Value(0.0), ({ Obj* t108615 = object(2); copyInto(t108615, o_54828); t108615->put(NM(265), Value(1.0)); Value{t108615}; })}; invoke(t108612, NM(2738), SITE(72235), t108613, uint32_t(7)); }); });
if (truthy(b_54830)) {
{
(void)({ const Value t108616 = p_54820; ({ const Value t108617[] = {b_54830, Value((num(add(x_54822, Value((all6_54831 / 2.0)))) - (w_54827 * 0.8))), y_54823, h4_54824, col_54825, Value(0.0), ({ Obj* t108618 = object(2); copyInto(t108618, o_54828); t108618->put(NM(265), Value((-1.0))); Value{t108618}; })}; invoke(t108616, NM(2738), SITE(72236), t108617, uint32_t(7)); }); });
(void)({ const Value t108619 = p_54820; ({ const Value t108620[] = {Value((num(add(x_54822, Value((all6_54831 / 2.0)))) - (w_54827 * 0.96))), add(y_54823, Value((num(h4_54824) * 0.45))), Value((num(h4_54824) * 0.09)), col_54825}; invoke(t108619, NM(349), SITE(72237), t108620, uint32_t(4)); }); });
}
}
return undefined;
}
// function 8665
Value w7810(const Call& c) { (void)c;     Value r4_54865 = c[0]; 
return ({ const Value t108764 = r4_54865; invoke(t108764, NM(1329), SITE(72380), nullptr, uint32_t(0)); });
}
// glint 10149
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55520 = c[0]; Value x_55521 = c[1]; Value y_55522 = c[2]; Value k_55523 = c[3]; Value len3_55524 = c[4]; Value high4_55525 = c[5]; Value s2_55526 = c[6]; 
double v_55527 = std::fabs(num(get(self, NM(296), SITE(73497))));
if (((!truthy(get(self, NM(1579), SITE(73498))) || (v_55527 < 2.0)) || !truthy(get(self, NM(1195), SITE(73499))))) {
return undefined;
}
const Value t110167 = get(self, NM(1195), SITE(73500)); needObject(t110167); Value css12_55528 = get(t110167, NM(555), SITE(73501)); Value WARM29_55529 = get(t110167, NM(866), SITE(73502)); double X_55530 = ((Jround((num(s2_55526) / 12.0)) * 12.0) - num(s2_55526)); double a2_55531 = ({ double t110170 = (0.5 * (1.0 - (0.55 * num(({ const Value t110168[] = {Value(v_55527), Value(10.0), Value(60.0)}; call(G.ease_267, undefined, t110168, uint32_t(3)); }))))); (t110170 * (1.0 - num(({ const Value t110169[] = {Value(std::fabs(X_55530)), Value((num(len3_55524) * 0.4)), Value(((num(len3_55524) * 0.5) + 1.4))}; call(G.ease_267, undefined, t110169, uint32_t(3)); })))); });
if ((a2_55531 < 0.02)) {
return undefined;
}
(void)({ const Value t110171 = c2_55520; invoke(t110171, NM(35), SITE(73503), nullptr, uint32_t(0)); });
(void)({ const Value t110172 = TX(742); set(c2_55520, NM(517), t110172, SITE(73504)); t110172; });
double w_55532 = ((0.8 + (v_55527 * 0.012)) * num(k_55523)); Value px3_55533 = add(x_55521, Value((num(({ const Value t110173[] = {Value(X_55530), Value(((-num(len3_55524)) * 0.46)), Value((num(len3_55524) * 0.46))}; call(G.clamp4_264, undefined, t110173, uint32_t(3)); })) * num(k_55523)))); Value g_55534 = ({ const Value t110174 = c2_55520; ({ const Value t110175[] = {Value((num(px3_55533) - w_55532)), Value(0.0), add(px3_55533, Value(w_55532)), Value(0.0)}; invoke(t110174, NM(301), SITE(73505), t110175, uint32_t(4)); }); });
(void)({ const Value t110176 = g_55534; ({ const Value t110177[] = {Value(0.0), ({ const Value t110178[] = {WARM29_55529, Value(0.0)}; call(css12_55528, undefined, t110178, uint32_t(2)); })}; invoke(t110176, NM(45), SITE(73506), t110177, uint32_t(2)); }); });
(void)({ const Value t110179 = g_55534; ({ const Value t110180[] = {Value(0.5), ({ const Value t110181[] = {WARM29_55529, Value(a2_55531)}; call(css12_55528, undefined, t110181, uint32_t(2)); })}; invoke(t110179, NM(45), SITE(73507), t110180, uint32_t(2)); }); });
(void)({ const Value t110182 = g_55534; ({ const Value t110183[] = {Value(1.0), ({ const Value t110184[] = {WARM29_55529, Value(0.0)}; call(css12_55528, undefined, t110184, uint32_t(2)); })}; invoke(t110182, NM(45), SITE(73508), t110183, uint32_t(2)); }); });
(void)({ const Value t110185 = g_55534; set(c2_55520, NM(27), t110185, SITE(73509)); t110185; });
(void)({ const Value t110186 = c2_55520; ({ const Value t110187[] = {Value((num(px3_55533) - w_55532)), Value((num(y_55522) - ({ double t110188 = (num(high4_55525) * num(k_55523)); (t110188 * ((std::fabs(X_55530) < (num(len3_55524) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_55532 * 2.0)), Value(1.4)}; invoke(t110186, NM(46), SITE(73510), t110187, uint32_t(4)); }); });
(void)({ const Value t110189 = c2_55520; invoke(t110189, NM(40), SITE(73511), nullptr, uint32_t(0)); });
return undefined;
}
// nose 14786
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56738 = c[0]; 
(void)({ Value t114673 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56738, t114673, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t114674 = P15_56738; ({ const Value t114675[] = {TX(7147), Value(2.4), TX(70), Value(1.0)}; invoke(t114674, NM(117), SITE(74949), t114675, uint32_t(4)); }); });
(void)({ const Value t114676 = P15_56738; ({ const Value t114677[] = {TX(7148), Value(1.6), TX(70), Value(1.0)}; invoke(t114676, NM(128), SITE(74950), t114677, uint32_t(4)); }); });
for (Walk t114678(listed({Value(0.0)})); t114678.next();) { Value x_56740 = t114678.now();
(void)({ const Value t114679 = P15_56738; ({ const Value t114680[] = {({ const Value t114681[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t114681, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t114679, NM(116), SITE(74951), t114680, uint32_t(3)); }); });
}
for (Walk t114682(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t114682.next();) { Value x_56741 = t114682.now();
(void)({ const Value t114683 = P15_56738; ({ const Value t114684[] = {({ const Value t114685[] = {Value((num(x_56741) - 5.0)), Value(346.0), add(x_56741, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t114685, uint32_t(5)); }), TX(149)}; invoke(t114683, NM(116), SITE(74952), t114684, uint32_t(2)); }); });
}
(void)({ Value t114687 = ({ const Value t114686[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t114686, uint32_t(4)); }); f97(P15_56738, t114687, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114688 = P15_56738; ({ const Value t114689[] = {({ const Value t114690[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t114690, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t114688, NM(128), SITE(74953), t114689, uint32_t(4)); }); });
(void)({ const Value t114691 = P15_56738; ({ const Value t114692[] = {TX(143), ({ const Value t114693[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t114693, uint32_t(4)); })}; invoke(t114691, NM(133), SITE(74954), t114692, uint32_t(2)); }); });
Value g_56739 = ({ const Value t114694[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114694, uint32_t(7)); });
(void)({ const Value t114695[] = {P15_56738, g_56739, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t114695, uint32_t(4)); });
(void)({ const Value t114696[] = {P15_56738, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t114696, uint32_t(9)); });
(void)({ const Value t114697 = P15_56738; ({ const Value t114698[] = {g_56739, Value(1.2), TX(152), Value(0.9)}; invoke(t114697, NM(117), SITE(74955), t114698, uint32_t(4)); }); });
(void)({ const Value t114699[] = {P15_56738, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7226, undefined, t114699, uint32_t(6)); });
(void)({ const Value t114700 = P15_56738; ({ const Value t114701[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t114700, NM(136), SITE(74956), t114701, uint32_t(4)); }); });
(void)({ const Value t114702 = P15_56738; ({ const Value t114703[] = {({ const Value t114704[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t114704, uint32_t(4)); }), TX(70)}; invoke(t114702, NM(129), SITE(74957), t114703, uint32_t(2)); }); });
(void)f107(P15_56738, 94.0, 50.0, 4.4);
return undefined;
}
// first 15520
Value w8376(const Call& c) { (void)c;     Value P15_56893 = c[0]; 
Value d_56894 = TX(7216);
(void)f86(P15_56893, d_56894, Value(106.0), Value(176.0), undefined);
(void)({ const Value t115647 = P15_56893; ({ const Value t115648[] = {d_56894, Value(1.8), TX(152), Value(0.9)}; invoke(t115647, NM(117), SITE(75339), t115648, uint32_t(4)); }); });
(void)({ const Value t115649 = P15_56893; ({ const Value t115650[] = {TX(7217), TX(92), Value(0.3)}; invoke(t115649, NM(116), SITE(75340), t115650, uint32_t(3)); }); });
return undefined;
}
// nose 15643
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56912 = c[0]; 
(void)({ Value t115767 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_56912, t115767, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t115768 = P15_56912; ({ const Value t115769[] = {({ const Value t115770[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t115770, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t115768, NM(135), SITE(75372), t115769, uint32_t(4)); }); });
(void)({ const Value t115771[] = {P15_56912, TX(117), ({ const Value t115772[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t115772, uint32_t(4)); })}; call(G.strip_564, undefined, t115771, uint32_t(3)); });
(void)({ const Value t115773[] = {P15_56912, TX(143), ({ const Value t115774[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t115774, uint32_t(5)); })}; call(G.strip_564, undefined, t115773, uint32_t(3)); });
(void)({ const Value t115775 = P15_56912; ({ const Value t115776[] = {({ const Value t115777[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115777, uint32_t(5)); }), TX(165)}; invoke(t115775, NM(116), SITE(75373), t115776, uint32_t(2)); }); });
return undefined;
}
// VISOR2 23851
Value w8638(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121524 = G.visor_697; if (t121524.none()) { t121524 = ({ const Value t121525[] = {TX(8165)}; call(G.make2_690, undefined, t121525, uint32_t(1)); }); G.visor_697 = t121524; } t121524; });
}
// draw 26447
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58372 = c[0]; 
Value c2_58373 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58374 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t123999[] = {P15_58372, Value(4.0)}; call(G.stalks_751, undefined, t123999, uint32_t(2)); });
for (Walk t124000(listed({Value((-1.0)), Value(1.0)})); t124000.next();) { Value k_58377 = t124000.now();
{
(void)({ const Value t124001[] = {P15_58372, listed({listed({Value((num(k_58377) * 5.0)), Value((-1.2))}), listed({Value((num(k_58377) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58373}; call(G.spoke2_749, undefined, t124001, uint32_t(5)); });
(void)({ const Value t124002[] = {P15_58372, listed({listed({Value((num(k_58377) * 9.4)), Value((-3.6))}), listed({Value((num(k_58377) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58374}; call(G.spoke2_749, undefined, t124002, uint32_t(5)); });
}
}
(void)({ const Value t124003[] = {P15_58372, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58373}; call(G.spoke2_749, undefined, t124003, uint32_t(5)); });
(void)({ const Value t124004[] = {P15_58372, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58374}; call(G.spoke2_749, undefined, t124004, uint32_t(5)); });
(void)({ const Value t124005[] = {P15_58372, Value(18.6), Value(3.2), c2_58373}; call(G.rim_748, undefined, t124005, uint32_t(4)); });
Value h4_58375 = ({ const Value t124006[] = {TX(8579)}; call(G.shut_739, undefined, t124006, uint32_t(1)); });
(void)({ const Value t124007 = P15_58372; ({ const Value t124008[] = {h4_58375, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124007, NM(127), SITE(78377), t124008, uint32_t(4)); }); });
(void)({ const Value t124009 = P15_58372; ({ const Value t124010[] = {h4_58375, Value(0.4), TX(70), Value(0.7)}; invoke(t124009, NM(117), SITE(78378), t124010, uint32_t(4)); }); });
Value q2_58376 = ({ const Value t124011[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124011, uint32_t(5)); });
(void)({ const Value t124012 = P15_58372; ({ const Value t124013[] = {q2_58376, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124012, NM(116), SITE(78379), t124013, uint32_t(2)); }); });
(void)({ const Value t124014 = P15_58372; ({ const Value t124015[] = {q2_58376, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124014, NM(117), SITE(78380), t124015, uint32_t(4)); }); });
return undefined;
}
// bonnet 27256
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58509 = c[0]; 
Value g_58510 = ({ const Value t125593[] = {TX(8859)}; call(G.half_737, undefined, t125593, uint32_t(1)); });
(void)({ const Value t125594 = P15_58509; ({ const Value t125595[] = {g_58510}; invoke(t125594, NM(116), SITE(78908), t125595, uint32_t(1)); }); });
(void)({ const Value t125596 = P15_58509; ({ const Value t125597[] = {g_58510, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125596, NM(127), SITE(78909), t125597, uint32_t(4)); }); });
(void)({ const Value t125598 = P15_58509; ({ const Value t125599[] = {g_58510, Value(0.45), TX(123), Value(0.7)}; invoke(t125598, NM(117), SITE(78910), t125599, uint32_t(4)); }); });
(void)({ const Value t125600 = P15_58509; ({ const Value t125601[] = {TX(8860), Value(0.35), TX(123), Value(0.4)}; invoke(t125600, NM(128), SITE(78911), t125601, uint32_t(4)); }); });
return undefined;
}
// dash 28411
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58825 = c[0]; 
(void)({ const Value t126758 = P15_58825; ({ const Value t126759[] = {TX(9025), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t126758, NM(116), SITE(79350), t126759, uint32_t(2)); }); });
(void)({ const Value t126760 = P15_58825; ({ const Value t126761[] = {TX(9026), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t126760, NM(127), SITE(79351), t126761, uint32_t(4)); }); });
(void)({ const Value t126762 = P15_58825; ({ const Value t126763[] = {TX(9027), TX(70)}; invoke(t126762, NM(116), SITE(79352), t126763, uint32_t(2)); }); });
(void)({ const Value t126764 = P15_58825; ({ const Value t126765[] = {TX(9028), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t126764, NM(117), SITE(79353), t126765, uint32_t(4)); }); });

(void)f8856(30.0, (-24.0), 9.0, 8.0, P15_58825);
(void)({ const Value t126766 = P15_58825; ({ const Value t126767[] = {TX(9029), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t126766, NM(127), SITE(79354), t126767, uint32_t(4)); }); });
(void)({ const Value t126768 = P15_58825; ({ const Value t126769[] = {TX(9030), Value(0.5), TX(70), Value(0.6)}; invoke(t126768, NM(117), SITE(79355), t126769, uint32_t(4)); }); });
(void)f8856((-47.0), (-22.0), 12.4, 5.0, P15_58825);
(void)f8856((-33.6), (-22.0), 12.4, 5.0, P15_58825);
(void)f8856((-73.0), (-22.6), 9.4, 5.6, P15_58825);
for (Walk t126770(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t126770.next();) { Value x_58832 = t126770.now();
{
(void)({ const Value t126771 = P15_58825; ({ const Value t126772[] = {({ const Value t126773[] = {x_58832, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t126773, uint32_t(3)); }), TX(70)}; invoke(t126771, NM(116), SITE(79356), t126772, uint32_t(2)); }); });
(void)({ const Value t126774 = P15_58825; ({ const Value t126775[] = {({ const Value t126776[] = {x_58832, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t126776, uint32_t(3)); }), TX(119)}; invoke(t126774, NM(116), SITE(79357), t126775, uint32_t(2)); }); });
(void)({ const Value t126777 = P15_58825; ({ const Value t126778[] = {glue({TX(89), x_58832, TX(9031), add(x_58832, Value(0.9)), TX(9032)}), Value(0.4), TX(152), Value(0.9)}; invoke(t126777, NM(117), SITE(79358), t126778, uint32_t(4)); }); });
}
}
(void)({ const Value t126779 = P15_58825; ({ const Value t126780[] = {({ const Value t126781[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t126781, uint32_t(5)); }), TX(70)}; invoke(t126779, NM(116), SITE(79359), t126780, uint32_t(2)); }); });
(void)({ const Value t126782 = P15_58825; ({ const Value t126783[] = {({ const Value t126784[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t126784, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t126782, NM(116), SITE(79360), t126783, uint32_t(2)); }); });
(void)({ const Value t126785 = P15_58825; ({ const Value t126786[] = {({ const Value t126787[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t126787, uint32_t(5)); }), TX(70)}; invoke(t126785, NM(116), SITE(79361), t126786, uint32_t(2)); }); });
(void)({ const Value t126788 = P15_58825; ({ const Value t126789[] = {({ const Value t126790[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t126790, uint32_t(3)); }), TX(59)}; invoke(t126788, NM(116), SITE(79362), t126789, uint32_t(2)); }); });
(void)({ const Value t126791 = P15_58825; ({ const Value t126792[] = {({ const Value t126793[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126793, uint32_t(3)); }), TX(70)}; invoke(t126791, NM(116), SITE(79363), t126792, uint32_t(2)); }); });
(void)({ const Value t126794 = P15_58825; ({ const Value t126795[] = {({ const Value t126796[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126796, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t126794, NM(117), SITE(79364), t126795, uint32_t(4)); }); });
(void)({ const Value t126797 = P15_58825; ({ const Value t126798[] = {TX(9033), Value(1.4), TX(128), Value(1.0)}; invoke(t126797, NM(117), SITE(79365), t126798, uint32_t(4)); }); });
(void)({ const Value t126799 = P15_58825; ({ const Value t126800[] = {({ const Value t126801[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t126801, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t126799, NM(127), SITE(79366), t126800, uint32_t(4)); }); });
(void)({ const Value t126802 = P15_58825; ({ const Value t126803[] = {TX(9034), Value(0.5), TX(70), Value(0.7)}; invoke(t126802, NM(117), SITE(79367), t126803, uint32_t(4)); }); });
(void)({ const Value t126804[] = {P15_58825, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t126804, uint32_t(3)); });
return undefined;
}
// draw 28769
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58890 = c[0]; 
Value o_58891 = ({ const Value t127329[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127329, uint32_t(3)); });
(void)({ const Value t127330 = P15_58890; ({ const Value t127331[] = {o_58891, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127330, NM(117), SITE(79586), t127331, uint32_t(4)); }); });
(void)({ const Value t127332 = P15_58890; ({ const Value t127333[] = {({ const Value t127334[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127334, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127332, NM(117), SITE(79587), t127333, uint32_t(4)); }); });
Value H7_58892 = TX(9162);
(void)({ const Value t127335 = P15_58890; ({ const Value t127336[] = {H7_58892, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127335, NM(116), SITE(79588), t127336, uint32_t(2)); }); });
(void)({ const Value t127337 = P15_58890; ({ const Value t127338[] = {H7_58892, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127337, NM(127), SITE(79589), t127338, uint32_t(4)); }); });
(void)({ const Value t127339 = P15_58890; ({ const Value t127340[] = {H7_58892, Value(0.4), TX(70), Value(0.7)}; invoke(t127339, NM(117), SITE(79590), t127340, uint32_t(4)); }); });
(void)({ const Value t127341 = P15_58890; ({ const Value t127342[] = {TX(9163), Value(0.4), TX(70), Value(0.6)}; invoke(t127341, NM(117), SITE(79591), t127342, uint32_t(4)); }); });
(void)({ const Value t127343 = P15_58890; ({ const Value t127344[] = {({ const Value t127345[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127345, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127343, NM(116), SITE(79592), t127344, uint32_t(3)); }); });
(void)({ const Value t127346 = P15_58890; ({ const Value t127347[] = {({ const Value t127348[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127348, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127346, NM(116), SITE(79593), t127347, uint32_t(2)); }); });
return undefined;
}
// rear 29568
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59053 = c[0]; 
Value D11_59054 = ({ const Value t128690[] = {G.B23_829}; call(G.sym_803, undefined, t128690, uint32_t(1)); }); Value T6_59055 = (truthy(get(get(P15_59053, NM(171), SITE(80129)), NM(328), SITE(80130))) ? TX(165) : TX(120));
(void)({ const Value t128691 = P15_59053; ({ const Value t128692[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t128691, NM(150), SITE(80131), t128692, uint32_t(3)); }); });
(void)({ const Value t128693 = P15_59053; ({ const Value t128694[] = {TX(9465), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t128693, NM(116), SITE(80132), t128694, uint32_t(2)); }); });
(void)({ const Value t128695 = P15_59053; ({ const Value t128696[] = {TX(9466), Value(0.5), TX(129), Value(0.7)}; invoke(t128695, NM(117), SITE(80133), t128696, uint32_t(4)); }); });
(void)({ const Value t128697 = P15_59053; ({ const Value t128698[] = {D11_59054, T6_59055}; invoke(t128697, NM(116), SITE(80134), t128698, uint32_t(2)); }); });
(void)f8898(D11_59054, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59053);
(void)({ const Value t128699 = P15_59053; ({ const Value t128700[] = {TX(9467), TX(70), Value(0.6)}; invoke(t128699, NM(116), SITE(80135), t128700, uint32_t(3)); }); });
(void)({ const Value t128701 = P15_59053; ({ const Value t128702[] = {TX(9468), TX(120)}; invoke(t128701, NM(129), SITE(80136), t128702, uint32_t(2)); }); });
(void)({ const Value t128703 = P15_59053; ({ const Value t128704[] = {TX(9468), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128703, NM(135), SITE(80137), t128704, uint32_t(4)); }); });
(void)({ const Value t128705 = P15_59053; ({ const Value t128706[] = {TX(9469), Value(0.4), TX(70), Value(0.4)}; invoke(t128705, NM(128), SITE(80138), t128706, uint32_t(4)); }); });
Value C7_59057 = TX(9470);
(void)({ const Value t128707 = P15_59053; ({ const Value t128708[] = {C7_59057, TX(120)}; invoke(t128707, NM(129), SITE(80139), t128708, uint32_t(2)); }); });
(void)({ const Value t128709 = P15_59053; ({ const Value t128710[] = {TX(9471), T6_59055}; invoke(t128709, NM(129), SITE(80140), t128710, uint32_t(2)); }); });
(void)({ const Value t128711 = P15_59053; ({ const Value t128712[] = {C7_59057, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t128711, NM(135), SITE(80141), t128712, uint32_t(4)); }); });
(void)({ const Value t128713 = P15_59053; ({ const Value t128714[] = {TX(9472), TX(70)}; invoke(t128713, NM(129), SITE(80142), t128714, uint32_t(2)); }); });
{ double i_59065 = 0.0;
for (; (i_59065 < 4.0); (i_59065 = (i_59065 + 1.0))) {
(void)({ const Value t128716 = P15_59053; ({ const Value t128717[] = {glue({TX(89), Value((62.6 - i_59065)), TX(1), Value((55.6 - (i_59065 * 7.0))), TX(9473)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t128716, NM(128), SITE(80143), t128717, uint32_t(4)); }); });
} }
(void)({ const Value t128718 = P15_59053; ({ const Value t128719[] = {C7_59057, Value(0.4), TX(123), Value(0.7)}; invoke(t128718, NM(128), SITE(80144), t128719, uint32_t(4)); }); });
Value O2_59058 = TX(9474);
(void)({ const Value t128720 = P15_59053; ({ const Value t128721[] = {O2_59058, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t128720, NM(116), SITE(80145), t128721, uint32_t(2)); }); });
(void)({ const Value t128722 = P15_59053; ({ const Value t128723[] = {O2_59058, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128722, NM(127), SITE(80146), t128723, uint32_t(4)); }); });
(void)({ const Value t128724 = P15_59053; ({ const Value t128725[] = {TX(9475), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t128724, NM(116), SITE(80147), t128725, uint32_t(2)); }); });
(void)({ const Value t128726 = P15_59053; ({ const Value t128727[] = {({ const Value t128728[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128728, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t128726, NM(116), SITE(80148), t128727, uint32_t(2)); }); });
(void)({ const Value t128729 = P15_59053; ({ const Value t128730[] = {({ const Value t128731[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t128731, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t128729, NM(117), SITE(80149), t128730, uint32_t(4)); }); });
(void)({ const Value t128732 = P15_59053; ({ const Value t128733[] = {({ const Value t128734[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t128734, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t128732, NM(116), SITE(80150), t128733, uint32_t(2)); }); });
(void)({ const Value t128735 = P15_59053; ({ const Value t128736[] = {TX(9476), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t128735, NM(128), SITE(80151), t128736, uint32_t(4)); }); });
(void)({ const Value t128737 = P15_59053; ({ const Value t128738[] = {TX(9477), Value(0.4), TX(152), Value(0.6)}; invoke(t128737, NM(128), SITE(80152), t128738, uint32_t(4)); }); });
(void)({ const Value t128739 = P15_59053; ({ const Value t128740[] = {TX(9478), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t128739, NM(128), SITE(80153), t128740, uint32_t(4)); }); });
(void)({ const Value t128741 = P15_59053; ({ const Value t128742[] = {TX(9479), TX(152)}; invoke(t128741, NM(116), SITE(80154), t128742, uint32_t(2)); }); });
(void)({ const Value t128743 = P15_59053; ({ const Value t128744[] = {TX(9480), Value(0.4), TX(123), Value(0.7)}; invoke(t128743, NM(117), SITE(80155), t128744, uint32_t(4)); }); });
(void)({ const Value t128745 = P15_59053; ({ const Value t128746[] = {({ const Value t128747[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t128747, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128745, NM(129), SITE(80156), t128746, uint32_t(2)); }); });
(void)({ const Value t128748 = P15_59053; ({ const Value t128749[] = {TX(143), ({ const Value t128750[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t128750, uint32_t(5)); })}; invoke(t128748, NM(133), SITE(80157), t128749, uint32_t(2)); }); });
(void)({ const Value t128751 = P15_59053; ({ const Value t128752[] = {({ const Value t128753[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t128753, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128751, NM(129), SITE(80158), t128752, uint32_t(2)); }); });
(void)({ const Value t128754 = P15_59053; ({ const Value t128755[] = {TX(60), ({ const Value t128756[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t128756, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t128754, NM(133), SITE(80159), t128755, uint32_t(3)); }); });
(void)({ const Value t128757 = P15_59053; ({ const Value t128758[] = {({ const Value t128759[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t128759, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t128757, NM(116), SITE(80160), t128758, uint32_t(2)); }); });
(void)({ const Value t128760 = P15_59053; ({ const Value t128761[] = {TX(287), ({ const Value t128762[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t128762, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t128760, NM(133), SITE(80161), t128761, uint32_t(3)); }); });
if (!truthy(get(get(P15_59053, NM(171), SITE(80162)), NM(1185), SITE(80163)))) {
{
(void)({ const Value t128763 = P15_59053; ({ const Value t128764[] = {TX(9481), Value(1.6), TX(70), Value(1.0)}; invoke(t128763, NM(128), SITE(80164), t128764, uint32_t(4)); }); });
(void)({ const Value t128765 = P15_59053; ({ const Value t128766[] = {TX(9482), Value(0.35), TX(129), Value(0.8)}; invoke(t128765, NM(128), SITE(80165), t128766, uint32_t(4)); }); });
Value W9_59066 = TX(9483);
(void)({ const Value t128767 = P15_59053; ({ const Value t128768[] = {W9_59066, TX(120)}; invoke(t128767, NM(116), SITE(80166), t128768, uint32_t(2)); }); });
(void)({ const Value t128769 = P15_59053; ({ const Value t128770[] = {W9_59066, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t128769, NM(127), SITE(80167), t128770, uint32_t(4)); }); });
(void)({ const Value t128771 = P15_59053; ({ const Value t128772[] = {W9_59066, Value(0.4), TX(123), Value(0.7)}; invoke(t128771, NM(117), SITE(80168), t128772, uint32_t(4)); }); });
(void)({ const Value t128773 = P15_59053; ({ const Value t128774[] = {TX(9484), Value(0.4), TX(123), Value(0.4)}; invoke(t128773, NM(117), SITE(80169), t128774, uint32_t(4)); }); });
for (Walk t128775(listed({Value(1.0), Value((-1.0))})); t128775.next();) { Value s2_59067 = t128775.now();
{
(void)({ const Value t128776 = P15_59053; ({ const Value t128777[] = {glue({TX(89), Value((num(s2_59067) * 90.6)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9486), Value((num(s2_59067) * 90.6)), TX(9487)}), TX(120)}; invoke(t128776, NM(116), SITE(80170), t128777, uint32_t(2)); }); });
(void)({ const Value t128778 = P15_59053; ({ const Value t128779[] = {glue({TX(89), Value((num(s2_59067) * 90.6)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9486), Value((num(s2_59067) * 90.6)), TX(9487)}), TX(281), Value(0.3)}; invoke(t128778, NM(116), SITE(80171), t128779, uint32_t(3)); }); });
(void)({ const Value t128780 = P15_59053; ({ const Value t128781[] = {glue({TX(89), Value((num(s2_59067) * 90.6)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9485), Value((num(s2_59067) * 93.0)), TX(9486), Value((num(s2_59067) * 90.6)), TX(9487)}), Value(0.35), TX(123), Value(0.7)}; invoke(t128780, NM(117), SITE(80172), t128781, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t128782 = P15_59053; ({ const Value t128783[] = {TX(9488), TX(120)}; invoke(t128782, NM(129), SITE(80173), t128783, uint32_t(2)); }); });
(void)({ const Value t128784 = P15_59053; ({ const Value t128785[] = {TX(9489), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128784, NM(129), SITE(80174), t128785, uint32_t(2)); }); });
return undefined;
}
// dash 30087
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59269 = c[0]; 
(void)({ const Value t129608[] = {P15_59269, TX(9637), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t129608, uint32_t(4)); });
(void)({ const Value t129609 = P15_59269; ({ const Value t129610[] = {TX(9638), TX(70)}; invoke(t129609, NM(116), SITE(80489), t129610, uint32_t(2)); }); });
(void)({ const Value t129611 = P15_59269; ({ const Value t129612[] = {TX(9639), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t129611, NM(127), SITE(80490), t129612, uint32_t(4)); }); });
(void)({ const Value t129613 = P15_59269; ({ const Value t129614[] = {TX(9640), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129613, NM(116), SITE(80491), t129614, uint32_t(2)); }); });
(void)({ const Value t129615 = P15_59269; ({ const Value t129616[] = {({ const Value t129617[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129617, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t129615, NM(116), SITE(80492), t129616, uint32_t(2)); }); });
(void)({ const Value t129618 = P15_59269; ({ const Value t129619[] = {({ const Value t129620[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129620, uint32_t(5)); }), TX(70)}; invoke(t129618, NM(116), SITE(80493), t129619, uint32_t(2)); }); });
(void)({ const Value t129621 = P15_59269; ({ const Value t129622[] = {({ const Value t129623[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129623, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t129621, NM(116), SITE(80494), t129622, uint32_t(2)); }); });
{ double i_59270 = 0.0;
for (; (i_59270 < 9.0); (i_59270 = (i_59270 + 1.0))) {
(void)({ const Value t129625 = P15_59269; ({ const Value t129626[] = {({ const Value t129627[] = {Value((34.0 + (Jmod(i_59270, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59270 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129627, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t129625, NM(116), SITE(80495), t129626, uint32_t(2)); }); });
} }
(void)({ const Value t129628[] = {P15_59269, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129628, uint32_t(7)); });
(void)({ const Value t129629[] = {P15_59269, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129629, uint32_t(7)); });
(void)({ const Value t129630 = P15_59269; ({ const Value t129631[] = {TX(9641), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129630, NM(116), SITE(80496), t129631, uint32_t(2)); }); });
(void)({ const Value t129632 = P15_59269; ({ const Value t129633[] = {TX(9642), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t129632, NM(117), SITE(80497), t129633, uint32_t(4)); }); });
(void)({ const Value t129634 = P15_59269; ({ const Value t129635[] = {({ const Value t129636[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t129636, uint32_t(5)); }), TX(70)}; invoke(t129634, NM(116), SITE(80498), t129635, uint32_t(2)); }); });
for (Walk t129637(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t129637.next();) { Value x_59271 = t129637.now();
(void)({ const Value t129638 = P15_59269; ({ const Value t129639[] = {({ const Value t129640[] = {x_59271, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129640, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t129638, NM(116), SITE(80499), t129639, uint32_t(2)); }); });
}
(void)({ const Value t129641[] = {P15_59269, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129641, uint32_t(7)); });
(void)({ const Value t129642 = P15_59269; ({ const Value t129643[] = {TX(9643), Value(0.5), TX(70), Value(0.8)}; invoke(t129642, NM(117), SITE(80500), t129643, uint32_t(4)); }); });
(void)({ const Value t129644[] = {P15_59269, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t129644, uint32_t(4)); });
(void)({ const Value t129645 = P15_59269; ({ const Value t129646[] = {TX(9644), Value(0.5), TX(70), Value(0.8)}; invoke(t129645, NM(117), SITE(80501), t129646, uint32_t(4)); }); });
(void)({ const Value t129647[] = {P15_59269, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t129647, uint32_t(7)); });
(void)({ const Value t129648 = P15_59269; ({ const Value t129649[] = {TX(9645), Value(0.5), TX(70), Value(0.7)}; invoke(t129648, NM(117), SITE(80502), t129649, uint32_t(4)); }); });
(void)({ const Value t129650[] = {P15_59269, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t129650, uint32_t(5)); });
return undefined;
}
// rear 31340
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59535 = c[0]; 
(void)({ const Value t131772 = P15_59535; ({ const Value t131773[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t131772, NM(150), SITE(81326), t131773, uint32_t(3)); }); });
(void)({ const Value t131774 = P15_59535; ({ const Value t131775[] = {TX(10051), TX(70)}; invoke(t131774, NM(116), SITE(81327), t131775, uint32_t(2)); }); });
Value s2_59536 = TX(10052);
(void)({ const Value t131776 = P15_59535; ({ const Value t131777[] = {s2_59536, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t131776, NM(116), SITE(81328), t131777, uint32_t(2)); }); });
(void)({ const Value t131778 = P15_59535; ({ const Value t131779[] = {s2_59536, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131778, NM(127), SITE(81329), t131779, uint32_t(4)); }); });
(void)({ const Value t131780 = P15_59535; ({ const Value t131781[] = {s2_59536, Value(0.4), TX(70), Value(0.8)}; invoke(t131780, NM(117), SITE(81330), t131781, uint32_t(4)); }); });
Value half6_59537 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59538 = ({ Arr* t131782 = array(7); t131782->push(listed({Value(0.0), Value(27.4)})); t131782->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t131782->push(listed({Value(35.6), Value(30.8)})); t131782->push(listed({Value(42.0), Value(33.4)})); t131782->push(listed({Value(47.6), Value(31.2)})); t131782->push(listed({Value(50.0), Value(27.0)})); spread(t131782, half6_59537); Value{t131782}; });
(void)({ const Value t131783[] = {P15_59535, ({ const Value t131784[] = {o_59538}; call(G.hull2_835, undefined, t131784, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t131783, uint32_t(5)); });
(void)({ const Value t131785[] = {P15_59535, TX(10053), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131785, uint32_t(5)); });
(void)({ const Value t131786 = P15_59535; ({ const Value t131787[] = {TX(10054), Value(0.5), TX(113), Value(0.25)}; invoke(t131786, NM(117), SITE(81331), t131787, uint32_t(4)); }); });
Value g_59539 = ({ const Value t131788[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131788, uint32_t(1)); });
(void)({ const Value t131789 = P15_59535; ({ const Value t131790[] = {g_59539, TX(70)}; invoke(t131789, NM(116), SITE(81332), t131790, uint32_t(2)); }); });
Value q2_59540 = ({ const Value t131791[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131791, uint32_t(1)); });
(void)({ const Value t131792 = P15_59535; ({ const Value t131793[] = {q2_59540, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131792, NM(127), SITE(81333), t131793, uint32_t(4)); }); });
{ double y_59544 = 105.0;
for (; (y_59544 < 123.0); (void)(y_59544 = (y_59544 + 1.7))) {
(void)({ const Value t131795 = P15_59535; ({ const Value t131796[] = {glue({TX(7424), Value(y_59544), TX(10055), Value(y_59544)}), Value(0.15), TX(70), Value(0.4)}; invoke(t131795, NM(117), SITE(81334), t131796, uint32_t(4)); }); });
} }
(void)({ const Value t131797 = P15_59535; ({ const Value t131798[] = {TX(10056), TX(70)}; invoke(t131797, NM(116), SITE(81335), t131798, uint32_t(2)); }); });
(void)({ const Value t131799 = P15_59535; ({ const Value t131800[] = {TX(10057), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131799, NM(117), SITE(81336), t131800, uint32_t(4)); }); });
(void)({ const Value t131801 = P15_59535; ({ const Value t131802[] = {({ const Value t131803[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131803, uint32_t(5)); }), TX(70)}; invoke(t131801, NM(116), SITE(81337), t131802, uint32_t(2)); }); });
(void)({ const Value t131804 = P15_59535; ({ const Value t131805[] = {TX(10058), Value(0.45), TX(123), Value(0.7)}; invoke(t131804, NM(128), SITE(81338), t131805, uint32_t(4)); }); });
(void)({ const Value t131806 = P15_59535; ({ const Value t131807[] = {({ const Value t131808[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t131808, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131806, NM(127), SITE(81339), t131807, uint32_t(4)); }); });
(void)({ const Value t131809 = P15_59535; ({ const Value t131810[] = {TX(10059), Value(0.4), TX(281), Value(0.5)}; invoke(t131809, NM(117), SITE(81340), t131810, uint32_t(4)); }); });
(void)({ const Value t131811 = P15_59535; ({ const Value t131812[] = {TX(10060), Value(0.9), TX(70), Value(0.85)}; invoke(t131811, NM(117), SITE(81341), t131812, uint32_t(4)); }); });
(void)({ const Value t131813 = P15_59535; ({ const Value t131814[] = {TX(10061), Value(0.6), TX(70), Value(0.8)}; invoke(t131813, NM(128), SITE(81342), t131814, uint32_t(4)); }); });
Value t_59541 = TX(10062);
(void)({ const Value t131815 = P15_59535; ({ const Value t131816[] = {t_59541, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t131815, NM(129), SITE(81343), t131816, uint32_t(2)); }); });
(void)({ const Value t131817 = P15_59535; ({ const Value t131818[] = {TX(60), TX(10063), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t131817, NM(133), SITE(81344), t131818, uint32_t(3)); }); });
(void)({ const Value t131819 = P15_59535; ({ const Value t131820[] = {TX(279), TX(10064), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131819, NM(133), SITE(81345), t131820, uint32_t(3)); }); });
(void)({ const Value t131821 = P15_59535; ({ const Value t131822[] = {TX(279), TX(10065), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131821, NM(133), SITE(81346), t131822, uint32_t(3)); }); });
if (!truthy(({ const Value t131823[] = {P15_59535, TX(279)}; call(G.on_841, undefined, t131823, uint32_t(2)); }))) {
{
(void)({ const Value t131824 = P15_59535; ({ const Value t131825[] = {TX(10063), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t131824, NM(135), SITE(81347), t131825, uint32_t(4)); }); });
}
}
{ double i_59545 = 0.0;
for (; (i_59545 < 6.0); (i_59545 = (i_59545 + 1.0))) {
(void)({ const Value t131827 = P15_59535; ({ const Value t131828[] = {glue({TX(89), Value((56.0 + (i_59545 * 1.6))), TX(1), Value((82.0 + (i_59545 * 1.7))), TX(124), Value((60.0 + i_59545)), TX(1), Value((83.0 + (i_59545 * 1.4))), TX(67), Value((64.0 + (i_59545 * 0.4))), TX(1), Value((83.4 + (i_59545 * 1.3))), TX(67), Value((70.0 - (i_59545 * 0.3))), TX(1), Value((82.6 + (i_59545 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t131827, NM(128), SITE(81348), t131828, uint32_t(4)); }); });
} }
(void)({ const Value t131829 = P15_59535; ({ const Value t131830[] = {t_59541, Value(0.4), TX(70), Value(0.7)}; invoke(t131829, NM(128), SITE(81349), t131830, uint32_t(4)); }); });
Value r4_59542 = TX(10066);
(void)({ const Value t131831 = P15_59535; ({ const Value t131832[] = {r4_59542, TX(281), Value(0.6)}; invoke(t131831, NM(129), SITE(81350), t131832, uint32_t(3)); }); });
(void)({ const Value t131833 = P15_59535; ({ const Value t131834[] = {TX(144), TX(10067), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t131833, NM(133), SITE(81351), t131834, uint32_t(3)); }); });
(void)({ const Value t131835 = P15_59535; ({ const Value t131836[] = {TX(143), TX(10068), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t131835, NM(133), SITE(81352), t131836, uint32_t(3)); }); });
for (Walk t131837(listed({Value(50.0), Value(53.0), Value(56.0)})); t131837.next();) { Value x_59546 = t131837.now();
(void)({ const Value t131838 = P15_59535; ({ const Value t131839[] = {glue({TX(89), x_59546, TX(10069), x_59546, TX(1), Value((58.4 - ((num(x_59546) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t131838, NM(128), SITE(81353), t131839, uint32_t(4)); }); });
}
Value f3_59543 = TX(10070);
(void)({ const Value t131840 = P15_59535; ({ const Value t131841[] = {f3_59543, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t131840, NM(127), SITE(81354), t131841, uint32_t(4)); }); });
(void)({ const Value t131842 = P15_59535; ({ const Value t131843[] = {f3_59543, Value(0.4), TX(123), Value(0.6)}; invoke(t131842, NM(117), SITE(81355), t131843, uint32_t(4)); }); });
(void)({ const Value t131844 = P15_59535; ({ const Value t131845[] = {({ const Value t131846[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t131846, uint32_t(5)); }), TX(70)}; invoke(t131844, NM(116), SITE(81356), t131845, uint32_t(2)); }); });
(void)({ const Value t131847 = P15_59535; ({ const Value t131848[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t131847, NM(136), SITE(81357), t131848, uint32_t(4)); }); });
(void)({ const Value t131849 = P15_59535; ({ const Value t131850[] = {TX(10071), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t131849, NM(129), SITE(81358), t131850, uint32_t(2)); }); });
(void)({ const Value t131851 = P15_59535; ({ const Value t131852[] = {TX(10072), Value(0.5), TX(123), Value(0.8)}; invoke(t131851, NM(128), SITE(81359), t131852, uint32_t(4)); }); });
(void)({ const Value t131853 = P15_59535; ({ const Value t131854[] = {({ const Value t131855[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131855, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t131853, NM(129), SITE(81360), t131854, uint32_t(2)); }); });
(void)({ const Value t131856 = P15_59535; ({ const Value t131857[] = {({ const Value t131858[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131858, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t131856, NM(129), SITE(81361), t131857, uint32_t(2)); }); });
(void)({ const Value t131859 = P15_59535; ({ const Value t131860[] = {({ const Value t131861[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131861, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t131859, NM(135), SITE(81362), t131860, uint32_t(4)); }); });
(void)({ const Value t131862 = P15_59535; ({ const Value t131863[] = {({ const Value t131864[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t131864, uint32_t(3)); }), TX(70)}; invoke(t131862, NM(129), SITE(81363), t131863, uint32_t(2)); }); });
(void)({ const Value t131865 = P15_59535; ({ const Value t131866[] = {({ const Value t131867[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131867, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t131865, NM(128), SITE(81364), t131866, uint32_t(4)); }); });
(void)({ const Value t131868 = P15_59535; ({ const Value t131869[] = {TX(10073), Value(0.35), TX(123), Value(0.4)}; invoke(t131868, NM(128), SITE(81365), t131869, uint32_t(4)); }); });
return undefined;
}
// bonnet 31959
Value w9013(const Call& c) { (void)c;     Value P15_59733 = c[0]; 
Value N8_59734 = TX(10272);
(void)({ const Value t132757 = P15_59733; ({ const Value t132758[] = {N8_59734, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132757, NM(127), SITE(81720), t132758, uint32_t(4)); }); });
(void)({ const Value t132759 = P15_59733; ({ const Value t132760[] = {TX(10273), Value(0.4), TX(123), Value(0.6)}; invoke(t132759, NM(117), SITE(81721), t132760, uint32_t(4)); }); });
Value H7_59735 = TX(10274);
(void)({ const Value t132761 = P15_59733; ({ const Value t132762[] = {H7_59735, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132761, NM(127), SITE(81722), t132762, uint32_t(4)); }); });
(void)({ const Value t132763 = P15_59733; ({ const Value t132764[] = {TX(10275), Value(0.35), TX(123), Value(0.4)}; invoke(t132763, NM(117), SITE(81723), t132764, uint32_t(4)); }); });
(void)({ const Value t132765 = P15_59733; ({ const Value t132766[] = {TX(10276), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t132765, NM(116), SITE(81724), t132766, uint32_t(2)); }); });
{ double x_59736 = 16.0;
for (; (x_59736 < 37.0); (void)(x_59736 = (x_59736 + 1.6))) {
(void)({ const Value t132768 = P15_59733; ({ const Value t132769[] = {glue({TX(89), Value(x_59736), TX(10277), Value((26.0 + ((x_59736 - 26.0) * 0.8))), TX(10278)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t132768, NM(117), SITE(81725), t132769, uint32_t(4)); }); });
} }
(void)({ const Value t132770 = P15_59733; ({ const Value t132771[] = {TX(10279), TX(70), Value(0.85)}; invoke(t132770, NM(116), SITE(81726), t132771, uint32_t(3)); }); });
return undefined;
}
// bonnet 32410
Value w9025(const Call& c) { (void)c;     Value P15_59849 = c[0]; 
Value N8_59850 = TX(10435);
(void)({ const Value t133576 = P15_59849; ({ const Value t133577[] = {N8_59850, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133576, NM(127), SITE(82046), t133577, uint32_t(4)); }); });
(void)({ const Value t133578 = P15_59849; ({ const Value t133579[] = {TX(10436), Value(0.4), TX(123), Value(0.6)}; invoke(t133578, NM(117), SITE(82047), t133579, uint32_t(4)); }); });
(void)({ const Value t133580 = P15_59849; ({ const Value t133581[] = {TX(10437), Value(0.5), TX(281), Value(0.5)}; invoke(t133580, NM(117), SITE(82048), t133581, uint32_t(4)); }); });
for (Walk t133582(listed({Value(14.6), Value(35.4)})); t133582.next();) { Value x_59851 = t133582.now();
{
Value V5_59852 = glue({TX(89), Value((num(x_59851) - 6.4)), TX(10277), add(x_59851, Value(6.4)), TX(10277), add(x_59851, Value(7.6)), TX(10180), Value((num(x_59851) - 7.6)), TX(10181)});
(void)({ const Value t133583 = P15_59849; ({ const Value t133584[] = {V5_59852, TX(281)}; invoke(t133583, NM(116), SITE(82049), t133584, uint32_t(2)); }); });
(void)({ const Value t133585 = P15_59849; ({ const Value t133586[] = {glue({TX(89), Value((num(x_59851) - 6.0)), TX(10438), add(x_59851, Value(6.0)), TX(10438), add(x_59851, Value(7.0)), TX(10180), Value((num(x_59851) - 7.0)), TX(10181)}), TX(70)}; invoke(t133585, NM(116), SITE(82050), t133586, uint32_t(2)); }); });
}
}
(void)({ const Value t133587 = P15_59849; ({ const Value t133588[] = {TX(10439), TX(70), Value(0.85)}; invoke(t133587, NM(116), SITE(82051), t133588, uint32_t(3)); }); });
return undefined;
}
// rear 33531
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60140 = c[0]; 
(void)({ const Value t135540 = P15_60140; ({ const Value t135541[] = {({ const Value t135542[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135542, uint32_t(4)); }), TX(70)}; invoke(t135540, NM(116), SITE(82776), t135541, uint32_t(2)); }); });
(void)({ const Value t135543 = P15_60140; ({ const Value t135544[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135543, NM(150), SITE(82777), t135544, uint32_t(3)); }); });
(void)({ const Value t135545 = P15_60140; ({ const Value t135546[] = {({ const Value t135547[] = {G.E55r_896}; call(G.half_737, undefined, t135547, uint32_t(1)); })}; invoke(t135545, NM(116), SITE(82778), t135546, uint32_t(1)); }); });
(void)({ const Value t135548 = P15_60140; ({ const Value t135549[] = {({ const Value t135550[] = {G.E55r_896}; call(G.half_737, undefined, t135550, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t135548, NM(127), SITE(82779), t135549, uint32_t(4)); }); });
(void)({ const Value t135551[] = {P15_60140, get(get(P15_60140, NM(171), SITE(82780)), NM(328), SITE(82781)), Value(function(w9062, "", 0, {P15_60140}, 2))}; call(G.dress2_747, undefined, t135551, uint32_t(3)); });
(void)({ const Value t135552 = P15_60140; ({ const Value t135553[] = {({ const Value t135554[] = {TX(10797)}; call(G.half_737, undefined, t135554, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135552, NM(116), SITE(82782), t135553, uint32_t(2)); }); });
(void)({ const Value t135555 = P15_60140; ({ const Value t135556[] = {({ const Value t135557[] = {TX(10797)}; call(G.half_737, undefined, t135557, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135555, NM(127), SITE(82783), t135556, uint32_t(4)); }); });
(void)({ const Value t135558 = P15_60140; ({ const Value t135559[] = {({ const Value t135560[] = {TX(10798)}; call(G.arch_738, undefined, t135560, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135558, NM(117), SITE(82784), t135559, uint32_t(4)); }); });
Value L5_60141 = ({ const Value t135561[] = {TX(10799)}; call(G.shut_739, undefined, t135561, uint32_t(1)); });
(void)({ const Value t135562 = P15_60140; ({ const Value t135563[] = {L5_60141, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135562, NM(129), SITE(82785), t135563, uint32_t(2)); }); });
(void)({ const Value t135564 = P15_60140; ({ const Value t135565[] = {TX(60), ({ const Value t135566[] = {TX(10800)}; call(G.shut_739, undefined, t135566, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135564, NM(133), SITE(82786), t135565, uint32_t(3)); }); });
(void)({ const Value t135567 = P15_60140; ({ const Value t135568[] = {TX(279), ({ const Value t135569[] = {TX(10801)}; call(G.shut_739, undefined, t135569, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135567, NM(133), SITE(82787), t135568, uint32_t(3)); }); });
(void)({ const Value t135570 = P15_60140; ({ const Value t135571[] = {TX(144), ({ const Value t135572[] = {TX(10802)}; call(G.shut_739, undefined, t135572, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135570, NM(133), SITE(82788), t135571, uint32_t(3)); }); });
(void)({ const Value t135573 = P15_60140; ({ const Value t135574[] = {TX(143), ({ const Value t135575[] = {TX(10803)}; call(G.shut_739, undefined, t135575, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135573, NM(133), SITE(82789), t135574, uint32_t(3)); }); });
(void)({ const Value t135576 = P15_60140; ({ const Value t135577[] = {TX(10804), Value(0.4), TX(70), Value(0.7)}; invoke(t135576, NM(128), SITE(82790), t135577, uint32_t(4)); }); });
for (Walk t135578(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135578.next();) { Value y_60143 = t135578.now();
(void)({ const Value t135579 = P15_60140; ({ const Value t135580[] = {glue({TX(10805), y_60143, TX(10806)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135579, NM(128), SITE(82791), t135580, uint32_t(4)); }); });
}
(void)({ const Value t135581 = P15_60140; ({ const Value t135582[] = {L5_60141, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135581, NM(135), SITE(82792), t135582, uint32_t(4)); }); });
(void)({ const Value t135583 = P15_60140; ({ const Value t135584[] = {({ const Value t135585[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135585, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135583, NM(129), SITE(82793), t135584, uint32_t(3)); }); });
(void)({ const Value t135586 = P15_60140; ({ const Value t135587[] = {({ const Value t135588[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135588, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135586, NM(116), SITE(82794), t135587, uint32_t(3)); }); });
(void)({ const Value t135589 = P15_60140; ({ const Value t135590[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135589, NM(136), SITE(82795), t135590, uint32_t(4)); }); });
(void)({ const Value t135591 = P15_60140; ({ const Value t135592[] = {({ const Value t135593[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135593, uint32_t(5)); }), TX(70)}; invoke(t135591, NM(129), SITE(82796), t135592, uint32_t(2)); }); });
(void)({ const Value t135594 = P15_60140; ({ const Value t135595[] = {({ const Value t135596[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135596, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135594, NM(128), SITE(82797), t135595, uint32_t(4)); }); });
(void)({ const Value t135597[] = {P15_60140, get(get(P15_60140, NM(171), SITE(82798)), NM(328), SITE(82799)), Value(function(w9063, "", 0, {P15_60140}, 2))}; call(G.dress2_747, undefined, t135597, uint32_t(3)); });
(void)({ const Value t135598 = P15_60140; ({ const Value t135599[] = {({ const Value t135600[] = {TX(10807)}; call(G.arch_738, undefined, t135600, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135598, NM(117), SITE(82800), t135599, uint32_t(4)); }); });
(void)({ const Value t135601 = P15_60140; ({ const Value t135602[] = {({ const Value t135603[] = {TX(10808)}; call(G.arch_738, undefined, t135603, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t135601, NM(117), SITE(82801), t135602, uint32_t(4)); }); });
(void)({ const Value t135604 = P15_60140; ({ const Value t135605[] = {({ const Value t135606[] = {TX(10809)}; call(G.half_737, undefined, t135606, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t135604, NM(127), SITE(82802), t135605, uint32_t(4)); }); });
(void)({ const Value t135607 = P15_60140; ({ const Value t135608[] = {({ const Value t135609[] = {TX(10810)}; call(G.half_737, undefined, t135609, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t135607, NM(116), SITE(82803), t135608, uint32_t(3)); }); });
(void)({ const Value t135610 = P15_60140; ({ const Value t135611[] = {({ const Value t135612[] = {TX(10811)}; call(G.arch_738, undefined, t135612, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t135610, NM(117), SITE(82804), t135611, uint32_t(4)); }); });
(void)({ const Value t135613 = P15_60140; ({ const Value t135614[] = {({ const Value t135615[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135615, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t135613, NM(116), SITE(82805), t135614, uint32_t(2)); }); });
(void)({ const Value t135616 = P15_60140; ({ const Value t135617[] = {({ const Value t135618[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135618, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t135616, NM(127), SITE(82806), t135617, uint32_t(4)); }); });
(void)({ const Value t135619 = P15_60140; ({ const Value t135620[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t135619, NM(153), SITE(82807), t135620, uint32_t(5)); }); });
(void)({ const Value t135621 = P15_60140; ({ const Value t135622[] = {({ const Value t135623[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t135623, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135621, NM(129), SITE(82808), t135622, uint32_t(2)); }); });
(void)({ const Value t135624 = P15_60140; ({ const Value t135625[] = {({ const Value t135626[] = {TX(10812)}; call(G.run2_740, undefined, t135626, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135624, NM(128), SITE(82809), t135625, uint32_t(4)); }); });
return undefined;
}
// draw 35261
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60699 = c[0]; Value L5_60700 = c[1]; Value X_60701 = c[2]; 
Value q2_60702 = ({ const Value t138867[] = {Value((num(L5_60700) * 0.5))}; call(X_60701, undefined, t138867, uint32_t(1)); });
(void)({ const Value t138868[] = {P15_60699, Value((num(q2_60702) * 0.52)), Value((num(q2_60702) * 0.44)), Value(4.0), Value((num(L5_60700) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1486), {Value((num(L5_60700) * 0.3)), Value((num(L5_60700) * 0.5))})}; call(G.swell_923, undefined, t138868, uint32_t(8)); });
(void)({ const Value t138869[] = {P15_60699, Value((num(q2_60702) * 0.72)), Value((num(L5_60700) * 0.3)), Value((num(L5_60700) * 0.62)), Value((num(q2_60702) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t138869, uint32_t(6)); });
(void)({ const Value t138870[] = {P15_60699, listed({listed({Value((-31.0)), Value((num(L5_60700) * 0.42))}), listed({Value(31.0), Value((num(L5_60700) * 0.42))}), listed({Value(35.0), Value((num(L5_60700) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60700) * 0.6))})}), made(SHAPE(1488), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t138870, uint32_t(3)); });
(void)({ const Value t138871 = P15_60699; ({ const Value t138872[] = {glue({TX(89), ({ const Value t138873[] = {Value((-num(q2_60702)))}; call(G.N3_922, undefined, t138873, uint32_t(1)); }), TX(1), ({ const Value t138874[] = {Value((num(L5_60700) * 0.8))}; call(G.N3_922, undefined, t138874, uint32_t(1)); }), TX(69), ({ const Value t138875[] = {q2_60702}; call(G.N3_922, undefined, t138875, uint32_t(1)); }), TX(1), ({ const Value t138876[] = {Value((num(L5_60700) * 0.8))}; call(G.N3_922, undefined, t138876, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138871, NM(117), SITE(83901), t138872, uint32_t(4)); }); });
(void)({ const Value t138877 = P15_60699; ({ const Value t138878[] = {glue({TX(89), ({ const Value t138879[] = {Value((num(q2_60702) * 0.46))}; call(G.N3_922, undefined, t138879, uint32_t(1)); }), TX(6912), ({ const Value t138880[] = {Value((num(q2_60702) * 0.46))}; call(G.N3_922, undefined, t138880, uint32_t(1)); }), TX(1), ({ const Value t138881[] = {Value((num(L5_60700) * 0.8))}; call(G.N3_922, undefined, t138881, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138877, NM(128), SITE(83902), t138878, uint32_t(4)); }); });
for (Walk t138882(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t138882.next();) { const Value t138883 = listOf(t138882.now()); Value x_60703 = element(t138883, 0.0); Value y_60704 = element(t138883, 1.0);
(void)({ const Value t138884 = P15_60699; ({ const Value t138885[] = {({ const Value t138886[] = {Value(((num(q2_60702) * num(x_60703)) - 1.5)), Value(((num(L5_60700) * num(y_60704)) - 1.5)), Value(((num(q2_60702) * num(x_60703)) + 1.5)), Value(((num(L5_60700) * num(y_60704)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t138886, uint32_t(5)); }), TX(116)}; invoke(t138884, NM(129), SITE(83903), t138885, uint32_t(2)); }); });
}
return undefined;
}
// function 35445
Value w9180(const Call& c) { (void)c;   const Value X_60826 = c.fn->held_()[0]; const Value L5_60825 = c.fn->held_()[1];  const Value t139212 = listOf(c[0]); Value x_60834 = element(t139212, 0.0); Value d_60835 = element(t139212, 1.0); 
return listed({Value(Jmin(num(x_60834), (num(({ const Value t139213[] = {Value((num(L5_60825) - num(d_60835)))}; call(X_60826, undefined, t139213, uint32_t(1)); })) * 0.97))), Value((num(L5_60825) - num(d_60835)))});
}
// door 36131
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61273 = c[0]; 
(void)({ const Value t140274 = D11_61273; ({ const Value t140275[] = {TX(11380), Value(0.5), TX(70), Value(0.7)}; invoke(t140274, NM(117), SITE(84410), t140275, uint32_t(4)); }); });
Value I2_61274 = TX(11381);
(void)({ const Value t140276 = D11_61273; ({ const Value t140277[] = {I2_61274, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140276, NM(116), SITE(84411), t140277, uint32_t(2)); }); });
(void)({ const Value t140278 = D11_61273; ({ const Value t140279[] = {I2_61274, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140278, NM(127), SITE(84412), t140279, uint32_t(2)); }); });
(void)({ const Value t140280 = D11_61273; ({ const Value t140281[] = {I2_61274, Value(0.4), TX(70), Value(0.7)}; invoke(t140280, NM(48), SITE(84413), t140281, uint32_t(4)); }); });
(void)({ const Value t140282[] = {D11_61273, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140282, uint32_t(3)); });
(void)({ const Value t140283 = D11_61273; ({ const Value t140284[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140283, NM(116), SITE(84414), t140284, uint32_t(4)); }); });
(void)({ const Value t140285 = D11_61273; ({ const Value t140286[] = {TX(11383), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140285, NM(117), SITE(84415), t140286, uint32_t(5)); }); });
(void)({ const Value t140287 = D11_61273; ({ const Value t140288[] = {({ const Value t140289 = D11_61273; ({ const Value t140290[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140289, NM(476), SITE(84416), t140290, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140287, NM(116), SITE(84417), t140288, uint32_t(4)); }); });
(void)({ const Value t140291[] = {D11_61273, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140291, uint32_t(4)); });
return undefined;
}
// door 36527
Value w9294(const Call& c) { (void)c;     Value D11_61330 = c[0]; 
(void)({ const Value t140727 = D11_61330; ({ const Value t140728[] = {({ const Value t140729 = D11_61330; ({ const Value t140730[] = {Value(0.0), Value(60.0)}; invoke(t140729, NM(1266), SITE(84622), t140730, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140727, NM(127), SITE(84623), t140728, uint32_t(2)); }); });
(void)({ const Value t140731 = D11_61330; ({ const Value t140732[] = {TX(11459), Value(0.4), TX(70), Value(0.7)}; invoke(t140731, NM(117), SITE(84624), t140732, uint32_t(4)); }); });
(void)({ const Value t140733 = D11_61330; ({ const Value t140734[] = {TX(11460), Value(0.4), TX(70), Value(0.7)}; invoke(t140733, NM(117), SITE(84625), t140734, uint32_t(4)); }); });
(void)({ const Value t140735 = D11_61330; ({ const Value t140736[] = {TX(11461), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t140735, NM(117), SITE(84626), t140736, uint32_t(4)); }); });
{ double b_61331 = 2.0;
for (; (b_61331 < 60.0); (void)(b_61331 = (b_61331 + 5.0))) {
(void)({ const Value t140738 = D11_61330; ({ const Value t140739[] = {({ const Value t140740 = D11_61330; ({ const Value t140741[] = {Value(b_61331), Value(1.5), Value(0.5)}; invoke(t140740, NM(15), SITE(84627), t140741, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140738, NM(116), SITE(84628), t140739, uint32_t(2)); }); });
} }
{ double h4_61332 = 6.0;
for (; (h4_61332 < 44.0); (void)(h4_61332 = (h4_61332 + 5.0))) {
{
(void)({ const Value t140743 = D11_61330; ({ const Value t140744[] = {({ const Value t140745 = D11_61330; ({ const Value t140746[] = {Value(22.4), Value(h4_61332), Value(0.5)}; invoke(t140745, NM(15), SITE(84629), t140746, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140743, NM(116), SITE(84630), t140744, uint32_t(2)); }); });
(void)({ const Value t140747 = D11_61330; ({ const Value t140748[] = {({ const Value t140749 = D11_61330; ({ const Value t140750[] = {Value(2.0), Value(h4_61332), Value(0.5)}; invoke(t140749, NM(15), SITE(84631), t140750, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140747, NM(116), SITE(84632), t140748, uint32_t(2)); }); });
}
} }
(void)({ const Value t140751 = D11_61330; ({ const Value t140752[] = {({ const Value t140753 = D11_61330; ({ const Value t140754[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t140753, NM(476), SITE(84633), t140754, uint32_t(5)); }); }), TX(70)}; invoke(t140751, NM(116), SITE(84634), t140752, uint32_t(2)); }); });
(void)({ const Value t140755 = D11_61330; ({ const Value t140756[] = {TX(11462), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t140755, NM(117), SITE(84635), t140756, uint32_t(5)); }); });
return undefined;
}
// function 36751
Value w9314(const Call& c) { (void)c;     const Value t141069 = listOf(c[0]); Value u_61401 = element(t141069, 0.0); Value v_61402 = element(t141069, 1.0); 
return listed({u_61401, Value((num(v_61402) - 0.9))});
}
// door 37069
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61452 = c[0]; 
(void)({ const Value t141439 = D11_61452; ({ const Value t141440[] = {TX(11551), TX(120)}; invoke(t141439, NM(116), SITE(84960), t141440, uint32_t(2)); }); });
(void)({ const Value t141441 = D11_61452; ({ const Value t141442[] = {TX(11552), Value(0.5), TX(70), Value(0.7)}; invoke(t141441, NM(117), SITE(84961), t141442, uint32_t(4)); }); });
Value I2_61453 = TX(11553);
(void)({ const Value t141443 = D11_61452; ({ const Value t141444[] = {I2_61453, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141443, NM(116), SITE(84962), t141444, uint32_t(2)); }); });
(void)({ const Value t141445 = D11_61452; ({ const Value t141446[] = {I2_61453, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141445, NM(48), SITE(84963), t141446, uint32_t(4)); }); });
for (Walk t141447(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141447.next();) { const Value t141448 = listOf(t141447.now()); Value b_61454 = element(t141448, 0.0); Value h4_61455 = element(t141448, 1.0);
{
(void)({ const Value t141449 = D11_61452; ({ const Value t141450[] = {({ const Value t141451 = D11_61452; ({ const Value t141452[] = {b_61454, h4_61455, Value(1.0)}; invoke(t141451, NM(15), SITE(84964), t141452, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141449, NM(116), SITE(84965), t141450, uint32_t(4)); }); });
(void)({ const Value t141453 = D11_61452; ({ const Value t141454[] = {({ const Value t141455 = D11_61452; ({ const Value t141456[] = {b_61454, h4_61455, Value(1.0)}; invoke(t141455, NM(15), SITE(84966), t141456, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141453, NM(48), SITE(84967), t141454, uint32_t(5)); }); });
}
}
(void)({ const Value t141457[] = {D11_61452, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141457, uint32_t(6)); });
(void)({ const Value t141458 = D11_61452; ({ const Value t141459[] = {({ const Value t141460 = D11_61452; ({ const Value t141461[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141460, NM(476), SITE(84968), t141461, uint32_t(5)); }); }), TX(70)}; invoke(t141458, NM(116), SITE(84969), t141459, uint32_t(2)); }); });
(void)({ const Value t141462 = D11_61452; ({ const Value t141463[] = {({ const Value t141464 = D11_61452; ({ const Value t141465[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141464, NM(476), SITE(84970), t141465, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141462, NM(116), SITE(84971), t141463, uint32_t(4)); }); });
(void)({ const Value t141466 = D11_61452; ({ const Value t141467[] = {TX(11554), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141466, NM(116), SITE(84972), t141467, uint32_t(2)); }); });
(void)({ const Value t141468 = D11_61452; ({ const Value t141469[] = {TX(11555), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141468, NM(117), SITE(84973), t141469, uint32_t(4)); }); });
(void)({ const Value t141470 = D11_61452; ({ const Value t141471[] = {TX(11556), Value(0.4), TX(70), Value(0.6)}; invoke(t141470, NM(117), SITE(84974), t141471, uint32_t(4)); }); });
return undefined;
}
// typeAt 37604
Value w9363(const Call& c) { (void)c;     Value w_61602 = c[0]; Value X_61603 = c[1]; 
Value c2_61604 = (truthy(get(w_61602, NM(480), SITE(85220))) ? ({ const Value t141932 = w_61602; ({ const Value t141933[] = {X_61603}; invoke(t141932, NM(480), SITE(85219), t141933, uint32_t(1)); }); }) : null);
return (truthy(c2_61604) ? get(c2_61604, NM(199), SITE(85221)) : TX(2));
}
// own2 37668
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value t_61643 = c[0]; 
return Value(!equal(({ const Value t141977[] = {t_61643}; call(G.script_1002, undefined, t141977, uint32_t(1)); }), TX(2)));
}
// fill 38303
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61751 = c[0]; Value r4_61752 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_61751, ({ 0.0; undefined; }))) {
return (equal(r4_61752, ({ 0.0; undefined; })) ? ({ const Value t142126 = get(G.P_1053, NM(204), SITE(85374)); ({ const Value t142127[] = {self, q2_61751}; invoke(t142126, NM(516), SITE(85375), t142127, uint32_t(2)); }); }) : ({ const Value t142128 = get(G.P_1053, NM(204), SITE(85376)); ({ const Value t142129[] = {self, q2_61751, r4_61752}; invoke(t142128, NM(516), SITE(85377), t142129, uint32_t(3)); }); }));
}
(void)({ const Value t142130 = get(G.P_1053, NM(204), SITE(85378)); ({ const Value t142131[] = {self}; invoke(t142130, NM(516), SITE(85379), t142131, uint32_t(1)); }); });
if ((!truthy(G.off_1061) && ({ Value t142132 = G.x1_1058; less(t142132, G.x0_1056, 1); }))) {
(void)f412(false);
}
return undefined;
}
// function 38570
Value w9453(const Call& c) { (void)c;   const double b_61855 = num(c.fn->held_()[0]); const double a2_61854 = num(c.fn->held_()[1]);  Value q2_61858 = c[0]; 
return Value((less(Value(b_61855), element(q2_61858, 0.0), 1) && less(Value(a2_61854), element(q2_61858, 1.0), 0)));
}
// parts5 38735
Value f9481(Value p_62015, double d0_62016, double d1_62017, Value fn_62018) { 
if (!truthy(get(p_62015, NM(1932), SITE(85695)))) {
(void)({ const Value t142602[] = {get(p_62015, NM(60), SITE(85696)), get(p_62015, NM(129), SITE(85697)), Value(d0_62016), Value(d1_62017)}; call(fn_62018, undefined, t142602, uint32_t(4)); });
} else {
{
(void)({ const Value t142603[] = {get(p_62015, NM(60), SITE(85698)), Value((num(get(p_62015, NM(1932), SITE(85699))) - 0.7)), Value(d0_62016), Value(d1_62017)}; call(fn_62018, undefined, t142603, uint32_t(4)); });
(void)({ const Value t142604[] = {add(get(p_62015, NM(1932), SITE(85700)), Value(0.7)), get(p_62015, NM(129), SITE(85701)), Value(d0_62016), Value(d1_62017)}; call(fn_62018, undefined, t142604, uint32_t(4)); });
}
}
return undefined;
}
// sightOf 39093
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value land2_62216 = c[0]; Value what_62217 = c[1]; 
return ({ const Value t142909 = ({ Value t142907; t142907 = ({ const Value t142908 = element(G.OWN2_1117, land2_62216); if (t142908.none()) goto L142906; element(t142908, what_62217); }); L142906: t142907; }); truthy(t142909) ? t142909 : element(G.SIGHTS_1119, what_62217); });
}
// function 41636
Value w9684(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_63091 = c.fn->held_()[0];  Value K2_63092 = c[0]; Value n3_63093 = c[1]; Value z_63094 = c[2]; Value i0_63095 = c[3]; Value N8_63096 = c[4]; Value x02_63097 = c[5]; Value dx_63098 = c[6]; Value SP_63099 = c[7]; Value Y_63100 = c[8]; 
(void)({ const Value t144920[] = {K2_63092, n3_63093, z_63094, i0_63095, N8_63096, x02_63097, dx_63098, SP_63099, Y_63100}; call(first4_63091, undefined, t144920, uint32_t(9)); });
Value A3_63101 = ({ Value t144921 = get(K2_63092, NM(646), SITE(87322)); element(t144921, get(K2_63092, NM(647), SITE(87323))); }); Value B14_63102 = ({ Value t144922 = get(K2_63092, NM(646), SITE(87324)); element(t144922, get(K2_63092, NM(649), SITE(87325))); });
if (!truthy(({ const Value t144925 = ({ const Value t144924 = ({ const Value t144923 = get(A3_63101, NM(2914), SITE(87326)); truthy(t144923) ? t144923 : get(B14_63102, NM(2914), SITE(87327)); }); truthy(t144924) ? t144924 : get(A3_63101, NM(2915), SITE(87328)); }); truthy(t144925) ? t144925 : get(B14_63102, NM(2915), SITE(87329)); }))) {
return undefined;
}
Value q2_63103 = Value(function(w9685, "q2", 1, {}, 2));
if (truthy(({ const Value t144926 = get(A3_63101, NM(2915), SITE(87330)); truthy(t144926) ? t144926 : get(B14_63102, NM(2915), SITE(87331)); }))) {
{
if ((equal(z_63094, Value(480.0)) || equal(z_63094, Value(260.0)))) {
(void)f512(K2_63092, made(SHAPE(1527), {Value((equal(z_63094, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9686, "sure", 1, {K2_63092, z_63094}, 2)), add(Value(90.0), z_63094), Value(112.0), Value(true), Value(function(w9687, "has", 1, {}, 2)), G.blocks_1251}));
}
if ((!truthy(get(A3_63101, NM(2914), SITE(87332))) && !truthy(get(B14_63102, NM(2914), SITE(87333))))) {
return undefined;
}
}
}
if ((equal(z_63094, Value(900.0)) || equal(z_63094, Value(480.0)))) {
(void)f512(K2_63092, made(SHAPE(1527), {Value((equal(z_63094, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9688, "sure", 1, {K2_63092, z_63094}, 2)), add(Value(90.0), z_63094), Value(112.0), Value(true), q2_63103, G.blocks_1251}));
}
if (equal(z_63094, Value(150.0))) {
(void)f512(K2_63092, made(SHAPE(512), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_63103, G.oldfront_1250}));
}
if (equal(z_63094, Value(53.0))) {
(void)f512(K2_63092, made(SHAPE(1528), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_63103, G.promenade_1252}));
}
return undefined;
}
// dep 41831
double f9709(Value e_63266) { 
return (1.0 - (1.0 / (1.0 + (num(e_63266) * 0.34))));
}
// function 42160
Value w9755(const Call& c) { (void)c;      
return Value(4.97);
}
// below2 42291
Value w9781(const Call& c) { (void)c;     Value K2_63517 = c[0]; Value P15_63518 = c[1]; Value q2_63519 = c[2]; 
return ({ const Value t145968 = K2_63517; ({ const Value t145969[] = {({ const Value t145970 = K2_63517; ({ const Value t145971[] = {({ const Value t145972[] = {({ const Value t145973 = q2_63519; ({ const Value t145974[] = {Value(function(w9782, "", 1, {}, 2))}; invoke(t145973, NM(16), SITE(88035), t145974, uint32_t(1)); }); })}; call(P15_63518, undefined, t145972, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63517, NM(207), SITE(88036)), NM(65), SITE(88037)))))}; invoke(t145970, NM(556), SITE(88038), t145971, uint32_t(3)); }); })}; invoke(t145968, NM(555), SITE(88039), t145969, uint32_t(1)); }); });
}
// alpchurch 42928
Value w9842(const Call& c) { (void)c;     Value K2_63808 = c[0]; Value i_63809 = c[1]; Value T6_63810 = c[2]; 
(void)({ Value t146778 = get(T6_63810, NM(477), SITE(88492)); Value t146779 = add(get(T6_63810, NM(8), SITE(88493)), Value(1.0)); Value t146780 = get(T6_63810, NM(302), SITE(88494)); f589(K2_63808, t146778, t146779, t146780, made(SHAPE(1539), {get(i_63809, NM(492), SITE(88495)), get(T6_63810, NM(559), SITE(88496)), get(T6_63810, NM(49), SITE(88497))})); });
if (truthy(get(i_63809, NM(294), SITE(88498)))) {
return undefined;
}
Value P15_63811 = f477(K2_63808, T6_63810, undefined); Value kind3_63812 = (less(({ const Value t146781 = T6_63810; ({ const Value t146782[] = {Value(3.0)}; invoke(t146781, NM(61), SITE(88499), t146782, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(537));
(void)({ const Value t146783 = P15_63811; ({ const Value t146784[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63812, Value(Jmod(num(get(i_63809, NM(492), SITE(88500))), 5.0))}; invoke(t146783, NM(574), SITE(88501), t146784, uint32_t(5)); }); });
if (less(({ const Value t146785 = T6_63810; ({ const Value t146786[] = {Value(4.0)}; invoke(t146785, NM(61), SITE(88502), t146786, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146787 = P15_63811; ({ const Value t146788[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63812, Value((Jmod(num(get(i_63809, NM(492), SITE(88503))), 5.0) + 1.0))}; invoke(t146787, NM(574), SITE(88504), t146788, uint32_t(5)); }); });
}
return undefined;
}
// skirt 44671
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64601 = c[0]; Value P15_64602 = c[1]; Value w_64603 = c[2]; Value h4_64604 = c[3]; Value seed2_64605 = c[4]; 
Value wood5_64606 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64607 = listed({listed({Value((-num(w_64603))), Value((-8.0))})});
{ double e_64608 = 0.0;
for (; (e_64608 <= 22.0); (e_64608 = (e_64608 + 1.0))) {
{
double u_64609 = (e_64608 / 22.0); double a2_64610 = ({ double t149239 = (-num(w_64603)); (t149239 + ((2.0 * num(w_64603)) * u_64609)); }); double b_64611 = ({ double t149241 = (num(h4_64604) * Jpow(std::sin((M_PI * u_64609)), 0.6)); (t149241 * (0.8 + (0.4 * num(({ const Value t149240[] = {seed2_64605, Value(e_64608)}; call(G.hash_268, undefined, t149240, uint32_t(2)); }))))); });
(void)({ const Value t149242 = l_64607; ({ const Value t149243[] = {listed({Value(a2_64610), Value((b_64611 + (5.0 * double(i32(e_64608) & i32(1.0)))))}), listed({Value((a2_64610 + (num(w_64603) / 22.0))), Value(b_64611)})}; invoke(t149242, NM(2), SITE(90332), t149243, uint32_t(2)); }); });
}
} }
(void)({ const Value t149244 = l_64607; ({ const Value t149245[] = {listed({w_64603, Value((-8.0))})}; invoke(t149244, NM(2), SITE(90333), t149245, uint32_t(1)); }); });
(void)({ const Value t149246 = P15_64602; ({ const Value t149247[] = {l_64607, wood5_64606}; invoke(t149246, NM(562), SITE(90334), t149247, uint32_t(2)); }); });
{ double e_64612 = 0.0;
for (; (e_64612 < 9.0); (e_64612 = (e_64612 + 1.0))) {
(void)({ const Value t149249 = P15_64602; ({ const Value t149250[] = {Value(({ double t149254 = ({ double t149252 = ((-num(w_64603)) * 0.86); (t149252 + (({ double t149251 = (num(w_64603) * 1.72); (t149251 * e_64612); }) / 8.0)); }); (t149254 + (6.0 * num(({ const Value t149253[] = {seed2_64605, Value(e_64612), Value(3.0)}; call(G.hash_268, undefined, t149253, uint32_t(3)); })))); })), Value(({ double t149255 = (num(h4_64604) * 0.28); (t149255 * std::sin(((M_PI * (e_64612 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149256[] = {seed2_64605, Value(e_64612), Value(4.0)}; call(G.hash_268, undefined, t149256, uint32_t(3)); }))))), TX(537), Value(e_64612)}; invoke(t149249, NM(574), SITE(90335), t149250, uint32_t(5)); }); });
} }
return undefined;
}
// settlement 44788
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64675 = c[0]; Value i_64676 = c[1]; Value T6_64677 = c[2]; 
double n3_64678 = (4.0 + double(i32((num(({ const Value t149446 = T6_64677; ({ const Value t149447[] = {Value(1.0)}; invoke(t149446, NM(61), SITE(90453), t149447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64679 = double(i32((num(({ const Value t149448 = T6_64677; ({ const Value t149449[] = {Value(2.0)}; invoke(t149448, NM(61), SITE(90454), t149449, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64680 = 0.0;
for (; (e_64680 < n3_64678); (e_64680 = (e_64680 + 1.0))) {
{
Value P15_64681 = f477(K2_64675, T6_64677, made(SHAPE(1559), {Value(((e_64680 - (n3_64678 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64682 = ({ Value t149451 = get(i_64676, NM(492), SITE(90455)); add(t149451, Value((e_64680 * 7.0))); }); Value wall6_64683 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64679);
(void)({ const Value t149452 = P15_64681; ({ const Value t149453[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64683, G.TILE_1161, Value(1.6)}; invoke(t149452, NM(282), SITE(90456), t149453, uint32_t(8)); }); });
(void)({ const Value t149454 = P15_64681; ({ const Value t149455[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64679) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64683)}; invoke(t149454, NM(562), SITE(90457), t149455, uint32_t(2)); }); });
(void)({ const Value t149456 = P15_64681; ({ const Value t149457[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64682, made(SHAPE(81), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149456, NM(569), SITE(90458), t149457, uint32_t(10)); }); });
(void)({ const Value t149458 = P15_64681; ({ const Value t149459[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64682, Value(1.0))}; invoke(t149458, NM(569), SITE(90459), t149459, uint32_t(9)); }); });
(void)({ const Value t149460 = P15_64681; ({ const Value t149461[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149460, NM(476), SITE(90460), t149461, uint32_t(5)); }); });
(void)({ const Value t149462 = P15_64681; ({ const Value t149463[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149462, NM(476), SITE(90461), t149463, uint32_t(5)); }); });
if ((less(({ const Value t149464[] = {s2_64682, Value(3.0)}; call(G.hash_268, undefined, t149464, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64675, NM(561), SITE(90462))))) {
(void)({ const Value t149465 = P15_64681; ({ const Value t149466[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149467[] = {get(get(K2_64675, NM(501), SITE(90463)), NM(490), SITE(90464)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149467, uint32_t(3)); })))), Value(5.0)}; invoke(t149465, NM(573), SITE(90465), t149466, uint32_t(7)); }); });
}
if (less(get(T6_64677, NM(302), SITE(90466)), Value(1.6), 1)) {
(void)({ const Value t149468 = P15_64681; ({ const Value t149469[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149468, NM(562), SITE(90467), t149469, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// glass 46198
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65545 = c[0]; Value r4_65546 = c[1]; Value s2_65547 = c[2]; 
{ double e_65548 = 0.0;
for (; (e_65548 < 3.0); (e_65548 = (e_65548 + 1.0))) {
{
double a2_65549 = ((-34.0) + (e_65548 * 24.0)); double f3_65550 = (5.0 + double(i32((num(({ const Value t151995[] = {s2_65547, Value(e_65548)}; call(G.hash_268, undefined, t151995, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65551 = (17.0 + (4.0 * num(({ const Value t151996[] = {s2_65547, Value(e_65548), Value(2.0)}; call(G.hash_268, undefined, t151996, uint32_t(3)); })))); Value q2_65552 = ({ Value t151997 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t151997, Jmod(num(add(Value(e_65548), s2_65547)), 3.0)); });
(void)({ const Value t151998 = P15_65545; ({ const Value t151999[] = {Value(a2_65549), Value((-1.0)), Value(w_65551), Value(((f3_65550 * 3.6) + 1.0)), q2_65552}; invoke(t151998, NM(476), SITE(91945), t151999, uint32_t(5)); }); });
(void)({ const Value t152000 = P15_65545; ({ const Value t152001[] = {Value((a2_65549 + 0.8)), Value(1.0), Value(5.0), Value(f3_65550), Value((w_65551 / 5.0)), Value(3.6), Value(((w_65551 / 5.0) - 0.9)), Value(2.5), add(s2_65547, Value(e_65548)), made(SHAPE(518), {Value(0.8)})}; invoke(t152000, NM(569), SITE(91946), t152001, uint32_t(10)); }); });
}
} }
return undefined;
}
// inPit 46745
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65740 = c[0]; Value i_65741 = c[1]; 
return Value(({ Value t152382 = ({ const Value t152379[] = {get(get(K2_65740, NM(500), SITE(92210)), NM(492), SITE(92211)), get(i_65741, NM(103), SITE(92212))}; call(G.pit_1387, undefined, t152379, uint32_t(2)); }); (num(t152382) * num(({ const Value t152380 = get(K2_65740, NM(500), SITE(92213)); ({ const Value t152381[] = {get(i_65741, NM(103), SITE(92214)), Value(function(w10113, "", 1, {}, 2))}; invoke(t152380, NM(267), SITE(92215), t152381, uint32_t(2)); }); }))); }));
}
// function 46952
Value w10135(const Call& c) { (void)c;     Value e_65791 = c[0]; 
return Value((less(get(e_65791, NM(614), SITE(92277)), Value(255.0), 1) && less(get(e_65791, NM(614), SITE(92278)), Value(290.0), 0)));
}
// heather 48044
Value w10217(const Call& c) { (void)c;     Value i_66277 = c[0]; 
return Value(function(w10218, "", 1, {i_66277}, 2));
}
// boardsOf 49238
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66367 = c[0]; 
return (truthy(({ const Value t153890[] = {land2_66367}; call(G.countsDown_1483, undefined, t153890, uint32_t(1)); })) ? G.STROKES_1481 : G.ARROW_1482);
}
// tarAt 49337
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value w_66385 = c[0]; Value X_66386 = c[1]; Value side8_66387 = c[2]; 
return (less(side8_66387, Value(0.0), 0) ? ({ const Value t153908[] = {({ const Value t153909 = w_66385; ({ const Value t153910[] = {X_66386}; invoke(t153909, NM(497), SITE(93169), t153910, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153908, uint32_t(1)); }) : Value(35.6));
}
// pick2 50607
Value w10341(const Call& c) { (void)c;     Value list5_66633 = c[0]; Value r4_66634 = c[1]; 
double a2_66635 = (num(r4_66634) * num(({ const Value t154334 = list5_66633; ({ const Value t154335[] = {Value(function(w10342, "", 2, {}, 2)), Value(0.0)}; invoke(t154334, NM(132), SITE(93359), t154335, uint32_t(2)); }); })));
for (Walk t154336(list5_66633); t154336.next();) { Value e_66638 = t154336.now();
if (((a2_66635 = ({ double t154337 = a2_66635; (t154337 - num(element(e_66638, 1.0))); })) <= 0.0)) {
return e_66638;
}
}
return element(list5_66633, 0.0);
}
// function 51994
Value w10466(const Call& c) { (void)c;   const Value o_67185 = c.fn->held_()[0]; const Value v_67180 = c.fn->held_()[1];  Value q2_67190 = c[0]; 
return Value((((((!equal(q2_67190, o_67185) && less(get(q2_67190, NM(370), SITE(94980)), Value(0.0), 1)) && !truthy(get(q2_67190, NM(780), SITE(94981)))) && ({ Value t155851 = get(q2_67190, NM(296), SITE(94982)); less(t155851, Value((num(v_67180) - 2.5)), 0); })) && (std::fabs(({ Value t155852 = get(q2_67190, NM(103), SITE(94983)); (num(t155852) - num(get(o_67185, NM(103), SITE(94984)))); })) < 14.0)) && (std::fabs(({ Value t155853 = get(q2_67190, NM(81), SITE(94985)); (num(t155853) - num(get(o_67185, NM(81), SITE(94986)))); })) > 0.6)));
}
// function 52164
Value w10477(const Call& c) { (void)c;     Value e_67235 = c[0]; Value n3_67236 = c[1]; Value l_67237 = c[2]; 
Value off3_67238 = (truthy(n3_67236) ? element(get(element(l_67237, 0.0), NM(418), SITE(95129)), 0.0) : Value(0.0)); Value a2_67239 = add(off3_67238, get(e_67235, NM(166), SITE(95130))); Value b_67240 = add(off3_67238, get(e_67235, NM(158), SITE(95131)));
return made(SHAPE(1638), {Value((num(a2_67239) - num(b_67240))), Value((num(add(a2_67239, b_67240)) / 2.0))});
}
// when 53043
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67708 = c[0]; 
Value T6_67709 = get(self, NM(790), SITE(96172)); double d_67710 = ({ Value t157049 = get(o_67708, NM(103), SITE(96173)); (num(t157049) - num(get(T6_67709, NM(103), SITE(96174)))); }); double u_67711 = ({ Value t157051 = get(T6_67709, NM(296), SITE(96175)); (num(t157051) - ({ Value t157050 = get(o_67708, NM(296), SITE(96176)); (num(t157050) * num(get(o_67708, NM(370), SITE(96177)))); })); }); double L5_67712 = (num(({ Value t157052 = get(o_67708, NM(85), SITE(96178)); add(t157052, get(T6_67709, NM(85), SITE(96179))); })) / 2.0);
if ((std::fabs(d_67710) < L5_67712)) {
return listed({Value(0.0), Value(((u_67711 > 0.1) ? ((d_67710 + L5_67712) / u_67711) : 9.0))});
}
if (((d_67710 < 0.0) || (u_67711 < 0.1))) {
return null;
}
return listed({Value(((d_67710 - L5_67712) / u_67711)), Value(((d_67710 + L5_67712) / u_67711))});
}
// back 54082
Value w10631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68214 = c[0]; Value A3_68215 = c[1]; Value gap3_68216 = c[2]; Value v_68217 = c[3]; 
if (truthy(({ const Value t158674 = ({ const Value t158671 = ({ const Value t158670 = ({ const Value t158669 = ({ const Value t158667 = self; ({ const Value t158668[] = {o_68214}; invoke(t158667, NM(159), SITE(97893), t158668, uint32_t(1)); }); }); truthy(t158669) ? t158669 : Value(less(gap3_68216, Value(1.6), 1)); }); truthy(t158670) ? t158670 : Value(less(gap3_68216, Value((-1.5)), 0)); }); truthy(t158671) ? t158671 : Value(!less(get(A3_68215, NM(158), SITE(97894)), Value(1.5), 1)); }); truthy(t158674) ? t158674 : Value(({ Value t158673 = ({ const Value t158672 = get(o_68214, NM(3063), SITE(97895)); truthy(t158672) ? t158672 : Value(0.0); }); less(t158673, Value(G.BACK_1728), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68214, NM(3063), SITE(97896)), Value(0.0), 1)) {
({ const Value t158675 = get(self, NM(1972), SITE(97897)); const Value t158677 = get(t158675, NM(3047), SITE(97898)); const double t158678 = (num(t158677) + 1.0); set(t158675, NM(3047), Value(t158678), SITE(97899)); t158678; });
}
return Value(({ double t158679 = ((num(v_68217) * 1.15) - 0.3); Jmax(t158679, ((num(gap3_68216) - 1.6) * 2.5)); }));
}
// sane 54354
Value w10662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68318 = c[0]; Value s2_68319 = c[1]; 
Value v_68320 = ({ const Value t159023 = self; ({ const Value t159024[] = {o_68318, ({ const Value t159025 = get(self, NM(474), SITE(98200)); ({ const Value t159026[] = {s2_68319}; invoke(t159025, NM(81), SITE(98201), t159026, uint32_t(1)); }); })}; invoke(t159023, NM(1513), SITE(98202), t159024, uint32_t(2)); }); });
{ double q2_68321 = 1.0;
for (; ({ double t159030 = q2_68321; (t159030 < (6.0 + ({ double t159029 = (({ Value t159028 = v_68320; (num(t159028) * num(v_68320)); }) / 1.6); (t159029 / G.STEP_1638); }))); }); (q2_68321 = (q2_68321 + 1.0))) {
{
Value x_68322 = ({ const Value t159031 = self; ({ const Value t159032[] = {o_68318, ({ const Value t159033 = get(self, NM(474), SITE(98203)); ({ const Value t159034[] = {add(s2_68319, Value(({ double t159036 = ({ Value t159035 = get(o_68318, NM(370), SITE(98204)); (num(t159035) * q2_68321); }); (t159036 * G.STEP_1638); })))}; invoke(t159033, NM(81), SITE(98205), t159034, uint32_t(1)); }); })}; invoke(t159031, NM(1513), SITE(98206), t159032, uint32_t(2)); }); });
if (less(x_68322, v_68320, 0)) {
(void)(v_68320 = Value(({ Value t159039 = v_68320; Jmin(num(t159039), std::sqrt(({ double t159038 = (num(x_68322) * num(x_68322)); (t159038 + ({ double t159037 = (1.6 * (q2_68321 - 1.0)); (t159037 * G.STEP_1638); })); }))); })));
}
}
} }
return v_68320;
}
// near15 54550
Value w10682(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_68407 = c.fn->held_()[0];  Value x_68421 = c[0]; Value at19_68422 = c[1]; Value wide4_68423 = c[2]; 
return Value(((!equal(x_68421, o_68407) && !truthy(get(x_68421, NM(780), SITE(98513)))) && ({ double t159288 = std::fabs(({ Value t159287 = ({ const Value t159283 = get(self, NM(4), SITE(98514)); ({ const Value t159284[] = {get(x_68421, NM(103), SITE(98515)), get(x_68421, NM(81), SITE(98516)), get(x_68421, NM(370), SITE(98517))}; invoke(t159283, NM(493), SITE(98518), t159284, uint32_t(3)); }); }); (num(t159287) - num(({ const Value t159285 = get(self, NM(4), SITE(98519)); ({ const Value t159286[] = {get(o_68407, NM(103), SITE(98520)), at19_68422, get(o_68407, NM(370), SITE(98521))}; invoke(t159285, NM(493), SITE(98522), t159286, uint32_t(3)); }); }))); })); (t159288 < (num(wide4_68423) * 3.7)); })));
}
// function 55004
Value w10709(const Call& c) { (void)c;   const Value s2_68582 = c.fn->held_()[0];  Value o_68610 = c[0]; 
return Value((!truthy(get(o_68610, NM(780), SITE(100088))) && ({ Value t160455 = get(o_68610, NM(103), SITE(100089)); less(t160455, add(s2_68582, Value(450.0)), 1); })));
}
// lotus 56627
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value t_69464 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t161975[] = {t_69464}; call(G.sin3_1842, undefined, t161975, uint32_t(1)); }))))});
}
// gunup 56753
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_69552 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t162134[] = {Value((num(t_69552) * 70.0))}; call(G.sin3_1842, undefined, t162134, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 60411
Value w11037(const Call& c) { (void)c;     Value p_69807 = c[0]; 
return element(p_69807, 1.0);
}
// function 61426
Value w11160(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70236 = c.fn->held_()[0];  Value a2_70237 = c[0]; 
return ({ const Value t163449 = ({ const Value t163446 = ({ const Value t163443 = get(a2_70237, NM(664), SITE(101862)); !truthy(t163443) ? t163443 : Value(!truthy(get(a2_70237, NM(1135), SITE(101863)))); }); !truthy(t163446) ? t163446 : Value(less(({ const Value t163444[] = {Value(({ Value t163445 = get(a2_70237, NM(7), SITE(101864)); (num(t163445) - num(get(q2_70236, NM(7), SITE(101865)))); }))}; call(G.abs6_2049, undefined, t163444, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t163449) ? t163449 : Value(less(({ const Value t163447[] = {Value(({ Value t163448 = get(a2_70237, NM(493), SITE(101866)); (num(t163448) - num(get(q2_70236, NM(493), SITE(101867)))); }))}; call(G.abs6_2049, undefined, t163447, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 62937
Value w11268(const Call& c) { (void)c;     Value q2_70753 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70753, 0.0))), TX(523)));
}
// function 66274
Value w11343(const Call& c) { (void)c;   const Value Q6_71032 = c.fn->held_()[0];  Value a2_71040 = c[0]; Value i_71041 = c[1]; 
return ({ const Value t166453 = Value(function(w11344, "", 0, {a2_71040, Q6_71032, i_71041}, 0)); call(t166453, undefined, nullptr, uint32_t(0)); });
}
// function 66315
Value w11349(const Call& c) { (void)c;   const Value from4_71031 = c.fn->held_()[0];  Value a2_71050 = c[0]; 
return ({ const Value t166475 = a2_71050; ({ const Value t166476[] = {Value((equal(from4_71031, TX(13)) ? (-1.0) : 1.0))}; invoke(t166475, NM(143), SITE(104099), t166476, uint32_t(1)); }); });
}
// function 67738
static Sleeper g11364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71084 = c[0]; 
Value a2_71085 = ({ const Value t166554 = S44_71084; ({ const Value t166555[] = {TX(1131), TX(78)}; invoke(t166554, NM(1129), SITE(104171), t166555, uint32_t(2)); }); });
(void)({ const Value t166556 = TX(1074); set(a2_71085, NM(84), t166556, SITE(104172)); t166556; });
(void)(co_await Each{({ const Value t166557 = a2_71085; ({ const Value t166558[] = {get(S44_71084, NM(7), SITE(104173)), get(S44_71084, NM(493), SITE(104174))}; invoke(t166557, NM(1127), SITE(104175), t166558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166559 = a2_71085; ({ const Value t166560[] = {TX(1121), ({ const Value t166561 = S44_71084; ({ const Value t166562[] = {Value(14.0), Value(40.0)}; invoke(t166561, NM(126), SITE(104176), t166562, uint32_t(2)); }); })}; invoke(t166559, NM(1131), SITE(104177), t166560, uint32_t(2)); }); })});
if (truthy(({ const Value t166563 = S44_71084; ({ const Value t166564[] = {Value(0.4)}; invoke(t166563, NM(124), SITE(104178), t166564, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166565[] = {S44_71084, a2_71085, Value(8.0)}; call(G.idle_7497, undefined, t166565, uint32_t(3)); })});
}
(void)({ const Value t166566 = ({ 0.0; undefined; }); set(a2_71085, NM(84), t166566, SITE(104179)); t166566; });
if (truthy(({ const Value t166567 = S44_71084; ({ const Value t166568[] = {Value(0.5)}; invoke(t166567, NM(124), SITE(104180), t166568, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166569 = a2_71085; invoke(t166569, NM(715), SITE(104181), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t166570 = a2_71085; invoke(t166570, NM(143), SITE(104182), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68175
static Sleeper g11394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71188 = c.fn->held_()[0]; const Value S44_71184 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t167414 = d_71188; ({ const Value t167415[] = {add(element(get(S44_71184, NM(603), SITE(104795)), 1.0), Value(3.0)), get(S44_71184, NM(493), SITE(104796)), made(SHAPE(270), {Value(2.0)})}; invoke(t167414, NM(1127), SITE(104797), t167415, uint32_t(3)); }); })});
(void)({ const bool t167416 = true; set(d_71188, NM(1135), Value(t167416), SITE(104798)); t167416; });
co_return undefined;
}
Value w11394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68677
static Sleeper g11451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71336 = c[0]; 
Value a2_71337 = ({ const Value t168443 = S44_71336; ({ const Value t168444[] = {({ const Value t168445 = S44_71336; ({ const Value t168446[] = {TX(1119), TX(1342), TX(1363)}; invoke(t168445, NM(1128), SITE(105502), t168446, uint32_t(3)); }); })}; invoke(t168443, NM(1129), SITE(105503), t168444, uint32_t(1)); }); });
(void)({ const Value t168447 = TX(1436); set(a2_71337, NM(84), t168447, SITE(105504)); t168447; });
(void)(co_await Each{({ const Value t168448 = a2_71337; ({ const Value t168449[] = {get(S44_71336, NM(7), SITE(105505)), get(S44_71336, NM(493), SITE(105506)), made(SHAPE(270), {Value(1.0)})}; invoke(t168448, NM(1127), SITE(105507), t168449, uint32_t(3)); }); })});
Value f3_71338 = ({ const Value t168450 = S44_71336; ({ const Value t168451[] = {TX(1566), add(get(S44_71336, NM(7), SITE(105508)), Value(1.0)), get(S44_71336, NM(493), SITE(105509))}; invoke(t168450, NM(411), SITE(105510), t168451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168452 = a2_71337; ({ const Value t168453[] = {TX(117), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168452, NM(1131), SITE(105511), t168453, uint32_t(3)); }); })});
(void)({ const Value t168454 = S44_71336; ({ const Value t168455[] = {TX(1437), Value((-24.0)), a2_71337}; invoke(t168454, NM(1113), SITE(105512), t168455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168456 = a2_71337; ({ const Value t168457[] = {TX(1209), Value(3.0)}; invoke(t168456, NM(1131), SITE(105513), t168457, uint32_t(2)); }); })});
if (truthy(({ const Value t168458 = S44_71336; ({ const Value t168459[] = {Value(0.4)}; invoke(t168458, NM(124), SITE(105514), t168459, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168460 = a2_71337; ({ const Value t168461[] = {TX(1235), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168460, NM(1131), SITE(105515), t168461, uint32_t(3)); }); })});
}
(void)({ const Value t168462 = TX(1436); set(a2_71337, NM(84), t168462, SITE(105516)); t168462; });
(void)(co_await Each{({ const Value t168463 = a2_71337; invoke(t168463, NM(143), SITE(105517), nullptr, uint32_t(0)); })});
(void)({ const bool t168464 = true; set(f3_71338, NM(1135), Value(t168464), SITE(105518)); t168464; });
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 69731
Value w11495(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_71515 = c[0]; 
return element(l_71515, double(i32(({ Value t169096 = ({ const Value t169095 = self; invoke(t169095, NM(61), SITE(106039), nullptr, uint32_t(0)); }); (num(t169096) * num(lengthOf(l_71515, SITE(106040)))); })) | i32(0.0)));
}
// z 69881
Value w11517(const Call& c) { (void)c;   const Value g_71570 = c.fn->held_()[0];   
return Value(f11515(g_71570));
}
// front 69888
Value w11520(const Call& c) { (void)c; Value self = c.self;  const Value g_71570 = c.fn->held_()[0];   
return ({ Value t169226 = get(self, NM(7), SITE(106154)); add(t169226, Value(({ double t169225 = (num(get(g_71570, NM(85), SITE(106155))) / 2.0); (t169225 * num(({ const Value t169224 = get(g_71570, NM(370), SITE(106156)); truthy(t169224) ? t169224 : Value(1.0); }))); }))); });
}
// at19 70427
Value f11609(Value q2_71892, Box* x_71862, Value x12_71852, Box* z_71863, Value z1_71853) { Globals& G = *now_; 
return ({ Value t170204 = x_71862->v; add(t170204, Value(({ double t170203 = (num(x12_71852) - num(x_71862->v)); (t170203 * num(({ const Value t170200[] = {Value(({ double t170202 = (num(q2_71892) - num(z_71863->v)); (t170202 / ({ const double t170201 = (num(z1_71853) - num(z_71863->v)); truthy(t170201) ? t170201 : 0.000001; })); }))}; call(G.clamp7_2194, undefined, t170200, uint32_t(1)); }))); }))); });
}
// function 70446
Value w11614(const Call& c) { (void)c;     Value a2_71898 = c[0]; 
return ({ const Value t170220 = ({ const Value t170219 = get(a2_71898, NM(1184), SITE(107108)); !truthy(t170219) ? t170219 : Value(!truthy(get(a2_71898, NM(1135), SITE(107109)))); }); !truthy(t170220) ? t170220 : Value(less(get(a2_71898, NM(493), SITE(107110)), Value(24.95), 1)); });
}
// stone 70595
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71977 = c[0]; Value a2_71978 = c[1]; Value x_71979 = c[2]; Value y_71980 = c[3]; Value m3_71981 = c[4]; Value t_71982 = c[5]; Value line10_71983 = c[6]; 
Value P15_71984 = ({ const Value t170384[] = {K2_71977, a2_71978, x_71979, y_71980, m3_71981, line10_71983}; call(G.pen2_2212, undefined, t170384, uint32_t(6)); }); Value k_71985 = ({ const Value t170385 = get(a2_71978, NM(111), SITE(107242)); truthy(t170385) ? t170385 : Value(1.0); });
if (truthy(get(a2_71978, NM(66), SITE(107243)))) {
{
Value g_71986 = ({ const Value t170386 = get(K2_71977, NM(186), SITE(107244)); ({ const Value t170387[] = {x_71979, Value((num(y_71980) - (0.08 * num(m3_71981)))), Value(0.0), x_71979, Value((num(y_71980) - (0.08 * num(m3_71981)))), Value((0.9 * num(m3_71981)))}; invoke(t170386, NM(44), SITE(107245), t170387, uint32_t(6)); }); });
(void)({ const Value t170388 = g_71986; ({ const Value t170389[] = {Value(0.0), TX(11959)}; invoke(t170388, NM(45), SITE(107246), t170389, uint32_t(2)); }); });
(void)({ const Value t170390 = g_71986; ({ const Value t170391[] = {Value(1.0), TX(11960)}; invoke(t170390, NM(45), SITE(107247), t170391, uint32_t(2)); }); });
(void)({ const Value t170392 = g_71986; set(get(K2_71977, NM(186), SITE(107248)), NM(27), t170392, SITE(107249)); t170392; });
(void)({ const Value t170393 = get(K2_71977, NM(186), SITE(107250)); ({ const Value t170394[] = {Value((num(x_71979) - (0.9 * num(m3_71981)))), Value((num(y_71980) - num(m3_71981))), Value((1.8 * num(m3_71981))), Value((1.8 * num(m3_71981)))}; invoke(t170393, NM(46), SITE(107251), t170394, uint32_t(4)); }); });
}
}
(void)({ const Value t170395 = P15_71984; ({ const Value t170396[] = {listed({listed({Value(((-0.17) * num(k_71985))), Value(0.0)}), listed({Value(((-0.19) * num(k_71985))), Value(0.1)}), listed({Value(((-0.09) * num(k_71985))), Value(0.19)}), listed({Value((0.1 * num(k_71985))), Value(0.18)}), listed({Value((0.18 * num(k_71985))), Value(0.09)}), listed({Value((0.15 * num(k_71985))), Value(0.0)})}), (truthy(get(a2_71978, NM(66), SITE(107253))) ? TX(11961) : ({ const Value t170397[] = {({ const Value t170398 = get(a2_71978, NM(512), SITE(107252)); truthy(t170398) ? t170398 : TX(11962); })}; call(t_71982, undefined, t170397, uint32_t(1)); }))}; invoke(t170395, NM(581), SITE(107254), t170396, uint32_t(2)); }); });
return undefined;
}
// chair 70689
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72104 = c[0]; Value a2_72105 = c[1]; Value x_72106 = c[2]; Value y_72107 = c[3]; Value m3_72108 = c[4]; Value t_72109 = c[5]; Value line10_72110 = c[6]; 
Value P15_72111 = ({ const Value t170558[] = {K2_72104, a2_72105, x_72106, y_72107, m3_72108, line10_72110}; call(G.pen2_2212, undefined, t170558, uint32_t(6)); }); Value q2_72112 = ({ const Value t170559[] = {({ const Value t170560 = get(a2_72105, NM(512), SITE(107316)); truthy(t170560) ? t170560 : TX(11989); })}; call(t_72109, undefined, t170559, uint32_t(1)); });
(void)({ const Value t170561 = P15_72111; ({ const Value t170562[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72112, Value(0.06)}; invoke(t170561, NM(49), SITE(107317), t170562, uint32_t(3)); }); });
(void)({ const Value t170563 = P15_72111; ({ const Value t170564[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170565[] = {TX(851)}; call(t_72109, undefined, t170565, uint32_t(1)); }), Value(0.025)}; invoke(t170563, NM(49), SITE(107318), t170564, uint32_t(3)); }); });
(void)({ const Value t170566 = P15_72111; ({ const Value t170567[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t170568[] = {TX(851)}; call(t_72109, undefined, t170568, uint32_t(1)); }), Value(0.025)}; invoke(t170566, NM(49), SITE(107319), t170567, uint32_t(3)); }); });
return undefined;
}
// cone 70748
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72229 = c[0]; Value a2_72230 = c[1]; Value x_72231 = c[2]; Value y_72232 = c[3]; Value m3_72233 = c[4]; Value t_72234 = c[5]; Value line10_72235 = c[6]; 
return ({ const Value t170667 = ({ const Value t170666[] = {K2_72229, a2_72230, x_72231, y_72232, m3_72233, line10_72235}; call(G.pen2_2212, undefined, t170666, uint32_t(6)); }); ({ const Value t170668[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t170669[] = {TX(11994)}; call(t_72234, undefined, t170669, uint32_t(1)); })}; invoke(t170667, NM(581), SITE(107358), t170668, uint32_t(2)); }); });
}
// function 72175
Value w11737(const Call& c) { (void)c;   const Value w_72656 = c.fn->held_()[0]; const double s2_72662 = num(c.fn->held_()[1]);  Value d_72665 = c[0]; 
Value q3_72666 = ({ const Value t171800 = w_72656; ({ const Value t171801[] = {add(Value(s2_72662), d_72665)}; invoke(t171800, NM(497), SITE(108148), t171801, uint32_t(1)); }); });
return Value(((equal(get(q3_72666, NM(126), SITE(108149)), Value(1.0)) && equal(get(q3_72666, NM(302), SITE(108150)), Value(1.0))) && less(get(q3_72666, NM(1422), SITE(108151)), Value(0.1), 0)));
}
// herd 72240
Value w11746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72717 = c[0]; Value dt_72718 = c[1]; Value s2_72719 = c[2]; Value v_72720 = c[3]; Value len3_72721 = c[4]; Value cars6_72722 = c[5]; Value honk_72723 = c[6]; 
(void)({ const Value t171884 = g_72717; const Value t171886 = get(t171884, NM(174), SITE(108236)); const Value t171887 = add(t171886, dt_72718); set(t171884, NM(174), t171887, SITE(108237)); t171887; });
const Value t171888 = g_72717; needObject(t171888); Value K2_72724 = get(t171888, NM(1195), SITE(108238)); double d_72725 = ({ double t171890 = ({ Value t171889 = get(g_72717, NM(103), SITE(108239)); (num(t171889) - num(get(g_72717, NM(295), SITE(108240)))); }); (t171890 - num(add(s2_72719, Value((num(len3_72721) / 2.0))))); });
if ((((std::fabs(d_72725) < 60.0) && (std::fabs(num(v_72720)) < 4.0)) || less(get(g_72717, NM(174), SITE(108241)), Value(150.0), 1))) {
(void)({ const bool t171891 = true; set(g_72717, NM(2210), Value(t171891), SITE(108242)); t171891; });
}
if (truthy(({ const Value t171892 = honk_72723; !truthy(t171892) ? t171892 : Value((std::fabs((num(get(g_72717, NM(103), SITE(108243))) - num(s2_72719))) < 160.0)); }))) {
(void)({ const bool t171894 = ({ const bool t171893 = true; set(g_72717, NM(1224), Value(t171893), SITE(108244)); t171893; }); set(g_72717, NM(2210), Value(t171894), SITE(108245)); t171894; });
}
if (truthy(get(g_72717, NM(2210), SITE(108246)))) {
(void)({ const Value t171895 = g_72717; const Value t171897 = get(t171895, NM(2211), SITE(108247)); const Value t171898 = add(t171897, Value((num(dt_72718) * (truthy(({ const Value t171899 = get(g_72717, NM(1224), SITE(108249)); !truthy(t171899) ? t171899 : honk_72723; })) ? 3.0 : (truthy(get(g_72717, NM(1224), SITE(108248))) ? 1.6 : 1.0))))); set(t171895, NM(2211), t171898, SITE(108250)); t171898; });
}
Value soon2_72726 = Value(function(w11747, "soon2", 2, {s2_72719, v_72720, len3_72721, cars6_72722, self}, 2));
double left_72727 = 0.0; bool ours3_72728 = false; bool other2_72729 = false;
Value all6_72730 = get(g_72717, NM(117), SITE(108251));
for (Walk t171900(all6_72730); t171900.next();) { Value q2_72740 = t171900.now();
{
Value want_72741 = (equal(get(q2_72740, NM(1221), SITE(108257)), TX(11840)) ? get(q2_72740, NM(493), SITE(108252)) : ((equal(get(q2_72740, NM(1221), SITE(108255)), TX(3019)) || equal(get(q2_72740, NM(1221), SITE(108256)), TX(3559))) ? get(q2_72740, NM(143), SITE(108253)) : get(q2_72740, NM(1097), SITE(108254)))); double lane3_72742 = (({ double t171904 = std::fabs(({ Value t171903 = get(q2_72740, NM(493), SITE(108259)); (num(t171903) - G.OURS2_2238); })); (t171904 < G.CLEAR3_2241); }) ? 1.0 : (({ double t171902 = std::fabs(({ Value t171901 = get(q2_72740, NM(493), SITE(108258)); (num(t171901) - G.THEIRS2_2239); })); (t171902 < G.CLEAR3_2241); }) ? 2.0 : 0.0));
Value fast_72743 = Value(({ Value t171906 = get(K2_72724, NM(496), SITE(108260)); (num(t171906) * (truthy(({ const bool t171905 = equal(get(q2_72740, NM(1221), SITE(108261)), TX(3019)); !t171905 ? Value(t171905) : get(g_72717, NM(1224), SITE(108262)); })) ? 2.1 : 1.0)); })); Value goal_72744 = want_72741;
if (((equal(get(q2_72740, NM(1221), SITE(108263)), TX(11840)) && ({ Value t171907 = get(g_72717, NM(174), SITE(108264)); less(t171907, get(q2_72740, NM(81), SITE(108265)), 1); })) && !truthy(get(g_72717, NM(2210), SITE(108266))))) {
(void)({ const Value t171908 = TX(1794); set(q2_72740, NM(1221), t171908, SITE(108267)); t171908; });
}
if ((equal(get(q2_72740, NM(1221), SITE(108268)), TX(1794)) && (std::fabs(({ Value t171909 = get(q2_72740, NM(493), SITE(108269)); (num(t171909) - num(get(q2_72740, NM(1097), SITE(108270)))); })) < 0.15))) {
(void)({ const Value t171910 = TX(500); set(q2_72740, NM(1221), t171910, SITE(108271)); t171910; });
}
if (((({ Value t171911 = get(g_72717, NM(2211), SITE(108272)); less(t171911, get(q2_72740, NM(1127), SITE(108273)), 1); }) && !equal(get(q2_72740, NM(1221), SITE(108274)), TX(3559))) && (!equal(get(q2_72740, NM(1221), SITE(108275)), TX(11840)) || less(get(g_72717, NM(123), SITE(108276)), Value(0.0), 0)))) {
(void)({ const Value t171912 = TX(3019); set(q2_72740, NM(1221), t171912, SITE(108277)); t171912; });
}
if ((equal(get(q2_72740, NM(1221), SITE(108278)), TX(3019)) && (std::fabs(({ Value t171913 = get(q2_72740, NM(493), SITE(108279)); (num(t171913) - num(get(q2_72740, NM(143), SITE(108280)))); })) < 0.2))) {
(void)({ const Value t171914 = TX(3559); set(q2_72740, NM(1221), t171914, SITE(108281)); t171914; });
}
Value a2_72745 = (({ double t171917 = std::fabs(({ Value t171916 = get(q2_72740, NM(493), SITE(108283)); (num(t171916) - G.OURS2_2238); })); (t171917 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t171915[] = {get(q2_72740, NM(477), SITE(108282)), Value(true)}; call(soon2_72726, undefined, t171915, uint32_t(2)); }) : Value(99.0)); Value b_72746 = (({ double t171920 = std::fabs(({ Value t171919 = get(q2_72740, NM(493), SITE(108285)); (num(t171919) - G.THEIRS2_2239); })); (t171920 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t171918[] = {get(q2_72740, NM(477), SITE(108284)), Value(false)}; call(soon2_72726, undefined, t171918, uint32_t(2)); }) : Value(99.0));
(void)({ const double t171921 = 0.0; set(q2_72740, NM(3040), Value(t171921), SITE(108286)); t171921; });
if (truthy(({ const bool t171923 = (Jmin(num(a2_72745), num(b_72746)) < 2.4); !t171923 ? Value(t171923) : ({ const double t171922 = lane3_72742; truthy(t171922) ? Value(t171922) : get(q2_72740, NM(1220), SITE(108287)); }); }))) {
{
(void)({ const double t171924 = 1.0; set(q2_72740, NM(3040), Value(t171924), SITE(108288)); t171924; });
(void)(fast_72743 = get(K2_72724, NM(617), SITE(108289)));
if (!truthy(get(q2_72740, NM(1220), SITE(108290)))) {
{
double T6_72751 = Jmin(num(a2_72745), num(b_72746));
(void)({ const Value t171929 = element(({ const Value t171927 = listed({Value((({ double t171925 = G.OURS2_2238; (t171925 - G.CLEAR3_2241); }) - 0.6)), Value(G.MID2_2242), Value((({ double t171926 = G.THEIRS2_2239; (t171926 + G.CLEAR3_2241); }) + 0.5))}); ({ const Value t171928[] = {Value(function(w11750, "", 2, {q2_72740, a2_72745, b_72746, K2_72724, Value(T6_72751)}, 2))}; invoke(t171927, NM(78), SITE(108291), t171928, uint32_t(1)); }); }), 0.0); set(q2_72740, NM(428), t171929, SITE(108292)); t171929; });
}
}
(void)(goal_72744 = get(q2_72740, NM(428), SITE(108293)));
(void)({ const double t171930 = 1.6; set(q2_72740, NM(1220), Value(t171930), SITE(108294)); t171930; });
}
} else {
if (truthy(get(q2_72740, NM(1220), SITE(108295)))) {
(void)(goal_72744 = get(q2_72740, NM(493), SITE(108296)));
} else {
if (({ Value t171931 = goal_72744; !equal(t171931, get(q2_72740, NM(493), SITE(108297))); })) {
{
double into2_72756 = (({ Value t171932 = goal_72744; less(t171932, get(q2_72740, NM(493), SITE(108298)), 1); }) ? 1.0 : (-1.0)); double stop1_72757 = ({ double t171933 = G.OURS2_2238; (t171933 - (into2_72756 * (G.CLEAR3_2241 + 0.4))); }); double stop2_72758 = ({ double t171934 = G.THEIRS2_2239; (t171934 - (into2_72756 * (G.CLEAR3_2241 + 0.1))); });
if (!truthy(lane3_72742)) {
{
if (((((((num(get(q2_72740, NM(493), SITE(108299))) - stop1_72757) * into2_72756) <= 0.05) && (((num(goal_72744) - stop1_72757) * into2_72756) > 0.0)) && (std::fabs((num(get(q2_72740, NM(493), SITE(108300))) - stop1_72757)) < 0.5)) && less(({ const Value t171935[] = {get(q2_72740, NM(477), SITE(108301)), Value(true)}; call(soon2_72726, undefined, t171935, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72744 = get(q2_72740, NM(493), SITE(108302)));
}
if ((((into2_72756 < 0.0) && (std::fabs((num(get(q2_72740, NM(493), SITE(108303))) - stop2_72758)) < 0.5)) && less(({ const Value t171936[] = {get(q2_72740, NM(477), SITE(108304)), Value(false)}; call(soon2_72726, undefined, t171936, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72744 = get(q2_72740, NM(493), SITE(108305)));
}
}
}
}
}
}
}
(void)({ const double t171938 = Jmax(0.0, (num(({ const Value t171937 = get(q2_72740, NM(1220), SITE(108306)); truthy(t171937) ? t171937 : Value(0.0); })) - num(dt_72718))); set(q2_72740, NM(1220), Value(t171938), SITE(108307)); t171938; });
double dz_72747 = ({ Value t171939 = goal_72744; (num(t171939) - num(get(q2_72740, NM(493), SITE(108308)))); }); double st6_72748 = Jmin(std::fabs(dz_72747), (({ Value t171940 = fast_72743; (num(t171940) * (truthy(get(q2_72740, NM(3040), SITE(108309))) ? 1.0 : 0.72)); }) * num(dt_72718)));
(void)({ const Value t171941 = q2_72740; const Value t171943 = get(t171941, NM(493), SITE(108310)); const Value t171944 = add(t171943, Value((Jsign(dz_72747) * st6_72748))); set(t171941, NM(493), t171944, SITE(108311)); t171944; });
bool on14_72749 = (st6_72748 > 0.00001);
if (on14_72749) {
{
double x_72759 = (truthy(get(q2_72740, NM(3040), SITE(108312))) ? (0.35 * st6_72748) : (0.9 * st6_72748));
(void)({ const Value t171945 = q2_72740; const Value t171947 = get(t171945, NM(477), SITE(108313)); const Value t171948 = add(t171947, Value((num(get(q2_72740, NM(370), SITE(108314))) * x_72759))); set(t171945, NM(477), t171948, SITE(108315)); t171948; });
(void)({ const Value t171949 = q2_72740; const Value t171951 = get(t171949, NM(302), SITE(108316)); const Value t171952 = add(t171951, Value((st6_72748 + x_72759))); set(t171949, NM(302), t171952, SITE(108317)); t171952; });
(void)({ const Value t171955 = ({ const Value t171954 = get(q2_72740, NM(3040), SITE(108318)); truthy(t171954) ? t171954 : ({ const Value t171953 = get(g_72717, NM(1224), SITE(108319)); !truthy(t171953) ? t171953 : get(K2_72724, NM(1222), SITE(108320)); }); }); set(q2_72740, NM(617), t171955, SITE(108321)); t171955; });
}
}
(void)({ const double t171957 = (truthy(({ const bool t171956 = on14_72749; !t171956 ? Value(t171956) : dt_72718; })) ? (st6_72748 / num(dt_72718)) : 0.0); set(q2_72740, NM(296), Value(t171957), SITE(108322)); t171957; });
(void)({ const bool t171958 = on14_72749; set(q2_72740, NM(220), Value(t171958), SITE(108323)); t171958; });
(void)({ const double t171961 = (truthy(get(q2_72740, NM(3040), SITE(108326))) ? Jmin(1.0, num(({ Value t171959 = get(q2_72740, NM(145), SITE(108324)); add(t171959, Value((num(dt_72718) * 7.0))); }))) : Jmax(0.0, ({ Value t171960 = get(q2_72740, NM(145), SITE(108325)); (num(t171960) - (num(dt_72718) * 4.0)); }))); set(q2_72740, NM(145), Value(t171961), SITE(108327)); t171961; });
if (!equal(get(q2_72740, NM(1221), SITE(108328)), TX(3559))) {
(left_72727 = (left_72727 + 1.0));
}

if (f11751(G.OURS2_2238, q2_72740)) {
(void)(ours3_72728 = true);
}
if (f11751(G.THEIRS2_2239, q2_72740)) {
(void)(other2_72729 = true);
}
}
}
if (truthy(get(g_72717, NM(1778), SITE(108329)))) {
{
Value m3_72761 = get(g_72717, NM(1778), SITE(108330)); double last4_72762 = (num(({ const Value t171962 = global(NM(14), SITE(108331)); ({ Arr* t171963 = array(1); spread(t171963, ({ const Value t171964 = all6_72730; ({ const Value t171965[] = {Value(function(w11752, "", 1, {}, 2))}; invoke(t171964, NM(16), SITE(108332), t171965, uint32_t(1)); }); })); const Value t171963r = invoke(t171962, NM(134), SITE(108333), t171963->a, uint32_t(t171963->n)); keep(t171963); t171963r; }); })) - 1.6); Value z_72763 = (truthy(get(g_72717, NM(2210), SITE(108338))) ? ({ const Value t171966[] = {Value((num(({ const Value t171967 = global(NM(14), SITE(108334)); ({ Arr* t171968 = array(1); spread(t171968, ({ const Value t171969 = all6_72730; ({ const Value t171970[] = {Value(function(w11753, "", 1, {}, 2))}; invoke(t171969, NM(16), SITE(108335), t171970, uint32_t(1)); }); })); const Value t171968r = invoke(t171967, NM(134), SITE(108336), t171968->a, uint32_t(t171968->n)); keep(t171968); t171968r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t171966, uint32_t(3)); }) : get(m3_72761, NM(493), SITE(108337))); Value zz_72764 = ((({ double t171971 = std::fabs((num(z_72763) - G.OURS2_2238)); (t171971 < G.CLEAR3_2241); }) && less(({ const Value t171972[] = {Value(last4_72762), Value(true)}; call(soon2_72726, undefined, t171972, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_72763); Value dz_72765 = ({ const Value t171973[] = {Value((num(zz_72764) - num(get(m3_72761, NM(493), SITE(108339))))), Value(((-3.0) * num(dt_72718))), Value((3.0 * num(dt_72718)))}; call(G.clamp4_264, undefined, t171973, uint32_t(3)); }); Value dx_72766 = ({ const Value t171974[] = {Value((last4_72762 - num(get(m3_72761, NM(477), SITE(108340))))), Value(((-1.4) * num(dt_72718))), Value((1.4 * num(dt_72718)))}; call(G.clamp4_264, undefined, t171974, uint32_t(3)); });
(void)({ const Value t171975 = m3_72761; const Value t171977 = get(t171975, NM(493), SITE(108341)); const Value t171978 = add(t171977, dz_72765); set(t171975, NM(493), t171978, SITE(108342)); t171978; });
(void)({ const Value t171979 = m3_72761; const Value t171981 = get(t171979, NM(477), SITE(108343)); const Value t171982 = add(t171981, dx_72766); set(t171979, NM(477), t171982, SITE(108344)); t171982; });
(void)({ const Value t171983 = m3_72761; const Value t171985 = get(t171983, NM(302), SITE(108345)); const Value t171986 = add(t171985, Value((std::fabs(num(dz_72765)) + std::fabs(num(dx_72766))))); set(t171983, NM(302), t171986, SITE(108346)); t171986; });
(void)({ const bool t171987 = ((std::fabs(num(dz_72765)) + std::fabs(num(dx_72766))) > (0.2 * num(dt_72718))); set(m3_72761, NM(220), Value(t171987), SITE(108347)); t171987; });
if ((std::fabs(({ Value t171988 = get(m3_72761, NM(493), SITE(108348)); (num(t171988) - G.OURS2_2238); })) < 1.8)) {
(void)(ours3_72728 = true);
}
}
}
(void)({ const double t171989 = left_72727; set(g_72717, NM(12), Value(t171989), SITE(108349)); t171989; });
(void)({ const bool t171990 = ours3_72728; set(g_72717, NM(491), Value(t171990), SITE(108350)); t171990; });
(void)({ const bool t171991 = other2_72729; set(g_72717, NM(1719), Value(t171991), SITE(108351)); t171991; });
if (!truthy(left_72727)) {
(void)({ const bool t171992 = true; set(g_72717, NM(735), Value(t171992), SITE(108352)); t171992; });
}
return undefined;
}
// net 72552
Value w11765(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2489;
}
// boxstand 72578
Value w11786(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2416;
}
// function 73193
Value w11879(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73242 = c.fn->held_()[0]; const Value s2_73240 = c.fn->held_()[1]; const Value ph_73238 = c.fn->held_()[2]; const Value s22_73241 = c.fn->held_()[3]; const Value W9_73236 = c.fn->held_()[4];  Value x_73243 = c[0]; Value y_73244 = c[1]; 
double X_73245 = (num(x_73243) - (num(lean6_73242) * (num(y_73244) - 0.5))); Value m3_73246 = ({ const Value t172712[] = {add(Value((X_73245 * 0.55)), s2_73240), Value(({ double t172713 = (num(y_73244) * 0.8); (t172713 + (num(ph_73238) * 0.05)); }))}; call(G.fb_2264, undefined, t172712, uint32_t(2)); }); Value f3_73247 = ({ const Value t172714[] = {add(Value((X_73245 * 1.6)), s22_73241), Value(({ double t172715 = (num(y_73244) * 2.6); (t172715 + (num(ph_73238) * 0.08)); }))}; call(G.fb_2264, undefined, t172714, uint32_t(2)); }); Value g_73248 = ({ const Value t172716[] = {add(Value((X_73245 * 4.2)), s2_73240), Value((num(y_73244) * 5.5))}; call(G.fb_2264, undefined, t172716, uint32_t(2)); }); double u_73249 = (((num(x_73243) / num(W9_73236)) - 0.5) * 2.0); double v_73250 = ((num(y_73244) - 0.48) * 2.0);
(void)(G.A_2266 = ({ const Value t172717[] = {Value(({ double t172719 = ({ double t172718 = (((0.62 - ((0.62 * u_73249) * u_73249)) - ((0.95 * v_73250) * v_73250)) + (1.05 * num(m3_73246))); (t172718 + (0.55 * num(f3_73247))); }); (t172719 + (0.22 * num(g_73248))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t172717, uint32_t(3)); }));
(void)(G.H3_2267 = Value(({ double t172720 = (0.1 * num(m3_73246)); (t172720 + (0.05 * num(f3_73247))); })));
(void)(G.O_2268 = Value(((0.42 - (0.25 * v_73250)) + (0.3 * num(f3_73247)))));
return undefined;
}
// function 73225
Value w11885(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73289 = c.fn->held_()[0]; const Value s1_73290 = c.fn->held_()[1]; const Value ph_73283 = c.fn->held_()[2]; const double ca_73286 = num(c.fn->held_()[3]); const double sa_73287 = num(c.fn->held_()[4]); const Value k_73288 = c.fn->held_()[5];  Value U2_73291 = c[0]; Value Z7_73292 = c[1]; Value lod_73293 = c[2]; 
Value m3_73294 = ({ const Value t172756[] = {add(Value((num(U2_73291) * 0.14)), s0_73289), ({ Value t172757 = add(Value((num(Z7_73292) * 0.14)), s1_73290); add(t172757, Value((num(ph_73283) * 0.004))); })}; call(G.fb_2264, undefined, t172756, uint32_t(2)); }); Value n3_73295 = ({ const Value t172758[] = {add(Value((num(U2_73291) * 0.8)), s1_73290), Value((num(Z7_73292) * 0.8))}; call(G.fb_2264, undefined, t172758, uint32_t(2)); }); double x_73296 = ({ double t172761 = ({ double t172760 = ({ double t172759 = (num(U2_73291) * ca_73286); (t172759 + (num(Z7_73292) * sa_73287)); }); (t172760 + (0.11 * num(m3_73294))); }); (t172761 + (0.02 * num(n3_73295))); }); double y_73297 = ({ double t172763 = ({ double t172762 = ((-num(U2_73291)) * sa_73287); (t172762 + (num(Z7_73292) * ca_73286)); }); (t172763 + (0.11 * num(m3_73294))); }); Value g_73298 = ({ const Value t172764[] = {add(Value(((x_73296 * num(k_73288)) * 0.15)), s0_73289), add(Value(((y_73297 * num(k_73288)) * 0.105)), s1_73290)}; call(G.wo_2265, undefined, t172764, uint32_t(2)); }); Value big4_73299 = ({ const Value t172765[] = {({ Value t172767 = ({ const Value t172766[] = {add(add(Value((num(U2_73291) * 0.15)), s1_73290), Value(0.3)), add(Value((num(Z7_73292) * 0.15)), s0_73289)}; call(G.fb_2264, undefined, t172766, uint32_t(2)); }); add(t172767, Value((0.22 * num(n3_73295)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t172765, uint32_t(3)); }); double q2_73300 = ({ double t172769 = ({ double t172768 = (num(g_73298) - 0.55); (t172768 + (0.2 * num(n3_73295))); }); (t172769 + (0.16 * (num(big4_73299) - 0.6))); });
(void)(G.A_2266 = Value((num(({ const Value t172770[] = {Value(0.5), ({ const Value t172771[] = {Value(q2_73300), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t172771, uint32_t(3)); }), lod_73293}; call(G.mix3_265, undefined, t172770, uint32_t(3)); })) * num(big4_73299))));
(void)(G.H3_2267 = Value((0.06 * q2_73300)));
(void)(G.O_2268 = Value((0.04 + ((0.62 * num(({ const Value t172772[] = {Value(q2_73300), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t172772, uint32_t(3)); }))) * num(lod_73293)))));
return undefined;
}
// bell2 73722
Value w11906(const Call& c) { (void)c;     Value x_73451 = c[0]; const Value t172963 = listOf(c[1]); Value m3_73452 = element(t172963, 0.0); Value w_73453 = element(t172963, 1.0); 
return Value(std::exp((-Jpow(((num(x_73451) - num(m3_73452)) / num(w_73453)), 2.0))));
}
// kept 74001
Value w11925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73538 = c[0]; 
Value q2_73539 = ({ const Value t173175 = get(self, NM(1309), SITE(108723)); ({ const Value t173176[] = {id_73538}; invoke(t173175, NM(75), SITE(108724), t173176, uint32_t(1)); }); });
return (truthy(({ const Value t173178 = q2_73539; !truthy(t173178) ? t173178 : Value(({ Value t173177 = get(q2_73539, NM(126), SITE(108725)); less(t173177, Value((num(get(self, NM(639), SITE(108726))) - 1.0)), 3); })); })) ? q2_73539 : null);
}
// when 75576
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73954 = c[0]; 
return Value(({ Value t174720 = ({ const Value t174719[] = {get(q2_73954, NM(268), SITE(110233)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t174719, uint32_t(3)); }); (num(t174720) * (1.0 - (0.7 * num(get(q2_73954, NM(489), SITE(110234)))))); }));
}
// garment 75763
Value w12028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74053 = c[0]; Value P15_74054 = c[1]; Value k_74055 = c[2]; Value t175006 = c[3]; if (t175006.undef()) t175006 = Value(0.0); Value f3_74056 = t175006; Value t175007 = c[4]; if (t175007.undef()) t175007 = Value(0.0); Value g_74057 = t175007; 
(void)({ const Value t175009 = ({ const Value t175008[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74055)}; call(P15_74054, undefined, t175008, uint32_t(1)); }); set(c2_74053, NM(27), t175009, SITE(110493)); t175009; });
(void)({ const Value t175010 = c2_74053; invoke(t175010, NM(119), SITE(110494), nullptr, uint32_t(0)); });
if ((equal(k_74055, Value(0.0)) || equal(k_74055, Value(4.0)))) {
{
double W9_74058 = (truthy(k_74055) ? 0.35 : 0.8); double H7_74059 = (truthy(k_74055) ? 0.9 : 1.3);
(void)({ const Value t175011 = c2_74053; ({ const Value t175012[] = {Value((-W9_74058)), Value(0.0)}; invoke(t175011, NM(326), SITE(110495), t175012, uint32_t(2)); }); });
(void)({ const Value t175013 = c2_74053; ({ const Value t175014[] = {Value(0.0), Value((0.06 * num(g_74057))), Value(W9_74058), Value(0.0)}; invoke(t175013, NM(327), SITE(110496), t175014, uint32_t(4)); }); });
(void)({ const Value t175015 = c2_74053; ({ const Value t175016[] = {Value((W9_74058 + (0.25 * num(f3_74056)))), Value(((-H7_74059) * 0.5)), Value((W9_74058 + (0.3 * num(g_74057)))), Value((-H7_74059))}; invoke(t175015, NM(327), SITE(110497), t175016, uint32_t(4)); }); });
(void)({ const Value t175017 = c2_74053; ({ const Value t175018[] = {Value(0.0), Value(((-H7_74059) + (0.2 * num(f3_74056)))), Value(((-W9_74058) + (0.3 * num(g_74057)))), Value(((-H7_74059) + (0.1 * num(f3_74056))))}; invoke(t175017, NM(327), SITE(110498), t175018, uint32_t(4)); }); });
(void)({ const Value t175019 = c2_74053; ({ const Value t175020[] = {Value(((-W9_74058) + (0.25 * num(f3_74056)))), Value(((-H7_74059) * 0.5)), Value((-W9_74058)), Value(0.0)}; invoke(t175019, NM(327), SITE(110499), t175020, uint32_t(4)); }); });
}
} else {
if (equal(k_74055, Value(1.0))) {
{
(void)({ const Value t175021 = c2_74053; ({ const Value t175022[] = {Value((-0.24)), Value(0.0)}; invoke(t175021, NM(326), SITE(110500), t175022, uint32_t(2)); }); });
(void)({ const Value t175023 = c2_74053; ({ const Value t175024[] = {Value(0.24), Value(0.0)}; invoke(t175023, NM(276), SITE(110501), t175024, uint32_t(2)); }); });
(void)({ const Value t175025 = c2_74053; ({ const Value t175026[] = {Value((0.62 + (0.1 * num(g_74057)))), Value(((-0.3) + (0.25 * num(f3_74056))))}; invoke(t175025, NM(276), SITE(110502), t175026, uint32_t(2)); }); });
(void)({ const Value t175027 = c2_74053; ({ const Value t175028[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74056))))}; invoke(t175027, NM(276), SITE(110503), t175028, uint32_t(2)); }); });
(void)({ const Value t175029 = c2_74053; ({ const Value t175030[] = {Value(0.26), Value((-0.24))}; invoke(t175029, NM(276), SITE(110504), t175030, uint32_t(2)); }); });
(void)({ const Value t175031 = c2_74053; ({ const Value t175032[] = {Value((0.3 + (0.1 * num(f3_74056)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74056)))), Value((-0.78))}; invoke(t175031, NM(327), SITE(110505), t175032, uint32_t(4)); }); });
(void)({ const Value t175033 = c2_74053; ({ const Value t175034[] = {Value(((-0.24) + (0.2 * num(f3_74056)))), Value((-0.76))}; invoke(t175033, NM(276), SITE(110506), t175034, uint32_t(2)); }); });
(void)({ const Value t175035 = c2_74053; ({ const Value t175036[] = {Value(((-0.28) + (0.1 * num(f3_74056)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175035, NM(327), SITE(110507), t175036, uint32_t(4)); }); });
(void)({ const Value t175037 = c2_74053; ({ const Value t175038[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74056))))}; invoke(t175037, NM(276), SITE(110508), t175038, uint32_t(2)); }); });
(void)({ const Value t175039 = c2_74053; ({ const Value t175040[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74056))))}; invoke(t175039, NM(276), SITE(110509), t175040, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175041 = c2_74053; ({ const Value t175042[] = {Value((-0.22)), Value(0.0)}; invoke(t175041, NM(326), SITE(110510), t175042, uint32_t(2)); }); });
(void)({ const Value t175043 = c2_74053; ({ const Value t175044[] = {Value(0.22), Value(0.0)}; invoke(t175043, NM(276), SITE(110511), t175044, uint32_t(2)); }); });
(void)({ const Value t175045 = c2_74053; ({ const Value t175046[] = {Value((0.3 + (0.15 * num(f3_74056)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74056)))), Value((-1.02))}; invoke(t175045, NM(327), SITE(110512), t175046, uint32_t(4)); }); });
(void)({ const Value t175047 = c2_74053; ({ const Value t175048[] = {Value((0.07 + (0.35 * num(f3_74056)))), Value((-1.02))}; invoke(t175047, NM(276), SITE(110513), t175048, uint32_t(2)); }); });
(void)({ const Value t175049 = c2_74053; ({ const Value t175050[] = {Value(0.0), Value((-0.34))}; invoke(t175049, NM(276), SITE(110514), t175050, uint32_t(2)); }); });
(void)({ const Value t175051 = c2_74053; ({ const Value t175052[] = {Value(((-0.09) + (0.35 * num(g_74057)))), Value((-1.0))}; invoke(t175051, NM(276), SITE(110515), t175052, uint32_t(2)); }); });
(void)({ const Value t175053 = c2_74053; ({ const Value t175054[] = {Value(((-0.26) + (0.35 * num(g_74057)))), Value((-0.98))}; invoke(t175053, NM(276), SITE(110516), t175054, uint32_t(2)); }); });
(void)({ const Value t175055 = c2_74053; ({ const Value t175056[] = {Value(((-0.26) + (0.1 * num(g_74057)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175055, NM(327), SITE(110517), t175056, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175057 = c2_74053; invoke(t175057, NM(277), SITE(110518), nullptr, uint32_t(0)); });
(void)({ const Value t175058 = c2_74053; invoke(t175058, NM(204), SITE(110519), nullptr, uint32_t(0)); });
(void)({ const Value t175059 = c2_74053; invoke(t175059, NM(291), SITE(110520), nullptr, uint32_t(0)); });
return undefined;
}
// shelter 76355
Value w12070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74265 = c[0]; Value out10_74266 = c[1]; 
const Value t175890 = K2_74265; needObject(t175890); Value here3_74267 = get(t175890, NM(501), SITE(111128)); Value time_74268 = get(t175890, NM(502), SITE(111129)); Value near15_74269 = get(t175890, NM(450), SITE(111130)); Value q2_74270 = ({ const Value t175893 = get(self, NM(806), SITE(111131)); truthy(t175893) ? t175893 : ({ const Value t175891 = self; ({ const Value t175892[] = {here3_74267}; invoke(t175891, NM(777), SITE(111132), t175892, uint32_t(1)); }); }); }); Value st6_74271 = ({ const Value t175894 = near15_74269; ({ const Value t175895[] = {Value(function(w12071, "", 1, {K2_74265}, 2))}; invoke(t175894, NM(208), SITE(111133), t175895, uint32_t(1)); }); }); double wet7_74272 = ({ Value t175896 = get(q2_74270, NM(489), SITE(111134)); Jmax(num(t175896), (0.8 * num(get(here3_74267, NM(1368), SITE(111135))))); });
(void)({ const Value t175899 = ({ const Value t175897 = get(self, NM(293), SITE(111136)); ({ const Value t175898[] = {Value(function(w12072, "", 1, {time_74268}, 2))}; invoke(t175897, NM(70), SITE(111137), t175898, uint32_t(1)); }); }); set(self, NM(293), t175899, SITE(111138)); t175899; });
if (truthy(({ const Value t175902 = ({ const Value t175900 = st6_74271; !truthy(t175900) ? t175900 : Value((wet7_74272 > 0.28)); }); !truthy(t175902) ? t175902 : Value(!({ Value t175901 = get(self, NM(3220), SITE(111139)); less(t175901, add(time_74268, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3220), SITE(111140)), time_74268, 1)) {
{
Value r4_74275 = get(self, NM(1383), SITE(111141)); bool first4_74276 = (({ Value t175903 = get(self, NM(3220), SITE(111142)); equal(t175903, ({ 0.0; undefined; })); }) || ((num(time_74268) - num(get(self, NM(3220), SITE(111143)))) > 60.0));
(void)({ const Value t175905 = ({ Value t175904 = add(time_74268, Value(7.0)); add(t175904, Value((26.0 * num(call(r4_74275, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3220), t175905, SITE(111144)); t175905; });
if ((!first4_74276 || less(call(r4_74275, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74277 = (less(call(r4_74275, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74278 = ({ Value t175910 = get(st6_74271, NM(103), SITE(111145)); add(t175910, ({ const Value t175909 = ({ Value t175907; t175907 = ({ const Value t175908 = get(get(get(self, NM(4), SITE(111146)), NM(104), SITE(111147)), NM(779), SITE(111148)); if (t175908.none()) goto L175906; get(t175908, NM(1073), SITE(111149)); }); L175906: t175907; }); !t175909.none() ? t175909 : Value(3.2); })); }); double edge7_74279 = ((side8_74277 < 0.0) ? (num(door5_74278) - num(get(K2_74265, NM(498), SITE(111150)))) : (num(get(K2_74265, NM(499), SITE(111151))) - num(door5_74278))); double a2_74280 = ({ double t175911 = (27.0 + (8.0 * num(call(r4_74275, undefined, nullptr, uint32_t(0))))); Jmax(t175911, ((edge7_74279 + 3.0) + (3.0 * num(call(r4_74275, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74280 < 75.0)) {
(void)({ const Value t175912 = get(self, NM(293), SITE(111152)); ({ const Value t175913[] = {made(SHAPE(1863), {door5_74278, time_74268, Value(side8_74277), Value((a2_74280 / 3.6)), Value(a2_74280), Value(double(i32((num(call(r4_74275, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74275, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t175912, NM(2), SITE(111153), t175913, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74271)) {
(void)({ const Value t175914 = ({ 0.0; undefined; }); set(self, NM(3220), t175914, SITE(111154)); t175914; });
}
}
for (Walk t175915(get(self, NM(293), SITE(111155))); t175915.next();) { Value e_74281 = t175915.now();
{
double v_74282 = 3.6; Value X_74283 = ({ Value t175918 = get(e_74281, NM(103), SITE(111156)); add(t175918, Value(({ Value t175917 = get(e_74281, NM(271), SITE(111157)); (num(t175917) * Jmax(0.0, ({ Value t175916 = get(e_74281, NM(60), SITE(111158)); (num(t175916) - (v_74282 * (num(time_74268) - num(get(e_74281, NM(1237), SITE(111159)))))); }))); }))); });
double left_74284 = ({ Value t175919 = get(e_74281, NM(790), SITE(111160)); (num(t175919) - (num(time_74268) - num(get(e_74281, NM(1237), SITE(111161))))); });
if ((left_74284 <= 0.0)) {
continue;
}
(void)({ const Value t175920 = out10_74266; ({ const Value t175921[] = {listed({get(e_74281, NM(493), SITE(111162)), Value(function(w12073, "", 0, {K2_74265, Value(left_74284), X_74283, e_74281, time_74268, here3_74267, self}, 2))})}; invoke(t175920, NM(2), SITE(111163), t175921, uint32_t(1)); }); });
}
}
return undefined;
}
// drops 77252
Value w12147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75003 = c[0]; Value A3_75004 = c[1]; 
const Value t177307 = K2_75003; needObject(t177307); Value c2_75005 = get(t177307, NM(186), SITE(112417)); Value box11_75006 = get(t177307, NM(476), SITE(112418)); Value t177308 = get(t177307, NM(4), SITE(112419)); if (t177308.undef()) t177308 = get(box11_75006, NM(4), SITE(112420)); Value w_75007 = t177308; Value css12_75008 = get(t177307, NM(555), SITE(112421)); Value mixc18_75009 = get(t177307, NM(556), SITE(112422)); Value L5_75010 = get(t177307, NM(207), SITE(112423)); Value here3_75011 = get(t177307, NM(501), SITE(112424)); Value f3_75012 = get(t177307, NM(116), SITE(112425)); Value dz_75013 = get(t177307, NM(587), SITE(112426)); Value vel_75014 = get(t177307, NM(1519), SITE(112427)); Value WHITE36_75015 = get(t177307, NM(1225), SITE(112428)); Value LAMP11_75016 = get(t177307, NM(1443), SITE(112429)); Value PX_75017 = get(t177307, NM(592), SITE(112430)); Value PY_75018 = get(t177307, NM(593), SITE(112431)); Value world_75019 = get(t177307, NM(500), SITE(112432)); Value time_75020 = get(t177307, NM(502), SITE(112433)); Value v_75021 = get(t177307, NM(296), SITE(112434)); Value r4_75022 = get(here3_75011, NM(489), SITE(112435)); Value q2_75023 = get(here3_75011, NM(1102), SITE(112436)); Value W_2_75024 = get(box11_75006, NM(4), SITE(112437)); Value H7_75025 = get(box11_75006, NM(140), SITE(112438)); double big4_75026 = ({ double t177309 = std::sqrt(((num(W_2_75024) * num(H7_75025)) / 100000.0)); (t177309 * num(get(self, NM(802), SITE(112439)))); });
(void)({ w_75007; undefined; });
(void)({ v_75021; undefined; });
Value own9_75027 = ({ const Value t177310 = get(get(K2_75003, NM(268), SITE(112440)), NM(296), SITE(112441)); truthy(t177310) ? t177310 : Value(0.0); }); Value speed_75028 = ({ Value t177313 = ({ const Value t177311 = self; ({ const Value t177312[] = {own9_75027}; invoke(t177311, NM(446), SITE(112442), t177312, uint32_t(1)); }); }); add(t177313, get(here3_75011, NM(578), SITE(112443))); }); double climb_75029 = (num(own9_75027) * num(({ const Value t177314 = get(here3_75011, NM(674), SITE(112444)); truthy(t177314) ? t177314 : Value(0.0); }))); Value sky3_75030 = ({ const Value t177315 = self; ({ const Value t177316[] = {K2_75003}; invoke(t177315, NM(3233), SITE(112445), t177316, uint32_t(1)); }); });
(void)({ vel_75014; undefined; });
(void)({ W_2_75024; undefined; });
if (less(q2_75023, Value(0.97), 0)) {
{
double a2_75034 = (num(r4_75022) * (1.0 - num(q2_75023))); double fall3_75035 = 8.5; Value expo_75036 = ({ const Value t177319 = ({ const Value t177317[] = {Value((1.15 * num(({ const Value t177318 = get(self, NM(1164), SITE(112446)); truthy(t177318) ? t177318 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t177317, uint32_t(3)); }); set(self, NM(3234), t177319, SITE(112447)); t177319; });
for (Walk t177320(listed({listed({Value(((40.0 + (200.0 * a2_75034)) * big4_75026)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75034)) * big4_75026) * num(({ const Value t177322[] = {Value(a2_75034), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t177322, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75034))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75034)) * big4_75026) * num(({ const Value t177323[] = {Value(a2_75034), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177323, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75034))), Value(1.3)})})); t177320.next();) { const Value t177321 = listOf(t177320.now()); Value n4_75039 = element(t177321, 0.0); Value z0_75040 = element(t177321, 1.0); Value z1_75041 = element(t177321, 2.0); Value al_75042 = element(t177321, 3.0); Value lw_75043 = element(t177321, 4.0);
{
(void)({ const Value t177324 = c2_75005; invoke(t177324, NM(119), SITE(112448), nullptr, uint32_t(0)); });
double N8_75044 = Jround((num(n4_75039) * num(({ const Value t177325 = sky3_75030; ({ const Value t177326[] = {Value((num(add(z0_75040, z1_75041)) / 2.0))}; invoke(t177325, NM(147), SITE(112449), t177326, uint32_t(1)); }); }))));
{ double i_75045 = 0.0;
for (; (i_75045 < N8_75044); (i_75045 = (i_75045 + 1.0))) {
{
double k_75046 = (0.78 + (0.44 * num(({ const Value t177328[] = {Value(14.0), Value(i_75045), z0_75040}; call(G.hash_268, undefined, t177328, uint32_t(3)); })))); Value p_75047 = ({ const Value t177329 = sky3_75030; ({ const Value t177330[] = {add(z0_75040, Value(({ double t177332 = (num(z1_75041) - num(z0_75040)); (t177332 * num(({ const Value t177331[] = {Value(12.0), Value(i_75045), z0_75040}; call(G.hash_268, undefined, t177331, uint32_t(3)); }))); }))), ({ const Value t177333[] = {Value(13.0), Value(i_75045), z0_75040}; call(G.hash_268, undefined, t177333, uint32_t(3)); }), add(Value((i_75045 * 200.0)), z0_75040), Value(k_75046), Value(0.0), Value(0.0)}; invoke(t177329, NM(81), SITE(112450), t177330, uint32_t(6)); }); });
if (!truthy(p_75047)) {
continue;
}
double dx_75048 = ({ double t177334 = (num(speed_75028) * num(expo_75036)); (t177334 * num(get(p_75047, NM(302), SITE(112451)))); }); double dy_75049 = ({ double t177335 = (((fall3_75035 * k_75046) + climb_75029) * num(expo_75036)); (t177335 * num(get(p_75047, NM(302), SITE(112452)))); }); Value q3_75050 = ({ const Value t177336[] = {Value(dx_75048), Value(dy_75049), Value(84.0)}; call(G.cut2_2388, undefined, t177336, uint32_t(3)); });
(void)({ const Value t177337 = c2_75005; ({ const Value t177338[] = {get(p_75047, NM(7), SITE(112453)), get(p_75047, NM(8), SITE(112454))}; invoke(t177337, NM(326), SITE(112455), t177338, uint32_t(2)); }); });
(void)({ const Value t177339 = c2_75005; ({ const Value t177340[] = {({ Value t177341 = get(p_75047, NM(7), SITE(112456)); add(t177341, Value((dx_75048 * num(q3_75050)))); }), Value(({ Value t177342 = get(p_75047, NM(8), SITE(112457)); (num(t177342) - (dy_75049 * num(q3_75050))); }))}; invoke(t177339, NM(276), SITE(112458), t177340, uint32_t(2)); }); });
}
} }
(void)({ const Value t177345 = ({ const Value t177343[] = {({ const Value t177344[] = {get(L5_75010, NM(49), SITE(112459)), WHITE36_75015, Value(0.4)}; call(mixc18_75009, undefined, t177344, uint32_t(3)); }), Value((num(al_75042) * (0.65 + (0.5 * a2_75034))))}; call(css12_75008, undefined, t177343, uint32_t(2)); }); set(c2_75005, NM(289), t177345, SITE(112460)); t177345; });
(void)({ const Value t177346 = lw_75043; set(c2_75005, NM(290), t177346, SITE(112461)); t177346; });
(void)({ const Value t177347 = c2_75005; invoke(t177347, NM(291), SITE(112462), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75004, NM(197), SITE(112463)), Value(0.02), 1) && less(get(L5_75010, NM(65), SITE(112464)), Value(0.02), 1))) {
{
double n4_75051 = Jround((230.0 * a2_75034)); Value X_75052 = ({ Value t177348 = get(K2_75003, NM(1062), SITE(112465)); add(t177348, Value((num(get(A3_75004, NM(85), SITE(112466))) * 0.5))); }); double G22_75053 = 22.0; double U2_75054 = 3.2;
(void)({ const Value t177349 = c2_75005; invoke(t177349, NM(119), SITE(112467), nullptr, uint32_t(0)); });
{ double i_75055 = 0.0;
for (; (i_75055 < n4_75051); (i_75055 = (i_75055 + 1.0))) {
{
const Value t177353 = listOf(({ const Value t177351[] = {({ const Value t177352[] = {Value(15.0), Value(i_75055)}; call(G.hash_268, undefined, t177352, uint32_t(2)); }), Value(G22_75053), add(get(self, NM(1300), SITE(112468)), X_75052)}; call(G.pass_2386, undefined, t177351, uint32_t(3)); })); Value d_75056 = element(t177353, 0.0); Value j_75057 = element(t177353, 1.0); double k_75058 = (0.78 + (0.44 * num(({ const Value t177354[] = {Value(16.0), Value(i_75055)}; call(G.hash_268, undefined, t177354, uint32_t(2)); })))); const Value t177357 = listOf(({ const Value t177355[] = {({ const Value t177356[] = {Value(17.0), Value(i_75055), j_75057}; call(G.hash_268, undefined, t177356, uint32_t(3)); }), Value(U2_75054), Value((num(get(self, NM(1796), SITE(112469))) * k_75058))}; call(G.pass_2386, undefined, t177355, uint32_t(3)); })); Value u_75059 = element(t177357, 0.0);
if (((less(d_75056, Value(0.3), 0) || ({ Value t177360 = ({ const Value t177358[] = {Value(19.0), Value(i_75055)}; call(G.hash_268, undefined, t177358, uint32_t(2)); }); less(t177360, ({ const Value t177359[] = {d_75056, Value(5.0), Value(G22_75053)}; call(G.ease_267, undefined, t177359, uint32_t(3)); }), 0); })) || less(u_75059, Value((0.7 + (0.1 * num(d_75056)))), 1))) {
continue;
}
Value z_75060 = ({ Value t177362 = get(A3_75004, NM(1518), SITE(112470)); add(t177362, Value((3.0 * (num(({ const Value t177361[] = {Value(18.0), Value(i_75055)}; call(G.hash_268, undefined, t177361, uint32_t(2)); })) - 0.5)))); }); double m3_75061 = (num(f3_75012) / num(add(z_75060, dz_75013))); Value x_75062 = ({ const Value t177363[] = {add(X_75052, d_75056), z_75060}; call(PX_75017, undefined, t177363, uint32_t(2)); }); Value y_75063 = ({ const Value t177364[] = {add(({ const Value t177365 = world_75019; ({ const Value t177366[] = {add(X_75052, d_75056)}; invoke(t177365, NM(42), SITE(112471), t177366, uint32_t(1)); }); }), u_75059), z_75060}; call(PY_75018, undefined, t177364, uint32_t(2)); }); double dx_75064 = ((num(speed_75028) * 0.014) * m3_75061); double dy_75065 = (((fall3_75035 * k_75058) * 0.014) * m3_75061); Value q3_75066 = ({ const Value t177367[] = {Value(dx_75064), Value(dy_75065), Value(15.0)}; call(G.cut2_2388, undefined, t177367, uint32_t(3)); });
(void)({ const Value t177368 = c2_75005; ({ const Value t177369[] = {x_75062, y_75063}; invoke(t177368, NM(326), SITE(112472), t177369, uint32_t(2)); }); });
(void)({ const Value t177370 = c2_75005; ({ const Value t177371[] = {add(x_75062, Value((dx_75064 * num(q3_75066)))), Value((num(y_75063) - (dy_75065 * num(q3_75066))))}; invoke(t177370, NM(276), SITE(112473), t177371, uint32_t(2)); }); });
}
} }
(void)({ const Value t177374 = ({ const Value t177372[] = {LAMP11_75016, Value(({ double t177373 = (0.5 * num(get(L5_75010, NM(65), SITE(112474)))); (t177373 * Jmin(1.0, num(get(A3_75004, NM(197), SITE(112475))))); }))}; call(css12_75008, undefined, t177372, uint32_t(2)); }); set(c2_75005, NM(289), t177374, SITE(112476)); t177374; });
(void)({ const double t177375 = 1.0; set(c2_75005, NM(290), Value(t177375), SITE(112477)); t177375; });
(void)({ const Value t177376 = c2_75005; invoke(t177376, NM(291), SITE(112478), nullptr, uint32_t(0)); });
}
}
double P15_75037 = (((num(w_75007) * 62.0) / num(f3_75012)) + 6.0); double n3_75038 = Jround((((74.0 * a2_75034) * big4_75026) * Jmax(1.0, (P15_75037 / ({ Value t177377 = get(K2_75003, NM(499), SITE(112479)); (num(t177377) - num(get(K2_75003, NM(498), SITE(112480)))); })))));
if ((n3_75038 > 2.0)) {
{
(void)({ const Value t177378 = c2_75005; invoke(t177378, NM(119), SITE(112481), nullptr, uint32_t(0)); });
{ double i_75067 = 0.0;
for (; (i_75067 < n3_75038); (i_75067 = (i_75067 + 1.0))) {
{
Value u_75068 = ({ double t177381 = (num(time_75020) * 7.0); add(Value(t177381), ({ const Value t177380[] = {Value(18.0), Value(i_75067)}; call(G.hash_268, undefined, t177380, uint32_t(2)); })); }); double j_75069 = std::floor(num(u_75068)); double e_75070 = (num(u_75068) - j_75069); double z_75071 = (27.0 + (8.4 * num(({ const Value t177382[] = {Value(19.0), Value(i_75067), Value(j_75069)}; call(G.hash_268, undefined, t177382, uint32_t(3)); })))); Value X_75072 = ({ Value t177385 = get(K2_75003, NM(498), SITE(112482)); add(t177385, Value(Jmod((Jmod(({ double t177384 = (num(({ const Value t177383[] = {Value(20.0), Value(i_75067), Value(j_75069)}; call(G.hash_268, undefined, t177383, uint32_t(3)); })) * P15_75037); (t177384 - num(get(K2_75003, NM(498), SITE(112483)))); }), P15_75037) + P15_75037), P15_75037))); }); Value x_75073 = ({ const Value t177386[] = {X_75072, Value(z_75071)}; call(PX_75017, undefined, t177386, uint32_t(2)); }); Value y_75074 = (truthy(get(K2_75003, NM(175), SITE(112487))) ? ({ const Value t177387[] = {element(get(K2_75003, NM(175), SITE(112484)), 1.0), element(get(K2_75003, NM(175), SITE(112485)), 0.0), Value(((z_75071 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t177387, uint32_t(3)); }) : ({ const Value t177388[] = {({ const Value t177389 = world_75019; ({ const Value t177390[] = {X_75072}; invoke(t177389, NM(42), SITE(112486), t177390, uint32_t(1)); }); }), Value(z_75071)}; call(PY_75018, undefined, t177388, uint32_t(2)); }));
(void)({ const Value t177391 = c2_75005; ({ const Value t177392[] = {Value((num(x_75073) - (1.6 * e_75070))), Value((num(y_75074) - (1.8 * e_75070)))}; invoke(t177391, NM(326), SITE(112488), t177392, uint32_t(2)); }); });
(void)({ const Value t177393 = c2_75005; ({ const Value t177394[] = {Value((num(x_75073) - 0.4)), y_75074}; invoke(t177393, NM(276), SITE(112489), t177394, uint32_t(2)); }); });
(void)({ const Value t177395 = c2_75005; ({ const Value t177396[] = {add(x_75073, Value((1.6 * e_75070))), Value((num(y_75074) - (1.8 * e_75070)))}; invoke(t177395, NM(276), SITE(112490), t177396, uint32_t(2)); }); });
}
} }
(void)({ const Value t177399 = ({ const Value t177397[] = {({ const Value t177398[] = {get(L5_75010, NM(49), SITE(112491)), WHITE36_75015, Value(0.5)}; call(mixc18_75009, undefined, t177398, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75034))))}; call(css12_75008, undefined, t177397, uint32_t(2)); }); set(c2_75005, NM(289), t177399, SITE(112492)); t177399; });
(void)({ const double t177400 = 0.7; set(c2_75005, NM(290), Value(t177400), SITE(112493)); t177400; });
(void)({ const Value t177401 = c2_75005; invoke(t177401, NM(291), SITE(112494), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75023, Value(0.03), 1)) {
{
double a2_75075 = (num(r4_75022) * num(q2_75023)); Value st6_75076 = get(here3_75011, NM(1278), SITE(112495)); Value expo_75077 = ({ const Value t177404 = ({ const Value t177402[] = {Value((1.05 * num(({ const Value t177403 = get(self, NM(1164), SITE(112496)); truthy(t177403) ? t177403 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75076)))), Value(0.036)}; call(G.clamp4_264, undefined, t177402, uint32_t(3)); }); set(self, NM(3234), t177404, SITE(112497)); t177404; }); double fall3_75078 = (less(q2_75023, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75023)) * num(st6_75076))) : 8.5);
Value snow2_75079 = ({ const Value t177405[] = {({ const Value t177406[] = {get(L5_75010, NM(579), SITE(112498)), WHITE36_75015, Value(0.5)}; call(mixc18_75009, undefined, t177406, uint32_t(3)); }), WHITE36_75015, Value((0.3 + (0.5 * num(get(L5_75010, NM(576), SITE(112499))))))}; call(mixc18_75009, undefined, t177405, uint32_t(3)); }); double lit8_75080 = (0.55 + (0.45 * Jmax(num(get(L5_75010, NM(576), SITE(112500))), 0.4)));
(void)({ const Value t177407 = TX(225); set(c2_75005, NM(325), t177407, SITE(112501)); t177407; });
for (Walk t177408(listed({listed({Value(((60.0 + (270.0 * a2_75075)) * big4_75026)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75075)) * big4_75026)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75075)) * big4_75026)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t177408.next();) { const Value t177409 = listOf(t177408.now()); Value n3_75081 = element(t177409, 0.0); Value z0_75082 = element(t177409, 1.0); Value z1_75083 = element(t177409, 2.0); Value size2_75084 = element(t177409, 3.0); Value al_75085 = element(t177409, 4.0);
{
double N8_75086 = Jround((num(n3_75081) * num(({ const Value t177410 = sky3_75030; ({ const Value t177411[] = {Value((num(add(z0_75082, z1_75083)) / 2.0))}; invoke(t177410, NM(147), SITE(112502), t177411, uint32_t(1)); }); })))); double len3_75087 = ({ double t177412 = ((Jhypot(num(speed_75028), (fall3_75078 + climb_75029)) * num(expo_75077)) * num(f3_75012)); (t177412 / num(add(Value((num(add(z0_75082, z1_75083)) / 2.0)), dz_75013))); });
{ double e_75088 = 0.0;
for (; (e_75088 < 3.0); (e_75088 = (e_75088 + 1.0))) {
{
double w2_75089 = (num(size2_75084) * num(({ Value t177414 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t177414, e_75088); })));
(void)({ const Value t177415 = c2_75005; invoke(t177415, NM(119), SITE(112503), nullptr, uint32_t(0)); });
{ double i_75090 = e_75088;
for (; (i_75090 < N8_75086); (void)(i_75090 = (i_75090 + 3.0))) {
{
Value k_75091 = ({ Value t177419 = ({ Value t177417 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t177417, e_75088); }); add(t177419, Value((0.2 * (num(({ const Value t177418[] = {Value(35.0), Value(i_75090)}; call(G.hash_268, undefined, t177418, uint32_t(2)); })) - 0.5)))); }); Value p_75092 = ({ const Value t177420 = sky3_75030; ({ const Value t177421[] = {add(z0_75082, Value(({ double t177423 = (num(z1_75083) - num(z0_75082)); (t177423 * num(({ const Value t177422[] = {Value(32.0), Value(i_75090), z0_75082}; call(G.hash_268, undefined, t177422, uint32_t(3)); }))); }))), ({ const Value t177424[] = {Value(33.0), Value(i_75090), z0_75082}; call(G.hash_268, undefined, t177424, uint32_t(3)); }), add(add(Value((i_75090 * 200.0)), z0_75082), Value(7.0)), k_75091, Value((std::sin(({ double t177426 = (num(time_75020) * (0.8 + (0.6 * num(({ const Value t177425[] = {Value(36.0), Value(i_75090)}; call(G.hash_268, undefined, t177425, uint32_t(2)); }))))); (t177426 + i_75090); })) * 0.5)), Value((std::sin(({ double t177428 = (num(time_75020) * (0.7 + (0.5 * num(({ const Value t177427[] = {Value(37.0), Value(i_75090)}; call(G.hash_268, undefined, t177427, uint32_t(2)); }))))); (t177428 + (i_75090 * 1.7)); })) * 0.3))}; invoke(t177420, NM(81), SITE(112504), t177421, uint32_t(6)); }); });
if (!truthy(p_75092)) {
continue;
}
double dx_75093 = ({ double t177429 = (num(speed_75028) * num(expo_75077)); (t177429 * num(get(p_75092, NM(302), SITE(112505)))); }); double dy_75094 = ({ double t177430 = (((fall3_75078 * num(k_75091)) + climb_75029) * num(expo_75077)); (t177430 * num(get(p_75092, NM(302), SITE(112506)))); }); Value l_75095 = ({ const Value t177431[] = {Value(dx_75093), Value(dy_75094), Value(42.0)}; call(G.cut2_2388, undefined, t177431, uint32_t(3)); });
(void)({ const Value t177432 = c2_75005; ({ const Value t177433[] = {Value((num(get(p_75092, NM(7), SITE(112507))) - 0.01)), get(p_75092, NM(8), SITE(112508))}; invoke(t177432, NM(326), SITE(112509), t177433, uint32_t(2)); }); });
(void)({ const Value t177434 = c2_75005; ({ const Value t177435[] = {({ Value t177436 = get(p_75092, NM(7), SITE(112510)); add(t177436, Value((dx_75093 * num(l_75095)))); }), Value(({ Value t177437 = get(p_75092, NM(8), SITE(112511)); (num(t177437) - (dy_75094 * num(l_75095))); }))}; invoke(t177434, NM(276), SITE(112512), t177435, uint32_t(2)); }); });
}
} }
(void)({ const Value t177440 = ({ const Value t177438[] = {snow2_75079, Value(({ double t177439 = (num(al_75085) * lit8_75080); (t177439 * f12148(w2_75089, len3_75087)); }))}; call(css12_75008, undefined, t177438, uint32_t(2)); }); set(c2_75005, NM(289), t177440, SITE(112513)); t177440; });
(void)({ const double t177441 = w2_75089; set(c2_75005, NM(290), Value(t177441), SITE(112514)); t177441; });
(void)({ const Value t177442 = c2_75005; invoke(t177442, NM(291), SITE(112515), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t177443 = TX(241); set(c2_75005, NM(325), t177443, SITE(112516)); t177443; });
if ((less(get(A3_75004, NM(197), SITE(112517)), Value(0.02), 1) && less(get(L5_75010, NM(65), SITE(112518)), Value(0.02), 1))) {
{
double n3_75096 = Jround((260.0 * a2_75075)); Value X0_75097 = ({ Value t177444 = get(K2_75003, NM(1062), SITE(112519)); add(t177444, Value((num(get(A3_75004, NM(85), SITE(112520))) * 0.5))); }); double G22_75098 = 26.0; double U2_75099 = 3.4; double trail2_75100 = ({ double t177445 = (num(speed_75028) * num(expo_75077)); (t177445 * num(get(A3_75004, NM(1062), SITE(112521)))); });
(void)({ const Value t177446 = TX(225); set(c2_75005, NM(325), t177446, SITE(112522)); t177446; });
for (Walk t177447(listed({Value(0.0), Value(1.0)})); t177447.next();) { Value far8_75101 = t177447.now();
{
(void)({ const Value t177448 = c2_75005; invoke(t177448, NM(119), SITE(112523), nullptr, uint32_t(0)); });
{ double i_75103 = 0.0;
for (; (i_75103 < n3_75096); (i_75103 = (i_75103 + 1.0))) {
{
const Value t177454 = listOf(({ const Value t177450[] = {({ const Value t177451[] = {Value(15.0), Value(i_75103)}; call(G.hash_268, undefined, t177451, uint32_t(2)); }), Value(G22_75098), add(Value(({ Value t177453 = get(self, NM(1300), SITE(112524)); (num(t177453) - (std::sin(({ double t177452 = (num(time_75020) * 1.1); (t177452 + i_75103); })) * 0.3)); })), X0_75097)}; call(G.pass_2386, undefined, t177450, uint32_t(3)); })); Value d_75104 = element(t177454, 0.0); Value j_75105 = element(t177454, 1.0);
if ((({ bool t177455 = less(d_75104, Value(11.0), 1); !(t177455 == !!truthy(far8_75101)); }) || less(d_75104, Value(0.3), 0))) {
continue;
}
if (({ Value t177458 = ({ const Value t177456[] = {Value(19.0), Value(i_75103)}; call(G.hash_268, undefined, t177456, uint32_t(2)); }); less(t177458, Value((0.5 * num(({ const Value t177457[] = {d_75104, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t177457, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75106 = (0.8 + (0.4 * num(({ const Value t177459[] = {Value(18.0), Value(i_75103)}; call(G.hash_268, undefined, t177459, uint32_t(2)); })))); const Value t177462 = listOf(({ const Value t177460[] = {({ const Value t177461[] = {Value(17.0), Value(i_75103), j_75105}; call(G.hash_268, undefined, t177461, uint32_t(3)); }), Value(U2_75099), Value((num(get(self, NM(1796), SITE(112525))) * k_75106))}; call(G.pass_2386, undefined, t177460, uint32_t(3)); })); Value u_75107 = element(t177462, 0.0);
if (less(u_75107, Value((0.75 + (0.1 * num(d_75104)))), 1)) {
continue;
}
Value z_75108 = ({ Value t177464 = get(A3_75004, NM(1518), SITE(112526)); add(t177464, Value((3.0 * (num(({ const Value t177463[] = {Value(16.0), Value(i_75103)}; call(G.hash_268, undefined, t177463, uint32_t(2)); })) - 0.5)))); }); double m3_75109 = (num(f3_75012) / num(add(z_75108, dz_75013))); Value x_75110 = ({ const Value t177465[] = {add(X0_75097, d_75104), z_75108}; call(PX_75017, undefined, t177465, uint32_t(2)); }); Value y_75111 = ({ const Value t177466[] = {add(({ const Value t177467 = world_75019; ({ const Value t177468[] = {add(X0_75097, d_75104)}; invoke(t177467, NM(42), SITE(112527), t177468, uint32_t(1)); }); }), u_75107), z_75108}; call(PY_75018, undefined, t177466, uint32_t(2)); });
double dx_75112 = ((num(speed_75028) * num(expo_75077)) * m3_75109); double dy_75113 = (((fall3_75078 * k_75106) * num(expo_75077)) * m3_75109); Value l_75114 = ({ const Value t177469[] = {Value(dx_75112), Value(dy_75113), Value(26.0)}; call(G.cut2_2388, undefined, t177469, uint32_t(3)); });
(void)({ const Value t177470 = c2_75005; ({ const Value t177471[] = {Value((num(x_75110) - 0.01)), y_75111}; invoke(t177470, NM(326), SITE(112528), t177471, uint32_t(2)); }); });
(void)({ const Value t177472 = c2_75005; ({ const Value t177473[] = {add(x_75110, Value((dx_75112 * num(l_75114)))), Value((num(y_75111) - (dy_75113 * num(l_75114))))}; invoke(t177472, NM(276), SITE(112529), t177473, uint32_t(2)); }); });
}
} }
double w2_75102 = (truthy(far8_75101) ? 0.8 : 1.15);
(void)({ const Value t177479 = ({ const Value t177474[] = {({ const Value t177475[] = {LAMP11_75016, WHITE36_75015, Value(0.35)}; call(mixc18_75009, undefined, t177475, uint32_t(3)); }), Value(({ double t177478 = ({ double t177477 = ({ double t177476 = (truthy(far8_75101) ? 0.55 : 0.95); (t177476 * num(get(L5_75010, NM(65), SITE(112530)))); }); (t177477 * Jmin(1.0, num(get(A3_75004, NM(197), SITE(112531))))); }); (t177478 * f12148(w2_75102, trail2_75100)); }))}; call(css12_75008, undefined, t177474, uint32_t(2)); }); set(c2_75005, NM(289), t177479, SITE(112532)); t177479; });
(void)({ const double t177480 = w2_75102; set(c2_75005, NM(290), Value(t177480), SITE(112533)); t177480; });
(void)({ const Value t177481 = c2_75005; invoke(t177481, NM(291), SITE(112534), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177482 = TX(241); set(c2_75005, NM(325), t177482, SITE(112535)); t177482; });
}
}
if (less(st6_75076, Value(0.25), 1)) {
{
Value col_75115 = ({ const Value t177483[] = {get(L5_75010, NM(579), SITE(112536)), WHITE36_75015, Value((0.35 * num(get(L5_75010, NM(576), SITE(112537)))))}; call(mixc18_75009, undefined, t177483, uint32_t(3)); }); double a22_75116 = (a2_75075 * num(({ const Value t177484[] = {st6_75076, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t177484, uint32_t(3)); })));
{ double i_75117 = 0.0;
for (; (i_75117 < 6.0); (i_75117 = (i_75117 + 1.0))) {
{
double G22_75118 = (70.0 + (40.0 * num(({ const Value t177486[] = {Value(43.0), Value(i_75117)}; call(G.hash_268, undefined, t177486, uint32_t(2)); })))); const Value t177490 = listOf(({ const Value t177487[] = {({ const Value t177488[] = {Value(42.0), Value(i_75117)}; call(G.hash_268, undefined, t177488, uint32_t(2)); }), Value(G22_75118), ({ Value t177489 = get(self, NM(103), SITE(112538)); add(t177489, get(self, NM(1300), SITE(112539))); })}; call(G.pass_2386, undefined, t177487, uint32_t(3)); })); Value d_75119 = element(t177490, 0.0); Value j_75120 = element(t177490, 1.0); double X_75121 = (num(d_75119) - (G22_75118 * 0.4)); double z_75122 = (24.0 + (18.0 * num(({ const Value t177491[] = {Value(41.0), Value(i_75117), j_75120}; call(G.hash_268, undefined, t177491, uint32_t(3)); })))); double m3_75123 = (num(f3_75012) / num(add(Value(z_75122), dz_75013))); Value q3_75124 = ({ const Value t177492[] = {Value(44.0), Value(i_75117), j_75120}; call(G.hash_268, undefined, t177492, uint32_t(3)); });
(void)({ Value t177496 = add(get(A3_75004, NM(1284), SITE(112540)), Value((X_75121 * m3_75123))); Value t177497 = ({ const Value t177493[] = {({ Value t177494 = add(get(here3_75011, NM(42), SITE(112541)), Value(0.3)); add(t177494, Value((0.5 * num(q3_75124)))); }), Value(z_75122)}; call(PY_75018, undefined, t177493, uint32_t(2)); }); double t177498 = ((7.0 + (11.0 * num(q3_75124))) * m3_75123); f2028(c2_75005, t177496, t177497, Value(t177498), Value(((0.6 + (0.8 * num(({ const Value t177495[] = {Value(45.0), Value(i_75117), j_75120}; call(G.hash_268, undefined, t177495, uint32_t(3)); })))) * m3_75123)), col_75115, Value((0.5 * a22_75116))); });
}
} }
}
}
}
}
return undefined;
}
// function 78296
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75651 = c[0]; 
return ({ const Value t178728[] = {p2_75651, made(SHAPE(1033), {TX(4217)})}; call(G.mug_2441, undefined, t178728, uint32_t(2)); });
}
// warbird 78524
Value w12280(const Call& c) { (void)c;     Value p_75710 = c[0]; Value G22_75711 = c[1]; Value t178854 = c[2]; if (t178854.undef()) t178854 = Value(0.0); Value pitch_75712 = t178854; Value t178855 = c[3]; if (t178855.undef()) t178855 = Value(0.0); Value j_75713 = t178855; Value t178856 = c[4]; if (t178856.undef()) t178856 = Value(object()); Value o_75714 = t178856; 
return ({ const Value t178857 = p_75710; ({ const Value t178858[] = {Value(0.0), get(G22_75711, NM(61), SITE(113359)), Value(function(w12281, "", 1, {G22_75711, j_75713, o_75714}, 2)), pitch_75712}; invoke(t178857, NM(664), SITE(113360), t178858, uint32_t(4)); }); });
}
// between 81489
Value w12467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76681 = c[0]; Value f3_76682 = c[1]; Value u_76683 = c[2]; 
double i_76684 = std::floor(num(u_76683)); Value r4_76685 = element(get(self, NM(855), SITE(114587)), n3_76681); Value a2_76686 = ({ Value t180810 = get(r4_76685, NM(140), SITE(114588)); element(t180810, ({ const Value t180808 = self; ({ const Value t180809[] = {n3_76681, f3_76682, Value(i_76684)}; invoke(t180808, NM(1494), SITE(114589), t180809, uint32_t(3)); }); })); }); Value b_76687 = ({ Value t180813 = get(r4_76685, NM(140), SITE(114590)); element(t180813, ({ const Value t180811 = self; ({ const Value t180812[] = {n3_76681, f3_76682, Value((i_76684 + 1.0))}; invoke(t180811, NM(1494), SITE(114591), t180812, uint32_t(3)); }); })); });
return add(a2_76686, Value(({ double t180814 = (num(b_76687) - num(a2_76686)); (t180814 * (num(u_76683) - i_76684)); })));
}
// over8 88124
Value w12662(const Call& c) { (void)c;     Value first4_77873 = c[0]; 
return Value(function(w12663, "", 9, {first4_77873}, 2));
}
// engadin 88284
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77968 = c[0]; Value x_77969 = c[1]; Value y_77970 = c[2]; Value m3_77971 = c[3]; Value o_77972 = c[4]; 
Value r4_77973 = Value(function(w12683, "r4", 1, {o_77972}, 2)); Value P15_77974 = f477(K2_77968, made(SHAPE(88), {x_77969, y_77970, m3_77971, ({ const Value t183860[] = {K2_77968}; call(G.near_1192, undefined, t183860, uint32_t(1)); }), get(K2_77968, NM(190), SITE(116422)), r4_77973}), undefined); Value w_77975 = get(o_77972, NM(4), SITE(116423)); double H7_77976 = (8.6 + (2.4 * num(f12683(Value(1.0), o_77972)))); Value wall6_77977 = ({ Value t183861 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t183861, double(i32((num(f12683(Value(2.0), o_77972)) * 4.0)) | i32(0.0))); }); Value dark5_77978 = ({ const Value t183862 = wall6_77977; ({ const Value t183863[] = {Value(function(w12684, "", 1, {}, 2))}; invoke(t183862, NM(16), SITE(116424), t183863, uint32_t(1)); }); }); double rise_77979 = (num(w_77975) * 0.2);
(void)({ const Value t183864 = P15_77974; ({ const Value t183865[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_77976)}), listed({Value((num(w_77975) / 2.0)), Value((H7_77976 + rise_77979))}), listed({w_77975, Value(H7_77976)}), listed({w_77975, Value((-0.3))})}), wall6_77977}; invoke(t183864, NM(562), SITE(116425), t183865, uint32_t(2)); }); });
if (less(m3_77971, Value(3.0), 1)) {
{
Value l_77985 = Value(array());
for (Walk t183866(listed({Value(0.35), Value((num(w_77975) - 1.25))})); t183866.next();) { Value a3_77986 = t183866.now();
{ double e_77987 = 0.0;
for (; (e_77987 < ((H7_77976 / 0.9) - 1.0)); (e_77987 = (e_77987 + 1.0))) {
{
(void)({ const Value t183868 = l_77985; ({ const Value t183869[] = {listed({listed({a3_77986, Value((0.3 + (e_77987 * 0.9)))}), listed({add(a3_77986, Value(0.9)), Value((0.3 + (e_77987 * 0.9)))}), listed({add(a3_77986, Value(0.9)), Value((1.2 + (e_77987 * 0.9)))}), listed({a3_77986, Value((1.2 + (e_77987 * 0.9)))}), listed({a3_77986, Value((0.3 + (e_77987 * 0.9)))})}), listed({listed({a3_77986, Value((0.3 + (e_77987 * 0.9)))}), listed({add(a3_77986, Value(0.9)), Value((1.2 + (e_77987 * 0.9)))})})}; invoke(t183868, NM(2), SITE(116426), t183869, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t183870 = P15_77974; ({ const Value t183871[] = {l_77985, dark5_77978, Value(0.8)}; invoke(t183870, NM(210), SITE(116427), t183871, uint32_t(3)); }); });
(void)({ const Value t183872 = P15_77974; ({ const Value t183873[] = {listed({({ const Value t183874 = global(NM(122), SITE(116428)); ({ const Value t183875[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12685, "", 2, {w_77975, Value(H7_77976)}, 2))}; invoke(t183874, NM(123), SITE(116429), t183875, uint32_t(2)); }); })}), dark5_77978, Value(0.9)}; invoke(t183872, NM(210), SITE(116430), t183873, uint32_t(3)); }); });
(void)({ const Value t183876 = P15_77974; ({ const Value t183877[] = {Value((num(w_77975) / 2.0)), Value((H7_77976 + (rise_77979 * 0.3))), Value(0.75), null}; invoke(t183876, NM(349), SITE(116431), t183877, uint32_t(4)); }); });
(void)({ const Value t183878 = P15_77974; ({ const Value t183879[] = {({ const Value t183880 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t183881[] = {Value(function(w12686, "", 1, {w_77975, Value(H7_77976), Value(rise_77979)}, 2))}; invoke(t183880, NM(16), SITE(116432), t183881, uint32_t(1)); }); }), dark5_77978, Value(0.8)}; invoke(t183878, NM(210), SITE(116433), t183879, uint32_t(3)); }); });
}
}
double nx_77980 = Jmax(3.0, Jround((num(w_77975) / 3.2))); double d_77981 = ((num(w_77975) - 3.0) / nx_77980);
{ double f3_77991 = 0.0;
for (; (f3_77991 < 3.0); (f3_77991 = (f3_77991 + 1.0))) {
{ double e_77992 = 0.0;
for (; (e_77992 < nx_77980); (e_77992 = (e_77992 + 1.0))) {
{
if (truthy(({ const bool t183886 = !truthy(f3_77991); !t183886 ? Value(t183886) : ({ const bool t183885 = (e_77992 == 1.0); t183885 ? Value(t183885) : ({ const bool t183884 = (e_77992 == (nx_77980 - 1.0)); !t183884 ? Value(t183884) : get(o_77972, NM(636), SITE(116434)); }); }); }))) {
continue;
}
double a3_77993 = (1.5 + (d_77981 * (e_77992 + 0.5))); double b_77994 = (1.1 + (f3_77991 * 2.75));
(void)({ const Value t183887 = P15_77974; ({ const Value t183888[] = {listed({listed({Value((a3_77993 - 0.85)), Value((b_77994 - 0.3))}), listed({Value((a3_77993 - 0.85)), Value((b_77994 + 1.35))}), listed({Value((a3_77993 + 0.85)), Value((b_77994 + 1.35))}), listed({Value((a3_77993 + 0.85)), Value((b_77994 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_77971, Value(3.0), 1))}; invoke(t183887, NM(562), SITE(116435), t183888, uint32_t(3)); }); });
(void)({ const Value t183889 = P15_77974; ({ const Value t183890[] = {listed({listed({Value((a3_77993 - 0.85)), Value((b_77994 - 0.3))}), listed({Value((a3_77993 - 0.48)), Value(b_77994)}), listed({Value((a3_77993 - 0.48)), Value((b_77994 + 1.05))}), listed({Value((a3_77993 - 0.85)), Value((b_77994 + 1.35))})}), dark5_77978, Value(false)}; invoke(t183889, NM(562), SITE(116436), t183890, uint32_t(3)); }); });
(void)({ const Value t183891 = P15_77974; ({ const Value t183892[] = {Value((a3_77993 - 0.48)), Value(b_77994), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t183894 = ({ Value t183893 = get(o_77972, NM(492), SITE(116437)); add(t183893, Value((f3_77991 * 9.0))); }); add(t183894, Value(e_77992)); })}; invoke(t183891, NM(569), SITE(116438), t183892, uint32_t(9)); }); });
if (truthy(({ const Value t183898 = ({ const Value t183896 = ({ const double t183895 = f3_77991; !truthy(t183895) ? Value(t183895) : Value(less(get(K2_77968, NM(613), SITE(116439)), Value(0.3), 0)); }); !truthy(t183896) ? t183896 : Value(less(get(get(K2_77968, NM(207), SITE(116440)), NM(576), SITE(116441)), Value(0.1), 1)); }); !truthy(t183898) ? t183898 : Value(less(f12683(Value(({ double t183897 = (20.0 + e_77992); (t183897 + (f3_77991 * 9.0)); })), o_77972), Value(0.5), 0)); }))) {
(void)({ const Value t183899 = P15_77974; ({ const Value t183900[] = {Value((a3_77993 - 0.6)), Value((b_77994 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t183899, NM(476), SITE(116442), t183900, uint32_t(6)); }); });
}
}
} }
} }
double a2_77982 = (1.5 + (d_77981 * 1.5));
(void)({ const Value t183901 = P15_77974; ({ const Value t183902[] = {listed({listed({Value((a2_77982 - 1.3)), Value(0.0)}), listed({Value((a2_77982 - 1.3)), Value(2.1)}), listed({Value((a2_77982 - 0.8)), Value(2.9)}), listed({Value(a2_77982), Value(3.2)}), listed({Value((a2_77982 + 0.8)), Value(2.9)}), listed({Value((a2_77982 + 1.3)), Value(2.1)}), listed({Value((a2_77982 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t183901, NM(562), SITE(116443), t183902, uint32_t(2)); }); });
(void)({ const Value t183903 = P15_77974; ({ const Value t183904[] = {listed({listed({listed({Value(a2_77982), Value(0.0)}), listed({Value(a2_77982), Value(3.2)})})}), get(P15_77974, NM(190), SITE(116444)), Value(0.9)}; invoke(t183903, NM(210), SITE(116445), t183904, uint32_t(3)); }); });
(void)({ const Value t183905 = P15_77974; ({ const Value t183906[] = {listed({listed({Value((-1.0)), Value((H7_77976 - (1.0 * 0.4)))}), listed({Value((num(w_77975) / 2.0)), Value(((H7_77976 + rise_77979) + 0.1))}), listed({add(w_77975, Value(1.0)), Value((H7_77976 - 0.4))}), listed({add(w_77975, Value(1.0)), Value(H7_77976)}), listed({Value((num(w_77975) / 2.0)), Value(((H7_77976 + rise_77979) + 0.6))}), listed({Value((-1.0)), Value(H7_77976)})}), ({ const Value t183907 = P15_77974; ({ const Value t183908[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183907, NM(565), SITE(116446), t183908, uint32_t(1)); }); })}; invoke(t183905, NM(562), SITE(116447), t183906, uint32_t(2)); }); });
if (less(f12683(Value(5.0), o_77972), Value(0.7), 0)) {
(void)({ const Value t183909 = P15_77974; ({ const Value t183910[] = {Value((num(w_77975) * 0.68)), Value((H7_77976 + (rise_77979 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t183909, NM(476), SITE(116448), t183910, uint32_t(5)); }); });
}
if (truthy(get(o_77972, NM(636), SITE(116449)))) {
(void)({ const Value t183911[] = {K2_77968, P15_77974, ({ Value t183912 = get(get(G.DIALECT_1412, NM(1526), SITE(116450)), NM(3272), SITE(116451)); element(t183912, Jmod((Jmod(num(get(o_77972, NM(653), SITE(116452))), 7.0) + 7.0), 7.0)); }), w_77975, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2765, undefined, t183911, uint32_t(6)); });
}
return undefined;
}
// wet3 88393
Value w12689(const Call& c) { (void)c;     Value K2_78009 = c[0]; Value i_78010 = c[1]; 
Value R6_78011 = ({ const Value t183936 = get(({ Value t183934 = get(K2_78009, NM(646), SITE(116469)); element(t183934, get(K2_78009, NM(647), SITE(116470))); }), NM(701), SITE(116471)); truthy(t183936) ? t183936 : get(({ Value t183935 = get(K2_78009, NM(646), SITE(116472)); element(t183935, get(K2_78009, NM(649), SITE(116473))); }), NM(701), SITE(116474)); });
return ({ const Value t183941 = ({ const Value t183937 = R6_78011; !truthy(t183937) ? t183937 : Value(less(get(i_78010, NM(493), SITE(116475)), Value(70.0), 1)); }); !truthy(t183941) ? t183941 : Value(({ Value t183940 = ({ const Value t183938 = get(K2_78009, NM(104), SITE(116476)); ({ const Value t183939[] = {get(i_78010, NM(103), SITE(116477)), get(i_78010, NM(493), SITE(116478))}; invoke(t183938, NM(81), SITE(116479), t183939, uint32_t(2)); }); }); less(t183940, add(get(R6_78011, NM(702), SITE(116480)), Value(0.3)), 0); })); });
}
// function 88398
Value w12691(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78012 = c.fn->held_()[0];  Value K2_78013 = c[0]; Value i_78014 = c[1]; Value T6_78015 = c[2]; 
if (!truthy(({ const Value t183944[] = {K2_78013, i_78014}; call(G.wet3_2769, undefined, t183944, uint32_t(2)); }))) {
return ({ const Value t183945[] = {K2_78013, i_78014, T6_78015}; call(f3_78012, undefined, t183945, uint32_t(3)); });
}
Value z_78016 = add(({ const Value t183946[] = {get(K2_78013, NM(500), SITE(116483)), get(i_78014, NM(103), SITE(116484))}; call(G.far3_1205, undefined, t183946, uint32_t(2)); }), Value(24.0));
if (less(z_78016, Value(200.0), 0)) {
return undefined;
}
double m3_78017 = ({ Value t183947 = get(K2_78013, NM(116), SITE(116485)); (num(t183947) / num(add(z_78016, get(K2_78013, NM(587), SITE(116486))))); });
(void)({ const Value t183948[] = {K2_78013, ({ Obj* t183949 = object(2); copyInto(t183949, i_78014); t183949->put(NM(493), z_78016); Value{t183949}; }), ({ Obj* t183950 = object(5); copyInto(t183950, T6_78015); t183950->put(NM(477), ({ const Value t183951 = K2_78013; ({ const Value t183952[] = {get(i_78014, NM(103), SITE(116487)), z_78016}; invoke(t183951, NM(592), SITE(116488), t183952, uint32_t(2)); }); })); t183950->put(NM(8), add(({ const Value t183953 = K2_78013; ({ const Value t183954[] = {({ const Value t183955 = get(K2_78013, NM(104), SITE(116489)); ({ const Value t183956[] = {get(i_78014, NM(103), SITE(116490)), z_78016}; invoke(t183955, NM(81), SITE(116491), t183956, uint32_t(2)); }); }), z_78016}; invoke(t183953, NM(593), SITE(116492), t183954, uint32_t(2)); }); }), Value(1.0))); t183950->put(NM(302), Value(m3_78017)); t183950->put(NM(559), ({ const Value t183957[] = {K2_78013, z_78016}; call(G.near23_2756, undefined, t183957, uint32_t(2)); })); Value{t183950}; })}; call(f3_78012, undefined, t183948, uint32_t(3)); });
return undefined;
}
// bath 88416
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value e_78027 = c[0]; 
return ({ const bool t183972 = (less(get(e_78027, NM(614), SITE(116503)), Value(160.0), 1) && less(get(e_78027, NM(614), SITE(116504)), Value(250.0), 0)); !t183972 ? Value(t183972) : ({ const Value t183971[] = {e_78027}; call(G.day2_2774, undefined, t183971, uint32_t(1)); }); });
}
// many 89688
Value w12828(const Call& c) { (void)c;     Value l_78544 = c[0]; 
return ({ const Value t185047 = global(NM(50), SITE(117180)); ({ const Value t185048[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78544})}; invoke(t185047, NM(55), SITE(117181), t185048, uint32_t(2)); }); });
}
// solar 90497
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78852 = c[0]; Value i_78853 = c[1]; Value T6_78854 = c[2]; 
const Value t185787 = K2_78852; needObject(t185787); Value c2_78855 = get(t185787, NM(186), SITE(117545)); Value css12_78856 = get(t185787, NM(555), SITE(117546)); Value L5_78857 = get(t185787, NM(207), SITE(117547)); Value sun_78858 = get(L5_78857, NM(575), SITE(117548));
(void)({ const double t185788 = 0.8; set(get(K2_78852, NM(186), SITE(117549)), NM(290), Value(t185788), SITE(117550)); t185788; });
{ double j_78859 = 0.0;
for (; (j_78859 < 3.0); (j_78859 = (j_78859 + 1.0))) {
{
Value x_78860 = ({ const Value t185790 = K2_78852; ({ const Value t185791[] = {({ Value t185795 = ({ Value t185792 = get(i_78853, NM(103), SITE(117551)); add(t185792, Value(((j_78859 - 1.0) * 900.0))); }); add(t185795, Value((200.0 * num(({ const Value t185793 = T6_78854; ({ const Value t185794[] = {Value(j_78859)}; invoke(t185793, NM(61), SITE(117552), t185794, uint32_t(1)); }); }))))); }), get(i_78853, NM(493), SITE(117553))}; invoke(t185790, NM(592), SITE(117554), t185791, uint32_t(2)); }); }); Value P15_78861 = ({ const Value t185796[] = {K2_78852, x_78860, get(T6_78854, NM(8), SITE(117555)), Value((num(get(T6_78854, NM(302), SITE(117556))) * 1.5)), get(T6_78854, NM(49), SITE(117557))}; call(G.pen4_2825, undefined, t185796, uint32_t(5)); });
(void)({ const Value t185800 = ({ const Value t185797[] = {({ const Value t185798 = K2_78852; ({ const Value t185799[] = {get(L5_78857, NM(579), SITE(117558)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_78857, NM(576), SITE(117559)))))}; invoke(t185798, NM(556), SITE(117560), t185799, uint32_t(3)); }); }), Value(0.7)}; call(css12_78856, undefined, t185797, uint32_t(2)); }); set(c2_78855, NM(27), t185800, SITE(117561)); t185800; });
{ double e_78862 = 0.0;
for (; (e_78862 < 26.0); (e_78862 = (e_78862 + 1.0))) {
{
double a2_78863 = ((e_78862 - 12.5) * 22.0);
(void)({ const Value t185802 = c2_78855; ({ const Value t185803[] = {({ const Value t185804 = P15_78861; ({ const Value t185805[] = {Value(a2_78863)}; invoke(t185804, NM(477), SITE(117562), t185805, uint32_t(1)); }); }), ({ const Value t185806 = P15_78861; ({ const Value t185807[] = {Value(((-1.0) - (6.0 * num(({ const Value t185808[] = {Value(e_78862), Value(3.0)}; call(G.hash_268, undefined, t185808, uint32_t(2)); })))))}; invoke(t185806, NM(560), SITE(117563), t185807, uint32_t(1)); }); }), Value((15.0 * num(get(P15_78861, NM(302), SITE(117564))))), Value(1.1)}; invoke(t185802, NM(46), SITE(117565), t185803, uint32_t(4)); }); });
}
} }
(void)({ const Value t185809 = P15_78861; ({ const Value t185810[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t185811 = T6_78854; ({ const Value t185812[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t185811, NM(559), SITE(117566), t185812, uint32_t(1)); }); })}; invoke(t185809, NM(562), SITE(117567), t185810, uint32_t(2)); }); });
(void)({ const Value t185813 = P15_78861; ({ const Value t185814[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_78858, Value(0.2), 1) ? ({ const Value t185815[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_78858))))}; call(css12_78856, undefined, t185815, uint32_t(2)); }) : ({ const Value t185816 = T6_78854; ({ const Value t185817[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t185816, NM(559), SITE(117568), t185817, uint32_t(1)); }); }))}; invoke(t185813, NM(476), SITE(117569), t185814, uint32_t(5)); }); });
if (less(sun_78858, Value(0.2), 1)) {
(void)({ const Value t185818[] = {K2_78852, x_78860, ({ const Value t185819 = P15_78861; ({ const Value t185820[] = {Value(131.0)}; invoke(t185819, NM(560), SITE(117570), t185820, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_78858)))}; call(G.glow2_2826, undefined, t185818, uint32_t(6)); });
}
(void)({ const Value t185821 = T6_78854; ({ const Value t185822[] = {Value(({ double t185825 = ((j_78859 - 1.0) * 900.0); (t185825 + (200.0 * num(({ const Value t185823 = T6_78854; ({ const Value t185824[] = {Value(j_78859)}; invoke(t185823, NM(61), SITE(117571), t185824, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t185821, NM(24), SITE(117572), t185822, uint32_t(2)); }); });
}
} }
return undefined;
}
// hitch 91042
Value w12948(const Call& c) { (void)c;      
return undefined;
}
// has5 91494
Value w12994(const Call& c) { (void)c;     Value K2_79500 = c[0]; Value k_79501 = c[1]; 
return ({ const Value t187697 = element(({ Value t187695 = get(K2_79500, NM(646), SITE(118789)); element(t187695, get(K2_79500, NM(647), SITE(118790))); }), k_79501); truthy(t187697) ? t187697 : element(({ Value t187696 = get(K2_79500, NM(646), SITE(118791)); element(t187696, get(K2_79500, NM(649), SITE(118792))); }), k_79501); });
}
// function 91521
Value w13005(const Call& c) { (void)c;   const double lean6_79537 = num(c.fn->held_()[0]); const double y_79544 = num(c.fn->held_()[1]);  const Value t187739 = listOf(c[0]); Value a2_79545 = element(t187739, 0.0); Value b_79546 = element(t187739, 1.0); 
return listed({add(a2_79545, Value((lean6_79537 * y_79544))), b_79546});
}
// aspen 91546
Value w13011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187756[] = {Value(6.0), G.aspen_2898}; call(G.set5_2894, undefined, t187756, uint32_t(2)); });
}
// ridge3 92842
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79748 = c[0]; Value k_79749 = c[1]; Value x_79750 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188070[] = {sd_79748, k_79749, x_79750}; call(G.noise_269, undefined, t188070, uint32_t(3)); })))));
}
// floorOf2 93340
Value w13103(const Call& c) { (void)c;     Value K2_79835 = c[0]; Value X_79836 = c[1]; Value z_79837 = c[2]; 
double h4_79838 = (-1000000000.0);
{ double e_79839 = (-3.0);
for (; (e_79839 <= 3.0); (e_79839 = (e_79839 + 1.0))) {
(void)(h4_79838 = ({ double t188163 = h4_79838; Jmax(t188163, num(({ const Value t188161 = get(K2_79835, NM(104), SITE(119052)); ({ const Value t188162[] = {add(X_79836, Value((e_79839 * 60.0))), z_79837}; invoke(t188161, NM(81), SITE(119053), t188162, uint32_t(2)); }); }))); }));
} }
return Value(h4_79838);
}
// y 93879
double f13166(double a2_80240) { 
return ((22.0 + (13.0 * std::sin((a2_80240 * 0.09)))) + (6.0 * std::sin((a2_80240 * 0.21))));
}
// framing 93952
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80271 = c[0]; Value i_80272 = c[1]; Value T6_80273 = c[2]; 
Value P15_80274 = ({ const Value t189277[] = {K2_80271, T6_80273}; call(G.kit3_2978, undefined, t189277, uint32_t(2)); }); Value w_80275 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80276 = 0.0;
for (; (h4_80276 < 2.0); (h4_80276 = (h4_80276 + 1.0))) {
{
double a2_80277 = ((-22.0) + (h4_80276 * 24.0)); Value l_80278 = Value(array()); bool done2_80279 = ({ double t189279 = h4_80276; (t189279 == Jmod(num(get(i_80272, NM(492), SITE(119707))), 2.0)); });
if (done2_80279) {
{
(void)({ const Value t189280 = P15_80274; ({ const Value t189281[] = {Value(a2_80277), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t189280, NM(476), SITE(119708), t189281, uint32_t(5)); }); });
(void)({ const Value t189282 = P15_80274; ({ const Value t189283[] = {Value((a2_80277 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t189282, NM(569), SITE(119709), t189283, uint32_t(10)); }); });
(void)({ const Value t189284 = P15_80274; ({ const Value t189285[] = {Value((a2_80277 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t189284, NM(476), SITE(119710), t189285, uint32_t(5)); }); });
(void)({ const Value t189286 = P15_80274; ({ const Value t189287[] = {TX(12854), Value((a2_80277 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t189286, NM(39), SITE(119711), t189287, uint32_t(5)); }); });
}
} else {
{
{ double e_80281 = 0.0;
for (; (e_80281 <= 12.0); (e_80281 = (e_80281 + 1.0))) {
(void)({ const Value t189289 = l_80278; ({ const Value t189290[] = {listed({listed({Value((a2_80277 + (e_80281 * 1.4))), Value(0.0)}), listed({Value((a2_80277 + (e_80281 * 1.4))), Value(5.8)})})}; invoke(t189289, NM(2), SITE(119712), t189290, uint32_t(1)); }); });
} }
(void)({ const Value t189291 = l_80278; ({ const Value t189292[] = {listed({listed({Value(a2_80277), Value(2.9)}), listed({Value((a2_80277 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80277), Value(5.8)}), listed({Value((a2_80277 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80277), Value(0.0)}), listed({Value((a2_80277 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80277 + 15.4)), Value(2.9)}), listed({Value((a2_80277 + 17.0)), Value(0.0)})})}; invoke(t189291, NM(2), SITE(119713), t189292, uint32_t(4)); }); });
(void)({ const Value t189293 = P15_80274; ({ const Value t189294[] = {l_80278, w_80275, Value(Jmax(1.1, (0.14 * num(get(P15_80274, NM(302), SITE(119714))))))}; invoke(t189293, NM(210), SITE(119715), t189294, uint32_t(3)); }); });
}
}
Value t_80280 = Value(array());
{ double e_80282 = 0.0;
for (; (e_80282 <= 6.0); (e_80282 = (e_80282 + 1.0))) {
(void)({ const Value t189296 = t_80280; ({ const Value t189297[] = {listed({listed({Value((a2_80277 + (e_80282 * 1.4))), Value(5.8)}), listed({Value((a2_80277 + 8.5)), Value(9.2)}), listed({Value(((a2_80277 + 17.0) - (e_80282 * 1.4))), Value(5.8)})})}; invoke(t189296, NM(2), SITE(119716), t189297, uint32_t(1)); }); });
} }
(void)({ const Value t189298 = P15_80274; ({ const Value t189299[] = {t_80280, w_80275, Value(Jmax(1.0, (0.12 * num(get(P15_80274, NM(302), SITE(119717))))))}; invoke(t189298, NM(210), SITE(119718), t189299, uint32_t(3)); }); });
}
} }
(void)({ const Value t189300 = P15_80274; ({ const Value t189301[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80275}; invoke(t189300, NM(476), SITE(119719), t189301, uint32_t(5)); }); });
(void)({ const Value t189302 = P15_80274; ({ const Value t189303[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80275}; invoke(t189302, NM(476), SITE(119720), t189303, uint32_t(5)); }); });
(void)({ const Value t189304 = P15_80274; ({ const Value t189305[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t189304, NM(476), SITE(119721), t189305, uint32_t(5)); }); });
(void)({ const Value t189306[] = {K2_80271, i_80272, Value((num(get(i_80272, NM(493), SITE(119722))) - 1.0)), listed({listed({Value((-10.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(20.0), TX(1735), element(G.PAINT_2988, 0.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189306, uint32_t(4)); });
(void)({ const Value t189307[] = {K2_80271, i_80272, Value((num(get(i_80272, NM(493), SITE(119723))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12482), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12482), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1953), {TX(12855), Value(3.0), TX(12856), Value(1.0)})})})}; call(G.people3_2984, undefined, t189307, uint32_t(4)); });
return undefined;
}
// beaverpond 94177
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80388 = c[0]; Value i_80389 = c[1]; Value T6_80390 = c[2]; 
Value P15_80391 = ({ const Value t189655[] = {K2_80388, T6_80390}; call(G.kit3_2978, undefined, t189655, uint32_t(2)); }); Value sky3_80392 = ({ const Value t189656 = K2_80388; ({ const Value t189657[] = {({ const Value t189658 = K2_80388; ({ const Value t189659[] = {get(get(K2_80388, NM(207), SITE(119948)), NM(579), SITE(119949)), get(get(K2_80388, NM(207), SITE(119950)), NM(104), SITE(119951)), Value(0.4)}; invoke(t189658, NM(556), SITE(119952), t189659, uint32_t(3)); }); })}; invoke(t189656, NM(555), SITE(119953), t189657, uint32_t(1)); }); });
(void)({ const Value t189660 = P15_80391; ({ const Value t189661[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80392}; invoke(t189660, NM(562), SITE(119954), t189661, uint32_t(2)); }); });
(void)({ const Value t189662 = P15_80391; ({ const Value t189663[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t189664 = K2_80388; ({ const Value t189665[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t189664, NM(584), SITE(119955), t189665, uint32_t(1)); }); }), Value(1.6)}; invoke(t189662, NM(210), SITE(119956), t189663, uint32_t(3)); }); });
{ double e_80393 = 0.0;
for (; (e_80393 < 26.0); (e_80393 = (e_80393 + 1.0))) {
{
double a2_80394 = ((-33.0) + (e_80393 * 2.5));
(void)({ const Value t189667 = P15_80391; ({ const Value t189668[] = {listed({listed({listed({Value((a2_80394 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t189669[] = {Value(e_80393), Value(3.0)}; call(G.hash_268, undefined, t189669, uint32_t(2)); })))))}), listed({Value((a2_80394 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t189670[] = {Value(e_80393), Value(4.0)}; call(G.hash_268, undefined, t189670, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80393) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80391, NM(302), SITE(119957))))))}; invoke(t189667, NM(210), SITE(119958), t189668, uint32_t(3)); }); });
}
} }
(void)({ const Value t189671 = P15_80391; ({ const Value t189672[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t189671, NM(562), SITE(119959), t189672, uint32_t(2)); }); });
(void)({ const Value t189673 = P15_80391; ({ const Value t189674[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t189673, NM(210), SITE(119960), t189674, uint32_t(3)); }); });
for (Walk t189675(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t189675.next();) { const Value t189676 = listOf(t189675.now()); Value a2_80395 = element(t189676, 0.0); Value h4_80396 = element(t189676, 1.0);
(void)({ const Value t189677 = P15_80391; ({ const Value t189678[] = {listed({listed({listed({a2_80395, Value(0.3)}), listed({add(a2_80395, Value(0.2)), h4_80396})}), listed({listed({add(a2_80395, Value(0.1)), Value((num(h4_80396) * 0.6))}), listed({add(a2_80395, Value(1.0)), Value((num(h4_80396) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t189677, NM(210), SITE(119961), t189678, uint32_t(3)); }); });
}
if ((less(get(get(K2_80388, NM(207), SITE(119962)), NM(630), SITE(119963)), Value((-8.0)), 1) && less(get(K2_80388, NM(613), SITE(119964)), Value(0.4), 0))) {
{
Value q2_80397 = ({ const Value t189679[] = {K2_80388, Value(7.0), Value(0.5), ({ const Value t189680 = T6_80390; ({ const Value t189681[] = {Value(3.0)}; invoke(t189680, NM(61), SITE(119965), t189681, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t189679, uint32_t(4)); }); Value a2_80398 = add(get(q2_80397, NM(7), SITE(119966)), Value(3.0));
(void)({ const Value t189682 = P15_80391; ({ const Value t189683[] = {listed({listed({Value((num(a2_80398) - 0.5)), Value(0.9)}), listed({Value((num(a2_80398) - 0.2)), Value(1.15)}), listed({add(a2_80398, Value(0.4)), Value(1.12)}), listed({add(a2_80398, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t189682, NM(562), SITE(119967), t189683, uint32_t(3)); }); });
(void)({ const Value t189684 = P15_80391; ({ const Value t189685[] = {listed({listed({listed({Value((num(a2_80398) - (0.5 * num(get(q2_80397, NM(370), SITE(119968)))))), Value(0.9)}), listed({Value((num(a2_80398) - (4.0 * num(get(q2_80397, NM(370), SITE(119969)))))), Value(0.8)})})}), ({ const Value t189686 = K2_80388; ({ const Value t189687[] = {({ const Value t189688 = K2_80388; ({ const Value t189689[] = {get(get(K2_80388, NM(207), SITE(119970)), NM(104), SITE(119971)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_80388, NM(207), SITE(119972)), NM(576), SITE(119973)))))}; invoke(t189688, NM(556), SITE(119974), t189689, uint32_t(3)); }); }), Value(0.4)}; invoke(t189686, NM(555), SITE(119975), t189687, uint32_t(2)); }); }), Value(1.0)}; invoke(t189684, NM(210), SITE(119976), t189685, uint32_t(3)); }); });
}
}
return undefined;
}
// parade 95327
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81132 = c[0]; Value q2_81133 = c[1]; Value T6_81134 = c[2]; 
if (less(get(get(K2_81132, NM(501), SITE(121144)), NM(489), SITE(121145)), Value(0.3), 1)) {
return undefined;
}
Value g_81135 = ({ const Value t191561[] = {K2_81132, Value(60.0), Value(0.9), Value((num(({ const Value t191562 = T6_81134; ({ const Value t191563[] = {Value(1.0)}; invoke(t191562, NM(61), SITE(121146), t191563, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191561, uint32_t(4)); }); Value P15_81136 = f477(K2_81132, T6_81134, undefined);
{ double e_81138 = 0.0;
for (; (e_81138 < 8.0); (e_81138 = (e_81138 + 1.0))) {
{
double X2_81139 = ({ Value t191566 = get(g_81135, NM(7), SITE(121147)); (num(t191566) - (({ Value t191565 = get(g_81135, NM(370), SITE(121148)); (num(t191565) * e_81138); }) * 1.7)); });
(void)({ const Value t191567 = K2_81132; ({ const Value t191568[] = {add(get(q2_81133, NM(103), SITE(121149)), Value(X2_81139)), get(q2_81133, NM(493), SITE(121150)), ({ Obj* t191569 = object(7); copyInto(t191569, ({ const Value t191570 = K2_81132; ({ const Value t191571[] = {({ Value t191572 = get(q2_81133, NM(495), SITE(121151)); add(t191572, Value(e_81138)); })}; invoke(t191570, NM(631), SITE(121152), t191571, uint32_t(1)); }); })); t191569->put(NM(370), get(g_81135, NM(370), SITE(121153))); t191569->put(NM(496), Value(({ double t191573 = (num(get(K2_81132, NM(502), SITE(121154))) * 5.0); (t191573 + (double(i32(e_81138) & i32(1.0)) * 0.2)); }))); t191569->put(NM(460), ({ Value t191574 = listed({TX(12899), TX(12900)}); element(t191574, double(i32(e_81138) & i32(1.0))); })); t191569->put(NM(258), TX(2285)); t191569->put(NM(297), Value(1.0)); t191569->put(NM(469), TX(12901)); Value{t191569}; })}; invoke(t191567, NM(505), SITE(121155), t191568, uint32_t(3)); }); });
if ((Jmod(e_81138, 3.0) == 0.0)) {
{
(void)({ const Value t191575 = P15_81136; ({ const Value t191576[] = {listed({listed({listed({Value((X2_81139 + 0.3)), Value(0.9)}), listed({Value((X2_81139 + 0.3)), Value(3.2)})})}), get(P15_81136, NM(190), SITE(121156)), Value(1.0)}; invoke(t191575, NM(210), SITE(121157), t191576, uint32_t(3)); }); });
(void)({ const Value t191577 = P15_81136; ({ const Value t191578[] = {listed({listed({Value((X2_81139 + 0.3)), Value(3.2)}), listed({Value((X2_81139 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t191579 = (num(get(K2_81132, NM(502), SITE(121158))) * 4.0); (t191579 + e_81138); })))))}), listed({Value((X2_81139 + 1.5)), Value(2.3)}), listed({Value((X2_81139 + 0.3)), Value(2.4)})}), ({ Value t191580 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t191580, double(i32((e_81138 / 3.0)) | i32(0.0))); })}; invoke(t191577, NM(562), SITE(121159), t191578, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81138, 3.0) == 1.0)) {
(void)({ const Value t191581 = P15_81136; ({ const Value t191582[] = {Value(({ double t191583 = (X2_81139 + (0.1 * num(get(g_81135, NM(370), SITE(121160))))); (t191583 - (0.3 * double(less(get(g_81135, NM(370), SITE(121161)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t191581, NM(476), SITE(121162), t191582, uint32_t(5)); }); });
}
}
}
} }
Value X_81137 = ({ Value t191584 = get(g_81135, NM(7), SITE(121163)); add(t191584, Value((num(get(g_81135, NM(370), SITE(121164))) * 3.4))); });
{
double w_81140 = std::sin((num(get(K2_81132, NM(502), SITE(121165))) * 3.0)); double a2_81141 = (0.3 * w_81140);
(void)({ const Value t191585 = P15_81136; ({ const Value t191586[] = {listed({listed({Value((num(X_81137) - 0.12)), Value(1.75)}), listed({Value(((num(X_81137) - 0.12) - a2_81141)), Value(0.0)}), listed({Value((num(add(X_81137, Value(0.02))) - a2_81141)), Value(0.0)}), listed({add(X_81137, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t191585, NM(562), SITE(121166), t191586, uint32_t(2)); }); });
(void)({ const Value t191587 = P15_81136; ({ const Value t191588[] = {listed({listed({Value((num(X_81137) - 0.1)), Value(1.75)}), listed({Value(((num(X_81137) - 0.02) + a2_81141)), Value(0.0)}), listed({add(add(X_81137, Value(0.12)), Value(a2_81141)), Value(0.0)}), listed({add(X_81137, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t191587, NM(562), SITE(121167), t191588, uint32_t(2)); }); });
(void)({ const Value t191589[] = {K2_81132, get(q2_81133, NM(493), SITE(121168)), ({ const Value t191590 = P15_81136; ({ const Value t191591[] = {X_81137}; invoke(t191590, NM(477), SITE(121169), t191591, uint32_t(1)); }); }), ({ const Value t191592 = P15_81136; ({ const Value t191593[] = {Value(1.02)}; invoke(t191592, NM(560), SITE(121170), t191593, uint32_t(1)); }); }), add(get(q2_81133, NM(495), SITE(121171)), Value(21.0)), made(SHAPE(1980), {({ const Value t191594 = get(g_81135, NM(370), SITE(121172)); truthy(t191594) ? t191594 : Value(1.0); }), TX(1413), TX(12902), TX(12903), made(SHAPE(1981), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81132, NM(502), SITE(121173))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3005, undefined, t191589, uint32_t(6)); });
(void)({ const Value t191595 = P15_81136; ({ const Value t191596[] = {Value((num(X_81137) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191595, NM(476), SITE(121174), t191596, uint32_t(5)); }); });
(void)({ const Value t191597 = P15_81136; ({ const Value t191598[] = {Value((num(X_81137) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191597, NM(476), SITE(121175), t191598, uint32_t(5)); }); });
}
return undefined;
}
// schoolkids 95435
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81201 = c[0]; Value q2_81202 = c[1]; Value T6_81203 = c[2]; 
if (less(get(get(K2_81201, NM(501), SITE(121264)), NM(489), SITE(121265)), Value(0.4), 1)) {
return undefined;
}
Value P15_81204 = f477(K2_81201, T6_81203, undefined);
(void)({ const Value t191764 = P15_81204; ({ const Value t191765[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81204, NM(190), SITE(121266)), Value(1.1)}; invoke(t191764, NM(210), SITE(121267), t191765, uint32_t(3)); }); });
(void)({ const Value t191766 = P15_81204; ({ const Value t191767[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t191766, NM(562), SITE(121268), t191767, uint32_t(2)); }); });
for (Walk t191768(listed({Value((-0.15)), Value(0.14)})); t191768.next();) { Value a2_81205 = t191768.now();
{
(void)({ const Value t191769 = P15_81204; ({ const Value t191770[] = {a2_81205, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t191769, NM(349), SITE(121269), t191770, uint32_t(5)); }); });
(void)({ const Value t191771 = P15_81204; ({ const Value t191772[] = {listed({listed({listed({a2_81205, Value(2.1)}), listed({a2_81205, Value(1.96)}), listed({Value((num(a2_81205) - 0.07)), Value(1.8)})}), listed({listed({a2_81205, Value(1.96)}), listed({add(a2_81205, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t191771, NM(210), SITE(121270), t191772, uint32_t(3)); }); });
}
}
{ double e_81206 = 0.0;
for (; (e_81206 < 5.0); (e_81206 = (e_81206 + 1.0))) {
(void)({ const Value t191774 = K2_81201; ({ const Value t191775[] = {({ Value t191776 = add(get(q2_81202, NM(103), SITE(121271)), Value(1.2)); add(t191776, Value((e_81206 * 0.8))); }), get(q2_81202, NM(493), SITE(121272)), ({ const Value t191777[] = {K2_81201, ({ Value t191778 = get(q2_81202, NM(495), SITE(121273)); add(t191778, Value(e_81206)); }), made(SHAPE(1988), {Value((truthy(Jmod(e_81206, 2.0)) ? 1.0 : (-1.0))), TX(511), ({ Value t191779 = listed({TX(12906), TX(1415), TX(1443)}); element(t191779, Jmod(e_81206, 3.0)); })})}; call(G.kids_1166, undefined, t191777, uint32_t(3)); })}; invoke(t191774, NM(505), SITE(121274), t191775, uint32_t(3)); }); });
} }
(void)({ const Value t191780[] = {K2_81201, q2_81202, Value((-1.4)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.one7_3004, undefined, t191780, uint32_t(4)); });
return undefined;
}
// elk 95521
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81239 = c[0]; Value q2_81240 = c[1]; Value T6_81241 = c[2]; 
(void)({ const Value t191874[] = {K2_81239, q2_81240, TX(2032), Value((4.0 + double(i32((num(({ const Value t191875 = T6_81241; ({ const Value t191876[] = {Value(1.0)}; invoke(t191875, NM(61), SITE(121325), t191876, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1991), {TX(2031), listed({TX(12909), TX(12910)}), TX(12911), Value(1.22)})}; call(G.flock_3014, undefined, t191874, uint32_t(6)); });
return undefined;
}
// function 95920
Value w13387(const Call& c) { (void)c;   const Value a2_81505 = c.fn->held_()[0]; const Value d_81503 = c.fn->held_()[1]; const double w_81506 = num(c.fn->held_()[2]);  Value __81508 = c[0]; Value e_81509 = c[1]; 
return listed({({ Value t192513 = add(a2_81505, Value((0.4 * num(d_81503)))); add(t192513, Value((1.1 * std::cos(((num(e_81509) * 0.628) + w_81506))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81509) * 0.628) + w_81506)))))});
}
// function 96126
Value w13415(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81647 = c.fn->held_()[0]; const Value a2_81643 = c.fn->held_()[1]; const Value d_81645 = c.fn->held_()[2]; const Value b_81644 = c.fn->held_()[3]; const Value e_81646 = c.fn->held_()[4]; const Value K3_81651 = c.fn->held_()[5]; const Value v_81650 = c.fn->held_()[6];  Value k_81653 = c[0]; 
double u_81654 = (num(add(k_81653, Value(0.5))) / num(n3_81647));
return listed({({ const Value t192863[] = {a2_81643, d_81645, Value(u_81654)}; call(G.mix3_265, undefined, t192863, uint32_t(3)); }), ({ const Value t192864[] = {b_81644, e_81646, Value(u_81654)}; call(G.mix3_265, undefined, t192864, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t192865 = (num(get(K3_81651, NM(502), SITE(121959))) * num(v_81650)); (t192865 - (num(k_81653) * 0.85)); })))))});
}
// tuft2 97568
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82303 = c[0]; 
Value L5_82304 = Value(array()); double n3_82305 = 15.0;
{ double i_82306 = 0.0;
for (; (i_82306 < n3_82305); (i_82306 = (i_82306 + 1.0))) {
{
double u_82307 = (((({ double t194284 = i_82306; (t194284 + (0.7 * (num(({ const Value t194283[] = {s2_82303, Value(i_82306)}; call(G.hash_268, undefined, t194283, uint32_t(2)); })) - 0.5))); }) / (n3_82305 - 1.0)) * 2.0) - 1.0); double r4_82308 = (0.55 + ((0.45 * num(({ const Value t194285[] = {s2_82303, Value(i_82306), Value(2.0)}; call(G.hash_268, undefined, t194285, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82307))))); double x_82309 = (u_82307 * (0.34 + (0.3 * num(({ const Value t194286[] = {s2_82303, Value(i_82306), Value(3.0)}; call(G.hash_268, undefined, t194286, uint32_t(3)); }))))); double y_82310 = (r4_82308 * (1.0 - ((0.28 * u_82307) * u_82307))); double b_82311 = (u_82307 * 0.2); double w_82312 = 0.026;
(void)({ const Value t194287 = L5_82304; ({ const Value t194288[] = {listed({listed({Value((b_82311 - w_82312)), Value(0.0)}), listed({Value(((b_82311 + ((x_82309 - b_82311) * 0.22)) - (w_82312 * 0.8))), Value((y_82310 * 0.6))}), listed({Value((x_82309 - (Jsign(u_82307) * 0.01))), Value(y_82310)}), listed({Value(((b_82311 + ((x_82309 - b_82311) * 0.22)) + (w_82312 * 0.8))), Value((y_82310 * 0.58))}), listed({Value((b_82311 + w_82312)), Value(0.0)})})}; invoke(t194287, NM(2), SITE(122725), t194288, uint32_t(1)); }); });
}
} }
return ({ const Value t194289[] = {({ const Value t194290[] = {L5_82304}; call(G.many2_3054, undefined, t194290, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3058, undefined, t194289, uint32_t(2)); });
}
// people 97843
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82424 = c[0]; Value a2_82425 = c[1]; Value b_82426 = c[2]; Value y_82427 = c[3]; 
double n3_82428 = Jmax(3.0, Jround(((num(b_82426) - num(a2_82425)) / 0.42)));
{ double i_82429 = 0.0;
for (; (i_82429 < n3_82428); (i_82429 = (i_82429 + 1.0))) {
{
Value x_82430 = ({ Value t194449 = add(a2_82425, Value(0.2)); add(t194449, Value((({ double t194448 = ((num(b_82426) - num(a2_82425)) - 0.4); (t194448 * i_82429); }) / (n3_82428 - 1.0)))); }); Value h4_82431 = ({ Value t194451 = add(y_82427, Value(0.42)); add(t194451, Value((0.09 * num(({ const Value t194450[] = {Value(i_82429), Value(77.0)}; call(G.hash_268, undefined, t194450, uint32_t(2)); }))))); });
(void)({ const Value t194452 = c2_82424; ({ const Value t194453[] = {Value((num(x_82430) - 0.17)), y_82427}; invoke(t194452, NM(326), SITE(122776), t194453, uint32_t(2)); }); });
(void)({ const Value t194454 = c2_82424; ({ const Value t194455[] = {Value((num(x_82430) - 0.16)), Value((num(h4_82431) - 0.06))}; invoke(t194454, NM(276), SITE(122777), t194455, uint32_t(2)); }); });
(void)({ const Value t194456 = c2_82424; ({ const Value t194457[] = {Value((num(x_82430) - 0.14)), h4_82431, x_82430, h4_82431}; invoke(t194456, NM(327), SITE(122778), t194457, uint32_t(4)); }); });
(void)({ const Value t194458 = c2_82424; ({ const Value t194459[] = {add(x_82430, Value(0.15)), h4_82431, add(x_82430, Value(0.17)), Value((num(h4_82431) - 0.06))}; invoke(t194458, NM(327), SITE(122779), t194459, uint32_t(4)); }); });
(void)({ const Value t194460 = c2_82424; ({ const Value t194461[] = {add(x_82430, Value(0.18)), y_82427}; invoke(t194460, NM(276), SITE(122780), t194461, uint32_t(2)); }); });
(void)({ const Value t194462 = c2_82424; invoke(t194462, NM(277), SITE(122781), nullptr, uint32_t(0)); });
(void)({ const Value t194463 = c2_82424; ({ const Value t194464[] = {add(x_82430, Value(0.11)), add(h4_82431, Value(0.14))}; invoke(t194463, NM(326), SITE(122782), t194464, uint32_t(2)); }); });
(void)({ const Value t194465 = c2_82424; ({ const Value t194466[] = {x_82430, add(h4_82431, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3084)}; invoke(t194465, NM(275), SITE(122783), t194466, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 98210
Value w13635(const Call& c) { (void)c;   const Value T6_82737 = c.fn->held_()[0];  Value o_82743 = c[0]; 
return ({ const Value t195052 = T6_82737; ({ const Value t195053[] = {o_82743}; invoke(t195052, NM(204), SITE(123136), t195053, uint32_t(1)); }); });
}
// function 98630
Value w13686(const Call& c) { (void)c;   const Value K2_83017 = c.fn->held_()[0]; const Value i_83018 = c.fn->held_()[1]; const Value P15_83020 = c.fn->held_()[2]; const double top3_83023 = num(c.fn->held_()[3]); const double k_83021 = num(c.fn->held_()[4]);   
(void)({ const Value t195920 = K2_83017; ({ const Value t195921[] = {TX(1603), add(get(i_83018, NM(103), SITE(123696)), Value(1.4)), get(i_83018, NM(493), SITE(123697)), made(SHAPE(1123), {Value(1.0), ({ const Value t195922 = P15_83020; ({ const Value t195923[] = {Value((top3_83023 + (4.1 * k_83021)))}; invoke(t195922, NM(560), SITE(123698), t195923, uint32_t(1)); }); })})}; invoke(t195920, NM(1152), SITE(123699), t195921, uint32_t(4)); }); });
return undefined;
}
// shop 99667
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83477 = c[0]; Value i_83478 = c[1]; Value B14_83479 = c[2]; Value T6_83480 = c[3]; 
Value P15_83481 = ({ const Value t197412[] = {K2_83477, ({ const Value t197413 = B14_83479; ({ const Value t197414[] = {Value(0.0)}; invoke(t197413, NM(477), SITE(124728), t197414, uint32_t(1)); }); }), ({ const Value t197415 = B14_83479; ({ const Value t197416[] = {Value(0.0)}; invoke(t197415, NM(560), SITE(124729), t197416, uint32_t(1)); }); }), get(B14_83479, NM(302), SITE(124730)), get(T6_83480, NM(190), SITE(124731))}; call(G.pen4_2825, undefined, t197412, uint32_t(5)); }); Value mat5_83482 = Value(function(w13762, "mat5", 1, {K2_83477, T6_83480}, 2)); Value acc_83483 = f13762(get(T6_83480, NM(1079), SITE(124732)), K2_83477, T6_83480); Value k_83484 = ({ const Value t197417[] = {i_83478}; call(G.look2_3130, undefined, t197417, uint32_t(1)); }); const Value t197418 = K2_83477; needObject(t197418); Value L5_83486 = get(t197418, NM(207), SITE(124733));
(void)({ const double t197419 = 1.0; set(get(K2_83477, NM(186), SITE(124734)), NM(290), Value(t197419), SITE(124735)); t197419; });
(void)({ Value t197421 = get(K2_83477, NM(186), SITE(124737)); ({ const Value t197420 = get(T6_83480, NM(190), SITE(124736)); set(t197421, NM(289), t197420, SITE(124738)); t197420; }); });
if (equal(k_83484, TX(558))) {
{
Value o_83489 = f13762(G.PLASTER_1323, K2_83477, T6_83480); Value w_83490 = f13762(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83477, T6_83480); Value glass3_83491 = ({ const Value t197422 = K2_83477; ({ const Value t197423[] = {({ const Value t197424 = K2_83477; ({ const Value t197425[] = {({ const Value t197426 = T6_83480; ({ const Value t197427[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t197426, NM(876), SITE(124739), t197427, uint32_t(1)); }); }), G.WARM13_3086, Value((0.7 * num(get(L5_83486, NM(65), SITE(124740)))))}; invoke(t197424, NM(556), SITE(124741), t197425, uint32_t(3)); }); })}; invoke(t197422, NM(555), SITE(124742), t197423, uint32_t(1)); }); });
if (!truthy(get(T6_83480, NM(682), SITE(124743)))) {
{
(void)({ const Value t197428 = P15_83481; ({ const Value t197429[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83489}; invoke(t197428, NM(562), SITE(124744), t197429, uint32_t(2)); }); });
(void)({ const Value t197430 = P15_83481; ({ const Value t197431[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t197432 = K2_83477; ({ const Value t197433[] = {({ const Value t197434 = T6_83480; ({ const Value t197435[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t197434, NM(876), SITE(124745), t197435, uint32_t(1)); }); })}; invoke(t197432, NM(555), SITE(124746), t197433, uint32_t(1)); }); }), Value(1.2)}; invoke(t197430, NM(210), SITE(124747), t197431, uint32_t(3)); }); });
(void)({ const Value t197436 = P15_83481; ({ const Value t197437[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83489}; invoke(t197436, NM(562), SITE(124748), t197437, uint32_t(2)); }); });
(void)({ const Value t197438 = P15_83481; ({ const Value t197439[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83491}; invoke(t197438, NM(476), SITE(124749), t197439, uint32_t(5)); }); });
(void)({ const Value t197440 = P15_83481; ({ const Value t197441[] = {({ const Value t197442 = global(NM(122), SITE(124750)); ({ const Value t197443[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13764, "", 2, {}, 2))}; invoke(t197442, NM(123), SITE(124751), t197443, uint32_t(2)); }); }), w_83490, Value(1.2)}; invoke(t197440, NM(210), SITE(124752), t197441, uint32_t(3)); }); });
for (Walk t197444(listed({Value(5.75), Value(7.25)})); t197444.next();) { Value y_83494 = t197444.now();
(void)({ const Value t197445 = P15_83481; ({ const Value t197446[] = {Value((-3.6)), y_83494, Value(7.2), Value(0.1), w_83490, Value(false)}; invoke(t197445, NM(476), SITE(124753), t197446, uint32_t(6)); }); });
}
}
}
(void)({ const Value t197447 = P15_83481; ({ const Value t197448[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83489}; invoke(t197447, NM(562), SITE(124754), t197448, uint32_t(2)); }); });
for (Walk t197449(listed({Value(3.05), Value(3.3), Value(3.55)})); t197449.next();) { Value y_83495 = t197449.now();
(void)({ const Value t197450 = P15_83481; ({ const Value t197451[] = {Value((-8.9)), y_83495, Value(18.8), Value(0.09), w_83490, Value(false)}; invoke(t197450, NM(476), SITE(124755), t197451, uint32_t(6)); }); });
}
if (!truthy(get(T6_83480, NM(682), SITE(124756)))) {
{
(void)({ const Value t197452 = P15_83481; ({ const Value t197453[] = {G.NDEGE_1322, Value(0.0), Value(9.45), ({ const Value t197454[] = {G.NDEGE_1322, Value(2.15), Value(0.66)}; call(G.fitOf_1007, undefined, t197454, uint32_t(3)); }), ({ const Value t197455 = K2_83477; ({ const Value t197456[] = {({ const Value t197457 = K2_83477; ({ const Value t197458[] = {({ const Value t197459 = T6_83480; ({ const Value t197460[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t197459, NM(876), SITE(124757), t197460, uint32_t(1)); }); }), G.WARM13_3086, Value((0.8 * num(get(L5_83486, NM(65), SITE(124758)))))}; invoke(t197457, NM(556), SITE(124759), t197458, uint32_t(3)); }); }), Value(0.96)}; invoke(t197455, NM(555), SITE(124760), t197456, uint32_t(2)); }); })}; invoke(t197452, NM(39), SITE(124761), t197453, uint32_t(5)); }); });
}
}
(void)({ const Value t197461 = T6_83480; ({ const Value t197462[] = {B14_83479}; invoke(t197461, NM(673), SITE(124762), t197462, uint32_t(1)); }); });
(void)({ const Value t197463 = P15_83481; ({ const Value t197464[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13762(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83477, T6_83480), Value(Jmax(1.4, (0.14 * num(get(B14_83479, NM(302), SITE(124763))))))}; invoke(t197463, NM(210), SITE(124764), t197464, uint32_t(3)); }); });
}
} else {
if (equal(k_83484, TX(557))) {
{
Value c2_83496 = ({ Value t197465 = G.STRONG_3088; element(t197465, double(i32((num(f13763(1.0, i_83478)) * 7.0)) | i32(0.0))); });
(void)({ const Value t197466 = P15_83481; ({ const Value t197467[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13762(c2_83496, K2_83477, T6_83480)}; invoke(t197466, NM(476), SITE(124765), t197467, uint32_t(5)); }); });
(void)({ const Value t197468 = P15_83481; ({ const Value t197469[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83483, Value(false)}; invoke(t197468, NM(476), SITE(124766), t197469, uint32_t(6)); }); });
(void)({ const Value t197470 = P15_83481; ({ const Value t197471[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13762(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83477, T6_83480)}; invoke(t197470, NM(562), SITE(124767), t197471, uint32_t(2)); }); });
Value name_83497 = ({ const Value t197472[] = {({ const Value t197474 = ({ const Value t197473[] = {get(K2_83477, NM(500), SITE(124768)), get(i_83478, NM(103), SITE(124769)), TX(1589)}; call(G.wordAt_998, undefined, t197473, uint32_t(3)); }); truthy(t197474) ? t197474 : listed({TX(2174)}); }), get(i_83478, NM(492), SITE(124770))}; call(G.pickOf_1000, undefined, t197472, uint32_t(2)); });
(void)({ const Value t197475 = T6_83480; ({ const Value t197476[] = {B14_83479}; invoke(t197475, NM(673), SITE(124771), t197476, uint32_t(1)); }); });
(void)({ const Value t197477 = P15_83481; ({ const Value t197478[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13762(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83477, T6_83480)}; invoke(t197477, NM(476), SITE(124772), t197478, uint32_t(5)); }); });
(void)({ const Value t197479 = P15_83481; ({ const Value t197480[] = {name_83497, Value(3.75), Value(3.12), ({ const Value t197481[] = {name_83497, Value(8.2), Value(0.54)}; call(G.fitOf_1007, undefined, t197481, uint32_t(3)); }), ({ const Value t197482 = K2_83477; ({ const Value t197483[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t197482, NM(555), SITE(124773), t197483, uint32_t(2)); }); })}; invoke(t197479, NM(39), SITE(124774), t197480, uint32_t(5)); }); });
{ double e_83498 = 0.0;
for (; (e_83498 < 4.0); (e_83498 = (e_83498 + 1.0))) {
(void)({ const Value t197485 = P15_83481; ({ const Value t197486[] = {listed({listed({Value(((-7.4) + (e_83498 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83498 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83498 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83498 * 1.25))), Value(3.0)})}), f13762((truthy(double(i32(e_83498) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83480, NM(1079), SITE(124775))), K2_83477, T6_83480)}; invoke(t197485, NM(562), SITE(124776), t197486, uint32_t(2)); }); });
} }
(void)({ const Value t197487 = P15_83481; ({ const Value t197488[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13762(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83477, T6_83480)}; invoke(t197487, NM(476), SITE(124777), t197488, uint32_t(5)); }); });
(void)({ const Value t197489 = P15_83481; ({ const Value t197490[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t197491 = K2_83477; ({ const Value t197492[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197491, NM(555), SITE(124778), t197492, uint32_t(2)); }); }), Value(false)}; invoke(t197489, NM(562), SITE(124779), t197490, uint32_t(3)); }); });
(void)f2973(K2_83477, P15_83481, mat5_83482, 11.8, 2.0);
}
} else {
if (equal(k_83484, TX(1102))) {
{
Value th2_83499 = f13762(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83477, T6_83480); Value wood5_83500 = f13762(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83477, T6_83480);
(void)({ const Value t197493[] = {K2_83477, P15_83481, mat5_83482, get(i_83478, NM(492), SITE(124780)), made(SHAPE(2065), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7646, undefined, t197493, uint32_t(5)); });
(void)({ const Value t197494 = P15_83481; ({ const Value t197495[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13762(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83477, T6_83480)}; invoke(t197494, NM(476), SITE(124781), t197495, uint32_t(5)); }); });
(void)({ const Value t197496 = P15_83481; ({ const Value t197497[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13762(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83477, T6_83480), Value(false)}; invoke(t197496, NM(476), SITE(124782), t197497, uint32_t(6)); }); });
(void)({ const Value t197498 = T6_83480; ({ const Value t197499[] = {B14_83479}; invoke(t197498, NM(673), SITE(124783), t197499, uint32_t(1)); }); });
(void)({ const Value t197500 = P15_83481; ({ const Value t197501[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83499}; invoke(t197500, NM(562), SITE(124784), t197501, uint32_t(2)); }); });
(void)({ const Value t197502 = P15_83481; ({ const Value t197503[] = {({ const Value t197504 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t197505[] = {Value(function(w13765, "", 1, {}, 2))}; invoke(t197504, NM(16), SITE(124785), t197505, uint32_t(1)); }); }), ({ const Value t197506 = K2_83477; ({ const Value t197507[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197506, NM(555), SITE(124786), t197507, uint32_t(2)); }); }), Value(0.8)}; invoke(t197502, NM(210), SITE(124787), t197503, uint32_t(3)); }); });
(void)({ const Value t197508 = P15_83481; ({ const Value t197509[] = {({ const Value t197510 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t197511[] = {Value(function(w13766, "", 1, {}, 2))}; invoke(t197510, NM(16), SITE(124788), t197511, uint32_t(1)); }); }), wood5_83500, Value(Jmax(1.6, (0.2 * num(get(B14_83479, NM(302), SITE(124789))))))}; invoke(t197508, NM(210), SITE(124790), t197509, uint32_t(3)); }); });
(void)({ const Value t197512 = P15_83481; ({ const Value t197513[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13762(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83477, T6_83480)}; invoke(t197512, NM(476), SITE(124791), t197513, uint32_t(5)); }); });
(void)({ const Value t197514 = P15_83481; ({ const Value t197515[] = {({ Value t197516 = (equal(get(i_83478, NM(650), SITE(124792)), TX(13101)) ? listed({TX(13095), TX(13096), TX(13097), TX(13098)}) : listed({TX(13099), TX(13096), TX(13100), TX(13098)})); element(t197516, Jmod(num(get(i_83478, NM(492), SITE(124793))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t197517 = K2_83477; ({ const Value t197518[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t197517, NM(555), SITE(124794), t197518, uint32_t(2)); }); })}; invoke(t197514, NM(39), SITE(124795), t197515, uint32_t(5)); }); });
if (less(get(L5_83486, NM(65), SITE(124796)), Value(0.01), 1)) {
for (Walk t197519(listed({Value((-8.6)), Value(8.2)})); t197519.next();) { Value a2_83503 = t197519.now();
(void)({ const Value t197520[] = {K2_83477, ({ const Value t197521 = P15_83481; ({ const Value t197522[] = {a2_83503}; invoke(t197521, NM(477), SITE(124797), t197522, uint32_t(1)); }); }), ({ const Value t197523 = P15_83481; ({ const Value t197524[] = {Value(2.4)}; invoke(t197523, NM(560), SITE(124798), t197524, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83479, NM(302), SITE(124799))))), G.WARM13_3086, Value((0.5 * num(get(L5_83486, NM(65), SITE(124800)))))}; call(G.glow2_2826, undefined, t197520, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83504 = f13762(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83477, T6_83480);
(void)({ const Value t197525 = P15_83481; ({ const Value t197526[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83504}; invoke(t197525, NM(476), SITE(124801), t197526, uint32_t(5)); }); });
(void)({ const Value t197527 = P15_83481; ({ const Value t197528[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13762(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83477, T6_83480)}; invoke(t197527, NM(562), SITE(124802), t197528, uint32_t(2)); }); });
(void)({ const Value t197529 = P15_83481; ({ const Value t197530[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83504}; invoke(t197529, NM(562), SITE(124803), t197530, uint32_t(2)); }); });
(void)({ const Value t197531 = P15_83481; ({ const Value t197532[] = {TX(13102), Value(0.5), Value(4.7), Value(0.6), ({ const Value t197533 = K2_83477; ({ const Value t197534[] = {G.BLACK10_3087, Value(0.55)}; invoke(t197533, NM(555), SITE(124804), t197534, uint32_t(2)); }); })}; invoke(t197531, NM(39), SITE(124805), t197532, uint32_t(5)); }); });
(void)({ const Value t197535 = T6_83480; ({ const Value t197536[] = {B14_83479}; invoke(t197535, NM(673), SITE(124806), t197536, uint32_t(1)); }); });
(void)({ const Value t197537 = P15_83481; ({ const Value t197538[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13762(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83477, T6_83480)}; invoke(t197537, NM(562), SITE(124807), t197538, uint32_t(2)); }); });
(void)({ const Value t197539 = P15_83481; ({ const Value t197540[] = {({ const Value t197541 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t197542[] = {Value(function(w13767, "", 1, {}, 2))}; invoke(t197541, NM(16), SITE(124808), t197542, uint32_t(1)); }); }), f13762(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83477, T6_83480), Value(Jmax(1.5, (0.13 * num(get(B14_83479, NM(302), SITE(124809))))))}; invoke(t197539, NM(210), SITE(124810), t197540, uint32_t(3)); }); });
(void)({ const Value t197543 = P15_83481; ({ const Value t197544[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13762(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83477, T6_83480)}; invoke(t197543, NM(476), SITE(124811), t197544, uint32_t(5)); }); });
Value name_83505 = ({ const Value t197545[] = {({ const Value t197547 = ({ const Value t197546[] = {get(K2_83477, NM(500), SITE(124812)), get(i_83478, NM(103), SITE(124813)), TX(1589)}; call(G.wordAt_998, undefined, t197546, uint32_t(3)); }); truthy(t197547) ? t197547 : listed({TX(13103)}); }), get(i_83478, NM(492), SITE(124814))}; call(G.pickOf_1000, undefined, t197545, uint32_t(2)); });
(void)({ const Value t197548 = P15_83481; ({ const Value t197549[] = {name_83505, Value((-4.2)), Value(3.25), ({ const Value t197550[] = {name_83505, Value(4.8), Value(0.6)}; call(G.fitOf_1007, undefined, t197550, uint32_t(3)); }), ({ const Value t197551 = K2_83477; ({ const Value t197552[] = {G.WHITE12_3085, Value(0.92)}; invoke(t197551, NM(555), SITE(124815), t197552, uint32_t(2)); }); })}; invoke(t197548, NM(39), SITE(124816), t197549, uint32_t(5)); }); });
Value w_83506 = f13762(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83477, T6_83480);
(void)({ const Value t197553 = P15_83481; ({ const Value t197554[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83506}; invoke(t197553, NM(476), SITE(124817), t197554, uint32_t(5)); }); });
(void)({ const Value t197555 = P15_83481; ({ const Value t197556[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83506, Value(1.5)}; invoke(t197555, NM(210), SITE(124818), t197556, uint32_t(3)); }); });
{ double e_83508 = 0.0;
for (; (e_83508 < 7.0); (e_83508 = (e_83508 + 1.0))) {
(void)({ const Value t197558 = P15_83481; ({ const Value t197559[] = {Value((10.3 + (e_83508 * 0.5))), Value(0.94), Value(0.17), f13762(({ Value t197560 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t197560, Jmod(e_83508, 4.0)); }), K2_83477, T6_83480), Value(true)}; invoke(t197558, NM(349), SITE(124819), t197559, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// board5 99904
Value w13800(const Call& c) { (void)c;     Value S44_83626 = c[0]; Value x_83627 = c[1]; Value w_83628 = c[2]; Value t197852 = c[3]; if (t197852.undef()) t197852 = Value(0.68); Value h4_83629 = t197852; Value col_83630 = c[4]; 
const Value t197853 = S44_83626; needObject(t197853); Value P15_83631 = get(t197853, NM(876), SITE(125005));
(void)({ const Value t197854 = P15_83631; ({ const Value t197855[] = {Value((num(x_83627) - (num(w_83628) / 2.0))), Value((num(h4_83629) - 0.09)), w_83628, Value(0.11), (truthy(col_83630) ? ({ const Value t197856 = S44_83626; ({ const Value t197857[] = {col_83630}; invoke(t197856, NM(559), SITE(125006), t197857, uint32_t(1)); }); }) : get(S44_83626, NM(53), SITE(125007)))}; invoke(t197854, NM(476), SITE(125008), t197855, uint32_t(5)); }); });
(void)({ const Value t197858 = P15_83631; ({ const Value t197859[] = {listed({listed({listed({Value(((num(x_83627) - (num(w_83628) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_83627) - (num(w_83628) / 2.0)) + 0.12)), Value((num(h4_83629) - 0.08))})}), listed({listed({Value((num(add(x_83627, Value((num(w_83628) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_83627, Value((num(w_83628) / 2.0)))) - 0.12)), Value((num(h4_83629) - 0.08))})})}), get(S44_83626, NM(53), SITE(125009)), get(S44_83626, NM(407), SITE(125010))}; invoke(t197858, NM(210), SITE(125011), t197859, uint32_t(3)); }); });
return undefined;
}
// kinds 100361
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value R6_83813 = c[0]; 
return ({ Value t198468 = G.SETS2_3156; element(t198468, get(R6_83813, NM(1667), SITE(125360))); });
}
// set7 100613
Value w13893(const Call& c) { (void)c;     Value n3_83945 = c[0]; Value f3_83946 = c[1]; 
return ({ const Value t198774 = global(NM(122), SITE(125558)); ({ const Value t198775[] = {made(SHAPE(6), {n3_83945}), Value(function(w13894, "", 2, {f3_83946}, 2))}; invoke(t198774, NM(123), SITE(125559), t198775, uint32_t(2)); }); });
}
// banana 100869
Value w13929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199111[] = {Value(6.0), ({ const Value t199112[] = {G.banana2_3191}; call(G.mid3_3204, undefined, t199112, uint32_t(1)); })}; call(G.set7_3181, undefined, t199111, uint32_t(2)); });
}
// ohi 100869
Value w13939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199128[] = {Value(5.0), ({ const Value t199129[] = {G.ohi_3202}; call(G.mid3_3204, undefined, t199129, uint32_t(1)); })}; call(G.set7_3181, undefined, t199128, uint32_t(2)); });
}
// stilts 101751
Value w13975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84400 = c[0]; Value i_84401 = c[1]; Value T6_84402 = c[2]; 
const Value t199616 = T6_84402; needObject(t199616); Value r4_84403 = get(t199616, NM(61), SITE(125961)); Value P15_84404 = ({ const Value t199617[] = {K2_84400, get(T6_84402, NM(477), SITE(125962)), add(get(T6_84402, NM(8), SITE(125963)), Value(1.0)), get(T6_84402, NM(302), SITE(125964)), get(T6_84402, NM(49), SITE(125965))}; call(G.pen5_3174, undefined, t199617, uint32_t(5)); }); double n3_84405 = (2.0 + double(i32((num(({ const Value t199618[] = {Value(1.0)}; call(r4_84403, undefined, t199618, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t199619 = 0.9; set(get(K2_84400, NM(186), SITE(125966)), NM(290), Value(t199619), SITE(125967)); t199619; });
double a2_84406 = ((-n3_84405) * 6.0);
(void)({ const Value t199620[] = {K2_84400, P15_84404, Value((a2_84406 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t199621[] = {Value(3.0)}; call(r4_84403, undefined, t199621, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84401, NM(492), SITE(125968)))) & i32(3.0)))), ({ const Value t199622 = T6_84402; ({ const Value t199623[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t199622, NM(559), SITE(125969), t199623, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199620, uint32_t(6)); });
{ double j_84409 = 0.0;
for (; (j_84409 < n3_84405); (j_84409 = (j_84409 + 1.0))) {
{
double w_84410 = (6.0 + (2.4 * num(({ const Value t199625[] = {Value((10.0 + j_84409))}; call(r4_84403, undefined, t199625, uint32_t(1)); }))));
(void)({ double t199627 = a2_84406; double t199628 = (1.8 + (0.7 * num(({ const Value t199626[] = {Value((14.0 + j_84409))}; call(r4_84403, undefined, t199626, uint32_t(1)); })))); double t199629 = (30.0 + (j_84409 * 20.0)); f3136(K2_84400, P15_84404, t199627, w_84410, t199628, r4_84403, t199629, get(T6_84402, NM(559), SITE(125970)), undefined); });
if ((j_84409 == 1.0)) {
(void)({ const Value t199630[] = {K2_84400, P15_84404, Value(((a2_84406 + w_84410) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t199631[] = {Value(4.0)}; call(r4_84403, undefined, t199631, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84401, NM(492), SITE(125971)))) & i32(1.0)))), ({ const Value t199632 = T6_84402; ({ const Value t199633[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t199632, NM(559), SITE(125972), t199633, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199630, uint32_t(6)); });
}
(void)(a2_84406 = ({ double t199635 = a2_84406; (t199635 + ((w_84410 + 3.0) + (3.0 * num(({ const Value t199634[] = {Value((18.0 + j_84409))}; call(r4_84403, undefined, t199634, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84402, NM(302), SITE(125973)), Value(2.4), 1)) {
{
{ double e_84411 = 0.0;
for (; (e_84411 < 3.0); (e_84411 = (e_84411 + 1.0))) {
(void)({ const Value t199637 = P15_84404; ({ const Value t199638[] = {listed({listed({Value(((((-n3_84405) * 6.0) + 1.0) + (e_84411 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84405) * 6.0) + 0.5) + (e_84411 * 0.9))), Value(0.5), Value(((((-n3_84405) * 6.0) + 1.1) + (e_84411 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84405) * 6.0) + 1.5) + (e_84411 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84405) * 6.0) + 2.0) + (e_84411 * 0.9))), Value(0.5), Value(((((-n3_84405) * 6.0) + 1.5) + (e_84411 * 0.9))), Value(0.0)})}), ({ const Value t199639 = T6_84402; ({ const Value t199640[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t199639, NM(559), SITE(125974), t199640, uint32_t(1)); }); })}; invoke(t199637, NM(747), SITE(125975), t199638, uint32_t(2)); }); });
} }
(void)({ const Value t199641[] = {K2_84400, P15_84404, Value(a2_84406), Value((a2_84406 + 5.0)), Value(1.9), get(i_84401, NM(492), SITE(125976)), get(T6_84402, NM(559), SITE(125977))}; call(G.washing_3229, undefined, t199641, uint32_t(7)); });
if (less(get(get(K2_84400, NM(501), SITE(125978)), NM(489), SITE(125979)), Value(0.4), 0)) {
(void)({ const Value t199642[] = {K2_84400, Value(((num(get(i_84401, NM(103), SITE(125980))) - (n3_84405 * 6.0)) - 1.5)), Value((num(get(i_84401, NM(493), SITE(125981))) - 1.0)), Value(Jmod(num(get(i_84401, NM(492), SITE(125982))), 91.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.farmer_3227, undefined, t199642, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84400, NM(207), SITE(125983)), NM(65), SITE(125984)), Value(0.01), 1)) {
(void)({ const Value t199643[] = {K2_84400, P15_84404, listed({listed({Value((((-n3_84405) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84406 - 6.0)), Value(2.6)})}), G.KEROSENE_3219, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t199643, uint32_t(6)); });
}
const Value t199644 = K2_84400; needObject(t199644); Value c2_84407 = get(t199644, NM(186), SITE(125985)); Value time_84408 = get(t199644, NM(502), SITE(125986));
if (less(({ const Value t199645[] = {Value(6.0)}; call(r4_84403, undefined, t199645, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84412 = 0.0;
for (; (e_84412 < 5.0); (e_84412 = (e_84412 + 1.0))) {
{
Value u_84413 = f417(time_84408, 0.07, e_84412, Value(5.0), undefined);
(void)({ const Value t199651 = ({ const Value t199647 = K2_84400; ({ const Value t199648[] = {({ const Value t199649 = K2_84400; ({ const Value t199650[] = {get(get(K2_84400, NM(207), SITE(125987)), NM(579), SITE(125988)), get(get(K2_84400, NM(207), SITE(125989)), NM(49), SITE(125990)), Value(0.3)}; invoke(t199649, NM(556), SITE(125991), t199650, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84413))))}; invoke(t199647, NM(555), SITE(125992), t199648, uint32_t(2)); }); }); set(c2_84407, NM(27), t199651, SITE(125993)); t199651; });
(void)({ const Value t199652 = c2_84407; invoke(t199652, NM(119), SITE(125994), nullptr, uint32_t(0)); });
(void)({ const Value t199653 = c2_84407; ({ const Value t199654[] = {({ const Value t199655 = P15_84404; ({ const Value t199656[] = {Value(((((-n3_84405) * 6.0) + 5.0) + (num(u_84413) * 5.0)))}; invoke(t199655, NM(477), SITE(125995), t199656, uint32_t(1)); }); }), ({ const Value t199657 = P15_84404; ({ const Value t199658[] = {Value((5.6 + (num(u_84413) * 7.0)))}; invoke(t199657, NM(560), SITE(125996), t199658, uint32_t(1)); }); }), Value(({ double t199659 = (0.4 + (num(u_84413) * 1.7)); (t199659 * num(get(T6_84402, NM(302), SITE(125997)))); })), Value(0.0), Value(G.TAU41_3163)}; invoke(t199653, NM(275), SITE(125998), t199654, uint32_t(5)); }); });
(void)({ const Value t199660 = c2_84407; invoke(t199660, NM(204), SITE(125999), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// P0 103255
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85297 = c[0]; Value T6_85298 = c[1]; Value t202372 = c[2]; if (t202372.undef()) t202372 = Value(1.0); Value dir_85299 = t202372; Value t202373 = c[3]; if (t202373.undef()) t202373 = Value(1.0); Value up6_85300 = t202373; 
(void)({ const double t202374 = 0.9; set(get(K2_85297, NM(186), SITE(127848)), NM(290), Value(t202374), SITE(127849)); t202374; });
return ({ const Value t202375[] = {K2_85297, get(T6_85298, NM(477), SITE(127850)), add(get(T6_85298, NM(8), SITE(127851)), up6_85300), get(T6_85298, NM(302), SITE(127852)), get(T6_85298, NM(49), SITE(127853)), dir_85299}; call(G.pen5_3174, undefined, t202375, uint32_t(6)); });
}
// region 103264
Value w14077(const Call& c) { (void)c;     Value K2_85306 = c[0]; Value X_85307 = c[1]; 
return get(({ const Value t202384 = get(K2_85306, NM(500), SITE(127865)); ({ const Value t202385[] = {X_85307}; invoke(t202384, NM(480), SITE(127866), t202385, uint32_t(1)); }); }), NM(329), SITE(127867));
}
// function 104809
Value w14170(const Call& c) { (void)c;     Value __86061 = c[0]; Value e_86062 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86062) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86062) * 0.58)))})});
}
// species 107241
Value w14362(const Call& c) { (void)c;     Value r4_87165 = c[0]; 
return (less(r4_87165, Value(0.56), 0) ? listed({TX(13209), Value(1.0), Value(2.6)}) : (less(r4_87165, Value(0.7), 0) ? listed({TX(13069), Value(1.2), Value(2.6)}) : (less(r4_87165, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.6), Value(2.0)}))));
}
// species 107583
Value w14373(const Call& c) { (void)c;     Value r4_87178 = c[0]; 
return (less(r4_87178, Value(0.66), 0) ? listed({TX(2239), Value(8.0), Value(16.0)}) : (less(r4_87178, Value(0.8), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87178, Value(0.92), 0) ? listed({TX(13208), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 107915
Value w14401(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87246 = c.fn->held_()[0];  Value __87252 = c[0]; Value e_87253 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87253) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87253) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t207708[] = {get(S44_87246, NM(495), SITE(130970)), e_87253}; call(G.hash_268, undefined, t207708, uint32_t(2)); })))))})});
}
// turn 109682
Value w14548(const Call& c) { (void)c;     Value t_87728 = c[0]; Value v_87729 = c[1]; Value half6_87730 = c[2]; 
double T6_87731 = ((2.0 * num(half6_87730)) / num(v_87729)); double q2_87732 = Jmod((Jmod((num(t_87728) / T6_87731), 2.0) + 2.0), 2.0);
return ((q2_87732 < 1.0) ? listed({Value((((q2_87732 * 2.0) - 1.0) * num(half6_87730))), Value(1.0)}) : listed({Value(((3.0 - (q2_87732 * 2.0)) * num(half6_87730))), Value((-1.0))}));
}
// guardtower 110589
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88351 = c[0]; Value q2_88352 = c[1]; Value T6_88353 = c[2]; 
const Value t210762 = T6_88353; needObject(t210762); Value r4_88354 = get(t210762, NM(61), SITE(132718)); Value m3_88355 = get(t210762, NM(302), SITE(132719)); Value P15_88356 = ({ const Value t210763[] = {K2_88351, T6_88353}; call(G.small6_3422, undefined, t210763, uint32_t(2)); }); Value f3_88357 = get(T6_88353, NM(204), SITE(132720)); Value a2_88358 = ({ Value t210765 = G.SHADE_3417; element(t210765, double(i32((num(({ const Value t210764[] = {Value(1.0)}; call(r4_88354, undefined, t210764, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88359 = ({ Value t210767 = G.PASTEL_3414; element(t210767, double(i32((num(({ const Value t210766[] = {Value(2.0)}; call(r4_88354, undefined, t210766, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88360 = (less(get(get(K2_88351, NM(207), SITE(132721)), NM(65), SITE(132722)), Value(0.4), 0) && less(get(get(K2_88351, NM(501), SITE(132723)), NM(489), SITE(132724)), Value(0.4), 0));
(void)({ const Value t210768 = T6_88353; ({ const Value t210769[] = {get(T6_88353, NM(7), SITE(132725)), get(T6_88353, NM(8), SITE(132726)), Value(2.4)}; invoke(t210768, NM(239), SITE(132727), t210769, uint32_t(3)); }); });
(void)({ const Value t210770 = P15_88356; ({ const Value t210771[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t210772[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88357, undefined, t210772, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88355))))}; invoke(t210770, NM(210), SITE(132728), t210771, uint32_t(3)); }); });
(void)({ const Value t210773 = P15_88356; ({ const Value t210774[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t210775[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88357, undefined, t210775, uint32_t(1)); })}; invoke(t210773, NM(476), SITE(132729), t210774, uint32_t(5)); }); });
(void)({ const Value t210776 = P15_88356; ({ const Value t210777[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t210778[] = {b_88359}; call(f3_88357, undefined, t210778, uint32_t(1)); })}; invoke(t210776, NM(476), SITE(132730), t210777, uint32_t(5)); }); });
{ double e_88361 = 0.0;
for (; (e_88361 < 3.0); (e_88361 = (e_88361 + 1.0))) {
(void)({ const Value t210780 = P15_88356; ({ const Value t210781[] = {Value(((-1.3) + (e_88361 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t210782[] = {a2_88358}; call(f3_88357, undefined, t210782, uint32_t(1)); }), Value(false)}; invoke(t210780, NM(476), SITE(132731), t210781, uint32_t(6)); }); });
} }
(void)({ const Value t210783 = P15_88356; ({ const Value t210784[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t210785 = K2_88351; ({ const Value t210786[] = {({ const Value t210787 = K2_88351; ({ const Value t210788[] = {({ const Value t210789 = get(K2_88351, NM(207), SITE(132732)); ({ const Value t210790[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t210789, NM(193), SITE(132733), t210790, uint32_t(1)); }); }), get(get(K2_88351, NM(207), SITE(132734)), NM(104), SITE(132735)), Value(0.3)}; invoke(t210787, NM(556), SITE(132736), t210788, uint32_t(3)); }); })}; invoke(t210785, NM(555), SITE(132737), t210786, uint32_t(1)); }); }), Value(true)}; invoke(t210783, NM(476), SITE(132738), t210784, uint32_t(6)); }); });
if (less(({ const Value t210791[] = {Value(3.0)}; call(r4_88354, undefined, t210791, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t210792 = P15_88356; ({ const Value t210793[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t210794[] = {a2_88358}; call(f3_88357, undefined, t210794, uint32_t(1)); })}; invoke(t210792, NM(562), SITE(132739), t210793, uint32_t(2)); }); });
 } else { (void)({ const Value t210795 = P15_88356; ({ const Value t210796[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t210797[] = {a2_88358}; call(f3_88357, undefined, t210797, uint32_t(1)); })}; invoke(t210795, NM(562), SITE(132740), t210796, uint32_t(2)); }); });
 }
(void)({ const Value t210798 = P15_88356; ({ const Value t210799[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88353, NM(190), SITE(132741))}; invoke(t210798, NM(210), SITE(132742), t210799, uint32_t(2)); }); });
(void)({ const Value t210800 = P15_88356; ({ const Value t210801[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88351, NM(502), SITE(132743))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t210802[] = {(less(({ const Value t210803[] = {Value(4.0)}; call(r4_88354, undefined, t210803, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88357, undefined, t210802, uint32_t(1)); }), Value(false)}; invoke(t210800, NM(562), SITE(132744), t210801, uint32_t(3)); }); });
if (day_2_88360) {
{
const Value t210808 = listOf(listed({({ const Value t210804 = P15_88356; ({ const Value t210805[] = {Value(1.7)}; invoke(t210804, NM(477), SITE(132745), t210805, uint32_t(1)); }); }), ({ const Value t210806 = P15_88356; ({ const Value t210807[] = {Value(1.8)}; invoke(t210806, NM(560), SITE(132746), t210807, uint32_t(1)); }); })})); Value x_88362 = element(t210808, 0.0); Value y_88363 = element(t210808, 1.0);
(void)({ x_88362; undefined; });
(void)({ y_88363; undefined; });
(void)({ const Value t210809 = P15_88356; ({ const Value t210810[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t210811[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88357, undefined, t210811, uint32_t(1)); }), Value(false)}; invoke(t210809, NM(476), SITE(132747), t210810, uint32_t(6)); }); });
(void)({ const Value t210812 = P15_88356; ({ const Value t210813[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t210814[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88357, undefined, t210814, uint32_t(1)); }), Value(false)}; invoke(t210812, NM(349), SITE(132748), t210813, uint32_t(5)); }); });
}
}
(void)({ const Value t210815 = P15_88356; ({ const Value t210816[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t210817[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88357, undefined, t210817, uint32_t(1)); })}; invoke(t210815, NM(562), SITE(132749), t210816, uint32_t(2)); }); });
return undefined;
}
// folkAt 111552
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88898 = c[0]; Value P15_88899 = c[1]; Value X_88900 = c[2]; Value z_88901 = c[3]; Value o_88902 = c[4]; 
const Value t212328 = K2_88898; needObject(t212328); Value c2_88903 = get(t212328, NM(186), SITE(133803));
(void)({ const Value t212329 = c2_88903; invoke(t212329, NM(35), SITE(133804), nullptr, uint32_t(0)); });
(void)({ const Value t212330 = c2_88903; ({ const Value t212331[] = {Value(0.0), Value(({ Value t212335 = ({ const Value t212332 = P15_88899; ({ const Value t212333[] = {Value(0.0)}; invoke(t212332, NM(560), SITE(133805), t212333, uint32_t(1)); }); }); (num(t212335) - num(element(({ const Value t212334[] = {K2_88898, X_88900, z_88901}; call(G.foot4_3225, undefined, t212334, uint32_t(3)); }), 1.0))); }))}; invoke(t212330, NM(187), SITE(133806), t212331, uint32_t(2)); }); });
(void)({ const Value t212336 = K2_88898; ({ const Value t212337[] = {X_88900, z_88901, o_88902}; invoke(t212336, NM(505), SITE(133807), t212337, uint32_t(3)); }); });
(void)({ const Value t212338 = c2_88903; invoke(t212338, NM(40), SITE(133808), nullptr, uint32_t(0)); });
return undefined;
}
// person2 111892
Value w14729(const Call& c) { (void)c;     Value K2_89021 = c[0]; Value X_89022 = c[1]; Value seed2_89023 = c[2]; Value t212514 = c[3]; if (t212514.undef()) t212514 = Value(object()); Value o_89024 = t212514; 
return ({ const Value t212515 = K2_89021; ({ const Value t212516[] = {X_89022, Value(59.4), ({ Obj* t212517 = object(2); copyInto(t212517, ({ const Value t212518 = K2_89021; ({ const Value t212519[] = {seed2_89023}; invoke(t212518, NM(631), SITE(133870), t212519, uint32_t(1)); }); })); copyInto(t212517, o_89024); Value{t212517}; })}; invoke(t212515, NM(505), SITE(133871), t212516, uint32_t(3)); }); });
}
// boardwalk 113310
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89826 = c[0]; Value i_89827 = c[1]; Value T6_89828 = c[2]; 
Value P15_89829 = ({ const Value t215221[] = {K2_89826, T6_89828}; call(G.P04_3484, undefined, t215221, uint32_t(2)); }); const Value t215222 = T6_89828; needObject(t215222); Value mat5_89830 = get(t215222, NM(559), SITE(135309)); Value r4_89831 = get(t215222, NM(61), SITE(135310)); Value w_89832 = ({ const Value t215223[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_89830, undefined, t215223, uint32_t(1)); });
(void)({ const double t215224 = 0.9; set(get(K2_89826, NM(186), SITE(135311)), NM(290), Value(t215224), SITE(135312)); t215224; });
for (Walk t215225(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t215225.next();) { const Value t215226 = listOf(t215225.now()); Value x_89833 = element(t215226, 0.0); Value h4_89834 = element(t215226, 1.0); Value d_89835 = element(t215226, 2.0);
(void)({ Value t215228 = add(get(i_89827, NM(492), SITE(135313)), d_89835); f3283(K2_89826, P15_89829, x_89833, h4_89834, t215228, ({ const Value t215227[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_89830, undefined, t215227, uint32_t(1)); }), TX(13478)); });
}
(void)({ const Value t215229 = P15_89829; ({ const Value t215230[] = {({ const Value t215231[] = {P15_89829, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3524, undefined, t215231, uint32_t(6)); }), w_89832, Value(Jmax(1.3, (0.2 * num(get(P15_89829, NM(302), SITE(135314))))))}; invoke(t215229, NM(210), SITE(135315), t215230, uint32_t(3)); }); });
(void)({ const Value t215232 = P15_89829; ({ const Value t215233[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_89832}; invoke(t215232, NM(476), SITE(135316), t215233, uint32_t(5)); }); });
if (truthy(({ const Value t215234[] = {K2_89826}; call(G.day13_3489, undefined, t215234, uint32_t(1)); }))) {
{
double n3_89836 = 4.0;
{ double e_89837 = 0.0;
for (; (e_89837 < n3_89836); (e_89837 = (e_89837 + 1.0))) {
{
const Value t215239 = listOf(((e_89837 < 2.0) ? listed({Value(e_89837)}) : ({ const Value t215236[] = {({ Value t215238 = get(K2_89826, NM(502), SITE(135317)); add(t215238, Value((num(({ const Value t215237[] = {Value(e_89837)}; call(r4_89831, undefined, t215237, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3453, undefined, t215236, uint32_t(3)); }))); Value u_89838 = element(t215239, 0.0); Value a2_89839 = ({ Value t215240 = add(Value((-10.0)), u_89838); add(t215240, Value(((e_89837 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t215241 = P15_89829; ({ const Value t215242[] = {listed({listed({listed({Value((num(a2_89839) - 0.1)), Value(1.05)}), listed({a2_89839, Value(1.8)})}), listed({listed({add(a2_89839, Value(0.12)), Value(1.05)}), listed({a2_89839, Value(1.8)})})}), ({ const Value t215243[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_89830, undefined, t215243, uint32_t(1)); }), Value(1.7)}; invoke(t215241, NM(210), SITE(135318), t215242, uint32_t(3)); }); });
(void)({ const Value t215244 = P15_89829; ({ const Value t215245[] = {Value((num(a2_89839) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t215246[] = {({ Value t215248 = G.SHADE_3417; element(t215248, Jmod(num(({ double t215247 = e_89837; add(Value(t215247), get(i_89827, NM(492), SITE(135319))); })), 6.0)); })}; call(mat5_89830, undefined, t215246, uint32_t(1)); }), Value(false)}; invoke(t215244, NM(476), SITE(135320), t215245, uint32_t(6)); }); });
(void)({ const Value t215249 = P15_89829; ({ const Value t215250[] = {a2_89839, Value(2.72), Value(0.15), ({ const Value t215251[] = {({ Value t215252 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t215252, double(i32(e_89837) & i32(1.0))); })}; call(mat5_89830, undefined, t215251, uint32_t(1)); }), Value(false)}; invoke(t215249, NM(349), SITE(135321), t215250, uint32_t(5)); }); });
(void)({ const Value t215253 = P15_89829; ({ const Value t215254[] = {listed({listed({Value((num(a2_89839) - 0.28)), Value(2.8)}), listed({Value((num(a2_89839) - 0.1)), Value(2.98)}), listed({add(a2_89839, Value(0.12)), Value(2.98)}), listed({add(a2_89839, Value(0.3)), Value(2.8)})}), ({ const Value t215255[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_89830, undefined, t215255, uint32_t(1)); }), Value(false)}; invoke(t215253, NM(562), SITE(135322), t215254, uint32_t(3)); }); });
if ((e_89837 < 2.0)) {
(void)({ const Value t215256 = P15_89829; ({ const Value t215257[] = {listed({listed({listed({add(a2_89839, Value(0.1)), Value(2.4)}), listed({add(a2_89839, Value(0.6)), Value((2.7 + (0.4 * e_89837)))})})}), ({ const Value t215258[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_89830, undefined, t215258, uint32_t(1)); }), Value(1.6)}; invoke(t215256, NM(210), SITE(135323), t215257, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t215259 = P15_89829; ({ const Value t215260[] = {({ Arr* t215261 = array(3); t215261->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t215261->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t215261, ({ const Value t215262[] = {P15_89829, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3524, undefined, t215262, uint32_t(6)); })); Value{t215261}; }), w_89832, Value(1.2)}; invoke(t215259, NM(210), SITE(135324), t215260, uint32_t(3)); }); });
(void)({ const Value t215263 = P15_89829; ({ const Value t215264[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t215265[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_89830, undefined, t215265, uint32_t(1)); })}; invoke(t215263, NM(476), SITE(135325), t215264, uint32_t(5)); }); });
(void)({ const Value t215266 = P15_89829; ({ const Value t215267[] = {TX(13479), Value(23.2), Value(1.9), Value(0.34), ({ const Value t215268 = K2_89826; ({ const Value t215269[] = {G.WHITE18_3476, Value(0.9)}; invoke(t215268, NM(555), SITE(135326), t215269, uint32_t(2)); }); })}; invoke(t215266, NM(39), SITE(135327), t215267, uint32_t(5)); }); });
return undefined;
}
// function 113914
Value w14905(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90177 = c.fn->held_()[0]; const Value K2_90176 = c.fn->held_()[1]; const double z_90178 = num(c.fn->held_()[2]);  Value i_90181 = c[0]; Value X_90182 = c[1]; Value m3_90183 = c[2]; 
double b_90184 = std::floor(({ Value t216133 = add(X_90182, Value(9.0)); (num(t216133) / G.BLOCK_3539); })); Value kind3_90185 = ({ const Value t216134[] = {sd_90177, Value(b_90184)}; call(G.kindOf6_3541, undefined, t216134, uint32_t(2)); });
if (truthy(({ const Value t216143 = ({ const bool t216141 = (!truthy(({ const Value t216135[] = {K2_90176, add(X_90182, Value(9.0))}; call(G.isCity_3543, undefined, t216135, uint32_t(2)); })) || !truthy(({ const Value t216136[] = {K2_90176, add(X_90182, Value(9.0))}; call(G.inTown_3542, undefined, t216136, uint32_t(2)); }))); t216141 ? Value(t216141) : ({ const Value t216140 = ({ const bool t216138 = equal(kind3_90185, TX(13488)); !t216138 ? Value(t216138) : ({ const Value t216137[] = {K2_90176, Value(((b_90184 * G.BLOCK_3539) + 72.0)), Value(40.0)}; call(G.free_3545, undefined, t216137, uint32_t(3)); }); }); !truthy(t216140) ? t216140 : ({ const Value t216139[] = {K2_90176, Value(((b_90184 * G.BLOCK_3539) + 72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216139, uint32_t(3)); }); }); }); truthy(t216143) ? t216143 : Value(!truthy(({ const Value t216142[] = {K2_90176, add(X_90182, Value(9.0)), Value(10.0)}; call(G.free_3545, undefined, t216142, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90185, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90181), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3363(K2_90176, i_90181, X_90182, m3_90183);
}
return undefined;
}
}
(void)({ const double t216144 = 0.9; set(get(K2_90176, NM(186), SITE(135832)), NM(290), Value(t216144), SITE(135833)); t216144; });
(void)({ Value t216155 = ({ const Value t216145[] = {K2_90176, ({ const Value t216146 = K2_90176; ({ const Value t216147[] = {X_90182, Value(z_90178)}; invoke(t216146, NM(592), SITE(135834), t216147, uint32_t(2)); }); }), add(({ const Value t216148 = K2_90176; ({ const Value t216149[] = {({ const Value t216150 = get(K2_90176, NM(500), SITE(135835)); ({ const Value t216151[] = {add(X_90182, Value(9.0))}; invoke(t216150, NM(42), SITE(135836), t216151, uint32_t(1)); }); }), Value(z_90178)}; invoke(t216148, NM(593), SITE(135837), t216149, uint32_t(2)); }); }), Value(2.0)), m3_90183, ({ const Value t216152 = K2_90176; ({ const Value t216153[] = {get(K2_90176, NM(49), SITE(135838)), Value(0.7)}; invoke(t216152, NM(555), SITE(135839), t216153, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216145, uint32_t(5)); }); Value t216156 = Value(function(w14906, "", 1, {sd_90177, i_90181}, 2)); f3304(K2_90176, t216155, t216156, ({ const Value t216154[] = {K2_90176}; call(G.near6_3171, undefined, t216154, uint32_t(1)); }), i_90181, Value(18.0), X_90182); });
(void)({ const Value t216157[] = {K2_90176, i_90181, X_90182, m3_90183}; call(G.terrace3_3551, undefined, t216157, uint32_t(4)); });
return undefined;
}
// css3 115373
Value w15023(const Call& c) { (void)c;     Value q2_90501 = c[0]; Value t216641 = c[1]; if (t216641.undef()) t216641 = Value(1.0); Value a2_90502 = t216641; 
return glue({TX(218), Value(double(i32(num(element(q2_90501, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90501, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90501, 2.0))) | i32(0.0))), TX(1), (less(a2_90502, Value(0.004), 0) ? Value(0.0) : ({ const Value t216642 = Value(num(a2_90502)); ({ const Value t216643[] = {Value(3.0)}; invoke(t216642, NM(437), SITE(136210), t216643, uint32_t(1)); }); })), TX(22)});
}
// bikes 116401
Value w15147(const Call& c) { (void)c;     Value E2_91150 = c[0]; 
{ double k_91151 = 0.0;
for (; (k_91151 < 6.0); (k_91151 = (k_91151 + 1.0))) {
{
if (less(({ const Value t218044 = E2_91150; ({ const Value t218045[] = {Value((5.0 + k_91151))}; invoke(t218044, NM(61), SITE(136888), t218045, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91152 = ((-2.4) + (k_91151 * 0.9)); Value q2_91153 = ({ const Value t218046 = E2_91150; ({ const Value t218047[] = {({ Value t218049 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218049, double(i32(num(({ double t218048 = k_91151; add(Value(t218048), get(E2_91150, NM(495), SITE(136889))); }))) & i32(3.0))); })}; invoke(t218046, NM(178), SITE(136890), t218047, uint32_t(1)); }); }); Value P15_91154 = get(E2_91150, NM(876), SITE(136891));
for (Walk t218050(listed({Value((-0.34)), Value(0.34)})); t218050.next();) { Value e_91155 = t218050.now();
(void)({ const Value t218051 = P15_91154; ({ const Value t218052[] = {add(Value(x_91152), e_91155), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218051, NM(349), SITE(136892), t218052, uint32_t(5)); }); });
}
(void)({ const Value t218053 = P15_91154; ({ const Value t218054[] = {listed({listed({listed({Value((x_91152 - 0.34)), Value(0.33)}), listed({Value((x_91152 - 0.12)), Value(0.8)}), listed({Value((x_91152 + 0.24)), Value(0.82)}), listed({Value(x_91152), Value(0.33)}), listed({Value((x_91152 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91152 + 0.34)), Value(0.33)}), listed({Value((x_91152 + 0.22)), Value(0.98)}), listed({Value((x_91152 + 0.36)), Value(1.0)})})}), q2_91153, Value(Jmax(1.0, (0.05 * num(get(E2_91150, NM(302), SITE(136893))))))}; invoke(t218053, NM(210), SITE(136894), t218054, uint32_t(3)); }); });
}
} }
return undefined;
}
// dive 116531
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91212 = c[0]; 
(void)({ const Value t218207 = E2_91212; ({ const Value t218208[] = {TX(13611), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t218207, NM(716), SITE(137010), t218208, uint32_t(5)); }); });
if ((!truthy(get(E2_91212, NM(576), SITE(137011))) || less(get(E2_91212, NM(1132), SITE(137012)), Value(0.3), 0))) {
return undefined;
}
double T6_91213 = 9.0; double u_91214 = Jmod(num(({ Value t218211 = get(E2_91212, NM(174), SITE(137013)); add(t218211, Value((5.0 * num(({ const Value t218209 = E2_91212; ({ const Value t218210[] = {Value(4.0)}; invoke(t218209, NM(61), SITE(137014), t218210, uint32_t(1)); }); }))))); })), T6_91213); double F6_91215 = 3.9;
Value o_91216 = made(SHAPE(2169), {Value(1.0), TX(2319), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91214 < 2.4)) {
(void)({ const Value t218212 = E2_91212; ({ const Value t218213[] = {Value(1.0), ({ const Value t218214[] = {Value((-0.4)), Value(2.0), ({ const Value t218215[] = {Value((u_91214 / 1.6))}; call(G.clamp4_264, undefined, t218215, uint32_t(1)); })}; call(G.mix3_265, undefined, t218214, uint32_t(3)); }), ({ Obj* t218216 = object(5); copyInto(t218216, o_91216); t218216->put(NM(361), ((u_91214 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t218216->put(NM(496), ((u_91214 < 1.6) ? Value((u_91214 * 5.0)) : ({ 0.0; undefined; }))); t218216->put(NM(370), Value(1.0)); t218216->put(NM(145), Value(7.55)); Value{t218216}; })}; invoke(t218212, NM(425), SITE(137015), t218213, uint32_t(3)); }); });
} else {
if ((u_91214 < (2.4 + F6_91215))) {
{
double q2_91217 = (u_91214 - 2.4); double y_91218 = ((7.55 + (1.2 * q2_91217)) - (((G.G10_3643 / 2.0) * q2_91217) * q2_91217)); const Value t218217 = get(E2_91212, NM(1195), SITE(137016)); needObject(t218217); Value c2_91219 = get(t218217, NM(186), SITE(137017));
if ((y_91218 > (-0.6))) {
{
(void)({ const Value t218218 = c2_91219; invoke(t218218, NM(35), SITE(137018), nullptr, uint32_t(0)); });
(void)({ const Value t218219 = c2_91219; ({ const Value t218220[] = {({ const Value t218221 = get(E2_91212, NM(876), SITE(137019)); ({ const Value t218222[] = {Value((2.1 + (0.5 * q2_91217)))}; invoke(t218221, NM(477), SITE(137020), t218222, uint32_t(1)); }); }), ({ const Value t218223 = get(E2_91212, NM(876), SITE(137021)); ({ const Value t218224[] = {Value((y_91218 + 0.9))}; invoke(t218223, NM(560), SITE(137022), t218224, uint32_t(1)); }); })}; invoke(t218219, NM(187), SITE(137023), t218220, uint32_t(2)); }); });
(void)({ const Value t218225 = c2_91219; ({ const Value t218226[] = {Value((((q2_91217 / F6_91215) * M_PI) * 3.0))}; invoke(t218225, NM(279), SITE(137024), t218226, uint32_t(1)); }); });
(void)({ const Value t218227 = E2_91212; ({ const Value t218228[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91212, NM(302), SITE(137025))))), ({ Obj* t218229 = object(3); copyInto(t218229, o_91216); t218229->put(NM(361), TX(286)); t218229->put(NM(370), Value(1.0)); Value{t218229}; })}; invoke(t218227, NM(1721), SITE(137026), t218228, uint32_t(4)); }); });
(void)({ const Value t218230 = c2_91219; invoke(t218230, NM(40), SITE(137027), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t218231 = E2_91212; ({ const Value t218232[] = {Value(2.0), Value((-1.6)), ({ Obj* t218233 = object(3); copyInto(t218233, o_91216); t218233->put(NM(361), TX(499)); t218233->put(NM(370), Value(1.0)); Value{t218233}; })}; invoke(t218231, NM(425), SITE(137028), t218232, uint32_t(3)); }); });
return undefined;
}
// tone 118851
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value p_91462 = c[0]; 
return (less(p_91462, Value(0.5), 0) ? listed({({ const Value t218614[] = {element(G.RED16_3753, 0.0), element(G.AMBER_3628, 0.0), Value((num(p_91462) * 2.0))}; call(G.mix3_265, undefined, t218614, uint32_t(3)); }), ({ const Value t218615[] = {element(G.RED16_3753, 1.0), element(G.AMBER_3628, 1.0), Value((num(p_91462) * 2.0))}; call(G.mix3_265, undefined, t218615, uint32_t(3)); }), ({ const Value t218616[] = {element(G.RED16_3753, 2.0), element(G.AMBER_3628, 2.0), Value((num(p_91462) * 2.0))}; call(G.mix3_265, undefined, t218616, uint32_t(3)); })}) : listed({({ const Value t218617[] = {element(G.AMBER_3628, 0.0), Value(255.0), Value(((num(p_91462) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218617, uint32_t(3)); }), ({ const Value t218618[] = {element(G.AMBER_3628, 1.0), Value(240.0), Value(((num(p_91462) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218618, uint32_t(3)); }), ({ const Value t218619[] = {element(G.AMBER_3628, 2.0), Value(214.0), Value(((num(p_91462) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t218619, uint32_t(3)); })}));
}
// gauge 118905
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91497 = c[0]; 
(void)({ const Value t218694[] = {B14_91497, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218694, uint32_t(3)); });
(void)({ const Value t218695 = B14_91497; ({ const Value t218696[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t218695, NM(349), SITE(137353), t218696, uint32_t(5)); }); });
(void)({ const Value t218697 = B14_91497; ({ const Value t218698[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t218697, NM(349), SITE(137354), t218698, uint32_t(4)); }); });
Value c2_91498 = get(B14_91497, NM(186), SITE(137355));
{ double i_91499 = 0.0;
for (; (i_91499 <= 40.0); (i_91499 = (i_91499 + 1.0))) {
{
double a2_91500 = (M_PI * (1.25 - ((1.5 * i_91499) / 40.0))); double r4_91501 = (truthy(Jmod(i_91499, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t218700 = B14_91497; ({ const Value t218701[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91500) * r4_91501))), Value((3.2 + (std::sin(a2_91500) * r4_91501)))}), listed({Value(((-1.6) + (std::cos(a2_91500) * 1.36))), Value((3.2 + (std::sin(a2_91500) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91499, 5.0)) ? 0.03 : 0.06))}; invoke(t218700, NM(49), SITE(137356), t218701, uint32_t(3)); }); });
}
} }
(void)({ const Value t218702 = c2_91498; invoke(t218702, NM(119), SITE(137357), nullptr, uint32_t(0)); });
(void)({ const Value t218703 = c2_91498; ({ const Value t218704[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t218703, NM(275), SITE(137358), t218704, uint32_t(5)); }); });
(void)({ const Value t218707 = ({ const Value t218705 = B14_91497; ({ const Value t218706[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t218705, NM(806), SITE(137359), t218706, uint32_t(1)); }); }); set(c2_91498, NM(289), t218707, SITE(137360)); t218707; });
(void)({ const double t218708 = 0.12; set(c2_91498, NM(290), Value(t218708), SITE(137361)); t218708; });
(void)({ const Value t218709 = c2_91498; invoke(t218709, NM(291), SITE(137362), nullptr, uint32_t(0)); });
(void)({ const Value t218710 = B14_91497; ({ const Value t218711[] = {TX(13619), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218710, NM(39), SITE(137363), t218711, uint32_t(5)); }); });
for (Walk t218712(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13620)}), listed({Value(20.0), TX(13621)}), listed({Value(30.0), TX(13622)}), listed({Value(40.0), TX(13623)})})); t218712.next();) { const Value t218713 = listOf(t218712.now()); Value i_91502 = element(t218713, 0.0); Value t_91503 = element(t218713, 1.0);
{
double a2_91504 = (M_PI * (1.25 - ((1.5 * num(i_91502)) / 40.0)));
(void)({ const Value t218714 = B14_91497; ({ const Value t218715[] = {t_91503, Value(((-1.6) + (std::cos(a2_91504) * 0.9))), Value((3.12 + (std::sin(a2_91504) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t218714, NM(39), SITE(137364), t218715, uint32_t(6)); }); });
}
}
(void)({ const Value t218716 = B14_91497; ({ const Value t218717[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t218716, NM(49), SITE(137365), t218717, uint32_t(3)); }); });
(void)({ const Value t218718 = B14_91497; ({ const Value t218719[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t218718, NM(476), SITE(137366), t218719, uint32_t(6)); }); });
for (Walk t218720(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t218720.next();) { const Value t218721 = listOf(t218720.now()); Value x_91505 = element(t218721, 0.0); Value y_91506 = element(t218721, 1.0);
(void)({ const Value t218722 = B14_91497; ({ const Value t218723[] = {x_91505, y_91506, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t218722, NM(349), SITE(137367), t218723, uint32_t(5)); }); });
}
{ double e_91507 = 0.0;
for (; (e_91507 < 5.0); (e_91507 = (e_91507 + 1.0))) {
(void)({ const Value t218725 = B14_91497; ({ const Value t218726[] = {Value((1.95 + (e_91507 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t218727 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t218727, Jmod(e_91507, 3.0)); })}; invoke(t218725, NM(476), SITE(137368), t218726, uint32_t(5)); }); });
} }
(void)({ const Value t218728 = B14_91497; ({ const Value t218729[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t218728, NM(476), SITE(137369), t218729, uint32_t(5)); }); });
(void)({ const Value t218730[] = {B14_91497, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3766, undefined, t218730, uint32_t(4)); });
(void)({ const Value t218731[] = {B14_91497, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218731, uint32_t(2)); });
return undefined;
}
// sum2 119075
Value w15278(const Call& c) { (void)c;     Value q2_91578 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91578, NM(60), SITE(137455)))), 1000.0));
}
// css 119491
Value w15291(const Call& c) { (void)c;     Value q2_91623 = c[0]; Value t219018 = c[1]; if (t219018.undef()) t219018 = Value(1.0); Value a2_91624 = t219018; 
return glue({TX(218), Value(double(i32(num(element(q2_91623, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91623, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91623, 2.0))) | i32(0.0))), TX(1), a2_91624, TX(22)});
}
// leaves2 120002
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91879 = c[0]; Value P15_91880 = c[1]; Value x02_91881 = c[2]; Value x12_91882 = c[3]; Value y_91883 = c[4]; Value h4_91884 = c[5]; Value sd_91885 = c[6]; Value mat5_91886 = c[7]; Value t219768 = c[8]; if (t219768.undef()) t219768 = Value(0.0); Value n3_91887 = t219768; 
const Value t219769 = K2_91879; needObject(t219769); Value c2_91888 = get(t219769, NM(186), SITE(137967));
(void)({ Value t219770 = n3_91887; if (!truthy(t219770)) { t219770 = Value(Jround((((num(x12_91882) - num(x02_91881)) / num(h4_91884)) * 1.7))); n3_91887 = t219770; } t219770; });
{ double e_91889 = 0.0;
for (; (e_91889 < 3.0); (e_91889 = (e_91889 + 1.0))) {
{
(void)({ const Value t219772 = c2_91888; invoke(t219772, NM(119), SITE(137968), nullptr, uint32_t(0)); });
{ double i_91890 = e_91889;
for (; ({ double t219774 = i_91890; less(Value(t219774), n3_91887, 0); }); (void)(i_91890 = (i_91890 + 3.0))) {
{
Value X_91891 = ({ const Value t219775[] = {x02_91881, x12_91882, Value(({ double t219778 = ({ double t219777 = i_91890; (t219777 + (0.5 * num(({ const Value t219776[] = {sd_91885, Value(i_91890)}; call(G.hash_268, undefined, t219776, uint32_t(2)); })))); }); (t219778 / num(n3_91887)); }))}; call(G.mix3_265, undefined, t219775, uint32_t(3)); }); double r4_91892 = (num(h4_91884) * (0.4 + (0.35 * num(({ const Value t219779[] = {sd_91885, Value(i_91890), Value(1.0)}; call(G.hash_268, undefined, t219779, uint32_t(3)); }))))); Value Y_91893 = ({ Value t219782 = add(y_91883, Value((r4_91892 * 0.55))); add(t219782, Value(({ double t219781 = (num(h4_91884) * 0.5); (t219781 * num(({ const Value t219780[] = {sd_91885, Value(i_91890), Value(2.0)}; call(G.hash_268, undefined, t219780, uint32_t(3)); }))); }))); });
(void)({ const Value t219783 = c2_91888; ({ const Value t219784[] = {({ Value t219787 = ({ const Value t219785 = P15_91880; ({ const Value t219786[] = {X_91891}; invoke(t219785, NM(477), SITE(137969), t219786, uint32_t(1)); }); }); add(t219787, Value((r4_91892 * num(get(P15_91880, NM(302), SITE(137970)))))); }), ({ const Value t219788 = P15_91880; ({ const Value t219789[] = {Y_91893}; invoke(t219788, NM(560), SITE(137971), t219789, uint32_t(1)); }); })}; invoke(t219783, NM(326), SITE(137972), t219784, uint32_t(2)); }); });
(void)({ const Value t219790 = c2_91888; ({ const Value t219791[] = {({ const Value t219792 = P15_91880; ({ const Value t219793[] = {X_91891}; invoke(t219792, NM(477), SITE(137973), t219793, uint32_t(1)); }); }), ({ const Value t219794 = P15_91880; ({ const Value t219795[] = {Y_91893}; invoke(t219794, NM(560), SITE(137974), t219795, uint32_t(1)); }); }), Value((r4_91892 * num(get(P15_91880, NM(302), SITE(137975))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219790, NM(275), SITE(137976), t219791, uint32_t(5)); }); });
}
} }
(void)({ const Value t219798 = ({ const Value t219796[] = {({ Value t219797 = G.LEAF4_3801; element(t219797, e_91889); })}; call(mat5_91886, undefined, t219796, uint32_t(1)); }); set(c2_91888, NM(27), t219798, SITE(137977)); t219798; });
(void)({ const Value t219799 = c2_91888; invoke(t219799, NM(204), SITE(137978), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shop 120264
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92038 = c[0]; Value i_92039 = c[1]; Value B14_92040 = c[2]; Value T6_92041 = c[3]; 
(void)({ const double t220351 = 1.0; set(get(K2_92038, NM(186), SITE(138263)), NM(290), Value(t220351), SITE(138264)); t220351; });
Value P15_92042 = ({ const Value t220352[] = {K2_92038, ({ const Value t220353 = B14_92040; ({ const Value t220354[] = {Value(0.0)}; invoke(t220353, NM(477), SITE(138265), t220354, uint32_t(1)); }); }), ({ const Value t220355 = B14_92040; ({ const Value t220356[] = {Value(0.0)}; invoke(t220355, NM(560), SITE(138266), t220356, uint32_t(1)); }); }), get(B14_92040, NM(302), SITE(138267)), get(T6_92041, NM(190), SITE(138268))}; call(G.pen5_3174, undefined, t220352, uint32_t(5)); }); Value mat5_92043 = Value(function(w15354, "mat5", 1, {K2_92038, T6_92041}, 2));
(void)({ const Value t220357 = Value(function(w15355, "", 1, {T6_92041}, 2)); set(mat5_92043, NM(1750), t220357, SITE(138269)); t220357; });
(void)({ const Value t220358 = G.SHOP2_3810; const Value t220359 = element(t220358, ({ const Value t220360[] = {i_92039}; call(G.kindOf7_3803, undefined, t220360, uint32_t(1)); })); ({ const Value t220361[] = {K2_92038, i_92039, B14_92040, T6_92041, P15_92042, mat5_92043}; call(t220359, t220358, t220361, uint32_t(6)); }); });
return undefined;
}
// roof 120270
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92046 = c[0]; Value i_92047 = c[1]; Value B14_92048 = c[2]; Value T6_92049 = c[3]; Value box11_92050 = c[4]; 
Value P15_92051 = ({ const Value t220368[] = {K2_92046, ({ const Value t220369 = B14_92048; ({ const Value t220370[] = {Value(0.0)}; invoke(t220369, NM(477), SITE(138273), t220370, uint32_t(1)); }); }), ({ const Value t220371 = B14_92048; ({ const Value t220372[] = {Value(0.0)}; invoke(t220371, NM(560), SITE(138274), t220372, uint32_t(1)); }); }), get(B14_92048, NM(302), SITE(138275)), get(T6_92049, NM(190), SITE(138276))}; call(G.pen5_3174, undefined, t220368, uint32_t(5)); }); Value mat5_92052 = Value(function(w15357, "mat5", 1, {K2_92046, T6_92049}, 2));
(void)({ const Value t220373 = Value(function(w15358, "", 1, {T6_92049}, 2)); set(mat5_92052, NM(1750), t220373, SITE(138277)); t220373; });
(void)({ const Value t220374 = G.ROOF3_3811; const Value t220375 = element(t220374, ({ const Value t220376[] = {i_92047}; call(G.kindOf7_3803, undefined, t220376, uint32_t(1)); })); ({ const Value t220377[] = {K2_92046, i_92047, B14_92048, T6_92049, P15_92051, mat5_92052, ({ const Value t220378[] = {Value(22.0)}; call(box11_92050, undefined, t220378, uint32_t(1)); })}; call(t220375, t220374, t220377, uint32_t(7)); }); });
return undefined;
}
// function 121408
Value w15439(const Call& c) { (void)c;     const Value t221536 = listOf(c[0]); Value k_92516 = element(t221536, 0.0); Value g_92517 = element(t221536, 1.0); 
return listed({k_92516, Value(function(w15440, "", 1, {g_92517}, 2))});
}
// function 123299
Value w15583(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93231 = c.fn->held_()[0]; const Value P15_93232 = c.fn->held_()[1]; const Value G22_93235 = c.fn->held_()[2]; const double n3_93237 = num(c.fn->held_()[3]); const Value X_93236 = c.fn->held_()[4]; const Value r4_93233 = c.fn->held_()[5];   
return ({ const Value t222692[] = {K2_93231, P15_93232, Value((num(G22_93235) * 0.48)), Value((num(G22_93235) * 0.52)), Value((n3_93237 + 2.0)), X_93236, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222693[] = {Value(4.0)}; call(r4_93233, undefined, t222693, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222692, uint32_t(7)); });
}
// fire3 125749
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94152 = c[0]; Value P15_94153 = c[1]; Value a2_94154 = c[2]; Value s2_94155 = c[3]; 
Value n3_94156 = ({ const Value t225143[] = {Value(double(i32(num(s2_94155)) & i32(63.0))), Value(5.0), Value((num(get(K2_94152, NM(502), SITE(140773))) * 4.0))}; call(G.noise_269, undefined, t225143, uint32_t(3)); });
Value n22_94157 = ({ const Value t225144[] = {Value(double(i32(num(s2_94155)) & i32(63.0))), Value(9.0), Value((num(get(K2_94152, NM(502), SITE(140774))) * 5.0))}; call(G.noise_269, undefined, t225144, uint32_t(3)); }); double t_94158 = (0.06 * num(({ const Value t225145[] = {Value(double(i32(num(s2_94155)) & i32(63.0))), Value(2.0), Value((num(get(K2_94152, NM(502), SITE(140775))) * 3.0))}; call(G.noise_269, undefined, t225145, uint32_t(3)); })));
(void)({ const Value t225146 = P15_94153; ({ const Value t225147[] = {listed({listed({Value((num(a2_94154) - 0.3)), Value(0.1)}), listed({Value((num(a2_94154) - 0.44)), Value(0.34), Value((num(a2_94154) - 0.2)), Value((0.56 + (0.12 * num(n22_94157))))}), listed({Value((num(a2_94154) - 0.2)), Value(0.4), Value((num(a2_94154) - 0.08)), Value(0.44)}), listed({Value((num(a2_94154) - 0.08)), Value(0.7), add(add(a2_94154, Value(0.04)), Value(t_94158)), Value((0.9 + (0.2 * num(n3_94156))))}), listed({add(a2_94154, Value(0.06)), Value(0.6), add(a2_94154, Value(0.16)), Value(0.46)}), listed({add(a2_94154, Value(0.24)), Value(0.5), add(a2_94154, Value(0.24)), Value((0.66 - (0.1 * num(n22_94157))))}), listed({add(a2_94154, Value(0.44)), Value(0.4), add(a2_94154, Value(0.3)), Value(0.1)})}), ({ const Value t225148 = K2_94152; ({ const Value t225149[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225148, NM(555), SITE(140776), t225149, uint32_t(2)); }); }), Value(false)}; invoke(t225146, NM(747), SITE(140777), t225147, uint32_t(3)); }); });
(void)({ const Value t225150 = P15_94153; ({ const Value t225151[] = {listed({listed({Value((num(a2_94154) - 0.16)), Value(0.1)}), listed({Value((num(a2_94154) - 0.22)), Value(0.3), Value((num(a2_94154) - 0.02)), Value((0.5 + (0.1 * num(n3_94156))))}), listed({add(a2_94154, Value(0.2)), Value(0.32), add(a2_94154, Value(0.16)), Value(0.1)})}), ({ const Value t225152 = K2_94152; ({ const Value t225153[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225152, NM(555), SITE(140778), t225153, uint32_t(2)); }); }), Value(false)}; invoke(t225150, NM(747), SITE(140779), t225151, uint32_t(3)); }); });
(void)({ const Value t225154 = P15_94153; ({ const Value t225155[] = {listed({listed({listed({Value((num(a2_94154) - 0.5)), Value(0.05)}), listed({add(a2_94154, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94154) - 0.5)), Value(0.16)}), listed({add(a2_94154, Value(0.5)), Value(0.05)})})}), ({ const Value t225157 = ({ const Value t225156[] = {K2_94152}; call(G.near6_3171, undefined, t225156, uint32_t(1)); }); ({ const Value t225158[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225157, undefined, t225158, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94153, NM(302), SITE(140780))))))}; invoke(t225154, NM(210), SITE(140781), t225155, uint32_t(3)); }); });
(void)({ const Value t225159[] = {K2_94152, ({ const Value t225160 = P15_94153; ({ const Value t225161[] = {a2_94154}; invoke(t225160, NM(477), SITE(140782), t225161, uint32_t(1)); }); }), ({ const Value t225162 = P15_94153; ({ const Value t225163[] = {Value(0.5)}; invoke(t225162, NM(560), SITE(140783), t225163, uint32_t(1)); }); }), Value(({ double t225164 = (3.0 + (0.5 * num(n3_94156))); (t225164 * num(get(P15_94153, NM(302), SITE(140784)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225165[] = {K2_94152}; call(G.eve3_3904, undefined, t225165, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t225159, uint32_t(6)); });
return undefined;
}
// truckshow 126675
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94718 = c[0]; Value q2_94719 = c[1]; Value T6_94720 = c[2]; 
Value H7_94721 = get(get(K2_94718, NM(500), SITE(141704)), NM(42), SITE(141705)); Value P15_94722 = get(get(get(get(K2_94718, NM(500), SITE(141706)), NM(104), SITE(141707)), NM(827), SITE(141708)), NM(193), SITE(141709));
{ double e_94723 = 0.0;
for (; (e_94723 < 1.0); (e_94723 = (e_94723 + 1.0))) {
(void)({ const Value t226765 = K2_94718; ({ const Value t226766[] = {made(SHAPE(563), {TX(13782), add(Value(40.0), ({ const Value t226767[] = {get(q2_94719, NM(495), SITE(141710)), Value(60.0)}; call(G.mod2_3958, undefined, t226767, uint32_t(2)); })), ({ Value t226768 = get(q2_94719, NM(103), SITE(141711)); add(t226768, Value((e_94723 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_94722, ({ const Value t226769[] = {get(q2_94719, NM(495), SITE(141712)), lengthOf(P15_94722, SITE(141713))}; call(G.mod2_3958, undefined, t226769, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_94719, NM(493), SITE(141714)), H7_94721}; invoke(t226765, NM(1596), SITE(141715), t226766, uint32_t(3)); }); });
} }
return undefined;
}
// knot 128450
Value w15951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95404 = c[0]; 
Value q2_95405 = ({ const Value t228387 = get(self, NM(800), SITE(142598)); ({ const Value t228388[] = {i_95404}; invoke(t228387, NM(75), SITE(142599), t228388, uint32_t(1)); }); });
if (!truthy(q2_95405)) {
{
Value p_95406 = ({ const Value t228389 = self; ({ const Value t228390[] = {Value((num(i_95404) * G.KNOT_4134)), G.P11_4144}; invoke(t228389, NM(81), SITE(142600), t228390, uint32_t(2)); }); });
if (less(get(get(self, NM(800), SITE(142601)), NM(111), SITE(142602)), Value(2000.0), 1)) {
(void)({ const Value t228391 = get(self, NM(800), SITE(142603)); invoke(t228391, NM(530), SITE(142604), nullptr, uint32_t(0)); });
}
(void)({ const Value t228392 = get(self, NM(800), SITE(142605)); ({ const Value t228393[] = {i_95404, (q2_95405 = listed({get(p_95406, NM(7), SITE(142606)), get(p_95406, NM(493), SITE(142607))}))}; invoke(t228392, NM(76), SITE(142608), t228393, uint32_t(2)); }); });
}
}
return q2_95405;
}
// clip 128763
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_95630 = c[0]; 
for (Walk t228708(({ Arr* t228709 = array(2); t228709->push(get(self, NM(256), SITE(142865))); spread(t228709, ({ const Value t228713 = ({ Value t228711; t228711 = ({ const Value t228712 = get(self, NM(2795), SITE(142866)); if (t228712.none()) goto L228710; invoke(t228712, NM(1411), SITE(142867), nullptr, uint32_t(0)); }); L228710: t228711; }); truthy(t228713) ? t228713 : Value(array()); })); Value{t228709}; })); t228708.next();) { Value c2_95631 = t228708.now();
if (truthy(on14_95630)) {
(void)({ const Value t228714 = Value(function(w15998, "", 0, {}, 2)); set(c2_95631, NM(121), t228714, SITE(142868)); t228714; });
} else {
(void)eraseName(c2_95631, NM(121));
}
}
return undefined;
}
// rowOf2 129021
Value w16024(const Call& c) { Globals& G = *now_; (void)c;     Value z_95730 = c[0]; 
double n3_95731 = 0.0;
while ((({ double t228897 = n3_95731; (t228897 < (num(lengthOf(G.Z4_4160, SITE(143046))) - 1.0)); }) && less(({ Value t228898 = G.Z4_4160; element(t228898, (n3_95731 + 1.0)); }), z_95730, 3))) {
(n3_95731 = (n3_95731 + 1.0));
}
return Value(n3_95731);
}
// at12 129319
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value w_95755 = c[0]; Value X_95756 = c[1]; 
return ({ const Value t228926 = ({ const Value t228925[] = {w_95755, X_95756}; call(G.near8_4187, undefined, t228925, uint32_t(2)); }); ({ const Value t228927[] = {Value(function(w16034, "", 1, {X_95756}, 2))}; invoke(t228926, NM(208), SITE(143082), t228927, uint32_t(1)); }); });
}
// mul 130298
Value w16069(const Call& c) { (void)c;     Value c2_95872 = c[0]; Value k_95873 = c[1]; 
return listed({Value((num(element(c2_95872, 0.0)) * num(k_95873))), Value((num(element(c2_95872, 1.0)) * num(k_95873))), Value((num(element(c2_95872, 2.0)) * num(k_95873)))});
}
// r4 131597
Value f16182(Value n3_96579, Value i_96580, Value l_96571) { Globals& G = *now_; if (missing(i_96580)) i_96580 = Value(0.0); 
return ({ const Value t230115[] = {get(l_96571, NM(492), SITE(143792)), n3_96579, i_96580}; call(G.hash_268, undefined, t230115, uint32_t(3)); });
}
Value w16182(const Call& c) { (void)c; const Value l_96571 = c.fn->held_()[0]; return Value(f16182(c[0], c[1], l_96571)); }
// pickup 132740
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96906 = c[0]; Value d_96907 = c[1]; Value c2_96908 = c[2]; Value t230455 = c[3]; if (t230455.undef()) t230455 = Value(0.0); Value people9_96909 = t230455; 
(void)({ const Value t230456 = self; ({ const Value t230457[] = {X_96906, d_96907}; invoke(t230456, NM(81), SITE(143980), t230457, uint32_t(2)); }); });
Value D11_96910 = add(d_96907, Value(1.9));
(void)({ const Value t230458 = self; ({ const Value t230459[] = {X_96906, add(X_96906, Value(5.3)), d_96907, D11_96910, Value(0.45), Value(1.02), c2_96908}; invoke(t230458, NM(476), SITE(143981), t230459, uint32_t(7)); }); });
(void)({ const Value t230460 = self; ({ const Value t230461[] = {add(X_96906, Value(2.2)), add(X_96906, Value(3.9)), add(d_96907, Value(0.05)), Value((num(D11_96910) - 0.05)), Value(1.02), Value(1.1), c2_96908}; invoke(t230460, NM(476), SITE(143982), t230461, uint32_t(7)); }); });
(void)({ const Value t230462 = self; ({ const Value t230463[] = {listed({listed({add(X_96906, Value(2.2)), Value(1.1), add(d_96907, Value(0.06))}), listed({add(X_96906, Value(4.3)), Value(1.1), add(d_96907, Value(0.06))}), listed({add(X_96906, Value(3.7)), Value(1.8), add(d_96907, Value(0.16))}), listed({add(X_96906, Value(2.35)), Value(1.8), add(d_96907, Value(0.16))})}), get(G.C2_4379, NM(228), SITE(143983))}; invoke(t230462, NM(169), SITE(143984), t230463, uint32_t(2)); }); });
(void)({ const Value t230464 = self; ({ const Value t230465[] = {add(X_96906, Value(2.35)), add(X_96906, Value(3.7)), add(d_96907, Value(0.16)), Value((num(D11_96910) - 0.16)), Value(1.8), Value(1.8), c2_96908}; invoke(t230464, NM(700), SITE(143985), t230465, uint32_t(7)); }); });
(void)({ const Value t230466 = self; ({ const Value t230467[] = {add(X_96906, Value(2.2)), add(d_96907, Value(0.06)), Value((num(D11_96910) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4379, NM(228), SITE(143986))}; invoke(t230466, NM(271), SITE(143987), t230467, uint32_t(6)); }); });
(void)({ const Value t230468 = self; ({ const Value t230469[] = {listed({add(X_96906, Value(1.0)), add(X_96906, Value(4.35))}), Value((num(d_96907) - 0.03)), Value(0.4)}; invoke(t230468, NM(1555), SITE(143988), t230469, uint32_t(3)); }); });
{ double i_96911 = 0.0;
for (; less(Value(i_96911), people9_96909, 0); (i_96911 = (i_96911 + 1.0))) {
(void)({ const Value t230471 = self; ({ const Value t230472[] = {({ Value t230473 = add(X_96906, Value(0.35)); add(t230473, Value((i_96911 * 0.62))); }), add(d_96907, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t230471, NM(1778), SITE(143989), t230472, uint32_t(4)); }); });
} }
return undefined;
}
// function 133419
Value w16304(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97427 = c.fn->held_()[0]; const Value S44_97416 = c.fn->held_()[1];  Value e_97428 = restArgs(c, 0); 
return ({ Arr* t231566 = array(4); t231566->push(Value(85.0)); t231566->push(Value(Jround((num(X_97427) * 10.0)))); t231566->push(S44_97416); spread(t231566, e_97428); const Value t231566r = call(G.hash_268, undefined, t231566->a, uint32_t(t231566->n)); keep(t231566); t231566r; });
}
// kit 135792
Value w16454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98193 = c[0]; 
Box* k_98194 = box(null);
{ try {
(void)({ const Value t233664 = get(self, NM(268), SITE(145672)); ({ const Value t233665[] = {s2_98193, Value(function(w16455, "", 1, {Value(reinterpret_cast<uint64_t>(k_98194), 0)}, 2))}; invoke(t233664, NM(1936), SITE(145673), t233665, uint32_t(2)); }); });
}
 catch (Thrown& t233663) { (void)t233663; 
} }
return k_98194->v;
}
// function 136246
Value w16554(const Call& c) { (void)c;     Value f3_98703 = c[0]; 
return add(get(f3_98703, NM(1788), SITE(146158)), Value(0.5));
}
// dome 136339
Value w16568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98790 = c[0]; Value d_98791 = c[1]; 
const Value t234601 = k_98790; needObject(t234601); Value sc_98792 = get(t234601, NM(1245), SITE(146184)); Value L5_98793 = get(t234601, NM(207), SITE(146185)); Value F6_98794 = get(t234601, NM(586), SITE(146186)); Value pt_98795 = get(t234601, NM(3427), SITE(146187)); Value band7_98796 = get(t234601, NM(417), SITE(146188)); Value line10_98797 = get(t234601, NM(49), SITE(146189)); Value fine2_98798 = get(t234601, NM(285), SITE(146190)); Value out10_98799 = get(t234601, NM(143), SITE(146191)); Value S03_98800 = get(t234601, NM(3428), SITE(146192)); Value S110_98801 = get(t234601, NM(3429), SITE(146193)); Value M7_98802 = get(t234601, NM(1416), SITE(146194)); Value w_98803 = get(self, NM(4), SITE(146195)); double a2_98804 = Jmax(num(S03_98800), (({ Value t234602 = get(d_98791, NM(331), SITE(146196)); (num(t234602) - num(get(d_98791, NM(329), SITE(146197)))); }) + 1.0)); double b_98805 = Jmin(num(S110_98801), (num(({ Value t234603 = get(d_98791, NM(331), SITE(146198)); add(t234603, get(d_98791, NM(329), SITE(146199))); })) - 1.0)); Value G22_98806 = ({ const Value t234604 = w_98803; ({ const Value t234605[] = {get(d_98791, NM(331), SITE(146200))}; invoke(t234604, NM(42), SITE(146201), t234605, uint32_t(1)); }); }); double nu_98807 = 40.0; double nv_98808 = 7.0; Value stops2_98809 = ({ const Value t234606 = get(out10_98799, NM(100), SITE(146202)); ({ const Value t234607[] = {Value(function(w16569, "", 1, {}, 2))}; invoke(t234606, NM(70), SITE(146203), t234607, uint32_t(1)); }); }); Value stopNear_98810 = Value(function(w16570, "stopNear", 1, {stops2_98809}, 2));
if ((b_98805 > a2_98804)) {
{
Value l_98824 = ({ const Value t234608[] = {Value(a2_98804), Value(b_98805), Value((truthy(fine2_98798) ? 10.0 : 40.0)), ({ const Value t234609 = get(M7_98802, NM(3331), SITE(146204)); ({ const Value t234610[] = {Value(function(w16572, "", 1, {}, 2))}; invoke(t234609, NM(206), SITE(146205), t234610, uint32_t(1)); }); })}; call(line10_98797, undefined, t234608, uint32_t(4)); }); Value Z7_98826 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_98827 = ({ const Value t234613 = ({ const Value t234611 = Z7_98826; ({ const Value t234612[] = {Value(function(w16574, "", 2, {}, 2))}; invoke(t234611, NM(16), SITE(146206), t234612, uint32_t(1)); }); }); invoke(t234613, NM(59), SITE(146207), nullptr, uint32_t(0)); });
(void)({ const Value t234614 = rows6_98827; ({ const Value t234615[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t234614, NM(2), SITE(146208), t234615, uint32_t(1)); }); });
(void)({ const Value t234616 = self; ({ const Value t234617[] = {k_98790, l_98824, ({ const Value t234618[] = {made(SHAPE(1940), {w_98803}), ({ const Value t234619[] = {w_98803, d_98791, Value((-1.0))}; call(G.place32_3723, undefined, t234619, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234618, uint32_t(2)); }), rows6_98827, Value(2600.0), Value(0.0), stopNear_98810, Value(function(w16575, "", 3, {d_98791}, 2))}; invoke(t234616, NM(640), SITE(146209), t234617, uint32_t(8)); }); });
double p_98828 = Jmax(a2_98804, num(get(d_98791, NM(103), SITE(146210)))); double q2_98829 = Jmin(b_98805, num(get(d_98791, NM(101), SITE(146211))));
if ((q2_98829 > p_98828)) {
(void)({ const Value t234620 = self; ({ const Value t234621[] = {k_98790, d_98791, Value(p_98828), Value(q2_98829), Value(0.0), stopNear_98810}; invoke(t234620, NM(1816), SITE(146212), t234621, uint32_t(6)); }); });
}
(void)({ const Value t234622 = self; ({ const Value t234623[] = {k_98790, d_98791, l_98824, Value(a2_98804), Value(b_98805), Value(3.0)}; invoke(t234622, NM(484), SITE(146213), t234623, uint32_t(6)); }); });
}
}
Value C7_98812 = ({ const Value t234624[] = {({ const Value t234625[] = {get(d_98791, NM(331), SITE(146214))}; call(F6_98794, undefined, t234625, uint32_t(1)); }), Value((30.0 - num(get(d_98791, NM(1745), SITE(146215))))), Value(0.0)}; call(pt_98795, undefined, t234624, uint32_t(3)); }); Value pts3_98818 = construct(global(NM(679), SITE(146216)), nullptr, uint32_t(0));

{ double i_98875 = 0.0;
for (; (i_98875 < nu_98807); (i_98875 = (i_98875 + 1.0))) {
{
double u_98876 = ((((i_98875 + 0.5) / nu_98807) * M_PI) * 2.0);
if ((!f16582(({ Value t234627 = get(d_98791, NM(331), SITE(146217)); add(t234627, Value((num(get(d_98791, NM(329), SITE(146218))) * std::cos(u_98876)))); }), S03_98800, S110_98801) && ({ double t234629 = std::fabs(({ Value t234628 = get(d_98791, NM(331), SITE(146219)); (num(t234628) - (num(add(S03_98800, S110_98801)) / 2.0)); })); less(Value(t234629), add(get(d_98791, NM(329), SITE(146220)), Value(500.0)), 1); }))) {
continue;
}
{ double j_98877 = 0.0;
for (; (j_98877 < nv_98808); (j_98877 = (j_98877 + 1.0))) {
{
Value p_98878 = ({ double t234631 = i_98875; f16583(t234631, j_98877, nu_98807, pts3_98818, nv_98808, d_98791, F6_98794, pt_98795, G22_98806, out10_98799); }); Value q2_98879 = ({ double t234632 = (i_98875 + 1.0); f16583(t234632, j_98877, nu_98807, pts3_98818, nv_98808, d_98791, F6_98794, pt_98795, G22_98806, out10_98799); }); Value r4_98880 = ({ double t234633 = (i_98875 + 1.0); f16583(t234633, (j_98877 + 1.0), nu_98807, pts3_98818, nv_98808, d_98791, F6_98794, pt_98795, G22_98806, out10_98799); }); Value g_98881 = ({ double t234634 = i_98875; f16583(t234634, (j_98877 + 1.0), nu_98807, pts3_98818, nv_98808, d_98791, F6_98794, pt_98795, G22_98806, out10_98799); }); double X_98882 = (num(({ Value t234637 = ({ Value t234636 = ({ Value t234635 = element(p_98878, 3.0); add(t234635, element(q2_98879, 3.0)); }); add(t234636, element(r4_98880, 3.0)); }); add(t234637, element(g_98881, 3.0)); })) / 4.0);
if (!f16582(Value(X_98882), S03_98800, S110_98801)) {
continue;
}
bool main_98883 = !truthy(Jmod(i_98875, 4.0)); Value st6_98884 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_98885 = ({ const Value t234638[] = {get(d_98791, NM(492), SITE(146221)), Value(i_98875), Value(j_98877)}; call(G.hash_268, undefined, t234638, uint32_t(3)); });
if (truthy(({ const bool t234639 = main_98883; t234639 ? Value(t234639) : fine2_98798; }))) {
(void)f16584(p_98878, g_98881, (main_98883 ? (truthy(fine2_98798) ? 2.4 : 3.4) : 1.1), st6_98884, C7_98812, d_98791, L5_98793);
}
bool cut3_98887 = (((j_98877 == 0.0) && (({ Value t234640 = element(p_98878, 4.0); Jmin(num(t234640), num(element(q2_98879, 4.0))); }) < 4.6)) && (({ Value t234641 = element(p_98878, 4.0); Jmax(num(t234641), num(element(q2_98879, 4.0))); }) > (-9.6))); Value ts_98888 = (cut3_98887 ? ({ const Value t234644 = ({ const Value t234642 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t234643[] = {Value(function(w16587, "", 1, {p_98878, q2_98879}, 2))}; invoke(t234642, NM(16), SITE(146222), t234643, uint32_t(1)); }); }); ({ const Value t234645[] = {Value(function(w16588, "", 2, {}, 2))}; invoke(t234644, NM(78), SITE(146223), t234645, uint32_t(1)); }); }) : null); Value runs5_98889 = (cut3_98887 ? ({ const Value t234646 = listed({listed({Value(0.0), element(ts_98888, 0.0)}), listed({element(ts_98888, 1.0), Value(1.0)})}); ({ const Value t234647[] = {Value(function(w16589, "", 1, {}, 2))}; invoke(t234646, NM(70), SITE(146224), t234647, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t234649 = ({ const bool t234648 = (j_98877 == 0.0); t234648 ? Value(t234648) : fine2_98798; }); truthy(t234649) ? t234649 : Value((Jmod(j_98877, 2.0) == 0.0)); }))) {
for (Walk t234650(runs5_98889); t234650.next();) { const Value t234651 = listOf(t234650.now()); Value t0_98897 = element(t234651, 0.0); Value t1_98898 = element(t234651, 1.0);
(void)({ Value t234652 = f16586(p_98878, q2_98879, t0_98897); Value t234653 = f16586(p_98878, q2_98879, t1_98898); f16584(t234652, t234653, ((j_98877 == 0.0) ? 3.0 : (truthy(fine2_98798) ? 1.1 : 1.8)), st6_98884, C7_98812, d_98791, L5_98793); });
}
}
if (truthy(get(self, NM(211), SITE(146225)))) {
{
Value c2_98899 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_98900 = (0.035 + ((0.075 * num(die2_98885)) * num(die2_98885)));
if (!cut3_98887) {
(void)({ const Value t234654 = self; ({ const Value t234655[] = {p_98878, q2_98879, r4_98880, g_98881, c2_98899, Value(al_98900)}; invoke(t234654, NM(1052), SITE(146226), t234655, uint32_t(6)); }); });
} else {
{
for (Walk t234656(runs5_98889); t234656.next();) { const Value t234657 = listOf(t234656.now()); Value t02_98908 = element(t234657, 0.0); Value t12_98909 = element(t234657, 1.0);
(void)({ const Value t234658 = self; ({ const Value t234659[] = {f16586(p_98878, q2_98879, t02_98908), f16586(p_98878, q2_98879, t12_98909), f16586(g_98881, r4_98880, t12_98909), f16586(g_98881, r4_98880, t02_98908), c2_98899, Value(al_98900)}; invoke(t234658, NM(1052), SITE(146227), t234659, uint32_t(6)); }); });
}
const Value t234660 = listOf(ts_98888); Value t0_98901 = element(t234660, 0.0); Value t1_98902 = element(t234660, 1.0); Value A3_98903 = f16586(p_98878, q2_98879, t0_98901); Value B14_98904 = f16586(p_98878, q2_98879, t1_98902); Value C22_98905 = f16586(g_98881, r4_98880, t1_98902); Value D22_98906 = f16586(g_98881, r4_98880, t0_98901); double h4_98907 = (9.9 / Jmax(10.0, ({ Value t234661 = element(D22_98906, 1.0); (num(t234661) - num(element(A3_98903, 1.0))); })));
(void)({ const Value t234662 = self; ({ const Value t234663[] = {f16586(A3_98903, D22_98906, Value(h4_98907)), f16586(B14_98904, C22_98905, Value(h4_98907)), C22_98905, D22_98906, c2_98899, Value(al_98900)}; invoke(t234662, NM(1052), SITE(146228), t234663, uint32_t(6)); }); });
}
}
}
}
if ((main_98883 && (j_98877 < nv_98808))) {
(void)({ const Value t234664 = get(out10_98799, NM(197), SITE(146229)); ({ const Value t234665[] = {made(SHAPE(2286), {({ const Value t234666 = g_98881; ({ const Value t234667[] = {Value(0.0), Value(3.0)}; invoke(t234666, NM(74), SITE(146230), t234667, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t234668 = (i_98875 * 9.0); (t234668 + j_98877); }))})}; invoke(t234664, NM(2), SITE(146231), t234665, uint32_t(1)); }); });
}
if ((j_98877 == 0.0)) {
for (Walk t234669(runs5_98889); t234669.next();) { const Value t234670 = listOf(t234669.now()); Value t0_98910 = element(t234670, 0.0); Value t1_98911 = element(t234670, 1.0);
{
Value p__98912 = p_98878; Value q__98913 = q2_98879;
{
Value p2_98914 = f16586(p__98912, q__98913, t0_98910); Value q3_98915 = f16586(p__98912, q__98913, t1_98911);

(void)({ const Value t234671 = L5_98793; ({ const Value t234672[] = {f16590(p2_98914), f16590(q3_98915), f16591(q3_98915), f16591(p2_98914), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t234671, NM(1749), SITE(146232), t234672, uint32_t(6)); }); });
Value o_98918 = f16581(p2_98914, f16579(f16577(p2_98914, C7_98812)), 6.0); Value e_98919 = f16581(q3_98915, f16579(f16577(q3_98915, C7_98812)), 6.0);
(void)({ const Value t234673 = L5_98793; ({ const Value t234674[] = {f16591(p2_98914), f16591(q3_98915), listed({element(e_98919, 0.0), Value((num(element(e_98919, 1.0)) - 3.0)), element(e_98919, 2.0)}), listed({element(o_98918, 0.0), Value((num(element(o_98918, 1.0)) - 3.0)), element(o_98918, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t234673, NM(1749), SITE(146233), t234674, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// chute 138472
Value w16793(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8112;
}
// folkOf 140249
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value w_100014 = c[0]; 
return ({ const Value t236640 = ({ Value t236637; t236637 = ({ const Value t236639 = ({ const Value t236638[] = {w_100014}; call(G.siteOf_4402, undefined, t236638, uint32_t(1)); }); if (t236639.none()) goto L236636; get(t236639, NM(505), SITE(147779)); }); L236636: t236637; }); truthy(t236640) ? t236640 : null; });
}
// left 140898
Value w16907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100144 = c[0]; Value z_100145 = c[1]; 
Value h4_100146 = ({ const Value t236951 = self; ({ const Value t236952[] = {X_100144, z_100145}; invoke(t236951, NM(3460), SITE(148063), t236952, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148065)), NM(482), SITE(148066))) ? ({ const Value t236953 = self; ({ const Value t236954[] = {X_100144, Value((num(z_100145) - 30.0)), h4_100146}; invoke(t236953, NM(3461), SITE(148064), t236954, uint32_t(3)); }); }) : h4_100146);
}
// rightAt 140928
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100164 = c[0]; Value z_100165 = c[1]; 
return (truthy(get(self, NM(606), SITE(148109))) ? ({ Value t237017 = get(self, NM(4), SITE(148104)); Value t237018 = get(self, NM(104), SITE(148105)); f1159(t237017, t237018, X_100164, z_100165, get(self, NM(606), SITE(148106))); }) : ({ const Value t237019 = get(self, NM(104), SITE(148107)); ({ const Value t237020[] = {X_100164, z_100165, Value(1.0), Value(function(w16914, "", 0, {X_100164, z_100165, self}, 2))}; invoke(t237019, NM(3464), SITE(148108), t237020, uint32_t(4)); }); }));
}
// stopAt 141477
Value f16990(Value s2_100707, Value stops2_100681) { 
return ({ const Value t238374 = stops2_100681; ({ const Value t238375[] = {Value(function(w16991, "", 1, {s2_100707}, 2))}; invoke(t238374, NM(208), SITE(149204), t238375, uint32_t(1)); }); });
}
// fence 142092
Value w17103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101214 = c[0]; Value at19_101215 = c[1]; Value out10_101216 = c[2]; 
Value a2_101217 = get(out10_101216, NM(103), SITE(149881)); Value b_101218 = add(a2_101217, get(out10_101216, NM(85), SITE(149882))); Value E2_101219 = get(self, NM(271), SITE(149883)); Value WALL8_101220 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101222 = construct(global(NM(679), SITE(149884)), nullptr, uint32_t(0)); Value C7_101223 = Value(function(w17106, "C7", 1, {cols3_101222, out10_101216, self}, 2));
for (Walk t239143(listed({Value((-1.0)), Value(1.0)})); t239143.next();) { Value side8_101235 = t239143.now();
{
Value runs5_101236 = ({ Arr* t239144 = array(1); spread(t239144, ({ const Value t239145 = E2_101219; ({ const Value t239146[] = {Value((num(a2_101217) - 32.0)), add(b_101218, Value(32.0)), side8_101235}; invoke(t239145, NM(293), SITE(149885), t239146, uint32_t(3)); }); })); Value{t239144}; }); Value bri_101237 = ({ const Value t239147 = get(out10_101216, NM(100), SITE(149886)); ({ const Value t239148[] = {Value(function(w17108, "", 1, {}, 2))}; invoke(t239147, NM(70), SITE(149887), t239148, uint32_t(1)); }); }); Value steel_101238 = ({ const Value t239149 = runs5_101236; ({ const Value t239150[] = {Value(function(w17109, "", 1, {}, 2))}; invoke(t239149, NM(70), SITE(149888), t239150, uint32_t(1)); }); });
for (Walk t239151(bri_101237); t239151.next();) { Value i_101241 = t239151.now();
for (Walk t239152(listed({listed({get(i_101241, NM(103), SITE(149889)), Value((-1.0))}), listed({get(i_101241, NM(101), SITE(149890)), Value(1.0)})})); t239152.next();) { const Value t239153 = listOf(t239152.now()); Value s2_101242 = element(t239153, 0.0); Value d_101243 = element(t239153, 1.0);
{
Value f3_101244 = add(s2_101242, Value((num(d_101243) * 16.0)));
if (((!truthy(({ const Value t239154 = steel_101238; ({ const Value t239155[] = {Value(function(w17110, "", 1, {d_101243, s2_101242}, 2))}; invoke(t239154, NM(73), SITE(149891), t239155, uint32_t(1)); }); })) && !truthy(({ const Value t239156 = bri_101237; ({ const Value t239157[] = {Value(function(w17111, "", 1, {i_101241, s2_101242, f3_101244}, 2))}; invoke(t239156, NM(73), SITE(149892), t239157, uint32_t(1)); }); }))) && !truthy(({ const Value t239158 = get(out10_101216, NM(100), SITE(149893)); ({ const Value t239159[] = {Value(function(w17112, "", 1, {s2_101242, f3_101244}, 2))}; invoke(t239158, NM(73), SITE(149894), t239159, uint32_t(1)); }); })))) {
(void)({ const Value t239160 = runs5_101236; ({ const Value t239161[] = {made(SHAPE(2328), {Value(Jmin(num(s2_101242), num(f3_101244))), Value(Jmax(num(s2_101242), num(f3_101244))), Value(0.0), Value(1.0), Value(function(w17113, "up", 1, {s2_101242}, 2))})}; invoke(t239160, NM(2), SITE(149895), t239161, uint32_t(1)); }); });
}
}
}
}
for (Walk t239162(runs5_101236); t239162.next();) { Value g_101249 = t239162.now();
{
Box* ga_101250 = box(get(g_101249, NM(60), SITE(149896))); Box* gb_101251 = box(get(g_101249, NM(129), SITE(149897)));
Value to2_101252 = (equal(get(g_101249, NM(83), SITE(149900)), Value(2.0)) ? Value(array()) : ({ const Value t239163 = get(out10_101216, NM(100), SITE(149898)); ({ const Value t239164[] = {Value(function(w17114, "", 1, {}, 2))}; invoke(t239163, NM(70), SITE(149899), t239164, uint32_t(1)); }); }));
for (Walk t239165(to2_101252); t239165.next();) { Value i_101261 = t239165.now();
{
if ((({ Value t239166 = get(i_101261, NM(103), SITE(149901)); less(t239166, Value((num(gb_101251->v) - 1.0)), 3); }) && ({ Value t239167 = get(i_101261, NM(103), SITE(149902)); less(t239167, add(gb_101251->v, Value(32.0)), 0); }))) {
(void)(gb_101251->v = get(i_101261, NM(103), SITE(149903)));
}
if ((({ Value t239168 = get(i_101261, NM(101), SITE(149904)); less(t239168, add(ga_101250->v, Value(1.0)), 2); }) && ({ Value t239169 = get(i_101261, NM(101), SITE(149905)); less(t239169, Value((num(ga_101250->v) - 32.0)), 1); }))) {
(void)(ga_101250->v = get(i_101261, NM(101), SITE(149906)));
}
}
}
double x02_101253 = Jmax(num(ga_101250->v), num(a2_101217)); double x12_101254 = Jmin(num(gb_101251->v), num(b_101218));
if (((x12_101254 - x02_101253) < 0.5)) {
continue;
}
Value o_101256 = Value(function(w17116, "o", 1, {to2_101252, side8_101235, self}, 2)); Value l_101259 = f17107(x02_101253, x12_101254, (10.0 / num(({ const Value t239170 = self; ({ const Value t239171[] = {Value(std::floor((({ Value t239172 = get(out10_101216, NM(103), SITE(149907)); (num(t239172) / G.PIECE_4679); }) + 0.5)))}; invoke(t239170, NM(2671), SITE(149908), t239171, uint32_t(1)); }); }))));
if (equal(get(g_101249, NM(83), SITE(149909)), Value(2.0))) {
{
{ Box* X_101274 = box(Value((std::ceil(((x02_101253 + 0.9) / 5.0)) * 5.0)));
for (bool t239173 = false;; t239173 = true) { if (t239173) { X_101274 = box(X_101274->v); (void)(X_101274->v = add(X_101274->v, Value(5.0)));
 } if (!less(X_101274->v, Value(x12_101254), 0)) break;
if (((({ Value t239174 = add(X_101274->v, Value(1.7)); less(t239174, get(g_101249, NM(129), SITE(149910)), 0); }) && !truthy(({ const Value t239175 = bri_101237; ({ const Value t239176[] = {Value(function(w17119, "", 1, {Value(reinterpret_cast<uint64_t>(X_101274), 0)}, 2))}; invoke(t239175, NM(73), SITE(149911), t239176, uint32_t(1)); }); }))) && !truthy(({ const Value t239177 = runs5_101236; ({ const Value t239178[] = {Value(function(w17120, "", 1, {Value(reinterpret_cast<uint64_t>(X_101274), 0)}, 2))}; invoke(t239177, NM(73), SITE(149912), t239178, uint32_t(1)); }); })))) {
{
Value p_101277 = ({ const Value t239179[] = {X_101274->v}; call(C7_101223, undefined, t239179, uint32_t(1)); });
(void)({ const Value t239180 = self; ({ const Value t239181[] = {L5_101214, p_101277, at19_101215, ({ const Value t239182[] = {p_101277}; call(o_101256, undefined, t239182, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t239183 = self; ({ const Value t239184[] = {WALL8_101220, Value(0.6)}; invoke(t239183, NM(584), SITE(149913), t239184, uint32_t(2)); }); })}; invoke(t239180, NM(1097), SITE(149914), t239181, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101278 = 0.0;
for (; ({ double t239186 = (i_101278 + 1.0); less(Value(t239186), lengthOf(l_101259, SITE(149915)), 0); }); (i_101278 = (i_101278 + 1.0))) {
{
Value A3_101279 = element(l_101259, i_101278); Value B14_101280 = element(l_101259, (i_101278 + 1.0));
if (equal(get(g_101249, NM(83), SITE(149916)), Value(1.0))) {
{
Value f3_101287 = Value(function(w17122, "f3", 1, {C7_101223, o_101256, self}, 2)); Value fa_101288 = ({ const Value t239187[] = {A3_101279}; call(f3_101287, undefined, t239187, uint32_t(1)); }); Value fb2_101289 = ({ const Value t239188[] = {B14_101280}; call(f3_101287, undefined, t239188, uint32_t(1)); });
if ((Jmin(num(fa_101288), num(fb2_101289)) < (-0.2))) {
(void)({ const Value t239189 = L5_101214; ({ const Value t239190[] = {f17118(A3_101279, 0.0, fa_101288, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(B14_101280, 0.0, fb2_101289, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(B14_101280, 0.0, Value((-0.1)), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17118(A3_101279, 0.0, Value((-0.1)), C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252), f17104(WALL8_101220, 0.86), Value(3.0)}; invoke(t239189, NM(1749), SITE(149917), t239190, uint32_t(6)); }); });
}
(void)f17121((-0.1), 0.78, f17104(WALL8_101220, 0.92), MISSING, MISSING, L5_101214, A3_101279, B14_101280, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252);
(void)f17121(0.78, 0.78, ({ const Value t239191 = self; ({ const Value t239192[] = {f17104(WALL8_101220, 1.06), Value(0.9)}; invoke(t239191, NM(584), SITE(149918), t239192, uint32_t(2)); }); }), 0.0, 0.42, L5_101214, A3_101279, B14_101280, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252);
(void)f17121(0.78, (-0.6), f17104(WALL8_101220, 0.7), 0.42, MISSING, L5_101214, A3_101279, B14_101280, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252);
}
} else {
{
(void)f17121(0.44, 0.74, G.STEEL11_4699, MISSING, MISSING, L5_101214, A3_101279, B14_101280, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252);
(void)f17121(0.74, 0.77, G.WHITE32_4701, MISSING, MISSING, L5_101214, A3_101279, B14_101280, C7_101223, at19_101215, o_101256, side8_101235, gb_101251, g_101249, ga_101250, to2_101252);
}
}
}
} }
if (!truthy(get(g_101249, NM(83), SITE(149919)))) {
{ double X_101292 = (std::ceil((x02_101253 / 5.0)) * 5.0);
for (; (X_101292 < x12_101254); (void)(X_101292 = (X_101292 + 5.0))) {
{
Value p_101293 = ({ const Value t239194[] = {Value(X_101292)}; call(C7_101223, undefined, t239194, uint32_t(1)); }); Value u_101294 = f17115(Value(X_101292), gb_101251, g_101249, ga_101250);
if (less(u_101294, Value(0.15), 1)) {
{
double b2_101295 = Jmin((-0.5), (num(({ const Value t239195 = self; ({ const Value t239196[] = {p_101293, ({ Value t239198 = ({ const Value t239197[] = {p_101293}; call(o_101256, undefined, t239197, uint32_t(1)); }); add(t239198, Value((num(side8_101235) * 0.06))); })}; invoke(t239195, NM(1933), SITE(149920), t239196, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t239199 = self; ({ const Value t239200[] = {L5_101214, p_101293, at19_101215, ({ Value t239202 = ({ const Value t239201[] = {p_101293}; call(o_101256, undefined, t239201, uint32_t(1)); }); add(t239202, Value((num(side8_101235) * 0.06))); }), Value(0.1), Value((((0.5 + f17117(Value(X_101292), g_101249, to2_101252)) * num(u_101294)) - b2_101295)), Value(0.1), G.POLE4_4700, Value(b2_101295)}; invoke(t239199, NM(1097), SITE(149921), t239200, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t239203 = E2_101219; ({ const Value t239204[] = {add(a2_101217, Value(1.0))}; invoke(t239203, NM(1615), SITE(149922), t239204, uint32_t(1)); }); }))) {
{
Value ch2_101296 = ({ const Value t239205 = get(self, NM(4), SITE(149923)); ({ const Value t239206[] = {add(a2_101217, Value(1.0))}; invoke(t239205, NM(480), SITE(149924), t239206, uint32_t(1)); }); }); Value m3_101297 = (less(side8_101235, Value(0.0), 1) ? ({ Value t239207 = get(ch2_101296, NM(486), SITE(149925)); add(t239207, get(ch2_101296, NM(101), SITE(149926))); }) : Value(0.0)); Value l_101298 = (less(side8_101235, Value(0.0), 0) ? ({ const Value t239208 = get(self, NM(268), SITE(149927)); ({ const Value t239209[] = {a2_101217, b_101218}; invoke(t239208, NM(1812), SITE(149928), t239209, uint32_t(2)); }); }) : ({ const Value t239210 = get(self, NM(268), SITE(149929)); ({ const Value t239211[] = {Value((num(m3_101297) - num(b_101218))), Value((num(m3_101297) - num(a2_101217)))}; invoke(t239210, NM(1812), SITE(149930), t239211, uint32_t(2)); }); }));
for (Walk t239212(l_101298); t239212.next();) { Value q2_101299 = t239212.now();
{
Value X_101300 = (less(side8_101235, Value(0.0), 0) ? get(q2_101299, NM(103), SITE(149931)) : Value((num(m3_101297) - num(get(q2_101299, NM(103), SITE(149932))))));
if (truthy(({ const Value t239221 = ({ const Value t239218 = ({ const Value t239217 = ({ const Value t239216 = ({ const Value t239213 = get(q2_101299, NM(1500), SITE(149933)); truthy(t239213) ? t239213 : Value(less(get(q2_101299, NM(493), SITE(149934)), Value(46.0), 0)); }); truthy(t239216) ? t239216 : Value(!truthy(({ const Value t239214 = E2_101219; ({ const Value t239215[] = {get(q2_101299, NM(91), SITE(149935))}; invoke(t239214, NM(1506), SITE(149936), t239215, uint32_t(1)); }); }))); }); truthy(t239217) ? t239217 : Value(less(X_101300, a2_101217, 0)); }); truthy(t239218) ? t239218 : Value(less(X_101300, b_101218, 3)); }); truthy(t239221) ? t239221 : Value(!truthy(({ const Value t239219 = E2_101219; ({ const Value t239220[] = {X_101300, get(q2_101299, NM(493), SITE(149937)), side8_101235}; invoke(t239219, NM(1556), SITE(149938), t239220, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101301 = ({ const Value t239222 = self; ({ const Value t239223[] = {X_101300, out10_101216}; invoke(t239222, NM(178), SITE(149939), t239223, uint32_t(2)); }); }); Value e_101302 = (less(side8_101235, Value(0.0), 0) ? get(p_101301, NM(1784), SITE(149940)) : get(p_101301, NM(1788), SITE(149941))); double o1_101303 = (less(side8_101235, Value(0.0), 0) ? ((num(get(q2_101299, NM(493), SITE(149942))) - 30.0) + 2.0) : ((num(({ Value t239224 = get(p_101301, NM(1785), SITE(149943)); add(t239224, get(q2_101299, NM(493), SITE(149944))); })) - 35.6) + 2.0)); Value col_101304 = ({ const Value t239225 = self; ({ const Value t239226[] = {({ const Value t239227[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t239228 = self; ({ const Value t239229[] = {X_101300, Value(56.0), Value(0.0), side8_101235}; invoke(t239228, NM(1787), SITE(149945), t239229, uint32_t(4)); }); }), NM(186), SITE(149946)), Value(0.4)}; call(G.mixc12_4698, undefined, t239227, uint32_t(3)); }), Value(0.6)}; invoke(t239225, NM(584), SITE(149947), t239226, uint32_t(2)); }); }); Value P15_101305 = Value(function(w17123, "P15", 2, {e_101302, X_101300, out10_101216, at19_101215, side8_101235, self}, 2));
{ double o_101310 = (num(e_101302) - 0.05);
for (; (o_101310 < o1_101303); (void)(o_101310 = (o_101310 + 2.5))) {
{
double u_101311 = Jmin(o1_101303, (o_101310 + 2.5));
for (Walk t239231(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t239231.next();) { const Value t239232 = listOf(t239231.now()); Value d0_101312 = element(t239232, 0.0); Value d1_101313 = element(t239232, 1.0);
{
Value s0_101314 = (less(side8_101235, Value(0.0), 0) ? d1_101313 : d0_101312); Value s1_101315 = (less(side8_101235, Value(0.0), 0) ? d0_101312 : d1_101313);
(void)({ const Value t239233 = L5_101214; ({ const Value t239234[] = {({ const Value t239235[] = {Value(o_101310), s0_101314}; call(P15_101305, undefined, t239235, uint32_t(2)); }), ({ const Value t239236[] = {Value(o_101310), s1_101315}; call(P15_101305, undefined, t239236, uint32_t(2)); }), ({ const Value t239237[] = {Value(u_101311), s1_101315}; call(P15_101305, undefined, t239237, uint32_t(2)); }), ({ const Value t239238[] = {Value(u_101311), s0_101314}; call(P15_101305, undefined, t239238, uint32_t(2)); }), col_101304, Value(0.0), listed({add(X_101300, d0_101312), Value(o_101310)}), listed({add(X_101300, d1_101313), Value(o_101310)}), listed({add(X_101300, d1_101313), Value(u_101311)}), listed({add(X_101300, d0_101312), Value(u_101311)})}; invoke(t239233, NM(1749), SITE(149948), t239234, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t239239(({ const Value t239240 = E2_101219; ({ const Value t239241[] = {a2_101217, b_101218, side8_101235}; invoke(t239240, NM(1553), SITE(149949), t239241, uint32_t(3)); }); })); t239239.next();) { Value q2_101316 = t239239.now();
if (!truthy(get(q2_101316, NM(487), SITE(149950)))) {
{
Value l_101317 = ({ double t239242 = Jmax(num(a2_101217), num(get(q2_101316, NM(60), SITE(149951)))); f17107(t239242, Jmin(num(b_101218), num(get(q2_101316, NM(129), SITE(149952)))), 2.5); }); Value tar5_101320 = ({ const Value t239246 = get(({ const Value t239244 = ({ const Value t239243[] = {get(self, NM(4), SITE(149953))}; call(G.ageOf_1840, undefined, t239243, uint32_t(1)); }); ({ const Value t239245[] = {get(q2_101316, NM(103), SITE(149954))}; invoke(t239244, NM(256), SITE(149955), t239245, uint32_t(1)); }); }), NM(168), SITE(149956)); ({ const Value t239247[] = {Value(function(w17126, "", 1, {}, 2))}; invoke(t239246, NM(16), SITE(149957), t239247, uint32_t(1)); }); }); Value col_101321 = ({ const Value t239248 = self; ({ const Value t239249[] = {(truthy(get(q2_101316, NM(1504), SITE(149961))) ? tar5_101320 : ({ const Value t239250[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t239251 = self; ({ const Value t239252[] = {get(q2_101316, NM(103), SITE(149958)), Value(46.0), Value(0.0), side8_101235}; invoke(t239251, NM(1787), SITE(149959), t239252, uint32_t(4)); }); }), NM(186), SITE(149960)), Value(0.1)}; call(G.mixc12_4698, undefined, t239250, uint32_t(3)); })), Value(0.95)}; invoke(t239248, NM(584), SITE(149962), t239249, uint32_t(2)); }); });
{ double i_101325 = 0.0;
for (; ({ double t239254 = (i_101325 + 1.0); less(Value(t239254), lengthOf(l_101317, SITE(149963)), 0); }); (i_101325 = (i_101325 + 1.0))) {
{
Value A3_101326 = element(l_101317, i_101325); Value B14_101327 = element(l_101317, (i_101325 + 1.0)); bool j_101330 = less(side8_101235, Value(0.0), 0); double k0_101331 = double(j_101330); double k1_101332 = (1.0 - k0_101331);
(void)({ const Value t239255 = L5_101214; ({ const Value t239256[] = {(j_101330 ? f17127(A3_101326, 1.0, C7_101223, at19_101215, side8_101235, q2_101316) : f17127(A3_101326, 0.0, C7_101223, at19_101215, side8_101235, q2_101316)), (j_101330 ? f17127(A3_101326, 0.0, C7_101223, at19_101215, side8_101235, q2_101316) : f17127(A3_101326, 1.0, C7_101223, at19_101215, side8_101235, q2_101316)), (j_101330 ? f17127(B14_101327, 0.0, C7_101223, at19_101215, side8_101235, q2_101316) : f17127(B14_101327, 1.0, C7_101223, at19_101215, side8_101235, q2_101316)), (j_101330 ? f17127(B14_101327, 1.0, C7_101223, at19_101215, side8_101235, q2_101316) : f17127(B14_101327, 0.0, C7_101223, at19_101215, side8_101235, q2_101316)), col_101321, Value(0.0), f17128(A3_101326, k0_101331, side8_101235), f17128(A3_101326, k1_101332, side8_101235), f17128(B14_101327, k1_101332, side8_101235), f17128(B14_101327, k0_101331, side8_101235)}; invoke(t239255, NM(1749), SITE(149964), t239256, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// RGN 142199
Value w17131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101344 = c.fn->held_()[0];  Value X_101360 = c[0]; 
const Value t239471 = listOf(({ const Value t239469 = w_101344; ({ const Value t239470[] = {X_101360}; invoke(t239469, NM(684), SITE(150159), t239470, uint32_t(1)); }); })); Value a2_101361 = element(t239471, 0.0); Value b_101362 = element(t239471, 1.0); Value t_101363 = element(t239471, 2.0);
return ({ const Value t239472[] = {({ const Value t239473 = get(element(get(get(self, NM(104), SITE(150160)), NM(646), SITE(150161)), a2_101361), NM(552), SITE(150162)); truthy(t239473) ? t239473 : Value(0.0); }), ({ const Value t239474 = get(element(get(get(self, NM(104), SITE(150163)), NM(646), SITE(150164)), b_101362), NM(552), SITE(150165)); truthy(t239474) ? t239474 : Value(0.0); }), t_101363}; call(G.mix3_265, undefined, t239472, uint32_t(3)); });
}
// add11 142352
Value f17151(Value o_101568, Value out10_101550) { 
return ({ const Value t239840 = get(out10_101550, NM(663), SITE(150488)); ({ const Value t239841[] = {o_101568}; invoke(t239840, NM(2), SITE(150489), t239841, uint32_t(1)); }); });
}
// function 142874
Value w17214(const Call& c) { (void)c;   const Value r0_101973 = c.fn->held_()[0];   
return r0_101973;
}
// function 143670
Value w17302(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102470 = c.fn->held_()[0];  Value n3_102480 = c[0]; Value i_102481 = c[1]; 
return ({ const Value t241967[] = {n3_102480, element(get(B14_102470, NM(579), SITE(152862)), i_102481), Value(0.55)}; call(G.mix11_4739, undefined, t241967, uint32_t(3)); });
}
// step 145673
Value w17441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242939 = c[0]; if (t242939.undef()) t242939 = Value(1200000.0); Value most2_102958 = t242939; Value t242940 = c[1]; if (t242940.undef()) t242940 = Value(6.0); Value made5_102959 = t242940; Value t242941 = c[2]; if (t242941.undef()) t242941 = Value(5.0); Value long4_102960 = t242941; 
Value gl_102961 = get(self, NM(522), SITE(153682));
if (truthy(get(self, NM(302), SITE(153683)))) {
(void)({ const Value t242944 = ({ const Value t242942 = get(self, NM(302), SITE(153684)); ({ const Value t242943[] = {made5_102959, Value(2.0)}; invoke(t242942, NM(681), SITE(153685), t242943, uint32_t(2)); }); }); set(self, NM(147), t242944, SITE(153686)); t242944; });
}
Value n3_102962 = Value(0.0); double i_102963 = 0.0; Value up6_102964 = Value(0.0);
Value t0_102965 = ({ const Value t242945 = global(NM(218), SITE(153687)); invoke(t242945, NM(219), SITE(153688), nullptr, uint32_t(0)); });
if (((less(most2_102958, Value(2000000.0), 0) && ((num(t0_102965) - num(({ const Value t242946 = get(self, NM(1332), SITE(153689)); truthy(t242946) ? t242946 : t0_102965; }))) > 22.0)) && less(lengthOf(get(self, NM(806), SITE(153690)), SITE(153691)), Value(240.0), 0))) {
(void)(most2_102958 = Value(Jmin(num(most2_102958), 400000.0)));
}
(void)({ const Value t242947 = t0_102965; set(self, NM(1332), t242947, SITE(153692)); t242947; });
{ for (; (({ double t242949 = i_102963; less(Value(t242949), lengthOf(get(self, NM(806), SITE(153693)), SITE(153694)), 0); }) && (({ Value t242950 = n3_102962; less(t242950, most2_102958, 0); }) && less(Value((num(({ const Value t242951 = global(NM(218), SITE(153695)); invoke(t242951, NM(219), SITE(153696), nullptr, uint32_t(0)); })) - num(t0_102965))), long4_102960, 0))); (i_102963 = (i_102963 + 1.0))) {
{
Value b_102966 = ({ const Value t242955 = ({ const Value t242952 = self; ({ const Value t242953[] = {({ Value t242954 = get(self, NM(806), SITE(153697)); element(t242954, i_102963); })}; invoke(t242952, NM(844), SITE(153698), t242953, uint32_t(1)); }); }); truthy(t242955) ? t242955 : Value(0.0); });
(void)(n3_102962 = add(n3_102962, b_102966));
if (truthy(get(({ Value t242956 = get(self, NM(806), SITE(153699)); element(t242956, i_102963); }), NM(145), SITE(153700)))) {
(void)(up6_102964 = add(up6_102964, b_102966));
}
}
} }
if (truthy(i_102963)) {
(void)({ const Value t242957 = get(self, NM(806), SITE(153701)); ({ const Value t242958[] = {Value(0.0), Value(i_102963)}; invoke(t242957, NM(526), SITE(153702), t242958, uint32_t(2)); }); });
}
while (truthy(({ const Value t242959 = lengthOf(get(self, NM(1764), SITE(153703)), SITE(153704)); !truthy(t242959) ? t242959 : Value((((num(t0_102965) - num(element(element(get(self, NM(1764), SITE(153705)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1764), SITE(153706)), SITE(153707)), Value(400.0), 1))); }))) {
{
const Value t242961 = listOf(({ const Value t242960 = get(self, NM(1764), SITE(153708)); invoke(t242960, NM(224), SITE(153709), nullptr, uint32_t(0)); })); Value w_102967 = element(t242961, 1.0); Value q2_102968 = element(t242961, 2.0);
if (equal(w_102967, TX(5043))) { (void)({ const Value t242962 = gl_102961; ({ const Value t242963[] = {q2_102968}; invoke(t242962, NM(735), SITE(153710), t242963, uint32_t(1)); }); });
 } else { (void)({ const Value t242964 = gl_102961; ({ const Value t242965[] = {q2_102968}; invoke(t242964, NM(1135), SITE(153711), t242965, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t242967 = ({ Value t242966 = n3_102962; less(t242966, up6_102964, 1); }); !t242967 ? Value(t242967) : get(self, NM(152), SITE(153712)); }))) {
(void)({ const Value t242968 = get(self, NM(152), SITE(153713)); ({ const Value t242969[] = {made(SHAPE(2385), {Value(({ Value t242970 = n3_102962; (num(t242970) - num(up6_102964)); }))})}; invoke(t242968, NM(2804), SITE(153714), t242969, uint32_t(1)); }); });
}
if (truthy(({ const Value t242971 = up6_102964; !truthy(t242971) ? t242971 : get(self, NM(145), SITE(153715)); }))) {
(void)({ const Value t242972 = get(self, NM(145), SITE(153716)); ({ const Value t242973[] = {made(SHAPE(2385), {up6_102964})}; invoke(t242972, NM(2804), SITE(153717), t242973, uint32_t(1)); }); });
}
return n3_102962;
}
// H7 147714
Value f17590(Value X_103896, Value w_103887) { 
return ({ const Value t245497 = w_103887; ({ const Value t245498[] = {X_103896}; invoke(t245497, NM(42), SITE(155833), t245498, uint32_t(1)); }); });
}
Value w17590(const Call& c) { (void)c; const Value w_103887 = c.fn->held_()[0]; return Value(f17590(c[0], w_103887)); }
// rolls 147715
Value w17591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_103897 = c[0]; 
if (({ Value t245499 = get(o_103897, NM(446), SITE(155834)); !equal(t245499, get(self, NM(502), SITE(155835))); })) {
{
double u_103898 = (less(get(o_103897, NM(370), SITE(155836)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t245506 = ((less(get(self, NM(2636), SITE(155842)), Value(0.0), 1) && (std::fabs(({ Value t245505 = get(o_103897, NM(103), SITE(155843)); (num(t245505) - num(({ const Value t245504 = get(o_103897, NM(486), SITE(155844)); !t245504.none() ? t245504 : get(o_103897, NM(103), SITE(155845)); }))); })) < 3.0)) ? Value(({ double t245502 = (({ Value t245501 = get(o_103897, NM(103), SITE(155837)); (num(t245501) - num(({ const Value t245500 = get(o_103897, NM(486), SITE(155838)); !t245500.none() ? t245500 : get(o_103897, NM(103), SITE(155839)); }))); }) * u_103898); (t245502 / num(get(self, NM(2636), SITE(155840)))); })) : ({ const Value t245503 = get(o_103897, NM(1177), SITE(155841)); truthy(t245503) ? t245503 : Value(0.0); })); set(o_103897, NM(1177), t245506, SITE(155846)); t245506; });
(void)({ const Value t245507 = get(o_103897, NM(103), SITE(155847)); set(o_103897, NM(486), t245507, SITE(155848)); t245507; });
(void)({ const Value t245508 = get(self, NM(502), SITE(155849)); set(o_103897, NM(446), t245508, SITE(155850)); t245508; });
}
}
return undefined;
}
// function 147890
Value w17611(const Call& c) { (void)c;     Box* s2_104039 = box(c[0]); 
return Value(function(w17612, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104039), 0)}, 2));
}
// edge7 148184
Value f17640(Value side8_104215, Value R6_104206) { 
return (less(side8_104215, Value(0.0), 1) ? element(get(R6_104206, NM(474), SITE(156418)), 0.0) : element(get(R6_104206, NM(474), SITE(156419)), 1.0));
}
// under_ 149404
Value w17744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104794 = c[0]; Value K2_104795 = c[1]; Value x_104796 = c[2]; Value z_104797 = c[3]; 
Value d_104798 = ({ const Value t247941 = self; Value t247940 = get(t247941, NM(2422), SITE(158037)); if (!truthy(t247940)) { t247940 = ({ Arr* t247942 = array(2); spread(t247942, G.LAMPS_347); t247942->push(Value(0.0)); Value{t247942}; }); set(t247941, NM(2422), t247940, SITE(158038)); } t247940; }); Value t_104799 = ({ const Value t247945 = get(self, NM(606), SITE(158039)); !truthy(t247945) ? t247945 : get(({ const Value t247943 = get(self, NM(4), SITE(158040)); ({ const Value t247944[] = {s2_104794}; invoke(t247943, NM(480), SITE(158041), t247944, uint32_t(1)); }); }), NM(176), SITE(158042)); }); Value m3_104800 = ({ const Value t247947 = t_104799; !truthy(t247947) ? t247947 : ({ const Value t247946[] = {self}; call(G.gl2_4944, undefined, t247946, uint32_t(1)); }); });
if (truthy(m3_104800)) {
{
{ double i_104804 = 0.0;
for (; (i_104804 < 3.0); (i_104804 = (i_104804 + 1.0))) {
(void)({ double t247954 = i_104804; ({ const Value t247953 = ({ const Value t247949[] = {({ Value t247952 = ({ Value t247951 = ({ Value t247950 = element(m3_104800, i_104804); add(t247950, element(m3_104800, (4.0 + i_104804))); }); add(t247951, element(m3_104800, (8.0 + i_104804))); }); add(t247952, element(m3_104800, (12.0 + i_104804))); })}; call(G.clamp4_264, undefined, t247949, uint32_t(1)); }); put(d_104798, Value(t247954), t247953); t247953; }); });
} }
(void)({ const double t247958 = ({ Value t247957 = ({ const Value t247955[] = {Value((num(s2_104794) - num(get(t_104799, NM(103), SITE(158043))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t247955, uint32_t(3)); }); (num(t247957) * (1.0 - num(({ const Value t247956[] = {Value((num(s2_104794) - num(get(t_104799, NM(101), SITE(158044))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t247956, uint32_t(3)); })))); }); put(d_104798, Value(3.0), Value(t247958)); t247958; });
}
} else {
{
{ double i_104805 = 0.0;
for (; (i_104805 < 3.0); (i_104805 = (i_104805 + 1.0))) {
(void)({ double t247962 = i_104805; ({ const Value t247961 = ({ Value t247960 = G.LAMPS_347; element(t247960, i_104805); }); put(d_104798, Value(t247962), t247961); t247961; }); });
} }
(void)({ const double t247963 = f60(get(self, NM(4), SITE(158045)), s2_104794); put(d_104798, Value(3.0), Value(t247963)); t247963; });
}
}
if (truthy(({ Value t247965; t247965 = ({ const Value t247966 = get(get(self, NM(4), SITE(158046)), NM(1902), SITE(158047)); if (t247966.none()) goto L247964; get(t247966, NM(565), SITE(158048)); }); L247964: t247965; }))) {
{
{ double i_104806 = 0.0;
for (; (i_104806 < 3.0); (i_104806 = (i_104806 + 1.0))) {
(void)({ double t247970 = i_104806; ({ const Value t247969 = ({ Value t247968 = G.LEVEL8_4942; element(t247968, i_104806); }); put(d_104798, Value(t247970), t247969); t247969; }); });
} }
(void)({ const double t247971 = 1.0; put(d_104798, Value(3.0), Value(t247971)); t247971; });
}
}
Value u_104801 = ({ const Value t247973 = self; Value t247972 = get(t247973, NM(882), SITE(158049)); if (!truthy(t247972)) { t247972 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t247973, NM(882), t247972, SITE(158050)); } t247972; }); double k_104802 = ((equal(x_104796, ({ 0.0; undefined; })) || less(element(d_104798, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t247977 = ({ const Value t247974[] = {({ const Value t247975 = self; ({ const Value t247976[] = {x_104796, z_104797}; invoke(t247975, NM(3666), SITE(158051), t247976, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t247974, uint32_t(3)); }); (num(t247977) * (1.0 - num(element(d_104798, 3.0)))); })); Value q2_104803 = ((k_104802 > 0.01) ? ({ const Value t247978 = get(K2_104795, NM(207), SITE(158052)); ({ const Value t247979[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247978, NM(193), SITE(158053), t247979, uint32_t(1)); }); }) : null);
{ double i_104807 = 0.0;
for (; (i_104807 < 3.0); (i_104807 = (i_104807 + 1.0))) {
(void)({ double t247984 = i_104807; ({ const double t247983 = (truthy(q2_104803) ? (k_104802 * ({ double t247982 = ((num(element(q2_104803, i_104807)) / 255.0) * 0.78); Jmax(t247982, num(({ Value t247981 = G.CEILING_4956; element(t247981, i_104807); }))); })) : 0.0); put(u_104801, Value(t247984), Value(t247983)); t247983; }); });
} }
return element(d_104798, 3.0);
}
// layers 149833
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105115 = c[0]; Value H7_105116 = c[1]; Value k_105117 = c[2]; Value hy2_105118 = c[3]; Value i_105119 = c[4]; Value paint4_105120 = c[5]; Value L5_105121 = c[6]; Value own9_105122 = c[7]; Value t248556 = c[8]; if (t248556.undef()) t248556 = Value((num(W9_105115) / 2.0)); Value cx_105123 = t248556; Value t248557 = c[9]; if (t248557.undef()) t248557 = get(self, NM(158), SITE(158539)); Value back6_105124 = t248557; Value t248558 = c[10]; if (t248558.undef()) t248558 = get(self, NM(68), SITE(158540)); Value rim4_105125 = t248558; Value t248559 = c[11]; if (t248559.undef()) t248559 = get(self, NM(3703), SITE(158541)); Value behind6_105126 = t248559; 
Value E2_105127 = element(G.ENDS_940, i_105119); Value C7_105128 = get(E2_105127, NM(1573), SITE(158542)); Value drawn2_105129 = (truthy(get(C7_105128, NM(1304), SITE(158543))) ? ({ Obj* t248560 = object(2); copyInto(t248560, C7_105128); t248560->put(NM(271), TX(9)); Value{t248560}; }) : C7_105128); Value f3_105130 = ({ const Value t248561 = self; ({ const Value t248562[] = {L5_105121}; invoke(t248561, NM(372), SITE(158544), t248562, uint32_t(1)); }); }); Value out10_105131 = Value(function(w17802, "out10", 1, {L5_105121}, 2)); const Value t248567 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(158548))) ? listed({({ const Value t248563[] = {get(paint4_105120, NM(186), SITE(158545))}; call(G.hex11_4963, undefined, t248563, uint32_t(1)); }), (truthy(({ const Value t248566[] = {paint4_105120, Value(!!truthy(get(E2_105127, NM(212), SITE(158547))))}; call(G.second2_942, undefined, t248566, uint32_t(2)); })) ? ({ const Value t248564[] = {({ const Value t248565[] = {paint4_105120, Value(!!truthy(get(E2_105127, NM(212), SITE(158546))))}; call(G.second2_942, undefined, t248565, uint32_t(2)); })}; call(G.hex11_4963, undefined, t248564, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105132 = element(t248567, 0.0); Value trim_105133 = element(t248567, 1.0); Value o_105134 = made(SHAPE(2437), {body3_105132, trim_105133, behind6_105126, Value(array())});
if (equal(back6_105124, get(self, NM(158), SITE(158549)))) {
(void)({ const Value t248568 = get(o_105134, NM(2504), SITE(158550)); set(self, NM(2504), t248568, SITE(158551)); t248568; });
}
(void)({ const Value t248569 = W9_105115; set(back6_105124, NM(29), t248569, SITE(158552)); t248569; });
(void)({ const Value t248570 = H7_105116; set(back6_105124, NM(42), t248570, SITE(158553)); t248570; });
Value c2_105135 = ({ const Value t248571[] = {back6_105124}; call(G.blank2_4962, undefined, t248571, uint32_t(1)); });
(void)({ const Value t248572 = c2_105135; ({ const Value t248573[] = {(truthy(get(C7_105128, NM(1304), SITE(158554))) ? Value((-num(k_105117))) : k_105117), Value(0.0), Value(0.0), Value((-num(k_105117))), cx_105123, hy2_105118}; invoke(t248572, NM(118), SITE(158555), t248573, uint32_t(6)); }); });
Value tall2_105136 = ({ const Value t248574[] = {made(SHAPE(618), {W9_105115, H7_105116})}; call(G.upright3_4964, undefined, t248574, uint32_t(1)); }); Value P15_105137 = ({ const Value t248575[] = {c2_105135, o_105134, f3_105130}; construct(G.Tinted_4972, t248575, uint32_t(3)); }); Value O2_105138 = ({ const Value t248576[] = {c2_105135, o_105134, out10_105131}; construct(G.Tinted_4972, t248576, uint32_t(3)); }); Value S44_105139 = (truthy(get(E2_105127, NM(212), SITE(158556))) ? null : f368(i_105119, drawn2_105129, P15_105137, O2_105138));
if (truthy(get(self, NM(434), SITE(158557)))) {
{
(void)({ const Value t248577 = c2_105135; invoke(t248577, NM(35), SITE(158558), nullptr, uint32_t(0)); });
(void)({ const Value t248578 = c2_105135; ({ const Value t248579[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(158559)))))}; invoke(t248578, NM(187), SITE(158560), t248579, uint32_t(2)); }); });
}
}
(void)({ const Value t248580 = c2_105135; invoke(t248580, NM(35), SITE(158561), nullptr, uint32_t(0)); });
(void)({ Value t248582; t248582 = ({ const Value t248583 = S44_105139; if (t248583.none()) goto L248581; ({ const Value t248584[] = {c2_105135, TX(1562)}; invoke(t248583, NM(121), SITE(158562), t248584, uint32_t(2)); }); }); L248581: t248582; });
if (truthy(get(C7_105128, NM(2434), SITE(158563)))) {
{
(void)({ const bool t248585 = !truthy(get(E2_105127, NM(212), SITE(158564))); set(O2_105138, NM(1264), Value(t248585), SITE(158565)); t248585; });
(void)({ const Value t248586 = C7_105128; ({ const Value t248587[] = {O2_105138}; invoke(t248586, NM(2434), SITE(158566), t248587, uint32_t(1)); }); });
(void)({ const bool t248588 = false; set(O2_105138, NM(1264), Value(t248588), SITE(158567)); t248588; });
}
}
(void)f5261(O2_105138, get(own9_105122, NM(1136), SITE(158568)));
(void)({ const Value t248589 = c2_105135; invoke(t248589, NM(40), SITE(158569), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105127, NM(212), SITE(158570)))) {
(void)({ const Value t248590 = P15_105137; ({ const Value t248591[] = {TX(14018), TX(70)}; invoke(t248590, NM(116), SITE(158571), t248591, uint32_t(2)); }); });
}
(void)({ const Value t248592 = c2_105135; invoke(t248592, NM(35), SITE(158572), nullptr, uint32_t(0)); });
(void)({ Value t248594; t248594 = ({ const Value t248595 = S44_105139; if (t248595.none()) goto L248593; ({ const Value t248596[] = {c2_105135, TX(13999)}; invoke(t248595, NM(121), SITE(158573), t248596, uint32_t(2)); }); }); L248593: t248594; });
{
Value up6_105143 = (truthy(({ const Value t248600 = ({ const Value t248598 = G.OWN7_4967; ({ const Value t248599[] = {i_105119}; invoke(t248598, NM(84), SITE(158574), t248599, uint32_t(1)); }); }); truthy(t248600) ? t248600 : get(E2_105127, NM(212), SITE(158575)); })) ? (truthy(tall2_105136) ? ({ const Value t248597 = element(G.TOP10_4968, i_105119); !t248597.none() ? t248597 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t248601 = c2_105135; invoke(t248601, NM(119), SITE(158576), nullptr, uint32_t(0)); });
(void)({ const Value t248602 = c2_105135; ({ const Value t248603[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105143)}; invoke(t248602, NM(120), SITE(158577), t248603, uint32_t(4)); }); });
(void)({ const Value t248604 = c2_105135; invoke(t248604, NM(121), SITE(158578), nullptr, uint32_t(0)); });
}
(void)({ const Value t248605 = C7_105128; ({ const Value t248606[] = {P15_105137}; invoke(t248605, NM(1161), SITE(158579), t248606, uint32_t(1)); }); });
(void)({ const Value t248607 = c2_105135; invoke(t248607, NM(40), SITE(158580), nullptr, uint32_t(0)); });
if (truthy(get(E2_105127, NM(212), SITE(158581)))) {
(void)({ const Value t248608[] = {P15_105137, i_105119}; call(G.seatOf2_4974, undefined, t248608, uint32_t(2)); });
} else {
(void)({ const Value t248609[] = {P15_105137, i_105119, C7_105128}; call(G.foot5_4973, undefined, t248609, uint32_t(3)); });
}
(void)({ Value t248611; t248611 = ({ const Value t248612 = S44_105139; if (t248612.none()) goto L248610; ({ const Value t248613[] = {tall2_105136}; invoke(t248612, NM(451), SITE(158582), t248613, uint32_t(1)); }); }); L248610: t248611; });
if (truthy(get(self, NM(434), SITE(158583)))) {
(void)({ const Value t248614 = c2_105135; invoke(t248614, NM(40), SITE(158584), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105136) && !truthy(get(E2_105127, NM(212), SITE(158585)))) && !truthy(({ Value t248616; t248616 = ({ const Value t248617 = element(G.ART2_708, i_105119); if (t248617.none()) goto L248615; get(t248617, NM(137), SITE(158586)); }); L248615: t248616; }))) && !truthy(get(C7_105128, NM(137), SITE(158587))))) {
(void)({ double t248618 = (num(hy2_105118) / num(k_105117)); f375(P15_105137, i_105119, t248618, get(drawn2_105129, NM(271), SITE(158588))); });
}
(void)({ const Value t248619 = c2_105135; ({ const Value t248620[] = {k_105117, Value(0.0), Value(0.0), k_105117, cx_105123, hy2_105118}; invoke(t248619, NM(118), SITE(158589), t248620, uint32_t(6)); }); });
(void)({ const Value t248621 = get(self, NM(2357), SITE(158590)); ({ const Value t248622[] = {c2_105135, get(own9_105122, NM(524), SITE(158591)), ({ const Value t248623[] = {i_105119, C7_105128}; call(G.chief_236, undefined, t248623, uint32_t(2)); })}; invoke(t248621, NM(572), SITE(158592), t248622, uint32_t(3)); }); });
(void)({ const Value t248624 = get(self, NM(2357), SITE(158593)); ({ const Value t248625[] = {c2_105135, ({ Obj* t248626 = object(3); t248626->put(NM(372), f3_105130); t248626->put(NM(152), k_105117); copyInto(t248626, own9_105122); Value{t248626}; })}; invoke(t248624, NM(193), SITE(158594), t248625, uint32_t(2)); }); });
(void)({ const Value t248627 = c2_105135; invoke(t248627, NM(40), SITE(158595), nullptr, uint32_t(0)); });
double R6_105140 = ({ const double t248628 = std::ceil((num((truthy(get(E2_105127, NM(212), SITE(158598))) ? Value(92.0) : add(get(get(C7_105128, NM(150), SITE(158596)), NM(61), SITE(158597)), Value(3.0)))) * num(k_105117))); set(self, NM(329), Value(t248628), SITE(158599)); t248628; });
(void)({ const double t248630 = ({ const double t248629 = (R6_105140 * 2.0); set(rim4_105125, NM(42), Value(t248629), SITE(158600)); t248629; }); set(rim4_105125, NM(29), Value(t248630), SITE(158601)); t248630; });
Value r4_105141 = ({ const Value t248631[] = {rim4_105125}; call(G.blank2_4962, undefined, t248631, uint32_t(1)); });
(void)({ const Value t248632 = r4_105141; ({ const Value t248633[] = {k_105117, Value(0.0), Value(0.0), Value((-num(k_105117))), Value(R6_105140), Value(R6_105140)}; invoke(t248632, NM(118), SITE(158602), t248633, uint32_t(6)); }); });
(void)({ const bool t248634 = true; set(o_105134, NM(1055), Value(t248634), SITE(158603)); t248634; });
(void)({ const Value t248635 = get(C7_105128, NM(150), SITE(158604)); ({ const Value t248636[] = {({ const Value t248637[] = {r4_105141, o_105134, f3_105130}; construct(G.Tinted_4972, t248637, uint32_t(3)); })}; invoke(t248635, NM(451), SITE(158605), t248636, uint32_t(1)); }); });
(void)({ const Value t248638 = r4_105141; invoke(t248638, NM(40), SITE(158606), nullptr, uint32_t(0)); });
return undefined;
}
// function 150047
Value w17814(const Call& c) { (void)c;   const Value cx_105214 = c.fn->held_()[0]; const Value D11_105181 = c.fn->held_()[1]; Box* q2_105178 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105215 = num(c.fn->held_()[3]);  const Value t249072 = listOf(c[0]); Value X_105233 = element(t249072, 0.0); Value Y_105234 = element(t249072, 1.0); Value R7_105235 = element(t249072, 2.0); 
return listed({add(cx_105214, Value(({ double t249073 = (num(X_105233) - num(get(D11_105181, NM(7), SITE(159111)))); (t249073 * num(get(q2_105178->v, NM(152), SITE(159112)))); }))), Value((cy_105215 - ({ double t249074 = (num(Y_105234) - num(get(D11_105181, NM(8), SITE(159113)))); (t249074 * num(get(q2_105178->v, NM(152), SITE(159114)))); }))), Value((num(R7_105235) * num(get(q2_105178->v, NM(152), SITE(159115)))))});
}
// pearls 150514
Value w17842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105517 = c[0]; 
Value A3_105518 = construct(global(NM(274), SITE(159544)), nullptr, uint32_t(0)); Value B14_105519 = construct(global(NM(274), SITE(159545)), nullptr, uint32_t(0));
Box* seed2_105520 = box(Value(11.0));
const Value t249637 = listOf(({ const Value t249635 = get(p_105517, NM(192), SITE(159546)); ({ const Value t249636[] = {Value(function(w17844, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t249635, NM(132), SITE(159547), t249636, uint32_t(2)); }); })); Value x02_105522 = element(t249637, 0.0); Value x12_105523 = element(t249637, 1.0);
{ double i_105526 = 0.0;
for (; (i_105526 < 420.0); (i_105526 = (i_105526 + 1.0))) {
{
Value x_105527 = add(x02_105522, Value(({ double t249639 = (num(x12_105523) - num(x02_105522)); (t249639 * f17843(seed2_105520)); }))); Value lo_105528 = ({ const Value t249640 = p_105517; ({ const Value t249641[] = {x_105527, Value(0.0)}; invoke(t249640, NM(159), SITE(159548), t249641, uint32_t(2)); }); }); double hi_105529 = (num(({ const Value t249642 = p_105517; ({ const Value t249643[] = {x_105527, Value(1.0)}; invoke(t249642, NM(159), SITE(159549), t249643, uint32_t(2)); }); })) - 0.5);
if (((hi_105529 - num(lo_105528)) < 0.6)) {
continue;
}
double f3_105530 = std::sqrt(f17843(seed2_105520)); Value y_105531 = add(lo_105528, Value(((hi_105529 - num(lo_105528)) * f3_105530))); double r4_105532 = ((0.16 + ({ double t249644 = (0.3 * f17843(seed2_105520)); (t249644 * f17843(seed2_105520)); })) * (1.15 - (0.55 * f3_105530)));
(void)({ const Value t249645 = A3_105518; ({ const Value t249646[] = {add(x_105527, Value(r4_105532)), y_105531}; invoke(t249645, NM(326), SITE(159550), t249646, uint32_t(2)); }); });
(void)({ const Value t249647 = A3_105518; ({ const Value t249648[] = {x_105527, y_105531, Value(r4_105532), Value((r4_105532 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249647, NM(324), SITE(159551), t249648, uint32_t(7)); }); });
(void)({ const Value t249649 = B14_105519; ({ const Value t249650[] = {add(x_105527, Value((r4_105532 * 0.55))), add(y_105531, Value((r4_105532 * 0.2)))}; invoke(t249649, NM(326), SITE(159552), t249650, uint32_t(2)); }); });
(void)({ const Value t249651 = B14_105519; ({ const Value t249652[] = {x_105527, add(y_105531, Value((r4_105532 * 0.2))), Value((r4_105532 * 0.55)), Value((r4_105532 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249651, NM(324), SITE(159553), t249652, uint32_t(7)); }); });
}
} }
return listed({A3_105518, B14_105519});
}
// c2 150533
double f17846(Box* seed2_105536) { 
return (num((seed2_105536->v = Value(Jmod((num(seed2_105536->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 152334
Value w17982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t251405 = 0.0; set(self, NM(3744), Value(t251405), SITE(160773)); t251405; });
(void)({ const double t251406 = Jmin(num(get(self, NM(164), SITE(160774))), 0.45); set(self, NM(164), Value(t251406), SITE(160775)); t251406; });
return undefined;
}
// rand 153719
Value w18059(const Call& c) { (void)c;     Value n3_106860 = c[0]; 
double s2_106861 = (std::sin(((num(n3_106860) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_106861 - std::floor(s2_106861)));
}
// clear 153747
Value w18064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253550 = global(NM(50), SITE(162720)); ({ const Value t253551[] = {get(self, NM(124), SITE(162721)), G.REST4_5094}; invoke(t253550, NM(55), SITE(162722), t253551, uint32_t(2)); }); });
(void)({ const double t253552 = (-1.0); set(self, NM(174), Value(t253552), SITE(162723)); t253552; });
(void)({ const Value t253553 = TX(2); set(self, NM(83), t253553, SITE(162724)); t253553; });
(void)({ const bool t253554 = false; set(self, NM(159), Value(t253554), SITE(162725)); t253554; });
(void)({ const double t253555 = 0.0; set(get(self, NM(3811), SITE(162726)), NM(82), Value(t253555), SITE(162727)); t253555; });
(void)({ const double t253557 = ({ const double t253556 = 0.0; set(self, NM(441), Value(t253556), SITE(162728)); t253556; }); set(self, NM(1318), Value(t253557), SITE(162729)); t253557; });
(void)({ const Value t253560 = ({ const Value t253559 = ({ const Value t253558 = null; set(self, NM(196), t253558, SITE(162730)); t253558; }); set(self, NM(302), t253559, SITE(162731)); t253559; }); set(self, NM(484), t253560, SITE(162732)); t253560; });
(void)({ const Value t253561 = null; set(self, NM(1439), t253561, SITE(162733)); t253561; });
(void)({ const bool t253564 = ({ const bool t253563 = ({ const bool t253562 = false; set(self, NM(993), Value(t253562), SITE(162734)); t253562; }); set(self, NM(3812), Value(t253563), SITE(162735)); t253563; }); set(self, NM(3813), Value(t253564), SITE(162736)); t253564; });
(void)({ const Value t253565 = ({ 0.0; undefined; }); set(self, NM(191), t253565, SITE(162737)); t253565; });
(void)({ const Value t253566 = null; set(self, NM(1286), t253566, SITE(162738)); t253566; });
return undefined;
}
// P15 154151
Value f18087(double u_107153, double v_107154, double w_107155, Value E12_107156, Value E2_107157, Value E32_107158, double dx_107128, double dy_107129, double dz_107130) { 
return listed({Value(({ double t254260 = ({ double t254259 = (dx_107128 + (num(element(E12_107156, 0.0)) * u_107153)); (t254259 + (num(element(E2_107157, 0.0)) * v_107154)); }); (t254260 + (num(element(E32_107158, 0.0)) * w_107155)); })), Value(({ double t254262 = ({ double t254261 = (dy_107129 + (num(element(E12_107156, 1.0)) * u_107153)); (t254261 + (num(element(E2_107157, 1.0)) * v_107154)); }); (t254262 + (num(element(E32_107158, 1.0)) * w_107155)); })), Value(({ double t254264 = ({ double t254263 = (dz_107130 + (num(element(E12_107156, 2.0)) * u_107153)); (t254263 + (num(element(E2_107157, 2.0)) * v_107154)); }); (t254264 + (num(element(E32_107158, 2.0)) * w_107155)); }))});
}
// ground5 156972
Value w18356(const Call& c) { Globals& G = *now_; (void)c;     Value t257669 = c[0]; if (t257669.undef()) t257669 = Value(object()); const Value t257670 = t257669; needObject(t257670); Value t257671 = get(t257670, NM(754), SITE(166793)); if (t257671.undef()) t257671 = Value(0.0); Value wet7_108233 = t257671; Value t257672 = get(t257670, NM(561), SITE(166794)); if (t257672.undef()) t257672 = Value(0.0); Value snow2_108234 = t257672; Value t257673 = get(t257670, NM(3170), SITE(166795)); if (t257673.undef()) t257673 = Value(0.0); Value ice_108235 = t257673; Value t257674 = get(t257670, NM(3045), SITE(166796)); if (t257674.undef()) t257674 = Value(false); Value easy2_108236 = t257674; 
double k_108237 = ({ double t257679 = ({ double t257677 = (1.0 - (0.3 * num(({ const Value t257675[] = {wet7_108233, Value(0.0), Value(0.35)}; call(G.ease13_5224, undefined, t257675, uint32_t(3)); })))); (t257677 * (1.0 - (0.7 * num(({ const Value t257676[] = {snow2_108234}; call(G.clamp24_5223, undefined, t257676, uint32_t(1)); }))))); }); (t257679 * (1.0 - (0.84 * num(({ const Value t257678[] = {ice_108235}; call(G.clamp24_5223, undefined, t257678, uint32_t(1)); }))))); });
return Value((truthy(easy2_108236) ? (0.5 + (0.5 * k_108237)) : Jmax(0.12, k_108237)));
}
// stir 159035
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108979 = c[0]; 
(void)({ const Value t260174 = ({ const Value t260173[] = {add(get(self, NM(3981), SITE(169364)), x_108979)}; call(G.lim2_5314, undefined, t260173, uint32_t(1)); }); set(self, NM(3981), t260174, SITE(169365)); t260174; });
return undefined;
}
// function 159521
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value e_109248 = c[0]; 
return Value((({ Value t261324 = ({ const Value t261321[] = {e_109248, TX(2106), TX(2105), TX(1255)}; call(G.at16_5322, undefined, t261321, uint32_t(4)); }); (num(t261324) * num(({ const Value t261322 = e_109248; ({ const Value t261323[] = {Value(0.0), Value(5.0)}; invoke(t261322, NM(651), SITE(170309), t261323, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159635
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109353 = c[0]; 
return Value((({ double t262097 = ({ Value t262095 = ({ const Value t262093[] = {e_109353, TX(601), TX(547), TX(14475), TX(14446), TX(14474), TX(2108)}; call(G.at16_5322, undefined, t262093, uint32_t(7)); }); (num(t262095) * num(({ const Value t262094[] = {e_109353, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5323, undefined, t262094, uint32_t(4)); }))); }); (t262097 * num(({ const Value t262096[] = {e_109353}; call(G.mild_5326, undefined, t262096, uint32_t(1)); }))); }) * 0.4));
}
// function 159838
Value w18890(const Call& c) { (void)c;     Value e_109501 = c[0]; 
return Value((({ Value t262895 = ({ Value t262891 = get(e_109501, NM(607), SITE(171062)); add(t262891, Value((0.5 * num(get(e_109501, NM(4061), SITE(171063)))))); }); (num(t262895) * num(({ Value t262894 = ({ const Value t262892 = e_109501; ({ const Value t262893[] = {TX(24), TX(2100)}; invoke(t262892, NM(81), SITE(171064), t262893, uint32_t(2)); }); }); add(t262894, Value((0.5 * double(equal(get(e_109501, NM(650), SITE(171065)), TX(14450)))))); }))); }) * 0.55));
}
// function 159877
Value w18926(const Call& c) { (void)c;     Value e_109537 = c[0]; 
return Value((({ double t263131 = ({ Value t263129 = ({ const Value t263127 = e_109537; ({ const Value t263128[] = {TX(492)}; invoke(t263127, NM(81), SITE(171203), t263128, uint32_t(1)); }); }); (num(t263129) * double(!equal(get(e_109537, NM(650), SITE(171204)), TX(14461)))); }); (t263131 * num(({ Value t263130 = get(e_109537, NM(576), SITE(171205)); add(t263130, get(e_109537, NM(426), SITE(171206))); }))); }) * 0.7));
}
// function 160194
Value w19004(const Call& c) { (void)c;   const Value r4_109697 = c.fn->held_()[0]; const Value m3_109700 = c.fn->held_()[1];  Value q2_109713 = c[0]; 
return Value((({ Value t264055 = get(q2_109713, NM(296), SITE(171953)); equal(t264055, get(r4_109697, NM(296), SITE(171954))); }) && !truthy(get(m3_109700, NM(4082), SITE(171955)))));
}
// function 161157
Value w19120(const Call& c) { (void)c;      
return null;
}
// endBed 161433
Value w19138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110251 = c[0]; Value s2_110252 = c[1]; 
Value b_110253 = element(get(self, NM(588), SITE(173811)), k_110251);
(void)eraseAt(get(self, NM(588), SITE(173812)), k_110251);
if (!truthy(b_110253)) {
return undefined;
}
(void)({ const bool t265972 = true; set(b_110253, NM(2359), Value(t265972), SITE(173813)); t265972; });
if (truthy(get(b_110253, NM(870), SITE(173814)))) {
{ try {
Value a2_110254 = get(get(self, NM(2204), SITE(173815)), NM(4023), SITE(173816));
(void)({ const Value t265974 = get(get(b_110253, NM(870), SITE(173817)), NM(870), SITE(173818)); ({ const Value t265975[] = {Value(0.0), a2_110254, Value((num(s2_110252) / 3.0))}; invoke(t265974, NM(4025), SITE(173819), t265975, uint32_t(3)); }); });
(void)({ const Value t265976 = get(b_110253, NM(1061), SITE(173820)); ({ const Value t265977[] = {add(a2_110254, Value((num(s2_110252) * 1.6)))}; invoke(t265976, NM(1150), SITE(173821), t265977, uint32_t(1)); }); });
}
 catch (Thrown& t265973) { (void)t265973; 
} }
}
return undefined;
}
// function 162108
Value w19228(const Call& c) { (void)c;     Value e_110586 = c[0]; 
return ({ const Value t267000 = global(NM(2497), SITE(174712)); ({ const Value t267001[] = {TX(14545), e_110586}; invoke(t267000, NM(32), SITE(174713), t267001, uint32_t(2)); }); });
}
// function 162989
Value w19345(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111038 = c[0]; Value i_111039 = c[1]; 
return listed({r4_111038, element(get(self, NM(2002), SITE(175802)), i_111039)});
}
// function 163664
Value w19389(const Call& c) { (void)c;     Value v_111293 = c[0]; 
return ({ const Value t269236 = ({ const Value t269234 = Value(num(v_111293)); ({ const Value t269235[] = {Value(16.0)}; invoke(t269234, NM(1193), SITE(176558), t269235, uint32_t(1)); }); }); ({ const Value t269237[] = {Value(2.0), TX(10)}; invoke(t269236, NM(1194), SITE(176559), t269237, uint32_t(2)); }); });
}
// function 164050
Value w19454(const Call& c) { (void)c;     Value q2_111634 = c[0]; 
return lengthOf(get(q2_111634, NM(505), SITE(177261)), SITE(177262));
}
// busy 165633
Value w19588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2334), SITE(178826)), Value(4.0), 0));
}
// function 166543
Value w19660(const Call& c) { (void)c;     Value l_112698 = c[0]; 
return get(l_112698, NM(49), SITE(180076));
}
// word_ 167294
Value w19733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112923 = c[0]; 
Value f3_112924 = get(self, NM(710), SITE(181405)); Value d_112925 = Value(function(w19734, "d", 1, {}, 2)); bool full_112926 = ({ Value t274129 = get(t_112923, NM(2584), SITE(181406)); less(t274129, Value((num(({ const Value t274128 = get(self, NM(3849), SITE(181407)); invoke(t274128, NM(775), SITE(181408), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_112927 = add(({ const Value t274130 = get(f3_112924, NM(1098), SITE(181409)); !t274130.none() ? t274130 : Value(0.0); }), Value(1.0));
Value self2_112929 = ({ const bool t274134 = !!truthy(({ Value t274132; t274132 = ({ const Value t274133 = get(self, NM(4216), SITE(181410)); if (t274133.none()) goto L274131; get(t274133, NM(485), SITE(181411)); }); L274131: t274132; })); !t274134 ? Value(t274134) : get(get(self, NM(1098), SITE(181412)), NM(664), SITE(181413)); }); Value quiet4_112930 = get(self, NM(203), SITE(181414));
if (truthy(({ const Value t274138 = ({ const Value t274137 = ({ const Value t274136 = ({ const Value t274135 = self2_112929; !truthy(t274135) ? t274135 : Value(!equal(get(f3_112924, NM(777), SITE(181415)), TX(55))); }); !truthy(t274136) ? t274136 : Value(!equal(get(f3_112924, NM(777), SITE(181416)), TX(530))); }); !truthy(t274137) ? t274137 : Value(!equal(get(f3_112924, NM(777), SITE(181417)), TX(1104))); }); !truthy(t274138) ? t274138 : Value((std::fabs(num(get(t_112923, NM(1991), SITE(181418)))) > 0.5)); }))) {
return (truthy(quiet4_112930) ? null : listed({(less(get(({ const Value t274139 = get(self, NM(3849), SITE(181419)); invoke(t274139, NM(4189), SITE(181420), nullptr, uint32_t(0)); }), NM(2026), SITE(181421)), Value(0.05), 1) ? TX(14706) : TX(14707)), TX(3060)}));
}
{
Value w_112939 = ({ const Value t274143 = ({ const bool t274140 = !truthy(get(self, NM(143), SITE(181422))); !t274140 ? Value(t274140) : get(self, NM(500), SITE(181423)); }); !truthy(t274143) ? t274143 : ({ const Value t274142 = get(get(({ const Value t274141[] = {get(self, NM(500), SITE(181424))}; call(G.liveOf_2669, undefined, t274141, uint32_t(1)); }), NM(827), SITE(181425)), NM(1185), SITE(181426)); invoke(t274142, NM(1634), SITE(181427), nullptr, uint32_t(0)); }); });
if (truthy(w_112939)) {
return w_112939;
}
}
{
Value w_112940 = ({ const Value t274148 = ({ const bool t274144 = !truthy(get(self, NM(143), SITE(181428))); !t274144 ? Value(t274144) : get(self, NM(500), SITE(181429)); }); !truthy(t274148) ? t274148 : ({ const Value t274146 = get(get(({ const Value t274145[] = {get(self, NM(500), SITE(181430))}; call(G.liveOf_2669, undefined, t274145, uint32_t(1)); }), NM(827), SITE(181431)), NM(1512), SITE(181432)); ({ const Value t274147[] = {d_112925, (truthy(get(self, NM(1849), SITE(181434))) ? (truthy(get(self, NM(2628), SITE(181433))) ? TX(13) : TX(9)) : TX(2))}; invoke(t274146, NM(1634), SITE(181435), t274147, uint32_t(2)); }); }); });
if (truthy(w_112940)) {
return w_112940;
}
}
bool rest5_112931 = equal(({ Value t274150; t274150 = ({ const Value t274151 = get(f3_112924, NM(779), SITE(181436)); if (t274151.none()) goto L274149; get(t274151, NM(83), SITE(181437)); }); L274149: t274150; }), TX(55)); bool low__112932 = less(get(t_112923, NM(2615), SITE(181438)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(181439)))) {
return (equal(get(get(self, NM(143), SITE(181445)), NM(83), SITE(181446)), TX(1111)) ? listed({TX(14708), TX(2)}) : (truthy(get(get(self, NM(143), SITE(181443)), NM(1167), SITE(181444))) ? listed({glue({TX(14709), (truthy(get(({ const Value t274152 = get(self, NM(3849), SITE(181440)); invoke(t274152, NM(4189), SITE(181441), nullptr, uint32_t(0)); }), NM(1904), SITE(181442))) ? TX(772) : TX(2743))}), TX(2)}) : listed({TX(14710), TX(3060)})));
}
Value at__112933 = ({ Value t274154; t274154 = ({ const Value t274155 = get(f3_112924, NM(779), SITE(181447)); if (t274155.none()) goto L274153; get(t274155, NM(103), SITE(181448)); }); L274153: t274154; });
if ((equal(get(f3_112924, NM(777), SITE(181449)), TX(63)) && !equal(({ Value t274157; t274157 = ({ const Value t274158 = get(self, NM(4226), SITE(181450)); if (t274158.none()) goto L274156; get(t274158, NM(103), SITE(181451)); }); L274156: t274157; }), at__112933))) {
(void)({ const Value t274159 = made(SHAPE(2666), {at__112933, get(self, NM(502), SITE(181452))}); set(self, NM(4226), t274159, SITE(181453)); t274159; });
}
bool said2_112934 = (((equal(get(f3_112924, NM(777), SITE(181454)), TX(63)) && !low__112932) && !truthy(get(t_112923, NM(2695), SITE(181455)))) && (({ Value t274160 = get(self, NM(502), SITE(181456)); (num(t274160) - num(get(get(self, NM(4226), SITE(181457)), NM(174), SITE(181458)))); }) > 6.0));
if ((rest5_112931 && !equal(get(f3_112924, NM(777), SITE(181459)), TX(305)))) {
{
if (equal(get(f3_112924, NM(777), SITE(181460)), TX(55))) {
return listed({TX(14711), TX(3060)});
}
if (equal(get(f3_112924, NM(777), SITE(181461)), TX(40))) {
return ((less(get(f3_112924, NM(3953), SITE(181466)), Value((-3.0)), 0) && less(get(t_112923, NM(1991), SITE(181467)), Value(12.0), 1)) ? null : (less(get(f3_112924, NM(3953), SITE(181465)), Value(0.0), 1) ? listed({glue({TX(14712), f19735(get(f3_112924, NM(3953), SITE(181462)))}), TX(3060)}) : (less(get(f3_112924, NM(3953), SITE(181464)), Value((-3.0)), 0) ? listed({glue({TX(14713), f19735(get(f3_112924, NM(3953), SITE(181463))), TX(14714)}), TX(5299)}) : listed({TX(14715), TX(3060)}))));
}
if (equal(get(f3_112924, NM(777), SITE(181468)), TX(3023))) {
return listed({TX(14696), TX(3060)});
}
if ((equal(get(f3_112924, NM(777), SITE(181469)), TX(14396)) && less(get(t_112923, NM(1991), SITE(181470)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274161 = get(self, NM(3849), SITE(181471)); invoke(t274161, NM(4189), SITE(181472), nullptr, uint32_t(0)); }), NM(1904), SITE(181473))) ? TX(14716) : TX(14717)), TX(2)});
}
if (truthy(({ const Value t274162 = get(get(self, NM(1098), SITE(181474)), NM(664), SITE(181475)); truthy(t274162) ? t274162 : Value(less(get(f3_112924, NM(3953), SITE(181476)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1098), SITE(181477)), NM(639), SITE(181478)))) {
return null;
}
if (((((less(get(t_112923, NM(2584), SITE(181479)), Value(0.0), 1) && !low__112932) && !truthy(({ Value t274164; t274164 = ({ const Value t274165 = get(get(self, NM(500), SITE(181480)), NM(1507), SITE(181481)); if (t274165.none()) goto L274163; ({ const Value t274166[] = {get(self, NM(1911), SITE(181482)), d_112925}; invoke(t274165, NM(1634), SITE(181483), t274166, uint32_t(2)); }); }); L274163: t274164; }))) && !said2_112934) && (equal(get(f3_112924, NM(777), SITE(181484)), TX(265)) || equal(get(f3_112924, NM(777), SITE(181485)), TX(63))))) {
return listed({glue({TX(14718), (less(get(f3_112924, NM(3953), SITE(181487)), Value(15.0), 0) ? TX(4842) : f19734(get(f3_112924, NM(3953), SITE(181486)))), TX(14719)}), TX(2)});
}
}
}
if ((rest5_112931 && !equal(get(f3_112924, NM(777), SITE(181488)), TX(305)))) {
{
if (less(get(t_112923, NM(2584), SITE(181489)), Value(0.0), 2)) {
return (less(get(t_112923, NM(1991), SITE(181490)), Value(2.0), 0) ? listed({TX(14720), TX(3029)}) : listed({TX(14721), TX(3029)}));
}
Value h4_112941 = ({ Value t274168; t274168 = ({ const Value t274169 = get(get(self, NM(500), SITE(181491)), NM(1507), SITE(181492)); if (t274169.none()) goto L274167; ({ const Value t274170[] = {get(self, NM(1911), SITE(181493)), d_112925}; invoke(t274169, NM(1634), SITE(181494), t274170, uint32_t(2)); }); }); L274167: t274168; });
if (truthy(h4_112941)) {
return h4_112941;
}
if (low__112932) {
return ({ const Value t274171 = self; ({ const Value t274172[] = {d_112925}; invoke(t274171, NM(4227), SITE(181495), t274172, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t274173 = get(get(self, NM(1098), SITE(181496)), NM(664), SITE(181497)); !truthy(t274173) ? t274173 : get(f3_112924, NM(57), SITE(181498)); }))) {
return ((less(get(get(self, NM(1098), SITE(181501)), NM(2235), SITE(181502)), Value(0.0), 1) || less(get(t_112923, NM(1991), SITE(181503)), Value(1.0), 0)) ? listed({glue({TX(14722), (({ bool t274174 = less(get(f3_112924, NM(57), SITE(181499)), Value(0.0), 1); equal(Value(t274174), get(self, NM(2628), SITE(181500))); }) ? TX(13) : TX(9))}), TX(5299)}) : null);
}
if (truthy(({ const Value t274176 = ({ const Value t274175 = get(get(self, NM(1098), SITE(181504)), NM(639), SITE(181505)); !truthy(t274175) ? t274175 : Value(!truthy(get(get(self, NM(1098), SITE(181506)), NM(664), SITE(181507)))); }); !truthy(t274176) ? t274176 : Value((equal(get(f3_112924, NM(777), SITE(181508)), TX(265)) || equal(get(f3_112924, NM(777), SITE(181509)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_112924, NM(777), SITE(181510)), TX(1103))) {
return listed({TX(14723), TX(3060)});
}
if (truthy(({ const Value t274182 = ({ const bool t274177 = equal(get(f3_112924, NM(777), SITE(181511)), TX(40)); !t274177 ? Value(t274177) : get(get(self, NM(1098), SITE(181512)), NM(664), SITE(181513)); }); !truthy(t274182) ? t274182 : ({ Value t274179; t274179 = ({ const Value t274181 = get(({ const Value t274180 = get(self, NM(3849), SITE(181514)); invoke(t274180, NM(4189), SITE(181515), nullptr, uint32_t(0)); }), NM(2536), SITE(181516)); if (t274181.none()) goto L274178; get(t274181, NM(1098), SITE(181517)); }); L274178: t274179; }); }))) {
return (less(get(f3_112924, NM(3953), SITE(181521)), Value(1.5), 1) ? listed({glue({TX(14724), n3_112927, TX(3786), f19735(get(f3_112924, NM(3953), SITE(181518)))}), TX(3060)}) : (less(get(f3_112924, NM(3953), SITE(181520)), Value((-1.5)), 0) ? listed({glue({TX(14713), f19735(get(f3_112924, NM(3953), SITE(181519))), TX(14725), n3_112927}), TX(5299)}) : listed({glue({TX(14726), n3_112927}), TX(3060)})));
}
if (equal(get(f3_112924, NM(777), SITE(181522)), TX(3023))) {
return listed({TX(14727), TX(3060)});
}
if (truthy(({ const bool t274184 = equal(get(f3_112924, NM(777), SITE(181523)), TX(1104)); t274184 ? Value(t274184) : ({ const bool t274183 = equal(get(f3_112924, NM(777), SITE(181524)), TX(650)); !t274183 ? Value(t274183) : get(self, NM(4207), SITE(181525)); }); }))) {
return listed({TX(14728), TX(3060)});
}
double flown_112935 = ({ Value t274188 = ({ const Value t274185 = get(self, NM(2253), SITE(181526)); truthy(t274185) ? t274185 : Value(0.0); }); Jmin(num(t274188), ({ Value t274187 = get(t_112923, NM(2584), SITE(181527)); (num(t274187) - num(({ const Value t274186 = get(self, NM(3004), SITE(181528)); !t274186.none() ? t274186 : get(t_112923, NM(2584), SITE(181529)); }))); })); });
if (truthy(({ const bool t274190 = equal(get(f3_112924, NM(777), SITE(181530)), TX(530)); t274190 ? Value(t274190) : ({ const bool t274189 = equal(get(f3_112924, NM(777), SITE(181531)), TX(650)); !t274189 ? Value(t274189) : get(get(self, NM(1098), SITE(181532)), NM(664), SITE(181533)); }); }))) {
return ((flown_112935 < 1.0) ? listed({TX(5390), TX(3060)}) : listed({glue({({ const Value t274191 = G.U_21; ({ const Value t274192[] = {TX(5322), Value(flown_112935)}; invoke(t274191, NM(103), SITE(181534), t274192, uint32_t(2)); }); }), TX(14120)}), TX(3060)}));
}
if ((equal(get(f3_112924, NM(777), SITE(181535)), TX(14396)) && less(get(t_112923, NM(1991), SITE(181536)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274193 = get(self, NM(3849), SITE(181537)); invoke(t274193, NM(4189), SITE(181538), nullptr, uint32_t(0)); }), NM(1904), SITE(181539))) ? TX(14716) : TX(14717)), TX(2)});
}
if (less(get(t_112923, NM(2584), SITE(181540)), Value(0.0), 2)) {
return (less(get(t_112923, NM(1991), SITE(181541)), Value(2.0), 0) ? listed({TX(14720), TX(3029)}) : listed({TX(14721), TX(3029)}));
}
{
Value h4_112942 = ({ Value t274195; t274195 = ({ const Value t274196 = get(get(self, NM(500), SITE(181542)), NM(1507), SITE(181543)); if (t274196.none()) goto L274194; ({ const Value t274197[] = {get(self, NM(1911), SITE(181544)), d_112925}; invoke(t274196, NM(1634), SITE(181545), t274197, uint32_t(2)); }); }); L274194: t274195; });
if (truthy(h4_112942)) {
return h4_112942;
}
Value l_112943 = ({ Value t274199; t274199 = ({ const Value t274200 = get(get(self, NM(500), SITE(181546)), NM(104), SITE(181547)); const Value t274201 = get(t274200, NM(4228), SITE(181548)); if (t274201.none()) goto L274198; ({ const Value t274202[] = {get(self, NM(500), SITE(181549)), get(self, NM(1911), SITE(181550))}; call(t274201, t274200, t274202, uint32_t(2)); }); }); L274198: t274199; });
if (truthy(l_112943)) {
return listed({l_112943, TX(2)});
}
}
if (full_112926) {
return null;
}
bool low9_112936 = (less(get(t_112923, NM(2615), SITE(181551)), Value(30.0), 0) || !!truthy(get(t_112923, NM(2695), SITE(181552))));
if (truthy(({ const Value t274208 = ({ const Value t274207 = ({ Value t274204; t274204 = ({ const Value t274206 = get(({ const Value t274205 = get(self, NM(3849), SITE(181553)); invoke(t274205, NM(4189), SITE(181554), nullptr, uint32_t(0)); }), NM(2536), SITE(181555)); if (t274206.none()) goto L274203; get(t274206, NM(1098), SITE(181556)); }); L274203: t274204; }); !truthy(t274207) ? t274207 : Value(!said2_112934); }); !truthy(t274208) ? t274208 : Value((equal(get(f3_112924, NM(777), SITE(181557)), TX(265)) || equal(get(f3_112924, NM(777), SITE(181558)), TX(63)))); }))) {
return listed({glue({TX(14729), (less(get(f3_112924, NM(3953), SITE(181560)), Value(15.0), 0) ? TX(4842) : f19734(get(f3_112924, NM(3953), SITE(181559)))), TX(14730), (truthy(get(self, NM(1849), SITE(181562))) ? glue({TX(14731), (truthy(get(self, NM(2628), SITE(181561))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112936 ? TX(5299) : TX(2))});
}
if (((equal(get(f3_112924, NM(777), SITE(181563)), TX(265)) || equal(get(f3_112924, NM(777), SITE(181564)), TX(40))) || equal(get(f3_112924, NM(777), SITE(181565)), TX(650)))) {
return (truthy(get(get(self, NM(1098), SITE(181571)), NM(664), SITE(181572))) ? (full_112926 ? null : listed({TX(14727), TX(3060)})) : (equal(get(f3_112924, NM(777), SITE(181570)), TX(265)) ? listed({glue({TX(14729), (less(get(f3_112924, NM(3953), SITE(181567)), Value(15.0), 0) ? TX(4842) : f19734(get(f3_112924, NM(3953), SITE(181566)))), TX(14730), (truthy(get(self, NM(1849), SITE(181569))) ? glue({TX(14731), (truthy(get(self, NM(2628), SITE(181568))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112936 ? TX(5299) : TX(2))}) : null));
}
if ((equal(get(f3_112924, NM(777), SITE(181573)), TX(63)) && !said2_112934)) {
return listed({glue({TX(14729), (less(get(f3_112924, NM(3953), SITE(181575)), Value(15.0), 0) ? TX(4842) : f19734(get(f3_112924, NM(3953), SITE(181574)))), TX(14730), (truthy(get(self, NM(1849), SITE(181577))) ? glue({TX(14731), (truthy(get(self, NM(2628), SITE(181576))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112936 ? TX(5299) : TX(2))});
}
if (low9_112936) {
return ({ const Value t274209 = self; ({ const Value t274210[] = {d_112925}; invoke(t274209, NM(4227), SITE(181578), t274210, uint32_t(1)); }); });
}
return null;
}
// function 168005
Value w19810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113329 = c[0]; 
if ((equal(get(e_113329, NM(4244), SITE(182955)), null) || equal(get(e_113329, NM(4245), SITE(182956)), null))) {
return undefined;
}
(void)({ const Value t275397 = TX(2612); set(self, NM(777), t275397, SITE(182957)); t275397; });
(void)({ const Value t275398 = self; ({ const Value t275399[] = {Value(({ Value t275405 = get(e_113329, NM(4244), SITE(182958)); Value t275406 = get(e_113329, NM(4245), SITE(182959)); f5521(t275405, t275406, ({ const Value t275404 = ({ const Value t275403 = ({ Value t275401; t275401 = ({ const Value t275402 = get(global(NM(2169), SITE(182960)), NM(4246), SITE(182961)); if (t275402.none()) goto L275400; get(t275402, NM(2639), SITE(182962)); }); L275400: t275401; }); !t275403.none() ? t275403 : Value(Jmod(num(add(get(global(NM(2406), SITE(182963)), NM(4246), SITE(182964)), Value(360.0))), 360.0)); }); !t275404.none() ? t275404 : Value(0.0); })); })), ({ const Value t275407 = global(NM(218), SITE(182965)); invoke(t275407, NM(219), SITE(182966), nullptr, uint32_t(0)); })}; invoke(t275398, NM(681), SITE(182967), t275399, uint32_t(2)); }); });
return undefined;
}
// loop2 168404
Value w19854(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_113491 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_113522 = c[0]; 
if (truthy(get(self, NM(159), SITE(183330)))) {
return undefined;
}
(void)({ const Value t275849[] = {loop2_113491->v}; call(global(NM(2635), SITE(183331)), undefined, t275849, uint32_t(1)); });
if ((((num(now4_113522) - num(get(self, NM(1303), SITE(183332)))) < 11.5) && less(now4_113522, get(self, NM(1303), SITE(183333)), 3))) {
return undefined;
}
(void)({ const Value t275850 = now4_113522; set(self, NM(1303), t275850, SITE(183334)); t275850; });
(void)({ const Value t275851 = self; ({ const Value t275852[] = {now4_113522}; invoke(t275851, NM(4257), SITE(183335), t275852, uint32_t(1)); }); });
return undefined;
}
// still 169192
Value w19937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276796 = Value(array()); set(self, NM(1984), t276796, SITE(184193)); t276796; });
if (truthy(({ const Value t276797 = element(get(self, NM(2318), SITE(184194)), 0.0); truthy(t276797) ? t276797 : element(get(self, NM(2318), SITE(184195)), 1.0); }))) {
{
(void)({ const double t276798 = 0.0; set(self, NM(152), Value(t276798), SITE(184196)); t276798; });
(void)({ const Value t276799 = self; ({ const Value t276800[] = {Value(0.0), Value(0.0)}; invoke(t276799, NM(2527), SITE(184197), t276800, uint32_t(2)); }); });
}
}
return undefined;
}
// step 170161
Value w20003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114165 = c[0]; Value me_114166 = c[1]; 
Value h4_114167 = get(self, NM(1070), SITE(185399)); Value m3_114168 = get(self, NM(1062), SITE(185400)); Value W9_114169 = get(self, NM(219), SITE(185401));
(void)({ const double t277924 = ({ const double t277923 = ({ const double t277922 = ({ const double t277921 = 0.0; set(h4_114167, NM(2982), Value(t277921), SITE(185402)); t277921; }); set(h4_114167, NM(2047), Value(t277922), SITE(185403)); t277922; }); set(h4_114167, NM(3899), Value(t277923), SITE(185404)); t277923; }); set(h4_114167, NM(2994), Value(t277924), SITE(185405)); t277924; });
(void)({ const double t277925 = 0.0; set(h4_114167, NM(271), Value(t277925), SITE(185406)); t277925; });
(void)({ const Value t277926 = G.NONE10_5642; set(h4_114167, NM(425), t277926, SITE(185407)); t277926; });
if (!less(dt_114165, Value(0.0), 1)) {
return h4_114167;
}
(void)(dt_114165 = Value(({ Value t277927 = dt_114165; Jmin(num(t277927), (truthy(get(self, NM(1127), SITE(185408))) ? G.HITCH_5631 : 0.25)); })));
if (truthy(get(me_114166, NM(85), SITE(185409)))) {
(void)({ const Value t277928 = get(me_114166, NM(85), SITE(185410)); set(m3_114168, NM(85), t277928, SITE(185411)); t277928; });
}
if (truthy(get(me_114166, NM(4), SITE(185412)))) {
(void)({ const Value t277929 = get(me_114166, NM(4), SITE(185413)); set(m3_114168, NM(4), t277929, SITE(185414)); t277929; });
}
if (truthy(get(me_114166, NM(2010), SITE(185415)))) {
(void)({ const Value t277930 = get(me_114166, NM(2010), SITE(185416)); set(m3_114168, NM(2010), t277930, SITE(185417)); t277930; });
}
if (!truthy(get(self, NM(446), SITE(185418)))) {
{
(void)({ const bool t277931 = true; set(self, NM(446), Value(t277931), SITE(185419)); t277931; });
(void)({ const Value t277932 = get(me_114166, NM(103), SITE(185420)); set(m3_114168, NM(103), t277932, SITE(185421)); t277932; });
(void)({ const Value t277933 = get(me_114166, NM(8), SITE(185422)); set(m3_114168, NM(8), t277933, SITE(185423)); t277933; });
}
}
double k_114170 = Jmax(1.0, std::ceil((({ Value t277934 = dt_114165; (num(t277934) / G.SUB_5640); }) - 0.000001))); double q2_114171 = (num(dt_114165) / k_114170); Value s0_114172 = get(m3_114168, NM(103), SITE(185424)); Value y02_114173 = get(m3_114168, NM(8), SITE(185425)); bool jump_114174 = ({ double t277936 = std::fabs((num(get(me_114166, NM(103), SITE(185426))) - num(s0_114172))); (t277936 > (60.0 + (({ double t277935 = std::fabs(num(get(me_114166, NM(296), SITE(185427)))); (t277935 * num(dt_114165)); }) * 2.0))); });
(void)({ const Value t277938 = ({ const Value t277937 = get(me_114166, NM(847), SITE(185428)); truthy(t277937) ? t277937 : Value(0.0); }); set(m3_114168, NM(847), t277938, SITE(185429)); t277938; });
Value L5_114175 = get(self, NM(2596), SITE(185430));
if (truthy(L5_114175)) {
{
(void)({ const Value t277939 = L5_114175; ({ const Value t277940[] = {self, dt_114165}; invoke(t277939, NM(1291), SITE(185431), t277940, uint32_t(2)); }); });
(void)({ const double t277942 = ({ Value t277941 = get(get(L5_114175, NM(153), SITE(185432)), NM(2211), SITE(185433)); (num(t277941) - (num(dt_114165) * 1000.0)); }); set(L5_114175, NM(518), Value(t277942), SITE(185434)); t277942; });
if ((equal(get(W9_114169, NM(1912), SITE(185435)), TX(2896)) || equal(get(W9_114169, NM(1912), SITE(185436)), TX(2895)))) {
(void)({ const double t277945 = Jmax(0.0, ({ Value t277944 = ({ const Value t277943 = L5_114175; invoke(t277943, NM(174), SITE(185437), nullptr, uint32_t(0)); }); (num(t277944) - num(dt_114165)); })); set(W9_114169, NM(174), Value(t277945), SITE(185438)); t277945; });
}
(void)({ const Value t277946 = h4_114167; const Value t277948 = get(t277946, NM(2994), SITE(185439)); const Value t277949 = add(t277948, get(L5_114175, NM(2994), SITE(185440))); set(t277946, NM(2994), t277949, SITE(185441)); t277949; });
(void)({ const Value t277950 = h4_114167; const Value t277952 = get(t277950, NM(3899), SITE(185442)); const Value t277953 = add(t277952, get(L5_114175, NM(3899), SITE(185443))); set(t277950, NM(3899), t277953, SITE(185444)); t277953; });
}
}
Value v_114176 = get(me_114166, NM(296), SITE(185445)); Value vy_114177 = ({ const Value t277954 = get(me_114166, NM(850), SITE(185446)); truthy(t277954) ? t277954 : Value(0.0); });
if (less(get(self, NM(4290), SITE(185447)), Value(0.0), 1)) {
{
(void)({ const Value t277955 = self; const Value t277957 = get(t277955, NM(4290), SITE(185448)); const double t277958 = (num(t277957) - num(dt_114165)); set(t277955, NM(4290), Value(t277958), SITE(185449)); t277958; });
if ((less(get(self, NM(4294), SITE(185452)), Value(0.0), 1) ? ({ Value t277959 = v_114176; less(t277959, get(self, NM(440), SITE(185450)), 1); }) : ({ Value t277960 = v_114176; less(t277960, get(self, NM(440), SITE(185451)), 0); }))) {
(void)(v_114176 = get(self, NM(440), SITE(185453)));
} else {
(void)({ const double t277961 = 0.0; set(self, NM(4290), Value(t277961), SITE(185454)); t277961; });
}
}
}
{ double i_114178 = 1.0;
for (; (i_114178 <= k_114170); (i_114178 = (i_114178 + 1.0))) {
{
(void)({ const Value t277963 = get(m3_114168, NM(103), SITE(185455)); set(m3_114168, NM(2039), t277963, SITE(185456)); t277963; });
(void)({ const Value t277964 = get(m3_114168, NM(8), SITE(185457)); set(m3_114168, NM(865), t277964, SITE(185458)); t277964; });
(void)({ const Value t277966 = (jump_114174 ? get(me_114166, NM(103), SITE(185459)) : add(s0_114172, Value((({ double t277965 = (num(get(me_114166, NM(103), SITE(185460))) - num(s0_114172)); (t277965 * i_114178); }) / k_114170)))); set(m3_114168, NM(103), t277966, SITE(185461)); t277966; });
(void)({ const Value t277968 = add(y02_114173, Value((({ double t277967 = (num(get(me_114166, NM(8), SITE(185462))) - num(y02_114173)); (t277967 * i_114178); }) / k_114170))); set(m3_114168, NM(8), t277968, SITE(185463)); t277968; });
(void)({ const Value t277969 = v_114176; set(m3_114168, NM(296), t277969, SITE(185464)); t277969; });
(void)({ const Value t277970 = vy_114177; set(m3_114168, NM(850), t277970, SITE(185465)); t277970; });
(void)({ const double t277971 = 0.0; set(m3_114168, NM(2047), Value(t277971), SITE(185466)); t277971; });
(void)({ const Value t277972 = self; ({ const Value t277973[] = {Value(q2_114171), me_114166}; invoke(t277972, NM(1307), SITE(185467), t277973, uint32_t(2)); }); });
double a2_114179 = ({ Value t277974 = get(m3_114168, NM(296), SITE(185468)); (num(t277974) - num(v_114176)); }); double c2_114180 = ({ Value t277975 = get(m3_114168, NM(850), SITE(185469)); (num(t277975) - num(vy_114177)); });
if (truthy(({ const double t277976 = a2_114179; truthy(t277976) ? t277976 : c2_114180; }))) {
{
(void)({ const Value t277977 = h4_114167; const Value t277979 = get(t277977, NM(2994), SITE(185470)); const Value t277980 = add(t277979, Value(a2_114179)); set(t277977, NM(2994), t277980, SITE(185471)); t277980; });
(void)({ const Value t277981 = h4_114167; const Value t277983 = get(t277981, NM(3899), SITE(185472)); const Value t277984 = add(t277983, Value(c2_114180)); set(t277981, NM(3899), t277984, SITE(185473)); t277984; });
(void)(v_114176 = get(m3_114168, NM(296), SITE(185474)));
(void)(vy_114177 = get(m3_114168, NM(850), SITE(185475)));
if ((std::fabs(a2_114179) > 0.3)) {
{
(void)({ const Value t277985 = v_114176; set(self, NM(440), t277985, SITE(185476)); t277985; });
(void)({ const double t277986 = Jsign((-a2_114179)); set(self, NM(4294), Value(t277986), SITE(185477)); t277986; });
(void)({ const double t277987 = G.LAG_5641; set(self, NM(4290), Value(t277987), SITE(185478)); t277987; });
}
}
}
}
if (truthy(get(m3_114168, NM(2047), SITE(185479)))) {
{
(void)({ const Value t277988 = h4_114167; const Value t277990 = get(t277988, NM(2047), SITE(185480)); const Value t277991 = add(t277990, get(m3_114168, NM(2047), SITE(185481))); set(t277988, NM(2047), t277991, SITE(185482)); t277991; });
}
}
}
} }
(void)({ const Value t277993 = ({ Value t277992 = get(me_114166, NM(8), SITE(185483)); add(t277992, get(h4_114167, NM(2047), SITE(185484))); }); set(m3_114168, NM(8), t277993, SITE(185485)); t277993; });
(void)({ const Value t277994 = self; ({ const Value t277995[] = {me_114166}; invoke(t277994, NM(4295), SITE(185486), t277995, uint32_t(1)); }); });
if (truthy(L5_114175)) {
(void)({ const Value t277996 = L5_114175; ({ const Value t277997[] = {self, me_114166, dt_114165}; invoke(t277996, NM(1441), SITE(185487), t277997, uint32_t(3)); }); });
}
return h4_114167;
}
// tease 171124
Value w20069(const Call& c) { (void)c;      
return TX(15055);
}
// lines 171476
Value w20183(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15486)}), listed({TX(3246), TX(15487), TX(15488)}), listed({TX(248), TX(15489)}), listed({TX(3246), TX(15490), TX(6775)}), listed({TX(3246), TX(15491), TX(6775)}), listed({TX(3246), TX(15492), TX(15493)})});
}
// function 171874
Value w20292(const Call& c) { (void)c;     Value x_114527 = c[0]; 
return ({ const bool t278450 = less(get(x_114527, NM(126), SITE(186191)), Value(30.0), 1); !t278450 ? Value(t278450) : get(get(x_114527, NM(116), SITE(186192)), NM(2217), SITE(186193)); });
}
// function 172153
Value w20323(const Call& c) { (void)c;   const Value id_114562 = c.fn->held_()[0];  Value c2_114563 = c[0]; 
return Value(equal(get(c2_114563, NM(80), SITE(186247)), id_114562));
}
// wearOf 172677
Value w20381(const Call& c) { (void)c;     Value car3_114670 = c[0]; Value part3_114671 = c[1]; 
return ({ const Value t278643 = get(car3_114670, NM(2131), SITE(186320)); ({ const Value t278644[] = {Value(function(w20382, "", 2, {part3_114671}, 2)), Value(1.0)}; invoke(t278643, NM(132), SITE(186321), t278644, uint32_t(2)); }); });
}
// labour 172882
Value w20444(const Call& c) { (void)c;     Value car3_114802 = c[0]; 
return Value((less(({ const Value t278886 = get(car3_114802, NM(2185), SITE(186491)); truthy(t278886) ? t278886 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t278885 = get(car3_114802, NM(2185), SITE(186490)); truthy(t278885) ? t278885 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// fuelPrice 172921
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114825 = c[0]; Value land2_114826 = c[1]; 
Value d_114827 = ({ Value t278941 = ({ const Value t278935[] = {s2_114825}; call(G.stamp2_5819, undefined, t278935, uint32_t(1)); }); add(t278941, Value((num(({ const Value t278938 = ({ const Value t278936 = global(NM(50), SITE(186530)); ({ const Value t278937[] = {G.LAND2_5850}; invoke(t278936, NM(112), SITE(186531), t278937, uint32_t(1)); }); }); ({ const Value t278939[] = {({ const Value t278940[] = {land2_114826}; call(G.landOf3_5852, undefined, t278940, uint32_t(1)); })}; invoke(t278938, NM(229), SITE(186532), t278939, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t278942[] = {Value(({ Value t278946 = get(({ Value t278944 = G.LAND2_5850; element(t278944, ({ const Value t278943[] = {land2_114826}; call(G.landOf3_5852, undefined, t278943, uint32_t(1)); })); }), NM(710), SITE(186533)); (num(t278946) * ({ double t278945 = (1.0 + (0.05 * std::sin((num(d_114827) * 0.9)))); (t278945 + (0.03 * std::sin((num(d_114827) * 2.7)))); })); }))}; call(G.r2_5702, undefined, t278942, uint32_t(1)); });
}
// text 173316
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114909 = c[0]; 
Value c2_114910 = ({ const Value t279084 = get(s2_114909, NM(1508), SITE(186649)); ({ const Value t279085[] = {Value(function(w20526, "", 1, {s2_114909}, 2))}; invoke(t279084, NM(208), SITE(186650), t279085, uint32_t(1)); }); });
return glue({TX(15963), ({ const Value t279086[] = {get(c2_114910, NM(495), SITE(186651))}; call(G.ours2_5725, undefined, t279086, uint32_t(1)); }), TX(15964), ({ const Value t279087[] = {({ const Value t279088[] = {Value(f5766(c2_114910))}; call(G.round52_5706, undefined, t279088, uint32_t(1)); })}; call(G.money_5705, undefined, t279087, uint32_t(1)); }), TX(15965)});
}
// function 174101
Value w20663(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115182 = c[0]; 
return ({ const bool t280189 = (!truthy(get(c3_115182, NM(2132), SITE(187456))) && ({ Value t280186 = get(c3_115182, NM(143), SITE(187457)); less(t280186, ({ const Value t280185[] = {s2_115150}; call(G.stamp2_5819, undefined, t280185, uint32_t(1)); }), 2); })); !t280189 ? Value(t280189) : ({ const Value t280187 = get(c3_115182, NM(2131), SITE(187458)); ({ const Value t280188[] = {Value(function(w20664, "", 1, {}, 2))}; invoke(t280187, NM(73), SITE(187459), t280188, uint32_t(1)); }); }); });
}
// enter 174126
Value w20667(const Call& c) { (void)c;     Value s2_115192 = c[0]; Value key7_115193 = c[1]; Value ref_115194 = c[2]; Value t280215 = c[3]; if (t280215.undef()) t280215 = Value(0.0); Value cover3_115195 = t280215; 
(void)f5872(s2_115192, key7_115193, ref_115194, num(cover3_115195));
return undefined;
}
// suits3 175334
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115379 = c[0]; Value q2_115380 = c[1]; 
return Value((truthy(get(c2_115379, NM(2166), SITE(187881))) ? 1000000.0 : (truthy(({ const Value t280639 = get(q2_115380, NM(2289), SITE(187879)); truthy(t280639) ? t280639 : get(q2_115380, NM(211), SITE(187880)); })) ? ({ double t280637 = ({ Value t280633 = get(c2_115379, NM(2000), SITE(187871)); Value t280634 = get(c2_115379, NM(2007), SITE(187872)); Value t280635 = get(c2_115379, NM(2136), SITE(187873)); Jmin(Jmin(Jmin(Jmin(num(t280633), num(t280634)), num(t280635)), (num(get(get(c2_115379, NM(1844), SITE(187874)), NM(12), SITE(187875))) * 2.0)), 85.0); }); (t280637 + (num(({ const Value t280636 = get(c2_115379, NM(2185), SITE(187876)); truthy(t280636) ? t280636 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t280638[] = {c2_115379, get(q2_115380, NM(1450), SITE(187877)), get(q2_115380, NM(640), SITE(187878))}; call(G.expected_5813, undefined, t280638, uint32_t(3)); })) * 10.0)))));
}
// ch 175393
Value w20761(const Call& c) { (void)c;     Value label2_115391 = c[0]; Value d_115392 = c[1]; Value t280657 = c[2]; if (t280657.undef()) t280657 = Value(object()); Value x_115393 = t280657; 
return ({ Obj* t280658 = object(7); t280658->put(NM(2168), label2_115391); t280658->put(NM(1131), d_115392); t280658->put(NM(742), TX(2)); t280658->put(NM(743), Value(0.0)); t280658->put(NM(2172), Value(0.0)); t280658->put(NM(442), TX(2)); copyInto(t280658, x_115393); Value{t280658}; });
}
// guard 175395
Value w20763(const Call& c) { (void)c;     Value s2_115397 = c[0]; Value c2_115398 = c[1]; 
if ((((!truthy(get(c2_115398, NM(442), SITE(187913))) && less(get(c2_115398, NM(743), SITE(187914)), Value(0.0), 1)) && !truthy(get(c2_115398, NM(2330), SITE(187915)))) && ({ Value t280661 = get(s2_115397, NM(2105), SITE(187916)); less(t280661, get(c2_115398, NM(743), SITE(187917)), 0); }))) {
(void)({ const Value t280662 = TX(3525); set(c2_115398, NM(442), t280662, SITE(187918)); t280662; });
}
if (((!truthy(get(c2_115398, NM(442), SITE(187919))) && less(get(c2_115398, NM(2172), SITE(187920)), Value(0.0), 1)) && ({ Value t280665 = get(s2_115397, NM(2172), SITE(187921)); less(t280665, Value(({ Value t280664 = get(c2_115398, NM(2172), SITE(187922)); Jmin(num(t280664), num(({ const Value t280663 = get(c2_115398, NM(177), SITE(187923)); truthy(t280663) ? t280663 : get(c2_115398, NM(2172), SITE(187924)); }))); })), 0); }))) {
(void)({ const Value t280666 = TX(3198); set(c2_115398, NM(442), t280666, SITE(187925)); t280666; });
}
return c2_115398;
}
// function 175517
Value w20825(const Call& c) { (void)c;     Value x_115534 = c[0]; 
return element(x_115534, 1.0);
}
// function 175539
Value w20846(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value t_115571 = c[0]; Value n3_115572 = c[1]; 
return ({ const Value t281689[] = {glue({({ const Value t281690[] = {get(c2_115544, NM(495), SITE(188945)), get(t_115571, NM(83), SITE(188946))}; call(G.tyreName_5736, undefined, t281690, uint32_t(2)); }), TX(16573)}), listed({TX(3018), get(c2_115544, NM(80), SITE(188947)), n3_115572}), made(SHAPE(850), {glue({Value(Jround(num(get(t_115571, NM(12), SITE(188948))))), TX(16574)})})}; call(G.ch_5962, undefined, t281689, uint32_t(3)); });
}
// order 175586
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115622 = c[0]; Box* i_115623 = box(c[1]); 
if (looseEqual(i_115623->v, null)) {
return made(SHAPE(2890), {TX(16598), TX(16599), TX(16600), listed({TX(3944)}), ({ const Value t281815 = ({ const Value t281813 = ({ const Value t281811 = ({ const Value t281809 = ({ const Value t281807 = global(NM(50), SITE(189075)); ({ const Value t281808[] = {G.CARS6_5716}; invoke(t281807, NM(112), SITE(189076), t281808, uint32_t(1)); }); }); ({ const Value t281810[] = {global(NM(305), SITE(189077))}; invoke(t281809, NM(16), SITE(189078), t281810, uint32_t(1)); }); }); ({ const Value t281812[] = {Value(function(w20877, "", 1, {s2_115622}, 2))}; invoke(t281811, NM(70), SITE(189079), t281812, uint32_t(1)); }); }); ({ const Value t281814[] = {Value(function(w20878, "", 2, {}, 2))}; invoke(t281813, NM(78), SITE(189080), t281814, uint32_t(1)); }); }); ({ const Value t281816[] = {Value(function(w20879, "", 1, {s2_115622}, 2))}; invoke(t281815, NM(16), SITE(189081), t281816, uint32_t(1)); }); })});
}
(void)(i_115623->v = Value(num(i_115623->v)));
Value p_115624 = ({ const Value t281817[] = {s2_115622, i_115623->v}; call(G.newPrice_5797, undefined, t281817, uint32_t(2)); });
return made(SHAPE(2887), {TX(16598), glue({TX(16601), ({ const Value t281818[] = {i_115623->v}; call(G.carName_5722, undefined, t281818, uint32_t(1)); })}), glue({({ const Value t281819[] = {p_115624}; call(G.money_5705, undefined, t281819, uint32_t(1)); }), TX(16602)}), i_115623->v, Value(0.0), listed({TX(16598)}), listed({made(SHAPE(2888), {i_115623->v, TX(2), ({ const Value t281821 = ({ Value t281820 = G.PAINTS_371; element(t281820, i_115623->v); }); ({ const Value t281822[] = {Value(function(w20880, "", 2, {Value(reinterpret_cast<uint64_t>(i_115623), 0), p_115624, s2_115622}, 2))}; invoke(t281821, NM(16), SITE(189082), t281822, uint32_t(1)); }); })})})});
}
// par 175619
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value i_115676 = c[0]; 
return element(get(element(G.T5_5721, i_115676), NM(2021), SITE(189338)), 2.0);
}
// place 175757
Value w20950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115759 = c[0]; 
Value t_115760 = ({ const Value t282213 = get(self, NM(3849), SITE(189561)); invoke(t282213, NM(3843), SITE(189562), nullptr, uint32_t(0)); }); Value v_115761 = ({ Value t282215; t282215 = ({ const Value t282216 = get(self, NM(3849), SITE(189563)); const Value t282217 = get(t282216, NM(3842), SITE(189564)); if (t282217.none()) goto L282214; call(t282217, t282216, nullptr, uint32_t(0)); }); L282214: t282215; }); Value k_115762 = get(self, NM(1308), SITE(189565));
if (!truthy(v_115761)) {
return undefined;
}
(void)({ const Value t282218 = t_115760; invoke(t282218, NM(137), SITE(189566), nullptr, uint32_t(0)); });
(void)({ const bool t282219 = true; set(k_115762, NM(602), Value(t282219), SITE(189567)); t282219; });
(void)({ const Value t282220 = v_115761; ({ const Value t282221[] = {({ const Value t282225 = ({ Value t282223; t282223 = ({ const Value t282224 = get(run9_115759, NM(1136), SITE(189568)); if (t282224.none()) goto L282222; get(t282224, NM(1902), SITE(189569)); }); L282222: t282223; }); truthy(t282225) ? t282225 : null; })}; invoke(t282220, NM(1902), SITE(189570), t282221, uint32_t(1)); }); });
(void)({ const bool t282226 = !!truthy(get(run9_115759, NM(2355), SITE(189571))); set(v_115761, NM(2355), Value(t282226), SITE(189572)); t282226; });
(void)({ const Value t282228 = ({ const Value t282227 = get(run9_115759, NM(425), SITE(189573)); truthy(t282227) ? t282227 : TX(2); }); set(v_115761, NM(425), t282228, SITE(189574)); t282228; });
(void)({ const Value t282229 = t_115760; ({ const Value t282230[] = {({ Obj* t282231 = object(3); copyInto(t282231, get(run9_115759, NM(602), SITE(189575))); t282231->put(NM(4), Value(3.0)); t282231->put(NM(104), ({ const Value t282232 = self; ({ const Value t282233[] = {({ Value t282235; t282235 = ({ const Value t282236 = get(run9_115759, NM(1136), SITE(189576)); if (t282236.none()) goto L282234; get(t282236, NM(104), SITE(189577)); }); L282234: t282235; })}; invoke(t282232, NM(428), SITE(189578), t282233, uint32_t(1)); }); })); Value{t282231}; })}; invoke(t282229, NM(2587), SITE(189579), t282230, uint32_t(1)); }); });
if (!truthy(({ Value t282238; t282238 = ({ const Value t282239 = get(run9_115759, NM(602), SITE(189580)); if (t282239.none()) goto L282237; get(t282239, NM(4), SITE(189581)); }); L282237: t282238; }))) {
return undefined;
}
Value warm16_115763 = get(({ const Value t282240 = get(t_115760, NM(500), SITE(189582)); ({ const Value t282241[] = {get(t_115760, NM(1911), SITE(189583)), Value(14.0)}; invoke(t282240, NM(81), SITE(189584), t282241, uint32_t(2)); }); }), NM(490), SITE(189585)); Value w_115764 = ((equal(get(get(run9_115759, NM(602), SITE(189588)), NM(4), SITE(189589)), TX(3549)) && !less(warm16_115763, Value(16.0), 1)) ? TX(3545) : get(get(run9_115759, NM(602), SITE(189586)), NM(4), SITE(189587))); Value n3_115765 = ({ const Value t282242 = G.WEATHERS_2337; ({ const Value t282243[] = {w_115764}; invoke(t282242, NM(229), SITE(189590), t282243, uint32_t(1)); }); });
if (less(n3_115765, Value(0.0), 3)) {
{
(void)({ const Value t282244 = t_115760; ({ const Value t282245[] = {TX(14670), n3_115765}; invoke(t282244, NM(716), SITE(189591), t282245, uint32_t(2)); }); });
(void)({ const Value t282246 = get(t_115760, NM(2461), SITE(189592)); ({ const Value t282247[] = {n3_115765, Value(true)}; invoke(t282246, NM(716), SITE(189593), t282247, uint32_t(2)); }); });
}
}
return undefined;
}
// idle 177313
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8331;
}
// function 177598
Value w21187(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116303 = num(c.fn->held_()[0]);  Value p2_116305 = c[0]; 
(void)({ const Value t283699 = p2_116305; ({ const Value t283700[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1840)}; invoke(t283699, NM(61), SITE(191117), t283700, uint32_t(5)); }); });
{ double e_116306 = 0.0;
for (; (e_116306 < 9.0); (e_116306 = (e_116306 + 1.0))) {
(void)({ const Value t283702 = p2_116305; ({ const Value t283703[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116306 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116306 * 0.024)))})}), TX(4319), Value(0.009)}; invoke(t283702, NM(117), SITE(191118), t283703, uint32_t(3)); }); });
} }
(void)({ const Value t283704 = p2_116305; ({ const Value t283705[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116303)}), listed({Value((-0.07)), Value(R6_116303)})}), TX(16832)}; invoke(t283704, NM(124), SITE(191119), t283705, uint32_t(2)); }); });
for (Walk t283706(listed({Value((-0.048)), Value(0.048)})); t283706.next();) { Value q2_116307 = t283706.now();
{
(void)({ const Value t283707 = p2_116305; ({ const Value t283708[] = {listed({listed({Value((num(q2_116307) * 0.75)), Value(0.15)}), listed({q2_116307, Value(0.47)})}), TX(1864), Value(0.013)}; invoke(t283707, NM(570), SITE(191120), t283708, uint32_t(3)); }); });
(void)({ const Value t283709 = p2_116305; ({ const Value t283710[] = {Value((num(q2_116307) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1833), Value(1.0), Value(0.012)}; invoke(t283709, NM(61), SITE(191121), t283710, uint32_t(7)); }); });
}
}
(void)({ const Value t283711 = p2_116305; ({ const Value t283712[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6065, Value(0.0)}; invoke(t283711, NM(61), SITE(191122), t283712, uint32_t(6)); }); });
return undefined;
}
// function 177923
Value w21204(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_116360 = c.fn->held_()[0];  Value p2_116361 = c[0]; 
(void)({ const Value t283853[] = {p2_116361, get(P15_116360, NM(617), SITE(191200)), Value(G.PARK2_6063), Value(0.0)}; call(G.posts2_6089, undefined, t283853, uint32_t(4)); });
(void)({ const Value t283854 = p2_116361; ({ const Value t283855[] = {Value((-num(get(P15_116360, NM(617), SITE(191201))))), Value(({ double t283856 = G.PARK2_6063; (t283856 - G.DECK3_6061); })), Value((2.0 * num(get(P15_116360, NM(617), SITE(191202))))), Value(G.DECK3_6061), TX(16870)}; invoke(t283854, NM(61), SITE(191203), t283855, uint32_t(5)); }); });
(void)({ const Value t283857 = p2_116361; ({ const Value t283858[] = {Value(0.0), Value(G.PARK2_6063), Value(function(w21205, "", 1, {}, 2))}; invoke(t283857, NM(664), SITE(191204), t283858, uint32_t(3)); }); });
return undefined;
}
// function 178069
Value w21221(const Call& c) { (void)c;     Value c2_116418 = c[0]; 
return ({ const Value t284008 = c2_116418; ({ const Value t284009[] = {TX(4251), Value(function(w21222, "", 1, {c2_116418}, 2))}; invoke(t284008, NM(2431), SITE(191300), t284009, uint32_t(2)); }); });
}
// function 178131
Value w21246(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116466 = c.fn->held_()[0];  Value p_116467 = c[0]; 
Value d_116468 = ({ const Value t284120 = get(get(c2_116466, NM(103), SITE(191408)), NM(2444), SITE(191409)); truthy(t284120) ? t284120 : construct(global(NM(768), SITE(191410)), nullptr, uint32_t(0)); }); Value lit8_116469 = ({ const Value t284125 = ({ const Value t284124 = ({ const Value t284122 = get(get(c2_116466, NM(103), SITE(191411)), NM(4362), SITE(191412)); truthy(t284122) ? t284122 : Value(less(({ const Value t284121 = d_116468; invoke(t284121, NM(1381), SITE(191413), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t284124) ? t284124 : Value(less(({ const Value t284123 = d_116468; invoke(t284123, NM(1381), SITE(191414), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t284125) ? t284125 : Value((Jmod(num(get(c2_116466, NM(174), SITE(191415))), 40.0) < 26.0)); });
if (truthy(lit8_116469)) {
(void)({ const Value t284126 = p_116467; ({ const Value t284127[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t284126, NM(524), SITE(191416), t284127, uint32_t(6)); }); });
}
(void)({ const Value t284128 = p_116467; ({ const Value t284129[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2643), Value(0.0)}; invoke(t284128, NM(61), SITE(191417), t284129, uint32_t(6)); }); });
if (truthy(lit8_116469)) {
(void)({ const Value t284130 = p_116467; ({ const Value t284131[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_116466, NM(174), SITE(191418))) * 14.0))))), TX(16906), Value(0.0)}; invoke(t284130, NM(549), SITE(191419), t284131, uint32_t(6)); }); });
}
(void)({ const Value t284132 = p_116467; ({ const Value t284133[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6065}; invoke(t284132, NM(171), SITE(191420), t284133, uint32_t(4)); }); });
(void)({ const Value t284134 = p_116467; ({ const Value t284135[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4567), Value(0.0)}; invoke(t284134, NM(171), SITE(191421), t284135, uint32_t(5)); }); });
double h4_116470 = ({ double t284138 = Jmod(num(({ const Value t284136 = d_116468; invoke(t284136, NM(1381), SITE(191422), nullptr, uint32_t(0)); })), 12.0); (t284138 + (num(({ const Value t284137 = d_116468; invoke(t284137, NM(1382), SITE(191423), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_116471 = (num(({ const Value t284139 = d_116468; invoke(t284139, NM(1382), SITE(191424), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t284140 = p_116467; ({ const Value t284141[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_116470 / 12.0) * num(G.TAU73_6048))) * 0.018))), Value((0.2 + (std::cos(((h4_116470 / 12.0) * num(G.TAU73_6048))) * 0.018)))})}), G.INK11_6052, Value(0.006)}; invoke(t284140, NM(117), SITE(191425), t284141, uint32_t(3)); }); });
(void)({ const Value t284142 = p_116467; ({ const Value t284143[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_116471 * num(G.TAU73_6048))) * 0.029))), Value((0.2 + (std::cos((m3_116471 * num(G.TAU73_6048))) * 0.029)))})}), G.INK11_6052, Value(0.004)}; invoke(t284142, NM(117), SITE(191426), t284143, uint32_t(3)); }); });
if (truthy(get(get(c2_116466, NM(103), SITE(191427)), NM(4363), SITE(191428)))) {
return undefined;
}
if (truthy(lit8_116469)) {
(void)({ const Value t284144 = p_116467; ({ const Value t284145[] = {Value(0.04), Value(0.0), Value(function(w21247, "", 1, {c2_116466}, 2))}; invoke(t284144, NM(664), SITE(191429), t284145, uint32_t(3)); }); });
} else {
{
(void)({ const Value t284146 = p_116467; ({ const Value t284147[] = {TX(16907), TX(12214), Value(0.0)}; invoke(t284146, NM(550), SITE(191430), t284147, uint32_t(3)); }); });
(void)({ const Value t284148 = p_116467; ({ const Value t284149[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16908), Value(0.0)}; invoke(t284148, NM(61), SITE(191431), t284149, uint32_t(6)); }); });
}
}
return undefined;
}
// things 178560
Value w21368(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6135;
}
// function 178563
Value w21370(const Call& c) { (void)c;   Box* s2_116678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116678->v = Value(Jmod((num(s2_116678->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// trestle 179203
Value w21429(const Call& c) { (void)c;     Value p_116837 = c[0]; 
(void)({ const Value t285087 = p_116837; ({ const Value t285088[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t285087, NM(239), SITE(192172), t285088, uint32_t(3)); }); });
for (Walk t285089(listed({Value(0.16), Value(1.2)})); t285089.next();) { Value a2_116838 = t285089.now();
{
(void)({ const Value t285090 = p_116837; ({ const Value t285091[] = {listed({listed({Value((num(a2_116838) - 0.1)), Value(0.0)}), listed({a2_116838, Value(0.74)})}), TX(4361), Value(0.04)}; invoke(t285090, NM(117), SITE(192173), t285091, uint32_t(3)); }); });
(void)({ const Value t285092 = p_116837; ({ const Value t285093[] = {listed({listed({add(a2_116838, Value(0.14)), Value(0.0)}), listed({add(a2_116838, Value(0.04)), Value(0.74)})}), TX(4361), Value(0.04)}; invoke(t285092, NM(117), SITE(192174), t285093, uint32_t(3)); }); });
(void)({ const Value t285094 = p_116837; ({ const Value t285095[] = {listed({listed({Value((num(a2_116838) - 0.06)), Value(0.3)}), listed({add(a2_116838, Value(0.1)), Value(0.3)})}), TX(4296), Value(0.03)}; invoke(t285094, NM(117), SITE(192175), t285095, uint32_t(3)); }); });
}
}
(void)({ const Value t285096 = p_116837; ({ const Value t285097[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t285098 = p_116837; ({ const Value t285099[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17004)}), listed({Value(1.0), TX(17005)})}; invoke(t285098, NM(127), SITE(192176), t285099, uint32_t(6)); }); })}; invoke(t285096, NM(61), SITE(192177), t285097, uint32_t(5)); }); });
(void)({ const Value t285100 = p_116837; ({ const Value t285101[] = {Value(1.3), Value(0.77), Value(0.02), TX(4160)}; invoke(t285100, NM(171), SITE(192178), t285101, uint32_t(4)); }); });
(void)({ const Value t285102 = p_116837; ({ const Value t285103[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17006), Value(0.0)}; invoke(t285102, NM(61), SITE(192179), t285103, uint32_t(6)); }); });
(void)({ const Value t285104 = listed({listed({Value(0.44), TX(4376), TX(17007)}), listed({Value(0.66), TX(17008), TX(17009)}), listed({Value(0.88), TX(4479), TX(17010)})}); ({ const Value t285105[] = {Value(function(w21430, "", 2, {p_116837}, 2))}; invoke(t285104, NM(21), SITE(192180), t285105, uint32_t(1)); }); });
return undefined;
}
// function 179755
Value w21484(const Call& c) { (void)c;   const Value c2_116965 = c.fn->held_()[0];  Value p2_116969 = c[0]; 
return ({ const Value t285498 = p2_116969; ({ const Value t285499[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_116965, NM(103), SITE(192447)), NM(1460), SITE(192448)), TX(4371)) ? TX(17074) : TX(16970)), Value(0.0)}; invoke(t285498, NM(549), SITE(192449), t285499, uint32_t(6)); }); });
}
// kin4 180059
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value d_117130 = c[0]; 
return Value(equal(get(({ Value t285968 = G.DOOMED_131; element(t285968, get(d_117130, NM(152), SITE(192784))); }), NM(1625), SITE(192785)), TX(3069)));
}
// function 180270
Value w21571(const Call& c) { (void)c;     Value p4_117186 = c[0]; 
return ({ const Value t286206 = p4_117186; ({ const Value t286207[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4302)}; invoke(t286206, NM(61), SITE(192905), t286207, uint32_t(5)); }); });
}
// function 180762
Value w21662(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_117433 = c.fn->held_()[0];  Value p2_117434 = c[0]; 
(void)({ const Value t286776 = p2_117434; ({ const Value t286777[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17207), G.INK14_6190, Value(0.12)}; invoke(t286776, NM(61), SITE(193252), t286777, uint32_t(7)); }); });
(void)({ const Value t286778 = p2_117434; ({ const Value t286779[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17208), Value(0.0), Value(0.06)}; invoke(t286778, NM(61), SITE(193253), t286779, uint32_t(7)); }); });
{ double a2_117435 = (-0.24);
for (; (a2_117435 < 0.3); (void)(a2_117435 = (a2_117435 + 0.12))) {
{
(void)({ const Value t286781 = p2_117434; ({ const Value t286782[] = {listed({listed({Value(a2_117435), Value((-0.25))}), listed({Value(a2_117435), Value(0.29)})}), TX(17209), Value(0.016)}; invoke(t286781, NM(117), SITE(193254), t286782, uint32_t(3)); }); });
(void)({ const Value t286783 = p2_117434; ({ const Value t286784[] = {listed({listed({Value((-0.29)), Value(a2_117435)}), listed({Value(0.29), Value(a2_117435)})}), TX(17210), Value(0.009)}; invoke(t286783, NM(117), SITE(193255), t286784, uint32_t(3)); }); });
}
} }
(void)({ const Value t286785 = p2_117434; ({ const Value t286786[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(652), G.INK14_6190, Value(0.03)}; invoke(t286785, NM(61), SITE(193256), t286786, uint32_t(7)); }); });
(void)({ const Value t286787 = p2_117434; ({ const Value t286788[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4747), G.INK14_6190, Value(0.01)}; invoke(t286787, NM(61), SITE(193257), t286788, uint32_t(7)); }); });
if (truthy(bottle2_117433)) {
(void)({ const Value t286789 = p2_117434; ({ const Value t286790[] = {Value((-0.02)), Value(0.02), Value(function(w21663, "", 1, {}, 2)), Value(0.4)}; invoke(t286789, NM(664), SITE(193258), t286790, uint32_t(4)); }); });
} else {
(void)({ const Value t286791 = p2_117434; ({ const Value t286792[] = {Value(0.02), Value(0.02), Value(function(w21664, "", 1, {}, 2)), Value(0.5)}; invoke(t286791, NM(664), SITE(193259), t286792, uint32_t(4)); }); });
}
return undefined;
}
// long2 182088
Value w21718(const Call& c) { (void)c;     Value w_117595 = restArgs(c, 0); 
return ({ const Value t287006 = global(NM(14), SITE(193394)); ({ Arr* t287007 = array(1); spread(t287007, ({ const Value t287008 = w_117595; ({ const Value t287009[] = {Value(function(w21719, "", 1, {}, 2))}; invoke(t287008, NM(16), SITE(193395), t287009, uint32_t(1)); }); })); const Value t287007r = invoke(t287006, NM(130), SITE(193396), t287007->a, uint32_t(t287007->n)); keep(t287007); t287007r; }); });
}
// function 182096
Value w21724(const Call& c) { (void)c;   const Value t_117605 = c.fn->held_()[0]; const Value a2_117599 = c.fn->held_()[1]; const Value x_117607 = c.fn->held_()[2]; const bool run9_117608 = truthy(c.fn->held_()[3]);  Value p_117609 = c[0]; 
if (less(t_117605, Value(6.9), 0)) {
(void)({ const Value t287021 = p_117609; ({ const Value t287022[] = {add(a2_117599, Value(0.09)), Value(0.0), Value(function(w21725, "", 1, {}, 2))}; invoke(t287021, NM(664), SITE(193405), t287022, uint32_t(3)); }); });
}
if (less(t_117605, Value(12.0), 0)) {
(void)({ const Value t287023 = p_117609; ({ const Value t287024[] = {x_117607, Value(0.0), Value(function(w21726, "", 1, {t_117605, Value(run9_117608)}, 2)), Value(0.0), Value((less(t_117605, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287023, NM(664), SITE(193406), t287024, uint32_t(6)); }); });
}
return undefined;
}
// at 182285
Value w21780(const Call& c) { (void)c;   const Value t1_117768 = c.fn->held_()[0]; const Value k_117765 = c.fn->held_()[1]; const Value k2_117769 = c.fn->held_()[2]; const Value h4_117766 = c.fn->held_()[3]; const Value r4_117762 = c.fn->held_()[4]; const Value G22_117761 = c.fn->held_()[5]; const Value c2_117759 = c.fn->held_()[6];  Value t_117771 = c[0]; 
Value m3_117772 = (less(t_117771, t1_117768, 0) ? ({ const Value t287436 = k_117765; ({ const Value t287437[] = {t_117771}; invoke(t287436, NM(81), SITE(193749), t287437, uint32_t(1)); }); }) : ({ const Value t287438 = k2_117769; ({ const Value t287439[] = {t_117771}; invoke(t287438, NM(81), SITE(193750), t287439, uint32_t(1)); }); })); Value hold4_117773 = ({ const Value t287440 = m3_117772; !truthy(t287440) ? t287440 : m3_117772; });
if (truthy(({ const Value t287442 = m3_117772; !truthy(t287442) ? t287442 : Value(({ Value t287441 = get(m3_117772, NM(496), SITE(193751)); !equal(t287441, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t287443 = 1.0; set(m3_117772, NM(400), Value(t287443), SITE(193752)); t287443; });
(void)({ const Value t287444 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_117772, NM(876), t287444, SITE(193753)); t287444; });
}
}
return made(SHAPE(2990), {({ const Value t287445 = h4_117766; ({ const Value t287446[] = {t_117771}; invoke(t287445, NM(81), SITE(193754), t287446, uint32_t(1)); }); }), listed({m3_117772}), (truthy(m3_117772) ? listed({Value(function(w21781, "", 1, {m3_117772, r4_117762, G22_117761, c2_117759}, 2))}) : Value(array()))});
}
// function 182328
Value w21796(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117808 = c[0]; 
const Value t287535 = c2_117808; needObject(t287535); Value P15_117809 = get(t287535, NM(876), SITE(193819)); Value k_117810 = ({ const Value t287536[] = {TX(1399), Value((num(get(P15_117809, NM(12), SITE(193820))) - 0.5))}; construct(G.Way2_6032, t287536, uint32_t(2)); }); Value h4_117811 = ({ const Value t287537[] = {TX(3159), get(P15_117809, NM(715), SITE(193821))}; construct(G.Way2_6032, t287537, uint32_t(2)); }); Value x_117812 = add(get(P15_117809, NM(254), SITE(193822)), Value(0.45));
(void)({ const Value t287546 = ({ const Value t287544 = ({ const Value t287542 = ({ const Value t287540 = ({ const Value t287538 = k_117810; ({ const Value t287539[] = {add(x_117812, Value(0.25)), Value(1.1)}; invoke(t287538, NM(1127), SITE(193823), t287539, uint32_t(2)); }); }); ({ const Value t287541[] = {Value((-1.0))}; invoke(t287540, NM(169), SITE(193824), t287541, uint32_t(1)); }); }); ({ const Value t287543[] = {TX(4390), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.34), Value(0.18)})})})}; invoke(t287542, NM(1131), SITE(193825), t287543, uint32_t(3)); }); }); ({ const Value t287545[] = {get(P15_117809, NM(4386), SITE(193826)), Value(1.1), made(SHAPE(184), {TX(1074), TX(4217)})}; invoke(t287544, NM(1127), SITE(193827), t287545, uint32_t(3)); }); }); ({ const Value t287547[] = {Value(1.0)}; invoke(t287546, NM(169), SITE(193828), t287547, uint32_t(1)); }); });
Value t0_117813 = get(k_117810, NM(174), SITE(193829));
(void)({ const Value t287554 = ({ const Value t287552 = ({ const Value t287550 = ({ const Value t287548 = k_117810; ({ const Value t287549[] = {TX(4242), Value(3.2), made(SHAPE(2955), {TX(1074), TX(4217), made(SHAPE(2993), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t287548, NM(1131), SITE(193830), t287549, uint32_t(3)); }); }); ({ const Value t287551[] = {add(x_117812, Value(0.25)), Value(1.2), made(SHAPE(184), {TX(1074), TX(4217)})}; invoke(t287550, NM(1127), SITE(193831), t287551, uint32_t(3)); }); }); ({ const Value t287553[] = {Value((num(get(P15_117809, NM(12), SITE(193832))) - 0.5)), Value(1.2)}; invoke(t287552, NM(1127), SITE(193833), t287553, uint32_t(2)); }); }); ({ const Value t287555[] = {Value(1.0)}; invoke(t287554, NM(101), SITE(193834), t287555, uint32_t(1)); }); });
(void)({ const Value t287562 = ({ const Value t287560 = ({ const Value t287558 = ({ const Value t287556 = h4_117811; ({ const Value t287557[] = {Value((num(t0_117813) - 0.4))}; invoke(t287556, NM(1142), SITE(193835), t287557, uint32_t(1)); }); }); ({ const Value t287559[] = {Value((-1.0))}; invoke(t287558, NM(169), SITE(193836), t287559, uint32_t(1)); }); }); ({ const Value t287561[] = {TX(1209), Value(3.8)}; invoke(t287560, NM(1131), SITE(193837), t287561, uint32_t(2)); }); }); invoke(t287562, NM(101), SITE(193838), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(k_117810, NM(174), SITE(193839)), listed({listed({Value((num(t0_117813) - 0.2)), TX(1399), TX(17256)}), listed({add(t0_117813, Value(2.0)), TX(3159), TX(17257)})}), Value(array()), Value(function(w21797, "at", 1, {h4_117811, k_117810}, 2))});
}
// constructor 182551
Value w21854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t287792 = c[0]; if (t287792.undef()) t287792 = ({ const Value t287793[] = {TX(14547), TX(13943)}; construct(global(NM(3558), SITE(194028)), t287793, uint32_t(2)); }); Value base11_117928 = t287792; Value t287794 = c[1]; if (t287794.undef()) t287794 = get(global(NM(14), SITE(194029)), NM(1384), SITE(194030)); Value rnd5_117929 = t287794; Value t287795 = c[2]; if (t287795.undef()) t287795 = TX(17265); Value file2_117930 = t287795; 
(void)({ const Value t287796 = base11_117928; set(self, NM(481), t287796, SITE(194031)); t287796; });
(void)({ const Value t287797 = file2_117930; set(self, NM(4147), t287797, SITE(194032)); t287797; });
(void)({ const Value t287798 = rnd5_117929; set(self, NM(1383), t287798, SITE(194033)); t287798; });
(void)({ const double t287799 = 1.0; set(self, NM(702), Value(t287799), SITE(194034)); t287799; });
(void)({ const double t287800 = 1.0; set(self, NM(2538), Value(t287800), SITE(194035)); t287800; });
(void)({ const Value t287801 = Value(array()); set(self, NM(4391), t287801, SITE(194036)); t287801; });
(void)({ const Value t287802 = Value(object()); set(self, NM(1132), t287802, SITE(194037)); t287802; });
(void)({ const Value t287803 = construct(global(NM(679), SITE(194038)), nullptr, uint32_t(0)); set(self, NM(220), t287803, SITE(194039)); t287803; });
(void)({ const Value t287804 = Value(object()); set(self, NM(1286), t287804, SITE(194040)); t287804; });
(void)({ const Value t287805 = Value(object()); set(self, NM(1711), t287805, SITE(194041)); t287805; });
(void)({ const double t287806 = 0.0; set(self, NM(1683), Value(t287806), SITE(194042)); t287806; });
return self;
}
// S41 183996
Value w22074(const Call& c) { Globals& G = *now_; (void)c;     Value t_118568 = c[0]; Value a2_118569 = c[1]; Value b_118570 = c[2]; 
return ({ const Value t290144[] = {Value(({ double t290145 = (num(t_118568) - num(a2_118569)); (t290145 / (num(b_118570) - num(a2_118569))); }))}; call(G.ease25_6333, undefined, t290144, uint32_t(1)); });
}
// place7 185139
Value w22243(const Call& c) { (void)c;     Value d_119127 = c[0]; 
Box* a2_119128 = box(Value(0.0));
return ({ const Value t291331 = ({ const Value t291329 = get(d_119127, NM(1310), SITE(197097)); ({ const Value t291330[] = {Value(0.0), Value(5.0)}; invoke(t291329, NM(74), SITE(197098), t291330, uint32_t(2)); }); }); ({ const Value t291332[] = {Value(function(w22244, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119128), 0)}, 2))}; invoke(t291331, NM(16), SITE(197099), t291332, uint32_t(1)); }); });
}
// at19 185914
double f22341(double a2_119498, double y2_119499, double vx_119490, double hz_119491, double H7_119486) { 
return (vx_119490 + (((a2_119498 - vx_119490) * (y2_119499 - hz_119491)) / (H7_119486 - hz_119491)));
}
// make6 186590
Value f22432(Value w_119900, double d_119899, double h4_119901) { 
Value c2_119903 = ({ const Value t293446 = global(NM(5), SITE(198820)); ({ const Value t293447[] = {TX(19)}; invoke(t293446, NM(41), SITE(198821), t293447, uint32_t(1)); }); });
(void)({ const double t293448 = Jround((num(w_119900) * d_119899)); set(c2_119903, NM(29), Value(t293448), SITE(198822)); t293448; });
(void)({ const double t293449 = Jround((h4_119901 * d_119899)); set(c2_119903, NM(42), Value(t293449), SITE(198823)); t293449; });
return c2_119903;
}
// function 187100
Value w22499(const Call& c) { (void)c;   const Value t_120155 = c.fn->held_()[0]; const Value P15_120156 = c.fn->held_()[1];  Value q2_120193 = c[0]; 
return listed({Value(({ double t294282 = (num(t_120155) - num(get(P15_120156, NM(1318), SITE(199384)))); (t294282 - num(element(q2_120193, 0.0))); })), q2_120193});
}
// function 187684
Value w22579(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120533 = c[0]; 
return ({ const Value t295034 = p3_120533; ({ const Value t295035[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4302), G.INK21_6516, Value(0.0), Value(0.004)}; invoke(t295034, NM(61), SITE(199727), t295035, uint32_t(8)); }); });
}
// live 187982
Value w22629(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120661 = c.fn->held_()[0];  Value p_120662 = c[0]; Value t_120663 = c[1]; 
(void)({ const Value t295330[] = {p_120662, get(q2_120661, NM(1062), SITE(199867)), Value(6.4)}; call(G.auto_6530, undefined, t295330, uint32_t(3)); });
Value x_120664 = ({ const Value t295331[] = {Value((-0.9)), Value(2.35), ({ const Value t295332[] = {Value((num(t_120663) / 3.0))}; call(G.clamp61_6517, undefined, t295332, uint32_t(1)); })}; call(G.mix37_6518, undefined, t295331, uint32_t(3)); }); double r4_120665 = 0.31; double flat12_120666 = (0.02 * Jmax(0.0, num(({ const Value t295333[] = {Value((num(x_120664) / r4_120665))}; call(G.sin10_6521, undefined, t295333, uint32_t(1)); }))));
(void)({ const Value t295334[] = {p_120662, Value((num(x_120664) - 0.62)), get(q2_120661, NM(80), SITE(199868)), ({ Obj* t295335 = object(3); t295335->put(NM(174), t_120663); t295335->put(NM(370), Value(1.0)); copyInto(t295335, (less(t_120663, Value(3.0), 0) ? made(SHAPE(3100), {Value((num(x_120664) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_120663, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(1720), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295336[] = {Value(0.4), Value(0.55), ({ const Value t295337[] = {t_120663, Value(4.4), Value(5.0)}; call(G.st5_6473, undefined, t295337, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295336, uint32_t(3)); }), ({ const Value t295338[] = {Value((-0.5)), Value(0.02), ({ const Value t295339[] = {t_120663, Value(4.4), Value(5.0)}; call(G.st5_6473, undefined, t295339, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295338, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t295335}; })}; call(G.man2_6526, undefined, t295334, uint32_t(4)); });
(void)({ const Value t295340 = p_120662; ({ const Value t295341[] = {x_120664, Value(0.3), Value(0.5), Value(0.04)}; invoke(t295340, NM(239), SITE(199869), t295341, uint32_t(4)); }); });
(void)({ const Value t295342 = p_120662; ({ const Value t295343[] = {x_120664, Value((r4_120665 - flat12_120666)), Value(function(w22630, "", 1, {x_120664, Value(r4_120665), t_120663}, 2))}; invoke(t295342, NM(664), SITE(199870), t295343, uint32_t(3)); }); });
return undefined;
}
// KITCHEN 189118
Value w22788(const Call& c) { (void)c;     Value t296617 = c[0]; if (t296617.undef()) t296617 = Value(object()); const Value t296618 = t296617; needObject(t296618); Value stop2_121184 = get(t296618, NM(1150), SITE(200454)); Value morning_121185 = get(t296618, NM(4440), SITE(200455)); 
return made(SHAPE(3119), {(truthy(morning_121185) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_121185) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_121185) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_121184) ? listed({listed({Value(1.4), TX(4703), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4712), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4712), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4712), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4712), Value((-18.0)), Value(0.7)})})), Value(function(w22789, "back", 3, {morning_121185, stop2_121184}, 2)), Value(function(w22792, "live", 3, {stop2_121184, morning_121185}, 2)), (truthy(morning_121185) ? null : Value(function(w22795, "", 1, {}, 2)))});
}
// function 189542
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value p_121362 = c[0]; Value t_121363 = c[1]; 
double u_121364 = (Jmod(num(t_121363), 9.0) / 1.1);
if ((u_121364 < 1.0)) {
(void)({ const Value t297234[] = {p_121362, made(SHAPE(1199), {Value(6.0), Value(2.0)}), ({ const Value t297235[] = {Value((-3.0)), Value(9.0), Value(u_121364)}; call(G.mix38_6573, undefined, t297235, uint32_t(3)); }), Value(1.0), made(SHAPE(1201), {Value((num(t_121363) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6530, undefined, t297234, uint32_t(6)); });
}
return undefined;
}
// FAR15 190234
Value w22972(const Call& c) { Globals& G = *now_; (void)c;     Value p_121625 = c[0]; Value w_121626 = c[1]; Value h4_121627 = c[2]; Value t298068 = c[3]; if (t298068.undef()) t298068 = Value(object()); Value o_121628 = t298068; 
double y_121629 = (num(h4_121627) * num(({ const Value t298069 = get(o_121628, NM(8), SITE(201102)); !t298069.none() ? t298069 : Value(0.4); }))); Value k_121630 = ({ const Value t298070 = get(o_121628, NM(152), SITE(201103)); truthy(t298070) ? t298070 : Value(0.36); });
(void)({ Arr* t298071 = array(4); t298071->push(p_121625); t298071->push(w_121626); t298071->push(h4_121627); spread(t298071, ({ const Value t298072 = get(o_121628, NM(602), SITE(201104)); truthy(t298072) ? t298072 : listed({TX(18170), TX(18171)}); })); const Value t298071r = call(G.night10_6535, undefined, t298071->a, uint32_t(t298071->n)); keep(t298071); t298071r; });
if (truthy(get(o_121628, NM(2512), SITE(201105)))) {
(void)({ const Value t298073[] = {p_121625, w_121626, h4_121627, Value((y_121629 + 0.3)), get(o_121628, NM(2512), SITE(201106))}; call(G.stars_6583, undefined, t298073, uint32_t(5)); });
}
if (truthy(get(o_121628, NM(575), SITE(201107)))) {
(void)({ const Value t298074 = p_121625; ({ const Value t298075[] = {Value((num(element(get(o_121628, NM(575), SITE(201108)), 0.0)) * num(w_121626))), add(Value(y_121629), element(get(o_121628, NM(575), SITE(201109)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t298074, NM(524), SITE(201110), t298075, uint32_t(5)); }); });
}
(void)({ const Value t298076 = p_121625; ({ const Value t298077[] = {Value(0.0), Value(y_121629), Value(function(w22973, "", 1, {w_121626, k_121630, o_121628}, 2)), Value(0.0), k_121630}; invoke(t298076, NM(664), SITE(201111), t298077, uint32_t(5)); }); });
(void)({ const Value t298078 = p_121625; ({ const Value t298079[] = {Value((-0.1)), Value((-0.2)), add(w_121626, Value(0.2)), Value((y_121629 + 0.22)), ({ const Value t298080 = get(o_121628, NM(57), SITE(201112)); truthy(t298080) ? t298080 : TX(17831); }), Value(0.0)}; invoke(t298078, NM(61), SITE(201113), t298079, uint32_t(6)); }); });
if (!equal(get(o_121628, NM(695), SITE(201114)), Value(0.0))) {
{
(void)({ const Value t298081 = p_121625; ({ const Value t298082[] = {listed({listed({Value((-0.1)), Value((y_121629 - 0.05))}), listed({add(w_121626, Value(0.1)), Value((y_121629 - 0.02))}), listed({add(w_121626, Value(0.1)), Value((y_121629 - 0.2))}), listed({Value((-0.1)), Value((y_121629 - 0.3))})}), ({ const Value t298083 = get(o_121628, NM(695), SITE(201115)); truthy(t298083) ? t298083 : TX(18172); }), Value(0.0)}; invoke(t298081, NM(124), SITE(201116), t298082, uint32_t(3)); }); });
(void)({ const Value t298084 = p_121625; ({ const Value t298085[] = {listed({listed({Value((-0.1)), Value((y_121629 - 0.05))}), listed({add(w_121626, Value(0.1)), Value((y_121629 - 0.02))})}), TX(18173), Value(0.008)}; invoke(t298084, NM(117), SITE(201117), t298085, uint32_t(3)); }); });
}
}
return undefined;
}
// put 191325
Value w23189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122318 = c[0]; Value S44_122319 = c[1]; 
Value x_122320 = ({ const Value t299797 = get(self, NM(3849), SITE(202081)); invoke(t299797, NM(2204), SITE(202082), nullptr, uint32_t(0)); });
(void)({ const Value t299798 = art2_122318; ({ const Value t299799[] = {made(SHAPE(3214), {({ const Value t299800 = listed({get(S44_122319, NM(80), SITE(202083)), get(S44_122319, NM(76), SITE(202084)), get(get(x_122320, NM(103), SITE(202085)), NM(492), SITE(202086)), get(x_122320, NM(126), SITE(202087)), get(get(get(x_122320, NM(103), SITE(202088)), NM(2196), SITE(202089)), NM(101), SITE(202090))}); invoke(t299800, NM(17), SITE(202091), nullptr, uint32_t(0)); }), get(S44_122319, NM(76), SITE(202092)), get(S44_122319, NM(80), SITE(202093)), get(x_122320, NM(126), SITE(202094)), ({ const Value t299801 = self; ({ const Value t299802[] = {S44_122319}; invoke(t299801, NM(425), SITE(202095), t299802, uint32_t(1)); }); }), x_122320, ({ const Value t299803 = get(self, NM(3849), SITE(202096)); invoke(t299803, NM(1062), SITE(202097), nullptr, uint32_t(0)); }), get(S44_122319, NM(107), SITE(202098))})}; invoke(t299798, NM(716), SITE(202099), t299799, uint32_t(1)); }); });
return undefined;
}
// function 191868
Value w23289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122664 = c[0]; 
(void)({ const Value t300719 = p2_122664; ({ const Value t300720[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18817), G.INK23_6654, Value(0.008)}; invoke(t300719, NM(61), SITE(202861), t300720, uint32_t(7)); }); });
(void)({ const Value t300721 = p2_122664; ({ const Value t300722[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18818), G.INK23_6654, Value(0.01)}; invoke(t300721, NM(124), SITE(202862), t300722, uint32_t(4)); }); });
(void)({ const Value t300723 = p2_122664; ({ const Value t300724[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6407), Value(0.0)}; invoke(t300723, NM(124), SITE(202863), t300724, uint32_t(3)); }); });
return undefined;
}
// function 191916
Value w23304(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122706 = c.fn->held_()[0]; const Value t_122715 = c.fn->held_()[1]; const Value o_122708 = c.fn->held_()[2];  Value p2_122716 = c[0]; 
return ({ const Value t300821 = ({ Value t300820 = G.LAND3_6692; element(t300820, get(q2_122706, NM(104), SITE(202900))); }); ({ const Value t300822[] = {p2_122716, t_122715, o_122708}; invoke(t300821, NM(1015), SITE(202901), t300822, uint32_t(3)); }); });
}
// function 192053
Value w23334(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122797 = c[0]; 
return ({ const Value t300974[] = {p3_122797, made(SHAPE(1033), {TX(18810)})}; call(G.mug_2441, undefined, t300974, uint32_t(2)); });
}
// function 192917
Value w23509(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123162 = c[0]; 
return ({ const Value t302398 = self; ({ const Value t302399[] = {c2_123162}; invoke(t302398, NM(1494), SITE(204346), t302399, uint32_t(1)); }); });
}
// setHand 194347
Value w23726(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6861 = equal(get(G.S43_6759, NM(1221), SITE(205860)), TX(3061)));
(void)(G.heldIn_6878 = get(get(G.host4_6740, NM(219), SITE(205861)), NM(38), SITE(205862)));
(void)({ const Value t303940[] = {Value(true)}; call(G.hand6_6862, undefined, t303940, uint32_t(1)); });
(void)({ const Value t303941[] = {glue({call(G.handName_6857, undefined, nullptr, uint32_t(0)), TX(19234)}), (truthy(call(G.easy_6930, undefined, nullptr, uint32_t(0))) ? TX(19235) : (G.handSelf_6861 ? TX(19236) : TX(19237))), Value(1800.0)}; call(G.say4_8449, undefined, t303941, uint32_t(3)); });
return undefined;
}
// function 194711
Value w23790(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304270 = G.tour_7077; ({ const Value t304271[] = {TX(1968), Value(({ Value t304272 = add(get(get(G.tour_7077, NM(76), SITE(206153)), NM(104), SITE(206154)), Value(1.0)); Jmod(num(t304272), num(lengthOf(G.LANDS6_5541, SITE(206155)))); }))}; invoke(t304270, NM(716), SITE(206156), t304271, uint32_t(2)); }); });
(void)({ const Value t304273 = G.tour_7077; invoke(t304273, NM(137), SITE(206157), nullptr, uint32_t(0)); });
(void)call(G.homeland_6940, undefined, nullptr, uint32_t(0));
(void)({ const Value t304274[] = {({ Value t304277 = add(({ Value t304275 = G.LANDS6_5541; element(t304275, get(get(G.tour_7077, NM(76), SITE(206158)), NM(104), SITE(206159))); }), TX(3037)); add(t304277, ({ Value t304276 = G.LINES7_5542; element(t304276, get(get(G.tour_7077, NM(76), SITE(206160)), NM(104), SITE(206161))); })); }), TX(2), Value(4000.0)}; call(G.say4_8449, undefined, t304274, uint32_t(3)); });
if (equal(G.sheet9_6983, TX(3061))) {
(void)f6857(TX(3061), Value(true));
}
return undefined;
}
// function 194755
Value w23806(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6818();
if (equal(get(G.S43_6759, NM(1221), SITE(206180)), TX(52))) {
(void)f6838();
}
return undefined;
}
// function 195158
Value w23854(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123675 = c.fn->held_()[0];  const Value t304591 = listOf(c[0]); Value v_123682 = element(t304591, 0.0); 
return ({ const Value t304592[] = {v_123682, on14_123675}; call(G.isOn_6999, undefined, t304592, uint32_t(2)); });
}
// sound 195269
Value w23917(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t304943[] = {({ const Value t304944[] = {TX(19460), f23918(listed({listed({TX(5322), TX(19461)}), listed({TX(195), TX(19462)}), listed({TX(14421), TX(19463)}), listed({TX(1192), TX(19464)})})), (truthy(({ const Value t304946 = G.more7_6991; ({ const Value t304947[] = {TX(19479)}; invoke(t304946, NM(84), SITE(206760), t304947, uint32_t(1)); }); })) ? f23918(listed({listed({TX(3244), TX(19446)}), listed({TX(3061), TX(19465)}), listed({TX(3301), TX(19466)}), listed({TX(2784), TX(19467)}), listed({TX(1242), TX(19468)}), listed({TX(3075), TX(19469)}), listed({TX(19470), TX(19471)}), listed({TX(4896), TX(19472)}), listed({TX(622), TX(19473)}), listed({TX(774), TX(19474)}), listed({TX(4090), TX(19475)}), listed({TX(19476), TX(19477)}), listed({TX(1589), TX(19478)})})) : ({ const Value t304945[] = {TX(19479), TX(19480)}; call(G.unfold_7007, undefined, t304945, uint32_t(2)); }))}; call(G.group7_7008, undefined, t304944, uint32_t(3)); }), ({ Value t304951 = ({ const Value t304948[] = {TX(19481), call(G.talks_7017, undefined, nullptr, uint32_t(0))}; call(G.group7_7008, undefined, t304948, uint32_t(2)); }); add(t304951, ({ const Value t304949[] = {TX(16506), ({ const Value t304950[] = {TX(19482), TX(19483), listed({TX(19297), TX(19298)}), get(G.S43_6759, NM(2545), SITE(206761)), TX(19484)}; call(G.ask_7005, undefined, t304950, uint32_t(5)); })}; call(G.group7_7008, undefined, t304949, uint32_t(2)); })); })}; call(G.cols2_7009, undefined, t304943, uint32_t(2)); })});
}
// function 195306
Value w23943(const Call& c) { Globals& G = *now_; (void)c;     Value p_123826 = c[0]; Value i_123827 = c[1]; 
return ({ const Value t305139[] = {p_123826, i_123827, TX(13)}; call(G.padPart_7026, undefined, t305139, uint32_t(3)); });
}
// function 195801
Value w24020(const Call& c) { Globals& G = *now_; (void)c;     Value e_123922 = c[0]; 
if (truthy(({ const bool t305746 = equal(get(get(e_123922, NM(3868), SITE(207398)), NM(80), SITE(207399)), TX(19725)); !t305746 ? Value(t305746) : ({ const Value t305744 = G.evening2_6994; ({ const Value t305745[] = {get(get(e_123922, NM(3868), SITE(207400)), NM(114), SITE(207401))}; invoke(t305744, NM(4502), SITE(207402), t305745, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t305747 = get(e_123922, NM(3868), SITE(207403)); invoke(t305747, NM(1399), SITE(207404), nullptr, uint32_t(0)); });
(void)f6857(TX(3025), Value(true));
}
}
return undefined;
}
// function 196573
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6910, undefined, nullptr, uint32_t(0));
}
// function 196576
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6901, undefined, nullptr, uint32_t(0));
}
// wake5 196939
Value w24220(const Call& c) { Globals& G = *now_; (void)c;     Value t_124123 = c[0]; 
return (truthy(({ const Value t306578 = get(G.tour_7077, NM(2528), SITE(208087)); !truthy(t306578) ? t306578 : Value(less(get(t_124123, NM(2584), SITE(208088)), Value(0.0), 2)); })) ? TX(5290) : (less(get(t_124123, NM(1519), SITE(208086)), Value((-2.0)), 0) ? TX(5330) : ((less(get(t_124123, NM(2584), SITE(208084)), Value(0.0), 2) && equal(get(G.S43_6759, NM(1221), SITE(208085)), TX(3061))) ? (less(get(t_124123, NM(1991), SITE(208071)), Value(2.0), 0) ? TX(14720) : G.DRY4_7169) : (truthy(({ const bool t306577 = less(get(t_124123, NM(1991), SITE(208083)), Value(8.0), 1); !t306577 ? Value(t306577) : call(G.live2_6856, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124123, NM(449), SITE(208073)), Value(0.0), 1) ? (less(get(t_124123, NM(38), SITE(208072)), Value(0.0), 1) ? TX(19798) : TX(19799)) : TX(19800)) : (truthy(({ const Value t306576 = ({ const Value t306574 = ({ const Value t306573 = call(G.easy_6930, undefined, nullptr, uint32_t(0)); !truthy(t306573) ? t306573 : Value(!less(get(t_124123, NM(2617), SITE(208080)), Value(0.0), 1)); }); !truthy(t306574) ? t306574 : Value(less(get(t_124123, NM(2584), SITE(208081)), Value(0.0), 1)); }); !truthy(t306576) ? t306576 : Value(!truthy(({ const Value t306575[] = {get(t_124123, NM(38), SITE(208082))}; call(G.stuckIn_7168, undefined, t306575, uint32_t(1)); }))); })) ? (truthy(({ const Value t306570 = call(G.live2_6856, undefined, nullptr, uint32_t(0)); !truthy(t306570) ? t306570 : Value(less(get(t_124123, NM(449), SITE(208074)), Value(0.0), 1)); })) ? TX(19801) : TX(19802)) : (!less(get(t_124123, NM(449), SITE(208079)), Value(0.0), 1) ? (truthy(call(G.live2_6856, undefined, nullptr, uint32_t(0))) ? TX(19803) : TX(19804)) : (less(get(t_124123, NM(2584), SITE(208078)), Value(0.0), 2) ? TX(19805) : ({ const Value t306572 = ({ const Value t306571[] = {get(t_124123, NM(38), SITE(208075))}; call(G.stuckIn_7168, undefined, t306571, uint32_t(1)); }); truthy(t306572) ? t306572 : (less(get(t_124123, NM(2617), SITE(208077)), Value(0.0), 1) ? (less(get(t_124123, NM(2532), SITE(208076)), Value(45.0), 0) ? TX(19806) : TX(19807)) : TX(19808)); }))))))));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f380, "tunnelwall.js:21 put7"},
{(const void*)f418, "flow.js:11 lone"},
{(const void*)w547, "germanyview.js:109 function"},
{(const void*)f657, "bends.js:14 bend4"},
{(const void*)w725, "road.js:161 function"},
{(const void*)f877, "roadcars.js:173 limb4"},
{(const void*)f950, "figure.js:162 arm3"},
{(const void*)f961, "figure.js:184 head2"},
{(const void*)f1126, "wildkin.js:55 part3"},
{(const void*)w1183, "stationroom.js:79 function"},
{(const void*)w1198, "stationroom.js:97 function"},
{(const void*)g1505, "stationlocal.js:161 function"}, {(const void*)w1505, "stationlocal.js:161 function"},
{(const void*)w1583, "stationwild.js:39 function"},
{(const void*)w1618, "stationwild.js:55 function"},
{(const void*)g1634, "stationwild.js:57 function"}, {(const void*)w1634, "stationwild.js:57 function"},
{(const void*)g1689, "stationrest.js:51 function"}, {(const void*)w1689, "stationrest.js:51 function"},
{(const void*)g1767, "stationmoonrest.js:30 function"}, {(const void*)w1767, "stationmoonrest.js:30 function"},
{(const void*)w1869, "stationmoon.js:31 function"},
{(const void*)f1973, "skylight.js:9 above"},
{(const void*)f2052, "shopwrecks.js:46 blown"}, {(const void*)w2052, "shopwrecks.js:46 blown"},
{(const void*)f2075, "roadcut.js:21 shape12"},
{(const void*)f2157, "roadpaint.js:66 some2"},
{(const void*)w2184, "roadpaint.js:78 function"},
{(const void*)f2287, "roadview.js:377 H7"},
{(const void*)f2288, "roadview.js:379 notch"},
{(const void*)w2579, "roadview.js:204 function"},
{(const void*)f2582, "roadview.js:204 beamOf"},
{(const void*)f2691, "roadview.js:909 lay6"},
{(const void*)f2699, "roadview.js:935 end2"},
{(const void*)f2776, "nevadaview.js:107 footAt2"},
{(const void*)f2909, "nevadacanyon.js:37 top3"},
{(const void*)f2944, "nevadacity.js:152 skyrow"},
{(const void*)f3001, "africaview.js:87 door5"},
{(const void*)w3053, "stalls.js:55 function"},
{(const void*)w3199, "asiaplaces.js:131 function"},
{(const void*)w3206, "asiaplaces.js:137 function"},
{(const void*)w3248, "africaplaces.js:113 X"},
{(const void*)w3473, "mooncity.js:108 function"},
{(const void*)f3531, "mooncity.js:172 garden"},
{(const void*)f3691, "dreamview.js:16 suit"},
{(const void*)f3748, "japankit.js:127 rim4"},
{(const void*)f3780, "japankit.js:176 there2"},
{(const void*)f3793, "japantokyo.js:46 plan3"},
{(const void*)w3804, "japantokyo.js:58 function"},
{(const void*)f3849, "japantokyo.js:144 cornershrine"},
{(const void*)f3920, "japantowns.js:22 gate2"},
{(const void*)f3933, "japantowns.js:38 behindTown"},
{(const void*)f3968, "japansights.js:75 commuter"},
{(const void*)w3994, "japanplaces.js:91 function"},
{(const void*)w4032, "coarse.js:25 function"},
{(const void*)f4047, "coarse.js:54 W9"},
{(const void*)f4104, "earth.js:26 parched"},
{(const void*)w4237, "gorge.js:82 function"},
{(const void*)f4351, "gallery.js:15 lo"}, {(const void*)w4351, "gallery.js:15 lo"},
{(const void*)w4406, "borewall.js:37 function"},
{(const void*)f4426, "fans.js:31 h4"},
{(const void*)f4514, "mend.js:26 on_"},
{(const void*)f4535, "stakes.js:11 P15"},
{(const void*)w4690, "form3.js:173 function"},
{(const void*)f4753, "houses.js:41 land2"},
{(const void*)f4890, "meet.js:128 P15"},
{(const void*)f4901, "gate.js:27 face7"},
{(const void*)f4906, "gate.js:29 disc2"},
{(const void*)f4954, "skyline.js:12 horizon"},
{(const void*)w4959, "cliffs.js:7 function"},
{(const void*)w4969, "cliffs.js:17 function"},
{(const void*)w5006, "skin.js:15 function"},
{(const void*)f5015, "skin.js:18 sy"},
{(const void*)w5104, "solid.js:55 function"},
{(const void*)w5167, "solid.js:82 function"},
{(const void*)w5242, "solid.js:151 function"},
{(const void*)w5264, "out.js:79 at19"},
{(const void*)w5298, "gl.js:342 function"},
{(const void*)f5680, "story.js:577 known5"}, {(const void*)w5680, "story.js:577 known5"},
{(const void*)w5786, "career.js:352 function"},
{(const void*)w5881, "career.js:723 function"},
{(const void*)f5904, "career.js:766 nextRun"},
{(const void*)w5918, "career.js:840 function"},
{(const void*)w5957, "career.js:911 function"},
{(const void*)w6045, "shoprudy.js:35 function"},
{(const void*)w6073, "shoprudy.js:50 function"},
{(const void*)f6124, "shopunder.js:35 pipe3"},
{(const void*)w6146, "shopollie.js:55 function"},
{(const void*)w6157, "shopollie.js:65 function"},
{(const void*)w6171, "shopollie.js:72 function"},
{(const void*)w6172, "shopollie.js:72 function"},
{(const void*)w6175, "shopollie.js:72 function"},
{(const void*)w6182, "shopollie.js:89 function"},
{(const void*)w6254, "shopdrive.js:48 function"},
{(const void*)w6287, "shophome.js:57 function"},
{(const void*)f6341, "shopshed.js:22 diesel"},
{(const void*)w6379, "shopshed.js:145 function"},
{(const void*)f6406, "shopshed.js:197 stops"}, {(const void*)w6406, "shopshed.js:197 stops"},
{(const void*)w6424, "shopshed.js:219 function"},
{(const void*)w6463, "shopshed.js:259 view"},
{(const void*)w6540, "shoppaint.js:67 function"},
{(const void*)w6566, "shopacts.js:47 function"},
{(const void*)w6622, "shopacts.js:139 at"},
{(const void*)f6657, "shopvoice.js:76 talk2"},
{(const void*)f6762, "tin.js:23 add11"},
{(const void*)w6810, "main.js:51 function"},
{(const void*)f6900, "main.js:773 ring6"},
{(const void*)w7010, "draw.js:178 lens"},
{(const void*)w7051, "draw.js:237 value"},
{(const void*)w7052, "draw.js:238 eights"},
{(const void*)w7169, "dials2.js:38 function"},
{(const void*)w7197, "dials2.js:116 back"},
{(const void*)w7273, "dials2.js:323 function"},
{(const void*)w7309, "dials2.js:400 live"},
{(const void*)w7324, "dials2.js:432 back"},
{(const void*)w7371, "dials.js:73 function"},
{(const void*)w7387, "dials.js:89 screw"},
{(const void*)w7475, "dials.js:265 back"},
{(const void*)w7653, "dials.js:605 bed3"},
{(const void*)w7654, "clocks.js:6 clamp3"},
{(const void*)w7675, "clocks.js:27 S"},
{(const void*)w7742, "clocks.js:233 function"},
{(const void*)w7747, "clocks.js:241 clock"},
{(const void*)w7749, "clocks.js:243 angle"},
{(const void*)f7776, "clocks.js:302 w"},
{(const void*)w7787, "clocks.js:340 show"},
{(const void*)w7810, "report.js:20 function"},
{(const void*)w7930, "motion.js:142 glint"},
{(const void*)w8335, "traffic.js:512 nose"},
{(const void*)w8376, "traffic.js:601 first"},
{(const void*)w8390, "traffic.js:617 nose"},
{(const void*)w8638, "carart.js:1445 VISOR2"},
{(const void*)w8749, "young.js:379 draw"},
{(const void*)w8781, "young.js:643 bonnet"},
{(const void*)w8855, "street.js:90 dash"},
{(const void*)w8867, "street.js:207 draw"},
{(const void*)w8897, "street.js:484 rear"},
{(const void*)w8938, "icons.js:158 dash"},
{(const void*)w8981, "icons.js:663 rear"},
{(const void*)w9013, "cars3.js:143 bonnet"},
{(const void*)w9025, "cars3.js:259 bonnet"},
{(const void*)w9061, "cars2.js:147 rear"},
{(const void*)w9155, "hoods.js:57 draw"},
{(const void*)w9180, "hoods.js:87 function"},
{(const void*)w9273, "street.js:11 door"},
{(const void*)w9294, "eight.js:73 door"},
{(const void*)w9314, "icons.js:40 function"},
{(const void*)w9330, "cars2.js:9 door"},
{(const void*)w9363, "peoples.js:14 typeAt"},
{(const void*)w9386, "peoples.js:50 own2"},
{(const void*)w9420, "form.js:41 fill"},
{(const void*)w9453, "townside.js:30 function"},
{(const void*)f9481, "townside.js:68 parts5"},
{(const void*)w9518, "sightnames.js:46 sightOf"},
{(const void*)w9684, "germanydom.js:43 function"},
{(const void*)f9709, "germanydom.js:81 dep"},
{(const void*)w9755, "pumproofs.js:39 function"},
{(const void*)w9781, "germanystation.js:20 below2"},
{(const void*)w9842, "alpsview.js:38 alpchurch"},
{(const void*)w9957, "germanysights.js:14 skirt"},
{(const void*)w9964, "germanysights.js:39 settlement"},
{(const void*)w10067, "germanyland.js:49 glass"},
{(const void*)w10112, "germanyland.js:170 inPit"},
{(const void*)w10135, "germanyregions.js:29 function"},
{(const void*)w10217, "europe.js:14 heather"},
{(const void*)w10251, "road.js:258 boardsOf"},
{(const void*)w10259, "groves.js:45 tarAt"},
{(const void*)w10341, "roadcars.js:178 pick2"},
{(const void*)w10466, "roadclose.js:85 function"},
{(const void*)w10477, "roadsolid.js:17 function"},
{(const void*)w10559, "roadhand.js:72 when"},
{(const void*)w10631, "roadpast.js:83 back"},
{(const void*)w10662, "traffic.js:51 sane"},
{(const void*)w10682, "traffic.js:101 near15"},
{(const void*)w10709, "traffic.js:179 function"},
{(const void*)w10896, "figure.js:49 lotus"},
{(const void*)w10973, "figure.js:127 gunup"},
{(const void*)w11037, "roadbeasts.js:31 function"},
{(const void*)w11160, "stationroom.js:26 function"},
{(const void*)w11268, "roadstop.js:141 function"},
{(const void*)w11343, "stationrest.js:30 function"},
{(const void*)w11349, "stationrest.js:32 function"},
{(const void*)g11364, "stationplays.js:75 function"}, {(const void*)w11364, "stationplays.js:75 function"},
{(const void*)g11394, "stationplays.js:96 function"}, {(const void*)w11394, "stationplays.js:96 function"},
{(const void*)g11451, "stationplays.js:128 function"}, {(const void*)w11451, "stationplays.js:128 function"},
{(const void*)w11495, "stationlife.js:76 q2"},
{(const void*)w11517, "stationlife.js:106 z"},
{(const void*)w11520, "stationlife.js:106 front"},
{(const void*)f11609, "stationlife.js:213 at19"},
{(const void*)w11614, "stationlife.js:219 function"},
{(const void*)w11642, "stationlife.js:252 stone"},
{(const void*)w11656, "stationlife.js:262 chair"},
{(const void*)w11672, "stationlife.js:263 cone"},
{(const void*)w11737, "roadherd.js:17 function"},
{(const void*)w11746, "roadherd.js:37 herd"},
{(const void*)w11765, "shopwrecks.js:1 net"},
{(const void*)w11786, "shopthings.js:1 boxstand"},
{(const void*)w11879, "cloudpaint.js:174 function"},
{(const void*)w11885, "cloudpaint.js:184 function"},
{(const void*)w11906, "clouds.js:50 bell2"},
{(const void*)w11925, "clouds.js:146 kept"},
{(const void*)w12004, "wild.js:13 when"},
{(const void*)w12028, "wild.js:60 garment"},
{(const void*)w12070, "wild.js:134 shelter"},
{(const void*)w12147, "weatherview.js:159 drops"},
{(const void*)w12247, "shopthings.js:133 function"},
{(const void*)w12280, "shopwrecks.js:71 warbird"},
{(const void*)w12467, "roadview.js:114 between"},
{(const void*)w12662, "alpsland.js:27 over8"},
{(const void*)w12682, "alpsland.js:70 engadin"},
{(const void*)w12689, "alpsland.js:93 wet3"},
{(const void*)w12691, "alpsland.js:94 function"},
{(const void*)w12700, "alpsregions.js:5 bath"},
{(const void*)w12828, "nevadaview.js:25 many"},
{(const void*)w12880, "nevadaview.js:204 solar"},
{(const void*)w12948, "nevadaview.js:291 hitch"},
{(const void*)w12994, "nevadaland.js:23 has5"},
{(const void*)w13005, "nevadaland.js:28 function"},
{(const void*)w13011, "nevadaland.js:30 aspen"},
{(const void*)w13079, "nevadacanyon.js:10 ridge3"},
{(const void*)w13103, "lap.js:18 floorOf2"},
{(const void*)f13166, "nevadasights.js:68 y"},
{(const void*)w13171, "nevadasights.js:77 framing"},
{(const void*)w13191, "nevadasights.js:98 beaverpond"},
{(const void*)w13318, "nevadalittles.js:89 parade"},
{(const void*)w13330, "nevadalittles.js:101 schoolkids"},
{(const void*)w13338, "nevadalittles.js:111 elk"},
{(const void*)w13387, "nevadalittles.js:166 function"},
{(const void*)w13415, "nevadacity.js:11 function"},
{(const void*)w13518, "africaplants.js:27 tuft2"},
{(const void*)w13564, "africahouses.js:56 people"},
{(const void*)w13635, "africalittles.js:65 function"},
{(const void*)w13686, "africaview.js:18 function"},
{(const void*)w13761, "africaview.js:151 shop"},
{(const void*)w13800, "stalls.js:38 board5"},
{(const void*)w13861, "africamarket.js:56 kinds"},
{(const void*)w13893, "asiaview.js:33 set7"},
{(const void*)w13929, "asiaview.js:65 banana"},
{(const void*)w13939, "asiaview.js:65 ohi"},
{(const void*)w13975, "asiaview.js:265 stilts"},
{(const void*)w14074, "asiaplaces.js:7 P0"},
{(const void*)w14077, "asiaplaces.js:9 region"},
{(const void*)w14170, "asiaplaces.js:235 function"},
{(const void*)w14362, "africa.js:120 species"},
{(const void*)w14373, "africa.js:161 species"},
{(const void*)w14401, "asiabazaar.js:23 function"},
{(const void*)w14548, "floridaview.js:127 turn"},
{(const void*)w14619, "floridaview.js:226 guardtower"},
{(const void*)w14708, "floridaplaces.js:13 folkAt"},
{(const void*)w14729, "floridaplaces.js:89 person2"},
{(const void*)w14840, "floridaplaces.js:247 boardwalk"},
{(const void*)w14905, "floridacity.js:44 function"},
{(const void*)w15023, "moonstamp.js:5 css3"},
{(const void*)w15147, "moontown.js:97 bikes"},
{(const void*)w15161, "moontown.js:114 dive"},
{(const void*)w15256, "moonlockview.js:10 tone"},
{(const void*)w15267, "moonlockview.js:22 gauge"},
{(const void*)w15278, "moonlockview.js:35 sum2"},
{(const void*)w15291, "moonlockview.js:118 css"},
{(const void*)w15336, "moonstation.js:15 leaves2"},
{(const void*)w15353, "moonstation.js:71 shop"},
{(const void*)w15356, "moonstation.js:72 roof"},
{(const void*)w15439, "dreamview.js:192 function"},
{(const void*)w15583, "japantokyo.js:154 function"},
{(const void*)w15713, "japanplaces.js:100 fire3"},
{(const void*)w15805, "japanlittles.js:106 truckshow"},
{(const void*)w15951, "track.js:50 knot"},
{(const void*)w15997, "stamps.js:39 clip"},
{(const void*)w16024, "coarse.js:8 rowOf2"},
{(const void*)w16033, "bridges.js:8 at12"},
{(const void*)w16069, "sown.js:3 mul"},
{(const void*)f16182, "rails.js:62 r4"}, {(const void*)w16182, "rails.js:62 r4"},
{(const void*)w16238, "sites.js:43 pickup"},
{(const void*)w16304, "sites.js:137 function"},
{(const void*)w16454, "close.js:45 kit"},
{(const void*)w16554, "moon.js:112 function"},
{(const void*)w16568, "moon.js:125 dome"},
{(const void*)w16793, "meet.js:1 chute"},
{(const void*)w16857, "gate.js:48 folkOf"},
{(const void*)w16907, "scene.js:48 left"},
{(const void*)w16913, "scene.js:54 rightAt"},
{(const void*)f16990, "scene.js:186 stopAt"},
{(const void*)w17103, "scene.js:286 fence"},
{(const void*)w17131, "scene.js:305 RGN"},
{(const void*)f17151, "scene.js:343 add11"},
{(const void*)w17214, "scene.js:427 function"},
{(const void*)w17302, "pen.js:38 function"},
{(const void*)w17441, "mirror.js:26 step"},
{(const void*)f17590, "others.js:41 H7"}, {(const void*)w17590, "others.js:41 H7"},
{(const void*)w17591, "others.js:42 rolls"},
{(const void*)w17611, "fall.js:5 function"},
{(const void*)f17640, "rear.js:40 edge7"},
{(const void*)w17744, "view.js:145 under_"},
{(const void*)w17801, "cab.js:50 layers"},
{(const void*)w17814, "cab.js:77 function"},
{(const void*)w17842, "glass.js:84 pearls"},
{(const void*)f17846, "glass.js:86 c2"},
{(const void*)w17982, "scene.js:396 function"},
{(const void*)w18059, "crash.js:9 rand"},
{(const void*)w18064, "crash.js:14 clear"},
{(const void*)f18087, "crash.js:95 P15"},
{(const void*)w18356, "wheel.js:17 ground5"},
{(const void*)w18531, "crowd.js:207 stir"},
{(const void*)w18645, "surroundlife.js:56 function"},
{(const void*)w18750, "surroundlife.js:167 function"},
{(const void*)w18890, "surround.js:103 function"},
{(const void*)w18926, "surround.js:141 function"},
{(const void*)w19004, "surround.js:229 function"},
{(const void*)w19120, "station.js:155 function"},
{(const void*)w19138, "station.js:204 endBed"},
{(const void*)w19228, "announcer.js:67 function"},
{(const void*)w19345, "stage.js:120 function"},
{(const void*)w19389, "venue.js:43 function"},
{(const void*)w19454, "venue.js:128 function"},
{(const void*)w19588, "plume.js:29 busy"},
{(const void*)w19660, "tour.js:5 function"},
{(const void*)w19733, "tour.js:164 word_"},
{(const void*)w19810, "tilt.js:10 function"},
{(const void*)w19854, "hello.js:36 loop2"},
{(const void*)w19937, "rumble.js:12 still"},
{(const void*)w20003, "heat.js:61 step"},
{(const void*)w20069, "story.js:100 tease"},
{(const void*)w20183, "story.js:301 lines"},
{(const void*)w20292, "story.js:497 function"},
{(const void*)w20323, "careerroad.js:16 function"},
{(const void*)w20381, "career.js:204 wearOf"},
{(const void*)w20444, "career.js:315 labour"},
{(const void*)w20459, "career.js:342 fuelPrice"},
{(const void*)w20525, "career.js:492 text"},
{(const void*)w20663, "career.js:620 function"},
{(const void*)w20667, "career.js:624 enter"},
{(const void*)w20753, "career.js:924 suits3"},
{(const void*)w20761, "career.js:956 ch"},
{(const void*)w20763, "career.js:957 guard"},
{(const void*)w20825, "career.js:1015 function"},
{(const void*)w20846, "career.js:1025 function"},
{(const void*)w20876, "career.js:1046 order"},
{(const void*)w20908, "career.js:1060 par"},
{(const void*)w20950, "careerrun.js:43 place"},
{(const void*)w21147, "shopollie.js:1 idle"},
{(const void*)w21187, "shopollie.js:33 function"},
{(const void*)w21204, "shopollie.js:81 function"},
{(const void*)w21221, "shopollie.js:102 function"},
{(const void*)w21246, "shopollie.js:110 function"},
{(const void*)w21368, "shopdrive.js:1 things"},
{(const void*)w21370, "shopdrive.js:4 function"},
{(const void*)w21429, "shophome.js:29 trestle"},
{(const void*)w21484, "shophome.js:98 function"},
{(const void*)w21558, "shopshed.js:6 kin4"},
{(const void*)w21571, "shopshed.js:52 function"},
{(const void*)w21662, "shopshed.js:177 function"},
{(const void*)w21718, "shoplife.js:16 long2"},
{(const void*)w21724, "shoplife.js:20 function"},
{(const void*)w21780, "shoplife.js:36 at"},
{(const void*)w21796, "shoplife.js:40 function"},
{(const void*)w21854, "shopvoice.js:32 constructor"},
{(const void*)w22074, "shopdeal.js:6 S41"},
{(const void*)w22243, "firstplaces.js:101 place7"},
{(const void*)f22341, "firstevening.js:112 at19"},
{(const void*)f22432, "tin.js:54 make6"},
{(const void*)w22499, "lastweek.js:66 function"},
{(const void*)w22579, "weekcard.js:95 function"},
{(const void*)w22629, "weekcard.js:131 live"},
{(const void*)w22788, "storyart.js:51 KITCHEN"},
{(const void*)w22862, "storyart.js:101 function"},
{(const void*)w22972, "storyart.js:160 FAR15"},
{(const void*)w23189, "storyview.js:33 put"},
{(const void*)w23289, "roadcards.js:52 function"},
{(const void*)w23304, "roadcards.js:59 function"},
{(const void*)w23334, "roadcards.js:81 function"},
{(const void*)w23509, "careerview.js:195 function"},
{(const void*)w23726, "main.js:273 setHand"},
{(const void*)w23790, "main.js:314 function"},
{(const void*)w23806, "main.js:316 function"},
{(const void*)w23854, "main.js:388 function"},
{(const void*)w23917, "main.js:432 sound"},
{(const void*)w23943, "main.js:450 function"},
{(const void*)w24020, "main.js:520 function"},
{(const void*)w24174, "main.js:638 function"},
{(const void*)w24179, "main.js:638 function"},
{(const void*)w24220, "main.js:691 wake5"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
