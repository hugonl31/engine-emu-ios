#include "game.hpp"
// folkIn 7276
Value f22(Value w_6311, Value a2_6312, Value b_6313, Value time_6314, Value q2_6315) { Globals& G = *now_; if (missing(q2_6315)) q2_6315 = Value(object()); 
Value out7_6316 = Value(array()); Value land_6317 = get(w_6311, NM(62), SITE(128));
if (truthy(({ const bool t176 = equal(get(land_6317, NM(1), SITE(129)), TX(40)); t176 ? Value(t176) : get(w_6311, NM(63), SITE(130)); }))) {
return out7_6316;
}
{ double f3_6318 = (std::floor((num(a2_6312) / G.FIELD_204)) - 2.0);
for (; ({ double t178 = f3_6318; (t178 <= (std::floor((num(b_6313) / G.FIELD_204)) + 2.0)); }); (f3_6318 = (f3_6318 + 1.0))) {
{
double s0_6319 = ({ double t179 = f3_6318; (t179 * G.FIELD_204); });
if ((s0_6319 < 0.0)) {
continue;
}
Value c2_6320 = ({ const Value t180 = w_6311; ({ const Value t181[] = {Value(s0_6319)}; invoke(t180, NM(64), SITE(131), t181, uint32_t(1)); }); }); Value R3_6321 = get(c2_6320, NM(65), SITE(132));
if (!truthy(({ Value t183; t183 = ({ const Value t184 = R3_6321; if (t184.none()) goto L182; get(t184, NM(66), SITE(133)); }); L182: t183; }))) {
continue;
}
double n0_6322 = ({ double t195 = ({ double t193 = ({ double t191 = (1.6 * num(({ const Value t186 = ({ Value t185 = G.MANY2_206; element(t185, get(c2_6320, NM(67), SITE(134))); }); !t186.none() ? t186 : Value(2.8); }))); (t191 * num(({ const Value t187[] = {({ const Value t188 = get(q2_6315, NM(68), SITE(135)); !t188.none() ? t188 : Value(13.0); }), ({ const Value t189 = G.LATE3_207; ({ const Value t190[] = {get(c2_6320, NM(67), SITE(136))}; invoke(t189, NM(10), SITE(137), t190, uint32_t(1)); }); })}; call(G.busy_208, undefined, t187, uint32_t(2)); }))); }); (t193 * (1.0 - (0.6 * num(({ const Value t192 = get(q2_6315, NM(69), SITE(138)); truthy(t192) ? t192 : Value(0.0); }))))); }); (t195 * (less(({ const Value t194 = get(q2_6315, NM(70), SITE(139)); !t194.none() ? t194 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t196((truthy(get(q2_6315, NM(71), SITE(140))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t196.next();) { Value side7_6323 = t196.now();
{
double e_6324 = (less(side7_6323, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6325 = ({ const Value t197[] = {get(w_6311, NM(72), SITE(141)), Value((5200.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t197, uint32_t(3)); }); double n3_6326 = std::floor(num(({ double t199 = (n0_6322 * (0.35 + (1.3 * num(h0_6325)))); add(Value(t199), ({ const Value t198[] = {get(w_6311, NM(72), SITE(142)), Value((5201.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t198, uint32_t(3)); })); })));
{ double j_6327 = 0.0;
for (; (j_6327 < n3_6326); (j_6327 = (j_6327 + 1.0))) {
(void)({ double t201 = f3_6318; f25(w_6311, c2_6320, t201, j_6327, side7_6323, time_6314, a2_6312, b_6313, q2_6315, out7_6316); });
} }
}
}
}
} }
return (truthy(get(q2_6315, NM(73), SITE(143))) ? out7_6316 : f23(out7_6316));
}
// disc 7417
Value f39(Value x_6453, Value y_6454, double rx_6455, double ry_6456, Value col_6457, Value L2_6436) { 
return ({ const Value t388 = L2_6436; ({ const Value t389[] = {listed({Value(1.0), listed({x_6453, y_6454, Value(rx_6455), Value(ry_6456)}), Value(0.0), col_6457})}; invoke(t388, NM(5), SITE(320), t389, uint32_t(1)); }); });
}
// half5 7842
Value f69(Value l_6647) { 
Value r_6648 = Value(array());
for (Walk t612(l_6647); t612.next();) { Value q2_6649 = t612.now();
{
while ((less(lengthOf(r_6648, SITE(489)), Value(1.0), 1) && (({ Value t613 = element(r_6648, (num(lengthOf(r_6648, SITE(490))) - 2.0)); f68(t613, element(r_6648, (num(lengthOf(r_6648, SITE(491))) - 1.0)), q2_6649); }) <= 0.0))) {
(void)({ const Value t614 = r_6648; invoke(t614, NM(178), SITE(492), nullptr, uint32_t(0)); });
}
(void)({ const Value t615 = r_6648; ({ const Value t616[] = {q2_6649}; invoke(t615, NM(5), SITE(493), t616, uint32_t(1)); }); });
}
}
(void)({ const Value t617 = r_6648; invoke(t617, NM(178), SITE(494), nullptr, uint32_t(0)); });
return r_6648;
}
// up6 16646
Value f253(Value x2_8386, Value Ha_8323, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Ha_8323, Value(({ double t4223 = (num(peak3_8330->v) - num(Ha_8323)); (t4223 * num(({ const Value t4220[] = {Value(({ Value t4222 = ({ double t4221 = (num(x2_8386) - num(top2_8331->v)); add(Value(t4221), element(run9_8383, 0.0)); }); (num(t4222) / num(element(run9_8383, 0.0))); }))}; call(G.clamp_25, undefined, t4220, uint32_t(1)); }))); })));
}
// grade 16683
Value f263(double m3_8338, Value H5_8342, Value X_8336, Value G14_8343) { 
{ double i_8409 = 0.0;
for (; (i_8409 < m3_8338); (i_8409 = (i_8409 + 1.0))) {
(void)({ double t4258 = i_8409; ({ const double t4257 = ({ double t4256 = ({ Value t4254 = element(H5_8342, (i_8409 + 1.0)); (num(t4254) - num(element(H5_8342, i_8409))); }); (t4256 / ({ Value t4255 = element(X_8336, (i_8409 + 1.0)); (num(t4255) - num(element(X_8336, i_8409))); })); }); put(G14_8343, Value(t4258), Value(t4257)); t4257; }); });
} }
return undefined;
}
// glasses 17404
Value f406(Value c2_9001, Value q2_9002, Value T4_9003, Value o_9004) { Globals& G = *now_; 
if (!truthy(({ const Value t4968[] = {q2_9002}; call(G.glazed_552, undefined, t4968, uint32_t(1)); }))) {
return undefined;
}
const Value t4970 = listOf(({ const Value t4969 = get(q2_9002, NM(217), SITE(3252)); truthy(t4969) ? t4969 : listed({Value(0.0), Value(0.0)}); })); Value x_9005 = element(t4970, 0.0); Value y_9006 = element(t4970, 1.0); const Value t4972 = listOf(({ const Value t4971 = get(q2_9002, NM(509), SITE(3253)); truthy(t4971) ? t4971 : listed({Value(0.0), Value(0.0)}); })); Value a2_9007 = element(t4972, 0.0); Value b_9008 = element(t4972, 1.0); bool old2_9009 = less(get(q2_9002, NM(401), SITE(3254)), Value(2.2), 1); Value e_9010 = ({ const Value t4973[] = {Value(0.3), Value(((num(get(q2_9002, NM(507), SITE(3255))) - num(x_9005)) + 0.01))}; call(G.min_535, undefined, t4973, uint32_t(2)); });
(void)({ const Value t4974 = c2_9001; invoke(t4974, NM(54), SITE(3256), nullptr, uint32_t(0)); });
(void)({ const Value t4975 = c2_9001; ({ const Value t4976[] = {get(q2_9002, NM(169), SITE(3257))}; invoke(t4975, NM(254), SITE(3258), t4976, uint32_t(1)); }); });
if (truthy(get(q2_9002, NM(217), SITE(3259)))) {
{
(void)({ const Value t4978 = ({ const Value t4977[] = {TX(213)}; call(T4_9003, undefined, t4977, uint32_t(1)); }); set(c2_9001, NM(49), t4978, SITE(3260)); t4978; });
(void)({ const Value t4979 = c2_9001; invoke(t4979, NM(132), SITE(3261), nullptr, uint32_t(0)); });
(void)({ const Value t4980 = c2_9001; ({ const Value t4981[] = {add(x_9005, e_9010), add(y_9006, Value(0.1))}; invoke(t4980, NM(139), SITE(3262), t4981, uint32_t(2)); }); });
(void)({ const Value t4982 = c2_9001; ({ const Value t4983[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.27))), add(y_9006, Value(0.085))}; invoke(t4982, NM(138), SITE(3263), t4983, uint32_t(2)); }); });
(void)({ const Value t4984 = c2_9001; ({ const Value t4985[] = {Value((num(x_9005) - (old2_9009 ? 0.1 : 0.16))), Value((num(y_9006) - 0.09))}; invoke(t4984, NM(138), SITE(3264), t4985, uint32_t(2)); }); });
(void)({ const Value t4986 = c2_9001; ({ const Value t4987[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.1))}; invoke(t4986, NM(138), SITE(3265), t4987, uint32_t(2)); }); });
(void)({ const Value t4988 = c2_9001; invoke(t4988, NM(134), SITE(3266), nullptr, uint32_t(0)); });
(void)({ const Value t4990 = (truthy(get(o_9004, NM(206), SITE(3267))) ? TX(214) : ({ const Value t4989[] = {TX(215)}; call(T4_9003, undefined, t4989, uint32_t(1)); })); set(c2_9001, NM(49), t4990, SITE(3268)); t4990; });
(void)({ const Value t4991 = c2_9001; invoke(t4991, NM(132), SITE(3269), nullptr, uint32_t(0)); });
(void)({ const Value t4992 = c2_9001; ({ const Value t4993[] = {add(x_9005, e_9010), add(y_9006, Value(0.075))}; invoke(t4992, NM(139), SITE(3270), t4993, uint32_t(2)); }); });
(void)({ const Value t4994 = c2_9001; ({ const Value t4995[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.2))), add(y_9006, Value(0.06))}; invoke(t4994, NM(138), SITE(3271), t4995, uint32_t(2)); }); });
(void)({ const Value t4996 = c2_9001; ({ const Value t4997[] = {Value((num(x_9005) - (old2_9009 ? 0.07 : 0.13))), Value((num(y_9006) - 0.062))}; invoke(t4996, NM(138), SITE(3272), t4997, uint32_t(2)); }); });
(void)({ const Value t4998 = c2_9001; ({ const Value t4999[] = {add(x_9005, e_9010), Value((num(y_9006) - 0.075))}; invoke(t4998, NM(138), SITE(3273), t4999, uint32_t(2)); }); });
(void)({ const Value t5000 = c2_9001; invoke(t5000, NM(134), SITE(3274), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9002, NM(509), SITE(3275)))) {
{
(void)({ const Value t5002 = ({ const Value t5001[] = {(truthy(get(o_9004, NM(510), SITE(3276))) ? TX(216) : TX(217))}; call(T4_9003, undefined, t5001, uint32_t(1)); }); set(c2_9001, NM(49), t5002, SITE(3277)); t5002; });
(void)({ const Value t5003 = c2_9001; ({ const Value t5004[] = {Value((num(a2_9007) - 0.1)), Value((num(b_9008) - 0.14)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5003, NM(235), SITE(3278), t5004, uint32_t(4)); }); });
(void)({ const Value t5006 = ({ const Value t5005[] = {TX(218)}; call(T4_9003, undefined, t5005, uint32_t(1)); }); set(c2_9001, NM(49), t5006, SITE(3279)); t5006; });
(void)({ const Value t5007 = c2_9001; ({ const Value t5008[] = {Value((num(a2_9007) - 0.1)), add(b_9008, Value(0.06)), Value((0.1 + (old2_9009 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5007, NM(235), SITE(3280), t5008, uint32_t(4)); }); });
}
}
(void)({ const Value t5009 = c2_9001; invoke(t5009, NM(61), SITE(3281), nullptr, uint32_t(0)); });
return undefined;
}
// box10 18031
Value f435(Value x02_9236, Value x12_9237, double y02_9238, double y12_9239, Value col_9240, double A3_9241, Value al_9225, Value c2_9222, Value T4_9227) { if (missing(A3_9241)) A3_9241 = 1.0; 
(void)({ const double t5584 = (num(al_9225) * A3_9241); set(c2_9222, NM(151), Value(t5584), SITE(3776)); t5584; });
(void)({ const Value t5586 = ({ const Value t5585[] = {col_9240}; call(T4_9227, undefined, t5585, uint32_t(1)); }); set(c2_9222, NM(49), t5586, SITE(3777)); t5586; });
(void)({ const Value t5587 = c2_9222; ({ const Value t5588[] = {x02_9236, Value(y02_9238), Value((num(x12_9237) - num(x02_9236))), Value((y12_9239 - y02_9238))}; invoke(t5587, NM(235), SITE(3778), t5588, uint32_t(4)); }); });
return undefined;
}
// eyeAt 23634
Value w626(const Call& c) { Globals& G = *now_; (void)c;   const bool near11_9840 = truthy(c.fn->held_()[0]); const double px3_9834 = num(c.fn->held_()[1]); const bool blink2_9857 = truthy(c.fn->held_()[2]); Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_9851 = c.fn->held_()[4]; const Value hcol_9850 = c.fn->held_()[5]; const Value iris_10137 = c.fn->held_()[6]; const Value q2_9830 = c.fn->held_()[7];  Value X_10141 = c[0]; Value Y_10142 = c[1]; Value r_10143 = c[2]; 
if ((!near11_9840 && (px3_9834 < 20.0))) {
return undefined;
}
if (blink2_9857) {
{
(void)({ const Value t8763 = c2_9824->v; invoke(t8763, NM(132), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8764 = c2_9824->v; ({ const Value t8765[] = {Value((num(X_10141) - num(r_10143))), Y_10142}; invoke(t8764, NM(139), SITE(5738), t8765, uint32_t(2)); }); });
(void)({ const Value t8766 = c2_9824->v; ({ const Value t8767[] = {add(X_10141, r_10143), Value((num(Y_10142) - (num(r_10143) * 0.2)))}; invoke(t8766, NM(138), SITE(5739), t8767, uint32_t(2)); }); });
(void)({ const Value t8768 = ink_9851; set(c2_9824->v, NM(131), t8768, SITE(5740)); t8768; });
(void)({ Value t8770 = c2_9824->v; ({ const double t8769 = (num(r_10143) * 0.5); set(t8770, NM(135), Value(t8769), SITE(5741)); t8769; }); });
(void)({ const Value t8771 = c2_9824->v; invoke(t8771, NM(136), SITE(5742), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8772 = c2_9824->v; invoke(t8772, NM(132), SITE(5743), nullptr, uint32_t(0)); });
(void)({ const Value t8773 = c2_9824->v; ({ const Value t8774[] = {X_10141, Y_10142, Value((num(r_10143) * 1.18)), Value(0.0), Value(G.TAU15_687)}; invoke(t8773, NM(146), SITE(5744), t8774, uint32_t(5)); }); });
(void)({ Value t8777 = c2_9824->v; ({ const Value t8776 = ({ const Value t8775[] = {hcol_9850, TX(453), Value(0.5)}; call(G.blend2_702, undefined, t8775, uint32_t(3)); }); set(t8777, NM(49), t8776, SITE(5745)); t8776; }); });
(void)({ const Value t8778 = c2_9824->v; invoke(t8778, NM(134), SITE(5746), nullptr, uint32_t(0)); });
(void)({ const Value t8779 = c2_9824->v; invoke(t8779, NM(132), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8780 = c2_9824->v; ({ const Value t8781[] = {X_10141, Y_10142, r_10143, Value(0.0), Value(G.TAU15_687)}; invoke(t8780, NM(146), SITE(5748), t8781, uint32_t(5)); }); });
(void)({ const Value t8782 = iris_10137; set(c2_9824->v, NM(49), t8782, SITE(5749)); t8782; });
(void)({ const Value t8783 = c2_9824->v; invoke(t8783, NM(134), SITE(5750), nullptr, uint32_t(0)); });
(void)({ const Value t8784 = c2_9824->v; invoke(t8784, NM(132), SITE(5751), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8786 = ({ const Value t8785 = get(q2_9830, NM(111), SITE(5752)); !truthy(t8785) ? t8785 : Value(!truthy(get(q2_9830, NM(754), SITE(5753)))); }); truthy(t8786) ? t8786 : get(q2_9830, NM(771), SITE(5754)); }))) {
(void)({ const Value t8787 = c2_9824->v; ({ const Value t8788[] = {X_10141, Y_10142, Value((truthy(get(q2_9830, NM(771), SITE(5755))) ? (num(r_10143) * 0.34) : (num(r_10143) * 0.75))), Value((truthy(get(q2_9830, NM(771), SITE(5756))) ? (num(r_10143) * 0.85) : (num(r_10143) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8787, NM(133), SITE(5757), t8788, uint32_t(7)); }); });
} else {
(void)({ const Value t8789 = c2_9824->v; ({ const Value t8790[] = {X_10141, Y_10142, Value((num(r_10143) * 0.74)), Value(0.0), Value(G.TAU15_687)}; invoke(t8789, NM(146), SITE(5758), t8790, uint32_t(5)); }); });
}
(void)({ const Value t8791 = TX(453); set(c2_9824->v, NM(49), t8791, SITE(5759)); t8791; });
(void)({ const Value t8792 = c2_9824->v; invoke(t8792, NM(134), SITE(5760), nullptr, uint32_t(0)); });
if ((px3_9834 > 34.0)) {
{
(void)({ const Value t8793 = c2_9824->v; invoke(t8793, NM(132), SITE(5761), nullptr, uint32_t(0)); });
(void)({ const Value t8794 = c2_9824->v; ({ const Value t8795[] = {add(X_10141, Value((num(r_10143) * 0.3))), add(Y_10142, Value((num(r_10143) * 0.4))), Value((num(r_10143) * 0.28)), Value(0.0), Value(G.TAU15_687)}; invoke(t8794, NM(146), SITE(5762), t8795, uint32_t(5)); }); });
(void)({ const Value t8796 = TX(510); set(c2_9824->v, NM(49), t8796, SITE(5763)); t8796; });
(void)({ const Value t8797 = c2_9824->v; invoke(t8797, NM(134), SITE(5764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorAt 25687
Value f679(Value w_10742, Value l_10743, Value X_10744, Value z_10745, Value moon3_10746) { Globals& G = *now_; 
double n3_10747 = 0.0;
while ((({ double t10980 = n3_10747; (t10980 < (num(lengthOf(G.RIGHTS_800, SITE(7051))) - 1.0)); }) && less(({ Value t10981 = G.RIGHTS_800; element(t10981, (n3_10747 + 1.0)); }), z_10745, 2))) {
(n3_10747 = (n3_10747 + 1.0));
}
double a2_10748 = f678(w_10742, l_10743, X_10744, ({ Value t10982 = G.RIGHTS_800; element(t10982, n3_10747); }), moon3_10746);
return ((({ double t10990 = (n3_10747 + 1.0); less(Value(t10990), lengthOf(G.RIGHTS_800, SITE(7052)), 0); }) && less(z_10745, add(({ Value t10991 = G.RIGHTS_800; element(t10991, n3_10747); }), Value(0.01)), 1)) ? ({ const Value t10983[] = {Value(a2_10748), Value(f678(w_10742, l_10743, X_10744, ({ Value t10984 = G.RIGHTS_800; element(t10984, (n3_10747 + 1.0)); }), moon3_10746)), Value(({ double t10989 = (num(z_10745) - num(({ Value t10985 = G.RIGHTS_800; element(t10985, n3_10747); }))); (t10989 / ({ Value t10988 = ({ Value t10986 = G.RIGHTS_800; element(t10986, (n3_10747 + 1.0)); }); (num(t10988) - num(({ Value t10987 = G.RIGHTS_800; element(t10987, n3_10747); }))); })); }))}; call(G.mix_26, undefined, t10983, uint32_t(3)); }) : Value(a2_10748));
}
// function 26494
Value w708(const Call& c) { (void)c;      
return Value(array());
}
// function 26614
Value w720(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11016 = ({ const Value t11780[] = {add(get(G.IN_865, NM(330), SITE(7540)), Value(0.3))}; call(box10_10876, undefined, t11780, uint32_t(1)); });
for (Walk t11781(listed({Value((-0.62)), Value(0.62)})); t11781.next();) { Value e_11017 = t11781.now();
{
(void)({ const Value t11782 = V3_11016; ({ const Value t11783[] = {Value((num(add(get(p_10881, NM(798), SITE(7541)), e_11017)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f700(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11782, NM(227), SITE(7542), t11783, uint32_t(5)); }); });
(void)({ const Value t11784 = V3_11016; ({ const Value t11785[] = {Value((num(add(get(p_10881, NM(798), SITE(7543)), e_11017)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11784, NM(227), SITE(7544), t11785, uint32_t(6)); }); });
}
}
return undefined;
}
// n 28354
Value w884(const Call& c) { (void)c;     Value S37_11684 = c[0]; 
return ({ const Value t13785 = S37_11684; ({ const Value t13786[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13785, NM(887), SITE(8775), t13786, uint32_t(3)); }); });
}
// function 29141
static Sleeper g1017(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11956 = c[0]; 
const Value t15544 = listOf(({ const Value t15543[] = {S37_11956, TX(653), Value(2.0)}; call(G.group_920, undefined, t15543, uint32_t(3)); })); Value a2_11957 = element(t15544, 0.0); Value b_11958 = element(t15544, 1.0);
(void)(co_await Each{({ const Value t15545 = S37_11956; ({ const Value t15546[] = {({ const Value t15547 = a2_11957; ({ const Value t15548[] = {add(get(S37_11956, NM(0), SITE(9973)), Value(0.5)), get(S37_11956, NM(74), SITE(9974)), made(SHAPE(169), {Value(0.8)})}; invoke(t15547, NM(886), SITE(9975), t15548, uint32_t(3)); }); }), ({ const Value t15549 = b_11958; ({ const Value t15550[] = {Value((num(get(S37_11956, NM(0), SITE(9976))) - 0.5)), get(S37_11956, NM(74), SITE(9977)), made(SHAPE(169), {Value(0.8)})}; invoke(t15549, NM(886), SITE(9978), t15550, uint32_t(3)); }); })}; invoke(t15545, NM(232), SITE(9979), t15546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15551[] = {S37_11956, a2_11957, b_11958, Value(14.0)}; call(G.chat_5348, undefined, t15551, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15552 = S37_11956; ({ const Value t15553[] = {({ const Value t15554 = a2_11957; ({ const Value t15555[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15554, NM(892), SITE(9980), t15555, uint32_t(2)); }); }), ({ const Value t15556 = b_11958; ({ const Value t15557[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15556, NM(892), SITE(9981), t15557, uint32_t(2)); }); })}; invoke(t15552, NM(232), SITE(9982), t15553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30689
Value w1194(const Call& c) { (void)c;     Value a2_12370 = c[0]; Value i_12371 = c[1]; 
return Value(({ const double t18724 = (truthy(i_12371) ? (-1.0) : 1.0); set(a2_12370, NM(85), Value(t18724), SITE(12111)); t18724; }));
}
// function 31377
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12606 = c[0]; 
Value l_12607 = ({ const Value t20211[] = {S37_12606, listed({TX(653), TX(867), TX(16), TX(699)}), ({ const Value t20212 = S37_12606; ({ const Value t20213[] = {Value(1.0), Value(2.0)}; invoke(t20212, NM(887), SITE(13078), t20213, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20211, uint32_t(3)); });
(void)(co_await Each{({ const Value t20214 = S37_12606; ({ Arr* t20215 = array(1); spread(t20215, ({ const Value t20216 = l_12607; ({ const Value t20217[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t20216, NM(41), SITE(13079), t20217, uint32_t(1)); }); })); const Value t20215r = invoke(t20214, NM(232), SITE(13080), t20215->a, uint32_t(t20215->n)); keep(t20215); t20215r; }); })});
(void)({ const Value t20218 = l_12607; ({ const Value t20219[] = {Value(function(w1270, "", 2, {}, 2))}; invoke(t20218, NM(12), SITE(13081), t20219, uint32_t(1)); }); });
{ double i_12612 = 0.0;
for (; (i_12612 < 3.0); (i_12612 = (i_12612 + 1.0))) {
(void)(co_await Each{({ const Value t20221 = S37_12606; ({ Arr* t20222 = array(1); spread(t20222, ({ const Value t20223 = l_12607; ({ const Value t20224[] = {Value(function(w1271, "", 2, {S37_12606}, 2))}; invoke(t20223, NM(41), SITE(13082), t20224, uint32_t(1)); }); })); const Value t20222r = invoke(t20221, NM(232), SITE(13083), t20222->a, uint32_t(t20222->n)); keep(t20222); t20222r; }); })});
} }
(void)(co_await Each{({ const Value t20225 = S37_12606; ({ Arr* t20226 = array(1); spread(t20226, ({ const Value t20227 = l_12607; ({ const Value t20228[] = {Value(function(w1272, "", 1, {}, 2))}; invoke(t20227, NM(41), SITE(13084), t20228, uint32_t(1)); }); })); const Value t20226r = invoke(t20225, NM(232), SITE(13085), t20226->a, uint32_t(t20226->n)); keep(t20226); t20226r; }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33224
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value g_12901 = ({ const Value t22035 = S37_12900; ({ const Value t22036[] = {TX(652), TX(35)}; invoke(t22035, NM(888), SITE(14257), t22036, uint32_t(2)); }); }); Value l_12902 = ({ const Value t22037[] = {S37_12900, listed({TX(653), TX(867), TX(16), TX(699), TX(893)}), Value(4.0)}; call(G.group4_949, undefined, t22037, uint32_t(3)); });
(void)({ const Value t22038 = TX(915); set(g_12901, NM(10), t22038, SITE(14258)); t22038; });
(void)({ const Value t22039 = l_12902; ({ const Value t22040[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t22039, NM(12), SITE(14259), t22040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22041 = S37_12900; ({ Arr* t22042 = array(2); t22042->push(({ const Value t22043 = g_12901; ({ const Value t22044[] = {add(get(S37_12900, NM(0), SITE(14260)), Value(2.4)), get(S37_12900, NM(74), SITE(14261))}; invoke(t22043, NM(886), SITE(14262), t22044, uint32_t(2)); }); })); spread(t22042, ({ const Value t22045 = l_12902; ({ const Value t22046[] = {Value(function(w1365, "", 2, {S37_12900}, 2))}; invoke(t22045, NM(41), SITE(14263), t22046, uint32_t(1)); }); })); const Value t22042r = invoke(t22041, NM(232), SITE(14264), t22042->a, uint32_t(t22042->n)); keep(t22042); t22042r; }); })});
(void)({ const double t22047 = (-1.0); set(g_12901, NM(85), Value(t22047), SITE(14265)); t22047; });
(void)(co_await Each{({ const Value t22048 = S37_12900; ({ Arr* t22049 = array(2); t22049->push(({ const Value t22050 = g_12901; ({ const Value t22051[] = {TX(771), Value(3.0)}; invoke(t22050, NM(890), SITE(14266), t22051, uint32_t(2)); }); })); spread(t22049, ({ const Value t22052 = l_12902; ({ const Value t22053[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t22052, NM(41), SITE(14267), t22053, uint32_t(1)); }); })); const Value t22049r = invoke(t22048, NM(232), SITE(14268), t22049->a, uint32_t(t22049->n)); keep(t22049); t22049r; }); })});
(void)(co_await Each{({ const Value t22054 = S37_12900; ({ Arr* t22055 = array(2); t22055->push(({ const Value t22056 = g_12901; ({ const Value t22057[] = {TX(45), Value(7.0)}; invoke(t22056, NM(890), SITE(14269), t22057, uint32_t(2)); }); })); spread(t22055, ({ const Value t22058 = l_12902; ({ const Value t22059[] = {Value(function(w1367, "", 2, {}, 2))}; invoke(t22058, NM(41), SITE(14270), t22059, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(232), SITE(14271), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
(void)(co_await Each{({ const Value t22060 = S37_12900; ({ Arr* t22061 = array(2); t22061->push(({ const Value t22062 = g_12901; ({ const Value t22063[] = {TX(452), Value(3.0)}; invoke(t22062, NM(890), SITE(14272), t22063, uint32_t(2)); }); })); spread(t22061, ({ const Value t22064 = l_12902; ({ const Value t22065[] = {Value(function(w1368, "", 1, {S37_12900}, 2))}; invoke(t22064, NM(41), SITE(14273), t22065, uint32_t(1)); }); })); const Value t22061r = invoke(t22060, NM(232), SITE(14274), t22061->a, uint32_t(t22061->n)); keep(t22061); t22061r; }); })});
(void)(co_await Each{({ const Value t22066 = S37_12900; ({ Arr* t22067 = array(2); t22067->push(({ const Value t22068 = g_12901; ({ const Value t22069[] = {Value(1.0)}; invoke(t22068, NM(892), SITE(14275), t22069, uint32_t(1)); }); })); spread(t22067, ({ const Value t22070 = l_12902; ({ const Value t22071[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22070, NM(41), SITE(14276), t22071, uint32_t(1)); }); })); const Value t22067r = invoke(t22066, NM(232), SITE(14277), t22067->a, uint32_t(t22067->n)); keep(t22067); t22067r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37499
Value w1463(const Call& c) { (void)c;   const Value key7_13515 = c.fn->held_()[0];  Value q2_13520 = c[0]; 
return Value(equal(get(q2_13520, NM(167), SITE(15552)), key7_13515));
}
// pic2 37754
Value f1474(Value q3_13699, double w_13669, double h4_13670) { 
Value c3_13700 = ({ const Value t23912 = global(NM(30), SITE(15670)); ({ const Value t23913[] = {TX(303)}; invoke(t23912, NM(591), SITE(15671), t23913, uint32_t(1)); }); });
(void)({ const double t23914 = w_13669; set(c3_13700, NM(51), Value(t23914), SITE(15672)); t23914; });
(void)({ const double t23915 = h4_13670; set(c3_13700, NM(338), Value(t23915), SITE(15673)); t23915; });
(void)({ const Value t23918 = ({ const Value t23916 = c3_13700; ({ const Value t23917[] = {TX(304)}; invoke(t23916, NM(592), SITE(15674), t23917, uint32_t(1)); }); }); ({ const Value t23919[] = {q3_13699, Value(0.0), Value(0.0)}; invoke(t23918, NM(595), SITE(15675), t23919, uint32_t(3)); }); });
return c3_13700;
}
// function 38264
Value w1487(const Call& c) { (void)c;   const double x12_13764 = num(c.fn->held_()[0]); const double yc_13777 = num(c.fn->held_()[1]);  Value e_13795 = c[0]; 
return listed({listed({Value((x12_13764 - 1.5)), Value(yc_13777)}), listed({Value((x12_13764 + (num(e_13795) / 3.0))), Value((yc_13777 + 0.6))}), listed({add(Value(x12_13764), e_13795), Value((yc_13777 + (num(e_13795) / 3.0)))})});
}
// function 41188
Value w1547(const Call& c) { (void)c;     Value t_14228 = c[0]; 
return ({ const Value t24962 = t_14228; ({ const Value t24963[] = {TX(1371)}; invoke(t24962, NM(45), SITE(16362), t24963, uint32_t(1)); }); });
}
// lens3 42407
Value f1614(Value y2_14614, double h4_14615, Value L2_14616, Value ctx_14255, Value tone3_14273) { 
Value g_14617 = ({ const Value t26530 = ctx_14255; ({ const Value t26531[] = {Value(0.0), add(y2_14614, Value(h4_14615)), Value(0.0), Value((num(y2_14614) - h4_14615))}; invoke(t26530, NM(225), SITE(17614), t26531, uint32_t(4)); }); });
(void)({ const Value t26532 = L2_14616; ({ const Value t26533[] = {Value(function(w1615, "", 2, {g_14617, L2_14616, tone3_14273}, 2))}; invoke(t26532, NM(12), SITE(17615), t26533, uint32_t(1)); }); });
return g_14617;
}
// g 43777
double f1694(Value X_15218, Value t_15184) { 
return f1693(X_15218, 7.0, t_15184);
}
Value w1694(const Call& c) { (void)c; const Value t_15184 = c.fn->held_()[0]; return Value(f1694(c[0], t_15184)); }
// function 43921
Value w1730(const Call& c) { (void)c;   const Value blind_15289 = c.fn->held_()[0]; const Value K0_15369 = c.fn->held_()[1]; const Value S37_15269 = c.fn->held_()[2];  Value q2_15377 = c[0]; Value i_15378 = c[1]; 
return ({ const bool t27748 = (f1727(q2_15377, K0_15369, S37_15269) && !f1725(q2_15377)); !t27748 ? Value(t27748) : element(blind_15289, i_15378); });
}
// h4 45758
Value f1796(double q2_16258, Value H5_16202, Value near11_16220, Box* i_16252, Value N8_16246) { Globals& G = *now_; 
return ({ const Value t29266[] = {get(H5_16202, NM(72), SITE(19097)), Value(((3200.0 + (num(get(near11_16220, NM(1192), SITE(19098))) * 16.0)) + q2_16258)), ({ Value t29267 = i_16252->v; add(t29267, Value((num(get(N8_16246, NM(86), SITE(19099))) * 7919.0))); })}; call(G.hash_29, undefined, t29266, uint32_t(3)); });
}
// forget 46450
Value f1810() { Globals& G = *now_; 
for (Keys t29533(G.TOLD_1280); t29533.next();) { Value k_16485 = t29533.now();
(void)eraseAt(G.TOLD_1280, k_16485);
}
return undefined;
}
// function 53257
Value w2085(const Call& c) { (void)c;   const Value st4_17096 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t36334 = st4_17096; ({ const Value t36335[] = {c2_17093->v, myX_17337->v, carY_17336->v, me_17325->v, pitch_17338->v}; invoke(t36334, NM(898), SITE(23330), t36335, uint32_t(5)); }); });
}
// open10 50504
Value f2163(Value k2_19301, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R3_19280, Value lv_19298) { 
Value q2_19302 = ({ const Value t36990 = land_17111->v; ({ const Value t36991[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19301)}; invoke(t36990, NM(1345), SITE(23711), t36991, uint32_t(3)); }); });
return ({ const Value t36993 = element(get(R3_19280, NM(434), SITE(23712)), q2_19302); !truthy(t36993) ? t36993 : Value(({ Value t36992 = element(get(R3_19280, NM(155), SITE(23713)), q2_19302); less(t36992, add(lv_19298, Value(0.1)), 0); })); });
}
Value w2163(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19277 = num(c.fn->held_()[3]); const Value R3_19280 = c.fn->held_()[4]; const Value lv_19298 = c.fn->held_()[5]; return Value(f2163(c[0], land_17111, n3_19274, f3_17114, i0_19277, R3_19280, lv_19298)); }
// tone 53649
Value w2202(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tones_17343 = c.fn->held_()[2]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19540 = c[0]; 
return ({ const Value t37205 = tones_17343; const Value t37206 = q2_19540; Value t37204 = element(t37205, t37206); if (!truthy(t37204)) { t37204 = ({ const Value t37207[] = {({ const Value t37208[] = {({ const Value t37209[] = {f2114(Value(0.0), ({ const Value t37210 = L2_17146->v; ({ const Value t37211[] = {({ const Value t37212[] = {q2_19540}; call(G.hex2_1311, undefined, t37212, uint32_t(1)); })}; invoke(t37210, NM(229), SITE(23875), t37211, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), G.BLACK6_1389, Value(0.06)}; call(G.mixc_1313, undefined, t37209, uint32_t(3)); }), ({ const Value t37213[] = {q2_19540}; call(G.hex2_1311, undefined, t37213, uint32_t(1)); }), Value((0.34 * num(get(L2_17146->v, NM(179), SITE(23876)))))}; call(G.mixc_1313, undefined, t37208, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t37207, uint32_t(1)); }); put(t37205, t37206, t37204); } t37204; });
}
// h4 54830
Value f2223(double n3_19672, Value i_19623, Box* j_19660) { Globals& G = *now_; 
return ({ const Value t37627[] = {get(i_19623, NM(72), SITE(24183)), j_19660->v, Value(n3_19672)}; call(G.hash_29, undefined, t37627, uint32_t(3)); });
}
// function 58144
Value w2299(const Call& c) { Globals& G = *now_; (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20160 = c[0]; 
return Value((((equal(get(q3_20160, NM(9), SITE(24785)), TX(159)) && less(get(q3_20160, NM(74), SITE(24786)), Value(90.0), 0)) && ((X_20153 + 14.0) > ({ Value t38528 = get(q3_20160, NM(81), SITE(24787)); (num(t38528) - num(element(({ const Value t38527 = ({ Value t38526 = G.WIDE3_1614; element(t38526, get(q3_20160, NM(140), SITE(24788))); }); truthy(t38527) ? t38527 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20153), ({ Value t38531 = get(q3_20160, NM(81), SITE(24789)); add(t38531, element(({ const Value t38530 = ({ Value t38529 = G.WIDE3_1614; element(t38529, get(q3_20160, NM(140), SITE(24790))); }); truthy(t38530) ? t38530 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// r 66602
Value f2513(Value n3_21702, double i_21689) { Globals& G = *now_; 
return ({ const Value t41880[] = {Value(i_21689), add(Value(8800.0), n3_21702)}; call(G.hash_29, undefined, t41880, uint32_t(2)); });
}
Value w2513(const Call& c) { (void)c; const double i_21689 = num(c.fn->held_()[0]); return Value(f2513(c[0], i_21689)); }
// stallRow 66694
Value f2527(Value K_21811, Value o_21812) { Globals& G = *now_; 
const Value t42023 = K_21811; needObject(t42023); Value world_21813 = get(t42023, NM(90), SITE(26930)); Value box10_21814 = get(t42023, NM(204), SITE(26931)); Value right_21815 = get(t42023, NM(264), SITE(26932)); Value PX_21816 = get(t42023, NM(260), SITE(26933)); Value around_21817 = get(t42023, NM(173), SITE(26934)); Value z_21818 = ({ const Value t42024 = get(o_21812, NM(74), SITE(26935)); truthy(t42024) ? t42024 : Value(47.0); }); double m3_21819 = ({ Value t42025 = get(K_21811, NM(154), SITE(26936)); (num(t42025) / num(add(z_21818, get(K_21811, NM(249), SITE(26937))))); }); Value G14_21820 = ({ const Value t42026 = get(o_21812, NM(398), SITE(26938)); truthy(t42026) ? t42026 : Value(5.4); }); Value sd_21821 = ({ const Value t42027 = get(o_21812, NM(72), SITE(26939)); truthy(t42027) ? t42027 : Value(2700.0); }); Value xl_21822 = ({ const Value t42028[] = {get(K_21811, NM(81), SITE(26940)), z_21818}; call(PX_21816, undefined, t42028, uint32_t(2)); }); double a2_21823 = (std::floor((({ Value t42029 = get(K_21811, NM(81), SITE(26941)); (num(t42029) - ((num(xl_21822) - num(get(box10_21814, NM(0), SITE(26942)))) / m3_21819)); }) / num(G14_21820))) - 1.0); double b_21824 = (std::ceil((num(({ Value t42030 = get(K_21811, NM(81), SITE(26943)); add(t42030, Value(((num(right_21815) - num(xl_21822)) / m3_21819))); })) / num(G14_21820))) + 1.0);
(void)({ const double t42031 = 0.9; set(get(K_21811, NM(99), SITE(26944)), NM(135), Value(t42031), SITE(26945)); t42031; });
(void)({ const Value t42032 = TX(70); set(get(K_21811, NM(99), SITE(26946)), NM(129), t42032, SITE(26947)); t42032; });
{ double i_21825 = a2_21823;
for (; (i_21825 <= b_21824); (i_21825 = (i_21825 + 1.0))) {
{
double X_21826 = (({ double t42035 = (i_21825 + 0.5); (t42035 + (0.24 * (num(({ const Value t42034[] = {get(world_21813, NM(72), SITE(26948)), sd_21821, Value(i_21825)}; call(G.hash_29, undefined, t42034, uint32_t(3)); })) - 0.5))); }) * num(G14_21820)); Value t_21827 = ({ const Value t42036 = around_21817; ({ const Value t42037[] = {Value(function(w2528, "", 1, {Value(X_21826)}, 2))}; invoke(t42036, NM(326), SITE(26949), t42037, uint32_t(1)); }); });
if (!truthy(t_21827)) {
continue;
}
Value kinds3_21828 = ({ const Value t42038 = o_21812; ({ const Value t42039[] = {({ Value t42042 = get(K_21811, NM(344), SITE(26950)); element(t42042, get(({ const Value t42040 = world_21813; ({ const Value t42041[] = {Value(X_21826)}; invoke(t42040, NM(64), SITE(26951), t42041, uint32_t(1)); }); }), NM(67), SITE(26952))); })}; invoke(t42038, NM(1510), SITE(26953), t42039, uint32_t(1)); }); });
if (!truthy(kinds3_21828)) {
continue;
}
Value crowd4_21829 = ({ const Value t42043[] = {({ const Value t42044[] = {get(world_21813, NM(72), SITE(26954)), add(sd_21821, Value(1.0)), Value((X_21826 / 210.0))}; call(G.noise_30, undefined, t42044, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t42043, uint32_t(3)); });
if (truthy(({ const bool t42056 = (({ Value t42051 = ({ const Value t42045[] = {get(world_21813, NM(72), SITE(26955)), add(sd_21821, Value(2.0)), Value(i_21825)}; call(G.hash_29, undefined, t42045, uint32_t(3)); }); less(t42051, Value(({ Value t42050 = ({ const Value t42046 = get(o_21812, NM(445), SITE(26956)); !t42046.none() ? t42046 : Value(0.86); }); (num(t42050) * num(({ Value t42049 = ({ const Value t42047 = get(o_21812, NM(1511), SITE(26957)); !t42047.none() ? t42047 : Value(0.22); }); add(t42049, Value(((1.0 - num(({ const Value t42048 = get(o_21812, NM(1511), SITE(26958)); !t42048.none() ? t42048 : Value(0.22); }))) * num(crowd4_21829)))); }))); })), 1); }) || !truthy(({ const Value t42052 = K_21811; ({ const Value t42053[] = {Value(X_21826), Value(((num(G14_21820) * 0.6) + 9.0))}; invoke(t42052, NM(269), SITE(26959), t42053, uint32_t(2)); }); }))); t42056 ? Value(t42056) : ({ const Value t42054 = around_21817; ({ const Value t42055[] = {Value(function(w2529, "", 1, {Value(X_21826), o_21812, G14_21820}, 2))}; invoke(t42054, NM(8), SITE(26960), t42055, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_21830 = lengthOf(kinds3_21828, SITE(26961)); double R3_21831 = std::floor((i_21825 / num(n3_21830))); double e_21832 = Jmod(num(add(Value(Jmod(i_21825, num(n3_21830))), n3_21830)), num(n3_21830)); double off3_21833 = double(i32((num(({ const Value t42057[] = {get(world_21813, NM(72), SITE(26962)), add(sd_21821, Value(3.0)), Value(R3_21831)}; call(G.hash_29, undefined, t42057, uint32_t(3)); })) * num(n3_21830))) | i32(0.0)); Value step3_21834 = ({ const Value t42058 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t42059[] = {Value(function(w2530, "", 1, {n3_21830}, 2))}; invoke(t42058, NM(326), SITE(26963), t42059, uint32_t(1)); }); }); Value name_21835 = element(kinds3_21828, Jmod(((e_21832 * num(step3_21834)) + off3_21833), num(n3_21830))); Value S37_21836 = ({ double t42060 = double(i32(num(add(Value((i_21825 * 7.0)), sd_21821))) & i32(65535.0)); f2511(K_21811, Value(X_21826), z_21818, t42060, made(SHAPE(421), {get(o_21812, NM(96), SITE(26964)), get(o_21812, NM(356), SITE(26965))})); });
(void)({ const Value t42061 = get(o_21812, NM(271), SITE(26966)); const Value t42062 = element(t42061, name_21835); ({ const Value t42063[] = {S37_21836}; call(t42062, t42061, t42063, uint32_t(1)); }); });
if (less(({ const Value t42064 = S37_21836; ({ const Value t42065[] = {Value(77.0)}; invoke(t42064, NM(97), SITE(26967), t42065, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t42066 = S37_21836; ({ const Value t42067[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t42066, NM(1509), SITE(26968), t42067, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// crop 67344
Value f2549(Value d_21920, Value high4_21921) { if (missing(high4_21921)) high4_21921 = Value(0.0); 
(void)(d_21920 = Value(Jmod((Jmod(num(d_21920), 365.0) + 365.0), 365.0)));
Value l_21922 = (truthy(high4_21921) ? listed({listed({Value(142.0), Value(172.0), TX(44)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1840)})}) : listed({listed({Value(12.0), Value(28.0), TX(44)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1840)}), listed({Value(152.0), Value(166.0), TX(44)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1840)}), listed({Value(318.0), Value(365.0), TX(44)})}));
for (Walk t42285(l_21922); t42285.next();) { const Value t42286 = listOf(t42285.now()); Value a2_21923 = element(t42286, 0.0); Value b_21924 = element(t42286, 1.0); Value k_21925 = element(t42286, 2.0);
if ((less(d_21920, a2_21923, 3) && less(d_21920, b_21924, 0))) {
return listed({k_21925, Value(({ double t42287 = (num(d_21920) - num(a2_21923)); (t42287 / (num(b_21924) - num(a2_21923))); }))});
}
}
return listed({TX(1841), Value(0.5)});
}
// r 69486
Value f2616(double n3_22491, double id_22482) { Globals& G = *now_; 
return ({ const Value t43561[] = {Value(id_22482), Value(n3_22491), Value(91.0)}; call(G.hash_29, undefined, t43561, uint32_t(3)); });
}
// tiled 70203
Value f2656(Value K_22857, Value P14_22858, double a2_22859, double w_22860, double y_22861, double h4_22862, double over__22863, Value col_22864, bool big3_22865) { Globals& G = *now_; 
(void)({ const Value t44257 = P14_22858; ({ const Value t44258[] = {listed({listed({Value((a2_22859 - over__22863)), Value(y_22861)}), listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) + over__22863)), Value(y_22861)})}), col_22864}; invoke(t44257, NM(203), SITE(28272), t44258, uint32_t(2)); }); });
if (!big3_22865) {
return undefined;
}
Value l_22866 = Value(array());
{ double e_22867 = 1.0;
for (; (e_22867 < 15.0); (e_22867 = (e_22867 + 1.0))) {
{
double u_22868 = (e_22867 / 15.0);
(void)({ const Value t44260 = l_22866; ({ const Value t44261[] = {listed({listed({({ const Value t44262[] = {Value((a2_22859 - over__22863)), Value(((a2_22859 + w_22860) + over__22863)), Value(u_22868)}; call(G.mix_26, undefined, t44262, uint32_t(3)); }), Value(y_22861)}), listed({({ const Value t44263[] = {Value((a2_22859 + 0.25)), Value(((a2_22859 + w_22860) - 0.25)), Value(u_22868)}; call(G.mix_26, undefined, t44263, uint32_t(3)); }), Value((y_22861 + h4_22862))})})}; invoke(t44260, NM(5), SITE(28273), t44261, uint32_t(1)); }); });
}
} }
(void)({ const Value t44264 = P14_22858; ({ const Value t44265[] = {l_22866, ({ const Value t44266[] = {K_22857, Value(0.15)}; call(G.shade5_1987, undefined, t44266, uint32_t(2)); }), Value(0.6)}; invoke(t44264, NM(205), SITE(28274), t44265, uint32_t(3)); }); });
(void)({ const Value t44267 = P14_22858; ({ const Value t44268[] = {listed({listed({listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))})})}), ({ const Value t44269[] = {K_22857, Value(0.35)}; call(G.shade5_1987, undefined, t44269, uint32_t(2)); }), Value(1.3)}; invoke(t44267, NM(205), SITE(28275), t44268, uint32_t(3)); }); });
return undefined;
}
// function 81625
Value w2854(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(30671)), nullptr, uint32_t(0));
}
// paint 84927
Value w3080(const Call& c) { (void)c;     Value q2_26136 = c[0]; 
return q2_26136;
}
// mast2 86985
Value f3169(Value K_26862, Value B8_26863, Value P14_26864, Value x_26865) { 
Value m3_26866 = get(B8_26863, NM(191), SITE(33602)); Value t_26867 = get(K_26862, NM(94), SITE(33603));
(void)({ const Value t53312 = B8_26863; ({ const Value t53313[] = {listed({listed({listed({x_26865, Value(4.3)}), listed({x_26865, Value(7.2)})}), listed({listed({Value((num(x_26865) - 0.5)), Value(5.9)}), listed({add(x_26865, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_26865) - 0.34)), Value(6.5)}), listed({add(x_26865, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_26866)))), Value(1.0), ({ const Value t53314[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26864, undefined, t53314, uint32_t(1)); })}; invoke(t53312, NM(205), SITE(33604), t53313, uint32_t(4)); }); });
(void)({ const Value t53315 = B8_26863; ({ const Value t53316[] = {listed({listed({add(x_26865, Value(0.1)), Value(4.84)}), listed({add(x_26865, Value(0.52)), Value(5.3)}), listed({add(x_26865, Value(0.46)), Value(4.72)})}), ({ const Value t53317[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26864, undefined, t53317, uint32_t(1)); })}; invoke(t53315, NM(242), SITE(33605), t53316, uint32_t(2)); }); });
(void)({ const Value t53318 = B8_26863; ({ const Value t53319[] = {listed({listed({listed({add(x_26865, Value(0.3)), Value(5.02)}), listed({add(x_26865, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t53318, NM(205), SITE(33606), t53319, uint32_t(3)); }); });
(void)({ const Value t53320 = B8_26863; ({ const Value t53321[] = {Value((num(x_26865) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t53322[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_26864, undefined, t53322, uint32_t(1)); })}; invoke(t53320, NM(227), SITE(33607), t53321, uint32_t(5)); }); });
double on13_26868 = (0.5 + (0.5 * std::sin((num(t_26867) * 2.2))));
(void)({ Value t53326 = get(K_26862, NM(99), SITE(33609)); ({ const Value t53325 = ({ const Value t53323 = K_26862; ({ const Value t53324[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_26868) * on13_26868)))}; invoke(t53323, NM(188), SITE(33608), t53324, uint32_t(2)); }); }); set(t53326, NM(49), t53325, SITE(33610)); t53325; }); });
(void)({ const Value t53327 = get(K_26862, NM(99), SITE(33611)); ({ const Value t53328[] = {Value((({ Value t53331 = ({ const Value t53329 = B8_26863; ({ const Value t53330[] = {x_26865}; invoke(t53329, NM(76), SITE(33612), t53330, uint32_t(1)); }); }); (num(t53331) - (0.05 * num(m3_26866))); }) - 0.6)), ({ const Value t53332 = B8_26863; ({ const Value t53333[] = {Value(7.32), x_26865}; invoke(t53332, NM(198), SITE(33613), t53333, uint32_t(2)); }); }), Value(((0.1 * num(m3_26866)) + 1.2)), Value(((0.1 * num(m3_26866)) + 1.2))}; invoke(t53327, NM(235), SITE(33614), t53328, uint32_t(4)); }); });
return undefined;
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1], c[2], c[3])); }
// function 87094
Value w3175(const Call& c) { (void)c;     Value v_26916 = c[0]; 
return Value((num(v_26916) * 0.62));
}
// Hs 87342
double f3197(double u_27113, Value R3_27101, Value h4_27107) { 
return (((num(R3_27101) * num(h4_27107)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27113 * u_27113)))));
}
// function 87916
Value w3213(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]);  Value q2_27216 = c[0]; 
return Value(((equal(get(q2_27216, NM(9), SITE(34083)), TX(97)) && less(Value(X_27211), add(get(q2_27216, NM(81), SITE(34084)), Value(50.0)), 1)) && (X_27211 < (num(get(q2_27216, NM(82), SITE(34085))) - 90.0))));
}
// function 89313
Value w3276(const Call& c) { (void)c;     Value q2_27700 = c[0]; 
return Value((truthy(get(q2_27700, NM(434), SITE(34673))) ? 1.0 : 0.0));
}
// function 89513
Value w3289(const Call& c) { (void)c;     Value __27859 = c[0]; Value i_27860 = c[1]; 
return Value(Jmod(num(i_27860), 2.0));
}
// function 89703
Value w3310(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const Value w_27984 = c.fn->held_()[1]; const double n3_27996 = num(c.fn->held_()[2]); const double g_27993 = num(c.fn->held_()[3]); const double top2_27994 = num(c.fn->held_()[4]);  Value __28005 = c[0]; Value k_28006 = c[1]; 
return listed({listed({({ Value t55795 = add(a2_27983, Value(0.1)); add(t55795, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(g_27993)}), listed({({ Value t55796 = add(a2_27983, Value(0.1)); add(t55796, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(top2_27994)})});
}
// r 89869
Value f3326(double n3_28098, Value s2_28087) { Globals& G = *now_; 
return ({ const Value t56081[] = {s2_28087, Value(n3_28098), Value(39.0)}; call(G.hash_29, undefined, t56081, uint32_t(3)); });
}
// has8 90320
Value w3375(const Call& c) { (void)c;   const Value l_28451 = c.fn->held_()[0];  Value q2_28454 = restArgs(c, 0); 
return ({ const Value t56966 = l_28451; ({ const Value t56967[] = {Value(function(w3376, "", 1, {q2_28454}, 2))}; invoke(t56966, NM(8), SITE(35638), t56967, uint32_t(1)); }); });
}
// function 90320
Value w3376(const Call& c) { (void)c;   const Value q2_28454 = c.fn->held_()[0];  Value e_28455 = c[0]; 
return ({ const Value t56968 = q2_28454; ({ const Value t56969[] = {e_28455}; invoke(t56968, NM(241), SITE(35639), t56969, uint32_t(1)); }); });
}
// tunnelmouth 90907
Value f3420(Value K_28750, Value i_28751, Value T4_28752) { Globals& G = *now_; 
Value P14_28753 = ({ const Value t57850[] = {K_28750, T4_28752}; call(G.at6_2743, undefined, t57850, uint32_t(2)); }); Value f3_28754 = ({ const Value t57851[] = {K_28750}; call(G.near6_1913, undefined, t57851, uint32_t(1)); }); const Value t57852 = K_28750; needObject(t57852); Value L2_28755 = get(t57852, NM(190), SITE(36039)); Value n3_28756 = ({ const Value t57853[] = {K_28750}; call(G.eve3_2639, undefined, t57853, uint32_t(1)); });
(void)({ const Value t57854 = P14_28753; ({ const Value t57855[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t57856 = K_28750; ({ const Value t57857[] = {({ const Value t57858 = K_28750; ({ const Value t57859[] = {({ const Value t57860 = K_28750; ({ const Value t57861[] = {({ const Value t57862 = L2_28755; ({ const Value t57863[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t57862, NM(229), SITE(36040), t57863, uint32_t(1)); }); }), get(L2_28755, NM(238), SITE(36041)), Value(0.3)}; invoke(t57860, NM(189), SITE(36042), t57861, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_28756)))}; invoke(t57858, NM(189), SITE(36043), t57859, uint32_t(3)); }); }), Value(0.9)}; invoke(t57856, NM(188), SITE(36044), t57857, uint32_t(2)); }); })}; invoke(t57854, NM(204), SITE(36045), t57855, uint32_t(5)); }); });
(void)({ const Value t57864 = P14_28753; ({ const Value t57865[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t57866 = K_28750; ({ const Value t57867[] = {({ const Value t57868 = K_28750; ({ const Value t57869[] = {({ const Value t57870 = L2_28755; ({ const Value t57871[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t57870, NM(229), SITE(36046), t57871, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_28756))))}; invoke(t57868, NM(189), SITE(36047), t57869, uint32_t(3)); }); })}; invoke(t57866, NM(188), SITE(36048), t57867, uint32_t(1)); }); })}; invoke(t57864, NM(204), SITE(36049), t57865, uint32_t(5)); }); });
(void)({ const Value t57872 = P14_28753; ({ const Value t57873[] = {({ const Value t57874 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t57875[] = {Value(function(w3421, "", 1, {}, 2))}; invoke(t57874, NM(41), SITE(36050), t57875, uint32_t(1)); }); }), ({ const Value t57876[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_28754, undefined, t57876, uint32_t(1)); }), Value(1.0)}; invoke(t57872, NM(205), SITE(36051), t57873, uint32_t(3)); }); });
(void)({ const Value t57877 = P14_28753; ({ const Value t57878[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t57879[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_28754, undefined, t57879, uint32_t(1)); })}; invoke(t57877, NM(204), SITE(36052), t57878, uint32_t(5)); }); });
(void)({ const Value t57880[] = {K_28750, P14_28753, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2161), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate2_2645, undefined, t57880, uint32_t(9)); });
(void)({ const Value t57881[] = {K_28750, P14_28753, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2162), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2749, undefined, t57881, uint32_t(8)); });
Value t_28757 = ({ const Value t57882[] = {K_28750}; call(G.hourOf_2628, undefined, t57882, uint32_t(1)); });
if ((less(t_28757, Value(5.5), 1) || less(t_28757, Value(0.5), 0))) {
{ double e_28759 = 0.0;
for (; (e_28759 < 3.0); (e_28759 = (e_28759 + 1.0))) {
(void)({ const Value t57884[] = {K_28750, add(get(i_28751, NM(81), SITE(36053)), Value(3.0)), Value((num(get(i_28751, NM(74), SITE(36054))) - 0.5)), Value(({ double t57885 = (num(get(i_28751, NM(72), SITE(36055))) * 5.0); (t57885 + e_28759); })), Value(26.0), Value(1.2)}; call(G.goes_2747, undefined, t57884, uint32_t(6)); });
} }
}
(void)({ const Value t57886[] = {K_28750, P14_28753, Value((-8.0)), Value(6.5), TX(2103), ({ const Value t57887[] = {get(i_28751, NM(72), SITE(36056)), Value(6.0)}; call(G.mod2_2693, undefined, t57887, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57886, uint32_t(6)); });
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2])); }
// function 95949
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double S03_29609 = num(c.fn->held_()[0]); const Value S110_29610 = c.fn->held_()[1]; const Value P14_29607 = c.fn->held_()[2]; const double step3_29613 = num(c.fn->held_()[3]); const Value at11_29608 = c.fn->held_()[4];  Value q2_29681 = c[0]; 
return ((less(element(q2_29681, 0.0), Value((S03_29609 - 0.000001)), 3) && ({ Value t60021 = element(q2_29681, 0.0); less(t60021, add(S110_29610, Value(0.000001)), 2); })) ? ({ Value t60020 = ({ const Value t60018[] = {Value(S03_29609), ({ const Value t60019[] = {S110_29610, element(q2_29681, 0.0)}; call(G.min10_2909, undefined, t60019, uint32_t(2)); })}; call(G.max10_2910, undefined, t60018, uint32_t(2)); }); f3532(t60020, element(q2_29681, 1.0), P14_29607, S03_29609, step3_29613, at11_29608); }) : null);
}
// topAt2 97764
Value f3568(double x_29956, Value l_29930) { Globals& G = *now_; 
Value y_29957 = Value(0.0); Value s2_29958 = null;
for (Walk t60697(l_29930); t60697.next();) { Value q2_29959 = t60697.now();
{
if (((x_29956 < (num(get(q2_29959, NM(297), SITE(37612))) - 0.05)) || less(Value(x_29956), add(get(q2_29959, NM(597), SITE(37613)), Value(0.05)), 1))) {
continue;
}
Value a2_29960 = ({ const Value t60698[] = {get(q2_29959, NM(571), SITE(37614)), Value(0.0)}; call(G.span5_2980, undefined, t60698, uint32_t(2)); }); Value t_29961 = (truthy(({ const Value t60700 = ({ const Value t60699 = get(q2_29959, NM(209), SITE(37618)); !truthy(t60699) ? t60699 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37619)), NM(297), SITE(37620)), 1)); }); !truthy(t60700) ? t60700 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37621)), NM(597), SITE(37622)), 0)); })) ? get(get(q2_29959, NM(209), SITE(37615)), NM(599), SITE(37616)) : get(q2_29959, NM(599), SITE(37617)));
(void)({ a2_29960; undefined; });
if (less(t_29961, y_29957, 1)) {
{
(void)(y_29957 = t_29961);
(void)(s2_29958 = q2_29959);
}
}
}
}
return listed({y_29957, s2_29958});
}
// function 98335
Value w3640(const Call& c) { (void)c;     Value q2_30337 = c[0]; 
return get(q2_30337, NM(32), SITE(38327));
}
// sheet 98742
Value w3708(const Call& c) { (void)c;   const Value f3_30624 = c.fn->held_()[0]; const Value lots_30652 = c.fn->held_()[1]; const Value out7_30620 = c.fn->held_()[2]; const Value X_30643 = c.fn->held_()[3]; const Value ex_30649 = c.fn->held_()[4]; const Value eb_30650 = c.fn->held_()[5]; const Value Z5_30644 = c.fn->held_()[6]; const Value swim2_30623 = c.fn->held_()[7]; const Value i_30619 = c.fn->held_()[8]; const double lat2_30641 = num(c.fn->held_()[9]); const Value sc_30618 = c.fn->held_()[10]; const Value sg_30626 = c.fn->held_()[11]; const double cs2_30635 = num(c.fn->held_()[12]); const double sn_30636 = num(c.fn->held_()[13]);  Value x_30699 = c[0]; Value b_30700 = c[1]; Value low9_30701 = c[2]; 
Value q3_30702 = f3704(x_30699, b_30700, X_30643, ex_30649, eb_30650, Z5_30644);
Value y_30703 = Value(0.0);
if (truthy(low9_30701)) {
(void)(y_30703 = f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636));
} else {
{
Value s2_30704 = null;
for (Walk t61942(get(f3_30624, NM(156), SITE(38764))); t61942.next();) { Value e_30705 = t61942.now();
if (((less(x_30699, Value((num(get(e_30705, NM(297), SITE(38765))) - 1.0)), 1) && less(x_30699, add(get(e_30705, NM(597), SITE(38766)), Value(1.0)), 0)) && !truthy(({ const Value t61944 = s2_30704; !truthy(t61944) ? t61944 : Value(({ Value t61943 = get(s2_30704, NM(599), SITE(38767)); less(t61943, get(e_30705, NM(599), SITE(38768)), 1); })); })))) {
(void)(s2_30704 = e_30705);
}
}
(void)(y_30703 = ({ const Value t61951 = ({ const Value t61950 = s2_30704; !truthy(t61950) ? t61950 : ({ Value t61946; t61946 = ({ const Value t61949 = ({ const Value t61947 = lots_30652; ({ const Value t61948[] = {get(s2_30704, NM(1654), SITE(38769))}; invoke(t61947, NM(147), SITE(38770), t61948, uint32_t(1)); }); }); if (t61949.none()) goto L61945; element(t61949, 2.0); }); L61945: t61946; }); }); truthy(t61951) ? t61951 : f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); }));
}
}
return listed({element(q3_30702, 0.0), Value(({ Value t61952 = y_30703; (num(t61952) - num(get(out7_30620, NM(33), SITE(38771)))); })), element(q3_30702, 1.0)});
}
// rise 98774
Value f3717(Value x_30757, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
(void)(x_30757 = Value((Jround((num(x_30757) * 2.0)) / 2.0)));
Value v_30758 = ({ const Value t61985 = lots_30741; ({ const Value t61986[] = {x_30757}; invoke(t61985, NM(147), SITE(38807), t61986, uint32_t(1)); }); });
if (({ Value t61987 = v_30758; equal(t61987, ({ 0.0; undefined; })); })) {
{
Value a2_30759 = f3716(x_30757, 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
(void)({ const Value t61988 = lots_30741; ({ const Value t61989[] = {x_30757, (v_30758 = listed({Value((num(a2_30759) - num(({ const Value t61990[] = {x_30757}; call(drawn_30733, undefined, t61990, uint32_t(1)); })))), Value(std::fabs(({ Value t61991 = f3716(add(x_30757, Value(5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729); (num(t61991) - num(f3716(Value((num(x_30757) - 5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729))); })))}))}; invoke(t61988, NM(150), SITE(38808), t61989, uint32_t(2)); }); });
}
}
return v_30758;
}
// meet 99600
Value f3763(Value w_31065, Value m3_31066) { 
Value o_31067 = ({ const Value t62482 = global(NM(2), SITE(39123)); ({ const Value t62483[] = {w_31065}; invoke(t62482, NM(1454), SITE(39124), t62483, uint32_t(1)); }); }); Value H0_31068 = ({ const Value t62484 = w_31065; ({ const Value t62485[] = {get(m3_31066, NM(81), SITE(39125))}; invoke(t62484, NM(338), SITE(39126), t62485, uint32_t(1)); }); }); Value a0_31069 = ({ const Value t62486 = w_31065; ({ const Value t62487[] = {get(m3_31066, NM(81), SITE(39127))}; invoke(t62486, NM(384), SITE(39128), t62487, uint32_t(1)); }); }); Value height_31071 = Value(function(w3765, "height", 1, {H0_31068, w_31065, m3_31066}, 2));
return ({ const Value t62488 = global(NM(2), SITE(39129)); ({ const Value t62489[] = {o_31067, made(SHAPE(567), {m3_31066, a0_31069, height_31071, Value(function(w3766, "heading", 0, {a0_31069}, 2)), Value(function(w3767, "across", 0, {}, 2)), Value(function(w3768, "z", 2, {}, 2)), Value(function(w3769, "lanes", 0, {}, 2)), Value(function(w3770, "lanesEach", 0, {}, 2)), Value(function(w3771, "blind", 0, {}, 2)), Value(function(w3772, "made", 0, {}, 2)), Value(function(w3773, "wires", 0, {}, 2)), Value(function(w3774, "list", 3, {w_31065}, 2)), null, null, Value(function(w3775, "at", 2, {w_31065, height_31071, a0_31069, H0_31068, m3_31066}, 0))})}; invoke(t62488, NM(400), SITE(39130), t62489, uint32_t(2)); }); });
}
Value w3763(const Call& c) { (void)c;  return Value(f3763(c[0], c[1])); }
// fine 102040
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const double H5_31699 = num(c.fn->held_()[2]); const Value top2_31702 = c.fn->held_()[3]; const Value d_31700 = c.fn->held_()[4];  Value x_31723 = c[0]; 
Value v_31724 = ({ const Value t63452[] = {Value(((num(x_31723) * k_31697) + 4.0)), Value(4.0), Value((W6_31698 - 6.0))}; call(G.clamp_25, undefined, t63452, uint32_t(3)); }); double i_31725 = std::floor(num(v_31724));
return ({ const Value t63453[] = {f3879(i_31725, H5_31699, top2_31702, k_31697, d_31700, W6_31698), f3879((i_31725 + 1.0), H5_31699, top2_31702, k_31697, d_31700, W6_31698), Value((num(v_31724) - i_31725))}; call(G.mix_26, undefined, t63453, uint32_t(3)); });
}
// top2 102662
double f4014(Value m4_32494, Value len_31766, Value Ol_31774) { 
return (num(f3902(Value((num(len_31766) - num(m4_32494))), Ol_31774, len_31766)) / 100.0);
}
// line6 107722
Value f4092(Value p_32838, Value shut3_32839) { Globals& G = *now_; 
Value n3_32840 = lengthOf(p_32838, SITE(40709));

Value o_32844 = glue({TX(2295), ({ const Value t65742[] = {get(element(p_32838, 0.0), NM(0), SITE(40710))}; call(G.n2_3289, undefined, t65742, uint32_t(1)); }), TX(25), ({ const Value t65743[] = {get(element(p_32838, 0.0), NM(33), SITE(40711))}; call(G.n2_3289, undefined, t65743, uint32_t(1)); })});
{ double i_32857 = 0.0;
for (; ({ double t65745 = i_32857; less(Value(t65745), (truthy(shut3_32839) ? n3_32840 : Value((num(n3_32840) - 1.0))), 0); }); (i_32857 = (i_32857 + 1.0))) {
{
Value a2_32858 = f4093(i_32857, shut3_32839, p_32838, n3_32840); Value b_32859 = f4093((i_32857 + 1.0), shut3_32839, p_32838, n3_32840); double l_32860 = (f4094(a2_32858, b_32859) / 3.0); Value g_32861 = f4095(i_32857, undefined, shut3_32839, p_32838, n3_32840); Value h4_32862 = f4095((i_32857 + 1.0), undefined, shut3_32839, p_32838, n3_32840);
(void)(o_32844 = ({ Value t65766 = o_32844; add(t65766, ((!truthy(g_32861) && !truthy(h4_32862)) ? glue({TX(2296), ({ const Value t65746[] = {get(b_32859, NM(0), SITE(40712))}; call(G.n2_3289, undefined, t65746, uint32_t(1)); }), TX(25), ({ const Value t65747[] = {get(b_32859, NM(33), SITE(40713))}; call(G.n2_3289, undefined, t65747, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t65748[] = {(truthy(g_32861) ? ({ Value t65749 = get(a2_32858, NM(0), SITE(40714)); add(t65749, Value((num(element(g_32861, 0.0)) * l_32860))); }) : ({ Value t65751 = get(a2_32858, NM(0), SITE(40715)); add(t65751, Value((({ Value t65750 = get(b_32859, NM(0), SITE(40716)); (num(t65750) - num(get(a2_32858, NM(0), SITE(40717)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65748, uint32_t(1)); }), TX(25), ({ const Value t65752[] = {(truthy(g_32861) ? ({ Value t65753 = get(a2_32858, NM(33), SITE(40718)); add(t65753, Value((num(element(g_32861, 1.0)) * l_32860))); }) : ({ Value t65755 = get(a2_32858, NM(33), SITE(40719)); add(t65755, Value((({ Value t65754 = get(b_32859, NM(33), SITE(40720)); (num(t65754) - num(get(a2_32858, NM(33), SITE(40721)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65752, uint32_t(1)); }), TX(183), ({ const Value t65756[] = {Value((truthy(h4_32862) ? ({ Value t65757 = get(b_32859, NM(0), SITE(40722)); (num(t65757) - (num(element(h4_32862, 0.0)) * l_32860)); }) : ({ Value t65759 = get(b_32859, NM(0), SITE(40723)); (num(t65759) - (({ Value t65758 = get(b_32859, NM(0), SITE(40724)); (num(t65758) - num(get(a2_32858, NM(0), SITE(40725)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65756, uint32_t(1)); }), TX(25), ({ const Value t65760[] = {Value((truthy(h4_32862) ? ({ Value t65761 = get(b_32859, NM(33), SITE(40726)); (num(t65761) - (num(element(h4_32862, 1.0)) * l_32860)); }) : ({ Value t65763 = get(b_32859, NM(33), SITE(40727)); (num(t65763) - (({ Value t65762 = get(b_32859, NM(33), SITE(40728)); (num(t65762) - num(get(a2_32858, NM(33), SITE(40729)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65760, uint32_t(1)); }), TX(183), ({ const Value t65764[] = {get(b_32859, NM(0), SITE(40730))}; call(G.n2_3289, undefined, t65764, uint32_t(1)); }), TX(25), ({ const Value t65765[] = {get(b_32859, NM(33), SITE(40731))}; call(G.n2_3289, undefined, t65765, uint32_t(1)); })}))); }));
}
} }
return ({ Value t65767 = o_32844; add(t65767, (truthy(shut3_32839) ? TX(2297) : TX(26))); });
}
// starSide 127024
Value f4149(Value p_33220, Value s2_33221) { Globals& G = *now_; if (missing(s2_33221)) s2_33221 = Value(object()); 
Value hot3_33222 = ({ const Value t66483 = get(s2_33221, NM(1735), SITE(41165)); truthy(t66483) ? t66483 : Value(0.0); });
(void)({ const Value t66484 = p_33220; ({ const Value t66485[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(2446), G.INK6_3773, Value(0.06)}; invoke(t66484, NM(97), SITE(41166), t66485, uint32_t(7)); }); });
(void)({ const Value t66486 = p_33220; ({ const Value t66487[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(2403), G.INK6_3773, Value(0.02)}; invoke(t66486, NM(97), SITE(41167), t66487, uint32_t(7)); }); });
(void)({ const Value t66488 = p_33220; ({ const Value t66489[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(2437), Value(0.075)}; invoke(t66488, NM(215), SITE(41168), t66489, uint32_t(3)); }); });
for (Walk t66490(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t66490.next();) { Value a2_33237 = t66490.now();
if ((less(a2_33237, Value(8.0), 0) || equal(a2_33237, Value(8.0)))) {
(void)f4150(((num(a2_33237) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
}
for (Walk t66491(listed({Value(4.0), Value(3.0)})); t66491.next();) { Value a2_33238 = t66491.now();
(void)f4150(((num(a2_33238) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
for (Walk t66492(listed({Value(2.0)})); t66492.next();) { Value a2_33239 = t66492.now();
(void)f4150(((num(a2_33239) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
(void)({ const Value t66493 = p_33220; ({ const Value t66494[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t66495 = p_33220; ({ const Value t66496[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(2430)}), listed({Value(0.6), TX(2424)}), listed({Value(1.0), TX(2393)})}; invoke(t66495, NM(192), SITE(41169), t66496, uint32_t(7)); }); })}; invoke(t66493, NM(571), SITE(41170), t66494, uint32_t(2)); }); });
(void)({ const Value t66497 = p_33220; ({ const Value t66498[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK6_3773, Value(0.006)}; invoke(t66497, NM(156), SITE(41171), t66498, uint32_t(3)); }); });
(void)({ const Value t66499 = p_33220; ({ const Value t66500[] = {Value(0.46), Value(0.0), Value(function(w4152, "", 1, {}, 2)), Value((-0.12))}; invoke(t66499, NM(404), SITE(41172), t66500, uint32_t(4)); }); });
if (!equal(get(s2_33221, NM(1634), SITE(41173)), Value(0.0))) {
{
(void)({ const Value t66501 = p_33220; ({ const Value t66502[] = {Value((-0.02)), Value((-0.54)), Value(function(w4153, "", 1, {hot3_33222}, 2))}; invoke(t66501, NM(404), SITE(41174), t66502, uint32_t(3)); }); });
if (less(hot3_33222, Value(0.5), 0)) {
(void)({ const Value t66503 = p_33220; ({ const Value t66504[] = {Value(0.1), Value((-0.4)), Value(function(w4154, "", 1, {}, 2)), Value((-0.75))}; invoke(t66503, NM(404), SITE(41175), t66504, uint32_t(4)); }); });
} else {
(void)({ const Value t66505 = p_33220; ({ const Value t66506[] = {Value(0.1), Value((-0.4)), Value(function(w4155, "", 1, {}, 2)), Value(0.0)}; invoke(t66505, NM(404), SITE(41176), t66506, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w4149(const Call& c) { (void)c;  return Value(f4149(c[0], c[1])); }
// wonder 139508
Value f4291(Value s2_34062, Value c2_34063, Box* stamp3_33836, Box* ours3_33847, Value K_33823, Box* ch2_33843) { Globals& G = *now_; 
Value D9_34064 = ({ Value t68248 = G.DOOMED_162; element(t68248, get(c2_34063, NM(1818), SITE(42506))); }); bool dead2_34065 = (less(get(c2_34063, NM(1780), SITE(42507)), Value(0.0), 2) || less(get(c2_34063, NM(1800), SITE(42508)), Value(0.0), 2)); Value off3_34066 = (({ Value t68250 = get(c2_34063, NM(892), SITE(42509)); less(t68250, ({ const Value t68249[] = {s2_34062}; call(stamp3_33836->v, undefined, t68249, uint32_t(1)); }), 1); }) ? TX(2711) : (dead2_34065 ? TX(2712) : TX(26)));
return made(SHAPE(645), {TX(178), ({ const Value t68251[] = {get(c2_34063, NM(78), SITE(42510))}; call(ours3_33847->v, undefined, t68251, uint32_t(1)); }), get(c2_34063, NM(78), SITE(42511)), ({ const Value t68252 = K_33823; ({ const Value t68253[] = {c2_34063}; invoke(t68252, NM(1848), SITE(42512), t68253, uint32_t(1)); }); }), listed({TX(2713)}), (dead2_34065 ? glue({get(D9_34064, NM(1820), SITE(42513)), TX(2714)}) : (truthy(off3_34066) ? TX(2715) : get(D9_34064, NM(907), SITE(42514)))), (truthy(({ const bool t68256 = dead2_34065; t68256 ? Value(t68256) : off3_34066; })) ? null : ({ const Value t68254 = K_33823; ({ const Value t68255[] = {s2_34062, c2_34063}; invoke(t68254, NM(1858), SITE(42515), t68255, uint32_t(2)); }); })), (truthy(({ const bool t68257 = dead2_34065; t68257 ? Value(t68257) : off3_34066; })) ? null : get(c2_34063, NM(1), SITE(42516))), get(D9_34064, NM(1859), SITE(42517)), listed({listed({TX(2716), ((dead2_34065 && less(get(c2_34063, NM(1780), SITE(42518)), Value(0.0), 2)) ? TX(2717) : TX(2718))}), listed({TX(2719), (less(get(c2_34063, NM(1800), SITE(42519)), Value(0.0), 2) ? TX(2720) : TX(2721))}), listed({TX(2722), TX(189)})}), listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2723), listed({TX(2607), get(c2_34063, NM(1), SITE(42520))}), TX(2724), off3_34066}), ({ const Value t68258[] = {TX(2725), listed({TX(2553), get(c2_34063, NM(1), SITE(42521))}), made(SHAPE(646), {Value(200.0), Value(1.0), off3_34066})}; call(ch2_33843->v, undefined, t68258, uint32_t(3)); }), ({ const Value t68259[] = {TX(2726), listed({TX(2727), get(c2_34063, NM(1), SITE(42522))}), made(SHAPE(644), {TX(2728), off3_34066})}; call(ch2_33843->v, undefined, t68259, uint32_t(3)); })})}), made(SHAPE(634), {TX(2729), TX(2730), Value(array())})})});
}
Value w4291(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_33823 = c.fn->held_()[2]; Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4291(c[0], c[1], stamp3_33836, ours3_33847, K_33823, ch2_33843)); }
// function 142219
Value w4556(const Call& c) { Globals& G = *now_; (void)c;     Value n3_34923 = c[0]; 
return (equal(n3_34923, TX(2701)) ? n3_34923 : add(TX(3065), ({ const Value t71404[] = {Value(23.0)}; call(G.carName_4149, undefined, t71404, uint32_t(1)); })));
}
// function 143216
Value w4635(const Call& c) { (void)c;     Value p2_35213 = c[0]; 
(void)({ const Value t72150 = p2_35213; ({ const Value t72151[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3544)}; invoke(t72150, NM(97), SITE(46058), t72151, uint32_t(5)); }); });
for (Walk t72152(listed({Value(0.12), Value(1.1)})); t72152.next();) { Value a2_35214 = t72152.now();
(void)({ const Value t72153 = p2_35213; ({ const Value t72154[] = {listed({listed({a2_35214, Value(0.0)}), listed({a2_35214, Value((-0.16))}), listed({add(a2_35214, Value(0.001)), Value(0.0)})}), TX(2404), Value(0.02)}; invoke(t72153, NM(156), SITE(46059), t72154, uint32_t(3)); }); });
}
return undefined;
}
// lift3 143703
Value f4676(Value p_35313, Value G14_35314, Value up6_35315, Value near11_35316) { Globals& G = *now_; 
double top2_35317 = Jmax(0.06, (num(add(up6_35315, get(G14_35314, NM(503), SITE(46211)))) - 0.13)); double a2_35318 = (truthy(near11_35316) ? 0.0 : 0.05); Value c2_35319 = (truthy(near11_35316) ? TX(3599) : TX(1526)); double y_35320 = (truthy(near11_35316) ? 0.0 : 0.02);
(void)({ const Value t72389 = p_35313; ({ const Value t72390[] = {Value((num(get(G14_35314, NM(99), SITE(46212))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(2404), Value(1.0)}; invoke(t72389, NM(97), SITE(46213), t72390, uint32_t(6)); }); });
if (less(up6_35315, Value(0.02), 1)) {
(void)({ const Value t72391 = p_35313; ({ const Value t72392[] = {Value(((num(get(G14_35314, NM(99), SITE(46214))) - 0.065) + a2_35318)), Value(y_35320), Value(0.13), Value((top2_35317 - 0.05)), ({ const Value t72393 = p_35313; ({ const Value t72394[] = {Value((num(get(G14_35314, NM(99), SITE(46215))) - 0.065)), Value(0.0), add(get(G14_35314, NM(99), SITE(46216)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near11_35316) ? TX(3600) : TX(3601))}), listed({Value(0.35), (truthy(near11_35316) ? TX(3602) : TX(3603))}), listed({Value(1.0), (truthy(near11_35316) ? TX(3604) : TX(2368))})}; invoke(t72393, NM(192), SITE(46217), t72394, uint32_t(7)); }); })}; invoke(t72391, NM(97), SITE(46218), t72392, uint32_t(5)); }); });
}
if (less(up6_35315, Value(0.3), 1)) {
(void)({ const Value t72395 = p_35313; ({ const Value t72396[] = {TX(3605), get(G14_35314, NM(99), SITE(46219)), Value((top2_35317 - 0.03)), Value(0.05), TX(3487), TX(34), Value(600.0)}; invoke(t72395, NM(93), SITE(46220), t72396, uint32_t(7)); }); });
}
const Value t72399 = listOf(listed({Value(({ Value t72397 = get(G14_35314, NM(99), SITE(46221)); (num(t72397) - Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46222))) * 0.33))); })), ({ Value t72398 = get(G14_35314, NM(99), SITE(46223)); add(t72398, Value(Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46224))) * 0.33)))); })})); Value s2_35321 = element(t72399, 0.0); Value e_35322 = element(t72399, 1.0);
(void)({ const Value t72400 = p_35313; ({ const Value t72401[] = {Value((num(s2_35321) - 0.05)), Value((top2_35317 - 0.075)), Value(((num(e_35322) - num(s2_35321)) + 0.1)), Value(0.085), (truthy(near11_35316) ? TX(3606) : TX(3607)), Value(1.0), Value(0.015)}; invoke(t72400, NM(97), SITE(46225), t72401, uint32_t(7)); }); });
if (less(up6_35315, Value(0.02), 1)) {
for (Walk t72402(listed({s2_35321, e_35322})); t72402.next();) { Value q2_35323 = t72402.now();
{
(void)({ const Value t72403 = p_35313; ({ const Value t72404[] = {Value((num(q2_35323) - 0.035)), Value(top2_35317), Value(0.07), Value(Jmax(0.02, ((num(add(up6_35315, get(G14_35314, NM(503), SITE(46226)))) - top2_35317) - 0.02))), TX(2404)}; invoke(t72403, NM(97), SITE(46227), t72404, uint32_t(5)); }); });
(void)({ const Value t72405 = p_35313; ({ const Value t72406[] = {Value((num(q2_35323) - 0.06)), Value((num(add(up6_35315, get(G14_35314, NM(503), SITE(46228)))) - 0.035)), Value(0.12), Value(0.035), TX(219), Value(1.0), Value(0.01)}; invoke(t72405, NM(97), SITE(46229), t72406, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t72408 = ({ const Value t72407 = near11_35316; !truthy(t72407) ? t72407 : Value(equal(get(G14_35314, NM(9), SITE(46230)), TX(1209))); }); !truthy(t72408) ? t72408 : Value(less(up6_35315, Value(0.02), 1)); }))) {
for (Walk t72409(listed({listed({Value((num(get(get(G14_35314, NM(330), SITE(46231)), NM(0), SITE(46232))) - 0.2)), Value((num(get(G14_35314, NM(401), SITE(46233))) * 0.6)), e_35322}), listed({add(get(get(G14_35314, NM(508), SITE(46234)), NM(0), SITE(46235)), Value(0.2)), Value((num(get(G14_35314, NM(401), SITE(46236))) * 0.56)), s2_35321})})); t72409.next();) { const Value t72410 = listOf(t72409.now()); Value a3_35324 = element(t72410, 0.0); Value b_35325 = element(t72410, 1.0); Value q2_35326 = element(t72410, 2.0);
{
Value y2_35327 = add(up6_35315, b_35325); double m3_35328 = 0.42; Value X_35329 = ({ const Value t72411[] = {a3_35324, q2_35326, Value(m3_35328)}; call(G.mix17_4379, undefined, t72411, uint32_t(3)); }); Value Y_35330 = ({ const Value t72412[] = {y2_35327, Value((top2_35317 - 0.02)), Value(m3_35328)}; call(G.mix17_4379, undefined, t72412, uint32_t(3)); }); double r_35331 = ({ double t72413 = ((top2_35317 - 0.02) - num(y2_35327)); std::atan2(t72413, (num(q2_35326) - num(a3_35324))); });
(void)({ const Value t72414 = p_35313; ({ const Value t72415[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3608), Value(0.036)}; invoke(t72414, NM(156), SITE(46237), t72415, uint32_t(3)); }); });
(void)({ const Value t72416 = p_35313; ({ const Value t72417[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3609), Value(0.024)}; invoke(t72416, NM(156), SITE(46238), t72417, uint32_t(3)); }); });
(void)({ const Value t72418 = p_35313; ({ const Value t72419[] = {X_35329, Y_35330, Value(function(w4677, "", 1, {}, 2)), Value(r_35331)}; invoke(t72418, NM(404), SITE(46239), t72419, uint32_t(4)); }); });
(void)({ const Value t72420 = p_35313; ({ const Value t72421[] = {a3_35324, y2_35327, Value(0.014), TX(2428), Value(0.7)}; invoke(t72420, NM(80), SITE(46240), t72421, uint32_t(5)); }); });
(void)({ const Value t72422 = p_35313; ({ const Value t72423[] = {q2_35326, Value((top2_35317 - 0.02)), Value(0.014), TX(2428), Value(0.7)}; invoke(t72422, NM(80), SITE(46241), t72423, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 145076
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35784 = num(c.fn->held_()[0]); const Value clear_35785 = c.fn->held_()[1]; const Value far6_35786 = c.fn->held_()[2]; const Value d_35783 = c.fn->held_()[3]; const Value mx_35787 = c.fn->held_()[4]; const Value G14_35778 = c.fn->held_()[5]; const Value i1_35779 = c.fn->held_()[6]; const Value i2_35780 = c.fn->held_()[7]; const Value H1_35781 = c.fn->held_()[8]; const Value H22_35782 = c.fn->held_()[9];  Value t_35791 = c[0]; 
bool old2_35792 = less(t_35791, Value(3.75), 0); Value y_35793 = (old2_35792 ? ({ const Value t73414[] = {Value(y02_35784), clear_35785, ({ const Value t73415[] = {t_35791, Value(0.3), Value(2.1)}; call(G.S17_4427, undefined, t73415, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73414, uint32_t(3)); }) : ({ const Value t73416[] = {clear_35785, Value(y02_35784), ({ const Value t73417[] = {t_35791, Value(5.4), Value(7.0)}; call(G.S17_4427, undefined, t73417, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73416, uint32_t(3)); })); double dx_35794 = (old2_35792 ? (1.5 * num(({ const Value t73418[] = {t_35791, Value(2.3), Value(3.7)}; call(G.S17_4427, undefined, t73418, uint32_t(3)); }))) : (less(t_35791, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t73419[] = {t_35791, Value(3.8), Value(5.3)}; call(G.S17_4427, undefined, t73419, uint32_t(3)); })))) : (1.2 * num(({ const Value t73420[] = {t_35791, Value(7.5), Value(8.6)}; call(G.S17_4427, undefined, t73420, uint32_t(3)); }))))); Value pull2_35795 = ({ const Value t73423 = ({ const Value t73421[] = {t_35791, Value(0.3), Value(2.1)}; call(G.on4_4428, undefined, t73421, uint32_t(3)); }); truthy(t73423) ? t73423 : ({ const Value t73422[] = {t_35791, Value(5.4), Value(7.0)}; call(G.on4_4428, undefined, t73422, uint32_t(3)); }); }); Value a2_35796 = add(far6_35786, Value((num(d_35783) * 0.07))); Value turn4_35797 = ({ const Value t73424[] = {t_35791, Value(9.7), Value(10.6)}; call(G.on4_4428, undefined, t73424, uint32_t(3)); }); bool run9_35798 = less(t_35791, Value(10.6), 1);
Value m3_35799 = undefined;
if (less(t_35791, Value(8.7), 0)) {
{
(void)(m3_35799 = made(SHAPE(765), {TX(2706), add(mx_35787, Value((truthy(pull2_35795) ? 0.0 : ({ double t73426 = (num(d_35783) * 0.2); (t73426 * num(({ const Value t73425[] = {Value(dx_35794), Value(0.0), Value(1.0)}; call(G.S17_4427, undefined, t73425, uint32_t(3)); }))); })))), Value((-num(d_35783))), t_35791, TX(3792)}));
if (truthy(pull2_35795)) {
(void)({ const Value t73427[] = {m3_35799, a2_35796, t_35791}; call(G.haul2_4480, undefined, t73427, uint32_t(3)); });
}
}
} else {
(void)(m3_35799 = ({ Value t73428 = listed({listed({Value(8.7), add(far6_35786, Value((num(d_35783) * 0.55))), TX(3792)}), listed({Value(9.0), add(far6_35786, Value((num(d_35783) * 0.55))), TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(10.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(11.4), add(far6_35786, Value((num(d_35783) * 1.3))), TX(955)})}); f4697(t_35791, TX(2706), t73428, made(SHAPE(171), {Value((-num(d_35783)))})); }));
}
double gx_35800 = ({ Value t73429 = get(G14_35778, NM(99), SITE(46804)); (num(t73429) - (num(d_35783) * 0.9)); }); Value g_35801 = ({ Value t73430 = (less(t_35791, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_35800), TX(922)})}) : listed({listed({Value(7.1), Value(gx_35800), TX(922)}), listed({Value(8.9), Value(gx_35800), TX(48), Value(object())}), listed({Value(9.6), Value((gx_35800 - (num(d_35783) * 0.6))), TX(643)}), listed({Value(11.3), Value((gx_35800 - (num(d_35783) * 0.6))), TX(955)})})); f4697(t_35791, TX(3060), t73430, made(SHAPE(781), {d_35783, Value(1.0)})); });
return made(SHAPE(782), {made(SHAPE(783), {Value(less(t_35791, Value(8.7), 0)), Value((truthy(turn4_35797) ? (std::sin((num(t_35791) * 24.0)) * 0.018) : (run9_35798 ? ({ double t73431 = (std::sin((num(t_35791) * 61.0)) * 0.012); (t73431 * (1.0 + (2.0 * std::exp(((-(num(t_35791) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_35798)}), Value(less(t_35791, Value(8.7), 0)), listed({m3_35799, g_35801}), (less(t_35791, Value(8.7), 0) ? listed({({ const Value t73432[] = {G14_35778, (old2_35792 ? i1_35779 : (less(t_35791, Value(7.2), 0) ? i2_35780 : ({ 0.0; undefined; }))), y_35793, ({ Value t73433 = get(G14_35778, NM(1805), SITE(46805)); add(t73433, Value((num(d_35783) * dx_35794))); }), (old2_35792 ? H1_35781 : H22_35782), t_35791, Value((truthy(pull2_35795) ? 1.0 : 0.0)), made(SHAPE(784), {Value((0.03 * std::sin((num(t_35791) * 4.0)))), Value((old2_35792 && equal(i1_35779, ({ const Value t73434[] = {get(G14_35778, NM(78), SITE(46806))}; call(G.bodyOf_158, undefined, t73434, uint32_t(1)); }))))}), d_35783}; call(G.slung_4479, undefined, t73432, uint32_t(9)); })}) : Value(array())), (truthy(pull2_35795) ? listed({({ const Value t73435[] = {({ Value t73436 = get(G14_35778, NM(1805), SITE(46807)); add(t73436, Value((num(d_35783) * 0.1))); }), a2_35796, t_35791}; call(G.handchain_4482, undefined, t73435, uint32_t(3)); })}) : Value(array())), (run9_35798 ? made(SHAPE(687), {Value((num(t_35791) - 10.6))}) : null)});
}
// function 147356
Value w4947(const Call& c) { (void)c;   const Value t_36231 = c.fn->held_()[0]; const Value X_36226 = c.fn->held_()[1]; const Value u_36232 = c.fn->held_()[2];  Value p_36236 = c[0]; 
if (less(t_36231, Value(12.9), 1)) {
(void)({ const Value t74923 = p_36236; ({ const Value t74924[] = {add(X_36226, Value(1.35)), Value(0.0), Value(function(w4948, "", 1, {}, 2))}; invoke(t74923, NM(404), SITE(47574), t74924, uint32_t(3)); }); });
} else {
(void)({ const Value t74925 = p_36236; ({ const Value t74926[] = {X_36226, Value(0.122), Value(function(w4949, "", 1, {u_36232, t_36231}, 2))}; invoke(t74925, NM(404), SITE(47575), t74926, uint32_t(3)); }); });
}
return undefined;
}
// function 147412
Value w4970(const Call& c) { (void)c;     Value p2_36276 = c[0]; 
return f4156(p2_36276, undefined);
}
// x 147444
double f4976(double t_36294, double run9_36286, double t1_36285) { Globals& G = *now_; 
return ((-run9_36286) * ({ double t75146 = (1.0 - (num(({ const Value t75144[] = {Value(t_36294), Value(0.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75144, uint32_t(3)); })) * 0.25)); (t75146 - (0.75 * num(({ const Value t75145[] = {Value((t_36294 / t1_36285))}; call(G.clamp37_4560, undefined, t75145, uint32_t(1)); })))); }));
}
// function 147470
Value w4981(const Call& c) { (void)c;     Value p2_36305 = c[0]; 
(void)({ const Value t75176 = p2_36305; ({ const Value t75177[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3880)}; invoke(t75176, NM(571), SITE(47705), t75177, uint32_t(2)); }); });
return undefined;
}
// fx 147726
Value w5054(const Call& c) { (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value t_36533 = c.fn->held_()[1]; const Value G14_36524 = c.fn->held_()[2]; const Value P14_36523 = c.fn->held_()[3];  Value x__36545 = c[0]; Value V3_36546 = c[1]; 
{ double n3_36547 = 0.0;
for (; (n3_36547 < 9.0); (n3_36547 = (n3_36547 + 1.0))) {
{
double s2_36548 = ((n3_36547 / 9.0) * hit2_36525); double u_36549 = ((num(t_36533) - s2_36548) / 1.8);
if (((u_36549 > 0.0) && (u_36549 < 1.0))) {
(void)({ Value t75529 = ({ const Value t75525 = V3_36546; ({ const Value t75526[] = {add(({ Value t75527 = get(G14_36524, NM(99), SITE(47978)); add(t75527, f5046(Value(s2_36548), hit2_36525)); }), Value(0.5))}; invoke(t75525, NM(76), SITE(47979), t75526, uint32_t(1)); }); }); double t75530 = ({ Value t75528 = get(V3_36546, NM(33), SITE(47980)); (num(t75528) - ((0.15 + (u_36549 * 0.7)) * num(get(V3_36546, NM(107), SITE(47981))))); }); double t75531 = ((0.2 + (u_36549 * 0.6)) * num(get(V3_36546, NM(107), SITE(47982)))); Value t75532 = listed({Value(196.0), Value(186.0), Value(164.0)}); f52(x__36545, t75529, Value(t75530), t75531, t75532, Value((0.55 * (1.0 - u_36549))), Value(n3_36547)); });
}
}
} }
if (less(t_36533, Value(hit2_36525), 1)) {
{ double n3_36550 = 0.0;
for (; (n3_36550 < 14.0); (n3_36550 = (n3_36550 + 1.0))) {
{
double u_36551 = ({ double t75534 = ((num(t_36533) - hit2_36525) * 1.4); (t75534 - (n3_36550 * 0.02)); });
if (((u_36551 < 0.0) || (u_36551 > 1.0))) {
continue;
}
(void)({ const Value t75535 = TX(4132); set(x__36545, NM(49), t75535, SITE(47983)); t75535; });
(void)({ const Value t75536 = x__36545; ({ const Value t75537[] = {({ const Value t75538 = V3_36546; ({ const Value t75539[] = {({ Value t75540 = add(get(P14_36523, NM(310), SITE(47984)), Value(0.6)); add(t75540, Value((((Jmod(n3_36550, 7.0) - 3.0) * 0.22) * u_36551))); })}; invoke(t75538, NM(76), SITE(47985), t75539, uint32_t(1)); }); }), Value(({ Value t75542 = get(V3_36546, NM(33), SITE(47986)); (num(t75542) - ({ double t75541 = ((((1.5 * u_36551) - ((1.6 * u_36551) * u_36551)) + 0.1) * (0.6 + (Jmod(n3_36550, 4.0) * 0.3))); (t75541 * num(get(V3_36546, NM(107), SITE(47987)))); })); })), Value(3.0), Value(3.0)}; invoke(t75536, NM(235), SITE(47988), t75537, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 147896
Value w5109(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36700 = c[0]; 
return Value(({ Value t75873 = get(q2_36700, NM(1), SITE(48198)); equal(t75873, ({ Value t75870; t75870 = ({ const Value t75872 = ({ const Value t75871 = d1_36694; truthy(t75871) ? t75871 : d0_36693; }); if (t75872.none()) goto L75869; get(t75872, NM(1), SITE(48199)); }); L75869: t75870; })); }));
}
// function 148146
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0]; const Value hx7_36863 = c.fn->held_()[1]; const Value hy2_36864 = c.fn->held_()[2]; const Value G14_36859 = c.fn->held_()[3]; const bool off3_36878 = truthy(c.fn->held_()[4]); const Value ox_36881 = c.fn->held_()[5]; const Value oy_36883 = c.fn->held_()[6]; const Value r_36865 = c.fn->held_()[7]; const Value n3_36860 = c.fn->held_()[8]; const Value c2_36858 = c.fn->held_()[9]; const Value nx_36885 = c.fn->held_()[10]; const Value ny_36886 = c.fn->held_()[11]; const double wait_36868 = num(c.fn->held_()[12]);  Value p_36894 = c[0]; 
if (less(t_36877, Value(0.95), 0)) {
(void)({ const Value t76173[] = {p_36894, hx7_36863, hy2_36864, t_36877, Value(0.054), Value(equal(get(G14_36859, NM(9), SITE(48401)), TX(1209)))}; call(G.nuts_4628, undefined, t76173, uint32_t(6)); });
}
if (off3_36878) {
{
if (less(ox_36881, add(hx7_36863, Value(5.0)), 0)) {
{
if (less(oy_36883, add(r_36865, Value(0.02)), 0)) {
(void)({ const Value t76174 = p_36894; ({ const Value t76175[] = {ox_36881, Value(0.0), Value(function(w5141, "", 1, {}, 2))}; invoke(t76174, NM(404), SITE(48402), t76175, uint32_t(3)); }); });
}
(void)({ const Value t76176 = p_36894; ({ const Value t76177[] = {ox_36881, oy_36883, Value(function(w5142, "", 1, {G14_36859, n3_36860, ox_36881, hx7_36863, r_36865, c2_36858}, 2))}; invoke(t76176, NM(404), SITE(48403), t76177, uint32_t(3)); }); });
}
}
}
}
if (less(t_36877, Value(2.98), 0)) {
{
(void)({ const Value t76178 = p_36894; ({ const Value t76179[] = {nx_36885, Value(0.0), Value(function(w5143, "", 1, {t_36877}, 2))}; invoke(t76178, NM(404), SITE(48404), t76179, uint32_t(3)); }); });
(void)({ const Value t76180 = p_36894; ({ const Value t76181[] = {nx_36885, ny_36886, Value(function(w5144, "", 1, {G14_36859, n3_36860, nx_36885, Value(wait_36868), r_36865, c2_36858}, 2))}; invoke(t76180, NM(404), SITE(48405), t76181, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 148430
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37134 = c.fn->held_()[0]; const Value wux_37136 = c.fn->held_()[1]; const Value wy_37131 = c.fn->held_()[2]; const Value t_37133 = c.fn->held_()[3]; const Value gr_37138 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value x_37142 = c[0]; Value V3_37143 = c[1]; Value X_37144 = c[2]; 
if (truthy(arc2_37134)) {
(void)({ const Value t76605[] = {x_37142, ({ const Value t76606[] = {wux_37136}; call(X_37144, undefined, t76606, uint32_t(1)); }), Value(({ Value t76607 = get(V3_37143, NM(33), SITE(48632)); (num(t76607) - (num(wy_37131) * num(get(V3_37143, NM(107), SITE(48633))))); })), get(V3_37143, NM(107), SITE(48634)), t_37133, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76605, uint32_t(7)); });
}
if (truthy(gr_37138)) {
(void)({ const Value t76608[] = {x_37142, ({ const Value t76609[] = {gx_37139}; call(X_37144, undefined, t76609, uint32_t(1)); }), Value(({ Value t76611 = get(V3_37143, NM(33), SITE(48635)); (num(t76611) - ({ Value t76610 = add(wy_37131, Value(0.045)); (num(t76610) * num(get(V3_37143, NM(107), SITE(48636)))); })); })), get(V3_37143, NM(107), SITE(48637)), t_37133, wy_37131}; call(G.stream4_4634, undefined, t76608, uint32_t(6)); });
}
return undefined;
}
// actFor 148511
Value f5236(Value a2_37224) { 
const Value t76750 = listOf(a2_37224); Value n3_37225 = element(t76750, 0.0); Value x_37226 = element(t76750, 2.0);
if (equal(n3_37225, TX(608))) {
return ({ const Value t76751 = element(made(SHAPE(903), {TX(3640), TX(1091), TX(1091), TX(2547), TX(2548), TX(2546), TX(440), TX(3640), TX(3640), TX(1091), TX(1091), TX(1091), TX(1091), TX(2547), TX(2547), TX(2548), TX(2546), TX(3640), TX(440)}), x_37226); truthy(t76751) ? t76751 : TX(3640); });
}
if (equal(n3_37225, TX(747))) {
return TX(3894);
}
if ((equal(n3_37225, TX(2863)) || equal(n3_37225, TX(2562)))) {
return TX(2863);
}
if (equal(n3_37225, TX(2520))) {
return (truthy(({ const Value t76752 = listed({TX(2805), TX(2804), TX(2802)}); ({ const Value t76753[] = {element(a2_37224, 1.0)}; invoke(t76752, NM(241), SITE(48725), t76753, uint32_t(1)); }); })) ? TX(4232) : TX(4227));
}
if (equal(n3_37225, TX(2290))) {
return (equal(x_37226, TX(4245)) ? TX(2863) : TX(4227));
}
if (equal(n3_37225, TX(4246))) {
return TX(2547);
}
if (equal(n3_37225, TX(4247))) {
return TX(2232);
}
if (equal(n3_37225, TX(2249))) {
return TX(2249);
}
if (equal(n3_37225, TX(4248))) {
return TX(2562);
}
return null;
}
// function 151034
Value w5289(const Call& c) { (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value d_37484 = c.fn->held_()[1]; const Value t_37503 = c.fn->held_()[2];  Value p2_37513 = c[0]; 
return f5258(p2_37513, G14_37486, get(d_37484, NM(191), SITE(49131)), t_37503);
}
// function 158082
Value w5426(const Call& c) { (void)c;   const Value used_37945 = c.fn->held_()[0];  Value n3_37948 = c[0]; 
return Value(!truthy(({ const Value t78627 = used_37945; ({ const Value t78628[] = {n3_37948}; invoke(t78627, NM(241), SITE(50469), t78628, uint32_t(1)); }); })));
}
// label 1531
Value w5607(const Call& c) { Globals& G = *now_; (void)c;     Value x_38743 = c[0]; Value t_38744 = c[1]; Value px3_38745 = c[2]; Value py2_38746 = c[3]; Value t81062 = c[4]; if (t81062.undef()) t81062 = Value(11.0); Value size2_38747 = t81062; Value t81063 = c[5]; if (t81063.undef()) t81063 = get(G.C_113, NM(210), SITE(52873)); Value color_38748 = t81063; Value t81064 = c[6]; if (t81064.undef()) t81064 = TX(35); Value align_38749 = t81064; Value t81065 = c[7]; if (t81065.undef()) t81065 = Value(500.0); Value w_38750 = t81065; 
(void)({ const Value t81067 = ({ const Value t81066[] = {size2_38747, w_38750}; call(G.F_114, undefined, t81066, uint32_t(2)); }); set(x_38743, NM(48), t81067, SITE(52874)); t81067; });
(void)({ const Value t81068 = color_38748; set(x_38743, NM(49), t81068, SITE(52875)); t81068; });
(void)({ const Value t81069 = align_38749; set(x_38743, NM(52), t81069, SITE(52876)); t81069; });
(void)({ const Value t81070 = x_38743; ({ const Value t81071[] = {t_38744, px3_38745, py2_38746}; invoke(t81070, NM(53), SITE(52877), t81071, uint32_t(3)); }); });
(void)({ const Value t81072 = TX(35); set(x_38743, NM(52), t81072, SITE(52878)); t81072; });
return undefined;
}
// function 1580
Value w5617(const Call& c) { (void)c;     const Value t81149 = listOf(c[0]); Value n3_38776 = element(t81149, 0.0); Value l_38777 = element(t81149, 1.0); 
return ({ Arr* t81150 = array(2); t81150->push(made(SHAPE(869), {n3_38776})); spread(t81150, ({ const Value t81151 = l_38777; ({ const Value t81152[] = {Value(function(w5618, "", 1, {}, 2))}; invoke(t81151, NM(41), SITE(52943), t81152, uint32_t(1)); }); })); Value{t81150}; });
}
// flanks 1675
Value w5630(const Call& c) { Globals& G = *now_; (void)c;     Value w_38836 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53018))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t81231 = ({ const Value t81230 = get(G.low_139, NM(2223), SITE(53016)); !truthy(t81230) ? t81230 : call(G.held_140, undefined, nullptr, uint32_t(0)); }); !truthy(t81231) ? t81231 : get(G.EYE_145, NM(2158), SITE(53017)); })) ? listed({Value(((num(({ const Value t81226[] = {w_38836}; call(G.flank_143, undefined, t81226, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t81227[] = {w_38836}; call(G.flank_143, undefined, t81227, uint32_t(1)); }), (truthy(({ const Value t81229 = get(G.low_139, NM(2223), SITE(53015)); !truthy(t81229) ? t81229 : Value(!truthy(call(G.held_140, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t81228[] = {w_38836}; call(G.flank_143, undefined, t81228, uint32_t(1)); }))})));
}
// at11 1707
Value f5642(Value i_38867, Value row7_38861, Value cw_38862, Value h4_38859, double ch2_38863, double L2_38860, Value w_38858, double y02_38864) { 
return (truthy(row7_38861) ? listed({Value((num(i_38867) * num(add(cw_38862, Value(14.0))))), Value((num(h4_38859) - ch2_38863))}) : listed({Value((less(i_38867, Value(L2_38860), 0) ? 0.0 : (num(w_38858) - num(cw_38862)))), Value((y02_38864 + (num((less(i_38867, Value(L2_38860), 0) ? i_38867 : Value((num(i_38867) - L2_38860)))) * ch2_38863)))}));
}
// wide3 1713
Value f5644(Value v_38876, Value dec_38872, double dot2_38869, double minus_38870, double n3_38868) { Globals& G = *now_; 
Value s2_38877 = ({ const Value t81315[] = {v_38876, dec_38872}; call(G.fix_115, undefined, t81315, uint32_t(2)); });
return ({ const Value t81317 = ({ Arr* t81316 = array(1); spread(t81316, s2_38877); Value{t81316}; }); ({ const Value t81318[] = {Value(function(w5645, "", 2, {Value(dot2_38869), Value(minus_38870), Value(n3_38868)}, 2)), Value(0.0)}; invoke(t81317, NM(473), SITE(53100), t81318, uint32_t(2)); }); });
}
// X 1941
Value w5675(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_39033 = c.fn->held_()[0];  Value r_39041 = c[0]; 
return Value(((num(r_39041) / num(get(self, NM(2417), SITE(53393)))) * num(w_39033)));
}
// back 2263
Value w5717(const Call& c) { (void)c;   const Value TALL9_39124 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value figured_39138 = c.fn->held_()[2]; const Value LEAN0_39129 = c.fn->held_()[3];  Value p_39267 = c[0]; Value S37_39268 = c[1]; Value D9_39269 = c[2]; 
(void)({ const Value t82119 = p_39267; ({ const Value t82120[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t82121 = p_39267; ({ const Value t82122[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4876), TX(4877), TX(4878)}; invoke(t82121, NM(1031), SITE(53692), t82122, uint32_t(7)); }); }), TX(4879), Value(1.6)}; invoke(t82119, NM(242), SITE(53693), t82120, uint32_t(5)); }); });
(void)({ const Value t82123 = p_39267; ({ const Value t82124[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4880), TX(2247)}; invoke(t82123, NM(242), SITE(53694), t82124, uint32_t(4)); }); });
for (Walk t82125(listed({Value((-1.0)), Value(1.0)})); t82125.next();) { Value m3_39270 = t82125.now();
{
(void)({ const Value t82126 = p_39267; ({ const Value t82127[] = {Value(((num(m3_39270) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4881), TX(4882), Value(1.2)}; invoke(t82126, NM(204), SITE(53695), t82127, uint32_t(8)); }); });
(void)({ const Value t82128 = p_39267; ({ const Value t82129[] = {Value((num(m3_39270) * 68.0)), Value((-12.0)), Value(63.0), TX(231), TX(4883)}; invoke(t82128, NM(650), SITE(53696), t82129, uint32_t(5)); }); });
}
}
(void)({ const Value t82130 = p_39267; ({ const Value t82131[] = {S37_39268, get(S37_39268, NM(1067), SITE(53697)), get(S37_39268, NM(252), SITE(53698)), Value(58.0), Value(6.0), TX(4884)}; invoke(t82130, NM(869), SITE(53699), t82131, uint32_t(6)); }); });
(void)({ const Value t82132 = p_39267; ({ const Value t82133[] = {S37_39268, Value(61.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4885), TX(4885), TX(4886)})})}; invoke(t82132, NM(2431), SITE(53700), t82133, uint32_t(3)); }); });
(void)({ const Value t82134 = p_39267; ({ const Value t82135[] = {S37_39268, Value(42.0), Value(13.0), TX(4885), made(SHAPE(1021), {TALL9_39124, TX(4887)})}; invoke(t82134, NM(2432), SITE(53701), t82135, uint32_t(5)); }); });
(void)({ const Value t82136 = p_39267; ({ const Value t82137[] = {add(TX(4888), get(S37_39268, NM(2433), SITE(53702))), Value((-68.0)), Value(26.0), Value(7.4), TX(4889)}; invoke(t82136, NM(565), SITE(53703), t82137, uint32_t(5)); }); });
(void)({ double t82138 = f5694(D9_39269); f5700(p_39267, 68.0, (-12.0), 66.0, t82138, made(SHAPE(543), {TX(4885)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82139 = p_39267; ({ const Value t82140[] = {get(U2_39121, NM(86), SITE(53704)), Value(68.0), Value(26.0), Value(8.0), TX(4889)}; invoke(t82139, NM(565), SITE(53705), t82140, uint32_t(5)); }); });
(void)({ const Value t82141 = listed({TX(4890), TX(4891), TX(4892), TX(4893)}); ({ const Value t82142[] = {Value(function(w5718, "", 2, {p_39267}, 2))}; invoke(t82141, NM(12), SITE(53706), t82142, uint32_t(1)); }); });
return undefined;
}
// live 2416
Value w5728(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value DIN3_39122 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39332 = c[0]; Value S37_39333 = c[1]; Value D9_39334 = c[2]; Value v_39335 = c[3]; 
Value t_39336 = get(v_39335, NM(93), SITE(53824)); Value R3_39337 = TX(4951);
(void)({ const Value t82354 = p_39332; ({ const Value t82355[] = {element(get(self, NM(76), SITE(53825)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82356[] = {t_39336, D9_39334}; call(fuel2_39116, undefined, t82356, uint32_t(2)); }), R3_39337}; invoke(t82354, NM(2436), SITE(53826), t82355, uint32_t(7)); }); });
(void)({ const Value t82357 = p_39332; ({ const Value t82358[] = {element(get(self, NM(76), SITE(53827)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82359[] = {t_39336}; call(water5_39115, undefined, t82359, uint32_t(1)); }), R3_39337}; invoke(t82357, NM(2436), SITE(53828), t82358, uint32_t(7)); }); });
Value a2_39338 = ({ const Value t82360[] = {Value((218.0 - (76.0 * num(({ const Value t82361[] = {Value(((num(({ const Value t82362 = get(t_39336, NM(2179), SITE(53829)); !t82362.none() ? t82362 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp50_39112, undefined, t82361, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82360, uint32_t(1)); }); double c2_39339 = std::cos(num(a2_39338)); double s2_39340 = std::sin(num(a2_39338));
(void)({ const Value t82363 = p_39332; ({ const Value t82364[] = {R3_39337, Value(2.4), Value((60.0 + (c2_39339 * 55.0))), Value(((-14.0) + (s2_39340 * 55.0))), Value((60.0 + (c2_39339 * 42.0))), Value(((-14.0) + (s2_39340 * 42.0)))}; invoke(t82363, NM(195), SITE(53830), t82364, uint32_t(6)); }); });
(void)({ const Value t82365[] = {p_39332, get(v_39335, NM(867), SITE(53831)), Value((-60.0)), Value(17.5), Value(17.0), TX(4939), Value(48.0)}; call(num22_39119, undefined, t82365, uint32_t(7)); });
(void)({ const Value t82366 = p_39332; ({ const Value t82367[] = {get(v_39335, NM(57), SITE(53832)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t82368 = v_39335; ({ const Value t82369[] = {TX(4939), TX(4952)}; invoke(t82368, NM(196), SITE(53833), t82369, uint32_t(2)); }); }), ({ Obj* t82370 = object(2); copyInto(t82370, DIN3_39122); t82370->put(NM(2400), Value(18.0)); Value{t82370}; })}; invoke(t82366, NM(2430), SITE(53834), t82367, uint32_t(6)); }); });
(void)({ const Value t82371 = p_39332; ({ const Value t82372[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4849), ({ const Value t82373 = get(v_39335, NM(171), SITE(53835)); !truthy(t82373) ? t82373 : Value(!truthy(get(t_39336, NM(2178), SITE(53836)))); }), TX(4850)}; invoke(t82371, NM(217), SITE(53837), t82372, uint32_t(6)); }); });
for (Walk t82374(listed({listed({Value((-60.0)), ({ const Value t82376[] = {Value(((-128.0) + (256.0 * num(f5698(v_39335, f5694(D9_39334), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82376, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t82377 = p_39332; ({ const Value t82378[] = {S37_39333, get(v_39335, NM(28), SITE(53838))}; invoke(t82377, NM(1353), SITE(53839), t82378, uint32_t(2)); }); })})})); t82374.next();) { const Value t82375 = listOf(t82374.now()); Value x_39341 = element(t82375, 0.0); Value w_39342 = element(t82375, 1.0);
{
(void)({ const Value t82379 = p_39332; ({ const Value t82380[] = {x_39341, Value((-14.0)), w_39342, TX(915), Value(52.0), Value(3.0), R3_39337, Value(0.0)}; invoke(t82379, NM(522), SITE(53840), t82380, uint32_t(8)); }); });
(void)({ const Value t82381 = p_39332; ({ const Value t82382[] = {x_39341, Value((-14.0)), Value(10.5), TX(4953)}; invoke(t82381, NM(207), SITE(53841), t82382, uint32_t(4)); }); });
(void)({ const Value t82383 = p_39332; ({ const Value t82384[] = {x_39341, Value((-14.0)), Value(10.5), Value(1.0), TX(4954)}; invoke(t82383, NM(306), SITE(53842), t82384, uint32_t(5)); }); });
}
}
return undefined;
}
// z 4798
Value f5891(Value k_40522, double ax2_40523, double ay2_40524, double bx2_40525, double by2_40526, Value lit6_40509, Value x_40502, Value ch2_40512) { 
if (equal(Value(f5890(k_40522, ch2_40512)), lit6_40509)) {
{
(void)({ const Value t85129 = x_40502; ({ const Value t85130[] = {Value(ax2_40523), Value(ay2_40524)}; invoke(t85129, NM(139), SITE(55441), t85130, uint32_t(2)); }); });
(void)({ const Value t85131 = x_40502; ({ const Value t85132[] = {Value(bx2_40525), Value(by2_40526)}; invoke(t85131, NM(138), SITE(55442), t85132, uint32_t(2)); }); });
}
}
return undefined;
}
// function 5198
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40795 = c.fn->held_()[0];  Value f3_40800 = c[0]; Value i_40801 = c[1]; 
double x_40802 = (82.0 + (double(i32(num(i_40801)) & i32(1.0)) * 40.0)); double y_40803 = ((-31.0) + (double(i32(num(i_40801)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85649 = p_40795; ({ const Value t85650[] = {Value(x_40802), Value(y_40803), ({ const Value t85651[] = {Value(((-58.0) + (116.0 * num(({ const Value t85652[] = {f3_40800}; call(G.clamp3_167, undefined, t85652, uint32_t(1)); })))))}; call(G.clk_168, undefined, t85651, uint32_t(1)); }), TX(4826), Value(16.0), Value(2.6), TX(5418), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t85649, NM(522), SITE(55797), t85650, uint32_t(9)); }); });
(void)({ const Value t85653 = p_40795; ({ const Value t85654[] = {Value(x_40802), Value(y_40803), Value(3.4), TX(5423)}; invoke(t85653, NM(207), SITE(55798), t85654, uint32_t(4)); }); });
return undefined;
}
// bend 5914
Value w5988(const Call& c) { (void)c;     Value r_41076 = c[0]; 
return (less(r_41076, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6495
Value w6038(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41327 = c.fn->held_()[0]; const Value S37_41328 = c.fn->held_()[1];  Value i_41333 = c[0]; Value f3_41334 = c[1]; 
return ({ const Value t87597 = self; ({ const Value t87598[] = {p_41327, f3_41334, (({ double t87599 = (num(f3_41334) * num(get(S37_41328, NM(252), SITE(57007)))); less(Value(t87599), get(S37_41328, NM(1067), SITE(57008)), 3); }) ? TX(5807) : TX(5808))}; invoke(t87597, NM(1564), SITE(57009), t87598, uint32_t(3)); }); });
}
// cell 6563
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41368 = c[0]; Value m3_41369 = c[1]; Value f3_41370 = c[2]; Value c2_41371 = c[3]; Value t87672 = c[4]; if (t87672.undef()) t87672 = Value(26.0); Value n3_41372 = t87672; 
const Value t87675 = listOf(({ const Value t87673 = self; ({ const Value t87674[] = {m3_41369, f3_41370}; invoke(t87673, NM(601), SITE(57058), t87674, uint32_t(2)); }); })); Value x_41373 = element(t87675, 0.0); Value y_41374 = element(t87675, 1.0); Value w_41375 = ({ const Value t87676[] = {Value(20.0), Value(9.0), f3_41370}; call(G.mix2_169, undefined, t87676, uint32_t(3)); }); double h4_41376 = ((100.0 / num(n3_41372)) * 0.74);
(void)({ const Value t87677 = p_41368; ({ const Value t87678[] = {listed({Value((num(x_41373) - ({ double t87679 = (num(w_41375) / 2.0); (t87679 * (less(m3_41369, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_41374, Value((h4_41376 / 2.0))), add(x_41373, Value((num(w_41375) / 2.0))), add(y_41374, Value((h4_41376 / 2.0))), Value(({ Value t87680 = add(x_41373, Value((num(w_41375) / 2.0))); (num(t87680) - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0))), Value(({ double t87681 = (num(x_41373) - (num(w_41375) / 2.0)); (t87681 - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0)))})}; invoke(t87677, NM(202), SITE(57059), t87678, uint32_t(1)); }); });
(void)({ const Value t87682 = c2_41371; set(get(p_41368, NM(0), SITE(57060)), NM(49), t87682, SITE(57061)); t87682; });
(void)({ const Value t87683 = get(p_41368, NM(0), SITE(57062)); invoke(t87683, NM(134), SITE(57063), nullptr, uint32_t(0)); });
return undefined;
}
// back 6745
Value w6075(const Call& c) { Globals& G = *now_; (void)c;     Value p_41461 = c[0]; Value S37_41462 = c[1]; 
(void)({ const Value t87929 = p_41461; ({ const Value t87930[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t87931 = p_41461; ({ const Value t87932[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5332), TX(5106)}; invoke(t87931, NM(1031), SITE(57238), t87932, uint32_t(6)); }); }), TX(5450), Value(1.4)}; invoke(t87929, NM(204), SITE(57239), t87930, uint32_t(8)); }); });
(void)({ const Value t87933 = p_41461; ({ const Value t87934[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t87935 = p_41461; ({ const Value t87936[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t87935, NM(1016), SITE(57240), t87936, uint32_t(3)); }); })}; invoke(t87933, NM(204), SITE(57241), t87934, uint32_t(6)); }); });
(void)({ const Value t87937 = p_41461; ({ const Value t87938[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4778)}; invoke(t87937, NM(204), SITE(57242), t87938, uint32_t(6)); }); });
for (Walk t87939(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t87939.next();) { const Value t87940 = listOf(t87939.now()); Value y_41463 = element(t87940, 0.0); Value h4_41464 = element(t87940, 1.0);
{
(void)({ const Value t87941 = p_41461; ({ const Value t87942[] = {Value(38.0), y_41463, Value(70.0), h4_41464, Value(8.0), ({ const Value t87943 = p_41461; ({ const Value t87944[] = {Value(73.0), add(y_41463, Value(20.0)), Value(40.0)}; invoke(t87943, NM(1016), SITE(57243), t87944, uint32_t(3)); }); })}; invoke(t87941, NM(204), SITE(57244), t87942, uint32_t(6)); }); });
(void)({ const Value t87945 = p_41461; ({ const Value t87946[] = {Value(42.0), add(y_41463, Value(4.0)), Value(62.0), Value((num(h4_41464) - 8.0)), Value(5.0), TX(4804)}; invoke(t87945, NM(204), SITE(57245), t87946, uint32_t(6)); }); });
}
}
(void)({ const Value t87947 = p_41461; ({ const Value t87948[] = {TX(4992), Value(73.0), Value((-31.0)), Value(7.4), TX(5385), made(SHAPE(1092), {TX(5235), Value(5.0)})}; invoke(t87947, NM(565), SITE(57246), t87948, uint32_t(6)); }); });
(void)({ const Value t87949 = p_41461; ({ const Value t87950[] = {add(TX(5041), get(S37_41462, NM(2433), SITE(57247))), Value(73.0), Value(53.0), Value(8.0), TX(5874), made(SHAPE(1081), {TX(5235), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t87949, NM(565), SITE(57248), t87950, uint32_t(6)); }); });
(void)({ const Value t87951 = p_41461; ({ const Value t87952[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5116)}; invoke(t87951, NM(227), SITE(57249), t87952, uint32_t(5)); }); });
(void)({ const Value t87953 = p_41461; ({ const Value t87954[] = {Value((Jround((num(get(S37_41462, NM(1067), SITE(57250))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5875), ({ Obj* t87955 = object(2); copyInto(t87955, G.SANS_189); t87955->put(NM(2400), Value(60.0)); Value{t87955}; })}; invoke(t87953, NM(2430), SITE(57251), t87954, uint32_t(6)); }); });
return undefined;
}
// function 6834
Value w6086(const Call& c) { (void)c;   const Value p_41500 = c.fn->held_()[0]; const Value f3_41504 = c.fn->held_()[1];  Value i_41507 = c[0]; Value q2_41508 = c[1]; 
return ({ const Value t88068 = p_41500; ({ const Value t88069[] = {Value((78.0 + (num(i_41507) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_41508, f3_41504, 0) ? TX(5892) : TX(5886))}; invoke(t88068, NM(227), SITE(57328), t88069, uint32_t(5)); }); });
}
// words 7872
Value w6146(const Call& c) { (void)c;     Value t_41803 = c[0]; 
return ({ const Value t88791[] = {({ const Value t88793 = ({ const Value t88792 = t_41803; invoke(t88792, NM(1025), SITE(57943), nullptr, uint32_t(0)); }); ({ const Value t88794[] = {regex(TX(1372), "")}; invoke(t88793, NM(45), SITE(57944), t88794, uint32_t(1)); }); })}; construct(global(NM(428), SITE(57945)), t88791, uint32_t(1)); });
}
// function 9704
Value w6259(const Call& c) { (void)c;   const double X_42397 = num(c.fn->held_()[0]);  Value q2_42399 = c[0]; 
return Value(((equal(get(q2_42399, NM(9), SITE(58911)), TX(97)) && (X_42397 > (num(get(q2_42399, NM(81), SITE(58912))) - 40.0))) && less(Value(X_42397), add(get(q2_42399, NM(82), SITE(58913)), Value(40.0)), 0)));
}
// farm 11244
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     Value K_43070 = c[0]; Value i_43071 = c[1]; Value T4_43072 = c[2]; 
const Value t91684 = T4_43072; needObject(t91684); Value m3_43073 = get(t91684, NM(191), SITE(59858)); Value r_43074 = get(t91684, NM(97), SITE(59859));
(void)({ Value t91686 = get(T4_43072, NM(76), SITE(59860)); Value t91687 = add(get(T4_43072, NM(33), SITE(59861)), Value(1.0)); f194(K_43070, t91686, t91687, m3_43073, made(SHAPE(1123), {Value((14.0 + (4.0 * num(({ const Value t91685[] = {Value(1.0)}; call(r_43074, undefined, t91685, uint32_t(1)); }))))), Value(2.0), get(i_43071, NM(72), SITE(59862)), Value(true), get(T4_43072, NM(197), SITE(59863)), get(T4_43072, NM(195), SITE(59864))})); });
(void)({ const Value t91688[] = {K_43070, ({ Value t91689 = get(T4_43072, NM(76), SITE(59865)); add(t91689, Value((24.0 * num(m3_43073)))); }), add(get(T4_43072, NM(33), SITE(59866)), Value(1.0)), Value((num(m3_43073) * 1.5)), add(get(i_43071, NM(72), SITE(59867)), Value(1.0)), get(T4_43072, NM(197), SITE(59868))}; call(G.hut_419, undefined, t91688, uint32_t(6)); });
if (less(({ const Value t91690[] = {Value(2.0)}; call(r_43074, undefined, t91690, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t91691 = K_43070; needObject(t91691); Value c2_43075 = get(t91691, NM(99), SITE(59869));
(void)({ const Value t91694 = ({ const Value t91692 = T4_43072; ({ const Value t91693[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t91692, NM(197), SITE(59870), t91693, uint32_t(1)); }); }); set(c2_43075, NM(49), t91694, SITE(59871)); t91694; });
(void)({ const Value t91695 = get(T4_43072, NM(195), SITE(59872)); set(c2_43075, NM(131), t91695, SITE(59873)); t91695; });
(void)({ const Value t91696 = c2_43075; invoke(t91696, NM(132), SITE(59874), nullptr, uint32_t(0)); });
(void)({ const Value t91697 = c2_43075; ({ const Value t91698[] = {Value(({ Value t91699 = get(T4_43072, NM(76), SITE(59875)); (num(t91699) - (6.0 * num(m3_43073))); })), Value(({ Value t91700 = get(T4_43072, NM(33), SITE(59876)); (num(t91700) - (9.0 * num(m3_43073))); })), Value((3.6 * num(m3_43073))), Value((9.4 * num(m3_43073)))}; invoke(t91697, NM(227), SITE(59877), t91698, uint32_t(4)); }); });
(void)({ const Value t91701 = c2_43075; ({ const Value t91702[] = {Value(({ Value t91703 = get(T4_43072, NM(76), SITE(59878)); (num(t91703) - (4.2 * num(m3_43073))); })), Value(({ Value t91704 = get(T4_43072, NM(33), SITE(59879)); (num(t91704) - (9.0 * num(m3_43073))); })), Value((1.8 * num(m3_43073))), Value(M_PI), Value(0.0)}; invoke(t91701, NM(146), SITE(59880), t91702, uint32_t(5)); }); });
(void)({ const Value t91705 = c2_43075; invoke(t91705, NM(134), SITE(59881), nullptr, uint32_t(0)); });
(void)({ const Value t91706 = c2_43075; invoke(t91706, NM(136), SITE(59882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// high4 11686
double f6422(double u_43370, Value i_43362) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_43370)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t92529[] = {get(i_43362, NM(72), SITE(60470)), Value(4.0), Value((u_43370 * 5.0))}; call(G.noise_30, undefined, t92529, uint32_t(3)); }))) * (1.0 - (u_43370 * u_43370))));
}
// port 14050
Value w6560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44533 = c[0]; Value X_44534 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t96348[] = {sd_44533, Value(1421.0), Value((num(X_44534) / 2200.0))}; call(G.noise_30, undefined, t96348, uint32_t(3)); })))));
}
// shed 14339
Value w6589(const Call& c) { (void)c;     Value P14_44762 = c[0]; Value r_44763 = c[1]; Value s2_44764 = c[2]; 
double w_44765 = (60.0 + (50.0 * num(({ const Value t96815[] = {Value(2.0)}; call(r_44763, undefined, t96815, uint32_t(1)); })))); Value q2_44766 = ({ Value t96817 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t96817, double(i32((num(({ const Value t96816[] = {Value(3.0)}; call(r_44763, undefined, t96816, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t96818 = P14_44762; ({ const Value t96819[] = {Value(((-w_44765) / 2.0)), Value((-1.0)), Value(w_44765), Value(10.0), Value(2.4), q2_44766, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t96818, NM(123), SITE(63269), t96819, uint32_t(8)); }); });
(void)({ const Value t96820 = P14_44762; ({ const Value t96821[] = {Value((((-w_44765) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_44765 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_44764, made(SHAPE(1152), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t96820, NM(214), SITE(63270), t96821, uint32_t(10)); }); });
if (less(({ const Value t96822[] = {Value(4.0)}; call(r_44763, undefined, t96822, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t96823 = P14_44762; ({ const Value t96824[] = {Value(((w_44765 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t96823, NM(215), SITE(63271), t96824, uint32_t(6)); }); });
}
return undefined;
}
// species 15293
Value w6660(const Call& c) { (void)c;     Value r_44999 = c[0]; 
return (less(r_44999, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_44999, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// pick0 20493
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46685 = c[0]; 
Value M6_46686 = get(get(self, NM(798), SITE(67521)), NM(557), SITE(67522)); Value k_46687 = get(({ Value t101723 = get(get(get(self, NM(32), SITE(67523)), NM(62), SITE(67524)), NM(365), SITE(67525)); element(t101723, get(p_46685, NM(348), SITE(67526))); }), NM(557), SITE(67527)); Value l_46688 = element(M6_46686, (truthy(({ const Value t101726 = get(p_46685, NM(66), SITE(67531)); truthy(t101726) ? t101726 : Value(equal(get(p_46685, NM(385), SITE(67532)), TX(97))); })) ? TX(97) : (truthy(({ const Value t101725 = ({ const Value t101724 = k_46687; !truthy(t101724) ? t101724 : element(M6_46686, k_46687); }); !truthy(t101725) ? t101725 : Value(!equal(get(p_46685, NM(385), SITE(67530)), TX(161))); })) ? k_46687 : (truthy(element(M6_46686, get(p_46685, NM(385), SITE(67529)))) ? get(p_46685, NM(385), SITE(67528)) : TX(4)))));
return ({ const Value t101727[] = {(truthy(({ const Value t101730 = l_46688; ({ const Value t101731[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t101730, NM(8), SITE(67534), t101731, uint32_t(1)); }); })) ? ({ const Value t101728 = l_46688; ({ const Value t101729[] = {Value(function(w7010, "", 1, {self}, 2))}; invoke(t101728, NM(4), SITE(67533), t101729, uint32_t(1)); }); }) : l_46688), ({ const Value t101732 = self; invoke(t101732, NM(1274), SITE(67535), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101727, uint32_t(2)); });
}
// step 20627
Value w7022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46772 = c[0]; 
if (truthy(({ const Value t101929 = get(st4_46772, NM(820), SITE(67755)); truthy(t101929) ? t101929 : Value((std::fabs(({ Value t101928 = get(st4_46772, NM(81), SITE(67756)); (num(t101928) - num(get(self, NM(81), SITE(67757)))); })) > 400.0)); }))) {
(void)({ const bool t101930 = false; set(self, NM(1661), Value(t101930), SITE(67758)); t101930; });
} else {
if (truthy(({ const Value t101932 = ({ const Value t101931 = get(get(self, NM(522), SITE(67759)), NM(171), SITE(67760)); !truthy(t101931) ? t101931 : Value(!truthy(get(st4_46772, NM(522), SITE(67761)))); }); !truthy(t101932) ? t101932 : Value(!equal(get(get(self, NM(522), SITE(67762)), NM(107), SITE(67763)), null)); }))) {
(void)({ const bool t101933 = true; set(self, NM(1661), Value(t101933), SITE(67764)); t101933; });
} else {
if (truthy(({ const Value t101936 = ({ const Value t101934 = get(self, NM(1661), SITE(67765)); !truthy(t101934) ? t101934 : Value(equal(get(get(self, NM(522), SITE(67766)), NM(107), SITE(67767)), null)); }); !truthy(t101936) ? t101936 : Value(({ Value t101935 = get(self, NM(892), SITE(67768)); less(t101935, Value((num(get(self, NM(1364), SITE(67769))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t101937 = false; set(self, NM(1661), Value(t101937), SITE(67770)); t101937; });
(void)({ const bool t101938 = ((!truthy(get(self, NM(901), SITE(67771))) && less(get(get(self, NM(522), SITE(67772)), NM(156), SITE(67773)), Value(0.0), 1)) && less(get(self, NM(1364), SITE(67774)), Value(1.0), 1)); set(self, NM(37), Value(t101938), SITE(67775)); t101938; });
(void)({ const double t101939 = 0.0; set(self, NM(886), Value(t101939), SITE(67776)); t101939; });
(void)({ const double t101940 = 0.0; set(self, NM(882), Value(t101940), SITE(67777)); t101940; });
}
}
}
}
(void)({ Value t101943 = get(self, NM(522), SITE(67780)); ({ const Value t101942 = ({ const bool t101941 = !!truthy(get(st4_46772, NM(522), SITE(67778))); t101941 ? Value(t101941) : get(self, NM(1661), SITE(67779)); }); set(t101943, NM(171), t101942, SITE(67781)); t101942; }); });
const Value t101944 = st4_46772; needObject(t101944); Value s2_46773 = get(t101944, NM(81), SITE(67782)); Value v_46774 = get(t101944, NM(141), SITE(67783)); Value time_46775 = get(t101944, NM(94), SITE(67784)); Value w_46776 = get(self, NM(32), SITE(67785)); double a2_46777 = std::fabs(num(v_46774)); Value R3_46778 = add(({ const Value t101946 = ({ const Value t101945 = get(st4_46772, NM(305), SITE(67786)); truthy(t101945) ? t101945 : Value(260.0); }); set(self, NM(305), t101946, SITE(67787)); t101946; }), Value((a2_46777 * 2.5))); double back4_46779 = (170.0 + a2_46777);
double dt_46780 = (equal(get(self, NM(94), SITE(67789)), null) ? 9.0 : (num(time_46775) - num(get(self, NM(94), SITE(67788)))));
(void)({ const Value t101947 = get(st4_46772, NM(179), SITE(67790)); set(self, NM(179), t101947, SITE(67791)); t101947; });
(void)({ const Value t101949 = ({ Obj* t101948 = object(4); t101948->put(NM(300), Value(0.0)); t101948->put(NM(1369), Value(false)); copyInto(t101948, get(st4_46772, NM(907), SITE(67792))); t101948->put(NM(179), get(st4_46772, NM(179), SITE(67793))); Value{t101948}; }); set(self, NM(907), t101949, SITE(67794)); t101949; });
(void)({ const Value t101950 = get(st4_46772, NM(1365), SITE(67795)); set(self, NM(1365), t101950, SITE(67796)); t101950; });
(void)({ const Value t101952 = ({ const Value t101951 = get(st4_46772, NM(11), SITE(67797)); truthy(t101951) ? t101951 : Value(4.6); }); set(self, NM(11), t101952, SITE(67798)); t101952; });
bool jump_46781 = (std::fabs(({ double t101953 = (num(s2_46773) - num(get(self, NM(81), SITE(67799)))); (t101953 - (num(v_46774) * dt_46780)); })) > (25.0 + (a2_46777 * 0.5)));
(void)({ const Value t101954 = time_46775; set(self, NM(94), t101954, SITE(67800)); t101954; });
Value here3_46782 = ({ const Value t101955 = w_46776; ({ const Value t101956[] = {s2_46773, ({ const Value t101957 = get(st4_46772, NM(93), SITE(67801)); truthy(t101957) ? t101957 : Value(0.0); })}; invoke(t101955, NM(6), SITE(67802), t101956, uint32_t(2)); }); }); bool moto2_46783 = ({ const bool t101958 = equal(get(here3_46782, NM(385), SITE(67803)), TX(161)); set(self, NM(1041), Value(t101958), SITE(67804)); t101958; });
(void)({ const Value t101961 = ({ const Value t101959 = w_46776; ({ const Value t101960[] = {s2_46773}; invoke(t101959, NM(87), SITE(67805), t101960, uint32_t(1)); }); }); set(self, NM(442), t101961, SITE(67806)); t101961; });
(void)({ const Value t101963 = ({ const Value t101962[] = {get(self, NM(442), SITE(67807)), Value(1.0)}; call(G.lanesOf_44, undefined, t101962, uint32_t(2)); }); set(self, NM(1364), t101963, SITE(67808)); t101963; });
(void)({ const Value t101964 = get(get(self, NM(522), SITE(67809)), NM(616), SITE(67810)); ({ const Value t101965[] = {here3_46782, get(get(self, NM(907), SITE(67811)), NM(300), SITE(67812)), ({ Value t101967; t101967 = ({ const Value t101968 = w_46776; const Value t101969 = get(t101968, NM(20), SITE(67813)); if (t101969.none()) goto L101966; ({ const Value t101970[] = {s2_46773}; call(t101969, t101968, t101970, uint32_t(1)); }); }); L101966: t101967; })}; invoke(t101964, NM(1863), SITE(67814), t101965, uint32_t(3)); }); });
double busy3_46784 = ({ double t101979 = ({ Value t101974 = ({ const Value t101971 = get(st4_46772, NM(14), SITE(67815)); !t101971.none() ? t101971 : Value(1.0); }); (num(t101974) * num(({ const Value t101973 = get(({ Value t101972 = get(get(w_46776, NM(62), SITE(67816)), NM(365), SITE(67817)); element(t101972, get(here3_46782, NM(348), SITE(67818))); }), NM(14), SITE(67819)); !t101973.none() ? t101973 : Value(1.0); }))); }); (t101979 * num(({ const Value t101975[] = {Value(1.0), ({ const Value t101978 = get(get(self, NM(798), SITE(67820)), NM(292), SITE(67821)); !t101978.none() ? t101978 : Value(Jmin(0.95, (num(({ const Value t101976 = self; ({ const Value t101977[] = {get(st4_46772, NM(93), SITE(67822))}; invoke(t101976, NM(292), SITE(67823), t101977, uint32_t(1)); }); })) * (moto2_46783 ? 1.0 : 1.4)))); }), get(st4_46772, NM(179), SITE(67824))}; call(G.mix_26, undefined, t101975, uint32_t(3)); }))); }); double flow2_46785 = ((num(({ const Value t101981 = ({ Value t101980 = get(get(self, NM(798), SITE(67825)), NM(2598), SITE(67826)); element(t101980, get(here3_46782, NM(385), SITE(67827))); }); truthy(t101981) ? t101981 : Value(150.0); })) / 3600.0) * busy3_46784);
(void)({ const double t101982 = busy3_46784; set(self, NM(891), Value(t101982), SITE(67828)); t101982; });
(void)({ const double t101984 = Jmax(0.0, num(({ const Value t101983 = get(st4_46772, NM(200), SITE(67829)); truthy(t101983) ? t101983 : Value(0.0); }))); set(self, NM(200), Value(t101984), SITE(67830)); t101984; });
Value lamps3_46786 = get(st4_46772, NM(218), SITE(67831));
(void)({ const bool t101985 = (((!!truthy(lamps3_46786) && !(less(get(lamps3_46786, NM(423), SITE(67832)), Value(0.05), 1) || less(get(lamps3_46786, NM(401), SITE(67833)), Value(0.05), 1))) && (less(get(st4_46772, NM(179), SITE(67834)), Value(0.35), 1) || !!truthy(get(here3_46782, NM(427), SITE(67835))))) && !truthy(get(st4_46772, NM(820), SITE(67836)))); set(self, NM(2506), Value(t101985), SITE(67837)); t101985; });
(void)({ const bool t101986 = (equal(get(st4_46772, NM(1366), SITE(67838)), Value(false)) && !truthy(get(st4_46772, NM(820), SITE(67839)))); set(self, NM(1993), Value(t101986), SITE(67840)); t101986; });
(void)({ const Value t101988 = (((a2_46777 < 3.0) && (dt_46780 < 2.0)) ? ({ Value t101987 = get(self, NM(1748), SITE(67841)); add(t101987, Value(Jmax(0.0, dt_46780))); }) : Value(0.0)); set(self, NM(1748), t101988, SITE(67842)); t101988; });
if (truthy(lamps3_46786)) {
{
if (((less(get(lamps3_46786, NM(401), SITE(67843)), Value(0.3), 1) && less(get(self, NM(401), SITE(67844)), Value(0.3), 2)) && !truthy(get(st4_46772, NM(820), SITE(67845))))) {
(void)({ const Value t101989 = get(self, NM(1296), SITE(67846)); invoke(t101989, NM(543), SITE(67847), nullptr, uint32_t(0)); });
}
(void)({ const Value t101991 = ({ const Value t101990 = get(lamps3_46786, NM(401), SITE(67848)); truthy(t101990) ? t101990 : Value(0.0); }); set(self, NM(401), t101991, SITE(67849)); t101991; });
}
}
if ((((dt_46780 < 0.0) || (dt_46780 > 2.0)) || jump_46781)) {
{
(void)({ const double t101992 = 0.0; set(get(self, NM(156), SITE(67850)), NM(7), Value(t101992), SITE(67851)); t101992; });
(void)({ const double t101993 = Jmod(((std::fabs(Jround(num(s2_46773))) * 7.0) + Jround(num(time_46775))), 100000.0); set(self, NM(86), Value(t101993), SITE(67852)); t101993; });
(void)(dt_46780 = 0.0);
(void)({ const Value t101995 = ({ const Value t101994 = v_46774; set(self, NM(141), t101994, SITE(67853)); t101994; }); set(self, NM(1084), t101995, SITE(67854)); t101995; });
(void)({ const Value t101996 = get(self, NM(499), SITE(67855)); invoke(t101996, NM(1313), SITE(67856), nullptr, uint32_t(0)); });
(void)({ const Value t101997 = get(self, NM(802), SITE(67857)); invoke(t101997, NM(1313), SITE(67858), nullptr, uint32_t(0)); });
(void)({ const Value t101998 = get(self, NM(1763), SITE(67859)); invoke(t101998, NM(1313), SITE(67860), nullptr, uint32_t(0)); });
(void)({ const Value t101999 = get(self, NM(522), SITE(67861)); invoke(t101999, NM(1313), SITE(67862), nullptr, uint32_t(0)); });
(void)({ const bool t102000 = false; set(self, NM(1661), Value(t102000), SITE(67863)); t102000; });
(void)({ Value t102002 = get(self, NM(522), SITE(67865)); ({ const bool t102001 = !!truthy(get(st4_46772, NM(522), SITE(67864))); set(t102002, NM(171), Value(t102001), SITE(67866)); t102001; }); });
(void)({ const double t102005 = ({ const double t102004 = ({ const double t102003 = 0.0; set(self, NM(1431), Value(t102003), SITE(67867)); t102003; }); set(self, NM(1432), Value(t102004), SITE(67868)); t102004; }); set(self, NM(892), Value(t102005), SITE(67869)); t102005; });
(void)({ const double t102006 = 99.0; set(self, NM(2320), Value(t102006), SITE(67870)); t102006; });
double q0_46787 = (num(v_46774) * 8.0); Value per_46788 = ({ const Value t102007 = self; ({ const Value t102008[] = {here3_46782}; invoke(t102007, NM(1834), SITE(67871), t102008, uint32_t(1)); }); });
(void)({ const double t102009 = (num(s2_46773) - q0_46787); set(self, NM(81), Value(t102009), SITE(67872)); t102009; });
(void)({ const bool t102010 = (a2_46777 < 0.5); set(self, NM(77), Value(t102010), SITE(67873)); t102010; });
if (truthy(({ const Value t102011 = get(self, NM(77), SITE(67874)); !truthy(t102011) ? t102011 : Value(!truthy(get(st4_46772, NM(820), SITE(67875)))); }))) {
(void)({ const double t102013 = ({ const double t102012 = (-1.0); set(self, NM(1432), Value(t102012), SITE(67876)); t102012; }); set(self, NM(892), Value(t102013), SITE(67877)); t102013; });
}
if (truthy(flow2_46785)) {
{
for (Walk t102014(listed({Value((-1.0)), Value(1.0)})); t102014.next();) { Value dir_46791 = t102014.now();
{ double q2_46792 = ({ double t102016 = (num(s2_46773) - 130.0); (t102016 - (less(dir_46791, Value(0.0), 0) ? 0.0 : q0_46787)); });
for (; ({ double t102018 = q2_46792; less(Value(t102018), ({ Value t102017 = add(add(s2_46773, get(self, NM(305), SITE(67878))), Value(40.0)); add(t102017, Value((less(dir_46791, Value(0.0), 0) ? (num(per_46788) * 8.0) : 0.0))); }), 0); }); (void)(q2_46792 = (q2_46792 + 14.0))) {
if (({ Value t102020 = ({ const Value t102019 = self; invoke(t102019, NM(1274), SITE(67879), nullptr, uint32_t(0)); }); less(t102020, Value(((flow2_46785 / num(per_46788)) * 14.0)), 0); })) {
(void)({ const Value t102021 = self; ({ const Value t102022[] = {Value(q2_46792), dir_46791, ({ const Value t102023 = w_46776; ({ const Value t102024[] = {Value(q2_46792), Value(0.0)}; invoke(t102023, NM(6), SITE(67880), t102024, uint32_t(2)); }); }), Value(0.0), get(st4_46772, NM(1365), SITE(67881))}; invoke(t102021, NM(432), SITE(67882), t102022, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_46793 = (num(lengthOf(get(self, NM(156), SITE(67883)), SITE(67884))) - 1.0);
for (; (i_46793 >= 0.0); (i_46793 = (i_46793 - 1.0))) {
if ((less(get(({ Value t102026 = get(self, NM(156), SITE(67885)); element(t102026, i_46793); }), NM(85), SITE(67886)), Value(0.0), 1) && (std::fabs(({ Value t102028 = get(({ Value t102027 = get(self, NM(156), SITE(67887)); element(t102027, i_46793); }), NM(81), SITE(67888)); (num(t102028) - num(get(self, NM(81), SITE(67889)))); })) < 16.0))) {
(void)({ const Value t102029 = get(self, NM(156), SITE(67890)); ({ const Value t102030[] = {Value(i_46793), Value(1.0)}; invoke(t102029, NM(284), SITE(67891), t102030, uint32_t(2)); }); });
}
} }
Value calm2_46789 = lengthOf(get(self, NM(1299), SITE(67892)), SITE(67893)); Value quiet3_46790 = get(get(self, NM(1296), SITE(67894)), NM(1971), SITE(67895));
(void)({ const double t102031 = 1000000000000.0; set(get(self, NM(1296), SITE(67896)), NM(1971), Value(t102031), SITE(67897)); t102031; });
{ double t_46794 = 8.0;
for (; (t_46794 > 0.000001); (void)(t_46794 = (t_46794 - 0.05))) {
(void)({ const Value t102033 = self; ({ const Value t102034[] = {Value(0.05), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (t_46794 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(0.0), R3_46778, Value(back4_46779), st4_46772, Value(true)}; invoke(t102033, NM(2270), SITE(67898), t102034, uint32_t(10)); }); });
} }
(void)({ const Value t102035 = quiet3_46790; set(get(self, NM(1296), SITE(67899)), NM(1971), t102035, SITE(67900)); t102035; });
(void)({ Value t102037 = get(self, NM(1299), SITE(67903)); ({ const double t102036 = Jmin(num(calm2_46789), num(lengthOf(get(self, NM(1299), SITE(67901)), SITE(67902)))); set(t102037, NM(7), Value(t102036), SITE(67904)); t102036; }); });
}
}
{ double left_46795 = Jmin(dt_46780, 1.0);
for (; (left_46795 > 0.0); (void)(left_46795 = (left_46795 - 0.05))) {
(void)({ const Value t102039 = self; ({ const Value t102040[] = {Value(Jmin(0.05, left_46795)), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (left_46795 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(flow2_46785), R3_46778, Value(back4_46779), st4_46772}; invoke(t102039, NM(2270), SITE(67905), t102040, uint32_t(9)); }); });
} }
(void)({ const Value t102041 = get(self, NM(1763), SITE(67906)); ({ const Value t102042[] = {Value(Jmin(dt_46780, 1.0)), s2_46773, v_46774, R3_46778, Value(back4_46779)}; invoke(t102041, NM(370), SITE(67907), t102042, uint32_t(5)); }); });
(void)({ const Value t102043 = s2_46773; set(self, NM(81), t102043, SITE(67908)); t102043; });
(void)({ const Value t102044 = v_46774; set(self, NM(141), t102044, SITE(67909)); t102044; });
(void)({ const Value t102045 = v_46774; set(self, NM(1084), t102045, SITE(67910)); t102045; });
(void)({ const Value t102046 = get(self, NM(499), SITE(67911)); ({ const Value t102047[] = {st4_46772}; invoke(t102046, NM(1859), SITE(67912), t102047, uint32_t(1)); }); });
return self;
}
// point 21642
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value t_47072 = c[0]; 
return made(SHAPE(73), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t102959[] = {Value((num(t_47072) * 3.0))}; call(G.sin2_668, undefined, t102959, uint32_t(1)); })))))}), G.E_682});
}
// lie 21711
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value t_47115 = c[0]; 
return made(SHAPE(1242), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t103022[] = {Value((num(t_47115) * 1.1))}; call(G.sin2_668, undefined, t103022, uint32_t(1)); }))))});
}
// sing 21746
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value t_47138 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t103076[] = {Value((num(t_47138) * 1.5))}; call(G.sin2_668, undefined, t103076, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t103077[] = {Value(((num(t_47138) * 1.5) + 0.9))}; call(G.sin2_668, undefined, t103077, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t103078[] = {Value((num(t_47138) * 2.0))}; call(G.sin2_668, undefined, t103078, uint32_t(1)); })))))});
}
// smooth 22665
Value w7179(const Call& c) { (void)c;     Value l_47243 = c[0]; Value t103250 = c[1]; if (t103250.undef()) t103250 = Value(0.5); Value k_47244 = t103250; 
Value s2_47245 = glue({TX(2295), element(element(l_47243, 0.0), 0.0), TX(183), element(element(l_47243, 0.0), 1.0)});
Value n3_47246 = lengthOf(l_47243, SITE(69126));
{ double i_47249 = 0.0;
for (; less(Value(i_47249), n3_47246, 0); (i_47249 = (i_47249 + 1.0))) {
{
Value p_47250 = element(l_47243, Jmod((num(add(Value(i_47249), n3_47246)) - 1.0), num(n3_47246))); Value a2_47251 = element(l_47243, i_47249); Value b_47252 = element(l_47243, Jmod((i_47249 + 1.0), num(n3_47246))); Value q2_47253 = element(l_47243, Jmod((i_47249 + 2.0), num(n3_47246))); double t_47254 = (num(k_47244) / 3.0);
(void)(s2_47245 = ({ Value t103260 = s2_47245; add(t103260, glue({TX(913), Value(f7180(({ Value t103253 = element(a2_47251, 0.0); add(t103253, Value((({ Value t103252 = element(b_47252, 0.0); (num(t103252) - num(element(p_47250, 0.0))); }) * t_47254))); }))), TX(183), Value(f7180(({ Value t103255 = element(a2_47251, 1.0); add(t103255, Value((({ Value t103254 = element(b_47252, 1.0); (num(t103254) - num(element(p_47250, 1.0))); }) * t_47254))); }))), TX(183), Value(f7180(Value(({ Value t103257 = element(b_47252, 0.0); (num(t103257) - (({ Value t103256 = element(q2_47253, 0.0); (num(t103256) - num(element(a2_47251, 0.0))); }) * t_47254)); })))), TX(183), Value(f7180(Value(({ Value t103259 = element(b_47252, 1.0); (num(t103259) - (({ Value t103258 = element(q2_47253, 1.0); (num(t103258) - num(element(a2_47251, 1.0))); }) * t_47254)); })))), TX(183), Value(f7180(element(b_47252, 0.0))), TX(183), Value(f7180(element(b_47252, 1.0)))})); }));
}
} }
return add(s2_47245, TX(3404));
}
// ready 24650
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47399 = c[0]; 
if (!truthy(get(q2_47399, NM(1220), SITE(69223)))) {
{
(void)({ const double t103479 = 1.0; set(q2_47399, NM(1220), Value(t103479), SITE(69224)); t103479; });
(void)({ const Value t103483 = ({ const Value t103480[] = {(truthy(get(q2_47399, NM(747), SITE(69227))) ? ({ const Value t103481[] = {get(q2_47399, NM(735), SITE(69225)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103481, uint32_t(5)); }) : ({ const Value t103482[] = {get(q2_47399, NM(735), SITE(69226)), Value(0.55)}; call(G.smooth_703, undefined, t103482, uint32_t(2)); }))}; call(G.P5_748, undefined, t103480, uint32_t(1)); }); set(q2_47399, NM(616), t103483, SITE(69228)); t103483; });
(void)({ const Value t103487 = ({ const Value t103484[] = {(truthy(get(q2_47399, NM(747), SITE(69231))) ? ({ const Value t103485[] = {get(q2_47399, NM(79), SITE(69229)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103485, uint32_t(5)); }) : ({ const Value t103486[] = {get(q2_47399, NM(79), SITE(69230)), Value(0.55)}; call(G.smooth_703, undefined, t103486, uint32_t(2)); }))}; call(G.P5_748, undefined, t103484, uint32_t(1)); }); set(q2_47399, NM(736), t103487, SITE(69232)); t103487; });
(void)({ const Value t103490 = ({ const Value t103488[] = {({ const Value t103489[] = {get(q2_47399, NM(2607), SITE(69233)), Value(0.55)}; call(G.smooth_703, undefined, t103489, uint32_t(2)); })}; call(G.P5_748, undefined, t103488, uint32_t(1)); }); set(q2_47399, NM(176), t103490, SITE(69234)); t103490; });
(void)({ const Value t103492 = ({ const Value t103491[] = {get(q2_47399, NM(613), SITE(69235))}; call(G.P5_748, undefined, t103491, uint32_t(1)); }); set(q2_47399, NM(247), t103492, SITE(69236)); t103492; });
(void)({ const Value t103495 = ({ const Value t103494 = get(q2_47399, NM(747), SITE(69237)); !truthy(t103494) ? t103494 : ({ const Value t103493[] = {G.RUFF_757}; call(G.P5_748, undefined, t103493, uint32_t(1)); }); }); set(q2_47399, NM(65), t103495, SITE(69238)); t103495; });
}
}
return q2_47399;
}
// function 25363
Value w7223(const Call& c) { (void)c;     Value p_47456 = c[0]; 
return element(p_47456, 0.0);
}
// keep 25698
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value m3_47502 = c[0]; Value k_47503 = c[1]; Value f3_47504 = c[2]; 
Value v_47505 = ({ const Value t103672 = m3_47502; ({ const Value t103673[] = {k_47503}; invoke(t103672, NM(147), SITE(69341), t103673, uint32_t(1)); }); });
if (({ Value t103674 = v_47505; equal(t103674, ({ 0.0; undefined; })); })) {
{
if (({ Value t103675 = get(m3_47502, NM(148), SITE(69342)); less(t103675, Value(G.KEEP2_794), 1); })) {
(void)({ const Value t103676 = m3_47502; invoke(t103676, NM(149), SITE(69343), nullptr, uint32_t(0)); });
}
(void)({ const Value t103677 = m3_47502; ({ const Value t103678[] = {k_47503, (v_47505 = call(f3_47504, undefined, nullptr, uint32_t(0)))}; invoke(t103677, NM(150), SITE(69344), t103678, uint32_t(2)); }); });
}
}
return v_47505;
}
// beside 25930
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value d_47697 = c[0]; 
return Value((1.0 - num(({ const Value t104077[] = {({ const Value t104078[] = {d_47697}; call(G.abs4_808, undefined, t104078, uint32_t(1)); }), Value((num(get(G.STOP_527, NM(127), SITE(69634))) - 14.0)), add(get(G.STOP_527, NM(127), SITE(69635)), Value(32.0))}; call(G.ease_28, undefined, t104077, uint32_t(3)); }))));
}
// slope 25936
Value w7282(const Call& c) { Globals& G = *now_; (void)c;     Value d_47705 = c[0]; Value u_47706 = c[1]; 
return Value(std::atan(({ Value t104101 = ({ const Value t104099[] = {add(d_47705, Value(0.5)), u_47706}; call(G.lat_821, undefined, t104099, uint32_t(2)); }); (num(t104101) - num(({ const Value t104100[] = {Value((num(d_47705) - 0.5)), u_47706}; call(G.lat_821, undefined, t104100, uint32_t(2)); }))); })));
}
// function 32384
Value w7514(const Call& c) { (void)c;   const Value p_48466 = c.fn->held_()[0];  Value a2_48467 = c[0]; 
return ({ const Value t107457 = a2_48467; ({ const Value t107458[] = {p_48466, Value(3.3), made(SHAPE(171), {Value(1.0)})}; invoke(t107457, NM(890), SITE(72393), t107458, uint32_t(3)); }); });
}
// enter 33948
Value w7614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48790 = c[0]; Value t109073 = c[1]; if (t109073.undef()) t109073 = ({ const Value t109074 = self; ({ const Value t109075[] = {TX(35), TX(32), TX(668)}; invoke(t109074, NM(887), SITE(73596), t109075, uint32_t(3)); }); }); Value from3_48791 = t109073; Value t109076 = c[2]; if (t109076.undef()) t109076 = get(self, NM(74), SITE(73597)); Value z_48792 = t109076; 
const Value t109077 = listOf(get(self, NM(288), SITE(73598))); Value a2_48793 = element(t109077, 0.0); Value b_48794 = element(t109077, 1.0); Value P14_48795 = get(self, NM(897), SITE(73599));
if ((equal(from3_48791, TX(668)) && ({ Value t109078 = get(P14_48795, NM(826), SITE(73600)); equal(t109078, ({ 0.0; undefined; })); }))) {
(void)(from3_48791 = ({ const Value t109079 = self; ({ const Value t109080[] = {TX(35), TX(32)}; invoke(t109079, NM(887), SITE(73601), t109080, uint32_t(2)); }); }));
}
if (equal(from3_48791, TX(668))) {
{
(void)({ const Value t109081 = self; ({ const Value t109082[] = {TX(1117), Value((-20.0)), made(SHAPE(185), {get(P14_48795, NM(826), SITE(73602)), get(G.Z2_981, NM(310), SITE(73603))}), Value(0.6)}; invoke(t109081, NM(870), SITE(73604), t109082, uint32_t(4)); }); });
Value R3_48798 = get(get(self, NM(839), SITE(73605)), NM(392), SITE(73606));
if (truthy(R3_48798)) {
{
Value m4_48799 = ({ const Value t109083 = self; ({ const Value t109084[] = {o_48790, ({ Value t109087 = get(P14_48795, NM(826), SITE(73607)); add(t109087, ({ const Value t109085 = self; ({ const Value t109086[] = {Value((-0.5)), Value(0.5)}; invoke(t109085, NM(86), SITE(73608), t109086, uint32_t(2)); }); })); }), get(G.IN_865, NM(330), SITE(73609))}; invoke(t109083, NM(421), SITE(73610), t109084, uint32_t(3)); }); });
(void)({ const bool t109088 = true; set(m4_48799, NM(404), Value(t109088), SITE(73611)); t109088; });
return m4_48799;
}
}
return ({ const Value t109089 = self; ({ const Value t109090[] = {o_48790, get(P14_48795, NM(826), SITE(73612)), get(G.Z2_981, NM(310), SITE(73613))}; invoke(t109089, NM(421), SITE(73614), t109090, uint32_t(3)); }); });
}
}
Box* X_48796 = box((equal(from3_48791, TX(35)) ? ({ const Value t109091[] = {Value((-75.0)), Value((num(a2_48793) - 2.0))}; call(G.max8_974, undefined, t109091, uint32_t(2)); }) : ({ const Value t109092[] = {Value(75.0), add(b_48794, Value(2.0))}; call(G.min8_973, undefined, t109092, uint32_t(2)); })));
{ double n3_48800 = 0.0;
for (; truthy(({ const bool t109096 = (n3_48800 < 9.0); !t109096 ? Value(t109096) : ({ const Value t109094 = get(get(get(self, NM(839), SITE(73615)), NM(1370), SITE(73616)), NM(156), SITE(73617)); ({ const Value t109095[] = {Value(function(w7615, "", 1, {Value(reinterpret_cast<uint64_t>(X_48796), 0), P14_48795, z_48792}, 2))}; invoke(t109094, NM(8), SITE(73618), t109095, uint32_t(1)); }); }); })); (n3_48800 = (n3_48800 + 1.0))) {
(void)(X_48796->v = ({ Value t109097 = X_48796->v; add(t109097, Value((equal(from3_48791, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_48797 = ({ const Value t109098 = self; ({ const Value t109099[] = {o_48790, X_48796->v, z_48792}; invoke(t109098, NM(421), SITE(73619), t109099, uint32_t(3)); }); });
(void)({ const double t109100 = (equal(from3_48791, TX(35)) ? 1.0 : (-1.0)); set(m3_48797, NM(85), Value(t109100), SITE(73620)); t109100; });
(void)({ const Value t109101 = from3_48791; set(m3_48797, NM(127), t109101, SITE(73621)); t109101; });
return m3_48797;
}
// function 34178
Value w7653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48898 = c[0]; 
return made(SHAPE(1325), {({ Value t109414 = get(get(self, NM(897), SITE(73897)), NM(81), SITE(73898)); add(t109414, get(a2_48898, NM(0), SITE(73899))); }), get(a2_48898, NM(74), SITE(73900)), a2_48898});
}
// function 34281
Value w7663(const Call& c) { (void)c;     Value t2_48934 = c[0]; 
return Value(!truthy(get(t2_48934, NM(1752), SITE(74075))));
}
// stories 34310
Value w7669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109607 = lengthOf(({ const Value t109603 = get(self, NM(2645), SITE(74116)); ({ const Value t109604[] = {Value(function(w7670, "", 1, {}, 2))}; invoke(t109603, NM(4), SITE(74117), t109604, uint32_t(1)); }); }), SITE(74118)); add(t109607, lengthOf(({ const Value t109605 = get(get(self, NM(1370), SITE(74119)), NM(156), SITE(74120)); ({ const Value t109606[] = {Value(function(w7671, "", 1, {}, 2))}; invoke(t109605, NM(4), SITE(74121), t109606, uint32_t(1)); }); }), SITE(74122))); });
}
// clear 34316
Value w7673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t109612(({ Arr* t109613 = array(1); spread(t109613, get(self, NM(2645), SITE(74130))); Value{t109613}; })); t109612.next();) { Value S37_48947 = t109612.now();
(void)({ const Value t109614 = self; ({ const Value t109615[] = {S37_48947}; invoke(t109614, NM(82), SITE(74131), t109615, uint32_t(1)); }); });
}
(void)({ const Value t109617 = ({ const Value t109616 = null; set(self, NM(392), t109616, SITE(74132)); t109616; }); set(self, NM(2648), t109617, SITE(74133)); t109617; });
(void)({ const Value t109618 = Value(array()); set(self, NM(37), t109618, SITE(74134)); t109618; });
(void)({ const Value t109619 = get(self, NM(2643), SITE(74135)); invoke(t109619, NM(149), SITE(74136), nullptr, uint32_t(0)); });
(void)({ const double t109620 = 0.0; set(get(self, NM(892), SITE(74137)), NM(7), Value(t109620), SITE(74138)); t109620; });
return undefined;
}
// handcart 34960
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_49593 = c[0]; Value a2_49594 = c[1]; Value x_49595 = c[2]; Value y_49596 = c[3]; Value m3_49597 = c[4]; Value t_49598 = c[5]; Value line8_49599 = c[6]; 
Value P14_49600 = ({ const Value t110712[] = {K_49593, a2_49594, x_49595, y_49596, m3_49597, line8_49599}; call(G.pen2_997, undefined, t110712, uint32_t(6)); });
(void)({ const Value t110713 = P14_49600; ({ const Value t110714[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t110715[] = {TX(692)}; call(t_49598, undefined, t110715, uint32_t(1)); }), Value(0.045)}; invoke(t110713, NM(195), SITE(74888), t110714, uint32_t(3)); }); });
(void)({ const Value t110716[] = {P14_49600, t_49598, Value((-0.08)), Value(0.12)}; call(G.wheel2_998, undefined, t110716, uint32_t(4)); });
{ double i_49601 = 0.0;
for (; ({ double t110719 = i_49601; less(Value(t110719), ({ const Value t110718 = get(a2_49594, NM(86), SITE(74889)); truthy(t110718) ? t110718 : Value(3.0); }), 0); }); (i_49601 = (i_49601 + 1.0))) {
(void)({ const Value t110720 = P14_49600; ({ const Value t110721[] = {Value(((-0.08) + (i_49601 * 0.02))), Value((0.1 + (i_49601 * 0.31))), Value(0.4), Value(0.3), ({ const Value t110722[] = {({ Value t110723 = listed({TX(410), TX(998), TX(6309)}); element(t110723, Jmod(i_49601, 3.0)); })}; call(t_49598, undefined, t110722, uint32_t(1)); })}; invoke(t110720, NM(204), SITE(74890), t110721, uint32_t(5)); }); });
} }
return undefined;
}
// function 38098
Value w7925(const Call& c) { (void)c;     Value q2_50280 = c[0]; 
return ({ const Value t112355 = q2_50280; ({ const Value t112356[] = {TX(1371)}; invoke(t112355, NM(45), SITE(76095), t112356, uint32_t(1)); }); });
}
// bumps 43574
Value w8093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51029 = c[0]; Value b_51030 = c[1]; 
Value out7_51031 = Value(array());
{ Box* j_51032 = box(({ const Value t113856[] = {Value((num(a2_51029) / G.CELL7_1145))}; call(G.floor4_1149, undefined, t113856, uint32_t(1)); }));
for (bool t113855 = false;; t113855 = true) { if (t113855) { j_51032 = box(j_51032->v); (j_51032->v = Value((num(j_51032->v) + 1.0)));
 } if (!less(Value(({ Value t113857 = j_51032->v; (num(t113857) * G.CELL7_1145); })), b_51030, 0)) break;
for (Walk t113858(({ const Value t113859 = self; ({ const Value t113860[] = {get(self, NM(766), SITE(76902)), j_51032->v, Value(function(w8094, "", 0, {Value(reinterpret_cast<uint64_t>(j_51032), 0), self}, 2)), Value(200.0)}; invoke(t113859, NM(606), SITE(76903), t113860, uint32_t(4)); }); })); t113858.next();) { Value s2_51040 = t113858.now();
if (((less(s2_51040, a2_51029, 3) && less(s2_51040, b_51030, 0)) && (!truthy(lengthOf(out7_51031, SITE(76904))) || ((num(s2_51040) - num(({ const Value t113861 = out7_51031; ({ const Value t113862[] = {Value((-1.0))}; invoke(t113861, NM(6), SITE(76905), t113862, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t113863 = out7_51031; ({ const Value t113864[] = {s2_51040}; invoke(t113863, NM(5), SITE(76906), t113864, uint32_t(1)); }); });
}
}
} }
return out7_51031;
}
// function 46083
Value w8217(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_51918 = c.fn->held_()[0]; const Value arid_51919 = c.fn->held_()[1];  const Value t115335 = listOf(c[0]); Value k_51922 = element(t115335, 0.0); Value w_51923 = element(t115335, 1.0); 
return listed({k_51922, Value((equal(k_51922, get(self, NM(907), SITE(77673))) ? 0.0 : (num(w_51923) * (((equal(k_51922, TX(6428)) || equal(k_51922, TX(6429))) || equal(k_51922, TX(6430))) ? (less(T4_51918, Value(5.0), 0) ? 1.8 : (less(T4_51918, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_51922, TX(4685)) ? (less(T4_51918, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_51922, TX(6427)) ? (less(T4_51918, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_51922, TX(6426)) ? (0.5 + (4.0 * num(arid_51919))) : 1.0)))))))});
}
// under 46411
Value w8232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52047 = c[0]; Value v_52048 = c[1]; 
Value g_52049 = get(self, NM(336), SITE(78226)); Value o_52050 = ({ const Value t115931 = get(self, NM(1276), SITE(78227)); truthy(t115931) ? t115931 : Value(object()); });
if (truthy(get(o_52050, NM(427), SITE(78228)))) {
return Value(0.0);
}
Value mm_52051 = ({ const Value t115932 = get(o_52050, NM(2515), SITE(78229)); truthy(t115932) ? t115932 : Value(0.0); });
if (less(get(g_52049, NM(1629), SITE(78230)), Value(0.6), 1)) {
for (Walk t115933(listed({Value((-1.3)), Value(1.3)})); t115933.next();) { Value q2_52052 = t115933.now();
{
double i_52053 = std::floor((num(add(s2_52047, q2_52052)) / 26.0));
for (Walk t115934(listed({Value(i_52053), Value((i_52053 - 1.0))})); t115934.next();) { Value j_52054 = t115934.now();
{
const Value t115937 = listOf(({ const Value t115935 = self; ({ const Value t115936[] = {j_52054}; invoke(t115935, NM(2703), SITE(78231), t115936, uint32_t(1)); }); })); Value a2_52055 = element(t115937, 0.0); Value b_52056 = element(t115937, 1.0); Value need3_52057 = element(t115937, 2.0);
if (((less(get(g_52049, NM(1629), SITE(78232)), need3_52057, 1) && less(add(s2_52047, q2_52052), a2_52055, 1)) && less(add(s2_52047, q2_52052), b_52056, 0))) {
(void)(mm_52051 = Value(({ Value t115938 = mm_52051; Jmax(num(t115938), Jmin(9.0, (2.0 + ((num(get(g_52049, NM(1629), SITE(78233))) - num(need3_52057)) * 0.8)))); })));
}
}
}
}
}
}
for (Walk t115939(({ const Value t115940 = self; ({ const Value t115941[] = {Value((num(s2_52047) - 3.0)), add(s2_52047, Value(3.0))}; invoke(t115940, NM(2704), SITE(78234), t115941, uint32_t(2)); }); })); t115939.next();) { Value f3_52058 = t115939.now();
if ((less(s2_52047, get(f3_52058, NM(127), SITE(78235)), 1) && less(s2_52047, get(f3_52058, NM(479), SITE(78236)), 0))) {
(void)(mm_52051 = Value(({ Value t115945 = mm_52051; Jmax(num(t115945), (({ Value t115944 = get(f3_52058, NM(38), SITE(78237)); (num(t115944) - num(({ const Value t115942 = get(self, NM(90), SITE(78238)); ({ const Value t115943[] = {s2_52047}; invoke(t115942, NM(338), SITE(78239), t115943, uint32_t(1)); }); }))); }) * 1000.0)); })));
}
}
(void)({ v_52048; undefined; });
return mm_52051;
}
// P14 46616
Value w8258(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52128 = c.fn->held_()[0]; const Value e_52129 = c.fn->held_()[1];  Value col_52139 = c[0]; 
return ({ const Value t116188 = self; ({ const Value t116189[] = {K_52128, get(e_52129, NM(74), SITE(78490)), col_52139}; invoke(t116188, NM(229), SITE(78491), t116189, uint32_t(3)); }); });
}
// swarm 47421
Value w8322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_52466 = num(c.fn->held_()[0]); const Value css11_52442 = c.fn->held_()[1]; const Value mixc12_52443 = c.fn->held_()[2]; const Value L2_52444 = c.fn->held_()[3]; const Value air_52458 = c.fn->held_()[4]; const Value c2_52441 = c.fn->held_()[5]; const Value time_52446 = c.fn->held_()[6]; const Value q2_52440 = c.fn->held_()[7]; const double slim2_52455 = num(c.fn->held_()[8]); const double m3_52449 = num(c.fn->held_()[9]); const Value K_52439 = c.fn->held_()[10]; const Value z_52448 = c.fn->held_()[11]; const Value G14_52450 = c.fn->held_()[12];  Value front5_52480 = c[0]; 
if ((dusty2_52466 < 0.05)) {
return undefined;
}
double n3_52481 = Jround(((34.0 * num(get(get(self, NM(141), SITE(79425)), NM(863), SITE(79426)))) + 8.0));
(void)({ const Value t117445 = ({ const Value t117443[] = {({ const Value t117444[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_52444, NM(238), SITE(79427)), Value((num(air_52458) * 0.6))}; call(mixc12_52443, undefined, t117444, uint32_t(3)); }), Value((0.95 * dusty2_52466))}; call(css11_52442, undefined, t117443, uint32_t(2)); }); set(c2_52441, NM(49), t117445, SITE(79428)); t117445; });
(void)({ const Value t117446 = c2_52441; invoke(t117446, NM(132), SITE(79429), nullptr, uint32_t(0)); });
{ double i_52482 = 0.0;
for (; (i_52482 < n3_52481); (i_52482 = (i_52482 + 1.0))) {
{
double w_52483 = (1.9 / (1.0 + (0.5 * num(({ const Value t117448[] = {Value(i_52482), Value(81.0)}; call(G.hash_29, undefined, t117448, uint32_t(2)); }))))); double a2_52484 = ({ double t117451 = (num(time_52446) * w_52483); (t117451 + ({ Value t117450 = ({ const Value t117449[] = {Value(i_52482), Value(82.0)}; call(G.hash_29, undefined, t117449, uint32_t(2)); }); (num(t117450) * G.TAU26_1287); })); }); bool F6_52485 = (std::sin(a2_52484) > 0.0);
if (!equal(Value(F6_52485), front5_52480)) {
continue;
}
double h4_52486 = ({ double t117454 = (150.0 * Jpow(num(({ const Value t117452[] = {Value(i_52482), Value(83.0)}; call(G.hash_29, undefined, t117452, uint32_t(2)); })), 1.7)); (t117454 + (12.0 * std::sin(({ double t117453 = (num(time_52446) * 0.8); (t117453 + i_52482); })))); }); double R3_52487 = (((({ Value t117456 = get(q2_52440, NM(97), SITE(79430)); (num(t117456) * (1.2 + (1.5 * num(({ const Value t117455[] = {Value(i_52482), Value(84.0)}; call(G.hash_29, undefined, t117455, uint32_t(2)); }))))); }) + (0.16 * h4_52486)) * slim2_52455) + 6.0); Value x_52488 = add(f8316(Value(h4_52486), K_52439, q2_52440, time_52446, z_52448), Value(((std::cos(a2_52484) * R3_52487) * m3_52449))); double y_52489 = (num(f8317(Value(h4_52486), K_52439, G14_52450, z_52448)) - (((std::sin(a2_52484) * R3_52487) * 0.16) * m3_52449)); double s2_52490 = Jmax(0.7, ({ double t117458 = ((1.2 + (3.0 * num(({ const Value t117457[] = {Value(i_52482), Value(85.0)}; call(G.hash_29, undefined, t117457, uint32_t(2)); })))) * m3_52449); (t117458 * (less(get(q2_52440, NM(74), SITE(79431)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_52491 = ({ double t117459 = (num(time_52446) * 5.0); (t117459 + i_52482); });
(void)({ const Value t117460 = c2_52441; ({ const Value t117461[] = {add(x_52488, Value((std::cos(b_52491) * s2_52490))), Value((y_52489 + (std::sin(b_52491) * s2_52490)))}; invoke(t117460, NM(139), SITE(79432), t117461, uint32_t(2)); }); });
(void)({ const Value t117462 = c2_52441; ({ const Value t117463[] = {Value((num(x_52488) - ((std::sin(b_52491) * s2_52490) * 0.4))), Value((y_52489 + ((std::cos(b_52491) * s2_52490) * 0.4)))}; invoke(t117462, NM(138), SITE(79433), t117463, uint32_t(2)); }); });
(void)({ const Value t117464 = c2_52441; ({ const Value t117465[] = {Value((num(x_52488) - (std::cos(b_52491) * s2_52490))), Value((y_52489 - (std::sin(b_52491) * s2_52490)))}; invoke(t117464, NM(138), SITE(79434), t117465, uint32_t(2)); }); });
(void)({ const Value t117466 = c2_52441; invoke(t117466, NM(137), SITE(79435), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117467 = c2_52441; invoke(t117467, NM(134), SITE(79436), nullptr, uint32_t(0)); });
if (truthy(({ const Value t117468 = front5_52480; !truthy(t117468) ? t117468 : Value(less(get(q2_52440, NM(74), SITE(79437)), Value(460.0), 0)); }))) {
{
Value a2_52492 = ({ double t117469 = (num(time_52446) * 0.9); add(Value(t117469), get(q2_52440, NM(72), SITE(79438))); }); double F6_52493 = std::sin(num(a2_52492));
if ((F6_52493 > 0.0)) {
{
double h4_52494 = (34.0 + (18.0 * std::sin((num(time_52446) * 0.5)))); Value x_52495 = ({ Value t117470 = f8316(Value(h4_52494), K_52439, q2_52440, time_52446, z_52448); add(t117470, Value(((std::cos(num(a2_52492)) * ((num(get(q2_52440, NM(97), SITE(79439))) * 1.8) + 8.0)) * m3_52449))); }); double k_52496 = Jmax(3.4, (m3_52449 * 1.7));
(void)({ const Value t117471 = c2_52441; invoke(t117471, NM(54), SITE(79440), nullptr, uint32_t(0)); });
(void)({ const Value t117472 = c2_52441; ({ const Value t117473[] = {x_52495, Value((num(f8317(Value(h4_52494), K_52439, G14_52450, z_52448)) - ((F6_52493 * 5.0) * m3_52449)))}; invoke(t117472, NM(153), SITE(79441), t117473, uint32_t(2)); }); });
(void)({ const Value t117474 = c2_52441; ({ const Value t117475[] = {Value((0.4 * std::sin(num(time_52446))))}; invoke(t117474, NM(526), SITE(79442), t117475, uint32_t(1)); }); });
Value col_52497 = ({ const Value t117476[] = {({ const Value t117477[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_52444, NM(238), SITE(79443)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117477, uint32_t(3)); })}; call(css11_52442, undefined, t117476, uint32_t(1)); });
(void)({ const Value t117478 = K_52439; ({ const Value t117479[] = {c2_52441, TX(433), Value(0.0), Value(k_52496), Value(k_52496), made(SHAPE(1424), {Value(((std::cos(num(a2_52492)) > 0.0) ? (-1.0) : 1.0)), time_52446, col_52497, col_52497, ({ const Value t117480[] = {({ const Value t117481[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_52444, NM(238), SITE(79444)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117481, uint32_t(3)); })}; call(css11_52442, undefined, t117480, uint32_t(1)); }), ({ const Value t117482[] = {({ const Value t117483[] = {get(L2_52444, NM(195), SITE(79445)), get(L2_52444, NM(238), SITE(79446)), air_52458}; call(mixc12_52443, undefined, t117483, uint32_t(3)); }), Value(0.5)}; call(css11_52442, undefined, t117482, uint32_t(2)); }), time_52446, Value(0.5)})}; invoke(t117478, NM(1451), SITE(79447), t117479, uint32_t(6)); }); });
(void)({ const Value t117484 = c2_52441; invoke(t117484, NM(61), SITE(79448), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// dot2 48309
Value f8387(Value x_53268, Value y_53269, double r_53270, Value c2_53230) { Globals& G = *now_; 
(void)({ const Value t118848 = c2_53230; ({ const Value t118849[] = {add(x_53268, Value(r_53270)), y_53269}; invoke(t118848, NM(139), SITE(80640), t118849, uint32_t(2)); }); });
(void)({ const Value t118850 = c2_53230; ({ const Value t118851[] = {x_53268, y_53269, Value(r_53270), Value(0.0), Value(G.TAU27_1296)}; invoke(t118850, NM(146), SITE(80641), t118851, uint32_t(5)); }); });
return undefined;
}
// function 48403
Value w8392(const Call& c) { (void)c;   const Value s2_53386 = c.fn->held_()[0];  Value i_53387 = c[0]; 
return ({ const Value t118973[] = {({ const Value t118974 = s2_53386; ({ const Value t118975[] = {i_53387, add(i_53387, Value(2.0))}; invoke(t118974, NM(187), SITE(80732), t118975, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(80731)), undefined, t118973, uint32_t(2)); });
}
// function 49689
Value w8481(const Call& c) { (void)c;     Value q2_53855 = c[0]; 
return element(q2_53855, 3.0);
}
// bighotel 54544
Value w8563(const Call& c) { (void)c;     Value K_54449 = c[0]; Value i_54450 = c[1]; Value T4_54451 = c[2]; 
Value P14_54452 = f89(K_54449, T4_54451, made(SHAPE(1113), {Value(1.0)})); Value wood4_54453 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_54454 = 2.0;
{ double e_54455 = 0.0;
for (; (e_54455 < n3_54454); (e_54455 = (e_54455 + 1.0))) {
{
double a2_54456 = (truthy(e_54455) ? 1.0 : (-30.0)); double w_54457 = (truthy(e_54455) ? 22.0 : 28.0); double f3_54458 = (truthy(e_54455) ? ({ double t121519 = (3.0 + double(i32((num(({ const Value t121515 = T4_54451; ({ const Value t121516[] = {Value(1.0), Value(0.0)}; invoke(t121515, NM(97), SITE(82250), t121516, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t121519 - (less(({ const Value t121517 = T4_54451; ({ const Value t121518[] = {Value(1.0), Value(0.0)}; invoke(t121517, NM(97), SITE(82251), t121518, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t121520 = T4_54451; ({ const Value t121521[] = {Value(1.0), Value(0.0)}; invoke(t121520, NM(97), SITE(82252), t121521, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H5_54459 = (3.6 + (f3_54458 * 3.0));
(void)({ const Value t121522 = P14_54452; ({ const Value t121523[] = {listed({listed({Value(a2_54456), Value((-0.4))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t121522, NM(203), SITE(82253), t121523, uint32_t(2)); }); });
(void)({ const Value t121524 = P14_54452; ({ const Value t121525[] = {listed({listed({Value(a2_54456), Value((H5_54459 - 5.0))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((H5_54459 - 5.0))})}), wood4_54453}; invoke(t121524, NM(203), SITE(82254), t121525, uint32_t(2)); }); });
{ double q2_54460 = 0.0;
for (; (q2_54460 < f3_54458); (q2_54460 = (q2_54460 + 1.0))) {
{
double b_54461 = (3.4 + (q2_54460 * 3.0));
(void)({ const Value t121527 = P14_54452; ({ const Value t121528[] = {Value((a2_54456 + 1.8)), Value((b_54461 + 0.9)), Value((truthy(e_54455) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_54455) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t121530 = ({ Value t121529 = get(i_54450, NM(72), SITE(82255)); add(t121529, Value((e_54455 * 9.0))); }); add(t121530, Value(q2_54460)); })}; invoke(t121527, NM(214), SITE(82256), t121528, uint32_t(9)); }); });
(void)({ const Value t121531 = P14_54452; ({ const Value t121532[] = {Value((a2_54456 - 0.4)), Value(b_54461), Value((w_54457 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t121531, NM(204), SITE(82257), t121532, uint32_t(5)); }); });
if ((less(get(K_54449, NM(300), SITE(82258)), Value(0.3), 0) && less(get(get(K_54449, NM(190), SITE(82259)), NM(223), SITE(82260)), Value(0.1), 1))) {
(void)({ const Value t121533 = P14_54452; ({ const Value t121534[] = {Value((a2_54456 - 0.2)), Value((b_54461 + 0.9)), Value((w_54457 + 0.4)), Value(0.3), (truthy(e_54455) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t121533, NM(204), SITE(82261), t121534, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121535 = P14_54452; ({ const Value t121536[] = {Value((a2_54456 + 1.4)), Value(0.5), Value((truthy(e_54455) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t121537 = get(i_54450, NM(72), SITE(82262)); add(t121537, Value(e_54455)); }), made(SHAPE(408), {Value(1.0)})}; invoke(t121535, NM(214), SITE(82263), t121536, uint32_t(10)); }); });
{
double d_54462 = (a2_54456 + (truthy(e_54455) ? 14.0 : 23.4));
(void)({ const Value t121538 = P14_54452; ({ const Value t121539[] = {Value(d_54462), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t121538, NM(204), SITE(82264), t121539, uint32_t(5)); }); });
(void)({ const Value t121540 = P14_54452; ({ const Value t121541[] = {Value((d_54462 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t121540, NM(204), SITE(82265), t121541, uint32_t(5)); }); });
}
(void)({ const Value t121542 = P14_54452; ({ const Value t121543[] = {listed({listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.8))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.6))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.8))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.1))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 7.4))}), listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.1))})}), ({ const Value t121544 = P14_54452; ({ const Value t121545[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t121544, NM(209), SITE(82266), t121545, uint32_t(1)); }); })}; invoke(t121542, NM(203), SITE(82267), t121543, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 55135
Value f8651(double q2_54868, Value sd_54846, Box* g_54861, Value n3_54838) { Globals& G = *now_; 
return ({ const Value t122570[] = {sd_54846, Value((1710.0 + q2_54868)), g_54861->v, n3_54838}; call(G.hash_29, undefined, t122570, uint32_t(4)); });
}
// carver 55939
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value K_55183 = c[0]; Value q2_55184 = c[1]; Value T4_55185 = c[2]; 
Value P14_55186 = f89(K_55183, T4_55185, undefined);
for (Walk t123111(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t123111.next();) { const Value t123112 = listOf(t123111.now()); Value a2_55187 = element(t123112, 0.0); Value h4_55188 = element(t123112, 1.0);
{
(void)({ const Value t123113 = P14_55186; ({ const Value t123114[] = {listed({listed({Value((num(a2_55187) - 0.32)), Value(0.0)}), listed({Value((num(a2_55187) - 0.42)), Value((num(h4_55188) * 0.5))}), listed({Value((num(a2_55187) - 0.26)), Value((num(h4_55188) * 0.8))}), listed({Value((num(a2_55187) - 0.22)), h4_55188}), listed({add(a2_55187, Value(0.22)), h4_55188}), listed({add(a2_55187, Value(0.26)), Value((num(h4_55188) * 0.8))}), listed({add(a2_55187, Value(0.42)), Value((num(h4_55188) * 0.5))}), listed({add(a2_55187, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t123113, NM(203), SITE(83259), t123114, uint32_t(2)); }); });
(void)({ const Value t123115 = P14_55186; ({ const Value t123116[] = {Value((num(a2_55187) - 0.1)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123115, NM(207), SITE(83260), t123116, uint32_t(5)); }); });
(void)({ const Value t123117 = P14_55186; ({ const Value t123118[] = {add(a2_55187, Value(0.12)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123117, NM(207), SITE(83261), t123118, uint32_t(5)); }); });
}
}
(void)({ const Value t123119 = P14_55186; ({ const Value t123120[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t123119, NM(215), SITE(83262), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = P14_55186; ({ const Value t123122[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t123121, NM(203), SITE(83263), t123122, uint32_t(3)); }); });
if (truthy(({ const Value t123123[] = {K_55183}; call(G.out3_1533, undefined, t123123, uint32_t(1)); }))) {
(void)({ const Value t123124[] = {K_55183, q2_55184, Value(0.9), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6597)})}; call(G.one3_1536, undefined, t123124, uint32_t(4)); });
}
return undefined;
}
// flick 56652
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_55466 = c[0]; Value id_55467 = c[1]; 
if (less(({ const Value t123751[] = {id_55467, Value(3.0)}; call(G.hash_29, undefined, t123751, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_55468 = ({ double t123752 = (num(get(K_55466, NM(94), SITE(83655))) * 1.1); (t123752 + (num(id_55467) * 7.0)); }); double n3_55469 = std::floor((t_55468 * 9.0));
return Value(((less(({ const Value t123753[] = {id_55467, Value(5.0), Value((t_55468 * 0.4))}; call(G.noise_30, undefined, t123753, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t123754[] = {id_55467, Value(6.0), Value(n3_55469)}; call(G.hash_29, undefined, t123754, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// shown 57175
Value w8836(const Call& c) { (void)c;     Value K_55606 = c[0]; Value a2_55607 = c[1]; Value draw4_55608 = c[2]; 
if (less(a2_55607, Value(0.015), 0)) {
return undefined;
}
Value was_55609 = get(get(K_55606, NM(99), SITE(83704)), NM(151), SITE(83705));
(void)({ Value t123915 = get(K_55606, NM(99), SITE(83706)); ({ const double t123914 = (num(was_55609) * num(a2_55607)); set(t123915, NM(151), Value(t123914), SITE(83707)); t123914; }); });
(void)call(draw4_55608, undefined, nullptr, uint32_t(0));
(void)({ const Value t123916 = was_55609; set(get(K_55606, NM(99), SITE(83708)), NM(151), t123916, SITE(83709)); t123916; });
return undefined;
}
// d 57778
Value f8884(Value q2_55980, Value K_55967, Value L2_55973) { 
return ({ const Value t125346 = K_55967; ({ const Value t125347[] = {({ const Value t125348 = K_55967; ({ const Value t125349[] = {({ const Value t125350 = L2_55973; ({ const Value t125351[] = {({ const Value t125352 = K_55967; ({ const Value t125353[] = {q2_55980}; invoke(t125352, NM(1440), SITE(84621), t125353, uint32_t(1)); }); })}; invoke(t125350, NM(229), SITE(84622), t125351, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84623)), Value((0.2 * num(get(L2_55973, NM(179), SITE(84624)))))}; invoke(t125348, NM(189), SITE(84625), t125349, uint32_t(3)); }); })}; invoke(t125346, NM(188), SITE(84626), t125347, uint32_t(1)); }); });
}
// function 58994
Value w9010(const Call& c) { (void)c;   const double X_56562 = num(c.fn->held_()[0]); const Value G14_56552 = c.fn->held_()[1];  Value q2_56569 = c[0]; 
return Value((((equal(get(q2_56569, NM(9), SITE(85400)), TX(159)) && less(get(q2_56569, NM(74), SITE(85401)), Value(135.0), 0)) && ({ Value t126583 = add(Value(X_56562), G14_56552); less(t126583, Value((num(get(q2_56569, NM(81), SITE(85402))) - 34.0)), 1); })) && less(Value(X_56562), add(get(q2_56569, NM(81), SITE(85403)), Value(40.0)), 0)));
}
// species 59372
Value w9036(const Call& c) { (void)c;     Value r_56613 = c[0]; 
return (less(r_56613, Value(0.4), 0) ? listed({TX(6943), Value(7.0), Value(13.0)}) : (less(r_56613, Value(0.7), 0) ? listed({TX(6944), Value(4.0), Value(7.0)}) : (less(r_56613, Value(0.9), 0) ? listed({TX(6942), Value(5.0), Value(9.0)}) : listed({TX(6763), Value(0.8), Value(1.5)}))));
}
// mod 60127
Value w9066(const Call& c) { (void)c;     Value a2_56690 = c[0]; Value n3_56691 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_56690), num(n3_56691))), n3_56691)), num(n3_56691)));
}
// function 60549
Value w9121(const Call& c) { (void)c;     Value __57026 = c[0]; Value e_57027 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_57027) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_57027) * 0.62)))})});
}
// pylonline 60921
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_57214 = c[0]; Value i_57215 = c[1]; Value T4_57216 = c[2]; 
Value P14_57217 = ({ const Value t128130[] = {K_57214, T4_57216}; call(G.kit3_1717, undefined, t128130, uint32_t(2)); });
{ double e_57219 = 0.0;
for (; (e_57219 < 3.0); (e_57219 = (e_57219 + 1.0))) {
{
double a2_57220 = ((-34.0) + (e_57219 * 32.0)); double l_57221 = 4.0;
(void)({ const Value t128132 = P14_57217; ({ const Value t128133[] = {listed({listed({Value((a2_57220 - 2.6)), Value(0.0)}), listed({Value((a2_57220 + l_57221)), Value(22.0)})}), listed({listed({Value((a2_57220 + 2.0)), Value(0.0)}), listed({Value(((a2_57220 + l_57221) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t128132, NM(216), SITE(86325), t128133, uint32_t(5)); }); });
for (Walk t128134(listed({Value(15.0), Value(19.0)})); t128134.next();) { Value b_57222 = t128134.now();
{
(void)({ const Value t128135 = P14_57217; ({ const Value t128136[] = {listed({listed({listed({Value(((a2_57220 + l_57221) - 5.6)), b_57222}), listed({Value(((a2_57220 + l_57221) + 5.6)), b_57222})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t128135, NM(205), SITE(86326), t128136, uint32_t(3)); }); });
for (Walk t128137(listed({Value((-5.0)), Value(5.0)})); t128137.next();) { Value d_57223 = t128137.now();
(void)({ const Value t128138 = P14_57217; ({ const Value t128139[] = {listed({listed({listed({add(Value((a2_57220 + l_57221)), d_57223), b_57222}), listed({add(Value((a2_57220 + l_57221)), d_57223), Value((num(b_57222) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t128138, NM(205), SITE(86327), t128139, uint32_t(3)); }); });
}
}
}
}
} }
Value w_57218 = Value(array());
for (Walk t128140(listed({Value(13.5), Value(17.5)})); t128140.next();) { Value b_57224 = t128140.now();
for (Walk t128141(listed({Value((-5.0)), Value(5.0)})); t128141.next();) { Value d_57225 = t128141.now();
{ double e_57226 = (-1.0);
for (; (e_57226 < 3.0); (e_57226 = (e_57226 + 1.0))) {
{
Value a2_57227 = add(Value((((-34.0) + (e_57226 * 32.0)) + 4.0)), d_57225); Value l_57228 = Value(array());
{ double q2_57229 = 0.0;
for (; (q2_57229 <= 8.0); (q2_57229 = (q2_57229 + 1.0))) {
(void)({ const Value t128144 = l_57228; ({ const Value t128145[] = {listed({add(a2_57227, Value((q2_57229 * 4.0))), Value((num(b_57224) - (2.6 * std::sin(((M_PI * q2_57229) / 8.0)))))})}; invoke(t128144, NM(5), SITE(86328), t128145, uint32_t(1)); }); });
} }
(void)({ const Value t128146 = w_57218; ({ const Value t128147[] = {l_57228}; invoke(t128146, NM(5), SITE(86329), t128147, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t128148 = get(K_57214, NM(99), SITE(86330)); invoke(t128148, NM(54), SITE(86331), nullptr, uint32_t(0)); });
{
Value g_57230 = ({ const Value t128149 = get(K_57214, NM(99), SITE(86332)); ({ const Value t128150[] = {({ const Value t128151 = P14_57217; ({ const Value t128152[] = {Value((-66.0))}; invoke(t128151, NM(76), SITE(86333), t128152, uint32_t(1)); }); }), Value(0.0), ({ const Value t128153 = P14_57217; ({ const Value t128154[] = {Value(72.0)}; invoke(t128153, NM(76), SITE(86334), t128154, uint32_t(1)); }); }), Value(0.0)}; invoke(t128149, NM(225), SITE(86335), t128150, uint32_t(4)); }); }); Value q2_57231 = ({ const Value t128155 = K_57214; ({ const Value t128156[] = {({ const Value t128157 = get(K_57214, NM(190), SITE(86336)); ({ const Value t128158[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t128157, NM(229), SITE(86337), t128158, uint32_t(1)); }); }), get(get(K_57214, NM(190), SITE(86338)), NM(62), SITE(86339)), Value(0.2)}; invoke(t128155, NM(189), SITE(86340), t128156, uint32_t(3)); }); });
(void)({ const Value t128159 = g_57230; ({ const Value t128160[] = {Value(0.0), ({ const Value t128161 = K_57214; ({ const Value t128162[] = {q2_57231, Value(0.0)}; invoke(t128161, NM(188), SITE(86341), t128162, uint32_t(2)); }); })}; invoke(t128159, NM(226), SITE(86342), t128160, uint32_t(2)); }); });
(void)({ const Value t128163 = g_57230; ({ const Value t128164[] = {Value(0.22), ({ const Value t128165 = K_57214; ({ const Value t128166[] = {q2_57231}; invoke(t128165, NM(188), SITE(86343), t128166, uint32_t(1)); }); })}; invoke(t128163, NM(226), SITE(86344), t128164, uint32_t(2)); }); });
(void)({ const Value t128167 = g_57230; ({ const Value t128168[] = {Value(0.78), ({ const Value t128169 = K_57214; ({ const Value t128170[] = {q2_57231}; invoke(t128169, NM(188), SITE(86345), t128170, uint32_t(1)); }); })}; invoke(t128167, NM(226), SITE(86346), t128168, uint32_t(2)); }); });
(void)({ const Value t128171 = g_57230; ({ const Value t128172[] = {Value(1.0), ({ const Value t128173 = K_57214; ({ const Value t128174[] = {q2_57231, Value(0.0)}; invoke(t128173, NM(188), SITE(86347), t128174, uint32_t(2)); }); })}; invoke(t128171, NM(226), SITE(86348), t128172, uint32_t(2)); }); });
(void)({ const Value t128175 = get(K_57214, NM(99), SITE(86349)); invoke(t128175, NM(132), SITE(86350), nullptr, uint32_t(0)); });
for (Walk t128176(w_57218); t128176.next();) { Value l_57232 = t128176.now();
(void)({ const Value t128177 = l_57232; ({ const Value t128178[] = {Value(function(w9150, "", 2, {K_57214, P14_57217}, 2))}; invoke(t128177, NM(12), SITE(86351), t128178, uint32_t(1)); }); });
}
(void)({ const Value t128179 = g_57230; set(get(K_57214, NM(99), SITE(86352)), NM(131), t128179, SITE(86353)); t128179; });
(void)({ const double t128180 = 0.7; set(get(K_57214, NM(99), SITE(86354)), NM(135), Value(t128180), SITE(86355)); t128180; });
(void)({ const Value t128181 = get(K_57214, NM(99), SITE(86356)); invoke(t128181, NM(136), SITE(86357), nullptr, uint32_t(0)); });
}
(void)({ const Value t128182 = get(K_57214, NM(99), SITE(86358)); invoke(t128182, NM(61), SITE(86359), nullptr, uint32_t(0)); });
return undefined;
}
// weaver 61925
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value K_57880 = c[0]; Value q2_57881 = c[1]; Value T4_57882 = c[2]; 
Value P14_57883 = f89(K_57880, T4_57882, undefined);
(void)({ const Value t129882 = P14_57883; ({ const Value t129883[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t129882, NM(205), SITE(87421), t129883, uint32_t(3)); }); });
(void)({ const Value t129884 = P14_57883; ({ const Value t129885[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t129884, NM(203), SITE(87422), t129885, uint32_t(2)); }); });
(void)({ const Value t129886 = P14_57883; ({ const Value t129887[] = {({ const Value t129888 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t129889[] = {Value(function(w9261, "", 1, {}, 2))}; invoke(t129888, NM(41), SITE(87423), t129889, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t129886, NM(205), SITE(87424), t129887, uint32_t(3)); }); });
(void)({ const Value t129890 = P14_57883; ({ const Value t129891[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t129890, NM(204), SITE(87425), t129891, uint32_t(5)); }); });
(void)({ const Value t129892 = P14_57883; ({ const Value t129893[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t129892, NM(203), SITE(87426), t129893, uint32_t(3)); }); });
(void)({ const Value t129894 = P14_57883; ({ const Value t129895[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t129894, NM(203), SITE(87427), t129895, uint32_t(3)); }); });
if (truthy(({ const Value t129896[] = {K_57880}; call(G.out4_1740, undefined, t129896, uint32_t(1)); }))) {
{
(void)({ const Value t129897[] = {K_57880, q2_57881, Value(1.9), made(SHAPE(1511), {TX(847), Value((-1.0)), TX(7025), TX(951), TX(7026)})}; call(G.one4_1743, undefined, t129897, uint32_t(4)); });
(void)({ const Value t129898[] = {K_57880, q2_57881, Value((-4.4)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129898, uint32_t(5)); });
(void)({ const Value t129899[] = {K_57880, q2_57881, Value((-5.4)), made(SHAPE(175), {Value(1.0), TX(607)}), Value(2.0)}; call(G.one4_1743, undefined, t129899, uint32_t(5)); });
}
}
return undefined;
}
// function 61943
Value w9263(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X12_57891 = c[0]; 
return ({ const Value t129914 = get(K_57885, NM(62), SITE(87444)); ({ const Value t129915[] = {X12_57891, get(q2_57886, NM(74), SITE(87445))}; invoke(t129914, NM(6), SITE(87446), t129915, uint32_t(2)); }); });
}
// atRoad 62888
Value w9370(const Call& c) { (void)c;     Value K_58471 = c[0]; Value i_58472 = c[1]; Value T4_58473 = c[2]; 
return ({ Obj* t131375 = object(2); copyInto(t131375, T4_58473); t131375->put(NM(33), ({ const Value t131376 = K_58471; ({ const Value t131377[] = {({ const Value t131378 = get(K_58471, NM(90), SITE(88346)); ({ const Value t131379[] = {get(i_58472, NM(81), SITE(88347))}; invoke(t131378, NM(338), SITE(88348), t131379, uint32_t(1)); }); }), get(i_58472, NM(74), SITE(88349))}; invoke(t131376, NM(261), SITE(88350), t131377, uint32_t(2)); }); })); Value{t131375}; });
}
// function 62918
Value w9377(const Call& c) { (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value v_58511 = c.fn->held_()[5]; const Value r_58510 = c.fn->held_()[6]; const Value q2_58509 = c.fn->held_()[7];  Value K2_58512 = c[0]; Value P15_58513 = c[1]; 
return ({ const Value t131432 = P15_58513; ({ const Value t131433[] = {n3_58508, Value(function(w9378, "", 1, {n3_58508, a2_58504, d_58506, b_58505, e_58507, K2_58512, v_58511}, 2)), Value(Jmax(1.0, num(r_58510))), q2_58509}; invoke(t131432, NM(218), SITE(88393), t131433, uint32_t(4)); }); });
}
// function 63287
Value w9404(const Call& c) { (void)c;   const Value K_58679 = c.fn->held_()[0]; const Value i_58680 = c.fn->held_()[1];  const Value t132121 = listOf(c[0]); Value a2_58739 = element(t132121, 0.0); Value o_58740 = element(t132121, 1.0); Value e_58741 = c[1]; 
return ({ const Value t132122 = K_58679; ({ const Value t132123[] = {add(get(i_58680, NM(81), SITE(88782)), a2_58739), Value(({ double t132124 = (num(get(i_58680, NM(74), SITE(88783))) - 1.5); (t132124 + (Jmod(num(e_58741), 3.0) * 0.7)); })), ({ Obj* t132125 = object(2); copyInto(t132125, ({ const Value t132126 = K_58679; ({ const Value t132127[] = {({ Value t132128 = get(i_58680, NM(72), SITE(88784)); add(t132128, Value((num(e_58741) * 5.0))); })}; invoke(t132126, NM(323), SITE(88785), t132127, uint32_t(1)); }); })); copyInto(t132125, o_58740); Value{t132125}; })}; invoke(t132122, NM(96), SITE(88786), t132123, uint32_t(3)); }); });
}
// far3 64215
Value w9458(const Call& c) { (void)c;     Value g_58994 = c[0]; Value l_58995 = c[1]; 
(void)({ const Value t132661 = l_58995; set(g_58994, NM(305), t132661, SITE(89120)); t132661; });
return g_58994;
}
// fig 64404
Value w9495(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132911[] = {Value(5.0), Value(function(w9496, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132911, uint32_t(2)); });
}
// brassband 65103
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_59662 = c[0]; Value q2_59663 = c[1]; Value T4_59664 = c[2]; 
{ double j_59667 = 0.0;
for (; (j_59667 < 5.0); (j_59667 = (j_59667 + 1.0))) {
(void)({ const Value t133932 = K_59662; ({ const Value t133933[] = {({ Value t133934 = get(q2_59663, NM(81), SITE(89770)); add(t133934, Value((j_59667 * 1.3))); }), get(q2_59663, NM(74), SITE(89771)), ({ Obj* t133935 = object(8); copyInto(t133935, ({ const Value t133936 = K_59662; ({ const Value t133937[] = {({ Value t133938 = get(q2_59663, NM(78), SITE(89772)); add(t133938, Value(j_59667)); })}; invoke(t133936, NM(323), SITE(89773), t133937, uint32_t(1)); }); })); t133935->put(NM(102), TX(7206)); t133935->put(NM(103), TX(7067)); t133935->put(NM(115), Value(1.0)); t133935->put(NM(116), TX(7206)); t133935->put(NM(10), TX(302)); t133935->put(NM(79), Value(({ double t133939 = (num(get(K_59662, NM(94), SITE(89774))) * 3.0); (t133939 + j_59667); }))); t133935->put(NM(85), Value(1.0)); Value{t133935}; })}; invoke(t133932, NM(96), SITE(89775), t133933, uint32_t(3)); }); });
} }
Value P14_59665 = ({ const Value t133940[] = {K_59662, add(get(q2_59663, NM(81), SITE(89776)), Value(6.6)), get(q2_59663, NM(74), SITE(89777)), get(T4_59664, NM(196), SITE(89778))}; call(G.spot_1830, undefined, t133940, uint32_t(4)); }); Value g_59666 = ({ const Value t133941 = K_59662; ({ const Value t133942[] = {({ const Value t133943 = K_59662; ({ const Value t133944[] = {({ const Value t133945 = get(K_59662, NM(190), SITE(89779)); ({ const Value t133946[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t133945, NM(229), SITE(89780), t133946, uint32_t(1)); }); }), get(get(K_59662, NM(190), SITE(89781)), NM(62), SITE(89782)), Value(0.1)}; invoke(t133943, NM(189), SITE(89783), t133944, uint32_t(3)); }); })}; invoke(t133941, NM(188), SITE(89784), t133942, uint32_t(1)); }); });
{ double j_59668 = 0.0;
for (; (j_59668 < 4.0); (j_59668 = (j_59668 + 1.0))) {
{
Value Q_59669 = ({ const Value t133948[] = {K_59662, ({ Value t133949 = get(q2_59663, NM(81), SITE(89785)); add(t133949, Value((j_59668 * 1.3))); }), get(q2_59663, NM(74), SITE(89786)), get(T4_59664, NM(196), SITE(89787))}; call(G.spot_1830, undefined, t133948, uint32_t(4)); });
(void)({ const Value t133950 = Q_59669; ({ const Value t133951[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_59666, Value(Jmax(1.6, (0.06 * num(get(Q_59669, NM(191), SITE(89788))))))}; invoke(t133950, NM(205), SITE(89789), t133951, uint32_t(3)); }); });
(void)({ const Value t133952 = Q_59669; ({ const Value t133953[] = {Value(0.62), Value(1.43), Value(0.12), g_59666, Value(true)}; invoke(t133952, NM(207), SITE(89790), t133953, uint32_t(5)); }); });
}
} }
(void)({ const Value t133954 = P14_59665; ({ const Value t133955[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t133956 = T4_59664; ({ const Value t133957[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t133956, NM(134), SITE(89791), t133957, uint32_t(1)); }); }), Value(true)}; invoke(t133954, NM(207), SITE(89792), t133955, uint32_t(5)); }); });
(void)({ const Value t133958 = K_59662; ({ const Value t133959[] = {add(get(q2_59663, NM(81), SITE(89793)), Value(6.1)), add(get(q2_59663, NM(74), SITE(89794)), Value(0.1)), ({ Obj* t133960 = object(4); copyInto(t133960, ({ const Value t133961 = K_59662; ({ const Value t133962[] = {add(get(q2_59663, NM(78), SITE(89795)), Value(9.0))}; invoke(t133961, NM(323), SITE(89796), t133962, uint32_t(1)); }); })); t133960->put(NM(102), TX(7206)); t133960->put(NM(103), TX(7067)); t133960->put(NM(79), Value((num(get(K_59662, NM(94), SITE(89797))) * 3.0))); Value{t133960}; })}; invoke(t133958, NM(96), SITE(89798), t133959, uint32_t(3)); }); });
return undefined;
}
// function 66572
Value w9744(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value n3_60402 = c.fn->held_()[1]; const Value X_60403 = c.fn->held_()[2]; const Value z_60404 = c.fn->held_()[3]; const Value o_60405 = c.fn->held_()[4];   
return ({ const Value t136258 = K_60380; ({ const Value t136259[] = {n3_60402, X_60403, z_60404, o_60405}; invoke(t136258, NM(914), SITE(91359), t136259, uint32_t(4)); }); });
}
// function 67041
Value w9812(const Call& c) { (void)c;   const Value P14_60604 = c.fn->held_()[0]; const Value mat5_60605 = c.fn->held_()[1]; const Value S37_60603 = c.fn->held_()[2];   
{ double e_60611 = 0.0;
for (; (e_60611 < 8.0); (e_60611 = (e_60611 + 1.0))) {
(void)({ const Value t136883 = P14_60604; ({ const Value t136884[] = {listed({listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.5)})}), ({ const Value t136885[] = {({ Value t136887 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t136887, Jmod(num(({ double t136886 = e_60611; add(Value(t136886), get(S37_60603, NM(78), SITE(91717))); })), 4.0)); })}; call(mat5_60605, undefined, t136885, uint32_t(1)); })}; invoke(t136883, NM(203), SITE(91718), t136884, uint32_t(2)); }); });
} }
return undefined;
}
// glow2 67312
Value w9845(const Call& c) { (void)c;     Value K_60722 = c[0]; Value x_60723 = c[1]; Value y_60724 = c[2]; Value r_60725 = c[3]; Value col_60726 = c[4]; Value a2_60727 = c[5]; 
if ((less(a2_60727, Value(0.02), 0) || less(r_60725, Value(1.0), 0))) {
return undefined;
}
const Value t137163 = K_60722; needObject(t137163); Value c2_60728 = get(t137163, NM(99), SITE(91895)); Value g_60729 = ({ const Value t137164 = c2_60728; ({ const Value t137165[] = {x_60723, y_60724, Value(0.0), x_60723, y_60724, r_60725}; invoke(t137164, NM(236), SITE(91896), t137165, uint32_t(6)); }); });
(void)({ const Value t137166 = g_60729; ({ const Value t137167[] = {Value(0.0), ({ const Value t137168 = K_60722; ({ const Value t137169[] = {col_60726, a2_60727}; invoke(t137168, NM(188), SITE(91897), t137169, uint32_t(2)); }); })}; invoke(t137166, NM(226), SITE(91898), t137167, uint32_t(2)); }); });
(void)({ const Value t137170 = g_60729; ({ const Value t137171[] = {Value(0.4), ({ const Value t137172 = K_60722; ({ const Value t137173[] = {col_60726, Value((num(a2_60727) * 0.34))}; invoke(t137172, NM(188), SITE(91899), t137173, uint32_t(2)); }); })}; invoke(t137170, NM(226), SITE(91900), t137171, uint32_t(2)); }); });
(void)({ const Value t137174 = g_60729; ({ const Value t137175[] = {Value(1.0), ({ const Value t137176 = K_60722; ({ const Value t137177[] = {col_60726, Value(0.0)}; invoke(t137176, NM(188), SITE(91901), t137177, uint32_t(2)); }); })}; invoke(t137174, NM(226), SITE(91902), t137175, uint32_t(2)); }); });
(void)({ const Value t137178 = g_60729; set(c2_60728, NM(49), t137178, SITE(91903)); t137178; });
(void)({ const Value t137179 = c2_60728; ({ const Value t137180[] = {Value((num(x_60723) - num(r_60725))), Value((num(y_60724) - num(r_60725))), Value((num(r_60725) * 2.0)), Value((num(r_60725) * 2.0))}; invoke(t137179, NM(235), SITE(91904), t137180, uint32_t(4)); }); });
return undefined;
}
// scoot 68949
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K_61502 = c[0]; Value X_61503 = c[1]; Value z_61504 = c[2]; Value k_61505 = c[3]; Value t139311 = c[4]; if (t139311.undef()) t139311 = Value(1.0); Value dir_61506 = t139311; 
return ({ const Value t139312 = K_61502; ({ const Value t139313[] = {made(SHAPE(415), {TX(1143), X_61503, dir_61506, Value(0.0), Value(1.84), ({ Value t139314 = G.BIKES_1969; element(t139314, Jmod(num(k_61505), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_61504, (less(z_61504, Value(52.0), 0) ? get(get(K_61502, NM(90), SITE(93196)), NM(338), SITE(93197)) : Value(function(w9945, "", 1, {K_61502, z_61504}, 2)))}; invoke(t139312, NM(1442), SITE(93198), t139313, uint32_t(3)); }); });
}
// basketwomen 69342
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K_61806 = c[0]; Value q2_61807 = c[1]; Value T4_61808 = c[2]; 
double n3_61809 = (2.0 + double(i32((num(({ const Value t140159 = T4_61808; ({ const Value t140160[] = {Value(1.0)}; invoke(t140159, NM(97), SITE(93830), t140160, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_61810 = (less(({ const Value t140161 = T4_61808; ({ const Value t140162[] = {Value(2.0)}; invoke(t140161, NM(97), SITE(93831), t140162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61811 = (Jmod(num(({ Value t140165 = get(K_61806, NM(94), SITE(93832)); add(t140165, Value((num(({ const Value t140163 = T4_61808; ({ const Value t140164[] = {Value(3.0)}; invoke(t140163, NM(97), SITE(93833), t140164, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_61812 = 0.0;
for (; (j_61812 < n3_61809); (j_61812 = (j_61812 + 1.0))) {
{
Value X_61813 = ({ Value t140167 = get(q2_61807, NM(81), SITE(93834)); add(t140167, Value((dir_61810 * (u_61811 - (j_61812 * 1.7))))); }); double k_61814 = ((j_61812 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t140168 = K_61806; ({ const Value t140169[] = {X_61813, get(q2_61807, NM(74), SITE(93835)), ({ Obj* t140170 = object(6); copyInto(t140170, ({ const Value t140171 = K_61806; ({ const Value t140172[] = {({ Value t140173 = get(q2_61807, NM(78), SITE(93836)); add(t140173, Value(j_61812)); })}; invoke(t140171, NM(323), SITE(93837), t140172, uint32_t(1)); }); })); t140170->put(NM(102), ({ Value t140174 = listed({TX(7302), TX(7303), TX(7304)}); element(t140174, Jmod(j_61812, 3.0)); })); t140170->put(NM(103), TX(7305)); t140170->put(NM(79), Value(((u_61811 * 4.0) + j_61812))); t140170->put(NM(85), Value(dir_61810)); t140170->put(NM(107), Value(k_61814)); Value{t140170}; })}; invoke(t140168, NM(96), SITE(93838), t140169, uint32_t(3)); }); });
const Value t140176 = listOf(({ const Value t140175[] = {K_61806, X_61813, get(q2_61807, NM(74), SITE(93839))}; call(G.foot4_1958, undefined, t140175, uint32_t(3)); })); Value x_61815 = element(t140176, 0.0); Value y_61816 = element(t140176, 1.0); Value m3_61817 = element(t140176, 2.0); Value P14_61818 = ({ const Value t140177[] = {K_61806, x_61815, y_61816, Value((num(m3_61817) * k_61814)), get(T4_61808, NM(196), SITE(93840)), Value(dir_61810)}; call(G.pen4_1916, undefined, t140177, uint32_t(6)); }); Value f3_61819 = get(T4_61808, NM(134), SITE(93841));
if (less(m3_61817, Value(3.0), 0)) {
continue;
}
(void)({ const Value t140178 = P14_61818; ({ const Value t140179[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t140180[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_61819, undefined, t140180, uint32_t(1)); })}; invoke(t140178, NM(203), SITE(93842), t140179, uint32_t(2)); }); });
(void)({ const Value t140181 = P14_61818; ({ const Value t140182[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t140183[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_61819, undefined, t140183, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_61817))))}; invoke(t140181, NM(205), SITE(93843), t140182, uint32_t(3)); }); });
(void)({ const Value t140184 = P14_61818; ({ const Value t140185[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t140186[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_61819, undefined, t140186, uint32_t(1)); })}; invoke(t140184, NM(203), SITE(93844), t140185, uint32_t(2)); }); });
(void)({ const Value t140187 = P14_61818; ({ const Value t140188[] = {({ const Value t140189[] = {({ Value t140190 = get(q2_61807, NM(78), SITE(93845)); add(t140190, Value(j_61812)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140189, uint32_t(7)); }), ({ const Value t140191[] = {(truthy(double(i32(j_61812) & i32(1.0))) ? listed({Value(112.0), Value(150.0), Value(70.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_61819, undefined, t140191, uint32_t(1)); })}; invoke(t140187, NM(203), SITE(93846), t140188, uint32_t(2)); }); });
(void)({ const Value t140192 = P14_61818; ({ const Value t140193[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t140194[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_61819, undefined, t140194, uint32_t(1)); })}; invoke(t140192, NM(203), SITE(93847), t140193, uint32_t(2)); }); });
}
} }
return undefined;
}
// longtails 70634
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62164 = c[0]; Value i_62165 = c[1]; Value T4_62166 = c[2]; 
const Value t141111 = T4_62166; needObject(t141111); Value r_62167 = get(t141111, NM(97), SITE(94441)); const Value t141112 = K_62164; needObject(t141112); Value c2_62168 = get(t141112, NM(99), SITE(94442)); double n3_62169 = (3.0 + double(i32((num(({ const Value t141113[] = {Value(1.0)}; call(r_62167, undefined, t141113, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_62170 = 0.0;
for (; (j_62170 < n3_62169); (j_62170 = (j_62170 + 1.0))) {
{
Value z_62171 = ({ Value t141115 = get(i_62165, NM(74), SITE(94443)); add(t141115, Value((Jmod(j_62170, 2.0) * 9.0))); }); double m3_62172 = ({ Value t141116 = get(K_62164, NM(154), SITE(94444)); (num(t141116) / num(add(z_62171, get(K_62164, NM(249), SITE(94445))))); }); Value P14_62173 = ({ const Value t141117[] = {K_62164, ({ const Value t141118 = K_62164; ({ const Value t141119[] = {({ Value t141120 = get(i_62165, NM(81), SITE(94446)); add(t141120, Value(((j_62170 - (n3_62169 / 2.0)) * 12.5))); }), z_62171}; invoke(t141118, NM(260), SITE(94447), t141119, uint32_t(2)); }); }), ({ Value t141124 = ({ const Value t141121 = K_62164; ({ const Value t141122[] = {Value(0.0), z_62171}; invoke(t141121, NM(261), SITE(94448), t141122, uint32_t(2)); }); }); add(t141124, Value((0.5 * std::sin(({ double t141123 = (num(get(K_62164, NM(94), SITE(94449))) * 0.9); (t141123 + (j_62170 * 2.0)); }))))); }), Value(m3_62172), get(T4_62166, NM(195), SITE(94450)), Value((less(({ const Value t141125[] = {Value(9.0)}; call(r_62167, undefined, t141125, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t141117, uint32_t(6)); }); Value q2_62174 = ({ const Value t141126 = T4_62166; ({ const Value t141127[] = {({ Value t141129 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t141129, double(i32((num(({ const Value t141128[] = {Value((10.0 + j_62170))}; call(r_62167, undefined, t141128, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t141126, NM(197), SITE(94451), t141127, uint32_t(1)); }); });
(void)({ const double t141130 = 0.9; set(c2_62168, NM(135), Value(t141130), SITE(94452)); t141130; });
(void)({ const Value t141131[] = {K_62164, ({ const Value t141132 = P14_62173; ({ const Value t141133[] = {Value(0.0)}; invoke(t141132, NM(76), SITE(94453), t141133, uint32_t(1)); }); }), ({ const Value t141134 = P14_62173; ({ const Value t141135[] = {Value(0.0)}; invoke(t141134, NM(198), SITE(94454), t141135, uint32_t(1)); }); }), Value((9.0 * m3_62172)), Value((0.7 * m3_62172))}; call(G.mirrorOf_1963, undefined, t141131, uint32_t(5)); });
(void)({ const Value t141136 = P14_62173; ({ const Value t141137[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_62174}; invoke(t141136, NM(456), SITE(94455), t141137, uint32_t(2)); }); });
(void)({ const Value t141138 = P14_62173; ({ const Value t141139[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t141140 = T4_62166; ({ const Value t141141[] = {({ Value t141142 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t141142, Jmod(j_62170, 3.0)); })}; invoke(t141140, NM(197), SITE(94456), t141141, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_62172)))}; invoke(t141138, NM(205), SITE(94457), t141139, uint32_t(3)); }); });
(void)({ const Value t141143 = P14_62173; ({ const Value t141144[] = {({ const Value t141145 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t141146[] = {Value(function(w10033, "", 1, {}, 2))}; invoke(t141145, NM(41), SITE(94458), t141146, uint32_t(1)); }); }), ({ const Value t141147 = T4_62166; ({ const Value t141148[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t141147, NM(197), SITE(94459), t141148, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_62172)))}; invoke(t141143, NM(205), SITE(94460), t141144, uint32_t(3)); }); });
(void)({ const Value t141149 = P14_62173; ({ const Value t141150[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t141151 = T4_62166; ({ const Value t141152[] = {({ Value t141154 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t141154, double(i32((num(({ const Value t141153[] = {Value((20.0 + j_62170))}; call(r_62167, undefined, t141153, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141151, NM(197), SITE(94461), t141152, uint32_t(1)); }); })}; invoke(t141149, NM(456), SITE(94462), t141150, uint32_t(2)); }); });
(void)({ const Value t141155 = P14_62173; ({ const Value t141156[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_62166, NM(195), SITE(94463)), Value(1.1)}; invoke(t141155, NM(205), SITE(94464), t141156, uint32_t(3)); }); });
(void)({ const Value t141157 = P14_62173; ({ const Value t141158[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t141159 = T4_62166; ({ const Value t141160[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t141159, NM(197), SITE(94465), t141160, uint32_t(1)); }); })}; invoke(t141157, NM(204), SITE(94466), t141158, uint32_t(5)); }); });
{ double e_62176 = 0.0;
for (; (e_62176 < 3.0); (e_62176 = (e_62176 + 1.0))) {
(void)({ const Value t141162 = P14_62173; ({ const Value t141163[] = {listed({listed({Value((5.8 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_62176 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t141165 = ({ double t141164 = (num(get(K_62164, NM(94), SITE(94467))) * 2.2); (t141164 + e_62176); }); (t141165 + j_62170); }))))), Value((1.7 - (e_62176 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_62176 * 0.2)))}), listed({Value((6.1 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))})}), ({ const Value t141166 = T4_62166; ({ const Value t141167[] = {({ Value t141168 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(84.0), Value(160.0), Value(110.0)})}); element(t141168, e_62176); })}; invoke(t141166, NM(197), SITE(94468), t141167, uint32_t(1)); }); }), Value(false)}; invoke(t141162, NM(456), SITE(94469), t141163, uint32_t(3)); }); });
} }
if ((less(get(get(K_62164, NM(190), SITE(94470)), NM(179), SITE(94471)), Value(0.01), 1) && (Jmod(j_62170, 2.0) == 0.0))) {
(void)({ const Value t141169[] = {K_62164, P14_62173, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_1983, Value(0.8), Value(1.8)}; call(G.lampRow_1966, undefined, t141169, uint32_t(6)); });
}
}
} }
return undefined;
}
// islandferry 70651
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62177 = c[0]; Value i_62178 = c[1]; Value T4_62179 = c[2]; 
const Value t141171 = T4_62179; needObject(t141171); Value r_62180 = get(t141171, NM(97), SITE(94472)); const Value t141175 = listOf(({ const Value t141172[] = {({ Value t141174 = get(K_62177, NM(94), SITE(94473)); add(t141174, Value((400.0 * num(({ const Value t141173[] = {Value(2.0)}; call(r_62180, undefined, t141173, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1712, undefined, t141172, uint32_t(4)); })); Value u_62181 = element(t141175, 0.0); Value off3_62182 = element(t141175, 1.0); Value h4_62183 = element(t141175, 2.0); Value z_62184 = add(get(i_62178, NM(74), SITE(94474)), off3_62182); double m3_62185 = ({ Value t141176 = get(K_62177, NM(154), SITE(94475)); (num(t141176) / num(add(z_62184, get(K_62177, NM(249), SITE(94476))))); }); Value x_62186 = ({ const Value t141177 = K_62177; ({ const Value t141178[] = {add(get(i_62178, NM(81), SITE(94477)), u_62181), z_62184}; invoke(t141177, NM(260), SITE(94478), t141178, uint32_t(2)); }); }); Value y_62187 = ({ const Value t141179 = K_62177; ({ const Value t141180[] = {Value(0.0), z_62184}; invoke(t141179, NM(261), SITE(94479), t141180, uint32_t(2)); }); }); Value P14_62188 = ({ const Value t141181[] = {K_62177, x_62186, y_62187, Value(m3_62185), get(T4_62179, NM(195), SITE(94480)), ({ const Value t141182[] = {h4_62183, Value(0.28)}; call(G.broad_1713, undefined, t141182, uint32_t(2)); })}; call(G.pen4_1916, undefined, t141181, uint32_t(6)); }); const Value t141183 = K_62177; needObject(t141183); Value c2_62189 = get(t141183, NM(99), SITE(94481)); Value L2_62190 = get(t141183, NM(190), SITE(94482));
if ((less(x_62186, Value((num(get(get(K_62177, NM(204), SITE(94483)), NM(0), SITE(94484))) - (30.0 * m3_62185))), 0) || less(x_62186, add(get(K_62177, NM(264), SITE(94485)), Value((30.0 * m3_62185))), 1))) {
return undefined;
}
(void)({ const Value t141184 = c2_62189; invoke(t141184, NM(54), SITE(94486), nullptr, uint32_t(0)); });
(void)({ const double t141185 = 0.9; set(c2_62189, NM(135), Value(t141185), SITE(94487)); t141185; });
(void)({ const Value t141186[] = {K_62177, x_62186, y_62187, Value((34.0 * m3_62185)), Value((2.6 * m3_62185)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t141186, uint32_t(6)); });
(void)({ const Value t141187 = P14_62188; ({ const Value t141188[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t141189 = T4_62179; ({ const Value t141190[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t141189, NM(197), SITE(94488), t141190, uint32_t(1)); }); })}; invoke(t141187, NM(456), SITE(94489), t141188, uint32_t(2)); }); });
(void)({ const Value t141191 = P14_62188; ({ const Value t141192[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t141193 = T4_62179; ({ const Value t141194[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141193, NM(197), SITE(94490), t141194, uint32_t(1)); }); })}; invoke(t141191, NM(204), SITE(94491), t141192, uint32_t(5)); }); });
(void)({ const Value t141195 = P14_62188; ({ const Value t141196[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t141197 = T4_62179; ({ const Value t141198[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141197, NM(197), SITE(94492), t141198, uint32_t(1)); }); })}; invoke(t141195, NM(204), SITE(94493), t141196, uint32_t(5)); }); });
(void)({ const Value t141199 = P14_62188; ({ const Value t141200[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t141201 = T4_62179; ({ const Value t141202[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t141201, NM(197), SITE(94494), t141202, uint32_t(1)); }); })}; invoke(t141199, NM(203), SITE(94495), t141200, uint32_t(2)); }); });
(void)({ const Value t141203 = P14_62188; ({ const Value t141204[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t141205 = T4_62179; ({ const Value t141206[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t141205, NM(197), SITE(94496), t141206, uint32_t(1)); }); })}; invoke(t141203, NM(204), SITE(94497), t141204, uint32_t(5)); }); });
{ double e_62191 = 0.0;
for (; (e_62191 < 10.0); (e_62191 = (e_62191 + 1.0))) {
{
(void)({ const Value t141208 = P14_62188; ({ const Value t141209[] = {Value(((-14.0) + (e_62191 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t141210[] = {K_62177, ({ const Value t141211[] = {Value((20.0 + e_62191))}; call(r_62180, undefined, t141211, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141210, uint32_t(2)); }), Value(false)}; invoke(t141208, NM(204), SITE(94498), t141209, uint32_t(6)); }); });
if ((e_62191 < 8.0)) {
(void)({ const Value t141212 = P14_62188; ({ const Value t141213[] = {Value(((-12.4) + (e_62191 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t141214[] = {K_62177, ({ const Value t141215[] = {Value((30.0 + e_62191))}; call(r_62180, undefined, t141215, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141214, uint32_t(2)); }), Value(false)}; invoke(t141212, NM(204), SITE(94499), t141213, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141216 = P14_62188; ({ const Value t141217[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t141218 = T4_62179; ({ const Value t141219[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t141218, NM(197), SITE(94500), t141219, uint32_t(1)); }); })}; invoke(t141216, NM(204), SITE(94501), t141217, uint32_t(5)); }); });
(void)({ const Value t141220 = P14_62188; ({ const Value t141221[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_62179, NM(195), SITE(94502)), Value(0.9)}; invoke(t141220, NM(205), SITE(94503), t141221, uint32_t(3)); }); });
{ double e_62192 = 0.0;
for (; (e_62192 < 4.0); (e_62192 = (e_62192 + 1.0))) {
{
Value v_62193 = ({ Value t141223 = get(K_62177, NM(94), SITE(94504)); f45(t141223, 0.16, e_62192, Value(4.0), undefined); });
(void)({ Value t141230 = ({ const Value t141224 = P14_62188; ({ const Value t141225[] = {Value(((-7.0) - (num(v_62193) * 9.0)))}; invoke(t141224, NM(76), SITE(94505), t141225, uint32_t(1)); }); }); Value t141231 = ({ const Value t141226 = P14_62188; ({ const Value t141227[] = {Value((10.6 + (num(v_62193) * 3.0)))}; invoke(t141226, NM(198), SITE(94506), t141227, uint32_t(1)); }); }); double t141232 = ((0.5 + (1.8 * num(v_62193))) * m3_62185); Value t141233 = ({ const Value t141228 = K_62177; ({ const Value t141229[] = {get(L2_62190, NM(238), SITE(94507)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t141228, NM(189), SITE(94508), t141229, uint32_t(3)); }); }); double t141234 = (0.4 * (1.0 - num(v_62193))); f52(c2_62189, t141230, t141231, t141232, t141233, Value(t141234), Value(e_62192)); });
}
} }
(void)({ const Value t141235 = P14_62188; ({ const Value t141236[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t141237 = K_62177; ({ const Value t141238[] = {({ const Value t141239 = K_62177; ({ const Value t141240[] = {get(L2_62190, NM(195), SITE(94509)), G.WHITE13_1982, Value((0.4 * num(get(L2_62190, NM(223), SITE(94510)))))}; invoke(t141239, NM(189), SITE(94511), t141240, uint32_t(3)); }); }), Value(0.5)}; invoke(t141237, NM(188), SITE(94512), t141238, uint32_t(2)); }); }), Value(1.0)}; invoke(t141235, NM(205), SITE(94513), t141236, uint32_t(3)); }); });
if (less(get(L2_62190, NM(179), SITE(94514)), Value(0.01), 1)) {
{
(void)({ const Value t141241[] = {K_62177, P14_62188, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141241, uint32_t(6)); });
}
}
(void)({ const Value t141242 = c2_62189; invoke(t141242, NM(61), SITE(94515), nullptr, uint32_t(0)); });
return undefined;
}
// function 70938
Value w10061(const Call& c) { (void)c;   const double u_62395 = num(c.fn->held_()[0]);  Value y_62403 = c[0]; 
double q2_62404 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_62403) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_62404) * u_62395)), Value((num(y_62403) * u_62395))}), listed({Value((q2_62404 * u_62395)), Value((num(y_62403) * u_62395))})});
}
// function 72742
Value w10204(const Call& c) { (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value i_63472 = c.fn->held_()[1]; const Value P14_63474 = c.fn->held_()[2];   
(void)({ const Value t145051 = K_63471; ({ const Value t145052[] = {TX(958), ({ Value t145053 = get(i_63472, NM(81), SITE(96730)); add(t145053, Value((num(get(P14_63474, NM(85), SITE(96731))) * 13.0))); }), Value((num(get(i_63472, NM(74), SITE(96732))) - 0.5)), made(SHAPE(1645), {Value(1.0), get(K_63471, NM(94), SITE(96733)), TX(7319), Value(0.86)})}; invoke(t145051, NM(914), SITE(96734), t145052, uint32_t(4)); }); });
(void)({ const Value t145054 = K_63471; ({ const Value t145055[] = {TX(958), ({ Value t145056 = get(i_63472, NM(81), SITE(96735)); add(t145056, Value((num(get(P14_63474, NM(85), SITE(96736))) * 16.6))); }), Value((num(get(i_63472, NM(74), SITE(96737))) - 0.5)), made(SHAPE(1646), {Value((-1.0)), add(get(K_63471, NM(94), SITE(96738)), Value(2.0)), TX(6111), Value(0.86), Value(0.7)})}; invoke(t145054, NM(914), SITE(96739), t145055, uint32_t(4)); }); });
(void)({ double t145058 = ({ Value t145057 = get(i_63472, NM(81), SITE(96740)); (num(t145057) - (num(get(P14_63474, NM(85), SITE(96741))) * 4.0)); }); double t145059 = (num(get(i_63472, NM(74), SITE(96742))) - 1.0); Value t145060 = get(i_63472, NM(72), SITE(96743)); f2733(K_63471, Value(t145058), Value(t145059), t145060, get(P14_63474, NM(85), SITE(96744)), undefined); });
(void)({ double t145062 = ({ Value t145061 = get(i_63472, NM(81), SITE(96745)); (num(t145061) - (num(get(P14_63474, NM(85), SITE(96746))) * 5.4)); }); double t145063 = (num(get(i_63472, NM(74), SITE(96747))) - 1.0); Value t145064 = add(get(i_63472, NM(72), SITE(96748)), Value(1.0)); f2733(K_63471, Value(t145062), Value(t145063), t145064, Value((-num(get(P14_63474, NM(85), SITE(96749))))), undefined); });
return undefined;
}
// by 73036
Value w10240(const Call& c) { (void)c;     Value dry6_63705 = c[0]; Value wet6_63706 = c[1]; Value t145609 = c[2]; if (t145609.undef()) t145609 = Value(1.0); Value most_63707 = t145609; 
return Value(function(w10241, "", 1, {dry6_63705, wet6_63706, most_63707}, 2));
}
// function 74548
Value w10338(const Call& c) { (void)c;   const double x_63964 = num(c.fn->held_()[0]);  Value __63965 = c[0]; Value k_63966 = c[1]; 
return listed({listed({Value(((x_63964 - 0.5) + (num(k_63966) * 0.2))), Value(0.0)}), listed({Value(((x_63964 - 0.28) + (num(k_63966) * 0.11))), Value(0.7)})});
}
// function 74827
Value w10378(const Call& c) { (void)c;     Value e_64128 = c[0]; 
return Value(less(get(e_64128, NM(179), SITE(97619)), Value(0.5), 0));
}
// function 75665
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64230 = c[0]; Value n3_64231 = c[1]; Value z_64232 = c[2]; Value l_64233 = restArgs(c, 3); 
(void)({ const Value t146632 = G.more4_2014; ({ Arr* t146633 = array(4); t146633->push(K_64230); t146633->push(n3_64231); t146633->push(z_64232); spread(t146633, l_64233); const Value t146633r = invoke(t146632, NM(454), SITE(97631), t146633->a, uint32_t(t146633->n)); keep(t146633); t146633r; }); });
if ((equal(get(({ Value t146634 = get(K_64230, NM(344), SITE(97632)); element(t146634, get(K_64230, NM(345), SITE(97633))); }), NM(351), SITE(97634)), TX(1838)) || equal(get(({ Value t146635 = get(K_64230, NM(344), SITE(97635)); element(t146635, get(K_64230, NM(347), SITE(97636))); }), NM(351), SITE(97637)), TX(1838)))) {
(void)({ const Value t146636[] = {K_64230, z_64232}; call(G.back_2104, undefined, t146636, uint32_t(2)); });
}
return undefined;
}
// r 79143
Value f10686(double n3_65996, Value T4_65983, Box* e_65987) { 
return ({ const Value t151768 = T4_65983; ({ const Value t151769[] = {Value(((num(e_65987->v) * 17.0) + n3_65996))}; invoke(t151768, NM(97), SITE(100726), t151769, uint32_t(1)); }); });
}
// feedstore 79309
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66090 = c[0]; Value i_66091 = c[1]; Value T4_66092 = c[2]; 
Value P14_66093 = ({ const Value t152089[] = {K_66090, T4_66092}; call(G.P04_2217, undefined, t152089, uint32_t(2)); }); const Value t152090 = T4_66092; needObject(t152090); Value mat5_66094 = get(t152090, NM(197), SITE(100898)); Value r_66095 = get(t152090, NM(97), SITE(100899)); double k_66096 = Jmod(num(get(i_66091, NM(72), SITE(100900))), 3.0); Value wall4_66097 = ({ const Value t152091[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_66096)}; call(mat5_66094, undefined, t152091, uint32_t(1)); }); Value w_66098 = ({ const Value t152092[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_66094, undefined, t152092, uint32_t(1)); });
(void)({ const Value t152093 = P14_66093; ({ const Value t152094[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_66097}; invoke(t152093, NM(204), SITE(100901), t152094, uint32_t(5)); }); });
(void)({ const Value t152095 = P14_66093; ({ const Value t152096[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_66097}; invoke(t152095, NM(204), SITE(100902), t152096, uint32_t(5)); }); });
(void)({ const Value t152097 = P14_66093; ({ const Value t152098[] = {TX(7584), Value(0.0), Value(5.8), Value(1.5), w_66098}; invoke(t152097, NM(60), SITE(100903), t152098, uint32_t(5)); }); });
(void)({ const Value t152099 = P14_66093; ({ const Value t152100[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t152101[] = {G.TIN4_2215}; call(mat5_66094, undefined, t152101, uint32_t(1)); })}; invoke(t152099, NM(203), SITE(100904), t152100, uint32_t(2)); }); });
(void)({ const Value t152102 = P14_66093; ({ const Value t152103[] = {({ const Value t152104 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t152105[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t152104, NM(41), SITE(100905), t152105, uint32_t(1)); }); }), w_66098, Value(1.6)}; invoke(t152102, NM(205), SITE(100906), t152103, uint32_t(3)); }); });
for (Walk t152106(listed({Value((-11.0)), Value(4.4)})); t152106.next();) { Value x_66100 = t152106.now();
(void)({ const Value t152107 = P14_66093; ({ const Value t152108[] = {x_66100, Value(0.9), Value(5.0), Value(1.8), ({ const Value t152109[] = {K_66090, ({ const Value t152110[] = {add(x_66100, Value(20.0))}; call(r_66095, undefined, t152110, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152109, uint32_t(2)); })}; invoke(t152107, NM(204), SITE(100907), t152108, uint32_t(5)); }); });
}
(void)({ const Value t152111 = P14_66093; ({ const Value t152112[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t152113[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_66094, undefined, t152113, uint32_t(1)); })}; invoke(t152111, NM(204), SITE(100908), t152112, uint32_t(5)); }); });
{ double e_66101 = 0.0;
for (; (e_66101 < 6.0); (e_66101 = (e_66101 + 1.0))) {
(void)({ const Value t152115 = P14_66093; ({ const Value t152116[] = {Value((14.6 + (Jmod(e_66101, 3.0) * 1.5))), Value((double(i32((e_66101 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t152117[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66094, undefined, t152117, uint32_t(1)); })}; invoke(t152115, NM(204), SITE(100909), t152116, uint32_t(5)); }); });
} }
{ double e_66102 = 0.0;
for (; (e_66102 < 4.0); (e_66102 = (e_66102 + 1.0))) {
(void)({ const Value t152119 = P14_66093; ({ const Value t152120[] = {Value(((-6.0) + (e_66102 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_66102) & i32(1.0))))), ({ const Value t152121[] = {(truthy(double(i32(e_66102) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_66094, undefined, t152121, uint32_t(1)); })}; invoke(t152119, NM(204), SITE(100910), t152120, uint32_t(5)); }); });
} }
(void)({ const Value t152122 = K_66090; ({ const Value t152123[] = {TX(958), get(i_66091, NM(81), SITE(100911)), get(i_66091, NM(74), SITE(100912)), made(SHAPE(1675), {({ const Value t152124 = P14_66093; ({ const Value t152125[] = {Value(7.8)}; invoke(t152124, NM(198), SITE(100913), t152125, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6298), TX(7585), Value(0.8)})}; invoke(t152122, NM(914), SITE(100914), t152123, uint32_t(4)); }); });
(void)({ const Value t152126[] = {K_66090, made(SHAPE(415), {TX(1267), Value((num(get(i_66091, NM(81), SITE(100915))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t152127 = G.COATS4_2158; element(t152127, Jmod(num(get(i_66091, NM(72), SITE(100916))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66091, NM(74), SITE(100917))) - 2.0)), Value(function(w10700, "", 1, {K_66090, i_66091}, 2))}; call(G.park_2157, undefined, t152126, uint32_t(4)); });
if (truthy(({ const Value t152128[] = {K_66090}; call(G.day13_2222, undefined, t152128, uint32_t(1)); }))) {
(void)({ const Value t152129 = K_66090; ({ const Value t152130[] = {add(get(i_66091, NM(81), SITE(100918)), Value(13.6)), Value((num(get(i_66091, NM(74), SITE(100919))) - 1.6)), ({ Obj* t152131 = object(3); copyInto(t152131, ({ const Value t152132 = K_66090; ({ const Value t152133[] = {get(i_66091, NM(72), SITE(100920))}; invoke(t152132, NM(323), SITE(100921), t152133, uint32_t(1)); }); })); t152131->put(NM(84), TX(608)); t152131->put(NM(85), Value(1.0)); Value{t152131}; })}; invoke(t152129, NM(96), SITE(100922), t152130, uint32_t(3)); }); });
}
(void)({ const Value t152134[] = {K_66090, P14_66093, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152134, uint32_t(6)); });
return undefined;
}
// oakcamp 79400
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66171 = c[0]; Value i_66172 = c[1]; Value T4_66173 = c[2]; 
Value P14_66174 = ({ const Value t152323[] = {K_66171, T4_66173}; call(G.P04_2217, undefined, t152323, uint32_t(2)); }); const Value t152324 = T4_66173; needObject(t152324); Value mat5_66175 = get(t152324, NM(197), SITE(101024)); Value r_66176 = get(t152324, NM(97), SITE(101025));
for (Walk t152325(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t152325.next();) { const Value t152326 = listOf(t152325.now()); Value x_66178 = element(t152326, 0.0); Value h4_66179 = element(t152326, 1.0);
(void)({ double t152328 = double(i32(num(add(get(i_66172, NM(72), SITE(101026)), x_66178))) & i32(1023.0)); f2761(K_66171, P14_66174, x_66178, h4_66179, Value(t152328), ({ const Value t152327[] = {G.OAK_2214}; call(mat5_66175, undefined, t152327, uint32_t(1)); }), TX(1907)); });
}
(void)({ const Value t152329 = P14_66174; ({ const Value t152330[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t152331[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_66175, undefined, t152331, uint32_t(1)); })}; invoke(t152329, NM(456), SITE(101027), t152330, uint32_t(2)); }); });
for (Walk t152332(listed({Value((-15.6)), Value((-11.0))})); t152332.next();) { Value x_66180 = t152332.now();
(void)({ const Value t152333 = P14_66174; ({ const Value t152334[] = {x_66180, Value(1.6), Value(2.0), Value(0.9), ({ const Value t152335[] = {K_66171, ({ const Value t152336[] = {add(x_66180, Value(20.0))}; call(r_66176, undefined, t152336, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152335, uint32_t(2)); })}; invoke(t152333, NM(204), SITE(101028), t152334, uint32_t(5)); }); });
}
(void)({ const Value t152337 = P14_66174; ({ const Value t152338[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t152339[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_66175, undefined, t152339, uint32_t(1)); })}; invoke(t152337, NM(204), SITE(101029), t152338, uint32_t(5)); }); });
(void)({ const Value t152340 = P14_66174; ({ const Value t152341[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t152342[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66175, undefined, t152342, uint32_t(1)); })}; invoke(t152340, NM(207), SITE(101030), t152341, uint32_t(4)); }); });
(void)({ const Value t152343 = P14_66174; ({ const Value t152344[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t152345[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66175, undefined, t152345, uint32_t(1)); })}; invoke(t152343, NM(203), SITE(101031), t152344, uint32_t(2)); }); });
for (Walk t152346(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t152346.next();) { const Value t152347 = listOf(t152346.now()); Value x_66181 = element(t152347, 0.0); Value q2_66182 = element(t152347, 1.0);
{
(void)({ const Value t152348 = P14_66174; ({ const Value t152349[] = {listed({listed({Value((num(x_66181) - 2.2)), Value(0.0)}), listed({Value((num(x_66181) - 1.6)), Value(1.8), x_66181, Value(2.0)}), listed({add(x_66181, Value(1.6)), Value(1.8), add(x_66181, Value(2.2)), Value(0.0)})}), ({ const Value t152350[] = {q2_66182}; call(mat5_66175, undefined, t152350, uint32_t(1)); })}; invoke(t152348, NM(456), SITE(101032), t152349, uint32_t(2)); }); });
(void)({ const Value t152351 = P14_66174; ({ const Value t152352[] = {listed({listed({Value((num(x_66181) - 0.6)), Value(0.0)}), listed({x_66181, Value(1.5)}), listed({add(x_66181, Value(0.6)), Value(0.0)})}), ({ const Value t152353[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_66175, undefined, t152353, uint32_t(1)); })}; invoke(t152351, NM(203), SITE(101033), t152352, uint32_t(2)); }); });
if ((less(get(get(K_66171, NM(190), SITE(101034)), NM(179), SITE(101035)), Value(0.02), 1) && less(({ const Value t152354[] = {x_66181}; call(r_66176, undefined, t152354, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t152355[] = {K_66171, ({ const Value t152356 = P14_66174; ({ const Value t152357[] = {x_66181}; invoke(t152356, NM(76), SITE(101036), t152357, uint32_t(1)); }); }), ({ const Value t152358 = P14_66174; ({ const Value t152359[] = {Value(0.9)}; invoke(t152358, NM(198), SITE(101037), t152359, uint32_t(1)); }); }), Value((2.6 * num(get(P14_66174, NM(191), SITE(101038))))), G.WARM15_2210, Value((0.4 * num(get(get(K_66171, NM(190), SITE(101039)), NM(179), SITE(101040)))))}; call(G.glow2_1917, undefined, t152355, uint32_t(6)); });
}
}
}
(void)({ const Value t152360 = P14_66174; ({ const Value t152361[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t152362[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_66175, undefined, t152362, uint32_t(1)); })}; invoke(t152360, NM(203), SITE(101041), t152361, uint32_t(2)); }); });
Value n3_66177 = get(get(K_66171, NM(190), SITE(101042)), NM(179), SITE(101043));
if (less(n3_66177, Value(0.1), 1)) {
{
{ double e_66183 = 0.0;
for (; (e_66183 < 5.0); (e_66183 = (e_66183 + 1.0))) {
{
double h4_66184 = (1.0 + (0.5 * std::sin(({ double t152364 = (num(get(K_66171, NM(94), SITE(101044))) * 9.0); (t152364 + (e_66183 * 2.0)); }))));
(void)({ const Value t152365 = P14_66174; ({ const Value t152366[] = {listed({listed({Value(((-1.4) + (e_66183 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_66183 * 0.4))), Value(h4_66184)}), listed({Value(((-0.9) + (e_66183 * 0.4))), Value(0.0)})}), ({ const Value t152367 = K_66171; ({ const Value t152368[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_66183))), Value(80.0)}), Value(0.9)}; invoke(t152367, NM(188), SITE(101045), t152368, uint32_t(2)); }); }), Value(false)}; invoke(t152365, NM(203), SITE(101046), t152366, uint32_t(3)); }); });
}
} }
(void)({ const Value t152369[] = {K_66171, ({ const Value t152370 = P14_66174; ({ const Value t152371[] = {Value((-0.4))}; invoke(t152370, NM(76), SITE(101047), t152371, uint32_t(1)); }); }), ({ const Value t152372 = P14_66174; ({ const Value t152373[] = {Value(0.7)}; invoke(t152372, NM(198), SITE(101048), t152373, uint32_t(1)); }); }), Value((7.0 * num(get(P14_66174, NM(191), SITE(101049))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_66177)))}; call(G.glow2_1917, undefined, t152369, uint32_t(6)); });
}
}
{ double e_66185 = 0.0;
for (; (e_66185 < 4.0); (e_66185 = (e_66185 + 1.0))) {
(void)({ const Value t152375 = K_66171; ({ const Value t152376[] = {Value(({ double t152378 = ({ double t152377 = (num(get(i_66172, NM(81), SITE(101050))) - 4.0); (t152377 + (e_66185 * 2.4)); }); (t152378 + ((e_66185 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_66172, NM(74), SITE(101051))) - 1.0)), ({ Obj* t152379 = object(5); copyInto(t152379, ({ const Value t152380 = K_66171; ({ const Value t152381[] = {({ Value t152382 = get(i_66172, NM(72), SITE(101052)); add(t152382, Value(e_66185)); })}; invoke(t152380, NM(323), SITE(101053), t152381, uint32_t(1)); }); })); t152379->put(NM(84), TX(847)); t152379->put(NM(512), TX(1833)); t152379->put(NM(85), Value(((e_66185 > 1.0) ? (-1.0) : 1.0))); t152379->put(NM(10), ((e_66185 == 1.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t152379}; })}; invoke(t152375, NM(96), SITE(101054), t152376, uint32_t(3)); }); });
} }
return undefined;
}
// paddleboards 80014
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66623 = c[0]; Value q2_66624 = c[1]; Value T4_66625 = c[2]; 
Value f3_66626 = get(T4_66625, NM(134), SITE(101792));
{ double e_66627 = 0.0;
for (; (e_66627 < 3.0); (e_66627 = (e_66627 + 1.0))) {
{
Value z_66628 = ({ Value t153778 = get(q2_66624, NM(74), SITE(101793)); add(t153778, Value((e_66627 * 9.0))); }); Value X_66629 = ({ Value t153784 = ({ Value t153783 = get(q2_66624, NM(81), SITE(101794)); add(t153783, element(({ const Value t153779[] = {({ Value t153782 = get(K_66623, NM(94), SITE(101795)); add(t153782, Value((num(({ const Value t153780 = T4_66625; ({ const Value t153781[] = {Value(e_66627)}; invoke(t153780, NM(97), SITE(101796), t153781, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153779, uint32_t(3)); }), 0.0)); }); add(t153784, Value((e_66627 * 5.0))); }); Value dir_66630 = element(({ const Value t153785[] = {({ Value t153788 = get(K_66623, NM(94), SITE(101797)); add(t153788, Value((num(({ const Value t153786 = T4_66625; ({ const Value t153787[] = {Value(e_66627)}; invoke(t153786, NM(97), SITE(101798), t153787, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2186, undefined, t153785, uint32_t(3)); }), 1.0);
if (less(({ const Value t153789 = get(K_66623, NM(62), SITE(101799)); ({ const Value t153790[] = {X_66629, z_66628}; invoke(t153789, NM(6), SITE(101800), t153790, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_66631 = ({ const Value t153791[] = {K_66623, ({ const Value t153792 = K_66623; ({ const Value t153793[] = {X_66629, z_66628}; invoke(t153792, NM(260), SITE(101801), t153793, uint32_t(2)); }); }), ({ const Value t153794 = K_66623; ({ const Value t153795[] = {Value(0.0), z_66628}; invoke(t153794, NM(261), SITE(101802), t153795, uint32_t(2)); }); }), Value(({ Value t153796 = get(K_66623, NM(154), SITE(101803)); (num(t153796) / num(add(z_66628, get(K_66623, NM(249), SITE(101804))))); })), get(T4_66625, NM(196), SITE(101805)), dir_66630}; call(G.pen4_1916, undefined, t153791, uint32_t(6)); }); double s2_66632 = std::sin(({ double t153797 = (num(get(K_66623, NM(94), SITE(101806))) * 1.6); (t153797 + e_66627); })); Value sk_66633 = ({ const Value t153798[] = {({ Value t153799 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153799, e_66627); })}; call(f3_66626, undefined, t153798, uint32_t(1)); });
(void)({ const Value t153800 = P14_66631; ({ const Value t153801[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t153802[] = {({ Value t153803 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t153803, e_66627); })}; call(f3_66626, undefined, t153802, uint32_t(1)); })}; invoke(t153800, NM(456), SITE(101807), t153801, uint32_t(2)); }); });
(void)({ const Value t153804 = P14_66631; ({ const Value t153805[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_66633, Value(Jmax(1.3, (0.14 * num(get(P14_66631, NM(191), SITE(101808))))))}; invoke(t153804, NM(205), SITE(101809), t153805, uint32_t(3)); }); });
(void)({ const Value t153806 = P14_66631; ({ const Value t153807[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t153808[] = {({ Value t153810 = G.SHADE_2149; element(t153810, Jmod(double(i32(num(({ Value t153809 = get(q2_66624, NM(78), SITE(101810)); add(t153809, Value(e_66627)); }))) & i32(1023.0)), 6.0)); })}; call(f3_66626, undefined, t153808, uint32_t(1)); }), Value(false)}; invoke(t153806, NM(204), SITE(101811), t153807, uint32_t(6)); }); });
(void)({ const Value t153811 = P14_66631; ({ const Value t153812[] = {Value(0.02), Value(1.72), Value(0.14), sk_66633, Value(false)}; invoke(t153811, NM(207), SITE(101812), t153812, uint32_t(5)); }); });
(void)({ const Value t153813 = P14_66631; ({ const Value t153814[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_66632))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_66632))), Value((-0.1))})})}), ({ const Value t153815[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_66626, undefined, t153815, uint32_t(1)); }), Value(1.1)}; invoke(t153813, NM(205), SITE(101813), t153814, uint32_t(3)); }); });
(void)({ const Value t153816 = P14_66631; ({ const Value t153817[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_66633, Value(1.3)}; invoke(t153816, NM(205), SITE(101814), t153817, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 81305
Value w10887(const Call& c) { (void)c;     Value r_67004 = c[0]; 
return (less(r_67004, Value(0.4), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67004, Value(0.66), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_67004, Value(0.86), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)}))));
}
// painter 82939
Value w11064(const Call& c) { (void)c;     Value E2_67828 = c[0]; 
if ((less(get(E2_67828, NM(891), SITE(103211)), Value(0.35), 0) || !truthy(get(E2_67828, NM(223), SITE(103212))))) {
return undefined;
}
(void)({ const Value t156315 = E2_67828; ({ const Value t156316[] = {TX(7717), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156315, NM(421), SITE(103213), t156316, uint32_t(5)); }); });
(void)({ const Value t156317 = E2_67828; ({ const Value t156318[] = {Value(1.0), Value((-0.95)), made(SHAPE(1699), {TX(901), Value(1.0), Value(2.0), TX(7718), Value(0.0)})}; invoke(t156317, NM(877), SITE(103214), t156318, uint32_t(3)); }); });
if (less(({ const Value t156319 = E2_67828; ({ const Value t156320[] = {Value(4.0)}; invoke(t156319, NM(97), SITE(103215), t156320, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156321 = E2_67828; ({ const Value t156322[] = {Value(2.0), Value((-2.0)), made(SHAPE(2), {TX(743), Value(1.0)})}; invoke(t156321, NM(877), SITE(103216), t156322, uint32_t(3)); }); });
}
return undefined;
}
// may 83292
Value w11107(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67981 = c[0]; Value z_67982 = c[1]; 
return Value((f2872(h4_67973, X_67981, z_67982, get(w_67972, NM(72), SITE(103450))) - 10.0));
}
// vents 85442
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68180 = c[0]; 
(void)({ const Value t156981[] = {B8_68180, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156981, uint32_t(3)); });
for (Walk t156982(listed({Value((-4.4)), Value(0.6)})); t156982.next();) { Value x_68181 = t156982.now();
{
(void)({ const Value t156983 = B8_68180; ({ const Value t156984[] = {x_68181, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t156983, NM(204), SITE(103705), t156984, uint32_t(6)); }); });
{ double y_68182 = 1.85;
for (; (y_68182 < 4.1); (void)(y_68182 = (y_68182 + 0.26))) {
(void)({ const Value t156986 = B8_68180; ({ const Value t156987[] = {add(x_68181, Value(0.14)), Value(y_68182), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t156986, NM(204), SITE(103706), t156987, uint32_t(6)); }); });
} }
(void)({ const Value t156988[] = {B8_68180, x_68181, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2500, undefined, t156988, uint32_t(5)); });
}
}
(void)({ const Value t156989[] = {B8_68180, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t156989, uint32_t(4)); });
(void)({ const Value t156990[] = {B8_68180, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t156990, uint32_t(4)); });
(void)({ const Value t156991[] = {B8_68180, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156991, uint32_t(2)); });
return undefined;
}
// cliffhomes 86212
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68406 = c[0]; Value i_68407 = c[1]; Value T4_68408 = c[2]; 
Value P14_68409 = ({ const Value t157532[] = {K_68406, i_68407, T4_68408}; call(G.begin2_2574, undefined, t157532, uint32_t(3)); }); Value mat5_68410 = ({ const Value t157533[] = {K_68406, T4_68408}; call(G.matOf_2591, undefined, t157533, uint32_t(2)); }); const Value t157534 = K_68406; needObject(t157534); Value c2_68411 = get(t157534, NM(99), SITE(103983)); Value L2_68412 = get(t157534, NM(190), SITE(103984)); Value r_68413 = get(T4_68408, NM(97), SITE(103985)); Value rock2_68414 = ({ const Value t157535 = K_68406; ({ const Value t157536[] = {get(i_68407, NM(74), SITE(103986)), get(K_68406, NM(336), SITE(103987))}; invoke(t157535, NM(248), SITE(103988), t157536, uint32_t(2)); }); }); Value edge5_68415 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t157537 = P14_68409; ({ const Value t157538[] = {edge5_68415, ({ const Value t157539 = K_68406; ({ const Value t157540[] = {({ const Value t157541 = K_68406; ({ const Value t157542[] = {rock2_68414, G.BLACK17_2519, Value(0.05)}; invoke(t157541, NM(189), SITE(103989), t157542, uint32_t(3)); }); })}; invoke(t157539, NM(188), SITE(103990), t157540, uint32_t(1)); }); }), Value(false)}; invoke(t157537, NM(456), SITE(103991), t157538, uint32_t(3)); }); });
(void)({ const Value t157543 = P14_68409; ({ const Value t157544[] = {edge5_68415, null}; invoke(t157543, NM(456), SITE(103992), t157544, uint32_t(2)); }); });
(void)({ const Value t157545 = P14_68409; ({ const Value t157546[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t157547 = K_68406; ({ const Value t157548[] = {({ const Value t157549 = K_68406; ({ const Value t157550[] = {rock2_68414, G.BLACK17_2519, Value(((0.3 * num(get(L2_68412, NM(223), SITE(103993)))) + 0.1))}; invoke(t157549, NM(189), SITE(103994), t157550, uint32_t(3)); }); })}; invoke(t157547, NM(188), SITE(103995), t157548, uint32_t(1)); }); }), Value(false)}; invoke(t157545, NM(456), SITE(103996), t157546, uint32_t(3)); }); });
{ double j_68418 = 0.0;
for (; (j_68418 < 4.0); (j_68418 = (j_68418 + 1.0))) {
{
double y_68419 = (7.0 + (j_68418 * 11.0)); double a2_68420 = ({ double t157553 = ((-70.0) + (9.0 * j_68418)); (t157553 + (8.0 * num(({ const Value t157552[] = {Value(j_68418)}; call(r_68413, undefined, t157552, uint32_t(1)); })))); }); double b_68421 = ({ double t157555 = (66.0 - (9.0 * j_68418)); (t157555 - (9.0 * num(({ const Value t157554[] = {Value((j_68418 + 4.0))}; call(r_68413, undefined, t157554, uint32_t(1)); })))); });
(void)({ const Value t157556 = P14_68409; ({ const Value t157557[] = {Value(a2_68420), Value((y_68419 - 1.2)), Value((b_68421 - a2_68420)), Value(1.2), ({ const Value t157558[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_68410, undefined, t157558, uint32_t(1)); })}; invoke(t157556, NM(204), SITE(103997), t157557, uint32_t(5)); }); });
{ double x_68422 = (a2_68420 + 1.0);
for (; (x_68422 < (b_68421 - 5.0)); (void)(x_68422 = (x_68422 + 7.4))) {
{
Value q2_68423 = ({ const Value t157560[] = {get(i_68407, NM(72), SITE(103998)), Value(j_68418), Value(double(i32(x_68422) | i32(0.0)))}; call(G.hash_29, undefined, t157560, uint32_t(3)); });
if (less(q2_68423, Value(0.24), 0)) {
continue;
}
(void)({ const Value t157561 = P14_68409; ({ const Value t157562[] = {listed({listed({Value(x_68422), Value(y_68419)}), listed({Value(x_68422), Value((y_68419 + 5.4)), Value((x_68422 + 2.8)), Value((y_68419 + 5.6))}), listed({Value((x_68422 + 5.6)), Value((y_68419 + 5.4)), Value((x_68422 + 5.6)), Value(y_68419)})}), ({ const Value t157563 = K_68406; ({ const Value t157564[] = {({ const Value t157565 = K_68406; ({ const Value t157566[] = {({ const Value t157567 = mat5_68410; ({ const Value t157568[] = {(less(q2_68423, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t157567, NM(1593), SITE(103999), t157568, uint32_t(1)); }); }), (less(q2_68423, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2357), Value((0.75 * num(({ const Value t157569 = L2_68412; ({ const Value t157570[] = {q2_68423, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t157569, NM(171), SITE(104000), t157570, uint32_t(4)); }); }))))}; invoke(t157565, NM(189), SITE(104001), t157566, uint32_t(3)); }); })}; invoke(t157563, NM(188), SITE(104002), t157564, uint32_t(1)); }); })}; invoke(t157561, NM(456), SITE(104003), t157562, uint32_t(2)); }); });
}
} }
}
} }
double u_68416 = Jmod(num(({ double t157572 = (num(get(K_68406, NM(94), SITE(104004))) * 0.06); add(Value(t157572), ({ const Value t157571[] = {Value(9.0)}; call(r_68413, undefined, t157571, uint32_t(1)); })); })), 2.0); double h4_68417 = (44.0 * num(({ const Value t157573[] = {Value(((u_68416 < 1.0) ? u_68416 : (2.0 - u_68416))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t157573, uint32_t(3)); })));
(void)({ const Value t157574 = P14_68409; ({ const Value t157575[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t157576[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68410, undefined, t157576, uint32_t(1)); }), Value(1.4)}; invoke(t157574, NM(205), SITE(104005), t157575, uint32_t(3)); }); });
(void)({ const Value t157577 = P14_68409; ({ const Value t157578[] = {Value(6.4), Value(h4_68417), Value(3.2), Value(3.6), ({ const Value t157579 = K_68406; ({ const Value t157580[] = {G.WARM17_2357, Value(0.9)}; invoke(t157579, NM(188), SITE(104006), t157580, uint32_t(2)); }); })}; invoke(t157577, NM(204), SITE(104007), t157578, uint32_t(5)); }); });
if (less(get(L2_68412, NM(179), SITE(104008)), Value(0.02), 1)) {
(void)({ const Value t157581[] = {K_68406, ({ const Value t157582 = P14_68409; ({ const Value t157583[] = {Value(0.0)}; invoke(t157582, NM(76), SITE(104009), t157583, uint32_t(1)); }); }), ({ const Value t157584 = P14_68409; ({ const Value t157585[] = {Value(22.0)}; invoke(t157584, NM(198), SITE(104010), t157585, uint32_t(1)); }); }), Value((80.0 * num(get(P14_68409, NM(191), SITE(104011))))), G.WARM17_2357, Value((0.2 * num(get(L2_68412, NM(179), SITE(104012)))))}; call(G.glow2_1917, undefined, t157581, uint32_t(6)); });
}
(void)({ const double t157586 = 1.0; set(c2_68411, NM(151), Value(t157586), SITE(104013)); t157586; });
return undefined;
}
// icecart 86461
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68546 = c[0]; Value q2_68547 = c[1]; Value T4_68548 = c[2]; 
double u_68549 = (std::sin(num(({ double t158012 = (num(get(K_68546, NM(94), SITE(104292))) * 0.08); add(Value(t158012), get(q2_68547, NM(78), SITE(104293))); }))) * 9.0); double d_68550 = ((std::cos(num(({ double t158013 = (num(get(K_68546, NM(94), SITE(104294))) * 0.08); add(Value(t158013), get(q2_68547, NM(78), SITE(104295))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_68551 = ({ const Value t158014 = K_68546; ({ const Value t158015[] = {add(get(q2_68547, NM(81), SITE(104296)), Value(u_68549)), get(q2_68547, NM(74), SITE(104297))}; invoke(t158014, NM(260), SITE(104298), t158015, uint32_t(2)); }); }); Value P14_68552 = ({ const Value t158016[] = {K_68546, x_68551, add(({ const Value t158017 = K_68546; ({ const Value t158018[] = {({ const Value t158019 = get(K_68546, NM(62), SITE(104299)); ({ const Value t158020[] = {add(get(q2_68547, NM(81), SITE(104300)), Value(u_68549)), get(q2_68547, NM(74), SITE(104301))}; invoke(t158019, NM(6), SITE(104302), t158020, uint32_t(2)); }); }), get(q2_68547, NM(74), SITE(104303))}; invoke(t158017, NM(261), SITE(104304), t158018, uint32_t(2)); }); }), Value(1.0)), get(T4_68548, NM(191), SITE(104305)), get(T4_68548, NM(196), SITE(104306)), Value(d_68550)}; call(G.pen4_1916, undefined, t158016, uint32_t(6)); }); Value f3_68553 = get(T4_68548, NM(134), SITE(104307));
(void)({ const double t158021 = 0.9; set(get(K_68546, NM(99), SITE(104308)), NM(135), Value(t158021), SITE(104309)); t158021; });
(void)({ const Value t158022 = T4_68548; ({ const Value t158023[] = {x_68551, ({ const Value t158024 = P14_68552; ({ const Value t158025[] = {Value(0.0)}; invoke(t158024, NM(198), SITE(104310), t158025, uint32_t(1)); }); }), Value(2.6)}; invoke(t158022, NM(281), SITE(104311), t158023, uint32_t(3)); }); });
(void)({ const Value t158026 = P14_68552; ({ const Value t158027[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t158028[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_68553, undefined, t158028, uint32_t(1)); })}; invoke(t158026, NM(204), SITE(104312), t158027, uint32_t(5)); }); });
{ double e_68554 = 0.0;
for (; (e_68554 < 3.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t158030 = P14_68552; ({ const Value t158031[] = {Value(((-2.9) + (e_68554 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t158032[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_68553, undefined, t158032, uint32_t(1)); })}; invoke(t158030, NM(204), SITE(104313), t158031, uint32_t(5)); }); });
} }
(void)({ const Value t158033 = P14_68552; ({ const Value t158034[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t158035[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_68553, undefined, t158035, uint32_t(1)); })}; invoke(t158033, NM(204), SITE(104314), t158034, uint32_t(5)); }); });
(void)({ const Value t158036 = P14_68552; ({ const Value t158037[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t158036, NM(205), SITE(104315), t158037, uint32_t(3)); }); });
for (Walk t158038(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t158038.next();) { Value X_68555 = t158038.now();
(void)({ const Value t158039 = P14_68552; ({ const Value t158040[] = {X_68555, Value(0.36), Value(0.36), ({ const Value t158041[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_68553, undefined, t158041, uint32_t(1)); }), Value(true)}; invoke(t158039, NM(207), SITE(104316), t158040, uint32_t(5)); }); });
}
return undefined;
}
// H5 86772
double f11265(Value u_68675) { 
return (5.1 + (0.7 * num(u_68675)));
}
Value w11265(const Call& c) { (void)c;  return Value(f11265(c[0])); }
// function 87696
Value w11334(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69055 = c.fn->held_()[0]; const Value sd_69054 = c.fn->held_()[1]; const Value k_69056 = c.fn->held_()[2];  Value __69057 = c[0]; Value e_69058 = c[1]; 
double a2_69059 = ({ double t159439 = (num(e_69058) / num(n3_69055)); (t159439 * G.TAU49_2562); }); double r_69060 = (0.78 + (0.34 * num(({ const Value t159440[] = {sd_69054, e_69058, k_69056}; call(G.hash_29, undefined, t159440, uint32_t(3)); }))));
return listed({Value((std::cos(a2_69059) * r_69060)), Value(((std::sin(a2_69059) * r_69060) * 0.86))});
}
// footprints 87782
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69112 = c[0]; Value q2_69113 = c[1]; Value T4_69114 = c[2]; 
const Value t159571 = K_69112; needObject(t159571); Value c2_69115 = get(t159571, NM(99), SITE(105181)); Value ink_69116 = ({ const Value t159572 = K_69112; ({ const Value t159573[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69112, NM(190), SITE(105182)), NM(223), SITE(105183))))))}; invoke(t159572, NM(188), SITE(105184), t159573, uint32_t(2)); }); }); Value rim4_69117 = ({ const Value t159574 = K_69112; ({ const Value t159575[] = {G.WHITE22_2564, Value((0.1 + (0.1 * num(get(get(K_69112, NM(190), SITE(105185)), NM(223), SITE(105186))))))}; invoke(t159574, NM(188), SITE(105187), t159575, uint32_t(2)); }); });
{ double e_69118 = 0.0;
for (; (e_69118 < 17.0); (e_69118 = (e_69118 + 1.0))) {
{
double X_69119 = ({ double t159578 = ({ double t159577 = (num(get(q2_69113, NM(81), SITE(105188))) - 8.0); (t159577 + (e_69118 * 1.12)); }); (t159578 + (truthy(double(i32(e_69118) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_69120 = ({ Value t159580 = ({ Value t159579 = get(q2_69113, NM(74), SITE(105189)); add(t159579, Value((truthy(double(i32(e_69118) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t159580, Value((0.12 * std::sin((e_69118 * 0.7))))); }); Value y_69121 = ({ const Value t159581 = K_69112; ({ const Value t159582[] = {({ const Value t159583 = get(K_69112, NM(90), SITE(105190)); ({ const Value t159584[] = {Value(X_69119)}; invoke(t159583, NM(338), SITE(105191), t159584, uint32_t(1)); }); }), z_69120}; invoke(t159581, NM(261), SITE(105192), t159582, uint32_t(2)); }); }); double m3_69122 = ({ Value t159585 = get(K_69112, NM(154), SITE(105193)); (num(t159585) / num(add(z_69120, get(K_69112, NM(249), SITE(105194))))); }); Value x_69123 = ({ const Value t159586 = K_69112; ({ const Value t159587[] = {Value(X_69119), z_69120}; invoke(t159586, NM(260), SITE(105195), t159587, uint32_t(2)); }); }); double L2_69124 = (0.36 * m3_69122); double h4_69125 = Jmax(1.0, ((0.15 * m3_69122) * 0.42));
(void)({ const Value t159588 = rim4_69117; set(c2_69115, NM(49), t159588, SITE(105196)); t159588; });
(void)({ const Value t159589 = c2_69115; invoke(t159589, NM(132), SITE(105197), nullptr, uint32_t(0)); });
(void)({ const Value t159590 = c2_69115; ({ const Value t159591[] = {x_69123, add(y_69121, Value((h4_69125 * 0.28))), Value((L2_69124 * 0.54)), Value((h4_69125 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159590, NM(133), SITE(105198), t159591, uint32_t(7)); }); });
(void)({ const Value t159592 = c2_69115; invoke(t159592, NM(134), SITE(105199), nullptr, uint32_t(0)); });
(void)({ const Value t159593 = ink_69116; set(c2_69115, NM(49), t159593, SITE(105200)); t159593; });
(void)({ const Value t159594 = c2_69115; invoke(t159594, NM(132), SITE(105201), nullptr, uint32_t(0)); });
(void)({ const Value t159595 = c2_69115; ({ const Value t159596[] = {add(x_69123, Value((L2_69124 * 0.14))), y_69121, Value((L2_69124 * 0.36)), Value((h4_69125 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159595, NM(133), SITE(105202), t159596, uint32_t(7)); }); });
(void)({ const Value t159597 = c2_69115; invoke(t159597, NM(134), SITE(105203), nullptr, uint32_t(0)); });
(void)({ const Value t159598 = c2_69115; invoke(t159598, NM(132), SITE(105204), nullptr, uint32_t(0)); });
(void)({ const Value t159599 = c2_69115; ({ const Value t159600[] = {Value((num(x_69123) - (L2_69124 * 0.32))), y_69121, Value((L2_69124 * 0.18)), Value((h4_69125 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159599, NM(133), SITE(105205), t159600, uint32_t(7)); }); });
(void)({ const Value t159601 = c2_69115; invoke(t159601, NM(134), SITE(105206), nullptr, uint32_t(0)); });
if ((L2_69124 > 13.0)) {
{
(void)({ const Value t159602 = rim4_69117; set(c2_69115, NM(131), t159602, SITE(105207)); t159602; });
(void)({ const double t159603 = Jmax(0.6, (L2_69124 * 0.03)); set(c2_69115, NM(135), Value(t159603), SITE(105208)); t159603; });
(void)({ const Value t159604 = c2_69115; invoke(t159604, NM(132), SITE(105209), nullptr, uint32_t(0)); });
{ double r_69126 = (-1.0);
for (; (r_69126 < 4.0); (r_69126 = (r_69126 + 1.0))) {
{
Value u_69127 = add(x_69123, Value((L2_69124 * (0.02 + (r_69126 * 0.1)))));
(void)({ const Value t159606 = c2_69115; ({ const Value t159607[] = {u_69127, Value((num(y_69121) - (h4_69125 * 0.34)))}; invoke(t159606, NM(139), SITE(105210), t159607, uint32_t(2)); }); });
(void)({ const Value t159608 = c2_69115; ({ const Value t159609[] = {u_69127, add(y_69121, Value((h4_69125 * 0.34)))}; invoke(t159608, NM(138), SITE(105211), t159609, uint32_t(2)); }); });
}
} }
(void)({ const Value t159610 = c2_69115; invoke(t159610, NM(136), SITE(105212), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t159611 = q2_69113; ({ const Value t159612[] = {Value(1.0)}; invoke(t159611, NM(97), SITE(105213), t159612, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t159613[] = {K_69112, add(get(q2_69113, NM(81), SITE(105214)), Value(12.0)), get(q2_69113, NM(74), SITE(105215)), made(SHAPE(1161), {Value(1.0), (less(({ const Value t159614 = q2_69113; ({ const Value t159615[] = {Value(2.0)}; invoke(t159614, NM(97), SITE(105216), t159615, uint32_t(1)); }); }), Value(0.5), 0) ? TX(940) : ({ 0.0; undefined; }))})}; call(G.who_2584, undefined, t159613, uint32_t(4)); });
}
(void)({ T4_69114; undefined; });
return undefined;
}
// cicada 88327
Value w11397(const Call& c) { (void)c;     Value d_69309 = c[0]; 
return Value((less(d_69309, Value(194.0), 1) && less(d_69309, Value(250.0), 0)));
}
// meadow 88335
Value w11401(const Call& c) { (void)c;     Value t159969 = c[0]; if (t159969.undef()) t159969 = listed({Value(92.0), Value(124.0), Value(58.0)}); Value g_69318 = t159969; Value t159970 = c[1]; if (t159970.undef()) t159970 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_69319 = t159970; 
return Value(function(w11402, "", 1, {g_69318, w_69319}, 2));
}
// function 88663
Value w11447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69632 = c.fn->held_()[0]; const Value b_69633 = c.fn->held_()[1]; const Value k_69631 = c.fn->held_()[2];  Value set__69634 = c[0]; Value h4_69635 = c[1]; Value all6_69636 = c[2]; 
(void)(G.POOL3_2673 = all6_69636);
(void)({ Value t160522 = G.HELD_2672; ({ const Value t160521 = listed({({ const Value t160518[] = {Value(6.0), ({ const Value t160519[] = {a2_69632}; call(G.mid3_1941, undefined, t160519, uint32_t(1)); })}; call(set__69634, undefined, t160518, uint32_t(2)); }), ({ const Value t160520[] = {Value(6.0), b_69633}; call(set__69634, undefined, t160520, uint32_t(2)); })}); put(t160522, k_69631, t160521); t160521; }); });
return element(element(G.HELD_2672, k_69631), 0.0);
}
// onFloor 92487
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K_70874 = c[0]; Value X_70875 = c[1]; Value z_70876 = c[2]; Value o_70877 = c[3]; 
Value x_70878 = ({ const Value t163513 = K_70874; ({ const Value t163514[] = {X_70875, z_70876}; invoke(t163513, NM(260), SITE(107189), t163514, uint32_t(2)); }); }); double m3_70879 = ({ Value t163515 = get(K_70874, NM(154), SITE(107190)); (num(t163515) / num(add(z_70876, get(K_70874, NM(249), SITE(107191))))); }); Value y_70880 = ({ const Value t163516 = K_70874; ({ const Value t163517[] = {(less(z_70876, Value(52.0), 0) ? ({ const Value t163518 = get(K_70874, NM(90), SITE(107192)); ({ const Value t163519[] = {X_70875}; invoke(t163518, NM(338), SITE(107193), t163519, uint32_t(1)); }); }) : ({ const Value t163520 = get(K_70874, NM(62), SITE(107194)); ({ const Value t163521[] = {X_70875, z_70876}; invoke(t163520, NM(6), SITE(107195), t163521, uint32_t(2)); }); })), z_70876}; invoke(t163516, NM(261), SITE(107196), t163517, uint32_t(2)); }); }); Value f3_70881 = ({ const Value t163522[] = {K_70874}; call(G.near6_1913, undefined, t163522, uint32_t(1)); });
if ((less(x_70878, Value((num(get(get(K_70874, NM(204), SITE(107197)), NM(0), SITE(107198))) - 30.0)), 0) || less(x_70878, add(get(K_70874, NM(264), SITE(107199)), Value(30.0)), 1))) {
return undefined;
}
const Value t163523 = K_70874; needObject(t163523); Value c2_70883 = get(t163523, NM(99), SITE(107200));
(void)({ const Value t163524 = c2_70883; invoke(t163524, NM(54), SITE(107201), nullptr, uint32_t(0)); });
(void)f465(c2_70883, x_70878, y_70880, Value(m3_70879), ({ Obj* t163525 = object(4); copyInto(t163525, o_70877); t163525->put(NM(94), get(K_70874, NM(94), SITE(107202))); t163525->put(NM(255), Value(function(w11636, "tint", 1, {f3_70881}, 2))); t163525->put(NM(195), ({ const Value t163526 = K_70874; ({ const Value t163527[] = {get(K_70874, NM(195), SITE(107203)), Value(0.7)}; invoke(t163526, NM(188), SITE(107204), t163527, uint32_t(2)); }); })); Value{t163525}; }));
(void)({ const Value t163528 = c2_70883; invoke(t163528, NM(61), SITE(107205), nullptr, uint32_t(0)); });
return undefined;
}
// function 93016
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71278 = c.fn->held_()[0]; const Value q2_71279 = c.fn->held_()[1]; const Value T4_71280 = c.fn->held_()[2];  Value X_71282 = c[0]; Value j_71283 = c[1]; Value dir_71284 = c[2]; Value u_71285 = c[3]; 
(void)({ Value t164650 = get(q2_71279, NM(74), SITE(107841)); Value t164651 = add(Value((num(get(q2_71279, NM(78), SITE(107842))) * 3.0)), j_71283); f3476(K_71278, X_71282, t164650, t164651, made(SHAPE(1772), {Value(1.0), Value(double(i32(num(j_71283)) & i32(1.0))), dir_71284, add(Value((num(({ const Value t164649[] = {u_71285}; call(G.step2_2787, undefined, t164649, uint32_t(1)); })) * 1.2)), j_71283)})); });
Value P14_71286 = ({ const Value t164652[] = {K_71278, ({ const Value t164653 = K_71278; ({ const Value t164654[] = {X_71282, get(q2_71279, NM(74), SITE(107843))}; invoke(t164653, NM(260), SITE(107844), t164654, uint32_t(2)); }); }), ({ const Value t164655 = K_71278; ({ const Value t164656[] = {({ const Value t164657 = get(K_71278, NM(90), SITE(107845)); ({ const Value t164658[] = {X_71282}; invoke(t164657, NM(338), SITE(107846), t164658, uint32_t(1)); }); }), get(q2_71279, NM(74), SITE(107847))}; invoke(t164655, NM(261), SITE(107848), t164656, uint32_t(2)); }); }), get(T4_71280, NM(191), SITE(107849)), get(T4_71280, NM(196), SITE(107850)), dir_71284}; call(G.pen5_2630, undefined, t164652, uint32_t(6)); });
if (less(get(get(K_71278, NM(91), SITE(107851)), NM(70), SITE(107852)), Value(12.0), 0)) {
(void)({ const Value t164659 = P14_71286; ({ const Value t164660[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t164662 = ({ const Value t164661[] = {K_71278}; call(G.near6_1913, undefined, t164661, uint32_t(1)); }); ({ const Value t164663[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t164662, undefined, t164663, uint32_t(1)); }); }), Value(false)}; invoke(t164659, NM(203), SITE(107853), t164660, uint32_t(3)); }); });
}
if (!truthy(j_71283)) {
{
(void)({ const Value t164664 = P14_71286; ({ const Value t164665[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t164667 = ({ const Value t164666[] = {K_71278}; call(G.near6_1913, undefined, t164666, uint32_t(1)); }); ({ const Value t164668[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t164667, undefined, t164668, uint32_t(1)); }); })}; invoke(t164664, NM(204), SITE(107854), t164665, uint32_t(5)); }); });
}
}
return undefined;
}
// streetsign 93066
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_71308 = c[0]; Value q2_71309 = c[1]; Value T4_71310 = c[2]; 
Value P14_71311 = ({ const Value t164798[] = {K_71308, T4_71310}; call(G.at7_2782, undefined, t164798, uint32_t(2)); }); Value f3_71312 = ({ const Value t164799[] = {K_71308}; call(G.near6_1913, undefined, t164799, uint32_t(1)); });
(void)({ const Value t164800[] = {K_71308, P14_71311, Value(0.0), Value(3.1)}; call(G.mast3_2791, undefined, t164800, uint32_t(4)); });
(void)({ const Value t164801[] = {K_71308, P14_71311, Value(0.0), Value(2.8), ({ const Value t164802[] = {K_71308, get(q2_71309, NM(81), SITE(107925))}; call(G.limitOf_2794, undefined, t164802, uint32_t(2)); })}; call(G.ring2_2790, undefined, t164801, uint32_t(5)); });
Value u_71313 = ({ const Value t164803 = T4_71310; ({ const Value t164804[] = {Value(1.0)}; invoke(t164803, NM(97), SITE(107926), t164804, uint32_t(1)); }); });
if (less(u_71313, Value(0.5), 0)) {
{
(void)({ const Value t164805 = P14_71311; ({ const Value t164806[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t164807[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164807, uint32_t(1)); })}; invoke(t164805, NM(207), SITE(107927), t164806, uint32_t(4)); }); });
(void)({ const Value t164808 = P14_71311; ({ const Value t164809[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t164810[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_71312, undefined, t164810, uint32_t(1)); }), Value(false)}; invoke(t164808, NM(207), SITE(107928), t164809, uint32_t(5)); }); });
(void)({ const Value t164811 = P14_71311; ({ const Value t164812[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t164813[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164813, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_71311, NM(191), SITE(107929))))))}; invoke(t164811, NM(205), SITE(107930), t164812, uint32_t(3)); }); });
}
} else {
if (less(u_71313, Value(0.75), 0)) {
{
(void)({ const Value t164814 = P14_71311; ({ const Value t164815[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t164816[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71312, undefined, t164816, uint32_t(1)); })}; invoke(t164814, NM(204), SITE(107931), t164815, uint32_t(5)); }); });
(void)({ const Value t164817 = P14_71311; ({ const Value t164818[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t164819[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_71312, undefined, t164819, uint32_t(1)); }), Value(false)}; invoke(t164817, NM(203), SITE(107932), t164818, uint32_t(3)); }); });
}
}
}
return undefined;
}
// surfers 93273
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K_71456 = c[0]; Value q2_71457 = c[1]; Value T4_71458 = c[2]; 
(void)({ const Value t165243[] = {K_71456, get(q2_71457, NM(81), SITE(108215)), get(q2_71457, NM(74), SITE(108216)), get(q2_71457, NM(78), SITE(108217)), Value(40.0), Value(1.1), Value(object()), Value(function(w11726, "", 3, {K_71456, q2_71457, T4_71458}, 2))}; call(G.goes_2747, undefined, t165243, uint32_t(8)); });
return undefined;
}
// room 93678
Value w11765(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(624)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// mat5 93725
Value f11773(Value q2_71745, Value K_71733, Value T4_71736) { 
return ({ const Value t166056 = K_71733; ({ const Value t166057[] = {({ const Value t166058 = T4_71736; ({ const Value t166059[] = {q2_71745}; invoke(t166058, NM(601), SITE(108632), t166059, uint32_t(1)); }); })}; invoke(t166056, NM(188), SITE(108633), t166057, uint32_t(1)); }); });
}
// lake3 94009
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value X_71860 = c[0]; Value z_71861 = c[1]; Value base9_71862 = c[2]; Value k_71863 = c[3]; Value sd_71864 = c[4]; 
Value n3_71865 = ({ const Value t166158[] = {sd_71864, k_71863, X_71860, Value(((num(z_71861) * 0.42) + 230.0)), Value(((num(z_71861) * 0.15) + 70.0)), Value(((num(z_71861) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166158, uint32_t(6)); }); double S37_71866 = (84.0 + (16.0 * num(({ const Value t166159[] = {sd_71864, Value(620.0), Value((num(X_71860) / 700.0))}; call(G.noise_30, undefined, t166159, uint32_t(3)); }))));
if (less(z_71861, Value(S37_71866), 0)) {
return ({ Value t166162 = ({ const Value t166160[] = {Value((num(base9_71862) - 0.6)), Value(0.7), ({ const Value t166161[] = {z_71861, Value(66.0), Value((S37_71866 + 4.0))}; call(G.ease_28, undefined, t166161, uint32_t(3)); })}; call(G.mix_26, undefined, t166160, uint32_t(3)); }); add(t166162, Value((0.2 * num(n3_71865)))); });
}
if (less(z_71861, Value(1500.0), 0)) {
{
double cape2_71867 = (less(z_71861, Value(400.0), 1) ? (num(({ const Value t166163[] = {sd_71864, add(k_71863, Value(200.0)), Value((num(X_71860) / ((num(z_71861) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t166163, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_71867 > 0.0) ? (((1.0 - std::exp(((-cape2_71867) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_71865)))) : (-8.0)));
}
}
return Value(({ double t166166 = (14.0 + ({ double t166165 = (less(z_71861, Value(3000.0), 1) ? 150.0 : 90.0); (t166165 * num(({ const Value t166164[] = {sd_71864, add(k_71863, Value(100.0)), X_71860, Value(((num(z_71861) * 0.3) + 300.0))}; call(G.ribs2_2832, undefined, t166164, uint32_t(4)); }))); })); (t166166 + (less(z_71861, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// function 94035
Value w11812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71894 = c.fn->held_()[0]; const Value X_71890 = c.fn->held_()[1];  Value q2_71901 = c[0]; 
return ({ const Value t166208[] = {({ const Value t166209[] = {sd_71894, Value(610.0), Value((num(add(X_71890, q2_71901)) / 1300.0))}; call(G.noise_30, undefined, t166209, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t166208, uint32_t(3)); });
}
// function 95590
Value w11898(const Call& c) { (void)c;   const Value top2_72182 = c.fn->held_()[0]; const double most_72187 = num(c.fn->held_()[1]); const Value G14_72181 = c.fn->held_()[2];  Value q2_72201 = c[0]; Value i_72202 = c[1]; 
return Value(({ Value t166805 = element(top2_72182, i_72202); Jmin(num(t166805), Jmax(num(q2_72201), (f11897(i_72202, G14_72181) + most_72187))); }));
}
// function 95611
Value w11905(const Call& c) { (void)c;   const Value z_72222 = c.fn->held_()[0];  Value i_72223 = c[0]; 
return Value((equal(get(i_72223, NM(140), SITE(109198)), TX(167)) ? less(z_72222, Value((num(get(i_72223, NM(74), SITE(109196))) - 120.0)), 1) : (std::fabs((num(get(i_72223, NM(74), SITE(109197))) - num(z_72222))) < 42.0)));
}
// bare 95695
Value w11919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72325 = c[0]; Value X_72326 = c[1]; Value z_72327 = c[2]; 
for (Walk t166990(lines2_72325); t166990.next();) { Value l_72328 = t166990.now();
if ((({ double t166991 = std::fabs((num(X_72326) - num(get(l_72328, NM(81), SITE(109295))))); (t166991 < (num(get(l_72328, NM(314), SITE(109296))) - 60.0)); }) && less(z_72327, Value(((num(get(l_72328, NM(74), SITE(109297))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 96253
Value w11956(const Call& c) { (void)c;     const Value t167239 = listOf(c[0]); Value a2_72562 = element(t167239, 0.0); Value b_72563 = element(t167239, 1.0); Value c2_72564 = element(t167239, 2.0); Value d_72565 = element(t167239, 3.0); 
return listed({a2_72562, b_72563, c2_72564, d_72565, b_72563});
}
// function 96744
Value w12052(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72984 = c[0]; 
return f12042(f3_72984, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// Q 96954
Value f12106(Value A3_73278, Value B8_73279, Value col_73280, Value L2_73178, Value pt_73180, double h1_73271) { 
return ({ const Value t168453 = L2_73178; ({ const Value t168454[] = {({ const Value t168455[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168455, uint32_t(3)); }), ({ const Value t168456[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168456, uint32_t(3)); }), ({ const Value t168457[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168457, uint32_t(3)); }), ({ const Value t168458[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168458, uint32_t(3)); }), col_73280, Value(3.0)}; invoke(t168453, NM(1588), SITE(110209), t168454, uint32_t(6)); }); });
}
// pack 97503
Value w12240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73915 = get(self, NM(83), SITE(110903)); const Value t169290 = self; needObject(t169290); Value SW_73916 = get(t169290, NM(2914), SITE(110904)); Value SH3_73917 = get(t169290, NM(2915), SITE(110905));
double k_73918 = 1.0;
for (Walk t169291(l_73915); t169291.next();) { Value d_73919 = t169291.now();
(void)({ const Value t169293 = d_73919; Value t169292 = get(t169293, NM(2169), SITE(110906)); if (t169292.none()) { t169292 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_73919, NM(74), SITE(110908))) - 26.0))))); set(t169293, NM(2169), t169292, SITE(110907)); } t169292; });
}
{ double n3_73920 = 0.0;
for (; (n3_73920 < 40.0); (n3_73920 = (n3_73920 + 1.0))) {
{
for (Walk t169295(l_73915); t169295.next();) { Value d_73925 = t169295.now();
{
(void)({ const double t169301 = Jmax(0.35, ({ double t169300 = ({ Value t169296 = get(d_73925, NM(2169), SITE(110909)); (num(t169296) * k_73918); }); Jmin(t169300, (1000.0 / ({ double t169299 = ({ Value t169297 = element(get(d_73925, NM(204), SITE(110910)), 2.0); (num(t169297) - num(element(get(d_73925, NM(204), SITE(110911)), 0.0))); }); Jmax(t169299, ({ Value t169298 = element(get(d_73925, NM(204), SITE(110912)), 3.0); (num(t169298) - num(element(get(d_73925, NM(204), SITE(110913)), 1.0))); })); }))); })); set(d_73925, NM(524), Value(t169301), SITE(110914)); t169301; });
(void)({ const double t169304 = Jmax(4.0, std::ceil(({ double t169303 = ({ Value t169302 = element(get(d_73925, NM(204), SITE(110915)), 2.0); (num(t169302) - num(element(get(d_73925, NM(204), SITE(110916)), 0.0))); }); (t169303 * num(get(d_73925, NM(524), SITE(110917)))); }))); set(d_73925, NM(736), Value(t169304), SITE(110918)); t169304; });
(void)({ const double t169307 = Jmax(4.0, std::ceil(({ double t169306 = ({ Value t169305 = element(get(d_73925, NM(204), SITE(110919)), 3.0); (num(t169305) - num(element(get(d_73925, NM(204), SITE(110920)), 1.0))); }); (t169306 * num(get(d_73925, NM(524), SITE(110921)))); }))); set(d_73925, NM(176), Value(t169307), SITE(110922)); t169307; });
}
}
(void)({ const Value t169308 = l_73915; ({ const Value t169309[] = {Value(function(w12241, "", 2, {}, 2))}; invoke(t169308, NM(21), SITE(110923), t169309, uint32_t(1)); }); });
Value x_73921 = Value(G.PAD3_2959); double y_73922 = G.PAD3_2959; double row7_73923 = 0.0; bool ok2_73924 = true;
for (Walk t169310(l_73915); t169310.next();) { Value d_73928 = t169310.now();
{
if (less(({ Value t169312 = ({ Value t169311 = x_73921; add(t169311, get(d_73928, NM(736), SITE(110924))); }); add(t169312, Value(G.PAD3_2959)); }), SW_73916, 1)) {
{
(void)(x_73921 = Value(G.PAD3_2959));
(void)(y_73922 = ({ double t169314 = y_73922; (t169314 + ({ double t169313 = row7_73923; (t169313 + G.PAD3_2959); })); }));
(void)(row7_73923 = 0.0);
}
}
if (less(({ Value t169316 = ({ double t169315 = y_73922; add(Value(t169315), get(d_73928, NM(176), SITE(110925))); }); add(t169316, Value(G.PAD3_2959)); }), SH3_73917, 1)) {
{
(void)(ok2_73924 = false);
break;
}
}
(void)({ const Value t169317 = x_73921; set(d_73928, NM(0), t169317, SITE(110926)); t169317; });
(void)({ const double t169318 = y_73922; set(d_73928, NM(33), Value(t169318), SITE(110927)); t169318; });
(void)(x_73921 = ({ Value t169320 = x_73921; add(t169320, ({ Value t169319 = get(d_73928, NM(736), SITE(110928)); add(t169319, Value(G.PAD3_2959)); })); }));
(void)(row7_73923 = ({ double t169321 = row7_73923; Jmax(t169321, num(get(d_73928, NM(176), SITE(110929)))); }));
}
}
if (ok2_73924) {
{
(void)({ const double t169324 = Jmin(num(SH3_73917), (std::ceil((({ double t169323 = ({ double t169322 = y_73922; (t169322 + row7_73923); }); (t169323 + G.PAD3_2959); }) / 64.0)) * 64.0)); set(self, NM(2915), Value(t169324), SITE(110930)); t169324; });
return undefined;
}
}
(void)(k_73918 = (k_73918 * 0.93));
}
} }
return undefined;
}
// near9 99627
Value w12363(const Call& c) { (void)c;     Value w_74407 = c[0]; Value X_74408 = c[1]; 
return Value((less(X_74408, Value((num(get(get(w_74407, NM(63), SITE(111514)), NM(81), SITE(111515))) - 420.0)), 1) && less(X_74408, add(({ Value t170198 = get(get(w_74407, NM(63), SITE(111516)), NM(81), SITE(111517)); add(t170198, get(get(w_74407, NM(63), SITE(111518)), NM(82), SITE(111519))); }), Value(500.0)), 0)));
}
// sheet 100177
Value w12394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74521 = c[0]; Value side7_74522 = c[1]; Value o_74523 = c[2]; Value X_74524 = c[3]; 
Value e_74525 = (less(side7_74522, Value(0.0), 0) ? get(p_74521, NM(1628), SITE(111775)) : get(p_74521, NM(1655), SITE(111776))); double d_74526 = (num(o_74523) - num(e_74525)); Value q2_74527 = (equal(X_74524, get(p_74521, NM(81), SITE(111777))) ? p_74521 : ({ Obj* t170494 = object(2); copyInto(t170494, p_74521); t170494->put(NM(81), X_74524); Value{t170494}; })); Value f3_74528 = Value(function(w12395, "f3", 1, {q2_74527, side7_74522, e_74525, p_74521, self}, 2));
double n3_74529 = (num(lengthOf(G.NEARD_3110, SITE(111778))) - 1.0);
if (((d_74526 < 30.0) || less(Value(d_74526), ({ Value t170495 = G.NEARD_3110; element(t170495, n3_74529); }), 3))) {
return ({ const Value t170496[] = {Value(d_74526)}; call(f3_74528, undefined, t170496, uint32_t(1)); });
}
while (less(({ Value t170497 = G.NEARD_3110; element(t170497, n3_74529); }), Value(d_74526), 1)) {
(n3_74529 = (n3_74529 - 1.0));
}
Value a2_74530 = ({ Value t170498 = G.NEARD_3110; element(t170498, n3_74529); }); Value b_74531 = ({ Value t170499 = G.NEARD_3110; element(t170499, (n3_74529 + 1.0)); }); double A3_74533 = f12396(a2_74530, p_74521, side7_74522, e_74525); double B8_74534 = f12396(b_74531, p_74521, side7_74522, e_74525);
return ({ const Value t170500[] = {({ const Value t170501[] = {a2_74530}; call(f3_74528, undefined, t170501, uint32_t(1)); }), ({ const Value t170502[] = {b_74531}; call(f3_74528, undefined, t170502, uint32_t(1)); }), (((B8_74534 - A3_74533) > 0.01) ? ({ const Value t170503[] = {Value(((f12396(Value(d_74526), p_74521, side7_74522, e_74525) - A3_74533) / (B8_74534 - A3_74533))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170503, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t170500, uint32_t(3)); });
}
// water 100186
Value w12397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74537 = c[0]; Value z_74538 = c[1]; Value h4_74539 = c[2]; 
Value w_74540 = get(self, NM(32), SITE(111781)); Value l_74541 = get(self, NM(62), SITE(111782)); const Value t170511 = listOf(({ const Value t170509 = w_74540; ({ const Value t170510[] = {X_74537}; invoke(t170509, NM(373), SITE(111783), t170510, uint32_t(1)); }); })); Value a2_74542 = element(t170511, 0.0); Value b_74543 = element(t170511, 1.0); Value t_74544 = element(t170511, 2.0); Value A3_74545 = element(get(l_74541, NM(344), SITE(111784)), a2_74542); Value B8_74546 = element(get(l_74541, NM(344), SITE(111785)), b_74543); Value rv_74547 = ({ const Value t170512 = get(A3_74545, NM(394), SITE(111786)); truthy(t170512) ? t170512 : get(B8_74546, NM(394), SITE(111787)); });
if (truthy(({ const Value t170513 = rv_74547; !truthy(t170513) ? t170513 : Value(less(h4_74539, get(rv_74547, NM(395), SITE(111788)), 0)); }))) {
return get(rv_74547, NM(395), SITE(111789));
}
if ((less(({ double t170514 = (truthy(get(A3_74545, NM(434), SITE(111790))) ? (1.0 - num(t_74544)) : 0.0); add(Value(t170514), (truthy(get(B8_74546, NM(434), SITE(111791))) ? t_74544 : Value(0.0))); }), Value(0.4), 1) && less(h4_74539, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t170520 = less(z_74538, Value(45.0), 1); !t170520 ? Value(t170520) : ({ Value t170516; t170516 = ({ const Value t170517 = get(l_74541, NM(302), SITE(111792)); const Value t170518 = get(t170517, NM(463), SITE(111793)); if (t170518.none()) goto L170515; ({ const Value t170519[] = {X_74537, z_74538}; call(t170518, t170517, t170519, uint32_t(2)); }); }); L170515: t170516; }); }))) {
return h4_74539;
}
return null;
}
// function 100235
Value w12408(const Call& c) { (void)c;     Value i_74636 = c[0]; 
return Value((equal(get(i_74636, NM(9), SITE(112080)), TX(17)) || (equal(get(i_74636, NM(9), SITE(112081)), TX(18)) && ({ Value t170838 = get(i_74636, NM(72), SITE(112082)); !equal(t170838, ({ 0.0; undefined; })); }))));
}
// things 100683
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75085 = c[0]; Value P14_75086 = c[1]; const Value t171563 = c[2]; needObject(t171563); Value tun_75087 = get(t171563, NM(2655), SITE(112705)); Value bri_75088 = get(t171563, NM(2656), SITE(112706)); Value town2_75089 = get(t171563, NM(66), SITE(112707)); Value stops2_75090 = get(t171563, NM(2907), SITE(112708)); 
Value w_75091 = get(self, NM(32), SITE(112709)); Value st4_75092 = get(self, NM(92), SITE(112710)); Value w2_75093 = get(st4_75092, NM(32), SITE(112711)); Value a2_75094 = get(out7_75085, NM(81), SITE(112712)); Value b_75095 = add(a2_75094, get(out7_75085, NM(11), SITE(112713))); Value ch2_75096 = ({ const Value t171564 = w2_75093; ({ const Value t171565[] = {add(a2_75094, Value(50.0))}; invoke(t171564, NM(64), SITE(112714), t171565, uint32_t(1)); }); }); Value free4_75098 = Value(function(w12497, "free4", 2, {w_75091, tun_75087, bri_75088, self}, 2));
for (Walk t171566(get(out7_75085, NM(83), SITE(112715))); t171566.next();) { Value i_75107 = t171566.now();
{
Value sg_75108 = Value(function(w12500, "sg", 1, {a2_75094, b_75095, i_75107, out7_75085, self}, 2));
if ((((equal(get(i_75107, NM(9), SITE(112716)), TX(181)) || equal(get(i_75107, NM(9), SITE(112717)), TX(162))) || equal(get(i_75107, NM(9), SITE(112718)), TX(97))) || equal(get(i_75107, NM(9), SITE(112719)), TX(160)))) {
(void)({ const Value t171567[] = {get(i_75107, NM(81), SITE(112720))}; call(sg_75108, undefined, t171567, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112721)), TX(41))) {
(void)({ const Value t171568[] = {Value((num(get(i_75107, NM(81), SITE(112722))) - 45.0))}; call(sg_75108, undefined, t171568, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112723)), TX(42))) {
(void)({ const Value t171569[] = {Value((num(get(i_75107, NM(81), SITE(112724))) - 130.0))}; call(sg_75108, undefined, t171569, uint32_t(1)); });
}
if ((equal(get(i_75107, NM(9), SITE(112725)), TX(163)) && !truthy(get(get(({ const Value t171570 = w_75091; ({ const Value t171571[] = {get(i_75107, NM(81), SITE(112726))}; invoke(t171570, NM(64), SITE(112727), t171571, uint32_t(1)); }); }), NM(65), SITE(112728)), NM(98), SITE(112729))))) {
(void)({ const Value t171572[] = {Value((num(get(i_75107, NM(81), SITE(112730))) - 20.0))}; call(sg_75108, undefined, t171572, uint32_t(1)); });
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112731)))) {
{
for (Walk t171573(({ const Value t171574 = w_75091; ({ const Value t171575[] = {Value((num(a2_75094) - 10.0)), add(b_75095, Value(460.0))}; invoke(t171574, NM(378), SITE(112732), t171575, uint32_t(2)); }); })); t171573.next();) { Value e_75110 = t171573.now();
if (less(get(e_75110, NM(85), SITE(112733)), Value(0.0), 1)) {
for (Walk t171576((({ Value t171577 = get(e_75110, NM(479), SITE(112734)); less(t171577, get(e_75110, NM(127), SITE(112735)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t171576.next();) { Value d_75111 = t171576.now();
{
double X_75112 = (num(get(e_75110, NM(81), SITE(112736))) - num(d_75111));
if (((less(Value(X_75112), a2_75094, 3) && less(Value(X_75112), b_75095, 0)) && !truthy(({ const Value t171578 = tun_75087; ({ const Value t171579[] = {Value(function(w12501, "", 1, {Value(X_75112)}, 2))}; invoke(t171578, NM(8), SITE(112737), t171579, uint32_t(1)); }); })))) {
(void)f12496(made(SHAPE(1830), {TX(1212), e_75110, Value(1.0), Value(X_75112), Value(1.0)}), out7_75085);
}
}
}
}
}
}
}
for (Walk t171580(({ const Value t171581 = w_75091; ({ const Value t171582[] = {b_75095, add(b_75095, Value(2400.0))}; invoke(t171581, NM(83), SITE(112738), t171582, uint32_t(2)); }); })); t171580.next();) { Value i_75114 = t171580.now();
if (equal(get(i_75114, NM(9), SITE(112739)), TX(17))) {
{
for (Walk t171583(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t171583.next();) { Value d_75115 = t171583.now();
{
double X_75116 = (({ Value t171584 = get(i_75114, NM(81), SITE(112740)); (num(t171584) - num(get(G.STOP_527, NM(127), SITE(112741)))); }) - num(d_75115));
if (((less(Value(X_75116), a2_75094, 3) && less(Value(X_75116), b_75095, 0)) && !truthy(({ const Value t171587 = get(self, NM(291), SITE(112742)); !truthy(t171587) ? t171587 : ({ const Value t171585 = get(self, NM(291), SITE(112743)); ({ const Value t171586[] = {Value(X_75116)}; invoke(t171585, NM(2949), SITE(112744), t171586, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75116), Value(1.0)}), out7_75085);
}
}
}
}
} else {
if (equal(get(i_75114, NM(9), SITE(112745)), TX(18))) {
for (Walk t171588(listed({Value(1000.0), Value(300.0)})); t171588.next();) { Value d_75117 = t171588.now();
{
double X_75118 = (({ Value t171589 = get(i_75114, NM(81), SITE(112746)); (num(t171589) - num(get(G.STOP_527, NM(127), SITE(112747)))); }) - num(d_75117));
if ((less(Value(X_75118), a2_75094, 3) && less(Value(X_75118), b_75095, 0))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75118), Value(1.0)}), out7_75085);
}
}
}
}
}
}
for (Walk t171590(({ const Value t171591 = w2_75093; ({ const Value t171592[] = {a2_75094, b_75095, TX(159)}; invoke(t171591, NM(83), SITE(112748), t171592, uint32_t(3)); }); })); t171590.next();) { Value i_75119 = t171590.now();
{
Value g_75120 = ({ const Value t171593 = get(self, NM(2882), SITE(112749)); ({ const Value t171594[] = {i_75119, Value(4.6)}; invoke(t171593, NM(1459), SITE(112750), t171594, uint32_t(2)); }); });
if (truthy(({ const Value t171604 = ({ const bool t171600 = (((less(get(g_75120, NM(81), SITE(112751)), a2_75094, 0) || less(get(g_75120, NM(81), SITE(112752)), b_75095, 3)) || ({ Value t171597 = get(g_75120, NM(74), SITE(112753)); less(t171597, Value((truthy(({ const Value t171595 = G.ALONG_3121; ({ const Value t171596[] = {get(g_75120, NM(140), SITE(112754))}; invoke(t171595, NM(10), SITE(112755), t171596, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_75120, NM(140), SITE(112756)), TX(167))); t171600 ? Value(t171600) : ({ const Value t171599 = get(self, NM(1037), SITE(112757)); !truthy(t171599) ? t171599 : ({ const Value t171598[] = {g_75120}; call(G.isTrain_224, undefined, t171598, uint32_t(1)); }); }); }); truthy(t171604) ? t171604 : ({ const Value t171603 = ({ const Value t171601 = get(w_75091, NM(63), SITE(112758)); !truthy(t171601) ? t171601 : Value(less(get(g_75120, NM(74), SITE(112759)), Value(120.0), 0)); }); !truthy(t171603) ? t171603 : ({ const Value t171602[] = {w_75091, get(g_75120, NM(81), SITE(112760))}; call(G.near9_3086, undefined, t171602, uint32_t(2)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75120, get(g_75120, NM(81), SITE(112761)), get(g_75120, NM(74), SITE(112762)), Value((-1.0))}), out7_75085);
}
}
for (Walk t171605(({ const Value t171606 = st4_75092; ({ const Value t171607[] = {a2_75094, b_75095}; invoke(t171606, NM(2946), SITE(112763), t171607, uint32_t(2)); }); })); t171605.next();) { Value q2_75121 = t171605.now();
{
if (truthy(({ const bool t171611 = (less(get(q2_75121, NM(74), SITE(112764)), Value(420.0), 1) || less(get(q2_75121, NM(74), SITE(112765)), Value(30.0), 0)); t171611 ? Value(t171611) : ({ const Value t171610 = ({ const Value t171608 = get(w_75091, NM(63), SITE(112766)); !truthy(t171608) ? t171608 : Value(less(get(q2_75121, NM(74), SITE(112767)), Value(80.0), 0)); }); !truthy(t171610) ? t171610 : ({ const Value t171609[] = {w_75091, get(q2_75121, NM(81), SITE(112768))}; call(G.near9_3086, undefined, t171609, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t171612[] = {get(q2_75121, NM(81), SITE(112769)), Value(12.0)}; call(free4_75098, undefined, t171612, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_75121, NM(1352), SITE(112770)))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75121, get(q2_75121, NM(81), SITE(112771)), get(q2_75121, NM(74), SITE(112772)), Value((-1.0))}), out7_75085);
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112773)))) {
for (Walk t171613(listed({Value((-1.0)), Value(1.0)})); t171613.next();) { Value side7_75122 = t171613.now();
for (Walk t171614(({ const Value t171615 = st4_75092; ({ const Value t171616[] = {a2_75094, b_75095, side7_75122}; invoke(t171615, NM(1327), SITE(112774), t171616, uint32_t(3)); }); })); t171614.next();) { Value q2_75123 = t171614.now();
{
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112775)), get(q2_75123, NM(74), SITE(112776)), side7_75122}), out7_75085);
if (truthy(({ const Value t171617 = G.PROPS_3119; ({ const Value t171618[] = {get(q2_75123, NM(18), SITE(112777))}; invoke(t171617, NM(10), SITE(112778), t171618, uint32_t(1)); }); }))) {
(void)f12496(made(SHAPE(1832), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112779)), get(q2_75123, NM(74), SITE(112780)), side7_75122, Value(1.0)}), out7_75085);
}
}
}
}
}
if (truthy(get(w_75091, NM(63), SITE(112781)))) {
for (Walk t171619(({ const Value t171621[] = {get(w_75091, NM(63), SITE(112782)), a2_75094, b_75095}; call(G.boards9_3095, undefined, t171621, uint32_t(3)); })); t171619.next();) { const Value t171620 = listOf(t171619.now()); Value X_75124 = element(t171620, 0.0); Value text2_75125 = element(t171620, 1.0); Value warn_75126 = element(t171620, 2.0);
for (Walk t171622(listed({Value((-1.0)), Value(1.0)})); t171622.next();) { Value side7_75127 = t171622.now();
(void)f12496(made(SHAPE(1833), {TX(642), add(get(get(w_75091, NM(63), SITE(112783)), NM(81), SITE(112784)), X_75124), text2_75125, warn_75126, side7_75127, Value(1.0)}), out7_75085);
}
}
}
double ma_75099 = (num(({ Value t171623 = get(ch2_75096, NM(324), SITE(112785)); add(t171623, get(ch2_75096, NM(82), SITE(112786))); })) - num(b_75095)); double mb_75100 = (num(({ Value t171624 = get(ch2_75096, NM(324), SITE(112787)); add(t171624, get(ch2_75096, NM(82), SITE(112788))); })) - num(a2_75094));
if ((((std::fabs((((ma_75099 + mb_75100) / 2.0) - num(add(a2_75094, Value(50.0))))) > 1600.0) && less(Value(ma_75099), get(ch2_75096, NM(324), SITE(112789)), 1)) && less(Value(mb_75100), get(ch2_75096, NM(82), SITE(112790)), 0))) {
{

for (Walk t171625(({ const Value t171626 = st4_75092; ({ const Value t171627[] = {Value(ma_75099), Value(mb_75100)}; invoke(t171626, NM(2946), SITE(112791), t171627, uint32_t(2)); }); })); t171625.next();) { Value q2_75130 = t171625.now();
if (truthy(({ const Value t171650 = ({ const Value t171647 = ({ const Value t171645 = ({ const Value t171641 = ({ const Value t171640 = ({ const Value t171639 = ({ const bool t171633 = !truthy(get(q2_75130, NM(1352), SITE(112792))); !t171633 ? Value(t171633) : ({ const bool t171632 = !truthy(({ const Value t171628 = get(self, NM(77), SITE(112793)); ({ const Value t171629[] = {get(q2_75130, NM(18), SITE(112794))}; invoke(t171628, NM(1357), SITE(112795), t171629, uint32_t(1)); }); })); t171632 ? Value(t171632) : ({ const Value t171630 = get(self, NM(77), SITE(112796)); ({ const Value t171631[] = {Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112797)), Value(1.0)}; invoke(t171630, NM(1405), SITE(112798), t171631, uint32_t(3)); }); }); }); }); !truthy(t171639) ? t171639 : ({ const bool t171638 = !truthy(({ const Value t171634 = G.ASTRIDE_802; ({ const Value t171635[] = {get(q2_75130, NM(18), SITE(112799))}; invoke(t171634, NM(10), SITE(112800), t171635, uint32_t(1)); }); })); t171638 ? Value(t171638) : ({ const Value t171636 = get(self, NM(77), SITE(112801)); ({ const Value t171637[] = {Value(f12502(q2_75130, ch2_75096)), Value(1.0)}; invoke(t171636, NM(425), SITE(112802), t171637, uint32_t(2)); }); }); }); }); !truthy(t171640) ? t171640 : Value(less(get(q2_75130, NM(74), SITE(112803)), Value(36.0), 1)); }); !truthy(t171641) ? t171641 : Value(less(get(q2_75130, NM(74), SITE(112804)), Value(420.0), 0)); }); !truthy(t171645) ? t171645 : Value(!truthy(({ const Value t171644 = ({ const Value t171642 = get(w_75091, NM(63), SITE(112805)); !truthy(t171642) ? t171642 : Value(less(get(q2_75130, NM(74), SITE(112806)), Value(80.0), 0)); }); !truthy(t171644) ? t171644 : ({ const Value t171643[] = {w_75091, Value(f12502(q2_75130, ch2_75096))}; call(G.near9_3086, undefined, t171643, uint32_t(2)); }); }))); }); !truthy(t171647) ? t171647 : ({ const Value t171646[] = {Value(f12502(q2_75130, ch2_75096)), Value(14.0)}; call(free4_75098, undefined, t171646, uint32_t(2)); }); }); !truthy(t171650) ? t171650 : Value(!truthy(({ const Value t171648 = stops2_75090; ({ const Value t171649[] = {Value(function(w12503, "", 1, {q2_75130, ch2_75096}, 2))}; invoke(t171648, NM(8), SITE(112807), t171649, uint32_t(1)); }); }))); }))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75130, Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112808)), Value(1.0)}), out7_75085);
}
}
for (Walk t171651(({ const Value t171652 = w2_75093; ({ const Value t171653[] = {Value(ma_75099), Value(mb_75100), TX(159)}; invoke(t171652, NM(83), SITE(112809), t171653, uint32_t(3)); }); })); t171651.next();) { Value i_75132 = t171651.now();
{
if (truthy(({ const bool t171657 = !truthy(({ const Value t171654 = G.MANY3_246; ({ const Value t171655[] = {get(i_75132, NM(140), SITE(112810))}; invoke(t171654, NM(10), SITE(112811), t171655, uint32_t(1)); }); })); t171657 ? Value(t171657) : ({ const Value t171656[] = {i_75132}; call(G.isTrain_224, undefined, t171656, uint32_t(1)); }); }))) {
continue;
}
Value g_75133 = ({ const Value t171658 = get(self, NM(2882), SITE(112812)); ({ const Value t171659[] = {i_75132, Value(4.6)}; invoke(t171658, NM(1459), SITE(112813), t171659, uint32_t(2)); }); });
if (truthy(({ const Value t171668 = ({ const Value t171665 = ({ const bool t171663 = (less(get(g_75133, NM(74), SITE(112814)), Value(420.0), 1) || equal(get(g_75133, NM(140), SITE(112815)), TX(167))); t171663 ? Value(t171663) : ({ const Value t171662 = ({ const Value t171660 = get(w_75091, NM(63), SITE(112816)); !truthy(t171660) ? t171660 : Value(less(get(g_75133, NM(74), SITE(112817)), Value(120.0), 0)); }); !truthy(t171662) ? t171662 : ({ const Value t171661[] = {w_75091, Value(f12502(g_75133, ch2_75096))}; call(G.near9_3086, undefined, t171661, uint32_t(2)); }); }); }); truthy(t171665) ? t171665 : Value(!truthy(({ const Value t171664[] = {Value(f12502(g_75133, ch2_75096)), Value(40.0)}; call(free4_75098, undefined, t171664, uint32_t(2)); }))); }); truthy(t171668) ? t171668 : ({ const Value t171666 = stops2_75090; ({ const Value t171667[] = {Value(function(w12504, "", 1, {g_75133, ch2_75096}, 2))}; invoke(t171666, NM(8), SITE(112818), t171667, uint32_t(1)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75133, Value(f12502(g_75133, ch2_75096)), get(g_75133, NM(74), SITE(112819)), Value(1.0)}), out7_75085);
}
}
}
}
Value G14_75101 = get(get(get(get(self, NM(92), SITE(112820)), NM(32), SITE(112821)), NM(62), SITE(112822)), NM(2776), SITE(112823));
if (truthy(G14_75101)) {
{
for (Walk t171669(({ const Value t171670 = w2_75093; ({ const Value t171671[] = {a2_75094, b_75095, TX(97)}; invoke(t171670, NM(83), SITE(112824), t171671, uint32_t(3)); }); })); t171669.next();) { Value t_75135 = t171669.now();
for (Walk t171672(({ const Value t171673[] = {w2_75093, t_75135}; call(G14_75101, undefined, t171673, uint32_t(2)); })); t171672.next();) { Value q2_75136 = t171672.now();
if ((less(get(q2_75136, NM(81), SITE(112825)), a2_75094, 3) && less(get(q2_75136, NM(81), SITE(112826)), b_75095, 0))) {
(void)f12496(made(SHAPE(1831), {TX(3903), q2_75136, get(q2_75136, NM(81), SITE(112827)), get(q2_75136, NM(74), SITE(112828)), Value((-1.0))}), out7_75085);
}
}
}
}
}
for (Walk t171674(({ const Value t171676[] = {get(w_75091, NM(62), SITE(112829)), ({ const Value t171677 = get(ch2_75096, NM(65), SITE(112830)); truthy(t171677) ? t171677 : Value(object()); })}; call(G.backsOf_2946, undefined, t171676, uint32_t(2)); })); t171674.next();) { const Value t171675 = listOf(t171674.now()); Value zr_75137 = element(t171675, 0.0); Value z_75138 = element(t171675, 1.0); Value W6_75139 = element(t171675, 2.0); Value high4_75140 = element(t171675, 3.0); Value only2_75141 = element(t171675, 4.0);
for (Walk t171678(listed({Value((-1.0)), Value(1.0)})); t171678.next();) { Value side7_75142 = t171678.now();
{ Box* X_75143 = box(Value((std::ceil((num(a2_75094) / num(W6_75139))) * num(W6_75139))));
for (bool t171679 = false;; t171679 = true) { if (t171679) { X_75143 = box(X_75143->v); (void)(X_75143->v = add(X_75143->v, W6_75139));
 } if (!less(X_75143->v, b_75095, 0)) break;
{
if (truthy(({ const bool t171687 = ((({ Value t171680 = X_75143->v; less(t171680, get(ch2_75096, NM(324), SITE(112831)), 0); }) || ({ Value t171681 = add(X_75143->v, W6_75139); less(t171681, get(ch2_75096, NM(82), SITE(112832)), 1); })) || (less(z_75138, Value(240.0), 0) && !truthy(({ const Value t171682[] = {({ Value t171683 = X_75143->v; add(t171683, Value((num(W6_75139) / 2.0))); }), Value((num(W6_75139) / 2.0))}; call(free4_75098, undefined, t171682, uint32_t(2)); })))); t171687 ? Value(t171687) : ({ const bool t171686 = (less(side7_75142, Value(0.0), 1) && less(z_75138, Value(140.0), 0)); !t171686 ? Value(t171686) : ({ const Value t171684 = stops2_75090; ({ const Value t171685[] = {Value(function(w12505, "", 1, {Value(reinterpret_cast<uint64_t>(X_75143), 0), W6_75139}, 2))}; invoke(t171684, NM(8), SITE(112833), t171685, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1834), {TX(643), zr_75137, z_75138, W6_75139, high4_75140, only2_75141, X_75143->v, ({ Value t171690 = (less(side7_75142, Value(0.0), 0) ? X_75143->v : Value((({ Value t171689 = ({ Value t171688 = get(ch2_75096, NM(324), SITE(112834)); add(t171688, get(ch2_75096, NM(82), SITE(112835))); }); (num(t171689) - num(X_75143->v)); }) - num(W6_75139)))); add(t171690, Value((num(W6_75139) / 2.0))); }), side7_75142}), out7_75085);
}
} }
}
}
for (Walk t171691(town2_75089); t171691.next();) { Value t_75145 = t171691.now();
for (Walk t171692(listed({Value((-1.0)), Value(1.0)})); t171692.next();) { Value side7_75146 = t171692.now();
{ Box* X_75147 = box(Value((std::ceil((num(a2_75094) / 50.0)) * 50.0)));
for (bool t171693 = false;; t171693 = true) { if (t171693) { X_75147 = box(X_75147->v); (void)(X_75147->v = add(X_75147->v, Value(50.0)));
 } if (!less(X_75147->v, b_75095, 0)) break;
if (truthy(({ const Value t171700 = ({ const bool t171697 = (({ Value t171694 = X_75147->v; less(t171694, add(get(t_75145, NM(81), SITE(112836)), Value(90.0)), 1); }) && ({ Value t171695 = X_75147->v; less(t171695, Value((num(get(t_75145, NM(82), SITE(112837))) - 140.0)), 0); })); !t171697 ? Value(t171697) : ({ const Value t171696[] = {add(X_75147->v, Value(25.0)), Value(40.0)}; call(free4_75098, undefined, t171696, uint32_t(2)); }); }); !truthy(t171700) ? t171700 : Value((less(side7_75146, Value(0.0), 0) || !truthy(({ const Value t171698 = stops2_75090; ({ const Value t171699[] = {Value(function(w12506, "", 1, {Value(reinterpret_cast<uint64_t>(X_75147), 0)}, 2))}; invoke(t171698, NM(8), SITE(112838), t171699, uint32_t(1)); }); })))); }))) {
{
double X2_75149 = num((less(side7_75146, Value(0.0), 0) ? X_75147->v : Value((({ Value t171702 = ({ Value t171701 = get(t_75145, NM(81), SITE(112839)); add(t171701, get(t_75145, NM(82), SITE(112840))); }); (num(t171702) - num(X_75147->v)); }) - 50.0))));
(void)f12496(made(SHAPE(1835), {TX(1823), X_75147->v, Value(X2_75149), side7_75146, Value(1.0)}), out7_75085);
Value G15_75150 = ({ const Value t171703[] = {w_75091, Value((X2_75149 + 25.0))}; call(G.stalls2_3122, undefined, t171703, uint32_t(2)); });
if (truthy(G15_75150)) {
(void)f12496(made(SHAPE(1836), {TX(3344), X_75147->v, Value(X2_75149), side7_75146, G15_75150, Value(1.0)}), out7_75085);
}
}
}
} }
}
}
return undefined;
}
// want 101140
Value w12568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75583 = c[0]; Value most_75584 = c[1]; Value t172518 = c[2]; if (t172518.undef()) t172518 = Value(0.0); Value lead_75585 = t172518; 
Box* n3_75586 = box(Value(0.0));
Value ring5_75587 = Value(function(w12569, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_75586), 0), most_75584, self}, 2));
Value S37_75588 = add(s2_75583, lead_75585);
(void)({ const Value t172519[] = {get(self, NM(173), SITE(113815)), Value(std::floor(({ double t172520 = (num(s2_75583) - 30.0); (t172520 / G.PIECE_3101); }))), Value(std::floor(({ Value t172521 = add(S37_75588, Value(700.0)); (num(t172521) / G.PIECE_3101); }))), Value(function(w12570, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172519, uint32_t(5)); });
(void)({ const Value t172522[] = {get(self, NM(583), SITE(113816)), Value(std::floor(({ double t172523 = (num(s2_75583) - 30.0); (t172523 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172524 = add(S37_75588, Value(900.0)); (num(t172524) / G.WOOD3_3105); }))), Value(function(w12571, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75587, undefined, t172522, uint32_t(5)); });
double a2_75589 = std::floor(({ double t172525 = (num(s2_75583) - 30.0); (t172525 / G.PIECE_3101); })); double e_75590 = ({ double t172527 = std::ceil(({ Value t172526 = add(S37_75588, Value(G.SEE2_3102)); (num(t172526) / G.DEEP3_3103); })); (t172527 * G.DEEP3_3103); });
(void)({ const Value t172528[] = {get(self, NM(173), SITE(113817)), Value(a2_75589), Value(((e_75590 / G.PIECE_3101) - 1.0)), Value(function(w12572, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172528, uint32_t(4)); });
(void)({ const Value t172529[] = {get(self, NM(263), SITE(113818)), Value(std::floor(({ Value t172530 = add(s2_75583, Value(G.SEE2_3102)); (num(t172530) / G.DEEP3_3103); }))), Value(std::floor(({ Value t172531 = add(S37_75588, Value(G.FAR8_3104)); (num(t172531) / G.DEEP3_3103); }))), Value(function(w12573, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172529, uint32_t(4)); });
(void)({ const Value t172532[] = {get(self, NM(583), SITE(113819)), Value(std::floor(({ double t172533 = (num(s2_75583) - 30.0); (t172533 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172534 = add(S37_75588, Value(G.TREES3_3106)); (num(t172534) / G.WOOD3_3105); }))), Value(function(w12574, "", 1, {self}, 2))}; call(ring5_75587, undefined, t172532, uint32_t(4)); });
return n3_75586->v;
}
// function 101564
Value w12603(const Call& c) { (void)c;     Value p2_75760 = c[0]; Value q3_75761 = c[1]; 
return Value(({ Value t173171 = get(p2_75760, NM(86), SITE(114518)); (num(t173171) - num(get(q3_75761, NM(86), SITE(114519)))); }));
}
// c2 102721
Value f12660(Value a2_75986, Value b_75987, double t_75988) { Globals& G = *now_; 
return ({ const Value t173476[] = {({ const Value t173477[] = {a2_75986, b_75987, Value(t_75988)}; call(G.I_3160, undefined, t173477, uint32_t(3)); })}; call(G.N4_3159, undefined, t173476, uint32_t(1)); });
}
// function 102746
Value w12665(const Call& c) { (void)c;     const Value t173548 = listOf(c[0]); Value x_76007 = element(t173548, 0.0); Value y_76008 = element(t173548, 1.0); 
return listed({Value((-num(x_76007))), y_76008});
}
// nose 103190
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76086 = c[0]; 
(void)({ Value t173820 = ({ const Value t173819[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3161, undefined, t173819, uint32_t(4)); }); f4036(P14_76086, t173820, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173821 = P14_76086; ({ const Value t173822[] = {({ const Value t173823[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3163, undefined, t173823, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173821, NM(1709), SITE(114773), t173822, uint32_t(4)); }); });
(void)({ const Value t173824 = P14_76086; ({ const Value t173825[] = {TX(1711), ({ const Value t173826[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3161, undefined, t173826, uint32_t(4)); })}; invoke(t173824, NM(217), SITE(114774), t173825, uint32_t(2)); }); });
Value d_76087 = ({ const Value t173827[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_3164, undefined, t173827, uint32_t(7)); });
(void)({ const Value t173828[] = {P14_76086, d_76087, Value(55.0), Value(67.0)}; call(G.hole2_3187, undefined, t173828, uint32_t(4)); });
{ double x_76088 = 4.0;
for (; (x_76088 < 38.0); (void)(x_76088 = (x_76088 + 5.0))) {
(void)({ const Value t173830 = P14_76086; ({ const Value t173831[] = {glue({TX(2295), Value(x_76088), TX(8035), Value((x_76088 + 1.2)), TX(8036)}), Value(0.7), TX(2336), Value(0.6)}; invoke(t173830, NM(1709), SITE(114775), t173831, uint32_t(4)); }); });
} }
(void)({ const Value t173832 = P14_76086; ({ const Value t173833[] = {d_76087, Value(1.1), TX(2336), Value(0.85)}; invoke(t173832, NM(156), SITE(114776), t173833, uint32_t(4)); }); });
(void)({ const Value t173834[] = {P14_76086, ({ const Value t173835[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173835, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173834, uint32_t(4)); });
(void)({ const Value t173836 = P14_76086; ({ const Value t173837[] = {({ const Value t173838[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3163, undefined, t173838, uint32_t(4)); }), TX(1408)}; invoke(t173836, NM(169), SITE(114777), t173837, uint32_t(2)); }); });
(void)f4048(P14_76086, 70.0, 32.0, 3.4);
return undefined;
}
// back 103220
Value w12696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_76089 = c[0]; 
(void)({ const Value t173839 = P14_76089; ({ const Value t173840[] = {TX(8037), Value(2.6), TX(1408), Value(1.0)}; invoke(t173839, NM(1709), SITE(114778), t173840, uint32_t(4)); }); });
(void)({ const Value t173841 = P14_76089; ({ const Value t173842[] = {({ const Value t173843[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t173843, uint32_t(7)); }), G.SKY3_3172, Value(0.28)}; invoke(t173841, NM(154), SITE(114779), t173842, uint32_t(3)); }); });
Value s2_76090 = ({ const Value t173844[] = {P14_76089, self}; call(G.drv_3174, undefined, t173844, uint32_t(2)); });
(void)({ const Value t173845[] = {P14_76089, ({ const Value t173846[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3162, undefined, t173846, uint32_t(4)); }), Value(function(w12697, "", 0, {P14_76089, s2_76090}, 2))}; call(G.inside7_3169, undefined, t173845, uint32_t(3)); });
for (Walk t173847(listed({Value(34.0)})); t173847.next();) { Value x_76091 = t173847.now();
{
(void)({ const Value t173848 = P14_76089; ({ const Value t173849[] = {glue({TX(2295), Value((num(x_76091) - 13.0)), TX(8038), Value((num(x_76091) - 13.0)), TX(8039), Value((num(x_76091) - 13.0)), TX(8040), Value((num(x_76091) - 6.0)), TX(8041), add(x_76091, Value(6.0)), TX(8042), add(x_76091, Value(13.0)), TX(8040), add(x_76091, Value(13.0)), TX(8043), add(x_76091, Value(13.0)), TX(8044)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t173848, NM(1709), SITE(114780), t173849, uint32_t(4)); }); });
(void)({ const Value t173850 = P14_76089; ({ const Value t173851[] = {({ const Value t173852[] = {Value((num(x_76091) - 9.0)), Value(88.0), add(x_76091, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3162, undefined, t173852, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t173850, NM(169), SITE(114781), t173851, uint32_t(3)); }); });
}
}
(void)({ const Value t173853 = P14_76089; ({ const Value t173854[] = {({ const Value t173855[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173855, uint32_t(7)); }), TX(2304)}; invoke(t173853, NM(154), SITE(114782), t173854, uint32_t(2)); }); });
(void)({ const Value t173856 = P14_76089; ({ const Value t173857[] = {({ const Value t173858[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_3164, undefined, t173858, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t173856, NM(192), SITE(114783), t173857, uint32_t(4)); }); });
(void)({ const Value t173859[] = {P14_76089, TX(8045)}; call(G.line5_3185, undefined, t173859, uint32_t(2)); });
(void)({ const Value t173860 = P14_76089; ({ const Value t173861[] = {TX(8046), Value(0.5), TX(2299), Value(0.7)}; invoke(t173860, NM(156), SITE(114784), t173861, uint32_t(4)); }); });
(void)({ const Value t173862[] = {P14_76089, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8047), Value(false), Value(5.0)}; call(G.lam_5878, undefined, t173862, uint32_t(5)); });
(void)({ const Value t173863 = P14_76089; ({ const Value t173864[] = {TX(1405), ({ const Value t173865[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3162, undefined, t173865, uint32_t(5)); })}; invoke(t173863, NM(217), SITE(114785), t173864, uint32_t(2)); }); });
(void)({ const Value t173866 = P14_76089; ({ const Value t173867[] = {({ const Value t173868[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t173868, uint32_t(5)); }), TX(2304)}; invoke(t173866, NM(154), SITE(114786), t173867, uint32_t(2)); }); });
return undefined;
}
// sheets 104930
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76374 = c[0]; Value y_76375 = c[1]; Value t175721 = c[2]; if (t175721.undef()) t175721 = Value(88.0); Value x_76376 = t175721; Value t175722 = c[3]; if (t175722.undef()) t175722 = Value(46.0); Value w_76377 = t175722; 
Value d_76378 = ({ const Value t175723[] = {Value((num(x_76376) - (num(w_76377) / 2.0))), y_76375, add(x_76376, Value((num(w_76377) / 2.0))), add(y_76375, Value(17.0)), Value(1.0)}; call(G.bx_3162, undefined, t175723, uint32_t(5)); });
(void)({ const Value t175724 = P14_76374; ({ const Value t175725[] = {d_76378, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t175724, NM(169), SITE(115298), t175725, uint32_t(2)); }); });
(void)({ const Value t175726 = P14_76374; ({ const Value t175727[] = {({ const Value t175728[] = {Value(((num(x_76376) - (num(w_76377) / 2.0)) + 1.4)), add(y_76375, Value(1.4)), Value((num(add(x_76376, Value((num(w_76377) / 2.0)))) - 1.4)), add(y_76375, Value(15.6)), Value(1.0)}; call(G.bx_3162, undefined, t175728, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t175726, NM(1709), SITE(115299), t175727, uint32_t(4)); }); });
(void)({ const Value t175729 = P14_76374; ({ const Value t175730[] = {d_76378, y_76375, add(y_76375, Value(17.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175729, NM(1710), SITE(115300), t175730, uint32_t(4)); }); });
return undefined;
}
// first 105424
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76466 = c[0]; Value back4_76467 = c[1]; 
if (truthy(back4_76467)) {
{
Value c2_76468 = ({ const Value t176115[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3162, undefined, t176115, uint32_t(5)); });
(void)({ const Value t176116 = P14_76466; ({ const Value t176117[] = {c2_76468, TX(2349)}; invoke(t176116, NM(154), SITE(115416), t176117, uint32_t(2)); }); });
(void)({ const Value t176118 = P14_76466; ({ const Value t176119[] = {c2_76468, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176118, NM(192), SITE(115417), t176119, uint32_t(4)); }); });
(void)({ const Value t176120[] = {P14_76466, ({ const Value t176121[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3162, undefined, t176121, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3205, undefined, t176120, uint32_t(5)); });
Value b_76469 = ({ const Value t176122[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3162, undefined, t176122, uint32_t(5)); });
(void)({ const Value t176123 = P14_76466; ({ const Value t176124[] = {b_76469, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t176123, NM(154), SITE(115418), t176124, uint32_t(2)); }); });
(void)({ const Value t176125 = P14_76466; ({ const Value t176126[] = {b_76469, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176125, NM(192), SITE(115419), t176126, uint32_t(4)); }); });
}
}
for (Walk t176127(listed({Value(60.0)})); t176127.next();) { Value x_76470 = t176127.now();
{
(void)({ const Value t176128 = P14_76466; ({ const Value t176129[] = {({ const Value t176130[] = {Value((num(x_76470) - 7.0)), Value(296.0), add(x_76470, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3162, undefined, t176130, uint32_t(5)); }), TX(2304)}; invoke(t176128, NM(169), SITE(115420), t176129, uint32_t(2)); }); });
(void)({ const Value t176131 = P14_76466; ({ const Value t176132[] = {({ const Value t176133[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176133, uint32_t(5)); }), TX(1410)}; invoke(t176131, NM(169), SITE(115421), t176132, uint32_t(2)); }); });
(void)({ const Value t176134 = P14_76466; ({ const Value t176135[] = {({ const Value t176136[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176136, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176134, NM(1710), SITE(115422), t176135, uint32_t(4)); }); });
}
}
if (!truthy(back4_76467)) {
(void)({ const Value t176137 = P14_76466; ({ const Value t176138[] = {({ const Value t176139[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3162, undefined, t176139, uint32_t(4)); }), TX(1430)}; invoke(t176137, NM(154), SITE(115423), t176138, uint32_t(2)); }); });
}
return undefined;
}
// first 105639
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76512 = c[0]; Value back4_76513 = c[1]; 
if (!truthy(back4_76513)) {
{
Value v_76514 = ({ const Value t176359[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3161, undefined, t176359, uint32_t(6)); });
(void)({ const Value t176360 = P14_76512; ({ const Value t176361[] = {v_76514, TX(1407)}; invoke(t176360, NM(154), SITE(115497), t176361, uint32_t(2)); }); });
(void)({ const Value t176362 = P14_76512; ({ const Value t176363[] = {v_76514, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.25)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176362, NM(192), SITE(115498), t176363, uint32_t(4)); }); });
(void)({ const Value t176364 = P14_76512; ({ const Value t176365[] = {v_76514, Value(0.8), TX(1408), Value(0.6)}; invoke(t176364, NM(156), SITE(115499), t176365, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 105937
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76583 = c[0]; 
(void)({ const Value t176654 = P14_76583; ({ const Value t176655[] = {({ const Value t176656[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3162, undefined, t176656, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176654, NM(154), SITE(115588), t176655, uint32_t(3)); }); });
(void)f4072(P14_76583, made(SHAPE(1882), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2349), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2318), listed({Value(42.0), Value(106.0), TX(2318)}), ({ const Value t176657[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3247, undefined, t176657, uint32_t(5)); }), Value(1.0)}));
for (Walk t176658(listed({Value(30.0), Value(60.0), Value(90.0)})); t176658.next();) { Value x_76584 = t176658.now();
(void)({ const Value t176659 = P14_76583; ({ const Value t176660[] = {({ const Value t176661[] = {Value((num(x_76584) - 5.0)), Value(374.0), add(x_76584, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3162, undefined, t176661, uint32_t(5)); }), TX(1410)}; invoke(t176659, NM(169), SITE(115589), t176660, uint32_t(2)); }); });
}
return undefined;
}
// nose 106215
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76633 = c[0]; 
(void)({ Value t177016 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4056(P14_76633, t177016, TX(35), made(SHAPE(596), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t177017 = P14_76633; ({ const Value t177018[] = {TX(8228), Value(2.4), TX(1408), Value(1.0)}; invoke(t177017, NM(156), SITE(115700), t177018, uint32_t(4)); }); });
(void)({ const Value t177019 = P14_76633; ({ const Value t177020[] = {TX(8229), Value(1.6), TX(1408), Value(1.0)}; invoke(t177019, NM(1709), SITE(115701), t177020, uint32_t(4)); }); });
for (Walk t177021(listed({Value(0.0)})); t177021.next();) { Value x_76635 = t177021.now();
(void)({ const Value t177022 = P14_76633; ({ const Value t177023[] = {({ const Value t177024[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3162, undefined, t177024, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t177022, NM(154), SITE(115702), t177023, uint32_t(3)); }); });
}
for (Walk t177025(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t177025.next();) { Value x_76636 = t177025.now();
(void)({ const Value t177026 = P14_76633; ({ const Value t177027[] = {({ const Value t177028[] = {Value((num(x_76636) - 5.0)), Value(346.0), add(x_76636, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3162, undefined, t177028, uint32_t(5)); }), TX(1410)}; invoke(t177026, NM(154), SITE(115703), t177027, uint32_t(2)); }); });
}
(void)({ Value t177030 = ({ const Value t177029[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3161, undefined, t177029, uint32_t(4)); }); f4036(P14_76633, t177030, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t177031 = P14_76633; ({ const Value t177032[] = {({ const Value t177033[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3163, undefined, t177033, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.7)}; invoke(t177031, NM(1709), SITE(115704), t177032, uint32_t(4)); }); });
(void)({ const Value t177034 = P14_76633; ({ const Value t177035[] = {TX(1711), ({ const Value t177036[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3161, undefined, t177036, uint32_t(4)); })}; invoke(t177034, NM(217), SITE(115705), t177035, uint32_t(2)); }); });
Value g_76634 = ({ const Value t177037[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t177037, uint32_t(7)); });
(void)({ const Value t177038[] = {P14_76633, g_76634, Value(74.0), Value(105.0)}; call(G.hole2_3187, undefined, t177038, uint32_t(4)); });
(void)({ const Value t177039[] = {P14_76633, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2336), Value(0.7), Value(2.0)}; call(G.slats_3186, undefined, t177039, uint32_t(9)); });
(void)({ const Value t177040 = P14_76633; ({ const Value t177041[] = {g_76634, Value(1.2), TX(2336), Value(0.9)}; invoke(t177040, NM(156), SITE(115706), t177041, uint32_t(4)); }); });
(void)({ const Value t177042[] = {P14_76633, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t177042, uint32_t(6)); });
(void)({ const Value t177043 = P14_76633; ({ const Value t177044[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t177043, NM(542), SITE(115707), t177044, uint32_t(4)); }); });
(void)({ const Value t177045 = P14_76633; ({ const Value t177046[] = {({ const Value t177047[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3163, undefined, t177047, uint32_t(4)); }), TX(1408)}; invoke(t177045, NM(169), SITE(115708), t177046, uint32_t(2)); }); });
(void)f4048(P14_76633, 94.0, 50.0, 4.4);
return undefined;
}
// lid2 106384
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76681 = c[0]; Value y_76682 = c[1]; Value col_76683 = c[2]; Value front5_76684 = c[3]; Value t177213 = c[4]; if (t177213.undef()) t177213 = TX(2304); Value stripe_76685 = t177213; Value t177214 = c[5]; if (t177214.undef()) t177214 = Value(12.6); Value r_76686 = t177214; 
(void)({ const Value t177215 = P14_76681; ({ const Value t177216[] = {({ const Value t177217[] = {Value((-7.0)), Value((num(y_76682) - 18.0)), Value(7.0), Value((num(y_76682) - 6.0)), Value(3.0)}; call(G.bx_3162, undefined, t177217, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t177215, NM(154), SITE(115766), t177216, uint32_t(2)); }); });
Value d_76687 = ({ const Value t177218[] = {listed({Value(((-num(r_76686)) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({Value((num(r_76686) * 0.78)), Value((num(y_76682) - (num(r_76686) * 1.12))), Value(5.0)}), listed({r_76686, Value((num(y_76682) - 1.0)), Value(9.0)}), listed({Value((num(r_76686) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_76682, Value((num(r_76686) * 1.36))), Value(14.0)}), listed({Value(((-num(r_76686)) * 0.86)), add(y_76682, Value((num(r_76686) * 0.9))), Value(10.0)}), listed({Value((-num(r_76686))), Value((num(y_76682) - 1.0)), Value(9.0)})}; call(G.pp_3161, undefined, t177218, uint32_t(7)); });
(void)({ const Value t177219 = P14_76681; ({ const Value t177220[] = {d_76687, col_76683}; invoke(t177219, NM(154), SITE(115767), t177220, uint32_t(2)); }); });
if (!truthy(front5_76684)) {
{
(void)({ const Value t177221 = P14_76681; ({ const Value t177222[] = {({ const Value t177223[] = {Value((-1.8)), Value((num(y_76682) - num(r_76686))), Value(1.8), add(y_76682, Value((num(r_76686) * 1.1))), Value(1.0)}; call(G.bx_3162, undefined, t177223, uint32_t(5)); }), stripe_76685, Value(0.8)}; invoke(t177221, NM(154), SITE(115768), t177222, uint32_t(3)); }); });
(void)({ const Value t177224 = P14_76681; ({ const Value t177225[] = {({ const Value t177226[] = {Value(((-num(r_76686)) * 0.7)), Value((num(y_76682) - (num(r_76686) * 1.05))), Value((num(r_76686) * 0.7)), Value((num(y_76682) - (num(r_76686) * 0.72))), Value(2.0)}; call(G.bx_3162, undefined, t177226, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t177224, NM(154), SITE(115769), t177225, uint32_t(3)); }); });
}
}
(void)({ const Value t177227 = P14_76681; ({ const Value t177228[] = {d_76687, Value((num(y_76682) - (num(r_76686) * 1.2))), add(y_76682, Value((num(r_76686) * 1.2))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t177227, NM(192), SITE(115770), t177228, uint32_t(4)); }); });
if (truthy(front5_76684)) {
{
Value v_76688 = ({ const Value t177229[] = {Value((num(y_76682) - 4.6)), Value((num(r_76686) * 0.82)), add(y_76682, Value(5.0)), Value((num(r_76686) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_3164, undefined, t177229, uint32_t(7)); });
(void)({ const Value t177230 = P14_76681; ({ const Value t177231[] = {v_76688, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t177230, NM(154), SITE(115771), t177231, uint32_t(2)); }); });
(void)({ const Value t177232 = P14_76681; ({ const Value t177233[] = {v_76688, Value((num(y_76682) - 5.0)), add(y_76682, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t177232, NM(192), SITE(115772), t177233, uint32_t(4)); }); });
(void)({ const Value t177234 = P14_76681; ({ const Value t177235[] = {v_76688, Value(0.6), TX(1408), Value(0.8)}; invoke(t177234, NM(156), SITE(115773), t177235, uint32_t(4)); }); });
for (Walk t177236(listed({Value(0.0)})); t177236.next();) { Value x_76689 = t177236.now();
(void)({ const Value t177237 = P14_76681; ({ const Value t177238[] = {({ const Value t177239[] = {Value((-4.0)), Value((num(y_76682) - (num(r_76686) * 0.92))), Value(4.0), Value((num(y_76682) - (num(r_76686) * 0.78))), Value(0.6)}; call(G.bx_3162, undefined, t177239, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t177237, NM(154), SITE(115774), t177238, uint32_t(3)); }); });
}
}
}
(void)({ const Value t177240 = P14_76681; ({ const Value t177241[] = {d_76687, Value(0.5), TX(1408), Value(0.6)}; invoke(t177240, NM(156), SITE(115775), t177241, uint32_t(4)); }); });
return undefined;
}
// nose 106739
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76746 = c[0]; 
Value v_76747 = ({ const Value t177773[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t177773, uint32_t(7)); });
(void)({ const Value t177774[] = {P14_76746, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3275, undefined, t177774, uint32_t(3)); });
if (!truthy(get(get(P14_76746, NM(80), SITE(115965)), NM(514), SITE(115966)))) {
{
(void)({ Value t177775 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t177776 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4049(P14_76746, Value(0.0), Value(152.0), 0.95, t177775, t177776, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t177777 = P14_76746; ({ const Value t177778[] = {v_76747, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t177777, NM(192), SITE(115967), t177778, uint32_t(4)); }); });
(void)({ const Value t177779 = P14_76746; ({ const Value t177780[] = {v_76747, Value(2.6), TX(2304), Value(1.0)}; invoke(t177779, NM(156), SITE(115968), t177780, uint32_t(4)); }); });
(void)({ const Value t177781 = P14_76746; ({ const Value t177782[] = {v_76747, Value(0.8), TX(1407), Value(0.8)}; invoke(t177781, NM(156), SITE(115969), t177782, uint32_t(4)); }); });
(void)({ const Value t177783 = P14_76746; ({ const Value t177784[] = {TX(8287), Value(1.1), TX(1408), Value(0.95)}; invoke(t177783, NM(156), SITE(115970), t177784, uint32_t(4)); }); });
Value f3_76748 = ({ const Value t177785[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3161, undefined, t177785, uint32_t(6)); });
(void)({ const Value t177786 = P14_76746; ({ const Value t177787[] = {({ const Value t177788[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3161, undefined, t177788, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t177786, NM(154), SITE(115971), t177787, uint32_t(3)); }); });
(void)({ const Value t177789 = P14_76746; ({ const Value t177790[] = {f3_76748, TX(1430)}; invoke(t177789, NM(154), SITE(115972), t177790, uint32_t(2)); }); });
(void)({ const Value t177791 = P14_76746; ({ const Value t177792[] = {f3_76748, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177791, NM(192), SITE(115973), t177792, uint32_t(4)); }); });
(void)({ const Value t177793 = P14_76746; ({ const Value t177794[] = {f3_76748, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177793, NM(1708), SITE(115974), t177794, uint32_t(4)); }); });
(void)({ const Value t177795 = P14_76746; ({ const Value t177796[] = {f3_76748, Value(0.6), TX(2299), Value(0.7)}; invoke(t177795, NM(156), SITE(115975), t177796, uint32_t(4)); }); });
(void)({ const Value t177797 = P14_76746; ({ const Value t177798[] = {({ const Value t177799[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan_3164, undefined, t177799, uint32_t(5)); }), TX(2349)}; invoke(t177797, NM(154), SITE(115976), t177798, uint32_t(2)); }); });
(void)({ const Value t177800 = P14_76746; ({ const Value t177801[] = {TX(8288), Value(3.0), TX(2317), Value(1.0)}; invoke(t177800, NM(156), SITE(115977), t177801, uint32_t(4)); }); });
Value m3_76749 = TX(8289);
(void)({ const Value t177802 = P14_76746; ({ const Value t177803[] = {m3_76749, TX(1430)}; invoke(t177802, NM(154), SITE(115978), t177803, uint32_t(2)); }); });
(void)({ const Value t177804 = P14_76746; ({ const Value t177805[] = {m3_76749, Value(0.5), TX(2299), Value(0.7)}; invoke(t177804, NM(156), SITE(115979), t177805, uint32_t(4)); }); });
(void)({ const Value t177806 = P14_76746; ({ const Value t177807[] = {({ const Value t177808[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177808, uint32_t(3)); }), TX(1407)}; invoke(t177806, NM(154), SITE(115980), t177807, uint32_t(2)); }); });
(void)({ const Value t177809 = P14_76746; ({ const Value t177810[] = {TX(166), glue({TX(8290)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177809, NM(217), SITE(115981), t177810, uint32_t(3)); }); });
(void)({ const Value t177811 = P14_76746; ({ const Value t177812[] = {({ const Value t177813[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177813, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177811, NM(156), SITE(115982), t177812, uint32_t(4)); }); });
(void)({ const Value t177814 = P14_76746; ({ const Value t177815[] = {TX(1711), ({ const Value t177816[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3163, undefined, t177816, uint32_t(3)); })}; invoke(t177814, NM(217), SITE(115983), t177815, uint32_t(2)); }); });
(void)({ const Value t177817 = P14_76746; ({ const Value t177818[] = {({ const Value t177819[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3163, undefined, t177819, uint32_t(3)); }), Value(1.0), TX(1407), Value(0.9)}; invoke(t177817, NM(1709), SITE(115984), t177818, uint32_t(4)); }); });
(void)({ const Value t177820 = P14_76746; ({ const Value t177821[] = {TX(8291), Value(1.8), TX(1407), Value(1.0)}; invoke(t177820, NM(1709), SITE(115985), t177821, uint32_t(4)); }); });
(void)({ const Value t177822 = P14_76746; ({ const Value t177823[] = {({ const Value t177824[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177824, uint32_t(5)); }), TX(2304)}; invoke(t177822, NM(169), SITE(115986), t177823, uint32_t(2)); }); });
return undefined;
}
// rear 107087
Value w12981(const Call& c) { (void)c;     Value P14_76804 = c[0]; 
(void)f4088(P14_76804, 0.0);
return undefined;
}
// function 107522
Value w13020(const Call& c) { (void)c;   const Value P14_76894 = c.fn->held_()[0];   
return f4074(P14_76894, 138.0, 150.0, 80.0);
}
// round10 107748
Value w13054(const Call& c) { (void)c;     Value P14_76951 = c[0]; Value d_76952 = c[1]; Value w_76953 = c[2]; Value top2_76954 = c[3]; Value t178832 = c[4]; if (t178832.undef()) t178832 = Value(14.0); Value low9_76955 = t178832; Value t178833 = c[5]; if (t178833.undef()) t178833 = Value(62.0); Value belt2_76956 = t178833; 
(void)({ const Value t178834 = P14_76951; ({ const Value t178835[] = {d_76952, low9_76955, belt2_76956, listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t178834, NM(192), SITE(116292), t178835, uint32_t(4)); }); });
(void)({ const Value t178836 = P14_76951; ({ const Value t178837[] = {d_76952, Value(((-num(w_76953)) / 2.0)), Value((num(w_76953) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.05), TX(1621), Value(0.42)}), listed({Value(0.16), TX(1621), Value(0.0)}), listed({Value(0.84), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.42)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t178836, NM(1708), SITE(116293), t178837, uint32_t(4)); }); });
(void)({ const Value t178838 = P14_76951; ({ const Value t178839[] = {d_76952, belt2_76956, top2_76954, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t178838, NM(192), SITE(116294), t178839, uint32_t(4)); }); });
return undefined;
}
// bonnet 108223
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77044 = c[0]; 
Value d_77045 = ({ const Value t179834[] = {TX(8586)}; call(G.s_3291, undefined, t179834, uint32_t(1)); });
(void)({ const Value t179835 = P14_77044; ({ const Value t179836[] = {d_77045}; invoke(t179835, NM(154), SITE(116635), t179836, uint32_t(1)); }); });
(void)({ const Value t179837 = P14_77044; ({ const Value t179838[] = {d_77045, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179837, NM(192), SITE(116636), t179838, uint32_t(4)); }); });
(void)({ const Value t179839 = P14_77044; ({ const Value t179840[] = {({ const Value t179841[] = {TX(8587)}; call(G.s_3291, undefined, t179841, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179839, NM(156), SITE(116637), t179840, uint32_t(4)); }); });
(void)({ const Value t179842 = P14_77044; ({ const Value t179843[] = {({ const Value t179844[] = {TX(8588)}; call(G.s_3291, undefined, t179844, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179842, NM(156), SITE(116638), t179843, uint32_t(4)); }); });
return undefined;
}
// rear 109165
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77280 = c[0]; 
Value B8_77281 = ({ const Value t181818[] = {G.S52_3304, TX(8979)}; call(G.hull4_3293, undefined, t181818, uint32_t(2)); });
(void)({ const Value t181819 = P14_77280; ({ const Value t181820[] = {({ const Value t181821[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box4_3295, undefined, t181821, uint32_t(5)); }), TX(1400)}; invoke(t181819, NM(169), SITE(117318), t181820, uint32_t(2)); }); });
(void)({ const Value t181822 = P14_77280; ({ const Value t181823[] = {({ const Value t181824[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3294, undefined, t181824, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t181822, NM(154), SITE(117319), t181823, uint32_t(2)); }); });
(void)({ const Value t181825 = P14_77280; ({ const Value t181826[] = {B8_77281}; invoke(t181825, NM(154), SITE(117320), t181826, uint32_t(1)); }); });
(void)({ const Value t181827[] = {P14_77280, B8_77281, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3296, undefined, t181827, uint32_t(6)); });
(void)({ const Value t181828 = P14_77280; ({ const Value t181829[] = {({ const Value t181830[] = {TX(8980)}; call(G.s_3291, undefined, t181830, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181828, NM(1710), SITE(117321), t181829, uint32_t(4)); }); });
(void)({ const Value t181831 = P14_77280; ({ const Value t181832[] = {({ const Value t181833[] = {TX(8981)}; call(G.s_3291, undefined, t181833, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.04)})})}; invoke(t181831, NM(1710), SITE(117322), t181832, uint32_t(4)); }); });
(void)({ const Value t181834 = P14_77280; ({ const Value t181835[] = {({ const Value t181836[] = {TX(8982)}; call(G.m_3292, undefined, t181836, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181834, NM(192), SITE(117323), t181835, uint32_t(4)); }); });
(void)({ const Value t181837 = P14_77280; ({ const Value t181838[] = {({ const Value t181839[] = {TX(8983)}; call(G.s_3291, undefined, t181839, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181837, NM(1709), SITE(117324), t181838, uint32_t(4)); }); });
(void)({ const Value t181840 = P14_77280; ({ const Value t181841[] = {({ const Value t181842[] = {TX(8984)}; call(G.s_3291, undefined, t181842, uint32_t(1)); })}; invoke(t181840, NM(169), SITE(117325), t181841, uint32_t(1)); }); });
(void)({ const Value t181843 = P14_77280; ({ const Value t181844[] = {({ const Value t181845[] = {TX(8984)}; call(G.s_3291, undefined, t181845, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t181843, NM(1710), SITE(117326), t181844, uint32_t(4)); }); });
(void)({ const Value t181846 = P14_77280; ({ const Value t181847[] = {({ const Value t181848[] = {TX(8984)}; call(G.s_3291, undefined, t181848, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181846, NM(1709), SITE(117327), t181847, uint32_t(4)); }); });
(void)({ const Value t181849 = P14_77280; ({ const Value t181850[] = {({ const Value t181851[] = {TX(8985)}; call(G.s_3291, undefined, t181851, uint32_t(1)); })}; invoke(t181849, NM(169), SITE(117328), t181850, uint32_t(1)); }); });
(void)({ const Value t181852 = P14_77280; ({ const Value t181853[] = {({ const Value t181854[] = {TX(8985)}; call(G.s_3291, undefined, t181854, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t181852, NM(1709), SITE(117329), t181853, uint32_t(4)); }); });
(void)({ const Value t181855 = P14_77280; ({ const Value t181856[] = {TX(8986), Value(0.8), TX(1400), Value(1.0)}; invoke(t181855, NM(1709), SITE(117330), t181856, uint32_t(4)); }); });
(void)({ const Value t181857 = P14_77280; ({ const Value t181858[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t181857, NM(709), SITE(117331), t181858, uint32_t(4)); }); });
(void)({ const Value t181859 = P14_77280; ({ const Value t181860[] = {({ const Value t181861[] = {TX(8987)}; call(G.m_3292, undefined, t181861, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t181859, NM(154), SITE(117332), t181860, uint32_t(2)); }); });
(void)({ const Value t181862 = P14_77280; ({ const Value t181863[] = {({ const Value t181864[] = {TX(8987)}; call(G.m_3292, undefined, t181864, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181862, NM(192), SITE(117333), t181863, uint32_t(4)); }); });
for (Walk t181865(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t181865.next();) { const Value t181866 = listOf(t181865.now()); Value a2_77285 = element(t181866, 0.0); Value b_77286 = element(t181866, 1.0); Value c2_77287 = element(t181866, 2.0); Value d_77288 = element(t181866, 3.0); Value w_77289 = element(t181866, 4.0);
{
(void)({ const Value t181867 = P14_77280; ({ const Value t181868[] = {glue({TX(2295), a2_77285, TX(25), b_77286, TX(2296), c2_77287, TX(25), d_77288}), w_77289, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t181867, NM(1709), SITE(117334), t181868, uint32_t(4)); }); });
(void)({ const Value t181869 = P14_77280; ({ const Value t181870[] = {glue({TX(2295), a2_77285, TX(25), add(b_77286, Value((num(w_77289) * 0.25))), TX(2296), c2_77287, TX(25), add(d_77288, Value((num(w_77289) * 0.25)))}), Value((num(w_77289) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t181869, NM(1709), SITE(117335), t181870, uint32_t(4)); }); });
}
}
(void)({ const Value t181871 = P14_77280; ({ const Value t181872[] = {({ const Value t181873[] = {TX(8988)}; call(G.m_3292, undefined, t181873, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181871, NM(154), SITE(117336), t181872, uint32_t(2)); }); });
(void)({ const Value t181874 = P14_77280; ({ const Value t181875[] = {({ const Value t181876[] = {TX(8989)}; call(G.m_3292, undefined, t181876, uint32_t(1)); }), TX(1408)}; invoke(t181874, NM(154), SITE(117337), t181875, uint32_t(2)); }); });
(void)({ const Value t181877 = P14_77280; ({ const Value t181878[] = {({ const Value t181879[] = {TX(8990)}; call(G.s_3291, undefined, t181879, uint32_t(1)); }), TX(1408)}; invoke(t181877, NM(169), SITE(117338), t181878, uint32_t(2)); }); });
for (Walk t181880(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t181880.next();) { const Value t181881 = listOf(t181880.now()); Value x_77290 = element(t181881, 0.0); Value y_77291 = element(t181881, 1.0);
{
(void)({ const Value t181882 = P14_77280; ({ const Value t181883[] = {glue({TX(2295), x_77290, TX(8991), x_77290, TX(25), y_77291}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t181882, NM(1709), SITE(117339), t181883, uint32_t(4)); }); });
}
}
(void)({ const Value t181884 = P14_77280; ({ const Value t181885[] = {({ const Value t181886[] = {TX(8992)}; call(G.s_3291, undefined, t181886, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t181884, NM(156), SITE(117340), t181885, uint32_t(4)); }); });
(void)({ const Value t181887 = P14_77280; ({ const Value t181888[] = {({ const Value t181889[] = {TX(8993)}; call(G.m_3292, undefined, t181889, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181887, NM(154), SITE(117341), t181888, uint32_t(2)); }); });
(void)({ const Value t181890 = P14_77280; ({ const Value t181891[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181890, NM(513), SITE(117342), t181891, uint32_t(3)); }); });
(void)({ const Value t181892 = P14_77280; ({ const Value t181893[] = {({ const Value t181894[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t181894, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t181892, NM(1710), SITE(117343), t181893, uint32_t(4)); }); });
(void)({ const Value t181895 = P14_77280; ({ const Value t181896[] = {({ const Value t181897[] = {TX(8994)}; call(G.m_3292, undefined, t181897, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181895, NM(154), SITE(117344), t181896, uint32_t(2)); }); });
(void)({ const Value t181898 = P14_77280; ({ const Value t181899[] = {({ const Value t181900[] = {TX(8994)}; call(G.m_3292, undefined, t181900, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t181898, NM(192), SITE(117345), t181899, uint32_t(4)); }); });
Value E2_77282 = ({ const Value t181901[] = {TX(8995)}; call(G.s_3291, undefined, t181901, uint32_t(1)); }); Value F6_77283 = ({ const Value t181902[] = {TX(8996)}; call(G.m_3292, undefined, t181902, uint32_t(1)); }); Value G14_77284 = ({ const Value t181903[] = {TX(8997)}; call(G.m_3292, undefined, t181903, uint32_t(1)); });
if (!truthy(get(get(P14_77280, NM(80), SITE(117346)), NM(946), SITE(117347)))) {
{
(void)({ const Value t181904 = P14_77280; ({ const Value t181905[] = {G14_77284, TX(1551)}; invoke(t181904, NM(154), SITE(117348), t181905, uint32_t(2)); }); });
(void)({ const Value t181906 = P14_77280; ({ const Value t181907[] = {G14_77284, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.22)})})}; invoke(t181906, NM(192), SITE(117349), t181907, uint32_t(4)); }); });
(void)({ const Value t181908 = P14_77280; ({ const Value t181909[] = {({ const Value t181910[] = {TX(8998)}; call(G.m_3292, undefined, t181910, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181908, NM(154), SITE(117350), t181909, uint32_t(2)); }); });
(void)({ const Value t181911 = P14_77280; ({ const Value t181912[] = {F6_77283, TX(1551)}; invoke(t181911, NM(154), SITE(117351), t181912, uint32_t(2)); }); });
(void)({ const Value t181913 = P14_77280; ({ const Value t181914[] = {F6_77283, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t181913, NM(192), SITE(117352), t181914, uint32_t(4)); }); });
(void)({ const Value t181915 = P14_77280; ({ const Value t181916[] = {TX(8999), Value(0.4), TX(2299), Value(0.6)}; invoke(t181915, NM(156), SITE(117353), t181916, uint32_t(4)); }); });
(void)({ const Value t181917 = P14_77280; ({ const Value t181918[] = {E2_77282}; invoke(t181917, NM(169), SITE(117354), t181918, uint32_t(1)); }); });
(void)({ const Value t181919 = P14_77280; ({ const Value t181920[] = {E2_77282, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181919, NM(1710), SITE(117355), t181920, uint32_t(4)); }); });
(void)({ const Value t181921 = P14_77280; ({ const Value t181922[] = {E2_77282, Value(0.3), TX(2299), Value(0.7)}; invoke(t181921, NM(1709), SITE(117356), t181922, uint32_t(4)); }); });
}
}
(void)({ const Value t181923 = P14_77280; ({ const Value t181924[] = {({ const Value t181925[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box4_3295, undefined, t181925, uint32_t(5)); }), TX(1408)}; invoke(t181923, NM(154), SITE(117357), t181924, uint32_t(2)); }); });
(void)({ const Value t181926 = P14_77280; ({ const Value t181927[] = {TX(1405), ({ const Value t181928[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181928, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t181926, NM(217), SITE(117358), t181927, uint32_t(3)); }); });
{ double y_77292 = 47.2;
for (; (y_77292 < 51.0); (void)(y_77292 = (y_77292 + 1.1))) {
{ double x_77293 = (-4.0);
for (; (x_77293 < 4.2); (void)(x_77293 = (x_77293 + 1.1))) {
(void)({ const Value t181931 = P14_77280; ({ const Value t181932[] = {({ const Value t181933[] = {Value(x_77293), Value(y_77292), Value(0.32)}; call(G.ring3_3294, undefined, t181933, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t181931, NM(154), SITE(117359), t181932, uint32_t(3)); }); });
} }
} }
(void)({ const Value t181934 = P14_77280; ({ const Value t181935[] = {({ const Value t181936[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box4_3295, undefined, t181936, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181934, NM(154), SITE(117360), t181935, uint32_t(2)); }); });
return undefined;
}
// dash 117483
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79442 = c[0]; 
(void)({ const Value t197054[] = {P14_79442, Value(1.0), Value((-52.0)), Value((-78.0)), Value(112.0), Value(124.0)}; call(G.pillars_3332, undefined, t197054, uint32_t(6)); });
(void)({ const Value t197055 = P14_79442; ({ const Value t197056[] = {({ const Value t197057[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t197057, uint32_t(5)); }), TX(1408)}; invoke(t197055, NM(154), SITE(122922), t197056, uint32_t(2)); }); });
(void)({ const Value t197058 = P14_79442; ({ const Value t197059[] = {({ const Value t197060[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box5_3321, undefined, t197060, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197058, NM(192), SITE(122923), t197059, uint32_t(4)); }); });
(void)({ const Value t197061 = P14_79442; ({ const Value t197062[] = {({ const Value t197063[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197063, uint32_t(4)); }), TX(1408)}; invoke(t197061, NM(154), SITE(122924), t197062, uint32_t(2)); }); });
(void)({ const Value t197064 = P14_79442; ({ const Value t197065[] = {({ const Value t197066[] = {TX(11941)}; call(G.run4_3319, undefined, t197066, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197064, NM(156), SITE(122925), t197065, uint32_t(4)); }); });
Value d_79443 = ({ const Value t197067[] = {TX(11942)}; call(G.shut_3318, undefined, t197067, uint32_t(1)); });
(void)({ const Value t197068 = P14_79442; ({ const Value t197069[] = {d_79443, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t197068, NM(154), SITE(122926), t197069, uint32_t(2)); }); });
(void)({ const Value t197070 = P14_79442; ({ const Value t197071[] = {d_79443, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t197070, NM(192), SITE(122927), t197071, uint32_t(4)); }); });
for (Walk t197072(listed({Value(46.0), Value(86.0)})); t197072.next();) { Value x_79445 = t197072.now();
{
(void)({ const Value t197073 = P14_79442; ({ const Value t197074[] = {({ const Value t197075[] = {x_79445, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3320, undefined, t197075, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t197073, NM(156), SITE(122928), t197074, uint32_t(4)); }); });
(void)({ const Value t197076 = P14_79442; ({ const Value t197077[] = {({ const Value t197078[] = {x_79445, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3320, undefined, t197078, uint32_t(4)); }), TX(1408), Value(0.4)}; invoke(t197076, NM(154), SITE(122929), t197077, uint32_t(3)); }); });
}
}
(void)({ const Value t197079 = P14_79442; ({ const Value t197080[] = {({ const Value t197081[] = {TX(11943)}; call(G.shut_3318, undefined, t197081, uint32_t(1)); }), TX(1408)}; invoke(t197079, NM(154), SITE(122930), t197080, uint32_t(2)); }); });
(void)({ const Value t197082 = P14_79442; ({ const Value t197083[] = {({ const Value t197084[] = {TX(11944)}; call(G.shut_3318, undefined, t197084, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t197082, NM(192), SITE(122931), t197083, uint32_t(4)); }); });
(void)({ const Value t197085 = P14_79442; ({ const Value t197086[] = {TX(11945), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t197085, NM(156), SITE(122932), t197086, uint32_t(4)); }); });
(void)({ const Value t197087 = P14_79442; ({ const Value t197088[] = {TX(11946), Value(0.6), TX(1408), Value(0.7)}; invoke(t197087, NM(156), SITE(122933), t197088, uint32_t(4)); }); });
(void)({ const Value t197089 = P14_79442; ({ const Value t197090[] = {({ const Value t197091[] = {TX(11947)}; call(G.shut_3318, undefined, t197091, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t197089, NM(192), SITE(122934), t197090, uint32_t(4)); }); });
(void)({ const Value t197092 = P14_79442; ({ const Value t197093[] = {({ const Value t197094[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197094, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197092, NM(154), SITE(122935), t197093, uint32_t(2)); }); });
(void)({ const Value t197095 = P14_79442; ({ const Value t197096[] = {({ const Value t197097[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197097, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197095, NM(156), SITE(122936), t197096, uint32_t(4)); }); });
(void)({ const Value t197098 = P14_79442; ({ const Value t197099[] = {({ const Value t197100[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197100, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t197098, NM(154), SITE(122937), t197099, uint32_t(2)); }); });
for (Walk t197101(listed({Value(40.4), Value(54.8)})); t197101.next();) { Value x_79446 = t197101.now();
(void)({ const Value t197102 = P14_79442; ({ const Value t197103[] = {({ const Value t197104[] = {x_79446, Value((-41.6)), Value(1.3)}; call(G.ov2_3320, undefined, t197104, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t197102, NM(154), SITE(122938), t197103, uint32_t(2)); }); });
}
(void)({ const Value t197105 = P14_79442; ({ const Value t197106[] = {({ const Value t197107[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box5_3321, undefined, t197107, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197105, NM(154), SITE(122939), t197106, uint32_t(2)); }); });
for (Walk t197108(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t197108.next();) { const Value t197109 = listOf(t197108.now()); Value y_79447 = element(t197109, 0.0); Value x_79448 = element(t197109, 1.0);
{
(void)({ const Value t197110 = P14_79442; ({ const Value t197111[] = {glue({TX(11948), y_79447, TX(11949)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t197110, NM(156), SITE(122940), t197111, uint32_t(3)); }); });
(void)({ const Value t197112 = P14_79442; ({ const Value t197113[] = {({ const Value t197114[] = {x_79448, Value((num(y_79447) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box5_3321, undefined, t197114, uint32_t(5)); }), TX(2336)}; invoke(t197112, NM(154), SITE(122941), t197113, uint32_t(2)); }); });
}
}
for (Walk t197115(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t197115.next();) { Value x_79449 = t197115.now();
{
(void)({ const Value t197116 = P14_79442; ({ const Value t197117[] = {({ const Value t197118[] = {x_79449, Value((-41.4)), Value(2.1)}; call(G.ov2_3320, undefined, t197118, uint32_t(3)); }), TX(1408)}; invoke(t197116, NM(154), SITE(122942), t197117, uint32_t(2)); }); });
(void)({ const Value t197119 = P14_79442; ({ const Value t197120[] = {({ const Value t197121[] = {x_79449, Value((-41.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197121, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t197119, NM(156), SITE(122943), t197120, uint32_t(3)); }); });
(void)({ const Value t197122 = P14_79442; ({ const Value t197123[] = {({ const Value t197124[] = {x_79449, Value((-41.4)), Value(0.7)}; call(G.ov2_3320, undefined, t197124, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t197122, NM(154), SITE(122944), t197123, uint32_t(3)); }); });
}
}
(void)({ const Value t197125[] = {P14_79442, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197125, uint32_t(7)); });
(void)({ const Value t197126[] = {P14_79442, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197126, uint32_t(7)); });
Value h4_79444 = ({ const Value t197127[] = {TX(11950)}; call(G.shut_3318, undefined, t197127, uint32_t(1)); });
(void)({ const Value t197128 = P14_79442; ({ const Value t197129[] = {h4_79444, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t197128, NM(154), SITE(122945), t197129, uint32_t(2)); }); });
(void)({ const Value t197130 = P14_79442; ({ const Value t197131[] = {h4_79444, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t197130, NM(192), SITE(122946), t197131, uint32_t(4)); }); });
(void)({ const Value t197132 = P14_79442; ({ const Value t197133[] = {({ const Value t197134[] = {TX(11951)}; call(G.shut_3318, undefined, t197134, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t197132, NM(192), SITE(122947), t197133, uint32_t(4)); }); });
(void)({ const Value t197135 = P14_79442; ({ const Value t197136[] = {({ const Value t197137[] = {TX(11952)}; call(G.run4_3319, undefined, t197137, uint32_t(1)); }), Value(0.7), TX(1408), Value(0.8)}; invoke(t197135, NM(156), SITE(122948), t197136, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_79442; ({ const Value t197139[] = {({ const Value t197140[] = {TX(11953)}; call(G.shut_3318, undefined, t197140, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t197138, NM(192), SITE(122949), t197139, uint32_t(4)); }); });
(void)({ const Value t197141 = P14_79442; ({ const Value t197142[] = {({ const Value t197143[] = {TX(11954)}; call(G.run4_3319, undefined, t197143, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197141, NM(156), SITE(122950), t197142, uint32_t(4)); }); });
(void)({ const Value t197144 = P14_79442; ({ const Value t197145[] = {({ const Value t197146[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3320, undefined, t197146, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t197144, NM(192), SITE(122951), t197145, uint32_t(4)); }); });
(void)({ const Value t197147 = P14_79442; ({ const Value t197148[] = {({ const Value t197149[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3320, undefined, t197149, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t197147, NM(154), SITE(122952), t197148, uint32_t(3)); }); });
return undefined;
}
// dash 117646
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79462 = c[0]; 
(void)({ const Value t197385[] = {P14_79462, Value(1.0), Value((-50.0)), Value((-72.0)), Value(116.0), Value(130.0)}; call(G.pillars_3332, undefined, t197385, uint32_t(6)); });
(void)({ const Value t197386 = P14_79462; ({ const Value t197387[] = {({ const Value t197388[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t197388, uint32_t(5)); }), TX(1408)}; invoke(t197386, NM(154), SITE(123030), t197387, uint32_t(2)); }); });
(void)({ const Value t197389 = P14_79462; ({ const Value t197390[] = {({ const Value t197391[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t197391, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197389, NM(192), SITE(123031), t197390, uint32_t(4)); }); });
(void)({ const Value t197392 = P14_79462; ({ const Value t197393[] = {({ const Value t197394[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197394, uint32_t(4)); }), TX(1408)}; invoke(t197392, NM(154), SITE(123032), t197393, uint32_t(2)); }); });
Value d_79463 = ({ const Value t197395[] = {TX(12003)}; call(G.shut_3318, undefined, t197395, uint32_t(1)); });
(void)({ const Value t197396 = P14_79462; ({ const Value t197397[] = {d_79463, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197396, NM(154), SITE(123033), t197397, uint32_t(2)); }); });
(void)({ const Value t197398 = P14_79462; ({ const Value t197399[] = {d_79463, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t197398, NM(192), SITE(123034), t197399, uint32_t(4)); }); });
Value w_79464 = ({ const Value t197400[] = {TX(12004)}; call(G.shut_3318, undefined, t197400, uint32_t(1)); });
(void)({ const Value t197401 = P14_79462; ({ const Value t197402[] = {w_79464, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t197401, NM(192), SITE(123035), t197402, uint32_t(4)); }); });
{ double x_79465 = 34.0;
for (; (x_79465 < 128.0); (void)(x_79465 = (x_79465 + 3.0))) {
(void)({ const Value t197404 = P14_79462; ({ const Value t197405[] = {glue({TX(2295), Value(x_79465), TX(12005)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197404, NM(156), SITE(123036), t197405, uint32_t(4)); }); });
} }
for (Walk t197406(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t197406.next();) { Value y_79466 = t197406.now();
(void)({ const Value t197407 = P14_79462; ({ const Value t197408[] = {glue({TX(11418), y_79466, TX(12006), Value((num(y_79466) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197407, NM(156), SITE(123037), t197408, uint32_t(4)); }); });
}
(void)({ const Value t197409 = P14_79462; ({ const Value t197410[] = {({ const Value t197411[] = {TX(12007)}; call(G.run4_3319, undefined, t197411, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t197409, NM(156), SITE(123038), t197410, uint32_t(4)); }); });
(void)({ const Value t197412 = P14_79462; ({ const Value t197413[] = {({ const Value t197414[] = {TX(12008)}; call(G.shut_3318, undefined, t197414, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t197412, NM(192), SITE(123039), t197413, uint32_t(4)); }); });
(void)({ const Value t197415 = P14_79462; ({ const Value t197416[] = {({ const Value t197417[] = {TX(12009)}; call(G.shut_3318, undefined, t197417, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t197415, NM(192), SITE(123040), t197416, uint32_t(4)); }); });
(void)({ const Value t197418 = P14_79462; ({ const Value t197419[] = {({ const Value t197420[] = {TX(12010)}; call(G.run4_3319, undefined, t197420, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t197418, NM(156), SITE(123041), t197419, uint32_t(4)); }); });
(void)({ const Value t197421 = P14_79462; ({ const Value t197422[] = {({ const Value t197423[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197423, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t197421, NM(154), SITE(123042), t197422, uint32_t(2)); }); });
(void)({ const Value t197424 = P14_79462; ({ const Value t197425[] = {({ const Value t197426[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197426, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t197424, NM(156), SITE(123043), t197425, uint32_t(4)); }); });
(void)({ const Value t197427 = P14_79462; ({ const Value t197428[] = {({ const Value t197429[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197429, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t197427, NM(154), SITE(123044), t197428, uint32_t(2)); }); });
for (Walk t197430(listed({Value(39.3), Value(52.7)})); t197430.next();) { Value x_79467 = t197430.now();
{
(void)({ const Value t197431 = P14_79462; ({ const Value t197432[] = {({ const Value t197433[] = {x_79467, Value((-35.8)), Value(1.5)}; call(G.ov2_3320, undefined, t197433, uint32_t(3)); }), TX(2336)}; invoke(t197431, NM(154), SITE(123045), t197432, uint32_t(2)); }); });
(void)({ const Value t197434 = P14_79462; ({ const Value t197435[] = {({ const Value t197436[] = {x_79467, Value((-35.8)), Value(0.7)}; call(G.ov2_3320, undefined, t197436, uint32_t(3)); }), TX(1408)}; invoke(t197434, NM(154), SITE(123046), t197435, uint32_t(2)); }); });
}
}
(void)({ const Value t197437 = P14_79462; ({ const Value t197438[] = {({ const Value t197439[] = {TX(12011)}; call(G.shut_3318, undefined, t197439, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t197437, NM(156), SITE(123047), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_79462; ({ const Value t197441[] = {({ const Value t197442[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t197442, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t197440, NM(154), SITE(123048), t197441, uint32_t(3)); }); });
(void)({ const Value t197443[] = {P14_79462, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t197443, uint32_t(7)); });
for (Walk t197444(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t197444.next();) { const Value t197445 = listOf(t197444.now()); Value x_79468 = element(t197445, 0.0); Value c2_79469 = element(t197445, 1.0);
{
(void)({ const Value t197446 = P14_79462; ({ const Value t197447[] = {({ const Value t197448[] = {x_79468, Value((-39.4)), Value(1.7)}; call(G.ov2_3320, undefined, t197448, uint32_t(3)); }), TX(1408)}; invoke(t197446, NM(154), SITE(123049), t197447, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_79462; ({ const Value t197450[] = {({ const Value t197451[] = {x_79468, Value((-39.4)), Value(1.3)}; call(G.ov2_3320, undefined, t197451, uint32_t(3)); }), c2_79469}; invoke(t197449, NM(154), SITE(123050), t197450, uint32_t(2)); }); });
(void)({ const Value t197452 = P14_79462; ({ const Value t197453[] = {({ const Value t197454[] = {Value((num(x_79468) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3320, undefined, t197454, uint32_t(3)); }), TX(1551), Value(0.35)}; invoke(t197452, NM(154), SITE(123051), t197453, uint32_t(3)); }); });
}
}
(void)({ const Value t197455 = P14_79462; ({ const Value t197456[] = {({ const Value t197457[] = {TX(12012)}; call(G.run4_3319, undefined, t197457, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197455, NM(156), SITE(123052), t197456, uint32_t(4)); }); });
(void)({ const Value t197458 = P14_79462; ({ const Value t197459[] = {({ const Value t197460[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3320, undefined, t197460, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197458, NM(154), SITE(123053), t197459, uint32_t(2)); }); });
(void)({ const Value t197461 = P14_79462; ({ const Value t197462[] = {({ const Value t197463[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t197463, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t197461, NM(154), SITE(123054), t197462, uint32_t(3)); }); });
return undefined;
}
// dash 119213
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79825 = c[0]; 
Value W6_79826 = ({ const Value t200407[] = {TX(12568)}; call(G.half2_3316, undefined, t200407, uint32_t(1)); });
(void)({ const Value t200408 = P14_79825; ({ const Value t200409[] = {W6_79826, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t200408, NM(154), SITE(124079), t200409, uint32_t(3)); }); });
(void)({ const Value t200410 = P14_79825; ({ const Value t200411[] = {W6_79826, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t200410, NM(192), SITE(124080), t200411, uint32_t(4)); }); });
(void)({ const Value t200412 = P14_79825; ({ const Value t200413[] = {({ const Value t200414[] = {TX(12569)}; call(G.run4_3319, undefined, t200414, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t200412, NM(156), SITE(124081), t200413, uint32_t(4)); }); });
(void)({ const Value t200415 = P14_79825; ({ const Value t200416[] = {({ const Value t200417[] = {TX(12570)}; call(G.run4_3319, undefined, t200417, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.1)}; invoke(t200415, NM(156), SITE(124082), t200416, uint32_t(4)); }); });
Value R3_79827 = ({ const Value t200418[] = {TX(12571)}; call(G.half2_3316, undefined, t200418, uint32_t(1)); });
(void)({ const Value t200419 = P14_79825; ({ const Value t200420[] = {R3_79827, TX(1430)}; invoke(t200419, NM(154), SITE(124083), t200420, uint32_t(2)); }); });
(void)({ const Value t200421 = P14_79825; ({ const Value t200422[] = {R3_79827, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200421, NM(192), SITE(124084), t200422, uint32_t(4)); }); });
{ double x_79830 = 3.0;
for (; (x_79830 < 34.0); (void)(x_79830 = (x_79830 + 3.1))) {
for (Walk t200424(listed({Value(1.0), Value((-1.0))})); t200424.next();) { Value s2_79831 = t200424.now();
(void)({ const Value t200425 = P14_79825; ({ const Value t200426[] = {({ const Value t200427[] = {Value((num(s2_79831) * x_79830)), Value(((-18.5) - (Jpow((x_79830 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3320, undefined, t200427, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t200425, NM(154), SITE(124085), t200426, uint32_t(3)); }); });
}
} }
Value I2_79828 = ({ const Value t200428[] = {TX(12572)}; call(G.half2_3316, undefined, t200428, uint32_t(1)); });
(void)({ const Value t200429 = P14_79825; ({ const Value t200430[] = {I2_79828, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t200429, NM(154), SITE(124086), t200430, uint32_t(2)); }); });
(void)({ const Value t200431 = P14_79825; ({ const Value t200432[] = {I2_79828, Value(1.1), TX(1408), Value(0.85)}; invoke(t200431, NM(156), SITE(124087), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_79825; ({ const Value t200434[] = {I2_79828, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t200433, NM(192), SITE(124088), t200434, uint32_t(4)); }); });
Value D9_79829 = ({ const Value t200435[] = {TX(12573)}; call(G.half2_3316, undefined, t200435, uint32_t(1)); });
(void)({ const Value t200436 = P14_79825; ({ const Value t200437[] = {D9_79829, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200436, NM(154), SITE(124089), t200437, uint32_t(2)); }); });
(void)({ const Value t200438 = P14_79825; ({ const Value t200439[] = {D9_79829, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t200438, NM(192), SITE(124090), t200439, uint32_t(4)); }); });
(void)({ const Value t200440 = P14_79825; ({ const Value t200441[] = {D9_79829, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t200440, NM(156), SITE(124091), t200441, uint32_t(4)); }); });
(void)({ const Value t200442[] = {P14_79825, Value(10.6), Value((-34.0))}; call(G.flick2_3472, undefined, t200442, uint32_t(3)); });
(void)({ const Value t200443[] = {P14_79825, Value((-10.6)), Value((-34.0))}; call(G.flick2_3472, undefined, t200443, uint32_t(3)); });
(void)({ const Value t200444 = P14_79825; ({ const Value t200445[] = {({ const Value t200446[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3320, undefined, t200446, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t200444, NM(154), SITE(124092), t200445, uint32_t(2)); }); });
(void)({ const Value t200447[] = {P14_79825, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3471, undefined, t200447, uint32_t(5)); });
(void)({ const Value t200448 = P14_79825; ({ const Value t200449[] = {TX(12574), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200448, NM(156), SITE(124093), t200449, uint32_t(4)); }); });
(void)({ const Value t200450 = P14_79825; ({ const Value t200451[] = {TX(12575), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200450, NM(156), SITE(124094), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_79825; ({ const Value t200453[] = {TX(12576), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200452, NM(156), SITE(124095), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_79825; ({ const Value t200455[] = {({ const Value t200456[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3320, undefined, t200456, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200454, NM(154), SITE(124096), t200455, uint32_t(2)); }); });
(void)({ const Value t200457 = P14_79825; ({ const Value t200458[] = {({ const Value t200459[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3320, undefined, t200459, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t200457, NM(154), SITE(124097), t200458, uint32_t(3)); }); });
return undefined;
}
// constructor 120579
Value w13667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t202360 = ({ const Value t202359[] = {Value(6000.0)}; construct(G.Heap_3123, t202359, uint32_t(1)); }); set(self, NM(190), t202360, SITE(125204)); t202360; });
(void)({ const Value t202361 = Value(array()); set(self, NM(218), t202361, SITE(125205)); t202361; });
return self;
}
// function 120588
Value w13670(const Call& c) { (void)c;     Value d_80541 = c[0]; 
return listed({d_80541, Value(false)});
}
// function 122026
Value w13791(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_81410 = c.fn->held_()[0];  Value q2_81415 = c[0]; Value i_81416 = c[1]; 
return ({ const Value t204513[] = {q2_81415, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_81416), ({ const Value t204514[] = {({ const Value t204515 = get(here3_81410, NM(816), SITE(127036)); truthy(t204515) ? t204515 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t204514, uint32_t(3)); })}; call(G.mix_26, undefined, t204513, uint32_t(3)); });
}
// run 122506
Value w13838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81672 = c[0]; Value g_81673 = c[1]; const Value t205455 = c[2]; needObject(t205455); Value v_81674 = get(t205455, NM(141), SITE(127863)); Value f3_81675 = get(t205455, NM(154), SITE(127864)); Value w_81676 = get(t205455, NM(32), SITE(127865)); Value h4_81677 = get(t205455, NM(155), SITE(127866)); Value yh_81678 = get(t205455, NM(574), SITE(127867)); Value gr_81679 = get(t205455, NM(3077), SITE(127868)); Value up6_81680 = get(t205455, NM(603), SITE(127869)); Value dir_81681 = get(t205455, NM(85), SITE(127870)); Value chase_81682 = get(t205455, NM(2528), SITE(127871)); Value hood_81683 = get(t205455, NM(1696), SITE(127872)); Value K_81684 = get(t205455, NM(956), SITE(127873)); Value L2_81685 = get(t205455, NM(190), SITE(127874)); 
double far6_81686 = ((std::fabs(num(v_81674)) * 0.024) * num(({ const Value t205456[] = {Value(std::fabs(num(v_81674))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t205456, uint32_t(3)); })));
(void)({ const Value t205457 = g_81673; ({ const Value t205458[] = {get(g_81673, NM(2979), SITE(127875))}; invoke(t205457, NM(2978), SITE(127876), t205458, uint32_t(1)); }); });
if ((far6_81686 > 0.06)) {
{
{
(void)({ const Value t205459 = g_81673; ({ const Value t205460[] = {get(g_81673, NM(2979), SITE(127877))}; invoke(t205459, NM(1676), SITE(127878), t205460, uint32_t(1)); }); });
(void)({ const Value t205461 = g_81673; ({ const Value t205462[] = {get(g_81673, NM(3046), SITE(127879))}; invoke(t205461, NM(3047), SITE(127880), t205462, uint32_t(1)); }); });
(void)({ const Value t205463 = g_81673; ({ const Value t205464[] = {Value(false)}; invoke(t205463, NM(1677), SITE(127881), t205464, uint32_t(1)); }); });
(void)({ const Value t205465 = g_81673; ({ const Value t205466[] = {get(g_81673, NM(1675), SITE(127882))}; invoke(t205465, NM(2978), SITE(127883), t205466, uint32_t(1)); }); });
(void)({ const Value t205467 = g_81673; ({ const Value t205468[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205467, NM(3095), SITE(127884), t205468, uint32_t(4)); }); });
(void)({ const Value t205469 = g_81673; ({ const Value t205470[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205469, NM(3049), SITE(127885), t205470, uint32_t(4)); }); });
(void)({ const Value t205471 = g_81673; ({ const Value t205472[] = {get(g_81673, NM(3055), SITE(127886))}; invoke(t205471, NM(149), SITE(127887), t205472, uint32_t(1)); }); });
{ double n3_81689 = 1.0;
for (; (n3_81689 < 9.0); (n3_81689 = (n3_81689 + 1.0))) {
{
(void)({ const Value t205474 = gl_81672; ({ const Value t205475[] = {TX(12655), made(SHAPE(1958), {({ const Value t205476 = gl_81672; ({ const Value t205477[] = {Value((4.0 * Jpow(1.7, (n3_81689 - 1.0))))}; invoke(t205476, NM(98), SITE(127888), t205477, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_81689)))})}; invoke(t205474, NM(568), SITE(127889), t205475, uint32_t(2)); }); });
(void)({ const Value t205478 = g_81673; ({ const Value t205479[] = {get(get(gl_81672, NM(1588), SITE(127890)), NM(141), SITE(127891))}; invoke(t205478, NM(2980), SITE(127892), t205479, uint32_t(1)); }); });
(void)({ const Value t205480 = g_81673; ({ const Value t205481[] = {get(g_81673, NM(2981), SITE(127893)), Value(0.0), Value(4.0)}; invoke(t205480, NM(2982), SITE(127894), t205481, uint32_t(3)); }); });
}
} }
(void)({ const Value t205482 = g_81673; ({ const Value t205483[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205482, NM(3095), SITE(127895), t205483, uint32_t(4)); }); });
(void)({ const Value t205484 = g_81673; ({ const Value t205485[] = {Value(true)}; invoke(t205484, NM(1677), SITE(127896), t205485, uint32_t(1)); }); });
(void)({ const Value t205486 = g_81673; ({ const Value t205487[] = {get(g_81673, NM(2979), SITE(127897))}; invoke(t205486, NM(2978), SITE(127898), t205487, uint32_t(1)); }); });
}
Value pace5_81687 = ({ const Value t205488 = get(get(self, NM(947), SITE(127899)), NM(156), SITE(127900)); ({ const Value t205489[] = {Value(function(w13839, "", 1, {v_81674}, 2))}; invoke(t205488, NM(4), SITE(127901), t205489, uint32_t(1)); }); });
if (truthy(chase_81682)) {
(void)({ const Value t205490 = pace5_81687; ({ const Value t205491[] = {chase_81682}; invoke(t205490, NM(5), SITE(127902), t205491, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_81687, SITE(127903)))) {
{
(void)({ const Value t205492 = g_81673; ({ const Value t205493[] = {get(g_81673, NM(2979), SITE(127904))}; invoke(t205492, NM(1676), SITE(127905), t205493, uint32_t(1)); }); });
(void)({ const Value t205494 = g_81673; ({ const Value t205495[] = {Value(false)}; invoke(t205494, NM(1677), SITE(127906), t205495, uint32_t(1)); }); });
(void)({ const Value t205496 = g_81673; ({ const Value t205497[] = {get(g_81673, NM(1675), SITE(127907))}; invoke(t205496, NM(2978), SITE(127908), t205497, uint32_t(1)); }); });
(void)({ const Value t205498 = g_81673; ({ const Value t205499[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205498, NM(3095), SITE(127909), t205499, uint32_t(4)); }); });
for (Walk t205500(pace5_81687); t205500.next();) { Value q2_81691 = t205500.now();
(void)({ const Value t205501 = self; ({ const Value t205502[] = {get(q2_81691, NM(571), SITE(127910)), listed({get(q2_81691, NM(0), SITE(127911)), get(q2_81691, NM(33), SITE(127912)), get(q2_81691, NM(74), SITE(127913))}), get(q2_81691, NM(100), SITE(127914)), get(q2_81691, NM(143), SITE(127915)), get(q2_81691, NM(516), SITE(127916)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81684, L2_81685, Value(2.0), get(q2_81691, NM(2877), SITE(127917))}; invoke(t205501, NM(31), SITE(127918), t205502, uint32_t(10)); }); });
}
(void)({ const Value t205503 = g_81673; ({ const Value t205504[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205503, NM(3095), SITE(127919), t205504, uint32_t(4)); }); });
(void)({ const Value t205505 = g_81673; ({ const Value t205506[] = {Value(true)}; invoke(t205505, NM(1677), SITE(127920), t205506, uint32_t(1)); }); });
(void)({ const Value t205507 = g_81673; ({ const Value t205508[] = {get(g_81673, NM(2979), SITE(127921))}; invoke(t205507, NM(2978), SITE(127922), t205508, uint32_t(1)); }); });
}
}
Value t_81688 = ({ const Value t205509 = gl_81672; invoke(t205509, NM(3105), SITE(127923), nullptr, uint32_t(0)); });
(void)({ const Value t205510 = g_81673; ({ const Value t205511[] = {get(g_81673, NM(1675), SITE(127924))}; invoke(t205510, NM(2978), SITE(127925), t205511, uint32_t(1)); }); });
(void)({ const Value t205512 = gl_81672; ({ const Value t205513[] = {TX(4640), made(SHAPE(1959), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t205514[] = {dir_81681, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t205514, uint32_t(3)); }))) * num(f3_81675)) / num(w_81676)))), Value((1.0 - ((num(yh_81678) - (num(gr_81679) * num(f3_81675))) / num(h4_81677))))}), listed({Value(({ double t205515 = (far6_81686 * num(h4_81677)); (t205515 / (num(up6_81680) * num(f3_81675))); })), Value(({ double t205516 = (far6_81686 * num(w_81676)); (t205516 / (8.5 * num(f3_81675))); })), Value(0.3), Value(far6_81686)})})}; invoke(t205512, NM(568), SITE(127926), t205513, uint32_t(2)); }); });
(void)({ const Value t205517 = gl_81672; ({ const Value t205518[] = {t_81688}; invoke(t205517, NM(887), SITE(127927), t205518, uint32_t(1)); }); });
(void)({ const Value t205519 = gl_81672; ({ const Value t205520[] = {({ Obj* t205521 = object(2); copyInto(t205521, get(gl_81672, NM(1588), SITE(127928))); t205521->put(NM(86), Value(0.0)); Value{t205521}; }), Value(0.0), Value(0.0)}; invoke(t205519, NM(271), SITE(127929), t205520, uint32_t(3)); }); });
(void)({ const Value t205522 = g_81673; ({ const Value t205523[] = {get(get(gl_81672, NM(1588), SITE(127930)), NM(141), SITE(127931))}; invoke(t205522, NM(2980), SITE(127932), t205523, uint32_t(1)); }); });
(void)({ const Value t205524 = g_81673; ({ const Value t205525[] = {get(g_81673, NM(2981), SITE(127933)), Value(0.0), Value(4.0)}; invoke(t205524, NM(2982), SITE(127934), t205525, uint32_t(3)); }); });
(void)({ const Value t205526 = g_81673; ({ const Value t205527[] = {get(g_81673, NM(1675), SITE(127935))}; invoke(t205526, NM(1676), SITE(127936), t205527, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t205528 = g_81673; ({ const Value t205529[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205528, NM(3095), SITE(127937), t205529, uint32_t(4)); }); });
(void)({ const Value t205530 = g_81673; ({ const Value t205531[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205530, NM(3049), SITE(127938), t205531, uint32_t(4)); }); });
(void)({ const Value t205532 = g_81673; ({ const Value t205533[] = {get(g_81673, NM(3055), SITE(127939))}; invoke(t205532, NM(149), SITE(127940), t205533, uint32_t(1)); }); });
(void)({ const Value t205534 = g_81673; ({ const Value t205535[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205534, NM(3095), SITE(127941), t205535, uint32_t(4)); }); });
if (truthy(({ const Value t205536 = hood_81683; !truthy(t205536) ? t205536 : Value(double(i32(num(get(self, NM(86), SITE(127942)))) & i32(1.0))); }))) {
(void)({ const Value t205537 = gl_81672; invoke(t205537, NM(3105), SITE(127943), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t205538 = g_81673; ({ const Value t205539[] = {get(g_81673, NM(2979), SITE(127944))}; invoke(t205538, NM(1676), SITE(127945), t205539, uint32_t(1)); }); });
return undefined;
}
// function 123306
Value w13929(const Call& c) { (void)c;   const Value n3_82126 = c.fn->held_()[0]; const Value D9_82125 = c.fn->held_()[1];  Value c2_82134 = c[0]; Value j_82135 = c[1]; 
return ({ const bool t206373 = !equal(j_82135, n3_82126); !t206373 ? Value(t206373) : ({ const Value t206372 = ({ const Value t206367 = ({ const Value t206366 = get(c2_82134, NM(1852), SITE(128705)); truthy(t206366) ? t206366 : Value(equal(get(c2_82134, NM(107), SITE(128706)), TX(12706))); }); truthy(t206367) ? t206367 : get(c2_82134, NM(513), SITE(128707)); }); truthy(t206372) ? t206372 : Value(({ double t206371 = ({ double t206370 = ({ Value t206368 = get(c2_82134, NM(0), SITE(128708)); (num(t206368) - num(get(D9_82125, NM(0), SITE(128709)))); }); Jhypot(t206370, ({ Value t206369 = get(c2_82134, NM(33), SITE(128710)); (num(t206369) - num(get(D9_82125, NM(33), SITE(128711)))); })); }); (t206371 > (num(get(D9_82125, NM(97), SITE(128712))) * 0.95)); })); }); });
}
// lone 123572
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82314 = c[0]; Value c2_82315 = c[1]; Value ink_82316 = c[2]; 
const Value t206746 = c2_82315; needObject(t206746); Value r_82317 = get(t206746, NM(97), SITE(129063)); Value k_82318 = get(t206746, NM(107), SITE(129064)); const Value t206747 = listOf(get(c2_82315, NM(81), SITE(129065))); Value lo_82319 = element(t206747, 0.0); Value hi_82320 = element(t206747, 1.0); Value kc_82321 = get(p_82314, NM(3120), SITE(129066)); Value X_82322 = ({ Value t206748 = get(c2_82315, NM(0), SITE(129067)); add(t206748, element(get(c2_82315, NM(820), SITE(129068)), 0.0)); }); Value Y_82323 = ({ Value t206749 = get(c2_82315, NM(198), SITE(129069)); add(t206749, element(get(c2_82315, NM(820), SITE(129070)), 1.0)); }); double least_82324 = (G.LEAST_3603 / num(kc_82321)); double h4_82325 = Jmax((num(r_82317) * num(({ const Value t206750 = get(c2_82315, NM(3130), SITE(129071)); truthy(t206750) ? t206750 : Value(0.24); }))), least_82324); Value I2_82326 = get(c2_82315, NM(2428), SITE(129072));
(void)({ const Value t206751 = k_82318; set(self, NM(6), t206751, SITE(129073)); t206751; });
if ((h4_82325 > (num(r_82317) * 0.42))) {
return undefined;
}
Value lab2_82327 = get(c2_82315, NM(3137), SITE(129074));
if (!truthy(lab2_82327)) {
(void)(lab2_82327 = (equal(k_82318, TX(4688)) ? listed({listed({lo_82319, TX(3748)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(4774)}), listed({hi_82320, TX(4762)})}) : (equal(k_82318, TX(12735)) ? listed({listed({Value(8.0), TX(4764)}), listed({Value(12.0), TX(12717)}), listed({Value(16.0), TX(4766)})}) : (equal(k_82318, TX(4501)) ? ({ const Value t206753 = ({ Arr* t206752 = array(5); t206752->push(listed({Value(std::ceil(num(lo_82319))), Value(toStr(Value(std::fabs(std::ceil(num(lo_82319))))))})); t206752->push(listed({Value(0.0), TX(33)})); t206752->push(listed({Value(1.0), TX(4313)})); spread(t206752, (less(hi_82320, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5230)})}) : Value(array()))); spread(t206752, (less(hi_82320, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7004)})}) : Value(array()))); Value{t206752}; }); ({ const Value t206754[] = {Value(function(w13955, "", 3, {}, 2))}; invoke(t206753, NM(4), SITE(129075), t206754, uint32_t(1)); }); }) : listed({listed({lo_82319, Value(toStr(lo_82319))}), listed({hi_82320, Value(toStr(hi_82320))})})))));
}
if (((equal(k_82318, TX(4688)) && !truthy(get(c2_82315, NM(3137), SITE(129076)))) && less(({ const Value t206755 = G.U_107; ({ const Value t206756[] = {TX(4561), Value(100.0)}; invoke(t206755, NM(266), SITE(129077), t206756, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_82327 = listed({listed({lo_82319, TX(5155)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(12736)}), listed({hi_82320, TX(12737)})}));
}
if ((equal(k_82318, TX(4690)) && equal(({ const Value t206757 = G.U_107; ({ const Value t206758[] = {TX(4661)}; invoke(t206757, NM(18), SITE(129078), t206758, uint32_t(1)); }); }), TX(12738)))) {
(void)(lab2_82327 = ({ const Value t206759 = lab2_82327; ({ const Value t206760[] = {Value(function(w13957, "", 1, {}, 2))}; invoke(t206759, NM(41), SITE(129079), t206760, uint32_t(1)); }); }));
}
Value put5_82328 = Value(array());
for (Walk t206761(lab2_82327); t206761.next();) { const Value t206762 = listOf(t206761.now()); Value v_82335 = element(t206762, 0.0); Value s2_82336 = element(t206762, 1.0);
{
Value a2_82337 = ({ const Value t206763 = self; ({ const Value t206764[] = {c2_82315, v_82335}; invoke(t206763, NM(3129), SITE(129080), t206764, uint32_t(2)); }); }); double C3_82338 = std::cos(num(a2_82337)); double q2_82339 = std::sin(num(a2_82337)); double wd_82340 = ((num(lengthOf(s2_82336, SITE(129081))) * 0.72) * h4_82325); double R3_82341 = (({ Value t206765 = get(c2_82315, NM(3136), SITE(129082)); (num(t206765) - (num(r_82317) * 0.2)); }) - (((std::fabs(C3_82338) * wd_82340) + (std::fabs(q2_82339) * h4_82325)) / 2.0)); Value e_82342 = listed({s2_82336, add(X_82322, Value((C3_82338 * R3_82341))), add(Y_82323, Value((q2_82339 * R3_82341))), Value(wd_82340)});
if (truthy(({ const Value t206766 = put5_82328; ({ const Value t206767[] = {Value(function(w13958, "", 1, {e_82342, Value(wd_82340), Value(h4_82325)}, 2))}; invoke(t206766, NM(268), SITE(129083), t206767, uint32_t(1)); }); }))) {
(void)({ const Value t206768 = put5_82328; ({ const Value t206769[] = {e_82342}; invoke(t206768, NM(5), SITE(129084), t206769, uint32_t(1)); }); });
}
}
}
for (Walk t206770(put5_82328); t206770.next();) { const Value t206771 = listOf(t206770.now()); Value s2_82344 = element(t206771, 0.0); Value a2_82345 = element(t206771, 1.0); Value b_82346 = element(t206771, 2.0);
(void)({ const Value t206772 = self; ({ const Value t206773[] = {p_82314, s2_82344, a2_82345, b_82346, Value(h4_82325), I2_82326, ({ Obj* t206774 = object(2); copyInto(t206774, get(c2_82315, NM(92), SITE(129085))); t206774->put(NM(2423), Value(0.0)); Value{t206774}; })}; invoke(t206772, NM(3128), SITE(129086), t206773, uint32_t(7)); }); });
}
bool top2_82329 = (std::fabs(({ Value t206775 = element(get(c2_82315, NM(100), SITE(129087)), 1.0); (num(t206775) - num(element(get(c2_82315, NM(100), SITE(129088)), 0.0))); })) > 200.0);
if (truthy(({ const Value t206777 = ({ const Value t206776 = get(c2_82315, NM(1465), SITE(129089)); !truthy(t206776) ? t206776 : Value(!equal(get(c2_82315, NM(3138), SITE(129090)), Value(0.0))); }); !truthy(t206777) ? t206777 : Value(!truthy(get(c2_82315, NM(204), SITE(129091)))); }))) {
{
double hi__82347 = ({ double t206779 = (num(r_82317) * 0.42); Jmin(t206779, ({ double t206778 = (num(r_82317) * 0.3); Jmax(t206778, (7.0 / num(kc_82321))); })); }); Value m3_82348 = ({ const Value t206780[] = {Value(((num(({ Value t206781 = element(get(c2_82315, NM(100), SITE(129092)), 0.0); add(t206781, element(get(c2_82315, NM(100), SITE(129093)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3599, undefined, t206780, uint32_t(1)); }); double d_82349 = (truthy(({ const Value t206783 = ({ const bool t206782 = top2_82329; t206782 ? Value(t206782) : element(get(c2_82315, NM(820), SITE(129094)), 0.0); }); truthy(t206783) ? t206783 : element(get(c2_82315, NM(820), SITE(129095)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t206784 = p_82314; ({ const Value t206785[] = {get(c2_82315, NM(1465), SITE(129096)), add(X_82322, Value((num(({ const Value t206790 = ({ Value t206787; t206787 = ({ const Value t206788 = get(c2_82315, NM(3138), SITE(129097)); if (t206788.none()) goto L206786; element(t206788, 0.0); }); L206786: t206787; }); !t206790.none() ? t206790 : Value(((std::cos(num(m3_82348)) * d_82349) * (truthy(({ const Value t206789 = element(get(c2_82315, NM(820), SITE(129098)), 0.0); truthy(t206789) ? t206789 : element(get(c2_82315, NM(820), SITE(129099)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), add(Y_82323, Value((num(({ const Value t206795 = ({ Value t206792; t206792 = ({ const Value t206793 = get(c2_82315, NM(3138), SITE(129100)); if (t206793.none()) goto L206791; element(t206793, 1.0); }); L206791: t206792; }); !t206795.none() ? t206795 : Value(((std::sin(num(m3_82348)) * d_82349) * (truthy(({ const Value t206794 = element(get(c2_82315, NM(820), SITE(129101)), 0.0); truthy(t206794) ? t206794 : element(get(c2_82315, NM(820), SITE(129102)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), Value(hi__82347), ({ const Value t206796[] = {get(c2_82315, NM(196), SITE(129103)), get(c2_82315, NM(86), SITE(129104)), Value(0.85)}; call(ink_82316, undefined, t206796, uint32_t(3)); })}; invoke(t206784, NM(1465), SITE(129105), t206785, uint32_t(5)); }); });
}
} else {
if (((equal(k_82318, TX(4501)) && !equal(get(c2_82315, NM(3138), SITE(129106)), Value(0.0))) && ({ double t206797 = ((num(r_82317) * 0.3) * num(kc_82321)); (t206797 > G.LEAST_3603); }))) {
(void)({ const Value t206798 = p_82314; ({ const Value t206799[] = {TX(4765), X_82322, add(Y_82323, Value((num(r_82317) * 0.56))), Value(Jmax((num(r_82317) * 0.2), least_82324)), ({ const Value t206800[] = {get(c2_82315, NM(196), SITE(129107)), get(c2_82315, NM(86), SITE(129108)), Value(0.85)}; call(ink_82316, undefined, t206800, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t206798, NM(3037), SITE(129109), t206799, uint32_t(8)); }); });
}
}
return undefined;
}
// live 123671
Value w13961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82379 = c[0]; Value t_82380 = c[1]; Value dt_82381 = c[2]; Value t206928 = c[3]; if (t206928.undef()) t206928 = Value(object()); const Value t206929 = t206928; needObject(t206929); Value hour_82382 = get(t206929, NM(68), SITE(129232)); Value kc_82383 = get(t206929, NM(3120), SITE(129233)); Value k_82384 = get(t206929, NM(107), SITE(129234)); Value only2_82385 = get(t206929, NM(259), SITE(129235)); Value hid_82386 = get(t206929, NM(1645), SITE(129236)); 
Value p_82387 = get(self, NM(571), SITE(129237));
(void)({ const Value t206930 = x_82379; set(p_82387, NM(0), t206930, SITE(129238)); t206930; });
(void)({ const Value t206931 = k_82384; set(p_82387, NM(107), t206931, SITE(129239)); t206931; });
(void)({ const Value t206932 = kc_82383; set(p_82387, NM(3120), t206932, SITE(129240)); t206932; });
(void)({ const Value t206936 = ({ const Value t206935 = hour_82382; !t206935.none() ? t206935 : ({ const Value t206933 = Value(function(w13962, "", 1, {}, 2)); ({ const Value t206934[] = {construct(global(NM(486), SITE(129241)), nullptr, uint32_t(0))}; call(t206933, undefined, t206934, uint32_t(1)); }); }); }); set(self, NM(68), t206936, SITE(129242)); t206936; });
if ((equal(only2_82385, ({ 0.0; undefined; })) || !truthy(only2_82385))) {
(void)({ const Value t206937 = self; ({ const Value t206938[] = {t_82380, dt_82381}; invoke(t206937, NM(370), SITE(129243), t206938, uint32_t(2)); }); });
}
Value on13_82388 = ({ const Value t206939[] = {t_82380}; call(G.lit5_3635, undefined, t206939, uint32_t(1)); });
for (Walk t206940(get(self, NM(190), SITE(129244))); t206940.next();) { Value c2_82390 = t206940.now();
{
if (truthy(({ const bool t206946 = (({ bool t206941 = !!truthy(get(c2_82390, NM(513), SITE(129245))); !(t206941 == !!truthy(only2_82385)); }) || (!truthy(get(c2_82390, NM(1189), SITE(129246))) && !equal(get(c2_82390, NM(107), SITE(129247)), TX(12707)))); t206946 ? Value(t206946) : ({ Value t206943; t206943 = ({ const Value t206944 = hid_82386; if (t206944.none()) goto L206942; ({ const Value t206945[] = {c2_82390}; call(t206944, undefined, t206945, uint32_t(1)); }); }); L206942: t206943; }); }))) {
continue;
}
if (equal(get(c2_82390, NM(107), SITE(129248)), TX(12706))) {
{
if (truthy(get(c2_82390, NM(513), SITE(129249)))) {
{
(void)({ const Value t206947 = p_82387; ({ const Value t206948[] = {Value(({ Value t206949 = get(c2_82390, NM(0), SITE(129250)); (num(t206949) - (num(get(c2_82390, NM(32), SITE(129251))) / 2.0)); })), Value(({ Value t206950 = get(c2_82390, NM(198), SITE(129252)); (num(t206950) - (num(get(c2_82390, NM(155), SITE(129253))) / 2.0)); })), get(c2_82390, NM(32), SITE(129254)), get(c2_82390, NM(155), SITE(129255)), Value(0.5), (truthy(on13_82388) ? element(get(c2_82390, NM(1189), SITE(129256)), 1.0) : element(get(c2_82390, NM(1189), SITE(129257)), 0.0))}; invoke(t206947, NM(204), SITE(129258), t206948, uint32_t(6)); }); });
}
}
if (!truthy(on13_82388)) {
continue;
}
(void)({ const Value t206951 = x_82379; invoke(t206951, NM(54), SITE(129259), nullptr, uint32_t(0)); });
(void)({ const Value t206952 = x_82379; ({ const Value t206953[] = {get(c2_82390, NM(0), SITE(129260)), get(c2_82390, NM(198), SITE(129261))}; invoke(t206952, NM(153), SITE(129262), t206953, uint32_t(2)); }); });
(void)({ const Value t206954 = c2_82390; ({ const Value t206955[] = {p_82387, get(self, NM(141), SITE(129263)), t_82380, c2_82390, self}; invoke(t206954, NM(171), SITE(129264), t206955, uint32_t(5)); }); });
(void)({ const Value t206956 = x_82379; invoke(t206956, NM(61), SITE(129265), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129266)), TX(12707))) {
{
if (truthy(on13_82388)) {
(void)({ const Value t206957 = self; ({ const Value t206958[] = {p_82387, c2_82390}; invoke(t206957, NM(2455), SITE(129267), t206958, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129268)), TX(12669))) {
{
Value h4_82391 = get(self, NM(68), SITE(129269)); double a2_82392 = (({ double t206959 = (Jmod(num(h4_82391), 12.0) / 12.0); (t206959 * G.TAU55_3596); }) - (M_PI / 2.0)); double b_82393 = (({ double t206960 = Jmod(num(h4_82391), 1.0); (t206960 * G.TAU55_3596); }) - (M_PI / 2.0));
for (Walk t206961(listed({listed({Value(a2_82392), Value(0.5), Value(0.1)}), listed({Value(b_82393), Value(0.78), Value(0.07)})})); t206961.next();) { const Value t206962 = listOf(t206961.now()); Value q2_82394 = element(t206962, 0.0); Value l_82395 = element(t206962, 1.0); Value w_82396 = element(t206962, 2.0);
(void)({ const Value t206963 = p_82387; ({ const Value t206964[] = {element(get(c2_82390, NM(1189), SITE(129270)), 0.0), Value(({ double t206965 = (num(get(c2_82390, NM(97), SITE(129271))) * num(w_82396)); Jmax(t206965, (1.2 / num(kc_82383))); })), get(c2_82390, NM(0), SITE(129272)), get(c2_82390, NM(198), SITE(129273)), ({ Value t206966 = get(c2_82390, NM(0), SITE(129274)); add(t206966, Value(((std::cos(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129275)))) * num(l_82395)))); }), ({ Value t206967 = get(c2_82390, NM(198), SITE(129276)); add(t206967, Value(((std::sin(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129277)))) * num(l_82395)))); })}; invoke(t206963, NM(195), SITE(129278), t206964, uint32_t(6)); }); });
}
(void)({ const Value t206968 = p_82387; ({ const Value t206969[] = {get(c2_82390, NM(0), SITE(129279)), get(c2_82390, NM(198), SITE(129280)), Value((num(get(c2_82390, NM(97), SITE(129281))) * 0.1)), element(get(c2_82390, NM(1189), SITE(129282)), 1.0)}; invoke(t206968, NM(207), SITE(129283), t206969, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82390, NM(3134), SITE(129284)))) {
(void)({ const Value t206970 = self; ({ const Value t206971[] = {p_82387, c2_82390}; invoke(t206970, NM(3134), SITE(129285), t206971, uint32_t(2)); }); });
}
if (truthy(({ const Value t206972 = get(c2_82390, NM(231), SITE(129286)); !truthy(t206972) ? t206972 : on13_82388; }))) {
(void)({ const Value t206973 = self; ({ const Value t206974[] = {p_82387, get(c2_82390, NM(231), SITE(129287))}; invoke(t206973, NM(2455), SITE(129288), t206974, uint32_t(2)); }); });
}
if (truthy(({ const Value t206975 = get(c2_82390, NM(1800), SITE(129289)); !truthy(t206975) ? t206975 : on13_82388; }))) {
{
(void)({ const Value t206976 = p_82387; ({ const Value t206977[] = {({ Value t206978 = get(c2_82390, NM(0), SITE(129290)); add(t206978, Value((num(get(c2_82390, NM(97), SITE(129291))) * 0.12))); }), ({ Value t206979 = get(c2_82390, NM(198), SITE(129292)); add(t206979, Value((num(get(c2_82390, NM(97), SITE(129293))) * 0.16))); }), Value((num(get(c2_82390, NM(97), SITE(129294))) * 0.44)), Value((num(get(c2_82390, NM(97), SITE(129295))) * 0.46)), Value(0.3), TX(5473)}; invoke(t206976, NM(204), SITE(129296), t206977, uint32_t(6)); }); });
(void)({ const Value t206980 = p_82387; ({ const Value t206981[] = {get(get(self, NM(141), SITE(129297)), NM(57), SITE(129298)), ({ Value t206982 = get(c2_82390, NM(0), SITE(129299)); add(t206982, Value((num(get(c2_82390, NM(97), SITE(129300))) * 0.34))); }), ({ Value t206983 = get(c2_82390, NM(198), SITE(129301)); add(t206983, Value((num(get(c2_82390, NM(97), SITE(129302))) * 0.39))); }), Value((num(get(c2_82390, NM(97), SITE(129303))) * 0.32)), (equal(get(self, NM(898), SITE(129304)), Value(2.0)) ? TX(12739) : TX(252)), G.WIDE10_3606}; invoke(t206980, NM(2380), SITE(129305), t206981, uint32_t(6)); }); });
}
}
if (truthy(get(c2_82390, NM(204), SITE(129306)))) {
{
(void)({ const Value t206984 = x_82379; invoke(t206984, NM(54), SITE(129307), nullptr, uint32_t(0)); });
(void)({ const Value t206985 = x_82379; invoke(t206985, NM(132), SITE(129308), nullptr, uint32_t(0)); });
(void)({ const Value t206986 = x_82379; ({ const Value t206987[] = {Value((({ Value t206988 = get(c2_82390, NM(0), SITE(129309)); (num(t206988) - (num(element(get(c2_82390, NM(204), SITE(129310)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t206989 = get(c2_82390, NM(198), SITE(129311)); (num(t206989) - (num(element(get(c2_82390, NM(204), SITE(129312)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_82390, NM(204), SITE(129313)), 0.0)) - 0.4)), Value((num(element(get(c2_82390, NM(204), SITE(129314)), 1.0)) - 0.4))}; invoke(t206986, NM(227), SITE(129315), t206987, uint32_t(4)); }); });
(void)({ const Value t206990 = x_82379; invoke(t206990, NM(254), SITE(129316), nullptr, uint32_t(0)); });
(void)({ const Value t206991 = self; ({ const Value t206992[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129317)), 0.0), ({ const Value t206993 = self; ({ const Value t206994[] = {c2_82390, get(c2_82390, NM(3121), SITE(129318))}; invoke(t206993, NM(3129), SITE(129319), t206994, uint32_t(2)); }); })}; invoke(t206991, NM(1469), SITE(129320), t206992, uint32_t(4)); }); });
(void)({ const Value t206995 = x_82379; invoke(t206995, NM(61), SITE(129321), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t206996 = self; ({ const Value t206997[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129322)), 0.0), ({ const Value t206998 = self; ({ const Value t206999[] = {c2_82390, get(c2_82390, NM(3121), SITE(129323))}; invoke(t206998, NM(3129), SITE(129324), t206999, uint32_t(2)); }); })}; invoke(t206996, NM(1469), SITE(129325), t206997, uint32_t(4)); }); });
if (!equal(get(c2_82390, NM(1043), SITE(129326)), Value(0.0))) {
{
double q2_82397 = ({ Value t207001 = get(c2_82390, NM(97), SITE(129327)); (num(t207001) * num(({ const Value t207000 = get(c2_82390, NM(1043), SITE(129328)); truthy(t207000) ? t207000 : Value((truthy(get(c2_82390, NM(1852), SITE(129329))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t207002 = p_82387; ({ const Value t207003[] = {({ Value t207004 = get(c2_82390, NM(0), SITE(129330)); add(t207004, element(get(c2_82390, NM(820), SITE(129331)), 0.0)); }), ({ Value t207005 = get(c2_82390, NM(198), SITE(129332)); add(t207005, element(get(c2_82390, NM(820), SITE(129333)), 1.0)); }), Value(q2_82397), element(get(c2_82390, NM(1189), SITE(129334)), 1.0)}; invoke(t207002, NM(207), SITE(129335), t207003, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// crank3 124737
Value w14072(const Call& c) { (void)c;     Value D9_82828 = c[0]; Value b_82829 = c[1]; Value h4_82830 = c[2]; Value x_82831 = c[3]; Value y_82832 = c[4]; Value t208471 = c[5]; if (t208471.undef()) t208471 = TX(2336); Value col_82833 = t208471; Value t208472 = c[6]; if (t208472.undef()) t208472 = TX(1408); Value tip2_82834 = t208472; 
(void)({ const Value t208473 = D9_82828; ({ const Value t208474[] = {({ const Value t208475 = D9_82828; ({ const Value t208476[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208475, NM(40), SITE(130091), t208476, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208473, NM(154), SITE(130092), t208474, uint32_t(4)); }); });
(void)({ const Value t208477 = D9_82828; ({ const Value t208478[] = {({ const Value t208479 = D9_82828; ({ const Value t208480[] = {b_82829, h4_82830, Value(2.4)}; invoke(t208479, NM(40), SITE(130093), t208480, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208477, NM(306), SITE(130094), t208478, uint32_t(5)); }); });
(void)({ const Value t208481 = D9_82828; ({ const Value t208482[] = {listed({listed({b_82829, h4_82830}), listed({add(b_82829, x_82831), add(h4_82830, y_82832)})}), Value(1.8), col_82833, Value(1.0), Value(3.0)}; invoke(t208481, NM(156), SITE(130095), t208482, uint32_t(5)); }); });
(void)({ const Value t208483 = D9_82828; ({ const Value t208484[] = {listed({listed({Value((num(b_82829) - 0.3)), h4_82830}), listed({Value((num(add(b_82829, x_82831)) - 0.3)), add(h4_82830, y_82832)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208483, NM(156), SITE(130096), t208484, uint32_t(5)); }); });
(void)({ const Value t208485 = D9_82828; ({ const Value t208486[] = {({ const Value t208487 = D9_82828; ({ const Value t208488[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208487, NM(40), SITE(130097), t208488, uint32_t(3)); }); }), tip2_82834, Value(1.0), Value(6.0)}; invoke(t208485, NM(154), SITE(130098), t208486, uint32_t(4)); }); });
(void)({ const Value t208489 = D9_82828; ({ const Value t208490[] = {({ const Value t208491 = D9_82828; ({ const Value t208492[] = {add(b_82829, x_82831), add(h4_82830, y_82832), Value(2.0)}; invoke(t208491, NM(40), SITE(130099), t208492, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208489, NM(306), SITE(130100), t208490, uint32_t(5)); }); });
return undefined;
}
// door 124781
Value w14075(const Call& c) { (void)c;     Value D9_82840 = c[0]; 
(void)({ const Value t208520 = D9_82840; ({ const Value t208521[] = {TX(12883), Value(0.45), TX(1408), Value(0.75)}; invoke(t208520, NM(156), SITE(130113), t208521, uint32_t(4)); }); });
for (Walk t208522(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t208522.next();) { Value h4_82841 = t208522.now();
{
(void)({ const Value t208523 = D9_82840; ({ const Value t208524[] = {listed({listed({Value(8.0), h4_82841}), listed({Value(60.0), h4_82841})}), Value(0.4), TX(1408), Value(0.6)}; invoke(t208523, NM(156), SITE(130114), t208524, uint32_t(4)); }); });
(void)({ const Value t208525 = D9_82840; ({ const Value t208526[] = {listed({listed({Value(8.0), add(h4_82841, Value(0.5))}), listed({Value(60.0), add(h4_82841, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t208525, NM(156), SITE(130115), t208526, uint32_t(4)); }); });
}
}
(void)({ const Value t208527 = D9_82840; ({ const Value t208528[] = {({ const Value t208529 = D9_82840; ({ const Value t208530[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t208529, NM(204), SITE(130116), t208530, uint32_t(5)); }); }), TX(1408)}; invoke(t208527, NM(154), SITE(130117), t208528, uint32_t(2)); }); });
(void)({ const Value t208531 = D9_82840; ({ const Value t208532[] = {({ const Value t208533 = D9_82840; ({ const Value t208534[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t208533, NM(204), SITE(130118), t208534, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t208531, NM(154), SITE(130119), t208532, uint32_t(4)); }); });
(void)({ const Value t208535 = D9_82840; ({ const Value t208536[] = {TX(12884), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208535, NM(154), SITE(130120), t208536, uint32_t(4)); }); });
(void)({ const Value t208537 = D9_82840; ({ const Value t208538[] = {TX(12885), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t208537, NM(156), SITE(130121), t208538, uint32_t(5)); }); });
(void)({ const Value t208539 = D9_82840; ({ const Value t208540[] = {TX(12886), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t208539, NM(154), SITE(130122), t208540, uint32_t(4)); }); });
(void)({ const Value t208541 = D9_82840; ({ const Value t208542[] = {TX(12887), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t208541, NM(156), SITE(130123), t208542, uint32_t(5)); }); });
return undefined;
}
// function 125551
Value w14131(const Call& c) { (void)c;   const Value v_82995 = c.fn->held_()[0];  Value n3_82997 = c[0]; Value i_82998 = c[1]; 
return Value(({ double t209376 = (num(n3_82997) * 0.8); (t209376 + (num(element(v_82995, i_82998)) * 0.035)); }));
}
// all6 125788
Value f14153(Value f3_83146, Value x_83131, Value D9_83134, Value cx_83136, Value k_83135, Value cy_83137) { Globals& G = *now_; 
(void)({ const Value t209806 = x_83131; invoke(t209806, NM(132), SITE(130971), nullptr, uint32_t(0)); });
{ double i_83147 = 0.0;
for (; ({ double t209808 = i_83147; (t209808 < (G.N6_3683 * 6.0)); }); (void)(i_83147 = (i_83147 + 6.0))) {
{
Value r_83148 = element(D9_83134, (i_83147 + 2.0));
if (less(r_83148, Value(0.0), 1)) {
(void)({ const Value t209809[] = {add(cx_83136, Value((num(element(D9_83134, i_83147)) * num(k_83135)))), Value((num(cy_83137) - (num(element(D9_83134, (i_83147 + 1.0))) * num(k_83135)))), Value((num(r_83148) * num(k_83135))), Value(({ double t209810 = (num(r_83148) * num(k_83135)); (t209810 * (1.05 + std::fabs(num(element(D9_83134, (i_83147 + 5.0)))))); })), element(D9_83134, (i_83147 + 5.0))}; call(f3_83146, undefined, t209809, uint32_t(5)); });
}
}
} }
return undefined;
}
// ridge 126010
Value w14175(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge6_3788;
}
// boxstand 126325
Value w14271(const Call& c) { (void)c;     Value p_83325 = c[0]; Value h4_83326 = c[1]; 
(void)({ const Value t210035 = p_83325; ({ const Value t210036[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_83326}), listed({Value((-0.17)), h4_83326})}), TX(13004)}; invoke(t210035, NM(571), SITE(131124), t210036, uint32_t(2)); }); });
(void)({ const Value t210037 = p_83325; ({ const Value t210038[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_83326) - 0.07))}), listed({Value((-0.1)), Value((num(h4_83326) - 0.07))})}), TX(13005), Value(0.0)}; invoke(t210037, NM(571), SITE(131125), t210038, uint32_t(3)); }); });
(void)({ const Value t210039 = p_83325; ({ const Value t210040[] = {Value((-0.19)), Value((num(h4_83326) - 0.025)), Value(0.38), Value(0.025), TX(197), Value(1.0), Value(0.008)}; invoke(t210039, NM(97), SITE(131126), t210040, uint32_t(7)); }); });
return undefined;
}
// boxjack 126561
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value p_83390 = c[0]; Value t210258 = c[1]; if (t210258.undef()) t210258 = Value(0.95); Value h4_83391 = t210258; 
(void)({ const Value t210259 = p_83390; ({ const Value t210260[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t210259, NM(281), SITE(131244), t210260, uint32_t(3)); }); });
for (Walk t210261(listed({Value((-1.0)), Value(1.0)})); t210261.next();) { Value d_83392 = t210261.now();
{
(void)({ const Value t210262 = p_83390; ({ const Value t210263[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_83392) * 0.3)), Value(0.07)})}), TX(13004), Value(0.045)}; invoke(t210262, NM(215), SITE(131245), t210263, uint32_t(3)); }); });
(void)({ const Value t210264 = p_83390; ({ const Value t210265[] = {Value((num(d_83392) * 0.3)), Value(0.035), Value(0.035), TX(197)}; invoke(t210264, NM(80), SITE(131246), t210265, uint32_t(4)); }); });
}
}
(void)({ const Value t210266 = p_83390; ({ const Value t210267[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(13004), Value(1.0), Value(0.01)}; invoke(t210266, NM(97), SITE(131247), t210267, uint32_t(7)); }); });
(void)({ const Value t210268 = p_83390; ({ const Value t210269[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_83391) - 0.86))), TX(13010)}; invoke(t210268, NM(97), SITE(131248), t210269, uint32_t(5)); }); });
(void)({ const Value t210270 = p_83390; ({ const Value t210271[] = {Value((-0.19)), Value((num(h4_83391) - 0.06)), Value(0.38), Value(0.045), TX(2404), Value(1.0), Value(0.01)}; invoke(t210270, NM(97), SITE(131249), t210271, uint32_t(7)); }); });
(void)({ const Value t210272 = p_83390; ({ const Value t210273[] = {listed({listed({Value((-0.18)), Value((num(h4_83391) - 0.02))}), listed({Value((-0.2)), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210272, NM(156), SITE(131250), t210273, uint32_t(3)); }); });
(void)({ const Value t210274 = p_83390; ({ const Value t210275[] = {listed({listed({Value(0.18), Value((num(h4_83391) - 0.02))}), listed({Value(0.2), add(h4_83391, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210274, NM(156), SITE(131251), t210275, uint32_t(3)); }); });
(void)({ const Value t210276 = p_83390; ({ const Value t210277[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL6_3709, Value(0.018)}; invoke(t210276, NM(215), SITE(131252), t210277, uint32_t(3)); }); });
return undefined;
}
// lift 126944
Value w14347(const Call& c) { (void)c;      
return undefined;
}
// scratch 127680
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value o_83857 = c[0]; Value u_83858 = c[1]; 
(void)({ const Value t211397[] = {o_83857, Value(G.STAND2_3829), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t211398[] = {u_83858}; call(G.ease9_3812, undefined, t211398, uint32_t(1)); }))))), TX(743), TX(761)}; call(G.pose2_3845, undefined, t211397, uint32_t(6)); });
(void)({ const Value t211399 = o_83857; const Value t211400 = Value(11.0); const Value t211401 = element(t211399, t211400); const Value t211402 = add(t211401, Value(({ double t211404 = (0.025 * std::sin((num(u_83858) * 19.0))); (t211404 * num(({ const Value t211403[] = {Value(((num(u_83858) * 3.0) - 0.8))}; call(G.ease9_3812, undefined, t211403, uint32_t(1)); }))); }))); put(t211399, t211400, t211402); t211402; });
(void)({ const Value t211405 = o_83857; const Value t211406 = Value(12.0); const Value t211407 = element(t211405, t211406); const Value t211408 = add(t211407, Value((0.02 * std::cos((num(u_83858) * 19.0))))); put(t211405, t211406, t211408); t211408; });
return undefined;
}
// x0 128468
Value w14482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t212011 = ({ Value t212009 = ({ Value t212008 = get(self, NM(507), SITE(132308)); add(t212008, get(self, NM(193), SITE(132309))); }); add(t212009, (truthy(get(self, NM(1961), SITE(132312))) ? get(get(self, NM(1961), SITE(132310)), NM(1420), SITE(132311)) : Value(0.0))); }); (num(t212011) - num((truthy(get(get(self, NM(2927), SITE(132320)), NM(735), SITE(132321))) ? ({ const Value t212010[] = {get(get(self, NM(2927), SITE(132313)), NM(433), SITE(132314)), get(get(self, NM(2927), SITE(132315)), NM(507), SITE(132316)), get(self, NM(971), SITE(132317))}; call(G.mix13_3811, undefined, t212010, uint32_t(3)); }) : get(get(self, NM(2927), SITE(132318)), NM(507), SITE(132319))))); }));
}
// bits 129832
Value w14571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84774 = c[0]; Value v_84775 = c[1]; Value layer_84776 = c[2]; 
Value B8_84777 = get(self, NM(766), SITE(134324)); Value k_84778 = get(v_84775, NM(107), SITE(134325)); Value y_84779 = get(v_84775, NM(33), SITE(134326));
(void)({ const double t214353 = 1.0; set(x_84774, NM(135), Value(t214353), SITE(134327)); t214353; });
(void)({ const Value t214354 = TX(70); set(x_84774, NM(129), t214354, SITE(134328)); t214354; });
{ double i_84780 = 0.0;
for (; ({ double t214356 = i_84780; less(Value(t214356), lengthOf(B8_84777, SITE(134329)), 0); }); (void)(i_84780 = (i_84780 + 11.0))) {
if (less(element(B8_84777, (i_84780 + 9.0)), Value(0.0), 1)) {
{
Value X_84781 = ({ const Value t214357 = v_84775; ({ const Value t214358[] = {element(B8_84777, i_84780)}; invoke(t214357, NM(76), SITE(134330), t214358, uint32_t(1)); }); }); Value ty_84782 = element(B8_84777, (i_84780 + 8.0));
if (((less(X_84781, Value((-20.0)), 0) || less(X_84781, add(get(v_84775, NM(32), SITE(134331)), Value(20.0)), 1)) || !equal(Value((equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134332))) ? 0.0 : 1.0)), layer_84776))) {
continue;
}
double Y_84783 = (num(y_84779) - (num(element(B8_84777, (i_84780 + 1.0))) * num(k_84778))); double a2_84784 = Jmax(1.0, (num(element(B8_84777, (i_84780 + 6.0))) * num(k_84778))); double b_84785 = Jmax(0.8, (num(element(B8_84777, (i_84780 + 7.0))) * num(k_84778)));
(void)({ const Value t214359 = x_84774; invoke(t214359, NM(54), SITE(134333), nullptr, uint32_t(0)); });
(void)({ const Value t214360 = x_84774; ({ const Value t214361[] = {X_84781, Value(Y_84783)}; invoke(t214360, NM(153), SITE(134334), t214361, uint32_t(2)); }); });
Value T4_84786 = ({ const Value t214362 = get(self, NM(248), SITE(134335)); truthy(t214362) ? t214362 : Value(function(w14572, "", 1, {}, 2)); });
(void)({ const Value t214363 = G.EDGE2_3848; set(x_84774, NM(131), t214363, SITE(134336)); t214363; });
(void)({ const double t214364 = 0.8; set(x_84774, NM(135), Value(t214364), SITE(134337)); t214364; });
(void)({ const Value t214368 = ((((equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134339))) || equal(ty_84782, get(G.BIT_3059, NM(550), SITE(134340)))) || equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134341)))) || equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134342)))) ? ({ const Value t214365 = get(self, NM(990), SITE(134338)); truthy(t214365) ? t214365 : TX(3721); }) : ({ const Value t214366[] = {({ const Value t214367 = element(G.BITCOL_3877, ty_84782); truthy(t214367) ? t214367 : TX(3721); })}; call(T4_84786, undefined, t214366, uint32_t(1)); })); set(x_84774, NM(49), t214368, SITE(134343)); t214368; });
(void)({ const Value t214369 = x_84774; invoke(t214369, NM(132), SITE(134344), nullptr, uint32_t(0)); });
if (((equal(ty_84782, get(G.BIT_3059, NM(565), SITE(134345))) || equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134346)))) || equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134347))))) {
{
Value st4_84788 = element(B8_84777, (i_84780 + 9.0)); Value left_84789 = (equal(st4_84788, Value(2.0)) ? ({ const Value t214370[] = {Value(((2.3 - num(element(B8_84777, (i_84780 + 10.0)))) / 2.3))}; call(G.clamp18_3810, undefined, t214370, uint32_t(1)); }) : Value((equal(st4_84788, Value(3.0)) ? 0.0 : 1.0))); double tilt2_84790 = (equal(st4_84788, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_84789)) * 0.9))); Value q2_84791 = element(B8_84777, (i_84780 + 4.0));
if (less(st4_84788, Value(1.0), 1)) {
{
if (equal(st4_84788, Value(2.0))) {
(void)({ const Value t214371 = x_84774; ({ const Value t214372[] = {Value(0.0), Value((a2_84784 * (1.0 - tilt2_84790)))}; invoke(t214371, NM(153), SITE(134348), t214372, uint32_t(2)); }); });
}
(void)({ const Value t214373 = x_84774; ({ const Value t214374[] = {Value((((std::cos(num(q2_84791)) * 0.5) * (1.0 - tilt2_84790)) * num(left_84789)))}; invoke(t214373, NM(526), SITE(134349), t214374, uint32_t(1)); }); });
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134350)))) {
{
(void)({ const Value t214375 = x_84774; ({ const Value t214376[] = {Value(1.0), Value(tilt2_84790)}; invoke(t214375, NM(128), SITE(134351), t214376, uint32_t(2)); }); });
(void)f4170(x_84774, Value(0.0), 0.0, a2_84784, (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)));
(void)({ const Value t214377 = x_84774; ({ const Value t214378[] = {TX(194)}; invoke(t214377, NM(134), SITE(134352), t214378, uint32_t(1)); }); });
(void)({ const Value t214379 = x_84774; invoke(t214379, NM(136), SITE(134353), nullptr, uint32_t(0)); });
(void)({ const Value t214380 = x_84774; invoke(t214380, NM(61), SITE(134354), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134355)))) {
{
(void)({ const Value t214381 = x_84774; ({ const Value t214382[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214381, NM(133), SITE(134356), t214382, uint32_t(7)); }); });
(void)({ const Value t214384 = ({ const Value t214383[] = {TX(220)}; call(T4_84786, undefined, t214383, uint32_t(1)); }); set(x_84774, NM(49), t214384, SITE(134357)); t214384; });
(void)({ const Value t214385 = x_84774; invoke(t214385, NM(134), SITE(134358), nullptr, uint32_t(0)); });
(void)({ const Value t214386 = x_84774; invoke(t214386, NM(136), SITE(134359), nullptr, uint32_t(0)); });
(void)({ const Value t214387 = x_84774; invoke(t214387, NM(132), SITE(134360), nullptr, uint32_t(0)); });
(void)({ const Value t214389 = ({ const Value t214388[] = {TX(3599)}; call(T4_84786, undefined, t214388, uint32_t(1)); }); set(x_84774, NM(49), t214389, SITE(134361)); t214389; });
(void)({ const Value t214390 = x_84774; ({ const Value t214391[] = {Value(0.66), Value(0.66)}; invoke(t214390, NM(128), SITE(134362), t214391, uint32_t(2)); }); });
}
}
(void)({ const Value t214392 = x_84774; ({ const Value t214393[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214392, NM(133), SITE(134363), t214393, uint32_t(7)); }); });
(void)({ const Value t214394 = x_84774; invoke(t214394, NM(134), SITE(134364), nullptr, uint32_t(0)); });
(void)({ const Value t214395 = x_84774; invoke(t214395, NM(136), SITE(134365), nullptr, uint32_t(0)); });
(void)({ const Value t214396 = x_84774; invoke(t214396, NM(132), SITE(134366), nullptr, uint32_t(0)); });
{ double n3_84792 = 0.0;
for (; (n3_84792 < 5.0); (n3_84792 = (n3_84792 + 1.0))) {
{
double e_84793 = ({ double t214399 = (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)); (t214399 + (({ double t214398 = n3_84792; (t214398 * G.TAU60_3804); }) / 5.0)); });
(void)({ const Value t214400 = x_84774; ({ const Value t214401[] = {Value(0.0), Value(0.0)}; invoke(t214400, NM(139), SITE(134367), t214401, uint32_t(2)); }); });
(void)({ const Value t214402 = x_84774; ({ const Value t214403[] = {Value(((std::cos(e_84793) * a2_84784) * 0.8)), Value((((std::sin(e_84793) * a2_84784) * 0.8) * tilt2_84790))}; invoke(t214402, NM(138), SITE(134368), t214403, uint32_t(2)); }); });
}
} }
(void)({ const double t214404 = 0.7; set(x_84774, NM(151), Value(t214404), SITE(134369)); t214404; });
(void)({ const Value t214405 = x_84774; invoke(t214405, NM(136), SITE(134370), nullptr, uint32_t(0)); });
(void)({ const Value t214406 = x_84774; invoke(t214406, NM(61), SITE(134371), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214407 = x_84774; ({ const Value t214408[] = {Value((-num(element(B8_84777, (i_84780 + 4.0)))))}; invoke(t214407, NM(526), SITE(134372), t214408, uint32_t(1)); }); });
if (equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134373)))) {
{
(void)({ const Value t214409 = x_84774; ({ const Value t214410[] = {Value(0.0), Value(0.0), Value(a2_84784), Value(0.0), Value(G.TAU60_3804)}; invoke(t214409, NM(146), SITE(134374), t214410, uint32_t(5)); }); });
(void)({ const Value t214411 = x_84774; ({ const Value t214412[] = {Value((a2_84784 * 0.55)), Value(0.0)}; invoke(t214411, NM(139), SITE(134375), t214412, uint32_t(2)); }); });
(void)({ const Value t214413 = x_84774; ({ const Value t214414[] = {Value(0.0), Value(0.0), Value((a2_84784 * 0.55)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214413, NM(146), SITE(134376), t214414, uint32_t(5)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(228), SITE(134377)))) {
{
(void)({ const Value t214415 = x_84774; ({ const Value t214416[] = {Value((-a2_84784)), Value(0.0)}; invoke(t214415, NM(139), SITE(134378), t214416, uint32_t(2)); }); });
(void)({ const Value t214417 = x_84774; ({ const Value t214418[] = {Value((a2_84784 * 0.4)), Value((-b_84785))}; invoke(t214417, NM(138), SITE(134379), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = x_84774; ({ const Value t214420[] = {Value(a2_84784), Value((b_84785 * 0.6))}; invoke(t214419, NM(138), SITE(134380), t214420, uint32_t(2)); }); });
(void)({ const Value t214421 = x_84774; invoke(t214421, NM(137), SITE(134381), nullptr, uint32_t(0)); });
(void)({ const Value t214422 = TX(13264); set(x_84774, NM(131), t214422, SITE(134382)); t214422; });
(void)({ const double t214423 = 0.5; set(x_84774, NM(135), Value(t214423), SITE(134383)); t214423; });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134384)))) {
{
(void)({ const Value t214424 = x_84774; ({ const Value t214425[] = {Value((-a2_84784)), Value((-b_84785))}; invoke(t214424, NM(139), SITE(134385), t214425, uint32_t(2)); }); });
(void)({ const Value t214426 = x_84774; ({ const Value t214427[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.7))}; invoke(t214426, NM(138), SITE(134386), t214427, uint32_t(2)); }); });
(void)({ const Value t214428 = x_84774; ({ const Value t214429[] = {Value(a2_84784), Value((b_84785 * 0.4))}; invoke(t214428, NM(138), SITE(134387), t214429, uint32_t(2)); }); });
(void)({ const Value t214430 = x_84774; ({ const Value t214431[] = {Value(((-a2_84784) * 0.4)), Value(b_84785)}; invoke(t214430, NM(138), SITE(134388), t214431, uint32_t(2)); }); });
(void)({ const Value t214432 = x_84774; invoke(t214432, NM(137), SITE(134389), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(681), SITE(134390)))) {
{
(void)({ const Value t214433 = x_84774; ({ const Value t214434[] = {Value(((-a2_84784) * 0.5)), Value(0.0), Value((a2_84784 * 0.16)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214433, NM(146), SITE(134391), t214434, uint32_t(5)); }); });
(void)({ const Value t214435 = x_84774; ({ const Value t214436[] = {Value(((-a2_84784) * 0.34)), Value(0.0)}; invoke(t214435, NM(139), SITE(134392), t214436, uint32_t(2)); }); });
(void)({ const Value t214437 = x_84774; ({ const Value t214438[] = {Value((a2_84784 * 0.3)), Value(0.0)}; invoke(t214437, NM(138), SITE(134393), t214438, uint32_t(2)); }); });
(void)({ const Value t214439 = x_84774; ({ const Value t214440[] = {Value(((a2_84784 * 0.52) + ((a2_84784 * 0.24) * std::cos((-0.8))))), Value(((a2_84784 * 0.24) * std::sin((-0.8))))}; invoke(t214439, NM(139), SITE(134394), t214440, uint32_t(2)); }); });
(void)({ const Value t214441 = x_84774; ({ const Value t214442[] = {Value((a2_84784 * 0.52)), Value(0.0), Value((a2_84784 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t214441, NM(146), SITE(134395), t214442, uint32_t(6)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3207), SITE(134396)))) {
{
(void)({ const Value t214443 = x_84774; ({ const Value t214444[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214443, NM(227), SITE(134397), t214444, uint32_t(4)); }); });
(void)({ const Value t214445 = x_84774; ({ const Value t214446[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214445, NM(139), SITE(134398), t214446, uint32_t(2)); }); });
(void)({ const Value t214447 = x_84774; ({ const Value t214448[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214447, NM(138), SITE(134399), t214448, uint32_t(2)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134400)))) {
{
(void)({ const Value t214449 = x_84774; ({ const Value t214450[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214449, NM(139), SITE(134401), t214450, uint32_t(2)); }); });
(void)({ const Value t214451 = x_84774; ({ const Value t214452[] = {Value(0.0), Value(((-b_84785) * 1.4)), Value((a2_84784 * 0.5)), Value((b_84785 * 0.5))}; invoke(t214451, NM(322), SITE(134402), t214452, uint32_t(4)); }); });
(void)({ const Value t214453 = x_84774; ({ const Value t214454[] = {Value(0.0), Value(((-b_84785) * 0.3)), Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214453, NM(322), SITE(134403), t214454, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134404)))) {
{
(void)({ const Value t214455 = x_84774; ({ const Value t214456[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5))}; invoke(t214455, NM(139), SITE(134405), t214456, uint32_t(2)); }); });
(void)({ const Value t214457 = x_84774; ({ const Value t214458[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.05))}; invoke(t214457, NM(138), SITE(134406), t214458, uint32_t(2)); }); });
(void)({ const Value t214459 = x_84774; ({ const Value t214460[] = {Value((a2_84784 * 0.5)), Value((b_84785 * 0.2))}; invoke(t214459, NM(138), SITE(134407), t214460, uint32_t(2)); }); });
(void)({ const Value t214461 = x_84774; ({ const Value t214462[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214461, NM(138), SITE(134408), t214462, uint32_t(2)); }); });
(void)({ const Value t214463 = x_84774; invoke(t214463, NM(137), SITE(134409), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1378), SITE(134410)))) {
{
(void)({ const Value t214464 = x_84774; ({ const Value t214465[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214464, NM(139), SITE(134411), t214465, uint32_t(2)); }); });
(void)({ const Value t214466 = x_84774; ({ const Value t214467[] = {Value(0.0), Value((-b_84785)), Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.3))}; invoke(t214466, NM(322), SITE(134412), t214467, uint32_t(4)); }); });
(void)({ const Value t214468 = x_84774; ({ const Value t214469[] = {Value((a2_84784 * 0.42)), Value((b_84785 * 0.3))}; invoke(t214468, NM(138), SITE(134413), t214469, uint32_t(2)); }); });
(void)({ const Value t214470 = x_84774; ({ const Value t214471[] = {Value(0.0), Value((b_84785 * 0.5)), Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214470, NM(322), SITE(134414), t214471, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1175), SITE(134415)))) {
{
(void)({ Value t214472 = element(B8_84777, (i_84780 + 4.0)); double t214473 = i_84780; f4167(x_84774, a2_84784, b_84785, t214472, t214473, k_84778, T4_84786, get(self, NM(1203), SITE(134416))); });
(void)({ const Value t214474 = x_84774; invoke(t214474, NM(61), SITE(134417), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3208), SITE(134418)))) {
{
(void)({ const Value t214475 = x_84774; ({ const Value t214476[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214475, NM(139), SITE(134419), t214476, uint32_t(2)); }); });
(void)({ const Value t214477 = x_84774; ({ const Value t214478[] = {Value(((-a2_84784) * 0.1)), Value(((-a2_84784) * 0.3)), Value((a2_84784 * 0.1)), Value(0.0)}; invoke(t214477, NM(322), SITE(134420), t214478, uint32_t(4)); }); });
(void)({ const Value t214479 = x_84774; ({ const Value t214480[] = {Value((a2_84784 * 0.3)), Value((a2_84784 * 0.2)), Value((a2_84784 * 0.5)), Value(((-a2_84784) * 0.05))}; invoke(t214479, NM(322), SITE(134421), t214480, uint32_t(4)); }); });
(void)({ const Value t214481 = TX(70); set(x_84774, NM(130), t214481, SITE(134422)); t214481; });
(void)({ const double t214482 = 1.4; set(x_84774, NM(135), Value(t214482), SITE(134423)); t214482; });
(void)({ const Value t214484 = ({ const Value t214483[] = {TX(2401)}; call(T4_84786, undefined, t214483, uint32_t(1)); }); set(x_84774, NM(131), t214484, SITE(134424)); t214484; });
(void)({ const Value t214485 = x_84774; invoke(t214485, NM(136), SITE(134425), nullptr, uint32_t(0)); });
(void)({ const Value t214486 = x_84774; invoke(t214486, NM(61), SITE(134426), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t214487 = x_84774; ({ const Value t214488[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214487, NM(227), SITE(134427), t214488, uint32_t(4)); }); });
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
(void)({ const Value t214489 = x_84774; invoke(t214489, NM(134), SITE(134428), nullptr, uint32_t(0)); });
(void)({ const Value t214490 = x_84774; invoke(t214490, NM(136), SITE(134429), nullptr, uint32_t(0)); });
(void)({ const Value t214491 = x_84774; invoke(t214491, NM(61), SITE(134430), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// clamp19 130118
Value w14583(const Call& c) { (void)c;     Value x_84881 = c[0]; Value t214749 = c[1]; if (t214749.undef()) t214749 = Value(0.0); Value a2_84882 = t214749; Value t214750 = c[2]; if (t214750.undef()) t214750 = Value(1.0); Value b_84883 = t214750; 
return (less(x_84881, a2_84882, 0) ? a2_84882 : (less(x_84881, b_84883, 1) ? b_84883 : x_84881));
}
// function 132859
Value w14844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218406 = listOf(c[0]); Value s2_86023 = element(t218406, 0.0); Value n3_86024 = element(t218406, 1.0); 
return Value(less(lengthOf(({ const Value t218407 = get(self, NM(3331), SITE(138233)); ({ const Value t218408[] = {Value(function(w14845, "", 1, {s2_86023, self}, 2))}; invoke(t218407, NM(4), SITE(138234), t218408, uint32_t(1)); }); }), SITE(138235)), n3_86024, 3));
}
// chain 133003
Value w14877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_86116 = get(get(self, NM(155), SITE(138564)), NM(3375), SITE(138565)); Value to_86117 = (equal(({ Value t218712; t218712 = ({ const Value t218713 = get(get(self, NM(155), SITE(138569)), NM(392), SITE(138570)); if (t218713.none()) goto L218711; get(t218713, NM(3385), SITE(138571)); }); L218711: t218712; }), c2_86116) ? get(get(self, NM(155), SITE(138566)), NM(392), SITE(138567)) : get(c2_86116, NM(3384), SITE(138568)));
if (equal(c2_86116, get(self, NM(3375), SITE(138572)))) {
{
if (!equal(to_86117, get(self, NM(479), SITE(138573)))) {
{
(void)({ const Value t218714 = get(self, NM(892), SITE(138574)); invoke(t218714, NM(3313), SITE(138575), nullptr, uint32_t(0)); });
(void)({ const Value t218715 = get(self, NM(892), SITE(138576)); ({ const Value t218716[] = {({ const Value t218717 = to_86117; set(self, NM(479), t218717, SITE(138577)); t218717; })}; invoke(t218715, NM(3386), SITE(138578), t218716, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t218718 = c2_86116; set(self, NM(3375), t218718, SITE(138579)); t218718; });
(void)({ const Value t218719 = to_86117; set(self, NM(479), t218719, SITE(138580)); t218719; });
(void)({ const Value t218720 = null; set(self, NM(540), t218720, SITE(138581)); t218720; });
(void)({ const Value t218721 = Value(object()); set(self, NM(465), t218721, SITE(138582)); t218721; });
(void)({ const Value t218722 = get(self, NM(1323), SITE(138583)); ({ const Value t218723[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t218722, NM(12), SITE(138584), t218723, uint32_t(1)); }); });

(void)({ const Value t218724 = f14879(0.0, c2_86116); set(self, NM(892), t218724, SITE(138585)); t218724; });
Value lim__86120 = ({ const Value t218725 = c2_86116; invoke(t218725, NM(3387), SITE(138586), nullptr, uint32_t(0)); });
(void)({ const double t218726 = (-12.0); set(get(lim__86120, NM(3388), SITE(138587)), NM(470), Value(t218726), SITE(138588)); t218726; });
(void)({ const double t218727 = 8.0; set(get(lim__86120, NM(628), SITE(138589)), NM(470), Value(t218727), SITE(138590)); t218727; });
(void)({ const double t218728 = 8.0; set(get(lim__86120, NM(1750), SITE(138591)), NM(470), Value(t218728), SITE(138592)); t218728; });
(void)({ const double t218729 = 0.004; set(get(lim__86120, NM(3389), SITE(138593)), NM(470), Value(t218729), SITE(138594)); t218729; });
(void)({ const double t218730 = 0.22; set(get(lim__86120, NM(3390), SITE(138595)), NM(470), Value(t218730), SITE(138596)); t218730; });
(void)({ const Value t218731 = f14880(TX(13482), 16000.0, c2_86116); set(self, NM(248), t218731, SITE(138597)); t218731; });
Value cut3_86121 = f14880(TX(13483), 110.0, c2_86116);
(void)({ const Value t218732 = f14879(1.0, c2_86116); set(self, NM(173), t218732, SITE(138598)); t218732; });
(void)({ const Value t218733 = get(self, NM(173), SITE(138599)); ({ const Value t218734[] = {cut3_86121}; invoke(t218733, NM(3386), SITE(138600), t218734, uint32_t(1)); }); });
(void)({ const Value t218735 = f14879(1.0, c2_86116); set(self, NM(508), t218735, SITE(138601)); t218735; });
(void)({ const Value t218736 = get(self, NM(508), SITE(138602)); ({ const Value t218737[] = {cut3_86121}; invoke(t218736, NM(3386), SITE(138603), t218737, uint32_t(1)); }); });
(void)({ const Value t218738 = cut3_86121; ({ const Value t218739[] = {get(self, NM(248), SITE(138604))}; invoke(t218738, NM(3386), SITE(138605), t218739, uint32_t(1)); }); });
(void)({ const Value t218740 = get(self, NM(248), SITE(138606)); ({ const Value t218741[] = {lim__86120}; invoke(t218740, NM(3386), SITE(138607), t218741, uint32_t(1)); }); });
(void)({ const Value t218742 = lim__86120; ({ const Value t218743[] = {get(self, NM(892), SITE(138608))}; invoke(t218742, NM(3386), SITE(138609), t218743, uint32_t(1)); }); });
(void)({ const Value t218744 = get(self, NM(892), SITE(138610)); ({ const Value t218745[] = {to_86117}; invoke(t218744, NM(3386), SITE(138611), t218745, uint32_t(1)); }); });
Value d_86122 = ({ const Value t218746 = c2_86116; ({ const Value t218747[] = {Value(0.3)}; invoke(t218746, NM(3391), SITE(138612), t218747, uint32_t(1)); }); }); Value l_86123 = f14880(TX(13482), 2100.0, c2_86116); Value e_86124 = f14879(0.2, c2_86116);
(void)({ const double t218748 = 0.094; set(get(d_86122, NM(3392), SITE(138613)), NM(470), Value(t218748), SITE(138614)); t218748; });
(void)({ const Value t218749 = get(self, NM(173), SITE(138615)); ({ const Value t218750[] = {d_86122}; invoke(t218749, NM(3386), SITE(138616), t218750, uint32_t(1)); }); });
(void)({ const Value t218751 = d_86122; ({ const Value t218752[] = {l_86123}; invoke(t218751, NM(3386), SITE(138617), t218752, uint32_t(1)); }); });
(void)({ const Value t218753 = l_86123; ({ const Value t218754[] = {e_86124}; invoke(t218753, NM(3386), SITE(138618), t218754, uint32_t(1)); }); });
(void)({ const Value t218755 = e_86124; ({ const Value t218756[] = {cut3_86121}; invoke(t218755, NM(3386), SITE(138619), t218756, uint32_t(1)); }); });
Value fb2_86125 = f14879(0.42, c2_86116);
(void)({ const Value t218757 = l_86123; ({ const Value t218758[] = {fb2_86125}; invoke(t218757, NM(3386), SITE(138620), t218758, uint32_t(1)); }); });
(void)({ const Value t218759 = fb2_86125; ({ const Value t218760[] = {d_86122}; invoke(t218759, NM(3386), SITE(138621), t218760, uint32_t(1)); }); });
(void)({ const Value t218761 = f14879(1.0, c2_86116); set(self, NM(263), t218761, SITE(138622)); t218761; });
(void)({ const Value t218762 = get(self, NM(263), SITE(138623)); ({ const Value t218763[] = {get(self, NM(173), SITE(138624))}; invoke(t218762, NM(3386), SITE(138625), t218763, uint32_t(1)); }); });
Value w_86126 = ({ const Value t218764 = c2_86116; ({ const Value t218765[] = {Value(0.05)}; invoke(t218764, NM(3391), SITE(138626), t218765, uint32_t(1)); }); }); Value a2_86127 = f14879(0.55, c2_86116); Value b_86128 = f14879((-0.55), c2_86116); Value m3_86129 = ({ const Value t218766 = c2_86116; ({ const Value t218767[] = {Value(2.0)}; invoke(t218766, NM(3393), SITE(138627), t218767, uint32_t(1)); }); });
(void)({ const double t218768 = 0.0127; set(get(w_86126, NM(3392), SITE(138628)), NM(470), Value(t218768), SITE(138629)); t218768; });
(void)({ const Value t218769 = get(self, NM(263), SITE(138630)); ({ const Value t218770[] = {w_86126}; invoke(t218769, NM(3386), SITE(138631), t218770, uint32_t(1)); }); });
(void)({ const Value t218771 = w_86126; ({ const Value t218772[] = {a2_86127}; invoke(t218771, NM(3386), SITE(138632), t218772, uint32_t(1)); }); });
(void)({ const Value t218773 = w_86126; ({ const Value t218774[] = {b_86128}; invoke(t218773, NM(3386), SITE(138633), t218774, uint32_t(1)); }); });
(void)({ const Value t218775 = a2_86127; ({ const Value t218776[] = {m3_86129, Value(0.0), Value(0.0)}; invoke(t218775, NM(3386), SITE(138634), t218776, uint32_t(3)); }); });
(void)({ const Value t218777 = b_86128; ({ const Value t218778[] = {m3_86129, Value(0.0), Value(1.0)}; invoke(t218777, NM(3386), SITE(138635), t218778, uint32_t(3)); }); });
(void)({ const Value t218779 = m3_86129; ({ const Value t218780[] = {get(self, NM(173), SITE(138636))}; invoke(t218779, NM(3386), SITE(138637), t218780, uint32_t(1)); }); });
return undefined;
}
// function 133256
Value w14915(const Call& c) { (void)c;     Value e_86222 = c[0]; 
return Value(({ double t219160 = (({ Value t219159 = ({ Value t219156 = ({ const Value t219152 = e_86222; ({ const Value t219153[] = {TX(97)}; invoke(t219152, NM(6), SITE(138955), t219153, uint32_t(1)); }); }); add(t219156, ({ const Value t219154 = e_86222; ({ const Value t219155[] = {Value(350.0)}; invoke(t219154, NM(173), SITE(138956), t219155, uint32_t(1)); }); })); }); (num(t219159) * num(({ const Value t219157 = e_86222; ({ const Value t219158[] = {Value(0.0), Value(5.0)}; invoke(t219157, NM(350), SITE(138957), t219158, uint32_t(2)); }); }))); }) * 0.7); (t219160 * double(less(get(e_86222, NM(155), SITE(138958)), Value(1700.0), 0))); }));
}
// function 133304
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value e_86267 = c[0]; 
return Value((({ double t219523 = ({ double t219520 = ({ Value t219517 = ({ const Value t219514 = e_86267; ({ const Value t219515[] = {TX(1904), TX(97), TX(13503)}; invoke(t219514, NM(6), SITE(139141), t219515, uint32_t(3)); }); }); (num(t219517) * (truthy(({ const Value t219516[] = {e_86267, TX(1912), TX(13505), TX(7605)}; call(G.at9_3975, undefined, t219516, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t219520 * num(({ const Value t219518 = e_86267; ({ const Value t219519[] = {Value((-3.0)), Value(2.0)}; invoke(t219518, NM(350), SITE(139142), t219519, uint32_t(2)); }); }))); }); (t219523 * (0.5 + (0.5 * num(({ const Value t219521 = e_86267; ({ const Value t219522[] = {Value(40.0), Value(230.0)}; invoke(t219521, NM(368), SITE(139143), t219522, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 133317
Value w14972(const Call& c) { (void)c;     Value e_86279 = c[0]; 
return Value((({ double t219601 = ({ double t219598 = ({ Value t219595 = ({ const Value t219591 = e_86279; ({ const Value t219592[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760)}; invoke(t219591, NM(6), SITE(139174), t219592, uint32_t(5)); }); }); (num(t219595) * (truthy(({ const Value t219593 = e_86279; ({ const Value t219594[] = {TX(185)}; invoke(t219593, NM(6), SITE(139175), t219594, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219598 * num(({ const Value t219596 = e_86279; ({ const Value t219597[] = {Value((-1.0)), Value(4.0)}; invoke(t219596, NM(350), SITE(139176), t219597, uint32_t(2)); }); }))); }); (t219601 * num(add(Value(0.35), ({ const Value t219599 = e_86279; ({ const Value t219600[] = {Value(205.0), Value(335.0)}; invoke(t219599, NM(368), SITE(139177), t219600, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133319
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_86281 = c[0]; 
return Value((({ Value t219612 = ({ const Value t219609[] = {e_86281, TX(13508), TX(1760), TX(13509), TX(13510)}; call(G.at9_3975, undefined, t219609, uint32_t(5)); }); (num(t219612) * num(({ const Value t219610 = e_86281; ({ const Value t219611[] = {Value(0.0), Value(5.0)}; invoke(t219610, NM(350), SITE(139181), t219611, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133330
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value e_86292 = c[0]; 
return Value((({ Value t219675 = ({ Value t219672 = ({ const Value t219670[] = {e_86292, TX(1760)}; call(G.at9_3975, undefined, t219670, uint32_t(2)); }); add(t219672, Value((0.6 * num(({ const Value t219671[] = {e_86292, TX(7219), TX(13511), TX(13508), TX(7215)}; call(G.at9_3975, undefined, t219671, uint32_t(5)); }))))); }); (num(t219675) * num(({ Value t219674 = ({ Value t219673 = get(e_86292, NM(223), SITE(139207)); add(t219673, get(e_86292, NM(3415), SITE(139208))); }); add(t219674, Value((0.35 * num(get(e_86292, NM(292), SITE(139209)))))); }))); }) * 0.7));
}
// function 133461
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value e_86415 = c[0]; 
return Value(({ Value t220480 = ({ const Value t220478[] = {e_86415}; call(G.eve5_3991, undefined, t220478, uint32_t(1)); }); (num(t220480) * num(({ const Value t220479[] = {e_86415}; call(G.dry5_3989, undefined, t220479, uint32_t(1)); }))); }));
}
// function 133626
Value w15211(const Call& c) { (void)c;     Value e_86526 = c[0]; 
return Value((({ Value t221104 = ({ const Value t221100 = e_86526; ({ const Value t221101[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221100, NM(6), SITE(139917), t221101, uint32_t(4)); }); }); (num(t221104) * num(({ Value t221103 = ({ Value t221102 = get(e_86526, NM(3414), SITE(139918)); add(t221102, get(e_86526, NM(3415), SITE(139919))); }); add(t221103, Value((0.25 * num(get(e_86526, NM(223), SITE(139920)))))); }))); }) * 0.35));
}
// sense 133722
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86593 = c[0]; 
const Value t221579 = o_86593; needObject(t221579); Value land_86594 = get(t221579, NM(62), SITE(140205)); Value t221580 = get(t221579, NM(465), SITE(140206)); if (t221580.undef()) t221580 = Value(object()); Value a2_86595 = t221580; Value t221581 = get(t221579, NM(68), SITE(140207)); if (t221581.undef()) t221581 = Value(12.0); Value hour_86596 = t221581; Value t221582 = get(t221579, NM(223), SITE(140208)); if (t221582.undef()) t221582 = Value(160.0); Value day17_86597 = t221582; Value t221583 = get(t221579, NM(368), SITE(140209)); if (t221583.undef()) t221583 = Value(2026.0); Value year_86598 = t221583; Value region2_86599 = (truthy(({ const Value t221588 = get(a2_86595, NM(348), SITE(140211)); !truthy(t221588) ? t221588 : Value(({ Value t221587 = ({ Value t221585; t221585 = ({ const Value t221586 = element(G.TAG_3997, land_86594); if (t221586.none()) goto L221584; element(t221586, get(a2_86595, NM(348), SITE(140212))); }); L221584: t221585; }); !equal(t221587, ({ 0.0; undefined; })); })); })) ? get(a2_86595, NM(348), SITE(140210)) : element(G.HOME3_3998, land_86594)); Value h4_86600 = ({ const Value t221589 = get(a2_86595, NM(338), SITE(140213)); !t221589.none() ? t221589 : Value(300.0); }); Value tags_86601 = ({ const Value t221590[] = {({ const Value t221595 = ({ const Value t221594 = ({ Value t221592; t221592 = ({ const Value t221593 = element(G.TAG_3997, land_86594); if (t221593.none()) goto L221591; element(t221593, region2_86599); }); L221591: t221592; }); truthy(t221594) ? t221594 : TX(26); }); ({ const Value t221596[] = {TX(183)}; invoke(t221595, NM(45), SITE(140214), t221596, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140215)), t221590, uint32_t(1)); });
if ((equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12))))) {
{
if (less(h4_86600, Value(1950.0), 1)) {
(void)({ const Value t221597 = tags_86601; ({ const Value t221598[] = {TX(1708)}; invoke(t221597, NM(471), SITE(140216), t221598, uint32_t(1)); }); });
}
if (less(h4_86600, Value(1300.0), 0)) {
(void)({ const Value t221599 = tags_86601; ({ const Value t221600[] = {TX(13492)}; invoke(t221599, NM(471), SITE(140217), t221600, uint32_t(1)); }); });
}
if (less(h4_86600, Value(2300.0), 1)) {
(void)({ const Value t221601 = tags_86601; ({ const Value t221602[] = {TX(1654)}; invoke(t221601, NM(471), SITE(140218), t221602, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t221605 = get(a2_86595, NM(66), SITE(140219)); !truthy(t221605) ? t221605 : Value(!truthy(({ const Value t221603 = tags_86601; ({ const Value t221604[] = {TX(97)}; invoke(t221603, NM(10), SITE(140220), t221604, uint32_t(1)); }); }))); }))) {
(void)({ const Value t221606 = tags_86601; ({ const Value t221607[] = {TX(97)}; invoke(t221606, NM(432), SITE(140221), t221607, uint32_t(1)); }); });
}
double doy_86602 = (Jmod((Jmod((num(add(day17_86597, Value(std::floor((num(hour_86596) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_86603 = Jmod((Jmod(num(hour_86596), 24.0) + 24.0), 24.0); Value sun_86604 = ({ const Value t221614 = get(o_86593, NM(222), SITE(140222)); !t221614.none() ? t221614 : Value((truthy(({ Value t221612; t221612 = ({ const Value t221613 = get(o_86593, NM(90), SITE(140228)); if (t221613.none()) goto L221611; get(t221613, NM(287), SITE(140229)); }); L221611: t221612; })) ? ({ Value t221610 = get(get(({ const Value t221608 = get(o_86593, NM(90), SITE(140223)); ({ const Value t221609[] = {hour_86596}; invoke(t221608, NM(287), SITE(140224), t221609, uint32_t(1)); }); }), NM(222), SITE(140225)), NM(290), SITE(140226)); (num(t221610) * G.DEG_3996); }) : (less(get(o_86593, NM(179), SITE(140227)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_86605 = (truthy(get(o_86593, NM(246), SITE(140230))) ? (hr_86603 < 12.5) : (hr_86603 < 12.8)); Value rain2_86606 = ({ const Value t221615[] = {((({ Value t221619 = get(a2_86595, NM(466), SITE(140234)); !equal(t221619, ({ 0.0; undefined; })); }) && !truthy(get(a2_86595, NM(427), SITE(140235)))) ? ({ const Value t221616 = get(a2_86595, NM(69), SITE(140231)); !t221616.none() ? t221616 : Value(0.0); }) : ({ const Value t221618 = ({ const Value t221617 = get(a2_86595, NM(69), SITE(140232)); !t221617.none() ? t221617 : get(o_86593, NM(69), SITE(140233)); }); !t221618.none() ? t221618 : Value(0.0); }))}; call(G.lim4_3994, undefined, t221615, uint32_t(1)); });
if (less(rain2_86606, Value(0.08), 1)) {
{
(void)({ const Value t221620 = get(self, NM(93), SITE(140236)); set(self, NM(3420), t221620, SITE(140237)); t221620; });
(void)({ const bool t221621 = true; set(self, NM(3421), Value(t221621), SITE(140238)); t221621; });
}
}
Value S37_86607 = self; Value dayly_86608 = ({ const Value t221622[] = {sun_86604, Value((-3.0)), Value(6.0)}; call(G.up4_3995, undefined, t221622, uint32_t(3)); }); Value E2_86609 = made(SHAPE(2084), {land_86594, region2_86599, tags_86601, Value(doy_86602), Value(hr_86603), sun_86604, Value((am_86605 ? 1.0 : 0.0)), Value((less(sun_86604, Value(38.0), 1) || (((hr_86603 > 11.0) && (hr_86603 < 15.5)) && less(sun_86604, Value(12.0), 1)))), h4_86600, ({ const Value t221624 = ({ const Value t221623 = get(a2_86595, NM(70), SITE(140239)); !t221623.none() ? t221623 : get(o_86593, NM(70), SITE(140240)); }); !t221624.none() ? t221624 : Value(15.0); }), (less(get(a2_86595, NM(856), SITE(140241)), Value(0.5), 1) ? Value(0.0) : rain2_86606), (less(get(a2_86595, NM(856), SITE(140242)), Value(0.5), 1) ? rain2_86606 : Value(0.0)), ({ const Value t221629 = ({ const Value t221627 = ({ const Value t221625 = get(self, NM(3421), SITE(140243)); !truthy(t221625) ? t221625 : Value(less(rain2_86606, Value(0.06), 0)); }); !truthy(t221627) ? t221627 : Value((({ Value t221626 = get(self, NM(93), SITE(140244)); (num(t221626) - num(get(self, NM(3420), SITE(140245)))); }) < 600.0)); }); !truthy(t221629) ? t221629 : Value((({ Value t221628 = get(self, NM(93), SITE(140246)); (num(t221628) - num(get(self, NM(3420), SITE(140247)))); }) > 4.0)); }), ({ const Value t221630[] = {({ const Value t221631 = get(a2_86595, NM(816), SITE(140248)); !t221631.none() ? t221631 : Value(0.0); })}; call(G.lim4_3994, undefined, t221630, uint32_t(1)); }), ({ const Value t221632 = get(a2_86595, NM(285), SITE(140249)); !t221632.none() ? t221632 : Value(3.0); }), ({ const Value t221633[] = {({ const Value t221634 = get(a2_86595, NM(1187), SITE(140250)); !t221634.none() ? t221634 : Value(0.0); })}; call(G.lim4_3994, undefined, t221633, uint32_t(1)); }), ({ const Value t221635[] = {({ const Value t221636 = get(a2_86595, NM(163), SITE(140251)); !t221636.none() ? t221636 : Value(0.0); })}; call(G.lim4_3994, undefined, t221635, uint32_t(1)); }), ({ const Value t221637 = get(a2_86595, NM(1154), SITE(140252)); !t221637.none() ? t221637 : Value(0.0); }), Value((!!truthy(get(a2_86595, NM(427), SITE(140253))) && !(equal(land_86594, TX(1553)) && !equal(({ Value t221639; t221639 = ({ const Value t221641 = ({ const Value t221640 = get(o_86593, NM(90), SITE(140254)); if (t221640.none()) goto L221638; get(t221640, NM(62), SITE(140255)); }); if (t221641.none()) goto L221638; const Value t221642 = get(t221641, NM(1753), SITE(140256)); if (t221642.none()) goto L221638; ({ const Value t221643[] = {get(o_86593, NM(90), SITE(140257)), get(self, NM(1680), SITE(140258))}; call(t221642, t221641, t221643, uint32_t(2)); }); }); L221638: t221639; }), TX(636))))), (equal(land_86594, TX(1553)) ? ({ const Value t221650 = ({ Value t221645; t221645 = ({ const Value t221647 = ({ const Value t221646 = get(o_86593, NM(90), SITE(140259)); if (t221646.none()) goto L221644; get(t221646, NM(62), SITE(140260)); }); if (t221647.none()) goto L221644; const Value t221648 = get(t221647, NM(1753), SITE(140261)); if (t221648.none()) goto L221644; ({ const Value t221649[] = {get(o_86593, NM(90), SITE(140262)), get(self, NM(1680), SITE(140263))}; call(t221648, t221647, t221649, uint32_t(2)); }); }); L221644: t221645; }); truthy(t221650) ? t221650 : TX(26); }) : TX(26)), dayly_86608, ({ const Value t221651[] = {Value((-num(sun_86604))), Value(5.0), Value(11.0)}; call(G.up4_3995, undefined, t221651, uint32_t(3)); }), Value((am_86605 ? 0.0 : ({ Value t221654 = ({ const Value t221652[] = {sun_86604, Value((-10.0)), Value((-3.0))}; call(G.up4_3995, undefined, t221652, uint32_t(3)); }); (num(t221654) * (1.0 - num(({ const Value t221653[] = {sun_86604, Value(5.0), Value(12.0)}; call(G.up4_3995, undefined, t221653, uint32_t(3)); })))); }))), Value((am_86605 ? ({ Value t221657 = ({ const Value t221655[] = {sun_86604, Value((-11.0)), Value((-4.0))}; call(G.up4_3995, undefined, t221655, uint32_t(3)); }); (num(t221657) * (1.0 - num(({ const Value t221656[] = {sun_86604, Value(8.0), Value(18.0)}; call(G.up4_3995, undefined, t221656, uint32_t(3)); })))); }) : 0.0)), ({ const Value t221661 = ({ const Value t221658[] = {({ const Value t221659 = global(NM(486), SITE(140264)); ({ const Value t221660[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221659, NM(487), SITE(140265), t221660, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140266)), t221658, uint32_t(1)); }); invoke(t221661, NM(3426), SITE(140267), nullptr, uint32_t(0)); }), Value(function(w15276, "sees", 2, {S37_86607}, 2)), Value(equal(({ const Value t221665 = ({ const Value t221662[] = {({ const Value t221663 = global(NM(486), SITE(140268)); ({ const Value t221664[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221663, NM(487), SITE(140269), t221664, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140270)), t221662, uint32_t(1)); }); invoke(t221665, NM(3426), SITE(140271), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t221666 = S37_86607; ({ const Value t221667[] = {TX(167), Value(900.0)}; invoke(t221666, NM(3427), SITE(140272), t221667, uint32_t(2)); }); }), Value(function(w15277, "at", 0, {tags_86601}, 2)), Value(function(w15279, "sun_", 2, {sun_86604}, 2)), Value(function(w15280, "year", 2, {Value(doy_86602)}, 2)), Value(function(w15281, "near", 1, {S37_86607}, 2)), Value(function(w15282, "wave", 1, {S37_86607}, 2))});
(void)({ const double t221675 = (truthy(({ const Value t221673 = E2_86609; ({ const Value t221674[] = {TX(13550), TX(1569)}; invoke(t221673, NM(6), SITE(140275), t221674, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t221672 = ({ const Value t221668 = E2_86609; ({ const Value t221669[] = {TX(177), TX(1573)}; invoke(t221668, NM(6), SITE(140273), t221669, uint32_t(2)); }); }); !truthy(t221672) ? t221672 : Value(!truthy(({ const Value t221670 = E2_86609; ({ const Value t221671[] = {TX(97)}; invoke(t221670, NM(6), SITE(140274), t221671, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_86609, NM(514), Value(t221675), SITE(140276)); t221675; });
(void)({ const bool t221676 = less(get(E2_86609, NM(816), SITE(140277)), Value(0.5), 1); set(E2_86609, NM(3428), Value(t221676), SITE(140278)); t221676; });
(void)({ const Value t221699 = (truthy(({ const Value t221697 = tags_86601; ({ const Value t221698[] = {TX(13551)}; invoke(t221697, NM(10), SITE(140287), t221698, uint32_t(1)); }); })) ? TX(13551) : (truthy(({ const Value t221695 = tags_86601; ({ const Value t221696[] = {TX(152)}; invoke(t221695, NM(10), SITE(140286), t221696, uint32_t(1)); }); })) ? TX(152) : (truthy(({ const Value t221693 = tags_86601; ({ const Value t221694[] = {TX(97)}; invoke(t221693, NM(10), SITE(140285), t221694, uint32_t(1)); }); })) ? TX(97) : (truthy(({ const bool t221692 = (equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12)))); t221692 ? Value(t221692) : ({ const Value t221690 = tags_86601; ({ const Value t221691[] = {TX(13486)}; invoke(t221690, NM(10), SITE(140284), t221691, uint32_t(1)); }); }); })) ? TX(13499) : (truthy(({ const Value t221688 = tags_86601; ({ const Value t221689[] = {TX(1617)}; invoke(t221688, NM(10), SITE(140283), t221689, uint32_t(1)); }); })) ? TX(1617) : (truthy(({ const Value t221687 = ({ const Value t221684 = ({ const Value t221681 = ({ const Value t221677 = tags_86601; ({ const Value t221678[] = {TX(1708)}; invoke(t221677, NM(10), SITE(140279), t221678, uint32_t(1)); }); }); !truthy(t221681) ? t221681 : Value(!truthy(({ const Value t221679 = tags_86601; ({ const Value t221680[] = {TX(191)}; invoke(t221679, NM(10), SITE(140280), t221680, uint32_t(1)); }); }))); }); truthy(t221684) ? t221684 : ({ const Value t221682 = tags_86601; ({ const Value t221683[] = {TX(7380)}; invoke(t221682, NM(10), SITE(140281), t221683, uint32_t(1)); }); }); }); truthy(t221687) ? t221687 : ({ const Value t221685 = tags_86601; ({ const Value t221686[] = {TX(1904)}; invoke(t221685, NM(10), SITE(140282), t221686, uint32_t(1)); }); }); })) ? TX(1708) : TX(191))))))); set(E2_86609, NM(3429), t221699, SITE(140288)); t221699; });
return E2_86609;
}
// do 134058
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(586), SITE(140850)))) {
return undefined;
}
(void)({ const Value t222281 = self; ({ const Value t222282[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t222281, NM(921), SITE(140851), t222282, uint32_t(3)); }); });
(void)({ const Value t222283 = self; ({ const Value t222284[] = {Value(1.5), Value(0.4)}; invoke(t222283, NM(1567), SITE(140852), t222284, uint32_t(2)); }); });
return undefined;
}
// fetch 134906
Value w15416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87137 = c[0]; 
Value b_87138 = ({ const Value t223632 = get(self, NM(2742), SITE(142134)); ({ const Value t223633[] = {id_87137}; invoke(t223632, NM(147), SITE(142135), t223633, uint32_t(1)); }); });
if (truthy(b_87138)) {
{
(void)({ const Value t223634 = get(self, NM(2742), SITE(142136)); ({ const Value t223635[] = {id_87137}; invoke(t223634, NM(471), SITE(142137), t223635, uint32_t(1)); }); });
(void)({ const Value t223636 = get(self, NM(2742), SITE(142138)); ({ const Value t223637[] = {id_87137, b_87138}; invoke(t223636, NM(150), SITE(142139), t223637, uint32_t(2)); }); });
return b_87138;
}
}
(void)(b_87138 = ({ const Value t223644 = ({ const Value t223642 = ({ const Value t223640 = ({ const Value t223638[] = {({ const Value t223639[] = {glue({TX(13604), id_87137, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(142141)), t223639, uint32_t(2)); })}; call(global(NM(1213), SITE(142140)), undefined, t223638, uint32_t(1)); }); ({ const Value t223641[] = {Value(function(w15417, "", 1, {}, 2))}; invoke(t223640, NM(1224), SITE(142142), t223641, uint32_t(1)); }); }); ({ const Value t223643[] = {Value(function(w15418, "", 0, {}, 2))}; invoke(t223642, NM(2311), SITE(142143), t223643, uint32_t(1)); }); }); ({ const Value t223645[] = {Value(function(w15419, "", 1, {id_87137, self}, 2))}; invoke(t223644, NM(1224), SITE(142144), t223645, uint32_t(1)); }); }));
(void)({ const Value t223646 = get(self, NM(2742), SITE(142145)); ({ const Value t223647[] = {id_87137, b_87138}; invoke(t223646, NM(150), SITE(142146), t223647, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(142147)), NM(148), SITE(142148)), Value(90.0), 1)) {
(void)({ const Value t223648 = get(self, NM(2742), SITE(142149)); ({ const Value t223649[] = {get(({ const Value t223651 = ({ const Value t223650 = get(self, NM(2742), SITE(142150)); invoke(t223650, NM(415), SITE(142151), nullptr, uint32_t(0)); }); invoke(t223651, NM(469), SITE(142152), nullptr, uint32_t(0)); }), NM(470), SITE(142153))}; invoke(t223648, NM(471), SITE(142154), t223649, uint32_t(1)); }); });
}
return b_87138;
}
// set 135516
Value w15470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224519 = c[0]; if (t224519.undef()) t224519 = Value(object()); const Value t224520 = t224519; needObject(t224520); Value level2_87409 = get(t224520, NM(395), SITE(142998)); Value volume_87410 = get(t224520, NM(2188), SITE(142999)); Value mic_87411 = get(t224520, NM(692), SITE(143000)); 
if (!looseEqual(level2_87409, null)) {
(void)({ const Value t224522 = ({ const Value t224521[] = {Value(num(level2_87409)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224521, uint32_t(3)); }); set(self, NM(395), t224522, SITE(143001)); t224522; });
}
if (!looseEqual(volume_87410, null)) {
(void)({ const Value t224524 = ({ const Value t224523[] = {Value(num(volume_87410)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224523, uint32_t(3)); }); set(self, NM(2188), t224524, SITE(143002)); t224524; });
}
if (!looseEqual(mic_87411, null)) {
(void)({ const Value t224526 = ({ const Value t224525[] = {Value(double(i32(num(mic_87411)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4029, undefined, t224525, uint32_t(3)); }); set(self, NM(692), t224526, SITE(143003)); t224526; });
}
(void)({ const Value t224527 = self; invoke(t224527, NM(335), SITE(143004), nullptr, uint32_t(0)); });
return undefined;
}
// function 135783
Value w15510(const Call& c) { (void)c;     Value a2_87547 = c[0]; Value b_87548 = c[1]; 
return (({ Value t224878 = get(b_87548, NM(1010), SITE(143327)); less(t224878, get(a2_87547, NM(1010), SITE(143328)), 0); }) ? b_87548 : a2_87547);
}
// function 135837
Value w15531(const Call& c) { (void)c;     Value c2_87591 = c[0]; 
return (equal(Value(kindOf(c2_87591)), TX(1581)) ? c2_87591 : get(c2_87591, NM(1), SITE(143437)));
}
// function 136215
Value w15576(const Call& c) { (void)c;     Value v_87744 = c[0]; 
return Value(!equal(v_87744, ({ 0.0; undefined; })));
}
// screen 136521
Value w15588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87864 = c[0]; Value t_87865 = c[1]; Value X02_87866 = c[2]; Value Y02_87867 = c[3]; Value w_87868 = c[4]; Value h4_87869 = c[5]; 
(void)({ const Value t225869 = TX(13641); set(x_87864, NM(49), t225869, SITE(144185)); t225869; });
(void)({ const Value t225870 = G.INK8_4047; set(x_87864, NM(131), t225870, SITE(144186)); t225870; });
(void)({ const double t225871 = 2.0; set(x_87864, NM(135), Value(t225871), SITE(144187)); t225871; });
(void)({ const Value t225872 = x_87864; invoke(t225872, NM(132), SITE(144188), nullptr, uint32_t(0)); });
(void)({ const Value t225873 = x_87864; ({ const Value t225874[] = {X02_87866, Y02_87867, w_87868, h4_87869}; invoke(t225873, NM(227), SITE(144189), t225874, uint32_t(4)); }); });
(void)({ const Value t225875 = x_87864; invoke(t225875, NM(134), SITE(144190), nullptr, uint32_t(0)); });
(void)({ const Value t225876 = x_87864; invoke(t225876, NM(136), SITE(144191), nullptr, uint32_t(0)); });
(void)({ const Value t225877 = TX(13646); set(x_87864, NM(131), t225877, SITE(144192)); t225877; });
(void)({ const double t225878 = 0.8; set(x_87864, NM(135), Value(t225878), SITE(144193)); t225878; });
(void)({ const Value t225879 = x_87864; ({ const Value t225880[] = {add(X02_87866, Value(1.5)), add(Y02_87867, Value(1.5)), Value((num(w_87868) - 3.0)), Value((num(h4_87869) - 3.0))}; invoke(t225879, NM(332), SITE(144194), t225880, uint32_t(4)); }); });
if (!truthy(get(self, NM(1965), SITE(144195)))) {
return undefined;
}
Value a2_87870 = ({ const Value t225881 = G.U_107; ({ const Value t225882[] = {TX(4351), element(get(self, NM(38), SITE(144196)), 0.0)}; invoke(t225881, NM(266), SITE(144197), t225882, uint32_t(2)); }); }); Value b_87871 = ({ const Value t225883 = G.U_107; ({ const Value t225884[] = {TX(4212), element(get(self, NM(38), SITE(144198)), 1.0)}; invoke(t225883, NM(266), SITE(144199), t225884, uint32_t(2)); }); }); double one7_87872 = Jmax(num(a2_87870), num(b_87871)); Value tops2_87873 = (((one7_87872 / Jmin(num(a2_87870), num(b_87871))) < 2.2) ? listed({Value(one7_87872), Value(one7_87872)}) : listed({a2_87870, b_87871})); double max13_87874 = ({ Value t225888 = ({ const Value t225885 = get(get(self, NM(1965), SITE(144200)), NM(28), SITE(144201)); ({ const Value t225886[] = {Value((-1.0))}; invoke(t225885, NM(6), SITE(144202), t225886, uint32_t(1)); }); }); Jmax(num(t225888), num(({ const Value t225887 = get(get(self, NM(898), SITE(144203)), NM(1749), SITE(144204)); truthy(t225887) ? t225887 : Value(0.0); }))); }); double axis_87875 = (less(h4_87869, Value(56.0), 1) ? 13.0 : 3.0); Value x02_87876 = add(X02_87866, Value(6.0)); double y12_87877 = (num(add(Y02_87867, h4_87869)) - axis_87875); double H5_87878 = ((num(h4_87869) - (less(h4_87869, Value(56.0), 1) ? 29.0 : 23.0)) - axis_87875); Value P14_87879 = Value(function(w15589, "P14", 3, {x02_87876, w_87868, Value(max13_87874), Value(y12_87877), Value(H5_87878), tops2_87873}, 2));
double step3_87881 = ((max13_87874 > 9000.0) ? 3000.0 : ((max13_87874 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t225889 = TX(34); set(x_87864, NM(52), t225889, SITE(144205)); t225889; });
(void)({ const Value t225891 = ({ const Value t225890[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225890, uint32_t(2)); }); set(x_87864, NM(48), t225891, SITE(144206)); t225891; });
{ double r_87894 = step3_87881;
for (; (r_87894 < (max13_87874 * 0.97)); (void)(r_87894 = (r_87894 + step3_87881))) {
{
Value q2_87895 = element(({ const Value t225893[] = {Value(r_87894), Value(0.0), Value(0.0)}; call(P14_87879, undefined, t225893, uint32_t(3)); }), 0.0);
(void)({ const Value t225894 = TX(13647); set(x_87864, NM(49), t225894, SITE(144207)); t225894; });
(void)({ const Value t225895 = x_87864; ({ const Value t225896[] = {q2_87895, Value((y12_87877 - H5_87878)), Value(1.0), Value(H5_87878)}; invoke(t225895, NM(235), SITE(144208), t225896, uint32_t(4)); }); });
if ((axis_87875 > 5.0)) {
{
(void)({ const Value t225897 = get(G.C_113, NM(210), SITE(144209)); set(x_87864, NM(49), t225897, SITE(144210)); t225897; });
(void)({ const Value t225898 = x_87864; ({ const Value t225899[] = {add(Value((r_87894 / 1000.0)), TX(4737)), q2_87895, Value((y12_87877 + 9.0))}; invoke(t225898, NM(53), SITE(144211), t225899, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t225900 = TX(13648); set(x_87864, NM(49), t225900, SITE(144212)); t225900; });
(void)({ const Value t225901 = x_87864; ({ const Value t225902[] = {x02_87876, Value(y12_87877), Value((num(w_87868) - 12.0)), Value(1.0)}; invoke(t225901, NM(235), SITE(144213), t225902, uint32_t(4)); }); });
Value now3_87884 = f15592(get(self, NM(2054), SITE(144214))); Value was_87885 = (truthy(lengthOf(get(self, NM(1276), SITE(144216)), SITE(144217))) ? f15592(get(self, NM(1276), SITE(144215))) : Value(array()));
for (Walk t225903(listed({Value(1.0), Value(0.0)})); t225903.next();) { Value n3_87908 = t225903.now();
{
(void)f15591(({ const Value t225906 = ({ const Value t225904 = get(get(self, NM(1965), SITE(144218)), NM(28), SITE(144219)); ({ const Value t225905[] = {Value(function(w15595, "", 2, {self}, 2))}; invoke(t225904, NM(41), SITE(144220), t225905, uint32_t(1)); }); }); ({ const Value t225907[] = {Value(function(w15596, "", 1, {}, 2))}; invoke(t225906, NM(4), SITE(144221), t225907, uint32_t(1)); }); }), n3_87908, TX(13649), 1.0, x_87864, P14_87879);
if (truthy(lengthOf(was_87885, SITE(144222)))) {
(void)f15591(was_87885, n3_87908, (truthy(n3_87908) ? TX(13650) : TX(13651)), 1.0, x_87864, P14_87879);
}
(void)f15591(now3_87884, n3_87908, (truthy(n3_87908) ? get(G.C_113, NM(867), SITE(144223)) : get(G.C_113, NM(1469), SITE(144224))), 1.8, x_87864, P14_87879);
}
}
Value live3_87886 = ({ const Value t225908 = get(self, NM(1690), SITE(144225)); truthy(t225908) ? t225908 : Value(less(lengthOf(now3_87884, SITE(144226)), Value(4.0), 0)); }); Value best2_87887 = ({ const Value t225909 = listed({Value(0.0), Value(1.0)}); ({ const Value t225910[] = {Value(function(w15597, "", 1, {now3_87884}, 2))}; invoke(t225909, NM(41), SITE(144227), t225910, uint32_t(1)); }); }); Value say5_87888 = Value(function(w15599, "say5", 2, {live3_87886, t_87865, tops2_87873, best2_87887, x_87864, Y02_87867, self}, 2));
(void)({ const Value t225911[] = {Value(1.0), add(({ const Value t225912[] = {Value(0.0), add(X02_87866, Value(7.0))}; call(say5_87888, undefined, t225912, uint32_t(2)); }), Value(7.0))}; call(say5_87888, undefined, t225911, uint32_t(2)); });
(void)({ const Value t225913 = TX(32); set(x_87864, NM(52), t225913, SITE(144228)); t225913; });
(void)({ const Value t225914 = get(G.C_113, NM(210), SITE(144229)); set(x_87864, NM(49), t225914, SITE(144230)); t225914; });
(void)({ const Value t225916 = ({ const Value t225915[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225915, uint32_t(2)); }); set(x_87864, NM(48), t225916, SITE(144231)); t225916; });
(void)({ const Value t225917 = x_87864; ({ const Value t225918[] = {(!truthy(live3_87886) ? TX(13652) : (equal(get(get(self, NM(2108), SITE(144234)), NM(9), SITE(144235)), TX(7982)) ? TX(26) : (less(get(t_87865, NM(57), SITE(144233)), Value(0.0), 1) ? glue({TX(13653), get(t_87865, NM(57), SITE(144232))}) : TX(13476)))), Value((num(add(X02_87866, w_87868)) - 7.0)), add(Y02_87867, Value(15.0))}; invoke(t225917, NM(53), SITE(144236), t225918, uint32_t(3)); }); });
if (!truthy(live3_87886)) {
for (Walk t225919(listed({Value(1.0), Value(0.0)})); t225919.next();) { Value n3_87922 = t225919.now();
{
Value p_87923 = ({ Arr* t225920 = array(2); spread(t225920, element(best2_87887, n3_87922)); t225920->push(n3_87922); const Value t225920r = call(P14_87879, undefined, t225920->a, uint32_t(t225920->n)); keep(t225920); t225920r; });
(void)({ const Value t225921 = get(G.C_113, NM(60), SITE(144237)); set(x_87864, NM(49), t225921, SITE(144238)); t225921; });
(void)({ const Value t225922 = x_87864; invoke(t225922, NM(132), SITE(144239), nullptr, uint32_t(0)); });
(void)({ const Value t225923 = x_87864; ({ Arr* t225924 = array(4); spread(t225924, p_87923); t225924->push(Value(2.1)); t225924->push(Value(0.0)); t225924->push(Value(G.TAU63_4045)); const Value t225924r = invoke(t225923, NM(146), SITE(144240), t225924->a, uint32_t(t225924->n)); keep(t225924); t225924r; }); });
(void)({ const Value t225925 = x_87864; invoke(t225925, NM(134), SITE(144241), nullptr, uint32_t(0)); });
if ((H5_87878 > 26.0)) {
{
(void)({ const Value t225927 = ({ const Value t225926[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225926, uint32_t(2)); }); set(x_87864, NM(48), t225927, SITE(144242)); t225927; });
(void)({ const Value t225928 = TX(34); set(x_87864, NM(52), t225928, SITE(144243)); t225928; });
(void)({ const Value t225929 = x_87864; ({ const Value t225930[] = {Value(toStr(element(element(best2_87887, n3_87922), 0.0))), Value(({ Value t225931 = element(p_87923, 0.0); Jmin(num(t225931), (num(add(X02_87866, w_87868)) - 16.0)); })), ({ Value t225936 = element(p_87923, 1.0); add(t225936, Value(((({ Value t225933 = element(p_87923, 1.0); less(t225933, element(({ Arr* t225932 = array(2); spread(t225932, element(best2_87887, (1.0 - num(n3_87922)))); t225932->push(Value((1.0 - num(n3_87922)))); const Value t225932r = call(P14_87879, undefined, t225932->a, uint32_t(t225932->n)); keep(t225932); t225932r; }), 1.0), 1); }) || (!truthy(n3_87922) && ({ Value t225935 = element(p_87923, 1.0); equal(t225935, element(({ Arr* t225934 = array(2); spread(t225934, element(best2_87887, 1.0)); t225934->push(Value(1.0)); const Value t225934r = call(P14_87879, undefined, t225934->a, uint32_t(t225934->n)); keep(t225934); t225934r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t225929, NM(53), SITE(144244), t225930, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_87865, NM(28), SITE(144245)), Value(200.0), 1) && less(get(t_87865, NM(1741), SITE(144246)), Value(0.0), 1))) {
{
(void)({ const Value t225937 = get(G.C_113, NM(60), SITE(144247)); set(x_87864, NM(49), t225937, SITE(144248)); t225937; });
for (Walk t225938(listed({Value(1.0), Value(0.0)})); t225938.next();) { Value n3_87924 = t225938.now();
{
(void)({ const Value t225939 = x_87864; invoke(t225939, NM(132), SITE(144249), nullptr, uint32_t(0)); });
(void)({ const Value t225940 = x_87864; ({ Arr* t225941 = array(4); spread(t225941, ({ const Value t225942[] = {get(t_87865, NM(28), SITE(144250)), (truthy(n3_87924) ? get(t_87865, NM(29), SITE(144251)) : get(t_87865, NM(1741), SITE(144252))), n3_87924}; call(P14_87879, undefined, t225942, uint32_t(3)); })); t225941->push(Value(2.0)); t225941->push(Value(0.0)); t225941->push(Value(G.TAU63_4045)); const Value t225941r = invoke(t225940, NM(146), SITE(144253), t225941->a, uint32_t(t225941->n)); keep(t225941); t225941r; }); });
(void)({ const Value t225943 = x_87864; invoke(t225943, NM(134), SITE(144254), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t225944 = TX(35); set(x_87864, NM(52), t225944, SITE(144255)); t225944; });
return undefined;
}
// hand5 136955
Value f15615(double u_88071, double l_88072, double w_88073, Value c2_88074, Value x_88063, Value a2_88064, Value b_88065, Value r_88066) { Globals& G = *now_; if (missing(c2_88074)) c2_88074 = G.INK8_4047; 
(void)({ const Value t226445 = c2_88074; set(x_88063, NM(131), t226445, SITE(144632)); t226445; });
(void)({ const double t226446 = w_88073; set(x_88063, NM(135), Value(t226446), SITE(144633)); t226446; });
(void)({ const Value t226447 = x_88063; invoke(t226447, NM(132), SITE(144634), nullptr, uint32_t(0)); });
(void)({ const Value t226448 = x_88063; ({ const Value t226449[] = {a2_88064, b_88065}; invoke(t226448, NM(139), SITE(144635), t226449, uint32_t(2)); }); });
(void)({ const Value t226450 = x_88063; ({ const Value t226451[] = {add(a2_88064, Value(((std::sin((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066)))), Value((num(b_88065) - ((std::cos((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066))))}; invoke(t226450, NM(138), SITE(144636), t226451, uint32_t(2)); }); });
(void)({ const Value t226452 = x_88063; invoke(t226452, NM(136), SITE(144637), nullptr, uint32_t(0)); });
return undefined;
}
// news 137934
Value w15693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t227764 = ({ Value t227763 = get(get(self, NM(150), SITE(145956)), NM(383), SITE(145957)); equal(t227763, Value(G.LIVE2_1261)); }); !t227764 ? Value(t227764) : get(self, NM(2107), SITE(145958)); }))) {
{
Value w_88522 = get(self, NM(2107), SITE(145959));
(void)({ Value t227765 = get(w_88522, NM(897), SITE(145960)); f1813(t227765, Value(function(w15694, "", 1, {w_88522}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 138720
Value w15795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_88851 = c[0]; Value i_88852 = c[1]; 
if (truthy(({ const Value t228932 = get(b_88851, NM(3546), SITE(147395)); truthy(t228932) ? t228932 : Value(({ Value t228931 = get(b_88851, NM(470), SITE(147396)); less(t228931, Value(G.ON_4112), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(799), SITE(147397)), NM(169), SITE(147398)), i_88852))) {
(void)({ Value t228933 = hit2_88849->v; if (!truthy(t228933)) { t228933 = add(TX(555), i_88852); hit2_88849->v = t228933; } t228933; });
}
}
} else {
(void)({ const bool t228934 = false; put(get(get(self, NM(799), SITE(147399)), NM(169), SITE(147400)), i_88852, Value(t228934)); t228934; });
}
return undefined;
}
// function 139667
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value i_88992 = c.fn->held_()[0];  Value f3_88993 = c[0]; 
return Value((((!equal(f3_88993, TX(2978)) && !truthy(({ const Value t229228 = ({ const Value t229227 = get(element(G.FAULTS_4159, f3_88993), NM(917), SITE(147617)); truthy(t229227) ? t229227 : Value(array()); }); ({ const Value t229229[] = {({ const Value t229230[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229230, uint32_t(2)); })}; invoke(t229228, NM(241), SITE(147618), t229229, uint32_t(1)); }); }))) && !truthy(({ const Value t229234 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147619)); !truthy(t229234) ? t229234 : Value(!truthy(({ const Value t229231 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147620)); ({ const Value t229232[] = {({ const Value t229233[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229233, uint32_t(2)); })}; invoke(t229231, NM(241), SITE(147621), t229232, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4159, f3_88993), NM(1693), SITE(147622)), TX(2572)) && !truthy(get(element(G.CARS3_4143, i_88992), NM(1807), SITE(147623))))));
}
// SATURDAY 139697
Value w15855(const Call& c) { (void)c;     Value w_88996 = c[0]; 
return ((Jmod(num(w_88996), 2.0) == 0.0) ? ((equal(w_88996, Value(8.0)) || equal(w_88996, Value(16.0))) ? listed({TX(511), TX(3002)}) : listed({TX(511)})) : ({ const Value t229235 = element(made(SHAPE(2222), {listed({TX(2925)}), listed({TX(2796)}), listed({TX(2925), TX(2278)}), listed({TX(2925), TX(2796)}), listed({TX(2925)}), listed({TX(2934), TX(2796)}), listed({TX(2925)}), listed({TX(2925), TX(2796), TX(2278)}), listed({TX(2925), TX(3027)}), listed({TX(3009), TX(2934)})}), w_88996); truthy(t229235) ? t229235 : listed({TX(2925)}); }));
}
// person5 139921
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89086 = c[0]; Value id_89087 = c[1]; 
return ({ const Value t229386 = ({ const Value t229380 = element(G.RIVALS_4186, id_89087); truthy(t229380) ? t229380 : ({ Value t229377; t229377 = ({ const Value t229379 = ({ const Value t229378 = get(s2_89086, NM(1899), SITE(147750)); if (t229378.none()) goto L229376; get(t229378, NM(1370), SITE(147751)); }); if (t229379.none()) goto L229376; element(t229379, id_89087); }); L229376: t229377; }); }); truthy(t229386) ? t229386 : ({ const Value t229384 = ({ const Value t229383 = ({ const Value t229381 = global(NM(2), SITE(147752)); ({ const Value t229382[] = {get(s2_89086, NM(1835), SITE(147753))}; invoke(t229381, NM(1114), SITE(147754), t229382, uint32_t(1)); }); }); invoke(t229383, NM(605), SITE(147755), nullptr, uint32_t(0)); }); ({ const Value t229385[] = {Value(function(w15903, "", 1, {id_89087}, 2))}; invoke(t229384, NM(326), SITE(147756), t229385, uint32_t(1)); }); }); });
}
// function 139984
Value w15920(const Call& c) { (void)c;   const Value car3_89119 = c.fn->held_()[0];  Value l_89120 = c[0]; 
return Value(({ Value t229446 = ({ const Value t229445 = get(car3_89119, NM(1863), SITE(147786)); truthy(t229445) ? t229445 : Value(0.0); }); less(t229446, get(l_89120, NM(6), SITE(147787)), 3); }));
}
// few 140314
Value w15950(const Call& c) { (void)c;     Value s2_89171 = c[0]; Value t229568 = c[1]; if (t229568.undef()) t229568 = Value(4.0); Value n3_89172 = t229568; 
return made(SHAPE(2233), {TX(2937), n3_89172, glue({TX(13816), n3_89172, TX(13817)})});
}
// ok 140379
Value w15973(const Call& c) { (void)c;     Value s2_89199 = c[0]; 
return Value((less(get(s2_89199, NM(18), SITE(147911)), Value(15.0), 1) && (Jmod(num(get(s2_89199, NM(1789), SITE(147912))), 2.0) == 0.0)));
}
// title 140390
Value w16003(const Call& c) { (void)c;      
return TX(13854);
}
// stop 140505
Value w16038(const Call& c) { (void)c;     Value why_89241 = c[0]; 
throw Thrown{({ const Value t229677[] = {why_89241}; construct(global(NM(1457), SITE(147977)), t229677, uint32_t(1)); })};
}
// fits 141284
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value i_89516 = c[0]; 
return Value(equal(get(element(G.CARS3_4143, i_89516), NM(9), SITE(148833)), TX(2311)));
}
// function 142409
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     const Value t231579 = listOf(c[0]); Value k_89740 = element(t231579, 0.0); Value v_89741 = element(t231579, 1.0); 
return listed({({ const Value t231580[] = {k_89740}; call(G.cap2_4196, undefined, t231580, uint32_t(1)); }), ({ const Value t231581[] = {v_89741}; call(G.plus_4201, undefined, t231581, uint32_t(1)); })});
}
// function 142414
Value w16250(const Call& c) { (void)c;     Value x_89760 = c[0]; Value y_89761 = c[1]; 
return Value(({ double t231631 = f4383(y_89761); (t231631 - f4383(x_89760)); }));
}
// garage 142416
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89764 = c[0]; Value id_89765 = c[1]; 
Value g_89766 = Value(array());
if ((looseEqual(id_89765, null) || !truthy(({ const Value t231633[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231633, uint32_t(2)); })))) {
{
for (Walk t231634(get(s2_89764, NM(1363), SITE(149699))); t231634.next();) { Value c3_89774 = t231634.now();
(void)({ const Value t231635 = g_89766; ({ const Value t231636[] = {made(SHAPE(2285), {TX(2311), get(c3_89774, NM(78), SITE(149700)), c3_89774, ({ const Value t231637[] = {get(c3_89774, NM(78), SITE(149701))}; call(G.ours2_4152, undefined, t231637, uint32_t(1)); }), ({ const Value t231638[] = {c3_89774}; call(G.coatOf_4212, undefined, t231638, uint32_t(1)); }), (({ Value t231643 = get(c3_89774, NM(892), SITE(149712)); less(t231643, ({ const Value t231642[] = {s2_89764}; call(G.stamp2_4225, undefined, t231642, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t231640 = ({ const Value t231639 = get(c3_89774, NM(2042), SITE(149702)); !truthy(t231639) ? t231639 : Value(!truthy(get(c3_89774, NM(1423), SITE(149703)))); }); !truthy(t231640) ? t231640 : Value(!truthy(get(c3_89774, NM(1463), SITE(149704)))); })) ? TX(14316) : TX(3348)) : (truthy(get(c3_89774, NM(1804), SITE(149711))) ? TX(3349) : (truthy(get(c3_89774, NM(1818), SITE(149710))) ? ((less(get(c3_89774, NM(1780), SITE(149705)), Value(0.0), 1) && less(get(c3_89774, NM(1800), SITE(149706)), Value(0.0), 1)) ? TX(14317) : TX(14318)) : glue({get(({ Value t231641 = G.CARS3_4143; element(t231641, get(c3_89774, NM(78), SITE(149707))); }), NM(368), SITE(149708)), TX(2582), get(c3_89774, NM(1423), SITE(149709)), TX(14319)})))), listed({({ const Value t231644[] = {TX(14320), (equal(({ Value t231646; t231646 = ({ const Value t231647 = get(c3_89774, NM(1804), SITE(149715)); if (t231647.none()) goto L231645; get(t231647, NM(140), SITE(149716)); }); L231645: t231646; }), TX(2562)) ? listed({TX(1091), Value(toStr(get(c3_89774, NM(1), SITE(149713))))}) : listed({TX(178), get(c3_89774, NM(1), SITE(149714))}))}; call(G.go_4342, undefined, t231644, uint32_t(2)); })})})}; invoke(t231635, NM(5), SITE(149717), t231636, uint32_t(1)); }); });
}
(void)({ const Value t231648 = g_89766; ({ const Value t231649[] = {made(SHAPE(2286), {Value(1.0), TX(14321), ({ const Value t231658 = ({ const Value t231656 = ({ const Value t231654 = ({ const Value t231652 = ({ const Value t231650 = global(NM(2), SITE(149718)); ({ const Value t231651[] = {G.GEAR_4227}; invoke(t231650, NM(415), SITE(149719), t231651, uint32_t(1)); }); }); ({ const Value t231653[] = {Value(function(w16254, "", 1, {s2_89764}, 2))}; invoke(t231652, NM(4), SITE(149720), t231653, uint32_t(1)); }); }); ({ const Value t231655[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231654, NM(41), SITE(149721), t231655, uint32_t(1)); }); }); ({ const Value t231657[] = {TX(2677)}; invoke(t231656, NM(42), SITE(149722), t231657, uint32_t(1)); }); }); truthy(t231658) ? t231658 : TX(14322); }), ({ const Value t231663 = ({ const Value t231661 = ({ const Value t231659 = global(NM(2), SITE(149723)); ({ const Value t231660[] = {G.GEAR_4227}; invoke(t231659, NM(415), SITE(149724), t231660, uint32_t(1)); }); }); ({ const Value t231662[] = {Value(function(w16256, "", 1, {s2_89764}, 2))}; invoke(t231661, NM(4), SITE(149725), t231662, uint32_t(1)); }); }); ({ const Value t231664[] = {Value(function(w16257, "", 1, {}, 2))}; invoke(t231663, NM(41), SITE(149726), t231664, uint32_t(1)); }); })})}; invoke(t231648, NM(5), SITE(149727), t231649, uint32_t(1)); }); });
(void)({ const Value t231665 = g_89766; ({ Arr* t231666 = array(1); spread(t231666, ({ const Value t231667 = G.W5_4348; ({ const Value t231668[] = {s2_89764}; invoke(t231667, NM(836), SITE(149728), t231668, uint32_t(1)); }); })); const Value t231666r = invoke(t231665, NM(5), SITE(149729), t231666->a, uint32_t(t231666->n)); keep(t231666); t231666r; }); });
if (!truthy(lengthOf(get(s2_89764, NM(1363), SITE(149730)), SITE(149731)))) {
(void)({ const Value t231669 = g_89766; ({ const Value t231670[] = {made(SHAPE(634), {TX(14323), TX(14324), listed({({ const Value t231671[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231671, uint32_t(2)); })})})}; invoke(t231669, NM(942), SITE(149732), t231670, uint32_t(1)); }); });
}
return made(SHAPE(2287), {TX(178), TX(14325), g_89766, G.SCREENS_4344});
}
}
if (truthy(get(({ const Value t231672[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231672, uint32_t(2)); }), NM(1818), SITE(149733)))) {
return ({ const Value t231673 = G.W5_4348; ({ const Value t231674[] = {s2_89764, ({ const Value t231675[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231675, uint32_t(2)); })}; invoke(t231673, NM(1794), SITE(149734), t231674, uint32_t(2)); }); });
}
if (equal(({ Value t231677; t231677 = ({ const Value t231679 = get(({ const Value t231678[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231678, uint32_t(2)); }), NM(1804), SITE(149735)); if (t231679.none()) goto L231676; get(t231679, NM(140), SITE(149736)); }); L231676: t231677; }), TX(2562))) {
return ({ const Value t231680 = G.W5_4348; ({ const Value t231681[] = {s2_89764, Value(toStr(id_89765))}; invoke(t231680, NM(1793), SITE(149737), t231681, uint32_t(2)); }); });
}
Value c2_89767 = ({ const Value t231682[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231682, uint32_t(2)); }); Value k_89768 = ({ Value t231683 = G.CARS3_4143; element(t231683, get(c2_89767, NM(78), SITE(149738))); }); Value heard_89769 = ({ const Value t231684 = get(c2_89767, NM(1801), SITE(149739)); ({ const Value t231685[] = {Value(function(w16258, "", 1, {}, 2))}; invoke(t231684, NM(4), SITE(149740), t231685, uint32_t(1)); }); }); bool away3_89770 = ({ Value t231687 = get(c2_89767, NM(892), SITE(149741)); less(t231687, ({ const Value t231686[] = {s2_89764}; call(G.stamp2_4225, undefined, t231686, uint32_t(1)); }), 1); }); Value jobs_89771 = ({ const Value t231693 = ({ Arr* t231688 = array(8); spread(t231688, ({ const Value t231691 = ({ const Value t231689 = heard_89769; ({ const Value t231690[] = {Value(function(w16259, "", 1, {}, 2))}; invoke(t231689, NM(4), SITE(149742), t231690, uint32_t(1)); }); }); ({ const Value t231692[] = {Value(function(w16260, "", 1, {}, 2))}; invoke(t231691, NM(41), SITE(149743), t231692, uint32_t(1)); }); })); t231688->push(TX(2964)); t231688->push(TX(2955)); t231688->push(TX(2954)); t231688->push(TX(235)); t231688->push(TX(2548)); spread(t231688, (truthy(get(k_89768, NM(1807), SITE(149744))) ? listed({TX(2546)}) : Value(array()))); spread(t231688, (less(get(c2_89767, NM(31), SITE(149745)), Value(80.0), 0) ? listed({TX(1430)}) : Value(array()))); Value{t231688}; }); ({ const Value t231694[] = {Value(function(w16261, "", 1, {c2_89767, k_89768}, 2))}; invoke(t231693, NM(4), SITE(149746), t231694, uint32_t(1)); }); });
(void)({ const Value t231695 = g_89766; ({ const Value t231696[] = {made(SHAPE(634), {TX(14273), (truthy(lengthOf(heard_89769, SITE(149750))) ? ({ const Value t231699 = ({ const Value t231697 = heard_89769; ({ const Value t231698[] = {Value(function(w16262, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231697, NM(41), SITE(149747), t231698, uint32_t(1)); }); }); ({ const Value t231700[] = {TX(183)}; invoke(t231699, NM(42), SITE(149748), t231700, uint32_t(1)); }); }) : (truthy(get(c2_89767, NM(1813), SITE(149749))) ? TX(14326) : TX(14327))), listed({({ const Value t231701[] = {TX(14328), listed({TX(1278), get(c2_89767, NM(1), SITE(149751))}), made(SHAPE(640), {Value(1.0), (less(({ const Value t231702 = get(c2_89767, NM(1863), SITE(149752)); truthy(t231702) ? t231702 : Value(0.0); }), Value(70.0), 3) ? TX(14329) : TX(14330)), (truthy(({ const bool t231703 = away3_89770; t231703 ? Value(t231703) : get(c2_89767, NM(1804), SITE(149753)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231701, uint32_t(3)); }), ({ const Value t231704[] = {TX(14331), listed({TX(2249), get(c2_89767, NM(1), SITE(149754)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14332), (truthy(({ const bool t231705 = away3_89770; t231705 ? Value(t231705) : get(c2_89767, NM(1804), SITE(149755)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231704, uint32_t(3)); }), ({ const Value t231706[] = {TX(14333), listed({TX(2249), get(c2_89767, NM(1), SITE(149756)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(({ const bool t231707 = away3_89770; t231707 ? Value(t231707) : get(c2_89767, NM(1804), SITE(149757)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231706, uint32_t(3)); }), ({ const Value t231708[] = {TX(2725), listed({TX(2553), get(c2_89767, NM(1), SITE(149758))}), made(SHAPE(642), {Value(200.0), Value(1.0), TX(14335), (truthy(({ const Value t231709[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231709, uint32_t(2)); })) ? TX(26) : TX(2862))})}; call(G.ch_4341, undefined, t231708, uint32_t(3)); })})})}; invoke(t231695, NM(5), SITE(149759), t231696, uint32_t(1)); }); });
if (truthy(({ const Value t231712 = ({ const Value t231710[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231710, uint32_t(2)); }); !truthy(t231712) ? t231712 : ({ const Value t231711[] = {get(c2_89767, NM(78), SITE(149760))}; call(G.roadable_4209, undefined, t231711, uint32_t(1)); }); }))) {
(void)({ const Value t231713 = g_89766; ({ const Value t231714[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(2723), listed({TX(2607), get(c2_89767, NM(1), SITE(149761))}), (less(get(c2_89767, NM(1463), SITE(149762)), Value(800.0), 0) ? TX(14336) : TX(14337))})})})}; invoke(t231713, NM(5), SITE(149763), t231714, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1804), SITE(149764)))) {
(void)({ const Value t231715 = g_89766; ({ const Value t231716[] = {made(SHAPE(634), {TX(2694), glue({({ const Value t231722 = ({ Value t231718; t231718 = ({ const Value t231720 = ({ Value t231719 = G.JOBS_4283; element(t231719, get(get(c2_89767, NM(1804), SITE(149765)), NM(140), SITE(149766))); }); if (t231720.none()) goto L231717; get(t231720, NM(18), SITE(149767)); }); L231717: t231718; }); truthy(t231722) ? t231722 : get(({ Value t231721 = G.FAULTS_4159; element(t231721, get(get(c2_89767, NM(1804), SITE(149768)), NM(140), SITE(149769))); }), NM(18), SITE(149770)); }), TX(2582), get(get(c2_89767, NM(1804), SITE(149771)), NM(37), SITE(149772)), TX(2772), (less(get(get(c2_89767, NM(1804), SITE(149773)), NM(37), SITE(149774)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), listed({({ const Value t231723[] = {TX(2685), listed({TX(2686), get(c2_89767, NM(1), SITE(149775))}), made(SHAPE(2289), {Value(1.0)})}; call(G.ch_4341, undefined, t231723, uint32_t(3)); })})})}; invoke(t231715, NM(5), SITE(149776), t231716, uint32_t(1)); }); });
}
(void)({ const Value t231724 = g_89766; ({ Arr* t231725 = array(1); spread(t231725, ({ const Value t231726 = G.W5_4348; ({ const Value t231727[] = {s2_89764, c2_89767}; invoke(t231726, NM(826), SITE(149777), t231727, uint32_t(2)); }); })); const Value t231725r = invoke(t231724, NM(5), SITE(149778), t231725->a, uint32_t(t231725->n)); keep(t231725); t231725r; }); });
for (Walk t231728(jobs_89771); t231728.next();) { Value j_89784 = t231728.now();
{
Value w_89785 = ({ const Value t231733 = ({ const Value t231731 = ({ const Value t231729 = global(NM(2), SITE(149779)); ({ const Value t231730[] = {G.HANDS_4167}; invoke(t231729, NM(415), SITE(149780), t231730, uint32_t(1)); }); }); ({ const Value t231732[] = {Value(function(w16263, "", 1, {s2_89764, c2_89767, j_89784}, 2))}; invoke(t231731, NM(41), SITE(149781), t231732, uint32_t(1)); }); }); ({ const Value t231734[] = {Value(function(w16264, "", 1, {}, 2))}; invoke(t231733, NM(4), SITE(149782), t231734, uint32_t(1)); }); });
(void)({ const Value t231735 = g_89766; ({ const Value t231736[] = {made(SHAPE(2290), {Value(1.0), glue({TX(14338), ({ const Value t231737[] = {({ const Value t231738 = global(NM(39), SITE(149783)); ({ Arr* t231739 = array(1); spread(t231739, ({ const Value t231740 = w_89785; ({ const Value t231741[] = {Value(function(w16265, "", 1, {}, 2))}; invoke(t231740, NM(41), SITE(149784), t231741, uint32_t(1)); }); })); const Value t231739r = invoke(t231738, NM(251), SITE(149785), t231739->a, uint32_t(t231739->n)); keep(t231739); t231739r; }); })}; call(G.money_4132, undefined, t231737, uint32_t(1)); })}), ({ const Value t231745 = ({ Value t231743; t231743 = ({ const Value t231744 = element(G.JOBS_4283, j_89784); if (t231744.none()) goto L231742; get(t231744, NM(18), SITE(149786)); }); L231742: t231743; }); truthy(t231745) ? t231745 : get(element(G.FAULTS_4159, j_89784), NM(18), SITE(149787)); }), glue({({ const Value t231749 = ({ Value t231747; t231747 = ({ const Value t231748 = element(G.JOBS_4283, j_89784); if (t231748.none()) goto L231746; get(t231748, NM(3627), SITE(149788)); }); L231746: t231747; }); truthy(t231749) ? t231749 : get(element(G.FAULTS_4159, j_89784), NM(99), SITE(149789)); }), (({ Value t231754 = ({ const Value t231750 = global(NM(39), SITE(149790)); ({ Arr* t231751 = array(1); spread(t231751, ({ const Value t231752 = w_89785; ({ const Value t231753[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t231752, NM(41), SITE(149791), t231753, uint32_t(1)); }); })); const Value t231751r = invoke(t231750, NM(251), SITE(149792), t231751->a, uint32_t(t231751->n)); keep(t231751); t231751r; }); }); less(t231754, Value(f4383(c2_89767)), 1); }) ? glue({TX(14339)}) : TX(26))}), ({ const Value t231755 = w_89785; ({ const Value t231756[] = {Value(function(w16267, "", 1, {c2_89767, j_89784}, 2))}; invoke(t231755, NM(41), SITE(149793), t231756, uint32_t(1)); }); })})}; invoke(t231735, NM(5), SITE(149794), t231736, uint32_t(1)); }); });
}
}
(void)({ const Value t231757 = g_89766; ({ const Value t231758[] = {made(SHAPE(2290), {Value(1.0), glue({Value(Jround(num(get(get(c2_89767, NM(1824), SITE(149795)), NM(37), SITE(149796))))), TX(14340)}), TX(14194), glue({get(({ Value t231759 = G.TYRES2_4157; element(t231759, get(get(c2_89767, NM(1824), SITE(149797)), NM(9), SITE(149798))); }), NM(18), SITE(149799)), TX(2621)}), ({ Arr* t231760 = array(2); spread(t231760, ({ const Value t231761 = get(c2_89767, NM(836), SITE(149800)); ({ const Value t231762[] = {Value(function(w16268, "", 2, {c2_89767}, 2))}; invoke(t231761, NM(41), SITE(149801), t231762, uint32_t(1)); }); })); spread(t231760, ({ const Value t231764 = ({ const Value t231763[] = {get(c2_89767, NM(78), SITE(149802))}; call(G.kindsFor_4158, undefined, t231763, uint32_t(1)); }); ({ const Value t231765[] = {Value(function(w16269, "", 1, {c2_89767}, 2))}; invoke(t231764, NM(41), SITE(149803), t231765, uint32_t(1)); }); })); Value{t231760}; })})}; invoke(t231757, NM(5), SITE(149804), t231758, uint32_t(1)); }); });
{
Value l_89795 = ({ const Value t231766[] = {get(c2_89767, NM(78), SITE(149805))}; call(G.hornsFor_4240, undefined, t231766, uint32_t(1)); }); Value now3_89796 = ({ const Value t231767[] = {({ const Value t231768[] = {c2_89767}; call(G.hornOf_4239, undefined, t231768, uint32_t(1)); })}; call(G.hornAt_4238, undefined, t231767, uint32_t(1)); }); Value off3_89797 = (truthy(({ const bool t231769 = away3_89770; t231769 ? Value(t231769) : get(c2_89767, NM(1804), SITE(149806)); })) ? TX(2631) : TX(26));
if (truthy(lengthOf(l_89795, SITE(149807)))) {
(void)({ const Value t231770 = g_89766; ({ const Value t231771[] = {made(SHAPE(2290), {Value(1.0), (truthy(now3_89796) ? get(now3_89796, NM(18), SITE(149808)) : get(({ const Value t231772[] = {get(c2_89767, NM(78), SITE(149809))}; call(G.builtHorn_4241, undefined, t231772, uint32_t(1)); }), NM(18), SITE(149810))), TX(14341), (truthy(now3_89796) ? get(now3_89796, NM(451), SITE(149811)) : get(({ const Value t231773[] = {get(c2_89767, NM(78), SITE(149812))}; call(G.builtHorn_4241, undefined, t231773, uint32_t(1)); }), NM(60), SITE(149813))), ({ Arr* t231774 = array(2); spread(t231774, (truthy(now3_89796) ? listed({({ const Value t231775[] = {glue({TX(14342), ({ const Value t231776[] = {get(now3_89796, NM(18), SITE(149814))}; call(G.low6_4197, undefined, t231776, uint32_t(1)); })}), listed({TX(14343), get(c2_89767, NM(1), SITE(149815))}), made(SHAPE(2291), {get(now3_89796, NM(86), SITE(149816)), TX(14344), off3_89797})}; call(G.ch_4341, undefined, t231775, uint32_t(3)); })}) : Value(array()))); spread(t231774, ({ const Value t231781 = ({ const Value t231779 = ({ const Value t231777 = l_89795; ({ const Value t231778[] = {Value(function(w16270, "", 1, {now3_89796}, 2))}; invoke(t231777, NM(4), SITE(149817), t231778, uint32_t(1)); }); }); ({ const Value t231780[] = {Value(function(w16271, "", 2, {s2_89764}, 2))}; invoke(t231779, NM(21), SITE(149818), t231780, uint32_t(1)); }); }); ({ const Value t231782[] = {Value(function(w16272, "", 1, {s2_89764, c2_89767, off3_89797}, 2))}; invoke(t231781, NM(41), SITE(149819), t231782, uint32_t(1)); }); })); Value{t231774}; })})}; invoke(t231770, NM(5), SITE(149820), t231771, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_89767, NM(1842), SITE(149821)))) {
(void)({ const Value t231783 = g_89766; ({ const Value t231784[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(14345), listed({TX(3894), get(c2_89767, NM(1), SITE(149822))}), glue({TX(14346), get(({ const Value t231785[] = {get(c2_89767, NM(78), SITE(149823)), ({ const Value t231786[] = {c2_89767}; call(G.coatOf_4212, undefined, t231786, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t231785, uint32_t(2)); }), NM(86), SITE(149824)), TX(14347), ({ const Value t231787[] = {({ const Value t231788[] = {get(c2_89767, NM(78), SITE(149825)), TX(1325)}; call(G.sprayPrice_4213, undefined, t231788, uint32_t(2)); })}; call(G.money_4132, undefined, t231787, uint32_t(1)); }), TX(2621)}), (truthy(({ const bool t231789 = away3_89770; t231789 ? Value(t231789) : get(c2_89767, NM(1804), SITE(149826)); })) ? TX(2631) : TX(26))})})})}; invoke(t231783, NM(5), SITE(149827), t231784, uint32_t(1)); }); });
}
(void)({ const Value t231790 = g_89766; ({ const Value t231791[] = {made(SHAPE(2286), {Value(1.0), TX(14348), (equal(get(c2_89767, NM(1811), SITE(149829)), Value(1.0)) ? TX(14349) : glue({TX(14350), (less(get(c2_89767, NM(1811), SITE(149828)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(2621)})), ({ Arr* t231792 = array(3); spread(t231792, (!equal(get(k_89768, NM(9), SITE(149832)), TX(1142)) ? ({ const Value t231795 = ({ const Value t231793 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t231794[] = {Value(function(w16273, "", 1, {c2_89767}, 2))}; invoke(t231793, NM(4), SITE(149830), t231794, uint32_t(1)); }); }); ({ const Value t231796[] = {Value(function(w16274, "", 1, {c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231795, NM(447), SITE(149831), t231796, uint32_t(1)); }); }) : Value(array()))); spread(t231792, ({ const Value t231801 = ({ const Value t231799 = ({ const Value t231797 = global(NM(2), SITE(149833)); ({ const Value t231798[] = {G.PARTS2_4294}; invoke(t231797, NM(415), SITE(149834), t231798, uint32_t(1)); }); }); ({ const Value t231800[] = {Value(function(w16276, "", 1, {c2_89767}, 2))}; invoke(t231799, NM(4), SITE(149835), t231800, uint32_t(1)); }); }); ({ const Value t231802[] = {Value(function(w16277, "", 1, {c2_89767}, 2))}; invoke(t231801, NM(41), SITE(149836), t231802, uint32_t(1)); }); })); spread(t231792, (truthy(get(get(c2_89767, NM(506), SITE(149840)), NM(1918), SITE(149841))) ? listed({({ const Value t231803[] = {TX(14351), listed({TX(795), get(c2_89767, NM(1), SITE(149837))}), made(SHAPE(639), {Value(90.0), glue({Value(Jround(((num(({ const Value t231804 = get(c2_89767, NM(643), SITE(149838)); truthy(t231804) ? t231804 : Value(0.0); })) / 5.0) * 100.0))), TX(14352)}), (less(get(c2_89767, NM(643), SITE(149839)), Value(5.0), 3) ? TX(13951) : TX(26))})}; call(G.ch_4341, undefined, t231803, uint32_t(3)); })}) : Value(array()))); Value{t231792}; })})}; invoke(t231790, NM(5), SITE(149842), t231791, uint32_t(1)); }); });
(void)({ const Value t231805 = g_89766; ({ const Value t231806[] = {made(SHAPE(2286), {Value(1.0), TX(14353), (!truthy(get(c2_89767, NM(557), SITE(149856))) ? TX(14354) : (truthy(({ const Value t231810 = get(get(c2_89767, NM(557), SITE(149849)), NM(2201), SITE(149850)); truthy(t231810) ? t231810 : Value(((!truthy(get(get(c2_89767, NM(557), SITE(149851)), NM(2201), SITE(149852))) && !truthy(get(get(c2_89767, NM(557), SITE(149853)), NM(1220), SITE(149854)))) && ({ Value t231809 = get(c2_89767, NM(1813), SITE(149855)); equal(t231809, ({ const Value t231808[] = {s2_89764}; call(G.stamp2_4225, undefined, t231808, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_89767, NM(557), SITE(149845)), NM(1220), SITE(149846))) ? (equal(get(get(c2_89767, NM(557), SITE(149843)), NM(107), SITE(149844)), TX(13798)) ? TX(14355) : TX(14356)) : TX(14357)) : glue({({ const Value t231807[] = {get(get(c2_89767, NM(557), SITE(149847)), NM(107), SITE(149848))}; call(G.cap2_4196, undefined, t231807, uint32_t(1)); }), TX(14358)}))), (equal(get(k_89768, NM(9), SITE(149858)), TX(1142)) ? Value(array()) : ({ const Value t231811 = listed({TX(13798), TX(13474)}); ({ const Value t231812[] = {Value(function(w16278, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231811, NM(447), SITE(149857), t231812, uint32_t(1)); }); }))})}; invoke(t231805, NM(5), SITE(149859), t231806, uint32_t(1)); }); });
if (truthy(({ const Value t231813 = get(get(c2_89767, NM(506), SITE(149860)), NM(1918), SITE(149861)); truthy(t231813) ? t231813 : get(get(c2_89767, NM(506), SITE(149862)), NM(1803), SITE(149863)); }))) {
(void)({ const Value t231814 = g_89766; ({ const Value t231815[] = {made(SHAPE(2271), {TX(14210), TX(14359), ({ const Value t231816[] = {c2_89767}; call(G.tuneLimits_4317, undefined, t231816, uint32_t(1)); }), ({ const Value t231817[] = {s2_89764, c2_89767}; call(G.dials_4330, undefined, t231817, uint32_t(2)); })})}; invoke(t231814, NM(5), SITE(149864), t231815, uint32_t(1)); }); });
}
Value et_89772 = ({ const Value t231818[] = {c2_89767}; call(G.expected_4222, undefined, t231818, uint32_t(1)); }); Value miss_89773 = ({ const Value t231819 = listed({TX(2803), TX(2802), TX(2805), TX(2804), TX(2806)}); ({ const Value t231820[] = {Value(function(w16280, "", 1, {c2_89767}, 2))}; invoke(t231819, NM(4), SITE(149865), t231820, uint32_t(1)); }); });
if (truthy(({ const Value t231821 = listed({TX(2311)}); ({ const Value t231822[] = {get(k_89768, NM(9), SITE(149866))}; invoke(t231821, NM(241), SITE(149867), t231822, uint32_t(1)); }); }))) {
(void)({ const Value t231823 = g_89766; ({ const Value t231824[] = {made(SHAPE(2286), {Value(1.0), TX(14360), glue({TX(14361), ({ const Value t231825[] = {et_89772}; call(G.sec4_4134, undefined, t231825, uint32_t(1)); }), TX(2582), ({ const Value t231832 = ({ const Value t231830 = ({ const Value t231828 = ({ const Value t231826 = global(NM(2), SITE(149868)); ({ const Value t231827[] = {get(c2_89767, NM(1915), SITE(149869))}; invoke(t231826, NM(415), SITE(149870), t231827, uint32_t(1)); }); }); ({ const Value t231829[] = {Value(function(w16281, "", 1, {}, 2))}; invoke(t231828, NM(41), SITE(149871), t231829, uint32_t(1)); }); }); ({ const Value t231831[] = {TX(2677)}; invoke(t231830, NM(42), SITE(149872), t231831, uint32_t(1)); }); }); truthy(t231832) ? t231832 : TX(14362); })}), ({ const Value t231833 = miss_89773; ({ const Value t231834[] = {Value(function(w16282, "", 1, {c2_89767}, 2))}; invoke(t231833, NM(41), SITE(149873), t231834, uint32_t(1)); }); })})}; invoke(t231823, NM(5), SITE(149874), t231824, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1955), SITE(149875)))) {
(void)({ const Value t231835 = g_89766; ({ const Value t231836[] = {made(SHAPE(634), {TX(2729), G.NOTYOURS_4326, Value(array())})}; invoke(t231835, NM(5), SITE(149876), t231836, uint32_t(1)); }); });
} else {
(void)({ const Value t231837 = g_89766; ({ const Value t231838[] = {made(SHAPE(2290), {Value(1.0), ({ const Value t231839[] = {({ const Value t231840[] = {c2_89767, ({ const Value t231841[] = {c2_89767}; call(G.dealer_4249, undefined, t231841, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231840, uint32_t(2)); })}; call(G.money_4132, undefined, t231839, uint32_t(1)); }), TX(2729), ({ const Value t231851 = ({ const Value t231849 = listed({(less(({ const Value t231847[] = {c2_89767}; call(G.told2_4248, undefined, t231847, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14363), ({ const Value t231842[] = {Value(({ Value t231846 = ({ const Value t231843[] = {c2_89767, ({ const Value t231844[] = {c2_89767}; call(G.dealer_4249, undefined, t231844, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231843, uint32_t(2)); }); (num(t231846) - num(({ const Value t231845[] = {c2_89767, Value(0.76)}; call(G.ofWorth_4251, undefined, t231845, uint32_t(2)); }))); }))}; call(G.money_4132, undefined, t231842, uint32_t(1)); }), TX(2621)}) : TX(26)), (truthy(({ const Value t231848[] = {c2_89767}; call(G.hornOf_4239, undefined, t231848, uint32_t(1)); })) ? TX(14364) : TX(26))}); ({ const Value t231850[] = {global(NM(476), SITE(149877))}; invoke(t231849, NM(4), SITE(149878), t231850, uint32_t(1)); }); }); ({ const Value t231852[] = {TX(183)}; invoke(t231851, NM(42), SITE(149879), t231852, uint32_t(1)); }); }), listed({({ const Value t231853[] = {TX(14365), listed({TX(4302), get(c2_89767, NM(1), SITE(149880))}), made(SHAPE(2254), {({ const Value t231854[] = {c2_89767, ({ const Value t231855[] = {c2_89767}; call(G.dealer_4249, undefined, t231855, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231854, uint32_t(2)); }), TX(14366), (truthy(({ const bool t231856 = away3_89770; t231856 ? Value(t231856) : get(c2_89767, NM(1804), SITE(149881)); })) ? TX(13906) : TX(26))})}; call(G.ch_4341, undefined, t231853, uint32_t(3)); }), ({ const Value t231857[] = {TX(14367), listed({TX(14368), get(c2_89767, NM(1), SITE(149882))}), made(SHAPE(639), {Value(40.0), glue({TX(14369), ({ const Value t231861 = ({ const Value t231859 = ({ const Value t231858[] = {c2_89767}; call(G.advert_4250, undefined, t231858, uint32_t(1)); }); ({ const Value t231860[] = {Value(function(w16283, "", 1, {c2_89767}, 2))}; invoke(t231859, NM(41), SITE(149883), t231860, uint32_t(1)); }); }); ({ const Value t231862[] = {TX(3231)}; invoke(t231861, NM(42), SITE(149884), t231862, uint32_t(1)); }); }), TX(14370)}), (truthy(get(c2_89767, NM(1850), SITE(149886))) ? TX(2645) : (truthy(({ const bool t231863 = away3_89770; t231863 ? Value(t231863) : get(c2_89767, NM(1804), SITE(149885)); })) ? TX(13906) : TX(26)))})}; call(G.ch_4341, undefined, t231857, uint32_t(3)); })})})}; invoke(t231837, NM(5), SITE(149887), t231838, uint32_t(1)); }); });
}
return made(SHAPE(2292), {TX(178), (equal(get(c2_89767, NM(9), SITE(149889)), TX(1142)) ? null : made(SHAPE(55), {({ const Value t231864 = get(c2_89767, NM(1863), SITE(149888)); truthy(t231864) ? t231864 : Value(0.0); })})), ({ const Value t231865[] = {get(c2_89767, NM(78), SITE(149890))}; call(G.ours2_4152, undefined, t231865, uint32_t(1)); }), glue({get(k_89768, NM(368), SITE(149891)), (truthy(get(c2_89767, NM(1822), SITE(149893))) ? glue({TX(2677), ({ const Value t231866[] = {get(c2_89767, NM(1822), SITE(149892))}; call(G.kms_4339, undefined, t231866, uint32_t(1)); })}) : TX(26)), TX(2582), (truthy(get(c2_89767, NM(1423), SITE(149896))) ? glue({get(c2_89767, NM(1423), SITE(149894)), TX(3189), (less(get(c2_89767, NM(1423), SITE(149895)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14371)}) : TX(14372)), (truthy(({ const Value t231870 = ({ const Value t231869[] = {get(c2_89767, NM(78), SITE(149898))}; call(G.roadable_4209, undefined, t231869, uint32_t(1)); }); !truthy(t231870) ? t231870 : Value(!truthy(get(c2_89767, NM(1842), SITE(149899)))); })) ? glue({TX(183), get(({ Value t231868 = G.FEEL_4242; element(t231868, ({ const Value t231867[] = {c2_89767}; call(G.feelAt_4243, undefined, t231867, uint32_t(1)); })); }), NM(18), SITE(149897)), TX(2621)}) : TX(26)), TX(183), (less(get(c2_89767, NM(1463), SITE(149901)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_89767, NM(1463), SITE(149900)))))), TX(2867)}) : TX(26))}), get(c2_89767, NM(78), SITE(149902)), ({ const Value t231871[] = {c2_89767}; call(G.coatOf_4212, undefined, t231871, uint32_t(1)); }), f4499(s2_89764, c2_89767), (truthy(({ const Value t231872[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231872, uint32_t(2)); })) ? get(c2_89767, NM(1), SITE(149903)) : null), TX(14373), ({ Arr* t231873 = array(6); t231873->push(listed({TX(2716), (truthy(get(c2_89767, NM(1866), SITE(149906))) ? TX(189) : (truthy(get(c2_89767, NM(376), SITE(149905))) ? TX(14374) : ({ const Value t231874[] = {get(c2_89767, NM(1780), SITE(149904))}; call(G.cond_4340, undefined, t231874, uint32_t(1)); })))})); t231873->push(listed({TX(2719), ({ const Value t231875[] = {get(c2_89767, NM(1800), SITE(149907))}; call(G.cond_4340, undefined, t231875, uint32_t(1)); })})); t231873->push(listed({TX(4458), ({ const Value t231876[] = {get(c2_89767, NM(1808), SITE(149908))}; call(G.cond_4340, undefined, t231876, uint32_t(1)); })})); spread(t231873, (truthy(get(k_89768, NM(1807), SITE(149910))) ? listed({listed({TX(14375), ({ const Value t231877[] = {get(c2_89767, NM(1810), SITE(149909))}; call(G.cond_4340, undefined, t231877, uint32_t(1)); })})}) : Value(array()))); t231873->push(listed({TX(14376), (truthy(({ Value t231880 = get(get(s2_89764, NM(1802), SITE(149914)), NM(1908), SITE(149915)); element(t231880, get(c2_89767, NM(78), SITE(149916))); })) ? ({ const Value t231878[] = {({ Value t231879 = get(get(s2_89764, NM(1802), SITE(149911)), NM(1908), SITE(149912)); element(t231879, get(c2_89767, NM(78), SITE(149913))); }), Value(3.0)}; call(G.sec4_4134, undefined, t231878, uint32_t(2)); }) : TX(13353))})); t231873->push(listed({TX(3361), ({ const Value t231881[] = {get(s2_89764, NM(852), SITE(149917))}; call(G.money_4132, undefined, t231881, uint32_t(1)); })})); Value{t231873}; }), g_89766, listed({TX(2713)})});
}
// hear 142775
Value w16372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90032 = c[0]; Value broke_90033 = c[1]; Value hand5_90034 = c[2]; 
const Value t232625 = get(self, NM(3283), SITE(150899)); needObject(t232625); Value S37_90035 = get(t232625, NM(616), SITE(150900)); Value host4_90036 = get(t232625, NM(2052), SITE(150901));
if (!truthy(car3_90032)) {
return ({ const Value t232626 = self; invoke(t232626, NM(1971), SITE(150902), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_90035, NM(2158), SITE(150903)))) {
return undefined;
}
if (!truthy(get(self, NM(1344), SITE(150904)))) {
(void)({ const Value t232627 = self; ({ const Value t232628[] = {made(SHAPE(2323), {Value(true), car3_90032, Value(true)})}; invoke(t232627, NM(425), SITE(150905), t232628, uint32_t(1)); }); });
}
(void)({ const Value t232629 = car3_90032; set(get(S37_90035, NM(2158), SITE(150906)), NM(898), t232629, SITE(150907)); t232629; });
(void)({ const Value t232630 = get(car3_90032, NM(78), SITE(150908)); set(S37_90035, NM(78), t232630, SITE(150909)); t232630; });
(void)({ const Value t232631 = ({ 0.0; undefined; }); set(S37_90035, NM(2177), t232631, SITE(150910)); t232631; });
(void)({ const Value t232632 = TX(2058); set(S37_90035, NM(988), t232632, SITE(150911)); t232632; });
if (truthy(hand5_90034)) {
(void)({ const Value t232634 = ({ Obj* t232633 = object(2); copyInto(t232633, get(S37_90035, NM(2184), SITE(150912))); t232633->put(NM(483), Value(2.0)); Value{t232633}; }); set(S37_90035, NM(2184), t232634, SITE(150913)); t232634; });
}
(void)({ const Value t232635 = get(self, NM(3283), SITE(150914)); invoke(t232635, NM(3635), SITE(150915), nullptr, uint32_t(0)); });
(void)({ const Value t232636[] = {get(self, NM(167), SITE(150917))}; call(global(NM(2196), SITE(150916)), undefined, t232636, uint32_t(1)); });
(void)({ const Value t232637 = host4_90036; ({ const Value t232638[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t232637, NM(2174), SITE(150918), t232638, uint32_t(2)); }); });
if (truthy(hand5_90034)) {
{
(void)({ const Value t232639 = host4_90036; ({ const Value t232640[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232639, NM(2174), SITE(150919), t232640, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_90037 = ({ const Value t232641 = global(NM(997), SITE(150920)); invoke(t232641, NM(907), SITE(150921), nullptr, uint32_t(0)); });
(void)({ const Value t232642 = host4_90036; ({ const Value t232643[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232642, NM(2174), SITE(150922), t232643, uint32_t(2)); }); });
(void)({ const Value t232644[] = {Value(function(w16373, "", 0, {host4_90036, self}, 2)), Value(500.0)}; call(global(NM(999), SITE(150923)), undefined, t232644, uint32_t(2)); });
(void)({ const Value t232646 = ({ const Value t232645[] = {Value(function(w16374, "", 0, {host4_90036, t0_90037, broke_90033, S37_90035, car3_90032, self}, 2)), Value(60.0)}; call(global(NM(2199), SITE(150924)), undefined, t232645, uint32_t(2)); }); set(self, NM(167), t232646, SITE(150925)); t232646; });
return undefined;
}
// rng2 143081
Value w16392(const Call& c) { (void)c;     Box* s2_90049 = box(c[0]); 
return Value(function(w16393, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90049), 0)}, 2));
}
// function 143353
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90060 = c[0]; 
Value on13_90061 = ({ const Value t232701[] = {get(c2_90060, NM(93), SITE(150984)), get(c2_90060, NM(81), SITE(150985))}; call(G.lampOf2_4375, undefined, t232701, uint32_t(2)); }); Value B8_90062 = get(get(c2_90060, NM(2067), SITE(150986)), NM(799), SITE(150987));
(void)({ const Value t232702 = get(get(c2_90060, NM(601), SITE(150988)), NM(218), SITE(150989)); ({ const Value t232703[] = {Value(function(w16403, "", 2, {c2_90060, B8_90062, on13_90061}, 2))}; invoke(t232702, NM(12), SITE(150990), t232703, uint32_t(1)); }); });
return undefined;
}
// plan 143468
Value w16439(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6032;
}
// function 143900
Value w16484(const Call& c) { (void)c;     Value c2_90303 = c[0]; 
return ({ const Value t233328 = get(c2_90303, NM(1459), SITE(151622)); ({ const Value t233329[] = {get(c2_90303, NM(0), SITE(151623))}; invoke(t233328, NM(3520), SITE(151624), t233329, uint32_t(1)); }); });
}
// heightFor 144087
Value w16550(const Call& c) { (void)c;     Value G14_90380 = c[0]; 
return Value((equal(get(G14_90380, NM(9), SITE(151743)), TX(1268)) ? 0.0 : 0.36));
}
// function 144216
Value w16560(const Call& c) { (void)c;   Box* s2_90404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90404->v = Value(Jmod((num(s2_90404->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 144735
Value w16596(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90529 = c[0]; 
(void)({ const Value t233906 = p2_90529; ({ const Value t233907[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t233906, NM(281), SITE(151974), t233907, uint32_t(3)); }); });
(void)({ const Value t233908[] = {p2_90529, add(up6_90521, get(G14_90520, NM(503), SITE(151975)))}; call(G.stand5_3721, undefined, t233908, uint32_t(2)); });
return undefined;
}
// function 144826
Value w16609(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0]; const double a2_90565 = num(c.fn->held_()[1]);  Value p_90566 = c[0]; 
return ({ const Value t233996 = p_90566; ({ const Value t233997[] = {Value(0.0), Value(0.0), Value(function(w16610, "", 1, {o_90564}, 2)), Value(a2_90565)}; invoke(t233996, NM(404), SITE(152054), t233997, uint32_t(4)); }); });
}
// ALWAYS 145259
Value w16712(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4558;
}
// function 146460
Value w16848(const Call& c) { (void)c;     Value c2_91074 = c[0]; 
return ({ const Value t235368 = c2_91074; ({ const Value t235369[] = {TX(3896), Value(function(w16849, "", 1, {c2_91074}, 2))}; invoke(t235368, NM(2073), SITE(153084), t235369, uint32_t(2)); }); });
}
// function 147159
Value w16977(const Call& c) { (void)c;     Value c2_91381 = c[0]; 
const Value t236318 = c2_91381; needObject(t236318); Value V3_91382 = get(t236318, NM(2067), SITE(153743)); Value P14_91383 = get(t236318, NM(601), SITE(153744));
{ Box* n3_91384 = box(Value(0.0));
for (bool t236319 = false;; t236319 = true) { if (t236319) { n3_91384 = box(n3_91384->v); (n3_91384->v = Value((num(n3_91384->v) + 1.0)));
 } if (!less(n3_91384->v, Value(7.0), 0)) break;
{
Value a2_91385 = ({ Value t236321 = ({ Value t236320 = add(get(P14_91383, NM(37), SITE(153745)), Value(0.5)); add(t236320, Value((num(n3_91384->v) * 1.05))); }); add(t236321, Value((0.2 * std::sin((num(n3_91384->v) * 7.0))))); }); double j_91386 = (truthy(({ const Value t236322 = get(get(c2_91381, NM(81), SITE(153746)), NM(351), SITE(153747)); !truthy(t236322) ? t236322 : Value(Jmod(num(n3_91384->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t236323 = get(c2_91381, NM(571), SITE(153748)); ({ const Value t236324[] = {({ const Value t236325 = c2_91381; ({ const Value t236326[] = {a2_91385}; invoke(t236325, NM(76), SITE(153749), t236326, uint32_t(1)); }); }), Value(({ Value t236329 = get(V3_91382, NM(799), SITE(153750)); (num(t236329) - ({ double t236328 = (0.62 + (0.05 * std::sin(num(({ double t236327 = (num(get(c2_91381, NM(93), SITE(153751))) * 2.0); add(Value(t236327), n3_91384->v); }))))); (t236328 * num(get(V3_91382, NM(107), SITE(153752)))); })); })), Value(function(w16978, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91384), 0)}, 2))}; invoke(t236323, NM(6), SITE(153753), t236324, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148832
Value w17102(const Call& c) { (void)c;     Value c2_91728 = c[0]; 
const Value t236950 = c2_91728; needObject(t236950); Value P14_91729 = get(t236950, NM(601), SITE(154115)); Value a2_91730 = add(get(P14_91729, NM(97), SITE(154116)), Value(1.34)); double hole3_91731 = (num(get(P14_91729, NM(156), SITE(154117))) - 1.72); double z_91732 = 5.5;

return made(SHAPE(2380), {Value(13.0), Value(array()), Value(array()), Value(function(w17104, "view", 1, {P14_91729, Value(hole3_91731), a2_91730}, 2)), Value(function(w17105, "at", 1, {Value(hole3_91731), a2_91730}, 0))});
}
// S24 150737
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value t_92695 = c[0]; Value a2_92696 = c[1]; Value b_92697 = c[2]; 
return ({ const Value t240073[] = {Value(({ double t240074 = (num(t_92695) - num(a2_92696)); (t240074 / (num(b_92697) - num(a2_92696))); }))}; call(G.ease20_4706, undefined, t240073, uint32_t(1)); });
}
// function 150967
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92819 = c[0]; 
(void)({ const Value t240259 = p2_92819; ({ const Value t240260[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(2399), Value(0.012)}; invoke(t240259, NM(80), SITE(157195), t240260, uint32_t(6)); }); });
(void)({ const Value t240261 = p2_92819; ({ const Value t240262[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3561), Value(0.02)}; invoke(t240261, NM(156), SITE(157196), t240262, uint32_t(3)); }); });
(void)({ const Value t240263 = p2_92819; ({ const Value t240264[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(2399), Value(0.016)}; invoke(t240263, NM(156), SITE(157197), t240264, uint32_t(3)); }); });
(void)({ const Value t240265 = p2_92819; ({ const Value t240266[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3851), G.INK15_4707, Value(0.01)}; invoke(t240265, NM(97), SITE(157198), t240266, uint32_t(7)); }); });
return undefined;
}
// function 151737
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93147 = c[0]; 
return ({ const Value t241098[] = {p2_93147, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3778), TX(3563)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(2398)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15279), TX(15280)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(13028)})})}; call(G.tins_3755, undefined, t241098, uint32_t(2)); });
}
// function 151918
Value w17631(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value q2_93283 = c[0]; Value n3_93284 = c[1]; 
(void)({ const Value t241354 = p_93265; ({ const Value t241355[] = {get(q2_93283, NM(191), SITE(157847)), Value((num(lengthOf(get(q2_93283, NM(1353), SITE(157848)), SITE(157849))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t241354, NM(281), SITE(157850), t241355, uint32_t(4)); }); });
(void)({ const Value t241356 = p_93265; ({ const Value t241357[] = {get(q2_93283, NM(78), SITE(157851)), get(q2_93283, NM(0), SITE(157852)), Value(0.0), Value(1.0), made(SHAPE(739), {get(q2_93283, NM(990), SITE(157853)), Value(2.0)})}; invoke(t241356, NM(898), SITE(157854), t241357, uint32_t(5)); }); });
return undefined;
}
// tone3 151961
Value f17644(Value q2_93319, Value G14_93305) { 
return glue({TX(2251), ({ const Value t241457 = q2_93319; ({ const Value t241458[] = {Value(function(w17645, "", 2, {G14_93305}, 2))}; invoke(t241457, NM(41), SITE(157913), t241458, uint32_t(1)); }); }), TX(74)});
}
// function 152837
Value w17729(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93716 = c.fn->held_()[0];  Value p2_93720 = c[0]; 
(void)({ const Value t242727 = p2_93720; ({ const Value t242728[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t242729 = p2_93720; ({ const Value t242730[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15435)}), listed({Value(0.5), TX(15436)}), listed({Value(1.0), TX(15437)})}; invoke(t242729, NM(192), SITE(159071), t242730, uint32_t(7)); }); })}; invoke(t242727, NM(571), SITE(159072), t242728, uint32_t(2)); }); });
(void)({ const Value t242731 = p2_93720; ({ const Value t242732[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15438)}; invoke(t242731, NM(97), SITE(159073), t242732, uint32_t(5)); }); });
{ double i_93721 = 0.0;
for (; (i_93721 < 11.0); (i_93721 = (i_93721 + 1.0))) {
{
double a2_93722 = ({ double t242735 = ((-1.0) + (i_93721 * 0.2)); (t242735 + (0.02 * std::sin(({ double t242734 = (num(T4_93716) * 0.6); (t242734 + i_93721); })))); }); double l_93723 = (0.07 + (0.05 * num(({ const Value t242736[] = {Value(4.0), Value(i_93721)}; call(G.hash_29, undefined, t242736, uint32_t(2)); })))); Value e_93724 = listed({Value((std::sin(a2_93722) * l_93723)), Value((0.1 + (std::cos(a2_93722) * l_93723)))});
(void)({ const Value t242737 = p2_93720; ({ const Value t242738[] = {listed({listed({Value((std::sin(a2_93722) * 0.015)), Value(0.095)}), e_93724}), TX(15439), Value(0.006)}; invoke(t242737, NM(156), SITE(159074), t242738, uint32_t(3)); }); });
for (Walk t242739(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t242739.next();) { const Value t242740 = listOf(t242739.now()); Value u_93725 = element(t242740, 0.0); Value v_93726 = element(t242740, 1.0);
(void)({ const Value t242741 = p2_93720; ({ const Value t242742[] = {add(element(e_93724, 0.0), u_93725), add(element(e_93724, 1.0), v_93726), Value(0.0125), ({ Value t242743 = listed({TX(15440), TX(15441), TX(15442)}); element(t242743, Jmod(i_93721, 3.0)); }), Value(0.0)}; invoke(t242741, NM(80), SITE(159075), t242742, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// still 153232
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t243252 = ({ Value t243249; t243249 = ({ const Value t243250 = get(self, NM(3283), SITE(159373)); const Value t243251 = get(t243250, NM(2230), SITE(159374)); if (t243251.none()) goto L243248; call(t243251, t243250, nullptr, uint32_t(0)); }); L243248: t243249; }); !t243252.none() ? t243252 : Value(2.0); })) || !!truthy(({ Value t243254; t243254 = get(({ const Value t243255 = global(NM(1080), SITE(159375)); const Value t243256 = get(t243255, NM(3741), SITE(159376)); if (t243256.none()) goto L243253; ({ const Value t243257[] = {TX(15391)}; call(t243256, t243255, t243257, uint32_t(1)); }); }), NM(2223), SITE(159377)); L243253: t243254; }))));
}
// line 153433
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94074 = c[0]; 
return Value(({ double t243540 = G.LINE3_4851; (t243540 - (0.018 * std::sin((num(u_94074) * M_PI)))); }));
}
// block 153509
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94118 = c[0]; Value a2_94119 = c[1]; Value b_94120 = c[2]; 
(void)({ const Value t243672 = p_94118; ({ const Value t243673[] = {Value((num(a2_94119) - 0.08)), b_94120, Value(0.16), Value(0.07), ({ const Value t243674 = p_94118; ({ const Value t243675[] = {Value(0.0), b_94120, Value(0.0), add(b_94120, Value(0.07)), listed({Value(0.0), TX(3949)}), listed({Value(1.0), TX(15571)})}; invoke(t243674, NM(192), SITE(159724), t243675, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t243672, NM(97), SITE(159725), t243673, uint32_t(8)); }); });
(void)({ const Value t243676 = p_94118; ({ const Value t243677[] = {listed({listed({Value((num(a2_94119) - 0.08)), add(b_94120, Value(0.055))}), listed({Value((num(a2_94119) - 0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243676, NM(156), SITE(159726), t243677, uint32_t(3)); }); });
(void)({ const Value t243678 = p_94118; ({ const Value t243679[] = {listed({listed({add(a2_94119, Value(0.08)), add(b_94120, Value(0.055))}), listed({add(a2_94119, Value(0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243678, NM(156), SITE(159727), t243679, uint32_t(3)); }); });
for (Walk t243680(listed({Value((-0.042)), Value(0.042)})); t243680.next();) { Value d_94121 = t243680.now();
(void)({ const Value t243681 = p_94118; ({ const Value t243682[] = {Value((num(add(a2_94119, d_94121)) - 0.003)), b_94120, Value(0.006), Value(0.07), TX(3532), Value(0.0)}; invoke(t243681, NM(97), SITE(159728), t243682, uint32_t(6)); }); });
}
(void)({ const Value t243683 = self; ({ const Value t243684[] = {p_94118, TX(15572), a2_94119, add(b_94120, Value(0.024)), Value(0.024), Value(0.07), TX(4328), Value(700.0)}; invoke(t243683, NM(60), SITE(159729), t243684, uint32_t(8)); }); });
return undefined;
}
// function 153886
Value w17887(const Call& c) { Globals& G = *now_; (void)c;   const double l_94355 = num(c.fn->held_()[0]); const Value c2_94354 = c.fn->held_()[1];  Value p3_94356 = c[0]; 
(void)({ const Value t244221 = get(p3_94356, NM(0), SITE(160058)); invoke(t244221, NM(132), SITE(160059), nullptr, uint32_t(0)); });
(void)({ const Value t244222 = get(p3_94356, NM(0), SITE(160060)); ({ const Value t244223[] = {Value(0.0), Value(((-l_94355) / 2.0)), Value(0.017), Value((l_94355 / 2.0)), Value(0.0), Value(0.0), G.TAU81_4863}; invoke(t244222, NM(133), SITE(160061), t244223, uint32_t(7)); }); });
(void)({ Value t244225 = get(p3_94356, NM(0), SITE(160062)); ({ const Value t244224 = G.INK20_4864; set(t244225, NM(131), t244224, SITE(160063)); t244224; }); });
(void)({ const double t244226 = 0.0125; set(get(p3_94356, NM(0), SITE(160064)), NM(135), Value(t244226), SITE(160065)); t244226; });
(void)({ const Value t244227 = get(p3_94356, NM(0), SITE(160066)); invoke(t244227, NM(136), SITE(160067), nullptr, uint32_t(0)); });
(void)({ const Value t244228 = c2_94354; set(get(p3_94356, NM(0), SITE(160068)), NM(131), t244228, SITE(160069)); t244228; });
(void)({ const double t244229 = 0.0092; set(get(p3_94356, NM(0), SITE(160070)), NM(135), Value(t244229), SITE(160071)); t244229; });
(void)({ const Value t244230 = get(p3_94356, NM(0), SITE(160072)); invoke(t244230, NM(136), SITE(160073), nullptr, uint32_t(0)); });
(void)({ const Value t244231 = p3_94356; ({ const Value t244232[] = {Value((-0.006)), Value(((-l_94355) - 0.003)), Value(0.012), Value(0.008), TX(4217), Value(0.0)}; invoke(t244231, NM(97), SITE(160074), t244232, uint32_t(6)); }); });
return undefined;
}
// sheeted 154134
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value me_94538 = c[0]; Value q2_94539 = c[1]; Value k_94540 = c[2]; 
Value key7_94541 = add(add(TX(15663), get(q2_94539, NM(78), SITE(160241))), k_94540);
if (truthy(element(me_94538, key7_94541))) {
return element(me_94538, key7_94541);
}
double w_94542 = std::ceil((num(add(({ const Value t244589[] = {q2_94539}; call(G.long2_4898, undefined, t244589, uint32_t(1)); }), Value(0.6))) * num(k_94540))); double h4_94543 = std::ceil((2.4 * num(k_94540))); Value c2_94544 = ({ const Value t244590 = global(NM(2), SITE(160242)); ({ const Value t244591[] = {({ const Value t244592 = global(NM(30), SITE(160243)); ({ const Value t244593[] = {TX(303)}; invoke(t244592, NM(591), SITE(160244), t244593, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244590, NM(400), SITE(160245), t244591, uint32_t(2)); }); }); Value x_94545 = ({ const Value t244594 = c2_94544; ({ const Value t244595[] = {TX(304)}; invoke(t244594, NM(592), SITE(160246), t244595, uint32_t(1)); }); }); Value p_94546 = ({ const Value t244596[] = {x_94545, k_94540}; construct(G.Pen8_4884, t244596, uint32_t(2)); });

(void)f17924(p_94546, w_94542, h4_94543, k_94540, q2_94539);
(void)({ const Value t244597 = TX(6411); set(x_94545, NM(273), t244597, SITE(160247)); t244597; });
(void)({ const Value t244598 = TX(15664); set(x_94545, NM(49), t244598, SITE(160248)); t244598; });
(void)({ const Value t244599 = x_94545; ({ const Value t244600[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244599, NM(235), SITE(160249), t244600, uint32_t(4)); }); });
(void)({ const Value t244601 = TX(7990); set(x_94545, NM(273), t244601, SITE(160250)); t244601; });
Value g_94548 = ({ const Value t244602 = x_94545; ({ const Value t244603[] = {Value(0.0), Value((h4_94543 * 0.2)), Value(0.0), Value(h4_94543)}; invoke(t244602, NM(225), SITE(160251), t244603, uint32_t(4)); }); });
(void)({ const Value t244604 = g_94548; ({ const Value t244605[] = {Value(0.0), TX(15665)}; invoke(t244604, NM(226), SITE(160252), t244605, uint32_t(2)); }); });
(void)({ const Value t244606 = g_94548; ({ const Value t244607[] = {Value(0.5), TX(15666)}; invoke(t244606, NM(226), SITE(160253), t244607, uint32_t(2)); }); });
(void)({ const Value t244608 = g_94548; ({ const Value t244609[] = {Value(1.0), TX(15667)}; invoke(t244608, NM(226), SITE(160254), t244609, uint32_t(2)); }); });
(void)({ const Value t244610 = g_94548; set(x_94545, NM(49), t244610, SITE(160255)); t244610; });
(void)({ const Value t244611 = x_94545; ({ const Value t244612[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244611, NM(235), SITE(160256), t244612, uint32_t(4)); }); });
(void)({ const Value t244613 = p_94546; ({ const Value t244614[] = {Value(0.0), Value(h4_94543), Value(function(w17926, "", 1, {Value(w_94542), k_94540}, 2))}; invoke(t244613, NM(6), SITE(160257), t244614, uint32_t(3)); }); });
(void)({ const Value t244615 = TX(98); set(x_94545, NM(273), t244615, SITE(160258)); t244615; });
Value o_94549 = ({ const Value t244616 = global(NM(2), SITE(160259)); ({ const Value t244617[] = {({ const Value t244618 = global(NM(30), SITE(160260)); ({ const Value t244619[] = {TX(303)}; invoke(t244618, NM(591), SITE(160261), t244619, uint32_t(1)); }); }), made(SHAPE(569), {Value(w_94542), Value(h4_94543)})}; invoke(t244616, NM(400), SITE(160262), t244617, uint32_t(2)); }); }); Value y_94550 = ({ const Value t244620 = o_94549; ({ const Value t244621[] = {TX(304)}; invoke(t244620, NM(592), SITE(160263), t244621, uint32_t(1)); }); });
{ double i_94557 = 0.0;
for (; (i_94557 < 12.0); (i_94557 = (i_94557 + 1.0))) {
(void)({ const Value t244623 = y_94550; ({ const Value t244624[] = {c2_94544, Value((std::cos((({ double t244625 = i_94557; (t244625 * num(G.TAU82_4885)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t244626 = i_94557; (t244626 * num(G.TAU82_4885)); }) / 12.0)) * 1.7))}; invoke(t244623, NM(152), SITE(160264), t244624, uint32_t(3)); }); });
} }
(void)({ const Value t244627 = TX(6411); set(y_94550, NM(273), t244627, SITE(160265)); t244627; });
(void)({ const Value t244628 = G.INK21_4886; set(y_94550, NM(49), t244628, SITE(160266)); t244628; });
(void)({ const Value t244629 = y_94550; ({ const Value t244630[] = {Value(0.0), Value(0.0), Value(w_94542), Value(h4_94543)}; invoke(t244629, NM(235), SITE(160267), t244630, uint32_t(4)); }); });
(void)({ const Value t244631 = TX(98); set(y_94550, NM(273), t244631, SITE(160268)); t244631; });
(void)({ const Value t244632 = y_94550; ({ const Value t244633[] = {c2_94544, Value(0.0), Value(0.0)}; invoke(t244632, NM(152), SITE(160269), t244633, uint32_t(3)); }); });
return ({ const Value t244634 = o_94549; put(me_94538, key7_94541, t244634); t244634; });
}
// ptip 154501
Value w17981(const Call& c) { (void)c;     Value q2_94694 = c[0]; 
return made(SHAPE(2501), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4219), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4115), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(932), Value((-12.0)), Value(0.4)})}), Value(function(w17982, "back", 3, {}, 2)), Value(function(w17983, "live", 2, {}, 2))});
}
// live 155191
Value w18094(const Call& c) { Globals& G = *now_; (void)c;     Value p_94979 = c[0]; Value t_94980 = c[1]; 
double X_94981 = 0.74; double Y_94982 = 0.022; double W6_94983 = 0.52; double H5_94984 = 0.375; Value u_94985 = ({ const Value t245904[] = {t_94980, Value(1.1), Value(2.3)}; call(G.st3_4843, undefined, t245904, uint32_t(3)); }); double c2_94986 = std::cos((M_PI * num(u_94985)));
(void)({ const Value t245905 = p_94979; ({ const Value t245906[] = {listed({listed({Value(((X_94981 - W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))}), listed({Value(((X_94981 - W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))})}), TX(15731), Value(0.0)}; invoke(t245905, NM(571), SITE(160747), t245906, uint32_t(3)); }); });
Value left_94987 = Value(function(w18095, "left", 1, {Value(W6_94983), Value(H5_94984)}, 2)); Value eleven_94988 = Value(function(w18097, "eleven", 1, {Value(W6_94983), Value(H5_94984)}, 2));
Value front5_94989 = Value(function(w18100, "front5", 1, {Value(W6_94983), Value(H5_94984)}, 2));

if (less(u_94985, Value(1.0), 3)) {
(void)({ const Value t245907 = p_94979; ({ const Value t245908[] = {Value((X_94981 - W6_94983)), Value(Y_94982), left_94987}; invoke(t245907, NM(404), SITE(160748), t245908, uint32_t(3)); }); });
} else {
(void)({ const Value t245909 = p_94979; ({ const Value t245910[] = {Value((X_94981 - W6_94983)), Value(Y_94982), Value(function(w18103, "", 1, {Value(W6_94983), Value(H5_94984), Value(Y_94982)}, 2))}; invoke(t245909, NM(404), SITE(160749), t245910, uint32_t(3)); }); });
}
(void)f18102(1.0, eleven_94988, p_94979, X_94981, Y_94982);
if (less(u_94985, Value(1.0), 0)) {
{
if ((c2_94986 > 0.0)) {
(void)f18102(Jmax(0.01, c2_94986), front5_94989, p_94979, X_94981, Y_94982);
} else {
(void)({ const Value t245911 = p_94979; ({ const Value t245912[] = {Value((X_94981 + (c2_94986 * W6_94983))), Value(Y_94982), left_94987, Value(0.0), Value(Jmax(0.01, (-c2_94986))), Value(1.0)}; invoke(t245911, NM(404), SITE(160750), t245912, uint32_t(6)); }); });
}
(void)({ const Value t245913 = p_94979; ({ const Value t245914[] = {Value(Jmin(X_94981, (X_94981 + (c2_94986 * W6_94983)))), Value(Y_94982), Value((std::fabs(c2_94986) * W6_94983)), Value(H5_94984), glue({TX(15845), Value((0.28 * (1.0 - std::fabs(c2_94986)))), TX(74)}), Value(0.0)}; invoke(t245913, NM(97), SITE(160751), t245914, uint32_t(6)); }); });
}
}
Value n3_94991 = ({ const Value t245915[] = {Value(((num(t_94980) - 4.1) / 1.1))}; call(G.clamp49_4887, undefined, t245915, uint32_t(1)); });
if (less(n3_94991, Value(0.0), 1)) {
{
Value P14_95006 = Value(array());
{ double i_95007 = 0.0;
for (; ({ double t245917 = i_95007; (t245917 <= (40.0 * num(n3_94991))); }); (i_95007 = (i_95007 + 1.0))) {
{
double a2_95008 = (0.75 - ((i_95007 / 40.0) * 6.7));
(void)({ const Value t245918 = P14_95006; ({ const Value t245919[] = {listed({Value((((X_94981 + 0.285) + (0.136 * std::cos(a2_95008))) + (0.003 * num(({ const Value t245920[] = {Value(i_95007)}; call(G.sin9_4891, undefined, t245920, uint32_t(1)); }))))), Value((((Y_94982 + 0.199) + (0.113 * std::sin(a2_95008))) + ((0.004 * i_95007) / 40.0)))})}; invoke(t245918, NM(5), SITE(160752), t245919, uint32_t(1)); }); });
}
} }
(void)({ const Value t245921 = p_94979; ({ const Value t245922[] = {P14_95006, TX(15207), Value(0.006)}; invoke(t245921, NM(156), SITE(160753), t245922, uint32_t(3)); }); });
}
}
return undefined;
}
// tell 155468
Value w18152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_95099 = c[0]; 
Value g_95100 = f4504(was_95099, get(self, NM(81), SITE(161070)));
if (truthy(g_95100)) {
(void)({ Value t246266; t246266 = ({ const Value t246267 = get(self, NM(3283), SITE(161071)); const Value t246268 = get(t246267, NM(1980), SITE(161072)); if (t246268.none()) goto L246265; ({ const Value t246269[] = {g_95100}; call(t246268, t246267, t246269, uint32_t(1)); }); }); L246265: t246266; });
}
return undefined;
}
// function 155938
Value w18280(const Call& c) { (void)c;     Value a2_95381 = c[0]; Value b_95382 = c[1]; 
return Value((num(a2_95381) - num(b_95382)));
}
// rebuild 157775
Value w18578(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4966, NM(988), SITE(163774)), TX(15))) {
(void)f5391();
}
return undefined;
}
// pedal 157914
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95743 = c[0]; Value v_95744 = c[1]; 
return ({ const Value t249131 = (equal(n3_95743, TX(4426)) ? G.setGas_5006 : (equal(n3_95743, TX(4490)) ? G.setBrake_5007 : G.pull_5024)); ({ const Value t249132[] = {v_95744}; call(t249131, undefined, t249132, uint32_t(1)); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f22, "townfolk.js:14 folkIn"},
{(const void*)f39, "townfolk.js:62 disc"},
{(const void*)f69, "shadows.js:40 half5"},
{(const void*)f253, "road.js:63 up6"},
{(const void*)f263, "road.js:75 grade"},
{(const void*)f406, "roadfine.js:28 glasses"},
{(const void*)f435, "roadcars.js:119 box10"},
{(const void*)w626, "fauna.js:222 eyeAt"},
{(const void*)f679, "roadside.js:19 mirrorAt"},
{(const void*)w708, "stationroom.js:83 function"},
{(const void*)w720, "stationroom.js:99 function"},
{(const void*)w884, "stationlocal.js:85 n"},
{(const void*)g1017, "stationlocal.js:171 function"}, {(const void*)w1017, "stationlocal.js:171 function"},
{(const void*)w1194, "stationrest.js:54 function"},
{(const void*)g1268, "stationmoonrest.js:32 function"}, {(const void*)w1268, "stationmoonrest.js:32 function"},
{(const void*)g1363, "stationmoon.js:31 function"}, {(const void*)w1363, "stationmoon.js:31 function"},
{(const void*)w1463, "bodylight.js:19 function"},
{(const void*)f1474, "bodylight.js:68 pic2"},
{(const void*)w1487, "carpipes.js:26 function"},
{(const void*)w1547, "carart.js:1299 function"},
{(const void*)f1614, "carart.js:1458 lens3"},
{(const void*)f1694, "roadpaint.js:47 g"}, {(const void*)w1694, "roadpaint.js:47 g"},
{(const void*)w1730, "roadpaint.js:74 function"},
{(const void*)f1796, "clouds.js:193 h4"},
{(const void*)f1810, "weather.js:155 forget"},
{(const void*)w2085, "roadview.js:665 function"},
{(const void*)f2163, "roadview.js:277 open10"}, {(const void*)w2163, "roadview.js:277 open10"},
{(const void*)w2202, "roadview.js:720 tone"},
{(const void*)f2223, "alpsvillage.js:42 h4"},
{(const void*)w2299, "nevadaview.js:312 function"},
{(const void*)f2513, "stalls.js:27 r"}, {(const void*)w2513, "stalls.js:27 r"},
{(const void*)f2527, "stalls.js:48 stallRow"},
{(const void*)f2549, "asiaview.js:28 crop"},
{(const void*)f2616, "asiaview.js:375 r"},
{(const void*)f2656, "asiaplaces.js:86 tiled"},
{(const void*)w2854, "moonlock.js:42 function"},
{(const void*)w3080, "mooncity.js:247 paint"},
{(const void*)f3169, "moonrest.js:35 mast2"}, {(const void*)w3169, "moonrest.js:35 mast2"},
{(const void*)w3175, "dreamview.js:21 function"},
{(const void*)f3197, "dreamview.js:87 Hs"},
{(const void*)w3213, "dreamview.js:169 function"},
{(const void*)w3276, "japantokyo.js:50 function"},
{(const void*)w3289, "japantokyo.js:84 function"},
{(const void*)w3310, "japantokyo.js:134 function"},
{(const void*)f3326, "japantokyo.js:160 r"},
{(const void*)w3375, "japantokyo.js:223 has8"},
{(const void*)w3376, "japantokyo.js:223 function"},
{(const void*)f3420, "japansights.js:44 tunnelmouth"}, {(const void*)w3420, "japansights.js:44 tunnelmouth"},
{(const void*)w3540, "mend.js:19 function"},
{(const void*)f3568, "form3.js:20 topAt2"},
{(const void*)w3640, "form3.js:114 function"},
{(const void*)w3708, "houses.js:23 sheet"},
{(const void*)f3717, "houses.js:32 rise"},
{(const void*)f3763, "meet.js:7 meet"}, {(const void*)w3763, "meet.js:7 meet"},
{(const void*)w3878, "solid.js:19 fine"},
{(const void*)f4014, "solid.js:121 top2"},
{(const void*)f4092, "eight.js:5 line6"},
{(const void*)f4149, "shopwrecks.js:34 starSide"}, {(const void*)w4149, "shopwrecks.js:34 starSide"},
{(const void*)f4291, "builder.js:134 wonder"}, {(const void*)w4291, "builder.js:134 wonder"},
{(const void*)w4556, "career.js:826 function"},
{(const void*)w4635, "shoprudy.js:34 function"},
{(const void*)f4676, "shopcar.js:53 lift3"},
{(const void*)w4808, "shopollie.js:161 at"},
{(const void*)w4947, "shopshed.js:123 function"},
{(const void*)w4970, "shopshed.js:145 function"},
{(const void*)f4976, "shopshed.js:163 x"},
{(const void*)w4981, "shopshed.js:166 function"},
{(const void*)w5054, "shopshed.js:254 fx"},
{(const void*)w5109, "shopshed.js:301 function"},
{(const void*)w5140, "shopacts.js:23 function"},
{(const void*)w5214, "shopacts.js:133 fx"},
{(const void*)f5236, "shopacts.js:180 actFor"},
{(const void*)w5289, "shopdeal.js:100 function"},
{(const void*)w5426, "main.js:445 function"},
{(const void*)w5607, "draw.js:91 label"},
{(const void*)w5617, "draw.js:110 function"},
{(const void*)w5630, "draw.js:150 flanks"},
{(const void*)f5642, "draw.js:162 at11"},
{(const void*)f5644, "draw.js:163 wide3"},
{(const void*)w5675, "draw.js:226 X"},
{(const void*)w5717, "dials2.js:53 back"},
{(const void*)w5728, "dials2.js:82 live"},
{(const void*)f5891, "dials.js:52 z"},
{(const void*)w5937, "dials.js:132 function"},
{(const void*)w5988, "dials.js:266 bend"},
{(const void*)w6038, "dials.js:358 function"},
{(const void*)w6050, "dials.js:366 cell"},
{(const void*)w6075, "dials.js:389 back"},
{(const void*)w6086, "dials.js:399 function"},
{(const void*)w6146, "many.js:4 words"},
{(const void*)w6259, "germanyview.js:89 function"},
{(const void*)w6378, "alpsview.js:39 farm"},
{(const void*)f6422, "alpsview.js:96 high4"},
{(const void*)w6560, "germanyland.js:6 port"},
{(const void*)w6589, "germanyland.js:43 shed"},
{(const void*)w6660, "germanyregions.js:58 species"},
{(const void*)w7008, "traffic.js:24 pick0"},
{(const void*)w7022, "traffic.js:54 step"},
{(const void*)w7055, "figure.js:18 point"},
{(const void*)w7084, "figure.js:48 lie"},
{(const void*)w7101, "figure.js:65 sing"},
{(const void*)w7179, "fauna.js:13 smooth"},
{(const void*)w7206, "wildkin.js:30 ready"},
{(const void*)w7223, "roadbeasts.js:31 function"},
{(const void*)w7236, "roadside.js:26 keep"},
{(const void*)w7276, "roadyard.js:12 beside"},
{(const void*)w7282, "roadyard.js:15 slope"},
{(const void*)w7514, "stationplays.js:92 function"},
{(const void*)w7614, "stationlife.js:87 enter"},
{(const void*)w7653, "stationlife.js:124 function"},
{(const void*)w7663, "stationlife.js:142 function"},
{(const void*)w7669, "stationlife.js:148 stories"},
{(const void*)w7673, "stationlife.js:150 clear"},
{(const void*)w7799, "stationlife.js:257 handcart"},
{(const void*)w7925, "carvents.js:37 function"},
{(const void*)w8093, "roadage.js:156 bumps"},
{(const void*)w8217, "weather.js:57 function"},
{(const void*)w8232, "weather.js:141 under"},
{(const void*)w8258, "wild.js:47 P14"},
{(const void*)w8322, "wild.js:149 swarm"},
{(const void*)f8387, "weatherview.js:172 dot2"},
{(const void*)w8392, "light.js:10 function"},
{(const void*)w8481, "roadview.js:110 function"},
{(const void*)w8563, "alpssights.js:97 bighotel"},
{(const void*)f8651, "alpsland.js:27 r"},
{(const void*)w8732, "alpslittles.js:53 carver"},
{(const void*)w8801, "nevadaview.js:21 flick"},
{(const void*)w8836, "nevadaview.js:148 shown"},
{(const void*)f8884, "nevadaview.js:252 d"},
{(const void*)w9010, "nevadaland.js:144 function"},
{(const void*)w9036, "nevadaregions.js:31 species"},
{(const void*)w9066, "lap.js:3 mod"},
{(const void*)w9121, "nevadasights.js:57 function"},
{(const void*)w9149, "nevadasights.js:94 pylonline"},
{(const void*)w9260, "nevadalittles.js:62 weaver"},
{(const void*)w9263, "nevadalittles.js:63 function"},
{(const void*)w9370, "nevadacity.js:6 atRoad"},
{(const void*)w9377, "nevadacity.js:11 function"},
{(const void*)w9404, "nevadacity.js:72 function"},
{(const void*)w9458, "africaplants.js:8 far3"},
{(const void*)w9495, "africaplants.js:32 fig"},
{(const void*)w9613, "africalittles.js:80 brassband"},
{(const void*)w9744, "stalls.js:18 function"},
{(const void*)w9812, "africamarket.js:43 function"},
{(const void*)w9845, "asiaview.js:18 glow2"},
{(const void*)w9944, "asiaview.js:301 scoot"},
{(const void*)w9976, "asiaview.js:354 basketwomen"},
{(const void*)w10032, "asiaplaces.js:164 longtails"},
{(const void*)w10034, "asiaplaces.js:166 islandferry"},
{(const void*)w10061, "asiaplaces.js:193 function"},
{(const void*)w10204, "africaplaces.js:186 function"},
{(const void*)w10240, "africa.js:8 by"},
{(const void*)w10338, "asiabazaar.js:32 function"},
{(const void*)w10378, "asiabazaar.js:82 function"},
{(const void*)w10419, "asia.js:142 function"},
{(const void*)f10686, "floridaplaces.js:179 r"},
{(const void*)w10698, "floridaplaces.js:194 feedstore"},
{(const void*)w10707, "floridaplaces.js:204 oakcamp"},
{(const void*)w10776, "floridaplaces.js:268 paddleboards"},
{(const void*)w10887, "florida.js:98 species"},
{(const void*)w11064, "moontown.js:92 painter"},
{(const void*)w11107, "mooncity.js:15 may"},
{(const void*)w11185, "moonlockview.js:20 vents"},
{(const void*)w11234, "moonsights.js:18 cliffhomes"},
{(const void*)w11249, "moonsights.js:60 icecart"},
{(const void*)f11265, "moonstation.js:62 H5"}, {(const void*)w11265, "moonstation.js:62 H5"},
{(const void*)w11334, "dreamview.js:128 function"},
{(const void*)w11343, "dreamview.js:145 footprints"},
{(const void*)w11397, "japankit.js:17 cicada"},
{(const void*)w11401, "japankit.js:21 meadow"},
{(const void*)w11447, "japankit.js:105 function"},
{(const void*)w11633, "japanlittles.js:18 onFloor"},
{(const void*)w11699, "japanlittles.js:90 function"},
{(const void*)w11704, "japanlittles.js:95 streetsign"},
{(const void*)w11725, "japanlittles.js:117 surfers"},
{(const void*)w11765, "japancars.js:33 room"},
{(const void*)f11773, "japancars.js:39 mat5"},
{(const void*)w11806, "japan.js:23 lake3"},
{(const void*)w11812, "japan.js:32 function"},
{(const void*)w11898, "rails.js:15 function"},
{(const void*)w11905, "rails.js:20 function"},
{(const void*)w11919, "rails.js:49 bare"},
{(const void*)w11956, "backs.js:4 function"},
{(const void*)w12052, "moon.js:67 function"},
{(const void*)f12106, "moon.js:108 Q"},
{(const void*)w12240, "moon.js:201 pack"},
{(const void*)w12363, "meet.js:13 near9"},
{(const void*)w12394, "scene.js:49 sheet"},
{(const void*)w12397, "scene.js:54 water"},
{(const void*)w12408, "scene.js:70 function"},
{(const void*)w12495, "scene.js:151 things"},
{(const void*)w12568, "scene.js:239 want"},
{(const void*)w12603, "sky.js:66 function"},
{(const void*)f12660, "traffic.js:12 c2"},
{(const void*)w12665, "traffic.js:15 function"},
{(const void*)w12695, "traffic.js:102 nose"},
{(const void*)w12696, "traffic.js:105 back"},
{(const void*)w12825, "traffic.js:341 sheets"},
{(const void*)w12863, "traffic.js:414 first"},
{(const void*)w12878, "traffic.js:434 first"},
{(const void*)w12906, "traffic.js:476 nose"},
{(const void*)w12929, "traffic.js:511 nose"},
{(const void*)w12940, "traffic.js:539 lid2"},
{(const void*)w12957, "traffic.js:575 nose"},
{(const void*)w12981, "traffic.js:615 rear"},
{(const void*)w13020, "traffic.js:663 function"},
{(const void*)w13054, "eight.js:19 round10"},
{(const void*)w13068, "eight.js:201 bonnet"},
{(const void*)w13098, "eight.js:517 rear"},
{(const void*)w13445, "cars2.js:61 dash"},
{(const void*)w13450, "cars2.js:123 dash"},
{(const void*)w13505, "groupc.js:193 dash"},
{(const void*)w13667, "moonview.js:7 constructor"},
{(const void*)w13670, "moonview.js:10 function"},
{(const void*)w13791, "view.js:10 function"},
{(const void*)w13838, "view.js:87 run"},
{(const void*)w13929, "clocks.js:221 function"},
{(const void*)w13954, "clocks.js:283 lone"},
{(const void*)w13961, "clocks.js:304 live"},
{(const void*)w14072, "icons.js:3 crank3"},
{(const void*)w14075, "icons.js:16 door"},
{(const void*)w14131, "cab.js:31 function"},
{(const void*)f14153, "glass.js:19 all6"},
{(const void*)w14175, "shopwrecks.js:1 ridge"},
{(const void*)w14271, "shopthings.js:49 boxstand"},
{(const void*)w14289, "shopthings.js:94 boxjack"},
{(const void*)w14347, "shopwrecks.js:4 lift"},
{(const void*)w14421, "scene.js:127 scratch"},
{(const void*)w14482, "scene.js:286 x0"},
{(const void*)w14571, "scene.js:610 bits"},
{(const void*)w14583, "crash.js:9 clamp19"},
{(const void*)w14844, "crowd.js:227 function"},
{(const void*)w14877, "crowd.js:269 chain"},
{(const void*)w14915, "surroundlife.js:22 function"},
{(const void*)w14960, "surroundlife.js:69 function"},
{(const void*)w14972, "surroundlife.js:82 function"},
{(const void*)w14974, "surroundlife.js:84 function"},
{(const void*)w14985, "surroundlife.js:95 function"},
{(const void*)w15105, "surroundlife.js:209 function"},
{(const void*)w15211, "surround.js:122 function"},
{(const void*)w15275, "surround.js:181 sense"},
{(const void*)w15323, "surround.js:247 do"},
{(const void*)w15416, "station.js:151 fetch"},
{(const void*)w15470, "radio.js:29 set"},
{(const void*)w15510, "announcer.js:45 function"},
{(const void*)w15531, "announcer.js:66 function"},
{(const void*)w15576, "stage.js:74 function"},
{(const void*)w15588, "stage.js:112 screen"},
{(const void*)f15615, "stage.js:160 hand5"},
{(const void*)w15693, "tour.js:37 news"},
{(const void*)w15795, "pad.js:37 function"},
{(const void*)w15853, "career.js:107 function"},
{(const void*)w15855, "career.js:136 SATURDAY"},
{(const void*)w15902, "career.js:254 person5"},
{(const void*)w15920, "career.js:292 function"},
{(const void*)w15950, "career.js:420 few"},
{(const void*)w15973, "career.js:449 ok"},
{(const void*)w16003, "career.js:457 title"},
{(const void*)w16038, "career.js:505 stop"},
{(const void*)w16134, "career.js:594 fits"},
{(const void*)w16238, "career.js:915 function"},
{(const void*)w16250, "career.js:916 function"},
{(const void*)w16253, "career.js:917 garage"},
{(const void*)w16372, "careerrun.js:100 hear"},
{(const void*)w16392, "shoprudy.js:6 rng2"},
{(const void*)w16402, "shoprudy.js:63 function"},
{(const void*)w16439, "shopmarta.js:1 plan"},
{(const void*)w16484, "shopmarta.js:42 function"},
{(const void*)w16550, "shopunder.js:9 heightFor"},
{(const void*)w16560, "shopollie.js:7 function"},
{(const void*)w16596, "shopollie.js:85 function"},
{(const void*)w16609, "shopollie.js:103 function"},
{(const void*)w16712, "shophome.js:1 ALWAYS"},
{(const void*)w16848, "shophome.js:91 function"},
{(const void*)w16977, "shopshed.js:72 function"},
{(const void*)w17102, "shoplife.js:20 function"},
{(const void*)w17456, "shopdeal.js:6 S24"},
{(const void*)w17502, "shopdeal.js:83 function"},
{(const void*)w17605, "firstplaces.js:68 function"},
{(const void*)w17631, "firstplaces.js:113 function"},
{(const void*)f17644, "firstplaces.js:122 tone3"},
{(const void*)w17729, "firstevening.js:141 function"},
{(const void*)w17800, "tin.js:41 still"},
{(const void*)w17824, "tin.js:83 line"},
{(const void*)w17837, "tin.js:102 block"},
{(const void*)w17887, "lastweek.js:79 function"},
{(const void*)w17923, "weekcard.js:55 sheeted"},
{(const void*)w17981, "weekcard.js:108 ptip"},
{(const void*)w18094, "weekcard.js:183 live"},
{(const void*)w18152, "careerview.js:78 tell"},
{(const void*)w18280, "careerview.js:235 function"},
{(const void*)w18578, "main.js:402 rebuild"},
{(const void*)w18619, "main.js:428 pedal"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
