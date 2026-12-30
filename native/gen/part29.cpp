#include "game.hpp"
// done 11115
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return Value(0.0);
}
if (equal(get(G.c_406, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_413 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_406}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_406 = null);
return G.n_413;
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_405); t1851.next();) { Value k_8261 = t1851.now();
(void)eraseAt(G.c_406, k_8261);
}
(void)(G.c_406 = null);
return G.n_413;
}
// function 12476
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8695 = c.fn->held_()[0];  Value k_8714 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_500, type_8695); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8714}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// function 19042
Value w391(const Call& c) { (void)c;     Value a2_9874 = c[0]; Value q2_9875 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9874) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9875; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// case 25678
Value w580(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ double t7876 = (num(x_10985) - 0.2); double t7877 = (num(y_10986) - 0.42); f555(Value(t7876), Value(t7877), 0.42, 0.34, ({ const Value t7874[] = {({ const Value t7875 = get(o_10983, NM(149), SITE(5335)); truthy(t7875) ? t7875 : TX(363); })}; call(tint4_10977, undefined, t7874, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.08))}), listed({x_10985, y_10986}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.08))})}), 0.02, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// rag 25711
Value w588(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t7902[] = {listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.08)), Value((num(y_10986) - 0.1))}), listed({Value((num(x_10985) - 0.03)), Value((num(y_10986) - 0.08))})}), ({ const Value t7903[] = {({ const Value t7904 = get(o_10983, NM(149), SITE(5337)); truthy(t7904) ? t7904 : TX(372); })}; call(tint4_10977, undefined, t7903, uint32_t(1)); })}; call(area5_10980, undefined, t7902, uint32_t(2)); });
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
// at22 28390
Value f729(double X_11795, double Y_11796, Value N8_11761, double turn5_11762) { Globals& G = *now_; 
return listed({Value(({ Value t11227 = ({ Value t11225 = element(N8_11761, 0.0); add(t11225, Value((X_11795 * num(({ const Value t11224[] = {Value(turn5_11762)}; call(G.cos4_919, undefined, t11224, uint32_t(1)); }))))); }); (num(t11227) - (Y_11796 * num(({ const Value t11226[] = {Value(turn5_11762)}; call(G.sin4_918, undefined, t11226, uint32_t(1)); })))); })), ({ Value t11231 = ({ Value t11229 = element(N8_11761, 1.0); add(t11229, Value((X_11795 * num(({ const Value t11228[] = {Value(turn5_11762)}; call(G.sin4_918, undefined, t11228, uint32_t(1)); }))))); }); add(t11231, Value((Y_11796 * num(({ const Value t11230[] = {Value(turn5_11762)}; call(G.cos4_919, undefined, t11230, uint32_t(1)); }))))); })});
}
// function 29585
Value w766(const Call& c) { (void)c;   const Value k_12145 = c.fn->held_()[0];  Value u_12146 = c[0]; 
return Value(equal(get(u_12146, NM(135), SITE(7783)), k_12145));
}
// rows3 29894
Value f785(Value V3_12243, Value x_12244, double y_12245, double w_12246, double h4_12247, double m3_12248, Value id_12249, Value tall2_12250, Value r_12171, Value heap5_12199) { Globals& G = *now_; if (missing(tall2_12250)) tall2_12250 = Value(0.0); 
{ double e_12251 = 0.0;
for (; (e_12251 < m3_12248); (e_12251 = (e_12251 + 1.0))) {
{
double y02_12252 = (y_12245 + ((e_12251 * h4_12247) / m3_12248));
Value u_12253 = add(x_12244, Value(0.04)); double k_12254 = 0.0; double col_12255 = double(i32((num(({ const Value t12596[] = {id_12249, Value(e_12251)}; call(r_12171, undefined, t12596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12597 = u_12253; less(t12597, Value((num(add(x_12244, Value(w_12246))) - 0.07)), 0); })) {
{
if ((Jmod(k_12254, 4.0) == 0.0)) {
(void)(col_12255 = double(i32((num(({ const Value t12598[] = {id_12249, Value(e_12251), Value(k_12254)}; call(r_12171, undefined, t12598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12256 = (truthy(tall2_12250) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12599[] = {id_12249, Value(e_12251), Value(double(i32(k_12254) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12171, undefined, t12599, uint32_t(4)); }))))); double t_12257 = ((h4_12247 / m3_12248) * (truthy(tall2_12250) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12600[] = {id_12249, Value(e_12251), Value(double(i32(k_12254) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12171, undefined, t12600, uint32_t(4)); }))))));
if (less(({ const Value t12601[] = {id_12249, Value(e_12251), Value(k_12254), Value(5.0)}; call(r_12171, undefined, t12601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12604 = col_12255; Value t12605 = u_12253; f781(V3_12243, t12604, t12605, (y02_12252 + 0.03), (num(({ const Value t12602[] = {Value(g_12256), Value(({ double t12603 = (num(add(x_12244, Value(w_12246))) - 0.04); (t12603 - num(u_12253)); }))}; call(G.min6_1040, undefined, t12602, uint32_t(2)); })) - 0.015), t_12257, heap5_12199); });
}
(void)(u_12253 = add(u_12253, Value((g_12256 + 0.008))));
(k_12254 = (k_12254 + 1.0));
}
}
}
} }
return undefined;
}
// trace3 30864
Value f843(Value z_12596, Value back5_12597, double n3_12579, Value XS_12578, Value c2_12566, Value PX_12571, Value PY_12572, Value world_12567) { 
{ double q2_12598 = 0.0;
for (; (q2_12598 <= n3_12579); (q2_12598 = (q2_12598 + 1.0))) {
{
Value X_12599 = element(XS_12578, (truthy(back5_12597) ? (n3_12579 - q2_12598) : q2_12598));
(void)({ const Value t13219 = c2_12566; ({ Arr* t13220 = array(1); spread(t13220, f842(X_12599, ({ const Value t13221[] = {X_12599}; call(z_12596, undefined, t13221, uint32_t(1)); }), PX_12571, PY_12572, world_12567)); const Value t13220r = invoke(t13219, NM(165), SITE(8509), t13220->a, uint32_t(t13220->n)); keep(t13220); t13220r; }); });
}
} }
return undefined;
}
// playground 31161
Value f892(Value K_12814, Value B12_12815, Value P14_12816, Value r_12817) { Globals& G = *now_; 
Value wood4_12818 = ({ const Value t13661[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12816, undefined, t13661, uint32_t(1)); }); Value red_12819 = ({ const Value t13662[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12816, undefined, t13662, uint32_t(1)); }); double a2_12820 = ({ double t13669 = std::sin((num(get(K_12814, NM(123), SITE(8784))) * 1.9)); (t13669 * num(({ const Value t13663[] = {Value((num(({ const Value t13668 = ({ const Value t13667 = ({ Value t13665; t13665 = ({ const Value t13666 = get(get(K_12814, NM(120), SITE(8785)), NM(273), SITE(8786)); if (t13666.none()) goto L13664; get(t13666, NM(899), SITE(8787)); }); L13664: t13665; }); !t13667.none() ? t13667 : get(get(K_12814, NM(120), SITE(8788)), NM(273), SITE(8789)); }); !t13668.none() ? t13668 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_220, undefined, t13663, uint32_t(3)); }))); });
(void)({ const Value t13670 = B12_12815; ({ const Value t13671[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12815, NM(235), SITE(8790)))))), Value(1.0), wood4_12818}; invoke(t13670, NM(246), SITE(8791), t13671, uint32_t(4)); }); });
for (Walk t13672(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13672.next();) { const Value t13673 = listOf(t13672.now()); Value x_12821 = element(t13673, 0.0); Value k_12822 = element(t13673, 1.0);
{
Value X_12823 = add(x_12821, Value((1.7 * std::sin((a2_12820 * num(k_12822)))))); double Y_12824 = (2.2 - (1.7 * std::cos((a2_12820 * num(k_12822)))));
(void)({ const Value t13674 = B12_12815; ({ const Value t13675[] = {listed({listed({listed({Value((num(x_12821) - 0.14)), Value(2.2)}), listed({Value((num(X_12823) - 0.14)), Value(Y_12824)})}), listed({listed({add(x_12821, Value(0.14)), Value(2.2)}), listed({add(X_12823, Value(0.14)), Value(Y_12824)})})}), Value(1.0), Value(0.8)}; invoke(t13674, NM(246), SITE(8792), t13675, uint32_t(3)); }); });
(void)({ const Value t13676 = B12_12815; ({ const Value t13677[] = {Value((num(X_12823) - 0.22)), Value((Y_12824 - 0.04)), Value(0.44), Value(0.07), red_12819}; invoke(t13676, NM(214), SITE(8793), t13677, uint32_t(5)); }); });
}
}
(void)({ const Value t13678 = B12_12815; ({ const Value t13679[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12818, Value(false)}; invoke(t13678, NM(214), SITE(8794), t13679, uint32_t(6)); }); });
(void)({ const Value t13680 = B12_12815; ({ const Value t13681[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12818, Value(false)}; invoke(t13680, NM(214), SITE(8795), t13681, uint32_t(6)); }); });
(void)({ const Value t13682 = B12_12815; ({ const Value t13683[] = {({ const Value t13684 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13685[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13684, NM(16), SITE(8796), t13685, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13682, NM(246), SITE(8797), t13683, uint32_t(3)); }); });
(void)({ const Value t13686 = B12_12815; ({ const Value t13687[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12819}; invoke(t13686, NM(278), SITE(8798), t13687, uint32_t(2)); }); });
(void)({ r_12817; undefined; });
return undefined;
}
// function 31584
Value w919(const Call& c) { (void)c;     Value a2_12908 = c[0]; 
return ({ const Value t14295 = a2_12908; ({ const Value t14296[] = {Value(1.0)}; invoke(t14295, NM(924), SITE(9081), t14296, uint32_t(1)); }); });
}
// function 34797
Value w1345(const Call& c) { (void)c;     Value a2_13912 = c[0]; Value i_13913 = c[1]; 
return Value(({ const double t21123 = (truthy(i_13913) ? (-1.0) : 1.0); set(a2_13912, NM(114), Value(t21123), SITE(13650)); t21123; }));
}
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
// function 36407
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14108 = c.fn->held_()[0];  Value a2_14111 = c[0]; Value i_14112 = c[1]; 
return ({ const Value t22380 = a2_14111; ({ const Value t22381[] = {Value(({ Value t22382 = get(S37_14108, NM(7), SITE(14454)); (num(t22382) - (truthy(i_14112) ? ((-0.4) - (num(i_14112) * 0.8)) : 1.6)); })), get(S37_14108, NM(108), SITE(14455)), G.slow3_1135}; invoke(t22380, NM(918), SITE(14456), t22381, uint32_t(3)); }); });
}
// put6 36776
Value f1464(Value name_14258, Value x_14259, Value z_14260, double w_14261, double d_14262, Value o_14263, Value l_14256) { 
return ({ const Value t23193 = l_14256; ({ const Value t23194[] = {({ Obj* t23195 = object(6); t23195->put(NM(64), name_14258); t23195->put(NM(7), x_14259); t23195->put(NM(108), z_14260); t23195->put(NM(4), Value(w_14261)); t23195->put(NM(217), Value(d_14262)); copyInto(t23195, o_14263); Value{t23195}; })}; invoke(t23193, NM(2), SITE(15007), t23194, uint32_t(1)); }); });
}
// col 38650
Value f1494(Value o_14466, Value css12_14454, Value mixc16_14455, Value L3_14456, double air_14462) { 
return ({ const Value t23705[] = {({ const Value t23706[] = {({ const Value t23707[] = {({ const Value t23708 = L3_14456; ({ const Value t23709[] = {o_14466}; invoke(t23708, NM(267), SITE(15464), t23709, uint32_t(1)); }); }), get(L3_14456, NM(274), SITE(15465)), Value((air_14462 * 0.8))}; call(mixc16_14455, undefined, t23707, uint32_t(3)); }), get(L3_14456, NM(78), SITE(15466)), Value((0.35 * num(get(L3_14456, NM(203), SITE(15467)))))}; call(mixc16_14455, undefined, t23706, uint32_t(3)); })}; call(css12_14454, undefined, t23705, uint32_t(1)); });
}
Value w1494(const Call& c) { (void)c; const Value css12_14454 = c.fn->held_()[0]; const Value mixc16_14455 = c.fn->held_()[1]; const Value L3_14456 = c.fn->held_()[2]; const double air_14462 = num(c.fn->held_()[3]); return Value(f1494(c[0], css12_14454, mixc16_14455, L3_14456, air_14462)); }
// function 40840
Value w1534(const Call& c) { (void)c;     Value q2_14777 = c[0]; 
return element(q2_14777, 0.0);
}
// function 41036
Value w1544(const Call& c) { (void)c;     Value f3_14902 = c[0]; 
return Value(equal(get(f3_14902, NM(56), SITE(16201)), TX(1353)));
}
// closePath 44367
Value w1598(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0];   
return ({ const Value t25571 = o_15368; invoke(t25571, NM(164), SITE(16767), nullptr, uint32_t(0)); });
}
// body3 45195
Value f1663(Value o_15562, Value ctx_15557, Value lean5_15614, Value a2_15563, Value d_15564) { 
if (truthy(get(o_15562, NM(1117), SITE(17667)))) {
(void)({ const Value t26654 = ctx_15557; ({ const Value t26655[] = {Value(0.0), Value(((-num(get(o_15562, NM(1117), SITE(17668)))) * 100.0))}; invoke(t26654, NM(180), SITE(17669), t26655, uint32_t(2)); }); });
}
if (truthy(lean5_15614)) {
{
double c2_15757 = (truthy(get(a2_15563, NM(769), SITE(17671))) ? 0.0 : (num(get(d_15564, NM(1118), SITE(17670))) / 2.0)); double h4_15758 = (num(get(element(get(a2_15563, NM(583), SITE(17672)), 0.0), NM(126), SITE(17673))) * 100.0);
(void)({ const Value t26656 = ctx_15557; ({ const Value t26657[] = {Value(c2_15757), Value(h4_15758)}; invoke(t26656, NM(180), SITE(17674), t26657, uint32_t(2)); }); });
(void)({ const Value t26658 = ctx_15557; ({ const Value t26659[] = {lean5_15614}; invoke(t26658, NM(556), SITE(17675), t26659, uint32_t(1)); }); });
(void)({ const Value t26660 = ctx_15557; ({ const Value t26661[] = {Value((-c2_15757)), Value((-h4_15758))}; invoke(t26660, NM(180), SITE(17676), t26661, uint32_t(2)); }); });
}
}
return undefined;
}
// disc 45617
Value f1681(double R3_15873, Value S37_15874, Value ctx_15557, double turn5_15868, Value tone3_15575) { Globals& G = *now_; 
(void)({ const Value t27173 = ctx_15557; invoke(t27173, NM(31), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27174 = ctx_15557; ({ const Value t27175[] = {Value(turn5_15868)}; invoke(t27174, NM(556), SITE(18018), t27175, uint32_t(1)); }); });
Value g_15875 = ({ const Value t27176 = ctx_15557; ({ const Value t27177[] = {Value(0.0), Value(R3_15873), Value(0.0), Value((-R3_15873))}; invoke(t27176, NM(265), SITE(18019), t27177, uint32_t(4)); }); });
(void)({ const Value t27178 = S37_15874; ({ const Value t27179[] = {Value(function(w1682, "", 2, {g_15875, S37_15874, tone3_15575}, 2))}; invoke(t27178, NM(21), SITE(18020), t27179, uint32_t(1)); }); });
(void)({ const Value t27180 = ctx_15557; invoke(t27180, NM(159), SITE(18021), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15557; ({ const Value t27182[] = {Value(0.0), Value(0.0), Value(R3_15873), Value(0.0), Value(G.TAU22_1284)}; invoke(t27181, NM(175), SITE(18022), t27182, uint32_t(5)); }); });
(void)({ const Value t27183 = g_15875; set(ctx_15557, NM(25), t27183, SITE(18023)); t27183; });
(void)({ const Value t27184 = ctx_15557; invoke(t27184, NM(161), SITE(18024), nullptr, uint32_t(0)); });
(void)({ const Value t27185 = ctx_15557; invoke(t27185, NM(163), SITE(18025), nullptr, uint32_t(0)); });
(void)({ const Value t27186 = ctx_15557; invoke(t27186, NM(38), SITE(18026), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 46697
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1369)) {
co_return undefined;
}
Value f3_15989 = ({ const Value t27516 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27517[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27516, NM(16), SITE(18255), t27517, uint32_t(1)); }); }); Value g_15990 = ({ const Value t27518 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27519[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27518, NM(16), SITE(18256), t27519, uint32_t(1)); }); }); Value a2_15991 = ({ const Value t27520[] = {Value(({ double t27521 = G.N2_1364; (t27521 * G.N2_1364); }))}; construct(global(NM(510), SITE(18257)), t27520, uint32_t(1)); }); Value b_15992 = ({ const Value t27522[] = {Value(({ double t27523 = G.N2_1364; (t27523 * G.N2_1364); }))}; construct(global(NM(510), SITE(18258)), t27522, uint32_t(1)); });
{ double y_15995 = 0.0;
for (; ({ double t27525 = y_15995; (t27525 < G.N2_1364); }); (y_15995 = (y_15995 + 1.0))) {
{
{ double x_15996 = 0.0;
for (; ({ double t27527 = x_15996; (t27527 < G.N2_1364); }); (x_15996 = (x_15996 + 1.0))) {
{
double u_15997 = ({ double t27528 = x_15996; (t27528 / G.N2_1364); }); double v_15998 = ({ double t27529 = y_15995; (t27529 / G.N2_1364); }); double i_15999 = ({ double t27531 = ({ double t27530 = y_15995; (t27530 * G.N2_1364); }); (t27531 + x_15996); });
double s2_16000 = 0.0; double k_16001 = 1.0;
for (Walk t27532(f3_15989); t27532.next();) { Value q2_16002 = t27532.now();
{
(void)(s2_16000 = ({ double t27535 = s2_16000; (t27535 + ({ double t27534 = k_16001; (t27534 * num(({ const Value t27533[] = {Value(u_15997), Value(v_15998)}; call(q2_16002, undefined, t27533, uint32_t(2)); }))); })); }));
(void)(k_16001 = (k_16001 * 0.54));
}
}
(void)({ const double t27536 = (s2_16000 * 1.25); put(a2_15991, Value(i_15999), Value(t27536)); t27536; });
(void)({ const Value t27549 = ({ const Value t27537[] = {Value((1.0 - (({ double t27548 = ({ double t27544 = (0.56 * num(({ const Value t27538 = g_15990; const Value t27539 = element(t27538, Value(0.0)); ({ const Value t27540[] = {Value(u_15997), Value(v_15998)}; call(t27539, t27538, t27540, uint32_t(2)); }); }))); (t27544 + (0.29 * num(({ const Value t27541 = g_15990; const Value t27542 = element(t27541, Value(1.0)); ({ const Value t27543[] = {Value(u_15997), Value(v_15998)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }); (t27548 + (0.15 * num(({ const Value t27545 = g_15990; const Value t27546 = element(t27545, Value(2.0)); ({ const Value t27547[] = {Value(u_15997), Value(v_15998)}; call(t27546, t27545, t27547, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_220, undefined, t27537, uint32_t(1)); }); put(b_15992, Value(i_15999), t27549); t27549; });
}
} }
if (({ double t27550 = y_15995; (t27550 == (G.N2_1364 - 1.0)); })) {
{
(void)(G.F3_1368 = a2_15991);
(void)(G.G6_1369 = b_15992);
}
}
(void)(co_await Rest{Value(G.N2_1364)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46699
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15993 = c[0]; 
return ({ const Value t27551[] = {p_15993, Value(71.0)}; call(G.perlin_1370, undefined, t27551, uint32_t(2)); });
}
// pt 52343
Value f1799(Value X_17182, Value v_17183, Value PX_17130, Value z_17136, Value m3_17137, Value PY_17131, Value world_17132) { 
return listed({({ const Value t29927[] = {X_17182, z_17136}; call(PX_17130, undefined, t29927, uint32_t(2)); }), Value(({ Value t29928 = f1790(X_17182, PY_17131, world_17132, z_17136); (num(t29928) - (num(v_17183) * num(m3_17137))); }))});
}
// function 53214
Value w1889(const Call& c) { (void)c;     Value q2_17824 = c[0]; 
return Value(less(get(q2_17824, NM(187), SITE(20032)), Value(0.5), 2));
}
// q3 53847
Value f1943(Value p_18265, Value u_18266, double b_18263) { Globals& G = *now_; 
return ({ const Value t31649[] = {({ const Value t31650[] = {element(p_18265, 0.0), Value((num(element(u_18266, 0.0)) * 0.86)), Value(b_18263)}; call(G.mix3_221, undefined, t31650, uint32_t(3)); }), ({ const Value t31651[] = {element(p_18265, 1.0), Value(((num(element(u_18266, 1.0)) * 0.7) + 0.004)), Value(b_18263)}; call(G.mix3_221, undefined, t31651, uint32_t(3)); }), ({ const Value t31652[] = {element(p_18265, 2.0), Value(Jmin(num(element(u_18266, 2.0)), (-0.034))), Value(b_18263)}; call(G.mix3_221, undefined, t31652, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31649, uint32_t(3)); });
}
// function 55542
Value w2279(const Call& c) { (void)c;     Value p_20900 = c[0]; Value q2_20901 = c[1]; 
return Value(({ Value t38804 = get(q2_20901, NM(108), SITE(24765)); (num(t38804) - num(get(p_20900, NM(108), SITE(24766)))); }));
}
// tracks 57760
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18708 = c.fn->held_()[0]; const double M7_18703 = num(c.fn->held_()[1]);   
Value q2_21112 = element(Q__18708, double(i32(M7_18703) >> (u32(1.0) & 31))); Value out11_21113 = Value(array());
{ double k2_21114 = 0.0;
for (; ({ double t38929 = k2_21114; less(Value(t38929), ({ const Value t38928[] = {q2_21112}; call(G.tracksOf_257, undefined, t38928, uint32_t(1)); }), 0); }); (k2_21114 = (k2_21114 + 1.0))) {
{
Value l_21115 = Value(array());
{ double i_21116 = 0.0;
for (; (i_21116 <= M7_18703); (i_21116 = (i_21116 + 1.0))) {
(void)({ const Value t38931 = l_21115; ({ const Value t38932[] = {({ const Value t38933[] = {element(Q__18708, i_21116), Value(k2_21114)}; call(G.trackZ_256, undefined, t38933, uint32_t(2)); })}; invoke(t38931, NM(2), SITE(24817), t38932, uint32_t(1)); }); });
} }
(void)({ const Value t38934 = out11_21113; ({ const Value t38935[] = {l_21115}; invoke(t38934, NM(2), SITE(24818), t38935, uint32_t(1)); }); });
}
} }
return out11_21113;
}
// rigTrailer 62270
bool f2395(Value K_21542, Value o_21543, Value z_21544, Value H6_21545) { Globals& G = *now_; 
Value q2_21546 = ({ Value t39825 = G.RIG_1912; element(t39825, get(o_21543, NM(135), SITE(25522))); });
if (!truthy(q2_21546)) {
return false;
}
(void)f2393(K_21542, o_21543, z_21544, H6_21545, 1.0, Value(function(w2396, "", 3, {o_21543, q2_21546, K_21542, z_21544}, 2)));
return true;
}
Value w2395(const Call& c) { (void)c;  return Value(f2395(c[0], c[1], c[2], c[3])); }
// function 62517
Value w2418(const Call& c) { (void)c;     Value q2_21738 = c[0]; 
return Value((truthy(get(q2_21738, NM(1067), SITE(25793))) ? 1.0 : 0.0));
}
// area5 64230
Value f2490(Value l_22267, Value q2_22268, Value c2_22250, Value o_22249, Value x_22246, Value m3_22248, Value y_22247) { 
(void)({ const Value t41262 = c2_22250; invoke(t41262, NM(159), SITE(26394), nullptr, uint32_t(0)); });
{ double i_22269 = 0.0;
for (; ({ double t41264 = i_22269; less(Value(t41264), lengthOf(l_22267, SITE(26395)), 0); }); (i_22269 = (i_22269 + 1.0))) {
(void)({ const Value t41265 = c2_22250; const Value t41266 = element(t41265, (truthy(i_22269) ? TX(102) : TX(103))); ({ const Value t41267[] = {f2488(element(element(l_22267, i_22269), 0.0), x_22246, m3_22248), Value(f2489(element(element(l_22267, i_22269), 1.0), y_22247, m3_22248))}; call(t41266, t41265, t41267, uint32_t(2)); }); });
} }
(void)({ const Value t41268 = c2_22250; invoke(t41268, NM(164), SITE(26396), nullptr, uint32_t(0)); });
(void)({ const Value t41269 = q2_22268; set(c2_22250, NM(25), t41269, SITE(26397)); t41269; });
(void)({ const Value t41270 = c2_22250; invoke(t41270, NM(161), SITE(26398), nullptr, uint32_t(0)); });
if (less(get(o_22249, NM(108), SITE(26399)), Value(1000.0), 0)) {
(void)({ const Value t41271 = c2_22250; invoke(t41271, NM(163), SITE(26400), nullptr, uint32_t(0)); });
}
return undefined;
}
// r 64428
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22334 = c.fn->held_()[0];  Value n3_22338 = c[0]; 
return ({ const Value t41395[] = {get(q2_22334, NM(106), SITE(26466)), n3_22338}; call(G.hash_224, undefined, t41395, uint32_t(2)); });
}
// function 69126
Value w2566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22728 = c.fn->held_()[0]; const Value r_22726 = c.fn->held_()[1];  Value K3_22753 = c[0]; 
return ({ const Value t42430[] = {K3_22753, made(SHAPE(429), {X_22728}), Value(58.4), ({ Arr* t42431 = array(2); t42431->push(listed({Value((3.0 + (5.0 * num(({ const Value t42432[] = {Value(10.0)}; call(r_22726, undefined, t42432, uint32_t(1)); }))))), TX(1959), ({ Value t42434 = listed({TX(1960), TX(1961), TX(1962)}); element(t42434, double(i32((num(({ const Value t42433[] = {Value(11.0)}; call(r_22726, undefined, t42433, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42431, (less(({ const Value t42438[] = {Value(12.0)}; call(r_22726, undefined, t42438, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42435[] = {Value(13.0)}; call(r_22726, undefined, t42435, uint32_t(1)); }))))), TX(1284), ({ Value t42437 = listed({TX(1963), TX(1964), TX(1965)}); element(t42437, double(i32((num(({ const Value t42436[] = {Value(14.0)}; call(r_22726, undefined, t42436, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42431}; })}; call(G.cars3_2085, undefined, t42430, uint32_t(4)); });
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
// function 75557
Value w2790(const Call& c) { (void)c;   const double X_24494 = num(c.fn->held_()[0]); const Value z_24468 = c.fn->held_()[1];  Value q2_24503 = c[0]; 
return Value(({ double t46089 = std::fabs((num(get(q2_24503, NM(77), SITE(29318))) - X_24494)); (t46089 < (45.0 + (num(z_24468) * 0.1))); }));
}
// windows3 75870
Value f2816(double a2_24745, double b_24746, double w_24747, double h4_24748, double cols_24749, double rows3_24750, Value dark5_24751, double k0_24752, double i_24736, Value c2_24740, Value P14_24733, Value K_24732, Value L3_24739) { Globals& G = *now_; 
Value q2_24753 = Value(object());
{ double e_24756 = 0.0;
for (; (e_24756 < rows3_24750); (e_24756 = (e_24756 + 1.0))) {
{ double k_24757 = 0.0;
for (; (k_24757 < cols_24749); (k_24757 = (k_24757 + 1.0))) {
{
Value v_24758 = ({ const Value t46744[] = {Value(i_24736), Value(((e_24756 * 17.0) + k0_24752)), Value(k_24757)}; call(G.hash_224, undefined, t46744, uint32_t(3)); }); double key7_24759 = std::floor((num(v_24758) * 6.0));
(void)({ const Value t46748 = ({ const Value t46746 = q2_24753; const Value t46747 = Value(key7_24759); Value t46745 = element(t46746, t46747); if (!truthy(t46745)) { t46745 = Value(array()); put(t46746, t46747, t46745); } t46745; }); ({ const Value t46749[] = {listed({Value((a2_24745 + (((k_24757 + 0.16) * w_24747) / cols_24749))), Value((b_24746 + (((e_24756 + 0.24) * h4_24748) / rows3_24750)))})}; invoke(t46748, NM(2), SITE(29630), t46749, uint32_t(1)); }); });
}
} }
} }
double ww_24754 = ((w_24747 / cols_24749) * 0.68); double hh_24755 = ((h4_24748 / rows3_24750) * 0.56);
for (Keys t46750(q2_24753); t46750.next();) { Value key7_24760 = t46750.now();
{
(void)({ const Value t46751 = c2_24740; invoke(t46751, NM(159), SITE(29631), nullptr, uint32_t(0)); });
for (Walk t46752(element(q2_24753, key7_24760)); t46752.next();) { const Value t46753 = listOf(t46752.now()); Value x_24761 = element(t46753, 0.0); Value y_24762 = element(t46753, 1.0);
(void)({ const Value t46754 = c2_24740; ({ const Value t46755[] = {({ const Value t46756 = P14_24733; ({ const Value t46757[] = {x_24761}; invoke(t46756, NM(83), SITE(29632), t46757, uint32_t(1)); }); }), ({ const Value t46758 = P14_24733; ({ const Value t46759[] = {add(y_24762, Value(hh_24755))}; invoke(t46758, NM(241), SITE(29633), t46759, uint32_t(1)); }); }), Value((ww_24754 * num(get(P14_24733, NM(235), SITE(29634))))), Value((hh_24755 * num(get(P14_24733, NM(235), SITE(29635)))))}; invoke(t46754, NM(214), SITE(29636), t46755, uint32_t(4)); }); });
}
(void)({ const Value t46770 = ({ const Value t46760 = K_24732; ({ const Value t46761[] = {({ const Value t46762 = K_24732; ({ const Value t46763[] = {({ const Value t46764 = K_24732; ({ const Value t46765[] = {({ const Value t46766 = L3_24739; ({ const Value t46767[] = {dark5_24751}; invoke(t46766, NM(267), SITE(29637), t46767, uint32_t(1)); }); }), get(L3_24739, NM(274), SITE(29638)), Value((0.18 + (0.05 * num(key7_24760))))}; invoke(t46764, NM(234), SITE(29639), t46765, uint32_t(3)); }); }), ((Jmod(num(key7_24760), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2306), Value((0.9 * num(({ const Value t46768 = L3_24739; ({ const Value t46769[] = {Value(((num(key7_24760) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24760))))}; invoke(t46768, NM(269), SITE(29640), t46769, uint32_t(2)); }); }))))}; invoke(t46762, NM(234), SITE(29641), t46763, uint32_t(3)); }); })}; invoke(t46760, NM(233), SITE(29642), t46761, uint32_t(1)); }); }); set(c2_24740, NM(25), t46770, SITE(29643)); t46770; });
(void)({ const Value t46771 = c2_24740; invoke(t46771, NM(161), SITE(29644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 77247
Value f2837(Value X_24929, Value z_24930, Value PX_24922, Value PY_24923, Value H6_24926) { 
return listed({({ const Value t47079[] = {X_24929, z_24930}; call(PX_24922, undefined, t47079, uint32_t(2)); }), ({ const Value t47080[] = {H6_24926, z_24930}; call(PY_24923, undefined, t47080, uint32_t(2)); })});
}
// at14 77305
Value f2842(double j_24990, Value i0_24957, Value dx_24960, Value sd_24968, Box* e_24984, Value z_24956, Value K_24954, double H6_24985, Value Y_24962, double thick_24986, double m3_24971) { Globals& G = *now_; 
double X_24991 = (num(add(i0_24957, Value(j_24990))) * num(dx_24960)); Value on13_24992 = ({ const Value t47173[] = {({ Value t47176 = ({ const Value t47174[] = {sd_24968, add(Value(2572.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.06)))}; call(G.noise_225, undefined, t47174, uint32_t(3)); }); add(t47176, Value((0.35 * num(({ const Value t47175[] = {sd_24968, add(Value(2580.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.015)))}; call(G.noise_225, undefined, t47175, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_223, undefined, t47173, uint32_t(3)); }); Value y_24993 = ({ const Value t47177 = K_24954; ({ const Value t47178[] = {Value((H6_24985 + (26.0 * num(({ const Value t47179[] = {sd_24968, add(Value(2590.0), e_24984->v), Value((X_24991 / (num(z_24956) * 0.05)))}; call(G.noise_225, undefined, t47179, uint32_t(3)); }))))), z_24956}; invoke(t47177, NM(297), SITE(29903), t47178, uint32_t(2)); }); }); double hi_24994 = Jmax(num(element(Y_24962, j_24990)), num(y_24993));
return listed({Value(hi_24994), Value(Jmax(hi_24994, num(add(y_24993, Value(((thick_24986 * num(on13_24992)) * m3_24971))))))});
}
// function 87265
Value w3006(const Call& c) { (void)c;   const Value me_26487 = c.fn->held_()[0];  Value o2_26552 = c[0]; 
return Value(((less(get(o2_26552, NM(114), SITE(31925)), Value(0.0), 1) && ({ Value t50800 = get(o2_26552, NM(77), SITE(31926)); less(t50800, get(me_26487, NM(77), SITE(31927)), 0); })) && less(get(o2_26552, NM(167), SITE(31928)), Value(1.5), 0)));
}
// function 89623
Value w3131(const Call& c) { (void)c;   const Value K_27283 = c.fn->held_()[0]; const Value Q2_27284 = c.fn->held_()[1]; const Value U2_27285 = c.fn->held_()[2]; const double X_27290 = num(c.fn->held_()[3]); const Value i_27288 = c.fn->held_()[4];   
return f3137(K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288);
}
// r 89936
Value f3159(double n3_27488, Value Q2_27476, double z_27477, Box* i_27482) { Globals& G = *now_; 
return ({ const Value t52830[] = {get(Q2_27476, NM(106), SITE(33178)), Value((7600.0 + n3_27488)), Value(double(i32(z_27477) | i32(0.0))), i_27482->v}; call(G.hash_224, undefined, t52830, uint32_t(4)); });
}
// r 90489
Value f3212(double n3_27909, Value Q2_27898, Box* i_27903) { Globals& G = *now_; 
return ({ const Value t53890[] = {get(Q2_27898, NM(106), SITE(33873)), Value((7800.0 + n3_27909)), i_27903->v}; call(G.hash_224, undefined, t53890, uint32_t(3)); });
}
// G16 91393
Value f3273(double X_28377, Value K_28366) { 
return ({ const Value t54774 = get(K_28366, NM(119), SITE(34426)); ({ const Value t54775[] = {Value(X_28377)}; invoke(t54774, NM(40), SITE(34427), t54775, uint32_t(1)); }); });
}
// own8 93556
double f3366(double j_29064, Value K_29047) { Globals& G = *now_; 
return double(i32((num(({ const Value t56337[] = {get(get(K_29047, NM(119), SITE(35371)), NM(106), SITE(35372)), Value(3701.0), Value(j_29064)}; call(G.hash_224, undefined, t56337, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// planned 94943
Value f3420(Value K_29482, Value key7_29483) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3021, NM(988), SITE(35856)), K_29482)) {
{
(void)(G.PLAN_3021 = Value(object()));
Value near13_29484 = f3421(K_29482, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3021 = made(SHAPE(524), {K_29482, get(near13_29484, NM(924), SITE(35857)), get(({ Value t57116 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57117 = get(near13_29484, NM(1444), SITE(35858)); f3421(K_29482, t57116, TX(2206), t57117, element(get(near13_29484, NM(924), SITE(35859)), 900.0)); }), NM(924), SITE(35860))}));
}
}
return element(G.PLAN_3021, key7_29483);
}
// r 96193
Value f3558(double n3_30441, double s2_30431) { Globals& G = *now_; 
return ({ const Value t59574[] = {Value(s2_30431), Value(n3_30441), Value(63.0)}; call(G.hash_224, undefined, t59574, uint32_t(3)); });
}
// function 100923
Value w3655(const Call& c) { (void)c;     Value q2_31294 = c[0]; 
return ({ const Value t61918 = get(q2_31294, NM(1554), SITE(38180)); truthy(t61918) ? t61918 : Value(0.0); });
}
// strips 104966
Value w3867(const Call& c) { (void)c;      
return Value(array());
}
// function 107679
Value w4001(const Call& c) { (void)c;     Value q2_33826 = c[0]; 
return get(q2_33826, NM(182), SITE(40771));
}
// function 107894
Value w4048(const Call& c) { (void)c;     Value s2_34039 = c[0]; 
return get(s2_34039, NM(96), SITE(40987));
}
// function 109070
Value w4146(const Call& c) { (void)c;   const Value c2_34651 = c.fn->held_()[0]; const Value V3_34652 = c.fn->held_()[1]; const Value q2_34665 = c.fn->held_()[2];  Value v_34682 = c[0]; Value i_34683 = c[1]; 
return ({ const Value t67473 = c2_34651; const Value t67474 = element(t67473, (truthy(i_34683) ? TX(102) : TX(103))); ({ const Value t67475[] = {({ Value t67476 = element(v_34682, 0.0); f4145(t67476, element(v_34682, 2.0), V3_34652, q2_34665); }), Value(({ Value t67477 = element(v_34682, 1.0); f4144(t67477, element(v_34682, 2.0), V3_34652); }))}; call(t67474, t67473, t67475, uint32_t(2)); }); });
}
// L3 109232
Value f4150(Value pts3_34703, double w_34704, Value col_34705, Value tone3_34689, Value c2_34684, Value m3_34687, Value x_34685, double e_34700, Value y_34686) { 
(void)({ const Value t67590 = ({ const Value t67589[] = {col_34705}; call(tone3_34689, undefined, t67589, uint32_t(1)); }); set(c2_34684, NM(158), t67590, SITE(41926)); t67590; });
(void)({ const double t67591 = Jmax(0.9, (w_34704 * num(m3_34687))); set(c2_34684, NM(162), Value(t67591), SITE(41927)); t67591; });
(void)({ const Value t67592 = c2_34684; invoke(t67592, NM(159), SITE(41928), nullptr, uint32_t(0)); });
(void)({ const Value t67593 = pts3_34703; ({ const Value t67594[] = {Value(function(w4151, "", 2, {c2_34684, x_34685, Value(e_34700), y_34686, m3_34687}, 2))}; invoke(t67593, NM(21), SITE(41929), t67594, uint32_t(1)); }); });
(void)({ const Value t67595 = c2_34684; invoke(t67595, NM(163), SITE(41930), nullptr, uint32_t(0)); });
return undefined;
}
// barrier 109645
Value f4197(Value A3_34986, Value st4_34987) { Globals& G = *now_; 
Value m3_34988 = get(get(A3_34986, NM(4), SITE(42125)), NM(92), SITE(42126)); Value E2_34989 = get(m3_34988, NM(75), SITE(42127)); Value H6_34990 = ({ const Value t68116 = A3_34986; Value t68115 = get(t68116, NM(1749), SITE(42128)); if (!truthy(t68115)) { t68115 = ({ const Value t68117[] = {Value(900.0)}; construct(G.Heap_3585, t68117, uint32_t(1)); }); set(t68116, NM(1749), t68115, SITE(42129)); } t68115; }); Value W8_34991 = get(st4_34987, NM(1439), SITE(42130)); Value c2_34992 = ({ Value t68119; t68119 = ({ const Value t68120 = W8_34991; if (t68120.none()) goto L68118; get(t68120, NM(1080), SITE(42131)); }); L68118: t68119; }); Value was_34993 = ({ const Value t68121 = get(A3_34986, NM(1750), SITE(42132)); truthy(t68121) ? t68121 : TX(2); }); Value key7_34994 = (truthy(c2_34992) ? ({ const Value t68122 = get(W8_34991, NM(122), SITE(42133)); ({ const Value t68123[] = {Value(3.0)}; invoke(t68122, NM(174), SITE(42134), t68123, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68124 = add(get(m3_34988, NM(77), SITE(42135)), E2_34989); (num(t68124) - num(get(st4_34987, NM(77), SITE(42136)))); }) > 1500.0)) {
{
(void)({ const Value t68125 = null; set(A3_34986, NM(1751), t68125, SITE(42137)); t68125; });
return undefined;
}
}
Value p_34995 = ({ const Value t68126 = get(A3_34986, NM(1432), SITE(42138)); ({ const Value t68127[] = {add(get(m3_34988, NM(77), SITE(42139)), E2_34989), Value(object())}; invoke(t68126, NM(53), SITE(42140), t68127, uint32_t(2)); }); }); Value e_34996 = get(A3_34986, NM(805), SITE(42141)); double ca_34997 = std::cos(num(get(p_34995, NM(95), SITE(42142)))); double sa_34998 = std::sin(num(get(p_34995, NM(95), SITE(42143))));
if (!equal(was_34993, key7_34994)) {
{
(void)({ const Value t68128 = key7_34994; set(A3_34986, NM(1750), t68128, SITE(42144)); t68128; });
(void)({ const double t68129 = 0.0; set(H6_34990, NM(115), Value(t68129), SITE(42145)); t68129; });
Value mid5_34999 = ({ const Value t68133 = ({ Value t68131; t68131 = get(({ const Value t68132 = W8_34991; if (t68132.none()) goto L68130; get(t68132, NM(221), SITE(42146)); }), NM(84), SITE(42147)); L68130: t68131; }); truthy(t68133) ? t68133 : Value(0.0); }); Value give_35000 = (truthy(c2_34992) ? ({ const Value t68134[] = {c2_34992, get(W8_34991, NM(122), SITE(42148))}; call(G.wallAt_3479, undefined, t68134, uint32_t(2)); }) : Value(0.0)); double soft9_35001 = (truthy(c2_34992) ? Jmax(num(give_35000), (({ Value t68135 = get(c2_34992, NM(270), SITE(42149)); Jmin(num(t68135), num(get(c2_34992, NM(237), SITE(42150)))); }) + 0.1)) : 0.0);

{ double i_35023 = 0.0;
for (; (i_35023 < 44.0); (i_35023 = (i_35023 + 1.0))) {
{
double o_35024 = ({ double t68137 = G.EL2_3501; (t68137 + (i_35023 * 0.235)); }); Value q2_35025 = (truthy(double(i32(double(i32(i_35023) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3522 : G.WHITE27_3523);
(void)f4201(0.0, 0.0, Value(o_35024), Value((o_35024 + 0.235)), 0.0, 1.15, q2_35025, give_35000, undefined, H6_34990, mid5_34999, ca_34997, sa_34998);
(void)({ Value t68139 = f4199(G.WHITE27_3523, 0.8); f4201(0.0, 0.8, Value(o_35024), Value((o_35024 + 0.235)), 1.15, 1.15, t68139, give_35000, Value(({ double t68138 = (num(give_35000) * 0.6); Jmax(t68138, (num(give_35000) - 0.55)); })), H6_34990, mid5_34999, ca_34997, sa_34998); });
}
} }
{ double r_35026 = 0.0;
for (; (r_35026 < 3.0); (r_35026 = (r_35026 + 1.0))) {
{ double i_35027 = 0.0;
for (; (i_35027 < 17.0); (i_35027 = (i_35027 + 1.0))) {
{
double o_35028 = ({ double t68142 = (G.EL2_3501 + 0.05); (t68142 + (i_35027 * 0.605)); }); double lean5_35029 = (truthy(c2_34992) ? ((0.05 * std::sin(({ double t68143 = (i_35027 * 3.1); (t68143 + (r_35026 * 2.3)); }))) * Jmin(1.0, soft9_35001)) : 0.0); double d_35030 = Jmin((soft9_35001 + 0.45), num(add(give_35000, Value(0.55))));
for (Walk t68144(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68144.next();) { const Value t68145 = listOf(t68144.now()); Value a2_35031 = element(t68145, 0.0); Value b_35032 = element(t68145, 1.0); Value k_35033 = element(t68145, 2.0);
(void)({ Value t68148 = add(Value(o_35028), a2_35031); Value t68149 = add(Value(o_35028), b_35032); double t68150 = ((r_35026 * 0.27) + 0.01); double t68151 = ((r_35026 * 0.27) + 0.25); Value t68152 = ({ Value t68147 = G.DARK8_3521; f4199(t68147, (num(k_35033) * (1.0 + (0.12 * double(i32(({ double t68146 = i_35027; (t68146 + r_35026); })) & i32(1.0)))))); }); f4201((-0.7), (-0.7), t68148, t68149, t68150, t68151, t68152, Value((truthy(c2_34992) ? (d_35030 + lean5_35029) : 0.0)), undefined, H6_34990, mid5_34999, ca_34997, sa_34998); });
}
}
} }
} }
{ double i_35034 = 0.0;
for (; (i_35034 < 17.0); (i_35034 = (i_35034 + 1.0))) {
(void)({ double t68156 = ({ double t68154 = (G.EL2_3501 + 0.05); (t68154 + (i_35034 * 0.605)); }); double t68157 = ({ double t68155 = (G.EL2_3501 + 0.59); (t68155 + (i_35034 * 0.605)); }); Value t68158 = f4199(G.DARK8_3521, 1.3); f4201((-0.7), 0.0, Value(t68156), Value(t68157), 0.8, 0.8, t68158, Value((truthy(c2_34992) ? Jmin((soft9_35001 + 0.45), num(add(give_35000, Value(0.55)))) : 0.0)), give_35000, H6_34990, mid5_34999, ca_34997, sa_34998); });
} }
}
}
(void)({ const Value t68159 = get(A3_34986, NM(312), SITE(42151)); ({ const Value t68160[] = {TX(1763)}; invoke(t68159, NM(599), SITE(42152), t68160, uint32_t(1)); }); });
(void)({ const Value t68161 = p_34995; set(A3_34986, NM(1751), t68161, SITE(42153)); t68161; });
(void)({ const Value t68162 = get(A3_34986, NM(312), SITE(42154)); ({ const Value t68163[] = {TX(2490), Value(1.0)}; invoke(t68162, NM(179), SITE(42155), t68163, uint32_t(2)); }); });
(void)f4203(A3_34986);
return undefined;
}
Value w4197(const Call& c) { (void)c;  return Value(f4197(c[0], c[1])); }
// function 109745
Value w4213(const Call& c) { (void)c;     Value v_35107 = c[0]; 
return Value((num(v_35107) / 255.0));
}
// function 109884
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35190 = c.fn->held_()[0];   
Value t_35203 = ({ const Value t68559 = gl_35190; ({ const Value t68560[] = {Value(256.0), Value(256.0)}; invoke(t68559, NM(1321), SITE(42480), t68560, uint32_t(2)); }); });
(void)({ const Value t68561 = gl_35190; ({ const Value t68562[] = {t_35203, call(G.canopy2_3529, undefined, nullptr, uint32_t(0))}; invoke(t68561, NM(161), SITE(42481), t68562, uint32_t(2)); }); });
return t_35203;
}
// function 112780
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35836 = c.fn->held_()[0]; const Value have2_35838 = c.fn->held_()[1]; const double r_35837 = num(c.fn->held_()[2]);  Value e_35842 = c[0]; 
Box* h4_35843 = box(Value(0.0));
return ({ const Value t69470[] = {({ const Value t69471 = l_35836; ({ const Value t69472[] = {Value(function(w4339, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35843), 0), have2_35838, l_35836, e_35842}, 2))}; invoke(t69471, NM(16), SITE(43006), t69472, uint32_t(1)); }); }), Value(r_35837)}; call(G.blur2_3613, undefined, t69470, uint32_t(2)); });
}
// function 112978
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const double k_36033 = num(c.fn->held_()[0]); const double kS_36030 = num(c.fn->held_()[1]); const double S37_36029 = num(c.fn->held_()[2]);  Value __36043 = c[0]; Value x_36044 = c[1]; 
return ({ const Value t69617[] = {Value(std::floor(((3.0 + ((num(x_36044) - 3.5) / k_36033)) * kS_36030))), Value(0.0), Value((S37_36029 - 1.0))}; call(G.clamp4_220, undefined, t69617, uint32_t(3)); });
}
// P14 113560
Value f4492(double t_36661, double x_36662, Value sx_36653, Value r_36651, Value a2_36636) { 
return listed({Value((num(sx_36653) * x_36662)), add(r_36651, Value((num(r_36651) * std::sin(t_36661)))), ({ Value t70992 = get(a2_36636, NM(7), SITE(43859)); add(t70992, Value((num(r_36651) * std::cos(t_36661)))); })});
}
// N8 113560
Value f4493(double t_36663) { 
return listed({Value(0.0), Value(std::sin(t_36663)), Value(std::cos(t_36663))});
}
// s2 131219
Value f4628(Value q2_37468) { 
return glue({({ const Value t72448 = element(q2_37468, 0.0); ({ const Value t72449[] = {Value(2.0)}; invoke(t72448, NM(174), SITE(44489), t72449, uint32_t(1)); }); }), TX(1), ({ const Value t72450 = element(q2_37468, 1.0); ({ const Value t72451[] = {Value(2.0)}; invoke(t72450, NM(174), SITE(44490), t72451, uint32_t(1)); }); })});
}
// lens3 132954
Value w4659(const Call& c) { Globals& G = *now_; (void)c;     const Value t72605 = c[0]; needObject(t72605); Value yaw_37601 = get(t72605, NM(602), SITE(44614)); Value pitch_37602 = get(t72605, NM(169), SITE(44615)); Value t72606 = get(t72605, NM(544), SITE(44616)); if (t72606.undef()) t72606 = Value(0.0); Value roll4_37603 = t72606; Value F6_37604 = get(t72605, NM(283), SITE(44617)); Value asp_37605 = get(t72605, NM(1822), SITE(44618)); Value t72607 = get(t72605, NM(1057), SITE(44619)); if (t72607.undef()) t72607 = Value(0.0); Value cy_37606 = t72607; Value t72608 = get(t72605, NM(197), SITE(44620)); if (t72608.undef()) t72608 = Value(0.35); Value near13_37607 = t72608; Value t72609 = get(t72605, NM(337), SITE(44621)); if (t72609.undef()) t72609 = Value(60000.0); Value far7_37608 = t72609; 
double cy__37609 = std::cos(num(yaw_37601)); double sy_37610 = std::sin(num(yaw_37601)); double cp_37611 = std::cos(num(pitch_37602)); double sp_37612 = std::sin(num(pitch_37602)); double cr_37613 = std::cos(num(roll4_37603)); double sr_37614 = std::sin(num(roll4_37603));
Box* X_37615 = box(listed({Value(cy__37609), Value(0.0), Value(sy_37610)})); Value f3_37616 = listed({Value((sy_37610 * cp_37611)), Value(sp_37612), Value(((-cy__37609) * cp_37611))}); Box* Y_37617 = box(listed({Value(((-sy_37610) * sp_37612)), Value(cp_37611), Value((cy__37609 * sp_37612))}));
Value X12_37618 = ({ const Value t72610 = X_37615->v; ({ const Value t72611[] = {Value(function(w4660, "", 2, {Value(cr_37613), Value(reinterpret_cast<uint64_t>(Y_37617), 0), Value(sr_37614)}, 2))}; invoke(t72610, NM(16), SITE(44622), t72611, uint32_t(1)); }); }); Value Y12_37619 = ({ const Value t72612 = Y_37617->v; ({ const Value t72613[] = {Value(function(w4661, "", 2, {Value(cr_37613), Value(reinterpret_cast<uint64_t>(X_37615), 0), Value(sr_37614)}, 2))}; invoke(t72612, NM(16), SITE(44623), t72613, uint32_t(1)); }); });
(void)(X_37615->v = X12_37618);
(void)(Y_37617->v = Y12_37619);
Value m3_37620 = call(G.M42_4051, undefined, nullptr, uint32_t(0)); double a2_37621 = ({ Value t72614 = add(far7_37608, near13_37607); (num(t72614) / (num(far7_37608) - num(near13_37607))); }); double b_37622 = ({ double t72615 = (((-2.0) * num(far7_37608)) * num(near13_37607)); (t72615 / (num(far7_37608) - num(near13_37607))); });
{ double i_37627 = 0.0;
for (; (i_37627 < 3.0); (i_37627 = (i_37627 + 1.0))) {
{
(void)({ double t72619 = (i_37627 * 4.0); ({ const double t72618 = (num(({ Value t72617 = X_37615->v; element(t72617, i_37627); })) * num(F6_37604)); put(m3_37620, Value(t72619), Value(t72618)); t72618; }); });
(void)({ double t72623 = ((i_37627 * 4.0) + 1.0); ({ const double t72622 = ({ double t72621 = ((num(({ Value t72620 = Y_37617->v; element(t72620, i_37627); })) * num(F6_37604)) * num(asp_37605)); (t72621 + (num(cy_37606) * num(element(f3_37616, i_37627)))); }); put(m3_37620, Value(t72623), Value(t72622)); t72622; }); });
(void)({ double t72625 = ((i_37627 * 4.0) + 2.0); ({ const double t72624 = (num(element(f3_37616, i_37627)) * a2_37621); put(m3_37620, Value(t72625), Value(t72624)); t72624; }); });
(void)({ double t72627 = ((i_37627 * 4.0) + 3.0); ({ const Value t72626 = element(f3_37616, i_37627); put(m3_37620, Value(t72627), t72626); t72626; }); });
}
} }
(void)({ const double t72628 = b_37622; put(m3_37620, Value(14.0), Value(t72628)); t72628; });
(void)({ const double t72631 = ({ const double t72630 = ({ const double t72629 = 0.0; put(m3_37620, Value(15.0), Value(t72629)); t72629; }); put(m3_37620, Value(13.0), Value(t72630)); t72630; }); put(m3_37620, Value(12.0), Value(t72631)); t72631; });
return m3_37620;
}
// longer 142466
Value w4769(const Call& c) { Globals& G = *now_; (void)c;     Value g_38362 = c[0]; Value name_38363 = c[1]; Value metres_38364 = c[2]; Value t74229 = c[3]; if (t74229.undef()) t74229 = Value(object()); const Value t74230 = t74229; needObject(t74230); Value t74231 = get(t74230, NM(110), SITE(45707)); if (t74231.undef()) t74231 = Value((-1.0)); Value i_38365 = t74231; Value t74232 = get(t74230, NM(488), SITE(45708)); if (t74232.undef()) t74232 = Value(false); Value wet7_38366 = t74232; 
Value G16_38367 = ({ const Value t74233 = element(G.GROUNDS_4349, name_38363); truthy(t74233) ? t74233 : get(G.GROUNDS_4349, NM(1169), SITE(45709)); });
if ((!truthy(g_38362) || ((!truthy(get(G16_38367, NM(1858), SITE(45710))) && equal(get(G16_38367, NM(642), SITE(45711)), Value(1.0))) && !truthy(wet7_38366)))) {
return Value(1.0);
}
Value m3_38368 = ({ const Value t74234 = G.kept14_4359; ({ const Value t74235[] = {g_38362}; invoke(t74234, NM(176), SITE(45712), t74235, uint32_t(1)); }); });
if (!truthy(m3_38368)) {
(void)({ const Value t74236 = G.kept14_4359; ({ const Value t74237[] = {g_38362, (m3_38368 = Value(object()))}; invoke(t74236, NM(179), SITE(45713), t74237, uint32_t(2)); }); });
}
Value id_38369 = add(add(name_38363, metres_38364), wet7_38366);
if (truthy(element(m3_38368, id_38369))) {
return element(m3_38368, id_38369);
}
Value s2_38370 = ({ const Value t74238[] = {g_38362, G16_38367, made(SHAPE(683), {i_38365, (truthy(wet7_38366) ? Value(function(w4770, "", 1, {}, 2)) : null)})}; call(G.slowed_6738, undefined, t74238, uint32_t(3)); }); Value z_38371 = ({ const Value t74240 = m3_38368; Value t74239 = get(t74240, NM(108), SITE(45714)); if (!truthy(t74239)) { t74239 = ({ const Value t74241[] = {g_38362, get(G.GROUNDS_4349, NM(1169), SITE(45716)), made(SHAPE(684), {Value(true)})}; call(G.slowed_6738, undefined, t74241, uint32_t(3)); }); set(t74240, NM(108), t74239, SITE(45715)); } t74239; }); Value t0_38372 = ({ const Value t74243 = ({ const Value t74242[] = {g_38362, Value(0.3)}; call(G.at10_4358, undefined, t74242, uint32_t(2)); }); !t74243.none() ? t74243 : Value(0.0); }); Value a2_38373 = ({ const Value t74244[] = {z_38371, metres_38364}; call(G.at10_4358, undefined, t74244, uint32_t(2)); }); Value b_38374 = ({ const Value t74245[] = {s2_38370, metres_38364}; call(G.at10_4358, undefined, t74245, uint32_t(2)); });
return Value(({ Value t74249 = m3_38368; ({ const double t74248 = (truthy(({ const Value t74247 = a2_38373; !truthy(t74247) ? t74247 : b_38374; })) ? Jmax(1.0, ({ double t74246 = (num(b_38374) - num(t0_38372)); (t74246 / (num(a2_38373) - num(t0_38372))); })) : 1.0); put(t74249, id_38369, Value(t74248)); t74248; }); }));
}
// function 151254
Value w4820(const Call& c) { (void)c;   const Value id_38685 = c.fn->held_()[0];  Value c2_38691 = c[0]; 
return Value(!equal(get(c2_38691, NM(49), SITE(46136)), id_38685));
}
// wonder 151415
Value f4851(Value s2_38794, Value c2_38795, Box* stamp3_38568, Box* ours3_38579, Value K_38555, Box* ch2_38575) { Globals& G = *now_; 
Value D9_38796 = ({ Value t75049 = G.DOOMED_91; element(t75049, get(c2_38795, NM(1928), SITE(46502))); }); bool dead2_38797 = (less(get(c2_38795, NM(1839), SITE(46503)), Value(0.0), 2) || less(get(c2_38795, NM(1846), SITE(46504)), Value(0.0), 2)); Value off3_38798 = (({ Value t75051 = get(c2_38795, NM(924), SITE(46505)); less(t75051, ({ const Value t75050[] = {s2_38794}; call(stamp3_38568->v, undefined, t75050, uint32_t(1)); }), 1); }) ? TX(2890) : (dead2_38797 ? TX(2891) : TX(2)));
return made(SHAPE(719), {TX(192), ({ const Value t75052[] = {get(c2_38795, NM(110), SITE(46506))}; call(ours3_38579->v, undefined, t75052, uint32_t(1)); }), get(c2_38795, NM(110), SITE(46507)), ({ const Value t75053 = K_38555; ({ const Value t75054[] = {c2_38795}; invoke(t75053, NM(1956), SITE(46508), t75054, uint32_t(1)); }); }), listed({TX(2892)}), (dead2_38797 ? glue({get(D9_38796, NM(1930), SITE(46509)), TX(2893)}) : (truthy(off3_38798) ? TX(2894) : get(D9_38796, NM(939), SITE(46510)))), (truthy(({ const bool t75057 = dead2_38797; t75057 ? Value(t75057) : off3_38798; })) ? null : ({ const Value t75055 = K_38555; ({ const Value t75056[] = {s2_38794, c2_38795}; invoke(t75055, NM(1967), SITE(46511), t75056, uint32_t(2)); }); })), (truthy(({ const bool t75058 = dead2_38797; t75058 ? Value(t75058) : off3_38798; })) ? null : get(c2_38795, NM(49), SITE(46512))), get(D9_38796, NM(1968), SITE(46513)), listed({listed({TX(2659), ((dead2_38797 && less(get(c2_38795, NM(1839), SITE(46514)), Value(0.0), 2)) ? TX(2895) : TX(2896))}), listed({TX(2677), (less(get(c2_38795, NM(1846), SITE(46515)), Value(0.0), 2) ? TX(2897) : TX(2898))}), listed({TX(2899), TX(203)})}), listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2900), listed({TX(2787), get(c2_38795, NM(49), SITE(46516))}), TX(2901), off3_38798}), ({ const Value t75059[] = {TX(2902), listed({TX(2733), get(c2_38795, NM(49), SITE(46517))}), made(SHAPE(720), {Value(200.0), Value(1.0), off3_38798})}; call(ch2_38575->v, undefined, t75059, uint32_t(3)); }), ({ const Value t75060[] = {TX(2903), listed({TX(2904), get(c2_38795, NM(49), SITE(46518))}), made(SHAPE(718), {TX(2905), off3_38798})}; call(ch2_38575->v, undefined, t75060, uint32_t(3)); })})}), made(SHAPE(708), {TX(2906), TX(2907), Value(array())})})});
}
Value w4851(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38555 = c.fn->held_()[2]; Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4851(c[0], c[1], stamp3_38568, ours3_38579, K_38555, ch2_38575)); }
// sponsorTick 153478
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
// function 154532
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value i_39523 = c[0]; 
return ({ const Value t77139 = ({ Value t77137; t77137 = element(({ const Value t77138 = element(G.T3_4615, i_39523); if (t77138.none()) goto L77136; get(t77138, NM(1860), SITE(48350)); }), 2.0); L77136: t77137; }); !t77139.none() ? t77139 : Value(99.0); });
}
// function 155530
Value w5186(const Call& c) { (void)c;     Value x_39905 = c[0]; Value y_39906 = c[1]; 
return Value(({ Value t78984 = ({ const Value t78980 = regex(TX(3659), ""); ({ const Value t78981[] = {x_39905}; invoke(t78980, NM(210), SITE(50252), t78981, uint32_t(1)); }); }); (num(t78984) - num(({ const Value t78982 = regex(TX(3659), ""); ({ const Value t78983[] = {y_39906}; invoke(t78982, NM(210), SITE(50253), t78983, uint32_t(1)); }); }))); }));
}
// function 156536
Value w5244(const Call& c) { (void)c;     Value p2_40153 = c[0]; 
(void)({ const Value t79559 = p2_40153; ({ const Value t79560[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3821), Value(0.05)}; invoke(t79559, NM(255), SITE(50657), t79560, uint32_t(3)); }); });
(void)({ const Value t79561 = p2_40153; ({ const Value t79562[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3822), Value(1.0), Value(0.05)}; invoke(t79561, NM(126), SITE(50658), t79562, uint32_t(7)); }); });
return undefined;
}
// function 156631
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40198 = c[0]; 
return ({ const Value t79658[] = {p3_40198}; call(G.can_1530, undefined, t79658, uint32_t(1)); });
}
// function 157076
Value w5297(const Call& c) { (void)c;     Value q2_40276 = c[0]; 
return Value((num(element(({ const Value t79836 = q2_40276; ({ const Value t79837[] = {TX(1)}; invoke(t79836, NM(20), SITE(50838), t79837, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// at 161353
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
// function 161568
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41878 = c.fn->held_()[0]; const Value n3_41879 = c.fn->held_()[1]; const Value c2_41877 = c.fn->held_()[2];  Value p3_41900 = c[0]; 
return ({ const Value t83722[] = {p3_41900, get(G16_41878, NM(110), SITE(53083)), n3_41879, Value(0.4), get(c2_41877, NM(1021), SITE(53084))}; call(G.wheel3_1501, undefined, t83722, uint32_t(5)); });
}
// function 161621
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41933 = c.fn->held_()[0];  Value p2_41946 = c[0]; 
(void)({ const Value t83796 = p2_41946; ({ const Value t83797[] = {Value((-0.5)), Value(0.0), G.creeper_1508}; invoke(t83796, NM(431), SITE(53117), t83797, uint32_t(3)); }); });
(void)({ const Value t83798 = p2_41946; ({ const Value t83799[] = {Value(0.0), Value(0.1), Value(function(w5792, "", 1, {G16_41933}, 2)), Value(0.0), Value(0.72)}; invoke(t83798, NM(431), SITE(53118), t83799, uint32_t(5)); }); });
return undefined;
}
// function 161625
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41939 = c.fn->held_()[0];  Value p3_41949 = c[0]; 
return ({ const Value t83805[] = {p3_41949, made(SHAPE(973), {Value(less(t_41939, Value(2.3), 1)), Value((num(t_41939) * 5.0))})}; call(G.turbo_1516, undefined, t83805, uint32_t(2)); });
}
// swap2 161824
Value f5841(Value c2_42118) { Globals& G = *now_; 
const Value t84073 = c2_42118; needObject(t84073); Value G16_42119 = get(t84073, NM(425), SITE(53282)); Value i1_42120 = ({ const Value t84074 = get(c2_42118, NM(2196), SITE(53283)); !t84074.none() ? t84074 : get(G16_42119, NM(110), SITE(53284)); }); Value i2_42121 = ({ const Value t84075 = get(c2_42118, NM(2197), SITE(53285)); !t84075.none() ? t84075 : get(G16_42119, NM(110), SITE(53286)); }); Value H1_42122 = element(({ const Value t84076[] = {i1_42120}; call(G.engineSize_1513, undefined, t84076, uint32_t(1)); }), 1.0); double y02_42123 = (equal(get(G16_42119, NM(56), SITE(53287)), TX(1285)) ? 0.7 : 0.24); Value clear2_42124 = add(get(G16_42119, NM(2180), SITE(53288)), Value(0.12)); Value d_42125 = ({ const Value t84077[] = {G16_42119}; call(G.side6_5148, undefined, t84077, uint32_t(1)); }); Value H22_42126 = element(({ const Value t84078[] = {i2_42121}; call(G.engineSize_1513, undefined, t84078, uint32_t(1)); }), 1.0); Value far7_42127 = (less(d_42125, Value(0.0), 1) ? get(G16_42119, NM(532), SITE(53289)) : get(G16_42119, NM(534), SITE(53290)));
if (truthy(({ const Value t84079 = get(G16_42119, NM(2168), SITE(53291)); !truthy(t84079) ? t84079 : Value(!equal(get(G16_42119, NM(56), SITE(53292)), TX(1285))); }))) {
return f5846(c2_42118, i1_42120, i2_42121);
}
Value near13_42128 = listed({({ Value t84080 = get(G16_42119, NM(1915), SITE(53293)); add(t84080, Value((num(d_42125) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42129 = listed({get(G16_42119, NM(128), SITE(53294)), Value(1.2), Value(1.08)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5842, "view", 1, {near13_42128, all6_42129}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42118, NM(909), SITE(53295)), TX(2742)}), listed({Value(8.7), get(c2_42118, NM(909), SITE(53296)), TX(2750)}), listed({Value(11.3), get(c2_42118, NM(909), SITE(53297)), TX(4084)})}), ({ Arr* t84081 = array(8); t84081->push(listed({Value(0.34), TX(4511), Value((-4.0))})); spread(t84081, ({ const Value t84082[] = {({ const Value t84083[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4920, undefined, t84083, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84082, uint32_t(2)); })); t84081->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.74)})); t84081->push(listed({Value(3.75), TX(3939), Value(0.0), Value(0.5), Value(5.24)})); spread(t84081, ({ const Value t84084[] = {({ const Value t84085[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4920, undefined, t84085, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84084, uint32_t(2)); })); t84081->push(listed({Value(7.0), TX(4511), Value((-7.0))})); t84081->push(listed({Value(7.46), TX(3939), Value(0.0), Value(0.5), Value(8.7)})); t84081->push(listed({Value(11.4), TX(791)})); Value{t84081}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5844, "at", 1, {Value(y02_42123), clear2_42124, c2_42118, G16_42119, H1_42122, H22_42126, d_42125, far7_42127, i1_42120, i2_42121}, 0))});
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0])); }
// function 164164
Value w5884(const Call& c) { (void)c;   const Value L3_42331 = c.fn->held_()[0];  Value q2_42337 = c[0]; 
return Value((({ Value t84477 = element(q2_42337, 0.0); less(t84477, get(L3_42331, NM(222), SITE(53560)), 1); }) && ({ Value t84478 = element(q2_42337, 0.0); less(t84478, get(L3_42331, NM(223), SITE(53561)), 0); })));
}
// function 164329
Value w5897(const Call& c) { (void)c;   const double w_42407 = num(c.fn->held_()[0]);  Value p2_42409 = c[0]; 
(void)({ const Value t84598 = p2_42409; ({ const Value t84599[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42407)), TX(1573), Value(0.0)}; invoke(t84598, NM(126), SITE(53658), t84599, uint32_t(6)); }); });
if ((w_42407 > 0.3)) {
{
(void)({ const Value t84600 = p2_42409; ({ const Value t84601[] = {Value(0.2), Value((0.9 * w_42407)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84600, NM(126), SITE(53659), t84601, uint32_t(6)); }); });
{ double n3_42410 = 0.0;
for (; (n3_42410 < 5.0); (n3_42410 = (n3_42410 + 1.0))) {
(void)({ const Value t84603 = p2_42409; ({ const Value t84604[] = {Value((0.26 + (n3_42410 * 0.22))), Value(((0.9 * w_42407) + 0.05)), Value(0.1), Value((0.16 * w_42407)), ({ Value t84605 = listed({TX(4140), TX(3852), TX(4141), TX(1630), TX(3870)}); element(t84605, n3_42410); }), Value(0.0)}; invoke(t84603, NM(126), SITE(53660), t84604, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84606 = p2_42409; ({ const Value t84607[] = {Value(0.0), Value((2.03 * w_42407)), Value(1.66), Value(0.05), TX(4147), Value(0.0)}; invoke(t84606, NM(126), SITE(53661), t84607, uint32_t(6)); }); });
return undefined;
}
// fit 323
Value w6145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43247 = ({ const Value t87645 = get(self, NM(324), SITE(56745)); invoke(t87645, NM(11), SITE(56746), nullptr, uint32_t(0)); }); double d_43248 = ({ Value t87647 = (truthy(get(self, NM(480), SITE(56749))) ? get(get(self, NM(480), SITE(56747)), NM(3), SITE(56748)) : Value(3.0)); Jmin(num(t87647), num(({ const Value t87646 = global(NM(1112), SITE(56750)); truthy(t87646) ? t87646 : Value(1.0); }))); }); double w_43249 = Jround(num(get(r_43247, NM(27), SITE(56751)))); double h4_43250 = Jround(num(get(r_43247, NM(40), SITE(56752))));
if ((!truthy(w_43249) || !truthy(h4_43250))) {
{
(void)({ const double t87649 = ({ const double t87648 = 0.0; set(self, NM(182), Value(t87648), SITE(56753)); t87648; }); set(self, NM(4), Value(t87649), SITE(56754)); t87649; });
return undefined;
}
}
if (((equal(Value(w_43249), get(self, NM(4), SITE(56755))) && equal(Value(h4_43250), get(self, NM(182), SITE(56756)))) && equal(Value(d_43248), get(self, NM(217), SITE(56757))))) {
return undefined;
}
(void)({ const double t87650 = w_43249; set(self, NM(4), Value(t87650), SITE(56758)); t87650; });
(void)({ const double t87651 = h4_43250; set(self, NM(182), Value(t87651), SITE(56759)); t87651; });
(void)({ const double t87652 = d_43248; set(self, NM(217), Value(t87652), SITE(56760)); t87652; });
(void)({ const bool t87653 = true; set(self, NM(2362), Value(t87653), SITE(56761)); t87653; });
(void)({ Value t87655; t87655 = ({ const Value t87656 = self; const Value t87657 = get(t87656, NM(2459), SITE(56762)); if (t87657.none()) goto L87654; call(t87657, t87656, nullptr, uint32_t(0)); }); L87654: t87655; });
return undefined;
}
// engineOf 3207
Value w6438(const Call& c) { Globals& G = *now_; (void)c;     Value i_44991 = c[0]; 
return (truthy(({ const bool t91796 = less(i_44991, Value((-10.0)), 0); !t91796 ? Value(t91796) : element(G.ROWS_86, i_44991); })) ? element(element(G.ROWS_86, i_44991), 1.0) : i_44991);
}
// over 4444
Value w6522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45504 = c[0]; Value Y_45505 = c[1]; 
return ({ const Value t92646 = get(self, NM(32), SITE(60067)); ({ const Value t92647[] = {Value(function(w6523, "", 1, {X_45504, Y_45505}, 2))}; invoke(t92646, NM(55), SITE(60068), t92647, uint32_t(1)); }); });
}
// major 5280
Value w6594(const Call& c) { (void)c;     Value r_45847 = c[0]; 
return Value((less(r_45847, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// pos 6010
Value w6669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46200 = c[0]; Value r_46201 = c[1]; 
Value f3_46202 = ({ const Value t94975[] = {Value((num(r_46201) / num(get(S37_46200, NM(288), SITE(61542)))))}; call(G.clamp2_96, undefined, t94975, uint32_t(1)); });
return listed({({ const Value t94976 = self; ({ const Value t94977[] = {f3_46202}; invoke(t94976, NM(83), SITE(61543), t94977, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// Y 6137
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46254 = c[0]; Value r_46255 = c[1]; Value now4_46256 = c[2]; 
double a2_46257 = (({ double t95163 = (num(r_46255) - num(now4_46256)); (t95163 / num(get(S37_46254, NM(2534), SITE(61672)))); }) * 0.56);
return listed({Value(a2_46257), Value(((-78.0) * std::sin(num(({ const Value t95164[] = {Value(a2_46257), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95164, uint32_t(3)); })))))});
}
// row 10886
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48157 = c[0]; 
bool was_48158 = G.up_433;
(void)(G.up_433 = true);
(void)({ const Value t99315 = global(NM(316), SITE(65364)); ({ const Value t99316[] = {Value(true)}; invoke(t99315, NM(635), SITE(65365), t99316, uint32_t(1)); }); });
{ Finally fin_99317([&] {
(void)(G.up_433 = was_48158);
(void)({ const Value t99318 = global(NM(316), SITE(65366)); ({ const Value t99319[] = {Value(was_48158)}; invoke(t99318, NM(635), SITE(65367), t99319, uint32_t(1)); }); });
});
{
return call(f3_48157, undefined, nullptr, uint32_t(0));
}
}
}
// cell 11207
Value w7117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48233 = c[0]; 
Value b_48234 = ({ const Value t99413 = get(self, NM(1610), SITE(65449)); ({ const Value t99414[] = {i_48233}; invoke(t99413, NM(176), SITE(65450), t99414, uint32_t(1)); }); });
if (({ Value t99415 = b_48234; !equal(t99415, ({ 0.0; undefined; })); })) {
return b_48234;
}
Value w_48235 = get(self, NM(4), SITE(65451)); Value sd_48236 = get(w_48235, NM(106), SITE(65452)); Value RG_48238 = get(get(w_48235, NM(78), SITE(65453)), NM(392), SITE(65454));
(void)(b_48234 = null);
{ double t_48240 = 0.0;
for (; ((t_48240 < 7.0) && !truthy(b_48234)); (t_48240 = (t_48240 + 1.0))) {
{
double s2_48241 = ({ Value t99419 = ({ Value t99418 = add(i_48233, Value(0.2)); add(t99418, Value((0.6 * num(({ const Value t99417[] = {sd_48236, Value((2620.0 + t_48240)), i_48233}; call(G.hash_224, undefined, t99417, uint32_t(3)); }))))); }); (num(t99419) * G.CELL3_441); }); const Value t99422 = listOf(({ const Value t99420 = w_48235; ({ const Value t99421[] = {Value(s2_48241)}; invoke(t99420, NM(400), SITE(65455), t99421, uint32_t(1)); }); })); Value ka_48242 = element(t99422, 0.0); Value kb_48243 = element(t99422, 1.0); Value u_48244 = element(t99422, 2.0); Value name_48245 = (less(u_48244, Value(0.5), 1) ? kb_48243 : ka_48242); Value T4_48246 = element(get(self, NM(959), SITE(65456)), name_48245);
if ((!truthy(T4_48246) || ({ Value t99423 = f7118(0.0, sd_48236, i_48233); less(t99423, element(T4_48246, 0.0), 1); }))) {
continue;
}
(void)(b_48234 = ({ const Value t99424 = self; ({ const Value t99425[] = {Value(s2_48241), element(T4_48246, (1.0 + ({ double t99428 = ({ double t99427 = std::floor(({ Value t99426 = f7118(1.0, sd_48236, i_48233); (num(t99426) * (num(lengthOf(T4_48246, SITE(65457))) - 1.0)); })); (t99427 + double(i32(t_48240) >> (u32(1.0) & 31))); }); Jmod(t99428, (num(lengthOf(T4_48246, SITE(65458))) - 1.0)); }))), name_48245, i_48233, Value(t_48240)}; invoke(t99424, NM(1029), SITE(65459), t99425, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1610), SITE(65460)), NM(177), SITE(65461)), Value(400.0), 1)) {
(void)({ const Value t99429 = get(self, NM(1610), SITE(65462)); invoke(t99429, NM(178), SITE(65463), nullptr, uint32_t(0)); });
}
(void)({ const Value t99430 = get(self, NM(1610), SITE(65464)); ({ const Value t99431[] = {i_48233, b_48234}; invoke(t99430, NM(179), SITE(65465), t99431, uint32_t(2)); }); });
return b_48234;
}
// shores 11287
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48303 = c[0]; Value X_48304 = c[1]; Value t99547 = c[2]; if (t99547.undef()) t99547 = Value(false); Value on13_48305 = t99547; 
double u_48306 = ({ double t99548 = (num(X_48304) - num(get(b_48303, NM(77), SITE(65579)))); (t99548 / num(get(b_48303, NM(345), SITE(65580)))); }); double a2_48307 = Jmin(1.0, std::fabs(u_48306));
if (((a2_48307 >= 1.0) && !truthy(on13_48305))) {
return null;
}
Value sd_48308 = get(get(self, NM(4), SITE(65581)), NM(106), SITE(65582)); double n3_48309 = double(i32(num(get(b_48303, NM(110), SITE(65583)))) & i32(65535.0));
if (truthy(get(get(b_48303, NM(135), SITE(65584)), NM(336), SITE(65585)))) {
{
double away3_48314 = (1.0 + (4.5 * Jpow(num(({ const Value t99549[] = {Value(a2_48307), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t99549, uint32_t(3)); })), 2.0))); double bend3_48315 = (truthy(get(get(b_48303, NM(135), SITE(65588)), NM(437), SITE(65589))) ? 1.0 : ({ double t99552 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99550[] = {sd_48308, Value((2640.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65586))) * 1.9)))}; call(G.noise_225, undefined, t99550, uint32_t(3)); }))))); (t99552 + (0.05 * num(({ const Value t99551[] = {sd_48308, Value((2641.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65587))) * 0.5)))}; call(G.noise_225, undefined, t99551, uint32_t(3)); })))); })); double z_48316 = ((num(get(b_48303, NM(197), SITE(65590))) * away3_48314) * bend3_48315);
return listed({Value(z_48316), Value((z_48316 + ({ double t99557 = ({ double t99555 = ({ Value t99553 = get(b_48303, NM(337), SITE(65591)); (num(t99553) - num(get(b_48303, NM(197), SITE(65592)))); }); (t99555 * (truthy(get(get(b_48303, NM(135), SITE(65594)), NM(437), SITE(65595))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99554[] = {sd_48308, Value((2642.0 + n3_48309)), Value((num(X_48304) / (num(get(b_48303, NM(197), SITE(65593))) * 0.8)))}; call(G.noise_225, undefined, t99554, uint32_t(3)); })))))); }); (t99557 * (1.0 - num(({ const Value t99556[] = {Value(a2_48307), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t99556, uint32_t(3)); })))); })))});
}
}
double v_48310 = (truthy(get(get(b_48303, NM(135), SITE(65596)), NM(437), SITE(65597))) ? (1.0 - num(({ const Value t99558[] = {Value(a2_48307), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t99558, uint32_t(3)); }))) : Jpow((1.0 - (a2_48307 * a2_48307)), 0.42)); double s1_48311 = (90.0 + (num(get(b_48303, NM(197), SITE(65598))) * 0.5)); double p_48312 = (v_48310 * num(({ const Value t99559[] = {Value(({ double t99562 = (0.86 + (0.14 * num(({ const Value t99560[] = {sd_48308, Value((2643.0 + n3_48309)), Value((num(X_48304) / s1_48311))}; call(G.noise_225, undefined, t99560, uint32_t(3)); })))); (t99562 - (0.05 * std::fabs(num(({ const Value t99561[] = {sd_48308, Value((2645.0 + n3_48309)), Value(((num(X_48304) / s1_48311) * 3.3))}; call(G.noise_225, undefined, t99561, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_220, undefined, t99559, uint32_t(3)); }))); double q2_48313 = (v_48310 * num(({ const Value t99563[] = {Value(({ double t99566 = (0.8 + (0.24 * num(({ const Value t99564[] = {sd_48308, Value((2644.0 + n3_48309)), Value((num(X_48304) / (s1_48311 * 1.3)))}; call(G.noise_225, undefined, t99564, uint32_t(3)); })))); (t99566 + (0.07 * num(({ const Value t99565[] = {sd_48308, Value((2646.0 + n3_48309)), Value(((num(X_48304) / s1_48311) * 3.1))}; call(G.noise_225, undefined, t99565, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_220, undefined, t99563, uint32_t(3)); })));
return listed({Value(({ Value t99568 = get(b_48303, NM(553), SITE(65599)); (num(t99568) * std::exp(({ double t99567 = (-num(get(b_48303, NM(90), SITE(65600)))); (t99567 * (truthy(get(get(b_48303, NM(135), SITE(65601)), NM(437), SITE(65602))) ? v_48310 : p_48312)); }))); })), Value(({ Value t99570 = get(b_48303, NM(553), SITE(65603)); (num(t99570) * std::exp(({ Value t99569 = get(b_48303, NM(90), SITE(65604)); (num(t99569) * (truthy(get(get(b_48303, NM(135), SITE(65605)), NM(437), SITE(65606))) ? v_48310 : q2_48313)); }))); }))});
}
// ground 11299
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48317 = c[0]; Value z_48318 = c[1]; Value h4_48319 = c[2]; 
if (((({ Value t99571 = get(self, NM(95), SITE(65607)); equal(t99571, ({ 0.0; undefined; })); }) || less(X_48317, get(self, NM(95), SITE(65608)), 0)) || less(X_48317, get(self, NM(96), SITE(65609)), 1))) {
(void)({ const Value t99572 = self; ({ const Value t99573[] = {X_48317, X_48317}; invoke(t99572, NM(74), SITE(65610), t99573, uint32_t(2)); }); });
}
for (Walk t99574(get(self, NM(183), SITE(65611))); t99574.next();) { Value b_48320 = t99574.now();
{
double a2_48321 = ({ double t99575 = std::fabs((num(X_48317) - num(get(b_48320, NM(77), SITE(65612))))); (t99575 / num(get(b_48320, NM(345), SITE(65613)))); });
if (({ double t99577 = (a2_48321 * num(get(b_48320, NM(345), SITE(65614)))); less(Value(t99577), ({ const Value t99576[] = {b_48320}; call(G.wide_446, undefined, t99576, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48322 = (1.0 - num(({ const Value t99578[] = {Value(a2_48321), Value(1.0), Value(1.6)}; call(G.ease_223, undefined, t99578, uint32_t(3)); }))); Value S37_48323 = ({ const Value t99579 = self; ({ const Value t99580[] = {b_48320, X_48317}; invoke(t99579, NM(347), SITE(65615), t99580, uint32_t(2)); }); }); Value n3_48324 = (truthy(S37_48323) ? element(S37_48323, 0.0) : (truthy(get(get(b_48320, NM(135), SITE(65618)), NM(336), SITE(65619))) ? element(({ const Value t99581 = self; ({ const Value t99582[] = {b_48320, X_48317, Value(true)}; invoke(t99581, NM(347), SITE(65616), t99582, uint32_t(3)); }); }), 0.0) : get(b_48320, NM(553), SITE(65617)))); Value F6_48325 = (truthy(S37_48323) ? element(S37_48323, 1.0) : n3_48324); Value L3_48326 = get(b_48320, NM(171), SITE(65620));
if (truthy(({ const Value t99584 = ({ const Value t99583 = S37_48323; !truthy(t99583) ? t99583 : Value(less(z_48318, n3_48324, 3)); }); !truthy(t99584) ? t99584 : Value(less(z_48318, F6_48325, 2)); }))) {
{
(void)(h4_48319 = Value(({ double t99586 = ({ Value t99585 = h4_48319; Jmax(num(t99585), (num(L3_48326) - 9.0)); }); Jmin(t99586, (num(L3_48326) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48320, NM(135), SITE(65621)), NM(336), SITE(65622))) && !equal(get(b_48320, NM(56), SITE(65623)), TX(2085)))) {
{
double u_48329 = ({ double t99587 = (num(X_48317) - num(get(b_48320, NM(77), SITE(65624)))); (t99587 / num(get(b_48320, NM(345), SITE(65625)))); }); double v_48330 = ({ double t99588 = std::log((num(z_48318) / num(get(b_48320, NM(553), SITE(65626))))); (t99588 / num(get(b_48320, NM(90), SITE(65627)))); }); double e_48331 = Jhypot(u_48329, v_48330); double g_48332 = (({ double t99589 = (u_48329 / num(get(b_48320, NM(345), SITE(65628)))); Jhypot(t99589, (v_48330 / (num(get(b_48320, NM(90), SITE(65629))) * num(z_48318)))); }) / Jmax(e_48331, 0.01)); double d_48333 = Jmax(0.0, ((e_48331 - 1.0) / Jmax(g_48332, 0.000001)));
(void)(h4_48319 = ({ const Value t99590[] = {h4_48319, Value(({ Value t99592 = h4_48319; Jmin(num(t99592), num(add(({ Value t99591 = add(L3_48326, Value((less(z_48318, F6_48325, 1) ? 1.6 : 0.6))); add(t99591, Value((d_48333 * (less(z_48318, get(b_48320, NM(553), SITE(65630)), 1) ? 0.2 : 0.1)))); }), Value(((d_48333 * d_48333) / 700.0))))); })), ({ const Value t99593[] = {z_48318, Value((num(get(b_48320, NM(197), SITE(65631))) * 0.6)), Value((num(get(b_48320, NM(197), SITE(65632))) * 0.95))}; call(G.ease_223, undefined, t99593, uint32_t(3)); })}; call(G.mix3_221, undefined, t99590, uint32_t(3)); }));
double D9_48334 = ({ double t99594 = (Jmax(0.0, (a2_48321 - 1.0)) * num(get(b_48320, NM(345), SITE(65633)))); (t99594 + (Jmax(0.0, (num(z_48318) - (3.0 * num(get(b_48320, NM(337), SITE(65634)))))) * 0.12)); });
(void)(h4_48319 = Value(({ Value t99595 = h4_48319; Jmax(num(t99595), ((num(add(L3_48326, Value(0.4))) - (D9_48334 * 0.12)) - ((D9_48334 * D9_48334) / 700.0))); })));
}
}
double away3_48327 = (Jmax(0.0, (a2_48321 - 1.0)) * num(get(b_48320, NM(345), SITE(65635)))); double side7_48328 = ((away3_48327 * 0.22) + ((away3_48327 * away3_48327) / 700.0));
if (less(z_48318, n3_48324, 0)) {
{
Value eye4_48335 = ({ Value t99598 = ({ const Value t99596 = get(self, NM(4), SITE(65636)); ({ const Value t99597[] = {X_48317}; invoke(t99596, NM(40), SITE(65637), t99597, uint32_t(1)); }); }); add(t99598, Value(G.EYE2_440)); }); double cap4_48336 = ({ Value t99600 = add(L3_48326, Value(0.4)); Jmax(num(t99600), ({ double t99599 = ((num(eye4_48335) - (((num(eye4_48335) - num(L3_48326)) * num(z_48318)) / num(n3_48324))) - 0.25); (t99599 - (num(z_48318) * 0.0012)); })); });
(void)(h4_48319 = ({ const Value t99601[] = {h4_48319, Value(Jmin(num(h4_48319), cap4_48336)), Value(q2_48322)}; call(G.mix3_221, undefined, t99601, uint32_t(3)); }));
if (truthy(({ const Value t99603 = ({ const Value t99602 = get(get(b_48320, NM(135), SITE(65638)), NM(336), SITE(65639)); !truthy(t99602) ? t99602 : Value(less(z_48318, Value((num(get(b_48320, NM(197), SITE(65640))) * 0.8)), 1)); }); !truthy(t99603) ? t99603 : Value(less(z_48318, Value(60.0), 1)); }))) {
(void)(h4_48319 = ({ const Value t99604[] = {h4_48319, Value(({ Value t99606 = h4_48319; Jmin(num(t99606), num(add(({ Value t99605 = add(L3_48326, Value(0.3)); add(t99605, Value(((num(n3_48324) - num(z_48318)) * 0.03))); }), Value(side7_48328)))); })), ({ const Value t99607[] = {z_48318, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t99607, uint32_t(3)); })}; call(G.mix3_221, undefined, t99604, uint32_t(3)); }));
}
if (truthy(S37_48323)) {
(void)(h4_48319 = Value(({ Value t99608 = h4_48319; Jmax(num(t99608), num(add(L3_48326, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48320, NM(56), SITE(65641)), TX(2085))) {
{
if (truthy(get(get(b_48320, NM(135), SITE(65642)), NM(336), SITE(65643)))) {
(void)(h4_48319 = ({ const Value t99609[] = {h4_48319, Value(({ Value t99612 = h4_48319; Jmin(num(t99612), num(add(({ Value t99611 = ({ Value t99610 = add(L3_48326, Value(1.6)); add(t99610, Value(((num(z_48318) - num(F6_48325)) * 0.2))); }); add(t99611, Value((Jpow((num(z_48318) - num(F6_48325)), 2.0) / 900.0))); }), Value(side7_48328)))); })), Value(1.0)}; call(G.mix3_221, undefined, t99609, uint32_t(3)); }));
}
if (truthy(({ const Value t99613 = get(get(b_48320, NM(135), SITE(65644)), NM(336), SITE(65645)); !truthy(t99613) ? t99613 : Value(less(z_48318, Value((num(F6_48325) * 9.0)), 0)); }))) {
(void)(h4_48319 = ({ const Value t99614[] = {h4_48319, Value(({ Value t99616 = h4_48319; Jmax(num(t99616), num(({ Value t99615 = add(L3_48326, Value(1.0)); add(t99615, Value(Jmin(7.0, ((num(z_48318) - num(F6_48325)) * 0.012)))); }))); })), Value(q2_48322)}; call(G.mix3_221, undefined, t99614, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48319;
}
// PX0 11935
Value w7173(const Call& c) { (void)c;     Value K_48604 = c[0]; Value X_48605 = c[1]; 
return ({ const Value t100343 = K_48604; ({ const Value t100344[] = {X_48605, Value(54.0)}; invoke(t100343, NM(296), SITE(66127), t100344, uint32_t(2)); }); });
}
// over 11944
Value w7176(const Call& c) { (void)c;     Value terrace4_48613 = c[0]; 
return Value(function(w7177, "", 9, {terrace4_48613}, 2));
}
// draw 12401
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48843 = c[0]; Value r_48844 = c[1]; Value s2_48845 = c[2]; 
(void)({ const Value t100903 = P14_48843; ({ const Value t100904[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100903, NM(245), SITE(66461), t100904, uint32_t(2)); }); });
(void)({ const Value t100905 = P14_48843; ({ const Value t100906[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100907 = P14_48843; ({ const Value t100908[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100907, NM(249), SITE(66462), t100908, uint32_t(1)); }); })}; invoke(t100905, NM(245), SITE(66463), t100906, uint32_t(2)); }); });
(void)({ const Value t100909 = P14_48843; ({ const Value t100910[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48845, made(SHAPE(1236), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100909, NM(254), SITE(66464), t100910, uint32_t(10)); }); });
for (Walk t100911(listed({Value(2.0), Value(6.6)})); t100911.next();) { Value a2_48846 = t100911.now();
(void)({ const Value t100912 = P14_48843; ({ const Value t100913[] = {a2_48846, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100912, NM(82), SITE(66465), t100913, uint32_t(5)); }); });
}
for (Walk t100914(listed({Value(9.0), Value(18.0)})); t100914.next();) { Value b_48847 = t100914.now();
(void)({ const Value t100915 = P14_48843; ({ const Value t100916[] = {Value(3.5), b_48847, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100915, NM(82), SITE(66466), t100916, uint32_t(5)); }); });
}
(void)({ const Value t100917 = P14_48843; ({ const Value t100918[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100917, NM(82), SITE(66467), t100918, uint32_t(6)); }); });
(void)({ const Value t100919 = P14_48843; ({ const Value t100920[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100919, NM(231), SITE(66468), t100920, uint32_t(4)); }); });
(void)({ const Value t100921 = P14_48843; ({ const Value t100922[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100921, NM(82), SITE(66469), t100922, uint32_t(5)); }); });
(void)({ const Value t100923[] = {P14_48843, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_490, undefined, t100923, uint32_t(4)); });
(void)({ const Value t100924 = P14_48843; ({ const Value t100925[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100924, NM(82), SITE(66470), t100925, uint32_t(5)); }); });
(void)({ const Value t100926[] = {P14_48843, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48845, Value(1.0)), Value(0.5)}; call(G.win_489, undefined, t100926, uint32_t(9)); });
return undefined;
}
// at14 12975
Value f7274(Value x_49171, double y_49172, Value u_49173) { 
return listed({Value((num(x_49171) * (1.0 - num(u_49173)))), Value((3.1 + ((y_49172 - 3.1) * (1.0 - num(u_49173)))))});
}
// brickchurch 16022
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50563 = c[0]; Value i_50564 = c[1]; Value T4_50565 = c[2]; 
Value P14_50566 = f126(K_50563, T4_50565, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105934 = T4_50565; ({ const Value t105935[] = {Value(1.0)}; invoke(t105934, NM(126), SITE(69878), t105935, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50567 = ({ Value t105938 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t105938, double(i32((num(({ const Value t105936 = T4_50565; ({ const Value t105937[] = {Value(2.0)}; invoke(t105936, NM(126), SITE(69879), t105937, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50568 = (34.0 + (14.0 * num(({ const Value t105939 = T4_50565; ({ const Value t105940[] = {Value(3.0)}; invoke(t105939, NM(126), SITE(69880), t105940, uint32_t(1)); }); }))));
(void)({ const Value t105941 = P14_50566; ({ const Value t105942[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50567, G.TILE_396, Value(0.0)}; invoke(t105941, NM(151), SITE(69881), t105942, uint32_t(8)); }); });
{ double e_50569 = 0.0;
for (; (e_50569 < 7.0); (e_50569 = (e_50569 + 1.0))) {
(void)({ const Value t105944 = P14_50566; ({ const Value t105945[] = {Value((10.0 + (e_50569 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50565, NM(235), SITE(69882)), Value(1.0), 1))}; invoke(t105944, NM(82), SITE(69883), t105945, uint32_t(6)); }); });
} }
(void)({ const Value t105946 = P14_50566; ({ const Value t105947[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50564, NM(106), SITE(69884)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105946, NM(254), SITE(69885), t105947, uint32_t(10)); }); });
(void)({ const Value t105948 = P14_50566; ({ const Value t105949[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50568), b_50567}; invoke(t105948, NM(82), SITE(69886), t105949, uint32_t(5)); }); });
for (Walk t105950(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t105950.next();) { const Value t105951 = listOf(t105950.now()); Value u_50570 = element(t105951, 0.0); Value n3_50571 = element(t105951, 1.0); Value d_50572 = element(t105951, 2.0); Value w_50573 = element(t105951, 3.0); Value hh_50574 = element(t105951, 4.0);
(void)({ const Value t105952 = P14_50566; ({ const Value t105953[] = {Value((-0.6)), Value((h4_50568 * num(u_50570))), n3_50571, Value(1.0), d_50572, Value(0.0), w_50573, hh_50574, add(get(i_50564, NM(106), SITE(69887)), Value(3.0)), made(SHAPE(1276), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t105952, NM(254), SITE(69888), t105953, uint32_t(10)); }); });
}
if (less(({ const Value t105954 = T4_50565; ({ const Value t105955[] = {Value(4.0)}; invoke(t105954, NM(126), SITE(69889), t105955, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t105956 = P14_50566; ({ const Value t105957[] = {listed({listed({Value((-3.6)), Value(h4_50568)}), listed({Value(3.5), Value((h4_50568 + 34.0))}), listed({Value(10.6), Value(h4_50568)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t105956, NM(245), SITE(69890), t105957, uint32_t(2)); }); });
} else {
{
(void)({ const Value t105958 = P14_50566; ({ const Value t105959[] = {listed({listed({Value((-3.0)), Value(h4_50568)}), listed({Value((-3.0)), Value((h4_50568 + 3.0))}), listed({Value((-0.6)), Value((h4_50568 + 3.0))}), listed({Value((-0.6)), Value((h4_50568 + 6.0))}), listed({Value(1.6), Value((h4_50568 + 6.0))}), listed({Value(1.6), Value((h4_50568 + 9.0))}), listed({Value(5.4), Value((h4_50568 + 9.0))}), listed({Value(5.4), Value((h4_50568 + 6.0))}), listed({Value(7.6), Value((h4_50568 + 6.0))}), listed({Value(7.6), Value((h4_50568 + 3.0))}), listed({Value(10.0), Value((h4_50568 + 3.0))}), listed({Value(10.0), Value(h4_50568)})}), b_50567}; invoke(t105958, NM(245), SITE(69891), t105959, uint32_t(2)); }); });
(void)({ const Value t105960 = P14_50566; ({ const Value t105961[] = {Value(0.4), Value((h4_50568 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1276), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t105960, NM(254), SITE(69892), t105961, uint32_t(10)); }); });
}
}
(void)({ const Value t105962 = P14_50566; ({ const Value t105963[] = {Value(3.5), Value((h4_50568 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t105962, NM(231), SITE(69893), t105963, uint32_t(5)); }); });
(void)({ const Value t105964 = P14_50566; ({ const Value t105965[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50568)}), listed({Value(10.0), Value(h4_50568)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t105964, NM(252), SITE(69894), t105965, uint32_t(3)); }); });
(void)({ const Value t105966 = P14_50566; ({ const Value t105967[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105966, NM(261), SITE(69895), t105967, uint32_t(5)); }); });
(void)({ const Value t105968 = P14_50566; ({ const Value t105969[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105968, NM(261), SITE(69896), t105969, uint32_t(5)); }); });
return undefined;
}
// function 16521
Value w7500(const Call& c) { (void)c;   const Value c2_50882 = c.fn->held_()[0]; const Value p_50899 = c.fn->held_()[1]; const double k_50901 = num(c.fn->held_()[2]);  const Value t106932 = listOf(c[0]); Value a2_50902 = element(t106932, 0.0); Value b_50903 = element(t106932, 1.0); Value e_50904 = c[1]; 
return ({ const Value t106933 = c2_50882; const Value t106934 = element(t106933, (truthy(e_50904) ? TX(102) : TX(103))); ({ const Value t106935[] = {({ Value t106936 = get(p_50899, NM(7), SITE(70431)); add(t106936, Value((num(a2_50902) * k_50901))); }), Value(({ Value t106937 = get(p_50899, NM(8), SITE(70432)); (num(t106937) - (num(b_50903) * k_50901)); }))}; call(t106934, t106933, t106935, uint32_t(2)); }); });
}
// function 18560
Value w7661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51753 = c.fn->held_()[0];  Value doy_51754 = c[0]; 
double on13_51755 = ({ Value t109011 = ({ const Value t109009[] = {doy_51754, Value(208.0), Value(224.0)}; call(G.ease_223, undefined, t109009, uint32_t(3)); }); (num(t109011) * (1.0 - num(({ const Value t109010[] = {doy_51754, Value(248.0), Value(266.0)}; call(G.ease_223, undefined, t109010, uint32_t(3)); })))); }); Value late3_51756 = ({ const Value t109012[] = {doy_51754, Value(250.0), Value(280.0)}; call(G.ease_223, undefined, t109012, uint32_t(3)); }); Value a2_51757 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51753); Value b_51758 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51753); Value g_51759 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109013 = a2_51757; ({ const Value t109014[] = {Value(function(w7662, "", 2, {g_51759, late3_51756, b_51758, Value(on13_51755)}, 2))}; invoke(t109013, NM(16), SITE(71799), t109014, uint32_t(1)); }); });
}
// function 20110
Value w7709(const Call& c) { (void)c;     Value i_51888 = c[0]; 
return glue({TX(1643), Value(((-10.7) + (num(i_51888) * 1.36))), TX(6644)});
}
// function 20765
Value w7732(const Call& c) { (void)c;     Value q2_51954 = c[0]; Value e_51955 = c[1]; 
return add(q2_51954, element(e_51955, 1.0));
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
// tell 22850
Value w7934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52951 = c[0]; Value how_52952 = c[1]; Value why_52953 = c[2]; Value t111870 = c[3]; if (t111870.undef()) t111870 = Value(0.1); Value wait_52954 = t111870; 
Value H6_52955 = get(get(self, NM(830), SITE(74580)), NM(1333), SITE(74581));
(void)({ const double t111872 = Jmax(num(({ const Value t111871 = get(o_52951, NM(204), SITE(74582)); truthy(t111871) ? t111871 : Value(0.0); })), 0.9); set(o_52951, NM(204), Value(t111872), SITE(74583)); t111872; });
(void)({ const Value t111873 = get(H6_52955, NM(1946), SITE(74584)); ({ const Value t111874[] = {made(SHAPE(1313), {o_52951, add(wait_52954, Value((0.25 * num(({ const Value t111875 = get(self, NM(830), SITE(74585)); invoke(t111875, NM(1269), SITE(74586), nullptr, uint32_t(0)); }))))), Value(function(w7935, "do", 1, {H6_52955, how_52952, why_52953}, 2))})}; invoke(t111873, NM(2), SITE(74587), t111874, uint32_t(1)); }); });
return undefined;
}
// near13 23325
bool f7968(Value s2_53186, Value v_53187, Value len2_53188, Value o_53180, double t_53184) { 
double d_53189 = ({ double t112615 = ({ double t112614 = (num(s2_53186) - num(get(o_53180, NM(77), SITE(75413)))); (t112614 * num(get(o_53180, NM(114), SITE(75414)))); }); (t112615 - (num(add(len2_53188, get(o_53180, NM(58), SITE(75415)))) / 2.0)); });
return ((d_53189 > 0.0) && (d_53189 < (num(add(get(o_53180, NM(167), SITE(75416)), v_53187)) * t_53184)));
}
// pick 23460
Value w7979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53220 = c[0]; 
Value e_53221 = ({ const Value t112801 = self; ({ const Value t112802[] = {p_53220}; invoke(t112801, NM(2791), SITE(75598), t112802, uint32_t(1)); }); });
if (truthy(({ const bool t112803 = equal(element(e_53221, 0.0), TX(312)); !t112803 ? Value(t112803) : get(get(self, NM(830), SITE(75599)), NM(589), SITE(75600)); }))) {
(void)(e_53221 = ({ Arr* t112804 = array(2); t112804->push(element(({ const Value t112805[] = {({ const Value t112806 = get(get(get(self, NM(830), SITE(75601)), NM(589), SITE(75602)), NM(1391), SITE(75603)); ({ const Value t112807[] = {Value(function(w7980, "", 1, {self}, 2))}; invoke(t112806, NM(52), SITE(75604), t112807, uint32_t(1)); }); }), ({ const Value t112808 = self; invoke(t112808, NM(1269), SITE(75605), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112805, uint32_t(2)); }), 0.0)); spread(t112804, ({ const Value t112809 = e_53221; ({ const Value t112810[] = {Value(1.0)}; invoke(t112809, NM(211), SITE(75606), t112810, uint32_t(1)); }); })); Value{t112804}; }));
}
return (truthy(({ const bool t112817 = equal(Value(kindOf(element(e_53221, 0.0))), TX(1754)); t112817 ? Value(t112817) : ({ const Value t112816[] = {element(e_53221, 0.0)}; call(G.isCar_727, undefined, t112816, uint32_t(1)); }); })) ? e_53221 : ({ Arr* t112811 = array(2); t112811->push(({ const Value t112813 = ({ Value t112812 = G.STAND_761; element(t112812, element(e_53221, 0.0)); }); truthy(t112813) ? t112813 : TX(1959); })); spread(t112811, ({ const Value t112814 = e_53221; ({ const Value t112815[] = {Value(1.0)}; invoke(t112814, NM(211), SITE(75607), t112815, uint32_t(1)); }); })); Value{t112811}; }));
}
// function 23467
Value w7982(const Call& c) { (void)c;     Value e_53227 = c[0]; 
return element(e_53227, 4.0);
}
// between 27865
Value w8191(const Call& c) { (void)c;     Value a2_54007 = c[0]; Value b_54008 = c[1]; Value k_54009 = c[2]; 
return (less(k_54009, Value(0.0), 2) ? a2_54007 : (less(k_54009, Value(1.0), 3) ? b_54008 : ({ const Value t114995 = a2_54007; ({ const Value t114996[] = {Value(function(w8192, "", 2, {b_54008, k_54009}, 2))}; invoke(t114995, NM(16), SITE(77761), t114996, uint32_t(1)); }); })));
}
// lampOn 30288
Value w8345(const Call& c) { (void)c;     Value q2_54548 = c[0]; Value t116292 = c[1]; if (t116292.undef()) t116292 = Value(0.66); Value k_54549 = t116292; 
return listed({Value((num(element(q2_54548, 0.0)) * num(k_54549))), Value(((num(element(q2_54548, 1.0)) * num(k_54549)) * 0.9)), Value(((num(element(q2_54548, 2.0)) * num(k_54549)) * 0.74))});
}
// function 31219
Value w8423(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value s2_54859 = c.fn->held_()[1]; const Value scared_54865 = c.fn->held_()[2]; const Value v_54863 = c.fn->held_()[3];  Value c2_54874 = c[0]; Value i_54875 = c[1]; 
return ({ const Value t117475 = Value(function(w8424, "", 0, {S37_54857, i_54875, c2_54874, s2_54859, scared_54865, v_54863}, 0)); call(t117475, undefined, nullptr, uint32_t(0)); });
}
// function 35733
static Sleeper g8508(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55117 = c[0]; 
Value m3_55118 = ({ const Value t118907 = S37_55117; ({ const Value t118908[] = {({ const Value t118909 = S37_55117; ({ const Value t118910[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118909, NM(919), SITE(80864), t118910, uint32_t(4)); }); }), TX(687)}; invoke(t118907, NM(920), SITE(80865), t118908, uint32_t(2)); }); }); Value a2_55119 = ({ const Value t118911 = S37_55117; ({ const Value t118912[] = {({ const Value t118913 = S37_55117; ({ const Value t118914[] = {TX(944), TX(721)}; invoke(t118913, NM(919), SITE(80866), t118914, uint32_t(2)); }); }), TX(687)}; invoke(t118911, NM(920), SITE(80867), t118912, uint32_t(2)); }); });
(void)({ const Value t118915 = TX(546); set(a2_55119, NM(57), t118915, SITE(80868)); t118915; });
(void)({ const Value t118918 = ({ const Value t118916 = S37_55117; ({ const Value t118917[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118916, NM(919), SITE(80869), t118917, uint32_t(4)); }); }); set(a2_55119, NM(149), t118918, SITE(80870)); t118918; });
(void)(co_await Each{({ const Value t118919 = S37_55117; ({ const Value t118920[] = {({ const Value t118921 = m3_55118; ({ const Value t118922[] = {add(get(S37_55117, NM(7), SITE(80871)), Value(0.8)), get(S37_55117, NM(108), SITE(80872))}; invoke(t118921, NM(918), SITE(80873), t118922, uint32_t(2)); }); }), ({ const Value t118923 = a2_55119; ({ const Value t118924[] = {get(S37_55117, NM(7), SITE(80874)), get(S37_55117, NM(108), SITE(80875))}; invoke(t118923, NM(918), SITE(80876), t118924, uint32_t(2)); }); })}; invoke(t118919, NM(270), SITE(80877), t118920, uint32_t(2)); }); })});
(void)({ const Value t118925 = TX(59); set(m3_55118, NM(113), t118925, SITE(80878)); t118925; });
(void)({ const Value t118926 = TX(59); set(m3_55118, NM(57), t118926, SITE(80879)); t118926; });
(void)(co_await Each{({ const Value t118927 = a2_55119; ({ const Value t118928[] = {TX(955), ({ const Value t118929 = S37_55117; ({ const Value t118930[] = {Value(8.0), Value(16.0)}; invoke(t118929, NM(115), SITE(80880), t118930, uint32_t(2)); }); })}; invoke(t118927, NM(922), SITE(80881), t118928, uint32_t(2)); }); })});
if (truthy(({ const Value t118931 = S37_55117; ({ const Value t118932[] = {Value(0.4)}; invoke(t118931, NM(221), SITE(80882), t118932, uint32_t(1)); }); }))) {
{
(void)({ const Value t118933 = ({ 0.0; undefined; }); set(a2_55119, NM(57), t118933, SITE(80883)); t118933; });
Value b_55120 = ({ const Value t118934 = S37_55117; ({ const Value t118935[] = {TX(995), add(get(a2_55119, NM(7), SITE(80884)), Value(0.3)), get(S37_55117, NM(108), SITE(80885)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118934, NM(933), SITE(80886), t118935, uint32_t(5)); }); });
(void)({ b_55120; undefined; });
(void)({ const Value t118936 = S37_55117; ({ const Value t118937[] = {TX(1222), Value((-18.0)), a2_55119}; invoke(t118936, NM(902), SITE(80887), t118937, uint32_t(3)); }); });
(void)({ const Value t118938 = TX(1117); set(a2_55119, NM(113), t118938, SITE(80888)); t118938; });
(void)({ const Value t118939 = TX(61); set(m3_55118, NM(113), t118939, SITE(80889)); t118939; });
(void)({ const Value t118940 = ({ 0.0; undefined; }); set(m3_55118, NM(57), t118940, SITE(80890)); t118940; });
(void)({ const Value t118941 = m3_55118; ({ const Value t118942[] = {a2_55119}; invoke(t118941, NM(91), SITE(80891), t118942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118943 = m3_55118; ({ const Value t118944[] = {TX(792), Value(3.0)}; invoke(t118943, NM(922), SITE(80892), t118944, uint32_t(2)); }); })});
Value d_55121 = ({ const Value t118950 = ({ const Value t118945 = S37_55117; ({ const Value t118946[] = {Value(0.4)}; invoke(t118945, NM(221), SITE(80893), t118946, uint32_t(1)); }); }); !truthy(t118950) ? t118950 : ({ const Value t118947 = S37_55117; ({ const Value t118948[] = {({ const Value t118949[] = {S37_55117}; call(G.breed_1128, undefined, t118949, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55117, NM(322), SITE(80894)), 0.0)) - 1.0)), get(S37_55117, NM(108), SITE(80895))})}; invoke(t118947, NM(921), SITE(80896), t118948, uint32_t(3)); }); }); });
if (truthy(d_55121)) {
{
(void)(co_await Each{({ const Value t118951 = d_55121; ({ const Value t118952[] = {add(get(S37_55117, NM(7), SITE(80897)), Value(0.1)), get(S37_55117, NM(108), SITE(80898)), made(SHAPE(181), {Value(2.0)})}; invoke(t118951, NM(918), SITE(80899), t118952, uint32_t(3)); }); })});
(void)({ const double t118953 = 1.0; set(d_55121, NM(761), Value(t118953), SITE(80900)); t118953; });
(void)(co_await Each{({ const Value t118954 = S37_55117; ({ const Value t118955[] = {Value(3.0)}; invoke(t118954, NM(856), SITE(80901), t118955, uint32_t(1)); }); })});
(void)({ const double t118956 = 0.0; set(d_55121, NM(761), Value(t118956), SITE(80902)); t118956; });
(void)({ const Value t118957 = S37_55117; ({ const Value t118958[] = {({ const Value t118959 = Value(function(w8509, "", 0, {d_55121, S37_55117}, 0)); call(t118959, undefined, nullptr, uint32_t(0)); })}; invoke(t118957, NM(317), SITE(80903), t118958, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118960 = m3_55118; ({ const Value t118961[] = {TX(1116), Value(2.5)}; invoke(t118960, NM(922), SITE(80904), t118961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118962 = m3_55118; ({ const Value t118963[] = {Value(9.0)}; invoke(t118962, NM(360), SITE(80905), t118963, uint32_t(1)); }); })});
(void)({ const Value t118964 = TX(791); set(a2_55119, NM(113), t118964, SITE(80906)); t118964; });
(void)({ const Value t118965 = TX(546); set(m3_55118, NM(57), t118965, SITE(80907)); t118965; });
(void)(co_await Each{({ const Value t118966 = m3_55118; ({ const Value t118967[] = {add(get(a2_55119, NM(7), SITE(80908)), Value(0.8)), get(S37_55117, NM(108), SITE(80909))}; invoke(t118966, NM(918), SITE(80910), t118967, uint32_t(2)); }); })});
(void)({ const Value t118968 = ({ 0.0; undefined; }); set(m3_55118, NM(57), t118968, SITE(80911)); t118968; });
(void)({ const Value t118969 = TX(546); set(a2_55119, NM(57), t118969, SITE(80912)); t118969; });
(void)(co_await Each{({ const Value t118970 = a2_55119; ({ const Value t118971[] = {TX(955), Value(6.0)}; invoke(t118970, NM(922), SITE(80913), t118971, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118972 = S37_55117; ({ const Value t118973[] = {({ const Value t118974 = m3_55118; invoke(t118974, NM(924), SITE(80914), nullptr, uint32_t(0)); }), ({ const Value t118975 = a2_55119; invoke(t118975, NM(924), SITE(80915), nullptr, uint32_t(0)); })}; invoke(t118972, NM(270), SITE(80916), t118973, uint32_t(2)); }); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// L4 36733
Value w8574(const Call& c) { (void)c;     Value r_55294 = c[0]; Value f3_55295 = c[1]; Value H6_55296 = c[2]; Value T4_55297 = c[3]; Value t120154 = c[4]; if (t120154.undef()) t120154 = Value(0.08); Value g_55298 = t120154; 
return listed({listed({Value((num(r_55294) - num(g_55298))), H6_55296, T4_55297}), listed({r_55294, H6_55296, T4_55297}), listed({Value((num(f3_55295) - num(g_55298))), H6_55296, T4_55297}), listed({f3_55295, H6_55296, T4_55297})});
}
// r 37285
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82063)), NM(1269), SITE(82064));
}
// pick 37306
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55433 = restArgs(c, 0); 
if (truthy(({ const bool t120530 = equal(lengthOf(l_55433, SITE(82075)), Value(1.0)); !t120530 ? Value(t120530) : ({ const Value t120528 = global(NM(154), SITE(82076)); ({ const Value t120529[] = {element(l_55433, 0.0)}; invoke(t120528, NM(1466), SITE(82077), t120529, uint32_t(1)); }); }); }))) {
(void)(l_55433 = element(l_55433, 0.0));
}
return ({ Value t120533 = l_55433; element(t120533, double(i32(({ Value t120532 = ({ const Value t120531 = self; invoke(t120531, NM(126), SITE(82078), nullptr, uint32_t(0)); }); (num(t120532) * num(lengthOf(l_55433, SITE(82079)))); })) | i32(0.0))); });
}
// all 37431
static Sleeper g8623(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55493 = restArgs(c, 0); 
Value l_55494 = ({ const Value t120752 = gens_55493; ({ const Value t120753[] = {Value(function(w8624, "", 1, {self}, 2))}; invoke(t120752, NM(16), SITE(82245), t120753, uint32_t(1)); }); });
while (truthy(({ const Value t120754 = l_55494; ({ const Value t120755[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t120754, NM(55), SITE(82246), t120755, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 37450
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55499 = c[0]; 
Value L3_55500 = self; bool near13_55502 = (equal(get(g_55499, NM(519), SITE(82261)), TX(1108)) || equal(get(g_55499, NM(519), SITE(82262)), TX(932)));
return ({ Obj* t120772 = object(12); t120772->put(NM(236), g_55499); accessor(t120772, NM(7), Value(function(w8630, "x", 0, {g_55499, L3_55500}, 0)), false); accessor(t120772, NM(108), Value(function(w8631, "z", 0, {g_55499}, 0)), false); accessor(t120772, NM(84), Value(function(w8632, "side", 0, {g_55499, Value(near13_55502)}, 0)), false); t120772->put(NM(58), get(g_55499, NM(58), SITE(82263))); accessor(t120772, NM(533), Value(function(w8633, "back", 0, {g_55499}, 0)), false); accessor(t120772, NM(359), Value(function(w8634, "front", 0, {g_55499}, 0)), false); t120772->put(NM(924), Value(function(w8635, "out", 1, {L3_55500, Value(near13_55502)}, 0))); t120772->put(NM(931), Value(function(w8636, "into", 1, {L3_55500, g_55499}, 0))); t120772->put(NM(932), Value(function(w8637, "start", 0, {L3_55500}, 0))); t120772->put(NM(933), Value(function(w8638, "leave", 0, {g_55499, L3_55500}, 0))); t120772->put(NM(955), Value(function(w8639, "dash", 0, {g_55499, L3_55500}, 0))); Value{t120772}; });
}
// function 37988
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55812 = c[0]; Value q2_55813 = c[1]; 
return Value(({ Value t121737 = ({ const Value t121733[] = {Value(({ Value t121734 = element(p_55812, 0.0); (num(t121734) - num(z0_55780->v)); }))}; call(G.abs7_1162, undefined, t121733, uint32_t(1)); }); (num(t121737) - num(({ const Value t121735[] = {Value(({ Value t121736 = element(q2_55813, 0.0); (num(t121736) - num(z0_55780->v)); }))}; call(G.abs7_1162, undefined, t121735, uint32_t(1)); }))); }));
}
// function 38006
Value w8725(const Call& c) { (void)c;     Value a2_55825 = c[0]; 
return ({ const Value t121749 = ({ const Value t121748 = get(a2_55825, NM(431), SITE(83184)); !truthy(t121748) ? t121748 : Value(!truthy(get(a2_55825, NM(952), SITE(83185)))); }); !truthy(t121749) ? t121749 : Value(!truthy(get(a2_55825, NM(928), SITE(83186)))); });
}
// function 38646
Value w8827(const Call& c) { (void)c;   const Value K_56459 = c.fn->held_()[0];  Value g_56460 = c[0]; 
return made(SHAPE(1480), {get(g_56460, NM(108), SITE(83866)), g_56460, Value(function(w8828, "draw", 0, {K_56459, g_56460}, 2))});
}
// caliper 46135
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1503;
}
// turbo 46177
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1516;
}
// function 47306
Value w9250(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58275 = c.fn->held_()[0]; const Value s1_58276 = c.fn->held_()[1]; const Value ph_58274 = c.fn->held_()[2];  Value U2_58277 = c[0]; Value Z6_58278 = c[1]; Value lod_58279 = c[2]; 
Value m3_58280 = ({ const Value t126199[] = {add(Value((num(U2_58277) * 0.035)), s0_58275), ({ Value t126200 = add(Value((num(Z6_58278) * 0.06)), s1_58276); add(t126200, Value((num(ph_58274) * 0.006))); })}; call(G.fb_1376, undefined, t126199, uint32_t(2)); }); Value n3_58281 = ({ const Value t126201[] = {add(Value((num(U2_58277) * 0.16)), s1_58276), Value(({ double t126202 = (num(Z6_58278) * 0.3); (t126202 + (0.2 * num(m3_58280))); }))}; call(G.fb_1376, undefined, t126201, uint32_t(2)); }); Value f3_58282 = ({ const Value t126203[] = {Value(({ double t126204 = (num(U2_58277) * 0.1); (t126204 + (0.3 * num(m3_58280))); })), add(Value((num(Z6_58278) * 1.5)), s0_58275)}; call(G.fb_1376, undefined, t126203, uint32_t(2)); }); Value band5_58283 = ({ const Value t126205[] = {({ const Value t126206[] = {add(Value((num(U2_58277) * 0.045)), s1_58276), add(Value(({ double t126207 = (num(Z6_58278) * 0.1); (t126207 + (0.25 * num(m3_58280))); })), s0_58275)}; call(G.fb_1376, undefined, t126206, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t126205, uint32_t(3)); }); double y_58284 = ({ double t126209 = ({ double t126208 = (num(Z6_58278) * 1.0); (t126208 + (2.2 * num(m3_58280))); }); (t126209 + (0.22 * num(U2_58277))); }); double w_58285 = (0.5 + (0.5 * std::sin(((y_58284 * 13.0) + (3.5 * num(n3_58281)))))); double w2_58286 = (0.5 + (0.5 * std::sin(({ double t126211 = (({ double t126210 = (num(Z6_58278) * 0.8); (t126210 - (num(U2_58277) * 0.8)); }) * 15.0); (t126211 + (9.0 * num(m3_58280))); })))); Value side7_58287 = ({ const Value t126212[] = {({ const Value t126213[] = {Value(((num(U2_58277) * 0.08) - num(s0_58275))), Value((num(Z6_58278) * 0.08))}; call(G.fb_1376, undefined, t126213, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_223, undefined, t126212, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126214[] = {Value(({ double t126220 = ((({ double t126218 = ({ double t126217 = ({ double t126216 = (0.16 + ({ double t126215 = ((0.42 * Jpow(w_58285, 1.6)) * num(lod_58279)); (t126215 * (1.0 - (0.6 * num(side7_58287)))); })); (t126216 + (((0.3 * Jpow(w2_58286, 2.0)) * num(lod_58279)) * num(side7_58287))); }); (t126217 + (0.55 * num(f3_58282))); }); (t126218 + (0.3 * num(n3_58281))); }) * num(band5_58283)) * 1.35); (t126220 * num(({ const Value t126219[] = {Z6_58278, Value(2.7), Value(5.5)}; call(G.ease_223, undefined, t126219, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t126214, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.45 * (1.0 - num(G.A_1378)))));
return undefined;
}
// function 48655
Value w9304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126894 = listOf(c[0]); Value k2_58512 = element(t126894, 0.0); Value w_58513 = element(t126894, 1.0); 
return listed({k2_58512, Value((num(w_58513) * num(({ const Value t126895 = self; ({ const Value t126896[] = {k2_58512}; invoke(t126895, NM(2749), SITE(86161), t126896, uint32_t(1)); }); }))))});
}
// tell 49051
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58667 = c[0]; Value t127589 = c[1]; if (t127589.undef()) t127589 = Value(object()); const Value t127590 = t127589; needObject(t127590); Value t127591 = get(t127590, NM(249), SITE(86805)); if (t127591.undef()) t127591 = Value(0.0); Value roof4_58668 = t127591; Value t127592 = get(t127590, NM(2778), SITE(86806)); if (t127592.undef()) t127592 = Value(false); Value easy2_58669 = t127592; Value volume_58670 = get(t127590, NM(2329), SITE(86807)); Value t127593 = get(t127590, NM(2167), SITE(86808)); if (t127593.undef()) t127593 = null; Value as_58671 = t127593; 
Value o_58672 = ({ const Value t127594 = as_58671; truthy(t127594) ? t127594 : get(self, NM(1271), SITE(86809)); });
if (!truthy(o_58672)) {
return undefined;
}
Value g_58673 = (truthy(as_58671) ? Value(0.0) : ({ const Value t127595 = self; invoke(t127595, NM(2914), SITE(86810), nullptr, uint32_t(0)); })); Value L3_58674 = listed({listed({Value(90.0), Value(({ Value t127597 = ({ const Value t127596 = get(o_58672, NM(2906), SITE(86811)); truthy(t127596) ? t127596 : Value(0.0); }); (num(t127597) * (1.0 - (0.45 * num(g_58673)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127599 = ({ const Value t127598 = get(o_58672, NM(2879), SITE(86812)); truthy(t127598) ? t127598 : Value(0.0); }); (num(t127599) * (1.0 - (0.8 * num(g_58673)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127600 = (truthy(as_58671) ? get(as_58671, NM(1856), SITE(86813)) : get(self, NM(2909), SITE(86814))); truthy(t127600) ? t127600 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127603 = ({ const Value t127601 = get(o_58672, NM(103), SITE(86815)); truthy(t127601) ? t127601 : Value(0.0); }); (num(t127603) * (1.0 - num(({ const Value t127602 = get(o_58672, NM(889), SITE(86816)); truthy(t127602) ? t127602 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127604 = get(o_58672, NM(1255), SITE(86817)); truthy(t127604) ? t127604 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127605 = get(o_58672, NM(189), SITE(86818)); truthy(t127605) ? t127605 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127606 = get(o_58672, NM(84), SITE(86819)); truthy(t127606) ? t127606 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127607[] = {Value(({ Value t127611 = ({ const Value t127608 = get(o_58672, NM(1256), SITE(86820)); truthy(t127608) ? t127608 : Value(0.0); }); (num(t127611) * num(({ const Value t127609[] = {Value((num(({ const Value t127610 = get(o_58672, NM(319), SITE(86821)); truthy(t127610) ? t127610 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_220, undefined, t127609, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t127607, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58672, NM(453), SITE(86822))) ? Value(1.0) : roof4_58668), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58669) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127612 = self; invoke(t127612, NM(2913), SITE(86823), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127615 = ({ const Value t127613 = get(o_58672, NM(103), SITE(86824)); truthy(t127613) ? t127613 : Value(0.0); }); (num(t127615) * num(({ const Value t127614 = get(o_58672, NM(889), SITE(86825)); truthy(t127614) ? t127614 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86827))) ? Value(0.0) : ({ const Value t127616 = get(o_58672, NM(319), SITE(86826)); truthy(t127616) ? t127616 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127617 = get(self, NM(2315), SITE(86828)); truthy(t127617) ? t127617 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58671) ? Value(0.0) : ({ const Value t127618 = get(self, NM(2912), SITE(86829)); truthy(t127618) ? t127618 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58671)) {
(void)({ const Value t127619 = L3_58674; ({ const Value t127620[] = {listed({Value(102.0), ({ const Value t127621 = get(as_58671, NM(541), SITE(86830)); truthy(t127621) ? t127621 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127622 = get(as_58671, NM(490), SITE(86831)); !t127622.none() ? t127622 : Value(20.0); }), Value(0.5)})}; invoke(t127619, NM(2), SITE(86832), t127620, uint32_t(2)); }); });
}
if (!equal(volume_58670, ({ 0.0; undefined; }))) {
(void)({ const Value t127623 = L3_58674; ({ const Value t127624[] = {listed({Value(98.0), volume_58670, Value(0.01)})}; invoke(t127623, NM(2), SITE(86833), t127624, uint32_t(1)); }); });
}
for (Walk t127625(L3_58674); t127625.next();) { const Value t127626 = listOf(t127625.now()); Value k_58675 = element(t127626, 0.0); Value v_58676 = element(t127626, 1.0); Value e_58677 = element(t127626, 2.0);
if (((({ Value t127627 = element(G.TOLD2_1461, k_58675); equal(t127627, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1461, k_58675)) - num(v_58676)))), e_58677, 3)) || (equal(v_58676, Value(0.0)) && !equal(element(G.TOLD2_1461, k_58675), Value(0.0))))) {
{
(void)({ const Value t127628 = v_58676; put(G.TOLD2_1461, k_58675, t127628); t127628; });
(void)({ const Value t127629[] = {k_58675, Value(num(({ const Value t127630 = v_58676; ({ const Value t127631[] = {Value(3.0)}; invoke(t127630, NM(174), SITE(86834), t127631, uint32_t(1)); }); })))}; call(send2_58667, undefined, t127629, uint32_t(2)); });
}
}
}
return undefined;
}
// seat 49312
Value w9353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58772 = c[0]; Value col_58773 = c[1]; Value y_58774 = c[2]; 
(void)({ const Value t127899 = col_58773; set(c2_58772, NM(158), t127899, SITE(87089)); t127899; });
Value w_58775 = get(c2_58772, NM(162), SITE(87090));
(void)({ const double t127900 = Jmax(0.07, (num(w_58775) * 1.3)); set(c2_58772, NM(162), Value(t127900), SITE(87091)); t127900; });
(void)({ const Value t127901 = c2_58772; invoke(t127901, NM(159), SITE(87092), nullptr, uint32_t(0)); });
(void)({ const Value t127902 = c2_58772; ({ const Value t127903[] = {Value((-0.22)), y_58774}; invoke(t127902, NM(166), SITE(87093), t127903, uint32_t(2)); }); });
(void)({ const Value t127904 = c2_58772; ({ const Value t127905[] = {Value((-0.18)), add(y_58774, Value(0.45))}; invoke(t127904, NM(165), SITE(87094), t127905, uint32_t(2)); }); });
(void)({ const Value t127906 = c2_58772; ({ const Value t127907[] = {Value((-0.3)), add(y_58774, Value(0.95))}; invoke(t127906, NM(165), SITE(87095), t127907, uint32_t(2)); }); });
(void)({ const Value t127908 = c2_58772; ({ const Value t127909[] = {Value(0.24), y_58774}; invoke(t127908, NM(166), SITE(87096), t127909, uint32_t(2)); }); });
(void)({ const Value t127910 = c2_58772; ({ const Value t127911[] = {Value(0.2), add(y_58774, Value(0.45))}; invoke(t127910, NM(165), SITE(87097), t127911, uint32_t(2)); }); });
(void)({ const Value t127912 = c2_58772; ({ const Value t127913[] = {Value((-0.18)), add(y_58774, Value(0.45))}; invoke(t127912, NM(165), SITE(87098), t127913, uint32_t(2)); }); });
(void)({ const Value t127914 = c2_58772; ({ const Value t127915[] = {Value(0.2), add(y_58774, Value(0.45))}; invoke(t127914, NM(166), SITE(87099), t127915, uint32_t(2)); }); });
(void)({ const Value t127916 = c2_58772; ({ const Value t127917[] = {Value(0.2), add(y_58774, Value(0.66))}; invoke(t127916, NM(165), SITE(87100), t127917, uint32_t(2)); }); });
(void)({ const Value t127918 = c2_58772; ({ const Value t127919[] = {Value((-0.23)), add(y_58774, Value(0.66))}; invoke(t127918, NM(165), SITE(87101), t127919, uint32_t(2)); }); });
(void)({ const Value t127920 = c2_58772; invoke(t127920, NM(163), SITE(87102), nullptr, uint32_t(0)); });
(void)({ const Value t127921 = w_58775; set(c2_58772, NM(162), t127921, SITE(87103)); t127921; });
return undefined;
}
// P14 49553
Value w9371(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58863 = c.fn->held_()[0]; const Value y_58864 = c.fn->held_()[1];  Value col_58886 = c[0]; Value a2_58887 = c[1]; 
return ({ const Value t128280 = self; ({ const Value t128281[] = {K_58863, get(y_58864, NM(108), SITE(87356)), col_58886, a2_58887}; invoke(t128280, NM(267), SITE(87357), t128281, uint32_t(4)); }); });
}
// r 49793
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58922 = c.fn->held_()[0];  Value n4_58927 = c[0]; 
return ({ const Value t128639[] = {get(get(self, NM(4), SITE(87583)), NM(106), SITE(87584)), add(Value(1330.0), n4_58927), id_58922}; call(G.hash_224, undefined, t128639, uint32_t(3)); });
}
// yAt 50032
Value f9407(Value h4_59083, Value K_59050, Value G16_59061, Value z_59059) { 
return ({ const Value t129073 = K_59050; ({ const Value t129074[] = {add(G16_59061, h4_59083), z_59059}; invoke(t129073, NM(297), SITE(87977), t129074, uint32_t(2)); }); });
}
// function 51506
Value w9532(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60205 = c.fn->held_()[0];  Value p2_60207 = c[0]; 
(void)({ const Value t131063 = p2_60207; ({ const Value t131064[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131065 = p2_60207; ({ const Value t131066[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7009)}), listed({Value(0.6), TX(7010)}), listed({Value(1.0), TX(7011)})}; invoke(t131065, NM(236), SITE(89561), t131066, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131063, NM(126), SITE(89562), t131064, uint32_t(7)); }); });
(void)({ const Value t131067 = p2_60207; ({ const Value t131068[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5572)}; invoke(t131067, NM(126), SITE(89563), t131068, uint32_t(5)); }); });
(void)({ const Value t131069 = p2_60207; ({ const Value t131070[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131069, NM(126), SITE(89564), t131070, uint32_t(7)); }); });
{ double n3_60208 = 0.0;
for (; (n3_60208 < 5.0); (n3_60208 = (n3_60208 + 1.0))) {
(void)({ const Value t131072 = p2_60207; ({ const Value t131073[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60208 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60208 * 0.024)))})}), G.BLACK5_1499, Value(0.007)}; invoke(t131072, NM(183), SITE(89565), t131073, uint32_t(3)); }); });
} }
(void)({ const Value t131074 = p2_60207; ({ const Value t131075[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131074, NM(126), SITE(89566), t131075, uint32_t(7)); }); });
(void)({ const Value t131076 = p2_60207; ({ const Value t131077[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131076, NM(126), SITE(89567), t131077, uint32_t(7)); }); });
(void)({ const Value t131078 = p2_60207; ({ const Value t131079[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131078, NM(112), SITE(89568), t131079, uint32_t(4)); }); });
(void)({ const Value t131080 = p2_60207; ({ const Value t131081[] = {Value(0.47), Value(0.56), Value(0.1), TX(6976), Value(0.0)}; invoke(t131080, NM(112), SITE(89569), t131081, uint32_t(5)); }); });
(void)({ const Value t131082 = p2_60207; ({ const Value t131083[] = {Value(0.47), Value(0.56), Value(function(w9533, "", 1, {}, 2)), Value((truthy(get(s2_60205, NM(101), SITE(89571))) ? (num(get(s2_60205, NM(122), SITE(89570))) * 41.0) : 0.4))}; invoke(t131082, NM(431), SITE(89572), t131083, uint32_t(4)); }); });
(void)({ const Value t131084 = p2_60207; ({ const Value t131085[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131084, NM(112), SITE(89573), t131085, uint32_t(4)); }); });
(void)({ const Value t131086 = p2_60207; ({ const Value t131087[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131088 = get(s2_60205, NM(576), SITE(89574)); !t131088.none() ? t131088 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131089 = get(s2_60205, NM(576), SITE(89575)); !t131089.none() ? t131089 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1500, Value(0.008)}; invoke(t131086, NM(183), SITE(89576), t131087, uint32_t(3)); }); });
return undefined;
}
// rgb5 53508
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60801 = c[0]; Value a2_60802 = c[1]; Value b_60803 = c[2]; 
double l_60804 = Jpow(num(({ Value t132443 = add(L3_60801, Value((0.3963377774 * num(a2_60802)))); add(t132443, Value((0.2158037573 * num(b_60803)))); })), 3.0); double m3_60805 = Jpow(({ double t132444 = (num(L3_60801) - (0.1055613458 * num(a2_60802))); (t132444 - (0.0638541728 * num(b_60803))); }), 3.0); double s2_60806 = Jpow(({ double t132445 = (num(L3_60801) - (0.0894841775 * num(a2_60802))); (t132445 - (1.291485548 * num(b_60803))); }), 3.0);
return listed({({ const Value t132446[] = {Value((((4.0767416621 * l_60804) - (3.3077115913 * m3_60805)) + (0.2309699292 * s2_60806)))}; call(G.s8_1635, undefined, t132446, uint32_t(1)); }), ({ const Value t132447[] = {Value(((((-1.2684380046) * l_60804) + (2.6097574011 * m3_60805)) - (0.3413193965 * s2_60806)))}; call(G.s8_1635, undefined, t132447, uint32_t(1)); }), ({ const Value t132448[] = {Value(((((-0.0041960863) * l_60804) - (0.7034186147 * m3_60805)) + (1.707614701 * s2_60806)))}; call(G.s8_1635, undefined, t132448, uint32_t(1)); })});
}
// lean 54446
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_60980 = c[0]; Value z_60981 = c[1]; Value side7_60982 = c[2]; 
double k_60983 = ((num(({ const Value t132866[] = {Value(double(i32(num(get(b_60980, NM(77), SITE(90670)))) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t132866, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_60982) ? ({ double t132867 = ((-num(side7_60982)) * k_60983); (t132867 * num((less(z_60981, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_60981) - 30.0)) * 53.0) / 23.0)) : z_60981))); }) : (less(z_60981, Value((G.FAR5_1696 + 2.0)), 1) ? (num(z_60981) * k_60983) : 0.0)));
}
// function 54653
Value w9756(const Call& c) { (void)c;   const double X_61129 = num(c.fn->held_()[0]); const double half5_61133 = num(c.fn->held_()[1]);  Value b2_61135 = c[0]; 
return Value((less(get(b2_61135, NM(197), SITE(90942)), Value(1300.0), 0) && ({ double t133209 = std::fabs((num(get(b2_61135, NM(77), SITE(90943))) - X_61129)); less(Value(t133209), add(get(b2_61135, NM(345), SITE(90944)), Value(half5_61133)), 0); })));
}
// cone2 54728
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61195 = c[0]; 
Value l_61196 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61197 = 0.0;
for (; (i_61197 < 30.0); (i_61197 = (i_61197 + 1.0))) {
{
double y_61198 = (0.14 + ((0.82 * i_61197) / 30.0)); double d_61199 = (truthy(double(i32(i_61197) & i32(1.0))) ? 1.0 : (-1.0)); double w_61200 = ((((1.0 - y_61198) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133287[] = {s2_61195, Value(i_61197)}; call(G.hash_224, undefined, t133287, uint32_t(2)); })))));
(void)({ const Value t133288 = l_61196; ({ const Value t133289[] = {listed({Value(0.0), Value(y_61198), Value(((d_61199 * w_61200) * 0.6)), Value((y_61198 - 0.012)), Value(1.0)}), listed({Value(((d_61199 * w_61200) * 0.6)), Value((y_61198 - 0.012)), Value((d_61199 * w_61200)), Value((y_61198 + 0.012)), Value(1.0)})}; invoke(t133288, NM(2), SITE(90970), t133289, uint32_t(2)); }); });
if ((y_61198 < 0.75)) {
(void)({ const Value t133290 = l_61196; ({ const Value t133291[] = {listed({Value(((d_61199 * w_61200) * 0.55)), Value((y_61198 - 0.01)), Value(((d_61199 * w_61200) * 0.62)), Value((y_61198 - 0.035)), Value(1.0)})}; invoke(t133290, NM(2), SITE(90971), t133291, uint32_t(1)); }); });
}
}
} }
return l_61196;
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
// h4 60312
Value f9898(double n3_62059, Value sd_62056) { Globals& G = *now_; 
return ({ const Value t135588[] = {sd_62056, Value(n3_62059)}; call(G.hash_224, undefined, t135588, uint32_t(2)); });
}
// function 60654
Value w9955(const Call& c) { (void)c;   const Value c2_62264 = c.fn->held_()[0];   
return ({ const Value t136082 = c2_62264; invoke(t136082, NM(161), SITE(92619), nullptr, uint32_t(0)); });
}
// netboats 61164
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K_62486 = c[0]; Value q2_62487 = c[1]; Value T4_62488 = c[2]; 
Value P14_62489 = f126(K_62486, T4_62488, undefined);
{ double e_62491 = 0.0;
for (; (e_62491 < 2.0); (e_62491 = (e_62491 + 1.0))) {
{
double a2_62492 = ((-5.0) + (e_62491 * 5.4)); Value c2_62493 = ({ Value t136303 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136303, Jmod(double(i32(num(({ double t136302 = e_62491; add(Value(t136302), get(q2_62487, NM(110), SITE(92812))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136304 = P14_62489; ({ const Value t136305[] = {listed({listed({Value((a2_62492 - 2.2)), Value(0.95)}), listed({Value((a2_62492 - 1.6)), Value(0.0)}), listed({Value((a2_62492 + 1.5)), Value(0.0)}), listed({Value((a2_62492 + 2.4)), Value(1.1)}), listed({Value((a2_62492 + 0.4)), Value(0.78)})}), c2_62493}; invoke(t136304, NM(245), SITE(92813), t136305, uint32_t(2)); }); });
(void)({ const Value t136306 = P14_62489; ({ const Value t136307[] = {listed({listed({listed({Value((a2_62492 - 2.1)), Value(0.82)}), listed({Value((a2_62492 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136306, NM(246), SITE(92814), t136307, uint32_t(3)); }); });
}
} }
(void)({ const Value t136308 = P14_62489; ({ const Value t136309[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136308, NM(246), SITE(92815), t136309, uint32_t(3)); }); });
Value l_62490 = Value(array());
{ double e_62494 = 0.0;
for (; (e_62494 <= 12.0); (e_62494 = (e_62494 + 1.0))) {
(void)({ const Value t136311 = l_62490; ({ const Value t136312[] = {listed({listed({Value((4.0 + (e_62494 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62494 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62494))))})})}; invoke(t136311, NM(2), SITE(92816), t136312, uint32_t(1)); }); });
} }
(void)({ const Value t136313 = P14_62489; ({ const Value t136314[] = {l_62490, ({ const Value t136315 = K_62486; ({ const Value t136316[] = {({ const Value t136317 = get(K_62486, NM(171), SITE(92817)); ({ const Value t136318[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136317, NM(267), SITE(92818), t136318, uint32_t(1)); }); }), Value(0.8)}; invoke(t136315, NM(233), SITE(92819), t136316, uint32_t(2)); }); }), Value(0.8)}; invoke(t136313, NM(246), SITE(92820), t136314, uint32_t(3)); }); });
if (truthy(({ const Value t136319[] = {K_62486}; call(G.out4_1853, undefined, t136319, uint32_t(1)); }))) {
{
(void)({ const Value t136320[] = {K_62486, q2_62487, Value(7.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1856, undefined, t136320, uint32_t(4)); });
(void)({ const Value t136321 = K_62486; ({ const Value t136322[] = {add(get(q2_62487, NM(77), SITE(92821)), Value(8.4)), get(q2_62487, NM(108), SITE(92822)), ({ const Value t136323[] = {K_62486, get(q2_62487, NM(110), SITE(92823)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136323, uint32_t(3)); })}; invoke(t136321, NM(125), SITE(92824), t136322, uint32_t(3)); }); });
}
}
return undefined;
}
// postbus 61510
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62679 = c[0]; Value q2_62680 = c[1]; Value T4_62681 = c[2]; 
(void)({ const Value t136741 = K_62679; ({ const Value t136742[] = {made(SHAPE(1262), {TX(1853), get(q2_62680, NM(77), SITE(93056)), Value(1.0), Value(0.0), Value(11.0), TX(7386), Value(0.0), Value(less(get(get(K_62679, NM(171), SITE(93057)), NM(352), SITE(93058)), Value(1.0), 1))}), get(q2_62680, NM(108), SITE(93059)), Value(function(w10041, "", 1, {K_62679, q2_62680}, 2))}; invoke(t136741, NM(1475), SITE(93060), t136742, uint32_t(3)); }); });
if (truthy(({ const Value t136743[] = {K_62679}; call(G.out4_1853, undefined, t136743, uint32_t(1)); }))) {
{ double e_62683 = 0.0;
for (; (e_62683 < 4.0); (e_62683 = (e_62683 + 1.0))) {
(void)({ const Value t136745[] = {K_62679, q2_62680, Value((7.2 + (e_62683 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_62683) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_62683) & i32(1.0))) ? TX(72) : TX(934))}), Value(e_62683)}; call(G.one3_1856, undefined, t136745, uint32_t(5)); });
} }
}
return undefined;
}
// function 62737
Value w10142(const Call& c) { (void)c;   const Value r_63086 = c.fn->held_()[0];  Value q2_63098 = c[0]; Value e_63099 = c[1]; 
return Value(less(({ const Value t137630[] = {add(Value(30.0), e_63099)}; call(r_63086, undefined, t137630, uint32_t(1)); }), Value(0.75), 0));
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
// function 63349
Value w10203(const Call& c) { (void)c;     Value a2_63506 = c[0]; 
return listed({listed({a2_63506, Value(0.0)}), listed({add(a2_63506, Value(0.1)), Value(0.34)}), listed({add(a2_63506, Value(0.3)), Value(0.4)})});
}
// greats 64412
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63971 = c[0]; Value t_63972 = c[1]; 
if (truthy(get(t_63972, NM(2989), SITE(95058)))) {
return get(t_63972, NM(2989), SITE(95059));
}
if (!equal(({ const Value t140064[] = {K_63971, t_63972}; call(G.typeOf_1983, undefined, t140064, uint32_t(2)); }), TX(38))) {
return ({ const Value t140065 = Value(array()); set(t_63972, NM(2989), t140065, SITE(95060)); t140065; });
}
Value l_63973 = ({ const Value t140068 = ({ const Value t140066 = G.GREAT_1979; ({ const Value t140067[] = {Value(function(w10295, "", 2, {K_63971, t_63972}, 2))}; invoke(t140066, NM(16), SITE(95061), t140067, uint32_t(1)); }); }); ({ const Value t140069[] = {Value(function(w10296, "", 2, {}, 2))}; invoke(t140068, NM(67), SITE(95062), t140069, uint32_t(1)); }); }); double room8_63974 = ({ double t140071 = (({ Value t140070 = get(t_63972, NM(75), SITE(95063)); (num(t140070) - num(get(t_63972, NM(77), SITE(95064)))); }) - 700.0); (t140071 / num(lengthOf(l_63973, SITE(95065)))); }); Value busy3_63975 = ({ const Value t140072 = get(K_63971, NM(119), SITE(95066)); ({ const Value t140073[] = {get(t_63972, NM(77), SITE(95067)), get(t_63972, NM(75), SITE(95068)), TX(172)}; invoke(t140072, NM(74), SITE(95069), t140073, uint32_t(3)); }); });
return ({ const Value t140078 = ({ const Value t140076 = ({ const Value t140074 = l_63973; ({ const Value t140075[] = {Value(function(w10297, "", 2, {t_63972, Value(room8_63974), busy3_63975}, 2))}; invoke(t140074, NM(16), SITE(95070), t140075, uint32_t(1)); }); }); ({ const Value t140077[] = {Value(function(w10298, "", 3, {busy3_63975}, 2))}; invoke(t140076, NM(52), SITE(95071), t140077, uint32_t(1)); }); }); set(t_63972, NM(2989), t140078, SITE(95072)); t140078; });
}
// lap 65653
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value t_64146 = c[0]; Value v_64147 = c[1]; Value half5_64148 = c[2]; Value R3_64149 = c[3]; 
Value d_64150 = ({ const Value t140308[] = {Value((num(t_64146) * num(v_64147))), Value(({ double t140309 = (4.0 * num(half5_64148)); (t140309 + (G.TAU35_2031 * num(R3_64149))); }))}; call(G.mod_2032, undefined, t140308, uint32_t(2)); });
if (({ Value t140310 = d_64150; less(t140310, Value((2.0 * num(half5_64148))), 0); })) {
return listed({Value((num(d_64150) - num(half5_64148))), Value(0.0), Value(1.0)});
}
(void)(d_64150 = Value(({ Value t140311 = d_64150; (num(t140311) - (2.0 * num(half5_64148))); })));
if (({ Value t140312 = d_64150; less(t140312, Value((M_PI * num(R3_64149))), 0); })) {
{
double a3_64152 = (num(d_64150) / num(R3_64149));
return listed({add(half5_64148, Value((num(R3_64149) * std::sin(a3_64152)))), Value((num(R3_64149) * (1.0 - std::cos(a3_64152)))), Value(std::cos(a3_64152))});
}
}
(void)(d_64150 = Value(({ Value t140313 = d_64150; (num(t140313) - (M_PI * num(R3_64149))); })));
if (({ Value t140314 = d_64150; less(t140314, Value((2.0 * num(half5_64148))), 0); })) {
return listed({Value((num(half5_64148) - num(d_64150))), Value((2.0 * num(R3_64149))), Value((-1.0))});
}
double a2_64151 = (({ Value t140315 = d_64150; (num(t140315) - (2.0 * num(half5_64148))); }) / num(R3_64149));
return listed({Value(({ double t140316 = (-num(half5_64148)); (t140316 - (num(R3_64149) * std::sin(a2_64151))); })), Value((num(R3_64149) * (1.0 + std::cos(a2_64151)))), Value((-std::cos(a2_64151)))});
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
// function 66325
Value w10441(const Call& c) { (void)c;     Value a2_64621 = c[0]; 
return listed({listed({a2_64621, Value(0.0)}), listed({a2_64621, Value(12.0)})});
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
// balloons 67530
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_65389 = c[0]; Value q2_65390 = c[1]; Value T4_65391 = c[2]; 
Value h0_65392 = get(K_65389, NM(102), SITE(97243)); double calm2_65393 = ({ double t143572 = ({ Value t143568 = ({ const Value t143566[] = {h0_65392, Value(5.0), Value(5.6)}; call(G.ease_223, undefined, t143566, uint32_t(3)); }); (num(t143568) * (1.0 - num(({ const Value t143567[] = {h0_65392, Value(10.0), Value(11.0)}; call(G.ease_223, undefined, t143567, uint32_t(3)); })))); }); (t143572 + ({ Value t143571 = ({ const Value t143569[] = {h0_65392, Value(16.4), Value(17.2)}; call(G.ease_223, undefined, t143569, uint32_t(3)); }); (num(t143571) * (1.0 - num(({ const Value t143570[] = {h0_65392, Value(20.0), Value(20.8)}; call(G.ease_223, undefined, t143570, uint32_t(3)); })))); })); });
if ((calm2_65393 < 0.03)) {
return undefined;
}
(void)({ const Value t143573 = get(K_65389, NM(128), SITE(97244)); const Value t143575 = get(t143573, NM(45), SITE(97245)); const double t143576 = (num(t143575) * calm2_65393); set(t143573, NM(45), Value(t143576), SITE(97246)); t143576; });
Value P14_65394 = f126(K_65389, T4_65391, undefined); Value t_65395 = get(K_65389, NM(123), SITE(97247));
{ Box* e_65396 = box(Value(0.0));
for (bool t143577 = false;; t143577 = true) { if (t143577) { e_65396 = box(e_65396->v); (e_65396->v = Value((num(e_65396->v) + 1.0)));
 } if (!less(e_65396->v, Value(6.0), 0)) break;
{
double a2_65398 = ({ double t143579 = ((-110.0) + (220.0 * num(f10572(1.0, q2_65390, e_65396)))); (t143579 + (9.0 * std::sin(num(({ double t143578 = (num(t_65395) * 0.03); add(Value(t143578), e_65396->v); }))))); }); double b_65399 = ({ double t143581 = (22.0 + (70.0 * num(f10572(2.0, q2_65390, e_65396)))); (t143581 + (3.0 * std::sin(({ double t143580 = (num(t_65395) * 0.08); (t143580 + (num(e_65396->v) * 2.0)); })))); }); double r_65400 = (7.6 + (2.0 * num(f10572(3.0, q2_65390, e_65396)))); Value c1_65401 = ({ Value t143582 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143582, e_65396->v); }); Value c2_65402 = ({ Value t143583 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143583, Jmod(num(e_65396->v), 3.0)); });
Value L3_65403 = Value(array());
{ double k_65406 = 0.0;
for (; (k_65406 <= 14.0); (k_65406 = (k_65406 + 1.0))) {
{
double u_65407 = ((-0.62) + (((M_PI + 1.24) * k_65406) / 14.0));
(void)({ const Value t143585 = L3_65403; ({ const Value t143586[] = {listed({Value((a2_65398 + (r_65400 * std::cos(u_65407)))), Value((b_65399 + ((r_65400 * 1.04) * std::sin(u_65407))))})}; invoke(t143585, NM(2), SITE(97248), t143586, uint32_t(1)); }); });
}
} }
(void)({ const Value t143587 = L3_65403; ({ const Value t143588[] = {listed({Value((a2_65398 - (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))}), listed({Value((a2_65398 + (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))})}; invoke(t143587, NM(2), SITE(97249), t143588, uint32_t(2)); }); });
(void)({ const Value t143589 = P14_65394; ({ const Value t143590[] = {L3_65403, c1_65401}; invoke(t143589, NM(245), SITE(97250), t143590, uint32_t(2)); }); });
(void)({ const Value t143591 = P14_65394; ({ const Value t143592[] = {listed({listed({Value((a2_65398 - (r_65400 * 0.36))), Value((b_65399 + (r_65400 * 0.96)))}), listed({Value((a2_65398 + (r_65400 * 0.36))), Value((b_65399 + (r_65400 * 0.96)))}), listed({Value((a2_65398 + (r_65400 * 0.44))), Value(b_65399)}), listed({Value((a2_65398 + (r_65400 * 0.08))), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - (r_65400 * 0.08))), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - (r_65400 * 0.44))), Value(b_65399)})}), c2_65402, Value(false)}; invoke(t143591, NM(245), SITE(97251), t143592, uint32_t(3)); }); });
(void)({ const Value t143593 = P14_65394; ({ const Value t143594[] = {listed({listed({Value((a2_65398 + (r_65400 * 0.4))), Value((b_65399 + (r_65400 * 0.9)))}), listed({Value((a2_65398 + r_65400)), Value(b_65399)}), listed({Value((a2_65398 + (r_65400 * 0.7))), Value((b_65399 - (r_65400 * 0.6)))}), listed({Value((a2_65398 + (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))}), listed({Value((a2_65398 + (r_65400 * 0.7))), Value(b_65399)})}), Value(0.16)}; invoke(t143593, NM(250), SITE(97252), t143594, uint32_t(2)); }); });
(void)({ const Value t143595 = P14_65394; ({ const Value t143596[] = {listed({listed({listed({Value((a2_65398 - 0.8)), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - 0.6)), Value((b_65399 - (r_65400 * 1.7)))})}), listed({listed({Value((a2_65398 + 0.8)), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 + 0.6)), Value((b_65399 - (r_65400 * 1.7)))})})}), get(P14_65394, NM(239), SITE(97253)), Value(0.7)}; invoke(t143595, NM(246), SITE(97254), t143596, uint32_t(3)); }); });
(void)({ const Value t143597 = P14_65394; ({ const Value t143598[] = {Value((a2_65398 - 0.8)), Value(((b_65399 - (r_65400 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143597, NM(82), SITE(97255), t143598, uint32_t(5)); }); });
double on13_65404 = (Jmax(0.0, (std::sin(({ double t143599 = (num(t_65395) * 0.5); (t143599 + (num(e_65396->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65404 > 0.02)) {
(void)({ const Value t143600 = P14_65394; ({ const Value t143601[] = {Value(a2_65398), Value((b_65399 - (r_65400 * 1.1))), Value((r_65400 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65404) * (0.4 + (0.6 * num(get(get(K_65389, NM(171), SITE(97256)), NM(203), SITE(97257)))))))}; invoke(t143600, NM(259), SITE(97258), t143601, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// far3 69744
Value w10759(const Call& c) { (void)c;     Value g_66456 = c[0]; Value l_66457 = c[1]; 
(void)({ const Value t146237 = l_66457; set(g_66456, NM(337), t146237, SITE(98872)); t146237; });
return g_66456;
}
// function 70331
Value w10861(const Call& c) { (void)c;   const Value T4_66868 = c.fn->held_()[0]; const Value K_66866 = c.fn->held_()[1]; const Value q2_66867 = c.fn->held_()[2]; const Value P14_66869 = c.fn->held_()[3];  const Value t146807 = listOf(c[0]); Value a2_66872 = element(t146807, 0.0); Value b_66873 = element(t146807, 1.0); Value j_66874 = c[1]; 
return ({ const bool t146815 = less(({ const Value t146808 = T4_66868; ({ const Value t146809[] = {add(Value(9.0), j_66874)}; invoke(t146808, NM(126), SITE(99095), t146809, uint32_t(1)); }); }), Value(0.85), 0); !t146815 ? Value(t146815) : ({ const Value t146810 = K_66866; ({ const Value t146811[] = {TX(7946), add(get(q2_66867, NM(77), SITE(99096)), a2_66872), get(q2_66867, NM(108), SITE(99097)), made(SHAPE(1726), {Value((truthy(double(i32(num(j_66874)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146812 = P14_66869; ({ const Value t146813[] = {b_66873}; invoke(t146812, NM(241), SITE(99098), t146813, uint32_t(1)); }); }), Value(((std::sin(({ double t146814 = (num(get(K_66866, NM(123), SITE(99099))) * 0.5); (t146814 + (num(j_66874) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146810, NM(946), SITE(99100), t146811, uint32_t(4)); }); }); });
}
// leopard 70386
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66922 = c[0]; Value q2_66923 = c[1]; Value T4_66924 = c[2]; 
Value P14_66925 = ({ const Value t146888[] = {K_66922, q2_66923, T4_66924}; call(G.straight2_2158, undefined, t146888, uint32_t(3)); }); Value wood4_66926 = ({ const Value t146889 = T4_66924; ({ const Value t146890[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146889, NM(161), SITE(99137), t146890, uint32_t(1)); }); });
(void)({ const Value t146891 = P14_66925; ({ const Value t146892[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66926, Value(Jmax(2.4, (0.3 * num(get(P14_66925, NM(235), SITE(99138))))))}; invoke(t146891, NM(246), SITE(99139), t146892, uint32_t(3)); }); });
(void)({ Value t146893 = get(q2_66923, NM(77), SITE(99140)); Value t146894 = add(get(q2_66923, NM(108), SITE(99141)), Value(0.5)); Value t146895 = get(q2_66923, NM(110), SITE(99142)); f2606(K_66922, TX(73), t146893, t146894, Value(6.6), t146895, Value(function(w10876, "", 1, {T4_66924}, 2)), undefined, undefined); });
(void)({ const Value t146896 = K_66922; ({ const Value t146897[] = {TX(7953), Value((num(get(q2_66923, NM(77), SITE(99143))) - 1.2)), get(q2_66923, NM(108), SITE(99144)), made(SHAPE(1732), {Value((-1.0)), ({ const Value t146898 = P14_66925; ({ const Value t146899[] = {Value(2.45)}; invoke(t146898, NM(241), SITE(99145), t146899, uint32_t(1)); }); }), Value((num(get(K_66922, NM(123), SITE(99146))) * 0.7))})}; invoke(t146896, NM(946), SITE(99147), t146897, uint32_t(4)); }); });
return undefined;
}
// charcoal 70610
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67106 = c[0]; Value q2_67107 = c[1]; Value T4_67108 = c[2]; 
Value P14_67109 = ({ const Value t147454[] = {K_67106, q2_67107, T4_67108}; call(G.straight2_2158, undefined, t147454, uint32_t(3)); });
{ double e_67110 = 0.0;
for (; (e_67110 < 5.0); (e_67110 = (e_67110 + 1.0))) {
{
double a2_67111 = ((-1.8) + (e_67110 * 0.8)); double h4_67112 = (1.0 + (0.2 * num(({ const Value t147456 = T4_67108; ({ const Value t147457[] = {Value((e_67110 + 5.0))}; invoke(t147456, NM(126), SITE(99491), t147457, uint32_t(1)); }); }))));
(void)({ const Value t147458 = P14_67109; ({ const Value t147459[] = {listed({listed({Value((a2_67111 - 0.3)), Value(0.0)}), listed({Value((a2_67111 - 0.34)), Value((h4_67112 * 0.7))}), listed({Value((a2_67111 - 0.2)), Value(h4_67112)}), listed({Value((a2_67111 + 0.2)), Value(h4_67112)}), listed({Value((a2_67111 + 0.34)), Value((h4_67112 * 0.7))}), listed({Value((a2_67111 + 0.3)), Value(0.0)})}), ({ const Value t147460 = T4_67108; ({ const Value t147461[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t147460, NM(161), SITE(99492), t147461, uint32_t(1)); }); })}; invoke(t147458, NM(245), SITE(99493), t147459, uint32_t(2)); }); });
(void)({ const Value t147462 = P14_67109; ({ const Value t147463[] = {listed({listed({Value((a2_67111 - 0.2)), Value(h4_67112)}), listed({Value((a2_67111 - 0.1)), Value((h4_67112 + 0.2))}), listed({Value((a2_67111 + 0.12)), Value((h4_67112 + 0.2))}), listed({Value((a2_67111 + 0.2)), Value(h4_67112)})}), ({ const Value t147464 = T4_67108; ({ const Value t147465[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t147464, NM(161), SITE(99494), t147465, uint32_t(1)); }); })}; invoke(t147462, NM(245), SITE(99495), t147463, uint32_t(2)); }); });
}
} }
(void)({ const Value t147466[] = {K_67106, ({ const Value t147467[] = {K_67106, get(q2_67107, NM(110), SITE(99496)), Value((-1.3))}; call(G.day10_2141, undefined, t147467, uint32_t(3)); }), Value(function(w10911, "", 0, {K_67106, q2_67107}, 2))}; call(G.show_2143, undefined, t147466, uint32_t(3)); });
return undefined;
}
// look2 71978
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value i_67766 = c[0]; 
return ({ Value t149536 = G.LOOKS_2192; element(t149536, Jmod(num(({ const Value t149535 = get(i_67766, NM(106), SITE(100909)); truthy(t149535) ? t149535 : Value(0.0); })), 3.0)); });
}
// room 71980
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value i_67767 = c[0]; 
return ({ const Value t149539 = ({ Value t149538 = made(SHAPE(1758), {made(SHAPE(1759), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1614), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149538, ({ const Value t149537[] = {i_67767}; call(G.look2_2193, undefined, t149537, uint32_t(1)); })); }); truthy(t149539) ? t149539 : made(SHAPE(1759), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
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
// function 72353
Value w11081(const Call& c) { (void)c;     Value v_67962 = c[0]; 
return Value((num(v_67962) * 0.88));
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
// louvre 75742
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69536 = c[0]; Value P14_69537 = c[1]; Value a2_69538 = c[2]; Value b_69539 = c[3]; Value w_69540 = c[4]; Value h4_69541 = c[5]; Value col_69542 = c[6]; Value k_69543 = c[7]; Value big3_69544 = c[8]; 
(void)({ const Value t154376 = P14_69537; ({ const Value t154377[] = {a2_69538, b_69539, w_69540, h4_69541, (less(k_69543, Value(0.5), 0) ? ({ const Value t154378[] = {K_69536, Value((num(k_69543) * 2.0))}; call(G.pane3_2237, undefined, t154378, uint32_t(2)); }) : col_69542)}; invoke(t154376, NM(82), SITE(104005), t154377, uint32_t(5)); }); });
if (less(k_69543, Value(0.5), 0)) {
{
(void)({ const Value t154379 = P14_69537; ({ const Value t154380[] = {Value((num(a2_69538) - (num(w_69540) * 0.42))), b_69539, Value((num(w_69540) * 0.42)), h4_69541, col_69542}; invoke(t154379, NM(82), SITE(104006), t154380, uint32_t(5)); }); });
(void)({ const Value t154381 = P14_69537; ({ const Value t154382[] = {add(a2_69538, w_69540), b_69539, Value((num(w_69540) * 0.42)), h4_69541, col_69542}; invoke(t154381, NM(82), SITE(104007), t154382, uint32_t(5)); }); });
}
}
if (truthy(big3_69544)) {
{
Value l_69545 = Value(array());
{ double e_69546 = 1.0;
for (; (e_69546 < 6.0); (e_69546 = (e_69546 + 1.0))) {
(void)({ const Value t154384 = l_69545; ({ const Value t154385[] = {listed({listed({add(a2_69538, Value((less(k_69543, Value(0.5), 0) ? ((-num(w_69540)) * 0.42) : 0.0))), add(b_69539, Value(((num(h4_69541) * e_69546) / 6.0)))}), listed({add(a2_69538, (less(k_69543, Value(0.5), 0) ? Value(0.0) : w_69540)), add(b_69539, Value(((num(h4_69541) * e_69546) / 6.0)))})})}; invoke(t154384, NM(2), SITE(104008), t154385, uint32_t(1)); }); });
} }
if (less(k_69543, Value(0.5), 0)) {
{ double e_69547 = 1.0;
for (; (e_69547 < 6.0); (e_69547 = (e_69547 + 1.0))) {
(void)({ const Value t154387 = l_69545; ({ const Value t154388[] = {listed({listed({add(a2_69538, w_69540), add(b_69539, Value(((num(h4_69541) * e_69547) / 6.0)))}), listed({add(a2_69538, Value((num(w_69540) * 1.42))), add(b_69539, Value(((num(h4_69541) * e_69547) / 6.0)))})})}; invoke(t154387, NM(2), SITE(104009), t154388, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154389 = l_69545; ({ const Value t154390[] = {listed({listed({add(a2_69538, Value((num(w_69540) / 2.0))), b_69539}), listed({add(a2_69538, Value((num(w_69540) / 2.0))), add(b_69539, h4_69541)})})}; invoke(t154389, NM(2), SITE(104010), t154390, uint32_t(1)); }); });
}
(void)({ const Value t154391 = P14_69537; ({ const Value t154392[] = {l_69545, ({ const Value t154393[] = {K_69536, Value(0.26)}; call(G.shade5_2310, undefined, t154393, uint32_t(2)); }), Value(0.6)}; invoke(t154391, NM(246), SITE(104011), t154392, uint32_t(3)); }); });
}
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
// ridge4 77196
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70359 = c[0]; Value k_70360 = c[1]; Value x_70361 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156876[] = {sd_70359, k_70360, x_70361}; call(G.noise_225, undefined, t156876, uint32_t(3)); })))));
}
// function 77852
Value w11457(const Call& c) { (void)c;     Value __70582 = c[0]; Value e_70583 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70583) * 2.0)))}), listed({Value(((-134.0) + (num(e_70583) * 13.0))), Value(15.0)})});
}
// function 77852
Value w11458(const Call& c) { (void)c;     Value __70584 = c[0]; Value e_70585 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70585) * 2.0)))}), listed({Value((134.0 - (num(e_70585) * 13.0))), Value(15.0)})});
}
// r 80408
Value f11676(double n3_71586, Value sd_71568, Box* e_71583) { Globals& G = *now_; 
return ({ const Value t160138[] = {sd_71568, add(Value(300.0), e_71583->v), Value(n3_71586)}; call(G.hash_224, undefined, t160138, uint32_t(3)); });
}
// function 80487
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value e_71673 = c[0]; 
return ({ const Value t160217 = ({ const Value t160216[] = {e_71673}; call(G.early_2443, undefined, t160216, uint32_t(1)); }); !truthy(t160217) ? t160217 : Value(less(get(get(e_71673, NM(120), SITE(107387)), NM(103), SITE(107388)), Value(0.3), 0)); });
}
// function 81270
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71701 = c[0]; 
Value K_71702 = ({ const Value t160229[] = {K0_71701}; call(G.onPavement_2204, undefined, t160229, uint32_t(1)); }); Value t_71703 = ({ const Value t160230 = get(K_71702, NM(197), SITE(107398)); ({ const Value t160231[] = {Value(function(w11723, "", 1, {K_71702}, 2))}; invoke(t160230, NM(355), SITE(107399), t160231, uint32_t(1)); }); }); Value look7_71704 = ({ const Value t160236 = t_71703; !truthy(t160236) ? t160236 : get(({ Value t160235 = get(K_71702, NM(372), SITE(107400)); element(t160235, get(({ const Value t160232 = get(K_71702, NM(119), SITE(107401)); ({ const Value t160233[] = {Value((num(({ Value t160234 = get(t_71703, NM(77), SITE(107402)); add(t160234, get(t_71703, NM(75), SITE(107403))); })) / 2.0))}; invoke(t160232, NM(87), SITE(107404), t160233, uint32_t(1)); }); }), NM(89), SITE(107405))); }), NM(91), SITE(107406)); });
if ((equal(look7_71704, TX(1981)) || equal(look7_71704, TX(8134)))) {
(void)({ const Value t160237[] = {K_71702, look7_71704}; call(G.fronts10_2431, undefined, t160237, uint32_t(2)); });
} else {
(void)({ const Value t160238 = G.more4_2337; ({ const Value t160239[] = {K_71702}; invoke(t160238, NM(1367), SITE(107407), t160239, uint32_t(1)); }); });
}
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
// function 84357
Value w11954(const Call& c) { (void)c;   const Value a2_73192 = c.fn->held_()[0]; const Value b_73193 = c.fn->held_()[1]; const Value n3_73194 = c.fn->held_()[2]; const Value y02_73195 = c.fn->held_()[3]; const Value y12_73196 = c.fn->held_()[4];  Value __73197 = c[0]; Value e_73198 = c[1]; 
return listed({listed({add(a2_73192, Value((((num(b_73193) - num(a2_73192)) * num(e_73198)) / num(n3_73194)))), y02_73195}), listed({add(a2_73192, Value((((num(b_73193) - num(a2_73192)) * num(e_73198)) / num(n3_73194)))), y12_73196})});
}
// edge5 84926
Value f12004(double k_73594, double e_73595, Value sd_73579, Value i_73569, double zn_73578, double zf_73577) { Globals& G = *now_; 
double g2_73596 = ((e_73595 / 48.0) * G.TAU43_2531); double q2_73597 = (k_73594 * (1.0 + (0.12 * num(({ const Value t165826[] = {sd_73579, Value((1780.0 + double(i32(num(get(i_73569, NM(106), SITE(110735)))) & i32(63.0)))), Value((((std::cos(g2_73596) * 1.6) + 5.0) + std::sin(g2_73596)))}; call(G.noise_225, undefined, t165826, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73596) * 46.0) * q2_73597)), ({ const Value t165827[] = {Value(zn_73578), Value(zf_73577), ({ const Value t165828[] = {Value((0.5 + ((0.5 * std::sin(g2_73596)) * q2_73597))), Value((-0.03)), Value(1.05)}; call(G.clamp4_220, undefined, t165828, uint32_t(3)); })}; call(G.mix3_221, undefined, t165827, uint32_t(3)); })});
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
// function 86376
Value w12155(const Call& c) { (void)c;     Value e_74435 = c[0]; 
return Value(less(get(get(e_74435, NM(120), SITE(112040)), NM(103), SITE(112041)), Value(0.3), 0));
}
// flight2 88429
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value t_75220 = c[0]; Value T4_75221 = c[1]; 
double u_75222 = Jmod((Jmod((num(t_75220) / num(T4_75221)), 1.0) + 1.0), 1.0);
return made(SHAPE(1838), {Value(u_75222), Value(std::floor((num(t_75220) / num(T4_75221)))), Value((((((G.G8_2699 / 2.0) * num(T4_75221)) * num(T4_75221)) * u_75222) * (1.0 - u_75222)))});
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
// solar 93094
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76340 = c[0]; Value i_76341 = c[1]; Value T4_76342 = c[2]; 
Value P14_76343 = ({ const Value t172524[] = {K_76340, i_76341, T4_76342}; call(G.begin2_2897, undefined, t172524, uint32_t(3)); }); Value mat5_76344 = ({ const Value t172525[] = {K_76340, T4_76342}; call(G.matOf_2914, undefined, t172525, uint32_t(2)); }); const Value t172526 = K_76340; needObject(t172526); Value L3_76345 = get(t172526, NM(171), SITE(114569)); Value c2_76346 = get(t172526, NM(128), SITE(114570)); Value a2_76347 = ({ const Value t172527[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76340, NM(321), SITE(114571)), NM(262), SITE(114572)), NM(324), SITE(114573))))))), Value(0.35), Value(1.2)}; call(G.clamp4_220, undefined, t172527, uint32_t(3)); });
{ double row7_76348 = 1.0;
for (; (row7_76348 >= 0.0); (row7_76348 = (row7_76348 - 1.0))) {
{ double e_76349 = (-4.0);
for (; (e_76349 <= 4.0); (e_76349 = (e_76349 + 1.0))) {
{
double x_76350 = ({ double t172530 = (e_76349 * 9.0); (t172530 + (row7_76348 * 4.0)); }); double y_76351 = (3.4 + (row7_76348 * 2.2)); double w_76352 = 3.8; double h4_76353 = ((2.4 * std::sin(num(a2_76347))) + 0.5); double k_76354 = (num(get(L3_76345, NM(84), SITE(114574))) * 0.9);
(void)({ const Value t172531 = P14_76343; ({ const Value t172532[] = {listed({listed({listed({Value(x_76350), Value((row7_76348 * 1.2))}), listed({Value(x_76350), Value(y_76351)})})}), null, Value(1.2)}; invoke(t172531, NM(246), SITE(114575), t172532, uint32_t(3)); }); });
(void)({ const Value t172533 = P14_76343; ({ const Value t172534[] = {listed({listed({Value((x_76350 - w_76352)), Value(((y_76351 - h4_76353) + (k_76354 * 0.5)))}), listed({Value((x_76350 - w_76352)), Value(((y_76351 + h4_76353) + (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value(((y_76351 + h4_76353) - (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value(((y_76351 - h4_76353) - (k_76354 * 0.5)))})}), ({ const Value t172535[] = {G.SOLAR_2896}; call(mat5_76344, undefined, t172535, uint32_t(1)); })}; invoke(t172533, NM(245), SITE(114576), t172534, uint32_t(2)); }); });
(void)({ const Value t172536 = c2_76346; const Value t172538 = get(t172536, NM(45), SITE(114577)); const double t172539 = (num(t172538) * 0.55); set(t172536, NM(45), Value(t172539), SITE(114578)); t172539; });
(void)({ const Value t172540 = P14_76343; ({ const Value t172541[] = {({ Arr* t172542 = array(2); t172542->push(listed({listed({Value((x_76350 - w_76352)), Value((y_76351 + (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value((y_76351 - (k_76354 * 0.5)))})})); spread(t172542, ({ const Value t172543 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172544[] = {Value(function(w12614, "", 1, {Value(x_76350), Value(w_76352), Value(y_76351), Value(h4_76353), Value(k_76354)}, 2))}; invoke(t172543, NM(16), SITE(114579), t172544, uint32_t(1)); }); })); Value{t172542}; }), ({ const Value t172545 = T4_76342; ({ const Value t172546[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172545, NM(240), SITE(114580), t172546, uint32_t(1)); }); }), Value(0.7)}; invoke(t172540, NM(246), SITE(114581), t172541, uint32_t(3)); }); });
(void)({ const Value t172547 = c2_76346; const Value t172549 = get(t172547, NM(45), SITE(114582)); const double t172550 = (num(t172549) / 0.55); set(t172547, NM(45), Value(t172550), SITE(114583)); t172550; });
if (less(get(L3_76345, NM(282), SITE(114584)), Value(0.1), 1)) {
{
(void)({ const Value t172553 = ({ const Value t172551 = K_76340; ({ const Value t172552[] = {G.WHITE22_2887, Value((0.22 * num(get(L3_76345, NM(282), SITE(114585)))))}; invoke(t172551, NM(233), SITE(114586), t172552, uint32_t(2)); }); }); set(c2_76346, NM(25), t172553, SITE(114587)); t172553; });
(void)({ const Value t172554 = c2_76346; invoke(t172554, NM(159), SITE(114588), nullptr, uint32_t(0)); });
(void)({ const Value t172555 = c2_76346; ({ const Value t172556[] = {({ const Value t172557 = P14_76343; ({ const Value t172558[] = {Value((x_76350 - w_76352))}; invoke(t172557, NM(83), SITE(114589), t172558, uint32_t(1)); }); }), ({ const Value t172559 = P14_76343; ({ const Value t172560[] = {Value(((y_76351 + h4_76353) + (k_76354 * 0.5)))}; invoke(t172559, NM(241), SITE(114590), t172560, uint32_t(1)); }); })}; invoke(t172555, NM(166), SITE(114591), t172556, uint32_t(2)); }); });
(void)({ const Value t172561 = c2_76346; ({ const Value t172562[] = {({ const Value t172563 = P14_76343; ({ const Value t172564[] = {Value((x_76350 - (w_76352 * 0.2)))}; invoke(t172563, NM(83), SITE(114592), t172564, uint32_t(1)); }); }), ({ const Value t172565 = P14_76343; ({ const Value t172566[] = {Value((y_76351 + h4_76353))}; invoke(t172565, NM(241), SITE(114593), t172566, uint32_t(1)); }); })}; invoke(t172561, NM(165), SITE(114594), t172562, uint32_t(2)); }); });
(void)({ const Value t172567 = c2_76346; ({ const Value t172568[] = {({ const Value t172569 = P14_76343; ({ const Value t172570[] = {Value((x_76350 - (w_76352 * 0.7)))}; invoke(t172569, NM(83), SITE(114595), t172570, uint32_t(1)); }); }), ({ const Value t172571 = P14_76343; ({ const Value t172572[] = {Value((y_76351 - h4_76353))}; invoke(t172571, NM(241), SITE(114596), t172572, uint32_t(1)); }); })}; invoke(t172567, NM(165), SITE(114597), t172568, uint32_t(2)); }); });
(void)({ const Value t172573 = c2_76346; ({ const Value t172574[] = {({ const Value t172575 = P14_76343; ({ const Value t172576[] = {Value((x_76350 - w_76352))}; invoke(t172575, NM(83), SITE(114598), t172576, uint32_t(1)); }); }), ({ const Value t172577 = P14_76343; ({ const Value t172578[] = {Value(((y_76351 - h4_76353) + (k_76354 * 0.5)))}; invoke(t172577, NM(241), SITE(114599), t172578, uint32_t(1)); }); })}; invoke(t172573, NM(165), SITE(114600), t172574, uint32_t(2)); }); });
(void)({ const Value t172579 = c2_76346; invoke(t172579, NM(161), SITE(114601), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172580 = P14_76343; ({ const Value t172581[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172582[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76344, undefined, t172582, uint32_t(1)); })}; invoke(t172580, NM(82), SITE(114602), t172581, uint32_t(5)); }); });
(void)({ const Value t172583[] = {K_76340, P14_76343, Value((-43.0)), Value(3.5), G.MINT2_2893, Value(0.8)}; call(G.c4_2916, undefined, t172583, uint32_t(6)); });
return undefined;
}
// flat6 93683
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value X_76709 = c[0]; Value z_76710 = c[1]; Value base10_76711 = c[2]; Value k_76712 = c[3]; Value sd_76713 = c[4]; 
Value n3_76714 = ({ const Value t173478[] = {sd_76713, k_76712, X_76709, Value(((num(z_76710) * 0.42) + 230.0)), Value(((num(z_76710) * 0.15) + 70.0)), Value(((num(z_76710) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173478, uint32_t(6)); });
return Value(({ double t173485 = ({ double t173481 = ({ double t173480 = (num(base10_76711) - 0.3); (t173480 - (2.5 * num(({ const Value t173479[] = {z_76710, Value(70.0), Value(200.0)}; call(G.ease_223, undefined, t173479, uint32_t(3)); })))); }); (t173481 + ((Jmin(num(z_76710), 1600.0) * 0.006) * num(n3_76714))); }); (t173485 + (less(z_76710, Value(3000.0), 1) ? ({ double t173484 = (num(z_76710) * 0.05); (t173484 * num(({ const Value t173482[] = {({ const Value t173483[] = {n3_76714, Value((-0.3)), Value(0.7)}; call(G.ease_223, undefined, t173483, uint32_t(3)); })}; call(G.S12_2927, undefined, t173482, uint32_t(1)); }))); }) : 0.0)); }));
}
// suburb 95507
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77388 = c[0]; Value P14_77389 = c[1]; Value r_77390 = c[2]; Value i_77391 = c[3]; Value G16_77392 = c[4]; Value X_77393 = c[5]; 
Value u_77394 = ({ const Value t174581[] = {Value(1.0)}; call(r_77390, undefined, t174581, uint32_t(1)); }); double n3_77395 = ((std::fabs(num(i_77391)) * 4.0) + 7.0);
if (less(u_77394, Value(0.14), 0)) {
(void)({ const Value t174582[] = {K_77388, P14_77389, Value(0.5), Value((num(G16_77392) - 2.0)), Value(n3_77395), X_77393, Value((3.0 + double(i32((num(({ const Value t174583[] = {Value(2.0)}; call(r_77390, undefined, t174583, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174582, uint32_t(7)); });
} else {
if (less(u_77394, Value(0.24), 0)) {
{
(void)f3490(K_77388, P14_77389, 0.4, (num(G16_77392) - 0.8), n3_77395, X_77393);
}
} else {
if (less(u_77394, Value(0.3), 0)) {
{
(void)({ const Value t174584[] = {K_77388, P14_77389, Value(0.0), Value((num(G16_77392) * 0.6)), Value(n3_77395), X_77393}; call(G.oldshop_3043, undefined, t174584, uint32_t(6)); });
(void)f3452(K_77388, P14_77389, Value((num(G16_77392) * 0.68)), Value(n3_77395), MISSING);
}
} else {
{
(void)({ const Value t174585[] = {K_77388, P14_77389, Value(0.4), Value((num(G16_77392) - 0.8)), Value(n3_77395), X_77393}; call(G.villa_3048, undefined, t174585, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 96343
Value w12837(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77548 = c.fn->held_()[0]; const Value P14_77549 = c.fn->held_()[1]; const Value seed2_77551 = c.fn->held_()[2];  const Value t174831 = listOf(c[0]); Value a2_77552 = element(t174831, 0.0); Value h4_77553 = element(t174831, 1.0); Value n3_77554 = element(t174831, 2.0); Value e_77555 = c[1]; 
return ({ const Value t174832[] = {K_77548, P14_77549, a2_77552, h4_77553, n3_77554, ({ const Value t174833[] = {add(seed2_77551, e_77555), Value(6.0)}; call(G.mod2_3016, undefined, t174833, uint32_t(2)); })}; call(G.grow2_3003, undefined, t174832, uint32_t(6)); });
}
// X 97219
double f12863(double x_77768, double k_77766) { 
return (x_77768 * k_77766);
}
// g 97276
Value f12870(Value u_77808, double dir_77806) { 
return listed({Value((dir_77806 * ({ double t175562 = ((-15.0) + (33.0 * num(u_77808))); (t175562 - ((7.0 * std::sin((num(u_77808) * 3.2))) * num(u_77808))); }))), Value(({ double t175563 = ((9.4 * num(u_77808)) * num(u_77808)); (t175563 + (1.2 * num(u_77808))); }))});
}
// fire3 97922
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78278 = c[0]; Value P14_78279 = c[1]; Value a2_78280 = c[2]; Value s2_78281 = c[3]; 
Value n3_78282 = ({ const Value t176981[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(5.0), Value((num(get(K_78278, NM(123), SITE(116858))) * 4.0))}; call(G.noise_225, undefined, t176981, uint32_t(3)); });
Value n22_78283 = ({ const Value t176982[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(9.0), Value((num(get(K_78278, NM(123), SITE(116859))) * 5.0))}; call(G.noise_225, undefined, t176982, uint32_t(3)); }); double t_78284 = (0.06 * num(({ const Value t176983[] = {Value(double(i32(num(s2_78281)) & i32(63.0))), Value(2.0), Value((num(get(K_78278, NM(123), SITE(116860))) * 3.0))}; call(G.noise_225, undefined, t176983, uint32_t(3)); })));
(void)({ const Value t176984 = P14_78279; ({ const Value t176985[] = {listed({listed({Value((num(a2_78280) - 0.3)), Value(0.1)}), listed({Value((num(a2_78280) - 0.44)), Value(0.34), Value((num(a2_78280) - 0.2)), Value((0.56 + (0.12 * num(n22_78283))))}), listed({Value((num(a2_78280) - 0.2)), Value(0.4), Value((num(a2_78280) - 0.08)), Value(0.44)}), listed({Value((num(a2_78280) - 0.08)), Value(0.7), add(add(a2_78280, Value(0.04)), Value(t_78284)), Value((0.9 + (0.2 * num(n3_78282))))}), listed({add(a2_78280, Value(0.06)), Value(0.6), add(a2_78280, Value(0.16)), Value(0.46)}), listed({add(a2_78280, Value(0.24)), Value(0.5), add(a2_78280, Value(0.24)), Value((0.66 - (0.1 * num(n22_78283))))}), listed({add(a2_78280, Value(0.44)), Value(0.4), add(a2_78280, Value(0.3)), Value(0.1)})}), ({ const Value t176986 = K_78278; ({ const Value t176987[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t176986, NM(233), SITE(116861), t176987, uint32_t(2)); }); }), Value(false)}; invoke(t176984, NM(481), SITE(116862), t176985, uint32_t(3)); }); });
(void)({ const Value t176988 = P14_78279; ({ const Value t176989[] = {listed({listed({Value((num(a2_78280) - 0.16)), Value(0.1)}), listed({Value((num(a2_78280) - 0.22)), Value(0.3), Value((num(a2_78280) - 0.02)), Value((0.5 + (0.1 * num(n3_78282))))}), listed({add(a2_78280, Value(0.2)), Value(0.32), add(a2_78280, Value(0.16)), Value(0.1)})}), ({ const Value t176990 = K_78278; ({ const Value t176991[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t176990, NM(233), SITE(116863), t176991, uint32_t(2)); }); }), Value(false)}; invoke(t176988, NM(481), SITE(116864), t176989, uint32_t(3)); }); });
(void)({ const Value t176992 = P14_78279; ({ const Value t176993[] = {listed({listed({listed({Value((num(a2_78280) - 0.5)), Value(0.05)}), listed({add(a2_78280, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78280) - 0.5)), Value(0.16)}), listed({add(a2_78280, Value(0.5)), Value(0.05)})})}), ({ const Value t176995 = ({ const Value t176994[] = {K_78278}; call(G.near6_2235, undefined, t176994, uint32_t(1)); }); ({ const Value t176996[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t176995, undefined, t176996, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78279, NM(235), SITE(116865))))))}; invoke(t176992, NM(246), SITE(116866), t176993, uint32_t(3)); }); });
(void)({ const Value t176997[] = {K_78278, ({ const Value t176998 = P14_78279; ({ const Value t176999[] = {a2_78280}; invoke(t176998, NM(83), SITE(116867), t176999, uint32_t(1)); }); }), ({ const Value t177000 = P14_78279; ({ const Value t177001[] = {Value(0.5)}; invoke(t177000, NM(241), SITE(116868), t177001, uint32_t(1)); }); }), Value(({ double t177002 = (3.0 + (0.5 * num(n3_78282))); (t177002 * num(get(P14_78279, NM(235), SITE(116869)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t177003[] = {K_78278}; call(G.eve3_2962, undefined, t177003, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t176997, uint32_t(6)); });
return undefined;
}
// policebox 98674
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78763 = c[0]; Value q2_78764 = c[1]; Value T4_78765 = c[2]; 
Value P14_78766 = ({ const Value t178293[] = {K_78763, T4_78765}; call(G.at7_3108, undefined, t178293, uint32_t(2)); }); Value f3_78767 = ({ const Value t178294[] = {K_78763}; call(G.near6_2235, undefined, t178294, uint32_t(1)); }); const Value t178295 = K_78763; needObject(t178295); Value L3_78768 = get(t178295, NM(171), SITE(117623));
(void)({ const Value t178296 = T4_78765; ({ const Value t178297[] = {get(T4_78765, NM(7), SITE(117624)), get(T4_78765, NM(8), SITE(117625)), Value(2.2)}; invoke(t178296, NM(315), SITE(117626), t178297, uint32_t(3)); }); });
(void)({ const Value t178298 = P14_78766; ({ const Value t178299[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178300[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78767, undefined, t178300, uint32_t(1)); })}; invoke(t178298, NM(82), SITE(117627), t178299, uint32_t(5)); }); });
(void)({ const Value t178301 = P14_78766; ({ const Value t178302[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178303 = K_78763; ({ const Value t178304[] = {({ const Value t178305 = K_78763; ({ const Value t178306[] = {({ const Value t178307 = L3_78768; ({ const Value t178308[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178307, NM(267), SITE(117628), t178308, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178309[] = {K_78763}; call(G.eve3_2962, undefined, t178309, uint32_t(1)); })))))}; invoke(t178305, NM(234), SITE(117629), t178306, uint32_t(3)); }); })}; invoke(t178303, NM(233), SITE(117630), t178304, uint32_t(1)); }); })}; invoke(t178301, NM(82), SITE(117631), t178302, uint32_t(5)); }); });
(void)({ const Value t178310 = P14_78766; ({ const Value t178311[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178312 = K_78763; ({ const Value t178313[] = {({ const Value t178314 = K_78763; ({ const Value t178315[] = {({ const Value t178316 = L3_78768; ({ const Value t178317[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178316, NM(267), SITE(117632), t178317, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178318[] = {K_78763}; call(G.eve3_2962, undefined, t178318, uint32_t(1)); })))))}; invoke(t178314, NM(234), SITE(117633), t178315, uint32_t(3)); }); })}; invoke(t178312, NM(233), SITE(117634), t178313, uint32_t(1)); }); })}; invoke(t178310, NM(82), SITE(117635), t178311, uint32_t(5)); }); });
(void)({ const Value t178319 = P14_78766; ({ const Value t178320[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178321[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78767, undefined, t178321, uint32_t(1)); })}; invoke(t178319, NM(82), SITE(117636), t178320, uint32_t(5)); }); });
(void)({ const Value t178322 = P14_78766; ({ const Value t178323[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178324[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78767, undefined, t178324, uint32_t(1)); })}; invoke(t178322, NM(82), SITE(117637), t178323, uint32_t(5)); }); });
(void)({ const Value t178325 = P14_78766; ({ const Value t178326[] = {TX(8656), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178327[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78767, undefined, t178327, uint32_t(1)); })}; invoke(t178325, NM(37), SITE(117638), t178326, uint32_t(5)); }); });
(void)({ const Value t178328 = P14_78766; ({ const Value t178329[] = {TX(8657), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178330[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78767, undefined, t178330, uint32_t(1)); })}; invoke(t178328, NM(37), SITE(117639), t178329, uint32_t(5)); }); });
(void)({ const Value t178331 = P14_78766; ({ const Value t178332[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178333 = K_78763; ({ const Value t178334[] = {({ const Value t178335 = K_78763; ({ const Value t178336[] = {({ const Value t178337 = L3_78768; ({ const Value t178338[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178337, NM(267), SITE(117640), t178338, uint32_t(1)); }); }), G.RED15_2946, Value((0.4 + (0.6 * num(({ const Value t178339[] = {K_78763}; call(G.eve3_2962, undefined, t178339, uint32_t(1)); })))))}; invoke(t178335, NM(234), SITE(117641), t178336, uint32_t(3)); }); })}; invoke(t178333, NM(233), SITE(117642), t178334, uint32_t(1)); }); })}; invoke(t178331, NM(231), SITE(117643), t178332, uint32_t(4)); }); });
(void)({ const Value t178340[] = {K_78763, ({ const Value t178341 = P14_78766; ({ const Value t178342[] = {Value(0.2)}; invoke(t178341, NM(83), SITE(117644), t178342, uint32_t(1)); }); }), ({ const Value t178343 = P14_78766; ({ const Value t178344[] = {Value(2.66)}; invoke(t178343, NM(241), SITE(117645), t178344, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78766, NM(235), SITE(117646))))), G.RED15_2946, Value((0.15 + (0.5 * num(({ const Value t178345[] = {K_78763}; call(G.eve3_2962, undefined, t178345, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t178340, uint32_t(6)); });
if (less(({ const Value t178346[] = {K_78763}; call(G.hourOf_2951, undefined, t178346, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178347 = K_78763; ({ const Value t178348[] = {Value((num(get(q2_78764, NM(77), SITE(117647))) - 1.1)), Value((num(get(q2_78764, NM(108), SITE(117648))) - 0.3)), ({ Obj* t178349 = object(5); copyInto(t178349, ({ const Value t178350 = K_78763; ({ const Value t178351[] = {get(q2_78764, NM(110), SITE(117649))}; invoke(t178350, NM(353), SITE(117650), t178351, uint32_t(1)); }); })); t178349->put(NM(130), TX(8658)); t178349->put(NM(131), TX(8659)); t178349->put(NM(143), Value(1.0)); t178349->put(NM(144), TX(8659)); Value{t178349}; })}; invoke(t178347, NM(125), SITE(117651), t178348, uint32_t(3)); }); });
}
(void)({ const Value t178352 = P14_78766; ({ const Value t178353[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178354[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78767, undefined, t178354, uint32_t(1)); })}; invoke(t178352, NM(82), SITE(117652), t178353, uint32_t(5)); }); });
return undefined;
}
// buskers 98779
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78829 = c[0]; Value q2_78830 = c[1]; Value T4_78831 = c[2]; 
Value P14_78832 = ({ const Value t178558[] = {K_78829, T4_78831}; call(G.at7_3108, undefined, t178558, uint32_t(2)); }); Value f3_78833 = ({ const Value t178559[] = {K_78829}; call(G.near6_2235, undefined, t178559, uint32_t(1)); });
(void)({ const Value t178560 = T4_78831; ({ const Value t178561[] = {get(T4_78831, NM(7), SITE(117766)), get(T4_78831, NM(8), SITE(117767)), Value(1.2)}; invoke(t178560, NM(315), SITE(117768), t178561, uint32_t(3)); }); });
(void)({ const Value t178562 = K_78829; ({ const Value t178563[] = {get(q2_78830, NM(77), SITE(117769)), get(q2_78830, NM(108), SITE(117770)), ({ Obj* t178564 = object(3); copyInto(t178564, ({ const Value t178565 = K_78829; ({ const Value t178566[] = {get(q2_78830, NM(110), SITE(117771))}; invoke(t178565, NM(353), SITE(117772), t178566, uint32_t(1)); }); })); t178564->put(NM(113), TX(657)); t178564->put(NM(114), Value(1.0)); Value{t178564}; })}; invoke(t178562, NM(125), SITE(117773), t178563, uint32_t(3)); }); });
(void)({ const Value t178567 = P14_78832; ({ const Value t178568[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178569[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78833, undefined, t178569, uint32_t(1)); })}; invoke(t178567, NM(481), SITE(117774), t178568, uint32_t(2)); }); });
(void)({ const Value t178570 = P14_78832; ({ const Value t178571[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178572[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78833, undefined, t178572, uint32_t(1)); }), Value(1.4)}; invoke(t178570, NM(246), SITE(117775), t178571, uint32_t(3)); }); });
(void)({ const Value t178573 = P14_78832; ({ const Value t178574[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178575[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78833, undefined, t178575, uint32_t(1)); })}; invoke(t178573, NM(82), SITE(117776), t178574, uint32_t(5)); }); });
(void)({ const Value t178576 = P14_78832; ({ const Value t178577[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178578[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78833, undefined, t178578, uint32_t(1)); }), Value(0.9)}; invoke(t178576, NM(246), SITE(117777), t178577, uint32_t(3)); }); });
(void)({ const Value t178579[] = {K_78829, Value((num(get(q2_78830, NM(77), SITE(117778))) - 2.4)), Value((num(get(q2_78830, NM(108), SITE(117779))) - 0.2)), Value(3.0), get(q2_78830, NM(110), SITE(117780)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3071, undefined, t178579, uint32_t(7)); });
return undefined;
}
// N34 99609
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79262 = c[0]; Value k_79263 = c[1]; Value X_79264 = c[2]; Value a2_79265 = c[3]; Value b_79266 = c[4]; Value c2_79267 = c[5]; 
return Value(({ double t179699 = ({ double t179697 = (num(({ const Value t179695[] = {sd_79262, k_79263, Value((num(X_79264) / num(a2_79265)))}; call(G.noise_225, undefined, t179695, uint32_t(3)); })) * 0.6); (t179697 + (num(({ const Value t179696[] = {sd_79262, add(k_79263, Value(40.0)), Value((num(X_79264) / num(b_79266)))}; call(G.noise_225, undefined, t179696, uint32_t(3)); })) * 0.27)); }); (t179699 + (num(({ const Value t179698[] = {sd_79262, add(k_79263, Value(80.0)), Value((num(X_79264) / num(c2_79267)))}; call(G.noise_225, undefined, t179698, uint32_t(3)); })) * 0.13)); }));
}
// species 100165
Value w13131(const Call& c) { (void)c;     Value r_79384 = c[0]; 
return (less(r_79384, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79384, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8544), Value(7.0), Value(12.0)})));
}
// pole 102813
Value w13295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80167 = c[0]; Value d_80168 = c[1]; Value y02_80169 = c[2]; Value y12_80170 = c[3]; Value w_80171 = c[4]; Value c2_80172 = c[5]; 
(void)({ const Value t180985 = self; ({ const Value t180986[] = {Value((num(X_80167) - (num(w_80171) / 2.0))), add(X_80167, Value((num(w_80171) / 2.0))), y02_80169, y12_80170, d_80168, c2_80172}; invoke(t180985, NM(341), SITE(119314), t180986, uint32_t(6)); }); });
(void)({ const Value t180987 = self; ({ const Value t180988[] = {X_80167, Value((num(d_80168) - (num(w_80171) / 2.0))), add(d_80168, Value((num(w_80171) / 2.0))), y02_80169, y12_80170, ({ const Value t180989[] = {c2_80172, Value(0.8)}; call(G.dim6_3304, undefined, t180989, uint32_t(2)); })}; invoke(t180987, NM(84), SITE(119315), t180988, uint32_t(6)); }); });
return undefined;
}
// P14 103107
Value f13331(Value i_80427, Value y_80428, Value X_80418, Value r_80422, Value d_80419) { 
return listed({add(X_80418, Value((std::cos((((num(i_80427) * M_PI) / 4.0) + 0.39)) * num(r_80422)))), y_80428, add(d_80419, Value((std::sin((((num(i_80427) * M_PI) / 4.0) + 0.39)) * num(r_80422))))});
}
// straw 103579
Value w13375(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80791 = c[0]; Value B12_80792 = c[1]; 
return f13370(A3_80791, B12_80792, 1.12, Value(function(w13376, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// function 103579
Value w13376(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80793 = c[0]; Value i_80794 = c[1]; Value h4_80795 = c[2]; 
double rows3_80796 = (less(({ const Value t182212[] = {Value(9.0)}; call(h4_80795, undefined, t182212, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182211[] = {Value(9.0)}; call(h4_80795, undefined, t182211, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80797 = 0.0;
for (; (y_80797 < rows3_80796); (y_80797 = (y_80797 + 1.0))) {
{
double e_80798 = (truthy(double(i32(y_80797) & i32(1.0))) ? 0.5 : 0.0); Value c2_80799 = ({ const Value t182214[] = {get(G.C2_3305, NM(3105), SITE(119887)), Value((0.82 + (0.3 * num(({ const Value t182215[] = {Value(y_80797)}; call(h4_80795, undefined, t182215, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182214, uint32_t(2)); }); double k_80800 = (0.12 * (num(({ const Value t182216[] = {Value(y_80797), Value(1.0)}; call(h4_80795, undefined, t182216, uint32_t(2)); })) - 0.5));
(void)({ Value t182217 = add(X_80793, Value(e_80798)); Value t182218 = add(add(X_80793, Value(e_80798)), Value(1.05)); double t182219 = (y_80797 * 0.45); double t182220 = ((y_80797 * 0.45) + 0.43); f13372(t182217, t182218, (0.06 + k_80800), (0.54 + k_80800), t182219, t182220, c2_80799, Value((y_80797 == (rows3_80796 - 1.0))), K_80750); });
for (Walk t182221(listed({Value(0.12), Value(0.3)})); t182221.next();) { Value q2_80801 = t182221.now();
(void)({ const Value t182222 = K_80750; ({ const Value t182223[] = {add(X_80793, Value(e_80798)), add(add(X_80793, Value(e_80798)), Value(1.05)), add(Value((y_80797 * 0.45)), q2_80801), add(add(Value((y_80797 * 0.45)), q2_80801), Value(0.025)), Value((0.045 + k_80800)), ({ const Value t182224[] = {c2_80799, Value(0.66)}; call(G.dim6_3304, undefined, t182224, uint32_t(2)); })}; invoke(t182222, NM(341), SITE(119888), t182223, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// siteOf 104920
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value w_81206 = c[0]; 
return (truthy(({ Value t183680; t183680 = ({ const Value t183682 = ({ const Value t183681 = w_81206; if (t183681.none()) goto L183679; get(t183681, NM(1745), SITE(120630)); }); if (t183682.none()) goto L183679; get(t183682, NM(449), SITE(120631)); }); L183679: t183680; })) ? get(w_81206, NM(1745), SITE(120625)) : ({ const Value t183678 = ({ const Value t183677 = ({ Value t183671 = G.SITES_3319; element(t183671, ({ Value t183669; t183669 = ({ const Value t183670 = w_81206; if (t183670.none()) goto L183668; get(t183670, NM(1745), SITE(120626)); }); L183668: t183669; })); }); truthy(t183677) ? t183677 : ({ Value t183676 = G.SITES_3319; element(t183676, ({ Value t183675 = G.LANDS2_3320; element(t183675, ({ Value t183673; t183673 = get(({ const Value t183674 = w_81206; if (t183674.none()) goto L183672; get(t183674, NM(78), SITE(120627)); }), NM(49), SITE(120628)); L183672: t183673; })); })); }); }); truthy(t183678) ? t183678 : get(G.SITES_3319, NM(447), SITE(120629)); }));
}
// function 105721
Value w13510(const Call& c) { (void)c;   Box* k_81500 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81501 = c[0]; 
(void)(k_81500->v = made(SHAPE(1968), {get(K_81501, NM(275), SITE(121026)), get(K_81501, NM(278), SITE(121027)), get(K_81501, NM(1374), SITE(121028)), get(K_81501, NM(276), SITE(121029)), get(K_81501, NM(280), SITE(121030))}));
return Value(1.0);
}
// function 106169
Value w13607(const Call& c) { (void)c;     Value f3_82007 = c[0]; 
return Value((-num(get(f3_82007, NM(1664), SITE(121510)))));
}
// function 106285
Value w13635(const Call& c) { (void)c;   const double l_82159 = num(c.fn->held_()[0]);  Value v_82160 = c[0]; 
return Value((num(v_82160) / l_82159));
}
// function 106456
Value w13696(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82426 = c[0]; 
return add(({ const Value t185569[] = {f3_82426}; call(o_82417, undefined, t185569, uint32_t(1)); }), e_82425);
}
// step 106673
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185858 = !truthy(get(self, NM(862), SITE(122094))); !t185858 ? Value(t185858) : get(self, NM(3149), SITE(122095)); }))) {
{
(void)({ const Value t185859 = self; invoke(t185859, NM(91), SITE(122096), nullptr, uint32_t(0)); });
(void)({ const Value t185861 = ({ const Value t185860 = self; invoke(t185860, NM(3149), SITE(122097), nullptr, uint32_t(0)); }); set(self, NM(862), t185861, SITE(122098)); t185861; });
(void)({ const Value t185864 = ({ Arr* t185862 = array(1); spread(t185862, ({ const Value t185863 = get(self, NM(862), SITE(122099)); invoke(t185863, NM(1296), SITE(122100), nullptr, uint32_t(0)); })); Value{t185862}; }); set(self, NM(74), t185864, SITE(122101)); t185864; });
(void)({ const double t185865 = 0.0; set(self, NM(53), Value(t185865), SITE(122102)); t185865; });
return undefined;
}
}
if (!truthy(get(self, NM(862), SITE(122103)))) {
{
(void)({ const Value t185866 = self; invoke(t185866, NM(91), SITE(122104), nullptr, uint32_t(0)); });
(void)({ const Value t185867 = get(self, NM(115), SITE(122105)); set(self, NM(3150), t185867, SITE(122106)); t185867; });
Value D9_82660 = ({ const Value t185868 = construct(global(NM(396), SITE(122107)), nullptr, uint32_t(0)); set(self, NM(862), t185868, SITE(122108)); t185868; }); Value w_82661 = get(get(self, NM(1302), SITE(122109)), NM(4), SITE(122110)); Value q2_82662 = get(self, NM(554), SITE(122111)); Value a2_82663 = ({ const Value t185870 = get(q2_82662, NM(95), SITE(122112)); !t185870.none() ? t185870 : Value(({ Value t185869 = get(q2_82662, NM(1058), SITE(122113)); (num(t185869) - num(get(q2_82662, NM(90), SITE(122114)))); })); }); Value b_82664 = ({ const Value t185872 = get(q2_82662, NM(96), SITE(122115)); !t185872.none() ? t185872 : ({ Value t185871 = get(q2_82662, NM(1058), SITE(122116)); add(t185871, get(q2_82662, NM(90), SITE(122117))); }); });
(void)({ const Value t185873 = construct(global(NM(396), SITE(122118)), nullptr, uint32_t(0)); set(self, NM(909), t185873, SITE(122119)); t185873; });
for (Walk t185874(listed({Value((-1.0)), Value(1.0)})); t185874.next();) { Value side7_82665 = t185874.now();
{
Value Q2_82666 = ({ const Value t185875[] = {w_82661, q2_82662, side7_82665}; call(G.place32_2779, undefined, t185875, uint32_t(3)); });
(void)f3223(w_82661, Q2_82666, a2_82663, b_82664, Value(function(w13747, "", 2, {Q2_82666, D9_82660, side7_82665, self}, 2)), undefined);
}
}
if (!equal(get(q2_82662, NM(56), SITE(122120)), TX(1784))) {
(void)({ const Value t185876 = self; ({ const Value t185877[] = {a2_82663, b_82664}; invoke(t185876, NM(1688), SITE(122121), t185877, uint32_t(2)); }); });
}
(void)({ const Value t185880 = ({ Arr* t185878 = array(1); spread(t185878, ({ const Value t185879 = D9_82660; invoke(t185879, NM(1296), SITE(122122), nullptr, uint32_t(0)); })); Value{t185878}; }); set(self, NM(74), t185880, SITE(122123)); t185880; });
(void)({ const double t185881 = 0.0; set(self, NM(53), Value(t185881), SITE(122124)); t185881; });
return undefined;
}
}
if (({ Value t185882 = get(self, NM(53), SITE(122125)); less(t185882, lengthOf(get(self, NM(74), SITE(122126)), SITE(122127)), 0); })) {
{
(void)({ const Value t185883 = self; ({ const Value t185884[] = {({ Value t185889 = get(self, NM(74), SITE(122128)); element(t185889, ({ const Value t185885 = self; const double t185887 = num(get(t185885, NM(53), SITE(122129))); const double t185888 = (t185887 + 1.0); set(t185885, NM(53), Value(t185888), SITE(122130)); t185887; })); })}; invoke(t185883, NM(3151), SITE(122131), t185884, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122132)))) {
{
(void)({ const Value t185892 = ({ const Value t185890 = get(self, NM(74), SITE(122133)); ({ const Value t185891[] = {Value(function(w13748, "", 1, {}, 2))}; invoke(t185890, NM(52), SITE(122134), t185891, uint32_t(1)); }); }); set(self, NM(74), t185892, SITE(122135)); t185892; });
(void)({ const Value t185893 = self; invoke(t185893, NM(147), SITE(122136), nullptr, uint32_t(0)); });
(void)({ const Value t185896 = ({ const Value t185894 = get(get(self, NM(1302), SITE(122137)), NM(312), SITE(122138)); ({ const Value t185895[] = {get(self, NM(3147), SITE(122139)), get(self, NM(3148), SITE(122140))}; invoke(t185894, NM(1321), SITE(122141), t185895, uint32_t(2)); }); }); set(self, NM(122), t185896, SITE(122142)); t185896; });
(void)({ const Value t185898 = ({ const Value t185897 = get(self, NM(74), SITE(122143)); invoke(t185897, NM(211), SITE(122144), nullptr, uint32_t(0)); }); set(self, NM(3152), t185898, SITE(122145)); t185898; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3152), SITE(122146)), SITE(122147)))) {
{
(void)({ const Value t185899 = self; ({ const Value t185900[] = {({ const Value t185901 = get(self, NM(3152), SITE(122148)); invoke(t185901, NM(202), SITE(122149), nullptr, uint32_t(0)); })}; invoke(t185899, NM(448), SITE(122150), t185900, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185902 = get(get(self, NM(1302), SITE(122151)), NM(312), SITE(122152)); ({ const Value t185903[] = {get(self, NM(122), SITE(122153))}; invoke(t185902, NM(3091), SITE(122154), t185903, uint32_t(1)); }); });
(void)({ const bool t185904 = true; set(self, NM(1878), Value(t185904), SITE(122155)); t185904; });
return undefined;
}
// constructor 108473
Value w13862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186551 = self; invoke(t186551, NM(918), SITE(122711), nullptr, uint32_t(0)); });
return self;
}
// wallAt 108661
Value w13877(const Call& c) { (void)c;     Value c2_83137 = c[0]; Value u_83138 = c[1]; 
return Value(({ Value t186617 = ({ Value t186615 = get(c2_83137, NM(236), SITE(122750)); add(t186615, Value((0.28 * Jmin(1.0, (num(u_83138) / Jmax(0.02, num(get(c2_83137, NM(830), SITE(122751))))))))); }); Jmax(Jmax(num(t186617), (({ Value t186616 = get(c2_83137, NM(237), SITE(122752)); (num(t186616) - num(get(c2_83137, NM(181), SITE(122753)))); }) + 0.08)), 0.0); }));
}
// constructor 108724
Value w13880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186630 = ({ const Value t186629[] = {Value((G.NS2_3468 * 9.0))}; construct(global(NM(510), SITE(122775)), t186629, uint32_t(1)); }); set(self, NM(601), t186630, SITE(122776)); t186630; });
(void)({ const Value t186632 = ({ const Value t186631[] = {Value((G.NK_3469 * 6.0))}; construct(global(NM(510), SITE(122777)), t186631, uint32_t(1)); }); set(self, NM(988), t186632, SITE(122778)); t186632; });
(void)({ const Value t186634 = ({ const Value t186633[] = {Value((G.NB_3470 * 11.0))}; construct(global(NM(510), SITE(122779)), t186633, uint32_t(1)); }); set(self, NM(799), t186634, SITE(122780)); t186634; });
(void)({ const Value t186636 = ({ const Value t186635[] = {Value((G.NB_3470 * 3.0))}; construct(global(NM(510), SITE(122781)), t186635, uint32_t(1)); }); set(self, NM(623), t186636, SITE(122782)); t186636; });
(void)({ const Value t186638 = ({ const Value t186637[] = {Value((G.NM3_3471 * 4.0))}; construct(global(NM(510), SITE(122783)), t186637, uint32_t(1)); }); set(self, NM(1302), t186638, SITE(122784)); t186638; });
(void)({ const double t186639 = 0.0; set(self, NM(1), Value(t186639), SITE(122785)); t186639; });
(void)({ const double t186642 = ({ const double t186641 = ({ const double t186640 = 0.0; set(self, NM(3154), Value(t186640), SITE(122786)); t186640; }); set(self, NM(3155), Value(t186641), SITE(122787)); t186641; }); set(self, NM(2552), Value(t186642), SITE(122788)); t186642; });
(void)({ const Value t186644 = ({ const Value t186643[] = {Value(12.0)}; construct(global(NM(510), SITE(122789)), t186643, uint32_t(1)); }); set(self, NM(2718), t186644, SITE(122790)); t186644; });
(void)({ const double t186645 = (-0.5); set(self, NM(273), Value(t186645), SITE(122791)); t186645; });
(void)({ const double t186646 = 0.0; set(self, NM(237), Value(t186646), SITE(122792)); t186646; });
return self;
}
// W8 111091
Value f14073(double a2_84023, double b2_84024, double y02_84025, double y12_84026, Value c3_84027, Value col_84016, Value L3_83975, Value R02_83987, Value p_84013) { if (missing(c3_84027)) c3_84027 = col_84016; 
return ({ const Value t188747 = L3_83975; ({ const Value t188748[] = {({ const Value t188749[] = {p_84013, Value(a2_84023), Value(y02_84025)}; call(R02_83987, undefined, t188749, uint32_t(3)); }), ({ const Value t188750[] = {p_84013, Value(b2_84024), Value(y02_84025)}; call(R02_83987, undefined, t188750, uint32_t(3)); }), ({ const Value t188751[] = {p_84013, Value(b2_84024), Value(y12_84026)}; call(R02_83987, undefined, t188751, uint32_t(3)); }), ({ const Value t188752[] = {p_84013, Value(a2_84023), Value(y12_84026)}; call(R02_83987, undefined, t188752, uint32_t(3)); }), c3_84027, Value(3.0)}; invoke(t188747, NM(1625), SITE(124548), t188748, uint32_t(6)); }); });
}
// function 111596
Value w14166(const Call& c) { (void)c;   const Value w_84499 = c.fn->held_()[0]; const Value X2_84545 = c.fn->held_()[1]; const Value H7_84548 = c.fn->held_()[2];  Value x_84553 = c[0]; 
return Value((num(({ const Value t189916 = w_84499; ({ const Value t189917[] = {add(X2_84545, x_84553)}; invoke(t189916, NM(40), SITE(125808), t189917, uint32_t(1)); }); })) - num(H7_84548)));
}
// hole2 114117
Value w14330(const Call& c) { (void)c;     Value P14_85516 = c[0]; Value d_85517 = c[1]; Value y02_85518 = c[2]; Value y12_85519 = c[3]; 
return ({ const Value t191768 = P14_85516; ({ const Value t191769[] = {d_85517, y02_85518, y12_85519, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191768, NM(236), SITE(127510), t191769, uint32_t(4)); }); });
}
// back 115338
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85723 = c[0]; 
(void)({ const Value t193036[] = {P14_85723, ({ const Value t193037[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t193037, uint32_t(7)); }), Value(function(w14418, "", 0, {P14_85723}, 2))}; call(G.inside9_3632, undefined, t193036, uint32_t(3)); });
(void)({ const Value t193038[] = {P14_85723, TX(8920)}; call(G.line5_3648, undefined, t193038, uint32_t(2)); });
(void)({ const Value t193039[] = {P14_85723, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8921), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t193039, uint32_t(5)); });
(void)({ const Value t193040 = P14_85723; ({ const Value t193041[] = {({ const Value t193042[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3625, undefined, t193042, uint32_t(5)); }), TX(2510)}; invoke(t193040, NM(181), SITE(127867), t193041, uint32_t(2)); }); });
(void)({ const Value t193043 = P14_85723; ({ const Value t193044[] = {TX(1421), ({ const Value t193045[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3625, undefined, t193045, uint32_t(5)); })}; invoke(t193043, NM(257), SITE(127868), t193044, uint32_t(2)); }); });
return undefined;
}
// back 116335
Value w14502(const Call& c) { (void)c;     Value P14_85895 = c[0]; 
(void)f4597(P14_85895, 1.0);
(void)f4587(P14_85895, 104.0, undefined);
return undefined;
}
// first 117029
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86020 = c[0]; 
(void)({ const Value t194704 = P14_86020; ({ const Value t194705[] = {TX(9016), Value(2.6), TX(2549), Value(1.0)}; invoke(t194704, NM(183), SITE(128355), t194705, uint32_t(4)); }); });
(void)({ const Value t194706 = P14_86020; ({ const Value t194707[] = {({ const Value t194708[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3625, undefined, t194708, uint32_t(4)); }), TX(2510)}; invoke(t194706, NM(96), SITE(128356), t194707, uint32_t(2)); }); });
return undefined;
}
// nose 118147
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86245 = c[0]; 
(void)({ Value t196211 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86245, t196211, TX(12), made(SHAPE(665), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86246 = ({ const Value t196212[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3627, undefined, t196212, uint32_t(7)); });
(void)({ const Value t196213 = P14_86245; ({ const Value t196214[] = {d_86246, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196213, NM(181), SITE(128865), t196214, uint32_t(2)); }); });
(void)({ const Value t196215[] = {P14_86245, TX(180), ({ const Value t196216[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3625, undefined, t196216, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196215, uint32_t(3)); });
(void)({ const Value t196217[] = {P14_86245, TX(1857), ({ const Value t196218[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3625, undefined, t196218, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196217, uint32_t(3)); });
(void)({ const Value t196219[] = {P14_86245, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196219, uint32_t(7)); });
(void)({ const Value t196220 = P14_86245; ({ const Value t196221[] = {({ const Value t196222[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3625, undefined, t196222, uint32_t(5)); }), TX(2562)}; invoke(t196220, NM(181), SITE(128866), t196221, uint32_t(2)); }); });
(void)({ const Value t196223 = P14_86245; ({ const Value t196224[] = {({ const Value t196225[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3626, undefined, t196225, uint32_t(3)); }), TX(2510)}; invoke(t196223, NM(181), SITE(128867), t196224, uint32_t(2)); }); });
(void)({ const Value t196226 = P14_86245; ({ const Value t196227[] = {({ const Value t196228[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t196228, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196226, NM(181), SITE(128868), t196227, uint32_t(2)); }); });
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
// dress6 121140
Value w14793(const Call& c) { (void)c;     Value P14_87025 = c[0]; Value col_87026 = c[1]; Value f3_87027 = c[2]; 
if (!truthy(col_87026)) {
return call(f3_87027, undefined, nullptr, uint32_t(0));
}
Value k_87028 = get(P14_87025, NM(135), SITE(130648));
(void)({ const Value t201520 = ({ Obj* t201519 = object(6); copyInto(t201519, k_87028); t201519->put(NM(6), col_87026); t201519->put(NM(127), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87026)); t201519->put(NM(203), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87026)); t201519->put(NM(271), f14794(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87026)); t201519->put(NM(239), f14794(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87026)); Value{t201519}; }); set(P14_87025, NM(135), t201520, SITE(130649)); t201520; });
(void)call(f3_87027, undefined, nullptr, uint32_t(0));
(void)({ const Value t201521 = k_87028; set(P14_87025, NM(135), t201521, SITE(130650)); t201521; });
return undefined;
}
// stalks 121166
Value w14799(const Call& c) { (void)c;     Value P14_87061 = c[0]; Value y_87062 = c[1]; Value t201576 = c[2]; if (t201576.undef()) t201576 = Value(24.0); Value l_87063 = t201576; Value t201577 = c[3]; if (t201577.undef()) t201577 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87064 = t201577; 
(void)({ const Value t201578 = P14_87061; ({ const Value t201579[] = {glue({TX(10055), y_87062, TX(2502), Value((-num(l_87063))), TX(1), add(y_87062, Value(2.6))}), Value(1.7), col_87064, Value(1.0)}; invoke(t201578, NM(183), SITE(130663), t201579, uint32_t(4)); }); });
(void)({ const Value t201580 = P14_87061; ({ const Value t201581[] = {glue({TX(10056), y_87062, TX(2502), l_87063, TX(1), add(y_87062, Value(2.6))}), Value(1.7), col_87064, Value(1.0)}; invoke(t201580, NM(183), SITE(130664), t201581, uint32_t(4)); }); });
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
// wheelM 125129
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88006 = c[0]; 
(void)({ const Value t209030[] = {P14_88006, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3875, undefined, t209030, uint32_t(4)); });
(void)({ const Value t209031 = P14_88006; ({ const Value t209032[] = {TX(11518), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209031, NM(96), SITE(133342), t209032, uint32_t(2)); }); });
(void)({ const Value t209033 = P14_88006; ({ const Value t209034[] = {TX(11519), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209033, NM(181), SITE(133343), t209034, uint32_t(2)); }); });
(void)({ const Value t209035 = P14_88006; ({ const Value t209036[] = {TX(11520), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209035, NM(181), SITE(133344), t209036, uint32_t(2)); }); });
(void)({ const Value t209037 = P14_88006; ({ const Value t209038[] = {TX(11521), TX(45)}; invoke(t209037, NM(181), SITE(133345), t209038, uint32_t(2)); }); });
(void)({ const Value t209039 = P14_88006; ({ const Value t209040[] = {TX(11522), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209039, NM(181), SITE(133346), t209040, uint32_t(2)); }); });
(void)({ const Value t209041 = P14_88006; ({ const Value t209042[] = {TX(11522), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t209041, NM(236), SITE(133347), t209042, uint32_t(4)); }); });
(void)({ const Value t209043 = P14_88006; ({ const Value t209044[] = {({ const Value t209045[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3865, undefined, t209045, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209043, NM(183), SITE(133348), t209044, uint32_t(4)); }); });
(void)({ const Value t209046 = P14_88006; ({ const Value t209047[] = {({ const Value t209048[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3864, undefined, t209048, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209046, NM(96), SITE(133349), t209047, uint32_t(2)); }); });
return undefined;
}
// heat 126814
Value w15036(const Call& c) { (void)c;     Value t_88356 = c[0]; 
return Value(less(({ const Value t211960 = get(t_88356, NM(2514), SITE(134481)); truthy(t211960) ? t211960 : Value(0.0); }), Value(108.0), 1));
}
// horn 126891
Value w15045(const Call& c) { (void)c;     Value P14_88406 = c[0]; Value x_88407 = c[1]; Value y02_88408 = c[2]; Value y12_88409 = c[3]; Value t212005 = c[4]; if (t212005.undef()) t212005 = Value(2.6); Value w_88410 = t212005; 
double m3_88411 = (num(add(y02_88408, y12_88409)) / 2.0); Value d_88412 = glue({TX(1643), x_88407, TX(1), y12_88409, TX(2526), add(x_88407, Value((num(w_88410) * 0.7))), TX(1), y12_88409, TX(197), add(x_88407, w_88410), TX(1), Value((m3_88411 + 4.0)), TX(197), add(x_88407, w_88410), TX(1), Value(m3_88411), TX(2526), add(x_88407, w_88410), TX(1), Value((m3_88411 - 5.0)), TX(197), add(x_88407, Value((num(w_88410) * 0.7))), TX(1), y02_88408, TX(197), x_88407, TX(1), y02_88408, TX(2526), Value((num(x_88407) - (num(w_88410) * 0.7))), TX(1), y02_88408, TX(197), Value((num(x_88407) - num(w_88410))), TX(1), Value((m3_88411 - 5.0)), TX(197), Value((num(x_88407) - num(w_88410))), TX(1), Value(m3_88411), TX(2526), Value((num(x_88407) - num(w_88410))), TX(1), Value((m3_88411 + 4.0)), TX(197), Value((num(x_88407) - (num(w_88410) * 0.7))), TX(1), y12_88409, TX(197), x_88407, TX(1), y12_88409, TX(2503)});
(void)({ const Value t212006 = P14_88406; ({ const Value t212007[] = {d_88412, TX(1423)}; invoke(t212006, NM(96), SITE(134496), t212007, uint32_t(2)); }); });
(void)({ const Value t212008 = P14_88406; ({ const Value t212009[] = {d_88412, Value(0.4), TX(2505), Value(0.75)}; invoke(t212008, NM(1804), SITE(134497), t212009, uint32_t(4)); }); });
(void)({ const Value t212010 = P14_88406; ({ const Value t212011[] = {glue({TX(1643), Value((num(x_88407) - (num(w_88410) * 0.3))), TX(1), add(y02_88408, Value(2.0)), TX(2502), Value((num(x_88407) - (num(w_88410) * 0.3))), TX(1), Value((num(y12_88409) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212010, NM(1804), SITE(134498), t212011, uint32_t(4)); }); });
(void)({ const Value t212012 = P14_88406; ({ const Value t212013[] = {glue({TX(1643), add(x_88407, Value((num(w_88410) * 0.5))), TX(1), add(y02_88408, Value(3.0)), TX(2502), add(x_88407, Value((num(w_88410) * 0.5))), TX(1), Value((num(y12_88409) - 3.0))}), Value(0.6), TX(2532), Value(0.7)}; invoke(t212012, NM(1804), SITE(134499), t212013, uint32_t(4)); }); });
return undefined;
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
// function 128167
Value w15087(const Call& c) { (void)c;   const Value s2_88759 = c.fn->held_()[0];  const Value t214363 = listOf(c[0]); Value x_88763 = element(t214363, 0.0); Value y_88764 = element(t214363, 1.0); 
return glue({Value((num(s2_88759) * num(x_88763))), TX(1), y_88764});
}
// draw 129742
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89105 = c[0]; 
(void)({ const Value t217355[] = {P14_89105, Value(3.6), Value(25.0)}; call(G.stalks_3793, undefined, t217355, uint32_t(3)); });
Value c2_89106 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217356(listed({Value((-1.0)), Value(1.0)})); t217356.next();) { Value k_89108 = t217356.now();
(void)({ const Value t217357[] = {P14_89105, listed({listed({Value((num(k_89108) * 5.0)), Value(1.4)}), listed({Value((num(k_89108) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89106}; call(G.spoke2_3791, undefined, t217357, uint32_t(5)); });
}
(void)({ const Value t217358[] = {P14_89105, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89106}; call(G.spoke2_3791, undefined, t217358, uint32_t(5)); });
(void)({ const Value t217359[] = {P14_89105, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89106}; call(G.spoke2_3791, undefined, t217359, uint32_t(5)); });
(void)({ const Value t217360[] = {P14_89105, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t217360, uint32_t(4)); });
Value h4_89107 = ({ const Value t217361[] = {TX(13149)}; call(G.half2_3779, undefined, t217361, uint32_t(1)); });
(void)({ const Value t217362 = P14_89105; ({ const Value t217363[] = {h4_89107, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217362, NM(236), SITE(136453), t217363, uint32_t(4)); }); });
(void)({ const Value t217364 = P14_89105; ({ const Value t217365[] = {h4_89107, Value(0.45), TX(1424), Value(0.8)}; invoke(t217364, NM(183), SITE(136454), t217365, uint32_t(4)); }); });
(void)({ const Value t217366 = P14_89105; ({ const Value t217367[] = {({ const Value t217368[] = {TX(13150)}; call(G.arch2_3780, undefined, t217368, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217366, NM(183), SITE(136455), t217367, uint32_t(4)); }); });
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
// weld 131040
Value w15261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89765 = construct(global(NM(396), SITE(137088)), nullptr, uint32_t(0));
for (Walk t219515(get(self, NM(74), SITE(137089))); t219515.next();) { const Value t219516 = listOf(t219515.now()); Value p_89769 = element(t219516, 0.0); Value n3_89770 = element(t219516, 1.0);
{
Value k_89771 = f15262(p_89769); Value l_89772 = ({ const Value t219517 = m3_89765; ({ const Value t219518[] = {k_89771}; invoke(t219517, NM(176), SITE(137090), t219518, uint32_t(1)); }); });
if (!truthy(l_89772)) {
(void)({ const Value t219519 = m3_89765; ({ const Value t219520[] = {k_89771, listed({n3_89770})}; invoke(t219519, NM(179), SITE(137091), t219520, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219521 = l_89772; ({ const Value t219522[] = {Value(function(w15264, "", 1, {n3_89770}, 2))}; invoke(t219521, NM(304), SITE(137092), t219522, uint32_t(1)); }); }))) {
(void)({ const Value t219523 = l_89772; ({ const Value t219524[] = {n3_89770}; invoke(t219523, NM(2), SITE(137093), t219524, uint32_t(1)); }); });
}
}
}
}
for (Walk t219525(get(self, NM(74), SITE(137094))); t219525.next();) { const Value t219526 = listOf(t219525.now()); Value p_89774 = element(t219526, 0.0); Value uv_89775 = element(t219526, 2.0); Value k_89776 = element(t219526, 3.0);
(void)({ const Value t219527 = get(self, NM(122), SITE(137095)); ({ const Value t219528[] = {p_89774, uv_89775, k_89776, Value(0.0), ({ const Value t219529[] = {({ const Value t219532 = ({ const Value t219530 = m3_89765; ({ const Value t219531[] = {f15262(p_89774)}; invoke(t219530, NM(176), SITE(137096), t219531, uint32_t(1)); }); }); ({ const Value t219533[] = {Value(function(w15265, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219532, NM(498), SITE(137097), t219533, uint32_t(2)); }); })}; call(G.unit_3976, undefined, t219529, uint32_t(1)); })}; invoke(t219527, NM(448), SITE(137098), t219528, uint32_t(5)); }); });
}
(void)({ const double t219534 = 0.0; set(get(self, NM(74), SITE(137099)), NM(54), Value(t219534), SITE(137100)); t219534; });
return undefined;
}
// quad 131050
Value w15266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89779 = c[0]; Value n3_89780 = c[1]; Value col_89781 = c[2]; Value uv_89782 = c[3]; 
if (!truthy(({ const Value t219540 = global(NM(154), SITE(137103)); ({ const Value t219541[] = {element(n3_89780, 0.0)}; invoke(t219540, NM(1466), SITE(137104), t219541, uint32_t(1)); }); }))) {
(void)(n3_89780 = listed({n3_89780, n3_89780, n3_89780, n3_89780}));
}

(void)({ const Value t219542 = self; ({ const Value t219543[] = {f15267(p_89779), f15267(n3_89780), col_89781, f15267(uv_89782)}; invoke(t219542, NM(3247), SITE(137105), t219543, uint32_t(4)); }); });
(void)({ const Value t219544 = self; ({ const Value t219545[] = {f15268(p_89779), f15268(n3_89780), col_89781, f15268(uv_89782)}; invoke(t219544, NM(3247), SITE(137106), t219545, uint32_t(4)); }); });
return undefined;
}
// P14 131135
Value f15296(double r_89912, double w_89913, double dz_89914, Value D9_89909, Value X_89910, double y_89902, double z_89901) { Globals& G = *now_; 
Value v_89915 = ({ const Value t219742[] = {({ const Value t219743 = D9_89909; ({ const Value t219744[] = {Value(function(w15297, "", 1, {Value(r_89912)}, 2))}; invoke(t219743, NM(16), SITE(137199), t219744, uint32_t(1)); }); }), X_89910, Value(w_89913)}; call(G.add9_3972, undefined, t219742, uint32_t(3)); });
return listed({element(v_89915, 0.0), add(Value(y_89902), element(v_89915, 1.0)), Value((z_89901 + dz_89914))});
}
// function 132053
Value w15403(const Call& c) { (void)c;     Value d_90288 = c[0]; 
return listed({d_90288, Value(false)});
}
// function 132596
Value w15455(const Call& c) { (void)c;     Value a2_90682 = c[0]; Value b_90683 = c[1]; 
return Value(({ Value t221661 = get(b_90683, NM(337), SITE(138864)); (num(t221661) - num(get(a2_90682, NM(337), SITE(138865)))); }));
}
// use 133030
Value w15475(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_90866 = c.fn->held_()[0]; const Value box10_90861 = c.fn->held_()[1]; const Value S37_90867 = c.fn->held_()[2];  Value kind3_90876 = c[0]; Value more7_90877 = c[1]; 
return ({ const Value t222161 = gl_90866; ({ const Value t222162[] = {kind3_90876, ({ Obj* t222163 = object(5); t222163->put(NM(82), box10_90861); t222163->put(NM(1088), S37_90867); t222163->put(NM(77), Value(0.0)); t222163->put(NM(450), get(self, NM(450), SITE(139364))); copyInto(t222163, more7_90877); Value{t222163}; })}; invoke(t222161, NM(599), SITE(139365), t222162, uint32_t(2)); }); });
}
// css6 133631
Value w15534(const Call& c) { (void)c;     Value c2_91254 = c[0]; Value t223069 = c[1]; if (t223069.undef()) t223069 = Value(1.0); Value a2_91255 = t223069; 
return glue({TX(85), Value(double(i32(num(element(c2_91254, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91254, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91254, 2.0))) | i32(0.0))), TX(1), a2_91255, TX(21)});
}
// behind_ 133986
Value w15558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91333 = c[0]; Value L3_91334 = c[1]; Value s2_91335 = c[2]; Value tar5_91336 = c[3]; Value visible_91337 = c[4]; 
if (truthy(({ const Value t223311 = get(get(K_91333, NM(120), SITE(140387)), NM(249), SITE(140388)); truthy(t223311) ? t223311 : ({ Value t223309; t223309 = ({ const Value t223310 = get(get(self, NM(4), SITE(140389)), NM(1745), SITE(140390)); if (t223310.none()) goto L223308; get(t223310, NM(249), SITE(140391)); }); L223308: t223309; }); }))) {
return made(SHAPE(1420), {Value(1.0)});
}
const Value t223314 = listOf(({ const Value t223312 = get(self, NM(4), SITE(140392)); ({ const Value t223313[] = {s2_91335}; invoke(t223312, NM(400), SITE(140393), t223313, uint32_t(1)); }); })); Value a2_91338 = element(t223314, 0.0); Value b_91339 = element(t223314, 1.0); Value t_91340 = element(t223314, 2.0); Value RG_91341 = get(get(get(self, NM(4), SITE(140394)), NM(78), SITE(140395)), NM(392), SITE(140396)); Value F6_91343 = get(get(get(self, NM(312), SITE(140397)), NM(3273), SITE(140398)), NM(3317), SITE(140399)); Value snow2_91344 = listed({Value((num(element(F6_91343, 0.0)) * 255.0)), Value((num(element(F6_91343, 1.0)) * 255.0)), Value((num(element(F6_91343, 2.0)) * 255.0))}); double mist5_91345 = (0.75 * (1.0 - num(({ const Value t223315[] = {visible_91337, Value(80.0), Value(1500.0)}; call(G.ease_223, undefined, t223315, uint32_t(3)); })))); Value mixc16_91347 = get(K_91333, NM(234), SITE(140400)); Value g_91348 = ({ const Value t223316[] = {f15559(element(RG_91341, a2_91338), K_91333), f15559(element(RG_91341, b_91339), K_91333), t_91340}; call(mixc16_91347, undefined, t223316, uint32_t(3)); });
return made(SHAPE(2155), {({ const Value t223317[] = {({ const Value t223318 = L3_91334; ({ const Value t223319[] = {Value(0.0), Value(16.0)}; invoke(t223318, NM(321), SITE(140401), t223319, uint32_t(2)); }); }), get(L3_91334, NM(274), SITE(140402)), Value((mist5_91345 * 0.6))}; call(mixc16_91347, undefined, t223317, uint32_t(3)); }), ({ const Value t223320 = get(L3_91334, NM(274), SITE(140403)); invoke(t223320, NM(211), SITE(140404), nullptr, uint32_t(0)); }), f15560(({ const Value t223321[] = {({ const Value t223322 = L3_91334; ({ const Value t223323[] = {g_91348}; invoke(t223322, NM(267), SITE(140405), t223323, uint32_t(1)); }); }), snow2_91344, Value((0.94 * num(element(F6_91343, 3.0))))}; call(mixc16_91347, undefined, t223321, uint32_t(3)); }), (0.08 + (mist5_91345 * 0.8)), K_91333, L3_91334), f15560(({ const Value t223324[] = {({ const Value t223325 = L3_91334; ({ const Value t223326[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223325, NM(267), SITE(140406), t223326, uint32_t(1)); }); }), snow2_91344, Value(({ double t223327 = (0.8 * num(tar5_91336)); (t223327 * (less(element(F6_91343, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91347, undefined, t223324, uint32_t(3)); }), (0.05 + (mist5_91345 * 0.7)), K_91333, L3_91334)});
}
// sure 134104
Value w15577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91448 = c[0]; Value f3_91449 = c[1]; 
{ try {
return call(f3_91449, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223519) { (void)t223519; Value e_91450 = t223519.v;
Value T4_91451 = ({ const Value t223521 = _Ahead_91326->v; Value t223520 = get(t223521, NM(2341), SITE(140509)); if (!truthy(t223520)) { t223520 = construct(global(NM(396), SITE(140511)), nullptr, uint32_t(0)); set(t223521, NM(2341), t223520, SITE(140510)); } t223520; }); Value k_91452 = ({ Value t223522 = add(name_91448, TX(2765)); add(t223522, get(e_91450, NM(2597), SITE(140512))); }); Value n3_91453 = ({ const Value t223525 = ({ const Value t223523 = T4_91451; ({ const Value t223524[] = {k_91452}; invoke(t223523, NM(176), SITE(140513), t223524, uint32_t(1)); }); }); truthy(t223525) ? t223525 : Value(0.0); });
(void)({ const Value t223526 = T4_91451; ({ const Value t223527[] = {k_91452, add(n3_91453, Value(1.0))}; invoke(t223526, NM(179), SITE(140514), t223527, uint32_t(2)); }); });
if (!truthy(n3_91453)) {
(void)({ const Value t223528 = global(NM(2280), SITE(140515)); ({ const Value t223529[] = {TX(4859), k_91452, ({ const Value t223535 = ({ const Value t223533 = ({ const Value t223531 = ({ const Value t223530 = get(e_91450, NM(1491), SITE(140516)); truthy(t223530) ? t223530 : TX(2); }); ({ const Value t223532[] = {TX(1864)}; invoke(t223531, NM(20), SITE(140517), t223532, uint32_t(1)); }); }); ({ const Value t223534[] = {Value(1.0), Value(4.0)}; invoke(t223533, NM(211), SITE(140518), t223534, uint32_t(2)); }); }); ({ const Value t223536[] = {TX(197)}; invoke(t223535, NM(17), SITE(140519), t223536, uint32_t(1)); }); })}; invoke(t223528, NM(36), SITE(140520), t223529, uint32_t(3)); }); });
}
return null;
} }
}
// gleam 134653
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91741 = c[0]; Value y_91742 = c[1]; Value c2_91743 = c[2]; Value a2_91744 = c[3]; 
Value e_91745 = get(self, NM(805), SITE(141613)); double E2_91746 = ({ Value t224639 = element(e_91745, 1.0); (num(t224639) - num(element(y_91742, 1.0))); }); double H6_91747 = ({ Value t224640 = element(p_91741, 1.0); (num(t224640) - num(element(y_91742, 1.0))); });
if (((E2_91746 < 0.2) || (H6_91747 < 0.2))) {
return undefined;
}
double u_91748 = (E2_91746 / (E2_91746 + H6_91747)); double x_91749 = (({ Value t224641 = element(p_91741, 0.0); (num(t224641) - num(element(e_91745, 0.0))); }) * u_91748); double z_91750 = (({ Value t224642 = element(p_91741, 2.0); (num(t224642) - num(element(e_91745, 2.0))); }) * u_91748); double d_91751 = Jhypot(x_91749, z_91750);
if (((d_91751 < 1.0) || (d_91751 > 60.0))) {
return undefined;
}
double r_91752 = (0.55 + (d_91751 * 0.02)); double k_91753 = (1.0 / ({ const double t224643 = d_91751; truthy(t224643) ? t224643 : 1.0; })); double S37_91754 = (0.5 + (d_91751 * 0.075)); Value q2_91755 = listed({add(element(e_91745, 0.0), Value(x_91749)), add(element(y_91742, 1.0), Value(0.02)), add(element(e_91745, 2.0), Value(z_91750))});
for (Walk t224644(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224644.next();) { const Value t224645 = listOf(t224644.now()); Value t_91756 = element(t224645, 0.0); Value g_91757 = element(t224645, 1.0);
(void)({ const Value t224646 = self; ({ const Value t224647[] = {listed({({ Value t224648 = element(q2_91755, 0.0); add(t224648, Value((((x_91749 * k_91753) * num(t_91756)) * S37_91754))); }), element(q2_91755, 1.0), ({ Value t224649 = element(q2_91755, 2.0); add(t224649, Value((((z_91750 * k_91753) * num(t_91756)) * S37_91754))); })}), Value((r_91752 * 1.25)), c2_91743, Value(({ double t224651 = ((num(a2_91744) * 0.2) * num(g_91757)); (t224651 * (1.0 - num(({ const Value t224650[] = {Value(d_91751), Value(28.0), Value(60.0)}; call(G.ease_223, undefined, t224650, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224646, NM(826), SITE(141614), t224647, uint32_t(5)); }); });
}
return undefined;
}
// cut3 136617
double f15793(Value m4_92481, Value L3_92476, Value half5_92471) { 
double n3_92482 = 0.0;
for (Walk t227356(L3_92476); t227356.next();) { Value q2_92483 = t227356.now();
for (Walk t227357(listed({Value(((num(m4_92481) - num(half5_92471)) - 0.8)), add(add(m4_92481, half5_92471), Value(0.8))})); t227357.next();) { Value e_92484 = t227357.now();
if ((({ Value t227358 = element(q2_92483, 0.0); less(t227358, Value((num(e_92484) - 0.15)), 0); }) && ({ Value t227359 = element(q2_92483, 1.0); less(t227359, add(e_92484, Value(0.15)), 1); }))) {
(n3_92482 = (n3_92482 + 1.0));
}
}
}
return n3_92482;
}
// place 136653
Value w15798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92492 = get(self, NM(217), SITE(143086)); Value w_92493 = get(get(self, NM(77), SITE(143087)), NM(4), SITE(143088)); Value S37_92494 = get(self, NM(601), SITE(143089)); bool round13_92495 = ({ const bool t227372 = ((!truthy(get(self, NM(637), SITE(143090))) && !truthy(get(D9_92492, NM(1754), SITE(143091)))) && !truthy(get(D9_92492, NM(1954), SITE(143092)))); set(self, NM(15), Value(t227372), SITE(143093)); t227372; }); double k_92496 = (round13_92495 ? ({ double t227373 = (num(w_92493) / 2.0); (t227373 / (num(get(S37_92494, NM(126), SITE(143094))) * 1.17)); }) : (num(w_92493) / (200.0 * Jmax(1.0, num(get(D9_92492, NM(2502), SITE(143095)))))));
double X_92497 = ({ double t227374 = (num(w_92493) / 2.0); (t227374 - (round13_92495 ? (num(get(S37_92494, NM(7), SITE(143096))) * k_92496) : 0.0)); }); double Y_92498 = ({ double t227375 = (num(w_92493) / 2.0); (t227375 - (round13_92495 ? (num(get(S37_92494, NM(8), SITE(143097))) * k_92496) : 0.0)); });
return made(SHAPE(1191), {Value(X_92497), Value(Y_92498), Value(k_92496), listed({made(SHAPE(1192), {Value(X_92497), Value(Y_92498), Value(k_92496)})}), Value((200.0 * k_92496)), Value((num(w_92493) / 2.0)), Value(0.0), w_92493, w_92493});
}
// squat 136658
Value w15799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// wall 139228
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93509 = c[0]; Value v_93510 = c[1]; Value p_93511 = c[2]; 
Value k_93512 = get(v_93510, NM(135), SITE(145635)); Value y_93513 = get(v_93510, NM(8), SITE(145636)); Value c2_93514 = get(self, NM(1981), SITE(145637)); bool soft9_93515 = (equal(get(self, NM(56), SITE(145638)), TX(1226)) || equal(get(self, NM(56), SITE(145639)), TX(3888))); Value push_93516 = (truthy(c2_93514) ? get(c2_93514, NM(236), SITE(145640)) : Value(0.0)); double deep4_93517 = (soft9_93515 ? 2.6 : 3.7); double most_93518 = (soft9_93515 ? 0.9 : 0.55); double squeeze2_93519 = Jmin(num(push_93516), (deep4_93517 * most_93518)); double slide4_93520 = (num(push_93516) - squeeze2_93519); Value X02_93521 = add(p_93511, Value((num(push_93516) * num(k_93512)))); Value X12_93522 = add(p_93511, Value(((deep4_93517 + slide4_93520) * num(k_93512)))); Value Tn_93523 = ({ const Value t230527 = get(self, NM(284), SITE(145641)); truthy(t230527) ? t230527 : Value(function(w16006, "", 1, {}, 2)); });
(void)({ const double t230528 = 1.0; set(x_93509, NM(162), Value(t230528), SITE(145642)); t230528; });
(void)({ const Value t230529 = x_93509; invoke(t230529, NM(31), SITE(145643), nullptr, uint32_t(0)); });
if (soft9_93515) {
{
double h4_93525 = (1.25 * num(k_93512)); double after_93526 = (truthy(c2_93514) ? ({ Value t230530 = get(c2_93514, NM(122), SITE(145644)); (num(t230530) - num(get(c2_93514, NM(830), SITE(145645)))); }) : 0.0); double dent_93527 = (truthy(c2_93514) ? ((num(add(push_93516, Value((0.25 * num(({ const Value t230531[] = {Value((num(get(c2_93514, NM(167), SITE(145646))) / 15.0))}; call(G.clamp18_4203, undefined, t230531, uint32_t(1)); })))))) * num(k_93512)) * ((after_93526 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93526) * 2.2))))) : 0.0); double wob_93528 = (truthy(c2_93514) ? ((({ double t230532 = std::sin((num(get(c2_93514, NM(122), SITE(145647))) * 21.0)); (t230532 * std::exp(((-num(get(c2_93514, NM(122), SITE(145648)))) * 2.4))); }) * 0.07) * num(k_93512)) : 0.0);
(void)({ const Value t230534 = ({ const Value t230533[] = {TX(3909)}; call(Tn_93523, undefined, t230533, uint32_t(1)); }); set(x_93509, NM(25), t230534, SITE(145649)); t230534; });
(void)({ const Value t230536 = ({ const Value t230535 = get(self, NM(2547), SITE(145650)); truthy(t230535) ? t230535 : G.EDGE4_4244; }); set(x_93509, NM(158), t230536, SITE(145651)); t230536; });
(void)({ const double t230537 = 1.2; set(x_93509, NM(162), Value(t230537), SITE(145652)); t230537; });
(void)({ const Value t230538 = x_93509; invoke(t230538, NM(159), SITE(145653), nullptr, uint32_t(0)); });
(void)({ const Value t230539 = x_93509; ({ const Value t230540[] = {p_93511, y_93513}; invoke(t230539, NM(166), SITE(145654), t230540, uint32_t(2)); }); });
(void)({ const Value t230541 = x_93509; ({ const Value t230542[] = {Value(({ Value t230543 = add(p_93511, Value((dent_93527 * 0.7))); (num(t230543) - (0.1 * num(k_93512))); })), Value((num(y_93513) - (h4_93525 * 0.25))), add(p_93511, Value(dent_93527)), Value((num(y_93513) - (h4_93525 * 0.4))), add(p_93511, Value((dent_93527 * 0.85))), Value((num(y_93513) - (h4_93525 * 0.62)))}; invoke(t230541, NM(213), SITE(145655), t230542, uint32_t(6)); }); });
(void)({ const Value t230544 = x_93509; ({ const Value t230545[] = {add(p_93511, Value((dent_93527 * 0.2))), Value(((num(y_93513) - (h4_93525 * 1.04)) - wob_93528)), add(add(p_93511, Value((0.3 * num(k_93512)))), Value((dent_93527 * 0.1))), Value(((num(y_93513) - h4_93525) - wob_93528))}; invoke(t230544, NM(212), SITE(145656), t230545, uint32_t(4)); }); });
(void)({ const Value t230546 = x_93509; ({ const Value t230547[] = {add(p_93511, Value((deep4_93517 * num(k_93512)))), Value(((num(y_93513) - h4_93525) + wob_93528))}; invoke(t230546, NM(165), SITE(145657), t230547, uint32_t(2)); }); });
(void)({ const Value t230548 = x_93509; ({ const Value t230549[] = {add(p_93511, Value((deep4_93517 * num(k_93512)))), y_93513}; invoke(t230548, NM(165), SITE(145658), t230549, uint32_t(2)); }); });
(void)({ const Value t230550 = x_93509; invoke(t230550, NM(164), SITE(145659), nullptr, uint32_t(0)); });
(void)({ const Value t230551 = x_93509; invoke(t230551, NM(161), SITE(145660), nullptr, uint32_t(0)); });
(void)({ const Value t230552 = x_93509; invoke(t230552, NM(163), SITE(145661), nullptr, uint32_t(0)); });
(void)({ const double t230553 = 0.45; set(x_93509, NM(45), Value(t230553), SITE(145662)); t230553; });
(void)({ const Value t230554 = x_93509; invoke(t230554, NM(159), SITE(145663), nullptr, uint32_t(0)); });
{ double n3_93529 = 1.0;
for (; (n3_93529 < 4.0); (n3_93529 = (n3_93529 + 1.0))) {
{
Value q2_93530 = ({ Value t230557 = add(p_93511, Value((({ double t230556 = (deep4_93517 * num(k_93512)); (t230556 * n3_93529); }) / 4.0))); add(t230557, Value((dent_93527 * (1.0 - (n3_93529 / 4.0))))); });
(void)({ const Value t230558 = x_93509; ({ const Value t230559[] = {q2_93530, y_93513}; invoke(t230558, NM(166), SITE(145664), t230559, uint32_t(2)); }); });
(void)({ const Value t230560 = x_93509; ({ const Value t230561[] = {add(add(q2_93530, Value((0.05 * num(k_93512)))), Value(wob_93528)), Value((num(y_93513) - (h4_93525 * 0.5))), q2_93530, Value(((num(y_93513) - h4_93525) + (wob_93528 * 0.5)))}; invoke(t230560, NM(212), SITE(145665), t230561, uint32_t(4)); }); });
}
} }
(void)({ const Value t230562 = x_93509; invoke(t230562, NM(163), SITE(145666), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93531 = 6.0; double cw_93532 = ((num(X12_93522) - num(X02_93521)) / rows3_93531); double th2_93533 = (0.205 * num(k_93512)); double bulge_93534 = (1.0 + ((0.25 * squeeze2_93519) / (deep4_93517 * most_93518))); Value ink_93535 = ({ const Value t230563 = get(self, NM(2547), SITE(145667)); truthy(t230563) ? t230563 : G.EDGE4_4244; }); Value PAINT4_93536 = listed({({ const Value t230564[] = {TX(13737)}; call(Tn_93523, undefined, t230564, uint32_t(1)); }), ({ const Value t230565[] = {TX(3909)}; call(Tn_93523, undefined, t230565, uint32_t(1)); })}); Value BLACK22_93537 = listed({({ const Value t230566[] = {TX(217)}; call(Tn_93523, undefined, t230566, uint32_t(1)); }), ({ const Value t230567[] = {TX(2623)}; call(Tn_93523, undefined, t230567, uint32_t(1)); }), ({ const Value t230568[] = {TX(5984)}; call(Tn_93523, undefined, t230568, uint32_t(1)); })});

(void)({ const Value t230569 = ink_93535; set(x_93509, NM(158), t230569, SITE(145668)); t230569; });
(void)({ const double t230570 = (less(k_93512, Value(17.0), 1) ? 0.9 : 0.6); set(x_93509, NM(162), Value(t230570), SITE(145669)); t230570; });
{ double r_93543 = 0.0;
for (; (r_93543 < rows3_93531); (r_93543 = (r_93543 + 1.0))) {
{ double n3_93544 = 0.0;
for (; (n3_93544 < 5.0); (n3_93544 = (n3_93544 + 1.0))) {
{
if (truthy(({ double t230573 = r_93543; f16007(t230573, n3_93544, c2_93514); }))) {
continue;
}
double s2_93545 = (truthy(c2_93514) ? (((std::sin(({ double t230574 = (r_93543 * 2.1); (t230574 + (n3_93544 * 1.7)); })) * 0.05) * squeeze2_93519) * num(k_93512)) : 0.0); Value a2_93546 = add(add(add(X02_93521, Value((r_93543 * cw_93532))), Value(s2_93545)), Value(0.5)); double b_93547 = (num(y_93513) - (((n3_93544 + 1.0) * th2_93533) * bulge_93534)); double w_93548 = Jmax(2.0, (cw_93532 - 1.0)); double h4_93549 = Jmax(1.0, (th2_93533 * bulge_93534));
if ((less(a2_93546, get(v_93510, NM(4), SITE(145670)), 1) || less(add(a2_93546, Value(w_93548)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230576 = (truthy(r_93543) ? element(BLACK22_93537, Jmod(({ double t230575 = (r_93543 * 5.0); (t230575 + (n3_93544 * 7.0)); }), 3.0)) : element(PAINT4_93536, double(i32(n3_93544) & i32(1.0)))); set(x_93509, NM(25), t230576, SITE(145671)); t230576; });
(void)({ const Value t230577 = x_93509; invoke(t230577, NM(159), SITE(145672), nullptr, uint32_t(0)); });
if (less(k_93512, Value(12.0), 1)) {
(void)({ const Value t230578 = x_93509; ({ const Value t230579[] = {a2_93546, Value((b_93547 + 0.4)), Value(w_93548), Value((h4_93549 - 0.6)), Value((h4_93549 * 0.42))}; invoke(t230578, NM(1507), SITE(145673), t230579, uint32_t(5)); }); });
} else {
(void)({ const Value t230580 = x_93509; ({ const Value t230581[] = {a2_93546, Value(b_93547), Value(w_93548), Value((h4_93549 - 0.5))}; invoke(t230580, NM(214), SITE(145674), t230581, uint32_t(4)); }); });
}
(void)({ const Value t230582 = x_93509; invoke(t230582, NM(161), SITE(145675), nullptr, uint32_t(0)); });
(void)({ const Value t230583 = x_93509; invoke(t230583, NM(163), SITE(145676), nullptr, uint32_t(0)); });
if (less(k_93512, Value(17.0), 1)) {
{
(void)({ const Value t230584 = (truthy(r_93543) ? TX(13738) : TX(13739)); set(x_93509, NM(25), t230584, SITE(145677)); t230584; });
(void)({ const Value t230585 = x_93509; ({ const Value t230586[] = {add(a2_93546, Value((h4_93549 * 0.4))), Value((b_93547 + (h4_93549 * 0.18))), Value((w_93548 - (h4_93549 * 0.8))), Value(Jmax(0.7, (h4_93549 * 0.12)))}; invoke(t230585, NM(44), SITE(145678), t230586, uint32_t(4)); }); });
(void)({ const Value t230587 = (truthy(r_93543) ? TX(6971) : TX(4131)); set(x_93509, NM(158), t230587, SITE(145679)); t230587; });
(void)({ const Value t230588 = x_93509; invoke(t230588, NM(159), SITE(145680), nullptr, uint32_t(0)); });
{ double q2_93550 = 1.0;
for (; (q2_93550 < 7.0); (q2_93550 = (q2_93550 + 1.0))) {
{
Value u_93551 = add(a2_93546, Value(((w_93548 * q2_93550) / 7.0)));
(void)({ const Value t230590 = x_93509; ({ const Value t230591[] = {u_93551, Value((b_93547 + (h4_93549 * 0.3)))}; invoke(t230590, NM(166), SITE(145681), t230591, uint32_t(2)); }); });
(void)({ const Value t230592 = x_93509; ({ const Value t230593[] = {add(u_93551, Value((((truthy(double(i32(q2_93550) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93549) * 0.12))), Value((b_93547 + (h4_93549 * 0.72)))}; invoke(t230592, NM(165), SITE(145682), t230593, uint32_t(2)); }); });
}
} }
(void)({ const Value t230594 = x_93509; invoke(t230594, NM(163), SITE(145683), nullptr, uint32_t(0)); });
(void)({ const Value t230595 = ink_93535; set(x_93509, NM(158), t230595, SITE(145684)); t230595; });
}
}
}
} }
} }
double bend3_93539 = (truthy(c2_93514) ? (num(({ const Value t230596[] = {({ Value t230597 = get(c2_93514, NM(1828), SITE(145685)); add(t230597, Value((num(push_93516) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4203, undefined, t230596, uint32_t(3)); })) * num(k_93512)) : 0.0);
(void)({ const Value t230599 = ({ const Value t230598 = TX(82); set(x_93509, NM(157), t230598, SITE(145686)); t230598; }); set(x_93509, NM(156), t230599, SITE(145687)); t230599; });
for (Walk t230600(listed({listed({ink_93535, Value(Jmax(3.0, (0.085 * num(k_93512))))}), listed({({ const Value t230602[] = {TX(3893)}; call(Tn_93523, undefined, t230602, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93512))))})})); t230600.next();) { const Value t230601 = listOf(t230600.now()); Value col_93553 = element(t230601, 0.0); Value lw_93554 = element(t230601, 1.0);
{
(void)({ const Value t230603 = col_93553; set(x_93509, NM(158), t230603, SITE(145688)); t230603; });
(void)({ const Value t230604 = lw_93554; set(x_93509, NM(162), t230604, SITE(145689)); t230604; });
(void)({ const Value t230605 = x_93509; invoke(t230605, NM(159), SITE(145690), nullptr, uint32_t(0)); });
(void)({ const Value t230606 = x_93509; ({ const Value t230607[] = {Value((num(X02_93521) - (0.01 * num(k_93512)))), y_93513}; invoke(t230606, NM(166), SITE(145691), t230607, uint32_t(2)); }); });
(void)({ const Value t230608 = x_93509; ({ const Value t230609[] = {Value(f16008(4.0, X02_93521, k_93512, bend3_93539)), Value((num(y_93513) - (1.12 * num(k_93512))))}; invoke(t230608, NM(165), SITE(145692), t230609, uint32_t(2)); }); });
(void)({ const Value t230610 = x_93509; invoke(t230610, NM(163), SITE(145693), nullptr, uint32_t(0)); });
}
}
for (Walk t230611(listed({listed({ink_93535, Value(Jmax(3.0, (0.075 * num(k_93512))))}), listed({({ const Value t230613[] = {TX(13740)}; call(Tn_93523, undefined, t230613, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93512))))})})); t230611.next();) { const Value t230612 = listOf(t230611.now()); Value col_93555 = element(t230612, 0.0); Value lw_93556 = element(t230612, 1.0);
{
(void)({ const Value t230614 = col_93555; set(x_93509, NM(158), t230614, SITE(145694)); t230614; });
(void)({ const Value t230615 = lw_93556; set(x_93509, NM(162), t230615, SITE(145695)); t230615; });
(void)({ const Value t230616 = x_93509; invoke(t230616, NM(159), SITE(145696), nullptr, uint32_t(0)); });
{ double i_93557 = 0.0;
for (; (i_93557 < 6.0); (void)(i_93557 = (i_93557 + 2.0))) {
{
double q2_93558 = ({ double t230618 = f16008(i_93557, X02_93521, k_93512, bend3_93539); (t230618 - (0.04 * num(k_93512))); }); double b_93559 = (num(y_93513) - (num(({ Value t230619 = G.RAILS_4271; element(t230619, i_93557); })) * num(k_93512))); double s2_93560 = (0.145 * num(k_93512));
(void)({ const Value t230620 = x_93509; ({ const Value t230621[] = {Value(q2_93558), Value((b_93559 + s2_93560))}; invoke(t230620, NM(166), SITE(145697), t230621, uint32_t(2)); }); });
(void)({ const Value t230622 = x_93509; ({ const Value t230623[] = {Value((q2_93558 - (0.075 * num(k_93512)))), Value((b_93559 + (s2_93560 * 0.55)))}; invoke(t230622, NM(165), SITE(145698), t230623, uint32_t(2)); }); });
(void)({ const Value t230624 = x_93509; ({ const Value t230625[] = {Value(q2_93558), Value(b_93559)}; invoke(t230624, NM(165), SITE(145699), t230625, uint32_t(2)); }); });
(void)({ const Value t230626 = x_93509; ({ const Value t230627[] = {Value((q2_93558 - (0.075 * num(k_93512)))), Value((b_93559 - (s2_93560 * 0.55)))}; invoke(t230626, NM(165), SITE(145700), t230627, uint32_t(2)); }); });
(void)({ const Value t230628 = x_93509; ({ const Value t230629[] = {Value(q2_93558), Value((b_93559 - s2_93560))}; invoke(t230628, NM(165), SITE(145701), t230629, uint32_t(2)); }); });
}
} }
(void)({ const Value t230630 = x_93509; invoke(t230630, NM(163), SITE(145702), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230631 = TX(666); set(x_93509, NM(157), t230631, SITE(145703)); t230631; });
(void)({ const Value t230632 = ink_93535; set(x_93509, NM(158), t230632, SITE(145704)); t230632; });
(void)({ const double t230633 = 1.1; set(x_93509, NM(162), Value(t230633), SITE(145705)); t230633; });
(void)({ const Value t230635 = ({ const Value t230634[] = {TX(1562)}; call(Tn_93523, undefined, t230634, uint32_t(1)); }); set(x_93509, NM(25), t230635, SITE(145706)); t230635; });
(void)({ const Value t230636 = x_93509; invoke(t230636, NM(159), SITE(145707), nullptr, uint32_t(0)); });
(void)({ const Value t230637 = x_93509; ({ const Value t230638[] = {X12_93522, y_93513}; invoke(t230637, NM(166), SITE(145708), t230638, uint32_t(2)); }); });
(void)({ const Value t230639 = x_93509; ({ const Value t230640[] = {add(X12_93522, Value((0.08 * num(k_93512)))), Value((num(y_93513) - (1.05 * num(k_93512))))}; invoke(t230639, NM(165), SITE(145709), t230640, uint32_t(2)); }); });
(void)({ const Value t230641 = x_93509; ({ const Value t230642[] = {add(X12_93522, Value((0.52 * num(k_93512)))), Value((num(y_93513) - (1.05 * num(k_93512))))}; invoke(t230641, NM(165), SITE(145710), t230642, uint32_t(2)); }); });
(void)({ const Value t230643 = x_93509; ({ const Value t230644[] = {add(X12_93522, Value((0.6 * num(k_93512)))), y_93513}; invoke(t230643, NM(165), SITE(145711), t230644, uint32_t(2)); }); });
(void)({ const Value t230645 = x_93509; invoke(t230645, NM(164), SITE(145712), nullptr, uint32_t(0)); });
(void)({ const Value t230646 = x_93509; invoke(t230646, NM(161), SITE(145713), nullptr, uint32_t(0)); });
(void)({ const Value t230647 = x_93509; invoke(t230647, NM(163), SITE(145714), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230648 = x_93509; invoke(t230648, NM(38), SITE(145715), nullptr, uint32_t(0)); });
return undefined;
}
// thick 139748
double f16029(Value i_93798, Value n3_93792) { 
return (0.022 + ({ double t231280 = (0.05 * Jmin(1.0, (num(i_93798) / 3.0))); (t231280 * Jmin(1.0, ((((num(n3_93792) - 1.0) - num(i_93798)) / 1.5) + 0.4))); }));
}
// function 141113
Value w16145(const Call& c) { (void)c;   const Value h4_94559 = c.fn->held_()[0];  Value n3_94561 = c[0]; 
return ({ const Value t233259[] = {({ const Value t233260 = h4_94559; ({ const Value t233261[] = {n3_94561, add(n3_94561, Value(2.0))}; invoke(t233260, NM(211), SITE(148182), t233261, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(148181)), undefined, t233259, uint32_t(2)); });
}
// X 141621
double f16182(Value m3_94803, double P14_94796, Value FIN_94791, Value end_94790, double W8_94797) { Globals& G = *now_; 
return (P14_94796 + ((less(m3_94803, FIN_94791, 2) ? (num(({ const Value t234182[] = {Value((num(m3_94803) / num(FIN_94791)))}; call(G.clamp21_4301, undefined, t234182, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234183[] = {Value(({ double t234184 = (num(m3_94803) - num(FIN_94791)); (t234184 / (num(end_94790) - num(FIN_94791))); }))}; call(G.clamp21_4301, undefined, t234183, uint32_t(1)); })) * 0.2))) * W8_94797));
}
// constructor 142066
Value w16241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94926 = c[0]; Value app_94927 = c[1]; 
(void)({ const Value t234483 = el2_94926; set(self, NM(324), t234483, SITE(149369)); t234483; });
(void)({ const Value t234484 = app_94927; set(self, NM(3526), t234484, SITE(149370)); t234484; });
(void)({ const Value t234485 = TX(13836); set(el2_94926, NM(2352), t234485, SITE(149371)); t234485; });
(void)({ const Value t234486 = get(el2_94926, NM(3545), SITE(149372)); set(self, NM(74), t234486, SITE(149373)); t234486; });
(void)({ const Value t234487 = get(el2_94926, NM(2365), SITE(149374)); set(self, NM(82), t234487, SITE(149375)); t234487; });
(void)({ Value t234489 = get(self, NM(74), SITE(149376)); ({ const Value t234488 = Value(function(w16242, "", 1, {app_94927, self}, 2)); set(t234489, NM(3546), t234488, SITE(149377)); t234488; }); });
(void)({ const Value t234490 = self; invoke(t234490, NM(3547), SITE(149378), nullptr, uint32_t(0)); });
return self;
}
// beside5 142115
Value w16247(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_94956 = c[0]; 
Value l_94957 = ({ const Value t234539[] = {({ const Value t234544 = ({ Value t234541; t234541 = ({ const Value t234542 = get(self, NM(3526), SITE(149454)); const Value t234543 = get(t234542, NM(74), SITE(149455)); if (t234543.none()) goto L234540; call(t234543, t234542, nullptr, uint32_t(0)); }); L234540: t234541; }); truthy(t234544) ? t234544 : get(get(self, NM(3526), SITE(149456)), NM(1391), SITE(149457)); }), ({ const Value t234545 = get(get(self, NM(3526), SITE(149458)), NM(1518), SITE(149459)); ({ const Value t234546[] = {TX(13838), TX(2708)}; invoke(t234545, NM(176), SITE(149460), t234546, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t234539, uint32_t(2)); });
return element(l_94957, ({ Value t234550 = ({ Value t234549 = add(({ const Value t234547 = l_94957; ({ const Value t234548[] = {get(self, NM(110), SITE(149461))}; invoke(t234547, NM(357), SITE(149462), t234548, uint32_t(1)); }); }), d_94956); add(t234549, lengthOf(l_94957, SITE(149463))); }); Jmod(num(t234550), num(lengthOf(l_94957, SITE(149464)))); }));
}
// verdict 142924
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t235344 = c[0]; needObject(t235344); Value t235345 = get(t235344, NM(2055), SITE(150241)); if (t235345.undef()) t235345 = null; Value margin_95153 = t235345; Value t235346 = get(t235344, NM(2351), SITE(150242)); if (t235346.undef()) t235346 = Value(false); Value record_95154 = t235346; Value t235347 = get(t235344, NM(2006), SITE(150243)); if (t235347.undef()) t235347 = null; Value best2_95155 = t235347; Value t235348 = get(t235344, NM(2051), SITE(150244)); if (t235348.undef()) t235348 = get(get(self, NM(939), SITE(150245)), NM(2051), SITE(150246)); Value et_95156 = t235348; Value t235349 = get(t235344, NM(1753), SITE(150247)); if (t235349.undef()) t235349 = Value(false); Value foul_95157 = t235349; 
Value n3_95158 = get(self, NM(939), SITE(150248)); Value p_95159 = get(self, NM(2757), SITE(150249)); Value L3_95160 = get(self, NM(3594), SITE(150250)); Value W8_95161 = get(self, NM(1041), SITE(150251)); Value I2_95162 = get(self, NM(3578), SITE(150252));
if (truthy(get(n3_95158, NM(3610), SITE(150253)))) {
return undefined;
}
(void)({ const bool t235350 = true; set(n3_95158, NM(3610), Value(t235350), SITE(150254)); t235350; });
(void)({ const double t235351 = 0.0; set(p_95159, NM(1550), Value(t235351), SITE(150255)); t235351; });
(void)({ const double t235352 = 0.0; set(self, NM(3583), Value(t235352), SITE(150256)); t235352; });
if (truthy(foul_95157)) {
{
(void)({ const Value t235353 = self; ({ const Value t235354[] = {Value(0.5), Value(1.0), listed({TX(13978), TX(13979), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235353, NM(3596), SITE(150257), t235354, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t235355 = 0.0; set(p_95159, NM(3585), Value(t235355), SITE(150258)); t235355; });
(void)({ const double t235356 = 0.0; set(p_95159, NM(3587), Value(t235356), SITE(150259)); t235356; });
bool close3_95163 = (!looseEqual(margin_95153, null) && (std::fabs(num(margin_95153)) < 0.12)); bool won_95164 = (!looseEqual(margin_95153, null) && less(margin_95153, Value(0.0), 1));
if (!looseEqual(margin_95153, null)) {
(void)({ const Value t235357 = (won_95164 ? add(get(p_95159, NM(2037), SITE(150260)), Value(1.0)) : Value(0.0)); set(p_95159, NM(2037), t235357, SITE(150261)); t235357; });
}
Value big3_95165 = ({ const Value t235358[] = {Value(({ double t235363 = ({ double t235362 = ({ double t235359 = (((truthy(record_95154) ? 0.55 : 0.0) + (close3_95163 ? 0.4 : 0.0)) + (won_95164 ? 0.25 : 0.0)); (t235359 + (num(L3_95160) * 0.3)); }); (t235362 + (truthy(({ const Value t235361 = ({ const Value t235360 = best2_95155; !truthy(t235360) ? t235360 : et_95156; }); !truthy(t235361) ? t235361 : Value(less(et_95156, Value((num(best2_95155) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t235363 + (num(get(n3_95158, NM(1389), SITE(150262))) * 0.1)); }))}; call(G.lim2_4380, undefined, t235358, uint32_t(1)); });
if (truthy(get(n3_95158, NM(1206), SITE(150263)))) {
return undefined;
}
if (truthy(get(n3_95158, NM(954), SITE(150264)))) {
{
(void)({ const Value t235364 = self; ({ const Value t235365[] = {Value(0.6), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.3), Value(1.5)})}; invoke(t235364, NM(3596), SITE(150265), t235365, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_95158, NM(1412), SITE(150266)))) {
{
bool kept16_95166 = false;
for (Walk t235366(({ Arr* t235367 = array(1); spread(t235367, get(self, NM(1358), SITE(150267))); Value{t235367}; })); t235366.next();) { Value v_95167 = t235366.now();
if (equal(get(v_95167, NM(2092), SITE(150268)), TX(791))) {
{
(void)({ const Value t235368 = self; ({ const Value t235369[] = {v_95167, Value((kept16_95166 ? 0.5 : 0.95))}; invoke(t235368, NM(913), SITE(150269), t235369, uint32_t(2)); }); });
(void)(kept16_95166 = true);
}
}
}
}
} else {
(void)({ const Value t235370 = self; ({ const Value t235371[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t235370, NM(2102), SITE(150270), t235371, uint32_t(3)); }); });
}
if (truthy(({ const Value t235372 = get(n3_95158, NM(1930), SITE(150271)); !truthy(t235372) ? t235372 : Value(!truthy(record_95154)); }))) {
{
(void)({ const Value t235373 = self; ({ const Value t235374[] = {Value(2.0), listed({TX(974), TX(791)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235373, NM(2767), SITE(150272), t235374, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_95165, Value(0.75), 1)) {
{
(void)({ const double t235375 = 1.0; set(self, NM(3582), Value(t235375), SITE(150273)); t235375; });
(void)({ const Value t235376 = self; ({ const Value t235377[] = {Value(2.0), TX(791), made(SHAPE(2271), {big3_95165, Value((truthy(get(n3_95158, NM(1412), SITE(150274))) ? 0.0 : 1.0))})}; invoke(t235376, NM(2767), SITE(150275), t235377, uint32_t(3)); }); });
(void)({ const Value t235378 = self; ({ const Value t235379[] = {Value(0.75), Value(2.0), listed({TX(791), TX(974)}), made(SHAPE(2270), {big3_95165, Value((1.6 + (num(({ const Value t235380 = self; invoke(t235380, NM(1269), SITE(150276), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t235378, NM(3596), SITE(150277), t235379, uint32_t(4)); }); });
(void)({ const Value t235381 = self; ({ const Value t235382[] = {Value(0.7), Value(2.0), TX(13985), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235383 = self; invoke(t235383, NM(1269), SITE(150278), nullptr, uint32_t(0)); })))))})}; invoke(t235381, NM(3596), SITE(150279), t235382, uint32_t(4)); }); });
(void)({ const Value t235384 = self; ({ const Value t235385[] = {Value((truthy(({ const Value t235386 = record_95154; truthy(t235386) ? t235386 : Value(close3_95163); })) ? 0.9 : 0.3)), Value(2.0), TX(13975), made(SHAPE(2267), {Value((7.0 + (2.5 * num(({ const Value t235387 = self; invoke(t235387, NM(1269), SITE(150280), nullptr, uint32_t(0)); })))))})}; invoke(t235384, NM(3596), SITE(150281), t235385, uint32_t(4)); }); });
(void)({ const Value t235388 = self; ({ const Value t235389[] = {Value((0.3 + (num(W8_95161) * 0.6))), Value(2.0), listed({TX(315), TX(1220), TX(13973), TX(13986)}), made(SHAPE(2267), {add(Value(1.2), ({ const Value t235390 = self; invoke(t235390, NM(1269), SITE(150282), nullptr, uint32_t(0)); }))})}; invoke(t235388, NM(3596), SITE(150283), t235389, uint32_t(4)); }); });
if (truthy(record_95154)) {
{
(void)({ const Value t235391 = self; ({ const Value t235392[] = {Value((num(W8_95161) * 0.8)), Value(2.0), listed({TX(315), TX(13986), TX(1220)}), made(SHAPE(2267), {Value((3.6 + (num(({ const Value t235393 = self; invoke(t235393, NM(1269), SITE(150284), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235391, NM(3596), SITE(150285), t235392, uint32_t(4)); }); });
if ((({ Value t235394 = get(self, NM(336), SITE(150286)); (num(t235394) - num(get(p_95159, NM(3588), SITE(150287)))); }) > 4.0)) {
{
(void)({ const Value t235395 = get(self, NM(336), SITE(150288)); set(p_95159, NM(3588), t235395, SITE(150289)); t235395; });
(void)({ const Value t235396 = self; ({ const Value t235397[] = {Value((num(W8_95161) * 0.5)), Value(2.0), TX(13984), made(SHAPE(2269), {Value(7.0), Value(0.7)})}; invoke(t235396, NM(3596), SITE(150290), t235397, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_95165, Value(0.35), 1)) {
{
(void)({ const double t235398 = Jmax(num(get(self, NM(3582), SITE(150291))), 0.75); set(self, NM(3582), Value(t235398), SITE(150292)); t235398; });
(void)({ const Value t235399 = self; ({ const Value t235400[] = {Value(2.0), ((close3_95163 && !won_95164) ? listed({TX(791), TX(13974)}) : listed({TX(791), TX(791), TX(974)})), made(SHAPE(2265), {big3_95165})}; invoke(t235399, NM(2767), SITE(150293), t235400, uint32_t(3)); }); });
(void)({ const Value t235401 = self; ({ const Value t235402[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value((num(big3_95165) * 0.8)), Value(2.4)})}; invoke(t235401, NM(3596), SITE(150294), t235402, uint32_t(4)); }); });
if ((won_95164 || looseEqual(margin_95153, null))) {
(void)({ const Value t235403 = self; ({ const Value t235404[] = {Value(0.2), Value(2.0), TX(13985), made(SHAPE(2267), {Value((2.6 + (1.6 * num(({ const Value t235405 = self; invoke(t235405, NM(1269), SITE(150295), nullptr, uint32_t(0)); })))))})}; invoke(t235403, NM(3596), SITE(150296), t235404, uint32_t(4)); }); });
} else {
(void)({ const Value t235406 = self; ({ const Value t235407[] = {Value((close3_95163 ? 0.4 : 0.15)), Value(2.0), TX(13982), made(SHAPE(2267), {Value((2.6 + (1.4 * num(({ const Value t235408 = self; invoke(t235408, NM(1269), SITE(150297), nullptr, uint32_t(0)); })))))})}; invoke(t235406, NM(3596), SITE(150298), t235407, uint32_t(4)); }); });
}
(void)({ const Value t235409 = self; ({ const Value t235410[] = {Value((num(W8_95161) * 0.4)), Value(2.0), listed({TX(1220), TX(13973), TX(315)}), made(SHAPE(2267), {Value((1.0 + (num(({ const Value t235411 = self; invoke(t235411, NM(1269), SITE(150299), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t235409, NM(3596), SITE(150300), t235410, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t235412 = get(self, NM(3599), SITE(150301)); !truthy(t235412) ? t235412 : Value(less(I2_95162, Value(0.2), 1)); }))) {
{
(void)({ const Value t235413 = self; ({ const Value t235414[] = {Value(2.0), listed({TX(731), TX(791), TX(974)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235413, NM(2767), SITE(150302), t235414, uint32_t(3)); }); });
(void)({ const Value t235415 = self; ({ const Value t235416[] = {Value(0.4), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.2), Value(2.0)})}; invoke(t235415, NM(3596), SITE(150303), t235416, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_95153, null) && less(margin_95153, Value((-0.8)), 0))) {
{
(void)({ const Value t235417 = self; ({ const Value t235418[] = {Value(0.6), Value(1.0), listed({TX(974), TX(13979), TX(974)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235417, NM(3596), SITE(150304), t235418, uint32_t(4)); }); });
(void)({ const Value t235419 = self; ({ const Value t235420[] = {Value(0.12), Value(1.0), TX(13982), made(SHAPE(2267), {Value(1.2)})}; invoke(t235419, NM(3596), SITE(150305), t235420, uint32_t(4)); }); });
}
} else {
if (won_95164) {
(void)({ const Value t235421 = self; ({ const Value t235422[] = {Value(2.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235421, NM(2767), SITE(150306), t235422, uint32_t(3)); }); });
} else {
(void)({ const Value t235423 = self; ({ const Value t235424[] = {Value(0.7), Value(1.0), listed({TX(974), TX(974), TX(791)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235423, NM(3596), SITE(150307), t235424, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 143684
Value w16422(const Call& c) { (void)c;     Value e_95460 = c[0]; 
return Value(({ double t236633 = ({ double t236632 = ({ Value t236629 = ({ const Value t236625 = e_95460; ({ const Value t236626[] = {TX(1854)}; invoke(t236625, NM(53), SITE(151470), t236626, uint32_t(1)); }); }); (num(t236629) * num(({ const Value t236627 = e_95460; ({ const Value t236628[] = {Value((-1.0)), Value(4.0)}; invoke(t236627, NM(377), SITE(151471), t236628, uint32_t(2)); }); }))); }); (t236632 * (0.15 + (0.6 * num(({ const Value t236630 = e_95460; ({ const Value t236631[] = {Value(25.0), Value(150.0)}; invoke(t236630, NM(395), SITE(151472), t236631, uint32_t(2)); }); }))))); }); (t236633 * double(less(get(e_95460, NM(182), SITE(151473)), Value(1900.0), 0))); }));
}
// function 143719
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95494 = c[0]; 
return Value(({ double t236918 = ({ double t236916 = ({ double t236914 = ({ Value t236911 = ({ const Value t236909[] = {e_95494, TX(14011), TX(14012)}; call(G.at12_4388, undefined, t236909, uint32_t(3)); }); (num(t236911) * num(({ Value t236910 = get(e_95494, NM(326), SITE(151610)); add(t236910, Value((0.7 * num(get(e_95494, NM(3664), SITE(151611)))))); }))); }); (t236914 * num(({ const Value t236912 = e_95494; ({ const Value t236913[] = {Value(80.0), Value(235.0)}; invoke(t236912, NM(395), SITE(151612), t236913, uint32_t(2)); }); }))); }); (t236916 * num(({ const Value t236915[] = {get(e_95494, NM(104), SITE(151613)), Value(10.0), Value(16.0)}; call(G.up3_4386, undefined, t236915, uint32_t(3)); }))); }); (t236918 * (truthy(({ const bool t236917 = equal(get(e_95494, NM(376), SITE(151614)), TX(14011)); t236917 ? Value(t236917) : get(e_95494, NM(1328), SITE(151615)); })) ? 1.0 : 0.0)); }));
}
// function 143798
Value w16529(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ double t237396 = ({ Value t237393 = ({ const Value t237390[] = {e_95567, TX(14037), TX(175), TX(14038), TX(2022), TX(14039)}; call(G.at12_4388, undefined, t237390, uint32_t(6)); }); (num(t237393) * num(({ Value t237392 = ({ Value t237391 = get(e_95567, NM(3664), SITE(151848)); add(t237391, get(e_95567, NM(326), SITE(151849))); }); add(t237392, Value((0.2 * num(get(e_95567, NM(263), SITE(151850)))))); }))); }); (t237396 * num(({ const Value t237394 = e_95567; ({ const Value t237395[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237394, NM(395), SITE(151851), t237395, uint32_t(3)); }); }))); }) * 1.1));
}
// function 143868
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value(({ Value t237884 = ({ const Value t237880[] = {e_95631}; call(G.big2_4397, undefined, t237880, uint32_t(1)); }); (num(t237884) * ({ double t237883 = ({ double t237882 = ({ double t237881 = (0.35 * num(get(e_95631, NM(326), SITE(152066)))); (t237881 + (0.9 * num(get(e_95631, NM(263), SITE(152067))))); }); (t237882 + (0.8 * num(get(e_95631, NM(3664), SITE(152068))))); }); (t237883 + (0.5 * num(get(e_95631, NM(3663), SITE(152069))))); })); }));
}
// function 143884
Value w16612(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95651 = c.fn->held_()[0]; const Value b_95652 = c.fn->held_()[1];  Value e_95653 = c[0]; 
return ({ const Value t237994[] = {e_95653, a2_95651, b_95652, Value(0.3)}; call(G.hours_4389, undefined, t237994, uint32_t(4)); });
}
// function 143975
Value w16643(const Call& c) { (void)c;     Value e_95689 = c[0]; 
return Value(({ double t238078 = ({ Value t238075 = ({ const Value t238069 = e_95689; ({ const Value t238070[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238069, NM(53), SITE(152148), t238070, uint32_t(4)); }); }); (num(t238075) * ({ double t238074 = ({ double t238072 = ({ double t238071 = (num(get(e_95689, NM(3664), SITE(152149))) * 2.6); (t238071 + (num(get(e_95689, NM(3663), SITE(152150))) * 2.2)); }); (t238072 + (0.25 * num(get(e_95689, NM(263), SITE(152151))))); }); (t238074 + ({ double t238073 = (truthy(get(e_95689, NM(1328), SITE(152152))) ? 0.9 : 0.0); (t238073 * num(get(e_95689, NM(263), SITE(152153)))); })); })); }); (t238078 * num(({ const Value t238076 = e_95689; ({ const Value t238077[] = {Value(60.0), Value(200.0)}; invoke(t238076, NM(395), SITE(152154), t238077, uint32_t(2)); }); }))); }));
}
// function 143982
Value w16650(const Call& c) { (void)c;     Value e_95696 = c[0]; 
return Value(({ double t238139 = ({ double t238138 = ({ double t238135 = (num(({ const Value t238131 = e_95696; ({ const Value t238132[] = {TX(205), TX(1799), TX(14004), TX(52), TX(1854)}; invoke(t238131, NM(53), SITE(152177), t238132, uint32_t(5)); }); })) * 0.35); (t238135 + (0.9 * num(({ const Value t238133 = e_95696; ({ const Value t238134[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238133, NM(395), SITE(152178), t238134, uint32_t(3)); }); })))); }); (t238138 * num(({ const Value t238136 = e_95696; ({ const Value t238137[] = {Value((-4.0)), Value(1.0)}; invoke(t238136, NM(377), SITE(152179), t238137, uint32_t(2)); }); }))); }); (t238139 * double(less(get(e_95696, NM(182), SITE(152180)), Value(1700.0), 0))); }));
}
// function 144014
Value w16681(const Call& c) { (void)c;     Value e_95727 = c[0]; 
return Value(({ double t238376 = ({ Value t238373 = ({ Value t238370 = ({ const Value t238366 = e_95727; ({ const Value t238367[] = {TX(1761)}; invoke(t238366, NM(53), SITE(152305), t238367, uint32_t(1)); }); }); add(t238370, Value((0.3 * num(({ const Value t238368 = e_95727; ({ const Value t238369[] = {TX(1829)}; invoke(t238368, NM(53), SITE(152306), t238369, uint32_t(1)); }); }))))); }); (num(t238373) * num(({ const Value t238371 = e_95727; ({ const Value t238372[] = {Value(0.0), Value(5.0)}; invoke(t238371, NM(377), SITE(152307), t238372, uint32_t(2)); }); }))); }); (t238376 * num(add(Value(0.25), ({ const Value t238374 = e_95727; ({ const Value t238375[] = {Value(60.0), Value(220.0)}; invoke(t238374, NM(395), SITE(152308), t238375, uint32_t(2)); }); })))); }));
}
// function 144027
Value w16692(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value((({ Value t238447 = ({ const Value t238443 = e_95738; ({ const Value t238444[] = {TX(1903)}; invoke(t238443, NM(53), SITE(152347), t238444, uint32_t(1)); }); }); (num(t238447) * num(({ const Value t238445 = e_95738; ({ const Value t238446[] = {Value((-1.0)), Value(5.0)}; invoke(t238445, NM(377), SITE(152348), t238446, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144087
Value w16748(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return Value((({ double t238808 = ({ Value t238805 = ({ const Value t238801 = e_95794; ({ const Value t238802[] = {TX(14017), TX(2047)}; invoke(t238801, NM(53), SITE(152550), t238802, uint32_t(2)); }); }); (num(t238805) * num(({ const Value t238803 = e_95794; ({ const Value t238804[] = {Value((-2.0)), Value(3.0)}; invoke(t238803, NM(377), SITE(152551), t238804, uint32_t(2)); }); }))); }); (t238808 * num(add(Value(0.3), ({ const Value t238806 = e_95794; ({ const Value t238807[] = {Value(35.0), Value(200.0)}; invoke(t238806, NM(395), SITE(152552), t238807, uint32_t(2)); }); })))); }) * 1.4));
}
// function 144097
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value e_95803 = c[0]; 
return Value(({ double t238881 = ({ double t238879 = ({ double t238876 = ({ Value t238871 = ({ const Value t238867 = e_95803; ({ const Value t238868[] = {Value(125.0), Value(200.0)}; invoke(t238867, NM(395), SITE(152588), t238868, uint32_t(2)); }); }); (num(t238871) * (0.4 + (0.6 * num(({ const Value t238869 = e_95803; ({ const Value t238870[] = {Value(43.0)}; invoke(t238869, NM(70), SITE(152589), t238870, uint32_t(1)); }); }))))); }); (t238876 * num(({ Value t238875 = ({ Value t238872 = get(e_95803, NM(3664), SITE(152590)); add(t238872, get(e_95803, NM(326), SITE(152591))); }); add(t238875, Value((0.3 * num(({ const Value t238873 = e_95803; ({ const Value t238874[] = {Value(20.0), Value(40.0)}; invoke(t238873, NM(377), SITE(152592), t238874, uint32_t(2)); }); }))))); }))); }); (t238879 * num(({ const Value t238877 = e_95803; ({ const Value t238878[] = {TX(205), TX(14004), TX(14000)}; invoke(t238877, NM(53), SITE(152593), t238878, uint32_t(3)); }); }))); }); (t238881 * num(({ const Value t238880[] = {get(e_95803, NM(104), SITE(152594)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238880, uint32_t(3)); }))); }));
}
// function 144101
Value w16770(const Call& c) { (void)c;     Value e_95816 = c[0]; 
return Value((({ Value t238980 = ({ Value t238977 = ({ double t238976 = (0.35 * num(get(e_95816, NM(263), SITE(152642)))); add(Value(t238976), get(e_95816, NM(3664), SITE(152643))); }); add(t238977, get(e_95816, NM(326), SITE(152644))); }); (num(t238980) * num(({ const Value t238978 = e_95816; ({ const Value t238979[] = {TX(3334), TX(182), TX(8153), TX(57), TX(52)}; invoke(t238978, NM(53), SITE(152645), t238979, uint32_t(5)); }); }))); }) * 0.9));
}
// clear 144119
Value w16785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239066 = 0.0; set(self, NM(122), Value(t239066), SITE(152704)); t239066; });
(void)({ const Value t239067 = Value(array()); set(self, NM(790), t239067, SITE(152705)); t239067; });
(void)({ const Value t239068 = Value(array()); set(self, NM(1946), t239068, SITE(152706)); t239068; });
(void)({ const Value t239069 = construct(global(NM(396), SITE(152707)), nullptr, uint32_t(0)); set(self, NM(2876), t239069, SITE(152708)); t239069; });
(void)({ const Value t239070 = construct(global(NM(396), SITE(152709)), nullptr, uint32_t(0)); set(self, NM(12), t239070, SITE(152710)); t239070; });
(void)({ const Value t239071 = construct(global(NM(396), SITE(152711)), nullptr, uint32_t(0)); set(self, NM(3667), t239071, SITE(152712)); t239071; });
(void)({ const Value t239072 = Value(array()); set(self, NM(3668), t239072, SITE(152713)); t239072; });
(void)({ const double t239073 = 0.0; set(self, NM(3347), Value(t239073), SITE(152714)); t239073; });
(void)({ const double t239074 = 0.0; set(self, NM(494), Value(t239074), SITE(152715)); t239074; });
(void)({ const double t239076 = (8.0 + (20.0 * num(({ const Value t239075 = self; invoke(t239075, NM(1269), SITE(152716), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239076), SITE(152717)); t239076; });
(void)({ const double t239077 = 0.0; set(self, NM(523), Value(t239077), SITE(152718)); t239077; });
(void)({ const double t239078 = (-9.0); set(self, NM(91), Value(t239078), SITE(152719)); t239078; });
(void)({ const double t239079 = (-1000000000.0); set(self, NM(3669), Value(t239079), SITE(152720)); t239079; });
(void)({ const bool t239080 = false; set(self, NM(3670), Value(t239080), SITE(152721)); t239080; });
(void)({ const Value t239081 = null; set(self, NM(1646), t239081, SITE(152722)); t239081; });
(void)({ const double t239082 = (-1000000000.0); set(self, NM(1338), Value(t239082), SITE(152723)); t239082; });
(void)({ const double t239083 = (-1000000000.0); set(self, NM(2818), Value(t239083), SITE(152724)); t239083; });
(void)({ const Value t239084 = Value(array()); set(self, NM(86), t239084, SITE(152725)); t239084; });
(void)({ const Value t239085 = null; set(self, NM(216), t239085, SITE(152726)); t239085; });
(void)({ const double t239086 = 0.0; set(self, NM(797), Value(t239086), SITE(152727)); t239086; });
(void)({ const double t239087 = 0.0; set(self, NM(3660), Value(t239087), SITE(152728)); t239087; });
(void)({ const Value t239088 = Value(object()); set(self, NM(1976), t239088, SITE(152729)); t239088; });
(void)({ const Value t239089 = Value(object()); set(self, NM(3671), t239089, SITE(152730)); t239089; });
(void)({ const double t239090 = 0.0; set(self, NM(3672), Value(t239090), SITE(152731)); t239090; });
(void)({ const Value t239091 = null; set(self, NM(3673), t239091, SITE(152732)); t239091; });
(void)({ const Value t239092 = null; set(self, NM(379), t239092, SITE(152733)); t239092; });
(void)({ const double t239094 = (70.0 + (90.0 * num(({ const Value t239093 = self; invoke(t239093, NM(1269), SITE(152734), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239094), SITE(152735)); t239094; });
(void)({ const Value t239095 = Value(array()); set(self, NM(208), t239095, SITE(152736)); t239095; });
(void)({ const double t239096 = 3.0; set(self, NM(857), Value(t239096), SITE(152737)); t239096; });
(void)({ const Value t239098 = ({ const Value t239097 = get(self, NM(1754), SITE(152738)); !t239097.none() ? t239097 : Value(0.0); }); set(self, NM(1754), t239098, SITE(152739)); t239098; });
return undefined;
}
// gem 144567
Value w16847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96069 = c[0]; 
Value t_96070 = get(self, NM(122), SITE(153516)); Value e_96071 = get(self, NM(216), SITE(153517));
if (truthy(({ const Value t239945 = ({ const bool t239944 = less(get(self, NM(523), SITE(153518)), Value(1.0), 0); t239944 ? Value(t239944) : get(o_96069, NM(2321), SITE(153519)); }); truthy(t239945) ? t239945 : get(e_96071, NM(453), SITE(153520)); }))) {
{
(void)({ const Value t239946 = null; set(self, NM(3673), t239946, SITE(153521)); t239946; });
return undefined;
}
}
if (equal(get(self, NM(3673), SITE(153522)), null)) {
(void)({ const Value t239950 = ({ Value t239949 = add(add(t_96070, Value(Jmax(0.0, (num(add(({ const Value t239947 = get(self, NM(3695), SITE(153523)); !t239947.none() ? t239947 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96070))))), Value(280.0)); add(t239949, Value((300.0 * num(({ const Value t239948 = self; invoke(t239948, NM(1269), SITE(153524), nullptr, uint32_t(0)); }))))); }); set(self, NM(3673), t239950, SITE(153525)); t239950; });
}
if (less(t_96070, get(self, NM(3673), SITE(153526)), 0)) {
return undefined;
}
Value W8_96072 = Value(array());
Value sum5_96073 = Value(0.0);
for (Keys t239951(G.VOX_4414); t239951.next();) { Value v_96075 = t239951.now();
if (truthy(({ const Value t239955 = get(element(element(G.VOX_4414, v_96075), 7.0), NM(3685), SITE(153527)); !truthy(t239955) ? t239955 : Value(((num(t_96070) - num(({ const Value t239954 = ({ const Value t239952 = get(self, NM(12), SITE(153528)); ({ const Value t239953[] = {v_96075}; invoke(t239952, NM(176), SITE(153529), t239953, uint32_t(1)); }); }); !t239954.none() ? t239954 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96076 = ({ const Value t239956 = self; ({ const Value t239957[] = {v_96075}; invoke(t239956, NM(1888), SITE(153530), t239957, uint32_t(1)); }); });
if (less(w_96076, Value(0.1), 1)) {
{
(void)({ const Value t239958 = W8_96072; ({ const Value t239959[] = {listed({v_96075, w_96076})}; invoke(t239958, NM(2), SITE(153531), t239959, uint32_t(1)); }); });
(void)(sum5_96073 = add(sum5_96073, w_96076));
}
}
}
}
}
(void)({ const Value t239961 = add(t_96070, Value((truthy(lengthOf(W8_96072, SITE(153533))) ? (420.0 + (480.0 * num(({ const Value t239960 = self; invoke(t239960, NM(1269), SITE(153532), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3673), t239961, SITE(153534)); t239961; });
if (!truthy(lengthOf(W8_96072, SITE(153535)))) {
return undefined;
}
double q2_96074 = ({ Value t239963 = ({ const Value t239962 = self; invoke(t239962, NM(1269), SITE(153536), nullptr, uint32_t(0)); }); (num(t239963) * num(sum5_96073)); });
for (Walk t239964(W8_96072); t239964.next();) { const Value t239965 = listOf(t239964.now()); Value v_96077 = element(t239965, 0.0); Value w_96078 = element(t239965, 1.0);
if (((q2_96074 = (q2_96074 - num(w_96078))) <= 0.0)) {
{
(void)({ const Value t239966 = get(self, NM(12), SITE(153537)); ({ const Value t239967[] = {v_96077, t_96070}; invoke(t239966, NM(179), SITE(153538), t239967, uint32_t(2)); }); });
(void)({ const Value t239968 = t_96070; set(self, NM(3695), t239968, SITE(153539)); t239968; });
(void)({ const Value t239969 = self; ({ const Value t239970[] = {v_96077, Value(1.0)}; invoke(t239969, NM(17), SITE(153540), t239970, uint32_t(2)); }); });
(void)({ Value t239972; t239972 = ({ const Value t239973 = self; const Value t239974 = get(t239973, NM(1912), SITE(153541)); if (t239974.none()) goto L239971; ({ const Value t239975[] = {made(SHAPE(2302), {t_96070, v_96077})}; call(t239974, t239973, t239975, uint32_t(1)); }); }); L239971: t239972; });
break;
}
}
}
return undefined;
}
// shape 145456
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96413 = ({ Value t241304 = G.HORN_4428; element(t241304, ({ const Value t241303 = get(self, NM(78), SITE(154849)); truthy(t241303) ? t241303 : TX(35); })); }); double n3_96414 = 1025.0; Value w_96415 = ({ const Value t241305[] = {Value(n3_96414)}; construct(global(NM(510), SITE(154850)), t241305, uint32_t(1)); });
(void)({ const Value t241306 = get(self, NM(78), SITE(154851)); set(self, NM(3727), t241306, SITE(154852)); t241306; });
{ double i_96416 = 0.0;
for (; (i_96416 < n3_96414); (i_96416 = (i_96416 + 1.0))) {
{
double x_96417 = (((i_96416 / (n3_96414 - 1.0)) * 2.0) - 1.0);
(void)({ double t241310 = i_96416; ({ const double t241309 = ({ double t241308 = std::tanh((num(get(h4_96413, NM(1847), SITE(154853))) * (x_96417 + ((0.12 * x_96417) * x_96417)))); (t241308 / std::tanh(num(get(h4_96413, NM(1847), SITE(154854))))); }); put(w_96415, Value(t241310), Value(t241309)); t241309; }); });
}
} }
(void)({ const Value t241311 = w_96415; set(get(self, NM(1307), SITE(154855)), NM(481), t241311, SITE(154856)); t241311; });
(void)({ Value t241313 = get(get(self, NM(3732), SITE(154858)), NM(3645), SITE(154859)); ({ const Value t241312 = get(h4_96413, NM(1054), SITE(154857)); set(t241313, NM(495), t241312, SITE(154860)); t241312; }); });
(void)({ Value t241315 = get(get(self, NM(3733), SITE(154862)), NM(3645), SITE(154863)); ({ const double t241314 = (num(get(h4_96413, NM(1054), SITE(154861))) * 0.8); set(t241315, NM(495), Value(t241314), SITE(154864)); t241314; }); });
(void)({ Value t241317 = get(get(self, NM(3728), SITE(154866)), NM(3645), SITE(154867)); ({ const double t241316 = (num(get(h4_96413, NM(1054), SITE(154865))) * 1.3); set(t241317, NM(495), Value(t241316), SITE(154868)); t241316; }); });
(void)({ Value t241319 = get(get(self, NM(3735), SITE(154870)), NM(3645), SITE(154871)); ({ const Value t241318 = element(get(h4_96413, NM(553), SITE(154869)), 0.0); set(t241319, NM(495), t241318, SITE(154872)); t241318; }); });
(void)({ Value t241321 = get(get(self, NM(3735), SITE(154874)), NM(627), SITE(154875)); ({ const Value t241320 = element(get(h4_96413, NM(553), SITE(154873)), 1.0); set(t241321, NM(495), t241320, SITE(154876)); t241320; }); });
(void)({ Value t241323 = get(get(self, NM(3736), SITE(154878)), NM(3645), SITE(154879)); ({ const Value t241322 = get(h4_96413, NM(624), SITE(154877)); set(t241323, NM(495), t241322, SITE(154880)); t241322; }); });
(void)({ Value t241325 = get(get(self, NM(3737), SITE(154882)), NM(3645), SITE(154883)); ({ const double t241324 = (num(get(h4_96413, NM(624), SITE(154881))) * 1.15); set(t241325, NM(495), Value(t241324), SITE(154884)); t241324; }); });
(void)({ Value t241327 = get(get(self, NM(3678), SITE(154886)), NM(627), SITE(154887)); ({ const double t241326 = (num(get(h4_96413, NM(3678), SITE(154885))) * 2.0); set(t241327, NM(495), Value(t241326), SITE(154888)); t241326; }); });
return undefined;
}
// function 145971
Value w16990(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96657 = c.fn->held_()[1]; const Value m3_96656 = c.fn->held_()[2];  const Value t242095 = c[0]; needObject(t242095); Value k_96665 = get(t242095, NM(135), SITE(155585)); Value style_96666 = get(t242095, NM(22), SITE(155586)); Value line8_96667 = get(t242095, NM(48), SITE(155587)); 
Value q2_96668 = made(SHAPE(2349), {at14_96659->v, k_96665, (truthy(line8_96667) ? get(element(r_96657, k_96665), NM(77), SITE(155588)) : get(element(m3_96656, k_96665), NM(77), SITE(155589))), (truthy(line8_96667) ? element(G.LINES5_4436, k_96665) : element(element(G.SONGS_4435, style_96666), k_96665)), add(add((truthy(line8_96667) ? TX(14119) : TX(14114)), k_96665), TX(13995)), ({ const Value t242096 = style_96666; !t242096.none() ? t242096 : TX(512); })});
(void)(at14_96659->v = ({ Value t242099 = at14_96659->v; add(t242099, ({ Value t242098 = ({ double t242097 = G.GAP3_4437; add(Value(t242097), get(q2_96668, NM(77), SITE(155590))); }); add(t242098, Value((truthy(line8_96667) ? G.LATE4_4440 : 0.0))); })); }));
return q2_96668;
}
// function 146484
Value w17102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96981 = c[0]; 
return ({ const Value t243049 = self; ({ const Value t243050[] = {k_96981}; invoke(t243049, NM(57), SITE(156343), t243050, uint32_t(1)); }); });
}
// boots 146770
Value w17130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97074 = c[0]; Value dt_97075 = c[1]; 
Value sc_97076 = get(self, NM(1988), SITE(156675)); Value open11_97077 = ({ const Value t243344 = ({ const Value t243341 = ({ const bool t243340 = less(get(t_97074, NM(1839), SITE(156676)), Value(0.0), 2); !t243340 ? Value(t243340) : get(sc_97076, NM(2020), SITE(156677)); }); !truthy(t243341) ? t243341 : Value(less(get(get(sc_97076, NM(2020), SITE(156678)), NM(1019), SITE(156679)), Value(3.0), 0)); }); truthy(t243344) ? t243344 : ({ const Value t243343 = ({ const bool t243342 = less(get(t_97074, NM(1846), SITE(156680)), Value(0.0), 2); !t243342 ? Value(t243342) : get(sc_97076, NM(82), SITE(156681)); }); !truthy(t243343) ? t243343 : Value(equal(get(get(sc_97076, NM(82), SITE(156682)), NM(1019), SITE(156683)), Value(1.0))); }); }); Value at14_97078 = ({ Value t243345 = get(sc_97076, NM(222), SITE(156684)); add(t243345, (less(get(t_97074, NM(1839), SITE(156688)), Value(0.0), 2) ? get(get(sc_97076, NM(128), SITE(156685)), NM(1915), SITE(156686)) : Value((num(get(sc_97076, NM(1118), SITE(156687))) * 0.5)))); });
if (!truthy(open11_97077)) {
{
(void)({ const double t243346 = 0.0; set(self, NM(1676), Value(t243346), SITE(156689)); t243346; });
(void)({ const Value t243347 = Value(array()); set(self, NM(626), t243347, SITE(156690)); t243347; });
(void)({ const Value t243348 = null; set(self, NM(1704), t243348, SITE(156691)); t243348; });
return undefined;
}
}
(void)({ const double t243351 = Jmin(1.0, num(({ Value t243350 = ({ const Value t243349 = get(self, NM(1676), SITE(156692)); truthy(t243349) ? t243349 : Value(0.0); }); add(t243350, Value((num(dt_97075) / 7.0))); }))); set(self, NM(1676), Value(t243351), SITE(156693)); t243351; });
(void)({ const Value t243352 = at14_97078; set(self, NM(3767), t243352, SITE(156694)); t243352; });
if (!truthy(get(self, NM(1704), SITE(156695)))) {
(void)({ const Value t243353 = construct(global(NM(396), SITE(156696)), nullptr, uint32_t(0)); set(self, NM(1704), t243353, SITE(156697)); t243353; });
}
Value m3_97079 = get(self, NM(1658), SITE(156698)); Value who4_97080 = ({ const Value t243356 = ({ const Value t243354 = get(sc_97076, NM(129), SITE(156699)); ({ const Value t243355[] = {Value(function(w17131, "", 1, {}, 2))}; invoke(t243354, NM(52), SITE(156700), t243355, uint32_t(1)); }); }); ({ const Value t243357[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t243356, NM(16), SITE(156701), t243357, uint32_t(1)); }); });
if (!equal(get(m3_97079, NM(7), SITE(156702)), null)) {
(void)({ const Value t243358 = who4_97080; ({ const Value t243359[] = {listed({m3_97079, get(m3_97079, NM(7), SITE(156703))})}; invoke(t243358, NM(2), SITE(156704), t243359, uint32_t(1)); }); });
}
for (Walk t243360(who4_97080); t243360.next();) { const Value t243361 = listOf(t243360.now()); Value a2_97083 = element(t243361, 0.0); Value x_97084 = element(t243361, 1.0);
{
Value f3_97085 = ({ const Value t243362 = get(self, NM(1704), SITE(156705)); ({ const Value t243363[] = {a2_97083}; invoke(t243362, NM(176), SITE(156706), t243363, uint32_t(1)); }); });
if (!truthy(f3_97085)) {
(void)({ const Value t243364 = get(self, NM(1704), SITE(156707)); ({ const Value t243365[] = {a2_97083, (f3_97085 = made(SHAPE(2375), {x_97084, Value(0.0), Value(0.0)}))}; invoke(t243364, NM(179), SITE(156708), t243365, uint32_t(2)); }); });
}
if (({ double t243366 = std::fabs((num(x_97084) - num(at14_97078))); (t243366 < (0.3 + (0.62 * num(get(self, NM(1676), SITE(156709)))))); })) {
(void)({ const double t243367 = 1.0; set(f3_97085, NM(488), Value(t243367), SITE(156710)); t243367; });
}
double d_97086 = (num(x_97084) - num(get(f3_97085, NM(7), SITE(156711))));
if ((std::fabs(d_97086) >= 0.68)) {
{
(void)({ const Value t243368 = x_97084; set(f3_97085, NM(7), t243368, SITE(156712)); t243368; });
(void)({ const Value t243369 = f3_97085; const Value t243371 = get(t243369, NM(84), SITE(156713)); const double t243372 = double(i32(num(t243371)) ^ i32(1.0)); set(t243369, NM(84), Value(t243372), SITE(156714)); t243372; });
if (less(get(f3_97085, NM(488), SITE(156715)), Value(0.1), 1)) {
{
(void)({ const Value t243373 = get(self, NM(626), SITE(156716)); ({ const Value t243374[] = {listed({x_97084, Value(Jsign(d_97086)), get(f3_97085, NM(84), SITE(156717)), get(f3_97085, NM(488), SITE(156718))})}; invoke(t243373, NM(2), SITE(156719), t243374, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(626), SITE(156720)), SITE(156721)), Value(60.0), 1)) {
(void)({ const Value t243375 = get(self, NM(626), SITE(156722)); invoke(t243375, NM(242), SITE(156723), nullptr, uint32_t(0)); });
}
(void)({ const Value t243376 = f3_97085; const Value t243378 = get(t243376, NM(488), SITE(156724)); const double t243379 = (num(t243378) * 0.86); set(t243376, NM(488), Value(t243379), SITE(156725)); t243379; });
}
}
}
}
}
}
return undefined;
}
// function 147436
Value w17173(const Call& c) { (void)c;   const Value x_97353 = c.fn->held_()[0]; const Value a3_97383 = c.fn->held_()[1]; const double y2_97384 = num(c.fn->held_()[2]); const Value k_97355 = c.fn->held_()[3]; const double shake_97362 = num(c.fn->held_()[4]);   
(void)({ const Value t244233 = x_97353; invoke(t244233, NM(159), SITE(157366), nullptr, uint32_t(0)); });
(void)({ const Value t244234 = x_97353; ({ const Value t244235[] = {a3_97383, Value((y2_97384 - (0.12 * num(k_97355))))}; invoke(t244234, NM(166), SITE(157367), t244235, uint32_t(2)); }); });
(void)({ const Value t244236 = x_97353; ({ const Value t244237[] = {add(a3_97383, Value(shake_97362)), Value((-9.0))}; invoke(t244236, NM(165), SITE(157368), t244237, uint32_t(2)); }); });
return undefined;
}
// function 148026
Value w17233(const Call& c) { (void)c;   const Value w_97663 = c.fn->held_()[0];  Value v_97664 = c[0]; Value i_97665 = c[1]; 
return Value(Jmax(num(v_97664), num(element(w_97663, i_97665))));
}
// function 148252
Value w17267(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148683
Value w17320(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98192 = c.fn->held_()[0];  Value q2_98220 = c[0]; 
return Value((less(get(q2_98220, NM(77), SITE(159247)), s2_98192, 1) && (equal(get(q2_98220, NM(56), SITE(159248)), TX(40)) || ({ double t246390 = (num(get(q2_98220, NM(77), SITE(159249))) - num(s2_98192)); less(Value(t246390), ({ Value t246389 = get(G.REST4_4492, NM(379), SITE(159250)); add(t246389, get(G.STOP_672, NM(100), SITE(159251))); }), 0); }))));
}
// function 148683
Value w17321(const Call& c) { (void)c;     Value p_98221 = c[0]; Value q2_98222 = c[1]; 
return Value(({ Value t246391 = get(p_98221, NM(77), SITE(159252)); (num(t246391) - num(get(q2_98222, NM(77), SITE(159253)))); }));
}
// past 148825
Value w17328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98261 = c[0]; Value v_98262 = c[1]; Value dt_98263 = c[2]; Value d_98264 = c[3]; Value len2_98265 = c[4]; Value things20_98266 = c[5]; Value kind3_98267 = c[6]; 
double pump_98268 = 0.0;
if (equal(kind3_98267, TX(40))) {
{
(void)(pump_98268 = 99.0);
{ double q2_98270 = 0.0;
for (; ({ double t246440 = q2_98270; less(Value(t246440), get(G.STOP_672, NM(875), SITE(159298)), 0); }); (q2_98270 = (q2_98270 + 1.0))) {
{
double e_98271 = (num(({ const Value t246441[] = {made(SHAPE(429), {Value((num(s2_98261) - num(d_98264)))}), Value(q2_98270)}; call(G.dockAt_678, undefined, t246441, uint32_t(2)); })) - num(s2_98261));
if (((e_98271 > (-0.6)) && (e_98271 < pump_98268))) {
(void)(pump_98268 = e_98271);
}
}
} }
}
} else {
(void)(pump_98268 = (-9.0));
}
Value x_98269 = ({ const Value t246442 = get(self, NM(2232), SITE(159299)); ({ const Value t246443[] = {made(SHAPE(2400), {s2_98261, v_98262, dt_98263, len2_98265, d_98264, (truthy(get(self, NM(431), SITE(159300))) ? things20_98266 : Value(array())), Value(pump_98268), get(self, NM(431), SITE(159301))})}; invoke(t246442, NM(397), SITE(159302), t246443, uint32_t(1)); }); });
(void)({ const Value t246446 = ({ Value t246445 = get(self, NM(88), SITE(159303)); add(t246445, Value((num(x_98269) * num(({ const Value t246444[] = {d_98264}; call(G.beside_1003, undefined, t246444, uint32_t(1)); }))))); }); set(self, NM(854), t246446, SITE(159304)); t246446; });
return undefined;
}
// ahead2 149045
Value w17338(const Call& c) { (void)c;     Value a2_98329 = c[0]; Value b_98330 = c[1]; 
return (!truthy(a2_98329) ? b_98330 : ((!truthy(b_98330) || ({ Value t246692 = get(a2_98329, NM(217), SITE(159532)); less(t246692, get(b_98330, NM(217), SITE(159533)), 0); })) ? a2_98329 : b_98330));
}
// level2 150065
Value w17443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98639 = c.fn->held_()[0]; const Value FUEL0_98680 = c.fn->held_()[1]; const Value t_98638 = c.fn->held_()[2];  Value X_98759 = c[0]; Value Y_98760 = c[1]; 
Value W8_98761 = get(({ const Value t248359 = x_98639; ({ const Value t248360[] = {FUEL0_98680}; invoke(t248359, NM(26), SITE(161626), t248360, uint32_t(1)); }); }), NM(27), SITE(161627));
(void)({ const Value t248361 = TX(14306); set(x_98639, NM(25), t248361, SITE(161628)); t248361; });
(void)({ const Value t248362 = x_98639; ({ const Value t248363[] = {X_98759, add(Y_98760, Value(4.0)), W8_98761, Value(2.5)}; invoke(t248362, NM(44), SITE(161629), t248363, uint32_t(4)); }); });
(void)({ const Value t248364 = TX(14302); set(x_98639, NM(25), t248364, SITE(161630)); t248364; });
(void)({ const Value t248365 = x_98639; ({ const Value t248366[] = {X_98759, add(Y_98760, Value(4.0)), Value((num(W8_98761) * num(({ const Value t248367[] = {Value(({ Value t248369 = get(t_98638, NM(2379), SITE(161631)); (num(t248369) / num(({ const Value t248368 = get(self, NM(518), SITE(161632)); truthy(t248368) ? t248368 : get(t_98638, NM(2379), SITE(161633)); }))); }))}; call(G.clamp26_4530, undefined, t248367, uint32_t(1)); })))), Value(2.5)}; invoke(t248365, NM(44), SITE(161634), t248366, uint32_t(4)); }); });
return undefined;
}
// ease12 150315
Value w17470(const Call& c) { (void)c;     Value a2_98841 = c[0]; Value b_98842 = c[1]; Value x_98843 = c[2]; 
double u_98844 = Jmax(0.0, Jmin(1.0, ({ double t248539 = (num(x_98843) - num(a2_98841)); (t248539 / (num(b_98842) - num(a2_98841))); })));
return Value(((u_98844 * u_98844) * (3.0 - (2.0 * u_98844))));
}
// raw 150539
Value w17495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98920 = c[0]; Value code_98921 = c[1]; 
if (!truthy(code_98921)) {
return Value(0.0);
}
if (truthy(({ const Value t248800 = code_98921; ({ const Value t248801[] = {TX(1)}; invoke(t248800, NM(277), SITE(161943), t248801, uint32_t(1)); }); }))) {
return ({ const Value t248802 = global(NM(14), SITE(161944)); ({ Arr* t248803 = array(1); spread(t248803, ({ const Value t248805 = ({ const Value t248804[] = {code_98921}; call(G.codes_4546, undefined, t248804, uint32_t(1)); }); ({ const Value t248806[] = {Value(function(w17496, "", 1, {p_98920, self}, 2))}; invoke(t248805, NM(16), SITE(161945), t248806, uint32_t(1)); }); })); const Value t248803r = invoke(t248802, NM(288), SITE(161946), t248803->a, uint32_t(t248803->n)); keep(t248803); t248803r; }); });
}
if (equal(element(code_98921, 0.0), TX(572))) {
{
Value b_98926 = ({ Value t248809 = get(p_98920, NM(2454), SITE(161947)); element(t248809, num(({ const Value t248807 = code_98921; ({ const Value t248808[] = {Value(1.0)}; invoke(t248807, NM(211), SITE(161948), t248808, uint32_t(1)); }); }))); });
return (truthy(b_98926) ? ({ const Value t248810 = get(b_98926, NM(495), SITE(161949)); truthy(t248810) ? t248810 : Value((truthy(get(b_98926, NM(3817), SITE(161950))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_98922 = num(({ const Value t248811 = code_98921; ({ const Value t248812[] = {Value(1.0), Value((-1.0))}; invoke(t248811, NM(211), SITE(161951), t248812, uint32_t(2)); }); })); Value v_98923 = ({ const Value t248813 = element(get(p_98920, NM(3849), SITE(161952)), i_98922); !t248813.none() ? t248813 : Value(0.0); }); Value r_98924 = ({ const Value t248814 = element(get(self, NM(458), SITE(161953)), i_98922); !t248814.none() ? t248814 : Value(0.0); });
return (truthy(({ const Value t248819 = code_98921; ({ const Value t248820[] = {TX(4795)}; invoke(t248819, NM(1059), SITE(161954), t248820, uint32_t(1)); }); })) ? ({ const Value t248815[] = {Value(({ double t248816 = (num(v_98923) - num(r_98924)); (t248816 / (1.0 - num(r_98924))); }))}; call(G.clamp27_4555, undefined, t248815, uint32_t(1)); }) : ({ const Value t248817[] = {Value(({ double t248818 = (num(r_98924) - num(v_98923)); (t248818 / num(add(Value(1.0), r_98924))); }))}; call(G.clamp27_4555, undefined, t248817, uint32_t(1)); }));
}
// menu 150671
Value w17513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98967 = c[0]; Value dt_98968 = c[1]; 
Value x_98970 = ({ const Value t248968 = element(get(p_98967, NM(3849), SITE(162105)), 0.0); !t248968.none() ? t248968 : Value(0.0); }); Value y_98971 = ({ const Value t248969 = element(get(p_98967, NM(3849), SITE(162106)), 1.0); !t248969.none() ? t248969 : Value(0.0); }); Value dir_98972 = ((f17514(Value(12.0), p_98967) || less(y_98971, Value((-0.6)), 0)) ? TX(790) : ((f17514(Value(13.0), p_98967) || less(y_98971, Value(0.6), 1)) ? TX(2724) : ((f17514(Value(14.0), p_98967) || less(x_98970, Value((-0.6)), 0)) ? TX(12) : ((f17514(Value(15.0), p_98967) || less(x_98970, Value(0.6), 1)) ? TX(9) : null)))); Value m3_98973 = ({ const Value t248970 = get(self, NM(235), SITE(162107)); truthy(t248970) ? t248970 : Value(object()); }); Value n3_98974 = made(SHAPE(2440), {Value(f17514(({ const Value t248971 = self; invoke(t248971, NM(1945), SITE(162108), nullptr, uint32_t(0)); }), p_98967)), Value(f17514(({ const Value t248972 = self; invoke(t248972, NM(1186), SITE(162109), nullptr, uint32_t(0)); }), p_98967)), Value(f17514(Value(4.0), p_98967)), Value(f17514(Value(5.0), p_98967)), Value((f17514(Value(9.0), p_98967) || f17514(Value(8.0), p_98967))), dir_98972});
if (truthy(({ const Value t248973 = dir_98972; !truthy(t248973) ? t248973 : Value(!equal(dir_98972, get(m3_98973, NM(114), SITE(162110)))); }))) {
{
(void)({ const Value t248974 = get(self, NM(182), SITE(162111)); ({ const Value t248975[] = {dir_98972}; invoke(t248974, NM(3855), SITE(162112), t248975, uint32_t(1)); }); });
(void)({ const double t248976 = 0.38; set(self, NM(3842), Value(t248976), SITE(162113)); t248976; });
}
} else {
if (truthy(({ const Value t248981 = dir_98972; !truthy(t248981) ? t248981 : Value((({ const Value t248977 = self; const Value t248979 = get(t248977, NM(3842), SITE(162114)); const double t248980 = (num(t248979) - num(dt_98968)); set(t248977, NM(3842), Value(t248980), SITE(162115)); t248980; }) < 0.0)); }))) {
{
(void)({ const Value t248982 = get(self, NM(182), SITE(162116)); ({ const Value t248983[] = {dir_98972}; invoke(t248982, NM(3855), SITE(162117), t248983, uint32_t(1)); }); });
(void)({ const double t248984 = 0.09; set(self, NM(3842), Value(t248984), SITE(162118)); t248984; });
}
}
}
if (truthy(({ const Value t248985 = get(n3_98974, NM(1945), SITE(162119)); !truthy(t248985) ? t248985 : Value(!truthy(get(m3_98973, NM(1945), SITE(162120)))); }))) {
(void)({ const Value t248986 = get(self, NM(182), SITE(162121)); invoke(t248986, NM(2109), SITE(162122), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248987 = get(n3_98974, NM(1186), SITE(162123)); !truthy(t248987) ? t248987 : Value(!truthy(get(m3_98973, NM(1186), SITE(162124)))); }))) {
(void)({ const Value t248988 = get(self, NM(182), SITE(162125)); invoke(t248988, NM(533), SITE(162126), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t248989 = get(n3_98974, NM(183), SITE(162127)); !truthy(t248989) ? t248989 : Value(!truthy(get(m3_98973, NM(183), SITE(162128)))); }))) {
(void)({ const Value t248990 = get(self, NM(182), SITE(162129)); ({ const Value t248991[] = {Value((-1.0))}; invoke(t248990, NM(1904), SITE(162130), t248991, uint32_t(1)); }); });
}
if (truthy(({ const Value t248992 = get(n3_98974, NM(126), SITE(162131)); !truthy(t248992) ? t248992 : Value(!truthy(get(m3_98973, NM(126), SITE(162132)))); }))) {
(void)({ const Value t248993 = get(self, NM(182), SITE(162133)); ({ const Value t248994[] = {Value(1.0)}; invoke(t248993, NM(1904), SITE(162134), t248994, uint32_t(1)); }); });
}
if (truthy(({ const Value t248995 = get(n3_98974, NM(179), SITE(162135)); !truthy(t248995) ? t248995 : Value(!truthy(get(m3_98973, NM(179), SITE(162136)))); }))) {
(void)({ const Value t248996 = get(self, NM(182), SITE(162137)); invoke(t248996, NM(533), SITE(162138), nullptr, uint32_t(0)); });
}
(void)({ const Value t248997 = n3_98974; set(self, NM(235), t248997, SITE(162139)); t248997; });
return undefined;
}
// lines 151468
Value w17547(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14350)}), listed({TX(2452), TX(14351), TX(14352)}), listed({TX(2452), TX(14353), TX(14352)}), listed({TX(2), TX(14354)}), listed({TX(2452), TX(14355), TX(14356)}), listed({TX(2452), TX(14357), TX(1355)}), listed({TX(2), TX(14358)}), listed({TX(14359), TX(14360), TX(13736)}), listed({TX(2452), TX(14361), TX(14362)}), listed({TX(2452), TX(14363), TX(180)}), listed({TX(14359), TX(14364), TX(13736)}), listed({TX(2452), TX(14365), TX(3950)})});
}
// ask 151482
Value w17548(const Call& c) { (void)c;      
return listed({TX(14366), listed({listed({TX(9), TX(14367), TX(14368)}), listed({TX(14369), TX(14370), TX(14371)})})});
}
// lines 151566
Value w17574(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14468)}), listed({TX(3169), TX(14469), TX(14470)}), listed({TX(14382), TX(14471), TX(14472)}), listed({TX(3169), TX(14473), TX(14474)}), listed({TX(2886), TX(14475), TX(14476)}), listed({TX(3169), TX(14477), TX(6407)}), listed({TX(2), TX(14478)}), listed({TX(3169), TX(14479), TX(14480)}), listed({TX(3169), TX(14481), TX(14470)})});
}
// lines 151942
Value w17695(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14926)}), listed({TX(2973), TX(14927), TX(14928)}), listed({TX(1392), TX(14929)}), listed({TX(2973), TX(14930), TX(6407)}), listed({TX(2973), TX(14931), TX(6407)}), listed({TX(2973), TX(14932), TX(14933)})});
}
// only 152078
Value w17726(const Call& c) { (void)c;     Value x_99214 = c[0]; 
return Value(equal(get(get(x_99214, NM(181), SITE(162479)), NM(445), SITE(162480)), TX(2397)));
}
// then 152234
Value w17767(const Call& c) { (void)c;     Value x_99264 = c[0]; Value k_99265 = c[1]; 
return (equal(k_99265, TX(2957)) ? listed({listed({TX(1392), TX(14806)}), listed({TX(2), TX(15263)}), listed({TX(2453), TX(15264), TX(14567)}), listed({TX(2), (truthy(get(get(x_99264, NM(181), SITE(162588)), NM(257), SITE(162589))) ? TX(15265) : (equal(get(get(get(x_99264, NM(77), SITE(162585)), NM(1983), SITE(162586)), NM(75), SITE(162587)), TX(2964)) ? TX(15266) : TX(15267)))}), listed({TX(2453), (truthy(get(get(x_99264, NM(181), SITE(162593)), NM(257), SITE(162594))) ? TX(15268) : (equal(get(get(get(x_99264, NM(77), SITE(162590)), NM(1983), SITE(162591)), NM(75), SITE(162592)), TX(2964)) ? TX(15269) : TX(15270))), TX(13736)}), listed({TX(2453), TX(14718), TX(15271)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(15272)})}) : (equal(k_99265, TX(2482)) ? listed({listed({TX(2453), TX(15273), TX(14567)}), listed({TX(2), TX(15274)})}) : (equal(k_99265, TX(8545)) ? listed({listed({TX(2453), TX(15275), TX(13736)})}) : listed({listed({TX(2453), TX(15276), TX(13736)}), listed({TX(2), TX(15277)})}))));
}
// function 152359
Value w17822(const Call& c) { Globals& G = *now_; (void)c;     Value x_99309 = c[0]; 
return Value(!truthy(({ const Value t249387[] = {x_99309}; call(G.open8_4588, undefined, t249387, uint32_t(1)); })));
}
// r3 152581
Value w17827(const Call& c) { (void)c;     Value x_99320 = c[0]; 
return Value((Jround((num(x_99320) * 1000.0)) / 1000.0));
}
// faultCost 152743
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value x_99384 = c[0]; Value b_99385 = c[1]; 
return Value(({ double t249481 = ({ Value t249477 = get(({ Value t249474 = G.FAULTS_4632; element(t249474, get(x_99384, NM(181), SITE(162701))); }), NM(525), SITE(162702)); (num(t249477) * num(({ const Value t249476 = element(b_99385, get(({ Value t249475 = G.FAULTS_4632; element(t249475, get(x_99384, NM(181), SITE(162703))); }), NM(1785), SITE(162704))); truthy(t249476) ? t249476 : Value(0.0); }))); }); (t249481 * num((truthy(({ const Value t249479 = G.ONCE3_4635; ({ const Value t249480[] = {get(x_99384, NM(181), SITE(162705))}; invoke(t249479, NM(277), SITE(162706), t249480, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249478[] = {x_99384}; call(G.grown2_4634, undefined, t249478, uint32_t(1)); })))); }));
}
// advert 153095
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99558 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249796[] = {car3_99558}; call(G.told3_4736, undefined, t249796, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249797[] = {car3_99558}; call(G.told3_4736, undefined, t249797, uint32_t(1)); })))))});
}
// text 153536
Value w18062(const Call& c) { (void)c;      
return TX(15417);
}
// pays 155517
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100116 = c[0]; Value v_100117 = c[1]; 
return Value(Jround((num(v_100117) * num(({ Value t251509 = G.LEVELPAY_4649; element(t251509, get(s2_100116, NM(422), SITE(164269))); })))));
}
// function 155614
Value w18275(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100157 = c.fn->held_()[0]; const Value refs_100161 = c.fn->held_()[1];  Value x_100175 = c[0]; 
return ({ const Value t251707[] = {get(get(x_100175, NM(554), SITE(164508)), NM(64), SITE(164509)), listed({TX(3621), get(x_100175, NM(135), SITE(164510))}), made(SHAPE(2493), {({ const Value t251709 = glue({get(get(x_100175, NM(554), SITE(164511)), NM(37), SITE(164512)), TX(197), ({ const Value t251708[] = {get(x_100175, NM(554), SITE(164513)), s2_100157}; call(G.paid_4861, undefined, t251708, uint32_t(2)); })}); invoke(t251709, NM(1056), SITE(164514), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251710 = global(NM(14), SITE(164515)); ({ Arr* t251711 = array(1); spread(t251711, ({ Arr* t251712 = array(2); spread(t251712, ({ const Value t251717 = ({ const Value t251715 = ({ const Value t251713 = refs_100161; ({ const Value t251714[] = {Value(function(w18276, "", 1, {s2_100157, x_100175}, 2))}; invoke(t251713, NM(16), SITE(164516), t251714, uint32_t(1)); }); }); ({ const Value t251716[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t251715, NM(52), SITE(164517), t251716, uint32_t(1)); }); }); ({ const Value t251718[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t251717, NM(16), SITE(164518), t251718, uint32_t(1)); }); })); t251712->push(Value((truthy(get(get(x_100175, NM(554), SITE(164519)), NM(910), SITE(164520))) ? 0.0 : 1000000000.0))); Value{t251712}; })); const Value t251711r = invoke(t251710, NM(287), SITE(164521), t251711->a, uint32_t(t251711->n)); keep(t251711); t251711r; }); })), 1000000000.0))})}; call(G.go_4857, undefined, t251707, uint32_t(3)); });
}
// function 155699
Value w18328(const Call& c) { (void)c;     Value c3_100286 = c[0]; 
return Value(less(get(c3_100286, NM(1839), SITE(165051)), Value(20.0), 1));
}
// function 155730
Value w18349(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value p_100328 = c[0]; 
return ({ const Value t252589 = element(G.PARTS2_4791, p_100328); ({ const Value t252590[] = {get(c2_100290, NM(110), SITE(165380))}; invoke(t252589, NM(2749), SITE(165381), t252590, uint32_t(1)); }); });
}
// rented 155744
Value w18362(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100342 = c[0]; 
Value c2_100343 = get(s2_100342, NM(2026), SITE(165415));
if (!truthy(c2_100343)) {
return ({ const Value t252622 = G.V2_4864; ({ const Value t252623[] = {s2_100342}; invoke(t252622, NM(1900), SITE(165416), t252623, uint32_t(1)); }); });
}
Value k_100344 = ({ Value t252624 = G.CARS4_4610; element(t252624, get(c2_100343, NM(110), SITE(165417))); }); Value l_100345 = ({ const Value t252629 = ({ const Value t252627 = ({ const Value t252625 = f5078(s2_100342); ({ const Value t252626[] = {Value(function(w18363, "", 1, {s2_100342}, 2))}; invoke(t252625, NM(16), SITE(165418), t252626, uint32_t(1)); }); }); ({ const Value t252628[] = {Value(function(w18364, "", 1, {}, 2))}; invoke(t252627, NM(52), SITE(165419), t252628, uint32_t(1)); }); }); ({ const Value t252630[] = {Value(function(w18365, "", 2, {}, 2))}; invoke(t252629, NM(67), SITE(165420), t252630, uint32_t(1)); }); });
return made(SHAPE(2536), {TX(16032), glue({({ const Value t252631[] = {get(c2_100343, NM(110), SITE(165421))}; call(G.carName_4616, undefined, t252631, uint32_t(1)); }), TX(15784)}), glue({TX(16033), ({ const Value t252632[] = {get(c2_100343, NM(2027), SITE(165422))}; call(G.money_4599, undefined, t252632, uint32_t(1)); }), TX(3494), (truthy(get(c2_100343, NM(2141), SITE(165424))) ? glue({TX(197), ({ const Value t252633[] = {get(c2_100343, NM(2141), SITE(165423))}; call(G.money_4599, undefined, t252633, uint32_t(1)); }), TX(16034)}) : TX(2))}), get(c2_100343, NM(110), SITE(165425)), ({ const Value t252634[] = {c2_100343}; call(G.coatOf_4689, undefined, t252634, uint32_t(1)); }), listed({listed({TX(16035), Value(toStr(get(k_100344, NM(395), SITE(165426))))}), listed({TX(16036), glue({({ const Value t252635[] = {({ const Value t252636[] = {c2_100343}; call(G.expected_4707, undefined, t252636, uint32_t(1)); })}; call(G.sec5_4601, undefined, t252635, uint32_t(1)); }), TX(2683)})}), listed({TX(2659), ({ const Value t252637[] = {get(c2_100343, NM(1839), SITE(165427))}; call(G.cond_4855, undefined, t252637, uint32_t(1)); })}), listed({TX(2677), ({ const Value t252638[] = {get(c2_100343, NM(1846), SITE(165428))}; call(G.cond_4855, undefined, t252638, uint32_t(1)); })}), listed({TX(2692), glue({Value(Jround(num(get(get(c2_100343, NM(1695), SITE(165429)), NM(12), SITE(165430))))), TX(4815)})})}), listed({TX(2892)}), listed({made(SHAPE(708), {TX(16037), (truthy(lengthOf(l_100345, SITE(165431))) ? TX(2) : TX(16038)), ({ const Value t252639 = l_100345; ({ const Value t252640[] = {Value(function(w18366, "", 2, {s2_100342}, 2))}; invoke(t252639, NM(16), SITE(165432), t252640, uint32_t(1)); }); })})})});
}
// function 155776
Value w18383(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100376 = c.fn->held_()[0];  Value h4_100387 = c[0]; Value k2_100388 = c[1]; 
return listed({({ const Value t252792[] = {({ const Value t252793[] = {get(h4_100387, NM(110), SITE(165610))}; call(G.carName_4616, undefined, t252793, uint32_t(1)); }), listed({TX(3290), k2_100388, Value(0.0)}), made(SHAPE(713), {get(h4_100387, NM(263), SITE(165611)), glue({TX(3641), ({ const Value t252794[] = {Value((num(element(get(({ Value t252795 = G.T3_4615; element(t252795, get(h4_100387, NM(110), SITE(165612))); }), NM(1860), SITE(165613)), 2.0)) * 1.012))}; call(G.sec5_4601, undefined, t252794, uint32_t(1)); }), TX(16093), ({ const Value t252796[] = {get(h4_100387, NM(2027), SITE(165614))}; call(G.money_4599, undefined, t252796, uint32_t(1)); }), TX(2801), (less(get(({ Value t252797 = G.CARS4_4610; element(t252797, get(h4_100387, NM(110), SITE(165615))); }), NM(2015), SITE(165616)), Value(60000.0), 1) ? TX(16094) : TX(2))}), ((({ Value t252801 = get(get(s2_100376, NM(1925), SITE(165621)), NM(3892), SITE(165622)); less(t252801, ({ const Value t252800[] = {s2_100376}; call(G.stamp2_4713, undefined, t252800, uint32_t(1)); }), 1); }) && less(get(({ Value t252802 = G.CARS4_4610; element(t252802, get(h4_100387, NM(110), SITE(165623))); }), NM(2015), SITE(165624)), Value(20000.0), 3)) ? TX(15602) : ((less(get(({ Value t252798 = G.CARS4_4610; element(t252798, get(h4_100387, NM(110), SITE(165617))); }), NM(2015), SITE(165618)), Value(60000.0), 1) && ({ Value t252799 = get(s2_100376, NM(885), SITE(165619)); less(t252799, add(get(h4_100387, NM(263), SITE(165620)), Value(2500.0)), 0); })) ? TX(16095) : TX(2)))})}; call(G.ch_4856, undefined, t252792, uint32_t(3)); }), ({ const Value t252803[] = {glue({({ const Value t252804[] = {get(h4_100387, NM(110), SITE(165625))}; call(G.carName_4616, undefined, t252804, uint32_t(1)); }), TX(16096)}), listed({TX(3290), k2_100388, Value(1.0)}), made(SHAPE(713), {({ Value t252806 = get(h4_100387, NM(263), SITE(165626)); add(t252806, ({ const Value t252805[] = {Value((num(get(h4_100387, NM(263), SITE(165627))) * 0.45))}; call(G.round52_4600, undefined, t252805, uint32_t(1)); })); }), glue({TX(16097), ({ const Value t252807[] = {({ const Value t252808[] = {Value((num(get(h4_100387, NM(2027), SITE(165628))) * 0.3))}; call(G.round52_4600, undefined, t252808, uint32_t(1)); })}; call(G.money_4599, undefined, t252807, uint32_t(1)); }), TX(2801)}), ((({ Value t252812 = get(get(s2_100376, NM(1925), SITE(165633)), NM(3892), SITE(165634)); less(t252812, ({ const Value t252811[] = {s2_100376}; call(G.stamp2_4713, undefined, t252811, uint32_t(1)); }), 1); }) && less(get(({ Value t252813 = G.CARS4_4610; element(t252813, get(h4_100387, NM(110), SITE(165635))); }), NM(2015), SITE(165636)), Value(20000.0), 3)) ? TX(15602) : ((less(get(({ Value t252809 = G.CARS4_4610; element(t252809, get(h4_100387, NM(110), SITE(165629))); }), NM(2015), SITE(165630)), Value(60000.0), 1) && ({ Value t252810 = get(s2_100376, NM(885), SITE(165631)); less(t252810, Value(((num(get(h4_100387, NM(263), SITE(165632))) * 1.45) + 2500.0)), 0); })) ? TX(16095) : TX(2)))})}; call(G.ch_4856, undefined, t252803, uint32_t(3)); })});
}
// function 155794
Value w18398(const Call& c) { (void)c;   const Value s2_100405 = c.fn->held_()[0];  Value v_100411 = c[0]; 
return Value((less(v_100411, add(get(get(s2_100405, NM(1959), SITE(165719)), NM(12), SITE(165720)), Value(1.0)), 2) && less(v_100411, Value(0.0), 1)));
}
// function 157256
Value w18574(const Call& c) { (void)c;     Value c2_100861 = c[0]; 
return ({ const Value t254130 = get(c2_100861, NM(221), SITE(167111)); ({ const Value t254131[] = {({ const Value t254132 = c2_100861; ({ const Value t254133[] = {add(get(get(get(get(c2_100861, NM(633), SITE(167112)), NM(53), SITE(167113)), NM(2182), SITE(167114)), NM(7), SITE(167115)), Value(0.1))}; invoke(t254132, NM(83), SITE(167116), t254133, uint32_t(1)); }); }), Value(({ Value t254134 = get(get(c2_100861, NM(2205), SITE(167117)), NM(88), SITE(167118)); (num(t254134) - (3.2 * num(get(get(c2_100861, NM(2205), SITE(167119)), NM(135), SITE(167120))))); })), Value(function(w18575, "", 1, {c2_100861}, 2))}; invoke(t254130, NM(53), SITE(167121), t254131, uint32_t(3)); }); });
}
// strokes2 157355
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100906 = c[0]; Value b_100907 = c[1]; 
Value l_100908 = Value(array());
{ double q2_100909 = (M_PI / 18.0);
for (; ({ double t254225 = q2_100909; (t254225 < (num(b_100907) - 0.25)); }); (void)(q2_100909 = ({ double t254223 = q2_100909; (t254223 + G.TICK2_4917); }))) {
if (less(Value(q2_100909), a2_100906, 3)) {
(void)({ const Value t254226 = l_100908; ({ const Value t254227[] = {Value(q2_100909)}; invoke(t254226, NM(2), SITE(167220), t254227, uint32_t(1)); }); });
}
} }
return l_100908;
}
// function 158540
Value w18777(const Call& c) { (void)c;   const double u_101322 = num(c.fn->held_()[0]);  Value p3_101325 = c[0]; 
(void)({ const Value t255236 = p3_101325; ({ const Value t255237[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_101322)), TX(16276)}; invoke(t255236, NM(126), SITE(167931), t255237, uint32_t(5)); }); });
{ double n3_101326 = 0.0;
for (; (n3_101326 < 4.0); (n3_101326 = (n3_101326 + 1.0))) {
(void)({ const Value t255239 = p3_101325; ({ const Value t255240[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_101326 * 0.022) * u_101322)))}), listed({Value(0.055), Value((0.015 + ((n3_101326 * 0.022) * u_101322)))})}), TX(1661), Value(0.006)}; invoke(t255239, NM(183), SITE(167932), t255240, uint32_t(3)); }); });
} }
return undefined;
}
// DIM 158665
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5016;
}
// state 158677
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5028;
}
// function 159122
Value w18876(const Call& c) { (void)c;     Value c2_101456 = c[0]; 
const Value t255606 = c2_101456; needObject(t255606); Value P14_101457 = get(t255606, NM(633), SITE(168233)); double u_101458 = Jmod(num(get(c2_101456, NM(122), SITE(168234))), 31.0);
if (((u_101458 > 14.0) || equal(get(P14_101457, NM(929), SITE(168235)), TX(3316)))) {
return undefined;
}
Value a2_101459 = add(get(P14_101457, NM(2093), SITE(168236)), Value(0.3)); double y_101460 = (truthy(({ const bool t255607 = equal(get(P14_101457, NM(929), SITE(168237)), TX(3335)); t255607 ? Value(t255607) : get(get(get(c2_101456, NM(633), SITE(168238)), NM(53), SITE(168239)), NM(2234), SITE(168240)); })) ? 2.42 : 2.78); double fly3_101461 = ((u_101458 > 11.0) ? ((u_101458 - 11.0) / 3.0) : 0.0); double hop2_101462 = (std::floor((u_101458 / 2.4)) * 0.09);
(void)({ const Value t255608 = get(c2_101456, NM(221), SITE(168241)); ({ const Value t255609[] = {({ const Value t255610 = c2_101456; ({ const Value t255611[] = {add(add((truthy(get(get(get(c2_101456, NM(633), SITE(168243)), NM(53), SITE(168244)), NM(2234), SITE(168245))) ? a2_101459 : add(get(P14_101457, NM(128), SITE(168242)), Value(0.4))), Value(hop2_101462)), Value((fly3_101461 * 1.6)))}; invoke(t255610, NM(83), SITE(168246), t255611, uint32_t(1)); }); }), Value(({ Value t255612 = get(get(c2_101456, NM(2205), SITE(168247)), NM(88), SITE(168248)); (num(t255612) - ((y_101460 + (fly3_101461 * 1.6)) * num(get(get(c2_101456, NM(2205), SITE(168249)), NM(135), SITE(168250))))); })), Value(function(w18877, "", 1, {Value(fly3_101461), c2_101456}, 2))}; invoke(t255608, NM(53), SITE(168251), t255609, uint32_t(3)); }); });
return undefined;
}
// lift5 159192
Value w18887(const Call& c) { (void)c;      
return undefined;
}
// homeOf 159211
Value w18896(const Call& c) { (void)c;     Value s2_101511 = c[0]; 
return made(SHAPE(2595), {Value(Jround(num(({ const Value t255718 = get(s2_101511, NM(1971), SITE(168344)); !t255718.none() ? t255718 : Value(25.0); })))), ({ Obj* t255719 = object(1); copyInto(t255719, get(s2_101511, NM(35), SITE(168345))); Value{t255719}; }), lengthOf(({ const Value t255720 = get(s2_101511, NM(2036), SITE(168346)); truthy(t255720) ? t255720 : Value(array()); }), SITE(168347)), lengthOf(({ const Value t255721 = global(NM(50), SITE(168348)); ({ const Value t255722[] = {({ const Value t255723 = get(s2_101511, NM(1012), SITE(168349)); truthy(t255723) ? t255723 : Value(object()); })}; invoke(t255721, NM(442), SITE(168350), t255722, uint32_t(1)); }); }), SITE(168351)), ({ const Value t255728 = ({ const Value t255727 = ({ Value t255725; t255725 = ({ const Value t255726 = get(s2_101511, NM(1083), SITE(168352)); if (t255726.none()) goto L255724; get(t255726, NM(1969), SITE(168353)); }); L255724: t255725; }); truthy(t255727) ? t255727 : Value(array()); }); ({ const Value t255729[] = {Value(function(w18897, "", 1, {}, 2))}; invoke(t255728, NM(16), SITE(168354), t255729, uint32_t(1)); }); }), ({ const Value t255734 = ({ const Value t255733 = ({ Value t255731; t255731 = ({ const Value t255732 = get(s2_101511, NM(1083), SITE(168355)); if (t255732.none()) goto L255730; get(t255732, NM(1361), SITE(168356)); }); L255730: t255731; }); truthy(t255733) ? t255733 : Value(array()); }); ({ const Value t255735[] = {Value(function(w18898, "", 1, {}, 2))}; invoke(t255734, NM(16), SITE(168357), t255735, uint32_t(1)); }); }), ({ const Value t255740 = ({ Value t255737; t255737 = lengthOf(({ const Value t255738 = get(s2_101511, NM(1391), SITE(168358)); if (t255738.none()) goto L255736; ({ const Value t255739[] = {Value(function(w18899, "", 1, {}, 2))}; invoke(t255738, NM(52), SITE(168359), t255739, uint32_t(1)); }); }), SITE(168360)); L255736: t255737; }); truthy(t255740) ? t255740 : Value(0.0); })});
}
// function 159796
Value w18937(const Call& c) { (void)c;     const Value t256148 = listOf(c[0]); Value k_101623 = element(t256148, 0.0); const Value t256149 = listOf(element(t256148, 1.0)); Value l_101624 = element(t256149, 0.0); Value f3_101625 = element(t256149, 1.0); 
return listed({add(TX(16503), k_101623), listed({l_101624, Value(function(w18938, "", 1, {f3_101625}, 2))})});
}
// function 159831
Value w18946(const Call& c) { (void)c;   const Value t_101646 = c.fn->held_()[0];  Value p_101650 = c[0]; 
double f3_101651 = (0.5 + (0.5 * std::sin((num(t_101646) * 40.0))));
(void)({ const Value t256205 = p_101650; ({ const Value t256206[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101651) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16507), Value(0.0)}; invoke(t256205, NM(221), SITE(168628), t256206, uint32_t(3)); }); });
(void)({ const Value t256207 = p_101650; ({ const Value t256208[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101651) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16507), Value(0.0)}; invoke(t256207, NM(221), SITE(168629), t256208, uint32_t(3)); }); });
return undefined;
}
// function 161868
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     const Value t257770 = listOf(c[0]); Value t_102278 = element(t257770, 0.0); Value q2_102279 = tail(t257770, 1); 
return ({ Arr* t257771 = array(2); t257771->push(Value(Jmax(0.6, (num(t_102278) - G.HALF8_5156)))); spread(t257771, q2_102279); Value{t257771}; });
}
// function 162225
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102321 = c[0]; 
const Value t257811 = c2_102321; needObject(t257811); Value P14_102322 = get(t257811, NM(633), SITE(169672)); double way3_102323 = Jmod(num(get(c2_102321, NM(115), SITE(169673))), 3.0); Value w_102324 = ({ const Value t257812[] = {TX(2884), get(P14_102322, NM(447), SITE(169674))}; construct(G.Way2_4924, t257812, uint32_t(2)); });
(void)({ const Value t257815 = ({ const Value t257813 = w_102324; ({ const Value t257814[] = {Value(1.0)}; invoke(t257813, NM(644), SITE(169675), t257814, uint32_t(1)); }); }); ({ const Value t257816[] = {TX(988), Value(2.2)}; invoke(t257815, NM(922), SITE(169676), t257816, uint32_t(2)); }); });
Value t1_102325 = get(w_102324, NM(122), SITE(169677));
(void)({ const Value t257819 = ({ const Value t257817 = w_102324; ({ const Value t257818[] = {Value((-1.0))}; invoke(t257817, NM(644), SITE(169678), t257818, uint32_t(1)); }); }); ({ const Value t257820[] = {TX(762), Value(1.6)}; invoke(t257819, NM(922), SITE(169679), t257820, uint32_t(2)); }); });
(void)({ const Value t257821 = w_102324; ({ const Value t257822[] = {TX(470), Value(1.6)}; invoke(t257821, NM(922), SITE(169680), t257822, uint32_t(2)); }); });
if ((way3_102323 == 0.0)) {
{
(void)({ const Value t257825 = ({ const Value t257823 = w_102324; ({ const Value t257824[] = {Value(1.0)}; invoke(t257823, NM(644), SITE(169681), t257824, uint32_t(1)); }); }); ({ const Value t257826[] = {TX(988), Value(2.2)}; invoke(t257825, NM(922), SITE(169682), t257826, uint32_t(2)); }); });
}
} else {
if ((way3_102323 == 1.0)) {
{
(void)({ const Value t257831 = ({ const Value t257829 = ({ const Value t257827 = w_102324; ({ const Value t257828[] = {add(get(P14_102322, NM(126), SITE(169683)), Value(0.52))}; invoke(t257827, NM(918), SITE(169684), t257828, uint32_t(1)); }); }); ({ const Value t257830[] = {TX(180), Value(3.0)}; invoke(t257829, NM(922), SITE(169685), t257830, uint32_t(2)); }); }); ({ const Value t257832[] = {get(P14_102322, NM(447), SITE(169686))}; invoke(t257831, NM(918), SITE(169687), t257832, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t257837 = ({ const Value t257835 = ({ const Value t257833 = w_102324; ({ const Value t257834[] = {Value((num(get(P14_102322, NM(128), SITE(169688))) - 0.4))}; invoke(t257833, NM(918), SITE(169689), t257834, uint32_t(1)); }); }); ({ const Value t257836[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value(0.3)})})})}; invoke(t257835, NM(922), SITE(169690), t257836, uint32_t(3)); }); }); ({ const Value t257838[] = {get(P14_102322, NM(447), SITE(169691))}; invoke(t257837, NM(918), SITE(169692), t257838, uint32_t(1)); }); });
}
}
}
(void)({ const Value t257841 = ({ const Value t257839 = w_102324; ({ const Value t257840[] = {TX(816), Value(1.4)}; invoke(t257839, NM(922), SITE(169693), t257840, uint32_t(2)); }); }); invoke(t257841, NM(75), SITE(169694), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102324, NM(122), SITE(169695)), listed({listed({Value(0.3), TX(2884), TX(3904)}), listed({((way3_102323 == 0.0) ? add(t1_102325, Value(3.6)) : ((way3_102323 == 1.0) ? ({ Value t257843 = add(t1_102325, Value(4.0)); add(t257843, Value((({ Value t257842 = add(get(P14_102322, NM(126), SITE(169696)), Value(0.52)); (num(t257842) - num(get(P14_102322, NM(447), SITE(169697)))); }) / 1.15))); }) : ({ Value t257845 = add(t1_102325, Value(3.4)); add(t257845, Value((({ double t257844 = (num(get(P14_102322, NM(128), SITE(169698))) - 0.4); (t257844 - num(get(P14_102322, NM(447), SITE(169699)))); }) / 1.15))); }))), TX(2884), element(listed({TX(16671), TX(16672), TX(16673)}), way3_102323)})}), Value(array()), Value(function(w19209, "at", 1, {w_102324, Value(way3_102323), t1_102325, P14_102322, c2_102321}, 0))});
}
// function 162268
Value w19220(const Call& c) { (void)c;   const Value x_102351 = c.fn->held_()[0];  Value p_102357 = c[0]; 
return ({ const Value t257907 = p_102357; ({ const Value t257908[] = {Value((num(x_102351) - 0.5)), Value(0.0), Value(function(w19221, "", 1, {}, 2))}; invoke(t257907, NM(431), SITE(169748), t257908, uint32_t(3)); }); });
}
// function 162326
Value w19240(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102406 = c[0]; 
const Value t258017 = c2_102406; needObject(t258017); Value P14_102407 = get(t258017, NM(633), SITE(169847)); double x_102408 = (num(get(get(get(P14_102407, NM(53), SITE(169848)), NM(379), SITE(169849)), NM(7), SITE(169850))) - 0.3); Value w_102409 = ({ const Value t258018[] = {TX(2884), get(P14_102407, NM(447), SITE(169851)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258018, uint32_t(3)); }); Value h4_102410 = ({ const Value t258019[] = {TX(2884), get(P14_102407, NM(447), SITE(169852))}; construct(G.Way2_4924, t258019, uint32_t(2)); });
(void)({ const Value t258032 = ({ const Value t258030 = ({ const Value t258028 = ({ const Value t258026 = ({ const Value t258024 = ({ const Value t258022 = ({ const Value t258020 = w_102409; ({ const Value t258021[] = {Value(x_102408)}; invoke(t258020, NM(918), SITE(169853), t258021, uint32_t(1)); }); }); ({ const Value t258023[] = {Value(1.0)}; invoke(t258022, NM(644), SITE(169854), t258023, uint32_t(1)); }); }); ({ const Value t258025[] = {TX(762), Value(1.4)}; invoke(t258024, NM(922), SITE(169855), t258025, uint32_t(2)); }); }); ({ const Value t258027[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t258026, NM(922), SITE(169856), t258027, uint32_t(3)); }); }); ({ const Value t258029[] = {TX(762), Value(2.0)}; invoke(t258028, NM(922), SITE(169857), t258029, uint32_t(2)); }); }); ({ const Value t258031[] = {get(P14_102407, NM(447), SITE(169858))}; invoke(t258030, NM(918), SITE(169859), t258031, uint32_t(1)); }); }); invoke(t258032, NM(75), SITE(169860), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102409, NM(122), SITE(169861)), listed({listed({Value((((x_102408 - num(get(P14_102407, NM(447), SITE(169862)))) / 1.15) + 3.4)), TX(2884), TX(16682)})}), Value(array()), Value(function(w19241, "at", 1, {w_102409, Value(x_102408), P14_102407}, 2))});
}
// wetOf 162584
Value w19328(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102623 = c[0]; Value w_102624 = c[1]; 
double r_102625 = Jmod(std::fabs((std::sin(((num(stamp3_102623) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102626 = ({ const Value t258562[] = {w_102624}; call(G.season4_5176, undefined, t258562, uint32_t(1)); });
return Value((equal(z_102626, TX(4062)) ? ((r_102625 < 0.3) ? 2.0 : ((r_102625 < 0.45) ? 1.0 : ((r_102625 < 0.55) ? 3.0 : 0.0))) : (equal(z_102626, TX(4064)) ? ((r_102625 < 0.14) ? 1.0 : 0.0) : ((r_102625 < 0.34) ? 1.0 : ((r_102625 < 0.44) ? 3.0 : 0.0)))));
}
// lim7 162618
Value w19332(const Call& c) { (void)c;     Value v_102632 = c[0]; Value a2_102633 = c[1]; Value b_102634 = c[2]; 
return Value(Jmax(num(a2_102633), Jmin(num(b_102634), num(v_102632))));
}
// about 163090
Value w19385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102782 = c[0]; 
Value q2_102783 = ({ Value t259046; t259046 = ({ const Value t259047 = get(self, NM(3964), SITE(170708)); if (t259047.none()) goto L259045; element(t259047, n3_102782); }); L259045: t259046; }); Value s2_102784 = ({ Value t259049; t259049 = ({ const Value t259050 = get(get(self, NM(121), SITE(170709)), NM(3577), SITE(170710)); if (t259050.none()) goto L259048; element(t259050, n3_102782); }); L259048: t259049; });
Value o_102785 = ({ const Value t259060 = q2_102783; truthy(t259060) ? t259060 : ({ const Value t259059 = s2_102784; !truthy(t259059) ? t259059 : made(SHAPE(2652), {get(s2_102784, NM(77), SITE(170711)), ({ const Value t259054 = ({ Value t259052; t259052 = ({ const Value t259053 = element(G.KNOWN3_5202, n3_102782); if (t259053.none()) goto L259051; element(t259053, 0.0); }); L259051: t259052; }); !t259054.none() ? t259054 : Value((-20.0)); }), ({ const Value t259058 = ({ Value t259056; t259056 = ({ const Value t259057 = element(G.KNOWN3_5202, n3_102782); if (t259057.none()) goto L259055; element(t259057, 1.0); }); L259055: t259056; }); !t259058.none() ? t259058 : Value(0.0); })}); }); });
return (truthy(({ const Value t259067 = o_102785; !truthy(t259067) ? t259067 : get(self, NM(926), SITE(170716)); })) ? ({ Obj* t259061 = object(3); copyInto(t259061, o_102785); t259061->put(NM(182), ({ Value t259062 = get(o_102785, NM(182), SITE(170712)); add(t259062, get(self, NM(926), SITE(170713))); })); t259061->put(NM(937), ({ Value t259064; t259064 = ({ const Value t259065 = get(o_102785, NM(937), SITE(170714)); if (t259065.none()) goto L259063; ({ const Value t259066[] = {Value(function(w19386, "", 1, {self}, 2))}; invoke(t259065, NM(16), SITE(170715), t259066, uint32_t(1)); }); }); L259063: t259064; })); Value{t259061}; }) : o_102785);
}
// function 163454
Value w19425(const Call& c) { (void)c;   const Value a2_102907 = c.fn->held_()[0]; const Value r_102900 = c.fn->held_()[1];  Value b_102908 = c[0]; 
return Value((less(a2_102907, b_102908, 0) && less(get(r_102900, NM(853), SITE(171353)), b_102908, 3)));
}
// settle 163524
Value w19435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_102928 = ({ const Value t259741 = get(self, NM(504), SITE(171414)); truthy(t259741) ? t259741 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259739 = (num(get(get(self, NM(1343), SITE(171415)), NM(4), SITE(171416))) / 2.0); truthy(t259739) ? t259739 : 0.0; })), Value(({ const double t259740 = (num(get(get(self, NM(1343), SITE(171417)), NM(182), SITE(171418))) / 2.0); truthy(t259740) ? t259740 : 0.0; }))}); });
if (truthy(get(get(self, NM(1343), SITE(171419)), NM(4), SITE(171420)))) {
(void)({ const Value t259742 = global(NM(50), SITE(171421)); ({ const Value t259743[] = {get(self, NM(1343), SITE(171422)), made(SHAPE(2662), {get(g_102928, NM(108), SITE(171423)), get(g_102928, NM(7), SITE(171424)), get(g_102928, NM(8), SITE(171425)), Value(true)})}; invoke(t259742, NM(427), SITE(171426), t259743, uint32_t(2)); }); });
}
return undefined;
}
// function 163800
Value w19485(const Call& c) { (void)c;   const Value f3_103091 = c.fn->held_()[0];  Value p2_103092 = c[0]; 
return ({ const Value t260363 = p2_103092; ({ const Value t260364[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103091)))), glue({TX(16514), Value((1.0 - num(f3_103091))), TX(21)})}; invoke(t260363, NM(122), SITE(172027), t260364, uint32_t(5)); }); });
}
// function 164209
Value w19565(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103309 = c.fn->held_()[0]; const Value l_103310 = c.fn->held_()[1];  Value p2_103312 = c[0]; 
(void)({ const Value t260975 = p2_103312; ({ const Value t260976[] = {Value(((-num(w_103309)) / 2.0)), Value(0.0), w_103309, Value(0.3), TX(16786), G.INK14_5226, Value(0.01)}; invoke(t260975, NM(126), SITE(172653), t260976, uint32_t(7)); }); });
(void)({ const Value t260977 = l_103310; ({ const Value t260978[] = {Value(function(w19566, "", 2, {p2_103312}, 2))}; invoke(t260977, NM(21), SITE(172654), t260978, uint32_t(1)); }); });
return undefined;
}
// props 164265
Value w19580(const Call& c) { (void)c;     Value q2_103346 = c[0]; Value c2_103347 = c[1]; Value t_103348 = c[2]; Value kick_103349 = c[3]; 
return made(SHAPE(2684), {({ Arr* t261042 = array(2); t261042->push(Value(function(w19581, "", 1, {q2_103346, c2_103347, t_103348}, 2))); spread(t261042, (truthy(get(q2_103346, NM(524), SITE(172689))) ? listed({Value(function(w19582, "", 1, {c2_103347, t_103348, kick_103349}, 2))}) : Value(array()))); Value{t261042}; }), (truthy(get(q2_103346, NM(1836), SITE(172691))) ? listed({Value(function(w19585, "", 1, {c2_103347}, 2))}) : (truthy(get(q2_103346, NM(2269), SITE(172690))) ? listed({Value(function(w19586, "", 1, {c2_103347, t_103348, kick_103349}, 2))}) : Value(array()))), (truthy(get(q2_103346, NM(3996), SITE(172701))) ? listed({made(SHAPE(1011), {TX(4429), (truthy(get(get(get(c2_103347, NM(633), SITE(172698)), NM(53), SITE(172699)), NM(2234), SITE(172700))) ? add(get(get(get(get(c2_103347, NM(633), SITE(172692)), NM(53), SITE(172693)), NM(2234), SITE(172694)), NM(7), SITE(172695)), Value(0.42)) : get(get(c2_103347, NM(633), SITE(172696)), NM(126), SITE(172697))), Value(1.0), ((Jmod(num(t_103348), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103348), 6.0)), Value(1.0)})}) : Value(array()))});
}
// begin 164697
Value w19643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261305 = ({ const Value t261304 = get(self, NM(336), SITE(172896)); truthy(t261304) ? t261304 : Value(!truthy(get(self, NM(554), SITE(172897)))); }); truthy(t261305) ? t261305 : get(self, NM(860), SITE(172898)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(172899))));
}
if (!truthy(get(self, NM(445), SITE(172900)))) {
{
if (!truthy(get(self, NM(4), SITE(172901)))) {
{
(void)({ Value t261307; t261307 = ({ const Value t261308 = get(self, NM(77), SITE(172902)); if (t261308.none()) goto L261306; invoke(t261308, NM(1188), SITE(172903), nullptr, uint32_t(0)); }); L261306: t261307; });
}
}
if (!truthy(get(self, NM(4), SITE(172904)))) {
return Value(false);
}
(void)({ const Value t261309 = self; ({ const Value t261310[] = {get(self, NM(4), SITE(172905)), get(self, NM(182), SITE(172906))}; invoke(t261309, NM(3848), SITE(172907), t261310, uint32_t(2)); }); });
}
}
Value a2_103505 = ({ const Value t261311 = get(self, NM(554), SITE(172908)); ({ const Value t261312[] = {({ Obj* t261313 = object(3); copyInto(t261313, ({ const Value t261314 = self; invoke(t261314, NM(1991), SITE(172909), nullptr, uint32_t(0)); })); t261313->put(NM(419), get(self, NM(419), SITE(172910))); t261313->put(NM(554), get(self, NM(554), SITE(172911))); Value{t261313}; })}; invoke(t261311, NM(890), SITE(172912), t261312, uint32_t(1)); }); });
(void)({ const Value t261316 = ({ Obj* t261315 = object(10); t261315->put(NM(30), Value(1.0)); t261315->put(NM(97), listed({Value(0.0), get(a2_103505, NM(58), SITE(172913))})); t261315->put(NM(246), Value(array())); t261315->put(NM(2188), Value(array())); copyInto(t261315, a2_103505); t261315->put(NM(100), Value(0.0)); t261315->put(NM(504), get(a2_103505, NM(58), SITE(172914))); t261315->put(NM(853), Value(0.0)); t261315->put(NM(112), made(SHAPE(801), {Value(function(w19644, "engine", 1, {self}, 2))})); t261315->put(NM(918), Value(function(w19645, "go", 0, {self}, 2))); Value{t261315}; }); set(self, NM(336), t261316, SITE(172915)); t261316; });
if (truthy(get(a2_103505, NM(322), SITE(172916)))) {
(void)({ const Value t261317 = global(NM(50), SITE(172917)); ({ const Value t261318[] = {get(self, NM(1343), SITE(172918)), ({ const Value t261319 = self; ({ const Value t261320[] = {get(self, NM(322), SITE(172919))}; invoke(t261319, NM(268), SITE(172920), t261320, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261317, NM(427), SITE(172921), t261318, uint32_t(3)); }); });
}
return Value(true);
}
// engine 165875
Value w19805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_104093 = get(self, NM(1915), SITE(174045));
if ((!truthy(e_104093) || !equal(get(self, NM(101), SITE(174046)), TX(3014)))) {
return undefined;
}
Value t_104094 = get(self, NM(122), SITE(174047)); Value go4_104095 = ({ const Value t263030 = get(get(self, NM(3526), SITE(174048)), NM(932), SITE(174049)); invoke(t263030, NM(1449), SITE(174050), nullptr, uint32_t(0)); }); Value want_104096 = ({ const bool t263039 = !truthy(go4_104095); !t263039 ? Value(t263039) : ({ const Value t263038 = ({ const Value t263031 = G.TRY2_5306; ({ const Value t263032[] = {Value(function(w19806, "", 1, {t_104094}, 2))}; invoke(t263031, NM(55), SITE(174051), t263032, uint32_t(1)); }); }); truthy(t263038) ? t263038 : Value((less(t_104094, Value(G.START4_5307), 3) && ({ ({ const Value t263034 = e_104093; Value t263033 = get(t263034, NM(2302), SITE(174052)); if (t263033.none()) { t263033 = ({ const Value t263035 = global(NM(1028), SITE(174054)); invoke(t263035, NM(939), SITE(174055), nullptr, uint32_t(0)); }); set(t263034, NM(2302), t263033, SITE(174053)); } t263033; }); ((({ Value t263037 = ({ const Value t263036 = global(NM(1028), SITE(174056)); invoke(t263036, NM(939), SITE(174057), nullptr, uint32_t(0)); }); (num(t263037) - num(get(e_104093, NM(2302), SITE(174058)))); }) < 6000.0)); }))); }); });
if (!equal(want_104096, get(e_104093, NM(101), SITE(174059)))) {
{
(void)({ const Value t263040 = want_104096; set(e_104093, NM(101), t263040, SITE(174060)); t263040; });
(void)({ const Value t263041 = get(get(self, NM(3526), SITE(174061)), NM(932), SITE(174062)); ({ const Value t263042[] = {want_104096}; invoke(t263041, NM(363), SITE(174063), t263042, uint32_t(1)); }); });
}
}
return undefined;
}
// function 166386
Value w19851(const Call& c) { (void)c;   const Value e_104425 = c.fn->held_()[0]; const Value q2_104423 = c.fn->held_()[1];  Value p_104426 = c[0]; 
return ({ const Value t263855 = p_104426; ({ const Value t263856[] = {Value((-0.078)), Value((-0.045)), Value(function(w19852, "", 1, {e_104425}, 2)), Value((0.1 - (0.05 * num(q2_104423)))), Value(0.0262)}; invoke(t263855, NM(431), SITE(174837), t263856, uint32_t(5)); }); });
}
// function 166392
Value w19854(const Call& c) { (void)c;   const Value q2_104423 = c.fn->held_()[0];  Value p_104429 = c[0]; 
return ({ const Value t263864 = p_104429; ({ const Value t263865[] = {Value(0.02), Value(0.016), Value(function(w19855, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104423))))}; invoke(t263864, NM(431), SITE(174841), t263865, uint32_t(4)); }); });
}
// line 166845
Value w19927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104668 = c[0]; 
return Value(({ double t264424 = G.LINE3_5373; (t264424 - (0.018 * std::sin((num(u_104668) * M_PI)))); }));
}
// bill 166939
Value w19944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104727 = c[0]; Value n3_104728 = c[1]; 
Value c2_104729 = ({ Value t264587 = listed({listed({TX(17123), TX(17124)}), listed({TX(17217), TX(17218)}), listed({TX(17219), TX(17220)})}); element(t264587, Jmod(num(n3_104728), 3.0)); });
(void)({ const Value t264588 = p_104727; ({ const Value t264589[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264590 = p_104727; ({ const Value t264591[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104729, 1.0)}), listed({Value(0.5), element(c2_104729, 0.0)}), listed({Value(1.0), element(c2_104729, 1.0)})}; invoke(t264590, NM(236), SITE(175335), t264591, uint32_t(7)); }); }), TX(17221), Value(0.001), Value(0.0014)}; invoke(t264588, NM(126), SITE(175336), t264589, uint32_t(8)); }); });
(void)({ const Value t264592 = p_104727; ({ const Value t264593[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17222), Value(0.002), Value(0.0012)}; invoke(t264592, NM(126), SITE(175337), t264593, uint32_t(8)); }); });
(void)({ const Value t264594 = p_104727; ({ const Value t264595[] = {TX(5154), Value(0.0), Value((-0.026)), Value(0.02), TX(17129)}; invoke(t264594, NM(122), SITE(175338), t264595, uint32_t(5)); }); });
(void)({ const Value t264596 = p_104727; ({ const Value t264597[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17126), TX(17125), Value(0.001)}; invoke(t264596, NM(112), SITE(175339), t264597, uint32_t(6)); }); });
return undefined;
}
// moth 167008
Value w19956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104760 = c[0]; 
double u_104761 = ({ Value t264702 = get(self, NM(122), SITE(175429)); (num(t264702) - num(get(get(self, NM(633), SITE(175430)), NM(2283), SITE(175431)))); });
if (((u_104761 < 0.0) || (u_104761 > 2.7))) {
return undefined;
}
double a2_104762 = ((((G.TIN5_5370 + 0.2) + (0.06 * std::sin((u_104761 * 3.1)))) - (0.13 * u_104761)) + (0.012 * std::sin((u_104761 * 11.0)))); double b_104763 = ((0.07 + (0.15 * u_104761)) + (0.022 * std::sin((u_104761 * 7.3)))); double f3_104764 = std::fabs(std::sin((u_104761 * 19.0)));
(void)({ const Value t264703 = p_104760; ({ const Value t264704[] = {Value(a2_104762), Value(b_104763), Value(function(w19957, "", 1, {Value(f3_104764)}, 2)), Value((0.3 * std::sin((u_104761 * 5.0))))}; invoke(t264703, NM(431), SITE(175432), t264704, uint32_t(4)); }); });
return undefined;
}
// back 167602
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value p_105162 = c[0]; Value w_105163 = c[1]; Value h4_105164 = c[2]; 
(void)({ const Value t265547[] = {p_105162, w_105163, h4_105164, TX(17315), TX(17316)}; call(G.night10_5427, undefined, t265547, uint32_t(5)); });
{ double i_105165 = 0.0;
for (; (i_105165 < 16.0); (i_105165 = (i_105165 + 1.0))) {
(void)({ const Value t265549 = p_105162; ({ const Value t265550[] = {Value((i_105165 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265551[] = {Value(1.0), Value(i_105165)}; call(G.hash_224, undefined, t265551, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265552[] = {Value(2.0), Value(i_105165)}; call(G.hash_224, undefined, t265552, uint32_t(2)); }))))), TX(17317), Value(0.0)}; invoke(t265549, NM(112), SITE(175879), t265550, uint32_t(5)); }); });
} }
{ double i_105166 = 0.0;
for (; (i_105166 < 9.0); (i_105166 = (i_105166 + 1.0))) {
(void)({ const Value t265554 = p_105162; ({ const Value t265555[] = {Value(({ double t265557 = (0.6 + (i_105166 * 1.2)); (t265557 + (0.5 * num(({ const Value t265556[] = {Value(3.0), Value(i_105166)}; call(G.hash_224, undefined, t265556, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265558[] = {Value(4.0), Value(i_105166)}; call(G.hash_224, undefined, t265558, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105166, 3.0)) ? TX(4109) : TX(17318)), Value(0.0)}; invoke(t265554, NM(126), SITE(175880), t265555, uint32_t(6)); }); });
} }
(void)({ const Value t265559 = p_105162; ({ const Value t265560[] = {Value((-0.1)), Value(0.3), add(w_105163, Value(0.2)), Value(0.32), TX(17319), Value(0.0)}; invoke(t265559, NM(126), SITE(175881), t265560, uint32_t(6)); }); });
(void)({ const Value t265561[] = {p_105162, w_105163, TX(17320), Value(0.34)}; call(G.tarmac2_5429, undefined, t265561, uint32_t(4)); });
(void)({ const Value t265562 = p_105162; ({ const Value t265563[] = {Value((-0.1)), Value(0.3), add(w_105163, Value(0.2)), Value(0.025), TX(3704), Value(0.0)}; invoke(t265562, NM(126), SITE(175882), t265563, uint32_t(6)); }); });
{ double a2_105167 = 0.3;
for (; less(Value(a2_105167), w_105163, 0); (void)(a2_105167 = (a2_105167 + 1.35))) {
(void)({ const Value t265565 = p_105162; ({ const Value t265566[] = {Value(a2_105167), Value(0.34), Value(0.07), Value(0.44), TX(4719)}; invoke(t265565, NM(126), SITE(175883), t265566, uint32_t(5)); }); });
} }
(void)({ const Value t265567 = p_105162; ({ const Value t265568[] = {Value((-0.1)), Value(0.62), add(w_105163, Value(0.2)), Value(0.17), ({ const Value t265569 = p_105162; ({ const Value t265570[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4719)}), listed({Value(0.5), TX(4307)}), listed({Value(1.0), TX(1625)})}; invoke(t265569, NM(236), SITE(175884), t265570, uint32_t(7)); }); })}; invoke(t265567, NM(126), SITE(175885), t265568, uint32_t(5)); }); });
(void)({ const Value t265571 = p_105162; ({ const Value t265572[] = {Value((-0.1)), Value(0.695), add(w_105163, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265571, NM(126), SITE(175886), t265572, uint32_t(6)); }); });
(void)({ const Value t265573 = p_105162; ({ const Value t265574[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265573, NM(126), SITE(175887), t265574, uint32_t(5)); }); });
(void)({ const Value t265575 = p_105162; ({ const Value t265576[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265575, NM(126), SITE(175888), t265576, uint32_t(5)); }); });
(void)({ const Value t265577 = p_105162; ({ const Value t265578[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17271), G.INK20_5408, Value(0.04)}; invoke(t265577, NM(126), SITE(175889), t265578, uint32_t(7)); }); });
(void)({ const Value t265579 = p_105162; ({ const Value t265580[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4166), Value(0.03), Value(0.02)}; invoke(t265579, NM(126), SITE(175890), t265580, uint32_t(8)); }); });
(void)({ const Value t265581 = p_105162; ({ const Value t265582[] = {TX(17321), Value(0.8), Value(1.6), Value(0.3), TX(17322)}; invoke(t265581, NM(122), SITE(175891), t265582, uint32_t(5)); }); });
return undefined;
}
// constructor 168711
Value w20213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105621 = c[0]; 
(void)({ const Value t266929[] = {app_105621, TX(17515), Value(array())}; superCall(self, c.fn, t266929, uint32_t(3), fresh); });
(void)({ const Value t266930 = get(self, NM(82), SITE(176409)); ({ const Value t266931[] = {TX(17036), TX(17234)}; invoke(t266930, NM(2357), SITE(176410), t266931, uint32_t(2)); }); });
(void)({ const Value t266932 = self; invoke(t266932, NM(2277), SITE(176411), nullptr, uint32_t(0)); });
return self;
}
// at14 168768
Value w20226(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105667 = c.fn->held_()[0];  Value f3_105669 = c[0]; 
return ({ const Value t267035 = p_105667; ({ const Value t267036[] = {Value(0.0), get(self, NM(224), SITE(176544)), f3_105669}; invoke(t267035, NM(53), SITE(176545), t267036, uint32_t(3)); }); });
}
// FENCE2 169392
Value w20296(const Call& c) { (void)c;     Value o_105957 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267613 = get(o_105957, NM(1144), SITE(176830)); truthy(t267613) ? t267613 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_105957, NM(258), SITE(176831)), ({ const Value t267614 = get(o_105957, NM(2115), SITE(176832)); truthy(t267614) ? t267614 : listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20297, "back", 3, {o_105957}, 2)), Value(function(w20298, "live", 3, {o_105957}, 2))});
}
// over 169458
Value w20303(const Call& c) { (void)c;     Value p_105975 = c[0]; 
(void)({ const Value t267689 = p_105975; ({ const Value t267690[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4480), Value(0.02)}; invoke(t267689, NM(183), SITE(176866), t267690, uint32_t(3)); }); });
(void)({ const Value t267691 = p_105975; ({ const Value t267692[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17269)}; invoke(t267691, NM(221), SITE(176867), t267692, uint32_t(2)); }); });
(void)({ const Value t267693 = p_105975; ({ const Value t267694[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267693, NM(314), SITE(176868), t267694, uint32_t(5)); }); });
return undefined;
}
// function 169652
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106062 = c[0]; 
(void)({ const Value t267999 = p3_106062; ({ const Value t268000[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4072), G.INK21_5463, Value(0.01)}; invoke(t267999, NM(126), SITE(177001), t268000, uint32_t(7)); }); });
(void)({ const Value t268001 = p3_106062; ({ const Value t268002[] = {TX(17634), Value(0.17), Value(0.05), Value(0.09), TX(17635)}; invoke(t268001, NM(122), SITE(177002), t268002, uint32_t(5)); }); });
return undefined;
}
// function 169851
Value w20376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106135 = c[0]; 
(void)({ const Value t268268 = p2_106135; ({ const Value t268269[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268268, NM(315), SITE(177109), t268269, uint32_t(4)); }); });
(void)({ const Value t268270 = p2_106135; ({ const Value t268271[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17754), G.INK21_5463, Value(0.05)}; invoke(t268270, NM(126), SITE(177110), t268271, uint32_t(7)); }); });
(void)({ const Value t268272 = p2_106135; ({ const Value t268273[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17754), G.INK21_5463, Value(0.04)}; invoke(t268272, NM(126), SITE(177111), t268273, uint32_t(7)); }); });
(void)({ const Value t268274 = p2_106135; ({ const Value t268275[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5572), Value(0.04)}; invoke(t268274, NM(255), SITE(177112), t268275, uint32_t(3)); }); });
for (Walk t268276(listed({Value((-0.52)), Value(0.32)})); t268276.next();) { Value x_106136 = t268276.now();
(void)({ const Value t268277 = p2_106135; ({ const Value t268278[] = {x_106136, Value(0.13), Value(0.13), TX(5180)}; invoke(t268277, NM(112), SITE(177113), t268278, uint32_t(4)); }); });
}
(void)({ const Value t268279 = p2_106135; ({ const Value t268280[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17486)}; invoke(t268279, NM(216), SITE(177114), t268280, uint32_t(5)); }); });
return undefined;
}
// function 170414
Value w20465(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106380 = c.fn->held_()[0];  Value p2_106381 = c[0]; 
(void)({ const Value t268956 = p2_106381; ({ const Value t268957[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17588), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268956, NM(126), SITE(177412), t268957, uint32_t(8)); }); });
(void)({ const Value t268958[] = {p2_106381}; call(f3_106380, undefined, t268958, uint32_t(1)); });
return undefined;
}
// live 170446
Value w20474(const Call& c) { Globals& G = *now_; (void)c;     Value p_106407 = c[0]; Value t_106408 = c[1]; Value q3_106409 = c[2]; 
double y_106410 = (num(get(q3_106409, NM(200), SITE(177430))) * 0.36); double g_106411 = (equal(get(q3_106409, NM(919), SITE(177431)), TX(8781)) ? (num(({ const Value t268998[] = {q3_106409, t_106408}; call(G.now3_5512, undefined, t268998, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106408), 11.0) - 4.0)); bool turn5_106412 = (equal(get(q3_106409, NM(919), SITE(177432)), TX(14425)) && less(({ const Value t268999[] = {q3_106409, t_106408}; call(G.now3_5512, undefined, t268999, uint32_t(2)); }), Value(0.5), 1));
if (((g_106411 > 0.0) && (g_106411 < 1.2))) {
(void)({ const Value t269000 = p_106407; ({ const Value t269001[] = {({ const Value t269002[] = {Value((-1.0)), Value(3.2), Value((g_106411 / 1.2))}; call(G.mix39_5465, undefined, t269002, uint32_t(3)); }), Value((y_106410 - 0.2)), Value(function(w20475, "", 1, {t_106408}, 2)), Value(0.0), Value(1.0)}; invoke(t269000, NM(431), SITE(177433), t269001, uint32_t(5)); }); });
}
(void)({ Value t269006 = ({ const Value t269003[] = {q3_106409, Value(1.25)}; call(G.pit2_5510, undefined, t269003, uint32_t(2)); }); f5983(p_106407, TX(2453), (turn5_106412 ? 0.8 : 0.62), t269006, 1.25, made(SHAPE(2826), {t_106408, TX(4693), Value((turn5_106412 ? (-1.0) : 1.0)), (turn5_106412 ? TX(4531) : TX(2)), Value((turn5_106412 ? 1.2 : 0.0)), ({ const Value t269004 = q3_106409; ({ const Value t269005[] = {TX(2453), t_106408}; invoke(t269004, NM(2285), SITE(177434), t269005, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t269007 = p_106407; ({ const Value t269008[] = {Value(0.0), Value(0.0), Value(function(w20476, "", 1, {}, 2))}; invoke(t269007, NM(431), SITE(177435), t269008, uint32_t(3)); }); });
return undefined;
}
// function 170524
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p_106468 = c[0]; Value w_106469 = c[1]; Value h4_106470 = c[2]; 
(void)({ const Value t269138[] = {p_106468, w_106469, h4_106470, TX(17893)}; call(G.boards10_5518, undefined, t269138, uint32_t(4)); });
(void)({ const Value t269139 = p_106468; ({ const Value t269140[] = {Value(0.23), Value((num(h4_106470) / 2.0)), Value(function(w20497, "", 1, {}, 2)), Value((-0.03))}; invoke(t269139, NM(431), SITE(177498), t269140, uint32_t(4)); }); });
return undefined;
}
// live 170538
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value p_106472 = c[0]; Value t_106473 = c[1]; Value q3_106474 = c[2]; 
double y_106475 = (num(get(q3_106474, NM(200), SITE(177507))) / 2.0); Value u_106476 = (equal(get(q3_106474, NM(919), SITE(177508)), TX(1229)) ? ({ const Value t269159[] = {q3_106474, ({ const Value t269160[] = {q3_106474, t_106473}; call(G.now3_5512, undefined, t269160, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5511, undefined, t269159, uint32_t(4)); }) : Value(0.0)); Value no_106477 = (equal(get(q3_106474, NM(919), SITE(177509)), TX(2783)) ? ({ const Value t269161[] = {({ const Value t269162[] = {q3_106474, t_106473}; call(G.now3_5512, undefined, t269162, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269161, uint32_t(3)); }) : Value(0.0)); double x_106478 = (0.25 + (0.095 * num(u_106476)));
if (less(u_106476, Value(0.0), 1)) {
{
(void)({ const Value t269163 = get(p_106472, NM(7), SITE(177510)); invoke(t269163, NM(159), SITE(177511), nullptr, uint32_t(0)); });
{ double i_106481 = 0.0;
for (; ({ double t269165 = i_106481; (t269165 <= (40.0 * num(u_106476))); }); (i_106481 = (i_106481 + 1.0))) {
{
double a3_106482 = (0.25 + ((0.095 * i_106481) / 40.0)); double b2_106483 = ({ double t269171 = ((y_106475 - 0.03) + ((i_106481 < 6.0) ? (0.016 * num(({ const Value t269166[] = {Value((i_106481 * 0.55))}; call(G.sin11_5466, undefined, t269166, uint32_t(1)); }))) : ({ double t269170 = ({ double t269169 = (0.0065 * num(({ const Value t269167[] = {Value((i_106481 * 0.95))}; call(G.sin11_5466, undefined, t269167, uint32_t(1)); }))); (t269169 + (0.004 * num(({ const Value t269168[] = {Value((i_106481 * 0.37))}; call(G.sin11_5466, undefined, t269168, uint32_t(1)); })))); }); (t269170 + (((i_106481 > 24.0) && (i_106481 < 28.0)) ? 0.012 : 0.0)); }))); (t269171 - ((0.003 * i_106481) / 40.0)); });
(void)({ const Value t269172 = get(p_106472, NM(7), SITE(177512)); const Value t269173 = element(t269172, (truthy(i_106481) ? TX(102) : TX(103))); ({ const Value t269174[] = {Value(a3_106482), Value(b2_106483)}; call(t269173, t269172, t269174, uint32_t(2)); }); });
}
} }
(void)({ const Value t269175 = TX(17898); set(get(p_106472, NM(7), SITE(177513)), NM(158), t269175, SITE(177514)); t269175; });
(void)({ Value t269179 = get(p_106472, NM(7), SITE(177516)); ({ const Value t269178 = ({ const Value t269176 = p_106472; ({ const Value t269177[] = {Value(0.0022)}; invoke(t269176, NM(4), SITE(177515), t269177, uint32_t(1)); }); }); set(t269179, NM(162), t269178, SITE(177517)); t269178; }); });
(void)({ const Value t269180 = get(p_106472, NM(7), SITE(177518)); invoke(t269180, NM(163), SITE(177519), nullptr, uint32_t(0)); });
}
}
double a2_106479 = ((x_106478 + 0.002) + (0.16 * num(no_106477))); double b_106480 = ({ double t269182 = ((y_106475 - 0.03) - (0.06 * num(no_106477))); (t269182 + (0.006 * num(({ const Value t269181[] = {Value((num(t_106473) * ((less(u_106476, Value(0.0), 1) && less(u_106476, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5466, undefined, t269181, uint32_t(1)); })))); });
(void)f5991(p_106472, TX(4712), Value((a2_106479 + 0.115)), Value((b_106480 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269183 = object(2); copyInto(t269183, get(G.CUFF_5515, NM(2058), SITE(177520))); t269183->put(NM(114), Value((-1.0))); Value{t269183}; }));
(void)({ const Value t269184 = p_106472; ({ const Value t269185[] = {listed({listed({Value(a2_106479), Value(b_106480)}), listed({Value((a2_106479 + 0.03)), Value((b_106480 + 0.03))}), listed({Value((a2_106479 + 0.075)), Value((b_106480 + 0.085))})}), TX(17271), Value(0.0075)}; invoke(t269184, NM(255), SITE(177521), t269185, uint32_t(3)); }); });
(void)({ const Value t269186 = p_106472; ({ const Value t269187[] = {listed({listed({Value((a2_106479 - 0.0015)), Value((b_106480 - 0.002))}), listed({Value((a2_106479 + 0.008)), Value((b_106480 + 0.003))}), listed({Value((a2_106479 + 0.003)), Value((b_106480 + 0.008))})}), TX(1661), G.INK21_5463, Value(0.0008)}; invoke(t269186, NM(221), SITE(177522), t269187, uint32_t(4)); }); });
return undefined;
}
// live 170875
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value p_106712 = c[0]; Value t_106713 = c[1]; Value q3_106714 = c[2]; 
double y_106715 = (num(get(q3_106714, NM(200), SITE(177782))) / 2.0); double d_106716 = (0.003 * num(({ const Value t269745[] = {Value((num(t_106713) * 1.4))}; call(G.sin11_5466, undefined, t269745, uint32_t(1)); })));
(void)f5991(p_106712, TX(4680), Value(0.16), Value((y_106715 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5515, NM(2005), SITE(177783)));
{ Box* i_106717 = box(Value(3.0));
for (bool t269746 = false;; t269746 = true) { if (t269746) { i_106717 = box(i_106717->v); (i_106717->v = Value((num(i_106717->v) - 1.0)));
 } if (!less(i_106717->v, Value(0.0), 3)) break;
(void)({ const Value t269747 = p_106712; ({ const Value t269748[] = {Value((0.4 - (num(i_106717->v) * 0.008))), Value((((y_106715 + 0.01) + (num(i_106717->v) * 0.02)) + d_106716)), Value(function(w20572, "", 1, {Value(reinterpret_cast<uint64_t>(i_106717), 0)}, 2)), Value((0.05 - (num(i_106717->v) * 0.035)))}; invoke(t269747, NM(431), SITE(177784), t269748, uint32_t(4)); }); });
} }
(void)f5991(p_106712, TX(4712), Value(0.66), Value(((y_106715 - 0.06) + d_106716)), Value(0.1), 1.0, ({ Obj* t269749 = object(2); copyInto(t269749, get(G.CUFF_5515, NM(2005), SITE(177785))); t269749->put(NM(114), Value((-1.0))); Value{t269749}; }));
return undefined;
}
// teonear 170890
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106719 = c[0]; 
return ({ const Value t269762[] = {Value(1.7), Value(0.0), Value(function(w20574, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4404), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17783), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20575, "live", 3, {}, 2)), Value(function(w20577, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269762, uint32_t(4)); });
}
// subtract 171156
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106893 = c[0]; 
return ({ const Value t270165[] = {Value(0.56), Value(0.0), Value(function(w20630, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20631, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270165, uint32_t(4)); });
}
// me 171691
Value w20715(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107086 = ({ const Value t270910 = get(f5175(get(self, NM(77), SITE(178704))), NM(930), SITE(178705)); truthy(t270910) ? t270910 : element(get(get(self, NM(77), SITE(178706)), NM(1391), SITE(178707)), 0.0); });
return (truthy(c2_107086) ? made(SHAPE(1043), {get(c2_107086, NM(110), SITE(178708)), ({ const Value t270911[] = {c2_107086}; call(G.coatOf_4689, undefined, t270911, uint32_t(1)); })}) : null);
}
// back_ 172246
Value w20850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107381 = c[0]; 
Value p_107382 = get(get(self, NM(77), SITE(179962)), NM(1993), SITE(179963)); const Value t272076 = listOf(({ const Value t272074 = self; ({ const Value t272075[] = {v_107381}; invoke(t272074, NM(4043), SITE(179964), t272075, uint32_t(1)); }); })); Value tin_107383 = element(t272076, 0.0); Value facts_107384 = element(t272076, 1.0);
return made(SHAPE(2882), {get(v_107381, NM(1938), SITE(179965)), ({ const Value t272077[] = {get(p_107382, NM(110), SITE(179966))}; call(G.ours2_4619, undefined, t272077, uint32_t(1)); }), glue({(truthy(get(p_107382, NM(2078), SITE(179969))) ? glue({TX(18210), ({ const Value t272078[] = {get(get(p_107382, NM(2078), SITE(179967)), NM(122), SITE(179968))}; call(G.h3_5539, undefined, t272078, uint32_t(1)); }), TX(18316)}) : TX(2)), (truthy(get(v_107381, NM(1972), SITE(179972))) ? ({ const Value t272079 = self; ({ const Value t272080[] = {get(v_107381, NM(1972), SITE(179970))}; invoke(t272079, NM(1972), SITE(179971), t272080, uint32_t(1)); }); }) : TX(2)), ({ const Value t272083 = ({ const Value t272081 = get(p_107382, NM(1218), SITE(179973)); ({ const Value t272082[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t272081, NM(16), SITE(179974), t272082, uint32_t(1)); }); }); ({ const Value t272084[] = {TX(2)}; invoke(t272083, NM(17), SITE(179975), t272084, uint32_t(1)); }); }), tin_107383, ({ const Value t272087 = ({ const Value t272085 = get(p_107382, NM(246), SITE(179976)); ({ const Value t272086[] = {Value(function(w20852, "", 1, {}, 2))}; invoke(t272085, NM(16), SITE(179977), t272086, uint32_t(1)); }); }); ({ const Value t272088[] = {TX(2)}; invoke(t272087, NM(17), SITE(179978), t272088, uint32_t(1)); }); }), ({ const Value t272089 = self; ({ const Value t272090[] = {facts_107384}; invoke(t272089, NM(1835), SITE(179979), t272090, uint32_t(1)); }); }), (looseEqual(get(p_107382, NM(1972), SITE(179984)), null) ? TX(2) : glue({TX(18317), ({ const Value t272091 = self; ({ const Value t272092[] = {get(v_107381, NM(1902), SITE(179980))}; invoke(t272091, NM(2584), SITE(179981), t272092, uint32_t(1)); }); }), (less(lengthOf(get(p_107382, NM(1902), SITE(179982)), SITE(179983)), Value(6.0), 0) ? TX(18318) : TX(2))}))}), ({ const Value t272093 = self; ({ const Value t272094[] = {element(get(element(get(v_107381, NM(1955), SITE(179985)), 0.0), NM(1952), SITE(179986)), 0.0)}; invoke(t272093, NM(1961), SITE(179987), t272094, uint32_t(1)); }); })});
}
// function 172287
Value w20884(const Call& c) { (void)c;     Value c2_107448 = c[0]; 
return get(c2_107448, NM(476), SITE(180182));
}
// freshTune 172514
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107523 = c[0]; 
return made(SHAPE(2893), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107523, NM(2345), SITE(180453))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272575[] = {get(c2_107523, NM(1169), SITE(180454))}; call(G.tankOf_27, undefined, t272575, uint32_t(1)); }), NM(2442), SITE(180455)), ({ const Value t272576 = get(get(c2_107523, NM(1169), SITE(180456)), NM(1864), SITE(180457)); ({ const Value t272577[] = {Value(function(w20928, "", 0, {}, 2))}; invoke(t272576, NM(16), SITE(180458), t272577, uint32_t(1)); }); })});
}
// tick 172637
Value w20938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272633 = !truthy(get(self, NM(2710), SITE(180522))); t272633 ? Value(t272633) : get(global(NM(5), SITE(180523)), NM(952), SITE(180524)); }))) {
return undefined;
}
Value t_107537 = get(G.host3_5560, NM(939), SITE(180525)); Value still12_107538 = ({ const bool t272635 = ((!less(get(t_107537, NM(2321), SITE(180526)), Value(0.0), 1) && !(std::fabs(num(get(t_107537, NM(1829), SITE(180527)))) > 1.0)) && !truthy(get(G.S36_5579, NM(1783), SITE(180528)))); !t272635 ? Value(t272635) : get(({ const Value t272634[] = {TX(18399)}; call(G.__5552, undefined, t272634, uint32_t(1)); }), NM(952), SITE(180529)); });
if (truthy(({ const Value t272638 = still12_107538; !truthy(t272638) ? t272638 : Value(less(({ const Value t272637 = add(({ const Value t272636 = get(self, NM(760), SITE(180530)); truthy(t272636) ? t272636 : Value(0.0); }), Value(1.0)); set(self, NM(760), t272637, SITE(180531)); t272637; }), Value(2.0), 1)); }))) {
{
(void)f6021();
(void)({ const Value t272639 = global(NM(2581), SITE(180532)); invoke(t272639, NM(4047), SITE(180533), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107538)) {
{
(void)({ const double t272640 = 0.0; set(self, NM(760), Value(t272640), SITE(180534)); t272640; });
if (truthy(({ const Value t272642 = ({ const bool t272641 = !truthy(get(self, NM(2341), SITE(180535))); !t272641 ? Value(t272641) : get(G.S36_5579, NM(2337), SITE(180536)); }); !truthy(t272642) ? t272642 : Value(!(std::fabs(num(get(t_107537, NM(1829), SITE(180537)))) > 1.0)); }))) {
{
(void)({ const bool t272643 = true; set(self, NM(2341), Value(t272643), SITE(180538)); t272643; });
(void)({ const Value t272644[] = {TX(18400), TX(2786), Value(5000.0)}; call(G.say3_6970, undefined, t272644, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// ended 173059
Value w20966(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(322), SITE(180776)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(180777)), TX(38))) && !!truthy(({ Value t272934; t272934 = ({ const Value t272935 = get(G.S36_5579, NM(336), SITE(180778)); if (t272935.none()) goto L272933; get(t272935, NM(329), SITE(180779)); }); L272933: t272934; }))));
}
// function 173329
Value w20991(const Call& c) { Globals& G = *now_; (void)c;     Value e_107625 = c[0]; 
if (truthy(({ const Value t273121 = ({ const Value t273117 = G.maybe_5643; !truthy(t273117) ? t273117 : Value(({ Value t273116 = get(e_107625, NM(2359), SITE(180956)); equal(t273116, get(get(G.maybe_5643, NM(216), SITE(180957)), NM(2359), SITE(180958))); })); }); !truthy(t273121) ? t273121 : Value((({ double t273120 = ({ Value t273118 = get(e_107625, NM(2353), SITE(180959)); (num(t273118) - num(get(get(G.maybe_5643, NM(216), SITE(180960)), NM(2353), SITE(180961)))); }); Jhypot(t273120, ({ Value t273119 = get(e_107625, NM(2354), SITE(180962)); (num(t273119) - num(get(get(G.maybe_5643, NM(216), SITE(180963)), NM(2354), SITE(180964)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273122 = e_107625; set(G.maybe_5643, NM(216), t273122, SITE(180965)); t273122; });
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173427
Value w21001(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273218 = G.byUp_5657; !truthy(t273218) ? Value(t273218) : Value(equal(get(get(G.host3_5560, NM(939), SITE(181085)), NM(35), SITE(181086)), Value(0.0))); }))) {
{
(void)(G.footOnly_5654 = Value(true));
(void)({ const Value t273219 = G.host3_5560; ({ const Value t273220[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273219, NM(2317), SITE(181087), t273220, uint32_t(2)); }); });
}
}
return undefined;
}
// parkIt 173515
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_107645 = c[0]; 
if (truthy(({ const Value t273256 = ({ const bool t273254 = (!equal(get(G.S36_5579, NM(1019), SITE(181127)), TX(2787)) || G.shut2_5594); t273254 ? Value(t273254) : get(get(G.S36_5579, NM(930), SITE(181128)), NM(927), SITE(181129)); }); truthy(t273256) ? t273256 : Value(!truthy(({ const bool t273255 = equal(get(G.S36_5579, NM(322), SITE(181130)), TX(2787)); t273255 ? Value(t273255) : stop2_107645; }))); }))) {
return undefined;
}
if (truthy(({ const Value t273258 = stop2_107645; !truthy(t273258) ? t273258 : Value((less(get(get(G.host3_5560, NM(939), SITE(181131)), NM(2321), SITE(181132)), Value(0.0), 1) || (std::fabs(num(({ const Value t273257 = get(get(G.host3_5560, NM(939), SITE(181133)), NM(1829), SITE(181134)); truthy(t273257) ? t273257 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t273259 = G.host3_5560; ({ const Value t273260[] = {TX(4803)}; invoke(t273259, NM(2317), SITE(181135), t273260, uint32_t(1)); }); });
}
(void)(G.handSelf_5670 = true);
(void)(G.handOn_5667 = Value(true));
(void)(G.pulled_5672 = false);
(void)(G.heldIn_5687 = (truthy(stop2_107645) ? Value(0.0) : get(get(G.host3_5560, NM(939), SITE(181136)), NM(35), SITE(181137))));
(void)({ const Value t273261 = G.host3_5560; ({ const Value t273262[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(1.0)})}; invoke(t273261, NM(2317), SITE(181138), t273262, uint32_t(2)); }); });
return undefined;
}
// lampStep 173602
Value w21030(const Call& c) { Globals& G = *now_; (void)c;     Value t_107659 = c[0]; Value dark5_107660 = c[1]; 
bool p_107661 = less(get(t_107659, NM(1394), SITE(181186)), Value(0.0), 1);
(void)({ Value t273341 = G.lamps2_5698; ({ const bool t273340 = !!truthy(dark5_107660); set(t273341, NM(203), Value(t273340), SITE(181187)); t273340; }); });
if (!p_107661) {
{
(void)({ const bool t273342 = true; set(G.lamps2_5698, NM(1372), Value(t273342), SITE(181188)); t273342; });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273345 = G.lamps2_5698; ({ const double t273344 = (truthy(({ const bool t273343 = p_107661; !t273343 ? Value(t273343) : (truthy(get(G.lamps2_5698, NM(1372), SITE(181190))) ? dark5_107660 : get(G.lamps2_5698, NM(2313), SITE(181189))); })) ? 1.0 : 0.0); set(t273345, NM(450), Value(t273344), SITE(181191)); t273344; }); });
(void)({ Value t273347 = G.lamps2_5698; ({ const bool t273346 = (p_107661 && less(get(t_107659, NM(35), SITE(181192)), Value(0.0), 0)); set(t273347, NM(533), Value(t273346), SITE(181193)); t273346; }); });
(void)({ Value t273349 = G.lamps2_5698; ({ const double t273348 = (p_107661 ? Jmax((less(get(t_107659, NM(535), SITE(181195)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107659, NM(535), SITE(181194))))) : 0.0), 0.0) : 0.0); set(t273349, NM(535), Value(t273348), SITE(181196)); t273348; }); });
(void)({ Value t273351 = G.LAMP6_5703; ({ const bool t273350 = (!!truthy(get(get(G.S36_5579, NM(930), SITE(181197)), NM(927), SITE(181198))) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); set(t273351, NM(952), Value(t273350), SITE(181199)); t273350; }); });
Value b_107662 = G.LIGHTS2_5704;
if (({ Value t273354 = ({ const Value t273352 = get(b_107662, NM(18), SITE(181200)); ({ const Value t273353[] = {TX(2415)}; invoke(t273352, NM(2346), SITE(181201), t273353, uint32_t(1)); }); }); !equal(t273354, Value(less(get(G.lamps2_5698, NM(450), SITE(181202)), Value(0.0), 1))); })) {
{
(void)({ const Value t273355 = get(b_107662, NM(18), SITE(181203)); ({ const Value t273356[] = {TX(2415), Value(less(get(G.lamps2_5698, NM(450), SITE(181204)), Value(0.0), 1))}; invoke(t273355, NM(19), SITE(181205), t273356, uint32_t(2)); }); });
(void)({ const Value t273357 = b_107662; ({ const Value t273358[] = {TX(4854), Value(less(get(G.lamps2_5698, NM(450), SITE(181206)), Value(0.0), 1))}; invoke(t273357, NM(2357), SITE(181207), t273358, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174158
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value k_107775 = c[0]; 
return ({ const Value t273918[] = {add(TX(18713), k_107775), (equal(k_107775, TX(1111)) ? TX(18714) : TX(18715)), listed({listed({Value(0.0), TX(18627)}), listed({Value((truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18673)})}), Value((truthy(({ const Value t273919[] = {k_107775}; call(G.lively_269, undefined, t273919, uint32_t(1)); })) ? (truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107775, TX(1111)) ? TX(18716) : TX(18717))}; call(G.ask_5786, undefined, t273918, uint32_t(5)); });
}
// named 174713
Value w21252(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274499 = ({ const Value t274497[] = {TX(4741)}; call(G.__5552, undefined, t274497, uint32_t(1)); }); ({ const Value t274498 = ({ const Value t274495[] = {({ Value t274496 = G.cars5_5557; element(t274496, get(G.S36_5579, NM(110), SITE(182283))); })}; call(G.called_4343, undefined, t274495, uint32_t(1)); }); set(t274499, NM(2316), t274498, SITE(182284)); t274498; }); });
return undefined;
}
// function 174753
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value e_107912 = c[0]; 
if (truthy(({ const Value t274571 = ({ const Value t274570 = ({ const Value t274569 = ({ Value t274565; t274565 = ({ const Value t274566 = get(e_107912, NM(3548), SITE(182355)); const Value t274567 = get(t274566, NM(2366), SITE(182356)); if (t274567.none()) goto L274564; ({ const Value t274568[] = {TX(18903)}; call(t274567, t274566, t274568, uint32_t(1)); }); }); L274564: t274565; }); truthy(t274569) ? t274569 : get(e_107912, NM(4068), SITE(182357)); }); truthy(t274570) ? t274570 : get(e_107912, NM(4069), SITE(182358)); }); truthy(t274571) ? t274571 : get(e_107912, NM(4070), SITE(182359)); }))) {
return undefined;
}
Value k_107913 = get(e_107912, NM(1258), SITE(182360));
if (truthy(({ const Value t274572 = listed({TX(18904), TX(18905), TX(18906), TX(18907), TX(18839)}); ({ const Value t274573[] = {k_107913}; invoke(t274572, NM(277), SITE(182361), t274573, uint32_t(1)); }); }))) {
(void)({ const Value t274574 = e_107912; invoke(t274574, NM(2358), SITE(182362), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274575 = G.held4_5833; ({ const Value t274576[] = {k_107913}; invoke(t274575, NM(57), SITE(182363), t274576, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274577 = G.held4_5833; ({ const Value t274578[] = {k_107913}; invoke(t274577, NM(232), SITE(182364), t274578, uint32_t(1)); }); });
if (truthy(({ const bool t274579 = !truthy(get(G.S36_5579, NM(2337), SITE(182365))); t274579 ? Value(t274579) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107913, TX(18908)) || equal(k_107913, TX(18904)))) {
(void)({ const Value t274580[] = {Value(1.0)}; call(G.setGas_5636, undefined, t274580, uint32_t(1)); });
} else {
if ((equal(k_107913, TX(18909)) || equal(k_107913, TX(18905)))) {
(void)({ const Value t274581[] = {Value((truthy(get(e_107912, NM(4071), SITE(182366))) ? 1.0 : 0.8))}; call(G.setBrake_5637, undefined, t274581, uint32_t(1)); });
} else {
if ((equal(k_107913, TX(18910)) || equal(k_107913, TX(18907)))) {
(void)call(G.upDown_5662, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107913, TX(18911)) || equal(k_107913, TX(18906)))) {
(void)call(G.downDown_5733, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18839))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18912))) {
{
(void)(G.byKey_5660 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107913, TX(18913))) {
(void)({ const Value t274582 = G.host3_5560; ({ const Value t274583[] = {TX(3036)}; invoke(t274582, NM(2317), SITE(182367), t274583, uint32_t(1)); }); });
} else {
if (equal(k_107913, TX(18914))) {
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18915))) {
(void)({ const Value t274584[] = {Value(true)}; call(G.horn2_5694, undefined, t274584, uint32_t(1)); });
} else {
if ((equal(k_107913, TX(18916)) && equal(get(G.S36_5579, NM(322), SITE(182368)), TX(2787)))) {
(void)f6070();
} else {
if (equal(k_107913, TX(18917))) {
(void)call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18918))) {
(void)call(G.togLights_5702, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18919))) {
(void)({ const Value t274585 = G.tour_5823; ({ const Value t274586[] = {Value((-1.0))}; invoke(t274585, NM(2385), SITE(182369), t274586, uint32_t(1)); }); });
} else {
if (equal(k_107913, TX(18920))) {
(void)({ const Value t274587 = G.tour_5823; ({ const Value t274588[] = {Value(1.0)}; invoke(t274587, NM(2385), SITE(182370), t274588, uint32_t(1)); }); });
} else {
if ((equal(k_107913, TX(18921)) && equal(get(G.S36_5579, NM(1019), SITE(182371)), TX(38)))) {
(void)f6042();
} else {
if (equal(k_107913, TX(18922))) {
(void)call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18923))) {
(void)call(G.togTc_5761, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18924))) {
(void)call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18925))) {
(void)({ const Value t274589[] = {Value(!less(get(get(G.host3_5560, NM(939), SITE(182372)), NM(1394), SITE(182373)), Value(0.0), 1))}; call(G.power_5713, undefined, t274589, uint32_t(1)); });
} else {
if (equal(k_107913, TX(18926))) {
{
if (!less(get(get(G.host3_5560, NM(939), SITE(182374)), NM(1394), SITE(182375)), Value(0.0), 1)) {
(void)({ const Value t274590[] = {Value(true)}; call(G.power_5713, undefined, t274590, uint32_t(1)); });
}
(void)({ const Value t274591[] = {Value(true)}; call(G.crank6_5721, undefined, t274591, uint32_t(1)); });
}
} else {
if (equal(k_107913, TX(18927))) {
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18928))) {
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18929))) {
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274593 = ({ const bool t274592 = equal(get(G.S36_5579, NM(322), SITE(182376)), TX(2787)); !t274592 ? Value(t274592) : get(G.tour_5823, NM(1700), SITE(182377)); }); !truthy(t274593) ? t274593 : Value((equal(k_107913, TX(18930)) || equal(k_107913, TX(18931)))); }))) {
(void)({ const Value t274594 = G.tour_5823; ({ const Value t274595[] = {Value((equal(k_107913, TX(18931)) ? 1.0 : (-1.0)))}; invoke(t274594, NM(2385), SITE(182378), t274595, uint32_t(1)); }); });
} else {
if ((equal(k_107913, TX(18932)) && !equal(get(G.S36_5579, NM(1019), SITE(182379)), TX(38)))) {
(void)call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107913, TX(18933))) {
(void)({ const Value t274596[] = {Value(1.0)}; call(G.next2_5740, undefined, t274596, uint32_t(1)); });
} else {
if (equal(k_107913, TX(18934))) {
(void)({ const Value t274597[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274597, uint32_t(1)); });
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
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f169, "form.js:56 done"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)w391, "road.js:48 function"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w588, "figure.js:210 rag"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)f1494, "roadsky.js:54 col"}, {(const void*)w1494, "roadsky.js:54 col"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)w2279, "roadview.js:272 function"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)f2395, "nevadaview.js:62 rigTrailer"}, {(const void*)w2395, "nevadaview.js:62 rigTrailer"},
{(const void*)w2418, "nevadaview.js:115 function"},
{(const void*)f2490, "nevadaland.js:90 area5"},
{(const void*)w2499, "nevadaland.js:126 r"},
{(const void*)w2566, "nevadacity.js:133 function"},
{(const void*)f2776, "asiaview.js:399 house3"},
{(const void*)w2790, "asiaplaces.js:52 function"},
{(const void*)f2816, "asiaplaces.js:111 windows3"},
{(const void*)f2837, "africaplaces.js:35 at14"},
{(const void*)f2842, "africaplaces.js:45 at14"},
{(const void*)w3006, "moonlock.js:48 function"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3159, "mooncity.js:172 r"},
{(const void*)f3212, "mooncity.js:231 r"},
{(const void*)f3273, "moonlockview.js:71 G16"},
{(const void*)f3366, "dreamview.js:174 own8"},
{(const void*)f3420, "japantokyo.js:44 planned"},
{(const void*)f3558, "japantowns.js:32 r"},
{(const void*)w3655, "coarse.js:22 function"},
{(const void*)w3867, "mend.js:12 strips"},
{(const void*)w4001, "form3.js:122 function"},
{(const void*)w4048, "form3.js:183 function"},
{(const void*)w4146, "storypeople.js:37 function"},
{(const void*)f4150, "cast.js:51 L3"},
{(const void*)f4197, "meet.js:80 barrier"}, {(const void*)w4197, "meet.js:80 barrier"},
{(const void*)w4213, "meet.js:103 function"},
{(const void*)w4225, "meet.js:127 function"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4374, "solid.js:18 function"},
{(const void*)f4492, "solid.js:93 P14"},
{(const void*)f4493, "solid.js:93 N8"},
{(const void*)f4628, "out.js:79 s2"},
{(const void*)w4659, "gl.js:244 lens3"},
{(const void*)w4769, "ground.js:39 longer"},
{(const void*)w4820, "builder.js:66 function"},
{(const void*)f4851, "builder.js:134 wonder"}, {(const void*)w4851, "builder.js:134 wonder"},
{(const void*)f5058, "career.js:470 sponsorTick"},
{(const void*)w5077, "career.js:676 function"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)w5244, "shoprudy.js:25 function"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)w5297, "shopcar.js:48 function"},
{(const void*)w5740, "shoppaint.js:31 at"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)f5841, "shopacts.js:145 swap2"}, {(const void*)w5841, "shopacts.js:145 swap2"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)w5897, "shopdeal.js:77 function"},
{(const void*)w6145, "draw.js:48 fit"},
{(const void*)w6438, "swaps.js:8 engineOf"},
{(const void*)w6522, "dials.js:144 over"},
{(const void*)w6594, "dials.js:307 major"},
{(const void*)w6669, "dials.js:421 pos"},
{(const void*)w6685, "dials.js:438 Y"},
{(const void*)w7087, "form.js:22 row"},
{(const void*)w7117, "water.js:46 cell"},
{(const void*)w7130, "water.js:66 shores"},
{(const void*)w7131, "water.js:72 ground"},
{(const void*)w7173, "germanyview.js:87 PX0"},
{(const void*)w7176, "germanyview.js:88 over"},
{(const void*)w7214, "germanchurches.js:34 draw"},
{(const void*)f7274, "germanydom.js:81 at14"},
{(const void*)w7453, "germanysights.js:116 brickchurch"},
{(const void*)w7500, "germanyland.js:28 function"},
{(const void*)w7661, "europe.js:14 function"},
{(const void*)w7709, "roadcars.js:15 function"},
{(const void*)w7732, "roadcars.js:171 function"},
{(const void*)w7888, "roadroom.js:27 others"},
{(const void*)w7934, "roadhand.js:62 tell"},
{(const void*)f7968, "roadround.js:30 near13"},
{(const void*)w7979, "traffic.js:25 pick"},
{(const void*)w7982, "traffic.js:26 function"},
{(const void*)w8191, "wildkin.js:9 between"},
{(const void*)w8345, "roadstop.js:61 lampOn"},
{(const void*)w8423, "stationlocal.js:10 function"},
{(const void*)g8508, "stationplays.js:90 function"}, {(const void*)w8508, "stationplays.js:90 function"},
{(const void*)g8550, "stationplays.js:112 function"}, {(const void*)w8550, "stationplays.js:112 function"},
{(const void*)w8574, "pets.js:3 L4"},
{(const void*)w8601, "stationlife.js:72 r"},
{(const void*)w8608, "stationlife.js:73 pick"},
{(const void*)g8623, "stationlife.js:101 all"}, {(const void*)w8623, "stationlife.js:101 all"},
{(const void*)w8628, "stationlife.js:105 inCar"},
{(const void*)w8722, "stationlife.js:212 function"},
{(const void*)w8725, "stationlife.js:216 function"},
{(const void*)w8827, "roadsky.js:51 function"},
{(const void*)w9040, "shopthings.js:1 caliper"},
{(const void*)w9082, "shopthings.js:1 turbo"},
{(const void*)w9250, "cloudpaint.js:182 function"},
{(const void*)w9304, "weather.js:81 function"},
{(const void*)w9324, "weather.js:183 tell"},
{(const void*)w9353, "wild.js:57 seat"},
{(const void*)w9371, "wild.js:83 P14"},
{(const void*)w9386, "wild.js:103 r"},
{(const void*)f9407, "wild.js:145 yAt"},
{(const void*)w9532, "shopthings.js:95 function"},
{(const void*)w9689, "light.js:18 rgb5"},
{(const void*)w9736, "roadview.js:43 lean"},
{(const void*)w9756, "roadview.js:95 function"},
{(const void*)w9763, "roadview.js:106 cone2"},
{(const void*)w9792, "roadview.js:144 poly"},
{(const void*)w9842, "alpssights.js:71 penstock"},
{(const void*)f9898, "alpsvillage.js:50 h4"},
{(const void*)w9955, "alpsland.js:37 function"},
{(const void*)w10008, "alpslittles.js:15 netboats"},
{(const void*)w10040, "alpslittles.js:68 postbus"},
{(const void*)w10142, "nevadaview.js:166 function"},
{(const void*)w10162, "nevadaview.js:221 giant"},
{(const void*)w10203, "nevadaview.js:272 function"},
{(const void*)w10294, "nevadaland.js:125 greats"},
{(const void*)w10365, "lap.js:4 lap"},
{(const void*)w10421, "nevadasights.js:57 tradepost"},
{(const void*)w10441, "nevadasights.js:81 function"},
{(const void*)w10470, "nevadasights.js:117 shorehouses"},
{(const void*)w10571, "nevadalittles.js:74 balloons"},
{(const void*)w10759, "africaplants.js:8 far3"},
{(const void*)w10861, "africalittles.js:41 function"},
{(const void*)w10875, "africalittles.js:48 leopard"},
{(const void*)w10910, "africalittles.js:77 charcoal"},
{(const void*)w11020, "africaview.js:155 look2"},
{(const void*)w11021, "africaview.js:156 room"},
{(const void*)w11028, "africaview.js:163 roof"},
{(const void*)w11081, "africamarket.js:19 function"},
{(const void*)w11222, "asiaview.js:267 bay"},
{(const void*)w11324, "asiaplaces.js:85 louvre"},
{(const void*)w11373, "asiaplaces.js:201 palmmill"},
{(const void*)w11426, "africaplaces.js:17 ridge4"},
{(const void*)w11457, "africaplaces.js:138 function"},
{(const void*)w11458, "africaplaces.js:138 function"},
{(const void*)f11676, "asiabazaar.js:77 r"},
{(const void*)w11697, "asia.js:24 function"},
{(const void*)w11722, "asia.js:143 function"},
{(const void*)w11852, "floridaview.js:237 dolphins"},
{(const void*)w11954, "floridaplaces.js:142 function"},
{(const void*)f12004, "floridaplaces.js:197 edge5"},
{(const void*)w12100, "floridaplaces.js:294 peanuts"},
{(const void*)w12155, "florida.js:41 function"},
{(const void*)w12348, "moontown.js:71 flight2"},
{(const void*)w12494, "moonlockview.js:28 mural"},
{(const void*)w12613, "dreamview.js:109 solar"},
{(const void*)w12668, "dream.js:15 flat6"},
{(const void*)w12807, "japantokyo.js:157 suburb"},
{(const void*)w12837, "japansights.js:12 function"},
{(const void*)f12863, "japanplaces.js:35 X"},
{(const void*)f12870, "japanplaces.js:40 g"},
{(const void*)w12927, "japanplaces.js:100 fire3"},
{(const void*)w13007, "japanlittles.js:92 policebox"},
{(const void*)w13017, "japanlittles.js:104 buskers"},
{(const void*)w13100, "japan.js:6 N34"},
{(const void*)w13131, "japan.js:86 species"},
{(const void*)w13295, "sites.js:30 pole"},
{(const void*)f13331, "sites.js:76 P14"},
{(const void*)w13375, "sites.js:140 straw"},
{(const void*)w13376, "sites.js:140 function"},
{(const void*)w13449, "sites.js:357 siteOf"},
{(const void*)w13510, "close.js:41 function"},
{(const void*)w13607, "moon.js:112 function"},
{(const void*)w13635, "moon.js:130 function"},
{(const void*)w13696, "moon.js:158 function"},
{(const void*)w13746, "moon.js:192 step"},
{(const void*)w13862, "lineup.js:27 constructor"},
{(const void*)w13877, "loose.js:27 wallAt"},
{(const void*)w13880, "loose.js:40 constructor"},
{(const void*)f14073, "scene.js:160 W8"},
{(const void*)w14166, "scene.js:252 function"},
{(const void*)w14330, "traffic.js:62 hole2"},
{(const void*)w14417, "traffic.js:249 back"},
{(const void*)w14502, "traffic.js:374 back"},
{(const void*)w14546, "traffic.js:467 first"},
{(const void*)w14623, "traffic.js:601 nose"},
{(const void*)w14745, "eight.js:449 rear"},
{(const void*)w14765, "v12.js:42 front"},
{(const void*)w14793, "young.js:22 dress6"},
{(const void*)w14799, "young.js:28 stalks"},
{(const void*)w14879, "young.js:727 rear"},
{(const void*)w14975, "icons.js:34 wheelM"},
{(const void*)w15036, "tells.js:5 heat"},
{(const void*)w15045, "cars3.js:28 horn"},
{(const void*)w15085, "cars3.js:379 dash"},
{(const void*)w15087, "cars3.js:382 function"},
{(const void*)w15139, "cars2.js:442 draw"},
{(const void*)w15153, "groupc.js:36 front"},
{(const void*)w15261, "out.js:17 weld"},
{(const void*)w15266, "out.js:18 quad"},
{(const void*)f15296, "out.js:54 P14"},
{(const void*)w15403, "moonview.js:10 function"},
{(const void*)w15455, "folk.js:30 function"},
{(const void*)w15475, "sunmap.js:22 use"},
{(const void*)w15534, "rear.js:31 css6"},
{(const void*)w15558, "view.js:11 behind_"},
{(const void*)w15577, "view.js:34 sure"},
{(const void*)w15626, "view.js:120 gleam"},
{(const void*)f15793, "cab.js:14 cut3"},
{(const void*)w15798, "cab.js:25 place"},
{(const void*)w15799, "cab.js:26 squat"},
{(const void*)w16005, "scene.js:524 wall"},
{(const void*)f16029, "scene.js:601 thick"},
{(const void*)w16145, "ride.js:67 function"},
{(const void*)f16182, "strip.js:84 X"},
{(const void*)w16241, "garage.js:18 constructor"},
{(const void*)w16247, "garage.js:32 beside5"},
{(const void*)w16325, "crowd.js:111 verdict"},
{(const void*)w16422, "surroundlife.js:17 function"},
{(const void*)w16456, "surroundlife.js:52 function"},
{(const void*)w16529, "surroundlife.js:129 function"},
{(const void*)w16593, "surroundlife.js:197 function"},
{(const void*)w16612, "surroundlife.js:206 function"},
{(const void*)w16643, "surround.js:39 function"},
{(const void*)w16650, "surround.js:46 function"},
{(const void*)w16681, "surround.js:78 function"},
{(const void*)w16692, "surround.js:90 function"},
{(const void*)w16748, "surround.js:149 function"},
{(const void*)w16757, "surround.js:160 function"},
{(const void*)w16770, "surround.js:164 function"},
{(const void*)w16785, "surround.js:177 clear"},
{(const void*)w16847, "surround.js:266 gem"},
{(const void*)w16942, "station.js:169 shape"},
{(const void*)w16990, "radio.js:35 function"},
{(const void*)w17102, "announcer.js:117 function"},
{(const void*)w17130, "stage.js:58 boots"},
{(const void*)w17173, "stage.js:147 function"},
{(const void*)w17233, "venue.js:92 function"},
{(const void*)w17267, "venue.js:128 function"},
{(const void*)w17320, "roaddock.js:24 function"},
{(const void*)w17321, "roaddock.js:24 function"},
{(const void*)w17328, "roaddock.js:54 past"},
{(const void*)w17338, "roadaid.js:52 ahead2"},
{(const void*)w17443, "tour.js:202 level2"},
{(const void*)w17470, "hello.js:3 ease12"},
{(const void*)w17495, "pad.js:32 raw"},
{(const void*)w17513, "pad.js:58 menu"},
{(const void*)w17547, "story.js:30 lines"},
{(const void*)w17548, "story.js:37 ask"},
{(const void*)w17574, "story.js:87 lines"},
{(const void*)w17695, "story.js:301 lines"},
{(const void*)w17726, "story.js:353 only"},
{(const void*)w17767, "story.js:423 then"},
{(const void*)w17822, "story.js:517 function"},
{(const void*)w17827, "career.js:14 r3"},
{(const void*)w17858, "career.js:113 faultCost"},
{(const void*)w17949, "career.js:315 advert"},
{(const void*)w18062, "career.js:500 text"},
{(const void*)w18248, "career.js:912 pays"},
{(const void*)w18275, "career.js:966 function"},
{(const void*)w18328, "career.js:1007 function"},
{(const void*)w18349, "career.js:1020 function"},
{(const void*)w18362, "career.js:1028 rented"},
{(const void*)w18383, "career.js:1043 function"},
{(const void*)w18398, "career.js:1048 function"},
{(const void*)w18574, "shopmarta.js:38 function"},
{(const void*)w18595, "shopway.js:13 strokes2"},
{(const void*)w18777, "shopollie.js:181 function"},
{(const void*)w18835, "shopdrive.js:1 DIM"},
{(const void*)w18847, "shopdrive.js:1 state"},
{(const void*)w18876, "shopdrive.js:64 function"},
{(const void*)w18887, "shopdrive.js:70 lift5"},
{(const void*)w18896, "shophome.js:8 homeOf"},
{(const void*)w18937, "shophome.js:85 function"},
{(const void*)w18946, "shophome.js:90 function"},
{(const void*)w19184, "shopacts.js:169 function"},
{(const void*)w19208, "shoplife.js:21 function"},
{(const void*)w19220, "shoplife.js:23 function"},
{(const void*)w19240, "shoplife.js:29 function"},
{(const void*)w19328, "shoplife.js:68 wetOf"},
{(const void*)w19332, "shopvoice.js:6 lim7"},
{(const void*)w19385, "shopsound.js:37 about"},
{(const void*)w19425, "shop.js:39 function"},
{(const void*)w19435, "shop.js:52 settle"},
{(const void*)w19485, "shop.js:96 function"},
{(const void*)w19565, "shopdeal.js:38 function"},
{(const void*)w19580, "shopdeal.js:53 props"},
{(const void*)w19643, "shopfilm.js:26 begin"},
{(const void*)w19805, "firstevening.js:76 engine"},
{(const void*)w19851, "firstevening.js:168 function"},
{(const void*)w19854, "firstevening.js:169 function"},
{(const void*)w19927, "tin.js:84 line"},
{(const void*)w19944, "tin.js:105 bill"},
{(const void*)w19956, "tin.js:118 moth"},
{(const void*)w20032, "weekcard.js:65 back"},
{(const void*)w20213, "weekcard.js:199 constructor"},
{(const void*)w20226, "weekcard.js:214 at14"},
{(const void*)w20296, "storyart.js:74 FENCE2"},
{(const void*)w20303, "storyart.js:79 over"},
{(const void*)w20341, "storyart.js:99 function"},
{(const void*)w20376, "storyart.js:119 function"},
{(const void*)w20465, "storyart.js:167 function"},
{(const void*)w20474, "storyart.js:173 live"},
{(const void*)w20496, "storyart.js:183 function"},
{(const void*)w20498, "storyart.js:183 live"},
{(const void*)w20571, "storyart.js:208 live"},
{(const void*)w20573, "storyart.js:209 teonear"},
{(const void*)w20629, "storyart.js:229 subtract"},
{(const void*)w20715, "careerview.js:71 me"},
{(const void*)w20850, "careerview.js:238 back_"},
{(const void*)w20884, "careerview.js:258 function"},
{(const void*)w20927, "main.js:42 freshTune"},
{(const void*)w20938, "main.js:84 tick"},
{(const void*)w20966, "main.js:170 ended"},
{(const void*)w20991, "main.js:231 function"},
{(const void*)w21001, "main.js:253 function"},
{(const void*)w21013, "main.js:265 parkIt"},
{(const void*)w21030, "main.js:274 lampStep"},
{(const void*)w21151, "main.js:374 function"},
{(const void*)w21252, "main.js:473 named"},
{(const void*)w21282, "main.js:480 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
