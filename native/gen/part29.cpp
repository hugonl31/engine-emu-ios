#include "game.hpp"
// function 10102
Value w99(const Call& c) { (void)c;     Value p_7725 = c[0]; Value i_7726 = c[1]; 
return listed({element(p_7725, 0.0), add(element(p_7725, 1.0), Value(0.004))});
}
// oval 10449
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7969 = c[0]; Value b_7970 = c[1]; Value rx_7971 = c[2]; Value ry_7972 = c[3]; Value q2_7973 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7974 = t1232; 
(void)({ const Value t1233 = c2_7915; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7915; ({ const Value t1235[] = {f127(a2_7969, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7970, y_7923, m3_7920)), Value(Jmax(0.5, (num(rx_7971) * m3_7920))), Value(Jmax(0.5, (num(ry_7972) * m3_7920))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1236 = f129(q2_7973, mat5_7925); set(c2_7915, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7915; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7974; !truthy(t1238) ? t1238 : Value((edge5_7929 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1239 = ink_7924; set(c2_7915, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7928; set(c2_7915, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7915; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12665
Value w223(const Call& c) { (void)c;     Value __8773 = c[0]; Value e_8774 = c[1]; 
return listed({Value((38.0 + (num(e_8774) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 12748
Value w228(const Call& c) { (void)c;     Value v_8808 = c[0]; 
return Value((num(v_8808) * 0.88));
}
// foot8 14065
double f248(double q2_8993, Value a2_8987, Value y_8941, double W8_8945, Value m3_8939, double H6_8946, Value i_8933) { 
return ((({ Value t3391 = element(a2_8987, 1.0); (num(t3391) - (num(y_8941) - (f244((1.0 + (q2_8993 / W8_8945)), H6_8946, i_8933) * num(m3_8939)))); }) / num(m3_8939)) - 2.0);
}
// function 15158
Value w269(const Call& c) { (void)c;   const Value a2_9162 = c.fn->held_()[0]; Box* x_9188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9163 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9191 = element(t3772, 0.0); Value v_9192 = element(t3772, 1.0); 
return listed({add(add(a2_9162, x_9188->v), u_9191), add(Value(b_9163), v_9192)});
}
// gab 16873
Value f279(double a2_9234, double w2_9235, double H6_9236, double R3_9237, Value wall4_9238, Value roof4_9239, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3881 = walls2_9212; ({ const Value t3882[] = {listed({Value(a2_9234), Value(w2_9235), Value(H6_9236), Value(R3_9237)})}; invoke(t3881, NM(2), SITE(2451), t3882, uint32_t(1)); }); });
(void)({ Value t3883 = listed({listed({Value(a2_9234), Value(0.0)}), listed({Value(a2_9234), Value(H6_9236)}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value((H6_9236 + R3_9237))}), listed({Value((a2_9234 + w2_9235)), Value(H6_9236)}), listed({Value((a2_9234 + w2_9235)), Value(0.0)})}); f277(t3883, f273(wall4_9238, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3884 = listed({listed({Value((a2_9234 - 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) + 0.5))}), listed({Value(((a2_9234 + w2_9235) + 0.5)), Value((H6_9236 - 0.4))}), listed({Value((a2_9234 + (w2_9235 / 2.0))), Value(((H6_9236 + R3_9237) - 0.8))})}); f277(t3884, f274(roof4_9239, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
}
// function 19008
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9822 = c.fn->held_()[0]; const Value sum5_9823 = c.fn->held_()[1]; const Value out10_9824 = c.fn->held_()[2]; Box* s2_9825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9820 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9830 = element(t5049, 0.0); Value i_9831 = c[1]; 
double L3_9832 = ({ double t5050 = (num(element(raw_9822, i_9831)) / num(sum5_9823)); (t5050 * G.J2_662); });
(void)({ const Value t5051 = out10_9824; ({ const Value t5052[] = {made(SHAPE(64), {type_9830, s2_9825->v, Value(L3_9832), i_9831, j_9820})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9825->v = add(s2_9825->v, Value(L3_9832)));
return undefined;
}
// even 19026
Value f379(Value q2_9854, Box* REG_9423) { 
return ({ const Value t5081 = f362(q2_9854, TX(52), REG_9423); truthy(t5081) ? t5081 : f362(q2_9854, TX(198), REG_9423); });
}
// seek 19420
Value f406(Value l_9902, double x_9903) { 
double a2_9904 = 0.0;
while ((({ double t5151 = (a2_9904 + 1.0); less(Value(t5151), lengthOf(l_9902, SITE(3256)), 0); }) && less(get(element(l_9902, (a2_9904 + 1.0)), NM(7), SITE(3257)), Value(x_9903), 2))) {
(a2_9904 = (a2_9904 + 1.0));
}
return element(l_9902, a2_9904);
}
// function 19528
Value w427(const Call& c) { (void)c;     Value R3_9993 = c[0]; 
return ({ const Value t5288 = get(R3_9993, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9993, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// function 21154
Value w499(const Call& c) { (void)c;     Value a2_10523 = c[0]; Value e_10524 = c[1]; 
return add(a2_10523, element(e_10524, 1.0));
}
// bubble 25312
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10938 = c[0]; const Value t7450 = listOf(c[1]); Value X_10939 = element(t7450, 0.0); Value Y_10940 = element(t7450, 1.0); Value R3_10941 = c[2]; Value col_10942 = c[3]; Value n3_10943 = c[4]; Value dark5_10944 = c[5]; 
const Value t7451 = K_10938; needObject(t7451); Value c2_10945 = get(t7451, NM(128), SITE(5059)); Value w_10946 = get(t7451, NM(4), SITE(5060)); bool big3_10947 = less(w_10946, Value(0.11), 0);
(void)({ const Value t7452 = c2_10945; invoke(t7452, NM(159), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = c2_10945; ({ const Value t7454[] = {Value((num(X_10939) - (num(R3_10941) * 0.62))), Value((num(Y_10940) - (num(R3_10941) * 0.86)))}; invoke(t7453, NM(166), SITE(5062), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = c2_10945; ({ const Value t7456[] = {add(X_10939, Value((num(R3_10941) * 0.56))), Value((num(Y_10940) - (num(R3_10941) * 0.9)))}; invoke(t7455, NM(165), SITE(5063), t7456, uint32_t(2)); }); });
(void)({ const Value t7457 = col_10942; set(c2_10945, NM(158), t7457, SITE(5064)); t7457; });
(void)({ const Value t7459 = ({ const Value t7458[] = {Value(0.05), Value((1.1 * num(w_10946)))}; call(G.max2_847, undefined, t7458, uint32_t(2)); }); set(c2_10945, NM(162), t7459, SITE(5065)); t7459; });
(void)({ const Value t7460 = c2_10945; invoke(t7460, NM(163), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_10945; invoke(t7461, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7462 = c2_10945; ({ const Value t7463[] = {X_10939, Y_10940, R3_10941, Value(0.0), Value(G.TAU15_843)}; invoke(t7462, NM(175), SITE(5068), t7463, uint32_t(5)); }); });
(void)({ const Value t7466 = (truthy(dark5_10944) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10943)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10943)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10943)))) | i32(0.0))), TX(1), ({ const Value t7464 = Value((0.15 + (0.16 * num(n3_10943)))); ({ const Value t7465[] = {Value(3.0)}; invoke(t7464, NM(174), SITE(5069), t7465, uint32_t(1)); }); }), TX(21)})); set(c2_10945, NM(25), t7466, SITE(5070)); t7466; });
(void)({ const Value t7467 = c2_10945; invoke(t7467, NM(161), SITE(5071), nullptr, uint32_t(0)); });
(void)({ const Value t7468 = TX(323); set(c2_10945, NM(158), t7468, SITE(5072)); t7468; });
(void)({ const Value t7470 = ({ const Value t7469[] = {Value(0.011), Value((0.8 * num(w_10946)))}; call(G.max2_847, undefined, t7469, uint32_t(2)); }); set(c2_10945, NM(162), t7470, SITE(5073)); t7470; });
(void)({ const Value t7471 = c2_10945; invoke(t7471, NM(163), SITE(5074), nullptr, uint32_t(0)); });
if (big3_10947) {
{
(void)({ const Value t7472 = c2_10945; invoke(t7472, NM(159), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t7473 = c2_10945; ({ const Value t7474[] = {X_10939, Y_10940, Value((num(R3_10941) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7473, NM(175), SITE(5076), t7474, uint32_t(5)); }); });
(void)({ const Value t7475 = TX(324); set(c2_10945, NM(158), t7475, SITE(5077)); t7475; });
(void)({ const Value t7477 = ({ const Value t7476[] = {Value(0.018), Value((0.9 * num(w_10946)))}; call(G.max2_847, undefined, t7476, uint32_t(2)); }); set(c2_10945, NM(162), t7477, SITE(5078)); t7477; });
(void)({ const Value t7478 = c2_10945; invoke(t7478, NM(163), SITE(5079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hat 25824
Value w620(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t8025[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.1))}), listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.1))})}), ({ const Value t8026[] = {({ const Value t8027 = get(o_10983, NM(149), SITE(5358)); truthy(t8027) ? t8027 : TX(363); })}; call(tint4_10977, undefined, t8026, uint32_t(1)); })}; call(area5_10980, undefined, t8025, uint32_t(2)); });
}
// box 25903
Value w641(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
return ({ Value t8141 = add(element(S37_10982, 0.0), Value(0.12)); double t8142 = (num(y_10986) - 0.06); f555(t8141, Value(t8142), 0.42, 0.34, ({ const Value t8139[] = {({ const Value t8140 = get(o_10983, NM(149), SITE(5361)); truthy(t8140) ? t8140 : TX(428); })}; call(tint4_10977, undefined, t8139, uint32_t(1)); }), undefined, area5_10980); });
}
// horn3 26375
Value f661(bool far7_11221, Value q2_11072, bool young_11077, Value o_11071, bool near13_11082, double m3_11075, Box* c2_11066, bool close3_11083, Value face4_11140, Value id_11078) { Globals& G = *now_; 
if ((!truthy(get(q2_11072, NM(787), SITE(5659))) || (young_11077 && !equal(get(q2_11072, NM(787), SITE(5660)), TX(451))))) {
return undefined;
}
Value col_11222 = ({ const Value t8753 = get(o_11071, NM(787), SITE(5661)); truthy(t8753) ? t8753 : TX(473); }); Value H6_11223 = ({ const Value t8754[] = {col_11222, TX(471), Value(((truthy(get(q2_11072, NM(758), SITE(5666))) ? 0.5 : (truthy(get(o_11071, NM(787), SITE(5665))) ? 0.0 : (equal(get(q2_11072, NM(787), SITE(5664)), TX(474)) ? 0.62 : (truthy(({ const Value t8755 = get(q2_11072, NM(139), SITE(5662)); !truthy(t8755) ? t8755 : get(q2_11072, NM(788), SITE(5663)); })) ? 0.5 : 0.0)))) + (far7_11221 ? 0.3 : 0.0)))}; call(G.blend3_880, undefined, t8754, uint32_t(3)); }); Value rings4_11225 = Value(array()); double e_11226 = (far7_11221 ? 0.035 : 0.0);
Value F6_11227 = face4_11140; double sg_11228 = (far7_11221 ? (-1.0) : 1.0);
(void)({ const Value t8756 = c2_11066->v; invoke(t8756, NM(159), SITE(5667), nullptr, uint32_t(0)); });
if (equal(get(q2_11072, NM(787), SITE(5668)), TX(475))) {
{
if (less(({ const Value t8757[] = {id_11078, Value(47.0)}; call(G.hash_224, undefined, t8757, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11243 = (0.7 + (0.6 * num(({ const Value t8758[] = {id_11078, Value(48.0)}; call(G.hash_224, undefined, t8758, uint32_t(2)); }))));
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.035)), Value(0.1)}), listed({Value((sg_11228 * 0.06)), Value((0.1 + (0.14 * l_11243)))}), listed({Value((sg_11228 * 0.15)), Value((0.1 + (0.2 * l_11243)))})}), 0.034, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.035 + e_11226)), Value(0.095)}), listed({Value((0.02 + e_11226)), Value((0.1 + (0.17 * l_11243)))}), listed({Value((((-0.13) * l_11243) + e_11226)), Value((0.1 + (0.2 * l_11243)))})}), 0.038, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
}
if (equal(get(q2_11072, NM(787), SITE(5669)), TX(451))) {
{
if (young_11077) {
return undefined;
}
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.085)), Value(0.09)}), listed({Value((sg_11228 * 0.19)), Value(0.1)}), listed({Value((sg_11228 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11226)), Value(0.1)}), listed({Value((0.05 + e_11226)), Value(0.19)}), listed({Value((0.12 + e_11226)), Value(0.2)})}), 0.038, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
}
if (equal(get(q2_11072, NM(787), SITE(5670)), TX(476))) {
(void)f662(listed({listed({Value((0.0 + e_11226)), Value(0.065)}), listed({Value(((-0.085) + e_11226)), Value(0.035)}), listed({Value(((-0.175) + e_11226)), Value((0.125 + e_11226))})}), 0.05, 0.014, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
}
if (equal(get(q2_11072, NM(787), SITE(5671)), TX(474))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.08)), Value(0.09)}), listed({Value((sg_11228 * 0.42)), Value(0.08)}), listed({Value((sg_11228 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.0 + e_11226)), Value(0.07)}), listed({Value(((-0.34) + e_11226)), Value(0.02)}), listed({Value(((-0.52) + e_11226)), Value(0.2)})}), 0.07, 0.016, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5672)), TX(477))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.07)), Value(0.1)}), listed({Value((sg_11228 * 0.2)), Value(0.2)}), listed({Value((sg_11228 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11226)), Value(0.1)}), listed({Value(((-0.02) + e_11226)), Value(0.25)}), listed({Value((0.06 + e_11226)), Value(0.34)})}), 0.04, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5673)), TX(67))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.09)), Value(0.09)}), listed({Value((sg_11228 * 0.5)), Value(0.04)}), listed({Value((sg_11228 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { if (far7_11221) { (void)f662(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
 }
}
if (equal(get(q2_11072, NM(787), SITE(5674)), TX(478))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.025)), Value(0.09)}), listed({Value((sg_11228 * 0.03)), Value(0.2)}), listed({Value((sg_11228 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.03 + e_11226)), Value(0.085)}), listed({Value((0.09 + e_11226)), Value(0.24)}), listed({Value((0.06 + e_11226)), Value(0.34)}), listed({Value((0.0 + e_11226)), Value(0.25)})}), 0.022, 0.01, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5675)), TX(479))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.035)), Value(0.1)}), listed({Value((sg_11228 * 0.1)), Value(0.34)}), listed({Value((sg_11228 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.05 + e_11226)), Value(0.1)}), listed({Value((0.02 + e_11226)), Value(0.5)}), listed({Value(((-0.34) + e_11226)), Value(0.62)}), listed({Value(((-0.42) + e_11226)), Value(0.34)})}), 0.07, 0.02, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5676)), TX(480))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.04)), Value(0.1)}), listed({Value((sg_11228 * 0.22)), Value(0.2)}), listed({Value((sg_11228 * 0.26)), Value((-0.08))}), listed({Value((sg_11228 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.04 + e_11226)), Value(0.1)}), listed({Value(((-0.16) + e_11226)), Value(0.3)}), listed({Value(((-0.26) + e_11226)), Value((-0.12))}), listed({Value((0.08 + e_11226)), Value((-0.08))})}), 0.085, 0.02, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5677)), TX(481))) {
if (truthy(F6_11227)) { (void)f662(listed({listed({Value((sg_11228 * 0.035)), Value(0.09)}), listed({Value((sg_11228 * 0.06)), Value(0.22)}), listed({Value((sg_11228 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 } else { (void)f662(listed({listed({Value((0.05 + e_11226)), Value(0.09)}), listed({Value((0.07 + e_11226)), Value(0.2)}), listed({Value((0.02 + e_11226)), Value(0.3)})}), 0.03, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
(void)f662(listed({listed({Value((0.06 + e_11226)), Value(0.17)}), listed({Value((0.1 + e_11226)), Value(0.19)}), listed({Value((0.12 + e_11226)), Value(0.22)})}), 0.02, MISSING, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
 }
}
if (equal(get(q2_11072, NM(787), SITE(5678)), TX(482))) {
{
Value A3_11244 = (truthy(F6_11227) ? listed({listed({Value((sg_11228 * 0.03)), Value(0.09)}), listed({Value((sg_11228 * 0.22)), Value(0.26)}), listed({Value((sg_11228 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11226)), Value(0.09)}), listed({Value(((-0.2) + e_11226)), Value(0.34)}), listed({Value(((-0.04) + e_11226)), Value(0.66)})}));
(void)f662(A3_11244, 0.03, 0.014, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
for (Walk t8759(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8759.next();) { const Value t8760 = listOf(t8759.now()); Value t_11245 = element(t8760, 0.0); Value dx_11246 = element(t8760, 1.0); Value dy_11247 = element(t8760, 2.0);
{
double u_11248 = (1.0 - num(t_11245)); double X_11249 = ({ double t8764 = ({ double t8762 = ((u_11248 * u_11248) * num(element(element(A3_11244, 0.0), 0.0))); (t8762 + ({ double t8761 = ((2.0 * u_11248) * num(t_11245)); (t8761 * num(element(element(A3_11244, 1.0), 0.0))); })); }); (t8764 + ({ double t8763 = (num(t_11245) * num(t_11245)); (t8763 * num(element(element(A3_11244, 2.0), 0.0))); })); }); double Y_11250 = ({ double t8768 = ({ double t8766 = ((u_11248 * u_11248) * num(element(element(A3_11244, 0.0), 1.0))); (t8766 + ({ double t8765 = ((2.0 * u_11248) * num(t_11245)); (t8765 * num(element(element(A3_11244, 1.0), 1.0))); })); }); (t8768 + ({ double t8767 = (num(t_11245) * num(t_11245)); (t8767 * num(element(element(A3_11244, 2.0), 1.0))); })); }); double d_11251 = (truthy(F6_11227) ? ((-sg_11228) * 0.6) : 1.0);
(void)f662(listed({listed({Value(X_11249), Value(Y_11250)}), listed({Value((X_11249 + ((num(dx_11246) * d_11251) * 0.7))), Value((Y_11250 + (num(dy_11247) * 0.2)))}), listed({Value((X_11249 + (num(dx_11246) * d_11251))), add(Value(Y_11250), dy_11247)})}), 0.02, 0.009, near13_11082, m3_11075, c2_11066, close3_11083, q2_11072, rings4_11225);
}
}
}
}
(void)({ const Value t8769 = H6_11223; set(c2_11066->v, NM(25), t8769, SITE(5679)); t8769; });
(void)({ const Value t8770 = c2_11066->v; invoke(t8770, NM(161), SITE(5680), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11225, SITE(5681)))) {
{
(void)({ const Value t8771 = c2_11066->v; invoke(t8771, NM(159), SITE(5682), nullptr, uint32_t(0)); });
for (Walk t8772(rings4_11225); t8772.next();) { Value v_11252 = t8772.now();
{
(void)({ const Value t8773 = c2_11066->v; ({ const Value t8774[] = {element(v_11252, 0.0), element(v_11252, 1.0)}; invoke(t8773, NM(166), SITE(5683), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = c2_11066->v; ({ const Value t8776[] = {element(v_11252, 2.0), element(v_11252, 3.0)}; invoke(t8775, NM(165), SITE(5684), t8776, uint32_t(2)); }); });
}
}
(void)({ Value t8779 = c2_11066->v; ({ const Value t8778 = ({ const Value t8777[] = {col_11222, TX(483), Value(0.45)}; call(G.blend3_880, undefined, t8777, uint32_t(3)); }); set(t8779, NM(158), t8778, SITE(5685)); t8778; }); });
(void)({ const double t8780 = 0.008; set(c2_11066->v, NM(162), Value(t8780), SITE(5686)); t8780; });
(void)({ const Value t8781 = c2_11066->v; invoke(t8781, NM(163), SITE(5687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26955
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11072 = c.fn->held_()[0]; const bool near13_11082 = truthy(c.fn->held_()[1]); const double px3_11076 = num(c.fn->held_()[2]); const bool blink2_11099 = truthy(c.fn->held_()[3]); Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11093 = c.fn->held_()[5]; const Value hcol_11092 = c.fn->held_()[6]; const Value pat_11090 = c.fn->held_()[7]; const Value face4_11140 = c.fn->held_()[8]; const bool fine_11081 = truthy(c.fn->held_()[9]); const Value al_11104 = c.fn->held_()[10]; const Value line8_11085 = c.fn->held_()[11]; const double lw_11084 = num(c.fn->held_()[12]); const double hs_11131 = num(c.fn->held_()[13]); const Value id_11078 = c.fn->held_()[14]; const Value o_11071 = c.fn->held_()[15]; const Value pale2_11094 = c.fn->held_()[16]; const Value other2_11091 = c.fn->held_()[17]; const Value base10_11089 = c.fn->held_()[18]; const Value chew_11100 = c.fn->held_()[19]; const bool young_11077 = truthy(c.fn->held_()[20]); const Value suit2_11086 = c.fn->held_()[21]; const Value T4_11079 = c.fn->held_()[22]; const Value itch_11098 = c.fn->held_()[23]; const Value eat_11105 = c.fn->held_()[24]; const Value name_11067 = c.fn->held_()[25]; const Value given3_11088 = c.fn->held_()[26]; const double m3_11075 = num(c.fn->held_()[27]); const bool close3_11083 = truthy(c.fn->held_()[28]); const double flick22_11102 = num(c.fn->held_()[29]); const double flick3_11101 = num(c.fn->held_()[30]); const Value ha_11134 = c.fn->held_()[31]; const bool step4_11080 = truthy(c.fn->held_()[32]); const double ph_11106 = num(c.fn->held_()[33]);   
Value iris_11379 = (truthy(get(q2_11072, NM(804), SITE(6053))) ? TX(505) : (truthy(({ const Value t9296 = ({ const Value t9294 = ({ const Value t9293 = get(q2_11072, NM(787), SITE(6048)); !truthy(t9293) ? t9293 : Value(!truthy(get(q2_11072, NM(803), SITE(6049)))); }); !truthy(t9294) ? t9294 : Value(!truthy(get(q2_11072, NM(788), SITE(6050)))); }); truthy(t9296) ? t9296 : ({ const Value t9295 = get(q2_11072, NM(139), SITE(6051)); !truthy(t9295) ? t9295 : Value(!truthy(get(q2_11072, NM(788), SITE(6052)))); }); })) ? TX(506) : TX(507))); Value eyeAt_11380 = Value(function(w690, "eyeAt", 3, {Value(near13_11082), Value(px3_11076), Value(blink2_11099), Value(reinterpret_cast<uint64_t>(c2_11066), 0), ink_11093, hcol_11092, iris_11379, q2_11072}, 2)); bool wmark_11381 = (((((equal(pat_11090, TX(451)) || equal(pat_11090, TX(508))) || equal(pat_11090, TX(458))) || equal(pat_11090, TX(509))) || equal(pat_11090, TX(510))) || equal(pat_11090, TX(444))); Value white2_11382 = (wmark_11381 ? (less(element(({ const Value t9297[] = {hcol_11092}; call(G.rgb3_878, undefined, t9297, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(511)) : Value(0.0));
if (truthy(face4_11140)) {
{
const Value t9298 = listOf(get(q2_11072, NM(644), SITE(6054))); Value a2_11386 = element(t9298, 0.0); Value b_11387 = element(t9298, 1.0); Value l_11388 = element(t9298, 2.0); Value dy_11389 = element(get(q2_11072, NM(805), SITE(6055)), 1.0);
(void)f661(true, q2_11072, young_11077, o_11071, near13_11082, m3_11075, c2_11066, close3_11083, face4_11140, id_11078);
(void)f661(false, q2_11072, young_11077, o_11071, near13_11082, m3_11075, c2_11066, close3_11083, face4_11140, id_11078);
Value E2_11390 = get(q2_11072, NM(797), SITE(6056));
for (Walk t9299(listed({Value((-1.0)), Value(1.0)})); t9299.next();) { Value sg_11393 = t9299.now();
{
bool flap_11394 = (equal(element(E2_11390, 5.0), TX(468)) || equal(element(E2_11390, 5.0), TX(469))); bool up6_11395 = (equal(element(E2_11390, 5.0), TX(470)) || equal(element(E2_11390, 5.0), TX(82)));
(void)f660(listed({Value(((num(sg_11393) * num(a2_11386)) * (up6_11395 ? 0.62 : 0.9))), Value((up6_11395 ? 0.13 : 0.075)), Value((num(element(E2_11390, 2.0)) * (up6_11395 ? 0.95 : 0.92))), element(E2_11390, 3.0), Value((up6_11395 ? 1.25 : (flap_11394 ? (-1.15) : (truthy(get(q2_11072, NM(780), SITE(6057))) ? 1.25 : (0.12 + (less(element(E2_11390, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11390, 5.0)}), false, sg_11393, undefined, hcol_11092, flick22_11102, flick3_11101, face4_11140, ha_11134, step4_11080, ph_11106, eat_11105, c2_11066, near13_11082, al_11104, line8_11085, lw_11084, hs_11131);
}
}
(void)({ const Value t9300 = c2_11066->v; invoke(t9300, NM(159), SITE(6058), nullptr, uint32_t(0)); });
(void)({ const Value t9301 = c2_11066->v; ({ const Value t9302[] = {Value(0.0), Value(0.15)}; invoke(t9301, NM(166), SITE(6059), t9302, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_11066->v; ({ const Value t9304[] = {Value((num(a2_11386) * 1.05)), Value(0.16), Value((num(a2_11386) * 1.25)), Value(0.04), Value((num(a2_11386) * 0.95)), Value((-0.06))}; invoke(t9303, NM(213), SITE(6060), t9304, uint32_t(6)); }); });
(void)({ const Value t9305 = c2_11066->v; ({ const Value t9306[] = {Value((num(a2_11386) * 0.75)), Value(((-num(l_11388)) * 0.4)), Value((num(b_11387) * 1.25)), Value(((-num(l_11388)) * 0.5)), Value((num(b_11387) * 1.15)), Value(((-num(l_11388)) * 0.68))}; invoke(t9305, NM(213), SITE(6061), t9306, uint32_t(6)); }); });
(void)({ const Value t9307 = c2_11066->v; ({ const Value t9308[] = {Value((num(b_11387) * 1.05)), Value(((-num(l_11388)) * 0.86)), Value((num(b_11387) * 0.5)), Value(((-num(l_11388)) * 0.88)), Value(0.0), Value(((-num(l_11388)) * 0.88))}; invoke(t9307, NM(213), SITE(6062), t9308, uint32_t(6)); }); });
(void)({ const Value t9309 = c2_11066->v; ({ const Value t9310[] = {Value(((-num(b_11387)) * 0.5)), Value(((-num(l_11388)) * 0.88)), Value(((-num(b_11387)) * 1.05)), Value(((-num(l_11388)) * 0.86)), Value(((-num(b_11387)) * 1.15)), Value(((-num(l_11388)) * 0.68))}; invoke(t9309, NM(213), SITE(6063), t9310, uint32_t(6)); }); });
(void)({ const Value t9311 = c2_11066->v; ({ const Value t9312[] = {Value(((-num(b_11387)) * 1.25)), Value(((-num(l_11388)) * 0.5)), Value(((-num(a2_11386)) * 0.75)), Value(((-num(l_11388)) * 0.4)), Value(((-num(a2_11386)) * 0.95)), Value((-0.06))}; invoke(t9311, NM(213), SITE(6064), t9312, uint32_t(6)); }); });
(void)({ const Value t9313 = c2_11066->v; ({ const Value t9314[] = {Value(((-num(a2_11386)) * 1.25)), Value(0.04), Value(((-num(a2_11386)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9313, NM(213), SITE(6065), t9314, uint32_t(6)); }); });
(void)({ const Value t9315 = c2_11066->v; invoke(t9315, NM(164), SITE(6066), nullptr, uint32_t(0)); });
if (fine_11081) {
{
(void)({ Value t9317 = c2_11066->v; ({ const double t9316 = (num(al_11104) * 0.72); set(t9317, NM(45), Value(t9316), SITE(6067)); t9316; }); });
(void)({ const Value t9318 = line8_11085; set(c2_11066->v, NM(158), t9318, SITE(6068)); t9318; });
(void)({ const double t9319 = ((lw_11084 * 2.0) / hs_11131); set(c2_11066->v, NM(162), Value(t9319), SITE(6069)); t9319; });
(void)({ const Value t9320 = c2_11066->v; invoke(t9320, NM(163), SITE(6070), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = al_11104; set(c2_11066->v, NM(45), t9321, SITE(6071)); t9321; });
}
}
(void)({ const Value t9322 = hcol_11092; set(c2_11066->v, NM(25), t9322, SITE(6072)); t9322; });
(void)({ const Value t9323 = c2_11066->v; invoke(t9323, NM(161), SITE(6073), nullptr, uint32_t(0)); });
(void)({ const Value t9324 = c2_11066->v; invoke(t9324, NM(31), SITE(6074), nullptr, uint32_t(0)); });
(void)({ const Value t9325 = c2_11066->v; invoke(t9325, NM(290), SITE(6075), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9328 = ({ const Value t9327 = get(q2_11072, NM(806), SITE(6076)); !truthy(t9327) ? t9327 : Value(less(({ const Value t9326[] = {id_11078, Value(45.0)}; call(G.hash_224, undefined, t9326, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9328) ? t9328 : white2_11382; }))) {
{
(void)({ const Value t9329 = c2_11066->v; invoke(t9329, NM(159), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9330 = c2_11066->v; ({ const Value t9331[] = {Value((-0.02)), Value(0.16)}; invoke(t9330, NM(166), SITE(6078), t9331, uint32_t(2)); }); });
(void)({ const Value t9332 = c2_11066->v; ({ const Value t9333[] = {Value(0.02), Value(0.16)}; invoke(t9332, NM(165), SITE(6079), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11066->v; ({ const Value t9335[] = {Value((num(b_11387) * 0.5)), Value(((-num(l_11388)) * 0.8))}; invoke(t9334, NM(165), SITE(6080), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11066->v; ({ const Value t9337[] = {Value(((-num(b_11387)) * 0.5)), Value(((-num(l_11388)) * 0.8))}; invoke(t9336, NM(165), SITE(6081), t9337, uint32_t(2)); }); });
(void)({ const Value t9338 = c2_11066->v; invoke(t9338, NM(164), SITE(6082), nullptr, uint32_t(0)); });
(void)({ Value t9343 = c2_11066->v; ({ const Value t9342 = (truthy(({ const Value t9341 = white2_11382; !truthy(t9341) ? t9341 : get(o_11071, NM(291), SITE(6084)); })) ? ({ const Value t9339 = o_11071; ({ const Value t9340[] = {white2_11382}; invoke(t9339, NM(291), SITE(6083), t9340, uint32_t(1)); }); }) : pale2_11094); set(t9343, NM(25), t9342, SITE(6085)); t9342; }); });
(void)({ const Value t9344 = c2_11066->v; invoke(t9344, NM(161), SITE(6086), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9345 = get(q2_11072, NM(788), SITE(6087)); truthy(t9345) ? t9345 : get(q2_11072, NM(32), SITE(6088)); }))) {
{
(void)({ const Value t9346 = c2_11066->v; invoke(t9346, NM(159), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9347 = c2_11066->v; ({ const Value t9348[] = {Value(0.0), Value(((-num(l_11388)) * 0.74)), Value((num(b_11387) * 1.3)), Value((num(l_11388) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9347, NM(160), SITE(6090), t9348, uint32_t(7)); }); });
(void)({ Value t9352 = c2_11066->v; ({ const Value t9351 = (truthy(get(q2_11072, NM(32), SITE(6091))) ? pale2_11094 : (equal(pat_11090, TX(451)) ? ({ const Value t9349[] = {pale2_11094, TX(472), Value(0.5)}; call(G.blend3_880, undefined, t9349, uint32_t(3)); }) : ({ const Value t9350[] = {hcol_11092, TX(486), Value(0.55)}; call(G.blend3_880, undefined, t9350, uint32_t(3)); }))); set(t9352, NM(25), t9351, SITE(6092)); t9351; }); });
(void)({ const Value t9353 = c2_11066->v; invoke(t9353, NM(161), SITE(6093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9354 = equal(pat_11090, TX(512)); t9354 ? Value(t9354) : get(q2_11072, NM(662), SITE(6094)); }))) {
{
(void)({ Value t9357 = c2_11066->v; ({ const Value t9356 = ({ const Value t9355[] = {hcol_11092, TX(445), Value(0.72)}; call(G.blend3_880, undefined, t9355, uint32_t(3)); }); set(t9357, NM(25), t9356, SITE(6095)); t9356; }); });
for (Walk t9358(listed({Value((-1.0)), Value(1.0)})); t9358.next();) { Value sg_11396 = t9358.now();
{
(void)({ const Value t9359 = c2_11066->v; invoke(t9359, NM(159), SITE(6096), nullptr, uint32_t(0)); });
(void)({ const Value t9360 = c2_11066->v; ({ const Value t9361[] = {Value(((num(sg_11396) * num(a2_11386)) * 0.5)), Value(0.1)}; invoke(t9360, NM(166), SITE(6097), t9361, uint32_t(2)); }); });
(void)({ const Value t9362 = c2_11066->v; ({ const Value t9363[] = {Value(((num(sg_11396) * num(a2_11386)) * 0.95)), Value(0.02)}; invoke(t9362, NM(165), SITE(6098), t9363, uint32_t(2)); }); });
(void)({ const Value t9364 = c2_11066->v; ({ const Value t9365[] = {Value(((num(sg_11396) * num(b_11387)) * 0.95)), Value(((-num(l_11388)) * 0.6))}; invoke(t9364, NM(165), SITE(6099), t9365, uint32_t(2)); }); });
(void)({ const Value t9366 = c2_11066->v; ({ const Value t9367[] = {Value(((num(sg_11396) * num(b_11387)) * 0.4)), Value(((-num(l_11388)) * 0.55))}; invoke(t9366, NM(165), SITE(6100), t9367, uint32_t(2)); }); });
(void)({ const Value t9368 = c2_11066->v; invoke(t9368, NM(164), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11066->v; invoke(t9369, NM(161), SITE(6102), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9371 = ((((equal(pat_11090, TX(459)) || equal(pat_11090, TX(460))) || equal(pat_11090, TX(513))) || equal(pat_11090, TX(461))) || equal(pat_11090, TX(514))); t9371 ? Value(t9371) : ({ const bool t9370 = equal(pat_11090, TX(495)); !t9370 ? Value(t9370) : get(q2_11072, NM(766), SITE(6103)); }); }))) {
{
(void)({ const Value t9372 = c2_11066->v; invoke(t9372, NM(159), SITE(6104), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_11066->v; ({ const Value t9374[] = {Value(0.0), Value(((-num(l_11388)) * 0.7)), Value((num(a2_11386) * 0.8)), Value((num(l_11388) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9373, NM(160), SITE(6105), t9374, uint32_t(7)); }); });
(void)({ const Value t9375 = other2_11091; set(c2_11066->v, NM(25), t9375, SITE(6106)); t9375; });
(void)({ const Value t9376 = c2_11066->v; invoke(t9376, NM(161), SITE(6107), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9378 = (equal(pat_11090, TX(461)) || equal(pat_11090, TX(515))); t9378 ? Value(t9378) : ({ const Value t9377 = get(q2_11072, NM(807), SITE(6108)); !truthy(t9377) ? t9377 : Value(equal(pat_11090, TX(2))); }); }))) {
{
(void)({ const Value t9379 = c2_11066->v; invoke(t9379, NM(159), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9380 = c2_11066->v; ({ const Value t9381[] = {Value(0.0), Value(-0.0), Value((num(a2_11386) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9380, NM(160), SITE(6110), t9381, uint32_t(7)); }); });
(void)({ Value t9384 = c2_11066->v; ({ const Value t9383 = ({ const Value t9382[] = {base10_11089, TX(445), Value(0.75)}; call(G.blend3_880, undefined, t9382, uint32_t(3)); }); set(t9384, NM(25), t9383, SITE(6111)); t9383; }); });
(void)({ const Value t9385 = c2_11066->v; invoke(t9385, NM(161), SITE(6112), nullptr, uint32_t(0)); });
if (equal(pat_11090, TX(515))) {
{
(void)({ const Value t9386 = c2_11066->v; invoke(t9386, NM(159), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9387 = c2_11066->v; ({ const Value t9388[] = {Value(0.0), Value(((-num(l_11388)) * 0.55)), Value((num(b_11387) * 1.3)), Value((num(l_11388) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9387, NM(160), SITE(6114), t9388, uint32_t(7)); }); });
(void)({ const Value t9389 = c2_11066->v; invoke(t9389, NM(161), SITE(6115), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9390 = c2_11066->v; invoke(t9390, NM(38), SITE(6116), nullptr, uint32_t(0)); });
double ex_11391 = (num(a2_11386) * (truthy(get(q2_11072, NM(766), SITE(6117))) ? 0.5 : 0.82)); double ey_11392 = (truthy(get(q2_11072, NM(766), SITE(6118))) ? 0.02 : 0.025);
(void)({ const Value t9391[] = {Value((-ex_11391)), Value(ey_11392), Value((num(element(get(q2_11072, NM(805), SITE(6119)), 2.0)) * 1.05))}; call(eyeAt_11380, undefined, t9391, uint32_t(3)); });
(void)({ const Value t9392[] = {Value(ex_11391), Value(ey_11392), Value((num(element(get(q2_11072, NM(805), SITE(6120)), 2.0)) * 1.05))}; call(eyeAt_11380, undefined, t9392, uint32_t(3)); });
if (near13_11082) {
{
double ny_11397 = ({ double t9393 = (-num(l_11388)); (t9393 * (truthy(get(q2_11072, NM(766), SITE(6121))) ? 0.52 : 0.7)); });
(void)({ Value t9395 = c2_11066->v; ({ const Value t9394 = (truthy(get(q2_11072, NM(808), SITE(6122))) ? TX(516) : TX(486)); set(t9395, NM(25), t9394, SITE(6123)); t9394; }); });
if (truthy(({ const Value t9397 = ({ const Value t9396 = get(q2_11072, NM(803), SITE(6124)); truthy(t9396) ? t9396 : get(q2_11072, NM(808), SITE(6125)); }); truthy(t9397) ? t9397 : get(q2_11072, NM(766), SITE(6126)); }))) {
{
(void)({ const Value t9398 = c2_11066->v; invoke(t9398, NM(159), SITE(6127), nullptr, uint32_t(0)); });
(void)({ const Value t9399 = c2_11066->v; ({ const Value t9400[] = {Value(0.0), Value(ny_11397), Value((num(b_11387) * 0.42)), Value((num(b_11387) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9399, NM(160), SITE(6128), t9400, uint32_t(7)); }); });
(void)({ const Value t9401 = c2_11066->v; invoke(t9401, NM(161), SITE(6129), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11072, NM(231), SITE(6130)))) {
{
(void)({ const Value t9402 = c2_11066->v; invoke(t9402, NM(159), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9403 = c2_11066->v; ({ const Value t9404[] = {Value(0.0), Value(ny_11397), Value((num(b_11387) * 0.8)), Value((num(b_11387) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9403, NM(160), SITE(6132), t9404, uint32_t(7)); }); });
(void)({ Value t9407 = c2_11066->v; ({ const Value t9406 = ({ const Value t9405[] = {base10_11089, TX(517), Value(0.5)}; call(G.blend3_880, undefined, t9405, uint32_t(3)); }); set(t9407, NM(25), t9406, SITE(6133)); t9406; }); });
(void)({ const Value t9408 = c2_11066->v; invoke(t9408, NM(161), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = TX(518); set(c2_11066->v, NM(25), t9409, SITE(6135)); t9409; });
}
}
for (Walk t9410(listed({Value((-1.0)), Value(1.0)})); t9410.next();) { Value sg_11399 = t9410.now();
{
(void)({ const Value t9411 = c2_11066->v; invoke(t9411, NM(159), SITE(6136), nullptr, uint32_t(0)); });
(void)({ const Value t9412 = c2_11066->v; ({ const Value t9413[] = {Value(((num(sg_11399) * num(b_11387)) * 0.42)), Value(ny_11397), Value((num(b_11387) * 0.17)), Value((num(b_11387) * 0.22)), Value((num(sg_11399) * 0.5)), Value(0.0), Value(G.TAU16_865)}; invoke(t9412, NM(160), SITE(6137), t9413, uint32_t(7)); }); });
(void)({ const Value t9414 = c2_11066->v; invoke(t9414, NM(161), SITE(6138), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9415 = c2_11066->v; invoke(t9415, NM(159), SITE(6139), nullptr, uint32_t(0)); });
(void)({ const Value t9416 = c2_11066->v; ({ const Value t9417[] = {Value(0.0), Value((ny_11397 - (num(b_11387) * 0.3)))}; invoke(t9416, NM(166), SITE(6140), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_11066->v; ({ const Value t9419[] = {Value(0.0), Value((ny_11397 - (num(b_11387) * 0.55)))}; invoke(t9418, NM(165), SITE(6141), t9419, uint32_t(2)); }); });
double w_11398 = (num(chew_11100) * 0.01);
(void)({ const Value t9420 = c2_11066->v; ({ const Value t9421[] = {Value((((-num(b_11387)) * 0.5) + w_11398)), Value((ny_11397 - (num(b_11387) * 0.8)))}; invoke(t9420, NM(166), SITE(6142), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11066->v; ({ const Value t9423[] = {Value(w_11398), Value((ny_11397 - (num(b_11387) * 0.52))), Value(((num(b_11387) * 0.5) + w_11398)), Value((ny_11397 - (num(b_11387) * 0.8)))}; invoke(t9422, NM(212), SITE(6143), t9423, uint32_t(4)); }); });
(void)({ const Value t9424 = TX(519); set(c2_11066->v, NM(158), t9424, SITE(6144)); t9424; });
(void)({ const double t9425 = 0.01; set(c2_11066->v, NM(162), Value(t9425), SITE(6145)); t9425; });
(void)({ const Value t9426 = c2_11066->v; invoke(t9426, NM(163), SITE(6146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9427 = get(q2_11072, NM(139), SITE(6147)); !truthy(t9427) ? t9427 : Value(!young_11077); }))) {
{
(void)({ const Value t9428 = c2_11066->v; invoke(t9428, NM(159), SITE(6148), nullptr, uint32_t(0)); });
(void)({ const Value t9429 = c2_11066->v; ({ const Value t9430[] = {Value(((-num(b_11387)) * 0.5)), Value(((-num(l_11388)) * 0.84))}; invoke(t9429, NM(166), SITE(6149), t9430, uint32_t(2)); }); });
(void)({ const Value t9431 = c2_11066->v; ({ const Value t9432[] = {Value(((-num(b_11387)) * 0.3)), Value(({ double t9433 = ((-num(l_11388)) * 0.84); (t9433 - (num(get(q2_11072, NM(139), SITE(6150))) * 0.8)); })), Value((num(b_11387) * 0.15)), Value(({ double t9434 = ((-num(l_11388)) * 0.84); (t9434 - num(get(q2_11072, NM(139), SITE(6151)))); }))}; invoke(t9431, NM(212), SITE(6152), t9432, uint32_t(4)); }); });
(void)({ const Value t9435 = c2_11066->v; ({ const Value t9436[] = {Value((num(b_11387) * 0.6)), Value(((-num(l_11388)) * 0.9)), Value((num(b_11387) * 0.5)), Value(((-num(l_11388)) * 0.84))}; invoke(t9435, NM(212), SITE(6153), t9436, uint32_t(4)); }); });
(void)({ const Value t9437 = c2_11066->v; invoke(t9437, NM(164), SITE(6154), nullptr, uint32_t(0)); });
(void)({ Value t9439 = c2_11066->v; ({ const Value t9438 = (truthy(get(q2_11072, NM(788), SITE(6155))) ? ink_11093 : pale2_11094); set(t9439, NM(25), t9438, SITE(6156)); t9438; }); });
(void)({ const Value t9440 = c2_11066->v; invoke(t9440, NM(161), SITE(6157), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11086)) {
{
(void)({ const Value t9441 = c2_11066->v; invoke(t9441, NM(159), SITE(6158), nullptr, uint32_t(0)); });
(void)({ const Value t9442 = c2_11066->v; ({ const Value t9443[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_865)}; invoke(t9442, NM(175), SITE(6159), t9443, uint32_t(5)); }); });
(void)({ const Value t9444 = TX(520); set(c2_11066->v, NM(25), t9444, SITE(6160)); t9444; });
(void)({ const Value t9445 = c2_11066->v; invoke(t9445, NM(161), SITE(6161), nullptr, uint32_t(0)); });
(void)({ const Value t9446 = TX(323); set(c2_11066->v, NM(158), t9446, SITE(6162)); t9446; });
(void)({ const double t9447 = 0.012; set(c2_11066->v, NM(162), Value(t9447), SITE(6163)); t9447; });
(void)({ const Value t9448 = c2_11066->v; invoke(t9448, NM(163), SITE(6164), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9450 = ({ const Value t9449 = get(q2_11072, NM(139), SITE(6165)); !truthy(t9449) ? t9449 : Value(!young_11077); }); !truthy(t9450) ? t9450 : Value(!truthy(get(q2_11072, NM(758), SITE(6166)))); }))) {
{
double s1_11400 = (0.02 * num(({ const Value t9451[] = {add(Value((num(T4_11079) * 1.9)), id_11078)}; call(G.sin3_866, undefined, t9451, uint32_t(1)); })));
(void)({ const Value t9452 = c2_11066->v; invoke(t9452, NM(159), SITE(6167), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_11066->v; ({ const Value t9454[] = {Value(0.13), Value((-0.09))}; invoke(t9453, NM(166), SITE(6168), t9454, uint32_t(2)); }); });
(void)({ const Value t9455 = c2_11066->v; ({ const Value t9456[] = {Value((0.13 + s1_11400)), Value(((-0.09) - (num(get(q2_11072, NM(139), SITE(6169))) * 0.7))), Value((0.19 + (s1_11400 * 2.0))), Value(((-0.1) - num(get(q2_11072, NM(139), SITE(6170)))))}; invoke(t9455, NM(212), SITE(6171), t9456, uint32_t(4)); }); });
(void)({ const Value t9457 = c2_11066->v; ({ const Value t9458[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9457, NM(212), SITE(6172), t9458, uint32_t(4)); }); });
(void)({ const Value t9459 = c2_11066->v; invoke(t9459, NM(164), SITE(6173), nullptr, uint32_t(0)); });
(void)({ Value t9461 = c2_11066->v; ({ const Value t9460 = (truthy(get(q2_11072, NM(788), SITE(6174))) ? ink_11093 : pale2_11094); set(t9461, NM(25), t9460, SITE(6175)); t9460; }); });
(void)({ const Value t9462 = c2_11066->v; invoke(t9462, NM(161), SITE(6176), nullptr, uint32_t(0)); });
if (fine_11081) {
{
(void)({ Value t9464 = c2_11066->v; ({ const double t9463 = (num(al_11104) * 0.5); set(t9464, NM(45), Value(t9463), SITE(6177)); t9463; }); });
(void)({ const Value t9465 = line8_11085; set(c2_11066->v, NM(158), t9465, SITE(6178)); t9465; });
(void)({ const double t9466 = lw_11084; set(c2_11066->v, NM(162), Value(t9466), SITE(6179)); t9466; });
(void)({ const Value t9467 = c2_11066->v; invoke(t9467, NM(163), SITE(6180), nullptr, uint32_t(0)); });
(void)({ const Value t9468 = al_11104; set(c2_11066->v, NM(45), t9468, SITE(6181)); t9468; });
}
}
}
}
if (truthy(({ const bool t9474 = near13_11082; !t9474 ? Value(t9474) : ({ const Value t9473 = chew_11100; truthy(t9473) ? t9473 : ({ const Value t9472 = ({ const Value t9470 = ({ const Value t9469 = get(q2_11072, NM(791), SITE(6182)); !truthy(t9469) ? t9469 : Value(!truthy(itch_11098)); }); !truthy(t9470) ? t9470 : Value(!truthy(eat_11105)); }); !truthy(t9472) ? t9472 : Value(less(({ const Value t9471[] = {T4_11079, id_11078, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_905, undefined, t9471, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11401 = (truthy(chew_11100) ? (0.012 + (0.012 * num(chew_11100))) : 0.035); const Value t9475 = listOf(get(q2_11072, NM(809), SITE(6183))); Value a2_11402 = element(t9475, 0.0); Value b_11403 = element(t9475, 1.0); Value d_11404 = element(t9475, 2.0); Value e_11405 = element(t9475, 3.0);
(void)({ const Value t9476 = c2_11066->v; invoke(t9476, NM(159), SITE(6184), nullptr, uint32_t(0)); });
(void)({ const Value t9477 = c2_11066->v; ({ const Value t9478[] = {d_11404, add(e_11405, Value(0.01))}; invoke(t9477, NM(166), SITE(6185), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_11066->v; ({ const Value t9480[] = {Value((num(a2_11402) - 0.02)), Value(((num(b_11403) - 0.05) - j_11401)), Value((num(a2_11402) - 0.012)), Value((num(b_11403) - (j_11401 * 0.6)))}; invoke(t9479, NM(212), SITE(6186), t9480, uint32_t(4)); }); });
(void)({ const Value t9481 = c2_11066->v; ({ const Value t9482[] = {Value((num(a2_11402) - 0.02)), add(b_11403, Value(0.01))}; invoke(t9481, NM(165), SITE(6187), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_11066->v; invoke(t9483, NM(164), SITE(6188), nullptr, uint32_t(0)); });
(void)({ Value t9486 = c2_11066->v; ({ const Value t9485 = ({ const Value t9484[] = {hcol_11092, TX(471), Value(0.16)}; call(G.blend3_880, undefined, t9484, uint32_t(3)); }); set(t9486, NM(25), t9485, SITE(6189)); t9485; }); });
(void)({ const Value t9487 = c2_11066->v; invoke(t9487, NM(161), SITE(6190), nullptr, uint32_t(0)); });
if (!truthy(chew_11100)) {
{
(void)({ const Value t9488 = c2_11066->v; invoke(t9488, NM(159), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9489 = c2_11066->v; ({ const Value t9490[] = {Value((num(a2_11402) - 0.06)), Value(({ double t9492 = (num(b_11403) - 0.045); (t9492 - (0.008 * num(({ const Value t9491[] = {Value((num(T4_11079) * 16.0))}; call(G.sin3_866, undefined, t9491, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_865)}; invoke(t9489, NM(160), SITE(6192), t9490, uint32_t(7)); }); });
(void)({ const Value t9493 = TX(521); set(c2_11066->v, NM(25), t9493, SITE(6193)); t9493; });
(void)({ const Value t9494 = c2_11066->v; invoke(t9494, NM(161), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9495[] = {c2_11066->v, glue({TX(522), name_11067, TX(488), hcol_11092, TX(488), base10_11089, TX(488), other2_11091, TX(488), pat_11090, TX(488), ({ const Value t9496 = white2_11382; truthy(t9496) ? t9496 : TX(2); }), TX(488), Value(fine_11081), Value(near13_11082), TX(488), Value((truthy(given3_11088) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f682(Value(function(w691, "", 0, {hcol_11092, Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072, Value(fine_11081), white2_11382, o_11071, pat_11090, other2_11091, pale2_11094, base10_11089, Value(near13_11082), suit2_11086}, 2)), c2_11066)}; call(G.still4_886, undefined, t9495, uint32_t(4)); });
(void)({ Arr* t9497 = array(1); spread(t9497, get(q2_11072, NM(805), SITE(6195))); const Value t9497r = call(eyeAt_11380, undefined, t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; });
if (near13_11082) {
{
const Value t9498 = listOf(get(q2_11072, NM(532), SITE(6196))); Value nx_11418 = element(t9498, 0.0); Value ny_11419 = element(t9498, 1.0); double n3_11420 = 0.014;
(void)({ Value t9501 = c2_11066->v; ({ const Value t9500 = (truthy(get(q2_11072, NM(808), SITE(6198))) ? TX(516) : (truthy(get(q2_11072, NM(231), SITE(6197))) ? ({ const Value t9499[] = {base10_11089, TX(517), Value(0.5)}; call(G.blend3_880, undefined, t9499, uint32_t(3)); }) : TX(327))); set(t9501, NM(25), t9500, SITE(6199)); t9500; }); });
(void)({ const Value t9502 = c2_11066->v; invoke(t9502, NM(159), SITE(6200), nullptr, uint32_t(0)); });
if (truthy(get(q2_11072, NM(231), SITE(6201)))) {
{
(void)({ const Value t9503 = c2_11066->v; ({ const Value t9504[] = {add(nx_11418, Value(0.015)), Value((num(ny_11419) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_865)}; invoke(t9503, NM(160), SITE(6202), t9504, uint32_t(7)); }); });
(void)({ const Value t9505 = c2_11066->v; invoke(t9505, NM(161), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9506 = c2_11066->v; invoke(t9506, NM(159), SITE(6204), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = TX(518); set(c2_11066->v, NM(25), t9507, SITE(6205)); t9507; });
(void)({ const Value t9508 = c2_11066->v; ({ const Value t9509[] = {add(nx_11418, Value(0.02)), add(ny_11419, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9508, NM(160), SITE(6206), t9509, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9511 = ({ const Value t9510 = get(q2_11072, NM(803), SITE(6207)); truthy(t9510) ? t9510 : get(q2_11072, NM(808), SITE(6208)); }); truthy(t9511) ? t9511 : get(q2_11072, NM(766), SITE(6209)); }))) {
(void)({ const Value t9512 = c2_11066->v; ({ const Value t9513[] = {Value((num(nx_11418) - 0.004)), ny_11419, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9512, NM(160), SITE(6210), t9513, uint32_t(7)); }); });
} else {
(void)({ const Value t9514 = c2_11066->v; ({ const Value t9515[] = {Value((num(nx_11418) - 0.012)), ny_11419, Value((n3_11420 * 1.3)), Value((n3_11420 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_865)}; invoke(t9514, NM(160), SITE(6211), t9515, uint32_t(7)); }); });
}
}
(void)({ const Value t9516 = c2_11066->v; invoke(t9516, NM(161), SITE(6212), nullptr, uint32_t(0)); });
const Value t9517 = listOf(get(q2_11072, NM(809), SITE(6213))); Value a2_11421 = element(t9517, 0.0); Value b_11422 = element(t9517, 1.0); Value d_11423 = element(t9517, 2.0); Value e_11424 = element(t9517, 3.0);
(void)({ const Value t9518 = c2_11066->v; invoke(t9518, NM(159), SITE(6214), nullptr, uint32_t(0)); });
(void)({ const Value t9519 = c2_11066->v; ({ const Value t9520[] = {a2_11421, b_11422}; invoke(t9519, NM(166), SITE(6215), t9520, uint32_t(2)); }); });
(void)({ const Value t9521 = c2_11066->v; ({ const Value t9522[] = {Value((num(add(a2_11421, d_11423)) / 2.0)), Value(({ double t9523 = (num(b_11422) - 0.012); (t9523 - (0.01 * num(chew_11100))); })), d_11423, e_11424}; invoke(t9521, NM(212), SITE(6216), t9522, uint32_t(4)); }); });
(void)({ const Value t9524 = TX(523); set(c2_11066->v, NM(158), t9524, SITE(6217)); t9524; });
(void)({ Value t9527 = c2_11066->v; ({ const Value t9526 = ({ const Value t9525[] = {Value(0.008), Value((0.6 / m3_11075))}; call(G.max3_869, undefined, t9525, uint32_t(2)); }); set(t9527, NM(162), t9526, SITE(6218)); t9526; }); });
(void)({ const Value t9528 = c2_11066->v; invoke(t9528, NM(163), SITE(6219), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9529 = get(q2_11072, NM(804), SITE(6220)); !truthy(t9529) ? t9529 : Value(close3_11083); }))) {
{
(void)({ const Value t9530 = c2_11066->v; invoke(t9530, NM(159), SITE(6221), nullptr, uint32_t(0)); });
for (Walk t9531(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9531.next();) { Value e2_11425 = t9531.now();
{
(void)({ const Value t9532 = c2_11066->v; ({ const Value t9533[] = {Value(0.2), Value((0.0 + (num(e2_11425) * 0.4)))}; invoke(t9532, NM(166), SITE(6222), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = c2_11066->v; ({ const Value t9535[] = {Value(0.34), e2_11425}; invoke(t9534, NM(165), SITE(6223), t9535, uint32_t(2)); }); });
}
}
(void)({ const Value t9536 = TX(524); set(c2_11066->v, NM(158), t9536, SITE(6224)); t9536; });
(void)({ const double t9537 = 0.005; set(c2_11066->v, NM(162), Value(t9537), SITE(6225)); t9537; });
(void)({ const Value t9538 = c2_11066->v; invoke(t9538, NM(163), SITE(6226), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9539 = get(q2_11072, NM(810), SITE(6227)); !truthy(t9539) ? t9539 : Value(near13_11082); }))) {
{
(void)({ const Value t9540 = c2_11066->v; invoke(t9540, NM(159), SITE(6228), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_11066->v; ({ const Value t9542[] = {Value(0.27), Value((-0.08))}; invoke(t9541, NM(166), SITE(6229), t9542, uint32_t(2)); }); });
(void)({ const Value t9543 = c2_11066->v; ({ const Value t9544[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9543, NM(212), SITE(6230), t9544, uint32_t(4)); }); });
(void)({ const Value t9545 = TX(525); set(c2_11066->v, NM(158), t9545, SITE(6231)); t9545; });
(void)({ const double t9546 = 0.02; set(c2_11066->v, NM(162), Value(t9546), SITE(6232)); t9546; });
(void)({ const Value t9547 = c2_11066->v; invoke(t9547, NM(163), SITE(6233), nullptr, uint32_t(0)); });
}
}
(void)f661(false, q2_11072, young_11077, o_11071, near13_11082, m3_11075, c2_11066, close3_11083, face4_11140, id_11078);
if (truthy(get(q2_11072, NM(797), SITE(6234)))) {
(void)({ Value t9548 = get(q2_11072, NM(797), SITE(6235)); f660(t9548, false, Value(1.0), ((equal(pat_11090, TX(510)) || (equal(pat_11090, TX(526)) && !equal(element(get(q2_11072, NM(797), SITE(6236)), 5.0), TX(470)))) ? other2_11091 : (equal(pat_11090, TX(451)) ? hcol_11092 : hcol_11092)), hcol_11092, flick22_11102, flick3_11101, face4_11140, ha_11134, step4_11080, ph_11106, eat_11105, c2_11066, near13_11082, al_11104, line8_11085, lw_11084, hs_11131); });
}
if (truthy(({ const Value t9550 = ({ const Value t9549 = get(q2_11072, NM(780), SITE(6237)); !truthy(t9549) ? t9549 : Value(fine_11081); }); !truthy(t9550) ? t9550 : Value(!truthy(suit2_11086)); }))) {
{
(void)({ const Value t9551 = c2_11066->v; invoke(t9551, NM(159), SITE(6238), nullptr, uint32_t(0)); });
(void)({ const Value t9552 = c2_11066->v; ({ const Value t9553[] = {Value((-0.03)), Value(0.12)}; invoke(t9552, NM(166), SITE(6239), t9553, uint32_t(2)); }); });
(void)({ const Value t9554 = c2_11066->v; ({ const Value t9555[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9554, NM(212), SITE(6240), t9555, uint32_t(4)); }); });
(void)({ const Value t9556 = c2_11066->v; ({ const Value t9557[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9556, NM(212), SITE(6241), t9557, uint32_t(4)); }); });
(void)({ const Value t9558 = c2_11066->v; invoke(t9558, NM(164), SITE(6242), nullptr, uint32_t(0)); });
(void)({ Value t9561 = c2_11066->v; ({ const Value t9560 = (equal(pat_11090, TX(465)) ? other2_11091 : ({ const Value t9559[] = {base10_11089, TX(464), Value((equal(pat_11090, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_880, undefined, t9559, uint32_t(3)); })); set(t9561, NM(25), t9560, SITE(6243)); t9560; }); });
(void)({ const Value t9562 = c2_11066->v; invoke(t9562, NM(161), SITE(6244), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11086)) {
{
(void)({ const Value t9563 = c2_11066->v; invoke(t9563, NM(159), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11066->v; ({ const Value t9565[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_865)}; invoke(t9564, NM(175), SITE(6246), t9565, uint32_t(5)); }); });
(void)({ const Value t9566 = TX(520); set(c2_11066->v, NM(25), t9566, SITE(6247)); t9566; });
(void)({ const Value t9567 = c2_11066->v; invoke(t9567, NM(161), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9568 = TX(323); set(c2_11066->v, NM(158), t9568, SITE(6249)); t9568; });
(void)({ Value t9571 = c2_11066->v; ({ const Value t9570 = ({ const Value t9569[] = {Value(0.012), Value((0.8 / m3_11075))}; call(G.max3_869, undefined, t9569, uint32_t(2)); }); set(t9571, NM(162), t9570, SITE(6250)); t9570; }); });
(void)({ const Value t9572 = c2_11066->v; invoke(t9572, NM(163), SITE(6251), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9573 = c2_11066->v; invoke(t9573, NM(159), SITE(6252), nullptr, uint32_t(0)); });
(void)({ const Value t9574 = c2_11066->v; ({ const Value t9575[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9574, NM(175), SITE(6253), t9575, uint32_t(5)); }); });
(void)({ const Value t9576 = TX(324); set(c2_11066->v, NM(158), t9576, SITE(6254)); t9576; });
(void)({ const Value t9577 = c2_11066->v; invoke(t9577, NM(163), SITE(6255), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// see 30181
Value w812(const Call& c) { (void)c;   const Value PX_12412 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2]; const Value K_12404 = c.fn->held_()[3];  Value a2_12424 = c[0]; Value b_12425 = c[1]; 
return Value((({ Value t12788 = ({ const Value t12787[] = {add(get(i_12405, NM(77), SITE(8195)), b_12425), z_12419}; call(PX_12412, undefined, t12787, uint32_t(2)); }); less(t12788, Value((num(get(get(K_12404, NM(82), SITE(8196)), NM(7), SITE(8197))) - 5.0)), 1); }) && ({ Value t12790 = ({ const Value t12789[] = {add(get(i_12405, NM(77), SITE(8198)), a2_12424), z_12419}; call(PX_12412, undefined, t12789, uint32_t(2)); }); less(t12790, add(get(K_12404, NM(300), SITE(8199)), Value(5.0)), 0); })));
}
// function 30266
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12486 = c.fn->held_()[0]; const Value i_12482 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value T4_12499 = c.fn->held_()[3]; const Value live3_12484 = c.fn->held_()[4]; const Value box10_12495 = c.fn->held_()[5];  Value B12_12504 = c[0]; 
Value R3_12505 = ({ const Value t12941[] = {world_12486, i_12482}; call(G.roomOf_1064, undefined, t12941, uint32_t(2)); });
if (truthy(R3_12505)) {
(void)({ const Value t12942[] = {K_12481, B12_12504, T4_12499, R3_12505, made(SHAPE(100), {({ const Value t12943 = get(i_12482, NM(106), SITE(8300)); truthy(t12943) ? t12943 : Value(1.0); }), ({ Value t12945; t12945 = ({ const Value t12946 = live3_12484; if (t12946.none()) goto L12944; get(t12946, NM(419), SITE(8301)); }); L12944: t12945; }), ({ const Value t12950 = ({ Value t12948; t12948 = ({ const Value t12949 = live3_12484; if (t12949.none()) goto L12947; invoke(t12949, NM(879), SITE(8302), nullptr, uint32_t(0)); }); L12947: t12948; }); truthy(t12950) ? t12950 : Value(array()); }), box10_12495})}; call(G.drawRoom_6036, undefined, t12942, uint32_t(5)); });
}
return undefined;
}
// function 30990
Value w873(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0];  Value q2_12691 = c[0]; 
return ({ const Value t13399 = ({ const Value t13396 = ({ const Value t13394 = q2_12691; !truthy(t13394) ? t13394 : Value(less(element(q2_12691, 2.0), Value(4.4), 3)); }); !truthy(t13396) ? t13396 : ({ Value t13395 = get(K_12620, NM(275), SITE(8603)); element(t13395, element(q2_12691, 0.0)); }); }); !truthy(t13399) ? t13399 : Value(!truthy(({ const Value t13397 = regex(TX(665), ""); ({ const Value t13398[] = {element(q2_12691, 0.0)}; invoke(t13397, NM(210), SITE(8604), t13398, uint32_t(1)); }); }))); });
}
// function 32395
Value w1066(const Call& c) { (void)c;   const Value l_13196 = c.fn->held_()[0];   
return ({ const Value t16053 = l_13196; ({ const Value t16054[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16053, NM(304), SITE(10296), t16054, uint32_t(1)); }); });
}
// function 33298
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13462 = c[0]; 
Value a2_13463 = ({ const Value t17990 = S37_13462; ({ const Value t17991[] = {TX(718), TX(12)}; invoke(t17990, NM(920), SITE(11587), t17991, uint32_t(2)); }); }); Value D9_13464 = ({ const Value t17992[] = {S37_13462}; call(G.door_1109, undefined, t17992, uint32_t(1)); });
(void)(co_await Each{({ const Value t17993 = a2_13463; ({ const Value t17994[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17993, NM(360), SITE(11588), t17994, uint32_t(2)); }); })});
(void)({ const double t17995 = 1.0; set(a2_13463, NM(145), Value(t17995), SITE(11589)); t17995; });
(void)(co_await Each{({ const Value t17996 = a2_13463; ({ const Value t17997[] = {D9_13464, get(G.Z_1125, NM(111), SITE(11590)), made(SHAPE(191), {Value(true)})}; invoke(t17996, NM(918), SITE(11591), t17997, uint32_t(3)); }); })});
(void)({ const Value t17998 = S37_13462; ({ const Value t17999[] = {TX(1139), Value((-20.0)), a2_13463}; invoke(t17998, NM(902), SITE(11592), t17999, uint32_t(3)); }); });
Value b_13465 = ({ const Value t18000 = S37_13462; ({ const Value t18001[] = {TX(907), TX(687)}; invoke(t18000, NM(920), SITE(11593), t18001, uint32_t(2)); }); });
(void)({ const Value t18002 = TX(626); set(b_13465, NM(57), t18002, SITE(11594)); t18002; });
(void)({ const Value t18003 = S37_13462; ({ const Value t18004[] = {TX(1053), Value((-8.0)), b_13465}; invoke(t18003, NM(902), SITE(11595), t18004, uint32_t(3)); }); });
{ Box* i_13466 = box(Value(0.0));
for (bool t18005 = false;; t18005 = true) { if (t18005) { i_13466 = box(i_13466->v); (i_13466->v = Value((num(i_13466->v) + 1.0)));
 } if (!less(i_13466->v, Value(3.0), 0)) break;
{
Value x_13467 = add(D9_13464, Value((truthy(double(i32(num(i_13466->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18006 = S37_13462; ({ const Value t18007[] = {({ const Value t18008 = a2_13463; ({ const Value t18009[] = {x_13467, get(G.Z_1125, NM(111), SITE(11596)), made(SHAPE(191), {Value(true)})}; invoke(t18008, NM(918), SITE(11597), t18009, uint32_t(3)); }); }), ({ const Value t18010 = Value(function(w1180, "", 0, {S37_13462, b_13465, x_13467, Value(reinterpret_cast<uint64_t>(i_13466), 0)}, 0)); call(t18010, undefined, nullptr, uint32_t(0)); })}; invoke(t18006, NM(270), SITE(11598), t18007, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18011 = S37_13462; ({ const Value t18012[] = {Value(0.5)}; invoke(t18011, NM(221), SITE(11599), t18012, uint32_t(1)); }); }))) {
{
(void)({ const Value t18013 = S37_13462; ({ const Value t18014[] = {TX(967), Value((-12.0)), a2_13463}; invoke(t18013, NM(902), SITE(11600), t18014, uint32_t(3)); }); });
(void)({ const double t18015 = 0.0; set(a2_13463, NM(145), Value(t18015), SITE(11601)); t18015; });
(void)({ const Value t18016 = S37_13462; ({ const Value t18017[] = {TX(694), add(get(a2_13463, NM(7), SITE(11602)), Value(0.4)), get(G.Z_1125, NM(111), SITE(11603)), Value(60.0)}; invoke(t18016, NM(933), SITE(11604), t18017, uint32_t(4)); }); });
(void)({ const Value t18018 = S37_13462; ({ const Value t18019[] = {TX(694), add(get(a2_13463, NM(7), SITE(11605)), Value(0.7)), get(G.Z_1125, NM(111), SITE(11606)), Value(60.0)}; invoke(t18018, NM(933), SITE(11607), t18019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18020 = a2_13463; ({ const Value t18021[] = {TX(1005), Value(1.6)}; invoke(t18020, NM(922), SITE(11608), t18021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18022 = S37_13462; ({ const Value t18023[] = {({ const Value t18024 = a2_13463; ({ const Value t18025[] = {TX(790), Value(3.0)}; invoke(t18024, NM(922), SITE(11609), t18025, uint32_t(2)); }); }), ({ const Value t18026 = b_13465; ({ const Value t18027[] = {TX(762), Value(3.0)}; invoke(t18026, NM(922), SITE(11610), t18027, uint32_t(2)); }); })}; invoke(t18022, NM(270), SITE(11611), t18023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18028 = a2_13463; ({ const Value t18029[] = {TX(1059), Value(3.0)}; invoke(t18028, NM(922), SITE(11612), t18029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18030 = b_13465; ({ const Value t18031[] = {TX(470), Value(1.6)}; invoke(t18030, NM(922), SITE(11613), t18031, uint32_t(2)); }); })});
(void)({ const Value t18032 = S37_13462; ({ const Value t18033[] = {({ const Value t18034 = a2_13463; invoke(t18034, NM(447), SITE(11614), nullptr, uint32_t(0)); })}; invoke(t18032, NM(317), SITE(11615), t18033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18035 = b_13465; invoke(t18035, NM(447), SITE(11616), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18036 = a2_13463; ({ const Value t18037[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18036, NM(924), SITE(11617), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13465; ({ const Value t18039[] = {TX(1040), Value(3.0)}; invoke(t18038, NM(922), SITE(11618), t18039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18040 = b_13465; ({ const Value t18041[] = {TX(923), Value(2.4)}; invoke(t18040, NM(922), SITE(11619), t18041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18042 = b_13465; invoke(t18042, NM(447), SITE(11620), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33787
Value w1235(const Call& c) { (void)c;   const Value b_13572 = c.fn->held_()[0]; const Value S37_13566 = c.fn->held_()[1];  Value q2_13576 = c[0]; Value i_13577 = c[1]; 
return ({ const Value t19087 = q2_13576; ({ const Value t19088[] = {({ Value t19089 = add(get(b_13572, NM(7), SITE(12368)), Value(0.7)); add(t19089, Value((num(i_13577) * 0.8))); }), get(S37_13566, NM(108), SITE(12369))}; invoke(t19087, NM(918), SITE(12370), t19088, uint32_t(2)); }); });
}
// function 34620
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13863 = c[0]; 
Value o_13864 = ({ const Value t20740 = S37_13863; ({ const Value t20741[] = {({ const Value t20742 = S37_13863; ({ const Value t20743[] = {TX(718), TX(672), TX(721)}; invoke(t20742, NM(919), SITE(13410), t20743, uint32_t(3)); }); }), TX(12)}; invoke(t20740, NM(920), SITE(13411), t20741, uint32_t(2)); }); }); Value d_13865 = ({ const Value t20744 = S37_13863; ({ const Value t20745[] = {({ const Value t20746 = S37_13863; ({ const Value t20747[] = {TX(956), TX(1134), TX(1269)}; invoke(t20746, NM(919), SITE(13412), t20747, uint32_t(3)); }); }), o_13864, made(SHAPE(184), {Value(false)})}; invoke(t20744, NM(921), SITE(13413), t20745, uint32_t(3)); }); }); Value b_13866 = ({ const Value t20748 = S37_13863; ({ const Value t20749[] = {TX(945), Value(0.0), Value((num(get(S37_13863, NM(108), SITE(13414))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20748, NM(927), SITE(13415), t20749, uint32_t(4)); }); });
(void)({ const bool t20750 = true; set(b_13866, NM(952), Value(t20750), SITE(13416)); t20750; });
(void)(co_await Each{({ const Value t20751 = o_13864; ({ const Value t20752[] = {Value((num(get(S37_13863, NM(7), SITE(13417))) - 3.0)), get(S37_13863, NM(108), SITE(13418)), G.slow2_1119}; invoke(t20751, NM(918), SITE(13419), t20752, uint32_t(3)); }); })});
(void)({ const double t20753 = 1.0; set(o_13864, NM(114), Value(t20753), SITE(13420)); t20753; });
{ double i_13867 = 0.0;
for (; ({ double t20757 = i_13867; less(Value(t20757), ({ const Value t20755 = S37_13863; ({ const Value t20756[] = {Value(2.0), Value(3.0)}; invoke(t20755, NM(919), SITE(13421), t20756, uint32_t(2)); }); }), 0); }); (i_13867 = (i_13867 + 1.0))) {
{
(void)({ const Value t20758 = add(get(o_13864, NM(7), SITE(13422)), Value(0.3)); set(b_13866, NM(7), t20758, SITE(13423)); t20758; });
(void)({ const double t20759 = 1.1; set(b_13866, NM(635), Value(t20759), SITE(13424)); t20759; });
(void)({ const bool t20760 = false; set(b_13866, NM(952), Value(t20760), SITE(13425)); t20760; });
Value to_13868 = ({ Value t20763 = get(S37_13863, NM(7), SITE(13426)); add(t20763, ({ const Value t20761 = S37_13863; ({ const Value t20762[] = {Value(1.6), Value(3.2)}; invoke(t20761, NM(115), SITE(13427), t20762, uint32_t(2)); }); })); }); Value high4_13869 = ({ const Value t20764 = S37_13863; ({ const Value t20765[] = {Value(1.6), Value(2.6)}; invoke(t20764, NM(115), SITE(13428), t20765, uint32_t(2)); }); });
(void)({ const bool t20766 = true; set(d_13865, NM(923), Value(t20766), SITE(13429)); t20766; });
(void)(co_await Each{({ const Value t20767 = o_13864; ({ const Value t20768[] = {TX(935), Value(0.5)}; invoke(t20767, NM(922), SITE(13430), t20768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20769 = S37_13863; ({ const Value t20770[] = {({ const Value t20771[] = {S37_13863, b_13866, to_13868, Value(0.0), high4_13869}; call(G.lob_6064, undefined, t20771, uint32_t(5)); }), ({ const Value t20772 = d_13865; ({ const Value t20773[] = {Value((num(to_13868) - 1.0)), Value((num(get(S37_13863, NM(108), SITE(13431))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20775 = (num(to_13868) - num(get(d_13865, NM(7), SITE(13432)))); (t20775 / num(({ const Value t20774[] = {Value(1.1), Value(0.0), high4_13869}; call(G.flight_1122, undefined, t20774, uint32_t(3)); }))); })))})}; invoke(t20772, NM(918), SITE(13433), t20773, uint32_t(3)); }); })}; invoke(t20769, NM(270), SITE(13434), t20770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20776 = d_13865; ({ const Value t20777[] = {Value((num(to_13868) - 0.3)), Value((num(get(S37_13863, NM(108), SITE(13435))) - 0.1))}; invoke(t20776, NM(918), SITE(13436), t20777, uint32_t(2)); }); })});
(void)({ const double t20778 = 0.9; set(d_13865, NM(761), Value(t20778), SITE(13437)); t20778; });
(void)(co_await Each{({ const Value t20779 = S37_13863; ({ const Value t20780[] = {Value(0.6)}; invoke(t20779, NM(856), SITE(13438), t20780, uint32_t(1)); }); })});
(void)({ const double t20781 = 0.0; set(d_13865, NM(761), Value(t20781), SITE(13439)); t20781; });
(void)({ const bool t20782 = true; set(b_13866, NM(952), Value(t20782), SITE(13440)); t20782; });
(void)(co_await Each{({ const Value t20783 = d_13865; ({ const Value t20784[] = {add(get(o_13864, NM(7), SITE(13441)), Value(0.7)), Value((num(get(S37_13863, NM(108), SITE(13442))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20783, NM(918), SITE(13443), t20784, uint32_t(3)); }); })});
(void)({ const double t20785 = (-1.0); set(d_13865, NM(114), Value(t20785), SITE(13444)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13864; ({ const Value t20787[] = {TX(789), Value(1.6)}; invoke(t20786, NM(922), SITE(13445), t20787, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20788 = true; set(b_13866, NM(928), Value(t20788), SITE(13446)); t20788; });
(void)({ const bool t20789 = false; set(d_13865, NM(923), Value(t20789), SITE(13447)); t20789; });
(void)(co_await Each{({ const Value t20790 = o_13864; ({ const Value t20791[] = {Value((-1.0)), G.slow2_1119}; invoke(t20790, NM(924), SITE(13448), t20791, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34646
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13870 = c[0]; 
Value o_13871 = ({ const Value t20792 = S37_13870; ({ const Value t20793[] = {({ const Value t20794 = S37_13870; ({ const Value t20795[] = {TX(671), TX(721), TX(886)}; invoke(t20794, NM(919), SITE(13449), t20795, uint32_t(3)); }); }), TX(12)}; invoke(t20792, NM(920), SITE(13450), t20793, uint32_t(2)); }); }); Value c2_13872 = ({ const Value t20796 = S37_13870; ({ const Value t20797[] = {TX(910), o_13871}; invoke(t20796, NM(921), SITE(13451), t20797, uint32_t(2)); }); });
(void)({ const Value t20798 = ({ 0.0; undefined; }); set(o_13871, NM(57), t20798, SITE(13452)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13871; ({ const Value t20800[] = {get(S37_13870, NM(7), SITE(13453)), get(S37_13870, NM(108), SITE(13454)), G.slow2_1119}; invoke(t20799, NM(918), SITE(13455), t20800, uint32_t(3)); }); })});
(void)({ const bool t20801 = true; set(c2_13872, NM(923), Value(t20801), SITE(13456)); t20801; });
(void)({ const Value t20802 = TX(1270); set(c2_13872, NM(946), t20802, SITE(13457)); t20802; });
(void)(co_await Each{({ const Value t20803 = o_13871; ({ const Value t20804[] = {TX(60), Value(4.0)}; invoke(t20803, NM(922), SITE(13458), t20804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13871; ({ const Value t20806[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20805, NM(922), SITE(13459), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20807 = o_13871; ({ const Value t20808[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20807, NM(922), SITE(13460), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13871; ({ const Value t20810[] = {TX(59), ({ const Value t20811 = S37_13870; ({ const Value t20812[] = {Value(6.0), Value(12.0)}; invoke(t20811, NM(115), SITE(13461), t20812, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20809, NM(922), SITE(13462), t20810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20813 = o_13871; ({ const Value t20814[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20813, NM(922), SITE(13463), t20814, uint32_t(3)); }); })});
(void)({ const Value t20815 = TX(910); set(c2_13872, NM(946), t20815, SITE(13464)); t20815; });
(void)({ const bool t20816 = false; set(c2_13872, NM(923), Value(t20816), SITE(13465)); t20816; });
(void)(co_await Each{({ const Value t20817 = o_13871; ({ const Value t20818[] = {Value(1.0), G.slow2_1119}; invoke(t20817, NM(924), SITE(13466), t20818, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 35160
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14033 = c[0]; Value a2_14034 = c[1]; Value car3_14035 = c[2]; 
Value k_14036 = ({ const Value t21855 = S37_14033; ({ const Value t21856[] = {TX(623), TX(1290), TX(321), TX(1113), TX(57), TX(203), TX(623), TX(693), TX(1291)}; invoke(t21855, NM(919), SITE(14122), t21856, uint32_t(9)); }); });
if (equal(k_14036, TX(1290))) {
{
const Value t21858 = listOf(({ const Value t21857[] = {S37_14033}; call(G.snack_1131, undefined, t21857, uint32_t(1)); })); Value has9_14037 = element(t21858, 0.0); Value pose3_14038 = element(t21858, 1.0);
(void)({ const Value t21859 = has9_14037; set(a2_14034, NM(57), t21859, SITE(14123)); t21859; });
(void)({ const Value t21862 = ({ const Value t21860 = S37_14033; ({ const Value t21861[] = {TX(351), TX(430), TX(1225), TX(408)}; invoke(t21860, NM(919), SITE(14124), t21861, uint32_t(4)); }); }); set(a2_14034, NM(149), t21862, SITE(14125)); t21862; });
if (truthy(({ const Value t21863 = S37_14033; ({ const Value t21864[] = {Value(0.6)}; invoke(t21863, NM(221), SITE(14126), t21864, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21865 = a2_14034; ({ const Value t21866[] = {pose3_14038, ({ const Value t21867 = S37_14033; ({ const Value t21868[] = {Value(5.0), Value(14.0)}; invoke(t21867, NM(115), SITE(14127), t21868, uint32_t(2)); }); })}; invoke(t21865, NM(922), SITE(14128), t21866, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14036, TX(623))) {
{
(void)({ const Value t21869 = TX(623); set(a2_14034, NM(57), t21869, SITE(14129)); t21869; });
(void)(co_await Each{({ const Value t21870 = a2_14034; ({ const Value t21871[] = {TX(674), ({ const Value t21872 = S37_14033; ({ const Value t21873[] = {Value(4.0), Value(12.0)}; invoke(t21872, NM(115), SITE(14130), t21873, uint32_t(2)); }); })}; invoke(t21870, NM(922), SITE(14131), t21871, uint32_t(2)); }); })});
if (truthy(({ const Value t21874 = S37_14033; ({ const Value t21875[] = {Value(0.12)}; invoke(t21874, NM(221), SITE(14132), t21875, uint32_t(1)); }); }))) {
{
(void)({ const Value t21876 = S37_14033; ({ const Value t21877[] = {TX(986), Value((-24.0)), a2_14034}; invoke(t21876, NM(902), SITE(14133), t21877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21878 = a2_14034; ({ const Value t21879[] = {TX(686), Value(2.4)}; invoke(t21878, NM(922), SITE(14134), t21879, uint32_t(2)); }); })});
(void)({ const Value t21880 = S37_14033; ({ const Value t21881[] = {TX(995), add(get(a2_14034, NM(7), SITE(14135)), Value(0.2)), get(a2_14034, NM(108), SITE(14136)), Value(60.0), made(SHAPE(196), {Value(0.2)})}; invoke(t21880, NM(933), SITE(14137), t21881, uint32_t(5)); }); });
(void)({ const Value t21882 = ({ 0.0; undefined; }); set(a2_14034, NM(57), t21882, SITE(14138)); t21882; });
}
}
}
} else {
if (equal(k_14036, TX(321))) {
(void)({ const double t21883 = 1.0; set(a2_14034, NM(145), Value(t21883), SITE(14139)); t21883; });
} else {
if (equal(k_14036, TX(1113))) {
{
(void)({ const Value t21884 = TX(1113); set(a2_14034, NM(57), t21884, SITE(14140)); t21884; });
}
} else {
if (equal(k_14036, TX(57))) {
(void)({ const Value t21885 = TX(814); set(a2_14034, NM(57), t21885, SITE(14141)); t21885; });
} else {
if (equal(k_14036, TX(693))) {
{
(void)({ const Value t21886 = TX(693); set(a2_14034, NM(57), t21886, SITE(14142)); t21886; });
(void)(co_await Each{({ const Value t21887 = a2_14034; ({ const Value t21888[] = {TX(925), ({ const Value t21889 = S37_14033; ({ const Value t21890[] = {Value(3.0), Value(7.0)}; invoke(t21889, NM(115), SITE(14143), t21890, uint32_t(2)); }); })}; invoke(t21887, NM(922), SITE(14144), t21888, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21893 = equal(k_14036, TX(1291)); !t21893 ? Value(t21893) : ({ const Value t21891 = S37_14033; ({ const Value t21892[] = {Value(0.4)}; invoke(t21891, NM(221), SITE(14145), t21892, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21894 = TX(1291); set(a2_14034, NM(57), t21894, SITE(14146)); t21894; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21895 = a2_14034; ({ const Value t21896[] = {add(get(car3_14035, NM(7), SITE(14147)), Value(0.3)), get(car3_14035, NM(84), SITE(14148)), made(SHAPE(204), {Value(false)})}; invoke(t21895, NM(918), SITE(14149), t21896, uint32_t(3)); }); })});
(void)({ const Value t21897 = ({ 0.0; undefined; }); set(a2_14034, NM(57), t21897, SITE(14150)); t21897; });
(void)({ const double t21898 = 0.0; set(a2_14034, NM(145), Value(t21898), SITE(14151)); t21898; });
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36412
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14117 = c[0]; 
return ({ const Value t22390 = a2_14117; ({ const Value t22391[] = {Value(1.0), G.slow3_1135}; invoke(t22390, NM(924), SITE(14461), t22391, uint32_t(2)); }); });
}
// function 36443
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14136 = c[0]; 
Value r_14137 = ({ const Value t22483 = S37_14136; ({ const Value t22484[] = {TX(1277), Value((num(element(get(S37_14136, NM(322), SITE(14518)), 0.0)) - 2.0)), get(S37_14136, NM(108), SITE(14519)), made(SHAPE(183), {Value(1.0)})}; invoke(t22483, NM(927), SITE(14520), t22484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22485 = S37_14136; ({ const Value t22486[] = {r_14137, get(S37_14136, NM(7), SITE(14521)), Value(0.9)}; invoke(t22485, NM(969), SITE(14522), t22486, uint32_t(3)); }); })});
Box* t_14138 = box(Value(0.0));
(void)({ const Value t22487 = S37_14136; ({ const Value t22488[] = {({ const Value t22489 = Value(function(w1409, "", 0, {r_14137, Value(reinterpret_cast<uint64_t>(t_14138), 0), S37_14136}, 0)); call(t22489, undefined, nullptr, uint32_t(0)); })}; invoke(t22487, NM(317), SITE(14523), t22488, uint32_t(1)); }); });
Value a2_14139 = ({ const Value t22490 = S37_14136; ({ const Value t22491[] = {TX(679), TX(9)}; invoke(t22490, NM(920), SITE(14524), t22491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22492 = a2_14139; ({ const Value t22493[] = {add(get(S37_14136, NM(7), SITE(14525)), Value(0.9)), get(S37_14136, NM(108), SITE(14526)), G.slow3_1135}; invoke(t22492, NM(918), SITE(14527), t22493, uint32_t(3)); }); })});
(void)({ const double t22494 = (-1.0); set(a2_14139, NM(114), Value(t22494), SITE(14528)); t22494; });
(void)(co_await Each{({ const Value t22495 = a2_14139; ({ const Value t22496[] = {TX(762), Value(2.5)}; invoke(t22495, NM(922), SITE(14529), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14139; ({ const Value t22498[] = {TX(1115), Value(5.0)}; invoke(t22497, NM(922), SITE(14530), t22498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22499 = a2_14139; ({ const Value t22500[] = {TX(988), Value(2.0)}; invoke(t22499, NM(922), SITE(14531), t22500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22501 = a2_14139; ({ const Value t22502[] = {TX(1147), Value(1.6)}; invoke(t22501, NM(922), SITE(14532), t22502, uint32_t(2)); }); })});
(void)({ const bool t22503 = true; set(r_14137, NM(470), Value(t22503), SITE(14533)); t22503; });
(void)(co_await Each{({ const Value t22504 = S37_14136; ({ const Value t22505[] = {({ const Value t22506 = S37_14136; ({ const Value t22507[] = {r_14137, add(element(get(S37_14136, NM(322), SITE(14534)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22506, NM(969), SITE(14535), t22507, uint32_t(3)); }); }), ({ const Value t22508 = Value(function(w1410, "", 0, {a2_14139}, 0)); call(t22508, undefined, nullptr, uint32_t(0)); })}; invoke(t22504, NM(270), SITE(14536), t22505, uint32_t(2)); }); })});
(void)({ const bool t22509 = true; set(r_14137, NM(928), Value(t22509), SITE(14537)); t22509; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36800
Value w1466(const Call& c) { (void)c;   const Value P14_14254 = c.fn->held_()[0]; const Value l_14256 = c.fn->held_()[1];  Value x_14270 = c[0]; Value q2_14271 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14271), P14_14254), Value(0.16), 3)) {
(void)({ Value t23198 = add(x_14270, Value((1.6 * (num(f1465(add(Value(80.0), q2_14271), P14_14254)) - 0.5)))); f1464(TX(256), t23198, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14271), P14_14254))))), 0.22, 0.2, undefined, l_14256); });
}
return undefined;
}
// function 36827
Value w1471(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_14295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_14297 = c.fn->held_()[1];  Value a2_14301 = c[0]; Value b_14302 = c[1]; 
return (({ Value t23249 = ({ Value t23245 = ({ const Value t23243[] = {Value((num(b_14302) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23243, uint32_t(1)); }); add(t23245, Value((num(({ const Value t23244[] = {Value((num(b_14302) - num(X_14297)))}; call(G.abs6_1142, undefined, t23244, uint32_t(1)); })) * 0.5))); }); less(t23249, ({ Value t23248 = ({ const Value t23246[] = {Value((num(a2_14301) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23246, uint32_t(1)); }); add(t23248, Value((num(({ const Value t23247[] = {Value((num(a2_14301) - num(X_14297)))}; call(G.abs6_1142, undefined, t23247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_14302 : a2_14301);
}
// f3 44366
Value f1594(Value x_15366, Value y_15367, double c2_15363, double d_15364) { 
return listed({Value(({ double t25563 = (num(x_15366) * c2_15363); (t25563 - (num(y_15367) * d_15364)); })), Value(({ double t25564 = (num(x_15366) * d_15364); (t25564 + (num(y_15367) * c2_15363)); }))});
}
// crease 44977
Value f1654(Value q2_15711, double al_15712, Value lit6_15592, Value ctx_15557, Value lum2_15578, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value fill_15577, Value d_15564) { 
if ((!truthy(q2_15711) || !truthy(lengthOf(lit6_15592, SITE(17443))))) {
return undefined;
}
(void)({ const Value t26415 = TX(1497); set(ctx_15557, NM(158), t26415, SITE(17444)); t26415; });
(void)f1635(Value(1.0), Value((al_15712 * 0.8)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26416 = ctx_15557; ({ const Value t26417[] = {q2_15711}; invoke(t26416, NM(163), SITE(17445), t26417, uint32_t(1)); }); });
(void)f1652(q2_15711, 0.9, (al_15712 * (less(lum2_15578, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15592, ctx_15557, u_15583, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564, base10_15585);
return undefined;
}
// seg2 45302
Value f1669(double r0_15794, double r12_15795, double e_15796, Value h4_15797, double v_15798, Value ctx_15557, Value tone3_15575, Value base10_15585) { if (missing(v_15798)) v_15798 = 1.0; 
(void)({ const Value t27018 = ctx_15557; invoke(t27018, NM(159), SITE(17903), nullptr, uint32_t(0)); });
(void)({ const Value t27019 = ctx_15557; ({ const Value t27020[] = {Value(0.0), Value(0.0), Value(r12_15795), Value((-e_15796)), Value(e_15796)}; invoke(t27019, NM(175), SITE(17904), t27020, uint32_t(5)); }); });
(void)({ const Value t27021 = ctx_15557; ({ const Value t27022[] = {Value(0.0), Value(0.0), Value(r0_15794), Value((e_15796 * 0.94)), Value(((-e_15796) * 0.94)), Value(true)}; invoke(t27021, NM(175), SITE(17905), t27022, uint32_t(6)); }); });
(void)({ const Value t27023 = ctx_15557; invoke(t27023, NM(164), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27025 = ({ const Value t27024[] = {h4_15797}; call(tone3_15575, undefined, t27024, uint32_t(1)); }); set(ctx_15557, NM(25), t27025, SITE(17907)); t27025; });
(void)({ const double t27026 = (num(base10_15585) * v_15798); set(ctx_15557, NM(45), Value(t27026), SITE(17908)); t27026; });
(void)({ const Value t27027 = ctx_15557; invoke(t27027, NM(161), SITE(17909), nullptr, uint32_t(0)); });
return undefined;
}
// function 49075
Value w1747(const Call& c) { (void)c;   const Value stop2_16910 = c.fn->held_()[0];   
return ({ const Value t29054 = stop2_16910; invoke(t29054, NM(1217), SITE(19002), nullptr, uint32_t(0)); });
}
// function 52662
Value w1831(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17474 = c[0]; Value x_17475 = c[1]; Value y_17476 = c[2]; Value k_17477 = c[3]; 
if (equal(get(p_17474, NM(135), SITE(19593)), TX(89))) {
(void)f1829(p_17474, x_17475, y_17476, k_17477, 1.0, c2_17357);
}
return undefined;
}
// tuft3 52665
Value f1832(Value p_17478, Value x_17479, Value y_17480, Value k_17481, bool light4_17482, Value o_17356, Value c2_17357) { Globals& G = *now_; 
double N8_17483 = (2.0 + double(i32((num(get(p_17478, NM(356), SITE(19594))) * 4.0)) | i32(0.0)));
{ double g_17484 = 0.0;
for (; (g_17484 < N8_17483); (g_17484 = (g_17484 + 1.0))) {
{
if (!(less(({ const Value t30219[] = {get(p_17478, NM(110), SITE(19595)), Value((60.0 + g_17484))}; call(G.hash_224, undefined, t30219, uint32_t(2)); }), Value(0.45), 0) == light4_17482)) {
continue;
}
Value X_17485 = add(x_17479, Value((((num(({ const Value t30220[] = {get(p_17478, NM(110), SITE(19596)), Value((64.0 + g_17484))}; call(G.hash_224, undefined, t30220, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17481)))); Value Y_17486 = add(y_17480, Value((((num(({ const Value t30221[] = {get(p_17478, NM(110), SITE(19597)), Value((68.0 + g_17484))}; call(G.hash_224, undefined, t30221, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17481)))); double h4_17487 = (({ Value t30223 = get(o_17356, NM(1001), SITE(19598)); (num(t30223) * (0.6 + (0.7 * num(({ const Value t30222[] = {get(p_17478, NM(110), SITE(19599)), Value((72.0 + g_17484))}; call(G.hash_224, undefined, t30222, uint32_t(2)); }))))); }) * num(k_17481));
if ((h4_17487 < 1.4)) {
continue;
}
{ double e_17488 = (-1.0);
for (; (e_17488 <= 1.0); (e_17488 = (e_17488 + 1.0))) {
{
double w_17489 = (h4_17487 * 0.17);
(void)({ const Value t30225 = c2_17357; ({ const Value t30226[] = {Value((num(add(X_17485, Value(((e_17488 * w_17489) * 1.2)))) - w_17489)), Y_17486}; invoke(t30225, NM(166), SITE(19600), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17357; ({ const Value t30228[] = {({ Value t30229 = add(X_17485, Value(((e_17488 * h4_17487) * 0.5))); add(t30229, Value((num(get(o_17356, NM(639), SITE(19601))) * h4_17487))); }), Value((num(Y_17486) - (h4_17487 * (1.0 - ({ double t30230 = (0.25 * e_17488); (t30230 * e_17488); })))))}; invoke(t30227, NM(165), SITE(19602), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = c2_17357; ({ const Value t30232[] = {add(add(X_17485, Value(((e_17488 * w_17489) * 1.2))), Value(w_17489)), Y_17486}; invoke(t30231, NM(165), SITE(19603), t30232, uint32_t(2)); }); });
(void)({ const Value t30233 = c2_17357; invoke(t30233, NM(164), SITE(19604), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 56606
Value w2060(const Call& c) { (void)c;   const bool pole2_19517 = truthy(c.fn->held_()[0]);  Value q2_19529 = c[0]; 
return ({ const Value t35154 = q2_19529; !truthy(t35154) ? t35154 : Value(equal(get(q2_19529, NM(460), SITE(22613)), Value(pole2_19517))); });
}
// function 58577
Value w2196(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18823 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18822 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18811 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18824 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18827 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37992 = st4_18570; ({ const Value t37993[] = {c2_18567->v, myX_18823->v, carY_18822->v, me_18811->v, pitch_18824->v, mine5_18827->v}; invoke(t37992, NM(930), SITE(24297), t37993, uint32_t(6)); }); });
}
// function 58687
Value w2204(const Call& c) { (void)c;     Value v2_20544 = c[0]; 
return Value((num(v2_20544) * 0.97));
}
// rope3 58866
Value f2208(Value u_20652, double W8_20653, Value col_20654, double al_20655, Box* c2_18567, double n3_20650, Value xa_20646, Value xb_20647, Box* PX_18603, double z_20515, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)({ const Value t38469 = c2_18567->v; invoke(t38469, NM(159), SITE(24559), nullptr, uint32_t(0)); });
{ double i_20656 = 0.0;
for (; (i_20656 <= n3_20650); (i_20656 = (i_20656 + 1.0))) {
{
Value X_20657 = add(xa_20646, Value((({ double t38471 = (num(xb_20647) - num(xa_20646)); (t38471 * i_20656); }) / n3_20650)));
(void)({ const Value t38472 = c2_18567->v; const Value t38473 = element(t38472, (truthy(i_20656) ? TX(102) : TX(103))); ({ const Value t38474[] = {f2216(X_20657, Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(Value(f2207(X_20657, world_18569)), u_20652), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580))}; call(t38473, t38472, t38474, uint32_t(2)); }); });
}
} }
(void)({ Value t38477 = c2_18567->v; ({ const Value t38476 = ({ const Value t38475[] = {col_20654, Value(al_20655)}; call(G.css2_1625, undefined, t38475, uint32_t(2)); }); set(t38477, NM(158), t38476, SITE(24560)); t38476; }); });
(void)({ const double t38478 = W8_20653; set(c2_18567->v, NM(162), Value(t38478), SITE(24561)); t38478; });
(void)({ const Value t38479 = c2_18567->v; invoke(t38479, NM(163), SITE(24562), nullptr, uint32_t(0)); });
return undefined;
}
// slipNear 55508
Value f2266(double X_20876, Box* stop2_18713) { Globals& G = *now_; 
return (truthy(({ const Value t38774 = stop2_18713->v; !truthy(t38774) ? t38774 : Value(({ double t38773 = std::fabs((X_20876 - num(get(stop2_18713->v, NM(77), SITE(24722))))); less(Value(t38773), add(get(G.STOP_672, NM(100), SITE(24723)), Value(36.0)), 0); })); })) ? ({ const Value t38772[] = {Value((X_20876 - num(get(stop2_18713->v, NM(77), SITE(24721)))))}; call(G.verge_1008, undefined, t38772, uint32_t(1)); }) : Value(99.0));
}
// land_2 57585
bool f2301(double i_21040, Value P14_18704, Value V3_18705) { 
return ((({ Value t38895 = element(P14_18704, i_21040); (num(t38895) - num(element(V3_18705, i_21040))); }) > (-0.3)) || less(element(V3_18705, i_21040), Value(1.0), 2));
}
// footAt2 62419
Value f2410(Value i_21668, Value i0_21643, Value feet3_21659, Value Rw_21658, Value K_21640, Value n3_21641, Value z_21642) { Globals& G = *now_; 
double u_21669 = (num(add(i0_21643, i_21668)) / 32.0); double b_21670 = std::floor(u_21669);
return ({ const Value t40145[] = {f2409(b_21670, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642), f2409((b_21670 + 1.0), feet3_21659, Rw_21658, K_21640, n3_21641, z_21642), Value((u_21669 - b_21670))}; call(G.mix3_221, undefined, t40145, uint32_t(3)); });
}
// function 62584
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const double X_21806 = num(c.fn->held_()[0]);  Value q2_21807 = c[0]; Value i_21808 = c[1]; 
return Value(Jmin(num(q2_21807), num(({ const Value t40307[] = {Value(({ double t40309 = (num(get(i_21808, NM(77), SITE(25836))) - X_21806); Jmax(t40309, (X_21806 - num(({ const Value t40308 = get(i_21808, NM(75), SITE(25837)); truthy(t40308) ? t40308 : get(i_21808, NM(77), SITE(25838)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_223, undefined, t40307, uint32_t(3)); }))));
}
// function 64433
Value w2505(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22352 = c.fn->held_()[0]; const double X_22350 = num(c.fn->held_()[1]); const Value w_22351 = c.fn->held_()[2];  Value q2_22354 = c[0]; 
return Value((((equal(get(q2_22354, NM(56), SITE(26500)), TX(172)) && ({ Value t41436 = get(q2_22354, NM(108), SITE(26501)); less(t41436, Value((num(z_22352) - 25.0)), 1); })) && ({ Value t41440 = add(Value(X_22350), w_22351); less(t41440, Value(({ Value t41439 = get(q2_22354, NM(77), SITE(26502)); (num(t41439) - num(({ const Value t41438 = ({ Value t41437 = G.HALF2_1978; element(t41437, get(q2_22354, NM(85), SITE(26503))); }); truthy(t41438) ? t41438 : Value(50.0); }))); })), 1); })) && less(Value(X_22350), ({ Value t41443 = get(q2_22354, NM(77), SITE(26504)); add(t41443, ({ const Value t41442 = ({ Value t41441 = G.HALF2_1978; element(t41441, get(q2_22354, NM(85), SITE(26505))); }); truthy(t41442) ? t41442 : Value(50.0); })); }), 0)));
}
// stallRow 72236
Value f2678(Value K_23593, Value o_23594) { Globals& G = *now_; 
const Value t44114 = K_23593; needObject(t44114); Value world_23595 = get(t44114, NM(119), SITE(28147)); Value box10_23596 = get(t44114, NM(82), SITE(28148)); Value right_23597 = get(t44114, NM(300), SITE(28149)); Value PX_23598 = get(t44114, NM(296), SITE(28150)); Value around_23599 = get(t44114, NM(197), SITE(28151)); Value z_23600 = ({ const Value t44115 = get(o_23594, NM(108), SITE(28152)); truthy(t44115) ? t44115 : Value(47.0); }); double m3_23601 = ({ Value t44116 = get(K_23593, NM(181), SITE(28153)); (num(t44116) / num(add(z_23600, get(K_23593, NM(285), SITE(28154))))); }); Value G16_23602 = ({ const Value t44117 = get(o_23594, NM(425), SITE(28155)); truthy(t44117) ? t44117 : Value(5.4); }); Value sd_23603 = ({ const Value t44118 = get(o_23594, NM(106), SITE(28156)); truthy(t44118) ? t44118 : Value(2700.0); }); Value xl_23604 = ({ const Value t44119[] = {get(K_23593, NM(77), SITE(28157)), z_23600}; call(PX_23598, undefined, t44119, uint32_t(2)); }); double a2_23605 = (std::floor((({ Value t44120 = get(K_23593, NM(77), SITE(28158)); (num(t44120) - ((num(xl_23604) - num(get(box10_23596, NM(7), SITE(28159)))) / m3_23601)); }) / num(G16_23602))) - 1.0); double b_23606 = (std::ceil((num(({ Value t44121 = get(K_23593, NM(77), SITE(28160)); add(t44121, Value(((num(right_23597) - num(xl_23604)) / m3_23601))); })) / num(G16_23602))) + 1.0);
(void)({ const double t44122 = 0.9; set(get(K_23593, NM(128), SITE(28161)), NM(162), Value(t44122), SITE(28162)); t44122; });
(void)({ const Value t44123 = TX(82); set(get(K_23593, NM(128), SITE(28163)), NM(156), t44123, SITE(28164)); t44123; });
{ double i_23607 = a2_23605;
for (; (i_23607 <= b_23606); (i_23607 = (i_23607 + 1.0))) {
{
double X_23608 = (({ double t44127 = (i_23607 + 0.5); (t44127 + ({ double t44126 = (truthy(get(get(K_23593, NM(121), SITE(28165)), NM(1342), SITE(28166))) ? 0.0 : 0.24); (t44126 * (num(({ const Value t44125[] = {get(world_23595, NM(106), SITE(28167)), sd_23603, Value(i_23607)}; call(G.hash_224, undefined, t44125, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23602)); Value t_23609 = ({ const Value t44128 = around_23599; ({ const Value t44129[] = {Value(function(w2679, "", 1, {Value(X_23608)}, 2))}; invoke(t44128, NM(355), SITE(28168), t44129, uint32_t(1)); }); });
if (!truthy(t_23609)) {
continue;
}
Value kinds4_23610 = ({ const Value t44130 = o_23594; ({ const Value t44131[] = {({ Value t44134 = get(K_23593, NM(372), SITE(28169)); element(t44134, get(({ const Value t44132 = world_23595; ({ const Value t44133[] = {Value(X_23608)}; invoke(t44132, NM(87), SITE(28170), t44133, uint32_t(1)); }); }), NM(89), SITE(28171))); })}; invoke(t44130, NM(1548), SITE(28172), t44131, uint32_t(1)); }); });
if (!truthy(kinds4_23610)) {
continue;
}
Value crowd4_23611 = ({ const Value t44135[] = {({ const Value t44136[] = {get(world_23595, NM(106), SITE(28173)), add(sd_23603, Value(1.0)), Value((X_23608 / 210.0))}; call(G.noise_225, undefined, t44136, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_223, undefined, t44135, uint32_t(3)); });
if (truthy(({ const bool t44148 = (({ Value t44143 = ({ const Value t44137[] = {get(world_23595, NM(106), SITE(28174)), add(sd_23603, Value(2.0)), Value(i_23607)}; call(G.hash_224, undefined, t44137, uint32_t(3)); }); less(t44143, Value(({ Value t44142 = ({ const Value t44138 = get(o_23594, NM(470), SITE(28175)); !t44138.none() ? t44138 : Value(0.86); }); (num(t44142) * num(({ Value t44141 = ({ const Value t44139 = get(o_23594, NM(1549), SITE(28176)); !t44139.none() ? t44139 : Value(0.22); }); add(t44141, Value(((1.0 - num(({ const Value t44140 = get(o_23594, NM(1549), SITE(28177)); !t44140.none() ? t44140 : Value(0.22); }))) * num(crowd4_23611)))); }))); })), 1); }) || !truthy(({ const Value t44144 = K_23593; ({ const Value t44145[] = {Value(X_23608), Value(((num(G16_23602) * 0.6) + 9.0))}; invoke(t44144, NM(305), SITE(28178), t44145, uint32_t(2)); }); }))); t44148 ? Value(t44148) : ({ const Value t44146 = around_23599; ({ const Value t44147[] = {Value(function(w2680, "", 1, {Value(X_23608), o_23594, G16_23602}, 2))}; invoke(t44146, NM(55), SITE(28179), t44147, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23612 = lengthOf(kinds4_23610, SITE(28180)); double R3_23613 = std::floor((i_23607 / num(n3_23612))); double e_23614 = Jmod(num(add(Value(Jmod(i_23607, num(n3_23612))), n3_23612)), num(n3_23612)); double off3_23615 = double(i32((num(({ const Value t44149[] = {get(world_23595, NM(106), SITE(28181)), add(sd_23603, Value(3.0)), Value(R3_23613)}; call(G.hash_224, undefined, t44149, uint32_t(3)); })) * num(n3_23612))) | i32(0.0)); Value step4_23616 = ({ const Value t44150 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44151[] = {Value(function(w2681, "", 1, {n3_23612}, 2))}; invoke(t44150, NM(355), SITE(28182), t44151, uint32_t(1)); }); }); Value name_23617 = element(kinds4_23610, Jmod(((e_23614 * num(step4_23616)) + off3_23615), num(n3_23612))); Value S37_23618 = ({ double t44152 = double(i32(num(add(Value((i_23607 * 7.0)), sd_23603))) & i32(65535.0)); f2662(K_23593, Value(X_23608), z_23600, t44152, made(SHAPE(440), {get(o_23594, NM(125), SITE(28183)), get(o_23594, NM(382), SITE(28184))})); }); Value alone_23619 = get(get(K_23593, NM(121), SITE(28185)), NM(1342), SITE(28186));
if (truthy(alone_23619)) {
{
(void)({ const Value t44153 = get(K_23593, NM(128), SITE(28187)); invoke(t44153, NM(31), SITE(28188), nullptr, uint32_t(0)); });
(void)({ const Value t44154 = get(K_23593, NM(128), SITE(28189)); invoke(t44154, NM(159), SITE(28190), nullptr, uint32_t(0)); });
(void)({ const Value t44155 = get(K_23593, NM(128), SITE(28191)); ({ const Value t44156[] = {({ const Value t44157[] = {Value((i_23607 * num(G16_23602))), z_23600}; call(PX_23598, undefined, t44157, uint32_t(2)); }), Value((num(get(box10_23596, NM(8), SITE(28192))) - 4000.0)), Value((num(G16_23602) * m3_23601)), Value(9000.0)}; invoke(t44155, NM(214), SITE(28193), t44156, uint32_t(4)); }); });
(void)({ const Value t44158 = get(K_23593, NM(128), SITE(28194)); invoke(t44158, NM(290), SITE(28195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44159 = get(o_23594, NM(307), SITE(28196)); const Value t44160 = element(t44159, name_23617); ({ const Value t44161[] = {S37_23618}; call(t44160, t44159, t44161, uint32_t(1)); }); });
if (less(({ const Value t44162 = S37_23618; ({ const Value t44163[] = {Value(77.0)}; invoke(t44162, NM(126), SITE(28197), t44163, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44164 = S37_23618; ({ const Value t44165[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44164, NM(1547), SITE(28198), t44165, uint32_t(3)); }); });
}
if (truthy(alone_23619)) {
(void)({ const Value t44166 = get(K_23593, NM(128), SITE(28199)); invoke(t44166, NM(38), SITE(28200), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 73405
Value w2733(const Call& c) { (void)c;   const Value c2_23935 = c.fn->held_()[0];  const Value t44921 = listOf(c[0]); Value x_23966 = element(t44921, 0.0); Value y_23967 = element(t44921, 1.0); Value e_23968 = c[1]; 
return ({ const Value t44922 = c2_23935; const Value t44923 = element(t44922, (truthy(e_23968) ? TX(102) : TX(103))); ({ const Value t44924[] = {x_23966, y_23967}; call(t44923, t44922, t44924, uint32_t(2)); }); });
}
// function 73623
Value w2762(const Call& c) { (void)c;     Value q2_24183 = c[0]; 
return ({ const Value t45420 = get(q2_24183, NM(1558), SITE(28951)); truthy(t45420) ? t45420 : Value(0.0); });
}
// function 75124
Value w2771(const Call& c) { (void)c;     Value e_24301 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_24301) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_24301) * 0.2))), Value(1.24)})});
}
// house3 75155
Value f2776(Value K_24340, Value P14_24341, Value r_24342, Value mat5_24343, Value i_24344, double W8_24345, Value X_24346) { Globals& G = *now_; 
const Value t45714 = K_24340; needObject(t45714); Value L3_24347 = get(t45714, NM(171), SITE(29113)); double fl_24348 = (1.0 + double(i32((Jpow(num(({ const Value t45715[] = {Value(1.0)}; call(r_24342, undefined, t45715, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_24349 = 3.5; double h4_24350 = 3.05; double top2_24351 = (H0_24349 + ((fl_24348 - 1.0) * h4_24350)); Value wall4_24352 = ({ const Value t45716[] = {({ Value t45718 = G.WASH_2278; element(t45718, double(i32((num(({ const Value t45717[] = {Value(2.0)}; call(r_24342, undefined, t45717, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24343, undefined, t45716, uint32_t(1)); }); Value trim_24353 = ({ const Value t45719[] = {({ Value t45721 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t45721, double(i32((num(({ const Value t45720[] = {Value(3.0)}; call(r_24342, undefined, t45720, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24343, undefined, t45719, uint32_t(1)); }); Value dark5_24354 = ({ const Value t45722[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_24343, undefined, t45722, uint32_t(1)); }); bool big3_24355 = less(get(P14_24341, NM(235), SITE(29114)), Value(5.0), 1); double t_24356 = Jmod((Jmod(num(get(get(K_24340, NM(121), SITE(29115)), NM(122), SITE(29116))), 24.0) + 24.0), 24.0); bool open11_24357 = ((t_24356 > (5.6 - (1.5 * num(({ const Value t45723[] = {Value(4.0)}; call(r_24342, undefined, t45723, uint32_t(1)); }))))) && (t_24356 < (21.0 + (3.0 * num(({ const Value t45724[] = {Value(5.0)}; call(r_24342, undefined, t45724, uint32_t(1)); })))))); Value col_24358 = ({ Value t45727 = G.NEON3_2233; element(t45727, ({ Value t45726 = G.COLS3_2234; element(t45726, double(i32((num(({ const Value t45725[] = {Value(6.0)}; call(r_24342, undefined, t45725, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_24359 = (W8_24345 + 0.03); double k5_24360 = double(i32((num(({ const Value t45728[] = {Value(26.0)}; call(r_24342, undefined, t45728, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_24348 == 1.0) && less(({ const Value t45729[] = {Value(7.0)}; call(r_24342, undefined, t45729, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t45730 = P14_24341; ({ const Value t45731[] = {Value(0.0), Value(0.0), Value(w_24359), Value(2.8), wall4_24352}; invoke(t45730, NM(82), SITE(29117), t45731, uint32_t(5)); }); });
(void)({ const Value t45732 = P14_24341; ({ const Value t45733[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_24359 - 0.5)), Value(4.6)}), listed({Value((w_24359 + 0.2)), Value(2.6)})}), ({ const Value t45734[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_24343, undefined, t45734, uint32_t(1)); })}; invoke(t45732, NM(245), SITE(29118), t45733, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t45735 = P14_24341; ({ const Value t45736[] = {Value(0.0), Value(0.0), Value(w_24359), Value(top2_24351), wall4_24352}; invoke(t45735, NM(82), SITE(29119), t45736, uint32_t(5)); }); });
(void)({ const Value t45737 = P14_24341; ({ const Value t45738[] = {Value((-0.05)), Value((top2_24351 - 0.1)), Value((w_24359 + 0.1)), Value(0.55), trim_24353}; invoke(t45737, NM(82), SITE(29120), t45738, uint32_t(5)); }); });
if (less(({ const Value t45739[] = {Value(8.0)}; call(r_24342, undefined, t45739, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t45740 = P14_24341; ({ const Value t45741[] = {Value((w_24359 * 0.55)), Value((top2_24351 + 0.45)), Value(1.5), Value(1.1), ({ const Value t45742[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_24343, undefined, t45742, uint32_t(1)); })}; invoke(t45740, NM(82), SITE(29121), t45741, uint32_t(5)); }); });
(void)({ const Value t45743 = P14_24341; ({ const Value t45744[] = {listed({listed({listed({Value((w_24359 * 0.6)), Value(top2_24351)}), listed({Value((w_24359 * 0.6)), Value((top2_24351 + 0.5))})}), listed({listed({Value(((w_24359 * 0.6) + 1.2)), Value(top2_24351)}), listed({Value(((w_24359 * 0.6) + 1.2)), Value((top2_24351 + 0.5))})})})}; invoke(t45743, NM(246), SITE(29122), t45744, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t45745[] = {Value(8.0)}; call(r_24342, undefined, t45745, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t45746 = P14_24341; ({ const Value t45747[] = {listed({listed({Value(0.3), Value((top2_24351 + 0.4))}), listed({Value(0.3), Value((top2_24351 + 2.4))}), listed({Value((w_24359 - 0.4)), Value((top2_24351 + 2.7))}), listed({Value((w_24359 - 0.4)), Value((top2_24351 + 0.4))})}), ({ const Value t45748 = K_24340; ({ const Value t45749[] = {({ const Value t45750 = K_24340; ({ const Value t45751[] = {({ const Value t45752 = L3_24347; ({ const Value t45753[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t45752, NM(267), SITE(29123), t45753, uint32_t(1)); }); }), get(L3_24347, NM(78), SITE(29124)), Value(0.3)}; invoke(t45750, NM(234), SITE(29125), t45751, uint32_t(3)); }); })}; invoke(t45748, NM(233), SITE(29126), t45749, uint32_t(1)); }); })}; invoke(t45746, NM(245), SITE(29127), t45747, uint32_t(2)); }); });
(void)({ const Value t45754 = P14_24341; ({ const Value t45755[] = {listed({listed({Value((-0.2)), Value((top2_24351 + 2.3))}), listed({Value((-0.2)), Value((top2_24351 + 2.5))}), listed({Value(w_24359), Value((top2_24351 + 2.9))}), listed({Value(w_24359), Value((top2_24351 + 2.7))})}), ({ const Value t45756[] = {({ Value t45758 = G.TIN2_2276; element(t45758, double(i32((num(({ const Value t45757[] = {Value(9.0)}; call(r_24342, undefined, t45757, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24343, undefined, t45756, uint32_t(1)); })}; invoke(t45754, NM(245), SITE(29128), t45755, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45759 = P14_24341; ({ const Value t45760[] = {listed({listed({listed({Value(0.8), Value((top2_24351 + 0.4))}), listed({Value(0.8), Value((top2_24351 + 3.4))})}), listed({listed({Value(0.3), Value((top2_24351 + 3.0))}), listed({Value(1.4), Value((top2_24351 + 3.0))})}), listed({listed({Value(0.4), Value((top2_24351 + 2.6))}), listed({Value(1.3), Value((top2_24351 + 2.6))})})})}; invoke(t45759, NM(246), SITE(29129), t45760, uint32_t(1)); }); });
}
}
}
}
{ double e_24362 = 1.0;
for (; (e_24362 < fl_24348); (e_24362 = (e_24362 + 1.0))) {
{
double y_24363 = (H0_24349 + ((e_24362 - 1.0) * h4_24350)); Value k_24364 = ({ const Value t45762[] = {Value((20.0 + e_24362))}; call(r_24342, undefined, t45762, uint32_t(1)); });
if (less(k_24364, Value(0.55), 0)) {
{
(void)({ const Value t45763 = P14_24341; ({ const Value t45764[] = {Value(0.7), Value((y_24363 + 0.15)), Value((w_24359 - 1.4)), Value(2.35), ({ const Value t45765[] = {K_24340, ({ const Value t45766[] = {Value((30.0 + e_24362))}; call(r_24342, undefined, t45766, uint32_t(1)); }), (less(({ const Value t45767[] = {Value((34.0 + e_24362))}; call(r_24342, undefined, t45767, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM12_2229)}; call(G.pane3_2237, undefined, t45765, uint32_t(3)); })}; invoke(t45763, NM(82), SITE(29130), t45764, uint32_t(5)); }); });
if (big3_24355) {
(void)({ const Value t45768 = P14_24341; ({ const Value t45769[] = {listed({listed({listed({Value((w_24359 / 2.0)), Value((y_24363 + 0.15))}), listed({Value((w_24359 / 2.0)), Value((y_24363 + 2.5))})})}), ({ const Value t45770 = K_24340; ({ const Value t45771[] = {G.BLACK11_2230, Value(0.35)}; invoke(t45770, NM(233), SITE(29131), t45771, uint32_t(2)); }); }), Value(0.7)}; invoke(t45768, NM(246), SITE(29132), t45769, uint32_t(3)); }); });
}
(void)({ const Value t45772 = P14_24341; ({ const Value t45773[] = {Value((-0.12)), Value((y_24363 - 0.08)), Value((w_24359 + 0.24)), Value(0.2), trim_24353}; invoke(t45772, NM(82), SITE(29133), t45773, uint32_t(5)); }); });
Value l_24365 = listed({listed({listed({Value(0.05), Value((y_24363 + 0.95))}), listed({Value((w_24359 - 0.05)), Value((y_24363 + 0.95))})})});
if (big3_24355) {
{ double q2_24366 = 0.0;
for (; (q2_24366 < 9.0); (q2_24366 = (q2_24366 + 1.0))) {
(void)({ const Value t45775 = l_24365; ({ const Value t45776[] = {listed({listed({Value((0.1 + ((q2_24366 * (w_24359 - 0.2)) / 8.0))), Value((y_24363 + 0.1))}), listed({Value((0.1 + ((q2_24366 * (w_24359 - 0.2)) / 8.0))), Value((y_24363 + 0.95))})})}; invoke(t45775, NM(2), SITE(29134), t45776, uint32_t(1)); }); });
} }
}
(void)({ const Value t45777 = P14_24341; ({ const Value t45778[] = {l_24365, (less(k_24364, Value(0.3), 0) ? trim_24353 : dark5_24354), Value(0.8)}; invoke(t45777, NM(246), SITE(29135), t45778, uint32_t(3)); }); });
if (less(({ const Value t45779[] = {Value((40.0 + e_24362))}; call(r_24342, undefined, t45779, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_24367 = (0.8 + (2.4 * num(({ const Value t45780[] = {Value((44.0 + e_24362))}; call(r_24342, undefined, t45780, uint32_t(1)); }))));
(void)({ const Value t45781 = P14_24341; ({ const Value t45782[] = {({ const Value t45783[] = {Value((e_24362 + (9.0 * k5_24360))), Value(x_24367), Value((y_24363 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t45783, uint32_t(7)); }), ({ const Value t45784[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_24343, undefined, t45784, uint32_t(1)); }), Value(big3_24355)}; invoke(t45781, NM(245), SITE(29136), t45782, uint32_t(3)); }); });
(void)({ const Value t45785 = P14_24341; ({ const Value t45786[] = {Value((x_24367 - 0.42)), Value((y_24363 + 0.62)), Value(0.84), Value(0.3), ({ const Value t45787[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_24343, undefined, t45787, uint32_t(1)); }), Value(big3_24355)}; invoke(t45785, NM(82), SITE(29137), t45786, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t45788 = P14_24341; ({ const Value t45789[] = {Value(0.8), Value((y_24363 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45790[] = {K_24340, ({ const Value t45791[] = {Value((30.0 + e_24362))}; call(r_24342, undefined, t45791, uint32_t(1)); })}; call(G.pane3_2237, undefined, t45790, uint32_t(2)); })}; invoke(t45788, NM(82), SITE(29138), t45789, uint32_t(5)); }); });
(void)({ const Value t45792 = P14_24341; ({ const Value t45793[] = {Value((w_24359 - 2.0)), Value((y_24363 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45794[] = {K_24340, ({ const Value t45795[] = {Value((38.0 + e_24362))}; call(r_24342, undefined, t45795, uint32_t(1)); })}; call(G.pane3_2237, undefined, t45794, uint32_t(2)); })}; invoke(t45792, NM(82), SITE(29139), t45793, uint32_t(5)); }); });
if (less(({ const Value t45796[] = {Value((48.0 + e_24362))}; call(r_24342, undefined, t45796, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45797 = P14_24341; ({ const Value t45798[] = {Value(((w_24359 / 2.0) - 0.4)), Value((y_24363 + 0.3)), Value(0.8), Value(0.5), ({ const Value t45799[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_24343, undefined, t45799, uint32_t(1)); })}; invoke(t45797, NM(82), SITE(29140), t45798, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t45800[] = {Value((52.0 + e_24362))}; call(r_24342, undefined, t45800, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_24368 = 0.0;
for (; (q2_24368 < 4.0); (q2_24368 = (q2_24368 + 1.0))) {
(void)({ const Value t45802 = P14_24341; ({ const Value t45803[] = {Value((1.0 + (q2_24368 * 0.7))), Value((y_24363 + 0.5)), Value(0.45), Value(0.6), ({ const Value t45804[] = {({ Value t45805 = G.FRUIT3_2291; element(t45805, Jmod((k5_24360 + q2_24368), 5.0)); })}; call(mat5_24343, undefined, t45804, uint32_t(1)); }), Value(false)}; invoke(t45802, NM(82), SITE(29141), t45803, uint32_t(6)); }); });
} }
}
}
} }
if (open11_24357) {
{
(void)({ const Value t45806 = P14_24341; ({ const Value t45807[] = {Value(0.25), Value(0.1), Value((w_24359 - 0.5)), Value(2.55), ({ const Value t45808 = K_24340; ({ const Value t45809[] = {({ const Value t45810 = K_24340; ({ const Value t45811[] = {({ const Value t45812 = L3_24347; ({ const Value t45813[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t45812, NM(267), SITE(29142), t45813, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_24347, NM(203), SITE(29143)))))}; invoke(t45810, NM(234), SITE(29144), t45811, uint32_t(3)); }); })}; invoke(t45808, NM(233), SITE(29145), t45809, uint32_t(1)); }); })}; invoke(t45806, NM(82), SITE(29146), t45807, uint32_t(5)); }); });
{ double q2_24369 = 0.0;
for (; (q2_24369 < 7.0); (q2_24369 = (q2_24369 + 1.0))) {
(void)({ const Value t45815 = P14_24341; ({ const Value t45816[] = {Value((0.45 + (q2_24369 * 0.62))), Value((0.1 + (less(({ const Value t45817[] = {Value(10.0)}; call(r_24342, undefined, t45817, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_24369) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t45818[] = {i_24344, Value(q2_24369), Value(5.0)}; call(G.hash_224, undefined, t45818, uint32_t(3)); }))))), ({ const Value t45819[] = {({ Value t45820 = G.FRUIT3_2291; element(t45820, Jmod((k5_24360 + (q2_24369 * 3.0)), 5.0)); })}; call(mat5_24343, undefined, t45819, uint32_t(1)); }), Value(false)}; invoke(t45815, NM(82), SITE(29147), t45816, uint32_t(6)); }); });
} }
if (less(({ const Value t45821[] = {Value(11.0)}; call(r_24342, undefined, t45821, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45822 = K_24340; ({ const Value t45823[] = {add(X_24346, Value((w_24359 * 0.6))), Value(60.0), ({ Obj* t45824 = object(3); copyInto(t45824, ({ const Value t45825 = K_24340; ({ const Value t45826[] = {i_24344}; invoke(t45825, NM(353), SITE(29148), t45826, uint32_t(1)); }); })); t45824->put(NM(113), (less(({ const Value t45827[] = {Value(12.0)}; call(r_24342, undefined, t45827, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61))); t45824->put(NM(114), Value((less(({ const Value t45828[] = {Value(13.0)}; call(r_24342, undefined, t45828, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45824}; })}; invoke(t45822, NM(125), SITE(29149), t45823, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45829 = P14_24341; ({ const Value t45830[] = {Value(0.25), Value(0.1), Value((w_24359 - 0.5)), Value(2.55), ({ const Value t45831[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_24343, undefined, t45831, uint32_t(1)); })}; invoke(t45829, NM(82), SITE(29150), t45830, uint32_t(5)); }); });
if (big3_24355) {
(void)({ const Value t45832 = P14_24341; ({ const Value t45833[] = {({ const Value t45834 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t45835[] = {Value(function(w2777, "", 1, {Value(w_24359)}, 2))}; invoke(t45834, NM(16), SITE(29151), t45835, uint32_t(1)); }); }), ({ const Value t45836 = K_24340; ({ const Value t45837[] = {G.BLACK11_2230, Value(0.22)}; invoke(t45836, NM(233), SITE(29152), t45837, uint32_t(2)); }); }), Value(0.6)}; invoke(t45832, NM(246), SITE(29153), t45833, uint32_t(3)); }); });
}
}
}
(void)({ const Value t45838[] = {K_24340, P14_24341, Value((-0.1)), Value((w_24359 + 0.2)), Value(2.72), ({ const Value t45839[] = {({ Value t45841 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t45841, double(i32((num(({ const Value t45840[] = {Value(14.0)}; call(r_24342, undefined, t45840, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24343, undefined, t45839, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2293, undefined, t45838, uint32_t(7)); });
Value name_24361 = ({ Value t45842 = get(G.SIGNS2_2274, NM(360), SITE(29154)); element(t45842, Jmod((Jmod((num(i_24344) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t45843[] = {Value(16.0)}; call(r_24342, undefined, t45843, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_24371 = double(i32((num(({ const Value t45844[] = {Value(17.0)}; call(r_24342, undefined, t45844, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t45845 = P14_24341; ({ const Value t45846[] = {Value(0.2), Value(3.02), Value((w_24359 - 0.4)), Value(0.72), ({ const Value t45847[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_24371)}; call(mat5_24343, undefined, t45847, uint32_t(1)); })}; invoke(t45845, NM(82), SITE(29155), t45846, uint32_t(5)); }); });
if (less(({ const Value t45848[] = {Value(18.0)}; call(r_24342, undefined, t45848, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45849[] = {K_24340, P14_24341, name_24361, Value((w_24359 / 2.0)), Value(3.18), Value(0.52), ({ const Value t45850 = K_24340; ({ const Value t45851[] = {((kb_24371 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_24358, ({ const Value t45852[] = {get(L3_24347, NM(203), SITE(29156)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t45852, uint32_t(3)); })}; invoke(t45850, NM(234), SITE(29157), t45851, uint32_t(3)); }); }), Value((open11_24357 ? 1.0 : 0.2))}; call(G.neonText2_2241, undefined, t45849, uint32_t(8)); });
} else {
(void)({ const Value t45853 = P14_24341; ({ const Value t45854[] = {name_24361, Value((w_24359 / 2.0)), Value(3.18), Value(0.5), ({ const Value t45855 = K_24340; ({ const Value t45856[] = {({ const Value t45857 = K_24340; ({ const Value t45858[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t45859 = K_24340; ({ const Value t45860[] = {G.WARM12_2229, G.WHITE12_2228, Value(0.4)}; invoke(t45859, NM(234), SITE(29158), t45860, uint32_t(3)); }); }), (open11_24357 ? get(L3_24347, NM(203), SITE(29159)) : Value(0.0))}; invoke(t45857, NM(234), SITE(29160), t45858, uint32_t(3)); }); }), Value(0.95)}; invoke(t45855, NM(233), SITE(29161), t45856, uint32_t(2)); }); })}; invoke(t45853, NM(37), SITE(29162), t45854, uint32_t(5)); }); });
}
}
}
if (((fl_24348 > 2.0) && less(({ const Value t45861[] = {Value(19.0)}; call(r_24342, undefined, t45861, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_24372 = ({ Value t45862 = get(G.SIGNS2_2274, NM(1001), SITE(29163)); element(t45862, Jmod((Jmod((num(i_24344) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_24373 = Jmin(num(lengthOf(T4_24372, SITE(29164))), 8.0); double sh3_24374 = 0.72; double y_24375 = (top2_24351 - 0.4); double on13_24376 = ((less(({ const Value t45863[] = {i_24344, Value(3.0)}; call(G.hash_224, undefined, t45863, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t45864[] = {i_24344, Value(std::floor((num(get(K_24340, NM(123), SITE(29165))) * 8.0)))}; call(G.hash_224, undefined, t45864, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t45865 = P14_24341; ({ const Value t45866[] = {Value((w_24359 - 0.95)), Value(((y_24375 - (n3_24373 * sh3_24374)) - 0.3)), Value(0.95), Value(((n3_24373 * sh3_24374) + 0.5)), ({ const Value t45867[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_24343, undefined, t45867, uint32_t(1)); })}; invoke(t45865, NM(82), SITE(29166), t45866, uint32_t(5)); }); });
{ double q2_24377 = 0.0;
for (; (q2_24377 < n3_24373); (q2_24377 = (q2_24377 + 1.0))) {
(void)({ const Value t45869[] = {K_24340, P14_24341, ({ const Value t45870 = element(T4_24372, q2_24377); invoke(t45870, NM(1563), SITE(29167), nullptr, uint32_t(0)); }), Value((w_24359 - 0.48)), Value(((y_24375 - ((q2_24377 + 1.0) * sh3_24374)) + 0.12)), Value(0.66), col_24358, Value(on13_24376)}; call(G.neonText2_2241, undefined, t45869, uint32_t(8)); });
} }
(void)({ const Value t45871[] = {K_24340, P14_24341, listed({listed({listed({Value((w_24359 - 0.95)), Value(((y_24375 - (n3_24373 * sh3_24374)) - 0.3))}), listed({Value((w_24359 - 0.95)), Value((y_24375 + 0.2))}), listed({Value(w_24359), Value((y_24375 + 0.2))}), listed({Value(w_24359), Value(((y_24375 - (n3_24373 * sh3_24374)) - 0.3))}), listed({Value((w_24359 - 0.95)), Value(((y_24375 - (n3_24373 * sh3_24374)) - 0.3))})})}), ({ Value t45874 = G.NEON3_2233; element(t45874, ({ Value t45873 = G.COLS3_2234; element(t45873, double(i32((num(({ const Value t45872[] = {Value(25.0)}; call(r_24342, undefined, t45872, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_24376)}; call(G.tube4_2240, undefined, t45871, uint32_t(6)); });
(void)({ const Value t45875[] = {K_24340, ({ const Value t45876 = P14_24341; ({ const Value t45877[] = {Value((w_24359 - 0.5))}; invoke(t45876, NM(83), SITE(29168), t45877, uint32_t(1)); }); }), ({ const Value t45878 = P14_24341; ({ const Value t45879[] = {Value((y_24375 - ((n3_24373 * sh3_24374) / 2.0)))}; invoke(t45878, NM(241), SITE(29169), t45879, uint32_t(1)); }); }), Value((5.0 * num(get(P14_24341, NM(235), SITE(29170))))), col_24358, Value(((0.3 * num(get(L3_24347, NM(203), SITE(29171)))) * on13_24376))}; call(G.glow2_2239, undefined, t45875, uint32_t(6)); });
}
}
return undefined;
}
// r 75554
Value f2788(Value e_24501, Value sd_24480, Value z_24468, Box* i_24492) { Globals& G = *now_; 
return ({ const Value t46087[] = {sd_24480, add(add(Value(2310.0), z_24468), e_24501), i_24492->v}; call(G.hash_224, undefined, t46087, uint32_t(3)); });
}
Value w2788(const Call& c) { (void)c; const Value sd_24480 = c.fn->held_()[0]; const Value z_24468 = c.fn->held_()[1]; Box* i_24492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2788(c[0], sd_24480, z_24468, i_24492)); }
// over11 75715
Value f2803(Value K_24627, Value n3_24628, Value z_24629, Value i0_24630, Value N8_24631, Value x02_24632, Value dx_24633, Value SP_24634, Value Y_24635) { Globals& G = *now_; 
(void)({ const Value t46360 = G.view5_2299; ({ const Value t46361[] = {K_24627, n3_24628, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635}; invoke(t46360, NM(479), SITE(29489), t46361, uint32_t(9)); }); });
Value A3_24636 = ({ Value t46362 = get(K_24627, NM(372), SITE(29490)); element(t46362, get(K_24627, NM(373), SITE(29491))); }); Value B12_24637 = ({ Value t46363 = get(K_24627, NM(372), SITE(29492)); element(t46363, get(K_24627, NM(375), SITE(29493))); });
if (truthy(({ const bool t46364 = equal(z_24629, Value(15000.0)); !t46364 ? Value(t46364) : f2804(TX(1999), A3_24636, B12_24637); }))) {
(void)f2780(K_24627);
}
if (truthy(({ const Value t46365 = element(G.FIELD2_2325, z_24629); !truthy(t46365) ? t46365 : f2804(TX(2000), A3_24636, B12_24637); }))) {
(void)f2785(K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635);
}
if (truthy(({ const bool t46366 = ((equal(z_24629, Value(150.0)) || equal(z_24629, Value(95.0))) || equal(z_24629, Value(68.0))); !t46366 ? Value(t46366) : f2804(TX(2001), A3_24636, B12_24637); }))) {
(void)f2791(K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635);
}
if (truthy(({ const bool t46367 = (((equal(z_24629, Value(1800.0)) || equal(z_24629, Value(900.0))) || equal(z_24629, Value(480.0))) || equal(z_24629, Value(260.0))); !t46367 ? Value(t46367) : f2804(TX(1783), A3_24636, B12_24637); }))) {
(void)({ const Value t46368[] = {K_24627, z_24629, i0_24630, N8_24631, x02_24632, dx_24633, SP_24634, Y_24635}; call(G.skyline3_6287, undefined, t46368, uint32_t(8)); });
}
return undefined;
}
Value w2803(const Call& c) { (void)c;  return Value(f2803(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 75776
Value w2808(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24668 = num(c.fn->held_()[0]); const double b_24669 = num(c.fn->held_()[1]); const double h4_24670 = num(c.fn->held_()[2]);  Value __24674 = c[0]; Value e_24675 = c[1]; 
return listed({listed({({ const Value t46543[] = {Value(a2_24668), Value(b_24669), Value((num(add(e_24675, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46543, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46544[] = {Value(a2_24668), Value(b_24669), Value((num(add(e_24675, Value(1.0))) / 9.0))}; call(G.mix3_221, undefined, t46544, uint32_t(3)); }), Value((h4_24670 + 0.1))})});
}
// function 76056
Value w2831(const Call& c) { (void)c;   const double X_24906 = num(c.fn->held_()[0]); const Value wide4_24903 = c.fn->held_()[1];  Value q2_24912 = c[0]; 
return Value(((equal(get(q2_24912, NM(56), SITE(29787)), TX(172)) && less(get(q2_24912, NM(108), SITE(29788)), Value(90.0), 0)) && ({ double t47012 = std::fabs(((X_24906 + 11.0) - num(get(q2_24912, NM(77), SITE(29789))))); less(Value(t47012), add(({ const Value t47011 = element(wide4_24903, get(q2_24912, NM(85), SITE(29790))); truthy(t47011) ? t47011 : Value(9.0); }), Value(11.0)), 0); })));
}
// X 77646
Value w2875(const Call& c) { (void)c;   const Value P14_25283 = c.fn->held_()[0]; const Value w_25289 = c.fn->held_()[1];  Value a2_25293 = c[0]; 
return ({ const Value t47815 = P14_25283; ({ const Value t47816[] = {add(a2_25293, Value((num(w_25289) / 2.0)))}; invoke(t47815, NM(83), SITE(30192), t47816, uint32_t(1)); }); });
}
// function 83498
Value w2938(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value __25895 = c[0]; Value e_25896 = c[1]; 
return listed({listed({Value(a2_25884), Value((1.2 + (num(e_25896) * 0.6)))}), listed({Value((a2_25884 + w_25885)), Value((1.2 + (num(e_25896) * 0.6)))})});
}
// either3 84056
Value f2962(Value k_26138, Value A3_26135, Value B12_26136) { 
return ({ const Value t49416 = element(A3_26135, k_26138); truthy(t49416) ? t49416 : element(B12_26136, k_26138); });
}
// col 88765
Value f3027(Value q2_26696, Value K_26681) { 
double n3_26697 = (0.5 * num(get(get(K_26681, NM(171), SITE(32041)), NM(203), SITE(32042))));
return ({ const Value t50945 = K_26681; ({ const Value t50946[] = {({ const Value t50947 = K_26681; ({ const Value t50948[] = {({ const Value t50949 = get(K_26681, NM(171), SITE(32043)); ({ const Value t50950[] = {q2_26696}; invoke(t50949, NM(267), SITE(32044), t50950, uint32_t(1)); }); }), ({ const Value t50951 = q2_26696; ({ const Value t50952[] = {Value(function(w3028, "", 1, {}, 2))}; invoke(t50951, NM(16), SITE(32045), t50952, uint32_t(1)); }); }), Value(n3_26697)}; invoke(t50947, NM(234), SITE(32046), t50948, uint32_t(3)); }); })}; invoke(t50945, NM(233), SITE(32047), t50946, uint32_t(1)); }); });
}
Value w3027(const Call& c) { (void)c; const Value K_26681 = c.fn->held_()[0]; return Value(f3027(c[0], K_26681)); }
// function 89519
Value w3113(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1];   
return f3035(K_27104, Q2_27105, 46.3);
}
// mixc 90535
Value w3228(const Call& c) { (void)c;     Value p_27945 = c[0]; 
return p_27945;
}
// leg3 95078
Value f3438(double a2_29638, double b_29639, Value col_29640, double q2_29641, double lw_29634, Value P14_29629) { if (missing(q2_29641)) q2_29641 = lw_29634; 
Value l_29642 = listed({Value(array()), Value(array())});
{ double h4_29643 = a2_29638;
for (; (h4_29643 <= b_29639); (void)(h4_29643 = (h4_29643 + ((b_29639 - a2_29638) / 8.0)))) {
{
(void)({ const Value t57453 = element(l_29642, 0.0); ({ const Value t57454[] = {listed({Value((-num(f3437(h4_29643)))), Value(h4_29643)})}; invoke(t57453, NM(2), SITE(36093), t57454, uint32_t(1)); }); });
(void)({ const Value t57455 = element(l_29642, 1.0); ({ const Value t57456[] = {listed({f3437(h4_29643), Value(h4_29643)})}; invoke(t57455, NM(2), SITE(36094), t57456, uint32_t(1)); }); });
}
} }
(void)({ const Value t57457 = P14_29629; ({ const Value t57458[] = {l_29642, col_29640, Value(q2_29641)}; invoke(t57457, NM(246), SITE(36095), t57458, uint32_t(3)); }); });
return undefined;
}
// flag2 96725
Value f3593(Value K_30743, Value P14_30744, double a2_30745, double h4_30746, Value q2_30747, Value t_30748, Value seed2_30749) { Globals& G = *now_; if (missing(seed2_30749)) seed2_30749 = Value(0.0); 
Value f3_30750 = ({ const Value t60494[] = {K_30743}; call(G.near6_2235, undefined, t60494, uint32_t(1)); }); double sw_30751 = ({ double t60496 = (0.12 * std::sin(num(add(Value(((num(get(K_30743, NM(123), SITE(37438))) * 2.1) + (a2_30745 * 1.7))), seed2_30749)))); (t60496 + (num(({ const Value t60495 = get(get(K_30743, NM(120), SITE(37439)), NM(273), SITE(37440)); truthy(t60495) ? t60495 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60497 = P14_30744; ({ const Value t60498[] = {listed({listed({listed({Value(a2_30745), Value(0.0)}), listed({Value(a2_30745), Value(h4_30746)}), listed({Value((a2_30745 + 0.62)), Value(h4_30746)})})}), ({ const Value t60499[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30750, undefined, t60499, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30744, NM(235), SITE(37441))))))}; invoke(t60497, NM(246), SITE(37442), t60498, uint32_t(3)); }); });
(void)({ const Value t60500 = P14_30744; ({ const Value t60501[] = {listed({listed({Value((a2_30745 + 0.02)), Value((h4_30746 - 0.02))}), listed({Value((a2_30745 + 0.6)), Value((h4_30746 - 0.02))}), listed({Value(((a2_30745 + 0.62) + sw_30751)), Value((h4_30746 * 0.56))}), listed({Value(((a2_30745 + 0.58) + (sw_30751 * 1.7))), Value((h4_30746 * 0.24))}), listed({Value((a2_30745 + 0.03)), Value((h4_30746 * 0.24))})}), ({ const Value t60502[] = {q2_30747}; call(f3_30750, undefined, t60502, uint32_t(1)); })}; invoke(t60500, NM(245), SITE(37443), t60501, uint32_t(2)); }); });
if (truthy(t_30748)) {
(void)({ const Value t60503[] = {K_30743, P14_30744, t_30748, Value(((a2_30745 + 0.32) + (sw_30751 * 0.5))), Value((h4_30746 * 0.96)), Value(Jmin(0.44, ((h4_30746 * 0.68) / num(lengthOf(({ Arr* t60504 = array(1); spread(t60504, t_30748); Value{t60504}; }), SITE(37444)))))), ({ const Value t60505 = K_30743; ({ const Value t60506[] = {({ const Value t60507 = K_30743; ({ const Value t60508[] = {({ const Value t60509 = get(K_30743, NM(171), SITE(37445)); ({ const Value t60510[] = {(less(({ Value t60512 = ({ Value t60511 = element(q2_30747, 0.0); add(t60511, element(q2_30747, 1.0)); }); add(t60512, element(q2_30747, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2942)}; invoke(t60509, NM(267), SITE(37446), t60510, uint32_t(1)); }); }), get(get(K_30743, NM(171), SITE(37447)), NM(78), SITE(37448)), Value(0.1)}; invoke(t60507, NM(234), SITE(37449), t60508, uint32_t(3)); }); })}; invoke(t60505, NM(233), SITE(37450), t60506, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t60503, uint32_t(7)); });
}
return undefined;
}
// function 96750
Value w3595(const Call& c) { (void)c;     Value a2_30774 = c[0]; 
return listed({listed({a2_30774, Value(0.0)}), listed({a2_30774, Value(6.6)})});
}
// function 96956
Value w3608(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value e_30914 = c[0]; 
return listed({listed({Value((num(a2_30911) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30911) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// sum5 100855
Value f3650(Value q2_31257) { 
return ({ Value t61870 = ({ Value t61869 = element(q2_31257, 0.0); add(t61869, element(q2_31257, 1.0)); }); add(t61870, element(q2_31257, 2.0)); });
}
// h4 100994
Value f3673(double q2_31408, Value w_31399, double k_31404, Value n3_31400) { Globals& G = *now_; 
return ({ const Value t62036[] = {get(w_31399, NM(106), SITE(38230)), Value((1400.0 + q2_31408)), Value(k_31404), n3_31400}; call(G.hash_224, undefined, t62036, uint32_t(4)); });
}
// one8 101848
Value f3721(double x02_31789, Value x12_31790, double k0_31791, Value B12_31737, Value i_31785, Value at14_31743, Value y02_31783, Value y12_31784, Value wall4_31742, double sd_31741, Value L3_31731) { Globals& G = *now_; 
double n3_31792 = Jmax(1.0, Jround(({ double t62697 = std::fabs((num(x12_31790) - x02_31789)); (t62697 / num(get(B12_31737, NM(891), SITE(38567)))); }))); Value cuts2_31793 = listed({Value(0.0)});
{ double k_31794 = (truthy(double(i32(num(i_31785)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31794 < n3_31792); (k_31794 = (k_31794 + 1.0))) {
(void)({ const Value t62699 = cuts2_31793; ({ const Value t62700[] = {Value((k_31794 / n3_31792))}; invoke(t62699, NM(2), SITE(38568), t62700, uint32_t(1)); }); });
} }
(void)({ const Value t62701 = cuts2_31793; ({ const Value t62702[] = {Value(1.0)}; invoke(t62701, NM(2), SITE(38569), t62702, uint32_t(1)); }); });
{ double k_31795 = 0.0;
for (; ({ double t62704 = (k_31795 + 1.0); less(Value(t62704), lengthOf(cuts2_31793, SITE(38570)), 0); }); (k_31795 = (k_31795 + 1.0))) {
(void)({ Value t62714 = ({ const Value t62705[] = {({ const Value t62706[] = {Value(x02_31789), x12_31790, element(cuts2_31793, k_31795)}; call(G.mix3_221, undefined, t62706, uint32_t(3)); }), y02_31783}; call(at14_31743, undefined, t62705, uint32_t(2)); }); Value t62715 = ({ const Value t62707[] = {({ const Value t62708[] = {Value(x02_31789), x12_31790, element(cuts2_31793, (k_31795 + 1.0))}; call(G.mix3_221, undefined, t62708, uint32_t(3)); }), y02_31783}; call(at14_31743, undefined, t62707, uint32_t(2)); }); Value t62716 = ({ const Value t62709[] = {({ const Value t62710[] = {Value(x02_31789), x12_31790, element(cuts2_31793, (k_31795 + 1.0))}; call(G.mix3_221, undefined, t62710, uint32_t(3)); }), y12_31784}; call(at14_31743, undefined, t62709, uint32_t(2)); }); Value t62717 = ({ const Value t62711[] = {({ const Value t62712[] = {Value(x02_31789), x12_31790, element(cuts2_31793, k_31795)}; call(G.mix3_221, undefined, t62712, uint32_t(3)); }), y12_31784}; call(at14_31743, undefined, t62711, uint32_t(2)); }); f3718(t62714, t62715, t62716, t62717, ({ double t62713 = (k_31795 + k0_31791); f3717(wall4_31742, i_31785, t62713, (num(add(y02_31783, y12_31784)) / 2.0), B12_31737, sd_31741); }), L3_31731); });
} }
return undefined;
}
// box10 102359
Value f3780(double x02_32346, Value x12_32347, double y02_32348, double y12_32349, Value t_32350, Value col_32351, double k_32352, Value F6_32316, Value s2_32319, Value R3_32317, Value H6_32326, Value out10_32321, Value L3_32315) { Globals& G = *now_; if (missing(k_32352)) k_32352 = 1.0; 
Value a2_32353 = ({ const Value t63459[] = {Value((num(s2_32319) - (num(t_32350) / 2.0)))}; call(F6_32316, undefined, t63459, uint32_t(1)); }); Value c2_32354 = ({ const Value t63460[] = {add(s2_32319, Value((num(t_32350) / 2.0)))}; call(F6_32316, undefined, t63460, uint32_t(1)); }); Value a22_32355 = ({ const Value t63461[] = {Value((num(s2_32319) - ((num(t_32350) / 2.0) * k_32352)))}; call(F6_32316, undefined, t63461, uint32_t(1)); }); Value c22_32356 = ({ const Value t63462[] = {add(s2_32319, Value(((num(t_32350) / 2.0) * k_32352)))}; call(F6_32316, undefined, t63462, uint32_t(1)); }); double m3_32357 = (num(add(Value(x02_32346), x12_32347)) / 2.0); double u0_32358 = (m3_32357 + ((x02_32346 - m3_32357) * k_32352)); double u1_32359 = (m3_32357 + ((num(x12_32347) - m3_32357) * k_32352));
(void)({ Value t63464 = f3781(a22_32355, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63465 = f3781(a22_32355, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63466 = f3781(a2_32353, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); Value t63467 = f3781(a2_32353, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63464, t63465, t63466, t63467, ({ const Value t63463[] = {col_32351, Value(0.86)}; call(G.dim5_3278, undefined, t63463, uint32_t(2)); }), L3_32315); });
(void)({ Value t63469 = f3781(c22_32356, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63470 = f3781(c22_32356, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63471 = f3781(c2_32354, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); Value t63472 = f3781(c2_32354, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63469, t63470, t63471, t63472, ({ const Value t63468[] = {col_32351, Value(0.86)}; call(G.dim5_3278, undefined, t63468, uint32_t(2)); }), L3_32315); });
(void)({ Value t63474 = f3781(c22_32356, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63475 = f3781(a22_32355, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63476 = f3781(a2_32353, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); Value t63477 = f3781(c2_32354, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63474, t63475, t63476, t63477, ({ const Value t63473[] = {col_32351, Value(0.98)}; call(G.dim5_3278, undefined, t63473, uint32_t(2)); }), L3_32315); });
(void)({ Value t63479 = f3781(a22_32355, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63480 = f3781(c22_32356, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63481 = f3781(c2_32354, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); Value t63482 = f3781(a2_32353, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63479, t63480, t63481, t63482, ({ const Value t63478[] = {col_32351, Value(0.76)}; call(G.dim5_3278, undefined, t63478, uint32_t(2)); }), L3_32315); });
return undefined;
}
// function 104741
Value w3842(const Call& c) { (void)c;   const Value h4_32753 = c.fn->held_()[0]; const Value j_32756 = c.fn->held_()[1];  Value e_32759 = restArgs(c, 0); 
return ({ Arr* t64117 = array(3); t64117->push(j_32756); t64117->push(Value(7.0)); spread(t64117, e_32759); const Value t64117r = call(h4_32753, undefined, t64117->a, uint32_t(t64117->n)); keep(t64117); t64117r; });
}
// uv 107595
Value f3986(Value t_33725, double y2_33726, Value w2_33727, Value U2_33569, double xs_33701, Value tube7_33700, Value card3_33558, double W8_33567, double T4_33568) { 
double k_33728 = (std::fabs((Jmod((Jmod(((num(t_33725) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33728 = (-k_33728));
return f3959(Value((xs_33701 + (((truthy(tube7_33700) ? ((-0.04) + (0.15 * k_33728)) : ((0.97 * k_33728) * 0.5)) * 2.0) * num(w2_33727)))), Value(y2_33726), card3_33558, W8_33567, T4_33568);
}
// function 107679
Value w4005(const Call& c) { (void)c;   const Value ys_33820 = c.fn->held_()[0];  Value y_33831 = c[0]; Value i_33832 = c[1]; 
return Value((!truthy(i_33832) || ((num(y_33831) - num(element(ys_33820, (num(i_33832) - 1.0)))) > 1.6)));
}
// dice6 110315
double f4308(double X_35696, Value side7_35691, Value sd_35567, Value n3_35693, Value free4_35565, Value sc_35559, Value z_35692, Value w_35566) { Globals& G = *now_; 
double j_35697 = (std::floor((X_35696 / 260.0)) + (less(side7_35691, Value(0.0), 1) ? G.OTHER2_3557 : 0.0));
return ((((less(({ const Value t69159[] = {sd_35567, add(Value(1773.0), n3_35693), Value(j_35697)}; call(G.hash_224, undefined, t69159, uint32_t(3)); }), Value(0.9), 1) || less(f4293(Value(X_35696), TX(2063), w_35566), Value(0.6), 0)) || !truthy(({ const Value t69160[] = {Value(X_35696), Value(24.0)}; call(free4_35565, undefined, t69160, uint32_t(2)); }))) || less(({ const Value t69161 = get(sc_35559, NM(78), SITE(42850)); ({ const Value t69162[] = {Value(X_35696), z_35692}; invoke(t69161, NM(306), SITE(42851), t69162, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t69158[] = {sd_35567, add(Value(1770.0), n3_35693), Value(j_35697)}; call(G.hash_224, undefined, t69158, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// outline 112967
Value f4373(Value side7_36026, double high4_36027, Value c2_36028, double S37_36029, double kS_36030, double y02_36031, Value pipe6_36032) { Globals& G = *now_; 
double k_36033 = Jmin(2.0, (1400.0 / num(get(side7_36026, NM(58), SITE(43106))))); double W8_36034 = (std::ceil((num(get(side7_36026, NM(58), SITE(43107))) * k_36033)) + 8.0); double H6_36035 = (truthy(get(side7_36026, NM(94), SITE(43108))) ? (std::ceil(((high4_36027 + 60.0) * k_36033)) + 4.0) : (std::floor(((y02_36031 / kS_36030) * k_36033)) + 2.0)); Value d_36036 = ({ const Value t69564[] = {Value((W8_36034 * H6_36035))}; construct(global(NM(1137), SITE(43109)), t69564, uint32_t(1)); });
Value a4_36037 = undefined;
if (truthy(get(side7_36026, NM(94), SITE(43110)))) {
{
Value q2_36040 = ({ const Value t69565[] = {Value(W8_36034), Value(H6_36035)}; call(G.sheet5_3615, undefined, t69565, uint32_t(2)); });
(void)({ const Value t69566 = q2_36040; ({ const Value t69567[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36035 - 2.0))}; invoke(t69566, NM(1039), SITE(43111), t69567, uint32_t(6)); }); });
(void)({ const Value t69568 = side7_36026; ({ const Value t69569[] = {q2_36040, Value(k_36033), Value(true)}; invoke(t69568, NM(307), SITE(43112), t69569, uint32_t(3)); }); });
(void)(a4_36037 = get(({ const Value t69570 = q2_36040; ({ const Value t69571[] = {Value(0.0), Value(0.0), Value(W8_36034), Value(H6_36035)}; invoke(t69570, NM(1040), SITE(43113), t69571, uint32_t(4)); }); }), NM(629), SITE(43114)));
{ double i_36041 = 0.0;
for (; ({ double t69573 = i_36041; less(Value(t69573), lengthOf(d_36036, SITE(43115)), 0); }); (i_36041 = (i_36041 + 1.0))) {
(void)({ double t69576 = i_36041; ({ const Value t69575 = ({ Value t69574 = a4_36037; element(t69574, ((i_36041 * 4.0) + 3.0)); }); put(d_36036, Value(t69576), t69575); t69575; }); });
} }
}
} else {
{
(void)(a4_36037 = get(({ const Value t69577 = c2_36028; ({ const Value t69578[] = {Value(0.0), Value(0.0), Value(S37_36029), Value((std::ceil(y02_36031) + 1.0))}; invoke(t69577, NM(1040), SITE(43116), t69578, uint32_t(4)); }); }), NM(629), SITE(43117)));
Value xs_36042 = ({ const Value t69579 = global(NM(154), SITE(43118)); ({ const Value t69580[] = {made(SHAPE(11), {Value(W8_36034)}), Value(function(w4374, "", 2, {Value(k_36033), Value(kS_36030), Value(S37_36029)}, 2))}; invoke(t69579, NM(100), SITE(43119), t69580, uint32_t(2)); }); });
{ double y_36045 = 0.0;
for (; (y_36045 < H6_36035); (y_36045 = (y_36045 + 1.0))) {
{
double Y_36046 = (num(({ const Value t69582[] = {Value(std::floor((y02_36031 - ((((H6_36035 - 2.5) - y_36045) / k_36033) * kS_36030)))), Value(0.0), Value(std::ceil(y02_36031))}; call(G.clamp4_220, undefined, t69582, uint32_t(3)); })) * S37_36029);
{ double x_36047 = 0.0;
for (; (x_36047 < W8_36034); (x_36047 = (x_36047 + 1.0))) {
(void)({ double t69587 = ({ double t69585 = (y_36045 * W8_36034); (t69585 + x_36047); }); ({ const Value t69586 = ({ Value t69584 = a4_36037; element(t69584, ((num(add(Value(Y_36046), element(xs_36042, x_36047))) * 4.0) + 3.0)); }); put(d_36036, Value(t69587), t69586); t69586; }); });
} }
}
} }
}
}
Value top2_36038 = Value(array()); Value low9_36039 = Value(array());
{ double x_36048 = 0.0;
for (; (x_36048 < W8_36034); (x_36048 = (x_36048 + 1.0))) {
{
Value runs5_36049 = Value(array());
double a2_36050 = (-1.0);
{ double y_36052 = 0.0;
for (; (y_36052 <= H6_36035); (y_36052 = (y_36052 + 1.0))) {
{
bool on13_36053 = ((y_36052 < H6_36035) && less(element(d_36036, ({ double t69590 = (y_36052 * W8_36034); (t69590 + x_36048); })), Value(150.0), 1));
if ((on13_36053 && (a2_36050 < 0.0))) {
(void)(a2_36050 = y_36052);
}
if ((!on13_36053 && (a2_36050 >= 0.0))) {
{
if ((({ double t69591 = y_36052; (t69591 - a2_36050); }) > 2.0)) {
(void)({ const Value t69592 = runs5_36049; ({ const Value t69593[] = {listed({Value(a2_36050), Value(y_36052)})}; invoke(t69592, NM(2), SITE(43120), t69593, uint32_t(1)); }); });
}
(void)(a2_36050 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36049, SITE(43121)), Value(1.0), 1) && (f4375(({ const Value t69594 = runs5_36049; ({ const Value t69595[] = {Value((-1.0))}; invoke(t69594, NM(53), SITE(43122), t69595, uint32_t(1)); }); }), k_36033) < 9.0)) && (f4375(element(runs5_36049, 0.0), k_36033) > 3.0)) && less(Value((((H6_36035 - 2.0) - num(element(({ const Value t69596 = runs5_36049; ({ const Value t69597[] = {Value((-1.0))}; invoke(t69596, NM(53), SITE(43123), t69597, uint32_t(1)); }); }), 0.0))) / k_36033)), pipe6_36032, 0)) && (({ Value t69602 = element(({ const Value t69598 = runs5_36049; ({ const Value t69599[] = {Value((-1.0))}; invoke(t69598, NM(53), SITE(43124), t69599, uint32_t(1)); }); }), 0.0); (num(t69602) - num(element(({ const Value t69600 = runs5_36049; ({ const Value t69601[] = {Value((-2.0))}; invoke(t69600, NM(53), SITE(43125), t69601, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36033)))) {
(void)({ const Value t69603 = runs5_36049; invoke(t69603, NM(202), SITE(43126), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36049, SITE(43127)), Value(1.0), 1) && (f4375(element(runs5_36049, 1.0), k_36033) > 9.0)) && (({ Value t69604 = element(element(runs5_36049, 0.0), 1.0); (num(t69604) - num(element(element(runs5_36049, 0.0), 0.0))); }) < (15.0 * k_36033))) && (({ Value t69605 = element(element(runs5_36049, 1.0), 0.0); (num(t69605) - num(element(element(runs5_36049, 0.0), 1.0))); }) > (2.5 * k_36033)))) {
(void)({ const Value t69606 = runs5_36049; invoke(t69606, NM(242), SITE(43128), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36049, SITE(43129)))) {
{
(void)({ const Value t69607 = top2_36038; ({ const Value t69608[] = {Value(0.0)}; invoke(t69607, NM(2), SITE(43130), t69608, uint32_t(1)); }); });
(void)({ const Value t69609 = low9_36039; ({ const Value t69610[] = {Value(0.0)}; invoke(t69609, NM(2), SITE(43131), t69610, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69611 = top2_36038; ({ const Value t69612[] = {Value((((H6_36035 - 2.0) - num(element(element(runs5_36049, 0.0), 0.0))) / k_36033))}; invoke(t69611, NM(2), SITE(43132), t69612, uint32_t(1)); }); });
(void)({ const Value t69613 = low9_36039; ({ const Value t69614[] = {Value((((H6_36035 - 2.0) - num(element(({ const Value t69615 = runs5_36049; ({ const Value t69616[] = {Value((-1.0))}; invoke(t69615, NM(53), SITE(43133), t69616, uint32_t(1)); }); }), 1.0))) / k_36033))}; invoke(t69613, NM(2), SITE(43134), t69614, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(645), {Value(function(w4376, "at", 1, {Value(k_36033), Value(W8_36034), top2_36038, low9_36039}, 2)), Value(function(w4377, "fine", 1, {Value(k_36033), Value(W8_36034), Value(H6_36035), top2_36038, d_36036}, 2)), Value(function(w4380, "inside", 3, {Value(H6_36035), Value(k_36033), Value(W8_36034), d_36036}, 2))});
}
// car2 114029
Value f4566(Value q2_37141) { Globals& G = *now_; 
Value s2_37142 = get(q2_37141, NM(77), SITE(43973)); Value h4_37143 = element(element(s2_37142, (num(lengthOf(s2_37142, SITE(43974))) - 1.0)), 1.0); double w_37144 = num(({ const Value t71274 = global(NM(14), SITE(43975)); ({ Arr* t71275 = array(1); spread(t71275, ({ const Value t71276 = s2_37142; ({ const Value t71277[] = {Value(function(w4567, "", 1, {}, 2))}; invoke(t71276, NM(16), SITE(43976), t71277, uint32_t(1)); }); })); const Value t71275r = invoke(t71274, NM(288), SITE(43977), t71275->a, uint32_t(t71275->n)); keep(t71275); t71275r; }); })); Value low9_37145 = element(element(s2_37142, 0.0), 1.0); Value open11_37146 = get(q2_37141, NM(371), SITE(43978)); Value W8_37147 = ({ const Value t71278 = get(q2_37141, NM(4), SITE(43979)); truthy(t71278) ? t71278 : Value(Jround((2.0 * w_37144))); }); Value near13_37148 = ({ Value t71280 = get(q2_37141, NM(655), SITE(43980)); add(t71280, ({ const Value t71279 = get(q2_37141, NM(1806), SITE(43981)); !t71279.none() ? t71279 : Value(7.0); })); });
return ({ Obj* t71281 = object(11); t71281->put(NM(4), ({ const Value t71282[] = {W8_37147}; call(G.N4_3622, undefined, t71282, uint32_t(1)); })); t71281->put(NM(182), ({ const Value t71283 = get(q2_37141, NM(182), SITE(43982)); truthy(t71283) ? t71283 : h4_37143; })); t71281->put(NM(655), get(q2_37141, NM(655), SITE(43983))); t71281->put(NM(1790), s2_37142); t71281->put(NM(445), ({ const Value t71284 = get(q2_37141, NM(445), SITE(43984)); truthy(t71284) ? t71284 : G.CAR2_3645; })); t71281->put(NM(924), ({ const Value t71285[] = {({ const Value t71290 = get(q2_37141, NM(924), SITE(43985)); truthy(t71290) ? t71290 : add(Value(w_37144), ({ const Value t71289 = ({ Value t71287; t71287 = ({ const Value t71288 = get(q2_37141, NM(797), SITE(43986)); if (t71288.none()) goto L71286; element(t71288, 0.0); }); L71286: t71287; }); !t71289.none() ? t71289 : Value(14.0); })); })}; call(G.N4_3622, undefined, t71285, uint32_t(1)); })); copyInto(t71281, (truthy(get(q2_37141, NM(635), SITE(43987))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71281, (truthy(get(q2_37141, NM(576), SITE(43989))) ? made(SHAPE(662), {get(q2_37141, NM(576), SITE(43988))}) : Value(object()))); copyInto(t71281, ({ const Value t71291 = get(q2_37141, NM(1614), SITE(43990)); truthy(t71291) ? t71291 : Value(object()); })); t71281->put(NM(555), Value(function(w4568, "rear", 1, {q2_37141, low9_37145, Value(w_37144), near13_37148, s2_37142}, 0))); t71281->put(NM(359), Value(function(w4571, "front", 1, {q2_37141, low9_37145, s2_37142, open11_37146, Value(w_37144), near13_37148}, 0))); Value{t71281}; });
}
// bikehat 117851
Value f4610(Value P14_37353, double y_37354, double front6_37355) { Globals& G = *now_; 
Value d_37356 = glue({TX(2554), Value((y_37354 - 1.0)), TX(2555), Value((y_37354 + 11.0)), TX(2556), Value((y_37354 + 13.0)), TX(2557), Value((y_37354 + 13.0)), TX(2558), Value((y_37354 + 13.0)), TX(2559), Value((y_37354 + 11.0)), TX(2560), Value((y_37354 - 1.0)), TX(2528), Value((y_37354 - (truthy(front6_37355) ? (-2.0) : 4.0))), TX(2561), Value((y_37354 - 1.0)), TX(2503)});
if (!truthy(front6_37355)) {
(void)({ const Value t72123 = P14_37353; ({ const Value t72124[] = {({ const Value t72125[] = {Value(0.0), Value((y_37354 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3626, undefined, t72125, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72123, NM(181), SITE(44342), t72124, uint32_t(2)); }); });
}
(void)({ const Value t72126 = P14_37353; ({ const Value t72127[] = {d_37356, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72126, NM(181), SITE(44343), t72127, uint32_t(2)); }); });
(void)({ const Value t72128 = P14_37353; ({ const Value t72129[] = {d_37356, Value((y_37354 - 3.0)), Value((y_37354 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72128, NM(236), SITE(44344), t72129, uint32_t(4)); }); });
for (Walk t72130(listed({Value(3.6)})); t72130.next();) { Value x_37357 = t72130.now();
(void)({ const Value t72131 = P14_37353; ({ const Value t72132[] = {glue({TX(1643), x_37357, TX(1), Value((y_37354 + 1.0)), TX(2502), Value((num(x_37357) * 0.7)), TX(1), Value((y_37354 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72131, NM(1804), SITE(44345), t72132, uint32_t(4)); }); });
}
(void)({ const Value t72133 = P14_37353; ({ const Value t72134[] = {({ const Value t72135[] = {Value((-0.9)), Value((y_37354 + 1.0)), Value(0.9), Value((y_37354 + 11.0)), Value(0.8)}; call(G.bx_3625, undefined, t72135, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72133, NM(181), SITE(44346), t72134, uint32_t(2)); }); });
(void)({ const Value t72136 = P14_37353; ({ const Value t72137[] = {d_37356, Value(0.4), TX(1424), Value(0.6)}; invoke(t72136, NM(183), SITE(44347), t72137, uint32_t(4)); }); });
return undefined;
}
// function 131233
Value w4631(const Call& c) { (void)c;   const Value at14_37462 = c.fn->held_()[0];  Value q2_37484 = c[0]; 
return f4628(({ Arr* t72452 = array(1); spread(t72452, q2_37484); const Value t72452r = call(at14_37462, undefined, t72452->a, uint32_t(t72452->n)); keep(t72452); t72452r; }));
}
// shelf 150956
Value f4852(Value s2_38799) { 
return ({ const Value t75064 = ({ Value t75062; t75062 = ({ const Value t75063 = get(s2_38799, NM(1083), SITE(46519)); if (t75063.none()) goto L75061; get(t75063, NM(1969), SITE(46520)); }); L75061: t75062; }); truthy(t75064) ? t75064 : Value(array()); });
}
// next3 150960
Value f4857(Value c2_38809) { Globals& G = *now_; 
return ({ const Value t75084 = get(({ Value t75083 = G.KITS_90; element(t75083, get(get(c2_38809, NM(449), SITE(46532)), NM(135), SITE(46533))); }), NM(626), SITE(46534)); ({ const Value t75085[] = {Value(function(w4858, "", 1, {c2_38809}, 2))}; invoke(t75084, NM(355), SITE(46535), t75085, uint32_t(1)); }); });
}
// function 150974
Value w4875(const Call& c) { (void)c;   Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38840 = c[0]; 
return Value(!f4873(x_38840, FAULTS2_38558));
}
// function 151099
Value w4889(const Call& c) { (void)c;     Value x_38882 = c[0]; 
return Value(!equal(x_38882, TX(2743)));
}
// function 153133
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value i2_39272 = c[0]; 
return Value((((equal(get(element(G.CARS4_4610, i2_39272), NM(56), SITE(47575)), TX(2525)) && less(get(element(G.CARS4_4610, i2_39272), NM(2015), SITE(47576)), Value(15000.0), 1)) && ({ Value t76283 = get(element(G.CARS4_4610, i2_39272), NM(1947), SITE(47577)); less(t76283, add(({ const Value t76282[] = {s2_39263}; call(G.tier_4769, undefined, t76282, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76284 = get(s2_39263, NM(1391), SITE(47578)); ({ const Value t76285[] = {Value(function(w5005, "", 1, {i2_39272}, 2))}; invoke(t76284, NM(55), SITE(47579), t76285, uint32_t(1)); }); }))));
}
// function 153451
Value w5055(const Call& c) { (void)c;   const Value s2_39425 = c.fn->held_()[0];  Value n3_39431 = c[0]; 
return Value((!truthy(({ Value t76848 = get(s2_39425, NM(1925), SITE(48088)); element(t76848, add(TX(2783), n3_39431)); })) && !truthy(({ const Value t76849 = get(s2_39425, NM(1927), SITE(48089)); ({ const Value t76850[] = {Value(function(w5056, "", 1, {n3_39431}, 2))}; invoke(t76849, NM(55), SITE(48090), t76850, uint32_t(1)); }); }))));
}
// sponsorTick 153459
Value f5058(Value s2_39437, Value what_39438, Value d_39439) { Globals& G = *now_; if (missing(d_39439)) d_39439 = Value(object()); 

for (Walk t76859(({ Arr* t76860 = array(1); spread(t76860, get(s2_39437, NM(1927), SITE(48093))); Value{t76860}; })); t76859.next();) { Value p_39443 = t76859.now();
{
Value was_39444 = get(p_39443, NM(939), SITE(48094));
if (((equal(get(p_39443, NM(236), SITE(48095)), what_39438) && (!equal(get(p_39443, NM(236), SITE(48096)), TX(3176)) || ({ Value t76861 = get(d_39439, NM(909), SITE(48097)); equal(t76861, get(p_39443, NM(909), SITE(48098))); }))) && (!equal(get(p_39443, NM(236), SITE(48099)), TX(3177)) || (({ Value t76862 = get(d_39439, NM(110), SITE(48100)); equal(t76862, get(p_39443, NM(110), SITE(48101))); }) && ({ Value t76863 = get(d_39439, NM(2051), SITE(48102)); less(t76863, get(p_39443, NM(2051), SITE(48103)), 2); }))))) {
({ const Value t76864 = p_39443; const Value t76866 = get(t76864, NM(939), SITE(48104)); const double t76867 = (num(t76866) + 1.0); set(t76864, NM(939), Value(t76867), SITE(48105)); t76867; });
}
if ((equal(get(p_39443, NM(236), SITE(48106)), TX(3173)) && equal(what_39438, TX(3178)))) {
(void)({ const double t76868 = 0.0; set(p_39443, NM(939), Value(t76868), SITE(48107)); t76868; });
}
Value lost2_39445 = ({ const Value t76869 = get(p_39443, NM(1439), SITE(48108)); !truthy(t76869) ? t76869 : Value(equal(what_39438, TX(1812))); });
if ((({ Value t76870 = get(p_39443, NM(939), SITE(48109)); less(t76870, get(p_39443, NM(1371), SITE(48110)), 3); }) && less(was_39444, get(p_39443, NM(1371), SITE(48111)), 0))) {
{
(void)({ const Value t76871 = get(s2_39437, NM(1927), SITE(48112)); ({ const Value t76872[] = {({ const Value t76873 = get(s2_39437, NM(1927), SITE(48113)); ({ const Value t76874[] = {p_39443}; invoke(t76873, NM(357), SITE(48114), t76874, uint32_t(1)); }); }), Value(1.0)}; invoke(t76871, NM(318), SITE(48115), t76872, uint32_t(2)); }); });
(void)f4980(s2_39437, Value(({ Value t76875 = get(p_39443, NM(863), SITE(48116)); (num(t76875) - num(get(p_39443, NM(635), SITE(48117)))); })), TX(3179), Value(false));
(void)({ const Value t76876[] = {s2_39437, Value(1.5)}; call(G.known2_4680, undefined, t76876, uint32_t(2)); });
(void)f5059(({ const Value t76877[] = {s2_39437, TX(3180), listed({glue({({ const Value t76878[] = {get(p_39443, NM(1505), SITE(48118))}; call(G.cap3_4673, undefined, t76878, uint32_t(1)); }), TX(3181), ({ const Value t76879[] = {Value(({ Value t76880 = get(p_39443, NM(863), SITE(48119)); (num(t76880) - num(get(p_39443, NM(635), SITE(48120)))); }))}; call(G.money_4599, undefined, t76879, uint32_t(1)); }), TX(3182)}), glue({TX(3183), get(p_39443, NM(1505), SITE(48121)), TX(3184), ({ const Value t76881[] = {Value(({ Value t76882 = get(p_39443, NM(863), SITE(48122)); (num(t76882) - num(get(p_39443, NM(635), SITE(48123)))); }))}; call(G.money_4599, undefined, t76881, uint32_t(1)); }), TX(3185)}), glue({({ const Value t76883[] = {get(p_39443, NM(1505), SITE(48124))}; call(G.cap3_4673, undefined, t76883, uint32_t(1)); }), TX(3186), ({ const Value t76884[] = {Value(({ Value t76885 = get(p_39443, NM(863), SITE(48125)); (num(t76885) - num(get(p_39443, NM(635), SITE(48126)))); }))}; call(G.money_4599, undefined, t76884, uint32_t(1)); }), TX(2801)})})}; call(G.say2_4608, undefined, t76877, uint32_t(3)); }), TX(2786), s2_39437);
}
} else {
if (truthy(({ const Value t76887 = lost2_39445; truthy(t76887) ? t76887 : Value((equal(what_39438, TX(2892)) && ({ Value t76886 = get(s2_39437, NM(1900), SITE(48127)); less(t76886, get(p_39443, NM(871), SITE(48128)), 3); }))); }))) {
{
(void)({ const Value t76888 = get(s2_39437, NM(1927), SITE(48129)); ({ const Value t76889[] = {({ const Value t76890 = get(s2_39437, NM(1927), SITE(48130)); ({ const Value t76891[] = {p_39443}; invoke(t76890, NM(357), SITE(48131), t76891, uint32_t(1)); }); }), Value(1.0)}; invoke(t76888, NM(318), SITE(48132), t76889, uint32_t(2)); }); });
(void)({ const Value t76892[] = {s2_39437, Value((-6.0))}; call(G.known2_4680, undefined, t76892, uint32_t(2)); });
(void)({ const Value t76894 = add(({ const Value t76893[] = {s2_39437}; call(G.stamp2_4713, undefined, t76893, uint32_t(1)); }), Value(6.0)); set(s2_39437, NM(2033), t76894, SITE(48133)); t76894; });
(void)({ Value t76896 = get(s2_39437, NM(1925), SITE(48134)); ({ const double t76895 = 1.0; put(t76896, add(TX(2783), get(p_39443, NM(1505), SITE(48135))), Value(t76895)); t76895; }); });
(void)f5059(({ const Value t76897[] = {s2_39437, TX(3187), listed({glue({({ const Value t76898[] = {get(p_39443, NM(1505), SITE(48136))}; call(G.cap3_4673, undefined, t76898, uint32_t(1)); }), TX(3188)}), glue({TX(3189), get(p_39443, NM(1505), SITE(48137)), TX(3190)}), glue({({ const Value t76899[] = {get(p_39443, NM(1505), SITE(48138))}; call(G.cap3_4673, undefined, t76899, uint32_t(1)); }), TX(3191)})})}; call(G.say2_4608, undefined, t76897, uint32_t(3)); }), TX(2754), s2_39437);
}
}
}
}
}
return undefined;
}
// function 154660
Value w5093(const Call& c) { (void)c;     Value x_39570 = c[0]; 
return get(x_39570, NM(115), SITE(48654));
}
// function 155511
Value w5185(const Call& c) { (void)c;     Value x_39904 = c[0]; 
return Value(!truthy(({ const Value t78978 = regex(TX(3658), ""); ({ const Value t78979[] = {x_39904}; invoke(t78978, NM(210), SITE(50251), t78979, uint32_t(1)); }); })));
}
// function 155522
Value w5198(const Call& c) { (void)c;     Value g_39923 = c[0]; 
return Value(equal(get(g_39923, NM(1938), SITE(50277)), TX(2850)));
}
// function 156612
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40198 = c[0]; 
return ({ const Value t79658[] = {p3_40198}; call(G.can_1530, undefined, t79658, uint32_t(1)); });
}
// lying3 157447
Value f5322(Value id_40386, Value c2_40387, Value ACTS3_40388) { 
const Value t80062 = c2_40387; needObject(t80062); Value G16_40389 = get(t80062, NM(425), SITE(51004));
if (truthy(get(G16_40389, NM(1133), SITE(51005)))) {
return null;
}
Value who4_40390 = get(c2_40387, NM(909), SITE(51006));
if ((equal(id_40386, TX(2727)) || equal(id_40386, TX(2728)))) {
return (equal(get(G16_40389, NM(56), SITE(51007)), TX(1285)) ? f5329(c2_40387, id_40386) : f5323(c2_40387, id_40386));
}
if (truthy(({ const bool t80063 = equal(id_40386, TX(3930)); !t80063 ? Value(t80063) : ACTS3_40388; }))) {
return f5335(c2_40387, ACTS3_40388);
}
if (equal(id_40386, TX(3931))) {
return f5341(c2_40387);
}
if (truthy(({ const Value t80066 = ({ const Value t80065 = ({ const bool t80064 = !equal(get(G16_40389, NM(56), SITE(51008)), TX(1285)); !t80064 ? Value(t80064) : get(G16_40389, NM(2168), SITE(51009)); }); !truthy(t80065) ? t80065 : Value((equal(id_40386, TX(1110)) || equal(id_40386, TX(2742)))); }); !truthy(t80066) ? t80066 : ACTS3_40388; }))) {
return f5348(c2_40387, id_40386, ACTS3_40388);
}
return null;
}
// at 158420
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40732 = num(c.fn->held_()[0]); const Value clear2_40733 = c.fn->held_()[1]; const Value G16_40730 = c.fn->held_()[2]; const Value d_40731 = c.fn->held_()[3]; const Value mx_40735 = c.fn->held_()[4];  Value t_40736 = c[0]; 
Value y_40737 = ({ const Value t80836[] = {Value(y02_40732), clear2_40733, ({ const Value t80837[] = {t_40736, Value(0.25), Value(2.7)}; call(G.S17_4946, undefined, t80837, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80836, uint32_t(3)); }); Value x_40738 = ({ Value t80840 = get(G16_40730, NM(1915), SITE(51413)); add(t80840, Value(({ double t80839 = (num(d_40731) * 1.0); (t80839 * num(({ const Value t80838[] = {t_40736, Value(3.0), Value(4.4)}; call(G.S17_4946, undefined, t80838, uint32_t(3)); }))); }))); }); double pull2_40739 = (truthy(({ const Value t80841[] = {t_40736, Value(0.25), Value(2.7)}; call(G.on4_4947, undefined, t80841, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40740 = (less(t_40736, Value(3.0), 1) ? ({ double t80842 = (0.04 * std::sin(((num(t_40736) - 3.0) * 5.0))); (t80842 * std::exp(((-(num(t_40736) - 3.0)) * 0.7))); }) : 0.0); Value m3_40741 = ({ Value t80843 = listed({listed({Value(0.0), mx_40735, TX(4082)}), listed({Value(2.9), mx_40735, TX(4082)}), listed({Value(4.4), add(mx_40735, Value((num(d_40731) * 0.35))), TX(762)})}); f5320(t_40736, TX(2885), t80843, made(SHAPE(183), {Value((-num(d_40731)))})); });
if (less(t_40736, Value(2.8), 0)) {
(void)({ const Value t80844[] = {m3_40741, Value((({ double t80845 = (num(get(G16_40730, NM(1915), SITE(51414))) * num(d_40731)); Jmax(t80845, ((num(mx_40735) * num(d_40731)) - 0.55)); }) * num(d_40731))), t_40736}; call(G.haul2_4999, undefined, t80844, uint32_t(3)); });
}
if (truthy(({ const Value t80846[] = {t_40736, Value(2.9), Value(4.4)}; call(G.on4_4947, undefined, t80846, uint32_t(3)); }))) {
{
(void)({ const double t80847 = (-num(d_40731)); set(m3_40741, NM(114), Value(t80847), SITE(51415)); t80847; });
(void)({ const double t80848 = (((-(num(get(m3_40741, NM(7), SITE(51416))) - num(mx_40735))) * num(d_40731)) / 0.42); set(m3_40741, NM(111), Value(t80848), SITE(51417)); t80848; });
(void)({ const double t80849 = 1.0; set(m3_40741, NM(638), Value(t80849), SITE(51418)); t80849; });
(void)({ const Value t80850 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40741, NM(633), t80850, SITE(51419)); t80850; });
}
}
return made(SHAPE(867), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40741}), listed({({ const Value t80851[] = {G16_40730, get(G16_40730, NM(110), SITE(51420)), y_40737, x_40738, get(G16_40730, NM(200), SITE(51421)), t_40736, Value(pull2_40739), made(SHAPE(869), {Value(sw_40740)}), d_40731}; call(G.slung_4998, undefined, t80851, uint32_t(9)); })}), (truthy(pull2_40739) ? listed({({ const Value t80852[] = {add(x_40738, Value((num(d_40731) * 0.1))), Value((({ double t80853 = (num(get(G16_40730, NM(1915), SITE(51422))) * num(d_40731)); Jmax(t80853, ((num(mx_40735) * num(d_40731)) - 0.55)); }) * num(d_40731))), t_40736}; call(G.handchain_5001, undefined, t80852, uint32_t(3)); })}) : Value(array()))});
}
// function 158706
Value w5436(const Call& c) { (void)c;     Value q3_40795 = c[0]; 
return listed({get(q3_40795, NM(49), SITE(51463)), q3_40795});
}
// function 158811
Value w5454(const Call& c) { (void)c;   const Value d_40809 = c.fn->held_()[0]; const Value dim12_40810 = c.fn->held_()[1];  Value p2_40868 = c[0]; 
(void)({ const Value t81208 = p2_40868; ({ const Value t81209[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81208, NM(126), SITE(51626), t81209, uint32_t(5)); }); });
(void)({ const Value t81210 = p2_40868; ({ const Value t81211[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40809, Value(0.4), 0) ? TX(4118) : ({ const Value t81212[] = {TX(4119)}; call(dim12_40810, undefined, t81212, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81210, NM(126), SITE(51627), t81211, uint32_t(7)); }); });
if (less(d_40809, Value(0.4), 0)) {
(void)({ const Value t81213 = p2_40868; ({ const Value t81214[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81213, NM(314), SITE(51628), t81214, uint32_t(5)); }); });
}
return undefined;
}
// function 159611
Value w5509(const Call& c) { (void)c;     Value p2_41035 = c[0]; 
(void)({ const Value t81887 = p2_41035; ({ const Value t81888[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4258)}; invoke(t81887, NM(126), SITE(51955), t81888, uint32_t(5)); }); });
(void)({ const Value t81889 = p2_41035; ({ const Value t81890[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4263), Value(0.0)}; invoke(t81889, NM(126), SITE(51956), t81890, uint32_t(6)); }); });
(void)({ const Value t81891 = p2_41035; ({ const Value t81892[] = {TX(4268), Value(0.26), Value(0.23), Value(0.06), TX(3975)}; invoke(t81891, NM(122), SITE(51957), t81892, uint32_t(5)); }); });
(void)({ const Value t81893 = p2_41035; ({ const Value t81894[] = {TX(4269), Value(0.26), Value(0.16), Value(0.04), TX(4245)}; invoke(t81893, NM(122), SITE(51958), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p2_41035; ({ const Value t81896[] = {TX(4270), Value(0.21), Value(0.045), Value(0.034), TX(4245)}; invoke(t81895, NM(122), SITE(51959), t81896, uint32_t(5)); }); });
(void)({ const Value t81897 = p2_41035; ({ const Value t81898[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4271), TX(4245), Value(0.0), Value(0.004)}; invoke(t81897, NM(126), SITE(51960), t81898, uint32_t(8)); }); });
(void)({ const Value t81899 = p2_41035; ({ const Value t81900[] = {Value(0.08), Value(0.19), Value(0.025), TX(4272), Value(0.0)}; invoke(t81899, NM(112), SITE(51961), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p2_41035; ({ const Value t81902[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4273), Value(0.0)}; invoke(t81901, NM(126), SITE(51962), t81902, uint32_t(6)); }); });
return undefined;
}
// function 160225
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41162 = c.fn->held_()[0];  Value p2_41164 = c[0]; 
if (equal(n3_41162, Value(0.0))) {
(void)({ const Value t82257 = p2_41164; ({ const Value t82258[] = {({ const Value t82259 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82260[] = {Value(function(w5561, "", 1, {}, 2))}; invoke(t82259, NM(16), SITE(52155), t82260, uint32_t(1)); }); }), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t82257, NM(221), SITE(52156), t82258, uint32_t(4)); }); });
}
if (equal(n3_41162, Value(1.0))) {
{
(void)({ const Value t82261 = p2_41164; ({ const Value t82262[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5082, Value(0.004)}; invoke(t82261, NM(112), SITE(52157), t82262, uint32_t(6)); }); });
(void)({ const Value t82263 = p2_41164; ({ const Value t82264[] = {Value(0.0), Value(0.0), Value(0.009), TX(4349), Value(0.0)}; invoke(t82263, NM(112), SITE(52158), t82264, uint32_t(5)); }); });
}
}
if (equal(n3_41162, Value(2.0))) {
{
(void)({ const Value t82265 = p2_41164; ({ const Value t82266[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t82265, NM(112), SITE(52159), t82266, uint32_t(6)); }); });
(void)({ const Value t82267 = p2_41164; ({ const Value t82268[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4352), Value(0.007)}; invoke(t82267, NM(183), SITE(52160), t82268, uint32_t(3)); }); });
}
}
if (equal(n3_41162, Value(3.0))) {
{
(void)({ const Value t82269 = p2_41164; ({ const Value t82270[] = {Value(0.0), Value(0.0), Value(0.013), TX(4350), G.INK13_5082, Value(0.004)}; invoke(t82269, NM(112), SITE(52161), t82270, uint32_t(6)); }); });
for (Walk t82271(listed({Value((-1.0)), Value(1.0)})); t82271.next();) { Value d_41166 = t82271.now();
(void)({ const Value t82272 = p2_41164; ({ const Value t82273[] = {Value((num(d_41166) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4351), G.INK13_5082, Value(0.004)}; invoke(t82272, NM(216), SITE(52162), t82273, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 161061
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41483 = c.fn->held_()[0]; const bool v_41481 = truthy(c.fn->held_()[1]); const Value d_41478 = c.fn->held_()[2]; const Value G16_41480 = c.fn->held_()[3]; const Value z_41484 = c.fn->held_()[4]; const Value X_41482 = c.fn->held_()[5];  Value t_41485 = c[0]; 
Value k_41486 = ({ const Value t82916 = r_41483; ({ const Value t82917[] = {t_41485}; invoke(t82916, NM(53), SITE(52556), t82917, uint32_t(1)); }); });
if (v_41481) {
(void)({ const double t82918 = 1.0; set(k_41486, NM(667), Value(t82918), SITE(52557)); t82918; });
}
return ({ Obj* t82919 = object(2); copyInto(t82919, ({ const Value t82920[] = {d_41478, G16_41480, t_41485}; call(G.dead_5111, undefined, t82920, uint32_t(3)); })); t82919->put(NM(2189), listed({({ const Value t82921 = z_41484; ({ const Value t82922[] = {t_41485}; invoke(t82921, NM(53), SITE(52558), t82922, uint32_t(1)); }); }), k_41486, made(SHAPE(921), {TX(2880), Value((num(X_41482) - 0.05)), Value(1.0), TX(941), t_41485})})); Value{t82919}; });
}
// function 161137
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41550 = c.fn->held_()[0]; const Value t_41560 = c.fn->held_()[1]; const double dx_41561 = num(c.fn->held_()[2]); const Value G16_41551 = c.fn->held_()[3]; const double hit2_41552 = num(c.fn->held_()[4]); const double q2_41565 = num(c.fn->held_()[5]);  Value p_41569 = c[0]; 
(void)({ const Value t83073[] = {p_41569, get(P14_41550, NM(341), SITE(52682)), f5694(t_41560, hit2_41552), Value(1.0)}; call(G.mesh_1578, undefined, t83073, uint32_t(4)); });
(void)({ const Value t83074 = p_41569; ({ const Value t83075[] = {add(add(Value(dx_41561), get(G16_41551, NM(534), SITE(52683))), Value(0.16)), Value(0.86), Value(function(w5700, "", 1, {}, 2))}; invoke(t83074, NM(431), SITE(52684), t83075, uint32_t(3)); }); });
if (less(t_41560, Value(hit2_41552), 1)) {
(void)({ const Value t83076 = p_41569; ({ const Value t83077[] = {add(add(get(P14_41550, NM(341), SITE(52685)), Value(0.55)), Value((1.1 * q2_41565))), Value(0.1), Value(function(w5701, "", 1, {}, 2)), Value(((-q2_41565) * 11.0))}; invoke(t83076, NM(431), SITE(52686), t83077, uint32_t(4)); }); });
}
return undefined;
}
// at 161334
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41702 = c.fn->held_()[0]; const double D9_41707 = num(c.fn->held_()[1]); const double A3_41704 = num(c.fn->held_()[2]); const Value px3_41710 = c.fn->held_()[3]; const Value from3_41701 = c.fn->held_()[4]; const Value way3_41708 = c.fn->held_()[5]; const double B12_41705 = num(c.fn->held_()[6]); const double C5_41706 = num(c.fn->held_()[7]); const Value col_41703 = c.fn->held_()[8]; const Value drip2_41711 = c.fn->held_()[9]; const double dy_41712 = num(c.fn->held_()[10]);  Value t_41714 = c[0]; 
Value sheet10_41715 = Value(function(w5741, "sheet10", 1, {G16_41702, t_41714, Value(D9_41707), Value(A3_41704)}, 2));
if (less(t_41714, Value(A3_41704), 0)) {
{
Value n3_41729 = ({ const Value t83351[] = {Value((num(t_41714) / 0.82))}; call(G.clamp39_5126, undefined, t83351, uint32_t(1)); }); Value m4_41730 = ({ Value t83352 = listed({listed({Value(0.0), px3_41710, TX(4082)})}); f5320(t_41714, TX(2884), t83352, made(SHAPE(183), {Value((-1.0))})); });
(void)({ double t83355 = ({ double t83353 = (num(px3_41710) - 0.5); (t83353 + (0.1 * std::sin((num(t_41714) * 11.0)))); }); double t83356 = ({ double t83354 = (truthy(get(G16_41702, NM(1133), SITE(52888))) ? 0.62 : (num(get(G16_41702, NM(428), SITE(52887))) * 0.8)); (t83354 + (0.05 * std::sin((num(t_41714) * 7.0)))); }); f5321(m4_41730, Value(t83355), Value(t83356), made(SHAPE(943), {Value(1.0), Value(0.12)})); });
return made(SHAPE(944), {made(SHAPE(945), {made(SHAPE(946), {from3_41701, Value(array()), made(SHAPE(947), {add(Value(0.25), n3_41729), Value(1.0)})})}), made(SHAPE(948), {null}), listed({sheet10_41715}), listed({m4_41730})});
}
}
if (less(t_41714, Value(D9_41707), 0)) {
{
Value q2_41731 = ({ Obj* t83357 = object(2); copyInto(t83357, ({ const Value t83358 = way3_41708; ({ const Value t83359[] = {t_41714}; invoke(t83358, NM(53), SITE(52889), t83359, uint32_t(1)); }); })); t83357->put(NM(122), t_41714); Value{t83357}; }); Value m4_41732 = f5736(TX(2884), q2_41731, t_41714, 0.0, made(SHAPE(949), {Value(1.0), TX(4418)})); Value go4_41733 = ({ const Value t83362 = ({ const Value t83360[] = {t_41714, Value((A3_41704 + 0.06)), Value((B12_41705 - 0.02))}; call(G.on7_5129, undefined, t83360, uint32_t(3)); }); truthy(t83362) ? t83362 : ({ const Value t83361[] = {t_41714, Value((C5_41706 + 0.06)), Value((D9_41707 - 0.04))}; call(G.on7_5129, undefined, t83361, uint32_t(3)); }); });
return made(SHAPE(950), {made(SHAPE(945), {made(SHAPE(946), {from3_41701, get(q2_41731, NM(838), SITE(52890)), made(SHAPE(947), {Value(2.0), Value(1.0)})})}), made(SHAPE(951), {Value(true), null}), listed({sheet10_41715}), listed({m4_41732}), listed({({ const Value t83363[] = {m4_41732, Value((num(get(G16_41702, NM(534), SITE(52891))) - 2.4)), Value(0.3), TX(4464)}; call(G.hose_5136, undefined, t83363, uint32_t(4)); })}), (truthy(go4_41733) ? ({ const Value t83364[] = {q2_41731, col_41703, Value(false)}; call(G.mist4_5135, undefined, t83364, uint32_t(3)); }) : null)});
}
}
double u_41716 = (num(t_41714) - D9_41707); Value run9_41717 = ({ const Value t83365[] = {Value(u_41716), Value(0.1), Value(1.0)}; call(G.S20_5128, undefined, t83365, uint32_t(3)); }); Value m3_41718 = ({ Value t83366 = listed({listed({Value(0.0), add(drip2_41711, Value(0.72)), TX(3934), made(SHAPE(104), {TX(781)})}), listed({Value(0.62), add(drip2_41711, Value(0.72)), TX(988)})}); f5320(Value(u_41716), TX(2884), t83366, made(SHAPE(952), {Value((-1.0)), Value(0.0)})); });
if ((u_41716 < 0.55)) {
(void)f5321(m3_41718, add(drip2_41711, Value(0.2)), Value((dy_41712 + 0.12)), undefined);
}
Value deep4_41719 = glue({TX(85), ({ const Value t83368 = ({ const Value t83367[] = {col_41703}; call(G.rgb9_5133, undefined, t83367, uint32_t(1)); }); ({ const Value t83369[] = {Value(function(w5743, "", 1, {}, 2))}; invoke(t83368, NM(16), SITE(52892), t83369, uint32_t(1)); }); }), TX(4465)}); Value lit6_41720 = glue({TX(85), ({ const Value t83371 = ({ const Value t83370[] = {col_41703}; call(G.rgb9_5133, undefined, t83370, uint32_t(1)); }); ({ const Value t83372[] = {Value(function(w5744, "", 1, {}, 2))}; invoke(t83371, NM(16), SITE(52893), t83372, uint32_t(1)); }); }), TX(4466)});
return made(SHAPE(953), {made(SHAPE(945), {made(SHAPE(946), {from3_41701, null, made(SHAPE(947), {Value(2.0), Value(1.0)})})}), listed({sheet10_41715}), listed({m3_41718}), listed({Value(function(w5745, "", 1, {Value(dy_41712), run9_41717, G16_41702, drip2_41711, deep4_41719, lit6_41720}, 2))})});
}
// function 161754
Value w5833(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42083 = c.fn->held_()[0]; const double y_42084 = num(c.fn->held_()[1]); const Value t_42086 = c.fn->held_()[2]; const bool w_42089 = truthy(c.fn->held_()[3]); const Value a2_42088 = c.fn->held_()[4];  Value p_42090 = c[0]; 
(void)({ const Value t84020 = p_42090; ({ const Value t84021[] = {X_42083, Value(y_42084), Value(0.17), Value(0.1), glue({TX(4521), Value((0.85 * (1.0 - num(({ const Value t84022[] = {t_42086, Value(1.0), Value(3.2)}; call(G.S21_5141, undefined, t84022, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84020, NM(216), SITE(53246), t84021, uint32_t(6)); }); });
if (w_42089) {
(void)({ const Value t84023 = p_42090; ({ const Value t84024[] = {Value((num(a2_42088) - 0.07)), Value((y_42084 - 0.035)), Value(0.14), Value(0.07), TX(4522), Value(1.0), Value(0.01)}; invoke(t84023, NM(126), SITE(53247), t84024, uint32_t(7)); }); });
}
if (w_42089) {
{ double n3_42091 = 0.0;
for (; (n3_42091 < 6.0); (n3_42091 = (n3_42091 + 1.0))) {
{
Value f3_42092 = f58(t_42086, 1.7, n3_42091, Value(6.0), undefined);
(void)({ const Value t84026 = p_42090; ({ const Value t84027[] = {add(X_42083, Value((0.2 * std::sin((n3_42091 * 7.0))))), Value((y_42084 - (num(f3_42092) * (y_42084 - 0.02)))), Value(0.007), glue({TX(4523), Value((0.8 * (1.0 - num(f3_42092)))), TX(21)}), Value(0.0)}; invoke(t84026, NM(112), SITE(53248), t84027, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// newRun 172730
Value f6031() { Globals& G = *now_; 
(void)f6030(undefined);
(void)({ Value t85780 = G.S36_5579; ({ const Value t85779 = ({ Value t85777; t85777 = ({ const Value t85778 = G.place8_5582; if (t85778.none()) goto L85776; get(t85778, NM(364), SITE(54703)); }); L85776: t85777; }); set(t85780, NM(2340), t85779, SITE(54704)); t85779; }); });
(void)({ const bool t85781 = false; set(G.S36_5579, NM(1721), Value(t85781), SITE(54705)); t85781; });
(void)({ Value t85784 = G.S36_5579; ({ const Value t85783 = made(SHAPE(1060), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85782[] = {get(G.S36_5579, NM(110), SITE(54706))}; call(G.bestKey_5585, undefined, t85782, uint32_t(1)); })}); set(t85784, NM(336), t85783, SITE(54707)); t85783; }); });
(void)f6036(false);
(void)({ const Value t85785[] = {TX(2)}; call(G.say3_6970, undefined, t85785, uint32_t(1)); });
(void)f6032();
(void)({ Value t85787 = G.S36_5579; ({ const Value t85786 = Value(object()); set(t85787, NM(2341), t85786, SITE(54708)); t85786; }); });
Value k_42914 = ({ const Value t85788[] = {get(G.S36_5579, NM(110), SITE(54709))}; call(G.track2_5584, undefined, t85788, uint32_t(1)); });
(void)({ const Value t85789 = G.stand7_5562; ({ const Value t85790[] = {made(SHAPE(1061), {get(G.S36_5579, NM(110), SITE(54710)), get(k_42914, NM(1703), SITE(54711)), ({ Value t85791 = get(k_42914, NM(1703), SITE(54712)); add(t85791, get(k_42914, NM(1862), SITE(54713))); })})}; invoke(t85789, NM(1988), SITE(54714), t85790, uint32_t(1)); }); });
(void)({ const Value t85792 = G.stand7_5562; ({ const Value t85793[] = {TX(4749)}; invoke(t85792, NM(101), SITE(54715), t85793, uint32_t(1)); }); });
return undefined;
}
// __export 2
Value w6096(const Call& c) { Globals& G = *now_; (void)c;     Value target_43171 = c[0]; Value all6_43172 = c[1]; Value name_43173{};
for (Keys t87377(all6_43172); t87377.next();) { name_43173 = t87377.now();
(void)({ const Value t87378[] = {target_43171, name_43173, made(SHAPE(1074), {element(all6_43172, name_43173), Value(true)})}; call(G.__defProp_1, undefined, t87378, uint32_t(3)); });
}
return undefined;
}
// function 556
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43354 = c.fn->held_()[0]; const Value cw_43352 = c.fn->held_()[1]; const double pad3_43355 = num(c.fn->held_()[2]); const Value row7_43353 = c.fn->held_()[3]; const double base10_43360 = num(c.fn->held_()[4]); const Value small11_43358 = c.fn->held_()[5]; const double foot8_43359 = num(c.fn->held_()[6]);  Value b_43361 = c[0]; 
for (Walk t87942(out10_43354); t87942.next();) { Value i_43362 = t87942.now();
{
double px3_43363 = ((num(get(i_43362, NM(173), SITE(57043))) * num(cw_43352)) + pad3_43355); double W8_43364 = (num(cw_43352) - (pad3_43355 * 2.0)); Value y_43365 = get(i_43362, NM(8), SITE(57044));
if (truthy(get(i_43362, NM(115), SITE(57045)))) {
{
(void)({ const Value t87943[] = {b_43361, get(i_43362, NM(115), SITE(57046)), Value(px3_43363), Value((num(add(y_43365, Value((num(row7_43353) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57047)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87943, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87944[] = {b_43361, element(get(i_43362, NM(128), SITE(57048)), 1.0), Value(px3_43363), Value((num(add(y_43365, row7_43353)) - base10_43360)), small11_43358, get(G.C_30, NM(250), SITE(57049))}; call(G.label_52, undefined, t87944, uint32_t(6)); });
(void)({ const Value t87946 = ({ const Value t87945[] = {Value(Jmin(11.0, num(small11_43358))), Value(500.0)}; call(G.F_31, undefined, t87945, uint32_t(2)); }); set(b_43361, NM(24), t87946, SITE(57050)); t87946; });
(void)({ const Value t87947 = get(G.C_30, NM(250), SITE(57051)); set(b_43361, NM(25), t87947, SITE(57052)); t87947; });
(void)({ const Value t87948 = TX(9); set(b_43361, NM(28), t87948, SITE(57053)); t87948; });
(void)({ const Value t87949 = b_43361; ({ const Value t87950[] = {element(get(i_43362, NM(128), SITE(57054)), 2.0), Value((px3_43363 + W8_43364)), Value((num(add(y_43365, row7_43353)) - base10_43360))}; invoke(t87949, NM(29), SITE(57055), t87950, uint32_t(3)); }); });
(void)({ const Value t87951 = TX(12); set(b_43361, NM(28), t87951, SITE(57056)); t87951; });
(void)({ const Value t87952 = get(G.C_30, NM(48), SITE(57057)); set(b_43361, NM(25), t87952, SITE(57058)); t87952; });
(void)({ const Value t87953 = b_43361; ({ const Value t87954[] = {Value(px3_43363), Value((num(add(y_43365, row7_43353)) - foot8_43359)), Value(W8_43364), Value(2.0)}; invoke(t87953, NM(44), SITE(57059), t87954, uint32_t(4)); }); });
{ double k_43366 = 0.0;
for (; (k_43366 <= 10.0); (k_43366 = (k_43366 + 1.0))) {
{
(void)({ const Value t87956 = (truthy(Jmod(k_43366, 5.0)) ? TX(5095) : TX(5096)); set(b_43361, NM(25), t87956, SITE(57060)); t87956; });
(void)({ const Value t87957 = b_43361; ({ const Value t87958[] = {Value((px3_43363 + (((W8_43364 - 1.0) * k_43366) / 10.0))), Value(((num(add(y_43365, row7_43353)) - foot8_43359) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43366, 5.0)) ? 1.0 : 2.0))}; invoke(t87957, NM(44), SITE(57061), t87958, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// back 1328
Value w6283(const Call& c) { (void)c;   const Value TALL9_43699 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value figured_43714 = c.fn->held_()[4]; const Value LEAN0_43704 = c.fn->held_()[5];  Value p_43875 = c[0]; Value S37_43876 = c[1]; Value D9_43877 = c[2]; 
(void)({ const Value t88967 = p_43875; ({ const Value t88968[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t88969 = p_43875; ({ const Value t88970[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5256), TX(5257), TX(5258)}; invoke(t88969, NM(1062), SITE(57863), t88970, uint32_t(7)); }); }), TX(5259), Value(1.6)}; invoke(t88967, NM(278), SITE(57864), t88968, uint32_t(5)); }); });
(void)({ const Value t88971 = p_43875; ({ const Value t88972[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5260), TX(14)}; invoke(t88971, NM(278), SITE(57865), t88972, uint32_t(4)); }); });
for (Walk t88973(listed({Value((-1.0)), Value(1.0)})); t88973.next();) { Value m3_43878 = t88973.now();
{
(void)({ const Value t88974 = p_43875; ({ const Value t88975[] = {Value(((num(m3_43878) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5261), TX(5262), Value(1.2)}; invoke(t88974, NM(82), SITE(57866), t88975, uint32_t(8)); }); });
(void)({ const Value t88976 = p_43875; ({ const Value t88977[] = {Value((num(m3_43878) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5263)}; invoke(t88976, NM(683), SITE(57867), t88977, uint32_t(5)); }); });
}
}
(void)({ const Value t88978 = p_43875; ({ const Value t88979[] = {S37_43876, get(S37_43876, NM(1097), SITE(57868)), get(S37_43876, NM(288), SITE(57869)), Value(58.0), Value(6.0), TX(5264)}; invoke(t88978, NM(901), SITE(57870), t88979, uint32_t(6)); }); });
(void)({ const Value t88980 = p_43875; ({ const Value t88981[] = {S37_43876, Value(61.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5265), TX(5265), TX(5266)})})}; invoke(t88980, NM(2508), SITE(57871), t88981, uint32_t(3)); }); });
(void)({ const Value t88982 = p_43875; ({ const Value t88983[] = {S37_43876, Value(42.0), Value(13.0), TX(5265), made(SHAPE(1112), {TALL9_43699, TX(5267)})}; invoke(t88982, NM(2509), SITE(57872), t88983, uint32_t(5)); }); });
(void)({ const Value t88984 = p_43875; ({ const Value t88985[] = {add(TX(5268), get(S37_43876, NM(2510), SITE(57873))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5269)}; invoke(t88984, NM(596), SITE(57874), t88985, uint32_t(5)); }); });
(void)({ Value t88986 = f6255(D9_43877, TOP13_43706, bodyOf3_43696); f6266(p_43875, 68.0, (-12.0), 66.0, t88986, made(SHAPE(562), {TX(5265)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t88987 = p_43875; ({ const Value t88988[] = {get(U2_43695, NM(115), SITE(57875)), Value(68.0), Value((-31.0)), Value(8.0), TX(5269)}; invoke(t88987, NM(596), SITE(57876), t88988, uint32_t(5)); }); });
(void)({ const Value t88989 = listed({TX(5270), TX(5271), TX(5272), TX(5273)}); ({ const Value t88990[] = {Value(function(w6284, "", 2, {p_43875}, 2))}; invoke(t88989, NM(21), SITE(57877), t88990, uint32_t(1)); }); });
return undefined;
}
// function 1600
Value w6302(const Call& c) { (void)c;   const Value p_43995 = c.fn->held_()[0]; const Value dim12_44001 = c.fn->held_()[1]; const Value W8_44000 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3];  const Value t89386 = listOf(c[0]); Value n3_44002 = element(t89386, 0.0); Value s2_44003 = element(t89386, 1.0); Value f3_44004 = element(t89386, 2.0); Value i_44005 = c[1]; 
double y_44006 = ((-35.0) + (num(i_44005) * 34.0));
bool low9_44007 = less(get(p_43995, NM(135), SITE(58103)), Value(0.82), 0);
(void)({ const Value t89387 = p_43995; ({ const Value t89388[] = {n3_44002, Value((-131.0)), Value((low9_44007 ? (y_44006 + 6.0) : (y_44006 - 1.0))), Value((low9_44007 ? 9.0 : 7.0)), dim12_44001, made(SHAPE(1130), {TX(12), Value(30.0), Value(9.0)})}; invoke(t89387, NM(596), SITE(58104), t89388, uint32_t(6)); }); });
if (!low9_44007) {
(void)({ const Value t89389 = p_43995; ({ const Value t89390[] = {s2_44003, Value((-131.0)), Value((y_44006 + 11.0)), Value(10.0), W8_44000, made(SHAPE(1131), {TX(12), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t89389, NM(37), SITE(58105), t89390, uint32_t(6)); }); });
}
(void)({ const Value t89391 = p_43995; ({ const Value t89392[] = {Value((-131.0)), Value((y_44006 + 19.0)), Value(32.0), Value(2.2), TX(5377)}; invoke(t89391, NM(214), SITE(58106), t89392, uint32_t(5)); }); });
(void)({ const Value t89393 = p_43995; ({ const Value t89394[] = {Value((-131.0)), Value((y_44006 + 19.0)), Value((32.0 * num(({ const Value t89395[] = {f3_44004}; call(clamp52_43686, undefined, t89395, uint32_t(1)); })))), Value(2.2), ((equal(n3_44002, TX(5131)) ? less(f3_44004, Value(0.12), 0) : less(f3_44004, Value(0.92), 1)) ? TX(5369) : W8_44000)}; invoke(t89393, NM(214), SITE(58107), t89394, uint32_t(5)); }); });
return undefined;
}
// live 2913
Value w6409(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44792 = c[0]; Value S37_44793 = c[1]; Value D9_44794 = c[2]; Value v_44795 = c[3]; 
Value t_44796 = get(v_44795, NM(122), SITE(59232)); Value N8_44797 = TX(5707); Value hub2_44798 = TX(5184);
(void)({ const Value t91348 = listed({({ const Value t91345[] = {t_44796, D9_44794}; call(fuel2_43690, undefined, t91345, uint32_t(2)); }), ({ const Value t91346[] = {t_44796}; call(water5_43689, undefined, t91346, uint32_t(1)); }), ({ const Value t91347[] = {t_44796}; call(oilP2_43687, undefined, t91347, uint32_t(1)); })}); ({ const Value t91349[] = {Value(function(w6410, "", 2, {p_44792, clk2_43684, clamp52_43686, N8_44797, hub2_44798, self}, 2))}; invoke(t91348, NM(21), SITE(59233), t91349, uint32_t(1)); }); });
(void)({ const Value t91353 = listed({listed({TX(5473), ({ const Value t91351 = get(v_44795, NM(101), SITE(59234)); !truthy(t91351) ? t91351 : Value((!truthy(get(t_44796, NM(2321), SITE(59235))) || less(({ const Value t91350 = get(t_44796, NM(2480), SITE(59236)); truthy(t91350) ? t91350 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5198), ({ const Value t91352 = get(v_44795, NM(101), SITE(59237)); !truthy(t91352) ? t91352 : Value(!!truthy(get(t_44796, NM(2521), SITE(59238)))); })}), listed({TX(5473), Value(!!truthy(get(t_44796, NM(552), SITE(59239))))})}); ({ const Value t91354[] = {Value(function(w6411, "", 2, {p_44792}, 2))}; invoke(t91353, NM(21), SITE(59240), t91354, uint32_t(1)); }); });
(void)f6254(p_44792, get(v_44795, NM(899), SITE(59241)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91355 = p_44792; ({ const Value t91356[] = {get(v_44795, NM(35), SITE(59242)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91357 = v_44795; ({ const Value t91358[] = {TX(5703), TX(5484)}; invoke(t91357, NM(239), SITE(59243), t91358, uint32_t(2)); }); }), ({ Obj* t91359 = object(2); copyInto(t91359, SANS3_43698); t91359->put(NM(2462), Value(14.0)); Value{t91359}; })}; invoke(t91355, NM(2507), SITE(59244), t91356, uint32_t(6)); }); });
for (Walk t91360(listed({listed({Value((-60.0)), ({ const Value t91362 = p_44792; ({ const Value t91363[] = {S37_44793, get(v_44795, NM(0), SITE(59245))}; invoke(t91362, NM(1385), SITE(59246), t91363, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91364[] = {Value(((-140.0) + (280.0 * num(f6259(v_44795, f6255(D9_44794, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91364, uint32_t(1)); })})})); t91360.next();) { const Value t91361 = listOf(t91360.now()); Value X_44806 = element(t91361, 0.0); Value w_44807 = element(t91361, 1.0);
{
(void)({ const Value t91365 = p_44792; ({ const Value t91366[] = {X_44806, Value(8.0), w_44807, TX(5207), Value(50.0), Value(3.0), N8_44797, Value(15.0)}; invoke(t91365, NM(552), SITE(59247), t91366, uint32_t(8)); }); });
(void)({ const Value t91367 = p_44792; ({ const Value t91368[] = {X_44806, Value(8.0), Value(11.0), hub2_44798}; invoke(t91367, NM(231), SITE(59248), t91368, uint32_t(4)); }); });
(void)({ const Value t91369 = p_44792; ({ const Value t91370[] = {X_44806, Value(8.0), Value(11.0), Value(0.9), TX(5596)}; invoke(t91369, NM(47), SITE(59249), t91370, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2939
Value w6413(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44809 = c[0]; Value S37_44810 = c[1]; Value D9_44811 = c[2]; 
Value W8_44812 = TX(5709); Value st4_44813 = made(SHAPE(1085), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44814 = TX(5710);
(void)({ const Value t91381 = p_44809; ({ const Value t91382[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5711), TX(5158), Value(1.4)}; invoke(t91381, NM(278), SITE(59254), t91382, uint32_t(5)); }); });
(void)({ const Value t91383 = p_44809; ({ const Value t91384[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91385 = p_44809; ({ const Value t91386[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5712), TX(5713), TX(5714)}; invoke(t91385, NM(1062), SITE(59255), t91386, uint32_t(7)); }); }), TX(5715), Value(1.0)}; invoke(t91383, NM(278), SITE(59256), t91384, uint32_t(5)); }); });
for (Walk t91387(listed({Value((-56.0)), Value(56.0)})); t91387.next();) { Value X_44815 = t91387.now();
(void)({ const Value t91388 = p_44809; ({ const Value t91389[] = {X_44815, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91388, NM(231), SITE(59257), t91389, uint32_t(4)); }); });
}
for (Walk t91390(get(self, NM(1154), SITE(59258))); t91390.next();) { const Value t91391 = listOf(t91390.now()); Value X_44816 = element(t91391, 0.0); Value y_44817 = element(t91391, 1.0);
(void)({ const Value t91392 = p_44809; ({ const Value t91393[] = {X_44816, y_44817, Value(27.0), TX(376)}; invoke(t91392, NM(231), SITE(59259), t91393, uint32_t(4)); }); });
}
(void)({ const Value t91394 = p_44809; ({ const Value t91395[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5716), TX(5717), Value(0.8)}; invoke(t91394, NM(82), SITE(59260), t91395, uint32_t(8)); }); });
for (Walk t91396(listed({Value((-1.0)), Value(1.0)})); t91396.next();) { Value s2_44818 = t91396.now();
{
(void)({ const Value t91397 = p_44809; ({ const Value t91398[] = {Value(((num(s2_44818) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5718), TX(5719), Value(0.8)}; invoke(t91397, NM(82), SITE(59261), t91398, uint32_t(8)); }); });
(void)({ const Value t91399 = p_44809; ({ const Value t91400[] = {listed({Value((num(s2_44818) * 22.0)), Value((-66.0)), Value((num(s2_44818) * 14.0)), Value((-72.0)), Value((num(s2_44818) * 14.0)), Value((-69.0)), Value((num(s2_44818) * 7.0)), Value((-69.0)), Value((num(s2_44818) * 7.0)), Value((-63.0)), Value((num(s2_44818) * 14.0)), Value((-63.0)), Value((num(s2_44818) * 14.0)), Value((-60.0))}), Value(0.0), TX(5715)}; invoke(t91399, NM(278), SITE(59262), t91400, uint32_t(3)); }); });
}
}
(void)({ const Value t91401[] = {p_44809, Value((-56.0)), Value((-6.0)), Value(57.0), f6255(D9_44811, TOP13_43706, bodyOf3_43696), made(SHAPE(1134), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91402 = object(2); copyInto(t91402, st4_44813); t91402->put(NM(4), Value(0.7)); Value{t91402}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43714, undefined, t91401, uint32_t(6)); });
(void)({ const Value t91403 = p_44809; ({ const Value t91404[] = {get(U2_43695, NM(115), SITE(59263)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44812}; invoke(t91403, NM(596), SITE(59264), t91404, uint32_t(5)); }); });
(void)({ const Value t91405 = p_44809; ({ const Value t91406[] = {S37_44810, Value(57.0), made(SHAPE(1114), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44812, W8_44812, W8_44812})})}; invoke(t91405, NM(2508), SITE(59265), t91406, uint32_t(3)); }); });
{ Value r_44819 = get(S37_44810, NM(1097), SITE(59266));
for (; ({ Value t91408 = r_44819; less(t91408, get(S37_44810, NM(288), SITE(59267)), 2); }); (void)(r_44819 = add(r_44819, Value(100.0)))) {
{
Value a2_44820 = ({ const Value t91409 = p_44809; ({ const Value t91410[] = {S37_44810, r_44819}; invoke(t91409, NM(1385), SITE(59268), t91410, uint32_t(2)); }); }); double c2_44821 = std::cos(num(a2_44820)); double s2_44822 = std::sin(num(a2_44820));
(void)({ const Value t91411 = p_44809; ({ const Value t91412[] = {TX(5720), Value(2.0), Value((56.0 + (c2_44821 * 57.0))), Value(((-6.0) + (s2_44822 * 57.0))), Value((56.0 + (c2_44821 * 49.0))), Value(((-6.0) + (s2_44822 * 49.0)))}; invoke(t91411, NM(48), SITE(59269), t91412, uint32_t(6)); }); });
}
} }
(void)({ const Value t91413 = p_44809; ({ const Value t91414[] = {S37_44810, Value(40.0), Value(9.0), W8_44812, made(SHAPE(1125), {st4_44813})}; invoke(t91413, NM(2509), SITE(59270), t91414, uint32_t(5)); }); });
(void)({ const Value t91415 = p_44809; ({ const Value t91416[] = {add(TX(5224), get(S37_44810, NM(2510), SITE(59271))), Value(56.0), Value((-24.0)), Value(6.4), W8_44812, made(SHAPE(1115), {Value(48.0)})}; invoke(t91415, NM(596), SITE(59272), t91416, uint32_t(6)); }); });
for (Walk t91417(listed({Value((-56.0)), Value(56.0)})); t91417.next();) { Value X_44823 = t91417.now();
(void)({ const Value t91418 = p_44809; ({ const Value t91419[] = {Value((num(X_44823) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5721), TX(5180), Value(0.9)}; invoke(t91418, NM(269), SITE(59273), t91419, uint32_t(8)); }); });
}
(void)({ const Value t91420 = get(self, NM(1154), SITE(59274)); ({ const Value t91421[] = {Value(function(w6414, "", 2, {clk2_43684, p_44809, W8_44812, dim12_44814}, 2))}; invoke(t91420, NM(21), SITE(59275), t91421, uint32_t(1)); }); });
return undefined;
}
// hand 4236
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45334 = c[0]; Value py2_45335 = c[1]; Value a2_45336 = c[2]; Value kind3_45337 = c[3]; Value L3_45338 = c[4]; Value w_45339 = c[5]; Value c2_45340 = c[6]; Value t92298 = c[7]; if (t92298.undef()) t92298 = Value(0.0); Value tail3_45341 = t92298; Value t92299 = c[8]; if (t92299.undef()) t92299 = Value(object()); Value o_45342 = t92299; 
Value x_45343 = get(self, NM(7), SITE(59834)); Value T4_45344 = tail3_45341; double h4_45345 = (num(w_45339) / 2.0);
(void)({ const Value t92300 = x_45343; invoke(t92300, NM(31), SITE(59835), nullptr, uint32_t(0)); });
(void)({ const Value t92301 = x_45343; ({ const Value t92302[] = {px3_45334, py2_45335}; invoke(t92301, NM(180), SITE(59836), t92302, uint32_t(2)); }); });
if ((!equal(kind3_45337, TX(4628)) && !truthy(get(o_45342, NM(637), SITE(59837))))) {
{
(void)({ const Value t92303 = x_45343; invoke(t92303, NM(31), SITE(59838), nullptr, uint32_t(0)); });
(void)({ const Value t92304 = x_45343; ({ const Value t92305[] = {Value(1.2), Value(2.2)}; invoke(t92304, NM(180), SITE(59839), t92305, uint32_t(2)); }); });
(void)({ const Value t92306 = x_45343; ({ const Value t92307[] = {a2_45336}; invoke(t92306, NM(556), SITE(59840), t92307, uint32_t(1)); }); });
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92308 = TX(4111); set(x_45343, NM(25), t92308, SITE(59841)); t92308; });
(void)({ const Value t92309 = x_45343; invoke(t92309, NM(161), SITE(59842), nullptr, uint32_t(0)); });
(void)({ const Value t92310 = x_45343; invoke(t92310, NM(38), SITE(59843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92311 = x_45343; ({ const Value t92312[] = {a2_45336}; invoke(t92311, NM(556), SITE(59844), t92312, uint32_t(1)); }); });
if (truthy(get(o_45342, NM(314), SITE(59845)))) {
{
(void)({ const Value t92313 = x_45343; invoke(t92313, NM(31), SITE(59846), nullptr, uint32_t(0)); });
(void)({ const double t92314 = 0.22; set(x_45343, NM(45), Value(t92314), SITE(59847)); t92314; });
(void)({ const double t92315 = (num(w_45339) * 1.2); set(x_45343, NM(162), Value(t92315), SITE(59848)); t92315; });
(void)({ const Value t92316 = TX(82); set(x_45343, NM(156), t92316, SITE(59849)); t92316; });
(void)({ const Value t92317 = get(o_45342, NM(314), SITE(59850)); set(x_45343, NM(158), t92317, SITE(59851)); t92317; });
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92318 = x_45343; invoke(t92318, NM(163), SITE(59852), nullptr, uint32_t(0)); });
(void)({ const Value t92319 = x_45343; invoke(t92319, NM(38), SITE(59853), nullptr, uint32_t(0)); });
}
}
(void)f6494(x_45343, kind3_45337, T4_45344, h4_45345, L3_45338, w_45339, o_45342);
(void)({ const Value t92320 = c2_45340; set(x_45343, NM(25), t92320, SITE(59854)); t92320; });
(void)({ const Value t92321 = x_45343; invoke(t92321, NM(161), SITE(59855), nullptr, uint32_t(0)); });
(void)({ const Value t92322 = x_45343; invoke(t92322, NM(38), SITE(59856), nullptr, uint32_t(0)); });
return undefined;
}
// function 4356
Value w6502(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45408 = c.fn->held_()[0]; const Value py2_45409 = c.fn->held_()[1]; const Value r_45410 = c.fn->held_()[2]; const Value c2_45411 = c.fn->held_()[3]; const Value on13_45412 = c.fn->held_()[4]; Box* rim4_45413 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92506 = self; ({ const Value t92507[] = {px3_45408, py2_45409, r_45410, c2_45411, on13_45412, rim4_45413->v}; invoke(t92506, NM(257), SITE(59986), t92507, uint32_t(6)); }); });
}
// oilT 4484
Value w6532(const Call& c) { (void)c;     Value t_45532 = c[0]; 
return Value(((num(({ const Value t92691 = get(t_45532, NM(2322), SITE(60101)); !t92691.none() ? t92691 : Value(20.0); })) - 20.0) / 130.0));
}
// back 5692
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46033 = c[0]; Value S37_46034 = c[1]; 
(void)({ const Value t94507 = p_46033; ({ const Value t94508[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5254), TX(5523), Value(1.4)}; invoke(t94507, NM(278), SITE(61235), t94508, uint32_t(5)); }); });
(void)({ const Value t94509 = p_46033; ({ const Value t94510[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6145), TX(3825)}; invoke(t94509, NM(278), SITE(61236), t94510, uint32_t(4)); }); });
(void)({ const Value t94511[] = {Value(34.0), Value(function(w6626, "", 2, {p_46033, S37_46034, self}, 2))}; call(G.rowOf_135, undefined, t94511, uint32_t(2)); });
(void)({ const Value t94512[] = {Value(20.0), Value(function(w6627, "", 2, {p_46033, self}, 2))}; call(G.rowOf_135, undefined, t94512, uint32_t(2)); });
double n3_46035 = ({ Value t94513 = get(S37_46034, NM(288), SITE(61237)); (num(t94513) / num(get(S37_46034, NM(2534), SITE(61238)))); });
Value e_46036 = ({ const Value t94514 = p_46033; ({ const Value t94515[] = {S37_46034, Value((206.0 / n3_46035)), Value(10.0)}; invoke(t94514, NM(304), SITE(61239), t94515, uint32_t(3)); }); });
{ Value i_46041 = Value(0.0);
for (; less(i_46041, Value(n3_46035), 2); (void)(i_46041 = add(i_46041, e_46036))) {
{
double f3_46042 = (num(i_46041) / n3_46035); bool r_46043 = ({ double t94518 = ({ Value t94517 = i_46041; (num(t94517) * num(get(S37_46034, NM(2534), SITE(61240)))); }); less(Value(t94518), get(S37_46034, NM(1097), SITE(61241)), 3); });
(void)({ const Value t94519 = p_46033; ({ const Value t94520[] = {Value(({ double t94522 = ({ Value t94521 = i_46041; (num(t94521) * num(get(S37_46034, NM(2534), SITE(61242)))); }); (t94522 / num(get(S37_46034, NM(2510), SITE(61243)))); })), Value((num(({ const Value t94523 = self; ({ const Value t94524[] = {Value(f3_46042)}; invoke(t94523, NM(83), SITE(61244), t94524, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94525 = self; ({ const Value t94526[] = {Value(f3_46042)}; invoke(t94525, NM(241), SITE(61245), t94526, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46035))), (r_46043 ? TX(5295) : TX(6146)), ({ Obj* t94527 = object(2); copyInto(t94527, G.SQUARE_129); t94527->put(NM(2484), Value(0.2)); Value{t94527}; })}; invoke(t94519, NM(2507), SITE(61246), t94520, uint32_t(6)); }); });
}
} }
(void)({ const Value t94528 = p_46033; ({ const Value t94529[] = {add(TX(5242), get(S37_46034, NM(2510), SITE(61247))), Value((-88.0)), Value(78.0), Value(7.6), TX(6147)}; invoke(t94528, NM(596), SITE(61248), t94529, uint32_t(5)); }); });
return undefined;
}
// on 7112
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46754 = c[0]; Value v_46755 = c[1]; Value t_46756 = c[2]; Value c2_46757 = c[3]; Value D9_46758 = c[4]; 
double n3_46759 = 40.0; double L3_46762 = (({ Value t96335 = get(v_46755, NM(0), SITE(62754)); (num(t96335) / num(get(v_46755, NM(288), SITE(62755)))); }) * n3_46759); double R3_46763 = (({ Value t96336 = get(v_46755, NM(1097), SITE(62756)); (num(t96336) / num(get(v_46755, NM(288), SITE(62757)))); }) * n3_46759);
{ double i_46767 = 0.0;
for (; (i_46767 < n3_46759); (i_46767 = (i_46767 + 1.0))) {
{
Value h4_46768 = f6789((i_46767 + 0.5));
(void)({ const Value t96338 = p_46754; ({ const Value t96339[] = {Value(f6788(i_46767, n3_46759)), Value(((-3.6) - num(h4_46768))), Value(((26.4 / n3_46759) * 0.8)), h4_46768, ((i_46767 < L3_46762) ? ((i_46767 >= R3_46763) ? TX(5502) : TX(6359)) : ((i_46767 >= R3_46763) ? TX(6360) : TX(6361)))}; invoke(t96338, NM(214), SITE(62758), t96339, uint32_t(5)); }); });
}
} }
double s2_46764 = std::ceil((num(get(v_46755, NM(288), SITE(62759))) / 8000.0));
{ double i_46769 = 0.0;
for (; ({ double t96341 = i_46769; (t96341 <= (num(get(v_46755, NM(288), SITE(62760))) / 1000.0)); }); (void)(i_46769 = (i_46769 + s2_46764))) {
(void)({ const Value t96342 = p_46754; ({ const Value t96343[] = {Value(i_46769), Value(f6788((({ double t96344 = i_46769; (t96344 / (num(get(v_46755, NM(288), SITE(62761))) / 1000.0)); }) * n3_46759), n3_46759)), Value((-2.4)), Value(1.1), (({ double t96345 = (i_46769 * 1000.0); less(Value(t96345), get(v_46755, NM(1097), SITE(62762)), 3); }) ? TX(6362) : TX(6363)), G.LEAN_163}; invoke(t96342, NM(2439), SITE(62763), t96343, uint32_t(6)); }); });
} }
(void)({ const Value t96346 = p_46754; ({ const Value t96347[] = {get(v_46755, NM(899), SITE(62764)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_163}; invoke(t96346, NM(2439), SITE(62765), t96347, uint32_t(6)); }); });
(void)({ const Value t96348 = p_46754; ({ const Value t96349[] = {get(G.U_21, NM(115), SITE(62766)), Value((-2.6)), Value(6.2), Value(1.2), TX(6364)}; invoke(t96348, NM(2553), SITE(62767), t96349, uint32_t(5)); }); });
(void)({ const Value t96350 = p_46754; ({ const Value t96351[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46755, NM(35), SITE(62768)), TX(17)) ? TX(6365) : TX(6366))}; invoke(t96350, NM(82), SITE(62769), t96351, uint32_t(6)); }); });
(void)({ const Value t96352 = p_46754; ({ const Value t96353[] = {get(v_46755, NM(35), SITE(62770)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1085), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96352, NM(2439), SITE(62771), t96353, uint32_t(6)); }); });
(void)({ const Value t96354 = p_46754; ({ const Value t96355[] = {TX(5615), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46755, NM(1471), SITE(62772)), Value(112.0), 1) ? TX(6344) : TX(6364))}; invoke(t96354, NM(1502), SITE(62773), t96355, uint32_t(5)); }); });
(void)({ const Value t96356 = p_46754; ({ const Value t96357[] = {Value(Jround(num(({ const Value t96358 = G.U_21; ({ const Value t96359[] = {TX(4965), get(v_46755, NM(1471), SITE(62774))}; invoke(t96358, NM(302), SITE(62775), t96359, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6367)}; invoke(t96356, NM(2439), SITE(62776), t96357, uint32_t(5)); }); });
(void)({ const Value t96360 = p_46754; ({ const Value t96361[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46755, NM(441), SITE(62777)), Value(0.12), 0) ? TX(6345) : TX(6364))}; invoke(t96360, NM(1502), SITE(62778), t96361, uint32_t(5)); }); });
(void)({ const Value t96362[] = {p_46754, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46755, NM(441), SITE(62779)), TX(6367)}; call(G.bar_174, undefined, t96362, uint32_t(7)); });
return undefined;
}
// rgb2 8365
Value w6948(const Call& c) { (void)c;     Value c2_47397 = c[0]; Value a2_47398 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47397, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47397, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47397, 2.0))) | i32(0.0))), TX(1), a2_47398, TX(21)});
}
// reset 8687
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98244 = null; set(self, NM(2377), t98244, SITE(64515)); t98244; });
return undefined;
}
// restore 11037
Value w7108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
if (truthy(lengthOf(G.stack_416, SITE(65413)))) {
{
(void)(G.ky_415 = ({ const Value t99379 = G.stack_416; invoke(t99379, NM(202), SITE(65414), nullptr, uint32_t(0)); }));
(void)(G.kx_414 = ({ const Value t99380 = G.stack_416; invoke(t99380, NM(202), SITE(65415), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99381 = get(G.P2_404, NM(38), SITE(65416)); ({ const Value t99382[] = {self}; invoke(t99381, NM(226), SITE(65417), t99382, uint32_t(1)); }); });
return undefined;
}
// sight 11256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48280 = c[0]; 
double k_48281 = (-Jround(num(get(i_48280, NM(77), SITE(65528)))));
Value b_48282 = ({ const Value t99490 = get(self, NM(1610), SITE(65529)); ({ const Value t99491[] = {Value((k_48281 + 0.5))}; invoke(t99490, NM(176), SITE(65530), t99491, uint32_t(1)); }); });
if (({ Value t99492 = b_48282; equal(t99492, ({ 0.0; undefined; })); })) {
{
(void)(b_48282 = ({ const Value t99493 = self; ({ const Value t99494[] = {made(SHAPE(1229), {get(i_48280, NM(77), SITE(65531)), TX(172), ({ Obj* t99495 = object(2); copyInto(t99495, ({ Value t99496 = G.KIND3_442; element(t99496, (equal(get(get(get(self, NM(4), SITE(65532)), NM(78), SITE(65533)), NM(49), SITE(65534)), TX(42)) ? TX(6459) : TX(6460))); })); t99495->put(NM(346), Value(1.0)); Value{t99495}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65535)), NM(78), SITE(65536)), NM(49), SITE(65537)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48281), TX(2)}), Value(0.85)}; invoke(t99493, NM(422), SITE(65538), t99494, uint32_t(2)); }); }));
(void)({ const Value t99497 = get(self, NM(1610), SITE(65539)); ({ const Value t99498[] = {Value((k_48281 + 0.5)), b_48282}; invoke(t99497, NM(179), SITE(65540), t99498, uint32_t(2)); }); });
}
}
return b_48282;
}
// winter 11366
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48351 = c[0]; 
return ({ const Value t99643[] = {Value(std::cos(({ double t99644 = ((num(doy_48351) - 28.0) / 365.0); (t99644 * G.TAU9_448); }))), Value(0.72), Value(0.93)}; call(G.ease_223, undefined, t99643, uint32_t(3)); });
}
// function 11977
Value w7187(const Call& c) { (void)c;   const Value c2_48624 = c.fn->held_()[0];   
return ({ const Value t100551 = c2_48624; invoke(t100551, NM(161), SITE(66279), nullptr, uint32_t(0)); });
}
// function 12819
Value w7258(const Call& c) { (void)c;   const Value K_49036 = c.fn->held_()[0]; const Value z_49038 = c.fn->held_()[1];  Value X12_49041 = c[0]; 
return ({ const Value t101375 = get(K_49036, NM(78), SITE(66761)); ({ const Value t101376[] = {X12_49041, z_49038}; invoke(t101375, NM(53), SITE(66762), t101376, uint32_t(2)); }); });
}
// marmots 14118
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value K_49660 = c[0]; Value q2_49661 = c[1]; Value T4_49662 = c[2]; 
const Value t102962 = K_49660; needObject(t102962); Value c2_49663 = get(t102962, NM(128), SITE(67846)); bool shy_49664 = ((std::fabs(({ Value t102963 = get(q2_49661, NM(77), SITE(67847)); (num(t102963) - num(get(K_49660, NM(77), SITE(67848)))); })) < 46.0) && less(get(K_49660, NM(167), SITE(67849)), Value(2.0), 1)); Value col_49665 = TX(382);
(void)({ const Value t102964 = T4_49662; ({ const Value t102965[] = {get(T4_49662, NM(7), SITE(67850)), get(T4_49662, NM(8), SITE(67851)), Value(1.0)}; invoke(t102964, NM(315), SITE(67852), t102965, uint32_t(3)); }); });
(void)({ const Value t102968 = ({ const Value t102966 = T4_49662; ({ const Value t102967[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t102966, NM(161), SITE(67853), t102967, uint32_t(1)); }); }); set(c2_49663, NM(25), t102968, SITE(67854)); t102968; });
(void)({ const Value t102969 = c2_49663; invoke(t102969, NM(159), SITE(67855), nullptr, uint32_t(0)); });
(void)({ const Value t102970 = c2_49663; ({ const Value t102971[] = {get(T4_49662, NM(7), SITE(67856)), get(T4_49662, NM(8), SITE(67857)), Value((1.2 * num(get(T4_49662, NM(235), SITE(67858))))), Value((0.32 * num(get(T4_49662, NM(235), SITE(67859))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t102970, NM(160), SITE(67860), t102971, uint32_t(7)); }); });
(void)({ const Value t102972 = c2_49663; invoke(t102972, NM(161), SITE(67861), nullptr, uint32_t(0)); });
Value u_49666 = ({ const Value t102973[] = {Value(((46.0 - std::fabs(({ Value t102974 = get(q2_49661, NM(77), SITE(67862)); (num(t102974) - num(get(K_49660, NM(77), SITE(67863)))); }))) / 26.0))}; call(G.clamp4_220, undefined, t102973, uint32_t(1)); });
{ double j_49667 = 0.0;
for (; (j_49667 < 4.0); (j_49667 = (j_49667 + 1.0))) {
{
double a2_49668 = ({ double t102978 = ((num(({ const Value t102976 = T4_49662; ({ const Value t102977[] = {Value((1.0 + j_49667))}; invoke(t102976, NM(126), SITE(67864), t102977, uint32_t(1)); }); })) - 0.5) * 9.0); (t102978 + ((j_49667 - 1.5) * 1.6)); }); double x_49669 = (shy_49664 ? (a2_49668 * (1.0 - num(u_49666))) : (a2_49668 + (truthy(j_49667) ? 0.0 : 0.0)));
if ((shy_49664 && less(u_49666, Value(0.94), 1))) {
continue;
}
bool run9_49670 = (shy_49664 && less(u_49666, Value(0.03), 1));
(void)({ const Value t102979 = K_49660; ({ const Value t102980[] = {((!run9_49670 && ((j_49667 == 0.0) || less(({ const Value t102981[] = {get(q2_49661, NM(110), SITE(67865)), Value(j_49667), Value(double(i32((num(get(K_49660, NM(123), SITE(67866))) / 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t102981, uint32_t(3)); }), Value(0.3), 0))) ? TX(6535) : TX(741)), add(get(q2_49661, NM(77), SITE(67867)), Value(x_49669)), get(q2_49661, NM(108), SITE(67868)), made(SHAPE(1254), {Value((shy_49664 ? (-Jsign(a2_49668)) : (less(({ const Value t102982[] = {get(q2_49661, NM(110), SITE(67869)), Value(j_49667)}; call(G.hash_224, undefined, t102982, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_49665, (run9_49670 ? Value(({ double t102983 = (num(get(K_49660, NM(77), SITE(67870))) * 3.0); (t102983 + j_49667); })) : ({ 0.0; undefined; }))})}; invoke(t102979, NM(946), SITE(67871), t102980, uint32_t(4)); }); });
}
} }
return undefined;
}
// busker 18253
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51579 = c[0]; Value q2_51580 = c[1]; Value T4_51581 = c[2]; 
if (!truthy(({ const Value t108433[] = {K_51579}; call(G.out_640, undefined, t108433, uint32_t(1)); }))) {
return undefined;
}
Value P14_51582 = f126(K_51579, T4_51581, undefined); double t_51583 = (num(get(K_51579, NM(123), SITE(71422))) * 5.0);
(void)({ const Value t108434[] = {K_51579, q2_51580, Value(0.0), made(SHAPE(1291), {TX(657), Value(1.0), Value(2.0), TX(6618)})}; call(G.one2_642, undefined, t108434, uint32_t(4)); });
(void)({ const Value t108435 = P14_51582; ({ const Value t108436[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108435, NM(248), SITE(71423), t108436, uint32_t(5)); }); });
(void)({ const Value t108437 = P14_51582; ({ const Value t108438[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51583))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108437, NM(246), SITE(71424), t108438, uint32_t(3)); }); });
(void)({ const Value t108439 = P14_51582; ({ const Value t108440[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108439, NM(248), SITE(71425), t108440, uint32_t(5)); }); });
{ double e_51584 = 0.0;
for (; (e_51584 < 5.0); (e_51584 = (e_51584 + 1.0))) {
(void)({ const Value t108442[] = {K_51579, q2_51580, Value((2.6 + (e_51584 * 0.85))), made(SHAPE(1288), {Value((-1.0)), ((e_51584 == 2.0) ? TX(959) : TX(61))}), Value((e_51584 + 1.0))}; call(G.one2_642, undefined, t108442, uint32_t(5)); });
} }
(void)({ const Value t108443 = K_51579; ({ const Value t108444[] = {add(get(q2_51580, NM(77), SITE(71426)), Value(2.0)), get(q2_51580, NM(108), SITE(71427)), ({ const Value t108445[] = {K_51579, add(get(q2_51580, NM(110), SITE(71428)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t108445, uint32_t(3)); })}; invoke(t108443, NM(125), SITE(71429), t108444, uint32_t(3)); }); });
return undefined;
}
// constructor 21216
Value w7768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52071 = c[0]; 
(void)({ const Value t109673 = T4_52071; set(self, NM(830), t109673, SITE(72330)); t109673; });
(void)({ const Value t109674 = Value(object()); set(self, NM(2710), t109674, SITE(72331)); t109674; });
(void)({ const Value t109675 = construct(global(NM(396), SITE(72332)), nullptr, uint32_t(0)); set(self, NM(2711), t109675, SITE(72333)); t109675; });
(void)({ const Value t109676 = Value(array()); set(self, NM(961), t109676, SITE(72334)); t109676; });
(void)({ const Value t109677 = construct(global(NM(396), SITE(72335)), nullptr, uint32_t(0)); set(self, NM(611), t109677, SITE(72336)); t109677; });
(void)({ const Value t109680 = ({ const Value t109678 = global(NM(154), SITE(72337)); ({ const Value t109679[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7769, "", 2, {}, 2))}; invoke(t109678, NM(100), SITE(72338), t109679, uint32_t(2)); }); }); set(self, NM(470), t109680, SITE(72339)); t109680; });
(void)({ const Value t109681 = Value(array()); set(self, NM(12), t109681, SITE(72340)); t109681; });
(void)({ const double t109682 = 0.0; set(self, NM(2102), Value(t109682), SITE(72341)); t109682; });
(void)({ const Value t109683 = made(SHAPE(1317), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t109683, SITE(72342)); t109683; });
(void)({ const double t109684 = (-1.0); set(self, NM(1895), Value(t109684), SITE(72343)); t109684; });
(void)({ const Value t109685 = self; invoke(t109685, NM(1273), SITE(72344), nullptr, uint32_t(0)); });
return self;
}
// others 22371
Value w7888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52662 = c[0]; Value W8_52663 = c[1]; Value but_52664 = c[2]; 
Value T4_52665 = get(self, NM(830), SITE(73957)); Value out10_52666 = Value(array());
for (Walk t111215(get(T4_52665, NM(183), SITE(73958))); t111215.next();) { Value q2_52667 = t111215.now();
{
if ((equal(q2_52667, o_52662) || equal(q2_52667, but_52664))) {
continue;
}
double d_52668 = ({ Value t111216 = get(q2_52667, NM(77), SITE(73959)); (num(t111216) - num(get(o_52662, NM(77), SITE(73960)))); });
if ((std::fabs(d_52668) > (40.0 + (num(({ Value t111217 = get(q2_52667, NM(167), SITE(73961)); add(t111217, get(o_52662, NM(167), SITE(73962))); })) * num(W8_52663))))) {
continue;
}
Value m3_52669 = ({ const Value t111218 = self; ({ const Value t111219[] = {o_52662, q2_52667, W8_52663}; invoke(t111218, NM(92), SITE(73963), t111219, uint32_t(3)); }); });
if (!truthy(m3_52669)) {
continue;
}
if (((({ Value t111220 = get(q2_52667, NM(114), SITE(73964)); equal(t111220, get(o_52662, NM(114), SITE(73965))); }) && !truthy(get(q2_52667, NM(523), SITE(73966)))) && less(element(m3_52669, 0.0), Value(0.0), 1))) {
{
double u_52673 = std::fabs(({ Value t111221 = get(q2_52667, NM(167), SITE(73967)); (num(t111221) - num(get(o_52662, NM(167), SITE(73968)))); }));
if (less(element(m3_52669, 0.0), Value((0.7 + (u_52673 / 9.0))), 1)) {
continue;
}
}
}
Value h4_52670 = ({ const Value t111222[] = {q2_52667}; call(G.halfOf_798, undefined, t111222, uint32_t(1)); }); Value z0_52671 = ({ const Value t111225 = get(q2_52667, NM(242), SITE(73969)); !t111225.none() ? t111225 : ({ const Value t111223 = get(T4_52665, NM(4), SITE(73970)); ({ const Value t111224[] = {get(q2_52667, NM(77), SITE(73971)), get(q2_52667, NM(53), SITE(73972)), get(q2_52667, NM(114), SITE(73973))}; invoke(t111223, NM(108), SITE(73974), t111224, uint32_t(3)); }); }); }); Value z1_52672 = ({ const Value t111230 = get(q2_52667, NM(242), SITE(73975)); !t111230.none() ? t111230 : (truthy(({ const Value t111229 = get(q2_52667, NM(523), SITE(73981)); truthy(t111229) ? t111229 : Value(({ Value t111228 = get(q2_52667, NM(504), SITE(73982)); equal(t111228, ({ 0.0; undefined; })); })); })) ? z0_52671 : ({ const Value t111226 = get(T4_52665, NM(4), SITE(73976)); ({ const Value t111227[] = {get(q2_52667, NM(77), SITE(73977)), get(q2_52667, NM(504), SITE(73978)), get(q2_52667, NM(114), SITE(73979))}; invoke(t111226, NM(108), SITE(73980), t111227, uint32_t(3)); }); })); });
(void)({ const Value t111231 = out10_52666; ({ const Value t111232[] = {made(SHAPE(1338), {q2_52667, Value((Jmin(num(z0_52671), num(z1_52672)) - num(h4_52670))), add(Value(Jmax(num(z0_52671), num(z1_52672))), h4_52670), element(m3_52669, 0.0), element(m3_52669, 1.0)})}; invoke(t111231, NM(2), SITE(73983), t111232, uint32_t(1)); }); });
}
}
return out10_52666;
}
// sing 24937
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53774 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114631[] = {Value((num(t_53774) * 1.5))}; call(G.sin2_844, undefined, t114631, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114632[] = {Value(((num(t_53774) * 1.5) + 0.9))}; call(G.sin2_844, undefined, t114632, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114633[] = {Value((num(t_53774) * 2.0))}; call(G.sin2_844, undefined, t114633, uint32_t(1)); })))))});
}
// function 35329
static Sleeper g8480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55019 = c[0]; 
Value a2_55020 = ({ const Value t118130 = S37_55019; ({ const Value t118131[] = {({ const Value t118132 = S37_55019; ({ const Value t118133[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118132, NM(919), SITE(80299), t118133, uint32_t(5)); }); })}; invoke(t118130, NM(920), SITE(80300), t118131, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118134 = a2_55020; ({ const Value t118135[] = {get(S37_55019, NM(7), SITE(80301)), get(S37_55019, NM(108), SITE(80302))}; invoke(t118134, NM(918), SITE(80303), t118135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118136[] = {S37_55019, a2_55020, ({ const Value t118137 = S37_55019; ({ const Value t118138[] = {Value(18.0), Value(40.0)}; invoke(t118137, NM(115), SITE(80304), t118138, uint32_t(2)); }); })}; call(G.smoker_6071, undefined, t118136, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118139 = a2_55020; invoke(t118139, NM(924), SITE(80305), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36014
Value w8535(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0]; const Value n3_55190 = c.fn->held_()[1]; const bool walks2_55189 = truthy(c.fn->held_()[2]);  Value b_55198 = c[0]; Value i_55199 = c[1]; 
return ({ const Value t119512 = Value(function(w8536, "", 0, {S37_55186, i_55199, n3_55190, Value(walks2_55189), b_55198}, 0)); call(t119512, undefined, nullptr, uint32_t(0)); });
}
// function 36101
static Sleeper g8550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55224 = c[0]; 
Value a2_55225 = ({ const Value t119674 = S37_55224; ({ const Value t119675[] = {TX(944), TX(12)}; invoke(t119674, NM(920), SITE(81397), t119675, uint32_t(2)); }); }); Value b_55226 = ({ const Value t119676 = S37_55224; ({ const Value t119677[] = {({ const Value t119678 = S37_55224; ({ const Value t119679[] = {TX(721), TX(672), TX(718)}; invoke(t119678, NM(919), SITE(81398), t119679, uint32_t(3)); }); }), TX(9)}; invoke(t119676, NM(920), SITE(81399), t119677, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119680 = S37_55224; ({ const Value t119681[] = {({ const Value t119682 = a2_55225; ({ const Value t119683[] = {Value((num(get(S37_55224, NM(7), SITE(81400))) - 2.0)), get(S37_55224, NM(108), SITE(81401))}; invoke(t119682, NM(918), SITE(81402), t119683, uint32_t(2)); }); }), ({ const Value t119684 = b_55226; ({ const Value t119685[] = {add(get(S37_55224, NM(7), SITE(81403)), Value(2.0)), get(S37_55224, NM(108), SITE(81404))}; invoke(t119684, NM(918), SITE(81405), t119685, uint32_t(2)); }); })}; invoke(t119680, NM(270), SITE(81406), t119681, uint32_t(2)); }); })});
{ double i_55227 = 0.0;
for (; (i_55227 < 5.0); (i_55227 = (i_55227 + 1.0))) {
{
const Value t119687 = listOf((truthy(double(i32(i_55227) & i32(1.0))) ? listed({b_55226, a2_55225}) : listed({a2_55225, b_55226}))); Value p_55228 = element(t119687, 0.0); Value q2_55229 = element(t119687, 1.0);
(void)(co_await Each{({ const Value t119688 = p_55228; ({ const Value t119689[] = {TX(788), Value(1.0), made(SHAPE(183), {Value((equal(p_55228, a2_55225) ? 1.0 : (-1.0)))})}; invoke(t119688, NM(922), SITE(81407), t119689, uint32_t(3)); }); })});
Value s2_55230 = ({ const Value t119690 = S37_55224; ({ const Value t119691[] = {TX(945), get(p_55228, NM(7), SITE(81408)), get(S37_55224, NM(108), SITE(81409)), made(SHAPE(1435), {Value(true)})}; invoke(t119690, NM(927), SITE(81410), t119691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119692 = p_55228; ({ const Value t119693[] = {TX(935), Value(1.0)}; invoke(t119692, NM(922), SITE(81411), t119693, uint32_t(2)); }); })});
(void)({ const bool t119694 = false; set(s2_55230, NM(952), Value(t119694), SITE(81412)); t119694; });
double t_55231 = 0.0;
while ((t_55231 < 1.0)) {
{
(void)(t_55231 = ({ double t119695 = t_55231; (t119695 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t119699 = ({ Value t119698 = get(p_55228, NM(7), SITE(81413)); add(t119698, Value(({ double t119697 = ({ Value t119696 = get(q2_55229, NM(7), SITE(81414)); (num(t119696) - num(get(p_55228, NM(7), SITE(81415)))); }); (t119697 * t_55231); }))); }); set(s2_55230, NM(7), t119699, SITE(81416)); t119699; });
(void)({ const double t119702 = ({ double t119701 = (1.2 + ({ double t119700 = (1.4 * t_55231); (t119700 * (1.0 - t_55231)); })); (t119701 - (0.3 * t_55231)); }); set(s2_55230, NM(635), Value(t119702), SITE(81417)); t119702; });
}
}
(void)({ const bool t119703 = true; set(s2_55230, NM(928), Value(t119703), SITE(81418)); t119703; });
if (truthy(({ const Value t119704 = S37_55224; ({ const Value t119705[] = {Value(0.6)}; invoke(t119704, NM(221), SITE(81419), t119705, uint32_t(1)); }); }))) {
{
(void)({ const Value t119706 = S37_55224; ({ const Value t119707[] = {TX(958), Value((-18.0)), p_55228}; invoke(t119706, NM(902), SITE(81420), t119707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119708 = q2_55229; ({ const Value t119709[] = {(truthy(({ const Value t119710 = S37_55224; ({ const Value t119711[] = {Value(0.3)}; invoke(t119710, NM(221), SITE(81421), t119711, uint32_t(1)); }); })) ? TX(1005) : TX(686)), Value(1.8)}; invoke(t119708, NM(922), SITE(81422), t119709, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t119712 = S37_55224; ({ const Value t119713[] = {({ const Value t119714 = a2_55225; ({ const Value t119715[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119714, NM(924), SITE(81423), t119715, uint32_t(2)); }); }), ({ const Value t119716 = b_55226; ({ const Value t119717[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119716, NM(924), SITE(81424), t119717, uint32_t(2)); }); })}; invoke(t119712, NM(270), SITE(81425), t119713, uint32_t(2)); }); })});
co_return undefined;
}
Value w8550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36206
static Sleeper g8558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55251 = c[0]; 
Value s2_55252 = ({ const Value t119887 = S37_55251; ({ const Value t119888[] = {TX(12), TX(9)}; invoke(t119887, NM(919), SITE(81551), t119888, uint32_t(2)); }); }); Value a2_55253 = ({ const Value t119889 = S37_55251; ({ const Value t119890[] = {({ const Value t119891 = S37_55251; ({ const Value t119892[] = {TX(39), TX(672), TX(907)}; invoke(t119891, NM(919), SITE(81552), t119892, uint32_t(3)); }); }), s2_55252}; invoke(t119889, NM(920), SITE(81553), t119890, uint32_t(2)); }); });
(void)({ const Value t119893 = S37_55251; ({ const Value t119894[] = {TX(1220), Value((-20.0)), a2_55253}; invoke(t119893, NM(902), SITE(81554), t119894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119895 = a2_55253; ({ const Value t119896[] = {get(S37_55251, NM(7), SITE(81555)), get(S37_55251, NM(108), SITE(81556)), made(SHAPE(181), {Value(0.9)})}; invoke(t119895, NM(918), SITE(81557), t119896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119897 = a2_55253; ({ const Value t119898[] = {TX(941), Value(4.0)}; invoke(t119897, NM(922), SITE(81558), t119898, uint32_t(2)); }); })});
(void)({ const Value t119899 = S37_55251; ({ const Value t119900[] = {TX(1220), Value((-20.0)), a2_55253}; invoke(t119899, NM(902), SITE(81559), t119900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119901 = a2_55253; ({ const Value t119902[] = {Value((equal(s2_55252, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119901, NM(924), SITE(81560), t119902, uint32_t(2)); }); })});
co_return undefined;
}
Value w8558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37841
Value w8693(const Call& c) { (void)c;   const Value L3_55667 = c.fn->held_()[0];  Value q2_55680 = c[0]; 
return Value(({ Value t121456 = element(get(q2_55680, NM(182), SITE(82927)), 0.0); equal(t121456, element(get(element(L3_55667, 0.0), NM(182), SITE(82928)), 0.0)); }));
}
// line 38137
Value w8752(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  Value p_55890 = c[0]; Value col_55891 = c[1]; Value t121897 = c[2]; if (t121897.undef()) t121897 = Value(0.03); Value w_55892 = t121897; 
(void)({ const Value t121898 = c2_55867; invoke(t121898, NM(159), SITE(83313), nullptr, uint32_t(0)); });
(void)({ const Value t121899 = p_55890; ({ const Value t121900[] = {Value(function(w8753, "", 2, {c2_55867, X_55869, Y_55870, x_55863, m3_55865, d_55868, y_55864}, 2))}; invoke(t121899, NM(21), SITE(83314), t121900, uint32_t(1)); }); });
(void)({ const Value t121901 = col_55891; set(c2_55867, NM(158), t121901, SITE(83315)); t121901; });
(void)({ const Value t121903 = ({ const Value t121902[] = {Value(1.0), Value((num(w_55892) * num(m3_55865)))}; call(G.max8_1161, undefined, t121902, uint32_t(2)); }); set(c2_55867, NM(162), t121903, SITE(83316)); t121903; });
(void)({ const Value t121904 = TX(82); set(c2_55867, NM(157), t121904, SITE(83317)); t121904; });
(void)({ const Value t121905 = c2_55867; invoke(t121905, NM(163), SITE(83318), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41325
Value w8901(const Call& c) { (void)c;     Value x_56838 = c[0]; Value w_56839 = c[1]; Value h4_56840 = c[2]; Value r_56841 = c[3]; 
double W8_56842 = 160.0; double H6_56843 = Jround(((160.0 * num(h4_56840)) / num(w_56839))); Value o_56844 = ({ const Value t123793 = x_56838; ({ const Value t123794[] = {Value(W8_56842), Value(H6_56843)}; invoke(t123793, NM(628), SITE(84621), t123794, uint32_t(2)); }); }); Value q2_56845 = ({ const Value t123795 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123796[] = {Value(function(w8902, "", 0, {r_56841}, 2))}; invoke(t123795, NM(16), SITE(84622), t123796, uint32_t(1)); }); });
{ double j_56847 = 0.0;
for (; (j_56847 < H6_56843); (j_56847 = (j_56847 + 1.0))) {
{ double i_56848 = 0.0;
for (; (i_56848 < W8_56842); (i_56848 = (i_56848 + 1.0))) {
{
double u_56849 = (i_56848 / 26.0); double v_56850 = (j_56847 / 26.0);
for (Walk t123799(q2_56845); t123799.next();) { const Value t123800 = listOf(t123799.now()); Value a2_56854 = element(t123800, 0.0); Value b_56855 = element(t123800, 1.0); Value c3_56856 = element(t123800, 2.0); Value d_56857 = element(t123800, 3.0);
{
double U2_56858 = ({ double t123801 = u_56849; (t123801 + (0.8 * std::sin(num(add(Value(((v_56850 * num(c3_56856)) * 1.4)), a2_56854))))); });
(void)(v_56850 = ({ double t123802 = v_56850; (t123802 + (0.8 * std::sin(num(add(Value(((u_56849 * num(d_56857)) * 1.4)), b_56855))))); }));
(void)(u_56849 = U2_56858);
}
}
double t_56851 = ({ double t123803 = (u_56849 * 0.55); (t123803 + (v_56850 * 0.4)); }); double k_56852 = (({ double t123804 = (j_56847 * W8_56842); (t123804 + i_56848); }) * 4.0); double dark5_56853 = (0.62 + (0.2 * std::sin(v_56850)));
(void)({ const double t123805 = ((255.0 * dark5_56853) * (0.36 + (0.34 * std::cos((6.283 * t_56851))))); put(get(o_56844, NM(629), SITE(84623)), Value(k_56852), Value(t123805)); t123805; });
(void)({ const double t123806 = ((255.0 * dark5_56853) * (0.36 + (0.34 * std::cos((6.283 * (t_56851 + 0.33)))))); put(get(o_56844, NM(629), SITE(84624)), Value((k_56852 + 1.0)), Value(t123806)); t123806; });
(void)({ const double t123807 = ((255.0 * dark5_56853) * (0.45 + (0.36 * std::cos((6.283 * (t_56851 + 0.62)))))); put(get(o_56844, NM(629), SITE(84625)), Value((k_56852 + 2.0)), Value(t123807)); t123807; });
(void)({ const double t123808 = 255.0; put(get(o_56844, NM(629), SITE(84626)), Value((k_56852 + 3.0)), Value(t123808)); t123808; });
}
} }
} }
Value c2_56846 = ({ const Value t123809 = global(NM(5), SITE(84627)); ({ const Value t123810[] = {TX(18)}; invoke(t123809, NM(39), SITE(84628), t123810, uint32_t(1)); }); });
(void)({ const double t123811 = W8_56842; set(c2_56846, NM(27), Value(t123811), SITE(84629)); t123811; });
(void)({ const double t123812 = H6_56843; set(c2_56846, NM(40), Value(t123812), SITE(84630)); t123812; });
(void)({ const Value t123815 = ({ const Value t123813 = c2_56846; ({ const Value t123814[] = {TX(19)}; invoke(t123813, NM(41), SITE(84631), t123814, uint32_t(1)); }); }); ({ const Value t123816[] = {o_56844, Value(0.0), Value(0.0)}; invoke(t123815, NM(630), SITE(84632), t123816, uint32_t(3)); }); });
(void)({ const Value t123817 = TX(1491); set(x_56838, NM(1108), t123817, SITE(84633)); t123817; });
(void)({ const Value t123818 = x_56838; ({ const Value t123819[] = {c2_56846, Value(0.0), Value(0.0), w_56839, h4_56840}; invoke(t123818, NM(46), SITE(84634), t123819, uint32_t(5)); }); });
return undefined;
}
// function 44728
Value w8979(const Call& c) { (void)c;     Value v_57134 = c[0]; 
return ({ const Value t124391 = ({ const Value t124389 = Value(Jround(num(v_57134))); ({ const Value t124390[] = {Value(16.0)}; invoke(t124389, NM(986), SITE(84940), t124390, uint32_t(1)); }); }); ({ const Value t124392[] = {Value(2.0), TX(10)}; invoke(t124391, NM(987), SITE(84941), t124392, uint32_t(2)); }); });
}
// SIZE 46126
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1490;
}
// function 46618
Value w9178(const Call& c) { (void)c;   const Value area5_57637 = c.fn->held_()[0]; const Value k_57635 = c.fn->held_()[1];  Value p_57657 = c[0]; 
return ({ const Value t125420[] = {p_57657, ({ const Value t125421 = get(k_57635, NM(291), SITE(85386)); ({ const Value t125422[] = {Value(function(w9179, "", 2, {}, 2))}; invoke(t125421, NM(16), SITE(85387), t125422, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57637, undefined, t125420, uint32_t(3)); });
}
// function 48655
Value w9305(const Call& c) { (void)c;     Value e_58514 = c[0]; 
return Value(less(element(e_58514, 1.0), Value(0.0), 1));
}
// foot8 50069
Value w9413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59051 = c.fn->held_()[0]; const double slim4_59066 = num(c.fn->held_()[1]); const Value time_59057 = c.fn->held_()[2]; const Value c2_59052 = c.fn->held_()[3]; const Value K_59050 = c.fn->held_()[4]; const Value z_59059 = c.fn->held_()[5]; const double m3_59060 = num(c.fn->held_()[6]); const Value soil_59071 = c.fn->held_()[7]; const double dusty2_59077 = num(c.fn->held_()[8]); const Value G16_59061 = c.fn->held_()[9];  Value front6_59109 = c[0]; Value a2_59110 = c[1]; 
double R3_59111 = (num(get(q2_59051, NM(126), SITE(88006))) * slim4_59066);
{ double i_59112 = 0.0;
for (; (i_59112 < 14.0); (i_59112 = (i_59112 + 1.0))) {
{
const Value t129129 = listOf(f59(time_59057, Value(0.45), Value(i_59112), Value(86.0))); Value u_59113 = element(t129129, 0.0); Value r_59114 = element(t129129, 1.0); double an2_59115 = ({ double t129132 = ({ Value t129131 = ({ const Value t129130[] = {Value(1.0)}; call(r_59114, undefined, t129130, uint32_t(1)); }); (num(t129131) * G.TAU26_1468); }); (t129132 + (num(time_59057) * 1.7)); }); bool F6_59116 = (std::sin(an2_59115) > 0.0);
if (!equal(Value(F6_59116), front6_59109)) {
continue;
}
double d_59117 = ((R3_59111 * (1.1 + (1.6 * num(u_59113)))) + 6.0);
(void)({ const Value t129133 = get(self, NM(167), SITE(88007)); ({ const Value t129134[] = {c2_59052, add(({ const Value t129135 = K_59050; ({ const Value t129136[] = {get(q2_59051, NM(83), SITE(88008)), z_59059}; invoke(t129135, NM(296), SITE(88009), t129136, uint32_t(2)); }); }), Value(((std::cos(an2_59115) * d_59117) * m3_59060))), f9407(Value((4.0 + ((34.0 * num(u_59113)) * (1.0 + (R3_59111 / 40.0))))), K_59050, G16_59061, z_59059), Value(((((R3_59111 * 1.1) + 20.0) * m3_59060) * (0.7 + (0.8 * num(u_59113))))), Value((((15.0 + (R3_59111 * 0.7)) * m3_59060) * num(add(Value(0.6), u_59113)))), soil_59071, Value(((num(a2_59110) * (1.0 - num(u_59113))) * dusty2_59077))}; invoke(t129133, NM(857), SITE(88010), t129134, uint32_t(7)); }); });
}
} }
return undefined;
}
// p 51125
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60037 = c[0]; Value f3_60038 = c[1]; Value t130688 = c[2]; if (t130688.undef()) t130688 = Value(1.0); Value s2_60039 = t130688; Value lw_60040 = c[3]; 
Value x_60041 = get(self, NM(7), SITE(89341));
(void)({ const Value t130689 = x_60041; invoke(t130689, NM(159), SITE(89342), nullptr, uint32_t(0)); });
(void)({ const Value t130690 = q2_60037; ({ const Value t130691[] = {Value(function(w9495, "", 2, {x_60041}, 2))}; invoke(t130690, NM(21), SITE(89343), t130691, uint32_t(1)); }); });
(void)({ const Value t130692 = x_60041; invoke(t130692, NM(164), SITE(89344), nullptr, uint32_t(0)); });
if (truthy(f3_60038)) {
{
(void)({ const Value t130693 = f3_60038; set(x_60041, NM(25), t130693, SITE(89345)); t130693; });
(void)({ const Value t130694 = x_60041; invoke(t130694, NM(161), SITE(89346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130695 = self; ({ const Value t130696[] = {s2_60039, lw_60040}; invoke(t130695, NM(239), SITE(89347), t130696, uint32_t(2)); }); });
return undefined;
}
// hubclock 51730
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value p_60303 = c[0]; Value d_60304 = c[1]; Value t131441 = c[2]; if (t131441.undef()) t131441 = Value(object()); Value s2_60305 = t131441; 
(void)({ const Value t131442 = p_60303; ({ const Value t131443[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131444 = p_60303; ({ const Value t131445[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7081)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131444, NM(236), SITE(89764), t131445, uint32_t(7)); }); })}; invoke(t131442, NM(112), SITE(89765), t131443, uint32_t(4)); }); });
(void)({ const Value t131446 = p_60303; ({ const Value t131447[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131446, NM(112), SITE(89766), t131447, uint32_t(4)); }); });
double h4_60306 = ({ double t131450 = Jmod(num(({ const Value t131448 = d_60304; invoke(t131448, NM(1267), SITE(89767), nullptr, uint32_t(0)); })), 12.0); (t131450 + (num(({ const Value t131449 = d_60304; invoke(t131449, NM(1268), SITE(89768), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60307 = ({ const Value t131451 = d_60304; invoke(t131451, NM(1268), SITE(89769), nullptr, uint32_t(0)); });
{ double n3_60313 = 0.0;
for (; (n3_60313 < 12.0); (n3_60313 = (n3_60313 + 1.0))) {
(void)({ const Value t131453 = p_60303; ({ const Value t131454[] = {listed({listed({Value((std::sin((({ double t131455 = n3_60313; (t131455 * G.TAU28_1485); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131456 = n3_60313; (t131456 * G.TAU28_1485); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131457 = n3_60313; (t131457 * G.TAU28_1485); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131458 = n3_60313; (t131458 * G.TAU28_1485); }) / 12.0)) * 0.13))})}), G.INK3_1489, Value(0.008)}; invoke(t131453, NM(183), SITE(89770), t131454, uint32_t(3)); }); });
} }
(void)f9561((h4_60306 / 12.0), 0.07, 0.014, undefined, p_60303);
(void)f9561((num(m3_60307) / 60.0), 0.105, 0.01, undefined, p_60303);
(void)({ double t131459 = (num(get(s2_60305, NM(1790), SITE(89771))) / 60.0); f9561(t131459, 0.11, 0.005, G.RED6_1500, p_60303); });
return undefined;
}
// torquecase 51824
Value w9575(const Call& c) { (void)c;     Value p_60357 = c[0]; Value t131606 = c[1]; if (t131606.undef()) t131606 = Value(object()); Value s2_60358 = t131606; 
(void)({ const Value t131607 = p_60357; ({ const Value t131608[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3909), Value(1.0), Value(0.012)}; invoke(t131607, NM(126), SITE(89861), t131608, uint32_t(7)); }); });
if (truthy(get(s2_60358, NM(371), SITE(89862)))) {
{
(void)({ const Value t131609 = p_60357; ({ const Value t131610[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131609, NM(126), SITE(89863), t131610, uint32_t(5)); }); });
(void)({ const Value t131611 = p_60357; ({ const Value t131612[] = {Value(0.0), Value(0.055), Value(function(w9576, "", 1, {}, 2)), Value(1.2)}; invoke(t131611, NM(431), SITE(89864), t131612, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60358, NM(431), SITE(89865)), Value(0.0))) {
(void)({ const Value t131613 = p_60357; ({ const Value t131614[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3758), Value(0.022)}; invoke(t131613, NM(183), SITE(89866), t131614, uint32_t(3)); }); });
}
return undefined;
}
// function 52043
Value w9606(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60400 = c.fn->held_()[0];  Value p4_60412 = c[0]; 
double y_60413 = (-num(get(G16_60400, NM(126), SITE(89919))));
(void)({ const Value t131724 = p4_60412; ({ const Value t131725[] = {glue({TX(7142), Value((y_60413 + 0.93)), TX(7143), Value((y_60413 + 0.985)), TX(7144), Value((y_60413 + 1.03)), TX(7145), Value((y_60413 + 1.032)), TX(7146), Value((y_60413 + 1.012)), TX(7147), Value((y_60413 + 1.0)), TX(7148), Value((y_60413 + 0.94)), TX(7149), Value((y_60413 + 0.83)), TX(7150), Value((y_60413 + 0.9)), TX(3696)}), TX(7151), G.INK4_1558, Value(0.01)}; invoke(t131724, NM(217), SITE(89920), t131725, uint32_t(4)); }); });
(void)({ const Value t131726 = p4_60412; ({ const Value t131727[] = {glue({TX(7152), Value((y_60413 + 1.012)), TX(7153), Value((y_60413 + 1.022)), TX(7154), Value((y_60413 + 1.021)), TX(7146), Value((y_60413 + 1.001)), TX(7155), Value((y_60413 + 0.994)), TX(7156), Value((y_60413 + 0.97))}), Value(0.0), TX(7157), Value(0.009)}; invoke(t131726, NM(217), SITE(89921), t131727, uint32_t(4)); }); });
for (Walk t131728(listed({Value(1.96), Value(2.04), Value(2.12)})); t131728.next();) { Value x_60414 = t131728.now();
(void)({ const Value t131729 = p4_60412; ({ const Value t131730[] = {listed({listed({x_60414, Value((y_60413 + 0.975))}), listed({add(x_60414, Value(0.05)), Value((y_60413 + 0.97))})}), TX(5530), Value(0.012)}; invoke(t131729, NM(183), SITE(89922), t131730, uint32_t(3)); }); });
}
return undefined;
}
// fir 54681
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61157 = c[0]; 
Value l_61158 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61159 = (4.0 + double(i32((num(({ const Value t133231[] = {s2_61157, Value(1.0)}; call(G.hash_224, undefined, t133231, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61160 = (0.15 + (0.07 * num(({ const Value t133232[] = {s2_61157, Value(2.0)}; call(G.hash_224, undefined, t133232, uint32_t(2)); }))));
{ double i_61161 = 0.0;
for (; (i_61161 < n3_61159); (i_61161 = (i_61161 + 1.0))) {
{
double y_61162 = (0.08 + ((0.92 * i_61161) / n3_61159)); double q2_61163 = ({ double t133235 = (w_61160 * (1.0 - (i_61161 / n3_61159))); (t133235 * (0.9 + (0.25 * num(({ const Value t133234[] = {s2_61157, Value(i_61161), Value(3.0)}; call(G.hash_224, undefined, t133234, uint32_t(3)); }))))); });
(void)({ const Value t133236 = l_61158; ({ const Value t133237[] = {listed({Value((-q2_61163)), Value(y_61162)}), listed({Value(((-q2_61163) * 0.52)), Value((y_61162 + (0.55 / n3_61159)))})}; invoke(t133236, NM(2), SITE(90949), t133237, uint32_t(2)); }); });
}
} }
(void)({ const Value t133238 = l_61158; ({ const Value t133239[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133238, NM(2), SITE(90950), t133239, uint32_t(1)); }); });
{ double i_61164 = (n3_61159 - 1.0);
for (; (i_61164 >= 0.0); (i_61164 = (i_61164 - 1.0))) {
{
double y_61165 = (0.08 + ((0.92 * i_61164) / n3_61159)); double q2_61166 = ({ double t133242 = (w_61160 * (1.0 - (i_61164 / n3_61159))); (t133242 * (0.9 + (0.25 * num(({ const Value t133241[] = {s2_61157, Value(i_61164), Value(4.0)}; call(G.hash_224, undefined, t133241, uint32_t(3)); }))))); });
(void)({ const Value t133243 = l_61158; ({ const Value t133244[] = {listed({Value((q2_61166 * 0.52)), Value((y_61165 + (0.55 / n3_61159)))}), listed({Value(q2_61166), Value(y_61165)})}; invoke(t133243, NM(2), SITE(90951), t133244, uint32_t(2)); }); });
}
} }
(void)({ const Value t133245 = l_61158; ({ const Value t133246[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133245, NM(2), SITE(90952), t133246, uint32_t(2)); }); });
(void)({ const Value t133247 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61158, NM(209), t133247, SITE(90953)); t133247; });
return l_61158;
}
// poly 54917
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61322 = c[0]; Value l_61323 = c[1]; Value X_61324 = c[2]; Value Y_61325 = c[3]; Value m3_61326 = c[4]; Value t133517 = c[5]; if (t133517.undef()) t133517 = Value(1.0); Value wide4_61327 = t133517; 
if (truthy(({ const bool t133520 = (equal(get(c2_61322, NM(312), SITE(91076)), Value(true)) && less(m3_61326, Value(2.0), 1)); !t133520 ? Value(t133520) : ({ const Value t133519 = ({ const Value t133518 = G.BEND_1738; truthy(t133518) ? t133518 : Value(!truthy(get(l_61323, NM(857), SITE(91077)))); }); truthy(t133519) ? t133519 : Value(less(m3_61326, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_61323, NM(208), SITE(91078)))) {
for (Walk t133521(get(l_61323, NM(208), SITE(91079))); t133521.next();) { Value q2_61328 = t133521.now();
(void)({ const Value t133522 = c2_61322; ({ const Value t133523[] = {q2_61328, X_61324, Y_61325, m3_61326, wide4_61327, G.BEND_1738}; invoke(t133522, NM(1342), SITE(91080), t133523, uint32_t(6)); }); });
}
} else {
(void)({ const Value t133524 = c2_61322; ({ const Value t133525[] = {l_61323, X_61324, Y_61325, m3_61326, wide4_61327, G.BEND_1738}; invoke(t133524, NM(1342), SITE(91081), t133525, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1738)) {
{
Value l1_61329 = ({ const Value t133526 = get(l_61323, NM(208), SITE(91082)); truthy(t133526) ? t133526 : listed({l_61323}); });
for (Walk t133527(l1_61329); t133527.next();) { Value l2_61330 = t133527.now();
{
(void)({ const Value t133528 = c2_61322; ({ const Value t133529[] = {add(X_61324, Value((({ double t133532 = (num(element(element(l2_61330, 0.0), 0.0)) * num(wide4_61327)); (t133532 + ({ double t133531 = ({ Value t133530 = G.BEND_1738; (num(t133530) * num(element(element(l2_61330, 0.0), 1.0))); }); (t133531 * num(element(element(l2_61330, 0.0), 1.0))); })); }) * num(m3_61326)))), Value((num(Y_61325) - (num(element(element(l2_61330, 0.0), 1.0)) * num(m3_61326))))}; invoke(t133528, NM(166), SITE(91083), t133529, uint32_t(2)); }); });
{ double i_61331 = 1.0;
for (; ({ double t133534 = i_61331; less(Value(t133534), lengthOf(l2_61330, SITE(91084)), 0); }); (i_61331 = (i_61331 + 1.0))) {
{
Value y_61332 = element(element(l2_61330, i_61331), 1.0);
(void)({ const Value t133535 = c2_61322; ({ const Value t133536[] = {add(X_61324, Value((({ double t133537 = (num(element(element(l2_61330, i_61331), 0.0)) * num(wide4_61327)); (t133537 + ((num(G.BEND_1738) * num(y_61332)) * num(y_61332))); }) * num(m3_61326)))), Value((num(Y_61325) - (num(y_61332) * num(m3_61326))))}; invoke(t133535, NM(165), SITE(91085), t133536, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_61323, NM(208), SITE(91086)))) {
{
for (Walk t133538(get(l_61323, NM(208), SITE(91087))); t133538.next();) { Value q2_61333 = t133538.now();
(void)({ const Value t133539[] = {c2_61322, q2_61333, X_61324, Y_61325, m3_61326, wide4_61327}; call(G.poly_1739, undefined, t133539, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t133540 = get(l_61323, NM(857), SITE(91088)); !truthy(t133540) ? t133540 : Value(less(m3_61326, Value(26.0), 1)); }))) {
{
(void)({ const Value t133541 = c2_61322; ({ const Value t133542[] = {add(X_61324, Value(((num(element(element(l_61323, 0.0), 0.0)) * num(m3_61326)) * num(wide4_61327)))), Value((num(Y_61325) - (num(element(element(l_61323, 0.0), 1.0)) * num(m3_61326))))}; invoke(t133541, NM(166), SITE(91089), t133542, uint32_t(2)); }); });
{ double i_61334 = 1.0;
for (; ({ double t133544 = i_61334; (t133544 < (num(lengthOf(l_61323, SITE(91090))) - 1.0)); }); (i_61334 = (i_61334 + 1.0))) {
{
Value a2_61335 = element(l_61323, i_61334); Value b_61336 = element(l_61323, (i_61334 + 1.0));
(void)({ const Value t133545 = c2_61322; ({ const Value t133546[] = {add(X_61324, Value(((num(element(a2_61335, 0.0)) * num(m3_61326)) * num(wide4_61327)))), Value((num(Y_61325) - (num(element(a2_61335, 1.0)) * num(m3_61326)))), add(X_61324, Value((((num(({ Value t133547 = element(a2_61335, 0.0); add(t133547, element(b_61336, 0.0)); })) / 2.0) * num(m3_61326)) * num(wide4_61327)))), Value((num(Y_61325) - ((num(({ Value t133548 = element(a2_61335, 1.0); add(t133548, element(b_61336, 1.0)); })) / 2.0) * num(m3_61326))))}; invoke(t133545, NM(212), SITE(91091), t133546, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t133549 = c2_61322; ({ const Value t133550[] = {add(X_61324, Value(((num(element(element(l_61323, 0.0), 0.0)) * num(m3_61326)) * num(wide4_61327)))), Value((num(Y_61325) - (num(element(element(l_61323, 0.0), 1.0)) * num(m3_61326))))}; invoke(t133549, NM(166), SITE(91092), t133550, uint32_t(2)); }); });
{ double i_61337 = 1.0;
for (; ({ double t133552 = i_61337; less(Value(t133552), lengthOf(l_61323, SITE(91093)), 0); }); (i_61337 = (i_61337 + 1.0))) {
(void)({ const Value t133553 = c2_61322; ({ const Value t133554[] = {add(X_61324, Value(((num(element(element(l_61323, i_61337), 0.0)) * num(m3_61326)) * num(wide4_61327)))), Value((num(Y_61325) - (num(element(element(l_61323, i_61337), 1.0)) * num(m3_61326))))}; invoke(t133553, NM(165), SITE(91094), t133554, uint32_t(2)); }); });
} }
return undefined;
}
// penstock 59776
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K_61728 = c[0]; Value i_61729 = c[1]; Value T4_61730 = c[2]; 
Value g_61731 = ({ const Value t134582 = K_61728; ({ const Value t134583[] = {Value(0.45), get(T4_61730, NM(235), SITE(91680))}; invoke(t134582, NM(30), SITE(91681), t134583, uint32_t(2)); }); }); Value P14_61732 = f126(K_61728, T4_61730, made(SHAPE(1274), {g_61731, Value((less(({ const Value t134584 = T4_61730; ({ const Value t134585[] = {Value(1.0)}; invoke(t134584, NM(126), SITE(91682), t134585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_61733 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_61734 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_61735 = ({ const Value t134588 = get(({ Value t134586 = get(K_61728, NM(372), SITE(91683)); element(t134586, get(K_61728, NM(373), SITE(91684))); }), NM(2879), SITE(91685)); truthy(t134588) ? t134588 : get(({ Value t134587 = get(K_61728, NM(372), SITE(91686)); element(t134587, get(K_61728, NM(375), SITE(91687))); }), NM(2879), SITE(91688)); });
(void)({ const Value t134589 = ups_61733; ({ const Value t134590[] = {Value(function(w9843, "", 2, {hill2_61734, i_61729, ups_61733}, 2))}; invoke(t134589, NM(21), SITE(91689), t134590, uint32_t(1)); }); });
(void)({ const Value t134591 = P14_61732; ({ const Value t134592[] = {hill2_61734, ({ const Value t134593[] = {K_61728, get(i_61729, NM(108), SITE(91690)), (truthy(R3_61735) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__551, undefined, t134593, uint32_t(4)); })}; invoke(t134591, NM(245), SITE(91691), t134592, uint32_t(2)); }); });
(void)({ const Value t134594 = P14_61732; ({ const Value t134595[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t134594, NM(250), SITE(91692), t134595, uint32_t(2)); }); });
(void)({ const Value t134596 = P14_61732; ({ const Value t134597[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t134596, NM(250), SITE(91693), t134597, uint32_t(2)); }); });
if (!truthy(R3_61735)) {
{ double e_61741 = 0.0;
for (; (e_61741 < 26.0); (e_61741 = (e_61741 + 1.0))) {
{
Value u_61742 = ({ const Value t134599[] = {get(i_61729, NM(106), SITE(91694)), Value((80.0 + e_61741))}; call(G.hash_224, undefined, t134599, uint32_t(2)); }); double a2_61743 = (40.0 + (620.0 * num(u_61742))); double b_61744 = (((((a2_61743 < 236.0) ? ((a2_61743 - 10.0) * 0.6) : ((a2_61743 > 450.0) ? (150.0 - ((a2_61743 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t134600[] = {get(i_61729, NM(106), SITE(91695)), Value((110.0 + e_61741))}; call(G.hash_224, undefined, t134600, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_61743 > (130.0 - (b_61744 * 0.2))) || (b_61744 < ((a2_61743 * 0.55) - 14.0)))) {
(void)({ const Value t134601 = P14_61732; ({ const Value t134602[] = {Value(a2_61743), Value(b_61744), Value((15.0 + (7.0 * num(({ const Value t134603[] = {get(i_61729, NM(106), SITE(91696)), Value((140.0 + e_61741))}; call(G.hash_224, undefined, t134603, uint32_t(2)); }))))), TX(105), Value(e_61741)}; invoke(t134601, NM(261), SITE(91697), t134602, uint32_t(5)); }); });
}
}
} }
}
for (Walk t134604(listed({Value(0.0), Value(7.0)})); t134604.next();) { Value d_61745 = t134604.now();
{
(void)({ const Value t134605 = P14_61732; ({ const Value t134606[] = {listed({listed({listed({d_61745, Value(8.0)}), listed({add(Value(34.0), d_61745), Value(44.0)}), listed({add(Value(60.0), d_61745), Value(92.0)}), listed({add(Value(106.0), d_61745), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_61732, NM(235), SITE(91698))))))}; invoke(t134605, NM(246), SITE(91699), t134606, uint32_t(3)); }); });
(void)({ const Value t134607 = P14_61732; ({ const Value t134608[] = {listed({listed({listed({Value((num(d_61745) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_61745), Value(44.0)}), listed({add(Value(59.0), d_61745), Value(92.0)}), listed({add(Value(105.0), d_61745), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t134607, NM(246), SITE(91700), t134608, uint32_t(3)); }); });
}
}
for (Walk t134609(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t134609.next();) { const Value t134610 = listOf(t134609.now()); Value a2_61746 = element(t134610, 0.0); Value b_61747 = element(t134610, 1.0);
(void)({ const Value t134611 = P14_61732; ({ const Value t134612[] = {Value((num(a2_61746) - 3.0)), Value((num(b_61747) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134611, NM(82), SITE(91701), t134612, uint32_t(5)); }); });
}
(void)({ const Value t134613 = P14_61732; ({ const Value t134614[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134613, NM(82), SITE(91702), t134614, uint32_t(5)); }); });
(void)({ const Value t134615 = P14_61732; ({ const Value t134616[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t134615, NM(151), SITE(91703), t134616, uint32_t(8)); }); });
(void)({ const Value t134617 = P14_61732; ({ const Value t134618[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_61729, NM(106), SITE(91704)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t134617, NM(254), SITE(91705), t134618, uint32_t(10)); }); });
(void)({ const Value t134619 = P14_61732; ({ const Value t134620[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t134619, NM(82), SITE(91706), t134620, uint32_t(5)); }); });
(void)({ const Value t134621 = P14_61732; ({ const Value t134622[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_61732, NM(239), SITE(91707)), Value(1.0)}; invoke(t134621, NM(246), SITE(91708), t134622, uint32_t(3)); }); });
return undefined;
}
// at3 60114
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61938 = c[0]; Value X_61939 = c[1]; Value z_61940 = c[2]; Value t135192 = c[3]; if (t135192.undef()) t135192 = Value(0.0); Value seed2_61941 = t135192; 
return f126(K_61938, made(SHAPE(33), {({ const Value t135193 = K_61938; ({ const Value t135194[] = {X_61939, z_61940}; invoke(t135193, NM(296), SITE(92079), t135194, uint32_t(2)); }); }), add(({ const Value t135195 = K_61938; ({ const Value t135196[] = {({ const Value t135197 = get(K_61938, NM(78), SITE(92080)); ({ const Value t135198[] = {X_61939, z_61940}; invoke(t135197, NM(53), SITE(92081), t135198, uint32_t(2)); }); }), z_61940}; invoke(t135195, NM(297), SITE(92082), t135196, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135199 = get(K_61938, NM(181), SITE(92083)); (num(t135199) / num(add(z_61940, get(K_61938, NM(285), SITE(92084))))); })), ({ const Value t135200[] = {K_61938, z_61940}; call(G.matAt2_1783, undefined, t135200, uint32_t(2)); }), ({ const Value t135201 = K_61938; ({ const Value t135202[] = {({ const Value t135203 = K_61938; ({ const Value t135204[] = {get(K_61938, NM(48), SITE(92085)), get(get(K_61938, NM(171), SITE(92086)), NM(274), SITE(92087)), ({ const Value t135205 = K_61938; ({ const Value t135206[] = {z_61940}; invoke(t135205, NM(292), SITE(92088), t135206, uint32_t(1)); }); })}; invoke(t135203, NM(234), SITE(92089), t135204, uint32_t(3)); }); }), Value(0.55)}; invoke(t135201, NM(233), SITE(92090), t135202, uint32_t(2)); }); }), Value(function(w9870, "r", 1, {seed2_61941}, 2))}), undefined);
}
// regions3 60479
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value village_62157 = c[0]; 
return made(SHAPE(1588), {({ Obj* t135806 = object(15); copyInto(t135806, village_62157); t135806->put(NM(64), TX(7240)); t135806->put(NM(446), TX(7241)); t135806->put(NM(1509), Value(true)); t135806->put(NM(537), G.shape5_1787); t135806->put(NM(655), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t135806->put(NM(86), Value(0.0)); t135806->put(NM(219), Value(0.3)); t135806->put(NM(1409), Value(0.0)); t135806->put(NM(1356), Value(0.02)); t135806->put(NM(423), Value(60.0)); t135806->put(NM(441), Value(6.0)); t135806->put(NM(457), listed({Value(1000.0), Value(1400.0)})); t135806->put(NM(455), listed({listed({TX(7238), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7239), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7242), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7243), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7244), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7238), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7239), Value(94.0), Value(94.5), Value(1.0)})})); t135806->put(NM(1133), listed({listed({TX(7245), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7246), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7247), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7248), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1808}), listed({TX(7249), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7250), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7251), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1808}), listed({TX(7252), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6506), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807}), listed({TX(3634), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(6511), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7253), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2129), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7254), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1807}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1807})})); Value{t135806}; })});
}
// function 60858
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     const Value t136215 = listOf(c[0]); Value k_62398 = element(t136215, 0.0); Value f3_62399 = element(t136215, 1.0); 
return listed({k_62398, (truthy(({ const Value t136217 = G.FLOAT_1834; ({ const Value t136218[] = {k_62398}; invoke(t136217, NM(277), SITE(92723), t136218, uint32_t(1)); }); })) ? f3_62399 : ({ const Value t136216[] = {f3_62399}; call(G.ashore_1835, undefined, t136216, uint32_t(1)); }))});
}
// disc 61553
Value f10046(double a2_62711, Value P14_62708) { 
(void)({ const Value t136821 = P14_62708; ({ const Value t136822[] = {Value((a2_62711 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136821, NM(82), SITE(93115), t136822, uint32_t(5)); }); });
(void)({ const Value t136823 = P14_62708; ({ const Value t136824[] = {listed({listed({listed({Value(a2_62711), Value(0.2)}), listed({Value((a2_62711 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136823, NM(246), SITE(93116), t136824, uint32_t(3)); }); });
return undefined;
}
// warm7 61612
Value w10051(const Call& c) { (void)c;     Value e_62741 = c[0]; 
return Value(less(get(e_62741, NM(332), SITE(93175)), Value(0.25), 0));
}
// pinyon 62239
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63011 = c[0]; 
double lean5_63012 = ((num(({ const Value t137395[] = {s2_63011, Value(1.0)}; call(G.hash_224, undefined, t137395, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63013 = listed({({ const Value t137396[] = {Value(0.0), Value(0.0), Value(lean5_63012), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1897, undefined, t137396, uint32_t(6)); })}); double n3_63014 = 11.0;
{ double i_63016 = 0.0;
for (; (i_63016 < n3_63014); (i_63016 = (i_63016 + 1.0))) {
{
Value a2_63017 = add(Value((i_63016 * 2.4)), s2_63011); double q2_63018 = std::sqrt(((i_63016 + 0.4) / n3_63014)); double x_63019 = (lean5_63012 + ((std::cos(num(a2_63017)) * 0.34) * q2_63018)); double y_63020 = (0.56 + ((std::sin(num(a2_63017)) * 0.33) * q2_63018));
(void)({ const Value t137398 = m3_63013; ({ const Value t137399[] = {({ const Value t137400[] = {Value(({ double t137401 = (num(s2_63011) * 5.0); (t137401 + i_63016); })), Value(x_63019), Value(y_63020), Value((0.15 + (0.07 * num(({ const Value t137402[] = {s2_63011, Value(i_63016), Value(3.0)}; call(G.hash_224, undefined, t137402, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1904, undefined, t137400, uint32_t(5)); })}; invoke(t137398, NM(2), SITE(93422), t137399, uint32_t(1)); }); });
}
} }
(void)({ const Value t137403 = m3_63013; ({ const Value t137404[] = {({ const Value t137405[] = {s2_63011, Value(lean5_63012), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1904, undefined, t137405, uint32_t(5)); })}; invoke(t137403, NM(2), SITE(93423), t137404, uint32_t(1)); }); });
Value g_63015 = ({ const Value t137406[] = {m3_63013}; call(G.many_1895, undefined, t137406, uint32_t(1)); });
(void)({ const Value t137408 = listed({({ const Value t137407[] = {Value(0.0), Value(0.0), Value((lean5_63012 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1897, undefined, t137407, uint32_t(6)); })}); set(g_63015, NM(621), t137408, SITE(93424)); t137408; });
return g_63015;
}
// giant 63084
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_63292 = c[0]; Value i_63293 = c[1]; Value T4_63294 = c[2]; 
const Value t138402 = T4_63294; needObject(t138402); Value r_63295 = get(t138402, NM(126), SITE(94010)); Value P14_63296 = ({ const Value t138403[] = {K_63292, get(T4_63294, NM(83), SITE(94011)), add(get(T4_63294, NM(8), SITE(94012)), Value(1.0)), Value((num(get(T4_63294, NM(235), SITE(94013))) * 1.02)), get(T4_63294, NM(48), SITE(94014))}; call(G.pen4_1889, undefined, t138403, uint32_t(5)); }); Value mat5_63297 = ({ const Value t138404[] = {K_63292}; call(G.near5_1887, undefined, t138404, uint32_t(1)); }); const Value t138405 = K_63292; needObject(t138405); Value c2_63298 = get(t138405, NM(128), SITE(94015)); Value sh3_63299 = ({ const Value t138406[] = {({ Value t138408 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t138408, double(i32((num(({ const Value t138407[] = {Value(1.0)}; call(r_63295, undefined, t138407, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_63297, undefined, t138406, uint32_t(1)); }); Value jean_63300 = ({ const Value t138409[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_63297, undefined, t138409, uint32_t(1)); }); Value skin3_63301 = ({ const Value t138410[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_63297, undefined, t138410, uint32_t(1)); }); Value tan_63302 = ({ const Value t138411[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_63297, undefined, t138411, uint32_t(1)); });
(void)({ const double t138412 = 1.0; set(c2_63298, NM(162), Value(t138412), SITE(94016)); t138412; });
(void)({ const Value t138413 = P14_63296; ({ const Value t138414[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t138415[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_63297, undefined, t138415, uint32_t(1)); })}; invoke(t138413, NM(82), SITE(94017), t138414, uint32_t(5)); }); });
(void)({ const Value t138416 = P14_63296; ({ const Value t138417[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_63300}; invoke(t138416, NM(245), SITE(94018), t138417, uint32_t(2)); }); });
(void)({ const Value t138418 = P14_63296; ({ const Value t138419[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_63299}; invoke(t138418, NM(245), SITE(94019), t138419, uint32_t(2)); }); });
(void)({ const Value t138420 = P14_63296; ({ const Value t138421[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t138422[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_63297, undefined, t138422, uint32_t(1)); })}; invoke(t138420, NM(82), SITE(94020), t138421, uint32_t(5)); }); });
(void)({ const Value t138423 = P14_63296; ({ const Value t138424[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_63299, Value(Jmax(2.0, (0.62 * num(get(T4_63294, NM(235), SITE(94021))))))}; invoke(t138423, NM(246), SITE(94022), t138424, uint32_t(3)); }); });
(void)({ const Value t138425 = P14_63296; ({ const Value t138426[] = {Value(0.0), Value(7.5), Value(0.68), skin3_63301, Value(true)}; invoke(t138425, NM(231), SITE(94023), t138426, uint32_t(5)); }); });
(void)({ const Value t138427 = P14_63296; ({ const Value t138428[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_63302}; invoke(t138427, NM(245), SITE(94024), t138428, uint32_t(2)); }); });
if (less(({ const Value t138429[] = {Value(2.0)}; call(r_63295, undefined, t138429, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t138430 = P14_63296; ({ const Value t138431[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t138432[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_63297, undefined, t138432, uint32_t(1)); }), Value(true)}; invoke(t138430, NM(231), SITE(94025), t138431, uint32_t(5)); }); });
(void)({ const Value t138433 = P14_63296; ({ const Value t138434[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t138435[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_63297, undefined, t138435, uint32_t(1)); }), Value(true)}; invoke(t138433, NM(231), SITE(94026), t138434, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138436 = P14_63296; ({ const Value t138437[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t138438[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_63297, undefined, t138438, uint32_t(1)); })}; invoke(t138436, NM(245), SITE(94027), t138437, uint32_t(2)); }); });
(void)({ const Value t138439 = P14_63296; ({ const Value t138440[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t138441[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_63297, undefined, t138441, uint32_t(1)); })}; invoke(t138439, NM(245), SITE(94028), t138440, uint32_t(2)); }); });
}
}
if (less(get(T4_63294, NM(235), SITE(94029)), Value(4.0), 1)) {
{
(void)({ const Value t138442 = P14_63296; ({ const Value t138443[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t138444 = K_63292; ({ const Value t138445[] = {G.BLACK8_1884, Value(0.7)}; invoke(t138444, NM(233), SITE(94030), t138445, uint32_t(2)); }); }), Value(1.0)}; invoke(t138442, NM(246), SITE(94031), t138443, uint32_t(3)); }); });
}
}
(void)({ const Value t138446 = P14_63296; ({ const Value t138447[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t138448[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_63297, undefined, t138448, uint32_t(1)); })}; invoke(t138446, NM(82), SITE(94032), t138447, uint32_t(5)); }); });
(void)({ const Value t138449 = P14_63296; ({ const Value t138450[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t138451[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_63297, undefined, t138451, uint32_t(1)); })}; invoke(t138449, NM(245), SITE(94033), t138450, uint32_t(2)); }); });
(void)({ const Value t138452 = P14_63296; ({ const Value t138453[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t138454 = K_63292; ({ const Value t138455[] = {({ const Value t138456 = K_63292; ({ const Value t138457[] = {({ const Value t138458 = get(K_63292, NM(171), SITE(94034)); ({ const Value t138459[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t138458, NM(267), SITE(94035), t138459, uint32_t(1)); }); }), G.WARM9_1883, Value((0.8 * num(get(get(K_63292, NM(171), SITE(94036)), NM(203), SITE(94037)))))}; invoke(t138456, NM(234), SITE(94038), t138457, uint32_t(3)); }); })}; invoke(t138454, NM(233), SITE(94039), t138455, uint32_t(1)); }); })}; invoke(t138452, NM(82), SITE(94040), t138453, uint32_t(5)); }); });
(void)({ const Value t138460 = P14_63296; ({ const Value t138461[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t138462[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_63297, undefined, t138462, uint32_t(1)); })}; invoke(t138460, NM(82), SITE(94041), t138461, uint32_t(5)); }); });
(void)({ const Value t138463 = P14_63296; ({ const Value t138464[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t138465[] = {K_63292, Value(0.1)}; call(G.pane2_1888, undefined, t138465, uint32_t(2)); })}; invoke(t138463, NM(82), SITE(94042), t138464, uint32_t(5)); }); });
(void)({ const Value t138466[] = {K_63292, P14_63296, (less(({ const Value t138467[] = {Value(2.0)}; call(r_63295, undefined, t138467, uint32_t(1)); }), Value(0.5), 0) ? TX(7423) : TX(7424)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1886, NM(896), SITE(94043)), ({ const Value t138468[] = {K_63292, get(i_63293, NM(106), SITE(94044))}; call(G.flick_1893, undefined, t138468, uint32_t(2)); })}; call(G.neonText_1892, undefined, t138466, uint32_t(8)); });
(void)({ const Value t138469[] = {K_63292, Value((1.0 - num(({ const Value t138470[] = {K_63292, ({ const Value t138471[] = {Value(63.0)}; call(r_63295, undefined, t138471, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1921, undefined, t138470, uint32_t(4)); })))), Value(function(w10163, "", 0, {K_63292, i_63293}, 2))}; call(G.shown_1922, undefined, t138469, uint32_t(3)); });
return undefined;
}
// species 64831
Value w10332(const Call& c) { (void)c;     Value r_64065 = c[0]; 
return (less(r_64065, Value(0.4), 0) ? listed({TX(7717), Value(2.2), Value(5.0)}) : (less(r_64065, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64065, Value(0.8), 0) ? listed({TX(7718), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// species 65184
Value w10344(const Call& c) { (void)c;     Value r_64079 = c[0]; 
return (less(r_64079, Value(0.62), 0) ? listed({TX(7718), Value(9.0), Value(18.0)}) : (less(r_64079, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// rockdome 65890
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_64361 = c[0]; Value i_64362 = c[1]; Value T4_64363 = c[2]; 
Value P14_64364 = ({ const Value t140726[] = {K_64361, T4_64363, made(SHAPE(1274), {({ const Value t140727 = K_64361; ({ const Value t140728[] = {Value(0.62), get(T4_64363, NM(235), SITE(95464))}; invoke(t140727, NM(30), SITE(95465), t140728, uint32_t(2)); }); }), Value((less(({ const Value t140729 = T4_64363; ({ const Value t140730[] = {Value(1.0)}; invoke(t140729, NM(126), SITE(95466), t140730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140726, uint32_t(3)); }); Value s2_64365 = get(i_64362, NM(106), SITE(95467)); Value l_64366 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64368 = 0.0;
for (; (e_64368 <= 18.0); (e_64368 = (e_64368 + 1.0))) {
{
double u_64369 = (e_64368 / 18.0);
(void)({ const Value t140732 = l_64366; ({ const Value t140733[] = {listed({Value(((-74.0) + (150.0 * u_64369))), Value(({ double t140736 = ((52.0 * Jpow(std::sin((M_PI * ((u_64369 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140734[] = {s2_64365, Value(double(i32(e_64368) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t140734, uint32_t(2)); }))))); (t140736 + (2.0 * num(({ const Value t140735[] = {s2_64365, Value(e_64368), Value(3.0)}; call(G.hash_224, undefined, t140735, uint32_t(3)); })))); }))})}; invoke(t140732, NM(2), SITE(95468), t140733, uint32_t(1)); }); });
}
} }
(void)({ const Value t140737 = l_64366; ({ const Value t140738[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140737, NM(2), SITE(95469), t140738, uint32_t(2)); }); });
(void)({ const Value t140739 = P14_64364; ({ const Value t140740[] = {l_64366, ({ const Value t140741 = K_64361; ({ const Value t140742[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140741, NM(281), SITE(95470), t140742, uint32_t(2)); }); })}; invoke(t140739, NM(245), SITE(95471), t140740, uint32_t(2)); }); });
(void)({ const Value t140743[] = {K_64361, P14_64364, l_64366, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2052, undefined, t140743, uint32_t(5)); });
Value c2_64367 = Value(array());
{ double e_64370 = 0.0;
for (; (e_64370 < 7.0); (e_64370 = (e_64370 + 1.0))) {
{
double a2_64371 = ({ double t140746 = ((-56.0) + (e_64370 * 18.0)); (t140746 + (8.0 * num(({ const Value t140745[] = {s2_64365, Value(e_64370), Value(5.0)}; call(G.hash_224, undefined, t140745, uint32_t(3)); })))); }); double top2_64372 = (44.0 * std::cos((a2_64371 / 60.0)));
(void)({ const Value t140747 = c2_64367; ({ const Value t140748[] = {listed({listed({Value(a2_64371), Value(top2_64372)}), listed({Value((a2_64371 + (3.0 * (num(({ const Value t140749[] = {s2_64365, Value(e_64370), Value(6.0)}; call(G.hash_224, undefined, t140749, uint32_t(3)); })) - 0.5)))), Value((top2_64372 * 0.55))}), listed({Value((a2_64371 + (6.0 * (num(({ const Value t140750[] = {s2_64365, Value(e_64370), Value(7.0)}; call(G.hash_224, undefined, t140750, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140747, NM(2), SITE(95472), t140748, uint32_t(1)); }); });
}
} }
(void)({ const Value t140751 = P14_64364; ({ const Value t140752[] = {c2_64367, ({ const Value t140753 = K_64361; ({ const Value t140754[] = {get(get(K_64361, NM(171), SITE(95473)), NM(78), SITE(95474)), Value(0.36)}; invoke(t140753, NM(233), SITE(95475), t140754, uint32_t(2)); }); }), Value(1.0)}; invoke(t140751, NM(246), SITE(95476), t140752, uint32_t(3)); }); });
(void)({ const Value t140755 = P14_64364; ({ const Value t140756[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140757 = K_64361; ({ const Value t140758[] = {get(get(K_64361, NM(171), SITE(95477)), NM(78), SITE(95478)), Value(0.22)}; invoke(t140757, NM(233), SITE(95479), t140758, uint32_t(2)); }); }), Value(0.9)}; invoke(t140755, NM(246), SITE(95480), t140756, uint32_t(3)); }); });
{ double e_64373 = 0.0;
for (; (e_64373 < 9.0); (e_64373 = (e_64373 + 1.0))) {
(void)({ const Value t140760[] = {K_64361, P14_64364, Value(({ double t140762 = ((-78.0) + (e_64373 * 19.0)); (t140762 + (6.0 * num(({ const Value t140761[] = {s2_64365, Value(e_64373), Value(9.0)}; call(G.hash_224, undefined, t140761, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140763[] = {s2_64365, Value(e_64373), Value(10.0)}; call(G.hash_224, undefined, t140763, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140764[] = {s2_64365, Value(e_64373), Value(11.0)}; call(G.hash_224, undefined, t140764, uint32_t(3)); }))))), add(s2_64365, Value((e_64373 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2050, undefined, t140760, uint32_t(8)); });
} }
if (truthy(({ const Value t140766 = ({ const Value t140765[] = {K_64361}; call(G.day6_2040, undefined, t140765, uint32_t(1)); }); !truthy(t140766) ? t140766 : Value(less(get(P14_64364, NM(235), SITE(95481)), Value(0.55), 1)); }))) {
{ double e_64374 = 0.0;
for (; (e_64374 < 2.0); (e_64374 = (e_64374 + 1.0))) {
{
double b_64375 = ({ double t140769 = (14.0 + (e_64374 * 13.0)); (t140769 + (3.0 * std::sin(({ double t140768 = (num(get(K_64361, NM(123), SITE(95482))) * 0.05); (t140768 + e_64374); })))); }); double a2_64376 = ((-20.0) + (e_64374 * 2.0));
(void)({ const Value t140770 = P14_64364; ({ const Value t140771[] = {listed({listed({listed({Value(a2_64376), Value(b_64375)}), listed({Value((a2_64376 + 0.3)), Value((b_64375 + 1.5))})})}), (truthy(e_64374) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140770, NM(246), SITE(95483), t140771, uint32_t(3)); }); });
(void)({ const Value t140772 = P14_64364; ({ const Value t140773[] = {listed({listed({listed({Value(a2_64376), Value((b_64375 + 1.4))}), listed({Value((a2_64376 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140772, NM(246), SITE(95484), t140773, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// tradepost 66073
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value K_64482 = c[0]; Value i_64483 = c[1]; Value T4_64484 = c[2]; 
Value P14_64485 = ({ const Value t141075[] = {K_64482, T4_64484}; call(G.kit3_2039, undefined, t141075, uint32_t(2)); }); Value Q2_64486 = ({ const Value t141076[] = {K_64482, get(T4_64484, NM(83), SITE(95658)), get(T4_64484, NM(8), SITE(95659)), get(T4_64484, NM(235), SITE(95660)), get(T4_64484, NM(48), SITE(95661))}; call(G.pen4_1889, undefined, t141076, uint32_t(5)); }); Value log_64487 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t141077 = P14_64485; ({ const Value t141078[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_64487}; invoke(t141077, NM(82), SITE(95662), t141078, uint32_t(5)); }); });
(void)({ const Value t141079 = P14_64485; ({ const Value t141080[] = {({ const Value t141081 = global(NM(154), SITE(95663)); ({ const Value t141082[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10422, "", 2, {}, 2))}; invoke(t141081, NM(100), SITE(95664), t141082, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t141079, NM(246), SITE(95665), t141080, uint32_t(3)); }); });
(void)({ const Value t141083 = P14_64485; ({ const Value t141084[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t141083, NM(82), SITE(95666), t141084, uint32_t(5)); }); });
(void)({ const Value t141085 = P14_64485; ({ const Value t141086[] = {({ Value t141087 = listed({TX(7750), TX(7751), TX(7752)}); element(t141087, Jmod(num(get(i_64483, NM(106), SITE(95667))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t141085, NM(37), SITE(95668), t141086, uint32_t(5)); }); });
(void)({ const Value t141088 = P14_64485; ({ const Value t141089[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_64483, NM(106), SITE(95669)), made(SHAPE(427), {Value(1.0)})}; invoke(t141088, NM(254), SITE(95670), t141089, uint32_t(10)); }); });
(void)({ const Value t141090 = P14_64485; ({ const Value t141091[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_64483, NM(106), SITE(95671)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t141090, NM(254), SITE(95672), t141091, uint32_t(10)); }); });
(void)({ const Value t141092 = P14_64485; ({ const Value t141093[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t141092, NM(82), SITE(95673), t141093, uint32_t(5)); }); });
(void)({ const Value t141094 = P14_64485; ({ const Value t141095[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t141094, NM(245), SITE(95674), t141095, uint32_t(2)); }); });
(void)({ const Value t141096 = P14_64485; ({ const Value t141097[] = {({ const Value t141098 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t141099[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t141098, NM(16), SITE(95675), t141099, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_64485, NM(235), SITE(95676))))))}; invoke(t141096, NM(246), SITE(95677), t141097, uint32_t(3)); }); });
(void)({ const Value t141100 = P14_64485; ({ const Value t141101[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t141100, NM(246), SITE(95678), t141101, uint32_t(3)); }); });
if (less(get(get(K_64482, NM(120), SITE(95679)), NM(103), SITE(95680)), Value(0.2), 0)) {
{ double e_64491 = 0.0;
for (; (e_64491 < 4.0); (e_64491 = (e_64491 + 1.0))) {
{
double a2_64492 = ((-11.6) + (e_64491 * 2.5));
(void)({ const Value t141103 = P14_64485; ({ const Value t141104[] = {Value(a2_64492), Value(0.3), Value(1.8), Value(0.9), ({ Value t141105 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t141105, e_64491); })}; invoke(t141103, NM(82), SITE(95681), t141104, uint32_t(5)); }); });
(void)({ const Value t141106 = P14_64485; ({ const Value t141107[] = {Value(a2_64492), Value(0.65), Value(1.8), Value(0.2), ({ Value t141108 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t141108, e_64491); }), Value(false)}; invoke(t141106, NM(82), SITE(95682), t141107, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t141109 = P14_64485; ({ const Value t141110[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_64485, NM(239), SITE(95683)), Value(1.8)}; invoke(t141109, NM(246), SITE(95684), t141110, uint32_t(3)); }); });
(void)({ const Value t141111 = P14_64485; ({ const Value t141112[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t141111, NM(245), SITE(95685), t141112, uint32_t(2)); }); });
(void)({ const Value t141113[] = {K_64482, Q2_64486, TX(7753), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1886, NM(896), SITE(95686)), ({ const Value t141114[] = {K_64482, get(i_64483, NM(106), SITE(95687))}; call(G.flick_1893, undefined, t141114, uint32_t(2)); })}; call(G.neonText_1892, undefined, t141113, uint32_t(8)); });
(void)({ const Value t141115 = P14_64485; ({ const Value t141116[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t141115, NM(245), SITE(95688), t141116, uint32_t(2)); }); });
(void)({ const Value t141117 = P14_64485; ({ const Value t141118[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t141117, NM(246), SITE(95689), t141118, uint32_t(3)); }); });
(void)({ const Value t141119[] = {K_64482, i_64483, Value((num(get(i_64483, NM(108), SITE(95690))) - 1.0)), listed({listed({Value((-22.0)), TX(2058), element(G.PAINT_2049, 4.0)}), listed({Value(9.0), TX(312), TX(7754), Value(1.0), Value(7.0)})})}; call(G.cars2_2046, undefined, t141119, uint32_t(4)); });
(void)({ const Value t141120[] = {K_64482, i_64483, Value((num(get(i_64483, NM(108), SITE(95691))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1301), {Value(2.0), TX(7406), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(187), {Value(1.0), TX(623)})})})}; call(G.people3_2045, undefined, t141120, uint32_t(4)); });
return undefined;
}
// function 66484
Value w10454(const Call& c) { (void)c;     Value v_64708 = c[0]; 
return Value((num(v_64708) * 0.72));
}
// fireview 66514
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64722 = c[0]; Value i_64723 = c[1]; Value T4_64724 = c[2]; 
Value P14_64725 = ({ const Value t141837[] = {K_64722, T4_64724, made(SHAPE(807), {({ const Value t141838 = K_64722; ({ const Value t141839[] = {Value(0.75), get(T4_64724, NM(235), SITE(96164))}; invoke(t141838, NM(30), SITE(96165), t141839, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t141837, uint32_t(3)); });
(void)({ const Value t141840 = P14_64725; ({ const Value t141841[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141842 = K_64722; ({ const Value t141843[] = {({ const Value t141844 = K_64722; ({ const Value t141845[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64722, NM(280), SITE(96166)))))}; invoke(t141844, NM(234), SITE(96167), t141845, uint32_t(3)); }); }), Value(0.8)}; invoke(t141842, NM(281), SITE(96168), t141843, uint32_t(2)); }); }), Value(false)}; invoke(t141840, NM(245), SITE(96169), t141841, uint32_t(3)); }); });
{ double e_64726 = 0.0;
for (; (e_64726 < 12.0); (e_64726 = (e_64726 + 1.0))) {
{
double a2_64727 = ((-52.0) + (e_64726 * 9.4)); double b_64728 = (6.0 - (std::fabs(a2_64727) * 0.26));
if ((std::fabs(a2_64727) > 11.0)) {
(void)({ const Value t141847 = P14_64725; ({ const Value t141848[] = {Value(a2_64727), Value((b_64728 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141849[] = {get(i_64723, NM(106), SITE(96170)), Value(e_64726)}; call(G.hash_224, undefined, t141849, uint32_t(2)); }))))), TX(105), Value(e_64726)}; invoke(t141847, NM(261), SITE(96171), t141848, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141850 = P14_64725; ({ const Value t141851[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141850, NM(256), SITE(96172), t141851, uint32_t(5)); }); });
(void)({ const Value t141852 = P14_64725; ({ const Value t141853[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141852, NM(82), SITE(96173), t141853, uint32_t(5)); }); });
(void)({ const Value t141854 = P14_64725; ({ const Value t141855[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141854, NM(82), SITE(96174), t141855, uint32_t(5)); }); });
(void)({ const Value t141856 = P14_64725; ({ const Value t141857[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64723, NM(106), SITE(96175)), made(SHAPE(427), {Value(1.0)})}; invoke(t141856, NM(254), SITE(96176), t141857, uint32_t(10)); }); });
(void)({ const Value t141858 = P14_64725; ({ const Value t141859[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141860 = P14_64725; ({ const Value t141861[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141860, NM(249), SITE(96177), t141861, uint32_t(1)); }); })}; invoke(t141858, NM(245), SITE(96178), t141859, uint32_t(2)); }); });
(void)({ const Value t141862 = P14_64725; ({ const Value t141863[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64725, NM(239), SITE(96179)), Value(0.9)}; invoke(t141862, NM(246), SITE(96180), t141863, uint32_t(3)); }); });
return undefined;
}
// shorehouses 66678
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64808 = c[0]; Value i_64809 = c[1]; Value T4_64810 = c[2]; 
Value o_64811 = ({ const Value t142099[] = {K_64808, i_64809, T4_64810, Value(16.0)}; call(G.across_1766, undefined, t142099, uint32_t(4)); });
if (!truthy(o_64811)) {
return undefined;
}
Value P14_64812 = ({ const Value t142100[] = {K_64808, get(o_64811, NM(830), SITE(96335)), made(SHAPE(807), {Value(Jmax(1.0, (0.9 / num(get(get(o_64811, NM(830), SITE(96336)), NM(235), SITE(96337))))))})}; call(G.kit3_2039, undefined, t142100, uint32_t(3)); });
{ double e_64813 = 0.0;
for (; (e_64813 < 13.0); (e_64813 = (e_64813 + 1.0))) {
(void)({ const Value t142102 = P14_64812; ({ const Value t142103[] = {Value(((-70.0) + (e_64813 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t142104[] = {get(i_64809, NM(106), SITE(96338)), Value(e_64813), Value(8.0)}; call(G.hash_224, undefined, t142104, uint32_t(3)); }))))), TX(105), Value(e_64813)}; invoke(t142102, NM(261), SITE(96339), t142103, uint32_t(5)); }); });
} }
{ double e_64814 = 0.0;
for (; (e_64814 < 4.0); (e_64814 = (e_64814 + 1.0))) {
{
double a2_64815 = ({ double t142107 = ((-58.0) + (e_64814 * 32.0)); (t142107 + (8.0 * num(({ const Value t142106[] = {get(i_64809, NM(106), SITE(96340)), Value(e_64814)}; call(G.hash_224, undefined, t142106, uint32_t(2)); })))); }); double w_64816 = (13.0 + (6.0 * num(({ const Value t142108[] = {get(i_64809, NM(106), SITE(96341)), Value(e_64814), Value(1.0)}; call(G.hash_224, undefined, t142108, uint32_t(3)); })))); Value q2_64817 = ({ Value t142110 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t142110, Jmod(num(({ double t142109 = e_64814; add(Value(t142109), get(i_64809, NM(106), SITE(96342))); })), 4.0)); });
(void)({ const Value t142111 = P14_64812; ({ const Value t142112[] = {Value(a2_64815), Value((-1.0)), Value(w_64816), Value(6.4), Value((w_64816 * 0.36)), q2_64817, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t142111, NM(253), SITE(96343), t142112, uint32_t(8)); }); });
(void)({ const Value t142113 = P14_64812; ({ const Value t142114[] = {listed({listed({Value((a2_64815 + (w_64816 * 0.3))), Value(0.0)}), listed({Value((a2_64815 + (w_64816 * 0.3))), Value(6.0)}), listed({Value((a2_64815 + (w_64816 / 2.0))), Value((6.0 + (w_64816 * 0.2)))}), listed({Value((a2_64815 + (w_64816 * 0.7))), Value(6.0)}), listed({Value((a2_64815 + (w_64816 * 0.7))), Value(0.0)})}), ({ const Value t142115 = K_64808; ({ const Value t142116[] = {({ const Value t142117 = K_64808; ({ const Value t142118[] = {({ const Value t142119 = get(K_64808, NM(171), SITE(96344)); ({ const Value t142120[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t142119, NM(267), SITE(96345), t142120, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t142121 = get(K_64808, NM(171), SITE(96346)); ({ const Value t142122[] = {({ const Value t142123[] = {get(i_64809, NM(106), SITE(96347)), Value(e_64814), Value(5.0)}; call(G.hash_224, undefined, t142123, uint32_t(3)); }), ({ const Value t142124[] = {get(i_64809, NM(106), SITE(96348)), Value(e_64814), Value(6.0)}; call(G.hash_224, undefined, t142124, uint32_t(3)); })}; invoke(t142121, NM(269), SITE(96349), t142122, uint32_t(2)); }); }))))}; invoke(t142117, NM(234), SITE(96350), t142118, uint32_t(3)); }); })}; invoke(t142115, NM(233), SITE(96351), t142116, uint32_t(1)); }); })}; invoke(t142113, NM(245), SITE(96352), t142114, uint32_t(2)); }); });
(void)({ const Value t142125 = P14_64812; ({ const Value t142126[] = {Value((a2_64815 + (w_64816 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142125, NM(82), SITE(96353), t142126, uint32_t(5)); }); });
(void)({ const Value t142127 = P14_64812; ({ const Value t142128[] = {Value(((a2_64815 + (w_64816 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142127, NM(82), SITE(96354), t142128, uint32_t(5)); }); });
}
} }
(void)({ const Value t142129[] = {K_64808, P14_64812, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_403, undefined, t142129, uint32_t(6)); });
return undefined;
}
// minerstatue 68080
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65718 = c[0]; Value q2_65719 = c[1]; Value T4_65720 = c[2]; 
Value P14_65721 = f126(K_65718, T4_65720, undefined); Value c2_65722 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144381 = P14_65721; ({ const Value t144382[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144381, NM(82), SITE(97731), t144382, uint32_t(5)); }); });
(void)({ const Value t144383 = P14_65721; ({ const Value t144384[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144383, NM(82), SITE(97732), t144384, uint32_t(5)); }); });
{
Value b_65723 = TX(7861);
(void)({ const Value t144385[] = {K_65718, get(q2_65719, NM(108), SITE(97733)), ({ const Value t144386 = P14_65721; ({ const Value t144387[] = {Value((-0.2))}; invoke(t144386, NM(83), SITE(97734), t144387, uint32_t(1)); }); }), ({ const Value t144388 = P14_65721; ({ const Value t144389[] = {Value(1.4)}; invoke(t144388, NM(241), SITE(97735), t144389, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1695), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65723, b_65723, b_65723, b_65723, Value(4.0), b_65723, made(SHAPE(1371), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2066, undefined, t144385, uint32_t(6)); });
}
(void)({ const Value t144390 = P14_65721; ({ const Value t144391[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65722, Value(Jmax(1.6, (0.11 * num(get(T4_65720, NM(235), SITE(97736))))))}; invoke(t144390, NM(246), SITE(97737), t144391, uint32_t(3)); }); });
(void)({ const Value t144392 = P14_65721; ({ const Value t144393[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65722, Value(Jmax(1.8, (0.13 * num(get(T4_65720, NM(235), SITE(97738))))))}; invoke(t144392, NM(246), SITE(97739), t144393, uint32_t(3)); }); });
return undefined;
}
// function 70668
Value w10918(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67147 = c.fn->held_()[0]; Box* e_67150 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67153 = c[0]; 
return ({ const Value t147621[] = {({ const Value t147624 = ({ Value t147623 = G.CLOTH3_2160; element(t147623, Jmod(num(({ Value t147622 = get(q2_67147, NM(110), SITE(99603)); add(t147622, e_67150->v); })), 8.0)); }); ({ const Value t147625[] = {n3_67153, add(n3_67153, Value(2.0))}; invoke(t147624, NM(211), SITE(99604), t147625, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(99602)), undefined, t147621, uint32_t(2)); });
}
// school 71011
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_67380 = c[0]; Value i_67381 = c[1]; Value T4_67382 = c[2]; 
if (!truthy(({ const Value t148230[] = {K_67380, i_67381, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148230, uint32_t(4)); }))) {
return undefined;
}
Value P14_67383 = ({ const Value t148231[] = {K_67380, i_67381, T4_67382}; call(G.at5_2178, undefined, t148231, uint32_t(3)); }); Value wall4_67384 = element(G.STRONG_2149, 7.0); double lit6_67385 = (num(({ const Value t148232[] = {K_67380}; call(G.lampOn2_2176, undefined, t148232, uint32_t(1)); })) * 0.3);
for (Walk t148233(listed({Value((-22.0)), Value(2.0)})); t148233.next();) { Value x_67386 = t148233.now();
{
(void)({ const Value t148234[] = {K_67380, P14_67383, get(T4_67382, NM(240), SITE(100002)), add(get(i_67381, NM(106), SITE(100003)), x_67386), made(SHAPE(1749), {x_67386, Value(19.0), Value(3.0), wall4_67384, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67385), Value(true)})}; call(G.tinhouse_6236, undefined, t148234, uint32_t(5)); });
(void)({ const Value t148235 = P14_67383; ({ const Value t148236[] = {x_67386, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148237 = T4_67382; ({ const Value t148238[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148237, NM(240), SITE(100004), t148238, uint32_t(1)); }); }), Value(false)}; invoke(t148235, NM(82), SITE(100005), t148236, uint32_t(6)); }); });
}
}
(void)({ const Value t148239 = P14_67383; ({ const Value t148240[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67382, NM(48), SITE(100006)), Value(1.2)}; invoke(t148239, NM(246), SITE(100007), t148240, uint32_t(3)); }); });
{
double w_67387 = (num(get(K_67380, NM(123), SITE(100008))) * 3.0); Value l_67388 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67389 = 0.0;
for (; (e_67389 <= 6.0); (e_67389 = (e_67389 + 1.0))) {
(void)({ const Value t148242 = l_67388; ({ const Value t148243[] = {listed({Value((24.0 + (e_67389 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67387 - e_67389)))))})}; invoke(t148242, NM(2), SITE(100009), t148243, uint32_t(1)); }); });
} }
{ double e_67390 = 6.0;
for (; (e_67390 >= 0.0); (e_67390 = (e_67390 - 1.0))) {
(void)({ const Value t148245 = l_67388; ({ const Value t148246[] = {listed({Value((24.0 + (e_67390 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67387 - e_67390)))))})}; invoke(t148245, NM(2), SITE(100010), t148246, uint32_t(1)); }); });
} }
(void)({ const Value t148247 = P14_67383; ({ const Value t148248[] = {l_67388, ({ const Value t148249 = T4_67382; ({ const Value t148250[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148249, NM(240), SITE(100011), t148250, uint32_t(1)); }); })}; invoke(t148247, NM(245), SITE(100012), t148248, uint32_t(2)); }); });
}
if (less(({ const Value t148251 = T4_67382; ({ const Value t148252[] = {Value(2.0)}; invoke(t148251, NM(126), SITE(100013), t148252, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148253 = P14_67383; ({ const Value t148254[] = {TX(7991), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148255 = K_67380; ({ const Value t148256[] = {G.WHITE10_2146, Value(0.85)}; invoke(t148255, NM(233), SITE(100014), t148256, uint32_t(2)); }); })}; invoke(t148253, NM(37), SITE(100015), t148254, uint32_t(5)); }); });
}
(void)f2600(K_67380, P14_67383, get(T4_67382, NM(240), SITE(100016)), (-25.0), 0.8);
(void)({ double t148257 = (num(get(i_67381, NM(77), SITE(100017))) - 1.4); double t148258 = (num(get(i_67381, NM(108), SITE(100018))) - 3.0); Value t148259 = get(i_67381, NM(106), SITE(100019)); f2606(K_67380, TX(1978), Value(t148257), Value(t148258), Value(7.0), t148259, get(T4_67382, NM(240), SITE(100020)), undefined, undefined); });
(void)({ const Value t148260[] = {K_67380, ({ const Value t148261[] = {K_67380, get(i_67381, NM(106), SITE(100021)), Value(1.4)}; call(G.day10_2141, undefined, t148261, uint32_t(3)); }), Value(function(w10962, "", 0, {K_67380, i_67381}, 2))}; call(G.show_2143, undefined, t148260, uint32_t(3)); });
return undefined;
}
// r 71986
Value f11024(double n3_67779, Value i_67769) { Globals& G = *now_; 
return ({ const Value t149647[] = {get(i_67769, NM(106), SITE(100979)), Value(n3_67779)}; call(G.hash_224, undefined, t149647, uint32_t(2)); });
}
// roof 72029
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value K_67791 = c[0]; Value i_67792 = c[1]; Value B12_67793 = c[2]; Value T4_67794 = c[3]; Value box10_67795 = c[4]; 
Value k_67796 = ({ const Value t149648[] = {i_67792}; call(G.look2_2193, undefined, t149648, uint32_t(1)); }); Value P14_67797 = ({ const Value t149649[] = {K_67791, ({ const Value t149650 = B12_67793; ({ const Value t149651[] = {Value(0.0)}; invoke(t149650, NM(83), SITE(100980), t149651, uint32_t(1)); }); }), ({ const Value t149652 = B12_67793; ({ const Value t149653[] = {Value(0.0)}; invoke(t149652, NM(241), SITE(100981), t149653, uint32_t(1)); }); }), get(B12_67793, NM(235), SITE(100982)), get(T4_67794, NM(239), SITE(100983))}; call(G.pen4_1889, undefined, t149649, uint32_t(5)); }); Value F6_67798 = ({ const Value t149654[] = {Value(22.0)}; call(box10_67795, undefined, t149654, uint32_t(1)); }); double y_67799 = 4.5; const Value t149655 = K_67791; needObject(t149655); Value c2_67801 = get(t149655, NM(128), SITE(100984)); Value L3_67802 = get(t149655, NM(171), SITE(100985));
if (equal(k_67796, TX(8021))) {
{
Value wood4_67809 = f11029(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67791, T4_67794);
(void)f11031(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_67801, B12_67793, y_67799, F6_67798, K_67791, T4_67794, L3_67802);
for (Walk t149656(listed({Value((-11.5)), Value(11.5)})); t149656.next();) { Value a2_67811 = t149656.now();
(void)({ const Value t149657 = P14_67797; ({ const Value t149658[] = {Value((num(a2_67811) - 0.2)), Value(0.0), Value(0.4), Value(y_67799), wood4_67809}; invoke(t149657, NM(82), SITE(100986), t149658, uint32_t(5)); }); });
}
Value l_67810 = listed({listed({Value((-13.6)), Value((y_67799 - 0.35))}), listed({Value((-8.6)), Value((y_67799 + 2.6))}), listed({Value(0.0), Value((y_67799 + 3.5))}), listed({Value(8.6), Value((y_67799 + 2.6))}), listed({Value(13.6), Value((y_67799 - 0.35))})});
{ double e_67812 = 0.0;
for (; (e_67812 <= 26.0); (e_67812 = (e_67812 + 1.0))) {
(void)({ const Value t149660 = l_67810; ({ const Value t149661[] = {listed({Value((13.2 - (e_67812 * 1.02))), Value(((y_67799 - 0.1) - (truthy(double(i32(e_67812) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t149660, NM(2), SITE(100987), t149661, uint32_t(1)); }); });
} }
(void)({ const Value t149662 = P14_67797; ({ const Value t149663[] = {l_67810, f11029(listed({Value(176.0), Value(146.0), Value(96.0)}), K_67791, T4_67794)}; invoke(t149662, NM(245), SITE(100988), t149663, uint32_t(2)); }); });
(void)({ const Value t149664 = P14_67797; ({ const Value t149665[] = {({ const Value t149666 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t149667[] = {Value(function(w11032, "", 1, {Value(y_67799)}, 2))}; invoke(t149666, NM(16), SITE(100989), t149667, uint32_t(1)); }); }), ({ const Value t149668 = K_67791; ({ const Value t149669[] = {G.BLACK9_2148, Value(0.15)}; invoke(t149668, NM(233), SITE(100990), t149669, uint32_t(2)); }); }), Value(0.8)}; invoke(t149664, NM(246), SITE(100991), t149665, uint32_t(3)); }); });
(void)({ const Value t149670 = P14_67797; ({ const Value t149671[] = {listed({listed({Value((-3.0)), Value((y_67799 + 3.1))}), listed({Value((-2.6)), Value((y_67799 + 3.7))}), listed({Value(2.6), Value((y_67799 + 3.7))}), listed({Value(3.0), Value((y_67799 + 3.1))})}), f11029(listed({Value(134.0), Value(104.0), Value(70.0)}), K_67791, T4_67794)}; invoke(t149670, NM(245), SITE(100992), t149671, uint32_t(2)); }); });
}
} else {
if (equal(k_67796, TX(1799))) {
{
(void)f11031(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_67801, B12_67793, y_67799, F6_67798, K_67791, T4_67794, L3_67802);
for (Walk t149672(listed({Value((-11.5)), Value(11.5)})); t149672.next();) { Value a2_67815 = t149672.now();
(void)({ const Value t149673 = P14_67797; ({ const Value t149674[] = {Value((num(a2_67815) - 0.16)), Value(0.0), Value(0.32), Value(y_67799), f11029(listed({Value(214.0), Value(206.0), Value(186.0)}), K_67791, T4_67794)}; invoke(t149673, NM(82), SITE(100993), t149674, uint32_t(5)); }); });
}
(void)({ const Value t149675 = P14_67797; ({ const Value t149676[] = {listed({listed({Value((-13.4)), Value((y_67799 - 0.1))}), listed({Value((-12.2)), Value((y_67799 + 1.5))}), listed({Value(12.2), Value((y_67799 + 1.5))}), listed({Value(13.4), Value((y_67799 - 0.1))})}), f11029(listed({Value(150.0), Value(82.0), Value(62.0)}), K_67791, T4_67794)}; invoke(t149675, NM(245), SITE(100994), t149676, uint32_t(2)); }); });
Value l_67814 = Value(array());
{ double a2_67816 = (-12.6);
for (; (a2_67816 < 12.8); (void)(a2_67816 = (a2_67816 + 0.9))) {
(void)({ const Value t149678 = l_67814; ({ const Value t149679[] = {listed({listed({Value((a2_67816 * 1.03)), Value(y_67799)}), listed({Value((a2_67816 * 0.95)), Value((y_67799 + 1.45))})})}; invoke(t149678, NM(2), SITE(100995), t149679, uint32_t(1)); }); });
} }
(void)({ const Value t149680 = P14_67797; ({ const Value t149681[] = {l_67814, ({ const Value t149682 = K_67791; ({ const Value t149683[] = {G.BLACK9_2148, Value(0.16)}; invoke(t149682, NM(233), SITE(100996), t149683, uint32_t(2)); }); }), Value(0.7)}; invoke(t149680, NM(246), SITE(100997), t149681, uint32_t(3)); }); });
}
} else {
{
Value w_67817 = f11029(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67791, T4_67794);
for (Walk t149684(listed({Value((-11.5)), Value(11.5)})); t149684.next();) { Value a2_67819 = t149684.now();
{
(void)({ const Value t149685 = P14_67797; ({ const Value t149686[] = {Value((num(a2_67819) - 0.3)), Value(0.0), Value(0.6), Value(y_67799), w_67817}; invoke(t149685, NM(82), SITE(100998), t149686, uint32_t(5)); }); });
(void)({ const Value t149687 = P14_67797; ({ const Value t149688[] = {Value((num(a2_67819) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11029(get(T4_67794, NM(867), SITE(100999)), K_67791, T4_67794), Value(false)}; invoke(t149687, NM(82), SITE(101000), t149688, uint32_t(6)); }); });
}
}
(void)f11031(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_67801, B12_67793, y_67799, F6_67798, K_67791, T4_67794, L3_67802);
(void)({ const Value t149689 = P14_67797; ({ const Value t149690[] = {Value((-13.5)), Value((y_67799 - 0.1)), Value(27.0), Value(1.35), w_67817}; invoke(t149689, NM(82), SITE(101001), t149690, uint32_t(5)); }); });
(void)({ const Value t149691 = P14_67797; ({ const Value t149692[] = {Value((-13.5)), Value((y_67799 - 0.1)), Value(27.0), Value(0.34), f11029(get(T4_67794, NM(867), SITE(101002)), K_67791, T4_67794), Value(false)}; invoke(t149691, NM(82), SITE(101003), t149692, uint32_t(6)); }); });
double n3_67818 = 18.0;
{ double e_67820 = 0.0;
for (; (e_67820 < n3_67818); (e_67820 = (e_67820 + 1.0))) {
{
double a2_67821 = ((-13.5) + ((27.0 * e_67820) / n3_67818));
(void)({ const Value t149694 = P14_67797; ({ const Value t149695[] = {listed({listed({Value(a2_67821), Value((y_67799 + 0.34))}), listed({Value((a2_67821 + 0.75)), Value((y_67799 + 1.02))}), listed({Value((a2_67821 + 1.5)), Value((y_67799 + 0.34))})}), f11029(((Jmod(e_67820, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_67820, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_67791, T4_67794), Value(false)}; invoke(t149694, NM(245), SITE(101004), t149695, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_67802, NM(203), SITE(101005)), Value(0.01), 1)) {
for (Walk t149696(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t149696.next();) { Value a2_67822 = t149696.now();
(void)({ const Value t149697[] = {K_67791, ({ const Value t149698 = P14_67797; ({ const Value t149699[] = {a2_67822}; invoke(t149698, NM(83), SITE(101006), t149699, uint32_t(1)); }); }), ({ const Value t149700 = P14_67797; ({ const Value t149701[] = {Value((y_67799 - 0.3))}; invoke(t149700, NM(241), SITE(101007), t149701, uint32_t(1)); }); }), Value((5.0 * num(get(B12_67793, NM(235), SITE(101008))))), G.WARM10_2147, Value((0.34 * num(get(L3_67802, NM(203), SITE(101009)))))}; call(G.glow_1890, undefined, t149697, uint32_t(6)); });
}
}
return undefined;
}
// function 72114
Value w11045(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value n3_67864 = c.fn->held_()[1]; const Value X_67865 = c.fn->held_()[2]; const Value z_67866 = c.fn->held_()[3]; const Value o_67867 = c.fn->held_()[4];   
return ({ const Value t149834 = K_67842; ({ const Value t149835[] = {n3_67864, X_67865, z_67866, o_67867}; invoke(t149834, NM(946), SITE(101113), t149835, uint32_t(4)); }); });
}
// fish 72516
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68042 = c[0]; 
const Value t150346 = S37_68042; needObject(t150346); Value P14_68043 = get(t150346, NM(633), SITE(101408)); Value mat5_68044 = get(t150346, NM(240), SITE(101409)); Value K_68045 = get(t150346, NM(988), SITE(101410));
(void)({ const Value t150347[] = {S37_68042, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6257, undefined, t150347, uint32_t(5)); });
(void)({ const Value t150348[] = {S37_68042, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2206, undefined, t150348, uint32_t(4)); });
(void)({ const Value t150349 = S37_68042; ({ const Value t150350[] = {Value(function(w11105, "", 0, {P14_68043, mat5_68044, S37_68042}, 2))}; invoke(t150349, NM(1034), SITE(101411), t150350, uint32_t(1)); }); });
(void)({ const Value t150351[] = {S37_68042, Value(0.3)}; call(G.seller_2215, undefined, t150351, uint32_t(2)); });
(void)({ const Value t150352[] = {S37_68042, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2216, undefined, t150352, uint32_t(2)); });
(void)({ const Value t150353 = S37_68042; ({ const Value t150354[] = {Value(0.0), Value(1.95)}; invoke(t150353, NM(1547), SITE(101412), t150354, uint32_t(2)); }); });
(void)get(K_68045, NM(120), SITE(101413));
return undefined;
}
// function 72603
Value w11115(const Call& c) { (void)c;   const Value P14_68075 = c.fn->held_()[0]; const Value mat5_68076 = c.fn->held_()[1]; const Value S37_68074 = c.fn->held_()[2];   
(void)({ const Value t150477 = P14_68075; ({ const Value t150478[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150479[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68076, undefined, t150479, uint32_t(1)); })}; invoke(t150477, NM(245), SITE(101479), t150478, uint32_t(2)); }); });
if (truthy(get(S37_68074, NM(30), SITE(101480)))) {
(void)({ const Value t150480 = P14_68075; ({ const Value t150481[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150482[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68076, undefined, t150482, uint32_t(1)); }), Value(1.1)}; invoke(t150480, NM(246), SITE(101481), t150481, uint32_t(3)); }); });
}
return undefined;
}
// sunSide2 72891
Value w11149(const Call& c) { (void)c;     Value K_68212 = c[0]; 
return Value(((std::sin(({ Value t150817 = get(get(get(K_68212, NM(321), SITE(101701)), NM(262), SITE(101702)), NM(327), SITE(101703)); (num(t150817) - (num(({ const Value t150815 = get(K_68212, NM(119), SITE(101704)); ({ const Value t150816[] = {get(K_68212, NM(77), SITE(101705))}; invoke(t150815, NM(411), SITE(101706), t150816, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// turned 72905
Value w11155(const Call& c) { (void)c;     Value l_68226 = c[0]; 
double a2_68227 = 0.0;
{ double i_68228 = 0.0;
for (; ({ double t150835 = i_68228; less(Value(t150835), lengthOf(l_68226, SITE(101710)), 0); }); (i_68228 = (i_68228 + 1.0))) {
{
Value p_68229 = element(l_68226, i_68228); Value q2_68230 = element(l_68226, ({ double t150836 = (i_68228 + 1.0); Jmod(t150836, num(lengthOf(l_68226, SITE(101711)))); }));
(void)(a2_68227 = ({ double t150840 = a2_68227; (t150840 + ({ double t150839 = ({ Value t150837 = element(p_68229, 0.0); (num(t150837) * num(element(q2_68230, 1.0))); }); (t150839 - ({ Value t150838 = element(q2_68230, 0.0); (num(t150838) * num(element(p_68229, 1.0))); })); })); }));
}
} }
return ((a2_68227 < 0.0) ? ({ const Value t150842 = ({ const Value t150841 = l_68226; invoke(t150841, NM(211), SITE(101712), nullptr, uint32_t(0)); }); invoke(t150842, NM(201), SITE(101713), nullptr, uint32_t(0)); }) : l_68226);
}
// bay 74194
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_68739 = c[0]; Value i_68740 = c[1]; Value T4_68741 = c[2]; 
const Value t152173 = K_68739; needObject(t152173); Value c2_68742 = get(t152173, NM(128), SITE(102520)); Value css12_68743 = get(t152173, NM(233), SITE(102521)); Value mixc16_68744 = get(t152173, NM(234), SITE(102522)); Value L3_68745 = get(t152173, NM(171), SITE(102523)); const Value t152174 = T4_68741; needObject(t152174); Value r_68746 = get(t152174, NM(126), SITE(102524)); double m3_68747 = Jmax(num(get(T4_68741, NM(235), SITE(102525))), 0.1); double y_68748 = ({ Value t152177 = add(get(K_68739, NM(612), SITE(102526)), Value(1.2)); Jmax(num(t152177), num(({ const Value t152175 = K_68739; ({ const Value t152176[] = {Value(4.0), get(i_68740, NM(108), SITE(102527))}; invoke(t152175, NM(297), SITE(102528), t152176, uint32_t(2)); }); }))); }); Value P14_68749 = ({ const Value t152178[] = {K_68739, get(T4_68741, NM(83), SITE(102529)), Value(y_68748), Value(m3_68747), get(T4_68741, NM(48), SITE(102530))}; call(G.pen5_2238, undefined, t152178, uint32_t(5)); }); Value n3_68750 = get(L3_68745, NM(203), SITE(102531)); Value body3_68751 = ({ const Value t152179[] = {({ const Value t152180[] = {({ const Value t152181[] = {({ const Value t152182 = K_68739; ({ const Value t152183[] = {get(i_68740, NM(108), SITE(102532))}; invoke(t152182, NM(284), SITE(102533), t152183, uint32_t(1)); }); }), get(L3_68745, NM(274), SITE(102534)), Value(0.35)}; call(mixc16_68744, undefined, t152181, uint32_t(3)); }), (less(get(L3_68745, NM(263), SITE(102536)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_68745, NM(78), SITE(102535))), Value(0.4)}; call(mixc16_68744, undefined, t152180, uint32_t(3)); })}; call(css12_68743, undefined, t152179, uint32_t(1)); });
(void)({ const double t152184 = 0.7; set(c2_68742, NM(162), Value(t152184), SITE(102537)); t152184; });
if (less(n3_68750, Value(0.05), 1)) {
{
(void)({ const Value t152185 = c2_68742; invoke(t152185, NM(31), SITE(102538), nullptr, uint32_t(0)); });
(void)({ const Value t152186 = c2_68742; ({ const Value t152187[] = {get(T4_68741, NM(83), SITE(102539)), Value(y_68748)}; invoke(t152186, NM(180), SITE(102540), t152187, uint32_t(2)); }); });
(void)({ const Value t152188 = c2_68742; ({ const Value t152189[] = {Value(1.0), Value(0.25)}; invoke(t152188, NM(155), SITE(102541), t152189, uint32_t(2)); }); });
(void)({ const Value t152190[] = {K_68739, Value(0.0), Value(0.0), Value((1500.0 * m3_68747)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_68750)))}; call(G.glow2_2239, undefined, t152190, uint32_t(6)); });
(void)({ const Value t152191 = c2_68742; invoke(t152191, NM(38), SITE(102542), nullptr, uint32_t(0)); });
}
}
Value win3_68752 = Value(array());
{ double j_68753 = 0.0;
for (; (j_68753 < 34.0); (j_68753 = (j_68753 + 1.0))) {
{
double a2_68754 = ({ double t152194 = ((j_68753 - 17.0) * 42.0); (t152194 + (24.0 * num(({ const Value t152193[] = {Value(1.0), Value(j_68753)}; call(r_68746, undefined, t152193, uint32_t(2)); })))); }); double mid5_68755 = Jmax(0.0, (1.0 - (std::fabs((j_68753 - 20.0)) / 12.0))); double h4_68756 = ({ double t152197 = (14.0 + (24.0 * num(({ const Value t152195[] = {Value(2.0), Value(j_68753)}; call(r_68746, undefined, t152195, uint32_t(2)); })))); (t152197 + ((90.0 * mid5_68755) * Jpow(num(({ const Value t152196[] = {Value(3.0), Value(j_68753)}; call(r_68746, undefined, t152196, uint32_t(2)); })), 2.0))); }); double w_68757 = (20.0 + (22.0 * num(({ const Value t152198[] = {Value(4.0), Value(j_68753)}; call(r_68746, undefined, t152198, uint32_t(2)); }))));
(void)({ const Value t152199 = P14_68749; ({ const Value t152200[] = {Value(a2_68754), Value((-8.0)), Value(w_68757), Value((h4_68756 + 8.0)), body3_68751, Value((m3_68747 > 0.14))}; invoke(t152199, NM(82), SITE(102543), t152200, uint32_t(6)); }); });
{ double e_68758 = 0.0;
for (; (e_68758 < 3.0); (e_68758 = (e_68758 + 1.0))) {
(void)({ const Value t152202 = win3_68752; ({ const Value t152203[] = {listed({Value((a2_68754 + (w_68757 * num(({ const Value t152204[] = {Value((20.0 + e_68758)), Value(j_68753)}; call(r_68746, undefined, t152204, uint32_t(2)); }))))), Value((h4_68756 * num(({ const Value t152205[] = {Value((30.0 + e_68758)), Value(j_68753)}; call(r_68746, undefined, t152205, uint32_t(2)); })))), ({ const Value t152206[] = {Value((40.0 + e_68758)), Value(j_68753)}; call(r_68746, undefined, t152206, uint32_t(2)); })})}; invoke(t152202, NM(2), SITE(102544), t152203, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t152207 = c2_68742; invoke(t152207, NM(159), SITE(102545), nullptr, uint32_t(0)); });
(void)({ const Value t152208 = c2_68742; ({ const Value t152209[] = {({ const Value t152210 = P14_68749; ({ const Value t152211[] = {Value((-560.0))}; invoke(t152210, NM(83), SITE(102546), t152211, uint32_t(1)); }); }), ({ const Value t152212 = P14_68749; ({ const Value t152213[] = {Value(58.0)}; invoke(t152212, NM(241), SITE(102547), t152213, uint32_t(1)); }); }), Value((56.0 * m3_68747)), Value(0.0), Value(G.TAU39_2227)}; invoke(t152208, NM(175), SITE(102548), t152209, uint32_t(5)); }); });
(void)({ const Value t152217 = (less(n3_68750, Value(0.2), 1) ? ({ const Value t152214[] = {({ Value t152216 = G.NEON3_2233; element(t152216, ({ Value t152215 = G.COLS3_2234; element(t152215, Jmod(std::floor((num(get(K_68739, NM(123), SITE(102549))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_68750)))}; call(css12_68743, undefined, t152214, uint32_t(2)); }) : get(T4_68741, NM(48), SITE(102550))); set(c2_68742, NM(158), t152217, SITE(102551)); t152217; });
(void)({ const Value t152218 = c2_68742; invoke(t152218, NM(163), SITE(102552), nullptr, uint32_t(0)); });
if (less(n3_68750, Value(0.1), 1)) {
{
for (Walk t152219(win3_68752); t152219.next();) { const Value t152220 = listOf(t152219.now()); Value a2_68759 = element(t152220, 0.0); Value b_68760 = element(t152220, 1.0); Value q2_68761 = element(t152220, 2.0);
{
(void)({ const Value t152225 = ({ const Value t152221[] = {(less(q2_68761, Value(0.16), 0) ? ({ const Value t152224 = ({ Value t152223 = G.NEON3_2233; element(t152223, ({ Value t152222 = G.COLS3_2234; element(t152222, double(i32((num(q2_68761) * 40.0)) | i32(0.0))); })); }); truthy(t152224) ? t152224 : G.WARM12_2229; }) : G.WARM12_2229), Value((0.85 * num(n3_68750)))}; call(css12_68743, undefined, t152221, uint32_t(2)); }); set(c2_68742, NM(25), t152225, SITE(102553)); t152225; });
(void)({ const Value t152226 = c2_68742; ({ const Value t152227[] = {({ const Value t152228 = P14_68749; ({ const Value t152229[] = {a2_68759}; invoke(t152228, NM(83), SITE(102554), t152229, uint32_t(1)); }); }), ({ const Value t152230 = P14_68749; ({ const Value t152231[] = {b_68760}; invoke(t152230, NM(241), SITE(102555), t152231, uint32_t(1)); }); }), Value((less(q2_68761, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t152226, NM(44), SITE(102556), t152227, uint32_t(4)); }); });
}
}
{ double j_68762 = 0.0;
for (; (j_68762 < 26.0); (j_68762 = (j_68762 + 1.0))) {
{
Value x_68763 = ({ const Value t152233 = P14_68749; ({ const Value t152234[] = {Value(({ double t152236 = ((j_68762 - 13.0) * 56.0); (t152236 + (20.0 * num(({ const Value t152235[] = {Value(50.0), Value(j_68762)}; call(r_68746, undefined, t152235, uint32_t(2)); })))); }))}; invoke(t152233, NM(83), SITE(102557), t152234, uint32_t(1)); }); }); double l_68764 = (5.0 + (12.0 * num(({ const Value t152237[] = {Value(51.0), Value(j_68762)}; call(r_68746, undefined, t152237, uint32_t(2)); }))));
(void)({ const Value t152243 = ({ const Value t152238[] = {(less(({ const Value t152242[] = {Value(52.0), Value(j_68762)}; call(r_68746, undefined, t152242, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t152241 = G.NEON3_2233; element(t152241, ({ Value t152240 = G.COLS3_2234; element(t152240, double(i32((num(({ const Value t152239[] = {Value(53.0), Value(j_68762)}; call(r_68746, undefined, t152239, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM12_2229), Value((0.28 * num(n3_68750)))}; call(css12_68743, undefined, t152238, uint32_t(2)); }); set(c2_68742, NM(25), t152243, SITE(102558)); t152243; });
(void)({ const Value t152244 = c2_68742; ({ const Value t152245[] = {add(x_68763, Value((std::sin(({ double t152246 = (num(get(K_68739, NM(123), SITE(102559))) * 1.3); (t152246 + j_68762); })) * 0.6))), Value((y_68748 + 1.0)), Value(1.2), Value(l_68764)}; invoke(t152244, NM(44), SITE(102560), t152245, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// sail2 74228
Value f11224(double a2_68780, double h4_68781, double w_68782, Value P14_68778, Value T4_68767, double m3_68777, Value css12_68770) { Globals& G = *now_; 
(void)({ const Value t152286 = P14_68778; ({ const Value t152287[] = {listed({listed({Value((a2_68780 - (w_68782 * 0.5))), Value(4.0)}), listed({Value((a2_68780 - (w_68782 * 0.62))), Value((h4_68781 * 0.6)), Value((a2_68780 - (w_68782 * 0.3))), Value(h4_68781)}), listed({Value((a2_68780 + (w_68782 * 0.2))), Value((h4_68781 + 1.6))}), listed({Value((a2_68780 + (w_68782 * 0.72))), Value((h4_68781 * 0.55)), Value((a2_68780 + (w_68782 * 0.52))), Value(4.2)})}), ({ const Value t152288 = T4_68767; ({ const Value t152289[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152288, NM(240), SITE(102587), t152289, uint32_t(1)); }); })}; invoke(t152286, NM(481), SITE(102588), t152287, uint32_t(2)); }); });
if ((m3_68777 > 0.8)) {
(void)({ const Value t152290 = P14_68778; ({ const Value t152291[] = {({ const Value t152292 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152293[] = {Value(function(w11225, "", 1, {Value(a2_68780), Value(w_68782), Value(h4_68781)}, 2))}; invoke(t152292, NM(16), SITE(102589), t152293, uint32_t(1)); }); }), ({ const Value t152294[] = {G.BLACK11_2230, Value(0.3)}; call(css12_68770, undefined, t152294, uint32_t(2)); }), Value(0.7)}; invoke(t152290, NM(246), SITE(102590), t152291, uint32_t(3)); }); });
}
return undefined;
}
// palmmill 76584
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_69928 = c[0]; Value i_69929 = c[1]; Value T4_69930 = c[2]; 
Value P14_69931 = ({ const Value t155653[] = {K_69928, T4_69930, Value((less(({ const Value t155654 = T4_69930; ({ const Value t155655[] = {Value(1.0)}; invoke(t155654, NM(126), SITE(104751), t155655, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2309, undefined, t155653, uint32_t(3)); }); const Value t155656 = K_69928; needObject(t155656); Value c2_69932 = get(t155656, NM(128), SITE(104752)); Value L3_69933 = get(t155656, NM(171), SITE(104753)); Value time_69934 = get(t155656, NM(123), SITE(104754)); const Value t155657 = T4_69930; needObject(t155657); Value r_69935 = get(t155657, NM(126), SITE(104755)); Value tin_69936 = ({ const Value t155658 = T4_69930; ({ const Value t155659[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t155658, NM(240), SITE(104756), t155659, uint32_t(1)); }); }); Value blue2_69937 = ({ const Value t155660 = T4_69930; ({ const Value t155661[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t155660, NM(240), SITE(104757), t155661, uint32_t(1)); }); });
(void)({ const Value t155662 = P14_69931; ({ const Value t155663[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69936}; invoke(t155662, NM(82), SITE(104758), t155663, uint32_t(5)); }); });
(void)({ const Value t155664 = P14_69931; ({ const Value t155665[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69937}; invoke(t155664, NM(245), SITE(104759), t155665, uint32_t(2)); }); });
(void)({ const Value t155666 = P14_69931; ({ const Value t155667[] = {({ const Value t155668 = global(NM(154), SITE(104760)); ({ const Value t155669[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11374, "", 2, {}, 2))}; invoke(t155668, NM(100), SITE(104761), t155669, uint32_t(2)); }); }), ({ const Value t155670[] = {K_69928, Value(0.13)}; call(G.shade5_2310, undefined, t155670, uint32_t(2)); }), Value(0.6)}; invoke(t155666, NM(246), SITE(104762), t155667, uint32_t(3)); }); });
(void)({ const Value t155671 = P14_69931; ({ const Value t155672[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t155673[] = {K_69928, Value(0.55)}; call(G.shade5_2310, undefined, t155673, uint32_t(2)); })}; invoke(t155671, NM(82), SITE(104763), t155672, uint32_t(5)); }); });
(void)({ const Value t155674 = P14_69931; ({ const Value t155675[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69936}; invoke(t155674, NM(82), SITE(104764), t155675, uint32_t(5)); }); });
(void)({ const Value t155676 = P14_69931; ({ const Value t155677[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69937}; invoke(t155676, NM(245), SITE(104765), t155677, uint32_t(2)); }); });
{ double e_69940 = 0.0;
for (; (e_69940 < 3.0); (e_69940 = (e_69940 + 1.0))) {
{
double a2_69941 = (17.0 + (e_69940 * 7.0));
(void)({ const Value t155679 = P14_69931; ({ const Value t155680[] = {Value(a2_69941), Value(0.0), Value(5.8), Value(8.4), ({ const Value t155681 = T4_69930; ({ const Value t155682[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155681, NM(240), SITE(104766), t155682, uint32_t(1)); }); })}; invoke(t155679, NM(82), SITE(104767), t155680, uint32_t(5)); }); });
(void)({ const Value t155683 = P14_69931; ({ const Value t155684[] = {listed({listed({Value(a2_69941), Value(8.4)}), listed({Value((a2_69941 + 0.4)), Value(9.7), Value((a2_69941 + 2.9)), Value(9.8)}), listed({Value((a2_69941 + 5.4)), Value(9.7), Value((a2_69941 + 5.8)), Value(8.4)})}), ({ const Value t155685 = T4_69930; ({ const Value t155686[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t155685, NM(240), SITE(104768), t155686, uint32_t(1)); }); })}; invoke(t155683, NM(481), SITE(104769), t155684, uint32_t(2)); }); });
(void)({ const Value t155687 = P14_69931; ({ const Value t155688[] = {listed({listed({listed({Value((a2_69941 + 1.0)), Value(0.0)}), listed({Value((a2_69941 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69941 + 1.6)), Value(0.0)}), listed({Value((a2_69941 + 1.6)), Value(8.4)})})}), ({ const Value t155689[] = {K_69928, Value(0.25)}; call(G.shade5_2310, undefined, t155689, uint32_t(2)); }), Value(0.7)}; invoke(t155687, NM(246), SITE(104770), t155688, uint32_t(3)); }); });
}
} }
for (Walk t155690(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t155690.next();) { const Value t155691 = listOf(t155690.now()); Value a2_69942 = element(t155691, 0.0); Value h4_69943 = element(t155691, 1.0);
{
(void)({ const Value t155692 = P14_69931; ({ const Value t155693[] = {a2_69942, Value(8.0), Value(1.4), Value((num(h4_69943) - 8.0)), ({ const Value t155694 = T4_69930; ({ const Value t155695[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t155694, NM(240), SITE(104771), t155695, uint32_t(1)); }); })}; invoke(t155692, NM(82), SITE(104772), t155693, uint32_t(5)); }); });
{ double e_69944 = 0.0;
for (; (e_69944 < 8.0); (e_69944 = (e_69944 + 1.0))) {
{
Value u_69945 = f58(time_69934, 0.07, e_69944, Value(8.0), a2_69942);
(void)({ Value t155706 = ({ const Value t155697 = P14_69931; ({ const Value t155698[] = {({ Value t155699 = add(a2_69942, Value(0.7)); add(t155699, Value(((16.0 * num(u_69945)) * num(u_69945)))); })}; invoke(t155697, NM(83), SITE(104773), t155698, uint32_t(1)); }); }); Value t155707 = ({ const Value t155700 = P14_69931; ({ const Value t155701[] = {({ Value t155702 = add(h4_69943, Value(0.6)); add(t155702, Value((13.0 * num(u_69945)))); })}; invoke(t155700, NM(241), SITE(104774), t155701, uint32_t(1)); }); }); double t155708 = ({ double t155703 = (1.0 + (4.4 * num(u_69945))); (t155703 * num(get(T4_69930, NM(235), SITE(104775)))); }); Value t155709 = ({ const Value t155704 = K_69928; ({ const Value t155705[] = {get(L3_69933, NM(274), SITE(104776)), (less(a2_69942, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_2305), Value(0.4)}; invoke(t155704, NM(234), SITE(104777), t155705, uint32_t(3)); }); }); double t155710 = (0.5 * (1.0 - num(u_69945))); f66(c2_69932, t155706, t155707, t155708, t155709, Value(t155710), Value(e_69944)); });
}
} }
}
}
(void)({ const Value t155711 = P14_69931; ({ const Value t155712[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t155713 = T4_69930; ({ const Value t155714[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t155713, NM(240), SITE(104778), t155714, uint32_t(1)); }); }), Value(false)}; invoke(t155711, NM(245), SITE(104779), t155712, uint32_t(3)); }); });
{ double e_69946 = 0.0;
for (; (e_69946 < 26.0); (e_69946 = (e_69946 + 1.0))) {
(void)({ const Value t155716 = P14_69931; ({ const Value t155717[] = {Value(((-42.0) + (e_69946 * 0.55))), Value(({ double t155720 = (0.4 + ({ double t155718 = (Jmod(e_69946, 3.0) * 1.05); (t155718 * std::sin((((e_69946 + 0.5) / 26.0) * M_PI))); })); (t155720 + (0.3 * num(({ const Value t155719[] = {Value((20.0 + e_69946))}; call(r_69935, undefined, t155719, uint32_t(1)); })))); })), Value(0.55), ({ const Value t155721 = T4_69930; ({ const Value t155722[] = {({ Value t155723 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t155723, Jmod(e_69946, 3.0)); })}; invoke(t155721, NM(240), SITE(104780), t155722, uint32_t(1)); }); }), Value(less(get(T4_69930, NM(235), SITE(104781)), Value(3.0), 1))}; invoke(t155716, NM(231), SITE(104782), t155717, uint32_t(5)); }); });
} }
(void)({ const Value t155724 = K_69928; ({ const Value t155725[] = {made(SHAPE(1772), {TX(1997), get(i_69929, NM(106), SITE(104783)), ({ Value t155726 = get(i_69929, NM(77), SITE(104784)); add(t155726, Value((num(get(P14_69931, NM(114), SITE(104785))) * (-50.0)))); }), get(P14_69931, NM(114), SITE(104786)), Value(0.0), Value(8.3), TX(8052), TX(8053), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69929, NM(108), SITE(104787))) - 2.0)), Value(function(w11375, "", 1, {K_69928, i_69929}, 2))}; invoke(t155724, NM(1475), SITE(104788), t155725, uint32_t(3)); }); });
if (less(get(L3_69933, NM(203), SITE(104789)), Value(0.01), 1)) {
(void)({ const Value t155727[] = {K_69928, P14_69931, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2289, undefined, t155727, uint32_t(6)); });
}
return undefined;
}
// at14 76612
Value f11377(double a2_69974, Value z_69975, Value K_69948, Value X_69956, Value H6_69959) { 
return listed({({ const Value t155807 = K_69948; ({ const Value t155808[] = {add(X_69956, Value(a2_69974)), z_69975}; invoke(t155807, NM(296), SITE(104845), t155808, uint32_t(2)); }); }), add(({ const Value t155809 = K_69948; ({ const Value t155810[] = {H6_69959, z_69975}; invoke(t155809, NM(297), SITE(104846), t155810, uint32_t(2)); }); }), Value(1.0))});
}
// function 76760
Value w11387(const Call& c) { (void)c;     const Value t156090 = listOf(c[0]); Value a2_70066 = element(t156090, 0.0); Value b_70067 = element(t156090, 1.0); 
return listed({a2_70066, add(b_70067, Value(1.1))});
}
// teapickers 76891
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70152 = c[0]; Value q2_70153 = c[1]; Value T4_70154 = c[2]; 
double n3_70155 = (5.0 + double(i32((num(({ const Value t156309 = T4_70154; ({ const Value t156310[] = {Value(1.0)}; invoke(t156309, NM(126), SITE(105144), t156310, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70156 = get(T4_70154, NM(161), SITE(105145)); const Value t156311 = K_70152; needObject(t156311); Value c2_70157 = get(t156311, NM(128), SITE(105146));
{ double j_70158 = 0.0;
for (; (j_70158 < n3_70155); (j_70158 = (j_70158 + 1.0))) {
{
Value X_70159 = ({ Value t156316 = ({ Value t156313 = get(q2_70153, NM(77), SITE(105147)); add(t156313, Value(((j_70158 - (n3_70155 / 2.0)) * 2.3))); }); add(t156316, Value((0.7 * num(({ const Value t156314 = T4_70154; ({ const Value t156315[] = {Value((3.0 + j_70158))}; invoke(t156314, NM(126), SITE(105148), t156315, uint32_t(1)); }); }))))); }); Value z_70160 = ({ Value t156317 = get(q2_70153, NM(108), SITE(105149)); add(t156317, Value((Jmod(j_70158, 3.0) * 0.9))); });
(void)({ const Value t156318 = K_70152; ({ const Value t156319[] = {X_70159, z_70160, ({ Obj* t156320 = object(4); copyInto(t156320, ({ const Value t156321 = K_70152; ({ const Value t156322[] = {Value(({ double t156323 = (num(get(q2_70153, NM(110), SITE(105150))) * 3.0); (t156323 + j_70158); }))}; invoke(t156321, NM(353), SITE(105151), t156322, uint32_t(1)); }); })); t156320->put(NM(113), ((std::sin(({ double t156324 = (num(get(K_70152, NM(123), SITE(105152))) * 0.3); (t156324 + (j_70158 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156320->put(NM(114), Value((truthy(Jmod(j_70158, 4.0)) ? 1.0 : (-1.0)))); t156320->put(NM(135), Value(0.96)); Value{t156320}; })}; invoke(t156318, NM(125), SITE(105153), t156319, uint32_t(3)); }); });
const Value t156326 = listOf(({ const Value t156325[] = {K_70152, X_70159, z_70160}; call(G.foot4_2280, undefined, t156325, uint32_t(3)); })); Value x_70161 = element(t156326, 0.0); Value y_70162 = element(t156326, 1.0); Value m3_70163 = element(t156326, 2.0); Value P14_70164 = ({ const Value t156327[] = {K_70152, x_70161, y_70162, m3_70163, get(T4_70154, NM(239), SITE(105154)), Value((truthy(Jmod(j_70158, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156327, uint32_t(6)); });
if (less(m3_70163, Value(3.0), 1)) {
{
(void)({ const Value t156328 = P14_70164; ({ const Value t156329[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156330[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70156, undefined, t156330, uint32_t(1)); })}; invoke(t156328, NM(245), SITE(105155), t156329, uint32_t(2)); }); });
(void)({ const Value t156331 = P14_70164; ({ const Value t156332[] = {({ const Value t156333[] = {({ Value t156334 = get(q2_70153, NM(110), SITE(105156)); add(t156334, Value(j_70158)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t156333, uint32_t(7)); }), ({ const Value t156335[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70156, undefined, t156335, uint32_t(1)); })}; invoke(t156331, NM(245), SITE(105157), t156332, uint32_t(2)); }); });
(void)({ const Value t156336[] = {K_70152, add(x_70161, Value(({ double t156337 = (0.1 * num(m3_70163)); (t156337 * num(get(P14_70164, NM(114), SITE(105158)))); }))), y_70162, m3_70163, Value(1.7), Value(0.27), z_70160}; call(G.cone4_2279, undefined, t156336, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156338 = c2_70157; invoke(t156338, NM(159), SITE(105159), nullptr, uint32_t(0)); });
for (Walk t156339(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156339.next();) { const Value t156340 = listOf(t156339.now()); Value dz__70165 = element(t156340, 0.0); Value y02_70166 = element(t156340, 1.0);
{
Value z_70167 = add(get(q2_70153, NM(108), SITE(105160)), dz__70165);
{ double e_70168 = 0.0;
for (; (e_70168 < 30.0); (e_70168 = (e_70168 + 1.0))) {
{
const Value t156347 = listOf(({ const Value t156342[] = {K_70152, ({ Value t156346 = ({ Value t156343 = get(q2_70153, NM(77), SITE(105161)); add(t156343, Value(((e_70168 - 15.0) * 0.8))); }); add(t156346, Value((0.2 * num(({ const Value t156344 = T4_70154; ({ const Value t156345[] = {Value(e_70168)}; invoke(t156344, NM(126), SITE(105162), t156345, uint32_t(1)); }); }))))); }), z_70167}; call(G.foot4_2280, undefined, t156342, uint32_t(3)); })); Value px3_70169 = element(t156347, 0.0); Value y_70170 = element(t156347, 1.0); Value m3_70171 = element(t156347, 2.0); double h4_70172 = (num(add(y02_70166, Value((0.12 * num(({ const Value t156348 = T4_70154; ({ const Value t156349[] = {Value((e_70168 + 40.0))}; invoke(t156348, NM(126), SITE(105163), t156349, uint32_t(1)); }); })))))) * num(m3_70171));
(void)({ const Value t156350 = c2_70157; ({ const Value t156351[] = {add(px3_70169, Value((0.52 * num(m3_70171)))), Value((num(y_70170) - (h4_70172 * 0.6)))}; invoke(t156350, NM(166), SITE(105164), t156351, uint32_t(2)); }); });
(void)({ const Value t156352 = c2_70157; ({ const Value t156353[] = {px3_70169, Value((num(y_70170) - (h4_70172 * 0.6))), Value((0.52 * num(m3_70171))), Value((h4_70172 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156352, NM(160), SITE(105165), t156353, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156355 = ({ const Value t156354[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70156, undefined, t156354, uint32_t(1)); }); set(c2_70157, NM(25), t156355, SITE(105166)); t156355; });
(void)({ const Value t156356 = c2_70157; invoke(t156356, NM(161), SITE(105167), nullptr, uint32_t(0)); });
return undefined;
}
// snowline 79524
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value d_71315 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159334[] = {Value(std::fabs((Jmod(num(add(d_71315, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159334, uint32_t(3)); })))));
}
// fish 80030
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71378 = c[0]; 
const Value t159492 = S37_71378; needObject(t159492); Value P14_71379 = get(t159492, NM(633), SITE(107013)); Value mat5_71380 = get(t159492, NM(240), SITE(107014)); Value K_71381 = get(t159492, NM(988), SITE(107015));
if (less(({ const Value t159493 = S37_71378; ({ const Value t159494[] = {Value(1.0)}; invoke(t159493, NM(126), SITE(107016), t159494, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159495[] = {S37_71378, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159495, uint32_t(5)); });
}
(void)({ const Value t159496 = S37_71378; ({ const Value t159497[] = {Value(function(w11624, "", 0, {P14_71379, mat5_71380, S37_71378, K_71381}, 2))}; invoke(t159496, NM(1034), SITE(107017), t159497, uint32_t(1)); }); });
(void)({ const Value t159498[] = {S37_71378, Value(0.1)}; call(G.seller2_2415, undefined, t159498, uint32_t(2)); });
(void)({ const Value t159499[] = {S37_71378, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2416, undefined, t159499, uint32_t(2)); });
(void)({ const Value t159500 = S37_71378; ({ const Value t159501[] = {Value(0.0), Value(1.85)}; invoke(t159500, NM(1547), SITE(107018), t159501, uint32_t(2)); }); });
return undefined;
}
// slashpine 81480
Value w11753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160489[] = {Value(6.0), ({ const Value t160490[] = {G.slashpine_2486}; call(G.mid3_2263, undefined, t160490, uint32_t(1)); })}; call(G.set6_2246, undefined, t160489, uint32_t(2)); });
}
// function 82180
Value w11795(const Call& c) { (void)c;     Value __72147 = c[0]; Value e_72148 = c[1]; 
return listed({add(Value((-9.5)), e_72148), Value(3.35)});
}
// function 82802
Value w11844(const Call& c) { (void)c;     Value __72541 = c[0]; Value e_72542 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72542) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72542) * 0.18)))})});
}
// surfers 82832
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72566 = c[0]; Value q2_72567 = c[1]; Value T4_72568 = c[2]; 
const Value t162811 = K_72566; needObject(t162811); Value c2_72569 = get(t162811, NM(128), SITE(108910)); Value css12_72570 = get(t162811, NM(233), SITE(108911)); Value L3_72571 = get(t162811, NM(171), SITE(108912));
{ double j_72572 = 0.0;
for (; (j_72572 < 4.0); (j_72572 = (j_72572 + 1.0))) {
{
double z_72573 = ({ Value t162813 = get(q2_72567, NM(108), SITE(108913)); (num(t162813) * (1.0 + (0.09 * j_72572))); }); double m3_72574 = ({ Value t162814 = get(K_72566, NM(181), SITE(108914)); (num(t162814) / num(add(Value(z_72573), get(K_72566, NM(285), SITE(108915))))); }); double t_72575 = Jmod(num(({ double t162817 = (num(get(K_72566, NM(123), SITE(108916))) * 0.06); add(Value(t162817), ({ const Value t162815 = T4_72568; ({ const Value t162816[] = {Value(j_72572)}; invoke(t162815, NM(126), SITE(108917), t162816, uint32_t(1)); }); })); })), 1.0); bool go4_72576 = (t_72575 > 0.6); double u_72577 = ((t_72575 - 0.6) / 0.4); double X_72578 = (({ double t162818 = (num(get(q2_72567, NM(77), SITE(108918))) - 12.0); (t162818 + (j_72572 * 7.0)); }) + (go4_72576 ? (u_72577 * 26.0) : 0.0)); Value x_72579 = ({ const Value t162819 = K_72566; ({ const Value t162820[] = {Value(X_72578), Value(z_72573)}; invoke(t162819, NM(296), SITE(108919), t162820, uint32_t(2)); }); }); double y_72580 = ({ Value t162824 = ({ const Value t162821 = K_72566; ({ const Value t162822[] = {Value(0.0), Value(z_72573)}; invoke(t162821, NM(297), SITE(108920), t162822, uint32_t(2)); }); }); (num(t162824) - (go4_72576 ? ((0.5 * std::sin((M_PI * u_72577))) * m3_72574) : ((0.1 * m3_72574) * std::sin(num(({ Value t162823 = get(K_72566, NM(123), SITE(108921)); add(t162823, Value(j_72572)); })))))); }); Value P14_72581 = ({ const Value t162825[] = {K_72566, x_72579, Value(y_72580), Value(m3_72574), get(T4_72568, NM(239), SITE(108922))}; call(G.pen5_2238, undefined, t162825, uint32_t(5)); });
if (go4_72576) {
{
double a2_72583 = std::sin((M_PI * Jmin(1.0, (u_72577 * 1.1))));
(void)({ const Value t162826 = P14_72581; ({ const Value t162827[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72583)), Value(1.4), Value((1.1 * a2_72583))}), listed({Value(5.0), Value((0.9 * a2_72583)), Value(9.0), Value((-0.1))})}), ({ const Value t162828[] = {({ const Value t162829 = K_72566; ({ const Value t162830[] = {({ const Value t162831 = K_72566; ({ const Value t162832[] = {get(L3_72571, NM(274), SITE(108923)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72571, NM(263), SITE(108924)))))}; invoke(t162831, NM(234), SITE(108925), t162832, uint32_t(3)); }); }), G.WHITE15_2465, Value((0.3 * num(get(L3_72571, NM(263), SITE(108926)))))}; invoke(t162829, NM(234), SITE(108927), t162830, uint32_t(3)); }); }), Value((0.8 * a2_72583))}; call(css12_72570, undefined, t162828, uint32_t(2)); }), Value(false)}; invoke(t162826, NM(481), SITE(108928), t162827, uint32_t(3)); }); });
(void)({ const Value t162833 = P14_72581; ({ const Value t162834[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72583))}), listed({Value(2.0), Value((0.7 * a2_72583))})})}), ({ const Value t162835[] = {G.WHITE15_2465, Value(((0.7 * a2_72583) * (0.3 + (0.7 * num(get(L3_72571, NM(263), SITE(108929)))))))}; call(css12_72570, undefined, t162835, uint32_t(2)); }), Value(1.6)}; invoke(t162833, NM(246), SITE(108930), t162834, uint32_t(3)); }); });
}
}
(void)({ const Value t162836 = P14_72581; ({ const Value t162837[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72576 ? 0.32 : 0.16))})})}), ({ const Value t162838 = T4_72568; ({ const Value t162839[] = {({ Value t162840 = G.SHADE_2472; element(t162840, Jmod(j_72572, 6.0)); })}; invoke(t162838, NM(161), SITE(108931), t162839, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72574)))}; invoke(t162836, NM(246), SITE(108932), t162837, uint32_t(3)); }); });
Value skin3_72582 = ({ const Value t162841 = T4_72568; ({ const Value t162842[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162841, NM(161), SITE(108933), t162842, uint32_t(1)); }); });
if ((go4_72576 && (u_72577 < 0.94))) {
{
(void)({ const Value t162843 = P14_72581; ({ const Value t162844[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72582, Value(Jmax(1.2, (0.16 * m3_72574)))}; invoke(t162843, NM(246), SITE(108934), t162844, uint32_t(3)); }); });
(void)({ const Value t162845 = P14_72581; ({ const Value t162846[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72582, Value(false)}; invoke(t162845, NM(231), SITE(108935), t162846, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162847 = P14_72581; ({ const Value t162848[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162849 = T4_72568; ({ const Value t162850[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162849, NM(161), SITE(108936), t162850, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72574)))}; invoke(t162847, NM(246), SITE(108937), t162848, uint32_t(3)); }); });
(void)({ const Value t162851 = P14_72581; ({ const Value t162852[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72582, Value(false)}; invoke(t162851, NM(231), SITE(108938), t162852, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// dolphins 82881
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72607 = c[0]; Value q2_72608 = c[1]; Value T4_72609 = c[2]; 
{ double j_72610 = 0.0;
for (; (j_72610 < 4.0); (j_72610 = (j_72610 + 1.0))) {
{
Value t0_72611 = ({ Value t162937 = ({ double t162936 = (num(get(K_72607, NM(123), SITE(108984))) * 0.3); add(Value(t162936), ({ const Value t162934 = T4_72609; ({ const Value t162935[] = {Value(j_72610)}; invoke(t162934, NM(126), SITE(108985), t162935, uint32_t(1)); }); })); }); add(t162937, Value((j_72610 * 0.11))); }); double t_72612 = Jmod(num(t0_72611), 1.0); Value X_72613 = ({ Value t162940 = ({ Value t162939 = get(q2_72608, NM(77), SITE(108986)); add(t162939, element(({ const Value t162938[] = {Value((std::floor(num(t0_72611)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2509, undefined, t162938, uint32_t(3)); }), 0.0)); }); add(t162940, Value((j_72610 * 4.0))); }); Value z_72614 = ({ Value t162941 = get(q2_72608, NM(108), SITE(108987)); add(t162941, Value((j_72610 * 3.0))); }); double m3_72615 = ({ Value t162942 = get(K_72607, NM(181), SITE(108988)); (num(t162942) / num(add(z_72614, get(K_72607, NM(285), SITE(108989))))); }); double u_72616 = (t_72612 / 0.34);
if ((u_72616 > 1.0)) {
{
continue;
}
}
double h4_72617 = ((std::sin((M_PI * u_72616)) * 1.5) - 0.4); double a2_72618 = (std::cos((M_PI * u_72616)) * 0.7); const Value t162943 = K_72607; needObject(t162943); Value c2_72619 = get(t162943, NM(128), SITE(108990));
Value x_72620 = ({ const Value t162944 = K_72607; ({ const Value t162945[] = {add(X_72613, Value((u_72616 * 4.0))), z_72614}; invoke(t162944, NM(296), SITE(108991), t162945, uint32_t(2)); }); }); Value y02_72621 = ({ const Value t162946 = K_72607; ({ const Value t162947[] = {Value(0.0), z_72614}; invoke(t162946, NM(297), SITE(108992), t162947, uint32_t(2)); }); });
(void)({ const Value t162948 = c2_72619; invoke(t162948, NM(31), SITE(108993), nullptr, uint32_t(0)); });
(void)({ const Value t162949 = c2_72619; invoke(t162949, NM(159), SITE(108994), nullptr, uint32_t(0)); });
(void)({ const Value t162950 = c2_72619; ({ const Value t162951[] = {Value((num(x_72620) - (5.0 * m3_72615))), Value((num(y02_72621) - (5.0 * m3_72615))), Value((10.0 * m3_72615)), Value((5.0 * m3_72615))}; invoke(t162950, NM(214), SITE(108995), t162951, uint32_t(4)); }); });
(void)({ const Value t162952 = c2_72619; invoke(t162952, NM(290), SITE(108996), nullptr, uint32_t(0)); });
(void)({ const Value t162953 = c2_72619; ({ const Value t162954[] = {x_72620, Value((num(y02_72621) - (h4_72617 * m3_72615)))}; invoke(t162953, NM(180), SITE(108997), t162954, uint32_t(2)); }); });
(void)({ const Value t162955 = c2_72619; ({ const Value t162956[] = {Value((-a2_72618))}; invoke(t162955, NM(556), SITE(108998), t162956, uint32_t(1)); }); });
Value P14_72622 = ({ const Value t162957[] = {K_72607, Value(0.0), Value(0.0), Value((m3_72615 * 1.15)), get(T4_72609, NM(239), SITE(108999))}; call(G.pen5_2238, undefined, t162957, uint32_t(5)); });
(void)({ const double t162958 = 0.8; set(c2_72619, NM(162), Value(t162958), SITE(109000)); t162958; });
(void)({ const Value t162959 = P14_72622; ({ const Value t162960[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t162961 = T4_72609; ({ const Value t162962[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t162961, NM(161), SITE(109001), t162962, uint32_t(1)); }); })}; invoke(t162959, NM(481), SITE(109002), t162960, uint32_t(2)); }); });
(void)({ const Value t162963 = c2_72619; invoke(t162963, NM(38), SITE(109003), nullptr, uint32_t(0)); });
(void)({ Value t162967 = get(K_72607, NM(128), SITE(109007)); ({ const Value t162966 = ({ const Value t162964 = K_72607; ({ const Value t162965[] = {G.WHITE15_2465, Value(((0.5 * num(get(get(K_72607, NM(171), SITE(109004)), NM(263), SITE(109005)))) * (1.0 - (std::fabs((u_72616 - 0.5)) * 1.4))))}; invoke(t162964, NM(233), SITE(109006), t162965, uint32_t(2)); }); }); set(t162967, NM(25), t162966, SITE(109008)); t162966; }); });
(void)({ const Value t162968 = get(K_72607, NM(128), SITE(109009)); ({ const Value t162969[] = {Value((num(x_72620) - (1.2 * m3_72615))), Value((num(y02_72621) - 1.0)), Value((2.4 * m3_72615)), Value(1.4)}; invoke(t162968, NM(44), SITE(109010), t162969, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 83135
Value w11883(const Call& c) { (void)c;   const Value T4_72813 = c.fn->held_()[0];  Value q22_72821 = c[0]; 
return ({ const Value t163523 = T4_72813; ({ const Value t163524[] = {q22_72821}; invoke(t163523, NM(161), SITE(109409), t163524, uint32_t(1)); }); });
}
// B5 83594
Value w11920(const Call& c) { (void)c;     Value w_73023 = c[0]; Value d_73024 = c[1]; Value h4_73025 = c[2]; Value m3_73026 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_73023, d_73024, h4_73025}), m3_73026});
}
// son 85671
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74137 = c[0]; Value q2_74138 = c[1]; Value T4_74139 = c[2]; 
Value P14_74140 = ({ const Value t167515[] = {K_74137, T4_74139}; call(G.S0_2582, undefined, t167515, uint32_t(2)); }); Value f3_74141 = get(T4_74139, NM(161), SITE(111639)); double w_74142 = (num(get(K_74137, NM(123), SITE(111640))) * 3.4);
{ double e_74143 = 0.0;
for (; (e_74143 < 2.0); (e_74143 = (e_74143 + 1.0))) {
{
(void)({ const Value t167517 = P14_74140; ({ const Value t167518[] = {listed({listed({Value((0.5 + (e_74143 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74143 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74143 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74143 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74143 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74143 * 0.5))), Value(0.0)})}), ({ const Value t167519[] = {(truthy(e_74143) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74141, undefined, t167519, uint32_t(1)); })}; invoke(t167517, NM(481), SITE(111641), t167518, uint32_t(2)); }); });
(void)({ const Value t167520 = P14_74140; ({ const Value t167521[] = {Value((0.42 + (e_74143 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167522[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74141, undefined, t167522, uint32_t(1)); }), Value(false)}; invoke(t167520, NM(82), SITE(111642), t167521, uint32_t(6)); }); });
}
} }
(void)({ const Value t167523 = K_74137; ({ const Value t167524[] = {get(q2_74138, NM(77), SITE(111643)), get(q2_74138, NM(108), SITE(111644)), ({ Obj* t167525 = object(5); copyInto(t167525, ({ const Value t167526 = K_74137; ({ const Value t167527[] = {get(q2_74138, NM(110), SITE(111645))}; invoke(t167526, NM(353), SITE(111646), t167527, uint32_t(1)); }); })); t167525->put(NM(113), TX(625)); t167525->put(NM(114), Value(1.0)); t167525->put(NM(143), Value(1.0)); t167525->put(NM(144), TX(8369)); Value{t167525}; })}; invoke(t167523, NM(125), SITE(111647), t167524, uint32_t(3)); }); });
(void)({ const Value t167528 = K_74137; ({ const Value t167529[] = {add(get(q2_74138, NM(77), SITE(111648)), Value(2.4)), get(q2_74138, NM(108), SITE(111649)), ({ Obj* t167530 = object(5); copyInto(t167530, ({ const Value t167531 = K_74137; ({ const Value t167532[] = {add(get(q2_74138, NM(110), SITE(111650)), Value(1.0))}; invoke(t167531, NM(353), SITE(111651), t167532, uint32_t(1)); }); })); t167530->put(NM(114), Value(1.0)); t167530->put(NM(113), TX(61)); t167530->put(NM(143), Value(1.0)); t167530->put(NM(144), TX(7409)); Value{t167530}; })}; invoke(t167528, NM(125), SITE(111652), t167529, uint32_t(3)); }); });
(void)({ const Value t167533 = P14_74140; ({ const Value t167534[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74142))))})})}), ({ const Value t167535[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74141, undefined, t167535, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74139, NM(235), SITE(111653))))))}; invoke(t167533, NM(246), SITE(111654), t167534, uint32_t(3)); }); });
(void)({ const Value t167536 = P14_74140; ({ const Value t167537[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167538[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74141, undefined, t167538, uint32_t(1)); })}; invoke(t167536, NM(245), SITE(111655), t167537, uint32_t(2)); }); });
(void)({ const Value t167539 = K_74137; ({ const Value t167540[] = {add(get(q2_74138, NM(77), SITE(111656)), Value(4.4)), get(q2_74138, NM(108), SITE(111657)), ({ Obj* t167541 = object(2); copyInto(t167541, ({ const Value t167542 = K_74137; ({ const Value t167543[] = {add(get(q2_74138, NM(110), SITE(111658)), Value(2.0))}; invoke(t167542, NM(353), SITE(111659), t167543, uint32_t(1)); }); })); t167541->put(NM(114), Value((-1.0))); Value{t167541}; })}; invoke(t167539, NM(125), SITE(111660), t167540, uint32_t(3)); }); });
(void)({ const Value t167544 = P14_74140; ({ const Value t167545[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167546[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74141, undefined, t167546, uint32_t(1)); })}; invoke(t167544, NM(481), SITE(111661), t167545, uint32_t(2)); }); });
(void)({ const Value t167547 = P14_74140; ({ const Value t167548[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167549[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74141, undefined, t167549, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74139, NM(235), SITE(111662))))))}; invoke(t167547, NM(246), SITE(111663), t167548, uint32_t(3)); }); });
for (Walk t167550(listed({Value((-1.0)), Value(1.0)})); t167550.next();) { Value d_74144 = t167550.now();
(void)({ const Value t167551 = K_74137; ({ const Value t167552[] = {Value((({ double t167553 = (num(get(q2_74138, NM(77), SITE(111664))) - 3.0); (t167553 + (num(d_74144) * 0.42)); }) + (0.16 * std::sin((w_74142 * 0.5))))), get(q2_74138, NM(108), SITE(111665)), ({ Obj* t167554 = object(3); copyInto(t167554, ({ const Value t167555 = K_74137; ({ const Value t167556[] = {add(add(get(q2_74138, NM(110), SITE(111666)), Value(5.0)), d_74144)}; invoke(t167555, NM(353), SITE(111667), t167556, uint32_t(1)); }); })); t167554->put(NM(114), ((std::sin((w_74142 * 0.25)) > 0.0) ? Value((-num(d_74144))) : d_74144)); t167554->put(NM(113), ((std::sin(num(add(Value((w_74142 * 0.5)), d_74144))) > 0.0) ? TX(959) : TX(61))); Value{t167554}; })}; invoke(t167551, NM(125), SITE(111668), t167552, uint32_t(3)); }); });
}
return undefined;
}
// peanuts 85816
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_74242 = c[0]; Value q2_74243 = c[1]; Value T4_74244 = c[2]; 
Value P14_74245 = ({ const Value t167817[] = {K_74242, T4_74244}; call(G.S0_2582, undefined, t167817, uint32_t(2)); }); Value f3_74246 = get(T4_74244, NM(161), SITE(111805));
(void)({ const Value t167818 = T4_74244; ({ const Value t167819[] = {get(T4_74244, NM(7), SITE(111806)), get(T4_74244, NM(8), SITE(111807)), Value(2.0)}; invoke(t167818, NM(315), SITE(111808), t167819, uint32_t(3)); }); });
(void)({ const Value t167820 = P14_74245; ({ const Value t167821[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t167822[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_74246, undefined, t167822, uint32_t(1)); })}; invoke(t167820, NM(245), SITE(111809), t167821, uint32_t(2)); }); });
(void)({ const Value t167823 = P14_74245; ({ const Value t167824[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t167825[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_74246, undefined, t167825, uint32_t(1)); }), Value(1.2)}; invoke(t167823, NM(246), SITE(111810), t167824, uint32_t(3)); }); });
(void)({ const Value t167826 = P14_74245; ({ const Value t167827[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t167828[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74246, undefined, t167828, uint32_t(1)); })}; invoke(t167826, NM(481), SITE(111811), t167827, uint32_t(2)); }); });
(void)({ const Value t167829 = P14_74245; ({ const Value t167830[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t167831[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74246, undefined, t167831, uint32_t(1)); }), Value(1.4)}; invoke(t167829, NM(246), SITE(111812), t167830, uint32_t(3)); }); });
{ double e_74247 = 0.0;
for (; (e_74247 < 4.0); (e_74247 = (e_74247 + 1.0))) {
{
Value u_74248 = ({ Value t167833 = get(K_74242, NM(123), SITE(111813)); f58(t167833, 0.3, e_74247, Value(4.0), undefined); });
(void)({ Value t167842 = get(K_74242, NM(128), SITE(111814)); Value t167843 = ({ const Value t167834 = P14_74245; ({ const Value t167835[] = {Value((0.2 * std::sin(({ double t167836 = (e_74247 * 3.0); (t167836 + (num(u_74248) * 3.0)); }))))}; invoke(t167834, NM(83), SITE(111815), t167835, uint32_t(1)); }); }); Value t167844 = ({ const Value t167837 = P14_74245; ({ const Value t167838[] = {Value((1.15 + (num(u_74248) * 1.4)))}; invoke(t167837, NM(241), SITE(111816), t167838, uint32_t(1)); }); }); double t167845 = ({ double t167839 = (0.16 + (0.4 * num(u_74248))); (t167839 * num(get(T4_74244, NM(235), SITE(111817)))); }); Value t167846 = ({ const Value t167840 = K_74242; ({ const Value t167841[] = {get(get(K_74242, NM(171), SITE(111818)), NM(274), SITE(111819)), G.WHITE16_2532, Value(((0.6 * num(get(get(K_74242, NM(171), SITE(111820)), NM(263), SITE(111821)))) + 0.2))}; invoke(t167840, NM(234), SITE(111822), t167841, uint32_t(3)); }); }); double t167847 = (0.4 * (1.0 - num(u_74248))); f66(t167842, t167843, t167844, t167845, t167846, Value(t167847), Value(e_74247)); });
}
} }
(void)({ const Value t167848 = K_74242; ({ const Value t167849[] = {add(get(q2_74243, NM(77), SITE(111823)), Value(1.1)), get(q2_74243, NM(108), SITE(111824)), ({ Obj* t167850 = object(3); copyInto(t167850, ({ const Value t167851 = K_74242; ({ const Value t167852[] = {get(q2_74243, NM(110), SITE(111825))}; invoke(t167851, NM(353), SITE(111826), t167852, uint32_t(1)); }); })); t167850->put(NM(113), TX(625)); t167850->put(NM(114), Value((-1.0))); Value{t167850}; })}; invoke(t167848, NM(125), SITE(111827), t167849, uint32_t(3)); }); });
(void)({ const Value t167853 = P14_74245; ({ const Value t167854[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t167855[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74246, undefined, t167855, uint32_t(1)); })}; invoke(t167853, NM(82), SITE(111828), t167854, uint32_t(5)); }); });
(void)({ const Value t167856 = P14_74245; ({ const Value t167857[] = {TX(8374), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t167858[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74246, undefined, t167858, uint32_t(1)); })}; invoke(t167856, NM(37), SITE(111829), t167857, uint32_t(5)); }); });
(void)({ const Value t167859 = P14_74245; ({ const Value t167860[] = {TX(8375), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t167861[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74246, undefined, t167861, uint32_t(1)); })}; invoke(t167859, NM(37), SITE(111830), t167860, uint32_t(5)); }); });
return undefined;
}
// function 86458
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value e_74441 = c[0]; 
return ({ const Value t168232 = ({ const Value t168231[] = {e_74441}; call(G.fair3_2617, undefined, t168231, uint32_t(1)); }); !truthy(t168232) ? t168232 : Value((less(get(e_74441, NM(333), SITE(112047)), Value(290.0), 1) || less(get(e_74441, NM(333), SITE(112048)), Value(150.0), 0))); });
}
// roofing 87756
Value w12263(const Call& c) { (void)c;     Value B12_74756 = c[0]; Value w_74757 = c[1]; Value y_74758 = c[2]; Value sd_74759 = c[3]; 

(void)({ const Value t168708 = B12_74756; ({ const Value t168709[] = {Value(((-num(w_74757)) * 0.3)), y_74758, Value((num(w_74757) * 0.22)), Value((2.4 + (2.0 * num(f12264(1.0, sd_74759))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168708, NM(82), SITE(112424), t168709, uint32_t(5)); }); });
(void)({ const Value t168710 = B12_74756; ({ const Value t168711[] = {Value((num(w_74757) * 0.06)), y_74758, Value((num(w_74757) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168710, NM(82), SITE(112425), t168711, uint32_t(5)); }); });
(void)({ const Value t168712 = B12_74756; ({ const Value t168713[] = {listed({listed({Value(({ double t168714 = (num(w_74757) * 0.2); (t168714 * (num(f12264(2.0, sd_74759)) - 0.5)); })), y_74758}), listed({Value(({ double t168715 = (num(w_74757) * 0.2); (t168715 * (num(f12264(2.0, sd_74759)) - 0.5)); })), ({ Value t168716 = add(y_74758, Value(7.0)); add(t168716, Value((9.0 * num(f12264(3.0, sd_74759))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168712, NM(48), SITE(112426), t168713, uint32_t(3)); }); });
if (less(f12264(4.0, sd_74759), Value(0.5), 0)) {
{
(void)({ const Value t168717 = B12_74756; ({ const Value t168718[] = {Value(((-num(w_74757)) * 0.46)), y_74758, Value((num(w_74757) * 0.92)), Value(2.4), sd_74759}; invoke(t168717, NM(71), SITE(112427), t168718, uint32_t(5)); }); });
}
}
return undefined;
}
// span 89612
Value w12440(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// mural 91174
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75697 = c[0]; Value w_75698 = c[1]; Value h4_75699 = c[2]; Value sd_75700 = c[3]; 
(void)({ const Value t170728[] = {B12_75697, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170728, uint32_t(3)); });
{ Box* i_75701 = box(Value(0.0));
for (bool t170729 = false;; t170729 = true) { if (t170729) { i_75701 = box(i_75701->v); (i_75701->v = Value((num(i_75701->v) + 1.0)));
 } if (!less(i_75701->v, Value(5.0), 0)) break;
{
double x_75702 = ((-5.1) + (num(i_75701->v) * 2.1)); double y_75703 = (1.9 + (0.3 * num(({ const Value t170730[] = {sd_75700, i_75701->v}; call(G.hash_224, undefined, t170730, uint32_t(2)); }))));
(void)({ const Value t170731 = B12_75697; ({ const Value t170732[] = {Value((x_75702 - 0.06)), Value((y_75703 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t170731, NM(82), SITE(113515), t170732, uint32_t(6)); }); });
(void)({ const Value t170733 = B12_75697; ({ const Value t170734[] = {Value(x_75702), Value(y_75703), Value(1.74), Value(1.38), ({ Value t170735 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t170735, Jmod(num(add(sd_75700, i_75701->v)), 5.0)); }), Value(0.0)}; invoke(t170733, NM(82), SITE(113516), t170734, uint32_t(6)); }); });
double t_75705 = Jmod(num(add(sd_75700, i_75701->v)), 5.0); Value bright3_75706 = ({ Value t170736 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t170736, std::floor((5.0 * num(f12495(1.0, sd_75700, i_75701))))); });
if (((t_75705 == 0.0) || (t_75705 == 3.0))) {
{
(void)({ const Value t170737 = B12_75697; ({ const Value t170738[] = {Value((x_75702 + 1.3)), Value((y_75703 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t170737, NM(231), SITE(113517), t170738, uint32_t(4)); }); });
(void)({ const Value t170739 = B12_75697; ({ const Value t170740[] = {listed({listed({Value(x_75702), Value(y_75703)}), listed({Value(x_75702), Value((y_75703 + 0.3))}), listed({Value((x_75702 + 1.74)), Value((y_75703 + 0.24))}), listed({Value((x_75702 + 1.74)), Value(y_75703)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t170739, NM(245), SITE(113518), t170740, uint32_t(3)); }); });
(void)({ const Value t170741 = B12_75697; ({ const Value t170742[] = {listed({listed({Value((x_75702 + 0.4)), Value((y_75703 + 0.3))}), listed({Value((x_75702 + 0.4)), Value((y_75703 + 0.8))}), listed({Value((x_75702 + 0.55)), Value((y_75703 + 1.1))}), listed({Value((x_75702 + 0.7)), Value((y_75703 + 0.8))}), listed({Value((x_75702 + 0.7)), Value((y_75703 + 0.3))})}), bright3_75706, Value(0.0)}; invoke(t170741, NM(245), SITE(113519), t170742, uint32_t(3)); }); });
}
} else {
if ((t_75705 == 1.0)) {
{
(void)({ const Value t170743 = B12_75697; ({ const Value t170744[] = {listed({listed({Value(x_75702), Value(y_75703)}), listed({Value(x_75702), Value((y_75703 + 0.3))}), listed({Value((x_75702 + 1.74)), Value((y_75703 + 0.3))}), listed({Value((x_75702 + 1.74)), Value(y_75703)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t170743, NM(245), SITE(113520), t170744, uint32_t(3)); }); });
(void)({ const Value t170745 = B12_75697; ({ const Value t170746[] = {Value((x_75702 + 0.3)), Value((y_75703 + 0.3)), Value(0.6), Value(0.4), bright3_75706, Value(0.0)}; invoke(t170745, NM(82), SITE(113521), t170746, uint32_t(6)); }); });
(void)({ const Value t170747 = B12_75697; ({ const Value t170748[] = {listed({listed({Value((x_75702 + 0.2)), Value((y_75703 + 0.7))}), listed({Value((x_75702 + 0.6)), Value((y_75703 + 1.05))}), listed({Value((x_75702 + 1.0)), Value((y_75703 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t170747, NM(245), SITE(113522), t170748, uint32_t(3)); }); });
(void)({ const Value t170749 = B12_75697; ({ const Value t170750[] = {Value((x_75702 + 1.4)), Value((y_75703 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t170749, NM(231), SITE(113523), t170750, uint32_t(4)); }); });
}
} else {
if ((t_75705 == 2.0)) {
{
(void)({ const Value t170751 = B12_75697; ({ const Value t170752[] = {Value((x_75702 + 0.3)), Value((y_75703 + 0.3)), Value(1.1), Value(0.3), bright3_75706, Value(0.0)}; invoke(t170751, NM(82), SITE(113524), t170752, uint32_t(6)); }); });
(void)({ const Value t170753 = B12_75697; ({ const Value t170754[] = {Value((x_75702 + 0.55)), Value((y_75703 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170753, NM(231), SITE(113525), t170754, uint32_t(4)); }); });
(void)({ const Value t170755 = B12_75697; ({ const Value t170756[] = {Value((x_75702 + 1.15)), Value((y_75703 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170755, NM(231), SITE(113526), t170756, uint32_t(4)); }); });
(void)({ const Value t170757 = B12_75697; ({ const Value t170758[] = {Value((x_75702 + 0.6)), Value((y_75703 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t170757, NM(82), SITE(113527), t170758, uint32_t(6)); }); });
}
} else {
{
for (Walk t170759(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t170759.next();) { const Value t170760 = listOf(t170759.now()); Value e_75708 = element(t170760, 0.0); Value k_75709 = element(t170760, 1.0);
{
(void)({ const Value t170761 = B12_75697; ({ const Value t170762[] = {listed({listed({add(Value(x_75702), e_75708), Value((y_75703 + 0.1))}), listed({add(Value(x_75702), e_75708), add(Value((y_75703 + 0.1)), k_75709)})}), bright3_75706, Value(0.1)}; invoke(t170761, NM(48), SITE(113528), t170762, uint32_t(3)); }); });
(void)({ const Value t170763 = B12_75697; ({ const Value t170764[] = {add(Value(x_75702), e_75708), add(Value((y_75703 + 0.2)), k_75709), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t170763, NM(231), SITE(113529), t170764, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t170765 = B12_75697; ({ const Value t170766[] = {add(add(TX(8519), Value((1.0 + Jmod(num(sd_75700), 4.0)))), TX(1108)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170765, NM(37), SITE(113530), t170766, uint32_t(5)); }); });
(void)({ const Value t170767 = B12_75697; ({ const Value t170768[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_75700, Value(1.0)), Value(0.8)}; invoke(t170767, NM(71), SITE(113531), t170768, uint32_t(6)); }); });
(void)({ const Value t170769 = B12_75697; ({ const Value t170770[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170769, NM(82), SITE(113532), t170770, uint32_t(5)); }); });
for (Walk t170771(listed({Value((-1.8)), Value(1.7)})); t170771.next();) { Value x_75710 = t170771.now();
(void)({ const Value t170772 = B12_75697; ({ const Value t170773[] = {x_75710, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170772, NM(82), SITE(113533), t170773, uint32_t(5)); }); });
}
(void)({ const Value t170774[] = {B12_75697, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170774, uint32_t(2)); });
return undefined;
}
// function 92414
Value w12568(const Call& c) { (void)c;   const double y_76151 = num(c.fn->held_()[0]);  Value __76154 = c[0]; Value e_76155 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76155) * 2.0))), Value((y_76151 + (truthy(double(i32(num(e_76155)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76155) * 2.0))), Value((y_76151 + (truthy(double(i32(num(e_76155)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 92657
Value w12588(const Call& c) { (void)c;   const Value s2_76252 = c.fn->held_()[0];  Value h4_76256 = c[0]; 
return Value((({ double t172343 = (num(s2_76252) - 170.0); less(Value(t172343), get(h4_76256, NM(95), SITE(114435)), 1); }) && ({ Value t172344 = add(s2_76252, Value(170.0)); less(t172344, get(h4_76256, NM(96), SITE(114436)), 0); })));
}
// function 94104
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76882 = c.fn->held_()[0]; const Value W8_76891 = c.fn->held_()[1]; const Value R3_76893 = c.fn->held_()[2]; const Value y_76884 = c.fn->held_()[3]; const Value h4_76885 = c.fn->held_()[4];  Value u_76913 = c[0]; 
return listed({listed({Value((num(x_76882) - num(({ const Value t173818[] = {W8_76891, R3_76893, u_76913}; call(G.mix3_221, undefined, t173818, uint32_t(3)); })))), add(y_76884, Value(((num(h4_76885) * num(u_76913)) * 0.96)))}), listed({add(x_76882, ({ const Value t173819[] = {W8_76891, R3_76893, u_76913}; call(G.mix3_221, undefined, t173819, uint32_t(3)); })), add(y_76884, Value(((num(h4_76885) * num(u_76913)) * 0.96)))})});
}
// noren 94158
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value K_76970 = c[0]; Value P14_76971 = c[1]; Value o_76972 = restArgs(c, 2); 
return ({ const Value t173928[] = {K_76970, P14_76971, Value(function(w12727, "", 2, {o_76972}, 2))}; call(G.alive_1679, undefined, t173928, uint32_t(3)); });
}
// sugi 94165
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76988 = c[0]; 
Value m3_76989 = listed({({ const Value t173950[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2249, undefined, t173950, uint32_t(6)); })}); double n3_76990 = 9.0;
{ double i_76992 = 0.0;
for (; (i_76992 < n3_76990); (i_76992 = (i_76992 + 1.0))) {
{
double u_76993 = (i_76992 / (n3_76990 - 1.0)); double w_76994 = ((0.15 * Jpow((1.0 - u_76993), 0.72)) + 0.018);
for (Walk t173952(listed({Value((-1.0)), Value(1.0)})); t173952.next();) { Value d_76995 = t173952.now();
(void)({ const Value t173953 = m3_76989; ({ const Value t173954[] = {({ const Value t173955[] = {add(Value(({ double t173956 = (num(s2_76988) * 7.0); (t173956 + (i_76992 * 3.0)); })), d_76995), Value(({ double t173958 = (num(d_76995) * w_76994); (t173958 * (0.42 + (0.3 * num(({ const Value t173957[] = {s2_76988, Value(i_76992), add(d_76995, Value(2.0))}; call(G.hash_224, undefined, t173957, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_76993))), Value((w_76994 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2252, undefined, t173955, uint32_t(7)); })}; invoke(t173953, NM(2), SITE(115373), t173954, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173959 = m3_76989; ({ const Value t173960[] = {({ const Value t173961[] = {s2_76988, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t173961, uint32_t(7)); })}; invoke(t173959, NM(2), SITE(115374), t173960, uint32_t(1)); }); });
Value g_76991 = ({ const Value t173962[] = {m3_76989}; call(G.many3_2248, undefined, t173962, uint32_t(1)); });
(void)({ const Value t173963 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_76991, NM(209), t173963, SITE(115375)); t173963; });
(void)({ const double t173964 = 24.0; set(g_76991, NM(1419), Value(t173964), SITE(115376)); t173964; });
(void)({ const Value t173965 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_76991, NM(337), t173965, SITE(115377)); t173965; });
return g_76991;
}
// function 94377
Value w12759(const Call& c) { (void)c;   const Value k_77162 = c.fn->held_()[0]; const Value RG_77153 = c.fn->held_()[1];  Value e_77163 = c[0]; 
return ({ const bool t174267 = equal(element(e_77163, 0.0), k_77162); !t174267 ? Value(t174267) : ({ Value t174265; t174265 = ({ const Value t174266 = element(RG_77153, k_77162); if (t174266.none()) goto L174264; get(t174266, NM(3065), SITE(115484)); }); L174264: t174265; }); });
}
// shine2 95925
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K_77412 = c[0]; Value X_77413 = c[1]; Value q2_77414 = c[2]; Value k_77415 = c[3]; 
return ({ const Value t174599[] = {K_77412, null, Value(function(w12816, "", 1, {X_77413, q2_77414, k_77415}, 2))}; call(G.alive_1679, undefined, t174599, uint32_t(3)); });
}
// function 96057
Value w12824(const Call& c) { (void)c;   const Value x_77459 = c.fn->held_()[0]; const Value w_77460 = c.fn->held_()[1]; const double W8_77469 = num(c.fn->held_()[2]); const Value b_77461 = c.fn->held_()[3]; const Value h4_77462 = c.fn->held_()[4];  Value __77475 = c[0]; Value e_77476 = c[1]; 
return listed({listed({Value(({ double t174702 = (num(x_77459) - (num(w_77460) / 2.0)); (t174702 + (num(e_77476) * W8_77469)); })), b_77461}), listed({Value(({ double t174703 = (num(x_77459) - (num(w_77460) / 2.0)); (t174703 + (num(e_77476) * W8_77469)); })), add(b_77461, h4_77462)})});
}
// kannon 97216
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77760 = c[0]; Value i_77761 = c[1]; Value T4_77762 = c[2]; 
(void)({ const double t175408 = 0.9; set(get(K_77760, NM(128), SITE(116061)), NM(162), Value(t175408), SITE(116062)); t175408; });
Value P14_77763 = ({ const Value t175409[] = {K_77760, get(T4_77762, NM(83), SITE(116063)), add(get(T4_77762, NM(8), SITE(116064)), Value(1.0)), Value((num(get(T4_77762, NM(235), SITE(116065))) * 0.46)), get(T4_77762, NM(48), SITE(116066))}; call(G.pen6_2953, undefined, t175409, uint32_t(5)); }); Value q2_77764 = ({ const Value t175410 = T4_77762; ({ const Value t175411[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175410, NM(240), SITE(116067), t175411, uint32_t(1)); }); }); Value dk_77765 = ({ const Value t175412 = T4_77762; ({ const Value t175413[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175412, NM(240), SITE(116068), t175413, uint32_t(1)); }); }); double k_77766 = 0.62;

(void)({ const Value t175414 = P14_77763; ({ const Value t175415[] = {Value(f12863((-14.0), k_77766)), Value(0.0), Value(f12863(28.0, k_77766)), Value(6.0), ({ const Value t175416 = T4_77762; ({ const Value t175417[] = {G.CONC2_3085}; invoke(t175416, NM(240), SITE(116069), t175417, uint32_t(1)); }); })}; invoke(t175414, NM(82), SITE(116070), t175415, uint32_t(5)); }); });
(void)({ const Value t175418 = P14_77763; ({ const Value t175419[] = {listed({listed({Value(f12863((-11.0), k_77766)), Value(6.0)}), listed({Value(f12863((-13.0), k_77766)), Value(34.0), Value(f12863((-10.0), k_77766)), Value(52.0)}), listed({Value(f12863((-12.0), k_77766)), Value(66.0), Value(f12863((-7.0), k_77766)), Value(72.0)}), listed({Value(f12863((-5.0), k_77766)), Value(74.0), Value(f12863((-4.0), k_77766)), Value(76.0)}), listed({Value(f12863((-6.4), k_77766)), Value(82.0), Value(f12863((-4.0), k_77766)), Value(90.0)}), listed({Value(f12863(0.0, k_77766)), Value(97.0), Value(f12863(4.0, k_77766)), Value(90.0)}), listed({Value(f12863(6.4, k_77766)), Value(82.0), Value(f12863(4.0, k_77766)), Value(76.0)}), listed({Value(f12863(5.0, k_77766)), Value(74.0), Value(f12863(7.0, k_77766)), Value(72.0)}), listed({Value(f12863(12.0, k_77766)), Value(66.0), Value(f12863(10.0, k_77766)), Value(52.0)}), listed({Value(f12863(13.0, k_77766)), Value(34.0), Value(f12863(11.0, k_77766)), Value(6.0)})}), q2_77764}; invoke(t175418, NM(481), SITE(116071), t175419, uint32_t(2)); }); });
(void)({ const Value t175420 = P14_77763; ({ const Value t175421[] = {listed({listed({listed({Value(f12863((-7.0), k_77766)), Value(60.0)}), listed({Value(f12863((-3.0), k_77766)), Value(40.0)}), listed({Value(f12863((-4.0), k_77766)), Value(8.0)})}), listed({listed({Value(f12863(7.0, k_77766)), Value(60.0)}), listed({Value(f12863(3.0, k_77766)), Value(40.0)}), listed({Value(f12863(5.0, k_77766)), Value(8.0)})}), listed({listed({Value(f12863((-6.0), k_77766)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12863(6.0, k_77766)), Value(66.0)})}), listed({listed({Value(f12863((-3.0), k_77766)), Value(82.0)}), listed({Value(f12863(3.0, k_77766)), Value(82.0)})})}), dk_77765, Value(1.0)}; invoke(t175420, NM(246), SITE(116072), t175421, uint32_t(3)); }); });
(void)({ const Value t175422 = P14_77763; ({ const Value t175423[] = {listed({listed({Value(f12863((-3.6), k_77766)), Value(85.0)}), listed({Value(f12863((-3.4), k_77766)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12863(3.4, k_77766)), Value(79.4), Value(f12863(3.6, k_77766)), Value(85.0)}), listed({Value(f12863(2.6, k_77766)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12863((-2.6), k_77766)), Value(89.6), Value(f12863((-3.6), k_77766)), Value(85.0)})}), ({ const Value t175424 = T4_77762; ({ const Value t175425[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175424, NM(240), SITE(116073), t175425, uint32_t(1)); }); }), Value(false)}; invoke(t175422, NM(481), SITE(116074), t175423, uint32_t(3)); }); });
if (less(get(P14_77763, NM(235), SITE(116075)), Value(0.5), 1)) {
{
for (Walk t175426(listed({Value((-1.0)), Value(1.0)})); t175426.next();) { Value d_77769 = t175426.now();
(void)({ const Value t175427 = P14_77763; ({ const Value t175428[] = {listed({listed({Value((num(d_77769) * f12863(0.8, k_77766))), Value(85.2)}), listed({Value((num(d_77769) * f12863(1.7, k_77766))), Value(84.7), Value((num(d_77769) * f12863(2.6, k_77766))), Value(85.2)})}), null, dk_77765}; invoke(t175427, NM(481), SITE(116076), t175428, uint32_t(3)); }); });
}
(void)({ const Value t175429 = P14_77763; ({ const Value t175430[] = {listed({listed({Value(f12863((-0.9), k_77766)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12863(0.9, k_77766)), Value(81.4)})}), null, dk_77765}; invoke(t175429, NM(481), SITE(116077), t175430, uint32_t(3)); }); });
(void)({ const Value t175431 = P14_77763; ({ const Value t175432[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12863(0.3, k_77766)), Value(83.0)}), listed({Value(f12863((-0.3), k_77766)), Value(82.8)})})}), dk_77765, Value(0.8)}; invoke(t175431, NM(246), SITE(116078), t175432, uint32_t(3)); }); });
}
}
(void)({ const Value t175433 = P14_77763; ({ const Value t175434[] = {listed({listed({Value(f12863((-3.2), k_77766)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12863(3.2, k_77766)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12863((-3.2), k_77766)), Value(89.6)})}), dk_77765, Value(false)}; invoke(t175433, NM(481), SITE(116079), t175434, uint32_t(3)); }); });
(void)({ const Value t175435 = P14_77763; ({ const Value t175436[] = {listed({listed({Value(f12863((-3.0), k_77766)), Value(60.0)}), listed({Value(f12863((-1.4), k_77766)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12863(1.4, k_77766)), Value(63.6), Value(f12863(3.0, k_77766)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12863((-3.0), k_77766)), Value(60.0)})}), q2_77764}; invoke(t175435, NM(481), SITE(116080), t175436, uint32_t(2)); }); });
if (less(({ const Value t175437[] = {K_77760}; call(G.eve3_2962, undefined, t175437, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175438[] = {K_77760, P14_77763, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t175438, uint32_t(8)); });
}
return undefined;
}
// koi 98723
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78788 = c[0]; Value q2_78789 = c[1]; Value T4_78790 = c[2]; 
(void)({ Value t178425 = ({ const Value t178423[] = {K_78788, T4_78790}; call(G.at7_3108, undefined, t178423, uint32_t(2)); }); f3615(K_78788, t178425, 0.0, 8.0, ({ const Value t178424[] = {get(q2_78789, NM(110), SITE(117682)), Value(90.0)}; call(G.mod2_3016, undefined, t178424, uint32_t(2)); })); });
return undefined;
}
// grow 100745
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180284 = c[0]; if (t180284.undef()) t180284 = Value(3.0); Value most_79640 = t180284; 
double n3_79641 = 0.0;
while (truthy(({ const Value t180285 = lengthOf(get(self, NM(3083), SITE(118819)), SITE(118820)); !truthy(t180285) ? t180285 : Value(less(Value(n3_79641), most_79640, 0)); }))) {
{
Value q2_79642 = ({ const Value t180286 = get(self, NM(3083), SITE(118821)); invoke(t180286, NM(242), SITE(118822), nullptr, uint32_t(0)); });
(void)({ const Value t180287 = self; ({ const Value t180288[] = {q2_79642}; invoke(t180287, NM(852), SITE(118823), t180288, uint32_t(1)); }); });
(n3_79641 = (n3_79641 + 1.0));
}
}
if (truthy(n3_79641)) {
(void)({ const Value t180289 = get(self, NM(312), SITE(118824)); ({ const Value t180290[] = {get(self, NM(2636), SITE(118825))}; invoke(t180289, NM(3091), SITE(118826), t180290, uint32_t(1)); }); });
}
return Value(n3_79641);
}
// at8 102292
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value w_80101 = c[0]; Value X_80102 = c[1]; 
return ({ const Value t180903 = ({ const Value t180902[] = {w_80101, X_80102}; call(G.near10_3281, undefined, t180902, uint32_t(2)); }); ({ const Value t180904[] = {Value(function(w13276, "", 1, {X_80102}, 2))}; invoke(t180903, NM(355), SITE(119264), t180904, uint32_t(1)); }); });
}
// man 102829
Value w13298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80194 = c[0]; Value d_80195 = c[1]; Value t181006 = c[2]; if (t181006.undef()) t181006 = Value(0.38); Value y_80196 = t181006; Value t181007 = c[3]; if (t181007.undef()) t181007 = Value(0.0); Value sit2_80197 = t181007; Value t181008 = c[4]; if (t181008.undef()) t181008 = Value((-1.0)); Value who4_80198 = t181008; 
double n3_80199 = double(i32(({ Value t181010 = ({ const Value t181009 = self; invoke(t181009, NM(126), SITE(119321), nullptr, uint32_t(0)); }); (num(t181010) * G.FANS_3283); })) | i32(0.0));
(void)({ const Value t181011 = get(self, NM(125), SITE(119322)); ({ const Value t181012[] = {listed({X_80194, d_80195, y_80196, (less(who4_80198, Value(0.0), 0) ? Value(n3_80199) : who4_80198), ({ const Value t181013 = self; invoke(t181013, NM(126), SITE(119323), nullptr, uint32_t(0)); }), ({ const Value t181014 = self; invoke(t181014, NM(126), SITE(119324), nullptr, uint32_t(0)); }), sit2_80197})}; invoke(t181011, NM(2), SITE(119325), t181012, uint32_t(1)); }); });
return undefined;
}
// speakers 103038
Value w13320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80347 = c[0]; Value d_80348 = c[1]; Value t181364 = c[2]; if (t181364.undef()) t181364 = Value(3.0); Value n3_80349 = t181364; 
(void)({ const Value t181365 = self; ({ const Value t181366[] = {X_80347, d_80348}; invoke(t181365, NM(53), SITE(119518), t181366, uint32_t(2)); }); });
{ double i_80350 = 0.0;
for (; less(Value(i_80350), n3_80349, 0); (i_80350 = (i_80350 + 1.0))) {
{
double y_80351 = (i_80350 * 1.02);
(void)({ const Value t181368 = self; ({ const Value t181369[] = {X_80347, add(X_80347, Value(1.2)), d_80348, add(d_80348, Value(0.9)), Value(y_80351), Value((y_80351 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181368, NM(82), SITE(119519), t181369, uint32_t(7)); }); });
(void)({ const Value t181370 = self; ({ const Value t181371[] = {add(X_80347, Value(0.6)), Value((y_80351 + 0.4)), Value(0.34), Value((num(d_80348) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181370, NM(231), SITE(119520), t181371, uint32_t(5)); }); });
(void)({ const Value t181372 = self; ({ const Value t181373[] = {add(X_80347, Value(0.6)), Value((y_80351 + 0.82)), Value(0.11), Value((num(d_80348) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181372, NM(231), SITE(119521), t181373, uint32_t(5)); }); });
}
} }
return undefined;
}
// P14 103122
Value w13333(const Call& c) { (void)c;   const Value X_80431 = c.fn->held_()[0]; const Value r_80434 = c.fn->held_()[1]; const Value y_80432 = c.fn->held_()[2]; const Value flat10_80436 = c.fn->held_()[3]; const Value d_80433 = c.fn->held_()[4];  const Value t181490 = listOf(c[0]); Value w_80446 = element(t181490, 0.0); Value h4_80447 = element(t181490, 1.0); Value t_80448 = c[1]; 
return listed({add(X_80431, Value(((std::cos(num(t_80448)) * num(r_80434)) * num(w_80446)))), add(y_80432, Value(((num(h4_80447) * num(r_80434)) * num(flat10_80436)))), add(d_80433, Value(((std::sin(num(t_80448)) * num(r_80434)) * num(w_80446))))});
}
// function 103639
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80852 = c[0]; Value i_80853 = c[1]; Value h4_80854 = c[2]; 
double top2_80855 = ({ double t182316 = (0.35 + (0.5 * std::fabs(std::sin((num(X_80852) * 0.9))))); (t182316 + (0.1 * num(({ const Value t182315[] = {Value(1.0)}; call(h4_80854, undefined, t182315, uint32_t(1)); })))); }); Value c2_80856 = ({ const Value t182317[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_80854, undefined, nullptr, uint32_t(0))))))}; call(G.dim6_3304, undefined, t182317, uint32_t(2)); });
(void)f13372(X_80852, add(X_80852, Value(1.5)), 0.1, 0.5, 0.0, top2_80855, c2_80856, Value(1.0), K_80750);
{ double y_80857 = 0.15;
for (; (y_80857 < (top2_80855 - 0.04)); (void)(y_80857 = (y_80857 + 0.16))) {
(void)({ const Value t182319 = K_80750; ({ const Value t182320[] = {X_80852, add(X_80852, Value(1.5)), Value(y_80857), Value((y_80857 + 0.02)), Value(0.085), ({ const Value t182321[] = {c2_80856, Value(0.7)}; call(G.dim6_3304, undefined, t182321, uint32_t(2)); })}; invoke(t182319, NM(341), SITE(119912), t182320, uint32_t(6)); }); });
} }
{ double e_80858 = 0.0;
for (; (e_80858 < 3.0); (e_80858 = (e_80858 + 1.0))) {
(void)({ const Value t182323 = K_80750; ({ const Value t182324[] = {({ Value t182325 = add(X_80852, Value(0.15)); add(t182325, Value((e_80858 * 0.5))); }), ({ Value t182326 = add(X_80852, Value(0.17)); add(t182326, Value((e_80858 * 0.5))); }), Value(0.0), Value(top2_80855), Value(0.085), ({ const Value t182327[] = {c2_80856, Value(0.74)}; call(G.dim6_3304, undefined, t182327, uint32_t(2)); })}; invoke(t182323, NM(341), SITE(119913), t182324, uint32_t(6)); }); });
} }
if (less(({ const Value t182328[] = {Value(2.0)}; call(h4_80854, undefined, t182328, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_80859 = 0.0;
for (; (e_80859 < 3.0); (e_80859 = (e_80859 + 1.0))) {
(void)({ const Value t182330 = K_80750; ({ const Value t182331[] = {({ Value t182332 = add(X_80852, Value(0.2)); add(t182332, Value((e_80859 * 0.3))); }), ({ Value t182333 = add(X_80852, Value(0.42)); add(t182333, Value((e_80859 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_80859))), ({ const Value t182334[] = {c2_80856, Value(1.1)}; call(G.dim6_3304, undefined, t182334, uint32_t(2)); })}; invoke(t182330, NM(82), SITE(119914), t182331, uint32_t(7)); }); });
} }
}
return undefined;
}
// up 103940
Value w13409(const Call& c) { (void)c;      
return TX(8741);
}
// put 105633
Value w13497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81381 = c[0]; Value y_81382 = c[1]; Value z_81383 = c[2]; Value cx_81384 = c[3]; Value cz_81385 = c[4]; Value q2_81386 = c[5]; Value h4_81387 = c[6]; Value col_81388 = c[7]; Value sway2_81389 = c[8]; Value flip4_81390 = c[9]; 
double W8_81391 = ((num(get(q2_81386, NM(4), SITE(120876))) * num(h4_81387)) / 2.0); double H6_81392 = (num(get(q2_81386, NM(182), SITE(120877))) * num(h4_81387)); Value u0_81393 = ({ Value t184020 = get(q2_81386, NM(853), SITE(120878)); add(t184020, Value((truthy(flip4_81390) ? 0.1235 : 0.0015))); }); Value u1_81394 = ({ Value t184021 = get(q2_81386, NM(853), SITE(120879)); add(t184021, Value((truthy(flip4_81390) ? 0.0015 : 0.1235))); }); Value v0_81395 = add(get(q2_81386, NM(167), SITE(120880)), Value(0.1245)); Value v1_81396 = add(get(q2_81386, NM(167), SITE(120881)), Value(0.001)); Value V3_81397 = listed({listed({Value((-1.0)), Value(0.0), u0_81393, v0_81395}), listed({Value(1.0), Value(0.0), u1_81394, v0_81395}), listed({Value(1.0), Value(1.0), u1_81394, v1_81396}), listed({Value((-1.0)), Value(0.0), u0_81393, v0_81395}), listed({Value(1.0), Value(1.0), u1_81394, v1_81396}), listed({Value((-1.0)), Value(1.0), u0_81393, v1_81396})});
if (({ double t184022 = (num(add(get(self, NM(115), SITE(120882)), Value(6.0))) * 24.0); less(Value(t184022), get(get(self, NM(96), SITE(120883)), NM(3127), SITE(120884)), 1); })) {
return undefined;
}
for (Walk t184023(V3_81397); t184023.next();) { const Value t184024 = listOf(t184023.now()); Value a2_81398 = element(t184024, 0.0); Value b_81399 = element(t184024, 1.0); Value u_81400 = element(t184024, 2.0); Value v_81401 = element(t184024, 3.0);
{
double i_81402 = (num(get(self, NM(115), SITE(120885))) * 6.0); double j_81403 = ((num(get(self, NM(115), SITE(120886))) * 24.0) + 20.0);
(void)({ Value t184026 = get(self, NM(181), SITE(120887)); ({ const Value t184025 = add(x_81381, Value(((num(cx_81384) * num(a2_81398)) * W8_81391))); put(t184026, Value(i_81402), t184025); t184025; }); });
(void)({ Value t184028 = get(self, NM(181), SITE(120888)); ({ const Value t184027 = add(y_81382, Value((num(b_81399) * H6_81392))); put(t184028, Value((i_81402 + 1.0)), t184027); t184027; }); });
(void)({ Value t184030 = get(self, NM(181), SITE(120889)); ({ const Value t184029 = add(z_81383, Value(((num(cz_81385) * num(a2_81398)) * W8_81391))); put(t184030, Value((i_81402 + 2.0)), t184029); t184029; }); });
(void)({ const Value t184031 = u_81400; put(get(self, NM(181), SITE(120890)), Value((i_81402 + 3.0)), t184031); t184031; });
(void)({ const Value t184032 = v_81401; put(get(self, NM(181), SITE(120891)), Value((i_81402 + 4.0)), t184032); t184032; });
(void)({ Value t184035 = get(self, NM(853), SITE(120892)); ({ const Value t184034 = ({ const Value t184033[] = {element(col_81388, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184033, uint32_t(3)); }); put(t184035, Value(j_81403), t184034); t184034; }); });
(void)({ Value t184038 = get(self, NM(853), SITE(120893)); ({ const Value t184037 = ({ const Value t184036[] = {element(col_81388, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184036, uint32_t(3)); }); put(t184038, Value((j_81403 + 1.0)), t184037); t184037; }); });
(void)({ Value t184041 = get(self, NM(853), SITE(120894)); ({ const Value t184040 = ({ const Value t184039[] = {element(col_81388, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184039, uint32_t(3)); }); put(t184041, Value((j_81403 + 2.0)), t184040); t184040; }); });
(void)({ Value t184043 = get(self, NM(853), SITE(120895)); ({ const double t184042 = ((num(b_81399) * num(sway2_81389)) * 255.0); put(t184043, Value((j_81403 + 3.0)), Value(t184042)); t184042; }); });
({ const Value t184044 = self; const Value t184046 = get(t184044, NM(115), SITE(120896)); const double t184047 = (num(t184046) + 1.0); set(t184044, NM(115), Value(t184047), SITE(120897)); t184047; });
}
}
return undefined;
}
// stale 106609
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82639 = c[0]; 
return Value((std::fabs(({ Value t185805 = ({ const Value t185801 = get(i_82639, NM(115), SITE(122009)); !t185801.none() ? t185801 : Value(0.0); }); (num(t185805) - num(({ const Value t185804 = ({ const Value t185802 = self; ({ const Value t185803[] = {get(i_82639, NM(83), SITE(122010))}; invoke(t185802, NM(3146), SITE(122011), t185803, uint32_t(1)); }); }); !t185804.none() ? t185804 : Value(0.0); }))); })) > 0.05));
}
// word2 108372
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83087 = c[0]; Value help_83088 = c[1]; Value bike2_83089 = c[2]; Value foot8_83090 = c[3]; 
Value b_83091 = ({ const Value t186546[] = {pos_83087}; call(G.beams2_3449, undefined, t186546, uint32_t(1)); });
if (less(pos_83087, Value(G.ASTRAY_3448), 1)) {
return listed({TX(8786), TX(4967)});
}
if (truthy(get(b_83091, NM(479), SITE(122706)))) {
return listed({glue({(equal(help_83088, Value(2.0)) ? glue({({ const Value t186547 = G.U_21; ({ const Value t186548[] = {TX(2440), pos_83087, Value(1.0)}; invoke(t186547, NM(77), SITE(122707), t186548, uint32_t(3)); }); }), TX(2441)}) : TX(8787)), TX(8788), (truthy(bike2_83089) ? TX(8789) : (truthy(foot8_83090) ? TX(8790) : TX(6654)))}), TX(4967)});
}
if (truthy(get(b_83091, NM(1492), SITE(122708)))) {
return null;
}
if (truthy(get(b_83091, NM(1736), SITE(122709)))) {
return listed({TX(8791), TX(2)});
}
return listed({(equal(help_83088, Value(2.0)) ? glue({TX(8792), ({ const Value t186549 = G.U_21; ({ const Value t186550[] = {TX(2440), Value((-num(pos_83087))), Value(1.0)}; invoke(t186549, NM(77), SITE(122710), t186550, uint32_t(3)); }); })}) : (equal(help_83088, Value(1.0)) ? TX(8793) : TX(8794))), TX(2)});
}
// up6 110814
Value f14004(Value u_83767, Value v_83768, bool far7_83758) { Globals& G = *now_; 
double k2_83769 = ({ double t188291 = (9.0 / Jmax(0.1, ({ Value t188289 = get(v_83768, NM(182), SITE(124148)); (num(t188289) - num(get(u_83767, NM(182), SITE(124149)))); }))); Jmin(Jmin(1.0, t188291), ((far7_83758 ? 60.0 : 9.0) / std::fabs(({ Value t188290 = get(v_83768, NM(217), SITE(124150)); (num(t188290) - num(get(u_83767, NM(217), SITE(124151)))); })))); });
return listed({({ const Value t188292[] = {element(get(u_83767, NM(221), SITE(124152)), 0.0), element(get(v_83768, NM(221), SITE(124153)), 0.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188292, uint32_t(3)); }), add(({ const Value t188293[] = {element(get(u_83767, NM(221), SITE(124154)), 1.0), element(get(v_83768, NM(221), SITE(124155)), 1.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188293, uint32_t(3)); }), Value(0.25)), ({ const Value t188294[] = {element(get(u_83767, NM(221), SITE(124156)), 2.0), element(get(v_83768, NM(221), SITE(124157)), 2.0), Value(k2_83769)}; call(G.mix3_221, undefined, t188294, uint32_t(3)); })});
}
// function 110882
Value w14020(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value C5_83732 = c.fn->held_()[2];  Value e_83804 = c[0]; 
return listed({Value((num(add(Value(s0_83739), get(e_83804, NM(77), SITE(124184)))) - S03_83626)), Value(({ Value t188314 = (truthy(get(C5_83732, NM(626), SITE(124187))) ? get(e_83804, NM(182), SITE(124185)) : get(e_83804, NM(108), SITE(124186))); (num(t188314) / num(get(C5_83732, NM(611), SITE(124188)))); }))});
}
// function 110939
Value w14038(const Call& c) { (void)c;   const Value X2_83854 = c.fn->held_()[0]; const Value r_83855 = c.fn->held_()[1];  Value q2_83856 = c[0]; 
return Value((less(X2_83854, Value(((num(get(q2_83856, NM(77), SITE(124221))) - num(r_83855)) - 20.0)), 1) && less(X2_83854, add(add(get(q2_83856, NM(75), SITE(124222)), r_83855), Value(20.0)), 0)));
}
// RGN 111300
Value w14116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84231 = c.fn->held_()[0];  Value X_84247 = c[0]; 
const Value t189123 = listOf(({ const Value t189121 = w_84231; ({ const Value t189122[] = {X_84247}; invoke(t189121, NM(400), SITE(124850), t189122, uint32_t(1)); }); })); Value a2_84248 = element(t189123, 0.0); Value b_84249 = element(t189123, 1.0); Value t_84250 = element(t189123, 2.0);
return ({ const Value t189124[] = {({ const Value t189125 = get(element(get(get(self, NM(78), SITE(124851)), NM(372), SITE(124852)), a2_84248), NM(219), SITE(124853)); truthy(t189125) ? t189125 : Value(0.0); }), ({ const Value t189126 = get(element(get(get(self, NM(78), SITE(124854)), NM(372), SITE(124855)), b_84249), NM(219), SITE(124856)); truthy(t189126) ? t189126 : Value(0.0); }), t_84250}; call(G.mix3_221, undefined, t189124, uint32_t(3)); });
}
// free 111525
Value w14154(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84525 = c.fn->held_()[0];   
return ({ const Value t189892 = get(self, NM(312), SITE(125778)); ({ const Value t189893[] = {t_84525}; invoke(t189892, NM(928), SITE(125779), t189893, uint32_t(1)); }); });
}
// rise 111874
Value w14192(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84803 = c.fn->held_()[0]; const Value out10_84795 = c.fn->held_()[1]; const double lat2_84802 = num(c.fn->held_()[2]); const Value sg_84801 = c.fn->held_()[3]; const Value i_84794 = c.fn->held_()[4];  Value X_84814 = c[0]; 
(void)(X_84814 = Value(Jround(num(X_84814))));
Value v_84815 = ({ const Value t190242 = hs_84803; ({ const Value t190243[] = {X_84814}; invoke(t190242, NM(176), SITE(126196), t190243, uint32_t(1)); }); });
if (({ Value t190244 = v_84815; equal(t190244, ({ 0.0; undefined; })); })) {
{
Value p_84816 = ({ const Value t190245 = self; ({ const Value t190246[] = {X_84814, out10_84795}; invoke(t190245, NM(173), SITE(126197), t190246, uint32_t(2)); }); }); double o_84817 = std::fabs(lat2_84802);
(void)(v_84815 = Value(({ Value t190258 = ({ const Value t190247 = self; ({ const Value t190248[] = {({ Obj* t190249 = object(2); copyInto(t190249, p_84816); t190249->put(NM(77), X_84814); Value{t190249}; }), sg_84801, Value(o_84817), ({ const Value t190250 = self; ({ const Value t190251[] = {p_84816, Value(lat2_84802)}; invoke(t190250, NM(3098), SITE(126198), t190251, uint32_t(2)); }); })}; invoke(t190247, NM(760), SITE(126199), t190248, uint32_t(4)); }); }); (num(t190258) - num(({ const Value t190252 = get(self, NM(3095), SITE(126200)); ({ const Value t190253[] = {({ Value t190257 = get(i_84794, NM(1776), SITE(126201)); add(t190257, Value(({ double t190256 = ({ double t190255 = ({ Value t190254 = X_84814; (num(t190254) - num(get(i_84794, NM(83), SITE(126202)))); }); (t190255 - (num(get(i_84794, NM(770), SITE(126203))) / 2.0)); }); (t190256 * (-num(sg_84801))); }))); }), get(i_84794, NM(108), SITE(126204))}; invoke(t190252, NM(53), SITE(126205), t190253, uint32_t(2)); }); }))); })));
(void)({ const Value t190259 = hs_84803; ({ const Value t190260[] = {X_84814, v_84815}; invoke(t190259, NM(179), SITE(126206), t190260, uint32_t(2)); }); });
}
}
return v_84815;
}
// at14 111986
Value f14208(Value o3_84973, Value y_84974, Value p_84966, Value out10_84925) { Globals& G = *now_; 
return listed({({ Value t190474 = get(p_84966, NM(7), SITE(126404)); add(t190474, Value(({ Value t190473 = get(p_84966, NM(128), SITE(126405)); (num(t190473) * num((o3_84973 = ({ const Value t190472[] = {p_84966, o3_84973}; call(G.bow2_3190, undefined, t190472, uint32_t(2)); })))); }))); }), add(Value(({ Value t190475 = get(p_84966, NM(200), SITE(126406)); (num(t190475) - num(get(out10_84925, NM(8), SITE(126407)))); })), y_84974), ({ Value t190477 = get(p_84966, NM(108), SITE(126408)); add(t190477, Value(({ Value t190476 = get(p_84966, NM(115), SITE(126409)); (num(t190476) * num(o3_84973)); }))); })});
}
// function 112035
Value w14215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85016 = c[0]; 
return ({ const Value t190529 = self; ({ const Value t190530[] = {k_85016, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190529, NM(3205), SITE(126448), t190530, uint32_t(5)); }); });
}
// function 112040
Value w14219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85020 = c[0]; 
return ({ const Value t190537 = self; ({ const Value t190538[] = {k_85020}; invoke(t190537, NM(3206), SITE(126452), t190538, uint32_t(1)); }); });
}
// function 112692
Value w14290(const Call& c) { (void)c;   const Value r_85351 = c.fn->held_()[0]; Box* l_85350 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85353 = c.fn->held_()[2];  Value __85355 = c[0]; Value i_85356 = c[1]; 
double a2_85357 = Jmax(0.0, (num(i_85356) - num(r_85351))); double b_85358 = ({ Value t191533 = lengthOf(l_85350->v, SITE(127429)); Jmin(num(t191533), num(add(add(i_85356, r_85351), Value(1.0)))); });
return Value((({ Value t191534 = element(s2_85353, b_85358); (num(t191534) - num(element(s2_85353, a2_85357))); }) / (b_85358 - a2_85357)));
}
// I 113874
Value w14306(const Call& c) { (void)c;     Value a2_85406 = c[0]; Value b_85407 = c[1]; Value t_85408 = c[2]; 
return add(a2_85406, Value(((num(b_85407) - num(a2_85406)) * num(t_85408))));
}
// e 113897
Value f14316(Value s2_85455, Value q2_85450) { 
double l_85456 = ({ const double t191681 = ({ double t191680 = ({ Value t191678 = element(s2_85455, 0.0); (num(t191678) - num(element(q2_85450, 0.0))); }); Jhypot(t191680, ({ Value t191679 = element(s2_85455, 1.0); (num(t191679) - num(element(q2_85450, 1.0))); })); }); truthy(t191681) ? t191681 : 1.0; }); double k_85457 = (Jmin(num(element(q2_85450, 2.0)), (l_85456 / 2.0)) / l_85456);
return listed({({ Value t191683 = element(q2_85450, 0.0); add(t191683, Value((({ Value t191682 = element(s2_85455, 0.0); (num(t191682) - num(element(q2_85450, 0.0))); }) * k_85457))); }), ({ Value t191685 = element(q2_85450, 1.0); add(t191685, Value((({ Value t191684 = element(s2_85455, 1.0); (num(t191684) - num(element(q2_85450, 1.0))); }) * k_85457))); })});
}
// back 115880
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85817 = c[0]; 
(void)({ const Value t193708[] = {P14_85817, TX(8954)}; call(G.line5_3648, undefined, t193708, uint32_t(2)); });
(void)({ const Value t193709[] = {P14_85817, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8839), Value(true), Value(2.4)}; call(G.lam_6667, undefined, t193709, uint32_t(5)); });
(void)({ const Value t193710 = P14_85817; ({ const Value t193711[] = {({ const Value t193712[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3627, undefined, t193712, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193710, NM(181), SITE(128056), t193711, uint32_t(3)); }); });
(void)({ const Value t193713[] = {P14_85817, Value(77.0)}; call(G.keip_3696, undefined, t193713, uint32_t(2)); });
(void)({ const Value t193714 = P14_85817; ({ const Value t193715[] = {({ const Value t193716[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3625, undefined, t193716, uint32_t(5)); }), TX(2510)}; invoke(t193714, NM(181), SITE(128057), t193715, uint32_t(2)); }); });
(void)({ const Value t193717 = P14_85817; ({ const Value t193718[] = {TX(1421), ({ const Value t193719[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3625, undefined, t193719, uint32_t(5)); })}; invoke(t193717, NM(257), SITE(128058), t193718, uint32_t(2)); }); });
(void)({ const Value t193720 = P14_85817; ({ const Value t193721[] = {({ const Value t193722[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3625, undefined, t193722, uint32_t(5)); }), TX(8813)}; invoke(t193720, NM(96), SITE(128059), t193721, uint32_t(2)); }); });
return undefined;
}
// function 118037
Value w14617(const Call& c) { (void)c;     Value __86235 = c[0]; Value i_86236 = c[1]; 
return Value(double(i32(num(i_86236)) & i32(1.0)));
}
// face 118209
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86254 = c[0]; 
(void)({ const Value t196266 = P14_86254; ({ const Value t196267[] = {({ const Value t196268[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196268, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196266, NM(181), SITE(128882), t196267, uint32_t(3)); }); });
return undefined;
}
// nose 118218
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86256 = c[0]; 
(void)f4613(P14_86256, Value(1.0));
(void)({ const Value t196276[] = {P14_86256, TX(180), ({ const Value t196277[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3625, undefined, t196277, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196276, uint32_t(3)); });
(void)({ const Value t196278[] = {P14_86256, TX(1857), ({ const Value t196279[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t196279, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196278, uint32_t(3)); });
return undefined;
}
// first 118611
Value w14666(const Call& c) { (void)c;     Value P14_86332 = c[0]; 
(void)({ const Value t196665 = P14_86332; ({ const Value t196666[] = {TX(9141), Value(1.2), TX(2549), Value(1.0)}; invoke(t196665, NM(183), SITE(128991), t196666, uint32_t(4)); }); });
(void)({ const Value t196667 = P14_86332; ({ const Value t196668[] = {TX(9142), TX(2562)}; invoke(t196667, NM(181), SITE(128992), t196668, uint32_t(2)); }); });
(void)({ const Value t196669 = P14_86332; ({ const Value t196670[] = {TX(9142), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196669, NM(236), SITE(128993), t196670, uint32_t(4)); }); });
return undefined;
}
// rear 120130
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86693 = c[0]; 
Value T4_86694 = ({ const Value t199516[] = {({ const Value t199517 = G.S1_3766; ({ const Value t199518[] = {Value(3.0)}; invoke(t199517, NM(211), SITE(129954), t199518, uint32_t(1)); }); }), TX(9722)}; call(G.hull4_3756, undefined, t199516, uint32_t(2)); }); Value Q2_86695 = ({ const Value t199519[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3758, undefined, t199519, uint32_t(5)); });
(void)({ const Value t199520 = P14_86693; ({ const Value t199521[] = {({ const Value t199522[] = {G.S1_3766, TX(9723)}; call(G.hull4_3756, undefined, t199522, uint32_t(2)); }), TX(1424)}; invoke(t199520, NM(181), SITE(129955), t199521, uint32_t(2)); }); });
(void)({ const Value t199523 = P14_86693; ({ const Value t199524[] = {({ const Value t199525[] = {TX(9724)}; call(G.m_3755, undefined, t199525, uint32_t(1)); }), TX(2510)}; invoke(t199523, NM(181), SITE(129956), t199524, uint32_t(2)); }); });
(void)({ const Value t199526 = P14_86693; ({ const Value t199527[] = {({ const Value t199528[] = {TX(9725)}; call(G.m_3755, undefined, t199528, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199526, NM(181), SITE(129957), t199527, uint32_t(2)); }); });
(void)({ const Value t199529 = P14_86693; ({ const Value t199530[] = {({ const Value t199531[] = {TX(9725)}; call(G.m_3755, undefined, t199531, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199529, NM(236), SITE(129958), t199530, uint32_t(4)); }); });
(void)({ const Value t199532 = P14_86693; ({ const Value t199533[] = {({ const Value t199534[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3757, undefined, t199534, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199532, NM(181), SITE(129959), t199533, uint32_t(2)); }); });
(void)({ const Value t199535 = P14_86693; ({ const Value t199536[] = {({ const Value t199537[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3757, undefined, t199537, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199535, NM(236), SITE(129960), t199536, uint32_t(4)); }); });
(void)({ const Value t199538 = P14_86693; ({ const Value t199539[] = {({ const Value t199540[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3757, undefined, t199540, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t199538, NM(183), SITE(129961), t199539, uint32_t(4)); }); });
{ double i_86699 = 0.0;
for (; (i_86699 < 10.0); (i_86699 = (i_86699 + 1.0))) {
(void)({ const Value t199542 = P14_86693; ({ const Value t199543[] = {({ const Value t199544[] = {Value((std::cos((i_86699 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_86699 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3757, undefined, t199544, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199542, NM(181), SITE(129962), t199543, uint32_t(3)); }); });
} }
(void)({ const Value t199545 = P14_86693; ({ const Value t199546[] = {Q2_86695, TX(2551)}; invoke(t199545, NM(96), SITE(129963), t199546, uint32_t(2)); }); });
(void)({ const Value t199547 = P14_86693; ({ const Value t199548[] = {Q2_86695, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t199547, NM(1805), SITE(129964), t199548, uint32_t(4)); }); });
(void)({ const Value t199549 = P14_86693; ({ const Value t199550[] = {TX(9726), Value(0.4), TX(1424), Value(0.6)}; invoke(t199549, NM(1804), SITE(129965), t199550, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_86693; ({ const Value t199552[] = {TX(9727), Value(0.4), TX(1424), Value(0.6)}; invoke(t199551, NM(1804), SITE(129966), t199552, uint32_t(4)); }); });
(void)({ const Value t199553 = P14_86693; ({ const Value t199554[] = {({ const Value t199555[] = {TX(9728)}; call(G.s_3754, undefined, t199555, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199553, NM(96), SITE(129967), t199554, uint32_t(2)); }); });
(void)({ const Value t199556 = P14_86693; ({ const Value t199557[] = {TX(9729), Value(2.0), TX(2531), Value(1.0)}; invoke(t199556, NM(1804), SITE(129968), t199557, uint32_t(4)); }); });
(void)({ const Value t199558 = P14_86693; ({ const Value t199559[] = {TX(9730), Value(0.5), TX(1575), Value(0.45)}; invoke(t199558, NM(1804), SITE(129969), t199559, uint32_t(4)); }); });
(void)({ const Value t199560 = P14_86693; ({ const Value t199561[] = {TX(9731), Value(1.6), TX(2531), Value(1.0)}; invoke(t199560, NM(183), SITE(129970), t199561, uint32_t(4)); }); });
(void)({ const Value t199562 = P14_86693; ({ const Value t199563[] = {({ const Value t199564[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3758, undefined, t199564, uint32_t(5)); }), TX(1424)}; invoke(t199562, NM(96), SITE(129971), t199563, uint32_t(2)); }); });
(void)({ const Value t199565 = P14_86693; ({ const Value t199566[] = {TX(9732), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t199565, NM(1804), SITE(129972), t199566, uint32_t(4)); }); });
(void)({ const Value t199567 = P14_86693; ({ const Value t199568[] = {T4_86694}; invoke(t199567, NM(181), SITE(129973), t199568, uint32_t(1)); }); });
(void)({ const Value t199569[] = {P14_86693, T4_86694, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3759, undefined, t199569, uint32_t(6)); });
(void)({ const Value t199570 = P14_86693; ({ const Value t199571[] = {({ const Value t199572[] = {TX(9733)}; call(G.s_3754, undefined, t199572, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.04)})})}; invoke(t199570, NM(1805), SITE(129974), t199571, uint32_t(4)); }); });
(void)({ const Value t199573 = P14_86693; ({ const Value t199574[] = {({ const Value t199575[] = {TX(9734)}; call(G.s_3754, undefined, t199575, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t199573, NM(1805), SITE(129975), t199574, uint32_t(4)); }); });
Value W8_86696 = ({ const Value t199576[] = {TX(9735)}; call(G.m_3755, undefined, t199576, uint32_t(1)); }); Value V3_86697 = ({ const Value t199577[] = {TX(9736)}; call(G.m_3755, undefined, t199577, uint32_t(1)); });
(void)({ const Value t199578 = P14_86693; ({ const Value t199579[] = {W8_86696, TX(1424)}; invoke(t199578, NM(181), SITE(129976), t199579, uint32_t(2)); }); });
(void)({ const Value t199580 = P14_86693; ({ const Value t199581[] = {V3_86697, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t199580, NM(236), SITE(129977), t199581, uint32_t(4)); }); });
(void)({ const Value t199582 = P14_86693; ({ const Value t199583[] = {W8_86696, Value(0.4), TX(2505), Value(0.7)}; invoke(t199582, NM(183), SITE(129978), t199583, uint32_t(4)); }); });
(void)({ const Value t199584 = P14_86693; ({ const Value t199585[] = {({ const Value t199586[] = {TX(9737)}; call(G.s_3754, undefined, t199586, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t199584, NM(183), SITE(129979), t199585, uint32_t(4)); }); });
(void)({ const Value t199587[] = {P14_86693, T4_86694, Value(103.0), Value(109.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t199587, uint32_t(6)); });
(void)({ const Value t199588[] = {P14_86693, T4_86694, Value(109.0), Value(113.0), TX(1416), Value(0.22)}; call(G.band3_3760, undefined, t199588, uint32_t(6)); });
Value L3_86698 = ({ const Value t199589[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3757, undefined, t199589, uint32_t(4)); });
(void)({ const Value t199590 = P14_86693; ({ const Value t199591[] = {L3_86698, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.35), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t199590, NM(236), SITE(129980), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_86693; ({ const Value t199593[] = {L3_86698, Value(0.7), TX(1416), Value(0.8)}; invoke(t199592, NM(183), SITE(129981), t199593, uint32_t(4)); }); });
(void)({ const Value t199594 = P14_86693; ({ const Value t199595[] = {({ const Value t199596[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3757, undefined, t199596, uint32_t(4)); }), Value(0.4), TX(1355), Value(0.45)}; invoke(t199594, NM(183), SITE(129982), t199595, uint32_t(4)); }); });
(void)({ const Value t199597 = P14_86693; ({ const Value t199598[] = {({ const Value t199599[] = {TX(9738)}; call(G.m_3755, undefined, t199599, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199597, NM(236), SITE(129983), t199598, uint32_t(4)); }); });
(void)({ const Value t199600 = P14_86693; ({ const Value t199601[] = {({ const Value t199602[] = {TX(9739)}; call(G.s_3754, undefined, t199602, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t199600, NM(183), SITE(129984), t199601, uint32_t(4)); }); });
if (!truthy(get(get(P14_86693, NM(112), SITE(129985)), NM(978), SITE(129986)))) {
{
Value C5_86700 = ({ const Value t199603[] = {TX(9740)}; call(G.m_3755, undefined, t199603, uint32_t(1)); });
(void)({ const Value t199604 = P14_86693; ({ const Value t199605[] = {C5_86700, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199604, NM(181), SITE(129987), t199605, uint32_t(2)); }); });
(void)({ const Value t199606 = P14_86693; ({ const Value t199607[] = {C5_86700, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t199606, NM(236), SITE(129988), t199607, uint32_t(4)); }); });
(void)({ const Value t199608 = P14_86693; ({ const Value t199609[] = {C5_86700, Value(0.4), TX(1424), Value(0.8)}; invoke(t199608, NM(183), SITE(129989), t199609, uint32_t(4)); }); });
(void)({ const Value t199610 = P14_86693; ({ const Value t199611[] = {({ const Value t199612[] = {TX(9741)}; call(G.s_3754, undefined, t199612, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199610, NM(183), SITE(129990), t199611, uint32_t(4)); }); });
(void)({ const Value t199613 = P14_86693; ({ const Value t199614[] = {({ const Value t199615[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3758, undefined, t199615, uint32_t(5)); }), TX(45)}; invoke(t199613, NM(181), SITE(129991), t199614, uint32_t(2)); }); });
(void)({ const Value t199616 = P14_86693; ({ const Value t199617[] = {({ const Value t199618[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3758, undefined, t199618, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t199616, NM(236), SITE(129992), t199617, uint32_t(4)); }); });
(void)({ const Value t199619 = P14_86693; ({ const Value t199620[] = {({ const Value t199621[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3757, undefined, t199621, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199619, NM(183), SITE(129993), t199620, uint32_t(4)); }); });
}
}
(void)({ const Value t199622 = P14_86693; ({ const Value t199623[] = {({ const Value t199624[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3757, undefined, t199624, uint32_t(3)); }), TX(1423)}; invoke(t199622, NM(96), SITE(129994), t199623, uint32_t(2)); }); });
(void)({ const Value t199625 = P14_86693; ({ const Value t199626[] = {({ const Value t199627[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3757, undefined, t199627, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199625, NM(1804), SITE(129995), t199626, uint32_t(4)); }); });
(void)({ const Value t199628 = P14_86693; ({ const Value t199629[] = {TX(46), ({ const Value t199630[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3757, undefined, t199630, uint32_t(3)); })}; invoke(t199628, NM(257), SITE(129996), t199629, uint32_t(2)); }); });
(void)({ const Value t199631 = P14_86693; ({ const Value t199632[] = {({ const Value t199633[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3757, undefined, t199633, uint32_t(3)); }), Value(0.3), TX(8813), Value(0.9)}; invoke(t199631, NM(1804), SITE(129997), t199632, uint32_t(4)); }); });
return undefined;
}
// front 120884
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86886 = c[0]; 
Value B12_86887 = ({ const Value t201007[] = {G.S42_3771, TX(9977)}; call(G.hull4_3756, undefined, t201007, uint32_t(2)); });
(void)({ const Value t201008 = P14_86886; ({ const Value t201009[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t201008, NM(539), SITE(130489), t201009, uint32_t(3)); }); });
(void)({ const Value t201010 = P14_86886; ({ const Value t201011[] = {({ const Value t201012[] = {TX(9978)}; call(G.m_3755, undefined, t201012, uint32_t(1)); }), TX(1424)}; invoke(t201010, NM(181), SITE(130490), t201011, uint32_t(2)); }); });
(void)({ const Value t201013 = P14_86886; ({ const Value t201014[] = {B12_86887}; invoke(t201013, NM(181), SITE(130491), t201014, uint32_t(1)); }); });
(void)({ const Value t201015[] = {P14_86886, B12_86887, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3759, undefined, t201015, uint32_t(6)); });
(void)({ const Value t201016 = P14_86886; ({ const Value t201017[] = {({ const Value t201018[] = {TX(9979)}; call(G.s_3754, undefined, t201018, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201016, NM(1804), SITE(130492), t201017, uint32_t(4)); }); });
(void)({ const Value t201019 = P14_86886; ({ const Value t201020[] = {({ const Value t201021[] = {TX(9980)}; call(G.m_3755, undefined, t201021, uint32_t(1)); }), TX(1424)}; invoke(t201019, NM(181), SITE(130493), t201020, uint32_t(2)); }); });
(void)({ const Value t201022 = P14_86886; ({ const Value t201023[] = {({ const Value t201024[] = {TX(9981)}; call(G.m_3755, undefined, t201024, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t201022, NM(236), SITE(130494), t201023, uint32_t(4)); }); });
(void)({ const Value t201025 = P14_86886; ({ const Value t201026[] = {({ const Value t201027[] = {TX(9982)}; call(G.s_3754, undefined, t201027, uint32_t(1)); }), TX(1424), Value(0.65)}; invoke(t201025, NM(181), SITE(130495), t201026, uint32_t(3)); }); });
(void)({ const Value t201028 = P14_86886; ({ const Value t201029[] = {({ const Value t201030[] = {TX(9983)}; call(G.s_3754, undefined, t201030, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t201028, NM(183), SITE(130496), t201029, uint32_t(4)); }); });
(void)({ const Value t201031 = P14_86886; ({ const Value t201032[] = {({ const Value t201033[] = {TX(9984)}; call(G.s_3754, undefined, t201033, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201031, NM(183), SITE(130497), t201032, uint32_t(4)); }); });
(void)({ const Value t201034 = P14_86886; ({ const Value t201035[] = {({ const Value t201036[] = {TX(9985)}; call(G.s_3754, undefined, t201036, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t201034, NM(1804), SITE(130498), t201035, uint32_t(4)); }); });
Value R3_86888 = ({ const Value t201037[] = {TX(9986)}; call(G.s_3754, undefined, t201037, uint32_t(1)); });
(void)({ const Value t201038 = P14_86886; ({ const Value t201039[] = {({ const Value t201040[] = {TX(9987)}; call(G.s_3754, undefined, t201040, uint32_t(1)); }), Value(1.4), TX(1416), Value(1.0)}; invoke(t201038, NM(1804), SITE(130499), t201039, uint32_t(4)); }); });
(void)({ const Value t201041 = P14_86886; ({ const Value t201042[] = {R3_86888}; invoke(t201041, NM(96), SITE(130500), t201042, uint32_t(1)); }); });
(void)({ const Value t201043 = P14_86886; ({ const Value t201044[] = {R3_86888, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t201043, NM(1805), SITE(130501), t201044, uint32_t(4)); }); });
(void)({ const Value t201045 = P14_86886; ({ const Value t201046[] = {R3_86888, Value(0.35), TX(2505), Value(0.6)}; invoke(t201045, NM(1804), SITE(130502), t201046, uint32_t(4)); }); });
Value K_86889 = ({ const Value t201047[] = {TX(9988)}; call(G.m_3755, undefined, t201047, uint32_t(1)); });
(void)({ const Value t201048 = P14_86886; ({ const Value t201049[] = {K_86889, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.35), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t201048, NM(236), SITE(130503), t201049, uint32_t(4)); }); });
(void)({ const Value t201050 = P14_86886; ({ const Value t201051[] = {({ const Value t201052[] = {TX(9989)}; call(G.s_3754, undefined, t201052, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t201050, NM(1805), SITE(130504), t201051, uint32_t(4)); }); });
(void)({ const Value t201053 = P14_86886; ({ const Value t201054[] = {({ const Value t201055[] = {TX(9990)}; call(G.s_3754, undefined, t201055, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t201053, NM(1804), SITE(130505), t201054, uint32_t(4)); }); });
(void)({ const Value t201056 = P14_86886; ({ const Value t201057[] = {({ const Value t201058[] = {TX(9991)}; call(G.s_3754, undefined, t201058, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t201056, NM(183), SITE(130506), t201057, uint32_t(4)); }); });
(void)({ const Value t201059 = P14_86886; ({ const Value t201060[] = {TX(9992), Value(0.45), TX(2505), Value(0.75)}; invoke(t201059, NM(1804), SITE(130507), t201060, uint32_t(4)); }); });
(void)({ const Value t201061 = P14_86886; ({ const Value t201062[] = {({ const Value t201063[] = {TX(9993)}; call(G.s_3754, undefined, t201063, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201061, NM(1804), SITE(130508), t201062, uint32_t(4)); }); });
(void)({ const Value t201064 = P14_86886; ({ const Value t201065[] = {({ const Value t201066[] = {TX(9994)}; call(G.s_3754, undefined, t201066, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t201064, NM(1805), SITE(130509), t201065, uint32_t(4)); }); });
(void)({ const Value t201067 = P14_86886; ({ const Value t201068[] = {({ const Value t201069[] = {TX(9995)}; call(G.m_3755, undefined, t201069, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t201067, NM(236), SITE(130510), t201068, uint32_t(4)); }); });
Value A3_86890 = ({ const Value t201070[] = {TX(9996)}; call(G.s_3754, undefined, t201070, uint32_t(1)); });
(void)({ const Value t201071 = P14_86886; ({ const Value t201072[] = {A3_86890, TX(1424)}; invoke(t201071, NM(96), SITE(130511), t201072, uint32_t(2)); }); });
(void)({ const Value t201073 = P14_86886; ({ const Value t201074[] = {A3_86890, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201073, NM(1805), SITE(130512), t201074, uint32_t(4)); }); });
(void)({ const Value t201075 = P14_86886; ({ const Value t201076[] = {A3_86890, Value(0.4), TX(2505), Value(0.7)}; invoke(t201075, NM(1804), SITE(130513), t201076, uint32_t(4)); }); });
Value L3_86891 = ({ const Value t201077[] = {TX(9997)}; call(G.s_3754, undefined, t201077, uint32_t(1)); });
(void)({ const Value t201078 = P14_86886; ({ const Value t201079[] = {L3_86891, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t201078, NM(96), SITE(130514), t201079, uint32_t(2)); }); });
(void)({ const Value t201080 = P14_86886; ({ const Value t201081[] = {L3_86891, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t201080, NM(1805), SITE(130515), t201081, uint32_t(4)); }); });
(void)({ const Value t201082 = P14_86886; ({ const Value t201083[] = {({ const Value t201084[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3757, undefined, t201084, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t201082, NM(96), SITE(130516), t201083, uint32_t(2)); }); });
(void)({ const Value t201085 = P14_86886; ({ const Value t201086[] = {TX(180), ({ const Value t201087[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3757, undefined, t201087, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t201085, NM(257), SITE(130517), t201086, uint32_t(3)); }); });
(void)({ const Value t201088 = P14_86886; ({ const Value t201089[] = {({ const Value t201090[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3757, undefined, t201090, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t201088, NM(1804), SITE(130518), t201089, uint32_t(4)); }); });
{ double q2_86897 = 0.0;
for (; (q2_86897 < 3.0); (q2_86897 = (q2_86897 + 1.0))) {
(void)({ const Value t201092 = P14_86886; ({ const Value t201093[] = {({ const Value t201094[] = {Value((80.6 + (q2_86897 * 0.5))), Value((75.4 - (q2_86897 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3758, undefined, t201094, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t201092, NM(96), SITE(130519), t201093, uint32_t(2)); }); });
} }
(void)({ const Value t201095 = P14_86886; ({ const Value t201096[] = {TX(1857), ({ const Value t201097[] = {TX(9998)}; call(G.s_3754, undefined, t201097, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t201095, NM(257), SITE(130520), t201096, uint32_t(3)); }); });
(void)({ const Value t201098 = P14_86886; ({ const Value t201099[] = {TX(8815), ({ const Value t201100[] = {TX(9999)}; call(G.s_3754, undefined, t201100, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t201098, NM(257), SITE(130521), t201099, uint32_t(3)); }); });
(void)({ const Value t201101 = P14_86886; ({ const Value t201102[] = {L3_86891, Value(0.5), TX(2505), Value(0.9)}; invoke(t201101, NM(1804), SITE(130522), t201102, uint32_t(4)); }); });
Value M7_86892 = ({ const Value t201103[] = {TX(10000)}; call(G.m_3755, undefined, t201103, uint32_t(1)); });
(void)({ const Value t201104 = P14_86886; ({ const Value t201105[] = {M7_86892, TX(1424)}; invoke(t201104, NM(181), SITE(130523), t201105, uint32_t(2)); }); });
(void)({ const Value t201106 = P14_86886; ({ const Value t201107[] = {M7_86892, Value(0.5), TX(2505), Value(0.8)}; invoke(t201106, NM(183), SITE(130524), t201107, uint32_t(4)); }); });
Value N8_86893 = ({ const Value t201108[] = {TX(10001)}; call(G.m_3755, undefined, t201108, uint32_t(1)); });
(void)({ const Value t201109 = P14_86886; ({ const Value t201110[] = {N8_86893, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201109, NM(181), SITE(130525), t201110, uint32_t(2)); }); });
{ double y_86898 = 26.2; double q2_86899 = 0.0;
for (; (y_86898 < 47.4); (void)(y_86898 = (y_86898 + 1.2)), (q2_86899 = (q2_86899 + 1.0))) {
{ double x_86900 = (Jmod(q2_86899, 2.0) * 1.1);
for (; (x_86900 < 60.0); (void)(x_86900 = (x_86900 + 2.2))) {
if ((x_86900 < 0.1)) {
(void)({ const Value t201113 = P14_86886; ({ const Value t201114[] = {glue({TX(10002), Value(y_86898), TX(2530), Value((y_86898 + 0.5)), TX(10003), Value(y_86898), TX(2530), Value((y_86898 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201113, NM(181), SITE(130526), t201114, uint32_t(3)); }); });
} else {
if (({ double t201115 = x_86900; (t201115 < ((y_86898 < 32.0) ? (42.0 + ((y_86898 - 25.4) * 1.6)) : (52.6 + ((y_86898 - 32.0) * 0.52)))); })) {
(void)({ const Value t201116 = P14_86886; ({ const Value t201117[] = {glue({TX(1643), Value((x_86900 - 0.9)), TX(1), Value(y_86898), TX(2502), Value(x_86900), TX(1), Value((y_86898 + 0.5)), TX(2502), Value((x_86900 + 0.9)), TX(1), Value(y_86898), TX(2502), Value(x_86900), TX(1), Value((y_86898 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201116, NM(96), SITE(130527), t201117, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t201118 = P14_86886; ({ const Value t201119[] = {({ const Value t201120[] = {TX(10004)}; call(G.s_3754, undefined, t201120, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t201118, NM(183), SITE(130528), t201119, uint32_t(4)); }); });
Value T4_86894 = ({ const Value t201121[] = {TX(10005)}; call(G.s_3754, undefined, t201121, uint32_t(1)); });
(void)({ const Value t201122 = P14_86886; ({ const Value t201123[] = {T4_86894, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201122, NM(96), SITE(130529), t201123, uint32_t(2)); }); });
(void)({ const Value t201124 = P14_86886; ({ const Value t201125[] = {T4_86894, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t201124, NM(1805), SITE(130530), t201125, uint32_t(4)); }); });
(void)({ const Value t201126 = P14_86886; ({ const Value t201127[] = {({ const Value t201128[] = {TX(10006)}; call(G.s_3754, undefined, t201128, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201126, NM(1804), SITE(130531), t201127, uint32_t(4)); }); });
{ double y_86901 = 27.0; double q2_86902 = 0.0;
for (; (y_86901 < 46.6); (void)(y_86901 = (y_86901 + 1.2)), (q2_86902 = (q2_86902 + 1.0))) {
{ double x_86903 = (58.0 + (Jmod(q2_86902, 2.0) * 1.1));
for (; (x_86903 < 74.0); (void)(x_86903 = (x_86903 + 2.2))) {
if ((({ double t201131 = x_86903; (t201131 > (57.6 + ((y_86901 - 27.0) * 0.42))); }) && ({ double t201132 = x_86903; (t201132 < (66.6 + ((y_86901 - 26.0) * 0.44))); }))) {
(void)({ const Value t201133 = P14_86886; ({ const Value t201134[] = {glue({TX(1643), Value((x_86903 - 0.9)), TX(1), Value(y_86901), TX(2502), Value(x_86903), TX(1), Value((y_86901 + 0.5)), TX(2502), Value((x_86903 + 0.9)), TX(1), Value(y_86901), TX(2502), Value(x_86903), TX(1), Value((y_86901 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201133, NM(96), SITE(130532), t201134, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201135 = P14_86886; ({ const Value t201136[] = {({ const Value t201137[] = {TX(10007)}; call(G.s_3754, undefined, t201137, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201135, NM(96), SITE(130533), t201136, uint32_t(2)); }); });
(void)({ const Value t201138[] = {P14_86886, ({ const Value t201139[] = {TX(10008)}; call(G.m_3755, undefined, t201139, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t201138, uint32_t(6)); });
(void)({ const Value t201140 = P14_86886; ({ const Value t201141[] = {({ const Value t201142[] = {TX(10009)}; call(G.s_3754, undefined, t201142, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.45)}; invoke(t201140, NM(183), SITE(130534), t201141, uint32_t(4)); }); });
(void)({ const Value t201143 = P14_86886; ({ const Value t201144[] = {({ const Value t201145[] = {TX(10010)}; call(G.s_3754, undefined, t201145, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201143, NM(1805), SITE(130535), t201144, uint32_t(4)); }); });
Value Y_86895 = ({ const Value t201146[] = {TX(10011)}; call(G.m_3755, undefined, t201146, uint32_t(1)); });
(void)({ const Value t201147 = P14_86886; ({ const Value t201148[] = {Y_86895}; invoke(t201147, NM(181), SITE(130536), t201148, uint32_t(1)); }); });
(void)({ const Value t201149 = P14_86886; ({ const Value t201150[] = {Y_86895, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.3)}), listed({Value(0.36), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201149, NM(236), SITE(130537), t201150, uint32_t(4)); }); });
(void)({ const Value t201151 = P14_86886; ({ const Value t201152[] = {({ const Value t201153[] = {TX(10012)}; call(G.s_3754, undefined, t201153, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201151, NM(183), SITE(130538), t201152, uint32_t(4)); }); });
Value W8_86896 = ({ const Value t201154[] = {TX(10013)}; call(G.s_3754, undefined, t201154, uint32_t(1)); });
(void)({ const Value t201155 = P14_86886; ({ const Value t201156[] = {W8_86896, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t201155, NM(96), SITE(130539), t201156, uint32_t(2)); }); });
(void)({ const Value t201157 = P14_86886; ({ const Value t201158[] = {W8_86896, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201157, NM(1805), SITE(130540), t201158, uint32_t(4)); }); });
(void)({ const Value t201159 = P14_86886; ({ const Value t201160[] = {({ const Value t201161[] = {TX(10014)}; call(G.s_3754, undefined, t201161, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t201159, NM(1804), SITE(130541), t201160, uint32_t(4)); }); });
return undefined;
}
// function 121101
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86972 = c[0]; 
Value a2_86973 = ({ const Value t201459[] = {s2_86972}; call(G.list2_3776, undefined, t201459, uint32_t(1)); }); Value m3_86974 = ({ const Value t201460[] = {a2_86973}; call(G.flip2_3778, undefined, t201460, uint32_t(1)); });
if (equal(element(element(m3_86974, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201461 = m3_86974; invoke(t201461, NM(242), SITE(130636), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_86974, (num(lengthOf(m3_86974, SITE(130637))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201462 = m3_86974; invoke(t201462, NM(202), SITE(130638), nullptr, uint32_t(0)); });
}
return ({ const Value t201463[] = {({ Arr* t201464 = array(2); spread(t201464, a2_86973); spread(t201464, m3_86974); Value{t201464}; }), Value(true)}; call(G.curve2_3777, undefined, t201463, uint32_t(2)); });
}
// draw 121879
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87241 = c[0]; 
for (Walk t203064(listed({Value((-1.0)), Value(1.0)})); t203064.next();) { Value k_87243 = t203064.now();
(void)({ const Value t203065[] = {P14_87241, listed({listed({Value((num(k_87243) * 5.0)), Value(2.4)}), listed({Value((num(k_87243) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3791, undefined, t203065, uint32_t(5)); });
}
(void)({ const Value t203066[] = {P14_87241, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3791, undefined, t203066, uint32_t(5)); });
(void)({ const Value t203067[] = {P14_87241, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3790, undefined, t203067, uint32_t(4)); });
Value h4_87242 = ({ const Value t203068[] = {TX(10332)}; call(G.half2_3779, undefined, t203068, uint32_t(1)); });
(void)({ const Value t203069 = P14_87241; ({ const Value t203070[] = {h4_87242, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203069, NM(236), SITE(131179), t203070, uint32_t(4)); }); });
(void)({ const Value t203071 = P14_87241; ({ const Value t203072[] = {h4_87242, Value(0.4), TX(1424), Value(0.8)}; invoke(t203071, NM(183), SITE(131180), t203072, uint32_t(4)); }); });
(void)({ const Value t203073 = P14_87241; ({ const Value t203074[] = {({ const Value t203075[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3783, undefined, t203075, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203073, NM(183), SITE(131181), t203074, uint32_t(4)); }); });
return undefined;
}
// rear 123314
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87473 = c[0]; 
(void)({ const Value t205973 = P14_87473; ({ const Value t205974[] = {TX(10896), Value(1.2), TX(1424), Value(1.0)}; invoke(t205973, NM(1804), SITE(132135), t205974, uint32_t(4)); }); });
(void)({ const Value t205975 = P14_87473; ({ const Value t205976[] = {({ const Value t205977[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t205977, uint32_t(4)); }), TX(1424)}; invoke(t205975, NM(96), SITE(132136), t205976, uint32_t(2)); }); });
(void)({ const Value t205978 = P14_87473; ({ const Value t205979[] = {({ const Value t205980[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3783, undefined, t205980, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205978, NM(1805), SITE(132137), t205979, uint32_t(4)); }); });
(void)({ const Value t205981[] = {P14_87473, ({ const Value t205982[] = {TX(10897)}; call(G.run4_3782, undefined, t205982, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3805, undefined, t205981, uint32_t(5)); });
(void)({ const Value t205983[] = {P14_87473, TX(10898), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205983, uint32_t(5)); });
(void)({ const Value t205984 = P14_87473; ({ const Value t205985[] = {({ const Value t205986[] = {TX(10899)}; call(G.half2_3779, undefined, t205986, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205984, NM(181), SITE(132138), t205985, uint32_t(2)); }); });
(void)({ const Value t205987 = P14_87473; ({ const Value t205988[] = {({ const Value t205989[] = {TX(10900)}; call(G.half2_3779, undefined, t205989, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205987, NM(181), SITE(132139), t205988, uint32_t(2)); }); });
(void)({ const Value t205990[] = {P14_87473, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205990, uint32_t(3)); });
(void)({ const Value t205991[] = {P14_87473, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205991, uint32_t(2)); });
(void)({ const Value t205992[] = {P14_87473, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205992, uint32_t(2)); });
(void)({ const Value t205993[] = {P14_87473, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205993, uint32_t(3)); });
(void)({ const Value t205994[] = {P14_87473, Value(138.0)}; call(G.hat2_3800, undefined, t205994, uint32_t(2)); });
(void)({ const Value t205995[] = {P14_87473, ({ const Value t205996[] = {TX(10901)}; call(G.half2_3779, undefined, t205996, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3798, undefined, t205995, uint32_t(4)); });
(void)({ const Value t205997 = P14_87473; ({ const Value t205998[] = {({ const Value t205999[] = {TX(10902)}; call(G.shut_3781, undefined, t205999, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t205997, NM(96), SITE(132140), t205998, uint32_t(2)); }); });
(void)({ const Value t206000 = P14_87473; ({ const Value t206001[] = {({ const Value t206002[] = {TX(10902)}; call(G.shut_3781, undefined, t206002, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t206000, NM(1804), SITE(132141), t206001, uint32_t(4)); }); });
Value e_87474 = ({ const Value t206003[] = {TX(10903)}; call(G.shut_3781, undefined, t206003, uint32_t(1)); });
(void)({ const Value t206004 = P14_87473; ({ const Value t206005[] = {e_87474, TX(2531)}; invoke(t206004, NM(181), SITE(132142), t206005, uint32_t(2)); }); });
(void)({ const Value t206006 = P14_87473; ({ const Value t206007[] = {e_87474, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t206006, NM(236), SITE(132143), t206007, uint32_t(4)); }); });
(void)({ const Value t206008 = P14_87473; ({ const Value t206009[] = {e_87474, Value(0.4), TX(1424), Value(0.7)}; invoke(t206008, NM(183), SITE(132144), t206009, uint32_t(4)); }); });
(void)({ const Value t206010 = P14_87473; ({ const Value t206011[] = {({ const Value t206012[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3783, undefined, t206012, uint32_t(3)); }), TX(1424)}; invoke(t206010, NM(181), SITE(132145), t206011, uint32_t(2)); }); });
(void)({ const Value t206013 = P14_87473; ({ const Value t206014[] = {({ const Value t206015[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3783, undefined, t206015, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206013, NM(181), SITE(132146), t206014, uint32_t(2)); }); });
(void)({ const Value t206016 = P14_87473; ({ const Value t206017[] = {({ const Value t206018[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3783, undefined, t206018, uint32_t(3)); }), TX(1424)}; invoke(t206016, NM(181), SITE(132147), t206017, uint32_t(2)); }); });
(void)({ const Value t206019 = P14_87473; ({ const Value t206020[] = {({ const Value t206021[] = {TX(10904)}; call(G.half2_3779, undefined, t206021, uint32_t(1)); }), TX(1424)}; invoke(t206019, NM(181), SITE(132148), t206020, uint32_t(2)); }); });
(void)({ const Value t206022 = P14_87473; ({ const Value t206023[] = {({ const Value t206024[] = {TX(10905)}; call(G.shut_3781, undefined, t206024, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206022, NM(96), SITE(132149), t206023, uint32_t(2)); }); });
(void)({ const Value t206025 = P14_87473; ({ const Value t206026[] = {({ const Value t206027[] = {TX(10905)}; call(G.shut_3781, undefined, t206027, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206025, NM(1804), SITE(132150), t206026, uint32_t(4)); }); });
(void)({ const Value t206028 = P14_87473; ({ const Value t206029[] = {({ const Value t206030[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3783, undefined, t206030, uint32_t(3)); }), TX(2531)}; invoke(t206028, NM(96), SITE(132151), t206029, uint32_t(2)); }); });
(void)({ const Value t206031 = P14_87473; ({ const Value t206032[] = {({ const Value t206033[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3784, undefined, t206033, uint32_t(5)); }), TX(2531)}; invoke(t206031, NM(181), SITE(132152), t206032, uint32_t(2)); }); });
(void)({ const Value t206034[] = {P14_87473, Value(31.65), Value(18.0)}; call(G.tread_3804, undefined, t206034, uint32_t(3)); });
(void)({ const Value t206035 = P14_87473; ({ const Value t206036[] = {({ const Value t206037[] = {TX(10906)}; call(G.half2_3779, undefined, t206037, uint32_t(1)); }), TX(1424)}; invoke(t206035, NM(181), SITE(132153), t206036, uint32_t(2)); }); });
(void)({ const Value t206038 = P14_87473; ({ const Value t206039[] = {TX(10907), Value(1.3), TX(1424), Value(1.0)}; invoke(t206038, NM(1804), SITE(132154), t206039, uint32_t(4)); }); });
(void)({ const Value t206040 = P14_87473; ({ const Value t206041[] = {({ const Value t206042[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3783, undefined, t206042, uint32_t(4)); }), TX(1424)}; invoke(t206040, NM(96), SITE(132155), t206041, uint32_t(2)); }); });
(void)({ const Value t206043 = P14_87473; ({ const Value t206044[] = {TX(1857), ({ const Value t206045[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3783, undefined, t206045, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t206043, NM(257), SITE(132156), t206044, uint32_t(3)); }); });
(void)({ const Value t206046 = P14_87473; ({ const Value t206047[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t206046, NM(573), SITE(132157), t206047, uint32_t(4)); }); });
(void)({ const Value t206048 = P14_87473; ({ const Value t206049[] = {({ const Value t206050[] = {TX(10908)}; call(G.half2_3779, undefined, t206050, uint32_t(1)); }), TX(10743)}; invoke(t206048, NM(181), SITE(132158), t206049, uint32_t(2)); }); });
Value t_87475 = ({ const Value t206051[] = {TX(10909)}; call(G.half2_3779, undefined, t206051, uint32_t(1)); });
(void)({ const Value t206052 = P14_87473; ({ const Value t206053[] = {t_87475}; invoke(t206052, NM(181), SITE(132159), t206053, uint32_t(1)); }); });
(void)({ const Value t206054 = P14_87473; ({ const Value t206055[] = {t_87475, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206054, NM(236), SITE(132160), t206055, uint32_t(4)); }); });
(void)({ const Value t206056 = P14_87473; ({ const Value t206057[] = {t_87475, Value(0.4), TX(2505), Value(0.7)}; invoke(t206056, NM(183), SITE(132161), t206057, uint32_t(4)); }); });
(void)({ const Value t206058 = P14_87473; ({ const Value t206059[] = {({ const Value t206060[] = {TX(10910)}; call(G.half2_3779, undefined, t206060, uint32_t(1)); }), TX(1424)}; invoke(t206058, NM(181), SITE(132162), t206059, uint32_t(2)); }); });
(void)({ const Value t206061 = P14_87473; ({ const Value t206062[] = {TX(46), ({ const Value t206063[] = {TX(10911)}; call(G.shut_3781, undefined, t206063, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t206061, NM(257), SITE(132163), t206062, uint32_t(3)); }); });
return undefined;
}
// dash 125260
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88034 = c[0]; 
(void)({ const Value t209259[] = {P14_88034, TX(11570), Value((-27.0)), Value((-14.4))}; call(G.lid3_3876, undefined, t209259, uint32_t(4)); });
(void)({ const Value t209260 = P14_88034; ({ const Value t209261[] = {TX(11571), TX(1424)}; invoke(t209260, NM(181), SITE(133432), t209261, uint32_t(2)); }); });
(void)({ const Value t209262 = P14_88034; ({ const Value t209263[] = {TX(11572), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209262, NM(236), SITE(133433), t209263, uint32_t(4)); }); });
(void)({ const Value t209264[] = {P14_88034, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3873, undefined, t209264, uint32_t(6)); });
(void)({ const Value t209265 = P14_88034; ({ const Value t209266[] = {TX(11573), Value(0.5), TX(1424), Value(0.8)}; invoke(t209265, NM(183), SITE(133434), t209266, uint32_t(4)); }); });
(void)({ const Value t209267[] = {P14_88034, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3874, undefined, t209267, uint32_t(4)); });
(void)({ const Value t209268 = P14_88034; ({ const Value t209269[] = {TX(11574), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209268, NM(181), SITE(133435), t209269, uint32_t(2)); }); });
(void)({ const Value t209270 = P14_88034; ({ const Value t209271[] = {TX(11575), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209270, NM(183), SITE(133436), t209271, uint32_t(4)); }); });
(void)({ const Value t209272[] = {P14_88034, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209272, uint32_t(6)); });
(void)({ const Value t209273[] = {P14_88034, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3873, undefined, t209273, uint32_t(6)); });
(void)({ const Value t209274 = P14_88034; ({ const Value t209275[] = {({ const Value t209276[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209276, uint32_t(5)); }), TX(1424)}; invoke(t209274, NM(181), SITE(133437), t209275, uint32_t(2)); }); });
(void)({ const Value t209277 = P14_88034; ({ const Value t209278[] = {({ const Value t209279[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3864, undefined, t209279, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209277, NM(181), SITE(133438), t209278, uint32_t(3)); }); });
(void)({ const Value t209280 = P14_88034; ({ const Value t209281[] = {({ const Value t209282[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3864, undefined, t209282, uint32_t(5)); }), TX(1424)}; invoke(t209280, NM(181), SITE(133439), t209281, uint32_t(2)); }); });
for (Walk t209283(listed({Value(53.0), Value(55.6), Value(58.2)})); t209283.next();) { Value x_88035 = t209283.now();
for (Walk t209284(listed({Value((-37.8)), Value((-35.6))})); t209284.next();) { Value y_88036 = t209284.now();
(void)({ const Value t209285 = P14_88034; ({ const Value t209286[] = {({ const Value t209287[] = {x_88035, y_88036, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3864, undefined, t209287, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209285, NM(181), SITE(133440), t209286, uint32_t(2)); }); });
}
}
for (Walk t209288(listed({Value(33.6), Value(45.0), Value(56.4)})); t209288.next();) { Value x_88037 = t209288.now();
(void)({ const Value t209289[] = {P14_88034, x_88037, Value((-44.6)), Value(2.8)}; call(G.knob_3874, undefined, t209289, uint32_t(4)); });
}
(void)({ const Value t209290 = P14_88034; ({ const Value t209291[] = {TX(11576), Value(0.5), TX(1424), Value(0.8)}; invoke(t209290, NM(183), SITE(133441), t209291, uint32_t(4)); }); });
(void)({ const Value t209292[] = {P14_88034, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3873, undefined, t209292, uint32_t(6)); });
(void)({ const Value t209293[] = {P14_88034, Value(34.0), Value(17.6)}; call(G.mirror8_3877, undefined, t209293, uint32_t(3)); });
return undefined;
}
// oil 126814
Value w15033(const Call& c) { (void)c;     Value t_88353 = c[0]; 
return Value(less(({ const Value t211959 = get(t_88353, NM(2480), SITE(134478)); truthy(t211959) ? t211959 : Value(0.0); }), Value(0.7), 0));
}
// dash 128162
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88756 = c[0]; 
Value T4_88757 = TX(12579);
(void)({ const Value t214263 = P14_88756; ({ const Value t214264[] = {T4_88757, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t214263, NM(181), SITE(135386), t214264, uint32_t(2)); }); });
(void)({ const Value t214265 = P14_88756; ({ const Value t214266[] = {TX(12580), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t214265, NM(236), SITE(135387), t214266, uint32_t(4)); }); });
for (Walk t214267(listed({Value((-1.0)), Value(1.0)})); t214267.next();) { Value s2_88759 = t214267.now();
{
Value A3_88761 = f15086(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_88759);
(void)({ const Value t214268 = P14_88756; ({ const Value t214269[] = {glue({TX(1643), ({ const Value t214270 = A3_88761; ({ const Value t214271[] = {TX(2502)}; invoke(t214270, NM(17), SITE(135388), t214271, uint32_t(1)); }); }), TX(2503)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214268, NM(181), SITE(135389), t214269, uint32_t(2)); }); });
(void)({ const Value t214272 = P14_88756; ({ const Value t214273[] = {glue({TX(1643), element(A3_88761, 0.0), TX(2502), element(A3_88761, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t214272, NM(183), SITE(135390), t214273, uint32_t(4)); }); });
}
}
for (Walk t214274(listed({Value((-1.0)), Value(1.0)})); t214274.next();) { Value s2_88765 = t214274.now();
{
Value d_88766 = glue({TX(1643), Value((num(s2_88765) * 29.0)), TX(12581), Value((num(s2_88765) * 41.0)), TX(12350), Value((num(s2_88765) * 53.0)), TX(12582), Value((num(s2_88765) * 33.0)), TX(12583)});
(void)({ const Value t214275 = P14_88756; ({ const Value t214276[] = {d_88766, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214275, NM(181), SITE(135391), t214276, uint32_t(2)); }); });
{
Value c2_88767 = get(P14_88756, NM(128), SITE(135392));
(void)({ const Value t214277 = c2_88767; invoke(t214277, NM(31), SITE(135393), nullptr, uint32_t(0)); });
(void)({ const Value t214278 = c2_88767; ({ const Value t214279[] = {({ const Value t214280[] = {d_88766}; construct(global(NM(369), SITE(135394)), t214280, uint32_t(1)); })}; invoke(t214278, NM(290), SITE(135395), t214279, uint32_t(1)); }); });
{ double y_88768 = (-62.0); double i_88769 = 0.0;
for (; (y_88768 < (-30.0)); (void)(y_88768 = (y_88768 + 1.1)), (i_88769 = (i_88769 + 1.0))) {
{ double x_88770 = (26.0 + (Jmod(i_88769, 2.0) * 0.8));
for (; (x_88770 < 55.0); (void)(x_88770 = (x_88770 + 1.6))) {
(void)({ const Value t214283 = P14_88756; ({ const Value t214284[] = {glue({TX(1643), Value((num(s2_88765) * x_88770)), TX(1), Value(y_88768), TX(2502), Value((num(s2_88765) * (x_88770 + 0.8))), TX(1), Value((y_88768 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t214283, NM(183), SITE(135396), t214284, uint32_t(4)); }); });
} }
} }
(void)({ const Value t214285 = c2_88767; invoke(t214285, NM(38), SITE(135397), nullptr, uint32_t(0)); });
}
(void)({ const Value t214286 = P14_88756; ({ const Value t214287[] = {d_88766, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214286, NM(183), SITE(135398), t214287, uint32_t(4)); }); });
{ double r_88771 = 0.0;
for (; (r_88771 < 4.0); (r_88771 = (r_88771 + 1.0))) {
{ double k_88772 = 0.0;
for (; (k_88772 < 2.0); (k_88772 = (k_88772 + 1.0))) {
{
double x_88773 = (num(s2_88765) * ({ double t214290 = (33.4 + (r_88771 * 1.5)); (t214290 + (k_88772 * 5.4)); })); double y_88774 = ((-35.4) - (r_88771 * 4.2));
(void)({ const Value t214291 = P14_88756; ({ const Value t214292[] = {({ const Value t214293[] = {Value(x_88773), Value(y_88774), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3833, undefined, t214293, uint32_t(5)); }), TX(1424)}; invoke(t214291, NM(181), SITE(135399), t214292, uint32_t(2)); }); });
(void)({ const Value t214294 = P14_88756; ({ const Value t214295[] = {({ const Value t214296[] = {Value(x_88773), Value(y_88774), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3833, undefined, t214296, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t214294, NM(183), SITE(135400), t214295, uint32_t(4)); }); });
(void)({ const Value t214297 = P14_88756; ({ const Value t214298[] = {({ const Value t214299[] = {Value(x_88773), Value((y_88774 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3833, undefined, t214299, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t214297, NM(181), SITE(135401), t214298, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t214300 = P14_88756; ({ const Value t214301[] = {({ const Value t214302[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214302, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t214300, NM(181), SITE(135402), t214301, uint32_t(2)); }); });
(void)({ const Value t214303 = P14_88756; ({ const Value t214304[] = {({ const Value t214305[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214305, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t214303, NM(183), SITE(135403), t214304, uint32_t(4)); }); });
(void)({ const Value t214306 = P14_88756; ({ const Value t214307[] = {({ const Value t214308[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214308, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214306, NM(236), SITE(135404), t214307, uint32_t(4)); }); });
for (Walk t214309(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t214309.next();) { const Value t214310 = listOf(t214309.now()); Value x_88775 = element(t214310, 0.0); Value y_88776 = element(t214310, 1.0);
{
(void)({ const Value t214311 = P14_88756; ({ const Value t214312[] = {({ const Value t214313[] = {x_88775, y_88776, Value(2.3)}; call(G.ell_3832, undefined, t214313, uint32_t(3)); }), TX(1424)}; invoke(t214311, NM(181), SITE(135405), t214312, uint32_t(2)); }); });
(void)({ const Value t214314 = P14_88756; ({ const Value t214315[] = {({ const Value t214316[] = {x_88775, y_88776, Value(2.2)}; call(G.ell_3832, undefined, t214316, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t214314, NM(183), SITE(135406), t214315, uint32_t(4)); }); });
(void)({ const Value t214317 = P14_88756; ({ const Value t214318[] = {glue({TX(1643), x_88775, TX(1), add(y_88776, Value(0.4)), TX(2502), add(x_88775, Value(0.8)), TX(1), add(y_88776, Value(2.0))}), Value(0.4), TX(1575), Value(0.9)}; invoke(t214317, NM(183), SITE(135407), t214318, uint32_t(4)); }); });
}
}
(void)({ const Value t214319 = P14_88756; ({ const Value t214320[] = {TX(12584), TX(2549)}; invoke(t214319, NM(181), SITE(135408), t214320, uint32_t(2)); }); });
(void)({ const Value t214321 = P14_88756; ({ const Value t214322[] = {({ const Value t214323[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3832, undefined, t214323, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214321, NM(181), SITE(135409), t214322, uint32_t(2)); }); });
(void)({ const Value t214324 = P14_88756; ({ const Value t214325[] = {({ const Value t214326[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3832, undefined, t214326, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t214324, NM(236), SITE(135410), t214325, uint32_t(4)); }); });
Value H6_88758 = TX(12585);
(void)({ const Value t214327 = P14_88756; ({ const Value t214328[] = {H6_88758, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t214327, NM(181), SITE(135411), t214328, uint32_t(2)); }); });
(void)({ const Value t214329 = P14_88756; ({ const Value t214330[] = {H6_88758, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t214329, NM(236), SITE(135412), t214330, uint32_t(4)); }); });
(void)({ const Value t214331 = P14_88756; ({ const Value t214332[] = {TX(12586), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214331, NM(181), SITE(135413), t214332, uint32_t(2)); }); });
for (Walk t214333(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t214333.next();) { const Value t214334 = listOf(t214333.now()); Value x_88777 = element(t214334, 0.0); Value y_88778 = element(t214334, 1.0); Value r_88779 = element(t214334, 2.0);
{
(void)({ const Value t214335 = P14_88756; ({ const Value t214336[] = {({ const Value t214337[] = {x_88777, y_88778, add(r_88779, Value(0.7))}; call(G.ell_3832, undefined, t214337, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t214335, NM(181), SITE(135414), t214336, uint32_t(2)); }); });
(void)({ const Value t214338 = P14_88756; ({ const Value t214339[] = {({ const Value t214340[] = {x_88777, y_88778, add(r_88779, Value(0.2))}; call(G.ell_3832, undefined, t214340, uint32_t(3)); }), TX(1424)}; invoke(t214338, NM(181), SITE(135415), t214339, uint32_t(2)); }); });
}
}
for (Walk t214341(listed({Value((-1.0)), Value(1.0)})); t214341.next();) { Value s2_88780 = t214341.now();
{ double i_88781 = 0.0;
for (; (i_88781 < 3.0); (i_88781 = (i_88781 + 1.0))) {
{
double x_88782 = (num(s2_88780) * 31.8); double y_88783 = ((-23.8) - (i_88781 * 2.9));
(void)({ const Value t214343 = P14_88756; ({ const Value t214344[] = {({ const Value t214345[] = {Value(x_88782), Value(y_88783), Value(1.1)}; call(G.ell_3832, undefined, t214345, uint32_t(3)); }), TX(2549)}; invoke(t214343, NM(181), SITE(135416), t214344, uint32_t(2)); }); });
(void)({ const Value t214346 = P14_88756; ({ const Value t214347[] = {({ const Value t214348[] = {Value(x_88782), Value(y_88783), Value(1.1)}; call(G.ell_3832, undefined, t214348, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.8)}; invoke(t214346, NM(183), SITE(135417), t214347, uint32_t(4)); }); });
(void)({ const Value t214349 = P14_88756; ({ const Value t214350[] = {glue({TX(1643), Value(x_88782), TX(1), Value(y_88783), TX(2502), Value((x_88782 + (num(s2_88780) * 0.5))), TX(1), Value((y_88783 + 1.7))}), Value(0.7), TX(1423), Value(1.0)}; invoke(t214349, NM(183), SITE(135418), t214350, uint32_t(4)); }); });
}
} }
}
for (Walk t214351(listed({Value((-1.0)), Value(1.0)})); t214351.next();) { Value s2_88784 = t214351.now();
{
(void)({ const Value t214352 = P14_88756; ({ const Value t214353[] = {({ const Value t214354[] = {Value((num(s2_88784) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3832, undefined, t214354, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t214352, NM(181), SITE(135419), t214353, uint32_t(2)); }); });
(void)({ const Value t214355 = P14_88756; ({ const Value t214356[] = {({ const Value t214357[] = {Value((num(s2_88784) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3832, undefined, t214357, uint32_t(4)); }), TX(1424)}; invoke(t214355, NM(181), SITE(135420), t214356, uint32_t(2)); }); });
{ double k_88785 = (-1.0);
for (; (k_88785 < 2.0); (k_88785 = (k_88785 + 1.0))) {
(void)({ const Value t214359 = P14_88756; ({ const Value t214360[] = {glue({TX(1643), Value(((num(s2_88784) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_88785 * 1.1))), TX(2502), Value(((num(s2_88784) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_88785 * 1.1)))}), Value(0.35), TX(2532), Value(0.7)}; invoke(t214359, NM(183), SITE(135421), t214360, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 129852
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89145 = c[0]; 
Value T4_89146 = ({ const Value t217539[] = {P14_89145}; call(G.top_3936, undefined, t217539, uint32_t(1)); }); Value S37_89147 = get(get(P14_89145, NM(112), SITE(136534)), NM(1056), SITE(136535));
(void)({ const Value t217540 = P14_89145; ({ const Value t217541[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t217540, NM(539), SITE(136536), t217541, uint32_t(3)); }); });
if (!truthy(get(get(P14_89145, NM(112), SITE(136537)), NM(978), SITE(136538)))) {
{
(void)({ const Value t217542 = P14_89145; ({ const Value t217543[] = {TX(13177), T4_89146}; invoke(t217542, NM(96), SITE(136539), t217543, uint32_t(2)); }); });
Value W8_89155 = TX(13178);
(void)({ const Value t217544 = P14_89145; ({ const Value t217545[] = {W8_89155, TX(1446)}; invoke(t217544, NM(181), SITE(136540), t217545, uint32_t(2)); }); });
(void)({ const Value t217546 = P14_89145; ({ const Value t217547[] = {W8_89155, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t217546, NM(236), SITE(136541), t217547, uint32_t(4)); }); });
}
}
Value H6_89148 = ({ const Value t217548[] = {TX(13179)}; call(G.half2_3779, undefined, t217548, uint32_t(1)); });
(void)({ const Value t217549 = P14_89145; ({ const Value t217550[] = {H6_89148, T4_89146}; invoke(t217549, NM(181), SITE(136542), t217550, uint32_t(2)); }); });
(void)({ const Value t217551 = P14_89145; ({ const Value t217552[] = {H6_89148, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217551, NM(236), SITE(136543), t217552, uint32_t(4)); }); });
(void)({ const Value t217553 = P14_89145; ({ const Value t217554[] = {({ const Value t217555[] = {TX(13180)}; call(G.shut_3781, undefined, t217555, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t217553, NM(96), SITE(136544), t217554, uint32_t(2)); }); });
for (Walk t217556(listed({Value(66.0), Value(72.0), Value(78.0)})); t217556.next();) { Value x_89156 = t217556.now();
(void)({ const Value t217557 = P14_89145; ({ const Value t217558[] = {glue({TX(1643), x_89156, TX(13181)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t217557, NM(1804), SITE(136545), t217558, uint32_t(4)); }); });
}
Value B12_89149 = ({ const Value t217559[] = {TX(13182)}; call(G.half2_3779, undefined, t217559, uint32_t(1)); });
(void)({ const Value t217560 = P14_89145; ({ const Value t217561[] = {B12_89149, T4_89146}; invoke(t217560, NM(181), SITE(136546), t217561, uint32_t(2)); }); });
(void)({ const Value t217562 = P14_89145; ({ const Value t217563[] = {B12_89149, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.02)}), listed({Value(0.62), TX(1575), Value(0.12)}), listed({Value(0.66), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217562, NM(236), SITE(136547), t217563, uint32_t(4)); }); });
(void)({ const Value t217564 = P14_89145; ({ const Value t217565[] = {B12_89149, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.07), TX(1424), Value(0.05)}), listed({Value(0.2), TX(1575), Value(0.05)}), listed({Value(0.36), TX(1424), Value(0.07)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(0.64), TX(1424), Value(0.07)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(0.93), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217564, NM(1803), SITE(136548), t217565, uint32_t(4)); }); });
Value F6_89150 = ({ const Value t217566[] = {TX(13183)}; call(G.half2_3779, undefined, t217566, uint32_t(1)); }); Value g_89151 = ({ const Value t217567[] = {TX(13184)}; call(G.half2_3779, undefined, t217567, uint32_t(1)); });
(void)({ const Value t217568[] = {P14_89145, F6_89150, g_89151, Value(64.0), Value(94.0)}; call(G.pane5_3788, undefined, t217568, uint32_t(5)); });
(void)({ const Value t217569 = P14_89145; ({ const Value t217570[] = {({ const Value t217571[] = {TX(13185)}; call(G.shut_3781, undefined, t217571, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217569, NM(236), SITE(136549), t217570, uint32_t(4)); }); });
(void)({ const Value t217572 = P14_89145; ({ const Value t217573[] = {({ const Value t217574[] = {TX(13186)}; call(G.run4_3782, undefined, t217574, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217572, NM(183), SITE(136550), t217573, uint32_t(4)); }); });
(void)({ const Value t217575 = P14_89145; ({ const Value t217576[] = {({ const Value t217577[] = {TX(13187)}; call(G.run4_3782, undefined, t217577, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217575, NM(183), SITE(136551), t217576, uint32_t(4)); }); });
(void)({ const Value t217578 = P14_89145; ({ const Value t217579[] = {({ const Value t217580[] = {TX(13188)}; call(G.half2_3779, undefined, t217580, uint32_t(1)); }), T4_89146}; invoke(t217578, NM(181), SITE(136552), t217579, uint32_t(2)); }); });
(void)({ const Value t217581 = P14_89145; ({ const Value t217582[] = {({ const Value t217583[] = {TX(13188)}; call(G.half2_3779, undefined, t217583, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217581, NM(236), SITE(136553), t217582, uint32_t(4)); }); });
(void)({ const Value t217584 = P14_89145; ({ const Value t217585[] = {({ const Value t217586[] = {TX(13189)}; call(G.shut_3781, undefined, t217586, uint32_t(1)); }), TX(1424), Value(0.82)}; invoke(t217584, NM(96), SITE(136554), t217585, uint32_t(3)); }); });
for (Walk t217587(listed({Value(1.0), Value((-1.0))})); t217587.next();) { Value s2_89157 = t217587.now();
{
(void)({ const Value t217588 = P14_89145; ({ const Value t217589[] = {({ const Value t217590[] = {glue({Value((num(s2_89157) * 58.0)), TX(13190), Value((num(s2_89157) * 66.0)), TX(13191), Value((num(s2_89157) * 60.0)), TX(13192), Value((num(s2_89157) * 58.0)), TX(13193), Value((num(s2_89157) * 50.0)), TX(13193), Value((num(s2_89157) * 50.0)), TX(13194)})}; call(G.shut_3781, undefined, t217590, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t217588, NM(236), SITE(136555), t217589, uint32_t(4)); }); });
}
}
(void)({ const Value t217591 = P14_89145; ({ const Value t217592[] = {({ const Value t217593[] = {TX(13195)}; call(G.run4_3782, undefined, t217593, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.4)}; invoke(t217591, NM(183), SITE(136556), t217592, uint32_t(4)); }); });
Value C5_89152 = ({ const Value t217594[] = {TX(13196)}; call(G.shut_3781, undefined, t217594, uint32_t(1)); });
(void)({ const Value t217595 = P14_89145; ({ const Value t217596[] = {C5_89152, TX(1446)}; invoke(t217595, NM(96), SITE(136557), t217596, uint32_t(2)); }); });
(void)({ const Value t217597 = P14_89145; ({ const Value t217598[] = {C5_89152, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217597, NM(1805), SITE(136558), t217598, uint32_t(4)); }); });
if (truthy(S37_89147)) {
{
(void)({ const Value t217599 = P14_89145; ({ const Value t217600[] = {({ const Value t217601[] = {TX(13197)}; call(G.run4_3782, undefined, t217601, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217599, NM(1804), SITE(136559), t217600, uint32_t(3)); }); });
(void)({ const Value t217602 = P14_89145; ({ const Value t217603[] = {({ const Value t217604[] = {TX(13198)}; call(G.run4_3782, undefined, t217604, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t217602, NM(1804), SITE(136560), t217603, uint32_t(3)); }); });
(void)({ const Value t217605 = P14_89145; ({ const Value t217606[] = {({ const Value t217607[] = {TX(13199)}; call(G.run4_3782, undefined, t217607, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217605, NM(1804), SITE(136561), t217606, uint32_t(3)); }); });
}
}
Value K_89153 = ({ const Value t217608[] = {TX(13200)}; call(G.shut_3781, undefined, t217608, uint32_t(1)); });
(void)({ const Value t217609 = P14_89145; ({ const Value t217610[] = {K_89153, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t217609, NM(96), SITE(136562), t217610, uint32_t(2)); }); });
(void)({ const Value t217611 = P14_89145; ({ const Value t217612[] = {K_89153, Value(0.5), TX(2505), Value(0.7)}; invoke(t217611, NM(1804), SITE(136563), t217612, uint32_t(4)); }); });
(void)({ const Value t217613 = P14_89145; ({ const Value t217614[] = {K_89153, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.5), TX(1575), Value(0.0)})})}; invoke(t217613, NM(1805), SITE(136564), t217614, uint32_t(4)); }); });
Value L3_89154 = ({ const Value t217615[] = {TX(13201)}; call(G.shut_3781, undefined, t217615, uint32_t(1)); });
(void)({ const Value t217616 = P14_89145; ({ const Value t217617[] = {L3_89154, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t217616, NM(96), SITE(136565), t217617, uint32_t(2)); }); });
(void)({ const Value t217618 = P14_89145; ({ const Value t217619[] = {L3_89154, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217618, NM(1805), SITE(136566), t217619, uint32_t(4)); }); });
for (Walk t217620(listed({Value(71.8), Value(87.0)})); t217620.next();) { Value x_89158 = t217620.now();
{
(void)({ const Value t217621 = P14_89145; ({ const Value t217622[] = {({ const Value t217623[] = {x_89158, Value(39.0), Value(7.0)}; call(G.ov2_3783, undefined, t217623, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217621, NM(96), SITE(136567), t217622, uint32_t(2)); }); });
(void)({ const Value t217624 = P14_89145; ({ const Value t217625[] = {({ const Value t217626[] = {x_89158, Value(39.0), Value(6.4)}; call(G.ov2_3783, undefined, t217626, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217624, NM(96), SITE(136568), t217625, uint32_t(2)); }); });
(void)({ const Value t217627 = P14_89145; ({ const Value t217628[] = {TX(180), ({ const Value t217629[] = {x_89158, Value(39.0), Value(5.9)}; call(G.ov2_3783, undefined, t217629, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t217627, NM(257), SITE(136569), t217628, uint32_t(3)); }); });
(void)({ const Value t217630 = P14_89145; ({ const Value t217631[] = {({ const Value t217632[] = {x_89158, Value(39.0), Value(5.9)}; call(G.ov2_3783, undefined, t217632, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217630, NM(1805), SITE(136570), t217631, uint32_t(4)); }); });
(void)({ const Value t217633 = P14_89145; ({ const Value t217634[] = {glue({TX(1643), Value((num(x_89158) - 3.0)), TX(13202), x_89158, TX(13203), add(x_89158, Value(3.0)), TX(13204)}), Value(0.25), TX(2532), Value(0.5)}; invoke(t217633, NM(1804), SITE(136571), t217634, uint32_t(4)); }); });
}
}
(void)({ const Value t217635 = P14_89145; ({ const Value t217636[] = {TX(1857), ({ const Value t217637[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t217637, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t217635, NM(257), SITE(136572), t217636, uint32_t(3)); }); });
(void)({ const Value t217638 = P14_89145; ({ const Value t217639[] = {({ const Value t217640[] = {TX(13205)}; call(G.shut_3781, undefined, t217640, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217638, NM(1805), SITE(136573), t217639, uint32_t(4)); }); });
(void)({ const Value t217641 = P14_89145; ({ const Value t217642[] = {L3_89154, Value(0.5), TX(1424), Value(0.85)}; invoke(t217641, NM(1804), SITE(136574), t217642, uint32_t(4)); }); });
(void)({ const Value t217643 = P14_89145; ({ const Value t217644[] = {({ const Value t217645[] = {TX(13206)}; call(G.half2_3779, undefined, t217645, uint32_t(1)); }), T4_89146}; invoke(t217643, NM(181), SITE(136575), t217644, uint32_t(2)); }); });
(void)({ const Value t217646 = P14_89145; ({ const Value t217647[] = {({ const Value t217648[] = {TX(13207)}; call(G.half2_3779, undefined, t217648, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217646, NM(236), SITE(136576), t217647, uint32_t(4)); }); });
(void)({ const Value t217649 = P14_89145; ({ const Value t217650[] = {({ const Value t217651[] = {TX(13208)}; call(G.half2_3779, undefined, t217651, uint32_t(1)); }), TX(1424)}; invoke(t217649, NM(181), SITE(136577), t217650, uint32_t(2)); }); });
(void)({ const Value t217652 = P14_89145; ({ const Value t217653[] = {({ const Value t217654[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3783, undefined, t217654, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t217652, NM(181), SITE(136578), t217653, uint32_t(2)); }); });
(void)({ const Value t217655 = P14_89145; ({ const Value t217656[] = {({ const Value t217657[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3783, undefined, t217657, uint32_t(4)); }), TX(1424)}; invoke(t217655, NM(181), SITE(136579), t217656, uint32_t(2)); }); });
return undefined;
}
// two5 130477
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89395 = c[0]; Value y02_89396 = c[1]; Value x12_89397 = c[2]; Value y12_89398 = c[3]; Value t218696 = c[4]; if (t218696.undef()) t218696 = Value(0.0); Value b_89399 = t218696; 
return glue({TX(1643), ({ const Value t218697[] = {x02_89395}; call(G.N5_3949, undefined, t218697, uint32_t(1)); }), TX(1), ({ const Value t218698[] = {y02_89396}; call(G.N5_3949, undefined, t218698, uint32_t(1)); }), TX(8817), ({ const Value t218699[] = {add(Value((num(add(x02_89395, x12_89397)) / 2.0)), b_89399)}; call(G.N5_3949, undefined, t218699, uint32_t(1)); }), TX(1), ({ const Value t218700[] = {Value((num(add(y02_89396, y12_89398)) / 2.0))}; call(G.N5_3949, undefined, t218700, uint32_t(1)); }), TX(197), ({ const Value t218701[] = {x12_89397}; call(G.N5_3949, undefined, t218701, uint32_t(1)); }), TX(1), ({ const Value t218702[] = {y12_89398}; call(G.N5_3949, undefined, t218702, uint32_t(1)); })});
}
// draw 130734
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89574 = c[0]; Value L3_89575 = c[1]; Value X_89576 = c[2]; 
const Value t219105 = listOf(({ const Value t219104[] = {P14_89574, L3_89575, X_89576, made(SHAPE(2086), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3953, undefined, t219104, uint32_t(4)); })); Value x_89577 = element(t219105, 0.0); Value y_89578 = element(t219105, 1.0); Value d_89579 = ({ const Value t219106[] = {Value((num(x_89577) * 0.2)), Value(0.0), Value((num(x_89577) * 0.05)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.between4_3964, undefined, t219106, uint32_t(5)); });
(void)({ const Value t219107[] = {P14_89574, d_89579, Value(0.0), Value((num(L3_89575) * 0.72)), Value(0.16)}; call(G.raise_3956, undefined, t219107, uint32_t(5)); });
(void)({ const Value t219108[] = {P14_89574, ({ const Value t219109[] = {Value((num(x_89577) * 0.2)), Value(0.0), Value((num(x_89577) * 0.05)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219109, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3955, undefined, t219108, uint32_t(4)); });
(void)({ const Value t219110[] = {P14_89574, ({ const Value t219111[] = {Value((num(x_89577) * 0.24)), Value(0.0), Value((num(x_89577) * 0.08)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219111, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219110, uint32_t(4)); });
(void)({ const Value t219112[] = {P14_89574, Value((num(x_89577) * 1.0)), Value((num(x_89577) * 0.92)), Value(0.0), add(L3_89575, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3951, undefined, t219112, uint32_t(8)); });
(void)({ const Value t219113[] = {P14_89574, Value((num(x_89577) * 0.22)), Value((num(x_89577) * 0.08)), Value(0.0), Value((num(L3_89575) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2104), {Value(3.0), Value(24.0)})}; call(G.swell_3950, undefined, t219113, uint32_t(8)); });
(void)({ const Value t219114[] = {P14_89574, ({ const Value t219115[] = {Value((num(x_89577) * 0.7)), Value((num(L3_89575) * 0.04)), Value((num(x_89577) * 0.56)), Value((num(L3_89575) * 0.7)), Value(6.0)}; call(G.two5_3962, undefined, t219115, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3955, undefined, t219114, uint32_t(4)); });
(void)({ const Value t219116[] = {P14_89574, Value((num(x_89577) * 0.47)), Value((num(L3_89575) * 0.07)), Value((num(L3_89575) * 0.21)), Value((num(x_89577) * 0.115)), Value(9.0)}; call(G.slits_3958, undefined, t219116, uint32_t(6)); });
return undefined;
}
// at0 130777
Value f15226(Value l_89612, Value X_89605, Value L3_89604) { 
return ({ const Value t219225 = l_89612; ({ const Value t219226[] = {Value(function(w15227, "", 1, {X_89605, L3_89604}, 2))}; invoke(t219225, NM(16), SITE(137014), t219226, uint32_t(1)); }); });
}
// gone 131325
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90002 = c[0]; 
if (truthy(t_90002)) {
(void)({ const Value t219845 = get(self, NM(3250), SITE(137268)); ({ const Value t219846[] = {listed({TX(3817), get(t_90002, NM(49), SITE(137269))})}; invoke(t219845, NM(2), SITE(137270), t219846, uint32_t(1)); }); });
}
return undefined;
}
// clear 131622
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220188 = true; set(self, NM(1273), Value(t220188), SITE(137706)); t220188; });
for (Walk t220189(listed({get(self, NM(197), SITE(137707)), get(self, NM(299), SITE(137708)), get(self, NM(621), SITE(137709)), get(self, NM(337), SITE(137710))})); t220189.next();) { Value m3_90089 = t220189.now();
(void)({ const Value t220190 = m3_90089; invoke(t220190, NM(178), SITE(137711), nullptr, uint32_t(0)); });
}
return undefined;
}
// back5 131627
Value f15355(Value k_90091, Value s2_90092) { 
if (!truthy(k_90091)) {
return s2_90092;
}
if (truthy(s2_90092)) {
{
(void)({ const Value t220197 = k_90091; invoke(t220197, NM(3260), SITE(137718), nullptr, uint32_t(0)); });
return s2_90092;
}
}
(void)({ const Value t220199 = ({ const Value t220198 = null; set(k_90091, NM(3263), t220198, SITE(137719)); t220198; }); set(k_90091, NM(3259), t220199, SITE(137720)); t220199; });
(void)({ const Value t220200 = k_90091; ({ const Value t220201[] = {made(SHAPE(2130), {Value(1.0)})}; invoke(t220200, NM(2585), SITE(137721), t220201, uint32_t(1)); }); });
return k_90091;
}
// function 131878
Value w15382(const Call& c) { (void)c;   const Value size2_90166 = c.fn->held_()[0];  Value t_90168 = c[0]; 
return Value(equal(get(t_90168, NM(4), SITE(137940)), size2_90166));
}
// P14 132502
Value f15450(Value X_90639, Value o_90640, Value u_90641, Value v_90642, Value c2_90643, Value a2_90644, Value T4_90633, Box* n3_90636, Value eye4_90634, Value F6_90635, Value w_90632, Value dark5_90628) { 
Value e_90645 = ({ const Value t221464 = T4_90633; ({ const Value t221465[] = {X_90639, Value(object())}; invoke(t221464, NM(53), SITE(138719), t221465, uint32_t(2)); }); }); double i_90646 = (num(n3_90636->v) * 9.0);
(void)({ const double t221468 = ({ Value t221467 = ({ Value t221466 = get(e_90645, NM(7), SITE(138720)); add(t221466, Value((std::cos(num(get(e_90645, NM(95), SITE(138721)))) * num(o_90640)))); }); (num(t221467) - num(element(eye4_90634, 0.0))); }); put(F6_90635, Value(i_90646), Value(t221468)); t221468; });
(void)({ const double t221472 = ({ Value t221471 = add(({ const Value t221469 = w_90632; ({ const Value t221470[] = {X_90639}; invoke(t221469, NM(40), SITE(138722), t221470, uint32_t(1)); }); }), Value(0.2)); (num(t221471) - num(element(eye4_90634, 1.0))); }); put(F6_90635, Value((i_90646 + 1.0)), Value(t221472)); t221472; });
(void)({ const double t221475 = ({ Value t221474 = ({ Value t221473 = get(e_90645, NM(108), SITE(138723)); add(t221473, Value((std::sin(num(get(e_90645, NM(95), SITE(138724)))) * num(o_90640)))); }); (num(t221474) - num(element(eye4_90634, 2.0))); }); put(F6_90635, Value((i_90646 + 2.0)), Value(t221475)); t221475; });
(void)({ const Value t221476 = u_90641; put(F6_90635, Value((i_90646 + 3.0)), t221476); t221476; });
(void)({ const Value t221477 = v_90642; put(F6_90635, Value((i_90646 + 4.0)), t221477); t221477; });
{ double k_90647 = 0.0;
for (; (k_90647 < 3.0); (k_90647 = (k_90647 + 1.0))) {
(void)({ double t221480 = ((i_90646 + 5.0) + k_90647); ({ const double t221479 = (num(element(c2_90643, k_90647)) / 255.0); put(F6_90635, Value(t221480), Value(t221479)); t221479; }); });
} }
(void)({ const double t221481 = (num(a2_90644) * num(dark5_90628)); put(F6_90635, Value((i_90646 + 8.0)), Value(t221481)); t221481; });
(n3_90636->v = Value((num(n3_90636->v) + 1.0)));
return undefined;
}
// spot 134019
Value w15570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91388 = c[0]; Value r_91389 = c[1]; Value c2_91390 = c[2]; Value a2_91391 = c[3]; Value flat10_91392 = c[4]; 
Value l_91393 = get(self, NM(3315), SITE(140441)); Value i_91394 = get(self, NM(3318), SITE(140442));
if ((({ Value t223384 = add(i_91394, Value(54.0)); less(t223384, lengthOf(l_91393, SITE(140443)), 1); }) || less(a2_91391, Value(0.01), 0))) {
return undefined;
}
Value e_91395 = get(self, NM(805), SITE(140444)); double x_91396 = ({ Value t223385 = element(p_91388, 0.0); (num(t223385) - num(element(e_91395, 0.0))); }); double y_91397 = ({ Value t223386 = element(p_91388, 1.0); (num(t223386) - num(element(e_91395, 1.0))); }); double z_91398 = ({ Value t223387 = element(p_91388, 2.0); (num(t223387) - num(element(e_91395, 2.0))); });
if ((({ double t223388 = (x_91396 * num(element(get(self, NM(1669), SITE(140445)), 0.0))); (t223388 + (z_91398 * num(element(get(self, NM(1669), SITE(140446)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91399 = (truthy(flat10_91392) ? listed({r_91389, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1470), SITE(140447)), 0.0)) * num(r_91389))), Value(0.0), Value((num(element(get(self, NM(1470), SITE(140448)), 2.0)) * num(r_91389)))})); Value Y_91400 = (truthy(flat10_91392) ? listed({Value(0.0), Value((num(element(flat10_91392, 1.0)) * num(r_91389))), r_91389}) : listed({Value(0.0), r_91389, Value(0.0)}));
if (truthy(flat10_91392)) {
(void)({ const double t223389 = (num(element(flat10_91392, 0.0)) * num(r_91389)); put(X_91399, Value(1.0), Value(t223389)); t223389; });
}
Value j_91401 = i_91394;
for (Walk t223390(G.CORN2_4118); t223390.next();) { const Value t223391 = listOf(t223390.now()); Value u_91402 = element(t223391, 0.0); Value v_91403 = element(t223391, 1.0);
{
(void)({ double t223395 = ({ const double t223393 = num(j_91401); j_91401 = Value((t223393 + 1.0)); t223393; }); ({ const double t223394 = ({ double t223392 = (x_91396 + (num(element(X_91399, 0.0)) * num(u_91402))); (t223392 + (num(element(Y_91400, 0.0)) * num(v_91403))); }); put(l_91393, Value(t223395), Value(t223394)); t223394; }); });
(void)({ double t223399 = ({ const double t223397 = num(j_91401); j_91401 = Value((t223397 + 1.0)); t223397; }); ({ const double t223398 = ({ double t223396 = (y_91397 + (num(element(X_91399, 1.0)) * num(u_91402))); (t223396 + (num(element(Y_91400, 1.0)) * num(v_91403))); }); put(l_91393, Value(t223399), Value(t223398)); t223398; }); });
(void)({ double t223403 = ({ const double t223401 = num(j_91401); j_91401 = Value((t223401 + 1.0)); t223401; }); ({ const double t223402 = ({ double t223400 = (z_91398 + (num(element(X_91399, 2.0)) * num(u_91402))); (t223400 + (num(element(Y_91400, 2.0)) * num(v_91403))); }); put(l_91393, Value(t223403), Value(t223402)); t223402; }); });
(void)({ const Value t223405 = u_91402; put(l_91393, Value(({ const double t223404 = num(j_91401); j_91401 = Value((t223404 + 1.0)); t223404; })), t223405); t223405; });
(void)({ const Value t223407 = v_91403; put(l_91393, Value(({ const double t223406 = num(j_91401); j_91401 = Value((t223406 + 1.0)); t223406; })), t223407); t223407; });
(void)({ double t223410 = ({ const double t223408 = num(j_91401); j_91401 = Value((t223408 + 1.0)); t223408; }); ({ const Value t223409 = element(c2_91390, 0.0); put(l_91393, Value(t223410), t223409); t223409; }); });
(void)({ double t223413 = ({ const double t223411 = num(j_91401); j_91401 = Value((t223411 + 1.0)); t223411; }); ({ const Value t223412 = element(c2_91390, 1.0); put(l_91393, Value(t223413), t223412); t223412; }); });
(void)({ double t223416 = ({ const double t223414 = num(j_91401); j_91401 = Value((t223414 + 1.0)); t223414; }); ({ const Value t223415 = element(c2_91390, 2.0); put(l_91393, Value(t223416), t223415); t223415; }); });
(void)({ const Value t223418 = a2_91391; put(l_91393, Value(({ const double t223417 = num(j_91401); j_91401 = Value((t223417 + 1.0)); t223417; })), t223418); t223418; });
}
}
(void)({ const Value t223419 = j_91401; set(self, NM(3318), t223419, SITE(140449)); t223419; });
return undefined;
}
// function 134468
Value w15614(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91620 = c.fn->held_()[0];  Value v_91621 = c[0]; Value k_91622 = c[1]; 
return ({ const Value t224349[] = {Value((num(v_91621) / Jmax(0.04, num(element(get(i_91620, NM(204), SITE(141313)), k_91622))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224349, uint32_t(3)); });
}
// D9 134849
double f15651(Value p_91915, Value q2_91916) { 
return ({ const double t225026 = ({ double t225025 = ({ Value t225023 = element(p_91915, 0.0); (num(t225023) - num(element(q2_91916, 0.0))); }); Jhypot(t225025, ({ Value t225024 = element(p_91915, 1.0); (num(t225024) - num(element(q2_91916, 1.0))); })); }); truthy(t225026) ? t225026 : 0.000001; });
}
// high 134897
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91958 = c[0]; Value o_91959 = c[1]; 
Value y_91960 = ({ const Value t225084 = (equal(Value(kindOf(t_91958)), TX(100)) ? ({ const Value t225083[] = {t_91958}; call(G.list3_4123, undefined, t225083, uint32_t(1)); }) : t_91958); ({ const Value t225085[] = {Value(function(w15661, "", 1, {o_91959, self}, 2))}; invoke(t225084, NM(16), SITE(141925), t225085, uint32_t(1)); }); });
return listed({({ const Value t225086 = global(NM(14), SITE(141926)); ({ Arr* t225087 = array(1); spread(t225087, y_91960); const Value t225087r = invoke(t225086, NM(287), SITE(141927), t225087->a, uint32_t(t225087->n)); keep(t225087); t225087r; }); }), ({ const Value t225088 = global(NM(14), SITE(141928)); ({ Arr* t225089 = array(1); spread(t225089, y_91960); const Value t225089r = invoke(t225088, NM(288), SITE(141929), t225089->a, uint32_t(t225089->n)); keep(t225089); t225089r; }); })});
}
// door 136007
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92348 = c[0]; 
(void)({ const Value t226625 = D9_92348; ({ const Value t226626[] = {TX(13555), Value(0.45), TX(1424), Value(0.75)}; invoke(t226625, NM(183), SITE(142699), t226626, uint32_t(4)); }); });
Value I2_92349 = TX(13616);
(void)({ const Value t226627 = D9_92348; ({ const Value t226628[] = {I2_92349, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226627, NM(181), SITE(142700), t226628, uint32_t(2)); }); });
for (Walk t226629(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226629.next();) { Value h4_92350 = t226629.now();
{
(void)({ const Value t226630 = D9_92348; ({ const Value t226631[] = {listed({listed({Value(4.0), h4_92350}), listed({Value(60.0), h4_92350})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226630, NM(183), SITE(142701), t226631, uint32_t(4)); }); });
(void)({ const Value t226632 = D9_92348; ({ const Value t226633[] = {listed({listed({Value(4.0), add(h4_92350, Value(0.5))}), listed({Value(60.0), add(h4_92350, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226632, NM(183), SITE(142702), t226633, uint32_t(4)); }); });
}
}
(void)({ const Value t226634 = D9_92348; ({ const Value t226635[] = {I2_92349, Value(0.4), TX(1424), Value(0.7)}; invoke(t226634, NM(47), SITE(142703), t226635, uint32_t(4)); }); });
(void)({ const Value t226636 = D9_92348; ({ const Value t226637[] = {({ const Value t226638 = D9_92348; ({ const Value t226639[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226638, NM(82), SITE(142704), t226639, uint32_t(5)); }); }), TX(1424)}; invoke(t226636, NM(181), SITE(142705), t226637, uint32_t(2)); }); });
(void)({ const Value t226640 = D9_92348; ({ const Value t226641[] = {({ const Value t226642 = D9_92348; ({ const Value t226643[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226642, NM(82), SITE(142706), t226643, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226640, NM(181), SITE(142707), t226641, uint32_t(4)); }); });
(void)({ const Value t226644[] = {D9_92348, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4136}; call(G.crank3_4138, undefined, t226644, uint32_t(6)); });
(void)({ const Value t226645 = D9_92348; ({ const Value t226646[] = {TX(13617), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226645, NM(181), SITE(142708), t226646, uint32_t(4)); }); });
(void)({ const Value t226647 = D9_92348; ({ const Value t226648[] = {TX(13618), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226647, NM(183), SITE(142709), t226648, uint32_t(5)); }); });
(void)({ const Value t226649[] = {D9_92348, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4137, undefined, t226649, uint32_t(4)); });
return undefined;
}
// door 136450
Value w15779(const Call& c) { (void)c;     Value D9_92421 = c[0]; 
(void)({ const Value t227153 = D9_92421; ({ const Value t227154[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t227153, NM(183), SITE(142949), t227154, uint32_t(4)); }); });
{ double b_92422 = 4.0;
for (; (b_92422 < 60.0); (void)(b_92422 = (b_92422 + 6.0))) {
(void)({ const Value t227156 = D9_92421; ({ const Value t227157[] = {({ const Value t227158 = D9_92421; ({ const Value t227159[] = {Value(b_92422), Value(1.7), Value(0.5)}; invoke(t227158, NM(15), SITE(142950), t227159, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227156, NM(181), SITE(142951), t227157, uint32_t(2)); }); });
} }
(void)({ const Value t227160 = D9_92421; ({ const Value t227161[] = {({ const Value t227162 = D9_92421; ({ const Value t227163[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227162, NM(82), SITE(142952), t227163, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227160, NM(181), SITE(142953), t227161, uint32_t(2)); }); });
(void)({ const Value t227164 = D9_92421; ({ const Value t227165[] = {({ const Value t227166 = D9_92421; ({ const Value t227167[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227166, NM(82), SITE(142954), t227167, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227164, NM(47), SITE(142955), t227165, uint32_t(4)); }); });
(void)({ const Value t227168 = D9_92421; ({ const Value t227169[] = {({ const Value t227170 = D9_92421; ({ const Value t227171[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227170, NM(82), SITE(142956), t227171, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227168, NM(181), SITE(142957), t227169, uint32_t(2)); }); });
(void)({ const Value t227172 = D9_92421; ({ const Value t227173[] = {TX(13700), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227172, NM(183), SITE(142958), t227173, uint32_t(5)); }); });
(void)({ const Value t227174 = D9_92421; ({ const Value t227175[] = {TX(13699), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227174, NM(47), SITE(142959), t227175, uint32_t(4)); }); });
return undefined;
}
// clamp15 136974
Value w15834(const Call& c) { (void)c;     Value x_92665 = c[0]; Value t227909 = c[1]; if (t227909.undef()) t227909 = Value(0.0); Value a2_92666 = t227909; Value t227910 = c[2]; if (t227910.undef()) t227910 = Value(1.0); Value b_92667 = t227910; 
return (less(x_92665, a2_92666, 0) ? a2_92666 : (less(x_92665, b_92667, 1) ? b_92667 : x_92665));
}
// x0 138444
Value w15953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t228968 = ({ Value t228966 = ({ Value t228965 = get(self, NM(532), SITE(144380)); add(t228965, get(self, NM(237), SITE(144381))); }); add(t228966, (truthy(get(self, NM(2094), SITE(144384))) ? get(get(self, NM(2094), SITE(144382)), NM(1447), SITE(144383)) : Value(0.0))); }); (num(t228968) - num((truthy(get(get(self, NM(3158), SITE(144392)), NM(769), SITE(144393))) ? ({ const Value t228967[] = {get(get(self, NM(3158), SITE(144385)), NM(458), SITE(144386)), get(get(self, NM(3158), SITE(144387)), NM(532), SITE(144388)), get(self, NM(1003), SITE(144389))}; call(G.mix13_4204, undefined, t228967, uint32_t(3)); }) : get(get(self, NM(3158), SITE(144390)), NM(532), SITE(144391))))); }));
}
// wall 139209
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93500 = c[0]; Value v_93501 = c[1]; Value p_93502 = c[2]; 
Value k_93503 = get(v_93501, NM(135), SITE(145611)); Value y_93504 = get(v_93501, NM(8), SITE(145612)); Value c2_93505 = get(self, NM(1981), SITE(145613)); bool soft9_93506 = (equal(get(self, NM(56), SITE(145614)), TX(1226)) || equal(get(self, NM(56), SITE(145615)), TX(3888))); Value push_93507 = (truthy(c2_93505) ? get(c2_93505, NM(236), SITE(145616)) : Value(0.0)); double deep4_93508 = (soft9_93506 ? 2.6 : 3.7); double most_93509 = (soft9_93506 ? 0.9 : 0.55); double squeeze2_93510 = Jmin(num(push_93507), (deep4_93508 * most_93509)); double slide4_93511 = (num(push_93507) - squeeze2_93510); Value X02_93512 = add(p_93502, Value((num(push_93507) * num(k_93503)))); Value X12_93513 = add(p_93502, Value(((deep4_93508 + slide4_93511) * num(k_93503)))); Value Tn_93514 = ({ const Value t230501 = get(self, NM(284), SITE(145617)); truthy(t230501) ? t230501 : Value(function(w16005, "", 1, {}, 2)); });
(void)({ const double t230502 = 1.0; set(x_93500, NM(162), Value(t230502), SITE(145618)); t230502; });
(void)({ const Value t230503 = x_93500; invoke(t230503, NM(31), SITE(145619), nullptr, uint32_t(0)); });
if (soft9_93506) {
{
double h4_93516 = (1.25 * num(k_93503)); double after_93517 = (truthy(c2_93505) ? ({ Value t230504 = get(c2_93505, NM(122), SITE(145620)); (num(t230504) - num(get(c2_93505, NM(830), SITE(145621)))); }) : 0.0); double dent_93518 = (truthy(c2_93505) ? ((num(add(push_93507, Value((0.25 * num(({ const Value t230505[] = {Value((num(get(c2_93505, NM(167), SITE(145622))) / 15.0))}; call(G.clamp18_4203, undefined, t230505, uint32_t(1)); })))))) * num(k_93503)) * ((after_93517 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93517) * 2.2))))) : 0.0); double wob_93519 = (truthy(c2_93505) ? ((({ double t230506 = std::sin((num(get(c2_93505, NM(122), SITE(145623))) * 21.0)); (t230506 * std::exp(((-num(get(c2_93505, NM(122), SITE(145624)))) * 2.4))); }) * 0.07) * num(k_93503)) : 0.0);
(void)({ const Value t230508 = ({ const Value t230507[] = {TX(3909)}; call(Tn_93514, undefined, t230507, uint32_t(1)); }); set(x_93500, NM(25), t230508, SITE(145625)); t230508; });
(void)({ const Value t230510 = ({ const Value t230509 = get(self, NM(2547), SITE(145626)); truthy(t230509) ? t230509 : G.EDGE4_4244; }); set(x_93500, NM(158), t230510, SITE(145627)); t230510; });
(void)({ const double t230511 = 1.2; set(x_93500, NM(162), Value(t230511), SITE(145628)); t230511; });
(void)({ const Value t230512 = x_93500; invoke(t230512, NM(159), SITE(145629), nullptr, uint32_t(0)); });
(void)({ const Value t230513 = x_93500; ({ const Value t230514[] = {p_93502, y_93504}; invoke(t230513, NM(166), SITE(145630), t230514, uint32_t(2)); }); });
(void)({ const Value t230515 = x_93500; ({ const Value t230516[] = {Value(({ Value t230517 = add(p_93502, Value((dent_93518 * 0.7))); (num(t230517) - (0.1 * num(k_93503))); })), Value((num(y_93504) - (h4_93516 * 0.25))), add(p_93502, Value(dent_93518)), Value((num(y_93504) - (h4_93516 * 0.4))), add(p_93502, Value((dent_93518 * 0.85))), Value((num(y_93504) - (h4_93516 * 0.62)))}; invoke(t230515, NM(213), SITE(145631), t230516, uint32_t(6)); }); });
(void)({ const Value t230518 = x_93500; ({ const Value t230519[] = {add(p_93502, Value((dent_93518 * 0.2))), Value(((num(y_93504) - (h4_93516 * 1.04)) - wob_93519)), add(add(p_93502, Value((0.3 * num(k_93503)))), Value((dent_93518 * 0.1))), Value(((num(y_93504) - h4_93516) - wob_93519))}; invoke(t230518, NM(212), SITE(145632), t230519, uint32_t(4)); }); });
(void)({ const Value t230520 = x_93500; ({ const Value t230521[] = {add(p_93502, Value((deep4_93508 * num(k_93503)))), Value(((num(y_93504) - h4_93516) + wob_93519))}; invoke(t230520, NM(165), SITE(145633), t230521, uint32_t(2)); }); });
(void)({ const Value t230522 = x_93500; ({ const Value t230523[] = {add(p_93502, Value((deep4_93508 * num(k_93503)))), y_93504}; invoke(t230522, NM(165), SITE(145634), t230523, uint32_t(2)); }); });
(void)({ const Value t230524 = x_93500; invoke(t230524, NM(164), SITE(145635), nullptr, uint32_t(0)); });
(void)({ const Value t230525 = x_93500; invoke(t230525, NM(161), SITE(145636), nullptr, uint32_t(0)); });
(void)({ const Value t230526 = x_93500; invoke(t230526, NM(163), SITE(145637), nullptr, uint32_t(0)); });
(void)({ const double t230527 = 0.45; set(x_93500, NM(45), Value(t230527), SITE(145638)); t230527; });
(void)({ const Value t230528 = x_93500; invoke(t230528, NM(159), SITE(145639), nullptr, uint32_t(0)); });
{ double n3_93520 = 1.0;
for (; (n3_93520 < 4.0); (n3_93520 = (n3_93520 + 1.0))) {
{
Value q2_93521 = ({ Value t230531 = add(p_93502, Value((({ double t230530 = (deep4_93508 * num(k_93503)); (t230530 * n3_93520); }) / 4.0))); add(t230531, Value((dent_93518 * (1.0 - (n3_93520 / 4.0))))); });
(void)({ const Value t230532 = x_93500; ({ const Value t230533[] = {q2_93521, y_93504}; invoke(t230532, NM(166), SITE(145640), t230533, uint32_t(2)); }); });
(void)({ const Value t230534 = x_93500; ({ const Value t230535[] = {add(add(q2_93521, Value((0.05 * num(k_93503)))), Value(wob_93519)), Value((num(y_93504) - (h4_93516 * 0.5))), q2_93521, Value(((num(y_93504) - h4_93516) + (wob_93519 * 0.5)))}; invoke(t230534, NM(212), SITE(145641), t230535, uint32_t(4)); }); });
}
} }
(void)({ const Value t230536 = x_93500; invoke(t230536, NM(163), SITE(145642), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93522 = 6.0; double cw_93523 = ((num(X12_93513) - num(X02_93512)) / rows3_93522); double th2_93524 = (0.205 * num(k_93503)); double bulge_93525 = (1.0 + ((0.25 * squeeze2_93510) / (deep4_93508 * most_93509))); Value ink_93526 = ({ const Value t230537 = get(self, NM(2547), SITE(145643)); truthy(t230537) ? t230537 : G.EDGE4_4244; }); Value PAINT4_93527 = listed({({ const Value t230538[] = {TX(13737)}; call(Tn_93514, undefined, t230538, uint32_t(1)); }), ({ const Value t230539[] = {TX(3909)}; call(Tn_93514, undefined, t230539, uint32_t(1)); })}); Value BLACK22_93528 = listed({({ const Value t230540[] = {TX(217)}; call(Tn_93514, undefined, t230540, uint32_t(1)); }), ({ const Value t230541[] = {TX(2623)}; call(Tn_93514, undefined, t230541, uint32_t(1)); }), ({ const Value t230542[] = {TX(5984)}; call(Tn_93514, undefined, t230542, uint32_t(1)); })});

(void)({ const Value t230543 = ink_93526; set(x_93500, NM(158), t230543, SITE(145644)); t230543; });
(void)({ const double t230544 = (less(k_93503, Value(17.0), 1) ? 0.9 : 0.6); set(x_93500, NM(162), Value(t230544), SITE(145645)); t230544; });
{ double r_93534 = 0.0;
for (; (r_93534 < rows3_93522); (r_93534 = (r_93534 + 1.0))) {
{ double n3_93535 = 0.0;
for (; (n3_93535 < 5.0); (n3_93535 = (n3_93535 + 1.0))) {
{
if (truthy(({ double t230547 = r_93534; f16006(t230547, n3_93535, c2_93505); }))) {
continue;
}
double s2_93536 = (truthy(c2_93505) ? (((std::sin(({ double t230548 = (r_93534 * 2.1); (t230548 + (n3_93535 * 1.7)); })) * 0.05) * squeeze2_93510) * num(k_93503)) : 0.0); Value a2_93537 = add(add(add(X02_93512, Value((r_93534 * cw_93523))), Value(s2_93536)), Value(0.5)); double b_93538 = (num(y_93504) - (((n3_93535 + 1.0) * th2_93524) * bulge_93525)); double w_93539 = Jmax(2.0, (cw_93523 - 1.0)); double h4_93540 = Jmax(1.0, (th2_93524 * bulge_93525));
if ((less(a2_93537, get(v_93501, NM(4), SITE(145646)), 1) || less(add(a2_93537, Value(w_93539)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230550 = (truthy(r_93534) ? element(BLACK22_93528, Jmod(({ double t230549 = (r_93534 * 5.0); (t230549 + (n3_93535 * 7.0)); }), 3.0)) : element(PAINT4_93527, double(i32(n3_93535) & i32(1.0)))); set(x_93500, NM(25), t230550, SITE(145647)); t230550; });
(void)({ const Value t230551 = x_93500; invoke(t230551, NM(159), SITE(145648), nullptr, uint32_t(0)); });
if (less(k_93503, Value(12.0), 1)) {
(void)({ const Value t230552 = x_93500; ({ const Value t230553[] = {a2_93537, Value((b_93538 + 0.4)), Value(w_93539), Value((h4_93540 - 0.6)), Value((h4_93540 * 0.42))}; invoke(t230552, NM(1507), SITE(145649), t230553, uint32_t(5)); }); });
} else {
(void)({ const Value t230554 = x_93500; ({ const Value t230555[] = {a2_93537, Value(b_93538), Value(w_93539), Value((h4_93540 - 0.5))}; invoke(t230554, NM(214), SITE(145650), t230555, uint32_t(4)); }); });
}
(void)({ const Value t230556 = x_93500; invoke(t230556, NM(161), SITE(145651), nullptr, uint32_t(0)); });
(void)({ const Value t230557 = x_93500; invoke(t230557, NM(163), SITE(145652), nullptr, uint32_t(0)); });
if (less(k_93503, Value(17.0), 1)) {
{
(void)({ const Value t230558 = (truthy(r_93534) ? TX(13738) : TX(13739)); set(x_93500, NM(25), t230558, SITE(145653)); t230558; });
(void)({ const Value t230559 = x_93500; ({ const Value t230560[] = {add(a2_93537, Value((h4_93540 * 0.4))), Value((b_93538 + (h4_93540 * 0.18))), Value((w_93539 - (h4_93540 * 0.8))), Value(Jmax(0.7, (h4_93540 * 0.12)))}; invoke(t230559, NM(44), SITE(145654), t230560, uint32_t(4)); }); });
(void)({ const Value t230561 = (truthy(r_93534) ? TX(6971) : TX(4131)); set(x_93500, NM(158), t230561, SITE(145655)); t230561; });
(void)({ const Value t230562 = x_93500; invoke(t230562, NM(159), SITE(145656), nullptr, uint32_t(0)); });
{ double q2_93541 = 1.0;
for (; (q2_93541 < 7.0); (q2_93541 = (q2_93541 + 1.0))) {
{
Value u_93542 = add(a2_93537, Value(((w_93539 * q2_93541) / 7.0)));
(void)({ const Value t230564 = x_93500; ({ const Value t230565[] = {u_93542, Value((b_93538 + (h4_93540 * 0.3)))}; invoke(t230564, NM(166), SITE(145657), t230565, uint32_t(2)); }); });
(void)({ const Value t230566 = x_93500; ({ const Value t230567[] = {add(u_93542, Value((((truthy(double(i32(q2_93541) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93540) * 0.12))), Value((b_93538 + (h4_93540 * 0.72)))}; invoke(t230566, NM(165), SITE(145658), t230567, uint32_t(2)); }); });
}
} }
(void)({ const Value t230568 = x_93500; invoke(t230568, NM(163), SITE(145659), nullptr, uint32_t(0)); });
(void)({ const Value t230569 = ink_93526; set(x_93500, NM(158), t230569, SITE(145660)); t230569; });
}
}
}
} }
} }
double bend3_93530 = (truthy(c2_93505) ? (num(({ const Value t230570[] = {({ Value t230571 = get(c2_93505, NM(1828), SITE(145661)); add(t230571, Value((num(push_93507) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4203, undefined, t230570, uint32_t(3)); })) * num(k_93503)) : 0.0);
(void)({ const Value t230573 = ({ const Value t230572 = TX(82); set(x_93500, NM(157), t230572, SITE(145662)); t230572; }); set(x_93500, NM(156), t230573, SITE(145663)); t230573; });
for (Walk t230574(listed({listed({ink_93526, Value(Jmax(3.0, (0.085 * num(k_93503))))}), listed({({ const Value t230576[] = {TX(3893)}; call(Tn_93514, undefined, t230576, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93503))))})})); t230574.next();) { const Value t230575 = listOf(t230574.now()); Value col_93544 = element(t230575, 0.0); Value lw_93545 = element(t230575, 1.0);
{
(void)({ const Value t230577 = col_93544; set(x_93500, NM(158), t230577, SITE(145664)); t230577; });
(void)({ const Value t230578 = lw_93545; set(x_93500, NM(162), t230578, SITE(145665)); t230578; });
(void)({ const Value t230579 = x_93500; invoke(t230579, NM(159), SITE(145666), nullptr, uint32_t(0)); });
(void)({ const Value t230580 = x_93500; ({ const Value t230581[] = {Value((num(X02_93512) - (0.01 * num(k_93503)))), y_93504}; invoke(t230580, NM(166), SITE(145667), t230581, uint32_t(2)); }); });
(void)({ const Value t230582 = x_93500; ({ const Value t230583[] = {Value(f16007(4.0, X02_93512, k_93503, bend3_93530)), Value((num(y_93504) - (1.12 * num(k_93503))))}; invoke(t230582, NM(165), SITE(145668), t230583, uint32_t(2)); }); });
(void)({ const Value t230584 = x_93500; invoke(t230584, NM(163), SITE(145669), nullptr, uint32_t(0)); });
}
}
for (Walk t230585(listed({listed({ink_93526, Value(Jmax(3.0, (0.075 * num(k_93503))))}), listed({({ const Value t230587[] = {TX(13740)}; call(Tn_93514, undefined, t230587, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93503))))})})); t230585.next();) { const Value t230586 = listOf(t230585.now()); Value col_93546 = element(t230586, 0.0); Value lw_93547 = element(t230586, 1.0);
{
(void)({ const Value t230588 = col_93546; set(x_93500, NM(158), t230588, SITE(145670)); t230588; });
(void)({ const Value t230589 = lw_93547; set(x_93500, NM(162), t230589, SITE(145671)); t230589; });
(void)({ const Value t230590 = x_93500; invoke(t230590, NM(159), SITE(145672), nullptr, uint32_t(0)); });
{ double i_93548 = 0.0;
for (; (i_93548 < 6.0); (void)(i_93548 = (i_93548 + 2.0))) {
{
double q2_93549 = ({ double t230592 = f16007(i_93548, X02_93512, k_93503, bend3_93530); (t230592 - (0.04 * num(k_93503))); }); double b_93550 = (num(y_93504) - (num(({ Value t230593 = G.RAILS_4271; element(t230593, i_93548); })) * num(k_93503))); double s2_93551 = (0.145 * num(k_93503));
(void)({ const Value t230594 = x_93500; ({ const Value t230595[] = {Value(q2_93549), Value((b_93550 + s2_93551))}; invoke(t230594, NM(166), SITE(145673), t230595, uint32_t(2)); }); });
(void)({ const Value t230596 = x_93500; ({ const Value t230597[] = {Value((q2_93549 - (0.075 * num(k_93503)))), Value((b_93550 + (s2_93551 * 0.55)))}; invoke(t230596, NM(165), SITE(145674), t230597, uint32_t(2)); }); });
(void)({ const Value t230598 = x_93500; ({ const Value t230599[] = {Value(q2_93549), Value(b_93550)}; invoke(t230598, NM(165), SITE(145675), t230599, uint32_t(2)); }); });
(void)({ const Value t230600 = x_93500; ({ const Value t230601[] = {Value((q2_93549 - (0.075 * num(k_93503)))), Value((b_93550 - (s2_93551 * 0.55)))}; invoke(t230600, NM(165), SITE(145676), t230601, uint32_t(2)); }); });
(void)({ const Value t230602 = x_93500; ({ const Value t230603[] = {Value(q2_93549), Value((b_93550 - s2_93551))}; invoke(t230602, NM(165), SITE(145677), t230603, uint32_t(2)); }); });
}
} }
(void)({ const Value t230604 = x_93500; invoke(t230604, NM(163), SITE(145678), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230605 = TX(666); set(x_93500, NM(157), t230605, SITE(145679)); t230605; });
(void)({ const Value t230606 = ink_93526; set(x_93500, NM(158), t230606, SITE(145680)); t230606; });
(void)({ const double t230607 = 1.1; set(x_93500, NM(162), Value(t230607), SITE(145681)); t230607; });
(void)({ const Value t230609 = ({ const Value t230608[] = {TX(1562)}; call(Tn_93514, undefined, t230608, uint32_t(1)); }); set(x_93500, NM(25), t230609, SITE(145682)); t230609; });
(void)({ const Value t230610 = x_93500; invoke(t230610, NM(159), SITE(145683), nullptr, uint32_t(0)); });
(void)({ const Value t230611 = x_93500; ({ const Value t230612[] = {X12_93513, y_93504}; invoke(t230611, NM(166), SITE(145684), t230612, uint32_t(2)); }); });
(void)({ const Value t230613 = x_93500; ({ const Value t230614[] = {add(X12_93513, Value((0.08 * num(k_93503)))), Value((num(y_93504) - (1.05 * num(k_93503))))}; invoke(t230613, NM(165), SITE(145685), t230614, uint32_t(2)); }); });
(void)({ const Value t230615 = x_93500; ({ const Value t230616[] = {add(X12_93513, Value((0.52 * num(k_93503)))), Value((num(y_93504) - (1.05 * num(k_93503))))}; invoke(t230615, NM(165), SITE(145686), t230616, uint32_t(2)); }); });
(void)({ const Value t230617 = x_93500; ({ const Value t230618[] = {add(X12_93513, Value((0.6 * num(k_93503)))), y_93504}; invoke(t230617, NM(165), SITE(145687), t230618, uint32_t(2)); }); });
(void)({ const Value t230619 = x_93500; invoke(t230619, NM(164), SITE(145688), nullptr, uint32_t(0)); });
(void)({ const Value t230620 = x_93500; invoke(t230620, NM(161), SITE(145689), nullptr, uint32_t(0)); });
(void)({ const Value t230621 = x_93500; invoke(t230621, NM(163), SITE(145690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230622 = x_93500; invoke(t230622, NM(38), SITE(145691), nullptr, uint32_t(0)); });
return undefined;
}
// function 139760
Value w16031(const Call& c) { (void)c;   const Value n3_93783 = c.fn->held_()[0]; const Value x_93767 = c.fn->held_()[1]; const Value ox_93768 = c.fn->held_()[2]; const Value k_93770 = c.fn->held_()[3]; const Value y_93769 = c.fn->held_()[4];  Value p_93797 = c[0]; Value i_93798 = c[1]; 
return ({ const Value t231262 = ({ const Value t231259 = i_93798; !truthy(t231259) ? t231259 : Value(less(i_93798, Value((num(n3_93783) - 1.0)), 0)); }); !truthy(t231262) ? t231262 : ({ const Value t231260 = x_93767; ({ const Value t231261[] = {add(ox_93768, Value((num(element(p_93797, 0.0)) * num(k_93770)))), Value((num(y_93769) - ((num(element(p_93797, 1.0)) - 0.012) * num(k_93770))))}; invoke(t231260, NM(165), SITE(146342), t231261, uint32_t(2)); }); }); });
}
// there 140977
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1385), SITE(147784))) && less(get(self, NM(135), SITE(147785)), Value(1.0), 3)) && !!truthy(get(self, NM(2015), SITE(147786)))) && !!truthy(get(get(get(self, NM(1385), SITE(147787)), NM(979), SITE(147788)), NM(846), SITE(147789)))));
}
// function 141086
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94542 = c[0]; Value k_94543 = c[1]; 
return Value(((num(n3_94542) * num(element(G.LAMPS_288, k_94543))) * 1.18));
}
// event 141174
Value w16152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94583 = c[0]; Value a2_94584 = c[1]; Value b_94585 = c[2]; 
(void)({ const Value t233264 = get(self, NM(1988), SITE(148186)); ({ const Value t233265[] = {e_94583, a2_94584, b_94585}; invoke(t233264, NM(2034), SITE(148187), t233265, uint32_t(3)); }); });
(void)({ const Value t233266 = get(self, NM(1339), SITE(148188)); ({ const Value t233267[] = {e_94583, a2_94584, b_94585}; invoke(t233266, NM(2034), SITE(148189), t233267, uint32_t(3)); }); });
return undefined;
}
// verdict 142905
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235318 = c[0]; needObject(t235318); Value t235319 = get(t235318, NM(2055), SITE(150217)); if (t235319.undef()) t235319 = null; Value margin_95144 = t235319; Value t235320 = get(t235318, NM(2351), SITE(150218)); if (t235320.undef()) t235320 = Value(false); Value record_95145 = t235320; Value t235321 = get(t235318, NM(2006), SITE(150219)); if (t235321.undef()) t235321 = null; Value best2_95146 = t235321; Value t235322 = get(t235318, NM(2051), SITE(150220)); if (t235322.undef()) t235322 = get(get(self, NM(939), SITE(150221)), NM(2051), SITE(150222)); Value et_95147 = t235322; Value t235323 = get(t235318, NM(1753), SITE(150223)); if (t235323.undef()) t235323 = Value(false); Value foul_95148 = t235323; 
Value n3_95149 = get(self, NM(939), SITE(150224)); Value p_95150 = get(self, NM(2757), SITE(150225)); Value L3_95151 = get(self, NM(3592), SITE(150226)); Value W8_95152 = get(self, NM(1041), SITE(150227)); Value I2_95153 = get(self, NM(3576), SITE(150228));
if (truthy(get(n3_95149, NM(3608), SITE(150229)))) {
return undefined;
}
(void)({ const bool t235324 = true; set(n3_95149, NM(3608), Value(t235324), SITE(150230)); t235324; });
(void)({ const double t235325 = 0.0; set(p_95150, NM(1550), Value(t235325), SITE(150231)); t235325; });
(void)({ const double t235326 = 0.0; set(self, NM(3581), Value(t235326), SITE(150232)); t235326; });
if (truthy(foul_95148)) {
{
(void)({ const Value t235327 = self; ({ const Value t235328[] = {Value(0.5), Value(1.0), listed({TX(13978), TX(13979), TX(974)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235327, NM(3594), SITE(150233), t235328, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235329 = 0.0; set(p_95150, NM(3583), Value(t235329), SITE(150234)); t235329; });
(void)({ const double t235330 = 0.0; set(p_95150, NM(3585), Value(t235330), SITE(150235)); t235330; });
bool close3_95154 = (!looseEqual(margin_95144, null) && (std::fabs(num(margin_95144)) < 0.12)); bool won_95155 = (!looseEqual(margin_95144, null) && less(margin_95144, Value(0.0), 1));
if (!looseEqual(margin_95144, null)) {
(void)({ const Value t235331 = (won_95155 ? add(get(p_95150, NM(2037), SITE(150236)), Value(1.0)) : Value(0.0)); set(p_95150, NM(2037), t235331, SITE(150237)); t235331; });
}
Value big3_95156 = ({ const Value t235332[] = {Value(({ double t235337 = ({ double t235336 = ({ double t235333 = (((truthy(record_95145) ? 0.55 : 0.0) + (close3_95154 ? 0.4 : 0.0)) + (won_95155 ? 0.25 : 0.0)); (t235333 + (num(L3_95151) * 0.3)); }); (t235336 + (truthy(({ const Value t235335 = ({ const Value t235334 = best2_95146; !truthy(t235334) ? t235334 : et_95147; }); !truthy(t235335) ? t235335 : Value(less(et_95147, Value((num(best2_95146) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235337 + (num(get(n3_95149, NM(1389), SITE(150238))) * 0.1)); }))}; call(G.lim2_4380, undefined, t235332, uint32_t(1)); });
if (truthy(get(n3_95149, NM(1206), SITE(150239)))) {
return undefined;
}
if (truthy(get(n3_95149, NM(954), SITE(150240)))) {
{
(void)({ const Value t235338 = self; ({ const Value t235339[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2269), {Value(0.3), Value(1.5)})}; invoke(t235338, NM(3594), SITE(150241), t235339, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95149, NM(1412), SITE(150242)))) {
{
bool kept16_95157 = false;
for (Walk t235340(({ Arr* t235341 = array(1); spread(t235341, get(self, NM(1358), SITE(150243))); Value{t235341}; })); t235340.next();) { Value v_95158 = t235340.now();
if (equal(get(v_95158, NM(2092), SITE(150244)), TX(791))) {
{
(void)({ const Value t235342 = self; ({ const Value t235343[] = {v_95158, Value((kept16_95157 ? 0.5 : 0.95))}; invoke(t235342, NM(913), SITE(150245), t235343, uint32_t(2)); }); });
(void)(kept16_95157 = true);
}
}
}
}
} else {
(void)({ const Value t235344 = self; ({ const Value t235345[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235344, NM(2102), SITE(150246), t235345, uint32_t(3)); }); });
}
if (truthy(({ const Value t235346 = get(n3_95149, NM(1930), SITE(150247)); !truthy(t235346) ? t235346 : Value(!truthy(record_95145)); }))) {
{
(void)({ const Value t235347 = self; ({ const Value t235348[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2264), {Value(0.5)})}; invoke(t235347, NM(2767), SITE(150248), t235348, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95156, Value(0.75), 1)) {
{
(void)({ const double t235349 = 1.0; set(self, NM(3580), Value(t235349), SITE(150249)); t235349; });
(void)({ const Value t235350 = self; ({ const Value t235351[] = {Value(2.0), TX(791), made(SHAPE(2270), {big3_95156, Value((truthy(get(n3_95149, NM(1412), SITE(150250))) ? 0.0 : 1.0))})}; invoke(t235350, NM(2767), SITE(150251), t235351, uint32_t(3)); }); });
(void)({ const Value t235352 = self; ({ const Value t235353[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2269), {big3_95156, Value((1.6 + (num(({ const Value t235354 = self; invoke(t235354, NM(1269), SITE(150252), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235352, NM(3594), SITE(150253), t235353, uint32_t(4)); }); });
(void)({ const Value t235355 = self; ({ const Value t235356[] = {Value(0.7), Value(2.0), TX(13985), made(SHAPE(2266), {Value((2.6 + (1.6 * num(({ const Value t235357 = self; invoke(t235357, NM(1269), SITE(150254), nullptr, uint32_t(0)); })))))})}; invoke(t235355, NM(3594), SITE(150255), t235356, uint32_t(4)); }); });
(void)({ const Value t235358 = self; ({ const Value t235359[] = {Value((truthy(({ const Value t235360 = record_95145; truthy(t235360) ? t235360 : Value(close3_95154); })) ? 0.9 : 0.3)), Value(2.0), TX(13975), made(SHAPE(2266), {Value((7.0 + (2.5 * num(({ const Value t235361 = self; invoke(t235361, NM(1269), SITE(150256), nullptr, uint32_t(0)); })))))})}; invoke(t235358, NM(3594), SITE(150257), t235359, uint32_t(4)); }); });
(void)({ const Value t235362 = self; ({ const Value t235363[] = {Value((0.3 + (num(W8_95152) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13973), TX(13986)}), made(SHAPE(2266), {add(Value(1.2), ({ const Value t235364 = self; invoke(t235364, NM(1269), SITE(150258), nullptr, uint32_t(0)); }))})}; invoke(t235362, NM(3594), SITE(150259), t235363, uint32_t(4)); }); });
if (truthy(record_95145)) {
{
(void)({ const Value t235365 = self; ({ const Value t235366[] = {Value((num(W8_95152) * 0.8)), Value(2.0), listed({TX(315), TX(13986), TX(1220)}), made(SHAPE(2266), {Value((3.6 + (num(({ const Value t235367 = self; invoke(t235367, NM(1269), SITE(150260), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235365, NM(3594), SITE(150261), t235366, uint32_t(4)); }); });
if ((({ Value t235368 = get(self, NM(336), SITE(150262)); (num(t235368) - num(get(p_95150, NM(3586), SITE(150263)))); }) > 4.0)) {
{
(void)({ const Value t235369 = get(self, NM(336), SITE(150264)); set(p_95150, NM(3586), t235369, SITE(150265)); t235369; });
(void)({ const Value t235370 = self; ({ const Value t235371[] = {Value((num(W8_95152) * 0.5)), Value(2.0), TX(13984), made(SHAPE(2268), {Value(7.0), Value(0.7)})}; invoke(t235370, NM(3594), SITE(150266), t235371, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95156, Value(0.35), 1)) {
{
(void)({ const double t235372 = Jmax(num(get(self, NM(3580), SITE(150267))), 0.75); set(self, NM(3580), Value(t235372), SITE(150268)); t235372; });
(void)({ const Value t235373 = self; ({ const Value t235374[] = {Value(2.0), ((close3_95154 && !won_95155) ? listed({TX(791), TX(13974)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2264), {big3_95156})}; invoke(t235373, NM(2767), SITE(150269), t235374, uint32_t(3)); }); });
(void)({ const Value t235375 = self; ({ const Value t235376[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2269), {Value((num(big3_95156) * 0.8)), Value(2.4)})}; invoke(t235375, NM(3594), SITE(150270), t235376, uint32_t(4)); }); });
if ((won_95155 || looseEqual(margin_95144, null))) {
(void)({ const Value t235377 = self; ({ const Value t235378[] = {Value(0.2), Value(2.0), TX(13985), made(SHAPE(2266), {Value((2.6 + (1.6 * num(({ const Value t235379 = self; invoke(t235379, NM(1269), SITE(150271), nullptr, uint32_t(0)); })))))})}; invoke(t235377, NM(3594), SITE(150272), t235378, uint32_t(4)); }); });
} else {
(void)({ const Value t235380 = self; ({ const Value t235381[] = {Value((close3_95154 ? 0.4 : 0.15)), Value(2.0), TX(13982), made(SHAPE(2266), {Value((2.6 + (1.4 * num(({ const Value t235382 = self; invoke(t235382, NM(1269), SITE(150273), nullptr, uint32_t(0)); })))))})}; invoke(t235380, NM(3594), SITE(150274), t235381, uint32_t(4)); }); });
}
(void)({ const Value t235383 = self; ({ const Value t235384[] = {Value((num(W8_95152) * 0.4)), Value(2.0), listed({TX(1220), TX(13973), TX(315)}), made(SHAPE(2266), {Value((1.0 + (num(({ const Value t235385 = self; invoke(t235385, NM(1269), SITE(150275), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235383, NM(3594), SITE(150276), t235384, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235386 = get(self, NM(3597), SITE(150277)); !truthy(t235386) ? t235386 : Value(less(I2_95153, Value(0.2), 1)); }))) {
{
(void)({ const Value t235387 = self; ({ const Value t235388[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2264), {Value(0.4)})}; invoke(t235387, NM(2767), SITE(150278), t235388, uint32_t(3)); }); });
(void)({ const Value t235389 = self; ({ const Value t235390[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2269), {Value(0.2), Value(2.0)})}; invoke(t235389, NM(3594), SITE(150279), t235390, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95144, null) && less(margin_95144, Value((-0.8)), 0))) {
{
(void)({ const Value t235391 = self; ({ const Value t235392[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13979), TX(974)}), made(SHAPE(2264), {Value(0.15)})}; invoke(t235391, NM(3594), SITE(150280), t235392, uint32_t(4)); }); });
(void)({ const Value t235393 = self; ({ const Value t235394[] = {Value(0.12), Value(1.0), TX(13982), made(SHAPE(2266), {Value(1.2)})}; invoke(t235393, NM(3594), SITE(150281), t235394, uint32_t(4)); }); });
}
} else {
if (won_95155) {
(void)({ const Value t235395 = self; ({ const Value t235396[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235395, NM(2767), SITE(150282), t235396, uint32_t(3)); }); });
} else {
(void)({ const Value t235397 = self; ({ const Value t235398[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235397, NM(3594), SITE(150283), t235398, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143066
Value w16335(const Call& c) { (void)c;     Value p_95177 = c[0]; 
return Value(less(get(p_95177, NM(3607), SITE(150443)), Value(1.0), 1));
}
// function 143693
Value w16448(const Call& c) { Globals& G = *now_; (void)c;     Value e_95478 = c[0]; 
return Value((({ double t236846 = ({ double t236843 = ({ Value t236841 = ({ const Value t236838 = e_95478; ({ const Value t236839[] = {TX(14007), TX(191)}; invoke(t236838, NM(53), SITE(151566), t236839, uint32_t(2)); }); }); (num(t236841) * (truthy(({ const Value t236840[] = {e_95478, TX(14008), TX(14009)}; call(G.at12_4388, undefined, t236840, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236843 * num(({ Value t236842 = get(e_95478, NM(326), SITE(151567)); add(t236842, Value((0.3 * num(get(e_95478, NM(3662), SITE(151568)))))); }))); }); (t236846 * num(add(Value(0.35), ({ const Value t236844 = e_95478; ({ const Value t236845[] = {Value(20.0), Value(160.0)}; invoke(t236844, NM(395), SITE(151569), t236845, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143771
Value w16521(const Call& c) { (void)c;     Value e_95551 = c[0]; 
return Value(({ double t237313 = ({ Value t237311 = ({ const Value t237308 = e_95551; ({ const Value t237309[] = {TX(8153), TX(182), TX(3334), TX(52)}; invoke(t237308, NM(53), SITE(151794), t237309, uint32_t(4)); }); }); (num(t237311) * (truthy(({ const Value t237310 = get(e_95551, NM(1328), SITE(151795)); truthy(t237310) ? t237310 : Value(less(get(e_95551, NM(103), SITE(151796)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237313 * num(({ Value t237312 = get(e_95551, NM(326), SITE(151797)); add(t237312, Value((0.7 * num(get(e_95551, NM(3662), SITE(151798)))))); }))); }));
}
// function 143774
Value w16523(const Call& c) { (void)c;     Value e_95553 = c[0]; 
return Value((({ double t237328 = ({ Value t237325 = ({ const Value t237320 = e_95553; ({ const Value t237321[] = {TX(1854), TX(57)}; invoke(t237320, NM(53), SITE(151802), t237321, uint32_t(2)); }); }); (num(t237325) * num(({ Value t237324 = ({ double t237323 = ({ double t237322 = (num(get(e_95553, NM(3661), SITE(151803))) * 1.4); (t237322 + (0.6 * num(get(e_95553, NM(263), SITE(151804))))); }); add(Value(t237323), get(e_95553, NM(3662), SITE(151805))); }); add(t237324, Value((0.4 * num(get(e_95553, NM(326), SITE(151806)))))); }))); }); (t237328 * num(({ const Value t237326 = e_95553; ({ const Value t237327[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237326, NM(395), SITE(151807), t237327, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143818
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value((({ double t237701 = ({ Value t237699 = ({ const Value t237697[] = {e_95594, TX(156), TX(118), TX(14054), TX(14021), TX(14053), TX(1911)}; call(G.at12_4388, undefined, t237697, uint32_t(7)); }); (num(t237699) * num(({ const Value t237698[] = {e_95594, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4389, undefined, t237698, uint32_t(4)); }))); }); (t237701 * num(({ const Value t237700[] = {e_95594}; call(G.mild_4392, undefined, t237700, uint32_t(1)); }))); }) * 0.4));
}
// function 143977
Value w16663(const Call& c) { (void)c;     Value e_95701 = c[0]; 
return Value(({ double t238214 = ({ double t238211 = ({ bool t238208 = (less(get(e_95701, NM(182), SITE(152204)), Value(1300.0), 1) && less(get(e_95701, NM(182), SITE(152205)), Value(2300.0), 0)); (double(t238208) * num(({ const Value t238206 = e_95701; ({ const Value t238207[] = {TX(14006), TX(1854)}; invoke(t238206, NM(53), SITE(152206), t238207, uint32_t(2)); }); }))); }); (t238211 * num(({ Value t238210 = ({ Value t238209 = get(e_95701, NM(3661), SITE(152207)); add(t238209, get(e_95701, NM(3662), SITE(152208))); }); add(t238210, Value((0.3 * num(get(e_95701, NM(263), SITE(152209)))))); }))); }); (t238214 * num(({ const Value t238212 = e_95701; ({ const Value t238213[] = {Value(95.0), Value(190.0)}; invoke(t238212, NM(395), SITE(152210), t238213, uint32_t(2)); }); }))); }));
}
// function 144024
Value w16707(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value((({ double t238518 = ({ double t238517 = ({ Value t238514 = ({ const bool t238512 = equal(get(e_95745, NM(376), SITE(152375)), TX(14026)); t238512 ? Value(t238512) : Value((0.8 * double(equal(get(e_95745, NM(376), SITE(152376)), TX(14044))))); }); (num(t238514) * ({ double t238513 = (num(get(e_95745, NM(3662), SITE(152377))) * 2.2); (t238513 + (0.5 * num(get(e_95745, NM(326), SITE(152378))))); })); }); (t238517 * num(({ const Value t238515 = e_95745; ({ const Value t238516[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238515, NM(395), SITE(152379), t238516, uint32_t(3)); }); }))); }); (t238518 * double(less(get(e_95745, NM(104), SITE(152380)), Value(14.0), 1))); }) * 1.6));
}
// function 144030
Value w16712(const Call& c) { (void)c;     Value e_95750 = c[0]; 
return Value((({ double t238549 = ({ Value t238548 = ({ Value t238545 = get(e_95750, NM(326), SITE(152395)); add(t238545, Value((0.6 * num(get(e_95750, NM(3662), SITE(152396)))))); }); (num(t238548) * num(({ const Value t238546 = e_95750; ({ const Value t238547[] = {TX(8153), TX(182), TX(3334), TX(52)}; invoke(t238546, NM(53), SITE(152397), t238547, uint32_t(4)); }); }))); }); (t238549 * double(less(get(e_95750, NM(104), SITE(152398)), Value(18.0), 1))); }) * 1.4));
}
// thunder 144471
Value w16833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239775 = c[0]; if (t239775.undef()) t239775 = Value(0.0); Value wait_96003 = t239775; 
(void)({ const Value t239776 = get(self, NM(1946), SITE(153359)); ({ const Value t239777[] = {made(SHAPE(2294), {add(get(self, NM(122), SITE(153360)), wait_96003), Value(function(w16834, "do", 0, {self}, 2))})}; invoke(t239776, NM(2), SITE(153361), t239777, uint32_t(1)); }); });
return undefined;
}
// drone 144610
Value w16849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96079 = c[0]; Value k_96080 = c[1]; Value x_96081 = c[2]; Value z_96082 = c[3]; Value L3_96083 = c[4]; Value t239999 = c[5]; if (t239999.undef()) t239999 = Value(1.0); Value on13_96084 = t239999; Value t240000 = c[6]; if (t240000.undef()) t240000 = Value(object()); Value more7_96085 = t240000; 
Value T4_96086 = (equal(k_96080, TX(3782)) ? listed({TX(3782)}) : ({ const Value t240001 = self; ({ const Value t240002[] = {k_96080}; invoke(t240001, NM(3690), SITE(153557), t240002, uint32_t(1)); }); }));
if ((less(on13_96084, Value(0.02), 2) || !truthy(lengthOf(T4_96086, SITE(153558))))) {
return ({ ({ const Value t240003 = get(self, NM(3665), SITE(153559)); ({ const Value t240004[] = {id_96079}; invoke(t240003, NM(496), SITE(153560), t240004, uint32_t(1)); }); }); undefined; });
}
double spl_96087 = ({ Value t240009 = ({ const Value t240005 = get(more7_96085, NM(13), SITE(153561)); !t240005.none() ? t240005 : Value(99.0); }); Jmin(num(t240009), num(add(({ const Value t240006 = self; ({ const Value t240007[] = {L3_96083, x_96081, z_96082, ({ const Value t240008 = get(more7_96085, NM(182), SITE(153562)); truthy(t240008) ? t240008 : Value(6.0); })}; invoke(t240006, NM(3689), SITE(153563), t240007, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96084))))))); });
if ((spl_96087 < 17.0)) {
return ({ ({ const Value t240010 = get(self, NM(3665), SITE(153564)); ({ const Value t240011[] = {id_96079}; invoke(t240010, NM(496), SITE(153565), t240011, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240012 = get(self, NM(1125), SITE(153566)); ({ const Value t240013[] = {id_96079}; invoke(t240012, NM(232), SITE(153567), t240013, uint32_t(1)); }); });
Value d_96088 = ({ const Value t240014 = get(self, NM(3665), SITE(153568)); ({ const Value t240015[] = {id_96079}; invoke(t240014, NM(176), SITE(153569), t240015, uint32_t(1)); }); });
if (truthy(d_96088)) {
(void)({ const Value t240016 = global(NM(50), SITE(153570)); ({ const Value t240017[] = {d_96088, made(SHAPE(2305), {x_96081, z_96082, Value(spl_96087), ({ const Value t240018 = get(more7_96085, NM(2648), SITE(153571)); truthy(t240018) ? t240018 : Value(0.0); }), ({ const Value t240019 = get(more7_96085, NM(299), SITE(153572)); truthy(t240019) ? t240019 : Value(0.0); })})}; invoke(t240016, NM(427), SITE(153573), t240017, uint32_t(2)); }); });
} else {
(void)({ const Value t240020 = get(self, NM(3665), SITE(153574)); ({ const Value t240021[] = {id_96079, made(SHAPE(2306), {id_96079, element(T4_96086, ({ double t240024 = double(i32(({ Value t240023 = ({ const Value t240022[] = {Value(double(i32(Jround(num(x_96081))) & i32(65535.0))), Value(48.0)}; call(G.hash_224, undefined, t240022, uint32_t(2)); }); (num(t240023) * num(lengthOf(T4_96086, SITE(153575)))); })) | i32(0.0)); Jmod(t240024, num(lengthOf(T4_96086, SITE(153576)))); })), x_96081, z_96082, ({ const Value t240025 = get(more7_96085, NM(182), SITE(153577)); truthy(t240025) ? t240025 : Value(6.0); }), Value(spl_96087), ({ const Value t240026 = get(more7_96085, NM(2648), SITE(153578)); truthy(t240026) ? t240026 : Value(0.0); }), ({ const Value t240027 = get(more7_96085, NM(299), SITE(153579)); truthy(t240027) ? t240027 : Value(0.0); }), ({ const Value t240028 = get(more7_96085, NM(1589), SITE(153580)); truthy(t240028) ? t240028 : Value(1.0); }), ({ const Value t240029 = get(more7_96085, NM(284), SITE(153581)); truthy(t240029) ? t240029 : Value(0.0); })})}; invoke(t240020, NM(179), SITE(153582), t240021, uint32_t(2)); }); });
}
return undefined;
}
// toEar 145456
Value w16942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96409 = c[0]; Value z_96410 = c[1]; Value who4_96411 = c[2]; 
double d_96412 = Jmax(1.0, Jhypot(num(dx_96409), num(z_96410)));
return Value((!truthy(get(self, NM(359), SITE(154869))) ? (num(dx_96409) / d_96412) : ({ double t241305 = (((-num(get(self, NM(359), SITE(154865)))) * num(z_96410)) / d_96412); (t241305 * num((truthy(who4_96411) ? ({ const Value t241303 = who4_96411; Value t241302 = get(t241303, NM(797), SITE(154866)); if (!truthy(t241302)) { t241302 = Value((less(({ const Value t241304 = self; invoke(t241304, NM(1269), SITE(154868), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241303, NM(797), t241302, SITE(154867)); } t241302; }) : Value(1.0)))); })));
}
// open11 146244
static Sleeper g17030(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96772 = c.fn->held_()[0]; const Value on13_96768 = c.fn->held_()[1]; const Value more7_96771 = c.fn->held_()[2]; Value who4_96792 = c[0]; Value name_96793 = c[1]; 
Value j_96794 = (co_await Wait{({ const Value t242505[] = {f17027(add(name_96793, TX(14130)))}; call(global(NM(1208), SITE(155949)), undefined, t242505, uint32_t(1)); })});
if (!truthy(get(j_96794, NM(1215), SITE(155950)))) {
co_return undefined;
}
Value d_96795 = (co_await Wait{({ const Value t242506 = j_96794; invoke(t242506, NM(1216), SITE(155951), nullptr, uint32_t(0)); })}); Value files_96796 = ({ const Value t242507 = get(d_96795, NM(531), SITE(155952)); truthy(t242507) ? t242507 : listed({add(name_96793, TX(13995))}); }); Value all6_96797 = ({ const Value t242508 = global(NM(50), SITE(155953)); ({ const Value t242509[] = {({ const Value t242510 = get(d_96795, NM(3575), SITE(155954)); truthy(t242510) ? t242510 : d_96795; })}; invoke(t242508, NM(51), SITE(155955), t242509, uint32_t(1)); }); });
for (Walk t242511(all6_96797); t242511.next();) { const Value t242512 = listOf(t242511.now()); Value id_96801 = element(t242512, 0.0); Value c2_96802 = element(t242512, 1.0);
(void)({ const Value t242520 = ({ const Value t242514 = get(self, NM(270), SITE(155956)); const Value t242515 = add(who4_96792, ({ const Value t242516 = id_96801; ({ const Value t242517[] = {Value(0.0), ({ const Value t242518 = id_96801; ({ const Value t242519[] = {TX(2801)}; invoke(t242518, NM(1031), SITE(155957), t242519, uint32_t(1)); }); })}; invoke(t242516, NM(211), SITE(155958), t242517, uint32_t(2)); }); })); Value t242513 = element(t242514, t242515); if (!truthy(t242513)) { t242513 = Value(array()); put(t242514, t242515, t242513); } t242513; }); ({ const Value t242521[] = {({ const Value t242522 = element(c2_96802, 4.0); !t242522.none() ? t242522 : Value(0.2); })}; invoke(t242520, NM(2), SITE(155959), t242521, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242523[] = {who4_96792, element(files_96796, 0.0), f17031(Value(0.0), all6_96797), ({ const Value t242524 = get(d_96795, NM(1589), SITE(155960)); truthy(t242524) ? t242524 : Value(24000.0); })}; call(take3_96772, undefined, t242523, uint32_t(4)); })});
for (Walk t242525(({ const Value t242526 = get(d_96795, NM(1681), SITE(155961)); truthy(t242526) ? t242526 : Value(array()); })); t242525.next();) { Value n3_96803 = t242525.now();
if (truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242529 = ({ const Value t242527[] = {who4_96792, element(files_96796, n3_96803), f17031(n3_96803, all6_96797), ({ const Value t242528 = get(d_96795, NM(1589), SITE(155962)); truthy(t242528) ? t242528 : Value(24000.0); })}; call(take3_96772, undefined, t242527, uint32_t(4)); }); ({ const Value t242530[] = {Value(function(w17033, "", 1, {files_96796, n3_96803}, 2))}; invoke(t242529, NM(2596), SITE(155963), t242530, uint32_t(1)); }); })});
}
}
(void)({ const Value t242533 = ({ const Value t242531 = files_96796; ({ const Value t242532[] = {Value(1.0)}; invoke(t242531, NM(211), SITE(155964), t242532, uint32_t(1)); }); }); ({ const Value t242534[] = {Value(function(w17034, "", 2, {d_96795, more7_96771, who4_96792, all6_96797}, 2))}; invoke(t242533, NM(21), SITE(155965), t242534, uint32_t(1)); }); });
co_return undefined;
}
Value w17030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146371
Value w17071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96909 = c[0]; 
return ({ const Value t242841 = ({ const Value t242839 = G.ONCE2_4457; ({ const Value t242840[] = {w_96909}; invoke(t242839, NM(57), SITE(156172), t242840, uint32_t(1)); }); }); !truthy(t242841) ? t242841 : element(get(get(self, NM(633), SITE(156173)), NM(2205), SITE(156174)), w_96909); });
}
// function 146408
Value w17083(const Call& c) { (void)c;     Value a2_96933 = c[0]; Value c2_96934 = c[1]; 
return add(a2_96933, get(c2_96934, NM(58), SITE(156223)));
}
// constructor 146576
Value w17116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97011 = c[0]; 
(void)({ const Value t243071 = (truthy(el2_97011) ? ({ const Value t243070[] = {el2_97011, null, null}; construct(G.Surface_48, t243070, uint32_t(3)); }) : null); set(self, NM(77), t243071, SITE(156347)); t243071; });
(void)({ const Value t243072 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1988), t243072, SITE(156348)); t243072; });
(void)({ Value t243075 = get(self, NM(1988), SITE(156351)); ({ const bool t243074 = ({ const bool t243073 = true; set(get(self, NM(1988), SITE(156349)), NM(1199), Value(t243073), SITE(156350)); t243073; }); set(t243075, NM(872), Value(t243074), SITE(156352)); t243074; }); });
(void)({ const Value t243076 = made(SHAPE(2232), {Value(function(w17117, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243076, SITE(156353)); t243076; });
(void)({ const double t243077 = 0.0; set(self, NM(1058), Value(t243077), SITE(156354)); t243077; });
(void)({ const double t243086 = ({ const double t243085 = ({ const double t243084 = ({ const double t243083 = ({ const double t243082 = ({ const double t243081 = ({ const double t243080 = ({ const double t243079 = ({ const double t243078 = 0.0; set(self, NM(3680), Value(t243078), SITE(156355)); t243078; }); set(self, NM(570), Value(t243079), SITE(156356)); t243079; }); set(self, NM(314), Value(t243080), SITE(156357)); t243080; }); set(self, NM(2155), Value(t243081), SITE(156358)); t243081; }); set(self, NM(490), Value(t243082), SITE(156359)); t243082; }); set(self, NM(80), Value(t243083), SITE(156360)); t243083; }); set(self, NM(123), Value(t243084), SITE(156361)); t243084; }); set(self, NM(2751), Value(t243085), SITE(156362)); t243085; }); set(self, NM(53), Value(t243086), SITE(156363)); t243086; });
(void)({ const Value t243087 = Value(array()); set(self, NM(2193), t243087, SITE(156364)); t243087; });
(void)({ const Value t243088 = Value(array()); set(self, NM(1271), t243088, SITE(156365)); t243088; });
(void)({ const Value t243090 = ({ const Value t243089[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243089, uint32_t(3)); }); set(self, NM(760), t243090, SITE(156366)); t243090; });
(void)({ const Value t243091 = made(SHAPE(2360), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1658), t243091, SITE(156367)); t243091; });
return self;
}
// boots 146751
Value w17129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97065 = c[0]; Value dt_97066 = c[1]; 
Value sc_97067 = get(self, NM(1988), SITE(156651)); Value open11_97068 = ({ const Value t243318 = ({ const Value t243315 = ({ const bool t243314 = less(get(t_97065, NM(1839), SITE(156652)), Value(0.0), 2); !t243314 ? Value(t243314) : get(sc_97067, NM(2020), SITE(156653)); }); !truthy(t243315) ? t243315 : Value(less(get(get(sc_97067, NM(2020), SITE(156654)), NM(1019), SITE(156655)), Value(3.0), 0)); }); truthy(t243318) ? t243318 : ({ const Value t243317 = ({ const bool t243316 = less(get(t_97065, NM(1846), SITE(156656)), Value(0.0), 2); !t243316 ? Value(t243316) : get(sc_97067, NM(82), SITE(156657)); }); !truthy(t243317) ? t243317 : Value(equal(get(get(sc_97067, NM(82), SITE(156658)), NM(1019), SITE(156659)), Value(1.0))); }); }); Value at14_97069 = ({ Value t243319 = get(sc_97067, NM(222), SITE(156660)); add(t243319, (less(get(t_97065, NM(1839), SITE(156664)), Value(0.0), 2) ? get(get(sc_97067, NM(128), SITE(156661)), NM(1915), SITE(156662)) : Value((num(get(sc_97067, NM(1118), SITE(156663))) * 0.5)))); });
if (!truthy(open11_97068)) {
{
(void)({ const double t243320 = 0.0; set(self, NM(1676), Value(t243320), SITE(156665)); t243320; });
(void)({ const Value t243321 = Value(array()); set(self, NM(626), t243321, SITE(156666)); t243321; });
(void)({ const Value t243322 = null; set(self, NM(1704), t243322, SITE(156667)); t243322; });
return undefined;
}
}
(void)({ const double t243325 = Jmin(1.0, num(({ Value t243324 = ({ const Value t243323 = get(self, NM(1676), SITE(156668)); truthy(t243323) ? t243323 : Value(0.0); }); add(t243324, Value((num(dt_97066) / 7.0))); }))); set(self, NM(1676), Value(t243325), SITE(156669)); t243325; });
(void)({ const Value t243326 = at14_97069; set(self, NM(3765), t243326, SITE(156670)); t243326; });
if (!truthy(get(self, NM(1704), SITE(156671)))) {
(void)({ const Value t243327 = construct(global(NM(396), SITE(156672)), nullptr, uint32_t(0)); set(self, NM(1704), t243327, SITE(156673)); t243327; });
}
Value m3_97070 = get(self, NM(1658), SITE(156674)); Value who4_97071 = ({ const Value t243330 = ({ const Value t243328 = get(sc_97067, NM(129), SITE(156675)); ({ const Value t243329[] = {Value(function(w17130, "", 1, {}, 2))}; invoke(t243328, NM(52), SITE(156676), t243329, uint32_t(1)); }); }); ({ const Value t243331[] = {Value(function(w17131, "", 1, {}, 2))}; invoke(t243330, NM(16), SITE(156677), t243331, uint32_t(1)); }); });
if (!equal(get(m3_97070, NM(7), SITE(156678)), null)) {
(void)({ const Value t243332 = who4_97071; ({ const Value t243333[] = {listed({m3_97070, get(m3_97070, NM(7), SITE(156679))})}; invoke(t243332, NM(2), SITE(156680), t243333, uint32_t(1)); }); });
}
for (Walk t243334(who4_97071); t243334.next();) { const Value t243335 = listOf(t243334.now()); Value a2_97074 = element(t243335, 0.0); Value x_97075 = element(t243335, 1.0);
{
Value f3_97076 = ({ const Value t243336 = get(self, NM(1704), SITE(156681)); ({ const Value t243337[] = {a2_97074}; invoke(t243336, NM(176), SITE(156682), t243337, uint32_t(1)); }); });
if (!truthy(f3_97076)) {
(void)({ const Value t243338 = get(self, NM(1704), SITE(156683)); ({ const Value t243339[] = {a2_97074, (f3_97076 = made(SHAPE(2374), {x_97075, Value(0.0), Value(0.0)}))}; invoke(t243338, NM(179), SITE(156684), t243339, uint32_t(2)); }); });
}
if (({ double t243340 = std::fabs((num(x_97075) - num(at14_97069))); (t243340 < (0.3 + (0.62 * num(get(self, NM(1676), SITE(156685)))))); })) {
(void)({ const double t243341 = 1.0; set(f3_97076, NM(488), Value(t243341), SITE(156686)); t243341; });
}
double d_97077 = (num(x_97075) - num(get(f3_97076, NM(7), SITE(156687))));
if ((std::fabs(d_97077) >= 0.68)) {
{
(void)({ const Value t243342 = x_97075; set(f3_97076, NM(7), t243342, SITE(156688)); t243342; });
(void)({ const Value t243343 = f3_97076; const Value t243345 = get(t243343, NM(84), SITE(156689)); const double t243346 = double(i32(num(t243345)) ^ i32(1.0)); set(t243343, NM(84), Value(t243346), SITE(156690)); t243346; });
if (less(get(f3_97076, NM(488), SITE(156691)), Value(0.1), 1)) {
{
(void)({ const Value t243347 = get(self, NM(626), SITE(156692)); ({ const Value t243348[] = {listed({x_97075, Value(Jsign(d_97077)), get(f3_97076, NM(84), SITE(156693)), get(f3_97076, NM(488), SITE(156694))})}; invoke(t243347, NM(2), SITE(156695), t243348, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(626), SITE(156696)), SITE(156697)), Value(60.0), 1)) {
(void)({ const Value t243349 = get(self, NM(626), SITE(156698)); invoke(t243349, NM(242), SITE(156699), nullptr, uint32_t(0)); });
}
(void)({ const Value t243350 = f3_97076; const Value t243352 = get(t243350, NM(488), SITE(156700)); const double t243353 = (num(t243352) * 0.86); set(t243350, NM(488), Value(t243353), SITE(156701)); t243353; });
}
}
}
}
}
}
return undefined;
}
// R3 147030
double f17148(Box* s2_97150) { 
return (num((s2_97150->v = Value(Jmod((num(s2_97150->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 148664
Value w17319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98183 = c.fn->held_()[0];  Value q2_98211 = c[0]; 
return Value((less(get(q2_98211, NM(77), SITE(159223)), s2_98183, 1) && (equal(get(q2_98211, NM(56), SITE(159224)), TX(40)) || ({ double t246364 = (num(get(q2_98211, NM(77), SITE(159225))) - num(s2_98183)); less(Value(t246364), ({ Value t246363 = get(G.REST4_4492, NM(379), SITE(159226)); add(t246363, get(G.STOP_672, NM(100), SITE(159227))); }), 0); }))));
}
// function 148664
Value w17323(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98183 = c.fn->held_()[0];  Value q2_98217 = c[0]; 
return Value(({ double t246367 = std::fabs((num(s2_98183) - num(get(q2_98217, NM(77), SITE(159233))))); less(Value(t246367), add(get(G.STOP_672, NM(100), SITE(159234)), Value(5.0)), 2); }));
}
// function 150589
Value w17507(const Call& c) { (void)c;     Value b_98945 = c[0]; Value i_98946 = c[1]; 
return (truthy(({ const Value t248927 = get(b_98945, NM(3815), SITE(162066)); truthy(t248927) ? t248927 : Value(less(get(b_98945, NM(495), SITE(162067)), Value(0.3), 1)); })) ? i_98946 : Value((-1.0)));
}
// app 150709
Value w17518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t249006; t249006 = ({ const Value t249008 = ({ const Value t249007 = get(global(NM(1111), SITE(162135)), NM(2578), SITE(162136)); if (t249007.none()) goto L249005; get(t249007, NM(2579), SITE(162137)); }); if (t249008.none()) goto L249005; get(t249008, NM(3858), SITE(162138)); }); L249005: t249006; });
}
// function 150805
Value w17527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99011 = c[0]; 
return Value(({ Value t249126 = get(h4_99011, NM(96), SITE(162240)); less(t249126, get(self, NM(830), SITE(162241)), 1); }));
}
// none 151916
Value w17692(const Call& c) { (void)c;      
return TX(14924);
}
// tease 152191
Value w17757(const Call& c) { (void)c;      
return TX(15224);
}
// nameOf 153005
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99511 = c[0]; Value id_99512 = c[1]; 
return ({ const Value t249700 = ({ Value t249698; t249698 = ({ const Value t249699 = element(G.RIVALS_4663, id_99512); if (t249699.none()) goto L249697; get(t249699, NM(115), SITE(162862)); }); L249697: t249698; }); truthy(t249700) ? t249700 : id_99512; });
}
// function 153084
Value w17957(const Call& c) { (void)c;     Value q2_99565 = c[0]; 
return get(q2_99565, NM(525), SITE(162928));
}
// function 153861
Value w18123(const Call& c) { (void)c;     Value x_99797 = c[0]; 
return get(x_99797, NM(1895), SITE(163416));
}
// function 154153
Value w18157(const Call& c) { (void)c;   const Value c2_99904 = c.fn->held_()[0];  Value g_99908 = c[0]; 
return Value(({ Value t251049 = get(g_99908, NM(930), SITE(163849)); !equal(t251049, get(c2_99904, NM(49), SITE(163850))); }));
}
// on 154417
Value w18178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99972 = c[0]; 
(void)({ const Value t251221[] = {({ const Value t251222 = get(s2_99972, NM(1993), SITE(164014)); truthy(t251222) ? t251222 : get(s2_99972, NM(479), SITE(164015)); }), TX(15635)}; call(G.need2_4786, undefined, t251221, uint32_t(2)); });
if (truthy(({ const Value t251223 = get(s2_99972, NM(479), SITE(164016)); !truthy(t251223) ? t251223 : Value(!truthy(get(s2_99972, NM(1993), SITE(164017)))); }))) {
{
(void)({ const Value t251224[] = {Value(false), TX(15636)}; call(G.need2_4786, undefined, t251224, uint32_t(2)); });
}
}
(void)({ const Value t251225 = null; set(s2_99972, NM(1993), t251225, SITE(164018)); t251225; });
return undefined;
}
// function 155595
Value w18274(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100148 = c.fn->held_()[0]; const Value refs_100152 = c.fn->held_()[1];  Value x_100166 = c[0]; 
return ({ const Value t251681[] = {get(get(x_100166, NM(554), SITE(164484)), NM(64), SITE(164485)), listed({TX(3621), get(x_100166, NM(135), SITE(164486))}), made(SHAPE(2492), {({ const Value t251683 = glue({get(get(x_100166, NM(554), SITE(164487)), NM(37), SITE(164488)), TX(197), ({ const Value t251682[] = {get(x_100166, NM(554), SITE(164489)), s2_100148}; call(G.paid_4861, undefined, t251682, uint32_t(2)); })}); invoke(t251683, NM(1056), SITE(164490), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251684 = global(NM(14), SITE(164491)); ({ Arr* t251685 = array(1); spread(t251685, ({ Arr* t251686 = array(2); spread(t251686, ({ const Value t251691 = ({ const Value t251689 = ({ const Value t251687 = refs_100152; ({ const Value t251688[] = {Value(function(w18275, "", 1, {s2_100148, x_100166}, 2))}; invoke(t251687, NM(16), SITE(164492), t251688, uint32_t(1)); }); }); ({ const Value t251690[] = {Value(function(w18276, "", 1, {}, 2))}; invoke(t251689, NM(52), SITE(164493), t251690, uint32_t(1)); }); }); ({ const Value t251692[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t251691, NM(16), SITE(164494), t251692, uint32_t(1)); }); })); t251686->push(Value((truthy(get(get(x_100166, NM(554), SITE(164495)), NM(910), SITE(164496))) ? 0.0 : 1000000000.0))); Value{t251686}; })); const Value t251685r = invoke(t251684, NM(287), SITE(164497), t251685->a, uint32_t(t251685->n)); keep(t251685); t251685r; }); })), 1000000000.0))})}; call(G.go_4857, undefined, t251681, uint32_t(3)); });
}
// function 155598
Value w18285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100177 = c[0]; 
return ({ const Value t251712[] = {get(c2_100177, NM(110), SITE(164524))}; call(G.roadable_4686, undefined, t251712, uint32_t(1)); });
}
// function 155671
Value w18310(const Call& c) { (void)c;   const Value look7_100231 = c.fn->held_()[0];  const Value t252137 = listOf(c[0]); Value k_100249 = element(t252137, 0.0); Value n3_100250 = element(t252137, 1.0); 
return listed({n3_100250, ({ const Value t252138 = look7_100231; ({ const Value t252139[] = {Value(function(w18311, "", 1, {k_100249}, 2))}; invoke(t252138, NM(55), SITE(164946), t252139, uint32_t(1)); }); })});
}
// function 155671
Value w18311(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100249 = c.fn->held_()[0];  Value x_100251 = c[0]; 
return ({ const Value t252141 = get(({ Value t252140 = G.FAULTS_4632; element(t252140, get(x_100251, NM(181), SITE(164947))); }), NM(907), SITE(164948)); ({ const Value t252142[] = {k_100249}; invoke(t252141, NM(277), SITE(164949), t252142, uint32_t(1)); }); });
}
// function 155676
Value w18316(const Call& c) { (void)c;     Value x_100260 = c[0]; 
return element(x_100260, 1.0);
}
// heard 155815
Value w18414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100431 = c[0]; 
return ({ const Value t252918 = G.TALE_4866; ({ const Value t252919[] = {s2_100431}; invoke(t252918, NM(1895), SITE(165736), t252919, uint32_t(1)); }); });
}
// put 157105
Value w18561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100827 = c[0]; Value car3_100828 = c[1]; Value w_100829 = c[2]; Value h4_100830 = c[3]; 
if ((!equal(get(self, NM(110), SITE(167007)), i_100827) || !equal(get(self, NM(930), SITE(167008)), car3_100828))) {
(void)({ const Value t254046 = self; ({ const Value t254047[] = {i_100827, car3_100828}; invoke(t254046, NM(2314), SITE(167009), t254047, uint32_t(2)); }); });
}
(void)({ const Value t254048 = self; ({ const Value t254049[] = {w_100829, h4_100830}; invoke(t254048, NM(445), SITE(167010), t254049, uint32_t(2)); }); });
return self;
}
// lifting 157293
Value w18587(const Call& c) { (void)c;     Value p_100880 = c[0]; Value G16_100881 = c[1]; Value up6_100882 = c[2]; Value near13_100883 = c[3]; 
return f5299(p_100880, G16_100881, up6_100882, near13_100883);
}
// DECK 157397
Value w18611(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4953);
}
// lies2 157457
Value w18650(const Call& c) { (void)c;     Value t_100951 = c[0]; Value who4_100952 = c[1]; Value x_100953 = c[2]; Value d_100954 = c[3]; Value t254273 = c[4]; if (t254273.undef()) t254273 = Value(object()); Value o_100955 = t254273; 
return ({ Obj* t254274 = object(7); t254274->put(NM(909), who4_100952); t254274->put(NM(7), x_100953); t254274->put(NM(114), d_100954); t254274->put(NM(113), TX(16244)); t254274->put(NM(122), t_100951); t254274->put(NM(1290), Value(1.0)); copyInto(t254274, o_100955); Value{t254274}; });
}
// function 158093
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101089 = c.fn->held_()[0]; const Value G16_101088 = c.fn->held_()[1];  Value p2_101097 = c[0]; 
(void)({ const Value t254719 = p2_101097; ({ const Value t254720[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254719, NM(315), SITE(167494), t254720, uint32_t(3)); }); });
(void)({ const Value t254721[] = {p2_101097, add(up6_101089, get(G16_101088, NM(528), SITE(167495)))}; call(G.stand2_1506, undefined, t254721, uint32_t(2)); });
return undefined;
}
// function 158150
Value w18698(const Call& c) { (void)c;     Value c2_101105 = c[0]; 
return ({ const Value t254726 = c2_101105; ({ const Value t254727[] = {TX(3942), Value(function(w18699, "", 1, {c2_101105}, 2))}; invoke(t254726, NM(2211), SITE(167497), t254727, uint32_t(2)); }); });
}
// function 158556
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101340 = c[0]; 
const Value t255277 = c2_101340; needObject(t255277); Value P14_101341 = get(t255277, NM(633), SITE(167956)); Value w_101342 = ({ const Value t255278[] = {TX(2885), get(P14_101341, NM(447), SITE(167957))}; construct(G.Way2_4924, t255278, uint32_t(2)); });
(void)({ const Value t255287 = ({ const Value t255285 = ({ const Value t255283 = ({ const Value t255281 = ({ const Value t255279 = w_101342; ({ const Value t255280[] = {Value(1.0)}; invoke(t255279, NM(644), SITE(167958), t255280, uint32_t(1)); }); }); ({ const Value t255282[] = {TX(61), Value(3.4), made(SHAPE(2586), {made(SHAPE(1367), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3938)})}; invoke(t255281, NM(922), SITE(167959), t255282, uint32_t(3)); }); }); ({ const Value t255284[] = {TX(4364), Value(2.4), made(SHAPE(883), {made(SHAPE(2587), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255283, NM(922), SITE(167960), t255284, uint32_t(3)); }); }); ({ const Value t255286[] = {TX(816), Value(1.6)}; invoke(t255285, NM(922), SITE(167961), t255286, uint32_t(2)); }); }); invoke(t255287, NM(75), SITE(167962), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101342, NM(122), SITE(167963)), listed({listed({Value(4.0), TX(2885), TX(16379)})}), ({ const Value t255288 = G.RING_5002; ({ const Value t255289[] = {Value(function(w18787, "", 1, {}, 2))}; invoke(t255288, NM(16), SITE(167964), t255289, uint32_t(1)); }); }), Value(function(w18788, "at", 1, {w_101342, P14_101341}, 2))});
}
// host 158632
Value w18825(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5038;
}
// LOW 158650
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5015);
}
// function 159184
Value w18893(const Call& c) { (void)c;   Box* s2_101500 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101500->v = Value(Jmod((num(s2_101500->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 160892
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102143 = c[0]; 
(void)({ const Value t257581 = p3_102143; ({ const Value t257582[] = {TX(16660), TX(16661), G.INK13_5082, Value(0.012)}; invoke(t257581, NM(217), SITE(169515), t257582, uint32_t(4)); }); });
{ double n3_102144 = 0.0;
for (; (n3_102144 < 9.0); (n3_102144 = (n3_102144 + 1.0))) {
(void)({ const Value t257584 = p3_102143; ({ const Value t257585[] = {listed({listed({Value(((-0.5) + (n3_102144 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102144 * 0.112))), Value(0.14)})}), TX(16662), Value(0.012)}; invoke(t257584, NM(183), SITE(169516), t257585, uint32_t(3)); }); });
} }
return undefined;
}
// gain 162991
Value w19364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170580))) ? ({ double t258885 = (num(get(get(self, NM(121), SITE(170576)), NM(119), SITE(170577))) / 0.8); (t258885 * num(get(get(self, NM(121), SITE(170578)), NM(2329), SITE(170579)))); }) : 0.0));
}
// function 163945
Value w19520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103180 = c.fn->held_()[0];  Value id_103188 = c[0]; 
Value l_103189 = element(G.BY_5162, id_103188);
if (truthy(l_103189)) {
(void)({ Value t260602 = get(self, NM(2087), SITE(172273)); ({ const Value t260601 = element(l_103189, 3.0); set(t260602, NM(2316), t260601, SITE(172274)); t260601; }); });
}
(void)({ Value t260604; t260604 = ({ const Value t260605 = app_103180; const Value t260606 = get(t260605, NM(2285), SITE(172275)); if (t260606.none()) goto L260603; ({ const Value t260607[] = {get(self, NM(360), SITE(172276)), id_103188}; call(t260606, t260605, t260607, uint32_t(2)); }); }); L260603: t260604; });
return undefined;
}
// rooms 163994
Value w19532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103208 = ({ const Value t260702 = get(self, NM(977), SITE(172380)); truthy(t260702) ? t260702 : get(self, NM(419), SITE(172381)); });
return glue({TX(16766), ({ const Value t260707 = ({ const Value t260705 = ({ const Value t260703 = global(NM(50), SITE(172382)); ({ const Value t260704[] = {G.ROOM12_5212}; invoke(t260703, NM(442), SITE(172383), t260704, uint32_t(1)); }); }); ({ const Value t260706[] = {Value(function(w19533, "", 1, {now4_103208, self}, 2))}; invoke(t260705, NM(16), SITE(172384), t260706, uint32_t(1)); }); }); ({ const Value t260708[] = {TX(2)}; invoke(t260707, NM(17), SITE(172385), t260708, uint32_t(1)); }); }), TX(2694)});
}
// leave 164059
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172519)), NM(193), SITE(172520)), null)) {
(void)({ Value t260857; t260857 = ({ const Value t260858 = get(self, NM(3524), SITE(172521)); const Value t260859 = get(t260858, NM(2102), SITE(172522)); if (t260859.none()) goto L260856; call(t260859, t260858, nullptr, uint32_t(0)); }); L260856: t260857; });
}
if (truthy(get(get(self, NM(360), SITE(172523)), NM(336), SITE(172524)))) {
(void)({ const Value t260860 = get(self, NM(360), SITE(172525)); invoke(t260860, NM(1637), SITE(172526), nullptr, uint32_t(0)); });
}
(void)({ const Value t260861 = null; set(get(self, NM(360), SITE(172527)), NM(193), t260861, SITE(172528)); t260861; });
(void)({ const Value t260862 = get(self, NM(902), SITE(172529)); invoke(t260862, NM(3964), SITE(172530), nullptr, uint32_t(0)); });
return undefined;
}
// back 164239
Value w19577(const Call& c) { (void)c;     Value p_103330 = c[0]; Value P14_103331 = c[1]; 
return ({ const Value t261004 = p_103330; ({ const Value t261005[] = {add(get(P14_103331, NM(126), SITE(172659)), Value(0.15)), Value(0.02), Value(function(w19578, "", 1, {}, 2))}; invoke(t261004, NM(431), SITE(172660), t261005, uint32_t(3)); }); });
}
// out10 165215
Value f19718(Value b_103800, double n3_103801, double big3_103802, Value col_103803, double al_103804, Value life_103805, Value t_103783, Value ex_103787, Value p_103780) { Globals& G = *now_; 
double a2_103806 = (num(t_103783) - num(b_103800));
if (((a2_103806 <= 0.0) || less(Value(a2_103806), life_103805, 1))) {
return undefined;
}
double q2_103807 = (a2_103806 / num(life_103805)); double s2_103808 = (1.0 - std::exp(((-a2_103806) * 1.9))); double X_103809 = (({ double t262071 = (num(get(ex_103787, NM(7), SITE(173332))) - 0.05); (t262071 - (((big3_103802 * 1.15) * s2_103808) * (0.7 + (0.5 * num(({ const Value t262070[] = {Value(9.0), Value(n3_103801)}; call(G.hash_224, undefined, t262070, uint32_t(2)); })))))); }) - (0.1 * a2_103806)); Value Y_103810 = add(({ Value t262073 = get(ex_103787, NM(8), SITE(173333)); add(t262073, Value(((0.16 + (0.3 * num(({ const Value t262072[] = {Value(8.0), Value(n3_103801)}; call(G.hash_224, undefined, t262072, uint32_t(2)); })))) * a2_103806))); }), Value((0.05 * std::sin(((a2_103806 * 2.0) + n3_103801))))); double g_103811 = f19717(X_103809, Y_103810);
(void)({ const Value t262074[] = {p_103780, Value(X_103809), Value(Jmax(num(Y_103810), 0.05)), Value(((0.05 + ((big3_103802 * 0.5) * std::sqrt(q2_103807))) * (0.7 + (0.5 * num(({ const Value t262075[] = {Value(7.0), Value(n3_103801)}; call(G.hash_224, undefined, t262075, uint32_t(2)); })))))), ({ const Value t262076 = col_103803; ({ const Value t262077[] = {Value(function(w19719, "", 1, {Value(g_103811)}, 2))}; invoke(t262076, NM(16), SITE(173334), t262077, uint32_t(1)); }); }), Value(((al_103804 * Jmin(1.0, (a2_103806 * 9.0))) * Jpow((1.0 - q2_103807), 1.1))), Value(n3_103801)}; call(G.smoke4_5293, undefined, t262074, uint32_t(7)); });
return undefined;
}
// function 165513
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103976 = c.fn->held_()[0];  Value p3_103983 = c[0]; 
return ({ const Value t262571[] = {p3_103983, made(SHAPE(2704), {get(w_103976, NM(999), SITE(173640)), Value(({ double t262573 = ({ Value t262572 = get(w_103976, NM(83), SITE(173641)); (num(t262572) - num(get(w_103976, NM(117), SITE(173642)))); }); (t262573 / num(get(G.TRUCK2_5327, NM(126), SITE(173643)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5328, undefined, t262571, uint32_t(2)); });
}
// function 165531
Value w19765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103992 = c.fn->held_()[0]; const Value p_103991 = c.fn->held_()[1];  Value s2_103995 = c[0]; Value n3_103996 = c[1]; 
Value o_103997 = ({ const Value t262616 = G.bank6_5329; ({ const Value t262617[] = {c2_103992, n3_103996}; invoke(t262616, NM(379), SITE(173677), t262617, uint32_t(2)); }); }); Value q2_103998 = ({ const Value t262618 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262619[] = {Value(function(w19766, "", 2, {o_103997}, 2))}; invoke(t262618, NM(16), SITE(173678), t262619, uint32_t(1)); }); });
(void)({ const Value t262620 = p_103991; ({ const Value t262621[] = {s2_103995, Value(((-1.32) + (num(n3_103996) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_103998, TX(21)})}; invoke(t262620, NM(122), SITE(173679), t262621, uint32_t(5)); }); });
if (less(o_103997, Value(0.01), 1)) {
(void)({ const Value t262622 = p_103991; ({ const Value t262623[] = {Value(((-1.32) + (num(n3_103996) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_103997)))}; invoke(t262622, NM(314), SITE(173680), t262623, uint32_t(5)); }); });
}
return undefined;
}
// function 167080
Value w19962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104771 = c.fn->held_()[0]; const double f3_104775 = num(c.fn->held_()[1]); const double g_104776 = num(c.fn->held_()[2]); const Value y02_104772 = c.fn->held_()[3]; const Value w_104773 = c.fn->held_()[4]; const Value h4_104774 = c.fn->held_()[5];  Value p2_104778 = c[0]; 
(void)({ const Value t264741 = p2_104778; ({ const Value t264742[] = {Value((((num(a2_104771) - f3_104775) - g_104776) + 0.006)), Value((((num(y02_104772) - f3_104775) - g_104776) - 0.008)), add(w_104773, Value((2.0 * (f3_104775 + g_104776)))), add(h4_104774, Value((2.0 * (f3_104775 + g_104776)))), TX(17237), Value(0.0)}; invoke(t264741, NM(126), SITE(175456), t264742, uint32_t(6)); }); });
(void)({ const Value t264743 = p2_104778; ({ const Value t264744[] = {Value(((num(a2_104771) - f3_104775) - g_104776)), Value((num(y02_104772) - f3_104775)), add(w_104773, Value((2.0 * (f3_104775 + g_104776)))), add(add(h4_104774, Value((2.0 * f3_104775))), Value(g_104776)), TX(17056), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264743, NM(126), SITE(175457), t264744, uint32_t(8)); }); });
(void)({ const Value t264745 = p2_104778; ({ const Value t264746[] = {Value((num(a2_104771) - g_104776)), Value((num(y02_104772) - g_104776)), add(w_104773, Value((2.0 * g_104776))), add(h4_104774, Value((2.0 * g_104776))), TX(17057), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264745, NM(126), SITE(175458), t264746, uint32_t(8)); }); });
(void)({ const Value t264747 = p2_104778; ({ const Value t264748[] = {Value((num(a2_104771) - g_104776)), add(add(y02_104772, h4_104774), Value((g_104776 * 0.6))), add(w_104773, Value((2.0 * g_104776))), Value((g_104776 * 0.4)), TX(17060), Value(0.0)}; invoke(t264747, NM(126), SITE(175459), t264748, uint32_t(6)); }); });
(void)({ const Value t264749 = p2_104778; ({ const Value t264750[] = {add(add(a2_104771, w_104773), Value((g_104776 * 0.25))), add(y02_104772, Value((num(h4_104774) * 0.46))), Value((g_104776 * 0.5)), Value(0.03), TX(16994), G.INK19_5386, Value(0.0), Value(0.0014)}; invoke(t264749, NM(126), SITE(175460), t264750, uint32_t(8)); }); });
(void)({ const Value t264751 = p2_104778; ({ const Value t264752[] = {add(add(a2_104771, w_104773), Value((g_104776 * 0.3))), Value((num(add(y02_104772, Value((num(h4_104774) * 0.46)))) - 0.045)), Value((g_104776 * 0.36)), Value(0.055), TX(1559), G.INK19_5386, Value(0.003), Value(0.0014)}; invoke(t264751, NM(126), SITE(175461), t264752, uint32_t(8)); }); });
(void)({ const Value t264753 = p2_104778; ({ const Value t264754[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17200), Value(0.0)}; invoke(t264753, NM(126), SITE(175462), t264754, uint32_t(6)); }); });
(void)({ const Value t264755 = self; ({ const Value t264756[] = {p2_104778}; invoke(t264755, NM(1711), SITE(175463), t264756, uint32_t(1)); }); });
(void)({ const Value t264757 = self; ({ const Value t264758[] = {p2_104778}; invoke(t264757, NM(4006), SITE(175464), t264758, uint32_t(1)); }); });
(void)({ const Value t264759 = p2_104778; ({ const Value t264760[] = {element(G.NAIL_5395, 0.0), element(G.NAIL_5395, 1.0), Value(0.005), TX(6999), G.INK19_5386, Value(0.0014)}; invoke(t264759, NM(112), SITE(175465), t264760, uint32_t(6)); }); });
(void)({ const Value t264761 = p2_104778; ({ const Value t264762[] = {Value((((num(a2_104771) - f3_104775) - g_104776) - 0.012)), Value((((num(y02_104772) - f3_104775) - g_104776) - 0.006)), add(add(w_104773, Value((2.0 * (f3_104775 + g_104776)))), Value(0.024)), Value(0.02), TX(17059), G.INK19_5386, Value(0.002), Value(0.0018)}; invoke(t264761, NM(126), SITE(175466), t264762, uint32_t(8)); }); });
(void)({ const Value t264763 = p2_104778; ({ const Value t264764[] = {Value(0.66), Value(0.0), Value(function(w19963, "", 1, {}, 2))}; invoke(t264763, NM(431), SITE(175467), t264764, uint32_t(3)); }); });
return undefined;
}
// lamp 168739
Value w20223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105644 = c[0]; Value more7_105645 = c[1]; 
Value E2_105646 = get(self, NM(426), SITE(176487)); Value y_105647 = ({ const Value t266976 = l_105644; ({ const Value t266977[] = {TX(19)}; invoke(t266976, NM(41), SITE(176488), t266977, uint32_t(1)); }); }); Value M7_105648 = get(self, NM(1302), SITE(176489));
(void)({ const Value t266978 = TX(97); set(y_105647, NM(220), t266978, SITE(176490)); t266978; });
(void)({ const Value t266979 = glue({TX(2404), get(E2_105646, NM(1144), SITE(176491)), TX(21)}); set(y_105647, NM(25), t266979, SITE(176492)); t266979; });
(void)({ const Value t266980 = y_105647; ({ const Value t266981[] = {Value(0.0), Value(0.0), get(l_105644, NM(27), SITE(176493)), get(l_105644, NM(40), SITE(176494))}; invoke(t266980, NM(44), SITE(176495), t266981, uint32_t(4)); }); });
(void)({ const Value t266982 = TX(296); set(y_105647, NM(220), t266982, SITE(176496)); t266982; });
for (Walk t266983(({ Arr* t266985 = array(2); spread(t266985, ({ const Value t266986 = get(E2_105646, NM(258), SITE(176497)); truthy(t266986) ? t266986 : Value(array()); })); spread(t266985, more7_105645); Value{t266985}; })); t266983.next();) { const Value t266984 = listOf(t266983.now()); Value a2_105649 = element(t266984, 0.0); Value b_105650 = element(t266984, 1.0); Value r_105651 = element(t266984, 2.0); Value q2_105652 = element(t266984, 3.0); Value c2_105653 = element(t266984, 4.0); Value al_105654 = element(t266984, 5.0);
(void)({ double t266988 = (num(a2_105649) * num(M7_105648)); double t266989 = ({ Value t266987 = get(self, NM(224), SITE(176498)); (num(t266987) - (num(b_105650) * num(M7_105648))); }); double t266990 = (num(r_105651) * num(M7_105648)); f1760(y_105647, Value(t266988), Value(t266989), Value(t266990), Value((num(q2_105652) * num(M7_105648))), c2_105653, al_105654); });
}
return undefined;
}
// function 169033
Value w20235(const Call& c) { (void)c;   const double f3_105701 = num(c.fn->held_()[0]);  Value p2_105702 = c[0]; 
(void)({ const Value t267058 = p2_105702; ({ const Value t267059[] = {Value(((-0.012) * f3_105701)), Value(0.004), Value((0.014 * f3_105701)), Value(0.011), TX(17540), Value(0.0)}; invoke(t267058, NM(216), SITE(176548), t267059, uint32_t(6)); }); });
(void)({ const Value t267060 = p2_105702; ({ const Value t267061[] = {Value((0.012 * f3_105701)), Value(0.004), Value((0.014 * f3_105701)), Value(0.011), TX(17541), Value(0.0)}; invoke(t267060, NM(216), SITE(176549), t267061, uint32_t(6)); }); });
(void)({ const Value t267062 = p2_105702; ({ const Value t267063[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16308), Value(0.005)}; invoke(t267062, NM(183), SITE(176550), t267063, uint32_t(3)); }); });
return undefined;
}
// hills4 169062
Value w20238(const Call& c) { (void)c;     Value p_105715 = c[0]; Value w_105716 = c[1]; Value y_105717 = c[2]; Value t267086 = c[3]; if (t267086.undef()) t267086 = TX(17547); Value c1_105718 = t267086; Value t267087 = c[4]; if (t267087.undef()) t267087 = TX(17548); Value c2_105719 = t267087; 

(void)f20239(9.0, 0.62, c1_105718, 3.0, y_105717, w_105716, p_105715);
(void)f20239(22.0, 0.3, c2_105719, 4.0, y_105717, w_105716, p_105715);
return undefined;
}
// KITCHEN 169222
Value w20268(const Call& c) { (void)c;     Value t267371 = c[0]; if (t267371.undef()) t267371 = Value(object()); const Value t267372 = t267371; needObject(t267372); Value stop2_105879 = get(t267372, NM(944), SITE(176684)); Value morning_105880 = get(t267372, NM(4013), SITE(176685)); 
return made(SHAPE(2768), {(truthy(morning_105880) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105880) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105880) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105879) ? listed({listed({Value(1.4), TX(4399), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4408), Value((-18.0)), Value(0.7)})})), Value(function(w20269, "back", 3, {morning_105880, stop2_105879}, 2)), Value(function(w20272, "live", 3, {stop2_105879, morning_105880}, 2)), (truthy(morning_105880) ? null : Value(function(w20275, "", 1, {}, 2)))});
}
// function 169249
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value __105889 = c[0]; Value i_105890 = c[1]; 
return listed({Value(({ double t267425 = (3.05 + (0.012 * num(({ const Value t267424[] = {Value((num(i_105890) * 1.7))}; call(G.sin11_5466, undefined, t267424, uint32_t(1)); })))); (t267425 - (0.2 * Jpow((num(i_105890) / 60.0), 2.0))); })), Value((1.25 - (num(i_105890) * 0.021)))});
}
// SHED 169283
Value w20280(const Call& c) { (void)c;     Value wet7_105905 = c[0]; 
return made(SHAPE(2768), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105905) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105905) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105905) ? listed({listed({Value(0.0), TX(6954), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4403), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17610), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20281, "back", 3, {wet7_105905}, 2)), Value(function(w20282, "live", 3, {wet7_105905}, 2)), Value(function(w20284, "over", 1, {}, 2))});
}
// wetpits 169865
Value w20381(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20382, "back", 3, {}, 2)), Value(function(w20383, "live", 3, {}, 2)), Value(function(w20384, "over", 1, {}, 2))});
}
// function 170040
Value w20414(const Call& c) { (void)c;     Value p2_106221 = c[0]; 
(void)({ const Value t268530 = p2_106221; ({ const Value t268531[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268530, NM(315), SITE(177201), t268531, uint32_t(4)); }); });
(void)({ const Value t268532 = p2_106221; ({ const Value t268533[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7084)}; invoke(t268532, NM(126), SITE(177202), t268533, uint32_t(5)); }); });
for (Walk t268534(listed({Value(0.14), Value(0.28)})); t268534.next();) { Value y_106222 = t268534.now();
(void)({ const Value t268535 = p2_106221; ({ const Value t268536[] = {listed({listed({Value((-0.34)), y_106222}), listed({Value(0.34), y_106222})}), TX(17797), Value(0.012)}; invoke(t268535, NM(183), SITE(177203), t268536, uint32_t(3)); }); });
}
(void)({ const Value t268537 = p2_106221; ({ const Value t268538[] = {TX(17798), Value(0.0), Value(0.16), Value(0.12), TX(6277)}; invoke(t268537, NM(122), SITE(177204), t268538, uint32_t(5)); }); });
return undefined;
}
// now3 170335
Value w20451(const Call& c) { (void)c;     Value q2_106318 = c[0]; Value t_106319 = c[1]; 
return Value((!truthy(get(q2_106318, NM(919), SITE(177331))) ? (-1.0) : (truthy(get(q2_106318, NM(523), SITE(177330))) ? 99.0 : (num(t_106319) - num(get(q2_106318, NM(4017), SITE(177329)))))));
}
// function 171004
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106790 = c[0]; 
(void)({ const Value t269948[] = {p3_106790, TX(18014), Value(0.03), Value(0.055), Value(0.019), TX(17269)}; call(G.hand5_5507, undefined, t269948, uint32_t(6)); });
(void)({ const Value t269949[] = {p3_106790, TX(18015), Value(0.03), Value(0.026), Value(0.021), TX(17269)}; call(G.hand5_5507, undefined, t269949, uint32_t(6)); });
return undefined;
}
// function 171141
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106892 = c[0]; 
(void)({ const Value t270145 = p2_106892; ({ const Value t270146[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17894), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t270145, NM(126), SITE(177961), t270146, uint32_t(8)); }); });
(void)({ const Value t270147 = p2_106892; ({ const Value t270148[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18049), Value(0.002)}; invoke(t270147, NM(183), SITE(177962), t270148, uint32_t(3)); }); });
(void)({ const Value t270149 = p2_106892; ({ const Value t270150[] = {TX(17616), Value((-0.01)), Value(0.045), Value(0.06), TX(5340)}; invoke(t270149, NM(122), SITE(177963), t270150, uint32_t(5)); }); });
(void)({ const Value t270151[] = {p2_106892, TX(18050), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5507, undefined, t270151, uint32_t(6)); });
(void)({ const Value t270152 = p2_106892; ({ const Value t270153[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270152, NM(183), SITE(177964), t270153, uint32_t(3)); }); });
return undefined;
}
// NAME2 171390
Value w20664(const Call& c) { Globals& G = *now_; (void)c;     Value id_106997 = c[0]; 
return ({ const Value t270476 = element(G.PEOPLE_4570, id_106997); truthy(t270476) ? t270476 : id_106997; });
}
// put 171428
Value w20669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107013 = c[0]; Value S37_107014 = c[1]; 
Value x_107015 = ({ const Value t270551 = get(self, NM(3524), SITE(178311)); invoke(t270551, NM(1991), SITE(178312), nullptr, uint32_t(0)); });
(void)({ const Value t270552 = art2_107013; ({ const Value t270553[] = {made(SHAPE(2863), {({ const Value t270554 = listed({get(S37_107014, NM(49), SITE(178313)), get(S37_107014, NM(179), SITE(178314)), get(get(x_107015, NM(77), SITE(178315)), NM(106), SITE(178316)), get(x_107015, NM(115), SITE(178317)), get(get(get(x_107015, NM(77), SITE(178318)), NM(1983), SITE(178319)), NM(75), SITE(178320))}); invoke(t270554, NM(17), SITE(178321), nullptr, uint32_t(0)); }), get(S37_107014, NM(179), SITE(178322)), get(S37_107014, NM(49), SITE(178323)), get(x_107015, NM(115), SITE(178324)), ({ const Value t270555 = self; ({ const Value t270556[] = {S37_107014}; invoke(t270555, NM(909), SITE(178325), t270556, uint32_t(1)); }); }), x_107015, ({ const Value t270557 = get(self, NM(3524), SITE(178326)); invoke(t270557, NM(846), SITE(178327), nullptr, uint32_t(0)); }), get(S37_107014, NM(1938), SITE(178328))})}; invoke(t270552, NM(448), SITE(178329), t270553, uint32_t(1)); }); });
return undefined;
}
// sum4 171637
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107064 = c[0]; 
return (truthy(get(c2_107064, NM(477), SITE(178614))) ? ({ Value t270801 = (truthy(get(c2_107064, NM(2096), SITE(178610))) ? TX(4796) : TX(2)); add(t270801, ({ const Value t270800[] = {get(c2_107064, NM(477), SITE(178611))}; call(G.___5540, undefined, t270800, uint32_t(1)); })); }) : (truthy(get(c2_107064, NM(1980), SITE(178613))) ? add(TX(4795), ({ const Value t270802[] = {get(c2_107064, NM(1980), SITE(178612))}; call(G.___5540, undefined, t270802, uint32_t(1)); })) : TX(2)));
}
// low8 171639
Value w20704(const Call& c) { (void)c;     Value v_107065 = c[0]; 
return (less(v_107065, Value(15.0), 0) ? TX(2743) : (less(v_107065, Value(38.0), 0) ? TX(180) : TX(2)));
}
// function 172275
Value w20884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107441 = c[0]; 
return ({ const Value t272254 = self; ({ const Value t272255[] = {c2_107441}; invoke(t272254, NM(1380), SITE(180159), t272255, uint32_t(1)); }); });
}
// function 172361
Value w20905(const Call& c) { (void)c;     const Value t272455 = listOf(c[0]); Value w_107482 = element(t272455, 0.0); 
return w_107482;
}
// press2 173218
Value w20977(const Call& c) { (void)c;     Value el2_107588 = c[0]; Value down5_107589 = c[1]; Value up6_107590 = c[2]; Value out10_107591 = c[3]; Value t273015 = c[4]; if (t273015.undef()) t273015 = Value(function(w20978, "can5", 0, {out10_107591}, 2)); Value can5_107592 = t273015; 
Box* id_107593 = box(null); Box* r_107594 = box(null); Box* gone2_107595 = box(Value(false));

(void)({ const Value t273016 = el2_107588; ({ const Value t273017[] = {TX(4810), Value(function(w20980, "", 1, {el2_107588, Value(reinterpret_cast<uint64_t>(id_107593), 0), Value(reinterpret_cast<uint64_t>(gone2_107595), 0), Value(reinterpret_cast<uint64_t>(r_107594), 0), down5_107589}, 2))}; invoke(t273016, NM(2355), SITE(180860), t273017, uint32_t(2)); }); });
if (truthy(out10_107591)) {
(void)({ const Value t273018 = el2_107588; ({ const Value t273019[] = {TX(4811), Value(function(w20981, "", 1, {Value(reinterpret_cast<uint64_t>(id_107593), 0), can5_107592, Value(reinterpret_cast<uint64_t>(gone2_107595), 0), Value(reinterpret_cast<uint64_t>(r_107594), 0), el2_107588, out10_107591}, 2))}; invoke(t273018, NM(2355), SITE(180861), t273019, uint32_t(2)); }); });
}
for (Walk t273020(listed({TX(4812), TX(4813)})); t273020.next();) { Value n3_107605 = t273020.now();
(void)({ const Value t273021 = el2_107588; ({ const Value t273022[] = {n3_107605, Value(function(w20983, "", 1, {Value(reinterpret_cast<uint64_t>(id_107593), 0), out10_107591, n3_107605, Value(reinterpret_cast<uint64_t>(gone2_107595), 0), can5_107592, el2_107588, up6_107590}, 2))}; invoke(t273021, NM(2355), SITE(180862), t273022, uint32_t(2)); }); });
}
return undefined;
}
// function 173543
Value w21017(const Call& c) { (void)c;      
return Value(0.0);
}
// off2 173653
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5560, NM(939), SITE(181205)), NM(2321), SITE(181206)), Value(0.0), 1) && !less(get(get(G.host3_5560, NM(939), SITE(181207)), NM(1839), SITE(181208)), Value(0.0), 2)));
}
// function 173680
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273383 = G.holdA_5714; truthy(t273383) ? Value(t273383) : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 173831
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107684 = c.fn->held_()[0]; const Value s2_107682 = c.fn->held_()[1];   
return ({ const bool t273534 = equal(get(e_107684, NM(2316), SITE(181368)), s2_107682); !t273534 ? Value(t273534) : ({ const Value t273533[] = {e_107684}; call(G.atLine_5747, undefined, t273533, uint32_t(1)); }); });
}
// pick6 174095
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value k_107711 = c[0]; Value o_107712 = c[1]; Value on13_107713 = c[2]; 
Value q2_107714 = f4635(o_107712, (((!truthy(call(G.flatWay_5783, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_5774)) || (equal(G.sheet9_5774, TX(1268)) && equal(get(G.S36_5579, NM(1019), SITE(181515)), TX(2787)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t273650[] = {o_107712}; call(G.long4_5784, undefined, t273650, uint32_t(1)); })) ? (num(global(NM(9), SITE(181513))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(181514))) - 214.0) / 2.0))))));
return glue({TX(18511), get(q2_107714, NM(22), SITE(181516)), TX(4798), ({ const Value t273653 = ({ const Value t273651 = get(q2_107714, NM(183), SITE(181517)); ({ const Value t273652[] = {Value(function(w21118, "", 2, {k_107711, on13_107713, q2_107714}, 2))}; invoke(t273651, NM(16), SITE(181518), t273652, uint32_t(1)); }); }); ({ const Value t273654[] = {TX(2)}; invoke(t273653, NM(17), SITE(181519), t273654, uint32_t(1)); }); }), TX(2694)});
}
// sky 174236
Value w21189(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274103(G.SKYSET_5812); t274103.next();) { Value k_107827 = t274103.now();
(void)({ const Value t274104 = G.tour_5823; ({ const Value t274105[] = {k_107827, element(G.TOUR_4520, k_107827)}; invoke(t274104, NM(448), SITE(181928), t274105, uint32_t(2)); }); });
}
(void)({ const Value t274106 = G.tour_5823; invoke(t274106, NM(371), SITE(181929), nullptr, uint32_t(0)); });
return undefined;
}
// function 174307
Value w21217(const Call& c) { (void)c;   const Value code_107851 = c.fn->held_()[0];  Value c2_107855 = c[0]; 
return Value(!equal(c2_107855, code_107851));
}
// function 174867
Value w21318(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
// function 175663
Value w21366(const Call& c) { (void)c;     Value b_107981 = c[0]; 
(void)({ const bool t274867 = false; set(b_107981, NM(2390), Value(t274867), SITE(182658)); t274867; });
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w99, "leafwork.js:35 function"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)w269, "window.js:22 function"},
{(const void*)f279, "germanyland.js:85 gab"},
{(const void*)w372, "road.js:28 function"},
{(const void*)f379, "road.js:36 even"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)w427, "road.js:192 function"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)w1471, "stationway.js:29 function"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)w1747, "weather.js:197 function"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)w2196, "roadview.js:706 function"},
{(const void*)w2204, "roadview.js:727 function"},
{(const void*)f2208, "roadview.js:739 rope3"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)f2301, "roadview.js:549 land_2"},
{(const void*)f2410, "nevadaview.js:102 footAt2"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)w2505, "nevadaland.js:129 function"},
{(const void*)f2678, "stalls.js:48 stallRow"},
{(const void*)w2733, "asiaview.js:128 function"},
{(const void*)w2762, "asiaview.js:167 function"},
{(const void*)w2771, "asiaview.js:386 function"},
{(const void*)f2776, "asiaview.js:399 house3"},
{(const void*)f2788, "asiaplaces.js:52 r"}, {(const void*)w2788, "asiaplaces.js:52 r"},
{(const void*)f2803, "asiaplaces.js:77 over11"}, {(const void*)w2803, "asiaplaces.js:77 over11"},
{(const void*)w2808, "asiaplaces.js:89 function"},
{(const void*)w2831, "asiaplaces.js:139 function"},
{(const void*)w2875, "africaplaces.js:113 X"},
{(const void*)w2938, "floridaview.js:342 function"},
{(const void*)f2962, "floridaplaces.js:83 either3"},
{(const void*)f3027, "moontown.js:138 col"}, {(const void*)w3027, "moontown.js:138 col"},
{(const void*)w3113, "mooncity.js:112 function"},
{(const void*)w3228, "mooncity.js:247 mixc"},
{(const void*)f3438, "japantokyo.js:73 leg3"},
{(const void*)f3593, "japansights.js:68 flag2"},
{(const void*)w3595, "japansights.js:72 function"},
{(const void*)w3608, "japansights.js:90 function"},
{(const void*)f3650, "stamps.js:71 sum5"},
{(const void*)f3673, "coarse.js:52 h4"},
{(const void*)f3721, "portal.js:37 one8"},
{(const void*)f3780, "bridges.js:31 box10"},
{(const void*)w3842, "sites.js:320 function"},
{(const void*)f3986, "form3.js:152 uv"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)f4308, "wetland.js:26 dice6"},
{(const void*)f4373, "solid.js:16 outline"},
{(const void*)f4566, "traffic.js:47 car2"},
{(const void*)f4610, "traffic.js:563 bikehat"},
{(const void*)w4631, "out.js:83 function"},
{(const void*)f4852, "builder.js:14 shelf"},
{(const void*)f4857, "builder.js:14 next3"},
{(const void*)w4875, "builder.js:21 function"},
{(const void*)w4889, "builder.js:46 function"},
{(const void*)w5004, "career.js:351 function"},
{(const void*)w5055, "career.js:466 function"},
{(const void*)f5058, "career.js:470 sponsorTick"},
{(const void*)w5093, "career.js:717 function"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)w5198, "career.js:929 function"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)f5322, "shopunder.js:11 lying3"},
{(const void*)w5428, "shopollie.js:154 at"},
{(const void*)w5436, "shopdrive.js:23 function"},
{(const void*)w5454, "shopdrive.js:38 function"},
{(const void*)w5509, "shophome.js:60 function"},
{(const void*)w5560, "shopshed.js:26 function"},
{(const void*)w5667, "shopshed.js:247 at"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5740, "shoppaint.js:31 at"},
{(const void*)w5833, "shopacts.js:123 function"},
{(const void*)f6031, "main.js:107 newRun"},
{(const void*)w6096, "game:2 __export"},
{(const void*)w6177, "draw.js:132 function"},
{(const void*)w6283, "dials2.js:60 back"},
{(const void*)w6302, "dials2.js:110 function"},
{(const void*)w6409, "dials2.js:388 live"},
{(const void*)w6413, "dials2.js:393 back"},
{(const void*)w6493, "dials.js:98 hand"},
{(const void*)w6502, "dials.js:122 function"},
{(const void*)w6532, "dials.js:151 oilT"},
{(const void*)w6625, "dials.js:378 back"},
{(const void*)w6787, "clocks.js:91 on"},
{(const void*)w6948, "ready.js:25 rgb2"},
{(const void*)w6985, "motion.js:40 reset"},
{(const void*)w7108, "form.js:45 restore"},
{(const void*)w7124, "water.js:59 sight"},
{(const void*)w7137, "waterface.js:5 winter"},
{(const void*)w7187, "germanyview.js:93 function"},
{(const void*)w7258, "germanydom.js:56 function"},
{(const void*)w7352, "alpsview.js:125 marmots"},
{(const void*)w7634, "germanylittles.js:85 busker"},
{(const void*)w7768, "roadfast.js:9 constructor"},
{(const void*)w7888, "roadroom.js:27 others"},
{(const void*)w8091, "figure.js:67 sing"},
{(const void*)g8480, "stationplays.js:70 function"}, {(const void*)w8480, "stationplays.js:70 function"},
{(const void*)w8535, "stationplays.js:106 function"},
{(const void*)g8550, "stationplays.js:112 function"}, {(const void*)w8550, "stationplays.js:112 function"},
{(const void*)g8558, "stationplays.js:118 function"}, {(const void*)w8558, "stationplays.js:118 function"},
{(const void*)w8693, "stationlife.js:177 function"},
{(const void*)w8752, "stationlife.js:247 line"},
{(const void*)w8901, "paint.js:76 draw"},
{(const void*)w8979, "carart.js:1330 function"},
{(const void*)w9031, "shopthings.js:1 SIZE"},
{(const void*)w9178, "roadage.js:150 function"},
{(const void*)w9305, "weather.js:81 function"},
{(const void*)w9413, "wild.js:150 foot8"},
{(const void*)w9494, "shopthings.js:28 p"},
{(const void*)w9560, "shopthings.js:120 hubclock"},
{(const void*)w9575, "shopthings.js:134 torquecase"},
{(const void*)w9606, "shopwrecks.js:67 function"},
{(const void*)w9758, "roadview.js:102 fir"},
{(const void*)w9792, "roadview.js:144 poly"},
{(const void*)w9842, "alpssights.js:71 penstock"},
{(const void*)w9869, "alpsvillage.js:6 at3"},
{(const void*)w9919, "alpsvillage.js:84 regions3"},
{(const void*)w9969, "alpsland.js:90 function"},
{(const void*)f10046, "alpslittles.js:77 disc"},
{(const void*)w10051, "alps.js:4 warm7"},
{(const void*)w10117, "nevadaview.js:40 pinyon"},
{(const void*)w10162, "nevadaview.js:221 giant"},
{(const void*)w10332, "nevadaregions.js:22 species"},
{(const void*)w10344, "nevadaregions.js:65 species"},
{(const void*)w10403, "nevadasights.js:38 rockdome"},
{(const void*)w10421, "nevadasights.js:57 tradepost"},
{(const void*)w10454, "nevadasights.js:96 function"},
{(const void*)w10456, "nevadasights.js:100 fireview"},
{(const void*)w10470, "nevadasights.js:117 shorehouses"},
{(const void*)w10633, "nevadalittles.js:144 minerstatue"},
{(const void*)w10918, "africalittles.js:83 function"},
{(const void*)w10961, "africaview.js:30 school"},
{(const void*)f11024, "africaview.js:158 r"},
{(const void*)w11028, "africaview.js:163 roof"},
{(const void*)w11045, "stalls.js:18 function"},
{(const void*)w11104, "africamarket.js:37 fish"},
{(const void*)w11115, "africamarket.js:44 function"},
{(const void*)w11149, "asiaview.js:21 sunSide2"},
{(const void*)w11155, "asiaview.js:33 turned"},
{(const void*)w11222, "asiaview.js:267 bay"},
{(const void*)f11224, "asiaview.js:273 sail2"},
{(const void*)w11373, "asiaplaces.js:201 palmmill"},
{(const void*)f11377, "asiaplaces.js:203 at14"},
{(const void*)w11387, "asiaplaces.js:214 function"},
{(const void*)w11396, "asiaplaces.js:231 teapickers"},
{(const void*)w11594, "africa.js:134 snowline"},
{(const void*)w11623, "asiabazaar.js:19 fish"},
{(const void*)w11753, "floridaview.js:31 slashpine"},
{(const void*)w11795, "floridaview.js:167 function"},
{(const void*)w11844, "floridaview.js:229 function"},
{(const void*)w11848, "floridaview.js:233 surfers"},
{(const void*)w11852, "floridaview.js:237 dolphins"},
{(const void*)w11883, "floridaview.js:268 function"},
{(const void*)w11920, "floridaview.js:359 B5"},
{(const void*)w12084, "floridaplaces.js:276 son"},
{(const void*)w12100, "floridaplaces.js:294 peanuts"},
{(const void*)w12161, "florida.js:51 function"},
{(const void*)w12263, "moonstamp.js:50 roofing"},
{(const void*)w12440, "mooncity.js:127 span"},
{(const void*)w12494, "moonlockview.js:28 mural"},
{(const void*)w12568, "moonstation.js:64 function"},
{(const void*)w12588, "moonrest.js:48 function"},
{(const void*)w12718, "japankit.js:66 function"},
{(const void*)w12726, "japankit.js:84 noren"},
{(const void*)w12730, "japankit.js:89 sugi"},
{(const void*)w12759, "japankit.js:121 function"},
{(const void*)w12815, "japantokyo.js:224 shine2"},
{(const void*)w12824, "japantowns.js:12 function"},
{(const void*)w12862, "japanplaces.js:35 kannon"},
{(const void*)w13011, "japanlittles.js:97 koi"},
{(const void*)w13189, "stamps.js:51 grow"},
{(const void*)w13275, "bridges.js:8 at8"},
{(const void*)w13298, "sites.js:35 man"},
{(const void*)w13320, "sites.js:65 speakers"},
{(const void*)w13333, "sites.js:78 P14"},
{(const void*)w13388, "sites.js:146 function"},
{(const void*)w13409, "sites.js:194 up"},
{(const void*)w13497, "close.js:21 put"},
{(const void*)w13736, "moon.js:179 stale"},
{(const void*)w13860, "lineup.js:8 word2"},
{(const void*)f14004, "scene.js:113 up6"},
{(const void*)w14020, "scene.js:117 function"},
{(const void*)w14038, "scene.js:130 function"},
{(const void*)w14116, "scene.js:195 RGN"},
{(const void*)w14154, "scene.js:244 free"},
{(const void*)w14192, "scene.js:303 rise"},
{(const void*)f14208, "scene.js:326 at14"},
{(const void*)w14215, "scene.js:336 function"},
{(const void*)w14219, "scene.js:337 function"},
{(const void*)w14290, "skin.js:6 function"},
{(const void*)w14306, "traffic.js:6 I"},
{(const void*)f14316, "traffic.js:14 e"},
{(const void*)w14466, "traffic.js:308 back"},
{(const void*)w14617, "traffic.js:588 function"},
{(const void*)w14628, "traffic.js:609 face"},
{(const void*)w14630, "traffic.js:609 nose"},
{(const void*)w14666, "traffic.js:657 first"},
{(const void*)w14745, "eight.js:449 rear"},
{(const void*)w14765, "v12.js:42 front"},
{(const void*)w14781, "young.js:12 function"},
{(const void*)w14827, "young.js:268 draw"},
{(const void*)w14879, "young.js:727 rear"},
{(const void*)w14981, "icons.js:103 dash"},
{(const void*)w15033, "tells.js:5 oil"},
{(const void*)w15085, "cars3.js:379 dash"},
{(const void*)w15153, "groupc.js:36 front"},
{(const void*)w15185, "hoods.js:28 two5"},
{(const void*)w15218, "hoods.js:80 draw"},
{(const void*)f15226, "hoods.js:87 at0"},
{(const void*)w15318, "maker.js:10 gone"},
{(const void*)w15353, "mirror.js:23 clear"},
{(const void*)f15355, "mirror.js:24 back5"},
{(const void*)w15382, "herd.js:9 function"},
{(const void*)f15450, "folk.js:16 P14"},
{(const void*)w15570, "view.js:23 spot"},
{(const void*)w15614, "view.js:87 function"},
{(const void*)f15651, "room.js:12 D9"},
{(const void*)w15660, "room.js:27 high"},
{(const void*)w15757, "icons.js:48 door"},
{(const void*)w15779, "cars2.js:52 door"},
{(const void*)w15834, "glass.js:3 clamp15"},
{(const void*)w15953, "scene.js:290 x0"},
{(const void*)w16004, "scene.js:524 wall"},
{(const void*)w16031, "scene.js:604 function"},
{(const void*)w16121, "ride.js:26 there"},
{(const void*)w16141, "ride.js:65 function"},
{(const void*)w16152, "strip.js:15 event"},
{(const void*)w16324, "crowd.js:111 verdict"},
{(const void*)w16335, "crowd.js:154 function"},
{(const void*)w16448, "surroundlife.js:45 function"},
{(const void*)w16521, "surroundlife.js:121 function"},
{(const void*)w16523, "surroundlife.js:124 function"},
{(const void*)w16564, "surroundlife.js:167 function"},
{(const void*)w16663, "surround.js:60 function"},
{(const void*)w16707, "surround.js:106 function"},
{(const void*)w16712, "surround.js:112 function"},
{(const void*)w16833, "surround.js:247 thunder"},
{(const void*)w16849, "surround.js:278 drone"},
{(const void*)w16942, "station.js:172 toEar"},
{(const void*)g17030, "announcer.js:62 open11"}, {(const void*)w17030, "announcer.js:62 open11"},
{(const void*)w17071, "announcer.js:93 function"},
{(const void*)w17083, "announcer.js:103 function"},
{(const void*)w17116, "stage.js:21 constructor"},
{(const void*)w17129, "stage.js:58 boots"},
{(const void*)f17148, "stage.js:100 R3"},
{(const void*)w17319, "roaddock.js:24 function"},
{(const void*)w17323, "roaddock.js:24 function"},
{(const void*)w17507, "pad.js:48 function"},
{(const void*)w17518, "rumble.js:8 app"},
{(const void*)w17527, "rumble.js:35 function"},
{(const void*)w17692, "story.js:296 none"},
{(const void*)w17757, "story.js:410 tease"},
{(const void*)w17926, "career.js:274 nameOf"},
{(const void*)w17957, "career.js:320 function"},
{(const void*)w18123, "career.js:569 function"},
{(const void*)w18157, "career.js:602 function"},
{(const void*)w18178, "career.js:634 on"},
{(const void*)w18274, "career.js:966 function"},
{(const void*)w18285, "career.js:967 function"},
{(const void*)w18310, "career.js:1004 function"},
{(const void*)w18311, "career.js:1004 function"},
{(const void*)w18316, "career.js:1006 function"},
{(const void*)w18414, "career.js:1065 heard"},
{(const void*)w18561, "shopmarta.js:6 put"},
{(const void*)w18587, "shopmarta.js:48 lifting"},
{(const void*)w18611, "shopollie.js:1 DECK"},
{(const void*)w18650, "shopunder.js:14 lies2"},
{(const void*)w18694, "shopollie.js:85 function"},
{(const void*)w18698, "shopollie.js:100 function"},
{(const void*)w18786, "shopollie.js:184 function"},
{(const void*)w18825, "shophome.js:1 host"},
{(const void*)w18838, "shopdrive.js:1 LOW"},
{(const void*)w18893, "shophome.js:5 function"},
{(const void*)w19147, "shopshed.js:178 function"},
{(const void*)w19364, "shopsound.js:22 gain"},
{(const void*)w19520, "shopview.js:18 function"},
{(const void*)w19532, "shopview.js:31 rooms"},
{(const void*)w19552, "shopview.js:51 leave"},
{(const void*)w19577, "shopdeal.js:50 back"},
{(const void*)f19718, "firstplaces.js:92 out10"},
{(const void*)w19761, "firstplaces.js:158 function"},
{(const void*)w19765, "firstplaces.js:162 function"},
{(const void*)w19962, "lastweek.js:30 function"},
{(const void*)w20223, "weekcard.js:212 lamp"},
{(const void*)w20235, "storynear.js:102 function"},
{(const void*)w20238, "storyart.js:21 hills4"},
{(const void*)w20268, "storyart.js:51 KITCHEN"},
{(const void*)w20271, "storyart.js:56 function"},
{(const void*)w20280, "storyart.js:62 SHED"},
{(const void*)w20381, "storyart.js:121 wetpits"},
{(const void*)w20414, "storyart.js:135 function"},
{(const void*)w20451, "storyart.js:157 now3"},
{(const void*)w20597, "storyart.js:216 function"},
{(const void*)w20631, "storyart.js:229 function"},
{(const void*)w20664, "storyview.js:24 NAME2"},
{(const void*)w20669, "storyview.js:33 put"},
{(const void*)w20703, "careerview.js:63 sum4"},
{(const void*)w20704, "careerview.js:65 low8"},
{(const void*)w20884, "careerview.js:259 function"},
{(const void*)w20905, "storyvoice.js:23 function"},
{(const void*)w20977, "main.js:220 press2"},
{(const void*)w21017, "main.js:268 function"},
{(const void*)w21036, "main.js:284 off2"},
{(const void*)w21044, "main.js:286 function"},
{(const void*)w21087, "main.js:304 function"},
{(const void*)w21117, "main.js:352 pick6"},
{(const void*)w21189, "main.js:408 sky"},
{(const void*)w21217, "main.js:424 function"},
{(const void*)w21318, "main.js:500 function"},
{(const void*)w21366, "main.js:657 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
