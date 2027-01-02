#include "game.hpp"
// function 11509
Value w105(const Call& c) { (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value P15_9395 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9379; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9395}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 23632
Value w269(const Call& c) { (void)c;     Value v_10610 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10610; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// f3 23636
Value w270(const Call& c) { (void)c;   const Value g_10612 = c.fn->held_()[0]; const double c2_10614 = num(c.fn->held_()[1]); const double d_10615 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10617 = element(t3700, 0.0); Value y_10618 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10612) * num(x_10617)) * c2_10614); (t3701 - (num(y_10618) * d_10615)); })), Value(({ double t3702 = ((num(g_10612) * num(x_10617)) * d_10615); (t3702 + (num(y_10618) * c2_10614)); }))});
}
// stream 37671
Value f379(Value time_11320, double rate_11321, double j_11322, Value n3_11323, Value off3_11324) { Globals& G = *now_; if (missing(off3_11324)) off3_11324 = Value(0.0); 
double p_11325 = (num(time_11320) * rate_11321); double A3_11326 = Jmin((0.42 / num(n3_11323)), 0.15); double q2_11327 = ((j_11322 * 1.71) + (num(off3_11324) * 5.3));
return ({ const Value t5840[] = {add(add(Value((p_11325 + (j_11322 / num(n3_11323)))), off3_11324), Value((A3_11326 * ((0.6 * std::sin(((p_11325 * 3.9) + (q2_11327 * 2.3)))) + (0.4 * std::sin((((p_11325 * 2.3) + (q2_11327 * 4.1)) + 1.0)))))))}; call(G.frac_1000, undefined, t5840, uint32_t(1)); });
}
// moveTo 37871
Value w400(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11430 = c[0]; Value y_11431 = c[1]; 
(void)(cur_11378->v = null);
(void)f394(self, x_11430, y_11431, undefined, cur_11378, subs_11377, M7_11376);
(void)({ const Value t5972 = get(own9_11375, NM(326), SITE(3608)); ({ const Value t5973[] = {self, x_11430, y_11431}; invoke(t5972, NM(467), SITE(3609), t5973, uint32_t(3)); }); });
return undefined;
}
// function 45475
Value w588(const Call& c) { (void)c;     Value v_12962 = c[0]; 
return Value((num(v_12962) * 0.78));
}
// level_ 47686
double f631(Value a2_13309, Value b_13310, Box* REG_13155) { 
return (truthy(({ const Value t9999 = f693(a2_13309, TX(606), REG_13155); truthy(t9999) ? t9999 : f693(b_13310, TX(606), REG_13155); })) ? 0.0 : 0.012);
}
// function 52305
Value w917(const Call& c) { (void)c;   const Value c2_14958 = c.fn->held_()[0];   
return ({ const Value t12721 = c2_14958; invoke(t12721, NM(204), SITE(8256), nullptr, uint32_t(0)); });
}
// dipped 56715
double f945(double a2_15281, double b_15282, double v_15283, Value gap3_15284) { Globals& G = *now_; if (missing(gap3_15284)) gap3_15284 = Value(0.55); 
if ((a2_15281 < 0.1)) {
return 0.0;
}
double c2_15285 = (b_15282 - (0.05 * a2_15281)); Value w_15286 = add(add(gap3_15284, Value(0.55)), Value((((c2_15285 > 0.0) ? 0.2 : 0.15) * a2_15281))); Value k_15287 = add(add(gap3_15284, Value(1.3)), Value((0.42 * a2_15281))); double e_15288 = ({ double t13413 = (0.76 * std::exp((((-c2_15285) * c2_15285) / (num(w_15286) * num(w_15286))))); (t13413 + (0.24 * std::exp((((-b_15282) * b_15282) / (num(k_15287) * num(k_15287)))))); }); double u_15289 = ((v_15283 + (0.01 * a2_15281)) - (0.1 * num(({ const Value t13414[] = {Value((b_15282 - (0.02 * a2_15281))), Value(0.0), Value((0.1 * a2_15281))}; call(G.clamp4_264, undefined, t13414, uint32_t(3)); }))));
return ({ double t13421 = ({ double t13419 = (e_15288 * ({ double t13417 = (0.64 * num(({ const Value t13415[] = {Value(a2_15281), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13415, uint32_t(3)); }))); (t13417 + (0.36 * num(({ const Value t13416[] = {Value(a2_15281), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13416, uint32_t(3)); })))); })); (t13419 * std::exp(((-Jmax(0.0, (a2_15281 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13418[] = {Value((b_15282 / a2_15281)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13418, uint32_t(3)); }))))))); }); (t13421 * (1.0 - num(({ const Value t13420[] = {Value(u_15289), Value((-0.03)), Value((0.12 + (0.012 * a2_15281)))}; call(G.ease_267, undefined, t13420, uint32_t(3)); })))); });
}
// function 57900
Value w985(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const Value R6_15456 = c.fn->held_()[2]; const Value L5_15457 = c.fn->held_()[3];   
return f990(kit5_15451, get(o_15421, NM(84), SITE(9096)), R6_15456, false, L5_15457);
}
// bottle 58224
Value w1002(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value t_15584 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6]; const Value time_15592 = c.fn->held_()[7]; const Value S44_15590 = c.fn->held_()[8]; const Value area6_15588 = c.fn->held_()[9];   
(void)({ double t14289 = (num(x_15593) - 0.03); double t14290 = (num(y_15594) - 0.04); f991(Value(t14289), Value(t14290), 0.07, 0.17, ({ const Value t14287[] = {({ const Value t14288 = get(o_15591, NM(792), SITE(9349)); truthy(t14288) ? t14288 : TX(806); })}; call(tint4_15585, undefined, t14287, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14292 = (num(x_15593) - 0.01); Value t14293 = add(y_15594, Value(0.13)); f991(Value(t14292), t14293, 0.03, 0.05, ({ const Value t14291[] = {TX(807)}; call(tint4_15585, undefined, t14291, uint32_t(1)); }), Value(false), area6_15588); });
if ((equal(get(o_15591, NM(361), SITE(9350)), TX(808)) && less(t_15584, Value(0.6), 1))) {
{
(void)({ const Value t14295 = ({ const Value t14294[] = {TX(809)}; call(tint4_15585, undefined, t14294, uint32_t(1)); }); set(c2_15582, NM(289), t14295, SITE(9351)); t14295; });
(void)({ const Value t14297 = ({ const Value t14296[] = {Value(0.025), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14296, uint32_t(2)); }); set(c2_15582, NM(290), t14297, SITE(9352)); t14297; });
(void)({ const Value t14298 = c2_15582; invoke(t14298, NM(119), SITE(9353), nullptr, uint32_t(0)); });
{ double i_15622 = 0.0;
for (; (i_15622 < 7.0); (i_15622 = (i_15622 + 1.0))) {
{
Value u_15623 = f379(time_15592, 1.9, i_15622, Value(7.0), undefined); Value X_15624 = ({ Value t14301 = add(element(S44_15590, 0.0), Value(0.02)); add(t14301, Value((0.16 * num(({ const Value t14300[] = {Value((i_15622 * 2.4))}; call(G.sin4_1932, undefined, t14300, uint32_t(1)); }))))); }); double Y_15625 = ({ Value t14302 = add(element(S44_15590, 1.0), Value(0.34)); (num(t14302) - ((num(u_15623) * num(u_15623)) * 1.5)); });
(void)({ const Value t14303 = c2_15582; ({ const Value t14304[] = {X_15624, Value(Y_15625)}; invoke(t14303, NM(326), SITE(9354), t14304, uint32_t(2)); }); });
(void)({ const Value t14305 = c2_15582; ({ const Value t14306[] = {X_15624, Value((Y_15625 - 0.09))}; invoke(t14305, NM(276), SITE(9355), t14306, uint32_t(2)); }); });
}
} }
(void)({ const Value t14307 = c2_15582; invoke(t14307, NM(291), SITE(9356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bucket 58295
Value w1018(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ const Value t14379[] = {listed({listed({Value((num(x_15593) - 0.13)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.15)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.11)), Value((num(y_15594) - 0.38))}), listed({Value((num(x_15593) - 0.09)), Value((num(y_15594) - 0.38))})}), ({ const Value t14380[] = {({ const Value t14381 = get(o_15591, NM(792), SITE(9375)); truthy(t14381) ? t14381 : TX(827); })}; call(tint4_15585, undefined, t14380, uint32_t(1)); })}; call(area6_15588, undefined, t14379, uint32_t(2)); });
(void)f992(listed({listed({Value((num(x_15593) - 0.13)), Value((num(y_15594) - 0.1))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.15)), Value((num(y_15594) - 0.1))})}), 0.012, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// harp 58510
Value w1075(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14633 = (num(x_15593) - 0.1); double t14634 = (num(y_15594) - 0.02); f991(Value(t14633), Value(t14634), 0.11, 0.045, ({ const Value t14632[] = {TX(856)}; call(tint4_15585, undefined, t14632, uint32_t(1)); }), undefined, area6_15588); });
}
// horn3 58984
Value f1097(bool far8_15829, Value q2_15680, bool young2_15685, Value o_15679, bool near14_15690, double m3_15683, Box* c2_15674, bool close3_15691, Value face7_15748, Value id_15686) { Globals& G = *now_; 
if ((!truthy(get(q2_15680, NM(1028), SITE(9698))) || (young2_15685 && !equal(get(q2_15680, NM(1028), SITE(9699)), TX(910))))) {
return undefined;
}
Value col_15830 = ({ const Value t15251 = get(o_15679, NM(1028), SITE(9700)); truthy(t15251) ? t15251 : TX(932); }); Value H7_15831 = ({ const Value t15252[] = {col_15830, TX(930), Value(((truthy(get(q2_15680, NM(1003), SITE(9705))) ? 0.5 : (truthy(get(o_15679, NM(1028), SITE(9704))) ? 0.0 : (equal(get(q2_15680, NM(1028), SITE(9703)), TX(933)) ? 0.62 : (truthy(({ const Value t15253 = get(q2_15680, NM(786), SITE(9701)); !truthy(t15253) ? t15253 : get(q2_15680, NM(1029), SITE(9702)); })) ? 0.5 : 0.0)))) + (far8_15829 ? 0.3 : 0.0)))}; call(G.blend3_1968, undefined, t15252, uint32_t(3)); }); Value rings4_15833 = Value(array()); double e_15834 = (far8_15829 ? 0.035 : 0.0);
Value F6_15835 = face7_15748; double sg_15836 = (far8_15829 ? (-1.0) : 1.0);
(void)({ const Value t15254 = c2_15674->v; invoke(t15254, NM(119), SITE(9706), nullptr, uint32_t(0)); });
if (equal(get(q2_15680, NM(1028), SITE(9707)), TX(934))) {
{
if (less(({ const Value t15255[] = {id_15686, Value(47.0)}; call(G.hash_268, undefined, t15255, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15851 = (0.7 + (0.6 * num(({ const Value t15256[] = {id_15686, Value(48.0)}; call(G.hash_268, undefined, t15256, uint32_t(2)); }))));
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.1)}), listed({Value((sg_15836 * 0.06)), Value((0.1 + (0.14 * l_15851)))}), listed({Value((sg_15836 * 0.15)), Value((0.1 + (0.2 * l_15851)))})}), 0.034, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.035 + e_15834)), Value(0.095)}), listed({Value((0.02 + e_15834)), Value((0.1 + (0.17 * l_15851)))}), listed({Value((((-0.13) * l_15851) + e_15834)), Value((0.1 + (0.2 * l_15851)))})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
}
if (equal(get(q2_15680, NM(1028), SITE(9708)), TX(910))) {
{
if (young2_15685) {
return undefined;
}
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.085)), Value(0.09)}), listed({Value((sg_15836 * 0.19)), Value(0.1)}), listed({Value((sg_15836 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15834)), Value(0.1)}), listed({Value((0.05 + e_15834)), Value(0.19)}), listed({Value((0.12 + e_15834)), Value(0.2)})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
}
if (equal(get(q2_15680, NM(1028), SITE(9709)), TX(935))) {
(void)f1098(listed({listed({Value((0.0 + e_15834)), Value(0.065)}), listed({Value(((-0.085) + e_15834)), Value(0.035)}), listed({Value(((-0.175) + e_15834)), Value((0.125 + e_15834))})}), 0.05, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
}
if (equal(get(q2_15680, NM(1028), SITE(9710)), TX(933))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.08)), Value(0.09)}), listed({Value((sg_15836 * 0.42)), Value(0.08)}), listed({Value((sg_15836 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.0 + e_15834)), Value(0.07)}), listed({Value(((-0.34) + e_15834)), Value(0.02)}), listed({Value(((-0.52) + e_15834)), Value(0.2)})}), 0.07, 0.016, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9711)), TX(936))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.07)), Value(0.1)}), listed({Value((sg_15836 * 0.2)), Value(0.2)}), listed({Value((sg_15836 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(((-0.01) + e_15834)), Value(0.1)}), listed({Value(((-0.02) + e_15834)), Value(0.25)}), listed({Value((0.06 + e_15834)), Value(0.34)})}), 0.04, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9712)), TX(643))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.09)), Value(0.09)}), listed({Value((sg_15836 * 0.5)), Value(0.04)}), listed({Value((sg_15836 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { if (far8_15829) { (void)f1098(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9713)), TX(937))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.025)), Value(0.09)}), listed({Value((sg_15836 * 0.03)), Value(0.2)}), listed({Value((sg_15836 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.03 + e_15834)), Value(0.085)}), listed({Value((0.09 + e_15834)), Value(0.24)}), listed({Value((0.06 + e_15834)), Value(0.34)}), listed({Value((0.0 + e_15834)), Value(0.25)})}), 0.022, 0.01, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9714)), TX(938))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.1)}), listed({Value((sg_15836 * 0.1)), Value(0.34)}), listed({Value((sg_15836 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15834)), Value(0.1)}), listed({Value((0.02 + e_15834)), Value(0.5)}), listed({Value(((-0.34) + e_15834)), Value(0.62)}), listed({Value(((-0.42) + e_15834)), Value(0.34)})}), 0.07, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9715)), TX(939))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.04)), Value(0.1)}), listed({Value((sg_15836 * 0.22)), Value(0.2)}), listed({Value((sg_15836 * 0.26)), Value((-0.08))}), listed({Value((sg_15836 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.04 + e_15834)), Value(0.1)}), listed({Value(((-0.16) + e_15834)), Value(0.3)}), listed({Value(((-0.26) + e_15834)), Value((-0.12))}), listed({Value((0.08 + e_15834)), Value((-0.08))})}), 0.085, 0.02, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9716)), TX(940))) {
if (truthy(F6_15835)) { (void)f1098(listed({listed({Value((sg_15836 * 0.035)), Value(0.09)}), listed({Value((sg_15836 * 0.06)), Value(0.22)}), listed({Value((sg_15836 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 } else { (void)f1098(listed({listed({Value((0.05 + e_15834)), Value(0.09)}), listed({Value((0.07 + e_15834)), Value(0.2)}), listed({Value((0.02 + e_15834)), Value(0.3)})}), 0.03, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
(void)f1098(listed({listed({Value((0.06 + e_15834)), Value(0.17)}), listed({Value((0.1 + e_15834)), Value(0.19)}), listed({Value((0.12 + e_15834)), Value(0.22)})}), 0.02, MISSING, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
 }
}
if (equal(get(q2_15680, NM(1028), SITE(9717)), TX(941))) {
{
Value A3_15852 = (truthy(F6_15835) ? listed({listed({Value((sg_15836 * 0.03)), Value(0.09)}), listed({Value((sg_15836 * 0.22)), Value(0.26)}), listed({Value((sg_15836 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15834)), Value(0.09)}), listed({Value(((-0.2) + e_15834)), Value(0.34)}), listed({Value(((-0.04) + e_15834)), Value(0.66)})}));
(void)f1098(A3_15852, 0.03, 0.014, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
for (Walk t15257(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t15257.next();) { const Value t15258 = listOf(t15257.now()); Value t_15853 = element(t15258, 0.0); Value dx_15854 = element(t15258, 1.0); Value dy_15855 = element(t15258, 2.0);
{
double u_15856 = (1.0 - num(t_15853)); double X_15857 = ({ double t15262 = ({ double t15260 = ((u_15856 * u_15856) * num(element(element(A3_15852, 0.0), 0.0))); (t15260 + ({ double t15259 = ((2.0 * u_15856) * num(t_15853)); (t15259 * num(element(element(A3_15852, 1.0), 0.0))); })); }); (t15262 + ({ double t15261 = (num(t_15853) * num(t_15853)); (t15261 * num(element(element(A3_15852, 2.0), 0.0))); })); }); double Y_15858 = ({ double t15266 = ({ double t15264 = ((u_15856 * u_15856) * num(element(element(A3_15852, 0.0), 1.0))); (t15264 + ({ double t15263 = ((2.0 * u_15856) * num(t_15853)); (t15263 * num(element(element(A3_15852, 1.0), 1.0))); })); }); (t15266 + ({ double t15265 = (num(t_15853) * num(t_15853)); (t15265 * num(element(element(A3_15852, 2.0), 1.0))); })); }); double d_15859 = (truthy(F6_15835) ? ((-sg_15836) * 0.6) : 1.0);
(void)f1098(listed({listed({Value(X_15857), Value(Y_15858)}), listed({Value((X_15857 + ((num(dx_15854) * d_15859) * 0.7))), Value((Y_15858 + (num(dy_15855) * 0.2)))}), listed({Value((X_15857 + (num(dx_15854) * d_15859))), add(Value(Y_15858), dy_15855)})}), 0.02, 0.009, near14_15690, m3_15683, c2_15674, close3_15691, q2_15680, rings4_15833);
}
}
}
}
(void)({ const Value t15267 = H7_15831; set(c2_15674->v, NM(27), t15267, SITE(9718)); t15267; });
(void)({ const Value t15268 = c2_15674->v; invoke(t15268, NM(204), SITE(9719), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15833, SITE(9720)))) {
{
(void)({ const Value t15269 = c2_15674->v; invoke(t15269, NM(119), SITE(9721), nullptr, uint32_t(0)); });
for (Walk t15270(rings4_15833); t15270.next();) { Value v_15860 = t15270.now();
{
(void)({ const Value t15271 = c2_15674->v; ({ const Value t15272[] = {element(v_15860, 0.0), element(v_15860, 1.0)}; invoke(t15271, NM(326), SITE(9722), t15272, uint32_t(2)); }); });
(void)({ const Value t15273 = c2_15674->v; ({ const Value t15274[] = {element(v_15860, 2.0), element(v_15860, 3.0)}; invoke(t15273, NM(276), SITE(9723), t15274, uint32_t(2)); }); });
}
}
(void)({ Value t15277 = c2_15674->v; ({ const Value t15276 = ({ const Value t15275[] = {col_15830, TX(942), Value(0.45)}; call(G.blend3_1968, undefined, t15275, uint32_t(3)); }); set(t15277, NM(289), t15276, SITE(9724)); t15276; }); });
(void)({ const double t15278 = 0.008; set(c2_15674->v, NM(290), Value(t15278), SITE(9725)); t15278; });
(void)({ const Value t15279 = c2_15674->v; invoke(t15279, NM(291), SITE(9726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace_ 59202
Value f1107(Value l_15912, Box* c2_15674) { 
(void)({ const Value t15509 = c2_15674->v; ({ const Value t15510[] = {element(element(l_15912, 0.0), 0.0), element(element(l_15912, 0.0), 1.0)}; invoke(t15509, NM(326), SITE(9882), t15510, uint32_t(2)); }); });
{ double i_15913 = 1.0;
for (; ({ double t15512 = i_15913; less(Value(t15512), lengthOf(l_15912, SITE(9883)), 2); }); (i_15913 = (i_15913 + 1.0))) {
{
Value a2_15914 = element(l_15912, ({ double t15513 = i_15913; Jmod(t15513, num(lengthOf(l_15912, SITE(9884)))); })); Value b_15915 = element(l_15912, ({ double t15514 = (i_15913 + 1.0); Jmod(t15514, num(lengthOf(l_15912, SITE(9885)))); }));
if ((i_15913 < 7.0)) {
(void)({ const Value t15515 = c2_15674->v; ({ const Value t15516[] = {element(a2_15914, 0.0), element(a2_15914, 1.0), Value((num(({ Value t15517 = element(a2_15914, 0.0); add(t15517, element(b_15915, 0.0)); })) / 2.0)), Value((num(({ Value t15518 = element(a2_15914, 1.0); add(t15518, element(b_15915, 1.0)); })) / 2.0))}; invoke(t15515, NM(327), SITE(9886), t15516, uint32_t(4)); }); });
} else {
(void)({ const Value t15519 = c2_15674->v; ({ const Value t15520[] = {element(a2_15914, 0.0), element(a2_15914, 1.0)}; invoke(t15519, NM(276), SITE(9887), t15520, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15521 = c2_15674->v; invoke(t15521, NM(277), SITE(9888), nullptr, uint32_t(0)); });
return undefined;
}
// nk2 60188
Value f1138(Value q2_16040, Value eat_16079, Value fly3_16053, Value N1_16110, Value ends4_16112, Value H7_16043, Value c2_16034, Value a2_16068, Value b_16069, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073) { Globals& G = *now_; 
double e_16173 = (truthy(({ const Value t16974 = get(q2_16040, NM(640), SITE(10805)); !truthy(t16974) ? t16974 : Value(less(eat_16079, Value(0.5), 0)); })) ? (1.0 - num(fly3_16053)) : 0.0); Value mxx_16174 = ({ const Value t16975[] = {element(N1_16110, 0.0), element(ends4_16112, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16975, uint32_t(3)); }); Value myy_16175 = ({ const Value t16976[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16976, uint32_t(3)); }); Value p_16176 = (truthy(({ const Value t16983 = get(q2_16040, NM(640), SITE(10806)); !truthy(t16983) ? t16983 : Value(less(eat_16079, Value(0.5), 0)); })) ? listed({N1_16110, listed({({ Value t16977 = element(N1_16110, 0.0); add(t16977, Value(((((0.13 * e_16173) + (0.06 * num(fly3_16053))) * num(H7_16043)) * 0.9))); }), ({ const Value t16978[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), ({ const Value t16979[] = {Value((-0.12)), Value(0.22), Value(e_16173)}; call(G.mix3_265, undefined, t16979, uint32_t(3)); })}; call(G.mix3_265, undefined, t16978, uint32_t(3)); })}), listed({Value(({ double t16980 = (num(mxx_16174) - ((0.05 * num(H7_16043)) * e_16173)); (t16980 - ((0.02 * num(fly3_16053)) * num(H7_16043))); })), ({ const Value t16981[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16981, uint32_t(3)); })}), ends4_16112}) : listed({N1_16110, listed({add(mxx_16174, Value(({ double t16982 = (0.035 * num(H7_16043)); (t16982 * (1.0 - num(fly3_16053))); }))), myy_16175}), ends4_16112}));
(void)({ Value t16991 = ({ Arr* t16984 = array(2); t16984->push(f1132(Value((num(a2_16068) * 0.2)), Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073)); spread(t16984, p_16176); Value{t16984}; }); f1088(c2_16034, t16991, ({ Arr* t16985 = array(4); t16985->push(Value((num(b_16069) * 0.8))); t16985->push(({ const Value t16986[] = {Value((num(get(q2_16040, NM(126), SITE(10807))) * 1.7)), Value((num(b_16069) * 0.5))}; call(G.max5_1957, undefined, t16986, uint32_t(2)); })); spread(t16985, ({ const Value t16989 = ({ const Value t16987 = p_16176; ({ const Value t16988[] = {Value(2.0)}; invoke(t16987, NM(74), SITE(10808), t16988, uint32_t(1)); }); }); ({ const Value t16990[] = {Value(function(w1139, "", 0, {q2_16040}, 2))}; invoke(t16989, NM(16), SITE(10809), t16990, uint32_t(1)); }); })); t16985->push(Value((num(get(q2_16040, NM(126), SITE(10810))) * 0.95))); Value{t16985}; })); });
return undefined;
}
// function 60680
Value w1155(const Call& c) { (void)c;   Box* c2_16244 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16259 = c.fn->held_()[1]; Box* A3_16279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16251 = c.fn->held_()[3]; const Value f3_16323 = c.fn->held_()[4];  Value g_16324 = c[0]; 
Value k_16325 = c2_16244->v;
(void)(A3_16279->v = (equal(g_16324, c2_16244->v) ? al_16259 : Value(1.0)));
(void)(c2_16244->v = g_16324);
(void)({ const Value t17325 = K2_16251; ({ const Value t17326[] = {g_16324}; invoke(t17325, NM(220), SITE(10979), t17326, uint32_t(1)); }); });
(void)call(f3_16323, undefined, nullptr, uint32_t(0));
(void)(c2_16244->v = k_16325);
(void)({ const Value t17327 = K2_16251; ({ const Value t17328[] = {k_16325}; invoke(t17327, NM(220), SITE(10980), t17328, uint32_t(1)); }); });
return undefined;
}
// side8 61714
Value f1188(double s3_16642, Value R6_16622, Value D11_16626) { Globals& G = *now_; 
Value e_16643 = Value(0.0);
for (Walk t18387(get(R6_16622, NM(154), SITE(11667))); t18387.next();) { const Value t18388 = listOf(t18387.now()); Value x2_16644 = element(t18388, 0.0); Value w_16645 = element(t18388, 2.0);
if (((s3_16642 < 0.0) ? less(x2_16644, D11_16626, 0) : less(add(x2_16644, w_16645), D11_16626, 1))) {
(void)(e_16643 = ({ const Value t18389[] = {e_16643, Value(((s3_16642 < 0.0) ? (num(D11_16626) - num(x2_16644)) : (num(add(x2_16644, w_16645)) - num(D11_16626))))}; call(G.max7_2072, undefined, t18389, uint32_t(2)); }));
}
}
return e_16643;
}
// function 61740
Value w1192(const Call& c) { (void)c;   const Value k_16656 = c.fn->held_()[0];  Value u_16657 = c[0]; 
return Value(equal(get(u_16657, NM(152), SITE(11674)), k_16656));
}
// function 62041
Value w1209(const Call& c) { (void)c;   const Value c2_16668 = c.fn->held_()[0]; const Value G23_16681 = c.fn->held_()[1]; const double light5_16749 = num(c.fn->held_()[2]); const Value css12_16669 = c.fn->held_()[3]; const Value I2_16684 = c.fn->held_()[4]; const Value T6_16662 = c.fn->held_()[5]; const Value n3_16674 = c.fn->held_()[6];  Value l_16750 = c[0]; Value k_16751 = c[1]; 
if (!truthy(lengthOf(l_16750, SITE(11932)))) {
return undefined;
}
(void)({ const Value t18865 = c2_16668; invoke(t18865, NM(119), SITE(11933), nullptr, uint32_t(0)); });
for (Walk t18866(l_16750); t18866.next();) { Value e_16752 = t18866.now();
(void)({ const Value t18867 = c2_16668; ({ Arr* t18868 = array(1); spread(t18868, e_16752); const Value t18868r = invoke(t18867, NM(120), SITE(11934), t18868->a, uint32_t(t18868->n)); keep(t18868); t18868r; }); });
}
(void)({ const Value t18871 = f1198(({ const Value t18869 = element(G23_16681, k_16751); ({ const Value t18870[] = {Value(function(w1210, "", 1, {Value(light5_16749)}, 2))}; invoke(t18869, NM(16), SITE(11935), t18870, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674); set(c2_16668, NM(27), t18871, SITE(11936)); t18871; });
(void)({ const Value t18872 = c2_16668; invoke(t18872, NM(204), SITE(11937), nullptr, uint32_t(0)); });
(void)({ const double t18873 = 0.0; set(l_16750, NM(82), Value(t18873), SITE(11938)); t18873; });
return undefined;
}
// trace5 63604
Value f1288(Value z_17231, Value back6_17232, double n3_17214, Value XS_17213, Value c2_17201, Value PX_17206, Value PY_17207, Value world_17202) { 
{ double q2_17233 = 0.0;
for (; (q2_17233 <= n3_17214); (q2_17233 = (q2_17233 + 1.0))) {
{
Value X_17234 = element(XS_17213, (truthy(back6_17232) ? (n3_17214 - q2_17233) : q2_17233));
(void)({ const Value t19786 = c2_17201; ({ Arr* t19787 = array(1); spread(t19787, f1287(X_17234, ({ const Value t19788[] = {X_17234}; call(z_17231, undefined, t19788, uint32_t(1)); }), PX_17206, PY_17207, world_17202)); const Value t19787r = invoke(t19786, NM(276), SITE(12599), t19787->a, uint32_t(t19787->n)); keep(t19787); t19787r; }); });
}
} }
return undefined;
}
// function 64503
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17620 = c[0]; 
Value o_17621 = ({ const Value t21229 = S44_17620; ({ const Value t21230[] = {TX(1210), TX(13)}; invoke(t21229, NM(1138), SITE(13413), t21230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21231 = o_17621; ({ const Value t21232[] = {Value((num(get(S44_17620, NM(7), SITE(13414))) - 2.0)), get(S44_17620, NM(522), SITE(13415))}; invoke(t21231, NM(1136), SITE(13416), t21232, uint32_t(2)); }); })});
(void)({ const double t21233 = 1.0; set(o_17621, NM(370), Value(t21233), SITE(13417)); t21233; });
Value c2_17622 = ({ const Value t21234 = S44_17620; ({ const Value t21235[] = {TX(1002), add(get(S44_17620, NM(7), SITE(13418)), Value(1.4)), get(S44_17620, NM(522), SITE(13419))}; invoke(t21234, NM(411), SITE(13420), t21235, uint32_t(3)); }); });
{ double i_17623 = 0.0;
for (; (i_17623 < 3.0); (i_17623 = (i_17623 + 1.0))) {
{
(void)(co_await Each{({ const Value t21237 = o_17621; ({ const Value t21238[] = {TX(1417), Value(3.0), made(SHAPE(182), {TX(1131)})}; invoke(t21237, NM(1140), SITE(13421), t21238, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21239 = o_17621; ({ const Value t21240[] = {TX(1394), Value(1.2), made(SHAPE(182), {TX(1131)})}; invoke(t21239, NM(1140), SITE(13422), t21240, uint32_t(3)); }); })});
if ((i_17623 == 2.0)) {
{
(void)({ const Value t21241 = S44_17620; ({ const Value t21242[] = {TX(1240), Value((-20.0)), o_17621}; invoke(t21241, NM(1122), SITE(13423), t21242, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21243 = o_17621; ({ const Value t21244[] = {TX(1240), Value(2.0)}; invoke(t21243, NM(1140), SITE(13424), t21244, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21245 = o_17621; ({ const Value t21246[] = {TX(1386), Value(1.3)}; invoke(t21245, NM(1140), SITE(13425), t21246, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21247 = true; set(c2_17622, NM(1144), Value(t21247), SITE(13426)); t21247; });
(void)(co_await Each{({ const Value t21248 = o_17621; ({ const Value t21249[] = {Value((-1.0))}; invoke(t21248, NM(143), SITE(13427), t21249, uint32_t(1)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64640
Value w1425(const Call& c) { (void)c;     Value S44_17662 = c[0]; 
return ({ const Value t21546 = S44_17662; ({ const Value t21547[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21546, NM(1137), SITE(13621), t21547, uint32_t(4)); }); });
}
// function 64824
Value w1452(const Call& c) { (void)c;     Value a2_17721 = c[0]; 
return ({ const Value t21915 = TX(1283); set(a2_17721, NM(84), t21915, SITE(13895)); t21915; });
}
// moonhop 65145
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17843 = c[0]; Value a2_17844 = c[1]; Value x_17845 = c[2]; 
double d_17846 = (less(x_17845, get(a2_17844, NM(7), SITE(14392)), 1) ? 1.0 : (-1.0));
(void)({ const double t22624 = d_17846; set(a2_17844, NM(370), Value(t22624), SITE(14393)); t22624; });
while ((((num(x_17845) - num(get(a2_17844, NM(7), SITE(14394)))) * d_17846) > 0.0)) {
{
{ double n3_17848 = 0.0;
for (; truthy(({ const bool t22628 = (n3_17848 < 600.0); !t22628 ? Value(t22628) : ({ const Value t22626 = get(S44_17843, NM(1093), SITE(14395)); ({ const Value t22627[] = {add(get(a2_17844, NM(7), SITE(14396)), Value((d_17846 * 1.7))), get(a2_17844, NM(522), SITE(14397)), get(a2_17844, NM(7), SITE(14398)), get(a2_17844, NM(522), SITE(14399))}; invoke(t22626, NM(1156), SITE(14400), t22627, uint32_t(4)); }); }); })); (n3_17848 = (n3_17848 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17847 = 0.0;
(void)({ const Value t22629 = TX(1408); set(a2_17844, NM(361), t22629, SITE(14401)); t22629; });
while ((t_17847 < 1.0)) {
{
Value dt_17849 = (co_await Rest{undefined});
(void)(t_17847 = ({ double t22630 = t_17847; (t22630 + (num(dt_17849) / 1.5)); }));
(void)({ const Value t22631 = a2_17844; const Value t22633 = get(t22631, NM(7), SITE(14402)); const Value t22634 = add(t22633, Value(((d_17846 * 0.9) * num(dt_17849)))); set(t22631, NM(7), t22634, SITE(14403)); t22634; });
(void)({ const double t22636 = ({ double t22635 = (3.0 * t_17847); (t22635 * (1.0 - t_17847)); }); set(a2_17844, NM(145), Value(t22636), SITE(14404)); t22636; });
}
}
(void)({ const double t22637 = 0.0; set(a2_17844, NM(145), Value(t22637), SITE(14405)); t22637; });
(void)({ const Value t22638 = TX(509); set(a2_17844, NM(361), t22638, SITE(14406)); t22638; });
(void)(co_await Each{({ const Value t22639 = S44_17843; ({ const Value t22640[] = {Value(0.25)}; invoke(t22639, NM(859), SITE(14407), t22640, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66254
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18150 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1]; const Value i_18151 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25073 = a2_18150; ({ const Value t25074[] = {({ Value t25075 = add(get(S44_18146, NM(7), SITE(16042)), Value(4.0)); add(t25075, Value((num(i_18151) * 0.8))); }), get(G.Z_2175, NM(784), SITE(16043))}; invoke(t25073, NM(1136), SITE(16044), t25074, uint32_t(2)); }); })});
(void)({ const double t25076 = (-1.0); set(a2_18150, NM(370), Value(t25076), SITE(16045)); t25076; });
(void)(co_await Each{({ const Value t25077 = a2_18150; ({ const Value t25078[] = {({ const Value t25079 = S44_18146; ({ const Value t25080[] = {TX(1075), TX(1386), TX(929)}; invoke(t25079, NM(1137), SITE(16046), t25080, uint32_t(3)); }); }), Value(12.0), made(SHAPE(182), {(truthy(({ const Value t25081 = S44_18146; ({ const Value t25082[] = {Value(0.5)}; invoke(t25081, NM(124), SITE(16047), t25082, uint32_t(1)); }); })) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t25077, NM(1140), SITE(16048), t25078, uint32_t(3)); }); })});
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67021
static Sleeper g1744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18384 = c[0]; 
Value a2_18385 = ({ const Value t26564 = S44_18384; ({ const Value t26565[] = {({ const Value t26566 = S44_18384; ({ const Value t26567[] = {TX(1123), TX(1169), TX(1139)}; invoke(t26566, NM(1137), SITE(17002), t26567, uint32_t(3)); }); }), TX(9)}; invoke(t26564, NM(1138), SITE(17003), t26565, uint32_t(2)); }); });
(void)({ const Value t26568 = TX(568); set(a2_18385, NM(84), t26568, SITE(17004)); t26568; });
(void)(co_await Each{({ const Value t26569 = a2_18385; ({ const Value t26570[] = {get(S44_18384, NM(7), SITE(17005)), get(S44_18384, NM(522), SITE(17006))}; invoke(t26569, NM(1136), SITE(17007), t26570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26571 = a2_18385; ({ const Value t26572[] = {TX(117), Value(2.0)}; invoke(t26571, NM(1140), SITE(17008), t26572, uint32_t(2)); }); })});
(void)({ const Value t26573 = ({ 0.0; undefined; }); set(a2_18385, NM(84), t26573, SITE(17009)); t26573; });
Value c2_18386 = ({ const Value t26574 = S44_18384; ({ const Value t26575[] = {TX(1464), get(S44_18384, NM(7), SITE(17010)), add(get(S44_18384, NM(522), SITE(17011)), Value(0.04))}; invoke(t26574, NM(411), SITE(17012), t26575, uint32_t(3)); }); }); Value g_18387 = ({ const Value t26576 = S44_18384; ({ const Value t26577[] = {TX(1681), add(get(S44_18384, NM(7), SITE(17013)), Value(1.0)), get(S44_18384, NM(522), SITE(17014))}; invoke(t26576, NM(411), SITE(17015), t26577, uint32_t(3)); }); }); Value k_18388 = ({ const Value t26578 = S44_18384; ({ const Value t26579[] = {TX(1214), add(get(S44_18384, NM(7), SITE(17016)), Value(1.0)), Value((num(get(S44_18384, NM(522), SITE(17017))) - 0.04)), made(SHAPE(320), {Value(0.8), Value(0.16)})}; invoke(t26578, NM(411), SITE(17018), t26579, uint32_t(4)); }); });
(void)({ const double t26580 = 1.0; set(a2_18385, NM(370), Value(t26580), SITE(17019)); t26580; });
(void)({ const Value t26581 = TX(1324); set(a2_18385, NM(698), t26581, SITE(17020)); t26581; });
{ double i_18389 = 0.0;
for (; ({ double t26585 = i_18389; less(Value(t26585), ({ const Value t26583 = S44_18384; ({ const Value t26584[] = {Value(5.0), Value(7.0)}; invoke(t26583, NM(1137), SITE(17021), t26584, uint32_t(2)); }); }), 0); }); (i_18389 = (i_18389 + 1.0))) {
(void)(co_await Each{({ const Value t26586 = a2_18385; ({ const Value t26587[] = {({ const Value t26588 = S44_18384; ({ const Value t26589[] = {TX(1324), TX(1623), TX(1467), TX(1324)}; invoke(t26588, NM(1137), SITE(17022), t26589, uint32_t(4)); }); }), ({ const Value t26590 = S44_18384; ({ const Value t26591[] = {Value(5.0), Value(10.0)}; invoke(t26590, NM(126), SITE(17023), t26591, uint32_t(2)); }); }), made(SHAPE(185), {({ const Value t26592 = S44_18384; ({ const Value t26593[] = {TX(1078), ({ 0.0; undefined; }), TX(1127)}; invoke(t26592, NM(1137), SITE(17024), t26593, uint32_t(3)); }); }), TX(1624)})}; invoke(t26586, NM(1140), SITE(17025), t26587, uint32_t(3)); }); })});
} }
(void)({ const double t26594 = 0.0; set(a2_18385, NM(698), Value(t26594), SITE(17026)); t26594; });
(void)({ const bool t26595 = true; set(k_18388, NM(1144), Value(t26595), SITE(17027)); t26595; });
(void)(co_await Each{({ const Value t26596 = a2_18385; ({ const Value t26597[] = {TX(117), Value(3.0)}; invoke(t26596, NM(1140), SITE(17028), t26597, uint32_t(2)); }); })});
(void)({ const bool t26599 = ({ const bool t26598 = true; set(g_18387, NM(1144), Value(t26598), SITE(17029)); t26598; }); set(c2_18386, NM(1144), Value(t26599), SITE(17030)); t26599; });
(void)(co_await Each{({ const Value t26600 = a2_18385; ({ const Value t26601[] = {Value(1.0)}; invoke(t26600, NM(143), SITE(17031), t26601, uint32_t(1)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67531
Value w1791(const Call& c) { (void)c;   const Value S44_18549 = c.fn->held_()[0];  Value a2_18556 = c[0]; Value k_18557 = c[1]; 
return ({ const Value t27657 = a2_18556; ({ const Value t27658[] = {({ const Value t27659 = S44_18549; ({ const Value t27660[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t27659, NM(1137), SITE(17714), t27660, uint32_t(4)); }); }), ({ const Value t27661 = S44_18549; ({ const Value t27662[] = {Value(3.0), Value(6.0)}; invoke(t27661, NM(126), SITE(17715), t27662, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18557) ? ({ 0.0; undefined; }) : ({ const Value t27663 = S44_18549; ({ const Value t27664[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t27663, NM(1137), SITE(17716), t27664, uint32_t(2)); }); }))})}; invoke(t27657, NM(1140), SITE(17717), t27658, uint32_t(3)); }); });
}
// function 69154
static Sleeper g1842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18752 = c[0]; 
const Value t28860 = listOf(({ const Value t28859[] = {S44_18752, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28859, uint32_t(3)); })); Value a2_18753 = element(t28860, 0.0); Value b_18754 = element(t28860, 1.0); Value t_18755 = ({ const Value t28861 = S44_18752; ({ const Value t28862[] = {TX(1773), Value((num(get(S44_18752, NM(7), SITE(18496))) - 1.8)), get(S44_18752, NM(522), SITE(18497))}; invoke(t28861, NM(411), SITE(18498), t28862, uint32_t(3)); }); });
(void)({ const bool t28863 = true; set(t_18755, NM(1167), Value(t28863), SITE(18499)); t28863; });
(void)(co_await Each{({ const Value t28864 = a2_18753; ({ const Value t28865[] = {Value((num(get(S44_18752, NM(7), SITE(18500))) - 2.2)), get(S44_18752, NM(522), SITE(18501)), G.slow3_2187}; invoke(t28864, NM(1136), SITE(18502), t28865, uint32_t(3)); }); })});
(void)({ const bool t28866 = false; set(t_18755, NM(1167), Value(t28866), SITE(18503)); t28866; });
(void)({ const double t28867 = 1.0; set(a2_18753, NM(370), Value(t28867), SITE(18504)); t28867; });
(void)({ const Value t28868 = TX(1393); set(b_18754, NM(84), t28868, SITE(18505)); t28868; });
(void)({ const Value t28869 = S44_18752; ({ const Value t28870[] = {({ const Value t28871 = b_18754; ({ const Value t28872[] = {add(get(S44_18752, NM(7), SITE(18506)), Value(2.4)), get(S44_18752, NM(522), SITE(18507)), G.slow3_2187}; invoke(t28871, NM(1136), SITE(18508), t28872, uint32_t(3)); }); })}; invoke(t28869, NM(453), SITE(18509), t28870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28873 = a2_18753; ({ const Value t28874[] = {TX(117), Value(5.0)}; invoke(t28873, NM(1140), SITE(18510), t28874, uint32_t(2)); }); })});
(void)({ const double t28875 = (-1.0); set(b_18754, NM(370), Value(t28875), SITE(18511)); t28875; });
{ double i_18756 = 0.0;
for (; ({ double t28879 = i_18756; less(Value(t28879), ({ const Value t28877 = S44_18752; ({ const Value t28878[] = {Value(2.0), Value(3.0)}; invoke(t28877, NM(1137), SITE(18512), t28878, uint32_t(2)); }); }), 0); }); (i_18756 = (i_18756 + 1.0))) {
{
(void)(co_await Each{({ const Value t28880 = S44_18752; ({ const Value t28881[] = {({ const Value t28882 = a2_18753; ({ const Value t28883[] = {TX(1418), ({ const Value t28884 = S44_18752; ({ const Value t28885[] = {Value(3.0), Value(5.0)}; invoke(t28884, NM(126), SITE(18513), t28885, uint32_t(2)); }); })}; invoke(t28882, NM(1140), SITE(18514), t28883, uint32_t(2)); }); }), ({ const Value t28886 = b_18754; ({ const Value t28887[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1393)})}; invoke(t28886, NM(1140), SITE(18515), t28887, uint32_t(3)); }); })}; invoke(t28880, NM(292), SITE(18516), t28881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28888 = a2_18753; ({ const Value t28889[] = {({ const Value t28890 = S44_18752; ({ const Value t28891[] = {TX(1417), TX(929)}; invoke(t28890, NM(1137), SITE(18517), t28891, uint32_t(2)); }); }), Value(1.4)}; invoke(t28888, NM(1140), SITE(18518), t28889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28892 = b_18754; ({ const Value t28893[] = {({ Value t28896 = get(b_18754, NM(7), SITE(18519)); add(t28896, ({ const Value t28894 = S44_18752; ({ const Value t28895[] = {Value((-0.5)), Value(0.6)}; invoke(t28894, NM(126), SITE(18520), t28895, uint32_t(2)); }); })); }), get(S44_18752, NM(522), SITE(18521)), G.slow3_2187}; invoke(t28892, NM(1136), SITE(18522), t28893, uint32_t(3)); }); })});
(void)({ const double t28897 = (-1.0); set(b_18754, NM(370), Value(t28897), SITE(18523)); t28897; });
}
} }
(void)(co_await Each{({ const Value t28898 = a2_18753; ({ const Value t28899[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t28898, NM(1140), SITE(18524), t28899, uint32_t(3)); }); })});
(void)({ const bool t28900 = true; set(t_18755, NM(1144), Value(t28900), SITE(18525)); t28900; });
(void)(co_await Each{({ const Value t28901 = S44_18752; ({ const Value t28902[] = {({ const Value t28903 = a2_18753; ({ const Value t28904[] = {Value(1.0), G.slow3_2187}; invoke(t28903, NM(143), SITE(18526), t28904, uint32_t(2)); }); }), ({ const Value t28905 = b_18754; ({ const Value t28906[] = {Value(1.0), G.slow3_2187}; invoke(t28905, NM(143), SITE(18527), t28906, uint32_t(2)); }); })}; invoke(t28901, NM(292), SITE(18528), t28902, uint32_t(2)); }); })});
co_return undefined;
}
Value w1842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// loose3 80342
Value f2178(Value q2_21413, Value S44_21325) { 
return ({ const Value t34622 = ({ const Value t34620 = get(S44_21325, NM(97), SITE(22291)); !truthy(t34620) ? t34620 : Value(less(get(q2_21413, NM(58), SITE(22292)), Value(0.3), 0)); }); !truthy(t34622) ? t34622 : Value(less(({ Value t34621 = get(q2_21413, NM(126), SITE(22293)); add(t34621, get(q2_21413, NM(302), SITE(22294))); }), Value(2.1), 0)); });
}
Value w2178(const Call& c) { (void)c; const Value S44_21325 = c.fn->held_()[0]; return Value(f2178(c[0], S44_21325)); }
// function 80373
Value w2199(const Call& c) { (void)c;     Value q2_21442 = c[0]; 
return Value((less(get(q2_21442, NM(58), SITE(22319)), Value(0.4), 1) && less(get(q2_21442, NM(740), SITE(22320)), Value(0.4), 0)));
}
// function 80992
Value w2246(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21715 = c.fn->held_()[0];  Value u_21872 = c[0]; 
return ({ Arr* t35503 = array(1); spread(t35503, f2244((({ double t35506 = Jround(({ Value t35505 = ({ const Value t35504[] = {u_21872}; call(G.clamp4_264, undefined, t35504, uint32_t(1)); }); (num(t35505) * (G.TX_2609 - 1.0)); })); (t35506 * num(G.NV_2583)); }) * 3.0), Value(0.8), co__21715)); const Value t35503r = call(G.rgb7_2590, undefined, t35503->a, uint32_t(t35503->n)); keep(t35503); t35503r; });
}
// mouth2 83537
Value f2337(Value X_22952, Value za_22953, Value zb_22954, Value Ha_22955, Value Hb_22956, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 

return listed({f2338((-3.4), za_22953, ({ const Value t38353[] = {Value((num(X_22952) - 3.4))}; call(Ha_22955, undefined, t38353, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338(3.4, za_22953, ({ const Value t38354[] = {add(X_22952, Value(3.4))}; call(Ha_22955, undefined, t38354, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338(3.4, zb_22954, ({ const Value t38355[] = {add(X_22952, Value(3.4))}; call(Hb_22956, undefined, t38355, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209), f2338((-3.4), zb_22954, ({ const Value t38356[] = {Value((num(X_22952) - 3.4))}; call(Hb_22956, undefined, t38356, uint32_t(1)); }), PX_22215, X_22952, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)});
}
// function 83721
Value w2350(const Call& c) { Globals& G = *now_; (void)c;   const double q0_23063 = num(c.fn->held_()[0]); const double w2_23064 = num(c.fn->held_()[1]); Box* e_23078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_23066 = num(c.fn->held_()[3]); const Value world_22181 = c.fn->held_()[4]; const Value zz_23062 = c.fn->held_()[5];  Value k2_23080 = c[0]; Value i_23081 = c[1]; 
double X_23082 = (num(add(Value(q0_23063), i_23081)) * w2_23064);
return Value((less(k2_23080, Value(0.0), 1) ? ({ double t38687 = ((num(k2_23080) * (truthy(e_23078->v) ? 0.66 : 1.0)) * tall2_23066); (t38687 * Jmax(0.0, ({ double t38686 = (2.1 + (1.5 * num(({ const Value t38684[] = {get(world_22181, NM(516), SITE(24663)), add(Value(780.0), e_23078->v), add(Value((X_23082 / 11.0)), zz_23062)}; call(G.noise_269, undefined, t38684, uint32_t(3)); })))); (t38686 + (0.9 * num(({ const Value t38685[] = {get(world_22181, NM(516), SITE(24664)), add(Value(782.0), e_23078->v), add(Value((X_23082 / 2.7)), zz_23062)}; call(G.noise_269, undefined, t38685, uint32_t(3)); })))); }))); }) : 0.0));
}
// rivers 83844
Value f2362(Value n3_23158, Value Y2_23159, Value x02_23160, double N8_23161, double SP__23162, Box* SP_22282, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Value box11_22180, Box* right3_22214, Box* water5_22296, Value seaAt_22293, Box* f3_22200, Box* dz_22192, Box* WX_22238, Box* s2_22202, Box* carX_22210, Value FRONT5_22329, Box* c2_22179, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* RG_22193, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(SP__23162)) SP__23162 = num(SP_22282->v); 
if (truthy(get(get(world_22181, NM(104), SITE(24720)), NM(1079), SITE(24721)))) {
return undefined;
}
for (Walk t38837(({ const Value t38838 = get(land3_22197->v, NM(1503), SITE(24722)); truthy(t38838) ? t38838 : Value(array()); })); t38837.next();) { Value b_23163 = t38837.now();
{
Value under_2_23164 = Value(function(w2363, "under_2", 1, {x02_23160, Value(SP__23162), Value(N8_23161), Y2_23159}, 0));
if (less(get(b_23163, NM(693), SITE(24723)), Value(15.0), 0)) {
continue;
}
double mid6_23165 = (num(({ Value t38839 = get(b_23163, NM(103), SITE(24724)); add(t38839, get(b_23163, NM(101), SITE(24725))); })) / 2.0); Value E2_23167 = ({ const Value t38840 = listed({Value((num(n3_23158) - 1.0)), n3_23158, add(n3_23158, Value(1.0)), add(n3_23158, Value(2.0))}); ({ const Value t38841[] = {Value(function(w2365, "", 1, {FRONT5_22329, Value(mid6_23165), Value(reinterpret_cast<uint64_t>(land3_22197), 0), b_23163, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t38840, NM(16), SITE(24726), t38841, uint32_t(1)); }); }); const Value t38842 = listOf(E2_23167); Value far8_23168 = element(t38842, 0.0); Value a2_23169 = element(t38842, 1.0); Value e_23170 = element(t38842, 2.0);
if (((((!truthy(a2_23169) || !truthy(e_23170)) || ({ Value t38843 = element(e_23170, 1.0); less(t38843, add(element(a2_23169, 1.0), Value(2.0)), 0); })) || ({ double t38845 = ({ Value t38844 = element(a2_23169, 0.0); Jmax(num(t38844), num(element(e_23170, 0.0))); }); (t38845 < (num(get(box11_22180, NM(7), SITE(24727))) - 300.0)); })) || ({ double t38847 = ({ Value t38846 = element(a2_23169, 0.0); Jmin(num(t38846), num(element(e_23170, 0.0))); }); less(Value(t38847), add(right3_22214->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38848 = water5_22296->v; !truthy(t38848) ? t38848 : Value(f2629(Value(mid6_23165), land3_22197, world_22181, RG_22193)); }))) {
continue;
}
double turn9_23171 = ((less(({ const Value t38849[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24728)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38849, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23173 = (!truthy(far8_23168) || equal(n3_23158, Value(4.0)));
double gone_2_23174 = 0.0; double deep__23175 = 0.0;
if (truthy(({ const bool t38850 = !tip2_23173; !t38850 ? Value(t38850) : far8_23168; }))) {
{ double q2_23204 = 7.0; Value was_23205 = Value(0.0);
for (; (q2_23204 >= 1.0); (q2_23204 = (q2_23204 - 1.0))) {
{
Value p__23206 = ({ double t38852 = (num(n3_23158) - 1.0); f2366(Value(t38852), Value((q2_23204 / 8.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329); }); Value v2_23207 = ({ const Value t38853[] = {p__23206}; call(under_2_23164, undefined, t38853, uint32_t(1)); });
if (less(v2_23207, Value(0.0), 2)) {
{
(void)(gone_2_23174 = ((q2_23204 < 7.0) ? (1.0 - (({ double t38855 = q2_23204; (t38855 + (truthy(was_23205) ? ({ double t38854 = (-num(v2_23207)); (t38854 / (num(was_23205) - num(v2_23207))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23205 = v2_23207);
(void)(gone_2_23174 = (1.0 - (q2_23204 / 8.0)));
if (truthy(p__23206)) {
(void)(deep__23175 = ({ double t38857 = deep__23175; Jmax(t38857, ({ double t38856 = (4.0 * num(v2_23207)); (t38856 / num(element(p__23206, 2.0))); })); }));
}
}
} }
}
double share9_23176 = 0.0;
if (less(n3_23158, Value((num(lengthOf(G.Z3_2648, SITE(24729))) - 1.0)), 3)) {
{ double q2_23208 = 1.0; double k2_23209 = (num(lengthOf(G.Z3_2648, SITE(24730))) - 1.0);
for (; (q2_23208 < 8.0); (q2_23208 = (q2_23208 + 1.0))) {
{
Value p__23210 = f2366(Value(k2_23209), Value((q2_23208 / 8.0)), E2_23167, n3_23158, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329);
if (!truthy(p__23210)) {
{
(void)(share9_23176 = (share9_23176 + (1.0 / 7.0)));
continue;
}
}
Value X_23211 = add(s2_22202->v, Value((({ double t38859 = (num(element(p__23210, 0.0)) - num(carX_22210->v)); (t38859 * num(add(FRONT5_22329, dz_22192->v))); }) / num(f3_22200->v))));
(void)(share9_23176 = ({ double t38868 = share9_23176; (t38868 + (num(({ const Value t38860[] = {Value((({ double t38867 = (({ Value t38866 = element(p__23210, 1.0); (num(t38866) - f2591(Value(({ Value t38865 = ({ const Value t38861 = world_22181; ({ const Value t38862[] = {X_23211}; invoke(t38861, NM(42), SITE(24731), t38862, uint32_t(1)); }); }); (num(t38865) - num(({ const Value t38863 = land3_22197->v; ({ const Value t38864[] = {X_23211, Value(30.0)}; invoke(t38863, NM(531), SITE(24732), t38864, uint32_t(2)); }); }))); })), FRONT5_22329, yh_22212, H0_22209, f3_22200, dz_22192)); }) * 4.0); (t38867 / num(element(p__23210, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38860, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23177 = (less(n3_23158, Value(8.0), 1) ? 0.0 : ({ Value t38871 = ({ const Value t38869[] = {Value(gone_2_23174), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38869, uint32_t(3)); }); Jmax(num(t38871), num(({ const Value t38870[] = {Value(deep__23175), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38870, uint32_t(3)); }))); })); double over25_23178 = ((tip2_23173 || !truthy(far8_23168)) ? 0.0 : (less(n3_23158, Value(7.0), 0) ? 0.12 : ({ double t38875 = ((1.0 - hide__23177) * num(({ const Value t38872[] = {Value((gone_2_23174 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38872, uint32_t(3)); }))); Jmin(t38875, (((({ Value t38873 = get(G.ROCK_2650, NM(103), SITE(24734)); equal(t38873, get(b_23163, NM(103), SITE(24735))); }) && ({ Value t38874 = get(G.ROCK_2650, NM(779), SITE(24736)); equal(t38874, Value((num(n3_23158) - 1.0))); })) && less(get(G.ROCK_2650, NM(125), SITE(24737)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2650, NM(125), SITE(24733))))) : 1.0)); }))); double show__23179 = (1.0 - num(({ const Value t38876[] = {Value(share9_23176), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38876, uint32_t(3)); }))); Value at__23180 = Value(function(w2368, "at_", 1, {n3_23158, E2_23167, Value(reinterpret_cast<uint64_t>(land3_22197), 0), b_23163, Value(turn9_23171), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), FRONT5_22329}, 2));
if ((show__23179 < 0.02)) {
continue;
}
Box* from__23181 = box(Value((-over25_23178)));
if (truthy(({ const Value t38879 = ({ const Value t38878 = ({ const Value t38877 = far8_23168; !truthy(t38877) ? t38877 : Value(less(n3_23158, Value(4.0), 1)); }); !truthy(t38878) ? t38878 : Value(less(n3_23158, Value(9.0), 0)); }); !truthy(t38879) ? t38879 : Value(equal(get(G.ROCK_2650, NM(126), SITE(24738)), n3_23158)); }))) {
{

{ double q2_23217 = 11.0;
for (; ((q2_23217 / 16.0) > (-over25_23178)); (q2_23217 = (q2_23217 - 1.0))) {
if (truthy(f2369((q2_23217 / 16.0), at__23180, n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329))) {
{
double lo_23218 = (q2_23217 / 16.0); double hi_23219 = (lo_23218 + (1.0 / 16.0));
{ double k2_23220 = 0.0;
for (; (k2_23220 < 6.0); (k2_23220 = (k2_23220 + 1.0))) {
{
double m3_23221 = (({ double t38882 = lo_23218; (t38882 + hi_23219); }) / 2.0);
if (truthy(f2369(m3_23221, at__23180, n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329))) {
(void)(lo_23218 = m3_23221);
} else {
(void)(hi_23219 = m3_23221);
}
}
} }
(void)(from__23181->v = Value(hi_23219));
break;
}
}
} }
}
}
(void)({ Value t38884 = G.ROCK_2650; ({ const Value t38883 = get(b_23163, NM(103), SITE(24739)); set(t38884, NM(103), t38883, SITE(24740)); t38883; }); });
(void)({ const Value t38885 = n3_23158; set(G.ROCK_2650, NM(779), t38885, SITE(24741)); t38885; });
(void)({ Value t38887 = G.ROCK_2650; ({ const Value t38886 = from__23181->v; set(t38887, NM(125), t38886, SITE(24742)); t38886; }); });
double hide_23182 = Jmax(hide__23177, num(({ const Value t38888[] = {add(from__23181->v, Value(over25_23178)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38888, uint32_t(3)); })));
Value T7_23183 = listed({from__23181->v});
{ double q2_23222 = (-7.0);
for (; (q2_23222 <= 8.0); (q2_23222 = (q2_23222 + 1.0))) {
if (({ double t38890 = (q2_23222 / 8.0); less(Value(t38890), add(element(T7_23183, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38891 = T7_23183; ({ const Value t38892[] = {Value((q2_23222 / 8.0))}; invoke(t38891, NM(2), SITE(24743), t38892, uint32_t(1)); }); });
}
} }
Value l_23184 = ({ Arr* t38893 = array(3); t38893->push(f2368(Value((num(element(T7_23183, 0.0)) - 0.06)), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); spread(t38893, ({ const Value t38894 = T7_23183; ({ const Value t38895[] = {at__23180}; invoke(t38894, NM(16), SITE(24744), t38895, uint32_t(1)); }); })); t38893->push(f2368(Value(1.06), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329)); Value{t38893}; });
(void)({ const Value t38897 = l_23184; const Value t38898 = Value(0.0); Value t38896 = element(t38897, t38898); if (!truthy(t38896)) { t38896 = ({ const Value t38899 = element(l_23184, 1.0); ({ const Value t38900[] = {Value(function(w2371, "", 2, {l_23184}, 2))}; invoke(t38899, NM(16), SITE(24745), t38900, uint32_t(1)); }); }); put(t38897, t38898, t38896); } t38896; });
(void)({ const Value t38902 = l_23184; const Value t38903 = Value((num(lengthOf(l_23184, SITE(24746))) - 1.0)); Value t38901 = element(t38902, t38903); if (!truthy(t38901)) { t38901 = ({ const Value t38904 = element(l_23184, (num(lengthOf(l_23184, SITE(24747))) - 2.0)); ({ const Value t38905[] = {Value(function(w2372, "", 2, {l_23184}, 2))}; invoke(t38904, NM(16), SITE(24748), t38905, uint32_t(1)); }); }); put(t38902, t38903, t38901); } t38901; });

Value was__23186 = get(c2_22179->v, NM(30), SITE(24749));
(void)({ Value t38907 = c2_22179->v; ({ const double t38906 = (num(was__23186) * show__23179); set(t38907, NM(30), Value(t38906), SITE(24750)); t38906; }); });
if (equal(get(get(world_22181, NM(104), SITE(24751)), NM(80), SITE(24752)), TX(56))) {
{
(void)f2373(2.4, 0.3, l_23184, T7_23183, tip2_23173, hide_23182, from__23181, b_23163, n3_23158, c2_22179);
(void)({ Value t38913 = c2_22179->v; ({ const Value t38912 = ({ const Value t38908[] = {({ Value t38911 = f2361(n3_23158, FRONT5_22329); f2611(t38911, f2607(({ const Value t38909 = L5_22237->v; ({ const Value t38910[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38909, NM(193), SITE(24753), t38910, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); })}; call(G.css2_2578, undefined, t38908, uint32_t(1)); }); set(t38913, NM(27), t38912, SITE(24754)); t38912; }); });
(void)({ const Value t38914[] = {Value(function(w2375, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38914, uint32_t(1)); });
}
}
(void)f2373(1.0, 0.0, l_23184, T7_23183, tip2_23173, hide_23182, from__23181, b_23163, n3_23158, c2_22179);
(void)({ Value t38929 = c2_22179->v; ({ const Value t38928 = ({ const Value t38915[] = {({ const Value t38916[] = {f2611(f2361(n3_23158, FRONT5_22329), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), (truthy(({ const Value t38922 = WX_22238->v; !truthy(t38922) ? t38922 : Value(less(get(WX_22238->v, NM(1543), SITE(24761)), Value(1.02), 1)); })) ? ({ const Value t38917[] = {({ const Value t38918[] = {get(L5_22237->v, NM(506), SITE(24755)), get(L5_22237->v, NM(49), SITE(24756)), Value(0.2)}; call(G.mixc3_2579, undefined, t38918, uint32_t(3)); }), ({ const Value t38919 = L5_22237->v; ({ const Value t38920[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38919, NM(193), SITE(24757), t38920, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22238->v, NM(1543), SITE(24758))) - 1.0)))}; call(G.mixc3_2579, undefined, t38917, uint32_t(3)); }) : ({ const Value t38921[] = {get(L5_22237->v, NM(506), SITE(24759)), get(L5_22237->v, NM(49), SITE(24760)), Value(0.2)}; call(G.mixc3_2579, undefined, t38921, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38923[] = {Value((num(({ const Value t38927 = ({ Value t38925; t38925 = ({ const Value t38926 = WX_22238->v; if (t38926.none()) goto L38924; get(t38926, NM(1543), SITE(24762)); }); L38924: t38925; }); truthy(t38927) ? t38927 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38923, uint32_t(1)); })))))}; call(G.mixc3_2579, undefined, t38916, uint32_t(3)); })}; call(G.css2_2578, undefined, t38915, uint32_t(1)); }); set(t38929, NM(27), t38928, SITE(24763)); t38928; }); });
(void)({ const Value t38930[] = {Value(function(w2376, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38930, uint32_t(1)); });
(void)({ const Value t38931 = was__23186; set(c2_22179->v, NM(30), t38931, SITE(24764)); t38931; });
}
}
return undefined;
}
// function 85886
Value w2516(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24255 = c[0]; Value i_24256 = c[1]; 
return ({ const Value t41964 = c2_22179->v; const Value t41965 = element(t41964, (truthy(i_24256) ? TX(257) : TX(258))); ({ Arr* t41966 = array(1); spread(t41966, p_24255); const Value t41966r = call(t41965, t41964, t41966->a, uint32_t(t41966->n)); keep(t41966); t41966r; }); });
}
// draw5 86056
Value f2527(Value e_24332, Box* PX_22215, Value X_24333, Value z_24336, Box* PY_22216, Value world_22181, double m3_24337, Value far8_24329, Box* hot3_22431, Box* smear_22281, Box* mo_22186, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* carX_22210, Box* highK_22248) { 
return ({ Value t42044 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42045 = get(e_24332, NM(83), SITE(26587)); Value t42046 = f2590(X_24333, z_24336, carX_22210, s2_22202, f3_22200, dz_22192); double t42047 = f2591(({ const Value t42042 = world_22181; ({ const Value t42043[] = {X_24333}; invoke(t42042, NM(42), SITE(26588), t42043, uint32_t(1)); }); }), z_24336, yh_22212, H0_22209, f3_22200, dz_22192); f1966(t42044, t42045, t42046, t42047, m3_24337, far8_24329, f2695(X_24333, lamps4_22250, lampK_22247, glare2_22254, own9_22187, highK_22248), num(smear_22281->v), mo_22186->v, e_24332); });
}
Value w2527(const Call& c) { (void)c; const Value e_24332 = c.fn->held_()[0]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_24333 = c.fn->held_()[2]; const Value z_24336 = c.fn->held_()[3]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; const double m3_24337 = num(c.fn->held_()[6]); const Value far8_24329 = c.fn->held_()[7]; Box* hot3_22431 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value st6_22182 = c.fn->held_()[11]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value box11_22180 = c.fn->held_()[20]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[87].b); return Value(f2527(e_24332, PX_22215, X_24333, z_24336, PY_22216, world_22181, m3_24337, far8_24329, hot3_22431, smear_22281, mo_22186, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, carX_22210, highK_22248)); }
// function 90353
Value w2794(const Call& c) { (void)c;     Value q2_25780 = c[0]; 
return ({ const Value t44847 = get(q2_25780, NM(1640), SITE(28462)); truthy(t44847) ? t44847 : Value(0.0); });
}
// function 91663
Value w2839(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26034 = c.fn->held_()[0]; const Value P15_26035 = c.fn->held_()[1]; const double a2_26086 = num(c.fn->held_()[2]); const double H7_26082 = num(c.fn->held_()[3]); const double i_26038 = num(c.fn->held_()[4]); const Value on14_26087 = c.fn->held_()[5];  Value q2_26089 = c[0]; Value e_26090 = c[1]; 
return ({ const Value t45584[] = {K2_26034, P15_26035, q2_26089, Value((a2_26086 + 0.57)), Value(((H7_26082 - 0.75) - (num(e_26090) * 0.9))), Value(0.86), ({ Value t45585 = G.NEON2_2846; element(t45585, element(G.COLS3_2881, (truthy(double(i32(i_26038) & i32(3.0))) ? double(i32((Jmod(i_26038, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_26087}; call(G.neonText_2852, undefined, t45584, uint32_t(8)); });
}
// function 92409
Value w2891(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26483 = c.fn->held_()[0];  Value t_26493 = c[0]; 
return ({ const Value t46255[] = {K2_26483, t_26493}; call(G.greats_2943, undefined, t46255, uint32_t(2)); });
}
// function 98090
Value w2990(const Call& c) { (void)c;   const Value x_27123 = c.fn->held_()[0]; const Value H7_27130 = c.fn->held_()[1]; const double e_27131 = num(c.fn->held_()[2]); const double y_27132 = num(c.fn->held_()[3]); const Value h4_27125 = c.fn->held_()[4];  Value a2_27140 = c[0]; 
return listed({listed({add(x_27123, Value((num(a2_27140) * 0.12))), Value((num(H7_27130) - 0.1))}), listed({add(x_27123, Value(((num(a2_27140) * e_27131) * 0.6))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.34)))}), listed({add(x_27123, Value((num(a2_27140) * e_27131))), Value(y_27132)})});
}
// name 99701
Value f3021(double y_27355, double h4_27356, Value on14_27357, Value P15_27338, Value word5_27347, double W9_27350, Value K2_27337, Value lit8_27344) { Globals& G = *now_; 
return ({ const Value t48272 = P15_27338; ({ const Value t48273[] = {word5_27347, Value((W9_27350 / 2.0)), Value(y_27355), ({ const Value t48274[] = {word5_27347, Value((W9_27350 * 0.86)), Value(h4_27356)}; call(G.fitOf_1205, undefined, t48274, uint32_t(3)); }), ({ const Value t48275 = K2_27337; ({ const Value t48276[] = {(f3020(on14_27357) ? ({ const Value t48277 = K2_27337; ({ const Value t48278[] = {G.WHITE12_3109, G.WARM13_3110, Value((0.2 * num(lit8_27344)))}; invoke(t48277, NM(480), SITE(30469), t48278, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48279 = get(get(K2_27337, NM(207), SITE(30470)), NM(502), SITE(30471)); Jmax(num(t48279), (0.6 * num(lit8_27344))); }))))}; invoke(t48275, NM(479), SITE(30472), t48276, uint32_t(2)); }); })}; invoke(t48272, NM(39), SITE(30473), t48273, uint32_t(5)); }); });
}
// function 100806
Value w3086(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0]; const double H7_27851 = num(c.fn->held_()[1]);  Value __27852 = c[0]; Value e_27853 = c[1]; 
return listed({listed({Value((num(w_27814) * (0.04 + (0.185 * num(e_27853))))), Value((H7_27851 + 0.3))}), listed({Value((num(w_27814) * (0.04 + (0.185 * num(e_27853))))), Value((H7_27851 + (truthy(Jmod(num(e_27853), 2.0)) ? 1.9 : 1.6)))})});
}
// function 101781
Value w3141(const Call& c) { (void)c;     Value q2_28309 = c[0]; 
return ({ const Value t50165 = get(q2_28309, NM(1690), SITE(31646)); truthy(t50165) ? t50165 : Value(0.0); });
}
// function 111691
Value w3330(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]);  Value __30070 = c[0]; Value e_30071 = c[1]; 
return listed({listed({Value((a2_30034 + ((num(e_30071) * w_30035) / 4.0))), Value(0.5)}), listed({Value((a2_30034 + ((num(e_30071) * w_30035) / 4.0))), Value(3.1)})});
}
// roofAt 115758
double f3416(Value h4_30838, Value X_30839, Value z_30840, Value sd_30841) { Globals& G = *now_; 
double rag_30842 = ({ double t55822 = (6.0 + (num(z_30840) * 0.035)); (t55822 * num(({ const Value t55819[] = {sd_30841, Value(7010.0), Value(({ double t55821 = ({ double t55820 = Jmod(num(get(h4_30838, NM(516), SITE(34805))), 97.0); (t55820 + (num(z_30840) / 60.0)); }); (t55821 + (num(X_30839) / (30.0 + (num(z_30840) * 0.12)))); }))}; call(G.noise_269, undefined, t55819, uint32_t(3)); }))); }); double d_30843 = ({ double t55827 = ((({ double t55823 = (num(X_30839) - num(get(h4_30838, NM(60), SITE(34806)))); Jmin(t55823, (num(get(h4_30838, NM(129), SITE(34807))) - num(X_30839))); }) + rag_30842) - 4.0); (t55827 - (less(z_30840, Value(40.0), 1) ? ({ double t55826 = (num(z_30840) * 0.05); (t55826 * (0.5 + (0.5 * num(({ const Value t55824[] = {sd_30841, Value(7011.0), Value(({ double t55825 = Jmod(num(get(h4_30838, NM(516), SITE(34808))), 89.0); (t55825 + (num(z_30840) / 90.0)); }))}; call(G.noise_269, undefined, t55824, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30843 <= 0.0)) {
return (-9.0);
}
double side8_30844 = (1.0 - std::exp(((-d_30843) / (equal(get(h4_30838, NM(83), SITE(34809)), TX(2297)) ? 46.0 : 62.0)))); double u_30845 = (num(z_30840) / num(get(h4_30838, NM(64), SITE(34810)))); double arch4_30846 = (equal(get(h4_30838, NM(83), SITE(34811)), TX(2297)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30845) * u_30845)))) : (1.0 - ((0.28 * u_30845) * u_30845))); double rough_30847 = ({ double t55832 = (1.0 + ({ double t55829 = (equal(get(h4_30838, NM(83), SITE(34812)), TX(2297)) ? 0.1 : 0.055); (t55829 * num(({ const Value t55828[] = {sd_30841, Value(7012.0), add(Value((num(X_30839) / (24.0 + (num(z_30840) * 0.1)))), z_30840)}; call(G.noise_269, undefined, t55828, uint32_t(3)); }))); })); (t55832 + (0.05 * num(({ const Value t55830[] = {sd_30841, Value(7013.0), Value(({ double t55831 = (num(X_30839) / (7.0 + (num(z_30840) * 0.03))); (t55831 + (num(z_30840) * 3.0)); }))}; call(G.noise_269, undefined, t55830, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30838, NM(227), SITE(34813))) * arch4_30846) * side8_30844) - 4.0) * rough_30847)));
}
// at19 119138
Value f3653(Value az_32408, double h4_32409, Value turn8_32369, Value v0_32402) { 
return ({ const Value t59404[] = {add(v0_32402, az_32408), Value(h4_32409)}; call(turn8_32369, undefined, t59404, uint32_t(2)); });
}
// function 119818
Value w3683(const Call& c) { (void)c;     Value v_32696 = c[0]; 
return Value((num(v_32696) * 0.7));
}
// function 120714
Value w3704(const Call& c) { (void)c;   const Value a2_32820 = c.fn->held_()[0]; const Value b_32821 = c.fn->held_()[1]; const double H7_32825 = num(c.fn->held_()[2]);  Value u_32828 = c[0]; 
return listed({listed({add(a2_32820, Value(((num(b_32821) - num(a2_32820)) * num(u_32828)))), Value(0.3)}), listed({add(a2_32820, Value(((num(b_32821) - num(a2_32820)) * num(u_32828)))), Value((H7_32825 - 0.12))})});
}
// fronts13 121721
Value f3752(Value K2_33209) { Globals& G = *now_; 
Box* mat5_33226 = box();
if (!truthy(({ const Value t61127[] = {K2_33209, TX(486)}; call(G.either2_3864, undefined, t61127, uint32_t(2)); }))) {
return undefined;
}
const Value t61128 = K2_33209; needObject(t61128); Value world_33210 = get(t61128, NM(515), SITE(38096)); Value right3_33211 = get(t61128, NM(526), SITE(38097)); Value box11_33212 = get(t61128, NM(488), SITE(38098)); Value PX_33213 = get(t61128, NM(523), SITE(38099)); Value PY_33214 = get(t61128, NM(524), SITE(38100)); Value f3_33215 = get(t61128, NM(116), SITE(38101)); Value dz_33216 = get(t61128, NM(517), SITE(38102)); Value s2_33217 = get(t61128, NM(103), SITE(38103)); Value around2_33218 = get(t61128, NM(450), SITE(38104)); Value clearOf_33219 = get(t61128, NM(530), SITE(38105)); Value c2_33220 = get(t61128, NM(186), SITE(38106)); Value L5_33221 = get(t61128, NM(207), SITE(38107)); double z_33222 = 60.0; double m3_33223 = (num(f3_33215) / num(add(Value(z_33222), dz_33216))); double G23_33224 = 21.0; Value ink2_33225 = ({ const Value t61129 = K2_33209; ({ const Value t61130[] = {get(K2_33209, NM(49), SITE(38108)), Value(0.7)}; invoke(t61129, NM(479), SITE(38109), t61130, uint32_t(2)); }); }); mat5_33226->v = Value(function(w3753, "mat5", 1, {K2_33209, Value(reinterpret_cast<uint64_t>(mat5_33226), 0)}, 2));
(void)({ const Value t61131 = Value(function(w3754, "", 1, {K2_33209, L5_33221}, 2)); set(mat5_33226->v, NM(1757), t61131, SITE(38110)); t61131; });
{ Box* i_33229 = box(Value((std::floor(((num(s2_33217) - ((({ Value t61134 = ({ const Value t61133[] = {s2_33217, Value(z_33222)}; call(PX_33213, undefined, t61133, uint32_t(2)); }); (num(t61134) - num(get(box11_33212, NM(7), SITE(38111)))); }) + 60.0) / m3_33223)) / G23_33224)) - 1.0)));
for (bool t61132 = false;; t61132 = true) { if (t61132) { i_33229 = box(i_33229->v); (i_33229->v = Value((num(i_33229->v) + 1.0)));
 } if (!({ Value t61136 = i_33229->v; less(t61136, Value(std::ceil((num(add(s2_33217, Value((((num(right3_33211) - num(({ const Value t61135[] = {s2_33217, Value(z_33222)}; call(PX_33213, undefined, t61135, uint32_t(2)); }))) + 40.0) / m3_33223)))) / G23_33224))), 2); })) break;
{
double X_33230 = (num(i_33229->v) * G23_33224); Value r4_33231 = Value(function(w3755, "r4", 1, {world_33210, Value(reinterpret_cast<uint64_t>(i_33229), 0)}, 2)); Value t_33232 = ({ const Value t61137[] = {K2_33209, Value(X_33230)}; call(G.homeAt_996, undefined, t61137, uint32_t(2)); });
if (truthy(({ const bool t61141 = ((!truthy(t_33232) || less(f3755(Value(0.0), world_33210, i_33229), Value(0.92), 1)) || !truthy(({ const Value t61138[] = {Value((X_33230 + (G23_33224 / 2.0))), Value(28.0)}; call(clearOf_33219, undefined, t61138, uint32_t(2)); }))); t61141 ? Value(t61141) : ({ const Value t61139 = around2_33218; ({ const Value t61140[] = {Value(function(w3756, "", 1, {Value(X_33230), Value(G23_33224)}, 2))}; invoke(t61139, NM(73), SITE(38112), t61140, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t61142 = 0.9; set(c2_33220, NM(290), Value(t61142), SITE(38113)); t61142; });
(void)({ const Value t61143 = ink2_33225; set(c2_33220, NM(289), t61143, SITE(38114)); t61143; });
Value P15_33233 = ({ const Value t61144[] = {K2_33209, ({ const Value t61145[] = {Value(X_33230), Value(z_33222)}; call(PX_33213, undefined, t61145, uint32_t(2)); }), add(({ const Value t61146[] = {({ const Value t61147 = world_33210; ({ const Value t61148[] = {Value((X_33230 + (G23_33224 / 2.0)))}; invoke(t61147, NM(42), SITE(38115), t61148, uint32_t(1)); }); }), Value(z_33222)}; call(PY_33214, undefined, t61146, uint32_t(2)); }), Value(2.0)), Value(m3_33223), ink2_33225}; call(G.pen5_3198, undefined, t61144, uint32_t(5)); });
(void)({ Value t61150 = i_33229->v; f3757(K2_33209, P15_33233, r4_33231, mat5_33226->v, num(t61150), G23_33224, ({ Value t61149 = G.SIGNS_3885; element(t61149, Jmod((Jmod((num(i_33229->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3752(const Call& c) { (void)c;  return Value(f3752(c[0])); }
// rubble 121795
Value f3766(Value s2_33279, double flat__33280) { Globals& G = *now_; 
Value l_33281 = Value(array());
{ double i_33282 = 0.0;
for (; (i_33282 <= 7.0); (i_33282 = (i_33282 + 1.0))) {
{
double a2_33283 = (M_PI * (1.0 - (i_33282 / 7.0))); double r4_33284 = (0.74 + (0.36 * num(({ const Value t61274[] = {s2_33279, Value(i_33282), Value(3.0)}; call(G.hash_268, undefined, t61274, uint32_t(3)); }))));
(void)({ const Value t61275 = l_33281; ({ const Value t61276[] = {listed({Value(((std::cos(a2_33283) * r4_33284) * (0.8 + (0.4 * num(({ const Value t61277[] = {s2_33279, Value(20.0)}; call(G.hash_268, undefined, t61277, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33283), 0.7) * r4_33284) * flat__33280)))})}; invoke(t61275, NM(2), SITE(38173), t61276, uint32_t(1)); }); });
}
} }
return l_33281;
}
// function 123026
Value w3810(const Call& c) { (void)c;   const double a2_33665 = num(c.fn->held_()[0]);  Value __33671 = c[0]; Value e_33672 = c[1]; 
return add(Value(a2_33665), e_33672);
}
// function 123851
Value w3898(const Call& c) { (void)c;   const Value c2_34189 = c.fn->held_()[0]; const Value PX_34194 = c.fn->held_()[1]; const Value zn_34214 = c.fn->held_()[2]; const double Zn_34186 = num(c.fn->held_()[3]); const double H7_34188 = num(c.fn->held_()[4]); const Value a0_34211 = c.fn->held_()[5]; const Value b0_34212 = c.fn->held_()[6]; const Value PY_34195 = c.fn->held_()[7]; const Value world_34193 = c.fn->held_()[8];  Value X_34256 = c[0]; Value i_34257 = c[1]; 
return ({ const Value t63559 = c2_34189; const Value t63560 = element(t63559, (truthy(i_34257) ? TX(257) : TX(258))); ({ const Value t63561[] = {({ const Value t63562[] = {X_34256, Value(f3888(X_34256, Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63562, uint32_t(2)); }), ({ double t63563 = f3888(X_34256, Zn_34186, H7_34188, a0_34211, b0_34212); f3889(X_34256, Value(t63563), Value((f3887(X_34256, H7_34188, a0_34211, b0_34212) - 0.1)), PY_34195, world_34193); })}; call(t63560, t63559, t63561, uint32_t(2)); }); });
}
// free4 124084
Value f3914(double p_34423, Value q2_34424, Value K2_34404) { Globals& G = *now_; 
return ({ const Value t64021 = ({ const Value t64018 = ({ const Value t64011 = listed({TX(2111), TX(777), TX(2394), TX(2395), TX(2396), TX(2106)}); ({ const Value t64012[] = {({ Value t64014; t64014 = ({ const Value t64016 = ({ const Value t64015[] = {K2_34404, Value(p_34423)}; call(G.lookAt2_3985, undefined, t64015, uint32_t(2)); }); if (t64016.none()) goto L64013; get(t64016, NM(256), SITE(39582)); }); L64013: t64014; })}; invoke(t64011, NM(443), SITE(39583), t64012, uint32_t(1)); }); }); !truthy(t64018) ? t64018 : ({ const Value t64017[] = {K2_34404, q2_34424}; call(G.lookAt2_3985, undefined, t64017, uint32_t(2)); }); }); !truthy(t64021) ? t64021 : Value(!truthy(({ const Value t64019 = get(K2_34404, NM(450), SITE(39584)); ({ const Value t64020[] = {Value(function(w3915, "", 1, {Value(p_34423), q2_34424}, 2))}; invoke(t64019, NM(73), SITE(39585), t64020, uint32_t(1)); }); }))); });
}
// function 124401
Value w3950(const Call& c) { (void)c;   const double a2_34603 = num(c.fn->held_()[0]); const double w_34604 = num(c.fn->held_()[1]);  Value __34625 = c[0]; Value e_34626 = c[1]; 
return listed({listed({Value(((a2_34603 + 0.5) + ((num(e_34626) * w_34604) * 0.055))), Value(0.0)}), listed({Value(((a2_34603 + 0.62) + ((num(e_34626) * w_34604) * 0.055))), Value(1.0)})});
}
// templehall 124817
Value f3977(Value K2_34843, Value i_34844, Value T6_34845) { Globals& G = *now_; 
Value P15_34846 = ({ const Value t65158[] = {K2_34843, T6_34845}; call(G.at10_4036, undefined, t65158, uint32_t(2)); }); Value s2_34847 = get(i_34844, NM(516), SITE(40134)); double w_34848 = (20.0 + (8.0 * num(({ const Value t65159 = T6_34845; ({ const Value t65160[] = {Value(1.0)}; invoke(t65159, NM(61), SITE(40135), t65160, uint32_t(1)); }); }))));
(void)({ const Value t65161[] = {K2_34843, P15_34846, listed({listed({Value(((-w_34848) * 0.82)), Value(11.0), TX(2433)}), listed({Value((w_34848 * 0.8)), Value(10.0), TX(2479)}), listed({Value((w_34848 * 1.02)), Value(8.0), TX(2441)})}), s2_34847}; call(G.trees_4041, undefined, t65161, uint32_t(4)); });
(void)f3937(K2_34843, P15_34846, 0.0, w_34848, made(SHAPE(641), {s2_34847, Value(less(({ const Value t65162 = T6_34845; ({ const Value t65163[] = {Value(2.0)}; invoke(t65162, NM(61), SITE(40136), t65163, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t65165 = listed({TX(2499), TX(2500), TX(2501), TX(2502)}); element(t65165, ({ const Value t65164[] = {s2_34847, Value(4.0)}; call(G.mod2_3982, undefined, t65164, uint32_t(2)); })); })}));
for (Walk t65166(listed({Value(((-w_34848) * 0.56)), Value((w_34848 * 0.56))})); t65166.next();) { Value a2_34850 = t65166.now();
(void)({ const Value t65167[] = {K2_34843, P15_34846, a2_34850, Value(2.4)}; call(G.lantern_4030, undefined, t65167, uint32_t(4)); });
}
(void)f3978(K2_34843, P15_34846, ((-w_34848) * 0.98), s2_34847);
Value t_34849 = ({ const Value t65168[] = {K2_34843}; call(G.hourOf_3917, undefined, t65168, uint32_t(1)); });
if ((less(t_34849, Value(6.0), 1) && less(t_34849, Value(18.0), 0))) {
(void)({ const Value t65169[] = {K2_34843, add(get(i_34844, NM(103), SITE(40137)), Value(3.0)), Value((num(get(i_34844, NM(522), SITE(40138))) - 0.4)), Value(3.0), s2_34847, Value((w_34848 * 0.6))}; call(G.crowd3_4038, undefined, t65169, uint32_t(6)); });
}
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// one11 126486
Value f4034(double X2_35383, double s3_35384, bool still13_35375, Value u_35376, Value look7_35371, bool dress9_35362, Value t_35357, Value K2_35356, double z_35379, Value d_35361, double dir_35374) { Globals& G = *now_; 
Value w_35385 = (still13_35375 ? ({ 0.0; undefined; }) : ({ Value t66621 = ({ const Value t66619[] = {u_35376}; call(G.step3_4080, undefined, t66619, uint32_t(1)); }); add(t66621, Value((num(({ const Value t66620[] = {Value(s3_35384), Value(79.0)}; call(G.hash_268, undefined, t66620, uint32_t(2)); })) * 3.0))); })); bool town2_35386 = ((equal(look7_35371, TX(2478)) || equal(look7_35371, TX(573))) || equal(look7_35371, TX(2395)));
if (((town2_35386 && dress9_35362) && ({ Value t66623 = ({ const Value t66622[] = {Value(s3_35384), Value(80.0)}; call(G.hash_268, undefined, t66622, uint32_t(2)); }); less(t66623, Value(((equal(look7_35371, TX(573)) && less(t_35357, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66628 = ({ const Value t66624[] = {Value(s3_35384), Value(997.0)}; call(G.mod2_3982, undefined, t66624, uint32_t(2)); }); f4031(K2_35356, Value(X2_35383), Value(z_35379), t66628, made(SHAPE(649), {Value((equal(look7_35371, TX(573)) || less(({ const Value t66625 = G.WHEN_3921; ({ const Value t66626[] = {d_35361}; invoke(t66625, NM(1787), SITE(40908), t66626, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35374), w_35385, Value(0.94), Value((less(({ const Value t66627[] = {Value(s3_35384), Value(81.0)}; call(G.hash_268, undefined, t66627, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35387 = (((equal(look7_35371, TX(777)) || equal(look7_35371, TX(2394))) || equal(look7_35371, TX(2111))) && less(({ const Value t66629[] = {Value(s3_35384), Value(82.0)}; call(G.hash_268, undefined, t66629, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66630 = K2_35356; ({ const Value t66631[] = {Value(X2_35383), Value(z_35379), ({ Obj* t66632 = object(7); copyInto(t66632, ({ const Value t66633 = K2_35356; ({ const Value t66634[] = {({ const Value t66635[] = {Value(s3_35384), Value(9973.0)}; call(G.mod2_3982, undefined, t66635, uint32_t(2)); })}; invoke(t66633, NM(578), SITE(40909), t66634, uint32_t(1)); }); })); t66632->put(NM(370), Value(dir_35374)); t66632->put(NM(784), w_35385); t66632->put(NM(361), (still13_35375 ? (less(({ const Value t66636[] = {Value(s3_35384), Value(83.0)}; call(G.hash_268, undefined, t66636, uint32_t(2)); }), Value(0.6), 0) ? TX(636) : TX(509)) : ({ 0.0; undefined; }))); t66632->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66637[] = {Value(s3_35384), Value(84.0)}; call(G.hash_268, undefined, t66637, uint32_t(2)); })))))); t66632->put(NM(84), (less(({ const Value t66638[] = {Value(s3_35384), Value(85.0)}; call(G.hash_268, undefined, t66638, uint32_t(2)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); copyInto(t66632, (suit2_35387 ? made(SHAPE(248), {((less(d_35361, Value(150.0), 1) && less(d_35361, Value(272.0), 0)) ? TX(2542) : TX(2543)), TX(2544), ({ 0.0; undefined; })}) : Value(object()))); Value{t66632}; })}; invoke(t66630, NM(579), SITE(40910), t66631, uint32_t(3)); }); });
return undefined;
}
// W9 129518
Value f4069(double a2_35658, double y_35659, double wide4_35623, Value seed2_35624) { 
return listed({Value((((a2_35658 * wide4_35623) * 0.33) + Jmod(num(seed2_35624), 97.0))), Value((y_35659 * 1.6))});
}
// patch3 130097
Value f4145(Value sc_36266, Value L5_36267, Value l_36268, Value side8_36269, Value o_36270, double j_36271) { 
Value W9_36272 = get(o_36270, NM(1013), SITE(41803)); Value K2_36273 = ({ const Value t68068 = l_36268; ({ const Value t68069[] = {Value(function(w4146, "", 1, {}, 2))}; invoke(t68068, NM(16), SITE(41804), t68069, uint32_t(1)); }); }); Value wet7_36274 = ({ const Value t68070 = l_36268; ({ const Value t68071[] = {Value(function(w4147, "", 2, {}, 2)), Value(0.0)}; invoke(t68070, NM(132), SITE(41805), t68071, uint32_t(2)); }); });
if (equal(wet7_36274, Value(4.0))) {
{
(void)f4142(L5_36267, l_36268, 1.0, Value(function(w4148, "", 0, {o_36270}, 2)), W9_36272, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36274)) {
{
(void)f4198(sc_36266, L5_36267, l_36268, side8_36269, o_36270);
return undefined;
}
}
(void)f4149(sc_36266, L5_36267, l_36268, K2_36273, side8_36269, o_36270, j_36271);
return undefined;
}
// function 130098
Value w4146(const Call& c) { (void)c;     Value e_36275 = c[0]; 
return get(e_36275, NM(1204), SITE(41806));
}
// lump 130391
Value f4220(Value sc_36572, Value out10_36573, Value p_36574, Value side8_36575, Value o_36576, double X_36577, double z_36578, Value h4_36579, Value hx7_36580, Value hd_36581, double high4_36582, Value leaf4_36583, Value r4_36584, double m3_36585) { Globals& G = *now_; 
double flat12_36586 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36580), num(hd_36581)) / 0.7))); Value L5_36587 = get(out10_36573, NM(1807), SITE(42314)); Value C7_36588 = ({ const Value t68562 = sc_36572; ({ const Value t68563[] = {Value(X_36577), Value(z_36578), h4_36579, side8_36575}; invoke(t68562, NM(1792), SITE(42315), t68563, uint32_t(4)); }); }); bool sage2_36589 = (equal(leaf4_36583, TX(26)) || equal(leaf4_36583, TX(2017))); double R6_36590 = (high4_36582 * (sage2_36589 ? (0.62 + (0.3 * num(({ const Value t68564[] = {Value(10.0)}; call(r4_36584, undefined, t68564, uint32_t(1)); })))) : (truthy(leaf4_36583) ? (0.74 + (0.34 * num(({ const Value t68565[] = {Value(10.0)}; call(r4_36584, undefined, t68565, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68566[] = {Value(10.0)}; call(r4_36584, undefined, t68566, uint32_t(1)); }))))))); Value lit8_36591 = ({ const Value t68567[] = {side8_36575, hd_36581, hx7_36580, get(C7_36588, NM(159), SITE(42316))}; call(G.light3_4217, undefined, t68567, uint32_t(4)); }); double a0_36592 = (6.28 * num(({ const Value t68568[] = {Value(11.0)}; call(r4_36584, undefined, t68568, uint32_t(1)); }))); double top3_36593 = (less(get(sc_36572, NM(559), SITE(42317)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36594 = ({ const Value t68570 = leaf4_36583; !truthy(t68570) ? t68570 : ({ Value t68569 = G.WET3_4250; element(t68569, get(get(get(sc_36572, NM(4), SITE(42318)), NM(104), SITE(42319)), NM(80), SITE(42320))); }); }); Value base11_36595 = (truthy(wet7_36594) ? ({ const Value t68573 = ({ const Value t68571 = sc_36572; ({ const Value t68572[] = {wet7_36594}; invoke(t68571, NM(219), SITE(42321), t68572, uint32_t(1)); }); }); ({ const Value t68574[] = {Value(function(w4221, "", 2, {sc_36572, Value(X_36577), Value(z_36578), side8_36575}, 2))}; invoke(t68573, NM(16), SITE(42322), t68574, uint32_t(1)); }); }) : (truthy(leaf4_36583) ? ({ const Value t68575 = Value(function(w4222, "", 1, {C7_36588}, 2)); ({ const Value t68576[] = {({ const Value t68584 = ({ const Value t68577 = sc_36572; ({ const Value t68578[] = {({ Value t68580; t68580 = ({ const Value t68581 = get(get(get(sc_36572, NM(4), SITE(42323)), NM(104), SITE(42324)), NM(1082), SITE(42325)); if (t68581.none()) goto L68579; element(t68581, leaf4_36583); }); L68579: t68580; })}; invoke(t68577, NM(219), SITE(42326), t68578, uint32_t(1)); }); }); truthy(t68584) ? t68584 : ({ const Value t68582 = sc_36572; ({ const Value t68583[] = {Value(X_36577), Value(z_36578), side8_36575}; invoke(t68582, NM(1542), SITE(42327), t68583, uint32_t(3)); }); }); })}; call(t68575, undefined, t68576, uint32_t(1)); }); }) : (truthy(get(sc_36572, NM(548), SITE(42329))) ? ({ const Value t68585 = get(C7_36588, NM(566), SITE(42328)); truthy(t68585) ? t68585 : G.STONE5_4252; }) : ({ const Value t68586[] = {({ const Value t68587[] = {sc_36572, C7_36588}; call(G.bedOf_4219, undefined, t68587, uint32_t(2)); })}; call(G.warm12_4218, undefined, t68586, uint32_t(1)); })))); double sunk_36596 = (((!truthy(leaf4_36583) && equal(get(get(get(sc_36572, NM(4), SITE(42330)), NM(104), SITE(42331)), NM(80), SITE(42332)), TX(48))) && !truthy(get(sc_36572, NM(548), SITE(42333)))) ? (0.34 * high4_36582) : 0.0); double k_36597 = (0.86 + (0.24 * num(({ const Value t68588[] = {Value(12.0)}; call(r4_36584, undefined, t68588, uint32_t(1)); })))); Value V5_36598 = Value(array());
double mx_36599 = (truthy(m3_36585) ? ({ double t68592 = ({ Value t68591 = add(Value(1.1), ({ const Value t68589[] = {Value(33.0)}; call(r4_36584, undefined, t68589, uint32_t(1)); })); (num(t68591) * std::cos((6.28 * num(({ const Value t68590[] = {Value(34.0)}; call(r4_36584, undefined, t68590, uint32_t(1)); }))))); }); (t68592 * (truthy(leaf4_36583) ? 1.3 : 1.6)); }) : 0.0); double mn_36600 = (truthy(m3_36585) ? ({ double t68596 = ({ Value t68595 = add(Value(1.1), ({ const Value t68593[] = {Value(33.0)}; call(r4_36584, undefined, t68593, uint32_t(1)); })); (num(t68595) * std::sin((6.28 * num(({ const Value t68594[] = {Value(34.0)}; call(r4_36584, undefined, t68594, uint32_t(1)); }))))); }); (t68596 * (truthy(leaf4_36583) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68597(listed({Value(0.0), Value(1.0)})); t68597.next();) { Value ring7_36621 = t68597.now();
{ double i_36622 = 0.0;
for (; (i_36622 < 5.0); (i_36622 = (i_36622 + 1.0))) {
{
double a2_36623 = (a0_36592 + ({ double t68600 = ({ double t68599 = i_36622; (t68599 + (num(ring7_36621) * 0.5)); }); (t68600 * G.TURN_4251); })); double q2_36624 = ({ double t68604 = (R6_36590 * (0.78 + (0.44 * num(({ const Value t68601[] = {Value(({ double t68602 = (13.0 + (num(ring7_36621) * 5.0)); (t68602 + i_36622); }))}; call(r4_36584, undefined, t68601, uint32_t(1)); }))))); (t68604 * (truthy(ring7_36621) ? (truthy(leaf4_36583) ? (0.8 + (0.34 * num(({ const Value t68603[] = {Value((60.0 + i_36622))}; call(r4_36584, undefined, t68603, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36625 = (std::cos(a2_36623) * q2_36624); double dn_36626 = (std::sin(a2_36623) * q2_36624);
(void)({ const Value t68605 = V5_36598; ({ const Value t68606[] = {listed({f4224(dx_36625, dn_36626, (truthy(ring7_36621) ? ({ double t68609 = (high4_36582 * (sage2_36589 ? 0.62 : (truthy(leaf4_36583) ? 0.54 : 0.48))); (t68609 * (truthy(leaf4_36583) ? (0.66 + (0.6 * num(({ const Value t68607[] = {Value((23.0 + i_36622))}; call(r4_36584, undefined, t68607, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68608[] = {Value((23.0 + i_36622))}; call(r4_36584, undefined, t68608, uint32_t(1)); })))))); }) : ((-0.18) * high4_36582)), mx_36599, mn_36600, p_36574, side8_36575, o_36576, h4_36579, out10_36573, hx7_36580, hd_36581, flat12_36586, sunk_36596), ({ double t68611 = (truthy(ring7_36621) ? 0.62 : 0.05); f4225(t68611, std::sin(a2_36623), ({ double t68610 = (num(ring7_36621) * 5.0); (t68610 + i_36622); }), k_36597, lit8_36591, leaf4_36583, r4_36584, sc_36572, base11_36595, top3_36593); })})}; invoke(t68605, NM(2), SITE(42334), t68606, uint32_t(1)); }); });
}
} }
}
Value T6_36603 = listed({({ double t68614 = ((R6_36590 * 0.25) * (num(({ const Value t68612[] = {Value(28.0)}; call(r4_36584, undefined, t68612, uint32_t(1)); })) - 0.5)); double t68615 = ((R6_36590 * 0.25) * (num(({ const Value t68613[] = {Value(29.0)}; call(r4_36584, undefined, t68613, uint32_t(1)); })) - 0.5)); f4224(t68614, t68615, (high4_36582 * (sage2_36589 ? 1.02 : (truthy(leaf4_36583) ? 0.92 : 0.72))), mx_36599, mn_36600, p_36574, side8_36575, o_36576, h4_36579, out10_36573, hx7_36580, hd_36581, flat12_36586, sunk_36596); }), f4225(1.0, 0.0, 10.0, k_36597, lit8_36591, leaf4_36583, r4_36584, sc_36572, base11_36595, top3_36593)}); Value w_36604 = listed({listed({Value(Jmod(X_36577, 4000.0)), Value(z_36578)}), listed({Value((Jmod(X_36577, 4000.0) + high4_36582)), Value(z_36578)}), listed({Value(Jmod(X_36577, 4000.0)), Value((z_36578 + high4_36582))})}); Value tri2_36605 = Value(function(w4226, "tri2", 0, {L5_36587, w_36604}, 2));
{ double i_36630 = 0.0;
for (; (i_36630 < 5.0); (i_36630 = (i_36630 + 1.0))) {
{
double n3_36631 = Jmod((i_36630 + 1.0), 5.0);
(void)({ const Value t68617[] = {element(V5_36598, i_36630), element(V5_36598, n3_36631), element(V5_36598, (5.0 + i_36630))}; call(tri2_36605, undefined, t68617, uint32_t(3)); });
(void)({ const Value t68618[] = {element(V5_36598, n3_36631), element(V5_36598, (5.0 + n3_36631)), element(V5_36598, (5.0 + i_36630))}; call(tri2_36605, undefined, t68618, uint32_t(3)); });
(void)({ const Value t68619[] = {element(V5_36598, (5.0 + i_36630)), element(V5_36598, (5.0 + n3_36631)), T6_36603}; call(tri2_36605, undefined, t68619, uint32_t(3)); });
}
} }
return undefined;
}
// function 130406
Value w4227(const Call& c) { (void)c;   const Value L5_36587 = c.fn->held_()[0]; const Value w_36604 = c.fn->held_()[1];  Value v_36628 = c[0]; Value n3_36629 = c[1]; 
return ({ const Value t68642 = L5_36587; ({ const Value t68643[] = {element(v_36628, 0.0), element(v_36628, 1.0), Value(0.0), element(element(w_36604, n3_36629), 0.0), element(element(w_36604, n3_36629), 1.0)}; invoke(t68642, NM(691), SITE(42345), t68643, uint32_t(5)); }); });
}
// riverside 130679
Value f4279(Value sc_37062, Value out10_37063, Value S03_37064, Value S110_37065, Value all6_37066, Value bri_37067) { 
Value w_37068 = get(sc_37062, NM(4), SITE(42830)); Value land3_37069 = get(sc_37062, NM(104), SITE(42831)); Value look7_37070 = ({ const Value t69376 = get(get(sc_37062, NM(268), SITE(42832)), NM(1468), SITE(42833)); truthy(t69376) ? t69376 : TX(2); });
for (Walk t69377(bri_37067); t69377.next();) { Value b_37071 = t69377.now();
{
if (truthy(({ const Value t69380 = ({ const Value t69379 = ({ const Value t69378 = get(b_37071, NM(137), SITE(42834)); truthy(t69378) ? t69378 : Value(less(get(b_37071, NM(693), SITE(42835)), Value(7.0), 0)); }); truthy(t69379) ? t69379 : Value(less(S110_37065, Value((num(get(b_37071, NM(103), SITE(42836))) - 260.0)), 0)); }); truthy(t69380) ? t69380 : Value(less(S03_37064, add(get(b_37071, NM(101), SITE(42837)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69381(listed({Value((-1.0)), Value(1.0)})); t69381.next();) { Value side8_37072 = t69381.now();
{ Box* j_37073 = box(Value(0.0)); double d_37074 = 4.0;
for (bool t69383 = false;; t69383 = true) { if (t69383) { j_37073 = box(j_37073->v); (j_37073->v = Value((num(j_37073->v) + 1.0)));
(void)(d_37074 = ({ double t69382 = d_37074; (t69382 + (3.0 + (d_37074 * 0.03))); }));
 } if (!(d_37074 < 420.0)) break;
for (Walk t69384(listed({Value((-1.0)), Value(1.0)})); t69384.next();) { Value bank7_37075 = t69384.now();
{ Box* m3_37076 = box(Value(0.0));
for (bool t69385 = false;; t69385 = true) { if (t69385) { m3_37076 = box(m3_37076->v); (m3_37076->v = Value((num(m3_37076->v) + 1.0)));
 } if (!less(m3_37076->v, Value(2.0), 0)) break;
{
double z_37078 = ({ double t69386 = (less(side8_37072, Value(0.0), 0) ? 36.0 : 49.0); (t69386 + d_37074); }); Value at19_37079 = ({ const Value t69391 = f4107(land3_37069, b_37071, z_37078, side8_37072); !t69391.none() ? t69391 : ({ double t69390 = (num(({ Value t69387 = get(b_37071, NM(103), SITE(42838)); add(t69387, get(b_37071, NM(101), SITE(42839))); })) / 2.0); add(Value(t69390), ({ const Value t69388 = land3_37069; ({ const Value t69389[] = {b_37071, Value(z_37078), side8_37072}; invoke(t69388, NM(245), SITE(42840), t69389, uint32_t(3)); }); })); }); }); Value X_37080 = add(at19_37079, Value((num(bank7_37075) * (truthy(m3_37076->v) ? (7.0 + (3.0 * num(f4280(Value(1.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : (12.0 + (13.0 * num(f4280(Value(1.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072))))))));
if (((((less(X_37080, S03_37064, 0) || less(X_37080, S110_37065, 3)) || (((d_37074 < 12.0) && less(X_37080, Value((num(get(b_37071, NM(103), SITE(42841))) - 3.0)), 1)) && less(X_37080, add(get(b_37071, NM(101), SITE(42842)), Value(3.0)), 0))) || less(f4280(Value(0.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072), Value(0.86), 1)) || less(({ const Value t69392 = get(out10_37063, NM(1810), SITE(42843)); truthy(t69392) ? t69392 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_37081 = ({ const Value t69393 = sc_37062; ({ const Value t69394[] = {X_37080, out10_37063}; invoke(t69393, NM(178), SITE(42844), t69394, uint32_t(2)); }); }); Value o_37082 = ({ Value t69395 = (less(side8_37072, Value(0.0), 0) ? get(p_37081, NM(768), SITE(42845)) : get(p_37081, NM(774), SITE(42846))); add(t69395, Value(d_37074)); }); Value h4_37083 = ({ const Value t69396 = sc_37062; ({ const Value t69397[] = {p_37081, side8_37072, o_37082, X_37080}; invoke(t69396, NM(775), SITE(42847), t69397, uint32_t(4)); }); });
if ((({ double t69398 = (num(get(p_37081, NM(552), SITE(42848))) - num(h4_37083)); (t69398 < (num(get(b_37071, NM(693), SITE(42849))) * 0.55)); }) || !equal(({ const Value t69399 = sc_37062; ({ const Value t69400[] = {X_37080, ({ const Value t69401 = sc_37062; ({ const Value t69402[] = {p_37081, Value((num(side8_37072) * num(o_37082)))}; invoke(t69401, NM(776), SITE(42850), t69402, uint32_t(2)); }); }), h4_37083}; invoke(t69399, NM(777), SITE(42851), t69400, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37084 = (num(({ const Value t69403 = sc_37062; ({ const Value t69404[] = {({ const Value t69405 = sc_37062; ({ const Value t69406[] = {add(X_37080, Value(3.0)), out10_37063}; invoke(t69405, NM(178), SITE(42852), t69406, uint32_t(2)); }); }), side8_37072, o_37082, add(X_37080, Value(3.0))}; invoke(t69403, NM(775), SITE(42853), t69404, uint32_t(4)); }); })) - num(h4_37083)); double hd_37085 = (num(({ const Value t69407 = sc_37062; ({ const Value t69408[] = {p_37081, side8_37072, add(o_37082, Value(3.0)), X_37080}; invoke(t69407, NM(775), SITE(42854), t69408, uint32_t(4)); }); })) - num(h4_37083));
if ((Jhypot(hx7_37084, hd_37085) > 2.6)) {
continue;
}
Value u_37086 = f4280(Value(2.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072); Value name_37087 = (truthy(m3_37076->v) ? TX(2570) : (less(u_37086, Value(0.45), 0) ? TX(1983) : (less(u_37086, Value(0.8), 0) ? TX(1984) : TX(2571))));
(void)({ Value t69410 = get(sc_37062, NM(268), SITE(42855)); double t69411 = (truthy(m3_37076->v) ? (1.6 + (1.2 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : (equal(name_37087, TX(2571)) ? (3.0 + (2.0 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072)))) : ({ double t69409 = (num(get(b_37071, NM(693), SITE(42856))) * 0.85); Jmin(t69409, (7.0 + (5.0 * num(f4280(Value(3.0), b_37071, j_37073, bank7_37075, m3_37076, side8_37072))))); }))); Value t69412 = Value(function(w4281, "", 1, {b_37071, Value(reinterpret_cast<uint64_t>(j_37073), 0), bank7_37075, Value(reinterpret_cast<uint64_t>(m3_37076), 0), side8_37072}, 2)); f4247(out10_37063, all6_37066, t69410, p_37081, side8_37072, o_37082, X_37080, h4_37083, hx7_37084, hd_37085, name_37087, Value(t69411), Value(0.05), t69412, num(j_37073->v), look7_37070, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// a2 131532
Value f4361(Value s2_37704, Value o_37705, Value h4_37706, Value sc_37695, Value out10_37697) { Globals& G = *now_; 
Value p_37707 = ({ const Value t70410 = sc_37695; ({ const Value t70411[] = {s2_37704, out10_37697}; invoke(t70410, NM(178), SITE(43541), t70411, uint32_t(2)); }); }); Value l_37708 = ({ const Value t70412[] = {p_37707, o_37705}; call(G.lay3_4171, undefined, t70412, uint32_t(2)); });
return listed({({ Value t70413 = get(p_37707, NM(7), SITE(43542)); add(t70413, element(l_37708, 0.0)); }), add(Value(({ Value t70414 = get(p_37707, NM(552), SITE(43543)); (num(t70414) - num(get(out10_37697, NM(8), SITE(43544)))); })), h4_37706), ({ Value t70415 = get(p_37707, NM(522), SITE(43545)); add(t70415, element(l_37708, 1.0)); })});
}
// uv 138020
Value f4653(Value t_39910, double y2_39911, Value w2_39912, Value U2_39755, double xs_39886, Value tube8_39885, Value card5_39744, double W9_39753, double T6_39754) { 
double k_39913 = (std::fabs((Jmod((Jmod(((num(t_39910) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39913 = (-k_39913));
return f4626(Value((xs_39886 + (((truthy(tube8_39885) ? ((-0.04) + (0.15 * k_39913)) : ((0.97 * k_39913) * 0.5)) * 2.0) * num(w2_39912)))), Value(y2_39911), card5_39744, W9_39753, T6_39754);
}
// loose 138319
Value f4712(Value c2_40214, Value card5_40215, Value f3_40216, Value sheet10_40217, Value hint3_40218) { Globals& G = *now_; if (missing(hint3_40218)) hint3_40218 = Value(object()); 
if (truthy(get(hint3_40218, NM(294), SITE(46211)))) {
return Value(array());
}
double W9_40219 = ({ Value t74584 = get(card5_40215, NM(322), SITE(46212)); (num(t74584) - num(get(card5_40215, NM(321), SITE(46213)))); }); double H7_40220 = ({ Value t74585 = get(card5_40215, NM(369), SITE(46214)); (num(t74585) - num(get(card5_40215, NM(368), SITE(46215)))); }); double k_40221 = Jmin(Jmin((420.0 / W9_40219), (320.0 / H7_40220)), 12.0); double w_40222 = std::ceil((W9_40219 * k_40221)); double h4_40223 = std::ceil((H7_40220 * k_40221)); Value g_40224 = ({ const Value t74586[] = {Value(w_40222), Value(h4_40223)}; call(sheet10_40217, undefined, t74586, uint32_t(2)); });
(void)({ const Value t74587 = g_40224; ({ const Value t74588[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74587, NM(118), SITE(46216), t74588, uint32_t(6)); }); });
(void)({ const Value t74589 = TX(2616); set(g_40224, NM(468), t74589, SITE(46217)); t74589; });
(void)({ const Value t74590 = g_40224; ({ const Value t74591[] = {get(c2_40214, NM(1626), SITE(46218)), Value(0.0), Value(0.0), Value(w_40222), Value(h4_40223)}; invoke(t74590, NM(47), SITE(46219), t74591, uint32_t(5)); }); });
(void)({ const Value t74592 = TX(2617); set(g_40224, NM(468), t74592, SITE(46220)); t74592; });
(void)({ const double t74594 = Jmax(Jmax(4.5, (0.55 * k_40221)), ((3.0 / num(({ const Value t74593 = get(card5_40215, NM(1632), SITE(46221)); truthy(t74593) ? t74593 : Value(9.0); }))) * k_40221)); set(g_40224, NM(290), Value(t74594), SITE(46222)); t74594; });
(void)({ const Value t74595 = TX(225); set(g_40224, NM(303), t74595, SITE(46223)); t74595; });
(void)({ const Value t74597 = ({ const Value t74596 = TX(15); set(g_40224, NM(289), t74596, SITE(46224)); t74596; }); set(g_40224, NM(27), t74597, SITE(46225)); t74597; });
Value line10_40225 = get(g_40224, NM(290), SITE(46226));
for (Walk t74598(get(f3_40216, NM(117), SITE(46227))); t74598.next();) { Value s2_40237 = t74598.now();
for (Walk t74599(listed({listed({get(s2_40237, NM(124), SITE(46228)), get(s2_40237, NM(15), SITE(46229))}), listed({({ Value t74602; t74602 = ({ const Value t74603 = get(s2_40237, NM(491), SITE(46230)); if (t74603.none()) goto L74601; get(t74603, NM(124), SITE(46231)); }); L74601: t74602; }), ({ Value t74605; t74605 = ({ const Value t74606 = get(s2_40237, NM(491), SITE(46232)); if (t74606.none()) goto L74604; get(t74606, NM(15), SITE(46233)); }); L74604: t74605; })}), listed({({ Value t74608; t74608 = ({ const Value t74609 = get(s2_40237, NM(1274), SITE(46234)); if (t74609.none()) goto L74607; get(t74609, NM(124), SITE(46235)); }); L74607: t74608; }), ({ Value t74611; t74611 = ({ const Value t74612 = get(s2_40237, NM(1274), SITE(46236)); if (t74612.none()) goto L74610; get(t74612, NM(15), SITE(46237)); }); L74610: t74611; })})})); t74599.next();) { const Value t74600 = listOf(t74599.now()); Value p_40238 = element(t74600, 0.0); Value r4_40239 = element(t74600, 1.0);
if (truthy(p_40238)) {
{
(void)({ const Value t74613 = (truthy(r4_40239) ? Value(Jmax(num(line10_40225), ((0.06 * num(get(s2_40237, NM(4), SITE(46238)))) * k_40221))) : line10_40225); set(g_40224, NM(290), t74613, SITE(46239)); t74613; });
(void)({ const Value t74614 = g_40224; invoke(t74614, NM(119), SITE(46240), nullptr, uint32_t(0)); });
(void)({ const Value t74615 = p_40238; ({ const Value t74616[] = {Value(function(w4713, "", 2, {g_40224, card5_40215, Value(k_40221)}, 2))}; invoke(t74615, NM(21), SITE(46241), t74616, uint32_t(1)); }); });
(void)({ const Value t74617 = g_40224; invoke(t74617, NM(277), SITE(46242), nullptr, uint32_t(0)); });
(void)({ const Value t74618 = g_40224; invoke(t74618, NM(204), SITE(46243), nullptr, uint32_t(0)); });
(void)({ const Value t74619 = g_40224; invoke(t74619, NM(291), SITE(46244), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74620 = TX(493); set(g_40224, NM(468), t74620, SITE(46245)); t74620; });
Value d_40226 = get(({ const Value t74621 = g_40224; ({ const Value t74622[] = {Value(0.0), Value(0.0), Value(w_40222), Value(h4_40223)}; invoke(t74621, NM(242), SITE(46246), t74622, uint32_t(4)); }); }), NM(235), SITE(46247)); double q2_40227 = 4.0; double nx_40228 = std::ceil((w_40222 / q2_40227)); double ny_40229 = std::ceil((h4_40223 / q2_40227)); Value on14_40230 = ({ const Value t74623[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(77), SITE(46248)), t74623, uint32_t(1)); });
{ double y_40243 = 0.0;
for (; (y_40243 < h4_40223); (y_40243 = (y_40243 + 1.0))) {
{ double x_40244 = 0.0;
for (; (x_40244 < w_40222); (x_40244 = (x_40244 + 1.0))) {
if (less(element(d_40226, ((({ double t74626 = (y_40243 * w_40222); (t74626 + x_40244); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74628 = 1.0; put(on14_40230, Value(({ double t74627 = (double(i32((y_40243 / q2_40227)) | i32(0.0)) * nx_40228); (t74627 + double(i32((x_40244 / q2_40227)) | i32(0.0))); })), Value(t74628)); t74628; });
}
} }
} }
Value tr_40231 = ({ const Value t74629[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(77), SITE(46249)), t74629, uint32_t(1)); }); Value woods4_40232 = ({ const Value t74633 = ({ Value t74631; t74631 = ({ const Value t74632 = get(card5_40215, NM(1884), SITE(46250)); if (t74632.none()) goto L74630; get(t74632, NM(475), SITE(46251)); }); L74630: t74631; }); truthy(t74633) ? t74633 : Value(array()); });
(void)({ const Value t74634 = woods4_40232; ({ const Value t74635[] = {Value(function(w4714, "", 2, {card5_40215, Value(k_40221), Value(q2_40227), Value(ny_40229), Value(nx_40228), on14_40230, tr_40231}, 2))}; invoke(t74634, NM(21), SITE(46252), t74635, uint32_t(1)); }); });
Value id_40233 = ({ const Value t74636[] = {Value((nx_40228 * ny_40229))}; construct(global(NM(1411), SITE(46253)), t74636, uint32_t(1)); }); Value out10_40234 = Value(array()); Value lumps_40235 = Value(array());
double n3_40236 = 0.0;
{ double i_40256 = 0.0;
for (; ({ double t74638 = i_40256; less(Value(t74638), lengthOf(on14_40230, SITE(46254)), 0); }); (i_40256 = (i_40256 + 1.0))) {
{
if (truthy(({ const bool t74639 = !truthy(element(on14_40230, i_40256)); t74639 ? Value(t74639) : element(id_40233, i_40256); }))) {
continue;
}
Value st6_40257 = listed({Value(i_40256)}); Value l_40258 = Value(array());
(void)({ double t74641 = i_40256; ({ const double t74640 = (n3_40236 = (n3_40236 + 1.0)); put(id_40233, Value(t74641), Value(t74640)); t74640; }); });
while (truthy(lengthOf(st6_40257, SITE(46255)))) {
{
Value e_40280 = ({ const Value t74642 = st6_40257; invoke(t74642, NM(79), SITE(46256), nullptr, uint32_t(0)); }); double x_40281 = Jmod(num(e_40280), nx_40228); double y_40282 = double(i32((num(e_40280) / nx_40228)) | i32(0.0));
(void)({ const Value t74643 = l_40258; ({ const Value t74644[] = {e_40280}; invoke(t74643, NM(2), SITE(46257), t74644, uint32_t(1)); }); });
{ double dy_40283 = (-1.0);
for (; (dy_40283 < 2.0); (dy_40283 = (dy_40283 + 1.0))) {
{ double dx_40284 = (-1.0);
for (; (dx_40284 < 2.0); (dx_40284 = (dx_40284 + 1.0))) {
{
double X_40285 = (x_40281 + dx_40284); double Y2_40286 = (y_40282 + dy_40283);
if (((((X_40285 < 0.0) || (Y2_40286 < 0.0)) || (X_40285 >= nx_40228)) || (Y2_40286 >= ny_40229))) {
continue;
}
double o_40287 = ((Y2_40286 * nx_40228) + X_40285);
if (truthy(({ const Value t74649 = ({ const Value t74647 = element(on14_40230, o_40287); !truthy(t74647) ? t74647 : Value(!truthy(element(id_40233, o_40287))); }); !truthy(t74649) ? t74649 : Value(({ Value t74648 = element(tr_40231, o_40287); equal(t74648, element(tr_40231, i_40256)); })); }))) {
{
(void)({ const double t74650 = n3_40236; put(id_40233, Value(o_40287), Value(t74650)); t74650; });
(void)({ const Value t74651 = st6_40257; ({ const Value t74652[] = {Value(o_40287)}; invoke(t74651, NM(2), SITE(46258), t74652, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40259 = box(Value(nx_40228)); Box* x12_40260 = box(Value(0.0)); Box* y02_40261 = box(Value(ny_40229)); Box* y12_40262 = box(Value(0.0));
for (Walk t74653(l_40258); t74653.next();) { Value e_40288 = t74653.now();
{
double x_40289 = Jmod(num(e_40288), nx_40228); double y_40290 = double(i32((num(e_40288) / nx_40228)) | i32(0.0));
(void)(x02_40259->v = Value(Jmin(num(x02_40259->v), x_40289)));
(void)(x12_40260->v = Value(Jmax(num(x12_40260->v), (x_40289 + 1.0))));
(void)(y02_40261->v = Value(Jmin(num(y02_40261->v), y_40290)));
(void)(y12_40262->v = Value(Jmax(num(y12_40262->v), (y_40290 + 1.0))));
}
}
double low9_40265 = f4718(num(y12_40262->v), card5_40215, q2_40227, k_40221); double top3_40266 = f4718(num(y02_40261->v), card5_40215, q2_40227, k_40221); double wide4_40267 = ({ Value t74654 = f4717(x12_40260->v, card5_40215, q2_40227, k_40221); (num(t74654) - num(f4717(x02_40259->v, card5_40215, q2_40227, k_40221))); });
if (((top3_40266 < 0.45) || ((((top3_40266 - low9_40265) * wide4_40267) < 0.12) && less(lengthOf(l_40258, SITE(46259)), Value(2.0), 0)))) {
continue;
}
Box* b_40268 = box(Value(0.0));
double mid6_40269 = (truthy(element(tr_40231, i_40256)) ? (num(({ Value t74655 = element(element(woods4_40232, (num(element(tr_40231, i_40256)) - 1.0)), 0.0); add(t74655, element(element(woods4_40232, (num(element(tr_40231, i_40256)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74656 = f4717(x02_40259->v, card5_40215, q2_40227, k_40221); add(t74656, f4717(x12_40260->v, card5_40215, q2_40227, k_40221)); })) / 2.0));
if (less(Value(low9_40265), add((truthy(get(hint3_40218, NM(611), SITE(46261))) ? ({ const Value t74657 = hint3_40218; ({ const Value t74658[] = {Value(mid6_40269)}; invoke(t74657, NM(611), SITE(46260), t74658, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40268->v = Value((num(({ const Value t74659 = global(NM(14), SITE(46262)); ({ Arr* t74660 = array(2); t74660->push(Value(0.0)); spread(t74660, ({ const Value t74663 = ({ const Value t74661 = get(f3_40216, NM(117), SITE(46263)); ({ const Value t74662[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40259), 0), Value(reinterpret_cast<uint64_t>(x12_40260), 0), card5_40215, Value(q2_40227), Value(k_40221)}, 2))}; invoke(t74661, NM(70), SITE(46264), t74662, uint32_t(1)); }); }); ({ const Value t74664[] = {Value(function(w4720, "", 1, {}, 2))}; invoke(t74663, NM(16), SITE(46265), t74664, uint32_t(1)); }); })); const Value t74660r = invoke(t74659, NM(134), SITE(46266), t74660->a, uint32_t(t74660->n)); keep(t74660); t74660r; }); })) - 0.12)));
}
} else {
{
Value t_40295 = Value((-9.0));
for (Walk t74665(get(f3_40216, NM(117), SITE(46267))); t74665.next();) { Value s2_40296 = t74665.now();
{
Value y_40297 = (truthy(get(s2_40296, NM(491), SITE(46271))) ? get(get(s2_40296, NM(491), SITE(46268)), NM(369), SITE(46269)) : get(s2_40296, NM(369), SITE(46270)));
if (((((mid6_40269 > (num(get(s2_40296, NM(321), SITE(46272))) - 0.5)) && less(Value(mid6_40269), add(get(s2_40296, NM(322), SITE(46273)), Value(0.5)), 0)) && less(y_40297, t_40295, 1)) && less(Value(low9_40265), get(s2_40296, NM(368), SITE(46274)), 1))) {
{
(void)(t_40295 = y_40297);
(void)(b_40268->v = (((equal(get(s2_40296, NM(83), SITE(46277)), TX(2615)) || equal(get(s2_40296, NM(83), SITE(46278)), TX(143))) || ((low9_40265 > (num(y_40297) - 0.7)) && !equal(get(s2_40296, NM(83), SITE(46279)), TX(1085)))) ? ({ Value t74666 = get(s2_40296, NM(129), SITE(46275)); add(t74666, Value((num(get(s2_40296, NM(1084), SITE(46276))) / 2.0))); }) : Value((num(({ const Value t74667[] = {s2_40296, Value(low9_40265)}; call(G.lean2_4524, undefined, t74667, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40270 = (truthy(get(hint3_40218, NM(611), SITE(46281))) ? ({ const Value t74668 = hint3_40218; ({ const Value t74669[] = {Value(mid6_40269)}; invoke(t74668, NM(611), SITE(46280), t74669, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40271 = less(Value(low9_40265), add(soil_40270, Value(1.4)), 0); bool thick_40272 = (({ Value t74673 = lengthOf(l_40258, SITE(46282)); (num(t74673) / ({ double t74672 = ({ Value t74670 = x12_40260->v; (num(t74670) - num(x02_40259->v)); }); (t74672 * ({ Value t74671 = y12_40262->v; (num(t74671) - num(y02_40261->v)); })); })); }) > 0.42); Value plant5_40273 = ({ const Value t74674 = Value(function(w4721, "", 0, {Value(nx_40228), Value(reinterpret_cast<uint64_t>(y12_40262), 0), Value(reinterpret_cast<uint64_t>(y02_40261), 0), l_40258}, 2)); call(t74674, undefined, nullptr, uint32_t(0)); }); Value twin_40274 = ((((((((!truthy(get(hint3_40218, NM(1885), SITE(46283))) && !thick_40272) && !truthy(plant5_40273)) && (wide4_40267 > (0.42 * (top3_40266 - low9_40265)))) && (low9_40265 < 1.4)) && ((top3_40266 - low9_40265) > 9.0)) && (wide4_40267 > 5.0)) && (wide4_40267 < (6.0 * (top3_40266 - low9_40265)))) ? ({ const Value t74675[] = {Value((0.2 * wide4_40267)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74675, uint32_t(3)); }) : Value(0.0)); Value leafy_40275 = ({ const Value t74680 = ({ const Value t74679 = ({ const Value t74678 = ({ const Value t74677 = ({ const bool t74676 = thick_40272; t74676 ? Value(t74676) : plant5_40273; }); truthy(t74677) ? t74677 : element(tr_40231, i_40256); }); !truthy(t74678) ? t74678 : Value(foot8_40271); }); !truthy(t74679) ? t74679 : Value((wide4_40267 < 15.0)); }); !truthy(t74680) ? t74680 : Value(less(Value(top3_40266), add(soil_40270, Value(0.8)), 1)); }); bool turn8_40276 = (((!truthy(twin_40274) && !truthy(leafy_40275)) && ((top3_40266 - low9_40265) > 3.5)) && (wide4_40267 < (0.42 * (top3_40266 - low9_40265)))); Value row9_40277 = construct(global(NM(653), SITE(46284)), nullptr, uint32_t(0)); Value from4_40278 = lengthOf(out10_40234, SITE(46285));
for (Walk t74681(l_40258); t74681.next();) { Value e_40306 = t74681.now();
{
double y_40307 = double(i32((num(e_40306) / nx_40228)) | i32(0.0));
(void)({ const Value t74689 = ({ const Value t74688 = ({ const Value t74682 = row9_40277; ({ const Value t74683[] = {Value(y_40307)}; invoke(t74682, NM(75), SITE(46286), t74683, uint32_t(1)); }); }); truthy(t74688) ? t74688 : ({ const Value t74686 = ({ const Value t74684 = row9_40277; ({ const Value t74685[] = {Value(y_40307), Value(array())}; invoke(t74684, NM(76), SITE(46287), t74685, uint32_t(2)); }); }); ({ const Value t74687[] = {Value(y_40307)}; invoke(t74686, NM(75), SITE(46288), t74687, uint32_t(1)); }); }); }); ({ const Value t74690[] = {Value(Jmod(num(e_40306), nx_40228))}; invoke(t74689, NM(2), SITE(46289), t74690, uint32_t(1)); }); });
}
}
Value open11_40279 = Value(array());
{ double y_40308 = num(y02_40261->v);
for (; ({ double t74692 = y_40308; less(Value(t74692), y12_40262->v, 2); }); (y_40308 = (y_40308 + 1.0))) {
{
Value xs_40309 = ({ const Value t74696 = ({ const Value t74695 = ({ const Value t74693 = row9_40277; ({ const Value t74694[] = {Value(y_40308)}; invoke(t74693, NM(75), SITE(46290), t74694, uint32_t(1)); }); }); truthy(t74695) ? t74695 : Value(array()); }); ({ const Value t74697[] = {Value(function(w4722, "", 2, {}, 2))}; invoke(t74696, NM(78), SITE(46291), t74697, uint32_t(1)); }); }); Value runs5_40310 = Value(array());
for (Walk t74698(xs_40309); t74698.next();) { Value x_40314 = t74698.now();
{
Value r4_40315 = element(runs5_40310, (num(lengthOf(runs5_40310, SITE(46292))) - 1.0));
if (truthy(({ const Value t74699 = r4_40315; !truthy(t74699) ? t74699 : Value(less(x_40314, add(element(r4_40315, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74700 = add(x_40314, Value(1.0)); put(r4_40315, Value(1.0), t74700); t74700; });
} else {
(void)({ const Value t74701 = runs5_40310; ({ const Value t74702[] = {listed({x_40314, add(x_40314, Value(1.0))})}; invoke(t74701, NM(2), SITE(46293), t74702, uint32_t(1)); }); });
}
}
}
Value next3_40311 = Value(array());
for (Walk t74703(runs5_40310); t74703.next();) { Value r4_40316 = t74703.now();
{
Value i2_40317 = ({ const Value t74704 = open11_40279; ({ const Value t74705[] = {Value(function(w4723, "", 1, {r4_40316}, 2))}; invoke(t74704, NM(686), SITE(46294), t74705, uint32_t(1)); }); });
if (less(i2_40317, Value(0.0), 3)) {
(void)({ const Value t74706 = next3_40311; ({ const Value t74707[] = {element(({ const Value t74708 = open11_40279; ({ const Value t74709[] = {i2_40317, Value(1.0)}; invoke(t74708, NM(540), SITE(46295), t74709, uint32_t(2)); }); }), 0.0)}; invoke(t74706, NM(2), SITE(46296), t74707, uint32_t(1)); }); });
} else {
(void)({ const Value t74710 = next3_40311; ({ const Value t74711[] = {listed({element(r4_40316, 0.0), element(r4_40316, 1.0), Value(y_40308)})}; invoke(t74710, NM(2), SITE(46297), t74711, uint32_t(1)); }); });
}
}
}
for (Walk t74712(open11_40279); t74712.next();) { Value o_40319 = t74712.now();
(void)({ const Value t74713 = out10_40234; ({ const Value t74714[] = {listed({f4717(element(o_40319, 0.0), card5_40215, q2_40227, k_40221), Value(f4718((y_40308 + 0.2), card5_40215, q2_40227, k_40221)), f4717(element(o_40319, 1.0), card5_40215, q2_40227, k_40221), Value(f4718((num(element(o_40319, 2.0)) - 0.2), card5_40215, q2_40227, k_40221)), b_40268->v, (truthy(({ const bool t74715 = turn8_40276; t74715 ? Value(t74715) : leafy_40275; })) ? Value(mid6_40269) : null), Value(foot8_40271), leafy_40275})}; invoke(t74713, NM(2), SITE(46298), t74714, uint32_t(1)); }); });
if (truthy(twin_40274)) { (void)({ const Value t74716 = out10_40234; ({ const Value t74717[] = {listed({f4717(element(o_40319, 0.0), card5_40215, q2_40227, k_40221), Value(f4718((y_40308 + 0.2), card5_40215, q2_40227, k_40221)), f4717(element(o_40319, 1.0), card5_40215, q2_40227, k_40221), Value(f4718((num(element(o_40319, 2.0)) - 0.2), card5_40215, q2_40227, k_40221)), add(b_40268->v, twin_40274), null, Value(true)})}; invoke(t74716, NM(2), SITE(46299), t74717, uint32_t(1)); }); });
 }
}
(void)(open11_40279 = next3_40311);
}
} }
if (truthy(({ const Value t74720 = leafy_40275; !truthy(t74720) ? t74720 : ({ const Value t74718 = get(f3_40216, NM(117), SITE(46300)); ({ const Value t74719[] = {Value(function(w4724, "", 1, {Value(reinterpret_cast<uint64_t>(b_40268), 0), Value(mid6_40269), Value(low9_40265)}, 2))}; invoke(t74718, NM(73), SITE(46301), t74719, uint32_t(1)); }); }); }))) {
{
(void)(b_40268->v = Value((num(b_40268->v) - Jmax(0.0, ((0.46 * wide4_40267) - 0.12)))));
{ Value e_40321 = from4_40278;
for (; ({ Value t74722 = e_40321; less(t74722, lengthOf(out10_40234, SITE(46302)), 0); }); (e_40321 = Value((num(e_40321) + 1.0)))) {
(void)({ Value t74724 = element(out10_40234, e_40321); ({ const Value t74723 = b_40268->v; put(t74724, Value(4.0), t74723); t74723; }); });
} }
}
}
(void)({ const Value t74725 = lumps_40235; ({ const Value t74726[] = {made(SHAPE(706), {({ const Value t74727 = out10_40234; ({ const Value t74728[] = {from4_40278}; invoke(t74727, NM(74), SITE(46303), t74728, uint32_t(1)); }); }), b_40268->v, Value(foot8_40271)})}; invoke(t74725, NM(2), SITE(46304), t74726, uint32_t(1)); }); });
}
} }
(void)f4691(f3_40216, lumps_40235, ((((num(line10_40225) / 2.0) / k_40221) + ((1.5 * q2_40227) / k_40221)) + 0.1), ((2.2 * q2_40227) / k_40221));
for (Walk t74729(({ const Value t74731 = get(f3_40216, NM(308), SITE(46305)); truthy(t74731) ? t74731 : Value(array()); })); t74729.next();) { const Value t74730 = listOf(t74729.now()); Value a2_40322 = element(t74730, 0.0); Value b_40323 = element(t74730, 1.0); Value y_40324 = element(t74730, 2.0);
{
Value s2_40325 = null; Value t_40326 = Value(0.0);
for (Walk t74732(get(f3_40216, NM(117), SITE(46306))); t74732.next();) { Value e_40327 = t74732.now();
{
Value v_40328 = ({ const Value t74733[] = {a2_40322, b_40323, Value((num(get(e_40327, NM(321), SITE(46307))) - 1.0)), add(get(e_40327, NM(322), SITE(46308)), Value(1.0))}; call(G.cross4_4518, undefined, t74733, uint32_t(4)); }); Value up6_40329 = (truthy(get(e_40327, NM(491), SITE(46312))) ? get(get(e_40327, NM(491), SITE(46309)), NM(369), SITE(46310)) : get(e_40327, NM(369), SITE(46311)));
if ((((less(v_40328, t_40326, 1) && less(v_40328, Value((0.5 * (num(b_40323) - num(a2_40322)))), 1)) && less(y_40324, get(e_40327, NM(368), SITE(46313)), 1)) && less(y_40324, add(up6_40329, Value(1.0)), 0))) {
{
(void)(t_40326 = v_40328);
(void)(s2_40325 = e_40327);
}
}
}
}
if (truthy(({ const bool t74737 = (!truthy(s2_40325) || (less(y_40324, Value((num(get(s2_40325, NM(369), SITE(46314))) - 0.1)), 0) && !truthy(({ const Value t74734 = get(s2_40325, NM(491), SITE(46315)); !truthy(t74734) ? t74734 : Value(less(y_40324, Value((num(get(get(s2_40325, NM(491), SITE(46316)), NM(368), SITE(46317))) - 0.1)), 1)); })))); t74737 ? Value(t74737) : ({ const Value t74735 = out10_40234; ({ const Value t74736[] = {Value(function(w4725, "", 1, {y_40324, a2_40322, b_40323}, 2))}; invoke(t74735, NM(73), SITE(46318), t74736, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74738 = out10_40234; ({ const Value t74739[] = {listed({Value((num(a2_40322) - 0.1)), Value((num(y_40324) - 0.22)), add(b_40323, Value(0.1)), add(y_40324, Value(0.22)), Value((num(({ const Value t74740[] = {s2_40325, y_40324}; call(G.lean2_4524, undefined, t74740, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74738, NM(2), SITE(46319), t74739, uint32_t(1)); }); });
}
}
return out10_40234;
}
// small9 139502
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40846 = c[0]; const Value t75688 = c[1]; needObject(t75688); Value X_40847 = get(t75688, NM(481), SITE(47097)); Value d_40848 = get(t75688, NM(473), SITE(47098)); 
(void)({ const Value t75689 = K2_40846; ({ const Value t75690[] = {X_40847, d_40848, get(G.C3_4597, NM(1146), SITE(47099))}; invoke(t75689, NM(1146), SITE(47100), t75690, uint32_t(3)); }); });
Value e_40849 = add(d_40848, Value(0.05));
(void)({ const Value t75691 = K2_40846; ({ const Value t75692[] = {add(X_40847, Value(2.15)), Value(1.1), Value(0.13), e_40849, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75691, NM(349), SITE(47101), t75692, uint32_t(5)); }); });
(void)f4805(2.0, 2.31, 1.16, 1.25, get(G.C3_4597, NM(440), SITE(47102)), 0.01, K2_40846, X_40847, e_40849);
(void)f4805(2.24, 2.4, 1.15, 1.19, ({ const Value t75693[] = {get(G.C3_4597, NM(440), SITE(47103)), Value(0.8)}; call(G.dim13_4596, undefined, t75693, uint32_t(2)); }), 0.015, K2_40846, X_40847, e_40849);
(void)f4805(1.98, 2.34, 0.88, 0.99, get(G.C3_4597, NM(1900), SITE(47104)), 0.01, K2_40846, X_40847, e_40849);
(void)({ const Value t75694 = K2_40846; ({ const Value t75695[] = {add(X_40847, Value(1.62)), Value(1.12), Value(0.11), e_40849, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75694, NM(349), SITE(47105), t75695, uint32_t(5)); }); });
(void)f4805(1.5, 1.72, 0.88, 0.98, get(G.C3_4597, NM(1019), SITE(47106)), 0.01, K2_40846, X_40847, e_40849);
(void)f4805(1.84, 1.9, 0.88, 1.38, ({ const Value t75696[] = {get(G.C3_4597, NM(1146), SITE(47107)), Value(0.8)}; call(G.dim13_4596, undefined, t75696, uint32_t(2)); }), 0.03, K2_40846, X_40847, e_40849);
double f3_40851 = (num(d_40848) - 1.1);
{ double i_40858 = 0.0;
for (; (i_40858 < 4.0); (i_40858 = (i_40858 + 1.0))) {
(void)({ const Value t75698 = K2_40846; ({ const Value t75699[] = {Value(((-4.6) + (i_40858 * 2.85))), Value(f3_40851), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4597, NM(1890), SITE(47108))}; invoke(t75698, NM(700), SITE(47109), t75699, uint32_t(6)); }); });
} }
for (Walk t75700(listed({Value(0.12), Value(0.9), Value(1.7)})); t75700.next();) { Value y_40859 = t75700.now();
(void)({ const Value t75701 = K2_40846; ({ const Value t75702[] = {Value((-4.6)), y_40859, Value(f3_40851), Value(3.95), y_40859, Value(f3_40851), Value(0.022), get(G.C3_4597, NM(1890), SITE(47110))}; invoke(t75701, NM(146), SITE(47111), t75702, uint32_t(8)); }); });
}
{ double i_40860 = 0.0;
for (; (i_40860 < 22.0); (i_40860 = (i_40860 + 1.0))) {
{
double x_40861 = ((-4.6) + (i_40860 * 0.39));
(void)({ const Value t75704 = K2_40846; ({ const Value t75705[] = {Value(x_40861), Value(0.12), Value(f3_40851), Value((x_40861 + 0.36)), Value(1.7), Value(f3_40851), Value(0.012), ({ const Value t75706[] = {get(G.C3_4597, NM(1890), SITE(47112)), Value(0.92)}; call(G.dim13_4596, undefined, t75706, uint32_t(2)); })}; invoke(t75704, NM(146), SITE(47113), t75705, uint32_t(8)); }); });
(void)({ const Value t75707 = K2_40846; ({ const Value t75708[] = {Value((x_40861 + 0.36)), Value(0.12), Value(f3_40851), Value(x_40861), Value(1.7), Value(f3_40851), Value(0.012), ({ const Value t75709[] = {get(G.C3_4597, NM(1890), SITE(47114)), Value(0.92)}; call(G.dim13_4596, undefined, t75709, uint32_t(2)); })}; invoke(t75707, NM(146), SITE(47115), t75708, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 139531
Value w4807(const Call& c) { (void)c;     Value f3_40870 = c[0]; Value i_40871 = c[1]; 
return ({ const Value t75755 = i_40871; set(f3_40870, NM(532), t75755, SITE(47154)); t75755; });
}
// sky 139833
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40943 = c.fn->held_()[0]; const Value a0_40948 = c.fn->held_()[1];  Value t_40954 = c[0]; 
return ({ const Value t75936[] = {({ const Value t75937 = w_40943; ({ const Value t75938[] = {t_40954}; invoke(t75937, NM(544), SITE(47294), t75938, uint32_t(1)); }); }), Value((num(a0_40948) - (M_PI / 2.0)))}; call(G.swing_2629, undefined, t75936, uint32_t(2)); });
}
// quad2 140801
Value f4951(Value x_41829, Value ya_41830, Value y_41831, Value za_41832, Value col_41833, Value L5_41793, Value at19_41794, Value a2_41825, Value b_41826) { 
return ({ const Value t77404 = L5_41793; ({ const Value t77405[] = {({ const Value t77406[] = {a2_41825, ({ const Value t77407[] = {a2_41825}; call(x_41829, undefined, t77407, uint32_t(1)); }), ({ Value t77409 = get(a2_41825, NM(552), SITE(48157)); add(t77409, ({ const Value t77408[] = {get(a2_41825, NM(103), SITE(48158))}; call(ya_41830, undefined, t77408, uint32_t(1)); })); })}; call(at19_41794, undefined, t77406, uint32_t(3)); }), ({ const Value t77410[] = {b_41826, ({ const Value t77411[] = {b_41826}; call(x_41829, undefined, t77411, uint32_t(1)); }), ({ Value t77413 = get(b_41826, NM(552), SITE(48159)); add(t77413, ({ const Value t77412[] = {get(b_41826, NM(103), SITE(48160))}; call(ya_41830, undefined, t77412, uint32_t(1)); })); })}; call(at19_41794, undefined, t77410, uint32_t(3)); }), ({ const Value t77414[] = {b_41826, ({ const Value t77415[] = {b_41826}; call(za_41832, undefined, t77415, uint32_t(1)); }), ({ Value t77417 = get(b_41826, NM(552), SITE(48161)); add(t77417, ({ const Value t77416[] = {get(b_41826, NM(103), SITE(48162))}; call(y_41831, undefined, t77416, uint32_t(1)); })); })}; call(at19_41794, undefined, t77414, uint32_t(3)); }), ({ const Value t77418[] = {a2_41825, ({ const Value t77419[] = {a2_41825}; call(za_41832, undefined, t77419, uint32_t(1)); }), ({ Value t77421 = get(a2_41825, NM(552), SITE(48163)); add(t77421, ({ const Value t77420[] = {get(a2_41825, NM(103), SITE(48164))}; call(y_41831, undefined, t77420, uint32_t(1)); })); })}; call(at19_41794, undefined, t77418, uint32_t(3)); }), col_41833, Value(3.0)}; invoke(t77404, NM(767), SITE(48165), t77405, uint32_t(6)); }); });
}
// function 140918
Value w4975(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41903 = c.fn->held_()[0]; const Value l_41916 = c.fn->held_()[1]; const double i2_41964 = num(c.fn->held_()[2]); const double z_41912 = num(c.fn->held_()[3]);  Value v_41965 = c[0]; 
return Value((num(v_41965) * (1.0 + (0.1 * num(({ const Value t77572[] = {sd_41903, Value(1620.0), Value((num(get(element(l_41916, i2_41964), NM(103), SITE(48263))) / 33.0)), Value((z_41912 / 9.0))}; call(G.noise2_270, undefined, t77572, uint32_t(4)); }))))));
}
// sy 144174
double f5025(Value y_42243, Value A3_42210) { 
return ({ Value t78036 = get(A3_42210, NM(8), SITE(48487)); (num(t78036) - (num(y_42243) * num(get(A3_42210, NM(152), SITE(48488))))); });
}
// function 145202
Value w5222(const Call& c) { (void)c;   const Value rod4_42838 = c.fn->held_()[0];   
return rod4_42838;
}
// function 145349
Value w5266(const Call& c) { (void)c;     Value a2_43605 = c[0]; Value b_43606 = c[1]; 
return (({ double t79969 = ({ double t79967 = std::fabs(num(get(b_43606, NM(7), SITE(49562)))); (t79967 * num(get(b_43606, NM(61), SITE(49563)))); }); (t79969 > ({ double t79968 = std::fabs(num(get(a2_43605, NM(7), SITE(49564)))); (t79968 * num(get(a2_43605, NM(61), SITE(49565)))); })); }) ? b_43606 : a2_43605);
}
// lit8 148644
Value f5326(Value v_44060, Value k_44058) { 
return ({ const Value t80824 = v_44060; ({ const Value t80825[] = {Value(function(w5327, "", 2, {k_44058}, 2))}; invoke(t80824, NM(16), SITE(50177), t80825, uint32_t(1)); }); });
}
// function 148827
Value w5339(const Call& c) { (void)c;     Value c3_44123 = c[0]; 
return Value((num(c3_44123) * 0.92));
}
// sellengine 171943
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; const Value need3_45669 = c.fn->held_()[1]; Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_46016 = c[0]; Value eid_46017 = c[1]; 
(void)({ const Value t84915[] = {s2_46016}; call(free4_45698, undefined, t84915, uint32_t(1)); });
Value e_46018 = ({ const Value t84916 = f5598(s2_46016); ({ const Value t84917[] = {Value(function(w5645, "", 1, {eid_46017}, 2))}; invoke(t84916, NM(208), SITE(53500), t84917, uint32_t(1)); }); });
(void)({ const Value t84918[] = {e_46018, TX(3199)}; call(need3_45669, undefined, t84918, uint32_t(2)); });
Value v_46019 = f5617(e_46018, round53_45693);
(void)({ const Value t84919[] = {s2_46016, v_46019, TX(3194)}; call(pay3_45666->v, undefined, t84919, uint32_t(3)); });
(void)({ Value t84923 = get(s2_46016, NM(364), SITE(53502)); ({ const Value t84922 = ({ const Value t84920 = f5598(s2_46016); ({ const Value t84921[] = {Value(function(w5646, "", 1, {e_46018}, 2))}; invoke(t84920, NM(70), SITE(53501), t84921, uint32_t(1)); }); }); set(t84923, NM(2199), t84922, SITE(53503)); t84922; }); });
(void)({ const Value t84924[] = {s2_46016, glue({TX(3213), get(({ Value t84925 = G.KITS_130; element(t84925, get(e_46018, NM(152), SITE(53504))); }), NM(594), SITE(53505)), TX(3214), ({ const Value t84926[] = {v_46019}; call(money2_45692->v, undefined, t84926, uint32_t(1)); }), TX(3215)})}; call(note2_45665->v, undefined, t84924, uint32_t(2)); });
return undefined;
}
// function 171949
Value w5646(const Call& c) { (void)c;   const Value e_46018 = c.fn->held_()[0];  Value x_46021 = c[0]; 
return Value(!equal(x_46021, e_46018));
}
// ok 172010
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46039 = c[0]; 
return ({ const Value t84970 = f5657(s2_46039, own9_45673, stamp3_45672); !truthy(t84970) ? t84970 : Value(({ Value t84969 = get(s2_46039, NM(2121), SITE(53538)); less(t84969, get(({ Value t84968 = G.DOOMED_131; element(t84968, get(get(get(s2_46039, NM(2158), SITE(53539)), NM(2161), SITE(53540)), NM(152), SITE(53541))); }), NM(718), SITE(53542)), 3); })); });
}
// grid 173564
Value w5759(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46236 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value s2_46394 = c[0]; 
Value e_46395 = get(s2_46394, NM(2255), SITE(54310)); Value c2_46396 = ({ const Value t85739[] = {s2_46394, get(e_46395, NM(2252), SITE(54311))}; call(own9_46236, undefined, t85739, uint32_t(2)); }); Value C7_46397 = ({ Value t85740 = G.CIRCLES_5733; element(t85740, get(e_46395, NM(104), SITE(54312))); });
return made(SHAPE(901), {TX(3334), ({ const Value t85741[] = {get(e_46395, NM(80), SITE(54313))}; call(G.courseIn_5748, undefined, t85741, uint32_t(1)); }), C7_46397, get(e_46395, NM(104), SITE(54314)), get(c2_46396, NM(532), SITE(54315)), ({ const Value t85742 = D11_46220; ({ const Value t85743[] = {c2_46396}; invoke(t85742, NM(2187), SITE(54316), t85743, uint32_t(1)); }); }), c2_46396, get(e_46395, NM(91), SITE(54317)), glue({get(e_46395, NM(502), SITE(54318)), TX(2835), get(C7_46397, NM(91), SITE(54319))}), get(C7_46397, NM(1148), SITE(54320)), get(e_46395, NM(1914), SITE(54321)), (truthy(get(e_46395, NM(1914), SITE(54324))) ? get(({ Value t85744 = G.MEET_5734; element(t85744, get(e_46395, NM(1914), SITE(54322))); }), NM(1299), SITE(54323)) : TX(2)), ({ const Value t85745 = get(e_46395, NM(2217), SITE(54325)); truthy(t85745) ? t85745 : null; }), ({ const Value t85746 = get(e_46395, NM(2248), SITE(54326)); ({ const Value t85747[] = {Value(function(w5760, "", 1, {D11_46220, s2_46394}, 2))}; invoke(t85746, NM(16), SITE(54327), t85747, uint32_t(1)); }); }), get(e_46395, NM(459), SITE(54328)), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85748 = D11_46220; ({ const Value t85749[] = {TX(3335), listed({TX(3336)}), made(SHAPE(852), {TX(3337)})}; invoke(t85748, NM(1261), SITE(54329), t85749, uint32_t(3)); }); })})})})});
}
// pay2 173839
Value f5774(Value s2_46445, Value v_46446, Value what_46447) { 
(void)(v_46446 = Value(Jround(num(v_46446))));
(void)({ const Value t85883 = s2_46445; const Value t85885 = get(t85883, NM(2121), SITE(54461)); const Value t85886 = add(t85885, v_46446); set(t85883, NM(2121), t85886, SITE(54462)); t85886; });
(void)({ Value t85890 = get(s2_46445, NM(2179), SITE(54464)); ({ const Value t85889 = ({ Value t85888 = ({ const Value t85887 = element(get(s2_46445, NM(2179), SITE(54463)), what_46447); truthy(t85887) ? t85887 : Value(0.0); }); add(t85888, v_46446); }); put(t85890, what_46447, t85889); t85889; }); });
if (truthy(v_46446)) {
{
(void)({ const Value t85893 = ({ const Value t85892 = s2_46445; Value t85891 = get(t85892, NM(2254), SITE(54465)); if (!truthy(t85891)) { t85891 = Value(array()); set(t85892, NM(2254), t85891, SITE(54466)); } t85891; }); ({ const Value t85894[] = {listed({what_46447, v_46446})}; invoke(t85893, NM(2), SITE(54467), t85894, uint32_t(1)); }); });
if (truthy(get(s2_46445, NM(2255), SITE(54468)))) {
(void)({ const Value t85897 = ({ const Value t85896 = get(s2_46445, NM(2255), SITE(54471)); Value t85895 = get(t85896, NM(2254), SITE(54469)); if (!truthy(t85895)) { t85895 = Value(array()); set(t85896, NM(2254), t85895, SITE(54470)); } t85895; }); ({ const Value t85898[] = {listed({what_46447, v_46446})}; invoke(t85897, NM(2), SITE(54472), t85898, uint32_t(1)); }); });
}
}
}
return v_46446;
}
Value w5774(const Call& c) { (void)c;  return Value(f5774(c[0], c[1], c[2])); }
// roadJob 174149
Value f5797(Value s2_46551, Value kind3_46552) { Globals& G = *now_; 
Value wheels2_46553 = ({ const Value t86196 = get(s2_46551, NM(1516), SITE(54688)); ({ const Value t86197[] = {Value(function(w5798, "", 1, {s2_46551}, 2))}; invoke(t86196, NM(70), SITE(54689), t86197, uint32_t(1)); }); });
(void)({ Value t86198 = kind3_46552; if (!truthy(t86198)) { t86198 = (truthy(({ const bool t86200 = less(get(s2_46551, NM(91), SITE(54690)), Value(12.0), 3); !t86200 ? Value(t86200) : ({ const Value t86199[] = {s2_46551, Value(0.4)}; call(G.hit_5763, undefined, t86199, uint32_t(2)); }); })) ? TX(2744) : TX(2688)); kind3_46552 = t86198; } t86198; });
double total2_46554 = (Jround((num(({ const Value t86201[] = {s2_46551, Value(180.0), Value(380.0)}; call(G.between5_5762, undefined, t86201, uint32_t(3)); })) / 10.0)) * 10.0); double km_46555 = Jround((total2_46554 / 32.0)); double k_46556 = ({ double t86203 = (1.0 + (num(get(s2_46551, NM(91), SITE(54691))) / 250.0)); (t86203 * num(({ const Value t86202[] = {s2_46551}; call(G.asked5_5914, undefined, t86202, uint32_t(1)); }))); });
if (equal(kind3_46552, TX(2744))) {
{
Value i_46559 = ({ const Value t86204[] = {s2_46551, ({ const Value t86209 = ({ const Value t86207 = ({ const Value t86205 = global(NM(50), SITE(54692)); ({ const Value t86206[] = {G.CARS6_5767}; invoke(t86205, NM(112), SITE(54693), t86206, uint32_t(1)); }); }); ({ const Value t86208[] = {global(NM(305), SITE(54694))}; invoke(t86207, NM(16), SITE(54695), t86208, uint32_t(1)); }); }); ({ const Value t86210[] = {Value(function(w5799, "", 1, {s2_46551}, 2))}; invoke(t86209, NM(70), SITE(54696), t86210, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86204, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t86211 = s2_46551; const double t86213 = num(get(t86211, NM(80), SITE(54697))); const double t86214 = (t86213 + 1.0); set(t86211, NM(80), Value(t86214), SITE(54698)); t86213; })), TX(2744), i_46559, ({ const Value t86215[] = {s2_46551, made(SHAPE(922), {i_46559, ({ const Value t86216[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5767, i_46559), NM(2261), SITE(54699))) * 0.02)))}; call(G.round52_5757, undefined, t86216, uint32_t(1)); })})}; call(G.lent_5978, undefined, t86215, uint32_t(2)); }), Value(km_46555), Value(total2_46554), ({ const Value t86217[] = {Value(((55.0 + (0.25 * total2_46554)) * k_46556))}; call(G.round52_5757, undefined, t86217, uint32_t(1)); }), ({ const Value t86218[] = {s2_46551, G.OWNERS_5913}; call(G.pick4_5761, undefined, t86218, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46553, SITE(54700)))) {
return null;
}
Value id_46557 = ({ const Value t86219[] = {s2_46551, ({ const Value t86222 = ({ const Value t86220 = global(NM(50), SITE(54701)); ({ const Value t86221[] = {G.RIVALS_5820}; invoke(t86220, NM(112), SITE(54702), t86221, uint32_t(1)); }); }); ({ const Value t86223[] = {Value(function(w5801, "", 1, {s2_46551}, 2))}; invoke(t86222, NM(70), SITE(54703), t86223, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86219, uint32_t(2)); });
return made(SHAPE(923), {Value(({ const Value t86224 = s2_46551; const double t86226 = num(get(t86224, NM(80), SITE(54704))); const double t86227 = (t86226 + 1.0); set(t86224, NM(80), Value(t86227), SITE(54705)); t86226; })), TX(2688), id_46557, ({ const Value t86228[] = {s2_46551, (truthy(({ const Value t86229 = wheels2_46553; ({ const Value t86230[] = {Value(function(w5802, "", 1, {}, 2))}; invoke(t86229, NM(529), SITE(54706), t86230, uint32_t(1)); }); })) ? G.SMALL7_5912 : G.LOADS3_5911)}; call(G.pick4_5761, undefined, t86228, uint32_t(2)); }), Value(km_46555), Value(total2_46554), ({ const Value t86231[] = {Value(((105.0 + (0.24 * total2_46554)) * k_46556))}; call(G.round52_5757, undefined, t86231, uint32_t(1)); })});
}
// phood 174194
Value w5813(const Call& c) { (void)c;      
return TX(3419);
}
// function 176303
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47077 = c.fn->held_()[0];  Value id_47097 = c[0]; 
return ({ const Value t88445[] = {s2_47077, id_47097}; call(G.nameOf2_5876, undefined, t88445, uint32_t(2)); });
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
// function 179047
Value w6175(const Call& c) { (void)c;     Value p2_47893 = c[0]; 
return ({ const Value t90489 = p2_47893; ({ const Value t90490[] = {Value(0.2), Value(0.28), Value(function(w6176, "", 1, {}, 2)), Value((-0.03))}; invoke(t90489, NM(638), SITE(58395), t90490, uint32_t(4)); }); });
}
// wall6 179859
Value f6240(Value f3_48133, Value p_48095, Value X_48090, Value a0_48108, Value B14_48094) { 
return ({ const Value t91056 = p_48095; ({ const Value t91057[] = {({ const Value t91058[] = {a0_48108}; call(X_48090, undefined, t91058, uint32_t(1)); }), B14_48094, f3_48133}; invoke(t91056, NM(81), SITE(58708), t91057, uint32_t(3)); }); });
}
// function 180680
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0]; Box* n3_48308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48310 = c[0]; 
return ({ const Value t91800[] = {p3_48310, Value(({ double t91801 = (num(get(H7_48258, NM(2294), SITE(59077))) - 1.0); (t91801 - num(n3_48308->v)); }))}; call(G.cup_6213, undefined, t91800, uint32_t(2)); });
}
// function 180738
Value w6307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48327 = c[0]; 
(void)({ const Value t91877 = p2_48327; ({ const Value t91878[] = {TX(4580), TX(4569)}; invoke(t91877, NM(473), SITE(59116), t91878, uint32_t(2)); }); });
(void)({ const Value t91879 = p2_48327; ({ const Value t91880[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6192, Value(0.005)}; invoke(t91879, NM(117), SITE(59117), t91880, uint32_t(3)); }); });
(void)({ const Value t91881 = p2_48327; ({ const Value t91882[] = {TX(4581), Value(0.15), Value(0.003), Value(0.017), TX(4551)}; invoke(t91881, NM(174), SITE(59118), t91882, uint32_t(5)); }); });
return undefined;
}
// function 180796
Value w6321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48248 = c.fn->held_()[0]; const Value H7_48258 = c.fn->held_()[1];  Value p2_48347 = c[0]; 
(void)({ const Value t91965 = p2_48347; ({ const Value t91966[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91965, NM(239), SITE(59156), t91966, uint32_t(3)); }); });
for (Walk t91967(listed({Value(0.02), Value(0.36), Value(0.7)})); t91967.next();) { Value a2_48352 = t91967.now();
(void)({ const Value t91968 = p2_48347; ({ const Value t91969[] = {a2_48352, Value(0.0), Value(0.08), Value(0.09), TX(4298)}; invoke(t91968, NM(61), SITE(59157), t91969, uint32_t(5)); }); });
}
(void)({ const Value t91970 = p2_48347; ({ const Value t91971[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4362)}; invoke(t91970, NM(61), SITE(59158), t91971, uint32_t(5)); }); });
Value e_48348 = ({ const Value t91972 = get(s2_48248, NM(2460), SITE(59159)); !t91972.none() ? t91972 : Value(7.0); }); const Value t91974 = listOf(({ const Value t91973[] = {e_48348}; call(G.engineSize_2449, undefined, t91973, uint32_t(1)); })); Value W9_48349 = element(t91974, 0.0); Value Hh_48350 = element(t91974, 1.0); double z_48351 = ({ double t91975 = (0.72 / num(W9_48349)); Jmin(Jmin(1.0, t91975), (0.72 / num(Hh_48350))); });
(void)({ const Value t91976 = p2_48347; ({ const Value t91977[] = {Value(0.4), Value(0.12), Value(function(w6322, "", 1, {e_48348}, 2)), Value(0.0), Value(z_48351)}; invoke(t91976, NM(638), SITE(59160), t91977, uint32_t(5)); }); });
(void)({ const Value t91978 = p2_48347; ({ const Value t91979[] = {glue({TX(4597), Value((0.2 + (num(Hh_48350) * z_48351))), TX(4013), Value((0.22 + (num(Hh_48350) * z_48351))), TX(4598), Value((0.2 + (num(Hh_48350) * z_48351))), TX(4599)}), TX(4600), TX(4601), Value(0.006)}; invoke(t91978, NM(473), SITE(59161), t91979, uint32_t(4)); }); });
(void)({ const Value t91980 = p2_48347; ({ const Value t91981[] = {Value(0.62), Value(0.3), Value(function(w6323, "", 1, {}, 2)), Value((-0.08))}; invoke(t91980, NM(638), SITE(59162), t91981, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48258, NM(2199), SITE(59163)), SITE(59164)), Value(1.0), 1)) {
(void)({ const Value t91982 = p2_48347; ({ const Value t91983[] = {glue({TX(4602), Value((num(lengthOf(get(H7_48258, NM(2199), SITE(59165)), SITE(59166))) - 1.0)), TX(4603)}), Value(0.4), Value(0.025), Value(0.036), TX(4310)}; invoke(t91982, NM(174), SITE(59167), t91983, uint32_t(5)); }); });
}
return undefined;
}
// function 182067
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value t_48647 = c.fn->held_()[1]; const Value G23_48637 = c.fn->held_()[2];  Value p_48655 = c[0]; 
if ((v_48638 && less(t_48647, Value(5.4), 1))) {
{
(void)({ const Value t92724[] = {p_48655, Value((num(get(G23_48637, NM(2149), SITE(59589))) - 0.52)), ({ const Value t92725[] = {t_48647, Value(5.4), Value(8.5)}; call(G.S37_6242, undefined, t92725, uint32_t(3)); }), t_48647}; call(G.glitter_6273, undefined, t92724, uint32_t(4)); });
double f3_48656 = Jmod((num(t_48647) * 1.1), 1.0);
(void)({ const Value t92726 = p_48655; ({ const Value t92727[] = {Value((num(get(G23_48637, NM(2149), SITE(59590))) - 0.51)), ({ const Value t92728[] = {Value(0.21), Value(0.015), Value((f3_48656 * f3_48656))}; call(G.mix24_6237, undefined, t92728, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92726, NM(472), SITE(59591), t92727, uint32_t(6)); }); });
}
}
return undefined;
}
// function 182085
Value w6429(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48661 = truthy(c.fn->held_()[0]); const Value G23_48660 = c.fn->held_()[1]; const Value t_48666 = c.fn->held_()[2];  Value p_48671 = c[0]; 
if (v_48661) {
(void)({ const Value t92740[] = {p_48671, Value((num(get(G23_48660, NM(2149), SITE(59608))) - 0.52)), ({ const Value t92741[] = {t_48666, Value(0.3), Value(4.0)}; call(G.S37_6242, undefined, t92741, uint32_t(3)); }), t_48666}; call(G.glitter_6273, undefined, t92740, uint32_t(4)); });
}
return undefined;
}
// cooks 182101
Value f6430(Value c2_48672, Value d_48673) { Globals& G = *now_; 
const Value t92742 = c2_48672; needObject(t92742); Value P15_48674 = get(t92742, NM(892), SITE(59609)); Value G23_48675 = get(t92742, NM(678), SITE(59610)); Value X_48676 = add(get(G23_48675, NM(166), SITE(59611)), Value(0.95)); double dies_48677 = 6.6; double len3_48678 = 15.6; double mid6_48679 = ((num(add(add(get(G23_48675, NM(394), SITE(59612)), X_48676), Value(1.0))) / 2.0) + 0.15); Value pitch_48681 = get(({ const Value t92743[] = {d_48673}; call(G.low7_6264, undefined, t92743, uint32_t(1)); }), NM(380), SITE(59613));
return made(SHAPE(1052), {Value(len3_48678), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48677), Value(function(w6432, "view", 1, {G23_48675, Value(mid6_48679)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(7.4), TX(3071), TX(4704)})}), listed({listed({Value(dies_48677), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4714), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4714), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48678)})}), Value(function(w6433, "at", 1, {Value(dies_48677), X_48676, G23_48675, d_48673, pitch_48681, Value(len3_48678)}, 0))});
}
Value w6430(const Call& c) { (void)c;  return Value(f6430(c[0], c[1])); }
// hot3 182102
double f6431(Value t_48682, double dies_48677) { Globals& G = *now_; 
return ({ double t92746 = (0.9 * num(({ const Value t92744[] = {t_48682, Value(2.6), Value(dies_48677)}; call(G.S37_6242, undefined, t92744, uint32_t(3)); }))); (t92746 * (1.0 - (0.75 * num(({ const Value t92745[] = {t_48682, Value(dies_48677), Value((dies_48677 + 5.0))}; call(G.S37_6242, undefined, t92745, uint32_t(3)); }))))); });
}
// filmOf 182363
Value f6525(Value a2_48943, Value s2_48944, Value n3_48945, Value coat3_48946) { Globals& G = *now_; 
Value d0_48947 = ({ Value t93216; t93216 = ({ const Value t93217 = get(s2_48944, NM(2158), SITE(59936)); if (t93217.none()) goto L93215; get(t93217, NM(2161), SITE(59937)); }); L93215: t93216; }); Value d1_48948 = ({ Value t93219; t93219 = ({ const Value t93220 = get(n3_48945, NM(2158), SITE(59938)); if (t93220.none()) goto L93218; get(t93220, NM(2161), SITE(59939)); }); L93218: t93219; }); Value k_48949 = ({ const Value t93227 = ({ Value t93222; t93222 = ({ const Value t93223 = d1_48948; if (t93223.none()) goto L93221; get(t93223, NM(152), SITE(59940)); }); L93221: t93222; }); truthy(t93227) ? t93227 : ({ Value t93225; t93225 = ({ const Value t93226 = d0_48947; if (t93226.none()) goto L93224; get(t93226, NM(152), SITE(59941)); }); L93224: t93225; }); }); Value c2_48950 = ({ const Value t93232 = ({ const Value t93228 = get(n3_48945, NM(1516), SITE(59942)); ({ const Value t93229[] = {Value(function(w6526, "", 1, {d1_48948, d0_48947}, 2))}; invoke(t93228, NM(208), SITE(59943), t93229, uint32_t(1)); }); }); truthy(t93232) ? t93232 : ({ const Value t93230 = get(s2_48944, NM(1516), SITE(59944)); ({ const Value t93231[] = {Value(function(w6527, "", 1, {d1_48948, d0_48947}, 2))}; invoke(t93230, NM(208), SITE(59945), t93231, uint32_t(1)); }); }); }); Value was_48951 = ({ const Value t93233 = get(s2_48944, NM(1516), SITE(59946)); ({ const Value t93234[] = {Value(function(w6528, "", 1, {c2_48950}, 2))}; invoke(t93233, NM(208), SITE(59947), t93234, uint32_t(1)); }); }); Value base11_48952 = ({ const Value t93237 = c2_48950; !truthy(t93237) ? t93237 : made(SHAPE(1095), {k_48949, get(c2_48950, NM(532), SITE(59948)), ({ const Value t93235[] = {c2_48950}; call(coat3_48946, undefined, t93235, uint32_t(1)); }), get(n3_48945, NM(2136), SITE(59949)), ({ double t93236 = ((num(get(n3_48945, NM(652), SITE(59950))) - 1.0) * 20.0); add(Value(t93236), get(n3_48945, NM(2136), SITE(59951))); })}); });
if (!truthy(k_48949)) {
return null;
}
if ((equal(({ Value t93239; t93239 = ({ const Value t93240 = get(n3_48945, NM(244), SITE(59952)); if (t93240.none()) goto L93238; get(t93240, NM(152), SITE(59953)); }); L93238: t93239; }), TX(3043)) && !equal(({ Value t93242; t93242 = ({ const Value t93243 = get(s2_48944, NM(244), SITE(59954)); if (t93243.none()) goto L93241; get(t93243, NM(152), SITE(59955)); }); L93241: t93242; }), TX(3043)))) {
return made(SHAPE(1096), {TX(4244), base11_48952});
}
if ((equal(({ Value t93245; t93245 = ({ const Value t93246 = get(s2_48944, NM(244), SITE(59956)); if (t93246.none()) goto L93244; get(t93246, NM(152), SITE(59957)); }); L93244: t93245; }), TX(3043)) && equal(({ Value t93248; t93248 = ({ const Value t93249 = d1_48948; if (t93249.none()) goto L93247; get(t93249, NM(1621), SITE(59958)); }); L93247: t93248; }), TX(3059)))) {
return (truthy(({ const Value t93250[] = {made(SHAPE(230), {k_48949})}; call(G.kin4_6246, undefined, t93250, uint32_t(1)); })) ? made(SHAPE(1096), {TX(3059), base11_48952}) : null);
}
if ((equal(({ Value t93252; t93252 = ({ const Value t93253 = get(n3_48945, NM(244), SITE(59959)); if (t93253.none()) goto L93251; get(t93253, NM(152), SITE(59960)); }); L93251: t93252; }), TX(3045)) && !equal(({ Value t93255; t93255 = ({ const Value t93256 = get(s2_48944, NM(244), SITE(59961)); if (t93256.none()) goto L93254; get(t93256, NM(152), SITE(59962)); }); L93254: t93255; }), TX(3045)))) {
return made(SHAPE(1096), {TX(4762), base11_48952});
}
if (truthy(({ const Value t93265 = ({ const Value t93264 = ({ const Value t93263 = ({ Value t93258; t93258 = ({ const Value t93259 = c2_48950; if (t93259.none()) goto L93257; get(t93259, NM(2161), SITE(59963)); }); L93257: t93258; }); !truthy(t93263) ? t93263 : ({ Value t93261; t93261 = ({ const Value t93262 = was_48951; if (t93262.none()) goto L93260; get(t93262, NM(2161), SITE(59964)); }); L93260: t93261; }); }); !truthy(t93264) ? t93264 : get(was_48951, NM(143), SITE(59965)); }); !truthy(t93265) ? t93265 : Value(!truthy(get(c2_48950, NM(143), SITE(59966)))); }))) {
return made(SHAPE(1096), {TX(4763), base11_48952});
}
if ((equal(({ Value t93267; t93267 = ({ const Value t93268 = d0_48947; if (t93268.none()) goto L93266; get(t93268, NM(1621), SITE(59967)); }); L93266: t93267; }), TX(272)) && equal(({ Value t93270; t93270 = ({ const Value t93271 = d1_48948; if (t93271.none()) goto L93269; get(t93271, NM(1621), SITE(59968)); }); L93269: t93270; }), TX(3030)))) {
return made(SHAPE(1096), {TX(3030), ({ Obj* t93272 = object(2); copyInto(t93272, base11_48952); t93272->put(NM(2237), (equal(a2_48943, TX(4764)) ? TX(3063) : (equal(a2_48943, TX(3011)) ? TX(3011) : (truthy(({ const Value t93273 = listed({TX(3179), TX(597)}); ({ const Value t93274[] = {a2_48943}; invoke(t93273, NM(443), SITE(59969), t93274, uint32_t(1)); }); })) ? TX(3179) : (equal(a2_48943, TX(3356)) ? TX(52) : TX(3063)))))); Value{t93272}; })});
}
if ((equal(({ Value t93276; t93276 = ({ const Value t93277 = get(n3_48945, NM(244), SITE(59970)); if (t93277.none()) goto L93275; get(t93277, NM(152), SITE(59971)); }); L93275: t93276; }), TX(3058)) && !equal(({ Value t93279; t93279 = ({ const Value t93280 = get(s2_48944, NM(244), SITE(59972)); if (t93280.none()) goto L93278; get(t93280, NM(152), SITE(59973)); }); L93278: t93279; }), TX(3058)))) {
return made(SHAPE(1096), {TX(4765), base11_48952});
}
if (truthy(({ const Value t93282 = ({ const Value t93281 = d0_48947; !truthy(t93281) ? t93281 : Value(!truthy(d1_48948)); }); !truthy(t93282) ? t93282 : Value(equal(get(d0_48947, NM(1621), SITE(59974)), TX(3030))); }))) {
return made(SHAPE(1096), {TX(4766), base11_48952});
}
return null;
}
// function 182716
Value w6589(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49228 = c.fn->held_()[0];  Value p3_49238 = c[0]; 
return ({ const Value t93773[] = {p3_49238, made(SHAPE(1131), {Value(less(t_49228, Value(2.3), 1)), Value((num(t_49228) * 5.0))})}; call(G.turbo_2452, undefined, t93773, uint32_t(2)); });
}
// at 182847
Value w6624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49355 = c.fn->held_()[0]; const double mx_49358 = num(c.fn->held_()[1]); const double wx_49359 = num(c.fn->held_()[2]); const double wy_49360 = num(c.fn->held_()[3]); const bool cage_49361 = truthy(c.fn->held_()[4]);  Value t_49362 = c[0]; 
Value arc2_49363 = ({ const Value t93974 = ({ const Value t93972[] = {t_49362, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t93972, uint32_t(3)); }); truthy(t93974) ? t93974 : ({ const Value t93973[] = {t_49362, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t93973, uint32_t(3)); }); }); double f3_49364 = (truthy(arc2_49363) ? (0.55 + (0.45 * std::fabs(({ double t93975 = std::sin((num(t_49362) * 91.0)); (t93975 * std::sin(((num(t_49362) * 57.0) + 1.0))); })))) : 0.0); Value m3_49365 = ({ Value t93976 = get(c2_49355, NM(425), SITE(60380)); Value t93977 = listed({listed({Value(0.0), Value(mx_49358), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.2), Value(mx_49358), TX(2329), made(SHAPE(182), {TX(4242)})}), listed({Value(4.1), Value(mx_49358), TX(4244)})}); f6115(t_49362, t93976, t93977, made(SHAPE(273), {Value(1.0)})); });
if (less(t_49362, Value(3.2), 0)) {
(void)f6116(m3_49365, Value((wx_49359 - 0.16)), Value(((wy_49360 + 0.02) + (0.012 * std::sin((num(t_49362) * 21.0))))), undefined);
} else {
(void)f6116(m3_49365, Value((wx_49359 - 0.14)), Value(((wy_49360 + 0.03) + (0.04 * num(({ const Value t93978[] = {Value(Jmin(num(t_49362), 4.1)), Value(3.27)}; call(G.swing2_6077, undefined, t93978, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), ({ const Value t93979[] = {Value((num(t_49362) / 3.0))}; call(G.clamp54_6297, undefined, t93979, uint32_t(1)); }), Value(cage_49361), Value(f3_49364)}), listed({m3_49365}), made(SHAPE(1142), {Value(wx_49359), Value(wy_49360), Value(f3_49364)}), Value(function(w6625, "fx", 3, {arc2_49363, Value(wx_49359), Value(wy_49360), t_49362}, 2))});
}
// function 182964
Value w6649(const Call& c) { (void)c;   const Value id_49463 = c.fn->held_()[0]; const Value q2_49467 = c.fn->held_()[1];  Value l_49469 = c[0]; 
return (equal(element(l_49469, 2.0), id_49463) ? listed({element(l_49469, 0.0), element(l_49469, 1.0), q2_49467}) : l_49469);
}
// function 183689
Value w6661(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49499 = c.fn->held_()[0];  Value k_49512 = c[0]; 
return Value(equal(element(element(G.RARE5_6333, k_49512), 0.0), room9_49499));
}
// called2 195082
Value f6843(Value et_50260, Value v_50261) { Globals& G = *now_; 
Value t_50262 = get(G.host4_6791, NM(219), SITE(62004)); Value rv_50263 = get(G.S43_6810, NM(2562), SITE(62005)); Value mine7_50264 = add(get(t_50262, NM(1600), SITE(62006)), et_50260); Value b_50265 = ({ const Value t95904[] = {get(G.S43_6810, NM(532), SITE(62007))}; call(G.best_6841, undefined, t95904, uint32_t(1)); }); bool foul_50266 = less(get(t_50262, NM(1911), SITE(62008)), Value(0.0), 1); Value won_50267 = (truthy(({ Value t95910; t95910 = get(({ const Value t95911 = get(G.S43_6810, NM(654), SITE(62011)); if (t95911.none()) goto L95909; get(t95911, NM(563), SITE(62012)); }), NM(2211), SITE(62013)); L95909: t95910; })) ? ({ const Value t95905 = G.runs4_7137; ({ const Value t95906[] = {({ const Value t95907 = G.runs4_7137; ({ const Value t95908[] = {t_50262}; invoke(t95907, NM(2087), SITE(62009), t95908, uint32_t(1)); }); })}; invoke(t95905, NM(2235), SITE(62010), t95906, uint32_t(1)); }); }) : null); Value d_50268 = (truthy(won_50267) ? Value(({ double t95912 = (truthy(get(won_50267, NM(154), SITE(62014))) ? 1.0 : (-1.0)); (t95912 * num((equal(get(won_50267, NM(2307), SITE(62016)), TX(969)) ? get(won_50267, NM(2308), SITE(62015)) : Value(0.5)))); })) : (truthy(({ const Value t95913 = rv_50263; !truthy(t95913) ? t95913 : Value(!looseEqual(get(rv_50263, NM(707), SITE(62018)), null)); })) ? Value((num(get(rv_50263, NM(707), SITE(62017))) - num(mine7_50264))) : null)); bool rec_50269 = ((!foul_50266 && !truthy(get(get(G.S43_6810, NM(563), SITE(62019)), NM(729), SITE(62020)))) && (!truthy(b_50265) || less(et_50260, get(b_50265, NM(2105), SITE(62021)), 0))); Value out10_50270 = Value(array());
if (truthy(({ const Value t95915 = ({ const bool t95914 = !foul_50266; t95914 ? Value(t95914) : won_50267; }); !truthy(t95915) ? t95915 : Value(!looseEqual(d_50268, null)); }))) {
{
if (((std::fabs(num(d_50268)) < 0.06) && !foul_50266)) {
(void)({ const Value t95916 = out10_50270; ({ const Value t95917[] = {TX(1075), Value(0.1)}; invoke(t95916, NM(2), SITE(62022), t95917, uint32_t(2)); }); });
}
(void)({ const Value t95918 = out10_50270; ({ const Value t95919[] = {add((less(d_50268, Value(0.0), 1) ? TX(264) : TX(5062)), ((std::fabs(num(d_50268)) < 0.06) ? TX(209) : ((std::fabs(num(d_50268)) > 1.5) ? TX(3785) : TX(2)))), Value(0.12)}; invoke(t95918, NM(2), SITE(62023), t95919, uint32_t(2)); }); });
}
} else {
if ((foul_50266 && !looseEqual(d_50268, null))) {
(void)({ const Value t95920 = out10_50270; ({ const Value t95921[] = {TX(5062), Value(0.12)}; invoke(t95920, NM(2), SITE(62024), t95921, uint32_t(2)); }); });
} else {
if (!foul_50266) {
(void)({ const Value t95922 = out10_50270; ({ const Value t95923[] = {TX(5063), Value(0.15)}; invoke(t95922, NM(2), SITE(62025), t95923, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95924 = out10_50270; ({ const Value t95925[] = {({ const Value t95926 = G.pa_6792; ({ const Value t95927[] = {et_50260, v_50261, Value((less(d_50268, Value(0.0), 1) || (rec_50269 && !!truthy(b_50265)))), Value((less(d_50268, Value(0.0), 0) && !truthy(({ const bool t95928 = rec_50269; !t95928 ? Value(t95928) : b_50265; }))))}; invoke(t95926, NM(2567), SITE(62026), t95927, uint32_t(4)); }); })}; invoke(t95924, NM(2), SITE(62027), t95925, uint32_t(1)); }); });
if (truthy(({ const bool t95929 = rec_50269; !t95929 ? Value(t95929) : b_50265; }))) {
(void)({ const Value t95930 = out10_50270; ({ const Value t95931[] = {Value(0.2), TX(3552)}; invoke(t95930, NM(2), SITE(62028), t95931, uint32_t(2)); }); });
}
(void)({ const Value t95932 = G.pa_6792; ({ const Value t95933[] = {Value(2.0), out10_50270}; invoke(t95932, NM(1182), SITE(62029), t95933, uint32_t(2)); }); });
if (((!foul_50266 && !truthy(get(get(G.S43_6810, NM(563), SITE(62030)), NM(729), SITE(62031)))) && less(et_50260, Value((num(get(({ Value t95935 = get(({ Value t95934 = G.cars5_6788; element(t95934, get(G.S43_6810, NM(532), SITE(62032))); }), NM(1458), SITE(62033)); element(t95935, get(G.S43_6810, NM(1458), SITE(62034))); }), NM(2022), SITE(62035))) * 1.35)), 1))) {
(void)({ const Value t95936 = G.pa_6792; ({ const Value t95937[] = {Value(0.0), Value(0.3), TX(5064)}; invoke(t95936, NM(1182), SITE(62036), t95937, uint32_t(3)); }); });
}
(void)({ const Value t95938 = G.stand8_6793; ({ const Value t95939[] = {TX(5065), made(SHAPE(1225), {et_50260, v_50261, (foul_50266 ? null : d_50268), Value((rec_50269 && !!truthy(b_50265))), ({ Value t95941; t95941 = ({ const Value t95942 = b_50265; if (t95942.none()) goto L95940; get(t95942, NM(2105), SITE(62037)); }); L95940: t95941; }), Value(foul_50266)})}; invoke(t95938, NM(220), SITE(62038), t95939, uint32_t(2)); }); });
(void)({ const Value t95943[] = {Value(23.0), Value((truthy(({ const bool t95944 = rec_50269; !t95944 ? Value(t95944) : b_50265; })) ? 1.1 : ((looseEqual(d_50268, null) || less(d_50268, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6854, undefined, t95943, uint32_t(2)); });
return undefined;
}
// endHeat 197428
Value f6891() { Globals& G = *now_; 
if (!truthy(get(G.tour_7129, NM(2540), SITE(62803)))) {
return undefined;
}
(void)(G.overAt_7154 = ({ const Value t96690 = global(NM(218), SITE(62804)); invoke(t96690, NM(219), SITE(62805), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_7047, NM(670), SITE(62806)), NM(220), SITE(62807)))) {
(void)({ const Value t96691 = get(G.evening2_7047, NM(670), SITE(62808)); invoke(t96691, NM(1149), SITE(62809), nullptr, uint32_t(0)); });
}
(void)({ Value t96694 = G.tour_7129; ({ const Value t96693 = ({ const Value t96692 = null; set(G.HUD_71, NM(2540), t96692, SITE(62810)); t96692; }); set(t96694, NM(2540), t96693, SITE(62811)); t96693; }); });
(void)({ const bool t96695 = false; set(G.host4_6791, NM(2606), Value(t96695), SITE(62812)); t96695; });
if (!truthy(get(G.S43_6810, NM(654), SITE(62813)))) {
{
(void)({ Value t96698 = G.S43_6810; ({ const Value t96697 = ({ const Value t96696 = global(NM(218), SITE(62814)); invoke(t96696, NM(219), SITE(62815), nullptr, uint32_t(0)); }); set(t96698, NM(2546), t96697, SITE(62816)); t96697; }); });
(void)({ const Value t96699 = G.host4_6791; ({ const Value t96700[] = {TX(3519)}; invoke(t96699, NM(2539), SITE(62817), t96700, uint32_t(1)); }); });
if (truthy(({ const bool t96702 = equal(get(get(G.S43_6810, NM(2548), SITE(62818)), NM(2549), SITE(62819)), Value(2.0)); !t96702 ? Value(t96702) : ({ Value t96701 = get(G.S43_6810, NM(785), SITE(62820)); element(t96701, get(G.S43_6810, NM(532), SITE(62821))); }); }))) {
(void)({ const Value t96704 = ({ Value t96703 = get(G.S43_6810, NM(785), SITE(62822)); element(t96703, get(G.S43_6810, NM(532), SITE(62823))); }); ({ const Value t96705[] = {Value(function(w6892, "", 2, {}, 2))}; invoke(t96704, NM(21), SITE(62824), t96705, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6864, NM(1576), SITE(62825)))) {
{
(void)({ Value t96708 = G.onGrid2_6864; ({ const double t96707 = ({ const double t96706 = 0.0; set(G.onGrid2_6864, NM(710), Value(t96706), SITE(62826)); t96706; }); set(t96708, NM(1576), Value(t96707), SITE(62827)); t96707; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96709 = G.tanks_6832; element(t96709, get(G.S43_6810, NM(532), SITE(62828))); }), Value(0.0), 1) && !truthy(get(G.S43_6810, NM(654), SITE(62829))))) {
(void)({ const Value t96710 = G.host4_6791; ({ const Value t96711[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ Value t96712 = G.tanks_6832; element(t96712, get(G.S43_6810, NM(532), SITE(62830))); })})}; invoke(t96710, NM(2539), SITE(62831), t96711, uint32_t(2)); }); });
}
(void)({ const Value t96713 = get(G.body2_6784, NM(18), SITE(62832)); ({ const Value t96714[] = {TX(5201)}; invoke(t96713, NM(2593), SITE(62833), t96714, uint32_t(1)); }); });
for (Walk t96715(listed({TX(5066), TX(5067)})); t96715.next();) { Value q2_50411 = t96715.now();
(void)({ const bool t96717 = true; set(({ const Value t96716[] = {q2_50411}; call(G.__6783, undefined, t96716, uint32_t(1)); }), NM(1167), Value(t96717), SITE(62834)); t96717; });
}
(void)({ const Value t96718 = G.tour_7129; invoke(t96718, NM(2607), SITE(62835), nullptr, uint32_t(0)); });
(void)({ const double t96719 = 0.0; set(G.tour_7129, NM(1823), Value(t96719), SITE(62836)); t96719; });
(void)f6873();
return undefined;
}
Value w6891(const Call& c) { (void)c;  return Value(f6891()); }
// function 763
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value shot3_50856 = c.fn->held_()[0]; const Value t_50850 = c.fn->held_()[1]; const Value calm2_50851 = c.fn->held_()[2];  Value c2_50860 = c[0]; Value i_50861 = c[1]; 
return (truthy(({ const Value t98756 = shot3_50856; !truthy(t98756) ? t98756 : Value(!truthy(i_50861)); })) ? ({ const Value t98754[] = {t_50850}; call(G.nitrous_84, undefined, t98754, uint32_t(1)); }) : ({ const Value t98755[] = {c2_50860, t_50850, calm2_50851}; call(G.value_106, undefined, t98755, uint32_t(3)); }));
}
// function 826
Value w7052(const Call& c) { (void)c;     Value a2_50909 = c[0]; Value b_50910 = c[1]; 
return add(add(a2_50909, b_50910), Value(9.0));
}
// spot7 1532
Value f7168(Value i_51485, Value clk2_51402, Value mix40_51403, Value a0_51458, Value a1_51459, double n3_51473, Value x_51454, Value r4_51456, Value q2_51464, Value y_51455) { 
Value a2_51486 = ({ const Value t99947[] = {({ const Value t99948[] = {a0_51458, a1_51459, Value((num(i_51485) / n3_51473))}; call(mix40_51403, undefined, t99948, uint32_t(3)); })}; call(clk2_51402, undefined, t99947, uint32_t(1)); });
return listed({add(x_51454, Value(((std::cos(num(a2_51486)) * num(r4_51456)) * num(q2_51464)))), add(y_51455, Value(((std::sin(num(a2_51486)) * num(r4_51456)) * num(q2_51464))))});
}
// function 1643
Value w7182(const Call& c) { (void)c;   const Value p_51544 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  const Value t100122 = listOf(c[0]); Value n3_51557 = element(t100122, 0.0); Value s2_51558 = element(t100122, 1.0); Value f3_51559 = element(t100122, 2.0); Value c2_51560 = element(t100122, 3.0); Value i_51561 = c[1]; 
double y_51562 = ((-53.0) + (num(i_51561) * 21.5));
(void)({ const Value t100123 = p_51544; ({ const Value t100124[] = {n3_51557, Value(60.0), Value(y_51562), Value(8.0), TX(5573), made(SHAPE(1306), {TX(13), Value(40.0), Value(1.0)})}; invoke(t100123, NM(39), SITE(66187), t100124, uint32_t(6)); }); });
(void)({ const Value t100125 = p_51544; ({ const Value t100126[] = {s2_51558, Value(138.0), Value(y_51562), Value(9.6), TX(5571), made(SHAPE(1307), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t100125, NM(39), SITE(66188), t100126, uint32_t(6)); }); });
(void)({ const Value t100127 = p_51544; ({ const Value t100128[] = {Value(60.0), Value((y_51562 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t100127, NM(120), SITE(66189), t100128, uint32_t(5)); }); });
(void)({ const Value t100129 = p_51544; ({ const Value t100130[] = {Value(60.0), Value((y_51562 + 6.0)), Value((78.0 * num(({ const Value t100131[] = {f3_51559}; call(clamp67_51404, undefined, t100131, uint32_t(1)); })))), Value(6.0), c2_51560}; invoke(t100129, NM(120), SITE(66190), t100130, uint32_t(5)); }); });
return undefined;
}
// live 1907
Value w7201(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value num22_51411 = c.fn->held_()[4]; const Value DIN3_51415 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51664 = c[0]; Value S44_51665 = c[1]; Value D11_51666 = c[2]; Value v_51667 = c[3]; 
Value t_51668 = get(v_51667, NM(174), SITE(66399)); Value R6_51669 = TX(5691);
(void)({ const Value t100501 = p_51664; ({ const Value t100502[] = {element(get(self, NM(481), SITE(66400)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100503[] = {t_51668, D11_51666}; call(fuel2_51408, undefined, t100503, uint32_t(2)); }), R6_51669}; invoke(t100501, NM(2753), SITE(66401), t100502, uint32_t(7)); }); });
(void)({ const Value t100504 = p_51664; ({ const Value t100505[] = {element(get(self, NM(481), SITE(66402)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100506[] = {t_51668}; call(water5_51407, undefined, t100506, uint32_t(1)); }), R6_51669}; invoke(t100504, NM(2753), SITE(66403), t100505, uint32_t(7)); }); });
Value a2_51670 = ({ const Value t100507[] = {Value((218.0 - (76.0 * num(({ const Value t100508[] = {Value(((num(({ const Value t100509 = get(t_51668, NM(2544), SITE(66404)); !t100509.none() ? t100509 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp67_51404, undefined, t100508, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100507, uint32_t(1)); }); double c2_51671 = std::cos(num(a2_51670)); double s2_51672 = std::sin(num(a2_51670));
(void)({ const Value t100510 = p_51664; ({ const Value t100511[] = {R6_51669, Value(2.4), Value((60.0 + (c2_51671 * 55.0))), Value(((-14.0) + (s2_51672 * 55.0))), Value((60.0 + (c2_51671 * 42.0))), Value(((-14.0) + (s2_51672 * 42.0)))}; invoke(t100510, NM(49), SITE(66405), t100511, uint32_t(6)); }); });
(void)({ const Value t100512[] = {p_51664, get(v_51667, NM(1119), SITE(66406)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51411, undefined, t100512, uint32_t(7)); });
(void)({ const Value t100513 = p_51664; ({ const Value t100514[] = {get(v_51667, NM(38), SITE(66407)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100515 = v_51667; ({ const Value t100516[] = {TX(5679), TX(5692)}; invoke(t100515, NM(190), SITE(66408), t100516, uint32_t(2)); }); }), ({ Obj* t100517 = object(2); copyInto(t100517, DIN3_51415); t100517->put(NM(1961), Value(18.0)); Value{t100517}; })}; invoke(t100513, NM(2747), SITE(66409), t100514, uint32_t(6)); }); });
(void)({ const Value t100518 = p_51664; ({ const Value t100519[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100520 = get(v_51667, NM(220), SITE(66410)); !truthy(t100520) ? t100520 : Value(!truthy(get(t_51668, NM(2543), SITE(66411)))); }), TX(5590)}; invoke(t100518, NM(133), SITE(66412), t100519, uint32_t(6)); }); });
for (Walk t100521(listed({listed({Value((-60.0)), ({ const Value t100523[] = {Value(((-128.0) + (256.0 * num(f7165(v_51667, f7161(D11_51666, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100523, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100524 = p_51664; ({ const Value t100525[] = {S44_51665, get(v_51667, NM(0), SITE(66413))}; invoke(t100524, NM(1510), SITE(66414), t100525, uint32_t(2)); }); })})})); t100521.next();) { const Value t100522 = listOf(t100521.now()); Value x_51673 = element(t100522, 0.0); Value w_51674 = element(t100522, 1.0);
{
(void)({ const Value t100526 = p_51664; ({ const Value t100527[] = {x_51673, Value((-14.0)), w_51674, TX(1393), Value(52.0), Value(3.0), R6_51669, Value(0.0)}; invoke(t100526, NM(1520), SITE(66415), t100527, uint32_t(8)); }); });
(void)({ const Value t100528 = p_51664; ({ const Value t100529[] = {x_51673, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100528, NM(349), SITE(66416), t100529, uint32_t(4)); }); });
(void)({ const Value t100530 = p_51664; ({ const Value t100531[] = {x_51673, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100530, NM(48), SITE(66417), t100531, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3071
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52339 = c[0]; Value S44_52340 = c[1]; Value D11_52341 = c[2]; 
Value W9_52342 = TX(6020); Value st6_52343 = made(SHAPE(1271), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t102228 = p_52339; ({ const Value t102229[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t102230 = p_52339; ({ const Value t102231[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t102230, NM(335), SITE(67409), t102231, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102228, NM(509), SITE(67410), t102229, uint32_t(5)); }); });
(void)({ const Value t102232 = get(p_52339, NM(7), SITE(67411)); ({ const Value t102233[] = {listed({Value(3.0), Value(2.4)})}; invoke(t102232, NM(445), SITE(67412), t102233, uint32_t(1)); }); });
(void)({ const Value t102234 = TX(6022); set(get(p_52339, NM(7), SITE(67413)), NM(289), t102234, SITE(67414)); t102234; });
(void)({ const double t102235 = 0.8; set(get(p_52339, NM(7), SITE(67415)), NM(290), Value(t102235), SITE(67416)); t102235; });
(void)({ const Value t102236 = get(p_52339, NM(7), SITE(67417)); ({ const Value t102237[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t102236, NM(607), SITE(67418), t102237, uint32_t(4)); }); });
(void)({ const Value t102238 = get(p_52339, NM(7), SITE(67419)); ({ const Value t102239[] = {Value(array())}; invoke(t102238, NM(445), SITE(67420), t102239, uint32_t(1)); }); });
(void)({ const Value t102240 = p_52339; ({ const Value t102241[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t102240, NM(488), SITE(67421), t102241, uint32_t(8)); }); });
for (Walk t102242(({ Arr* t102244 = array(3); t102244->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t102244->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t102244, ({ const Value t102245 = get(self, NM(1262), SITE(67422)); ({ const Value t102246[] = {Value(function(w7292, "", 1, {}, 2))}; invoke(t102245, NM(16), SITE(67423), t102246, uint32_t(1)); }); })); Value{t102244}; })); t102242.next();) { const Value t102243 = listOf(t102242.now()); Value x_52345 = element(t102243, 0.0); Value y_52346 = element(t102243, 1.0); Value r4_52347 = element(t102243, 2.0);
{
(void)({ const Value t102247 = p_52339; ({ const Value t102248[] = {x_52345, y_52346, r4_52347, Value(1.4), TX(6024)}; invoke(t102247, NM(48), SITE(67424), t102248, uint32_t(5)); }); });
(void)({ const Value t102249 = p_52339; ({ const Value t102250[] = {x_52345, y_52346, Value((num(r4_52347) - 1.0)), TX(5773)}; invoke(t102249, NM(349), SITE(67425), t102250, uint32_t(4)); }); });
}
}
(void)({ const Value t102251 = p_52339; ({ const Value t102252[] = {S44_52340, Value((num(get(S44_52340, NM(24), SITE(67426))) - 500.0)), get(S44_52340, NM(24), SITE(67427)), Value(50.4), Value(4.0), TX(6025)}; invoke(t102251, NM(1121), SITE(67428), t102252, uint32_t(6)); }); });
(void)({ const Value t102253 = p_52339; ({ const Value t102254[] = {S44_52340, get(S44_52340, NM(24), SITE(67429)), get(S44_52340, NM(130), SITE(67430)), Value(50.4), Value(4.0), TX(5951)}; invoke(t102253, NM(1121), SITE(67431), t102254, uint32_t(6)); }); });
(void)({ const Value t102255 = p_52339; ({ const Value t102256[] = {S44_52340, Value(53.0), made(SHAPE(1326), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52342, W9_52342, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t102255, NM(2748), SITE(67432), t102256, uint32_t(3)); }); });
(void)({ const Value t102257 = p_52339; ({ const Value t102258[] = {S44_52340, Value(36.0), Value(8.4), W9_52342, made(SHAPE(1298), {({ Obj* t102259 = object(2); copyInto(t102259, st6_52343); t102259->put(NM(4), Value(0.6)); Value{t102259}; }), TX(5795)})}; invoke(t102257, NM(2749), SITE(67433), t102258, uint32_t(5)); }); });
(void)({ const Value t102260 = p_52339; ({ const Value t102261[] = {add(add(TX(5534), get(S44_52340, NM(2750), SITE(67434))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1301), {Value(40.0)})}; invoke(t102260, NM(440), SITE(67435), t102261, uint32_t(6)); }); });
(void)({ const Value t102262[] = {p_52339, Value((-57.0)), Value(14.0), Value(53.0), f7161(D11_52341, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52343, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51432, undefined, t102262, uint32_t(6)); });
(void)({ const Value t102263 = p_52339; ({ const Value t102264[] = {get(U2_51413, NM(126), SITE(67436)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t102263, NM(440), SITE(67437), t102264, uint32_t(5)); }); });
for (Walk t102265(({ const Value t102268 = get(self, NM(1262), SITE(67438)); invoke(t102268, NM(71), SITE(67439), nullptr, uint32_t(0)); })); t102265.next();) { const Value t102266 = listOf(t102265.now()); Value i_52348 = element(t102266, 0.0); const Value t102267 = listOf(element(t102266, 1.0)); Value X_52349 = element(t102267, 0.0); Value y_52350 = element(t102267, 1.0); Value n3_52351 = element(t102267, 2.0); Value a2_52352 = element(t102267, 3.0); Value b_52353 = element(t102267, 4.0); Value r4_52354 = element(t102267, 5.0);
{
double f3_52355 = (num(r4_52354) / 26.0);
{ double k_52356 = 0.0;
for (; (k_52356 <= 8.0); (k_52356 = (k_52356 + 1.0))) {
{
Value w_52357 = ({ const Value t102270[] = {Value(((-120.0) + (30.0 * k_52356)))}; call(clk2_51402, undefined, t102270, uint32_t(1)); }); double c2_52358 = std::cos(num(w_52357)); double s2_52359 = std::sin(num(w_52357)); bool q2_52360 = (Jmod(k_52356, 4.0) == 0.0);
(void)({ const Value t102271 = p_52339; ({ const Value t102272[] = {(((equal(i_52348, Value(1.0)) || equal(i_52348, Value(3.0))) ? (k_52356 == 8.0) : (k_52356 == 0.0)) ? TX(5954) : W9_52342), Value((q2_52360 ? 1.9 : 1.0)), add(X_52349, Value((c2_52358 * num(r4_52354)))), add(y_52350, Value((s2_52359 * num(r4_52354)))), add(X_52349, Value(((c2_52358 * (q2_52360 ? 20.0 : 22.6)) * f3_52355))), add(y_52350, Value(((s2_52359 * (q2_52360 ? 20.0 : 22.6)) * f3_52355)))}; invoke(t102271, NM(49), SITE(67440), t102272, uint32_t(6)); }); });
}
} }
if (equal(a2_52352, TX(2094))) {
{
(void)({ const Value t102273 = p_52339; ({ const Value t102274[] = {a2_52352, Value((num(X_52349) - 13.6)), add(y_52350, Value(11.0)), Value(7.0), W9_52342, made(SHAPE(186), {Value(5.0)})}; invoke(t102273, NM(440), SITE(67441), t102274, uint32_t(6)); }); });
(void)({ const Value t102275 = p_52339; ({ const Value t102276[] = {b_52353, add(X_52349, Value(13.6)), add(y_52350, Value(11.0)), Value(7.0), W9_52342, made(SHAPE(186), {Value(5.0)})}; invoke(t102275, NM(440), SITE(67442), t102276, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102277 = p_52339; ({ const Value t102278[] = {a2_52352, Value((num(X_52349) - (13.6 * f3_52355))), add(y_52350, Value((14.0 * f3_52355))), Value(6.0), W9_52342, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52355))})}; invoke(t102277, NM(2747), SITE(67443), t102278, uint32_t(6)); }); });
(void)({ const Value t102279 = p_52339; ({ const Value t102280[] = {b_52353, add(X_52349, Value((13.6 * f3_52355))), add(y_52350, Value((14.0 * f3_52355))), Value(6.0), W9_52342, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52355))})}; invoke(t102279, NM(2747), SITE(67444), t102280, uint32_t(6)); }); });
}
}
(void)({ const Value t102281 = p_52339; ({ const Value t102282[] = {({ const Value t102283 = n3_52351; truthy(t102283) ? t102283 : TX(4147); }), X_52349, add(y_52350, Value((21.5 * f3_52355))), Value(5.0), TX(5950), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102281, NM(440), SITE(67445), t102282, uint32_t(6)); }); });
}
}
return undefined;
}
// X 4484
double f7375(double i_52890, double L5_52884, Value q2_52886, double cw_52883, Value jit_52869, Value px3_52855, Box* h4_52857) { 
return ({ double t103449 = (L5_52884 + (num(element(q2_52886, (i_52890 * 2.0))) * cw_52883)); (t103449 + (truthy(jit_52869) ? ({ double t103448 = (std::sin(num(add(Value(((i_52890 * 7.3) + (cw_52883 * 31.0))), px3_52855))) * num(jit_52869)); (t103448 * num(h4_52857->v)); }) : 0.0)); });
}
// crackle 4738
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53078 = c[0]; Value t_53079 = c[1]; Value w_53080 = c[2]; Value h4_53081 = c[3]; Value c2_53082 = c[4]; 
Value x_53083 = get(self, NM(7), SITE(68317));
Box* s2_53084 = box(Value(11.0));

(void)({ const Value t103719 = x_53083; invoke(t103719, NM(35), SITE(68318), nullptr, uint32_t(0)); });
(void)({ const Value t103720 = x_53083; invoke(t103720, NM(121), SITE(68319), nullptr, uint32_t(0)); });
(void)({ const Value t103721 = c2_53082; set(x_53083, NM(27), t103721, SITE(68320)); t103721; });
{ double i_53086 = 0.0;
for (; ({ double t103723 = i_53086; (t103723 < ((num(w_53080) * num(h4_53081)) / 9.0)); }); (i_53086 = (i_53086 + 1.0))) {
(void)({ const Value t103724 = x_53083; ({ const Value t103725[] = {add(l_53078, Value((f7404(s2_53084) * num(w_53080)))), add(t_53079, Value((f7404(s2_53084) * num(h4_53081)))), Value(0.7), Value(0.7)}; invoke(t103724, NM(46), SITE(68321), t103725, uint32_t(4)); }); });
} }
(void)({ const Value t103726 = x_53083; invoke(t103726, NM(40), SITE(68322), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6421
Value w7563(const Call& c) { (void)c; Value self = c.self;    Value p_53892 = c[0]; Value f3_53893 = c[1]; Value c2_53894 = c[2]; 
(void)({ const Value t106256 = p_53892; ({ const Value t106257[] = {Value((num(({ const Value t106258 = self; ({ const Value t106259[] = {f3_53893}; invoke(t106258, NM(481), SITE(69943), t106259, uint32_t(1)); }); })) - 2.3)), ({ const Value t106260 = self; ({ const Value t106261[] = {f3_53893}; invoke(t106260, NM(807), SITE(69944), t106261, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t106262 = self; ({ const Value t106263[] = {f3_53893}; invoke(t106262, NM(807), SITE(69945), t106263, uint32_t(1)); }); })))), c2_53894}; invoke(t106256, NM(120), SITE(69946), t106257, uint32_t(5)); }); });
return undefined;
}
// live 6893
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54123 = c[0]; Value S44_54124 = c[1]; Value D11_54125 = c[2]; Value v_54126 = c[3]; 
(void)({ const Value t106944 = self; ({ const Value t106945[] = {p_54123, S44_54124, Value(function(w7622, "", 1, {v_54126, S44_54124}, 2))}; invoke(t106944, NM(275), SITE(70416), t106945, uint32_t(3)); }); });
(void)({ const Value t106946 = p_54123; ({ const Value t106947[] = {get(v_54126, NM(1119), SITE(70417)), Value((-2.0)), Value(18.0), Value(46.0), TX(6687), TX(6686), made(SHAPE(1302), {Value(3.0), Value(96.0)})}; invoke(t106946, NM(2754), SITE(70418), t106947, uint32_t(7)); }); });
(void)({ const Value t106948 = p_54123; ({ const Value t106949[] = {get(v_54126, NM(2755), SITE(70419)), Value(80.0), Value(36.0), Value(9.4), TX(6683), made(SHAPE(1301), {Value(40.0)})}; invoke(t106948, NM(39), SITE(70420), t106949, uint32_t(6)); }); });
(void)({ const Value t106950 = p_54123; ({ const Value t106951[] = {get(v_54126, NM(38), SITE(70421)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106952 = v_54126; ({ const Value t106953[] = {TX(6687), TX(6688)}; invoke(t106952, NM(190), SITE(70422), t106953, uint32_t(2)); }); }), TX(6686)}; invoke(t106950, NM(2754), SITE(70423), t106951, uint32_t(6)); }); });
Value t_54127 = get(v_54126, NM(174), SITE(70424));
for (Walk t106954(listed({listed({Value((-110.0)), ({ const Value t106956[] = {t_54127}; call(G.oilT_155, undefined, t106956, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106957[] = {t_54127, D11_54125}; call(G.fuel_157, undefined, t106957, uint32_t(2)); })})})); t106954.next();) { const Value t106955 = listOf(t106954.now()); Value x_54129 = element(t106955, 0.0); Value f3_54130 = element(t106955, 1.0);
(void)({ const Value t106958[] = {Value(12.0), Value(function(w7623, "", 2, {p_54123, x_54129, v_54126, f3_54130}, 2))}; call(G.rowOf_175, undefined, t106958, uint32_t(2)); });
}
return undefined;
}
// rad 7467
Value w7669(const Call& c) { (void)c;     Value d_54453 = c[0]; 
return Value((((num(d_54453) - 90.0) * M_PI) / 180.0));
}
// function 8955
Value w7865(const Call& c) { (void)c;     Value p_55215 = c[0]; 
return Value(less(element(p_55215, 1.0), Value(0.999), 0));
}
// still2 9680
Value w7910(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109880 = G.HOW_330; element(t109880, get(G.set_325, NM(2872), SITE(73195))); })) || !truthy(({ const Value t109881[] = {TX(1568)}; call(G.lively_327, undefined, t109881, uint32_t(1)); }))));
}
// flat 11030
Value w8034(const Call& c) { (void)c;     Value K2_56138 = c[0]; Value l_56139 = c[1]; Value k_56140 = c[2]; Value n3_56141 = c[3]; 
return ({ const Value t111210 = K2_56138; ({ const Value t111211[] = {l_56139, k_56140, n3_56141}; invoke(t111210, NM(775), SITE(74110), t111211, uint32_t(3)); }); });
}
// shell 11351
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56349 = c[0]; 
Value d_56350 = ({ const Value t111663 = G.shells_449; ({ const Value t111664[] = {s2_56349}; invoke(t111663, NM(75), SITE(74211), t111664, uint32_t(1)); }); });
if (!truthy(d_56350)) {
(void)({ const Value t111665 = G.shells_449; ({ const Value t111666[] = {s2_56349, (d_56350 = add(add(TX(89), ({ const Value t111675 = ({ const Value t111673 = ({ Arr* t111667 = array(2); spread(t111667, s2_56349); spread(t111667, ({ const Value t111671 = ({ const Value t111670 = ({ const Value t111668 = s2_56349; ({ const Value t111669[] = {Value(0.0), (truthy(element(element(s2_56349, (num(lengthOf(s2_56349, SITE(74212))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111668, NM(74), SITE(74213), t111669, uint32_t(2)); }); }); invoke(t111670, NM(59), SITE(74214), nullptr, uint32_t(0)); }); ({ const Value t111672[] = {Value(function(w8090, "", 1, {}, 2))}; invoke(t111671, NM(16), SITE(74215), t111672, uint32_t(1)); }); })); Value{t111667}; }); ({ const Value t111674[] = {Value(function(w8091, "", 1, {}, 2))}; invoke(t111673, NM(16), SITE(74216), t111674, uint32_t(1)); }); }); ({ const Value t111676[] = {TX(69)}; invoke(t111675, NM(17), SITE(74217), t111676, uint32_t(1)); }); })), TX(91)))}; invoke(t111665, NM(76), SITE(74218), t111666, uint32_t(2)); }); });
}
return d_56350;
}
// nose 11714
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56422 = c[0]; 
(void)({ Value t111877 = ({ const Value t111876[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111876, uint32_t(4)); }); f97(P15_56422, t111877, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111878 = P15_56422; ({ const Value t111879[] = {TX(143), ({ const Value t111880[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111880, uint32_t(4)); })}; invoke(t111878, NM(133), SITE(74289), t111879, uint32_t(2)); }); });
Value d_56423 = ({ const Value t111881[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111881, uint32_t(7)); });
(void)({ const Value t111882[] = {P15_56422, d_56423, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111882, uint32_t(4)); });
(void)({ const Value t111883[] = {P15_56422, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111883, uint32_t(9)); });
(void)({ const Value t111884 = P15_56422; ({ const Value t111885[] = {d_56423, Value(1.1), TX(152), Value(0.7)}; invoke(t111884, NM(117), SITE(74290), t111885, uint32_t(4)); }); });
(void)({ const Value t111886 = P15_56422; ({ const Value t111887[] = {({ const Value t111888[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111888, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111886, NM(116), SITE(74291), t111887, uint32_t(3)); }); });
(void)({ const Value t111889 = P15_56422; ({ const Value t111890[] = {({ const Value t111891[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111891, uint32_t(4)); }), TX(70)}; invoke(t111889, NM(129), SITE(74292), t111890, uint32_t(2)); }); });
(void)f107(P15_56422, 74.0, 52.0, 4.2);
return undefined;
}
// function 13212
Value w8229(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56686 = c.fn->held_()[0];   
(void)({ const Value t113595 = P15_56686; ({ const Value t113596[] = {({ const Value t113597[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113597, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113595, NM(116), SITE(74784), t113596, uint32_t(2)); }); });
(void)({ const Value t113598 = P15_56686; ({ const Value t113599[] = {({ const Value t113600[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113600, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113598, NM(127), SITE(74785), t113599, uint32_t(4)); }); });
return undefined;
}
// pair 13832
Value w8270(const Call& c) { (void)c;     Value x02_56776 = c[0]; Value x12_56777 = c[1]; Value y02_56778 = c[2]; Value y12_56779 = c[3]; Value t114049 = c[4]; if (t114049.undef()) t114049 = Value(3.0); Value r4_56780 = t114049; 
return Value(function(w8271, "", 1, {x02_56776, x12_56777, y02_56778, y12_56779, r4_56780}, 2));
}
// first 16087
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57237 = c[0]; 
(void)({ const Value t116651 = P15_57237; ({ const Value t116652[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116651, NM(117), SITE(75792), t116652, uint32_t(4)); }); });
(void)({ const Value t116653 = P15_57237; ({ const Value t116654[] = {({ const Value t116655[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116655, uint32_t(4)); }), TX(119)}; invoke(t116653, NM(129), SITE(75793), t116654, uint32_t(2)); }); });
return undefined;
}
// back 16097
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57240 = c[0]; 
Value e_57241 = ({ const Value t116662[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116662, uint32_t(4)); });
(void)({ const Value t116663 = P15_57240; ({ const Value t116664[] = {e_57241, Value(0.9), TX(123), Value(0.6)}; invoke(t116663, NM(117), SITE(75796), t116664, uint32_t(4)); }); });
(void)({ const Value t116665 = P15_57240; ({ const Value t116666[] = {e_57241, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116665, NM(127), SITE(75797), t116666, uint32_t(4)); }); });
(void)({ const Value t116667[] = {P15_57240, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116667, uint32_t(6)); });
Value m3_57242 = ({ const Value t116668[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116668, uint32_t(5)); });
(void)({ const Value t116669 = P15_57240; ({ const Value t116670[] = {m3_57242, TX(128)}; invoke(t116669, NM(116), SITE(75798), t116670, uint32_t(2)); }); });
(void)({ const Value t116671 = P15_57240; ({ const Value t116672[] = {m3_57242, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116671, NM(127), SITE(75799), t116672, uint32_t(4)); }); });
(void)({ const Value t116673 = P15_57240; ({ const Value t116674[] = {m3_57242, Value(0.7), TX(70), Value(0.7)}; invoke(t116673, NM(117), SITE(75800), t116674, uint32_t(4)); }); });
for (Walk t116675(listed({Value((-17.0)), Value(17.0)})); t116675.next();) { Value x_57243 = t116675.now();
{
(void)({ const Value t116676 = P15_57240; ({ const Value t116677[] = {({ const Value t116678[] = {x_57243, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116678, uint32_t(3)); }), TX(129)}; invoke(t116676, NM(116), SITE(75801), t116677, uint32_t(2)); }); });
(void)({ const Value t116679 = P15_57240; ({ const Value t116680[] = {({ const Value t116681[] = {x_57243, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116681, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116679, NM(117), SITE(75802), t116680, uint32_t(4)); }); });
(void)({ const Value t116682 = P15_57240; ({ const Value t116683[] = {({ const Value t116684[] = {x_57243, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116684, uint32_t(3)); }), TX(70)}; invoke(t116682, NM(116), SITE(75803), t116683, uint32_t(2)); }); });
}
}
(void)({ const Value t116685[] = {P15_57240, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116685, uint32_t(5)); });
(void)({ const Value t116686[] = {P15_57240, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116686, uint32_t(3)); });
(void)({ const Value t116687 = P15_57240; ({ const Value t116688[] = {TX(287), ({ const Value t116689[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116689, uint32_t(5)); })}; invoke(t116687, NM(133), SITE(75804), t116688, uint32_t(2)); }); });
return undefined;
}
// function 16183
Value w8454(const Call& c) { (void)c;   const Value P15_57254 = c.fn->held_()[0];   
return f132(P15_57254, 124.0, 138.0, 112.0);
}
// m 16257
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value t_57270 = c[0]; 
return ({ const Value t116793[] = {add(TX(249), t_57270), Value(function(w8463, "", 0, {t_57270}, 2))}; call(G.memo_573, undefined, t116793, uint32_t(2)); });
}
// bonnet 17399
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57555 = c[0]; 
Value d_57556 = ({ const Value t119210[] = {TX(7800)}; call(G.s_576, undefined, t119210, uint32_t(1)); });
(void)({ const Value t119211 = P15_57555; ({ const Value t119212[] = {d_57556}; invoke(t119211, NM(116), SITE(76666), t119212, uint32_t(1)); }); });
(void)({ const Value t119213 = P15_57555; ({ const Value t119214[] = {d_57556, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119213, NM(127), SITE(76667), t119214, uint32_t(4)); }); });
(void)({ const Value t119215 = P15_57555; ({ const Value t119216[] = {({ const Value t119217[] = {TX(7801)}; call(G.s_576, undefined, t119217, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t119215, NM(117), SITE(76668), t119216, uint32_t(4)); }); });
return undefined;
}
// without 20112
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value t_58102 = c[0]; Value S44_58103 = c[1]; 
return (truthy(S44_58103) ? ({ const Value t121768 = ({ const Value t121767[] = {t_58102}; call(G.split_669, undefined, t121767, uint32_t(1)); }); ({ const Value t121769[] = {Value(function(w8628, "", 2, {S44_58103}, 2))}; invoke(t121768, NM(70), SITE(77691), t121769, uint32_t(1)); }); }) : t_58102);
}
// bars3 28263
Value w8862(const Call& c) { (void)c;     Value P15_59018 = c[0]; Value y02_59019 = c[1]; Value y12_59020 = c[2]; Value n3_59021 = c[3]; Value x_59022 = c[4]; Value t126985 = c[5]; if (t126985.undef()) t126985 = TX(119); Value col_59023 = t126985; Value t126986 = c[6]; if (t126986.undef()) t126986 = Value(0.8); Value w_59024 = t126986; Value t126987 = c[7]; if (t126987.undef()) t126987 = Value(0.9); Value a2_59025 = t126987; 
{ double i_59026 = 0.0;
for (; less(Value(i_59026), n3_59021, 0); (i_59026 = (i_59026 + 1.0))) {
{
Value y_59027 = add(y02_59019, Value(({ double t126990 = ({ double t126989 = (num(y12_59020) - num(y02_59019)); (t126989 * i_59026); }); (t126990 / (num(n3_59021) - 1.0)); })));
(void)({ const Value t126991 = P15_59018; ({ const Value t126992[] = {glue({TX(89), Value((-num(x_59022))), TX(1), y_59027, TX(69), x_59022, TX(1), y_59027}), w_59024, col_59023, a2_59025}; invoke(t126991, NM(117), SITE(79562), t126992, uint32_t(4)); }); });
}
} }
return undefined;
}
// dark 31515
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59818 = c[0]; Value list5_59819 = c[1]; 
for (Walk t132501(list5_59819); t132501.next();) { const Value t132502 = listOf(t132501.now()); Value x_59820 = element(t132502, 1.0); Value y_59821 = element(t132502, 2.0); Value w_59822 = element(t132502, 3.0); Value h4_59823 = element(t132502, 4.0); Value c2_59824 = element(t132502, 5.0);
{
Value d_59825 = ({ const Value t132503[] = {x_59820, y_59821, w_59822, h4_59823}; call(G.form_867, undefined, t132503, uint32_t(4)); });
(void)({ const Value t132504 = P15_59818; ({ const Value t132505[] = {d_59825, element(G.GLASS2_865, c2_59824)}; invoke(t132504, NM(116), SITE(81739), t132505, uint32_t(2)); }); });
(void)({ const Value t132506 = P15_59818; ({ const Value t132507[] = {d_59825, Value((num(y_59821) - (num(h4_59823) / 2.0))), add(y_59821, Value((num(h4_59823) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132506, NM(127), SITE(81740), t132507, uint32_t(4)); }); });
(void)({ const Value t132508 = P15_59818; ({ const Value t132509[] = {d_59825, Value(0.16), TX(70), Value(0.9)}; invoke(t132508, NM(117), SITE(81741), t132509, uint32_t(4)); }); });
}
}
return undefined;
}
// rocker 31562
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59835 = c[0]; Value x_59836 = c[1]; Value y_59837 = c[2]; Value t132523 = c[3]; if (t132523.undef()) t132523 = Value(2.6); Value w_59838 = t132523; Value t132524 = c[4]; if (t132524.undef()) t132524 = Value(4.2); Value h4_59839 = t132524; Value t132525 = c[5]; if (t132525.undef()) t132525 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59840 = t132525; 
(void)({ const Value t132526 = P15_59835; ({ const Value t132527[] = {({ const Value t132528[] = {x_59836, y_59837, w_59838, h4_59839, Value(0.3)}; call(G.box5_806, undefined, t132528, uint32_t(5)); }), TX(70)}; invoke(t132526, NM(116), SITE(81749), t132527, uint32_t(2)); }); });
(void)({ const Value t132529 = P15_59835; ({ const Value t132530[] = {({ const Value t132531[] = {x_59836, y_59837, w_59838, h4_59839, Value(0.3)}; call(G.box5_806, undefined, t132531, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132529, NM(117), SITE(81750), t132530, uint32_t(4)); }); });
(void)({ const Value t132532 = P15_59835; ({ const Value t132533[] = {({ const Value t132534[] = {x_59836, y_59837, Value((num(w_59838) - 0.9)), Value((num(h4_59839) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132534, uint32_t(5)); }), Value((num(y_59837) - (num(h4_59839) / 2.0))), add(y_59837, Value((num(h4_59839) / 2.0))), listed({listed({Value(0.0), face7_59840, Value(0.5)}), listed({Value(0.5), face7_59840}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132532, NM(127), SITE(81751), t132533, uint32_t(4)); }); });
return undefined;
}
// rear 31612
Value w9013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59881 = c[0]; 
Value D11_59882 = ({ const Value t132568[] = {G.B36_869}; call(G.sym_803, undefined, t132568, uint32_t(1)); });
(void)({ const Value t132569 = P15_59881; ({ const Value t132570[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132569, NM(150), SITE(81763), t132570, uint32_t(3)); }); });
(void)({ const Value t132571[] = {P15_59881, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132571, uint32_t(4)); });
(void)({ const Value t132572 = P15_59881; ({ const Value t132573[] = {({ const Value t132574[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132574, uint32_t(5)); }), TX(128)}; invoke(t132572, NM(129), SITE(81764), t132573, uint32_t(2)); }); });
(void)({ const Value t132575 = P15_59881; ({ const Value t132576[] = {({ const Value t132577[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132577, uint32_t(5)); }), TX(70)}; invoke(t132575, NM(129), SITE(81765), t132576, uint32_t(2)); }); });
(void)({ const Value t132578 = P15_59881; ({ const Value t132579[] = {({ const Value t132580[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132580, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132578, NM(128), SITE(81766), t132579, uint32_t(4)); }); });
(void)({ const Value t132581 = P15_59881; ({ const Value t132582[] = {D11_59882}; invoke(t132581, NM(116), SITE(81767), t132582, uint32_t(1)); }); });
(void)({ const Value t132583[] = {P15_59881, D11_59882, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132583, uint32_t(5)); });
Value W9_59883 = TX(10119);
(void)({ const Value t132584 = P15_59881; ({ const Value t132585[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132584, NM(135), SITE(81768), t132585, uint32_t(4)); }); });
(void)({ const Value t132586 = P15_59881; ({ const Value t132587[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132586, NM(128), SITE(81769), t132587, uint32_t(4)); }); });
(void)({ const Value t132588[] = {P15_59881, W9_59883, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132588, uint32_t(5)); });
(void)({ const Value t132589 = P15_59881; ({ const Value t132590[] = {W9_59883, Value(1.0), TX(116), Value(0.95)}; invoke(t132589, NM(117), SITE(81770), t132590, uint32_t(4)); }); });
(void)({ const Value t132591 = P15_59881; ({ const Value t132592[] = {W9_59883, Value(0.3), TX(123), Value(0.45)}; invoke(t132591, NM(117), SITE(81771), t132592, uint32_t(4)); }); });
Value L5_59884 = TX(10123);
(void)({ const Value t132593 = P15_59881; ({ const Value t132594[] = {L5_59884, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132593, NM(127), SITE(81772), t132594, uint32_t(4)); }); });
(void)({ const Value t132595 = P15_59881; ({ const Value t132596[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132595, NM(128), SITE(81773), t132596, uint32_t(4)); }); });
(void)({ const Value t132597 = P15_59881; ({ const Value t132598[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132597, NM(127), SITE(81774), t132598, uint32_t(4)); }); });
Value cap5_59885 = TX(10126);
(void)({ const Value t132599 = P15_59881; ({ const Value t132600[] = {cap5_59885, TX(116)}; invoke(t132599, NM(116), SITE(81775), t132600, uint32_t(2)); }); });
(void)({ const Value t132601 = P15_59881; ({ const Value t132602[] = {cap5_59885, Value(0.4), TX(123), Value(0.7)}; invoke(t132601, NM(117), SITE(81776), t132602, uint32_t(4)); }); });
(void)({ const Value t132603 = P15_59881; ({ const Value t132604[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132603, NM(117), SITE(81777), t132604, uint32_t(4)); }); });

(void)({ const Value t132605 = P15_59881; ({ const Value t132606[] = {f9014(1.0), TX(116)}; invoke(t132605, NM(116), SITE(81778), t132606, uint32_t(2)); }); });
(void)({ const Value t132607 = P15_59881; ({ const Value t132608[] = {f9014(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132607, NM(117), SITE(81779), t132608, uint32_t(4)); }); });
(void)({ const Value t132609 = P15_59881; ({ const Value t132610[] = {f9014(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132609, NM(116), SITE(81780), t132610, uint32_t(2)); }); });
(void)({ const Value t132611 = P15_59881; ({ const Value t132612[] = {f9014(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132611, NM(127), SITE(81781), t132612, uint32_t(4)); }); });

(void)({ const Value t132613 = P15_59881; ({ const Value t132614[] = {f9015(0.9), TX(116)}; invoke(t132613, NM(129), SITE(81782), t132614, uint32_t(2)); }); });
(void)({ const Value t132615 = P15_59881; ({ const Value t132616[] = {f9015(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132615, NM(128), SITE(81783), t132616, uint32_t(4)); }); });
(void)({ const Value t132617 = P15_59881; ({ const Value t132618[] = {f9015(0.1), TX(70)}; invoke(t132617, NM(129), SITE(81784), t132618, uint32_t(2)); }); });
(void)({ const Value t132619 = P15_59881; ({ const Value t132620[] = {TX(60), f9015((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132619, NM(133), SITE(81785), t132620, uint32_t(3)); }); });
(void)({ const Value t132621 = P15_59881; ({ const Value t132622[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132621, NM(128), SITE(81786), t132622, uint32_t(4)); }); });
{ double x_59892 = 18.0;
for (; (x_59892 < 80.0); (void)(x_59892 = (x_59892 + 2.4))) {
(void)({ const Value t132624 = P15_59881; ({ const Value t132625[] = {glue({TX(89), Value(x_59892), TX(9368), Value(x_59892), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132624, NM(128), SITE(81787), t132625, uint32_t(4)); }); });
} }
(void)({ const Value t132626 = P15_59881; ({ const Value t132627[] = {({ const Value t132628[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132628, uint32_t(3)); }), TX(152)}; invoke(t132626, NM(116), SITE(81788), t132627, uint32_t(2)); }); });
(void)({ const Value t132629 = P15_59881; ({ const Value t132630[] = {({ const Value t132631[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132631, uint32_t(3)); }), TX(70)}; invoke(t132629, NM(116), SITE(81789), t132630, uint32_t(2)); }); });
Value V5_59888 = ({ const Value t132632[] = {TX(10130)}; call(G.sym_803, undefined, t132632, uint32_t(1)); });
(void)({ const Value t132633 = P15_59881; ({ const Value t132634[] = {V5_59888, TX(120)}; invoke(t132633, NM(116), SITE(81790), t132634, uint32_t(2)); }); });
(void)({ const Value t132635 = P15_59881; ({ const Value t132636[] = {V5_59888, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132635, NM(127), SITE(81791), t132636, uint32_t(4)); }); });
(void)({ const Value t132637 = P15_59881; ({ const Value t132638[] = {({ const Value t132639[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132639, uint32_t(4)); }), TX(116)}; invoke(t132637, NM(129), SITE(81792), t132638, uint32_t(2)); }); });
(void)({ const Value t132640 = P15_59881; ({ const Value t132641[] = {({ const Value t132642[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132642, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132640, NM(128), SITE(81793), t132641, uint32_t(4)); }); });
(void)({ const Value t132643 = P15_59881; ({ const Value t132644[] = {({ const Value t132645[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132645, uint32_t(4)); }), TX(129)}; invoke(t132643, NM(129), SITE(81794), t132644, uint32_t(2)); }); });
(void)({ const Value t132646 = P15_59881; ({ const Value t132647[] = {TX(144), ({ const Value t132648[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132648, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132646, NM(133), SITE(81795), t132647, uint32_t(3)); }); });
Value M7_59889 = ({ const Value t132649[] = {TX(10131)}; call(G.sym_803, undefined, t132649, uint32_t(1)); });
(void)({ const Value t132650 = P15_59881; ({ const Value t132651[] = {M7_59889, TX(116)}; invoke(t132650, NM(116), SITE(81796), t132651, uint32_t(2)); }); });
(void)({ const Value t132652 = P15_59881; ({ const Value t132653[] = {M7_59889, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132652, NM(127), SITE(81797), t132653, uint32_t(4)); }); });
(void)({ const Value t132654 = P15_59881; ({ const Value t132655[] = {M7_59889, Value(0.4), TX(123), Value(0.8)}; invoke(t132654, NM(117), SITE(81798), t132655, uint32_t(4)); }); });
(void)({ const Value t132656 = P15_59881; ({ const Value t132657[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132656, NM(128), SITE(81799), t132657, uint32_t(4)); }); });
(void)({ const Value t132658 = P15_59881; ({ const Value t132659[] = {({ const Value t132660[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132660, uint32_t(5)); }), TX(70)}; invoke(t132658, NM(116), SITE(81800), t132659, uint32_t(2)); }); });
(void)({ const Value t132661 = P15_59881; ({ const Value t132662[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132661, NM(136), SITE(81801), t132662, uint32_t(4)); }); });
(void)({ const Value t132663 = P15_59881; ({ const Value t132664[] = {TX(10133), TX(116)}; invoke(t132663, NM(129), SITE(81802), t132664, uint32_t(2)); }); });
(void)({ const Value t132665 = P15_59881; ({ const Value t132666[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132665, NM(128), SITE(81803), t132666, uint32_t(4)); }); });
(void)({ const Value t132667 = P15_59881; ({ const Value t132668[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132667, NM(128), SITE(81804), t132668, uint32_t(4)); }); });
return undefined;
}
// function 35080
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60794 = c[0]; 
return glue({({ const Value t139018[] = {element(q2_60794, 0.0)}; call(G.N3_922, undefined, t139018, uint32_t(1)); }), TX(1), ({ const Value t139019[] = {element(q2_60794, 1.0)}; call(G.N3_922, undefined, t139019, uint32_t(1)); })});
}
// g 35681
Value w9237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61268 = c[0]; Value stops2_61269 = c[1]; Value t140009 = c[2]; if (t140009.undef()) t140009 = Value(0.0); Value o_61270 = t140009; 
const Value t140012 = listOf(({ const Value t140010 = self; ({ const Value t140011[] = {t_61268, o_61270}; invoke(t140010, NM(227), SITE(84327), t140011, uint32_t(2)); }); })); Value a2_61271 = element(t140012, 0.0); Value b_61272 = element(t140012, 1.0);
(void)({ const Value t140013 = get(self, NM(892), SITE(84328)); ({ const Value t140014[] = {({ const Value t140015 = self; ({ const Value t140016[] = {t_61268, Value(true), o_61270}; invoke(t140015, NM(473), SITE(84329), t140016, uint32_t(3)); }); }), a2_61271, b_61272, stops2_61269}; invoke(t140013, NM(127), SITE(84330), t140014, uint32_t(4)); }); });
return undefined;
}
// door 36333
Value w9295(const Call& c) { (void)c;     Value D11_61534 = c[0]; 
(void)({ const Value t140925 = D11_61534; ({ const Value t140926[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t140925, NM(117), SITE(84804), t140926, uint32_t(4)); }); });
{ double b_61535 = 3.0;
for (; (b_61535 < 60.0); (void)(b_61535 = (b_61535 + 6.0))) {
(void)({ const Value t140928 = D11_61534; ({ const Value t140929[] = {({ const Value t140930 = D11_61534; ({ const Value t140931[] = {Value(b_61535), Value(1.7), Value(0.5)}; invoke(t140930, NM(15), SITE(84805), t140931, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140928, NM(116), SITE(84806), t140929, uint32_t(2)); }); });
} }
(void)({ const Value t140932 = D11_61534; ({ const Value t140933[] = {({ const Value t140934 = D11_61534; ({ const Value t140935[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140934, NM(488), SITE(84807), t140935, uint32_t(5)); }); }), TX(70)}; invoke(t140932, NM(116), SITE(84808), t140933, uint32_t(2)); }); });
(void)({ const Value t140936 = D11_61534; ({ const Value t140937[] = {TX(11424), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140936, NM(117), SITE(84809), t140937, uint32_t(5)); }); });
(void)({ const Value t140938 = D11_61534; ({ const Value t140939[] = {TX(11425), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140938, NM(48), SITE(84810), t140939, uint32_t(4)); }); });
{ double i_61536 = 0.0;
for (; (i_61536 < 9.0); (i_61536 = (i_61536 + 1.0))) {
(void)({ const Value t140941 = D11_61534; ({ const Value t140942[] = {listed({listed({Value((8.0 + (i_61536 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61536 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140941, NM(117), SITE(84811), t140942, uint32_t(4)); }); });
} }
return undefined;
}
// function 36358
Value w9297(const Call& c) { (void)c;   const Value r4_61540 = c.fn->held_()[0];  Value q2_61541 = c[0]; Value i_61542 = c[1]; 
return listed({({ Value t140966 = element(r4_61540, 0.0); add(t140966, Value((4.0 * std::cos((num(i_61542) * 0.628))))); }), ({ Value t140967 = element(r4_61540, 1.0); add(t140967, Value((4.0 * std::sin((num(i_61542) * 0.628))))); })});
}
// door 36585
Value w9315(const Call& c) { (void)c;     Value D11_61593 = c[0]; 
(void)({ const Value t141277 = D11_61593; ({ const Value t141278[] = {({ const Value t141279 = D11_61593; ({ const Value t141280[] = {Value(0.0), Value(60.0)}; invoke(t141279, NM(1274), SITE(84972), t141280, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141277, NM(127), SITE(84973), t141278, uint32_t(2)); }); });
Value I2_61594 = TX(11473);
(void)({ const Value t141281 = D11_61593; ({ const Value t141282[] = {I2_61594, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141281, NM(116), SITE(84974), t141282, uint32_t(2)); }); });
(void)({ const Value t141283 = D11_61593; ({ const Value t141284[] = {I2_61594, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141283, NM(127), SITE(84975), t141284, uint32_t(2)); }); });
(void)({ const Value t141285 = D11_61593; ({ const Value t141286[] = {I2_61594, Value(0.5), TX(70), Value(0.8)}; invoke(t141285, NM(48), SITE(84976), t141286, uint32_t(4)); }); });
for (Walk t141287(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t141287.next();) { const Value t141288 = listOf(t141287.now()); Value b_61595 = element(t141288, 0.0); Value h4_61596 = element(t141288, 1.0);
(void)({ const Value t141289 = D11_61593; ({ const Value t141290[] = {({ const Value t141291 = D11_61593; ({ const Value t141292[] = {b_61595, h4_61596, Value(0.6)}; invoke(t141291, NM(15), SITE(84977), t141292, uint32_t(3)); }); }), TX(152)}; invoke(t141289, NM(116), SITE(84978), t141290, uint32_t(2)); }); });
}
(void)({ const Value t141293 = D11_61593; ({ const Value t141294[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t141293, NM(117), SITE(84979), t141294, uint32_t(5)); }); });
(void)({ const Value t141295 = D11_61593; ({ const Value t141296[] = {({ const Value t141297 = D11_61593; ({ const Value t141298[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t141297, NM(488), SITE(84980), t141298, uint32_t(5)); }); }), TX(70)}; invoke(t141295, NM(116), SITE(84981), t141296, uint32_t(2)); }); });
(void)({ const Value t141299 = D11_61593; ({ const Value t141300[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t141299, NM(117), SITE(84982), t141300, uint32_t(5)); }); });
return undefined;
}
// door 36683
Value w9323(const Call& c) { (void)c;     Value D11_61622 = c[0]; 
(void)({ const Value t141406 = D11_61622; ({ const Value t141407[] = {({ const Value t141408 = D11_61622; ({ const Value t141409[] = {Value(0.0), Value(60.0)}; invoke(t141408, NM(1274), SITE(85032), t141409, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141406, NM(127), SITE(85033), t141407, uint32_t(2)); }); });
Value I2_61623 = TX(11485);
(void)({ const Value t141410 = D11_61622; ({ const Value t141411[] = {I2_61623, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141410, NM(116), SITE(85034), t141411, uint32_t(2)); }); });
(void)({ const Value t141412 = D11_61622; ({ const Value t141413[] = {I2_61623, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141412, NM(127), SITE(85035), t141413, uint32_t(2)); }); });
(void)({ const Value t141414 = D11_61622; ({ const Value t141415[] = {I2_61623, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141414, NM(48), SITE(85036), t141415, uint32_t(4)); }); });
(void)({ const Value t141416 = D11_61622; ({ const Value t141417[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141416, NM(117), SITE(85037), t141417, uint32_t(4)); }); });
(void)({ const Value t141418 = D11_61622; ({ const Value t141419[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141418, NM(117), SITE(85038), t141419, uint32_t(4)); }); });
(void)({ const Value t141420 = D11_61622; ({ const Value t141421[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141420, NM(117), SITE(85039), t141421, uint32_t(4)); }); });
(void)({ const Value t141422 = D11_61622; ({ const Value t141423[] = {({ const Value t141424 = D11_61622; ({ const Value t141425[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141424, NM(15), SITE(85040), t141425, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141422, NM(116), SITE(85041), t141423, uint32_t(4)); }); });
(void)({ const Value t141426 = D11_61622; ({ const Value t141427[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141426, NM(117), SITE(85042), t141427, uint32_t(5)); }); });
for (Walk t141428(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141428.next();) { const Value t141429 = listOf(t141428.now()); Value b_61624 = element(t141429, 0.0); Value h4_61625 = element(t141429, 1.0);
(void)({ const Value t141430 = D11_61622; ({ const Value t141431[] = {({ const Value t141432 = D11_61622; ({ const Value t141433[] = {b_61624, h4_61625, Value(0.55)}; invoke(t141432, NM(15), SITE(85043), t141433, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141430, NM(116), SITE(85044), t141431, uint32_t(2)); }); });
}
return undefined;
}
// door 36950
Value w9337(const Call& c) { (void)c;     Value D11_61661 = c[0]; 
(void)({ const Value t141711 = D11_61661; ({ const Value t141712[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141711, NM(117), SITE(85176), t141712, uint32_t(4)); }); });
Value I2_61662 = TX(11536);
(void)({ const Value t141713 = D11_61661; ({ const Value t141714[] = {I2_61662, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141713, NM(116), SITE(85177), t141714, uint32_t(2)); }); });
(void)({ const Value t141715 = D11_61661; ({ const Value t141716[] = {I2_61662, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141715, NM(127), SITE(85178), t141716, uint32_t(2)); }); });
(void)({ const Value t141717 = D11_61661; ({ const Value t141718[] = {I2_61662, Value(0.4), TX(70), Value(0.7)}; invoke(t141717, NM(48), SITE(85179), t141718, uint32_t(4)); }); });
(void)({ const Value t141719 = D11_61661; ({ const Value t141720[] = {({ const Value t141721 = D11_61661; ({ const Value t141722[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141721, NM(488), SITE(85180), t141722, uint32_t(5)); }); }), TX(70)}; invoke(t141719, NM(116), SITE(85181), t141720, uint32_t(2)); }); });
(void)({ const Value t141723 = D11_61661; ({ const Value t141724[] = {({ const Value t141725 = D11_61661; ({ const Value t141726[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141725, NM(488), SITE(85182), t141726, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141723, NM(116), SITE(85183), t141724, uint32_t(4)); }); });
(void)({ const Value t141727 = D11_61661; ({ const Value t141728[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141727, NM(116), SITE(85184), t141728, uint32_t(4)); }); });
Value W9_61663 = TX(11538);
(void)({ const Value t141729 = D11_61661; ({ const Value t141730[] = {W9_61663, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141729, NM(116), SITE(85185), t141730, uint32_t(4)); }); });
for (Walk t141731(listed({Value(18.0), Value(24.0), Value(30.0)})); t141731.next();) { Value x_61664 = t141731.now();
(void)({ const Value t141732 = D11_61661; ({ const Value t141733[] = {({ const Value t141734 = D11_61661; ({ const Value t141735[] = {Value((num(x_61664) - 2.0)), Value(24.7), add(x_61664, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141734, NM(488), SITE(85186), t141735, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141732, NM(116), SITE(85187), t141733, uint32_t(4)); }); });
}
(void)({ const Value t141736 = D11_61661; ({ const Value t141737[] = {({ const Value t141738 = D11_61661; ({ const Value t141739[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141738, NM(15), SITE(85188), t141739, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141736, NM(116), SITE(85189), t141737, uint32_t(2)); }); });
(void)({ const Value t141740 = D11_61661; ({ const Value t141741[] = {({ const Value t141742 = D11_61661; ({ const Value t141743[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141742, NM(15), SITE(85190), t141743, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141740, NM(48), SITE(85191), t141741, uint32_t(4)); }); });
{ double k_61665 = (-3.0);
for (; (k_61665 < 4.0); (k_61665 = (k_61665 + 1.0))) {
(void)({ const Value t141745 = D11_61661; ({ const Value t141746[] = {listed({listed({Value(4.0), Value((39.0 + (k_61665 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61665 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141745, NM(117), SITE(85192), t141746, uint32_t(4)); }); });
} }
return undefined;
}
// q2 40478
Value f9578(Value R6_62852) { 
return get(R6_62852, NM(2919), SITE(87084));
}
Value w9578(const Call& c) { (void)c;  return Value(f9578(c[0])); }
// inIndia 41162
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value w_63194 = c[0]; Value i_63195 = c[1]; 
return Value((equal(get(get(w_63194, NM(104), SITE(87613)), NM(80), SITE(87614)), TX(527)) && equal(({ const Value t145431[] = {w_63194, get(i_63195, NM(103), SITE(87615))}; call(G.peopleAt_1189, undefined, t145431, uint32_t(2)); }), TX(1297))));
}
// accentOf 41163
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value w_63196 = c[0]; Value i_63197 = c[1]; Value l_63198 = c[2]; 
return ({ const Value t145438 = ({ const Value t145432[] = {({ const Value t145433[] = {get(get(w_63196, NM(104), SITE(87616)), NM(80), SITE(87617)), i_63197}; call(G.kindOf2_1242, undefined, t145433, uint32_t(2)); }), i_63197}; call(G.ownColour_1226, undefined, t145432, uint32_t(2)); }); truthy(t145438) ? t145438 : (equal(({ const Value t145437[] = {get(get(w_63196, NM(104), SITE(87620)), NM(80), SITE(87621)), i_63197}; call(G.kindOf2_1242, undefined, t145437, uint32_t(2)); }), TX(532)) ? G.LARK_1215 : (truthy(({ const Value t145436[] = {w_63196, i_63197}; call(G.inIndia_1251, undefined, t145436, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : element(l_63198, ({ Value t145435 = ({ const Value t145434 = get(i_63197, NM(516), SITE(87618)); truthy(t145434) ? t145434 : Value(0.0); }); Jmod(num(t145435), num(lengthOf(l_63198, SITE(87619)))); })))); });
}
// board10 41575
Value f9746(double y_63528, double h4_63529, Value q2_63530, Value P15_63501, Value K2_63498, Value L5_63502) { 
return ({ const Value t146393 = P15_63501; ({ const Value t146394[] = {Value((-3.7)), Value(y_63528), Value(7.4), Value(h4_63529), f9744(q2_63530, K2_63498, L5_63502)}; invoke(t146393, NM(488), SITE(88187), t146394, uint32_t(5)); }); });
}
// farm 41976
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63630 = c[0]; Value i_63631 = c[1]; Value T6_63632 = c[2]; 
const Value t146545 = T6_63632; needObject(t146545); Value m3_63633 = get(t146545, NM(302), SITE(88286)); Value r4_63634 = get(t146545, NM(61), SITE(88287));
(void)({ Value t146547 = get(T6_63632, NM(481), SITE(88288)); Value t146548 = add(get(T6_63632, NM(8), SITE(88289)), Value(1.0)); f536(K2_63630, t146547, t146548, m3_63633, made(SHAPE(1536), {Value((14.0 + (4.0 * num(({ const Value t146546[] = {Value(1.0)}; call(r4_63634, undefined, t146546, uint32_t(1)); }))))), Value(2.0), get(i_63631, NM(516), SITE(88290)), Value(true), get(T6_63632, NM(484), SITE(88291)), get(T6_63632, NM(49), SITE(88292))})); });
(void)({ const Value t146549[] = {K2_63630, ({ Value t146550 = get(T6_63632, NM(481), SITE(88293)); add(t146550, Value((24.0 * num(m3_63633)))); }), add(get(T6_63632, NM(8), SITE(88294)), Value(1.0)), Value((num(m3_63633) * 1.5)), add(get(i_63631, NM(516), SITE(88295)), Value(1.0)), get(T6_63632, NM(484), SITE(88296))}; call(G.hut_1293, undefined, t146549, uint32_t(6)); });
if (less(({ const Value t146551[] = {Value(2.0)}; call(r4_63634, undefined, t146551, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146552 = K2_63630; needObject(t146552); Value c2_63635 = get(t146552, NM(186), SITE(88297));
(void)({ const Value t146555 = ({ const Value t146553 = T6_63632; ({ const Value t146554[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146553, NM(484), SITE(88298), t146554, uint32_t(1)); }); }); set(c2_63635, NM(27), t146555, SITE(88299)); t146555; });
(void)({ const Value t146556 = get(T6_63632, NM(49), SITE(88300)); set(c2_63635, NM(289), t146556, SITE(88301)); t146556; });
(void)({ const Value t146557 = c2_63635; invoke(t146557, NM(119), SITE(88302), nullptr, uint32_t(0)); });
(void)({ const Value t146558 = c2_63635; ({ const Value t146559[] = {Value(({ Value t146560 = get(T6_63632, NM(481), SITE(88303)); (num(t146560) - (6.0 * num(m3_63633))); })), Value(({ Value t146561 = get(T6_63632, NM(8), SITE(88304)); (num(t146561) - (9.0 * num(m3_63633))); })), Value((3.6 * num(m3_63633))), Value((9.4 * num(m3_63633)))}; invoke(t146558, NM(120), SITE(88305), t146559, uint32_t(4)); }); });
(void)({ const Value t146562 = c2_63635; ({ const Value t146563[] = {Value(({ Value t146564 = get(T6_63632, NM(481), SITE(88306)); (num(t146564) - (4.2 * num(m3_63633))); })), Value(({ Value t146565 = get(T6_63632, NM(8), SITE(88307)); (num(t146565) - (9.0 * num(m3_63633))); })), Value((1.8 * num(m3_63633))), Value(M_PI), Value(0.0)}; invoke(t146562, NM(275), SITE(88308), t146563, uint32_t(5)); }); });
(void)({ const Value t146566 = c2_63635; invoke(t146566, NM(204), SITE(88309), nullptr, uint32_t(0)); });
(void)({ const Value t146567 = c2_63635; invoke(t146567, NM(291), SITE(88310), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H7 42056
Value f9781(Value Q6_63684, Value K2_63657, Value i_63658) { 
return ({ const Value t146727 = get(K2_63657, NM(104), SITE(88430)); ({ const Value t146728[] = {Q6_63684, Value((num(get(i_63658, NM(522), SITE(88431))) - 3.0))}; invoke(t146727, NM(81), SITE(88432), t146728, uint32_t(2)); }); });
}
Value w9781(const Call& c) { (void)c; const Value K2_63657 = c.fn->held_()[0]; const Value i_63658 = c.fn->held_()[1]; return Value(f9781(c[0], K2_63657, i_63658)); }
// waterfall 42275
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63856 = c[0]; Value i_63857 = c[1]; Value T6_63858 = c[2]; 
const Value t147149 = K2_63856; needObject(t147149); Value c2_63859 = get(t147149, NM(186), SITE(88712)); Value css12_63860 = get(t147149, NM(479), SITE(88713)); Value L5_63861 = get(t147149, NM(207), SITE(88714)); const Value t147150 = T6_63858; needObject(t147150); Value m3_63862 = get(t147150, NM(302), SITE(88715)); Value X_63863 = get(t147150, NM(481), SITE(88716)); Value y_63864 = get(t147150, NM(8), SITE(88717)); Value r4_63865 = get(t147150, NM(61), SITE(88718)); double h4_63866 = (44.0 + (40.0 * num(({ const Value t147151[] = {Value(1.0)}; call(r4_63865, undefined, t147151, uint32_t(1)); })))); double w_63867 = (85.0 + (55.0 * num(({ const Value t147152[] = {Value(2.0)}; call(r4_63865, undefined, t147152, uint32_t(1)); })))); Value foot8_63870 = Value(function(w9815, "foot8", 1, {i_63857, K2_63856, Value(w_63867)}, 2)); double n3_63871 = 16.0;
Value wood5_63873 = ({ const Value t147153 = T6_63858; ({ const Value t147154[] = {(less(get(K2_63856, NM(559), SITE(88719)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147153, NM(484), SITE(88720), t147154, uint32_t(1)); }); });
(void)({ const Value t147155 = c2_63859; invoke(t147155, NM(119), SITE(88721), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9817, "", 1, {i_63857, K2_63856, Value(w_63867), Value(h4_63866)}, 2)), 1.0, n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)f9816(Value(function(w9818, "", 1, {K2_63856, i_63857, Value(w_63867)}, 2)), (-1.0), n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)({ const Value t147156 = c2_63859; invoke(t147156, NM(277), SITE(88722), nullptr, uint32_t(0)); });
(void)({ const Value t147157 = wood5_63873; set(c2_63859, NM(27), t147157, SITE(88723)); t147157; });
(void)({ const Value t147158 = c2_63859; invoke(t147158, NM(204), SITE(88724), nullptr, uint32_t(0)); });
(void)({ const Value t147159 = get(T6_63858, NM(49), SITE(88725)); set(c2_63859, NM(289), t147159, SITE(88726)); t147159; });
(void)({ const double t147160 = 0.7; set(c2_63859, NM(290), Value(t147160), SITE(88727)); t147160; });
(void)({ const Value t147161 = c2_63859; invoke(t147161, NM(35), SITE(88728), nullptr, uint32_t(0)); });
(void)({ const Value t147162 = c2_63859; const Value t147164 = get(t147162, NM(30), SITE(88729)); const double t147165 = (num(t147164) * 0.5); set(t147162, NM(30), Value(t147165), SITE(88730)); t147165; });
(void)({ const Value t147166 = c2_63859; invoke(t147166, NM(291), SITE(88731), nullptr, uint32_t(0)); });
(void)({ const Value t147167 = c2_63859; invoke(t147167, NM(40), SITE(88732), nullptr, uint32_t(0)); });
(void)({ const Value t147168 = c2_63859; invoke(t147168, NM(119), SITE(88733), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9819, "", 1, {foot8_63870, Value(h4_63866), i_63857, K2_63856, Value(w_63867)}, 2)), 1.0, n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)f9816(foot8_63870, (-1.0), n3_63871, c2_63859, X_63863, w_63867, m3_63862, y_63864);
(void)({ const Value t147169 = c2_63859; invoke(t147169, NM(277), SITE(88734), nullptr, uint32_t(0)); });
(void)({ const Value t147172 = ({ const Value t147170 = T6_63858; ({ const Value t147171[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147170, NM(484), SITE(88735), t147171, uint32_t(1)); }); }); set(c2_63859, NM(27), t147172, SITE(88736)); t147172; });
(void)({ const Value t147173 = c2_63859; invoke(t147173, NM(204), SITE(88737), nullptr, uint32_t(0)); });
(void)({ const Value t147174 = c2_63859; invoke(t147174, NM(35), SITE(88738), nullptr, uint32_t(0)); });
(void)({ const Value t147175 = c2_63859; invoke(t147175, NM(121), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t147181 = ({ const Value t147176[] = {({ const Value t147177 = K2_63856; ({ const Value t147178[] = {({ const Value t147179 = L5_63861; ({ const Value t147180[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147179, NM(193), SITE(88740), t147180, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147177, NM(480), SITE(88741), t147178, uint32_t(3)); }); }), Value(0.55)}; call(css12_63860, undefined, t147176, uint32_t(2)); }); set(c2_63859, NM(289), t147181, SITE(88742)); t147181; });
(void)({ const double t147182 = Jmax(0.6, (0.5 * num(m3_63862))); set(c2_63859, NM(290), Value(t147182), SITE(88743)); t147182; });
(void)({ const Value t147183 = TX(225); set(c2_63859, NM(303), t147183, SITE(88744)); t147183; });
(void)({ const Value t147184 = c2_63859; invoke(t147184, NM(119), SITE(88745), nullptr, uint32_t(0)); });
{ double e_63891 = 0.0;
for (; (e_63891 < 26.0); (e_63891 = (e_63891 + 1.0))) {
{
double a2_63892 = ((num(({ const Value t147186[] = {Value(3.0), Value(e_63891)}; call(r4_63865, undefined, t147186, uint32_t(2)); })) - 0.5) * 2.0); double b_63893 = ({ double t147188 = f9813(Value(a2_63892), h4_63866, i_63857); (t147188 * (0.3 + (0.7 * num(({ const Value t147187[] = {Value(4.0), Value(e_63891)}; call(r4_63865, undefined, t147187, uint32_t(2)); }))))); }); double d_63894 = (6.0 + (12.0 * num(({ const Value t147189[] = {Value(5.0), Value(e_63891)}; call(r4_63865, undefined, t147189, uint32_t(2)); }))));
double x_63895 = (a2_63892 * w_63867);
(void)({ const Value t147190 = c2_63859; ({ const Value t147191[] = {add(X_63863, Value((x_63895 * num(m3_63862)))), Value((num(y_63864) - (b_63893 * num(m3_63862))))}; invoke(t147190, NM(326), SITE(88746), t147191, uint32_t(2)); }); });
{ double k_63896 = 1.0;
for (; (k_63896 < 4.0); (k_63896 = (k_63896 + 1.0))) {
{
(void)(x_63895 = ({ double t147194 = x_63895; (t147194 + (2.2 * (num(({ const Value t147193[] = {Value((20.0 + k_63896)), Value(e_63891)}; call(r4_63865, undefined, t147193, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147195 = c2_63859; ({ const Value t147196[] = {add(X_63863, Value((x_63895 * num(m3_63862)))), Value((num(y_63864) - ((b_63893 - ((d_63894 * k_63896) / 3.0)) * num(m3_63862))))}; invoke(t147195, NM(276), SITE(88747), t147196, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147197 = c2_63859; invoke(t147197, NM(291), SITE(88748), nullptr, uint32_t(0)); });
(void)({ const Value t147199 = ({ const Value t147198[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_63860, undefined, t147198, uint32_t(2)); }); set(c2_63859, NM(27), t147199, SITE(88749)); t147199; });
{ double e_63897 = 0.0;
for (; (e_63897 < 6.0); (e_63897 = (e_63897 + 1.0))) {
{
double a2_63898 = ({ double t147202 = ((-1.0) + (e_63897 / 3.0)); (t147202 + (0.1 * num(({ const Value t147201[] = {Value(30.0), Value(e_63897)}; call(r4_63865, undefined, t147201, uint32_t(2)); })))); }); double b_63899 = f9813(Value(a2_63898), h4_63866, i_63857);
(void)({ const Value t147203 = c2_63859; invoke(t147203, NM(119), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t147204 = c2_63859; ({ const Value t147205[] = {add(X_63863, Value(((a2_63898 * w_63867) * num(m3_63862)))), Value((num(y_63864) - (b_63899 * num(m3_63862))))}; invoke(t147204, NM(326), SITE(88751), t147205, uint32_t(2)); }); });
(void)({ const Value t147206 = c2_63859; ({ const Value t147207[] = {add(X_63863, Value((((a2_63898 * w_63867) + 9.0) * num(m3_63862)))), Value((num(y_63864) - ((b_63899 - 7.0) * num(m3_63862))))}; invoke(t147206, NM(276), SITE(88752), t147207, uint32_t(2)); }); });
(void)({ const Value t147208 = c2_63859; ({ const Value t147209[] = {add(X_63863, Value(((((a2_63898 * w_63867) + 6.0) + (8.0 * num(({ const Value t147210[] = {Value(31.0), Value(e_63897)}; call(r4_63865, undefined, t147210, uint32_t(2)); })))) * num(m3_63862)))), add(y_63864, Value((2.0 * num(m3_63862))))}; invoke(t147208, NM(276), SITE(88753), t147209, uint32_t(2)); }); });
(void)({ const Value t147211 = c2_63859; ({ const Value t147212[] = {add(X_63863, Value((((a2_63898 * w_63867) - 4.0) * num(m3_63862)))), add(y_63864, Value((2.0 * num(m3_63862))))}; invoke(t147211, NM(276), SITE(88754), t147212, uint32_t(2)); }); });
(void)({ const Value t147213 = c2_63859; invoke(t147213, NM(277), SITE(88755), nullptr, uint32_t(0)); });
(void)({ const Value t147214 = c2_63859; invoke(t147214, NM(204), SITE(88756), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147215 = c2_63859; invoke(t147215, NM(40), SITE(88757), nullptr, uint32_t(0)); });
if (less(get(K2_63856, NM(559), SITE(88758)), Value(0.4), 1)) {
{
Value Q6_63900 = f419(K2_63856, T6_63858, undefined); Value l_63901 = Value(array());
{ double e_63902 = 1.0;
for (; (e_63902 < 20.0); (e_63902 = (e_63902 + 1.0))) {
{
double a2_63903 = ((e_63902 / 10.0) - 1.0);
if (({ double t147217 = f9813(Value(a2_63903), h4_63866, i_63857); (t147217 > (f9814(Value(a2_63903), K2_63856, i_63857, w_63867) + 9.0)); })) {
(void)({ const Value t147218 = l_63901; ({ const Value t147219[] = {listed({Value((a2_63903 * w_63867)), Value(({ double t147221 = f9813(Value(a2_63903), h4_63866, i_63857); (t147221 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147220[] = {get(i_63857, NM(516), SITE(88759)), Value(9.0), Value((a2_63903 * 9.0))}; call(G.noise_269, undefined, t147220, uint32_t(3)); }))))) * (1.0 - (a2_63903 * a2_63903)))); }))})}; invoke(t147218, NM(2), SITE(88760), t147219, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147222[] = {K2_63856, Q6_63900, l_63901, Value(function(w9820, "", 1, {r4_63865}, 2))}; call(G.cap_1296, undefined, t147222, uint32_t(4)); });
}
}
Value fir2_63874 = get(get(K2_63856, NM(508), SITE(88761)), NM(616), SITE(88762));
(void)({ const Value t147223 = c2_63859; invoke(t147223, NM(119), SITE(88763), nullptr, uint32_t(0)); });
{ double e_63905 = 0.0;
for (; (e_63905 < 15.0); (e_63905 = (e_63905 + 1.0))) {
{
double a2_63906 = ({ double t147226 = ((-1.02) + (e_63905 / 7.0)); (t147226 + (0.08 * num(({ const Value t147225[] = {Value(40.0), Value(e_63905)}; call(r4_63865, undefined, t147225, uint32_t(2)); })))); });
if ((std::fabs(((a2_63906 * w_63867) - 3.0)) > 11.0)) {
(void)({ const Value t147227 = K2_63856; ({ const Value t147228[] = {c2_63859, element(fir2_63874, Jmod(e_63905, 5.0)), add(X_63863, Value(((a2_63906 * w_63867) * num(m3_63862)))), Value((num(y_63864) - ((f9814(Value(a2_63906), K2_63856, i_63857, w_63867) - 0.5) * num(m3_63862)))), Value(((9.0 + (9.0 * num(({ const Value t147229[] = {Value(41.0), Value(e_63905)}; call(r4_63865, undefined, t147229, uint32_t(2)); })))) * num(m3_63862)))}; invoke(t147227, NM(509), SITE(88764), t147228, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147230 = wood5_63873; set(c2_63859, NM(27), t147230, SITE(88765)); t147230; });
(void)({ const Value t147231 = c2_63859; invoke(t147231, NM(204), SITE(88766), nullptr, uint32_t(0)); });
(void)({ const Value t147232 = get(T6_63858, NM(49), SITE(88767)); set(c2_63859, NM(289), t147232, SITE(88768)); t147232; });
(void)({ const double t147233 = 0.6; set(c2_63859, NM(290), Value(t147233), SITE(88769)); t147233; });
(void)({ const Value t147234 = c2_63859; invoke(t147234, NM(35), SITE(88770), nullptr, uint32_t(0)); });
(void)({ const Value t147235 = c2_63859; const Value t147237 = get(t147235, NM(30), SITE(88771)); const double t147238 = (num(t147237) * 0.5); set(t147235, NM(30), Value(t147238), SITE(88772)); t147238; });
(void)({ const Value t147239 = c2_63859; invoke(t147239, NM(291), SITE(88773), nullptr, uint32_t(0)); });
(void)({ const Value t147240 = c2_63859; invoke(t147240, NM(40), SITE(88774), nullptr, uint32_t(0)); });
bool ice_63875 = less(get(K2_63856, NM(559), SITE(88775)), Value(0.6), 1); double W9_63876 = Jmax(1.6, (3.4 * num(m3_63862))); Value white2_63877 = ({ const Value t147241[] = {({ const Value t147242 = K2_63856; ({ const Value t147243[] = {get(L5_63861, NM(506), SITE(88776)), G.WHITE6_1282, Value((0.25 + (0.62 * num(get(L5_63861, NM(502), SITE(88777))))))}; invoke(t147242, NM(480), SITE(88778), t147243, uint32_t(3)); }); }), Value((ice_63875 ? 0.95 : 0.85))}; call(css12_63860, undefined, t147241, uint32_t(2)); }); double H7_63878 = f9813(Value(0.0), h4_63866, i_63857); double k__63879 = (W9_63876 / num(m3_63862));
(void)({ const Value t147244 = white2_63877; set(c2_63859, NM(27), t147244, SITE(88779)); t147244; });
(void)f9821((-1.0), (H7_63878 + 0.5), (H7_63878 * 0.5), (k__63879 * 0.4), (k__63879 * 0.9), c2_63859, X_63863, r4_63865, m3_63862, y_63864);
(void)({ const Value t147245 = c2_63859; invoke(t147245, NM(119), SITE(88780), nullptr, uint32_t(0)); });
(void)({ const Value t147246 = c2_63859; ({ const Value t147247[] = {add(X_63863, Value((((-1.0) - (k__63879 * 0.5)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.51) * num(m3_63862))))}; invoke(t147246, NM(326), SITE(88781), t147247, uint32_t(2)); }); });
(void)({ const Value t147248 = c2_63859; ({ const Value t147249[] = {add(X_63863, Value((((-1.0) + (k__63879 * 0.5)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.52) * num(m3_63862))))}; invoke(t147248, NM(276), SITE(88782), t147249, uint32_t(2)); }); });
(void)({ const Value t147250 = c2_63859; ({ const Value t147251[] = {add(X_63863, Value(((3.0 + (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.485) * num(m3_63862))))}; invoke(t147250, NM(276), SITE(88783), t147251, uint32_t(2)); }); });
(void)({ const Value t147252 = c2_63859; ({ const Value t147253[] = {add(X_63863, Value(((3.0 + (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.44) * num(m3_63862))))}; invoke(t147252, NM(276), SITE(88784), t147253, uint32_t(2)); }); });
(void)({ const Value t147254 = c2_63859; ({ const Value t147255[] = {add(X_63863, Value(((3.0 - (k__63879 * 0.4)) * num(m3_63862)))), Value((num(y_63864) - ((H7_63878 * 0.45) * num(m3_63862))))}; invoke(t147254, NM(276), SITE(88785), t147255, uint32_t(2)); }); });
(void)({ const Value t147256 = c2_63859; invoke(t147256, NM(277), SITE(88786), nullptr, uint32_t(0)); });
(void)({ const Value t147257 = c2_63859; invoke(t147257, NM(204), SITE(88787), nullptr, uint32_t(0)); });
(void)f9821(3.0, (H7_63878 * 0.49), 0.0, (k__63879 * 0.7), (k__63879 * 1.7), c2_63859, X_63863, r4_63865, m3_63862, y_63864);
if (!ice_63875) {
{
(void)({ const double t147258 = Jmax(0.6, (0.35 * num(m3_63862))); set(c2_63859, NM(290), Value(t147258), SITE(88788)); t147258; });
(void)({ const Value t147262 = ({ const Value t147259[] = {({ const Value t147260 = K2_63856; ({ const Value t147261[] = {get(L5_63861, NM(506), SITE(88789)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147260, NM(480), SITE(88790), t147261, uint32_t(3)); }); }), Value(0.5)}; call(css12_63860, undefined, t147259, uint32_t(2)); }); set(c2_63859, NM(289), t147262, SITE(88791)); t147262; });
(void)({ const Value t147263 = c2_63859; invoke(t147263, NM(119), SITE(88792), nullptr, uint32_t(0)); });
{ double e_63917 = 0.0;
for (; (e_63917 < 9.0); (e_63917 = (e_63917 + 1.0))) {
{
Value q2_63918 = ({ Value t147265 = get(K2_63856, NM(507), SITE(88793)); f379(t147265, 0.5, e_63917, Value(9.0), undefined); }); bool lo_63919 = (Jmod(e_63917, 3.0) == 0.0); double b_63920 = (lo_63919 ? (H7_63878 * (1.0 - (0.46 * num(q2_63918)))) : ((H7_63878 * 0.47) * (1.0 - num(q2_63918)))); double a2_63921 = (lo_63919 ? (-1.0) : (3.0 + ({ double t147267 = ((num(({ const Value t147266[] = {Value(52.0), Value(e_63917)}; call(r4_63865, undefined, t147266, uint32_t(2)); })) - 0.5) * k__63879); (t147267 * num(add(Value(0.6), q2_63918))); })));
(void)({ const Value t147268 = c2_63859; ({ const Value t147269[] = {add(X_63863, Value((a2_63921 * num(m3_63862)))), Value((num(y_63864) - (b_63920 * num(m3_63862))))}; invoke(t147268, NM(326), SITE(88794), t147269, uint32_t(2)); }); });
(void)({ const Value t147270 = c2_63859; ({ const Value t147271[] = {add(X_63863, Value((a2_63921 * num(m3_63862)))), Value((num(y_63864) - (Jmax(0.0, (b_63920 - (H7_63878 * 0.06))) * num(m3_63862))))}; invoke(t147270, NM(276), SITE(88795), t147271, uint32_t(2)); }); });
}
} }
(void)({ const Value t147272 = c2_63859; invoke(t147272, NM(291), SITE(88796), nullptr, uint32_t(0)); });
Value mist5_63916 = ({ const Value t147273 = K2_63856; ({ const Value t147274[] = {get(L5_63861, NM(506), SITE(88797)), G.WHITE6_1282, Value(0.6)}; invoke(t147273, NM(480), SITE(88798), t147274, uint32_t(3)); }); });
{ double e_63922 = 0.0;
for (; (e_63922 < 7.0); (e_63922 = (e_63922 + 1.0))) {
{
Value q2_63923 = ({ Value t147276 = get(K2_63856, NM(507), SITE(88799)); f379(t147276, 0.16, e_63922, Value(7.0), undefined); }); Value x_63924 = add(X_63863, Value(((3.0 + ((e_63922 - 3.0) * 2.4)) * num(m3_63862)))); double yy_63925 = (num(y_63864) - ((1.0 + (num(q2_63923) * 11.0)) * num(m3_63862))); double R6_63926 = ((3.0 + (num(q2_63923) * 7.0)) * num(m3_63862));
(void)({ double t147277 = (0.3 * std::sin((M_PI * num(q2_63923)))); f417(c2_63859, x_63924, Value(yy_63925), (R6_63926 * 1.4), mist5_63916, Value(t147277), Value(e_63922)); });
}
} }
}
}
return undefined;
}
// kites 43347
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64328 = c[0]; Value q2_64329 = c[1]; Value T6_64330 = c[2]; 
const Value t148771 = K2_64328; needObject(t148771); Value c2_64331 = get(t148771, NM(186), SITE(89953));
{ double j_64332 = 0.0;
for (; (j_64332 < 4.0); (j_64332 = (j_64332 + 1.0))) {
{
Value a2_64333 = ({ const Value t148773[] = {K2_64328, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t148774 = T6_64330; ({ const Value t148775[] = {Value(j_64332)}; invoke(t148774, NM(61), SITE(89954), t148775, uint32_t(1)); }); }))))), Value((num(({ const Value t148776 = T6_64330; ({ const Value t148777[] = {Value((j_64332 + 4.0))}; invoke(t148776, NM(61), SITE(89955), t148777, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148773, uint32_t(5)); }); Value X_64334 = ({ Value t148778 = get(q2_64329, NM(103), SITE(89956)); add(t148778, get(a2_64333, NM(7), SITE(89957))); }); const Value t148781 = listOf(({ const Value t148779 = T6_64330; ({ const Value t148780[] = {X_64334}; invoke(t148779, NM(81), SITE(89958), t148780, uint32_t(1)); }); })); Value x_64335 = element(t148781, 0.0); Value y_64336 = element(t148781, 1.0); Value m3_64337 = get(T6_64330, NM(302), SITE(89959));
if ((less(x_64335, Value((-40.0)), 0) || less(x_64335, add(get(K2_64328, NM(526), SITE(89960)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t148782 = K2_64328; ({ const Value t148783[] = {X_64334, get(q2_64329, NM(522), SITE(89961)), ({ Obj* t148784 = object(3); copyInto(t148784, ({ const Value t148785 = K2_64328; ({ const Value t148786[] = {({ Value t148787 = get(q2_64329, NM(532), SITE(89962)); add(t148787, Value(j_64332)); })}; invoke(t148785, NM(578), SITE(89963), t148786, uint32_t(1)); }); })); t148784->put(NM(370), get(a2_64333, NM(370), SITE(89964))); t148784->put(NM(361), TX(490)); Value{t148784}; })}; invoke(t148782, NM(579), SITE(89965), t148783, uint32_t(3)); }); });
Value kx2_64338 = add(x_64335, Value(((num(get(a2_64333, NM(370), SITE(89966))) * 9.0) * num(m3_64337)))); double ky2_64339 = (num(y_64336) - ((15.0 + (2.0 * std::sin(({ double t148788 = (num(get(K2_64328, NM(507), SITE(89967))) * 0.8); (t148788 + j_64332); })))) * num(m3_64337))); double R6_64340 = Jmax(3.0, (3.6 * num(m3_64337)));
(void)({ const Value t148792 = ({ const Value t148789 = T6_64330; ({ const Value t148790[] = {({ Value t148791 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t148791, j_64332); })}; invoke(t148789, NM(204), SITE(89968), t148790, uint32_t(1)); }); }); set(c2_64331, NM(27), t148792, SITE(89969)); t148792; });
(void)({ const Value t148793 = c2_64331; invoke(t148793, NM(119), SITE(89970), nullptr, uint32_t(0)); });
(void)({ const Value t148794 = c2_64331; ({ const Value t148795[] = {Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148794, NM(326), SITE(89971), t148795, uint32_t(2)); }); });
(void)({ const Value t148796 = c2_64331; ({ const Value t148797[] = {kx2_64338, Value((ky2_64339 - R6_64340)), add(kx2_64338, Value(R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148796, NM(327), SITE(89972), t148797, uint32_t(4)); }); });
(void)({ const Value t148798 = c2_64331; ({ const Value t148799[] = {kx2_64338, Value((ky2_64339 - (R6_64340 * 0.3))), Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148798, NM(327), SITE(89973), t148799, uint32_t(4)); }); });
(void)({ const Value t148800 = c2_64331; invoke(t148800, NM(204), SITE(89974), nullptr, uint32_t(0)); });
(void)({ const Value t148801 = get(T6_64330, NM(190), SITE(89975)); set(c2_64331, NM(289), t148801, SITE(89976)); t148801; });
(void)({ const double t148802 = 0.5; set(c2_64331, NM(290), Value(t148802), SITE(89977)); t148802; });
(void)({ const Value t148803 = c2_64331; invoke(t148803, NM(119), SITE(89978), nullptr, uint32_t(0)); });
(void)({ const Value t148804 = c2_64331; ({ const Value t148805[] = {Value((num(kx2_64338) - R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148804, NM(326), SITE(89979), t148805, uint32_t(2)); }); });
(void)({ const Value t148806 = c2_64331; ({ const Value t148807[] = {x_64335, Value((num(y_64336) - num(m3_64337)))}; invoke(t148806, NM(276), SITE(89980), t148807, uint32_t(2)); }); });
(void)({ const Value t148808 = c2_64331; ({ const Value t148809[] = {add(kx2_64338, Value(R6_64340)), Value((ky2_64339 + (R6_64340 * 0.5)))}; invoke(t148808, NM(276), SITE(89981), t148809, uint32_t(2)); }); });
(void)({ const Value t148810 = c2_64331; invoke(t148810, NM(35), SITE(89982), nullptr, uint32_t(0)); });
(void)({ const double t148811 = 0.5; set(c2_64331, NM(30), Value(t148811), SITE(89983)); t148811; });
(void)({ const Value t148812 = c2_64331; invoke(t148812, NM(291), SITE(89984), nullptr, uint32_t(0)); });
(void)({ const Value t148813 = c2_64331; invoke(t148813, NM(40), SITE(89985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// houseboats 44545
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64907 = c[0]; Value i_64908 = c[1]; Value T6_64909 = c[2]; 
Value R6_64910 = ({ const Value t150492[] = {K2_64907}; call(G.river2_1313, undefined, t150492, uint32_t(1)); });
if (!truthy(R6_64910)) {
return undefined;
}
Value y_64911 = ({ const Value t150493 = K2_64907; ({ const Value t150494[] = {get(R6_64910, NM(677), SITE(90995)), get(i_64908, NM(522), SITE(90996))}; invoke(t150493, NM(524), SITE(90997), t150494, uint32_t(2)); }); }); double n3_64912 = 4.0;
{ double e_64914 = 0.0;
for (; (e_64914 < n3_64912); (e_64914 = (e_64914 + 1.0))) {
{
Value P16_64915 = ({ Value t150497 = ({ Obj* t150496 = object(2); copyInto(t150496, T6_64909); t150496->put(NM(8), y_64911); Value{t150496}; }); f419(K2_64907, t150497, made(SHAPE(1563), {Value(((e_64914 - (n3_64912 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_64916 = ({ Value t150499 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150499, Jmod(num(({ double t150498 = e_64914; add(Value(t150498), get(i_64908, NM(516), SITE(90998))); })), 4.0)); }); double b_64917 = (0.08 * std::sin(({ double t150500 = (num(get(K2_64907, NM(507), SITE(90999))) * 0.7); (t150500 + (e_64914 * 2.0)); })));
(void)({ const Value t150501 = P16_64915; ({ const Value t150502[] = {Value((-6.0)), Value(b_64917), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150501, NM(488), SITE(91000), t150502, uint32_t(5)); }); });
(void)({ const Value t150503 = P16_64915; ({ const Value t150504[] = {Value((-4.6)), Value((0.8 + b_64917)), Value(8.6), Value(2.5), q2_64916}; invoke(t150503, NM(488), SITE(91001), t150504, uint32_t(5)); }); });
(void)({ const Value t150505 = P16_64915; ({ const Value t150506[] = {Value((-5.0)), Value((3.3 + b_64917)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150505, NM(488), SITE(91002), t150506, uint32_t(5)); }); });
(void)({ const Value t150507 = P16_64915; ({ const Value t150508[] = {Value((-4.0)), Value((1.4 + b_64917)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150509 = get(i_64908, NM(516), SITE(91003)); add(t150509, Value(e_64914)); })}; invoke(t150507, NM(495), SITE(91004), t150508, uint32_t(9)); }); });
(void)({ const Value t150510 = P16_64915; ({ const Value t150511[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_64917))}), listed({Value(4.2), Value((1.8 + b_64917))}), listed({Value(6.2), Value((1.8 + b_64917))}), listed({Value(6.2), Value((0.8 + b_64917))})})}), get(P16_64915, NM(190), SITE(91005)), Value(0.7)}; invoke(t150510, NM(210), SITE(91006), t150511, uint32_t(3)); }); });
if (((less(({ const Value t150512 = T6_64909; ({ const Value t150513[] = {Value(3.0), Value(e_64914)}; invoke(t150512, NM(61), SITE(91007), t150513, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_64907, NM(504), SITE(91008)), NM(608), SITE(91009)), Value(12.0), 1)) && less(get(get(K2_64907, NM(207), SITE(91010)), NM(577), SITE(91011)), Value((-3.0)), 1))) {
{
(void)({ const Value t150514 = P16_64915; ({ const Value t150515[] = {Value((-1.0)), Value((3.6 + b_64917)), Value(0.6), Value(1.5), ({ Value t150516 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150516, double(i32(e_64914) & i32(1.0))); }), Value(false)}; invoke(t150514, NM(488), SITE(91012), t150515, uint32_t(6)); }); });
(void)({ const Value t150517 = P16_64915; ({ const Value t150518[] = {Value((-0.7)), Value((5.4 + b_64917)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150517, NM(349), SITE(91013), t150518, uint32_t(5)); }); });
}
}
(void)({ const Value t150519[] = {K2_64907, P16_64915, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1042, undefined, t150519, uint32_t(5)); });
}
} }
Value P15_64913 = f419(K2_64907, ({ Obj* t150520 = object(2); copyInto(t150520, T6_64909); t150520->put(NM(8), y_64911); Value{t150520}; }), undefined);
(void)({ const Value t150521 = P15_64913; ({ const Value t150522[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150521, NM(488), SITE(91014), t150522, uint32_t(5)); }); });
return undefined;
}
// regionAt 44763
Value w9949(const Call& c) { (void)c;     Value K2_65014 = c[0]; Value i_65015 = c[1]; 
return get(({ const Value t150868 = get(K2_65014, NM(515), SITE(91234)); ({ const Value t150869[] = {get(i_65015, NM(103), SITE(91235)), Value(12.0)}; invoke(t150868, NM(81), SITE(91236), t150869, uint32_t(2)); }); }), NM(623), SITE(91237));
}
// tanks 45194
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65328 = c[0]; Value r4_65329 = c[1]; Value s2_65330 = c[2]; 
double n3_65331 = (3.0 + double(i32((num(({ const Value t151680[] = {Value(2.0)}; call(r4_65329, undefined, t151680, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65332 = 0.0;
for (; (e_65332 < n3_65331); (e_65332 = (e_65332 + 1.0))) {
{
double w_65333 = (15.0 + (7.0 * num(({ const Value t151682[] = {s2_65330, Value(e_65332)}; call(G.hash_268, undefined, t151682, uint32_t(2)); })))); double a2_65334 = ((e_65332 - (n3_65331 / 2.0)) * 23.0); double h4_65335 = (11.0 + (5.0 * num(({ const Value t151683[] = {s2_65330, Value(e_65332), Value(1.0)}; call(G.hash_268, undefined, t151683, uint32_t(3)); }))));
(void)({ const Value t151684 = P15_65328; ({ const Value t151685[] = {Value(a2_65334), Value((-1.0)), Value(w_65333), Value((h4_65335 + 1.0)), ({ Value t151687 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t151687, double(i32((num(({ const Value t151686[] = {s2_65330, Value(e_65332), Value(2.0)}; call(G.hash_268, undefined, t151686, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t151684, NM(496), SITE(91700), t151685, uint32_t(5)); }); });
(void)({ const Value t151688 = P15_65328; ({ const Value t151689[] = {listed({listed({listed({Value(a2_65334), Value(h4_65335)}), listed({Value((a2_65334 + w_65333)), Value(h4_65335)})}), listed({listed({Value((a2_65334 + (w_65333 * 0.2))), Value(0.0)}), listed({Value((a2_65334 + (w_65333 * 0.7))), Value(h4_65335)})})}), get(P15_65328, NM(190), SITE(91701)), Value(0.7)}; invoke(t151688, NM(210), SITE(91702), t151689, uint32_t(3)); }); });
}
} }
(void)({ const Value t151690 = P15_65328; ({ const Value t151691[] = {listed({listed({listed({Value(((-n3_65331) * 11.5)), Value(2.0)}), listed({Value((n3_65331 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t151690, NM(210), SITE(91703), t151691, uint32_t(3)); }); });
return undefined;
}
// species 47177
Value w10158(const Call& c) { (void)c;     Value r4_66147 = c[0]; 
return (less(r4_66147, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66147, Value(0.78), 0) ? listed({TX(1982), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 48850
Value w10229(const Call& c) { (void)c;   const double r4_66348 = num(c.fn->held_()[0]); const Value v2_66347 = c.fn->held_()[1]; const bool on14_66349 = truthy(c.fn->held_()[2]);  Value __66350 = c[0]; Value i_66351 = c[1]; 
{ double e_66352 = (-r4_66348);
for (; (e_66352 <= r4_66348); (e_66352 = (e_66352 + 1.0))) {
if (equal(({ const Value t153923 = element(v2_66347, add(i_66351, Value(e_66352))); !t153923.none() ? t153923 : element(v2_66347, i_66351); }), Value(on14_66349))) {
return Value(on14_66349);
}
} }
return Value(!on14_66349);
}
// pt 49897
Value f10351(Value X_67033, double z_67034, double h4_67035, Value on14_67036, Value c2_66996, Value PX_67001, Value PY_67002, Value high4_67008) { 
return ({ const Value t155206 = c2_66996; const Value t155207 = element(t155206, (truthy(on14_67036) ? TX(257) : TX(258))); ({ const Value t155208[] = {({ const Value t155209[] = {X_67033, Value(z_67034)}; call(PX_67001, undefined, t155209, uint32_t(2)); }), ({ const Value t155210[] = {add(({ const Value t155211[] = {X_67033}; call(high4_67008, undefined, t155211, uint32_t(1)); }), Value(h4_67035)), Value(z_67034)}; call(PY_67002, undefined, t155210, uint32_t(2)); })}; call(t155207, t155206, t155208, uint32_t(2)); }); });
}
// function 52221
Value w10522(const Call& c) { (void)c;     Value q2_67625 = c[0]; 
return get(q2_67625, NM(80), SITE(95230));
}
// function 52493
Value w10565(const Call& c) { (void)c;   const Value home2_67735 = c.fn->held_()[0];  Value q5_67761 = c[0]; 
return Value(!equal(q5_67761, home2_67735));
}
// tailWay 53067
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value o_68005 = c[0]; 
Value p_68006 = ({ const Value t157519[] = {o_68005}; call(G.partsOf_1790, undefined, t157519, uint32_t(1)); });
return Value((truthy(({ Value t157521; t157521 = ({ const Value t157522 = p_68006; if (t157522.none()) goto L157520; element(t157522, 1.0); }); L157520: t157521; })) ? (num(get(element(p_68006, 1.0), NM(85), SITE(96196))) * 0.6) : 0.0));
}
// function 53545
Value w10666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68306 = c[0]; 
return ({ const Value t158164 = self; ({ const Value t158165[] = {o_68306}; invoke(t158164, NM(417), SITE(96805), t158165, uint32_t(1)); }); });
}
// end 53683
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68385 = c[0]; Value far8_68386 = c[1]; Value t158317 = c[2]; if (t158317.undef()) t158317 = get(get(self, NM(807), SITE(96944)), NM(143), SITE(96945)); Value out10_68387 = t158317; 
Value T6_68388 = get(self, NM(807), SITE(96946)); Value q2_68389 = get(T6_68388, NM(707), SITE(96947));
if ((!truthy(q2_68389) || !less(out10_68387, Value((num(({ Value t158318 = get(q2_68389, NM(126), SITE(96948)); add(t158318, get(q2_68389, NM(302), SITE(96949))); })) - 0.9)), 1))) {
return null;
}
Value nose2_68390 = add(s2_68385, Value((num(get(T6_68388, NM(85), SITE(96950))) / 2.0))); Value w_68391 = ({ const Value t158319[] = {T6_68388}; call(G.halfOf_1802, undefined, t158319, uint32_t(1)); });
{ double X_68392 = std::floor(num(nose2_68390)); Value e_68393 = add(nose2_68390, far8_68386);
for (; less(Value(X_68392), e_68393, 2); (X_68392 = (X_68392 + 1.0))) {
{
Value B14_68394 = ({ const Value t158321 = self; ({ const Value t158322[] = {Value(X_68392)}; invoke(t158321, NM(1851), SITE(96951), t158322, uint32_t(1)); }); });
if (!truthy(B14_68394)) {
continue;
}
double deep4_68395 = ({ Value t158327 = add(({ double t158326 = G.OURS_289; add(Value(t158326), ({ const Value t158323[] = {({ const Value t158324 = get(T6_68388, NM(4), SITE(96952)); ({ const Value t158325[] = {Value(X_68392)}; invoke(t158324, NM(661), SITE(96953), t158325, uint32_t(1)); }); }), out10_68387}; call(G.oursAt_297, undefined, t158323, uint32_t(2)); })); }), w_68391); (num(t158327) - num(get(B14_68394, NM(522), SITE(96954)))); });
if ((deep4_68395 > 0.05)) {
return (({ double t158328 = X_68392; (t158328 < (num(nose2_68390) - 1.2)); }) ? null : made(SHAPE(1663), {Value(Jmax(0.0, (X_68392 - num(nose2_68390)))), get(B14_68394, NM(603), SITE(96955)), Value(deep4_68395)}));
}
}
} }
return null;
}
// guard 54196
Value w10714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68630 = c[0]; Value me_68631 = c[1]; 
Value T6_68632 = get(self, NM(807), SITE(97689)); Value S44_68633 = get(self, NM(863), SITE(97690));
if (({ Value t159051 = get(o_68630, NM(1763), SITE(97691)); less(t159051, get(T6_68632, NM(507), SITE(97692)), 1); })) {
return undefined;
}
Value h4_68634 = ({ const Value t159052[] = {o_68630}; call(G.halfOf_1802, undefined, t159052, uint32_t(1)); }); Value a2_68635 = ({ const Value t159053 = get(T6_68632, NM(4), SITE(97693)); ({ const Value t159054[] = {get(o_68630, NM(103), SITE(97694)), ({ const Value t159055 = get(o_68630, NM(428), SITE(97695)); !t159055.none() ? t159055 : get(o_68630, NM(81), SITE(97696)); }), get(o_68630, NM(370), SITE(97697))}; invoke(t159053, NM(522), SITE(97698), t159054, uint32_t(3)); }); }); Value z_68636 = ({ const Value t159056 = S44_68633; ({ const Value t159057[] = {o_68630}; invoke(t159056, NM(522), SITE(97699), t159057, uint32_t(1)); }); }); Value e_68637 = element(({ const Value t159062 = ({ const Value t159060 = ({ const Value t159058 = S44_68633; ({ const Value t159059[] = {o_68630, Value(1.7)}; invoke(t159058, NM(1195), SITE(97700), t159059, uint32_t(2)); }); }); ({ const Value t159061[] = {Value(function(w10715, "", 1, {o_68630, a2_68635, z_68636, h4_68634}, 2))}; invoke(t159060, NM(70), SITE(97701), t159061, uint32_t(1)); }); }); ({ const Value t159063[] = {Value(function(w10716, "", 2, {}, 2))}; invoke(t159062, NM(78), SITE(97702), t159063, uint32_t(1)); }); }), 0.0);
if (!truthy(e_68637)) {
return undefined;
}
if (({ Value t159064 = get(get(e_68637, NM(779), SITE(97703)), NM(3010), SITE(97704)); !equal(t159064, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t159068 = (({ double t159067 = std::fabs(({ Value t159065 = get(o_68630, NM(103), SITE(97706)); (num(t159065) - num(get(T6_68632, NM(103), SITE(97707)))); })); (t159067 < ((num(({ Value t159066 = get(o_68630, NM(85), SITE(97708)); add(t159066, get(T6_68632, NM(85), SITE(97709))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68632, NM(507), SITE(97705)), Value(0.4))); set(o_68630, NM(3011), t159068, SITE(97710)); t159068; });
return undefined;
}
}
(void)({ const Value t159069 = add(get(T6_68632, NM(507), SITE(97711)), Value(0.2)); set(o_68630, NM(1763), t159069, SITE(97712)); t159069; });
Value B14_68638 = ({ const Value t159075 = ({ const Value t159070 = self; ({ const Value t159071[] = {o_68630}; invoke(t159070, NM(417), SITE(97713), t159071, uint32_t(1)); }); }); truthy(t159075) ? t159075 : ({ Obj* t159072 = object(3); copyInto(t159072, ({ const Value t159073 = self; ({ const Value t159074[] = {Value(0.0), Value(0.1), o_68630}; invoke(t159073, NM(1274), SITE(97714), t159074, uint32_t(3)); }); })); t159072->put(NM(1246), Value(0.0)); t159072->put(NM(101), Value(9.0)); Value{t159072}; }); }); Value r4_68639 = ({ const Value t159076 = self; ({ const Value t159077[] = {o_68630, get(B14_68638, NM(1246), SITE(97715)), B14_68638, Value(2.5)}; invoke(t159076, NM(762), SITE(97716), t159077, uint32_t(4)); }); });
if (truthy(({ const Value t159078 = r4_68639; !truthy(t159078) ? t159078 : Value(!less(get(r4_68639, NM(859), SITE(97717)), Value(0.0), 1)); }))) {
{
(void)({ const Value t159079 = self; ({ const Value t159080[] = {o_68630, r4_68639, get(e_68637, NM(1246), SITE(97718)), (truthy(get(r4_68639, NM(442), SITE(97719))) ? TX(11856) : TX(1408))}; invoke(t159079, NM(3062), SITE(97720), t159080, uint32_t(4)); }); });
return undefined;
}
}
Value q2_68640 = get(e_68637, NM(779), SITE(97721)); Value m3_68641 = made(SHAPE(1665), {Value((Jmin(num(a2_68635), num(z_68636)) - num(h4_68634))), add(Value(Jmax(num(a2_68635), num(z_68636))), h4_68634), get(e_68637, NM(1247), SITE(97722))}); Value f3_68642 = ({ const Value t159085 = ({ const Value t159081 = S44_68633; ({ const Value t159082[] = {q2_68640, get(e_68637, NM(1246), SITE(97723)), m3_68641, add(get(e_68637, NM(1247), SITE(97724)), Value(1.5))}; invoke(t159081, NM(208), SITE(97725), t159082, uint32_t(4)); }); }); truthy(t159085) ? t159085 : ({ const Value t159083 = S44_68633; ({ const Value t159084[] = {q2_68640, get(e_68637, NM(1246), SITE(97726)), m3_68641, add(get(e_68637, NM(1247), SITE(97727)), Value(1.5))}; invoke(t159083, NM(86), SITE(97728), t159084, uint32_t(4)); }); }); });
if (truthy(f3_68642)) {
{
(void)({ const Value t159086 = self; ({ const Value t159087[] = {q2_68640, f3_68642, get(e_68637, NM(1246), SITE(97729)), (truthy(get(f3_68642, NM(442), SITE(97730))) ? TX(11856) : TX(11857)), Value(G.LONG3_1710)}; invoke(t159086, NM(3062), SITE(97731), t159087, uint32_t(5)); }); });
(void)({ const Value t159088 = get(T6_68632, NM(1064), SITE(97732)); ({ const Value t159089[] = {q2_68640, get(q2_68640, NM(3010), SITE(97733)), add(get(e_68637, NM(1247), SITE(97734)), Value(0.2)), Value(true)}; invoke(t159088, NM(2222), SITE(97735), t159089, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t159090 = 0.5; set(q2_68640, NM(2153), Value(t159090), SITE(97736)); t159090; });
(void)({ const Value t159094 = (({ double t159093 = std::fabs(({ Value t159091 = get(o_68630, NM(103), SITE(97738)); (num(t159091) - num(get(T6_68632, NM(103), SITE(97739)))); })); (t159093 < ((num(({ Value t159092 = get(o_68630, NM(85), SITE(97740)); add(t159092, get(T6_68632, NM(85), SITE(97741))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68632, NM(507), SITE(97737)), Value(0.4))); set(o_68630, NM(3011), t159094, SITE(97742)); t159094; });
}
}
return undefined;
}
// function 54199
Value w10715(const Call& c) { (void)c;   const Value o_68630 = c.fn->held_()[0]; const Value a2_68635 = c.fn->held_()[1]; const Value z_68636 = c.fn->held_()[2]; const Value h4_68634 = c.fn->held_()[3];  Value e2_68643 = c[0]; 
return Value(((({ Value t159095 = get(get(e2_68643, NM(779), SITE(97743)), NM(370), SITE(97744)); !equal(t159095, get(o_68630, NM(370), SITE(97745))); }) && !(({ double t159096 = (Jmin(num(a2_68635), num(z_68636)) - num(h4_68634)); less(Value(t159096), add(get(e2_68643, NM(129), SITE(97746)), Value(0.05)), 1); }) || ({ Value t159097 = add(Value(Jmax(num(a2_68635), num(z_68636))), h4_68634); less(t159097, Value((num(get(e2_68643, NM(60), SITE(97747))) - 0.05)), 0); }))) && !(({ double t159098 = (num(a2_68635) - num(h4_68634)); less(Value(t159098), get(e2_68643, NM(129), SITE(97748)), 1); }) || ({ Value t159099 = add(a2_68635, h4_68634); less(t159099, get(e2_68643, NM(60), SITE(97749)), 0); }))));
}
// kin2 54984
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value what_68985 = c[0]; Value l_68986 = restArgs(c, 1); 
for (Walk t160248(l_68986); t160248.next();) { Value k_68987 = t160248.now();
(void)({ const Value t160249 = what_68985; put(G.KIN_1833, k_68987, t160249); t160249; });
}
return undefined;
}
// push 55130
Value w10779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_69008 = c[0]; Value sure3_69009 = c[1]; 
if (({ Value t160332 = lengthOf(get(self, NM(1457), SITE(99053)), SITE(99054)); less(t160332, Value((truthy(sure3_69009) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t160333 = get(self, NM(1457), SITE(99055)); ({ const Value t160334[] = {q2_69008}; invoke(t160333, NM(2), SITE(99056), t160334, uint32_t(1)); }); });
}
return undefined;
}
// yields 55385
Value w10812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69153 = c[0]; Value a2_69154 = c[1]; Value dt_69155 = c[2]; 
bool w_69156 = false;
for (Walk t160762(get(self, NM(3086), SITE(99492))); t160762.next();) { Value x_69157 = t160762.now();
{
if (truthy(({ const bool t160768 = ({ Value t160763 = get(o_69153, NM(103), SITE(99493)); less(t160763, add(get(x_69157, NM(103), SITE(99494)), Value(2.0)), 0); }); t160768 ? Value(t160768) : ({ const Value t160764 = get(self, NM(3036), SITE(99495)); ({ const Value t160765[] = {x_69157, Value(({ Value t160767 = get(x_69157, NM(81), SITE(99496)); Jmax(num(t160767), num(({ const Value t160766 = get(x_69157, NM(1145), SITE(99497)); truthy(t160766) ? t160766 : Value(0.0); }))); })), o_69153}; invoke(t160764, NM(1850), SITE(99498), t160765, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_69158 = (truthy(({ const Value t160778 = get(x_69157, NM(3087), SITE(99512)); !truthy(t160778) ? t160778 : Value(!less(get(x_69157, NM(3009), SITE(99513)), Value(1.0), 1)); })) ? ({ Value t160771 = ({ Value t160770 = add(({ Value t160769 = get(x_69157, NM(103), SITE(99499)); add(t160769, Value((num(get(x_69157, NM(85), SITE(99500))) / 2.0))); }), Value(5.0)); add(t160770, get(x_69157, NM(296), SITE(99501))); }); add(t160771, Value((13.0 * Jmax(0.0, num(get(x_69157, NM(81), SITE(99502))))))); }) : (truthy(({ const Value t160777 = get(x_69157, NM(1266), SITE(99510)); truthy(t160777) ? t160777 : Value(!truthy(get(x_69157, NM(3082), SITE(99511)))); })) ? ({ Value t160773 = add(({ Value t160772 = get(x_69157, NM(103), SITE(99503)); add(t160772, Value((num(get(x_69157, NM(85), SITE(99504))) / 2.0))); }), Value(8.0)); add(t160773, Value((2.0 * num(get(x_69157, NM(296), SITE(99505)))))); }) : Value((({ Value t160776 = get(x_69157, NM(3082), SITE(99506)); Jmax(num(t160776), num(({ Value t160775 = ({ Value t160774 = get(x_69157, NM(103), SITE(99507)); add(t160774, Value((num(get(x_69157, NM(85), SITE(99508))) / 2.0))); }); add(t160775, get(x_69157, NM(296), SITE(99509))); }))); }) + 3.0)))); double g_69159 = (({ Value t160779 = get(o_69153, NM(103), SITE(99514)); (num(t160779) - (num(get(o_69153, NM(85), SITE(99515))) / 2.0)); }) - num(E2_69158)); double T6_69160 = (truthy(get(x_69157, NM(1266), SITE(99519))) ? 6.0 : (!truthy(get(x_69157, NM(3082), SITE(99518))) ? 3.0 : Jmax(1.0, ({ Value t160780 = get(x_69157, NM(3081), SITE(99516)); (num(t160780) - num(get(self, NM(507), SITE(99517)))); }))));
if ((less(get(o_69153, NM(296), SITE(99520)), Value(0.5), 1) && ((g_69159 / num(get(o_69153, NM(296), SITE(99521)))) > (T6_69160 + 1.0)))) {
continue;
}
double b_69161 = 2.2; double va_69162 = std::sqrt(((2.0 * b_69161) * Jmax(0.0, g_69159)));
if (less(Value(va_69162), add(get(o_69153, NM(296), SITE(99522)), Value(3.0)), 1)) {
continue;
}
(void)(w_69156 = true);
if (({ Value t160782 = ({ const Value t160781 = get(o_69153, NM(3097), SITE(99523)); truthy(t160781) ? t160781 : Value(0.0); }); less(t160782, Value((truthy(get(x_69157, NM(3087), SITE(99524))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_69154 = Value(({ Value t160785 = a2_69154; Jmin(num(t160785), num(({ const Value t160783[] = {Value(({ double t160784 = (((g_69159 > 0.0) && less(get(o_69153, NM(296), SITE(99525)), Value(0.5), 1)) ? (-b_69161) : ((g_69159 > 0.0) ? 0.0 : (-7.0))); (t160784 + ((va_69162 - num(get(o_69153, NM(296), SITE(99526)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160783, uint32_t(3)); }))); })));
(void)({ const double t160786 = 0.0; set(o_69153, NM(3098), Value(t160786), SITE(99527)); t160786; });
}
}
}
}
{
Value E2_69163 = ({ const Value t160787 = get(self, NM(3036), SITE(99528)); ({ const Value t160788[] = {o_69153}; invoke(t160787, NM(3068), SITE(99529), t160788, uint32_t(1)); }); });
if (!equal(E2_69163, null)) {
{
double g_69164 = (({ Value t160789 = get(o_69153, NM(103), SITE(99530)); (num(t160789) - (num(get(o_69153, NM(85), SITE(99531))) / 2.0)); }) - num(E2_69163)); double va_69165 = std::sqrt((3.4 * Jmax(0.0, g_69164)));
if (((g_69164 > (-2.0)) && less(Value(va_69165), add(get(o_69153, NM(296), SITE(99532)), Value(3.0)), 0))) {
{
(void)(a2_69154 = Value(({ Value t160792 = a2_69154; Jmin(num(t160792), num(({ const Value t160790[] = {Value(({ double t160791 = (((g_69164 > 0.0) && less(get(o_69153, NM(296), SITE(99533)), Value(0.5), 1)) ? (-1.7) : ((g_69164 > 0.0) ? 0.0 : (-5.0))); (t160791 + ((va_69165 - num(get(o_69153, NM(296), SITE(99534)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160790, uint32_t(3)); }))); })));
(void)({ const double t160793 = 0.0; set(o_69153, NM(3098), Value(t160793), SITE(99535)); t160793; });
}
}
}
}
}
if (!w_69156) {
(void)({ const double t160794 = 0.0; set(o_69153, NM(3097), Value(t160794), SITE(99536)); t160794; });
} else {
if (less(get(o_69153, NM(296), SITE(99537)), Value(0.5), 0)) {
(void)({ const Value t160796 = add(({ const Value t160795 = get(o_69153, NM(3097), SITE(99538)); truthy(t160795) ? t160795 : Value(0.0); }), dt_69155); set(o_69153, NM(3097), t160796, SITE(99539)); t160796; });
}
}
return a2_69154;
}
// function 56974
Value w10892(const Call& c) { (void)c;   const double x_69652 = num(c.fn->held_()[0]);  Value t_69670 = c[0]; 
return Value((less(Value(x_69652), get(t_69670, NM(103), SITE(101731)), 1) && less(Value(x_69652), get(t_69670, NM(101), SITE(101732)), 0)));
}
// marks 57040
Value w10910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69733 = c[0]; 
return ({ const Value t162650 = self; ({ const Value t162651[] = {get(self, NM(1424), SITE(101797)), j_69733, Value(function(w10911, "", 0, {j_69733, self}, 2)), Value(160.0)}; invoke(t162650, NM(400), SITE(101798), t162651, uint32_t(4)); }); });
}
// cradle 57589
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value t_70286 = c[0]; 
return made(SHAPE(1735), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t163643[] = {Value((num(t_70286) * 1.8))}; call(G.sin4_1932, undefined, t163643, uint32_t(1)); })))), Value(0.3)});
}
// balance 57621
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value t_70309 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t163686[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163686, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t163687[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163687, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t163688[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163688, uint32_t(1)); })))), Value(0.88)});
}
// creep 57639
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value t_70322 = c[0]; 
return made(SHAPE(1748), {Value(0.2), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t163706[] = {Value((num(t_70322) * 5.0))}; call(G.sin4_1932, undefined, t163706, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// path 61752
Value w11191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_70645 = c[0]; Value z0_70646 = c[1]; Value x12_70647 = c[2]; Value z1_70648 = c[3]; 
Value G23_70649 = get(get(self, NM(124), SITE(102356)), NM(678), SITE(102357)); Value m3_70650 = get(G.IN_2080, NM(1090), SITE(102358)); Value out10_70651 = Value(array());
if (truthy(({ const Value t164252 = G23_70649; !truthy(t164252) ? t164252 : Value(((({ double t164250 = (num(z0_70646) - num(m3_70650)); (t164250 * (num(z1_70648) - num(m3_70650))); }) < 0.0) || less(({ const Value t164251[] = {Value((num(z0_70646) - num(m3_70650)))}; call(G.abs6_2073, undefined, t164251, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_70652 = ({ const Value t164257 = element(({ const Value t164255 = ({ const Value t164253 = listed({x02_70645, x12_70647, get(get(self, NM(124), SITE(102359)), NM(1084), SITE(102360)), Value((num(element(G23_70649, 0.0)) - 0.4)), add(element(G23_70649, 1.0), Value(0.4))}); ({ const Value t164254[] = {Value(function(w11192, "", 1, {G23_70649, self}, 2))}; invoke(t164253, NM(70), SITE(102361), t164254, uint32_t(1)); }); }); ({ const Value t164256[] = {Value(function(w11193, "", 2, {x02_70645, x12_70647}, 2))}; invoke(t164255, NM(78), SITE(102362), t164256, uint32_t(1)); }); }), 0.0); !t164257.none() ? t164257 : get(get(self, NM(124), SITE(102363)), NM(1084), SITE(102364)); });
(void)({ const Value t164258 = out10_70651; ({ const Value t164259[] = {listed({c2_70652, z0_70646}), listed({c2_70652, z1_70648})}; invoke(t164258, NM(2), SITE(102365), t164259, uint32_t(2)); }); });
}
}
(void)({ const Value t164260 = out10_70651; ({ const Value t164261[] = {listed({x12_70647, z1_70648})}; invoke(t164260, NM(2), SITE(102366), t164261, uint32_t(1)); }); });
return ({ const Value t164262 = out10_70651; ({ const Value t164263[] = {Value(function(w11194, "", 1, {}, 2))}; invoke(t164262, NM(16), SITE(102367), t164263, uint32_t(1)); }); });
}
// function 63278
Value w11310(const Call& c) { (void)c;   Box* x_71171 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t166048 = listOf(c[0]); Value s2_71175 = element(t166048, 0.0); 
return Value(less(s2_71175, x_71171->v, 0));
}
// function 68501
static Sleeper g11439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71621 = c[0]; 
Value m3_71622 = ({ const Value t168220 = S44_71621; ({ const Value t168221[] = {({ const Value t168222 = S44_71621; ({ const Value t168223[] = {TX(1346), TX(1123), TX(53), TX(1122)}; invoke(t168222, NM(1137), SITE(105322), t168223, uint32_t(4)); }); }), TX(78)}; invoke(t168220, NM(1138), SITE(105323), t168221, uint32_t(2)); }); }); Value a2_71623 = ({ const Value t168224 = S44_71621; ({ const Value t168225[] = {({ const Value t168226 = S44_71621; ({ const Value t168227[] = {TX(1403), TX(1172)}; invoke(t168226, NM(1137), SITE(105324), t168227, uint32_t(2)); }); }), TX(78)}; invoke(t168224, NM(1138), SITE(105325), t168225, uint32_t(2)); }); });
(void)({ const Value t168228 = TX(1002); set(a2_71623, NM(84), t168228, SITE(105326)); t168228; });
(void)({ const Value t168231 = ({ const Value t168229 = S44_71621; ({ const Value t168230[] = {TX(813), TX(1410), TX(1411), TX(1412)}; invoke(t168229, NM(1137), SITE(105327), t168230, uint32_t(4)); }); }); set(a2_71623, NM(792), t168231, SITE(105328)); t168231; });
(void)(co_await Each{({ const Value t168232 = S44_71621; ({ const Value t168233[] = {({ const Value t168234 = m3_71622; ({ const Value t168235[] = {add(get(S44_71621, NM(7), SITE(105329)), Value(0.8)), get(S44_71621, NM(522), SITE(105330))}; invoke(t168234, NM(1136), SITE(105331), t168235, uint32_t(2)); }); }), ({ const Value t168236 = a2_71623; ({ const Value t168237[] = {get(S44_71621, NM(7), SITE(105332)), get(S44_71621, NM(522), SITE(105333))}; invoke(t168236, NM(1136), SITE(105334), t168237, uint32_t(2)); }); })}; invoke(t168232, NM(292), SITE(105335), t168233, uint32_t(2)); }); })});
(void)({ const Value t168238 = TX(636); set(m3_71622, NM(361), t168238, SITE(105336)); t168238; });
(void)({ const Value t168239 = TX(636); set(m3_71622, NM(84), t168239, SITE(105337)); t168239; });
(void)(co_await Each{({ const Value t168240 = a2_71623; ({ const Value t168241[] = {TX(1413), ({ const Value t168242 = S44_71621; ({ const Value t168243[] = {Value(8.0), Value(16.0)}; invoke(t168242, NM(126), SITE(105338), t168243, uint32_t(2)); }); })}; invoke(t168240, NM(1140), SITE(105339), t168241, uint32_t(2)); }); })});
if (truthy(({ const Value t168244 = S44_71621; ({ const Value t168245[] = {Value(0.4)}; invoke(t168244, NM(124), SITE(105340), t168245, uint32_t(1)); }); }))) {
{
(void)({ const Value t168246 = ({ 0.0; undefined; }); set(a2_71623, NM(84), t168246, SITE(105341)); t168246; });
Value b_71624 = ({ const Value t168247 = S44_71621; ({ const Value t168248[] = {TX(1453), add(get(a2_71623, NM(7), SITE(105342)), Value(0.3)), get(S44_71621, NM(522), SITE(105343)), Value(100.0), made(SHAPE(287), {Value(0.12)})}; invoke(t168247, NM(1149), SITE(105344), t168248, uint32_t(5)); }); });
(void)({ b_71624; undefined; });
(void)({ const Value t168249 = S44_71621; ({ const Value t168250[] = {TX(1678), Value((-18.0)), a2_71623}; invoke(t168249, NM(1122), SITE(105345), t168250, uint32_t(3)); }); });
(void)({ const Value t168251 = TX(1574); set(a2_71623, NM(361), t168251, SITE(105346)); t168251; });
(void)({ const Value t168252 = TX(509); set(m3_71622, NM(361), t168252, SITE(105347)); t168252; });
(void)({ const Value t168253 = ({ 0.0; undefined; }); set(m3_71622, NM(84), t168253, SITE(105348)); t168253; });
(void)({ const Value t168254 = m3_71622; ({ const Value t168255[] = {a2_71623}; invoke(t168254, NM(256), SITE(105349), t168255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168256 = m3_71622; ({ const Value t168257[] = {TX(1241), Value(3.0)}; invoke(t168256, NM(1140), SITE(105350), t168257, uint32_t(2)); }); })});
Value d_71625 = ({ const Value t168263 = ({ const Value t168258 = S44_71621; ({ const Value t168259[] = {Value(0.4)}; invoke(t168258, NM(124), SITE(105351), t168259, uint32_t(1)); }); }); !truthy(t168263) ? t168263 : ({ const Value t168260 = S44_71621; ({ const Value t168261[] = {({ const Value t168262[] = {S44_71621}; call(G.breed_2178, undefined, t168262, uint32_t(1)); }), null, made(SHAPE(288), {Value((num(element(get(S44_71621, NM(545), SITE(105352)), 0.0)) - 1.0)), get(S44_71621, NM(522), SITE(105353))})}; invoke(t168260, NM(1139), SITE(105354), t168261, uint32_t(3)); }); }); });
if (truthy(d_71625)) {
{
(void)(co_await Each{({ const Value t168264 = d_71625; ({ const Value t168265[] = {add(get(S44_71621, NM(7), SITE(105355)), Value(0.1)), get(S44_71621, NM(522), SITE(105356)), made(SHAPE(271), {Value(2.0)})}; invoke(t168264, NM(1136), SITE(105357), t168265, uint32_t(3)); }); })});
(void)({ const double t168266 = 1.0; set(d_71625, NM(1006), Value(t168266), SITE(105358)); t168266; });
(void)(co_await Each{({ const Value t168267 = S44_71621; ({ const Value t168268[] = {Value(3.0)}; invoke(t168267, NM(859), SITE(105359), t168268, uint32_t(1)); }); })});
(void)({ const double t168269 = 0.0; set(d_71625, NM(1006), Value(t168269), SITE(105360)); t168269; });
(void)({ const Value t168270 = S44_71621; ({ const Value t168271[] = {({ const Value t168272 = Value(function(w11440, "", 0, {d_71625, S44_71621}, 0)); call(t168272, undefined, nullptr, uint32_t(0)); })}; invoke(t168270, NM(453), SITE(105361), t168271, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168273 = m3_71622; ({ const Value t168274[] = {TX(1573), Value(2.5)}; invoke(t168273, NM(1140), SITE(105362), t168274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168275 = m3_71622; ({ const Value t168276[] = {Value(9.0)}; invoke(t168275, NM(606), SITE(105363), t168276, uint32_t(1)); }); })});
(void)({ const Value t168277 = TX(1240); set(a2_71623, NM(361), t168277, SITE(105364)); t168277; });
(void)({ const Value t168278 = TX(1002); set(m3_71622, NM(84), t168278, SITE(105365)); t168278; });
(void)(co_await Each{({ const Value t168279 = m3_71622; ({ const Value t168280[] = {add(get(a2_71623, NM(7), SITE(105366)), Value(0.8)), get(S44_71621, NM(522), SITE(105367))}; invoke(t168279, NM(1136), SITE(105368), t168280, uint32_t(2)); }); })});
(void)({ const Value t168281 = ({ 0.0; undefined; }); set(m3_71622, NM(84), t168281, SITE(105369)); t168281; });
(void)({ const Value t168282 = TX(1002); set(a2_71623, NM(84), t168282, SITE(105370)); t168282; });
(void)(co_await Each{({ const Value t168283 = a2_71623; ({ const Value t168284[] = {TX(1413), Value(6.0)}; invoke(t168283, NM(1140), SITE(105371), t168284, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168285 = S44_71621; ({ const Value t168286[] = {({ const Value t168287 = m3_71622; invoke(t168287, NM(143), SITE(105372), nullptr, uint32_t(0)); }), ({ const Value t168288 = a2_71623; invoke(t168288, NM(143), SITE(105373), nullptr, uint32_t(0)); })}; invoke(t168285, NM(292), SITE(105374), t168286, uint32_t(2)); }); })});
co_return undefined;
}
Value w11439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 69637
Value w11507(const Call& c) { (void)c;     Value x_71806 = c[0]; Value z_71807 = c[1]; Value b_71808 = c[2]; Value X_71809 = c[3]; Value Z7_71810 = c[4]; Value w_71811 = c[5]; Value d_71812 = c[6]; 
double u_71813 = ((num(x_71806) - num(X_71809)) / num(w_71811)); double v_71814 = ((num(z_71807) - num(Z7_71810)) / num(d_71812));
return Value(((u_71813 * u_71813) + (v_71814 * v_71814)));
}
// moved 69895
Value w11521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71871 = c[0]; Value v_71872 = c[1]; 
(void)({ const Value t169646 = add(({ const Value t169645 = get(self, NM(762), SITE(106354)); truthy(t169645) ? t169645 : Value(0.0); }), q2_71871); set(self, NM(762), t169646, SITE(106355)); t169646; });
(void)({ const bool t169647 = less(v_71872, Value(2.4), 1); set(self, NM(563), Value(t169647), SITE(106356)); t169647; });
(void)({ const Value t169654 = (truthy(get(self, NM(1161), SITE(106364))) ? get(self, NM(762), SITE(106357)) : Value(({ double t169653 = ({ double t169651 = ({ Value t169650 = get(self, NM(762), SITE(106358)); (num(t169650) / ({ double t169649 = (truthy(get(self, NM(563), SITE(106359))) ? 1.05 : 0.72); (t169649 * (truthy(({ const Value t169648 = get(get(self, NM(1093), SITE(106360)), NM(1135), SITE(106361)); !truthy(t169648) ? t169648 : Value(!truthy(get(self, NM(638), SITE(106362)))); })) ? 1.5 : 1.0)); })); }); (t169651 * num(G.PI8_2216)); }); (t169653 / num(({ const Value t169652 = get(self, NM(152), SITE(106363)); truthy(t169652) ? t169652 : Value(1.0); }))); }))); set(self, NM(784), t169654, SITE(106365)); t169654; });
return undefined;
}
// fly 69981
static Sleeper g11529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71903 = c[0]; Value up6_71904 = c[1]; Value t169738 = c[2]; if (t169738.undef()) t169738 = Value(object()); Value o_71905 = t169738; 
Value q2_71906 = ({ Value t169739 = G.FOWL_2003; element(t169739, get(self, NM(1161), SITE(106452))); });
if (!truthy(q2_71906)) {
co_return undefined;
}
Value x02_71907 = get(self, NM(7), SITE(106453)); Value u0_71908 = ({ const Value t169740 = get(self, NM(145), SITE(106454)); truthy(t169740) ? t169740 : Value(0.0); }); Value z0_71909 = get(self, NM(522), SITE(106455)); Value z1_71910 = ({ const Value t169741 = get(o_71905, NM(522), SITE(106456)); !t169741.none() ? t169741 : z0_71909; }); bool sits2_71911 = (!less(get(self, NM(390), SITE(106457)), Value(0.5), 1) && !truthy(get(o_71905, NM(732), SITE(106458)))); Value d_71912 = ({ const Value t169742[] = {Value((num(x_71903) - num(x02_71907))), Value(((num(up6_71904) - num(u0_71908)) * 0.8))}; call(G.hypot5_2215, undefined, t169742, uint32_t(2)); }); Value v_71913 = ({ const Value t169743 = get(o_71905, NM(1119), SITE(106459)); truthy(t169743) ? t169743 : Value((3.4 + (2.2 * Jpow(num(get(q2_71906, NM(604), SITE(106460))), 0.5)))); }); bool land3_71914 = !equal(get(o_71905, NM(104), SITE(106461)), Value(false)); Value sail2_71915 = ({ const bool t169744 = less(get(q2_71906, NM(604), SITE(106462)), Value(1.1), 1); t169744 ? Value(t169744) : get(q2_71906, NM(1061), SITE(106463)); });
(void)({ const bool t169745 = true; set(self, NM(3153), Value(t169745), SITE(106464)); t169745; });
(void)({ const Value t169746 = self; invoke(t169746, NM(757), SITE(106465), nullptr, uint32_t(0)); });
(void)({ const double t169747 = 0.0; set(self, NM(1006), Value(t169747), SITE(106466)); t169747; });
if (less(({ const Value t169748[] = {Value((num(x_71903) - num(x02_71907)))}; call(G.abs8_2214, undefined, t169748, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t169749 = (less(x_71903, x02_71907, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169749), SITE(106467)); t169749; });
}
(void)({ const Value t169751 = self; Value t169750 = get(t169751, NM(1054), SITE(106468)); if (t169750.none()) { t169750 = get(self, NM(80), SITE(106470)); set(t169751, NM(1054), t169750, SITE(106469)); } t169750; });
Value flap_71916 = Value(function(w11530, "flap", 1, {q2_71906, self}, 2));
if (sits2_71911) {
{ Value t2_71920 = Value(0.0);
for (; less(t2_71920, Value(0.24), 0); ) {
{
(void)(t2_71920 = ({ Value t169753 = t2_71920; add(t169753, (co_await Rest{undefined})); }));
(void)({ const Value t169755 = ({ const Value t169754[] = {Value((num(t2_71920) / 0.2))}; call(G.clamp8_2218, undefined, t169754, uint32_t(1)); }); set(self, NM(893), t169755, SITE(106471)); t169755; });
(void)({ const double t169757 = (0.55 * num(({ const Value t169756[] = {Value((num(t2_71920) / 0.24))}; call(G.clamp8_2218, undefined, t169756, uint32_t(1)); }))); set(self, NM(390), Value(t169757), SITE(106472)); t169757; });
(void)({ const double t169758 = 0.5; set(self, NM(714), Value(t169758), SITE(106473)); t169758; });
(void)({ const double t169759 = 1.2; set(self, NM(1054), Value(t169759), SITE(106474)); t169759; });
}
} }
} else {
(void)({ const double t169760 = 1.0; set(self, NM(390), Value(t169760), SITE(106475)); t169760; });
}
double T6_71917 = (((num(d_71912) / num(v_71913)) + (sits2_71911 ? 0.45 : 0.0)) + (land3_71914 ? 0.55 : 0.0));
Value t_71918 = Value(0.0);
while (less(t_71918, Value(T6_71917), 0)) {
{
Value dt_71921 = (co_await Rest{undefined});
(void)(t_71918 = ({ const Value t169761[] = {Value(T6_71917), add(t_71918, dt_71921)}; call(G.min9_2212, undefined, t169761, uint32_t(2)); }));
double u_71922 = (num(t_71918) / T6_71917); double s2_71923 = ((sits2_71911 && land3_71914) ? ((u_71922 * u_71922) * (3.0 - (2.0 * u_71922))) : (sits2_71911 ? Jpow(u_71922, 1.6) : (land3_71914 ? (1.0 - Jpow((1.0 - u_71922), 1.7)) : u_71922))); double rest5_71924 = (T6_71917 - num(t_71918)); Value brake_71925 = (land3_71914 ? ({ const Value t169762[] = {Value(((0.75 - rest5_71924) / 0.55))}; call(G.clamp8_2218, undefined, t169762, uint32_t(1)); }) : Value(0.0)); Value start3_71926 = (sits2_71911 ? ({ const Value t169763[] = {Value((1.1 - num(t_71918)))}; call(G.clamp8_2218, undefined, t169763, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t169764 = add(x02_71907, Value(((num(x_71903) - num(x02_71907)) * s2_71923))); set(self, NM(7), t169764, SITE(106476)); t169764; });
(void)({ const Value t169765 = add(z0_71909, Value(((num(z1_71910) - num(z0_71909)) * s2_71923))); set(self, NM(522), t169765, SITE(106477)); t169765; });
double rise_71927 = ((land3_71914 && less(up6_71904, u0_71908, 2)) ? (1.0 - Jpow((1.0 - s2_71923), 1.5)) : (land3_71914 ? Jpow(s2_71923, 0.8) : Jpow(s2_71923, (less(up6_71904, u0_71908, 1) ? 1.15 : 1.0))));
(void)({ const Value t169769 = ({ const Value t169766[] = {Value((land3_71914 ? 0.0 : 0.1)), ({ Value t169768 = add(u0_71908, Value(((num(up6_71904) - num(u0_71908)) * rise_71927))); add(t169768, Value((land3_71914 ? ({ double t169767 = (0.44 * num(brake_71925)); (t169767 * (1.0 - num(brake_71925))); }) : 0.0))); })}; call(G.max9_2213, undefined, t169766, uint32_t(2)); }); set(self, NM(145), t169769, SITE(106478)); t169769; });
(void)({ const Value t169773 = ({ const Value t169770[] = {Value(1.0), ({ Value t169772 = ({ const Value t169771 = get(self, NM(390), SITE(106479)); truthy(t169771) ? t169771 : Value(0.0); }); add(t169772, Value((num(dt_71921) / 0.2))); })}; call(G.min9_2212, undefined, t169770, uint32_t(2)); }); set(self, NM(390), t169773, SITE(106480)); t169773; });
(void)({ const Value t169777 = ({ const Value t169774[] = {Value(0.0), Value(({ Value t169776 = ({ const Value t169775 = get(self, NM(893), SITE(106481)); truthy(t169775) ? t169775 : Value(0.0); }); (num(t169776) - (num(dt_71921) / 0.15)); }))}; call(G.max9_2213, undefined, t169774, uint32_t(2)); }); set(self, NM(893), t169777, SITE(106482)); t169777; });
(void)({ const double t169778 = (less(up6_71904, u0_71908, 1) ? (0.3 + (0.7 * num(start3_71926))) : (num(start3_71926) * 0.6)); set(self, NM(1049), Value(t169778), SITE(106483)); t169778; });
(void)({ const double t169780 = ({ double t169779 = (num(brake_71925) * num(brake_71925)); (t169779 * (3.0 - (2.0 * num(brake_71925)))); }); set(self, NM(1048), Value(t169780), SITE(106484)); t169780; });
double want_71928 = (less(start3_71926, Value(0.1), 1) ? 1.0 : (less(brake_71925, Value(0.05), 1) ? 0.6 : (less(up6_71904, add(u0_71908, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71915) ? (({ double t169782 = std::sin(num(({ double t169781 = (num(t_71918) * 1.5); add(Value(t169781), get(self, NM(80), SITE(106485))); }))); (t169782 > (less(up6_71904, Value((num(u0_71908) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169788 = ({ Value t169787 = ({ const Value t169783 = get(self, NM(714), SITE(106486)); !t169783.none() ? t169783 : Value(want_71928); }); add(t169787, Value(({ double t169786 = (want_71928 - num(({ const Value t169784 = get(self, NM(714), SITE(106487)); !t169784.none() ? t169784 : Value(want_71928); }))); (t169786 * num(({ const Value t169785[] = {Value(1.0), Value((num(dt_71921) * 7.0))}; call(G.min9_2212, undefined, t169785, uint32_t(2)); }))); }))); }); set(self, NM(714), t169788, SITE(106488)); t169788; });
(void)({ const Value t169791 = (less(brake_71925, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169789[] = {Value((num(brake_71925) * 1.6))}; call(G.clamp8_2218, undefined, t169789, uint32_t(1)); }))))) : (sits2_71911 ? ({ const Value t169790[] = {Value((num(t_71918) / 0.5))}; call(G.clamp8_2218, undefined, t169790, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169791, SITE(106489)); t169791; });
(void)({ const Value t169792[] = {dt_71921}; call(flap_71916, undefined, t169792, uint32_t(1)); });
}
}
if (!land3_71914) {
{
(void)({ const Value t169793 = x_71903; set(self, NM(7), t169793, SITE(106490)); t169793; });
(void)({ const Value t169794 = up6_71904; set(self, NM(145), t169794, SITE(106491)); t169794; });
co_return undefined;
}
}
(void)({ const Value t169795 = up6_71904; set(self, NM(145), t169795, SITE(106492)); t169795; });
(void)({ const double t169796 = 0.0; set(self, NM(258), Value(t169796), SITE(106493)); t169796; });
(void)({ const double t169797 = 0.0; set(self, NM(1049), Value(t169797), SITE(106494)); t169797; });
{ Value t2_71929 = Value(0.0);
for (; less(t2_71929, Value(0.62), 0); ) {
{
Value dt_71930 = (co_await Rest{undefined});
(void)(t2_71929 = add(t2_71929, dt_71930));
(void)({ const Value t169801 = ({ const Value t169799[] = {Value(0.0), Value(({ Value t169800 = get(self, NM(1048), SITE(106495)); (num(t169800) - (num(dt_71930) / 0.16)); }))}; call(G.max9_2213, undefined, t169799, uint32_t(2)); }); set(self, NM(1048), t169801, SITE(106496)); t169801; });
(void)({ const double t169804 = (0.7 * std::sin(({ Value t169803 = G.PI8_2216; (num(t169803) * num(({ const Value t169802[] = {Value((num(t2_71929) / 0.4))}; call(G.clamp8_2218, undefined, t169802, uint32_t(1)); }))); }))); set(self, NM(893), Value(t169804), SITE(106497)); t169804; });
(void)({ const double t169806 = (1.0 - num(({ const Value t169805[] = {Value(((num(t2_71929) - 0.16) / 0.44))}; call(G.clamp8_2218, undefined, t169805, uint32_t(1)); }))); set(self, NM(390), Value(t169806), SITE(106498)); t169806; });
(void)({ const double t169807 = 0.25; set(self, NM(714), Value(t169807), SITE(106499)); t169807; });
(void)({ const double t169808 = 1.4; set(self, NM(1054), Value(t169808), SITE(106500)); t169808; });
}
} }
(void)({ const double t169811 = ({ const double t169810 = ({ const double t169809 = 0.0; set(self, NM(1048), Value(t169809), SITE(106501)); t169809; }); set(self, NM(893), Value(t169810), SITE(106502)); t169810; }); set(self, NM(390), Value(t169811), SITE(106503)); t169811; });
(void)({ const Value t169812 = ({ 0.0; undefined; }); set(self, NM(258), t169812, SITE(106504)); t169812; });
(void)({ const bool t169813 = false; set(self, NM(3153), Value(t169813), SITE(106505)); t169813; });
co_return undefined;
}
Value w11529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 70060
Value w11534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106527)), NM(545), SITE(106528));
}
// car 70214
static Sleeper g11558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t170076 = c[0]; if (t170076.undef()) t170076 = Value(object()); Value o_72005 = t170076; 
Value g_72006 = ({ const Value t170077 = get(get(self, NM(1093), SITE(106712)), NM(1524), SITE(106713)); ({ const Value t170078[] = {({ Obj* t170079 = object(3); t170079->put(NM(737), Value(true)); t170079->put(NM(753), TX(1565)); copyInto(t170079, o_72005); Value{t170079}; })}; invoke(t170077, NM(3143), SITE(106714), t170078, uint32_t(1)); }); });
if (!truthy(g_72006)) {
co_return null;
}
(void)({ const Value t170080 = get(self, NM(1516), SITE(106715)); ({ const Value t170081[] = {g_72006}; invoke(t170080, NM(2), SITE(106716), t170081, uint32_t(1)); }); });
(void)({ const Value t170082 = self; set(g_72006, NM(2217), t170082, SITE(106717)); t170082; });
(void)(co_await Each{({ const Value t170083 = self; ({ const Value t170084[] = {Value(function(w11559, "", 0, {g_72006}, 2)), Value(75.0)}; invoke(t170083, NM(1151), SITE(106718), t170084, uint32_t(2)); }); })});
if (less(get(g_72006, NM(174), SITE(106719)), Value(0.0), 0)) {
{
(void)({ const bool t170085 = false; set(g_72006, NM(737), Value(t170085), SITE(106720)); t170085; });
co_return null;
}
}
(void)(co_await Each{({ const Value t170086 = self; ({ const Value t170087[] = {Value(0.8)}; invoke(t170086, NM(859), SITE(106721), t170087, uint32_t(1)); }); })});
co_return ({ const Value t170088 = self; ({ const Value t170089[] = {g_72006}; invoke(t170088, NM(3162), SITE(106722), t170089, uint32_t(1)); }); });
}
Value w11558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70460
Value w11587(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72095 = c[0]; 
return Value(({ Value t170497 = get(a2_72095, NM(1151), SITE(107125)); less(t170497, get(self, NM(174), SITE(107126)), 1); }));
}
// wide 70612
Value w11615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170688 = get(self, NM(3166), SITE(107320)); ({ const Value t170689[] = {Value(function(w11616, "", 1, {}, 2))}; invoke(t170688, NM(73), SITE(107321), t170689, uint32_t(1)); }); });
}
// at19 70814
Value w11667(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_72347 = c.fn->held_()[0]; const Value K2_72345 = c.fn->held_()[1]; const Value out10_72346 = c.fn->held_()[2];  Value a2_72349 = c[0]; 
if (truthy(({ const Value t171143 = ({ const Value t171141 = ({ const Value t171140 = get(a2_72349, NM(1167), SITE(107733)); truthy(t171140) ? t171140 : get(a2_72349, NM(1144), SITE(107734)); }); truthy(t171141) ? t171141 : get(a2_72349, NM(638), SITE(107735)); }); truthy(t171143) ? t171143 : ({ const Value t171142 = get(a2_72349, NM(1193), SITE(107736)); !truthy(t171142) ? t171142 : Value(less(get(a2_72349, NM(522), SITE(107737)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_72350 = ({ Value t171144 = get(P15_72347, NM(103), SITE(107738)); add(t171144, get(a2_72349, NM(7), SITE(107739))); }); double m3_72351 = ({ Value t171146 = get(K2_72345, NM(116), SITE(107740)); (num(t171146) / num(({ Value t171145 = get(a2_72349, NM(522), SITE(107741)); add(t171145, get(K2_72345, NM(517), SITE(107742))); }))); }); Value x_72352 = ({ const Value t171147 = K2_72345; ({ const Value t171148[] = {X_72350, get(a2_72349, NM(522), SITE(107743))}; invoke(t171147, NM(523), SITE(107744), t171148, uint32_t(2)); }); }); Value y_72353 = ({ const Value t171149 = K2_72345; ({ const Value t171150[] = {({ Value t171154 = ({ const Value t171151 = get(K2_72345, NM(515), SITE(107745)); ({ const Value t171152[] = {X_72350}; invoke(t171151, NM(42), SITE(107746), t171152, uint32_t(1)); }); }); add(t171154, ({ const Value t171153 = get(a2_72349, NM(145), SITE(107747)); truthy(t171153) ? t171153 : Value(0.0); })); }), get(a2_72349, NM(522), SITE(107748))}; invoke(t171149, NM(524), SITE(107749), t171150, uint32_t(2)); }); });
if ((less(x_72352, Value(({ double t171156 = (num(get(get(K2_72345, NM(488), SITE(107750)), NM(7), SITE(107751))) - 60.0); (t171156 - (num(({ const Value t171155 = get(a2_72349, NM(62), SITE(107752)); truthy(t171155) ? t171155 : Value(0.0); })) * m3_72351)); })), 0) || less(x_72352, ({ Value t171158 = add(get(K2_72345, NM(526), SITE(107753)), Value(60.0)); add(t171158, Value((num(({ const Value t171157 = get(a2_72349, NM(62), SITE(107754)); truthy(t171157) ? t171157 : Value(0.0); })) * m3_72351))); }), 1))) {
return undefined;
}
(void)({ const Value t171159 = out10_72346; ({ const Value t171160[] = {listed({Value(({ Value t171162 = get(a2_72349, NM(522), SITE(107755)); (num(t171162) - num(({ const Value t171161 = get(a2_72349, NM(1964), SITE(107756)); truthy(t171161) ? t171161 : Value(0.0); }))); })), Value(function(w11668, "", 0, {K2_72345, a2_72349, x_72352, y_72353, Value(m3_72351), self}, 2))})}; invoke(t171159, NM(2), SITE(107757), t171160, uint32_t(1)); }); });
return undefined;
}
// chair 71039
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72541 = c[0]; Value a2_72542 = c[1]; Value x_72543 = c[2]; Value y_72544 = c[3]; Value m3_72545 = c[4]; Value t_72546 = c[5]; Value line10_72547 = c[6]; 
Value P15_72548 = ({ const Value t171433[] = {K2_72541, a2_72542, x_72543, y_72544, m3_72545, line10_72547}; call(G.pen2_2236, undefined, t171433, uint32_t(6)); }); Value q2_72549 = ({ const Value t171434[] = {({ const Value t171435 = get(a2_72542, NM(792), SITE(107896)); truthy(t171435) ? t171435 : TX(11994); })}; call(t_72546, undefined, t171434, uint32_t(1)); });
(void)({ const Value t171436 = P15_72548; ({ const Value t171437[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72549, Value(0.06)}; invoke(t171436, NM(49), SITE(107897), t171437, uint32_t(3)); }); });
(void)({ const Value t171438 = P15_72548; ({ const Value t171439[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171440[] = {TX(855)}; call(t_72546, undefined, t171440, uint32_t(1)); }), Value(0.025)}; invoke(t171438, NM(49), SITE(107898), t171439, uint32_t(3)); }); });
(void)({ const Value t171441 = P15_72548; ({ const Value t171442[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t171443[] = {TX(855)}; call(t_72546, undefined, t171443, uint32_t(1)); }), Value(0.025)}; invoke(t171441, NM(49), SITE(107899), t171442, uint32_t(3)); }); });
return undefined;
}
// fog 73551
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73688 = c[0]; Value seed2_73689 = c[1]; Value ph_73690 = c[2]; 
Value s2_73691 = ({ const Value t173596[] = {seed2_73689, Value(5.0)}; call(G.hash_268, undefined, t173596, uint32_t(2)); }); Value s22_73692 = ({ const Value t173597[] = {seed2_73689, Value(6.0)}; call(G.hash_268, undefined, t173597, uint32_t(2)); });
return Value(function(w11927, "", 2, {s2_73691, ph_73690, s22_73692, W9_73688}, 2));
}
// mam 73593
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73754 = c[0]; Value ph_73755 = c[1]; Value r4_73756 = c[2]; 
Value a2_73757 = ({ const Value t173662[] = {Value((-0.8)), Value(0.8)}; call(r4_73756, undefined, t173662, uint32_t(2)); }); double ca_73758 = std::cos(num(a2_73757)); double sa_73759 = std::sin(num(a2_73757)); Value k_73760 = ({ const Value t173663[] = {Value(1.15), Value(1.6)}; call(r4_73756, undefined, t173663, uint32_t(2)); }); Value s0_73761 = ({ const Value t173664[] = {s2_73754, Value(7.0)}; call(G.hash_268, undefined, t173664, uint32_t(2)); }); Value s1_73762 = ({ const Value t173665[] = {s2_73754, Value(8.0)}; call(G.hash_268, undefined, t173665, uint32_t(2)); });
return Value(function(w11935, "", 3, {s0_73761, s1_73762, ph_73755, Value(ca_73758), Value(sa_73759), k_73760, s2_73754}, 2));
}
// LANDSCAPE 75936
Value w12058(const Call& c) { (void)c;     Value l_74399 = c[0]; 
return ({ const Value t175607 = ({ Value t175606 = made(SHAPE(1858), {TX(49), TX(49), TX(1799), TX(1799), TX(1799)}); element(t175606, get(l_74399, NM(80), SITE(110824))); }); truthy(t175607) ? t175607 : TX(2689); });
}
// barrel 76166
Value w12077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74511 = c[0]; Value col_74512 = c[1]; Value y_74513 = c[2]; Value t175959 = c[3]; if (t175959.undef()) t175959 = Value(0.0); Value lid6_74514 = t175959; 
(void)({ const Value t175960 = col_74512; set(c2_74511, NM(27), t175960, SITE(111114)); t175960; });
(void)({ const Value t175961 = c2_74511; invoke(t175961, NM(119), SITE(111115), nullptr, uint32_t(0)); });
(void)({ const Value t175962 = c2_74511; ({ const Value t175963[] = {Value((-0.24)), add(y_74513, Value(0.06))}; invoke(t175962, NM(326), SITE(111116), t175963, uint32_t(2)); }); });
(void)({ const Value t175964 = c2_74511; ({ const Value t175965[] = {Value((-0.31)), add(y_74513, Value(1.0))}; invoke(t175964, NM(276), SITE(111117), t175965, uint32_t(2)); }); });
(void)({ const Value t175966 = c2_74511; ({ const Value t175967[] = {Value(0.31), add(y_74513, Value(1.0))}; invoke(t175966, NM(276), SITE(111118), t175967, uint32_t(2)); }); });
(void)({ const Value t175968 = c2_74511; ({ const Value t175969[] = {Value(0.24), add(y_74513, Value(0.06))}; invoke(t175968, NM(276), SITE(111119), t175969, uint32_t(2)); }); });
(void)({ const Value t175970 = c2_74511; invoke(t175970, NM(277), SITE(111120), nullptr, uint32_t(0)); });
(void)({ const Value t175971 = c2_74511; invoke(t175971, NM(204), SITE(111121), nullptr, uint32_t(0)); });
(void)({ const Value t175972 = c2_74511; invoke(t175972, NM(291), SITE(111122), nullptr, uint32_t(0)); });
(void)({ const Value t175973 = c2_74511; invoke(t175973, NM(35), SITE(111123), nullptr, uint32_t(0)); });
(void)({ const Value t175974 = c2_74511; ({ const Value t175975[] = {Value((-0.33)), add(y_74513, Value(1.0))}; invoke(t175974, NM(187), SITE(111124), t175975, uint32_t(2)); }); });
(void)({ const Value t175976 = c2_74511; ({ const Value t175977[] = {Value((num(lid6_74514) * 1.9))}; invoke(t175976, NM(279), SITE(111125), t175977, uint32_t(1)); }); });
(void)({ const Value t175978 = c2_74511; ({ const Value t175979[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175978, NM(46), SITE(111126), t175979, uint32_t(4)); }); });
(void)({ const Value t175980 = c2_74511; invoke(t175980, NM(40), SITE(111127), nullptr, uint32_t(0)); });
(void)({ const Value t175981 = c2_74511; invoke(t175981, NM(119), SITE(111128), nullptr, uint32_t(0)); });
(void)({ const Value t175982 = c2_74511; ({ const Value t175983[] = {Value((-0.2)), add(y_74513, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2404)}; invoke(t175982, NM(275), SITE(111129), t175983, uint32_t(5)); }); });
(void)({ const Value t175984 = c2_74511; invoke(t175984, NM(204), SITE(111130), nullptr, uint32_t(0)); });
(void)({ const Value t175985 = c2_74511; invoke(t175985, NM(291), SITE(111131), nullptr, uint32_t(0)); });
return undefined;
}
// r4 76571
Value w12105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74629 = c.fn->held_()[0];  Value n4_74634 = c[0]; 
return ({ const Value t176592[] = {get(get(self, NM(4), SITE(111547)), NM(516), SITE(111548)), add(Value(1330.0), n4_74634), id_74629}; call(G.hash_268, undefined, t176592, uint32_t(3)); });
}
// ease5 77834
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value u_75727 = c[0]; 
(void)(u_75727 = ({ const Value t178604[] = {u_75727}; call(G.clamp9_2422, undefined, t178604, uint32_t(1)); }));
return Value(({ double t178606 = ({ Value t178605 = u_75727; (num(t178605) * num(u_75727)); }); (t178606 * (3.0 - (2.0 * num(u_75727)))); }));
}
// radio 78492
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value p_75998 = c[0]; Value t179312 = c[1]; if (t179312.undef()) t179312 = Value(object()); Value s2_75999 = t179312; 
(void)({ const Value t179313 = p_75998; ({ const Value t179314[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2435, Value(0.014)}; invoke(t179313, NM(275), SITE(113712), t179314, uint32_t(7)); }); });
(void)({ const Value t179315 = p_75998; ({ const Value t179316[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12157), Value(0.008)}; invoke(t179315, NM(117), SITE(113713), t179316, uint32_t(3)); }); });
(void)({ const Value t179317 = p_75998; ({ const Value t179318[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t179319 = get(s2_75999, NM(186), SITE(113714)); truthy(t179319) ? t179319 : TX(12158); }), Value(1.0), Value(0.015)}; invoke(t179317, NM(61), SITE(113715), t179318, uint32_t(7)); }); });
(void)({ const Value t179320 = p_75998; ({ const Value t179321[] = {Value(0.085), Value(0.085), Value(0.062), TX(4643)}; invoke(t179320, NM(171), SITE(113716), t179321, uint32_t(4)); }); });
(void)({ const Value t179322 = p_75998; ({ const Value t179323[] = {Value(0.085), Value(0.085), Value(0.03), TX(12159), Value(0.0)}; invoke(t179322, NM(171), SITE(113717), t179323, uint32_t(5)); }); });
(void)({ const Value t179324 = p_75998; ({ const Value t179325[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75999, NM(220), SITE(113718)), Value(false)) ? TX(12160) : TX(12161))}; invoke(t179324, NM(61), SITE(113719), t179325, uint32_t(5)); }); });
(void)({ const Value t179326 = p_75998; ({ const Value t179327[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t179328 = get(s2_75999, NM(2306), SITE(113720)); !t179328.none() ? t179328 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t179329 = get(s2_75999, NM(2306), SITE(113721)); !t179329.none() ? t179329 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2436, Value(0.006)}; invoke(t179326, NM(117), SITE(113722), t179327, uint32_t(3)); }); });
for (Walk t179330(listed({Value(0.185), Value(0.235)})); t179330.next();) { Value a2_76000 = t179330.now();
(void)({ const Value t179331 = p_75998; ({ const Value t179332[] = {a2_76000, Value(0.06), Value(0.016), TX(12157)}; invoke(t179331, NM(171), SITE(113723), t179332, uint32_t(4)); }); });
}
return undefined;
}
// draw 81290
Value w12486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76890 = c[0]; Value key7_76891 = c[1]; Value x_76892 = c[2]; Value y_76893 = c[3]; Value m3_76894 = c[4]; Value box11_76895 = c[5]; Value turn8_76896 = c[6]; Value paint4_76897 = c[7]; Value again4_76898 = c[8]; Value t181137 = c[9]; if (t181137.undef()) t181137 = Value(1000000000.0); Value high4_76899 = t181137; 
if (truthy(({ const Value t181140 = ({ const Value t181138 = get(self, NM(2254), SITE(114797)); ({ const Value t181139[] = {key7_76891}; invoke(t181138, NM(84), SITE(114798), t181139, uint32_t(1)); }); }); truthy(t181140) ? t181140 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
Value e_76900 = ({ const Value t181141 = get(self, NM(302), SITE(114799)); ({ const Value t181142[] = {key7_76891}; invoke(t181141, NM(75), SITE(114800), t181142, uint32_t(1)); }); });
if (truthy(({ const Value t181144 = e_76900; !truthy(t181144) ? t181144 : Value(({ Value t181143 = get(get(e_76900, NM(547), SITE(114801)), NM(514), SITE(114802)); !equal(t181143, (equal(get(c2_76890, NM(537), SITE(114804)), Value(true)) ? get(c2_76890, NM(514), SITE(114803)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t181145 = self; ({ const Value t181146[] = {key7_76891, e_76900}; invoke(t181145, NM(1131), SITE(114805), t181146, uint32_t(2)); }); });
(void)(e_76900 = null);
}
}
if (truthy(e_76900)) {
{
(void)({ Value t181148 = e_76900; ({ const Value t181147 = get(self, NM(126), SITE(114806)); set(t181148, NM(3184), t181147, SITE(114807)); t181147; }); });
(void)({ const Value t181149 = m3_76894; set(e_76900, NM(3265), t181149, SITE(114808)); t181149; });
if ((({ Value t181150 = get(e_76900, NM(145), SITE(114809)); less(t181150, element(box11_76895, 1.0), 0); }) && less(get(e_76900, NM(145), SITE(114810)), high4_76899, 0))) {
{
(void)({ const Value t181151 = self; ({ const Value t181152[] = {key7_76891, e_76900}; invoke(t181151, NM(1131), SITE(114811), t181152, uint32_t(2)); }); });
(void)(e_76900 = null);
}
}
}
}
if (!truthy(e_76900)) {
{
Value d_76902 = get(self, NM(473), SITE(114812)); double up6_76903 = ({ Value t181153 = element(box11_76895, 1.0); Jmin(num(t181153), num(add(high4_76899, Value((60.0 / num(m3_76894)))))); }); double ox_76904 = (std::ceil((((-num(element(box11_76895, 0.0))) * num(m3_76894)) * num(d_76902))) + 3.0); double oy_76905 = (std::ceil(((up6_76903 * num(m3_76894)) * num(d_76902))) + 3.0); double W9_76906 = ((ox_76904 + std::ceil(((num(element(box11_76895, 2.0)) * num(m3_76894)) * num(d_76902)))) + 3.0); double H7_76907 = ((oy_76905 + std::ceil(((num(element(box11_76895, 3.0)) * num(m3_76894)) * num(d_76902)))) + 3.0);
if ((((!((W9_76906 > 0.0) && (H7_76907 > 0.0)) || ((W9_76906 * H7_76907) > G.BIG4_2636)) || less(get(self, NM(12), SITE(114813)), Value(0.0), 2)) || ({ Value t181154 = add(get(self, NM(3264), SITE(114814)), Value(((W9_76906 * H7_76907) * 4.0))); less(t181154, Value(G.MOST9_2635), 1); }))) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
Value el2_76908 = (equal(get(c2_76890, NM(537), SITE(114819)), Value(true)) ? ({ const Value t181155 = get(c2_76890, NM(514), SITE(114815)); ({ const Value t181156[] = {Value(W9_76906), Value(H7_76907)}; invoke(t181155, NM(775), SITE(114816), t181156, uint32_t(2)); }); }) : ({ const Value t181157 = global(NM(5), SITE(114817)); ({ const Value t181158[] = {TX(19)}; invoke(t181157, NM(41), SITE(114818), t181158, uint32_t(1)); }); }));
(void)({ const double t181159 = W9_76906; set(el2_76908, NM(29), Value(t181159), SITE(114820)); t181159; });
(void)({ const double t181160 = H7_76907; set(el2_76908, NM(42), Value(t181160), SITE(114821)); t181160; });
Value X_76909 = ({ const Value t181161 = el2_76908; ({ const Value t181162[] = {TX(20)}; invoke(t181161, NM(43), SITE(114822), t181162, uint32_t(1)); }); });
if (!truthy(X_76909)) {
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
(void)(e_76900 = made(SHAPE(1883), {el2_76908, X_76909, Value(up6_76903), Value(W9_76906), Value(H7_76907), Value(ox_76904), Value(oy_76905), m3_76894, m3_76894, m3_76894, null, null, get(self, NM(126), SITE(114823))}));
if (truthy(({ const Value t181163 = self; ({ const Value t181164[] = {e_76900, x_76892, y_76893, turn8_76896, paint4_76897}; invoke(t181163, NM(204), SITE(114824), t181164, uint32_t(5)); }); }))) {
{
(void)({ const Value t181165 = get(self, NM(2254), SITE(114825)); ({ const Value t181166[] = {key7_76891}; invoke(t181165, NM(307), SITE(114826), t181166, uint32_t(1)); }); });
(void)({ const double t181168 = ({ const double t181167 = 0.0; set(el2_76908, NM(42), Value(t181167), SITE(114827)); t181167; }); set(el2_76908, NM(29), Value(t181168), SITE(114828)); t181168; });
return call(paint4_76897, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t181169 = get(self, NM(302), SITE(114829)); ({ const Value t181170[] = {key7_76891, e_76900}; invoke(t181169, NM(76), SITE(114830), t181170, uint32_t(2)); }); });
(void)({ const Value t181171 = self; const Value t181173 = get(t181171, NM(3264), SITE(114831)); const Value t181174 = add(t181173, Value(((W9_76906 * H7_76907) * 4.0))); set(t181171, NM(3264), t181174, SITE(114832)); t181174; });
}
} else {
if (truthy(({ const bool t181178 = (less(get(self, NM(12), SITE(114833)), Value(0.0), 1) && ({ Value t181175 = get(e_76900, NM(81), SITE(114834)); !equal(t181175, get(self, NM(126), SITE(114835))); })); !t181178 ? Value(t181178) : ({ const Value t181176 = self; ({ const Value t181177[] = {e_76900}; invoke(t181176, NM(584), SITE(114836), t181177, uint32_t(1)); }); }); }))) {
{
double q3_76910 = (num(m3_76894) / num(get(e_76900, NM(3266), SITE(114837))));
if (((q3_76910 > 1.008) || (q3_76910 < 0.97))) {
{
(void)({ const Value t181179 = self; ({ const Value t181180[] = {key7_76891, e_76900}; invoke(t181179, NM(1131), SITE(114838), t181180, uint32_t(2)); }); });
return ({ const Value t181181 = self; ({ const Value t181182[] = {c2_76890, key7_76891, x_76892, y_76893, m3_76894, box11_76895, turn8_76896, paint4_76897, again4_76898, high4_76899}; invoke(t181181, NM(451), SITE(114839), t181182, uint32_t(10)); }); });
}
}
(void)({ const Value t181183 = m3_76894; set(e_76900, NM(302), t181183, SITE(114840)); t181183; });
(void)({ const Value t181184 = get(e_76900, NM(481), SITE(114841)); ({ const Value t181185[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t181184, NM(118), SITE(114842), t181185, uint32_t(6)); }); });
(void)({ const Value t181186 = get(e_76900, NM(481), SITE(114843)); ({ const Value t181187[] = {Value(0.0), Value(0.0), get(e_76900, NM(1013), SITE(114844)), get(e_76900, NM(552), SITE(114845))}; invoke(t181186, NM(1928), SITE(114846), t181187, uint32_t(4)); }); });
(void)({ const Value t181188 = self; ({ const Value t181189[] = {e_76900, x_76892, y_76893, turn8_76896, paint4_76897}; invoke(t181188, NM(204), SITE(114847), t181189, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76900, NM(737), SITE(114848)), NM(176), SITE(114849)), SITE(114850)))) {
(void)({ const Value t181190[] = {get(get(e_76900, NM(737), SITE(114851)), NM(176), SITE(114852))}; call(again4_76898, undefined, t181190, uint32_t(1)); });
}
double q2_76901 = ({ double t181191 = (num(m3_76894) / num(get(e_76900, NM(302), SITE(114853)))); (t181191 / num(get(self, NM(473), SITE(114854)))); });
(void)({ const Value t181192 = c2_76890; ({ const Value t181193[] = {get(e_76900, NM(547), SITE(114855)), Value((num(x_76892) - (num(get(e_76900, NM(1860), SITE(114856))) * q2_76901))), Value((num(y_76893) - (num(get(e_76900, NM(1862), SITE(114857))) * q2_76901))), Value((num(get(e_76900, NM(1013), SITE(114858))) * q2_76901)), Value((num(get(e_76900, NM(552), SITE(114859))) * q2_76901))}; invoke(t181192, NM(47), SITE(114860), t181193, uint32_t(5)); }); });
({ const Value t181194 = self; const Value t181196 = get(t181194, NM(555), SITE(114861)); const double t181197 = (num(t181196) + 1.0); set(t181194, NM(555), Value(t181197), SITE(114862)); t181197; });
if (truthy(lengthOf(get(e_76900, NM(737), SITE(114863)), SITE(114864)))) {
(void)({ const Value t181198[] = {get(e_76900, NM(737), SITE(114865))}; call(again4_76898, undefined, t181198, uint32_t(1)); });
}
return undefined;
}
// height 81785
Value w12511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77084 = c[0]; Value z_77085 = c[1]; Value k_77086 = c[2]; 
Value w_77087 = get(self, NM(4), SITE(115090)); Value B0_77088 = ({ const Value t181559 = w_77087; ({ const Value t181560[] = {X_77084}; invoke(t181559, NM(658), SITE(115091), t181560, uint32_t(1)); }); }); Value dp_77089 = ({ const Value t181565 = ({ const Value t181561 = get(get(w_77087, NM(104), SITE(115092)), NM(64), SITE(115093)); !truthy(t181561) ? t181561 : Value(less(element(B0_77088, 2.0), Value(0.0), 1)); }); !truthy(t181565) ? t181565 : Value(({ bool t181564 = !!truthy(get(({ Value t181562 = get(self, NM(619), SITE(115094)); element(t181562, element(B0_77088, 0.0)); }), NM(64), SITE(115095))); !(t181564 == !!truthy(get(({ Value t181563 = get(self, NM(619), SITE(115096)); element(t181563, element(B0_77088, 1.0)); }), NM(64), SITE(115097)))); })); }); const Value t181574 = listOf((truthy(({ const Value t181573 = ({ const Value t181569 = get(get(w_77087, NM(104), SITE(115101)), NM(64), SITE(115102)); !truthy(t181569) ? t181569 : Value(less(z_77085, Value(1500.0), 1)); }); !truthy(t181573) ? t181573 : get(({ Value t181572 = get(self, NM(619), SITE(115103)); element(t181572, get(({ const Value t181570 = w_77087; ({ const Value t181571[] = {X_77084}; invoke(t181570, NM(455), SITE(115104), t181571, uint32_t(1)); }); }), NM(199), SITE(115105))); }), NM(64), SITE(115106)); })) ? ({ const Value t181566 = self; ({ const Value t181567[] = {X_77084}; invoke(t181566, NM(1194), SITE(115098), t181567, uint32_t(1)); }); }) : (truthy(dp_77089) ? (truthy(get(({ Value t181568 = get(self, NM(619), SITE(115099)); element(t181568, element(B0_77088, 0.0)); }), NM(64), SITE(115100))) ? listed({element(B0_77088, 1.0), element(B0_77088, 1.0), Value(0.0)}) : listed({element(B0_77088, 0.0), element(B0_77088, 0.0), Value(0.0)})) : B0_77088))); Value a2_77090 = element(t181574, 0.0); Value b_77091 = element(t181574, 1.0); Value t_77092 = element(t181574, 2.0); double r4_77093 = Jmin((num(z_77085) * 0.5), 2600.0); Value base11_77094 = (less(z_77085, Value(100.0), 0) ? ({ const Value t181575 = w_77087; ({ const Value t181576[] = {X_77084}; invoke(t181575, NM(42), SITE(115107), t181576, uint32_t(1)); }); }) : Value((num(({ Value t181584 = ({ Value t181581 = ({ const Value t181577 = w_77087; ({ const Value t181578[] = {Value((num(X_77084) - r4_77093))}; invoke(t181577, NM(42), SITE(115108), t181578, uint32_t(1)); }); }); add(t181581, ({ const Value t181579 = w_77087; ({ const Value t181580[] = {add(X_77084, Value(r4_77093))}; invoke(t181579, NM(42), SITE(115109), t181580, uint32_t(1)); }); })); }); add(t181584, Value((2.0 * num(({ const Value t181582 = w_77087; ({ const Value t181583[] = {X_77084}; invoke(t181582, NM(42), SITE(115110), t181583, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_77095 = ({ const Value t181585 = self; ({ const Value t181586[] = {a2_77090, X_77084, z_77085, base11_77094, k_77086}; invoke(t181585, NM(764), SITE(115111), t181586, uint32_t(5)); }); });
if (less(t_77092, Value(0.002), 1)) {
(void)(h4_77095 = ({ const Value t181587[] = {h4_77095, ({ const Value t181588 = self; ({ const Value t181589[] = {b_77091, X_77084, z_77085, base11_77094, k_77086}; invoke(t181588, NM(764), SITE(115112), t181589, uint32_t(5)); }); }), t_77092}; call(G.mix3_265, undefined, t181587, uint32_t(3)); }));
}
Value A3_77096 = element(get(self, NM(619), SITE(115113)), a2_77090); Value B14_77097 = element(get(self, NM(619), SITE(115114)), b_77091); Value sea_77098 = (truthy(({ const bool t181593 = equal(get(self, NM(3273), SITE(115118)), Value(false)); t181593 ? Value(t181593) : get(get(w_77087, NM(104), SITE(115119)), NM(64), SITE(115120)); })) ? ({ double t181590 = (truthy(get(A3_77096, NM(699), SITE(115115))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181590), (truthy(get(B14_77097, NM(699), SITE(115116))) ? t_77092 : Value(0.0))); }) : ({ const Value t181591 = self; ({ const Value t181592[] = {X_77084, z_77085}; invoke(t181591, NM(3274), SITE(115117), t181592, uint32_t(2)); }); }));
double water5_77099 = 0.0;
Value rv_77100 = ({ const Value t181594 = get(A3_77096, NM(676), SITE(115121)); truthy(t181594) ? t181594 : get(B14_77097, NM(676), SITE(115122)); });
if ((less(z_77085, Value(2600.0), 0) && !truthy(get(get(w_77087, NM(104), SITE(115123)), NM(1079), SITE(115124))))) {
{
Value road7_77101 = ({ const Value t181595 = w_77087; ({ const Value t181596[] = {X_77084}; invoke(t181595, NM(42), SITE(115125), t181596, uint32_t(1)); }); }); Value high4_77102 = (truthy(rv_77100) ? ({ const Value t181597[] = {Value((num(road7_77101) - num(({ const Value t181598 = get(rv_77100, NM(677), SITE(115126)); truthy(t181598) ? t181598 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t181597, uint32_t(3)); }) : Value(1.0)); double tw_77103 = (num(({ const Value t181599[] = {({ double t181600 = (truthy(get(A3_77096, NM(462), SITE(115127))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181600), (truthy(get(B14_77097, NM(462), SITE(115128))) ? t_77092 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t181599, uint32_t(3)); })) * num(high4_77102));
if (((tw_77103 > 0.0) && ({ Value t181601 = h4_77095; less(t181601, Value((num(road7_77101) - 2.0)), 0); }))) {
(void)(h4_77095 = Value(({ Value t181604 = h4_77095; Jmax(num(t181604), num(({ const Value t181602[] = {h4_77095, Value(({ double t181603 = (num(road7_77101) - 2.0); (t181603 - (num(z_77085) * 0.035)); })), Value(tw_77103)}; call(G.mix3_265, undefined, t181602, uint32_t(3)); }))); })));
}
Value own9_77104 = ({ double t181607 = (truthy(({ const Value t181605 = get(A3_77096, NM(674), SITE(115129)); truthy(t181605) ? t181605 : get(A3_77096, NM(3275), SITE(115130)); })) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181607), (truthy(({ const Value t181606 = get(B14_77097, NM(674), SITE(115131)); truthy(t181606) ? t181606 : get(B14_77097, NM(3275), SITE(115132)); })) ? t_77092 : Value(0.0))); });
if (truthy(({ const Value t181609 = ({ const Value t181608 = rv_77100; !truthy(t181608) ? t181608 : Value(less(high4_77102, Value(0.0), 1)); }); !truthy(t181609) ? t181609 : Value(less(own9_77104, Value(0.5), 0)); }))) {
(void)(h4_77095 = Value(({ Value t181612 = h4_77095; Jmax(num(t181612), num(({ const Value t181610[] = {h4_77095, Value((num(road7_77101) - (Jmax(0.0, (num(z_77085) - 44.0)) * 0.4))), Value((num(high4_77102) * (1.0 - num(({ const Value t181611[] = {own9_77104, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t181611, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t181610, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_77100)) {
{
Value u_77105 = (truthy(get(A3_77096, NM(676), SITE(115134))) ? Value((truthy(get(B14_77097, NM(676), SITE(115133))) ? 1.0 : (1.0 - num(t_77092)))) : t_77092);
if (less(u_77105, Value(0.5), 0)) {
(void)(h4_77095 = ({ const Value t181613[] = {h4_77095, Value(({ Value t181616 = h4_77095; Jmax(num(t181616), ({ Value t181615 = add(get(rv_77100, NM(677), SITE(115135)), Value(3.0)); (num(t181615) - (9.0 * num(({ const Value t181614[] = {u_77105, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t181614, uint32_t(3)); })))); })); })), ({ const Value t181617[] = {u_77105, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t181617, uint32_t(3)); })}; call(G.mix3_265, undefined, t181613, uint32_t(3)); }));
}
double up6_77106 = ({ Value t181620 = add(get(rv_77100, NM(677), SITE(115136)), Value(0.5)); (num(t181620) - num(({ const Value t181618 = w_77087; ({ const Value t181619[] = {X_77084}; invoke(t181618, NM(42), SITE(115137), t181619, uint32_t(1)); }); }))); });
if ((up6_77106 > 0.0)) {
(void)(h4_77095 = ({ const Value t181621[] = {h4_77095, Value(({ Value t181625 = h4_77095; Jmin(num(t181625), num(({ Value t181624 = add(({ const Value t181622 = w_77087; ({ const Value t181623[] = {X_77084}; invoke(t181622, NM(42), SITE(115138), t181623, uint32_t(1)); }); }), Value(2.0)); add(t181624, Value((num(z_77085) * 0.025))); }))); })), ({ const Value t181626[] = {Value(up6_77106), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t181626, uint32_t(3)); })}; call(G.mix3_265, undefined, t181621, uint32_t(3)); }));
}
if (truthy(({ const Value t181627 = get(rv_77100, NM(677), SITE(115139)); !truthy(t181627) ? t181627 : Value((up6_77106 > (-7.0))); }))) {
(void)(h4_77095 = Value(({ Value t181634 = h4_77095; Jmax(num(t181634), num(({ const Value t181628[] = {h4_77095, Value(({ Value t181632 = add(get(rv_77100, NM(677), SITE(115140)), Value(0.8)); (num(t181632) - (1.6 * Jmax(0.0, ({ double t181631 = (((-up6_77106) - 0.5) - (num(z_77085) * 0.008)); (t181631 - (0.7 * num(({ const Value t181629[] = {get(w_77087, NM(516), SITE(115141)), Value(1710.0), Value(({ double t181630 = (num(X_77084) / 90.0); (t181630 + (num(z_77085) * 0.01)); }))}; call(G.noise_269, undefined, t181629, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t181633[] = {Value(up6_77106), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t181633, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t181628, uint32_t(3)); }))); })));
}
return listed({h4_77095, Value((((({ Value t181635 = h4_77095; less(t181635, get(rv_77100, NM(677), SITE(115142)), 0); }) && less(u_77105, Value(0.36), 1)) && (up6_77106 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_77098, Value(0.02), 1)) {
{
Value cliff_77107 = ({ double t181636 = (truthy(get(A3_77096, NM(3276), SITE(115143))) ? (1.0 - num(t_77092)) : 0.0); add(Value(t181636), (truthy(get(B14_77097, NM(3276), SITE(115144))) ? t_77092 : Value(0.0))); }); Value shore6_77108 = (truthy(({ const Value t181640 = get(A3_77096, NM(90), SITE(115146)); truthy(t181640) ? t181640 : get(B14_77097, NM(90), SITE(115147)); })) ? Value(120.0) : ({ const Value t181637[] = {Value((110.0 + (90.0 * num(({ const Value t181638[] = {get(w_77087, NM(516), SITE(115145)), Value(620.0), Value((num(X_77084) / 900.0))}; call(G.noise_269, undefined, t181638, uint32_t(3)); }))))), Value(46.0), ({ const Value t181639[] = {cliff_77107, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t181639, uint32_t(3)); })}; call(G.mix3_265, undefined, t181637, uint32_t(3)); }));
if (less(sea_77098, Value(0.5), 1)) {
(void)(water5_77099 = 1.0);
}
if (less(z_77085, Value((num(shore6_77108) - 20.0)), 1)) {
{
Value wind_77109 = ({ const Value t181641[] = {z_77085, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t181641, uint32_t(3)); }); double cape2_77110 = ({ double t181654 = ({ double t181648 = (num(({ const Value t181642[] = {get(w_77087, NM(516), SITE(115148)), add(k_77086, Value(200.0)), Value(({ double t181646 = (num(X_77084) / ((num(z_77085) * 0.55) + 500.0)); (t181646 + ({ double t181645 = (num(wind_77109) * 0.45); (t181645 * num(({ const Value t181643[] = {get(w_77087, NM(516), SITE(115149)), Value(629.0), Value(({ double t181644 = (num(z_77085) / 520.0); (t181644 + (num(X_77084) / 2600.0)); }))}; call(G.noise_269, undefined, t181643, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t181642, uint32_t(3)); })) - 0.28); (t181648 + (0.1 * num(({ const Value t181647[] = {get(w_77087, NM(516), SITE(115150)), add(k_77086, Value(240.0)), Value((num(X_77084) / ((num(z_77085) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t181647, uint32_t(3)); })))); }); (t181654 + (num(wind_77109) * ({ double t181653 = (0.16 * num(({ const Value t181649[] = {get(w_77087, NM(516), SITE(115151)), Value(631.0), Value(({ double t181650 = (num(z_77085) / 170.0); (t181650 + (num(X_77084) / 410.0)); }))}; call(G.noise_269, undefined, t181649, uint32_t(3)); }))); (t181653 + (0.08 * num(({ const Value t181651[] = {get(w_77087, NM(516), SITE(115152)), Value(632.0), Value(({ double t181652 = (num(z_77085) / 61.0); (t181652 - (num(X_77084) / 130.0)); }))}; call(G.noise_269, undefined, t181651, uint32_t(3)); })))); }))); }); double H7_77111 = ((cape2_77110 > 0.0) ? ({ double t181659 = ({ double t181658 = ((1.0 - std::exp(((-cape2_77110) * 2.6))) * num(({ const Value t181655[] = {Value((truthy(({ const Value t181656 = get(A3_77096, NM(90), SITE(115153)); truthy(t181656) ? t181656 : get(B14_77097, NM(90), SITE(115154)); })) ? (3.0 + (num(z_77085) * 0.0022)) : (22.0 + (num(z_77085) * 0.035)))), Value((60.0 + (num(z_77085) * 0.085))), ({ const Value t181657[] = {cliff_77107, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181657, uint32_t(3)); })}; call(G.mix3_265, undefined, t181655, uint32_t(3)); }))); (t181658 * (less(z_77085, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t181659 * (less(z_77085, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_77095 = ({ const Value t181660[] = {h4_77095, Value(H7_77111), Value(({ Value t181663 = ({ const Value t181661[] = {sea_77098, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t181661, uint32_t(3)); }); (num(t181663) * num(({ const Value t181662[] = {Value((num(z_77085) - num(shore6_77108))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t181662, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181660, uint32_t(3)); }));
}
}
if (truthy(({ const bool t181665 = less(z_77085, Value(200.0), 0); !t181665 ? Value(t181665) : ({ const Value t181664 = get(A3_77096, NM(90), SITE(115155)); truthy(t181664) ? t181664 : get(B14_77097, NM(90), SITE(115156)); }); }))) {
{
double D11_77112 = ({ Value t181669 = ({ const Value t181666 = self; ({ const Value t181667[] = {X_77084}; invoke(t181666, NM(90), SITE(115157), t181667, uint32_t(1)); }); }); (num(t181669) * num(({ const Value t181668[] = {sea_77098, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181668, uint32_t(3)); }))); });
if (less(z_77085, Value(120.0), 1)) {
{
(void)(h4_77095 = ({ const Value t181670[] = {h4_77095, ({ Value t181673 = ({ const Value t181671 = get(A3_77096, NM(90), SITE(115158)); truthy(t181671) ? t181671 : get(B14_77097, NM(90), SITE(115159)); }); add(t181673, Value((0.25 * num(({ const Value t181672[] = {get(w_77087, NM(516), SITE(115160)), Value(626.0), Value((num(X_77084) / 160.0))}; call(G.noise_269, undefined, t181672, uint32_t(3)); }))))); }), Value(D11_77112)}; call(G.mix3_265, undefined, t181670, uint32_t(3)); }));
if ((D11_77112 > 0.3)) {
(void)(water5_77099 = 0.0);
}
}
} else {
(void)(h4_77095 = ({ const Value t181674[] = {h4_77095, Value(({ Value t181678 = h4_77095; Jmin(num(t181678), num(({ Value t181677 = ({ const Value t181675[] = {Value(Jmax(2.4, (num(base11_77094) - 3.3))), Value(2.6), Value(D11_77112)}; call(G.mix3_265, undefined, t181675, uint32_t(3)); }); add(t181677, Value((0.5 * num(({ const Value t181676[] = {get(w_77087, NM(516), SITE(115161)), Value(627.0), add(Value((num(X_77084) / 60.0)), k_77086)}; call(G.noise_269, undefined, t181676, uint32_t(3)); }))))); }))); })), Value(({ Value t181681 = ({ const Value t181679[] = {sea_77098, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181679, uint32_t(3)); }); (num(t181681) * num(({ const Value t181680[] = {z_77085, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t181680, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181674, uint32_t(3)); }));
}
}
}
if ((less(h4_77095, Value(0.0), 0) && less(z_77085, Value((num(shore6_77108) - 20.0)), 1))) {
(void)(water5_77099 = 1.0);
}
}
} else {
(void)(h4_77095 = ({ const Value t181682 = get(self, NM(561), SITE(115162)); ({ const Value t181683[] = {X_77084, z_77085, Value(Jmax(num(h4_77095), 1.0))}; invoke(t181682, NM(611), SITE(115163), t181683, uint32_t(3)); }); }));
}
return listed({Value(({ Value t181688 = ({ const Value t181684 = self; ({ const Value t181685[] = {X_77084, z_77085, h4_77095}; invoke(t181684, NM(569), SITE(115164), t181685, uint32_t(3)); }); }); (num(t181688) - num(({ const Value t181686 = self; ({ const Value t181687[] = {X_77084, z_77085}; invoke(t181686, NM(531), SITE(115165), t181687, uint32_t(2)); }); }))); })), Value(water5_77099)});
}
// airOf 82269
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77401 = c[0]; Value open11_77402 = c[1]; 
Value o_77403 = ({ Obj* t182210 = object(2); copyInto(t182210, place9_77401); t182210->put(NM(695), ({ 0.0; undefined; })); Value{t182210}; });
for (Walk t182211(G.AIRS_2712); t182211.next();) { Value k_77404 = t182211.now();
if (({ Value t182212 = element(open11_77402, k_77404); !equal(t182212, ({ 0.0; undefined; })); })) {
(void)({ const Value t182213 = element(open11_77402, k_77404); put(o_77403, k_77404, t182213); t182213; });
}
}
return o_77403;
}
// isola 87376
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77585 = c[0]; Value i_77586 = c[1]; Value T6_77587 = c[2]; 
Value R6_77588 = ({ const Value t182612[] = {K2_77585}; call(G.river3_2717, undefined, t182612, uint32_t(1)); });
if (!truthy(R6_77588)) {
return undefined;
}
Value B14_77589 = ({ const Value t182613[] = {get(K2_77585, NM(515), SITE(115684)), get(i_77586, NM(103), SITE(115685))}; call(G.far3_1114, undefined, t182613, uint32_t(2)); }); double z_77590 = Jmin(470.0, (num(B14_77589) * (0.5 + (0.14 * num(({ const Value t182614 = T6_77587; ({ const Value t182615[] = {Value(6.0)}; invoke(t182614, NM(61), SITE(115686), t182615, uint32_t(1)); }); }))))));
if ((less(B14_77589, Value(420.0), 0) || ({ Value t182618 = ({ const Value t182616 = get(K2_77585, NM(104), SITE(115687)); ({ const Value t182617[] = {get(i_77586, NM(103), SITE(115688)), Value(z_77590)}; invoke(t182616, NM(81), SITE(115689), t182617, uint32_t(2)); }); }); less(t182618, Value((num(get(R6_77588, NM(677), SITE(115690))) - 1.0)), 1); }))) {
return undefined;
}
double m3_77591 = ({ Value t182619 = get(K2_77585, NM(116), SITE(115691)); (num(t182619) / num(add(Value(z_77590), get(K2_77585, NM(517), SITE(115692))))); }); Value P15_77592 = ({ const Value t182620[] = {K2_77585, ({ Obj* t182621 = object(4); copyInto(t182621, T6_77587); t182621->put(NM(481), ({ const Value t182622 = K2_77585; ({ const Value t182623[] = {get(i_77586, NM(103), SITE(115693)), Value(z_77590)}; invoke(t182622, NM(523), SITE(115694), t182623, uint32_t(2)); }); })); t182621->put(NM(8), ({ const Value t182624 = K2_77585; ({ const Value t182625[] = {get(R6_77588, NM(677), SITE(115695)), Value(z_77590)}; invoke(t182624, NM(524), SITE(115696), t182625, uint32_t(2)); }); })); t182621->put(NM(302), Value(m3_77591)); Value{t182621}; }), made(SHAPE(1891), {Value((less(({ const Value t182626 = T6_77587; ({ const Value t182627[] = {Value(1.0)}; invoke(t182626, NM(61), SITE(115697), t182627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2728, undefined, t182620, uint32_t(3)); });
(void)({ const Value t182628 = P15_77592; ({ const Value t182629[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182628, NM(487), SITE(115698), t182629, uint32_t(2)); }); });
(void)({ const Value t182630 = P15_77592; ({ const Value t182631[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182630, NM(488), SITE(115699), t182631, uint32_t(5)); }); });
(void)({ const Value t182632 = P15_77592; ({ const Value t182633[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_77586, NM(516), SITE(115700))}; invoke(t182632, NM(495), SITE(115701), t182633, uint32_t(9)); }); });
(void)({ const Value t182634 = P15_77592; ({ const Value t182635[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t182636 = P15_77592; ({ const Value t182637[] = {G.TERRA_2719}; invoke(t182636, NM(491), SITE(115702), t182637, uint32_t(1)); }); })}; invoke(t182634, NM(487), SITE(115703), t182635, uint32_t(2)); }); });
(void)({ const Value t182638 = P15_77592; ({ const Value t182639[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t182638, NM(488), SITE(115704), t182639, uint32_t(5)); }); });
(void)({ const Value t182640 = P15_77592; ({ const Value t182641[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t182642 = P15_77592; ({ const Value t182643[] = {G.TERRA_2719}; invoke(t182642, NM(491), SITE(115705), t182643, uint32_t(1)); }); })}; invoke(t182640, NM(487), SITE(115706), t182641, uint32_t(2)); }); });
{ double e_77593 = 0.0;
for (; (e_77593 < 5.0); (e_77593 = (e_77593 + 1.0))) {
(void)({ const Value t182645 = P15_77592; ({ const Value t182646[] = {Value((20.0 + (e_77593 * 8.0))), Value((3.0 + (e_77593 * 5.0))), Value((84.0 - (e_77593 * 16.0))), Value(5.0), (truthy(double(i32(e_77593) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t182645, NM(488), SITE(115707), t182646, uint32_t(5)); }); });
} }
{ double e_77594 = 0.0;
for (; (e_77594 < 9.0); (e_77594 = (e_77594 + 1.0))) {
if (!(e_77594 == 4.0)) {
(void)({ const Value t182648[] = {P15_77592, Value((24.0 + (e_77594 * 9.4))), Value((6.0 + (({ double t182649 = e_77594; Jmin(t182649, (8.0 - e_77594)); }) * 5.0))), Value(9.0), Value(e_77594)}; call(G.cypress_2726, undefined, t182648, uint32_t(5)); });
}
} }
(void)({ const Value t182650 = P15_77592; ({ const Value t182651[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t182650, NM(488), SITE(115708), t182651, uint32_t(5)); }); });
(void)({ const Value t182652 = P15_77592; ({ const Value t182653[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(225), Value(1.0)}; invoke(t182652, NM(500), SITE(115709), t182653, uint32_t(5)); }); });
(void)({ const Value t182654 = P15_77592; ({ const Value t182655[] = {Value(4.0), Value(3.0), Value(20.0), TX(225), Value(2.0)}; invoke(t182654, NM(500), SITE(115710), t182655, uint32_t(5)); }); });
(void)({ const Value t182656 = P15_77592; ({ const Value t182657[] = {Value(12.0), Value(3.0), Value(14.0), TX(225), Value(4.0)}; invoke(t182656, NM(500), SITE(115711), t182657, uint32_t(5)); }); });
(void)({ const Value t182658 = P15_77592; ({ const Value t182659[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t182658, NM(493), SITE(115712), t182659, uint32_t(3)); }); });
(void)({ const Value t182660[] = {K2_77585, P15_77592, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror3_1042, undefined, t182660, uint32_t(5)); });
return undefined;
}
// wineyard 89231
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78623 = c[0]; Value q2_78624 = c[1]; Value T6_78625 = c[2]; 
Value P15_78626 = f419(K2_78623, T6_78625, undefined);
(void)({ const Value t185117 = P15_78626; ({ const Value t185118[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t185117, NM(210), SITE(117257), t185118, uint32_t(3)); }); });
if (less(get(K2_78623, NM(294), SITE(117258)), Value(0.6), 0)) {
{ double e_78627 = 0.0;
for (; (e_78627 < 44.0); (e_78627 = (e_78627 + 1.0))) {
(void)({ const Value t185120 = P15_78626; ({ const Value t185121[] = {Value(((-3.7) + ((7.4 * num(({ double t185123 = e_78627; add(Value(t185123), ({ const Value t185122[] = {Value(e_78627), get(q2_78624, NM(532), SITE(117259))}; call(G.hash_268, undefined, t185122, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t185124[] = {Value(e_78627), Value(3.0)}; call(G.hash_268, undefined, t185124, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t185125[] = {Value(e_78627), Value(5.0)}; call(G.hash_268, undefined, t185125, uint32_t(2)); }))))), ({ const Value t185126 = K2_78623; ({ const Value t185127[] = {({ Value t185128 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t185128, Jmod(e_78627, 3.0)); }), ({ Value t185129 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t185129, Jmod(e_78627, 3.0)); }), get(K2_78623, NM(511), SITE(117260))}; invoke(t185126, NM(480), SITE(117261), t185127, uint32_t(3)); }); }), Value(false)}; invoke(t185120, NM(349), SITE(117262), t185121, uint32_t(5)); }); });
} }
}
(void)({ const Value t185130 = P15_78626; ({ const Value t185131[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t185130, NM(496), SITE(117263), t185131, uint32_t(5)); }); });
(void)({ const Value t185132 = P15_78626; ({ const Value t185133[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78626, NM(190), SITE(117264)), Value(1.0)}; invoke(t185132, NM(210), SITE(117265), t185133, uint32_t(3)); }); });
(void)({ const Value t185134[] = {P15_78626, Value((-0.8)), Value(2.4)}; call(G.table4_2818, undefined, t185134, uint32_t(3)); });
if (truthy(({ const Value t185137 = ({ const Value t185136 = ({ const Value t185135[] = {K2_78623}; call(G.warm6_2814, undefined, t185135, uint32_t(1)); }); !truthy(t185136) ? t185136 : Value(less(get(get(K2_78623, NM(504), SITE(117266)), NM(542), SITE(117267)), Value(0.2), 0)); }); !truthy(t185137) ? t185137 : Value(less(get(get(K2_78623, NM(207), SITE(117268)), NM(577), SITE(117269)), Value((-10.0)), 1)); }))) {
{
{ double e_78628 = 0.0;
for (; (e_78628 < 4.0); (e_78628 = (e_78628 + 1.0))) {
(void)({ const Value t185139[] = {K2_78623, q2_78624, Value(((-1.2) + (e_78628 * 1.05))), made(SHAPE(1526), {TX(1324), TX(1501), Value(((e_78628 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78628) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_78628)}; call(G.one6_2816, undefined, t185139, uint32_t(5)); });
} }
}
}
(void)({ const Value t185140 = P15_78626; ({ const Value t185141[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_1031, Value(1.0), Value(0.5)}; invoke(t185140, NM(133), SITE(117270), t185141, uint32_t(6)); }); });
return undefined;
}
// snowy4 89537
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value e_78804 = c[0]; 
return ({ const Value t185551 = ({ const Value t185549[] = {e_78804}; call(G.cold_2825, undefined, t185549, uint32_t(1)); }); !truthy(t185551) ? t185551 : ({ const Value t185550[] = {e_78804}; call(G.day3_2826, undefined, t185550, uint32_t(1)); }); });
}
// shape7 89538
Value w12825(const Call& c) { (void)c;     Value up6_78805 = c[0]; Value down5_78806 = c[1]; Value flat12_78807 = c[2]; Value tall2_78808 = c[3]; 
return Value(function(w12826, "", 5, {up6_78805, down5_78806, flat12_78807, tall2_78808}, 2));
}
// trailers 90939
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79334 = c[0]; Value i_79335 = c[1]; Value T6_79336 = c[2]; 
const Value t186858 = T6_79336; needObject(t186858); Value r4_79337 = get(t186858, NM(61), SITE(118243)); Value P15_79338 = ({ const Value t186859[] = {K2_79334, get(T6_79336, NM(481), SITE(118244)), add(get(T6_79336, NM(8), SITE(118245)), Value(1.0)), get(T6_79336, NM(302), SITE(118246)), get(T6_79336, NM(49), SITE(118247))}; call(G.pen4_2849, undefined, t186859, uint32_t(5)); }); Value mat5_79339 = ({ const Value t186860[] = {K2_79334}; call(G.near5_2847, undefined, t186860, uint32_t(1)); }); const Value t186861 = K2_79334; needObject(t186861); Value c2_79340 = get(t186861, NM(186), SITE(118248)); Value L5_79341 = get(t186861, NM(207), SITE(118249)); Value silver_79342 = listed({({ const Value t186862[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_79339, undefined, t186862, uint32_t(1)); }), ({ const Value t186863[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_79339, undefined, t186863, uint32_t(1)); }), ({ const Value t186864[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_79339, undefined, t186864, uint32_t(1)); })});
(void)({ const double t186865 = 1.0; set(c2_79340, NM(290), Value(t186865), SITE(118250)); t186865; });
{ double j_79347 = 0.0;
for (; (j_79347 < 3.0); (j_79347 = (j_79347 + 1.0))) {
{
double a2_79348 = ((-17.0) + (j_79347 * 13.0)); double w_79349 = (6.6 + (1.4 * num(({ const Value t186867[] = {Value(j_79347)}; call(r4_79337, undefined, t186867, uint32_t(1)); }))));
(void)({ const Value t186868 = P15_79338; ({ const Value t186869[] = {Value((a2_79348 + (w_79349 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186870[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_79339, undefined, t186870, uint32_t(1)); }), Value(true)}; invoke(t186868, NM(349), SITE(118251), t186869, uint32_t(5)); }); });
(void)({ const Value t186871 = c2_79340; invoke(t186871, NM(119), SITE(118252), nullptr, uint32_t(0)); });
Value X_79350 = get(P15_79338, NM(481), SITE(118253)); Value Y_79351 = get(P15_79338, NM(485), SITE(118254));
(void)({ const Value t186872 = c2_79340; ({ const Value t186873[] = {({ const Value t186874[] = {Value(a2_79348)}; call(X_79350, undefined, t186874, uint32_t(1)); }), ({ const Value t186875[] = {Value(0.6)}; call(Y_79351, undefined, t186875, uint32_t(1)); })}; invoke(t186872, NM(326), SITE(118255), t186873, uint32_t(2)); }); });
(void)({ const Value t186876 = c2_79340; ({ const Value t186877[] = {({ const Value t186878[] = {Value((a2_79348 - 0.5))}; call(X_79350, undefined, t186878, uint32_t(1)); }), ({ const Value t186879[] = {Value(2.7)}; call(Y_79351, undefined, t186879, uint32_t(1)); }), ({ const Value t186880[] = {Value((a2_79348 + 1.5))}; call(X_79350, undefined, t186880, uint32_t(1)); }), ({ const Value t186881[] = {Value(2.85)}; call(Y_79351, undefined, t186881, uint32_t(1)); })}; invoke(t186876, NM(327), SITE(118256), t186877, uint32_t(4)); }); });
(void)({ const Value t186882 = c2_79340; ({ const Value t186883[] = {({ const Value t186884[] = {Value(((a2_79348 + w_79349) - 1.5))}; call(X_79350, undefined, t186884, uint32_t(1)); }), ({ const Value t186885[] = {Value(2.85)}; call(Y_79351, undefined, t186885, uint32_t(1)); })}; invoke(t186882, NM(276), SITE(118257), t186883, uint32_t(2)); }); });
(void)({ const Value t186886 = c2_79340; ({ const Value t186887[] = {({ const Value t186888[] = {Value(((a2_79348 + w_79349) + 0.5))}; call(X_79350, undefined, t186888, uint32_t(1)); }), ({ const Value t186889[] = {Value(2.7)}; call(Y_79351, undefined, t186889, uint32_t(1)); }), ({ const Value t186890[] = {Value((a2_79348 + w_79349))}; call(X_79350, undefined, t186890, uint32_t(1)); }), ({ const Value t186891[] = {Value(0.6)}; call(Y_79351, undefined, t186891, uint32_t(1)); })}; invoke(t186886, NM(327), SITE(118258), t186887, uint32_t(4)); }); });
(void)({ const Value t186892 = c2_79340; invoke(t186892, NM(277), SITE(118259), nullptr, uint32_t(0)); });
(void)({ const Value t186893 = element(silver_79342, j_79347); set(c2_79340, NM(27), t186893, SITE(118260)); t186893; });
(void)({ const Value t186894 = c2_79340; invoke(t186894, NM(204), SITE(118261), nullptr, uint32_t(0)); });
(void)({ const Value t186895 = get(T6_79336, NM(49), SITE(118262)); set(c2_79340, NM(289), t186895, SITE(118263)); t186895; });
(void)({ const Value t186896 = c2_79340; invoke(t186896, NM(291), SITE(118264), nullptr, uint32_t(0)); });
(void)({ const Value t186897 = P15_79338; ({ const Value t186898[] = {listed({listed({listed({Value((a2_79348 - 0.1)), Value(1.1)}), listed({Value(((a2_79348 + w_79349) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_79348 + (w_79349 * 0.3))), Value(0.6)}), listed({Value((a2_79348 + (w_79349 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_79348 + (w_79349 * 0.72))), Value(0.6)}), listed({Value((a2_79348 + (w_79349 * 0.72))), Value(2.8)})})}), ({ const Value t186899 = K2_79334; ({ const Value t186900[] = {G.BLACK9_2844, Value(0.2)}; invoke(t186899, NM(479), SITE(118265), t186900, uint32_t(2)); }); }), Value(0.7)}; invoke(t186897, NM(210), SITE(118266), t186898, uint32_t(3)); }); });
(void)({ const Value t186901 = P15_79338; ({ const Value t186902[] = {Value((a2_79348 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186903[] = {K2_79334, ({ const Value t186904[] = {Value((10.0 + j_79347))}; call(r4_79337, undefined, t186904, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186903, uint32_t(2)); })}; invoke(t186901, NM(488), SITE(118267), t186902, uint32_t(5)); }); });
(void)({ const Value t186905 = P15_79338; ({ const Value t186906[] = {Value((a2_79348 + (w_79349 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186907[] = {({ Value t186908 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186908, j_79347); })}; call(mat5_79339, undefined, t186907, uint32_t(1)); })}; invoke(t186905, NM(488), SITE(118268), t186906, uint32_t(5)); }); });
(void)({ const Value t186909 = P15_79338; ({ const Value t186910[] = {Value((a2_79348 + (w_79349 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186911[] = {K2_79334, ({ const Value t186912[] = {Value((14.0 + j_79347))}; call(r4_79337, undefined, t186912, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186911, uint32_t(2)); })}; invoke(t186909, NM(488), SITE(118269), t186910, uint32_t(5)); }); });
(void)({ const Value t186913 = P15_79338; ({ const Value t186914[] = {Value(((a2_79348 + w_79349) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186915[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_79339, undefined, t186915, uint32_t(1)); }), Value(false)}; invoke(t186913, NM(488), SITE(118270), t186914, uint32_t(6)); }); });
if ((j_79347 < 2.0)) {
{
(void)({ const Value t186916 = P15_79338; ({ const Value t186917[] = {listed({listed({Value((a2_79348 + (w_79349 * 0.36))), Value(2.55)}), listed({Value(((a2_79348 + (w_79349 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_79348 + w_79349) + 0.6)), Value(2.5)}), listed({Value(((a2_79348 + w_79349) + 1.0)), Value(2.15)})}), ({ const Value t186918[] = {({ Value t186919 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186919, j_79347); })}; call(mat5_79339, undefined, t186918, uint32_t(1)); })}; invoke(t186916, NM(487), SITE(118271), t186917, uint32_t(2)); }); });
(void)({ const Value t186920 = P15_79338; ({ const Value t186921[] = {listed({listed({listed({Value(((a2_79348 + w_79349) + 0.9)), Value(2.2)}), listed({Value(((a2_79348 + w_79349) + 0.9)), Value(0.0)})})})}; invoke(t186920, NM(210), SITE(118272), t186921, uint32_t(1)); }); });
}
}
}
} }
Value l_79343 = Value(array()); Value bulbs2_79344 = Value(array());
{ double j_79352 = 0.0;
for (; (j_79352 < 3.0); (j_79352 = (j_79352 + 1.0))) {
{
double a2_79353 = ((-17.0) + (j_79352 * 13.0)); double b_79354 = (a2_79353 + 13.0);
{ double e_79355 = 0.0;
for (; (e_79355 <= 8.0); (e_79355 = (e_79355 + 1.0))) {
{
double u_79356 = (e_79355 / 8.0); double y_79357 = (4.3 - (1.1 * std::sin((u_79356 * M_PI))));
(void)({ const Value t186924 = l_79343; ({ const Value t186925[] = {listed({({ const Value t186926[] = {Value(a2_79353), Value(b_79354), Value(u_79356)}; call(G.mix3_265, undefined, t186926, uint32_t(3)); }), Value(y_79357)})}; invoke(t186924, NM(2), SITE(118273), t186925, uint32_t(1)); }); });
(void)({ const Value t186927 = bulbs2_79344; ({ const Value t186928[] = {listed({({ const Value t186929[] = {Value(a2_79353), Value(b_79354), Value(u_79356)}; call(G.mix3_265, undefined, t186929, uint32_t(3)); }), Value((y_79357 - 0.14)), Value(({ double t186930 = e_79355; (t186930 + (j_79352 * 9.0)); }))})}; invoke(t186927, NM(2), SITE(118274), t186928, uint32_t(1)); }); });
}
} }
(void)({ const Value t186931 = P15_79338; ({ const Value t186932[] = {listed({listed({listed({Value(a2_79353), Value(0.0)}), listed({Value(a2_79353), Value(4.3)})})})}; invoke(t186931, NM(210), SITE(118275), t186932, uint32_t(1)); }); });
}
} }
(void)({ const Value t186933 = P15_79338; ({ const Value t186934[] = {listed({l_79343}), ({ const Value t186935 = K2_79334; ({ const Value t186936[] = {G.BLACK9_2844, Value(0.4)}; invoke(t186935, NM(479), SITE(118276), t186936, uint32_t(2)); }); }), Value(0.7)}; invoke(t186933, NM(210), SITE(118277), t186934, uint32_t(3)); }); });
if (less(get(L5_79341, NM(65), SITE(118278)), Value(0.01), 1)) {
for (Walk t186937(bulbs2_79344); t186937.next();) { const Value t186938 = listOf(t186937.now()); Value a2_79358 = element(t186938, 0.0); Value b_79359 = element(t186938, 1.0); Value e_79360 = element(t186938, 2.0);
{
(void)({ const Value t186942 = ({ const Value t186939 = K2_79334; ({ const Value t186940[] = {({ Value t186941 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186941, Jmod(num(e_79360), 3.0)); }), get(L5_79341, NM(65), SITE(118279))}; invoke(t186939, NM(479), SITE(118280), t186940, uint32_t(2)); }); }); set(c2_79340, NM(27), t186942, SITE(118281)); t186942; });
(void)({ const Value t186943 = c2_79340; ({ const Value t186944[] = {Value((num(({ const Value t186945 = P15_79338; ({ const Value t186946[] = {a2_79358}; invoke(t186945, NM(481), SITE(118282), t186946, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186947 = P15_79338; ({ const Value t186948[] = {b_79359}; invoke(t186947, NM(485), SITE(118283), t186948, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186943, NM(46), SITE(118284), t186944, uint32_t(4)); }); });
}
}
}
Value pink_79345 = ({ const Value t186949[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_79339, undefined, t186949, uint32_t(1)); });
for (Walk t186950(listed({Value(21.6), Value(23.0)})); t186950.next();) { Value a2_79361 = t186950.now();
{
(void)({ const Value t186951 = P15_79338; ({ const Value t186952[] = {listed({listed({listed({a2_79361, Value(0.0)}), listed({a2_79361, Value(0.6)})})})}; invoke(t186951, NM(210), SITE(118285), t186952, uint32_t(1)); }); });
(void)({ const Value t186953 = P15_79338; ({ const Value t186954[] = {listed({listed({Value((num(a2_79361) - 0.32)), Value(0.62)}), listed({add(a2_79361, Value(0.1)), Value(0.9)}), listed({add(a2_79361, Value(0.26)), Value(0.74)}), listed({add(a2_79361, Value(0.06)), Value(0.56)})}), pink_79345, Value(false)}; invoke(t186953, NM(487), SITE(118286), t186954, uint32_t(3)); }); });
(void)({ const Value t186955 = P15_79338; ({ const Value t186956[] = {listed({listed({listed({add(a2_79361, Value(0.2)), Value(0.74)}), listed({add(a2_79361, Value(0.34)), Value(1.02)}), listed({add(a2_79361, Value(0.22)), Value(1.18)}), listed({add(a2_79361, Value(0.4)), Value(1.12)})})}), pink_79345, Value(1.3)}; invoke(t186955, NM(210), SITE(118287), t186956, uint32_t(3)); }); });
}
}
double camp2_79346 = ({ Value t186960 = ({ const Value t186957[] = {K2_79334, ({ const Value t186958[] = {Value(66.0)}; call(r4_79337, undefined, t186958, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2883, undefined, t186957, uint32_t(4)); }); (num(t186960) * (1.0 - num(({ const Value t186959[] = {get(get(K2_79334, NM(504), SITE(118288)), NM(542), SITE(118289)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186959, uint32_t(3)); })))); });
(void)({ const Value t186961[] = {K2_79334, Value(camp2_79346), Value(function(w12933, "", 0, {i_79335, K2_79334, P15_79338, T6_79336, L5_79341}, 2))}; call(G.shown_2884, undefined, t186961, uint32_t(3)); });
(void)({ const Value t186962[] = {K2_79334, Value(((1.0 - num(({ const Value t186963[] = {K2_79334, ({ const Value t186964[] = {Value(66.0)}; call(r4_79337, undefined, t186964, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2883, undefined, t186963, uint32_t(4)); }))) * (1.0 - camp2_79346))), Value(function(w12934, "", 0, {K2_79334, i_79335}, 2))}; call(G.shown_2884, undefined, t186962, uint32_t(3)); });
return undefined;
}
// W9 94905
double f13265(double u_81027) { 
return (110.0 + (420.0 * Jpow(u_81027, 0.7)));
}
// sailcart 95356
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81361 = c[0]; Value q2_81362 = c[1]; Value T6_81363 = c[2]; 
Value g_81364 = ({ const Value t191954[] = {K2_81361, Value(240.0), Value((9.0 + (num(({ const Value t191955 = get(get(K2_81361, NM(504), SITE(121405)), NM(541), SITE(121406)); truthy(t191955) ? t191955 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191956 = T6_81363; ({ const Value t191957[] = {Value(1.0)}; invoke(t191956, NM(61), SITE(121407), t191957, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t191954, uint32_t(4)); }); const Value t191961 = listOf(({ const Value t191958 = T6_81363; ({ const Value t191959[] = {({ Value t191960 = get(q2_81362, NM(103), SITE(121408)); add(t191960, get(g_81364, NM(7), SITE(121409))); })}; invoke(t191958, NM(81), SITE(121410), t191959, uint32_t(1)); }); })); Value x_81365 = element(t191961, 0.0); Value y_81366 = element(t191961, 1.0); Value P15_81367 = ({ Value t191964 = ({ Obj* t191962 = object(3); copyInto(t191962, T6_81363); t191962->put(NM(7), x_81365); t191962->put(NM(8), y_81366); Value{t191962}; }); f419(K2_81361, t191964, made(SHAPE(273), {({ const Value t191963 = get(g_81364, NM(370), SITE(121411)); truthy(t191963) ? t191963 : Value(1.0); })})); });
(void)({ const Value t191965 = T6_81363; ({ const Value t191966[] = {x_81365, y_81366, Value(1.8)}; invoke(t191965, NM(239), SITE(121412), t191966, uint32_t(3)); }); });
(void)({ const Value t191967 = P15_81367; ({ const Value t191968[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_81367, NM(190), SITE(121413)), Value(1.3)}; invoke(t191967, NM(210), SITE(121414), t191968, uint32_t(3)); }); });
(void)({ const Value t191969 = P15_81367; ({ const Value t191970[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191971 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191971, Jmod(std::fabs(num(get(q2_81362, NM(532), SITE(121415)))), 3.0)); })}; invoke(t191969, NM(487), SITE(121416), t191970, uint32_t(2)); }); });
(void)({ const Value t191972 = P15_81367; ({ const Value t191973[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191972, NM(349), SITE(121417), t191973, uint32_t(4)); }); });
(void)({ const Value t191974 = P15_81367; ({ const Value t191975[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191974, NM(349), SITE(121418), t191975, uint32_t(4)); }); });
(void)({ const Value t191976 = K2_81361; ({ const Value t191977[] = {({ Value t191978 = get(q2_81362, NM(103), SITE(121419)); add(t191978, get(g_81364, NM(7), SITE(121420))); }), get(q2_81362, NM(522), SITE(121421)), ({ Obj* t191979 = object(5); copyInto(t191979, ({ const Value t191980 = K2_81361; ({ const Value t191981[] = {get(q2_81362, NM(532), SITE(121422))}; invoke(t191980, NM(578), SITE(121423), t191981, uint32_t(1)); }); })); t191979->put(NM(361), TX(1324)); t191979->put(NM(370), ({ const Value t191982 = get(g_81364, NM(370), SITE(121424)); truthy(t191982) ? t191982 : Value(1.0); })); t191979->put(NM(297), Value(4.0)); t191979->put(NM(597), TX(11695)); Value{t191979}; })}; invoke(t191976, NM(579), SITE(121425), t191977, uint32_t(3)); }); });
return undefined;
}
// saltcamp 95385
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81377 = c[0]; Value q2_81378 = c[1]; Value T6_81379 = c[2]; 
Value P15_81380 = f419(K2_81377, T6_81379, undefined);
(void)({ const Value t192007[] = {P15_81380, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3037, undefined, t192007, uint32_t(5)); });
(void)({ const Value t192008[] = {P15_81380, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3037, undefined, t192008, uint32_t(5)); });
(void)({ const Value t192009[] = {K2_81377, q2_81378, Value(8.0), TX(766), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3033, undefined, t192009, uint32_t(7)); });
if (truthy(({ const Value t192010[] = {K2_81377}; call(G.out5_3025, undefined, t192010, uint32_t(1)); }))) {
{
(void)({ const Value t192011[] = {K2_81377, q2_81378, Value((-1.2)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t192011, uint32_t(4)); });
(void)({ const Value t192012[] = {K2_81377, q2_81378, Value(3.8), made(SHAPE(299), {TX(1078), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192012, uint32_t(5)); });
}
}
if (less(get(get(K2_81377, NM(207), SITE(121439)), NM(65), SITE(121440)), Value(0.3), 1)) {
(void)({ const Value t192013 = P15_81380; ({ const Value t192014[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_1031, Value(0.5)}; invoke(t192013, NM(498), SITE(121441), t192014, uint32_t(5)); }); });
}
return undefined;
}
// guitar 95502
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81442 = c[0]; Value q2_81443 = c[1]; Value T6_81444 = c[2]; 
Value P15_81445 = f419(K2_81442, T6_81444, undefined);
(void)({ const Value t192178[] = {P15_81445, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81443, NM(532), SITE(121563))}; call(G.rockOf_3039, undefined, t192178, uint32_t(6)); });
(void)({ const Value t192179[] = {K2_81442, q2_81443, Value(0.0), made(SHAPE(1968), {Value(1.0), TX(1205), TX(1204), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3030, undefined, t192179, uint32_t(4)); });
(void)({ const Value t192180[] = {K2_81442, q2_81443, Value(2.6), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192180, uint32_t(5)); });
if (less(get(get(K2_81442, NM(207), SITE(121564)), NM(65), SITE(121565)), Value(0.5), 1)) {
(void)({ const Value t192181[] = {K2_81442, P15_81445, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3040, undefined, t192181, uint32_t(5)); });
}
return undefined;
}
// cattleherd 96335
Value w13435(const Call& c) { (void)c;     Value K2_81960 = c[0]; Value q2_81961 = c[1]; 
(void)({ const Value t193432 = K2_81960; ({ const Value t193433[] = {q2_81961, TX(11680), made(SHAPE(1516), {Value(10.0), Value(26.0), listed({listed({TX(1437)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t193432, NM(1579), SITE(122316), t193433, uint32_t(3)); }); });
return undefined;
}
// pool2 96531
Value w13466(const Call& c) { (void)c;     Value K2_82115 = c[0]; Value P15_82116 = c[1]; Value a2_82117 = c[2]; Value w_82118 = c[3]; Value t193763 = c[4]; if (t193763.undef()) t193763 = Value(0.5); Value y_82119 = t193763; 
(void)({ const Value t193764 = P15_82116; ({ const Value t193765[] = {Value((num(a2_82117) - 0.6)), Value((-1.4)), add(w_82118, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t193764, NM(488), SITE(122548), t193765, uint32_t(5)); }); });
(void)({ const Value t193766 = P15_82116; ({ const Value t193767[] = {listed({listed({a2_82117, y_82119}), listed({add(a2_82117, Value(1.4)), add(y_82119, Value(0.7))}), listed({Value((num(add(a2_82117, w_82118)) - 1.4)), add(y_82119, Value(0.7))}), listed({add(a2_82117, w_82118), y_82119})}), ({ const Value t193768 = K2_82115; ({ const Value t193769[] = {({ const Value t193770 = K2_82115; ({ const Value t193771[] = {({ const Value t193772 = K2_82115; ({ const Value t193773[] = {get(get(K2_82115, NM(207), SITE(122549)), NM(506), SITE(122550)), ({ const Value t193774 = get(K2_82115, NM(207), SITE(122551)); ({ const Value t193775[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t193774, NM(193), SITE(122552), t193775, uint32_t(1)); }); }), Value(0.4)}; invoke(t193772, NM(480), SITE(122553), t193773, uint32_t(3)); }); }), get(get(K2_82115, NM(207), SITE(122554)), NM(104), SITE(122555)), Value(0.2)}; invoke(t193770, NM(480), SITE(122556), t193771, uint32_t(3)); }); })}; invoke(t193768, NM(479), SITE(122557), t193769, uint32_t(1)); }); }), Value(false)}; invoke(t193766, NM(487), SITE(122558), t193767, uint32_t(3)); }); });
return undefined;
}
// tortoises 98506
Value w13665(const Call& c) { (void)c;     Value K2_83092 = c[0]; Value q2_83093 = c[1]; Value T6_83094 = c[2]; 
double u_83095 = ({ double t195690 = (num(get(K2_83092, NM(507), SITE(123566))) * 0.02); (t195690 + (num(({ const Value t195688 = T6_83094; ({ const Value t195689[] = {Value(1.0)}; invoke(t195688, NM(61), SITE(123567), t195689, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t195691 = K2_83092; ({ const Value t195692[] = {TX(1479), add(get(q2_83093, NM(103), SITE(123568)), Value((2.4 * std::sin(u_83095)))), get(q2_83093, NM(522), SITE(123569)), made(SHAPE(2032), {Value(((std::cos(u_83095) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_83092, NM(507), SITE(123570))) * 0.06)), Value(1.25)})}; invoke(t195691, NM(1161), SITE(123571), t195692, uint32_t(4)); }); });
return undefined;
}
// photo 98818
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83325 = c[0]; Value q2_83326 = c[1]; Value T6_83327 = c[2]; 
(void)({ const Value t196502[] = {K2_83325, q2_83326, made(SHAPE(2045), {({ Value t196505 = listed({TX(186), TX(2171), TX(1508), TX(139)}); element(t196505, double(i32((num(({ const Value t196503 = T6_83327; ({ const Value t196504[] = {Value(1.0)}; invoke(t196503, NM(61), SITE(124079), t196504, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_83326, NM(103), SITE(124080))) - 5.0)), Value(5.0), ({ Value t196508 = listed({TX(7213), TX(2172), TX(13062)}); element(t196508, double(i32((num(({ const Value t196506 = T6_83327; ({ const Value t196507[] = {Value(2.0)}; invoke(t196506, NM(61), SITE(124081), t196507, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196502, uint32_t(3)); });
{ double j_83328 = 0.0;
for (; ({ double t196512 = j_83328; (t196512 < (2.0 + double(i32((num(({ const Value t196510 = T6_83327; ({ const Value t196511[] = {Value(3.0)}; invoke(t196510, NM(61), SITE(124082), t196511, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_83328 = (j_83328 + 1.0))) {
(void)({ const Value t196513 = K2_83325; ({ const Value t196514[] = {({ Value t196515 = get(q2_83326, NM(103), SITE(124083)); add(t196515, Value((j_83328 * 1.4))); }), ({ Value t196516 = get(q2_83326, NM(522), SITE(124084)); add(t196516, Value((0.3 * j_83328))); }), ({ Obj* t196517 = object(6); copyInto(t196517, ({ const Value t196518 = K2_83325; ({ const Value t196519[] = {({ Value t196520 = get(q2_83326, NM(532), SITE(124085)); add(t196520, Value(j_83328)); })}; invoke(t196518, NM(578), SITE(124086), t196519, uint32_t(1)); }); })); t196517->put(NM(297), Value((less(({ const Value t196521 = T6_83327; ({ const Value t196522[] = {Value((6.0 + j_83328))}; invoke(t196521, NM(61), SITE(124087), t196522, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t196517->put(NM(597), TX(2174)); t196517->put(NM(361), ((j_83328 == 1.0) ? TX(1417) : TX(509))); t196517->put(NM(84), (truthy(j_83328) ? ({ 0.0; undefined; }) : TX(1079))); t196517->put(NM(370), Value((truthy(j_83328) ? (-1.0) : 1.0))); Value{t196517}; })}; invoke(t196513, NM(579), SITE(124088), t196514, uint32_t(3)); }); });
} }
return undefined;
}
// hens 100494
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84140 = c[0]; 
const Value t198936 = S44_84140; needObject(t198936); Value P15_84141 = get(t198936, NM(892), SITE(125697)); Value mat5_84142 = get(t198936, NM(484), SITE(125698)); Value K2_84143 = get(t198936, NM(1204), SITE(125699)); Value cane2_84144 = ({ const Value t198937[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_84142, undefined, t198937, uint32_t(1)); });
(void)({ const Value t198938[] = {S44_84140, Value(0.2), ({ const Value t198939 = S44_84140; ({ const Value t198940[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198939, NM(1137), SITE(125700), t198940, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t198938, uint32_t(3)); });
(void)({ const Value t198941 = S44_84140; ({ const Value t198942[] = {Value(function(w13872, "", 0, {P15_84141, K2_84143, S44_84140, cane2_84144, mat5_84142}, 2))}; invoke(t198941, NM(233), SITE(125701), t198942, uint32_t(1)); }); });
(void)({ const Value t198943[] = {S44_84140, Value(0.6)}; call(G.seller_3176, undefined, t198943, uint32_t(2)); });
(void)({ const Value t198944[] = {S44_84140, listed({Value((-2.4))})}; call(G.buyers_3177, undefined, t198944, uint32_t(2)); });
return undefined;
}
// function 100741
Value w13905(const Call& c) { (void)c;   const Value K2_84249 = c.fn->held_()[0]; const Value S44_84246 = c.fn->held_()[1];   
(void)({ const Value t199352 = K2_84249; ({ const Value t199353[] = {made(SHAPE(521), {TX(2166), add(get(S44_84246, NM(481), SITE(125939)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2167), Value(0.0), Value(1.0), Value(true)}), get(S44_84246, NM(522), SITE(125940)), get(get(K2_84249, NM(515), SITE(125941)), NM(42), SITE(125942))}; invoke(t199352, NM(1604), SITE(125943), t199353, uint32_t(3)); }); });
(void)({ const Value t199354 = S44_84246; ({ const Value t199355[] = {Value(1.6), made(SHAPE(2072), {Value(0.2), TX(1080), Value((-1.0))})}; invoke(t199354, NM(579), SITE(125944), t199355, uint32_t(2)); }); });
return undefined;
}
// thicket 101219
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84588 = c[0]; 
Value m3_84589 = Value(array());
(void)f13967(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84589, s2_84588);
(void)f13967(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84589, s2_84588);
(void)f13967(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199944[] = {s2_84588, Value(5.0)}; call(G.hash_268, undefined, t199944, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84589, s2_84588);
return ({ const Value t199945[] = {m3_84589}; call(G.many3_3207, undefined, t199945, uint32_t(1)); });
}
// banana 101264
Value w13975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199999[] = {Value(6.0), ({ const Value t200000[] = {G.banana2_3215}; call(G.mid3_3228, undefined, t200000, uint32_t(1)); })}; call(G.set7_3205, undefined, t199999, uint32_t(2)); });
}
// sheen 101290
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84631 = c[0]; 
const Value t200036 = K2_84631; needObject(t200036); Value c2_84632 = get(t200036, NM(186), SITE(126228)); Value L5_84633 = get(t200036, NM(207), SITE(126229)); Value css12_84634 = get(t200036, NM(479), SITE(126230)); Value mixc18_84635 = get(t200036, NM(480), SITE(126231));
if (truthy(get(K2_84631, NM(3332), SITE(126232)))) {
return get(K2_84631, NM(3332), SITE(126233));
}
double w_84636 = ({ Value t200037 = get(K2_84631, NM(526), SITE(126234)); (num(t200037) - num(get(get(K2_84631, NM(488), SITE(126235)), NM(7), SITE(126236)))); }); Value o_84637 = (less(get(get(get(K2_84631, NM(544), SITE(126245)), NM(501), SITE(126246)), NM(547), SITE(126247)), Value((-0.03)), 1) ? get(get(K2_84631, NM(544), SITE(126237)), NM(501), SITE(126238)) : ((less(get(get(get(K2_84631, NM(544), SITE(126241)), NM(548), SITE(126242)), NM(547), SITE(126243)), Value(0.0), 1) && less(get(L5_84633, NM(549), SITE(126244)), Value(0.4), 1)) ? get(get(K2_84631, NM(544), SITE(126239)), NM(548), SITE(126240)) : null)); Value base11_84638 = ({ const Value t200038[] = {({ const Value t200039[] = {get(L5_84633, NM(506), SITE(126248)), get(L5_84633, NM(13), SITE(126249)), Value(0.3)}; call(mixc18_84635, undefined, t200039, uint32_t(3)); }), ({ const Value t200040 = L5_84633; ({ const Value t200041[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t200040, NM(193), SITE(126250), t200041, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84635, undefined, t200038, uint32_t(3)); });
double d_84639 = (truthy(o_84637) ? ({ Value t200044 = get(o_84637, NM(550), SITE(126251)); (num(t200044) - (num(({ const Value t200042 = get(K2_84631, NM(515), SITE(126252)); ({ const Value t200043[] = {get(K2_84631, NM(103), SITE(126253))}; invoke(t200042, NM(669), SITE(126254), t200043, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84639 = ({ double t200047 = d_84639; (t200047 - ({ double t200046 = G.TAU41_3187; (t200046 * Jround(({ double t200045 = d_84639; (t200045 / G.TAU41_3187); }))); })); }));
if ((std::fabs(d_84639) > 1.2)) {
return ({ const Value t200049 = ({ const Value t200048[] = {base11_84638}; call(css12_84634, undefined, t200048, uint32_t(1)); }); set(K2_84631, NM(3332), t200049, SITE(126255)); t200049; });
}
Value x_84640 = ({ Value t200052 = add(get(get(K2_84631, NM(488), SITE(126256)), NM(7), SITE(126257)), Value((w_84636 / 2.0))); add(t200052, Value(({ Value t200051 = get(K2_84631, NM(116), SITE(126258)); (num(t200051) * std::tan(num(({ const Value t200050[] = {Value(d_84639), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t200050, uint32_t(3)); })))); }))); }); Value g_84641 = ({ const Value t200053 = c2_84632; ({ const Value t200054[] = {Value((num(x_84640) - 170.0)), Value(0.0), add(x_84640, Value(170.0)), Value(0.0)}; invoke(t200053, NM(301), SITE(126259), t200054, uint32_t(4)); }); }); double a2_84642 = ({ double t200055 = (1.0 - (0.9 * num(get(get(K2_84631, NM(504), SITE(126260)), NM(551), SITE(126261))))); (t200055 * (equal(o_84637, get(get(K2_84631, NM(544), SITE(126264)), NM(501), SITE(126265))) ? (0.3 + (0.6 * num(get(L5_84633, NM(1439), SITE(126262))))) : (0.4 * num(get(o_84637, NM(66), SITE(126263)))))); }); Value hot3_84643 = (equal(o_84637, get(get(K2_84631, NM(544), SITE(126268)), NM(501), SITE(126269))) ? ({ const Value t200056[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84633, NM(470), SITE(126266)), get(L5_84633, NM(1439), SITE(126267))}; call(mixc18_84635, undefined, t200056, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t200057 = g_84641; ({ const Value t200058[] = {Value(0.0), ({ const Value t200059[] = {base11_84638}; call(css12_84634, undefined, t200059, uint32_t(1)); })}; invoke(t200057, NM(45), SITE(126270), t200058, uint32_t(2)); }); });
(void)({ const Value t200060 = g_84641; ({ const Value t200061[] = {Value(0.36), ({ const Value t200062[] = {({ const Value t200063[] = {base11_84638, hot3_84643, Value((a2_84642 * 0.3))}; call(mixc18_84635, undefined, t200063, uint32_t(3)); })}; call(css12_84634, undefined, t200062, uint32_t(1)); })}; invoke(t200060, NM(45), SITE(126271), t200061, uint32_t(2)); }); });
(void)({ const Value t200064 = g_84641; ({ const Value t200065[] = {Value(0.5), ({ const Value t200066[] = {({ const Value t200067[] = {base11_84638, hot3_84643, Value(a2_84642)}; call(mixc18_84635, undefined, t200067, uint32_t(3)); })}; call(css12_84634, undefined, t200066, uint32_t(1)); })}; invoke(t200064, NM(45), SITE(126272), t200065, uint32_t(2)); }); });
(void)({ const Value t200068 = g_84641; ({ const Value t200069[] = {Value(0.64), ({ const Value t200070[] = {({ const Value t200071[] = {base11_84638, hot3_84643, Value((a2_84642 * 0.3))}; call(mixc18_84635, undefined, t200071, uint32_t(3)); })}; call(css12_84634, undefined, t200070, uint32_t(1)); })}; invoke(t200068, NM(45), SITE(126273), t200069, uint32_t(2)); }); });
(void)({ const Value t200072 = g_84641; ({ const Value t200073[] = {Value(1.0), ({ const Value t200074[] = {base11_84638}; call(css12_84634, undefined, t200074, uint32_t(1)); })}; invoke(t200072, NM(45), SITE(126274), t200073, uint32_t(2)); }); });
return ({ const Value t200075 = g_84641; set(K2_84631, NM(3332), t200075, SITE(126275)); t200075; });
}
// function 102884
Value w14074(const Call& c) { (void)c;   const Value K2_85367 = c.fn->held_()[0]; const Value q2_85368 = c.fn->held_()[1];  Value X_85376 = c[0]; 
return ({ const Value t202260 = get(K2_85367, NM(104), SITE(127703)); ({ const Value t202261[] = {X_85376, get(q2_85368, NM(522), SITE(127704))}; invoke(t202260, NM(81), SITE(127705), t202261, uint32_t(2)); }); });
}
// fallen 103102
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85554 = c[0]; Value q2_85555 = c[1]; Value T6_85556 = c[2]; 
Value P15_85557 = ({ const Value t202714[] = {K2_85554, get(T6_85556, NM(7), SITE(128039)), get(T6_85556, NM(8), SITE(128040)), get(T6_85556, NM(302), SITE(128041)), get(T6_85556, NM(190), SITE(128042))}; call(G.pen5_3198, undefined, t202714, uint32_t(5)); }); Value f3_85558 = get(T6_85556, NM(204), SITE(128043));
(void)({ const Value t202715 = T6_85556; ({ const Value t202716[] = {get(T6_85556, NM(7), SITE(128044)), get(T6_85556, NM(8), SITE(128045)), Value(3.0)}; invoke(t202715, NM(239), SITE(128046), t202716, uint32_t(3)); }); });
(void)({ const double t202717 = 0.9; set(get(K2_85554, NM(186), SITE(128047)), NM(290), Value(t202717), SITE(128048)); t202717; });
(void)({ const Value t202718 = P15_85557; ({ const Value t202719[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t202720[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202720, uint32_t(1)); })}; invoke(t202718, NM(722), SITE(128049), t202719, uint32_t(2)); }); });
(void)({ const Value t202721 = P15_85557; ({ const Value t202722[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t202723[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85558, undefined, t202723, uint32_t(1)); }), Value(true)}; invoke(t202721, NM(349), SITE(128050), t202722, uint32_t(5)); }); });
(void)({ const Value t202724 = P15_85557; ({ const Value t202725[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t202724, NM(349), SITE(128051), t202725, uint32_t(5)); }); });
(void)({ const Value t202726 = P15_85557; ({ const Value t202727[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t202728[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202728, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85556, NM(302), SITE(128052))))))}; invoke(t202726, NM(210), SITE(128053), t202727, uint32_t(3)); }); });
(void)({ const Value t202729 = P15_85557; ({ const Value t202730[] = {({ const Value t202731[] = {get(q2_85555, NM(532), SITE(128054)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3211, undefined, t202731, uint32_t(7)); }), ({ const Value t202732[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85558, undefined, t202732, uint32_t(1)); })}; invoke(t202729, NM(487), SITE(128055), t202730, uint32_t(2)); }); });
(void)({ const Value t202733 = P15_85557; ({ const Value t202734[] = {({ const Value t202735[] = {add(get(q2_85555, NM(532), SITE(128056)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3211, undefined, t202735, uint32_t(7)); }), ({ const Value t202736[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85558, undefined, t202736, uint32_t(1)); })}; invoke(t202733, NM(487), SITE(128057), t202734, uint32_t(2)); }); });
for (Walk t202737(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t202737.next();) { Value a2_85559 = t202737.now();
{
(void)({ const Value t202738 = P15_85557; ({ const Value t202739[] = {listed({listed({listed({a2_85559, Value(0.4)}), listed({add(a2_85559, Value(0.1)), Value(0.7)})})}), ({ const Value t202740[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202740, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85556, NM(302), SITE(128058))))))}; invoke(t202738, NM(210), SITE(128059), t202739, uint32_t(3)); }); });
(void)({ const Value t202741 = P15_85557; ({ const Value t202742[] = {listed({listed({listed({add(a2_85559, Value(0.07)), Value(0.68)}), listed({add(a2_85559, Value(0.11)), Value(0.72)})})}), ({ const Value t202743[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85558, undefined, t202743, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85556, NM(302), SITE(128060))))))}; invoke(t202741, NM(210), SITE(128061), t202742, uint32_t(3)); }); });
}
}
return undefined;
}
// top3 103194
double f14099(double a2_85622) { 
double u_85623 = ((a2_85622 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85623) * (1.0 - u_85623)));
}
// function 103519
Value w14109(const Call& c) { (void)c;   const Value g_85690 = c.fn->held_()[0];   
return call(g_85690, undefined, nullptr, uint32_t(0));
}
// bougain 103955
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85806 = c[0]; Value P15_85807 = c[1]; Value a2_85808 = c[2]; Value b_85809 = c[3]; Value w_85810 = c[4]; Value h4_85811 = c[5]; Value s2_85812 = c[6]; Value mat5_85813 = c[7]; 
(void)({ const Value t203343 = P15_85807; ({ const Value t203344[] = {({ const Value t203345[] = {s2_85812, a2_85808, b_85809, w_85810, h4_85811, Value(25.0), Value(0.22)}; call(G.blob2_3211, undefined, t203345, uint32_t(7)); }), ({ const Value t203346[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85813, undefined, t203346, uint32_t(1)); }), Value(false)}; invoke(t203343, NM(487), SITE(128460), t203344, uint32_t(3)); }); });
(void)({ const Value t203347[] = {P15_85807, add(s2_85812, Value(5.0)), a2_85808, b_85809, Value((num(w_85810) * 0.8)), Value((num(h4_85811) * 0.8)), ({ const Value t203348[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85813, undefined, t203348, uint32_t(1)); }), ({ const Value t203349[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85813, undefined, t203349, uint32_t(1)); })}; call(G.bloom_3210, undefined, t203347, uint32_t(8)); });
return undefined;
}
// caverock 104376
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85880 = c[0]; Value i_85881 = c[1]; Value T6_85882 = c[2]; 
const Value t203593 = T6_85882; needObject(t203593); Value r4_85883 = get(t203593, NM(61), SITE(128619)); Value P15_85884 = ({ const Value t203594[] = {K2_85880, T6_85882, Value((less(({ const Value t203595[] = {Value(1.0)}; call(r4_85883, undefined, t203595, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t203594, uint32_t(4)); }); const Value t203596 = K2_85880; needObject(t203596); Value c2_85885 = get(t203596, NM(186), SITE(128620)); double W9_85886 = (17.0 + (5.0 * num(({ const Value t203597[] = {Value(2.0)}; call(r4_85883, undefined, t203597, uint32_t(1)); })))); double H7_85887 = (20.0 + (9.0 * num(({ const Value t203598[] = {Value(3.0)}; call(r4_85883, undefined, t203598, uint32_t(1)); })))); Value st6_85888 = ({ const Value t203599 = T6_85882; ({ const Value t203600[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t203599, NM(484), SITE(128621), t203600, uint32_t(1)); }); }); Value dk_85889 = ({ const Value t203601 = T6_85882; ({ const Value t203602[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t203601, NM(484), SITE(128622), t203602, uint32_t(1)); }); }); Value leaf4_85890 = ({ const Value t203603 = T6_85882; ({ const Value t203604[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t203603, NM(484), SITE(128623), t203604, uint32_t(1)); }); }); Value leaf22_85891 = ({ const Value t203605 = T6_85882; ({ const Value t203606[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t203605, NM(484), SITE(128624), t203606, uint32_t(1)); }); }); Value l_85892 = listed({listed({Value(((-W9_85886) - 2.0)), Value((-1.0))})});
{ double e_85896 = 0.0;
for (; (e_85896 <= 14.0); (e_85896 = (e_85896 + 1.0))) {
{
double u_85897 = (((e_85896 / 14.0) * 2.0) - 1.0); double h4_85898 = ((H7_85887 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85897), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t203608[] = {Value((20.0 + e_85896))}; call(r4_85883, undefined, t203608, uint32_t(1)); })) - 0.5))));
(void)({ const Value t203609 = l_85892; ({ const Value t203610[] = {listed({Value((u_85897 * W9_85886)), Value(Jmax(0.4, h4_85898))})}; invoke(t203609, NM(2), SITE(128625), t203610, uint32_t(1)); }); });
}
} }
(void)({ const Value t203611 = l_85892; ({ const Value t203612[] = {listed({Value((W9_85886 + 2.0)), Value((-1.0))})}; invoke(t203611, NM(2), SITE(128626), t203612, uint32_t(1)); }); });
(void)({ const Value t203613 = P15_85884; ({ const Value t203614[] = {l_85892, st6_85888}; invoke(t203613, NM(487), SITE(128627), t203614, uint32_t(2)); }); });
{ double e_85899 = 0.0;
for (; (e_85899 < 7.0); (e_85899 = (e_85899 + 1.0))) {
{
double a2_85900 = (((num(({ const Value t203616[] = {Value((40.0 + e_85899))}; call(r4_85883, undefined, t203616, uint32_t(1)); })) - 0.5) * 1.6) * W9_85886); double b_85901 = (H7_85887 * (0.35 + (0.5 * num(({ const Value t203617[] = {Value((50.0 + e_85899))}; call(r4_85883, undefined, t203617, uint32_t(1)); })))));
(void)({ const Value t203618 = P15_85884; ({ const Value t203619[] = {listed({listed({Value(a2_85900), Value(b_85901)}), listed({Value((a2_85900 + 1.4)), Value((b_85901 + 1.0))}), listed({Value((a2_85900 + 2.0)), Value((b_85901 - 3.0))}), listed({Value((a2_85900 + 1.2)), Value((b_85901 - 6.4))}), listed({Value((a2_85900 + 0.3)), Value((b_85901 - 4.0))})}), dk_85889, Value(false)}; invoke(t203618, NM(487), SITE(128628), t203619, uint32_t(3)); }); });
}
} }
(void)({ const Value t203620 = P15_85884; ({ const Value t203621[] = {({ const Value t203622 = global(NM(122), SITE(128629)); ({ const Value t203623[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14146, "", 2, {r4_85883, Value(W9_85886), Value(H7_85887)}, 2))}; invoke(t203622, NM(123), SITE(128630), t203623, uint32_t(2)); }); }), ({ const Value t203624[] = {K2_85880, Value(0.32)}; call(G.shade7_3279, undefined, t203624, uint32_t(2)); }), Value(0.9)}; invoke(t203620, NM(210), SITE(128631), t203621, uint32_t(3)); }); });
{ double e_85906 = 0.0;
for (; (e_85906 < 11.0); (e_85906 = (e_85906 + 1.0))) {
{
double u_85907 = (((e_85906 / 10.0) * 2.0) - 1.0); double h4_85908 = (H7_85887 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85907), 3.4))), 0.6));
(void)({ const Value t203626 = P15_85884; ({ const Value t203627[] = {({ const Value t203628[] = {({ Value t203629 = get(i_85881, NM(516), SITE(128632)); add(t203629, Value(e_85906)); }), Value((u_85907 * W9_85886)), Value(Jmax(1.4, (h4_85908 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t203630[] = {Value((100.0 + e_85906))}; call(r4_85883, undefined, t203630, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t203631[] = {Value((112.0 + e_85906))}; call(r4_85883, undefined, t203631, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t203628, uint32_t(7)); }), (truthy(double(i32(e_85906) & i32(1.0))) ? leaf4_85890 : leaf22_85891)}; invoke(t203626, NM(487), SITE(128633), t203627, uint32_t(2)); }); });
}
} }
double cy_85893 = 5.4;
(void)({ const Value t203632 = P15_85884; ({ const Value t203633[] = {listed({listed({Value((-4.4)), Value(cy_85893)}), listed({Value((-5.0)), Value((cy_85893 + 4.6)), Value((-1.6)), Value((cy_85893 + 6.0))}), listed({Value(1.4), Value((cy_85893 + 6.8)), Value(3.6), Value((cy_85893 + 4.0))}), listed({Value(4.6), Value((cy_85893 + 2.0)), Value(3.8), Value(cy_85893)})}), ({ const Value t203634 = K2_85880; ({ const Value t203635[] = {({ const Value t203636 = K2_85880; ({ const Value t203637[] = {G.BLACK13_3276, get(get(K2_85880, NM(207), SITE(128634)), NM(104), SITE(128635)), Value(0.4)}; invoke(t203636, NM(480), SITE(128636), t203637, uint32_t(3)); }); }), Value(0.92)}; invoke(t203634, NM(479), SITE(128637), t203635, uint32_t(2)); }); })}; invoke(t203632, NM(722), SITE(128638), t203633, uint32_t(2)); }); });
{ double e_85909 = 0.0;
for (; (e_85909 < 5.0); (e_85909 = (e_85909 + 1.0))) {
(void)({ const Value t203639 = P15_85884; ({ const Value t203640[] = {listed({listed({Value(((-3.0) + (e_85909 * 1.4))), Value(((cy_85893 + 5.6) - (0.3 * std::fabs((e_85909 - 2.0)))))}), listed({Value(((-2.7) + (e_85909 * 1.4))), add(Value((cy_85893 + 3.8)), ({ const Value t203641[] = {Value((130.0 + e_85909))}; call(r4_85883, undefined, t203641, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85909 * 1.4))), Value(((cy_85893 + 5.6) - (0.3 * std::fabs((e_85909 - 2.0)))))})}), st6_85888, Value(false)}; invoke(t203639, NM(487), SITE(128639), t203640, uint32_t(3)); }); });
} }
Value gold2_85894 = ({ const Value t203642 = T6_85882; ({ const Value t203643[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t203642, NM(484), SITE(128640), t203643, uint32_t(1)); }); });
(void)({ const Value t203644 = P15_85884; ({ const Value t203645[] = {listed({listed({Value((-1.4)), Value(cy_85893)}), listed({Value((-1.5)), Value((cy_85893 + 0.6)), Value((-0.6)), Value((cy_85893 + 0.7))}), listed({Value((-0.8)), Value((cy_85893 + 1.7)), Value((-0.3)), Value((cy_85893 + 1.9))}), listed({Value((-0.4)), Value((cy_85893 + 2.5)), Value(0.0), Value((cy_85893 + 2.8))}), listed({Value(0.4), Value((cy_85893 + 2.5)), Value(0.3), Value((cy_85893 + 1.9))}), listed({Value(0.8), Value((cy_85893 + 1.7)), Value(0.6), Value((cy_85893 + 0.7))}), listed({Value(1.5), Value((cy_85893 + 0.6)), Value(1.4), Value(cy_85893)})}), gold2_85894}; invoke(t203644, NM(722), SITE(128641), t203645, uint32_t(2)); }); });
if (less(get(get(K2_85880, NM(207), SITE(128642)), NM(65), SITE(128643)), Value(0.01), 1)) {
{
(void)({ const Value t203646[] = {K2_85880, ({ const Value t203647 = P15_85884; ({ const Value t203648[] = {Value(0.0)}; invoke(t203647, NM(481), SITE(128644), t203648, uint32_t(1)); }); }), ({ const Value t203649 = P15_85884; ({ const Value t203650[] = {Value((cy_85893 + 1.6))}; invoke(t203649, NM(485), SITE(128645), t203650, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85882, NM(302), SITE(128646))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85880, NM(207), SITE(128647)), NM(65), SITE(128648)))))}; call(G.glow3_3199, undefined, t203646, uint32_t(6)); });
(void)({ const Value t203651[] = {K2_85880, P15_85884, listed({listed({Value((-3.0)), Value((cy_85893 + 0.5))}), listed({Value(3.0), Value((cy_85893 + 0.5))})}), G.WARM16_3275, Value(1.0), Value(1.2)}; call(G.lampRow_3258, undefined, t203651, uint32_t(6)); });
}
}
(void)({ const Value t203652 = P15_85884; ({ const Value t203653[] = {listed({listed({Value(3.6), Value((cy_85893 + 0.1))}), listed({Value((-4.6)), Value((cy_85893 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t203654 = T6_85882; ({ const Value t203655[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t203654, NM(484), SITE(128649), t203655, uint32_t(1)); }); })}; invoke(t203652, NM(487), SITE(128650), t203653, uint32_t(2)); }); });
(void)({ const Value t203656 = P15_85884; ({ const Value t203657[] = {({ Arr* t203658 = array(2); t203658->push(listed({listed({Value((-4.6)), Value((cy_85893 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t203658, ({ const Value t203659 = global(NM(122), SITE(128651)); ({ const Value t203660[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14147, "", 2, {Value(cy_85893)}, 2))}; invoke(t203659, NM(123), SITE(128652), t203660, uint32_t(2)); }); })); Value{t203658}; }), ({ const Value t203661 = T6_85882; ({ const Value t203662[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t203661, NM(484), SITE(128653), t203662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85882, NM(302), SITE(128654))))))}; invoke(t203656, NM(210), SITE(128655), t203657, uint32_t(3)); }); });
Value f3_85895 = Value(array());
{ double e_85912 = 0.0;
for (; (e_85912 <= 8.0); (e_85912 = (e_85912 + 1.0))) {
(void)({ const Value t203664 = f3_85895; ({ const Value t203665[] = {listed({Value((4.0 + (e_85912 * 1.1))), Value(({ double t203666 = ((cy_85893 + 4.0) - (e_85912 * 0.55)); (t203666 - (0.7 * std::sin(((e_85912 / 8.0) * M_PI)))); }))})}; invoke(t203664, NM(2), SITE(128656), t203665, uint32_t(1)); }); });
} }
(void)({ const Value t203667 = P15_85884; ({ const Value t203668[] = {listed({f3_85895}), get(T6_85882, NM(49), SITE(128657)), Value(0.7)}; invoke(t203667, NM(210), SITE(128658), t203668, uint32_t(3)); }); });
(void)({ const Value t203669 = f3_85895; ({ const Value t203670[] = {Value(function(w14148, "", 2, {P15_85884, K2_85880, T6_85882}, 2))}; invoke(t203669, NM(21), SITE(128659), t203670, uint32_t(1)); }); });
if ((less(get(T6_85882, NM(302), SITE(128660)), Value(3.0), 1) && less(get(get(K2_85880, NM(207), SITE(128661)), NM(65), SITE(128662)), Value(0.7), 0))) {
{
(void)({ const Value t203671 = K2_85880; ({ const Value t203672[] = {Value(({ Value t203673 = get(i_85881, NM(103), SITE(128663)); (num(t203673) - (num(get(P15_85884, NM(370), SITE(128664))) * 13.5)); })), Value((num(get(i_85881, NM(522), SITE(128665))) - 1.6)), ({ Obj* t203674 = object(3); copyInto(t203674, ({ const Value t203675 = K2_85880; ({ const Value t203676[] = {get(i_85881, NM(516), SITE(128666))}; invoke(t203675, NM(578), SITE(128667), t203676, uint32_t(1)); }); })); t203674->put(NM(370), get(P15_85884, NM(370), SITE(128668))); t203674->put(NM(84), TX(1079)); Value{t203674}; })}; invoke(t203671, NM(579), SITE(128669), t203672, uint32_t(3)); }); });
(void)({ const Value t203677 = K2_85880; ({ const Value t203678[] = {Value(({ Value t203679 = get(i_85881, NM(103), SITE(128670)); (num(t203679) - (num(get(P15_85884, NM(370), SITE(128671))) * 14.6)); })), Value((num(get(i_85881, NM(522), SITE(128672))) - 1.6)), ({ Obj* t203680 = object(3); copyInto(t203680, ({ const Value t203681 = K2_85880; ({ const Value t203682[] = {add(get(i_85881, NM(516), SITE(128673)), Value(3.0))}; invoke(t203681, NM(578), SITE(128674), t203682, uint32_t(1)); }); })); t203680->put(NM(370), get(P15_85884, NM(370), SITE(128675))); t203680->put(NM(152), Value(0.64)); Value{t203680}; })}; invoke(t203677, NM(579), SITE(128676), t203678, uint32_t(3)); }); });
}
}
(void)({ c2_85885; undefined; });
return undefined;
}
// at19 104843
Value f14192(double a2_86262, Value z_86263, Value K2_86236, Value X_86244, Value H7_86247) { 
return listed({({ const Value t204812 = K2_86236; ({ const Value t204813[] = {add(X_86244, Value(a2_86262)), z_86263}; invoke(t204812, NM(523), SITE(129327), t204813, uint32_t(2)); }); }), add(({ const Value t204814 = K2_86236; ({ const Value t204815[] = {H7_86247, z_86263}; invoke(t204814, NM(524), SITE(129328), t204815, uint32_t(2)); }); }), Value(1.0))});
}
// function 106045
Value w14272(const Call& c) { (void)c;   const Value a2_86846 = c.fn->held_()[0]; const double d_86852 = num(c.fn->held_()[1]);  Value __86853 = c[0]; Value e_86854 = c[1]; 
return listed({add(a2_86846, Value((d_86852 * f14270(((num(e_86854) * 100.0) / 12.0))))), Value(((num(e_86854) * 100.0) / 12.0))});
}
// strand 106922
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value X_87552 = c[0]; Value z_87553 = c[1]; Value base11_87554 = c[2]; Value k_87555 = c[3]; Value sd_87556 = c[4]; 
return (less(z_87553, Value(45.0), 0) ? base11_87554 : ({ const Value t208311[] = {base11_87554, Value((1.4 + (0.8 * num(({ const Value t208312[] = {sd_87556, k_87555, X_87552, z_87553}; call(G.roll3_3357, undefined, t208312, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t208313[] = {z_87553, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t208313, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t208311, uint32_t(3)); }));
}
// sit 108188
Value w14426(const Call& c) { (void)c;     Value S44_87631 = c[0]; Value x_87632 = c[1]; Value e_87633 = c[2]; Value t208364 = c[3]; if (t208364.undef()) t208364 = Value(object()); Value q2_87634 = t208364; 
return ({ const Value t208365 = get(S44_87631, NM(1204), SITE(131421)); ({ const Value t208366[] = {add(get(S44_87631, NM(481), SITE(131422)), x_87632), Value(({ Value t208368 = get(S44_87631, NM(522), SITE(131423)); (num(t208368) - num(({ const Value t208367 = get(q2_87634, NM(450), SITE(131424)); truthy(t208367) ? t208367 : Value(0.3); }))); })), ({ Obj* t208369 = object(4); copyInto(t208369, ({ const Value t208370 = get(S44_87631, NM(1204), SITE(131425)); ({ const Value t208371[] = {Value(double(i32(num(add(Value((num(get(S44_87631, NM(532), SITE(131426))) * 7.0)), e_87633))) & i32(4095.0)))}; invoke(t208370, NM(578), SITE(131427), t208371, uint32_t(1)); }); })); t208369->put(NM(361), TX(1324)); t208369->put(NM(818), TX(1501)); copyInto(t208369, q2_87634); Value{t208369}; })}; invoke(t208365, NM(579), SITE(131428), t208366, uint32_t(3)); }); });
}
// function 108335
Value w14451(const Call& c) { (void)c;   const Value S44_87699 = c.fn->held_()[0];   
(void)f3070(S44_87699, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3070(S44_87699, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108502
Value w14476(const Call& c) { (void)c;     const Value t208832 = listOf(c[0]); Value k_87779 = element(t208832, 0.0); Value f3_87780 = element(t208832, 1.0); 
return listed({k_87779, Value(function(w14477, "", 1, {f3_87780}, 2))});
}
// night5 108670
Value w14500(const Call& c) { (void)c;     Value e_87891 = c[0]; 
return Value(less(get(e_87891, NM(65), SITE(131867)), Value(0.75), 1));
}
// begin 109552
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88021 = c[0]; Value i_88022 = c[1]; Value T6_88023 = c[2]; 
(void)({ const double t209301 = 0.9; set(get(K2_88021, NM(186), SITE(131948)), NM(290), Value(t209301), SITE(131949)); t209301; });
return ({ const Value t209302[] = {K2_88021, get(T6_88023, NM(481), SITE(131950)), add(get(T6_88023, NM(8), SITE(131951)), Value(1.0)), get(T6_88023, NM(302), SITE(131952)), get(T6_88023, NM(49), SITE(131953))}; call(G.pen5_3198, undefined, t209302, uint32_t(5)); });
}
// coco 109703
Value w14573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209483[] = {Value(8.0), ({ const Value t209484[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t209484, uint32_t(1)); })}; call(G.set7_3205, undefined, t209483, uint32_t(2)); });
}
// X 110169
Value w14599(const Call& c) { (void)c;   const Value x_88230 = c.fn->held_()[0];   
return x_88230;
}
// balloons 110703
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88609 = c[0]; Value i_88610 = c[1]; Value T6_88611 = c[2]; 
const Value t211078 = K2_88609; needObject(t211078); Value c2_88612 = get(t211078, NM(186), SITE(132971)); Value time_88613 = get(t211078, NM(507), SITE(132972)); Value L5_88614 = get(t211078, NM(207), SITE(132973)); double a2_88615 = ({ double t211082 = ({ Value t211081 = ({ const Value t211079[] = {Value(Jmod(num(get(get(K2_88609, NM(268), SITE(132974)), NM(174), SITE(132975))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t211079, uint32_t(3)); }); (num(t211081) * (1.0 - num(({ const Value t211080[] = {Value(Jmod(num(get(get(K2_88609, NM(268), SITE(132976)), NM(174), SITE(132977))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t211080, uint32_t(3)); })))); }); (t211082 * ((less(get(get(K2_88609, NM(504), SITE(132978)), NM(541), SITE(132979)), Value(7.0), 0) && less(get(get(K2_88609, NM(504), SITE(132980)), NM(542), SITE(132981)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88615 < 0.02)) {
return undefined;
}
(void)({ const Value t211083 = c2_88612; invoke(t211083, NM(35), SITE(132982), nullptr, uint32_t(0)); });
(void)({ const double t211084 = a2_88615; set(c2_88612, NM(30), Value(t211084), SITE(132983)); t211084; });
{ Box* j_88616 = box(Value(0.0));
for (bool t211085 = false;; t211085 = true) { if (t211085) { j_88616 = box(j_88616->v); (j_88616->v = Value((num(j_88616->v) + 1.0)));
 } if (!less(j_88616->v, Value(4.0), 0)) break;
{
double z_88618 = ({ Value t211086 = get(i_88610, NM(522), SITE(132984)); (num(t211086) * (0.8 + (0.6 * num(f14645(1.0, i_88610, j_88616))))); }); double m3_88619 = ({ Value t211087 = get(K2_88609, NM(116), SITE(132985)); (num(t211087) / num(add(Value(z_88618), get(K2_88609, NM(517), SITE(132986))))); }); Value P15_88620 = ({ const Value t211088[] = {K2_88609, ({ const Value t211089 = K2_88609; ({ const Value t211090[] = {({ Value t211092 = ({ Value t211091 = get(i_88610, NM(103), SITE(132987)); add(t211091, Value(((num(j_88616->v) - 1.5) * 90.0))); }); add(t211092, Value((40.0 * num(f14645(2.0, i_88610, j_88616))))); }), Value(z_88618)}; invoke(t211089, NM(523), SITE(132988), t211090, uint32_t(2)); }); }), Value(({ Value t211100 = add(get(get(K2_88609, NM(488), SITE(132989)), NM(8), SITE(132990)), Value(116.0)); Jmax(num(t211100), ({ Value t211099 = ({ const Value t211093 = K2_88609; ({ const Value t211094[] = {({ const Value t211095 = get(K2_88609, NM(515), SITE(132991)); ({ const Value t211096[] = {get(i_88610, NM(103), SITE(132992))}; invoke(t211095, NM(42), SITE(132993), t211096, uint32_t(1)); }); }), Value(z_88618)}; invoke(t211093, NM(524), SITE(132994), t211094, uint32_t(2)); }); }); (num(t211099) - (({ double t211098 = (20.0 + (60.0 * num(f14645(3.0, i_88610, j_88616)))); (t211098 + (4.0 * std::sin(num(({ double t211097 = (num(time_88613) * 0.05); add(Value(t211097), j_88616->v); }))))); }) * m3_88619)); })); })), Value((Jmax(m3_88619, 0.5) * 1.2)), get(T6_88611, NM(49), SITE(132995))}; call(G.pen5_3198, undefined, t211088, uint32_t(5)); }); Value cols3_88621 = listed({({ Value t211102 = G.SHADE_3441; element(t211102, Jmod(num(({ Value t211101 = j_88616->v; add(t211101, get(i_88610, NM(516), SITE(132996))); })), 6.0)); }), ({ Value t211104 = G.SHADE_3441; element(t211104, Jmod(num(({ double t211103 = ((num(j_88616->v) * 2.0) + 3.0); add(Value(t211103), get(i_88610, NM(516), SITE(132997))); })), 6.0)); })});
(void)({ const double t211105 = 0.8; set(c2_88612, NM(290), Value(t211105), SITE(132998)); t211105; });
{ double e_88624 = 0.0;
for (; (e_88624 < 6.0); (e_88624 = (e_88624 + 1.0))) {
{

(void)({ const Value t211107 = P15_88620; ({ const Value t211108[] = {listed({listed({Value((f14646(e_88624) * 0.16)), Value(0.0)}), listed({Value(f14646(e_88624)), Value(6.0), Value(f14646(e_88624)), Value(12.0)}), listed({Value(f14646(e_88624)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14646((e_88624 + 1.0))), Value(20.0), Value(f14646((e_88624 + 1.0))), Value(12.0)}), listed({Value(f14646((e_88624 + 1.0))), Value(6.0), Value((f14646((e_88624 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t211109 = T6_88611; ({ const Value t211110[] = {element(cols3_88621, double(i32(e_88624) & i32(1.0)))}; invoke(t211109, NM(484), SITE(132999), t211110, uint32_t(1)); }); }), Value(false)}; invoke(t211107, NM(722), SITE(133000), t211108, uint32_t(3)); }); });
}
} }
(void)({ const Value t211111 = P15_88620; ({ const Value t211112[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t211111, NM(722), SITE(133001), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P15_88620; ({ const Value t211114[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t211115 = T6_88611; ({ const Value t211116[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t211115, NM(484), SITE(133002), t211116, uint32_t(1)); }); })}; invoke(t211113, NM(488), SITE(133003), t211114, uint32_t(5)); }); });
(void)({ const Value t211117 = P15_88620; ({ const Value t211118[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t211117, NM(210), SITE(133004), t211118, uint32_t(1)); }); });
double fire4_88622 = ((std::sin(({ double t211119 = (num(time_88613) * 0.7); (t211119 + (num(j_88616->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88622)) {
(void)({ const Value t211120[] = {K2_88609, ({ const Value t211121 = P15_88620; ({ const Value t211122[] = {Value(0.0)}; invoke(t211121, NM(481), SITE(133005), t211122, uint32_t(1)); }); }), ({ const Value t211123 = P15_88620; ({ const Value t211124[] = {Value(3.0)}; invoke(t211123, NM(485), SITE(133006), t211124, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88620, NM(302), SITE(133007))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88614, NM(65), SITE(133008))))))}; call(G.glow3_3199, undefined, t211120, uint32_t(6)); });
}
}
} }
(void)({ const Value t211125 = c2_88612; invoke(t211125, NM(40), SITE(133009), nullptr, uint32_t(0)); });
return undefined;
}
// gatoreyes 111368
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89110 = c[0]; Value q2_89111 = c[1]; Value T6_89112 = c[2]; 
const Value t212536 = K2_89110; needObject(t212536); Value c2_89113 = get(t212536, NM(186), SITE(133901)); Value css12_89114 = get(t212536, NM(479), SITE(133902)); Value L5_89115 = get(t212536, NM(207), SITE(133903)); Value lev_89116 = ({ const Value t212537[] = {K2_89110, get(q2_89111, NM(103), SITE(133904))}; call(G.lev__3484, undefined, t212537, uint32_t(2)); }); double a2_89117 = ({ Value t212540 = ({ const Value t212538[] = {get(L5_89115, NM(65), SITE(133905)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t212538, uint32_t(3)); }); (num(t212540) * ((std::fabs(({ Value t212539 = get(K2_89110, NM(103), SITE(133906)); (num(t212539) - num(get(q2_89111, NM(103), SITE(133907)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_89117 < 0.02)) {
return undefined;
}
{ double j_89118 = 0.0;
for (; (j_89118 < 5.0); (j_89118 = (j_89118 + 1.0))) {
{
double z_89119 = (num(({ Value t212542 = get(q2_89111, NM(522), SITE(133908)); add(t212542, Value((2.0 * j_89118))); })) - 4.0); double X_89120 = ({ double t212545 = (num(get(q2_89111, NM(103), SITE(133909))) - 10.0); (t212545 + (22.0 * num(({ const Value t212543 = T6_89112; ({ const Value t212544[] = {Value(j_89118)}; invoke(t212543, NM(61), SITE(133910), t212544, uint32_t(1)); }); })))); }); double m3_89121 = ({ Value t212546 = get(K2_89110, NM(116), SITE(133911)); (num(t212546) / num(add(Value(z_89119), get(K2_89110, NM(517), SITE(133912))))); }); Value x_89122 = ({ const Value t212547 = K2_89110; ({ const Value t212548[] = {Value(X_89120), Value(z_89119)}; invoke(t212547, NM(523), SITE(133913), t212548, uint32_t(2)); }); }); double y_89123 = (num(({ const Value t212549 = K2_89110; ({ const Value t212550[] = {lev_89116, Value(z_89119)}; invoke(t212549, NM(524), SITE(133914), t212550, uint32_t(2)); }); })) - (0.14 * m3_89121)); double dim15_89124 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t212551 = (num(get(K2_89110, NM(507), SITE(133915))) * 0.23); (t212551 + (j_89118 * 1.9)); }))) * 6.0))));
for (Walk t212552(listed({Value((-0.13)), Value(0.13)})); t212552.next();) { Value d_89125 = t212552.now();
{
(void)({ const Value t212554 = ({ const Value t212553[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_89117 * dim15_89124))}; call(css12_89114, undefined, t212553, uint32_t(2)); }); set(c2_89113, NM(27), t212554, SITE(133916)); t212554; });
(void)({ const Value t212555 = c2_89113; invoke(t212555, NM(119), SITE(133917), nullptr, uint32_t(0)); });
(void)({ const Value t212556 = c2_89113; ({ const Value t212557[] = {add(x_89122, Value(((num(d_89125) * m3_89121) * 1.4))), Value(y_89123), Value(Jmax(1.0, (0.06 * m3_89121))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212556, NM(275), SITE(133918), t212557, uint32_t(5)); }); });
(void)({ const Value t212558 = c2_89113; invoke(t212558, NM(204), SITE(133919), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// shop 111772
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89280 = c[0]; Value i_89281 = c[1]; Value B14_89282 = c[2]; Value T6_89283 = c[3]; 
Value P15_89284 = ({ const Value t213047[] = {K2_89280, ({ const Value t213048 = B14_89282; ({ const Value t213049[] = {Value(0.0)}; invoke(t213048, NM(481), SITE(134264), t213049, uint32_t(1)); }); }), ({ const Value t213050 = B14_89282; ({ const Value t213051[] = {Value(0.0)}; invoke(t213050, NM(485), SITE(134265), t213051, uint32_t(1)); }); }), get(B14_89282, NM(302), SITE(134266)), get(T6_89283, NM(190), SITE(134267))}; call(G.pen5_3198, undefined, t213047, uint32_t(5)); }); const Value t213052 = K2_89280; needObject(t213052); Value c2_89285 = get(t213052, NM(186), SITE(134268)); Value L5_89286 = get(t213052, NM(207), SITE(134269)); Value mat5_89287 = Value(function(w14739, "mat5", 1, {K2_89280, T6_89283}, 2)); Value acc_89288 = f14739(get(T6_89283, NM(1089), SITE(134270)), K2_89280, T6_89283); Value r4_89289 = Value(function(w14740, "r4", 1, {i_89281}, 2));
(void)({ const double t213053 = 1.0; set(c2_89285, NM(290), Value(t213053), SITE(134271)); t213053; });
(void)({ const Value t213054 = P15_89284; ({ const Value t213055[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14739(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89280, T6_89283)}; invoke(t213054, NM(488), SITE(134272), t213055, uint32_t(5)); }); });
(void)({ const Value t213056 = P15_89284; ({ const Value t213057[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14739(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89280, T6_89283)}; invoke(t213056, NM(487), SITE(134273), t213057, uint32_t(2)); }); });
(void)({ const Value t213058 = P15_89284; ({ const Value t213059[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_89288, Value(1.5)}; invoke(t213058, NM(210), SITE(134274), t213059, uint32_t(3)); }); });
(void)({ const Value t213060 = P15_89284; ({ const Value t213061[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_89288}; invoke(t213060, NM(488), SITE(134275), t213061, uint32_t(5)); }); });
(void)({ const Value t213062 = T6_89283; ({ const Value t213063[] = {B14_89282}; invoke(t213062, NM(647), SITE(134276), t213063, uint32_t(1)); }); });
(void)({ const Value t213064 = P15_89284; ({ const Value t213065[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14739(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_89280, T6_89283)}; invoke(t213064, NM(488), SITE(134277), t213065, uint32_t(5)); }); });
(void)({ const Value t213066 = P15_89284; ({ const Value t213067[] = {TX(11894), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t213068 = K2_89280; ({ const Value t213069[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t213068, NM(479), SITE(134278), t213069, uint32_t(1)); }); })}; invoke(t213066, NM(39), SITE(134279), t213067, uint32_t(5)); }); });
(void)({ const Value t213070 = P15_89284; ({ const Value t213071[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14739(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_89280, T6_89283)}; invoke(t213070, NM(488), SITE(134280), t213071, uint32_t(5)); }); });
(void)({ const Value t213072 = P15_89284; ({ const Value t213073[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t213074 = K2_89280; ({ const Value t213075[] = {G.WHITE17_3434, Value(0.95)}; invoke(t213074, NM(479), SITE(134281), t213075, uint32_t(2)); }); })}; invoke(t213072, NM(39), SITE(134282), t213073, uint32_t(5)); }); });
(void)({ const Value t213076 = P15_89284; ({ const Value t213077[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14739(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_89280, T6_89283)}; invoke(t213076, NM(488), SITE(134283), t213077, uint32_t(5)); }); });
{ double e_89292 = 0.0;
for (; (e_89292 < 8.0); (e_89292 = (e_89292 + 1.0))) {
(void)({ const Value t213079 = P15_89284; ({ const Value t213080[] = {Value((3.36 + (e_89292 * 0.32))), Value(0.5), Value(0.15), f14739((truthy(double(i32(e_89292) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_89280, T6_89283), Value(false)}; invoke(t213079, NM(349), SITE(134284), t213080, uint32_t(5)); }); });
} }
(void)({ const Value t213081 = P15_89284; ({ const Value t213082[] = {({ Value t213083 = listed({TX(13450), TX(13451), TX(13452)}); element(t213083, Jmod(num(get(i_89281, NM(516), SITE(134285))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t213084 = K2_89280; ({ const Value t213085[] = {G.BLACK15_3436, Value(0.0)}; invoke(t213084, NM(479), SITE(134286), t213085, uint32_t(2)); }); })}; invoke(t213081, NM(39), SITE(134287), t213082, uint32_t(5)); }); });
(void)({ const Value t213086[] = {K2_89280, P15_89284, ({ Value t213087 = listed({TX(13453), TX(13451), TX(13452)}); element(t213087, Jmod(num(get(i_89281, NM(516), SITE(134288))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t213089 = G.NEON3_3193; element(t213089, ({ Value t213088 = G.TUBES_3440; element(t213088, Jmod(num(get(i_89281, NM(516), SITE(134289))), 3.0)); })); })}; call(G.neonText2_3201, undefined, t213086, uint32_t(7)); });
(void)({ Value t213090 = get(i_89281, NM(516), SITE(134290)); f3305(K2_89280, P15_89284, Value((-12.0)), Value(8.6), t213090, f14739(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89280, T6_89283), undefined); });
(void)({ Value t213091 = add(get(i_89281, NM(516), SITE(134291)), Value(1.0)); f3305(K2_89280, P15_89284, Value(13.0), Value(7.0), t213091, f14739(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89280, T6_89283), undefined); });
(void)({ const Value t213092 = G.littles9_3483; ({ const Value t213093[] = {K2_89280, made(SHAPE(2091), {get(i_89281, NM(516), SITE(134292)), add(get(i_89281, NM(103), SITE(134293)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t213094 = P15_89284; ({ const Value t213095[] = {Value(11.6)}; invoke(t213094, NM(481), SITE(134294), t213095, uint32_t(1)); }); }), ({ const Value t213096 = P15_89284; ({ const Value t213097[] = {Value(0.0)}; invoke(t213096, NM(485), SITE(134295), t213097, uint32_t(1)); }); }), get(B14_89282, NM(302), SITE(134296)), get(T6_89283, NM(190), SITE(134297)), mat5_89287, Value(function(w14741, "shade", 0, {}, 0)), r4_89289})}; invoke(t213092, NM(3344), SITE(134298), t213093, uint32_t(3)); }); });
return undefined;
}
// roof 111793
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89293 = c[0]; Value i_89294 = c[1]; Value B14_89295 = c[2]; Value T6_89296 = c[3]; Value box11_89297 = c[4]; 
Value P15_89298 = ({ const Value t213103[] = {K2_89293, ({ const Value t213104 = B14_89295; ({ const Value t213105[] = {Value(0.0)}; invoke(t213104, NM(481), SITE(134302), t213105, uint32_t(1)); }); }), ({ const Value t213106 = B14_89295; ({ const Value t213107[] = {Value(0.0)}; invoke(t213106, NM(485), SITE(134303), t213107, uint32_t(1)); }); }), get(B14_89295, NM(302), SITE(134304)), get(T6_89296, NM(190), SITE(134305))}; call(G.pen5_3198, undefined, t213103, uint32_t(5)); }); Value F6_89299 = ({ const Value t213108[] = {Value(22.0)}; call(box11_89297, undefined, t213108, uint32_t(1)); }); double y_89300 = 4.9; const Value t213109 = K2_89293; needObject(t213109); Value c2_89302 = get(t213109, NM(186), SITE(134306)); Value L5_89303 = get(t213109, NM(207), SITE(134307));
for (Walk t213110(listed({Value((-11.5)), Value(11.5)})); t213110.next();) { Value a2_89305 = t213110.now();
(void)({ const Value t213111 = P15_89298; ({ const Value t213112[] = {Value((num(a2_89305) - 0.3)), Value(0.0), Value(0.6), Value(y_89300), f14743(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_89293, T6_89296)}; invoke(t213111, NM(488), SITE(134308), t213112, uint32_t(5)); }); });
}
(void)({ const Value t213113 = c2_89302; invoke(t213113, NM(119), SITE(134309), nullptr, uint32_t(0)); });
(void)({ const Value t213114 = c2_89302; ({ const Value t213115[] = {({ const Value t213116 = B14_89295; ({ const Value t213117[] = {Value((-13.0))}; invoke(t213116, NM(481), SITE(134310), t213117, uint32_t(1)); }); }), ({ const Value t213118 = B14_89295; ({ const Value t213119[] = {Value(y_89300)}; invoke(t213118, NM(485), SITE(134311), t213119, uint32_t(1)); }); })}; invoke(t213114, NM(326), SITE(134312), t213115, uint32_t(2)); }); });
(void)({ const Value t213120 = c2_89302; ({ const Value t213121[] = {({ const Value t213122 = B14_89295; ({ const Value t213123[] = {Value(13.0)}; invoke(t213122, NM(481), SITE(134313), t213123, uint32_t(1)); }); }), ({ const Value t213124 = B14_89295; ({ const Value t213125[] = {Value(y_89300)}; invoke(t213124, NM(485), SITE(134314), t213125, uint32_t(1)); }); })}; invoke(t213120, NM(276), SITE(134315), t213121, uint32_t(2)); }); });
(void)({ const Value t213126 = c2_89302; ({ const Value t213127[] = {({ const Value t213128 = F6_89299; ({ const Value t213129[] = {Value(13.0)}; invoke(t213128, NM(481), SITE(134316), t213129, uint32_t(1)); }); }), ({ const Value t213130 = F6_89299; ({ const Value t213131[] = {Value(y_89300)}; invoke(t213130, NM(485), SITE(134317), t213131, uint32_t(1)); }); })}; invoke(t213126, NM(276), SITE(134318), t213127, uint32_t(2)); }); });
(void)({ const Value t213132 = c2_89302; ({ const Value t213133[] = {({ const Value t213134 = F6_89299; ({ const Value t213135[] = {Value((-13.0))}; invoke(t213134, NM(481), SITE(134319), t213135, uint32_t(1)); }); }), ({ const Value t213136 = F6_89299; ({ const Value t213137[] = {Value(y_89300)}; invoke(t213136, NM(485), SITE(134320), t213137, uint32_t(1)); }); })}; invoke(t213132, NM(276), SITE(134321), t213133, uint32_t(2)); }); });
(void)({ const Value t213138 = c2_89302; invoke(t213138, NM(277), SITE(134322), nullptr, uint32_t(0)); });
(void)({ const Value t213145 = ({ const Value t213139 = K2_89293; ({ const Value t213140[] = {({ const Value t213141 = K2_89293; ({ const Value t213142[] = {({ const Value t213143 = T6_89296; ({ const Value t213144[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t213143, NM(892), SITE(134323), t213144, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_89303, NM(65), SITE(134324)))))}; invoke(t213141, NM(480), SITE(134325), t213142, uint32_t(3)); }); })}; invoke(t213139, NM(479), SITE(134326), t213140, uint32_t(1)); }); }); set(c2_89302, NM(27), t213145, SITE(134327)); t213145; });
(void)({ const Value t213146 = c2_89302; invoke(t213146, NM(204), SITE(134328), nullptr, uint32_t(0)); });
(void)({ const Value t213147 = P15_89298; ({ const Value t213148[] = {Value((-13.6)), Value((y_89300 - 0.1)), Value(27.2), Value(1.4), f14743(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_89293, T6_89296)}; invoke(t213147, NM(488), SITE(134329), t213148, uint32_t(5)); }); });
(void)({ const Value t213149 = P15_89298; ({ const Value t213150[] = {Value((-13.6)), Value((y_89300 + 0.1)), Value(27.2), Value(0.28), ({ const Value t213151 = K2_89293; ({ const Value t213152[] = {({ const Value t213153 = T6_89296; ({ const Value t213154[] = {get(T6_89296, NM(1089), SITE(134330))}; invoke(t213153, NM(892), SITE(134331), t213154, uint32_t(1)); }); })}; invoke(t213151, NM(479), SITE(134332), t213152, uint32_t(1)); }); }), Value(false)}; invoke(t213149, NM(488), SITE(134333), t213150, uint32_t(6)); }); });
(void)({ const Value t213155 = P15_89298; ({ const Value t213156[] = {Value((-13.6)), Value((y_89300 + 0.5)), Value(27.2), Value(0.28), f14743(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_89293, T6_89296), Value(false)}; invoke(t213155, NM(488), SITE(134334), t213156, uint32_t(6)); }); });
(void)({ const Value t213157 = P15_89298; ({ const Value t213158[] = {TX(518), Value(0.0), Value((y_89300 + 0.16)), Value(0.9), ({ const Value t213159 = K2_89293; ({ const Value t213160[] = {({ const Value t213161 = K2_89293; ({ const Value t213162[] = {({ const Value t213163 = T6_89296; ({ const Value t213164[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t213163, NM(892), SITE(134335), t213164, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t213165[] = {get(L5_89303, NM(65), SITE(134336)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t213165, uint32_t(3)); })}; invoke(t213161, NM(480), SITE(134337), t213162, uint32_t(3)); }); })}; invoke(t213159, NM(479), SITE(134338), t213160, uint32_t(1)); }); })}; invoke(t213157, NM(39), SITE(134339), t213158, uint32_t(5)); }); });
(void)({ const Value t213166[] = {K2_89293, P15_89298, listed({listed({listed({Value((-13.6)), Value((y_89300 + 1.32))}), listed({Value(13.6), Value((y_89300 + 1.32))})})}), ({ Value t213168 = G.NEON3_3193; element(t213168, ({ Value t213167 = G.TUBES_3440; element(t213167, Jmod(num(get(i_89294, NM(516), SITE(134340))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3200, undefined, t213166, uint32_t(5)); });
if (less(get(L5_89303, NM(65), SITE(134341)), Value(0.01), 1)) {
{
(void)({ const Value t213172 = ({ const Value t213169 = K2_89293; ({ const Value t213170[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t213171[] = {get(L5_89303, NM(65), SITE(134342)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t213171, uint32_t(3)); }))))}; invoke(t213169, NM(479), SITE(134343), t213170, uint32_t(2)); }); }); set(c2_89302, NM(27), t213172, SITE(134344)); t213172; });
{ double e_89306 = (-10.0);
for (; (e_89306 <= 10.0); (void)(e_89306 = (e_89306 + 4.0))) {
(void)({ const Value t213174 = c2_89302; ({ const Value t213175[] = {({ const Value t213176 = B14_89295; ({ const Value t213177[] = {Value(e_89306)}; invoke(t213176, NM(481), SITE(134345), t213177, uint32_t(1)); }); }), ({ const Value t213178 = B14_89295; ({ const Value t213179[] = {Value((y_89300 - 0.16))}; invoke(t213178, NM(485), SITE(134346), t213179, uint32_t(1)); }); }), Value((1.8 * num(get(B14_89295, NM(302), SITE(134347))))), Value(1.7)}; invoke(t213174, NM(46), SITE(134348), t213175, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// dunes2 112004
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value X_89403 = c[0]; Value z_89404 = c[1]; Value base11_89405 = c[2]; Value k_89406 = c[3]; Value sd_89407 = c[4]; Value w_89408 = c[5]; Value land3_89409 = c[6]; 
(void)({ const Value t213325 = land3_89409; ({ const Value t213326[] = {X_89403, Value(1000000000.0), Value(0.0)}; invoke(t213325, NM(569), SITE(134441), t213326, uint32_t(3)); }); });
Value shore6_89410 = ({ const Value t213327[] = {land3_89409, X_89403, add(({ const Value t213328[] = {sd_89407, X_89403}; call(G.SHORE_3202, undefined, t213328, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3521, undefined, t213327, uint32_t(4)); }); Value n3_89411 = ({ const Value t213329[] = {sd_89407, k_89406, X_89403, z_89404}; call(G.roll4_3519, undefined, t213329, uint32_t(4)); });
if (less(z_89404, shore6_89410, 0)) {
{
double top3_89412 = ({ double t213339 = ({ double t213337 = (({ Value t213332 = ({ const Value t213330[] = {z_89404, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t213330, uint32_t(3)); }); (num(t213332) * (1.0 - num(({ const Value t213331[] = {z_89404, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t213331, uint32_t(3)); })))); }) * 3.4); (t213337 * num(({ const Value t213333[] = {({ Value t213336 = ({ const Value t213334[] = {sd_89407, Value(1625.0), Value((num(X_89403) / 95.0))}; call(G.noise_269, undefined, t213334, uint32_t(3)); }); add(t213336, Value((0.4 * num(({ const Value t213335[] = {sd_89407, Value(1626.0), Value((num(X_89403) / 31.0))}; call(G.noise_269, undefined, t213335, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t213333, uint32_t(3)); }))); }); (t213339 * (1.0 - (0.97 * num(({ const Value t213338[] = {w_89408, X_89403}; call(G.low5_3525, undefined, t213338, uint32_t(2)); }))))); });
return ({ Value t213344 = add(({ const Value t213340[] = {Value((num(base11_89405) - 0.5)), ({ const Value t213341[] = {Value(Jmax(2.2, (num(base11_89405) - 3.2))), Value(0.9), ({ const Value t213342[] = {z_89404, Value(66.0), shore6_89410}; call(G.ease_267, undefined, t213342, uint32_t(3)); })}; call(G.mix3_265, undefined, t213341, uint32_t(3)); }), ({ const Value t213343[] = {z_89404, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213343, uint32_t(3)); })}; call(G.mix3_265, undefined, t213340, uint32_t(3)); }), Value(top3_89412)); add(t213344, Value((0.2 * num(n3_89411)))); });
}
}
return Value(((less(z_89404, Value(5000.0), 1) && less(({ const Value t213345[] = {sd_89407, add(k_89406, Value(200.0)), Value((num(X_89403) / 3400.0))}; call(G.noise_269, undefined, t213345, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89404))) : (-8.0)));
}
// function 112966
Value w14812(const Call& c) { (void)c;   const Value K2_89729 = c.fn->held_()[0]; const Value i_89730 = c.fn->held_()[1];  Value X_89745 = c[0]; 
return ({ const Value t214343 = get(K2_89729, NM(104), SITE(134952)); ({ const Value t214344[] = {X_89745, get(i_89730, NM(522), SITE(134953))}; invoke(t214343, NM(81), SITE(134954), t214344, uint32_t(2)); }); });
}
// function 113947
Value w14913(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90451 = c.fn->held_()[0]; const double dir_90453 = num(c.fn->held_()[1]); const Value u_90454 = c.fn->held_()[2]; const Value K2_90450 = c.fn->held_()[3]; const Value T6_90452 = c.fn->held_()[4];   
{ double e_90456 = 0.0;
for (; (e_90456 < 5.0); (e_90456 = (e_90456 + 1.0))) {
{
Value X_90457 = ({ Value t216638 = get(q2_90451, NM(103), SITE(136189)); add(t216638, Value((dir_90453 * (num(u_90454) - (e_90456 * 1.5))))); }); const Value t216640 = listOf(({ const Value t216639[] = {K2_90450, X_90457, get(q2_90451, NM(522), SITE(136190))}; call(G.foot4_3249, undefined, t216639, uint32_t(3)); })); Value x_90458 = element(t216640, 0.0); Value y_90459 = element(t216640, 1.0); Value m3_90460 = element(t216640, 2.0); Value P15_90461 = ({ const Value t216641[] = {K2_90450, x_90458, y_90459, m3_90460, get(T6_90452, NM(190), SITE(136191)), Value(dir_90453)}; call(G.pen5_3198, undefined, t216641, uint32_t(6)); }); Value f3_90462 = get(T6_90452, NM(204), SITE(136192));
(void)({ const Value t216642 = K2_90450; ({ const Value t216643[] = {X_90457, get(q2_90451, NM(522), SITE(136193)), ({ Obj* t216644 = object(5); copyInto(t216644, ({ const Value t216645 = K2_90450; ({ const Value t216646[] = {({ Value t216647 = get(q2_90451, NM(532), SITE(136194)); add(t216647, Value(e_90456)); })}; invoke(t216645, NM(578), SITE(136195), t216646, uint32_t(1)); }); })); t216644->put(NM(588), TX(13486)); t216644->put(NM(258), TX(516)); t216644->put(NM(370), Value(dir_90453)); t216644->put(NM(784), Value((num(u_90454) * 4.0))); Value{t216644}; })}; invoke(t216642, NM(579), SITE(136196), t216643, uint32_t(3)); }); });
(void)({ const Value t216648 = P15_90461; ({ const Value t216649[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t216650[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90462, undefined, t216650, uint32_t(1)); })}; invoke(t216648, NM(487), SITE(136197), t216649, uint32_t(2)); }); });
(void)({ const Value t216651 = P15_90461; ({ const Value t216652[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t216653[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90462, undefined, t216653, uint32_t(1)); }), Value(false)}; invoke(t216651, NM(488), SITE(136198), t216652, uint32_t(6)); }); });
if (truthy(e_90456)) {
(void)({ const Value t216654 = P15_90461; ({ const Value t216655[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t216656[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90462, undefined, t216656, uint32_t(1)); }), Value(1.4)}; invoke(t216654, NM(210), SITE(136199), t216655, uint32_t(3)); }); });
} else {
{
(void)({ const Value t216657 = P15_90461; ({ const Value t216658[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t216659[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90462, undefined, t216659, uint32_t(1)); })}; invoke(t216657, NM(488), SITE(136200), t216658, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hallAt 115705
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value w_90886 = c[0]; Value s2_90887 = c[1]; 
return ({ const Value t217457 = ({ Value t217452; t217452 = ({ const Value t217455 = ({ const Value t217454 = ({ const Value t217453[] = {w_90886, s2_90887}; call(G.underAt_3630, undefined, t217453, uint32_t(2)); }); if (t217454.none()) goto L217451; get(t217454, NM(102), SITE(136742)); }); ({ const Value t217456[] = {Value(function(w15057, "", 1, {s2_90887}, 2))}; invoke(t217455, NM(208), SITE(136743), t217456, uint32_t(1)); }); }); L217451: t217452; }); truthy(t217457) ? t217457 : null; });
}
// constructor 115781
Value w15071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90945 = c[0]; Value n3_90946 = c[1]; Value px3_90947 = c[2]; 
(void)({ const Value t217535 = c2_90945; set(self, NM(186), t217535, SITE(136796)); t217535; });
(void)({ const Value t217536 = n3_90946; set(self, NM(126), t217536, SITE(136797)); t217536; });
(void)({ const Value t217537 = px3_90947; set(self, NM(185), t217537, SITE(136798)); t217537; });
(void)({ const Value t217538 = TX(225); set(c2_90945, NM(303), t217538, SITE(136799)); t217538; });
(void)({ const double t217539 = (0.8 * num(px3_90947)); set(c2_90945, NM(290), Value(t217539), SITE(136800)); t217539; });
return self;
}
// stack 116068
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91113 = c[0]; Value w_91114 = c[1]; Value h4_91115 = c[2]; Value sd_91116 = c[3]; 
double n3_91117 = Jmax(2.0, Jround((num(h4_91115) / 10.0))); double hh_91118 = (num(h4_91115) / n3_91117);
{ Box* i_91119 = box(Value(0.0));
for (bool t217848 = false;; t217848 = true) { if (t217848) { i_91119 = box(i_91119->v); (i_91119->v = Value((num(i_91119->v) + 1.0)));
 } if (!less(i_91119->v, Value(n3_91117), 0)) break;
{
double W9_91121 = (num(w_91114) * (0.66 + (0.3 * num(f15104(1.0, sd_91116, i_91119))))); double x_91122 = ({ double t217849 = (num(w_91114) - W9_91121); (t217849 * (num(f15104(2.0, sd_91116, i_91119)) - 0.5)); }); Value q2_91123 = ({ Value t217850 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3655, 4.0)}); element(t217850, double(i32((num(f15104(3.0, sd_91116, i_91119)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217851 = B14_91113; ({ const Value t217852[] = {Value((x_91122 - (W9_91121 / 2.0))), Value((num(i_91119->v) * hh_91118)), Value(W9_91121), Value((hh_91118 - 0.7)), q2_91123}; invoke(t217851, NM(488), SITE(136961), t217852, uint32_t(5)); }); });
(void)({ const Value t217853 = B14_91113; ({ const Value t217854[] = {Value(((x_91122 - (W9_91121 / 2.0)) + 0.7)), Value(((x_91122 + (W9_91121 / 2.0)) - 0.7)), Value(((num(i_91119->v) * hh_91118) + 0.8)), Value(((num(add(i_91119->v, Value(1.0))) * hh_91118) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_91116, i_91119->v), Value(0.66)}; invoke(t217853, NM(1738), SITE(136962), t217854, uint32_t(10)); }); });
if (less(f15104(4.0, sd_91116, i_91119), Value(0.7), 0)) {
(void)({ const Value t217855 = B14_91113; ({ const Value t217856[] = {Value((x_91122 - (W9_91121 / 2.0))), Value(((num(add(i_91119->v, Value(1.0))) * hh_91118) - 0.8)), Value((W9_91121 * (0.4 + (0.6 * num(f15104(5.0, sd_91116, i_91119)))))), Value(1.5), add(sd_91116, i_91119->v)}; invoke(t217855, NM(97), SITE(136963), t217856, uint32_t(5)); }); });
}
if (less(f15104(6.0, sd_91116, i_91119), Value(0.3), 0)) {
(void)({ const Value t217857 = B14_91113; ({ const Value t217858[] = {Value((x_91122 + (W9_91121 * 0.2))), Value(((num(i_91119->v) * hh_91118) + 1.0)), Value((W9_91121 * 0.2)), Value((hh_91118 - 3.0)), ({ const Value t217859 = B14_91113; ({ const Value t217860[] = {G.ROSE_3650, Value(0.5), Value(0.3)}; invoke(t217859, NM(220), SITE(136964), t217860, uint32_t(3)); }); }), Value(0.0)}; invoke(t217857, NM(488), SITE(136965), t217858, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217861[] = {B14_91113, Value((num(w_91114) * 0.5)), h4_91115, sd_91116}; call(G.roofing_3664, undefined, t217861, uint32_t(4)); });
return undefined;
}
// r4 116205
Value f15117(double q2_91228, Value sd_91212, Box* i_91215) { Globals& G = *now_; 
return ({ const Value t218069[] = {sd_91212, Value((40.0 + q2_91228)), i_91215->v}; call(G.hash_268, undefined, t218069, uint32_t(3)); });
}
// market 116407
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91372 = c[0]; Value w_91373 = c[1]; Value h4_91374 = c[2]; Value sd_91375 = c[3]; Value n3_91376 = c[4]; 
Value S44_91377 = listed({listed({TX(13569), G.TEAL_3651}), listed({TX(13570), G.AMBER_3652}), listed({TX(13571), G.WARM21_3648}), listed({TX(13572), G.ROSE_3650}), listed({TX(13573), G.VIOLET_3653}), listed({TX(13574), G.AMBER_3652}), listed({TX(13575), G.WARM21_3648}), listed({TX(13576), G.ROSE_3650}), listed({TX(13577), G.AMBER_3652}), listed({TX(13578), G.TEAL_3651}), listed({TX(13579), G.COOL2_3649}), listed({TX(13580), G.TEAL_3651}), listed({TX(13581), G.ROSE_3650}), listed({TX(13582), G.VIOLET_3653}), listed({TX(13583), G.COOL2_3649}), listed({TX(13584), G.TEAL_3651}), listed({TX(13585), G.AMBER_3652}), listed({TX(13586), G.WARM21_3648}), listed({TX(13587), G.AMBER_3652}), listed({TX(13588), G.ROSE_3650}), listed({TX(13589), G.COOL2_3649}), listed({TX(13590), G.VIOLET_3653})});
{ Box* s2_91378 = box(Value(0.0));
for (bool t218351 = false;; t218351 = true) { if (t218351) { s2_91378 = box(s2_91378->v); (s2_91378->v = Value((num(s2_91378->v) + 1.0)));
 } if (!less(s2_91378->v, Value(3.0), 0)) break;
{
double W9_91380 = 4.76; double x_91381 = ((-7.2) + (num(s2_91378->v) * 4.82)); double H7_91382 = ({ double t218352 = (num(h4_91374) - 1.4); (t218352 - (2.6 * num(f15141(1.0, sd_91375, s2_91378)))); }); Value wall6_91383 = ({ Value t218353 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t218353, std::floor((5.0 * num(f15141(2.0, sd_91375, s2_91378))))); }); const Value t218356 = listOf(({ const Value t218354[] = {S44_91377, ({ double t218355 = (num(n3_91376) * 3.0); add(Value(t218355), s2_91378->v); })}; call(G.nameAt_3681, undefined, t218354, uint32_t(2)); })); Value name_91384 = element(t218356, 0.0); Value q2_91385 = element(t218356, 1.0);
(void)({ const Value t218357 = B14_91372; ({ const Value t218358[] = {Value(x_91381), Value(0.0), Value(W9_91380), Value(H7_91382), wall6_91383}; invoke(t218357, NM(488), SITE(137162), t218358, uint32_t(5)); }); });
(void)({ const Value t218359 = B14_91372; ({ const Value t218360[] = {Value((x_91381 + 0.2)), Value(0.3), Value((W9_91380 - 0.4)), Value(2.6), ({ const Value t218361 = B14_91372; ({ const Value t218362[] = {G.WARM21_3648, Value(1.0), Value(0.5)}; invoke(t218361, NM(220), SITE(137163), t218362, uint32_t(3)); }); }), Value(0.6)}; invoke(t218359, NM(488), SITE(137164), t218360, uint32_t(6)); }); });
{ double e_91389 = 0.0;
for (; (e_91389 < 3.0); (e_91389 = (e_91389 + 1.0))) {
{
(void)({ const Value t218364 = B14_91372; ({ const Value t218365[] = {listed({listed({Value(((x_91381 + 0.3) + (e_91389 * 1.45))), Value(0.0)}), listed({Value(((x_91381 + 0.25) + (e_91389 * 1.45))), Value(0.8)}), listed({Value(((x_91381 + 1.6) + (e_91389 * 1.45))), Value(0.8)}), listed({Value(((x_91381 + 1.55) + (e_91389 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t218364, NM(487), SITE(137165), t218365, uint32_t(3)); }); });
{ double k_91390 = 0.0;
for (; (k_91390 < 7.0); (k_91390 = (k_91390 + 1.0))) {
(void)({ const Value t218367 = B14_91372; ({ const Value t218368[] = {Value(({ double t218369 = ((x_91381 + 0.4) + (e_91389 * 1.45)); (t218369 + (k_91390 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91390) & i32(1.0))))), Value(0.13), ({ const Value t218370[] = {B14_91372, ({ Value t218372 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t218372, Jmod(num(add(({ double t218371 = e_91389; add(Value(t218371), s2_91378->v); }), sd_91375)), 5.0)); }), Value(0.75)}; call(G.dim4_3674, undefined, t218370, uint32_t(3)); })}; invoke(t218367, NM(349), SITE(137166), t218368, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t218373 = B14_91372; ({ const Value t218374[] = {Value((x_91381 + 0.1)), Value(3.2), Value((W9_91380 - 0.2)), Value(0.8), (truthy(get(B14_91372, NM(126), SITE(137168))) ? ({ const Value t218375[] = {({ const Value t218376 = q2_91385; ({ const Value t218377[] = {Value(function(w15142, "", 1, {}, 2))}; invoke(t218376, NM(16), SITE(137167), t218377, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218375, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t218373, NM(488), SITE(137169), t218374, uint32_t(6)); }); });
(void)({ const Value t218378 = B14_91372; ({ const Value t218379[] = {name_91384, Value((x_91381 + (W9_91380 / 2.0))), Value(3.38), Value(0.52), q2_91385}; invoke(t218378, NM(39), SITE(137170), t218379, uint32_t(5)); }); });
Value A3_91386 = ({ Value t218380 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t218380, std::floor((4.0 * num(f15141(3.0, sd_91375, s2_91378))))); });
{ double e_91392 = 0.0;
for (; (e_91392 < 8.0); (e_91392 = (e_91392 + 1.0))) {
(void)({ const Value t218382 = B14_91372; ({ const Value t218383[] = {listed({listed({Value((x_91381 + ((e_91392 * W9_91380) / 8.0))), Value(3.15)}), listed({Value(((x_91381 - 0.15) + ((e_91392 * (W9_91380 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_91381 - 0.15) + (((e_91392 + 1.0) * (W9_91380 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_91381 + (((e_91392 + 1.0) * W9_91380) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91392) & i32(1.0))) ? A3_91386 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t218382, NM(487), SITE(137171), t218383, uint32_t(3)); }); });
} }
double f3_91387 = Jmax(1.0, std::floor(((H7_91382 - 4.4) / 2.8)));
{ double i_91393 = 0.0;
for (; (i_91393 < f3_91387); (i_91393 = (i_91393 + 1.0))) {
{
(void)({ const Value t218385[] = {B14_91372, Value((x_91381 + 0.5)), Value((4.6 + (i_91393 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15141((10.0 + i_91393), sd_91375, s2_91378), Value(0.7), 0))}; call(G.win2_3675, undefined, t218385, uint32_t(7)); });
(void)({ const Value t218386[] = {B14_91372, Value((x_91381 + 2.8)), Value((4.6 + (i_91393 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15141((14.0 + i_91393), sd_91375, s2_91378), Value(0.7), 0))}; call(G.win2_3675, undefined, t218386, uint32_t(7)); });
if (less(f15141((18.0 + i_91393), sd_91375, s2_91378), Value(0.6), 0)) {
{
double y_91394 = (6.5 + (i_91393 * 2.8));
(void)({ const Value t218387 = B14_91372; ({ const Value t218388[] = {listed({listed({Value((x_91381 + 0.2)), Value(y_91394)}), listed({Value(((x_91381 + W9_91380) - 0.2)), Value((y_91394 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t218387, NM(49), SITE(137172), t218388, uint32_t(3)); }); });
{ double k_91395 = 0.0;
for (; (k_91395 < 6.0); (k_91395 = (k_91395 + 1.0))) {
(void)({ const Value t218390 = B14_91372; ({ const Value t218391[] = {Value(((x_91381 + 0.4) + (k_91395 * 0.7))), Value(((y_91394 - 0.62) - (0.1 * double(i32(k_91395) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t218392[] = {B14_91372, ({ Value t218394 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t218394, double(i32(num(({ double t218393 = k_91395; add(Value(t218393), s2_91378->v); }))) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218392, uint32_t(2)); }), Value(0.0)}; invoke(t218390, NM(488), SITE(137173), t218391, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15141(4.0, sd_91375, s2_91378), Value(0.6), 0)) {
(void)({ const Value t218395 = B14_91372; ({ const Value t218396[] = {Value(x_91381), Value(H7_91382), Value(W9_91380), Value(0.9), add(sd_91375, s2_91378->v), Value(1.0)}; invoke(t218395, NM(97), SITE(137174), t218396, uint32_t(6)); }); });
} else {
{
(void)({ const Value t218397 = B14_91372; ({ const Value t218398[] = {Value((x_91381 + 1.0)), Value(H7_91382), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t218397, NM(488), SITE(137175), t218398, uint32_t(5)); }); });
(void)({ const Value t218399 = B14_91372; ({ const Value t218400[] = {Value((x_91381 + 1.2)), Value((H7_91382 + 0.3)), Value(1.2), Value(0.5), ({ const Value t218401 = B14_91372; ({ const Value t218402[] = {G.COOL2_3649, Value(0.7), Value(0.3)}; invoke(t218401, NM(220), SITE(137176), t218402, uint32_t(3)); }); })}; invoke(t218399, NM(488), SITE(137177), t218400, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// swing 116549
Value w15157(const Call& c) { (void)c;     Value B14_91454 = c[0]; 
for (Walk t218554(listed({Value((-1.0)), Value(1.0)})); t218554.next();) { Value s2_91455 = t218554.now();
{
(void)({ const Value t218555 = B14_91454; ({ const Value t218556[] = {listed({listed({Value(((num(s2_91455) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91455) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218555, NM(49), SITE(137236), t218556, uint32_t(3)); }); });
(void)({ const Value t218557 = B14_91454; ({ const Value t218558[] = {listed({listed({Value(((num(s2_91455) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91455) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218557, NM(49), SITE(137237), t218558, uint32_t(3)); }); });
}
}
(void)({ const Value t218559 = B14_91454; ({ const Value t218560[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218559, NM(49), SITE(137238), t218560, uint32_t(3)); }); });
return undefined;
}
// class 116804
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91595 = c[0]; 
if ((!truthy(get(E2_91595, NM(502), SITE(137480))) || less(get(E2_91595, NM(1141), SITE(137481)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218943 = E2_91595; ({ const Value t218944[] = {Value(1.0), Value((-2.2)), made(SHAPE(2148), {TX(929), Value(1.0), Value(0.0)})}; invoke(t218943, NM(425), SITE(137482), t218944, uint32_t(3)); }); });
{ double k_91596 = 0.0;
for (; (k_91596 < 6.0); (k_91596 = (k_91596 + 1.0))) {
(void)({ const Value t218946[] = {E2_91595, Value((2.0 + k_91596)), Value(((-0.8) + (k_91596 * 0.62))), made(SHAPE(2158), {({ Value t218947 = listed({TX(637), TX(286), TX(635), TX(637), TX(286), TX(1380)}); element(t218947, k_91596); }), Value((-1.0)), TX(1287)})}; call(G.kid2_3694, undefined, t218946, uint32_t(4)); });
} }
return undefined;
}
// shed 116903
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91644 = c[0]; 
(void)({ const Value t219060 = E2_91644; ({ const Value t219061[] = {TX(4762), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91644, NM(532), SITE(137567)))), 3.0))}; invoke(t219060, NM(691), SITE(137568), t219061, uint32_t(6)); }); });
if (less(get(E2_91644, NM(1141), SITE(137569)), Value(0.3), 1)) {
{
(void)({ const Value t219062 = get(E2_91644, NM(892), SITE(137570)); ({ const Value t219063[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t219064 = E2_91644; ({ const Value t219065[] = {G.POST2_3688}; invoke(t219064, NM(178), SITE(137571), t219065, uint32_t(1)); }); }), Value(true)}; invoke(t219062, NM(488), SITE(137572), t219063, uint32_t(6)); }); });
(void)({ const Value t219066 = E2_91644; ({ const Value t219067[] = {Value(1.0), Value(2.7), made(SHAPE(2169), {TX(1324), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t219066, NM(425), SITE(137573), t219067, uint32_t(3)); }); });
}
}
return undefined;
}
// haze 117219
Value w15244(const Call& c) { (void)c;     Value K2_91749 = c[0]; Value col_91750 = c[1]; Value a2_91751 = c[2]; 
if (truthy(get(K2_91749, NM(1728), SITE(137701)))) {
return undefined;
}
(void)({ Value t219242 = get(K2_91749, NM(186), SITE(137703)); ({ const Value t219241 = ({ const Value t219239 = K2_91749; ({ const Value t219240[] = {col_91750, a2_91751}; invoke(t219239, NM(479), SITE(137702), t219240, uint32_t(2)); }); }); set(t219242, NM(27), t219241, SITE(137704)); t219241; }); });
(void)({ const Value t219243 = get(K2_91749, NM(186), SITE(137705)); ({ const Value t219244[] = {get(get(K2_91749, NM(488), SITE(137706)), NM(7), SITE(137707)), get(get(K2_91749, NM(488), SITE(137708)), NM(8), SITE(137709)), Value(({ Value t219245 = get(K2_91749, NM(526), SITE(137710)); (num(t219245) - num(get(get(K2_91749, NM(488), SITE(137711)), NM(7), SITE(137712)))); })), Value(({ Value t219246 = get(K2_91749, NM(521), SITE(137713)); (num(t219246) - num(get(get(K2_91749, NM(488), SITE(137714)), NM(8), SITE(137715)))); }))}; invoke(t219243, NM(46), SITE(137716), t219244, uint32_t(4)); }); });
return undefined;
}
// may 118753
Value w15283(const Call& c) { (void)c;   const Value h4_91857 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1];  Value X_91861 = c[0]; Value z_91862 = c[1]; 
return Value((f3416(h4_91857, X_91861, z_91862, get(w_91846, NM(516), SITE(137862))) - 10.0));
}
// lamp6 119031
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91880 = c[0]; Value x_91881 = c[1]; Value y_91882 = c[2]; Value r4_91883 = c[3]; Value col_91884 = c[4]; Value a2_91885 = c[5]; 
if (less(a2_91885, Value(0.004), 0)) {
return undefined;
}
Value g_91886 = ({ const Value t219472 = c2_91880; ({ const Value t219473[] = {x_91881, y_91882, Value(0.0), x_91881, y_91882, r4_91883}; invoke(t219472, NM(44), SITE(137883), t219473, uint32_t(6)); }); });
(void)({ const Value t219474 = g_91886; ({ const Value t219475[] = {Value(0.0), ({ const Value t219476[] = {col_91884, a2_91885}; call(G.css2_2578, undefined, t219476, uint32_t(2)); })}; invoke(t219474, NM(45), SITE(137884), t219475, uint32_t(2)); }); });
(void)({ const Value t219477 = g_91886; ({ const Value t219478[] = {Value(0.35), ({ const Value t219479[] = {col_91884, Value((num(a2_91885) * 0.32))}; call(G.css2_2578, undefined, t219479, uint32_t(2)); })}; invoke(t219477, NM(45), SITE(137885), t219478, uint32_t(2)); }); });
(void)({ const Value t219480 = g_91886; ({ const Value t219481[] = {Value(1.0), ({ const Value t219482[] = {col_91884, Value(0.0)}; call(G.css2_2578, undefined, t219482, uint32_t(2)); })}; invoke(t219480, NM(45), SITE(137886), t219481, uint32_t(2)); }); });
(void)({ const Value t219483 = g_91886; set(c2_91880, NM(27), t219483, SITE(137887)); t219483; });
(void)({ const Value t219484 = c2_91880; ({ const Value t219485[] = {Value((num(x_91881) - num(r4_91883))), Value((num(y_91882) - num(r4_91883))), Value((2.0 * num(r4_91883))), Value((2.0 * num(r4_91883)))}; invoke(t219484, NM(46), SITE(137888), t219485, uint32_t(4)); }); });
return undefined;
}
// function 120688
Value w15408(const Call& c) { (void)c;   const Value up6_92508 = c.fn->held_()[0]; const Value u_92513 = c.fn->held_()[1];  const Value t221320 = listOf(c[0]); Value x_92514 = element(t221320, 0.0); Value y_92515 = element(t221320, 1.0); Value i_92516 = c[1]; 
return listed({x_92514, add(y_92515, Value(((num(element(element(up6_92508, i_92516), 1.0)) - num(y_92515)) * num(u_92513))))});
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
// function 122085
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value v_93019 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_93019) * G.WHITER_3905))));
}
// cicada 122142
Value w15525(const Call& c) { (void)c;     Value d_93065 = c[0]; 
return Value((less(d_93065, Value(194.0), 1) && less(d_93065, Value(250.0), 0)));
}
// function 122433
Value w15567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93353 = c.fn->held_()[0];  Value i_93354 = c[0]; 
return ({ const Value t223070[] = {add(s2_93353, i_93354), Value(((((num(i_93354) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t223071[] = {s2_93353, i_93354}; call(G.hash_268, undefined, t223071, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3211, undefined, t223070, uint32_t(7)); });
}
// function 123688
Value w15625(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93659 = c.fn->held_()[0]; const Value P15_93660 = c.fn->held_()[1]; const Value G23_93663 = c.fn->held_()[2]; const double w_93669 = num(c.fn->held_()[3]); const double n3_93666 = num(c.fn->held_()[4]); const Value X_93664 = c.fn->held_()[5];   
return ({ const Value t223572[] = {K2_93659, P15_93660, Value(0.0), Value((num(G23_93663) * w_93669)), Value((n3_93666 + 1.0)), X_93664, f15624(1.0, n3_93666)}; call(G.pencil_4006, undefined, t223572, uint32_t(7)); });
}
// shinkansen 125301
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93966 = c[0]; Value i_93967 = c[1]; Value T6_93968 = c[2]; 
Value w_93969 = ({ const Value t224115 = G.SLOPES_4053; ({ const Value t224116[] = {get(K2_93966, NM(515), SITE(140376))}; invoke(t224115, NM(75), SITE(140377), t224116, uint32_t(1)); }); });
if (!truthy(w_93969)) {
(void)({ const Value t224117 = G.SLOPES_4053; ({ const Value t224118[] = {get(K2_93966, NM(515), SITE(140378)), (w_93969 = construct(global(NM(653), SITE(140379)), nullptr, uint32_t(0)))}; invoke(t224117, NM(76), SITE(140380), t224118, uint32_t(2)); }); });
}
Box* l_93970 = box(({ const Value t224119 = w_93969; ({ const Value t224120[] = {get(i_93967, NM(103), SITE(140381))}; invoke(t224119, NM(75), SITE(140382), t224120, uint32_t(1)); }); }));
if (!truthy(l_93970->v)) {
{
Value g_93973 = Value(array());
{ double e_93975 = (-15.0);
for (; (e_93975 <= 15.0); (e_93975 = (e_93975 + 1.0))) {
(void)({ const Value t224122 = g_93973; ({ const Value t224123[] = {Value(({ Value t224129 = ({ const Value t224124 = get(K2_93966, NM(104), SITE(140383)); ({ const Value t224125[] = {({ Value t224126 = get(i_93967, NM(103), SITE(140384)); add(t224126, Value((e_93975 * 100.0))); }), get(i_93967, NM(522), SITE(140385))}; invoke(t224124, NM(81), SITE(140386), t224125, uint32_t(2)); }); }); (num(t224129) - num(({ const Value t224127 = get(K2_93966, NM(104), SITE(140387)); ({ const Value t224128[] = {get(i_93967, NM(103), SITE(140388)), get(i_93967, NM(522), SITE(140389))}; invoke(t224127, NM(81), SITE(140390), t224128, uint32_t(2)); }); }))); }))}; invoke(t224122, NM(2), SITE(140391), t224123, uint32_t(1)); }); });
} }
Value k_93974 = ({ const Value t224130[] = {Value((({ Value t224131 = element(g_93973, 30.0); (num(t224131) - num(element(g_93973, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t224130, uint32_t(3)); });
(void)({ const Value t224132 = w_93969; ({ const Value t224133[] = {get(i_93967, NM(103), SITE(140392)), (l_93970->v = made(SHAPE(2214), {g_93973, k_93974, ({ const Value t224134 = global(NM(14), SITE(140393)); ({ Arr* t224135 = array(2); t224135->push(Value(0.0)); spread(t224135, ({ const Value t224136 = g_93973; ({ const Value t224137[] = {Value(function(w15681, "", 2, {k_93974}, 2))}; invoke(t224136, NM(16), SITE(140394), t224137, uint32_t(1)); }); })); const Value t224135r = invoke(t224134, NM(130), SITE(140395), t224135->a, uint32_t(t224135->n)); keep(t224135); t224135r; }); })}))}; invoke(t224132, NM(76), SITE(140396), t224133, uint32_t(2)); }); });
}
}
Value low9_93971 = Value(function(w15682, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93970), 0)}, 2)); Value c0_93972 = get(K2_93966, NM(186), SITE(140397));
(void)({ const Value t224138 = c0_93972; invoke(t224138, NM(35), SITE(140398), nullptr, uint32_t(0)); });
(void)({ const Value t224139 = c0_93972; ({ const Value t224140[] = {Value(1.0), Value((-num(get(l_93970->v, NM(152), SITE(140399))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t224143 = ({ Value t224141 = get(l_93970->v, NM(152), SITE(140400)); (num(t224141) * num(get(T6_93968, NM(481), SITE(140401)))); }); (t224143 - ({ Value t224142 = get(l_93970->v, NM(145), SITE(140402)); (num(t224142) * num(get(T6_93968, NM(302), SITE(140403)))); })); }))}; invoke(t224139, NM(1536), SITE(140404), t224140, uint32_t(6)); }); });
(void)({ const Value t224144[] = {K2_93966, i_93967, T6_93968, low9_93971}; call(G.line5_4054, undefined, t224144, uint32_t(4)); });
(void)({ const Value t224145 = c0_93972; invoke(t224145, NM(40), SITE(140405), nullptr, uint32_t(0)); });
return undefined;
}
// y 125985
double f15746(Value x_94476) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94476) / 13.0), 2.0))));
}
// skihill 126037
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94507 = c[0]; Value i_94508 = c[1]; Value T6_94509 = c[2]; 
Value P15_94510 = ({ const Value t225809[] = {K2_94507, T6_94509}; call(G.at10_4036, undefined, t225809, uint32_t(2)); }); Value q2_94511 = get(T6_94509, NM(484), SITE(141266)); bool white2_94512 = less(get(K2_94507, NM(559), SITE(141267)), Value(0.3), 1); Value s2_94513 = get(i_94508, NM(516), SITE(141268)); Value col_94514 = ({ const Value t225810 = K2_94507; ({ const Value t225811[] = {({ const Value t225812 = K2_94507; ({ const Value t225813[] = {get(i_94508, NM(522), SITE(141269)), ({ const Value t225814 = get(K2_94507, NM(207), SITE(141270)); ({ const Value t225815[] = {(white2_94512 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225814, NM(193), SITE(141271), t225815, uint32_t(1)); }); })}; invoke(t225812, NM(372), SITE(141272), t225813, uint32_t(2)); }); })}; invoke(t225810, NM(479), SITE(141273), t225811, uint32_t(1)); }); }); Value out10_94516 = Value(array());
{ double e_94520 = 0.0;
for (; (e_94520 <= 30.0); (e_94520 = (e_94520 + 1.0))) {
(void)({ const Value t225817 = out10_94516; ({ const Value t225818[] = {listed({Value(((-100.0) + (e_94520 * 6.6))), Value(f15751(((-100.0) + (e_94520 * 6.6))))})}; invoke(t225817, NM(2), SITE(141274), t225818, uint32_t(1)); }); });
} }
(void)({ const Value t225819 = P15_94510; ({ const Value t225820[] = {({ Arr* t225821 = array(3); t225821->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225821, out10_94516); t225821->push(listed({Value(98.0), Value((-6.0))})); Value{t225821}; }), ({ const Value t225822[] = {(white2_94512 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94511, undefined, t225822, uint32_t(1)); }), Value(false)}; invoke(t225819, NM(487), SITE(141275), t225820, uint32_t(3)); }); });
{ double y_94521 = 0.0;
for (; (y_94521 < 5.0); (y_94521 = (y_94521 + 1.0))) {
{ double e_94522 = 0.0;
for (; (e_94522 < 38.0); (e_94522 = (e_94522 + 1.0))) {
{
double x_94523 = ({ double t225825 = ((-96.0) + (e_94522 * 5.0)); (t225825 + (2.4 * double(i32(y_94521) & i32(1.0)))); }); double h4_94524 = ({ double t225826 = f15751(x_94523); (t225826 * (1.0 - (y_94521 * 0.2))); });
if ((h4_94524 > 3.0)) {
(void)({ const Value t225827[] = {K2_94507, P15_94510, Value(x_94523), Value((9.0 + (4.0 * num(({ const Value t225828[] = {s2_94513, Value(e_94522), Value(y_94521)}; call(G.hash_268, undefined, t225828, uint32_t(3)); }))))), (less(({ const Value t225829[] = {s2_94513, Value(e_94522), Value((y_94521 + 9.0))}; call(G.hash_268, undefined, t225829, uint32_t(3)); }), Value(0.7), 0) ? TX(2389) : TX(2390)), ({ const Value t225830[] = {Value(({ double t225831 = e_94522; (t225831 + y_94521); })), Value(6.0)}; call(G.mod2_3982, undefined, t225830, uint32_t(2)); }), (white2_94512 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94524 - 3.0))}; call(G.grow2_3969, undefined, t225827, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225832 = P15_94510; ({ const Value t225833[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94514, Value(false)}; invoke(t225832, NM(487), SITE(141276), t225833, uint32_t(3)); }); });
(void)({ const Value t225834 = P15_94510; ({ const Value t225835[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94514, Value(false)}; invoke(t225834, NM(487), SITE(141277), t225835, uint32_t(3)); }); });
Value l_94517 = Value(array()); double n3_94518 = 7.0;
{ double e_94525 = 0.0;
for (; (e_94525 <= n3_94518); (e_94525 = (e_94525 + 1.0))) {
{
double u_94526 = (e_94525 / n3_94518);
(void)({ const Value t225837 = l_94517; ({ const Value t225838[] = {listed({listed({Value(((-30.0) + (25.0 * u_94526))), Value(((62.0 * u_94526) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94526))), Value(((62.0 * u_94526) + 6.0))})})}; invoke(t225837, NM(2), SITE(141278), t225838, uint32_t(1)); }); });
}
} }
(void)({ const Value t225839 = P15_94510; ({ const Value t225840[] = {l_94517, ({ const Value t225841[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94511, undefined, t225841, uint32_t(1)); }), Value(1.0)}; invoke(t225839, NM(210), SITE(141279), t225840, uint32_t(3)); }); });
(void)({ const Value t225842 = P15_94510; ({ const Value t225843[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94509, NM(49), SITE(141280)), Value(0.7)}; invoke(t225842, NM(210), SITE(141281), t225843, uint32_t(3)); }); });
{ double e_94527 = 0.0;
for (; (e_94527 < 9.0); (e_94527 = (e_94527 + 1.0))) {
{
double u_94528 = Jmod(({ double t225845 = (num(get(K2_94507, NM(507), SITE(141282))) * 0.008); (t225845 + (e_94527 / 9.0)); }), 1.0);
(void)({ const Value t225846 = P15_94510; ({ const Value t225847[] = {Value(((-31.0) + (25.0 * u_94528))), Value(((62.0 * u_94528) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225848[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94511, undefined, t225848, uint32_t(1)); }), Value(false)}; invoke(t225846, NM(488), SITE(141283), t225847, uint32_t(6)); }); });
}
} }
(void)({ const Value t225849 = P15_94510; ({ const Value t225850[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225851[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94511, undefined, t225851, uint32_t(1)); })}; invoke(t225849, NM(488), SITE(141284), t225850, uint32_t(5)); }); });
(void)({ const Value t225852 = P15_94510; ({ const Value t225853[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225854[] = {(white2_94512 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94511, undefined, t225854, uint32_t(1)); })}; invoke(t225852, NM(487), SITE(141285), t225853, uint32_t(2)); }); });
if ((white2_94512 && less(get(get(K2_94507, NM(207), SITE(141286)), NM(502), SITE(141287)), Value(0.3), 1))) {
{ double e_94529 = 0.0;
for (; (e_94529 < 14.0); (e_94529 = (e_94529 + 1.0))) {
{
const Value t225857 = listOf(({ Value t225856 = get(K2_94507, NM(507), SITE(141288)); f380(t225856, Value(0.022), Value(e_94529), Value(47.0)); })); Value u_94530 = element(t225857, 0.0); Value r4_94531 = element(t225857, 1.0); double a2_94532 = ({ double t225858 = (num(u_94530) * 10.0); Jmin(Jmin(1.0, t225858), ((1.0 - num(u_94530)) * 10.0)); });
(void)({ const Value t225859 = P15_94510; ({ const Value t225860[] = {({ Value t225867 = ({ const Value t225861[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225862[] = {Value(1.0)}; call(r4_94531, undefined, t225862, uint32_t(1)); }))))), u_94530}; call(G.mix3_265, undefined, t225861, uint32_t(3)); }); add(t225867, Value(({ double t225866 = (2.5 + (3.0 * num(({ const Value t225863[] = {Value(2.0)}; call(r4_94531, undefined, t225863, uint32_t(1)); })))); (t225866 * std::sin(({ double t225865 = (num(u_94530) * (24.0 + (12.0 * num(({ const Value t225864[] = {Value(3.0)}; call(r4_94531, undefined, t225864, uint32_t(1)); }))))); (t225865 + e_94529); }))); }))); }), Value((58.0 - (56.0 * num(u_94530)))), Value(0.7), ({ const Value t225868 = K2_94507; ({ const Value t225869[] = {({ const Value t225870 = K2_94507; ({ const Value t225871[] = {get(({ const Value t225872 = K2_94507; ({ const Value t225873[] = {Value(e_94529)}; invoke(t225872, NM(578), SITE(141289), t225873, uint32_t(1)); }); }), NM(588), SITE(141290))}; invoke(t225870, NM(1602), SITE(141291), t225871, uint32_t(1)); }); }), Value(a2_94532)}; invoke(t225868, NM(479), SITE(141292), t225869, uint32_t(2)); }); }), Value(false)}; invoke(t225859, NM(349), SITE(141293), t225860, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225874[] = {K2_94507}; call(G.eve3_3928, undefined, t225874, uint32_t(1)); }), Value(0.2), 1) && white2_94512) && less(({ const Value t225875[] = {K2_94507}; call(G.hourOf_3917, undefined, t225875, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225876[] = {K2_94507}; call(G.hourOf_3917, undefined, t225876, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94533 = 0.0;
for (; (e_94533 < 7.0); (e_94533 = (e_94533 + 1.0))) {
(void)({ const Value t225878 = T6_94509; ({ const Value t225879[] = {({ const Value t225880 = P15_94510; ({ const Value t225881[] = {Value(((-28.0) + (4.0 * e_94533)))}; invoke(t225880, NM(481), SITE(141294), t225881, uint32_t(1)); }); }), ({ const Value t225882 = P15_94510; ({ const Value t225883[] = {Value((6.0 + (9.0 * e_94533)))}; invoke(t225882, NM(485), SITE(141295), t225883, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225878, NM(66), SITE(141296), t225879, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 126839
Value w15826(const Call& c) { (void)c;   const double n3_94989 = num(c.fn->held_()[0]); const Value K2_94986 = c.fn->held_()[1]; const Value q2_94987 = c.fn->held_()[2];  Value X_94990 = c[0]; Value d_94991 = c[1]; Value u_94992 = c[2]; 
{ double j_94993 = 0.0;
for (; (j_94993 < n3_94989); (j_94993 = (j_94993 + 1.0))) {
(void)({ const Value t227109 = K2_94986; ({ const Value t227110[] = {TX(13759), Value((num(X_94990) - ((num(d_94991) * j_94993) * 0.9))), get(q2_94987, NM(522), SITE(141975)), made(SHAPE(2226), {d_94991, Value(({ double t227111 = (num(u_94992) * 8.0); (t227111 + j_94993); })), TX(13760), TX(13761), Value((truthy(j_94993) ? 0.8 : 1.0))})}; invoke(t227109, NM(1161), SITE(141976), t227110, uint32_t(4)); }); });
} }
return undefined;
}
// nobori 126985
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95095 = c[0]; Value q2_95096 = c[1]; Value T6_95097 = c[2]; 
Value P15_95098 = ({ const Value t227452[] = {K2_95095, T6_95097}; call(G.at11_4075, undefined, t227452, uint32_t(2)); }); double n3_95099 = (3.0 + double(i32((num(({ const Value t227453 = T6_95097; ({ const Value t227454[] = {Value(1.0)}; invoke(t227453, NM(61), SITE(142170), t227454, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_95100 = ({ Value t227458 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t227455[] = {K2_95095}; call(G.dayOf2_3916, undefined, t227455, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t227456[] = {K2_95095}; call(G.dayOf2_3916, undefined, t227456, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2404), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t227458, ({ const Value t227457[] = {get(q2_95096, NM(532), SITE(142171)), Value(6.0)}; call(G.mod2_3982, undefined, t227457, uint32_t(2)); })); });
{ double e_95101 = 0.0;
for (; (e_95101 < n3_95099); (e_95101 = (e_95101 + 1.0))) {
(void)({ double t227460 = ((e_95101 - (n3_95099 / 2.0)) * 1.5); Value t227461 = element(l_95100, 1.0); Value t227462 = element(l_95100, 0.0); f3987(K2_95095, P15_95098, t227460, 2.7, t227461, t227462, get(q2_95096, NM(532), SITE(142172))); });
} }
return undefined;
}
// potplants 126992
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95105 = c[0]; Value q2_95106 = c[1]; Value T6_95107 = c[2]; 
Value P15_95108 = ({ const Value t227466[] = {K2_95105, T6_95107}; call(G.at11_4075, undefined, t227466, uint32_t(2)); }); Value f3_95109 = ({ const Value t227467[] = {K2_95105}; call(G.near6_3195, undefined, t227467, uint32_t(1)); }); double n3_95110 = 6.0; Value d_95111 = ({ const Value t227468[] = {K2_95105}; call(G.dayOf2_3916, undefined, t227468, uint32_t(1)); });
(void)({ const Value t227469 = T6_95107; ({ const Value t227470[] = {get(T6_95107, NM(7), SITE(142174)), get(T6_95107, NM(8), SITE(142175)), Value(1.7)}; invoke(t227469, NM(239), SITE(142176), t227470, uint32_t(3)); }); });
{ double e_95112 = 0.0;
for (; (e_95112 < n3_95110); (e_95112 = (e_95112 + 1.0))) {
{
double a2_95113 = ((e_95112 - ((n3_95110 - 1.0) / 2.0)) * 0.55); double h4_95114 = (0.5 + (0.6 * num(({ const Value t227472[] = {get(q2_95106, NM(532), SITE(142177)), Value(e_95112)}; call(G.hash_268, undefined, t227472, uint32_t(2)); }))));
(void)({ const Value t227473 = P15_95108; ({ const Value t227474[] = {Value((a2_95113 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t227475[] = {({ Value t227478 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t227478, ({ const Value t227476[] = {({ Value t227477 = get(q2_95106, NM(532), SITE(142178)); add(t227477, Value(e_95112)); }), Value(3.0)}; call(G.mod2_3982, undefined, t227476, uint32_t(2)); })); })}; call(f3_95109, undefined, t227475, uint32_t(1)); })}; invoke(t227473, NM(488), SITE(142179), t227474, uint32_t(5)); }); });
(void)({ const Value t227479 = P15_95108; ({ const Value t227480[] = {({ const Value t227481[] = {({ Value t227482 = get(q2_95106, NM(532), SITE(142180)); add(t227482, Value(e_95112)); }), Value(a2_95113), Value((0.28 + (h4_95114 * 0.5))), Value(0.26), Value((h4_95114 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3211, undefined, t227481, uint32_t(7)); }), ({ const Value t227483[] = {({ Value t227484 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t227484, Jmod(e_95112, 3.0)); })}; call(f3_95109, undefined, t227483, uint32_t(1)); }), Value(less(get(P15_95108, NM(302), SITE(142181)), Value(12.0), 1))}; invoke(t227479, NM(487), SITE(142182), t227480, uint32_t(3)); }); });
if ((less(({ const Value t227485[] = {get(q2_95106, NM(532), SITE(142183)), Value(e_95112), Value(4.0)}; call(G.hash_268, undefined, t227485, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_95105, NM(559), SITE(142184)), Value(0.3), 0))) {
{ double k_95115 = 0.0;
for (; (k_95115 < 4.0); (k_95115 = (k_95115 + 1.0))) {
(void)({ const Value t227487 = P15_95108; ({ const Value t227488[] = {Value((a2_95113 + (0.28 * (num(({ const Value t227489[] = {get(q2_95106, NM(532), SITE(142185)), Value(e_95112), Value((k_95115 + 5.0))}; call(G.hash_268, undefined, t227489, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_95114 * (0.25 + (0.5 * num(({ const Value t227490[] = {get(q2_95106, NM(532), SITE(142186)), Value(e_95112), Value((k_95115 + 9.0))}; call(G.hash_268, undefined, t227490, uint32_t(3)); }))))))), Value(0.055), ({ const Value t227491[] = {((less(d_95111, Value(154.0), 1) && less(d_95111, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_95111, Value(200.0), 1) && less(d_95111, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t227492 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t227492, Jmod(k_95115, 3.0)); })))}; call(f3_95109, undefined, t227491, uint32_t(1)); }), Value(false)}; invoke(t227487, NM(349), SITE(142187), t227488, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// function 127247
Value w15871(const Call& c) { (void)c;   const Value P15_95288 = c.fn->held_()[0]; const Value W9_95290 = c.fn->held_()[1]; const Value f3_95289 = c.fn->held_()[2];  const Value t228043 = listOf(c[0]); Value t_95296 = element(t228043, 0.0); Value e_95297 = element(t228043, 1.0); 
(void)({ const Value t228044 = P15_95288; ({ const Value t228045[] = {Value(((-1.2) + (num(e_95297) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_95290}; invoke(t228044, NM(488), SITE(142531), t228045, uint32_t(5)); }); });
(void)({ const Value t228046 = P15_95288; ({ const Value t228047[] = {t_95296, Value(((-0.84) + (num(e_95297) * 0.86))), Value(3.08), Value(0.5), ({ const Value t228048[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_95289, undefined, t228048, uint32_t(1)); })}; invoke(t228046, NM(39), SITE(142532), t228047, uint32_t(5)); }); });
return undefined;
}
// kamakura 127405
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95419 = c[0]; Value q2_95420 = c[1]; Value T6_95421 = c[2]; 
Value P15_95422 = ({ const Value t228356[] = {K2_95419, T6_95421}; call(G.at11_4075, undefined, t228356, uint32_t(2)); }); Value w_95423 = ({ const Value t228357 = K2_95419; ({ const Value t228358[] = {({ const Value t228359 = K2_95419; ({ const Value t228360[] = {({ const Value t228361 = get(K2_95419, NM(207), SITE(142683)); ({ const Value t228362[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228361, NM(193), SITE(142684), t228362, uint32_t(1)); }); }), get(get(K2_95419, NM(207), SITE(142685)), NM(104), SITE(142686)), Value(0.1)}; invoke(t228359, NM(480), SITE(142687), t228360, uint32_t(3)); }); })}; invoke(t228357, NM(479), SITE(142688), t228358, uint32_t(1)); }); }); double n3_95424 = Jmax(0.25, num(({ const Value t228363[] = {K2_95419}; call(G.eve3_3928, undefined, t228363, uint32_t(1)); })));
(void)({ const Value t228364 = T6_95421; ({ const Value t228365[] = {get(T6_95421, NM(7), SITE(142689)), get(T6_95421, NM(8), SITE(142690)), Value(1.7)}; invoke(t228364, NM(239), SITE(142691), t228365, uint32_t(3)); }); });
(void)({ const Value t228366 = P15_95422; ({ const Value t228367[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95423}; invoke(t228366, NM(722), SITE(142692), t228367, uint32_t(2)); }); });
(void)({ const Value t228368 = P15_95422; ({ const Value t228369[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t228370 = K2_95419; ({ const Value t228371[] = {({ const Value t228372 = K2_95419; ({ const Value t228373[] = {({ const Value t228374 = get(K2_95419, NM(207), SITE(142693)); ({ const Value t228375[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t228374, NM(193), SITE(142694), t228375, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95424)}; invoke(t228372, NM(480), SITE(142695), t228373, uint32_t(3)); }); })}; invoke(t228370, NM(479), SITE(142696), t228371, uint32_t(1)); }); }), Value(false)}; invoke(t228368, NM(722), SITE(142697), t228369, uint32_t(3)); }); });
(void)({ const Value t228376[] = {K2_95419, ({ const Value t228377 = P15_95422; ({ const Value t228378[] = {Value(0.0)}; invoke(t228377, NM(481), SITE(142698), t228378, uint32_t(1)); }); }), ({ const Value t228379 = P15_95422; ({ const Value t228380[] = {Value(0.6)}; invoke(t228379, NM(485), SITE(142699), t228380, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95422, NM(302), SITE(142700))))), G.WARM25_3909, Value(((0.6 * n3_95424) * num(({ const Value t228381[] = {K2_95419}; call(G.eve3_3928, undefined, t228381, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228376, uint32_t(6)); });
(void)({ const Value t228382[] = {K2_95419, get(q2_95420, NM(103), SITE(142701)), get(q2_95420, NM(522), SITE(142702)), ({ Obj* t228383 = object(4); copyInto(t228383, ({ const Value t228384 = K2_95419; ({ const Value t228385[] = {get(q2_95420, NM(532), SITE(142703))}; invoke(t228384, NM(578), SITE(142704), t228385, uint32_t(1)); }); })); t228383->put(NM(152), Value(0.62)); t228383->put(NM(361), TX(13604)); t228383->put(NM(588), TX(13812)); Value{t228383}; })}; call(G.onFloor_4074, undefined, t228382, uint32_t(4)); });
return undefined;
}
// eve4 127886
Value w15930(const Call& c) { (void)c;     Value e_95587 = c[0]; 
return Value(less(get(e_95587, NM(65), SITE(142916)), Value(0.3), 1));
}
// species 128216
Value w15962(const Call& c) { (void)c;     Value r4_95712 = c[0]; 
return (less(r4_95712, Value(0.36), 0) ? listed({TX(2389), Value(10.0), Value(18.0)}) : (less(r4_95712, Value(0.56), 0) ? listed({TX(2578), Value(8.0), Value(13.0)}) : (less(r4_95712, Value(0.74), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95712, Value(0.88), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : listed({TX(2390), Value(6.0), Value(11.0)})))));
}
// face 128818
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95818 = c[0]; Value d_95819 = c[1]; 
Value w_95820 = ({ const Value t229225[] = {d_95819}; call(G.reach6_4164, undefined, t229225, uint32_t(1)); });
if (less(w_95820, Value(1.0), 0)) {
return get(({ const Value t229226 = self; ({ const Value t229227[] = {s2_95818, G.P210_4169}; invoke(t229226, NM(81), SITE(143154), t229227, uint32_t(2)); }); }), NM(60), SITE(143155));
}
return Value(({ Value t229236 = ({ double t229235 = ({ Value t229232 = ({ const Value t229228 = self; ({ const Value t229229[] = {add(s2_95818, w_95820)}; invoke(t229228, NM(2350), SITE(143156), t229229, uint32_t(1)); }); }); (num(t229232) - (2.0 * num(({ const Value t229230 = self; ({ const Value t229231[] = {s2_95818}; invoke(t229230, NM(2350), SITE(143157), t229231, uint32_t(1)); }); })))); }); add(Value(t229235), ({ const Value t229233 = self; ({ const Value t229234[] = {Value((num(s2_95818) - num(w_95820)))}; invoke(t229233, NM(2350), SITE(143158), t229234, uint32_t(1)); }); })); }); (num(t229236) / (num(w_95820) * num(w_95820))); }));
}
// run9 129027
Value w16024(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95953 = c.fn->held_()[0]; Box* run__95968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95965 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95998 = restArgs(c, 0); 
if (!truthy(get(at19_95953, NM(519), SITE(143356)))) {
return ({ Arr* t229482 = array(1); spread(t229482, a2_95998); const Value t229482r = call(run__95968->v, undefined, t229482->a, uint32_t(t229482->n)); keep(t229482); t229482r; });
}
Value l_95999 = Value(array()); Value was_96000 = ({ const Value t229483[] = {l_95999}; call(G.vent5_1023, undefined, t229483, uint32_t(1)); }); const Value t229484 = listOf(a2_95998); Value m4_96001 = element(t229484, 3.0); Value ox2_96002 = element(t229484, 4.0); Value oy2_96003 = element(t229484, 5.0); Value k2_96004 = element(t229484, 6.0); Value t229485 = element(t229484, 7.0); if (t229485.undef()) t229485 = k2_96004; Value k22_96005 = t229485;
{ Finally fin_229486([&] {
(void)({ const Value t229487[] = {was_96000}; call(G.vent5_1023, undefined, t229487, uint32_t(1)); });
});
{
(void)({ Arr* t229488 = array(1); spread(t229488, a2_95998); const Value t229488r = call(run__95968->v, undefined, t229488->a, uint32_t(t229488->n)); keep(t229488); t229488r; });
}
}
(void)(plumes_95965->v = ({ const Value t229491 = ({ const Value t229489 = l_95999; ({ const Value t229490[] = {Value(function(w16025, "", 1, {k2_96004, ox2_96002, m4_96001, oy2_96003, k22_96005}, 2))}; invoke(t229489, NM(16), SITE(143357), t229490, uint32_t(1)); }); }); ({ const Value t229492[] = {Value(function(w16026, "", 1, {}, 2))}; invoke(t229491, NM(70), SITE(143358), t229492, uint32_t(1)); }); }));
return undefined;
}
// free 129151
Value w16041(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95992 = c.fn->held_()[0];   
return ({ const Value t229592 = get(self, NM(537), SITE(143448)); ({ const Value t229593[] = {t_95992}; invoke(t229592, NM(1144), SITE(143449), t229593, uint32_t(1)); }); });
}
// below3 130468
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value name_96289 = c[0]; Value d_96290 = c[1]; 
return (truthy(({ const Value t229971 = G.SHRUB_4260; ({ const Value t229972[] = {name_96289}; invoke(t229971, NM(84), SITE(143784), t229972, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4257, name_96289));
}
// tone3 131120
double f16135(double n3_96434) { 
return (0.9 + (0.2 * Jmod((n3_96434 * 0.618), 1.0)));
}
// kiosk 131437
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value l_96765 = c[0]; 
for (Walk t230618(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t230618.next();) { const Value t230619 = listOf(t230618.now()); Value o_96766 = element(t230619, 0.0); Value y_96767 = element(t230619, 1.0);
(void)({ const Value t230620[] = {l_96765, Value((-14.1)), o_96766, y_96767, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4311, undefined, t230620, uint32_t(7)); });
}
return undefined;
}
// bare 131878
Value w16219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96981 = c[0]; Value X_96982 = c[1]; Value z_96983 = c[2]; 
for (Walk t230950(lines7_96981); t230950.next();) { Value l_96984 = t230950.now();
if ((({ double t230951 = std::fabs((num(X_96982) - num(get(l_96984, NM(103), SITE(144300))))); (t230951 < (num(get(l_96984, NM(295), SITE(144301))) - 60.0)); }) && less(z_96983, Value(((num(get(l_96984, NM(522), SITE(144302))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// drums 133767
Value w16354(const Call& c) { (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1]; const Value g_97844 = c.fn->held_()[2]; const Value a2_97842 = c.fn->held_()[3]; const Value b_97843 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97902 = c[0]; Value B14_97903 = c[1]; 
return f16345(A3_97902, B14_97903, 1.7, Value(function(w16355, "", 3, {lime_97845, K2_97841, B14_97903, g_97844}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// hall 133841
Value w16368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97970 = c[0]; Value a2_97971 = c[1]; Value b_97972 = c[2]; 
Value g_97973 = get(get(K2_97970, NM(1903), SITE(145108)), NM(359), SITE(145109));
if (truthy(({ const Value t232599 = ({ const Value t232598 = g_97973; !truthy(t232598) ? t232598 : Value(less(a2_97971, element(g_97973, 1.0), 0)); }); !truthy(t232599) ? t232599 : Value(less(b_97972, element(g_97973, 0.0), 1)); }))) {
{
if (less(a2_97971, element(g_97973, 0.0), 0)) {
(void)({ const Value t232600 = G.FENCE_4403; ({ const Value t232601[] = {K2_97970, a2_97971, element(g_97973, 0.0)}; invoke(t232600, NM(1717), SITE(145110), t232601, uint32_t(3)); }); });
}
if (less(b_97972, element(g_97973, 1.0), 1)) {
(void)({ const Value t232602 = G.FENCE_4403; ({ const Value t232603[] = {K2_97970, element(g_97973, 1.0), b_97972}; invoke(t232602, NM(1717), SITE(145111), t232603, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t232604 = K2_97970; ({ const Value t232605[] = {a2_97971, b_97972, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t232604, NM(568), SITE(145112), t232605, uint32_t(6)); }); });
(void)({ const Value t232606 = K2_97970; ({ const Value t232607[] = {a2_97971, b_97972, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t232608[] = {get(G.C2_4392, NM(3410), SITE(145113)), Value(0.9)}; call(G.dim10_4391, undefined, t232608, uint32_t(2)); })}; invoke(t232606, NM(675), SITE(145114), t232607, uint32_t(7)); }); });
return undefined;
}
// put 136025
Value w16483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98505 = c[0]; Value y_98506 = c[1]; Value z_98507 = c[2]; Value cx_98508 = c[3]; Value cz_98509 = c[4]; Value q2_98510 = c[5]; Value h4_98511 = c[6]; Value col_98512 = c[7]; Value sway2_98513 = c[8]; Value flip4_98514 = c[9]; 
double W9_98515 = ((num(get(q2_98510, NM(4), SITE(146090))) * num(h4_98511)) / 2.0); double H7_98516 = (num(get(q2_98510, NM(140), SITE(146091))) * num(h4_98511)); Value u0_98517 = ({ Value t234311 = get(q2_98510, NM(125), SITE(146092)); add(t234311, Value((truthy(flip4_98514) ? 0.1235 : 0.0015))); }); Value u1_98518 = ({ Value t234312 = get(q2_98510, NM(125), SITE(146093)); add(t234312, Value((truthy(flip4_98514) ? 0.0015 : 0.1235))); }); Value v0_98519 = add(get(q2_98510, NM(296), SITE(146094)), Value(0.1245)); Value v1_98520 = add(get(q2_98510, NM(296), SITE(146095)), Value(0.001)); Value V5_98521 = listed({listed({Value((-1.0)), Value(0.0), u0_98517, v0_98519}), listed({Value(1.0), Value(0.0), u1_98518, v0_98519}), listed({Value(1.0), Value(1.0), u1_98518, v1_98520}), listed({Value((-1.0)), Value(0.0), u0_98517, v0_98519}), listed({Value(1.0), Value(1.0), u1_98518, v1_98520}), listed({Value((-1.0)), Value(1.0), u0_98517, v1_98520})});
if (({ double t234313 = (num(add(get(self, NM(126), SITE(146096)), Value(6.0))) * 24.0); less(Value(t234313), get(get(self, NM(129), SITE(146097)), NM(3435), SITE(146098)), 1); })) {
return undefined;
}
for (Walk t234314(V5_98521); t234314.next();) { const Value t234315 = listOf(t234314.now()); Value a2_98522 = element(t234315, 0.0); Value b_98523 = element(t234315, 1.0); Value u_98524 = element(t234315, 2.0); Value v_98525 = element(t234315, 3.0);
{
double i_98526 = (num(get(self, NM(126), SITE(146099))) * 6.0); double j_98527 = ((num(get(self, NM(126), SITE(146100))) * 24.0) + 20.0);
(void)({ Value t234317 = get(self, NM(116), SITE(146101)); ({ const Value t234316 = add(x_98505, Value(((num(cx_98508) * num(a2_98522)) * W9_98515))); put(t234317, Value(i_98526), t234316); t234316; }); });
(void)({ Value t234319 = get(self, NM(116), SITE(146102)); ({ const Value t234318 = add(y_98506, Value((num(b_98523) * H7_98516))); put(t234319, Value((i_98526 + 1.0)), t234318); t234318; }); });
(void)({ Value t234321 = get(self, NM(116), SITE(146103)); ({ const Value t234320 = add(z_98507, Value(((num(cz_98509) * num(a2_98522)) * W9_98515))); put(t234321, Value((i_98526 + 2.0)), t234320); t234320; }); });
(void)({ const Value t234322 = u_98524; put(get(self, NM(116), SITE(146104)), Value((i_98526 + 3.0)), t234322); t234322; });
(void)({ const Value t234323 = v_98525; put(get(self, NM(116), SITE(146105)), Value((i_98526 + 4.0)), t234323); t234323; });
(void)({ Value t234326 = get(self, NM(125), SITE(146106)); ({ const Value t234325 = ({ const Value t234324[] = {element(col_98512, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234324, uint32_t(3)); }); put(t234326, Value(j_98527), t234325); t234325; }); });
(void)({ Value t234329 = get(self, NM(125), SITE(146107)); ({ const Value t234328 = ({ const Value t234327[] = {element(col_98512, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234327, uint32_t(3)); }); put(t234329, Value((j_98527 + 1.0)), t234328); t234328; }); });
(void)({ Value t234332 = get(self, NM(125), SITE(146108)); ({ const Value t234331 = ({ const Value t234330[] = {element(col_98512, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234330, uint32_t(3)); }); put(t234332, Value((j_98527 + 2.0)), t234331); t234331; }); });
(void)({ Value t234336 = get(self, NM(125), SITE(146109)); ({ const double t234335 = (({ double t234334 = (num(b_98523) * num(sway2_98513)); (t234334 * num(({ const Value t234333[] = {Value((num(h4_98511) * 0.55))}; call(G.clamp4_264, undefined, t234333, uint32_t(1)); }))); }) * 255.0); put(t234336, Value((j_98527 + 3.0)), Value(t234335)); t234335; }); });
({ const Value t234337 = self; const Value t234339 = get(t234337, NM(126), SITE(146110)); const double t234340 = (num(t234339) + 1.0); set(t234337, NM(126), Value(t234340), SITE(146111)); t234340; });
}
}
return undefined;
}
// bore2 136313
Value w16534(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98740 = c.fn->held_()[0]; Box* kit5_98755 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98803 = c[0]; Value b_98804 = c[1]; 
Value x_98805 = a2_98803;
for (Walk t234821(({ const Value t234823 = ({ Arr* t234822 = array(1); spread(t234822, get(M7_98740, NM(2939), SITE(146505))); Value{t234822}; }); ({ const Value t234824[] = {Value(function(w16535, "", 2, {}, 2))}; invoke(t234823, NM(78), SITE(146506), t234824, uint32_t(1)); }); })); t234821.next();) { Value q2_98808 = t234821.now();
if (((!equal(get(q2_98808, NM(83), SITE(146507)), TX(273)) && ({ Value t234825 = get(q2_98808, NM(129), SITE(146508)); less(t234825, x_98805, 1); })) && less(get(q2_98808, NM(60), SITE(146509)), b_98804, 0))) {
{
(void)({ const Value t234826 = self; ({ const Value t234827[] = {kit5_98755->v, get(M7_98740, NM(174), SITE(146510)), x_98805, Value(Jmin(num(b_98804), num(get(q2_98808, NM(60), SITE(146511)))))}; invoke(t234826, NM(1988), SITE(146512), t234827, uint32_t(4)); }); });
(void)(x_98805 = Value(({ Value t234828 = x_98805; Jmax(num(t234828), num(get(q2_98808, NM(129), SITE(146513)))); })));
}
}
}
(void)({ const Value t234829 = self; ({ const Value t234830[] = {kit5_98755->v, get(M7_98740, NM(174), SITE(146514)), x_98805, b_98804}; invoke(t234829, NM(1988), SITE(146515), t234830, uint32_t(4)); }); });
return undefined;
}
// D11 136731
Value f16632(Value v_99362) { 
return listed({element(v_99362, 0.0), Value((num(element(v_99362, 1.0)) - 7.0)), element(v_99362, 2.0)});
}
// function 136861
Value w16681(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99559 = c[0]; 
return Value((num(({ const Value t235911[] = {f3_99559}; call(o_99553, undefined, t235911, uint32_t(1)); })) - 0.9));
}
// function 136861
Value w16682(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99560 = c[0]; 
return add(({ const Value t235912[] = {f3_99560}; call(o_99553, undefined, t235912, uint32_t(1)); }), Value(0.9));
}
// constructor 137051
Value w16728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99787 = c[0]; Value id_99788 = c[1]; Value q2_99789 = c[2]; 
(void)({ const Value t236179 = M7_99787; set(self, NM(1424), t236179, SITE(147284)); t236179; });
(void)({ const Value t236180 = id_99788; set(self, NM(80), t236180, SITE(147285)); t236180; });
(void)({ const Value t236181 = q2_99789; set(self, NM(779), t236181, SITE(147286)); t236181; });
(void)({ const double t236182 = 0.0; set(self, NM(3443), Value(t236182), SITE(147287)); t236182; });
(void)({ const double t236183 = 0.0; set(self, NM(126), Value(t236183), SITE(147288)); t236183; });
(void)({ const bool t236184 = false; set(self, NM(2113), Value(t236184), SITE(147289)); t236184; });
(void)({ const Value t236185 = null; set(self, NM(174), t236185, SITE(147290)); t236185; });
(void)({ const Value t236186 = null; set(self, NM(1084), t236186, SITE(147291)); t236186; });
(void)({ const double t236187 = G.SHEET2_4487; set(self, NM(3453), Value(t236187), SITE(147292)); t236187; });
(void)({ const double t236188 = G.SHEET2_4487; set(self, NM(3454), Value(t236188), SITE(147293)); t236188; });
return self;
}
// doors 138807
Value w16837(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8172;
}
// free 140640
Value w16901(const Call& c) { (void)c;      
return undefined;
}
// function 140856
Value w16916(const Call& c) { (void)c;   const double mid6_100500 = num(c.fn->held_()[0]);  Value K2_100502 = c[0]; 
return f3830(K2_100502, mid6_100500, 800.0);
}
// function 141137
Value w16937(const Call& c) { (void)c;     Value __100556 = c[0]; Value i_100557 = c[1]; 
return Value((num(i_100557) * 10.0));
}
// stamp 142837
Value w17212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102109 = c[0]; Value out10_102110 = c[1]; Value t240860 = c[2]; if (t240860.undef()) t240860 = Value(2.0); Value level2_102111 = t240860; 

Value slope2_102113 = (equal(get(i_102109, NM(83), SITE(151232)), TX(272)) ? Value(function(w17215, "", 1, {i_102109, self}, 2)) : (equal(get(i_102109, NM(83), SITE(151231)), TX(628)) ? Value(function(w17216, "", 1, {i_102109, self}, 2)) : null)); Value f3_102114 = element(element(G.LEVELS2_4704, level2_102111), 1.0); Value old3_102116 = get(i_102109, NM(778), SITE(151233)); Value opt_102117 = made(SHAPE(2340), {get(self, NM(559), SITE(151234)), (truthy(get(i_102109, NM(584), SITE(151236))) ? null : get(i_102109, NM(488), SITE(151235))), Value((!!truthy(get(i_102109, NM(628), SITE(151237))) && !truthy(get(i_102109, NM(584), SITE(151238))))), ({ const bool t240868 = !truthy(get(i_102109, NM(628), SITE(151239))); !t240868 ? Value(t240868) : ((equal(get(i_102109, NM(83), SITE(151253)), TX(272)) || equal(get(i_102109, NM(83), SITE(151254)), TX(628))) ? ({ const Value t240861[] = {get(i_102109, NM(83), SITE(151240)), slope2_102113}; call(G.read4_4550, undefined, t240861, uint32_t(2)); }) : ((equal(get(i_102109, NM(83), SITE(151251)), TX(1593)) || equal(get(i_102109, NM(83), SITE(151252)), TX(1115))) ? ({ const Value t240862[] = {get(i_102109, NM(83), SITE(151241))}; call(G.read4_4550, undefined, t240862, uint32_t(1)); }) : (equal(get(i_102109, NM(83), SITE(151250)), TX(4498)) ? ({ const Value t240863[] = {get(get(i_102109, NM(779), SITE(151242)), NM(603), SITE(151243))}; call(G.read4_4550, undefined, t240863, uint32_t(1)); }) : (truthy(({ const bool t240867 = equal(get(i_102109, NM(83), SITE(151246)), TX(629)); !t240867 ? Value(t240867) : ({ const Value t240865 = G.HUTS_4323; ({ const Value t240866[] = {get(get(i_102109, NM(779), SITE(151247)), NM(91), SITE(151248))}; invoke(t240865, NM(84), SITE(151249), t240866, uint32_t(1)); }); }); })) ? ({ const Value t240864[] = {get(get(i_102109, NM(779), SITE(151244)), NM(91), SITE(151245))}; call(G.read4_4550, undefined, t240864, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240869 = true; set(i_102109, NM(862), Value(t240869), SITE(151255)); t240869; });
(void)({ const Value t240870 = level2_102111; set(i_102109, NM(677), t240870, SITE(151256)); t240870; });
(void)({ const bool t240871 = false; set(i_102109, NM(584), Value(t240871), SITE(151257)); t240871; });
Value w_102118 = get(self, NM(4), SITE(151258)); Value st6_102119 = get(self, NM(268), SITE(151259)); Value paint4_102120 = Value(function(w17218, "paint4", 2, {st6_102119, i_102109, opt_102117, f3_102114, old3_102116}, 2));
Value m0_102121 = get(i_102109, NM(302), SITE(151260)); Value g0_102122 = get(i_102109, NM(494), SITE(151261)); Value c0_102123 = get(i_102109, NM(234), SITE(151262)); Value h0_102124 = get(i_102109, NM(688), SITE(151263));
(void)({ const Value t240875 = ({ const Value t240874 = ({ const Value t240873 = ({ const Value t240872 = null; set(i_102109, NM(688), t240872, SITE(151264)); t240872; }); set(i_102109, NM(234), t240873, SITE(151265)); t240873; }); set(i_102109, NM(494), t240874, SITE(151266)); t240874; }); set(i_102109, NM(302), t240875, SITE(151267)); t240875; });
{ Finally fin_240876([&] {
(void)({ const Value t240877 = get(self, NM(537), SITE(151268)); ({ const Value t240878[] = {m0_102121}; invoke(t240877, NM(710), SITE(151269), t240878, uint32_t(1)); }); });
(void)({ const Value t240879 = get(self, NM(537), SITE(151270)); ({ const Value t240880[] = {g0_102122}; invoke(t240879, NM(710), SITE(151271), t240880, uint32_t(1)); }); });
(void)({ const Value t240881 = get(self, NM(537), SITE(151272)); ({ const Value t240882[] = {c0_102123}; invoke(t240881, NM(710), SITE(151273), t240882, uint32_t(1)); }); });
(void)({ const Value t240883 = get(self, NM(537), SITE(151274)); ({ const Value t240884[] = {h0_102124}; invoke(t240883, NM(710), SITE(151275), t240884, uint32_t(1)); }); });
});
try {
if (equal(get(i_102109, NM(83), SITE(151276)), TX(1112))) {
{
Value c3_102145 = ({ Value t240886 = get(i_102109, NM(39), SITE(151277)); f4863(t240886, get(i_102109, NM(32), SITE(151278))); }); Value t_102146 = ({ const Value t240887 = get(self, NM(537), SITE(151279)); ({ const Value t240888[] = {Value(256.0), Value(128.0)}; invoke(t240887, NM(1442), SITE(151280), t240888, uint32_t(2)); }); });
(void)({ const Value t240889 = get(self, NM(537), SITE(151281)); ({ const Value t240890[] = {t_102146, c3_102145}; invoke(t240889, NM(204), SITE(151282), t240890, uint32_t(2)); }); });
(void)({ const Value t240891 = made(SHAPE(2341), {t_102146, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17219, "free", 0, {t_102146, self}, 2))}); set(i_102109, NM(778), t240891, SITE(151283)); t240891; });
Value p2_102147 = ({ const Value t240892 = self; ({ const Value t240893[] = {get(i_102109, NM(481), SITE(151284)), out10_102110}; invoke(t240892, NM(178), SITE(151285), t240893, uint32_t(2)); }); });
(void)({ const Value t240894 = self; ({ const Value t240895[] = {i_102109, out10_102110, p2_102147, (less(get(i_102109, NM(271), SITE(151288)), Value(0.0), 0) ? Value(((-num(get(p2_102147, NM(768), SITE(151286)))) - 1.3)) : add(get(p2_102147, NM(774), SITE(151287)), Value(1.3))), get(p2_102147, NM(552), SITE(151289))}; invoke(t240894, NM(891), SITE(151290), t240895, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151291)), TX(630))) {
{
Value Q7_102148 = ({ const Value t240896 = w_102118; ({ const Value t240897[] = {get(i_102109, NM(481), SITE(151292))}; invoke(t240896, NM(661), SITE(151293), t240897, uint32_t(1)); }); }); Value z_102149 = ({ Value t240902 = ({ const Value t240898[] = {Q7_102148}; call(G.farOf_299, undefined, t240898, uint32_t(1)); }); add(t240902, ({ const Value t240899[] = {Q7_102148, Value((-1.0)), ({ const Value t240900 = get(self, NM(271), SITE(151294)); ({ const Value t240901[] = {get(i_102109, NM(481), SITE(151295)), Value((-1.0))}; invoke(t240900, NM(740), SITE(151296), t240901, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240899, uint32_t(3)); })); }); Value H8_102150 = ({ const Value t240903 = w_102118; ({ const Value t240904[] = {get(i_102109, NM(481), SITE(151297))}; invoke(t240903, NM(42), SITE(151298), t240904, uint32_t(1)); }); });
(void)({ const Value t240906 = ({ Value t240905 = made(SHAPE(2342), {get(i_102109, NM(481), SITE(151299)), z_102149, H8_102150, Value(15.0), Value(5.0), Value(256.0)}); f17218(t240905, Value(function(w17220, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240906, SITE(151300)); t240906; });
if (!truthy(get(i_102109, NM(778), SITE(151301)))) {
return undefined;
}
Value p2_102151 = ({ const Value t240907 = self; ({ const Value t240908[] = {get(i_102109, NM(481), SITE(151302)), out10_102110}; invoke(t240907, NM(178), SITE(151303), t240908, uint32_t(2)); }); }); Value o_102152 = ({ const Value t240909 = self; ({ const Value t240910[] = {get(i_102109, NM(481), SITE(151304)), p2_102151, get(get(i_102109, NM(778), SITE(151305)), NM(321), SITE(151306)), ({ const Value t240911[] = {Q7_102148, Value(1.0), ({ const Value t240912 = get(self, NM(271), SITE(151307)); ({ const Value t240913[] = {get(i_102109, NM(481), SITE(151308)), Value(1.0)}; invoke(t240912, NM(740), SITE(151309), t240913, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240911, uint32_t(3)); }), out10_102110}; invoke(t240909, NM(3521), SITE(151310), t240910, uint32_t(5)); }); });
(void)({ const Value t240915 = add(o_102152, Value((num(({ Value t240914 = get(get(i_102109, NM(778), SITE(151311)), NM(321), SITE(151312)); add(t240914, get(get(i_102109, NM(778), SITE(151313)), NM(322), SITE(151314))); })) / 2.0))); set(i_102109, NM(651), t240915, SITE(151315)); t240915; });
if (truthy(({ const bool t240917 = !truthy(get(self, NM(548), SITE(151316))); !t240917 ? Value(t240917) : ({ const Value t240916[] = {w_102118, get(i_102109, NM(481), SITE(151317))}; call(G.at12_4212, undefined, t240916, uint32_t(2)); }); }))) {
{
(void)({ const Value t240918 = self; ({ const Value t240919[] = {i_102109, out10_102110, p2_102151, ({ Value t240920 = add(get(p2_102151, NM(774), SITE(151318)), Value(0.25)); add(t240920, Value(Jmax(0.0, ((-num(get(get(i_102109, NM(778), SITE(151319)), NM(321), SITE(151320)))) - 0.85)))); }), get(p2_102151, NM(552), SITE(151321)), Value(false), Value((-0.7))}; invoke(t240918, NM(891), SITE(151322), t240919, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240921 = self; ({ const Value t240922[] = {i_102109, out10_102110, p2_102151, o_102152, get(p2_102151, NM(552), SITE(151323)), Value(false), Value(({ Value t240929 = ({ const Value t240923 = self; ({ const Value t240924[] = {p2_102151, add(o_102152, get(get(i_102109, NM(778), SITE(151324)), NM(321), SITE(151325)))}; invoke(t240923, NM(1934), SITE(151326), t240924, uint32_t(2)); }); }); Value t240930 = ({ const Value t240925 = self; ({ const Value t240926[] = {p2_102151, o_102152}; invoke(t240925, NM(1934), SITE(151327), t240926, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240929)), num(t240930)), num(({ const Value t240927 = self; ({ const Value t240928[] = {p2_102151, add(o_102152, get(get(i_102109, NM(778), SITE(151328)), NM(322), SITE(151329)))}; invoke(t240927, NM(1934), SITE(151330), t240928, uint32_t(2)); }); }))); }))}; invoke(t240921, NM(891), SITE(151331), t240922, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151332)), TX(631))) {
{
(void)({ const Value t240934 = ({ Value t240933 = made(SHAPE(2343), {Value((num(get(get(i_102109, NM(532), SITE(151333)), NM(103), SITE(151334))) - 58.0)), Value(26.3), ({ const Value t240931 = w_102118; ({ const Value t240932[] = {Value((num(get(get(i_102109, NM(532), SITE(151335)), NM(103), SITE(151336))) - 58.0))}; invoke(t240931, NM(42), SITE(151337), t240932, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17218(t240933, Value(function(w17222, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240934, SITE(151338)); t240934; });
if (!truthy(get(i_102109, NM(778), SITE(151339)))) {
return undefined;
}
Value p2_102154 = ({ const Value t240935 = self; ({ const Value t240936[] = {get(i_102109, NM(481), SITE(151340)), out10_102110}; invoke(t240935, NM(178), SITE(151341), t240936, uint32_t(2)); }); });
(void)({ const Value t240939 = ({ Value t240938 = add(get(p2_102154, NM(774), SITE(151342)), Value(1.4)); add(t240938, Value((({ Value t240937 = get(get(i_102109, NM(778), SITE(151343)), NM(322), SITE(151344)); (num(t240937) - num(get(get(i_102109, NM(778), SITE(151345)), NM(321), SITE(151346)))); }) / 2.0))); }); set(i_102109, NM(651), t240939, SITE(151347)); t240939; });
(void)({ const Value t240940 = self; ({ const Value t240941[] = {i_102109, out10_102110, p2_102154, Value(({ Value t240942 = add(get(p2_102154, NM(774), SITE(151348)), Value(1.4)); (num(t240942) - num(get(get(i_102109, NM(778), SITE(151349)), NM(321), SITE(151350)))); })), ({ const Value t240943 = self; ({ const Value t240944[] = {p2_102154, Value(1.0), Value(({ Value t240945 = add(get(p2_102154, NM(774), SITE(151351)), Value(1.4)); (num(t240945) - num(get(get(i_102109, NM(778), SITE(151352)), NM(321), SITE(151353)))); })), get(i_102109, NM(481), SITE(151354))}; invoke(t240943, NM(775), SITE(151355), t240944, uint32_t(4)); }); })}; invoke(t240940, NM(891), SITE(151356), t240941, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151357)), TX(2610))) {
{
(void)({ const Value t240949 = ({ Value t240948 = made(SHAPE(2343), {get(get(i_102109, NM(532), SITE(151358)), NM(103), SITE(151359)), Value(25.0), ({ const Value t240946 = w_102118; ({ const Value t240947[] = {get(get(i_102109, NM(532), SITE(151360)), NM(103), SITE(151361))}; invoke(t240946, NM(42), SITE(151362), t240947, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17218(t240948, Value(function(w17223, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240949, SITE(151363)); t240949; });
if (truthy(get(i_102109, NM(778), SITE(151364)))) {
(void)({ const Value t240952 = ({ const Value t240950 = get(self, NM(537), SITE(151365)); ({ const Value t240951[] = {TX(2618), f4360(self, i_102109, out10_102110)}; invoke(t240950, NM(1890), SITE(151366), t240951, uint32_t(2)); }); }); set(i_102109, NM(302), t240952, SITE(151367)); t240952; });
}
return undefined;
}
}
if ((equal(get(i_102109, NM(83), SITE(151368)), TX(1593)) || equal(get(i_102109, NM(83), SITE(151369)), TX(1115)))) {
{
bool shop2_102157 = equal(get(i_102109, NM(83), SITE(151370)), TX(1593)); Value H8_102158 = ({ const Value t240953 = w_102118; ({ const Value t240954[] = {get(i_102109, NM(58), SITE(151371))}; invoke(t240953, NM(42), SITE(151372), t240954, uint32_t(1)); }); });
(void)({ const Value t240956 = ({ Value t240955 = made(SHAPE(2344), {get(i_102109, NM(58), SITE(151373)), (shop2_102157 ? Value(25.0) : get(G.WC_2131, NM(522), SITE(151374))), H8_102158, Value(26.0), Value(3.0), Value((shop2_102157 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_102157)}); f17218(t240955, Value(function(w17224, "", 1, {Value(shop2_102157), i_102109, H8_102158}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240956, SITE(151375)); t240956; });
if ((!truthy(get(i_102109, NM(778), SITE(151376))) || !truthy(f4726(i_102109, get(i_102109, NM(83), SITE(151377)), undefined)))) {
return undefined;
}
if (shop2_102157) {
(void)({ const Value t240958 = ({ const Value t240957[] = {get(get(w_102118, NM(104), SITE(151378)), NM(80), SITE(151379)), get(i_102109, NM(532), SITE(151380)), get(i_102109, NM(58), SITE(151381)), Value(G.SHOP3_4461)}; call(G.flanks2_4315, undefined, t240957, uint32_t(4)); }); set(i_102109, NM(1887), t240958, SITE(151382)); t240958; });
}
(void)({ const Value t240960 = i_102109; Value t240959 = get(t240960, NM(1145), SITE(151383)); if (!truthy(t240959)) { t240959 = ({ Value t240963 = get(i_102109, NM(58), SITE(151385)); Value t240964 = (shop2_102157 ? Value(G.SHOP3_4461) : get(G.WC_2131, NM(522), SITE(151386))); Value t240965 = listed({(shop2_102157 ? ({ const Value t240961[] = {w_102118, get(i_102109, NM(532), SITE(151387))}; call(G.doorOf_2118, undefined, t240961, uint32_t(2)); }) : Value(({ Value t240962 = get(G.WC_2131, NM(1083), SITE(151388)); (num(t240962) - num(get(G.WC_2131, NM(58), SITE(151389)))); })))}); f4756(self, i_102109, out10_102110, t240963, t240964, (shop2_102157 ? 1.0 : (-1.0)), t240965, get(i_102109, NM(784), SITE(151390))); }); set(t240960, NM(1145), t240959, SITE(151384)); } t240959; });
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151391)));
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151392)), TX(272))) {
{
Value H8_102160 = ({ const Value t240966 = get(self, NM(3404), SITE(151393)); ({ const Value t240967[] = {get(i_102109, NM(1938), SITE(151394)), get(i_102109, NM(522), SITE(151395))}; invoke(t240966, NM(81), SITE(151396), t240967, uint32_t(2)); }); });
(void)({ const Value t240969 = ({ Value t240968 = made(SHAPE(2345), {get(i_102109, NM(1938), SITE(151397)), get(i_102109, NM(522), SITE(151398)), H8_102160, Value(2.2), Value((less(get(i_102109, NM(522), SITE(151399)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_102109, NM(522), SITE(151401)), Value(240.0), 0) && less(get(i_102109, NM(227), SITE(151402)), Value(120.0), 0)) ? 512.0 : (less(get(i_102109, NM(522), SITE(151400)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_102109, NM(1013), SITE(151403)), Value(0.5)), get(i_102109, NM(227), SITE(151404)), Value((less(get(i_102109, NM(522), SITE(151407)), Value(200.0), 0) ? 4.0 : (less(get(i_102109, NM(522), SITE(151406)), Value(300.0), 0) ? 2.4 : (less(get(i_102109, NM(522), SITE(151405)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_102109, NM(522), SITE(151408)), Value(600.0), 0))}); f17218(t240968, Value(function(w17225, "", 1, {i_102109}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240969, SITE(151409)); t240969; });
if (!truthy(get(i_102109, NM(778), SITE(151410)))) {
return undefined;
}
Value solid3_102161 = ({ const bool t240970 = less(get(i_102109, NM(522), SITE(151411)), Value(600.0), 0); !t240970 ? Value(t240970) : f4726(i_102109, TX(272), slope2_102113); });
(void)({ const Value t240971 = self; ({ const Value t240972[] = {i_102109, out10_102110, H8_102160, solid3_102161}; invoke(t240971, NM(3522), SITE(151412), t240972, uint32_t(4)); }); });
if (truthy(solid3_102161)) {
(void)f4771(self, i_102109, out10_102110, ({ const Value t240974 = i_102109; Value t240973 = get(t240974, NM(1145), SITE(151413)); if (!truthy(t240973)) { t240973 = ({ Value t240975 = get(i_102109, NM(1013), SITE(151415)); Value t240976 = Value(function(w17226, "", 0, {i_102109}, 2)); Value t240977 = Value(function(w17227, "", 3, {i_102109, self}, 2)); f4746(self, i_102109, out10_102110, t240975, t240976, t240977, Value(function(w17228, "", 1, {i_102109, H8_102160, self}, 2))); }); set(t240974, NM(1145), t240973, SITE(151414)); } t240973; }));
}
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151416)), TX(132))) {
{
(void)({ const Value t240978 = get(self, NM(548), SITE(151417)); ({ const Value t240979[] = {self, i_102109, out10_102110, paint4_102120}; invoke(t240978, NM(149), SITE(151418), t240979, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151419)), TX(628))) {
{
Value X2_102167 = add(get(i_102109, NM(1938), SITE(151420)), Value(25.0)); Value face7_102168 = ({ const Value t240980 = get(i_102109, NM(169), SITE(151421)); truthy(t240980) ? t240980 : get(get(get(st6_102119, NM(4), SITE(151422)), NM(104), SITE(151423)), NM(1535), SITE(151424)); }); Value z_102169 = (truthy(get(i_102109, NM(169), SITE(151432))) ? get(get(i_102109, NM(169), SITE(151425)), NM(522), SITE(151426)) : (truthy(face7_102168) ? ({ const Value t240981 = face7_102168; ({ const Value t240982[] = {({ const Value t240983 = w_102118; ({ const Value t240984[] = {add(X2_102167, Value((truthy(get(i_102109, NM(460), SITE(151429))) ? (num(({ Value t240985 = element(get(i_102109, NM(460), SITE(151427)), 0.0); add(t240985, element(get(i_102109, NM(460), SITE(151428)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240983, NM(455), SITE(151430), t240984, uint32_t(1)); }); })}; invoke(t240981, NM(522), SITE(151431), t240982, uint32_t(1)); }); }) : Value(60.0))); Value H8_102170 = ({ const Value t240986 = w_102118; ({ const Value t240987[] = {X2_102167}; invoke(t240986, NM(42), SITE(151433), t240987, uint32_t(1)); }); });
(void)({ const Value t240989 = ({ Value t240988 = made(SHAPE(2346), {X2_102167, z_102169, H8_102170, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_102109, NM(1986), SITE(151434)))), Value(25.2), Value(!truthy(get(i_102109, NM(169), SITE(151435)))), Value(!truthy(get(i_102109, NM(169), SITE(151436))))}); f17218(t240988, Value(function(w17229, "", 1, {face7_102168, st6_102119}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t240989, SITE(151437)); t240989; });
if (!truthy(get(i_102109, NM(778), SITE(151438)))) {
return undefined;
}
if (truthy(get(get(i_102109, NM(778), SITE(151439)), NM(568), SITE(151440)))) {
(void)({ const Value t240990 = get(get(i_102109, NM(778), SITE(151441)), NM(568), SITE(151442)); set(i_102109, NM(1986), t240990, SITE(151443)); t240990; });
}
(void)({ Value t240992 = get(i_102109, NM(778), SITE(151445)); ({ const Value t240991 = get(i_102109, NM(1986), SITE(151444)); set(t240992, NM(568), t240991, SITE(151446)); t240991; }); });
Value solid3_102171 = ({ const bool t240993 = !truthy(get(i_102109, NM(169), SITE(151447))); !t240993 ? Value(t240993) : f4726(i_102109, TX(628), slope2_102113); });
if ((!truthy(solid3_102171) && !truthy(get(i_102109, NM(169), SITE(151448))))) {
{
(void)({ const Value t240994 = get(i_102109, NM(778), SITE(151449)); invoke(t240994, NM(710), SITE(151450), nullptr, uint32_t(0)); });
(void)({ const Value t240995 = null; set(i_102109, NM(778), t240995, SITE(151451)); t240995; });
(void)({ const bool t240996 = true; set(i_102109, NM(1891), Value(t240996), SITE(151452)); t240996; });
return undefined;
}
}
(void)({ const Value t240997 = self; ({ const Value t240998[] = {i_102109, out10_102110, solid3_102171}; invoke(t240997, NM(1502), SITE(151453), t240998, uint32_t(3)); }); });
if (truthy(solid3_102171)) {
{
(void)({ const Value t241000 = i_102109; Value t240999 = get(t241000, NM(1145), SITE(151454)); if (!truthy(t240999)) { t240999 = ({ Value t241001 = Value(function(w17230, "", 1, {i_102109}, 2)); Value t241002 = Value(function(w17231, "", 1, {}, 2)); f4746(self, i_102109, out10_102110, Value(50.0), t241001, t241002, Value(function(w17232, "", 1, {w_102118, X2_102167, H8_102170}, 2))); }); set(t241000, NM(1145), t240999, SITE(151455)); } t240999; });
if (truthy(get(i_102109, NM(460), SITE(151456)))) {
(void)({ Value t241004 = get(i_102109, NM(1145), SITE(151458)); ({ const Value t241003 = get(i_102109, NM(460), SITE(151457)); set(t241004, NM(460), t241003, SITE(151459)); t241003; }); });
}
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151460)));
if (!truthy(get(i_102109, NM(688), SITE(151461)))) {
{
(void)({ const Value t241005 = get(self, NM(537), SITE(151462)); ({ const Value t241006[] = {get(i_102109, NM(302), SITE(151463))}; invoke(t241005, NM(710), SITE(151464), t241006, uint32_t(1)); }); });
(void)({ const Value t241007 = get(self, NM(537), SITE(151465)); ({ const Value t241008[] = {get(i_102109, NM(234), SITE(151466))}; invoke(t241007, NM(710), SITE(151467), t241008, uint32_t(1)); }); });
(void)({ const Value t241009 = get(i_102109, NM(778), SITE(151468)); invoke(t241009, NM(710), SITE(151469), nullptr, uint32_t(0)); });
(void)({ const Value t241012 = ({ const Value t241011 = ({ const Value t241010 = null; set(i_102109, NM(778), t241010, SITE(151470)); t241010; }); set(i_102109, NM(234), t241011, SITE(151471)); t241011; }); set(i_102109, NM(302), t241012, SITE(151472)); t241012; });
(void)({ const bool t241013 = true; set(i_102109, NM(1891), Value(t241013), SITE(151473)); t241013; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_102109, NM(83), SITE(151474)), TX(3946))) {
{
Value X2_102176 = add(get(i_102109, NM(1938), SITE(151475)), Value(25.0)); Value G23_102177 = get(i_102109, NM(678), SITE(151476));
(void)({ const Value t241017 = ({ Value t241016 = made(SHAPE(2347), {X2_102176, Value(47.0), ({ const Value t241014 = w_102118; ({ const Value t241015[] = {X2_102176}; invoke(t241014, NM(42), SITE(151477), t241015, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G23_102177) * 1.2))), Value(4.7), Value(17.0)})}); f17218(t241016, Value(function(w17233, "", 1, {st6_102119}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t241017, SITE(151478)); t241017; });
if (truthy(get(i_102109, NM(778), SITE(151479)))) {
(void)({ const Value t241018 = self; ({ const Value t241019[] = {i_102109, out10_102110}; invoke(t241018, NM(3523), SITE(151480), t241019, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t241023 = (equal(get(i_102109, NM(83), SITE(151481)), TX(629)) && !truthy(get(i_102109, NM(3520), SITE(151482)))); !t241023 ? Value(t241023) : ({ const Value t241022 = get(get(i_102109, NM(779), SITE(151483)), NM(1508), SITE(151484)); truthy(t241022) ? t241022 : ({ const Value t241020 = G.LIVE3_4427; ({ const Value t241021[] = {get(get(i_102109, NM(779), SITE(151485)), NM(91), SITE(151486))}; invoke(t241020, NM(84), SITE(151487), t241021, uint32_t(1)); }); }); }); }))) {
{
Value q3_102179 = get(i_102109, NM(779), SITE(151488)); Value p2_102180 = ({ const Value t241024 = self; ({ const Value t241025[] = {get(i_102109, NM(481), SITE(151489)), out10_102110}; invoke(t241024, NM(178), SITE(151490), t241025, uint32_t(2)); }); }); Value edge8_102181 = (less(get(i_102109, NM(271), SITE(151493)), Value(0.0), 0) ? get(p2_102180, NM(768), SITE(151491)) : get(p2_102180, NM(774), SITE(151492))); Value z0_102182 = (less(get(i_102109, NM(271), SITE(151495)), Value(0.0), 0) ? add(Value(30.0), get(p2_102180, NM(768), SITE(151494))) : Value(35.6)); double lat2_102183 = ({ Value t241032 = get(i_102109, NM(271), SITE(151496)); (num(t241032) * num(add(edge8_102181, (truthy(get(q3_102179, NM(1508), SITE(151504))) ? get(q3_102179, NM(442), SITE(151497)) : Value(({ Value t241031 = ({ Value t241030 = ({ const Value t241026 = self; ({ const Value t241027[] = {i_102109, f17213(q3_102179, out10_102110, i_102109)}; invoke(t241026, NM(3524), SITE(151498), t241027, uint32_t(2)); }); }); add(t241030, Value((truthy(({ const Value t241028 = get(self, NM(271), SITE(151499)); ({ const Value t241029[] = {get(i_102109, NM(481), SITE(151500)), get(i_102109, NM(271), SITE(151501))}; invoke(t241028, NM(740), SITE(151502), t241029, uint32_t(2)); }); })) ? 0.4 : 0.9))); }); Jmax(num(t241031), (num(get(q3_102179, NM(522), SITE(151503))) - num(z0_102182))); })))))); }); Value z_102184 = ({ const Value t241033 = self; ({ const Value t241034[] = {p2_102180, Value(lat2_102183)}; invoke(t241033, NM(776), SITE(151505), t241034, uint32_t(2)); }); }); Value feet4_102185 = Value(array()); Value h4_102186 = ({ const Value t241035 = self; ({ const Value t241036[] = {p2_102180, get(i_102109, NM(271), SITE(151506)), Value(std::fabs(lat2_102183)), get(i_102109, NM(481), SITE(151507))}; invoke(t241035, NM(775), SITE(151508), t241036, uint32_t(4)); }); });
if ((less(h4_102186, Value((num(get(p2_102180, NM(552), SITE(151509))) - 200.0)), 0) || (less(get(i_102109, NM(271), SITE(151510)), Value(0.0), 0) && !equal(({ const Value t241037 = self; ({ const Value t241038[] = {get(i_102109, NM(481), SITE(151511)), z_102184, h4_102186}; invoke(t241037, NM(777), SITE(151512), t241038, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t241039 = true; set(i_102109, NM(1891), Value(t241039), SITE(151513)); t241039; });
return undefined;
}
}
{ double k_102187 = (-G.FEET_4428);
for (; ({ double t241041 = k_102187; (t241041 <= G.FEET_4428); }); (k_102187 = (k_102187 + 1.0))) {
{
Value X_102188 = ({ Value t241043 = get(i_102109, NM(481), SITE(151514)); add(t241043, Value(({ double t241042 = k_102187; (t241042 * G.STEP11_4429); }))); }); Value P15_102189 = ({ const Value t241044 = self; ({ const Value t241045[] = {X_102188, out10_102110}; invoke(t241044, NM(178), SITE(151515), t241045, uint32_t(2)); }); }); Value e_102190 = (less(get(i_102109, NM(271), SITE(151518)), Value(0.0), 0) ? get(P15_102189, NM(768), SITE(151516)) : get(P15_102189, NM(774), SITE(151517)));
{ double j_102191 = (-G.ROWS8_4430);
for (; ({ double t241047 = j_102191; (t241047 <= G.ROWS8_4430); }); (j_102191 = (j_102191 + 1.0))) {
{
double o_102192 = ({ Value t241049 = get(i_102109, NM(271), SITE(151519)); (num(t241049) * (lat2_102183 + ({ double t241048 = j_102191; (t241048 * G.APART4_4431); }))); });
(void)({ const Value t241050 = feet4_102185; ({ const Value t241051[] = {(less(Value(o_102192), add(e_102190, Value(0.3)), 0) ? get(P15_102189, NM(552), SITE(151520)) : ({ const Value t241052 = self; ({ const Value t241053[] = {P15_102189, get(i_102109, NM(271), SITE(151521)), Value(o_102192), X_102188}; invoke(t241052, NM(775), SITE(151522), t241053, uint32_t(4)); }); }))}; invoke(t241050, NM(2), SITE(151523), t241051, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_102179, NM(1508), SITE(151524)))) {
{
double N8_102193 = ((2.0 * G.ROWS8_4430) + 1.0);
{ double k_102194 = (G.FEET_4428 - 7.0);
for (; ({ double t241055 = k_102194; (t241055 < (G.FEET_4428 + 7.0)); }); (k_102194 = (k_102194 + 1.0))) {
{ double j_102195 = 1.0;
for (; (j_102195 < (N8_102193 - 2.0)); (j_102195 = (j_102195 + 1.0))) {
{
double a2_102196 = ({ double t241057 = (k_102194 * N8_102193); (t241057 + j_102195); }); Value l_102197 = listed({Value(a2_102196), Value((a2_102196 + 1.0)), Value((a2_102196 + N8_102193)), Value(((a2_102196 + N8_102193) + 1.0))}); Value hs_102198 = ({ const Value t241058 = l_102197; ({ const Value t241059[] = {Value(function(w17234, "", 1, {feet4_102185}, 2))}; invoke(t241058, NM(16), SITE(151525), t241059, uint32_t(1)); }); });
if ((({ Value t241064 = ({ const Value t241060 = global(NM(14), SITE(151526)); ({ Arr* t241061 = array(1); spread(t241061, hs_102198); const Value t241061r = invoke(t241060, NM(130), SITE(151527), t241061->a, uint32_t(t241061->n)); keep(t241061); t241061r; }); }); (num(t241064) - num(({ const Value t241062 = global(NM(14), SITE(151528)); ({ Arr* t241063 = array(1); spread(t241063, hs_102198); const Value t241063r = invoke(t241062, NM(134), SITE(151529), t241063->a, uint32_t(t241063->n)); keep(t241063); t241063r; }); }))); }) > 4.0)) {
{
(void)({ const bool t241065 = true; set(i_102109, NM(1891), Value(t241065), SITE(151530)); t241065; });
return undefined;
}
}
Value X_102199 = ({ Value t241068 = get(i_102109, NM(481), SITE(151531)); add(t241068, Value(({ double t241067 = (({ double t241066 = k_102194; (t241066 - G.FEET_4428); }) + 0.5); (t241067 * G.STEP11_4429); }))); }); Value P15_102200 = ({ const Value t241069 = self; ({ const Value t241070[] = {X_102199, out10_102110}; invoke(t241069, NM(178), SITE(151532), t241070, uint32_t(2)); }); }); double o_102201 = ({ Value t241073 = get(i_102109, NM(271), SITE(151533)); (num(t241073) * (lat2_102183 + ({ double t241072 = (({ double t241071 = j_102195; (t241071 - G.ROWS8_4430); }) + 0.5); (t241072 * G.APART4_4431); }))); });
if (less(Value(o_102201), add((less(get(i_102109, NM(271), SITE(151536)), Value(0.0), 0) ? get(P15_102200, NM(768), SITE(151534)) : get(P15_102200, NM(774), SITE(151535))), Value(0.4)), 0)) {
continue;
}
double d_102202 = ({ double t241079 = (num(({ Value t241076 = ({ Value t241075 = ({ Value t241074 = element(hs_102198, 0.0); add(t241074, element(hs_102198, 1.0)); }); add(t241075, element(hs_102198, 2.0)); }); add(t241076, element(hs_102198, 3.0)); })) / 4.0); (t241079 - num(({ const Value t241077 = self; ({ const Value t241078[] = {P15_102200, get(i_102109, NM(271), SITE(151537)), Value(o_102201), X_102199}; invoke(t241077, NM(775), SITE(151538), t241078, uint32_t(4)); }); }))); });
if ((d_102202 > 0.0)) {
for (Walk t241080(l_102197); t241080.next();) { Value m4_102204 = t241080.now();
(void)({ const Value t241081 = feet4_102185; const Value t241082 = m4_102204; const Value t241083 = element(t241081, t241082); const double t241084 = (num(t241083) - (d_102202 + 0.04)); put(t241081, t241082, Value(t241084)); t241084; });
}
}
}
} }
} }
}
}
(void)({ const Value t241085 = made(SHAPE(2348), {get(q3_102179, NM(103), SITE(151539)), get(q3_102179, NM(522), SITE(151540)), get(q3_102179, NM(532), SITE(151541)), get(q3_102179, NM(91), SITE(151542)), get(i_102109, NM(271), SITE(151543)), Value(lat2_102183), feet4_102185, get(q3_102179, NM(1508), SITE(151544))}); set(i_102109, NM(780), t241085, SITE(151545)); t241085; });
return undefined;
}
}
Value P05_102134 = ({ Value t241087; t241087 = ({ const Value t241088 = get(get(w_102118, NM(104), SITE(151546)), NM(3424), SITE(151547)); if (t241088.none()) goto L241086; element(t241088, get(get(i_102109, NM(779), SITE(151548)), NM(91), SITE(151549))); }); L241086: t241087; });
if (truthy(({ const Value t241090 = P05_102134; !truthy(t241090) ? t241090 : Value(({ Value t241089 = get(i_102109, NM(651), SITE(151550)); equal(t241089, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t241093 = ({ Obj* t241091 = object(2); copyInto(t241091, get(i_102109, NM(779), SITE(151551))); t241091->put(NM(522), ({ const Value t241092[] = {get(i_102109, NM(779), SITE(151552)), get(self, NM(3404), SITE(151553))}; call(P05_102134, undefined, t241092, uint32_t(2)); })); Value{t241091}; }); set(i_102109, NM(779), t241093, SITE(151554)); t241093; });
}
Value q2_102135 = get(i_102109, NM(779), SITE(151555)); Value hut8_102136 = ({ const Value t241100 = ({ const bool t241096 = (equal(get(i_102109, NM(83), SITE(151556)), TX(629)) && !truthy(get(i_102109, NM(3520), SITE(151557)))); !t241096 ? Value(t241096) : ({ const Value t241094 = G.HUTS_4323; ({ const Value t241095[] = {get(q2_102135, NM(91), SITE(151558))}; invoke(t241094, NM(84), SITE(151559), t241095, uint32_t(1)); }); }); }); !truthy(t241100) ? t241100 : Value(!truthy(({ const bool t241099 = less(get(q2_102135, NM(522), SITE(151560)), Value(60.0), 0); !t241099 ? Value(t241099) : ({ const Value t241097 = get(out10_102110, NM(100), SITE(151561)); ({ const Value t241098[] = {Value(function(w17235, "", 1, {i_102109}, 2))}; invoke(t241097, NM(73), SITE(151562), t241098, uint32_t(1)); }); }); }))); }); Value H7_102137 = ({ const Value t241101 = get(self, NM(3404), SITE(151563)); ({ const Value t241102[] = {get(q2_102135, NM(103), SITE(151564)), get(q2_102135, NM(522), SITE(151565))}; invoke(t241101, NM(81), SITE(151566), t241102, uint32_t(2)); }); }); Value ground9_102138 = (less(get(q2_102135, NM(522), SITE(151569)), Value(53.0), 0) ? ({ const Value t241103 = w_102118; ({ const Value t241104[] = {get(q2_102135, NM(103), SITE(151567))}; invoke(t241103, NM(42), SITE(151568), t241104, uint32_t(1)); }); }) : H7_102137);
(void)({ const Value t241108 = ({ const bool t241107 = equal(get(i_102109, NM(83), SITE(151570)), TX(629)); t241107 ? Value(t241107) : ({ const Value t241105 = G.LEVEL6_4726; ({ const Value t241106[] = {get(q2_102135, NM(603), SITE(151571))}; invoke(t241105, NM(84), SITE(151572), t241106, uint32_t(1)); }); }); }); set(i_102109, NM(212), t241108, SITE(151573)); t241108; });
Value Q6_102139 = (truthy(({ const Value t241110 = get(i_102109, NM(212), SITE(151574)); !truthy(t241110) ? t241110 : Value(less(get(q2_102135, NM(522), SITE(151575)), Value(53.0), 0)); })) ? ({ Obj* t241109 = object(2); copyInto(t241109, q2_102135); t241109->put(NM(522), Value(53.0)); Value{t241109}; }) : q2_102135); bool sight_102140 = equal(get(i_102109, NM(83), SITE(151576)), TX(4498)); double m3_102141 = Jmax((sight_102140 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_102135, NM(522), SITE(151577)))) * 1.25));
(void)({ const Value t241127 = ({ Value t241126 = made(SHAPE(2349), {get(q2_102135, NM(103), SITE(151578)), get(Q6_102139, NM(522), SITE(151579)), (truthy(({ Value t241114; t241114 = ({ const Value t241115 = get(get(get(get(self, NM(268), SITE(151582)), NM(4), SITE(151583)), NM(104), SITE(151584)), NM(1556), SITE(151585)); if (t241115.none()) goto L241113; ({ const Value t241116[] = {get(q2_102135, NM(603), SITE(151586))}; invoke(t241115, NM(84), SITE(151587), t241116, uint32_t(1)); }); }); L241113: t241114; })) ? ({ const Value t241111 = w_102118; ({ const Value t241112[] = {get(q2_102135, NM(103), SITE(151580))}; invoke(t241111, NM(42), SITE(151581), t241112, uint32_t(1)); }); }) : ground9_102138), Value(m3_102141), Value((sight_102140 ? ({ double t241117 = G.SHARP4_4698; (t241117 / Jmax(200.0, num(get(q2_102135, NM(522), SITE(151588))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t241118 = G.ALONG_4722; ({ const Value t241119[] = {get(q2_102135, NM(603), SITE(151589))}; invoke(t241118, NM(84), SITE(151590), t241119, uint32_t(1)); }); }))), Value((truthy(({ const Value t241120 = G.ALONG_4722; ({ const Value t241121[] = {get(q2_102135, NM(603), SITE(151591))}; invoke(t241120, NM(84), SITE(151592), t241121, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t241125 = hut8_102136; truthy(t241125) ? t241125 : Value(((sight_102140 && !truthy(({ const Value t241122 = G.ALONG_4722; ({ const Value t241123[] = {get(q2_102135, NM(603), SITE(151593))}; invoke(t241122, NM(84), SITE(151594), t241123, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241124[] = {get(q2_102135, NM(603), SITE(151595))}; call(G.hintOf_4551, undefined, t241124, uint32_t(1)); }), NM(212), SITE(151596))))); })}); f17218(t241126, Value(function(w17236, "", 1, {i_102109, Value(sight_102140), q2_102135, ground9_102138, Q6_102139}, 2)), st6_102119, i_102109, opt_102117, f3_102114, old3_102116); }); set(i_102109, NM(778), t241127, SITE(151597)); t241127; });
if (!truthy(get(i_102109, NM(778), SITE(151598)))) {
return undefined;
}
if (truthy(({ const Value t241131 = ({ const Value t241130 = ({ const bool t241128 = sight_102140; t241128 ? Value(t241128) : hut8_102136; }); !truthy(t241130) ? t241130 : ({ const Value t241129 = get(get(i_102109, NM(778), SITE(151599)), NM(1884), SITE(151600)); truthy(t241129) ? t241129 : get(i_102109, NM(628), SITE(151601)); }); }); !truthy(t241131) ? t241131 : f4726(i_102109, (truthy(hut8_102136) ? get(q2_102135, NM(91), SITE(151602)) : get(q2_102135, NM(603), SITE(151603))), undefined); }))) {
{
Value lake4_102207 = (less(get(q2_102135, NM(522), SITE(151607)), Value(53.0), 3) ? ({ const Value t241132 = self; ({ const Value t241133[] = {get(q2_102135, NM(103), SITE(151604)), get(q2_102135, NM(522), SITE(151605)), H7_102137}; invoke(t241132, NM(777), SITE(151606), t241133, uint32_t(3)); }); }) : null); bool wet7_102208 = !equal(lake4_102207, null); Value isle_102209 = ({ const bool t241135 = (wet7_102208 && sight_102140); !t241135 ? Value(t241135) : get(({ const Value t241134[] = {get(q2_102135, NM(603), SITE(151608))}; call(G.hintOf_4551, undefined, t241134, uint32_t(1)); }), NM(1889), SITE(151609)); });
if ((wet7_102208 && less(get(i_102109, NM(271), SITE(151610)), Value(0.0), 1))) {
{
(void)({ const Value t241136 = get(i_102109, NM(778), SITE(151611)); invoke(t241136, NM(710), SITE(151612), nullptr, uint32_t(0)); });
(void)({ const Value t241137 = null; set(i_102109, NM(778), t241137, SITE(151613)); t241137; });
(void)({ const bool t241138 = true; set(i_102109, NM(1891), Value(t241138), SITE(151614)); t241138; });
return undefined;
}
}
(void)({ const Value t241140 = i_102109; Value t241139 = get(t241140, NM(1145), SITE(151615)); if (!truthy(t241139)) { t241139 = ({ Value t241143 = ({ const Value t241141 = self; ({ const Value t241142[] = {get(i_102109, NM(481), SITE(151617)), out10_102110}; invoke(t241141, NM(178), SITE(151618), t241142, uint32_t(2)); }); }); Value t241144 = (truthy(hut8_102136) ? get(q2_102135, NM(91), SITE(151619)) : get(q2_102135, NM(603), SITE(151620))); f4731(self, i_102109, out10_102110, t241143, t241144, (truthy(isle_102209) ? add(lake4_102207, Value(0.7)) : (wet7_102208 ? H7_102137 : ({ 0.0; undefined; })))); }); set(t241140, NM(1145), t241139, SITE(151616)); } t241139; });
(void)({ const Value t241145 = isle_102209; set(get(i_102109, NM(1145), SITE(151621)), NM(1889), t241145, SITE(151622)); t241145; });
(void)f4771(self, i_102109, out10_102110, get(i_102109, NM(1145), SITE(151623)));
return undefined;
}
}
Value c2_102142 = get(i_102109, NM(778), SITE(151624)); Value p_102143 = ({ const Value t241146 = self; ({ const Value t241147[] = {get(i_102109, NM(481), SITE(151625)), out10_102110}; invoke(t241146, NM(178), SITE(151626), t241147, uint32_t(2)); }); }); double half6_102144 = ({ double t241148 = (-num(get(c2_102142, NM(321), SITE(151627)))); Jmax(t241148, num(get(c2_102142, NM(322), SITE(151628)))); });
if (truthy(({ const Value t241154 = ({ const bool t241152 = ({ Value t241149 = get(i_102109, NM(651), SITE(151629)); equal(t241149, ({ 0.0; undefined; })); }); !t241152 ? Value(t241152) : ({ const Value t241150 = G.ONWALL_4725; ({ const Value t241151[] = {get(q2_102135, NM(91), SITE(151630))}; invoke(t241150, NM(84), SITE(151631), t241151, uint32_t(1)); }); }); }); !truthy(t241154) ? t241154 : ({ const Value t241153[] = {w_102118, get(i_102109, NM(481), SITE(151632)), get(out10_102110, NM(100), SITE(151633)), get(i_102109, NM(271), SITE(151634))}; call(G.deckOn_1470, undefined, t241153, uint32_t(4)); }); }))) {
{
(void)({ const double t241157 = ({ Value t241156 = get(i_102109, NM(271), SITE(151635)); (num(t241156) * num(add(add(({ Value t241155 = (less(get(i_102109, NM(271), SITE(151638)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151636)) : get(p_102143, NM(770), SITE(151637))); add(t241155, get(G.WALL_1463, NM(442), SITE(151639))); }), Value(0.35)), Value(half6_102144)))); }); set(i_102109, NM(651), Value(t241157), SITE(151640)); t241157; });
(void)({ const Value t241158 = get(p_102143, NM(552), SITE(151641)); set(i_102109, NM(191), t241158, SITE(151642)); t241158; });
}
}
if (({ Value t241159 = get(i_102109, NM(651), SITE(151643)); equal(t241159, ({ 0.0; undefined; })); })) {
{
Value street9_102210 = f17213(q2_102135, out10_102110, i_102109); Value z0_102211 = (less(get(i_102109, NM(271), SITE(151645)), Value(0.0), 0) ? add(Value(30.0), get(p_102143, NM(768), SITE(151644))) : Value(35.6)); double off3_102212 = ({ double t241160 = Jmax(2.0, (num(get(q2_102135, NM(522), SITE(151646))) - num(z0_102211))); (t241160 * (truthy(street9_102210) ? 0.42 : 1.0)); });
Value lat2_102213 = (less(get(i_102109, NM(271), SITE(151649)), Value(0.0), 0) ? Value(((-num(get(p_102143, NM(768), SITE(151647)))) - off3_102212)) : add(get(p_102143, NM(774), SITE(151648)), Value(off3_102212)));
Value edge8_102214 = (less(get(i_102109, NM(271), SITE(151652)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151650)) : get(p_102143, NM(774), SITE(151651))); bool wet7_102215 = (!equal(({ const Value t241161 = self; ({ const Value t241162[] = {get(q2_102135, NM(103), SITE(151653)), get(q2_102135, NM(522), SITE(151654)), H7_102137}; invoke(t241161, NM(777), SITE(151655), t241162, uint32_t(3)); }); }), null) && less(get(q2_102135, NM(522), SITE(151656)), Value(53.0), 3)); Value need3_102216 = ({ Value t241169 = add(edge8_102214, (truthy(get(i_102109, NM(3520), SITE(151663))) ? add(get(G.BAY2_1500, NM(62), SITE(151657)), Value(0.7)) : ({ const Value t241163 = self; ({ const Value t241164[] = {i_102109, ({ const Value t241168 = street9_102210; truthy(t241168) ? t241168 : ({ const bool t241167 = sight_102140; !t241167 ? Value(t241167) : ({ const Value t241165 = get(self, NM(271), SITE(151658)); ({ const Value t241166[] = {get(i_102109, NM(481), SITE(151659)), get(i_102109, NM(271), SITE(151660))}; invoke(t241165, NM(740), SITE(151661), t241166, uint32_t(2)); }); }); }); })}; invoke(t241163, NM(3524), SITE(151662), t241164, uint32_t(2)); }); }))); add(t241169, Value(Jmin(Jmax(num((less(get(i_102109, NM(271), SITE(151666)), Value(0.0), 0) ? get(c2_102142, NM(322), SITE(151664)) : Value((-num(get(c2_102142, NM(321), SITE(151665))))))), Jmin(half6_102144, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_102213))), need3_102216, 0)) {
(void)(lat2_102213 = Value((num(get(i_102109, NM(271), SITE(151667))) * num(need3_102216))));
}
if ((wet7_102215 && less(get(i_102109, NM(271), SITE(151668)), Value(0.0), 1))) {
{
(void)({ const Value t241170 = get(i_102109, NM(778), SITE(151669)); invoke(t241170, NM(710), SITE(151670), nullptr, uint32_t(0)); });
(void)({ const Value t241171 = null; set(i_102109, NM(778), t241171, SITE(151671)); t241171; });
(void)({ const bool t241172 = true; set(i_102109, NM(1891), Value(t241172), SITE(151672)); t241172; });
return undefined;
}
}
Value z_102217 = ({ const Value t241173 = self; ({ const Value t241174[] = {p_102143, lat2_102213}; invoke(t241173, NM(776), SITE(151673), t241174, uint32_t(2)); }); }); Value h4_102218 = ({ const Value t241175 = self; ({ const Value t241176[] = {p_102143, get(i_102109, NM(271), SITE(151674)), Value(std::fabs(num(lat2_102213))), get(i_102109, NM(481), SITE(151675))}; invoke(t241175, NM(775), SITE(151676), t241176, uint32_t(4)); }); });
if ((less(get(i_102109, NM(271), SITE(151677)), Value(0.0), 0) && less(h4_102218, Value((num(get(p_102143, NM(552), SITE(151678))) - 200.0)), 0))) {
{
(void)({ const Value t241177 = get(i_102109, NM(778), SITE(151679)); invoke(t241177, NM(710), SITE(151680), nullptr, uint32_t(0)); });
(void)({ const Value t241178 = null; set(i_102109, NM(778), t241178, SITE(151681)); t241178; });
(void)({ const bool t241179 = true; set(i_102109, NM(1891), Value(t241179), SITE(151682)); t241179; });
return undefined;
}
}
(void)({ const Value t241180 = lat2_102213; set(i_102109, NM(651), t241180, SITE(151683)); t241180; });
Value W9_102219 = (less(get(i_102109, NM(271), SITE(151686)), Value(0.0), 0) ? ({ const Value t241181 = self; ({ const Value t241182[] = {get(i_102109, NM(481), SITE(151684)), z_102217, h4_102218}; invoke(t241181, NM(777), SITE(151685), t241182, uint32_t(3)); }); }) : null);
(void)({ const Value t241184 = (wet7_102215 ? H7_102137 : Value(Jmax(num(h4_102218), num(({ const Value t241183 = W9_102219; !t241183.none() ? t241183 : Value((-1000000000.0)); }))))); set(i_102109, NM(191), t241184, SITE(151687)); t241184; });
(void)({ const bool t241185 = (wet7_102215 || !equal(W9_102219, null)); set(i_102109, NM(1560), Value(t241185), SITE(151688)); t241185; });
if (equal(get(q2_102135, NM(91), SITE(151689)), TX(2014))) {
{
(void)({ const double t241186 = 0.0; set(i_102109, NM(258), Value(t241186), SITE(151690)); t241186; });
for (Walk t241187(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t241187.next();) { Value u_102220 = t241187.now();
(void)({ const double t241193 = ({ Value t241192 = get(i_102109, NM(258), SITE(151691)); Jmin(num(t241192), (({ Value t241191 = ({ const Value t241188 = self; ({ const Value t241189[] = {p_102143, get(i_102109, NM(271), SITE(151692)), Value(({ Value t241190 = add(edge8_102214, Value(0.1)); Jmax(num(t241190), std::fabs(num(add(lat2_102213, u_102220)))); })), get(i_102109, NM(481), SITE(151693))}; invoke(t241188, NM(775), SITE(151694), t241189, uint32_t(4)); }); }); (num(t241191) - num(get(i_102109, NM(191), SITE(151695)))); }) - 0.2)); }); set(i_102109, NM(258), Value(t241193), SITE(151696)); t241193; });
}
}
} else {
if (((!wet7_102215 && equal(W9_102219, null)) && (({ Value t241194 = get(c2_102142, NM(322), SITE(151697)); (num(t241194) - num(get(c2_102142, NM(321), SITE(151698)))); }) > 6.0))) {
{
Value low9_102221 = get(i_102109, NM(191), SITE(151699)); Value high4_102222 = get(i_102109, NM(191), SITE(151700));
for (Walk t241195(listed({Value((num(get(c2_102142, NM(321), SITE(151701))) * 0.9)), Value((num(get(c2_102142, NM(321), SITE(151702))) * 0.5)), Value((num(get(c2_102142, NM(322), SITE(151703))) * 0.5)), Value((num(get(c2_102142, NM(322), SITE(151704))) * 0.9))})); t241195.next();) { Value u_102223 = t241195.now();
{
Value o_102224 = add(lat2_102213, u_102223);
if (({ double t241196 = (num(o_102224) * num(get(i_102109, NM(271), SITE(151705)))); less(Value(t241196), add(edge8_102214, Value(1.0)), 0); })) {
continue;
}
Value h5_102225 = ({ const Value t241197 = self; ({ const Value t241198[] = {p_102143, get(i_102109, NM(271), SITE(151706)), Value(std::fabs(num(o_102224))), get(i_102109, NM(481), SITE(151707))}; invoke(t241197, NM(775), SITE(151708), t241198, uint32_t(4)); }); });
(void)(low9_102221 = Value(Jmin(num(low9_102221), num(h5_102225))));
(void)(high4_102222 = Value(Jmax(num(high4_102222), num(h5_102225))));
}
}
if (((((sight_102140 && !equal(get(q2_102135, NM(603), SITE(151709)), TX(13922))) && (half6_102144 < 45.0)) && (({ Value t241199 = high4_102222; (num(t241199) - num(low9_102221)); }) > 0.7)) && (({ Value t241200 = high4_102222; (num(t241200) - num(low9_102221)); }) < 7.0))) {
{
(void)({ const double t241201 = (num(high4_102222) - 0.3); set(i_102109, NM(191), Value(t241201), SITE(151710)); t241201; });
(void)({ const Value t241202 = low9_102221; set(i_102109, NM(985), t241202, SITE(151711)); t241202; });
}
} else {
(void)({ const double t241203 = 1.0; set(i_102109, NM(3525), Value(t241203), SITE(151712)); t241203; });
}
}
} else {
if (((!wet7_102215 && equal(W9_102219, null)) && (({ Value t241204 = get(c2_102142, NM(322), SITE(151713)); (num(t241204) - num(get(c2_102142, NM(321), SITE(151714)))); }) > 1.6))) {
(void)({ const double t241205 = 1.0; set(i_102109, NM(3525), Value(t241205), SITE(151715)); t241205; });
}
}
}
if (truthy(({ const Value t241207 = ({ const Value t241206 = get(i_102109, NM(3525), SITE(151716)); !truthy(t241206) ? t241206 : Value(!sight_102140); }); !truthy(t241207) ? t241207 : Value(!equal(get(q2_102135, NM(91), SITE(151717)), TX(2014))); }))) {
{ Value u_102226 = get(c2_102142, NM(321), SITE(151718)); Value was_102227 = null;
for (; ({ Value t241209 = u_102226; less(t241209, get(c2_102142, NM(322), SITE(151719)), 2); }); (void)(u_102226 = add(u_102226, Value(2.0)))) {
{
Value o_102228 = ({ Value t241210 = lat2_102213; add(t241210, u_102226); });
if (({ double t241211 = (num(o_102228) * num(get(i_102109, NM(271), SITE(151720)))); less(Value(t241211), add(edge8_102214, Value(1.0)), 0); })) {
continue;
}
Value h5_102229 = ({ const Value t241212 = self; ({ const Value t241213[] = {p_102143, get(i_102109, NM(271), SITE(151721)), Value(std::fabs(num(o_102228))), get(i_102109, NM(481), SITE(151722))}; invoke(t241212, NM(775), SITE(151723), t241213, uint32_t(4)); }); });
if ((!equal(was_102227, null) && (std::fabs((num(h5_102229) - num(was_102227))) > 2.0))) {
{
(void)({ const Value t241214 = get(i_102109, NM(778), SITE(151724)); invoke(t241214, NM(710), SITE(151725), nullptr, uint32_t(0)); });
(void)({ const Value t241215 = null; set(i_102109, NM(778), t241215, SITE(151726)); t241215; });
(void)({ const bool t241216 = true; set(i_102109, NM(1891), Value(t241216), SITE(151727)); t241216; });
return undefined;
}
}
(void)(was_102227 = h5_102229);
}
} }
}
}
}
if (truthy(({ const Value t241222 = ({ const Value t241217 = G.ALONG_4722; ({ const Value t241218[] = {get(q2_102135, NM(603), SITE(151728))}; invoke(t241217, NM(84), SITE(151729), t241218, uint32_t(1)); }); }); truthy(t241222) ? t241222 : Value((sight_102140 && ({ Value t241221 = (less(get(i_102109, NM(271), SITE(151733)), Value(0.0), 0) ? get(c2_102142, NM(322), SITE(151730)) : Value(({ double t241219 = (-num(get(c2_102142, NM(321), SITE(151731)))); Jmax(t241219, num(get(c2_102142, NM(322), SITE(151732)))); }))); less(t241221, Value((({ double t241220 = std::fabs(num(get(i_102109, NM(651), SITE(151734)))); (t241220 - num((less(get(i_102109, NM(271), SITE(151737)), Value(0.0), 0) ? get(p_102143, NM(768), SITE(151735)) : get(p_102143, NM(774), SITE(151736))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t241225 = ({ const Value t241223 = G.ALONG_4722; ({ const Value t241224[] = {get(q2_102135, NM(603), SITE(151738))}; invoke(t241223, NM(84), SITE(151739), t241224, uint32_t(1)); }); }); truthy(t241225) ? t241225 : get(i_102109, NM(1560), SITE(151740)); }))) {
(void)({ const Value t241226 = self; ({ const Value t241227[] = {i_102109, out10_102110}; invoke(t241226, NM(615), SITE(151741), t241227, uint32_t(2)); }); });
} else {
(void)({ const Value t241228 = self; ({ const Value t241229[] = {i_102109, out10_102110, ground9_102138}; invoke(t241228, NM(432), SITE(151742), t241229, uint32_t(3)); }); });
}
(void)({ const bool t241230 = true; set(i_102109, NM(282), Value(t241230), SITE(151743)); t241230; });
(void)({ const Value t241231 = ({ 0.0; undefined; }); set(i_102109, NM(985), t241231, SITE(151744)); t241231; });
}
} else {
if (truthy(get(i_102109, NM(3525), SITE(151745)))) {
(void)({ const Value t241232 = self; ({ const Value t241233[] = {i_102109, out10_102110, p_102143, ground9_102138, Value((less(get(i_102109, NM(271), SITE(151746)), Value(0.0), 1) && !truthy(get(get(i_102109, NM(778), SITE(151747)), NM(39), SITE(151748)))))}; invoke(t241232, NM(3525), SITE(151749), t241233, uint32_t(5)); }); });
} else {
(void)({ const Value t241234 = self; ({ const Value t241235[] = {i_102109, out10_102110, p_102143, get(i_102109, NM(651), SITE(151750)), Value(({ Value t241237 = get(i_102109, NM(191), SITE(151751)); (num(t241237) - (truthy(({ const bool t241236 = sight_102140; !t241236 ? Value(t241236) : get(i_102109, NM(212), SITE(151752)); })) ? 0.25 : 0.0)); })), Value((less(get(i_102109, NM(271), SITE(151753)), Value(0.0), 1) && !truthy(get(get(i_102109, NM(778), SITE(151754)), NM(39), SITE(151755))))), get(i_102109, NM(258), SITE(151756))}; invoke(t241234, NM(891), SITE(151757), t241235, uint32_t(7)); }); });
}
}
if (({ Value t241238 = get(i_102109, NM(985), SITE(151758)); !equal(t241238, ({ 0.0; undefined; })); })) {
(void)({ const Value t241239 = self; ({ const Value t241240[] = {i_102109, out10_102110}; invoke(t241239, NM(3526), SITE(151759), t241240, uint32_t(2)); }); });
}
if (truthy(({ Value t241242; t241242 = ({ const Value t241244 = ({ const Value t241243 = get(i_102109, NM(778), SITE(151760)); if (t241243.none()) goto L241241; get(t241243, NM(1822), SITE(151761)); }); if (t241244.none()) goto L241241; lengthOf(t241244, SITE(151762)); }); L241241: t241242; }))) {
{
Value c3_102230 = get(i_102109, NM(778), SITE(151763)); bool flip4_102231 = (less(get(i_102109, NM(271), SITE(151764)), Value(0.0), 1) && !truthy(get(c3_102230, NM(39), SITE(151765)))); Value r0_102232 = ({ const Value t241245[] = {p_102143, get(i_102109, NM(651), SITE(151766))}; call(G.square_4173, undefined, t241245, uint32_t(2)); }); Value l0_102233 = ({ const Value t241246[] = {p_102143, get(i_102109, NM(651), SITE(151767))}; call(G.bow2_4175, undefined, t241246, uint32_t(2)); });
(void)({ const Value t241248 = ({ const Value t241247[] = {get(c3_102230, NM(1822), SITE(151768)), Value(function(w17237, "", 2, {i_102109, out10_102110, Value(flip4_102231), c3_102230, r0_102232, l0_102233, self}, 2))}; call(G.vents2_4328, undefined, t241247, uint32_t(2)); }); set(i_102109, NM(1822), t241248, SITE(151769)); t241248; });
}
}
if (!sight_102140) {
(void)({ const bool t241249 = true; set(i_102109, NM(2348), Value(t241249), SITE(151770)); t241249; });
}
}
 catch (Thrown& t240885) { (void)t240885; Value e_102238 = t240885.v;
(void)({ const bool t241250 = !truthy(get(i_102109, NM(302), SITE(151771))); set(i_102109, NM(1891), Value(t241250), SITE(151772)); t241250; });
if (!truthy(get(self, NM(2251), SITE(151773)))) {
(void)({ const Value t241251 = construct(global(NM(306), SITE(151774)), nullptr, uint32_t(0)); set(self, NM(2251), t241251, SITE(151775)); t241251; });
}
Value n3_102239 = ({ const Value t241259 = ({ const Value t241258 = ({ Value t241253; t241253 = ({ const Value t241254 = get(i_102109, NM(779), SITE(151776)); if (t241254.none()) goto L241252; get(t241254, NM(603), SITE(151777)); }); L241252: t241253; }); truthy(t241258) ? t241258 : ({ Value t241256; t241256 = ({ const Value t241257 = get(i_102109, NM(779), SITE(151778)); if (t241257.none()) goto L241255; get(t241257, NM(91), SITE(151779)); }); L241255: t241256; }); }); truthy(t241259) ? t241259 : get(i_102109, NM(83), SITE(151780)); });
if (!truthy(({ const Value t241260 = get(self, NM(2251), SITE(151781)); ({ const Value t241261[] = {n3_102239}; invoke(t241260, NM(84), SITE(151782), t241261, uint32_t(1)); }); }))) {
{
(void)({ const Value t241262 = get(self, NM(2251), SITE(151783)); ({ const Value t241263[] = {n3_102239}; invoke(t241262, NM(307), SITE(151784), t241263, uint32_t(1)); }); });
(void)({ const Value t241264 = global(NM(2510), SITE(151785)); ({ const Value t241265[] = {TX(13923), n3_102239, get(e_102238, NM(2831), SITE(151786))}; invoke(t241264, NM(32), SITE(151787), t241265, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// place 143415
Value w17286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102653 = c[0]; 
Value g_102654 = ({ const Value t241964 = get(self, NM(3404), SITE(152493)); ({ const Value t241965[] = {i_102653, Value(4.6)}; invoke(t241964, NM(1621), SITE(152494), t241965, uint32_t(2)); }); }); Value d_102655 = ({ Value t241966 = G.OVER3_4724; element(t241966, get(g_102654, NM(603), SITE(152495))); });
if (equal(d_102655, ({ 0.0; undefined; }))) {
return g_102654;
}
Value w_102656 = get(get(self, NM(268), SITE(152496)), NM(4), SITE(152497)); const Value t241969 = listOf(({ const Value t241967 = w_102656; ({ const Value t241968[] = {get(g_102654, NM(103), SITE(152498))}; invoke(t241967, NM(658), SITE(152499), t241968, uint32_t(1)); }); })); Value a2_102657 = element(t241969, 0.0); Value b_102658 = element(t241969, 1.0); Value R6_102659 = get(get(w_102656, NM(104), SITE(152500)), NM(649), SITE(152501));
if (!truthy(({ const Value t241970 = get(element(R6_102659, a2_102657), NM(676), SITE(152502)); truthy(t241970) ? t241970 : get(element(R6_102659, b_102658), NM(676), SITE(152503)); }))) {
return g_102654;
}
Value B14_102660 = ({ const Value t241971[] = {w_102656, get(g_102654, NM(103), SITE(152504))}; call(G.far3_1114, undefined, t241971, uint32_t(2)); }); Value r4_102661 = ({ const Value t241972[] = {get(g_102654, NM(516), SITE(152505)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241972, uint32_t(3)); }); Value z_102662 = (equal(get(g_102654, NM(603), SITE(152508)), TX(12364)) ? Value(Jmin(470.0, (num(B14_102660) * (0.5 + (0.14 * num(r4_102661)))))) : (equal(get(g_102654, NM(603), SITE(152507)), TX(12383)) ? ({ const Value t241973[] = {Value((150.0 + (230.0 * num(r4_102661)))), Value(150.0), Value(Jmax(150.0, (num(B14_102660) - 60.0)))}; call(G.clamp4_264, undefined, t241973, uint32_t(3)); }) : (equal(get(g_102654, NM(603), SITE(152506)), TX(12367)) ? Value(Jmax(300.0, num(add(B14_102660, Value(26.0))))) : add(B14_102660, d_102655))));
return (truthy(({ const bool t241976 = less(z_102662, Value(128.0), 0); t241976 ? Value(t241976) : ({ const Value t241975 = d_102655; !truthy(t241975) ? t241975 : Value(less(z_102662, Value(210.0), 0)); }); })) ? g_102654 : ({ Obj* t241974 = object(3); copyInto(t241974, g_102654); t241974->put(NM(522), z_102662); t241974->put(NM(1754), Value(1.0)); Value{t241974}; }));
}
// paint 143515
Value w17294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102685 = c[0]; 
Value m3_102686 = ({ const Value t242124 = self; ({ const Value t242125[] = {q2_102685}; invoke(t242124, NM(3533), SITE(152684), t242125, uint32_t(1)); }); });
Value r4_102687 = undefined;
do {
(void)(r4_102687 = ({ const Value t242126 = m3_102686; invoke(t242126, NM(113), SITE(152685), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102687, NM(862), SITE(152686))));
return get(r4_102687, NM(114), SITE(152687));
}
// far 146713
Value w17564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103801 = c[0]; Value wide4_103802 = c[1]; Value O2_103803 = c[2]; 
Value gl_103804 = get(self, NM(537), SITE(155114)); Value N8_103805 = get(get(get(self, NM(1510), SITE(155115)), NM(173), SITE(155116)), NM(450), SITE(155117));
(void)({ const Value t244769 = gl_103804; ({ const Value t244770[] = {TX(13615), made(SHAPE(516), {Value(0.0)})}; invoke(t244769, NM(855), SITE(155118), t244770, uint32_t(2)); }); });
Box* was_103806 = box(null);

for (Walk t244771(({ const Value t244773 = ({ Arr* t244772 = array(1); spread(t244772, wide4_103802); Value{t244772}; }); ({ const Value t244774[] = {Value(function(w17566, "", 2, {}, 2))}; invoke(t244773, NM(78), SITE(155119), t244774, uint32_t(1)); }); })); t244771.next();) { Value q2_103812 = t244771.now();
{ Value n3_103813 = lengthOf(get(q2_103812, NM(637), SITE(155120)), SITE(155121));
for (; truthy(({ const double t244776 = num(n3_103813); n3_103813 = Value((t244776 - 1.0)); t244776; })); ) {
{
Value i_103814 = ({ Value t244777 = get(q2_103812, NM(637), SITE(155122)); element(t244777, n3_103813); });
if ((!truthy(({ Value t244779; t244779 = ({ const Value t244780 = i_103814; if (t244780.none()) goto L244778; get(t244780, NM(302), SITE(155123)); }); L244778: t244779; })) || !equal(get(get(i_103814, NM(302), SITE(155124)), NM(83), SITE(155125)), TX(13615)))) {
continue;
}
Value f3_103815 = ({ const Value t244781 = N8_103805; ({ const Value t244782[] = {Value(std::floor(({ Value t244783 = get(i_103814, NM(481), SITE(155126)); (num(t244783) / G.CHUNK_4486); })))}; invoke(t244781, NM(75), SITE(155127), t244782, uint32_t(1)); }); });
if (truthy(({ Value t244785; t244785 = ({ const Value t244787 = ({ const Value t244786 = f3_103815; if (t244786.none()) goto L244784; get(t244786, NM(637), SITE(155128)); }); ({ const Value t244788[] = {Value(function(w17567, "", 1, {}, 2))}; invoke(t244787, NM(73), SITE(155129), t244788, uint32_t(1)); }); }); L244784: t244785; }))) {
continue;
}
(void)f17565(q2_103812, i_103814, was_103806, gl_103804, O2_103803);
}
} }
}
for (Walk t244789(near14_103801); t244789.next();) { Value q2_103817 = t244789.now();
for (Walk t244790(get(q2_103817, NM(637), SITE(155130))); t244790.next();) { Value i_103818 = t244790.now();
if (truthy(({ const Value t244795 = ({ const Value t244794 = ({ Value t244792; t244792 = ({ const Value t244793 = i_103818; if (t244793.none()) goto L244791; get(t244793, NM(302), SITE(155131)); }); L244791: t244792; }); !truthy(t244794) ? t244794 : get(i_103818, NM(174), SITE(155132)); }); !truthy(t244795) ? t244795 : Value(equal(get(get(i_103818, NM(302), SITE(155133)), NM(83), SITE(155134)), TX(13615))); }))) {
(void)f17565(q2_103817, i_103818, was_103806, gl_103804, O2_103803);
}
}
}
(void)({ const Value t244796 = self; invoke(t244796, NM(1718), SITE(155135), nullptr, uint32_t(0)); });
return undefined;
}
// clamp16 147706
Value w17620(const Call& c) { (void)c;     Value x_104279 = c[0]; Value t246005 = c[1]; if (t246005.undef()) t246005 = Value(0.0); Value a2_104280 = t246005; Value t246006 = c[2]; if (t246006.undef()) t246006 = Value(1.0); Value b_104281 = t246006; 
return (less(x_104279, a2_104280, 0) ? a2_104280 : (less(x_104279, b_104281, 1) ? b_104281 : x_104279));
}
// sc0 149035
Value w17710(const Call& c) { (void)c;     Value A3_104788 = c[0]; 
return ({ const Value t247340 = get(get(A3_104788, NM(173), SITE(157292)), NM(62), SITE(157293)); invoke(t247340, NM(1419), SITE(157294), nullptr, uint32_t(0)); });
}
// P15 149805
Value f17797(Value p_105244, Value O2_105241) { 
return listed({({ Value t248996 = element(p_105244, 0.0); add(t248996, element(O2_105241, 0.0)); }), ({ Value t248997 = element(p_105244, 1.0); add(t248997, element(O2_105241, 1.0)); }), ({ Value t248998 = element(p_105244, 2.0); add(t248998, element(O2_105241, 2.0)); })});
}
// function 150003
Value w17813(const Call& c) { (void)c;     Value l2_105422 = c[0]; 
return Value((equal(get(l2_105422, NM(83), SITE(159125)), TX(117)) || equal(get(l2_105422, NM(83), SITE(159126)), TX(364))));
}
// thrown_ 150036
Value w17819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105439 = c[0]; 
Value l_105440 = get(self, NM(3709), SITE(159157));
if ((!truthy(l_105440) || less(element(l_105440, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_105441 = ({ Value t249381 = element(at19_105439, 0.0); (num(t249381) - num(element(element(l_105440, 0.0), 0.0))); }); double z_105442 = ({ Value t249382 = element(at19_105439, 2.0); (num(t249382) - num(element(element(l_105440, 0.0), 2.0))); }); double a2_105443 = ({ double t249383 = (x_105441 * num(element(element(l_105440, 1.0), 0.0))); (t249383 + (z_105442 * num(element(element(l_105440, 1.0), 2.0)))); }); double b_105444 = std::fabs(({ double t249384 = (z_105442 * num(element(element(l_105440, 1.0), 0.0))); (t249384 - (x_105441 * num(element(element(l_105440, 1.0), 2.0)))); })); double w_105445 = (1.6 + (0.2 * Jmax(0.0, a2_105443)));
return Value(((a2_105443 < 0.0) ? 0.0 : ((({ Value t249386 = element(l_105440, 2.0); (num(t249386) * num(({ const Value t249385[] = {Value(a2_105443), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t249385, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_105443 - 10.0))) / 34.0))) * std::exp((((-b_105444) * b_105444) / (w_105445 * w_105445))))));
}
// dial 150438
Value w17869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105724 = c[0]; Value K2_105725 = c[1]; Value cx_105726 = c[2]; Value cy_105727 = c[3]; Value r4_105728 = c[4]; Value over25_105729 = c[5]; 
(void)({ const Value t249887 = x_105724; invoke(t249887, NM(35), SITE(159546), nullptr, uint32_t(0)); });
if (truthy(get(K2_105725, NM(15), SITE(159547)))) {
{
(void)({ const Value t249888 = x_105724; invoke(t249888, NM(119), SITE(159548), nullptr, uint32_t(0)); });
(void)({ const Value t249889 = x_105724; ({ const Value t249890[] = {cx_105726, cy_105727, r4_105728, Value(0.0), Value(7.0)}; invoke(t249889, NM(275), SITE(159549), t249890, uint32_t(5)); }); });
(void)({ const Value t249891 = TX(14026); set(x_105724, NM(27), t249891, SITE(159550)); t249891; });
(void)({ const Value t249892 = x_105724; invoke(t249892, NM(204), SITE(159551), nullptr, uint32_t(0)); });
Value n3_105730 = ({ Value t249894 = G.CLEAN_180; element(t249894, ({ const Value t249893[] = {get(get(K2_105725, NM(1146), SITE(159552)), NM(532), SITE(159553))}; call(G.bodyOf_127, undefined, t249893, uint32_t(1)); })); });
if (truthy(n3_105730)) {
{
(void)({ const Value t249895 = x_105724; invoke(t249895, NM(119), SITE(159554), nullptr, uint32_t(0)); });
(void)({ const Value t249896 = x_105724; ({ const Value t249897[] = {cx_105726, cy_105727, Value((num(r4_105728) * num(n3_105730))), Value(0.0), Value(7.0)}; invoke(t249896, NM(275), SITE(159555), t249897, uint32_t(5)); }); });
}
}
(void)({ const Value t249898 = x_105724; invoke(t249898, NM(121), SITE(159556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249899 = x_105724; ({ const Value t249900[] = {get(get(K2_105725, NM(103), SITE(159557)), NM(547), SITE(159558)), Value((num(cx_105726) - (num(r4_105728) * num(over25_105729)))), Value((num(cy_105727) - (num(r4_105728) * num(over25_105729)))), Value(((2.0 * num(r4_105728)) * num(over25_105729))), Value(((2.0 * num(r4_105728)) * num(over25_105729)))}; invoke(t249899, NM(47), SITE(159559), t249900, uint32_t(5)); }); });
(void)({ const Value t249901 = x_105724; invoke(t249901, NM(40), SITE(159560), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 150896
Value w17899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105955 = c[0]; Value turned3_105956 = c[1]; Value rain2_105957 = c[2]; 
Value D11_105958 = get(self, NM(1084), SITE(160257)); Value L5_105959 = get(get(self, NM(124), SITE(160258)), NM(257), SITE(160259));
(void)({ const Value t250641 = L5_105959; ({ const Value t250642[] = {Value(function(w17900, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105823), 0), D11_105958, turned3_105956, rain2_105957, self}, 2))}; invoke(t250641, NM(21), SITE(160260), t250642, uint32_t(1)); }); });
return undefined;
}
// scratch 151760
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value o_106368 = c[0]; Value u_106369 = c[1]; 
(void)({ const Value t251312[] = {o_106368, Value(G.STAND2_5056), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t251313[] = {u_106369}; call(G.ease10_5039, undefined, t251313, uint32_t(1)); }))))), TX(1213), TX(278)}; call(G.pose3_5072, undefined, t251312, uint32_t(6)); });
(void)({ const Value t251314 = o_106368; const Value t251315 = Value(11.0); const Value t251316 = element(t251314, t251315); const Value t251317 = add(t251316, Value(({ double t251319 = (0.025 * std::sin((num(u_106369) * 19.0))); (t251319 * num(({ const Value t251318[] = {Value(((num(u_106369) * 3.0) - 0.8))}; call(G.ease10_5039, undefined, t251318, uint32_t(1)); }))); }))); put(t251314, t251315, t251317); t251317; });
(void)({ const Value t251320 = o_106368; const Value t251321 = Value(12.0); const Value t251322 = element(t251320, t251321); const Value t251323 = add(t251322, Value((0.02 * std::cos((num(u_106369) * 19.0))))); put(t251320, t251321, t251323); t251323; });
return undefined;
}
// setCar 152482
Value w18011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106553 = c[0]; Value car3_106554 = c[1]; 
(void)({ const Value t251805 = i_106553; set(self, NM(425), t251805, SITE(161056)); t251805; });
(void)(i_106553 = ({ const Value t251806[] = {i_106553}; call(G.bodyOf_127, undefined, t251806, uint32_t(1)); }));
(void)({ const Value t251807 = i_106553; set(self, NM(532), t251807, SITE(161057)); t251807; });
(void)({ const Value t251809 = ({ const Value t251808 = car3_106554; truthy(t251808) ? t251808 : Value(object()); }); set(self, NM(3763), t251809, SITE(161058)); t251809; });
Value c2_106555 = ({ const Value t251812 = ({ const Value t251811 = ({ Value t251810 = G.CARS4_5041; element(t251810, i_106553); }); truthy(t251811) ? t251811 : element(G.CARS4_5041, 0.0); }); set(self, NM(186), t251812, SITE(161059)); t251812; }); Value a2_106556 = ({ const Value t251814 = ({ Value t251813 = G.ART2_708; element(t251813, i_106553); }); truthy(t251814) ? t251814 : element(G.ART2_708, 0.0); }); Value ax2_106557 = get(a2_106556, NM(236), SITE(161060)); Value last4_106558 = element(ax2_106557, (num(lengthOf(ax2_106557, SITE(161061))) - 1.0));
(void)({ const Value t251815 = get(c2_106555, NM(83), SITE(161062)); set(self, NM(83), t251815, SITE(161063)); t251815; });
(void)({ const Value t251820 = made(SHAPE(2462), {get(a2_106556, NM(394), SITE(161064)), get(a2_106556, NM(166), SITE(161065)), get(a2_106556, NM(42), SITE(161066)), Value(0.0), get(last4_106558, NM(7), SITE(161067)), get(element(ax2_106557, 0.0), NM(61), SITE(161068)), get(last4_106558, NM(61), SITE(161069)), (truthy(({ Value t251817 = G.ART2_708; element(t251817, get(self, NM(425), SITE(161072))); })) ? ({ const Value t251816[] = {get(self, NM(425), SITE(161070))}; call(G.pipesOf2_2522, undefined, t251816, uint32_t(1)); }) : get(a2_106556, NM(313), SITE(161071))), get(a2_106556, NM(1930), SITE(161073)), ({ const Value t251818 = get(a2_106556, NM(244), SITE(161074)); truthy(t251818) ? t251818 : Value(0.0); }), ({ const Value t251819 = get(a2_106556, NM(1993), SITE(161075)); truthy(t251819) ? t251819 : get(a2_106556, NM(166), SITE(161076)); })}); set(self, NM(3464), t251820, SITE(161077)); t251820; });
(void)({ const double t251821 = 0.0; set(self, NM(381), Value(t251821), SITE(161078)); t251821; });
(void)({ const double t251823 = ({ const double t251822 = 0.0; set(self, NM(881), Value(t251822), SITE(161079)); t251822; }); set(self, NM(185), Value(t251823), SITE(161080)); t251823; });
(void)({ const Value t251824 = (equal(get(c2_106555, NM(83), SITE(161083)), TX(529)) ? Value(((-num(get(a2_106556, NM(394), SITE(161081)))) * 0.85)) : get(last4_106558, NM(7), SITE(161082))); set(self, NM(435), t251824, SITE(161084)); t251824; });
(void)({ const Value t251825 = listed({get(get(a2_106556, NM(818), SITE(161085)), NM(7), SITE(161086)), get(get(a2_106556, NM(818), SITE(161087)), NM(8), SITE(161088))}); set(self, NM(818), t251825, SITE(161089)); t251825; });
(void)({ const Value t251826 = (truthy(get(a2_106556, NM(1083), SITE(161096))) ? listed({get(get(a2_106556, NM(1083), SITE(161090)), NM(321), SITE(161091)), get(get(a2_106556, NM(1083), SITE(161092)), NM(322), SITE(161093)), get(c2_106555, NM(813), SITE(161094)), get(c2_106555, NM(13), SITE(161095))}) : null); set(self, NM(1083), t251826, SITE(161097)); t251826; });
(void)({ const Value t251828 = ({ const Value t251827[] = {i_106553}; call(G.leafOf2_5043, undefined, t251827, uint32_t(1)); }); set(self, NM(1082), t251828, SITE(161098)); t251828; });
if (truthy(({ const Value t251830 = ({ const Value t251829 = get(self, NM(1082), SITE(161099)); !truthy(t251829) ? t251829 : get(self, NM(1083), SITE(161100)); }); !truthy(t251830) ? t251830 : Value((equal(get(c2_106555, NM(143), SITE(161101)), TX(78)) || equal(get(c2_106555, NM(143), SITE(161102)), TX(2689)))); }))) {
{
(void)({ Value t251832 = get(self, NM(1083), SITE(161105)); ({ const Value t251831 = get(get(self, NM(1082), SITE(161103)), NM(813), SITE(161104)); put(t251832, Value(2.0), t251831); t251831; }); });
(void)({ Value t251834 = get(self, NM(1083), SITE(161108)); ({ const Value t251833 = get(get(self, NM(1082), SITE(161106)), NM(13), SITE(161107)); put(t251834, Value(3.0), t251833); t251833; }); });
}
}
Value end2_106559 = (truthy(({ const Value t251836 = car3_106554; !truthy(t251836) ? t251836 : get(car3_106554, NM(1565), SITE(161113)); })) ? ({ Value t251835 = get(get(car3_106554, NM(1565), SITE(161109)), NM(1853), SITE(161110)); add(t251835, get(get(car3_106554, NM(1565), SITE(161111)), NM(2024), SITE(161112))); }) : Value(0.0)); bool same_106560 = (({ Value t251837 = i_106553; equal(t251837, get(self, NM(3764), SITE(161114))); }) && equal(end2_106559, get(self, NM(101), SITE(161115))));
(void)({ const Value t251838 = end2_106559; set(self, NM(101), t251838, SITE(161116)); t251838; });
(void)({ const Value t251839 = i_106553; set(self, NM(3764), t251839, SITE(161117)); t251839; });
(void)({ const double t251844 = (truthy(({ const Value t251842 = G.FWD_5045; ({ const Value t251843[] = {i_106553}; invoke(t251842, NM(84), SITE(161119), t251843, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t251840 = G.AWD_5046; ({ const Value t251841[] = {i_106553}; invoke(t251840, NM(84), SITE(161118), t251841, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2009), Value(t251844), SITE(161120)); t251844; });
(void)({ const Value t251847 = ({ const Value t251846 = ({ Value t251845 = G.YEAR4_5044; element(t251845, i_106553); }); truthy(t251846) ? t251846 : Value(2010.0); }); set(self, NM(652), t251847, SITE(161121)); t251847; });
(void)({ const Value t251848 = self; invoke(t251848, NM(1764), SITE(161122), nullptr, uint32_t(0)); });
if (!same_106560) {
(void)({ const Value t251849 = self; invoke(t251849, NM(180), SITE(161123), nullptr, uint32_t(0)); });
}
(void)({ const Value t251850 = null; set(self, NM(3761), t251850, SITE(161124)); t251850; });
return undefined;
}
// function 155237
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108011 = c[0]; Value k_108012 = c[1]; 
return Value(((num(n3_108011) * num(element(G.LAMPS_347, k_108012))) * 1.18));
}
// who 157197
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108696 = c[0]; 
return ({ const Value t258506 = get(get(self, NM(552), SITE(167312)), NM(3927), SITE(167313)); ({ const Value t258507[] = {Value(function(w18399, "", 1, {no_108696}, 2))}; invoke(t258506, NM(208), SITE(167314), t258507, uint32_t(1)); }); });
}
// gap 158437
Value w18487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109195 = c[0]; Value y_109196 = c[1]; Value t_109197 = c[2]; Value d_109198 = c[3]; Value u_109199 = c[4]; 
Value air_109200 = get(get(self, NM(863), SITE(168617)), NM(732), SITE(168618));
{ double i_109201 = 0.0;
for (; ({ double t259917 = i_109201; less(Value(t259917), get(H7_109195, NM(126), SITE(168619)), 0); }); (i_109201 = (i_109201 + 1.0))) {
{
Value b_109202 = ({ Value t259918 = get(H7_109195, NM(292), SITE(168620)); element(t259918, i_109201); });
if (equal(b_109202, self)) {
continue;
}
Value by3_109203 = (truthy(({ const Value t259921 = get(b_109202, NM(3936), SITE(168624)); !truthy(t259921) ? t259921 : Value(!truthy(({ const Value t259920 = get(b_109202, NM(1077), SITE(168625)); truthy(t259920) ? t259920 : get(b_109202, NM(1614), SITE(168626)); }))); })) ? get(b_109202, NM(809), SITE(168621)) : ({ const Value t259919 = get(b_109202, NM(428), SITE(168622)); !t259919.none() ? t259919 : get(b_109202, NM(8), SITE(168623)); }));
if (({ double t259923 = std::fabs((num(by3_109203) - num(y_109196))); (t259923 > ((num(({ Value t259922 = get(b_109202, NM(4), SITE(168627)); add(t259922, get(self, NM(4), SITE(168628))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109204 = ({ const Value t259924[] = {b_109202, u_109199}; call(G.paceOf_5314, undefined, t259924, uint32_t(2)); }); double e_109205 = (({ double t259926 = ({ Value t259925 = get(b_109202, NM(103), SITE(168629)); (num(t259925) - num(get(self, NM(103), SITE(168630)))); }); (t259926 + (num(w_109204) * num(t_109197))); }) - num(d_109198)); double L5_109206 = (num(({ Value t259927 = get(b_109202, NM(85), SITE(168631)); add(t259927, get(self, NM(85), SITE(168632))); })) / 2.0);
if (((e_109205 > ((-L5_109206) - num(air_109200))) && less(Value(e_109205), ({ Value t259928 = add(Value(L5_109206), air_109200); add(t259928, Value((Jmax(0.0, (num(u_109199) - num(w_109204))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// roar 159180
Value w18570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109484 = c[0]; 
return ({ const bool t260784 = ({ Value t260781 = get(c2_109484, NM(2875), SITE(169667)); equal(t260781, Value(G.RUN5_5345)); }); t260784 ? Value(t260784) : ({ const bool t260783 = ({ Value t260782 = get(c2_109484, NM(2875), SITE(169668)); less(t260782, Value(G.RUN5_5345), 0); }); !t260783 ? Value(t260783) : get(get(get(c2_109484, NM(219), SITE(169669)), NM(2251), SITE(169670)), NM(4000), SITE(169671)); }); });
}
// awake 159258
Value w18577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2550), SITE(169751)), Value(0.004), 1) && less(get(self, NM(4002), SITE(169752)), Value(0.004), 1)) && less(lengthOf(get(self, NM(4001), SITE(169753)), SITE(169754)), Value(0.0), 1)));
}
// function 159566
Value w18594(const Call& c) { (void)c;     Value p_109539 = c[0]; 
return Value(less(get(p_109539, NM(4032), SITE(170061)), Value(1.0), 1));
}
// function 160232
Value w18694(const Call& c) { (void)c;     Value e_109835 = c[0]; 
return Value((({ Value t262445 = ({ const Value t262441 = get(e_109835, NM(1751), SITE(171191)); truthy(t262441) ? t262441 : ({ const Value t262439 = e_109835; ({ const Value t262440[] = {TX(634)}; invoke(t262439, NM(81), SITE(171192), t262440, uint32_t(1)); }); }); }); (num(t262445) * num(({ Value t262444 = ({ Value t262443 = ({ Value t262442 = get(e_109835, NM(426), SITE(171193)); add(t262442, get(e_109835, NM(4086), SITE(171194))); }); add(t262443, Value((0.3 * num(get(e_109835, NM(502), SITE(171195)))))); }); add(t262444, Value((0.3 * num(get(e_109835, NM(549), SITE(171196)))))); }))); }) * 0.35));
}
// function 160327
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109924 = c[0]; 
return Value(({ Value t263062 = ({ const Value t263059[] = {e_109924, TX(1293), TX(594), TX(13264)}; call(G.at16_5367, undefined, t263059, uint32_t(4)); }); (num(t263062) * num(({ const Value t263060 = e_109924; ({ const Value t263061[] = {Value((-1.0)), Value(5.0)}; invoke(t263060, NM(624), SITE(171495), t263061, uint32_t(2)); }); }))); }));
}
// function 160563
Value w18952(const Call& c) { (void)c;     Value e_110101 = c[0]; 
return Value(({ double t264166 = ({ double t264165 = ({ Value t264162 = ({ const Value t264158 = e_110101; ({ const Value t264159[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103), TX(1955), TX(486)}; invoke(t264158, NM(81), SITE(172019), t264159, uint32_t(7)); }); }); (num(t264162) * (truthy(({ const Value t264160 = e_110101; ({ const Value t264161[] = {TX(1952)}; invoke(t264160, NM(81), SITE(172020), t264161, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264165 * num(({ const Value t264163 = e_110101; ({ const Value t264164[] = {Value((-3.0)), Value(2.0)}; invoke(t264163, NM(624), SITE(172021), t264164, uint32_t(2)); }); }))); }); (t264166 * (truthy(get(e_110101, NM(1886), SITE(172022))) ? 0.5 : 1.4)); }));
}
// function 160589
Value w18977(const Call& c) { (void)c;     Value e_110126 = c[0]; 
return Value(({ Value t264315 = ({ const Value t264310 = e_110126; ({ const Value t264311[] = {TX(3654), TX(600), TX(486), TX(34), TX(634)}; invoke(t264310, NM(81), SITE(172105), t264311, uint32_t(5)); }); }); (num(t264315) * ({ double t264314 = ({ double t264313 = ({ double t264312 = (num(get(e_110126, NM(4086), SITE(172106))) * 2.0); (t264312 + (0.5 * num(get(e_110126, NM(502), SITE(172107))))); }); (t264313 + (0.7 * num(get(e_110126, NM(426), SITE(172108))))); }); (t264314 + (0.08 * num(get(e_110126, NM(549), SITE(172109))))); })); }));
}
// function 160611
Value w18997(const Call& c) { (void)c;     Value e_110146 = c[0]; 
return Value((({ double t264442 = ({ Value t264439 = ({ const Value t264436 = e_110146; ({ const Value t264437[] = {TX(2057), TX(634)}; invoke(t264436, NM(81), SITE(172178), t264437, uint32_t(2)); }); }); (num(t264439) * num(({ Value t264438 = get(e_110146, NM(549), SITE(172179)); add(t264438, Value((0.4 * num(get(e_110146, NM(426), SITE(172180)))))); }))); }); (t264442 * num(add(Value(0.6), ({ const Value t264440 = e_110146; ({ const Value t264441[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t264440, NM(652), SITE(172181), t264441, uint32_t(3)); }); })))); }) * 1.2));
}
// function 160642
Value w19042(const Call& c) { Globals& G = *now_; (void)c;     Value e_110191 = c[0]; 
return Value(({ double t264781 = ({ double t264779 = ({ Value t264776 = ({ Value t264773 = get(e_110191, NM(549), SITE(172361)); add(t264773, Value((0.7 * num(get(e_110191, NM(426), SITE(172362)))))); }); (num(t264776) * num(({ const Value t264774 = e_110191; ({ const Value t264775[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t264774, NM(652), SITE(172363), t264775, uint32_t(3)); }); }))); }); (t264779 * num(({ const Value t264777 = e_110191; ({ const Value t264778[] = {TX(2240), TX(14457), TX(486)}; invoke(t264777, NM(81), SITE(172364), t264778, uint32_t(3)); }); }))); }); (t264781 * num(({ const Value t264780[] = {get(e_110191, NM(608), SITE(172365)), Value(14.0), Value(20.0)}; call(G.up4_5387, undefined, t264780, uint32_t(3)); }))); }));
}
// signs 161077
Value w19106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110413 = c[0]; 
if ((equal(get(get(self, NM(472), SITE(173133)), NM(104), SITE(173134)), TX(47)) && !looseEqual(get(o_110413, NM(507), SITE(173135)), null))) {
{
for (Walk t265614(({ const Value t265615 = get(self, NM(696), SITE(173136)); truthy(t265615) ? t265615 : Value(array()); })); t265614.next();) { Value i_110426 = t265614.now();
if (equal(get(i_110426, NM(603), SITE(173137)), TX(2352))) {
{
double s2_110427 = (Jmod(num(({ Value t265616 = get(o_110413, NM(507), SITE(173138)); add(t265616, Value(Jmod(num(get(i_110426, NM(516), SITE(173139))), 240.0))); })), 240.0) - 96.0); double d_110428 = ({ double t265618 = ({ Value t265617 = get(i_110426, NM(103), SITE(173140)); (num(t265617) - num(get(self, NM(1912), SITE(173141)))); }); Jhypot({t265618, num(get(i_110426, NM(522), SITE(173142))), 300.0}); }); Value key7_110429 = add(TX(2352), Value(double(i32(num(get(i_110426, NM(103), SITE(173143)))) | i32(0.0))));
if ((((s2_110427 > (d_110428 / 343.0)) && (s2_110427 < ((d_110428 / 343.0) + 3.0))) && ({ Value t265620 = get(self, NM(174), SITE(173144)); less(t265620, ({ const Value t265619 = element(get(self, NM(2205), SITE(173145)), key7_110429); !t265619.none() ? t265619 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t265622 = get(self, NM(2205), SITE(173147)); ({ const Value t265621 = add(get(self, NM(174), SITE(173146)), Value(200.0)); put(t265622, key7_110429, t265621); t265621; }); });
Value L6_110430 = ({ const Value t265623 = self; ({ const Value t265624[] = {TX(14504)}; invoke(t265623, NM(4111), SITE(173148), t265624, uint32_t(1)); }); });
if (truthy(({ const Value t265625 = lengthOf(L6_110430, SITE(173149)); !truthy(t265625) ? t265625 : Value((d_110428 < 5000.0)); }))) {
{
(void)({ const Value t265626 = get(self, NM(171), SITE(173150)); ({ const Value t265627[] = {made(SHAPE(2599), {element(L6_110430, 0.0), TX(630), get(i_110426, NM(103), SITE(173151)), get(i_110426, NM(522), SITE(173152)), Value(400.0), Value(Jmin(47.0, num(({ const Value t265628 = self; ({ const Value t265629[] = {Value(140.0), get(i_110426, NM(103), SITE(173153)), get(i_110426, NM(522), SITE(173154)), Value(300.0)}; invoke(t265628, NM(4110), SITE(173155), t265629, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265626, NM(1112), SITE(173156), t265627, uint32_t(1)); }); });
(void)({ Value t265631; t265631 = ({ const Value t265632 = self; const Value t265633 = get(t265632, NM(2104), SITE(173157)); if (t265633.none()) goto L265630; ({ const Value t265634[] = {made(SHAPE(2600), {get(self, NM(174), SITE(173158)), TX(14504)})}; call(t265633, t265632, t265634, uint32_t(1)); }); }); L265630: t265631; });
}
}
}
}
}
}
}
}
}
Value e_110414 = get(self, NM(472), SITE(173159)); Value h4_110415 = get(o_110413, NM(633), SITE(173160));
if ((looseEqual(h4_110415, null) || !equal(get(e_110414, NM(104), SITE(173161)), TX(531)))) {
return undefined;
}
double q2_110416 = std::floor(((num(h4_110415) * 4.0) + 0.000001)); Value was_110417 = get(self, NM(626), SITE(173162));
(void)({ const double t265635 = q2_110416; set(self, NM(626), Value(t265635), SITE(173163)); t265635; });
if (truthy(({ const bool t265636 = (equal(was_110417, null) || !equal(Value(q2_110416), add(was_110417, Value(1.0)))); t265636 ? Value(t265636) : get(e_110414, NM(695), SITE(173164)); }))) {
return undefined;
}
double H7_110418 = Jmod((Jmod(num(h4_110415), 24.0) + 24.0), 24.0); double n3_110419 = Jround((H7_110418 * 4.0)); bool pupils_110420 = (((less(get(e_110414, NM(2136), SITE(173165)), Value(0.0), 1) && less(get(e_110414, NM(2136), SITE(173166)), Value(6.0), 0)) && !truthy(({ const Value t265637 = e_110414; ({ const Value t265638[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t265637, NM(652), SITE(173167), t265638, uint32_t(3)); }); }))) && !truthy(({ const Value t265639 = e_110414; ({ const Value t265640[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t265639, NM(652), SITE(173168), t265640, uint32_t(3)); }); }))); Value k_110421 = ((n3_110419 == 68.0) ? TX(14505) : (truthy(({ const bool t265643 = pupils_110420; !t265643 ? Value(t265643) : ({ const Value t265641 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t265642[] = {Value(n3_110419)}; invoke(t265641, NM(443), SITE(173169), t265642, uint32_t(1)); }); }); })) ? TX(14506) : null));
if ((!truthy(k_110421) || !truthy(lengthOf(({ const Value t265644 = self; ({ const Value t265645[] = {k_110421}; invoke(t265644, NM(4111), SITE(173170), t265645, uint32_t(1)); }); }), SITE(173171))))) {
return undefined;
}
Value at19_110422 = (equal(k_110421, TX(14505)) ? ({ const Value t265650 = ({ const Value t265646 = self; ({ const Value t265647[] = {Value(2600.0)}; invoke(t265646, NM(690), SITE(173172), t265647, uint32_t(1)); }); }); truthy(t265650) ? t265650 : (truthy(({ const Value t265648 = e_110414; ({ const Value t265649[] = {TX(486)}; invoke(t265648, NM(81), SITE(173175), t265649, uint32_t(1)); }); })) ? made(SHAPE(2601), {get(self, NM(1912), SITE(173173)), Value(700.0), Value(Jround((num(get(self, NM(1912), SITE(173174))) / 4000.0)))}) : null); }) : ({ const Value t265657 = ({ const Value t265651 = get(self, NM(696), SITE(173176)); ({ const Value t265652[] = {Value(function(w19107, "", 1, {self}, 2))}; invoke(t265651, NM(208), SITE(173177), t265652, uint32_t(1)); }); }); truthy(t265657) ? t265657 : (truthy(({ const Value t265656 = ({ const Value t265653 = e_110414; ({ const Value t265654[] = {TX(486), TX(600)}; invoke(t265653, NM(81), SITE(173179), t265654, uint32_t(2)); }); }); !truthy(t265656) ? t265656 : Value(less(({ const Value t265655[] = {Value(Jround((num(get(self, NM(1912), SITE(173180))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t265655, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2601), {add(get(self, NM(1912), SITE(173178)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_110422)) {
return undefined;
}
double L5_110423 = (equal(k_110421, TX(14505)) ? 112.0 : 106.0); Value one11_110424 = Value(function(w19108, "one11", 3, {k_110421, Value(L5_110423), self}, 2)); double z_110425 = Jmax(420.0, num(({ const Value t265658[] = {get(at19_110422, NM(522), SITE(173181))}; call(G.i__5397, undefined, t265658, uint32_t(1)); })));
(void)({ const Value t265659[] = {Value((num(get(at19_110422, NM(103), SITE(173182))) - 260.0)), Value(z_110425), Value(0.5)}; call(one11_110424, undefined, t265659, uint32_t(3)); });
if (equal(k_110421, TX(14505))) {
(void)({ const Value t265660[] = {add(get(at19_110422, NM(103), SITE(173183)), Value(520.0)), Value((z_110425 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t265661[] = {({ const Value t265662 = get(at19_110422, NM(516), SITE(173184)); truthy(t265662) ? t265662 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t265661, uint32_t(2)); })))))}; call(one11_110424, undefined, t265660, uint32_t(3)); });
}
(void)({ Value t265664; t265664 = ({ const Value t265665 = self; const Value t265666 = get(t265665, NM(2104), SITE(173185)); if (t265666.none()) goto L265663; ({ const Value t265667[] = {made(SHAPE(2602), {get(self, NM(174), SITE(173186)), k_110421, h4_110415})}; call(t265666, t265665, t265667, uint32_t(1)); }); }); L265663: t265664; });
return undefined;
}
// function 161236
Value w19121(const Call& c) { (void)c;     const Value t265921 = listOf(c[0]); Value k_110490 = element(t265921, 0.0); Value L5_110491 = element(t265921, 1.0); Value w_110492 = element(t265921, 2.0); 
return listed({k_110490, add(L5_110491, Value((20.0 * std::log10(num(w_110492)))))});
}
// C8 161660
Value w19164(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110664 = c[0]; Value w_110665 = c[1]; Value d_110666 = c[2]; 
if (truthy(({ const bool t266615 = !equal(get(self, NM(104), SITE(174075)), TX(452)); t266615 ? Value(t266615) : ({ const Value t266613 = k_110664; ({ const Value t266614[] = {TX(78)}; invoke(t266613, NM(201), SITE(174076), t266614, uint32_t(1)); }); }); }))) {
(void)({ const Value t266616 = self; ({ const Value t266617[] = {k_110664, w_110665, Value((num(d_110666) - 3.0)), made(SHAPE(2579), {get(q2_110662->v, NM(271), SITE(174077)), Value(0.3)})}; invoke(t266616, NM(4045), SITE(174078), t266617, uint32_t(4)); }); });
}
return undefined;
}
// function 161827
Value w19184(const Call& c) { (void)c;   const Value s2_110728 = c.fn->held_()[0]; const Value f3_110729 = c.fn->held_()[1]; const Value g_110730 = c.fn->held_()[2];   
for (Walk t266828(listed({s2_110728, f3_110729, g_110730})); t266828.next();) { Value q2_110733 = t266828.now();
{ try {
(void)({ const Value t266830 = q2_110733; invoke(t266830, NM(3908), SITE(174288), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266829) { (void)t266829; 
} }
}
return undefined;
}
// breeze 162283
Value w19225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110907 = c[0]; 
Value e_110908 = get(get(self, NM(4128), SITE(174957)), NM(472), SITE(174958)); Value c2_110909 = get(self, NM(2220), SITE(174959));
if (!truthy(e_110908)) {
return undefined;
}
Value q2_110910 = get(self, NM(4167), SITE(174960));
if ((!truthy(q2_110910) || !equal(get(q2_110910, NM(267), SITE(174961)), c2_110909))) {
(void)(q2_110910 = ({ const Value t267492 = ({ const Value t267490 = self; ({ const Value t267491[] = {c2_110909}; invoke(t267490, NM(4168), SITE(174962), t267491, uint32_t(1)); }); }); set(self, NM(4167), t267492, SITE(174963)); t267492; }));
}

double leaf4_110912 = ({ Value t267498 = ({ const Value t267493 = e_110908; ({ const Value t267494[] = {TX(2057), TX(34), TX(2240)}; invoke(t267493, NM(81), SITE(174964), t267494, uint32_t(3)); }); }); (num(t267498) * (truthy(({ const Value t267497 = ({ const Value t267495 = e_110908; ({ const Value t267496[] = {Value(118.0), Value(300.0)}; invoke(t267495, NM(652), SITE(174965), t267496, uint32_t(2)); }); }); truthy(t267497) ? t267497 : Value(!equal(get(e_110908, NM(104), SITE(174966)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110913 = get(e_110908, NM(505), SITE(174967)); Value t_110914 = ({ Value t267502 = get(self, NM(174), SITE(174968)); add(t267502, ({ const Value t267500 = self; Value t267499 = get(t267500, NM(1377), SITE(174969)); if (t267499.none()) { t267499 = Value((5000.0 * num(({ const Value t267501 = self; invoke(t267501, NM(1391), SITE(174971), nullptr, uint32_t(0)); })))); set(t267500, NM(1377), t267499, SITE(174970)); } t267499; })); }); double hand7_110917 = (truthy(get(self, NM(1893), SITE(174972))) ? (1.0 - num(({ const Value t267503[] = {Value(((num(w_110913) - 4.0) / 3.0))}; call(G.lim5_5399, undefined, t267503, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t267504[] = {Value(((num(w_110913) - 8.0) / 6.0))}; call(G.lim5_5399, undefined, t267504, uint32_t(1)); }))))); bool moon3_110918 = equal(get(self, NM(104), SITE(174973)), TX(452)); double all6_110919 = (truthy(get(self, NM(1135), SITE(174981))) ? 0.0 : (moon3_110918 ? ({ Value t267506 = ({ const Value t267505[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4128), SITE(174974)), NM(144), SITE(174975))))))}; call(G.db2_5400, undefined, t267505, uint32_t(1)); }); (num(t267506) * num(get(self, NM(1078), SITE(174976)))); }) : ({ double t267511 = (num(({ const Value t267507[] = {Value(({ double t267510 = ({ double t267509 = ((-41.0) + (9.0 * num(({ const Value t267508[] = {Value((num(w_110913) / 6.0))}; call(G.lim5_5399, undefined, t267508, uint32_t(1)); })))); (t267509 - (4.0 * num(get(e_110908, NM(549), SITE(174977))))); }); (t267510 + (8.0 * num(get(get(self, NM(4128), SITE(174978)), NM(144), SITE(174979))))); }))}; call(G.db2_5400, undefined, t267507, uint32_t(1)); })) * hand7_110917); (t267511 * num(get(self, NM(1078), SITE(174980)))); })));
(void)({ const Value t267512 = get(get(q2_110910, NM(320), SITE(174982)), NM(4068), SITE(174983)); ({ const Value t267513[] = {Value((moon3_110918 ? 90.0 : (truthy(leaf4_110912) ? 520.0 : 230.0))), a2_110907, Value(2.0)}; invoke(t267512, NM(4050), SITE(174984), t267513, uint32_t(3)); }); });
(void)({ const Value t267514 = get(get(q2_110910, NM(319), SITE(174985)), NM(4068), SITE(174986)); ({ const Value t267515[] = {Value(((moon3_110918 ? 420.0 : (truthy(leaf4_110912) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19227(1.0, 3.1, t_110914)))))), a2_110907, Value(0.6)}; invoke(t267514, NM(4050), SITE(174987), t267515, uint32_t(3)); }); });
(void)({ Value t267518 = get(q2_110910, NM(433), SITE(174988)); f19226(t267518, ((all6_110919 * 0.55) * num(({ const Value t267516[] = {Value(({ double t267517 = ((-4.0) + (12.0 * f19228(2.0, 6.1, t_110914))); (t267517 + (4.0 * num(f19227(3.0, 1.7, t_110914)))); }))}; call(G.db2_5400, undefined, t267516, uint32_t(1)); }))), 0.2, a2_110907); });
(void)({ Value t267521 = get(q2_110910, NM(117), SITE(174989)); f19226(t267521, ((all6_110919 * 0.75) * num(({ const Value t267519[] = {Value(({ double t267520 = ((-3.0) + (11.0 * f19228(4.0, 7.3, t_110914))); (t267520 + (3.0 * num(f19227(5.0, 0.9, t_110914)))); }))}; call(G.db2_5400, undefined, t267519, uint32_t(1)); }))), 0.18, a2_110907); });
(void)({ Value t267524 = get(q2_110910, NM(61), SITE(174990)); f19226(t267524, ((all6_110919 * 0.75) * num(({ const Value t267522[] = {Value(({ double t267523 = ((-3.0) + (11.0 * f19228(6.0, 8.7, t_110914))); (t267523 + (3.0 * num(f19227(7.0, 1.1, t_110914)))); }))}; call(G.db2_5400, undefined, t267522, uint32_t(1)); }))), 0.18, a2_110907); });
(void)({ Value t267531 = get(q2_110910, NM(575), SITE(174991)); f19226(t267531, ({ double t267530 = ({ double t267527 = (all6_110919 * (moon3_110918 ? 0.06 : (truthy(leaf4_110912) ? 1.5 : (truthy(({ const Value t267525 = e_110908; ({ const Value t267526[] = {TX(1955), TX(608), TX(1952), TX(618)}; invoke(t267525, NM(81), SITE(174992), t267526, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t267527 * (truthy(get(e_110908, NM(4097), SITE(174993))) ? 0.1 : 1.0)); }); (t267530 * num(({ const Value t267528[] = {Value(({ double t267529 = ((-8.0) + (15.0 * f19228(4.0, 7.3, t_110914))); (t267529 + (6.0 * num(f19227(9.0, 0.7, t_110914)))); }))}; call(G.db2_5400, undefined, t267528, uint32_t(1)); }))); }), 0.15, a2_110907); });
return undefined;
}
// function 162897
Value w19326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_111258 = c[0]; 
return Value((1.0 + (({ Value t268473 = get(get(self, NM(76), SITE(175784)), NM(110), SITE(175785)); (num(t268473) * num(get(c2_111258, NM(110), SITE(175786)))); }) * 2.5)));
}
// function 162966
Value w19346(const Call& c) { (void)c;     Value c2_111307 = c[0]; 
return get(c2_111307, NM(39), SITE(175928));
}
// tube8 163894
Value f19432(Value way4_111735, double r5_111736, Value x_111719, Value k_111721) { Globals& G = *now_; 
(void)({ const Value t269916 = TX(225); set(x_111719, NM(325), t269916, SITE(177012)); t269916; });
(void)({ const Value t269917 = TX(225); set(x_111719, NM(303), t269917, SITE(177013)); t269917; });
for (Walk t269918(listed({listed({G.INK8_5445, Value(r5_111736)}), listed({TX(14611), Value((r5_111736 - 1.8))}), listed({TX(14612), Value((r5_111736 * 0.3))})})); t269918.next();) { const Value t269919 = listOf(t269918.now()); Value c2_111737 = element(t269919, 0.0); Value l_111738 = element(t269919, 1.0);
{
(void)({ const Value t269920 = c2_111737; set(x_111719, NM(289), t269920, SITE(177014)); t269920; });
(void)({ const Value t269921 = l_111738; set(x_111719, NM(290), t269921, SITE(177015)); t269921; });
(void)call(way4_111735, undefined, nullptr, uint32_t(0));
(void)({ const Value t269922 = x_111719; invoke(t269922, NM(291), SITE(177016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269923 = TX(241); set(x_111719, NM(325), t269923, SITE(177017)); t269923; });
(void)({ const Value t269924 = TX(14613); set(x_111719, NM(289), t269924, SITE(177018)); t269924; });
(void)({ const double t269925 = (r5_111736 - 2.0); set(x_111719, NM(290), Value(t269925), SITE(177019)); t269925; });
(void)({ const Value t269926 = x_111719; ({ const Value t269927[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111721))))})}; invoke(t269926, NM(445), SITE(177020), t269927, uint32_t(1)); }); });
(void)call(way4_111735, undefined, nullptr, uint32_t(0));
(void)({ const Value t269928 = x_111719; invoke(t269928, NM(291), SITE(177021), nullptr, uint32_t(0)); });
(void)({ const Value t269929 = x_111719; ({ const Value t269930[] = {Value(array())}; invoke(t269929, NM(445), SITE(177022), t269930, uint32_t(1)); }); });
return undefined;
}
// blind 164434
Value w19476(const Call& c) { (void)c;      
return Value(false);
}
// slow 164487
Value w19486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111944 = c[0]; Value i_111945 = c[1]; 
Value h4_111946 = get(self, NM(504), SITE(177659)); Value dry6_111947 = get(self, NM(575), SITE(177660));
return ({ const Value t270702[] = {g_111944, get(self, NM(611), SITE(177661)), made(SHAPE(2685), {i_111945, (truthy(dry6_111947) ? null : Value(function(w19487, "", 1, {self}, 2))), (truthy(dry6_111947) ? Value(0.0) : ({ const Value t270703 = get(h4_111946, NM(505), SITE(177662)); truthy(t270703) ? t270703 : Value(0.0); })), (truthy(dry6_111947) ? Value(0.0) : ({ const Value t270704 = get(h4_111946, NM(2018), SITE(177663)); truthy(t270704) ? t270704 : Value(0.0); }))})}; call(G.slowed_8237, undefined, t270702, uint32_t(3)); });
}
// fades 165948
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112797 = c[0]; Value wide4_112798 = c[1]; Value high4_112799 = c[2]; Value t272498 = c[3]; if (t272498.undef()) t272498 = Value(G.WALL7_5509); Value wall6_112800 = t272498; 
return Value((13.8 / ({ double t272502 = ({ double t272501 = ((({ double t272499 = G.C6_5508; (t272499 * (-std::log((1.0 - num(wall6_112800))))); }) * 2.0) / M_PI); (t272501 * ({ double t272500 = (1.0 / num(wide4_112798)); (t272500 + (1.0 / num(high4_112799))); })); }); (t272502 + (G.SPREAD_5510 * Jpow((M_PI / Jmax(20.0, num(len3_112797))), 2.0))); })));
}
// keep 166643
Value w19685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273400 = c[0]; needObject(t273400); Value v_113059 = get(t273400, NM(296), SITE(180170)); Value dt_113060 = get(t273400, NM(2649), SITE(180171)); Value t273401 = get(t273400, NM(2027), SITE(180172)); if (t273401.undef()) t273401 = Value(0.0); Value gas_113061 = t273401; Value t273402 = get(t273400, NM(191), SITE(180173)); if (t273402.undef()) t273402 = Value(0.0); Value foot8_113062 = t273402; Value t273403 = get(t273400, NM(4211), SITE(180174)); if (t273403.undef()) t273403 = Value(9.0); Value strong_113063 = t273403; 
if (!less(dt_113060, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(180176))) ? get(self, NM(143), SITE(180175)) : null);
}
(void)({ const Value t273404 = self; const Value t273406 = get(t273404, NM(859), SITE(180177)); const Value t273407 = add(t273406, dt_113060); set(t273404, NM(859), t273407, SITE(180178)); t273407; });
if (equal(get(self, NM(1313), SITE(180179)), null)) {
(void)({ const Value t273408 = v_113059; set(self, NM(1313), t273408, SITE(180180)); t273408; });
}
if (less(get(self, NM(859), SITE(180181)), Value(0.15), 1)) {
{
(void)({ const Value t273409 = self; const Value t273411 = get(t273409, NM(2680), SITE(180182)); const Value t273412 = add(t273411, Value((({ Value t273415 = ({ const Value t273413[] = {Value(({ double t273414 = (num(get(self, NM(1313), SITE(180183))) - num(v_113059)); (t273414 / num(get(self, NM(859), SITE(180184)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp33_5544, undefined, t273413, uint32_t(3)); }); (num(t273415) - num(get(self, NM(2680), SITE(180185)))); }) * 0.6))); set(t273409, NM(2680), t273412, SITE(180186)); t273412; });
(void)({ const Value t273416 = v_113059; set(self, NM(1313), t273416, SITE(180187)); t273416; });
(void)({ const double t273417 = 0.0; set(self, NM(859), Value(t273417), SITE(180188)); t273417; });
}
}
double over25_113064 = (num(v_113059) - num(get(self, NM(13), SITE(180189))));
if (((over25_113064 < (-2.5)) || less(v_113059, Value(3.0), 0))) {
{
(void)({ const bool t273418 = false; set(self, NM(220), Value(t273418), SITE(180190)); t273418; });
(void)({ const double t273420 = ({ const double t273419 = 0.0; set(self, NM(532), Value(t273419), SITE(180191)); t273419; }); set(self, NM(129), Value(t273420), SITE(180192)); t273420; });
return null;
}
}
(void)({ const bool t273421 = true; set(self, NM(220), Value(t273421), SITE(180193)); t273421; });
double want_113065 = ((over25_113064 > 0.0) ? ({ double t273422 = (num(strong_113063) * 0.9); Jmin(t273422, ((num(strong_113063) * 0.6) + (over25_113064 * 2.2))); }) : 0.0);
if ((over25_113064 > 0.25)) {
{
Value to2_113066 = ({ const Value t273423[] = {({ double t273425 = (want_113065 / num(strong_113063)); add(Value(t273425), ({ const Value t273424[] = {Value(((want_113065 - num(get(self, NM(2680), SITE(180194)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp33_5544, undefined, t273424, uint32_t(3)); })); })}; call(G.clamp33_5544, undefined, t273423, uint32_t(1)); });
(void)({ const Value t273426 = self; const Value t273428 = get(t273426, NM(129), SITE(180195)); const Value t273429 = add(t273428, ({ const Value t273430[] = {Value((num(to2_113066) - num(get(self, NM(129), SITE(180196))))), Value(((-4.0) * num(dt_113060))), Value((5.0 * num(dt_113060)))}; call(G.clamp33_5544, undefined, t273430, uint32_t(3)); })); set(t273426, NM(129), t273429, SITE(180197)); t273429; });
}
} else {
(void)({ const double t273432 = Jmax(0.0, ({ Value t273431 = get(self, NM(129), SITE(180198)); (num(t273431) - (3.0 * num(dt_113060))); })); set(self, NM(129), Value(t273432), SITE(180199)); t273432; });
}
return ({ const Value t273434 = made(SHAPE(2706), {Value(Jmax(num(foot8_113062), num(get(self, NM(129), SITE(180200))))), Value((less(get(self, NM(129), SITE(180201)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_113061), Jpow(num(({ const Value t273433[] = {Value(((-over25_113064) / 2.5))}; call(G.clamp33_5544, undefined, t273433, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t273434, SITE(180202)); t273434; });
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
// rnd 167852
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113545 = c.fn->held_()[0]; Box* n3_113548 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t275143[] = {get(o_113545, NM(1134), SITE(181886)), Value(77.0), (n3_113548->v = Value((num(n3_113548->v) + 1.0)))}; call(G.hash_268, undefined, t275143, uint32_t(3)); });
}
// ahead_ 168604
Value w19848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113818 = c[0]; Value box11_113819 = c[1]; Value world_113820 = c[2]; Value st6_113821 = c[3]; 
if (truthy(({ const Value t276357 = ({ Value t276352; t276352 = ({ const Value t276353 = get(self, NM(2540), SITE(183390)); if (t276353.none()) goto L276351; get(t276353, NM(2612), SITE(183391)); }); L276351: t276352; }); !truthy(t276357) ? t276357 : ({ Value t276355; t276355 = ({ const Value t276356 = get(self, NM(3881), SITE(183392)); if (t276356.none()) goto L276354; get(t276356, NM(62), SITE(183393)); }); L276354: t276355; }); }))) {
return undefined;
}
if (!less(get(box11_113819, NM(4), SITE(183394)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2540), SITE(183395)))) {
return ({ Value t276372 = ({ Obj* t276358 = object(3); copyInto(t276358, box11_113819); t276358->put(NM(4), (truthy(({ const Value t276369 = ({ const Value t276366 = ({ const Value t276365 = ({ const Value t276364 = ({ Value t276362; t276362 = ({ const Value t276363 = get(self, NM(3881), SITE(183401)); if (t276363.none()) goto L276361; get(t276363, NM(62), SITE(183402)); }); L276361: t276362; }); !truthy(t276364) ? t276364 : Value(less(get(get(self, NM(103), SITE(183403)), NM(4), SITE(183404)), Value(700.0), 0)); }); !truthy(t276365) ? t276365 : Value(!truthy(get(get(self, NM(3881), SITE(183405)), NM(260), SITE(183406)))); }); !truthy(t276366) ? t276366 : Value(!truthy(get(self, NM(478), SITE(183407)))); }); !truthy(t276369) ? t276369 : ({ const Value t276367 = get(get(global(NM(5), SITE(183408)), NM(6), SITE(183409)), NM(18), SITE(183410)); ({ const Value t276368[] = {TX(1952)}; invoke(t276367, NM(2097), SITE(183411), t276368, uint32_t(1)); }); }); })) ? Value(({ Value t276360 = get(box11_113819, NM(4), SITE(183396)); Jmin(num(t276360), ({ double t276359 = (num(get(get(self, NM(103), SITE(183397)), NM(4), SITE(183398))) - 78.0); (t276359 - num(get(box11_113819, NM(7), SITE(183399)))); })); })) : get(box11_113819, NM(4), SITE(183400)))); t276358->put(NM(140), Value(({ Value t276371 = get(box11_113819, NM(140), SITE(183412)); Jmin(num(t276371), ({ Value t276370 = get(get(self, NM(103), SITE(183413)), NM(140), SITE(183414)); (num(t276370) - num(get(box11_113819, NM(8), SITE(183415)))); })); }))); Value{t276358}; }); Value t276373 = get(self, NM(2540), SITE(183416)); f5504(x_113818, t276372, t276373, world_113820, get(st6_113821, NM(732), SITE(183417))); });
}
return f2718(x_113818, box11_113819, world_113820, st6_113821);
}
// function 169602
Value w19964(const Call& c) { (void)c;     Value v_114352 = c[0]; 
return element(v_114352, 0.0);
}
// tease 172460
Value w20222(const Call& c) { (void)c;      
return TX(15223);
}
// log 172545
Value w20247(const Call& c) { (void)c;     Value x_115211 = c[0]; Value k_115212 = c[1]; 
return (equal(k_115212, TX(3240)) ? TX(15375) : glue({TX(15376), element(made(SHAPE(2807), {TX(15377), TX(15378), TX(15379)}), k_115212)}));
}
// log 172678
Value w20295(const Call& c) { Globals& G = *now_; (void)c;     Value x_115250 = c[0]; Value k_115251 = c[1]; 
return glue({TX(15507), (equal(k_115251, TX(3992)) ? TX(15508) : (equal(k_115251, TX(15489)) ? glue({TX(15509), G.FOOT4_5710, TX(15510)}) : TX(15511)))});
}
// The 173697
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value i_115450 = c[0]; Value lent2_115451 = c[1]; 
return ({ const Value t280583 = ({ const bool t280581 = !truthy(lent2_115451); !t280581 ? Value(t280581) : ({ const Value t280580[] = {i_115450}; call(G.given_5774, undefined, t280580, uint32_t(1)); }); }); truthy(t280583) ? t280583 : add(TX(3210), ({ const Value t280582[] = {i_115450}; call(G.carName_5773, undefined, t280582, uint32_t(1)); })); });
}
// worded 173750
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value x_115472 = c[0]; Value i_115473 = c[1]; 
return ({ const Value t280640 = x_115472; !truthy(t280640) ? t280640 : ({ Obj* t280633 = object(2); copyInto(t280633, x_115472); copyInto(t280633, ({ const Value t280639 = element(x_115472, ({ const Value t280634[] = {i_115473}; call(G.kindOf8_5780, undefined, t280634, uint32_t(1)); })); truthy(t280639) ? t280639 : (truthy(({ const Value t280638 = get(x_115472, NM(2911), SITE(187992)); !truthy(t280638) ? t280638 : ({ const Value t280635 = G.TWIN_5797; ({ const Value t280636[] = {({ const Value t280637[] = {i_115473}; call(G.bodyOf_127, undefined, t280637, uint32_t(1)); })}; invoke(t280635, NM(443), SITE(187993), t280636, uint32_t(1)); }); }); })) ? get(x_115472, NM(2911), SITE(187991)) : Value(object())); })); Value{t280633}; }); });
}
// mid6 173956
Value f20522(Value l2_115568) { 
return ({ Value t280806 = ({ const Value t280804 = ({ Arr* t280803 = array(1); spread(t280803, l2_115568); Value{t280803}; }); ({ const Value t280805[] = {Value(function(w20523, "", 2, {}, 2))}; invoke(t280804, NM(78), SITE(188115), t280805, uint32_t(1)); }); }); element(t280806, std::floor(((num(lengthOf(l2_115568, SITE(188116))) - 1.0) / 2.0))); });
}
// sellsFor 174354
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value i_115693 = c[0]; Value l_115694 = c[1]; 
Value c2_115695 = element(G.CARS6_5767, i_115693); Value b_115696 = ({ const Value t281049[] = {i_115693}; call(G.bodyOf_127, undefined, t281049, uint32_t(1)); });
return ({ const bool t281053 = !truthy(element(l_115694, 2.0)); t281053 ? Value(t281053) : ({ const Value t281050 = l_115694; const Value t281051 = element(t281050, Value(2.0)); ({ const Value t281052[] = {made(SHAPE(2828), {b_115696, get(c2_115695, NM(83), SITE(188282)), get(c2_115695, NM(652), SITE(188283)), Value(less(get(c2_115695, NM(2151), SITE(188284)), Value(0.0), 1))})}; call(t281051, t281050, t281052, uint32_t(1)); }); }); });
}
// function 174719
Value w20719(const Call& c) { (void)c;   const Value l_115821 = c.fn->held_()[0];  Value x_115830 = c[0]; 
return Value(!equal(x_115830, l_115821));
}
// fits 175463
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value i_116074 = c[0]; 
return Value((less(get(element(G.CARS6_5767, i_116074), NM(2151), SITE(189325)), Value(0.0), 1) || equal(i_116074, Value(1.0))));
}
// buildPrice 176399
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116177 = c[0]; 
return ({ const Value t282592[] = {Value(({ double t282597 = ({ double t282595 = (num(get(({ Value t282593 = G.CARS6_5767; element(t282593, get(c2_116177, NM(532), SITE(189486))); }), NM(2149), SITE(189487))) * 0.18); (t282595 + (num(get(({ Value t282594 = G.CARS6_5767; element(t282594, get(c2_116177, NM(532), SITE(189488))); }), NM(488), SITE(189489))) * 0.1)); }); (t282597 + (num(get(({ Value t282596 = G.CARS6_5767; element(t282596, get(c2_116177, NM(532), SITE(189490))); }), NM(2279), SITE(189491))) * 0.25)); }))}; call(G.round52_5757, undefined, t282592, uint32_t(1)); });
}
// renamed 176483
Value w20855(const Call& c) { Globals& G = *now_; (void)c;     Value v_116188 = c[0]; 
return (equal(Value(kindOf(v_116188)), TX(495)) ? ({ const Value t282617 = G.WAS_5997; ({ const Value t282618[] = {Value(function(w20856, "", 2, {}, 2)), v_116188}; invoke(t282617, NM(132), SITE(189507), t282618, uint32_t(2)); }); }) : (truthy(({ const Value t282628 = global(NM(122), SITE(189514)); ({ const Value t282629[] = {v_116188}; invoke(t282628, NM(773), SITE(189515), t282629, uint32_t(1)); }); })) ? ({ const Value t282619 = v_116188; ({ const Value t282620[] = {G.renamed_5998}; invoke(t282619, NM(16), SITE(189508), t282620, uint32_t(1)); }); }) : (truthy(({ const Value t282627 = v_116188; !truthy(t282627) ? t282627 : Value(equal(Value(kindOf(v_116188)), TX(193))); })) ? ({ const Value t282621 = global(NM(50), SITE(189509)); ({ const Value t282622[] = {({ const Value t282625 = ({ const Value t282623 = global(NM(50), SITE(189510)); ({ const Value t282624[] = {v_116188}; invoke(t282623, NM(71), SITE(189511), t282624, uint32_t(1)); }); }); ({ const Value t282626[] = {Value(function(w20857, "", 1, {}, 2))}; invoke(t282625, NM(16), SITE(189512), t282626, uint32_t(1)); }); })}; invoke(t282621, NM(1388), SITE(189513), t282622, uint32_t(1)); }); }) : v_116188)));
}
// lands 176988
Value w21068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_6028, SITE(191306))) ? ({ const Value t284303 = G.LANDS8_6028; ({ const Value t284304[] = {Value(function(w21069, "", 1, {}, 2))}; invoke(t284303, NM(16), SITE(191305), t284304, uint32_t(1)); }); }) : listed({TX(49)}));
}
// dayOf4 177470
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116752 = c[0]; 
return ({ const Value t284780[] = {Value(((std::sin(({ double t284781 = ((num(h4_116752) - 6.6) / 24.0); (t284781 * G.TAU29_2421); })) + 0.2) / 0.55))}; call(G.clamp9_2422, undefined, t284780, uint32_t(1)); });
}
// function 177882
Value w21157(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p2_116808 = c[0]; 
return ({ const Value t284911[] = {p2_116808, made(SHAPE(2930), {get(c2_116806, NM(174), SITE(192085)), ({ const Value t284912 = get(get(c2_116806, NM(103), SITE(192086)), NM(4387), SITE(192087)); truthy(t284912) ? t284912 : Value((Jmod(num(get(c2_116806, NM(174), SITE(192088))), 14.0) > 12.6)); }), ({ const Value t284913 = get(get(c2_116806, NM(103), SITE(192089)), NM(4388), SITE(192090)); truthy(t284913) ? t284913 : Value(0.0); }), (truthy(get(get(c2_116806, NM(103), SITE(192091)), NM(4389), SITE(192092))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116806, NM(103), SITE(192093)), NM(4387), SITE(192094)), Value(equal(get(get(c2_116806, NM(103), SITE(192095)), NM(2410), SITE(192096)), TX(970)))})}; call(G.dog_2479, undefined, t284911, uint32_t(2)); });
}
// host 178522
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6107;
}
// at 179487
Value w21380(const Call& c) { (void)c;   const Value a2_117378 = c.fn->held_()[0]; const Value more8_117379 = c.fn->held_()[1];  Value t_117383 = c[0]; 
Value q2_117384 = ({ const Value t286329 = a2_117378; ({ const Value t286330[] = {t_117383}; invoke(t286329, NM(81), SITE(193262), t286330, uint32_t(1)); }); });
for (Walk t286331(({ const Value t286332 = get(q2_117384, NM(2426), SITE(193263)); truthy(t286332) ? t286332 : Value(array()); })); t286331.next();) { Value m3_117385 = t286331.now();
{
if (equal(get(m3_117385, NM(425), SITE(193264)), TX(3161))) {
(void)({ const Value t286333 = TX(3160); set(m3_117385, NM(425), t286333, SITE(193265)); t286333; });
}
if (equal(get(m3_117385, NM(425), SITE(193266)), TX(1403))) {
(void)({ const Value t286334 = TX(3637); set(m3_117385, NM(425), t286334, SITE(193267)); t286334; });
}
}
}
return ({ Obj* t286335 = object(2); copyInto(t286335, q2_117384); copyInto(t286335, more8_117379); Value{t286335}; });
}
// HALF 179757
Value w21470(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6176);
}
// function 180156
Value w21502(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117551 = c.fn->held_()[0];  Value p2_117554 = c[0]; 
return ({ const Value t286804[] = {p2_117554, made(SHAPE(1035), {q2_117551})}; call(G.mug_2465, undefined, t286804, uint32_t(2)); });
}
// boiler 180370
Value w21539(const Call& c) { (void)c;     Value p_117654 = c[0]; Value t_117655 = c[1]; Value t287053 = c[2]; if (t287053.undef()) t287053 = Value(object()); Value s2_117656 = t287053; 
(void)({ const Value t287054 = p_117654; ({ const Value t287055[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4536)}; invoke(t287054, NM(61), SITE(193841), t287055, uint32_t(5)); }); });
(void)({ const Value t287056 = p_117654; ({ const Value t287057[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t287058 = p_117654; ({ const Value t287059[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(17010)}), listed({Value(0.3), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t287058, NM(127), SITE(193842), t287059, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287056, NM(61), SITE(193843), t287057, uint32_t(7)); }); });
(void)({ const Value t287060 = p_117654; ({ const Value t287061[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(17013), Value(1.0), Value(0.01)}; invoke(t287060, NM(61), SITE(193844), t287061, uint32_t(7)); }); });
{ double n3_117658 = 0.0;
for (; (n3_117658 < 4.0); (n3_117658 = (n3_117658 + 1.0))) {
{
double f3_117659 = (0.02 + (0.014 * std::fabs(std::sin(({ double t287063 = (num(t_117655) * 9.0); (t287063 + (n3_117658 * 1.7)); })))));
(void)({ const Value t287064 = p_117654; ({ const Value t287065[] = {listed({listed({Value((0.145 + (n3_117658 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_117658 * 0.036))), Value((0.108 + f3_117659))}), listed({Value((0.172 + (n3_117658 * 0.036))), Value(0.108)})}), TX(17014), Value(0.0)}; invoke(t287064, NM(124), SITE(193845), t287065, uint32_t(3)); }); });
}
} }
(void)({ const Value t287066 = p_117654; ({ const Value t287067[] = {Value(0.32), Value(0.24), Value(0.045), TX(17005)}; invoke(t287066, NM(171), SITE(193846), t287067, uint32_t(4)); }); });
double v_117657 = (1.4 + (0.1 * std::sin((num(t_117655) * 0.7))));
(void)({ const Value t287068 = p_117654; ({ const Value t287069[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_117657)))), Value((0.24 + (0.035 * std::sin(v_117657))))})}), TX(4219), Value(0.006)}; invoke(t287068, NM(117), SITE(193847), t287069, uint32_t(3)); }); });
(void)({ const Value t287070 = p_117654; ({ const Value t287071[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(17015), Value(0.0)}; invoke(t287070, NM(61), SITE(193848), t287071, uint32_t(6)); }); });
(void)({ const Value t287072 = p_117654; ({ const Value t287073[] = {TX(17016), Value(0.18), Value(0.485), Value(0.05), TX(17017)}; invoke(t287072, NM(174), SITE(193849), t287073, uint32_t(5)); }); });
(void)({ const Value t287074 = p_117654; ({ const Value t287075[] = {TX(17018), Value(0.18), Value(0.425), Value(0.05), TX(17017)}; invoke(t287074, NM(174), SITE(193850), t287075, uint32_t(5)); }); });
for (Walk t287076(listed({Value(0.08), Value(0.2), Value(0.32)})); t287076.next();) { Value a2_117660 = t287076.now();
(void)({ const Value t287077 = p_117654; ({ const Value t287078[] = {listed({listed({a2_117660, Value(0.0)}), listed({a2_117660, Value((-0.32))})}), TX(4541), Value(0.022)}; invoke(t287077, NM(496), SITE(193851), t287078, uint32_t(3)); }); });
}
return undefined;
}
// function 181776
Value w21734(const Call& c) { (void)c;     Value m3_118189 = c[0]; 
return listed({Value((num(element(m3_118189, 1.0)) / 100.0)), Value((num(element(m3_118189, 2.0)) / 100.0))});
}
// at 183621
Value w21932(const Call& c) { (void)c;   const Value w_118710 = c.fn->held_()[0];  Value t_118711 = c[0]; 
return made(SHAPE(2947), {({ const Value t289764 = w_118710; ({ const Value t289765[] = {t_118711}; invoke(t289764, NM(81), SITE(195674), t289765, uint32_t(1)); }); })});
}
// function 183682
Value w21964(const Call& c) { (void)c;   Box* s2_118755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118755->v = Value(Jmod((num(s2_118755->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 184801
Value w22104(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0];  Value p2_119173 = c[0]; 
return f6090(p2_119173, P15_119132, undefined);
}
// put 185079
Value w22160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119330 = c[0]; Value id_119331 = c[1]; Value again4_119332 = c[2]; 
Value c2_119333 = ({ const Value t291917 = get(s2_119330, NM(1516), SITE(197763)); ({ const Value t291918[] = {Value(function(w22161, "", 1, {id_119331}, 2))}; invoke(t291917, NM(208), SITE(197764), t291918, uint32_t(1)); }); }); Value now5_119334 = ({ double t291920 = ({ double t291919 = (num(get(s2_119330, NM(652), SITE(197765))) - 1.0); (t291919 * G.WEEKS_5750); }); add(Value(t291920), get(s2_119330, NM(2136), SITE(197766))); });
if (truthy(({ const bool t291924 = !truthy(c2_119333); t291924 ? Value(t291924) : ({ const Value t291923 = ({ const Value t291922 = ({ const Value t291921 = get(c2_119333, NM(1952), SITE(197767)); !truthy(t291921) ? t291921 : Value(!truthy(get(c2_119333, NM(293), SITE(197768)))); }); !truthy(t291922) ? t291922 : Value(!truthy(get(c2_119333, NM(1628), SITE(197769)))); }); !truthy(t291923) ? t291923 : Value(less(get(c2_119333, NM(143), SITE(197770)), now5_119334, 1)); }); }))) {
return Value(false);
}
Value at19_119335 = ((less(get(c2_119333, NM(143), SITE(197772)), now5_119334, 1) && ({ Value t291928 = ({ Value t291926; t291926 = ({ const Value t291927 = get(c2_119333, NM(81), SITE(197773)); if (t291927.none()) goto L291925; element(t291927, 1.0); }); L291925: t291926; }); equal(t291928, get(c2_119333, NM(143), SITE(197774))); })) ? element(get(c2_119333, NM(81), SITE(197771)), 0.0) : TX(3161));
if (truthy(({ const bool t291930 = less(get(c2_119333, NM(143), SITE(197775)), now5_119334, 1); !t291930 ? Value(t291930) : ({ const Value t291929 = get(c2_119333, NM(2161), SITE(197776)); truthy(t291929) ? t291929 : Value(!truthy(element(G.ROOM17_6371, at19_119335))); }); }))) {
return Value(false);
}
(void)({ const Value t291931 = (less(get(c2_119333, NM(143), SITE(197777)), now5_119334, 1) ? at19_119335 : null); set(self, NM(1193), t291931, SITE(197778)); t291931; });
Value m3_119336 = get(get(self, NM(606), SITE(197779)), NM(2855), SITE(197780)); Value part3_119337 = (equal(({ Value t291940; t291940 = ({ const Value t291941 = get(c2_119333, NM(2148), SITE(197787)); if (t291941.none()) goto L291939; get(t291941, NM(603), SITE(197788)); }); L291939: t291940; }), TX(3020)) ? TX(3028) : ({ const Value t291938 = get(c2_119333, NM(2148), SITE(197781)); !truthy(t291938) ? t291938 : ({ Value t291933; t291933 = ({ const Value t291937 = ({ const Value t291936 = ({ Value t291934 = G.JOBS_5937; element(t291934, get(get(c2_119333, NM(2148), SITE(197782)), NM(603), SITE(197783))); }); truthy(t291936) ? t291936 : ({ Value t291935 = G.FAULTS_5789; element(t291935, get(get(c2_119333, NM(2148), SITE(197784)), NM(603), SITE(197785))); }); }); if (t291937.none()) goto L291932; get(t291937, NM(1946), SITE(197786)); }); L291932: t291933; }); }));
if ((!truthy(again4_119332) && !truthy(get(get(self, NM(606), SITE(197789)), NM(563), SITE(197790))))) {
(void)({ const Value t291942 = null; set(get(self, NM(606), SITE(197791)), NM(221), t291942, SITE(197792)); t291942; });
}
(void)({ Value t291949 = get(self, NM(606), SITE(197795)); ({ const Value t291948 = ({ const Value t291947 = ({ Value t291944; t291944 = ({ const Value t291945 = get(self, NM(3876), SITE(197793)); const Value t291946 = get(t291945, NM(2584), SITE(197794)); if (t291946.none()) goto L291943; call(t291946, t291945, nullptr, uint32_t(0)); }); L291943: t291944; }); !t291947.none() ? t291947 : Value(2.0); }); set(t291949, NM(2584), t291948, SITE(197796)); t291948; }); });
(void)({ Value t291951; t291951 = ({ const Value t291952 = get(self, NM(3876), SITE(197797)); const Value t291953 = get(t291952, NM(1482), SITE(197798)); if (t291953.none()) goto L291950; ({ const Value t291954[] = {({ const Value t291955 = get(self, NM(1193), SITE(197799)); truthy(t291955) ? t291955 : get(self, NM(647), SITE(197800)); })}; call(t291953, t291952, t291954, uint32_t(1)); }); }); L291950: t291951; });
(void)({ const Value t291956 = get(self, NM(606), SITE(197801)); ({ const Value t291957[] = {made(SHAPE(3042), {({ const Value t291958 = get(self, NM(1193), SITE(197802)); truthy(t291958) ? t291958 : get(self, NM(647), SITE(197803)); }), get(c2_119333, NM(80), SITE(197804)), get(c2_119333, NM(532), SITE(197805)), ({ const Value t291959[] = {c2_119333}; call(G.coatOf2_5846, undefined, t291959, uint32_t(1)); }), ({ const Value t291966 = ({ const Value t291960 = get(get(self, NM(3876), SITE(197806)), NM(1516), SITE(197807)); ({ const Value t291961[] = {Value(function(w22162, "", 1, {c2_119333}, 2))}; invoke(t291960, NM(208), SITE(197808), t291961, uint32_t(1)); }); }); truthy(t291966) ? t291966 : ({ Value t291963; t291963 = ({ const Value t291964 = get(get(self, NM(3876), SITE(197809)), NM(4459), SITE(197810)); if (t291964.none()) goto L291962; ({ const Value t291965[] = {Value(function(w22163, "", 1, {c2_119333}, 2))}; invoke(t291964, NM(208), SITE(197811), t291965, uint32_t(1)); }); }); L291962: t291963; }); }), get(s2_119330, NM(2136), SITE(197812)), now5_119334, Value(!!truthy(get(self, NM(1193), SITE(197813)))), part3_119337, ({ const Value t291967[] = {s2_119330}; call(G.homeOf_6203, undefined, t291967, uint32_t(1)); }), (truthy(get(c2_119333, NM(1952), SITE(197815))) ? null : ({ const Value t291968[] = {get(c2_119333, NM(532), SITE(197814))}; call(G.bodyOf_127, undefined, t291968, uint32_t(1)); })), ({ const Value t291969[] = {get(c2_119333, NM(532), SITE(197816))}; call(G.doomOf_133, undefined, t291969, uint32_t(1)); }), Value((less(get(c2_119333, NM(2008), SITE(197817)), Value(0.0), 2) || less(get(c2_119333, NM(2001), SITE(197818)), Value(0.0), 2))), get(m3_119336, NM(177), SITE(197819)), get(m3_119336, NM(1294), SITE(197820))})}; invoke(t291956, NM(1138), SITE(197821), t291957, uint32_t(1)); }); });
(void)({ const bool t291970 = true; set(self, NM(1398), Value(t291970), SITE(197822)); t291970; });
(void)({ const Value t291971 = self; invoke(t291971, NM(2184), SITE(197823), nullptr, uint32_t(0)); });
return Value(true);
}
// swap 185142
Value w22180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119373 = c[0]; Value was_119374 = c[1]; Value next3_119375 = c[2]; 
const Value t292066 = listOf(a2_119373); Value n3_119376 = element(t292066, 0.0); Value id_119377 = element(t292066, 1.0); Value x_119378 = element(t292066, 2.0); Value w_119379 = element(t292066, 3.0); Value b_119380 = ({ const Value t292067 = get(was_119374, NM(1516), SITE(197924)); ({ const Value t292068[] = {Value(function(w22181, "", 1, {id_119377}, 2))}; invoke(t292067, NM(208), SITE(197925), t292068, uint32_t(1)); }); }); Value c2_119381 = ({ const Value t292069 = get(next3_119375, NM(1516), SITE(197926)); ({ const Value t292070[] = {Value(function(w22182, "", 1, {id_119377}, 2))}; invoke(t292069, NM(208), SITE(197927), t292070, uint32_t(1)); }); });
if ((!truthy(b_119380) || !truthy(c2_119381))) {
return ({ 0.0; undefined; });
}
if (equal(n3_119376, TX(191))) {
{
Value k_119394 = ({ const Value t292077 = ({ Value t292072; t292072 = ({ const Value t292073 = get(get(next3_119375, NM(2158), SITE(197928)), NM(2161), SITE(197929)); if (t292073.none()) goto L292071; get(t292073, NM(152), SITE(197930)); }); L292071: t292072; }); truthy(t292077) ? t292077 : ({ Value t292075; t292075 = ({ const Value t292076 = get(get(was_119374, NM(2158), SITE(197931)), NM(2161), SITE(197932)); if (t292076.none()) goto L292074; get(t292076, NM(152), SITE(197933)); }); L292074: t292075; }); }); Value say6_119395 = ({ const Value t292083 = element(({ const Value t292078[] = {x_119378, add(TX(17353), k_119394)}; call(G.about_6322, undefined, t292078, uint32_t(2)); }), 0.0); truthy(t292083) ? t292083 : ({ Value t292080; t292080 = ({ const Value t292082 = ({ const Value t292081 = element(G.DOOMED_131, k_119394); if (t292081.none()) goto L292079; get(t292081, NM(2338), SITE(197934)); }); if (t292082.none()) goto L292079; element(t292082, x_119378); }); L292079: t292080; }); });
return (truthy(({ const Value t292084 = element(G.ROOM17_6371, x_119378); !truthy(t292084) ? t292084 : say6_119395; })) ? Value(function(w22183, "", 0, {x_119378, next3_119375, id_119377, say6_119395, self}, 2)) : null);
}
}
if (equal(n3_119376, TX(1567))) {
return null;
}
Value job3_119382 = (equal(({ Value t292086; t292086 = ({ const Value t292087 = get(b_119380, NM(2148), SITE(197936)); if (t292087.none()) goto L292085; get(t292087, NM(603), SITE(197937)); }); L292085: t292086; }), TX(3020)) ? get(b_119380, NM(2148), SITE(197935)) : null);
if ((!truthy(({ const Value t292088 = listed({TX(3130), TX(575), TX(55), TX(3097)}); ({ const Value t292089[] = {n3_119376}; invoke(t292088, NM(443), SITE(197938), t292089, uint32_t(1)); }); })) && !truthy(({ const bool t292090 = equal(n3_119376, TX(3140)); !t292090 ? Value(t292090) : job3_119382; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_119376, TX(575)) && equal(w_119379, TX(3143)))) {
return null;
}
Value build9_119383 = ({ const Value t292091 = get(c2_119381, NM(692), SITE(197939)); truthy(t292091) ? t292091 : get(b_119380, NM(692), SITE(197940)); }); Value kit5_119384 = ({ const Value t292093 = build9_119383; !truthy(t292093) ? t292093 : ({ Value t292092 = G.KITS_130; element(t292092, get(build9_119383, NM(152), SITE(197941))); }); }); Value step5_119385 = (equal(n3_119376, TX(3140)) ? get(job3_119382, NM(655), SITE(197942)) : (equal(n3_119376, TX(3130)) ? ({ const Value t292097 = ({ Value t292095; t292095 = ({ const Value t292096 = get(c2_119381, NM(2148), SITE(197943)); if (t292096.none()) goto L292094; get(t292096, NM(655), SITE(197944)); }); L292094: t292095; }); truthy(t292097) ? t292097 : TX(3021); }) : (equal(n3_119376, TX(575)) ? x_119378 : (equal(n3_119376, TX(55)) ? TX(3027) : TX(272))))); bool done2_119386 = !truthy(({ Value t292099; t292099 = ({ const Value t292100 = get(c2_119381, NM(2148), SITE(197945)); if (t292100.none()) goto L292098; get(t292100, NM(12), SITE(197946)); }); L292098: t292099; })); Value who3_119387 = (equal(n3_119376, TX(575)) ? w_119379 : (equal(n3_119376, TX(55)) ? TX(3161) : TX(3155))); Value act5_119388 = (equal(step5_119385, TX(272)) ? TX(3020) : ({ Value t292102; t292102 = ({ const Value t292106 = ({ const Value t292104 = ({ const Value t292103 = kit5_119384; if (t292103.none()) goto L292101; get(t292103, NM(885), SITE(197947)); }); ({ const Value t292105[] = {Value(function(w22184, "", 1, {step5_119385}, 2))}; invoke(t292104, NM(208), SITE(197948), t292105, uint32_t(1)); }); }); if (t292106.none()) goto L292101; get(t292106, NM(2205), SITE(197949)); }); L292101: t292102; }));
if ((!truthy(act5_119388) || (equal(act5_119388, TX(3020)) && !done2_119386))) {
return null;
}
bool whole3_119389 = (equal(step5_119385, TX(272)) ? ({ Value t292107 = get(b_119380, NM(532), SITE(197950)); !equal(t292107, get(c2_119381, NM(532), SITE(197951))); }) : !!truthy(({ Value t292109; t292109 = ({ const Value t292110 = get(get(build9_119383, NM(2149), SITE(197952)), NM(391), SITE(197953)); if (t292110.none()) goto L292108; get(t292110, NM(292), SITE(197954)); }); L292108: t292109; }))); Value room9_119390 = ({ const Value t292111 = self; ({ const Value t292112[] = {who3_119387}; invoke(t292111, NM(81), SITE(197955), t292112, uint32_t(1)); }); }); Value last4_119391 = ({ const Value t292113[] = {next3_119375}; call(G.jobShow_5941, undefined, t292113, uint32_t(1)); });
return ({ const Value t292114 = self; ({ const Value t292115[] = {next3_119375, id_119377, room9_119390, act5_119388, made(SHAPE(3045), {Value((equal(act5_119388, TX(3020)) && !whole3_119389)), (equal(step5_119385, TX(272)) ? ({ const Value t292116[] = {get(b_119380, NM(532), SITE(197956))}; call(G.engineOf_128, undefined, t292116, uint32_t(1)); }) : ({ const Value t292117[] = {get(b_119380, NM(532), SITE(197957))}; call(G.bodyOf_127, undefined, t292117, uint32_t(1)); })), (equal(step5_119385, TX(272)) ? ({ const Value t292118[] = {get(b_119380, NM(532), SITE(197958))}; call(G.bodyOf_127, undefined, t292118, uint32_t(1)); }) : get(kit5_119384, NM(2001), SITE(197959))), (equal(({ const Value t292119[] = {room9_119390}; call(G.HOST_6373, undefined, t292119, uint32_t(1)); }), who3_119387) ? null : who3_119387), Value((equal(who3_119387, TX(3159)) && !!truthy(({ Value t292121; t292121 = ({ const Value t292122 = last4_119391; if (t292122.none()) goto L292120; get(t292122, NM(4362), SITE(197960)); }); L292120: t292121; })))), Value(function(w22185, "engine", 1, {next3_119375, c2_119381, self}, 2))})}; invoke(t292114, NM(1112), SITE(197961), t292115, uint32_t(5)); }); });
}
// spot6 185554
Value w22251(const Call& c) { (void)c;     Value P15_119560 = c[0]; Value m3_119561 = c[1]; 
return Value(({ Value t292424 = add(get(P15_119560, NM(61), SITE(198231)), Value(0.3)); Jmin(num(t292424), (num(get(P15_119560, NM(526), SITE(198232))) - num(m3_119561))); }));
}
// at17 185725
Value w22268(const Call& c) { (void)c;     Value d_119614 = c[0]; Value o_119615 = c[1]; 
return ({ Obj* t292528 = object(6); t292528->put(NM(532), get(d_119614, NM(532), SITE(198300))); t292528->put(NM(1232), get(d_119614, NM(1232), SITE(198301))); t292528->put(NM(2136), get(d_119614, NM(2136), SITE(198302))); t292528->put(NM(1463), get(d_119614, NM(1463), SITE(198303))); t292528->put(NM(647), TX(2387)); copyInto(t292528, o_119615); Value{t292528}; });
}
// function 186636
Value w22400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120128 = c.fn->held_()[0]; const Value p_120127 = c.fn->held_()[1];  Value s2_120131 = c[0]; Value n3_120132 = c[1]; 
Value o_120133 = ({ const Value t293898 = G.bank6_6488; ({ const Value t293899[] = {c2_120128, n3_120132}; invoke(t293898, NM(626), SITE(199138), t293899, uint32_t(2)); }); }); Value q2_120134 = ({ const Value t293900 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t293901[] = {Value(function(w22401, "", 2, {o_120133}, 2))}; invoke(t293900, NM(16), SITE(199139), t293901, uint32_t(1)); }); });
(void)({ const Value t293902 = p_120127; ({ const Value t293903[] = {s2_120131, Value(((-1.32) + (num(n3_120132) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_120134, TX(22)})}; invoke(t293902, NM(174), SITE(199140), t293903, uint32_t(5)); }); });
if (less(o_120133, Value(0.01), 1)) {
(void)({ const Value t293904 = p_120127; ({ const Value t293905[] = {Value(((-1.32) + (num(n3_120132) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_120133)))}; invoke(t293904, NM(470), SITE(199141), t293905, uint32_t(5)); }); });
}
return undefined;
}
// function 186815
Value w22427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120190 = c[0]; 
return Value(({ Value t294096 = element(q2_120190, 0.0); less(t294096, get(self, NM(174), SITE(199295)), 3); }));
}
// at19 187027
Value f22447(Value s2_120263, Value fx2_120264, Value fy2_120265, double X_120266, double Y_120267) { 
return made(SHAPE(3076), {s2_120263, Value((X_120266 - (num(fx2_120264) * num(s2_120263)))), Value((Y_120267 - (num(fy2_120265) * num(s2_120263))))});
}
// at19 187124
double f22456(double a2_120334, double y2_120335, double vx_120326, double hz_120327, double H7_120322) { 
return (vx_120326 + (((a2_120334 - vx_120326) * (y2_120335 - hz_120327)) / (H7_120322 - hz_120327)));
}
// held 188080
Value w22587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120885 = c[0]; Value a2_120886 = c[1]; Value t295942 = c[2]; if (t295942.undef()) t295942 = Value(0.0); Value off3_120887 = t295942; 
if (!equal(Value(kindOf(get(a2_120886, NM(737), SITE(200855)))), TX(1963))) {
return undefined;
}
{ Box* i_120888 = box(Value(0.0));
for (bool t295943 = false;; t295943 = true) { if (t295943) { i_120888 = box(i_120888->v); (i_120888->v = Value((num(i_120888->v) + 1.0)));
 } if (!({ Value t295944 = i_120888->v; less(t295944, get(a2_120886, NM(737), SITE(200856)), 0); })) break;
(void)({ const Value t295945 = p_120885; ({ const Value t295946[] = {({ Value t295948 = add(get(a2_120886, NM(7), SITE(200857)), off3_120887); add(t295948, Value((({ Value t295947 = i_120888->v; (num(t295947) - ((num(get(a2_120886, NM(737), SITE(200858))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120886, NM(8), SITE(200859)), Value(0.006)), Value(function(w22588, "", 1, {Value(reinterpret_cast<uint64_t>(i_120888), 0), self}, 2)), Value((({ Value t295949 = i_120888->v; (num(t295949) - ((num(get(a2_120886, NM(737), SITE(200860))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t295945, NM(638), SITE(200861), t295946, uint32_t(4)); }); });
} }
return undefined;
}
// block7 188529
Value w22647(const Call& c) { Globals& G = *now_; (void)c;     Value p_121189 = c[0]; Value a2_121190 = c[1]; Value w_121191 = c[2]; Value h4_121192 = c[3]; Value c2_121193 = c[4]; Value t296550 = c[5]; if (t296550.undef()) t296550 = TX(949); Value line10_121194 = t296550; Value t296551 = c[6]; if (t296551.undef()) t296551 = Value(0.2); Value bh_121195 = t296551; Value t296552 = c[7]; if (t296552.undef()) t296552 = Value(0.42); Value bw_121196 = t296552; 
(void)({ const Value t296553 = p_121189; ({ const Value t296554[] = {a2_121190, Value(0.0), w_121191, h4_121192, c2_121193, Value(0.0)}; invoke(t296553, NM(61), SITE(201223), t296554, uint32_t(6)); }); });
{ double r4_121197 = 0.0;
for (; less(Value((r4_121197 * num(bh_121195))), h4_121192, 0); (r4_121197 = (r4_121197 + 1.0))) {
{
(void)({ const Value t296556 = p_121189; ({ const Value t296557[] = {listed({listed({a2_121190, Value((r4_121197 * num(bh_121195)))}), listed({add(a2_121190, w_121191), Value((r4_121197 * num(bh_121195)))})}), line10_121194, Value(0.008)}; invoke(t296556, NM(117), SITE(201224), t296557, uint32_t(3)); }); });
{ double q2_121198 = 0.0;
for (; less(Value((q2_121198 * num(bw_121196))), w_121191, 0); (q2_121198 = (q2_121198 + 1.0))) {
{
Value x_121199 = ({ Value t296559 = add(a2_121190, Value((q2_121198 * num(bw_121196)))); add(t296559, Value((truthy(double(i32(r4_121197) & i32(1.0))) ? (num(bw_121196) / 2.0) : 0.0))); });
if (less(x_121199, add(a2_121190, w_121191), 0)) {
(void)({ const Value t296560 = p_121189; ({ const Value t296561[] = {listed({listed({x_121199, Value((r4_121197 * num(bh_121195)))}), listed({x_121199, Value(Jmin(num(h4_121192), num(add(Value((r4_121197 * num(bh_121195))), bh_121195))))})}), line10_121194, Value(0.008)}; invoke(t296560, NM(117), SITE(201225), t296561, uint32_t(3)); }); });
}
if (less(({ const Value t296562[] = {Value(r4_121197), Value(q2_121198), Value(7.0)}; call(G.hash_268, undefined, t296562, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t296563 = p_121189; ({ const Value t296564[] = {x_121199, Value((r4_121197 * num(bh_121195))), Value(Jmin(num(bw_121196), (num(add(a2_121190, w_121191)) - num(x_121199)))), Value(Jmin(num(bh_121195), (num(h4_121192) - (r4_121197 * num(bh_121195))))), (less(({ const Value t296565[] = {Value(r4_121197), Value(q2_121198), Value(8.0)}; call(G.hash_268, undefined, t296565, uint32_t(3)); }), Value(0.5), 0) ? TX(17839) : TX(4326)), Value(0.0)}; invoke(t296563, NM(61), SITE(201226), t296564, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// lines6 188642
Value w22660(const Call& c) { Globals& G = *now_; (void)c;     Value p_121262 = c[0]; Value a2_121263 = c[1]; Value y_121264 = c[2]; Value w_121265 = c[3]; Value n3_121266 = c[4]; Value t296744 = c[5]; if (t296744.undef()) t296744 = TX(17885); Value c2_121267 = t296744; 
{ double i_121268 = 0.0;
for (; less(Value(i_121268), n3_121266, 0); (i_121268 = (i_121268 + 1.0))) {
(void)({ const Value t296746 = p_121262; ({ const Value t296747[] = {a2_121263, Value((num(y_121264) - (i_121268 * 0.0095))), Value((num(w_121265) * (({ double t296749 = i_121268; (t296749 == (num(n3_121266) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t296748[] = {Value(i_121268), Value(double(i32((num(a2_121263) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296748, uint32_t(2)); }))))))), Value(0.0034), c2_121267, Value(0.0)}; invoke(t296746, NM(61), SITE(201293), t296747, uint32_t(6)); }); });
} }
return undefined;
}
// function 188890
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121366 = c[0]; 
return ({ const Value t297076[] = {p3_121366, Value(0.0), Value(0.0), Value(function(w22692, "", 0, {}, 2))}; call(G.px2_6449, undefined, t297076, uint32_t(4)); });
}
// back 189059
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p_121446 = c[0]; 
(void)({ const Value t297213[] = {p_121446, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t297213, uint32_t(3)); });
(void)({ const double t297214 = 0.4; set(get(p_121446, NM(7), SITE(201484)), NM(30), Value(t297214), SITE(201485)); t297214; });
(void)({ const Value t297215 = p_121446; ({ const Value t297216[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t297215, NM(275), SITE(201486), t297216, uint32_t(7)); }); });
(void)({ const double t297217 = 1.0; set(get(p_121446, NM(7), SITE(201487)), NM(30), Value(t297217), SITE(201488)); t297217; });
(void)({ const Value t297218 = p_121446; ({ const Value t297219[] = {Value(1.27), Value(0.1), Value(function(w22726, "", 1, {}, 2))}; invoke(t297218, NM(638), SITE(201489), t297219, uint32_t(3)); }); });
(void)({ const Value t297220 = p_121446; ({ const Value t297221[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4471), Value(0.004)}; invoke(t297220, NM(117), SITE(201490), t297221, uint32_t(3)); }); });
(void)({ const Value t297222 = p_121446; ({ const Value t297223[] = {Value(0.4), Value(0.07), Value(function(w22727, "", 1, {}, 2)), Value(0.25)}; invoke(t297222, NM(638), SITE(201491), t297223, uint32_t(4)); }); });
return undefined;
}
// function 189198
Value w22746(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121504 = c[0]; 
(void)({ const Value t297390 = p3_121504; ({ const Value t297391[] = {TX(17964), TX(5519)}; invoke(t297390, NM(473), SITE(201576), t297391, uint32_t(2)); }); });
(void)({ const Value t297392 = p3_121504; ({ const Value t297393[] = {Value(0.0), Value(0.0), Value(0.2), TX(4354)}; invoke(t297392, NM(171), SITE(201577), t297393, uint32_t(4)); }); });
(void)({ const Value t297394 = p3_121504; ({ const Value t297395[] = {Value(0.0), Value(0.0), Value(0.05), TX(1843)}; invoke(t297394, NM(171), SITE(201578), t297395, uint32_t(4)); }); });
{ double i_121505 = 0.0;
for (; (i_121505 < 5.0); (i_121505 = (i_121505 + 1.0))) {
(void)({ const Value t297397 = p3_121504; ({ const Value t297398[] = {Value(0.0), Value(0.0), Value(function(w22747, "", 1, {}, 2)), Value((({ double t297399 = i_121505; (t297399 * num(G.TAU87_6566)); }) / 5.0))}; invoke(t297397, NM(638), SITE(201579), t297398, uint32_t(4)); }); });
} }
(void)({ const Value t297400 = p3_121504; ({ const Value t297401[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17965), Value(0.022)}; invoke(t297400, NM(117), SITE(201580), t297401, uint32_t(3)); }); });
(void)({ const Value t297402 = p3_121504; ({ const Value t297403[] = {Value(0.175), Value(0.365), Value(0.018), TX(17965), G.INK21_6567, Value(0.006)}; invoke(t297402, NM(171), SITE(201581), t297403, uint32_t(6)); }); });
return undefined;
}
// torch 189281
Value w22760(const Call& c) { Globals& G = *now_; (void)c;     Value t_121531 = c[0]; 
Value w_121532 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_121533 = 0.0;
while ((({ double t297475 = i_121533; (t297475 < (num(lengthOf(w_121532, SITE(201606))) - 2.0)); }) && less(element(element(w_121532, (i_121533 + 1.0)), 0.0), t_121531, 2))) {
(i_121533 = (i_121533 + 1.0));
}
Value u_121534 = ({ const Value t297476[] = {t_121531, element(element(w_121532, i_121533), 0.0), element(element(w_121532, (i_121533 + 1.0)), 0.0)}; call(G.st5_6524, undefined, t297476, uint32_t(3)); }); Value x_121535 = ({ const Value t297477[] = {element(element(w_121532, i_121533), 1.0), element(element(w_121532, (i_121533 + 1.0)), 1.0), u_121534}; call(G.mix37_6569, undefined, t297477, uint32_t(3)); }); Value y_121536 = ({ const Value t297478[] = {element(element(w_121532, i_121533), 2.0), element(element(w_121532, (i_121533 + 1.0)), 2.0), u_121534}; call(G.mix37_6569, undefined, t297478, uint32_t(3)); }); double k_121537 = (less(t_121531, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t297479[] = {t_121531, Value(7.4), Value(8.3)}; call(G.st5_6524, undefined, t297479, uint32_t(3)); })))) : 1.0);
return listed({listed({x_121535, y_121536, Value((0.95 * k_121537)), Value((0.62 * k_121537)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_121535, y_121536, Value((0.5 * k_121537)), Value((0.34 * k_121537)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 189760
Value w22842(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]);  Value p3_121743 = c[0]; 
(void)({ const Value t298168 = p3_121743; ({ const Value t298169[] = {TX(18087), Value((W9_121725 / 2.0)), Value((H7_121726 - 0.064)), Value(0.044), TX(18069)}; invoke(t298168, NM(174), SITE(201846), t298169, uint32_t(5)); }); });
(void)({ const Value t298170 = p3_121743; ({ const Value t298171[] = {Value(0.02), Value((H7_121726 - 0.078)), Value((W9_121725 - 0.04)), Value(0.002), TX(17883), Value(0.0)}; invoke(t298170, NM(61), SITE(201847), t298171, uint32_t(6)); }); });
(void)({ const Value t298172 = p3_121743; ({ const Value t298173[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18088), TX(17883), Value(0.0), Value(0.002)}; invoke(t298172, NM(61), SITE(201848), t298173, uint32_t(8)); }); });
(void)({ const Value t298174 = p3_121743; ({ const Value t298175[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18089), Value(0.0)}; invoke(t298174, NM(124), SITE(201849), t298175, uint32_t(3)); }); });
(void)({ const Value t298176 = p3_121743; ({ const Value t298177[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18090), G.INK21_6567, Value(0.0), Value(0.002)}; invoke(t298176, NM(61), SITE(201850), t298177, uint32_t(8)); }); });
(void)({ const Value t298178 = p3_121743; ({ const Value t298179[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17854), G.INK21_6567, Value(0.002)}; invoke(t298178, NM(124), SITE(201851), t298179, uint32_t(4)); }); });
(void)({ const Value t298180 = p3_121743; ({ const Value t298181[] = {TX(18091), Value(0.165), Value(0.1), Value(0.026), TX(18069)}; invoke(t298180, NM(174), SITE(201852), t298181, uint32_t(5)); }); });
(void)({ const Value t298182[] = {p3_121743, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6601, undefined, t298182, uint32_t(5)); });
(void)({ const Value t298183[] = {p3_121743, Value(0.335), Value((H7_121726 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6601, undefined, t298183, uint32_t(5)); });
return undefined;
}
// back 190511
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p_122096 = c[0]; Value w_122097 = c[1]; Value h4_122098 = c[2]; 
(void)({ const Value t298896[] = {p_122096, w_122097, h4_122098, listed({TX(18202), TX(18203)}), made(SHAPE(3136), {TX(18155)})}; call(G.room7_6651, undefined, t298896, uint32_t(5)); });
(void)({ const Value t298897[] = {p_122096, Value((-0.1)), add(w_122097, Value(0.2)), Value(1.0), TX(18203), Value(0.2)}; call(G.planks3_6598, undefined, t298897, uint32_t(6)); });
(void)({ const Value t298898 = p_122096; ({ const Value t298899[] = {Value((-0.1)), Value(0.98), add(w_122097, Value(0.2)), Value(0.05), TX(18155)}; invoke(t298898, NM(61), SITE(202291), t298899, uint32_t(5)); }); });
(void)({ const Value t298900 = p_122096; ({ const Value t298901[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t298902 = p_122096; ({ const Value t298903[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18204)}), listed({Value(1.0), TX(18205)})}; invoke(t298902, NM(127), SITE(202292), t298903, uint32_t(6)); }); }), TX(18155), Value(0.0), Value(0.07)}; invoke(t298900, NM(61), SITE(202293), t298901, uint32_t(8)); }); });
for (Walk t298904(listed({Value(1.48), Value(2.62)})); t298904.next();) { Value a2_122099 = t298904.now();
(void)({ const Value t298905 = p_122096; ({ const Value t298906[] = {a2_122099, Value(1.2), Value(0.06), Value(1.1), TX(18155), Value(0.0)}; invoke(t298905, NM(61), SITE(202294), t298906, uint32_t(6)); }); });
}
{ double i_122100 = 0.0;
for (; (i_122100 < 9.0); (i_122100 = (i_122100 + 1.0))) {
(void)({ const Value t298908 = p_122096; ({ const Value t298909[] = {Value((0.6 + (i_122100 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t298910[] = {Value(i_122100)}; call(G.sin12_6625, undefined, t298910, uint32_t(1)); }))))), Value(0.022), TX(4427), Value(0.0)}; invoke(t298908, NM(171), SITE(202295), t298909, uint32_t(5)); }); });
} }
(void)({ const Value t298911 = p_122096; ({ const Value t298912[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18206), Value(0.0)}; invoke(t298911, NM(61), SITE(202296), t298912, uint32_t(6)); }); });
(void)({ const Value t298913[] = {p_122096, Value(0.9), Value(2.3)}; call(G.table9_6648, undefined, t298913, uint32_t(3)); });
(void)({ const Value t298914 = p_122096; ({ const Value t298915[] = {Value(1.2), Value(0.74), Value(function(w22934, "", 1, {}, 2))}; invoke(t298914, NM(638), SITE(202297), t298915, uint32_t(3)); }); });
(void)({ const Value t298916 = p_122096; ({ const Value t298917[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1876)}; invoke(t298916, NM(61), SITE(202298), t298917, uint32_t(5)); }); });
(void)({ const Value t298918 = p_122096; ({ const Value t298919[] = {Value(4.06), Value(1.0), Value(0.03), TX(17395)}; invoke(t298918, NM(171), SITE(202299), t298919, uint32_t(4)); }); });
(void)({ const Value t298920 = p_122096; ({ const Value t298921[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18142)}; invoke(t298920, NM(61), SITE(202300), t298921, uint32_t(5)); }); });
(void)({ const Value t298922 = p_122096; ({ const Value t298923[] = {TX(18207), Value(4.37), Value(1.62), Value(0.1), TX(17752)}; invoke(t298922, NM(174), SITE(202301), t298923, uint32_t(5)); }); });
(void)({ const Value t298924 = p_122096; ({ const Value t298925[] = {TX(18208), Value(4.37), Value(1.5), Value(0.075), TX(4133)}; invoke(t298924, NM(174), SITE(202302), t298925, uint32_t(5)); }); });
return undefined;
}
// kiosk 190688
Value w22968(const Call& c) { (void)c;     Value q2_122179 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4898), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4709), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5031), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22969, "back", 3, {}, 2)), Value(function(w22971, "live", 3, {}, 2))});
}
// mick 190791
Value w22987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299312[] = {Value(false)}; call(G.SHED_6654, undefined, t299312, uint32_t(1)); });
}
// over 190971
Value w23015(const Call& c) { (void)c;     Value p_122282 = c[0]; 
return ({ const Value t299575 = p_122282; ({ const Value t299576[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t299575, NM(470), SITE(202576), t299576, uint32_t(5)); }); });
}
// finger 191644
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122616 = c[0]; 
return ({ const Value t300451[] = {Value(0.78), Value(0.0), Value(function(w23134, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4722), Value((-16.0)), Value(0.5)})}), Value(function(w23135, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300451, uint32_t(4)); });
}
// function 192111
Value w23232(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122931 = c[0]; 
(void)({ const Value t301237[] = {p3_122931, TX(18592), Value(0.03), Value(0.055), Value(0.019), TX(17848)}; call(G.hand5_6666, undefined, t301237, uint32_t(6)); });
(void)({ const Value t301238[] = {p3_122931, TX(18593), Value(0.03), Value(0.026), Value(0.021), TX(17848)}; call(G.hand5_6666, undefined, t301238, uint32_t(6)); });
return undefined;
}
// laughnear 192171
Value w23246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122970 = c[0]; 
return ({ const Value t301315[] = {Value(1.7), Value(0.0), Value(function(w23247, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23248, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301315, uint32_t(4)); });
}
// function 192228
Value w23258(const Call& c) { Globals& G = *now_; (void)c;     Value p_123007 = c[0]; Value w_123008 = c[1]; Value h4_123009 = c[2]; 
(void)({ const Value t301394[] = {p_123007, w_123008, h4_123009, made(SHAPE(3217), {Value(0.42), listed({TX(18383), TX(18384)}), listed({TX(18385), TX(18386)}), TX(18387), TX(18388), TX(18389)})}; call(G.FAR15_6674, undefined, t301394, uint32_t(4)); });
(void)({ const Value t301395 = p_123007; ({ const Value t301396[] = {Value(1.42), Value(((num(h4_123009) * 0.42) - 0.02)), Value(function(w23259, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t301395, NM(638), SITE(203412), t301396, uint32_t(5)); }); });
for (Walk t301397(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301397.next();) { const Value t301398 = listOf(t301397.now()); Value a2_123011 = element(t301398, 0.0); Value b_123012 = element(t301398, 1.0);
(void)({ const Value t301399 = p_123007; ({ const Value t301400[] = {a2_123011, Value((num(h4_123009) * num(b_123012))), Value(0.03), TX(18137), Value(0.0)}; invoke(t301399, NM(171), SITE(203413), t301400, uint32_t(5)); }); });
}
return undefined;
}
// LINE5 192726
Value w23329(const Call& c) { (void)c;     Value l_123194 = c[0]; Value w_123195 = c[1]; Value h4_123196 = c[2]; Value pad3_123197 = c[3]; Value flat12_123198 = c[4]; 
Value xs_123199 = ({ const Value t302072 = l_123194; ({ const Value t302073[] = {Value(function(w23330, "", 1, {}, 2))}; invoke(t302072, NM(16), SITE(204067), t302073, uint32_t(1)); }); }); Value ys_123200 = ({ const Value t302074 = l_123194; ({ const Value t302075[] = {Value(function(w23331, "", 1, {}, 2))}; invoke(t302074, NM(16), SITE(204068), t302075, uint32_t(1)); }); }); double x02_123201 = num(({ const Value t302076 = global(NM(14), SITE(204069)); ({ Arr* t302077 = array(1); spread(t302077, xs_123199); const Value t302077r = invoke(t302076, NM(134), SITE(204070), t302077->a, uint32_t(t302077->n)); keep(t302077); t302077r; }); })); double y02_123202 = num(({ const Value t302078 = global(NM(14), SITE(204071)); ({ Arr* t302079 = array(1); spread(t302079, ys_123200); const Value t302079r = invoke(t302078, NM(134), SITE(204072), t302079->a, uint32_t(t302079->n)); keep(t302079); t302079r; }); })); double k_123203 = (truthy(flat12_123198) ? 1.0 : ({ double t302086 = ({ double t302082 = (num(w_123195) - (2.0 * num(pad3_123197))); (t302082 / Jmax(0.000001, (num(({ const Value t302080 = global(NM(14), SITE(204073)); ({ Arr* t302081 = array(1); spread(t302081, xs_123199); const Value t302081r = invoke(t302080, NM(130), SITE(204074), t302081->a, uint32_t(t302081->n)); keep(t302081); t302081r; }); })) - x02_123201))); }); Jmin(t302086, ({ double t302085 = (num(h4_123196) - (2.0 * num(pad3_123197))); (t302085 / Jmax(0.000001, (num(({ const Value t302083 = global(NM(14), SITE(204075)); ({ Arr* t302084 = array(1); spread(t302084, ys_123200); const Value t302084r = invoke(t302083, NM(130), SITE(204076), t302084->a, uint32_t(t302084->n)); keep(t302084); t302084r; }); })) - y02_123202))); })); }));
return ({ const Value t302087 = l_123194; ({ const Value t302088[] = {Value(function(w23332, "", 1, {pad3_123197, Value(x02_123201), Value(k_123203), Value(y02_123202)}, 2))}; invoke(t302087, NM(16), SITE(204077), t302088, uint32_t(1)); }); });
}
// function 192774
Value w23347(const Call& c) { (void)c;   const double n3_123249 = num(c.fn->held_()[0]); const double lo_123247 = num(c.fn->held_()[1]); const double hi_123248 = num(c.fn->held_()[2]);  Value y_123257 = c[0]; Value i_123258 = c[1]; 
return listed({Value((2.0 + ((num(i_123258) / n3_123249) * 206.0))), Value((101.0 - (((num(y_123257) - lo_123247) / Jmax(40.0, (hi_123248 - lo_123247))) * 17.0)))});
}
// shifting 192806
Value w23365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_123304 = get(self, NM(296), SITE(204328)); bool auto3_123305 = !truthy(({ Value t302341; t302341 = get(({ const Value t302343 = ({ Value t302342 = G.LEVELS3_4808; element(t302342, get(get(V5_123304, NM(103), SITE(204329)), NM(677), SITE(204330))); }); if (t302343.none()) goto L302340; get(t302343, NM(76), SITE(204331)); }), NM(488), SITE(204332)); L302340: t302341; })); Value b_123306 = ({ const Value t302353 = ({ Value t302345; t302345 = get(({ const Value t302346 = get(V5_123304, NM(3876), SITE(204333)); const Value t302347 = get(t302346, NM(4467), SITE(204334)); if (t302347.none()) goto L302344; call(t302347, t302346, nullptr, uint32_t(0)); }), NM(670), SITE(204335)); L302344: t302345; }); truthy(t302353) ? t302353 : (auto3_123305 ? Value(0.0) : ({ const Value t302352 = ({ Value t302349; t302349 = get(({ const Value t302351 = ({ Value t302350 = G.LEVELS3_4808; element(t302350, get(get(V5_123304, NM(103), SITE(204336)), NM(677), SITE(204337))); }); if (t302351.none()) goto L302348; get(t302351, NM(76), SITE(204338)); }), NM(488), SITE(204339)); L302348: t302349; }); truthy(t302352) ? t302352 : Value(1.0); })); }); Value l_123307 = ({ Arr* t302354 = array(3); spread(t302354, (auto3_123305 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t302354->push(listed({Value(1.0), TX(5160)})); t302354->push(listed({Value(2.0), TX(18721)})); Value{t302354}; });
return glue({TX(18722), (auto3_123305 ? TX(18723) : TX(18724)), TX(5098), ({ const Value t302357 = ({ const Value t302355 = l_123307; ({ const Value t302356[] = {Value(function(w23366, "", 1, {b_123306}, 2))}; invoke(t302355, NM(16), SITE(204340), t302356, uint32_t(1)); }); }); ({ const Value t302358[] = {TX(2)}; invoke(t302357, NM(17), SITE(204341), t302358, uint32_t(1)); }); }), TX(2849)});
}
// function 193095
Value w23407(const Call& c) { (void)c;   const Value a2_123510 = c.fn->held_()[0];  const Value t302813 = listOf(c[0]); Value x_123515 = element(t302813, 0.0); Value y_123516 = element(t302813, 1.0); 
return listed({Value(({ double t302814 = (num(a2_123510) - 0.66); (t302814 + (num(x_123515) * 1.32)); })), Value((0.76 + ((1.0 - num(y_123516)) * 0.86)))});
}
// hall4 194330
Value w23718(const Call& c) { (void)c;     Value t305112 = c[0]; if (t305112.undef()) t305112 = TX(2); Value where_124201 = t305112; 
return (truthy(({ const Value t305115 = regex(TX(19173), ""); ({ const Value t305116[] = {where_124201}; invoke(t305115, NM(72), SITE(206713), t305116, uint32_t(1)); }); })) ? TX(3161) : (truthy(({ const Value t305113 = regex(TX(19172), ""); ({ const Value t305114[] = {where_124201}; invoke(t305113, NM(72), SITE(206712), t305114, uint32_t(1)); }); })) ? TX(3159) : TX(3123)));
}
// constructor 194332
Value w23719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t305117 = c[0]; if (t305117.undef()) t305117 = ({ const Value t305118[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19174)}; construct(G.ShopVoice_6347, t305118, uint32_t(3)); }); Value v_124202 = t305117; 
(void)({ const Value t305119 = v_124202; set(self, NM(296), t305119, SITE(206714)); t305119; });
(void)({ const Value t305120 = Value(function(w23720, "", 0, {}, 2)); set(self, NM(123), t305120, SITE(206715)); t305120; });
(void)({ const double t305121 = 0.0; set(self, NM(610), Value(t305121), SITE(206716)); t305121; });
(void)({ const Value t305122 = TX(2); set(self, NM(2253), t305122, SITE(206717)); t305122; });
return self;
}
// burnable 195839
Value w23882(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6810, NM(1230), SITE(207776)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0)))));
}
// function 196213
Value w23944(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
(void)({ const Value t306540[] = {glue({TX(19302), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(1803), SITE(208088))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306540, uint32_t(1)); });
return undefined;
}
// isOn 196376
Value w23963(const Call& c) { (void)c;     Value v_124494 = c[0]; Value on14_124495 = c[1]; 
return Value(({ Value t306607 = Value(toStr(v_124494)); equal(t306607, Value(toStr(on14_124495))); }));
}
// function 196447
Value w23998(const Call& c) { (void)c;     Value c2_124576 = c[0]; 
return glue({TX(14140), ({ const Value t306769 = c2_124576; ({ const Value t306770[] = {Value(0.0)}; invoke(t306769, NM(738), SITE(208257), t306770, uint32_t(1)); }); }), TX(243)});
}
// function 196461
Value w24011(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124592 = c[0]; 
return ({ const Value t306866[] = {({ const Value t306869 = ({ const Value t306867 = a2_124592; ({ const Value t306868[] = {Value(0.0), Value(2.0)}; invoke(t306867, NM(74), SITE(208357), t306868, uint32_t(2)); }); }); ({ const Value t306870[] = {TX(2)}; invoke(t306869, NM(17), SITE(208358), t306870, uint32_t(1)); }); }), ({ const Value t306873 = ({ const Value t306871 = a2_124592; ({ const Value t306872[] = {Value(2.0)}; invoke(t306871, NM(74), SITE(208359), t306872, uint32_t(1)); }); }); ({ const Value t306874[] = {TX(2)}; invoke(t306873, NM(17), SITE(208360), t306874, uint32_t(1)); }); })}; call(G.cols2_7063, undefined, t306866, uint32_t(2)); });
}
// main 196652
Value w24088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307337 = ({ const Value t307334 = ({ const Value t307331 = ({ const Value t307330 = ({ const Value t307329 = ({ const Value t307328 = ({ const Value t307327 = ({ const Value t307326 = ({ const bool t307325 = equal(get(G.S43_6810, NM(677), SITE(208731)), Value(0.0)); !t307325 ? Value(t307325) : ({ const Value t307324 = G.isStd_7111; invoke(t307324, NM(2548), SITE(208732), nullptr, uint32_t(0)); }); }); !truthy(t307326) ? t307326 : Value(equal(get(G.S43_6810, NM(2551), SITE(208733)), Value(0.9))); }); !truthy(t307327) ? t307327 : Value(!truthy(get(G.S43_6810, NM(972), SITE(208734)))); }); !truthy(t307328) ? t307328 : Value(equal(get(G.S43_6810, NM(57), SITE(208735)), Value(2.0))); }); !truthy(t307329) ? t307329 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208736)), NM(1087), SITE(208737)))); }); !truthy(t307330) ? t307330 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208738)), NM(4530), SITE(208739)))); }); !truthy(t307331) ? t307331 : Value(!truthy(get(get(G.S43_6810, NM(233), SITE(208740)), NM(4529), SITE(208741)))); }); !truthy(t307334) ? t307334 : ({ const Value t307332 = G.TOUCH_7107; ({ const Value t307333[] = {Value(function(w24089, "", 1, {}, 2))}; invoke(t307332, NM(529), SITE(208742), t307333, uint32_t(1)); }); }); }); !truthy(t307337) ? t307337 : ({ const Value t307335 = listed({TX(14686), TX(14320), TX(1971), TX(14691)}); ({ const Value t307336[] = {Value(function(w24090, "", 1, {}, 2))}; invoke(t307335, NM(529), SITE(208743), t307336, uint32_t(1)); }); }); });
}
// paint 197270
Value w24156(const Call& c) { Globals& G = *now_; (void)c;     Value i_124764 = c[0]; Value v_124765 = c[1]; 
Value p_124766 = ({ const Value t307837 = G.store4_5170; ({ const Value t307838[] = {TX(528), Value(object())}; invoke(t307837, NM(75), SITE(209171), t307838, uint32_t(2)); }); });
(void)({ const Value t307839 = v_124765; put(p_124766, i_124764, t307839); t307839; });
(void)({ const Value t307840 = G.store4_5170; ({ const Value t307841[] = {TX(528), p_124766}; invoke(t307840, NM(76), SITE(209172), t307841, uint32_t(2)); }); });
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return undefined;
}
// levelName 197275
Value w24159(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307845[] = {get(G.S43_6810, NM(677), SITE(209176)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t307845, uint32_t(2)); });
}
// chosenIn 197316
Value w24192(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124790 = c[0]; 
Value l_124791 = ({ const Value t307918[] = {n3_124790}; call(G.coursesIn_7142, undefined, t307918, uint32_t(1)); });
return ({ const Value t307921 = ({ const Value t307919 = l_124791; ({ const Value t307920[] = {Value(function(w24193, "", 1, {n3_124790}, 2))}; invoke(t307919, NM(208), SITE(209257), t307920, uint32_t(1)); }); }); truthy(t307921) ? t307921 : element(l_124791, 0.0); });
}
// nextCourse 197531
Value w24211(const Call& c) { Globals& G = *now_; (void)c;     Value id_124822 = c[0]; 
Value i_124823 = ({ const Value t308021 = G.COURSES_5325; ({ const Value t308022[] = {Value(function(w24212, "", 1, {id_124822}, 2))}; invoke(t308021, NM(686), SITE(209364), t308022, uint32_t(1)); }); }); Value l_124824 = ({ const Value t308023 = G.COURSES_5325; ({ const Value t308024[] = {Value(function(w24213, "", 1, {i_124823}, 2))}; invoke(t308023, NM(70), SITE(209365), t308024, uint32_t(1)); }); });
return ({ const Value t308029 = element(l_124824, add(({ const Value t308025 = l_124824; ({ const Value t308026[] = {Value(function(w24214, "", 1, {id_124822}, 2))}; invoke(t308025, NM(686), SITE(209366), t308026, uint32_t(1)); }); }), Value(1.0))); truthy(t308029) ? t308029 : ({ const Value t308027 = G.COURSES_5325; ({ const Value t308028[] = {Value(function(w24215, "", 1, {i_124823}, 2))}; invoke(t308027, NM(208), SITE(209367), t308028, uint32_t(1)); }); }); });
}
// function 197556
Value w24223(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// across3 197755
Value w24258(const Call& c) { Globals& G = *now_; (void)c;     Value d_124888 = c[0]; 
return ({ const Value t308343 = ({ const Value t308337 = G.tour_7129; ({ const Value t308338[] = {TX(1400), d_124888}; invoke(t308337, NM(737), SITE(209575), t308338, uint32_t(2)); }); }); truthy(t308343) ? t308343 : ({ const Value t308342 = ({ const bool t308339 = equal(get(G.S43_6810, NM(545), SITE(209576)), TX(3063)); !t308339 ? Value(t308339) : call(G.still12_7195, undefined, nullptr, uint32_t(0)); }); !truthy(t308342) ? t308342 : Value(({ ({ const Value t308340 = G.tour_7129; ({ const Value t308341[] = {d_124888}; invoke(t308340, NM(2625), SITE(209577), t308341, uint32_t(1)); }); }); (true); })); }); });
}
// redraw 198967
Value w24364(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_7036, TX(3027)) && !truthy(G.openK_7041)) && !equal(({ Value t308805; t308805 = ({ const Value t308806 = get(global(NM(5), SITE(210023)), NM(4553), SITE(210024)); if (t308806.none()) goto L308804; get(t308806, NM(4549), SITE(210025)); }); L308804: t308805; }), TX(19856)))) {
(void)f6869(TX(3027), Value(true));
}
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w105, "traffic.js:56 function"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f379, "flow.js:8 stream"},
{(const void*)w400, "mould.js:34 moveTo"},
{(const void*)w588, "germanyland.js:115 function"},
{(const void*)f631, "road.js:71 level_"},
{(const void*)w917, "roadyard.js:28 function"},
{(const void*)f945, "lampmap.js:6 dipped"},
{(const void*)w985, "figure.js:175 function"},
{(const void*)w1002, "figure.js:206 bottle"},
{(const void*)w1018, "figure.js:208 bucket"},
{(const void*)w1075, "figure.js:215 harp"},
{(const void*)f1097, "fauna.js:159 horn3"},
{(const void*)f1107, "fauna.js:187 trace_"},
{(const void*)f1138, "fauna.js:294 nk2"},
{(const void*)w1155, "wildkin.js:55 function"},
{(const void*)f1188, "stationroom.js:11 side8"},
{(const void*)w1192, "stationroom.js:15 function"},
{(const void*)w1209, "stationroom.js:83 function"},
{(const void*)f1288, "restplace.js:23 trace5"},
{(const void*)g1404, "stationlocal.js:85 function"}, {(const void*)w1404, "stationlocal.js:85 function"},
{(const void*)w1425, "stationlocal.js:100 n"},
{(const void*)w1452, "stationlocal.js:123 function"},
{(const void*)g1514, "stationlocal.js:154 moonhop"}, {(const void*)w1514, "stationlocal.js:154 moonhop"},
{(const void*)g1645, "stationwild.js:56 function"}, {(const void*)w1645, "stationwild.js:56 function"},
{(const void*)g1744, "stationrest.js:64 function"}, {(const void*)w1744, "stationrest.js:64 function"},
{(const void*)w1791, "stationmoonrest.js:32 function"},
{(const void*)g1842, "stationmoon.js:15 function"}, {(const void*)w1842, "stationmoon.js:15 function"},
{(const void*)f2178, "roadpaint.js:68 loose3"}, {(const void*)w2178, "roadpaint.js:68 loose3"},
{(const void*)w2199, "roadpaint.js:77 function"},
{(const void*)w2246, "light.js:111 function"},
{(const void*)f2337, "roadview.js:419 mouth2"},
{(const void*)w2350, "roadview.js:456 function"},
{(const void*)f2362, "roadview.js:475 rivers"},
{(const void*)w2516, "roadview.js:757 function"},
{(const void*)f2527, "roadview.js:780 draw5"}, {(const void*)w2527, "roadview.js:780 draw5"},
{(const void*)w2794, "nevadaview.js:99 function"},
{(const void*)w2839, "nevadaview.js:331 function"},
{(const void*)w2891, "nevadaland.js:128 function"},
{(const void*)w2990, "africahouses.js:20 function"},
{(const void*)f3021, "africaview.js:87 name"},
{(const void*)w3086, "africamarket.js:67 function"},
{(const void*)w3141, "asiaview.js:182 function"},
{(const void*)w3330, "floridaview.js:333 function"},
{(const void*)f3416, "moonplace.js:50 roofAt"},
{(const void*)f3653, "moonsky.js:77 at19"},
{(const void*)w3683, "moonlockview.js:101 function"},
{(const void*)w3704, "moonrest.js:16 function"},
{(const void*)f3752, "dreamview.js:169 fronts13"}, {(const void*)w3752, "dreamview.js:169 fronts13"},
{(const void*)f3766, "dreamview.js:190 rubble"},
{(const void*)w3810, "japantokyo.js:15 function"},
{(const void*)w3898, "japantokyo.js:180 function"},
{(const void*)f3914, "japantokyo.js:216 free4"},
{(const void*)w3950, "japantowns.js:30 function"},
{(const void*)f3977, "japansights.js:52 templehall"}, {(const void*)w3977, "japansights.js:52 templehall"},
{(const void*)f4034, "japanlittles.js:46 one11"},
{(const void*)f4069, "coarse.js:54 W9"},
{(const void*)f4145, "earth.js:64 patch3"},
{(const void*)w4146, "earth.js:65 function"},
{(const void*)f4220, "gorge.js:12 lump"},
{(const void*)w4227, "gorge.js:16 function"},
{(const void*)f4279, "stand.js:36 riverside"},
{(const void*)f4361, "roofs.js:153 a2"},
{(const void*)f4653, "form3.js:159 uv"},
{(const void*)f4712, "form3.js:194 loose"},
{(const void*)w4804, "storypeople.js:28 small9"},
{(const void*)w4807, "storypeople.js:35 function"},
{(const void*)w4824, "meet.js:10 sky"},
{(const void*)f4951, "tokyo.js:35 quad2"},
{(const void*)w4975, "cliffs.js:17 function"},
{(const void*)f5025, "skin.js:18 sy"},
{(const void*)w5222, "solid.js:135 function"},
{(const void*)w5266, "solid.js:162 function"},
{(const void*)f5326, "rear.js:31 lit8"},
{(const void*)w5339, "rear.js:67 function"},
{(const void*)w5644, "builder.js:54 sellengine"},
{(const void*)w5646, "builder.js:54 function"},
{(const void*)w5655, "builder.js:69 ok"},
{(const void*)w5759, "careerroad.js:70 grid"},
{(const void*)f5774, "career.js:190 pay2"}, {(const void*)w5774, "career.js:190 pay2"},
{(const void*)f5797, "career.js:351 roadJob"},
{(const void*)w5813, "career.js:365 phood"},
{(const void*)w5943, "career.js:860 function"},
{(const void*)f6023, "shopyard.js:6 yard2"},
{(const void*)w6175, "shopollie.js:68 function"},
{(const void*)f6240, "shopdrive.js:34 wall6"},
{(const void*)w6295, "shophome.js:56 function"},
{(const void*)w6307, "shophome.js:63 function"},
{(const void*)w6321, "shophome.js:67 function"},
{(const void*)w6425, "shopshed.js:201 function"},
{(const void*)w6429, "shopshed.js:208 function"},
{(const void*)f6430, "shopshed.js:214 cooks"}, {(const void*)w6430, "shopshed.js:214 cooks"},
{(const void*)f6431, "shopshed.js:215 hot3"},
{(const void*)f6525, "shopshed.js:300 filmOf"},
{(const void*)w6589, "shopacts.js:56 function"},
{(const void*)w6624, "shopacts.js:111 at"},
{(const void*)w6649, "shopacts.js:174 function"},
{(const void*)w6661, "shoplife.js:73 function"},
{(const void*)f6843, "main.js:170 called2"},
{(const void*)f6891, "main.js:569 endHeat"}, {(const void*)w6891, "main.js:569 endHeat"},
{(const void*)w7043, "draw.js:201 function"},
{(const void*)w7052, "draw.js:220 function"},
{(const void*)f7168, "dials2.js:15 spot7"},
{(const void*)w7182, "dials2.js:38 function"},
{(const void*)w7201, "dials2.js:89 live"},
{(const void*)w7291, "dials2.js:333 back"},
{(const void*)f7375, "dials.js:51 X"},
{(const void*)w7403, "dials.js:95 crackle"},
{(const void*)w7563, "dials.js:407 cell"},
{(const void*)w7621, "dials.js:464 live"},
{(const void*)w7669, "clocks.js:6 rad"},
{(const void*)w7865, "ready.js:22 function"},
{(const void*)w7910, "motion.js:20 still2"},
{(const void*)w8034, "threewheel.js:11 flat"},
{(const void*)w8089, "traffic.js:16 shell"},
{(const void*)w8114, "traffic.js:92 nose"},
{(const void*)w8229, "traffic.js:294 function"},
{(const void*)w8270, "traffic.js:391 pair"},
{(const void*)w8443, "traffic.js:666 first"},
{(const void*)w8446, "traffic.js:667 back"},
{(const void*)w8454, "traffic.js:672 function"},
{(const void*)w8462, "eight.js:13 m"},
{(const void*)w8505, "eight.js:424 bonnet"},
{(const void*)w8627, "carvents.js:42 without"},
{(const void*)w8862, "street.js:18 bars3"},
{(const void*)w9005, "tells.js:7 dark"},
{(const void*)w9007, "cars3.js:8 rocker"},
{(const void*)w9013, "cars3.js:42 rear"},
{(const void*)w9142, "hoods.js:16 function"},
{(const void*)w9237, "room.js:30 g"},
{(const void*)w9295, "street.js:61 door"},
{(const void*)w9297, "eight.js:8 function"},
{(const void*)w9315, "eight.js:93 door"},
{(const void*)w9323, "icons.js:22 door"},
{(const void*)w9337, "cars3.js:26 door"},
{(const void*)f9578, "germanydom.js:44 q2"}, {(const void*)w9578, "germanydom.js:44 q2"},
{(const void*)w9665, "pumproofs.js:35 inIndia"},
{(const void*)w9666, "pumproofs.js:35 accentOf"},
{(const void*)f9746, "germanystation.js:100 board10"},
{(const void*)w9773, "alpsview.js:39 farm"},
{(const void*)f9781, "alpsview.js:47 H7"}, {(const void*)w9781, "alpsview.js:47 H7"},
{(const void*)w9812, "alpsview.js:84 waterfall"},
{(const void*)w9873, "alpsview.js:170 kites"},
{(const void*)w9937, "germanysights.js:118 houseboats"},
{(const void*)w9949, "germanysights.js:141 regionAt"},
{(const void*)w9992, "germanyland.js:44 tanks"},
{(const void*)w10158, "europe.js:29 species"},
{(const void*)w10229, "roadside.js:55 function"},
{(const void*)f10351, "townside.js:87 pt"},
{(const void*)w10522, "roadfast.js:77 function"},
{(const void*)w10565, "roadyard.js:86 function"},
{(const void*)w10614, "roadsolid.js:29 tailWay"},
{(const void*)w10666, "roadhand.js:13 function"},
{(const void*)w10678, "roadhand.js:40 end"},
{(const void*)w10714, "roadhand.js:129 guard"},
{(const void*)w10715, "roadhand.js:130 function"},
{(const void*)w10768, "roadcount.js:7 kin2"},
{(const void*)w10779, "traffic.js:21 push"},
{(const void*)w10812, "traffic.js:85 yields"},
{(const void*)w10892, "roadage.js:59 function"},
{(const void*)w10910, "roadage.js:85 marks"},
{(const void*)w11078, "figure.js:101 cradle"},
{(const void*)w11095, "figure.js:118 balance"},
{(const void*)w11106, "figure.js:130 creep"},
{(const void*)w11191, "stationroom.js:22 path"},
{(const void*)w11310, "roadstop.js:136 function"},
{(const void*)g11439, "stationplays.js:96 function"}, {(const void*)w11439, "stationplays.js:96 function"},
{(const void*)w11507, "stationway.js:36 deep"},
{(const void*)w11521, "stationlife.js:46 moved"},
{(const void*)g11529, "stationlife.js:59 fly"}, {(const void*)w11529, "stationlife.js:59 fly"},
{(const void*)w11534, "stationlife.js:72 view"},
{(const void*)g11558, "stationlife.js:105 car"}, {(const void*)w11558, "stationlife.js:105 car"},
{(const void*)w11587, "stationlife.js:136 function"},
{(const void*)w11615, "stationlife.js:174 wide"},
{(const void*)w11667, "stationlife.js:224 at19"},
{(const void*)w11702, "stationlife.js:262 chair"},
{(const void*)w11926, "cloudpaint.js:176 fog"},
{(const void*)w11934, "cloudpaint.js:188 mam"},
{(const void*)w12058, "wild.js:23 LANDSCAPE"},
{(const void*)w12077, "wild.js:67 barrel"},
{(const void*)w12105, "wild.js:103 r4"},
{(const void*)w12201, "shopthings.js:5 ease5"},
{(const void*)w12267, "shopthings.js:113 radio"},
{(const void*)w12486, "stills.js:24 draw"},
{(const void*)w12511, "roadview.js:99 height"},
{(const void*)w12564, "roadview.js:190 airOf"},
{(const void*)w12587, "alpssights.js:37 isola"},
{(const void*)w12788, "alpslittles.js:36 wineyard"},
{(const void*)w12824, "alps.js:4 snowy4"},
{(const void*)w12825, "alps.js:9 shape7"},
{(const void*)w12932, "nevadaview.js:215 trailers"},
{(const void*)f13265, "nevadasights.js:133 W9"},
{(const void*)w13326, "nevadalittles.js:32 sailcart"},
{(const void*)w13329, "nevadalittles.js:36 saltcamp"},
{(const void*)w13340, "nevadalittles.js:55 guitar"},
{(const void*)w13435, "nevadalittles.js:169 cattleherd"},
{(const void*)w13466, "nevadacity.js:15 pool2"},
{(const void*)w13665, "africalittles.js:53 tortoises"},
{(const void*)w13709, "africalittles.js:92 photo"},
{(const void*)w13871, "africamarket.js:23 hens"},
{(const void*)w13905, "africamarket.js:47 function"},
{(const void*)w13966, "asiaview.js:59 thicket"},
{(const void*)w13975, "asiaview.js:65 banana"},
{(const void*)w13995, "asiaview.js:95 sheen"},
{(const void*)w14074, "asiaview.js:362 function"},
{(const void*)w14092, "asiaview.js:393 fallen"},
{(const void*)f14099, "asiaview.js:404 top3"},
{(const void*)w14109, "asiaview.js:458 function"},
{(const void*)w14137, "asiaplaces.js:81 bougain"},
{(const void*)w14145, "asiaplaces.js:155 caverock"},
{(const void*)f14192, "asiaplaces.js:201 at19"},
{(const void*)w14272, "africaplaces.js:134 function"},
{(const void*)w14377, "africa.js:27 strand"},
{(const void*)w14426, "asiabazaar.js:8 sit"},
{(const void*)w14451, "asiabazaar.js:26 function"},
{(const void*)w14476, "asiabazaar.js:55 function"},
{(const void*)w14500, "asia.js:5 night5"},
{(const void*)w14554, "floridaview.js:12 begin"},
{(const void*)w14573, "floridaview.js:30 coco"},
{(const void*)w14599, "floridaview.js:142 X"},
{(const void*)w14644, "floridaview.js:198 balloons"},
{(const void*)w14709, "floridaview.js:270 gatoreyes"},
{(const void*)w14738, "floridaview.js:352 shop"},
{(const void*)w14742, "floridaview.js:353 roof"},
{(const void*)w14764, "floridaplaces.js:30 dunes2"},
{(const void*)w14812, "floridaplaces.js:179 function"},
{(const void*)w14913, "floridaplaces.js:280 function"},
{(const void*)w15056, "moonplace.js:28 hallAt"},
{(const void*)w15071, "moonstamp.js:10 constructor"},
{(const void*)w15103, "moonstamp.js:64 stack"},
{(const void*)f15117, "moonstamp.js:78 r4"},
{(const void*)w15140, "moontown.js:40 market"},
{(const void*)w15157, "moontown.js:56 swing"},
{(const void*)w15194, "moontown.js:98 class"},
{(const void*)w15204, "moontown.js:111 shed"},
{(const void*)w15244, "mooncity.js:43 haze"},
{(const void*)w15283, "mooncity.js:241 may"},
{(const void*)w15297, "moonsky.js:62 lamp6"},
{(const void*)w15408, "moonrest.js:9 function"},
{(const void*)w15453, "dreamview.js:122 ropeway"},
{(const void*)w15500, "dream.js:66 function"},
{(const void*)w15525, "japankit.js:17 cicada"},
{(const void*)w15567, "japankit.js:98 function"},
{(const void*)w15625, "japantokyo.js:153 function"},
{(const void*)w15680, "japanplaces.js:20 shinkansen"},
{(const void*)f15746, "japanplaces.js:81 y"},
{(const void*)w15750, "japanplaces.js:85 skihill"},
{(const void*)w15826, "japanlittles.js:81 function"},
{(const void*)w15842, "japanlittles.js:96 nobori"},
{(const void*)w15844, "japanlittles.js:98 potplants"},
{(const void*)w15871, "japanlittles.js:126 function"},
{(const void*)w15892, "japanlittles.js:147 kamakura"},
{(const void*)w15930, "japan.js:4 eve4"},
{(const void*)w15962, "japan.js:69 species"},
{(const void*)w15992, "track.js:42 face"},
{(const void*)w16024, "stamps.js:22 run9"},
{(const void*)w16041, "stamps.js:34 free"},
{(const void*)w16108, "gorge.js:31 below3"},
{(const void*)f16135, "roofs.js:23 tone3"},
{(const void*)w16180, "roofs.js:118 kiosk"},
{(const void*)w16219, "rails.js:49 bare"},
{(const void*)w16354, "sites.js:142 drums"},
{(const void*)w16368, "sites.js:152 hall"},
{(const void*)w16483, "close.js:21 put"},
{(const void*)w16534, "moon.js:52 bore2"},
{(const void*)f16632, "moon.js:135 D11"},
{(const void*)w16681, "moon.js:158 function"},
{(const void*)w16682, "moon.js:158 function"},
{(const void*)w16728, "moon.js:186 constructor"},
{(const void*)w16837, "meet.js:1 doors"},
{(const void*)w16901, "lines.js:14 free"},
{(const void*)w16916, "skyline.js:10 function"},
{(const void*)w16937, "scene.js:42 function"},
{(const void*)w17212, "scene.js:372 stamp"},
{(const void*)w17286, "scene.js:474 place"},
{(const void*)w17294, "sky.js:12 paint"},
{(const void*)w17564, "moonview.js:59 far"},
{(const void*)w17620, "rubber.js:5 clamp16"},
{(const void*)w17710, "view.js:6 sc0"},
{(const void*)f17797, "view.js:128 P15"},
{(const void*)w17813, "view.js:175 function"},
{(const void*)w17819, "view.js:182 thrown_"},
{(const void*)w17869, "cab.js:64 dial"},
{(const void*)w17899, "glass.js:53 wipe"},
{(const void*)w17958, "scene.js:127 scratch"},
{(const void*)w18011, "scene.js:273 setCar"},
{(const void*)w18204, "ride.js:80 function"},
{(const void*)w18398, "link.js:17 who"},
{(const void*)w18487, "rivals.js:138 gap"},
{(const void*)w18570, "crowd.js:28 roar"},
{(const void*)w18577, "crowd.js:57 awake"},
{(const void*)w18594, "crowd.js:140 function"},
{(const void*)w18694, "surroundlife.js:26 function"},
{(const void*)w18783, "surroundlife.js:119 function"},
{(const void*)w18952, "surround.js:87 function"},
{(const void*)w18977, "surround.js:113 function"},
{(const void*)w18997, "surround.js:134 function"},
{(const void*)w19042, "surround.js:166 function"},
{(const void*)w19106, "surround.js:259 signs"},
{(const void*)w19121, "surround.js:288 function"},
{(const void*)w19164, "station.js:107 C8"},
{(const void*)w19184, "station.js:142 function"},
{(const void*)w19225, "station.js:216 breeze"},
{(const void*)w19326, "announcer.js:82 function"},
{(const void*)w19346, "announcer.js:103 function"},
{(const void*)f19432, "stage.js:143 tube8"},
{(const void*)w19476, "venue.js:54 blind"},
{(const void*)w19486, "venue.js:71 slow"},
{(const void*)w19640, "echo.js:5 fades"},
{(const void*)w19685, "bend.js:17 keep"},
{(const void*)w19720, "reins.js:67 stands"},
{(const void*)w19777, "tour.js:43 rnd"},
{(const void*)w19848, "tour.js:223 ahead_"},
{(const void*)w19964, "hello.js:37 function"},
{(const void*)w20222, "story.js:168 tease"},
{(const void*)w20247, "story.js:222 log"},
{(const void*)w20295, "story.js:295 log"},
{(const void*)w20460, "career.js:81 The"},
{(const void*)w20475, "career.js:120 worded"},
{(const void*)f20522, "career.js:242 mid6"},
{(const void*)w20600, "career.js:413 sellsFor"},
{(const void*)w20719, "career.js:557 function"},
{(const void*)w20801, "career.js:643 fits"},
{(const void*)w20851, "career.js:887 buildPrice"},
{(const void*)w20855, "career.js:901 renamed"},
{(const void*)w21068, "careerrun.js:49 lands"},
{(const void*)w21124, "shopyard.js:5 dayOf4"},
{(const void*)w21157, "shoprudy.js:71 function"},
{(const void*)w21261, "shopollie.js:1 host"},
{(const void*)w21380, "shopollie.js:137 at"},
{(const void*)w21470, "shopdrive.js:1 HALF"},
{(const void*)w21502, "shopdrive.js:60 function"},
{(const void*)w21539, "shophome.js:26 boiler"},
{(const void*)w21734, "shopshed.js:101 function"},
{(const void*)w21932, "shoplife.js:47 at"},
{(const void*)w21964, "shoplife.js:70 function"},
{(const void*)w22104, "shop.js:86 function"},
{(const void*)w22160, "shopview.js:24 put"},
{(const void*)w22180, "shopview.js:43 swap"},
{(const void*)w22251, "shopbig.js:9 spot6"},
{(const void*)w22268, "shopbig.js:63 at17"},
{(const void*)w22400, "firstplaces.js:162 function"},
{(const void*)w22427, "firstevening.js:48 function"},
{(const void*)f22447, "firstevening.js:89 at19"},
{(const void*)f22456, "firstevening.js:112 at19"},
{(const void*)w22587, "tin.js:115 held"},
{(const void*)w22647, "weekcard.js:35 block7"},
{(const void*)w22660, "weekcard.js:56 lines6"},
{(const void*)w22691, "weekcard.js:95 function"},
{(const void*)w22725, "weekcard.js:119 back"},
{(const void*)w22746, "weekcard.js:131 function"},
{(const void*)w22760, "weekcard.js:141 torch"},
{(const void*)w22842, "weekcard.js:192 function"},
{(const void*)w22933, "storyart.js:78 back"},
{(const void*)w22968, "storyart.js:97 kiosk"},
{(const void*)w22987, "storyart.js:106 mick"},
{(const void*)w23015, "storyart.js:121 over"},
{(const void*)w23133, "storyart.js:186 finger"},
{(const void*)w23232, "storyart.js:217 function"},
{(const void*)w23246, "storyart.js:224 laughnear"},
{(const void*)w23258, "storyart.js:229 function"},
{(const void*)w23329, "roadpages.js:19 LINE5"},
{(const void*)w23347, "roadpages.js:31 function"},
{(const void*)w23365, "roadpages.js:51 shifting"},
{(const void*)w23407, "roadcards.js:55 function"},
{(const void*)w23718, "storyvoice.js:13 hall4"},
{(const void*)w23719, "storyvoice.js:15 constructor"},
{(const void*)w23882, "main.js:302 burnable"},
{(const void*)w23944, "main.js:352 function"},
{(const void*)w23963, "main.js:383 isOn"},
{(const void*)w23998, "main.js:411 function"},
{(const void*)w24011, "main.js:423 function"},
{(const void*)w24088, "main.js:474 main"},
{(const void*)w24156, "main.js:548 paint"},
{(const void*)w24159, "main.js:548 levelName"},
{(const void*)w24192, "main.js:557 chosenIn"},
{(const void*)w24211, "main.js:587 nextCourse"},
{(const void*)w24223, "main.js:591 function"},
{(const void*)w24258, "main.js:630 across3"},
{(const void*)w24364, "main.js:832 redraw"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
