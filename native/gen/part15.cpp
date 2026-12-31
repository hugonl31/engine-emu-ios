#include "game.hpp"
// function 10197
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8028 = c.fn->held_()[0]; const Value all6_8032 = c.fn->held_()[1]; const Value name_8027 = c.fn->held_()[2]; const Value kind3_8030 = c.fn->held_()[3];  Value l_8048 = c[0]; 
return Value((f88(l_8048, sh3_8028, all6_8032, name_8027, kind3_8030) || less(({ const Value t994[] = {l_8048}; call(G.round_401, undefined, t994, uint32_t(1)); }), Value(0.034), 0)));
}
// put7 20326
Value f427(Value s2_10423, Value p_10424, Value q2_10425, Value r_10420) { Globals& G = *now_; 
Value A3_10426 = element(G.SHAPES_236, p_10424); Value B13_10427 = element(G.SHAPES_236, q2_10425);
if (({ Value t5441 = get(A3_10426, NM(140), SITE(3521)); !equal(t5441, get(B13_10427, NM(140), SITE(3522))); })) {
(void)({ const Value t5442 = r_10420; ({ const Value t5443[] = {made(SHAPE(72), {Value((num(s2_10423) - num(({ const Value t5444[] = {p_10424, q2_10425}; call(G.taper_254, undefined, t5444, uint32_t(2)); })))), Value(1.0), get(A3_10426, NM(140), SITE(3523)), get(B13_10427, NM(140), SITE(3524))})}; invoke(t5442, NM(2), SITE(3525), t5443, uint32_t(1)); }); });
}
if (({ Value t5445 = get(A3_10426, NM(250), SITE(3526)); !equal(t5445, get(B13_10427, NM(250), SITE(3527))); })) {
(void)({ const Value t5446 = r_10420; ({ const Value t5447[] = {made(SHAPE(72), {add(s2_10423, ({ const Value t5448[] = {p_10424, q2_10425}; call(G.taper_254, undefined, t5448, uint32_t(2)); })), Value((-1.0)), get(B13_10427, NM(250), SITE(3528)), get(A3_10426, NM(250), SITE(3529))})}; invoke(t5446, NM(2), SITE(3530), t5447, uint32_t(1)); }); });
}
return undefined;
}
// gascan 26985
Value w605(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ double t8333 = (num(x_11580) - 0.14); double t8334 = (num(y_11581) - 0.34); f579(Value(t8333), Value(t8334), 0.3, 0.3, ({ const Value t8332[] = {TX(407)}; call(tint4_11572, undefined, t8332, uint32_t(1)); }), undefined, area5_11575); });
(void)f580(listed({listed({Value((num(x_11580) - 0.06)), Value((num(y_11581) - 0.04))}), listed({add(x_11580, Value(0.04)), Value((num(y_11581) - 0.04))})}), 0.03, undefined, line8_11573, c2_11569, w_11570);
return undefined;
}
// fish 27078
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11569 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4];   
(void)({ const Value t8427 = c2_11569; invoke(t8427, NM(174), SITE(5738), nullptr, uint32_t(0)); });
(void)({ const Value t8428 = c2_11569; ({ const Value t8429[] = {add(x_11580, Value(0.02)), Value((num(y_11581) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t8428, NM(175), SITE(5739), t8429, uint32_t(7)); }); });
(void)({ const Value t8431 = ({ const Value t8430[] = {TX(433)}; call(tint4_11572, undefined, t8430, uint32_t(1)); }); set(c2_11569, NM(25), t8431, SITE(5740)); t8431; });
(void)({ const Value t8432 = c2_11569; invoke(t8432, NM(176), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8433[] = {listed({listed({Value((num(x_11580) - 0.05)), Value((num(y_11581) - 0.5))}), listed({add(x_11580, Value(0.09)), Value((num(y_11581) - 0.5))}), listed({add(x_11580, Value(0.02)), Value((num(y_11581) - 0.38))})}), ({ const Value t8434[] = {TX(433)}; call(tint4_11572, undefined, t8434, uint32_t(1)); })}; call(area5_11575, undefined, t8433, uint32_t(2)); });
return undefined;
}
// horn3 27678
Value f685(bool far7_11816, Value q2_11667, bool young2_11672, Value o_11666, bool near13_11677, double m3_11670, Box* c2_11661, bool close3_11678, Value face5_11735, Value id_11673) { Globals& G = *now_; 
if ((!truthy(get(q2_11667, NM(815), SITE(6046))) || (young2_11672 && !equal(get(q2_11667, NM(815), SITE(6047)), TX(492))))) {
return undefined;
}
Value col_11817 = ({ const Value t9207 = get(o_11666, NM(815), SITE(6048)); truthy(t9207) ? t9207 : TX(514); }); Value H6_11818 = ({ const Value t9208[] = {col_11817, TX(512), Value(((truthy(get(q2_11667, NM(787), SITE(6053))) ? 0.5 : (truthy(get(o_11666, NM(815), SITE(6052))) ? 0.0 : (equal(get(q2_11667, NM(815), SITE(6051)), TX(515)) ? 0.62 : (truthy(({ const Value t9209 = get(q2_11667, NM(159), SITE(6049)); !truthy(t9209) ? t9209 : get(q2_11667, NM(816), SITE(6050)); })) ? 0.5 : 0.0)))) + (far7_11816 ? 0.3 : 0.0)))}; call(G.blend3_1042, undefined, t9208, uint32_t(3)); }); Value rings4_11820 = Value(array()); double e_11821 = (far7_11816 ? 0.035 : 0.0);
Value F6_11822 = face5_11735; double sg_11823 = (far7_11816 ? (-1.0) : 1.0);
(void)({ const Value t9210 = c2_11661->v; invoke(t9210, NM(174), SITE(6054), nullptr, uint32_t(0)); });
if (equal(get(q2_11667, NM(815), SITE(6055)), TX(516))) {
{
if (less(({ const Value t9211[] = {id_11673, Value(47.0)}; call(G.hash_228, undefined, t9211, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11838 = (0.7 + (0.6 * num(({ const Value t9212[] = {id_11673, Value(48.0)}; call(G.hash_228, undefined, t9212, uint32_t(2)); }))));
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.035)), Value(0.1)}), listed({Value((sg_11823 * 0.06)), Value((0.1 + (0.14 * l_11838)))}), listed({Value((sg_11823 * 0.15)), Value((0.1 + (0.2 * l_11838)))})}), 0.034, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.035 + e_11821)), Value(0.095)}), listed({Value((0.02 + e_11821)), Value((0.1 + (0.17 * l_11838)))}), listed({Value((((-0.13) * l_11838) + e_11821)), Value((0.1 + (0.2 * l_11838)))})}), 0.038, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
}
if (equal(get(q2_11667, NM(815), SITE(6056)), TX(492))) {
{
if (young2_11672) {
return undefined;
}
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.085)), Value(0.09)}), listed({Value((sg_11823 * 0.19)), Value(0.1)}), listed({Value((sg_11823 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value(((-0.01) + e_11821)), Value(0.1)}), listed({Value((0.05 + e_11821)), Value(0.19)}), listed({Value((0.12 + e_11821)), Value(0.2)})}), 0.038, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
}
if (equal(get(q2_11667, NM(815), SITE(6057)), TX(517))) {
(void)f686(listed({listed({Value((0.0 + e_11821)), Value(0.065)}), listed({Value(((-0.085) + e_11821)), Value(0.035)}), listed({Value(((-0.175) + e_11821)), Value((0.125 + e_11821))})}), 0.05, 0.014, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
}
if (equal(get(q2_11667, NM(815), SITE(6058)), TX(515))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.08)), Value(0.09)}), listed({Value((sg_11823 * 0.42)), Value(0.08)}), listed({Value((sg_11823 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.0 + e_11821)), Value(0.07)}), listed({Value(((-0.34) + e_11821)), Value(0.02)}), listed({Value(((-0.52) + e_11821)), Value(0.2)})}), 0.07, 0.016, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6059)), TX(518))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.07)), Value(0.1)}), listed({Value((sg_11823 * 0.2)), Value(0.2)}), listed({Value((sg_11823 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value(((-0.01) + e_11821)), Value(0.1)}), listed({Value(((-0.02) + e_11821)), Value(0.25)}), listed({Value((0.06 + e_11821)), Value(0.34)})}), 0.04, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6060)), TX(71))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.09)), Value(0.09)}), listed({Value((sg_11823 * 0.5)), Value(0.04)}), listed({Value((sg_11823 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { if (far7_11816) { (void)f686(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
 }
}
if (equal(get(q2_11667, NM(815), SITE(6061)), TX(519))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.025)), Value(0.09)}), listed({Value((sg_11823 * 0.03)), Value(0.2)}), listed({Value((sg_11823 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.03 + e_11821)), Value(0.085)}), listed({Value((0.09 + e_11821)), Value(0.24)}), listed({Value((0.06 + e_11821)), Value(0.34)}), listed({Value((0.0 + e_11821)), Value(0.25)})}), 0.022, 0.01, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6062)), TX(520))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.035)), Value(0.1)}), listed({Value((sg_11823 * 0.1)), Value(0.34)}), listed({Value((sg_11823 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.05 + e_11821)), Value(0.1)}), listed({Value((0.02 + e_11821)), Value(0.5)}), listed({Value(((-0.34) + e_11821)), Value(0.62)}), listed({Value(((-0.42) + e_11821)), Value(0.34)})}), 0.07, 0.02, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6063)), TX(521))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.04)), Value(0.1)}), listed({Value((sg_11823 * 0.22)), Value(0.2)}), listed({Value((sg_11823 * 0.26)), Value((-0.08))}), listed({Value((sg_11823 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.04 + e_11821)), Value(0.1)}), listed({Value(((-0.16) + e_11821)), Value(0.3)}), listed({Value(((-0.26) + e_11821)), Value((-0.12))}), listed({Value((0.08 + e_11821)), Value((-0.08))})}), 0.085, 0.02, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6064)), TX(522))) {
if (truthy(F6_11822)) { (void)f686(listed({listed({Value((sg_11823 * 0.035)), Value(0.09)}), listed({Value((sg_11823 * 0.06)), Value(0.22)}), listed({Value((sg_11823 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 } else { (void)f686(listed({listed({Value((0.05 + e_11821)), Value(0.09)}), listed({Value((0.07 + e_11821)), Value(0.2)}), listed({Value((0.02 + e_11821)), Value(0.3)})}), 0.03, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
(void)f686(listed({listed({Value((0.06 + e_11821)), Value(0.17)}), listed({Value((0.1 + e_11821)), Value(0.19)}), listed({Value((0.12 + e_11821)), Value(0.22)})}), 0.02, MISSING, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
 }
}
if (equal(get(q2_11667, NM(815), SITE(6065)), TX(523))) {
{
Value A3_11839 = (truthy(F6_11822) ? listed({listed({Value((sg_11823 * 0.03)), Value(0.09)}), listed({Value((sg_11823 * 0.22)), Value(0.26)}), listed({Value((sg_11823 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11821)), Value(0.09)}), listed({Value(((-0.2) + e_11821)), Value(0.34)}), listed({Value(((-0.04) + e_11821)), Value(0.66)})}));
(void)f686(A3_11839, 0.03, 0.014, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
for (Walk t9213(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t9213.next();) { const Value t9214 = listOf(t9213.now()); Value t_11840 = element(t9214, 0.0); Value dx_11841 = element(t9214, 1.0); Value dy_11842 = element(t9214, 2.0);
{
double u_11843 = (1.0 - num(t_11840)); double X_11844 = ({ double t9218 = ({ double t9216 = ((u_11843 * u_11843) * num(element(element(A3_11839, 0.0), 0.0))); (t9216 + ({ double t9215 = ((2.0 * u_11843) * num(t_11840)); (t9215 * num(element(element(A3_11839, 1.0), 0.0))); })); }); (t9218 + ({ double t9217 = (num(t_11840) * num(t_11840)); (t9217 * num(element(element(A3_11839, 2.0), 0.0))); })); }); double Y_11845 = ({ double t9222 = ({ double t9220 = ((u_11843 * u_11843) * num(element(element(A3_11839, 0.0), 1.0))); (t9220 + ({ double t9219 = ((2.0 * u_11843) * num(t_11840)); (t9219 * num(element(element(A3_11839, 1.0), 1.0))); })); }); (t9222 + ({ double t9221 = (num(t_11840) * num(t_11840)); (t9221 * num(element(element(A3_11839, 2.0), 1.0))); })); }); double d_11846 = (truthy(F6_11822) ? ((-sg_11823) * 0.6) : 1.0);
(void)f686(listed({listed({Value(X_11844), Value(Y_11845)}), listed({Value((X_11844 + ((num(dx_11841) * d_11846) * 0.7))), Value((Y_11845 + (num(dy_11842) * 0.2)))}), listed({Value((X_11844 + (num(dx_11841) * d_11846))), add(Value(Y_11845), dy_11842)})}), 0.02, 0.009, near13_11677, m3_11670, c2_11661, close3_11678, q2_11667, rings4_11820);
}
}
}
}
(void)({ const Value t9223 = H6_11818; set(c2_11661->v, NM(25), t9223, SITE(6066)); t9223; });
(void)({ const Value t9224 = c2_11661->v; invoke(t9224, NM(176), SITE(6067), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11820, SITE(6068)))) {
{
(void)({ const Value t9225 = c2_11661->v; invoke(t9225, NM(174), SITE(6069), nullptr, uint32_t(0)); });
for (Walk t9226(rings4_11820); t9226.next();) { Value v_11847 = t9226.now();
{
(void)({ const Value t9227 = c2_11661->v; ({ const Value t9228[] = {element(v_11847, 0.0), element(v_11847, 1.0)}; invoke(t9227, NM(181), SITE(6070), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_11661->v; ({ const Value t9230[] = {element(v_11847, 2.0), element(v_11847, 3.0)}; invoke(t9229, NM(180), SITE(6071), t9230, uint32_t(2)); }); });
}
}
(void)({ Value t9233 = c2_11661->v; ({ const Value t9232 = ({ const Value t9231[] = {col_11817, TX(524), Value(0.45)}; call(G.blend3_1042, undefined, t9231, uint32_t(3)); }); set(t9233, NM(173), t9232, SITE(6072)); t9232; }); });
(void)({ const double t9234 = 0.008; set(c2_11661->v, NM(177), Value(t9234), SITE(6073)); t9234; });
(void)({ const Value t9235 = c2_11661->v; invoke(t9235, NM(178), SITE(6074), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// necks 28019
Value f704(Box* c2_11661, Value nc_11750, Value N8_11728, Value W9_11722, Value C6_11723, Value q2_11667, bool young2_11672, Value eat_11700, Value R4_11716, Value crest2_11730) { 
(void)({ const Value t9594 = c2_11661->v; invoke(t9594, NM(174), SITE(6312), nullptr, uint32_t(0)); });
(void)f681(N8_11728, W9_11722, C6_11723, q2_11667, young2_11672, eat_11700, R4_11716, crest2_11730, c2_11661);
(void)({ const Value t9595 = nc_11750; set(c2_11661->v, NM(25), t9595, SITE(6313)); t9595; });
(void)({ const Value t9596 = c2_11661->v; invoke(t9596, NM(176), SITE(6314), nullptr, uint32_t(0)); });
return undefined;
}
// kit 29185
Value f729(Value c2_12200_p, Value x_12201, Value y_12202, Value m0_12203, Value o_12204) { Globals& G = *now_; Box* c2_12200 = box(c2_12200_p); 
double m3_12205 = (num(m0_12203) * num(({ const Value t10966 = get(o_12204, NM(158), SITE(7166)); truthy(t10966) ? t10966 : Value(1.0); }))); Value id_12206 = ({ const Value t10967[] = {o_12204}; call(G.seedOf_1068, undefined, t10967, uint32_t(1)); }); Value T5_12207 = ({ const Value t10969 = get(o_12204, NM(148), SITE(7167)); !t10969.none() ? t10969 : Value((num(({ const Value t10968 = get(o_12204, NM(783), SITE(7168)); truthy(t10968) ? t10968 : Value(0.0); })) / 1.4)); }); Value base10_12208 = get(o_12204, NM(176), SITE(7169)); Value paint4_12209 = ({ const Value t10971 = ({ const Value t10970 = get(o_12204, NM(282), SITE(7170)); truthy(t10970) ? t10970 : get(o_12204, NM(306), SITE(7171)); }); truthy(t10971) ? t10971 : Value(function(w730, "", 1, {base10_12208}, 2)); }); Value al_12210 = get(c2_12200->v, NM(45), SITE(7172)); double lw_12211 = (num(({ const Value t10972 = get(o_12204, NM(4), SITE(7173)); truthy(t10972) ? t10972 : Value(0.8); })) / m3_12205); bool near13_12212 = (m3_12205 > 38.0); bool fine_12213 = (m3_12205 > 13.0); double edge5_12214 = (0.72 * num(({ const Value t10973[] = {Value(1.0), Value(((m3_12205 - 11.0) / 9.0))}; call(G.min4_1083, undefined, t10973, uint32_t(2)); }))); bool close3_12215 = (m3_12205 > 75.0); Value calm2_12216 = ({ const Value t10976 = ({ const Value t10974 = get(o_12204, NM(789), SITE(7174)); truthy(t10974) ? t10974 : Value(!fine_12213); }); truthy(t10976) ? t10976 : Value(({ Value t10975 = get(o_12204, NM(136), SITE(7175)); !equal(t10975, ({ 0.0; undefined; })); })); });
(void)({ const Value t10977 = c2_12200->v; invoke(t10977, NM(31), SITE(7176), nullptr, uint32_t(0)); });
(void)({ const Value t10978 = c2_12200->v; ({ const Value t10979[] = {x_12201, y_12202}; invoke(t10978, NM(195), SITE(7177), t10979, uint32_t(2)); }); });
if (truthy(get(o_12204, NM(184), SITE(7178)))) {
(void)({ const Value t10980 = c2_12200->v; ({ const Value t10981[] = {Value((-num(get(o_12204, NM(184), SITE(7179)))))}; invoke(t10980, NM(583), SITE(7180), t10981, uint32_t(1)); }); });
}
(void)({ const Value t10982 = c2_12200->v; ({ const Value t10983[] = {Value((num(({ const Value t10984 = get(o_12204, NM(139), SITE(7181)); truthy(t10984) ? t10984 : Value(1.0); })) * m3_12205)), Value((-m3_12205))}; invoke(t10982, NM(170), SITE(7182), t10983, uint32_t(2)); }); });
(void)({ Value t10987 = c2_12200->v; ({ const Value t10986 = ({ const Value t10985 = TX(86); set(c2_12200->v, NM(172), t10985, SITE(7183)); t10985; }); set(t10987, NM(171), t10986, SITE(7184)); t10986; }); });
return made(SHAPE(100), {Value(function(w731, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_12200), 0)}, 0)), Value(edge5_12214), Value(m3_12205), id_12206, T5_12207, base10_12208, paint4_12209, al_12210, Value(lw_12211), Value(near13_12212), Value(fine_12213), Value(close3_12215), calm2_12216, ({ const Value t10988[] = {base10_12208, TX(497), Value(0.34)}; call(G.blend3_1042, undefined, t10988, uint32_t(3)); }), ({ const Value t10989[] = {base10_12208, TX(486), Value(0.7)}; call(G.blend3_1042, undefined, t10989, uint32_t(3)); }), ({ const Value t10990[] = {base10_12208, TX(487), Value(0.5)}; call(G.blend3_1042, undefined, t10990, uint32_t(3)); }), ({ const Value t10991 = get(o_12204, NM(48), SITE(7185)); truthy(t10991) ? t10991 : TX(606); }), Value(less(({ const Value t10992 = get(o_12204, NM(158), SITE(7186)); truthy(t10992) ? t10992 : Value(1.0); }), Value(0.75), 0)), Value((near13_12212 && (Jmod(({ double t10993 = (num(T5_12207) * 0.29); (t10993 + (num(id_12206) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10994[] = {({ const Value t10995 = get(o_12204, NM(790), SITE(7187)); truthy(t10995) ? t10995 : Value(0.0); })}; call(G.clamp4_224, undefined, t10994, uint32_t(1)); }), Value(function(w732, "ring", 0, {Value(fine_12213), al_12210, Value(edge5_12214), Value(reinterpret_cast<uint64_t>(c2_12200), 0), o_12204, Value(lw_12211)}, 0)), Value(function(w733, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_12200), 0)}, 0)), Value(function(w734, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_12200), 0), Value(m3_12205)}, 0)), Value(function(w735, "veil", 1, {Value(fine_12213), Value(reinterpret_cast<uint64_t>(c2_12200), 0)}, 0)), Value(function(w736, "eye", 4, {Value(m3_12205), Value(reinterpret_cast<uint64_t>(c2_12200), 0), Value(close3_12215)}, 0))});
}
// neck 29352
Value f741(Box* c2_12231, double walks2_12237, double bob_12256, Value eat_12247, Box* N8_12260, Value B13_12251) { Globals& G = *now_; 
(void)({ const Value t11273 = c2_12231->v; invoke(t11273, NM(174), SITE(7325), nullptr, uint32_t(0)); });
if (truthy(walks2_12237)) {
(void)({ Value t11276 = c2_12231->v; Value t11277 = listed({listed({Value(0.12), Value((0.37 + bob_12256))}), listed({Value(0.215), add(({ const Value t11274[] = {Value(0.42), Value(0.34), eat_12247}; call(G.mix3_225, undefined, t11274, uint32_t(3)); }), Value(bob_12256))}), listed({add(element(N8_12260->v, 0.0), Value(0.012)), Value(({ Value t11275 = add(element(N8_12260->v, 1.0), Value(0.06)); (num(t11275) - (0.05 * num(eat_12247))); }))})}); f676(t11276, t11277, listed({Value(0.05), Value((0.072 * num(B13_12251))), Value(0.058)})); });
} else {
(void)({ Value t11278 = c2_12231->v; Value t11279 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_12260->v, 0.0), Value(0.004)), add(element(N8_12260->v, 1.0), Value(0.07))})}); f676(t11278, t11279, listed({Value(0.07), Value((0.08 * num(B13_12251))), Value(0.064)})); });
}
return undefined;
}
// I2 31135
Value f794(Value v_12774, Value T5_12746, Value n3_12758) { 
Value o2_12775 = ({ const Value t12999 = T5_12746; ({ const Value t13000[] = {v_12774}; invoke(t12999, NM(663), SITE(8413), t13000, uint32_t(1)); }); }); double k_12776 = (0.34 + (0.62 * num(n3_12758)));
return ({ const Value t13001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t13002[] = {Value(function(w795, "", 1, {o2_12775, Value(k_12776), v_12774, n3_12758}, 2))}; invoke(t13001, NM(16), SITE(8414), t13002, uint32_t(1)); }); });
}
Value w794(const Call& c) { (void)c; const Value T5_12746 = c.fn->held_()[0]; const Value n3_12758 = c.fn->held_()[1]; return Value(f794(c[0], T5_12746, n3_12758)); }
// function 31922
Value w838(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13032 = c.fn->held_()[0]; const Value filling_13031 = c.fn->held_()[1]; const Value K_13026 = c.fn->held_()[2]; const double n3_13030 = num(c.fn->held_()[3]); const Value B13_13027 = c.fn->held_()[4]; const double x_13029 = num(c.fn->held_()[5]);  Value u_13033 = c[0]; Value e_13034 = c[1]; 
Value c2_13035 = ({ const Value t13330[] = {element(G.DRUMS_570, e_13034)}; call(P15_13032, undefined, t13330, uint32_t(1)); }); double lv_13036 = (truthy(filling_13031) ? (0.5 + (0.45 * std::sin(({ double t13331 = (num(get(K_13026, NM(148), SITE(8644))) * 0.8); (t13331 + (num(e_13034) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t13332[] = {Value(n3_13030), e_13034, Value(7.0)}; call(G.hash_228, undefined, t13332, uint32_t(3)); })))));
(void)({ const Value t13333 = B13_13027; ({ const Value t13334[] = {Value((num(add(Value(x_13029), u_13033)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_13035}; invoke(t13333, NM(229), SITE(8645), t13334, uint32_t(5)); }); });
(void)({ const Value t13335 = B13_13027; ({ const Value t13336[] = {({ const Value t13337[] = {Value((num(add(Value(x_13029), u_13033)) - 0.32)), add(add(Value(x_13029), u_13033), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1222, undefined, t13337, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t13335, NM(261), SITE(8646), t13336, uint32_t(3)); }); });
(void)({ const Value t13338 = B13_13027; ({ const Value t13339[] = {Value((num(add(Value(x_13029), u_13033)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t13340 = K_13026; ({ const Value t13341[] = {({ const Value t13342[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_13032, undefined, t13342, uint32_t(1)); }), Value(0.8)}; invoke(t13340, NM(248), SITE(8647), t13341, uint32_t(2)); }); })}; invoke(t13338, NM(229), SITE(8648), t13339, uint32_t(5)); }); });
(void)({ const Value t13343 = B13_13027; ({ const Value t13344[] = {Value((num(add(Value(x_13029), u_13033)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_13036))), ({ const Value t13345 = K_13026; ({ const Value t13346[] = {({ const Value t13347 = K_13026; ({ const Value t13348[] = {({ const Value t13349[] = {(truthy(e_13034) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_13032, undefined, t13349, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_13026, NM(186), SITE(8649)), NM(218), SITE(8650)))))}; invoke(t13347, NM(249), SITE(8651), t13348, uint32_t(3)); }); })}; invoke(t13345, NM(248), SITE(8652), t13346, uint32_t(1)); }); }), Value(false)}; invoke(t13343, NM(229), SITE(8653), t13344, uint32_t(6)); }); });
(void)({ const Value t13350 = B13_13027; ({ const Value t13351[] = {Value((num(add(Value(x_13029), u_13033)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t13352[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_13032, undefined, t13352, uint32_t(1)); })}; invoke(t13350, NM(229), SITE(8654), t13351, uint32_t(5)); }); });
return undefined;
}
// function 32822
Value w906(const Call& c) { (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value x_13382 = c.fn->held_()[2];  Value K2_13388 = c[0]; Value B13_13389 = c[1]; 
return (truthy(get(look7_13352, NM(922), SITE(9161))) ? ({ const Value t14062 = look7_13352; ({ const Value t14063[] = {K2_13388, B13_13389, look7_13352, P15_13353, x_13382, Value(1.0)}; invoke(t14062, NM(922), SITE(9160), t14063, uint32_t(6)); }); }) : f932(B13_13389, look7_13352, P15_13353, x_13382, 1.0));
}
// function 33009
Value w931(const Call& c) { (void)c;     Value v_13518 = c[0]; 
return Value((num(v_13518) * 0.7));
}
// function 33404
static Sleeper g952(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13604 = c[0]; 
Value l_13605 = ({ const Value t14885[] = {S37_13604, listed({TX(943), TX(714), TX(39)}), ({ const Value t14886 = S37_13604; ({ const Value t14887[] = {Value(2.0), Value(3.0)}; invoke(t14886, NM(946), SITE(9569), t14887, uint32_t(2)); }); })}; call(G.group_1289, undefined, t14885, uint32_t(3)); });
(void)({ const Value t14888 = l_13605; ({ const Value t14889[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14888, NM(21), SITE(9570), t14889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14890 = S37_13604; ({ Arr* t14891 = array(1); spread(t14891, ({ const Value t14892 = l_13605; ({ const Value t14893[] = {Value(function(w954, "", 2, {S37_13604}, 2))}; invoke(t14892, NM(16), SITE(9571), t14893, uint32_t(1)); }); })); const Value t14891r = invoke(t14890, NM(285), SITE(9572), t14891->a, uint32_t(t14891->n)); keep(t14891); t14891r; }); })});
if (truthy(({ const Value t14894 = S37_13604; ({ const Value t14895[] = {Value(0.5)}; invoke(t14894, NM(236), SITE(9573), t14895, uint32_t(1)); }); }))) {
(void)({ const Value t14896 = S37_13604; ({ const Value t14897[] = {TX(989), Value((-22.0)), element(l_13605, 0.0)}; invoke(t14896, NM(930), SITE(9574), t14897, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14898 = S37_13604; ({ Arr* t14899 = array(1); spread(t14899, ({ const Value t14900 = l_13605; ({ const Value t14901[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14900, NM(16), SITE(9575), t14901, uint32_t(1)); }); })); const Value t14899r = invoke(t14898, NM(285), SITE(9576), t14899->a, uint32_t(t14899->n)); keep(t14899); t14899r; }); })});
(void)(co_await Each{({ const Value t14902 = S37_13604; ({ Arr* t14903 = array(1); spread(t14903, ({ const Value t14904 = l_13605; ({ const Value t14905[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14904, NM(16), SITE(9577), t14905, uint32_t(1)); }); })); const Value t14903r = invoke(t14902, NM(285), SITE(9578), t14903->a, uint32_t(t14903->n)); keep(t14903); t14903r; }); })});
co_return undefined;
}
Value w952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33676
Value w1007(const Call& c) { (void)c;   const Value S37_13713 = c.fn->held_()[0];  Value a2_13715 = c[0]; Value i_13716 = c[1]; 
return ({ const Value t15499 = a2_13715; ({ const Value t15500[] = {add(Value((num(get(S37_13713, NM(7), SITE(9978))) - 1.0)), i_13716), get(S37_13713, NM(133), SITE(9979))}; invoke(t15499, NM(945), SITE(9980), t15500, uint32_t(2)); }); });
}
// function 33684
Value w1009(const Call& c) { (void)c;     Value a2_13719 = c[0]; 
return ({ const Value t15503 = a2_13719; ({ const Value t15504[] = {Value(1.0)}; invoke(t15503, NM(951), SITE(9982), t15504, uint32_t(1)); }); });
}
// function 33905
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13787 = c[0]; 
Value kind3_13788 = (equal(get(get(S37_13787, NM(966), SITE(10305)), NM(78), SITE(10306)), TX(33)) ? TX(1075) : (equal(get(get(S37_13787, NM(966), SITE(10303)), NM(78), SITE(10304)), TX(34)) ? TX(1076) : TX(1077))); Value t_13789 = ({ const Value t15975 = S37_13787; ({ const Value t15976[] = {kind3_13788, null, made(SHAPE(224), {Value((num(get(S37_13787, NM(7), SITE(10307))) - 1.2)), get(S37_13787, NM(133), SITE(10308))})}; invoke(t15975, NM(948), SITE(10309), t15976, uint32_t(3)); }); });
(void)({ const double t15977 = 1.0; set(t_13789, NM(139), Value(t15977), SITE(10310)); t15977; });
(void)({ const bool t15978 = true; set(t_13789, NM(488), Value(t15978), SITE(10311)); t15978; });
Value go4_13790 = ({ const Value t15979 = S37_13787; ({ const Value t15980[] = {({ const Value t15981 = t_13789; ({ const Value t15982[] = {add(get(S37_13787, NM(7), SITE(10312)), Value(0.6)), get(S37_13787, NM(133), SITE(10313)), made(SHAPE(207), {Value(0.1)})}; invoke(t15981, NM(945), SITE(10314), t15982, uint32_t(3)); }); })}; invoke(t15979, NM(332), SITE(10315), t15980, uint32_t(1)); }); });
Value a2_13791 = ({ const Value t15983 = S37_13787; ({ const Value t15984[] = {TX(727), TX(9)}; invoke(t15983, NM(947), SITE(10316), t15984, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15985 = a2_13791; ({ const Value t15986[] = {add(get(S37_13787, NM(7), SITE(10317)), Value(1.9)), get(S37_13787, NM(133), SITE(10318))}; invoke(t15985, NM(945), SITE(10319), t15986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15987 = a2_13791; ({ const Value t15988[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15987, NM(949), SITE(10320), t15988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15989 = a2_13791; ({ const Value t15990[] = {add(get(t_13789, NM(7), SITE(10321)), Value(0.6)), get(S37_13787, NM(133), SITE(10322))}; invoke(t15989, NM(945), SITE(10323), t15990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15991 = a2_13791; ({ const Value t15992[] = {TX(834), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15991, NM(949), SITE(10324), t15992, uint32_t(3)); }); })});
(void)({ const bool t15993 = true; set(go4_13790, NM(885), Value(t15993), SITE(10325)); t15993; });
(void)({ const Value t15994 = get(go4_13790, NM(969), SITE(10326)); invoke(t15994, NM(970), SITE(10327), nullptr, uint32_t(0)); });
(void)({ const Value t15995 = t_13789; invoke(t15995, NM(541), SITE(10328), nullptr, uint32_t(0)); });
(void)({ const double t15996 = 0.75; set(t_13789, NM(665), Value(t15996), SITE(10329)); t15996; });
(void)({ const double t15997 = (num(get(a2_13791, NM(7), SITE(10330))) - 0.3); set(t_13789, NM(7), Value(t15997), SITE(10331)); t15997; });
(void)({ const Value t15999 = ({ const Value t15998 = TX(976); set(a2_13791, NM(476), t15998, SITE(10332)); t15998; }); set(a2_13791, NM(138), t15999, SITE(10333)); t15999; });
Value carry_13792 = ({ const Value t16000 = S37_13787; ({ const Value t16001[] = {({ const Value t16002 = Value(function(w1042, "", 0, {t_13789, a2_13791}, 0)); call(t16002, undefined, nullptr, uint32_t(0)); })}; invoke(t16000, NM(332), SITE(10334), t16001, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16003 = a2_13791; ({ const Value t16004[] = {add(get(S37_13787, NM(7), SITE(10335)), Value(3.2)), get(S37_13787, NM(133), SITE(10336)), made(SHAPE(229), {Value(0.8), Value(true)})}; invoke(t16003, NM(945), SITE(10337), t16004, uint32_t(3)); }); })});
(void)({ const double t16005 = 0.0; set(a2_13791, NM(476), Value(t16005), SITE(10338)); t16005; });
(void)({ const double t16006 = 0.0; set(t_13789, NM(665), Value(t16006), SITE(10339)); t16006; });
(void)({ carry_13792; undefined; });
(void)(co_await Each{({ const Value t16007 = a2_13791; ({ const Value t16008[] = {TX(834), Value(1.5)}; invoke(t16007, NM(949), SITE(10340), t16008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16009 = a2_13791; ({ const Value t16010[] = {TX(1015), Value(2.0)}; invoke(t16009, NM(949), SITE(10341), t16010, uint32_t(2)); }); })});
(void)({ const Value t16011 = S37_13787; ({ const Value t16012[] = {({ const Value t16013 = a2_13791; ({ const Value t16014[] = {Value((-1.0))}; invoke(t16013, NM(951), SITE(10342), t16014, uint32_t(1)); }); })}; invoke(t16011, NM(332), SITE(10343), t16012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16015 = t_13789; ({ const Value t16016[] = {add(element(get(S37_13787, NM(337), SITE(10344)), 1.0), Value(1.0)), get(S37_13787, NM(133), SITE(10345)), made(SHAPE(230), {Value(0.35), Value(function(w1043, "stop", 0, {S37_13787}, 2))})}; invoke(t16015, NM(945), SITE(10346), t16016, uint32_t(3)); }); })});
(void)({ const bool t16017 = true; set(t_13789, NM(955), Value(t16017), SITE(10347)); t16017; });
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34364
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13965 = c[0]; 
Value a2_13966 = ({ const Value t17043 = S37_13965; ({ const Value t17044[] = {({ const Value t17045 = S37_13965; ({ const Value t17046[] = {TX(715), made(SHAPE(238), {TX(1112), TX(1112), Value(1.0), Value(1.0), Value(6.0), TX(1113), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t17045, NM(936), SITE(11040), t17046, uint32_t(2)); }); }), TX(12)}; invoke(t17043, NM(947), SITE(11041), t17044, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17047 = a2_13966; ({ const Value t17048[] = {get(S37_13965, NM(7), SITE(11042)), get(S37_13965, NM(133), SITE(11043))}; invoke(t17047, NM(945), SITE(11044), t17048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17049 = a2_13966; ({ const Value t17050[] = {TX(1114), Value(6.0)}; invoke(t17049, NM(949), SITE(11045), t17050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17051 = a2_13966; ({ const Value t17052[] = {TX(965), Value(3.4)}; invoke(t17051, NM(949), SITE(11046), t17052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17053 = a2_13966; ({ const Value t17054[] = {Value(1.0)}; invoke(t17053, NM(951), SITE(11047), t17054, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34576
Value w1161(const Call& c) { (void)c;     Value q2_14030 = c[0]; 
return Value(({ const bool t17519 = true; set(q2_14030, NM(955), Value(t17519), SITE(11323)); t17519; }));
}
// function 35867
static Sleeper g1298(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14359 = c[0]; 
Value g_14360 = ({ const Value t20095[] = {S37_14359}; call(G.truck_1299, undefined, t20095, uint32_t(1)); }); Value a2_14361 = ({ const Value t20096 = S37_14359; ({ const Value t20097[] = {TX(732), TX(9)}; invoke(t20096, NM(947), SITE(13099), t20097, uint32_t(2)); }); });
if (!truthy(g_14360)) {
{
(void)(co_await Each{({ const Value t20098 = a2_14361; ({ const Value t20099[] = {get(S37_14359, NM(7), SITE(13100)), get(G.Z_1307, NM(136), SITE(13101))}; invoke(t20098, NM(945), SITE(13102), t20099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20100[] = {S37_14359, a2_14361, Value(14.0)}; call(G.idle_6437, undefined, t20100, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20101 = a2_14361; ({ const Value t20102[] = {Value(1.0)}; invoke(t20101, NM(951), SITE(13103), t20102, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t20104 = listOf(({ const Value t20103[] = {S37_14359, g_14360}; call(G.ends_1300, undefined, t20103, uint32_t(2)); })); Value b_14362 = element(t20104, 0.0); Value f3_14363 = element(t20104, 1.0);
for (Walk t20105(listed({Value(0.82), Value(0.4), Value(0.18)})); t20105.next();) { Value u_14364 = t20105.now();
{
(void)(co_await Each{({ const Value t20106 = a2_14361; ({ const Value t20107[] = {add(b_14362, Value(((num(f3_14363) - num(b_14362)) * num(u_14364)))), Value(21.0)}; invoke(t20106, NM(945), SITE(13104), t20107, uint32_t(2)); }); })});
(void)({ const double t20110 = (truthy(({ const Value t20108 = S37_14359; ({ const Value t20109[] = {Value(0.5)}; invoke(t20108, NM(236), SITE(13105), t20109, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14361, NM(139), Value(t20110), SITE(13106)); t20110; });
(void)(co_await Each{({ const Value t20111 = a2_14361; ({ const Value t20112[] = {TX(810), Value(1.6)}; invoke(t20111, NM(949), SITE(13107), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_14359; ({ const Value t20114[] = {TX(1040), Value((-24.0)), a2_14361, Value(0.1)}; invoke(t20113, NM(930), SITE(13108), t20114, uint32_t(4)); }); });
if (truthy(({ const Value t20115 = S37_14359; ({ const Value t20116[] = {Value(0.5)}; invoke(t20115, NM(236), SITE(13109), t20116, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20117 = a2_14361; ({ const Value t20118[] = {TX(834), Value(2.4)}; invoke(t20117, NM(949), SITE(13110), t20118, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t20119 = a2_14361; ({ const Value t20120[] = {TX(807), Value(2.0)}; invoke(t20119, NM(949), SITE(13111), t20120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20121 = a2_14361; ({ const Value t20122[] = {Value(1.0)}; invoke(t20121, NM(951), SITE(13112), t20122, uint32_t(1)); }); })});
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35967
Value w1311(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14394 = c[0]; Value i_14395 = c[1]; 
return ({ const Value t20313 = a2_14394; ({ const Value t20314[] = {Value(({ double t20315 = G.BOARD2_1265; (t20315 + (truthy(i_14395) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t20313, NM(945), SITE(13234), t20314, uint32_t(2)); }); });
}
// function 36092
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14447 = c[0]; 
Value a2_14448 = ({ const Value t20619 = S37_14447; ({ const Value t20620[] = {TX(943), TX(12)}; invoke(t20619, NM(947), SITE(13423), t20620, uint32_t(2)); }); }); Value b_14449 = ({ const Value t20621 = S37_14447; ({ const Value t20622[] = {TX(715), TX(12)}; invoke(t20621, NM(947), SITE(13424), t20622, uint32_t(2)); }); });
(void)({ const Value t20623 = b_14449; const Value t20625 = get(t20623, NM(7), SITE(13425)); const double t20626 = (num(t20625) - 0.9); set(t20623, NM(7), Value(t20626), SITE(13426)); t20626; });
Value p_14450 = ({ const Value t20627 = S37_14447; ({ const Value t20628[] = {TX(1275), add(get(a2_14448, NM(7), SITE(13427)), Value(0.8)), Value((num(get(S37_14447, NM(133), SITE(13428))) - 0.03))}; invoke(t20627, NM(954), SITE(13429), t20628, uint32_t(3)); }); });
(void)({ const Value t20629 = S37_14447; ({ const Value t20630[] = {TX(1276), Value((-21.0)), p_14450}; invoke(t20629, NM(930), SITE(13430), t20630, uint32_t(3)); }); });
(void)({ const Value t20631 = S37_14447; ({ const Value t20632[] = {({ const Value t20633 = Value(function(w1331, "", 0, {a2_14448, p_14450}, 0)); call(t20633, undefined, nullptr, uint32_t(0)); })}; invoke(t20631, NM(332), SITE(13431), t20632, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20634 = S37_14447; ({ const Value t20635[] = {({ const Value t20636 = a2_14448; ({ const Value t20637[] = {get(S37_14447, NM(7), SITE(13432)), get(S37_14447, NM(133), SITE(13433)), made(SHAPE(207), {Value(0.9)})}; invoke(t20636, NM(945), SITE(13434), t20637, uint32_t(3)); }); }), ({ const Value t20638 = b_14449; ({ const Value t20639[] = {Value((num(get(S37_14447, NM(7), SITE(13435))) - 1.0)), get(S37_14447, NM(133), SITE(13436)), made(SHAPE(207), {Value(0.9)})}; invoke(t20638, NM(945), SITE(13437), t20639, uint32_t(3)); }); })}; invoke(t20634, NM(285), SITE(13438), t20635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20640 = S37_14447; ({ const Value t20641[] = {({ const Value t20642 = a2_14448; ({ const Value t20643[] = {TX(202), Value(5.0)}; invoke(t20642, NM(949), SITE(13439), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_14449; ({ const Value t20645[] = {TX(1277), Value(5.0)}; invoke(t20644, NM(949), SITE(13440), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(285), SITE(13441), t20641, uint32_t(2)); }); })});
(void)({ const Value t20646 = S37_14447; ({ const Value t20647[] = {TX(1276), Value((-24.0)), p_14450}; invoke(t20646, NM(930), SITE(13442), t20647, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20648 = b_14449; ({ const Value t20649[] = {TX(1277), Value(9.0)}; invoke(t20648, NM(949), SITE(13443), t20649, uint32_t(2)); }); })});
if (truthy(({ const Value t20650 = S37_14447; ({ const Value t20651[] = {Value(0.5)}; invoke(t20650, NM(236), SITE(13444), t20651, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20652 = b_14449; ({ const Value t20653[] = {TX(1029), Value(5.0)}; invoke(t20652, NM(949), SITE(13445), t20653, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20654 = S37_14447; ({ const Value t20655[] = {({ const Value t20656 = a2_14448; ({ const Value t20657[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t20656, NM(951), SITE(13446), t20657, uint32_t(2)); }); }), ({ const Value t20658 = b_14449; ({ const Value t20659[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t20658, NM(951), SITE(13447), t20659, uint32_t(2)); }); })}; invoke(t20654, NM(285), SITE(13448), t20655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 36451
Value f1369(Value id_14569, double r_14570, Value o_14571, Value f3_14572, Value P15_14565) { 
return ({ const Value t21349[] = {id_14569, Value(r_14570), ({ Obj* t21350 = object(5); t21350->put(NM(928), listed({TX(59)})); t21350->put(NM(340), Value(1.0)); t21350->put(NM(944), Value(1.0)); t21350->put(NM(508), Value(true)); copyInto(t21350, o_14571); Value{t21350}; }), f3_14572}; call(P15_14565, undefined, t21349, uint32_t(4)); });
}
// function 36598
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14619 = c[0]; 
Value r_14620 = ({ const Value t21687 = S37_14619; ({ const Value t21688[] = {TX(1330), Value((num(element(get(S37_14619, NM(337), SITE(14132)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(292), {Value(1.0), TX(1331)})}; invoke(t21687, NM(954), SITE(14133), t21688, uint32_t(4)); }); });
for (Walk t21689(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t21689.next();) { Value x_14621 = t21689.now();
{
if ((less(x_14621, element(get(S37_14619, NM(337), SITE(14134)), 0.0), 0) || less(x_14621, element(get(S37_14619, NM(337), SITE(14135)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t21690 = S37_14619; ({ const Value t21691[] = {r_14620, Value((num(x_14621) - 0.3)), Value(0.9)}; invoke(t21690, NM(996), SITE(14136), t21691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21692 = S37_14619; ({ const Value t21693[] = {Value(1.4)}; invoke(t21692, NM(881), SITE(14137), t21693, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21694 = S37_14619; ({ const Value t21695[] = {r_14620, add(x_14621, Value(0.3)), Value(0.4)}; invoke(t21694, NM(996), SITE(14138), t21695, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21696 = S37_14619; ({ const Value t21697[] = {Value(2.2)}; invoke(t21696, NM(881), SITE(14139), t21697, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t21698 = S37_14619; ({ const Value t21699[] = {r_14620, Value((G.BIN_1264 + 0.2)), Value(0.9)}; invoke(t21698, NM(996), SITE(14140), t21699, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21700 = S37_14619; ({ const Value t21701[] = {Value(2.6)}; invoke(t21700, NM(881), SITE(14141), t21701, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21702 = S37_14619; ({ const Value t21703[] = {r_14620, add(element(get(S37_14619, NM(337), SITE(14142)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21702, NM(996), SITE(14143), t21703, uint32_t(3)); }); })});
(void)({ const bool t21704 = true; set(r_14620, NM(955), Value(t21704), SITE(14144)); t21704; });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38341
static Sleeper g1453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14868 = c[0]; 
Value r_14869 = ({ const Value t23209 = S37_14868; ({ const Value t23210[] = {TX(1330), Value((num(element(get(S37_14868, NM(337), SITE(15106)), 0.0)) - 2.0)), get(S37_14868, NM(133), SITE(15107)), made(SHAPE(209), {Value(1.0)})}; invoke(t23209, NM(954), SITE(15108), t23210, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23211 = S37_14868; ({ const Value t23212[] = {r_14869, get(S37_14868, NM(7), SITE(15109)), Value(0.9)}; invoke(t23211, NM(996), SITE(15110), t23212, uint32_t(3)); }); })});
Box* t_14870 = box(Value(0.0));
(void)({ const Value t23213 = S37_14868; ({ const Value t23214[] = {({ const Value t23215 = Value(function(w1454, "", 0, {r_14869, Value(reinterpret_cast<uint64_t>(t_14870), 0), S37_14868}, 0)); call(t23215, undefined, nullptr, uint32_t(0)); })}; invoke(t23213, NM(332), SITE(15111), t23214, uint32_t(1)); }); });
Value a2_14871 = ({ const Value t23216 = S37_14868; ({ const Value t23217[] = {TX(722), TX(9)}; invoke(t23216, NM(947), SITE(15112), t23217, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23218 = a2_14871; ({ const Value t23219[] = {add(get(S37_14868, NM(7), SITE(15113)), Value(0.9)), get(S37_14868, NM(133), SITE(15114)), G.slow3_1319}; invoke(t23218, NM(945), SITE(15115), t23219, uint32_t(3)); }); })});
(void)({ const double t23220 = (-1.0); set(a2_14871, NM(139), Value(t23220), SITE(15116)); t23220; });
(void)(co_await Each{({ const Value t23221 = a2_14871; ({ const Value t23222[] = {TX(807), Value(2.5)}; invoke(t23221, NM(949), SITE(15117), t23222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23223 = a2_14871; ({ const Value t23224[] = {TX(1170), Value(5.0)}; invoke(t23223, NM(949), SITE(15118), t23224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23225 = a2_14871; ({ const Value t23226[] = {TX(1044), Value(2.0)}; invoke(t23225, NM(949), SITE(15119), t23226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23227 = a2_14871; ({ const Value t23228[] = {TX(1202), Value(1.6)}; invoke(t23227, NM(949), SITE(15120), t23228, uint32_t(2)); }); })});
(void)({ const bool t23229 = true; set(r_14869, NM(488), Value(t23229), SITE(15121)); t23229; });
(void)(co_await Each{({ const Value t23230 = S37_14868; ({ const Value t23231[] = {({ const Value t23232 = S37_14868; ({ const Value t23233[] = {r_14869, add(element(get(S37_14868, NM(337), SITE(15122)), 1.0), Value(2.0)), Value(1.5)}; invoke(t23232, NM(996), SITE(15123), t23233, uint32_t(3)); }); }), ({ const Value t23234 = Value(function(w1455, "", 0, {a2_14871}, 0)); call(t23234, undefined, nullptr, uint32_t(0)); })}; invoke(t23230, NM(285), SITE(15124), t23231, uint32_t(2)); }); })});
(void)({ const bool t23235 = true; set(r_14869, NM(955), Value(t23235), SITE(15125)); t23235; });
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38542
Value w1484(const Call& c) { (void)c;     Value a2_14937 = c[0]; 
(void)({ const Value t23690 = ({ 0.0; undefined; }); set(a2_14937, NM(57), t23690, SITE(15436)); t23690; });
(void)({ const Value t23691 = a2_14937; const Value t23693 = get(t23691, NM(7), SITE(15437)); const double t23694 = (num(t23693) - 1.4); set(t23691, NM(7), Value(t23694), SITE(15438)); t23694; });
return undefined;
}
// function 38549
Value w1487(const Call& c) { (void)c;     Value a2_14941 = c[0]; Value i_14942 = c[1]; 
return ({ const Value t23699 = a2_14941; ({ const Value t23700[] = {(truthy(double(i32(num(i_14942)) & i32(1.0))) ? TX(661) : TX(64)), Value(7.0), made(SHAPE(118), {(truthy(double(i32(num(i_14942)) & i32(1.0))) ? TX(665) : ({ 0.0; undefined; }))})}; invoke(t23699, NM(949), SITE(15443), t23700, uint32_t(3)); }); });
}
// drawCar 46822
Value f1685(Value ctx_16370, Value i_16371, Value x_16372, Value y_16373, Value k_16374, Value o_16375) { Globals& G = *now_; if (missing(o_16375)) o_16375 = Value(object()); 
Value a2_16376 = element(G.ART_1499, i_16371); Value d_16377 = element(G.D4_1477, i_16371);
if (!truthy(a2_16376)) {
return undefined;
}
Value p_16378 = f1665(i_16371); Value dir_16379 = ({ const Value t26782 = get(o_16375, NM(139), SITE(17671)); truthy(t26782) ? t26782 : Value(1.0); }); double px3_16380 = (num(lengthOf(a2_16376, SITE(17672))) * num(k_16374)); bool auto3_16381 = (looseEqual(get(o_16375, NM(1114), SITE(17673)), null) || equal(get(o_16375, NM(1114), SITE(17674)), TX(1495))); double size2_16382 = (truthy(get(a2_16376, NM(388), SITE(17675))) ? (px3_16380 * 1.8) : px3_16380); Value lv_16383 = (auto3_16381 ? Value(((size2_16382 < 28.0) ? 0.0 : ((size2_16382 < 230.0) ? 1.0 : 2.0))) : get(o_16375, NM(1114), SITE(17676))); double fin_16384 = (auto3_16381 ? Jmin(1.0, Jmax(0.0, ((size2_16382 - 28.0) / 20.0))) : 1.0); double fin2_16385 = (auto3_16381 ? Jmin(1.0, Jmax(0.0, ((size2_16382 - 230.0) / 60.0))) : 1.0);
bool bare6_16386 = equal(get(o_16375, NM(176), SITE(17677)), TX(1496)); Value P15_16387 = (truthy(({ const Value t26783 = get(o_16375, NM(282), SITE(17679)); !truthy(t26783) ? t26783 : Value(!bare6_16386); })) ? get(o_16375, NM(282), SITE(17678)) : null); Value tone3_16388 = ({ const Value t26784 = get(o_16375, NM(299), SITE(17680)); truthy(t26784) ? t26784 : Value(function(w1686, "", 1, {}, 2)); }); Value ink_16389 = ({ const Value t26785 = get(o_16375, NM(48), SITE(17681)); truthy(t26785) ? t26785 : G.INK3_1471; }); Value fill_16390 = (truthy(P15_16387) ? ({ const Value t26786[] = {get(P15_16387, NM(154), SITE(17682))}; call(tone3_16388, undefined, t26786, uint32_t(1)); }) : ({ const Value t26788 = get(o_16375, NM(176), SITE(17683)); truthy(t26788) ? t26788 : (truthy(get(o_16375, NM(1115), SITE(17685))) ? ({ const Value t26787[] = {G.FILL_1472, get(o_16375, NM(1115), SITE(17684)), Value(0.3)}; call(G.mix5_1502, undefined, t26787, uint32_t(3)); }) : G.FILL_1472); })); Value lum2_16391 = (truthy(P15_16387) ? ({ const Value t26789[] = {get(P15_16387, NM(154), SITE(17686))}; call(G.lumOf_1514, undefined, t26789, uint32_t(1)); }) : Value(0.0)); Value sun_16392 = (truthy(P15_16387) ? ({ const Value t26790[] = {TX(288)}; call(tone3_16388, undefined, t26790, uint32_t(1)); }) : TX(288)); Value pale2_16393 = (truthy(P15_16387) ? ({ const Value t26791[] = {G.INK3_1471}; call(tone3_16388, undefined, t26791, uint32_t(1)); }) : ink_16389); bool tiny_16394 = (!truthy(lv_16383) && (px3_16380 < 26.0)); double W9_16395 = (truthy(get(o_16375, NM(1064), SITE(17688))) ? 0.85 : (auto3_16381 ? (equal(lv_16383, Value(2.0)) ? (1.2 + (0.3 * fin2_16385)) : Jmax((tiny_16394 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_16376, NM(388), SITE(17687))) ? (px3_16380 * 1.3) : px3_16380) - 34.0) / 80.0))))) : (equal(lv_16383, Value(2.0)) ? 1.5 : (truthy(lv_16383) ? Jmax(0.95, Jmin(1.2, (px3_16380 / 85.0))) : Jmax((tiny_16394 ? 0.6 : 0.7), Jmin(1.1, (px3_16380 / 55.0))))))); double u_16396 = (num(k_16374) / 100.0); Value roll4_16397 = ({ const Value t26792 = get(o_16375, NM(553), SITE(17689)); truthy(t26792) ? t26792 : Value(0.0); });
(void)({ const Value t26793 = ctx_16370; invoke(t26793, NM(31), SITE(17690), nullptr, uint32_t(0)); });
(void)({ const Value t26794 = ctx_16370; const Value t26796 = get(t26794, NM(45), SITE(17691)); const double t26797 = (num(t26796) * num(({ const Value t26798 = get(o_16375, NM(639), SITE(17692)); !t26798.none() ? t26798 : Value(1.0); }))); set(t26794, NM(45), Value(t26797), SITE(17693)); t26797; });
(void)({ const Value t26799 = ctx_16370; ({ const Value t26800[] = {x_16372, y_16373}; invoke(t26799, NM(195), SITE(17694), t26800, uint32_t(2)); }); });
(void)({ const Value t26801 = ctx_16370; ({ const Value t26802[] = {Value((num(dir_16379) * u_16396)), Value((-u_16396))}; invoke(t26801, NM(170), SITE(17695), t26802, uint32_t(2)); }); });
if (truthy(get(o_16375, NM(1116), SITE(17696)))) {
{
double h4_16439 = (num(get(element(get(a2_16376, NM(610), SITE(17697)), 0.0), NM(152), SITE(17698))) * 100.0);
(void)({ const Value t26803 = ctx_16370; ({ const Value t26804[] = {Value(0.0), Value(h4_16439)}; invoke(t26803, NM(195), SITE(17699), t26804, uint32_t(2)); }); });
(void)({ const Value t26805 = ctx_16370; ({ const Value t26806[] = {get(o_16375, NM(1116), SITE(17700))}; invoke(t26805, NM(583), SITE(17701), t26806, uint32_t(1)); }); });
(void)({ const Value t26807 = ctx_16370; ({ const Value t26808[] = {Value(0.0), Value((-h4_16439))}; invoke(t26807, NM(195), SITE(17702), t26808, uint32_t(2)); }); });
}
}
(void)({ const Value t26810 = ({ const Value t26809 = TX(86); set(ctx_16370, NM(172), t26809, SITE(17703)); t26809; }); set(ctx_16370, NM(171), t26810, SITE(17704)); t26810; });
Value base10_16398 = get(ctx_16370, NM(45), SITE(17705));
const Value t26813 = listOf(({ const Value t26812 = get(d_16377, NM(286), SITE(17706)); truthy(t26812) ? t26812 : listed({get(d_16377, NM(444), SITE(17707)), ({ const Value t26811[] = {i_16371}; call(G.lowOf_1508, undefined, t26811, uint32_t(1)); })}); })); Value topL_16401 = element(t26813, 0.0); Value footL_16402 = element(t26813, 1.0); Value edge5_16403 = ((!truthy(P15_16387) || bare6_16386) ? ink_16389 : ({ const Value t26814 = Value(function(w1689, "", 0, {ctx_16370, topL_16401, footL_16402, fill_16390, pale2_16393, lum2_16391}, 2)); call(t26814, undefined, nullptr, uint32_t(0)); }));
Value roof5_16404 = (truthy(({ const Value t26818 = ({ const Value t26817 = ({ const Value t26816 = P15_16387; !truthy(t26816) ? t26816 : get(P15_16387, NM(13), SITE(17709)); }); !truthy(t26817) ? t26817 : Value(!truthy(get(P15_16387, NM(1117), SITE(17710)))); }); !truthy(t26818) ? t26818 : Value(!bare6_16386); })) ? ({ const Value t26815[] = {get(P15_16387, NM(13), SITE(17708))}; call(tone3_16388, undefined, t26815, uint32_t(1)); }) : fill_16390); Value lit7_16405 = ((!truthy(P15_16387) || bare6_16386) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof5_16404, sun_16392, Value(0.0)})}));
if (truthy(({ const Value t26820 = ({ const Value t26819 = lengthOf(lit7_16405, SITE(17711)); !truthy(t26819) ? t26819 : get(o_16375, NM(219), SITE(17712)); }); !truthy(t26820) ? t26820 : Value(less(get(get(o_16375, NM(219), SITE(17713)), NM(158), SITE(17714)), Value(0.03), 1)); }))) {
(void)({ const Value t26821 = lit7_16405; ({ const Value t26822[] = {listed({Value((num(get(get(o_16375, NM(219), SITE(17715)), NM(7), SITE(17716))) * num(dir_16379))), get(get(o_16375, NM(219), SITE(17717)), NM(8), SITE(17718)), get(get(o_16375, NM(219), SITE(17719)), NM(158), SITE(17720)), roof5_16404, get(get(o_16375, NM(219), SITE(17721)), NM(154), SITE(17722)), Value(1.0)})}; invoke(t26821, NM(2), SITE(17723), t26822, uint32_t(1)); }); });
}


Value rgb10_16408 = ({ const Value t26827 = ({ const Value t26825 = ({ const Value t26823 = sun_16392; ({ const Value t26824[] = {regex(TX(1497), "gi")}; invoke(t26823, NM(1075), SITE(17724), t26824, uint32_t(1)); }); }); ({ const Value t26826[] = {Value(function(w1694, "", 1, {}, 2))}; invoke(t26825, NM(16), SITE(17725), t26826, uint32_t(1)); }); }); ({ const Value t26828[] = {TX(1)}; invoke(t26827, NM(17), SITE(17726), t26828, uint32_t(1)); }); }); Value grey2_16409 = (truthy(P15_16387) ? ({ const Value t26829[] = {TX(1498)}; call(tone3_16388, undefined, t26829, uint32_t(1)); }) : ink_16389); Value rubber2_16410 = (!truthy(P15_16387) ? ink_16389 : Value(function(w1695, "", 1, {ctx_16370, tone3_16388}, 2)));











if (!equal(ctx_16370, G.onto2_1480)) {
{
(void)(G.onto2_1480 = ctx_16370);
(G.canvas_1481 = (G.canvas_1481 + 1.0));
}
}
Value night11_16423 = ({ Value t26831 = (truthy(P15_16387) ? ({ const Value t26830[] = {TX(585)}; call(tone3_16388, undefined, t26830, uint32_t(1)); }) : TX(2)); add(t26831, Value(G.canvas_1481)); }); Value inked2_16425 = (truthy(P15_16387) ? grey2_16409 : ink_16389);

Value lean5_16427 = ({ Value t26835 = ({ const Value t26832 = get(o_16375, NM(184), SITE(17727)); truthy(t26832) ? t26832 : Value(0.0); }); add(t26835, Value(({ Value t26834 = get(a2_16376, NM(798), SITE(17728)); (num(t26834) * (1.0 - num(({ const Value t26833 = get(o_16375, NM(1031), SITE(17729)); truthy(t26833) ? t26833 : Value(0.0); })))); }))); });





Value wheel6_16435 = Value(function(w1737, "wheel6", 2, {o_16375, ctx_16370, roll4_16397, dir_16379, p_16378, lv_16383, Value(W9_16395), Value(u_16396), base10_16398, P15_16387, rubber2_16410, ink_16389, tone3_16388, Value(fin2_16385), a2_16376, Value(bare6_16386), Value(tiny_16394)}, 2));

if (({ Value t26836 = get(o_16375, NM(310), SITE(17730)); !equal(t26836, ({ 0.0; undefined; })); })) {
{
(void)({ Value t26838 = ({ Value t26837 = get(a2_16376, NM(610), SITE(17731)); element(t26837, get(o_16375, NM(310), SITE(17732))); }); f1737(t26838, get(o_16375, NM(310), SITE(17733)), o_16375, ctx_16370, roll4_16397, dir_16379, p_16378, lv_16383, W9_16395, u_16396, base10_16398, P15_16387, rubber2_16410, ink_16389, tone3_16388, fin2_16385, a2_16376, bare6_16386, tiny_16394); });
(void)({ const Value t26839 = ctx_16370; invoke(t26839, NM(38), SITE(17734), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26840 = ctx_16370; invoke(t26840, NM(31), SITE(17735), nullptr, uint32_t(0)); });
(void)f1715(o_16375, ctx_16370, lean5_16427, a2_16376, d_16377);
(void)f1703(get(p_16378, NM(562), SITE(17736)), (W9_16395 * 0.8), 0.6, undefined, P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408);
(void)({ Value t26841 = get(p_16378, NM(1118), SITE(17737)); f1688(t26841, (bare6_16386 ? null : G.VOID_1475), undefined, undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
(void)f1714(get(p_16378, NM(1119), SITE(17738)), lv_16383, tiny_16394, o_16375, fin2_16385, fin_16384, bare6_16386, W9_16395, ink_16389, ctx_16370, P15_16387, fill_16390, base10_16398, d_16377, tone3_16388, p_16378, inked2_16425, u_16396, grey2_16409, edge5_16403, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408, night11_16423);
(void)({ const Value t26842 = ctx_16370; invoke(t26842, NM(38), SITE(17739), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26843 = lv_16383; !truthy(t26843) ? t26843 : P15_16387; }))) {
for (Walk t26844(get(p_16378, NM(1074), SITE(17740))); t26844.next();) { Value q2_16737 = t26844.now();
(void)f1617(ctx_16370, q2_16737, base10_16398, tone3_16388, !!truthy(get(o_16375, NM(1064), SITE(17741))));
}
} else {
if (truthy(lv_16383)) {
for (Walk t26845(get(p_16378, NM(1074), SITE(17742))); t26845.next();) { Value q2_16738 = t26845.now();
{
(void)({ const Value t26846 = base10_16398; set(ctx_16370, NM(45), t26846, SITE(17743)); t26846; });
(void)({ const Value t26847 = fill_16390; set(ctx_16370, NM(173), t26847, SITE(17744)); t26847; });
(void)({ const double t26848 = (2.0 * num(get(q2_16738, NM(152), SITE(17745)))); set(ctx_16370, NM(177), Value(t26848), SITE(17746)); t26848; });
(void)({ const Value t26849 = ctx_16370; invoke(t26849, NM(174), SITE(17747), nullptr, uint32_t(0)); });
(void)({ const Value t26850 = get(q2_16738, NM(198), SITE(17748)); ({ const Value t26851[] = {Value(function(w1741, "", 2, {ctx_16370}, 2))}; invoke(t26850, NM(21), SITE(17749), t26851, uint32_t(1)); }); });
(void)({ const Value t26852 = ctx_16370; invoke(t26852, NM(178), SITE(17750), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_16377, NM(475), SITE(17751)), TX(1499))) {
{
(void)({ Value t26853 = get(p_16378, NM(1104), SITE(17752)); f1688(t26853, (bare6_16386 ? null : G.VOID_1475), undefined, undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
(void)f1739(a2_16376, wheel6_16435, P15_16387, lv_16383, d_16377, o_16375, ctx_16370, base10_16398, fin_16384);
}
}
(void)({ const Value t26854 = ctx_16370; invoke(t26854, NM(31), SITE(17753), nullptr, uint32_t(0)); });
(void)f1715(o_16375, ctx_16370, lean5_16427, a2_16376, d_16377);
if (!tiny_16394) {
(void)f1703(get(p_16378, NM(580), SITE(17754)), (W9_16395 * 0.9), 0.8, undefined, P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408);
}
(void)f1714(get(p_16378, NM(1120), SITE(17755)), lv_16383, tiny_16394, o_16375, fin2_16385, fin_16384, bare6_16386, W9_16395, ink_16389, ctx_16370, P15_16387, fill_16390, base10_16398, d_16377, tone3_16388, p_16378, inked2_16425, u_16396, grey2_16409, edge5_16403, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408, night11_16423);
(void)({ const Value t26855 = ctx_16370; invoke(t26855, NM(38), SITE(17756), nullptr, uint32_t(0)); });
(void)({ const Value t26856 = ctx_16370; invoke(t26856, NM(31), SITE(17757), nullptr, uint32_t(0)); });
(void)f1715(o_16375, ctx_16370, lean5_16427, a2_16376, d_16377);
if (truthy(({ const Value t26857 = get(p_16378, NM(283), SITE(17758)); !truthy(t26857) ? t26857 : lv_16383; }))) {
(void)f1688(get(p_16378, NM(283), SITE(17759)), null, Value((W9_16395 * 0.9)), Value((0.75 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}
if (truthy(get(d_16377, NM(1121), SITE(17760)))) {
(void)f1708(1.0, o_16375, a2_16376, i_16371, d_16377, tone3_16388, grey2_16409, base10_16398, ctx_16370, W9_16395, u_16396);
}
(void)({ Value t26858 = get(p_16378, NM(951), SITE(17761)); f1688(t26858, fill_16390, Value((truthy(P15_16387) ? 0.0 : W9_16395)), undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(P15_16387)) {
(void)f1700(get(p_16378, NM(951), SITE(17762)), Value(1.0), P15_16387, d_16377, ctx_16370, base10_16398, tone3_16388, p_16378, lv_16383, o_16375, px3_16380, a2_16376, i_16371, lit7_16405, topL_16401, footL_16402, lum2_16391, rgb10_16408, sun_16392);
}
(void)({ Value t26859 = get(p_16378, NM(218), SITE(17763)); Value t26860 = G.GLASS4_1473; f1688(t26859, t26860, Value((truthy(lv_16383) ? (W9_16395 * 0.7) : 0.0)), Value((0.7 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(({ const Value t26861 = get(p_16378, NM(1077), SITE(17764)); !truthy(t26861) ? t26861 : lv_16383; }))) {
{
(void)({ Value t26863 = get(p_16378, NM(1077), SITE(17765)); f1688(t26863, (truthy(P15_16387) ? ({ const Value t26862[] = {TX(383)}; call(tone3_16388, undefined, t26862, uint32_t(1)); }) : fill_16390), Value((W9_16395 * 0.6)), Value((0.6 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(({ const Value t26864 = P15_16387; !truthy(t26864) ? t26864 : get(o_16375, NM(1064), SITE(17766)); }))) {
{
for (Walk t26865(get(p_16378, NM(1105), SITE(17767))); t26865.next();) { Value q2_16741 = t26865.now();
if ((({ Value t26866 = element(get(q2_16741, NM(8), SITE(17768)), 1.0); (num(t26866) - num(element(get(q2_16741, NM(8), SITE(17769)), 0.0))); }) > 1.5)) {
(void)f1616(ctx_16370, q2_16741, base10_16398, tone3_16388);
}
}
}
}
}
}
if (truthy(lv_16383)) {
for (Walk t26867(get(p_16378, NM(1078), SITE(17770))); t26867.next();) { Value q2_16742 = t26867.now();
if (truthy(P15_16387)) { (void)f1615(ctx_16370, q2_16742, base10_16398, tone3_16388, !!truthy(get(o_16375, NM(1064), SITE(17771))));
 } else { (void)f1688(get(q2_16742, NM(236), SITE(17772)), fill_16390, Value((W9_16395 * 0.6)), Value((0.6 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
 }
}
}
(void)f1711(get(p_16378, NM(281), SITE(17773)), P15_16387, lv_16383, W9_16395, ctx_16370, d_16377, o_16375, tone3_16388, base10_16398, fin2_16385, p_16378, a2_16376, rgb10_16408, fin_16384, edge5_16403, grey2_16409, ink_16389, u_16396, i_16371);
if (truthy(({ const Value t26868 = get(p_16378, NM(830), SITE(17774)); !truthy(t26868) ? t26868 : lv_16383; }))) {
(void)({ Value t26870 = get(p_16378, NM(830), SITE(17775)); f1688(t26870, (truthy(P15_16387) ? ({ const Value t26869[] = {TX(1500)}; call(tone3_16388, undefined, t26869, uint32_t(1)); }) : G.GLASS4_1473), Value((W9_16395 * 0.5)), Value((0.3 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(get(p_16378, NM(1107), SITE(17776)))) {
for (Walk t26871(get(p_16378, NM(1107), SITE(17777))); t26871.next();) { Value q2_16743 = t26871.now();
{
if (truthy(P15_16387)) {
(void)f1604(ctx_16370, q2_16743, base10_16398, rgb10_16408, !!truthy(get(o_16375, NM(1064), SITE(17778))));
} else {
if (!equal(get(q2_16743, NM(56), SITE(17779)), TX(1412))) {
(void)({ Value t26872 = get(q2_16743, NM(236), SITE(17780)); f1688(t26872, G.GLASS4_1473, undefined, undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
}
}
}
}
if (truthy(({ const Value t26873 = lv_16383; !truthy(t26873) ? t26873 : P15_16387; }))) {
{
Value L3_16744 = (truthy(get(o_16375, NM(1064), SITE(17782))) ? get(p_16378, NM(1064), SITE(17781)) : p_16378);
if (truthy(get(o_16375, NM(1064), SITE(17783)))) {
{
(void)({ const Value t26874 = get(L3_16744, NM(1108), SITE(17784)); ({ const Value t26875[] = {Value(function(w1742, "", 1, {ctx_16370, rgb10_16408, base10_16398, Value(fin2_16385), Value(u_16396)}, 2))}; invoke(t26874, NM(21), SITE(17785), t26875, uint32_t(1)); }); });
(void)({ const Value t26876 = get(L3_16744, NM(1109), SITE(17786)); ({ const Value t26877[] = {Value(function(w1743, "", 1, {ctx_16370, rgb10_16408, base10_16398, Value(fin2_16385), Value(u_16396)}, 2))}; invoke(t26876, NM(21), SITE(17787), t26877, uint32_t(1)); }); });
if (truthy(get(L3_16744, NM(1110), SITE(17788)))) {
{
(void)({ const double t26878 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t26878), SITE(17789)); t26878; });
(void)({ const Value t26880 = ({ const Value t26879[] = {TX(1501)}; call(tone3_16388, undefined, t26879, uint32_t(1)); }); set(ctx_16370, NM(25), t26880, SITE(17790)); t26880; });
(void)({ const Value t26881 = ctx_16370; ({ const Value t26882[] = {get(L3_16744, NM(1110), SITE(17791))}; invoke(t26881, NM(176), SITE(17792), t26882, uint32_t(1)); }); });
}
}
(void)f1705(get(L3_16744, NM(318), SITE(17793)), Jmax(1.1, (0.4 * u_16396)), (0.8 * fin_16384), lit7_16405, lum2_16391, ctx_16370, o_16375, u_16396, base10_16398, topL_16401, footL_16402, fill_16390, d_16377);
}
}
(void)({ Value t26883 = get(L3_16744, NM(576), SITE(17794)); f1705(t26883, (truthy(get(o_16375, NM(1064), SITE(17795))) ? Jmax(1.1, (0.42 * u_16396)) : (equal(lv_16383, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_16384), lit7_16405, lum2_16391, ctx_16370, o_16375, u_16396, base10_16398, topL_16401, footL_16402, fill_16390, d_16377); });
(void)f1706(get(L3_16744, NM(1122), SITE(17796)), fin_16384, lit7_16405, ctx_16370, lum2_16391, u_16396, base10_16398, topL_16401, footL_16402, fill_16390, d_16377);
if (equal(lv_16383, Value(2.0))) {
(void)({ Value t26884 = get(L3_16744, NM(1123), SITE(17797)); f1705(t26884, (truthy(get(o_16375, NM(1064), SITE(17798))) ? Jmax(0.8, (0.3 * u_16396)) : 0.8), (0.6 * fin2_16385), lit7_16405, lum2_16391, ctx_16370, o_16375, u_16396, base10_16398, topL_16401, footL_16402, fill_16390, d_16377); });
}
(void)f1697(get(p_16378, NM(951), SITE(17799)), P15_16387, lv_16383, W9_16395, edge5_16403, ctx_16370, lit7_16405, fin2_16385, u_16396, base10_16398, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377);
}
} else {
if (truthy(P15_16387)) {
{
(void)f1697(get(p_16378, NM(951), SITE(17800)), P15_16387, lv_16383, W9_16395, edge5_16403, ctx_16370, lit7_16405, fin2_16385, u_16396, base10_16398, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377);
}
} else {
if (truthy(lv_16383)) {
{
(void)({ Value t26885 = get(p_16378, NM(576), SITE(17801)); f1688(t26885, null, Value((equal(lv_16383, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
(void)f1688(get(p_16378, NM(1122), SITE(17802)), null, Value(0.9), Value((0.72 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
if (equal(lv_16383, Value(2.0))) {
(void)f1688(get(p_16378, NM(1123), SITE(17803)), null, Value(0.75), Value((0.5 * fin2_16385)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}
}
}
}
}
if ((!tiny_16394 || !truthy(get(a2_16376, NM(388), SITE(17804))))) {
{
(void)({ Value t26886 = get(p_16378, NM(608), SITE(17805)); f1688(t26886, fill_16390, Value((truthy(P15_16387) ? 0.0 : W9_16395)), undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(({ const Value t26887 = P15_16387; !truthy(t26887) ? t26887 : get(p_16378, NM(608), SITE(17806)); }))) {
{
(void)f1700(get(p_16378, NM(608), SITE(17807)), undefined, P15_16387, d_16377, ctx_16370, base10_16398, tone3_16388, p_16378, lv_16383, o_16375, px3_16380, a2_16376, i_16371, lit7_16405, topL_16401, footL_16402, lum2_16391, rgb10_16408, sun_16392);
(void)f1697(get(p_16378, NM(608), SITE(17808)), P15_16387, lv_16383, W9_16395, edge5_16403, ctx_16370, lit7_16405, fin2_16385, u_16396, base10_16398, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377);
}
}
}
}
(void)f1714(get(p_16378, NM(1124), SITE(17809)), lv_16383, tiny_16394, o_16375, fin2_16385, fin_16384, bare6_16386, W9_16395, ink_16389, ctx_16370, P15_16387, fill_16390, base10_16398, d_16377, tone3_16388, p_16378, inked2_16425, u_16396, grey2_16409, edge5_16403, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408, night11_16423);
if (truthy(get(o_16375, NM(72), SITE(17810)))) {
(void)f1688(get(p_16378, NM(665), SITE(17811)), fill_16390, Value(W9_16395), undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}

if (truthy(get(p_16378, NM(563), SITE(17812)))) {
(void)({ Value t26892 = get(p_16378, NM(563), SITE(17813)); Value t26893 = (truthy(get(o_16375, NM(564), SITE(17817))) ? TX(1502) : (truthy(get(o_16375, NM(72), SITE(17816))) ? TX(1503) : (truthy(P15_16387) ? ({ Value t26891 = element(({ const Value t26888[] = {i_16371}; call(G.tailAt_1506, undefined, t26888, uint32_t(1)); }), 1.0); f1744(t26891, 11.0, ({ const Value t26889 = (truthy(get(o_16375, NM(1064), SITE(17814))) ? listed({TX(1504), TX(1505), TX(1506), TX(1507), TX(1508)}) : listed({TX(1509), TX(1510), TX(1511)})); ({ const Value t26890[] = {Value(function(w1746, "", 1, {P15_16387}, 2))}; invoke(t26889, NM(16), SITE(17815), t26890, uint32_t(1)); }); }), ctx_16370, tone3_16388); }) : TX(1512)))); f1688(t26892, t26893, Value((equal(lv_16383, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(get(p_16378, NM(570), SITE(17818)))) {
(void)({ Value t26895 = get(p_16378, NM(570), SITE(17819)); Value t26896 = (truthy(get(o_16375, NM(72), SITE(17822))) ? TX(1513) : (truthy(P15_16387) ? ({ Value t26894 = element(get(d_16377, NM(272), SITE(17820)), 1.0); f1744(t26894, 13.0, (truthy(get(o_16375, NM(1064), SITE(17821))) ? listed({TX(1514), TX(1515), TX(1516), TX(1517), TX(1518)}) : listed({TX(1519), TX(1520), TX(1521)})), ctx_16370, tone3_16388); }) : (equal(lv_16383, Value(2.0)) ? TX(1522) : null))); f1688(t26895, t26896, Value((truthy(lv_16383) ? 0.8 : 0.0)), Value((0.7 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(({ const Value t26897 = get(p_16378, NM(1125), SITE(17823)); !truthy(t26897) ? t26897 : Value(equal(lv_16383, Value(2.0))); }))) {
(void)({ Value t26899 = get(p_16378, NM(1125), SITE(17824)); f1688(t26899, (truthy(get(o_16375, NM(72), SITE(17825))) ? TX(1523) : ({ const Value t26898[] = {TX(1524)}; call(tone3_16388, undefined, t26898, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_16385)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(({ const Value t26901 = ({ const Value t26900 = get(p_16378, NM(1126), SITE(17826)); !truthy(t26900) ? t26900 : P15_16387; }); !truthy(t26901) ? t26901 : lv_16383; }))) {
{
(void)({ const Value t26902 = base10_16398; set(ctx_16370, NM(45), t26902, SITE(17827)); t26902; });
(void)({ const Value t26904 = ({ const Value t26903[] = {TX(1525)}; call(tone3_16388, undefined, t26903, uint32_t(1)); }); set(ctx_16370, NM(25), t26904, SITE(17828)); t26904; });
(void)({ const Value t26905 = ctx_16370; ({ const Value t26906[] = {get(p_16378, NM(1126), SITE(17829))}; invoke(t26905, NM(176), SITE(17830), t26906, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26907 = get(p_16378, NM(602), SITE(17831)); !truthy(t26907) ? t26907 : lv_16383; }))) {
(void)({ Value t26909 = get(p_16378, NM(602), SITE(17832)); f1688(t26909, (truthy(P15_16387) ? ({ const Value t26908[] = {TX(1526)}; call(tone3_16388, undefined, t26908, uint32_t(1)); }) : TX(1527)), Value(0.7), Value((0.5 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(lv_16383)) {
{
(void)({ Value t26912 = get(p_16378, NM(1127), SITE(17833)); f1688(t26912, (truthy(({ const Value t26911 = get(d_16377, NM(1128), SITE(17835)); !truthy(t26911) ? t26911 : P15_16387; })) ? ({ const Value t26910[] = {get(d_16377, NM(1128), SITE(17834))}; call(tone3_16388, undefined, t26910, uint32_t(1)); }) : fill_16390), Value(0.9), Value((0.85 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(({ const Value t26913 = P15_16387; !truthy(t26913) ? t26913 : get(p_16378, NM(1127), SITE(17836)); }))) {
{
Value B13_16754 = ({ const Value t26922 = ({ const Value t26920 = ({ const Value t26918 = ({ const Value t26916 = ({ const Value t26914 = Value(array()); ({ const Value t26915[] = {get(d_16377, NM(1127), SITE(17837))}; invoke(t26914, NM(402), SITE(17838), t26915, uint32_t(1)); }); }); ({ const Value t26917[] = {TX(220)}; invoke(t26916, NM(17), SITE(17839), t26917, uint32_t(1)); }); }); ({ const Value t26919[] = {regex(TX(1528), "")}; invoke(t26918, NM(20), SITE(17840), t26919, uint32_t(1)); }); }); ({ const Value t26921[] = {Value(function(w1747, "", 1, {}, 2))}; invoke(t26920, NM(52), SITE(17841), t26921, uint32_t(1)); }); }); ({ const Value t26923[] = {Value(function(w1748, "", 1, {}, 2))}; invoke(t26922, NM(16), SITE(17842), t26923, uint32_t(1)); }); }); double y02_16755 = num(({ const Value t26924 = global(NM(14), SITE(17843)); ({ Arr* t26925 = array(1); spread(t26925, B13_16754); const Value t26925r = invoke(t26924, NM(302), SITE(17844), t26925->a, uint32_t(t26925->n)); keep(t26925); t26925r; }); })); double y12_16756 = num(({ const Value t26926 = global(NM(14), SITE(17845)); ({ Arr* t26927 = array(1); spread(t26927, B13_16754); const Value t26927r = invoke(t26926, NM(303), SITE(17846), t26927->a, uint32_t(t26927->n)); keep(t26927); t26927r; }); })); Value g_16757 = ({ const Value t26928 = ctx_16370; ({ const Value t26929[] = {Value(0.0), Value(y12_16756), Value(0.0), Value(y02_16755)}; invoke(t26928, NM(280), SITE(17847), t26929, uint32_t(4)); }); });
(void)({ const Value t26930 = g_16757; ({ const Value t26931[] = {Value(0.0), glue({TX(89), rgb10_16408, TX(1529)})}; invoke(t26930, NM(43), SITE(17848), t26931, uint32_t(2)); }); });
(void)({ const Value t26932 = g_16757; ({ const Value t26933[] = {Value(0.35), glue({TX(89), rgb10_16408, TX(1530)})}; invoke(t26932, NM(43), SITE(17849), t26933, uint32_t(2)); }); });
(void)({ const Value t26934 = g_16757; ({ const Value t26935[] = {Value(0.55), TX(1531)}; invoke(t26934, NM(43), SITE(17850), t26935, uint32_t(2)); }); });
(void)({ const Value t26936 = g_16757; ({ const Value t26937[] = {Value(1.0), TX(1532)}; invoke(t26936, NM(43), SITE(17851), t26937, uint32_t(2)); }); });
(void)({ const Value t26938 = base10_16398; set(ctx_16370, NM(45), t26938, SITE(17852)); t26938; });
(void)({ const Value t26939 = g_16757; set(ctx_16370, NM(25), t26939, SITE(17853)); t26939; });
(void)({ const Value t26940 = ctx_16370; ({ const Value t26941[] = {get(p_16378, NM(1127), SITE(17854))}; invoke(t26940, NM(176), SITE(17855), t26941, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26942 = lv_16383; !truthy(t26942) ? t26942 : get(p_16378, NM(1085), SITE(17856)); }))) {
{
(void)({ Value t26944 = get(p_16378, NM(1085), SITE(17857)); f1688(t26944, (truthy(P15_16387) ? ({ const Value t26943[] = {TX(383)}; call(tone3_16388, undefined, t26943, uint32_t(1)); }) : fill_16390), Value((W9_16395 * 0.6)), Value((0.6 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(({ const Value t26945 = P15_16387; !truthy(t26945) ? t26945 : get(o_16375, NM(1064), SITE(17858)); }))) {
{
for (Walk t26946(get(p_16378, NM(1106), SITE(17859))); t26946.next();) { Value q2_16760 = t26946.now();
if ((({ Value t26947 = element(get(q2_16760, NM(8), SITE(17860)), 1.0); (num(t26947) - num(element(get(q2_16760, NM(8), SITE(17861)), 0.0))); }) > 1.5)) {
(void)f1616(ctx_16370, q2_16760, base10_16398, tone3_16388);
}
}
}
}
}
}
if (truthy(({ const Value t26949 = get(p_16378, NM(563), SITE(17862)); !truthy(t26949) ? t26949 : ({ const Value t26948 = get(o_16375, NM(564), SITE(17863)); truthy(t26948) ? t26948 : get(o_16375, NM(72), SITE(17864)); }); }))) {
{
const Value t26951 = listOf(({ const Value t26950[] = {i_16371}; call(G.tailAt_1506, undefined, t26950, uint32_t(1)); })); Value X_16761 = element(t26951, 0.0); Value Y_16762 = element(t26951, 1.0); Value hot3_16763 = get(o_16375, NM(564), SITE(17865)); double r_16764 = ({ double t26952 = (truthy(hot3_16763) ? 26.0 : 13.0); Jmax(t26952, ((truthy(hot3_16763) ? 8.0 : 3.6) / u_16396)); }); Value g_16765 = ({ const Value t26953 = ctx_16370; ({ const Value t26954[] = {X_16761, Y_16762, Value(0.0), X_16761, Y_16762, Value(r_16764)}; invoke(t26953, NM(42), SITE(17866), t26954, uint32_t(6)); }); });
for (Walk t26955((truthy(hot3_16763) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26955.next();) { const Value t26956 = listOf(t26955.now()); Value q2_16766 = element(t26956, 0.0); Value v_16767 = element(t26956, 1.0);
(void)({ const Value t26957 = g_16765; ({ const Value t26958[] = {q2_16766, glue({TX(1533), Value((truthy(hot3_16763) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_16763) ? 52.0 : 40.0)), TX(1), v_16767, TX(21)})}; invoke(t26957, NM(43), SITE(17867), t26958, uint32_t(2)); }); });
}
(void)({ const Value t26959 = base10_16398; set(ctx_16370, NM(45), t26959, SITE(17868)); t26959; });
(void)({ const Value t26960 = g_16765; set(ctx_16370, NM(25), t26960, SITE(17869)); t26960; });
(void)({ const Value t26961 = ctx_16370; ({ const Value t26962[] = {Value((num(X_16761) - r_16764)), Value((num(Y_16762) - r_16764)), Value((2.0 * r_16764)), Value((2.0 * r_16764))}; invoke(t26961, NM(44), SITE(17870), t26962, uint32_t(4)); }); });
if (truthy(hot3_16763)) {
{
(void)({ const Value t26963 = TX(282); set(ctx_16370, NM(25), t26963, SITE(17871)); t26963; });
double c2_16768 = Jmax(2.4, (1.1 / u_16396)); double h4_16769 = Jmax(5.0, (1.7 / u_16396));
(void)({ const Value t26964 = ctx_16370; ({ const Value t26965[] = {Value((num(X_16761) - c2_16768)), Value((num(Y_16762) - h4_16769)), Value((2.0 * c2_16768)), Value((2.0 * h4_16769))}; invoke(t26964, NM(44), SITE(17872), t26965, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26966 = get(o_16375, NM(601), SITE(17873)); !truthy(t26966) ? t26966 : get(d_16377, NM(272), SITE(17874)); }))) {
{
const Value t26967 = listOf(get(d_16377, NM(272), SITE(17875))); Value X_16770 = element(t26967, 0.0); Value Y_16771 = element(t26967, 1.0); double r_16772 = Jmax(30.0, (9.0 / u_16396)); Value g_16773 = ({ const Value t26968 = ctx_16370; ({ const Value t26969[] = {X_16770, Y_16771, Value(0.0), X_16770, Y_16771, Value(r_16772)}; invoke(t26968, NM(42), SITE(17876), t26969, uint32_t(6)); }); });
for (Walk t26970(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26970.next();) { const Value t26971 = listOf(t26970.now()); Value q2_16774 = element(t26971, 0.0); Value v_16775 = element(t26971, 1.0);
(void)({ const Value t26972 = g_16773; ({ const Value t26973[] = {q2_16774, glue({TX(1534), v_16775, TX(21)})}; invoke(t26972, NM(43), SITE(17877), t26973, uint32_t(2)); }); });
}
(void)({ const Value t26974 = base10_16398; set(ctx_16370, NM(45), t26974, SITE(17878)); t26974; });
(void)({ const Value t26975 = g_16773; set(ctx_16370, NM(25), t26975, SITE(17879)); t26975; });
(void)({ const Value t26976 = ctx_16370; ({ const Value t26977[] = {Value((num(X_16770) - r_16772)), Value((num(Y_16771) - r_16772)), Value((2.0 * r_16772)), Value((2.0 * r_16772))}; invoke(t26976, NM(44), SITE(17880), t26977, uint32_t(4)); }); });
}
}
(void)({ const Value t26978 = ctx_16370; invoke(t26978, NM(38), SITE(17881), nullptr, uint32_t(0)); });
if (equal(get(d_16377, NM(475), SITE(17882)), TX(1499))) {
(void)f1739(a2_16376, wheel6_16435, P15_16387, lv_16383, d_16377, o_16375, ctx_16370, base10_16398, fin_16384);
}
(void)({ const Value t26979 = ctx_16370; invoke(t26979, NM(31), SITE(17883), nullptr, uint32_t(0)); });
(void)f1715(o_16375, ctx_16370, lean5_16427, a2_16376, d_16377);
if (truthy(({ const bool t26980 = (!tiny_16394 || !truthy(get(a2_16376, NM(388), SITE(17884)))); t26980 ? Value(t26980) : get(d_16377, NM(668), SITE(17885)); }))) {
(void)f1703(get(p_16378, NM(499), SITE(17886)), W9_16395, 1.0, undefined, P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408);
}
if (truthy(({ const Value t26982 = get(p_16378, NM(32), SITE(17887)); !truthy(t26982) ? t26982 : ({ const bool t26981 = (!tiny_16394 || !truthy(get(a2_16376, NM(388), SITE(17888)))); t26981 ? Value(t26981) : get(d_16377, NM(668), SITE(17889)); }); }))) {
{
(void)({ Value t26984 = get(p_16378, NM(32), SITE(17890)); f1688(t26984, (truthy(P15_16387) ? ({ const Value t26983[] = {TX(1535)}; call(tone3_16388, undefined, t26983, uint32_t(1)); }) : fill_16390), Value(W9_16395), Value(1.0), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(P15_16387)) {
{
Value g_16776 = ({ const Value t26985 = ctx_16370; ({ const Value t26986[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26985, NM(280), SITE(17891), t26986, uint32_t(4)); }); });
(void)({ const Value t26987 = g_16776; ({ const Value t26988[] = {Value(0.0), TX(1496)}; invoke(t26987, NM(43), SITE(17892), t26988, uint32_t(2)); }); });
(void)({ const Value t26989 = g_16776; ({ const Value t26990[] = {Value(1.0), TX(1536)}; invoke(t26989, NM(43), SITE(17893), t26990, uint32_t(2)); }); });
(void)({ const Value t26991 = base10_16398; set(ctx_16370, NM(45), t26991, SITE(17894)); t26991; });
(void)({ const Value t26992 = g_16776; set(ctx_16370, NM(25), t26992, SITE(17895)); t26992; });
(void)({ const Value t26993 = ctx_16370; ({ const Value t26994[] = {get(p_16378, NM(32), SITE(17896))}; invoke(t26993, NM(176), SITE(17897), t26994, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_16383)) {
(void)f1688(get(p_16378, NM(1129), SITE(17898)), null, Value(0.85), Value((0.6 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}
(void)f1714(get(p_16378, NM(1130), SITE(17899)), lv_16383, tiny_16394, o_16375, fin2_16385, fin_16384, bare6_16386, W9_16395, ink_16389, ctx_16370, P15_16387, fill_16390, base10_16398, d_16377, tone3_16388, p_16378, inked2_16425, u_16396, grey2_16409, edge5_16403, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408, night11_16423);
if (!equal(get(o_16375, NM(1131), SITE(17900)), Value(false))) {
{
Value g_16777 = get(p_16378, NM(596), SITE(17901)); Value coat3_16778 = Value(function(w1749, "coat3", 0, {Value(tiny_16394), base10_16398, ctx_16370, ink_16389, grey2_16409, Value(W9_16395), g_16777, P15_16387, tone3_16388, Value(u_16396)}, 2));
if (truthy(g_16777)) {
{
(void)({ const Value t26995[] = {get(g_16777, NM(804), SITE(17902)), get(g_16777, NM(1132), SITE(17903)), get(g_16777, NM(573), SITE(17904))}; call(coat3_16778, undefined, t26995, uint32_t(3)); });
if (truthy(({ const Value t26996 = get(o_16375, NM(1133), SITE(17905)); !truthy(t26996) ? t26996 : Value(less(get(get(o_16375, NM(1133), SITE(17906)), NM(665), SITE(17907)), Value(0.01), 1)); }))) {
{
Value up6_16783 = ({ const Value t26997[] = {get(d_16377, NM(596), SITE(17908)), get(o_16375, NM(1133), SITE(17909))}; call(G.raised_1519, undefined, t26997, uint32_t(2)); });
(void)({ Arr* t26998 = array(1); spread(t26998, get(up6_16783, NM(579), SITE(17910))); const Value t26998r = call(coat3_16778, undefined, t26998->a, uint32_t(t26998->n)); keep(t26998); t26998r; });
(void)({ const Value t26999[] = {get(up6_16783, NM(1027), SITE(17911))}; call(coat3_16778, undefined, t26999, uint32_t(1)); });
}
} else {
(void)({ const Value t27000[] = {get(g_16777, NM(690), SITE(17912)), get(g_16777, NM(1027), SITE(17913))}; call(coat3_16778, undefined, t27000, uint32_t(2)); });
}
}
}
if (truthy(get(d_16377, NM(1076), SITE(17914)))) {
{
const Value t27001 = listOf(get(d_16377, NM(1076), SITE(17915))); Value hx7_16784 = element(t27001, 0.0); Value hy2_16785 = element(t27001, 1.0); Value t_16786 = element(t27001, 2.0); Value kind3_16787 = element(t27001, 3.0);
(void)({ const Value t27002 = ctx_16370; invoke(t27002, NM(31), SITE(17916), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_16370; ({ const Value t27004[] = {hx7_16784, hy2_16785}; invoke(t27003, NM(195), SITE(17917), t27004, uint32_t(2)); }); });
(void)({ const Value t27005 = ctx_16370; ({ const Value t27006[] = {Value((-num(t_16786)))}; invoke(t27005, NM(583), SITE(17918), t27006, uint32_t(1)); }); });
(void)({ Value t27007 = call(G.HAT_1493, undefined, nullptr, uint32_t(0)); f1688(t27007, (tiny_16394 ? ink_16389 : f1696(P15_16387, tone3_16388, d_16377)), Value((W9_16395 * 0.9)), undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
if (truthy(lv_16383)) {
(void)({ Value t27008 = call(G.VISOR_1494, undefined, nullptr, uint32_t(0)); f1688(t27008, G.GLASS4_1473, Value((W9_16395 * 0.6)), Value((0.8 * fin_16384)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (truthy(kind3_16787)) {
(void)({ Value t27009 = call(G.PEAK_1495, undefined, nullptr, uint32_t(0)); f1688(t27009, f1696(P15_16387, tone3_16388, d_16377), Value((W9_16395 * 0.8)), undefined, base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
(void)({ const Value t27010 = ctx_16370; invoke(t27010, NM(38), SITE(17919), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_16376, NM(954), SITE(17920)))) {
{
Value q2_16788 = get(a2_16376, NM(954), SITE(17921)); double X_16789 = (num(get(q2_16788, NM(7), SITE(17922))) * 100.0); double Y_16790 = (num(get(q2_16788, NM(8), SITE(17923))) * 100.0); double R4_16791 = (num(get(q2_16788, NM(152), SITE(17924))) * 100.0); Value t_16792 = ({ const Value t27011 = get(o_16375, NM(954), SITE(17925)); !t27011.none() ? t27011 : roll4_16397; }); Value s2_16793 = ({ const Value t27012 = get(o_16375, NM(559), SITE(17926)); truthy(t27012) ? t27012 : Value(0.0); });
(void)({ const Value t27013 = grey2_16409; set(ctx_16370, NM(173), t27013, SITE(17927)); t27013; });
if (less(s2_16793, Value(1.0), 0)) {
for (Walk t27014((truthy(lv_16383) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t27014.next();) { Value tip2_16794 = t27014.now();
{
(void)({ const Value t27015 = ctx_16370; invoke(t27015, NM(174), SITE(17928), nullptr, uint32_t(0)); });
{ double n3_16795 = 0.0;
for (; ({ double t27017 = n3_16795; less(Value(t27017), get(q2_16788, NM(1134), SITE(17929)), 0); }); (n3_16795 = (n3_16795 + 1.0))) {
{
double h4_16796 = std::cos(num(add(t_16792, Value(({ double t27019 = ({ double t27018 = n3_16795; (t27018 * G.TAU23_1470); }); (t27019 / num(get(q2_16788, NM(1134), SITE(17930)))); }))))); double z_16797 = std::fabs(std::sin(num(add(t_16792, Value(({ double t27021 = ({ double t27020 = n3_16795; (t27020 * G.TAU23_1470); }); (t27021 / num(get(q2_16788, NM(1134), SITE(17931)))); })))))); double e_16798 = (R4_16791 * h4_16796);
if ((std::fabs(e_16798) < 12.0)) {
continue;
}
double c2_16799 = (6.5 + (4.0 * z_16797)); double f3_16800 = (((e_16798 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_16796) * 1.5))); double g_16801 = (e_16798 - f3_16800);
if (truthy(tip2_16794)) {
{
(void)({ const Value t27022 = ctx_16370; ({ const Value t27023[] = {Value((X_16789 - (c2_16799 * 0.62))), Value((Y_16790 + g_16801))}; invoke(t27022, NM(181), SITE(17932), t27023, uint32_t(2)); }); });
(void)({ const Value t27024 = ctx_16370; ({ const Value t27025[] = {Value((X_16789 - (c2_16799 * 0.5))), Value((Y_16790 + e_16798)), Value(X_16789), Value((Y_16790 + e_16798))}; invoke(t27024, NM(227), SITE(17933), t27025, uint32_t(4)); }); });
(void)({ const Value t27026 = ctx_16370; ({ const Value t27027[] = {Value((X_16789 + (c2_16799 * 0.4))), Value((Y_16790 + e_16798)), Value((X_16789 + (c2_16799 * 0.5))), Value((Y_16790 + g_16801))}; invoke(t27026, NM(227), SITE(17934), t27027, uint32_t(4)); }); });
(void)({ const Value t27028 = ctx_16370; invoke(t27028, NM(179), SITE(17935), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t27029 = ctx_16370; ({ const Value t27030[] = {Value((X_16789 - 4.0)), Value((Y_16790 + (e_16798 * 0.1)))}; invoke(t27029, NM(181), SITE(17936), t27030, uint32_t(2)); }); });
(void)({ const Value t27031 = ctx_16370; ({ const Value t27032[] = {Value((X_16789 - 4.0)), Value((Y_16790 + (e_16798 * 0.25))), Value((X_16789 - (c2_16799 * 1.25))), Value((Y_16790 + (e_16798 * 0.4))), Value((X_16789 - c2_16799)), Value((Y_16790 + (e_16798 * 0.66)))}; invoke(t27031, NM(228), SITE(17937), t27032, uint32_t(6)); }); });
(void)({ const Value t27033 = ctx_16370; ({ const Value t27034[] = {Value((X_16789 - (c2_16799 * 0.72))), Value((Y_16790 + e_16798)), Value(X_16789), Value((Y_16790 + e_16798))}; invoke(t27033, NM(227), SITE(17938), t27034, uint32_t(4)); }); });
(void)({ const Value t27035 = ctx_16370; ({ const Value t27036[] = {Value((X_16789 + (c2_16799 * 0.5))), Value((Y_16790 + e_16798)), Value((X_16789 + (c2_16799 * 0.62))), Value((Y_16790 + (e_16798 * 0.66)))}; invoke(t27035, NM(227), SITE(17939), t27036, uint32_t(4)); }); });
(void)({ const Value t27037 = ctx_16370; ({ const Value t27038[] = {Value((X_16789 + (c2_16799 * 0.75))), Value((Y_16790 + (e_16798 * 0.4))), Value((X_16789 + 4.0)), Value((Y_16790 + (e_16798 * 0.25))), Value((X_16789 + 4.0)), Value((Y_16790 + (e_16798 * 0.1)))}; invoke(t27037, NM(228), SITE(17940), t27038, uint32_t(6)); }); });
(void)({ const Value t27039 = ctx_16370; invoke(t27039, NM(179), SITE(17941), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_16794)) {
{
if (truthy(P15_16387)) {
{
(void)({ const double t27040 = (num(base10_16398) * (1.0 - num(s2_16793))); set(ctx_16370, NM(45), Value(t27040), SITE(17942)); t27040; });
(void)({ const Value t27042 = ({ const Value t27041[] = {TX(1537)}; call(tone3_16388, undefined, t27041, uint32_t(1)); }); set(ctx_16370, NM(25), t27042, SITE(17943)); t27042; });
(void)({ const Value t27043 = ctx_16370; invoke(t27043, NM(176), SITE(17944), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t27044 = (num(base10_16398) * (1.0 - num(s2_16793))); set(ctx_16370, NM(45), Value(t27044), SITE(17945)); t27044; });
(void)({ const Value t27046 = (truthy(P15_16387) ? ({ const Value t27045[] = {TX(1538)}; call(tone3_16388, undefined, t27045, uint32_t(1)); }) : fill_16390); set(ctx_16370, NM(25), t27046, SITE(17946)); t27046; });
(void)({ const Value t27047 = ctx_16370; invoke(t27047, NM(176), SITE(17947), nullptr, uint32_t(0)); });
(void)f1687(Value((W9_16395 * 0.9)), Value((0.9 * (1.0 - num(s2_16793)))), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27048 = ctx_16370; invoke(t27048, NM(178), SITE(17948), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_16793, Value(0.0), 1)) {
{
(void)({ const Value t27049 = ctx_16370; invoke(t27049, NM(174), SITE(17949), nullptr, uint32_t(0)); });
(void)({ const Value t27050 = ctx_16370; ({ const Value t27051[] = {Value(X_16789), Value(Y_16790), Value(7.0), Value(R4_16791), Value(0.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t27050, NM(175), SITE(17950), t27051, uint32_t(7)); }); });
(void)f1687(Value(0.8), Value((0.45 * num(s2_16793))), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27052 = ctx_16370; invoke(t27052, NM(178), SITE(17951), nullptr, uint32_t(0)); });
(void)({ const Value t27053 = ctx_16370; invoke(t27053, NM(174), SITE(17952), nullptr, uint32_t(0)); });
(void)({ const Value t27054 = ctx_16370; ({ const Value t27055[] = {Value(X_16789), Value((Y_16790 - R4_16791))}; invoke(t27054, NM(181), SITE(17953), t27055, uint32_t(2)); }); });
(void)({ const Value t27056 = ctx_16370; ({ const Value t27057[] = {Value(X_16789), Value((Y_16790 + R4_16791))}; invoke(t27056, NM(180), SITE(17954), t27057, uint32_t(2)); }); });
(void)f1687(Value(2.2), Value((0.22 * num(s2_16793))), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27058 = ctx_16370; invoke(t27058, NM(178), SITE(17955), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27059 = ctx_16370; invoke(t27059, NM(38), SITE(17956), nullptr, uint32_t(0)); });
(void)({ const Value t27060 = ctx_16370; invoke(t27060, NM(38), SITE(17957), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c;  return Value(f1685(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 52252
Value w1817(const Call& c) { (void)c;   const double top3_17811 = num(c.fn->held_()[0]);  Value p_17816 = c[0]; 
return Value(less(element(p_17816, 1.0), Value((top3_17811 - 0.14)), 1));
}
// ink 55231
Value f1925(Value k_18583, Value mixc17_18544, Value WHITE34_18546, Value L3_18545, Value BLACK22_18547, Value white2_18562) { Globals& G = *now_; 
return (equal(k_18583, TX(44)) ? ({ const Value t31631[] = {f1924(G.YELLOW_1795, mixc17_18544, L3_18545), WHITE34_18546, Value((0.12 * num(get(L3_18545, NM(278), SITE(20695)))))}; call(mixc17_18544, undefined, t31631, uint32_t(3)); }) : (equal(k_18583, TX(1804)) ? f1924(G.ORANGE3_1796, mixc17_18544, L3_18545) : (equal(k_18583, TX(1477)) ? ({ const Value t31632[] = {f1924(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_18544, L3_18545), BLACK22_18547, Value(0.3)}; call(mixc17_18544, undefined, t31632, uint32_t(3)); }) : white2_18562)));
}
// r 55804
Value f1999(double q3_19035, Value LT_18926, double j0_19028, double i0_19027, Value n3_19026) { Globals& G = *now_; 
return ({ const Value t32559[] = {element(LT_18926, (j0_19028 + q3_19035)), element(LT_18926, (i0_19027 + q3_19035)), n3_19026}; call(G.mix3_225, undefined, t32559, uint32_t(3)); });
}
// function 58680
Value w2121(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35787 = c2_19412->v; invoke(t35787, NM(176), SITE(23047), nullptr, uint32_t(0)); });
}
// function 57769
Value w2377(const Call& c) { (void)c;   Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19414 = c.fn->held_()[1]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19413 = c.fn->held_()[4]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_22028 = c[0]; 
Value X_22029 = ({ Value t40221 = get(i_22028, NM(77), SITE(25690)); f2318(t40221, get(i_22028, NM(133), SITE(25691)), carX_19443, s2_19435, f3_19433, dz_19425); }); double far7_22030 = Jmax(260.0, ({ double t40226 = (num(add(Value(150.0), ({ const Value t40225 = ({ Value t40223; t40223 = ({ const Value t40224 = get(get(world_19414, NM(78), SITE(25692)), NM(1519), SITE(25693)); if (t40224.none()) goto L40222; element(t40224, get(i_22028, NM(110), SITE(25694))); }); L40222: t40223; }); truthy(t40225) ? t40225 : Value(0.0); }))) * num(f3_19433->v)); (t40226 / num(add(get(i_22028, NM(133), SITE(25695)), dz_19425->v))); }));
return Value(((less(X_22029, Value((num(get(box10_19413, NM(7), SITE(25696))) - far7_22030)), 1) && less(X_22029, add(right_19447->v, Value(far7_22030)), 0)) || ({ double t40231 = std::fabs((num(get(i_22028, NM(77), SITE(25697))) - num(s2_19435->v))); less(Value(t40231), (equal(get(i_22028, NM(110), SITE(25701)), TX(1832)) ? Value(3200.0) : ({ const Value t40230 = ({ Value t40228; t40228 = ({ const Value t40229 = get(get(world_19414, NM(78), SITE(25698)), NM(1519), SITE(25699)); if (t40229.none()) goto L40227; element(t40229, get(i_22028, NM(110), SITE(25700))); }); L40227: t40228; }); truthy(t40230) ? t40230 : Value(0.0); })), 0); })));
}
// x 61148
Value f2429(Value X_22292, Value z_22293, Box* PX_19448, Value box10_19413, Box* right_19447, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425) { Globals& G = *now_; 
return ({ const Value t40402[] = {f2318(X_22292, z_22293, carX_19443, s2_19435, f3_19433, dz_19425), Value((num(get(box10_19413, NM(7), SITE(25773))) - 9.0)), add(right_19447->v, Value(9.0))}; call(G.clamp4_224, undefined, t40402, uint32_t(3)); });
}
// function 61654
Value w2449(const Call& c) { (void)c;   const Value q2_22436 = c.fn->held_()[0]; const double per_22389 = num(c.fn->held_()[1]);  Value o_22437 = c[0]; 
return ({ const Value t40766 = ({ const Value t40764 = ({ const bool t40762 = !equal(o_22437, q2_22436); !t40762 ? Value(t40762) : get(o_22437, NM(1528), SITE(26118)); }); !truthy(t40764) ? t40764 : Value((std::fabs(({ Value t40763 = get(o_22437, NM(77), SITE(26119)); (num(t40763) - num(get(q2_22436, NM(77), SITE(26120)))); })) < (13.5 * per_22389))); }); !truthy(t40766) ? t40766 : Value(({ Value t40765 = get(o_22437, NM(152), SITE(26121)); less(t40765, get(q2_22436, NM(152), SITE(26122)), 1); })); });
}
// function 67266
Value w2642(const Call& c) { (void)c;   const double X_23656 = num(c.fn->held_()[0]); const double G17_23650 = num(c.fn->held_()[1]);  Value q2_23660 = c[0]; 
return Value((((equal(get(q2_23660, NM(56), SITE(27682)), TX(194)) && less(get(q2_23660, NM(133), SITE(27683)), Value(210.0), 0)) && ((X_23656 + G17_23650) > (num(get(q2_23660, NM(77), SITE(27684))) - 46.0))) && less(Value(X_23656), add(get(q2_23660, NM(77), SITE(27685)), Value(60.0)), 0)));
}
// function 71693
Value w2670(const Call& c) { (void)c;     Value __23888 = c[0]; Value e_23889 = c[1]; 
return listed({listed({Value((num(e_23889) * 1.06)), Value(3.2)}), listed({Value((num(e_23889) * 1.06)), Value(4.1)})});
}
// function 72829
Value w2719(const Call& c) { (void)c;   const Value K_24212 = c.fn->held_()[0]; const Value load_24217 = c.fn->held_()[1];  Value P16_24223 = c[0]; 
(void)({ const Value t44544 = P16_24223; ({ const Value t44545[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24212, NM(254), SITE(28445)), Value(1.4)}; invoke(t44544, NM(261), SITE(28446), t44545, uint32_t(3)); }); });
(void)({ const Value t44546[] = {P16_24223}; call(load_24217, undefined, t44546, uint32_t(1)); });
return undefined;
}
// ok2 76262
bool f2862(double X_25291, Value K_25272) { 
return less(({ const Value t46722 = get(K_25272, NM(144), SITE(29805)); ({ const Value t46723[] = {Value(X_25291), Value(function(w2863, "", 1, {}, 2))}; invoke(t46722, NM(317), SITE(29806), t46723, uint32_t(2)); }); }), Value(0.5), 1);
}
// railway 78659
Value f2928(Value K_25960, Value t_25961) { Globals& G = *now_; 
const Value t48296 = K_25960; needObject(t48296); Value c2_25962 = get(t48296, NM(154), SITE(30629)); Value L3_25963 = get(t48296, NM(186), SITE(30630)); Value css12_25964 = get(t48296, NM(248), SITE(30631)); Value world_25965 = get(t48296, NM(144), SITE(30632)); Value PX_25966 = get(t48296, NM(311), SITE(30633)); Value PY_25967 = get(t48296, NM(312), SITE(30634)); Value f3_25968 = get(t48296, NM(196), SITE(30635)); Value dz_25969 = get(t48296, NM(300), SITE(30636)); Value time_25970 = get(t48296, NM(148), SITE(30637)); double z_25971 = 57.0; double m3_25972 = (num(f3_25968) / num(add(Value(z_25971), dz_25969))); Value a2_25973 = add(get(t_25961, NM(77), SITE(30638)), Value(170.0)); double b_25974 = (num(get(t_25961, NM(75), SITE(30639))) - 190.0); double len2_25975 = (b_25974 - num(a2_25973)); Value mat5_25976 = ({ const Value t48297[] = {K_25960}; call(G.near6_2426, undefined, t48297, uint32_t(1)); }); Value ink_25977 = ({ const Value t48298 = K_25960; ({ const Value t48299[] = {get(K_25960, NM(48), SITE(30640)), Value(0.7)}; invoke(t48298, NM(248), SITE(30641), t48299, uint32_t(2)); }); }); Value con_25978 = ({ const Value t48300[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_25976, undefined, t48300, uint32_t(1)); }); Value dk_25979 = ({ const Value t48301[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_25976, undefined, t48301, uint32_t(1)); }); double x02_25981 = Jmax(num(a2_25973), (num(get(K_25960, NM(142), SITE(30642))) - 40.0)); double x12_25982 = Jmin(b_25974, num(add(get(K_25960, NM(143), SITE(30643)), Value(40.0))));
if ((x12_25982 < x02_25981)) {
return undefined;
}
(void)({ const double t48302 = 0.9; set(c2_25962, NM(177), Value(t48302), SITE(30644)); t48302; });
{ double i_25990 = std::ceil(((x02_25981 - 30.0) / 30.0));
for (; (i_25990 <= ((x12_25982 + 30.0) / 30.0)); (i_25990 = (i_25990 + 1.0))) {
{
double X_25991 = (i_25990 * 30.0);
if ((less(Value(X_25991), a2_25973, 0) || (X_25991 > b_25974))) {
continue;
}
Value P15_25992 = ({ const Value t48304[] = {K_25960, ({ const Value t48305[] = {Value(X_25991), Value(z_25971)}; call(PX_25966, undefined, t48305, uint32_t(2)); }), add(({ const Value t48306[] = {({ const Value t48307 = world_25965; ({ const Value t48308[] = {Value(X_25991)}; invoke(t48307, NM(40), SITE(30645), t48308, uint32_t(1)); }); }), Value(z_25971)}; call(PY_25967, undefined, t48306, uint32_t(2)); }), Value(1.0)), Value(m3_25972), ink_25977}; call(G.pen5_2429, undefined, t48304, uint32_t(5)); });
(void)({ const Value t48309 = P15_25992; ({ const Value t48310[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2526 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2526 - 1.6))}), listed({Value(2.6), Value((G.DECK_2526 - 1.6))}), listed({Value(0.8), Value((G.DECK_2526 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_25978}; invoke(t48309, NM(260), SITE(30646), t48310, uint32_t(2)); }); });
if (less(({ const Value t48311[] = {get(world_25965, NM(131), SITE(30647)), Value(2470.0), Value(i_25990)}; call(G.hash_228, undefined, t48311, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48312 = P15_25992; ({ const Value t48313[] = {({ const Value t48314[] = {Value(double(i32(i_25990) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2443, undefined, t48314, uint32_t(7)); }), ({ const Value t48315[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_25976, undefined, t48315, uint32_t(1)); }), Value(false)}; invoke(t48312, NM(260), SITE(30648), t48313, uint32_t(3)); }); });
}
}
} }
double n3_25983 = 4.0; double car3_25984 = 21.6; double cycle_25985 = (2.0 * ((len2_25975 / 14.0) + 26.0)); double way3_25986 = ((len2_25975 - 90.0) / 14.0);
for (Walk t48316(listed({Value(0.0), Value(1.0)})); t48316.next();) { Value k2_25993 = t48316.now();
{
double u_25994 = Jmod((Jmod(num(add(time_25970, Value(((num(k2_25993) * cycle_25985) * 0.47)))), cycle_25985) + cycle_25985), cycle_25985); double half5_25995 = (cycle_25985 / 2.0); double v_25996 = ((u_25994 < half5_25995) ? u_25994 : (u_25994 - half5_25995)); double dir_25997 = ((u_25994 < half5_25995) ? 1.0 : (-1.0)); Value p_25998 = ({ const Value t48317[] = {Value(v_25996), Value(13.0), Value((13.0 + way3_25986))}; call(G.ease_227, undefined, t48317, uint32_t(3)); }); Value X_25999 = ({ Value t48318 = add(a2_25973, Value(45.0)); add(t48318, Value((num(((dir_25997 > 0.0) ? p_25998 : Value((1.0 - num(p_25998))))) * (len2_25975 - 90.0)))); }); Value q2_26000 = (truthy(k2_25993) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_26001 = 0.0;
for (; (e_26001 < n3_25983); (e_26001 = (e_26001 + 1.0))) {
{
Value Xc_26002 = add(X_25999, Value(((dir_25997 * (1.5 - e_26001)) * (car3_25984 + 0.5)))); Value x_26003 = ({ const Value t48320[] = {Xc_26002, Value(z_25971)}; call(PX_25966, undefined, t48320, uint32_t(2)); });
if ((less(x_26003, Value((num(get(get(K_25960, NM(107), SITE(30649)), NM(7), SITE(30650))) - (car3_25984 * m3_25972))), 0) || less(x_26003, add(get(K_25960, NM(315), SITE(30651)), Value((car3_25984 * m3_25972))), 1))) {
continue;
}
Value P15_26004 = ({ const Value t48321[] = {K_25960, x_26003, Value(({ double t48322 = f2929(Xc_26002, PY_25967, world_25965, z_25971, m3_25972); (t48322 - ((0.5 + (num(k2_25993) * 0.2)) * m3_25972)); })), Value(m3_25972), ink_25977, Value(dir_25997)}; call(G.pen5_2429, undefined, t48321, uint32_t(6)); });
(void)({ const Value t48323 = P15_26004; ({ const Value t48324[] = {Value(((-car3_25984) / 2.0)), Value(0.3), Value(car3_25984), Value(3.1), ({ const Value t48325[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_25976, undefined, t48325, uint32_t(1)); })}; invoke(t48323, NM(107), SITE(30652), t48324, uint32_t(5)); }); });
(void)({ const Value t48326 = P15_26004; ({ const Value t48327[] = {Value(((-car3_25984) / 2.0)), Value(0.5), Value(car3_25984), Value(0.5), ({ const Value t48328[] = {q2_26000}; call(mat5_25976, undefined, t48328, uint32_t(1)); }), Value(false)}; invoke(t48326, NM(107), SITE(30653), t48327, uint32_t(6)); }); });
if (!truthy(e_26001)) {
(void)({ const Value t48329 = P15_26004; ({ const Value t48330[] = {listed({listed({Value(((car3_25984 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_25984 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_25984 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_25984 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48331[] = {q2_26000}; call(mat5_25976, undefined, t48331, uint32_t(1)); })}; invoke(t48329, NM(260), SITE(30654), t48330, uint32_t(2)); }); });
}
Value w_26005 = ({ const Value t48332 = K_25960; ({ const Value t48333[] = {({ const Value t48334 = K_25960; ({ const Value t48335[] = {({ const Value t48336 = L3_25963; ({ const Value t48337[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48336, NM(282), SITE(30655), t48337, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_25963, NM(218), SITE(30656)))))}; invoke(t48334, NM(249), SITE(30657), t48335, uint32_t(3)); }); })}; invoke(t48332, NM(248), SITE(30658), t48333, uint32_t(1)); }); });
(void)({ const Value t48338 = c2_25962; invoke(t48338, NM(174), SITE(30659), nullptr, uint32_t(0)); });
{ double j_26006 = 0.0;
for (; (j_26006 < 7.0); (j_26006 = (j_26006 + 1.0))) {
(void)({ const Value t48340 = c2_25962; ({ const Value t48341[] = {Value((num(({ const Value t48342 = P15_26004; ({ const Value t48343[] = {Value(((((-car3_25984) / 2.0) + 1.0) + (j_26006 * 2.9)))}; invoke(t48342, NM(108), SITE(30660), t48343, uint32_t(1)); }); })) - ((dir_25997 < 0.0) ? (2.1 * m3_25972) : 0.0))), ({ const Value t48344 = P15_26004; ({ const Value t48345[] = {Value(2.8)}; invoke(t48344, NM(256), SITE(30661), t48345, uint32_t(1)); }); }), Value((2.1 * m3_25972)), Value((1.35 * m3_25972))}; invoke(t48340, NM(229), SITE(30662), t48341, uint32_t(4)); }); });
} }
(void)({ const Value t48346 = w_26005; set(c2_25962, NM(25), t48346, SITE(30663)); t48346; });
(void)({ const Value t48347 = c2_25962; invoke(t48347, NM(176), SITE(30664), nullptr, uint32_t(0)); });
if ((less(get(L3_25963, NM(218), SITE(30665)), Value(0.01), 1) && !truthy(e_26001))) {
(void)({ const Value t48348[] = {K_25960, ({ const Value t48349 = P15_26004; ({ const Value t48350[] = {Value((car3_25984 / 2.0))}; invoke(t48349, NM(108), SITE(30666), t48350, uint32_t(1)); }); }), ({ const Value t48351 = P15_26004; ({ const Value t48352[] = {Value(1.0)}; invoke(t48351, NM(256), SITE(30667), t48352, uint32_t(1)); }); }), Value((3.0 * m3_25972)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_25963, NM(218), SITE(30668)))))}; call(G.glow3_2430, undefined, t48348, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48353 = c2_25962; invoke(t48353, NM(174), SITE(30669), nullptr, uint32_t(0)); });
Value l_25987 = Value(array());
{ double X_26007 = x02_25981;
for (; (X_26007 < x12_25982); (void)(X_26007 = (X_26007 + 12.0))) {
(void)({ const Value t48355 = l_25987; ({ const Value t48356[] = {Value(X_26007)}; invoke(t48355, NM(2), SITE(30670), t48356, uint32_t(1)); }); });
} }
(void)({ const Value t48357 = l_25987; ({ const Value t48358[] = {Value(x12_25982)}; invoke(t48357, NM(2), SITE(30671), t48358, uint32_t(1)); }); });
(void)({ const Value t48359 = l_25987; ({ const Value t48360[] = {Value(function(w2930, "", 2, {c2_25962, PX_25966, Value(z_25971), Value(m3_25972), PY_25967, world_25965}, 2))}; invoke(t48359, NM(21), SITE(30672), t48360, uint32_t(1)); }); });
for (Walk t48361(({ const Value t48363 = ({ const Value t48362 = l_25987; invoke(t48362, NM(226), SITE(30673), nullptr, uint32_t(0)); }); invoke(t48363, NM(216), SITE(30674), nullptr, uint32_t(0)); })); t48361.next();) { Value X_26010 = t48361.now();
(void)({ const Value t48364 = c2_25962; ({ const Value t48365[] = {({ const Value t48366[] = {X_26010, Value(z_25971)}; call(PX_25966, undefined, t48366, uint32_t(2)); }), Value((f2929(X_26010, PY_25967, world_25965, z_25971, m3_25972) + (1.7 * m3_25972)))}; invoke(t48364, NM(180), SITE(30675), t48365, uint32_t(2)); }); });
}
(void)({ const Value t48367 = c2_25962; invoke(t48367, NM(179), SITE(30676), nullptr, uint32_t(0)); });
(void)({ const Value t48368 = con_25978; set(c2_25962, NM(25), t48368, SITE(30677)); t48368; });
(void)({ const Value t48369 = c2_25962; invoke(t48369, NM(176), SITE(30678), nullptr, uint32_t(0)); });
(void)({ const Value t48370 = ink_25977; set(c2_25962, NM(173), t48370, SITE(30679)); t48370; });
(void)({ const Value t48371 = c2_25962; invoke(t48371, NM(178), SITE(30680), nullptr, uint32_t(0)); });
(void)({ const Value t48372 = c2_25962; invoke(t48372, NM(174), SITE(30681), nullptr, uint32_t(0)); });
(void)({ const Value t48373 = l_25987; ({ const Value t48374[] = {Value(function(w2931, "", 2, {c2_25962, PX_25966, Value(z_25971), Value(m3_25972), PY_25967, world_25965}, 2))}; invoke(t48373, NM(21), SITE(30682), t48374, uint32_t(1)); }); });
(void)({ const Value t48376 = ({ const Value t48375[] = {K_25960, Value(0.3)}; call(G.shade5_2505, undefined, t48375, uint32_t(2)); }); set(c2_25962, NM(173), t48376, SITE(30683)); t48376; });
(void)({ const Value t48377 = c2_25962; invoke(t48377, NM(178), SITE(30684), nullptr, uint32_t(0)); });
double k_25988 = Jmax(2.0, (Jround((len2_25975 / 1100.0)) + 1.0));
{ double i_26013 = 0.0;
for (; (i_26013 < k_25988); (i_26013 = (i_26013 + 1.0))) {
{
Value X_26014 = ({ Value t48380 = add(a2_25973, Value((G.STOPS_2527 / 2.0))); add(t48380, Value((({ double t48379 = (len2_25975 - G.STOPS_2527); (t48379 * i_26013); }) / (k_25988 - 1.0)))); }); Value x_26015 = ({ const Value t48381[] = {X_26014, Value(z_25971)}; call(PX_25966, undefined, t48381, uint32_t(2)); }); double h4_26016 = (G.STOPS_2527 / 2.0);
if ((less(x_26015, Value((num(get(get(K_25960, NM(107), SITE(30685)), NM(7), SITE(30686))) - (h4_26016 * m3_25972))), 0) || less(x_26015, add(get(K_25960, NM(315), SITE(30687)), Value((h4_26016 * m3_25972))), 1))) {
continue;
}
Value P15_26017 = ({ const Value t48382[] = {K_25960, x_26015, ({ const Value t48383[] = {({ const Value t48384 = world_25965; ({ const Value t48385[] = {X_26014}; invoke(t48384, NM(40), SITE(30688), t48385, uint32_t(1)); }); }), Value(z_25971)}; call(PY_25967, undefined, t48383, uint32_t(2)); }), Value(m3_25972), ink_25977}; call(G.pen5_2429, undefined, t48382, uint32_t(5)); }); double D10_26018 = G.DECK_2526;
(void)({ const Value t48386 = P15_26017; ({ const Value t48387[] = {Value((-h4_26016)), Value((D10_26018 - 1.8)), Value(G.STOPS_2527), Value(3.0), ({ const Value t48388[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_25976, undefined, t48388, uint32_t(1)); })}; invoke(t48386, NM(107), SITE(30689), t48387, uint32_t(5)); }); });
(void)({ const Value t48389 = P15_26017; ({ const Value t48390[] = {listed({listed({Value(((-h4_26016) - 1.0)), Value((D10_26018 + 5.4))}), listed({Value(((-h4_26016) * 0.5)), Value((D10_26018 + 7.6)), Value(0.0), Value((D10_26018 + 7.6))}), listed({Value((h4_26016 * 0.5)), Value((D10_26018 + 7.6)), Value((h4_26016 + 1.0)), Value((D10_26018 + 5.4))}), listed({Value((h4_26016 * 0.5)), Value((D10_26018 + 6.7)), Value(0.0), Value((D10_26018 + 6.7))}), listed({Value(((-h4_26016) * 0.5)), Value((D10_26018 + 6.7)), Value(((-h4_26016) - 1.0)), Value((D10_26018 + 5.4))})}), ({ const Value t48391[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_25976, undefined, t48391, uint32_t(1)); })}; invoke(t48389, NM(501), SITE(30690), t48390, uint32_t(2)); }); });
(void)({ const Value t48392 = P15_26017; ({ const Value t48393[] = {({ const Value t48394 = global(NM(169), SITE(30691)); ({ const Value t48395[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2932, "", 2, {Value(h4_26016), Value(D10_26018)}, 2))}; invoke(t48394, NM(125), SITE(30692), t48395, uint32_t(2)); }); }), ({ const Value t48396[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_25976, undefined, t48396, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_25972)))}; invoke(t48392, NM(261), SITE(30693), t48393, uint32_t(3)); }); });
(void)({ const Value t48397 = P15_26017; ({ const Value t48398[] = {Value((-6.0)), Value((D10_26018 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48399[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_25976, undefined, t48399, uint32_t(1)); })}; invoke(t48397, NM(107), SITE(30694), t48398, uint32_t(5)); }); });
(void)({ const Value t48400 = P15_26017; ({ const Value t48401[] = {({ Value t48403 = listed({TX(2057), TX(2058), TX(2059), TX(2060), TX(2061)}); element(t48403, Jmod(({ double t48402 = i_26013; (t48402 + std::floor((num(get(t_25961, NM(77), SITE(30695))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_26018 - 0.62)), Value(0.85), ({ const Value t48404[] = {G.WHITE14_2500, Value(0.95)}; call(css12_25964, undefined, t48404, uint32_t(2)); })}; invoke(t48400, NM(37), SITE(30696), t48401, uint32_t(5)); }); });
for (Walk t48405(listed({Value((-1.0)), Value(1.0)})); t48405.next();) { Value d_26021 = t48405.now();
{
(void)({ const Value t48406 = P15_26017; ({ const Value t48407[] = {listed({listed({Value(((num(d_26021) * h4_26016) * 0.72)), Value((D10_26018 - 1.8))}), listed({Value((num(d_26021) * ((h4_26016 * 0.72) + 2.4))), Value((D10_26018 - 1.8))}), listed({Value((num(d_26021) * ((h4_26016 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_26021) * ((h4_26016 * 0.72) - 12.4))), Value(0.0)})}), dk_25979}; invoke(t48406, NM(260), SITE(30697), t48407, uint32_t(2)); }); });
}
}
if (less(get(L3_25963, NM(218), SITE(30698)), Value(0.01), 1)) {
(void)({ const Value t48408[] = {K_25960, P15_26017, ({ const Value t48409 = global(NM(169), SITE(30699)); ({ const Value t48410[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2933, "", 2, {Value(h4_26016), Value(D10_26018)}, 2))}; invoke(t48409, NM(125), SITE(30700), t48410, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2484, undefined, t48408, uint32_t(6)); });
}
{ double e_26024 = 0.0;
for (; (e_26024 < 5.0); (e_26024 = (e_26024 + 1.0))) {
if (less(({ const Value t48412[] = {Value(i_26013), Value(e_26024), Value(double(i32(num(get(t_25961, NM(77), SITE(30701)))) | i32(0.0)))}; call(G.hash_228, undefined, t48412, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48413 = P15_26017; ({ const Value t48414[] = {listed({listed({listed({Value((((-h4_26016) + 8.0) + (e_26024 * 10.0))), Value((D10_26018 + 1.2))}), listed({Value((((-h4_26016) + 8.0) + (e_26024 * 10.0))), Value((D10_26018 + 2.4))})})}), ({ const Value t48415[] = {({ Value t48416 = G.FRUIT3_2486; element(t48416, e_26024); })}; call(mat5_25976, undefined, t48415, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_25972)))}; invoke(t48413, NM(261), SITE(30702), t48414, uint32_t(3)); }); });
(void)({ const Value t48417 = P15_26017; ({ const Value t48418[] = {Value((((-h4_26016) + 8.0) + (e_26024 * 10.0))), Value((D10_26018 + 2.6)), Value(0.14), ({ const Value t48419[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_25976, undefined, t48419, uint32_t(1)); }), Value(false)}; invoke(t48417, NM(246), SITE(30703), t48418, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// thicket2 84229
Value f2994(Value K_26530, Value n3_26531, Value z_26532, Value i0_26533, Value N8_26534, Value x02_26535, Value dx_26536, Value SP_26537, Value Y_26538) { Globals& G = *now_; 
const Value t49483 = K_26530; needObject(t49483); Value c2_26539 = get(t49483, NM(154), SITE(31257)); Value css12_26540 = get(t49483, NM(248), SITE(31258)); Value L3_26541 = get(t49483, NM(186), SITE(31259)); Value PY_26542 = get(t49483, NM(312), SITE(31260)); Value land2_26543 = get(t49483, NM(78), SITE(31261)); Value world_26544 = get(t49483, NM(144), SITE(31262)); Value f3_26545 = get(t49483, NM(196), SITE(31263)); Value dz_26546 = get(t49483, NM(300), SITE(31264)); double m3_26547 = (num(f3_26545) / num(add(z_26532, dz_26546))); Value q2_26548 = element(get(land2_26543, NM(641), SITE(31265)), n3_26531); Value base10_26549 = ({ const Value t49484[] = {Value(0.0), z_26532}; call(PY_26542, undefined, t49484, uint32_t(2)); }); Value col_26550 = ({ const Value t49485 = K_26530; ({ const Value t49486[] = {z_26532, ({ const Value t49487 = L3_26541; ({ const Value t49488[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49487, NM(282), SITE(31266), t49488, uint32_t(1)); }); })}; invoke(t49485, NM(299), SITE(31267), t49486, uint32_t(2)); }); }); Value foot_2_26551 = ({ const Value t49489 = K_26530; ({ const Value t49490[] = {z_26532, ({ const Value t49491 = K_26530; ({ const Value t49492[] = {({ const Value t49493 = L3_26541; ({ const Value t49494[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49493, NM(282), SITE(31268), t49494, uint32_t(1)); }); }), G.BLACK14_2664, Value(0.2)}; invoke(t49491, NM(249), SITE(31269), t49492, uint32_t(3)); }); })}; invoke(t49489, NM(299), SITE(31270), t49490, uint32_t(2)); }); });
Box* l_26552 = box(Value(array()));

{ double i_26555 = 0.0;
for (; less(Value(i_26555), N8_26534, 0); (i_26555 = (i_26555 + 1.0))) {
{
Value h4_26556 = ({ Value t49498 = get(q2_26548, NM(197), SITE(31271)); element(t49498, ({ const Value t49496 = land2_26543; ({ const Value t49497[] = {n3_26531, f3_26545, add(i0_26533, Value(i_26555))}; invoke(t49496, NM(1404), SITE(31272), t49497, uint32_t(3)); }); })); }); double X_26557 = (num(add(i0_26533, Value(i_26555))) * num(dx_26536));
if ((less(h4_26556, Value(0.2), 1) && less(({ Value t49501 = ({ const Value t49499[] = {K_26530, Value(X_26557), TX(2085)}; call(G.share4_2698, undefined, t49499, uint32_t(3)); }); add(t49501, ({ const Value t49500[] = {K_26530, Value(X_26557), TX(2086)}; call(G.share4_2698, undefined, t49500, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49502 = l_26552->v; ({ const Value t49503[] = {listed({add(x02_26535, Value((i_26555 * num(SP_26537)))), ({ const Value t49504[] = {add(h4_26556, Value(({ Value t49508 = element(G.WALL2_2699, z_26532); (num(t49508) * ({ double t49507 = (0.55 + (0.5 * num(({ const Value t49505[] = {get(world_26544, NM(131), SITE(31273)), add(Value(1640.0), n3_26531), Value((num(add(i0_26533, Value(i_26555))) / 5.0))}; call(G.noise_229, undefined, t49505, uint32_t(3)); })))); (t49507 + (0.22 * num(({ const Value t49506[] = {get(world_26544, NM(131), SITE(31274)), Value(1641.0), add(i0_26533, Value(i_26555)), n3_26531}; call(G.hash_228, undefined, t49506, uint32_t(4)); })))); })); }))), z_26532}; call(PY_26542, undefined, t49504, uint32_t(2)); })})}; invoke(t49502, NM(2), SITE(31275), t49503, uint32_t(1)); }); });
} else {
(void)f2995(l_26552, c2_26539, base10_26549, css12_26540, col_26550, K_26530, L3_26541, z_26532, foot_2_26551, m3_26547);
}
}
} }
(void)f2995(l_26552, c2_26539, base10_26549, css12_26540, col_26550, K_26530, L3_26541, z_26532, foot_2_26551, m3_26547);
return undefined;
}
// cane 86630
Value f3058(Value K_27171, Value n3_27172, Value z_27173, Value i0_27174, Value N8_27175, Value x02_27176, Value dx_27177, Value SP_27178, Value Y_27179) { Globals& G = *now_; 
const Value t50692 = K_27171; needObject(t50692); Value c2_27180 = get(t50692, NM(154), SITE(32018)); Value css12_27181 = get(t50692, NM(248), SITE(32019)); Value mixc17_27182 = get(t50692, NM(249), SITE(32020)); Value L3_27183 = get(t50692, NM(186), SITE(32021)); Value world_27184 = get(t50692, NM(144), SITE(32022)); Value tone3_27185 = get(t50692, NM(299), SITE(32023)); Value f3_27186 = get(t50692, NM(196), SITE(32024)); Value dz_27187 = get(t50692, NM(300), SITE(32025)); double m3_27188 = (num(f3_27186) / num(add(z_27173, dz_27187))); Value F6_27189 = element(G.CANE_2769, z_27173); Value sd_27190 = get(world_27184, NM(131), SITE(32026)); Value ripe_27191 = ({ const Value t50693[] = {K_27171}; call(G.season2_2741, undefined, t50693, uint32_t(1)); }); double wind_27192 = (std::sin((num(get(K_27171, NM(148), SITE(32027))) * 0.8)) * 0.12);

Value green4_27195 = ({ const Value t50694[] = {z_27173, ({ const Value t50695 = L3_27183; ({ const Value t50696[] = {({ const Value t50697[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27191) * 0.4))}; call(mixc17_27182, undefined, t50697, uint32_t(3)); })}; invoke(t50695, NM(282), SITE(32028), t50696, uint32_t(1)); }); })}; call(tone3_27185, undefined, t50694, uint32_t(2)); }); Value soil_27196 = ({ const Value t50698[] = {z_27173, ({ const Value t50699 = L3_27183; ({ const Value t50700[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50699, NM(282), SITE(32029), t50700, uint32_t(1)); }); })}; call(tone3_27185, undefined, t50698, uint32_t(2)); }); Value run9_27197 = Value(array());
Box* l_27198 = box(Value(array())); Box* what_27199 = box(Value(0.0));

{ double i_27204 = 0.0;
for (; less(Value(i_27204), N8_27175, 0); (i_27204 = (i_27204 + 1.0))) {
{
double X_27205 = (num(add(i0_27174, Value(i_27204))) * num(dx_27177)); double u_27206 = ({ double t50702 = (X_27205 / num(F6_27189)); (t50702 - std::floor((X_27205 / num(F6_27189)))); }); Value on13_27207 = ({ const Value t50710 = ({ const bool t50707 = ((less(({ const Value t50703[] = {K_27171, Value(X_27205), TX(2104)}; call(G.share5_2767, undefined, t50703, uint32_t(3)); }), Value(0.55), 1) && (u_27206 > 0.05)) && (u_27206 < 0.95)); !t50707 ? Value(t50707) : ({ const bool t50706 = less(z_27173, Value(130.0), 1); t50706 ? Value(t50706) : ({ const Value t50704 = K_27171; ({ const Value t50705[] = {Value(X_27205), Value(26.0)}; invoke(t50704, NM(320), SITE(32030), t50705, uint32_t(2)); }); }); }); }); !truthy(t50710) ? t50710 : Value(less(({ const Value t50708 = get(K_27171, NM(78), SITE(32031)); ({ const Value t50709[] = {Value(X_27205), z_27173}; invoke(t50708, NM(321), SITE(32032), t50709, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27208 = (truthy(on13_27207) ? f3060(X_27205, sd_27190, F6_27189, n3_27172) : (-1.0)); double w_27209 = ((h4_27208 < 0.0) ? 0.0 : ((h4_27208 == 0.0) ? 1.0 : ((h4_27208 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27209), what_27199->v)) {
{
(void)f3061(l_27198, run9_27197, what_27199);
(void)(what_27199->v = Value(w_27209));
}
}
if (truthy(w_27209)) {
(void)({ const Value t50711 = l_27198->v; ({ const Value t50712[] = {listed({add(x02_27176, Value((i_27204 * num(SP_27178)))), element(Y_27179, i_27204), Value(h4_27208), add(i0_27174, Value(i_27204))})}; invoke(t50711, NM(2), SITE(32033), t50712, uint32_t(1)); }); });
}
}
} }
(void)f3061(l_27198, run9_27197, what_27199);
for (Walk t50713(run9_27197); t50713.next();) { const Value t50714 = listOf(t50713.now()); Value w_27210 = element(t50714, 0.0); Value q2_27211 = element(t50714, 1.0);
{
(void)({ const Value t50715 = c2_27180; invoke(t50715, NM(174), SITE(32034), nullptr, uint32_t(0)); });
if (equal(w_27210, Value(1.0))) {
{
double d_27212 = Jmax(1.4, (({ Value t50720 = ({ const Value t50716 = K_27171; ({ const Value t50717[] = {Value(0.0), Value((num(z_27173) * 0.84))}; invoke(t50716, NM(312), SITE(32035), t50717, uint32_t(2)); }); }); (num(t50720) - num(({ const Value t50718 = K_27171; ({ const Value t50719[] = {Value(0.0), z_27173}; invoke(t50718, NM(312), SITE(32036), t50719, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t50721 = c2_27180; ({ const Value t50722[] = {element(element(q2_27211, 0.0), 0.0), element(element(q2_27211, 0.0), 1.0)}; invoke(t50721, NM(181), SITE(32037), t50722, uint32_t(2)); }); });
for (Walk t50723(q2_27211); t50723.next();) { Value p_27213 = t50723.now();
(void)({ const Value t50724 = c2_27180; ({ const Value t50725[] = {element(p_27213, 0.0), element(p_27213, 1.0)}; invoke(t50724, NM(180), SITE(32038), t50725, uint32_t(2)); }); });
}
for (Walk t50726(({ const Value t50728 = ({ const Value t50727 = q2_27211; invoke(t50727, NM(226), SITE(32039), nullptr, uint32_t(0)); }); invoke(t50728, NM(216), SITE(32040), nullptr, uint32_t(0)); })); t50726.next();) { Value p_27214 = t50726.now();
(void)({ const Value t50729 = c2_27180; ({ const Value t50730[] = {element(p_27214, 0.0), add(element(p_27214, 1.0), Value(d_27212))}; invoke(t50729, NM(180), SITE(32041), t50730, uint32_t(2)); }); });
}
(void)({ const Value t50731 = c2_27180; invoke(t50731, NM(179), SITE(32042), nullptr, uint32_t(0)); });
(void)({ const Value t50733 = ({ const Value t50732[] = {soil_27196, Value(0.9)}; call(css12_27181, undefined, t50732, uint32_t(2)); }); set(c2_27180, NM(25), t50733, SITE(32043)); t50733; });
(void)({ const Value t50734[] = {Value(function(w3062, "", 0, {c2_27180}, 2))}; call(G.plain_468, undefined, t50734, uint32_t(1)); });
continue;
}
}
(void)({ const Value t50735 = c2_27180; ({ const Value t50736[] = {element(element(q2_27211, 0.0), 0.0), add(element(element(q2_27211, 0.0), 1.0), Value(2.0))}; invoke(t50735, NM(181), SITE(32044), t50736, uint32_t(2)); }); });
for (Walk t50737(q2_27211); t50737.next();) { Value p_27215 = t50737.now();
{
Value j_27216 = ({ const Value t50738[] = {element(p_27215, 3.0), n3_27172}; call(G.hash_228, undefined, t50738, uint32_t(2)); }); double k_27217 = (equal(w_27210, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t50739 = c2_27180; ({ const Value t50740[] = {Value((({ Value t50741 = element(p_27215, 0.0); (num(t50741) - (num(SP_27178) * 0.3)); }) + ((wind_27192 * m3_27188) * k_27217))), Value(({ Value t50743 = element(p_27215, 1.0); (num(t50743) - (num(({ Value t50742 = element(p_27215, 2.0); add(t50742, Value((k_27217 * ((0.7 * num(j_27216)) - 0.2)))); })) * m3_27188)); }))}; invoke(t50739, NM(180), SITE(32045), t50740, uint32_t(2)); }); });
(void)({ const Value t50744 = c2_27180; ({ const Value t50745[] = {({ Value t50746 = element(p_27215, 0.0); add(t50746, Value((num(SP_27178) * 0.2))); }), Value(({ Value t50748 = element(p_27215, 1.0); (num(t50748) - (({ Value t50747 = element(p_27215, 2.0); (num(t50747) - (k_27217 * (0.2 + (0.3 * num(j_27216))))); }) * m3_27188)); }))}; invoke(t50744, NM(180), SITE(32046), t50745, uint32_t(2)); }); });
}
}
(void)({ const Value t50749 = c2_27180; ({ const Value t50750[] = {element(({ const Value t50751 = q2_27211; ({ const Value t50752[] = {Value((-1.0))}; invoke(t50751, NM(53), SITE(32047), t50752, uint32_t(1)); }); }), 0.0), add(element(({ const Value t50753 = q2_27211; ({ const Value t50754[] = {Value((-1.0))}; invoke(t50753, NM(53), SITE(32048), t50754, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t50749, NM(180), SITE(32049), t50750, uint32_t(2)); }); });
(void)({ const Value t50755 = c2_27180; invoke(t50755, NM(179), SITE(32050), nullptr, uint32_t(0)); });
(void)({ const Value t50760 = ({ const Value t50756[] = {(equal(w_27210, Value(3.0)) ? green4_27195 : ({ const Value t50757[] = {z_27173, ({ const Value t50758 = L3_27183; ({ const Value t50759[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t50758, NM(282), SITE(32051), t50759, uint32_t(1)); }); })}; call(tone3_27185, undefined, t50757, uint32_t(2)); }))}; call(css12_27181, undefined, t50756, uint32_t(1)); }); set(c2_27180, NM(25), t50760, SITE(32052)); t50760; });
(void)({ const Value t50761[] = {Value(function(w3063, "", 0, {c2_27180}, 2))}; call(G.row_465, undefined, t50761, uint32_t(1)); });
if (less(z_27173, Value(300.0), 0)) {
{
(void)({ const Value t50763 = ({ const Value t50762[] = {get(K_27171, NM(48), SITE(32053)), Value(0.3)}; call(css12_27181, undefined, t50762, uint32_t(2)); }); set(c2_27180, NM(173), t50763, SITE(32054)); t50763; });
(void)({ const double t50764 = 0.7; set(c2_27180, NM(177), Value(t50764), SITE(32055)); t50764; });
(void)({ const Value t50765 = c2_27180; invoke(t50765, NM(178), SITE(32056), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27210, Value(3.0)) && less(z_27173, Value(300.0), 0))) {
{
(void)({ const Value t50766 = c2_27180; invoke(t50766, NM(174), SITE(32057), nullptr, uint32_t(0)); });
for (Walk t50767(q2_27211); t50767.next();) { Value p_27218 = t50767.now();
{ double e_27219 = 0.0;
for (; ({ double t50769 = e_27219; (t50769 < (less(z_27173, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27219 = (e_27219 + 1.0))) {
{
Value x_27220 = ({ Value t50771 = element(p_27218, 0.0); add(t50771, Value((num(SP_27178) * num(({ const Value t50770[] = {element(p_27218, 3.0), Value(e_27219), Value(7.0)}; call(G.hash_228, undefined, t50770, uint32_t(3)); }))))); }); double t_27221 = (({ double t50773 = (0.5 + (0.45 * num(({ const Value t50772[] = {element(p_27218, 3.0), Value(e_27219), Value(8.0)}; call(G.hash_228, undefined, t50772, uint32_t(3)); })))); (t50773 * num(element(p_27218, 2.0))); }) * m3_27188);
(void)({ const Value t50774 = c2_27180; ({ const Value t50775[] = {x_27220, add(element(p_27218, 1.0), Value(1.0))}; invoke(t50774, NM(181), SITE(32058), t50775, uint32_t(2)); }); });
(void)({ const Value t50776 = c2_27180; ({ const Value t50777[] = {add(x_27220, Value(((wind_27192 * m3_27188) * 0.4))), Value((num(element(p_27218, 1.0)) - t_27221))}; invoke(t50776, NM(180), SITE(32059), t50777, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t50780 = ({ const Value t50778[] = {({ const Value t50779[] = {green4_27195, G.BLACK15_2731, Value(0.3)}; call(mixc17_27182, undefined, t50779, uint32_t(3)); }), Value(0.5)}; call(css12_27181, undefined, t50778, uint32_t(2)); }); set(c2_27180, NM(173), t50780, SITE(32060)); t50780; });
(void)({ const double t50781 = 0.8; set(c2_27180, NM(177), Value(t50781), SITE(32061)); t50781; });
(void)({ const Value t50782 = c2_27180; invoke(t50782, NM(178), SITE(32062), nullptr, uint32_t(0)); });
if (less(ripe_27191, Value(0.4), 1)) {
{
(void)({ const Value t50783 = c2_27180; invoke(t50783, NM(174), SITE(32063), nullptr, uint32_t(0)); });
for (Walk t50784(q2_27211); t50784.next();) { Value p_27222 = t50784.now();
if (less(({ const Value t50785[] = {element(p_27222, 3.0), Value(9.0)}; call(G.hash_228, undefined, t50785, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27223 = ({ Value t50786 = element(p_27222, 1.0); (num(t50786) - (num(add(element(p_27222, 2.0), Value(0.5))) * m3_27188)); });
(void)({ const Value t50787 = c2_27180; ({ const Value t50788[] = {element(p_27222, 0.0), Value((y_27223 + (0.6 * m3_27188)))}; invoke(t50787, NM(181), SITE(32064), t50788, uint32_t(2)); }); });
(void)({ const Value t50789 = c2_27180; ({ const Value t50790[] = {add(add(element(p_27222, 0.0), Value((wind_27192 * m3_27188))), Value((0.3 * m3_27188))), Value((y_27223 - (0.3 * m3_27188)))}; invoke(t50789, NM(180), SITE(32065), t50790, uint32_t(2)); }); });
}
}
}
(void)({ const Value t50795 = ({ const Value t50791[] = {({ const Value t50792[] = {z_27173, ({ const Value t50793 = L3_27183; ({ const Value t50794[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t50793, NM(282), SITE(32066), t50794, uint32_t(1)); }); })}; call(tone3_27185, undefined, t50792, uint32_t(2)); }), Value((0.75 * num(ripe_27191)))}; call(css12_27181, undefined, t50791, uint32_t(2)); }); set(c2_27180, NM(173), t50795, SITE(32067)); t50795; });
(void)({ const double t50796 = Jmax(0.9, (0.2 * m3_27188)); set(c2_27180, NM(177), Value(t50796), SITE(32068)); t50796; });
(void)({ const Value t50797 = c2_27180; invoke(t50797, NM(178), SITE(32069), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// r 91604
Value f3145(double i_27919, Value Q5_27911, Value z_27912, double j_27913) { Globals& G = *now_; 
return ({ const Value t52571[] = {({ const Value t52572 = get(Q5_27911, NM(1625), SITE(33104)); !t52572.none() ? t52572 : get(Q5_27911, NM(131), SITE(33105)); }), Value((7100.0 + i_27919)), Value(double(i32(num(z_27912)) | i32(0.0))), Value(j_27913)}; call(G.hash_228, undefined, t52571, uint32_t(4)); });
}
// columns 91650
Value f3156(Value K_27985, Value Q5_27986, double z_27987, Value o_27988) { Globals& G = *now_; 
const Value t52680 = listOf(({ const Value t52679[] = {K_27985, Value(z_27987), Value(50.0)}; call(G.span3_2934, undefined, t52679, uint32_t(3)); })); Value x02_27989 = element(t52680, 0.0); Value x12_27990 = element(t52680, 1.0); double h4_27991 = Jround(num(({ const Value t52681 = Q5_27986; ({ const Value t52682[] = {Value(z_27987)}; invoke(t52681, NM(13), SITE(33188), t52682, uint32_t(1)); }); })));
{ double i_27992 = std::floor((num(x02_27989) / num(get(o_27988, NM(1626), SITE(33189)))));
for (; ({ double t52684 = i_27992; (t52684 <= std::ceil((num(x12_27990) / num(get(o_27988, NM(1626), SITE(33190)))))); }); (i_27992 = (i_27992 + 1.0))) {
{
double X_27993 = ({ double t52687 = ({ double t52686 = (i_27992 + 0.5); (t52686 + (0.3 * (num(({ const Value t52685[] = {get(Q5_27986, NM(131), SITE(33191)), Value(7150.0), Value(double(i32(z_27987) | i32(0.0))), Value(i_27992)}; call(G.hash_228, undefined, t52685, uint32_t(4)); })) - 0.5))); }); (t52687 * num(get(o_27988, NM(1626), SITE(33192)))); });
if ((({ Value t52690 = ({ const Value t52688[] = {get(Q5_27986, NM(131), SITE(33193)), Value(7151.0), Value(double(i32(z_27987) | i32(0.0))), Value(i_27992)}; call(G.hash_228, undefined, t52688, uint32_t(4)); }); less(t52690, ({ const Value t52689 = get(o_27988, NM(60), SITE(33194)); !t52689.none() ? t52689 : Value(0.6); }), 1); }) || less(({ const Value t52691 = Q5_27986; ({ const Value t52692[] = {Value(X_27993), Value(z_27987)}; invoke(t52691, NM(1622), SITE(33195), t52692, uint32_t(2)); }); }), Value((h4_27991 * 0.8)), 0))) {
continue;
}
Value D10_27994 = ({ double t52694 = double(i32((num(({ const Value t52693[] = {get(Q5_27986, NM(131), SITE(33196)), Value(7152.0), Value(i_27992)}; call(G.hash_228, undefined, t52693, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3144(Q5_27986, Value((z_27987 + 2.0)), t52694, made(SHAPE(492), {TX(2154), listed({Value(h4_27991), Value(h4_27991)})})); });
(void)f3146(K_27985, Q5_27986, D10_27994, Value(X_27993), Value(z_27987), ({ const Value t52695 = Q5_27986; ({ const Value t52696[] = {Value(X_27993)}; invoke(t52695, NM(381), SITE(33197), t52696, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 92068
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28286 = num(c.fn->held_()[0]); const double sd_28287 = num(c.fn->held_()[1]); const bool rock3_28254 = truthy(c.fn->held_()[2]); const Value i_28283 = c.fn->held_()[3]; const Value Q5_28246 = c.fn->held_()[4];  Value B13_28291 = c[0]; 
return f3181(B13_28291, 14.4, h4_28286, sd_28287, rock3_28254, add(i_28283, Value(std::floor((num(({ const Value t53490[] = {get(Q5_28246, NM(131), SITE(33709)), Value(7450.0)}; call(G.hash_228, undefined, t53490, uint32_t(2)); })) * 22.0)))));
}
// function 92216
Value w3223(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28361 = c.fn->held_()[0]; const double n3_28375 = num(c.fn->held_()[1]);  Value q2_28378 = c[0]; 
Value h4_28379 = ({ const Value t53602[] = {q2_28378}; call(G.hx5_2933, undefined, t53602, uint32_t(1)); });
return ({ const Value t53603 = K_28361; ({ const Value t53604[] = {({ const Value t53605 = K_28361; ({ const Value t53606[] = {({ const Value t53607 = K_28361; ({ const Value t53608[] = {({ const Value t53609 = get(K_28361, NM(186), SITE(33768)); ({ const Value t53610[] = {h4_28379}; invoke(t53609, NM(282), SITE(33769), t53610, uint32_t(1)); }); }), listed({Value(((num(element(h4_28379, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28379, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28379, 2.0)) * 0.68) + 3.0))}), Value(n3_28375)}; invoke(t53607, NM(249), SITE(33770), t53608, uint32_t(3)); }); }), get(get(K_28361, NM(186), SITE(33771)), NM(78), SITE(33772)), Value(0.06)}; invoke(t53605, NM(249), SITE(33773), t53606, uint32_t(3)); }); })}; invoke(t53603, NM(248), SITE(33774), t53604, uint32_t(1)); }); });
}
// function 92505
Value w3259(const Call& c) { (void)c;   const double T5_28593 = num(c.fn->held_()[0]); const Value h4_28566 = c.fn->held_()[1]; const double v_28598 = num(c.fn->held_()[2]);  Value B13_28600 = c[0]; 
return ({ Value t54255 = get(h4_28566, NM(56), SITE(34109)); f3285(B13_28600, T5_28593, t54255, add(get(h4_28566, NM(131), SITE(34110)), Value(v_28598))); });
}
// function 92755
Value w3277(const Call& c) { (void)c;     Value x_28739 = c[0]; 
return listed({listed({x_28739, Value(1.6)}), listed({x_28739, Value(3.9)})});
}
// shell 93050
Value f3302(Value K_28928, Value Q5_28929, Value pass2_28930) { Globals& G = *now_; 
const Value t55102 = Q5_28929; needObject(t55102); Value d_28931 = get(t55102, NM(232), SITE(34643)); const Value t55103 = K_28928; needObject(t55103); Value c2_28932 = get(t55103, NM(154), SITE(34644)); Value css12_28933 = get(t55103, NM(248), SITE(34645)); Value mixc17_28934 = get(t55103, NM(249), SITE(34646)); Value L3_28935 = get(t55103, NM(186), SITE(34647)); Value f3_28936 = get(t55103, NM(196), SITE(34648)); Value dz_28937 = get(t55103, NM(300), SITE(34649)); Value G17_28938 = ({ const Value t55104 = Q5_28929; ({ const Value t55105[] = {get(d_28931, NM(1088), SITE(34650))}; invoke(t55104, NM(381), SITE(34651), t55105, uint32_t(1)); }); }); double Zc_28939 = (-num(dz_28937)); Value day17_28940 = get(L3_28935, NM(278), SITE(34652)); Value lines5_28941 = listed({construct(global(NM(412), SITE(34653)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(34654)), nullptr, uint32_t(0))}); Value P15_28942 = ({ const Value t55106[] = {({ const Value t55108 = ({ Obj* t55107 = object(1); copyInto(t55107, Value(object())); Value{t55107}; }); !truthy(t55108) ? t55108 : get(K_28928, NM(144), SITE(34655)); }), add(TX(535), Value(Jround(num(get(d_28931, NM(77), SITE(34656)))))), Value(function(w3303, "", 0, {d_28931}, 2))}; call(G.remember_2940, undefined, t55106, uint32_t(3)); });
double out10_28943 = Jmax(0.0, ({ double t55111 = ({ double t55110 = ({ Value t55109 = get(K_28928, NM(77), SITE(34657)); (num(t55109) - num(get(d_28931, NM(1088), SITE(34658)))); }); Jhypot(t55110, (Zc_28939 - num(get(d_28931, NM(1646), SITE(34659))))); }); (t55111 - num(get(d_28931, NM(115), SITE(34660)))); })); double near13_28947 = (6.0 - num(dz_28937));
if ((equal(pass2_28930, TX(702)) && less(get(L3_28935, NM(218), SITE(34661)), Value(0.02), 1))) {
{
Value x_28966 = ({ const Value t55112 = K_28928; ({ const Value t55113[] = {get(d_28931, NM(1088), SITE(34662)), get(d_28931, NM(1646), SITE(34663))}; invoke(t55112, NM(311), SITE(34664), t55113, uint32_t(2)); }); }); Value y_28967 = ({ const Value t55114 = K_28928; ({ const Value t55115[] = {G17_28938, get(d_28931, NM(1646), SITE(34665))}; invoke(t55114, NM(312), SITE(34666), t55115, uint32_t(2)); }); }); double R4_28968 = ({ double t55117 = (num(get(d_28931, NM(115), SITE(34667))) * num(f3_28936)); (t55117 / num(({ Value t55116 = add(get(d_28931, NM(1646), SITE(34668)), dz_28937); add(t55116, Value((num(get(d_28931, NM(115), SITE(34669))) * 0.4))); }))); });
(void)({ const Value t55118[] = {K_28928, x_28966, y_28967, Value((R4_28968 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t55120 = (0.3 * num(get(L3_28935, NM(218), SITE(34670)))); (t55120 * num(({ const Value t55119[] = {Value(out10_28943), Value(0.0), Value(260.0)}; call(G.ease_227, undefined, t55119, uint32_t(3)); }))); }))}; call(G.glow3_2430, undefined, t55118, uint32_t(6)); });
}
}

{ double i_28970 = 0.0;
for (; ({ double t55122 = i_28970; (t55122 < G.NU_2974); }); (i_28970 = (i_28970 + 1.0))) {
{ double j_28971 = 0.0;
for (; ({ double t55124 = j_28971; (t55124 < G.NV2_2975); }); (j_28971 = (j_28971 + 1.0))) {
{
Value a2_28972 = ({ Value t55125 = element(P15_28942, i_28970); element(t55125, j_28971); }); Value b_28973 = ({ Value t55126 = element(P15_28942, (i_28970 + 1.0)); element(t55126, j_28971); }); Value e_28974 = ({ Value t55127 = element(P15_28942, (i_28970 + 1.0)); element(t55127, (j_28971 + 1.0)); }); Value g_28975 = ({ Value t55128 = element(P15_28942, i_28970); element(t55128, (j_28971 + 1.0)); }); Value mid5_28976 = listed({Value((num(({ Value t55129 = element(a2_28972, 0.0); add(t55129, element(e_28974, 0.0)); })) / 2.0)), Value((num(({ Value t55130 = element(a2_28972, 1.0); add(t55130, element(e_28974, 1.0)); })) / 2.0)), Value((num(({ Value t55131 = element(a2_28972, 2.0); add(t55131, element(e_28974, 2.0)); })) / 2.0)), Value((num(({ Value t55132 = element(a2_28972, 3.0); add(t55132, element(e_28974, 3.0)); })) / 2.0)), Value((num(({ Value t55133 = element(a2_28972, 4.0); add(t55133, element(e_28974, 4.0)); })) / 2.0)), Value((num(({ Value t55134 = element(a2_28972, 5.0); add(t55134, element(e_28974, 5.0)); })) / 2.0))});
if ((f3309(mid5_28976, pass2_28930, K_28928, Zc_28939, G17_28938) && ({ double t55138 = ({ Value t55135 = element(a2_28972, 1.0); Value t55136 = element(b_28973, 1.0); Value t55137 = element(e_28974, 1.0); Jmin(Jmin(Jmin(num(t55135), num(t55136)), num(t55137)), num(element(g_28975, 1.0))); }); (t55138 > (12.0 - num(dz_28937))); }))) {
{
Value r_28977 = ({ const Value t55139[] = {get(d_28931, NM(131), SITE(34671)), Value(i_28970), Value(j_28971)}; call(G.hash_228, undefined, t55139, uint32_t(3)); }); Value far7_28978 = ({ const Value t55140[] = {Value(({ Value t55141 = element(a2_28972, 1.0); Jmin(num(t55141), num(element(b_28973, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_227, undefined, t55140, uint32_t(3)); }); double al_28979 = (equal(pass2_28930, TX(702)) ? ({ double t55145 = ({ double t55144 = ({ double t55143 = (0.05 + (0.07 * num(r_28977))); (t55143 * Jpow((1.0 - ({ double t55142 = j_28971; (t55142 / G.NV2_2975); })), 1.2)); }); (t55144 * (0.35 + (0.65 * num(day17_28940)))); }); (t55145 + ((0.03 * num(get(L3_28935, NM(218), SITE(34672)))) * num(r_28977))); }) : ({ double t55147 = ({ double t55146 = (0.045 + (0.1 * Jpow(num(r_28977), 2.0))); (t55146 * (0.5 + (0.5 * num(day17_28940)))); }); (t55147 + ((0.05 * num(get(L3_28935, NM(218), SITE(34673)))) * num(r_28977))); }));
double x02_28980 = ({ Value t55148 = f3305(a2_28972, K_28928); Value t55149 = f3305(b_28973, K_28928); Value t55150 = f3305(e_28974, K_28928); Jmin(Jmin(Jmin(num(t55148), num(t55149)), num(t55150)), num(f3305(g_28975, K_28928))); }); double x12_28981 = ({ Value t55151 = f3305(a2_28972, K_28928); Value t55152 = f3305(b_28973, K_28928); Value t55153 = f3305(e_28974, K_28928); Jmax(Jmax(Jmax(num(t55151), num(t55152)), num(t55153)), num(f3305(g_28975, K_28928))); });
if ((less(Value(x12_28981), get(get(K_28928, NM(107), SITE(34674)), NM(7), SITE(34675)), 1) && less(Value(x02_28980), get(K_28928, NM(315), SITE(34676)), 0))) {
{
(void)({ const Value t55154 = c2_28932; invoke(t55154, NM(174), SITE(34677), nullptr, uint32_t(0)); });
(void)({ const Value t55155 = c2_28932; ({ const Value t55156[] = {f3305(a2_28972, K_28928), f3306(a2_28972, K_28928, G17_28938)}; invoke(t55155, NM(181), SITE(34678), t55156, uint32_t(2)); }); });
(void)({ const Value t55157 = c2_28932; ({ const Value t55158[] = {f3305(b_28973, K_28928), f3306(b_28973, K_28928, G17_28938)}; invoke(t55157, NM(180), SITE(34679), t55158, uint32_t(2)); }); });
(void)({ const Value t55159 = c2_28932; ({ const Value t55160[] = {f3305(e_28974, K_28928), f3306(e_28974, K_28928, G17_28938)}; invoke(t55159, NM(180), SITE(34680), t55160, uint32_t(2)); }); });
(void)({ const Value t55161 = c2_28932; ({ const Value t55162[] = {f3305(g_28975, K_28928), f3306(g_28975, K_28928, G17_28938)}; invoke(t55161, NM(180), SITE(34681), t55162, uint32_t(2)); }); });
(void)({ const Value t55163 = c2_28932; invoke(t55163, NM(179), SITE(34682), nullptr, uint32_t(0)); });
double sun_28982 = ((equal(pass2_28930, TX(704)) && less(get(L3_28935, NM(297), SITE(34687)), Value(0.1), 1)) ? ({ Value t55170 = ({ const Value t55164[] = {Value(((({ double t55169 = ({ double t55168 = ({ double t55166 = ({ Value t55165 = get(L3_28935, NM(109), SITE(34683)); (num(t55165) * num(element(mid5_28976, 3.0))); }); (t55166 * num(get(d_28931, NM(115), SITE(34684)))); }); (t55168 + ({ double t55167 = (0.3 * num(element(mid5_28976, 5.0))); (t55167 * num(get(d_28931, NM(444), SITE(34685)))); })); }); (t55169 + (0.35 * std::sin((i_28970 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_224, undefined, t55164, uint32_t(1)); }); (num(t55170) * num(get(L3_28935, NM(297), SITE(34686)))); }) : 0.0);
(void)({ const Value t55174 = ({ const Value t55171[] = {((sun_28982 > 0.02) ? ({ const Value t55172[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE19_2931, Value(sun_28982)}; call(mixc17_28934, undefined, t55172, uint32_t(3)); }) : (equal(pass2_28930, TX(702)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t55173[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_28935, NM(218), SITE(34688)))))}; call(mixc17_28934, undefined, t55173, uint32_t(3)); }))), Value(((al_28979 + (0.4 * sun_28982)) * num(far7_28978)))}; call(css12_28933, undefined, t55171, uint32_t(2)); }); set(c2_28932, NM(25), t55174, SITE(34689)); t55174; });
(void)({ const Value t55175 = c2_28932; invoke(t55175, NM(176), SITE(34690), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t55176(listed({listed({a2_28972, g_28975, Value(1.0)}), listed({a2_28972, b_28973, Value(0.0)})})); t55176.next();) { const Value t55177 = listOf(t55176.now()); Value p_28983 = element(t55177, 0.0); Value q2_28984 = element(t55177, 1.0); Value up__28985 = element(t55177, 2.0);
{
Value m3_28986 = ({ const Value t55178 = p_28983; ({ const Value t55179[] = {Value(function(w3310, "", 2, {q2_28984}, 2))}; invoke(t55178, NM(16), SITE(34691), t55179, uint32_t(1)); }); });
if (!f3309(m3_28986, pass2_28930, K_28928, Zc_28939, G17_28938)) {
continue;
}
Value l_28987 = f3307(p_28983, q2_28984, near13_28947);
if (!truthy(l_28987)) {
continue;
}
Value z_28988 = add(Value(Jmax(near13_28947, (num(({ Value t55180 = element(element(l_28987, 0.0), 1.0); add(t55180, element(element(l_28987, 1.0), 1.0)); })) / 2.0))), dz_28937); Value x02_28989 = f3305(element(l_28987, 0.0), K_28928); Value x12_28990 = f3305(element(l_28987, 1.0), K_28928);
if (((Jmax(num(x02_28989), num(x12_28990)) < (num(get(get(K_28928, NM(107), SITE(34692)), NM(7), SITE(34693))) - 20.0)) || less(Value(Jmin(num(x02_28989), num(x12_28990))), add(get(K_28928, NM(315), SITE(34694)), Value(20.0)), 1))) {
continue;
}
Value w_28991 = ({ const Value t55181[] = {Value((((truthy(({ const Value t55182 = up__28985; !truthy(t55182) ? t55182 : Value(!truthy(Jmod(i_28970, 4.0))); })) ? 2.4 : ((j_28971 == 0.0) ? 3.0 : 1.1)) * num(f3_28936)) / num(z_28988))), Value(0.7), Value(9.0)}; call(G.clamp4_224, undefined, t55181, uint32_t(3)); }); double k_28992 = Jround((num(w_28991) * 2.0)); Value S37_28993 = element(lines5_28941, (truthy(({ const Value t55183 = up__28985; !truthy(t55183) ? t55183 : Value(!truthy(Jmod(i_28970, 4.0))); })) ? 1.0 : 0.0));
Value t_28994 = ({ const Value t55184 = S37_28993; ({ const Value t55185[] = {Value(k_28992)}; invoke(t55184, NM(191), SITE(34695), t55185, uint32_t(1)); }); });
if (!truthy(t_28994)) {
(void)({ const Value t55186 = S37_28993; ({ const Value t55187[] = {Value(k_28992), (t_28994 = Value(array()))}; invoke(t55186, NM(194), SITE(34696), t55187, uint32_t(2)); }); });
}
(void)({ const Value t55188 = t_28994; ({ const Value t55189[] = {x02_28989, f3306(element(l_28987, 0.0), K_28928, G17_28938), x12_28990, f3306(element(l_28987, 1.0), K_28928, G17_28938)}; invoke(t55188, NM(2), SITE(34697), t55189, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t55190(({ const Value t55192 = lines5_28941; invoke(t55192, NM(51), SITE(34698), nullptr, uint32_t(0)); })); t55190.next();) { const Value t55191 = listOf(t55190.now()); Value n3_28997 = element(t55191, 0.0); Value S37_28998 = element(t55191, 1.0);
for (Walk t55193(S37_28998); t55193.next();) { const Value t55194 = listOf(t55193.now()); Value k_28999 = element(t55194, 0.0); Value l_29000 = element(t55194, 1.0);
{
(void)({ const Value t55195 = c2_28932; invoke(t55195, NM(174), SITE(34699), nullptr, uint32_t(0)); });
{ double i_29002 = 0.0;
for (; ({ double t55197 = i_29002; less(Value(t55197), lengthOf(l_29000, SITE(34700)), 0); }); (void)(i_29002 = (i_29002 + 4.0))) {
{
(void)({ const Value t55198 = c2_28932; ({ const Value t55199[] = {element(l_29000, i_29002), element(l_29000, (i_29002 + 1.0))}; invoke(t55198, NM(181), SITE(34701), t55199, uint32_t(2)); }); });
(void)({ const Value t55200 = c2_28932; ({ const Value t55201[] = {element(l_29000, (i_29002 + 2.0)), element(l_29000, (i_29002 + 3.0))}; invoke(t55200, NM(180), SITE(34702), t55201, uint32_t(2)); }); });
}
} }
Value col_29001 = ({ const Value t55202[] = {({ const Value t55203 = L3_28935; ({ const Value t55204[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t55203, NM(282), SITE(34703), t55204, uint32_t(1)); }); }), get(L3_28935, NM(78), SITE(34704)), Value((equal(pass2_28930, TX(702)) ? 0.3 : 0.12))}; call(mixc17_28934, undefined, t55202, uint32_t(3)); });
(void)({ const Value t55205 = TX(86); set(c2_28932, NM(172), t55205, SITE(34705)); t55205; });
(void)({ const Value t55208 = ({ const Value t55206[] = {col_29001, Value(({ double t55207 = (equal(pass2_28930, TX(702)) ? 0.5 : 0.85); (t55207 * (truthy(n3_28997) ? 1.0 : 0.8)); }))}; call(css12_28933, undefined, t55206, uint32_t(2)); }); set(c2_28932, NM(173), t55208, SITE(34706)); t55208; });
(void)({ const double t55209 = (num(k_28999) / 2.0); set(c2_28932, NM(177), Value(t55209), SITE(34707)); t55209; });
(void)({ const Value t55210 = c2_28932; invoke(t55210, NM(178), SITE(34708), nullptr, uint32_t(0)); });
if (truthy(({ const Value t55212 = ({ const Value t55211 = n3_28997; !truthy(t55211) ? t55211 : Value(less(get(L3_28935, NM(218), SITE(34709)), Value(0.05), 1)); }); !truthy(t55212) ? t55212 : Value(!equal(pass2_28930, TX(721))); }))) {
{
(void)({ const Value t55214 = ({ const Value t55213[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_28935, NM(218), SITE(34710)))))}; call(css12_28933, undefined, t55213, uint32_t(2)); }); set(c2_28932, NM(173), t55214, SITE(34711)); t55214; });
(void)({ const double t55215 = Jmax(0.7, (num(k_28999) / 6.0)); set(c2_28932, NM(177), Value(t55215), SITE(34712)); t55215; });
(void)({ const Value t55216 = c2_28932; invoke(t55216, NM(178), SITE(34713), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55217 = TX(706); set(c2_28932, NM(172), t55217, SITE(34714)); t55217; });
}
}
}
return undefined;
}
// function 93527
Value w3360(const Call& c) { (void)c;   const double r_29288 = num(c.fn->held_()[0]); const Value li_29290 = c.fn->held_()[1];  Value g_29291 = c[0]; 
return f3353(g_29291, r_29288, li_29290);
}
// strip5 94192
Value f3388(Value a2_29581, Value b_29582, double d0_29583, double d1_29584, Value col_29585, Value c2_29578, Value p_29579) { 
(void)({ const Value t56385 = c2_29578; invoke(t56385, NM(174), SITE(35444), nullptr, uint32_t(0)); });
(void)({ const Value t56386 = c2_29578; ({ Arr* t56387 = array(1); spread(t56387, ({ const Value t56388[] = {a2_29581, Value(0.02), Value(d0_29583)}; call(p_29579, undefined, t56388, uint32_t(3)); })); const Value t56387r = invoke(t56386, NM(181), SITE(35445), t56387->a, uint32_t(t56387->n)); keep(t56387); t56387r; }); });
(void)({ const Value t56389 = c2_29578; ({ Arr* t56390 = array(1); spread(t56390, ({ const Value t56391[] = {b_29582, Value(0.02), Value(d0_29583)}; call(p_29579, undefined, t56391, uint32_t(3)); })); const Value t56390r = invoke(t56389, NM(180), SITE(35446), t56390->a, uint32_t(t56390->n)); keep(t56390); t56390r; }); });
(void)({ const Value t56392 = c2_29578; ({ Arr* t56393 = array(1); spread(t56393, ({ const Value t56394[] = {b_29582, Value(0.02), Value(d1_29584)}; call(p_29579, undefined, t56394, uint32_t(3)); })); const Value t56393r = invoke(t56392, NM(180), SITE(35447), t56393->a, uint32_t(t56393->n)); keep(t56393); t56393r; }); });
(void)({ const Value t56395 = c2_29578; ({ Arr* t56396 = array(1); spread(t56396, ({ const Value t56397[] = {a2_29581, Value(0.02), Value(d1_29584)}; call(p_29579, undefined, t56397, uint32_t(3)); })); const Value t56396r = invoke(t56395, NM(180), SITE(35448), t56396->a, uint32_t(t56396->n)); keep(t56396); t56396r; }); });
(void)({ const Value t56398 = c2_29578; invoke(t56398, NM(179), SITE(35449), nullptr, uint32_t(0)); });
(void)({ const Value t56399 = col_29585; set(c2_29578, NM(25), t56399, SITE(35450)); t56399; });
(void)({ const Value t56400 = c2_29578; invoke(t56400, NM(176), SITE(35451), nullptr, uint32_t(0)); });
return undefined;
}
// function 94275
Value w3393(const Call& c) { (void)c;     Value v_29633 = c[0]; 
return Value((num(v_29633) * 0.7));
}
// span7 95450
Value f3435(double G17_29935, Value K_29872, Value PX_29886, Value z_29874, Value box10_29891, Value dz_29885, Value f3_29884, Value right_29890) { 
return listed({Value((std::floor((({ Value t57293 = get(K_29872, NM(77), SITE(35993)); (num(t57293) - (({ double t57292 = ({ Value t57291 = ({ const Value t57290[] = {get(K_29872, NM(77), SITE(35994)), z_29874}; call(PX_29886, undefined, t57290, uint32_t(2)); }); (num(t57291) - num(get(box10_29891, NM(7), SITE(35995)))); }); (t57292 * num(add(z_29874, dz_29885))); }) / num(f3_29884))); }) / G17_29935)) - 2.0)), Value((std::ceil((num(({ Value t57296 = get(K_29872, NM(77), SITE(35996)); add(t57296, Value((({ double t57295 = (num(right_29890) - num(({ const Value t57294[] = {get(K_29872, NM(77), SITE(35997)), z_29874}; call(PX_29886, undefined, t57294, uint32_t(2)); }))); (t57295 * num(add(z_29874, dz_29885))); }) / num(f3_29884)))); })) / G17_29935)) + 2.0))});
}
// at15 95690
Value f3457(double p_30109, Value q2_30110, double x_30099, double u_30105, double v_30106, Value y_30100) { 
return listed({Value(((x_30099 + (p_30109 * u_30105)) - (num(q2_30110) * v_30106))), ({ Value t57574 = add(y_30100, Value((p_30109 * v_30106))); add(t57574, Value((num(q2_30110) * u_30105))); })});
}
// path4 97190
Value f3493(Value c2_30309, Value l1_30339, Value r12_30340, Value l2_30341, Value r22_30342, Value ya_30343, Value yb_30344, Value yc_30345, Value yd_30346) { 
(void)({ const Value t58093 = c2_30309; invoke(t58093, NM(174), SITE(36522), nullptr, uint32_t(0)); });
(void)({ const Value t58094 = c2_30309; ({ Arr* t58095 = array(1); spread(t58095, f3492(0.0, 0.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)); const Value t58095r = invoke(t58094, NM(181), SITE(36523), t58095->a, uint32_t(t58095->n)); keep(t58095); t58095r; }); });
(void)({ const Value t58096 = c2_30309; ({ Arr* t58097 = array(1); spread(t58097, f3492(1.0, 0.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)); const Value t58097r = invoke(t58096, NM(180), SITE(36524), t58097->a, uint32_t(t58097->n)); keep(t58097); t58097r; }); });
(void)({ const Value t58098 = c2_30309; ({ Arr* t58099 = array(1); spread(t58099, f3492(1.0, 1.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)); const Value t58099r = invoke(t58098, NM(180), SITE(36525), t58099->a, uint32_t(t58099->n)); keep(t58099); t58099r; }); });
(void)({ const Value t58100 = c2_30309; ({ Arr* t58101 = array(1); spread(t58101, f3492(0.0, 1.0, l1_30339, r12_30340, l2_30341, r22_30342, ya_30343, yb_30344, yc_30345, yd_30346)); const Value t58101r = invoke(t58100, NM(180), SITE(36526), t58101->a, uint32_t(t58101->n)); keep(t58101); t58101r; }); });
(void)({ const Value t58102 = c2_30309; invoke(t58102, NM(179), SITE(36527), nullptr, uint32_t(0)); });
return undefined;
}
// planned 97635
Value f3525(Value K_30623, Value key7_30624) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3218, NM(1016), SITE(36796)), K_30623)) {
{
(void)(G.PLAN_3218 = Value(object()));
Value near13_30625 = f3526(K_30623, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1833), null, undefined);
(void)(G.PLAN_3218 = made(SHAPE(550), {K_30623, get(near13_30625, NM(951), SITE(36797)), get(({ Value t58562 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58563 = get(near13_30625, NM(1471), SITE(36798)); f3526(K_30623, t58562, TX(2248), t58563, element(get(near13_30625, NM(951), SITE(36799)), 900.0)); }), NM(951), SITE(36800))}));
}
}
return element(G.PLAN_3218, key7_30624);
}
// function 98330
Value w3609(const Call& c) { (void)c;   const Value c2_31130 = c.fn->held_()[0]; const Value PX_31135 = c.fn->held_()[1]; const Value zn_31155 = c.fn->held_()[2]; const double Zn_31127 = num(c.fn->held_()[3]); const double H6_31129 = num(c.fn->held_()[4]); const Value a0_31152 = c.fn->held_()[5]; const Value b0_31153 = c.fn->held_()[6]; const Value PY_31136 = c.fn->held_()[7]; const Value world_31134 = c.fn->held_()[8];  Value X_31197 = c[0]; Value i_31198 = c[1]; 
return ({ const Value t60060 = c2_31130; const Value t60061 = element(t60060, (truthy(i_31198) ? TX(106) : TX(107))); ({ const Value t60062[] = {({ const Value t60063[] = {X_31197, Value(f3599(X_31197, Zn_31127, H6_31129, a0_31152, b0_31153))}; call(PX_31135, undefined, t60063, uint32_t(2)); }), ({ double t60064 = f3599(X_31197, Zn_31127, H6_31129, a0_31152, b0_31153); f3600(X_31197, Value(t60064), Value((f3598(X_31197, H6_31129, a0_31152, b0_31153) - 0.1)), PY_31136, world_31134); })}; call(t60061, t60060, t60062, uint32_t(2)); }); });
}
// bed2 98561
Value f3624(Value K_31345, Value o_31346) { Globals& G = *now_; 
const Value t60434 = K_31345; needObject(t60434); Value c2_31347 = get(t60434, NM(154), SITE(37668)); Value L3_31348 = get(t60434, NM(186), SITE(37669)); Value css12_31349 = get(t60434, NM(248), SITE(37670)); Value PX_31350 = get(t60434, NM(311), SITE(37671)); Value PY_31351 = get(t60434, NM(312), SITE(37672)); Value world_31352 = get(t60434, NM(144), SITE(37673)); const Value t60435 = o_31346; needObject(t60435); Value X02_31353 = get(t60435, NM(142), SITE(37674)); Value M7_31354 = get(t60435, NM(1324), SITE(37675)); Value dX_31355 = get(t60435, NM(1321), SITE(37676)); Value a2_31356 = X02_31353; Value b_31357 = add(X02_31353, Value((num(M7_31354) * num(dX_31355)))); Value d_31358 = ({ const Value t60436[] = {K_31345}; call(G.dayOf2_3147, undefined, t60436, uint32_t(1)); }); double pink_31359 = ({ Value t60439 = ({ const Value t60437[] = {d_31358, Value(104.0), Value(114.0)}; call(G.ease_227, undefined, t60437, uint32_t(3)); }); (num(t60439) * (1.0 - num(({ const Value t60438[] = {d_31358, Value(134.0), Value(146.0)}; call(G.ease_227, undefined, t60438, uint32_t(3)); })))); }); Value leaf4_31360 = ({ const Value t60440 = K_31345; ({ const Value t60441[] = {({ const Value t60442 = K_31345; ({ const Value t60443[] = {({ const Value t60444 = L3_31348; ({ const Value t60445[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t60444, NM(282), SITE(37677), t60445, uint32_t(1)); }); }), Value(0.9)}; invoke(t60442, NM(296), SITE(37678), t60443, uint32_t(2)); }); }), get(L3_31348, NM(78), SITE(37679)), Value(0.1)}; invoke(t60440, NM(249), SITE(37680), t60441, uint32_t(3)); }); }); Value stone3_31361 = ({ const Value t60446 = K_31345; ({ const Value t60447[] = {({ const Value t60448 = K_31345; ({ const Value t60449[] = {({ const Value t60450 = L3_31348; ({ const Value t60451[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t60450, NM(282), SITE(37681), t60451, uint32_t(1)); }); }), Value(0.5)}; invoke(t60448, NM(296), SITE(37682), t60449, uint32_t(2)); }); }), get(L3_31348, NM(78), SITE(37683)), Value(0.14)}; invoke(t60446, NM(249), SITE(37684), t60447, uint32_t(3)); }); }); double al_31362 = (1.0 - num(({ const Value t60452[] = {get(K_31345, NM(387), SITE(37685)), Value(1.2), Value(2.6)}; call(G.ease_227, undefined, t60452, uint32_t(3)); })));

{ double i_31367 = (std::floor((num(a2_31356) / num(get(G.TUB2_3250, NM(318), SITE(37686))))) - 1.0);
for (; less(Value(({ double t60454 = i_31367; (t60454 * num(get(G.TUB2_3250, NM(318), SITE(37687)))); })), b_31357, 0); (i_31367 = (i_31367 + 1.0))) {
{
double p_31368 = ({ double t60457 = ({ double t60456 = i_31367; (t60456 + (0.5 * num(({ const Value t60455[] = {get(world_31352, NM(131), SITE(37688)), Value(4745.0), Value(i_31367)}; call(G.hash_228, undefined, t60455, uint32_t(3)); })))); }); (t60457 * num(get(G.TUB2_3250, NM(318), SITE(37689)))); }); Value q2_31369 = add(Value(p_31368), get(G.TUB2_3250, NM(90), SITE(37690)));
if (((less(q2_31369, Value((num(a2_31356) - 6.0)), 0) || (Jmod(p_31368, 70.0) > 52.0)) || !truthy(f3625(p_31368, q2_31369, K_31345)))) {
continue;
}
const Value t60458 = G.TUB2_3250; needObject(t60458); Value z0_31373 = get(t60458, NM(134), SITE(37691)); Value z1_31374 = get(t60458, NM(343), SITE(37692)); Value h4_31375 = get(t60458, NM(197), SITE(37693));
if (({ Value t60459 = element(f3628(Value(p_31368), z0_31373, h4_31375, PX_31350, PY_31351, world_31352), 1.0); less(t60459, get(K_31345, NM(309), SITE(37694)), 1); })) {
continue;
}
(void)({ Value t60461 = listed({f3628(Value(p_31368), z0_31373, h4_31375, PX_31350, PY_31351, world_31352), f3628(q2_31369, z0_31373, h4_31375, PX_31350, PY_31351, world_31352), f3628(q2_31369, z1_31374, h4_31375, PX_31350, PY_31351, world_31352), f3628(Value(p_31368), z1_31374, h4_31375, PX_31350, PY_31351, world_31352)}); f3629(t60461, ({ const Value t60460[] = {stone3_31361}; call(css12_31349, undefined, t60460, uint32_t(1)); }), c2_31347); });
(void)({ Value t60465 = listed({f3628(Value(p_31368), z1_31374, h4_31375, PX_31350, PY_31351, world_31352), f3628(q2_31369, z1_31374, h4_31375, PX_31350, PY_31351, world_31352), f3628(q2_31369, z1_31374, Value(0.0), PX_31350, PY_31351, world_31352), f3628(Value(p_31368), z1_31374, Value(0.0), PX_31350, PY_31351, world_31352)}); f3629(t60465, ({ const Value t60462[] = {({ const Value t60463 = K_31345; ({ const Value t60464[] = {stone3_31361, G.BLACK20_3142, Value(0.2)}; invoke(t60463, NM(249), SITE(37695), t60464, uint32_t(3)); }); })}; call(css12_31349, undefined, t60462, uint32_t(1)); }), c2_31347); });
(void)({ Value t60471 = listed({f3628(Value((p_31368 + 0.3)), Value((num(z0_31373) - 0.3)), h4_31375, PX_31350, PY_31351, world_31352), ({ double t60466 = (num(q2_31369) - 0.3); f3628(Value(t60466), Value((num(z0_31373) - 0.3)), h4_31375, PX_31350, PY_31351, world_31352); }), ({ double t60467 = (num(q2_31369) - 0.3); f3628(Value(t60467), add(z1_31374, Value(0.3)), h4_31375, PX_31350, PY_31351, world_31352); }), f3628(Value((p_31368 + 0.3)), add(z1_31374, Value(0.3)), h4_31375, PX_31350, PY_31351, world_31352)}); f3629(t60471, ({ const Value t60468[] = {({ const Value t60469 = K_31345; ({ const Value t60470[] = {leaf4_31360, G.BLACK20_3142, Value(0.22)}; invoke(t60469, NM(249), SITE(37696), t60470, uint32_t(3)); }); })}; call(css12_31349, undefined, t60468, uint32_t(1)); }), c2_31347); });
for (Walk t60472(listed({Value(22.0), Value(21.0), Value(20.2)})); t60472.next();) { Value zz_31384 = t60472.now();
{
double m3_31385 = ({ Value t60473 = get(K_31345, NM(196), SITE(37697)); (num(t60473) / num(add(zz_31384, get(K_31345, NM(300), SITE(37698))))); });
for (Walk t60474(listed({Value(0.0), Value(1.0)})); t60474.next();) { Value two8_31386 = t60474.now();
{
(void)({ const Value t60475 = c2_31347; invoke(t60475, NM(174), SITE(37699), nullptr, uint32_t(0)); });
{ double e_31387 = 0.0;
for (; (e_31387 < 9.0); (e_31387 = (e_31387 + 1.0))) {
{
Value r_31388 = ({ const Value t60477[] = {get(world_31352, NM(131), SITE(37700)), Value(double(i32((4780.0 + (num(zz_31384) * 5.0))) | i32(0.0))), Value(({ double t60478 = (i_31367 * 9.0); (t60478 + e_31387); }))}; call(G.hash_228, undefined, t60477, uint32_t(3)); });
if (!equal(Value(double(less(r_31388, Value(0.5), 0))), two8_31386)) {
continue;
}
double X_31389 = ((p_31368 + 0.8) + (({ double t60479 = e_31387; (t60479 * (num(get(G.TUB2_3250, NM(90), SITE(37701))) - 1.6)); }) / 8.0)); const Value t60480 = listOf(f3628(Value(X_31389), zz_31384, Value((num(h4_31375) - 0.05)), PX_31350, PY_31351, world_31352)); Value x_31390 = element(t60480, 0.0); Value y_31391 = element(t60480, 1.0); double w_31392 = ((0.62 + (0.1 * num(r_31388))) * m3_31385); double H6_31393 = ((0.5 + (0.14 * num(r_31388))) * m3_31385);
(void)({ const Value t60481 = c2_31347; ({ const Value t60482[] = {Value((num(x_31390) - w_31392)), y_31391}; invoke(t60481, NM(181), SITE(37702), t60482, uint32_t(2)); }); });
(void)({ const Value t60483 = c2_31347; ({ const Value t60484[] = {Value((num(x_31390) - (w_31392 * 1.02))), Value((num(y_31391) - (H6_31393 * 0.9))), Value((num(x_31390) - (w_31392 * 0.5))), Value((num(y_31391) - (H6_31393 * 1.05))), add(x_31390, Value((w_31392 * 0.1))), Value((num(y_31391) - H6_31393))}; invoke(t60483, NM(228), SITE(37703), t60484, uint32_t(6)); }); });
(void)({ const Value t60485 = c2_31347; ({ const Value t60486[] = {add(x_31390, Value((w_31392 * 0.7))), Value((num(y_31391) - (H6_31393 * 0.98))), add(x_31390, Value((w_31392 * 1.04))), Value((num(y_31391) - (H6_31393 * 0.6))), add(x_31390, Value(w_31392)), y_31391}; invoke(t60485, NM(228), SITE(37704), t60486, uint32_t(6)); }); });
(void)({ const Value t60487 = c2_31347; invoke(t60487, NM(179), SITE(37705), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60491 = ({ const Value t60488[] = {(truthy(two8_31386) ? ({ const Value t60489 = K_31345; ({ const Value t60490[] = {leaf4_31360, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_31348, NM(278), SITE(37706)))))}; invoke(t60489, NM(249), SITE(37707), t60490, uint32_t(3)); }); }) : leaf4_31360), Value(((al_31362 < 0.02) ? 0.8 : (0.8 + (0.2 * al_31362))))}; call(css12_31349, undefined, t60488, uint32_t(2)); }); set(c2_31347, NM(25), t60491, SITE(37708)); t60491; });
(void)({ const Value t60492 = c2_31347; invoke(t60492, NM(176), SITE(37709), nullptr, uint32_t(0)); });
}
}
if ((pink_31359 > 0.05)) {
{
(void)({ const Value t60493 = c2_31347; invoke(t60493, NM(174), SITE(37710), nullptr, uint32_t(0)); });
{ double e_31394 = 0.0;
for (; (e_31394 < 26.0); (e_31394 = (e_31394 + 1.0))) {
{
if (less(({ const Value t60495[] = {get(world_31352, NM(131), SITE(37711)), Value((4750.0 + e_31394)), Value(i_31367)}; call(G.hash_228, undefined, t60495, uint32_t(3)); }), Value((0.8 * pink_31359)), 1)) {
continue;
}
const Value t60501 = listOf(({ double t60500 = ((p_31368 + 0.5) + ({ double t60498 = (num(get(G.TUB2_3250, NM(90), SITE(37712))) - 1.0); (t60498 * num(({ const Value t60496[] = {get(world_31352, NM(131), SITE(37713)), Value((4760.0 + e_31394)), Value(double(i32(({ double t60497 = i_31367; (t60497 + (num(zz_31384) * 7.0)); })) | i32(0.0)))}; call(G.hash_228, undefined, t60496, uint32_t(3)); }))); })); f3628(Value(t60500), zz_31384, add(h4_31375, Value((0.4 * num(({ const Value t60499[] = {get(world_31352, NM(131), SITE(37714)), Value((4770.0 + e_31394)), Value(i_31367)}; call(G.hash_228, undefined, t60499, uint32_t(3)); }))))), PX_31350, PY_31351, world_31352); })); Value x_31395 = element(t60501, 0.0); Value y_31396 = element(t60501, 1.0); double R4_31397 = Jmax(1.1, (0.07 * m3_31385));
(void)({ const Value t60502 = c2_31347; ({ const Value t60503[] = {Value(({ double t60504 = (num(x_31395) - R4_31397); (t60504 - ((num(get(K_31345, NM(387), SITE(37715))) * m3_31385) * 0.3)); })), Value((num(y_31396) - R4_31397)), Value(((2.0 * R4_31397) + ((num(get(K_31345, NM(387), SITE(37716))) * m3_31385) * 0.6))), Value((2.0 * R4_31397))}; invoke(t60502, NM(229), SITE(37717), t60503, uint32_t(4)); }); });
}
} }
(void)({ const Value t60510 = ({ const Value t60505[] = {({ const Value t60506 = K_31345; ({ const Value t60507[] = {({ const Value t60508 = L3_31348; ({ const Value t60509[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t60508, NM(282), SITE(37718), t60509, uint32_t(1)); }); }), get(L3_31348, NM(78), SITE(37719)), Value(0.1)}; invoke(t60506, NM(249), SITE(37720), t60507, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_31345, NM(387), SITE(37721))))))}; call(css12_31349, undefined, t60505, uint32_t(2)); }); set(c2_31347, NM(25), t60510, SITE(37722)); t60510; });
(void)({ const Value t60511 = c2_31347; invoke(t60511, NM(176), SITE(37723), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// machiya 98857
Value f3658(Value K_31542, Value P15_31543, double a2_31544, double w_31545, double s2_31546, Value X_31547, Value o_31548) { Globals& G = *now_; if (missing(o_31548)) o_31548 = Value(object()); 
Value f3_31549 = ({ const Value t60886[] = {K_31542}; call(G.near6_2426, undefined, t60886, uint32_t(1)); }); Value wood4_31551 = ({ const Value t60887[] = {({ Value t60888 = G.WOOD4_3255; element(t60888, double(i32((num(f3659(1.0, s2_31546)) * 3.0)) | i32(0.0))); })}; call(f3_31549, undefined, t60887, uint32_t(1)); }); Value tile_31552 = ({ const Value t60889[] = {({ Value t60890 = G.TILE5_3254; element(t60890, double(i32((num(f3659(2.0, s2_31546)) * 3.0)) | i32(0.0))); })}; call(f3_31549, undefined, t60889, uint32_t(1)); }); double y12_31553 = 2.85; double y2_31554 = (5.1 + (0.5 * num(f3659(3.0, s2_31546)))); Value t_31555 = ({ const Value t60891[] = {K_31542}; call(G.hourOf_3148, undefined, t60891, uint32_t(1)); }); bool open11_31556 = (less(t_31555, Value(8.0), 1) && less(t_31555, Value(21.5), 0)); Value wall5_31557 = ({ const Value t60892[] = {({ Value t60893 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t60893, double(i32((num(f3659(4.0, s2_31546)) * 4.0)) | i32(0.0))); })}; call(f3_31549, undefined, t60892, uint32_t(1)); });
(void)({ const Value t60894 = P15_31543; ({ const Value t60895[] = {Value((a2_31544 + 0.06)), Value(0.0), Value((w_31545 - 0.12)), Value(y2_31554), wall5_31557}; invoke(t60894, NM(107), SITE(37972), t60895, uint32_t(5)); }); });
(void)({ const Value t60896 = P15_31543; ({ const Value t60897[] = {Value((a2_31544 + 0.06)), Value(0.0), Value((w_31545 - 0.12)), Value(y12_31553), wood4_31551}; invoke(t60896, NM(107), SITE(37973), t60897, uint32_t(5)); }); });
double d_31558 = (a2_31544 + (w_31545 * (less(f3659(5.0, s2_31546), Value(0.5), 0) ? 0.1 : 0.66))); double l0_31559 = (less(f3659(5.0, s2_31546), Value(0.5), 0) ? (a2_31544 + (w_31545 * 0.38)) : (a2_31544 + 0.3));
(void)({ const Value t60898[] = {K_31542, P15_31543, Value(l0_31559), Value(0.55), Value((w_31545 * 0.52)), Value(1.75), wood4_31551, Value(s2_31546)}; call(G.lattice2_3259, undefined, t60898, uint32_t(8)); });
(void)({ const Value t60899 = P15_31543; ({ const Value t60900[] = {Value(d_31558), Value(0.0), Value((w_31545 * 0.24)), Value(2.1), ({ const Value t60901 = K_31542; ({ const Value t60902[] = {({ const Value t60903 = K_31542; ({ const Value t60904[] = {({ const Value t60905 = get(K_31542, NM(186), SITE(37974)); ({ const Value t60906[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t60905, NM(282), SITE(37975), t60906, uint32_t(1)); }); }), G.WARM24_3140, Value(((open11_31556 ? 0.8 : 0.1) * num(({ const Value t60907[] = {K_31542}; call(G.eve3_3159, undefined, t60907, uint32_t(1)); }))))}; invoke(t60903, NM(249), SITE(37976), t60904, uint32_t(3)); }); })}; invoke(t60901, NM(248), SITE(37977), t60902, uint32_t(1)); }); })}; invoke(t60899, NM(107), SITE(37978), t60900, uint32_t(5)); }); });
if ((open11_31556 && less(f3659(6.0, s2_31546), Value(0.8), 0))) {
(void)({ const Value t60908[] = {K_31542, P15_31543, Value((d_31558 - 0.1)), Value(2.25), Value(((w_31545 * 0.24) + 0.2)), Value(0.9), ({ Value t60909 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t60909, double(i32((num(f3659(7.0, s2_31546)) * 4.0)) | i32(0.0))); }), (less(f3659(8.0, s2_31546), Value(0.6), 0) ? ({ const Value t60910[] = {listed({TX(2312), TX(2313), TX(2314), TX(2315), TX(2316)}), Value((num(f3659(8.0, s2_31546)) / 0.6))}; call(G.pickOf3_3214, undefined, t60910, uint32_t(2)); }) : null)}; call(G.noren_3173, undefined, t60908, uint32_t(8)); });
}
(void)({ const Value t60911 = P15_31543; ({ const Value t60912[] = {listed({listed({Value((a2_31544 - 0.25)), Value((y12_31553 - 0.05))}), listed({Value((a2_31544 + 0.1)), Value((y12_31553 + 0.7))}), listed({Value(((a2_31544 + w_31545) - 0.1)), Value((y12_31553 + 0.7))}), listed({Value(((a2_31544 + w_31545) + 0.25)), Value((y12_31553 - 0.05))})}), tile_31552}; invoke(t60911, NM(260), SITE(37979), t60912, uint32_t(2)); }); });
if (less(get(P15_31543, NM(250), SITE(37980)), Value(4.0), 1)) {
{
Value l_31562 = Value(array());
{ double e_31563 = 0.3;
for (; (e_31563 < w_31545); (void)(e_31563 = (e_31563 + 0.42))) {
(void)({ const Value t60914 = l_31562; ({ const Value t60915[] = {listed({listed({Value((a2_31544 + e_31563)), Value(y12_31553)}), listed({Value((a2_31544 + e_31563)), Value((y12_31553 + 0.66))})})}; invoke(t60914, NM(2), SITE(37981), t60915, uint32_t(1)); }); });
} }
(void)({ const Value t60916 = P15_31543; ({ const Value t60917[] = {l_31562, ({ const Value t60918[] = {K_31542, Value(0.14)}; call(G.shade7_3167, undefined, t60918, uint32_t(2)); }), Value(0.7)}; invoke(t60916, NM(261), SITE(37982), t60917, uint32_t(3)); }); });
}
}
Value u_31560 = f3659(9.0, s2_31546);
if (less(u_31560, Value(0.5), 0)) {
(void)({ const Value t60919[] = {K_31542, P15_31543, Value((a2_31544 + (w_31545 * 0.16))), Value((y12_31553 + 1.05)), Value((w_31545 * 0.68)), Value(0.7), ({ const Value t60920[] = {G.PLASTER4_3256}; call(f3_31549, undefined, t60920, uint32_t(1)); }), Value((s2_31546 + 9.0)), Value(0.3)}; call(G.lattice2_3259, undefined, t60919, uint32_t(9)); });
} else {
{
(void)({ const Value t60921[] = {K_31542, P15_31543, Value((a2_31544 + (w_31545 * 0.14))), Value((y12_31553 + 0.95)), Value((w_31545 * 0.72)), Value(1.05), Value(6.0), Value((s2_31546 + 9.0)), wood4_31551}; call(G.shoji_3258, undefined, t60921, uint32_t(9)); });
(void)({ const Value t60922 = P15_31543; ({ const Value t60923[] = {({ Arr* t60924 = array(2); t60924->push(listed({listed({Value((a2_31544 + (w_31545 * 0.1))), Value((y12_31553 + 1.15))}), listed({Value((a2_31544 + (w_31545 * 0.9))), Value((y12_31553 + 1.15))})})); spread(t60924, ({ const Value t60925 = global(NM(169), SITE(37983)); ({ const Value t60926[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3660, "", 2, {Value(a2_31544), Value(w_31545), Value(y12_31553)}, 2))}; invoke(t60925, NM(125), SITE(37984), t60926, uint32_t(2)); }); })); Value{t60924}; }), wood4_31551, Value(1.0)}; invoke(t60922, NM(261), SITE(37985), t60923, uint32_t(3)); }); });
}
}
(void)({ const Value t60927[] = {K_31542, P15_31543, Value((a2_31544 + (w_31545 / 2.0))), Value((w_31545 - 0.1)), Value(y2_31554), Value(1.9), tile_31552, made(SHAPE(574), {TX(180), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3168, undefined, t60927, uint32_t(8)); });
if (less(f3659(10.0, s2_31546), Value(0.55), 0)) {
(void)({ const Value t60928 = P15_31543; ({ const Value t60929[] = {listed({listed({Value((a2_31544 + 0.3)), Value(0.0)}), listed({Value((a2_31544 + 0.36)), Value(0.9), Value((a2_31544 + 0.75)), Value(1.05)}), listed({Value((l0_31559 + (w_31545 * 0.5))), Value(1.05)}), listed({Value(((l0_31559 + (w_31545 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t60930[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_31549, undefined, t60930, uint32_t(1)); })}; invoke(t60928, NM(501), SITE(37986), t60929, uint32_t(2)); }); });
}
if ((less(f3659(10.0, s2_31546), Value(0.55), 0) && less(get(P15_31543, NM(250), SITE(37987)), Value(5.0), 1))) {
(void)({ const Value t60931 = P15_31543; ({ const Value t60932[] = {({ const Value t60933 = global(NM(169), SITE(37988)); ({ const Value t60934[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3661, "", 2, {Value(a2_31544), Value(w_31545)}, 2))}; invoke(t60933, NM(125), SITE(37989), t60934, uint32_t(2)); }); }), ({ const Value t60935[] = {K_31542, Value(0.2)}; call(G.shade7_3167, undefined, t60935, uint32_t(2)); }), Value(0.8)}; invoke(t60931, NM(261), SITE(37990), t60932, uint32_t(3)); }); });
}
if (less(f3659(11.0, s2_31546), Value(0.6), 0)) {
(void)({ const Value t60936[] = {K_31542, P15_31543, Value(((d_31558 + (w_31545 * 0.12)) + (less(f3659(5.0, s2_31546), Value(0.5), 0) ? (w_31545 * 0.2) : ((-w_31545) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t60937[] = {listed({TX(2312), TX(2283), TX(2317), TX(2)}), f3659(12.0, s2_31546)}; call(G.pickOf3_3214, undefined, t60937, uint32_t(2)); }), (less(f3659(12.0, s2_31546), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3659(12.0, s2_31546), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3172, undefined, t60936, uint32_t(9)); });
}
if ((open11_31556 && less(f3659(13.0, s2_31546), Value(0.55), 0))) {
(void)({ const Value t60938[] = {K_31542, P15_31543, Value((a2_31544 + (w_31545 * (less(f3659(5.0, s2_31546), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_31553 + 0.82)), Value((w_31545 * 0.22)), Value(1.1), ({ const Value t60939[] = {get(G.WORD_3156, NM(81), SITE(37991)), Value(s2_31546)}; call(G.turnOf_3211, undefined, t60939, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(555), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3165, undefined, t60938, uint32_t(9)); });
}
if ((!equal(get(o_31548, NM(272), SITE(37992)), Value(false)) && less(({ const Value t60940[] = {K_31542}; call(G.eve3_3159, undefined, t60940, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t60941[] = {K_31542, ({ const Value t60942 = P15_31543; ({ const Value t60943[] = {Value((d_31558 + (w_31545 * 0.12)))}; invoke(t60942, NM(108), SITE(37993), t60943, uint32_t(1)); }); }), ({ const Value t60944 = P15_31543; ({ const Value t60945[] = {Value(1.2)}; invoke(t60944, NM(256), SITE(37994), t60945, uint32_t(1)); }); }), Value((3.0 * num(get(P15_31543, NM(250), SITE(37995))))), G.WARM24_3140, Value(((0.4 * num(({ const Value t60946[] = {K_31542}; call(G.eve3_3159, undefined, t60946, uint32_t(1)); }))) * (open11_31556 ? 1.0 : 0.2)))}; call(G.glow3_2430, undefined, t60941, uint32_t(6)); });
}
return undefined;
}
// farm 99682
Value f3718(Value K_32074, Value P15_32075, double x_32076, Value s2_32077, Value o_32078) { Globals& G = *now_; if (missing(o_32078)) o_32078 = Value(object()); 
Value f3_32079 = ({ const Value t62593[] = {K_32074}; call(G.near6_2426, undefined, t62593, uint32_t(1)); }); Value tile_32081 = ({ const Value t62594[] = {({ Value t62596 = G.TILE5_3254; element(t62596, ({ const Value t62595[] = {s2_32077, Value(3.0)}; call(G.mod2_3213, undefined, t62595, uint32_t(2)); })); })}; call(f3_32079, undefined, t62594, uint32_t(1)); }); Value wood4_32082 = ({ const Value t62597[] = {({ Value t62599 = G.WOOD4_3255; element(t62599, ({ const Value t62598[] = {add(s2_32077, Value(1.0)), Value(3.0)}; call(G.mod2_3213, undefined, t62598, uint32_t(2)); })); })}; call(f3_32079, undefined, t62597, uint32_t(1)); }); double w_32083 = 15.0;
(void)({ const Value t62600 = P15_32075; ({ const Value t62601[] = {Value((x_32076 - (w_32083 / 2.0))), Value(0.0), Value(w_32083), Value(3.4), ({ const Value t62602[] = {G.PLASTER4_3256}; call(f3_32079, undefined, t62602, uint32_t(1)); })}; invoke(t62600, NM(107), SITE(38741), t62601, uint32_t(5)); }); });
(void)({ const Value t62603[] = {K_32074, P15_32075, Value((x_32076 - (w_32083 * 0.44))), Value(0.7), Value((w_32083 * 0.42)), Value(1.9), Value(6.0), s2_32077, wood4_32082}; call(G.shoji_3258, undefined, t62603, uint32_t(9)); });
(void)({ const Value t62604[] = {K_32074, P15_32075, Value((x_32076 + (w_32083 * 0.04))), Value(0.7), Value((w_32083 * 0.26)), Value(1.9), Value(4.0), add(s2_32077, Value(1.0)), wood4_32082}; call(G.shoji_3258, undefined, t62604, uint32_t(9)); });
(void)({ const Value t62605 = P15_32075; ({ const Value t62606[] = {Value((x_32076 + (w_32083 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32082}; invoke(t62605, NM(107), SITE(38742), t62606, uint32_t(5)); }); });
(void)({ const Value t62607 = P15_32075; ({ const Value t62608[] = {Value((x_32076 - (w_32083 / 2.0))), Value(0.0), Value(w_32083), Value(0.6), wood4_32082, Value(false)}; invoke(t62607, NM(107), SITE(38743), t62608, uint32_t(6)); }); });
(void)({ const Value t62609[] = {K_32074, P15_32075, Value(x_32076), Value(w_32083), Value(3.3), Value(2.2), tile_32081, made(SHAPE(589), {Value(1.3), TX(185), Value(false)})}; call(G.roof2_3168, undefined, t62609, uint32_t(8)); });
(void)({ const Value t62610 = P15_32075; ({ const Value t62611[] = {Value((x_32076 - (w_32083 * 0.27))), Value(4.9), Value((w_32083 * 0.54)), Value(1.7), ({ const Value t62612[] = {G.PLASTER4_3256}; call(f3_32079, undefined, t62612, uint32_t(1)); })}; invoke(t62610, NM(107), SITE(38744), t62611, uint32_t(5)); }); });
(void)({ const Value t62613[] = {K_32074, P15_32075, Value((x_32076 - (w_32083 * 0.22))), Value(5.2), Value((w_32083 * 0.44)), Value(1.1), Value(6.0), add(s2_32077, Value(2.0)), wood4_32082}; call(G.shoji_3258, undefined, t62613, uint32_t(9)); });
(void)({ const Value t62614[] = {K_32074, P15_32075, Value(x_32076), Value((w_32083 * 0.54)), Value(6.5), Value(2.4), tile_32081, made(SHAPE(564), {Value(1.0)})}; call(G.roof2_3168, undefined, t62614, uint32_t(8)); });
(void)({ const Value t62615[] = {K_32074, P15_32075, Value((x_32076 + (w_32083 * 0.72))), Value(6.0), add(s2_32077, Value(1.0))}; call(G.storehouse_3265, undefined, t62615, uint32_t(5)); });
(void)({ const Value t62616 = P15_32075; ({ const Value t62617[] = {Value(((x_32076 - w_32083) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62618[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32079, undefined, t62618, uint32_t(1)); })}; invoke(t62616, NM(107), SITE(38745), t62617, uint32_t(5)); }); });
(void)({ const Value t62619 = P15_32075; ({ const Value t62620[] = {Value(((x_32076 - w_32083) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62621[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32079, undefined, t62621, uint32_t(1)); })}; invoke(t62619, NM(107), SITE(38746), t62620, uint32_t(5)); }); });
(void)({ const Value t62622 = P15_32075; ({ const Value t62623[] = {listed({listed({Value(((x_32076 - w_32083) - 3.6)), Value(3.1)}), listed({Value(((x_32076 - w_32083) - 3.0)), Value(4.2)}), listed({Value(((x_32076 - w_32083) + 5.0)), Value(4.4)}), listed({Value(((x_32076 - w_32083) + 5.6)), Value(3.1)})}), ({ const Value t62624[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32079, undefined, t62624, uint32_t(1)); })}; invoke(t62622, NM(260), SITE(38747), t62623, uint32_t(2)); }); });
(void)({ const Value t62625[] = {K_32074, P15_32075, Value((x_32076 - (w_32083 * 0.56))), Value(4.4), TX(2398), ({ const Value t62626[] = {s2_32077, Value(6.0)}; call(G.mod2_3213, undefined, t62626, uint32_t(2)); })}; call(G.grow2_3200, undefined, t62625, uint32_t(6)); });
(void)({ const Value t62627[] = {K_32074, P15_32075, Value((x_32076 + (w_32083 * 1.24))), Value(5.4), TX(2296), ({ const Value t62628[] = {add(s2_32077, Value(2.0)), Value(6.0)}; call(G.mod2_3213, undefined, t62628, uint32_t(2)); })}; call(G.grow2_3200, undefined, t62627, uint32_t(6)); });
if (truthy(({ const Value t62633 = ({ const bool t62632 = !equal(get(o_32078, NM(1680), SITE(38748)), Value(false)); !t62632 ? Value(t62632) : ({ const Value t62629 = G.WHEN_3152; ({ const Value t62630[] = {({ const Value t62631[] = {K_32074}; call(G.dayOf2_3147, undefined, t62631, uint32_t(1)); })}; invoke(t62629, NM(1680), SITE(38749), t62630, uint32_t(1)); }); }); }); !truthy(t62633) ? t62633 : Value(less(f3719(5.0, s2_32077), Value(0.55), 0)); }))) {
(void)f3720(K_32074, P15_32075, (x_32076 - (w_32083 * 0.8)), 11.0, s2_32077);
}
return undefined;
}
// function 103830
Value w3789(const Call& c) { (void)c;     Value R5_32670 = c[0]; 
return get(R5_32670, NM(111), SITE(39278));
}
// r 104119
Value f3826(Value e_33070, Value sd_33053, Box* s2_33056, Value side7_33055) { Globals& G = *now_; 
return ({ const Value t64289[] = {sd_33053, add(Value(1790.0), e_33070), s2_33056->v, side7_33055}; call(G.hash_228, undefined, t64289, uint32_t(4)); });
}
// ground5 104308
Value f3862(Value t_33318, Value sc_33270, Value X_33300, Value z_33299, Value side7_33296) { 
Value c2_33319 = get(({ const Value t64634 = sc_33270; ({ const Value t64635[] = {X_33300, z_33299, get(t_33318, NM(197), SITE(39870)), side7_33296}; invoke(t64634, NM(1693), SITE(39871), t64635, uint32_t(4)); }); }), NM(154), SITE(39872));
return ({ const Value t64636 = sc_33270; ({ const Value t64637[] = {listed({Value((num(element(c2_33319, 0.0)) * 0.96)), Value((num(element(c2_33319, 1.0)) * 0.96)), Value((num(element(c2_33319, 2.0)) * 0.96))})}; invoke(t64636, NM(296), SITE(39873), t64637, uint32_t(1)); }); });
}
// corner4 104316
Value f3868(Value t_33330, Value k_33331, Value L3_33271, Value m3_33326) { 
bool out__33332 = (equal(k_33331, TX(1466)) || equal(k_33331, TX(2422))); Value c2_33333 = (equal(element(k_33331, 0.0), TX(2421)) ? get(t_33330, NM(327), SITE(39880)) : get(t_33330, NM(1707), SITE(39881)));
(void)({ const Value t64638 = L3_33271; ({ const Value t64639[] = {element(t_33330, k_33331), c2_33333, Value(0.0), Value(({ double t64640 = Jmod(num(get(t_33330, NM(108), SITE(39882))), 4000.0); (t64640 + (equal(k_33331, TX(1466)) ? (-9.0) : (equal(k_33331, TX(2421)) ? (-4.0) : (equal(k_33331, TX(1444)) ? 4.0 : 9.0)))); })), get(t_33330, NM(133), SITE(39883)), m3_33326, Value((out__33332 ? 0.06 : 1.0))}; invoke(t64638, NM(466), SITE(39884), t64639, uint32_t(7)); }); });
return undefined;
}
// step4 104426
double f3878(double q2_33456, Value N8_33405, Value LG_33397, Value X_33413, Value col_33398, Box* j_33419, Value h4_33423) { 
return ((((q2_33456 >= 0.0) && less(Value(q2_33456), N8_33405, 0)) && (std::fabs((num(get(element(LG_33397, q2_33456), NM(77), SITE(40171))) - num(X_33413))) < 1.0)) ? f3877(get(({ Value t65035 = element(col_33398, q2_33456); element(t65035, j_33419->v); }), NM(197), SITE(40170)), h4_33423, 0.0) : 0.0);
}
// function 104639
Value w3937(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33630 = c.fn->held_()[0];  Value e_33637 = c[0]; 
return ({ const Value t65293[] = {sc_33630, get(e_33637, NM(1016), SITE(40478))}; call(G.A__3462, undefined, t65293, uint32_t(2)); });
}
// wet7 105930
double f4016(double y_34239, Value B13_34205) { Globals& G = *now_; 
return (less(get(B13_34205, NM(1731), SITE(41106)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66297[] = {Value(y_34239), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t66297, uint32_t(3)); }))))));
}
// x 106527
Value f4081(double t_34811, Value a2_34802, Value b_34803) { 
return ({ Value t67090 = element(a2_34802, 0.0); add(t67090, Value((({ Value t67089 = element(b_34803, 0.0); (num(t67089) - num(element(a2_34802, 0.0))); }) * t_34811))); });
}
// x 108723
double f4118(double k_35079) { 
return ((0.13 * std::sin((k_35079 * 1.7))) - 0.05);
}
// function 108962
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35181 = num(c.fn->held_()[0]); const Value S110_35182 = c.fn->held_()[1]; const Value P15_35179 = c.fn->held_()[2]; const double step4_35186 = num(c.fn->held_()[3]); const Value at15_35180 = c.fn->held_()[4];  Value q2_35292 = c[0]; 
return ((less(element(q2_35292, 0.0), Value((S03_35181 - 0.000001)), 3) && ({ Value t67855 = element(q2_35292, 0.0); less(t67855, add(S110_35182, Value(0.000001)), 2); })) ? ({ Value t67854 = ({ const Value t67852[] = {Value(S03_35181), ({ const Value t67853[] = {S110_35182, element(q2_35292, 0.0)}; call(G.min10_3600, undefined, t67853, uint32_t(2)); })}; call(G.max10_3601, undefined, t67852, uint32_t(2)); }); f4139(t67854, element(q2_35292, 1.0), P15_35179, S03_35181, step4_35186, at15_35180); }) : null);
}
// function 109118
Value w4171(const Call& c) { Globals& G = *now_; (void)c;   const double lit7_35411 = num(c.fn->held_()[0]); const Value light5_35415 = c.fn->held_()[1]; const double tone3_35422 = num(c.fn->held_()[2]); const Value air_35417 = c.fn->held_()[3]; const Value more7_35412 = c.fn->held_()[4];  Value u_35424 = c[0]; Value i_35425 = c[1]; 
return ({ const Value t67999[] = {Value((((num(u_35424) * lit7_35411) * num(light5_35415)) * tone3_35422)), element(G.AIR6_3623, i_35425), Value(Jmin(0.92, num(add(air_35417, more7_35412))))}; call(G.mix3_225, undefined, t67999, uint32_t(3)); });
}
// dot3 109197
Value f4182(Value y2_35547, double h4_35548, Value L3_35517, double o_35520, Value w_35525, Value face5_35527, Value at15_35519, Value f3_35528, Value p_35518) { 
return ({ const Value t68110 = L3_35517; ({ const Value t68111[] = {({ double t68112 = (o_35520 - (num(w_35525) * 0.24)); f4180(t68112, Value((num(y2_35547) - h4_35548)), at15_35519, f3_35528, p_35518); }), ({ double t68113 = (o_35520 + (num(w_35525) * 0.24)); f4180(t68113, Value((num(y2_35547) - h4_35548)), at15_35519, f3_35528, p_35518); }), ({ double t68114 = (o_35520 + (num(w_35525) * 0.24)); f4180(t68114, add(y2_35547, Value(h4_35548)), at15_35519, f3_35528, p_35518); }), ({ double t68115 = (o_35520 - (num(w_35525) * 0.24)); f4180(t68115, add(y2_35547, Value(h4_35548)), at15_35519, f3_35528, p_35518); }), face5_35527, Value(3.0)}; invoke(t68110, NM(1650), SITE(41920), t68111, uint32_t(6)); }); });
}
// go4 111494
Value f4241(Value s2_36028) { 
if (truthy(get(s2_36028, NM(1775), SITE(42974)))) {
return get(s2_36028, NM(1775), SITE(42975));
}
Value u_36029 = get(s2_36028, NM(900), SITE(42976)); Value d_36030 = (truthy(u_36029) ? (equal(get(u_36029, NM(1767), SITE(42978)), TX(2461)) ? f4241(u_36029) : get(u_36029, NM(121), SITE(42977))) : Value(0.0));
(void)({ const Value t69321 = ({ const Value t69320 = d_36030; truthy(t69320) ? t69320 : Value(1e-9); }); set(s2_36028, NM(1775), t69321, SITE(42979)); t69321; });
(void)({ const Value t69322 = s2_36028; const Value t69324 = get(t69322, NM(121), SITE(42980)); const Value t69325 = add(t69324, d_36030); set(t69322, NM(121), t69325, SITE(42981)); t69325; });
return get(s2_36028, NM(1775), SITE(42982));
}
// function 111650
Value w4259(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36088 = c.fn->held_()[0]; const Value ys_36105 = c.fn->held_()[1];  Value y_36119 = c[0]; Value i_36120 = c[1]; 
return listed({y_36119, ({ const Value t69622 = ({ const Value t69621[] = {get(r4_36088, NM(236), SITE(43224)), (equal(i_36120, Value(0.0)) ? add(get(r4_36088, NM(239), SITE(43225)), Value(0.02)) : (equal(i_36120, Value((num(lengthOf(ys_36105, SITE(43227))) - 1.0))) ? Value((num(get(r4_36088, NM(240), SITE(43226))) - 0.02)) : y_36119))}; call(G.span5_3693, undefined, t69621, uint32_t(2)); }); truthy(t69622) ? t69622 : listed({get(r4_36088, NM(237), SITE(43228)), get(r4_36088, NM(238), SITE(43229))}); })});
}
// function 111698
Value w4274(const Call& c) { (void)c;   const Value q2_36187 = c.fn->held_()[0];  Value y2_36207 = c[0]; Value i_36208 = c[1]; Value l_36209 = c[2]; 
return Value((!truthy(i_36208) || ({ double t69715 = (num(y2_36207) - num(element(l_36209, (num(i_36208) - 1.0)))); (t69715 > ((num(get(q2_36187, NM(197), SITE(43277))) * 0.012) + 0.02)); })));
}
// n3 111711
Value f4279(Value t_36231, double sl_36225, Box* ex_36074, Box* eb_36075) { 
return f4280(Value(std::sin(num(t_36231))), sl_36225, (-std::cos(num(t_36231))), ex_36074, eb_36075);
}
// L3 113346
Value f4441(Value pts3_37192, double w_37193, Value col_37194, Value tone3_37178, Value c2_37173, Value m3_37176, Value x_37174, double e_37189, Value y_37175) { 
(void)({ const Value t71245 = ({ const Value t71244[] = {col_37194}; call(tone3_37178, undefined, t71244, uint32_t(1)); }); set(c2_37173, NM(173), t71245, SITE(44484)); t71245; });
(void)({ const double t71246 = Jmax(0.9, (w_37193 * num(m3_37176))); set(c2_37173, NM(177), Value(t71246), SITE(44485)); t71246; });
(void)({ const Value t71247 = c2_37173; invoke(t71247, NM(174), SITE(44486), nullptr, uint32_t(0)); });
(void)({ const Value t71248 = pts3_37192; ({ const Value t71249[] = {Value(function(w4442, "", 2, {c2_37173, x_37174, Value(e_37189), y_37175, m3_37176}, 2))}; invoke(t71248, NM(21), SITE(44487), t71249, uint32_t(1)); }); });
(void)({ const Value t71250 = c2_37173; invoke(t71250, NM(178), SITE(44488), nullptr, uint32_t(0)); });
return undefined;
}
// col 113490
Value f4476(Value X_37362, Value cache2_37249, Value sc_37242, Value S03_37246, Value out10_37244) { 
Value p_37363 = ({ const Value t71728 = cache2_37249; ({ const Value t71729[] = {X_37362}; invoke(t71728, NM(191), SITE(44656), t71729, uint32_t(1)); }); });
if (!truthy(p_37363)) {
(void)({ const Value t71730 = cache2_37249; ({ const Value t71731[] = {X_37362, (p_37363 = ({ const Value t71732 = sc_37242; ({ const Value t71733[] = {add(S03_37246, X_37362), out10_37244}; invoke(t71732, NM(188), SITE(44657), t71733, uint32_t(2)); }); }))}; invoke(t71730, NM(194), SITE(44658), t71731, uint32_t(2)); }); });
}
return p_37363;
}
// function 114322
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_37981 = c.fn->held_()[0]; const Value C6_37980 = c.fn->held_()[1]; const Value sd_37977 = c.fn->held_()[2]; const Value side7_37984 = c.fn->held_()[3]; const double z_37986 = num(c.fn->held_()[4]); const Value far7_37988 = c.fn->held_()[5]; const Value sc_37971 = c.fn->held_()[6]; const Value near13_37989 = c.fn->held_()[7]; const Value at15_37974 = c.fn->held_()[8];  Value p_37992 = c[0]; Value i_37993 = c[1]; 
Value X_37994 = get(p_37992, NM(77), SITE(45312)); double q2_37995 = ({ Value t72631 = element(on13_37981, i_37993); (num(t72631) * num(({ const Value t72629 = C6_37980; ({ const Value t72630[] = {sd_37977, (less(side7_37984, Value(0.0), 0) ? X_37994 : add(X_37994, Value(40000.0))), Value(z_37986)}; invoke(t72629, NM(60), SITE(45313), t72630, uint32_t(3)); }); }))); });
if (truthy(({ const bool t72632 = (q2_37995 < 0.02); t72632 ? Value(t72632) : get(p_37992, NM(1700), SITE(45314)); }))) {
return null;
}
Value e_37996 = (less(side7_37984, Value(0.0), 0) ? get(p_37992, NM(1688), SITE(45315)) : get(p_37992, NM(1689), SITE(45316))); Value o_37997 = add(e_37996, far7_37988);
if (({ double t72634 = std::fabs(num(({ const Value t72633[] = {p_37992, Value((num(side7_37984) * num(o_37997)))}; call(G.bow2_3389, undefined, t72633, uint32_t(2)); }))); (t72634 < (num(o_37997) * 0.7)); })) {
return null;
}
double deep4_37998 = ({ double t72637 = (q2_37995 * num(element(get(C6_37980, NM(153), SITE(45317)), z_37986))); (t72637 * (0.72 + (0.5 * num(({ const Value t72635[] = {add(sd_37977, get(C6_37980, NM(208), SITE(45318))), add(Value(1610.0), ({ const Value t72636[] = {Value(z_37986)}; call(G.rowOf2_3403, undefined, t72636, uint32_t(1)); })), Value((num(X_37994) / ((z_37986 * 0.09) + 20.0)))}; call(G.noise_229, undefined, t72635, uint32_t(3)); }))))); }); Value h1_37999 = ({ const Value t72638 = sc_37971; ({ const Value t72639[] = {p_37992, side7_37984, add(e_37996, far7_37988), X_37994}; invoke(t72638, NM(1194), SITE(45319), t72639, uint32_t(4)); }); }); Value h0_38000 = ({ const Value t72640 = sc_37971; ({ const Value t72641[] = {p_37992, side7_37984, add(e_37996, near13_37989), X_37994}; invoke(t72640, NM(1194), SITE(45320), t72641, uint32_t(4)); }); }); double rise_38001 = (num(h1_37999) - num(h0_38000));
if ((rise_38001 < 12.0)) {
return null;
}
Value u_38002 = ({ const Value t72642[] = {Value(((deep4_37998 / rise_38001) + ((0.05 * q2_37995) * num(add(Value(1.0), ({ const Value t72643[] = {add(sd_37977, get(C6_37980, NM(208), SITE(45321))), Value(1618.0), Value((num(X_37994) / ((z_37986 * 0.05) + 14.0)))}; call(G.noise_229, undefined, t72643, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_224, undefined, t72642, uint32_t(3)); }); Value d_38003 = ({ const Value t72644[] = {far7_37988, near13_37989, u_38002}; call(G.mix3_225, undefined, t72644, uint32_t(3)); }); double foot8_38004 = (num(h1_37999) - (rise_38001 * num(u_38002)));
double h22_38005 = (num(h1_37999) - (1.5 * num(u_38002))); double H6_38006 = ((h22_38005 - foot8_38004) + 2.0); Value n3_38007 = get(C6_37980, NM(304), SITE(45322)); Value e__38008 = Value(array()); Value o2_38009 = Value(array());
{ double j_38010 = 0.0;
for (; less(Value(j_38010), n3_38007, 0); (j_38010 = (j_38010 + 1.0))) {
{
double y02_38012 = ((foot8_38004 - 2.0) + (H6_38006 * f4569(j_38010, n3_38007, sd_37977, C6_37980, X_37994, z_37986))); double y12_38013 = ((foot8_38004 - 2.0) + (H6_38006 * f4569((j_38010 + 1.0), n3_38007, sd_37977, C6_37980, X_37994, z_37986))); double o__38015 = (num(d_38003) - f4570(j_38010, H6_38006, n3_38007, sd_37977, C6_37980, X_37994, z_37986));
(void)({ const Value t72646 = o2_38009; ({ const Value t72647[] = {Value(o__38015), Value((o__38015 + Jmin(3.0, (H6_38006 * 0.03))))}; invoke(t72646, NM(2), SITE(45323), t72647, uint32_t(2)); }); });
(void)({ const Value t72648 = e__38008; ({ const Value t72649[] = {({ const Value t72650[] = {p_37992, Value((num(side7_37984) * num(add(e_37996, Value(o__38015))))), Value(y02_38012)}; call(at15_37974, undefined, t72650, uint32_t(3)); }), ({ const Value t72651[] = {p_37992, Value((num(side7_37984) * num(add(add(e_37996, Value(o__38015)), Value(Jmin(3.0, (H6_38006 * 0.03))))))), Value((({ double t72652 = j_38010; (t72652 == (num(n3_38007) - 1.0)); }) ? h22_38005 : y12_38013))}; call(at15_37974, undefined, t72651, uint32_t(3)); })}; invoke(t72648, NM(2), SITE(45324), t72649, uint32_t(2)); }); });
}
} }
return made(SHAPE(666), {X_37994, Value(h22_38005), Value((foot8_38004 - 2.0)), e__38008, o2_38009, ({ const Value t72653[] = {p_37992, Value((num(side7_37984) * num(o_37997))), add(h1_37999, Value(0.4))}; call(at15_37974, undefined, t72653, uint32_t(3)); }), Value(q2_37995)});
}
// sy 117314
double f4621(Value y_38301, Value A3_38268) { 
return ({ Value t73112 = get(A3_38268, NM(8), SITE(45559)); (num(t73112) - (num(y_38301) * num(get(A3_38268, NM(158), SITE(45560))))); });
}
// mean 117336
Value f4626(Value l_38327, Value p_38328, Value least_38329, Value D10_38284) { 
double a2_38330 = 0.0; double b_38331 = 0.0; double g_38332 = 0.0; double w_38333 = 0.0;
for (Walk t73130(l_38327); t73130.next();) { Value i_38334 = t73130.now();
{
double k_38335 = f4624(i_38334, p_38328, least_38329, D10_38284);
(void)(w_38333 = (w_38333 + k_38335));
(void)(a2_38330 = ({ double t73131 = a2_38330; (t73131 + (num(element(D10_38284, i_38334)) * k_38335)); }));
(void)(b_38331 = ({ double t73132 = b_38331; (t73132 + (num(element(D10_38284, add(i_38334, Value(1.0)))) * k_38335)); }));
(void)(g_38332 = ({ double t73133 = g_38332; (t73133 + (num(element(D10_38284, add(i_38334, Value(2.0)))) * k_38335)); }));
}
}
return (({ double t73137 = w_38333; (t73137 > (num(lengthOf(l_38327, SITE(45561))) * 0.4)); }) ? listed({Value(({ double t73134 = a2_38330; (t73134 / w_38333); })), Value(({ double t73135 = b_38331; (t73135 / w_38333); })), Value(({ double t73136 = g_38332; (t73136 / w_38333); }))}) : null);
}
// function 117347
Value w4628(const Call& c) { (void)c;     Value v_38339 = c[0]; Value i_38340 = c[1]; 
return (truthy(v_38339) ? i_38340 : Value((-1.0)));
}
// function 117532
Value w4659(const Call& c) { (void)c;   const double k_38519 = num(c.fn->held_()[0]);  Value v_38520 = c[0]; 
return Value((num(v_38520) * k_38519));
}
// fine 117581
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const double k_38533 = num(c.fn->held_()[0]); const double W9_38534 = num(c.fn->held_()[1]); const double H6_38535 = num(c.fn->held_()[2]); const Value top3_38538 = c.fn->held_()[3]; const Value d_38536 = c.fn->held_()[4];  Value x_38559 = c[0]; 
Value v_38560 = ({ const Value t73297[] = {Value(((num(x_38559) * k_38533) + 4.0)), Value(4.0), Value((W9_38534 - 6.0))}; call(G.clamp4_224, undefined, t73297, uint32_t(3)); }); double i_38561 = std::floor(num(v_38560));
return ({ const Value t73298[] = {f4670(i_38561, H6_38535, top3_38538, k_38533, d_38536, W9_38534), f4670((i_38561 + 1.0), H6_38535, top3_38538, k_38533, d_38536, W9_38534), Value((num(v_38560) - i_38561))}; call(G.mix3_225, undefined, t73298, uint32_t(3)); });
}
// plan 117965
Value w4743(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38591 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1];  Value z_38968 = c[0]; 
return ({ const Value t74489[] = {get(E2_38591, NM(463), SITE(46335)), Value((num(z_38968) / num(len2_38603)))}; call(G.line4_3916, undefined, t74489, uint32_t(2)); });
}
// of3 118051
Value f4763(Value l_39047, Value base10_38838) { 
return Value(function(w4764, "", 1, {base10_38838, l_39047}, 2));
}
// function 118225
Value w4802(const Call& c) { (void)c;     Value q2_39328 = c[0]; 
return Value((num(element(q2_39328, 1.0)) * 2.0));
}
// back5 118292
Value f4809(Value p_39390, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599) { 
return ({ Value t74755 = element(p_39390, 0.0); f4711(t74755, element(p_39390, 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
Value w4809(const Call& c) { (void)c; const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]); return Value(f4809(c[0], tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599)); }
// function 118350
Value w4824(const Call& c) { (void)c;   const Value side7_38590 = c.fn->held_()[0];  Value v_39496 = c[0]; 
return (truthy(get(side7_38590, NM(608), SITE(46462))) ? ({ const Value t74773 = side7_38590; ({ const Value t74774[] = {v_39496}; invoke(t74773, NM(608), SITE(46461), t74774, uint32_t(1)); }); }) : v_39496);
}
// taxi 120642
Value f4877(Value P15_39694) { Globals& G = *now_; 
Value d_39695 = ({ const Value t75283[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t75283, uint32_t(7)); });
(void)({ const Value t75284 = P15_39694; ({ const Value t75285[] = {({ const Value t75286[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3923, undefined, t75286, uint32_t(5)); }), TX(2555)}; invoke(t75284, NM(196), SITE(46705), t75285, uint32_t(2)); }); });
(void)({ const Value t75287 = P15_39694; ({ const Value t75288[] = {d_39695, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75287, NM(196), SITE(46706), t75288, uint32_t(2)); }); });
(void)({ const Value t75289 = P15_39694; ({ const Value t75290[] = {d_39695, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75289, NM(251), SITE(46707), t75290, uint32_t(4)); }); });
(void)({ const Value t75291 = P15_39694; ({ const Value t75292[] = {({ const Value t75293[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3923, undefined, t75293, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75291, NM(196), SITE(46708), t75292, uint32_t(2)); }); });
(void)({ const Value t75294 = P15_39694; ({ const Value t75295[] = {d_39695, Value(0.5), TX(1477), Value(0.6)}; invoke(t75294, NM(198), SITE(46709), t75295, uint32_t(4)); }); });
return undefined;
}
// function 136704
Value w4948(const Call& c) { (void)c;     Value d_40091 = c[0]; 
return listed({add(get(d_40091, NM(77), SITE(47172)), Value(40.0)), Value((num(get(d_40091, NM(75), SITE(47173))) - 40.0))});
}
// bone 143054
Value f5006(Value ax2_40638, Value ay2_40639, Value bx2_40640, Value by3_40641, Value l1_40642, Value l2_40643, Value side7_40644) { Globals& G = *now_; 
double dx_40645 = (num(bx2_40640) - num(ax2_40638)); double dy_40646 = (num(by3_40641) - num(ay2_40639)); double d_40647 = ({ double t77313 = dx_40645; Jhypot(t77313, dy_40646); });
double top3_40648 = (num(add(l1_40642, l2_40643)) - 0.003);
if ((d_40647 > top3_40648)) {
{
double f3_40651 = (top3_40648 / d_40647);
(void)(dx_40645 = (dx_40645 * f3_40651));
(void)(dy_40646 = (dy_40646 * f3_40651));
(void)(d_40647 = top3_40648);
}
}
if ((d_40647 < 0.08)) {
{
(void)(d_40647 = 0.08);
(void)(dy_40646 = (-d_40647));
(void)(dx_40645 = 0.0);
}
}
double a2_40649 = ({ double t77317 = ({ double t77316 = ({ double t77314 = (num(l1_40642) * num(l1_40642)); (t77314 - (num(l2_40643) * num(l2_40643))); }); (t77316 + ({ double t77315 = d_40647; (t77315 * d_40647); })); }); (t77317 / (2.0 * d_40647)); }); double h4_40650 = (std::sqrt(Jmax(0.0, ((num(l1_40642) * num(l1_40642)) - (a2_40649 * a2_40649)))) * num(side7_40644));
(void)({ Value t77321 = G.J3_4574; ({ const Value t77320 = add(ax2_40638, Value(({ double t77319 = ({ double t77318 = (dx_40645 * a2_40649); (t77318 - (dy_40646 * h4_40650)); }); (t77319 / d_40647); }))); put(t77321, Value(0.0), t77320); t77320; }); });
(void)({ Value t77325 = G.J3_4574; ({ const Value t77324 = add(ay2_40639, Value(({ double t77323 = ({ double t77322 = (dy_40646 * a2_40649); (t77322 + (dx_40645 * h4_40650)); }); (t77323 / d_40647); }))); put(t77325, Value(1.0), t77324); t77324; }); });
(void)({ Value t77327 = G.J3_4574; ({ const Value t77326 = add(ax2_40638, Value(dx_40645)); put(t77327, Value(2.0), t77326); t77326; }); });
(void)({ Value t77329 = G.J3_4574; ({ const Value t77328 = add(ay2_40639, Value(dy_40646)); put(t77329, Value(3.0), t77328); t77328; }); });
return undefined;
}
Value w5006(const Call& c) { (void)c;  return Value(f5006(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// dream2 156727
Value f5166(Value s2_41511, Box* die2_41267) { Globals& G = *now_; 
Value l_41512 = ({ const Value t79127 = global(NM(50), SITE(49347)); ({ const Value t79128[] = {G.DOOMED_95}; invoke(t79127, NM(458), SITE(49348), t79128, uint32_t(1)); }); }); Value gone2_41513 = ({ const Value t79129 = get(get(s2_41511, NM(1990), SITE(49349)), NM(1995), SITE(49350)); truthy(t79129) ? t79129 : Value(array()); }); double n3_41514 = std::floor(({ Value t79132 = ({ const Value t79130[] = {({ const Value t79131 = get(s2_41511, NM(131), SITE(49351)); truthy(t79131) ? t79131 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41267->v, undefined, t79130, uint32_t(3)); }); (num(t79132) * num(lengthOf(l_41512, SITE(49352)))); })); Value d_41515 = get(get(s2_41511, NM(1990), SITE(49353)), NM(1993), SITE(49354));
if (truthy(d_41515)) {
return listed({get(d_41515, NM(158), SITE(49355))});
}
return ({ const Value t79137 = ({ const Value t79135 = ({ const Value t79133 = l_41512; ({ const Value t79134[] = {Value(function(w5167, "", 2, {l_41512, Value(n3_41514)}, 2))}; invoke(t79133, NM(16), SITE(49356), t79134, uint32_t(1)); }); }); ({ const Value t79136[] = {Value(function(w5168, "", 1, {gone2_41513}, 2))}; invoke(t79135, NM(52), SITE(49357), t79136, uint32_t(1)); }); }); ({ const Value t79138[] = {Value(0.0), Value(2.0)}; invoke(t79137, NM(226), SITE(49358), t79138, uint32_t(2)); }); });
}
// function 156862
Value w5190(const Call& c) { (void)c;   const Value e_41571 = c.fn->held_()[0];  Value x_41574 = c[0]; 
return Value(!equal(x_41574, e_41571));
}
// ok 157012
Value w5210(const Call& c) { (void)c;   Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_41627 = c[0]; 
return f5213(s2_41627, own9_41262, stamp3_41261);
}
// function 157105
Value w5220(const Call& c) { (void)c;   Box* GEAR2_41252 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_41646 = c[0]; 
return ({ const Value t79528 = get(element(GEAR2_41252->v, k_41646), NM(64), SITE(49694)); invoke(t79528, NM(2043), SITE(49695), nullptr, uint32_t(0)); });
}
// ptip 158939
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41975 = c.fn->held_()[0];   
return glue({TX(3124), get(r_41975, NM(140), SITE(50440)), TX(3125), ({ const Value t80391[] = {get(r_41975, NM(135), SITE(50441))}; call(G.ride5_4967, undefined, t80391, uint32_t(1)); }), TX(3126)});
}
// function 159315
Value w5367(const Call& c) { (void)c;   const Value what_42155 = c.fn->held_()[0];  Value x_42172 = c[0]; 
return Value(equal(get(x_42172, NM(196), SITE(51006)), what_42155));
}
// u 160236
Value f5377(double n3_42208, Value s2_42197, Value q2_42198) { Globals& G = *now_; 
return ({ const Value t81110[] = {({ const Value t81111 = get(s2_42197, NM(131), SITE(51087)); truthy(t81111) ? t81111 : Value(1.0); }), ({ const Value t81112[] = {s2_42197}; call(G.stamp2_5055, undefined, t81112, uint32_t(1)); }), lengthOf(get(q2_42198, NM(208), SITE(51088)), SITE(51089)), Value(n3_42208)}; call(G.hash_228, undefined, t81110, uint32_t(4)); });
}
// wreck 162190
Value w5539(const Call& c) { Globals& G = *now_; (void)c;     Value p_42781 = c[0]; Value x_42782 = c[1]; Value y_42783 = c[2]; Value k_42784 = c[3]; const Value t83461 = listOf(c[4]); Value i_42785 = element(t83461, 0.0); Value coat3_42786 = element(t83461, 1.0); Value u_42787 = element(t83461, 2.0); Value hollow_42788 = c[5]; 
Value A3_42789 = element(G.ART_1499, i_42785); Value n3_42790 = lengthOf(get(A3_42789, NM(610), SITE(53366)), SITE(53367)); Value off3_42791 = (less(u_42787, Value(0.25), 1) ? (less(u_42787, Value(0.5), 1) ? ({ const Value t83462 = get(A3_42789, NM(610), SITE(53368)); ({ const Value t83463[] = {Value(function(w5540, "", 2, {}, 2))}; invoke(t83462, NM(16), SITE(53369), t83463, uint32_t(1)); }); }) : listed({Value((num(n3_42790) - 1.0))})) : null);
(void)({ const Value t83464 = p_42781; ({ const Value t83465[] = {i_42785, x_42782, y_42783, k_42784, made(SHAPE(877), {coat3_42786, Value(1.0), off3_42791, hollow_42788})}; invoke(t83464, NM(957), SITE(53370), t83465, uint32_t(5)); }); });
if (truthy(off3_42791)) {
for (Walk t83466(off3_42791); t83466.next();) { Value q2_42794 = t83466.now();
(void)({ const Value t83467 = p_42781; ({ const Value t83468[] = {Value((num(add(x_42782, Value((num(get(element(get(A3_42789, NM(610), SITE(53371)), q2_42794), NM(7), SITE(53372))) * num(k_42784))))) - 0.02)), y_42783, Value(0.04), Value(((num(get(element(get(A3_42789, NM(610), SITE(53373)), q2_42794), NM(8), SITE(53374))) * num(k_42784)) * 0.8)), TX(3821), Value(0.0)}; invoke(t83467, NM(152), SITE(53375), t83468, uint32_t(6)); }); });
}
}
if (less(u_42787, Value(0.75), 1)) {
(void)({ const Value t83469 = p_42781; ({ const Value t83470[] = {add(x_42782, Value((0.1 * num(k_42784)))), add(y_42783, Value((0.3 * num(k_42784)))), Value((0.5 * num(k_42784))), Value((0.5 * num(k_42784))), TX(3822), Value(0.0)}; invoke(t83469, NM(152), SITE(53376), t83470, uint32_t(6)); }); });
}
return undefined;
}
// function 162337
Value w5560(const Call& c) { (void)c;     Value p2_42871 = c[0]; 
(void)({ const Value t83631 = p2_42871; ({ const Value t83632[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3878)}; invoke(t83631, NM(152), SITE(53480), t83632, uint32_t(5)); }); });
for (Walk t83633(listed({Value(0.12), Value(1.1)})); t83633.next();) { Value a2_42872 = t83633.now();
(void)({ const Value t83634 = p2_42871; ({ const Value t83635[] = {listed({listed({a2_42872, Value(0.0)}), listed({a2_42872, Value((-0.16))}), listed({add(a2_42872, Value(0.001)), Value(0.0)})}), TX(1687), Value(0.02)}; invoke(t83634, NM(198), SITE(53481), t83635, uint32_t(3)); }); });
}
return undefined;
}
// function 162371
Value w5574(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42886 = c[0]; 
return ({ const Value t83678[] = {p3_42886, Value(2.0)}; call(G.lying_1693, undefined, t83678, uint32_t(2)); });
}
// function 163868
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const double w_43324 = num(c.fn->held_()[0]); const double h4_43325 = num(c.fn->held_()[1]); const Value lo_43332 = c.fn->held_()[2]; const Value up6_43331 = c.fn->held_()[3]; const Value wet7_43329 = c.fn->held_()[4]; const Value z_43333 = c.fn->held_()[5]; const Value t_43327 = c.fn->held_()[6]; const Value s2_43326 = c.fn->held_()[7]; const Value d_43328 = c.fn->held_()[8];  Value p2_43338 = c[0]; 
(void)({ const Value t84676 = p2_43338; ({ const Value t84677[] = {Value(0.0), Value(0.0), Value(w_43324), Value(h4_43325), ({ const Value t84678 = p2_43338; ({ const Value t84679[] = {Value(0.0), Value((h4_43325 * 0.3)), Value(0.0), Value(h4_43325), listed({Value(0.0), ({ const Value t84680[] = {lo_43332}; call(G.css10_5327, undefined, t84680, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t84681[] = {up6_43331}; call(G.css10_5327, undefined, t84681, uint32_t(1)); })})}; invoke(t84678, NM(251), SITE(54092), t84679, uint32_t(6)); }); }), Value(0.0)}; invoke(t84676, NM(152), SITE(54093), t84677, uint32_t(6)); }); });
(void)({ const Value t84682 = p2_43338; ({ const Value t84683[] = {glue({TX(4101), Value((h4_43325 * 0.34)), TX(1578), Value((w_43324 * 0.4)), TX(220), Value((h4_43325 * 0.52)), TX(220), Value(w_43324), TX(220), Value((h4_43325 * 0.36)), TX(4102)}), f5697((equal(wet7_43329, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43328), Value(0.0)}; invoke(t84682, NM(232), SITE(54094), t84683, uint32_t(3)); }); });
(void)({ const Value t84684 = p2_43338; ({ const Value t84685[] = {glue({TX(4101), Value((h4_43325 * 0.25)), TX(1578), Value((w_43324 * 0.6)), TX(220), Value((h4_43325 * 0.33)), TX(220), Value(w_43324), TX(220), Value((h4_43325 * 0.22)), TX(4102)}), f5697((equal(wet7_43329, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43333, TX(4103)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43328), Value(0.0)}; invoke(t84684, NM(232), SITE(54095), t84685, uint32_t(3)); }); });
(void)({ const Value t84686 = p2_43338; ({ const Value t84687[] = {Value((w_43324 * 0.72)), Value((h4_43325 * 0.2)), Value(function(w5702, "", 1, {z_43333, t_43327, d_43328}, 2))}; invoke(t84686, NM(447), SITE(54096), t84687, uint32_t(3)); }); });
(void)({ const Value t84688 = p2_43338; ({ const Value t84689[] = {listed({listed({Value(0.0), Value((h4_43325 * 0.47))}), listed({Value((w_43324 * 0.62)), Value((h4_43325 * 0.46))})}), f5697(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43328), Value(0.006)}; invoke(t84688, NM(198), SITE(54097), t84689, uint32_t(3)); }); });
if (!truthy(wet7_43329)) {
(void)({ const Value t84690 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t84691[] = {Value(function(w5703, "", 2, {p2_43338, Value(h4_43325), t_43327, d_43328}, 2))}; invoke(t84690, NM(21), SITE(54098), t84691, uint32_t(1)); }); });
}
(void)({ const Value t84692 = p2_43338; ({ const Value t84693[] = {({ const Value t84694[] = {Value((w_43324 * 0.1)), Value((w_43324 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43327) * 0.11)))))}; call(G.mix22_5284, undefined, t84694, uint32_t(3)); }), Value((h4_43325 * 0.1)), Value(function(w5705, "", 1, {t_43327, d_43328}, 2)), Value(0.0), Value(((std::cos((num(t_43327) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t84692, NM(447), SITE(54099), t84693, uint32_t(6)); }); });
if (({ Value t84695 = get(s2_43326, NM(2265), SITE(54100)); !equal(t84695, ({ 0.0; undefined; })); })) {
{
double u_43351 = (Jmod(num(t_43327), 26.0) / 9.0);
if ((u_43351 < 1.0)) {
(void)({ const Value t84696 = p2_43338; ({ const Value t84697[] = {({ const Value t84698[] = {Value((-0.2)), Value((w_43324 + 0.2)), Value(u_43351)}; call(G.mix22_5284, undefined, t84698, uint32_t(3)); }), Value(((h4_43325 * 0.8) + (0.03 * std::sin((num(t_43327) * 1.3))))), Value(function(w5706, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43327) * 3.0))))}; invoke(t84696, NM(447), SITE(54101), t84697, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t84699 = get(s2_43326, NM(2266), SITE(54102)); !truthy(t84699) ? t84699 : Value(!equal(wet7_43329, Value(1.0))); }))) {
(void)({ const Value t84700 = p2_43338; ({ const Value t84701[] = {Value((w_43324 * 0.3)), Value((h4_43325 * 0.15)), Value(function(w5707, "", 1, {}, 2))}; invoke(t84700, NM(447), SITE(54103), t84701, uint32_t(3)); }); });
}
if ((less(d_43328, Value(0.35), 0) && !truthy(wet7_43329))) {
{ double n3_43356 = 0.0;
for (; (n3_43356 < 8.0); (n3_43356 = (n3_43356 + 1.0))) {
(void)({ const Value t84703 = p2_43338; ({ const Value t84704[] = {Value(((Jmod((n3_43356 * 37.0), 100.0) / 100.0) * w_43324)), Value((h4_43325 * (0.6 + (Jmod((n3_43356 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3816), Value(((0.35 - num(d_43328)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t84703, NM(152), SITE(54104), t84704, uint32_t(6)); }); });
} }
}
if (equal(wet7_43329, Value(1.0))) {
{ double n3_43357 = 0.0;
for (; (n3_43357 < 30.0); (n3_43357 = (n3_43357 + 1.0))) {
{
double a2_43358 = ((Jmod((n3_43357 * 61.0), 100.0) / 100.0) * w_43324); double b_43359 = (h4_43325 - Jmod(({ double t84706 = ((Jmod((n3_43357 * 37.0), 100.0) / 100.0) * h4_43325); (t84706 + (num(t_43327) * 2.6)); }), h4_43325));
(void)({ const Value t84707 = p2_43338; ({ const Value t84708[] = {listed({listed({Value(a2_43358), Value(b_43359)}), listed({Value((a2_43358 - 0.008)), Value((b_43359 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t84707, NM(198), SITE(54105), t84708, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43329, Value(2.0))) {
{ double n3_43360 = 0.0;
for (; (n3_43360 < 30.0); (n3_43360 = (n3_43360 + 1.0))) {
(void)({ const Value t84710 = p2_43338; ({ const Value t84711[] = {Value(Jmod(({ double t84713 = ((Jmod((n3_43360 * 61.0), 100.0) / 100.0) * w_43324); (t84713 + (0.03 * std::sin(({ double t84712 = (num(t_43327) * 0.8); (t84712 + n3_43360); })))); }), w_43324)), Value((h4_43325 - Jmod(({ double t84714 = ((Jmod((n3_43360 * 37.0), 100.0) / 100.0) * h4_43325); (t84714 + (num(t_43327) * 0.22)); }), h4_43325))), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t84710, NM(152), SITE(54106), t84711, uint32_t(6)); }); });
} }
}
if (equal(wet7_43329, Value(3.0))) {
(void)({ const Value t84715 = p2_43338; ({ const Value t84716[] = {Value(0.0), Value(0.0), Value(w_43324), Value(h4_43325), ({ const Value t84717[] = {({ const Value t84718[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43328}; call(G.mixc15_5326, undefined, t84718, uint32_t(3)); }), Value(0.6)}; call(G.css10_5327, undefined, t84717, uint32_t(2)); }), Value(0.0)}; invoke(t84715, NM(152), SITE(54107), t84716, uint32_t(6)); }); });
}
return undefined;
}
// swap 164198
Value f5731(Value c2_43435) { Globals& G = *now_; 
const Value t84884 = c2_43435; needObject(t84884); Value G17_43436 = get(t84884, NM(441), SITE(54216)); Value i1_43437 = ({ const Value t84885 = get(c2_43435, NM(2258), SITE(54217)); !t84885.none() ? t84885 : get(G17_43436, NM(135), SITE(54218)); }); Value i2_43438 = ({ const Value t84886 = get(c2_43435, NM(2259), SITE(54219)); !t84886.none() ? t84886 : get(G17_43436, NM(135), SITE(54220)); }); Value H1_43439 = element(({ const Value t84887[] = {i1_43437}; call(G.engineSize_1704, undefined, t84887, uint32_t(1)); }), 1.0); Value H22_43440 = element(({ const Value t84888[] = {i2_43438}; call(G.engineSize_1704, undefined, t84888, uint32_t(1)); }), 1.0); Value d_43441 = ({ const Value t84889[] = {G17_43436}; call(G.side5_5339, undefined, t84889, uint32_t(1)); }); double y02_43442 = (0.24 + G.DECK3_5295); Value clear2_43443 = add(({ Value t84890 = get(G17_43436, NM(2243), SITE(54221)); add(t84890, Value(G.DECK3_5295)); }), Value(0.12)); Value far7_43444 = (less(d_43441, Value(0.0), 1) ? get(G17_43436, NM(561), SITE(54222)) : get(G17_43436, NM(563), SITE(54223))); Value mx_43445 = add(far7_43444, Value((num(d_43441) * 0.62))); Value near13_43446 = listed({({ Value t84891 = get(G17_43436, NM(1980), SITE(54224)); add(t84891, Value((num(d_43441) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_43447 = listed({get(G17_43436, NM(154), SITE(54225)), Value(1.25), Value(1.05)});
return made(SHAPE(911), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w5732, "view", 1, {near13_43446, all6_43447}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2930), TX(2787)}), listed({Value(8.7), TX(2930), TX(2795)}), listed({Value(11.3), TX(2930), TX(4127)})}), ({ Arr* t84892 = array(6); spread(t84892, ({ const Value t84893[] = {Value(0.3), Value(2.1)}; call(G.hauled_5342, undefined, t84893, uint32_t(2)); })); t84892->push(listed({Value(2.36), TX(3982), Value((-5.0)), Value(0.5), Value(3.64)})); t84892->push(listed({Value(3.86), TX(3982), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t84892, ({ const Value t84894[] = {Value(5.4), Value(7.0)}; call(G.hauled_5342, undefined, t84894, uint32_t(2)); })); t84892->push(listed({Value(7.58), TX(3982), Value((-5.0)), Value(0.5), Value(8.53)})); t84892->push(listed({Value(11.4), TX(836)})); Value{t84892}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5733, "at", 1, {Value(y02_43442), clear2_43443, far7_43444, d_43441, mx_43445, G17_43436, i1_43437, i2_43438, H1_43439, H22_43440}, 0))});
}
Value w5731(const Call& c) { (void)c;  return Value(f5731(c[0])); }
// still10 165187
Value f5784(Value x_43649, Value V4_43650, Value P15_43651, Value s2_43652, Value shop2_43653) { Globals& G = *now_; 
if (truthy(get(P15_43651, NM(951), SITE(54562)))) {
return f5739(x_43649, V4_43650, P15_43651, s2_43652);
}
const Value t85601 = V4_43650; needObject(t85601); Value k_43654 = get(t85601, NM(158), SITE(54563)); Value X_43655 = get(t85601, NM(108), SITE(54564)); Value g_43656 = get(t85601, NM(8), SITE(54565)); Value w_43657 = get(t85601, NM(4), SITE(54566)); Value h4_43658 = get(t85601, NM(197), SITE(54567)); Value B13_43659 = get(V4_43650, NM(113), SITE(54568)); Value p_43660 = ({ const Value t85602[] = {x_43649, k_43654}; construct(G.Pen2_1684, t85602, uint32_t(2)); }); Value R4_43661 = ({ const Value t85603[] = {Value(41.0)}; call(G.rng5_5379, undefined, t85603, uint32_t(1)); }); Value H6_43662 = get(P15_43651, NM(215), SITE(54569)); double top3_43663 = (num(B13_43659) - (G.HIGH8_5381 * num(k_43654))); double y02_43664 = Jmax(0.0, top3_43663);
Value G17_43665 = undefined;
(void)({ const Value t85604 = TX(4234); set(x_43649, NM(25), t85604, SITE(54570)); t85604; });
(void)({ const Value t85605 = x_43649; ({ const Value t85606[] = {Value(0.0), Value(y02_43664), w_43657, Value((num(B13_43659) - y02_43664))}; invoke(t85605, NM(44), SITE(54571), t85606, uint32_t(4)); }); });
double bh_43666 = (0.2 * num(k_43654)); double bw_43667 = (0.4 * num(k_43654));
{ double r_43671 = 0.0;
for (; ({ double t85608 = (r_43671 * bh_43666); (t85608 < (num(B13_43659) - y02_43664)); }); (r_43671 = (r_43671 + 1.0))) {
{ double q2_43672 = (-1.0);
for (; ({ double t85610 = (q2_43672 * bw_43667); less(Value(t85610), add(w_43657, Value(bw_43667)), 0); }); (q2_43672 = (q2_43672 + 1.0))) {
{
double a2_43673 = ({ double t85611 = (q2_43672 * bw_43667); (t85611 + (truthy(double(i32(r_43671) & i32(1.0))) ? (bw_43667 / 2.0) : 0.0)); }); double b_43674 = (num(B13_43659) - ((r_43671 + 1.0) * bh_43666)); Value u_43675 = call(R4_43661, undefined, nullptr, uint32_t(0)); bool hi_43676 = ((((r_43671 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t85612 = (r_43671 * 7.0); (t85612 + (q2_43672 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t85613 = (hi_43676 ? glue({TX(2448), Value(double(i32((128.0 + (num(u_43675) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_43675) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_43675) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2448), Value(double(i32((184.0 + (num(u_43675) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_43675) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_43675) * 14.0))) | i32(0.0))), TX(21)})); set(x_43649, NM(25), t85613, SITE(54572)); t85613; });
(void)({ const Value t85614 = x_43649; ({ const Value t85615[] = {Value((a2_43673 + 0.6)), Value((b_43674 + 0.6)), Value((bw_43667 - 1.2)), Value((bh_43666 - 1.2))}; invoke(t85614, NM(44), SITE(54573), t85615, uint32_t(4)); }); });
}
} }
} }
(void)(G17_43665 = ({ const Value t85616 = x_43649; ({ const Value t85617[] = {Value(0.0), Value(y02_43664), Value(0.0), B13_43659}; invoke(t85616, NM(280), SITE(54574), t85617, uint32_t(4)); }); }));
(void)({ const Value t85618 = G17_43665; ({ const Value t85619[] = {Value(0.0), TX(4235)}; invoke(t85618, NM(43), SITE(54575), t85619, uint32_t(2)); }); });
(void)({ const Value t85620 = G17_43665; ({ const Value t85621[] = {Value(0.35), TX(4236)}; invoke(t85620, NM(43), SITE(54576), t85621, uint32_t(2)); }); });
(void)({ const Value t85622 = G17_43665; ({ const Value t85623[] = {Value(0.8), TX(4237)}; invoke(t85622, NM(43), SITE(54577), t85623, uint32_t(2)); }); });
(void)({ const Value t85624 = G17_43665; ({ const Value t85625[] = {Value(1.0), TX(1393)}; invoke(t85624, NM(43), SITE(54578), t85625, uint32_t(2)); }); });
(void)({ const Value t85626 = G17_43665; set(x_43649, NM(25), t85626, SITE(54579)); t85626; });
(void)({ const Value t85627 = x_43649; ({ const Value t85628[] = {Value(0.0), Value(y02_43664), w_43657, Value((num(B13_43659) - y02_43664))}; invoke(t85627, NM(44), SITE(54580), t85628, uint32_t(4)); }); });
if (!truthy(({ const Value t85629[] = {H6_43662, TX(4238)}; call(G.has8_5389, undefined, t85629, uint32_t(2)); }))) {
{
(void)(G17_43665 = ({ const Value t85630 = x_43649; ({ const Value t85631[] = {({ const Value t85632[] = {get(P15_43651, NM(272), SITE(54581))}; call(X_43655, undefined, t85632, uint32_t(1)); }), Value((num(B13_43659) - (2.1 * num(k_43654)))), Value((0.1 * num(k_43654))), ({ const Value t85633[] = {get(P15_43651, NM(272), SITE(54582))}; call(X_43655, undefined, t85633, uint32_t(1)); }), Value((num(B13_43659) - (1.6 * num(k_43654)))), Value((4.2 * num(k_43654)))}; invoke(t85630, NM(42), SITE(54583), t85631, uint32_t(6)); }); }));
(void)({ const Value t85634 = G17_43665; ({ const Value t85635[] = {Value(0.0), TX(4239)}; invoke(t85634, NM(43), SITE(54584), t85635, uint32_t(2)); }); });
(void)({ const Value t85636 = G17_43665; ({ const Value t85637[] = {Value(1.0), TX(4240)}; invoke(t85636, NM(43), SITE(54585), t85637, uint32_t(2)); }); });
(void)({ const Value t85638 = G17_43665; set(x_43649, NM(25), t85638, SITE(54586)); t85638; });
(void)({ const Value t85639 = x_43649; ({ const Value t85640[] = {Value(0.0), Value(y02_43664), w_43657, Value((num(B13_43659) - y02_43664))}; invoke(t85639, NM(44), SITE(54587), t85640, uint32_t(4)); }); });
}
}
if ((top3_43663 > 0.0)) {
{
(void)({ const Value t85641 = TX(4241); set(x_43649, NM(25), t85641, SITE(54588)); t85641; });
(void)({ const Value t85642 = x_43649; ({ const Value t85643[] = {Value(0.0), Value(0.0), w_43657, Value(top3_43663)}; invoke(t85642, NM(44), SITE(54589), t85643, uint32_t(4)); }); });
(void)({ const Value t85644 = p_43660; ({ const Value t85645[] = {Value(0.0), Value(top3_43663), Value(function(w5785, "", 1, {w_43657, k_43654, Value(top3_43663), X_43655, P15_43651}, 2))}; invoke(t85644, NM(53), SITE(54590), t85645, uint32_t(3)); }); });
(void)({ const Value t85646 = p_43660; ({ const Value t85647[] = {({ const Value t85648[] = {get(P15_43651, NM(154), SITE(54591))}; call(X_43655, undefined, t85648, uint32_t(1)); }), Value((top3_43663 + (0.02 * num(k_43654)))), Value(function(w5786, "", 1, {Value(top3_43663), k_43654, s2_43652}, 2))}; invoke(t85646, NM(53), SITE(54592), t85647, uint32_t(3)); }); });
}
}
(void)({ const Value t85649 = p_43660; ({ const Value t85650[] = {Value(0.0), Value(top3_43663), Value(function(w5790, "", 1, {w_43657, k_43654, X_43655, P15_43651}, 2))}; invoke(t85649, NM(53), SITE(54593), t85650, uint32_t(3)); }); });
(void)(G17_43665 = ({ const Value t85651 = x_43649; ({ const Value t85652[] = {Value(0.0), B13_43659, Value(0.0), g_43656}; invoke(t85651, NM(280), SITE(54594), t85652, uint32_t(4)); }); }));
(void)({ const Value t85653 = G17_43665; ({ const Value t85654[] = {Value(0.0), TX(4242)}; invoke(t85653, NM(43), SITE(54595), t85654, uint32_t(2)); }); });
(void)({ const Value t85655 = G17_43665; ({ const Value t85656[] = {Value(1.0), TX(4243)}; invoke(t85655, NM(43), SITE(54596), t85656, uint32_t(2)); }); });
(void)({ const Value t85657 = G17_43665; set(x_43649, NM(25), t85657, SITE(54597)); t85657; });
(void)({ const Value t85658 = x_43649; ({ const Value t85659[] = {Value(0.0), B13_43659, w_43657, Value((num(g_43656) - num(B13_43659)))}; invoke(t85658, NM(44), SITE(54598), t85659, uint32_t(4)); }); });
(void)({ const Value t85660 = TX(4244); set(x_43649, NM(173), t85660, SITE(54599)); t85660; });
(void)({ const double t85661 = Jmax(1.0, (0.008 * num(k_43654))); set(x_43649, NM(177), Value(t85661), SITE(54600)); t85661; });
(void)({ const Value t85662 = x_43649; invoke(t85662, NM(174), SITE(54601), nullptr, uint32_t(0)); });
(void)({ const Value t85663 = x_43649; ({ const Value t85664[] = {({ const Value t85665[] = {Value((num(get(P15_43651, NM(154), SITE(54602))) - 0.5))}; call(X_43655, undefined, t85665, uint32_t(1)); }), B13_43659}; invoke(t85663, NM(181), SITE(54603), t85664, uint32_t(2)); }); });
(void)({ const Value t85666 = x_43649; ({ const Value t85667[] = {({ const Value t85668[] = {Value((num(get(P15_43651, NM(154), SITE(54604))) - 0.42))}; call(X_43655, undefined, t85668, uint32_t(1)); }), add(B13_43659, Value((0.12 * num(k_43654))))}; invoke(t85666, NM(180), SITE(54605), t85667, uint32_t(2)); }); });
(void)({ const Value t85669 = x_43649; ({ const Value t85670[] = {({ const Value t85671[] = {Value((num(get(P15_43651, NM(154), SITE(54606))) - 0.6))}; call(X_43655, undefined, t85671, uint32_t(1)); }), add(B13_43659, Value((0.24 * num(k_43654))))}; invoke(t85669, NM(180), SITE(54607), t85670, uint32_t(2)); }); });
(void)({ const Value t85672 = x_43649; ({ const Value t85673[] = {({ const Value t85674[] = {Value((num(get(P15_43651, NM(154), SITE(54608))) - 0.5))}; call(X_43655, undefined, t85674, uint32_t(1)); }), g_43656}; invoke(t85672, NM(180), SITE(54609), t85673, uint32_t(2)); }); });
(void)({ const Value t85675 = x_43649; ({ const Value t85676[] = {({ const Value t85677[] = {Value((num(get(P15_43651, NM(154), SITE(54610))) - 0.6))}; call(X_43655, undefined, t85677, uint32_t(1)); }), add(B13_43659, Value((0.24 * num(k_43654))))}; invoke(t85675, NM(181), SITE(54611), t85676, uint32_t(2)); }); });
(void)({ const Value t85678 = x_43649; ({ const Value t85679[] = {({ const Value t85680[] = {Value((num(get(P15_43651, NM(154), SITE(54612))) - 0.95))}; call(X_43655, undefined, t85680, uint32_t(1)); }), add(B13_43659, Value((0.33 * num(k_43654))))}; invoke(t85678, NM(180), SITE(54613), t85679, uint32_t(2)); }); });
(void)({ const Value t85681 = x_43649; invoke(t85681, NM(178), SITE(54614), nullptr, uint32_t(0)); });
(void)({ const Value t85682 = p_43660; ({ const Value t85683[] = {({ const Value t85684[] = {Value((num(get(P15_43651, NM(154), SITE(54615))) - 0.72))}; call(X_43655, undefined, t85684, uint32_t(1)); }), Value((num(g_43656) - (0.12 * num(k_43654)))), Value(function(w5791, "", 1, {}, 2))}; invoke(t85682, NM(53), SITE(54616), t85683, uint32_t(3)); }); });
(void)({ const Value t85685 = TX(4245); set(x_43649, NM(25), t85685, SITE(54617)); t85685; });
for (Walk t85686(listed({listed({add(get(P15_43651, NM(154), SITE(54618)), Value(0.8)), Value(0.2)}), listed({add(get(P15_43651, NM(154), SITE(54619)), Value(1.05)), Value(0.1)}), listed({add(get(P15_43651, NM(198), SITE(54620)), Value(0.2)), Value(0.12)})})); t85686.next();) { const Value t85687 = listOf(t85686.now()); Value a2_43696 = element(t85687, 0.0); Value r_43697 = element(t85687, 1.0);
{
(void)({ const Value t85688 = x_43649; invoke(t85688, NM(174), SITE(54621), nullptr, uint32_t(0)); });
(void)({ const Value t85689 = x_43649; ({ const Value t85690[] = {({ const Value t85691[] = {a2_43696}; call(X_43655, undefined, t85691, uint32_t(1)); }), Value((num(g_43656) - (0.15 * num(k_43654)))), Value((num(r_43697) * num(k_43654))), Value((0.035 * num(k_43654))), Value(0.0), Value(0.0), G.TAU74_5371}; invoke(t85689, NM(175), SITE(54622), t85690, uint32_t(7)); }); });
(void)({ const Value t85692 = x_43649; invoke(t85692, NM(176), SITE(54623), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_43662, NM(2035), SITE(54624)), Value(40.0), 1)) {
{
(void)({ const Value t85693 = TX(4246); set(x_43649, NM(25), t85693, SITE(54625)); t85693; });
(void)({ const Value t85694 = x_43649; invoke(t85694, NM(174), SITE(54626), nullptr, uint32_t(0)); });
(void)({ const Value t85695 = x_43649; ({ const Value t85696[] = {({ const Value t85697[] = {add(get(P15_43651, NM(154), SITE(54627)), Value(0.9))}; call(X_43655, undefined, t85697, uint32_t(1)); }), Value((num(g_43656) - (0.16 * num(k_43654)))), Value((0.16 * num(k_43654))), Value((0.04 * num(k_43654))), Value(0.1), Value(0.0), G.TAU74_5371}; invoke(t85695, NM(175), SITE(54628), t85696, uint32_t(7)); }); });
(void)({ const Value t85698 = x_43649; invoke(t85698, NM(176), SITE(54629), nullptr, uint32_t(0)); });
}
}
(void)(G17_43665 = ({ const Value t85699 = x_43649; ({ const Value t85700[] = {Value(0.0), g_43656, Value(0.0), h4_43658}; invoke(t85699, NM(280), SITE(54630), t85700, uint32_t(4)); }); }));
(void)({ const Value t85701 = G17_43665; ({ const Value t85702[] = {Value(0.0), TX(4247)}; invoke(t85701, NM(43), SITE(54631), t85702, uint32_t(2)); }); });
(void)({ const Value t85703 = G17_43665; ({ const Value t85704[] = {Value(1.0), TX(4248)}; invoke(t85703, NM(43), SITE(54632), t85704, uint32_t(2)); }); });
(void)({ const Value t85705 = G17_43665; set(x_43649, NM(25), t85705, SITE(54633)); t85705; });
(void)({ const Value t85706 = x_43649; ({ const Value t85707[] = {Value(0.0), g_43656, w_43657, Value((0.12 * num(k_43654)))}; invoke(t85706, NM(44), SITE(54634), t85707, uint32_t(4)); }); });
(void)(G17_43665 = ({ const Value t85708 = x_43649; ({ const Value t85709[] = {Value(0.0), g_43656, Value(0.0), h4_43658}; invoke(t85708, NM(280), SITE(54635), t85709, uint32_t(4)); }); }));
(void)({ const Value t85710 = G17_43665; ({ const Value t85711[] = {Value(0.0), TX(4249)}; invoke(t85710, NM(43), SITE(54636), t85711, uint32_t(2)); }); });
(void)({ const Value t85712 = G17_43665; ({ const Value t85713[] = {Value(1.0), TX(4250)}; invoke(t85712, NM(43), SITE(54637), t85713, uint32_t(2)); }); });
(void)({ const Value t85714 = G17_43665; set(x_43649, NM(25), t85714, SITE(54638)); t85714; });
(void)({ const Value t85715 = x_43649; ({ const Value t85716[] = {Value(0.0), add(g_43656, Value((0.12 * num(k_43654)))), w_43657, h4_43658}; invoke(t85715, NM(44), SITE(54639), t85716, uint32_t(4)); }); });
{ double n3_43698 = double(i32(((num(w_43657) * (num(h4_43658) - num(g_43656))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t85718 = n3_43698; n3_43698 = (t85718 - 1.0); t85718; })); ) {
{
(void)({ const Value t85720 = ({ Value t85719 = listed({TX(4251), TX(3905)}); element(t85719, double(i32(n3_43698) & i32(1.0))); }); set(x_43649, NM(25), t85720, SITE(54640)); t85720; });
(void)({ const Value t85721 = x_43649; ({ const Value t85722[] = {Value((num(call(R4_43661, undefined, nullptr, uint32_t(0))) * num(w_43657))), ({ Value t85724 = add(g_43656, Value((0.13 * num(k_43654)))); add(t85724, Value(({ Value t85723 = call(R4_43661, undefined, nullptr, uint32_t(0)); (num(t85723) * (num(h4_43658) - num(g_43656))); }))); }), Value((1.0 + (num(call(R4_43661, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R4_43661, undefined, nullptr, uint32_t(0)))}; invoke(t85721, NM(44), SITE(54641), t85722, uint32_t(4)); }); });
}
} }
(void)({ const Value t85725 = TX(4252); set(x_43649, NM(25), t85725, SITE(54642)); t85725; });
(void)({ const Value t85726 = x_43649; ({ const Value t85727[] = {Value(0.0), g_43656, w_43657, Value(1.0)}; invoke(t85726, NM(44), SITE(54643), t85727, uint32_t(4)); }); });
(void)({ const Value t85728 = p_43660; ({ const Value t85729[] = {({ const Value t85730[] = {Value((num(get(P15_43651, NM(154), SITE(54644))) - 1.5))}; call(X_43655, undefined, t85730, uint32_t(1)); }), add(g_43656, Value((0.3 * num(k_43654)))), Value(function(w5792, "", 1, {}, 2))}; invoke(t85728, NM(53), SITE(54645), t85729, uint32_t(3)); }); });
(void)({ const Value t85731 = p_43660; ({ const Value t85732[] = {({ const Value t85733[] = {add(get(P15_43651, NM(152), SITE(54646)), Value(0.6))}; call(X_43655, undefined, t85733, uint32_t(1)); }), add(g_43656, Value((0.32 * num(k_43654)))), Value(function(w5793, "", 1, {}, 2))}; invoke(t85731, NM(53), SITE(54647), t85732, uint32_t(3)); }); });
Value sh3_43670 = Value(function(w5796, "sh3", 1, {}, 2));
(void)f5795(TX(3829), Value(function(w5797, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(3830), Value(function(w5798, "", 1, {s2_43652}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(172), sh3_43670, p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)({ const Value t85736 = ({ const Value t85734 = get(H6_43662, NM(1385), SITE(54648)); ({ const Value t85735[] = {Value((-2.0))}; invoke(t85734, NM(226), SITE(54649), t85735, uint32_t(1)); }); }); ({ const Value t85737[] = {Value(function(w5800, "", 2, {p_43660, X_43655, B13_43659, k_43654, P15_43651}, 2))}; invoke(t85736, NM(21), SITE(54650), t85737, uint32_t(1)); }); });
{ Box* n3_43712 = box(Value(0.0));
for (bool t85738 = false;; t85738 = true) { if (t85738) { n3_43712 = box(n3_43712->v); (n3_43712->v = Value((num(n3_43712->v) + 1.0)));
 } if (!less(n3_43712->v, Value(5.0), 0)) break;
(void)({ Value t85739 = add(TX(664), n3_43712->v); f5795(t85739, Value(function(w5801, "", 1, {H6_43662, Value(reinterpret_cast<uint64_t>(n3_43712), 0)}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651); });
} }
if (!truthy(get(H6_43662, NM(2100), SITE(54651)))) {
(void)({ const Value t85740 = p_43660; ({ const Value t85741[] = {({ const Value t85742[] = {add(get(get(get(P15_43651, NM(53), SITE(54652)), NM(893), SITE(54653)), NM(7), SITE(54654)), Value(1.18))}; call(X_43655, undefined, t85742, uint32_t(1)); }), Value((num(B13_43659) - (1.93 * num(k_43654)))), Value(function(w5803, "", 1, {}, 2))}; invoke(t85740, NM(53), SITE(54655), t85741, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_43662, NM(1385), SITE(54656)), SITE(54657)))) {
(void)({ const Value t85743 = p_43660; ({ const Value t85744[] = {({ const Value t85745[] = {add(get(get(get(P15_43651, NM(53), SITE(54658)), NM(893), SITE(54659)), NM(7), SITE(54660)), Value(0.16))}; call(X_43655, undefined, t85745, uint32_t(1)); }), Value((num(B13_43659) - (1.93 * num(k_43654)))), Value(function(w5804, "", 1, {}, 2))}; invoke(t85743, NM(53), SITE(54661), t85744, uint32_t(3)); }); });
}
(void)f5795(TX(3838), sh3_43670, p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(133), Value(function(w5805, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(2666), Value(function(w5806, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(3988), Value(function(w5807, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(4225), Value(function(w5809, "", 1, {H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(2793), Value(function(w5810, "", 1, {H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(3074), Value(function(w5811, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(969), Value(function(w5812, "", 1, {H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(1864), Value(function(w5813, "", 1, {H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(4223), Value(function(w5814, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(3824), G.vice_1714, p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(4224), Value(function(w5815, "", 1, {H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(4227), Value(function(w5827, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(39), Value(function(w5828, "", 1, {s2_43652, H6_43662}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(4231), Value(function(w5831, "", 1, {s2_43652}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(1180), Value(function(w5834, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
(void)f5795(TX(3943), G.chest2_5395, p_43660, X_43655, B13_43659, k_43654, P15_43651);
if (truthy(f5794(TX(3823), P15_43651))) {
(void)f5795(TX(3823), Value(function(w5836, "", 1, {}, 2)), p_43660, X_43655, B13_43659, k_43654, P15_43651);
}
if (truthy(({ const Value t85746[] = {H6_43662, TX(2197)}; call(G.has8_5389, undefined, t85746, uint32_t(2)); }))) {
(void)({ const Value t85747 = p_43660; ({ const Value t85748[] = {({ const Value t85749[] = {Value((num(get(P15_43651, NM(198), SITE(54662))) - 0.02))}; call(X_43655, undefined, t85749, uint32_t(1)); }), B13_43659, Value(function(w5837, "", 1, {}, 2))}; invoke(t85747, NM(53), SITE(54663), t85748, uint32_t(3)); }); });
} else {
(void)({ const Value t85750 = p_43660; ({ const Value t85751[] = {({ const Value t85752[] = {add(get(P15_43651, NM(198), SITE(54664)), Value(0.02))}; call(X_43655, undefined, t85752, uint32_t(1)); }), Value((num(B13_43659) - (1.18 * num(k_43654)))), Value(function(w5839, "", 1, {}, 2))}; invoke(t85750, NM(53), SITE(54665), t85751, uint32_t(3)); }); });
}
return undefined;
}
Value w5784(const Call& c) { (void)c;  return Value(f5784(c[0], c[1], c[2], c[3], c[4])); }
// function 165413
Value w5821(const Call& c) { (void)c;     Value p3_43742 = c[0]; 
(void)({ const Value t85990 = p3_43742; ({ const Value t85991[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4088), Value(1.0), Value(0.008)}; invoke(t85990, NM(152), SITE(54782), t85991, uint32_t(7)); }); });
(void)({ const Value t85992 = p3_43742; ({ const Value t85993[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t85992, NM(152), SITE(54783), t85993, uint32_t(7)); }); });
return undefined;
}
// landed 166864
Value f5980(Value c2_44210) { 
const Value t87024 = c2_44210; needObject(t87024); Value P15_44211 = get(t87024, NM(663), SITE(55412)); Value G17_44212 = get(t87024, NM(441), SITE(55413)); Value X_44213 = add(get(P15_44211, NM(154), SITE(55414)), Value(1.0)); double hit2_44214 = 2.6; double half__44215 = 7.4; double len2_44216 = 14.4;
return made(SHAPE(927), {Value(len2_44216), listed({Value(half__44215)}), Value(function(w5982, "view", 1, {Value(half__44215), P15_44211}, 2)), Value(array()), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value(hit2_44214)}), listed({Value(hit2_44214), TX(4458), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1021), Value(3.0)}), listed({Value((half__44215 + 0.3)), TX(4462), Value(0.0), Value(0.5), Value(len2_44216)}), listed({Value((half__44215 + 2.28)), TX(4463), Value(0.0), Value(0.7), Value((half__44215 + 4.2))})}), Value(function(w5983, "at", 1, {Value(half__44215), P15_44211, X_44213, Value(hit2_44214)}, 0))});
}
Value w5980(const Call& c) { (void)c;  return Value(f5980(c[0])); }
// rollbar 167501
Value f6130(Value c2_44759) { 
const Value t88032 = c2_44759; needObject(t88032); Value G17_44760 = get(t88032, NM(441), SITE(56018)); Value door4_44761 = ({ const Value t88033 = get(G17_44760, NM(886), SITE(56019)); truthy(t88033) ? t88033 : listed({Value((num(get(G17_44760, NM(154), SITE(56020))) - 0.3)), add(get(G17_44760, NM(154), SITE(56021)), Value(0.5))}); }); double mx_44762 = (num(element(door4_44761, 0.0)) - 0.02); double wx_44763 = (mx_44762 + 0.7); double wy_44764 = 0.86; bool cage_44765 = equal(get(c2_44759, NM(1299), SITE(56022)), TX(3078));
return made(SHAPE(889), {TX(4559), listed({Value(wx_44763), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_44759, NM(936), SITE(56023)), TX(4559)})}), listed({listed({Value(0.5), TX(2181), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2181), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3975)})}), Value(function(w6131, "at", 1, {c2_44759, Value(mx_44762), Value(wx_44763), Value(wy_44764), Value(cage_44765)}, 0))});
}
Value w6130(const Call& c) { (void)c;  return Value(f6130(c[0])); }
// hand2 170098
Value f6201(Value a2_45105, Value b_45106, Value t_45107, Value t0_45108, Value what_45109) { Globals& G = *now_; 
Value u_45110 = ({ const Value t88643[] = {t_45107, t0_45108, add(t0_45108, Value(0.9))}; call(G.S24_5569, undefined, t88643, uint32_t(3)); }); Value x_45111 = ({ const Value t88644[] = {({ Value t88645 = get(a2_45105, NM(7), SITE(56457)); add(t88645, Value((0.4 * num(get(a2_45105, NM(139), SITE(56458)))))); }), ({ Value t88646 = get(b_45106, NM(7), SITE(56459)); add(t88646, Value((0.4 * num(get(b_45106, NM(139), SITE(56460)))))); }), u_45110}; call(G.mix30_5566, undefined, t88644, uint32_t(3)); });
for (Walk t88647(listed({listed({a2_45105, Value((less(t_45107, Value((num(t0_45108) - 0.5)), 1) && less(t_45107, add(t0_45108, Value(1.0)), 0)))}), listed({b_45106, Value((less(t_45107, Value((num(t0_45108) - 0.2)), 1) && less(t_45107, add(t0_45108, Value(1.5)), 0)))})})); t88647.next();) { const Value t88648 = listOf(t88647.now()); Value m3_45112 = element(t88648, 0.0); Value k_45113 = element(t88648, 1.0);
if (truthy(k_45113)) {
{
(void)({ const Value t88649 = TX(65); set(m3_45112, NM(138), t88649, SITE(56461)); t88649; });
(void)f5623(m3_45112, (((less(u_45110, Value(0.0), 1) && less(u_45110, Value(1.0), 0)) || equal(m3_45112, (less(u_45110, Value(0.5), 0) ? a2_45105 : b_45106))) ? x_45111 : ({ Value t88650 = get(m3_45112, NM(7), SITE(56462)); add(t88650, Value((0.4 * num(get(m3_45112, NM(139), SITE(56463)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_45107, Value((num(t0_45108) - 0.5)), 1) && less(t_45107, add(t0_45108, Value(1.4)), 0)) ? Value(function(w6202, "", 1, {x_45111, what_45109}, 2)) : null);
}
// at 170141
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45144 = c.fn->held_()[0]; const Value go4_45156 = c.fn->held_()[1]; const Value z_45149 = c.fn->held_()[2]; const Value a2_45145 = c.fn->held_()[3]; const Value t1_45152 = c.fn->held_()[4]; const Value kick_45151 = c.fn->held_()[5]; const Value t2_45153 = c.fn->held_()[6]; const bool back5_45154 = truthy(c.fn->held_()[7]); const bool dealer2_45146 = truthy(c.fn->held_()[8]); const Value len0_45155 = c.fn->held_()[9]; const Value d_45142 = c.fn->held_()[10]; const Value f3_45148 = c.fn->held_()[11]; const bool girls_45159 = truthy(c.fn->held_()[12]); const Value foot8_45158 = c.fn->held_()[13]; const Value b_45147 = c.fn->held_()[14]; const Value P15_45143 = c.fn->held_()[15];  Value t_45161 = c[0]; 
Value g_45162 = ({ const Value t88733[] = {G17_45144, Value((num(t_45161) - num(go4_45156)))}; call(G.away_5585, undefined, t88733, uint32_t(2)); }); Value m3_45163 = ({ const Value t88734 = z_45149; ({ const Value t88735[] = {t_45161}; invoke(t88734, NM(53), SITE(56538), t88735, uint32_t(1)); }); }); Value y_45164 = made(SHAPE(963), {TX(2925), add(a2_45145, Value(1.0)), Value((-1.0)), (less(t_45161, Value((num(t1_45152) - 1.0)), 0) ? ((less(t_45161, kick_45151, 1) && less(t_45161, add(kick_45151, Value(1.6)), 0)) ? TX(725) : TX(997)) : TX(65)), t_45161}); Value it_45165 = Value(array());
if (truthy(({ const Value t88737 = ({ const Value t88736 = m3_45163; !truthy(t88736) ? t88736 : Value(less(t_45161, Value((num(t1_45152) - 0.6)), 1)); }); !truthy(t88737) ? t88737 : Value(less(t_45161, add(t2_45153, Value(1.6)), 0)); }))) {
{
(void)({ const Value t88738 = it_45165; ({ const Value t88739[] = {f6201(m3_45163, y_45164, t_45161, t1_45152, TX(3057)), f6201(y_45164, m3_45163, t_45161, t2_45153, TX(4615))}; invoke(t88738, NM(2), SITE(56539), t88739, uint32_t(2)); }); });
if (truthy(({ const Value t88740[] = {t_45161, add(t1_45152, Value(1.6)), Value((num(t2_45153) - 0.6))}; call(G.on10_5570, undefined, t88740, uint32_t(3)); }))) {
{
(void)({ const Value t88741 = TX(3057); set(y_45164, NM(57), t88741, SITE(56540)); t88741; });
(void)({ const Value t88742 = made(SHAPE(97), {listed({Value((0.3 + (0.03 * std::sin((num(t_45161) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_45164, NM(663), t88742, SITE(56541)); t88742; });
}
}
}
}
if (less(t_45161, go4_45156, 1)) {
{
(void)({ const Value t88743 = ((back5_45154 && less(t_45161, add(go4_45156, Value(2.0)), 0)) ? TX(65) : ((less(t_45161, add(go4_45156, Value(1.4)), 1) && !dealer2_45146) ? (back5_45154 ? TX(983) : TX(1044)) : TX(1015))); set(y_45164, NM(138), t88743, SITE(56542)); t88743; });
if ((back5_45154 && less(t_45161, add(go4_45156, Value(2.0)), 0))) {
(void)({ const Value t88744 = made(SHAPE(974), {listed({Value(0.34), Value(0.3)})}); set(y_45164, NM(663), t88744, SITE(56543)); t88744; });
}
}
}
if (truthy(({ const Value t88745 = m3_45163; !truthy(t88745) ? t88745 : Value(less(t_45161, len0_45155, 1)); }))) {
(void)({ const double t88746 = 1.0; set(m3_45163, NM(133), Value(t88746), SITE(56544)); t88746; });
}
Value girl_45166 = ((equal(get(d_45142, NM(936), SITE(56546)), TX(765)) && less(t_45161, add(len0_45155, Value(1.0)), 0)) ? made(SHAPE(1053), {TX(765), add(get(G17_45144, NM(561), SITE(56545)), Value(0.02)), Value((-1.0)), TX(4405), t_45161, Value(1.0)}) : null);
return made(SHAPE(1045), {made(SHAPE(1054), {g_45162, Value((num(g_45162) / num(get(f3_45148, NM(152), SITE(56547))))), Value((num(g_45162) / num(get(f3_45148, NM(152), SITE(56548))))), Value(0.0), Value(((less(t_45161, go4_45156, 1) || (girls_45159 && less(t_45161, add(kick_45151, Value(2.2)), 1))) && !truthy(foot8_45158))), Value((less(t_45161, add(kick_45151, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_45161) - num(kick_45151))) * 0.06))) : ((girls_45159 && less(t_45161, add(kick_45151, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_45161) * 90.0))) : 0.0))), Value(((less(t_45161, get(z_45149, NM(147), SITE(56549)), 1) && !truthy(foot8_45158)) ? 1.0 : 0.0))}), ({ Arr* t88747 = array(4); spread(t88747, (truthy(({ const Value t88749 = foot8_45158; !truthy(t88749) ? t88749 : Value(less(t_45161, get(z_45149, NM(147), SITE(56550)), 1)); })) ? listed({({ const Value t88748[] = {b_45147, G17_45144, t_45161, g_45162}; call(G.leads_5586, undefined, t88748, uint32_t(4)); })}) : Value(array()))); spread(t88747, (truthy(girl_45166) ? listed({girl_45166}) : Value(array()))); t88747->push(y_45164); spread(t88747, (truthy(m3_45163) ? listed({m3_45163}) : Value(array()))); Value{t88747}; }), (dealer2_45146 ? listed({Value(function(w6210, "", 1, {P15_45143}, 2))}) : Value(array())), listed({Value(function(w6212, "", 1, {G17_45144, d_45142}, 2))}), ({ Arr* t88750 = array(3); t88750->push(Value(function(w6213, "", 1, {g_45162, G17_45144, d_45142, t_45161}, 2))); spread(t88750, ({ const Value t88751 = it_45165; ({ const Value t88752[] = {global(NM(519), SITE(56551))}; invoke(t88751, NM(52), SITE(56552), t88752, uint32_t(1)); }); })); spread(t88750, (truthy(({ const bool t88754 = back5_45154; !t88754 ? Value(t88754) : ({ const Value t88753[] = {t_45161, go4_45156, add(go4_45156, Value(2.0))}; call(G.on10_5570, undefined, t88753, uint32_t(3)); }); })) ? listed({Value(function(w6215, "", 1, {y_45164}, 2))}) : Value(array()))); Value{t88750}; })});
}
// function 170213
Value w6228(const Call& c) { (void)c;      
return Value(0.3);
}
// function 170407
Value w6270(const Call& c) { (void)c;     Value c3_45363 = c[0]; 
return Value(!truthy(get(c3_45363, NM(1993), SITE(56811))));
}
// go4 172315
Value w6280(const Call& c) { (void)c;   Box* t_45403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45395 = c.fn->held_()[1];  Value x_45406 = c[0]; Value y_45407 = c[1]; Value hold4_45408 = c[2]; Value t89174 = c[3]; if (t89174.undef()) t89174 = Value(0.4); Value s2_45409 = t89174; 
(void)(t_45403->v = add(t_45403->v, s2_45409));
(void)({ const Value t89175 = H6_45395; ({ const Value t89176[] = {listed({t_45403->v, x_45406, y_45407, hold4_45408})}; invoke(t89175, NM(2), SITE(56884), t89176, uint32_t(1)); }); });
return undefined;
}
// function 178155
Value w6309(const Call& c) { (void)c;   const Value l_45551 = c.fn->held_()[0];   
return ({ const Value t89544 = l_45551; const Value t89545 = element(t89544, get(global(NM(2360), SITE(57148)), NM(2361), SITE(57149))); call(t89545, t89544, nullptr, uint32_t(0)); });
}
// function 178465
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_45595 = c.fn->held_()[0]; Box* n3_45596 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t89767 = call(G.mutedHere_5949, undefined, nullptr, uint32_t(0)); !truthy(t89767) ? t89767 : ({ const Value t89765 = G.host3_5902; ({ const Value t89766[] = {TX(2777), made(SHAPE(1094), {Value(26.0), Value((num(own9_45595) * (1.0 - (num(n3_45596->v) / 6.0))))})}; invoke(t89765, NM(2374), SITE(57448), t89766, uint32_t(2)); }); }); });
}
// function 178975
Value w6350(const Call& c) { (void)c;   Box* id_45685 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_45683 = c.fn->held_()[1]; const Value key7_45684 = c.fn->held_()[2]; Box* box10_45686 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_45687 = c.fn->held_()[4];  Value e_45696 = c[0]; 
if (({ Value t90088 = get(e_45696, NM(2414), SITE(57782)); equal(t90088, id_45685->v); })) {
(void)f6348(e_45696, el2_45683, key7_45684, box10_45686, set8_45687);
}
return undefined;
}
// no 9
Value f6407() { 
return undefined;
}
Value w6407(const Call& c) { (void)c;  return Value(f6407()); }
// function 319
Value w6454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t91715 = self; invoke(t91715, NM(2518), SITE(59577), nullptr, uint32_t(0)); });
}
// function 421
Value w6461(const Call& c) { (void)c;   const Value d_45964 = c.fn->held_()[0];  Value k_45965 = c[0]; 
return ({ const Value t91817 = get(d_45964, NM(0), SITE(59715)); ({ const Value t91818[] = {Value(function(w6462, "", 3, {k_45965, d_45964}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t91817, NM(459), SITE(59716), t91818, uint32_t(2)); }); });
}
// function 753
Value w6520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_46132 = num(c.fn->held_()[0]); const Value t_46125 = c.fn->held_()[1]; const Value cw_46131 = c.fn->held_()[2]; const Value x_46126 = c.fn->held_()[3]; const Value row7_46130 = c.fn->held_()[4]; const Value h4_46128 = c.fn->held_()[5]; const double L3_46129 = num(c.fn->held_()[6]); const Value w_46127 = c.fn->held_()[7]; const double y02_46133 = num(c.fn->held_()[8]);  const Value t92207 = listOf(c[0]); Value k_46156 = element(t92207, 0.0); Value unit3_46157 = element(t92207, 2.0); Value dec_46158 = element(t92207, 3.0); Value top3_46159 = element(t92207, 4.0); Value warn_46160 = element(t92207, 5.0); Value alarm_46161 = element(t92207, 6.0); Value t92208 = element(t92207, 7.0); if (t92208.undef()) t92208 = Value(0.0); Value low9_46162 = t92208; Value t92209 = element(t92207, 8.0); if (t92209.undef()) t92209 = Value(1.0); Value mul_46163 = t92209; Value t92210 = element(t92207, 9.0); if (t92210.undef()) t92210 = Value(0.0); Value plus2_46164 = t92210; Value i_46165 = c[1]; 
const Value t92211 = listOf(f6514(i_46165, row7_46130, cw_46131, h4_46128, ch2_46132, L3_46129, w_46127, y02_46133)); Value px3_46166 = element(t92211, 0.0); Value py2_46167 = element(t92211, 1.0); double y_46168 = (num(add(py2_46167, Value(ch2_46132))) - 9.0); Value v_46169 = add(Value((num(({ const Value t92212 = element(t_46125, k_46156); !t92212.none() ? t92212 : Value(0.0); })) * num(mul_46163))), plus2_46164); double p_46171 = f6521(v_46169, low9_46162, top3_46159, cw_46131); double z_46172 = f6521((less(low9_46162, Value(0.0), 0) ? Value(0.0) : low9_46162), low9_46162, top3_46159, cw_46131); Value c2_46173 = ({ const Value t92213[] = {k_46156, v_46169, warn_46160, alarm_46161}; call(G.worry_83, undefined, t92213, uint32_t(4)); });
(void)({ const Value t92215 = ({ const Value t92214[] = {c2_46173}; call(G.still_79, undefined, t92214, uint32_t(1)); }); set(x_46126, NM(45), t92215, SITE(60086)); t92215; });
(void)({ const Value t92216 = c2_46173; set(x_46126, NM(25), t92216, SITE(60087)); t92216; });
(void)({ const Value t92217 = x_46126; ({ const Value t92218[] = {add(px3_46166, Value(Jmin(p_46171, z_46172))), Value(y_46168), Value(std::fabs((p_46171 - z_46172))), Value(2.0)}; invoke(t92217, NM(44), SITE(60088), t92218, uint32_t(4)); }); });
(void)({ const Value t92219 = get(G.C_30, NM(37), SITE(60089)); set(x_46126, NM(25), t92219, SITE(60090)); t92219; });
(void)({ const Value t92220 = x_46126; ({ const Value t92221[] = {Value((num(add(px3_46166, Value(p_46171))) - 1.0)), Value((y_46168 - 2.0)), Value(2.0), Value(6.0)}; invoke(t92220, NM(44), SITE(60091), t92221, uint32_t(4)); }); });
(void)({ Value t92226 = ({ const Value t92222[] = {({ const Value t92223 = get(self, NM(789), SITE(60092)); ({ const Value t92224[] = {k_46156, v_46169, Value((num(top3_46159) - num(low9_46162))), dec_46158}; invoke(t92223, NM(53), SITE(60093), t92224, uint32_t(4)); }); }), dec_46158}; call(G.fix_32, undefined, t92222, uint32_t(2)); }); Value t92227 = add(px3_46166, Value(1.2)); Value t92228 = ({ const Value t92225[] = {element(get(self, NM(2530), SITE(60094)), i_46165), Value(600.0)}; call(G.F_31, undefined, t92225, uint32_t(2)); }); f4(x_46126, t92226, t92227, Value((y_46168 - 5.0)), t92228, (equal(c2_46173, get(G.C_30, NM(882), SITE(60096))) ? get(G.C_30, NM(37), SITE(60095)) : c2_46173), TX(12)); });
return undefined;
}
// back 2260
Value w6662(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1];  Value p_47063 = c[0]; Value S37_47064 = c[1]; Value D10_47065 = c[2]; 
Value I2_47066 = TX(5205); Value st4_47067 = made(SHAPE(1130), {Value(0.6), Value(0.15), Value(0.9)}); const Value t94397 = listOf(get(self, NM(799), SITE(61518))); Value X_47068 = element(t94397, 0.0); Value Y_47069 = element(t94397, 1.0); Value w_47070 = element(t94397, 2.0); Value h4_47071 = element(t94397, 3.0);
(void)({ const Value t94398 = p_47063; ({ const Value t94399[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t94400 = p_47063; ({ const Value t94401[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5589), TX(5590), TX(5330)}; invoke(t94400, NM(1092), SITE(61519), t94401, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t94398, NM(293), SITE(61520), t94399, uint32_t(5)); }); });
(void)({ const Value t94402 = p_47063; ({ const Value t94403[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t94404 = p_47063; ({ const Value t94405[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5591), TX(5592), TX(5593)}; invoke(t94404, NM(1092), SITE(61521), t94405, uint32_t(7)); }); }), TX(5203), Value(1.2)}; invoke(t94402, NM(293), SITE(61522), t94403, uint32_t(5)); }); });
for (Walk t94406(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(115), SITE(61523))})); t94406.next();) { const Value t94407 = listOf(t94406.now()); Value x_47075 = element(t94407, 0.0); Value y_47076 = element(t94407, 1.0); Value r4_47077 = element(t94407, 2.0);
{
(void)({ const Value t94408 = p_47063; ({ const Value t94409[] = {x_47075, y_47076, add(r4_47077, Value(3.4)), TX(5594)}; invoke(t94408, NM(246), SITE(61524), t94409, uint32_t(4)); }); });
(void)({ const Value t94410 = p_47063; ({ const Value t94411[] = {x_47075, y_47076, add(r4_47077, Value(2.0)), ({ const Value t94412 = p_47063; ({ const Value t94413[] = {x_47075, y_47076, add(r4_47077, Value(2.0))}; invoke(t94412, NM(1748), SITE(61525), t94413, uint32_t(3)); }); })}; invoke(t94410, NM(246), SITE(61526), t94411, uint32_t(4)); }); });
(void)({ const Value t94414 = p_47063; ({ const Value t94415[] = {x_47075, y_47076, r4_47077, TX(5595), TX(5596)}; invoke(t94414, NM(712), SITE(61527), t94415, uint32_t(5)); }); });
}
}
(void)({ const Value t94416 = p_47063; ({ const Value t94417[] = {S37_47064, get(S37_47064, NM(1126), SITE(61528)), get(S37_47064, NM(303), SITE(61529)), Value(63.0), Value(5.0), TX(5597)}; invoke(t94416, NM(929), SITE(61530), t94417, uint32_t(6)); }); });
(void)({ const Value t94418 = p_47063; ({ const Value t94419[] = {S37_47064, Value(65.0), made(SHAPE(1156), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47066, I2_47066, I2_47066}), TX(5598)})}; invoke(t94418, NM(2566), SITE(61531), t94419, uint32_t(3)); }); });
(void)({ const Value t94420 = p_47063; ({ const Value t94421[] = {S37_47064, Value(45.0), Value(11.4), I2_47066, made(SHAPE(1157), {st4_47067, TX(5599)})}; invoke(t94420, NM(2567), SITE(61532), t94421, uint32_t(5)); }); });
(void)({ const Value t94422 = p_47063; ({ const Value t94423[] = {TX(5148), Value((-76.0)), Value(14.0), Value(6.6), TX(5600), made(SHAPE(1160), {Value(34.0)})}; invoke(t94422, NM(103), SITE(61533), t94423, uint32_t(6)); }); });
(void)({ const Value t94424 = p_47063; ({ const Value t94425[] = {add(TX(5220), get(S37_47064, NM(2568), SITE(61534))), Value((-76.0)), Value(22.6), Value(6.0), TX(5600), made(SHAPE(1160), {Value(34.0)})}; invoke(t94424, NM(103), SITE(61535), t94425, uint32_t(6)); }); });
const Value t94426 = listOf(get(self, NM(115), SITE(61536))); Value a2_47072 = element(t94426, 0.0); Value b_47073 = element(t94426, 1.0); Value r_47074 = element(t94426, 2.0);
(void)({ const Value t94427[] = {p_47063, a2_47072, b_47073, r_47074, Value(280.0), made(SHAPE(1184), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_47067, I2_47066, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_46427, undefined, t94427, uint32_t(6)); });
(void)({ const Value t94428 = p_47063; ({ const Value t94429[] = {get(U2_46408, NM(140), SITE(61537)), a2_47072, add(b_47073, Value(27.0)), Value(6.6), TX(5600), made(SHAPE(1160), {Value(34.0)})}; invoke(t94428, NM(103), SITE(61538), t94429, uint32_t(6)); }); });
(void)({ const Value t94430 = p_47063; ({ const Value t94431[] = {Value(((num(X_47068) - (num(w_47070) / 2.0)) - 3.0)), Value(((num(Y_47069) - (num(h4_47071) / 2.0)) - 3.0)), add(w_47070, Value(6.0)), add(h4_47071, Value(6.0)), Value(5.0), TX(5205), TX(5230)}; invoke(t94430, NM(107), SITE(61539), t94431, uint32_t(7)); }); });
(void)({ const Value t94432 = p_47063; ({ const Value t94433[] = {Value((num(X_47068) - (num(w_47070) / 2.0))), Value((num(Y_47069) - (num(h4_47071) / 2.0))), w_47070, h4_47071, Value(3.0), TX(5601), TX(5602)}; invoke(t94432, NM(107), SITE(61540), t94433, uint32_t(7)); }); });
return undefined;
}
// live 2280
Value w6663(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value clk2_46397 = c.fn->held_()[3]; const Value U2_46408 = c.fn->held_()[4];  Value p_47078 = c[0]; Value S37_47079 = c[1]; Value D10_47080 = c[2]; Value v_47081 = c[3]; 
Value t_47082 = get(v_47081, NM(147), SITE(61541)); Value I2_47083 = TX(5603); Value O2_47084 = TX(5604); const Value t94434 = listOf(get(self, NM(799), SITE(61542))); Value X_47085 = element(t94434, 0.0); Value Y_47086 = element(t94434, 1.0); Value q2_47087 = TX(5605);
(void)({ const Value t94435 = p_47078; ({ const Value t94436[] = {TX(5176), Value((-80.0)), Value((num(Y_47086) - 7.4)), Value(6.2), I2_47083, made(SHAPE(1185), {Value(1.0), Value(700.0)})}; invoke(t94435, NM(37), SITE(61543), t94436, uint32_t(6)); }); });
(void)({ const Value t94437 = p_47078; ({ const Value t94438[] = {TX(5177), Value(80.0), Value((num(Y_47086) - 7.4)), Value(6.2), I2_47083, made(SHAPE(1185), {Value(1.0), Value(700.0)})}; invoke(t94437, NM(37), SITE(61544), t94438, uint32_t(6)); }); });
for (Walk t94439(listed({listed({Value((-92.0)), ({ const Value t94441[] = {t_47082, D10_47080}; call(fuel2_46403, undefined, t94441, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t94442[] = {({ const Value t94443[] = {t_47082}; call(water5_46402, undefined, t94443, uint32_t(1)); })}; call(clamp54_46399, undefined, t94442, uint32_t(1)); })})})); t94439.next();) { const Value t94440 = listOf(t94439.now()); Value x_47091 = element(t94440, 0.0); Value f3_47092 = element(t94440, 1.0);
{ double i_47093 = 0.0;
for (; (i_47093 < 9.0); (i_47093 = (i_47093 + 1.0))) {
(void)({ const Value t94445 = p_47078; ({ const Value t94446[] = {add(x_47091, Value((i_47093 * 5.8))), Value((num(Y_47086) - 1.4)), Value(4.4), Value(8.0), (({ double t94448 = i_47093; (t94448 < Jround((num(({ const Value t94447[] = {f3_47092}; call(clamp54_46399, undefined, t94447, uint32_t(1)); })) * 9.0))); }) ? I2_47083 : q2_47087)}; invoke(t94445, NM(229), SITE(61545), t94446, uint32_t(5)); }); });
} }
}
(void)({ const Value t94449 = p_47078; ({ const Value t94450[] = {get(v_47081, NM(927), SITE(61546)), Value((-13.0)), Y_47086, Value(15.0), I2_47083, O2_47084, made(SHAPE(1161), {Value(3.0), Value(36.0)})}; invoke(t94449, NM(2573), SITE(61547), t94450, uint32_t(7)); }); });
(void)({ const Value t94451 = p_47078; ({ const Value t94452[] = {get(v_47081, NM(35), SITE(61548)), Value(20.0), Y_47086, Value(15.0), ({ const Value t94453 = v_47081; ({ const Value t94454[] = {I2_47083, TX(5606)}; invoke(t94453, NM(254), SITE(61549), t94454, uint32_t(2)); }); }), O2_47084, made(SHAPE(1160), {Value(14.0)})}; invoke(t94451, NM(2573), SITE(61550), t94452, uint32_t(7)); }); });
(void)({ const Value t94460 = listed({listed({TX(5518), ({ const Value t94455 = get(v_47081, NM(126), SITE(61551)); !truthy(t94455) ? t94455 : Value(!truthy(get(t_47082, NM(2378), SITE(61552)))); })}), listed({TX(5518), ({ const Value t94458 = ({ const Value t94456 = get(v_47081, NM(126), SITE(61553)); !truthy(t94456) ? t94456 : get(t_47082, NM(2378), SITE(61554)); }); !truthy(t94458) ? t94458 : Value(less(({ const Value t94457 = get(t_47082, NM(2538), SITE(61555)); truthy(t94457) ? t94457 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94459 = get(v_47081, NM(126), SITE(61556)); !truthy(t94459) ? t94459 : Value(!!truthy(get(t_47082, NM(2579), SITE(61557)))); })})}); ({ const Value t94461[] = {Value(function(w6664, "", 2, {p_47078}, 2))}; invoke(t94460, NM(21), SITE(61558), t94461, uint32_t(1)); }); });
(void)({ const Value t94462 = p_47078; ({ const Value t94463[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(419)}; invoke(t94462, NM(246), SITE(61559), t94463, uint32_t(4)); }); });
(void)({ const Value t94464 = p_47078; ({ const Value t94465[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_47081, NM(257), SITE(61560))) ? TX(5274) : TX(5607))}; invoke(t94464, NM(246), SITE(61561), t94465, uint32_t(4)); }); });
const Value t94466 = listOf(get(self, NM(115), SITE(61562))); Value a2_47088 = element(t94466, 0.0); Value b_47089 = element(t94466, 1.0); Value r_47090 = element(t94466, 2.0);
if (truthy(({ const Value t94467 = get(v_47081, NM(2528), SITE(61563)); !truthy(t94467) ? t94467 : Value(!truthy(get(p_47078, NM(2166), SITE(61564)))); }))) {
{
(void)({ const Value t94468 = p_47078; ({ const Value t94469[] = {Value((num(a2_47088) - 19.0)), add(b_47089, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5601), TX(5602)}; invoke(t94468, NM(107), SITE(61565), t94469, uint32_t(7)); }); });
(void)({ const Value t94470 = p_47078; ({ const Value t94471[] = {get(v_47081, NM(927), SITE(61566)), a2_47088, add(b_47089, Value(43.5)), Value(11.0), I2_47083, O2_47084, made(SHAPE(1161), {Value(3.0), Value(32.0)})}; invoke(t94470, NM(2573), SITE(61567), t94471, uint32_t(7)); }); });
}
}
for (Walk t94472(listed({listed({a2_47088, ({ const Value t94474[] = {Value(((-134.0) + (268.0 * num(f6571(v_47081, Value(280.0), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94474, uint32_t(1)); }), Value((num(r_47090) - 5.0))}), listed({Value((-76.0)), ({ const Value t94475 = p_47078; ({ const Value t94476[] = {S37_47079, get(v_47081, NM(0), SITE(61568))}; invoke(t94475, NM(1411), SITE(61569), t94476, uint32_t(2)); }); }), Value(59.0)})})); t94472.next();) { const Value t94473 = listOf(t94472.now()); Value x_47097 = element(t94473, 0.0); Value w_47098 = element(t94473, 1.0); Value n3_47099 = element(t94473, 2.0);
{
(void)({ const Value t94477 = p_47078; ({ const Value t94478[] = {x_47097, Value((-12.0)), w_47098, TX(5223), n3_47099, Value(3.8), TX(5608), Value(12.0)}; invoke(t94477, NM(579), SITE(61570), t94478, uint32_t(8)); }); });
(void)({ const Value t94479 = p_47078; ({ const Value t94480[] = {x_47097, Value((-12.0)), Value(8.6), TX(5225)}; invoke(t94479, NM(246), SITE(61571), t94480, uint32_t(4)); }); });
(void)({ const Value t94481 = p_47078; ({ const Value t94482[] = {x_47097, Value((-12.0)), Value(8.6), Value(0.8), TX(5609)}; invoke(t94481, NM(47), SITE(61572), t94482, uint32_t(5)); }); });
}
}
return undefined;
}
// cap 3943
Value w6770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47792 = c[0]; Value px3_47793 = c[1]; Value py2_47794 = c[2]; Value size2_47795 = c[3]; Value color_47796 = c[4]; Value t96038 = c[5]; if (t96038.undef()) t96038 = Value(object()); Value o_47797 = t96038; 
if (({ double t96040 = (num(size2_47795) * num(get(self, NM(158), SITE(62476)))); less(Value(t96040), ({ const Value t96039 = get(o_47797, NM(125), SITE(62477)); truthy(t96039) ? t96039 : Value(7.4); }), 1); })) {
(void)({ const Value t96041 = self; ({ const Value t96042[] = {s2_47792, px3_47793, py2_47794, size2_47795, color_47796, ({ Obj* t96043 = object(2); t96043->put(NM(4), Value(500.0)); copyInto(t96043, o_47797); Value{t96043}; })}; invoke(t96041, NM(37), SITE(62478), t96042, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t96044 = element(G.SIGN_110, s2_47792); !truthy(t96044) ? t96044 : Value(!equal(get(o_47797, NM(396), SITE(62479)), Value(0.0))); }))) {
{
double h4_47798 = ({ double t96045 = (num(size2_47795) * 1.35); Jmax(t96045, (8.6 / num(get(self, NM(158), SITE(62480))))); });
(void)({ const Value t96046 = self; ({ const Value t96047[] = {element(G.SIGN_110, s2_47792), add(px3_47793, Value((equal(get(o_47797, NM(287), SITE(62481)), TX(12)) ? (h4_47798 / 2.0) : 0.0))), py2_47794, Value(h4_47798), color_47796}; invoke(t96046, NM(396), SITE(62482), t96047, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 4381
Value w6814(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_48121 = c.fn->held_()[0]; const Value py2_48122 = c.fn->held_()[1]; const Value r_48123 = c.fn->held_()[2]; const Value c2_48124 = c.fn->held_()[3]; const Value on13_48125 = c.fn->held_()[4]; Box* rim4_48126 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t96623 = self; ({ const Value t96624[] = {px3_48121, py2_48122, r_48123, c2_48124, on13_48125, rim4_48126->v}; invoke(t96623, NM(272), SITE(62876), t96624, uint32_t(6)); }); });
}
// live 4691
Value w6865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48318 = c[0]; Value S37_48319 = c[1]; Value D10_48320 = c[2]; Value v_48321 = c[3]; 
double lit7_48322 = (({ Value t97076 = get(v_48321, NM(0), SITE(63161)); (num(t97076) / num(get(S37_48319, NM(303), SITE(63162)))); }) * 22.0);
(void)({ const Value t97077 = self; ({ const Value t97078[] = {p_48318, S37_48319, Value(function(w6866, "", 2, {Value(lit7_48322), S37_48319, v_48321}, 2))}; invoke(t97077, NM(968), SITE(63163), t97078, uint32_t(3)); }); });
(void)({ const Value t97079 = p_48318; ({ const Value t97080[] = {Value(0.0), Value(50.0), ({ const Value t97081 = p_48318; ({ const Value t97082[] = {S37_48319, get(v_48321, NM(0), SITE(63164))}; invoke(t97081, NM(1411), SITE(63165), t97082, uint32_t(2)); }); }), TX(4669), Value(129.0), Value(5.0), TX(5883), Value(0.0), made(SHAPE(122), {Value(101.0)})}; invoke(t97079, NM(579), SITE(63166), t97080, uint32_t(9)); }); });
(void)({ const Value t97083 = p_48318; ({ const Value t97084[] = {get(v_48321, NM(35), SITE(63167)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t97085 = v_48321; ({ const Value t97086[] = {TX(5253), TX(5888)}; invoke(t97085, NM(254), SITE(63168), t97086, uint32_t(2)); }); }), made(SHAPE(1203), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t97083, NM(2565), SITE(63169), t97084, uint32_t(6)); }); });
(void)({ const Value t97087 = p_48318; ({ const Value t97088[] = {get(v_48321, NM(927), SITE(63170)), Value(0.0), Value(75.0), Value(22.0), TX(5594), ({ Obj* t97089 = object(3); copyInto(t97089, G.SQUARE_133); t97089->put(NM(2542), Value(0.16)); t97089->put(NM(2518), Value(70.0)); Value{t97089}; })}; invoke(t97087, NM(2565), SITE(63171), t97088, uint32_t(6)); }); });
(void)({ const Value t97090 = p_48318; ({ const Value t97091[] = {get(v_48321, NM(2574), SITE(63172)), Value(62.0), Value(79.0), Value(8.6), TX(5886), made(SHAPE(1204), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t97090, NM(37), SITE(63173), t97091, uint32_t(6)); }); });
(void)({ const Value t97092 = p_48318; ({ const Value t97093[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5889)}; invoke(t97092, NM(229), SITE(63174), t97093, uint32_t(5)); }); });
(void)({ const Value t97094 = p_48318; ({ const Value t97095[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t97096[] = {({ const Value t97097[] = {get(v_48321, NM(147), SITE(63175))}; call(G.oilT_119, undefined, t97097, uint32_t(1)); })}; call(G.clamp2_100, undefined, t97096, uint32_t(1)); })))), Value(5.0), TX(5890)}; invoke(t97094, NM(229), SITE(63176), t97095, uint32_t(5)); }); });
return undefined;
}
// back 5170
Value w6895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48504 = c[0]; Value S37_48505 = c[1]; 
Value x_48506 = get(p_48504, NM(7), SITE(63634));
(void)({ const Value t97831 = p_48504; ({ const Value t97832[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t97833 = p_48504; ({ const Value t97834[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6043), TX(6044), TX(6045)}; invoke(t97833, NM(1092), SITE(63635), t97834, uint32_t(7)); }); })}; invoke(t97831, NM(107), SITE(63636), t97832, uint32_t(6)); }); });
for (Walk t97835(listed({Value((-1.0)), Value(1.0)})); t97835.next();) { Value m3_48509 = t97835.now();
{
(void)({ const Value t97836 = p_48504; ({ const Value t97837[] = {Value(((num(m3_48509) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5669), TX(5568)}; invoke(t97836, NM(107), SITE(63637), t97837, uint32_t(7)); }); });
(void)({ const Value t97838 = p_48504; ({ const Value t97839[] = {Value((num(m3_48509) * 74.0)), Value((-84.0)), Value(4.6), m3_48509}; invoke(t97838, NM(2580), SITE(63638), t97839, uint32_t(4)); }); });
}
}
(void)({ const Value t97840 = p_48504; ({ const Value t97841[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6046)}; invoke(t97840, NM(293), SITE(63639), t97841, uint32_t(3)); }); });
(void)({ const Value t97842 = p_48504; ({ const Value t97843[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6047), TX(5202), Value(1.4)}; invoke(t97842, NM(293), SITE(63640), t97843, uint32_t(5)); }); });
(void)({ const Value t97844 = p_48504; ({ const Value t97845[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4059)}; invoke(t97844, NM(2577), SITE(63641), t97845, uint32_t(5)); }); });
for (Walk t97846(listed({listed({Value((-88.0)), TX(6048)}), listed({Value(88.0), TX(6049)})})); t97846.next();) { const Value t97847 = listOf(t97846.now()); Value px3_48510 = element(t97847, 0.0); Value n4_48511 = element(t97847, 1.0);
{
(void)({ const Value t97848 = p_48504; ({ const Value t97849[] = {px3_48510, Value((-36.0)), Value(11.5), TX(5202)}; invoke(t97848, NM(246), SITE(63642), t97849, uint32_t(4)); }); });
{ double i_48512 = 0.0;
for (; (i_48512 < 14.0); (i_48512 = (i_48512 + 1.0))) {
{
double a2_48513 = (({ double t97851 = i_48512; (t97851 * G.TAU2_99); }) / 14.0);
(void)({ const Value t97852 = p_48504; ({ const Value t97853[] = {TX(5261), Value(1.6), add(px3_48510, Value((std::cos(a2_48513) * 7.0))), Value(((-36.0) + (std::sin(a2_48513) * 7.0))), add(px3_48510, Value((std::cos(a2_48513) * 10.8))), Value(((-36.0) + (std::sin(a2_48513) * 10.8)))}; invoke(t97852, NM(48), SITE(63643), t97853, uint32_t(6)); }); });
}
} }
(void)({ const Value t97854 = p_48504; ({ const Value t97855[] = {px3_48510, Value((-36.0)), Value(7.0), TX(5552)}; invoke(t97854, NM(246), SITE(63644), t97855, uint32_t(4)); }); });
(void)({ const Value t97856 = p_48504; ({ const Value t97857[] = {n4_48511, px3_48510, Value((-15.0)), Value(8.0), TX(6050), made(SHAPE(122), {Value(6.8)})}; invoke(t97856, NM(103), SITE(63645), t97857, uint32_t(6)); }); });
}
}
(void)({ const Value t97858 = p_48504; ({ const Value t97859[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5237), TX(5533), Value(1.2)}; invoke(t97858, NM(107), SITE(63646), t97859, uint32_t(8)); }); });
(void)({ const Value t97860 = p_48504; ({ const Value t97861[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t97862 = p_48504; ({ const Value t97863[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6051), TX(6052)}; invoke(t97862, NM(1092), SITE(63647), t97863, uint32_t(6)); }); })}; invoke(t97860, NM(107), SITE(63648), t97861, uint32_t(6)); }); });
(void)({ const Value t97864 = p_48504; ({ const Value t97865[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5237), TX(5533), Value(1.2)}; invoke(t97864, NM(107), SITE(63649), t97865, uint32_t(8)); }); });
(void)({ const Value t97866 = p_48504; ({ const Value t97867[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t97868 = p_48504; ({ const Value t97869[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6051), TX(6052)}; invoke(t97868, NM(1092), SITE(63650), t97869, uint32_t(6)); }); })}; invoke(t97866, NM(107), SITE(63651), t97867, uint32_t(6)); }); });
{ double i_48514 = 0.0;
for (; (i_48514 < 40.0); (i_48514 = (i_48514 + 1.0))) {
(void)({ const Value t97871 = p_48504; ({ const Value t97872[] = {({ const Value t97873 = self; ({ const Value t97874[] = {Value((i_48514 / 40.0))}; invoke(t97873, NM(108), SITE(63652), t97874, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t97875 = self; ({ const Value t97876[] = {Value((i_48514 / 40.0))}; invoke(t97875, NM(665), SITE(63653), t97876, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t97877 = self; ({ const Value t97878[] = {Value((i_48514 / 40.0))}; invoke(t97877, NM(665), SITE(63654), t97878, uint32_t(1)); }); })))), TX(6052)}; invoke(t97871, NM(229), SITE(63655), t97872, uint32_t(5)); }); });
} }
double n3_48507 = ({ Value t97879 = get(S37_48505, NM(303), SITE(63656)); (num(t97879) / num(get(S37_48505, NM(2591), SITE(63657)))); }); Value e_48508 = ({ const Value t97880 = p_48504; ({ const Value t97881[] = {S37_48505, Value((196.0 / n3_48507)), Value(9.6), Value(1.0)}; invoke(t97880, NM(319), SITE(63658), t97881, uint32_t(4)); }); });
{ Value i_48515 = Value(0.0);
for (; less(i_48515, Value(n3_48507), 2); (void)(i_48515 = add(i_48515, e_48508))) {
(void)({ const Value t97883 = p_48504; ({ const Value t97884[] = {Value(toStr(Value(({ double t97886 = ({ Value t97885 = i_48515; (num(t97885) * num(get(S37_48505, NM(2591), SITE(63659)))); }); (t97886 / num(get(S37_48505, NM(2568), SITE(63660)))); })))), ({ const Value t97887[] = {({ const Value t97888 = self; ({ const Value t97889[] = {Value((num(i_48515) / n3_48507))}; invoke(t97888, NM(108), SITE(63661), t97889, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_100, undefined, t97887, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6053), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97883, NM(37), SITE(63662), t97884, uint32_t(6)); }); });
} }
{ Value q2_48516 = ({ const Value t97891 = self; ({ const Value t97892[] = {Value(({ Value t97893 = get(S37_48505, NM(1126), SITE(63663)); (num(t97893) / num(get(S37_48505, NM(303), SITE(63664)))); }))}; invoke(t97891, NM(108), SITE(63665), t97892, uint32_t(1)); }); });
for (; less(q2_48516, Value(97.0), 0); (void)(q2_48516 = add(q2_48516, Value(5.0)))) {
(void)({ const Value t97894 = p_48504; ({ const Value t97895[] = {q2_48516, Value(47.4), Value(3.0), Value(2.4), TX(6053)}; invoke(t97894, NM(229), SITE(63666), t97895, uint32_t(5)); }); });
} }
(void)({ const Value t97896 = p_48504; ({ const Value t97897[] = {add(add(TX(5220), get(S37_48505, NM(2568), SITE(63667))), TX(5964)), Value(0.0), Value(69.6), Value(7.4), TX(6053), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97896, NM(103), SITE(63668), t97897, uint32_t(6)); }); });
(void)({ const Value t97898 = p_48504; ({ const Value t97899[] = {get(G.U_21, NM(140), SITE(63669)), Value(53.0), Value((-21.4)), Value(7.0), TX(6053), made(SHAPE(1217), {TX(9), Value(700.0), Value(21.0)})}; invoke(t97898, NM(37), SITE(63670), t97899, uint32_t(6)); }); });
return undefined;
}
// back 5222
Value w6900(const Call& c) { (void)c;     Value p_48528 = c[0]; Value S37_48529 = c[1]; 
(void)({ const Value t97922 = p_48528; ({ const Value t97923[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6056), TX(6057)}; invoke(t97922, NM(651), SITE(63687), t97923, uint32_t(7)); }); });
(void)({ const Value t97924 = p_48528; ({ const Value t97925[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6058), Value(1.2)}; invoke(t97924, NM(107), SITE(63688), t97925, uint32_t(8)); }); });
for (Walk t97926(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t97926.next();) { const Value t97927 = listOf(t97926.now()); Value a2_48531 = element(t97927, 0.0); Value b_48532 = element(t97927, 1.0);
(void)({ const Value t97928 = p_48528; ({ const Value t97929[] = {a2_48531, b_48532, Value(4.4), add(a2_48531, b_48532)}; invoke(t97928, NM(2580), SITE(63689), t97929, uint32_t(4)); }); });
}
(void)({ const Value t97930 = p_48528; ({ const Value t97931[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t97932 = p_48528; ({ const Value t97933[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t97932, NM(1077), SITE(63690), t97933, uint32_t(3)); }); })}; invoke(t97930, NM(246), SITE(63691), t97931, uint32_t(4)); }); });
(void)({ const Value t97934 = p_48528; ({ const Value t97935[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5230)}; invoke(t97934, NM(246), SITE(63692), t97935, uint32_t(4)); }); });
(void)({ const Value t97936 = p_48528; ({ const Value t97937[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6059), TX(6060)}; invoke(t97936, NM(712), SITE(63693), t97937, uint32_t(5)); }); });
Value S210_48530 = get(S37_48529, NM(1126), SITE(63694));
(void)({ const Value t97938 = p_48528; ({ const Value t97939[] = {S37_48529, Value((num(S210_48530) * 0.47)), Value((num(S210_48530) * 0.72)), Value(77.5), Value(7.0), TX(6061)}; invoke(t97938, NM(929), SITE(63695), t97939, uint32_t(6)); }); });
(void)({ const Value t97940 = p_48528; ({ const Value t97941[] = {S37_48529, Value((num(S210_48530) * 0.72)), Value((num(S210_48530) * 0.93)), Value(77.5), Value(7.0), TX(6062)}; invoke(t97940, NM(929), SITE(63696), t97941, uint32_t(6)); }); });
(void)({ const Value t97942 = p_48528; ({ const Value t97943[] = {S37_48529, Value((num(S210_48530) * 0.93)), get(S37_48529, NM(303), SITE(63697)), Value(77.5), Value(7.0), TX(6063)}; invoke(t97942, NM(929), SITE(63698), t97943, uint32_t(6)); }); });
(void)({ const Value t97944 = p_48528; ({ const Value t97945[] = {S37_48529, Value(73.0), made(SHAPE(1212), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5701), Value(0.0), TX(6064)})})}; invoke(t97944, NM(2566), SITE(63699), t97945, uint32_t(3)); }); });
(void)({ const Value t97946 = p_48528; ({ const Value t97947[] = {S37_48529, Value(49.0), Value(14.0), TX(5701), made(SHAPE(1170), {made(SHAPE(1130), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t97946, NM(2567), SITE(63700), t97947, uint32_t(5)); }); });
(void)({ const Value t97948 = p_48528; ({ const Value t97949[] = {add(TX(5466), get(S37_48529, NM(2568), SITE(63701))), Value((-36.0)), Value(20.5), Value(7.8), TX(6065), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t97948, NM(103), SITE(63702), t97949, uint32_t(6)); }); });
(void)({ const Value t97950 = p_48528; ({ const Value t97951[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5237), TX(6018)}; invoke(t97950, NM(284), SITE(63703), t97951, uint32_t(7)); }); });
(void)({ const Value t97952 = p_48528; ({ const Value t97953[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5237), TX(6018)}; invoke(t97952, NM(284), SITE(63704), t97953, uint32_t(7)); }); });
for (Walk t97954(listed({listed({Value((-60.0)), TX(3880)}), listed({Value(0.0), TX(5180)}), listed({Value(60.0), TX(5176)})})); t97954.next();) { const Value t97955 = listOf(t97954.now()); Value y_48533 = element(t97955, 0.0); Value n3_48534 = element(t97955, 1.0);
{
(void)({ const Value t97956 = p_48528; ({ const Value t97957[] = {Value(94.0), y_48533, Value(28.5), ({ const Value t97958 = p_48528; ({ const Value t97959[] = {Value(94.0), y_48533, Value(28.5)}; invoke(t97958, NM(1077), SITE(63705), t97959, uint32_t(3)); }); })}; invoke(t97956, NM(246), SITE(63706), t97957, uint32_t(4)); }); });
(void)({ const Value t97960 = p_48528; ({ const Value t97961[] = {Value(94.0), y_48533, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1218), {Value(4.0), n3_48534, TX(5230), (equal(y_48533, Value(0.0)) ? TX(6063) : null), Value(8.0)})}; invoke(t97960, NM(87), SITE(63707), t97961, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5996
Value w6975(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_48889 = c.fn->held_()[0]; const Value p_48884 = c.fn->held_()[1];  Value i_48897 = c[0]; Value f3_48898 = c[1]; 
if (less(f3_48898, b_48889, 2)) {
(void)({ const Value t99052 = self; ({ const Value t99053[] = {p_48884, Value(1.0), f3_48898, TX(6256), Value(14.0)}; invoke(t99052, NM(1626), SITE(64408), t99053, uint32_t(5)); }); });
}
return undefined;
}
// rgb 6909
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49352 = c[0]; 
if (truthy(({ const Value t100270 = global(NM(169), SITE(65511)); ({ const Value t100271[] = {c2_49352}; invoke(t100270, NM(1492), SITE(65512), t100271, uint32_t(1)); }); }))) {
return c2_49352;
}
Value q2_49353 = ({ const Value t100272 = G.HEX_155; ({ const Value t100273[] = {c2_49352}; invoke(t100272, NM(191), SITE(65513), t100273, uint32_t(1)); }); });
if (!truthy(q2_49353)) {
(void)({ const Value t100274 = G.HEX_155; ({ const Value t100275[] = {c2_49352, (q2_49353 = ({ const Value t100276 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t100277[] = {Value(function(w7066, "", 1, {c2_49352}, 2))}; invoke(t100276, NM(16), SITE(65514), t100277, uint32_t(1)); }); }))}; invoke(t100274, NM(194), SITE(65515), t100275, uint32_t(2)); }); });
}
return q2_49353;
}
// function 8090
Value w7216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_49994 = c[0]; 
return ({ const Value t101725 = self; ({ const Value t101726[] = {TX(6491), v_49994}; invoke(t101725, NM(2098), SITE(66878), t101726, uint32_t(2)); }); });
}
// noise 8466
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_50169 = c[0]; Value k_50170 = c[1]; Value x_50171 = c[2]; 
double i_50172 = std::floor(num(x_50171));
return Value(((num(({ const Value t102251[] = {({ const Value t102252[] = {seed2_50169, k_50170, Value(i_50172)}; call(G.hash_228, undefined, t102252, uint32_t(3)); }), ({ const Value t102253[] = {seed2_50169, k_50170, Value((i_50172 + 1.0))}; call(G.hash_228, undefined, t102253, uint32_t(3)); }), ({ const Value t102254[] = {Value((num(x_50171) - i_50172))}; call(G.S2_226, undefined, t102254, uint32_t(1)); })}; call(G.mix3_225, undefined, t102251, uint32_t(3)); })) * 2.0) - 1.0));
}
// place 8668
Value w7294(const Call& c) { (void)c;     Value g_50245 = c[0]; 
double a2_50246 = (num(g_50245) * num(g_50245));
return Value((((0.21 * Jsign(num(g_50245))) * a2_50246) / (a2_50246 + 1.35)));
}
// tail 9119
Value w7323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50592 = c[0]; Value x_50593 = c[1]; Value y_50594 = c[2]; Value k_50595 = c[3]; Value len2_50596 = c[4]; Value dark5_50597 = c[5]; 
if (!truthy(get(self, NM(1016), SITE(67958)))) {
return undefined;
}
const Value t103046 = get(self, NM(1016), SITE(67959)); needObject(t103046); Value css12_50598 = get(t103046, NM(248), SITE(67960)); Value RED20_50599 = get(t103046, NM(1355), SITE(67961));
double n3_50600 = ({ double t103047 = (num(get(self, NM(2), SITE(67962))) * 0.6); (t103047 + (num(get(get(self, NM(187), SITE(67963)), NM(7), SITE(67964))) * 0.7)); }); double l_50601 = ({ double t103051 = ({ double t103050 = (({ Value t103048 = get(self, NM(1484), SITE(67965)); (num(t103048) * std::fabs(num(get(self, NM(182), SITE(67966))))); }) * num(k_50595)); (t103050 * ((0.1 * num(({ const Value t103049[] = {Value(std::fabs(num(get(self, NM(182), SITE(67967))))), Value(40.0), Value(80.0)}; call(G.ease_227, undefined, t103049, uint32_t(3)); }))) + (0.55 * n3_50600))); }); (t103051 * (truthy(dark5_50597) ? 1.0 : 0.55)); });
if (((l_50601 < 4.0) || less(get(self, NM(182), SITE(67968)), Value(1.0), 0))) {
return undefined;
}
Value g_50602 = ({ const Value t103052 = c2_50592; ({ const Value t103053[] = {Value((num(x_50593) - ((num(len2_50596) * 0.49) * num(k_50595)))), Value(0.0), Value(((num(x_50593) - ((num(len2_50596) * 0.49) * num(k_50595))) - l_50601)), Value(0.0)}; invoke(t103052, NM(280), SITE(67969), t103053, uint32_t(4)); }); });
(void)({ const Value t103054 = g_50602; ({ const Value t103055[] = {Value(0.0), ({ const Value t103056[] = {RED20_50599, Value((truthy(dark5_50597) ? 0.7 : 0.38))}; call(css12_50598, undefined, t103056, uint32_t(2)); })}; invoke(t103054, NM(43), SITE(67970), t103055, uint32_t(2)); }); });
(void)({ const Value t103057 = g_50602; ({ const Value t103058[] = {Value(1.0), ({ const Value t103059[] = {RED20_50599, Value(0.0)}; call(css12_50598, undefined, t103059, uint32_t(2)); })}; invoke(t103057, NM(43), SITE(67971), t103058, uint32_t(2)); }); });
(void)({ const Value t103060 = g_50602; set(c2_50592, NM(25), t103060, SITE(67972)); t103060; });
(void)({ const Value t103061 = c2_50592; ({ const Value t103062[] = {Value(((num(x_50593) - ((num(len2_50596) * 0.49) * num(k_50595))) - l_50601)), Value((num(y_50594) - (0.8 * num(k_50595)))), Value(l_50601), Value(1.8)}; invoke(t103061, NM(44), SITE(67973), t103062, uint32_t(4)); }); });
return undefined;
}
// ea 9207
Value w7342(const Call& c) { (void)c;     Value p_50653 = c[0]; 
return ({ const Value t103123 = Value((num(p_50653) * 104.6)); ({ const Value t103124[] = {Value(1.0)}; invoke(t103123, NM(189), SITE(68007), t103124, uint32_t(1)); }); });
}
// function 9506
Value w7373(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_50739 = c.fn->held_()[0]; const Value b_50740 = c.fn->held_()[1];  Value i_50741 = c[0]; 
return Value((((equal(get(i_50741, NM(56), SITE(68110)), TX(40)) || equal(get(i_50741, NM(56), SITE(68111)), TX(41))) && ({ Value t103235 = get(i_50741, NM(77), SITE(68112)); less(t103235, Value((num(a2_50739) - G.APART_351)), 1); })) && ({ Value t103236 = get(i_50741, NM(77), SITE(68113)); less(t103236, add(b_50740, Value(G.APART_351)), 0); })));
}
// moveTo 11135
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50960 = c[0]; Value y_50961 = c[1]; 
(void)({ const Value t103555[] = {x_50960, y_50961}; call(G.see_447, undefined, t103555, uint32_t(2)); });
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50960);
(void)(G.ay_452 = y_50961);
(void)({ const Value t103556 = get(G.P2_434, NM(181), SITE(68306)); ({ const Value t103557[] = {self, x_50960, y_50961}; invoke(t103556, NM(241), SITE(68307), t103557, uint32_t(3)); }); });
return undefined;
}
// ellipse 11172
Value w7436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50980 = c[0]; Value y_50981 = c[1]; Value r_50982 = c[2]; Value s2_50983 = c[3]; Value t_50984 = c[4]; Value a2_50985 = c[5]; Value b_50986 = c[6]; Value q2_50987 = c[7]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103571[] = {Value((num(x_50980) - num(r_50982))), Value((num(y_50981) - num(s2_50983)))}; call(G.see_447, undefined, t103571, uint32_t(2)); });
(void)({ const Value t103572[] = {add(x_50980, r_50982), add(y_50981, s2_50983)}; call(G.see_447, undefined, t103572, uint32_t(2)); });
(void)({ const Value t103573 = get(G.P2_434, NM(175), SITE(68314)); ({ const Value t103574[] = {self, x_50980, y_50981, r_50982, s2_50983, t_50984, a2_50985, b_50986, q2_50987}; invoke(t103573, NM(241), SITE(68315), t103574, uint32_t(9)); }); });
return undefined;
}
// near 11813
Value w7482(const Call& c) { (void)c;     Value K_51158 = c[0]; 
return ({ const Value t103888 = global(NM(50), SITE(68616)); ({ const Value t103889[] = {Value(function(w7483, "", 1, {K_51158}, 2)), made(SHAPE(527), {Value(function(w7484, "sun", 1, {K_51158}, 2))})}; invoke(t103888, NM(443), SITE(68617), t103889, uint32_t(2)); }); });
}
// r 12165
Value w7522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51415 = c.fn->held_()[0]; Box* i_51451 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_51455 = c[0]; 
return ({ const Value t104763[] = {get(get(K_51415, NM(144), SITE(69200)), NM(131), SITE(69201)), add(Value(1480.0), e_51455), i_51451->v}; call(G.hash_228, undefined, t104763, uint32_t(3)); });
}
// matAt 12728
Value w7568(const Call& c) { (void)c;     Value K_51699 = c[0]; Value z_51700 = c[1]; 
const Value t105284 = K_51699; needObject(t105284); Value css12_51701 = get(t105284, NM(248), SITE(69473)); Value mixc17_51702 = get(t105284, NM(249), SITE(69474)); Value L3_51703 = get(t105284, NM(186), SITE(69475)); double dark5_51704 = (0.5 * (1.0 - num(get(L3_51703, NM(278), SITE(69476))))); Value mat5_51705 = Value(function(w7569, "mat5", 1, {css12_51701, mixc17_51702, K_51699, z_51700, L3_51703, Value(dark5_51704)}, 2));
(void)({ const Value t105285 = Value(function(w7570, "", 1, {K_51699, mat5_51705, css12_51701, mixc17_51702, z_51700, L3_51703, Value(dark5_51704)}, 2)); set(mat5_51705, NM(277), t105285, SITE(69477)); t105285; });
return mat5_51705;
}
// set2 13467
Value w7635(const Call& c) { (void)c;     Value l_52072 = c[0]; 
return ({ const Value t106229[] = {({ const Value t106230 = l_52072; ({ const Value t106231[] = {TX(220)}; invoke(t106230, NM(20), SITE(70122), t106231, uint32_t(1)); }); })}; construct(global(NM(472), SITE(70123)), t106229, uint32_t(1)); });
}
// function 13574
Value w7677(const Call& c) { (void)c;   const Value c2_52138 = c.fn->held_()[0]; const Value B13_52127 = c.fn->held_()[1];  const Value t106435 = listOf(c[0]); Value x_52159 = element(t106435, 0.0); Value y2_52160 = element(t106435, 1.0); Value n3_52161 = c[1]; 
return ({ const Value t106436 = c2_52138; const Value t106437 = element(t106436, (truthy(n3_52161) ? TX(106) : TX(107))); ({ const Value t106438[] = {({ const Value t106439 = B13_52127; ({ const Value t106440[] = {x_52159}; invoke(t106439, NM(108), SITE(70249), t106440, uint32_t(1)); }); }), ({ const Value t106441 = B13_52127; ({ const Value t106442[] = {y2_52160}; invoke(t106441, NM(256), SITE(70250), t106442, uint32_t(1)); }); })}; call(t106437, t106436, t106438, uint32_t(2)); }); });
}
// roof 13696
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value K_52246 = c[0]; Value i_52247 = c[1]; Value B13_52248 = c[2]; Value T5_52249 = c[3]; Value box10_52250 = c[4]; 
Value W9_52251 = G.FLYING_588; Value P15_52252 = get(T5_52249, NM(663), SITE(70412)); Value l_52253 = ({ const Value t106695 = ({ Arr* t106690 = array(2); spread(t106690, ({ const Value t106693 = ({ const Value t106692 = ({ const Value t106691 = get(W9_52251, NM(221), SITE(70413)); invoke(t106691, NM(226), SITE(70414), nullptr, uint32_t(0)); }); invoke(t106692, NM(216), SITE(70415), nullptr, uint32_t(0)); }); ({ const Value t106694[] = {Value(function(w7691, "", 1, {}, 2))}; invoke(t106693, NM(16), SITE(70416), t106694, uint32_t(1)); }); })); spread(t106690, get(W9_52251, NM(221), SITE(70417))); Value{t106690}; }); ({ const Value t106696[] = {Value(function(w7692, "", 1, {box10_52250, W9_52251}, 2))}; invoke(t106695, NM(16), SITE(70418), t106696, uint32_t(1)); }); }); Value N8_52254 = lengthOf(l_52253, SITE(70419)); const Value t106697 = K_52246; needObject(t106697); Value c2_52255 = get(t106697, NM(154), SITE(70420));

(void)f7693(1.0, ({ const Value t106698 = K_52246; ({ const Value t106699[] = {({ const Value t106700 = K_52246; ({ const Value t106701[] = {({ const Value t106702[] = {listed({Value(206.0), Value(202.0), Value(188.0)})}; call(P15_52252, undefined, t106702, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52246, NM(186), SITE(70421)), NM(218), SITE(70422)))))}; invoke(t106700, NM(249), SITE(70423), t106701, uint32_t(3)); }); })}; invoke(t106698, NM(248), SITE(70424), t106699, uint32_t(1)); }); }), c2_52255, l_52253);
if (({ Value t106703 = element(element(l_52253, 5.0), 2.0); less(t106703, element(element(l_52253, 0.0), 2.0), 1); })) {
(void)f7693(2.0, ({ const Value t106704 = K_52246; ({ const Value t106705[] = {({ const Value t106706[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_52252, undefined, t106706, uint32_t(1)); })}; invoke(t106704, NM(248), SITE(70425), t106705, uint32_t(1)); }); }), c2_52255, l_52253);
}
(void)f7695(1.0, 2.0, ({ const Value t106707 = K_52246; ({ const Value t106708[] = {({ const Value t106709[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_52252, undefined, t106709, uint32_t(1)); })}; invoke(t106707, NM(248), SITE(70426), t106708, uint32_t(1)); }); }), c2_52255, N8_52254, l_52253);
(void)f7695(3.0, 4.0, ({ const Value t106710[] = {K_52246, T5_52249, get(T5_52249, NM(892), SITE(70427)), Value(0.95)}; call(G.glow_630, undefined, t106710, uint32_t(4)); }), c2_52255, N8_52254, l_52253);
Value y02_52258 = ({ const Value t106711 = W9_52251; ({ const Value t106712[] = {Value(7.2)}; invoke(t106711, NM(197), SITE(70428), t106712, uint32_t(1)); }); });
if (less(get(get(K_52246, NM(186), SITE(70429)), NM(218), SITE(70430)), Value(0.3), 0)) {
(void)({ const Value t106713[] = {B13_52248, TX(128), Value(0.0), add(add(y02_52258, get(W9_52251, NM(147), SITE(70431))), Value(0.06)), Value(0.78), ({ const Value t106714 = K_52246; ({ const Value t106715[] = {({ const Value t106716[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_52252, undefined, t106716, uint32_t(1)); })}; invoke(t106714, NM(248), SITE(70432), t106715, uint32_t(1)); }); })}; call(G.edged_621, undefined, t106713, uint32_t(6)); });
}
(void)({ const Value t106717[] = {K_52246, B13_52248, T5_52249, TX(128), Value(0.0), add(add(y02_52258, get(W9_52251, NM(147), SITE(70433))), Value(0.06)), Value(0.78), ({ const Value t106718 = get(T5_52249, NM(892), SITE(70434)); ({ const Value t106719[] = {Value(function(w7696, "", 1, {}, 2))}; invoke(t106718, NM(16), SITE(70435), t106719, uint32_t(1)); }); })}; call(G.word_629, undefined, t106717, uint32_t(8)); });
for (Walk t106720(listed({Value((-2.4)), Value(2.4)})); t106720.next();) { Value x_52275 = t106720.now();
(void)({ const Value t106721 = B13_52248; ({ const Value t106722[] = {x_52275, add(y02_52258, get(W9_52251, NM(147), SITE(70436))), Value(0.05), Value(0.3), ({ const Value t106723[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52252, undefined, t106723, uint32_t(1)); }), Value(false)}; invoke(t106721, NM(229), SITE(70437), t106722, uint32_t(6)); }); });
}
return undefined;
}
// containers 16157
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value K_53385 = c[0]; Value i_53386 = c[1]; Value T5_53387 = c[2]; 
Value R4_53388 = ({ const Value t110083[] = {K_53385}; call(G.river2_669, undefined, t110083, uint32_t(1)); }); Value y_53389 = ({ const Value t110084 = K_53385; ({ const Value t110085[] = {add((truthy(R4_53388) ? get(R4_53388, NM(438), SITE(72795)) : Value(0.0)), Value(5.5)), get(i_53386, NM(133), SITE(72796))}; invoke(t110084, NM(312), SITE(72797), t110085, uint32_t(2)); }); }); Value P15_53390 = f128(K_53385, ({ Obj* t110086 = object(2); copyInto(t110086, T5_53387); t110086->put(NM(8), y_53389); Value{t110086}; }), undefined); Value BOX6_53391 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t110087 = P15_53390; ({ const Value t110088[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t110087, NM(107), SITE(72798), t110088, uint32_t(5)); }); });
{ double e_53393 = 0.0;
for (; (e_53393 < 26.0); (e_53393 = (e_53393 + 1.0))) {
{
double a2_53394 = ((-240.0) + (e_53393 * 18.5)); double hh_53395 = (1.0 + double(i32((num(({ const Value t110090 = T5_53387; ({ const Value t110091[] = {Value(5.0), Value(e_53393)}; invoke(t110090, NM(152), SITE(72799), t110091, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t110092 = T5_53387; ({ const Value t110093[] = {Value(6.0), Value(e_53393)}; invoke(t110092, NM(152), SITE(72800), t110093, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_53396 = 0.0;
for (; (q2_53396 < hh_53395); (q2_53396 = (q2_53396 + 1.0))) {
(void)({ const Value t110095 = P15_53390; ({ const Value t110096[] = {Value(a2_53394), Value((q2_53396 * 2.7)), Value(12.6), Value(2.7), element(BOX6_53391, double(i32((num(({ const Value t110097 = T5_53387; ({ const Value t110098[] = {Value(7.0), Value(({ double t110099 = (e_53393 * 7.0); (t110099 + q2_53396); }))}; invoke(t110097, NM(152), SITE(72801), t110098, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_53387, NM(250), SITE(72802)), Value(1.0), 1))}; invoke(t110095, NM(107), SITE(72803), t110096, uint32_t(6)); }); });
} }
}
} }
double n3_53392 = 4.0;
{ double e_53397 = 0.0;
for (; (e_53397 < n3_53392); (e_53397 = (e_53397 + 1.0))) {
{
double a2_53398 = ({ double t110103 = ((-170.0) + (e_53397 * 104.0)); (t110103 + (26.0 * num(({ const Value t110101 = T5_53387; ({ const Value t110102[] = {Value(8.0), Value(e_53397)}; invoke(t110101, NM(152), SITE(72804), t110102, uint32_t(2)); }); })))); }); bool up6_53399 = less(({ const Value t110104 = T5_53387; ({ const Value t110105[] = {Value(9.0), Value(e_53397)}; invoke(t110104, NM(152), SITE(72805), t110105, uint32_t(2)); }); }), Value(0.4), 0); Value q2_53400 = ({ Value t110108 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t110108, double(i32((num(({ const Value t110106 = T5_53387; ({ const Value t110107[] = {Value(10.0)}; invoke(t110106, NM(152), SITE(72806), t110107, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_53401 = Jmax(1.2, (1.7 * num(get(T5_53387, NM(250), SITE(72807)))));
(void)({ const Value t110109 = P15_53390; ({ const Value t110110[] = {listed({listed({listed({Value((a2_53398 - 10.0)), Value(0.0)}), listed({Value((a2_53398 - 8.0)), Value(48.0)}), listed({Value((a2_53398 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_53398 + 14.0)), Value(0.0)}), listed({Value((a2_53398 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_53398 - 11.0)), Value(18.0)}), listed({Value((a2_53398 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_53398 - 8.0)), Value(74.0)}), listed({Value((a2_53398 + 12.0)), Value(48.0)})})}), q2_53400, Value(w_53401)}; invoke(t110109, NM(261), SITE(72808), t110110, uint32_t(3)); }); });
(void)({ const Value t110111 = P15_53390; ({ const Value t110112[] = {Value((a2_53398 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_53400}; invoke(t110111, NM(107), SITE(72809), t110112, uint32_t(5)); }); });
if (up6_53399) {
(void)({ const Value t110113 = P15_53390; ({ const Value t110114[] = {Value((a2_53398 - 30.0)), Value(48.0), Value((a2_53398 - 52.0)), Value(108.0), Value(3.0), q2_53400}; invoke(t110113, NM(262), SITE(72810), t110114, uint32_t(6)); }); });
} else {
(void)({ const Value t110115 = P15_53390; ({ const Value t110116[] = {Value((a2_53398 - 32.0)), Value(47.6), Value((a2_53398 - 92.0)), Value(47.6), Value(3.0), q2_53400}; invoke(t110115, NM(262), SITE(72811), t110116, uint32_t(6)); }); });
}
(void)({ const Value t110117 = P15_53390; ({ const Value t110118[] = {listed({listed({listed({Value((a2_53398 - 8.0)), Value(74.0)}), (up6_53399 ? listed({Value((a2_53398 - 50.0)), Value(102.0)}) : listed({Value((a2_53398 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_53398 - 8.0)), Value(74.0)}), listed({Value((a2_53398 + 30.0)), Value(49.0)})})}), get(P15_53390, NM(254), SITE(72812)), Value(0.7)}; invoke(t110117, NM(261), SITE(72813), t110118, uint32_t(3)); }); });
Value g_53402 = ({ const Value t110119[] = {K_53385, Value(26.0), Value(1.7), Value((num(({ const Value t110120 = T5_53387; ({ const Value t110121[] = {Value(11.0), Value(e_53397)}; invoke(t110120, NM(152), SITE(72814), t110121, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_429, undefined, t110119, uint32_t(4)); });
if (!up6_53399) {
{
(void)({ const Value t110122 = P15_53390; ({ const Value t110123[] = {Value((num(add(Value((a2_53398 - 46.0)), get(g_53402, NM(7), SITE(72815)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t110122, NM(107), SITE(72816), t110123, uint32_t(5)); }); });
double d_53403 = (14.0 + (12.0 * std::sin(({ double t110124 = (num(get(K_53385, NM(148), SITE(72817))) * 0.1); (t110124 + (e_53397 * 2.0)); }))));
(void)({ const Value t110125 = P15_53390; ({ const Value t110126[] = {listed({listed({listed({add(Value((a2_53398 - 46.0)), get(g_53402, NM(7), SITE(72818))), Value(44.0)}), listed({add(Value((a2_53398 - 46.0)), get(g_53402, NM(7), SITE(72819))), Value((44.0 - d_53403))})})}), get(P15_53390, NM(254), SITE(72820)), Value(0.7)}; invoke(t110125, NM(261), SITE(72821), t110126, uint32_t(3)); }); });
(void)({ const Value t110127 = P15_53390; ({ const Value t110128[] = {add(Value((a2_53398 - 52.0)), get(g_53402, NM(7), SITE(72822))), Value((41.3 - d_53403)), Value(12.4), Value(2.7), element(BOX6_53391, Jmod(num(({ double t110129 = (e_53397 * 3.0); add(Value(t110129), get(i_53386, NM(131), SITE(72823))); })), 7.0))}; invoke(t110127, NM(107), SITE(72824), t110128, uint32_t(5)); }); });
}
}
(void)({ const Value t110130 = P15_53390; ({ const Value t110131[] = {Value(a2_53398), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110130, NM(272), SITE(72825), t110131, uint32_t(4)); }); });
{ double l_53404 = 0.0;
for (; (l_53404 < 4.0); (l_53404 = (l_53404 + 1.0))) {
(void)({ const Value t110133 = P15_53390; ({ const Value t110134[] = {Value(((a2_53398 - 24.0) + (l_53404 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t110133, NM(272), SITE(72826), t110134, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t110135 = P15_53390; ({ const Value t110136[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t110135, NM(274), SITE(72827), t110136, uint32_t(5)); }); });
(void)({ const Value t110137 = P15_53390; ({ const Value t110138[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t110137, NM(274), SITE(72828), t110138, uint32_t(5)); }); });
(void)({ const Value t110139[] = {K_53385, P15_53390, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_433, undefined, t110139, uint32_t(6)); });
return undefined;
}
// function 16382
Value w7879(const Call& c) { (void)c;     Value e_53516 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_53516) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_53516) * 0.7))), Value(2.2)})});
}
// a2 17781
double f8001(Value q2_54391, Value sd_54386, Value n3_54388) { Globals& G = *now_; 
return double(i32((num(({ const Value t112839[] = {sd_54386, Value(1752.0), q2_54391}; call(G.hash_228, undefined, t112839, uint32_t(3)); })) * num(n3_54388))) | i32(0.0));
}
// function 18133
Value w8023(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54470 = c.fn->held_()[0];  Value K_54471 = c[0]; Value i_54472 = c[1]; Value T5_54473 = c[2]; 
if (less(({ const Value t113046[] = {K_54471, i_54472}; call(G.inPit_729, undefined, t113046, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t113047 = G.sights3_677; const Value t113048 = element(t113047, k_54470); ({ const Value t113049[] = {K_54471, i_54472, T5_54473}; call(t113048, t113047, t113049, uint32_t(3)); }); });
} else {
(void)({ const Value t113050 = G.sights3_677; ({ Arr* t113051 = array(2); t113051->push(K_54471); spread(t113051, ({ const Value t113052[] = {K_54471, i_54472, T5_54473, Value((104.0 + (40.0 * num(({ const Value t113053 = T5_54473; ({ const Value t113054[] = {Value(40.0)}; invoke(t113053, NM(152), SITE(74588), t113054, uint32_t(1)); }); })))))}; call(G.move_727, undefined, t113052, uint32_t(4)); })); const Value t113051r = invoke(t113050, NM(2727), SITE(74589), t113051->a, uint32_t(t113051->n)); keep(t113051); t113051r; }); });
}
return undefined;
}
// species 18507
Value w8045(const Call& c) { (void)c;     Value r_54498 = c[0]; 
return (less(r_54498, Value(0.55), 0) ? listed({TX(111), Value(8.0), Value(16.0)}) : (less(r_54498, Value(0.85), 0) ? listed({TX(6642), Value(7.0), Value(13.0)}) : listed({TX(92), Value(0.8), Value(2.4)})));
}
// function 21850
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55260 = c[0]; Value i_55261 = c[1]; 
(void)({ const Value t114825 = i_55261; put(G.number_872, n3_55260, t114825); t114825; });
return undefined;
}
// rush 21859
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value o_55264 = c[0]; 
return (equal(get(o_55264, NM(158), SITE(75619)), TX(1002)) ? Value(24.0) : add(Value(20.0), ({ Value t114831 = G.PASS2_878; element(t114831, ({ const Value t114830[] = {o_55264}; call(G.classOf_877, undefined, t114830, uint32_t(1)); })); })));
}
// kitOf3 22283
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55373 = c[0]; Value type_55374 = c[1]; 
return ({ const Value t115165 = ({ const Value t115164 = ({ const bool t115162 = equal(get(land2_55373, NM(49), SITE(75991)), TX(42)); !t115162 ? Value(t115162) : element(G.ALPS_902, type_55374); }); truthy(t115164) ? t115164 : ({ Value t115163 = G.LAND_903; element(t115163, get(land2_55373, NM(49), SITE(75992))); }); }); truthy(t115165) ? t115165 : TX(710); });
}
// function 22981
Value w8313(const Call& c) { (void)c;   const Value s2_55696 = c.fn->held_()[0];  Value o_55697 = c[0]; 
return ({ const Value t116040 = ({ const Value t116038 = ({ const bool t116036 = (less(get(o_55697, NM(139), SITE(76930)), Value(0.0), 1) && !truthy(get(o_55697, NM(541), SITE(76931)))); !t116036 ? Value(t116036) : ({ const Value t116035 = get(o_55697, NM(537), SITE(76932)); truthy(t116035) ? t116035 : Value(less(get(o_55697, NM(53), SITE(76933)), Value(0.3), 1)); }); }); !truthy(t116038) ? t116038 : Value(({ Value t116037 = get(o_55697, NM(77), SITE(76934)); less(t116037, Value((num(s2_55696) - 220.0)), 1); })); }); !truthy(t116040) ? t116040 : Value(({ Value t116039 = get(o_55697, NM(77), SITE(76935)); less(t116039, add(s2_55696, Value(300.0)), 0); })); });
}
// others 23587
Value w8370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55984 = c[0]; Value W9_55985 = c[1]; Value but_55986 = c[2]; 
Value T5_55987 = get(self, NM(550), SITE(77648)); Value out10_55988 = Value(array());
for (Walk t116741(get(T5_55987, NM(198), SITE(77649))); t116741.next();) { Value q2_55989 = t116741.now();
{
if ((equal(q2_55989, o_55984) || equal(q2_55989, but_55986))) {
continue;
}
double d_55990 = ({ Value t116742 = get(q2_55989, NM(77), SITE(77650)); (num(t116742) - num(get(o_55984, NM(77), SITE(77651)))); });
if ((std::fabs(d_55990) > (40.0 + (num(({ Value t116743 = get(q2_55989, NM(182), SITE(77652)); add(t116743, get(o_55984, NM(182), SITE(77653))); })) * num(W9_55985))))) {
continue;
}
Value m3_55991 = ({ const Value t116744 = self; ({ const Value t116745[] = {o_55984, q2_55989, W9_55985}; invoke(t116744, NM(117), SITE(77654), t116745, uint32_t(3)); }); });
if (!truthy(m3_55991)) {
continue;
}
if (((({ Value t116746 = get(q2_55989, NM(139), SITE(77655)); equal(t116746, get(o_55984, NM(139), SITE(77656))); }) && !truthy(get(q2_55989, NM(541), SITE(77657)))) && less(element(m3_55991, 0.0), Value(0.0), 1))) {
{
double u_55995 = std::fabs(({ Value t116747 = get(q2_55989, NM(182), SITE(77658)); (num(t116747) - num(get(o_55984, NM(182), SITE(77659)))); }));
if (less(element(m3_55991, 0.0), Value((0.7 + (u_55995 / 9.0))), 1)) {
continue;
}
}
}
Value h4_55992 = ({ const Value t116748[] = {q2_55989}; call(G.halfOf_957, undefined, t116748, uint32_t(1)); }); Value z0_55993 = ({ const Value t116751 = get(q2_55989, NM(257), SITE(77660)); !t116751.none() ? t116751 : ({ const Value t116749 = get(T5_55987, NM(4), SITE(77661)); ({ const Value t116750[] = {get(q2_55989, NM(77), SITE(77662)), get(q2_55989, NM(53), SITE(77663)), get(q2_55989, NM(139), SITE(77664))}; invoke(t116749, NM(133), SITE(77665), t116750, uint32_t(3)); }); }); }); Value z1_55994 = ({ const Value t116756 = get(q2_55989, NM(257), SITE(77666)); !t116756.none() ? t116756 : (truthy(({ const Value t116755 = get(q2_55989, NM(541), SITE(77672)); truthy(t116755) ? t116755 : Value(({ Value t116754 = get(q2_55989, NM(522), SITE(77673)); equal(t116754, ({ 0.0; undefined; })); })); })) ? z0_55993 : ({ const Value t116752 = get(T5_55987, NM(4), SITE(77667)); ({ const Value t116753[] = {get(q2_55989, NM(77), SITE(77668)), get(q2_55989, NM(522), SITE(77669)), get(q2_55989, NM(139), SITE(77670))}; invoke(t116752, NM(133), SITE(77671), t116753, uint32_t(3)); }); })); });
(void)({ const Value t116757 = out10_55988; ({ const Value t116758[] = {made(SHAPE(1387), {q2_55989, Value((Jmin(num(z0_55993), num(z1_55994)) - num(h4_55992))), add(Value(Jmax(num(z0_55993), num(z1_55994))), h4_55992), element(m3_55991, 0.0), element(m3_55991, 1.0)})}; invoke(t116757, NM(2), SITE(77674), t116758, uint32_t(1)); }); });
}
}
return out10_55988;
}
// edge 23684
Value w8379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56058 = c[0]; Value side7_56059 = c[1]; 
Value T5_56060 = get(self, NM(550), SITE(77765)); Value h4_56061 = ({ const Value t116871[] = {o_56058}; call(G.halfOf_957, undefined, t116871, uint32_t(1)); });
double free4_56062 = 9.0;
{ double k_56064 = 0.0;
for (; (k_56064 < 5.0); (k_56064 = (k_56064 + 1.0))) {
(void)(free4_56062 = ({ double t116878 = free4_56062; Jmin(t116878, num((truthy(get(T5_56060, NM(304), SITE(77771))) ? ({ const Value t116873 = get(T5_56060, NM(304), SITE(77766)); ({ const Value t116874[] = {({ Value t116877 = get(o_56058, NM(77), SITE(77767)); add(t116877, Value((({ double t116876 = ({ double t116875 = k_56064; (t116875 * num(get(o_56058, NM(182), SITE(77768)))); }); (t116876 * num(get(o_56058, NM(139), SITE(77769)))); }) * 0.7))); }), side7_56059}; invoke(t116873, NM(1315), SITE(77770), t116874, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_56063 = ({ const Value t116879 = get(T5_56060, NM(4), SITE(77772)); ({ const Value t116880[] = {get(o_56058, NM(77), SITE(77773))}; invoke(t116879, NM(141), SITE(77774), t116880, uint32_t(1)); }); });
return (less(side7_56059, Value(0.0), 1) ? add(Value(({ Value t116882 = ({ const Value t116881[] = {q2_56063}; call(G.nearOf_242, undefined, t116881, uint32_t(1)); }); (num(t116882) - free4_56062); })), h4_56061) : Value((num(({ Value t116884 = ({ const Value t116883[] = {q2_56063}; call(G.farOf_243, undefined, t116883, uint32_t(1)); }); add(t116884, Value(free4_56062)); })) - num(h4_56061))));
}
// at15 23753
Value f8391(Value k_56130, Value L3_56123, Value o_56110, Value m3_56125, Value e_56118, Value W9_56113) { 
return ({ Arr* t117007 = array(2); spread(t117007, L3_56123); t117007->push(({ Obj* t117008 = object(4); t117008->put(NM(581), o_56110); copyInto(t117008, ({ const Value t117009[] = {k_56130}; call(m3_56125, undefined, t117009, uint32_t(1)); })); t117008->put(NM(1166), get(e_56118, NM(1166), SITE(77873))); t117008->put(NM(1167), W9_56113); Value{t117008}; })); Value{t117007}; });
}
// way 24192
Value w8430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56337 = c[0]; Value t_56338 = c[1]; Value me_56339 = c[2]; Value W9_56340 = c[3]; Value t117592 = c[4]; if (t117592.undef()) t117592 = Value(false); Value ask2_56341 = t117592; 
Value S37_56342 = get(self, NM(631), SITE(78502));
(void)({ const Value t117593 = (less(get(o_56337, NM(139), SITE(78503)), Value(0.0), 1) ? o_56337 : null); set(S37_56342, NM(310), t117593, SITE(78504)); t117593; });
Value r_56343 = ({ const Value t117594 = self; ({ const Value t117595[] = {o_56337, t_56338, me_56339, W9_56340, ask2_56341}; invoke(t117594, NM(2833), SITE(78505), t117595, uint32_t(5)); }); });
(void)({ const Value t117596 = null; set(S37_56342, NM(310), t117596, SITE(78506)); t117596; });
return r_56343;
}
// way_ 24199
Value w8431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56344 = c[0]; Value t_56345 = c[1]; Value me_56346 = c[2]; Value W9_56347 = c[3]; Value ask2_56348 = c[4]; 
Value S37_56349 = get(self, NM(631), SITE(78507)); Value l_56350 = ({ const Value t117597 = S37_56349; ({ const Value t117598[] = {o_56344, t_56345, me_56346, W9_56347}; invoke(t117597, NM(74), SITE(78508), t117598, uint32_t(4)); }); }); Value a2_56351 = ({ const Value t117599 = S37_56349; ({ const Value t117600[] = {o_56344, t_56345, me_56346, W9_56347, l_56350}; invoke(t117599, NM(370), SITE(78509), t117600, uint32_t(5)); }); });
if (truthy(({ const Value t117601 = a2_56351; !truthy(t117601) ? t117601 : Value(!truthy(get(a2_56351, NM(2818), SITE(78510)))); }))) {
return a2_56351;
}
if (truthy(ask2_56348)) {
return ({ const Value t117604 = a2_56351; truthy(t117604) ? t117604 : ({ const Value t117602 = S37_56349; ({ const Value t117603[] = {o_56344, t_56345, me_56346, W9_56347, l_56350}; invoke(t117602, NM(59), SITE(78511), t117603, uint32_t(5)); }); }); });
}
Value c2_56352 = ({ const bool t117607 = less(t_56345, Value(1.6), 0); !t117607 ? Value(t117607) : ({ const Value t117605 = S37_56349; ({ const Value t117606[] = {o_56344, t_56345, me_56346, W9_56347}; invoke(t117605, NM(2834), SITE(78512), t117606, uint32_t(4)); }); }); });
return ({ const Value t117620 = ({ const Value t117619 = ({ const Value t117615 = ({ const Value t117612 = ({ const Value t117608 = c2_56352; truthy(t117608) ? t117608 : a2_56351; }); truthy(t117612) ? t117612 : ({ const bool t117611 = less(t_56345, Value(1.6), 0); !t117611 ? Value(t117611) : ({ const Value t117609 = S37_56349; ({ const Value t117610[] = {o_56344, t_56345, me_56346, W9_56347}; invoke(t117609, NM(669), SITE(78513), t117610, uint32_t(4)); }); }); }); }); truthy(t117615) ? t117615 : ({ const Value t117613 = S37_56349; ({ const Value t117614[] = {o_56344, t_56345, me_56346, W9_56347, l_56350}; invoke(t117613, NM(59), SITE(78514), t117614, uint32_t(5)); }); }); }); truthy(t117619) ? t117619 : ({ const bool t117618 = less(t_56345, Value(1.6), 0); !t117618 ? Value(t117618) : ({ const Value t117616 = S37_56349; ({ const Value t117617[] = {o_56344, t_56345, me_56346, W9_56347, Value(true)}; invoke(t117616, NM(669), SITE(78515), t117617, uint32_t(5)); }); }); }); }); truthy(t117620) ? t117620 : null; });
}
// warrior 26294
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value t_57189 = c[0]; 
return made(SHAPE(1445), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t120380[] = {t_57189}; call(G.sin2_1006, undefined, t120380, uint32_t(1)); }))))});
}
// function 32290
Value w8896(const Call& c) { (void)c;     Value y_58267 = c[0]; 
return listed({listed({Value((-5.2)), y_58267}), listed({Value((-1.8)), y_58267})});
}
// cop 39260
Value w9155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_59125 = get(get(self, NM(966), SITE(86424)), NM(78), SITE(86425));
return ((equal(L3_59125, TX(34)) || equal(L3_59125, TX(33))) ? ({ const Value t127232 = self; ({ const Value t127233[] = {TX(715), made(SHAPE(1501), {TX(6847), (equal(L3_59125, TX(34)) ? TX(6848) : TX(6844)), Value((equal(L3_59125, TX(34)) ? 5.0 : 2.0)), TX(6849), TX(6850), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t127232, NM(936), SITE(86426), t127233, uint32_t(2)); }); }) : ({ const Value t127234 = self; ({ const Value t127235[] = {TX(715), made(SHAPE(1502), {(equal(L3_59125, TX(74)) ? TX(6851) : (equal(L3_59125, TX(136)) ? TX(6852) : TX(6853))), (equal(L3_59125, TX(74)) ? TX(6854) : TX(6855)), Value(1.0), TX(6856), TX(6857), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t127234, NM(936), SITE(86427), t127235, uint32_t(2)); }); }));
}
// enter 39271
Value w9157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59130 = c[0]; Value t127243 = c[1]; if (t127243.undef()) t127243 = ({ const Value t127244 = self; ({ const Value t127245[] = {TX(12), TX(9), TX(730)}; invoke(t127244, NM(946), SITE(86433), t127245, uint32_t(3)); }); }); Value from3_59131 = t127243; Value t127246 = c[2]; if (t127246.undef()) t127246 = get(self, NM(133), SITE(86434)); Value z_59132 = t127246; 
const Value t127247 = listOf(get(self, NM(337), SITE(86435))); Value a2_59133 = element(t127247, 0.0); Value b_59134 = element(t127247, 1.0); Value P15_59135 = get(self, NM(956), SITE(86436));
if ((equal(from3_59131, TX(730)) && ({ Value t127248 = get(P15_59135, NM(886), SITE(86437)); equal(t127248, ({ 0.0; undefined; })); }))) {
(void)(from3_59131 = ({ const Value t127249 = self; ({ const Value t127250[] = {TX(12), TX(9)}; invoke(t127249, NM(946), SITE(86438), t127250, uint32_t(2)); }); }));
}
if (equal(from3_59131, TX(730))) {
{
(void)({ const Value t127251 = self; ({ const Value t127252[] = {TX(1191), Value((-20.0)), made(SHAPE(224), {get(P15_59135, NM(886), SITE(86439)), get(G.Z2_1352, NM(356), SITE(86440))}), Value(0.6)}; invoke(t127251, NM(930), SITE(86441), t127252, uint32_t(4)); }); });
Value R4_59138 = get(get(self, NM(896), SITE(86442)), NM(435), SITE(86443));
if (truthy(R4_59138)) {
{
Value m4_59139 = ({ const Value t127253 = self; ({ const Value t127254[] = {o_59130, ({ Value t127257 = get(P15_59135, NM(886), SITE(86444)); add(t127257, ({ const Value t127255 = self; ({ const Value t127256[] = {Value((-0.5)), Value(0.5)}; invoke(t127255, NM(140), SITE(86445), t127256, uint32_t(2)); }); })); }), get(G.IN_1211, NM(376), SITE(86446))}; invoke(t127253, NM(466), SITE(86447), t127254, uint32_t(3)); }); });
(void)({ const bool t127258 = true; set(m4_59139, NM(447), Value(t127258), SITE(86448)); t127258; });
return m4_59139;
}
}
return ({ const Value t127259 = self; ({ const Value t127260[] = {o_59130, get(P15_59135, NM(886), SITE(86449)), get(G.Z2_1352, NM(356), SITE(86450))}; invoke(t127259, NM(466), SITE(86451), t127260, uint32_t(3)); }); });
}
}
Box* X_59136 = box((equal(from3_59131, TX(12)) ? ({ const Value t127261[] = {Value((-75.0)), Value((num(a2_59133) - 2.0))}; call(G.max8_1345, undefined, t127261, uint32_t(2)); }) : ({ const Value t127262[] = {Value(75.0), add(b_59134, Value(2.0))}; call(G.min8_1344, undefined, t127262, uint32_t(2)); })));
{ double n3_59140 = 0.0;
for (; truthy(({ const bool t127266 = (n3_59140 < 9.0); !t127266 ? Value(t127266) : ({ const Value t127264 = get(get(get(self, NM(896), SITE(86452)), NM(1425), SITE(86453)), NM(198), SITE(86454)); ({ const Value t127265[] = {Value(function(w9158, "", 1, {Value(reinterpret_cast<uint64_t>(X_59136), 0), P15_59135, z_59132}, 2))}; invoke(t127264, NM(55), SITE(86455), t127265, uint32_t(1)); }); }); })); (n3_59140 = (n3_59140 + 1.0))) {
(void)(X_59136->v = ({ Value t127267 = X_59136->v; add(t127267, Value((equal(from3_59131, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_59137 = ({ const Value t127268 = self; ({ const Value t127269[] = {o_59130, X_59136->v, z_59132}; invoke(t127268, NM(466), SITE(86456), t127269, uint32_t(3)); }); });
(void)({ const double t127270 = (equal(from3_59131, TX(12)) ? 1.0 : (-1.0)); set(m3_59137, NM(139), Value(t127270), SITE(86457)); t127270; });
(void)({ const Value t127271 = from3_59131; set(m3_59137, NM(125), t127271, SITE(86458)); t127271; });
return m3_59137;
}
// function 39285
Value w9158(const Call& c) { Globals& G = *now_; (void)c;   Box* X_59136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_59135 = c.fn->held_()[1]; const Value z_59132 = c.fn->held_()[2];  Value g_59141 = c[0]; 
return ({ const Value t127272[] = {g_59141, ({ Value t127273 = X_59136->v; add(t127273, get(P15_59135, NM(77), SITE(86459))); }), z_59132, Value(((num(({ const Value t127274[] = {g_59141}; call(G.width_1173, undefined, t127274, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1362, undefined, t127272, uint32_t(5)); });
}
// clamp7 42909
Value w9433(const Call& c) { (void)c;     Value v_60444 = c[0]; Value t130271 = c[1]; if (t130271.undef()) t130271 = Value(0.0); Value a2_60445 = t130271; Value t130272 = c[2]; if (t130272.undef()) t130272 = Value(1.0); Value b_60446 = t130272; 
return (less(v_60444, a2_60445, 0) ? a2_60445 : (less(v_60444, b_60446, 1) ? b_60446 : v_60444));
}
// function 43516
Value w9463(const Call& c) { (void)c;   const Value v_60619 = c.fn->held_()[0];  Value p_60620 = c[0]; 
return Value(equal(get(p_60620, NM(154), SITE(89010)), v_60619));
}
// function 43594
Value w9472(const Call& c) { (void)c;     Value q2_60645 = c[0]; 
return ({ const Value t130616 = q2_60645; ({ const Value t130617[] = {TX(1441)}; invoke(t130616, NM(20), SITE(89019), t130617, uint32_t(1)); }); });
}
// mesh 48144
Value w9560(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1769;
}
// hubclock 48193
Value w9604(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1732;
}
// area5 48404
Value f9676(Value p_61062, Value f3_61063, Value o_61064, Value out10_61035) { Globals& G = *now_; if (missing(o_61064)) o_61064 = Value(object()); 
Value a2_61065 = Value(1000000000000.0); Value b_61066 = Value((-1000000000000.0));
for (Walk t131534(p_61062); t131534.next();) { Value q2_61067 = t131534.now();
{
(void)(a2_61065 = ({ const Value t131535[] = {a2_61065, element(q2_61067, 0.0)}; call(G.min9_1530, undefined, t131535, uint32_t(2)); }));
(void)(b_61066 = ({ const Value t131536[] = {b_61066, element(q2_61067, 0.0)}; call(G.max9_1531, undefined, t131536, uint32_t(2)); }));
}
}
(void)({ const Value t131537 = out10_61035; ({ const Value t131538[] = {({ Obj* t131539 = object(8); t131539->put(NM(147), TX(1801)); t131539->put(NM(236), p_61062); t131539->put(NM(196), (equal(Value(kindOf(f3_61063)), TX(1805)) ? listed({f3_61063, f3_61063, f3_61063}) : f3_61063)); t131539->put(NM(120), a2_61065); t131539->put(NM(121), b_61066); t131539->put(NM(221), Value(0.0)); t131539->put(NM(468), Value(0.0)); copyInto(t131539, o_61064); Value{t131539}; })}; invoke(t131537, NM(2), SITE(89564), t131538, uint32_t(1)); }); });
return undefined;
}
Value w9676(const Call& c) { (void)c; const Value out10_61035 = c.fn->held_()[0]; return Value(f9676(c[0], c[1], c[2], out10_61035)); }
// fall 49203
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61728 = c[0]; Value seed2_61729 = c[1]; Value ph_61730 = c[2]; 
Value r_61731 = ({ const Value t132551[] = {seed2_61729, Value(20.0)}; call(G.dice3_1568, undefined, t132551, uint32_t(2)); }); double d_61732 = ({ call(r_61731, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_61733 = (num(W9_61728) * num(((d_61732 > 0.0) ? ({ const Value t132552[] = {Value(0.5), Value(0.62)}; call(r_61731, undefined, t132552, uint32_t(2)); }) : ({ const Value t132553[] = {Value(0.38), Value(0.5)}; call(r_61731, undefined, t132553, uint32_t(2)); })))); double wide4_61734 = (num(W9_61728) * num(({ const Value t132554[] = {Value(0.16), Value(0.23)}; call(r_61731, undefined, t132554, uint32_t(2)); }))); Value top3_61735 = ({ const Value t132555[] = {Value(0.72), Value(0.84)}; call(r_61731, undefined, t132555, uint32_t(2)); }); Value long5_61736 = ({ const Value t132556[] = {Value(0.46), Value(0.62)}; call(r_61731, undefined, t132556, uint32_t(2)); }); Value slant_61737 = ({ const Value t132557[] = {Value(0.5), Value(0.95)}; call(r_61731, undefined, t132557, uint32_t(2)); }); Value s2_61738 = ({ const Value t132558[] = {Value(0.0), Value(9.0)}; call(r_61731, undefined, t132558, uint32_t(2)); });
return Value(function(w9772, "", 2, {s2_61738, ph_61730, top3_61735, long5_61736, Value(x02_61733), Value(d_61732), slant_61737, Value(wide4_61734)}, 2));
}
// wide4 52122
double f9959(Value h4_62804, Value q2_62771, double slim4_62786, double H6_62782, Value time_62777, double tip2_62785) { Globals& G = *now_; 
return ({ double t135775 = ({ double t135773 = ({ double t135770 = ({ double t135769 = ({ double t135768 = (num(get(q2_62771, NM(152), SITE(92316))) * slim4_62786); (t135768 * (0.55 + (0.45 * num(get(q2_62771, NM(878), SITE(92317)))))); }); (t135769 + (95.0 * Jpow((num(h4_62804) / H6_62782), 3.1))); }); (t135770 + (26.0 * Jpow((num(h4_62804) / H6_62782), 1.2))); }); (t135773 * (1.0 + (0.07 * num(({ const Value t135771[] = {Value(8.0), Value(2.0), Value(({ double t135772 = (num(h4_62804) / 24.0); (t135772 - (num(time_62777) * 1.8)); }))}; call(G.noise_229, undefined, t135771, uint32_t(3)); }))))); }); (t135775 * num(({ const Value t135774[] = {Value((num(h4_62804) - tip2_62785)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_62771, NM(878), SITE(92318))))) + 8.0))}; call(G.ease_227, undefined, t135774, uint32_t(3)); }))); });
}
// sky_ 52885
Value w10017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63401 = c[0]; 
const Value t136873 = K_63401; needObject(t136873); Value box10_63402 = get(t136873, NM(107), SITE(93313)); Value f3_63403 = get(t136873, NM(196), SITE(93314)); Value dz_63404 = get(t136873, NM(300), SITE(93315)); Value PX_63405 = get(t136873, NM(311), SITE(93316)); Value PY_63406 = get(t136873, NM(312), SITE(93317)); Value here3_63407 = get(t136873, NM(145), SITE(93318)); double E2_63408 = 26.0; Value own9_63409 = get(get(K_63401, NM(146), SITE(93319)), NM(77), SITE(93320)); Value g_63410 = ({ const Value t136874 = get(here3_63407, NM(407), SITE(93321)); truthy(t136874) ? t136874 : Value(0.0); }); Value c0_63411 = ({ const Value t136875[] = {get(K_63401, NM(77), SITE(93322)), Value(1.0)}; call(PX_63405, undefined, t136875, uint32_t(2)); }); Value o_63415 = made(SHAPE(1612), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1613), {Value(function(w10022, "more", 1, {box10_63402, f3_63403, Value(E2_63408)}, 2)), Value(function(w10023, "at", 6, {f3_63403, dz_63404, o_63415, PX_63405, box10_63402, PY_63406, here3_63407, g_63410, own9_63409, Value(E2_63408), K_63401, c0_63411, self}, 2))});
}
// function 53776
Value w10101(const Call& c) { (void)c;     Value p3_63997 = c[0]; 
return ({ const Value t138058 = p3_63997; ({ const Value t138059[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7151), Value(0.0)}; invoke(t138058, NM(231), SITE(94067), t138059, uint32_t(6)); }); });
}
// torquecase 53918
Value w10125(const Call& c) { (void)c;     Value p_64080 = c[0]; Value t138301 = c[1]; if (t138301.undef()) t138301 = Value(object()); Value s2_64081 = t138301; 
(void)({ const Value t138302 = p_64080; ({ const Value t138303[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3952), Value(1.0), Value(0.012)}; invoke(t138302, NM(152), SITE(94205), t138303, uint32_t(7)); }); });
if (truthy(get(s2_64081, NM(388), SITE(94206)))) {
{
(void)({ const Value t138304 = p_64080; ({ const Value t138305[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(410)}; invoke(t138304, NM(152), SITE(94207), t138305, uint32_t(5)); }); });
(void)({ const Value t138306 = p_64080; ({ const Value t138307[] = {Value(0.0), Value(0.055), Value(function(w10126, "", 1, {}, 2)), Value(1.2)}; invoke(t138306, NM(447), SITE(94208), t138307, uint32_t(4)); }); });
}
}
if (!equal(get(s2_64081, NM(447), SITE(94209)), Value(0.0))) {
(void)({ const Value t138308 = p_64080; ({ const Value t138309[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3801), Value(0.022)}; invoke(t138308, NM(198), SITE(94210), t138309, uint32_t(3)); }); });
}
return undefined;
}
// M7 56627
Value f10290(double k_64777, double sg_64770, Value e_64775) { 
return add(add(Value((1730.0 + sg_64770)), e_64775), Value(k_64777));
}
// cuts 56868
Value w10314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64944 = c[0]; Value b_64945 = c[1]; 
Value w_64946 = get(self, NM(4), SITE(95348)); double G17_64947 = 420.0; Value out10_64948 = Value(array());
{ double i_64949 = (std::floor((num(a2_64944) / G17_64947)) - 1.0);
for (; ({ double t140088 = i_64949; (t140088 <= (std::floor((num(b_64945) / G17_64947)) + 1.0)); }); (i_64949 = (i_64949 + 1.0))) {
{
Value q2_64950 = ({ const Value t140090 = self; Value t140089 = get(t140090, NM(122), SITE(95349)); if (!truthy(t140089)) { t140089 = construct(global(NM(412), SITE(95351)), nullptr, uint32_t(0)); set(t140090, NM(122), t140089, SITE(95350)); } t140089; });
Value c2_64951 = ({ const Value t140091 = q2_64950; ({ const Value t140092[] = {Value(i_64949)}; invoke(t140091, NM(191), SITE(95352), t140092, uint32_t(1)); }); });
if (({ Value t140093 = c2_64951; equal(t140093, ({ 0.0; undefined; })); })) {
{
double X_64952 = ((i_64949 + 0.5) * G17_64947); Value r_64953 = ({ const Value t140094 = w_64946; ({ const Value t140095[] = {Value(X_64952), Value(12.0)}; invoke(t140094, NM(53), SITE(95353), t140095, uint32_t(2)); }); }); Value R4_64954 = ({ Value t140096 = get(self, NM(389), SITE(95354)); element(t140096, get(r_64953, NM(393), SITE(95355))); }); Value p_64955 = ({ const Value t140097 = get(R4_64954, NM(1380), SITE(95356)); truthy(t140097) ? t140097 : Value(0.0); }); double half5_64956 = (60.0 + (135.0 * num(({ const Value t140098[] = {get(w_64946, NM(131), SITE(95357)), Value(981.0), Value(i_64949)}; call(G.hash_228, undefined, t140098, uint32_t(3)); }))));
(void)(c2_64951 = null);
if (less(({ const Value t140099[] = {get(w_64946, NM(131), SITE(95358)), Value(980.0), Value(i_64949)}; call(G.hash_228, undefined, t140099, uint32_t(3)); }), p_64955, 0)) {
{
(void)(c2_64951 = made(SHAPE(1627), {Value((X_64952 - half5_64956)), Value((X_64952 + half5_64956)), Value(({ double t140101 = (truthy(get(R4_64954, NM(3030), SITE(95359))) ? 4.5 : 3.5); (t140101 + (5.5 * Jpow(num(({ const Value t140100[] = {get(w_64946, NM(131), SITE(95360)), Value(982.0), Value(i_64949)}; call(G.hash_228, undefined, t140100, uint32_t(3)); })), 2.0))); })), get(r_64953, NM(393), SITE(95361)), Value(((num(({ const Value t140102[] = {get(w_64946, NM(131), SITE(95362)), Value(983.0), Value(i_64949)}; call(G.hash_228, undefined, t140102, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t140103[] = {get(w_64946, NM(131), SITE(95363)), Value(984.0), Value(i_64949)}; call(G.hash_228, undefined, t140103, uint32_t(3)); }), Value(0.5), 0)), Value(i_64949)}));
for (Walk t140104(({ const Value t140105 = w_64946; ({ const Value t140106[] = {Value((num(get(c2_64951, NM(120), SITE(95364))) - 90.0)), add(get(c2_64951, NM(121), SITE(95365)), Value(90.0))}; invoke(t140105, NM(74), SITE(95366), t140106, uint32_t(2)); }); })); t140104.next();) { Value o_64957 = t140104.now();
if (truthy(({ const bool t140111 = ((((equal(get(o_64957, NM(56), SITE(95367)), TX(60)) || equal(get(o_64957, NM(56), SITE(95368)), TX(48))) || equal(get(o_64957, NM(56), SITE(95369)), TX(47))) || equal(get(o_64957, NM(56), SITE(95370)), TX(40))) || equal(get(o_64957, NM(56), SITE(95371)), TX(56))); t140111 ? Value(t140111) : ({ const Value t140110 = ({ const bool t140109 = equal(get(o_64957, NM(56), SITE(95372)), TX(194)); !t140109 ? Value(t140109) : ({ const Value t140108 = ({ const Value t140107 = get(R4_64954, NM(477), SITE(95373)); truthy(t140107) ? t140107 : get(R4_64954, NM(685), SITE(95374)); }); truthy(t140108) ? t140108 : Value(less(get(o_64957, NM(133), SITE(95375)), Value(260.0), 0)); }); }); !truthy(t140110) ? t140110 : Value((std::fabs((num(get(o_64957, NM(77), SITE(95376))) - X_64952)) < (half5_64956 + 60.0))); }); }))) {
(void)(c2_64951 = null);
}
}
}
}
if (truthy(({ const Value t140116 = c2_64951; !truthy(t140116) ? t140116 : ({ const Value t140114 = ({ const Value t140112 = get(self, NM(349), SITE(95377)); ({ const Value t140113[] = {Value((num(get(c2_64951, NM(120), SITE(95378))) - 200.0)), add(get(c2_64951, NM(121), SITE(95379)), Value(200.0))}; invoke(t140112, NM(74), SITE(95380), t140113, uint32_t(2)); }); }); ({ const Value t140115[] = {Value(function(w10315, "", 1, {Value(X_64952), Value(half5_64956)}, 2))}; invoke(t140114, NM(55), SITE(95381), t140115, uint32_t(1)); }); }); }))) {
(void)(c2_64951 = null);
}
if (less(get(q2_64950, NM(192), SITE(95382)), Value(60.0), 1)) {
(void)({ const Value t140117 = q2_64950; invoke(t140117, NM(193), SITE(95383), nullptr, uint32_t(0)); });
}
(void)({ const Value t140118 = q2_64950; ({ const Value t140119[] = {Value(i_64949), c2_64951}; invoke(t140118, NM(194), SITE(95384), t140119, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t140121 = ({ const Value t140120 = c2_64951; !truthy(t140120) ? t140120 : Value(less(get(c2_64951, NM(121), SITE(95385)), a2_64944, 1)); }); !truthy(t140121) ? t140121 : Value(less(get(c2_64951, NM(120), SITE(95386)), b_64945, 0)); }))) {
(void)({ const Value t140122 = out10_64948; ({ const Value t140123[] = {c2_64951}; invoke(t140122, NM(2), SITE(95387), t140123, uint32_t(1)); }); });
}
}
} }
return out10_64948;
}
// function 62689
Value w10444(const Call& c) { (void)c;   const Value K_65808 = c.fn->held_()[0]; const Value X_65811 = c.fn->held_()[1]; const Value i_65809 = c.fn->held_()[2]; const double dir_65810 = num(c.fn->held_()[3]);  const Value t142168 = listOf(c[0]); Value z_65814 = element(t142168, 0.0); Value h4_65815 = element(t142168, 1.0); 
return listed({z_65814, add(({ const Value t142169 = get(K_65808, NM(78), SITE(96587)); ({ const Value t142170[] = {f10443(z_65814, i_65809, dir_65810), z_65814}; invoke(t142169, NM(53), SITE(96588), t142170, uint32_t(2)); }); }), h4_65815)});
}
// function 63620
Value w10548(const Call& c) { (void)c;     Value e_66258 = c[0]; 
return Value((less(get(e_66258, NM(348), SITE(97211)), Value(250.0), 1) && less(get(e_66258, NM(348), SITE(97212)), Value(300.0), 0)));
}
// function 63876
Value w10580(const Call& c) { Globals& G = *now_; (void)c;   const double t_66397 = num(c.fn->held_()[0]);  Value e_66400 = c[0]; 
double u_66401 = (t_66397 + ((num(e_66400) * G.TAU7_420) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_66401) * 0.75))), Value((1.5 - (std::sin(u_66401) * 0.75)))}), listed({Value((3.0 + (std::cos(u_66401) * 0.75))), Value((1.5 + (std::sin(u_66401) * 0.75)))})});
}
// snowbar 64121
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_66546 = c[0]; Value q2_66547 = c[1]; Value T5_66548 = c[2]; 
Value P15_66549 = f128(K_66546, T5_66548, undefined);
(void)({ const Value t143773 = P15_66549; ({ const Value t143774[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t143773, NM(260), SITE(97587), t143774, uint32_t(2)); }); });
(void)({ const Value t143775 = P15_66549; ({ const Value t143776[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_66549, NM(254), SITE(97588)), Value(1.2)}; invoke(t143775, NM(261), SITE(97589), t143776, uint32_t(3)); }); });
(void)({ const Value t143777 = P15_66549; ({ const Value t143778[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t143777, NM(107), SITE(97590), t143778, uint32_t(5)); }); });
if ((less(get(get(K_66546, NM(145), SITE(97591)), NM(128), SITE(97592)), Value(0.4), 0) && less(get(get(K_66546, NM(186), SITE(97593)), NM(367), SITE(97594)), Value((-16.0)), 1))) {
{ double e_66550 = 0.0;
for (; (e_66550 < 7.0); (e_66550 = (e_66550 + 1.0))) {
(void)({ const Value t143780[] = {K_66546, q2_66547, Value(((-5.0) + (e_66550 * 1.6))), made(SHAPE(1659), {Value((truthy(double(i32(e_66550) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t143781 = (num(get(K_66546, NM(148), SITE(97595))) * 3.0); (t143781 + (e_66550 * 2.0)); })) > 0.7) ? TX(1015) : TX(65)), (truthy(double(i32(e_66550) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; })), Value((truthy(({ const Value t143782[] = {K_66546}; call(G.snowy3_2047, undefined, t143782, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t143783 = listed({TX(6654), TX(7449), TX(6694)}); element(t143783, Jmod(e_66550, 3.0)); })}), Value(e_66550)}; call(G.one3_2048, undefined, t143780, uint32_t(5)); });
} }
}
{ double e_66551 = 0.0;
for (; (e_66551 <= 8.0); (e_66551 = (e_66551 + 1.0))) {
(void)({ const Value t143785 = P15_66549; ({ const Value t143786[] = {Value(((-4.0) + e_66551)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t143785, NM(272), SITE(97596), t143786, uint32_t(6)); }); });
} }
(void)({ const Value t143787 = P15_66549; ({ const Value t143788[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_422, Value(0.25), Value(0.5)}; invoke(t143787, NM(274), SITE(97597), t143788, uint32_t(6)); }); });
return undefined;
}
// function 64431
Value w10629(const Call& c) { (void)c;   const Value h4_66603 = c.fn->held_()[0];  Value s2_66605 = c[0]; 
Value l_66606 = Value(array()); double n3_66607 = 9.0;
{ double e_66608 = 0.0;
for (; (e_66608 <= n3_66607); (e_66608 = (e_66608 + 1.0))) {
(void)({ const Value t143863 = l_66606; ({ const Value t143864[] = {listed({Value((-(0.03 + ({ double t143866 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_66608) / n3_66607))))); (t143866 * (0.85 + (0.3 * num(({ const Value t143865[] = {s2_66605, Value(e_66608)}; call(h4_66603, undefined, t143865, uint32_t(2)); }))))); })))), Value(((e_66608 / n3_66607) * 0.96))})}; invoke(t143863, NM(2), SITE(97635), t143864, uint32_t(1)); }); });
} }
(void)({ const Value t143867 = l_66606; ({ const Value t143868[] = {listed({Value(0.0), Value(1.0)})}; invoke(t143867, NM(2), SITE(97636), t143868, uint32_t(1)); }); });
{ double e_66609 = n3_66607;
for (; (e_66609 >= 0.0); (e_66609 = (e_66609 - 1.0))) {
(void)({ const Value t143870 = l_66606; ({ const Value t143871[] = {listed({Value((0.03 + ({ double t143873 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_66609) / n3_66607))))); (t143873 * (0.85 + (0.3 * num(({ const Value t143872[] = {s2_66605, Value(e_66609), Value(1.0)}; call(h4_66603, undefined, t143872, uint32_t(3)); }))))); }))), Value(((e_66609 / n3_66607) * 0.96))})}; invoke(t143870, NM(2), SITE(97637), t143871, uint32_t(1)); }); });
} }
(void)({ const Value t143876 = ({ const Value t143874 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t143875[] = {Value(function(w10630, "", 1, {h4_66603, s2_66605}, 2))}; invoke(t143874, NM(16), SITE(97638), t143875, uint32_t(1)); }); }); set(l_66606, NM(258), t143876, SITE(97639)); t143876; });
return l_66606;
}
// shown 65201
Value w10695(const Call& c) { (void)c;     Value K_66878 = c[0]; Value a2_66879 = c[1]; Value draw4_66880 = c[2]; 
if (less(a2_66879, Value(0.015), 0)) {
return undefined;
}
Value was_66881 = get(get(K_66878, NM(154), SITE(97899)), NM(45), SITE(97900));
(void)({ Value t144378 = get(K_66878, NM(154), SITE(97901)); ({ const double t144377 = (num(was_66881) * num(a2_66879)); set(t144378, NM(45), Value(t144377), SITE(97902)); t144377; }); });
(void)call(draw4_66880, undefined, nullptr, uint32_t(0));
(void)({ const Value t144379 = was_66881; set(get(K_66878, NM(154), SITE(97903)), NM(45), t144379, SITE(97904)); t144379; });
return undefined;
}
// aspen 66510
Value w10840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146889[] = {Value(6.0), G.aspen_2152}; call(G.set5_2148, undefined, t146889, uint32_t(2)); });
}
// atSign 67098
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_67866 = c[0]; Value X_67867 = c[1]; 
double i_67868 = Jround(((num(X_67867) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_67867) - (i_67868 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t147127[] = {K_67866, Value(i_67868)}; call(G.kindOf4_2185, undefined, t147127, uint32_t(2)); }), Value(0.3))));
}
// dusk2 67285
Value w10881(const Call& c) { (void)c;     Value e_67879 = c[0]; 
return Value(less(get(e_67879, NM(218), SITE(99656)), Value(0.45), 1));
}
// species 67429
Value w10894(const Call& c) { (void)c;     Value r_67901 = c[0]; 
return (less(r_67901, Value(0.8), 0) ? listed({TX(7800), Value(9.0), Value(16.0)}) : listed({TX(7801), Value(3.0), Value(6.0)}));
}
// lap 68219
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value t_67981 = c[0]; Value v_67982 = c[1]; Value half5_67983 = c[2]; Value R4_67984 = c[3]; 
Value d_67985 = ({ const Value t147276[] = {Value((num(t_67981) * num(v_67982))), Value(({ double t147277 = (4.0 * num(half5_67983)); (t147277 + (G.TAU36_2225 * num(R4_67984))); }))}; call(G.mod_2226, undefined, t147276, uint32_t(2)); });
if (({ Value t147278 = d_67985; less(t147278, Value((2.0 * num(half5_67983))), 0); })) {
return listed({Value((num(d_67985) - num(half5_67983))), Value(0.0), Value(1.0)});
}
(void)(d_67985 = Value(({ Value t147279 = d_67985; (num(t147279) - (2.0 * num(half5_67983))); })));
if (({ Value t147280 = d_67985; less(t147280, Value((M_PI * num(R4_67984))), 0); })) {
{
double a3_67987 = (num(d_67985) / num(R4_67984));
return listed({add(half5_67983, Value((num(R4_67984) * std::sin(a3_67987)))), Value((num(R4_67984) * (1.0 - std::cos(a3_67987)))), Value(std::cos(a3_67987))});
}
}
(void)(d_67985 = Value(({ Value t147281 = d_67985; (num(t147281) - (M_PI * num(R4_67984))); })));
if (({ Value t147282 = d_67985; less(t147282, Value((2.0 * num(half5_67983))), 0); })) {
return listed({Value((num(half5_67983) - num(d_67985))), Value((2.0 * num(R4_67984))), Value((-1.0))});
}
double a2_67986 = (({ Value t147283 = d_67985; (num(t147283) - (2.0 * num(half5_67983))); }) / num(R4_67984));
return listed({Value(({ double t147284 = (-num(half5_67983)); (t147284 - (num(R4_67984) * std::sin(a2_67986))); })), Value((num(R4_67984) * (1.0 + std::cos(a2_67986)))), Value((-std::cos(a2_67986)))});
}
// framing 68847
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_68434 = c[0]; Value i_68435 = c[1]; Value T5_68436 = c[2]; 
Value P15_68437 = ({ const Value t148398[] = {K_68434, T5_68436}; call(G.kit3_2233, undefined, t148398, uint32_t(2)); }); Value w_68438 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_68439 = 0.0;
for (; (h4_68439 < 2.0); (h4_68439 = (h4_68439 + 1.0))) {
{
double a2_68440 = ((-22.0) + (h4_68439 * 24.0)); Value l_68441 = Value(array()); bool done2_68442 = ({ double t148400 = h4_68439; (t148400 == Jmod(num(get(i_68435, NM(131), SITE(100374))), 2.0)); });
if (done2_68442) {
{
(void)({ const Value t148401 = P15_68437; ({ const Value t148402[] = {Value(a2_68440), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t148401, NM(107), SITE(100375), t148402, uint32_t(5)); }); });
(void)({ const Value t148403 = P15_68437; ({ const Value t148404[] = {Value((a2_68440 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t148403, NM(269), SITE(100376), t148404, uint32_t(10)); }); });
(void)({ const Value t148405 = P15_68437; ({ const Value t148406[] = {Value((a2_68440 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t148405, NM(107), SITE(100377), t148406, uint32_t(5)); }); });
(void)({ const Value t148407 = P15_68437; ({ const Value t148408[] = {TX(7848), Value((a2_68440 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t148407, NM(37), SITE(100378), t148408, uint32_t(5)); }); });
}
} else {
{
{ double e_68444 = 0.0;
for (; (e_68444 <= 12.0); (e_68444 = (e_68444 + 1.0))) {
(void)({ const Value t148410 = l_68441; ({ const Value t148411[] = {listed({listed({Value((a2_68440 + (e_68444 * 1.4))), Value(0.0)}), listed({Value((a2_68440 + (e_68444 * 1.4))), Value(5.8)})})}; invoke(t148410, NM(2), SITE(100379), t148411, uint32_t(1)); }); });
} }
(void)({ const Value t148412 = l_68441; ({ const Value t148413[] = {listed({listed({Value(a2_68440), Value(2.9)}), listed({Value((a2_68440 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_68440), Value(5.8)}), listed({Value((a2_68440 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_68440), Value(0.0)}), listed({Value((a2_68440 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_68440 + 15.4)), Value(2.9)}), listed({Value((a2_68440 + 17.0)), Value(0.0)})})}; invoke(t148412, NM(2), SITE(100380), t148413, uint32_t(4)); }); });
(void)({ const Value t148414 = P15_68437; ({ const Value t148415[] = {l_68441, w_68438, Value(Jmax(1.1, (0.14 * num(get(P15_68437, NM(250), SITE(100381))))))}; invoke(t148414, NM(261), SITE(100382), t148415, uint32_t(3)); }); });
}
}
Value t_68443 = Value(array());
{ double e_68445 = 0.0;
for (; (e_68445 <= 6.0); (e_68445 = (e_68445 + 1.0))) {
(void)({ const Value t148417 = t_68443; ({ const Value t148418[] = {listed({listed({Value((a2_68440 + (e_68445 * 1.4))), Value(5.8)}), listed({Value((a2_68440 + 8.5)), Value(9.2)}), listed({Value(((a2_68440 + 17.0) - (e_68445 * 1.4))), Value(5.8)})})}; invoke(t148417, NM(2), SITE(100383), t148418, uint32_t(1)); }); });
} }
(void)({ const Value t148419 = P15_68437; ({ const Value t148420[] = {t_68443, w_68438, Value(Jmax(1.0, (0.12 * num(get(P15_68437, NM(250), SITE(100384))))))}; invoke(t148419, NM(261), SITE(100385), t148420, uint32_t(3)); }); });
}
} }
(void)({ const Value t148421 = P15_68437; ({ const Value t148422[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_68438}; invoke(t148421, NM(107), SITE(100386), t148422, uint32_t(5)); }); });
(void)({ const Value t148423 = P15_68437; ({ const Value t148424[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_68438}; invoke(t148423, NM(107), SITE(100387), t148424, uint32_t(5)); }); });
(void)({ const Value t148425 = P15_68437; ({ const Value t148426[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t148425, NM(107), SITE(100388), t148426, uint32_t(5)); }); });
(void)({ const Value t148427[] = {K_68434, i_68435, Value((num(get(i_68435, NM(133), SITE(100389))) - 1.0)), listed({listed({Value((-10.0)), TX(1338), element(G.PAINT_2243, 2.0)}), listed({Value(20.0), TX(1338), element(G.PAINT_2243, 0.0), Value((-1.0))})})}; call(G.cars2_2240, undefined, t148427, uint32_t(4)); });
(void)({ const Value t148428[] = {K_68434, i_68435, Value((num(get(i_68435, NM(133), SITE(100390))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1346), {TX(666), Value(3.0), TX(7473), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1346), {TX(666), Value(3.0), TX(7473), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1696), {TX(7849), Value(3.0), TX(7850), Value(1.0)})})})}; call(G.people3_2239, undefined, t148428, uint32_t(4)); });
return undefined;
}
// megachurch 68895
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value K_68457 = c[0]; Value i_68458 = c[1]; Value T5_68459 = c[2]; 
(void)({ const Value t148482[] = {K_68457, i_68458, Value(function(w11000, "", 0, {K_68457, T5_68459, i_68458}, 2))}; call(G.rooted_2242, undefined, t148482, uint32_t(3)); });
(void)({ const Value t148483[] = {K_68457, i_68458, Value(Jmax(53.0, (num(get(i_68458, NM(133), SITE(100427))) - 5.0))), ({ const Value t148484 = global(NM(169), SITE(100428)); ({ const Value t148485[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11002, "", 2, {i_68458}, 2))}; invoke(t148484, NM(125), SITE(100429), t148485, uint32_t(2)); }); })}; call(G.cars2_2240, undefined, t148483, uint32_t(4)); });
return undefined;
}
// saltcamp 69885
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value K_69101 = c[0]; Value q2_69102 = c[1]; Value T5_69103 = c[2]; 
Value P15_69104 = f128(K_69101, T5_69103, undefined);
(void)({ const Value t150240[] = {P15_69104, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2268, undefined, t150240, uint32_t(5)); });
(void)({ const Value t150241[] = {P15_69104, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2268, undefined, t150241, uint32_t(5)); });
(void)({ const Value t150242[] = {K_69101, q2_69102, Value(8.0), TX(348), Value(7.0), TX(7868), Value((-1.0))}; call(G.lying2_2264, undefined, t150242, uint32_t(7)); });
if (truthy(({ const Value t150243[] = {K_69101}; call(G.out5_2256, undefined, t150243, uint32_t(1)); }))) {
{
(void)({ const Value t150244[] = {K_69101, q2_69102, Value((-1.2)), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.one4_2259, undefined, t150244, uint32_t(4)); });
(void)({ const Value t150245[] = {K_69101, q2_69102, Value(3.8), made(SHAPE(235), {TX(664), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t150245, uint32_t(5)); });
}
}
if (less(get(get(K_69101, NM(186), SITE(101521)), NM(218), SITE(101522)), Value(0.3), 1)) {
(void)({ const Value t150246 = P15_69104; ({ const Value t150247[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_422, Value(0.5)}; invoke(t150246, NM(274), SITE(101523), t150247, uint32_t(5)); }); });
}
return undefined;
}
// oldadit 70688
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_69574 = c[0]; Value q2_69575 = c[1]; Value T5_69576 = c[2]; 
Value P15_69577 = f128(K_69574, T5_69576, undefined);
(void)({ const Value t151410 = P15_69577; ({ const Value t151411[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t151412 = K_69574; ({ const Value t151413[] = {({ const Value t151414 = get(K_69574, NM(186), SITE(102242)); ({ const Value t151415[] = {({ const Value t151420 = ({ Value t151417; t151417 = ({ const Value t151419 = ({ Value t151418 = get(K_69574, NM(389), SITE(102243)); element(t151418, get(get(K_69574, NM(145), SITE(102244)), NM(393), SITE(102245))); }); if (t151419.none()) goto L151416; get(t151419, NM(354), SITE(102246)); }); L151416: t151417; }); truthy(t151420) ? t151420 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t151414, NM(282), SITE(102247), t151415, uint32_t(1)); }); }), Value(0.3)}; invoke(t151412, NM(296), SITE(102248), t151413, uint32_t(2)); }); })}; invoke(t151410, NM(260), SITE(102249), t151411, uint32_t(2)); }); });
(void)({ const Value t151421 = P15_69577; ({ const Value t151422[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t151421, NM(260), SITE(102250), t151422, uint32_t(2)); }); });
(void)({ const Value t151423 = P15_69577; ({ const Value t151424[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_69576, NM(250), SITE(102251))))))}; invoke(t151423, NM(261), SITE(102252), t151424, uint32_t(3)); }); });
(void)({ const Value t151425 = P15_69577; ({ const Value t151426[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_69576, NM(250), SITE(102253))))))}; invoke(t151425, NM(261), SITE(102254), t151426, uint32_t(3)); }); });
(void)({ const Value t151427[] = {P15_69577, TX(7942), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2265, undefined, t151427, uint32_t(6)); });
(void)({ const Value t151428 = P15_69577; ({ const Value t151429[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t151428, NM(260), SITE(102255), t151429, uint32_t(2)); }); });
if (((less(({ const Value t151430 = T5_69576; ({ const Value t151431[] = {Value(3.0)}; invoke(t151430, NM(152), SITE(102256), t151431, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_69574, NM(186), SITE(102257)), NM(367), SITE(102258)), Value(2.0), 0)) && less(get(get(K_69574, NM(186), SITE(102259)), NM(367), SITE(102260)), Value((-7.0)), 1))) {
{ double e_69578 = 0.0;
for (; (e_69578 < 5.0); (e_69578 = (e_69578 + 1.0))) {
{
double t_69579 = ({ double t151433 = (num(get(K_69574, NM(148), SITE(102261))) * 1.4); (t151433 + (e_69578 * 1.3)); }); double a2_69580 = (2.6 * std::sin(((t_69579 * 0.7) + e_69578))); double b_69581 = ((3.0 + (1.6 * std::sin(t_69579))) + (e_69578 * 0.5)); double f3_69582 = (0.2 * std::sin(({ double t151434 = (num(get(K_69574, NM(148), SITE(102262))) * 16.0); (t151434 + e_69578); })));
(void)({ const Value t151435 = P15_69577; ({ const Value t151436[] = {listed({listed({Value((a2_69580 - 0.32)), Value((b_69581 + f3_69582))}), listed({Value(a2_69580), Value(b_69581)}), listed({Value((a2_69580 + 0.32)), Value((b_69581 + f3_69582))}), listed({Value(a2_69580), Value((b_69581 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t151435, NM(260), SITE(102263), t151436, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// hot 71887
Value w11296(const Call& c) { (void)c;     Value e_70216 = c[0]; 
return Value((((less(get(e_70216, NM(218), SITE(103325)), Value(0.3), 0) && less(get(e_70216, NM(338), SITE(103326)), Value(22.0), 1)) && less(get(get(e_70216, NM(145), SITE(103327)), NM(129), SITE(103328)), Value(17.0), 1)) && less(get(get(e_70216, NM(145), SITE(103329)), NM(508), SITE(103330)), Value(0.2), 0)));
}
// plain2 71890
Value w11299(const Call& c) { (void)c;     const Value t153140 = c[0]; needObject(t153140); Value t153141 = get(t153140, NM(212), SITE(103335)); if (t153141.undef()) t153141 = Value(420.0); Value near13_70219 = t153141; Value t153142 = get(t153140, NM(352), SITE(103336)); if (t153142.undef()) t153142 = Value(1000.0); Value far7_70220 = t153142; Value t153143 = get(t153140, NM(1710), SITE(103337)); if (t153143.undef()) t153143 = Value(0.016); Value fan3_70221 = t153143; Value t153144 = get(t153140, NM(4), SITE(103338)); if (t153144.undef()) t153144 = Value(9000.0); Value w_70222 = t153144; Value t153145 = get(t153140, NM(65), SITE(103339)); if (t153145.undef()) t153145 = Value(1.0); Value rough_70223 = t153145; Value t153146 = get(t153140, NM(109), SITE(103340)); if (t153146.undef()) t153146 = Value(0.0); Value side7_70224 = t153146; Value t153147 = get(t153140, NM(3079), SITE(103341)); if (t153147.undef()) t153147 = Value(0.0); Value crag2_70225 = t153147; 
return Value(function(w11300, "", 5, {side7_70224, rough_70223, fan3_70221, crag2_70225, near13_70219, far7_70220, w_70222}, 2));
}
// species 72009
Value w11303(const Call& c) { (void)c;     Value r_70247 = c[0]; 
return (less(r_70247, Value(0.34), 0) ? listed({TX(7797), Value(4.0), Value(9.0)}) : (less(r_70247, Value(0.84), 0) ? listed({TX(7619), Value(1.0), Value(2.4)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// umbrella4 72330
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70298 = c[0]; 
double lean5_70300 = (0.12 * (num(f11321(1.0, s2_70298)) - 0.5)); Value L3_70301 = Value(array()); Value W9_70302 = listed({({ const Value t153212[] = {Value(0.0), Value(0.0), Value((lean5_70300 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2310, undefined, t153212, uint32_t(6)); })}); double n3_70303 = (3.0 + double(i32((num(f11321(2.0, s2_70298)) * 2.6)) | i32(0.0))); double y02_70304 = (0.74 + (0.06 * num(f11321(3.0, s2_70298))));
{ double i_70306 = 0.0;
for (; (i_70306 < n3_70303); (i_70306 = (i_70306 + 1.0))) {
{
double u_70307 = ((n3_70303 > 1.0) ? (((i_70306 / (n3_70303 - 1.0)) * 2.0) - 1.0) : 0.0); double x_70308 = (lean5_70300 + (u_70307 * (0.46 + (0.14 * num(f11321(4.0, s2_70298)))))); double y_70309 = ((y02_70304 - ((0.05 * u_70307) * u_70307)) + (0.06 * num(f11321((10.0 + i_70306), s2_70298))));
(void)({ const Value t153214 = W9_70302; ({ const Value t153215[] = {({ const Value t153216[] = {Value((lean5_70300 * 0.6)), Value(0.33), Value((x_70308 * 0.55)), Value((y02_70304 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2310, undefined, t153216, uint32_t(6)); }), ({ const Value t153217[] = {Value((x_70308 * 0.55)), Value((y02_70304 - 0.16)), Value(x_70308), Value((y_70309 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2310, undefined, t153217, uint32_t(6)); })}; invoke(t153214, NM(2), SITE(103353), t153215, uint32_t(2)); }); });
(void)({ const Value t153218 = L3_70301; ({ const Value t153219[] = {({ const Value t153220[] = {Value(({ double t153221 = (num(s2_70298) * 9.0); (t153221 + i_70306); })), Value(x_70308), Value(y_70309), Value((0.27 + (0.12 * num(f11321((20.0 + i_70306), s2_70298))))), Value((0.13 + (0.07 * num(f11321((30.0 + i_70306), s2_70298)))))}; call(G.cushion_2312, undefined, t153220, uint32_t(5)); })}; invoke(t153218, NM(2), SITE(103354), t153219, uint32_t(1)); }); });
}
} }
(void)({ const Value t153222 = L3_70301; ({ const Value t153223[] = {({ const Value t153224[] = {Value(((num(s2_70298) * 9.0) + 8.0)), Value(lean5_70300), Value((y02_70304 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2312, undefined, t153224, uint32_t(5)); })}; invoke(t153222, NM(2), SITE(103355), t153223, uint32_t(1)); }); });
return ({ const Value t153225[] = {({ const Value t153226[] = {L3_70301, W9_70302}; call(G.many2_2309, undefined, t153226, uint32_t(2)); }), G.flat4_2314}; call(G.far3_2313, undefined, t153225, uint32_t(2)); });
}
// basin 72816
Value w11393(const Call& c) { (void)c;     Value P15_70601 = c[0]; Value col_70602 = c[1]; Value up6_70603 = c[2]; Value fill_70604 = c[3]; 
(void)({ const Value t153632 = P15_70601; ({ const Value t153633[] = {listed({listed({Value((-0.3)), add(up6_70603, Value(0.16))}), listed({Value((-0.2)), up6_70603}), listed({Value(0.2), up6_70603}), listed({Value(0.3), add(up6_70603, Value(0.16))})}), col_70602}; invoke(t153632, NM(260), SITE(103477), t153633, uint32_t(2)); }); });
if (truthy(fill_70604)) {
(void)({ const Value t153634 = P15_70601; ({ const Value t153635[] = {listed({listed({Value((-0.27)), add(up6_70603, Value(0.16))}), listed({Value((-0.1)), add(up6_70603, Value(0.32))}), listed({Value(0.12), add(up6_70603, Value(0.33))}), listed({Value(0.27), add(up6_70603, Value(0.16))})}), fill_70604}; invoke(t153634, NM(260), SITE(103478), t153635, uint32_t(2)); }); });
}
return undefined;
}
// function 72911
Value w11421(const Call& c) { (void)c;   const Value T5_70708 = c.fn->held_()[0]; const Value K_70706 = c.fn->held_()[1]; const Value q2_70707 = c.fn->held_()[2]; const Value P15_70709 = c.fn->held_()[3];  const Value t153781 = listOf(c[0]); Value a2_70712 = element(t153781, 0.0); Value b_70713 = element(t153781, 1.0); Value j_70714 = c[1]; 
return ({ const bool t153789 = less(({ const Value t153782 = T5_70708; ({ const Value t153783[] = {add(Value(9.0), j_70714)}; invoke(t153782, NM(152), SITE(103575), t153783, uint32_t(1)); }); }), Value(0.85), 0); !t153789 ? Value(t153789) : ({ const Value t153784 = K_70706; ({ const Value t153785[] = {TX(8024), add(get(q2_70707, NM(77), SITE(103576)), a2_70712), get(q2_70707, NM(133), SITE(103577)), made(SHAPE(1775), {Value((truthy(double(i32(num(j_70714)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t153786 = P15_70709; ({ const Value t153787[] = {b_70713}; invoke(t153786, NM(256), SITE(103578), t153787, uint32_t(1)); }); }), Value(((std::sin(({ double t153788 = (num(get(K_70706, NM(148), SITE(103579))) * 0.5); (t153788 + (num(j_70714) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t153784, NM(973), SITE(103580), t153785, uint32_t(4)); }); }); });
}
// SKIRT 73423
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_71077 = c[0]; 
return ({ const Value t154856 = K_71077; ({ const Value t154857[] = {G.BLACK9_2342, Value(0.22)}; invoke(t154856, NM(248), SITE(104238), t154857, uint32_t(2)); }); });
}
// pitch 73882
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K_71398 = c[0]; Value i_71399 = c[1]; Value T5_71400 = c[2]; 
if (!truthy(({ const Value t155861[] = {K_71398, i_71399, Value((-38.0)), Value(38.0)}; call(G.wide2_2373, undefined, t155861, uint32_t(4)); }))) {
return undefined;
}
const Value t155862 = K_71398; needObject(t155862); Value c2_71401 = get(t155862, NM(154), SITE(104961)); Value PX_71402 = get(t155862, NM(311), SITE(104962)); Value PY_71403 = get(t155862, NM(312), SITE(104963)); Value y_71404 = ({ const Value t155863 = get(K_71398, NM(78), SITE(104964)); ({ const Value t155864[] = {get(i_71399, NM(77), SITE(104965)), get(i_71399, NM(133), SITE(104966))}; invoke(t155863, NM(53), SITE(104967), t155864, uint32_t(2)); }); }); Value wood4_71406 = ({ const Value t155865 = T5_71400; ({ const Value t155866[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t155865, NM(255), SITE(104968), t155866, uint32_t(1)); }); });
(void)({ const Value t155867 = c2_71401; invoke(t155867, NM(174), SITE(104969), nullptr, uint32_t(0)); });
(void)({ const Value t155868 = c2_71401; ({ const Value t155869[] = {({ const Value t155870[] = {Value((num(get(i_71399, NM(77), SITE(104970))) - 33.0)), Value((num(get(i_71399, NM(133), SITE(104971))) - 6.0))}; call(PX_71402, undefined, t155870, uint32_t(2)); }), f11554(Value((num(get(i_71399, NM(133), SITE(104972))) - 6.0)), PY_71403, y_71404)}; invoke(t155868, NM(181), SITE(104973), t155869, uint32_t(2)); }); });
(void)({ const Value t155871 = c2_71401; ({ const Value t155872[] = {({ const Value t155873[] = {add(get(i_71399, NM(77), SITE(104974)), Value(33.0)), Value((num(get(i_71399, NM(133), SITE(104975))) - 6.0))}; call(PX_71402, undefined, t155873, uint32_t(2)); }), f11554(Value((num(get(i_71399, NM(133), SITE(104976))) - 6.0)), PY_71403, y_71404)}; invoke(t155871, NM(180), SITE(104977), t155872, uint32_t(2)); }); });
(void)({ const Value t155874 = c2_71401; ({ const Value t155875[] = {({ const Value t155876[] = {add(get(i_71399, NM(77), SITE(104978)), Value(33.0)), add(get(i_71399, NM(133), SITE(104979)), Value(13.0))}; call(PX_71402, undefined, t155876, uint32_t(2)); }), f11554(add(get(i_71399, NM(133), SITE(104980)), Value(13.0)), PY_71403, y_71404)}; invoke(t155874, NM(180), SITE(104981), t155875, uint32_t(2)); }); });
(void)({ const Value t155877 = c2_71401; ({ const Value t155878[] = {({ const Value t155879[] = {Value((num(get(i_71399, NM(77), SITE(104982))) - 33.0)), add(get(i_71399, NM(133), SITE(104983)), Value(13.0))}; call(PX_71402, undefined, t155879, uint32_t(2)); }), f11554(add(get(i_71399, NM(133), SITE(104984)), Value(13.0)), PY_71403, y_71404)}; invoke(t155877, NM(180), SITE(104985), t155878, uint32_t(2)); }); });
(void)({ const Value t155880 = c2_71401; invoke(t155880, NM(179), SITE(104986), nullptr, uint32_t(0)); });
(void)({ const Value t155887 = ({ const Value t155881 = K_71398; ({ const Value t155882[] = {({ const Value t155883 = K_71398; ({ const Value t155884[] = {get(i_71399, NM(133), SITE(104987)), ({ const Value t155885 = get(K_71398, NM(186), SITE(104988)); ({ const Value t155886[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t155885, NM(282), SITE(104989), t155886, uint32_t(1)); }); })}; invoke(t155883, NM(299), SITE(104990), t155884, uint32_t(2)); }); }), Value(0.8)}; invoke(t155881, NM(248), SITE(104991), t155882, uint32_t(2)); }); }); set(c2_71401, NM(25), t155887, SITE(104992)); t155887; });
(void)({ const Value t155888 = c2_71401; invoke(t155888, NM(176), SITE(104993), nullptr, uint32_t(0)); });
for (Walk t155889(listed({Value((-32.0)), Value(32.0)})); t155889.next();) { Value a2_71408 = t155889.now();
{
Value P15_71409 = ({ const Value t155890[] = {K_71398, i_71399, T5_71400, a2_71408}; call(G.at6_2372, undefined, t155890, uint32_t(4)); });
(void)({ const Value t155891 = P15_71409; ({ const Value t155892[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_71406, Value(Jmax(1.4, (0.12 * num(get(P15_71409, NM(250), SITE(104994))))))}; invoke(t155891, NM(261), SITE(104995), t155892, uint32_t(3)); }); });
}
}
(void)({ const Value t155893[] = {K_71398, ({ const Value t155894[] = {K_71398, get(i_71399, NM(131), SITE(104996)), Value(0.0)}; call(G.day10_2335, undefined, t155894, uint32_t(3)); }), Value(function(w11555, "", 0, {K_71398, i_71399, T5_71400}, 2))}; call(G.show_2337, undefined, t155893, uint32_t(3)); });
return undefined;
}
// g 73884
Value f11554(Value z_71407, Value PY_71403, Value y_71404) { 
return ({ const Value t155895[] = {y_71404, z_71407}; call(PY_71403, undefined, t155895, uint32_t(2)); });
}
// pinnacles 74053
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_71496 = c[0]; Value i_71497 = c[1]; Value T5_71498 = c[2]; 
if (!truthy(({ const Value t156200[] = {K_71496, i_71497, Value((-200.0)), Value(200.0)}; call(G.wide2_2373, undefined, t156200, uint32_t(4)); }))) {
return undefined;
}
Value P15_71499 = ({ const Value t156201[] = {K_71496, i_71497, T5_71498}; call(G.at6_2372, undefined, t156201, uint32_t(3)); }); Value rock3_71500 = ({ const Value t156202 = T5_71498; ({ const Value t156203[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t156202, NM(255), SITE(105202), t156203, uint32_t(1)); }); }); Value veg_71501 = ({ const Value t156204 = T5_71498; ({ const Value t156205[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t156204, NM(255), SITE(105203), t156205, uint32_t(1)); }); });
{ double e_71502 = 0.0;
for (; (e_71502 < 5.0); (e_71502 = (e_71502 + 1.0))) {
{
double x_71503 = ({ double t156209 = ((e_71502 - 2.0) * 62.0); (t156209 + (20.0 * num(({ const Value t156207 = T5_71498; ({ const Value t156208[] = {Value(e_71502)}; invoke(t156207, NM(152), SITE(105204), t156208, uint32_t(1)); }); })))); }); double h4_71504 = (80.0 + (110.0 * num(({ const Value t156210 = T5_71498; ({ const Value t156211[] = {Value((e_71502 + 5.0))}; invoke(t156210, NM(152), SITE(105205), t156211, uint32_t(1)); }); })))); double w_71505 = (22.0 + (14.0 * num(({ const Value t156212 = T5_71498; ({ const Value t156213[] = {Value((e_71502 + 10.0))}; invoke(t156212, NM(152), SITE(105206), t156213, uint32_t(1)); }); }))));
(void)({ const Value t156214 = P15_71499; ({ const Value t156215[] = {listed({listed({Value((x_71503 - (w_71505 * 1.9))), Value((-8.0))}), listed({Value((x_71503 - w_71505)), Value((h4_71504 * 0.34))}), listed({Value((x_71503 - (w_71505 * 0.8))), Value((h4_71504 * 0.7))}), listed({Value((x_71503 - (w_71505 * 0.46))), Value((h4_71504 * 0.93))}), listed({Value((x_71503 + (w_71505 * 0.1))), Value(h4_71504)}), listed({Value((x_71503 + (w_71505 * 0.56))), Value((h4_71504 * 0.9))}), listed({Value((x_71503 + (w_71505 * 0.8))), Value((h4_71504 * 0.62))}), listed({Value((x_71503 + (w_71505 * 1.1))), Value((h4_71504 * 0.3))}), listed({Value((x_71503 + (w_71505 * 2.0))), Value((-8.0))})}), rock3_71500}; invoke(t156214, NM(260), SITE(105207), t156215, uint32_t(2)); }); });
(void)({ const Value t156216 = P15_71499; ({ const Value t156217[] = {listed({listed({Value((x_71503 + (w_71505 * 0.1))), Value(h4_71504)}), listed({Value((x_71503 + (w_71505 * 0.56))), Value((h4_71504 * 0.9))}), listed({Value((x_71503 + (w_71505 * 0.8))), Value((h4_71504 * 0.62))}), listed({Value((x_71503 + (w_71505 * 1.1))), Value((h4_71504 * 0.3))}), listed({Value((x_71503 + (w_71505 * 0.5))), Value((h4_71504 * 0.3))}), listed({Value((x_71503 + (w_71505 * 0.3))), Value((h4_71504 * 0.66))})}), ({ const Value t156218[] = {K_71496}; call(G.SKIRT_2369, undefined, t156218, uint32_t(1)); }), Value(false)}; invoke(t156216, NM(260), SITE(105208), t156217, uint32_t(3)); }); });
(void)({ const Value t156219 = P15_71499; ({ const Value t156220[] = {({ const Value t156221 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t156222[] = {Value(function(w11565, "", 1, {Value(x_71503), Value(w_71505), Value(h4_71504)}, 2))}; invoke(t156221, NM(16), SITE(105209), t156222, uint32_t(1)); }); }), ({ const Value t156223[] = {K_71496}; call(G.SKIRT_2369, undefined, t156223, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_71499, NM(250), SITE(105210))))))}; invoke(t156219, NM(261), SITE(105211), t156220, uint32_t(3)); }); });
(void)({ const Value t156224 = P15_71499; ({ const Value t156225[] = {listed({listed({Value((x_71503 - (w_71505 * 1.9))), Value((-8.0))}), listed({Value((x_71503 - (w_71505 * 1.1))), Value((h4_71504 * 0.3))}), listed({Value((x_71503 - (w_71505 * 0.3))), Value((h4_71504 * 0.2))}), listed({Value((x_71503 + (w_71505 * 0.4))), Value((h4_71504 * 0.32))}), listed({Value((x_71503 + (w_71505 * 1.1))), Value((h4_71504 * 0.26))}), listed({Value((x_71503 + (w_71505 * 2.0))), Value((-8.0))})}), veg_71501, Value(false)}; invoke(t156224, NM(260), SITE(105212), t156225, uint32_t(3)); }); });
(void)({ const Value t156226 = P15_71499; ({ const Value t156227[] = {listed({listed({Value((x_71503 - (w_71505 * 0.5))), Value((h4_71504 * 0.9))}), listed({Value((x_71503 - (w_71505 * 0.1))), Value((h4_71504 * 1.03))}), listed({Value((x_71503 + (w_71505 * 0.4))), Value((h4_71504 * 0.98))}), listed({Value((x_71503 + (w_71505 * 0.5))), Value((h4_71504 * 0.9))})}), veg_71501, Value(false)}; invoke(t156226, NM(260), SITE(105213), t156227, uint32_t(3)); }); });
}
} }
return undefined;
}
// oldstation 74089
Value w11569(const Call& c) { Globals& G = *now_; (void)c;     Value K_71528 = c[0]; Value i_71529 = c[1]; Value T5_71530 = c[2]; 
if (!truthy(({ const Value t156275[] = {K_71528, i_71529, Value((-18.0)), Value(18.0)}; call(G.wide2_2373, undefined, t156275, uint32_t(4)); }))) {
return undefined;
}
Value P15_71531 = ({ const Value t156276[] = {K_71528, i_71529, T5_71530}; call(G.at6_2372, undefined, t156276, uint32_t(3)); }); Value wall5_71532 = ({ const Value t156277 = T5_71530; ({ const Value t156278[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t156277, NM(255), SITE(105243), t156278, uint32_t(1)); }); }); Value rail3_71533 = ({ const Value t156279 = T5_71530; ({ const Value t156280[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t156279, NM(255), SITE(105244), t156280, uint32_t(1)); }); });
(void)({ const Value t156281 = P15_71531; ({ const Value t156282[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_71532}; invoke(t156281, NM(107), SITE(105245), t156282, uint32_t(5)); }); });
(void)({ const Value t156283 = P15_71531; ({ const Value t156284[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t156285 = T5_71530; ({ const Value t156286[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t156285, NM(255), SITE(105246), t156286, uint32_t(1)); }); })}; invoke(t156283, NM(260), SITE(105247), t156284, uint32_t(2)); }); });
for (Walk t156287(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t156287.next();) { Value a2_71534 = t156287.now();
(void)({ const Value t156288 = P15_71531; ({ const Value t156289[] = {listed({listed({a2_71534, Value(0.8)}), listed({a2_71534, Value(2.3)}), listed({add(a2_71534, Value(0.55)), Value(2.7)}), listed({add(a2_71534, Value(1.1)), Value(2.3)}), listed({add(a2_71534, Value(1.1)), Value(0.8)})}), ({ const Value t156290 = T5_71530; ({ const Value t156291[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t156290, NM(255), SITE(105248), t156291, uint32_t(1)); }); })}; invoke(t156288, NM(260), SITE(105249), t156289, uint32_t(2)); }); });
}
(void)({ const Value t156292 = P15_71531; ({ const Value t156293[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t156294 = T5_71530; ({ const Value t156295[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t156294, NM(255), SITE(105250), t156295, uint32_t(1)); }); })}; invoke(t156292, NM(107), SITE(105251), t156293, uint32_t(5)); }); });
(void)({ const Value t156296 = P15_71531; ({ const Value t156297[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t156298 = K_71528; ({ const Value t156299[] = {({ const Value t156300 = K_71528; ({ const Value t156301[] = {get(i_71529, NM(133), SITE(105252)), ({ const Value t156302 = get(K_71528, NM(186), SITE(105253)); ({ const Value t156303[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t156302, NM(282), SITE(105254), t156303, uint32_t(1)); }); })}; invoke(t156300, NM(299), SITE(105255), t156301, uint32_t(2)); }); })}; invoke(t156298, NM(248), SITE(105256), t156299, uint32_t(1)); }); })}; invoke(t156296, NM(260), SITE(105257), t156297, uint32_t(2)); }); });
(void)({ const Value t156304 = P15_71531; ({ const Value t156305[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_71530, NM(48), SITE(105258)), Value(1.3)}; invoke(t156304, NM(261), SITE(105259), t156305, uint32_t(3)); }); });
(void)({ const Value t156306 = P15_71531; ({ const Value t156307[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t156308 = T5_71530; ({ const Value t156309[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t156308, NM(255), SITE(105260), t156309, uint32_t(1)); }); })}; invoke(t156306, NM(107), SITE(105261), t156307, uint32_t(5)); }); });
(void)({ const Value t156310 = P15_71531; ({ const Value t156311[] = {({ Value t156312 = listed({TX(8086), TX(8087), TX(8088), TX(8089)}); element(t156312, Jmod(num(get(i_71529, NM(131), SITE(105262))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t156313 = K_71528; ({ const Value t156314[] = {G.BLACK9_2342, Value(0.8)}; invoke(t156313, NM(248), SITE(105263), t156314, uint32_t(2)); }); })}; invoke(t156310, NM(37), SITE(105264), t156311, uint32_t(5)); }); });
(void)({ const Value t156315 = P15_71531; ({ const Value t156316[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_71533, Value(Jmax(1.4, (0.14 * num(get(P15_71531, NM(250), SITE(105265))))))}; invoke(t156315, NM(261), SITE(105266), t156316, uint32_t(3)); }); });
(void)({ const Value t156317 = P15_71531; ({ const Value t156318[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_71533, Value(1.4)}; invoke(t156317, NM(261), SITE(105267), t156318, uint32_t(3)); }); });
(void)({ const Value t156319[] = {K_71528, ({ const Value t156320[] = {K_71528, get(i_71529, NM(131), SITE(105268)), Value(0.0)}; call(G.day10_2335, undefined, t156320, uint32_t(3)); }), Value(function(w11570, "", 0, {K_71528, i_71529}, 2))}; call(G.show_2337, undefined, t156319, uint32_t(3)); });
return undefined;
}
// mat5 74564
Value f11583(Value q2_71618, Value K_71608, Value T5_71611) { 
return ({ const Value t156664 = K_71608; ({ const Value t156665[] = {({ const Value t156666 = T5_71611; ({ const Value t156667[] = {q2_71618}; invoke(t156666, NM(663), SITE(105483), t156667, uint32_t(1)); }); })}; invoke(t156664, NM(248), SITE(105484), t156665, uint32_t(1)); }); });
}
Value w11583(const Call& c) { (void)c; const Value K_71608 = c.fn->held_()[0]; const Value T5_71611 = c.fn->held_()[1]; return Value(f11583(c[0], K_71608, T5_71611)); }
// firewood 74973
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71818 = c[0]; 
const Value t157120 = S37_71818; needObject(t157120); Value P15_71819 = get(t157120, NM(663), SITE(105757)); Value mat5_71820 = get(t157120, NM(255), SITE(105758)); Value r_71821 = get(t157120, NM(152), SITE(105759)); Value K_71822 = get(t157120, NM(1016), SITE(105760));
{ double e_71823 = 0.0;
for (; (e_71823 < 4.0); (e_71823 = (e_71823 + 1.0))) {
{
double x_71824 = ((-2.0) + (e_71823 * 0.92)); double y_71825 = ((e_71823 == 3.0) ? 0.5 : 0.0); double w_71826 = 0.8;
(void)({ const Value t157122 = P15_71819; ({ const Value t157123[] = {listed({listed({Value((x_71824 - (w_71826 / 2.0))), Value(y_71825)}), listed({Value(((x_71824 - (w_71826 / 2.0)) - 0.04)), Value((y_71825 + 0.5))}), listed({Value(((x_71824 + (w_71826 / 2.0)) + 0.04)), Value((y_71825 + 0.52))}), listed({Value((x_71824 + (w_71826 / 2.0))), Value(y_71825)})}), ({ const Value t157124[] = {listed({Value((142.0 + (10.0 * num(({ const Value t157125[] = {Value(e_71823)}; call(r_71821, undefined, t157125, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_71820, undefined, t157124, uint32_t(1)); })}; invoke(t157122, NM(260), SITE(105761), t157123, uint32_t(2)); }); });
if (truthy(get(S37_71818, NM(30), SITE(105762)))) {
{
Value l_71827 = Value(array());
{ double k_71828 = 0.0;
for (; (k_71828 < 5.0); (k_71828 = (k_71828 + 1.0))) {
(void)({ const Value t157127 = l_71827; ({ const Value t157128[] = {listed({listed({Value((x_71824 - (w_71826 / 2.0))), Value(((y_71825 + 0.08) + (k_71828 * 0.09)))}), listed({Value((x_71824 + (w_71826 / 2.0))), Value(((y_71825 + 0.1) + (k_71828 * 0.085)))})})}; invoke(t157127, NM(2), SITE(105763), t157128, uint32_t(1)); }); });
} }
(void)({ const Value t157129 = P15_71819; ({ const Value t157130[] = {l_71827, ({ const Value t157131[] = {S37_71818, Value(0.28)}; call(G.K__2399, undefined, t157131, uint32_t(2)); }), Value(0.7)}; invoke(t157129, NM(261), SITE(105764), t157130, uint32_t(3)); }); });
(void)({ const Value t157132 = P15_71819; ({ const Value t157133[] = {listed({listed({listed({Value((x_71824 - 0.2)), Value(y_71825)}), listed({Value((x_71824 - 0.2)), Value((y_71825 + 0.5))})}), listed({listed({Value((x_71824 + 0.22)), Value(y_71825)}), listed({Value((x_71824 + 0.22)), Value((y_71825 + 0.5))})})}), ({ const Value t157134[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_71820, undefined, t157134, uint32_t(1)); }), Value(1.1)}; invoke(t157132, NM(261), SITE(105765), t157133, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t157135 = S37_71818; ({ const Value t157136[] = {Value(function(w11644, "", 0, {P15_71819, mat5_71820}, 2))}; invoke(t157135, NM(1064), SITE(105766), t157136, uint32_t(1)); }); });
(void)({ const Value t157137 = S37_71818; ({ const Value t157138[] = {Value(function(w11645, "", 0, {K_71822, S37_71818}, 2))}; invoke(t157137, NM(1064), SITE(105767), t157138, uint32_t(1)); }); });
return undefined;
}
// bikes 75234
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71938 = c[0]; 
const Value t157548 = S37_71938; needObject(t157548); Value P15_71939 = get(t157548, NM(663), SITE(106005)); Value mat5_71940 = get(t157548, NM(255), SITE(106006)); Value K_71941 = get(t157548, NM(1016), SITE(106007));
(void)({ const Value t157549[] = {S37_71938, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6627, undefined, t157549, uint32_t(5)); });
{ double e_71942 = 0.0;
for (; (e_71942 < 4.0); (e_71942 = (e_71942 + 1.0))) {
{
(void)({ const double t157551 = 1.2; set(get(K_71941, NM(154), SITE(106008)), NM(177), Value(t157551), SITE(106009)); t157551; });
(void)({ const Value t157552 = P15_71939; ({ const Value t157553[] = {Value(((-2.2) + (e_71942 * 0.1))), Value((0.36 + (e_71942 * 0.02))), Value(0.34), ({ const Value t157554 = K_71941; ({ const Value t157555[] = {({ const Value t157556 = get(K_71941, NM(186), SITE(106010)); ({ const Value t157557[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t157556, NM(282), SITE(106011), t157557, uint32_t(1)); }); }), Value((truthy(e_71942) ? 0.5 : 0.9))}; invoke(t157554, NM(248), SITE(106012), t157555, uint32_t(2)); }); }), Value(false)}; invoke(t157552, NM(246), SITE(106013), t157553, uint32_t(5)); }); });
(void)({ const Value t157558 = P15_71939; ({ const Value t157559[] = {Value(((-2.2) + (e_71942 * 0.1))), Value((0.36 + (e_71942 * 0.02))), Value(0.26), ({ const Value t157560[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_71940, undefined, t157560, uint32_t(1)); }), Value(false)}; invoke(t157558, NM(246), SITE(106014), t157559, uint32_t(5)); }); });
}
} }
(void)({ const Value t157561 = S37_71938; ({ const Value t157562[] = {Value(function(w11680, "", 0, {K_71941, S37_71938}, 2))}; invoke(t157561, NM(1064), SITE(106015), t157562, uint32_t(1)); }); });
(void)({ const Value t157563 = P15_71939; ({ const Value t157564[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t157565[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_71940, undefined, t157565, uint32_t(1)); })}; invoke(t157563, NM(107), SITE(106016), t157564, uint32_t(5)); }); });
(void)({ const Value t157566[] = {S37_71938, listed({Value(2.6)})}; call(G.buyers_2408, undefined, t157566, uint32_t(2)); });
return undefined;
}
// palm4 75552
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72131 = c[0]; 
double bend3_72132 = ((num(({ const Value t157917[] = {s2_72131, Value(1.0)}; call(G.hash_228, undefined, t157917, uint32_t(2)); })) - 0.5) * 0.5); Value m3_72133 = Value(array()); double n3_72135 = 7.0; Value bark2_72136 = Value(array());
{ double i_72140 = 0.0;
for (; (i_72140 <= n3_72135); (i_72140 = (i_72140 + 1.0))) {
(void)({ const Value t157919 = bark2_72136; ({ const Value t157920[] = {listed({Value(({ double t157921 = f11723((i_72140 / n3_72135), bend3_72132); (t157921 - (truthy(i_72140) ? 0.011 : 0.02)); })), Value(((i_72140 / n3_72135) * 0.8))})}; invoke(t157919, NM(2), SITE(106237), t157920, uint32_t(1)); }); });
} }
{ double i_72141 = n3_72135;
for (; (i_72141 >= 0.0); (i_72141 = (i_72141 - 1.0))) {
(void)({ const Value t157923 = bark2_72136; ({ const Value t157924[] = {listed({Value(({ double t157925 = f11723((i_72141 / n3_72135), bend3_72132); (t157925 + (truthy(i_72141) ? 0.011 : 0.02)); })), Value(((i_72141 / n3_72135) * 0.8))})}; invoke(t157923, NM(2), SITE(106238), t157924, uint32_t(1)); }); });
} }
(void)({ const Value t157926 = m3_72133; ({ const Value t157927[] = {bark2_72136}; invoke(t157926, NM(2), SITE(106239), t157927, uint32_t(1)); }); });
double k_72137 = (9.0 + double(i32((num(({ const Value t157928[] = {s2_72131, Value(2.0)}; call(G.hash_228, undefined, t157928, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_72142 = 0.0;
for (; (i_72142 < k_72137); (i_72142 = (i_72142 + 1.0))) {
{
double u_72143 = (i_72142 / (k_72137 - 1.0)); Value a2_72144 = ({ Value t157932 = ({ const Value t157930[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_72143)}; call(G.mix3_225, undefined, t157930, uint32_t(3)); }); add(t157932, Value((0.14 * (num(({ const Value t157931[] = {s2_72131, Value(i_72142), Value(3.0)}; call(G.hash_228, undefined, t157931, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t157933 = m3_72133; ({ const Value t157934[] = {({ const Value t157935[] = {Value(f11723(1.0, bend3_72132)), Value(0.8), a2_72144, Value((0.27 + (0.06 * num(({ const Value t157936[] = {s2_72131, Value(i_72142), Value(4.0)}; call(G.hash_228, undefined, t157936, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_72144)))))), Value(0.035)}; call(G.frond_2444, undefined, t157935, uint32_t(6)); })}; invoke(t157933, NM(2), SITE(106240), t157934, uint32_t(1)); }); });
}
} }
{ double e_72145 = 0.0;
for (; (e_72145 < 3.0); (e_72145 = (e_72145 + 1.0))) {
(void)({ const Value t157938 = m3_72133; ({ const Value t157939[] = {({ const Value t157940[] = {add(s2_72131, Value(e_72145)), Value(({ double t157941 = f11723(1.0, bend3_72132); (t157941 + ((e_72145 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2443, undefined, t157940, uint32_t(6)); })}; invoke(t157938, NM(2), SITE(106241), t157939, uint32_t(1)); }); });
} }
Value g_72138 = ({ const Value t157942[] = {m3_72133}; call(G.many3_2439, undefined, t157942, uint32_t(1)); });
(void)({ const Value t157943 = bark2_72136; set(g_72138, NM(224), t157943, SITE(106242)); t157943; });
(void)({ const double t157944 = 14.0; set(g_72138, NM(1446), Value(t157944), SITE(106243)); t157944; });
(void)({ const Value t157945 = listed({listed({Value(((bend3_72132 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11723(1.0, bend3_72132) - 0.02)), Value(0.72)}), listed({Value((f11723(1.0, bend3_72132) - 0.24)), Value(0.68)}), listed({Value((f11723(1.0, bend3_72132) - 0.2)), Value(0.86)}), listed({Value(f11723(1.0, bend3_72132)), Value(1.0)}), listed({Value((f11723(1.0, bend3_72132) + 0.2)), Value(0.88)}), listed({Value((f11723(1.0, bend3_72132) + 0.25)), Value(0.7)}), listed({Value((f11723(1.0, bend3_72132) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_72138, NM(352), t157945, SITE(106244)); t157945; });
return g_72138;
}
// dawnballoons 79188
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value K_73795 = c[0]; Value i_73796 = c[1]; Value T5_73797 = c[2]; 
double t_73798 = Jmod((Jmod(num(get(get(K_73795, NM(146), SITE(109208)), NM(147), SITE(109209))), 24.0) + 24.0), 24.0); double up6_73799 = ({ double t162673 = ({ Value t162670 = ({ const Value t162668[] = {Value(t_73798), Value(5.2), Value(6.0)}; call(G.ease_227, undefined, t162668, uint32_t(3)); }); (num(t162670) * (1.0 - num(({ const Value t162669[] = {Value(t_73798), Value(8.2), Value(9.0)}; call(G.ease_227, undefined, t162669, uint32_t(3)); })))); }); (t162673 * (1.0 - num(({ const Value t162671[] = {({ Value t162672 = get(get(K_73795, NM(145), SITE(109210)), NM(128), SITE(109211)); add(t162672, Value((num(get(get(K_73795, NM(145), SITE(109212)), NM(334), SITE(109213))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t162671, uint32_t(3)); })))); }); const Value t162674 = K_73795; needObject(t162674); Value c2_73800 = get(t162674, NM(154), SITE(109214)); Value L3_73801 = get(t162674, NM(186), SITE(109215)); Value css12_73802 = get(t162674, NM(248), SITE(109216)); Value mixc17_73803 = get(t162674, NM(249), SITE(109217));
if ((up6_73799 < 0.02)) {
return undefined;
}
{ Box* j_73804 = box(Value(0.0));
for (bool t162675 = false;; t162675 = true) { if (t162675) { j_73804 = box(j_73804->v); (j_73804->v = Value((num(j_73804->v) + 1.0)));
 } if (!less(j_73804->v, Value(9.0), 0)) break;
{
double z_73806 = (700.0 + (1500.0 * num(f11943(1.0, i_73796, j_73804)))); double m3_73807 = ({ Value t162676 = get(K_73795, NM(196), SITE(109218)); (num(t162676) / num(add(Value(z_73806), get(K_73795, NM(300), SITE(109219))))); }); double h4_73808 = ({ double t162680 = ({ double t162678 = (40.0 + (260.0 * num(f11943(2.0, i_73796, j_73804)))); (t162678 * num(({ const Value t162677[] = {Value(t_73798), Value(5.2), Value(6.8)}; call(G.ease_227, undefined, t162677, uint32_t(3)); }))); }); (t162680 + (8.0 * std::sin(num(({ double t162679 = (num(get(K_73795, NM(148), SITE(109220))) * 0.05); add(Value(t162679), j_73804->v); }))))); }); Value X_73809 = add(({ Value t162681 = get(i_73796, NM(77), SITE(109221)); add(t162681, Value(((num(f11943(3.0, i_73796, j_73804)) - 0.5) * 1100.0))); }), Value(((t_73798 - 6.0) * 160.0))); Value x_73810 = ({ const Value t162682 = K_73795; ({ const Value t162683[] = {X_73809, Value(z_73806)}; invoke(t162682, NM(311), SITE(109222), t162683, uint32_t(2)); }); }); Value y_73811 = ({ const Value t162684 = K_73795; ({ const Value t162685[] = {add(({ const Value t162686 = get(K_73795, NM(144), SITE(109223)); ({ const Value t162687[] = {get(i_73796, NM(77), SITE(109224))}; invoke(t162686, NM(40), SITE(109225), t162687, uint32_t(1)); }); }), Value(h4_73808)), Value(z_73806)}; invoke(t162684, NM(312), SITE(109226), t162685, uint32_t(2)); }); }); double R4_73812 = (11.0 * m3_73807); Value q2_73813 = ({ Value t162688 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t162688, double(i32((num(f11943(4.0, i_73796, j_73804)) * 4.0)) | i32(0.0))); }); double burn2_73814 = Jpow(Jmax(0.0, std::sin(({ double t162689 = (num(get(K_73795, NM(148), SITE(109227))) * 0.7); (t162689 + (num(j_73804->v) * 2.0)); }))), 8.0);
if ((less(x_73810, Value((num(get(get(K_73795, NM(107), SITE(109228)), NM(7), SITE(109229))) - (R4_73812 * 2.0))), 0) || less(x_73810, add(get(K_73795, NM(315), SITE(109230)), Value((R4_73812 * 2.0))), 1))) {
continue;
}
(void)({ const Value t162690 = c2_73800; invoke(t162690, NM(31), SITE(109231), nullptr, uint32_t(0)); });
(void)({ const Value t162691 = c2_73800; const Value t162693 = get(t162691, NM(45), SITE(109232)); const double t162694 = (num(t162693) * up6_73799); set(t162691, NM(45), Value(t162694), SITE(109233)); t162694; });
Value col_73815 = ({ const Value t162695[] = {({ const Value t162696[] = {({ const Value t162697 = L3_73801; ({ const Value t162698[] = {q2_73813}; invoke(t162697, NM(282), SITE(109234), t162698, uint32_t(1)); }); }), get(L3_73801, NM(289), SITE(109235)), Value((0.2 + (z_73806 / 8000.0)))}; call(mixc17_73803, undefined, t162696, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_73814) * num(get(L3_73801, NM(218), SITE(109236)))))}; call(mixc17_73803, undefined, t162695, uint32_t(3)); });
(void)({ const Value t162699 = c2_73800; invoke(t162699, NM(174), SITE(109237), nullptr, uint32_t(0)); });
(void)({ const Value t162700 = c2_73800; ({ const Value t162701[] = {Value((num(x_73810) - (R4_73812 * 0.22))), y_73811}; invoke(t162700, NM(181), SITE(109238), t162701, uint32_t(2)); }); });
(void)({ const Value t162702 = c2_73800; ({ const Value t162703[] = {Value((num(x_73810) - (R4_73812 * 0.5))), Value((num(y_73811) - (R4_73812 * 0.6))), Value((num(x_73810) - R4_73812)), Value((num(y_73811) - (R4_73812 * 1.0))), Value((num(x_73810) - R4_73812)), Value((num(y_73811) - (R4_73812 * 1.5)))}; invoke(t162702, NM(228), SITE(109239), t162703, uint32_t(6)); }); });
(void)({ const Value t162704 = c2_73800; ({ const Value t162705[] = {x_73810, Value((num(y_73811) - (R4_73812 * 1.5))), Value(R4_73812), Value(M_PI), Value(0.0)}; invoke(t162704, NM(190), SITE(109240), t162705, uint32_t(5)); }); });
(void)({ const Value t162706 = c2_73800; ({ const Value t162707[] = {add(x_73810, Value(R4_73812)), Value((num(y_73811) - R4_73812)), add(x_73810, Value((R4_73812 * 0.5))), Value((num(y_73811) - (R4_73812 * 0.6))), add(x_73810, Value((R4_73812 * 0.22))), y_73811}; invoke(t162706, NM(228), SITE(109241), t162707, uint32_t(6)); }); });
(void)({ const Value t162708 = c2_73800; invoke(t162708, NM(179), SITE(109242), nullptr, uint32_t(0)); });
(void)({ const Value t162710 = ({ const Value t162709[] = {col_73815}; call(css12_73802, undefined, t162709, uint32_t(1)); }); set(c2_73800, NM(25), t162710, SITE(109243)); t162710; });
(void)({ const Value t162711 = c2_73800; invoke(t162711, NM(176), SITE(109244), nullptr, uint32_t(0)); });
(void)({ const Value t162713 = ({ const Value t162712[] = {get(K_73795, NM(48), SITE(109245)), Value(0.4)}; call(css12_73802, undefined, t162712, uint32_t(2)); }); set(c2_73800, NM(173), t162713, SITE(109246)); t162713; });
(void)({ const double t162714 = 0.7; set(c2_73800, NM(177), Value(t162714), SITE(109247)); t162714; });
(void)({ const Value t162715 = c2_73800; invoke(t162715, NM(178), SITE(109248), nullptr, uint32_t(0)); });
if ((R4_73812 > 5.0)) {
{
(void)({ const Value t162716 = c2_73800; invoke(t162716, NM(174), SITE(109249), nullptr, uint32_t(0)); });
for (Walk t162717(listed({Value((-0.45)), Value(0.45)})); t162717.next();) { Value e_73817 = t162717.now();
{
(void)({ const Value t162718 = c2_73800; ({ const Value t162719[] = {add(x_73810, Value(((num(e_73817) * R4_73812) * 0.3))), y_73811}; invoke(t162718, NM(181), SITE(109250), t162719, uint32_t(2)); }); });
(void)({ const Value t162720 = c2_73800; ({ const Value t162721[] = {add(x_73810, Value(((num(e_73817) * R4_73812) * 1.5))), Value((num(y_73811) - (R4_73812 * 1.3))), x_73810, Value((num(y_73811) - (R4_73812 * 2.5)))}; invoke(t162720, NM(227), SITE(109251), t162721, uint32_t(4)); }); });
}
}
(void)({ const Value t162722 = c2_73800; invoke(t162722, NM(178), SITE(109252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162727 = ({ const Value t162723[] = {({ const Value t162724[] = {({ const Value t162725 = L3_73801; ({ const Value t162726[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t162725, NM(282), SITE(109253), t162726, uint32_t(1)); }); }), get(L3_73801, NM(289), SITE(109254)), Value(0.2)}; call(mixc17_73803, undefined, t162724, uint32_t(3)); })}; call(css12_73802, undefined, t162723, uint32_t(1)); }); set(c2_73800, NM(25), t162727, SITE(109255)); t162727; });
(void)({ const Value t162728 = c2_73800; ({ const Value t162729[] = {Value((num(x_73810) - (R4_73812 * 0.16))), add(y_73811, Value((R4_73812 * 0.32))), Value((R4_73812 * 0.32)), Value((R4_73812 * 0.24))}; invoke(t162728, NM(44), SITE(109256), t162729, uint32_t(4)); }); });
if (((burn2_73814 > 0.1) && less(get(L3_73801, NM(218), SITE(109257)), Value(0.1), 1))) {
(void)({ const Value t162730[] = {K_73795, x_73810, Value((num(y_73811) - (R4_73812 * 0.1))), Value((R4_73812 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_73814))}; call(G.glow3_2430, undefined, t162730, uint32_t(6)); });
}
(void)({ const Value t162731 = c2_73800; invoke(t162731, NM(38), SITE(109258), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// g 79420
Value f11962(Value e_73973, Value i_73964, Value P15_73968, Value T5_73965) { Globals& G = *now_; 
Value a2_73974 = e_73973; double h4_73975 = (5.4 + (2.0 * num(({ const Value t163225[] = {get(i_73964, NM(131), SITE(109541)), Value(double(i32((num(e_73973) * 3.0)) | i32(0.0)))}; call(G.hash_228, undefined, t163225, uint32_t(2)); }))));
{ double q2_73976 = 0.0;
for (; (q2_73976 < 7.0); (q2_73976 = (q2_73976 + 1.0))) {
{
double u_73977 = (((q2_73976 / 6.0) * 2.0) - 0.93);
(void)({ const Value t163227 = P15_73968; ({ const Value t163228[] = {({ const Value t163230 = ({ const Value t163229[] = {a2_73974, Value(0.0), Value(((M_PI / 2.0) - (u_73977 * 0.75))), Value(h4_73975), Value((0.4 + (1.2 * std::fabs(u_73977)))), Value(0.62), Value(4.0)}; call(G.frond_2444, undefined, t163229, uint32_t(7)); }); ({ const Value t163231[] = {Value(function(w11963, "", 1, {}, 2))}; invoke(t163230, NM(16), SITE(109542), t163231, uint32_t(1)); }); }), ({ const Value t163232 = T5_73965; ({ const Value t163233[] = {(truthy(double(i32(q2_73976) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t163232, NM(255), SITE(109543), t163233, uint32_t(1)); }); }), Value(false)}; invoke(t163227, NM(260), SITE(109544), t163228, uint32_t(3)); }); });
}
} }
return undefined;
}
// rift 79899
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value X_74317 = c[0]; Value z_74318 = c[1]; Value base10_74319 = c[2]; Value k_74320 = c[3]; Value sd_74321 = c[4]; 
Value n3_74322 = ({ const Value t164068[] = {sd_74321, k_74320, X_74317, z_74318}; call(G.roll_2549, undefined, t164068, uint32_t(4)); }); double h4_74323 = ({ double t164073 = (num(base10_74319) - ({ double t164070 = G.LAKE_2553; (t164070 * num(({ const Value t164069[] = {z_74318, Value(90.0), Value(900.0)}; call(G.ease_227, undefined, t164069, uint32_t(3)); }))); })); (t164073 + (less(z_74318, Value(700.0), 0) ? ({ double t164072 = (2.6 * num(n3_74322)); (t164072 * num(({ const Value t164071[] = {z_74318, Value(45.0), Value(160.0)}; call(G.ease_227, undefined, t164071, uint32_t(3)); }))); }) : (3.0 * num(n3_74322)))); });
if (less(z_74318, Value(3400.0), 0)) {
return Value(h4_74323);
}
Value w_74324 = ({ const Value t164074[] = {sd_74321, add(k_74320, Value(300.0)), Value((num(X_74317) / ((num(z_74318) * 0.3) + 900.0)))}; call(G.noise_229, undefined, t164074, uint32_t(3)); }); Value cut3_74325 = ({ const Value t164075[] = {sd_74321, add(k_74320, Value(320.0)), Value((num(X_74317) / ((num(z_74318) * 0.06) + 260.0)))}; call(G.noise_229, undefined, t164075, uint32_t(3)); }); Value step4_74326 = ({ const Value t164076[] = {({ const Value t164077[] = {sd_74321, add(k_74320, Value(330.0)), Value((num(X_74317) / 5200.0))}; call(G.noise_229, undefined, t164077, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_227, undefined, t164076, uint32_t(3)); }); double wall5_74327 = (less(z_74318, Value(6500.0), 0) ? 0.0 : (less(z_74318, Value(12000.0), 0) ? (num(step4_74326) * ({ double t164080 = (470.0 + (60.0 * num(({ const Value t164078[] = {cut3_74325, Value((-0.1)), Value(0.2)}; call(G.ease_227, undefined, t164078, uint32_t(3)); })))); (t164080 - (210.0 * num(({ const Value t164079[] = {Value((-num(cut3_74325))), Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t164079, uint32_t(3)); })))); })) : ({ double t164083 = (1120.0 - (160.0 * num(({ const Value t164081[] = {Value((-num(cut3_74325))), Value(0.25), Value(0.5)}; call(G.ease_227, undefined, t164081, uint32_t(3)); })))); (t164083 + (70.0 * num(({ const Value t164082[] = {cut3_74325, Value(0.1), Value(0.2)}; call(G.ease_227, undefined, t164082, uint32_t(3)); })))); }))); double cone5_74328 = ((less(z_74318, Value(6000.0), 1) && less(z_74318, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_74317) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t164085 = (h4_74323 + Jmax((wall5_74327 * ({ double t164084 = (0.92 + (0.16 * num(w_74324))); (t164084 + (0.06 * num(n3_74322))); })), cone5_74328)); (t164085 + (less(z_74318, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_74322))) : 0.0)); }));
}
// painttowers 80483
Value w12030(const Call& c) { Globals& G = *now_; (void)c;     Value K_74468 = c[0]; Value i_74469 = c[1]; Value T5_74470 = c[2]; 
Value P15_74471 = ({ const Value t164428[] = {K_74468, T5_74470, ({ const Value t164429[] = {T5_74470}; call(G.flip_2545, undefined, t164429, uint32_t(1)); })}; call(G.P02_2542, undefined, t164428, uint32_t(3)); }); const Value t164430 = K_74468; needObject(t164430); Value c2_74472 = get(t164430, NM(154), SITE(110277));
for (Walk t164431(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t164431.next();) { const Value t164432 = listOf(t164431.now()); Value a2_74473 = element(t164432, 0.0); Value s2_74474 = element(t164432, 1.0);
{
Value l_74477 = ({ Arr* t164433 = array(2); spread(t164433, f12032((-1.0), a2_74473)); spread(t164433, ({ const Value t164434 = f12032(1.0, a2_74473); invoke(t164434, NM(216), SITE(110278), nullptr, uint32_t(0)); })); Value{t164433}; });
(void)({ const Value t164435 = P15_74471; ({ const Value t164436[] = {l_74477, ({ const Value t164437 = T5_74470; ({ const Value t164438[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t164437, NM(255), SITE(110279), t164438, uint32_t(1)); }); })}; invoke(t164435, NM(260), SITE(110280), t164436, uint32_t(2)); }); });
(void)({ const Value t164439 = c2_74472; invoke(t164439, NM(31), SITE(110281), nullptr, uint32_t(0)); });
(void)({ const Value t164440 = c2_74472; invoke(t164440, NM(174), SITE(110282), nullptr, uint32_t(0)); });
for (Walk t164441(l_74477); t164441.next();) { const Value t164442 = listOf(t164441.now()); Value x_74482 = element(t164442, 0.0); Value y_74483 = element(t164442, 1.0);
(void)({ const Value t164443 = c2_74472; ({ const Value t164444[] = {({ const Value t164445 = P15_74471; ({ const Value t164446[] = {x_74482}; invoke(t164445, NM(108), SITE(110283), t164446, uint32_t(1)); }); }), ({ const Value t164447 = P15_74471; ({ const Value t164448[] = {y_74483}; invoke(t164447, NM(256), SITE(110284), t164448, uint32_t(1)); }); })}; invoke(t164443, NM(180), SITE(110285), t164444, uint32_t(2)); }); });
}
(void)({ const Value t164449 = c2_74472; invoke(t164449, NM(305), SITE(110286), nullptr, uint32_t(0)); });
(void)({ const Value t164450 = P15_74471; ({ const Value t164451[] = {Value((num(a2_74473) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t164452 = T5_74470; ({ const Value t164453[] = {element(G.STRONG_2343, s2_74474)}; invoke(t164452, NM(255), SITE(110287), t164453, uint32_t(1)); }); }), Value(false)}; invoke(t164450, NM(107), SITE(110288), t164451, uint32_t(6)); }); });
(void)({ const Value t164454 = P15_74471; ({ const Value t164455[] = {Value((num(a2_74473) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t164456 = T5_74470; ({ const Value t164457[] = {({ Value t164458 = G.STRONG_2343; element(t164458, add(s2_74474, Value(2.0))); })}; invoke(t164456, NM(255), SITE(110289), t164457, uint32_t(1)); }); }), Value(false)}; invoke(t164454, NM(107), SITE(110290), t164455, uint32_t(6)); }); });
(void)({ const Value t164459 = P15_74471; ({ const Value t164460[] = {Value((num(a2_74473) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t164461 = T5_74470; ({ const Value t164462[] = {({ Value t164463 = G.STRONG_2343; element(t164463, add(s2_74474, Value(1.0))); })}; invoke(t164461, NM(255), SITE(110291), t164462, uint32_t(1)); }); }), Value(false)}; invoke(t164459, NM(107), SITE(110292), t164460, uint32_t(6)); }); });
{ double e_74484 = 0.0;
for (; (e_74484 < 7.0); (e_74484 = (e_74484 + 1.0))) {
{
double x_74485 = ({ double t164465 = (num(a2_74473) - 21.0); (t164465 + (e_74484 * 7.0)); });
(void)({ const Value t164466 = P15_74471; ({ const Value t164467[] = {listed({listed({Value((x_74485 - 3.4)), Value(23.0)}), listed({Value(x_74485), Value(36.0)}), listed({Value((x_74485 + 3.4)), Value(23.0)})}), ({ const Value t164468 = T5_74470; ({ const Value t164469[] = {({ Value t164470 = G.STRONG_2343; element(t164470, Jmod(num(add(s2_74474, Value(e_74484))), 5.0)); })}; invoke(t164468, NM(255), SITE(110293), t164469, uint32_t(1)); }); }), Value(false)}; invoke(t164466, NM(260), SITE(110294), t164467, uint32_t(3)); }); });
(void)({ const Value t164471 = P15_74471; ({ const Value t164472[] = {Value(x_74485), Value((48.0 + (5.0 * double(i32(e_74484) & i32(1.0))))), Value(4.4), ({ const Value t164473 = T5_74470; ({ const Value t164474[] = {({ Value t164475 = G.STRONG_2343; element(t164475, Jmod(num(add(add(s2_74474, Value(e_74484)), Value(2.0))), 8.0)); })}; invoke(t164473, NM(255), SITE(110295), t164474, uint32_t(1)); }); }), Value(false)}; invoke(t164471, NM(246), SITE(110296), t164472, uint32_t(5)); }); });
(void)({ const Value t164476 = P15_74471; ({ const Value t164477[] = {listed({listed({Value((x_74485 - 3.4)), Value(74.0)}), listed({Value(x_74485), Value(63.0)}), listed({Value((x_74485 + 3.4)), Value(74.0)})}), ({ const Value t164478 = T5_74470; ({ const Value t164479[] = {({ Value t164480 = G.STRONG_2343; element(t164480, Jmod(num(add(add(s2_74474, Value(e_74484)), Value(1.0))), 6.0)); })}; invoke(t164478, NM(255), SITE(110297), t164479, uint32_t(1)); }); }), Value(false)}; invoke(t164476, NM(260), SITE(110298), t164477, uint32_t(3)); }); });
}
} }
(void)({ const Value t164481 = P15_74471; ({ const Value t164482[] = {listed({listed({add(a2_74473, Value(7.0)), Value(0.0)}), listed({add(a2_74473, Value(9.0)), Value(100.0)}), listed({add(a2_74473, Value(30.0)), Value(100.0)}), listed({add(a2_74473, Value(30.0)), Value(0.0)})}), ({ const Value t164483[] = {K_74468, Value(0.15)}; call(G.shade6_2544, undefined, t164483, uint32_t(2)); }), Value(false)}; invoke(t164481, NM(260), SITE(110299), t164482, uint32_t(3)); }); });
(void)({ const Value t164484 = c2_74472; invoke(t164484, NM(38), SITE(110300), nullptr, uint32_t(0)); });
(void)({ const Value t164485 = P15_74471; ({ const Value t164486[] = {listed({({ Arr* t164487 = array(2); spread(t164487, l_74477); t164487->push(element(l_74477, 0.0)); Value{t164487}; })}), get(T5_74470, NM(48), SITE(110301)), Value(1.0)}; invoke(t164485, NM(261), SITE(110302), t164486, uint32_t(3)); }); });
}
}
(void)({ const Value t164488 = P15_74471; ({ const Value t164489[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_74470, NM(48), SITE(110303)), Value(1.0)}; invoke(t164488, NM(261), SITE(110304), t164489, uint32_t(3)); }); });
if (less(get(get(K_74468, NM(186), SITE(110305)), NM(218), SITE(110306)), Value(0.01), 1)) {
(void)({ const Value t164490[] = {K_74468, P15_74471, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2540, Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t164490, uint32_t(6)); });
}
return undefined;
}
// function 80529
Value w12036(const Call& c) { (void)c;     Value __74503 = c[0]; Value e_74504 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_74504) * 2.0)))}), listed({Value(((-134.0) + (num(e_74504) * 13.0))), Value(15.0)})});
}
// byCape 81372
Value w12142(const Call& c) { (void)c;     Value a2_75199 = c[0]; Value b_75200 = c[1]; Value t166465 = c[2]; if (t166465.undef()) t166465 = Value(1.0); Value most_75201 = t166465; 
return Value(function(w12143, "", 1, {a2_75199, b_75200, most_75201}, 2));
}
// each2 82855
Value w12228(const Call& c) { (void)c;     Value K_75373 = c[0]; Value z_75374 = c[1]; Value G17_75375 = c[2]; Value f3_75376 = c[3]; 
double m3_75377 = ({ Value t166909 = get(K_75373, NM(196), SITE(111732)); (num(t166909) / num(add(z_75374, get(K_75373, NM(300), SITE(111733))))); }); Value x02_75378 = ({ const Value t166910 = K_75373; ({ const Value t166911[] = {get(K_75373, NM(77), SITE(111734)), z_75374}; invoke(t166910, NM(311), SITE(111735), t166911, uint32_t(2)); }); }); double a2_75379 = (std::floor((({ Value t166912 = get(K_75373, NM(77), SITE(111736)); (num(t166912) - (((num(x02_75378) - num(get(get(K_75373, NM(107), SITE(111737)), NM(7), SITE(111738)))) + 60.0) / m3_75377)); }) / num(G17_75375))) - 1.0); double b_75380 = std::ceil((num(({ Value t166913 = get(K_75373, NM(77), SITE(111739)); add(t166913, Value((((num(get(K_75373, NM(315), SITE(111740))) - num(x02_75378)) + 60.0) / m3_75377))); })) / num(G17_75375)));
(void)({ const double t166914 = 0.9; set(get(K_75373, NM(154), SITE(111741)), NM(177), Value(t166914), SITE(111742)); t166914; });
{ double i_75381 = a2_75379;
for (; (i_75381 <= b_75380); (i_75381 = (i_75381 + 1.0))) {
(void)({ const Value t166916[] = {Value(i_75381), Value((i_75381 * num(G17_75375))), Value(m3_75377)}; call(f3_75376, undefined, t166916, uint32_t(3)); });
} }
return undefined;
}
// tree2 82964
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value K_75421 = c[0]; Value X_75422 = c[1]; Value m3_75423 = c[2]; Value i_75424 = c[3]; 
Value P15_75425 = ({ const Value t166998[] = {K_75421, ({ const Value t166999 = K_75421; ({ const Value t167000[] = {X_75422, Value(60.0)}; invoke(t166999, NM(311), SITE(111783), t167000, uint32_t(2)); }); }), add(({ const Value t167001 = K_75421; ({ const Value t167002[] = {({ const Value t167003 = get(K_75421, NM(144), SITE(111784)); ({ const Value t167004[] = {X_75422}; invoke(t167003, NM(40), SITE(111785), t167004, uint32_t(1)); }); }), Value(60.0)}; invoke(t167001, NM(312), SITE(111786), t167002, uint32_t(2)); }); }), Value(1.0)), m3_75423, ({ const Value t167005 = K_75421; ({ const Value t167006[] = {get(K_75421, NM(48), SITE(111787)), Value(0.6)}; invoke(t167005, NM(248), SITE(111788), t167006, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t166998, uint32_t(5)); }); Value mat5_75426 = ({ const Value t167007[] = {K_75421}; call(G.near6_2426, undefined, t167007, uint32_t(1)); }); double s2_75427 = double(i32(num(i_75424)) & i32(255.0)); double h4_75428 = (5.4 + (2.0 * num(({ const Value t167008[] = {i_75424, Value(3.0)}; call(G.hash_228, undefined, t167008, uint32_t(2)); })))); double sw_75429 = (0.1 * std::sin(num(add(Value((num(get(K_75421, NM(148), SITE(111789))) * 0.9)), i_75424))));
(void)({ const Value t167009 = P15_75425; ({ const Value t167010[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_75428 * 0.5))}), listed({Value((-0.1)), Value((h4_75428 * 0.8))})}), listed({listed({Value(0.15), Value((h4_75428 * 0.45))}), listed({Value(1.2), Value((h4_75428 * 0.8))})}), listed({listed({Value(0.1), Value((h4_75428 * 0.5))}), listed({Value((-1.3)), Value((h4_75428 * 0.85))})})}), ({ const Value t167011[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_75426, undefined, t167011, uint32_t(1)); }), Value((0.3 * num(m3_75423)))}; invoke(t167009, NM(261), SITE(111790), t167010, uint32_t(3)); }); });
(void)({ const Value t167012 = P15_75425; ({ const Value t167013[] = {({ const Value t167014[] = {Value(s2_75427), Value(sw_75429), Value(h4_75428), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2443, undefined, t167014, uint32_t(7)); }), ({ const Value t167015[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_75426, undefined, t167015, uint32_t(1)); })}; invoke(t167012, NM(260), SITE(111791), t167013, uint32_t(2)); }); });
bool red_75430 = less(({ const Value t167016[] = {i_75424, Value(5.0)}; call(G.hash_228, undefined, t167016, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t167017[] = {P15_75425, Value((s2_75427 + 3.0)), Value((sw_75429 - 0.2)), Value((h4_75428 + 0.3)), Value(2.5), Value(1.0), ({ const Value t167018[] = {(red_75430 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_75426, undefined, t167018, uint32_t(1)); }), ({ const Value t167019[] = {(red_75430 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_75426, undefined, t167019, uint32_t(1)); })}; call(G.bloom_2442, undefined, t167017, uint32_t(8)); });
return undefined;
}
// early 83113
Value w12263(const Call& c) { (void)c;     Value e_75520 = c[0]; 
return Value((less(get(e_75520, NM(218), SITE(111932)), Value(0.75), 0) && less(get(e_75520, NM(338), SITE(111933)), Value(24.0), 0)));
}
// delta 83152
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value X_75585 = c[0]; Value z_75586 = c[1]; Value base10_75587 = c[2]; Value k_75588 = c[3]; Value sd_75589 = c[4]; Value w_75590 = c[5]; 
Value q2_75591 = ({ const Value t167356[] = {sd_75589, add(Value(1440.0), k_75588), Value((num(X_75585) / ((num(z_75586) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t167356, uint32_t(3)); }); double up6_75592 = Jmax(0.0, (num(base10_75587) - 9.5)); double W9_75593 = (G.WATER2_2640 + up6_75592);
if (((up6_75592 > 1.0) && less(z_75586, Value(60.0), 1))) {
return Value(({ double t167357 = (num(base10_75587) - 2.0); (t167357 + (0.4 * num(q2_75591))); }));
}
if (less(z_75586, Value(60.0), 0)) {
return Value(({ double t167358 = Jmax((W9_75593 + 1.9), (num(base10_75587) - 1.6)); (t167358 + (0.3 * num(q2_75591))); }));
}
if (less(z_75586, Value(80.0), 0)) {
return Value(((W9_75593 + 1.7) + (0.4 * num(q2_75591))));
}
if (less(z_75586, Value(120.0), 0)) {
return Value((W9_75593 + (less(({ const Value t167359[] = {sd_75589, Value(1450.0), Value((num(X_75585) / 500.0))}; call(G.noise_229, undefined, t167359, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_75591))) : (-3.0))));
}
if (less(z_75586, Value(200.0), 0)) {
return Value((W9_75593 - 4.0));
}
if (less(z_75586, Value(300.0), 0)) {
return Value((less(({ const Value t167360[] = {w_75590, X_75585}; call(G.far2_505, undefined, t167360, uint32_t(2)); }), Value(262.0), 0) ? ((W9_75593 + 1.4) + (0.6 * num(q2_75591))) : (W9_75593 - 4.0)));
}
return Value(({ double t167362 = ((W9_75593 + 2.0) + (num(q2_75591) * 0.8)); (t167362 + ({ double t167361 = (Jmax(0.0, (num(z_75586) - 6000.0)) * 0.0014); (t167361 * num(add(Value(1.0), q2_75591))); })); }));
}
// species 83381
Value w12293(const Call& c) { (void)c;     Value r_75608 = c[0]; 
return (less(r_75608, Value(0.3), 0) ? listed({TX(8309), Value(6.0), Value(12.0)}) : (less(r_75608, Value(0.5), 0) ? listed({TX(1092), Value(2.4), Value(4.4)}) : (less(r_75608, Value(0.9), 0) ? listed({TX(8310), Value(7.0), Value(14.0)}) : listed({TX(8312), Value(1.0), Value(2.0)}))));
}
// condos 84820
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value K_76029 = c[0]; Value i_76030 = c[1]; Value T5_76031 = c[2]; 
const Value t168309 = T5_76031; needObject(t168309); Value r_76032 = get(t168309, NM(152), SITE(112505)); const Value t168310 = K_76029; needObject(t168310); Value c2_76033 = get(t168310, NM(154), SITE(112506)); Value css12_76034 = get(t168310, NM(248), SITE(112507)); Value L3_76035 = get(t168310, NM(186), SITE(112508)); Value m3_76036 = get(T5_76031, NM(250), SITE(112509)); Value P15_76037 = ({ const Value t168311[] = {K_76029, i_76030, T5_76031}; call(G.begin_2673, undefined, t168311, uint32_t(3)); }); Value l_76038 = Value(array());
{ double e_76039 = 0.0;
for (; (e_76039 < 11.0); (e_76039 = (e_76039 + 1.0))) {
{
double h4_76040 = ({ double t168314 = (26.0 + (92.0 * Jpow(num(({ const Value t168313[] = {get(i_76030, NM(131), SITE(112510)), Value(e_76039), Value(1.0)}; call(G.hash_228, undefined, t168313, uint32_t(3)); })), 1.4))); (t168314 * (1.0 - (0.05 * std::fabs((e_76039 - 5.0))))); }); double w_76041 = (14.0 + (12.0 * num(({ const Value t168315[] = {get(i_76030, NM(131), SITE(112511)), Value(e_76039), Value(2.0)}; call(G.hash_228, undefined, t168315, uint32_t(3)); })))); double x_76042 = ({ double t168317 = ((e_76039 - 5.5) * 21.0); (t168317 + (9.0 * num(({ const Value t168316[] = {get(i_76030, NM(131), SITE(112512)), Value(e_76039), Value(3.0)}; call(G.hash_228, undefined, t168316, uint32_t(3)); })))); });
(void)({ const Value t168318 = l_76038; ({ const Value t168319[] = {listed({({ const Value t168320[] = {get(i_76030, NM(131), SITE(112513)), Value(e_76039), Value(4.0)}; call(G.hash_228, undefined, t168320, uint32_t(3)); }), Value(x_76042), Value(w_76041), Value(h4_76040), Value(e_76039)})}; invoke(t168318, NM(2), SITE(112514), t168319, uint32_t(1)); }); });
}
} }
(void)({ const Value t168321 = l_76038; ({ const Value t168322[] = {Value(function(w12376, "", 2, {}, 2))}; invoke(t168321, NM(67), SITE(112515), t168322, uint32_t(1)); }); });
for (Walk t168323(l_76038); t168323.next();) { const Value t168324 = listOf(t168323.now()); Value k_76045 = element(t168324, 0.0); Value x_76046 = element(t168324, 1.0); Value w_76047 = element(t168324, 2.0); Value h4_76048 = element(t168324, 3.0); Value e_76049 = element(t168324, 4.0);
{
bool glass3_76050 = less(k_76045, Value(0.4), 0); Value q2_76051 = ({ const Value t168325 = T5_76031; ({ const Value t168326[] = {(glass3_76050 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t168327 = G.PASTEL_2666; element(t168327, Jmod(num(e_76049), 8.0)); }))}; invoke(t168325, NM(255), SITE(112516), t168326, uint32_t(1)); }); });
(void)({ const Value t168328 = P15_76037; ({ const Value t168329[] = {x_76046, Value((-2.0)), w_76047, add(h4_76048, Value(2.0)), q2_76051}; invoke(t168328, NM(107), SITE(112517), t168329, uint32_t(5)); }); });
if (less(k_76045, Value(0.7), 1)) {
(void)({ const Value t168330 = P15_76037; ({ const Value t168331[] = {add(x_76046, Value((num(w_76047) * 0.25))), h4_76048, Value((num(w_76047) * 0.5)), Value(5.0), q2_76051}; invoke(t168330, NM(107), SITE(112518), t168331, uint32_t(5)); }); });
} else {
if (less(k_76045, Value(0.5), 1)) {
(void)({ const Value t168332 = P15_76037; ({ const Value t168333[] = {listed({listed({x_76046, h4_76048}), listed({add(x_76046, Value((num(w_76047) * 0.5))), add(h4_76048, Value(9.0))}), listed({add(x_76046, w_76047), h4_76048})}), q2_76051}; invoke(t168332, NM(260), SITE(112519), t168333, uint32_t(2)); }); });
}
}
if (less(m3_76036, Value(0.5), 1)) {
(void)({ const Value t168334 = P15_76037; ({ const Value t168335[] = {({ const Value t168336 = global(NM(169), SITE(112520)); ({ const Value t168337[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_76048) / 6.0)) | i32(0.0))))}), Value(function(w12377, "", 2, {x_76046, w_76047}, 2))}; invoke(t168336, NM(125), SITE(112521), t168337, uint32_t(2)); }); }), ({ const Value t168338[] = {get(K_76029, NM(48), SITE(112522)), Value(0.28)}; call(css12_76034, undefined, t168338, uint32_t(2)); }), Value(0.7)}; invoke(t168334, NM(261), SITE(112523), t168335, uint32_t(3)); }); });
}
if (less(get(L3_76035, NM(218), SITE(112524)), Value(0.01), 1)) {
{
double n3_76054 = Jmin(46.0, double(i32(((num(h4_76048) * num(w_76047)) / 26.0)) | i32(0.0)));
{ double v_76055 = 0.0;
for (; (v_76055 < n3_76054); (v_76055 = (v_76055 + 1.0))) {
{
Value on13_76056 = ({ const Value t168340 = L3_76035; ({ const Value t168341[] = {({ const Value t168342[] = {e_76049, Value(v_76055), Value(1.0)}; call(G.hash_228, undefined, t168342, uint32_t(3)); }), ({ const Value t168343[] = {e_76049, Value(v_76055), Value(2.0)}; call(G.hash_228, undefined, t168343, uint32_t(3)); })}; invoke(t168340, NM(284), SITE(112525), t168341, uint32_t(2)); }); });
if (less(on13_76056, Value(0.03), 0)) {
continue;
}
(void)({ const Value t168346 = ({ const Value t168344[] = {(less(({ const Value t168345[] = {e_76049, Value(v_76055), Value(5.0)}; call(G.hash_228, undefined, t168345, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2663), Value((0.85 * num(on13_76056)))}; call(css12_76034, undefined, t168344, uint32_t(2)); }); set(c2_76033, NM(25), t168346, SITE(112526)); t168346; });
(void)({ const Value t168347 = c2_76033; ({ const Value t168348[] = {({ const Value t168349 = P15_76037; ({ const Value t168350[] = {({ Value t168353 = add(x_76046, Value(1.5)); add(t168353, Value(({ double t168352 = (num(w_76047) - 3.0); (t168352 * num(({ const Value t168351[] = {e_76049, Value(v_76055), Value(3.0)}; call(G.hash_228, undefined, t168351, uint32_t(3)); }))); }))); })}; invoke(t168349, NM(108), SITE(112527), t168350, uint32_t(1)); }); }), ({ const Value t168354 = P15_76037; ({ const Value t168355[] = {Value((4.0 + ({ double t168357 = (num(h4_76048) - 6.0); (t168357 * num(({ const Value t168356[] = {e_76049, Value(v_76055), Value(4.0)}; call(G.hash_228, undefined, t168356, uint32_t(3)); }))); })))}; invoke(t168354, NM(256), SITE(112528), t168355, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t168347, NM(44), SITE(112529), t168348, uint32_t(4)); }); });
}
} }
if (less(k_76045, Value(0.5), 1)) {
(void)({ const Value t168358[] = {K_76029, P15_76037, listed({listed({listed({x_76046, h4_76048}), listed({add(x_76046, w_76047), h4_76048})})}), ({ Value t168360 = G.NEON3_2424; element(t168360, ({ Value t168359 = G.TUBES_2668; element(t168359, Jmod(num(e_76049), 7.0)); })); }), Value(1.2)}; call(G.tube4_2431, undefined, t168358, uint32_t(5)); });
}
}
}
}
}
(void)({ r_76032; undefined; });
return undefined;
}
// shower 85602
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value K_76572 = c[0]; Value q2_76573 = c[1]; Value T5_76574 = c[2]; 
Value P15_76575 = ({ const Value t170159[] = {K_76572, T5_76574}; call(G.small6_2674, undefined, t170159, uint32_t(2)); });
(void)({ const Value t170160 = P15_76575; ({ const Value t170161[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t170162 = T5_76574; ({ const Value t170163[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t170162, NM(176), SITE(113594), t170163, uint32_t(1)); }); }), Value(1.6)}; invoke(t170160, NM(261), SITE(113595), t170161, uint32_t(3)); }); });
(void)({ const Value t170164 = P15_76575; ({ const Value t170165[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t170166 = T5_76574; ({ const Value t170167[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t170166, NM(176), SITE(113596), t170167, uint32_t(1)); }); })}; invoke(t170164, NM(107), SITE(113597), t170165, uint32_t(5)); }); });
if ((less(get(get(K_76572, NM(186), SITE(113598)), NM(218), SITE(113599)), Value(0.5), 0) && less(get(get(K_76572, NM(145), SITE(113600)), NM(129), SITE(113601)), Value(20.0), 1))) {
{
(void)({ const Value t170168[] = {K_76572, add(get(q2_76573, NM(77), SITE(113602)), Value(0.3)), get(q2_76573, NM(133), SITE(113603)), get(q2_76573, NM(135), SITE(113604)), made(SHAPE(1863), {TX(65), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_76572, NM(148), SITE(113605))) * 6.0)))))})})}; call(G.swim_2680, undefined, t170168, uint32_t(5)); });
(void)({ const Value t170169 = P15_76575; ({ const Value t170170[] = {({ const Value t170171 = global(NM(169), SITE(113606)); ({ const Value t170172[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12442, "", 2, {K_76572, q2_76573}, 2))}; invoke(t170171, NM(125), SITE(113607), t170172, uint32_t(2)); }); }), ({ const Value t170173 = K_76572; ({ const Value t170174[] = {G.WHITE16_2662, Value(0.5)}; invoke(t170173, NM(248), SITE(113608), t170174, uint32_t(2)); }); }), Value(0.8)}; invoke(t170169, NM(261), SITE(113609), t170170, uint32_t(3)); }); });
}
}
return undefined;
}
// tortoise 85889
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_76809 = c[0]; Value q2_76810 = c[1]; Value T5_76811 = c[2]; 
const Value t170857 = listOf(({ const Value t170856[] = {get(K_76809, NM(148), SITE(114084)), Value(0.06), Value(3.0)}; call(G.turn_2706, undefined, t170856, uint32_t(3)); })); Value at15_76812 = element(t170857, 0.0); Value dir_76813 = element(t170857, 1.0);
(void)({ const Value t170858 = K_76809; ({ const Value t170859[] = {TX(1075), add(get(q2_76810, NM(77), SITE(114085)), at15_76812), get(q2_76810, NM(133), SITE(114086)), made(SHAPE(1867), {dir_76813, TX(340), Value(1.7)})}; invoke(t170858, NM(973), SITE(114087), t170859, uint32_t(4)); }); });
return undefined;
}
// shade 86247
Value w12502(const Call& c) { (void)c;      
return undefined;
}
// feedstore 87587
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K_77478 = c[0]; Value i_77479 = c[1]; Value T5_77480 = c[2]; 
Value P15_77481 = ({ const Value t172816[] = {K_77478, T5_77480}; call(G.P04_2737, undefined, t172816, uint32_t(2)); }); const Value t172817 = T5_77480; needObject(t172817); Value mat5_77482 = get(t172817, NM(255), SITE(115190)); Value r_77483 = get(t172817, NM(152), SITE(115191)); double k_77484 = Jmod(num(get(i_77479, NM(131), SITE(115192))), 3.0); Value wall5_77485 = ({ const Value t172818[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_77484)}; call(mat5_77482, undefined, t172818, uint32_t(1)); }); Value w_77486 = ({ const Value t172819[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_77482, undefined, t172819, uint32_t(1)); });
(void)({ const Value t172820 = P15_77481; ({ const Value t172821[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_77485}; invoke(t172820, NM(107), SITE(115193), t172821, uint32_t(5)); }); });
(void)({ const Value t172822 = P15_77481; ({ const Value t172823[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_77485}; invoke(t172822, NM(107), SITE(115194), t172823, uint32_t(5)); }); });
(void)({ const Value t172824 = P15_77481; ({ const Value t172825[] = {TX(8471), Value(0.0), Value(5.8), Value(1.5), w_77486}; invoke(t172824, NM(37), SITE(115195), t172825, uint32_t(5)); }); });
(void)({ const Value t172826 = P15_77481; ({ const Value t172827[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t172828[] = {G.TIN4_2735}; call(mat5_77482, undefined, t172828, uint32_t(1)); })}; invoke(t172826, NM(260), SITE(115196), t172827, uint32_t(2)); }); });
(void)({ const Value t172829 = P15_77481; ({ const Value t172830[] = {({ const Value t172831 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t172832[] = {Value(function(w12585, "", 1, {}, 2))}; invoke(t172831, NM(16), SITE(115197), t172832, uint32_t(1)); }); }), w_77486, Value(1.6)}; invoke(t172829, NM(261), SITE(115198), t172830, uint32_t(3)); }); });
for (Walk t172833(listed({Value((-11.0)), Value(4.4)})); t172833.next();) { Value x_77488 = t172833.now();
(void)({ const Value t172834 = P15_77481; ({ const Value t172835[] = {x_77488, Value(0.9), Value(5.0), Value(1.8), ({ const Value t172836[] = {K_77478, ({ const Value t172837[] = {add(x_77488, Value(20.0))}; call(r_77483, undefined, t172837, uint32_t(1)); })}; call(G.pane3_2428, undefined, t172836, uint32_t(2)); })}; invoke(t172834, NM(107), SITE(115199), t172835, uint32_t(5)); }); });
}
(void)({ const Value t172838 = P15_77481; ({ const Value t172839[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t172840[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_77482, undefined, t172840, uint32_t(1)); })}; invoke(t172838, NM(107), SITE(115200), t172839, uint32_t(5)); }); });
{ double e_77489 = 0.0;
for (; (e_77489 < 6.0); (e_77489 = (e_77489 + 1.0))) {
(void)({ const Value t172842 = P15_77481; ({ const Value t172843[] = {Value((14.6 + (Jmod(e_77489, 3.0) * 1.5))), Value((double(i32((e_77489 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t172844[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_77482, undefined, t172844, uint32_t(1)); })}; invoke(t172842, NM(107), SITE(115201), t172843, uint32_t(5)); }); });
} }
{ double e_77490 = 0.0;
for (; (e_77490 < 4.0); (e_77490 = (e_77490 + 1.0))) {
(void)({ const Value t172846 = P15_77481; ({ const Value t172847[] = {Value(((-6.0) + (e_77490 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_77490) & i32(1.0))))), ({ const Value t172848[] = {(truthy(double(i32(e_77490) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_77482, undefined, t172848, uint32_t(1)); })}; invoke(t172846, NM(107), SITE(115202), t172847, uint32_t(5)); }); });
} }
(void)({ const Value t172849 = K_77478; ({ const Value t172850[] = {TX(1033), get(i_77479, NM(77), SITE(115203)), get(i_77479, NM(133), SITE(115204)), made(SHAPE(1873), {({ const Value t172851 = P15_77481; ({ const Value t172852[] = {Value(7.8)}; invoke(t172851, NM(256), SITE(115205), t172852, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6890), TX(8472), Value(0.8)})}; invoke(t172849, NM(973), SITE(115206), t172850, uint32_t(4)); }); });
(void)({ const Value t172853[] = {K_77478, made(SHAPE(460), {TX(1338), Value((num(get(i_77479, NM(77), SITE(115207))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t172854 = G.COATS4_2678; element(t172854, Jmod(num(get(i_77479, NM(131), SITE(115208))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77479, NM(133), SITE(115209))) - 2.0)), Value(function(w12586, "", 1, {K_77478, i_77479}, 2))}; call(G.park_2677, undefined, t172853, uint32_t(4)); });
if (truthy(({ const Value t172855[] = {K_77478}; call(G.day13_2742, undefined, t172855, uint32_t(1)); }))) {
(void)({ const Value t172856 = K_77478; ({ const Value t172857[] = {add(get(i_77479, NM(77), SITE(115210)), Value(13.6)), Value((num(get(i_77479, NM(133), SITE(115211))) - 1.6)), ({ Obj* t172858 = object(3); copyInto(t172858, ({ const Value t172859 = K_77478; ({ const Value t172860[] = {get(i_77479, NM(131), SITE(115212))}; invoke(t172859, NM(368), SITE(115213), t172860, uint32_t(1)); }); })); t172858->put(NM(138), TX(666)); t172858->put(NM(139), Value(1.0)); Value{t172858}; })}; invoke(t172856, NM(151), SITE(115214), t172857, uint32_t(3)); }); });
}
(void)({ const Value t172861[] = {K_77478, P15_77481, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172861, uint32_t(6)); });
return undefined;
}
// regions8 88836
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value base10_78304 = c[0]; Value deco_78305 = c[1]; 
return made(SHAPE(1878), {({ Obj* t175341 = object(42); copyInto(t175341, base10_78304); t175341->put(NM(64), TX(8492)); t175341->put(NM(1441), listed({Value(150.0), Value(140.0), Value(126.0)})); t175341->put(NM(438), Value(5.4)); t175341->put(NM(70), Value(4000.0)); t175341->put(NM(492), Value(0.4)); t175341->put(NM(413), listed({Value(360.0), Value(480.0)})); t175341->put(NM(493), Value(0.3)); t175341->put(NM(303), Value(3.0)); t175341->put(NM(431), Value(60.0)); t175341->put(NM(432), Value(28.0)); t175341->put(NM(152), listed({Value(900.0), Value(3400.0)})); t175341->put(NM(453), Value(0.75)); t175341->put(NM(457), Value(5.0)); t175341->put(NM(288), Value(3.0)); t175341->put(NM(428), listed({TX(56)})); t175341->put(NM(124), Value(true)); t175341->put(NM(60), Value(2.2)); t175341->put(NM(500), Value(9.0)); t175341->put(NM(615), TX(178)); t175341->put(NM(482), Value(false)); t175341->put(NM(475), listed({Value(900.0), Value(1300.0)})); t175341->put(NM(477), Value(true)); t175341->put(NM(3101), Value(true)); t175341->put(NM(437), made(SHAPE(1109), {Value(0.0)})); t175341->put(NM(439), Value(4.0)); t175341->put(NM(479), Value(false)); t175341->put(NM(480), Value(true)); t175341->put(NM(566), G.city_2793); t175341->put(NM(467), Value(array())); t175341->put(NM(1316), Value(0.0)); t175341->put(NM(3102), Value(1.0)); t175341->put(NM(473), listed({listed({TX(8493), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8494), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8495), Value(1900.0), Value(4200.0)}), listed({TX(8496), Value(330.0), Value(520.0)}), listed({TX(7347), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8497), Value(420.0), Value(800.0)}), listed({TX(8498), Value(380.0), Value(700.0)})})); t175341->put(NM(381), listed({Value(156.0), Value(150.0), Value(118.0)})); t175341->put(NM(876), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t175341->put(NM(78), listed({Value(0.002), Value(8.0)})); t175341->put(NM(234), Value(0.0)); t175341->put(NM(111), Value(0.0)); t175341->put(NM(921), get(deco_78305, NM(921), SITE(116572))); t175341->put(NM(510), listed({listed({TX(6548), Value(5.0)}), listed({TX(8499), Value(3.0)}), listed({TX(6908), Value(0.8)}), listed({TX(6549), Value(1.0)}), listed({TX(7605), Value(0.5)})})); t175341->put(NM(87), listed({listed({TX(8500), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2809}), listed({TX(863), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2809}), listed({TX(8501), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2809}), listed({TX(8502), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12722, "", 1, {}, 2))}), listed({TX(8503), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2808}), listed({TX(8504), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8505), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8506), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2808}), listed({TX(8507), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t175341->put(NM(1457), listed({listed({TX(8508), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8509), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t175341}; })});
}
// fair3 88885
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value e_78309 = c[0]; 
return ({ const Value t175344 = ({ const Value t175343 = ({ const Value t175342[] = {e_78309}; call(G.day15_2812, undefined, t175342, uint32_t(1)); }); !truthy(t175343) ? t175343 : Value(less(get(get(e_78309, NM(145), SITE(116577)), NM(128), SITE(116578)), Value(0.15), 0)); }); !truthy(t175344) ? t175344 : Value(less(get(get(e_78309, NM(145), SITE(116579)), NM(201), SITE(116580)), Value(0.85), 0)); });
}
// species 89329
Value w12757(const Call& c) { (void)c;     Value r_78376 = c[0]; 
return (less(r_78376, Value(0.4), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : (less(r_78376, Value(0.7), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(11.0)})));
}
// function 89500
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value e_78388 = c[0]; 
return ({ const Value t175406 = ({ const Value t175405[] = {e_78388}; call(G.day15_2812, undefined, t175405, uint32_t(1)); }); !truthy(t175406) ? t175406 : Value(less(get(get(e_78388, NM(145), SITE(116622)), NM(128), SITE(116623)), Value(0.3), 0)); });
}
// slab 90449
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78687 = c[0]; Value w_78688 = c[1]; Value h4_78689 = c[2]; Value sd_78690 = c[3]; 
Value st4_78692 = ({ Value t175879 = G.STONE3_2884; element(t175879, Jmod(num(sd_78690), 5.0)); }); double a2_78693 = ((-num(w_78688)) / 2.0); double s2_78694 = (less(f12852(1.0, sd_78690), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175880 = B13_78687; ({ const Value t175881[] = {({ const Value t175882 = listed({listed({Value(a2_78693), Value(0.0)}), listed({Value(a2_78693), Value((num(h4_78689) - (num(w_78688) * 0.3)))}), listed({Value(a2_78693), h4_78689, Value((a2_78693 + (num(w_78688) * 0.34))), h4_78689}), listed({Value((num(w_78688) / 2.0)), h4_78689}), listed({Value((num(w_78688) / 2.0)), Value(0.0)})}); ({ const Value t175883[] = {Value(function(w12853, "", 1, {Value(s2_78694)}, 2))}; invoke(t175882, NM(16), SITE(116979), t175883, uint32_t(1)); }); }), st4_78692}; invoke(t175880, NM(260), SITE(116980), t175881, uint32_t(2)); }); });
(void)({ const Value t175884 = B13_78687; ({ const Value t175885[] = {Value((a2_78693 + 1.2)), Value(((num(w_78688) / 2.0) - 1.2)), Value(5.0), Value((num(h4_78689) - (num(w_78688) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_78690}; invoke(t175884, NM(1630), SITE(116981), t175885, uint32_t(9)); }); });
double x_78695 = ({ double t175886 = (s2_78694 * num(w_78688)); (t175886 * (0.16 + (0.1 * num(f12852(2.0, sd_78690))))); });
(void)({ const Value t175887 = B13_78687; ({ const Value t175888[] = {Value((x_78695 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_78689) - 2.0)), ({ const Value t175889 = B13_78687; ({ const Value t175890[] = {G.COOL2_2878, Value(0.75), Value(0.2)}; invoke(t175889, NM(126), SITE(116982), t175890, uint32_t(3)); }); }), Value(0.0)}; invoke(t175887, NM(107), SITE(116983), t175888, uint32_t(6)); }); });
(void)({ const Value t175891 = B13_78687; ({ const Value t175892[] = {listed({listed({Value(x_78695), Value(2.0)}), listed({Value(x_78695), Value((num(h4_78689) - 3.0))})}), ({ const Value t175893 = B13_78687; ({ const Value t175894[] = {G.COOL2_2878, Value(0.9), Value(0.5)}; invoke(t175893, NM(126), SITE(116984), t175894, uint32_t(3)); }); }), Value(0.5)}; invoke(t175891, NM(48), SITE(116985), t175892, uint32_t(3)); }); });
{ double y_78700 = (24.0 + (10.0 * num(f12852(3.0, sd_78690))));
for (; ({ double t175897 = y_78700; (t175897 < (num(h4_78689) - 18.0)); }); (void)(y_78700 = ({ double t175895 = y_78700; (t175895 + (36.0 + (12.0 * num(f12852(double(i32(y_78700) | i32(0.0)), sd_78690))))); }))) {
{
(void)({ const Value t175898 = B13_78687; ({ const Value t175899[] = {Value(a2_78693), Value(y_78700), w_78688, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t175898, NM(107), SITE(116986), t175899, uint32_t(6)); }); });
(void)({ const Value t175900 = B13_78687; ({ const Value t175901[] = {Value(a2_78693), Value(y_78700), w_78688, Value(0.7), st4_78692, Value(0.0)}; invoke(t175900, NM(107), SITE(116987), t175901, uint32_t(6)); }); });
(void)({ const Value t175902 = B13_78687; ({ const Value t175903[] = {Value((a2_78693 + 0.5)), Value((y_78700 + 0.6)), Value((num(w_78688) - 1.0)), Value(3.2), add(sd_78690, Value(double(i32(y_78700) | i32(0.0))))}; invoke(t175902, NM(71), SITE(116988), t175903, uint32_t(5)); }); });
if (truthy(get(B13_78687, NM(140), SITE(116989)))) {
(void)({ const Value t175904 = B13_78687; ({ const Value t175905[] = {Value(0.0), Value((y_78700 + 3.0)), Value((num(w_78688) * 0.7)), G.WARM20_2877, Value(0.3)}; invoke(t175904, NM(329), SITE(116990), t175905, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t175906[] = {B13_78687, Value((num(w_78688) * 0.6)), h4_78689, sd_78690}; call(G.roofing_2893, undefined, t175906, uint32_t(4)); });
(void)({ const Value t175907 = B13_78687; ({ const Value t175908[] = {Value(a2_78693), Value(0.0), w_78688, Value((num(h4_78689) * 0.97)), Value(0.22)}; invoke(t175907, NM(15), SITE(116991), t175908, uint32_t(5)); }); });
return undefined;
}
// stall 90989
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79082 = c[0]; Value w_79083 = c[1]; Value h4_79084 = c[2]; Value sd_79085 = c[3]; 
Value A3_79086 = ({ Value t176676 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t176676, Jmod(num(sd_79085), 5.0)); });
for (Walk t176677(listed({Value((-1.55)), Value(1.5)})); t176677.next();) { Value x_79087 = t176677.now();
(void)({ const Value t176678 = B13_79082; ({ const Value t176679[] = {x_79087, Value(0.0), Value(0.07), Value(2.6), G.POST2_2917}; invoke(t176678, NM(107), SITE(117292), t176679, uint32_t(5)); }); });
}
(void)({ const Value t176680 = B13_79082; ({ const Value t176681[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t176680, NM(107), SITE(117293), t176681, uint32_t(5)); }); });
{ double r_79088 = 0.0;
for (; (r_79088 < 2.0); (r_79088 = (r_79088 + 1.0))) {
{ double i_79089 = 0.0;
for (; (i_79089 < 12.0); (i_79089 = (i_79089 + 1.0))) {
(void)({ const Value t176684 = B13_79082; ({ const Value t176685[] = {Value(({ double t176686 = ((-1.5) + (i_79089 * 0.27)); (t176686 + (r_79088 * 0.1)); })), Value((1.13 + (r_79088 * 0.15))), Value(0.13), ({ const Value t176687[] = {B13_79082, ((Jmod(num(sd_79085), 5.0) == 3.0) ? ({ Value t176688 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t176688, double(i32(i_79089) & i32(3.0))); }) : ({ Value t176690 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t176690, double(i32(num(add(Value(({ double t176689 = std::floor((i_79089 / 3.0)); (t176689 + r_79088); })), sd_79085))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2903, undefined, t176687, uint32_t(3)); })}; invoke(t176684, NM(246), SITE(117294), t176685, uint32_t(4)); }); });
} }
} }
{ double e_79090 = 0.0;
for (; (e_79090 < 8.0); (e_79090 = (e_79090 + 1.0))) {
(void)({ const Value t176692 = B13_79082; ({ const Value t176693[] = {listed({listed({Value(((-1.6) + (e_79090 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_79090 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_79090 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_79090 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_79090) & i32(1.0))) ? A3_79086 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t176692, NM(260), SITE(117295), t176693, uint32_t(3)); }); });
} }
if (truthy(get(B13_79082, NM(140), SITE(117296)))) {
{
(void)({ const Value t176694 = B13_79082; ({ const Value t176695[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2877}; invoke(t176694, NM(246), SITE(117297), t176695, uint32_t(4)); }); });
(void)({ const Value t176696 = B13_79082; ({ const Value t176697[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2877, Value(0.6)}; invoke(t176696, NM(329), SITE(117298), t176697, uint32_t(5)); }); });
}
}
return undefined;
}
// dogwalk 101033
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K_82436 = c[0]; Value q2_82437 = c[1]; Value T5_82438 = c[2]; 
(void)({ const Value t184687[] = {K_82436, get(q2_82437, NM(77), SITE(121704)), get(q2_82437, NM(133), SITE(121705)), get(q2_82437, NM(135), SITE(121706)), Value(46.0), Value(1.1), Value(object()), Value(function(w13559, "", 3, {K_82436, q2_82437, T5_82438}, 2))}; call(G.goes_3270, undefined, t184687, uint32_t(8)); });
return undefined;
}
// steamvent 101794
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K_83014 = c[0]; Value q2_83015 = c[1]; Value T5_83016 = c[2]; 
Value P15_83017 = ({ const Value t186408[] = {K_83014, T5_83016}; call(G.at8_3305, undefined, t186408, uint32_t(2)); }); Value f3_83018 = ({ const Value t186409[] = {K_83014}; call(G.near6_2426, undefined, t186409, uint32_t(1)); });
(void)({ const Value t186410 = T5_83016; ({ const Value t186411[] = {get(T5_83016, NM(7), SITE(122704)), get(T5_83016, NM(8), SITE(122705)), Value(0.8)}; invoke(t186410, NM(330), SITE(122706), t186411, uint32_t(3)); }); });
(void)({ const Value t186412 = P15_83017; ({ const Value t186413[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t186414[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_83018, undefined, t186414, uint32_t(1)); })}; invoke(t186412, NM(107), SITE(122707), t186413, uint32_t(5)); }); });
(void)({ const Value t186415 = P15_83017; ({ const Value t186416[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t186417[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_83018, undefined, t186417, uint32_t(1)); }), Value(2.2)}; invoke(t186415, NM(261), SITE(122708), t186416, uint32_t(3)); }); });
{ double e_83019 = 0.0;
for (; (e_83019 < 3.0); (e_83019 = (e_83019 + 1.0))) {
(void)({ const Value t186419 = P15_83017; ({ const Value t186420[] = {Value(((-0.6) + (e_83019 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t186421[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_83018, undefined, t186421, uint32_t(1)); }), Value(false)}; invoke(t186419, NM(107), SITE(122709), t186420, uint32_t(6)); }); });
} }
(void)({ const Value t186422[] = {K_83014, P15_83017, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_83015, NM(135), SITE(122710))}; call(G.steam_3208, undefined, t186422, uint32_t(8)); });
return undefined;
}
// valley3 102370
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value X_83294 = c[0]; Value z_83295 = c[1]; Value base10_83296 = c[2]; Value k_83297 = c[3]; Value sd_83298 = c[4]; 
Value n3_83299 = ({ const Value t186965[] = {sd_83298, k_83297, X_83294, Value(((num(z_83295) * 0.42) + 200.0)), Value(((num(z_83295) * 0.15) + 60.0)), Value(((num(z_83295) * 0.05) + 20.0))}; call(G.N34_3354, undefined, t186965, uint32_t(6)); }); double edge5_83300 = (210.0 + (90.0 * num(({ const Value t186966[] = {sd_83298, Value(611.0), Value((num(X_83294) / 1100.0))}; call(G.noise_229, undefined, t186966, uint32_t(3)); })))); double off3_83301 = Jmax(0.0, (num(z_83295) - edge5_83300)); Value r_83302 = ({ const Value t186967[] = {sd_83298, add(k_83297, Value(100.0)), X_83294, Value(((num(z_83295) * 0.24) + 260.0))}; call(G.ribs2_3356, undefined, t186967, uint32_t(4)); });
return Value(({ double t186972 = ({ double t186971 = ({ double t186970 = ({ double t186969 = ({ double t186968 = (num(base10_83296) - 0.5); (t186968 + ((Jmin(num(z_83295), 260.0) * 0.006) * num(n3_83299))); }); (t186969 + ((Jmin(off3_83301, 900.0) * 0.5) * (0.3 + (1.0 * num(r_83302))))); }); (t186970 + (less(z_83295, Value(1500.0), 1) ? (200.0 * num(r_83302)) : 0.0)); }); (t186971 + (less(z_83295, Value(5000.0), 1) ? (460.0 * num(r_83302)) : 0.0)); }); (t186972 + (less(z_83295, Value(12000.0), 1) ? (700.0 * num(r_83302)) : 0.0)); }));
}
// coop 104892
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83930 = c[0]; Value sc_83931 = c[1]; Value L3_83932 = c[2]; Value i_83933 = c[3]; 
const Value t187974 = T5_83930; needObject(t187974); Value a2_83934 = get(t187974, NM(120), SITE(123703)); Value box10_83935 = get(t187974, NM(107), SITE(123704)); Value m3_83936 = get(i_83933, NM(77), SITE(123705)); Value steel_83937 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_83938 = 4.55; double w_83939 = 6.4;
(void)({ const Value t187975[] = {Value((num(m3_83936) - w_83939)), add(m3_83936, Value(w_83939)), Value(7.0), Value(17.6), Value(y_83938), Value((y_83938 + 0.42)), ({ const Value t187976 = sc_83931; ({ const Value t187977[] = {steel_83937}; invoke(t187976, NM(296), SITE(123706), t187977, uint32_t(1)); }); })}; call(box10_83935, undefined, t187975, uint32_t(7)); });
(void)({ const Value t187978[] = {T5_83930, L3_83932, Value(((num(m3_83936) - w_83939) - 0.02)), add(add(m3_83936, Value(w_83939)), Value(0.02)), Value(6.98), Value(17.62), Value((y_83938 + 0.13)), Value((y_83938 + 0.29)), G.BARN_584}; call(G.ring3_3481, undefined, t187978, uint32_t(9)); });
for (Walk t187979(listed({Value((-4.8)), Value(4.8)})); t187979.next();) { Value s2_83950 = t187979.now();
(void)({ const Value t187980[] = {Value((num(add(m3_83936, s2_83950)) - 0.09)), add(add(m3_83936, s2_83950), Value(0.09)), Value((G.P13_3476 - 0.09)), Value((G.P13_3476 + 0.09)), Value(0.15), Value(y_83938), steel_83937}; call(box10_83935, undefined, t187980, uint32_t(7)); });
}
Value wall5_83940 = (truthy(Jmod(num(get(i_83933, NM(131), SITE(123707))), 3.0)) ? steel_83937 : ({ const Value t187981[] = {i_83933}; call(G.brickOf_585, undefined, t187981, uint32_t(1)); })); Value s0_83941 = add(m3_83936, Value(9.4)); Value s1_83942 = add(m3_83936, Value(14.2)); double o0_83943 = 28.0; double o1_83944 = 33.6; double O2_83945 = ((o0_83943 + o1_83944) / 2.0); double h4_83946 = 16.4; double r_83947 = 18.2; Value cap4_83948 = ({ const Value t187982 = sc_83931; ({ const Value t187983[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t187982, NM(296), SITE(123708), t187983, uint32_t(1)); }); }); Value dark5_83949 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t187984[] = {s0_83941, s1_83942, Value(o0_83943), Value(o1_83944), Value((num(({ const Value t187985 = global(NM(14), SITE(123709)); ({ Arr* t187986 = array(2); t187986->push(Value(0.0)); spread(t187986, ({ const Value t187987 = listed({s0_83941, s1_83942}); ({ const Value t187988[] = {Value(function(w13856, "", 1, {Value(o0_83943), Value(o1_83944), T5_83930}, 2))}; invoke(t187987, NM(490), SITE(123710), t187988, uint32_t(1)); }); })); const Value t187986r = invoke(t187985, NM(302), SITE(123711), t187986->a, uint32_t(t187986->n)); keep(t187986); t187986r; }); })) - 0.25)), Value(h4_83946), wall5_83940}; call(box10_83935, undefined, t187984, uint32_t(7)); });
(void)({ const Value t187989 = L3_83932; ({ const Value t187990[] = {({ const Value t187991[] = {Value((num(s0_83941) - 0.3)), Value((o0_83943 - 0.3)), Value((h4_83946 - 0.1))}; call(a2_83934, undefined, t187991, uint32_t(3)); }), ({ const Value t187992[] = {Value((num(s0_83941) - 0.3)), Value((o1_83944 + 0.3)), Value((h4_83946 - 0.1))}; call(a2_83934, undefined, t187992, uint32_t(3)); }), ({ const Value t187993[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value((o1_83944 + 0.3)), Value(r_83947)}; call(a2_83934, undefined, t187993, uint32_t(3)); }), ({ const Value t187994[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value((o0_83943 - 0.3)), Value(r_83947)}; call(a2_83934, undefined, t187994, uint32_t(3)); }), cap4_83948, Value(3.0)}; invoke(t187989, NM(1650), SITE(123712), t187990, uint32_t(6)); }); });
(void)({ const Value t187995 = L3_83932; ({ const Value t187996[] = {({ const Value t187997[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value((o0_83943 - 0.3)), Value(r_83947)}; call(a2_83934, undefined, t187997, uint32_t(3)); }), ({ const Value t187998[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value((o1_83944 + 0.3)), Value(r_83947)}; call(a2_83934, undefined, t187998, uint32_t(3)); }), ({ const Value t187999[] = {add(s1_83942, Value(0.3)), Value((o1_83944 + 0.3)), Value((h4_83946 - 0.1))}; call(a2_83934, undefined, t187999, uint32_t(3)); }), ({ const Value t188000[] = {add(s1_83942, Value(0.3)), Value((o0_83943 - 0.3)), Value((h4_83946 - 0.1))}; call(a2_83934, undefined, t188000, uint32_t(3)); }), ({ const Value t188001[] = {cap4_83948, Value(0.8)}; call(G.dim4_3477, undefined, t188001, uint32_t(2)); }), Value(3.0)}; invoke(t187995, NM(1650), SITE(123713), t187996, uint32_t(6)); }); });
(void)({ const Value t188002 = L3_83932; ({ const Value t188003[] = {({ const Value t188004[] = {s1_83942, Value(o0_83943), Value(h4_83946)}; call(a2_83934, undefined, t188004, uint32_t(3)); }), ({ const Value t188005[] = {s0_83941, Value(o0_83943), Value(h4_83946)}; call(a2_83934, undefined, t188005, uint32_t(3)); }), ({ const Value t188006[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value(o0_83943), Value((r_83947 - 0.1))}; call(a2_83934, undefined, t188006, uint32_t(3)); }), ({ const Value t188007[] = {Value((num(add(s0_83941, s1_83942)) / 2.0)), Value(o0_83943), Value((r_83947 - 0.1))}; call(a2_83934, undefined, t188007, uint32_t(3)); }), ({ const Value t188008[] = {wall5_83940, Value(0.76)}; call(G.dim4_3477, undefined, t188008, uint32_t(2)); }), Value(3.0)}; invoke(t188002, NM(1650), SITE(123714), t188003, uint32_t(6)); }); });
{
double q2_83953 = 14.2;
(void)({ const Value t188009 = L3_83932; ({ const Value t188010[] = {({ const Value t188011[] = {Value((num(s0_83941) - 0.03)), Value((O2_83945 - 0.4)), Value(q2_83953)}; call(a2_83934, undefined, t188011, uint32_t(3)); }), ({ const Value t188012[] = {Value((num(s0_83941) - 0.03)), Value((O2_83945 + 0.4)), Value(q2_83953)}; call(a2_83934, undefined, t188012, uint32_t(3)); }), ({ const Value t188013[] = {Value((num(s0_83941) - 0.03)), Value((O2_83945 + 0.4)), Value((q2_83953 + 0.7))}; call(a2_83934, undefined, t188013, uint32_t(3)); }), ({ const Value t188014[] = {Value((num(s0_83941) - 0.03)), Value((O2_83945 - 0.4)), Value((q2_83953 + 0.7))}; call(a2_83934, undefined, t188014, uint32_t(3)); }), dark5_83949, Value(3.0)}; invoke(t188009, NM(1650), SITE(123715), t188010, uint32_t(6)); }); });
(void)({ const Value t188015 = L3_83932; ({ const Value t188016[] = {({ const Value t188017[] = {add(s0_83941, Value(2.8)), Value((o0_83943 - 0.03)), Value(q2_83953)}; call(a2_83934, undefined, t188017, uint32_t(3)); }), ({ const Value t188018[] = {add(s0_83941, Value(2.0)), Value((o0_83943 - 0.03)), Value(q2_83953)}; call(a2_83934, undefined, t188018, uint32_t(3)); }), ({ const Value t188019[] = {add(s0_83941, Value(2.0)), Value((o0_83943 - 0.03)), Value((q2_83953 + 0.7))}; call(a2_83934, undefined, t188019, uint32_t(3)); }), ({ const Value t188020[] = {add(s0_83941, Value(2.8)), Value((o0_83943 - 0.03)), Value((q2_83953 + 0.7))}; call(a2_83934, undefined, t188020, uint32_t(3)); }), dark5_83949, Value(3.0)}; invoke(t188015, NM(1650), SITE(123716), t188016, uint32_t(6)); }); });
(void)({ const Value t188021 = L3_83932; ({ const Value t188022[] = {({ const Value t188023[] = {Value((num(s0_83941) - 0.06)), Value((o0_83943 + 0.8)), Value(0.0)}; call(a2_83934, undefined, t188023, uint32_t(3)); }), ({ const Value t188024[] = {Value((num(s0_83941) - 0.06)), Value((o0_83943 + 1.0)), Value(0.0)}; call(a2_83934, undefined, t188024, uint32_t(3)); }), ({ const Value t188025[] = {Value((num(s0_83941) - 0.06)), Value((o0_83943 + 1.0)), Value(15.8)}; call(a2_83934, undefined, t188025, uint32_t(3)); }), ({ const Value t188026[] = {Value((num(s0_83941) - 0.06)), Value((o0_83943 + 0.8)), Value(15.8)}; call(a2_83934, undefined, t188026, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t188021, NM(1650), SITE(123717), t188022, uint32_t(6)); }); });
}
return Value(y_83938);
}
// disc 106716
Value w13971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84639 = c[0]; Value y_84640 = c[1]; Value r_84641 = c[2]; Value d_84642 = c[3]; Value c2_84643 = c[4]; Value t188989 = c[5]; if (t188989.undef()) t188989 = Value(3.0); Value k_84644 = t188989; 
if (!truthy(get(self, NM(1750), SITE(124303)))) {
{
(void)({ const Value t188990 = self; ({ const Value t188991[] = {listed({listed({Value((num(X_84639) - num(r_84641))), Value((num(y_84640) - num(r_84641))), d_84642}), listed({add(X_84639, r_84641), Value((num(y_84640) - num(r_84641))), d_84642}), listed({add(X_84639, r_84641), add(y_84640, r_84641), d_84642}), listed({Value((num(X_84639) - num(r_84641))), add(y_84640, r_84641), d_84642})}), c2_84643, k_84644}; invoke(t188990, NM(674), SITE(124304), t188991, uint32_t(3)); }); });
(void)({ const double t188993 = 1.0; set(({ Value t188992 = get(self, NM(196), SITE(124305)); element(t188992, (num(lengthOf(get(self, NM(196), SITE(124306)), SITE(124307))) - 1.0)); }), NM(137), Value(t188993), SITE(124308)); t188993; });
return undefined;
}
}
double a2_84645 = (num(r_84641) * 0.414);
(void)({ const Value t188994 = self; ({ const Value t188995[] = {listed({listed({Value((num(X_84639) - a2_84645)), Value((num(y_84640) - num(r_84641))), d_84642}), listed({add(X_84639, Value(a2_84645)), Value((num(y_84640) - num(r_84641))), d_84642}), listed({add(X_84639, r_84641), Value((num(y_84640) - a2_84645)), d_84642}), listed({Value((num(X_84639) - num(r_84641))), Value((num(y_84640) - a2_84645)), d_84642})}), c2_84643, k_84644}; invoke(t188994, NM(674), SITE(124309), t188995, uint32_t(3)); }); });
(void)({ const Value t188996 = self; ({ const Value t188997[] = {Value((num(X_84639) - num(r_84641))), add(X_84639, r_84641), Value((num(y_84640) - a2_84645)), add(y_84640, Value(a2_84645)), d_84642, c2_84643, k_84644}; invoke(t188996, NM(356), SITE(124310), t188997, uint32_t(7)); }); });
(void)({ const Value t188998 = self; ({ const Value t188999[] = {listed({listed({Value((num(X_84639) - num(r_84641))), add(y_84640, Value(a2_84645)), d_84642}), listed({add(X_84639, r_84641), add(y_84640, Value(a2_84645)), d_84642}), listed({add(X_84639, Value(a2_84645)), add(y_84640, r_84641), d_84642}), listed({Value((num(X_84639) - a2_84645)), add(y_84640, r_84641), d_84642})}), c2_84643, k_84644}; invoke(t188998, NM(674), SITE(124311), t188999, uint32_t(3)); }); });
return undefined;
}
// tent 106869
Value w13987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84765 = c[0]; Value d_84766 = c[1]; Value w_84767 = c[2]; Value c2_84768 = c[3]; Value t189227 = c[4]; if (t189227.undef()) t189227 = Value(3.0); Value deep4_84769 = t189227; 
(void)({ const Value t189228 = self; ({ const Value t189229[] = {X_84765, d_84766}; invoke(t189228, NM(53), SITE(124431), t189229, uint32_t(2)); }); });
for (Walk t189230(listed({add(X_84765, Value(0.05)), Value((num(add(X_84765, w_84767)) - 0.05))})); t189230.next();) { Value q2_84770 = t189230.now();
for (Walk t189231(listed({d_84766, add(d_84766, deep4_84769)})); t189231.next();) { Value e_84771 = t189231.now();
(void)({ const Value t189232 = self; ({ const Value t189233[] = {q2_84770, e_84771, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3574, NM(1748), SITE(124432))}; invoke(t189232, NM(478), SITE(124433), t189233, uint32_t(6)); }); });
}
}
(void)({ const Value t189234 = self; ({ const Value t189235[] = {Value((num(X_84765) - 0.1)), add(add(X_84765, w_84767), Value(0.1)), Value((num(d_84766) - 0.1)), add(d_84766, Value((num(deep4_84769) / 2.0))), Value(2.15), Value(2.95), c2_84768}; invoke(t189234, NM(434), SITE(124434), t189235, uint32_t(7)); }); });
(void)({ const Value t189236 = self; ({ const Value t189237[] = {Value((num(X_84765) - 0.1)), add(add(X_84765, w_84767), Value(0.1)), add(add(d_84766, deep4_84769), Value(0.1)), add(d_84766, Value((num(deep4_84769) / 2.0))), Value(2.15), Value(2.95), ({ const Value t189238[] = {c2_84768, Value(0.8)}; call(G.dim8_3573, undefined, t189238, uint32_t(2)); })}; invoke(t189236, NM(434), SITE(124435), t189237, uint32_t(7)); }); });
(void)({ const Value t189239 = self; ({ const Value t189240[] = {Value((num(X_84765) - 0.1)), add(add(X_84765, w_84767), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_84766) - 0.1)), ({ const Value t189241[] = {c2_84768, Value(0.88)}; call(G.dim8_3573, undefined, t189241, uint32_t(2)); })}; invoke(t189239, NM(356), SITE(124436), t189240, uint32_t(6)); }); });
for (Walk t189242(listed({Value((num(X_84765) - 0.1)), add(add(X_84765, w_84767), Value(0.1))})); t189242.next();) { Value q2_84772 = t189242.now();
(void)({ const Value t189243 = self; ({ const Value t189244[] = {listed({listed({q2_84772, Value(2.15), Value((num(d_84766) - 0.1))}), listed({q2_84772, Value(2.15), add(add(d_84766, deep4_84769), Value(0.1))}), listed({q2_84772, Value(2.95), add(d_84766, Value((num(deep4_84769) / 2.0)))}), listed({q2_84772, Value(2.95), add(d_84766, Value((num(deep4_84769) / 2.0)))})}), ({ const Value t189245[] = {c2_84768, Value(0.7)}; call(G.dim8_3573, undefined, t189245, uint32_t(2)); })}; invoke(t189243, NM(674), SITE(124437), t189244, uint32_t(2)); }); });
}
return undefined;
}
// zone 108285
Value f14115(Value q2_85619, Value ZONES_85615) { 
return element(ZONES_85615, std::floor(Jmod((Jmod((num(q2_85619) / 64.0), 4.0) + 4.0), 4.0)));
}
// flower 109643
Value w14172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_85839 = c[0]; 
return ({ const Value t191943 = self; ({ const Value t191944[] = {TX(8875), pick7_85839, Value(function(w14173, "", 2, {}, 2)), Value(1.4)}; invoke(t191943, NM(1626), SITE(125811), t191944, uint32_t(4)); }); });
}
// fix 109730
Value w14183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_85877 = c[0]; Value pick7_85878 = c[1]; 
Value q2_85879 = ({ const Value t192045 = get(self, NM(1635), SITE(125876)); ({ const Value t192046[] = {add(add(TX(2440), name_85877), pick7_85878)}; invoke(t192045, NM(191), SITE(125877), t192046, uint32_t(1)); }); });
if (truthy(({ const Value t192047 = q2_85879; !truthy(t192047) ? t192047 : Value(!truthy(get(q2_85879, NM(1241), SITE(125878)))); }))) {
{
(void)({ const bool t192048 = true; set(q2_85879, NM(1241), Value(t192048), SITE(125879)); t192048; });
(void)({ const double t192050 = ({ const double t192049 = (num(get(self, NM(314), SITE(125880))) / 0.97); set(q2_85879, NM(197), Value(t192049), SITE(125881)); t192049; }); set(q2_85879, NM(4), Value(t192050), SITE(125882)); t192050; });
}
}
return q2_85879;
}
// ground5 109760
Value f14190(Value p_85925, Value side7_85926, Value d_85927, Value sc_85903) { 
return (less(d_85927, Value(0.5), 0) ? Value((num(get(p_85925, NM(215), SITE(126013))) - 0.02)) : ({ const Value t192228 = sc_85903; ({ const Value t192229[] = {p_85925, side7_85926, add((less(side7_85926, Value(0.0), 0) ? get(p_85925, NM(1688), SITE(126014)) : get(p_85925, NM(1689), SITE(126015))), d_85927), get(p_85925, NM(77), SITE(126016))}; invoke(t192228, NM(1194), SITE(126017), t192229, uint32_t(4)); }); }));
}
// function 110587
Value w14392(const Call& c) { (void)c;   const Value h4_86960 = c.fn->held_()[0];  Value s2_86967 = c[0]; 
return Value((less(s2_86967, add(get(h4_86960, NM(120), SITE(126869)), Value(14.0)), 1) && less(s2_86967, Value((num(get(h4_86960, NM(121), SITE(126870))) - 14.0)), 0)));
}
// lake 110627
Value w14406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87026 = c[0]; Value l_87027 = c[1]; Value o_87028 = c[2]; Value z0_87029 = c[3]; Value z1_87030 = c[4]; Value U2_87031 = c[5]; 
const Value t193699 = k_87026; needObject(t193699); Value band6_87032 = get(t193699, NM(595), SITE(126917)); Value fine_87033 = get(t193699, NM(858), SITE(126918));
(void)({ const Value t193700[] = {l_87027, ({ const Value t193701[] = {z0_87029}; call(o_87028, undefined, t193701, uint32_t(1)); }), Value(0.02), ({ const Value t193702[] = {z0_87029}; call(o_87028, undefined, t193702, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_87031, Value(3.0))}; call(band6_87032, undefined, t193700, uint32_t(7)); });
Value n3_87034 = (truthy(fine_87033) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_87035 = 0.0;
for (; ({ double t193704 = (i_87035 + 1.0); less(Value(t193704), lengthOf(n3_87034, SITE(126919)), 0); }); (i_87035 = (i_87035 + 1.0))) {
(void)({ const Value t193705[] = {l_87027, ({ const Value t193706[] = {element(n3_87034, i_87035)}; call(o_87028, undefined, t193706, uint32_t(1)); }), Value((-2.6)), ({ const Value t193707[] = {element(n3_87034, (i_87035 + 1.0))}; call(o_87028, undefined, t193707, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_87031, Value(1.0))}; call(band6_87032, undefined, t193705, uint32_t(7)); });
} }
(void)({ const Value t193708[] = {l_87027, ({ const Value t193709[] = {z1_87030}; call(o_87028, undefined, t193709, uint32_t(1)); }), Value((-2.7)), ({ const Value t193710[] = {z1_87030}; call(o_87028, undefined, t193710, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_87031, Value(3.0))}; call(band6_87032, undefined, t193708, uint32_t(7)); });
return undefined;
}
// inside9 111103
Value w14480(const Call& c) { (void)c;     Value p_87438 = c[0]; Value x_87439 = c[1]; Value y_87440 = c[2]; 
bool q2_87441 = false;
{ double i_87442 = 0.0; double j_87443 = (num(lengthOf(p_87438, SITE(127510))) - 1.0);
for (; ({ double t194302 = i_87442; less(Value(t194302), lengthOf(p_87438, SITE(127511)), 0); }); (void)(j_87443 = ({ const double t194300 = i_87442; i_87442 = (t194300 + 1.0); t194300; }))) {
if ((({ bool t194303 = less(element(element(p_87438, i_87442), 1.0), y_87440, 1); !(t194303 == less(element(element(p_87438, j_87443), 1.0), y_87440, 1)); }) && less(x_87439, ({ double t194308 = ({ double t194307 = ({ double t194305 = ({ Value t194304 = element(element(p_87438, j_87443), 0.0); (num(t194304) - num(element(element(p_87438, i_87442), 0.0))); }); (t194305 * (num(y_87440) - num(element(element(p_87438, i_87442), 1.0)))); }); (t194307 / ({ Value t194306 = element(element(p_87438, j_87443), 1.0); (num(t194306) - num(element(element(p_87438, i_87442), 1.0))); })); }); add(Value(t194308), element(element(p_87438, i_87442), 0.0)); }), 0))) {
(void)(q2_87441 = !q2_87441);
}
} }
return Value(q2_87441);
}
// rills 115532
Value w14787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88691 = c[0]; Value at15_88692 = c[1]; Value P15_88693 = c[2]; Value S03_88694 = c[3]; Value len2_88695 = c[4]; 
Value W9_88696 = get(get(self, NM(78), SITE(129804)), NM(349), SITE(129805));
for (Walk t197051(({ const Value t197052 = W9_88696; ({ const Value t197053[] = {S03_88694, add(S03_88694, len2_88695)}; invoke(t197052, NM(74), SITE(129806), t197053, uint32_t(2)); }); })); t197051.next();) { Value b_88697 = t197051.now();
{
if ((!truthy(get(get(b_88697, NM(158), SITE(129807)), NM(351), SITE(129808))) || less(get(b_88697, NM(186), SITE(129809)), Value(1.0), 0))) {
continue;
}
Value was_88698 = null;
{ double i_88699 = 0.0;
for (; ({ double t197055 = i_88699; less(Value(t197055), lengthOf(P15_88693, SITE(129810)), 2); }); (i_88699 = (i_88699 + 1.0))) {
{
Value p_88700 = element(P15_88693, i_88699); Value S37_88701 = ({ const Value t197058 = p_88700; !truthy(t197058) ? t197058 : ({ const Value t197056 = W9_88696; ({ const Value t197057[] = {b_88697, get(p_88700, NM(77), SITE(129811))}; invoke(t197056, NM(362), SITE(129812), t197057, uint32_t(2)); }); }); });
Value now4_88702 = null;
if (truthy(({ const Value t197062 = ({ const Value t197061 = ({ const Value t197059 = S37_88701; !truthy(t197059) ? t197059 : Value(less(element(S37_88701, 0.0), Value(45.0), 1)); }); !truthy(t197061) ? t197061 : Value((({ Value t197060 = element(S37_88701, 1.0); (num(t197060) - num(element(S37_88701, 0.0))); }) < 110.0)); }); !truthy(t197062) ? t197062 : Value(less(element(S37_88701, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_88702 = ({ const Value t197063 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t197064[] = {Value(function(w14788, "", 1, {S37_88701, p_88700, at15_88692, b_88697, S03_88694, self}, 2))}; invoke(t197063, NM(16), SITE(129813), t197064, uint32_t(1)); }); }));
if (truthy(({ const Value t197065 = now4_88702; ({ const Value t197066[] = {Value(function(w14789, "", 1, {b_88697}, 2))}; invoke(t197065, NM(55), SITE(129814), t197066, uint32_t(1)); }); }))) {
(void)(now4_88702 = null);
}
}
}
if (truthy(({ const Value t197067 = was_88698; !truthy(t197067) ? t197067 : now4_88702; }))) {
{ double e_88707 = 0.0;
for (; (e_88707 < 2.0); (e_88707 = (e_88707 + 1.0))) {
{
const Value t197073 = listOf(listed({({ Value t197069 = was_88698; element(t197069, (e_88707 + 1.0)); }), ({ Value t197070 = was_88698; element(t197070, e_88707); }), ({ Value t197071 = now4_88702; element(t197071, e_88707); }), ({ Value t197072 = now4_88702; element(t197072, (e_88707 + 1.0)); })})); Value q2_88708 = element(t197073, 0.0); Value r_88709 = element(t197073, 1.0); Value t_88710 = element(t197073, 2.0); Value v_88711 = element(t197073, 3.0);
(void)({ const Value t197074 = L3_88691; ({ const Value t197075[] = {get(q2_88708, NM(236), SITE(129815)), get(r_88709, NM(236), SITE(129816)), get(t_88710, NM(236), SITE(129817)), get(v_88711, NM(236), SITE(129818)), ({ const Value t197076 = self; ({ const Value t197077[] = {get(p_88700, NM(77), SITE(129819))}; invoke(t197076, NM(3250), SITE(129820), t197077, uint32_t(1)); }); }), Value(1.0), listed({get(q2_88708, NM(77), SITE(129821)), Value((-num(get(q2_88708, NM(133), SITE(129822)))))}), listed({get(r_88709, NM(77), SITE(129823)), Value((-num(get(r_88709, NM(133), SITE(129824)))))}), listed({get(t_88710, NM(77), SITE(129825)), Value((-num(get(t_88710, NM(133), SITE(129826)))))}), listed({get(v_88711, NM(77), SITE(129827)), Value((-num(get(v_88711, NM(133), SITE(129828)))))})}; invoke(t197074, NM(1650), SITE(129829), t197075, uint32_t(10)); }); });
}
} }
}
(void)(was_88698 = now4_88702);
}
} }
}
}
return undefined;
}
// X 115982
double f14871(Value q2_89247, Value ch2_89210) { 
return ({ Value t198094 = ({ Value t198093 = get(ch2_89210, NM(123), SITE(130655)); add(t198093, get(ch2_89210, NM(75), SITE(130656))); }); (num(t198094) - num(get(q2_89247, NM(77), SITE(130657)))); });
}
// drape 116381
Value w14914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89509 = c[0]; Value out10_89510 = c[1]; Value p_89511 = c[2]; Value ground5_89512 = c[3]; Value flip4_89513 = c[4]; 
Value c2_89514 = get(i_89509, NM(1720), SITE(131562)); Value q2_89515 = get(i_89509, NM(581), SITE(131563)); Value w_89516 = get(self, NM(4), SITE(131564)); Value n3_89517 = ({ const Value t198752[] = {Value(std::ceil(({ double t198754 = ({ Value t198753 = get(c2_89514, NM(238), SITE(131565)); (num(t198753) - num(get(c2_89514, NM(237), SITE(131566)))); }); (t198754 / (truthy(get(i_89509, NM(667), SITE(131567))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_224, undefined, t198752, uint32_t(3)); }); Value l0_89518 = ({ const Value t198755[] = {p_89511, get(i_89509, NM(410), SITE(131568))}; call(G.bow2_3389, undefined, t198755, uint32_t(2)); }); Value V4_89519 = Value(array()); Value at15_89520 = Value(function(w14915, "at15", 1, {n3_89517, c2_89514, p_89511, l0_89518, q2_89515, flip4_89513, out10_89510, i_89509, ground5_89512, w_89516, self}, 2));
Value a2_89521 = ({ const Value t198756[] = {Value(0.0)}; call(at15_89520, undefined, t198756, uint32_t(1)); });
Value first3_89522 = a2_89521;
{ double e_89529 = 1.0;
for (; less(Value(e_89529), n3_89517, 2); (e_89529 = (e_89529 + 1.0))) {
{
Value b_89530 = ({ const Value t198758[] = {Value(e_89529)}; call(at15_89520, undefined, t198758, uint32_t(1)); });
(void)({ const Value t198759 = V4_89519; ({ const Value t198760[] = {element(a2_89521, 0.0), ({ Value t198761 = element(a2_89521, 1.0); add(t198761, get(c2_89514, NM(239), SITE(131569))); }), element(a2_89521, 2.0), element(a2_89521, 3.0), Value(1.0), element(b_89530, 0.0), ({ Value t198762 = element(b_89530, 1.0); add(t198762, get(c2_89514, NM(239), SITE(131570))); }), element(b_89530, 2.0), element(b_89530, 3.0), Value(1.0), element(b_89530, 0.0), ({ Value t198763 = element(b_89530, 1.0); add(t198763, get(c2_89514, NM(240), SITE(131571))); }), element(b_89530, 2.0), element(b_89530, 3.0), Value(0.0), element(a2_89521, 0.0), ({ Value t198764 = element(a2_89521, 1.0); add(t198764, get(c2_89514, NM(239), SITE(131572))); }), element(a2_89521, 2.0), element(a2_89521, 3.0), Value(1.0), element(b_89530, 0.0), ({ Value t198765 = element(b_89530, 1.0); add(t198765, get(c2_89514, NM(240), SITE(131573))); }), element(b_89530, 2.0), element(b_89530, 3.0), Value(0.0), element(a2_89521, 0.0), ({ Value t198766 = element(a2_89521, 1.0); add(t198766, get(c2_89514, NM(240), SITE(131574))); }), element(a2_89521, 2.0), element(a2_89521, 3.0), Value(0.0)}; invoke(t198759, NM(2), SITE(131575), t198760, uint32_t(30)); }); });
(void)(a2_89521 = b_89530);
}
} }
(void)({ const Value t198767 = self; ({ const Value t198768[] = {i_89509, out10_89510, p_89511, get(i_89509, NM(410), SITE(131576)), get(i_89509, NM(203), SITE(131577)), listed({element(first3_89522, 0.0), element(first3_89522, 2.0)}), listed({element(a2_89521, 0.0), element(a2_89521, 2.0)}), Value(0.0), Value((truthy(flip4_89513) ? 1.0 : 0.0)), Value((truthy(flip4_89513) ? 0.0 : 1.0))}; invoke(t198767, NM(3277), SITE(131578), t198768, uint32_t(10)); }); });
(void)({ const Value t198772 = ({ const Value t198769 = get(self, NM(327), SITE(131579)); ({ const Value t198770[] = {TX(2466), ({ const Value t198771[] = {V4_89519}; construct(global(NM(528), SITE(131580)), t198771, uint32_t(1)); })}; invoke(t198769, NM(1784), SITE(131581), t198770, uint32_t(2)); }); }); set(i_89509, NM(250), t198772, SITE(131582)); t198772; });
return undefined;
}
// function 116609
Value w14953(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89834 = c[0]; 
return ({ const Value t199234 = self; ({ const Value t199235[] = {k_89834}; invoke(t199234, NM(2319), SITE(131988), t199235, uint32_t(1)); }); });
}
// back 119144
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90398 = c[0]; 
(void)({ const Value t200852 = P15_90398; ({ const Value t200853[] = {TX(8987), Value(0.5), TX(2550), Value(0.7)}; invoke(t200852, NM(198), SITE(133166), t200853, uint32_t(4)); }); });
(void)({ const Value t200854[] = {P15_90398, TX(8988)}; call(G.line5_3946, undefined, t200854, uint32_t(2)); });
(void)({ const Value t200855 = P15_90398; ({ const Value t200856[] = {({ const Value t200857[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3923, undefined, t200857, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t200855, NM(196), SITE(133167), t200856, uint32_t(3)); }); });
(void)({ const Value t200858[] = {P15_90398, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8989), Value(false), Value(4.0)}; call(G.lam_7076, undefined, t200858, uint32_t(5)); });
(void)({ const Value t200859 = P15_90398; ({ const Value t200860[] = {({ const Value t200861[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3923, undefined, t200861, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t200859, NM(196), SITE(133168), t200860, uint32_t(3)); }); });
(void)({ const Value t200862 = P15_90398; ({ const Value t200863[] = {TX(1475), ({ const Value t200864[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3923, undefined, t200864, uint32_t(5)); })}; invoke(t200862, NM(272), SITE(133169), t200863, uint32_t(2)); }); });
(void)({ const Value t200865 = P15_90398; ({ const Value t200866[] = {({ const Value t200867[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3924, undefined, t200867, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t200865, NM(121), SITE(133170), t200866, uint32_t(3)); }); });
return undefined;
}
// function 119336
Value w15114(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90445 = c.fn->held_()[0];   
return ({ const Value t201010 = P15_90445; ({ const Value t201011[] = {({ const Value t201012[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3923, undefined, t201012, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t201010, NM(196), SITE(133220), t201011, uint32_t(3)); }); });
}
// nose 121895
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90895 = c[0]; 
(void)({ Value t203771 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4875(P15_90895, t203771, TX(12), made(SHAPE(2126), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t203772 = P15_90895; ({ const Value t203773[] = {TX(9151), Value(1.4), TX(1477), Value(0.9)}; invoke(t203772, NM(198), SITE(134013), t203773, uint32_t(4)); }); });
(void)({ const Value t203774 = P15_90895; ({ const Value t203775[] = {({ const Value t203776[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3923, undefined, t203776, uint32_t(5)); }), TX(1477)}; invoke(t203774, NM(121), SITE(134014), t203775, uint32_t(2)); }); });
(void)({ const Value t203777 = P15_90895; ({ const Value t203778[] = {({ const Value t203779[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3923, undefined, t203779, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t203777, NM(121), SITE(134015), t203778, uint32_t(3)); }); });
(void)f4900(P15_90895);
(void)f4899(P15_90895, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t203780 = P15_90895; ({ const Value t203781[] = {({ const Value t203782[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3923, undefined, t203782, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t203780, NM(196), SITE(134016), t203781, uint32_t(2)); }); });
(void)({ const Value t203783 = P15_90895; ({ const Value t203784[] = {({ const Value t203785[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3923, undefined, t203785, uint32_t(5)); }), TX(1499)}; invoke(t203783, NM(121), SITE(134017), t203784, uint32_t(2)); }); });
Value h4_90896 = ({ const Value t203786[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3922, undefined, t203786, uint32_t(6)); });
(void)({ const Value t203787 = P15_90895; ({ const Value t203788[] = {h4_90896, TX(1499)}; invoke(t203787, NM(196), SITE(134018), t203788, uint32_t(2)); }); });
(void)({ const Value t203789 = P15_90895; ({ const Value t203790[] = {h4_90896, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.4), G.SH_3931, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203789, NM(251), SITE(134019), t203790, uint32_t(4)); }); });
(void)({ const Value t203791 = P15_90895; ({ const Value t203792[] = {h4_90896, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.2), G.SH_3931, Value(0.0)}), listed({Value(0.8), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.4)})})}; invoke(t203791, NM(1854), SITE(134020), t203792, uint32_t(4)); }); });
(void)({ const Value t203793 = P15_90895; ({ const Value t203794[] = {h4_90896, Value(0.6), TX(2550), Value(0.7)}; invoke(t203793, NM(198), SITE(134021), t203794, uint32_t(4)); }); });
Value g_90897 = ({ const Value t203795[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3925, undefined, t203795, uint32_t(5)); });
(void)({ const Value t203796[] = {P15_90895, g_90897, Value(82.0), Value(144.0)}; call(G.hole2_3948, undefined, t203796, uint32_t(4)); });
(void)({ const Value t203797[] = {P15_90895, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2577), Value(0.6), Value(0.9)}; call(G.slats_3947, undefined, t203797, uint32_t(9)); });
(void)({ const Value t203798 = P15_90895; ({ const Value t203799[] = {g_90897, Value(0.7), TX(1477), Value(0.7)}; invoke(t203798, NM(198), SITE(134022), t203799, uint32_t(4)); }); });
(void)f4855(P15_90895, ({ const Value t203800[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3922, undefined, t203800, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t203801 = P15_90895; ({ const Value t203802[] = {TX(1905), ({ const Value t203803[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3923, undefined, t203803, uint32_t(5)); })}; invoke(t203801, NM(272), SITE(134023), t203802, uint32_t(2)); }); });
Value w_90898 = ({ const Value t203804[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3923, undefined, t203804, uint32_t(5)); });
(void)({ const Value t203805 = P15_90895; ({ const Value t203806[] = {w_90898, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203805, NM(196), SITE(134024), t203806, uint32_t(2)); }); });
{ double x_90899 = (-24.0);
for (; (x_90899 < 30.0); (void)(x_90899 = (x_90899 + 8.0))) {
(void)({ const Value t203808 = P15_90895; ({ const Value t203809[] = {glue({TX(1694), Value(x_90899), TX(9152), Value(x_90899), TX(9153)}), Value(0.9), TX(1477), Value(0.6)}; invoke(t203808, NM(198), SITE(134025), t203809, uint32_t(4)); }); });
} }
(void)({ const Value t203810 = P15_90895; ({ const Value t203811[] = {w_90898, Value(0.6), TX(1477), Value(0.7)}; invoke(t203810, NM(198), SITE(134026), t203811, uint32_t(4)); }); });
(void)({ const Value t203812 = P15_90895; ({ const Value t203813[] = {({ const Value t203814[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3923, undefined, t203814, uint32_t(5)); }), TX(2555)}; invoke(t203812, NM(196), SITE(134027), t203813, uint32_t(2)); }); });
(void)({ const Value t203815 = P15_90895; ({ const Value t203816[] = {({ const Value t203817[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3923, undefined, t203817, uint32_t(5)); }), TX(2577)}; invoke(t203815, NM(196), SITE(134028), t203816, uint32_t(2)); }); });
(void)({ const Value t203818[] = {P15_90895, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3968, undefined, t203818, uint32_t(7)); });
return undefined;
}
// leg 122120
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90934 = c[0]; Value h4_90935 = c[1]; Value k_90936 = c[2]; Value f3_90937 = c[3]; Value col_90938 = c[4]; Value t204027 = c[5]; if (t204027.undef()) t204027 = Value(15.0); Value w_90939 = t204027; Value t204028 = c[6]; if (t204028.undef()) t204028 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_90940 = t204028; 
(void)({ const Value t204029 = P15_90934; ({ const Value t204030[] = {glue({TX(1694), element(f3_90937, 0.0), TX(1), add(element(f3_90937, 1.0), Value(5.0)), TX(2547), element(k_90936, 0.0), TX(1), element(k_90936, 1.0)}), Value((num(w_90939) * 0.82)), col_90938, Value(1.0)}; invoke(t204029, NM(1855), SITE(134099), t204030, uint32_t(4)); }); });
(void)({ const Value t204031 = P15_90934; ({ const Value t204032[] = {glue({TX(1694), element(h4_90935, 0.0), TX(1), element(h4_90935, 1.0), TX(2547), element(k_90936, 0.0), TX(1), element(k_90936, 1.0)}), w_90939, col_90938, Value(1.0)}; invoke(t204031, NM(1855), SITE(134100), t204032, uint32_t(4)); }); });
(void)({ const Value t204033 = P15_90934; ({ const Value t204034[] = {glue({TX(1694), ({ Value t204035 = element(f3_90937, 0.0); add(t204035, Value((num(w_90939) * 0.2))); }), TX(1), add(element(f3_90937, 1.0), Value(6.0)), TX(2547), ({ Value t204036 = element(k_90936, 0.0); add(t204036, Value((num(w_90939) * 0.22))); }), TX(1), element(k_90936, 1.0), TX(2547), ({ Value t204037 = element(h4_90935, 0.0); add(t204037, Value((num(w_90939) * 0.2))); }), TX(1), add(element(h4_90935, 1.0), Value(2.0))}), Value((num(w_90939) * 0.3)), TX(1477), Value(0.22)}; invoke(t204033, NM(1855), SITE(134101), t204034, uint32_t(4)); }); });
(void)({ const Value t204038 = P15_90934; ({ const Value t204039[] = {({ const Value t204040[] = {Value((num(element(f3_90937, 0.0)) - 5.0)), Value((num(element(f3_90937, 1.0)) - 4.0)), add(element(f3_90937, 0.0), Value(6.0)), add(element(f3_90937, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3923, undefined, t204040, uint32_t(5)); }), shoe_90940}; invoke(t204038, NM(121), SITE(134102), t204039, uint32_t(2)); }); });
return undefined;
}
// dash 124165
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91360 = c[0]; 
(void)({ const Value t207066 = P15_91360; ({ const Value t207067[] = {({ const Value t207068[] = {TX(9603)}; call(G.s_4052, undefined, t207068, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t207066, NM(196), SITE(135109), t207067, uint32_t(2)); }); });
(void)({ const Value t207069 = P15_91360; ({ const Value t207070[] = {({ const Value t207071[] = {TX(9604)}; call(G.s_4052, undefined, t207071, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t207069, NM(251), SITE(135110), t207070, uint32_t(4)); }); });
(void)({ const Value t207072 = P15_91360; ({ const Value t207073[] = {({ const Value t207074[] = {TX(9605)}; call(G.s_4052, undefined, t207074, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t207072, NM(198), SITE(135111), t207073, uint32_t(4)); }); });
(void)({ const Value t207075 = P15_91360; ({ const Value t207076[] = {({ const Value t207077[] = {TX(9606)}; call(G.s_4052, undefined, t207077, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t207075, NM(198), SITE(135112), t207076, uint32_t(4)); }); });
(void)({ const Value t207078 = P15_91360; ({ const Value t207079[] = {({ const Value t207080[] = {TX(9607)}; call(G.s_4052, undefined, t207080, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t207078, NM(198), SITE(135113), t207079, uint32_t(4)); }); });
(void)({ const Value t207081 = P15_91360; ({ const Value t207082[] = {({ const Value t207083[] = {TX(9608)}; call(G.s_4052, undefined, t207083, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t207081, NM(198), SITE(135114), t207082, uint32_t(4)); }); });
(void)({ const Value t207084 = P15_91360; ({ const Value t207085[] = {({ const Value t207086[] = {TX(9609)}; call(G.s_4052, undefined, t207086, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t207084, NM(196), SITE(135115), t207085, uint32_t(2)); }); });
for (Walk t207087(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t207087.next();) { const Value t207088 = listOf(t207087.now()); Value x_91362 = element(t207088, 0.0); Value y_91363 = element(t207088, 1.0); Value t207089 = element(t207088, 2.0); if (t207089.undef()) t207089 = Value(1.0); Value z_91364 = t207089;
{

Value A3_91366 = f15463(TX(9610), x_91362, z_91364, y_91363);
(void)({ const Value t207090 = P15_91360; ({ const Value t207091[] = {A3_91366, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t207090, NM(196), SITE(135116), t207091, uint32_t(2)); }); });
(void)({ const Value t207092 = P15_91360; ({ const Value t207093[] = {A3_91366, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t207092, NM(251), SITE(135117), t207093, uint32_t(4)); }); });
Value C6_91367 = f15463(TX(9611), x_91362, z_91364, y_91363);
(void)({ const Value t207094 = P15_91360; ({ const Value t207095[] = {C6_91367, TX(1477)}; invoke(t207094, NM(196), SITE(135118), t207095, uint32_t(2)); }); });
(void)({ const Value t207096 = P15_91360; ({ const Value t207097[] = {C6_91367, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t207096, NM(198), SITE(135119), t207097, uint32_t(4)); }); });
{ double i_91373 = 0.0;
for (; (i_91373 < 4.0); (i_91373 = (i_91373 + 1.0))) {
(void)({ const Value t207099 = P15_91360; ({ const Value t207100[] = {glue({TX(1694), Value((num(x_91362) - (((i_91373 > 2.0) ? 8.2 : 9.0) * num(z_91364)))), TX(1), Value((num(y_91363) - ((28.0 + (i_91373 * 1.9)) * num(z_91364)))), TX(9358), add(x_91362, Value((((i_91373 > 2.0) ? 8.2 : 9.0) * num(z_91364))))}), Value((0.5 * num(z_91364))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t207099, NM(198), SITE(135120), t207100, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t207101 = P15_91360; ({ const Value t207102[] = {({ const Value t207103[] = {TX(9612)}; call(G.s_4052, undefined, t207103, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t207101, NM(196), SITE(135121), t207102, uint32_t(2)); }); });
(void)({ const Value t207104 = P15_91360; ({ const Value t207105[] = {({ const Value t207106[] = {TX(9613)}; call(G.s_4052, undefined, t207106, uint32_t(1)); }), TX(1477)}; invoke(t207104, NM(196), SITE(135122), t207105, uint32_t(2)); }); });
for (Walk t207107(listed({Value(60.4), Value(68.0), Value(75.6)})); t207107.next();) { Value x_91374 = t207107.now();
(void)({ const Value t207108 = P15_91360; ({ const Value t207109[] = {glue({TX(1694), Value((num(x_91374) - 2.4)), TX(9614), add(x_91374, Value(2.4)), TX(9615)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t207108, NM(198), SITE(135123), t207109, uint32_t(4)); }); });
}
(void)({ const Value t207110 = P15_91360; ({ const Value t207111[] = {({ const Value t207112[] = {TX(9616)}; call(G.s_4052, undefined, t207112, uint32_t(1)); }), TX(1477)}; invoke(t207110, NM(196), SITE(135124), t207111, uint32_t(2)); }); });
{ double i_91375 = 0.0;
for (; (i_91375 < 7.0); (i_91375 = (i_91375 + 1.0))) {
{
(void)({ const Value t207114 = P15_91360; ({ const Value t207115[] = {({ const Value t207116[] = {Value((53.4 + (i_91375 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4056, undefined, t207116, uint32_t(5)); }), ((i_91375 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2576))}; invoke(t207114, NM(196), SITE(135125), t207115, uint32_t(2)); }); });
(void)({ const Value t207117 = P15_91360; ({ const Value t207118[] = {({ const Value t207119[] = {Value((53.4 + (i_91375 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4056, undefined, t207119, uint32_t(5)); }), TX(1477), Value(0.35)}; invoke(t207117, NM(196), SITE(135126), t207118, uint32_t(3)); }); });
}
} }
{ double i_91376 = 0.0;
for (; (i_91376 < 5.0); (i_91376 = (i_91376 + 1.0))) {
{
(void)({ const Value t207121 = P15_91360; ({ const Value t207122[] = {({ const Value t207123[] = {Value(((-62.0) + (i_91376 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4056, undefined, t207123, uint32_t(5)); }), TX(1477)}; invoke(t207121, NM(196), SITE(135127), t207122, uint32_t(2)); }); });
(void)({ const Value t207124 = P15_91360; ({ const Value t207125[] = {({ const Value t207126[] = {Value(((-62.0) + (i_91376 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4056, undefined, t207126, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t207124, NM(198), SITE(135128), t207125, uint32_t(4)); }); });
}
} }
Value H6_91361 = ({ const Value t207127[] = {TX(9617)}; call(G.m_4053, undefined, t207127, uint32_t(1)); });
(void)({ const Value t207128 = P15_91360; ({ const Value t207129[] = {H6_91361, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207128, NM(196), SITE(135129), t207129, uint32_t(2)); }); });
(void)({ const Value t207130 = P15_91360; ({ const Value t207131[] = {H6_91361, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t207130, NM(251), SITE(135130), t207131, uint32_t(4)); }); });
(void)({ const Value t207132 = P15_91360; ({ const Value t207133[] = {H6_91361, Value(0.35), TX(1477), Value(0.7)}; invoke(t207132, NM(198), SITE(135131), t207133, uint32_t(4)); }); });
(void)({ const Value t207134 = P15_91360; ({ const Value t207135[] = {({ const Value t207136[] = {TX(9618)}; call(G.m_4053, undefined, t207136, uint32_t(1)); }), TX(1477)}; invoke(t207134, NM(196), SITE(135132), t207135, uint32_t(2)); }); });
(void)({ const Value t207137 = P15_91360; ({ const Value t207138[] = {({ const Value t207139[] = {TX(9619)}; call(G.s_4052, undefined, t207139, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t207137, NM(1855), SITE(135133), t207138, uint32_t(4)); }); });
(void)({ const Value t207140 = P15_91360; ({ const Value t207141[] = {({ const Value t207142[] = {TX(9620)}; call(G.m_4053, undefined, t207142, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t207140, NM(196), SITE(135134), t207141, uint32_t(2)); }); });
(void)({ const Value t207143 = P15_91360; ({ const Value t207144[] = {({ const Value t207145[] = {TX(9532)}; call(G.s_4052, undefined, t207145, uint32_t(1)); }), TX(1477)}; invoke(t207143, NM(196), SITE(135135), t207144, uint32_t(2)); }); });
(void)({ const Value t207146 = P15_91360; ({ const Value t207147[] = {({ const Value t207148[] = {TX(9621)}; call(G.s_4052, undefined, t207148, uint32_t(1)); }), TX(1477)}; invoke(t207146, NM(196), SITE(135136), t207147, uint32_t(2)); }); });
(void)({ const Value t207149 = P15_91360; ({ const Value t207150[] = {({ const Value t207151[] = {TX(9622)}; call(G.s_4052, undefined, t207151, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207149, NM(196), SITE(135137), t207150, uint32_t(2)); }); });
return undefined;
}
// box6 125691
Value w15521(const Call& c) { (void)c;     Value x_91799 = c[0]; Value y_91800 = c[1]; Value w_91801 = c[2]; Value h4_91802 = c[3]; Value t210176 = c[4]; if (t210176.undef()) t210176 = Value(0.0); Value q2_91803 = t210176; 
return (truthy(q2_91803) ? glue({TX(1694), add(x_91799, q2_91803), TX(1), y_91800, TX(2551), Value((num(w_91801) - (2.0 * num(q2_91803)))), TX(8939), q2_91803, TX(1), q2_91803, TX(10170), q2_91803, TX(1), q2_91803, TX(2552), Value((num(h4_91802) - (2.0 * num(q2_91803)))), TX(8939), q2_91803, TX(1), q2_91803, TX(10170), Value((-num(q2_91803))), TX(1), q2_91803, TX(2551), Value(((2.0 * num(q2_91803)) - num(w_91801))), TX(8939), q2_91803, TX(1), q2_91803, TX(10170), Value((-num(q2_91803))), TX(1), Value((-num(q2_91803))), TX(2552), Value(((2.0 * num(q2_91803)) - num(h4_91802))), TX(8939), q2_91803, TX(1), q2_91803, TX(10170), q2_91803, TX(1), Value((-num(q2_91803))), TX(2548)}) : glue({TX(1694), x_91799, TX(1), y_91800, TX(2551), w_91801, TX(2552), h4_91802, TX(2551), Value((-num(w_91801))), TX(2548)}));
}
// vent4 128123
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92390 = c[0]; Value x_92391 = c[1]; Value y_92392 = c[2]; Value r_92393 = c[3]; Value t215046 = c[4]; if (t215046.undef()) t215046 = TX(2555); Value rim4_92394 = t215046; 
(void)({ const Value t215047 = P15_92390; ({ const Value t215048[] = {({ const Value t215049[] = {x_92391, y_92392, r_92393}; call(G.ell_4130, undefined, t215049, uint32_t(3)); }), TX(1477)}; invoke(t215047, NM(196), SITE(137807), t215048, uint32_t(2)); }); });
(void)({ const Value t215050 = P15_92390; ({ const Value t215051[] = {({ const Value t215052[] = {x_92391, y_92392, r_92393}; call(G.ell_4130, undefined, t215052, uint32_t(3)); }), Value(1.0), rim4_92394, Value(1.0)}; invoke(t215050, NM(198), SITE(137808), t215051, uint32_t(4)); }); });
for (Walk t215053(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t215053.next();) { Value q2_92395 = t215053.now();
(void)({ const Value t215054 = P15_92390; ({ const Value t215055[] = {glue({TX(1694), Value(((num(x_92391) - (num(r_92393) * std::sqrt((1.0 - (num(q2_92395) * num(q2_92395)))))) + 0.8)), TX(1), add(y_92392, Value((num(q2_92395) * num(r_92393)))), TX(2547), Value((num(add(x_92391, Value((num(r_92393) * std::sqrt((1.0 - (num(q2_92395) * num(q2_92395)))))))) - 0.8)), TX(1), add(y_92392, Value((num(q2_92395) * num(r_92393))))}), Value(0.6), TX(2577), Value(0.6)}; invoke(t215054, NM(198), SITE(137809), t215055, uint32_t(4)); }); });
}
(void)({ const Value t215056 = P15_92390; ({ const Value t215057[] = {glue({TX(1694), x_92391, TX(1), Value(((num(y_92392) - num(r_92393)) + 1.0)), TX(2552), Value(((2.0 * num(r_92393)) - 2.0))}), Value(0.6), TX(2577), Value(0.6)}; invoke(t215056, NM(198), SITE(137810), t215057, uint32_t(4)); }); });
return undefined;
}
// wheelM 129705
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92821 = c[0]; 
(void)({ const Value t217731[] = {P15_92821, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4173, undefined, t217731, uint32_t(4)); });
(void)({ const Value t217732 = P15_92821; ({ const Value t217733[] = {TX(11635), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217732, NM(121), SITE(138889), t217733, uint32_t(2)); }); });
(void)({ const Value t217734 = P15_92821; ({ const Value t217735[] = {TX(11636), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217734, NM(196), SITE(138890), t217735, uint32_t(2)); }); });
(void)({ const Value t217736 = P15_92821; ({ const Value t217737[] = {TX(11637), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t217736, NM(196), SITE(138891), t217737, uint32_t(2)); }); });
(void)({ const Value t217738 = P15_92821; ({ const Value t217739[] = {TX(11638), TX(45)}; invoke(t217738, NM(196), SITE(138892), t217739, uint32_t(2)); }); });
(void)({ const Value t217740 = P15_92821; ({ const Value t217741[] = {TX(11639), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t217740, NM(196), SITE(138893), t217741, uint32_t(2)); }); });
(void)({ const Value t217742 = P15_92821; ({ const Value t217743[] = {TX(11639), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(2577), Value(0.3)})})}; invoke(t217742, NM(251), SITE(138894), t217743, uint32_t(4)); }); });
(void)({ const Value t217744 = P15_92821; ({ const Value t217745[] = {({ const Value t217746[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4163, undefined, t217746, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t217744, NM(198), SITE(138895), t217745, uint32_t(4)); }); });
(void)({ const Value t217747 = P15_92821; ({ const Value t217748[] = {({ const Value t217749[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4162, undefined, t217749, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217747, NM(121), SITE(138896), t217748, uint32_t(2)); }); });
return undefined;
}
// front 130386
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92934 = c[0]; 
(void)({ const Value t218969 = P15_92934; ({ const Value t218970[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t218969, NM(568), SITE(139359), t218970, uint32_t(3)); }); });
(void)({ const Value t218971 = P15_92934; ({ const Value t218972[] = {TX(11884), TX(1477)}; invoke(t218971, NM(196), SITE(139360), t218972, uint32_t(2)); }); });
Value O2_92935 = ({ const Value t218973[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4160, undefined, t218973, uint32_t(1)); });
(void)({ const Value t218974[] = {P15_92934, O2_92935, Value(83.4), Value(132.3), made(SHAPE(2133), {Value(0.13), Value(0.28)})}; call(G.shell3_4164, undefined, t218974, uint32_t(5)); });
(void)({ const Value t218975[] = {P15_92934, ({ const Value t218976[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4160, undefined, t218976, uint32_t(1)); }), ({ const Value t218977[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4160, undefined, t218977, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_4165, undefined, t218975, uint32_t(6)); });
(void)({ const Value t218978 = P15_92934; ({ const Value t218979[] = {TX(11885), Value(1.0), TX(1477)}; invoke(t218978, NM(198), SITE(139361), t218979, uint32_t(3)); }); });
(void)({ const Value t218980 = P15_92934; ({ const Value t218981[] = {TX(11886), Value(1.0), TX(1477)}; invoke(t218980, NM(198), SITE(139362), t218981, uint32_t(3)); }); });
(void)({ const Value t218982 = P15_92934; ({ const Value t218983[] = {({ const Value t218984[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4160, undefined, t218984, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.5), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t218982, NM(251), SITE(139363), t218983, uint32_t(4)); }); });
(void)({ const Value t218985 = P15_92934; ({ const Value t218986[] = {TX(11887), Value(0.5), TX(2550), Value(0.8)}; invoke(t218985, NM(1855), SITE(139364), t218986, uint32_t(4)); }); });
(void)({ const Value t218987 = P15_92934; ({ const Value t218988[] = {TX(11888), TX(1470), Value(0.5)}; invoke(t218987, NM(196), SITE(139365), t218988, uint32_t(3)); }); });
(void)({ const Value t218989 = P15_92934; ({ const Value t218990[] = {TX(11889), TX(1477)}; invoke(t218989, NM(196), SITE(139366), t218990, uint32_t(2)); }); });
(void)({ const Value t218991[] = {P15_92934, TX(11890), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.28)}), listed({Value(0.7), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4168, undefined, t218991, uint32_t(5)); });
(void)({ const Value t218992 = P15_92934; ({ const Value t218993[] = {TX(11891), TX(1477)}; invoke(t218992, NM(196), SITE(139367), t218993, uint32_t(2)); }); });
for (Walk t218994(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t218994.next();) { Value y_92937 = t218994.now();
(void)({ const Value t218995 = P15_92934; ({ const Value t218996[] = {glue({TX(11892), y_92937, TX(11893), y_92937}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t218995, NM(198), SITE(139368), t218996, uint32_t(4)); }); });
}
(void)({ const Value t218997 = P15_92934; ({ const Value t218998[] = {TX(11894), Value(0.5), TX(2550), Value(0.7)}; invoke(t218997, NM(198), SITE(139369), t218998, uint32_t(4)); }); });
Value L3_92936 = TX(11895);
(void)({ const Value t218999 = P15_92934; ({ const Value t219000[] = {L3_92936, TX(1477)}; invoke(t218999, NM(121), SITE(139370), t219000, uint32_t(2)); }); });
(void)({ const Value t219001 = P15_92934; ({ const Value t219002[] = {TX(202), TX(11896), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219001, NM(272), SITE(139371), t219002, uint32_t(3)); }); });
if (!truthy(({ const Value t219003[] = {P15_92934, TX(202)}; call(G.on2_4166, undefined, t219003, uint32_t(2)); }))) {
{
(void)({ const Value t219004 = P15_92934; ({ const Value t219005[] = {TX(11897), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t219004, NM(1856), SITE(139372), t219005, uint32_t(4)); }); });
(void)({ const Value t219006 = P15_92934; ({ const Value t219007[] = {({ const Value t219008[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4163, undefined, t219008, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t219006, NM(121), SITE(139373), t219007, uint32_t(3)); }); });
(void)({ const Value t219009 = P15_92934; ({ const Value t219010[] = {({ const Value t219011[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4163, undefined, t219011, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t219009, NM(121), SITE(139374), t219010, uint32_t(3)); }); });
}
}
{ double x_92938 = 44.2;
for (; (x_92938 < 63.4); (void)(x_92938 = (x_92938 + 1.7))) {
(void)({ const Value t219013 = P15_92934; ({ const Value t219014[] = {glue({TX(1694), Value(x_92938), TX(11898), Value(x_92938), TX(11899)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t219013, NM(1855), SITE(139375), t219014, uint32_t(4)); }); });
} }
(void)({ const Value t219015 = P15_92934; ({ const Value t219016[] = {TX(11900), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t219015, NM(1855), SITE(139376), t219016, uint32_t(4)); }); });
(void)({ const Value t219017 = P15_92934; ({ const Value t219018[] = {TX(11901), Value(0.7), TX(2550), Value(0.85)}; invoke(t219017, NM(198), SITE(139377), t219018, uint32_t(4)); }); });
(void)({ const Value t219019 = P15_92934; ({ const Value t219020[] = {({ const Value t219021[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4160, undefined, t219021, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219019, NM(251), SITE(139378), t219020, uint32_t(4)); }); });
(void)({ const Value t219022 = P15_92934; ({ const Value t219023[] = {({ const Value t219024[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4162, undefined, t219024, uint32_t(5)); }), TX(1477)}; invoke(t219022, NM(196), SITE(139379), t219023, uint32_t(2)); }); });
(void)({ const Value t219025 = P15_92934; ({ const Value t219026[] = {({ const Value t219027[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4162, undefined, t219027, uint32_t(5)); }), TX(1477)}; invoke(t219025, NM(121), SITE(139380), t219026, uint32_t(2)); }); });
(void)({ const Value t219028 = P15_92934; ({ const Value t219029[] = {({ const Value t219030[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4162, undefined, t219030, uint32_t(5)); }), TX(1477)}; invoke(t219028, NM(121), SITE(139381), t219029, uint32_t(2)); }); });
(void)({ const Value t219031 = P15_92934; ({ const Value t219032[] = {TX(1905), TX(11902)}; invoke(t219031, NM(272), SITE(139382), t219032, uint32_t(2)); }); });
(void)({ const Value t219033 = P15_92934; ({ const Value t219034[] = {({ const Value t219035[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4162, undefined, t219035, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t219033, NM(121), SITE(139383), t219034, uint32_t(2)); }); });
{ double x_92939 = 40.6;
for (; (x_92939 < 73.0); (void)(x_92939 = (x_92939 + 1.7))) {
(void)({ const Value t219037 = P15_92934; ({ const Value t219038[] = {glue({TX(1694), Value(x_92939), TX(11903), Value(x_92939), TX(11904)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t219037, NM(1855), SITE(139384), t219038, uint32_t(4)); }); });
} }
(void)({ const Value t219039 = P15_92934; ({ const Value t219040[] = {TX(11905), Value(0.5), TX(2550), Value(0.65)}; invoke(t219039, NM(198), SITE(139385), t219040, uint32_t(4)); }); });
(void)({ const Value t219041 = P15_92934; ({ const Value t219042[] = {TX(11906), TX(1470)}; invoke(t219041, NM(196), SITE(139386), t219042, uint32_t(2)); }); });
(void)({ const Value t219043 = P15_92934; ({ const Value t219044[] = {TX(11906), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t219043, NM(251), SITE(139387), t219044, uint32_t(4)); }); });
(void)({ const Value t219045 = P15_92934; ({ const Value t219046[] = {({ const Value t219047[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4162, undefined, t219047, uint32_t(5)); }), TX(1477)}; invoke(t219045, NM(121), SITE(139388), t219046, uint32_t(2)); }); });
for (Walk t219048(listed({Value(14.0)})); t219048.next();) { Value x_92940 = t219048.now();
(void)({ const Value t219049 = P15_92934; ({ const Value t219050[] = {glue({TX(1694), Value((num(x_92940) - 1.4)), TX(11907), add(x_92940, Value(1.4)), TX(11907), add(x_92940, Value(2.0)), TX(11908), Value((num(x_92940) - 2.0)), TX(11909)}), TX(1499), Value(0.8)}; invoke(t219049, NM(121), SITE(139389), t219050, uint32_t(3)); }); });
}
(void)({ const Value t219051 = P15_92934; ({ const Value t219052[] = {({ const Value t219053[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4162, undefined, t219053, uint32_t(5)); }), TX(1477)}; invoke(t219051, NM(121), SITE(139390), t219052, uint32_t(2)); }); });
(void)({ const Value t219054 = P15_92934; ({ const Value t219055[] = {({ const Value t219056[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4162, undefined, t219056, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t219054, NM(121), SITE(139391), t219055, uint32_t(2)); }); });
{ double x_92941 = 45.4;
for (; (x_92941 < 57.0); (void)(x_92941 = (x_92941 + 1.6))) {
(void)({ const Value t219058 = P15_92934; ({ const Value t219059[] = {glue({TX(1694), Value(x_92941), TX(11910), Value(x_92941), TX(11911)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t219058, NM(1855), SITE(139392), t219059, uint32_t(4)); }); });
} }
(void)({ const Value t219060 = P15_92934; ({ const Value t219061[] = {({ const Value t219062[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4160, undefined, t219062, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t219060, NM(251), SITE(139393), t219061, uint32_t(4)); }); });
(void)({ const Value t219063 = P15_92934; ({ const Value t219064[] = {TX(11912), Value(0.4), TX(2550), Value(0.5)}; invoke(t219063, NM(198), SITE(139394), t219064, uint32_t(4)); }); });
(void)({ const Value t219065 = P15_92934; ({ const Value t219066[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t219065, NM(600), SITE(139395), t219066, uint32_t(4)); }); });
return undefined;
}
// draw 135462
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94507 = c[0]; Value L3_94508 = c[1]; Value X_94509 = c[2]; 
double y_94510 = (num(L3_94508) - 4.0); double q2_94511 = (num(({ const Value t228094[] = {Value((y_94510 - 6.0))}; call(X_94509, undefined, t228094, uint32_t(1)); })) * 0.74);
(void)({ const Value t228095 = P15_94507; ({ const Value t228096[] = {glue({TX(1694), ({ const Value t228097[] = {Value((-q2_94511))}; call(G.N5_4247, undefined, t228097, uint32_t(1)); }), TX(1), ({ const Value t228098[] = {Value((y_94510 - 8.0))}; call(G.N5_4247, undefined, t228098, uint32_t(1)); }), TX(8934), ({ const Value t228099[] = {Value(((-q2_94511) * 0.5))}; call(G.N5_4247, undefined, t228099, uint32_t(1)); }), TX(1), ({ const Value t228100[] = {Value((y_94510 + 0.6))}; call(G.N5_4247, undefined, t228100, uint32_t(1)); }), TX(2602), ({ const Value t228101[] = {Value((y_94510 + 1.0))}; call(G.N5_4247, undefined, t228101, uint32_t(1)); }), TX(8934), ({ const Value t228102[] = {Value((q2_94511 * 0.5))}; call(G.N5_4247, undefined, t228102, uint32_t(1)); }), TX(1), ({ const Value t228103[] = {Value((y_94510 + 0.6))}; call(G.N5_4247, undefined, t228103, uint32_t(1)); }), TX(220), ({ const Value t228104[] = {Value(q2_94511)}; call(G.N5_4247, undefined, t228104, uint32_t(1)); }), TX(1), ({ const Value t228105[] = {Value((y_94510 - 8.0))}; call(G.N5_4247, undefined, t228105, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.85)}; invoke(t228095, NM(198), SITE(142586), t228096, uint32_t(4)); }); });
(void)({ const Value t228106[] = {P15_94507, Value(26.0), Value(3.0)}; call(G.jets_4259, undefined, t228106, uint32_t(3)); });
return undefined;
}
// weld 135616
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94580 = construct(global(NM(412), SITE(142635)), nullptr, uint32_t(0));
for (Walk t228216(get(self, NM(74), SITE(142636))); t228216.next();) { const Value t228217 = listOf(t228216.now()); Value p_94584 = element(t228217, 0.0); Value n3_94585 = element(t228217, 1.0);
{
Value k_94586 = f15997(p_94584); Value l_94587 = ({ const Value t228218 = m3_94580; ({ const Value t228219[] = {k_94586}; invoke(t228218, NM(191), SITE(142637), t228219, uint32_t(1)); }); });
if (!truthy(l_94587)) {
(void)({ const Value t228220 = m3_94580; ({ const Value t228221[] = {k_94586, listed({n3_94585})}; invoke(t228220, NM(194), SITE(142638), t228221, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t228222 = l_94587; ({ const Value t228223[] = {Value(function(w15999, "", 1, {n3_94585}, 2))}; invoke(t228222, NM(319), SITE(142639), t228223, uint32_t(1)); }); }))) {
(void)({ const Value t228224 = l_94587; ({ const Value t228225[] = {n3_94585}; invoke(t228224, NM(2), SITE(142640), t228225, uint32_t(1)); }); });
}
}
}
}
for (Walk t228226(get(self, NM(74), SITE(142641))); t228226.next();) { const Value t228227 = listOf(t228226.now()); Value p_94589 = element(t228227, 0.0); Value uv_94590 = element(t228227, 2.0); Value k_94591 = element(t228227, 3.0);
(void)({ const Value t228228 = get(self, NM(147), SITE(142642)); ({ const Value t228229[] = {p_94589, uv_94590, k_94591, Value(0.0), ({ const Value t228230[] = {({ const Value t228233 = ({ const Value t228231 = m3_94580; ({ const Value t228232[] = {f15997(p_94589)}; invoke(t228231, NM(191), SITE(142643), t228232, uint32_t(1)); }); }); ({ const Value t228234[] = {Value(function(w16000, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t228233, NM(459), SITE(142644), t228234, uint32_t(2)); }); })}; call(G.unit_4274, undefined, t228230, uint32_t(1)); })}; invoke(t228228, NM(466), SITE(142645), t228229, uint32_t(5)); }); });
}
(void)({ const double t228235 = 0.0; set(get(self, NM(74), SITE(142646)), NM(54), Value(t228235), SITE(142647)); t228235; });
return undefined;
}
// changed 136417
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value level2_94952 = c[0]; Value r_94953 = c[1]; 
Value l_94954 = element(G.LEVELS3_4304, level2_94952);
return ({ const Value t229127 = ({ const Value t229125 = G.RULES_4301; ({ const Value t229126[] = {Value(function(w16099, "", 1, {}, 2))}; invoke(t229125, NM(16), SITE(143462), t229126, uint32_t(1)); }); }); ({ const Value t229128[] = {Value(function(w16100, "", 1, {l_94954, r_94953}, 2))}; invoke(t229127, NM(52), SITE(143463), t229128, uint32_t(1)); }); });
}
// function 136660
Value w16143(const Call& c) { (void)c;   const Value f3_95147 = c.fn->held_()[0]; const Value r_95148 = c.fn->held_()[1];  Value i_95177 = c[0]; 
return Value((num(({ Value t229558 = element(f3_95147, i_95177); add(t229558, element(r_95148, i_95177)); })) / 2.0));
}
// share7 137838
Value w16225(const Call& c) { Globals& G = *now_; (void)c;     Value b_95754 = c[0]; Value wet7_95755 = c[1]; 
return ({ const Value t230993[] = {Value((1.0 - ({ double t230994 = (G.DARK11_4368 * Jmin(1.0, num(b_95754))); (t230994 * (1.0 - (0.5 * num(wet7_95755)))); })))}; call(G.one8_4363, undefined, t230993, uint32_t(1)); });
}
// function 138147
Value w16240(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95832 = c.fn->held_()[0]; const Value H6_95825 = c.fn->held_()[1];   
return ({ const Value t231414[] = {o_95832, H6_95825}; call(G.stands2_4391, undefined, t231414, uint32_t(2)); });
}
// draw 138438
Value w16273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96080 = c[0]; 
Value g_96081 = get(gl_96080, NM(251), SITE(145778));
if (!truthy(get(self, NM(140), SITE(145779)))) {
return undefined;
}
(void)({ const Value t231842 = g_96081; ({ const Value t231843[] = {Value(false)}; invoke(t231842, NM(1728), SITE(145780), t231843, uint32_t(1)); }); });
(void)({ const Value t231844 = gl_96080; ({ const Value t231845[] = {TX(2423)}; invoke(t231844, NM(625), SITE(145781), t231845, uint32_t(1)); }); });
(void)({ const Value t231846 = g_96081; ({ const Value t231847[] = {element(get(get(get(get(gl_96080, NM(236), SITE(145782)), NM(882), SITE(145783)), NM(878), SITE(145784)), NM(53), SITE(145785)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231846, NM(1729), SITE(145786), t231847, uint32_t(4)); }); });
(void)({ const Value t231848 = gl_96080; ({ const Value t231849[] = {TX(2423), get(self, NM(120), SITE(145787)), get(self, NM(140), SITE(145788))}; invoke(t231848, NM(818), SITE(145789), t231849, uint32_t(3)); }); });
(void)({ const Value t231850 = g_96081; ({ const Value t231851[] = {Value(true)}; invoke(t231850, NM(1728), SITE(145790), t231851, uint32_t(1)); }); });
return undefined;
}
// function 138949
Value w16311(const Call& c) { (void)c;     Value v_96231 = c[0]; 
return Value((num(v_96231) / 255.0));
}
// D10 139893
double f16406(Value p_96832, Value q2_96833) { 
return ({ const double t234056 = ({ double t234055 = ({ Value t234053 = element(p_96832, 0.0); (num(t234053) - num(element(q2_96833, 0.0))); }); Jhypot(t234055, ({ Value t234054 = element(p_96832, 1.0); (num(t234054) - num(element(q2_96833, 1.0))); })); }); truthy(t234056) ? t234056 : 0.000001; });
}
// whole2 141641
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value i_97376 = c[0]; Value C6_97377 = c[1]; Value m3_97378 = c[2]; Value half5_97379 = c[3]; Value a2_97380 = c[4]; Value b_97381 = c[5]; Value at15_97382 = c[6]; Value s2_97383 = c[7]; 
Value L3_97384 = ({ const Value t236353 = ({ const Value t236352[] = {i_97376, C6_97377}; call(G.small_191, undefined, t236352, uint32_t(2)); }); ({ const Value t236354[] = {Value(function(w16546, "", 1, {}, 2))}; invoke(t236353, NM(52), SITE(148825), t236354, uint32_t(1)); }); });
Value best2_97386 = m3_97378; double low9_97387 = f16547(m3_97378, L3_97384, half5_97379);
if (!truthy(low9_97387)) {
return m3_97378;
}
{ double d_97393 = 0.1;
for (; (d_97393 <= 4.5); (void)(d_97393 = (d_97393 + 0.1))) {
for (Walk t236356(listed({add(m3_97378, Value((num(s2_97383) * d_97393))), Value((num(m3_97378) - (num(s2_97383) * d_97393)))})); t236356.next();) { Value v_97394 = t236356.now();
{
if (((less(v_97394, a2_97380, 0) || less(v_97394, b_97381, 1)) || ((!equal(at15_97382, null) && ({ double t236357 = (num(s2_97383) * num(v_97394)); (t236357 < (num(s2_97383) * num(at15_97382))); })) && ({ double t236358 = (num(s2_97383) * num(v_97394)); (t236358 < (num(s2_97383) * num(m3_97378))); })))) {
continue;
}
double n3_97395 = f16547(v_97394, L3_97384, half5_97379);
if ((n3_97395 < low9_97387)) {
{
(void)(low9_97387 = n3_97395);
(void)(best2_97386 = v_97394);
}
}
}
}
} }
return best2_97386;
}
// constructor 141702
Value w16560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_97410 = c[0]; Value o_97411 = c[1]; Value f3_97412 = c[2]; 
(void)({ const Value t236385[] = {c2_97410, o_97411}; superCall(self, c.fn, t236385, uint32_t(2), fresh); });
(void)({ const Value t236386 = f3_97412; set(self, NM(299), t236386, SITE(148853)); t236386; });
return self;
}
// ease7 142019
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value x_97585 = c[0]; Value a2_97586 = c[1]; Value b_97587 = c[2]; 
(void)(x_97585 = ({ const Value t236941[] = {Value(({ double t236942 = (num(x_97585) - num(a2_97586)); (t236942 / (num(b_97587) - num(a2_97586))); }))}; call(G.clamp16_4496, undefined, t236941, uint32_t(1)); }));
return Value(({ double t236944 = ({ Value t236943 = x_97585; (num(t236943) * num(x_97585)); }); (t236944 * (3.0 - (2.0 * num(x_97585)))); }));
}
// css7 142031
Value w16593(const Call& c) { (void)c;     Value q2_97593 = c[0]; Value a2_97594 = c[1]; 
return glue({TX(89), ({ const Value t236947 = q2_97593; ({ const Value t236948[] = {Value(function(w16594, "", 1, {}, 2))}; invoke(t236947, NM(16), SITE(149455), t236948, uint32_t(1)); }); }), TX(1), a2_97594, TX(21)});
}
// constructor 142412
Value w16619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237156 = Value(array()); set(self, NM(198), t237156, SITE(149587)); t237156; });
(void)({ const double t237157 = 0.0; set(self, NM(82), Value(t237157), SITE(149588)); t237157; });
(void)({ const double t237158 = 0.0; set(self, NM(288), Value(t237158), SITE(149589)); t237158; });
(void)({ const double t237159 = 0.0; set(self, NM(881), Value(t237159), SITE(149590)); t237159; });
(void)({ const double t237160 = 0.0; set(self, NM(148), Value(t237160), SITE(149591)); t237160; });
(void)({ const double t237161 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(140), Value(t237161), SITE(149592)); t237161; });
return self;
}
// extras 144603
Value w16773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98618 = c[0]; Value v_98619 = c[1]; Value ox_98620 = c[2]; Value y_98621 = c[3]; Value k_98622 = c[4]; 
Value g_98623 = get(self, NM(3220), SITE(151837)); Value p_98624 = get(self, NM(2463), SITE(151838)); Value c2_98625 = get(self, NM(2045), SITE(151839)); Value d_98626 = get(self, NM(886), SITE(151840)); Value t_98627 = get(self, NM(966), SITE(151841)); Value kind3_98628 = get(self, NM(56), SITE(151842));
(void)({ const Value t239978 = ({ const Value t239977 = TX(86); set(x_98618, NM(172), t239977, SITE(151843)); t239977; }); set(x_98618, NM(171), t239978, SITE(151844)); t239978; });
if (truthy(({ const bool t239979 = less(get(self, NM(3501), SITE(151845)), Value(0.02), 1); !t239979 ? Value(t239979) : get(self, NM(877), SITE(151846)); }))) {
(void)({ const Value t239980 = self; ({ const Value t239981[] = {x_98618, ox_98620, y_98621, k_98622}; invoke(t239980, NM(3561), SITE(151847), t239981, uint32_t(4)); }); });
}
if (truthy(({ const bool t239982 = less(get(self, NM(1304), SITE(151848)), Value(0.02), 1); !t239982 ? Value(t239982) : get(self, NM(877), SITE(151849)); }))) {
(void)({ const Value t239983 = self; ({ const Value t239984[] = {x_98618, ox_98620, y_98621, k_98622}; invoke(t239983, NM(700), SITE(151850), t239984, uint32_t(4)); }); });
}
if (truthy(({ const Value t239988 = ({ const Value t239987 = ({ const Value t239986 = ({ const Value t239985 = c2_98625; !truthy(t239985) ? t239985 : Value(less(get(c2_98625, NM(1891), SITE(151851)), Value(45.0), 1)); }); !truthy(t239986) ? t239986 : get(c2_98625, NM(3013), SITE(151852)); }); !truthy(t239987) ? t239987 : d_98626; }); !truthy(t239988) ? t239988 : Value(!equal(kind3_98628, TX(134))); }))) {
{
Value s2_98631 = get(c2_98625, NM(131), SITE(151853)); Value X_98632 = add(ox_98620, Value(((num(element(d_98626, 1.0)) - 0.02) * num(k_98622)))); double Y_98633 = (num(y_98621) - ((num(get(g_98623, NM(444), SITE(151854))) * 0.8) * num(k_98622))); double r_98634 = (0.3 * num(k_98622));
(void)({ const Value t239989 = get(G.C_30, NM(882), SITE(151855)); set(x_98618, NM(173), t239989, SITE(151856)); t239989; });
(void)({ const double t239990 = 0.7; set(x_98618, NM(45), Value(t239990), SITE(151857)); t239990; });
(void)({ const double t239991 = 0.7; set(x_98618, NM(177), Value(t239991), SITE(151858)); t239991; });
(void)({ const Value t239992 = x_98618; invoke(t239992, NM(174), SITE(151859), nullptr, uint32_t(0)); });
{ double i_98635 = 0.0;
for (; (i_98635 < 6.0); (i_98635 = (i_98635 + 1.0))) {
{
double a2_98636 = ({ double t239994 = (i_98635 * 1.05); (t239994 + (num(element(s2_98631, i_98635)) * 0.4)); }); double q2_98637 = (r_98634 * (0.55 + (0.45 * std::fabs(num(element(s2_98631, Jmod((i_98635 + 2.0), 6.0)))))));
(void)({ const Value t239995 = x_98618; ({ const Value t239996[] = {X_98632, Value(Y_98633)}; invoke(t239995, NM(181), SITE(151860), t239996, uint32_t(2)); }); });
(void)({ const Value t239997 = x_98618; ({ const Value t239998[] = {add(X_98632, Value(((std::cos(a2_98636) * q2_98637) * 0.5))), Value((Y_98633 + ((std::sin(a2_98636) * q2_98637) * 0.32)))}; invoke(t239997, NM(180), SITE(151861), t239998, uint32_t(2)); }); });
(void)({ const Value t239999 = x_98618; ({ const Value t240000[] = {add(X_98632, Value((std::cos((a2_98636 + 0.25)) * q2_98637))), Value((Y_98633 + ((std::sin((a2_98636 + 0.25)) * q2_98637) * 0.55)))}; invoke(t239999, NM(180), SITE(151862), t240000, uint32_t(2)); }); });
}
} }
(void)({ const Value t240001 = x_98618; invoke(t240001, NM(178), SITE(151863), nullptr, uint32_t(0)); });
(void)({ const double t240002 = 1.0; set(x_98618, NM(45), Value(t240002), SITE(151864)); t240002; });
}
}
if (truthy(({ const Value t240004 = ({ const Value t240003 = get(self, NM(107), SITE(151865)); !truthy(t240003) ? t240003 : Value(equal(get(get(self, NM(107), SITE(151866)), NM(1047), SITE(151867)), Value(2.0))); }); !truthy(t240004) ? t240004 : Value(!truthy(get(get(self, NM(107), SITE(151868)), NM(3522), SITE(151869)))); }))) {
{
Value b_98638 = get(self, NM(107), SITE(151870)); Value drop3_98639 = ({ const Value t240005[] = {Value((num(get(b_98638, NM(147), SITE(151871))) / 0.15))}; call(G.clamp19_4529, undefined, t240005, uint32_t(1)); }); double a0_98640 = ({ Value t240006 = get(self, NM(1147), SITE(151872)); (num(t240006) * (equal(get(self, NM(1909), SITE(151873)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_98641 = add(ox_98620, Value(((num(get(self, NM(1147), SITE(151874))) * 0.12) * num(k_98622)))); double y12_98642 = (num(y_98621) - (0.28 * num(k_98622))); Value x2_98643 = add(ox_98620, Value(((a0_98640 - 0.15) * num(k_98622)))); double y2_98644 = (num(y_98621) - (num(({ const Value t240007[] = {Value(0.3), get(b_98638, NM(8), SITE(151875)), drop3_98639}; call(G.mix13_4530, undefined, t240007, uint32_t(3)); })) * num(k_98622)));
(void)({ const Value t240008 = TX(706); set(x_98618, NM(172), t240008, SITE(151876)); t240008; });
for (Walk t240009(listed({listed({TX(13864), Value(0.1)}), listed({TX(13865), Value(0.07)})})); t240009.next();) { const Value t240010 = listOf(t240009.now()); Value col_98645 = element(t240010, 0.0); Value w_98646 = element(t240010, 1.0);
{
(void)({ const Value t240011 = col_98645; set(x_98618, NM(173), t240011, SITE(151877)); t240011; });
(void)({ const double t240013 = ({ double t240012 = (less(w_98646, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t240012, (num(w_98646) * num(k_98622))); }); set(x_98618, NM(177), Value(t240013), SITE(151878)); t240013; });
(void)({ const Value t240014 = x_98618; invoke(t240014, NM(174), SITE(151879), nullptr, uint32_t(0)); });
(void)({ const Value t240015 = x_98618; ({ const Value t240016[] = {x12_98641, Value(y12_98642)}; invoke(t240015, NM(181), SITE(151880), t240016, uint32_t(2)); }); });
(void)({ const Value t240017 = x_98618; ({ const Value t240018[] = {x2_98643, Value(y2_98644)}; invoke(t240017, NM(180), SITE(151881), t240018, uint32_t(2)); }); });
(void)({ const Value t240019 = x_98618; invoke(t240019, NM(178), SITE(151882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240020 = TX(13866); set(x_98618, NM(173), t240020, SITE(151883)); t240020; });
(void)({ const double t240021 = Jmax(1.0, (0.02 * num(k_98622))); set(x_98618, NM(177), Value(t240021), SITE(151884)); t240021; });
(void)({ const Value t240022 = x_98618; invoke(t240022, NM(174), SITE(151885), nullptr, uint32_t(0)); });
(void)({ const Value t240023 = x_98618; ({ const Value t240024[] = {x12_98641, Value((y12_98642 - (0.015 * num(k_98622))))}; invoke(t240023, NM(181), SITE(151886), t240024, uint32_t(2)); }); });
(void)({ const Value t240025 = x_98618; ({ const Value t240026[] = {x2_98643, Value((y2_98644 - (0.015 * num(k_98622))))}; invoke(t240025, NM(180), SITE(151887), t240026, uint32_t(2)); }); });
(void)({ const Value t240027 = x_98618; invoke(t240027, NM(178), SITE(151888), nullptr, uint32_t(0)); });
(void)({ const Value t240028 = TX(6831); set(x_98618, NM(25), t240028, SITE(151889)); t240028; });
(void)({ const Value t240029 = x_98618; invoke(t240029, NM(174), SITE(151890), nullptr, uint32_t(0)); });
(void)({ const Value t240030 = x_98618; ({ const Value t240031[] = {x2_98643, Value(y2_98644), Value(Jmax(1.6, (0.06 * num(k_98622)))), Value(0.0), Value(G.TAU63_4524)}; invoke(t240030, NM(190), SITE(151891), t240031, uint32_t(5)); }); });
(void)({ const Value t240032 = x_98618; invoke(t240032, NM(176), SITE(151892), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t240038 = ({ const Value t240035 = ({ const bool t240033 = ((less(get(self, NM(438), SITE(151893)), Value(1.0), 1) && !truthy(c2_98625)) && !equal(kind3_98628, TX(134))); !t240033 ? Value(t240033) : get(self, NM(75), SITE(151894)); }); !truthy(t240035) ? t240035 : Value(less(({ const Value t240034 = get(t_98627, NM(1807), SITE(151895)); truthy(t240034) ? t240034 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t240038) ? t240038 : Value(less(({ Value t240037 = get(self, NM(182), SITE(151896)); add(t240037, Value(std::fabs(num(({ const Value t240036 = get(t_98627, NM(251), SITE(151897)); truthy(t240036) ? t240036 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_98647 = ({ const Value t240039[] = {Value(({ double t240044 = ({ Value t240043 = ({ const Value t240040 = get(t_98627, NM(251), SITE(151898)); truthy(t240040) ? t240040 : Value(0.0); }); (num(t240043) * num(({ const Value t240042 = ({ const Value t240041 = get(get(self, NM(154), SITE(151899)), NM(3547), SITE(151900)); truthy(t240041) ? t240041 : element(G.CG_4601, kind3_98628); }); truthy(t240042) ? t240042 : Value(0.52); }))); }); (t240044 / num(get(self, NM(1147), SITE(151901)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4529, undefined, t240039, uint32_t(3)); }); double st4_98648 = (truthy(get(get(self, NM(154), SITE(151908)), NM(121), SITE(151909))) ? (1.0 - ({ Value t240045 = get(get(self, NM(154), SITE(151902)), NM(121), SITE(151903)); (num(t240045) / num(get(self, NM(1147), SITE(151904)))); })) : (equal(kind3_98628, TX(8909)) ? 0.64 : (equal(get(self, NM(1909), SITE(151907)), Value(1.0)) ? 0.39 : (truthy(({ const Value t240046 = G.REAR_4542; ({ const Value t240047[] = {get(self, NM(135), SITE(151905))}; invoke(t240046, NM(57), SITE(151906), t240047, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R4_98649 = ({ const Value t240048[] = {add(Value(st4_98648), move3_98647)}; call(G.clamp19_4529, undefined, t240048, uint32_t(1)); });
(void)({ const double t240049 = 2.0; set(x_98618, NM(177), Value(t240049), SITE(151910)); t240049; });
(void)({ const Value t240050 = TX(706); set(x_98618, NM(172), t240050, SITE(151911)); t240050; });
{ double i_98650 = 0.0;
for (; (i_98650 < 2.0); (i_98650 = (i_98650 + 1.0))) {
{
Value q2_98651 = (truthy(i_98650) ? Value((1.0 - num(R4_98649))) : R4_98649); Value s2_98652 = ({ Value t240052 = get(self, NM(625), SITE(151912)); element(t240052, i_98650); }); Value m3_98653 = add(ox_98620, Value((num((truthy(i_98650) ? get(g_98623, NM(376), SITE(151913)) : get(g_98623, NM(582), SITE(151914)))) * num(k_98622)))); double L3_98654 = ((num(q2_98651) * 0.8) * Jmax(num(k_98622), 11.0));
if (less(q2_98651, Value(0.02), 0)) {
continue;
}
(void)({ const Value t240053 = (equal(s2_98652, Value(2.0)) ? get(G.C_30, NM(1126), SITE(151915)) : (equal(s2_98652, Value(1.0)) ? get(G.C_30, NM(36), SITE(151916)) : TX(13867))); set(x_98618, NM(173), t240053, SITE(151917)); t240053; });
(void)({ const Value t240054 = x_98618; invoke(t240054, NM(174), SITE(151918), nullptr, uint32_t(0)); });
(void)({ const Value t240055 = x_98618; ({ const Value t240056[] = {Value((num(m3_98653) - (L3_98654 * 0.5))), add(y_98621, Value(1.0))}; invoke(t240055, NM(181), SITE(151919), t240056, uint32_t(2)); }); });
(void)({ const Value t240057 = x_98618; ({ const Value t240058[] = {add(m3_98653, Value((L3_98654 * 0.5))), add(y_98621, Value(1.0))}; invoke(t240057, NM(180), SITE(151920), t240058, uint32_t(2)); }); });
(void)({ const Value t240059 = x_98618; invoke(t240059, NM(178), SITE(151921), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t240060 = TX(86); set(x_98618, NM(172), t240060, SITE(151922)); t240060; });
}
}
double f3_98629 = ({ Value t240061 = get(self, NM(217), SITE(151923)); Jmax(num(t240061), num(get(self, NM(3504), SITE(151924)))); }); Value n3_98630 = (less(get(t_98627, NM(2114), SITE(151926)), Value(0.05), 1) ? get(t_98627, NM(2114), SITE(151925)) : Value(0.0));
if (truthy(({ const bool t240062 = (f3_98629 > 0.05); t240062 ? Value(t240062) : n3_98630; }))) {
{ double j_98655 = 0.0;
for (; ({ double t240064 = j_98655; less(Value(t240064), lengthOf(get(g_98623, NM(1776), SITE(151927)), SITE(151928)), 0); }); (j_98655 = (j_98655 + 1.0))) {
{
if ((less(lengthOf(get(g_98623, NM(1776), SITE(151929)), SITE(151930)), Value(4.0), 1) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_98656 = ({ Value t240065 = get(g_98623, NM(1776), SITE(151931)); element(t240065, j_98655); }); double L3_98657 = ({ double t240067 = (({ double t240066 = ((f3_98629 * 0.55) + (num(n3_98630) * 0.7)); (t240066 * (0.7 + (0.5 * num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_98622), 12.0)); (t240067 * (less(lengthOf(get(g_98623, NM(1776), SITE(151932)), SITE(151933)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_98658 = Jmax(1.2, (0.05 * num(k_98622)));
(void)({ const Value t240068 = x_98618; invoke(t240068, NM(31), SITE(151934), nullptr, uint32_t(0)); });
(void)({ const Value t240069 = self; ({ const Value t240070[] = {get(q2_98656, NM(7), SITE(151935)), get(q2_98656, NM(8), SITE(151936))}; invoke(t240069, NM(956), SITE(151937), t240070, uint32_t(2)); }); });
(void)({ const Value t240071 = x_98618; ({ const Value t240072[] = {add(ox_98620, Value((num(get(self, NM(1869), SITE(151938))) * num(k_98622)))), Value((num(y_98621) - (num(get(self, NM(3478), SITE(151939))) * num(k_98622))))}; invoke(t240071, NM(195), SITE(151940), t240072, uint32_t(2)); }); });
if (equal(kind3_98628, TX(1339))) {
(void)({ const Value t240073 = x_98618; ({ const Value t240074[] = {Value((M_PI / 2.0))}; invoke(t240073, NM(583), SITE(151941), t240074, uint32_t(1)); }); });
}
{ double i_98659 = 0.0;
for (; (i_98659 < 2.0); (i_98659 = (i_98659 + 1.0))) {
{
double l_98660 = (L3_98657 * (truthy(i_98659) ? 0.55 : 1.0));
(void)({ const Value t240076 = (truthy(n3_98630) ? (truthy(i_98659) ? TX(13868) : get(G.C_30, NM(927), SITE(151942))) : (truthy(i_98659) ? TX(1513) : ((f3_98629 > 0.6) ? get(G.C_30, NM(1533), SITE(151943)) : get(G.C_30, NM(36), SITE(151944))))); set(x_98618, NM(173), t240076, SITE(151945)); t240076; });
(void)({ const double t240077 = (truthy(i_98659) ? 1.0 : 1.3); set(x_98618, NM(177), Value(t240077), SITE(151946)); t240077; });
(void)({ const Value t240078 = x_98618; invoke(t240078, NM(174), SITE(151947), nullptr, uint32_t(0)); });
(void)({ const Value t240079 = x_98618; ({ const Value t240080[] = {Value((-1.0)), Value((-W9_98658))}; invoke(t240079, NM(181), SITE(151948), t240080, uint32_t(2)); }); });
(void)({ const Value t240081 = x_98618; ({ const Value t240082[] = {Value(((-l_98660) * 0.55)), Value(((-W9_98658) * 1.8)), Value((-l_98660)), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * W9_98658))}; invoke(t240081, NM(227), SITE(151949), t240082, uint32_t(4)); }); });
(void)({ const Value t240083 = x_98618; ({ const Value t240084[] = {Value(((-l_98660) * 0.55)), Value((W9_98658 * 1.8)), Value((-1.0)), Value(W9_98658)}; invoke(t240083, NM(227), SITE(151950), t240084, uint32_t(4)); }); });
(void)({ const Value t240085 = x_98618; invoke(t240085, NM(178), SITE(151951), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t240086 = x_98618; invoke(t240086, NM(38), SITE(151952), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(438), SITE(151953)), Value(1.0), 1) && !truthy(c2_98625)) && !truthy(get(self, NM(895), SITE(151954))))) {
(void)({ const Value t240087 = self; ({ const Value t240088[] = {x_98618, ox_98620, y_98621, k_98622}; invoke(t240087, NM(526), SITE(151955), t240088, uint32_t(4)); }); });
}
if (truthy(({ const Value t240089 = get(self, NM(2922), SITE(151956)); !truthy(t240089) ? t240089 : Value(equal(get(self, NM(2348), SITE(151957)), TX(721))); }))) {
(void)({ const Value t240090 = self; ({ const Value t240091[] = {x_98618, ox_98620, y_98621, k_98622}; invoke(t240090, NM(1027), SITE(151958), t240091, uint32_t(4)); }); });
}
return undefined;
}
// opening 144691
Value w16775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98668 = c[0]; Value ox_98669 = c[1]; Value y_98670 = c[2]; Value k_98671 = c[3]; 
Value q2_98672 = get(self, NM(877), SITE(151968)); const Value t240102 = listOf(get(self, NM(567), SITE(151969))); Value sx_98673 = element(t240102, 0.0); Value sy_98674 = element(t240102, 1.0);
(void)({ const Value t240103 = x_98668; invoke(t240103, NM(31), SITE(151970), nullptr, uint32_t(0)); });
(void)({ const Value t240104 = x_98668; invoke(t240104, NM(174), SITE(151971), nullptr, uint32_t(0)); });
(void)({ const Value t240105 = self; ({ const Value t240106[] = {x_98668, ox_98669, y_98670, k_98671}; invoke(t240105, NM(1110), SITE(151972), t240106, uint32_t(4)); }); });
(void)({ const Value t240107 = TX(275); set(x_98668, NM(25), t240107, SITE(151973)); t240107; });
(void)({ const Value t240108 = x_98668; invoke(t240108, NM(176), SITE(151974), nullptr, uint32_t(0)); });
(void)({ const Value t240109 = x_98668; invoke(t240109, NM(31), SITE(151975), nullptr, uint32_t(0)); });
(void)({ const Value t240110 = x_98668; invoke(t240110, NM(305), SITE(151976), nullptr, uint32_t(0)); });
(void)({ const Value t240111 = TX(13869); set(x_98668, NM(25), t240111, SITE(151977)); t240111; });
(void)({ const Value t240112 = x_98668; ({ const Value t240113[] = {f16776(get(q2_98672, NM(237), SITE(151978)), ox_98669, k_98671), Value(f16777(Value((num(get(q2_98672, NM(13), SITE(151979))) - 0.05)), y_98670, k_98671)), Value((({ Value t240114 = get(q2_98672, NM(238), SITE(151980)); (num(t240114) - num(get(q2_98672, NM(237), SITE(151981)))); }) * num(k_98671))), Value(((({ Value t240115 = get(q2_98672, NM(13), SITE(151982)); (num(t240115) - num(get(q2_98672, NM(685), SITE(151983)))); }) - 0.02) * num(k_98671)))}; invoke(t240112, NM(44), SITE(151984), t240113, uint32_t(4)); }); });
(void)({ const Value t240116 = TX(86); set(x_98668, NM(172), t240116, SITE(151985)); t240116; });
(void)({ const Value t240117 = TX(86); set(x_98668, NM(171), t240117, SITE(151986)); t240117; });
for (Walk t240118(listed({listed({TX(1574), Value(0.19)}), listed({TX(3934), Value(0.15)})})); t240118.next();) { const Value t240119 = listOf(t240118.now()); Value c2_98679 = element(t240119, 0.0); Value w_98680 = element(t240119, 1.0);
{
(void)({ const Value t240120 = c2_98679; set(x_98668, NM(173), t240120, SITE(151987)); t240120; });
(void)({ const double t240121 = (num(w_98680) * num(k_98671)); set(x_98668, NM(177), Value(t240121), SITE(151988)); t240121; });
(void)({ const Value t240122 = x_98668; invoke(t240122, NM(174), SITE(151989), nullptr, uint32_t(0)); });
(void)({ const Value t240123 = x_98668; ({ const Value t240124[] = {f16776(add(sx_98673, Value(0.3)), ox_98669, k_98671), Value(f16777(Value((num(sy_98674) - 0.12)), y_98670, k_98671))}; invoke(t240123, NM(181), SITE(151990), t240124, uint32_t(2)); }); });
(void)({ const Value t240125 = x_98668; ({ const Value t240126[] = {f16776(Value((num(sx_98673) - 0.1)), ox_98669, k_98671), Value(f16777(Value((num(sy_98674) - 0.17)), y_98670, k_98671))}; invoke(t240125, NM(180), SITE(151991), t240126, uint32_t(2)); }); });
(void)({ const Value t240127 = x_98668; ({ const Value t240128[] = {f16776(Value((num(sx_98673) - 0.27)), ox_98669, k_98671), Value(f16777(add(sy_98674, Value(0.38)), y_98670, k_98671))}; invoke(t240127, NM(180), SITE(151992), t240128, uint32_t(2)); }); });
(void)({ const Value t240129 = x_98668; invoke(t240129, NM(178), SITE(151993), nullptr, uint32_t(0)); });
(void)({ const double t240130 = ((num(w_98680) * 0.72) * num(k_98671)); set(x_98668, NM(177), Value(t240130), SITE(151994)); t240130; });
(void)({ const Value t240131 = x_98668; invoke(t240131, NM(174), SITE(151995), nullptr, uint32_t(0)); });
(void)({ const Value t240132 = x_98668; ({ const Value t240133[] = {f16776(Value((num(sx_98673) - 0.3)), ox_98669, k_98671), Value(f16777(add(sy_98674, Value(0.58)), y_98670, k_98671))}; invoke(t240132, NM(181), SITE(151996), t240133, uint32_t(2)); }); });
(void)({ const Value t240134 = x_98668; ({ const Value t240135[] = {f16776(Value((num(sx_98673) - 0.31)), ox_98669, k_98671), Value(f16777(add(sy_98674, Value(0.64)), y_98670, k_98671))}; invoke(t240134, NM(180), SITE(151997), t240135, uint32_t(2)); }); });
(void)({ const Value t240136 = x_98668; invoke(t240136, NM(178), SITE(151998), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240137 = TX(3957); set(x_98668, NM(173), t240137, SITE(151999)); t240137; });
(void)({ const double t240138 = Jmax(1.0, (0.03 * num(k_98671))); set(x_98668, NM(177), Value(t240138), SITE(152000)); t240138; });
(void)({ const Value t240139 = x_98668; invoke(t240139, NM(174), SITE(152001), nullptr, uint32_t(0)); });
(void)({ const Value t240140 = x_98668; ({ const Value t240141[] = {f16776(add(sx_98673, Value(0.5)), ox_98669, k_98671), Value(f16777(add(sy_98674, Value(0.12)), y_98670, k_98671))}; invoke(t240140, NM(181), SITE(152002), t240141, uint32_t(2)); }); });
(void)({ const Value t240142 = x_98668; ({ const Value t240143[] = {f16776(add(sx_98673, Value(0.37)), ox_98669, k_98671), Value(f16777(add(sy_98674, Value(0.45)), y_98670, k_98671))}; invoke(t240142, NM(180), SITE(152003), t240143, uint32_t(2)); }); });
(void)({ const Value t240144 = x_98668; invoke(t240144, NM(178), SITE(152004), nullptr, uint32_t(0)); });
(void)({ const Value t240145 = TX(2675); set(x_98668, NM(25), t240145, SITE(152005)); t240145; });
(void)({ const Value t240146 = x_98668; invoke(t240146, NM(174), SITE(152006), nullptr, uint32_t(0)); });
(void)({ const Value t240147 = x_98668; ({ const Value t240148[] = {f16776(add(get(q2_98672, NM(238), SITE(152007)), Value(0.1)), ox_98669, k_98671), Value(f16777(add(get(q2_98672, NM(685), SITE(152008)), Value(0.02)), y_98670, k_98671))}; invoke(t240147, NM(181), SITE(152009), t240148, uint32_t(2)); }); });
(void)({ const Value t240149 = x_98668; ({ const Value t240150[] = {f16776(add(sx_98673, Value(0.6)), ox_98669, k_98671), Value(f16777(get(q2_98672, NM(685), SITE(152010)), y_98670, k_98671))}; invoke(t240149, NM(180), SITE(152011), t240150, uint32_t(2)); }); });
(void)({ const Value t240151 = x_98668; ({ const Value t240152[] = {f16776(add(sx_98673, Value(0.66)), ox_98669, k_98671), Value(f16777(Value((num(sy_98674) - 0.05)), y_98670, k_98671))}; invoke(t240151, NM(180), SITE(152012), t240152, uint32_t(2)); }); });
(void)({ const Value t240153 = x_98668; ({ const Value t240154[] = {f16776(add(get(q2_98672, NM(238), SITE(152013)), Value(0.1)), ox_98669, k_98671), Value(f16777(Value((num(sy_98674) - 0.2)), y_98670, k_98671))}; invoke(t240153, NM(180), SITE(152014), t240154, uint32_t(2)); }); });
(void)({ const Value t240155 = x_98668; invoke(t240155, NM(176), SITE(152015), nullptr, uint32_t(0)); });
(void)({ const Value t240157 = ({ const Value t240156 = get(self, NM(1049), SITE(152016)); truthy(t240156) ? t240156 : G.FILL2_4527; }); set(x_98668, NM(25), t240157, SITE(152017)); t240157; });
(void)({ const Value t240158 = x_98668; ({ const Value t240159[] = {f16776(Value((num(get(q2_98672, NM(237), SITE(152018))) - 0.1)), ox_98669, k_98671), Value(f16777(add(get(q2_98672, NM(557), SITE(152019)), Value(0.045)), y_98670, k_98671)), Value(((({ Value t240160 = get(q2_98672, NM(238), SITE(152020)); (num(t240160) - num(get(q2_98672, NM(237), SITE(152021)))); }) + 0.2) * num(k_98671))), Value((0.06 * num(k_98671)))}; invoke(t240158, NM(44), SITE(152022), t240159, uint32_t(4)); }); });
(void)({ const Value t240161 = TX(4154); set(x_98668, NM(25), t240161, SITE(152023)); t240161; });
(void)({ const Value t240162 = x_98668; ({ const Value t240163[] = {f16776(Value((num(get(q2_98672, NM(237), SITE(152024))) - 0.1)), ox_98669, k_98671), Value(f16777(add(get(q2_98672, NM(557), SITE(152025)), Value(0.045)), y_98670, k_98671)), Value(((({ Value t240164 = get(q2_98672, NM(238), SITE(152026)); (num(t240164) - num(get(q2_98672, NM(237), SITE(152027)))); }) + 0.2) * num(k_98671))), Value((0.06 * num(k_98671)))}; invoke(t240162, NM(44), SITE(152028), t240163, uint32_t(4)); }); });
(void)({ const Value t240165 = x_98668; invoke(t240165, NM(38), SITE(152029), nullptr, uint32_t(0)); });
(void)({ const Value t240166 = x_98668; invoke(t240166, NM(174), SITE(152030), nullptr, uint32_t(0)); });
(void)({ const Value t240167 = self; ({ const Value t240168[] = {x_98668, ox_98669, y_98670, k_98671}; invoke(t240167, NM(1110), SITE(152031), t240168, uint32_t(4)); }); });
(void)({ const Value t240170 = ({ const Value t240169 = self; invoke(t240169, NM(504), SITE(152032), nullptr, uint32_t(0)); }); set(x_98668, NM(173), t240170, SITE(152033)); t240170; });
(void)({ const double t240171 = 1.0; set(x_98668, NM(177), Value(t240171), SITE(152034)); t240171; });
(void)({ const Value t240172 = TX(86); set(x_98668, NM(171), t240172, SITE(152035)); t240172; });
(void)({ const Value t240173 = x_98668; invoke(t240173, NM(178), SITE(152036), nullptr, uint32_t(0)); });
(void)({ const Value t240174 = x_98668; invoke(t240174, NM(38), SITE(152037), nullptr, uint32_t(0)); });
return undefined;
}
// function 144873
Value w16794(const Call& c) { (void)c;     Value h4_98794 = c[0]; 
return h4_98794;
}
// crashed 148110
Value w17090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_100124 = c[0]; 
Value p_100125 = get(self, NM(2815), SITE(156193)); Value n3_100126 = get(self, NM(966), SITE(156194));
if (truthy(get(n3_100126, NM(883), SITE(156195)))) {
return undefined;
}
(void)({ const Value t244555 = get(self, NM(147), SITE(156196)); set(n3_100126, NM(883), t244555, SITE(156197)); t244555; });
(void)({ const double t244556 = 0.0; set(self, NM(3659), Value(t244556), SITE(156198)); t244556; });
(void)({ const double t244557 = 0.0; set(p_100125, NM(1575), Value(t244557), SITE(156199)); t244557; });
(void)({ const bool t244558 = true; set(n3_100126, NM(3686), Value(t244558), SITE(156200)); t244558; });
if (less(kmh_100124, Value(22.0), 0)) {
{
(void)({ const Value t244559 = self; ({ const Value t244560[] = {Value(2.0), Value(0.3)}; invoke(t244559, NM(2166), SITE(156201), t244560, uint32_t(2)); }); });
(void)({ const Value t244561 = self; ({ const Value t244562[] = {Value(2.0), listed({TX(14095), TX(14099)}), made(SHAPE(2322), {Value(0.4), Value(true)})}; invoke(t244561, NM(2825), SITE(156202), t244562, uint32_t(3)); }); });
(void)({ const Value t244563 = self; ({ const Value t244564[] = {Value(0.8), Value(2.0), TX(776), made(SHAPE(2326), {Value(0.4), Value(1.8)})}; invoke(t244563, NM(3672), SITE(156203), t244564, uint32_t(4)); }); });
(void)({ const Value t244565 = self; ({ const Value t244566[] = {Value(0.2)}; invoke(t244565, NM(3418), SITE(156204), t244566, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t244567 = p_100125; const Value t244569 = get(t244567, NM(3662), SITE(156205)); const double t244570 = (num(t244569) + 1.0); set(t244567, NM(3662), Value(t244570), SITE(156206)); t244570; });
(void)({ const Value t244571 = self; ({ const Value t244572[] = {Value(3.0), Value(0.12)}; invoke(t244571, NM(2166), SITE(156207), t244572, uint32_t(2)); }); });
for (Walk t244573(({ const Value t244574 = get(self, NM(988), SITE(156208)); truthy(t244574) ? t244574 : Value(array()); })); t244573.next();) { Value v_100127 = t244573.now();
if (({ Value t244575 = get(v_100127, NM(522), SITE(156209)); less(t244575, add(get(self, NM(147), SITE(156210)), Value(0.15)), 1); })) {
(void)({ const Value t244576 = self; ({ const Value t244577[] = {v_100127, Value(0.12)}; invoke(t244576, NM(940), SITE(156211), t244577, uint32_t(2)); }); });
}
}
(void)({ const double t244578 = 0.0; set(get(self, NM(476), SITE(156212)), NM(3690), Value(t244578), SITE(156213)); t244578; });
(void)({ const Value t244579 = self; ({ const Value t244580[] = {Value(3.0), listed({TX(1042), TX(1042), TX(14095)}), made(SHAPE(2328), {Value(1.0), Value((less(kmh_100124, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t244579, NM(2825), SITE(156214), t244580, uint32_t(3)); }); });
if (less(get(self, NM(3654), SITE(156215)), Value(0.2), 1)) {
{
(void)({ const Value t244581 = self; ({ const Value t244582[] = {Value(3.0), TX(14102), made(SHAPE(2329), {add(Value(1.3), ({ const Value t244583 = self; invoke(t244583, NM(1295), SITE(156216), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t244581, NM(919), SITE(156217), t244582, uint32_t(3)); }); });
(void)({ const Value t244584 = self; ({ const Value t244585[] = {Value(0.8), Value(3.0), TX(14104), made(SHAPE(2323), {Value((4.2 + (2.0 * num(({ const Value t244586 = self; invoke(t244586, NM(1295), SITE(156218), nullptr, uint32_t(0)); })))))})}; invoke(t244584, NM(3672), SITE(156219), t244585, uint32_t(4)); }); });
}
}
(void)({ const double t244587 = 1.0; set(self, NM(2201), Value(t244587), SITE(156220)); t244587; });
(void)({ const bool t244588 = true; set(n3_100126, NM(981), Value(t244588), SITE(156221)); t244588; });
(void)({ const double t244589 = 0.0; set(self, NM(3660), Value(t244589), SITE(156222)); t244589; });
(void)({ const double t244591 = (13.0 + (5.0 * num(({ const Value t244590 = self; invoke(t244590, NM(1295), SITE(156223), nullptr, uint32_t(0)); })))); set(self, NM(1470), Value(t244591), SITE(156224)); t244591; });
(void)({ const double t244592 = 0.0; set(self, NM(3658), Value(t244592), SITE(156225)); t244592; });
return undefined;
}
// function 148369
Value w17113(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t244997 = listOf(c[0]); Value s2_100215 = element(t244997, 0.0); Value n3_100216 = element(t244997, 1.0); 
return Value(less(lengthOf(({ const Value t244998 = get(self, NM(3657), SITE(156581)); ({ const Value t244999[] = {Value(function(w17114, "", 1, {s2_100215, self}, 2))}; invoke(t244998, NM(52), SITE(156582), t244999, uint32_t(1)); }); }), SITE(156583)), n3_100216, 3));
}
// pick 148375
Value w17116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_100221 = c[0]; Value want_100222 = c[1]; Value many4_100223 = c[2]; Value t245007 = c[3]; if (t245007.undef()) t245007 = add(({ const Value t245008 = get(self, NM(3655), SITE(156589)); truthy(t245008) ? t245008 : Value(1.0); }), Value(1.0)); Value most_100224 = t245007; 
double top3_100225 = (0.36 + (0.7 * num(get(self, NM(1071), SITE(156590))))); Value S37_100226 = ({ const Value t245009 = get(self, NM(3655), SITE(156591)); truthy(t245009) ? t245009 : Value(1.0); }); Value L3_100227 = ({ const Value t245010 = element(get(self, NM(1531), SITE(156592)), g_100221); ({ const Value t245011[] = {Value(function(w17117, "", 1, {Value(top3_100225), many4_100223, most_100224, want_100222, S37_100226, self}, 2))}; invoke(t245010, NM(52), SITE(156593), t245011, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100227, SITE(156594)))) {
return null;
}
Value has9_100228 = ({ const Value t245012[] = {({ const Value t245013 = element(get(self, NM(579), SITE(156595)), g_100221); truthy(t245013) ? t245013 : Value(array()); })}; construct(global(NM(472), SITE(156596)), t245012, uint32_t(1)); }); Value w_100229 = ({ const Value t245014 = L3_100227; ({ const Value t245015[] = {Value(function(w17118, "", 1, {want_100222, has9_100228, self}, 2))}; invoke(t245014, NM(16), SITE(156597), t245015, uint32_t(1)); }); });
double r_100230 = ({ Value t245019 = ({ const Value t245016 = self; invoke(t245016, NM(1295), SITE(156598), nullptr, uint32_t(0)); }); (num(t245019) * num(({ const Value t245017 = w_100229; ({ const Value t245018[] = {Value(function(w17119, "", 2, {}, 2)), Value(0.0)}; invoke(t245017, NM(459), SITE(156599), t245018, uint32_t(2)); }); }))); }); double i_100231 = 0.0;
while ((({ double t245020 = i_100231; (t245020 < (num(lengthOf(w_100229, SITE(156600))) - 1.0)); }) && ((r_100230 = ({ double t245021 = r_100230; (t245021 - num(element(w_100229, i_100231))); })) > 0.0))) {
(i_100231 = (i_100231 + 1.0));
}
Value c2_100232 = element(L3_100227, i_100231);
(void)({ Value t245023 = get(self, NM(2940), SITE(156602)); Value t245024 = get(c2_100232, NM(49), SITE(156603)); ({ const Value t245022 = get(self, NM(351), SITE(156601)); put(t245023, t245024, t245022); t245022; }); });
if (truthy(element(get(self, NM(579), SITE(156604)), g_100221))) {
(void)({ Value t245028 = get(self, NM(579), SITE(156607)); ({ const Value t245027 = ({ const Value t245025 = element(get(self, NM(579), SITE(156605)), g_100221); ({ const Value t245026[] = {Value(function(w17120, "", 1, {c2_100232}, 2))}; invoke(t245025, NM(52), SITE(156606), t245026, uint32_t(1)); }); }); put(t245028, g_100221, t245027); t245027; }); });
}
return c2_100232;
}
// function 148588
Value w17155(const Call& c) { (void)c;     Value o_100347 = c[0]; 
return get(o_100347, NM(223), SITE(157068));
}
// function 148706
Value w17164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_100379 = c[0]; 
(void)({ const Value t245620 = b_100379; set(self, NM(598), t245620, SITE(157241)); t245620; });
(void)({ const bool t245621 = false; set(self, NM(3283), Value(t245621), SITE(157242)); t245621; });
return undefined;
}
// function 148769
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value e_100417 = c[0]; 
return Value(({ double t245772 = ({ Value t245769 = ({ Value t245765 = ({ const Value t245764[] = {e_100417, TX(2064), TX(14124), TX(188)}; call(G.at13_4714, undefined, t245764, uint32_t(4)); }); add(t245765, Value((0.7 * num(get(e_100417, NM(1644), SITE(157317)))))); }); (num(t245769) * num(({ Value t245768 = ({ const Value t245766 = e_100417; ({ const Value t245767[] = {Value((-7.0)), Value(0.0)}; invoke(t245766, NM(394), SITE(157318), t245767, uint32_t(2)); }); }); add(t245768, Value((0.3 * num(get(e_100417, NM(341), SITE(157319)))))); }))); }); (t245772 * num(({ const Value t245770 = e_100417; ({ const Value t245771[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t245770, NM(411), SITE(157320), t245771, uint32_t(3)); }); }))); }));
}
// function 149128
Value w17472(const Call& c) { (void)c;     Value e_100710 = c[0]; 
return Value((({ Value t247654 = ({ const Value t247650 = e_100710; ({ const Value t247651[] = {TX(8310), TX(204), TX(56), TX(3378)}; invoke(t247650, NM(53), SITE(158240), t247651, uint32_t(4)); }); }); (num(t247654) * num(({ const Value t247652 = e_100710; ({ const Value t247653[] = {Value(3.0), Value(9.0)}; invoke(t247652, NM(394), SITE(158241), t247653, uint32_t(2)); }); }))); }) * 1.1));
}
// function 149143
Value w17485(const Call& c) { (void)c;     Value e_100723 = c[0]; 
return Value(({ double t247727 = ({ double t247726 = ({ Value t247723 = ({ const Value t247719 = e_100723; ({ const Value t247720[] = {TX(1902), TX(3378), TX(204), TX(61)}; invoke(t247719, NM(53), SITE(158284), t247720, uint32_t(4)); }); }); (num(t247723) * num(({ const Value t247721 = e_100723; ({ const Value t247722[] = {Value((-4.0)), Value(2.0)}; invoke(t247721, NM(394), SITE(158285), t247722, uint32_t(2)); }); }))); }); (t247726 * num(({ const Value t247724 = e_100723; ({ const Value t247725[] = {Value(52.0), Value(225.0)}; invoke(t247724, NM(411), SITE(158286), t247725, uint32_t(2)); }); }))); }); (t247727 * (truthy(get(e_100723, NM(3156), SITE(158287))) ? 1.0 : 2.0)); }));
}
// function 149174
Value w17516(const Call& c) { (void)c;     Value e_100754 = c[0]; 
return Value((truthy(({ const Value t247962 = e_100754; ({ const Value t247963[] = {TX(177)}; invoke(t247962, NM(53), SITE(158413), t247963, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 149178
Value w17528(const Call& c) { (void)c;     Value e_100766 = c[0]; 
return Value(({ double t248055 = ({ Value t248052 = ({ Value t248050 = ({ Value t248049 = get(e_100766, NM(341), SITE(158458)); add(t248049, get(e_100766, NM(3740), SITE(158459))); }); add(t248050, Value((0.2 * num(get(e_100766, NM(278), SITE(158460)))))); }); (num(t248052) * (truthy(({ const Value t248051 = get(e_100766, NM(1351), SITE(158461)); truthy(t248051) ? t248051 : Value(less(get(e_100766, NM(128), SITE(158462)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t248055 * num(({ const Value t248053 = e_100766; ({ const Value t248054[] = {TX(3378), TX(61), TX(204)}; invoke(t248053, NM(53), SITE(158463), t248054, uint32_t(3)); }); }))); }));
}
// function 149586
Value w17594(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_100981 = c[0]; 
return ({ const Value t248927 = ({ Value t248924 = G.CHURCH2_4743; element(t248924, get(i_100981, NM(110), SITE(159236))); }); !truthy(t248927) ? t248927 : Value((({ double t248926 = ({ Value t248925 = get(i_100981, NM(77), SITE(159237)); (num(t248925) - num(get(self, NM(1806), SITE(159238)))); }); Jhypot(t248926, num(get(i_100981, NM(133), SITE(159239)))); }) < 2400.0)); });
}
// fadeOut 150116
Value w17651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101217 = c[0]; Value s2_101218 = c[1]; 
if (truthy(get(b_101217, NM(657), SITE(160069)))) {
{ try {
Value a2_101219 = get(get(self, NM(2055), SITE(160070)), NM(3701), SITE(160071));
(void)({ const Value t249805 = get(get(b_101217, NM(657), SITE(160072)), NM(657), SITE(160073)); ({ const Value t249806[] = {Value(0.0), a2_101219, Value((num(s2_101218) / 3.0))}; invoke(t249805, NM(3703), SITE(160074), t249806, uint32_t(3)); }); });
(void)({ const Value t249807 = get(b_101217, NM(871), SITE(160075)); ({ const Value t249808[] = {add(a2_101219, Value((num(s2_101218) * 1.6)))}; invoke(t249807, NM(971), SITE(160076), t249808, uint32_t(1)); }); });
}
 catch (Thrown& t249804) { (void)t249804; 
} }
}
return undefined;
}
// cue 150335
Value w17675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101293 = c[0]; Value wait_101294 = c[1]; Value dB_101295 = c[2]; Value t250099 = c[3]; if (t250099.undef()) t250099 = Value(object()); const Value t250100 = t250099; needObject(t250100); Value t250101 = get(t250100, NM(770), SITE(160355)); if (t250101.undef()) t250101 = Value(0.0); Value pan3_101296 = t250101; Value t250102 = get(t250100, NM(352), SITE(160356)); if (t250102.undef()) t250102 = Value(0.0); Value far7_101297 = t250102; Value t250103 = get(t250100, NM(1614), SITE(160357)); if (t250103.undef()) t250103 = null; Value rate_101298 = t250103; Value t250104 = get(t250100, NM(2156), SITE(160358)); if (t250104.undef()) t250104 = TX(2); Value group6_101299 = t250104; Value t250105 = get(t250100, NM(3685), SITE(160359)); if (t250105.undef()) t250105 = Value(1.0); Value pri_101300 = t250105; Value t250106 = get(t250100, NM(232), SITE(160360)); if (t250106.undef()) t250106 = Value(0.0); Value d_101301 = t250106; Value t250107 = get(t250100, NM(454), SITE(160361)); if (t250107.undef()) t250107 = Value(0.0); Value bend3_101302 = t250107; Value t250108 = get(t250100, NM(2388), SITE(160362)); if (t250108.undef()) t250108 = Value(false); Value radio3_101303 = t250108; 
if ((!truthy(element(get(self, NM(3653), SITE(160363)), k_101293)) || less(get(self, NM(144), SITE(160364)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t250109 = get(self, NM(463), SITE(160365)); ({ const Value t250110[] = {made(SHAPE(2392), {k_101293, add(get(self, NM(147), SITE(160366)), wait_101294), dB_101295, ({ const Value t250111[] = {pan3_101296, Value((-1.0)), Value(1.0)}; call(G.lim5_4746, undefined, t250111, uint32_t(3)); }), far7_101297, ({ const Value t250113 = rate_101298; !t250113.none() ? t250113 : Value((0.985 + (0.03 * num(({ const Value t250112 = self; invoke(t250112, NM(1295), SITE(160367), nullptr, uint32_t(0)); }))))); }), group6_101299, pri_101300, d_101301, bend3_101302, radio3_101303})}; invoke(t250109, NM(2), SITE(160368), t250110, uint32_t(1)); }); });
if (truthy(({ const Value t250115 = ({ const Value t250114 = self; invoke(t250114, NM(3705), SITE(160369), nullptr, uint32_t(0)); }); !truthy(t250115) ? t250115 : Value(equal(get(get(get(self, NM(197), SITE(160370)), NM(2055), SITE(160371)), NM(538), SITE(160372)), TX(14119))); }))) {
(void)({ const Value t250116 = self; ({ const Value t250117[] = {k_101293}; invoke(t250116, NM(1234), SITE(160373), t250117, uint32_t(1)); }); });
}
return undefined;
}
// stop 150810
Value w17716(const Call& c) { (void)c;   const Value S37_101479 = c.fn->held_()[0];  Value t_101487 = c[0]; 
return ({ const Value t250815 = S37_101479; ({ const Value t250816[] = {Value(function(w17717, "", 1, {t_101487}, 2))}; invoke(t250815, NM(21), SITE(161084), t250816, uint32_t(1)); }); });
}
// function 151495
Value w17837(const Call& c) { Globals& G = *now_; (void)c;     Value w_101879 = c[0]; 
return element(G.DUO_4781, w_101879);
}
// write 151522
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_101900 = c[0]; Value w_101901 = c[1]; Value cut3_101902 = c[2]; 
if (truthy(cut3_101902)) {
(void)({ const Value t251997 = self; invoke(t251997, NM(1866), SITE(162066), nullptr, uint32_t(0)); });
}
if (less(ms_101900, Value(20.0), 0)) {
(void)({ Value t251999; t251999 = ({ const Value t252000 = self; const Value t252001 = get(t252000, NM(3837), SITE(162067)); if (t252001.none()) goto L251998; ({ Arr* t252002 = array(1); spread(t252002, w_101901); const Value t252002r = call(t252001, t252000, t252002->a, uint32_t(t252002->n)); keep(t252002); t252002r; }); }); L251998: t251999; });
} else {
(void)({ const Value t252005 = ({ const Value t252004 = self; Value t252003 = get(t252004, NM(2250), SITE(162068)); if (!truthy(t252003)) { t252003 = Value(array()); set(t252004, NM(2250), t252003, SITE(162069)); } t252003; }); ({ const Value t252006[] = {({ const Value t252007[] = {Value(function(w17849, "", 0, {w_101901, self}, 2)), ms_101900}; call(global(NM(1060), SITE(162070)), undefined, t252007, uint32_t(2)); })}; invoke(t252005, NM(2), SITE(162071), t252006, uint32_t(1)); }); });
}
return undefined;
}
// hz 153294
Value f18016(Value d_102809, Value here3_102772) { Globals& G = *now_; 
return ({ const Value t254729[] = {Value((1.0 - std::exp(({ double t254730 = ((-3.912) * num(add(Value(G.Z02_4811), d_102809))); (t254730 / num(get(here3_102772, NM(199), SITE(164387)))); }))))}; call(G.clamp4_224, undefined, t254729, uint32_t(1)); });
}
Value w18016(const Call& c) { (void)c; const Value here3_102772 = c.fn->held_()[0]; return Value(f18016(c[0], here3_102772)); }
// keepRight 153704
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value D10_103128 = c[0]; Value T5_103129 = c[1]; Value v_103130 = c[2]; 
Value f3_103131 = get(D10_103128, NM(457), SITE(164792));
(void)({ const Value t255240 = ({ const bool t255239 = !truthy(get(D10_103128, NM(447), SITE(164793))); !t255239 ? Value(t255239) : ({ const bool t255238 = less(get(T5_103129, NM(951), SITE(164794)), Value(0.7), 1); t255238 ? Value(t255238) : ({ const bool t255237 = less(get(T5_103129, NM(951), SITE(164795)), Value(0.2), 1); !t255237 ? Value(t255237) : ({ const Value t255235 = get(T5_103129, NM(198), SITE(164796)); ({ const Value t255236[] = {Value(function(w18071, "", 1, {T5_103129, v_103130}, 2))}; invoke(t255235, NM(55), SITE(164797), t255236, uint32_t(1)); }); }); }); }); }); set(D10_103128, NM(1213), t255240, SITE(164798)); t255240; });
if (truthy(({ const Value t255243 = ({ const Value t255241 = get(D10_103128, NM(1213), SITE(164799)); !truthy(t255241) ? t255241 : get(D10_103128, NM(380), SITE(164800)); }); !truthy(t255243) ? t255243 : Value(({ Value t255242 = get(f3_103131, NM(3862), SITE(164801)); less(t255242, Value(Jmax(6.0, (num(v_103130) * 0.3))), 0); })); }))) {
(void)({ const Value t255244 = D10_103128; invoke(t255244, NM(433), SITE(164802), nullptr, uint32_t(0)); });
}
(void)({ const Value t255249 = ({ const bool t255248 = less(v_103130, Value(0.0), 1); !t255248 ? Value(t255248) : (truthy(get(D10_103128, NM(447), SITE(164809))) ? Value((less(get(D10_103128, NM(879), SITE(164803)), Value(2.6), 0) && ({ Value t255245 = get(f3_103131, NM(12), SITE(164804)); less(t255245, get(G.STOP_774, NM(522), SITE(164805)), 1); }))) : ({ const Value t255247 = get(D10_103128, NM(380), SITE(164806)); !truthy(t255247) ? t255247 : Value((equal(get(f3_103131, NM(538), SITE(164807)), TX(228)) || ({ Value t255246 = get(f3_103131, NM(3862), SITE(164808)); less(t255246, Value((num(v_103130) * 12.0)), 0); }))); })); }); set(T5_103129, NM(960), t255249, SITE(164810)); t255249; });
(void)({ const Value t255250 = (truthy(get(D10_103128, NM(447), SITE(164814))) ? (less(get(D10_103128, NM(879), SITE(164811)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T5_103129, NM(960), SITE(164813))) ? Value(Jmax(0.0, num(get(f3_103131, NM(3862), SITE(164812))))) : ({ 0.0; undefined; }))); set(T5_103129, NM(104), t255250, SITE(164815)); t255250; });
if (truthy(get(T5_103129, NM(960), SITE(164816)))) {
{
(void)({ const bool t255251 = false; set(T5_103129, NM(12), Value(t255251), SITE(164817)); t255251; });
(void)({ const double t255252 = 0.0; set(T5_103129, NM(945), Value(t255252), SITE(164818)); t255252; });
(void)({ const double t255253 = 0.0; set(get(T5_103129, NM(579), SITE(164819)), NM(537), Value(t255253), SITE(164820)); t255253; });
}
}
if (!truthy(({ const Value t255255 = get(T5_103129, NM(960), SITE(164821)); !truthy(t255255) ? t255255 : ({ const Value t255254 = get(D10_103128, NM(447), SITE(164822)); truthy(t255254) ? t255254 : Value(less(get(f3_103131, NM(3862), SITE(164823)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_103132 = null;
for (Walk t255256(get(T5_103129, NM(198), SITE(164824))); t255256.next();) { Value o_103134 = t255256.now();
if (((((less(get(o_103134, NM(139), SITE(164825)), Value(0.0), 1) && !truthy(get(o_103134, NM(541), SITE(164826)))) && less(get(o_103134, NM(53), SITE(164827)), Value(0.6), 0)) && less(get(o_103134, NM(53), SITE(164828)), Value((-1.3)), 1)) && ({ Value t255257 = get(o_103134, NM(77), SITE(164829)); less(t255257, get(T5_103129, NM(77), SITE(164830)), 1); }))) {
{
double d_103135 = ({ double t255260 = ({ Value t255258 = get(o_103134, NM(77), SITE(164831)); (num(t255258) - num(get(T5_103129, NM(77), SITE(164832)))); }); (t255260 - (num(({ Value t255259 = get(o_103134, NM(58), SITE(164833)); add(t255259, get(T5_103129, NM(58), SITE(164834))); })) / 2.0)); });
if (((d_103135 < 90.0) && (!truthy(r_103132) || less(Value(d_103135), get(r_103132, NM(232), SITE(164835)), 0)))) {
(void)(r_103132 = made(SHAPE(2453), {Value(d_103135), get(o_103134, NM(182), SITE(164836))}));
}
}
}
}
return r_103132;
}
// drink 154693
Value w18160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103455 = c[0]; Value dt_103456 = c[1]; Value i_103457 = c[2]; 
double v_103458 = ({ const double t256432 = std::fabs(num(({ const Value t256431 = get(t_103455, NM(1428), SITE(166137)); !t256431.none() ? t256431 : Value((num(get(t_103455, NM(1891), SITE(166138))) / 3.6)); }))); truthy(t256432) ? t256432 : 0.0; }); Value l_103459 = get(t_103455, NM(3878), SITE(166139));
if (!truthy(({ const Value t256433 = global(NM(1073), SITE(166140)); ({ const Value t256434[] = {l_103459}; invoke(t256433, NM(1248), SITE(166141), t256434, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_103460 = get(self, NM(3879), SITE(166142));
if ((!truthy(q2_103460) || !equal(get(q2_103460, NM(135), SITE(166143)), i_103457))) {
(void)(q2_103460 = ({ const Value t256435 = made(SHAPE(2474), {i_103457, l_103459, Value(v_103458), l_103459, Value(v_103458), Value(0.0), Value(false), TX(2)}); set(self, NM(3879), t256435, SITE(166144)); t256435; }));
}
double k_103461 = (1.0 - std::exp(((-num(dt_103456)) / 3.2)));
(void)({ const Value t256436 = q2_103460; const Value t256438 = get(t256436, NM(198), SITE(166145)); const Value t256439 = add(t256438, Value(((num(l_103459) - num(get(q2_103460, NM(198), SITE(166146)))) * k_103461))); set(t256436, NM(198), t256439, SITE(166147)); t256439; });
(void)({ const Value t256440 = q2_103460; const Value t256442 = get(t256440, NM(182), SITE(166148)); const Value t256443 = add(t256442, Value(((v_103458 - num(get(q2_103460, NM(182), SITE(166149)))) * k_103461))); set(t256440, NM(182), t256443, SITE(166150)); t256443; });
(void)({ const Value t256444 = q2_103460; const Value t256446 = get(t256444, NM(250), SITE(166151)); const Value t256447 = add(t256446, Value((({ Value t256448 = get(q2_103460, NM(198), SITE(166152)); (num(t256448) - num(get(q2_103460, NM(250), SITE(166153)))); }) * k_103461))); set(t256444, NM(250), t256447, SITE(166154)); t256447; });
(void)({ const Value t256449 = q2_103460; const Value t256451 = get(t256449, NM(4), SITE(166155)); const Value t256452 = add(t256451, Value((({ Value t256453 = get(q2_103460, NM(182), SITE(166156)); (num(t256453) - num(get(q2_103460, NM(4), SITE(166157)))); }) * k_103461))); set(t256449, NM(4), t256452, SITE(166158)); t256452; });
bool way3_103462 = (truthy(get(q2_103460, NM(105), SITE(166159))) ? ((v_103458 * 3.6) > 6.0) : ((v_103458 * 3.6) > 12.0));
if (!equal(Value(way3_103462), get(q2_103460, NM(105), SITE(166160)))) {
{
(void)({ const bool t256454 = way3_103462; set(q2_103460, NM(105), Value(t256454), SITE(166161)); t256454; });
(void)({ const double t256455 = 0.0; set(q2_103460, NM(514), Value(t256455), SITE(166162)); t256455; });
}
}
if ((({ const Value t256456 = q2_103460; const Value t256458 = get(t256456, NM(514), SITE(166163)); const double t256459 = (num(t256458) - num(dt_103456)); set(t256456, NM(514), Value(t256459), SITE(166164)); t256459; }) > 0.0)) {
return undefined;
}
(void)({ const double t256460 = 1.0; set(q2_103460, NM(514), Value(t256460), SITE(166165)); t256460; });
(void)({ Value t256467 = q2_103460; ({ const Value t256466 = (way3_103462 ? ({ const Value t256461 = G.U_21; ({ const Value t256462[] = {Value(Jmin(999.0, (less(get(q2_103460, NM(250), SITE(166168)), Value(0.02), 0) ? 0.0 : (({ Value t256463 = get(q2_103460, NM(250), SITE(166166)); (num(t256463) / Jmax(1.5, (num(get(q2_103460, NM(4), SITE(166167))) * 3.6))); }) * 100.0))))}; invoke(t256461, NM(457), SITE(166169), t256462, uint32_t(1)); }); }) : (less(get(t_103455, NM(2378), SITE(166172)), Value(0.0), 1) ? glue({({ const Value t256464 = G.U_21; ({ const Value t256465[] = {TX(5031), get(q2_103460, NM(250), SITE(166170)), Value(1.0)}; invoke(t256464, NM(77), SITE(166171), t256465, uint32_t(3)); }); }), TX(14335)}) : TX(2))); set(t256467, NM(37), t256466, SITE(166173)); t256466; }); });
return undefined;
}
// d 155092
double f18198(Value m4_103708, bool mph_103613) { 
return (num(m4_103708) / (mph_103613 ? 1609.34 : 1000.0));
}
// constructor 155367
Value w18229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_103819 = c[0]; Value may_103820 = c[1]; 
(void)({ const Value t257674 = steer2_103819; set(self, NM(2440), t257674, SITE(167632)); t257674; });
(void)({ const Value t257675 = may_103820; set(self, NM(1622), t257675, SITE(167633)); t257675; });
(void)({ const Value t257676 = TX(2); set(self, NM(538), t257676, SITE(167634)); t257676; });
(void)({ const bool t257677 = false; set(self, NM(126), Value(t257677), SITE(167635)); t257677; });
(void)({ const Value t257678 = self; invoke(t257678, NM(2479), SITE(167636), nullptr, uint32_t(0)); });
(void)({ const Value t257679 = Value(function(w18230, "", 0, {self}, 2)); set(self, NM(3910), t257679, SITE(167637)); t257679; });
(void)({ const Value t257680 = Value(function(w18231, "", 1, {self}, 2)); set(self, NM(2032), t257680, SITE(167638)); t257680; });
return self;
}
// reset 155380
Value w18232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257693 = null; set(self, NM(580), t257693, SITE(167653)); t257693; });
(void)({ const double t257694 = 0.0; set(self, NM(951), Value(t257694), SITE(167654)); t257694; });
(void)({ const double t257695 = 0.0; set(self, NM(182), Value(t257695), SITE(167655)); t257695; });
(void)({ const double t257696 = 0.0; set(self, NM(147), Value(t257696), SITE(167656)); t257696; });
(void)({ const Value t257697 = null; set(self, NM(2478), t257697, SITE(167657)); t257697; });
return undefined;
}
// arrow 155685
Value w18255(const Call& c) { (void)c;     Value d_103974 = c[0]; 
return glue({TX(14434), (less(d_103974, Value(0.0), 0) ? TX(14435) : TX(14436)), TX(14437)});
}
// picture 155942
Value w18297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104067 = c[0]; 
(void)({ const Value t258336 = get(self, NM(847), SITE(168237)); ({ const Value t258337[] = {now4_104067}; invoke(t258336, NM(2465), SITE(168238), t258337, uint32_t(1)); }); });
Value still12_104068 = ({ const Value t258338 = get(self, NM(137), SITE(168239)); invoke(t258338, NM(541), SITE(168240), nullptr, uint32_t(0)); }); double dt_104069 = Jmin(0.05, (num(get(get(self, NM(847), SITE(168241)), NM(2468), SITE(168242))) / 1000.0));
(void)({ const double t258339 = (truthy(still12_104068) ? 0.0 : dt_104069); set(self, NM(2468), Value(t258339), SITE(168243)); t258339; });
Value to_104070 = ({ const Value t258340 = get(self, NM(1470), SITE(168244)); !t258340.none() ? t258340 : get(self, NM(1969), SITE(168245)); }); Value was_104071 = get(self, NM(53), SITE(168246));
if (truthy(({ const bool t258342 = ({ Value t258341 = get(self, NM(1470), SITE(168247)); !equal(t258341, ({ 0.0; undefined; })); }); t258342 ? Value(t258342) : still12_104068; }))) {
(void)({ const Value t258343 = to_104070; set(self, NM(53), t258343, SITE(168248)); t258343; });
} else {
{
(void)({ const Value t258344 = self; const Value t258346 = get(t258344, NM(53), SITE(168249)); const Value t258347 = add(t258346, Value(((num(to_104070) - num(get(self, NM(53), SITE(168250)))) * (1.0 - std::exp(((-dt_104069) / 0.075)))))); set(t258344, NM(53), t258347, SITE(168251)); t258347; });
if ((std::fabs((num(to_104070) - num(get(self, NM(53), SITE(168252))))) < 0.0015)) {
(void)({ const Value t258348 = to_104070; set(self, NM(53), t258348, SITE(168253)); t258348; });
}
}
}
if (!equal(get(self, NM(53), SITE(168254)), was_104071)) {
(void)({ const Value t258349 = self; invoke(t258349, NM(1220), SITE(168255), nullptr, uint32_t(0)); });
}
(void)({ const Value t258350 = self; invoke(t258350, NM(3925), SITE(168256), nullptr, uint32_t(0)); });
(void)({ const Value t258351 = self; invoke(t258351, NM(2518), SITE(168257), nullptr, uint32_t(0)); });
if (equal(get(self, NM(53), SITE(168258)), to_104070)) {
{
if (truthy(get(self, NM(2769), SITE(168259)))) {
{
(void)({ const bool t258352 = false; set(self, NM(2769), Value(t258352), SITE(168260)); t258352; });
(void)({ Value t258354; t258354 = ({ const Value t258355 = get(self, NM(137), SITE(168261)); const Value t258356 = get(t258355, NM(1775), SITE(168262)); if (t258356.none()) goto L258353; call(t258356, t258355, nullptr, uint32_t(0)); }); L258353: t258354; });
}
}
(void)({ const Value t258357 = self; ({ const Value t258358[] = {({ const Value t258359[] = {Value((num(get(get(self, NM(847), SITE(168263)), NM(2468), SITE(168264))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_4871, undefined, t258359, uint32_t(3)); })}; invoke(t258357, NM(3926), SITE(168265), t258358, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3922), SITE(168266)), 0.0), NM(979), SITE(168267)))) {
return undefined;
}
(void)({ const Value t258360 = self; const Value t258362 = get(t258360, NM(147), SITE(168268)); const Value t258363 = add(t258362, Value((truthy(still12_104068) ? 0.0 : dt_104069))); set(t258360, NM(147), t258363, SITE(168269)); t258363; });
Value m3_104072 = ((equal(get(self, NM(1047), SITE(168271)), TX(3216)) || equal(get(self, NM(1047), SITE(168272)), TX(14479))) ? f5101((truthy(still12_104068) ? Value(1.5) : get(self, NM(147), SITE(168270)))) : null); Value A3_104073 = ({ const Value t258364 = get(get(get(self, NM(137), SITE(168273)), NM(1054), SITE(168274)), NM(2478), SITE(168275)); truthy(t258364) ? t258364 : Value(0.0); });
Value turn5_104074 = Value(0.0);
if (truthy(m3_104072)) {
{
(void)(turn5_104074 = get(m3_104072, NM(380), SITE(168276)));
(void)({ const Value t258365 = get(m3_104072, NM(537), SITE(168277)); set(self, NM(7), t258365, SITE(168278)); t258365; });
(void)({ const double t258366 = 0.0; set(self, NM(2701), Value(t258366), SITE(168279)); t258366; });
Value q2_104075 = f5101(add((truthy(still12_104068) ? Value(1.5) : get(self, NM(147), SITE(168280))), Value(0.05)));
(void)({ const double t258368 = (({ Value t258367 = get(q2_104075, NM(537), SITE(168281)); (num(t258367) - num(get(m3_104072, NM(537), SITE(168282)))); }) / 0.05); set(self, NM(632), Value(t258368), SITE(168283)); t258368; });
}
} else {
{
(void)(turn5_104074 = (equal(get(self, NM(1047), SITE(168286)), TX(4871)) ? ({ const Value t258369[] = {A3_104073, Value((-50.0)), Value(50.0)}; call(G.clamp28_4871, undefined, t258369, uint32_t(3)); }) : Value((({ Value t258370 = get(self, NM(537), SITE(168284)); (num(t258370) - num(get(self, NM(7), SITE(168285)))); }) * 16.0))));
if (((equal(get(self, NM(1047), SITE(168287)), TX(4871)) && (std::fabs(num(A3_104073)) < 6.0)) && equal(get(self, NM(2396), SITE(168288)), TX(2788)))) {
(void)({ const Value t258371 = self; ({ const Value t258372[] = {TX(702)}; invoke(t258371, NM(2175), SITE(168289), t258372, uint32_t(1)); }); });
}
double near13_104076 = ((equal(get(self, NM(1047), SITE(168290)), TX(4871)) && (std::fabs(num(A3_104073)) < G.MARK2_4876)) ? ((num(A3_104073) / G.MARK2_4876) * 0.1) : 0.0); Value goal_104077 = ({ Value t258374 = ({ const Value t258373[] = {add(get(self, NM(537), SITE(168291)), Value(near13_104076)), Value((-0.05)), Value(2.05)}; call(G.clamp28_4871, undefined, t258373, uint32_t(3)); }); add(t258374, Value((num(get(self, NM(2605), SITE(168292))) * 0.16))); });
(void)({ const Value t258375 = self; const Value t258377 = get(t258375, NM(2605), SITE(168293)); const double t258378 = (num(t258377) * std::exp(((-dt_104069) / 0.12))); set(t258375, NM(2605), Value(t258378), SITE(168294)); t258378; });
if (truthy(still12_104068)) {
{
(void)({ const Value t258379 = get(self, NM(537), SITE(168295)); set(self, NM(7), t258379, SITE(168296)); t258379; });
(void)({ const double t258380 = 0.0; set(self, NM(2701), Value(t258380), SITE(168297)); t258380; });
}
} else {
{ double i_104078 = 0.0;
for (; (i_104078 < 4.0); (i_104078 = (i_104078 + 1.0))) {
{
double d_104079 = (dt_104069 / 4.0);
(void)({ const Value t258382 = self; const Value t258384 = get(t258382, NM(2701), SITE(168298)); const Value t258385 = add(t258384, Value((({ double t258386 = ((num(goal_104077) - num(get(self, NM(7), SITE(168299)))) * 34.0); (t258386 - (num(get(self, NM(2701), SITE(168300))) * 11.0)); }) * d_104079))); set(t258382, NM(2701), t258385, SITE(168301)); t258385; });
(void)({ const Value t258387 = self; const Value t258389 = get(t258387, NM(7), SITE(168302)); const Value t258390 = add(t258389, Value((num(get(self, NM(2701), SITE(168303))) * d_104079))); set(t258387, NM(7), t258390, SITE(168304)); t258390; });
}
} }
}
(void)({ const Value t258391 = get(self, NM(2701), SITE(168305)); set(self, NM(632), t258391, SITE(168306)); t258391; });
}
}
if (!truthy(still12_104068)) {
(void)({ const Value t258392 = self; const Value t258394 = get(t258392, NM(105), SITE(168307)); const Value t258395 = add(t258394, Value((33.0 * dt_104069))); set(t258392, NM(105), t258395, SITE(168308)); t258395; });
}
(void)({ const Value t258396 = turn5_104074; set(self, NM(1889), t258396, SITE(168309)); t258396; });
(void)({ const Value t258397 = self; ({ const Value t258398[] = {turn5_104074}; invoke(t258397, NM(322), SITE(168310), t258398, uint32_t(1)); }); });
return undefined;
}
// tease 157337
Value w18408(const Call& c) { (void)c;      
return TX(14699);
}
// then 157353
Value w18411(const Call& c) { (void)c;     Value x_104392 = c[0]; Value k_104393 = c[1]; 
return (equal(k_104393, TX(14715)) ? listed({listed({TX(2), TX(14720)}), listed({TX(3210), TX(14721), TX(14601)}), listed({TX(2), TX(14722)})}) : listed({listed({TX(3210), TX(14723), TX(14714)}), listed({TX(2), TX(14724)})}));
}
// ask 157400
Value w18426(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13571), TX(14766), TX(14767)}), listed({TX(8063), TX(14768), TX(14769)})})});
}
// log 157456
Value w18444(const Call& c) { (void)c;      
return TX(14837);
}
// shiftPay 158725
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104818 = c[0]; 
return Value(({ double t259603 = G.SHIFT_5000; (t259603 + (5.0 * Jround((num(get(s2_104818, NM(64), SITE(169457))) * 0.3)))); }));
}
// function 159096
Value w18810(const Call& c) { (void)c;     Value q2_104918 = c[0]; 
return Value(equal(get(q2_104918, NM(158), SITE(169594)), TX(1339)));
}
// function 159455
Value w18930(const Call& c) { (void)c;   const Value id_105048 = c.fn->held_()[0];  Value x_105056 = c[0]; 
return Value(({ Value t260099 = get(x_105056, NM(49), SITE(169836)); equal(t260099, Value(num(id_105048))); }));
}
// tuneLimits 160557
Value w19053(const Call& c) { (void)c;     Value car3_105382 = c[0]; 
return made(SHAPE(2546), {listed({Value(0.8), Value((truthy(get(get(car3_105382, NM(560), SITE(170766)), NM(1978), SITE(170767))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t261319 = get(get(car3_105382, NM(560), SITE(170768)), NM(2114), SITE(170769)); !truthy(t261319) ? t261319 : Value(less(({ const Value t261318 = get(car3_105382, NM(706), SITE(170770)); truthy(t261318) ? t261318 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t261320 = get(car3_105382, NM(1986), SITE(170771)); truthy(t261320) ? t261320 : Value(1.0); }), ({ const Value t261321 = get(car3_105382, NM(1986), SITE(170772)); truthy(t261321) ? t261321 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// summary 161261
Value w19071(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105424 = c[0]; 
return (truthy(s2_105424) ? made(SHAPE(2548), {get(s2_105424, NM(936), SITE(170833)), get(s2_105424, NM(411), SITE(170834)), get(s2_105424, NM(1965), SITE(170835)), get(s2_105424, NM(1950), SITE(170836)), ({ const Value t261399 = get(s2_105424, NM(1417), SITE(170837)); ({ const Value t261400[] = {Value(function(w19072, "", 1, {}, 2))}; invoke(t261399, NM(16), SITE(170838), t261400, uint32_t(1)); }); }), glue({TX(3642), get(s2_105424, NM(411), SITE(170839)), TX(15883), get(s2_105424, NM(1965), SITE(170840)), TX(2807), ({ const Value t261401[] = {get(s2_105424, NM(1950), SITE(170841))}; call(G.money_4941, undefined, t261401, uint32_t(1)); }), (truthy(lengthOf(get(s2_105424, NM(1417), SITE(170844)), SITE(170845))) ? glue({TX(2726), ({ const Value t261402[] = {get(element(get(s2_105424, NM(1417), SITE(170842)), 0.0), NM(135), SITE(170843))}; call(G.ours2_4961, undefined, t261402, uint32_t(1)); })}) : TX(15884)), (truthy(({ const Value t261405[] = {s2_105424}; call(G.place6_5184, undefined, t261405, uint32_t(1)); })) ? glue({TX(2807), ({ const Value t261403[] = {({ const Value t261404[] = {s2_105424}; call(G.place6_5184, undefined, t261404, uint32_t(1)); })}; call(G.cap3_5015, undefined, t261403, uint32_t(1)); })}) : TX(2)), TX(2846)})}) : null);
}
// suits2 161271
Value w19079(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105440 = c[0]; Value q2_105441 = c[1]; 
return Value((truthy(get(c2_105440, NM(2015), SITE(170894))) ? 1000000.0 : (truthy(({ const Value t261442 = get(q2_105441, NM(2116), SITE(170892)); truthy(t261442) ? t261442 : get(q2_105441, NM(882), SITE(170893)); })) ? ({ double t261440 = ({ Value t261436 = get(c2_105440, NM(1901), SITE(170884)); Value t261437 = get(c2_105440, NM(1908), SITE(170885)); Value t261438 = get(c2_105440, NM(1983), SITE(170886)); Jmin(Jmin(Jmin(Jmin(num(t261436), num(t261437)), num(t261438)), (num(get(get(c2_105440, NM(1745), SITE(170887)), NM(12), SITE(170888))) * 2.0)), 85.0); }); (t261440 + (num(({ const Value t261439 = get(c2_105440, NM(2036), SITE(170889)); truthy(t261439) ? t261439 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t261441[] = {c2_105440, get(q2_105441, NM(1360), SITE(170890)), get(q2_105441, NM(381), SITE(170891))}; call(G.expected_5049, undefined, t261441, uint32_t(3)); })) * 10.0)))));
}
// function 161361
Value w19105(const Call& c) { (void)c;     Value m3_105490 = c[0]; 
return ({ const Value t261627 = get(m3_105490, NM(2159), SITE(171117)); !t261627.none() ? t261627 : Value(0.0); });
}
// over 161742
Value w19271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105825 = c[0]; Value t_105826 = c[1]; 
return ({ const Value t263104 = ({ const bool t263103 = (!truthy(get(r_105825, NM(428), SITE(172645))) && !!truthy(({ const Value t263101[] = {get(get(r_105825, NM(957), SITE(172646)), NM(135), SITE(172647))}; call(G.doomOf_97, undefined, t263101, uint32_t(1)); }))); !t263103 ? Value(t263103) : ({ const Value t263102[] = {get(get(self, NM(3602), SITE(172648)), NM(631), SITE(172649)), r_105825}; call(G.settled_5217, undefined, t263102, uint32_t(2)); }); }); !truthy(t263104) ? t263104 : Value((less(get(t_105826, NM(1901), SITE(172650)), Value(0.0), 2) || less(get(t_105826, NM(1908), SITE(172651)), Value(0.0), 2))); });
}
// function 162513
Value w19338(const Call& c) { (void)c;   const Value c2_105976 = c.fn->held_()[0];  Value p_105977 = c[0]; 
return ({ const Value t263513 = p_105977; ({ const Value t263514[] = {Value(0.21), Value(0.24), Value(function(w19339, "", 1, {c2_105976}, 2))}; invoke(t263513, NM(447), SITE(173190), t263514, uint32_t(3)); }); });
}
// function 163029
Value w19412(const Call& c) { (void)c;     Value c2_106194 = c[0]; 
if (truthy(({ Value t264081; t264081 = ({ const Value t264082 = get(get(c2_106194, NM(77), SITE(173767)), NM(1471), SITE(173768)); if (t264082.none()) goto L264080; ({ const Value t264083[] = {TX(842)}; invoke(t264082, NM(292), SITE(173769), t264083, uint32_t(1)); }); }); L264080: t264081; }))) {
return undefined;
}
Value st4_106195 = get(c2_106194, NM(1518), SITE(173770)); Value a2_106196 = get(st4_106195, NM(510), SITE(173771)); Value t_106197 = get(st4_106195, NM(148), SITE(173772));
(void)({ const double t264084 = (0.1 + (0.06 * std::sin((num(get(c2_106194, NM(147), SITE(173773))) * 0.5)))); set(st4_106195, NM(510), Value(t264084), SITE(173774)); t264084; });
(void)({ const Value t264085 = get(c2_106194, NM(147), SITE(173775)); set(st4_106195, NM(148), t264085, SITE(173776)); t264085; });
(void)({ const double t264086 = (num(get(c2_106194, NM(147), SITE(173777))) * 3.0); set(st4_106195, NM(1710), Value(t264086), SITE(173778)); t264086; });
(void)({ const double t264088 = ({ double t264087 = (9.25 * num(get(c2_106194, NM(147), SITE(173779)))); (t264087 - (2.7 * std::cos((num(get(c2_106194, NM(147), SITE(173780))) * 0.5)))); }); set(st4_106195, NM(3838), Value(t264088), SITE(173781)); t264088; });
(void)({ const double t264090 = ({ double t264089 = (1.35 * num(get(c2_106194, NM(147), SITE(173782)))); (t264089 - (1.62 * std::cos((num(get(c2_106194, NM(147), SITE(173783))) * 0.5)))); }); set(st4_106195, NM(955), Value(t264090), SITE(173784)); t264090; });
(void)({ const Value t264091 = st4_106195; ({ const Value t264092[] = {get(c2_106194, NM(7), SITE(173785))}; invoke(t264091, NM(3847), SITE(173786), t264092, uint32_t(1)); }); });
(void)({ const Value t264093 = a2_106196; set(st4_106195, NM(510), t264093, SITE(173787)); t264093; });
(void)({ const Value t264094 = t_106197; set(st4_106195, NM(148), t264094, SITE(173788)); t264094; });
return undefined;
}
// bl 163981
Value f19548(Value q2_106476, double a2_106470, double R4_106471, Value p_106473) { Globals& G = *now_; 
double u_106477 = std::cos(num(add(Value(a2_106470), q2_106476))); double v_106478 = std::sin(num(add(Value(a2_106470), q2_106476))); double y_106479 = (v_106478 * 0.05); double e_106480 = (u_106477 * R4_106471); double th2_106481 = (0.035 + (0.03 * std::fabs(v_106478)));
(void)({ const Value t264789 = p_106473; ({ const Value t264790[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_106480 * 0.3)), Value(((y_106479 * 0.3) + (th2_106481 * 1.25)))}), listed({Value((e_106480 * 0.8)), Value(((y_106479 * 0.8) + th2_106481))}), listed({Value(e_106480), Value((y_106479 + (th2_106481 * 0.4)))}), listed({Value(e_106480), Value((y_106479 - (th2_106481 * 0.4)))}), listed({Value((e_106480 * 0.8)), Value(((y_106479 * 0.8) - th2_106481))}), listed({Value((e_106480 * 0.3)), Value(((y_106479 * 0.3) - (th2_106481 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_106478 > 0.0) ? TX(16549) : TX(16550))}; invoke(t264789, NM(236), SITE(174241), t264790, uint32_t(2)); }); });
(void)({ const Value t264791 = p_106473; ({ const Value t264792[] = {listed({listed({Value((e_106480 * 0.12)), Value((y_106479 * 0.1))}), listed({Value((e_106480 * 0.78)), Value((y_106479 * 0.78))})}), TX(16551), Value(0.008)}; invoke(t264791, NM(198), SITE(174242), t264792, uint32_t(3)); }); });
(void)({ const Value t264793 = p_106473; ({ const Value t264794[] = {listed({listed({Value((e_106480 * 0.86)), Value(((y_106479 * 0.86) + (th2_106481 * 0.8)))}), listed({Value(e_106480), Value((y_106479 + (th2_106481 * 0.4)))}), listed({Value(e_106480), Value((y_106479 - (th2_106481 * 0.4)))}), listed({Value((e_106480 * 0.86)), Value(((y_106479 * 0.86) - (th2_106481 * 0.8)))})}), G.BRASS_5299}; invoke(t264793, NM(236), SITE(174243), t264794, uint32_t(2)); }); });
return undefined;
}
// function 164278
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106628 = c[0]; 
const Value t265115 = c2_106628; needObject(t265115); Value P15_106629 = get(t265115, NM(663), SITE(174500)); double x_106630 = (num(get(get(get(P15_106629, NM(53), SITE(174501)), NM(4028), SITE(174502)), NM(7), SITE(174503))) - 0.16); Value w_106631 = ({ const Value t265116[] = {TX(2930), get(P15_106629, NM(465), SITE(174504)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t265116, uint32_t(3)); });
(void)({ const Value t265119 = ({ const Value t265117 = w_106631; ({ const Value t265118[] = {Value(x_106630), Value(1.0)}; invoke(t265117, NM(945), SITE(174505), t265118, uint32_t(2)); }); }); ({ const Value t265120[] = {Value(1.0)}; invoke(t265119, NM(674), SITE(174506), t265120, uint32_t(1)); }); });
Value t0_106632 = get(w_106631, NM(147), SITE(174507));
(void)({ const Value t265127 = ({ const Value t265125 = ({ const Value t265123 = ({ const Value t265121 = w_106631; ({ const Value t265122[] = {TX(4125), Value(3.2), made(SHAPE(925), {made(SHAPE(1427), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t265121, NM(949), SITE(174508), t265122, uint32_t(3)); }); }); ({ const Value t265124[] = {TX(807), Value(1.6)}; invoke(t265123, NM(949), SITE(174509), t265124, uint32_t(2)); }); }); ({ const Value t265126[] = {get(P15_106629, NM(465), SITE(174510)), Value(1.0)}; invoke(t265125, NM(945), SITE(174511), t265126, uint32_t(2)); }); }); invoke(t265127, NM(75), SITE(174512), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106631, NM(147), SITE(174513)), listed({listed({add(t0_106632, Value(2.4)), TX(2930), TX(16574)})}), Value(array()), Value(function(w19601, "at", 1, {t0_106632, w_106631, P15_106629}, 2))});
}
// plan 164423
Value w19673(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7275;
}
// function 167957
Value w20028(const Call& c) { (void)c;     Value c2_107618 = c[0]; 
const Value t267696 = c2_107618; needObject(t267696); Value P15_107619 = get(t267696, NM(663), SITE(176252)); Value a2_107620 = add(get(P15_107619, NM(152), SITE(176253)), Value(1.34)); double hole5_107621 = (num(get(P15_107619, NM(198), SITE(176254))) - 1.72); double z_107622 = 5.5;

return made(SHAPE(2680), {Value(13.0), Value(array()), Value(array()), Value(function(w20030, "view", 1, {P15_107619, Value(hole5_107621), a2_107620}, 2)), Value(function(w20031, "at", 1, {Value(hole5_107621), a2_107620}, 0))});
}
// function 167989
Value w20037(const Call& c) { (void)c;   const Value P15_107634 = c.fn->held_()[0]; const Value c2_107633 = c.fn->held_()[1];  Value p_107641 = c[0]; 
return ({ const Value t267759 = p_107641; ({ const Value t267760[] = {Value((num(get(P15_107634, NM(154), SITE(176297))) - 0.02)), add(({ Value t267762 = get(get(c2_107633, NM(441), SITE(176298)), NM(444), SITE(176299)); add(t267762, ({ const Value t267761 = get(c2_107633, NM(665), SITE(176300)); truthy(t267761) ? t267761 : Value(0.0); })); }), Value(0.008)), Value(function(w20038, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t267759, NM(447), SITE(176301), t267760, uint32_t(4)); }); });
}
// function 168007
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107650 = c[0]; 
const Value t267789 = c2_107650; needObject(t267789); Value P15_107651 = get(t267789, NM(663), SITE(176322)); Value G17_107652 = get(t267789, NM(441), SITE(176323)); double a2_107653 = (({ Value t267790 = get(P15_107651, NM(154), SITE(176324)); (num(t267790) - (num(get(G17_107652, NM(58), SITE(176325))) / 2.0)); }) - 0.15); Value b_107654 = add(({ Value t267791 = get(P15_107651, NM(154), SITE(176326)); add(t267791, Value((num(get(G17_107652, NM(58), SITE(176327))) / 2.0))); }), Value(0.55)); Value w_107655 = ({ const Value t267792[] = {TX(2929), get(P15_107651, NM(465), SITE(176328))}; construct(G.Way2_5266, t267792, uint32_t(2)); });
(void)({ const Value t267797 = ({ const Value t267795 = ({ const Value t267793 = w_107655; ({ const Value t267794[] = {Value((a2_107653 - 0.3))}; invoke(t267793, NM(945), SITE(176329), t267794, uint32_t(1)); }); }); ({ const Value t267796[] = {Value(1.0)}; invoke(t267795, NM(674), SITE(176330), t267796, uint32_t(1)); }); }); ({ const Value t267798[] = {TX(834), Value(1.0)}; invoke(t267797, NM(949), SITE(176331), t267798, uint32_t(2)); }); });
Value t0_107656 = get(w_107655, NM(147), SITE(176332)); double slide4_107657 = Jmax(2.6, ((num(b_107654) - a2_107653) / 1.45)); Value t1_107658 = add(t0_107656, Value(slide4_107657)); Value t2_107659 = add(t1_107658, Value(2.6)); Value t3_107660 = add(t2_107659, Value(slide4_107657));
return made(SHAPE(2685), {({ Value t267799 = add(t3_107660, Value(2.0)); add(t267799, Value((std::fabs(((a2_107653 - 0.3) - num(get(P15_107651, NM(465), SITE(176333))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_107658, Value(0.4)), TX(2929), TX(16881)})}), listed({listed({add(t0_107656, Value(0.1)), TX(3982), Value(0.0), Value(0.35), Value((num(t1_107658) - 0.1))}), listed({add(t2_107659, Value(0.1)), TX(3982), Value(0.0), Value(0.6), Value((num(t3_107660) - 0.1))})}), Value(function(w20042, "at", 1, {t0_107656, w_107655, Value(a2_107653), t2_107659, t1_107658, t3_107660, b_107654, P15_107651}, 0))});
}
// at 168205
Value w20107(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107839 = c.fn->held_()[0];  Value t_107840 = c[0]; 
return made(SHAPE(2653), {({ const Value t268268 = w_107839; ({ const Value t268269[] = {t_107840}; invoke(t268268, NM(53), SITE(176710), t268269, uint32_t(1)); }); }), made(SHAPE(2704), {Value((0.06 * (1.0 - num(({ const Value t268270[] = {t_107840, Value(2.0), Value(3.0)}; call(G.S23_5510, undefined, t268270, uint32_t(3)); })))))})});
}
// function 168589
Value w20179(const Call& c) { (void)c;   const Value b_108019 = c.fn->held_()[0];  Value v_108021 = c[0]; Value i_108022 = c[1]; 
return ({ const Value t268756 = ({ const Value t268754 = b_108019; ({ const Value t268755[] = {i_108022}; invoke(t268754, NM(3822), SITE(177134), t268755, uint32_t(1)); }); }); ({ const Value t268757[] = {v_108021}; invoke(t268756, NM(194), SITE(177135), t268757, uint32_t(1)); }); });
}
// function 169777
Value w20366(const Call& c) { (void)c;   const Value id_108537 = c.fn->held_()[0];  Value c3_108547 = c[0]; 
return Value(({ Value t270680 = get(c3_108547, NM(49), SITE(179045)); equal(t270680, Value(num(id_108537))); }));
}
// scene2 170049
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value d_108690 = c[0]; Value play_108691 = c[1]; Value t270999 = c[2]; if (t270999.undef()) t270999 = Value(15.4); Value hour_108692 = t270999; 
return made(SHAPE(2746), {TX(2243), (equal(get(d_108690, NM(75), SITE(179329)), TX(4598)) ? TX(2013) : get(({ Value t271000 = G.SELLERS_5577; element(t271000, get(d_108690, NM(125), SITE(179327))); }), NM(956), SITE(179328))), get(d_108690, NM(135), SITE(179330)), get(d_108690, NM(1049), SITE(179331)), get(d_108690, NM(1965), SITE(179332)), get(d_108690, NM(1365), SITE(179333)), Value(0.0), hour_108692, play_108691});
}
// sec6 170262
Value w20446(const Call& c) { (void)c;     Value v_108752 = c[0]; 
return ({ const Value t271073 = Value(num(v_108752)); ({ const Value t271074[] = {Value(3.0)}; invoke(t271073, NM(189), SITE(179387), t271074, uint32_t(1)); }); });
}
// ends 170480
Value w20475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271265 = get(self, NM(351), SITE(179540)); invoke(t271265, NM(945), SITE(179541), nullptr, uint32_t(0)); });
return undefined;
}
// function 171000
Value w20550(const Call& c) { (void)c;   const double say6_109111 = num(c.fn->held_()[0]); const Value c2_109102 = c.fn->held_()[1];  Value x_109147 = c[0]; 
return f5093(x_109147, TX(17139), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_109111 * 5.0)), ((4.4 - say6_109111) * 4.0)), Value((truthy(get(c2_109102, NM(468), SITE(179950))) ? 150.0 : 128.0)));
}
// function 172140
Value w20681(const Call& c) { (void)c;   const Value q2_109740 = c.fn->held_()[0];  Value p_109746 = c[0]; 
return ({ const Value t273776 = p_109746; ({ const Value t273777[] = {Value(0.02), Value(0.016), Value(function(w20682, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_109740))))}; invoke(t273776, NM(447), SITE(181444), t273777, uint32_t(4)); }); });
}
// last2 172370
Value w20727(const Call& c) { (void)c;     Value l_109895 = c[0]; Value t_109896 = c[1]; 
Value q2_109897 = element(l_109895, 0.0);
for (Walk t274027(l_109895); t274027.next();) { Value e_109898 = t274027.now();
if (less(element(e_109898, 0.0), t_109896, 2)) {
(void)(q2_109897 = e_109898);
}
}
return q2_109897;
}
// bake 172560
Value w20751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t274271 = listOf(({ const Value t274269 = self; ({ const Value t274270[] = {Value(G.HIGH10_5710), Value(G.LOW14_5711)}; invoke(t274269, NM(2631), SITE(181782), t274270, uint32_t(2)); }); })); Value b_109969 = element(t274271, 0.0); Value l_109970 = element(t274271, 1.0); Value d_109971 = element(t274271, 2.0); Value k_109972 = get(self, NM(158), SITE(181783)); Value x_109973 = ({ const Value t274272 = b_109969; ({ const Value t274273[] = {TX(19)}; invoke(t274272, NM(41), SITE(181784), t274273, uint32_t(1)); }); }); Value p_109974 = ({ const Value t274274[] = {x_109973, k_109972}; construct(G.Pen6_5701, t274274, uint32_t(2)); });
(void)({ const bool t274275 = true; set(p_109974, NM(858), Value(t274275), SITE(181785)); t274275; });
(void)({ const Value t274276 = self; ({ const Value t274277[] = {x_109973, b_109969, d_109971}; invoke(t274276, NM(356), SITE(181786), t274277, uint32_t(3)); }); });
(void)({ const Value t274278 = p_109974; ({ const Value t274279[] = {Value(0.0), get(self, NM(239), SITE(181787)), Value(function(w20752, "", 1, {x_109973, k_109972, self}, 2))}; invoke(t274278, NM(53), SITE(181788), t274279, uint32_t(3)); }); });
Value y_109975 = ({ const Value t274280 = l_109970; ({ const Value t274281[] = {TX(19)}; invoke(t274280, NM(41), SITE(181789), t274281, uint32_t(1)); }); });
(void)({ const Value t274282 = TX(17380); set(y_109975, NM(25), t274282, SITE(181790)); t274282; });
(void)({ const Value t274283 = y_109975; ({ const Value t274284[] = {Value(0.0), Value(0.0), get(l_109970, NM(27), SITE(181791)), get(l_109970, NM(40), SITE(181792))}; invoke(t274283, NM(44), SITE(181793), t274284, uint32_t(4)); }); });
(void)({ const Value t274285 = TX(332); set(y_109975, NM(235), t274285, SITE(181794)); t274285; });
(void)({ double t274286 = (num(get(l_109970, NM(27), SITE(181795))) * 0.62); double t274287 = (num(get(l_109970, NM(40), SITE(181796))) * 0.3); double t274288 = (num(get(l_109970, NM(27), SITE(181797))) * 0.8); double t274289 = (num(get(l_109970, NM(40), SITE(181798))) * 1.25); f1813(y_109975, Value(t274286), Value(t274287), Value(t274288), Value(t274289), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t274290 = (num(get(l_109970, NM(27), SITE(181799))) * 0.72); double t274291 = (num(get(l_109970, NM(40), SITE(181800))) * 0.3); double t274292 = (num(get(l_109970, NM(27), SITE(181801))) * 0.45); double t274293 = (num(get(l_109970, NM(40), SITE(181802))) * 0.9); f1813(y_109975, Value(t274290), Value(t274291), Value(t274292), Value(t274293), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t274294 = (num(get(l_109970, NM(27), SITE(181803))) * 0.12); double t274295 = (num(get(l_109970, NM(40), SITE(181804))) * 0.75); double t274296 = (num(get(l_109970, NM(27), SITE(181805))) * 0.3); double t274297 = (num(get(l_109970, NM(40), SITE(181806))) * 0.6); f1813(y_109975, Value(t274294), Value(t274295), Value(t274296), Value(t274297), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 172654
Value w20763(const Call& c) { (void)c;   const Value w_110015 = c.fn->held_()[0]; const Value h4_110016 = c.fn->held_()[1];  Value p2_110018 = c[0]; 
return ({ const Value t274433 = p2_110018; ({ const Value t274434[] = {Value(((-num(w_110015)) / 2.0)), Value((-num(h4_110016))), w_110015, h4_110016, TX(17403), Value(0.0)}; invoke(t274433, NM(152), SITE(181909), t274434, uint32_t(6)); }); });
}
// function 173383
Value w20862(const Call& c) { (void)c;     Value p2_110496 = c[0]; 
(void)({ const Value t275552 = p2_110496; ({ const Value t275553[] = {TX(17535), TX(7061)}; invoke(t275552, NM(232), SITE(182520), t275553, uint32_t(2)); }); });
(void)({ const Value t275554 = p2_110496; ({ const Value t275555[] = {TX(17536), TX(5205)}; invoke(t275554, NM(232), SITE(182521), t275555, uint32_t(2)); }); });
(void)({ const Value t275556 = p2_110496; ({ const Value t275557[] = {Value(0.0), Value(0.21), Value(0.165), TX(1748)}; invoke(t275556, NM(137), SITE(182522), t275557, uint32_t(4)); }); });
{ double i_110497 = 0.0;
for (; (i_110497 < 5.0); (i_110497 = (i_110497 + 1.0))) {
(void)({ const Value t275559 = p2_110496; ({ const Value t275560[] = {Value((std::cos((i_110497 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_110497 * 1.26)) * 0.09))), Value(0.026), TX(1542), Value(0.0)}; invoke(t275559, NM(137), SITE(182523), t275560, uint32_t(5)); }); });
} }
return undefined;
}
// function 174091
Value w20981(const Call& c) { (void)c;     Value p2_110784 = c[0]; 
(void)({ const Value t276362 = p2_110784; ({ const Value t276363[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t276362, NM(330), SITE(182836), t276363, uint32_t(3)); }); });
(void)({ const Value t276364 = p2_110784; ({ const Value t276365[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5617), Value(0.035)}; invoke(t276364, NM(198), SITE(182837), t276365, uint32_t(3)); }); });
for (Walk t276366(listed({Value((-0.3)), Value(0.3)})); t276366.next();) { Value d_110785 = t276366.now();
(void)({ const Value t276367 = p2_110784; ({ const Value t276368[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_110785, Value(0.0)})}), TX(5617), Value(0.03)}; invoke(t276367, NM(198), SITE(182838), t276368, uint32_t(3)); }); });
}
(void)({ const Value t276369 = p2_110784; ({ const Value t276370[] = {Value(0.02), Value(2.02), Value(function(w20982, "", 1, {}, 2)), Value((-0.3))}; invoke(t276369, NM(447), SITE(182839), t276370, uint32_t(4)); }); });
return undefined;
}
// function 174233
Value w21003(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110851 = c[0]; 
(void)({ const Value t276572 = p2_110851; ({ const Value t276573[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4718), G.INK21_5750, Value(0.01)}; invoke(t276572, NM(152), SITE(182905), t276573, uint32_t(7)); }); });
(void)({ const Value t276574 = p2_110851; ({ const Value t276575[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4205), G.INK21_5750, Value(0.008)}; invoke(t276574, NM(152), SITE(182906), t276575, uint32_t(7)); }); });
return undefined;
}
// FACE3 174562
Value w21059(const Call& c) { (void)c;     Value f3_111005 = c[0]; 
double n3_111006 = (0.115 + ((0.035 * (num(get(f3_111005, NM(561), SITE(183163))) - 1.0)) * 4.0)); double b_111007 = (truthy(get(f3_111005, NM(196), SITE(183164))) ? 0.37 : 0.39); Value s2_111008 = get(f3_111005, NM(1164), SITE(183165)); double j_111009 = (truthy(get(f3_111005, NM(160), SITE(183167))) ? (0.05 * num(get(f3_111005, NM(160), SITE(183166)))) : 0.0);
return glue({TX(17720), Value((b_111007 + 0.01)), TX(1705), Value(b_111007), TX(17721), Value((b_111007 - 0.045)), TX(17722), Value((b_111007 - 0.02)), TX(17723), Value((b_111007 + (n3_111006 * 0.55))), TX(17724), Value((b_111007 + n3_111006)), TX(220), Value(((-0.115) - (0.025 * num(s2_111008)))), TX(1578), Value(((b_111007 + n3_111006) + 0.005)), TX(220), Value(((-0.16) - (0.02 * num(s2_111008)))), TX(220), Value((b_111007 + 0.015)), TX(220), Value(((-0.165) - (0.008 * num(s2_111008)))), TX(1578), Value((b_111007 + 0.028)), TX(17725), Value(((b_111007 + 0.042) - (0.02 * num(s2_111008)))), TX(17726), Value((b_111007 + 0.02)), TX(17727), Value((b_111007 - 0.002)), TX(17728), Value(((b_111007 + 0.04) - (0.016 * num(s2_111008)))), TX(17729), Value(((b_111007 + 0.02) - (0.015 * num(s2_111008)))), TX(17730), Value((b_111007 - 0.025)), TX(17731), Value((b_111007 - 0.008)), TX(17732), Value((b_111007 + 0.03)), TX(17733), Value((b_111007 - 0.03)), TX(220), Value(((-0.5) - (0.01 * num(s2_111008)))), TX(17734), Value(((-0.54) - j_111009)), TX(17735), Value((((-0.485) - j_111009) - (0.03 * num(s2_111008)))), TX(1578), Value((0.09 + (0.03 * num(s2_111008)))), TX(220), Value(((-0.5) - j_111009)), TX(220), Value((0.12 + (0.02 * num(s2_111008)))), TX(17736)});
}
// function 175059
Value w21111(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111236 = c.fn->held_()[0];  Value p2_111238 = c[0]; 
return ({ const Value t277442[] = {p2_111238, t_111236, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5765, undefined, t277442, uint32_t(6)); });
}
// garage 175557
Value w21198(const Call& c) { (void)c;     Value q2_111436 = c[0]; 
return made(SHAPE(1078), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1958), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4232), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21199, "back", 3, {}, 2)), Value(function(w21200, "live", 3, {}, 2)), Value(function(w21204, "over", 3, {}, 2))});
}
// scene 177253
Value w21507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t280594 = listOf(c[0]); Value name_112357 = element(t280594, 1.0); Value t280595 = element(t280594, 2.0); if (t280595.undef()) t280595 = TX(2); Value here3_112358 = t280595; 
(void)({ const Value t280596 = name_112357; set(self, NM(194), t280596, SITE(185068)); t280596; });
(void)({ Value t280600 = get(self, NM(1419), SITE(185073)); ({ const Value t280599 = ({ const Value t280597 = self; ({ const Value t280598[] = {get(self, NM(631), SITE(185069)), name_112357, get(self, NM(1639), SITE(185070)), get(self, NM(53), SITE(185071))}; invoke(t280597, NM(936), SITE(185072), t280598, uint32_t(4)); }); }); set(t280600, NM(1065), t280599, SITE(185074)); t280599; }); });
(void)({ Value t280602 = get(get(self, NM(1419), SITE(185075)), NM(232), SITE(185076)); ({ const Value t280601 = add(name_112357, Value(chance())); set(t280602, NM(208), t280601, SITE(185077)); t280601; }); });
(void)({ const Value t280603 = get(self, NM(1419), SITE(185078)); ({ const Value t280604[] = {name_112357, here3_112358}; invoke(t280603, NM(2477), SITE(185079), t280604, uint32_t(2)); }); });
return undefined;
}
// function 177883
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112578 = c[0]; 
return glue({TX(18421), get(c2_112578, NM(49), SITE(186274)), TX(18422), ({ const Value t281673[] = {({ const Value t281674[] = {get(c2_112578, NM(135), SITE(186275))}; call(G.ours2_4961, undefined, t281674, uint32_t(1)); })}; call(G.h3_5881, undefined, t281673, uint32_t(1)); }), TX(4882)});
}
// function 177915
Value w21645(const Call& c) { (void)c;     Value g_112616 = c[0]; 
return Value(!truthy(get(g_112616, NM(2117), SITE(186418))));
}
// function 178022
Value w21702(const Call& c) { Globals& G = *now_; (void)c;     Value r_112740 = c[0]; 
return glue({TX(18542), (truthy(element(r_112740, 3.0)) ? TX(674) : TX(2)), TX(18556), element(r_112740, 0.0), TX(2747), ({ const Value t282115[] = {element(r_112740, 1.0)}; call(G.h3_5881, undefined, t282115, uint32_t(1)); }), TX(2747), element(r_112740, 2.0), TX(2748)});
}
// by3 179021
bool f21812(double over22_112931, Value room8_112932, double m3_112928) { 
return (over22_112931 > Jmin(m3_112928, (num(room8_112932) / 2.0)));
}
// upDown 179181
Value w21829(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t283127 = true; set(G.S36_5921, NM(1775), Value(t283127), SITE(187677)); t283127; });
(void)(G.footOnly_5997 = ({ const Value t283128 = call(G.pro_5996, undefined, nullptr, uint32_t(0)); !truthy(t283128) ? t283128 : call(G.starts_5999, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t283129 = call(G.pro_5996, undefined, nullptr, uint32_t(0)); !truthy(t283129) ? t283129 : Value(less(get(get(G.host3_5902, NM(966), SITE(187678)), NM(35), SITE(187679)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6000 = 1.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
Value t_112958 = get(G.host3_5902, NM(966), SITE(187680));
(void)({ const Value t283130[] = {G.inT_5998}; call(global(NM(1240), SITE(187681)), undefined, t283130, uint32_t(1)); });
if (((((equal(get(t_112958, NM(35), SITE(187682)), Value(0.0)) && !truthy(get(t_112958, NM(2443), SITE(187683)))) && less(get(t_112958, NM(2378), SITE(187684)), Value(0.0), 1)) && (std::fabs(num(get(t_112958, NM(1891), SITE(187685)))) < 3.0)) && !less(get(t_112958, NM(1807), SITE(187686)), Value(1.0), 1))) {
(void)(G.inT_5998 = ({ const Value t283131[] = {Value(function(w21830, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1060), SITE(187687)), undefined, t283131, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t283132 = G.host3_5902; ({ const Value t283133[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t283132, NM(2374), SITE(187688), t283133, uint32_t(2)); }); });
}
return undefined;
}
// function 179206
Value w21832(const Call& c) { Globals& G = *now_; (void)c;     Value v_112959 = c[0]; 
if (truthy(call(G.pro_5996, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6000 = ((!truthy(v_112959) && less(get(get(G.host3_5902, NM(966), SITE(187694)), NM(35), SITE(187695)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// easy 179505
Value w21884(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5921, NM(2383), SITE(187897)), NM(526), SITE(187898)), Value(2.0), 0));
}
// peek 179569
Value w21903(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283416 = get(G.body2_5895, NM(18), SITE(187947)); ({ const Value t283417[] = {TX(5060)}; invoke(t283416, NM(247), SITE(187948), t283417, uint32_t(1)); }); });
(void)({ const Value t283418[] = {G.peekT_6085}; call(global(NM(1240), SITE(187949)), undefined, t283418, uint32_t(1)); });
(void)(G.peekT_6085 = ({ const Value t283419[] = {Value(function(w21904, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1060), SITE(187950)), undefined, t283419, uint32_t(2)); }));
return undefined;
}
// function 179864
Value w21939(const Call& c) { Globals& G = *now_; (void)c;     Value side7_113036 = c[0]; 
return (truthy(G.hello_6115) ? ({ const Value t283578 = G.hello_6115; ({ const Value t283579[] = {side7_113036}; invoke(t283578, NM(2440), SITE(188133), t283579, uint32_t(1)); }); }) : ({ const Value t283580 = G.tour_6167; ({ const Value t283581[] = {side7_113036}; invoke(t283580, NM(2440), SITE(188134), t283581, uint32_t(1)); }); }));
}
// race 179914
Value w21968(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5921, NM(1834), SITE(188275)))) {
return glue({TX(18795), ({ const Value t283719 = G.U_21; ({ const Value t283720[] = {TX(2486), get(({ const Value t283721[] = {get(G.S36_5921, NM(135), SITE(188276))}; call(G.track2_5926, undefined, t283721, uint32_t(1)); }), NM(1924), SITE(188277))}; invoke(t283719, NM(77), SITE(188278), t283720, uint32_t(2)); }); }), TX(13984)});
}
Value tr_113081 = ({ const Value t283722[] = {get(G.S36_5921, NM(135), SITE(188279))}; call(G.track2_5926, undefined, t283722, uint32_t(1)); }); Value b_113082 = ({ const Value t283723[] = {get(G.S36_5921, NM(135), SITE(188280))}; call(G.best_5951, undefined, t283723, uint32_t(1)); }); Value bk_113083 = ({ Value t283724 = G.SKILL_5954; element(t283724, get(G.S36_5921, NM(2399), SITE(188281))); });
return glue({({ const Value t283725[] = {TX(4780), TX(18796), ({ Arr* t283726 = array(2); t283726->push(listed({TX(2), TX(18797)})); spread(t283726, ({ const Value t283727 = G.WHERES_5922; ({ const Value t283728[] = {Value(function(w21969, "", 1, {}, 2))}; invoke(t283727, NM(16), SITE(188282), t283728, uint32_t(1)); }); })); Value{t283726}; }), get(G.S36_5921, NM(1797), SITE(188283)), add(({ const Value t283731 = ({ const Value t283729 = G.WHERES_5922; ({ const Value t283730[] = {Value(function(w21970, "", 1, {}, 2))}; invoke(t283729, NM(16), SITE(188284), t283730, uint32_t(1)); }); }); ({ const Value t283732[] = {TX(2807)}; invoke(t283731, NM(17), SITE(188285), t283732, uint32_t(1)); }); }), TX(18798))}; call(G.ask_6130, undefined, t283725, uint32_t(5)); }), ({ const Value t283733[] = {TX(18799)}; call(G.distance_6131, undefined, t283733, uint32_t(1)); }), ({ const Value t283734[] = {TX(2847), TX(18800), ({ Arr* t283735 = array(3); spread(t283735, (truthy(b_113082) ? listed({listed({TX(4791), TX(4792)})}) : Value(array()))); t283735->push(listed({TX(18801), TX(4793)})); t283735->push(listed({TX(3279), TX(18802)})); Value{t283735}; }), ((equal(get(G.S36_5921, NM(1808), SITE(188287)), TX(4791)) && !truthy(b_113082)) ? TX(18801) : get(G.S36_5921, NM(1808), SITE(188286)))}; call(G.ask_6130, undefined, t283734, uint32_t(4)); }), ({ const Value t283736[] = {TX(18711), TX(18803), listed({TX(18804), TX(18755), TX(18805)}), get(G.S36_5921, NM(2399), SITE(188288))}; call(G.ask_6130, undefined, t283736, uint32_t(4)); }), ({ const Value t283737[] = {TX(3380), TX(18806), listed({TX(18807), TX(18808)}), get(G.S36_5921, NM(1789), SITE(188289)), (truthy(get(G.S36_5921, NM(1789), SITE(188290))) ? TX(18809) : TX(18810))}; call(G.ask_6130, undefined, t283737, uint32_t(5)); }), ({ const Value t283738[] = {TX(18811), TX(18812), element(({ const Value t283739 = G.RULES_4301; ({ const Value t283740[] = {Value(function(w21971, "", 1, {}, 2))}; invoke(t283739, NM(370), SITE(188291), t283740, uint32_t(1)); }); }), 2.0), get(get(G.S36_5921, NM(2383), SITE(188292)), NM(1478), SITE(188293)), TX(18813)}; call(G.ask_6130, undefined, t283738, uint32_t(5)); }), ({ const Value t283741[] = {TX(18748), TX(18749), G.HOURS2_4851, get(get(G.tour_6167, NM(194), SITE(188294)), NM(127), SITE(188295))}; call(G.ask_6130, undefined, t283741, uint32_t(4)); }), ({ const Value t283742[] = {TX(18745), TX(18746), G.SKIES2_4853, get(get(G.tour_6167, NM(194), SITE(188296)), NM(426), SITE(188297)), TX(18814)}; call(G.ask_6130, undefined, t283742, uint32_t(5)); }), TX(18815), (truthy(get(get(G.S36_5921, NM(2383), SITE(188307)), NM(457), SITE(188308))) ? ({ const Value t283743[] = {TX(40), TX(13996), get(get(get(G.S36_5921, NM(957), SITE(188298)), NM(2180), SITE(188299)), NM(457), SITE(188300)), get(get(get(G.S36_5921, NM(957), SITE(188301)), NM(536), SITE(188302)), NM(303), SITE(188303)), glue({TX(18816), ({ const Value t283744 = G.U_21; ({ const Value t283745[] = {TX(5031), get(tr_113081, NM(1341), SITE(188304)), Value((less(get(tr_113081, NM(1341), SITE(188305)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t283744, NM(77), SITE(188306), t283745, uint32_t(3)); }); }), TX(18817)})}; call(G.slide3_6134, undefined, t283743, uint32_t(5)); }) : TX(2)), TX(18818), ({ const Value t283746 = Value((num(get(tr_113081, NM(1922), SITE(188309))) / num(bk_113083))); ({ const Value t283747[] = {Value(2.0)}; invoke(t283746, NM(189), SITE(188310), t283747, uint32_t(1)); }); }), TX(14016), ({ const Value t283748 = G.U_21; ({ const Value t283749[] = {Value((num(get(tr_113081, NM(1923), SITE(188311))) * num(bk_113083)))}; invoke(t283748, NM(182), SITE(188312), t283749, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(188313)), TX(2748), (truthy(({ const Value t283753[] = {get(G.S36_5921, NM(135), SITE(188317))}; call(G.oldBest_5952, undefined, t283753, uint32_t(1)); })) ? glue({TX(18819), ({ const Value t283751 = get(({ const Value t283750[] = {get(G.S36_5921, NM(135), SITE(188314))}; call(G.oldBest_5952, undefined, t283750, uint32_t(1)); }), NM(2115), SITE(188315)); ({ const Value t283752[] = {Value(2.0)}; invoke(t283751, NM(189), SITE(188316), t283752, uint32_t(1)); }); }), TX(18820)}) : TX(2)), TX(18821), ({ const Value t283754[] = {get(G.S36_5921, NM(438), SITE(188318)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.levelName_4306, undefined, t283754, uint32_t(2)); }), TX(2747), (truthy(b_113082) ? glue({({ const Value t283755 = get(b_113082, NM(2115), SITE(188319)); ({ const Value t283756[] = {Value(2.0)}; invoke(t283755, NM(189), SITE(188320), t283756, uint32_t(1)); }); }), TX(14016), ({ const Value t283757 = G.U_21; ({ const Value t283758[] = {get(b_113082, NM(1923), SITE(188321))}; invoke(t283757, NM(182), SITE(188322), t283758, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(188323))}) : TX(13983)), TX(14018), ({ const Value t283759 = G.U_21; ({ const Value t283760[] = {TX(2486), get(tr_113081, NM(1924), SITE(188324))}; invoke(t283759, NM(77), SITE(188325), t283760, uint32_t(2)); }); }), TX(13984)});
}
// function 179931
Value w21979(const Call& c) { Globals& G = *now_; (void)c;     Value k_113095 = c[0]; 
return ({ const Value t283847 = G.U_21; ({ const Value t283848[] = {k_113095}; invoke(t283847, NM(64), SITE(188424), t283848, uint32_t(1)); }); });
}
// sound 180003
Value w22015(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t284033[] = {made(SHAPE(2962), {({ Obj* t284034 = object(1); copyInto(t284034, G.MIX3_5917); Value{t284034}; }), Value(0.9), Value(0.0), ({ Obj* t284035 = object(1); copyInto(t284035, G.TALKS_5920); Value{t284035}; }), Value(0.0)})}; call(G.put6_6154, undefined, t284033, uint32_t(1)); });
(void)({ const Value t284036 = G.pa_5903; ({ const Value t284037[] = {get(G.S36_5921, NM(2343), SITE(188563))}; invoke(t284036, NM(2424), SITE(188564), t284037, uint32_t(1)); }); });
(void)f6325();
return undefined;
}
// display 180020
Value w22017(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t284050[] = {made(SHAPE(2964), {({ Obj* t284051 = object(1); copyInto(t284051, G.DISPLAY_5918); Value{t284051}; }), ({ Obj* t284052 = object(2); copyInto(t284052, get(G.S36_5921, NM(2416), SITE(188572))); copyInto(t284052, ({ const Value t284053[] = {G.CONTROLS_5919, G.TOUCH_6157}; call(G.only_6158, undefined, t284053, uint32_t(2)); })); Value{t284052}; })})}; call(G.put6_6154, undefined, t284050, uint32_t(1)); });
(void)f6360();
return undefined;
}
// function 180042
Value w22038(const Call& c) { Globals& G = *now_; (void)c;     Value k_113168 = c[0]; 
return ({ const Value t284136 = ({ const Value t284133 = G.TOUCH_6157; ({ const Value t284134[] = {k_113168}; invoke(t284133, NM(292), SITE(188655), t284134, uint32_t(1)); }); }); truthy(t284136) ? t284136 : Value(({ Value t284135 = element(get(G.S36_5921, NM(2416), SITE(188656)), k_113168); equal(t284135, element(G.CONTROLS_5919, k_113168)); })); });
}
// tel 180497
Value w22087(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5902, NM(966), SITE(188917));
}
// here2 180609
Value w22120(const Call& c) { Globals& G = *now_; (void)c;      
Value l_113239 = call(G.things20_6181, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t284571 = G.focusOn_6182; !truthy(t284571) ? t284571 : ({ const Value t284569 = l_113239; ({ const Value t284570[] = {G.focusOn_6182}; invoke(t284569, NM(292), SITE(189026), t284570, uint32_t(1)); }); }); })) ? G.focusOn_6182 : null);
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)w90, "leafwork.js:17 function"},
{(const void*)f427, "road.js:185 put7"},
{(const void*)w605, "figure.js:208 gascan"},
{(const void*)w631, "figure.js:212 fish"},
{(const void*)f685, "fauna.js:159 horn3"},
{(const void*)f704, "fauna.js:196 necks"},
{(const void*)f729, "wildkin.js:13 kit"},
{(const void*)f741, "wildkin.js:53 neck"},
{(const void*)f794, "stationroom.js:73 I2"}, {(const void*)w794, "stationroom.js:73 I2"},
{(const void*)w838, "stationkinds.js:159 function"},
{(const void*)w906, "restplace.js:43 function"},
{(const void*)w931, "restplace.js:82 function"},
{(const void*)g952, "stationlocal.js:58 function"}, {(const void*)w952, "stationlocal.js:58 function"},
{(const void*)w1007, "stationlocal.js:92 function"},
{(const void*)w1009, "stationlocal.js:92 function"},
{(const void*)g1041, "stationlocal.js:114 function"}, {(const void*)w1041, "stationlocal.js:114 function"},
{(const void*)g1130, "stationlocal.js:164 function"}, {(const void*)w1130, "stationlocal.js:164 function"},
{(const void*)w1161, "stationwild.js:19 function"},
{(const void*)g1298, "stationrest.js:48 function"}, {(const void*)w1298, "stationrest.js:48 function"},
{(const void*)w1311, "stationrest.js:54 function"},
{(const void*)g1330, "stationrest.js:62 function"}, {(const void*)w1330, "stationrest.js:62 function"},
{(const void*)f1369, "stationmoonrest.js:13 O2"},
{(const void*)g1379, "stationmoonrest.js:27 function"}, {(const void*)w1379, "stationmoonrest.js:27 function"},
{(const void*)g1453, "stationmoon.js:19 function"}, {(const void*)w1453, "stationmoon.js:19 function"},
{(const void*)w1484, "stationmoon.js:31 function"},
{(const void*)w1487, "stationmoon.js:31 function"},
{(const void*)f1685, "carart.js:1350 drawCar"}, {(const void*)w1685, "carart.js:1350 drawCar"},
{(const void*)w1817, "weatherview.js:22 function"},
{(const void*)f1925, "roadpaint.js:57 ink"},
{(const void*)f1999, "light.js:86 r"},
{(const void*)w2121, "roadview.js:444 function"},
{(const void*)w2377, "roadview.js:304 function"},
{(const void*)f2429, "roadview.js:799 x"},
{(const void*)w2449, "roadview.js:878 function"},
{(const void*)w2642, "nevadaland.js:181 function"},
{(const void*)w2670, "nevadacity.js:133 function"},
{(const void*)w2719, "africalittles.js:21 function"},
{(const void*)f2862, "asiaview.js:170 ok2"},
{(const void*)f2928, "asiaplaces.js:128 railway"},
{(const void*)f2994, "floridaview.js:71 thicket2"},
{(const void*)f3058, "floridaplaces.js:69 cane"},
{(const void*)f3145, "mooncity.js:26 r"},
{(const void*)f3156, "mooncity.js:39 columns"},
{(const void*)w3195, "mooncity.js:97 function"},
{(const void*)w3223, "mooncity.js:115 function"},
{(const void*)w3259, "mooncity.js:150 function"},
{(const void*)w3277, "mooncity.js:180 function"},
{(const void*)f3302, "mooncity.js:211 shell"},
{(const void*)w3360, "moonsky.js:67 function"},
{(const void*)f3388, "moonlockview.js:93 strip5"},
{(const void*)w3393, "moonlockview.js:101 function"},
{(const void*)f3435, "dreamview.js:36 span7"},
{(const void*)f3457, "dreamview.js:97 at15"},
{(const void*)f3493, "japankit.js:144 path4"},
{(const void*)f3525, "japantokyo.js:44 planned"},
{(const void*)w3609, "japantokyo.js:180 function"},
{(const void*)f3624, "japantokyo.js:214 bed2"},
{(const void*)f3658, "japantowns.js:28 machiya"},
{(const void*)f3718, "japanplaces.js:8 farm"},
{(const void*)w3789, "coarse.js:82 function"},
{(const void*)f3826, "gorge.js:72 r"},
{(const void*)f3862, "bridges.js:48 ground5"},
{(const void*)f3868, "bridges.js:49 corner4"},
{(const void*)f3878, "earth.js:34 step4"},
{(const void*)w3937, "earth.js:81 function"},
{(const void*)f4016, "portal.js:33 wet7"},
{(const void*)f4081, "fans.js:50 x"},
{(const void*)f4118, "sites.js:334 x"},
{(const void*)w4155, "mend.js:23 function"},
{(const void*)w4171, "canyon.js:28 function"},
{(const void*)f4182, "stakes.js:15 dot3"},
{(const void*)f4241, "form3.js:84 go4"},
{(const void*)w4259, "form3.js:139 function"},
{(const void*)w4274, "form3.js:151 function"},
{(const void*)f4279, "form3.js:153 n3"},
{(const void*)f4441, "cast.js:51 L3"},
{(const void*)f4476, "meet.js:17 col"},
{(const void*)w4568, "cliffs.js:9 function"},
{(const void*)f4621, "skin.js:18 sy"},
{(const void*)f4626, "skin.js:22 mean"},
{(const void*)w4628, "skin.js:22 function"},
{(const void*)w4659, "solid.js:10 function"},
{(const void*)w4669, "solid.js:20 fine"},
{(const void*)w4743, "solid.js:72 plan"},
{(const void*)f4763, "solid.js:77 of3"},
{(const void*)w4802, "solid.js:117 function"},
{(const void*)f4809, "solid.js:130 back5"}, {(const void*)w4809, "solid.js:130 back5"},
{(const void*)w4824, "solid.js:139 function"},
{(const void*)f4877, "traffic.js:327 taxi"},
{(const void*)w4948, "moonview.js:38 function"},
{(const void*)f5006, "scene.js:196 bone"}, {(const void*)w5006, "scene.js:196 bone"},
{(const void*)f5166, "builder.js:15 dream2"},
{(const void*)w5190, "builder.js:46 function"},
{(const void*)w5210, "builder.js:69 ok"},
{(const void*)w5220, "builder.js:99 function"},
{(const void*)w5317, "career.js:363 ptip"},
{(const void*)w5367, "career.js:520 function"},
{(const void*)f5377, "career.js:658 u"},
{(const void*)w5539, "shopyard.js:29 wreck"},
{(const void*)w5560, "shoprudy.js:34 function"},
{(const void*)w5574, "shoprudy.js:39 function"},
{(const void*)w5701, "shopollie.js:89 function"},
{(const void*)f5731, "shopollie.js:159 swap"}, {(const void*)w5731, "shopollie.js:159 swap"},
{(const void*)f5784, "shophome.js:41 still10"}, {(const void*)w5784, "shophome.js:41 still10"},
{(const void*)w5821, "shophome.js:64 function"},
{(const void*)f5980, "shopshed.js:257 landed"}, {(const void*)w5980, "shopshed.js:257 landed"},
{(const void*)f6130, "shopacts.js:109 rollbar"}, {(const void*)w6130, "shopacts.js:109 rollbar"},
{(const void*)f6201, "shopdeal.js:84 hand2"},
{(const void*)w6209, "shopdeal.js:97 at"},
{(const void*)w6228, "shopbig.js:12 function"},
{(const void*)w6270, "shopbig.js:78 function"},
{(const void*)w6280, "tin.js:23 go4"},
{(const void*)w6309, "main.js:19 function"},
{(const void*)w6328, "main.js:97 function"},
{(const void*)w6350, "main.js:213 function"},
{(const void*)f6407, "shim.js:2 no"}, {(const void*)w6407, "shim.js:2 no"},
{(const void*)w6454, "draw.js:46 function"},
{(const void*)w6461, "draw.js:82 function"},
{(const void*)w6520, "draw.js:193 function"},
{(const void*)w6662, "dials2.js:245 back"},
{(const void*)w6663, "dials2.js:252 live"},
{(const void*)w6770, "dials.js:43 cap"},
{(const void*)w6814, "dials.js:122 function"},
{(const void*)w6865, "dials.js:193 live"},
{(const void*)w6895, "dials.js:282 back"},
{(const void*)w6900, "dials.js:292 back"},
{(const void*)w6975, "dials.js:416 function"},
{(const void*)w7065, "clocks.js:7 rgb"},
{(const void*)w7216, "report.js:20 function"},
{(const void*)w7271, "noise.js:7 noise"},
{(const void*)w7294, "motion.js:26 place"},
{(const void*)w7323, "motion.js:138 tail"},
{(const void*)w7342, "peoples.js:19 ea"},
{(const void*)w7373, "townfolk.js:29 function"},
{(const void*)w7431, "form.js:38 moveTo"},
{(const void*)w7436, "form.js:40 ellipse"},
{(const void*)w7482, "germanyview.js:5 near"},
{(const void*)w7522, "germanyview.js:89 r"},
{(const void*)w7568, "germanydom.js:6 matAt"},
{(const void*)w7635, "pumproofs.js:22 set2"},
{(const void*)w7677, "pumproofs.js:67 function"},
{(const void*)w7690, "germanystation.js:34 roof"},
{(const void*)w7869, "germanysights.js:42 containers"},
{(const void*)w7879, "germanysights.js:69 function"},
{(const void*)f8001, "germanyland.js:111 a2"},
{(const void*)w8023, "germanyland.js:177 function"},
{(const void*)w8045, "germanyregions.js:53 species"},
{(const void*)w8209, "roadhorn.js:7 function"},
{(const void*)w8212, "roadhorn.js:10 rush"},
{(const void*)w8243, "roadkit.js:8 kitOf3"},
{(const void*)w8313, "roadclose.js:46 function"},
{(const void*)w8370, "roadroom.js:28 others"},
{(const void*)w8379, "roadroom.js:53 edge"},
{(const void*)f8391, "roadroom.js:67 at15"},
{(const void*)w8430, "roadhand.js:94 way"},
{(const void*)w8431, "roadhand.js:95 way_"},
{(const void*)w8627, "figure.js:106 warrior"},
{(const void*)w8896, "roadstop.js:98 function"},
{(const void*)w9155, "stationlife.js:84 cop"},
{(const void*)w9157, "stationlife.js:88 enter"},
{(const void*)w9158, "stationlife.js:88 function"},
{(const void*)w9433, "bodylight.js:5 clamp7"},
{(const void*)w9463, "paint.js:92 function"},
{(const void*)w9472, "carvents.js:37 function"},
{(const void*)w9560, "shopwrecks.js:1 mesh"},
{(const void*)w9604, "shopthings.js:1 hubclock"},
{(const void*)f9676, "roadage.js:88 area5"}, {(const void*)w9676, "roadage.js:88 area5"},
{(const void*)w9771, "cloudpaint.js:147 fall"},
{(const void*)f9959, "wild.js:145 wide4"},
{(const void*)w10017, "weatherview.js:145 sky_"},
{(const void*)w10101, "shopthings.js:114 function"},
{(const void*)w10125, "shopthings.js:134 torquecase"},
{(const void*)f10290, "roadview.js:61 M7"},
{(const void*)w10314, "roadview.js:126 cuts"},
{(const void*)w10444, "alpsvillage.js:18 function"},
{(const void*)w10548, "alpsregions.js:37 function"},
{(const void*)w10580, "alpslittles.js:38 function"},
{(const void*)w10607, "alpslittles.js:81 snowbar"},
{(const void*)w10629, "alps.js:65 function"},
{(const void*)w10695, "nevadaview.js:151 shown"},
{(const void*)w10840, "nevadaland.js:31 aspen"},
{(const void*)w10875, "nevadaland.js:155 atSign"},
{(const void*)w10881, "nevadaregions.js:6 dusk2"},
{(const void*)w10894, "nevadaregions.js:27 species"},
{(const void*)w10926, "lap.js:4 lap"},
{(const void*)w10995, "nevadasights.js:77 framing"},
{(const void*)w10999, "nevadasights.js:81 megachurch"},
{(const void*)w11107, "nevadalittles.js:36 saltcamp"},
{(const void*)w11196, "nevadalittles.js:148 oldadit"},
{(const void*)w11296, "nevada.js:4 hot"},
{(const void*)w11299, "nevada.js:7 plain2"},
{(const void*)w11303, "nevada.js:32 species"},
{(const void*)w11320, "africaplants.js:9 umbrella4"},
{(const void*)w11393, "africalittles.js:17 basin"},
{(const void*)w11421, "africalittles.js:41 function"},
{(const void*)w11493, "africaview.js:6 SKIRT"},
{(const void*)w11553, "africaview.js:60 pitch"},
{(const void*)f11554, "africaview.js:60 g"},
{(const void*)w11564, "africaview.js:69 pinnacles"},
{(const void*)w11569, "africaview.js:73 oldstation"},
{(const void*)f11583, "africaview.js:158 mat5"}, {(const void*)w11583, "africaview.js:158 mat5"},
{(const void*)w11643, "africamarket.js:21 firewood"},
{(const void*)w11679, "africamarket.js:47 bikes"},
{(const void*)w11722, "asiaview.js:42 palm4"},
{(const void*)w11942, "asiaplaces.js:197 dawnballoons"},
{(const void*)f11962, "asiaplaces.js:214 g"},
{(const void*)w12012, "africaplaces.js:25 rift"},
{(const void*)w12030, "africaplaces.js:134 painttowers"},
{(const void*)w12036, "africaplaces.js:138 function"},
{(const void*)w12142, "africa.js:32 byCape"},
{(const void*)w12228, "asiabazaar.js:41 each2"},
{(const void*)w12243, "asiabazaar.js:61 tree2"},
{(const void*)w12263, "asia.js:5 early"},
{(const void*)w12275, "asia.js:22 delta"},
{(const void*)w12293, "asia.js:59 species"},
{(const void*)w12375, "floridaview.js:166 condos"},
{(const void*)w12441, "floridaview.js:242 shower"},
{(const void*)w12479, "floridaview.js:281 tortoise"},
{(const void*)w12502, "floridaview.js:353 shade"},
{(const void*)w12584, "floridaplaces.js:194 feedstore"},
{(const void*)w12721, "floridacity.js:58 regions8"},
{(const void*)w12725, "florida.js:5 fair3"},
{(const void*)w12757, "florida.js:70 species"},
{(const void*)w12769, "florida.js:89 function"},
{(const void*)w12851, "moonstamp.js:54 slab"},
{(const void*)w12916, "moontown.js:54 stall"},
{(const void*)w13558, "japanlittles.js:60 dogwalk"},
{(const void*)w13643, "japanlittles.js:143 steamvent"},
{(const void*)w13704, "japan.js:28 valley3"},
{(const void*)w13855, "roofs.js:41 coop"},
{(const void*)w13971, "sites.js:29 disc"},
{(const void*)w13987, "sites.js:52 tent"},
{(const void*)f14115, "sites.js:252 zone"},
{(const void*)w14172, "close.js:16 flower"},
{(const void*)w14183, "close.js:20 fix"},
{(const void*)f14190, "close.js:24 ground5"},
{(const void*)w14392, "moon.js:161 function"},
{(const void*)w14406, "moon.js:165 lake"},
{(const void*)w14480, "form3.js:10 inside9"},
{(const void*)w14787, "scene.js:221 rills"},
{(const void*)f14871, "scene.js:314 X"},
{(const void*)w14914, "scene.js:370 drape"},
{(const void*)w14953, "scene.js:424 function"},
{(const void*)w15099, "traffic.js:136 back"},
{(const void*)w15114, "traffic.js:172 function"},
{(const void*)w15311, "traffic.js:505 nose"},
{(const void*)w15325, "traffic.js:534 leg"},
{(const void*)w15462, "eight.js:271 dash"},
{(const void*)w15521, "young.js:14 box6"},
{(const void*)w15632, "street.js:48 vent4"},
{(const void*)w15710, "icons.js:34 wheelM"},
{(const void*)w15734, "icons.js:338 front"},
{(const void*)w15976, "hoods.js:104 draw"},
{(const void*)w15996, "out.js:17 weld"},
{(const void*)w16098, "rules.js:38 changed"},
{(const void*)w16143, "moonview.js:18 function"},
{(const void*)w16225, "marks.js:6 share7"},
{(const void*)w16240, "others.js:40 function"},
{(const void*)w16273, "fall.js:38 draw"},
{(const void*)w16311, "view.js:16 function"},
{(const void*)f16406, "room.js:12 D10"},
{(const void*)w16545, "cab.js:13 whole2"},
{(const void*)w16560, "cab.js:28 constructor"},
{(const void*)w16590, "glass.js:3 ease7"},
{(const void*)w16593, "glass.js:3 css7"},
{(const void*)w16619, "heat.js:8 constructor"},
{(const void*)w16773, "scene.js:585 extras"},
{(const void*)w16775, "scene.js:598 opening"},
{(const void*)w16794, "scene.js:623 function"},
{(const void*)w17090, "crowd.js:143 crashed"},
{(const void*)w17113, "crowd.js:227 function"},
{(const void*)w17116, "crowd.js:229 pick"},
{(const void*)w17155, "crowd.js:282 function"},
{(const void*)w17164, "crowd.js:310 function"},
{(const void*)w17187, "surroundlife.js:25 function"},
{(const void*)w17472, "surround.js:114 function"},
{(const void*)w17485, "surround.js:128 function"},
{(const void*)w17516, "surround.js:160 function"},
{(const void*)w17528, "surround.js:164 function"},
{(const void*)w17594, "surround.js:252 function"},
{(const void*)w17651, "station.js:88 fadeOut"},
{(const void*)w17675, "station.js:138 cue"},
{(const void*)w17716, "station.js:213 stop"},
{(const void*)w17837, "announcer.js:99 function"},
{(const void*)w17848, "announcer.js:107 write"},
{(const void*)f18016, "venue.js:121 hz"}, {(const void*)w18016, "venue.js:121 hz"},
{(const void*)w18070, "roaddock.js:14 keepRight"},
{(const void*)w18160, "tour.js:91 drink"},
{(const void*)f18198, "tour.js:190 d"},
{(const void*)w18229, "tilt.js:10 constructor"},
{(const void*)w18232, "tilt.js:11 reset"},
{(const void*)w18255, "hello.js:18 arrow"},
{(const void*)w18297, "hello.js:61 picture"},
{(const void*)w18408, "story.js:100 tease"},
{(const void*)w18411, "story.js:107 then"},
{(const void*)w18426, "story.js:132 ask"},
{(const void*)w18444, "story.js:163 log"},
{(const void*)w18745, "career.js:248 shiftPay"},
{(const void*)w18810, "career.js:408 function"},
{(const void*)w18930, "career.js:555 function"},
{(const void*)w19053, "career.js:760 tuneLimits"},
{(const void*)w19071, "career.js:908 summary"},
{(const void*)w19079, "career.js:918 suits2"},
{(const void*)w19105, "career.js:966 function"},
{(const void*)w19271, "careerrun.js:58 over"},
{(const void*)w19338, "shoprudy.js:67 function"},
{(const void*)w19412, "shopmarta.js:44 function"},
{(const void*)f19548, "shopollie.js:108 bl"},
{(const void*)w19600, "shopollie.js:181 function"},
{(const void*)w19673, "shopdrive.js:1 plan"},
{(const void*)w20028, "shoplife.js:20 function"},
{(const void*)w20037, "shoplife.js:21 function"},
{(const void*)w20041, "shoplife.js:23 function"},
{(const void*)w20107, "shoplife.js:41 at"},
{(const void*)w20179, "shopvoice.js:68 function"},
{(const void*)w20366, "shopview.js:37 function"},
{(const void*)w20418, "shopdeal.js:59 scene2"},
{(const void*)w20446, "shopbig.js:38 sec6"},
{(const void*)w20475, "shopfilm.js:30 ends"},
{(const void*)w20550, "firstplaces.js:95 function"},
{(const void*)w20681, "firstevening.js:169 function"},
{(const void*)w20727, "tin.js:35 last2"},
{(const void*)w20751, "tin.js:75 bake"},
{(const void*)w20763, "tin.js:99 function"},
{(const void*)w20862, "weekcard.js:68 function"},
{(const void*)w20981, "weekcard.js:157 function"},
{(const void*)w21003, "weekcard.js:175 function"},
{(const void*)w21059, "storynear.js:26 FACE3"},
{(const void*)w21111, "storyart.js:63 function"},
{(const void*)w21198, "storyart.js:117 garage"},
{(const void*)w21507, "storyview.js:49 scene"},
{(const void*)w21628, "careerview.js:180 function"},
{(const void*)w21645, "careerview.js:197 function"},
{(const void*)w21702, "careerview.js:252 function"},
{(const void*)f21812, "main.js:223 by3"},
{(const void*)w21829, "main.js:254 upDown"},
{(const void*)w21832, "main.js:256 function"},
{(const void*)w21884, "main.js:291 easy"},
{(const void*)w21903, "main.js:300 peek"},
{(const void*)w21939, "main.js:346 function"},
{(const void*)w21968, "main.js:368 race"},
{(const void*)w21979, "main.js:376 function"},
{(const void*)w22015, "main.js:409 sound"},
{(const void*)w22017, "main.js:410 display"},
{(const void*)w22038, "main.js:413 function"},
{(const void*)w22087, "main.js:475 tel"},
{(const void*)w22120, "main.js:495 here2"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
