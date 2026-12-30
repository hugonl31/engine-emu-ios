#include "game.hpp"
// free4 8525
bool f11(Value a2_7100, Value b_7101, bool all6_7102, Value items_7092) { 
return !truthy(({ const Value t150 = items_7092; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7102), b_7101, a2_7100}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// rect 10315
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7871 = c[0]; Value y_7872 = c[1]; Value w_7873 = c[2]; Value h4_7874 = c[3]; 
(void)(cur_7791->v = null);
for (Walk t1131(listed({listed({x_7871, y_7872}), listed({add(x_7871, w_7873), y_7872}), listed({add(x_7871, w_7873), add(y_7872, h4_7874)}), listed({x_7871, add(y_7872, h4_7874)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7875 = element(t1132, 0.0); Value g_7876 = element(t1132, 1.0);
(void)f105(self, e_7875, g_7876, undefined, cur_7791, subs_7790, M7_7789);
}
(void)(cur_7791->v = null);
(void)({ const Value t1133 = get(own8_7788, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7871, y_7872, w_7873, h4_7874}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
}
// function 12101
Value w204(const Call& c) { (void)c;     Value R3_8630 = c[0]; 
return Value((truthy(get(R3_8630, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// function 19342
Value w347(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const double y_9737 = num(c.fn->held_()[1]); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9739 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9737), u_9739), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// joints 19032
Value f384(Value j_9859, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(levels_9431->v, j_9859, Value(function(w385, "", 0, {j_9859, Value(reinterpret_cast<uint64_t>(wished_9444), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 8.0);
}
// classOf2 19436
Value f409(Value c2_9912, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9913 = element(REG_9423->v, get(c2_9912, NM(89), SITE(3268)));
return (truthy(get(R3_9913, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9420->v, add(Value(100.0), get(c2_9912, NM(110), SITE(3269))), get(c2_9912, NM(356), SITE(3270))}; call(G.dice2_660, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9913, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// houses 19718
Value f455(Value c2_10128, Value q2_10129, Value T4_10130, Value k_10131) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10129, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10129, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10129, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10131, G.RIDER_707)); }); truthy(t5381) ? t5381 : Value(equal(k_10131, TX(208))); }))) {
return undefined;
}
Value sill3_10132 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10129, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_699, k_10131); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10130, undefined, t5384, uint32_t(1)); }); set(c2_10128, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10128; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10129, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10133 = element(t5388, 0.0); Value r_10134 = element(t5388, 1.0);
{
Value R3_10135 = add(r_10134, ({ const Value t5389 = get(q2_10129, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10136 = add(r_10134, Value(0.03)); double u_10137 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10132) - num(y_10136)))}; call(G.max_685, undefined, t5391, uint32_t(2)); })) / num(R3_10135)))}; call(G.min_684, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10128; ({ const Value t5393[] = {add(x_10133, Value((num(R3_10135) * num(({ const Value t5394[] = {Value(u_10137)}; call(G.cos_689, undefined, t5394, uint32_t(1)); }))))), add(y_10136, Value((num(R3_10135) * num(({ const Value t5395[] = {Value(u_10137)}; call(G.sin_688, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10128; ({ const Value t5397[] = {x_10133, y_10136, R3_10135, Value(u_10137), Value((M_PI - u_10137))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10128; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10132; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10129, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10129, NM(4), SITE(3464))); Value a2_10138 = element(t5400, 0.0); Value b_10139 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10128; ({ const Value t5402[] = {element(a2_10138, 0.0), Value((num(sill3_10132) - 0.06)), Value(({ Value t5403 = element(b_10139, 0.0); (num(t5403) - num(element(a2_10138, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10128; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// melon 25655
Value w572(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
return ({ const Value t7837[] = {listed({listed({Value((num(x_10984) - 0.1)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.14)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.02)), Value((num(y_10985) - 0.06))})}), ({ const Value t7838[] = {TX(355)}; call(tint4_10976, undefined, t7838, uint32_t(1)); })}; call(area5_10979, undefined, t7837, uint32_t(2)); });
}
// horn3 26375
Value f661(bool far7_11220, Value q2_11071, bool young_11076, Value o_11070, bool near13_11081, double m3_11074, Box* c2_11065, bool close3_11082, Value face4_11139, Value id_11077) { Globals& G = *now_; 
if ((!truthy(get(q2_11071, NM(784), SITE(5651))) || (young_11076 && !equal(get(q2_11071, NM(784), SITE(5652)), TX(451))))) {
return undefined;
}
Value col_11221 = ({ const Value t8749 = get(o_11070, NM(784), SITE(5653)); truthy(t8749) ? t8749 : TX(473); }); Value H6_11222 = ({ const Value t8750[] = {col_11221, TX(471), Value(((truthy(get(q2_11071, NM(755), SITE(5658))) ? 0.5 : (truthy(get(o_11070, NM(784), SITE(5657))) ? 0.0 : (equal(get(q2_11071, NM(784), SITE(5656)), TX(474)) ? 0.62 : (truthy(({ const Value t8751 = get(q2_11071, NM(139), SITE(5654)); !truthy(t8751) ? t8751 : get(q2_11071, NM(785), SITE(5655)); })) ? 0.5 : 0.0)))) + (far7_11220 ? 0.3 : 0.0)))}; call(G.blend3_880, undefined, t8750, uint32_t(3)); }); Value rings4_11224 = Value(array()); double e_11225 = (far7_11220 ? 0.035 : 0.0);
Value F6_11226 = face4_11139; double sg_11227 = (far7_11220 ? (-1.0) : 1.0);
(void)({ const Value t8752 = c2_11065->v; invoke(t8752, NM(159), SITE(5659), nullptr, uint32_t(0)); });
if (equal(get(q2_11071, NM(784), SITE(5660)), TX(475))) {
{
if (less(({ const Value t8753[] = {id_11077, Value(47.0)}; call(G.hash_224, undefined, t8753, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11242 = (0.7 + (0.6 * num(({ const Value t8754[] = {id_11077, Value(48.0)}; call(G.hash_224, undefined, t8754, uint32_t(2)); }))));
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.035)), Value(0.1)}), listed({Value((sg_11227 * 0.06)), Value((0.1 + (0.14 * l_11242)))}), listed({Value((sg_11227 * 0.15)), Value((0.1 + (0.2 * l_11242)))})}), 0.034, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.035 + e_11225)), Value(0.095)}), listed({Value((0.02 + e_11225)), Value((0.1 + (0.17 * l_11242)))}), listed({Value((((-0.13) * l_11242) + e_11225)), Value((0.1 + (0.2 * l_11242)))})}), 0.038, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
}
if (equal(get(q2_11071, NM(784), SITE(5661)), TX(451))) {
{
if (young_11076) {
return undefined;
}
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.085)), Value(0.09)}), listed({Value((sg_11227 * 0.19)), Value(0.1)}), listed({Value((sg_11227 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11225)), Value(0.1)}), listed({Value((0.05 + e_11225)), Value(0.19)}), listed({Value((0.12 + e_11225)), Value(0.2)})}), 0.038, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
}
if (equal(get(q2_11071, NM(784), SITE(5662)), TX(476))) {
(void)f662(listed({listed({Value((0.0 + e_11225)), Value(0.065)}), listed({Value(((-0.085) + e_11225)), Value(0.035)}), listed({Value(((-0.175) + e_11225)), Value((0.125 + e_11225))})}), 0.05, 0.014, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
}
if (equal(get(q2_11071, NM(784), SITE(5663)), TX(474))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.08)), Value(0.09)}), listed({Value((sg_11227 * 0.42)), Value(0.08)}), listed({Value((sg_11227 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.0 + e_11225)), Value(0.07)}), listed({Value(((-0.34) + e_11225)), Value(0.02)}), listed({Value(((-0.52) + e_11225)), Value(0.2)})}), 0.07, 0.016, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5664)), TX(477))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.07)), Value(0.1)}), listed({Value((sg_11227 * 0.2)), Value(0.2)}), listed({Value((sg_11227 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11225)), Value(0.1)}), listed({Value(((-0.02) + e_11225)), Value(0.25)}), listed({Value((0.06 + e_11225)), Value(0.34)})}), 0.04, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5665)), TX(67))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.09)), Value(0.09)}), listed({Value((sg_11227 * 0.5)), Value(0.04)}), listed({Value((sg_11227 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { if (far7_11220) { (void)f662(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
 }
}
if (equal(get(q2_11071, NM(784), SITE(5666)), TX(478))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.025)), Value(0.09)}), listed({Value((sg_11227 * 0.03)), Value(0.2)}), listed({Value((sg_11227 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.03 + e_11225)), Value(0.085)}), listed({Value((0.09 + e_11225)), Value(0.24)}), listed({Value((0.06 + e_11225)), Value(0.34)}), listed({Value((0.0 + e_11225)), Value(0.25)})}), 0.022, 0.01, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5667)), TX(479))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.035)), Value(0.1)}), listed({Value((sg_11227 * 0.1)), Value(0.34)}), listed({Value((sg_11227 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.05 + e_11225)), Value(0.1)}), listed({Value((0.02 + e_11225)), Value(0.5)}), listed({Value(((-0.34) + e_11225)), Value(0.62)}), listed({Value(((-0.42) + e_11225)), Value(0.34)})}), 0.07, 0.02, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5668)), TX(480))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.04)), Value(0.1)}), listed({Value((sg_11227 * 0.22)), Value(0.2)}), listed({Value((sg_11227 * 0.26)), Value((-0.08))}), listed({Value((sg_11227 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.04 + e_11225)), Value(0.1)}), listed({Value(((-0.16) + e_11225)), Value(0.3)}), listed({Value(((-0.26) + e_11225)), Value((-0.12))}), listed({Value((0.08 + e_11225)), Value((-0.08))})}), 0.085, 0.02, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5669)), TX(481))) {
if (truthy(F6_11226)) { (void)f662(listed({listed({Value((sg_11227 * 0.035)), Value(0.09)}), listed({Value((sg_11227 * 0.06)), Value(0.22)}), listed({Value((sg_11227 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 } else { (void)f662(listed({listed({Value((0.05 + e_11225)), Value(0.09)}), listed({Value((0.07 + e_11225)), Value(0.2)}), listed({Value((0.02 + e_11225)), Value(0.3)})}), 0.03, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
(void)f662(listed({listed({Value((0.06 + e_11225)), Value(0.17)}), listed({Value((0.1 + e_11225)), Value(0.19)}), listed({Value((0.12 + e_11225)), Value(0.22)})}), 0.02, MISSING, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
 }
}
if (equal(get(q2_11071, NM(784), SITE(5670)), TX(482))) {
{
Value A3_11243 = (truthy(F6_11226) ? listed({listed({Value((sg_11227 * 0.03)), Value(0.09)}), listed({Value((sg_11227 * 0.22)), Value(0.26)}), listed({Value((sg_11227 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11225)), Value(0.09)}), listed({Value(((-0.2) + e_11225)), Value(0.34)}), listed({Value(((-0.04) + e_11225)), Value(0.66)})}));
(void)f662(A3_11243, 0.03, 0.014, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
for (Walk t8755(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8755.next();) { const Value t8756 = listOf(t8755.now()); Value t_11244 = element(t8756, 0.0); Value dx_11245 = element(t8756, 1.0); Value dy_11246 = element(t8756, 2.0);
{
double u_11247 = (1.0 - num(t_11244)); double X_11248 = ({ double t8760 = ({ double t8758 = ((u_11247 * u_11247) * num(element(element(A3_11243, 0.0), 0.0))); (t8758 + ({ double t8757 = ((2.0 * u_11247) * num(t_11244)); (t8757 * num(element(element(A3_11243, 1.0), 0.0))); })); }); (t8760 + ({ double t8759 = (num(t_11244) * num(t_11244)); (t8759 * num(element(element(A3_11243, 2.0), 0.0))); })); }); double Y_11249 = ({ double t8764 = ({ double t8762 = ((u_11247 * u_11247) * num(element(element(A3_11243, 0.0), 1.0))); (t8762 + ({ double t8761 = ((2.0 * u_11247) * num(t_11244)); (t8761 * num(element(element(A3_11243, 1.0), 1.0))); })); }); (t8764 + ({ double t8763 = (num(t_11244) * num(t_11244)); (t8763 * num(element(element(A3_11243, 2.0), 1.0))); })); }); double d_11250 = (truthy(F6_11226) ? ((-sg_11227) * 0.6) : 1.0);
(void)f662(listed({listed({Value(X_11248), Value(Y_11249)}), listed({Value((X_11248 + ((num(dx_11245) * d_11250) * 0.7))), Value((Y_11249 + (num(dy_11246) * 0.2)))}), listed({Value((X_11248 + (num(dx_11245) * d_11250))), add(Value(Y_11249), dy_11246)})}), 0.02, 0.009, near13_11081, m3_11074, c2_11065, close3_11082, q2_11071, rings4_11224);
}
}
}
}
(void)({ const Value t8765 = H6_11222; set(c2_11065->v, NM(25), t8765, SITE(5671)); t8765; });
(void)({ const Value t8766 = c2_11065->v; invoke(t8766, NM(161), SITE(5672), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11224, SITE(5673)))) {
{
(void)({ const Value t8767 = c2_11065->v; invoke(t8767, NM(159), SITE(5674), nullptr, uint32_t(0)); });
for (Walk t8768(rings4_11224); t8768.next();) { Value v_11251 = t8768.now();
{
(void)({ const Value t8769 = c2_11065->v; ({ const Value t8770[] = {element(v_11251, 0.0), element(v_11251, 1.0)}; invoke(t8769, NM(166), SITE(5675), t8770, uint32_t(2)); }); });
(void)({ const Value t8771 = c2_11065->v; ({ const Value t8772[] = {element(v_11251, 2.0), element(v_11251, 3.0)}; invoke(t8771, NM(165), SITE(5676), t8772, uint32_t(2)); }); });
}
}
(void)({ Value t8775 = c2_11065->v; ({ const Value t8774 = ({ const Value t8773[] = {col_11221, TX(483), Value(0.45)}; call(G.blend3_880, undefined, t8773, uint32_t(3)); }); set(t8775, NM(158), t8774, SITE(5677)); t8774; }); });
(void)({ const double t8776 = 0.008; set(c2_11065->v, NM(162), Value(t8776), SITE(5678)); t8776; });
(void)({ const Value t8777 = c2_11065->v; invoke(t8777, NM(163), SITE(5679), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26955
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11071 = c.fn->held_()[0]; const bool near13_11081 = truthy(c.fn->held_()[1]); const double px3_11075 = num(c.fn->held_()[2]); const bool blink2_11098 = truthy(c.fn->held_()[3]); Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11092 = c.fn->held_()[5]; const Value hcol_11091 = c.fn->held_()[6]; const Value pat_11089 = c.fn->held_()[7]; const Value face4_11139 = c.fn->held_()[8]; const bool fine_11080 = truthy(c.fn->held_()[9]); const Value al_11103 = c.fn->held_()[10]; const Value line8_11084 = c.fn->held_()[11]; const double lw_11083 = num(c.fn->held_()[12]); const double hs_11130 = num(c.fn->held_()[13]); const Value id_11077 = c.fn->held_()[14]; const Value o_11070 = c.fn->held_()[15]; const Value pale2_11093 = c.fn->held_()[16]; const Value other2_11090 = c.fn->held_()[17]; const Value base10_11088 = c.fn->held_()[18]; const Value chew_11099 = c.fn->held_()[19]; const bool young_11076 = truthy(c.fn->held_()[20]); const Value suit2_11085 = c.fn->held_()[21]; const Value T4_11078 = c.fn->held_()[22]; const Value itch_11097 = c.fn->held_()[23]; const Value eat_11104 = c.fn->held_()[24]; const Value name_11066 = c.fn->held_()[25]; const Value given3_11087 = c.fn->held_()[26]; const double m3_11074 = num(c.fn->held_()[27]); const bool close3_11082 = truthy(c.fn->held_()[28]); const double flick22_11101 = num(c.fn->held_()[29]); const double flick3_11100 = num(c.fn->held_()[30]); const Value ha_11133 = c.fn->held_()[31]; const bool step4_11079 = truthy(c.fn->held_()[32]); const double ph_11105 = num(c.fn->held_()[33]);   
Value iris_11378 = (truthy(get(q2_11071, NM(801), SITE(6045))) ? TX(505) : (truthy(({ const Value t9292 = ({ const Value t9290 = ({ const Value t9289 = get(q2_11071, NM(784), SITE(6040)); !truthy(t9289) ? t9289 : Value(!truthy(get(q2_11071, NM(800), SITE(6041)))); }); !truthy(t9290) ? t9290 : Value(!truthy(get(q2_11071, NM(785), SITE(6042)))); }); truthy(t9292) ? t9292 : ({ const Value t9291 = get(q2_11071, NM(139), SITE(6043)); !truthy(t9291) ? t9291 : Value(!truthy(get(q2_11071, NM(785), SITE(6044)))); }); })) ? TX(506) : TX(507))); Value eyeAt_11379 = Value(function(w690, "eyeAt", 3, {Value(near13_11081), Value(px3_11075), Value(blink2_11098), Value(reinterpret_cast<uint64_t>(c2_11065), 0), ink_11092, hcol_11091, iris_11378, q2_11071}, 2)); bool wmark_11380 = (((((equal(pat_11089, TX(451)) || equal(pat_11089, TX(508))) || equal(pat_11089, TX(458))) || equal(pat_11089, TX(509))) || equal(pat_11089, TX(510))) || equal(pat_11089, TX(444))); Value white2_11381 = (wmark_11380 ? (less(element(({ const Value t9293[] = {hcol_11091}; call(G.rgb3_878, undefined, t9293, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(511)) : Value(0.0));
if (truthy(face4_11139)) {
{
const Value t9294 = listOf(get(q2_11071, NM(641), SITE(6046))); Value a2_11385 = element(t9294, 0.0); Value b_11386 = element(t9294, 1.0); Value l_11387 = element(t9294, 2.0); Value dy_11388 = element(get(q2_11071, NM(802), SITE(6047)), 1.0);
(void)f661(true, q2_11071, young_11076, o_11070, near13_11081, m3_11074, c2_11065, close3_11082, face4_11139, id_11077);
(void)f661(false, q2_11071, young_11076, o_11070, near13_11081, m3_11074, c2_11065, close3_11082, face4_11139, id_11077);
Value E2_11389 = get(q2_11071, NM(794), SITE(6048));
for (Walk t9295(listed({Value((-1.0)), Value(1.0)})); t9295.next();) { Value sg_11392 = t9295.now();
{
bool flap_11393 = (equal(element(E2_11389, 5.0), TX(468)) || equal(element(E2_11389, 5.0), TX(469))); bool up6_11394 = (equal(element(E2_11389, 5.0), TX(470)) || equal(element(E2_11389, 5.0), TX(82)));
(void)f660(listed({Value(((num(sg_11392) * num(a2_11385)) * (up6_11394 ? 0.62 : 0.9))), Value((up6_11394 ? 0.13 : 0.075)), Value((num(element(E2_11389, 2.0)) * (up6_11394 ? 0.95 : 0.92))), element(E2_11389, 3.0), Value((up6_11394 ? 1.25 : (flap_11393 ? (-1.15) : (truthy(get(q2_11071, NM(777), SITE(6049))) ? 1.25 : (0.12 + (less(element(E2_11389, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11389, 5.0)}), false, sg_11392, undefined, hcol_11091, flick22_11101, flick3_11100, face4_11139, ha_11133, step4_11079, ph_11105, eat_11104, c2_11065, near13_11081, al_11103, line8_11084, lw_11083, hs_11130);
}
}
(void)({ const Value t9296 = c2_11065->v; invoke(t9296, NM(159), SITE(6050), nullptr, uint32_t(0)); });
(void)({ const Value t9297 = c2_11065->v; ({ const Value t9298[] = {Value(0.0), Value(0.15)}; invoke(t9297, NM(166), SITE(6051), t9298, uint32_t(2)); }); });
(void)({ const Value t9299 = c2_11065->v; ({ const Value t9300[] = {Value((num(a2_11385) * 1.05)), Value(0.16), Value((num(a2_11385) * 1.25)), Value(0.04), Value((num(a2_11385) * 0.95)), Value((-0.06))}; invoke(t9299, NM(213), SITE(6052), t9300, uint32_t(6)); }); });
(void)({ const Value t9301 = c2_11065->v; ({ const Value t9302[] = {Value((num(a2_11385) * 0.75)), Value(((-num(l_11387)) * 0.4)), Value((num(b_11386) * 1.25)), Value(((-num(l_11387)) * 0.5)), Value((num(b_11386) * 1.15)), Value(((-num(l_11387)) * 0.68))}; invoke(t9301, NM(213), SITE(6053), t9302, uint32_t(6)); }); });
(void)({ const Value t9303 = c2_11065->v; ({ const Value t9304[] = {Value((num(b_11386) * 1.05)), Value(((-num(l_11387)) * 0.86)), Value((num(b_11386) * 0.5)), Value(((-num(l_11387)) * 0.88)), Value(0.0), Value(((-num(l_11387)) * 0.88))}; invoke(t9303, NM(213), SITE(6054), t9304, uint32_t(6)); }); });
(void)({ const Value t9305 = c2_11065->v; ({ const Value t9306[] = {Value(((-num(b_11386)) * 0.5)), Value(((-num(l_11387)) * 0.88)), Value(((-num(b_11386)) * 1.05)), Value(((-num(l_11387)) * 0.86)), Value(((-num(b_11386)) * 1.15)), Value(((-num(l_11387)) * 0.68))}; invoke(t9305, NM(213), SITE(6055), t9306, uint32_t(6)); }); });
(void)({ const Value t9307 = c2_11065->v; ({ const Value t9308[] = {Value(((-num(b_11386)) * 1.25)), Value(((-num(l_11387)) * 0.5)), Value(((-num(a2_11385)) * 0.75)), Value(((-num(l_11387)) * 0.4)), Value(((-num(a2_11385)) * 0.95)), Value((-0.06))}; invoke(t9307, NM(213), SITE(6056), t9308, uint32_t(6)); }); });
(void)({ const Value t9309 = c2_11065->v; ({ const Value t9310[] = {Value(((-num(a2_11385)) * 1.25)), Value(0.04), Value(((-num(a2_11385)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9309, NM(213), SITE(6057), t9310, uint32_t(6)); }); });
(void)({ const Value t9311 = c2_11065->v; invoke(t9311, NM(164), SITE(6058), nullptr, uint32_t(0)); });
if (fine_11080) {
{
(void)({ Value t9313 = c2_11065->v; ({ const double t9312 = (num(al_11103) * 0.72); set(t9313, NM(45), Value(t9312), SITE(6059)); t9312; }); });
(void)({ const Value t9314 = line8_11084; set(c2_11065->v, NM(158), t9314, SITE(6060)); t9314; });
(void)({ const double t9315 = ((lw_11083 * 2.0) / hs_11130); set(c2_11065->v, NM(162), Value(t9315), SITE(6061)); t9315; });
(void)({ const Value t9316 = c2_11065->v; invoke(t9316, NM(163), SITE(6062), nullptr, uint32_t(0)); });
(void)({ const Value t9317 = al_11103; set(c2_11065->v, NM(45), t9317, SITE(6063)); t9317; });
}
}
(void)({ const Value t9318 = hcol_11091; set(c2_11065->v, NM(25), t9318, SITE(6064)); t9318; });
(void)({ const Value t9319 = c2_11065->v; invoke(t9319, NM(161), SITE(6065), nullptr, uint32_t(0)); });
(void)({ const Value t9320 = c2_11065->v; invoke(t9320, NM(31), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = c2_11065->v; invoke(t9321, NM(290), SITE(6067), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9324 = ({ const Value t9323 = get(q2_11071, NM(803), SITE(6068)); !truthy(t9323) ? t9323 : Value(less(({ const Value t9322[] = {id_11077, Value(45.0)}; call(G.hash_224, undefined, t9322, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9324) ? t9324 : white2_11381; }))) {
{
(void)({ const Value t9325 = c2_11065->v; invoke(t9325, NM(159), SITE(6069), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_11065->v; ({ const Value t9327[] = {Value((-0.02)), Value(0.16)}; invoke(t9326, NM(166), SITE(6070), t9327, uint32_t(2)); }); });
(void)({ const Value t9328 = c2_11065->v; ({ const Value t9329[] = {Value(0.02), Value(0.16)}; invoke(t9328, NM(165), SITE(6071), t9329, uint32_t(2)); }); });
(void)({ const Value t9330 = c2_11065->v; ({ const Value t9331[] = {Value((num(b_11386) * 0.5)), Value(((-num(l_11387)) * 0.8))}; invoke(t9330, NM(165), SITE(6072), t9331, uint32_t(2)); }); });
(void)({ const Value t9332 = c2_11065->v; ({ const Value t9333[] = {Value(((-num(b_11386)) * 0.5)), Value(((-num(l_11387)) * 0.8))}; invoke(t9332, NM(165), SITE(6073), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11065->v; invoke(t9334, NM(164), SITE(6074), nullptr, uint32_t(0)); });
(void)({ Value t9339 = c2_11065->v; ({ const Value t9338 = (truthy(({ const Value t9337 = white2_11381; !truthy(t9337) ? t9337 : get(o_11070, NM(291), SITE(6076)); })) ? ({ const Value t9335 = o_11070; ({ const Value t9336[] = {white2_11381}; invoke(t9335, NM(291), SITE(6075), t9336, uint32_t(1)); }); }) : pale2_11093); set(t9339, NM(25), t9338, SITE(6077)); t9338; }); });
(void)({ const Value t9340 = c2_11065->v; invoke(t9340, NM(161), SITE(6078), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9341 = get(q2_11071, NM(785), SITE(6079)); truthy(t9341) ? t9341 : get(q2_11071, NM(32), SITE(6080)); }))) {
{
(void)({ const Value t9342 = c2_11065->v; invoke(t9342, NM(159), SITE(6081), nullptr, uint32_t(0)); });
(void)({ const Value t9343 = c2_11065->v; ({ const Value t9344[] = {Value(0.0), Value(((-num(l_11387)) * 0.74)), Value((num(b_11386) * 1.3)), Value((num(l_11387) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9343, NM(160), SITE(6082), t9344, uint32_t(7)); }); });
(void)({ Value t9348 = c2_11065->v; ({ const Value t9347 = (truthy(get(q2_11071, NM(32), SITE(6083))) ? pale2_11093 : (equal(pat_11089, TX(451)) ? ({ const Value t9345[] = {pale2_11093, TX(472), Value(0.5)}; call(G.blend3_880, undefined, t9345, uint32_t(3)); }) : ({ const Value t9346[] = {hcol_11091, TX(486), Value(0.55)}; call(G.blend3_880, undefined, t9346, uint32_t(3)); }))); set(t9348, NM(25), t9347, SITE(6084)); t9347; }); });
(void)({ const Value t9349 = c2_11065->v; invoke(t9349, NM(161), SITE(6085), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9350 = equal(pat_11089, TX(512)); t9350 ? Value(t9350) : get(q2_11071, NM(659), SITE(6086)); }))) {
{
(void)({ Value t9353 = c2_11065->v; ({ const Value t9352 = ({ const Value t9351[] = {hcol_11091, TX(445), Value(0.72)}; call(G.blend3_880, undefined, t9351, uint32_t(3)); }); set(t9353, NM(25), t9352, SITE(6087)); t9352; }); });
for (Walk t9354(listed({Value((-1.0)), Value(1.0)})); t9354.next();) { Value sg_11395 = t9354.now();
{
(void)({ const Value t9355 = c2_11065->v; invoke(t9355, NM(159), SITE(6088), nullptr, uint32_t(0)); });
(void)({ const Value t9356 = c2_11065->v; ({ const Value t9357[] = {Value(((num(sg_11395) * num(a2_11385)) * 0.5)), Value(0.1)}; invoke(t9356, NM(166), SITE(6089), t9357, uint32_t(2)); }); });
(void)({ const Value t9358 = c2_11065->v; ({ const Value t9359[] = {Value(((num(sg_11395) * num(a2_11385)) * 0.95)), Value(0.02)}; invoke(t9358, NM(165), SITE(6090), t9359, uint32_t(2)); }); });
(void)({ const Value t9360 = c2_11065->v; ({ const Value t9361[] = {Value(((num(sg_11395) * num(b_11386)) * 0.95)), Value(((-num(l_11387)) * 0.6))}; invoke(t9360, NM(165), SITE(6091), t9361, uint32_t(2)); }); });
(void)({ const Value t9362 = c2_11065->v; ({ const Value t9363[] = {Value(((num(sg_11395) * num(b_11386)) * 0.4)), Value(((-num(l_11387)) * 0.55))}; invoke(t9362, NM(165), SITE(6092), t9363, uint32_t(2)); }); });
(void)({ const Value t9364 = c2_11065->v; invoke(t9364, NM(164), SITE(6093), nullptr, uint32_t(0)); });
(void)({ const Value t9365 = c2_11065->v; invoke(t9365, NM(161), SITE(6094), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9367 = ((((equal(pat_11089, TX(459)) || equal(pat_11089, TX(460))) || equal(pat_11089, TX(513))) || equal(pat_11089, TX(461))) || equal(pat_11089, TX(514))); t9367 ? Value(t9367) : ({ const bool t9366 = equal(pat_11089, TX(495)); !t9366 ? Value(t9366) : get(q2_11071, NM(763), SITE(6095)); }); }))) {
{
(void)({ const Value t9368 = c2_11065->v; invoke(t9368, NM(159), SITE(6096), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11065->v; ({ const Value t9370[] = {Value(0.0), Value(((-num(l_11387)) * 0.7)), Value((num(a2_11385) * 0.8)), Value((num(l_11387) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9369, NM(160), SITE(6097), t9370, uint32_t(7)); }); });
(void)({ const Value t9371 = other2_11090; set(c2_11065->v, NM(25), t9371, SITE(6098)); t9371; });
(void)({ const Value t9372 = c2_11065->v; invoke(t9372, NM(161), SITE(6099), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9374 = (equal(pat_11089, TX(461)) || equal(pat_11089, TX(515))); t9374 ? Value(t9374) : ({ const Value t9373 = get(q2_11071, NM(804), SITE(6100)); !truthy(t9373) ? t9373 : Value(equal(pat_11089, TX(2))); }); }))) {
{
(void)({ const Value t9375 = c2_11065->v; invoke(t9375, NM(159), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9376 = c2_11065->v; ({ const Value t9377[] = {Value(0.0), Value(-0.0), Value((num(a2_11385) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9376, NM(160), SITE(6102), t9377, uint32_t(7)); }); });
(void)({ Value t9380 = c2_11065->v; ({ const Value t9379 = ({ const Value t9378[] = {base10_11088, TX(445), Value(0.75)}; call(G.blend3_880, undefined, t9378, uint32_t(3)); }); set(t9380, NM(25), t9379, SITE(6103)); t9379; }); });
(void)({ const Value t9381 = c2_11065->v; invoke(t9381, NM(161), SITE(6104), nullptr, uint32_t(0)); });
if (equal(pat_11089, TX(515))) {
{
(void)({ const Value t9382 = c2_11065->v; invoke(t9382, NM(159), SITE(6105), nullptr, uint32_t(0)); });
(void)({ const Value t9383 = c2_11065->v; ({ const Value t9384[] = {Value(0.0), Value(((-num(l_11387)) * 0.55)), Value((num(b_11386) * 1.3)), Value((num(l_11387) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9383, NM(160), SITE(6106), t9384, uint32_t(7)); }); });
(void)({ const Value t9385 = c2_11065->v; invoke(t9385, NM(161), SITE(6107), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9386 = c2_11065->v; invoke(t9386, NM(38), SITE(6108), nullptr, uint32_t(0)); });
double ex_11390 = (num(a2_11385) * (truthy(get(q2_11071, NM(763), SITE(6109))) ? 0.5 : 0.82)); double ey_11391 = (truthy(get(q2_11071, NM(763), SITE(6110))) ? 0.02 : 0.025);
(void)({ const Value t9387[] = {Value((-ex_11390)), Value(ey_11391), Value((num(element(get(q2_11071, NM(802), SITE(6111)), 2.0)) * 1.05))}; call(eyeAt_11379, undefined, t9387, uint32_t(3)); });
(void)({ const Value t9388[] = {Value(ex_11390), Value(ey_11391), Value((num(element(get(q2_11071, NM(802), SITE(6112)), 2.0)) * 1.05))}; call(eyeAt_11379, undefined, t9388, uint32_t(3)); });
if (near13_11081) {
{
double ny_11396 = ({ double t9389 = (-num(l_11387)); (t9389 * (truthy(get(q2_11071, NM(763), SITE(6113))) ? 0.52 : 0.7)); });
(void)({ Value t9391 = c2_11065->v; ({ const Value t9390 = (truthy(get(q2_11071, NM(805), SITE(6114))) ? TX(516) : TX(486)); set(t9391, NM(25), t9390, SITE(6115)); t9390; }); });
if (truthy(({ const Value t9393 = ({ const Value t9392 = get(q2_11071, NM(800), SITE(6116)); truthy(t9392) ? t9392 : get(q2_11071, NM(805), SITE(6117)); }); truthy(t9393) ? t9393 : get(q2_11071, NM(763), SITE(6118)); }))) {
{
(void)({ const Value t9394 = c2_11065->v; invoke(t9394, NM(159), SITE(6119), nullptr, uint32_t(0)); });
(void)({ const Value t9395 = c2_11065->v; ({ const Value t9396[] = {Value(0.0), Value(ny_11396), Value((num(b_11386) * 0.42)), Value((num(b_11386) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9395, NM(160), SITE(6120), t9396, uint32_t(7)); }); });
(void)({ const Value t9397 = c2_11065->v; invoke(t9397, NM(161), SITE(6121), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11071, NM(231), SITE(6122)))) {
{
(void)({ const Value t9398 = c2_11065->v; invoke(t9398, NM(159), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9399 = c2_11065->v; ({ const Value t9400[] = {Value(0.0), Value(ny_11396), Value((num(b_11386) * 0.8)), Value((num(b_11386) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9399, NM(160), SITE(6124), t9400, uint32_t(7)); }); });
(void)({ Value t9403 = c2_11065->v; ({ const Value t9402 = ({ const Value t9401[] = {base10_11088, TX(517), Value(0.5)}; call(G.blend3_880, undefined, t9401, uint32_t(3)); }); set(t9403, NM(25), t9402, SITE(6125)); t9402; }); });
(void)({ const Value t9404 = c2_11065->v; invoke(t9404, NM(161), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9405 = TX(518); set(c2_11065->v, NM(25), t9405, SITE(6127)); t9405; });
}
}
for (Walk t9406(listed({Value((-1.0)), Value(1.0)})); t9406.next();) { Value sg_11398 = t9406.now();
{
(void)({ const Value t9407 = c2_11065->v; invoke(t9407, NM(159), SITE(6128), nullptr, uint32_t(0)); });
(void)({ const Value t9408 = c2_11065->v; ({ const Value t9409[] = {Value(((num(sg_11398) * num(b_11386)) * 0.42)), Value(ny_11396), Value((num(b_11386) * 0.17)), Value((num(b_11386) * 0.22)), Value((num(sg_11398) * 0.5)), Value(0.0), Value(G.TAU16_865)}; invoke(t9408, NM(160), SITE(6129), t9409, uint32_t(7)); }); });
(void)({ const Value t9410 = c2_11065->v; invoke(t9410, NM(161), SITE(6130), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9411 = c2_11065->v; invoke(t9411, NM(159), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9412 = c2_11065->v; ({ const Value t9413[] = {Value(0.0), Value((ny_11396 - (num(b_11386) * 0.3)))}; invoke(t9412, NM(166), SITE(6132), t9413, uint32_t(2)); }); });
(void)({ const Value t9414 = c2_11065->v; ({ const Value t9415[] = {Value(0.0), Value((ny_11396 - (num(b_11386) * 0.55)))}; invoke(t9414, NM(165), SITE(6133), t9415, uint32_t(2)); }); });
double w_11397 = (num(chew_11099) * 0.01);
(void)({ const Value t9416 = c2_11065->v; ({ const Value t9417[] = {Value((((-num(b_11386)) * 0.5) + w_11397)), Value((ny_11396 - (num(b_11386) * 0.8)))}; invoke(t9416, NM(166), SITE(6134), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_11065->v; ({ const Value t9419[] = {Value(w_11397), Value((ny_11396 - (num(b_11386) * 0.52))), Value(((num(b_11386) * 0.5) + w_11397)), Value((ny_11396 - (num(b_11386) * 0.8)))}; invoke(t9418, NM(212), SITE(6135), t9419, uint32_t(4)); }); });
(void)({ const Value t9420 = TX(519); set(c2_11065->v, NM(158), t9420, SITE(6136)); t9420; });
(void)({ const double t9421 = 0.01; set(c2_11065->v, NM(162), Value(t9421), SITE(6137)); t9421; });
(void)({ const Value t9422 = c2_11065->v; invoke(t9422, NM(163), SITE(6138), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9423 = get(q2_11071, NM(139), SITE(6139)); !truthy(t9423) ? t9423 : Value(!young_11076); }))) {
{
(void)({ const Value t9424 = c2_11065->v; invoke(t9424, NM(159), SITE(6140), nullptr, uint32_t(0)); });
(void)({ const Value t9425 = c2_11065->v; ({ const Value t9426[] = {Value(((-num(b_11386)) * 0.5)), Value(((-num(l_11387)) * 0.84))}; invoke(t9425, NM(166), SITE(6141), t9426, uint32_t(2)); }); });
(void)({ const Value t9427 = c2_11065->v; ({ const Value t9428[] = {Value(((-num(b_11386)) * 0.3)), Value(({ double t9429 = ((-num(l_11387)) * 0.84); (t9429 - (num(get(q2_11071, NM(139), SITE(6142))) * 0.8)); })), Value((num(b_11386) * 0.15)), Value(({ double t9430 = ((-num(l_11387)) * 0.84); (t9430 - num(get(q2_11071, NM(139), SITE(6143)))); }))}; invoke(t9427, NM(212), SITE(6144), t9428, uint32_t(4)); }); });
(void)({ const Value t9431 = c2_11065->v; ({ const Value t9432[] = {Value((num(b_11386) * 0.6)), Value(((-num(l_11387)) * 0.9)), Value((num(b_11386) * 0.5)), Value(((-num(l_11387)) * 0.84))}; invoke(t9431, NM(212), SITE(6145), t9432, uint32_t(4)); }); });
(void)({ const Value t9433 = c2_11065->v; invoke(t9433, NM(164), SITE(6146), nullptr, uint32_t(0)); });
(void)({ Value t9435 = c2_11065->v; ({ const Value t9434 = (truthy(get(q2_11071, NM(785), SITE(6147))) ? ink_11092 : pale2_11093); set(t9435, NM(25), t9434, SITE(6148)); t9434; }); });
(void)({ const Value t9436 = c2_11065->v; invoke(t9436, NM(161), SITE(6149), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11085)) {
{
(void)({ const Value t9437 = c2_11065->v; invoke(t9437, NM(159), SITE(6150), nullptr, uint32_t(0)); });
(void)({ const Value t9438 = c2_11065->v; ({ const Value t9439[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_865)}; invoke(t9438, NM(175), SITE(6151), t9439, uint32_t(5)); }); });
(void)({ const Value t9440 = TX(520); set(c2_11065->v, NM(25), t9440, SITE(6152)); t9440; });
(void)({ const Value t9441 = c2_11065->v; invoke(t9441, NM(161), SITE(6153), nullptr, uint32_t(0)); });
(void)({ const Value t9442 = TX(323); set(c2_11065->v, NM(158), t9442, SITE(6154)); t9442; });
(void)({ const double t9443 = 0.012; set(c2_11065->v, NM(162), Value(t9443), SITE(6155)); t9443; });
(void)({ const Value t9444 = c2_11065->v; invoke(t9444, NM(163), SITE(6156), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9446 = ({ const Value t9445 = get(q2_11071, NM(139), SITE(6157)); !truthy(t9445) ? t9445 : Value(!young_11076); }); !truthy(t9446) ? t9446 : Value(!truthy(get(q2_11071, NM(755), SITE(6158)))); }))) {
{
double s1_11399 = (0.02 * num(({ const Value t9447[] = {add(Value((num(T4_11078) * 1.9)), id_11077)}; call(G.sin3_866, undefined, t9447, uint32_t(1)); })));
(void)({ const Value t9448 = c2_11065->v; invoke(t9448, NM(159), SITE(6159), nullptr, uint32_t(0)); });
(void)({ const Value t9449 = c2_11065->v; ({ const Value t9450[] = {Value(0.13), Value((-0.09))}; invoke(t9449, NM(166), SITE(6160), t9450, uint32_t(2)); }); });
(void)({ const Value t9451 = c2_11065->v; ({ const Value t9452[] = {Value((0.13 + s1_11399)), Value(((-0.09) - (num(get(q2_11071, NM(139), SITE(6161))) * 0.7))), Value((0.19 + (s1_11399 * 2.0))), Value(((-0.1) - num(get(q2_11071, NM(139), SITE(6162)))))}; invoke(t9451, NM(212), SITE(6163), t9452, uint32_t(4)); }); });
(void)({ const Value t9453 = c2_11065->v; ({ const Value t9454[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9453, NM(212), SITE(6164), t9454, uint32_t(4)); }); });
(void)({ const Value t9455 = c2_11065->v; invoke(t9455, NM(164), SITE(6165), nullptr, uint32_t(0)); });
(void)({ Value t9457 = c2_11065->v; ({ const Value t9456 = (truthy(get(q2_11071, NM(785), SITE(6166))) ? ink_11092 : pale2_11093); set(t9457, NM(25), t9456, SITE(6167)); t9456; }); });
(void)({ const Value t9458 = c2_11065->v; invoke(t9458, NM(161), SITE(6168), nullptr, uint32_t(0)); });
if (fine_11080) {
{
(void)({ Value t9460 = c2_11065->v; ({ const double t9459 = (num(al_11103) * 0.5); set(t9460, NM(45), Value(t9459), SITE(6169)); t9459; }); });
(void)({ const Value t9461 = line8_11084; set(c2_11065->v, NM(158), t9461, SITE(6170)); t9461; });
(void)({ const double t9462 = lw_11083; set(c2_11065->v, NM(162), Value(t9462), SITE(6171)); t9462; });
(void)({ const Value t9463 = c2_11065->v; invoke(t9463, NM(163), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9464 = al_11103; set(c2_11065->v, NM(45), t9464, SITE(6173)); t9464; });
}
}
}
}
if (truthy(({ const bool t9470 = near13_11081; !t9470 ? Value(t9470) : ({ const Value t9469 = chew_11099; truthy(t9469) ? t9469 : ({ const Value t9468 = ({ const Value t9466 = ({ const Value t9465 = get(q2_11071, NM(788), SITE(6174)); !truthy(t9465) ? t9465 : Value(!truthy(itch_11097)); }); !truthy(t9466) ? t9466 : Value(!truthy(eat_11104)); }); !truthy(t9468) ? t9468 : Value(less(({ const Value t9467[] = {T4_11078, id_11077, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_905, undefined, t9467, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11400 = (truthy(chew_11099) ? (0.012 + (0.012 * num(chew_11099))) : 0.035); const Value t9471 = listOf(get(q2_11071, NM(806), SITE(6175))); Value a2_11401 = element(t9471, 0.0); Value b_11402 = element(t9471, 1.0); Value d_11403 = element(t9471, 2.0); Value e_11404 = element(t9471, 3.0);
(void)({ const Value t9472 = c2_11065->v; invoke(t9472, NM(159), SITE(6176), nullptr, uint32_t(0)); });
(void)({ const Value t9473 = c2_11065->v; ({ const Value t9474[] = {d_11403, add(e_11404, Value(0.01))}; invoke(t9473, NM(166), SITE(6177), t9474, uint32_t(2)); }); });
(void)({ const Value t9475 = c2_11065->v; ({ const Value t9476[] = {Value((num(a2_11401) - 0.02)), Value(((num(b_11402) - 0.05) - j_11400)), Value((num(a2_11401) - 0.012)), Value((num(b_11402) - (j_11400 * 0.6)))}; invoke(t9475, NM(212), SITE(6178), t9476, uint32_t(4)); }); });
(void)({ const Value t9477 = c2_11065->v; ({ const Value t9478[] = {Value((num(a2_11401) - 0.02)), add(b_11402, Value(0.01))}; invoke(t9477, NM(165), SITE(6179), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_11065->v; invoke(t9479, NM(164), SITE(6180), nullptr, uint32_t(0)); });
(void)({ Value t9482 = c2_11065->v; ({ const Value t9481 = ({ const Value t9480[] = {hcol_11091, TX(471), Value(0.16)}; call(G.blend3_880, undefined, t9480, uint32_t(3)); }); set(t9482, NM(25), t9481, SITE(6181)); t9481; }); });
(void)({ const Value t9483 = c2_11065->v; invoke(t9483, NM(161), SITE(6182), nullptr, uint32_t(0)); });
if (!truthy(chew_11099)) {
{
(void)({ const Value t9484 = c2_11065->v; invoke(t9484, NM(159), SITE(6183), nullptr, uint32_t(0)); });
(void)({ const Value t9485 = c2_11065->v; ({ const Value t9486[] = {Value((num(a2_11401) - 0.06)), Value(({ double t9488 = (num(b_11402) - 0.045); (t9488 - (0.008 * num(({ const Value t9487[] = {Value((num(T4_11078) * 16.0))}; call(G.sin3_866, undefined, t9487, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_865)}; invoke(t9485, NM(160), SITE(6184), t9486, uint32_t(7)); }); });
(void)({ const Value t9489 = TX(521); set(c2_11065->v, NM(25), t9489, SITE(6185)); t9489; });
(void)({ const Value t9490 = c2_11065->v; invoke(t9490, NM(161), SITE(6186), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9491[] = {c2_11065->v, glue({TX(522), name_11066, TX(488), hcol_11091, TX(488), base10_11088, TX(488), other2_11090, TX(488), pat_11089, TX(488), ({ const Value t9492 = white2_11381; truthy(t9492) ? t9492 : TX(2); }), TX(488), Value(fine_11080), Value(near13_11081), TX(488), Value((truthy(given3_11087) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f682(Value(function(w691, "", 0, {hcol_11091, Value(reinterpret_cast<uint64_t>(c2_11065), 0), q2_11071, Value(fine_11080), white2_11381, o_11070, pat_11089, other2_11090, pale2_11093, base10_11088, Value(near13_11081), suit2_11085}, 2)), c2_11065)}; call(G.still4_886, undefined, t9491, uint32_t(4)); });
(void)({ Arr* t9493 = array(1); spread(t9493, get(q2_11071, NM(802), SITE(6187))); const Value t9493r = call(eyeAt_11379, undefined, t9493->a, uint32_t(t9493->n)); keep(t9493); t9493r; });
if (near13_11081) {
{
const Value t9494 = listOf(get(q2_11071, NM(532), SITE(6188))); Value nx_11417 = element(t9494, 0.0); Value ny_11418 = element(t9494, 1.0); double n3_11419 = 0.014;
(void)({ Value t9497 = c2_11065->v; ({ const Value t9496 = (truthy(get(q2_11071, NM(805), SITE(6190))) ? TX(516) : (truthy(get(q2_11071, NM(231), SITE(6189))) ? ({ const Value t9495[] = {base10_11088, TX(517), Value(0.5)}; call(G.blend3_880, undefined, t9495, uint32_t(3)); }) : TX(327))); set(t9497, NM(25), t9496, SITE(6191)); t9496; }); });
(void)({ const Value t9498 = c2_11065->v; invoke(t9498, NM(159), SITE(6192), nullptr, uint32_t(0)); });
if (truthy(get(q2_11071, NM(231), SITE(6193)))) {
{
(void)({ const Value t9499 = c2_11065->v; ({ const Value t9500[] = {add(nx_11417, Value(0.015)), Value((num(ny_11418) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_865)}; invoke(t9499, NM(160), SITE(6194), t9500, uint32_t(7)); }); });
(void)({ const Value t9501 = c2_11065->v; invoke(t9501, NM(161), SITE(6195), nullptr, uint32_t(0)); });
(void)({ const Value t9502 = c2_11065->v; invoke(t9502, NM(159), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9503 = TX(518); set(c2_11065->v, NM(25), t9503, SITE(6197)); t9503; });
(void)({ const Value t9504 = c2_11065->v; ({ const Value t9505[] = {add(nx_11417, Value(0.02)), add(ny_11418, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9504, NM(160), SITE(6198), t9505, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9507 = ({ const Value t9506 = get(q2_11071, NM(800), SITE(6199)); truthy(t9506) ? t9506 : get(q2_11071, NM(805), SITE(6200)); }); truthy(t9507) ? t9507 : get(q2_11071, NM(763), SITE(6201)); }))) {
(void)({ const Value t9508 = c2_11065->v; ({ const Value t9509[] = {Value((num(nx_11417) - 0.004)), ny_11418, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9508, NM(160), SITE(6202), t9509, uint32_t(7)); }); });
} else {
(void)({ const Value t9510 = c2_11065->v; ({ const Value t9511[] = {Value((num(nx_11417) - 0.012)), ny_11418, Value((n3_11419 * 1.3)), Value((n3_11419 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_865)}; invoke(t9510, NM(160), SITE(6203), t9511, uint32_t(7)); }); });
}
}
(void)({ const Value t9512 = c2_11065->v; invoke(t9512, NM(161), SITE(6204), nullptr, uint32_t(0)); });
const Value t9513 = listOf(get(q2_11071, NM(806), SITE(6205))); Value a2_11420 = element(t9513, 0.0); Value b_11421 = element(t9513, 1.0); Value d_11422 = element(t9513, 2.0); Value e_11423 = element(t9513, 3.0);
(void)({ const Value t9514 = c2_11065->v; invoke(t9514, NM(159), SITE(6206), nullptr, uint32_t(0)); });
(void)({ const Value t9515 = c2_11065->v; ({ const Value t9516[] = {a2_11420, b_11421}; invoke(t9515, NM(166), SITE(6207), t9516, uint32_t(2)); }); });
(void)({ const Value t9517 = c2_11065->v; ({ const Value t9518[] = {Value((num(add(a2_11420, d_11422)) / 2.0)), Value(({ double t9519 = (num(b_11421) - 0.012); (t9519 - (0.01 * num(chew_11099))); })), d_11422, e_11423}; invoke(t9517, NM(212), SITE(6208), t9518, uint32_t(4)); }); });
(void)({ const Value t9520 = TX(523); set(c2_11065->v, NM(158), t9520, SITE(6209)); t9520; });
(void)({ Value t9523 = c2_11065->v; ({ const Value t9522 = ({ const Value t9521[] = {Value(0.008), Value((0.6 / m3_11074))}; call(G.max3_869, undefined, t9521, uint32_t(2)); }); set(t9523, NM(162), t9522, SITE(6210)); t9522; }); });
(void)({ const Value t9524 = c2_11065->v; invoke(t9524, NM(163), SITE(6211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9525 = get(q2_11071, NM(801), SITE(6212)); !truthy(t9525) ? t9525 : Value(close3_11082); }))) {
{
(void)({ const Value t9526 = c2_11065->v; invoke(t9526, NM(159), SITE(6213), nullptr, uint32_t(0)); });
for (Walk t9527(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9527.next();) { Value e2_11424 = t9527.now();
{
(void)({ const Value t9528 = c2_11065->v; ({ const Value t9529[] = {Value(0.2), Value((0.0 + (num(e2_11424) * 0.4)))}; invoke(t9528, NM(166), SITE(6214), t9529, uint32_t(2)); }); });
(void)({ const Value t9530 = c2_11065->v; ({ const Value t9531[] = {Value(0.34), e2_11424}; invoke(t9530, NM(165), SITE(6215), t9531, uint32_t(2)); }); });
}
}
(void)({ const Value t9532 = TX(524); set(c2_11065->v, NM(158), t9532, SITE(6216)); t9532; });
(void)({ const double t9533 = 0.005; set(c2_11065->v, NM(162), Value(t9533), SITE(6217)); t9533; });
(void)({ const Value t9534 = c2_11065->v; invoke(t9534, NM(163), SITE(6218), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9535 = get(q2_11071, NM(807), SITE(6219)); !truthy(t9535) ? t9535 : Value(near13_11081); }))) {
{
(void)({ const Value t9536 = c2_11065->v; invoke(t9536, NM(159), SITE(6220), nullptr, uint32_t(0)); });
(void)({ const Value t9537 = c2_11065->v; ({ const Value t9538[] = {Value(0.27), Value((-0.08))}; invoke(t9537, NM(166), SITE(6221), t9538, uint32_t(2)); }); });
(void)({ const Value t9539 = c2_11065->v; ({ const Value t9540[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9539, NM(212), SITE(6222), t9540, uint32_t(4)); }); });
(void)({ const Value t9541 = TX(525); set(c2_11065->v, NM(158), t9541, SITE(6223)); t9541; });
(void)({ const double t9542 = 0.02; set(c2_11065->v, NM(162), Value(t9542), SITE(6224)); t9542; });
(void)({ const Value t9543 = c2_11065->v; invoke(t9543, NM(163), SITE(6225), nullptr, uint32_t(0)); });
}
}
(void)f661(false, q2_11071, young_11076, o_11070, near13_11081, m3_11074, c2_11065, close3_11082, face4_11139, id_11077);
if (truthy(get(q2_11071, NM(794), SITE(6226)))) {
(void)({ Value t9544 = get(q2_11071, NM(794), SITE(6227)); f660(t9544, false, Value(1.0), ((equal(pat_11089, TX(510)) || (equal(pat_11089, TX(526)) && !equal(element(get(q2_11071, NM(794), SITE(6228)), 5.0), TX(470)))) ? other2_11090 : (equal(pat_11089, TX(451)) ? hcol_11091 : hcol_11091)), hcol_11091, flick22_11101, flick3_11100, face4_11139, ha_11133, step4_11079, ph_11105, eat_11104, c2_11065, near13_11081, al_11103, line8_11084, lw_11083, hs_11130); });
}
if (truthy(({ const Value t9546 = ({ const Value t9545 = get(q2_11071, NM(777), SITE(6229)); !truthy(t9545) ? t9545 : Value(fine_11080); }); !truthy(t9546) ? t9546 : Value(!truthy(suit2_11085)); }))) {
{
(void)({ const Value t9547 = c2_11065->v; invoke(t9547, NM(159), SITE(6230), nullptr, uint32_t(0)); });
(void)({ const Value t9548 = c2_11065->v; ({ const Value t9549[] = {Value((-0.03)), Value(0.12)}; invoke(t9548, NM(166), SITE(6231), t9549, uint32_t(2)); }); });
(void)({ const Value t9550 = c2_11065->v; ({ const Value t9551[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9550, NM(212), SITE(6232), t9551, uint32_t(4)); }); });
(void)({ const Value t9552 = c2_11065->v; ({ const Value t9553[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9552, NM(212), SITE(6233), t9553, uint32_t(4)); }); });
(void)({ const Value t9554 = c2_11065->v; invoke(t9554, NM(164), SITE(6234), nullptr, uint32_t(0)); });
(void)({ Value t9557 = c2_11065->v; ({ const Value t9556 = (equal(pat_11089, TX(465)) ? other2_11090 : ({ const Value t9555[] = {base10_11088, TX(464), Value((equal(pat_11089, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_880, undefined, t9555, uint32_t(3)); })); set(t9557, NM(25), t9556, SITE(6235)); t9556; }); });
(void)({ const Value t9558 = c2_11065->v; invoke(t9558, NM(161), SITE(6236), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11085)) {
{
(void)({ const Value t9559 = c2_11065->v; invoke(t9559, NM(159), SITE(6237), nullptr, uint32_t(0)); });
(void)({ const Value t9560 = c2_11065->v; ({ const Value t9561[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_865)}; invoke(t9560, NM(175), SITE(6238), t9561, uint32_t(5)); }); });
(void)({ const Value t9562 = TX(520); set(c2_11065->v, NM(25), t9562, SITE(6239)); t9562; });
(void)({ const Value t9563 = c2_11065->v; invoke(t9563, NM(161), SITE(6240), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = TX(323); set(c2_11065->v, NM(158), t9564, SITE(6241)); t9564; });
(void)({ Value t9567 = c2_11065->v; ({ const Value t9566 = ({ const Value t9565[] = {Value(0.012), Value((0.8 / m3_11074))}; call(G.max3_869, undefined, t9565, uint32_t(2)); }); set(t9567, NM(162), t9566, SITE(6242)); t9566; }); });
(void)({ const Value t9568 = c2_11065->v; invoke(t9568, NM(163), SITE(6243), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ const Value t9569 = c2_11065->v; invoke(t9569, NM(159), SITE(6244), nullptr, uint32_t(0)); });
(void)({ const Value t9570 = c2_11065->v; ({ const Value t9571[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9570, NM(175), SITE(6245), t9571, uint32_t(5)); }); });
(void)({ const Value t9572 = TX(324); set(c2_11065->v, NM(158), t9572, SITE(6246)); t9572; });
(void)({ const Value t9573 = c2_11065->v; invoke(t9573, NM(163), SITE(6247), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// s2 28316
Value f725(double off3_11777, double S37_11778, bool go4_11752, double f3_11768, double ph_11753) { Globals& G = *now_; 
if (!go4_11752) {
return listed({Value((truthy(f3_11768) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11779 = Jmod((ph_11753 + off3_11777), 1.0);
return ((p_11779 < 0.62) ? listed({Value((S37_11778 * (1.0 - ((2.0 * p_11779) / 0.62)))), Value(0.0)}) : listed({Value((S37_11778 * ((-1.0) + ((2.0 * (p_11779 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11162[] = {Value((((p_11779 - 0.62) / 0.38) * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11162, uint32_t(1)); }))))}));
}
// function 31774
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12986 = c[0]; 
Value s2_12987 = ({ const Value t14674 = S37_12986; ({ const Value t14675[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12986, NM(7), SITE(9331)), Value(1.2)), get(S37_12986, NM(108), SITE(9332))})}; invoke(t14674, NM(919), SITE(9333), t14675, uint32_t(3)); }); }); Value a2_12988 = ({ const Value t14676 = S37_12986; ({ const Value t14677[] = {TX(684), TX(12)}; invoke(t14676, NM(918), SITE(9334), t14677, uint32_t(2)); }); });
(void)({ const double t14678 = (-1.0); set(s2_12987, NM(114), Value(t14678), SITE(9335)); t14678; });
(void)(co_await Each{({ const Value t14679 = a2_12988; ({ const Value t14680[] = {get(S37_12986, NM(7), SITE(9336)), get(S37_12986, NM(108), SITE(9337))}; invoke(t14679, NM(916), SITE(9338), t14680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14681 = S37_12986; ({ const Value t14682[] = {Value(0.5)}; invoke(t14681, NM(854), SITE(9339), t14682, uint32_t(1)); }); })});
(void)({ const Value t14683 = S37_12986; ({ const Value t14684[] = {TX(986), Value((-14.0)), a2_12988}; invoke(t14683, NM(900), SITE(9340), t14684, uint32_t(3)); }); });
(void)({ const Value t14685 = TX(950); set(a2_12988, NM(113), t14685, SITE(9341)); t14685; });
(void)(co_await Each{({ const Value t14686 = S37_12986; ({ const Value t14687[] = {Value(1.3)}; invoke(t14686, NM(854), SITE(9342), t14687, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14688 = a2_12988; ({ const Value t14689[] = {Value((num(get(S37_12986, NM(7), SITE(9343))) - 1.6)), get(S37_12986, NM(108), SITE(9344)), made(SHAPE(191), {Value(true)})}; invoke(t14688, NM(916), SITE(9345), t14689, uint32_t(3)); }); })});
(void)({ const double t14690 = 1.0; set(a2_12988, NM(114), Value(t14690), SITE(9346)); t14690; });
(void)(co_await Each{({ const Value t14691 = a2_12988; ({ const Value t14692[] = {TX(470), Value(2.0)}; invoke(t14691, NM(920), SITE(9347), t14692, uint32_t(2)); }); })});
Value b_12989 = ({ const Value t14693 = S37_12986; ({ const Value t14694[] = {TX(759), TX(9)}; invoke(t14693, NM(918), SITE(9348), t14694, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14695 = b_12989; ({ const Value t14696[] = {add(get(S37_12986, NM(7), SITE(9349)), Value(2.3)), get(S37_12986, NM(108), SITE(9350))}; invoke(t14695, NM(916), SITE(9351), t14696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14697 = b_12989; ({ const Value t14698[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14697, NM(920), SITE(9352), t14698, uint32_t(3)); }); })});
(void)({ const bool t14699 = true; set(s2_12987, NM(926), Value(t14699), SITE(9353)); t14699; });
(void)({ const Value t14700 = TX(680); set(b_12989, NM(57), t14700, SITE(9354)); t14700; });
(void)(co_await Each{({ const Value t14701 = S37_12986; ({ const Value t14702[] = {({ const Value t14703 = b_12989; ({ const Value t14704[] = {TX(762), Value(3.0)}; invoke(t14703, NM(920), SITE(9355), t14704, uint32_t(2)); }); }), ({ const Value t14705 = a2_12988; ({ const Value t14706[] = {TX(926), Value(3.0)}; invoke(t14705, NM(920), SITE(9356), t14706, uint32_t(2)); }); })}; invoke(t14701, NM(270), SITE(9357), t14702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14707 = b_12989; ({ const Value t14708[] = {Value(1.0)}; invoke(t14707, NM(922), SITE(9358), t14708, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14709 = a2_12988; ({ const Value t14710[] = {TX(686), Value(1.5)}; invoke(t14709, NM(920), SITE(9359), t14710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = a2_12988; ({ const Value t14712[] = {Value((-1.0))}; invoke(t14711, NM(922), SITE(9360), t14712, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31822
Value w970(const Call& c) { (void)c;     Value S37_13005 = c[0]; 
return ({ Obj* t14806 = object(5); copyInto(t14806, ({ const Value t14807 = S37_13005; ({ const Value t14808[] = {TX(39)}; invoke(t14807, NM(907), SITE(9414), t14808, uint32_t(1)); }); })); t14806->put(NM(139), Value(2.0)); t14806->put(NM(143), Value(2.0)); t14806->put(NM(144), TX(992)); t14806->put(NM(57), ({ 0.0; undefined; })); Value{t14806}; });
}
// function 32135
Value w1022(const Call& c) { (void)c;   const Value p_13110 = c.fn->held_()[0]; const Value d_13111 = c.fn->held_()[1];  Value a2_13112 = c[0]; 
return ({ const Value t15472 = a2_13112; ({ const Value t15473[] = {p_13110, Value(4.4), made(SHAPE(183), {d_13111})}; invoke(t15472, NM(920), SITE(9883), t15473, uint32_t(3)); }); });
}
// function 33687
Value w1219(const Call& c) { (void)c;   const Value S37_13540 = c.fn->held_()[0];  Value m3_13547 = c[0]; Value i_13548 = c[1]; 
(void)({ const Value t18884 = TX(581); set(m3_13547, NM(944), t18884, SITE(12226)); t18884; });
(void)({ const double t18885 = 1.0; set(m3_13547, NM(758), Value(t18885), SITE(12227)); t18885; });
if (less(i_13548, Value(3.0), 0)) {
{
(void)({ const double t18886 = (equal(i_13548, Value(1.0)) ? 2.35 : 1.0); set(m3_13547, NM(632), Value(t18886), SITE(12228)); t18886; });
(void)({ const Value t18887 = get(S37_13540, NM(108), SITE(12229)); set(m3_13547, NM(108), t18887, SITE(12230)); t18887; });
}
}
return undefined;
}
// function 34057
Value w1261(const Call& c) { (void)c;   const Value l_13650 = c.fn->held_()[0]; const Value S37_13648 = c.fn->held_()[1];  Value a2_13654 = c[0]; Value i_13655 = c[1]; 
return ({ const Value t19494 = Value(function(w1262, "", 0, {a2_13654, i_13655, l_13650, S37_13648}, 0)); call(t19494, undefined, nullptr, uint32_t(0)); });
}
// function 34286
Value w1298(const Call& c) { (void)c;     Value q2_13741 = c[0]; 
return Value(({ const bool t20026 = true; set(q2_13741, NM(926), Value(t20026), SITE(12930)); t20026; }));
}
// function 34750
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13897 = c[0]; 
Value a2_13898 = ({ const Value t21000 = S37_13897; ({ const Value t21001[] = {TX(684), ({ const Value t21002 = S37_13897; ({ const Value t21003[] = {TX(12), TX(9)}; invoke(t21002, NM(917), SITE(13576), t21003, uint32_t(2)); }); })}; invoke(t21000, NM(918), SITE(13577), t21001, uint32_t(2)); }); });
(void)({ const Value t21004 = ({ 0.0; undefined; }); set(a2_13898, NM(57), t21004, SITE(13578)); t21004; });
(void)(co_await Each{({ const Value t21005 = a2_13898; ({ const Value t21006[] = {({ Value t21009 = get(G.WC_1083, NM(859), SITE(13579)); add(t21009, Value((num(({ const Value t21007 = S37_13897; ({ const Value t21008[] = {Value((-1.0)), Value(1.0)}; invoke(t21007, NM(917), SITE(13580), t21008, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1119}; invoke(t21005, NM(916), SITE(13581), t21006, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21010[] = {S37_13897, a2_13898}; call(G.toilet_6062, undefined, t21010, uint32_t(2)); })});
if (truthy(({ const Value t21011 = S37_13897; ({ const Value t21012[] = {Value(0.4)}; invoke(t21011, NM(221), SITE(13582), t21012, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21013 = a2_13898; ({ const Value t21014[] = {TX(730), Value(3.0)}; invoke(t21013, NM(920), SITE(13583), t21014, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21015 = a2_13898; ({ const Value t21016[] = {Value(0.0), G.slow2_1119}; invoke(t21015, NM(922), SITE(13584), t21016, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 36352
Value f1391(Value id_14086, double r_14087, Value o_14088, Value f3_14089, Value P14_14077, Value MO_14078) { 
return ({ const Value t22206[] = {id_14086, Value(r_14087), ({ Obj* t22207 = object(5); t22207->put(NM(898), MO_14078); t22207->put(NM(325), Value(1.0)); t22207->put(NM(490), Value(1.0)); t22207->put(NM(488), Value(true)); copyInto(t22207, o_14088); Value{t22207}; }), f3_14089}; call(P14_14077, undefined, t22206, uint32_t(4)); });
}
// ray 44392
Value f1604(Value P14_15406, double t_15407, double r0_15408, Value w0_15409, Value r12_15410, Value w1_15411) { 
double c2_15412 = std::cos(t_15407); double s2_15413 = std::sin(t_15407);
(void)({ const Value t25657 = P14_15406; ({ Arr* t25658 = array(1); spread(t25658, f1605(Value(r0_15408), w0_15409, c2_15412, s2_15413)); const Value t25658r = invoke(t25657, NM(166), SITE(16797), t25658->a, uint32_t(t25658->n)); keep(t25658); t25658r; }); });
(void)({ const Value t25659 = P14_15406; ({ Arr* t25660 = array(1); spread(t25660, f1605(r12_15410, w1_15411, c2_15412, s2_15413)); const Value t25660r = invoke(t25659, NM(165), SITE(16798), t25660->a, uint32_t(t25660->n)); keep(t25660); t25660r; }); });
return undefined;
}
// function 48249
Value w1729(const Call& c) { (void)c;   const Value a2_16623 = c.fn->held_()[0];  Value q2_16662 = c[0]; 
return Value((equal(get(q2_16662, NM(56), SITE(18755)), TX(1592)) && less(get(a2_16623, NM(1173), SITE(18756)), Value(0.015), 1)));
}
// function 52343
Value w1801(const Call& c) { (void)c;   const Value c2_17125 = c.fn->held_()[0];  Value p_17184 = c[0]; Value i_17185 = c[1]; 
return ({ const Value t29927 = c2_17125; const Value t29928 = element(t29927, (truthy(i_17185) ? TX(102) : TX(103))); ({ const Value t29929[] = {element(p_17184, 0.0), element(p_17184, 1.0)}; call(t29928, t29927, t29929, uint32_t(2)); }); });
}
// run9 53244
Value f1910(Value f3_17865, Value z0_17866, Value z1_17867, double a2_17868, double b_17869, Value c2_17714, Value Q2_17726, Value PX_17715, Value X02_17728, Value dX_17730, Value PY_17716, Value P14_17731, Value M7_17727) { 
(void)({ const Value t30813 = c2_17714; invoke(t30813, NM(159), SITE(20040), nullptr, uint32_t(0)); });
Box* l_17870 = box(Value(array()));

{ double i_17877 = 0.0;
for (; less(Value(i_17877), M7_17727, 2); (i_17877 = (i_17877 + 1.0))) {
if (truthy(({ const Value t30815[] = {element(Q2_17726, i_17877)}; call(f3_17865, undefined, t30815, uint32_t(1)); }))) {
(void)({ const Value t30816 = l_17870->v; ({ const Value t30817[] = {Value(i_17877)}; invoke(t30816, NM(2), SITE(20041), t30817, uint32_t(1)); }); });
} else {
(void)f1911(l_17870, z0_17866, Q2_17726, c2_17714, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, a2_17868, z1_17867, b_17869);
}
} }
(void)f1911(l_17870, z0_17866, Q2_17726, c2_17714, PX_17715, X02_17728, dX_17730, PY_17716, P14_17731, a2_17868, z1_17867, b_17869);
return undefined;
}
// hornOn 54892
Value f1970(Value w_18551, double dark5_18552) { Globals& G = *now_; if (missing(dark5_18552)) dark5_18552 = 0.0; 
Value l_18553 = ({ const Value t32053[] = {w_18551}; call(G.landOf_1735, undefined, t32053, uint32_t(1)); }); Value t_18554 = ({ const Value t32054 = get(get(l_18553, NM(583), SITE(20609)), NM(123), SITE(20610)); !t32054.none() ? t32054 : Value(0.0); });
(void)({ const Value t32055 = get(get(l_18553, NM(583), SITE(20611)), NM(1331), SITE(20612)); invoke(t32055, NM(784), SITE(20613), nullptr, uint32_t(0)); });
if (((num(t_18554) - num(({ const Value t32056 = get(l_18553, NM(1332), SITE(20614)); !t32056.none() ? t32056 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32057 = t_18554; set(l_18553, NM(1332), t32057, SITE(20615)); t32057; });
if ((dark5_18552 < 0.4)) {
(void)({ const Value t32058 = get(l_18553, NM(490), SITE(20616)); invoke(t32058, NM(1333), SITE(20617), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32063 = ({ const Value t32060 = ({ const Value t32059 = get(l_18553, NM(1131), SITE(20618)); truthy(t32059) ? t32059 : Value(array()); }); ({ const Value t32061[] = {Value(function(w1971, "", 1, {l_18553}, 2))}; invoke(t32060, NM(55), SITE(20619), t32061, uint32_t(1)); }); }); !truthy(t32063) ? t32063 : Value(less(({ const Value t32062[] = {get(w_18551, NM(106), SITE(20620)), Value(990.0), Value(double(i32(num(t_18554)) | i32(0.0)))}; call(G.hash_224, undefined, t32062, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32064 = get(l_18553, NM(1334), SITE(20621)); ({ const Value t32065[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32066[] = {Value(double(i32(num(t_18554)) | i32(0.0)))}; call(G.hash_224, undefined, t32066, uint32_t(1)); })) - 0.5))})}; invoke(t32064, NM(2), SITE(20622), t32065, uint32_t(1)); }); });
}
return undefined;
}
// bed3 57988
double f2152(double y_20160, double X_20161, Box* PY_18603, Value world_18568, double TZ2_20133, Value a2_20134, Box* yh_18599, Box* H0_18596, Box* f3_18587, Box* dz_18579) { Globals& G = *now_; 
return f2217(Value(({ double t37162 = ({ double t37160 = ((f2153(Value(X_20161), world_18568, a2_20134) - 7.0) + (y_20160 * 1.15)); (t37160 + (1.9 * num(({ const Value t37159[] = {get(world_18568, NM(106), SITE(23765)), Value(680.0), Value(((X_20161 / 60.0) + (y_20160 * 0.13)))}; call(G.noise_225, undefined, t37159, uint32_t(3)); })))); }); (t37162 + (0.5 * num(({ const Value t37161[] = {get(world_18568, NM(106), SITE(23766)), Value((684.0 + y_20160)), Value((X_20161 / 11.0))}; call(G.noise_225, undefined, t37161, uint32_t(3)); })))); })), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579);
}
// kit5 55022
Value f2238(Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* c2_18566, Value box10_18567, Box* right_18601, Value world_18568, Box* land_18584, Box* s2_18589, Box* v_18576, Box* vel_18575, Box* f3_18587, Box* k_18586, Box* dz_18579, Box* PX_18602, Box* PY_18603, Box* H0_18596, Box* yh_18599, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* L3_18623, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
return ({ Value t38545 = kit__18672->v; if (!truthy(t38545)) { t38545 = made(SHAPE(407), {Value(!!truthy(get(st4_18569, NM(1340), SITE(24584)))), keep4_18676->v, big3_18669->v, turn5_18583->v, sunX_18608->v, view10_18604->v, along3_18777->v, inTunnel_18682->v, Value(G.STEP7_1694), c2_18566->v, box10_18567, right_18601->v, world_18568, land_18584->v, st4_18569, s2_18589->v, v_18576->v, vel_18575->v, f3_18587->v, k_18586->v, dz_18579->v, PX_18602->v, PY_18603->v, H0_18596->v, yh_18599->v, bot_18600->v, X02_18700->v, X12_18701->v, L3_18623->v, line8_18661->v, pale2_18660->v, white2_18617->v, here3_18594->v, here__18621->v, time_18581->v, sky2_18605->v, lamps3_18636->v, lampK_18633->v, Value(true), glare_18640->v, thick_18642->v, win3_18645->v, hour_18641->v, dew_18668->v, doy_18612->v, sunEl_18606->v, bare6_18614->v, autumn2_18613->v, snow2_18615->v, ra_18618->v, rb_18619->v, rt_18620->v, RG_18580->v, now4_18647->v, own8_18574->v, len2_18585->v, water5_18681->v, seaNow_18690->v, FARS2_18695->v, motor_18696->v, G.css2_1625, G.mixc2_1626, G.hex3_1624, G.F_31, tone3_18665->v, across2_18736->v, airy2_18663->v, frost_18655->v, dry6_18656->v, ground5_18658->v, rock3_18659->v, smear_18666->v, ({ const Value t38546[] = {line8_18661->v, Value(0.7)}; call(G.css2_1625, undefined, t38546, uint32_t(2)); }), ride5_18814->v, veh_18816->v, folk3_18770->v, lives_18766->v, herd_18774->v, animal_18772->v, stroll2_18771->v, looks_18769->v, dust2_18775->v, blinkOn_18776->v, headlamp_18818->v, near13_18708->v, clearOf_18715->v, world_18568, G.hash_224, G.noise_225, G.clamp4_220, G.mix3_221, G.ease_223, G.SHAPES2_1729, G.poly_1739, G.bird_6022, G.beast_6020, G.person_6021, G.sketch_6001, G.WARM8_1698, G.WHITE8_1699, G.LAMP2_1701, G.RED7_1700, G.BLACK7_1702}); kit__18672->v = t38545; } t38545; });
}
// function 55042
Value w2246(const Call& c) { (void)c;   const Value q2_20762 = c.fn->held_()[0]; const Value a2_20763 = c.fn->held_()[1];  Value K2_20764 = c[0]; 
return ({ const Value t38569 = K2_20764; const Value t38570 = element(t38569, q2_20762); ({ Arr* t38571 = array(1); spread(t38571, a2_20763); const Value t38571r = call(t38570, t38569, t38571->a, uint32_t(t38571->n)); keep(t38571); t38571r; }); });
}
// function 57726
Value w2310(const Call& c) { (void)c;   const Value RR__18785 = c.fn->held_()[0]; const Value st4_18569 = c.fn->held_()[1]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18567 = c.fn->held_()[10]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18568 = c.fn->held_()[12]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), RR__18785);
}
// inTown2 58126
Value f2315(Value X_21117, Box* near13_18708) { 
return ({ const Value t38937 = near13_18708->v; ({ const Value t38938[] = {Value(function(w2316, "", 1, {X_21117}, 2))}; invoke(t38937, NM(55), SITE(24811), t38938, uint32_t(1)); }); });
}
// lit 60784
Value w2379(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21462 = c.fn->held_()[0];   
return ({ const Value t39675 = K_21462; ({ const Value t39676[] = {G.WARM4_392, Value(0.0)}; invoke(t39675, NM(233), SITE(25406), t39676, uint32_t(2)); }); });
}
// fronts4 63622
Value f2439(Value K_21860) { Globals& G = *now_; 
const Value t40444 = K_21860; needObject(t40444); Value c2_21861 = get(t40444, NM(128), SITE(25907)); Value world_21862 = get(t40444, NM(119), SITE(25908)); Value right_21863 = get(t40444, NM(300), SITE(25909)); Value box10_21864 = get(t40444, NM(82), SITE(25910)); Value PX_21865 = get(t40444, NM(296), SITE(25911)); Value PY_21866 = get(t40444, NM(297), SITE(25912)); Value f3_21867 = get(t40444, NM(181), SITE(25913)); Value dz_21868 = get(t40444, NM(285), SITE(25914)); Value L3_21869 = get(t40444, NM(171), SITE(25915)); Value s2_21870 = get(t40444, NM(77), SITE(25916)); Value around_21871 = get(t40444, NM(197), SITE(25917)); Value clearOf_21872 = get(t40444, NM(305), SITE(25918)); double z_21873 = 60.0; double m3_21874 = (num(f3_21867) / num(add(Value(z_21873), dz_21868))); double G16_21875 = 15.5; double a2_21876 = std::floor(((num(s2_21870) - ((({ Value t40446 = ({ const Value t40445[] = {s2_21870, Value(z_21873)}; call(PX_21865, undefined, t40445, uint32_t(2)); }); (num(t40446) - num(get(box10_21864, NM(7), SITE(25919)))); }) + 90.0) / m3_21874)) / G16_21875)); double b_21877 = std::ceil((num(add(s2_21870, Value((((num(right_21863) - num(({ const Value t40447[] = {s2_21870, Value(z_21873)}; call(PX_21865, undefined, t40447, uint32_t(2)); }))) + 20.0) / m3_21874)))) / G16_21875)); Value mat5_21878 = ({ const Value t40448[] = {K_21860}; call(G.near5_1887, undefined, t40448, uint32_t(1)); }); Value ink_21879 = ({ const Value t40449 = K_21860; ({ const Value t40450[] = {get(K_21860, NM(48), SITE(25920)), Value(0.75)}; invoke(t40449, NM(233), SITE(25921), t40450, uint32_t(2)); }); });
(void)({ const double t40451 = 1.0; set(c2_21861, NM(162), Value(t40451), SITE(25922)); t40451; });
(void)({ const Value t40452 = ink_21879; set(c2_21861, NM(158), t40452, SITE(25923)); t40452; });
{ Box* i_21880 = box(Value(a2_21876));
for (bool t40453 = false;; t40453 = true) { if (t40453) { i_21880 = box(i_21880->v); (i_21880->v = Value((num(i_21880->v) + 1.0)));
 } if (!less(i_21880->v, Value(b_21877), 2)) break;
{
double X_21881 = (num(i_21880->v) * G16_21875); Value t_21883 = ({ const Value t40454[] = {K_21860, Value(X_21881)}; call(G.homeAt_308, undefined, t40454, uint32_t(2)); });
if (truthy(({ const bool t40460 = ((!truthy(t_21883) || (less(f2440(Value(0.0), world_21862, i_21880), Value(0.84), 1) && ({ Value t40456 = i_21880->v; !equal(t40456, element(({ const Value t40455[] = {world_21862, t_21883, Value(G16_21875), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40455, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40457[] = {Value((X_21881 + 8.0)), Value(26.0)}; call(clearOf_21872, undefined, t40457, uint32_t(2)); }))); t40460 ? Value(t40460) : ({ const Value t40458 = around_21871; ({ const Value t40459[] = {Value(function(w2441, "", 1, {Value(X_21881)}, 2))}; invoke(t40458, NM(55), SITE(25924), t40459, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21884 = element(({ const Value t40461[] = {world_21862, t_21883, Value(G16_21875), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40461, uint32_t(5)); }), 0.0);
Value q2_21885 = ({ const Value t40462[] = {get(world_21862, NM(106), SITE(25925)), i_21880->v}; call(G.plot_1939, undefined, t40462, uint32_t(2)); });
(void)({ Value t40468 = ({ const Value t40463[] = {K_21860, ({ const Value t40464[] = {Value(X_21881), Value(z_21873)}; call(PX_21865, undefined, t40464, uint32_t(2)); }), add(({ const Value t40465[] = {({ const Value t40466 = world_21862; ({ const Value t40467[] = {Value((X_21881 + 7.0))}; invoke(t40466, NM(40), SITE(25926), t40467, uint32_t(1)); }); }), Value(z_21873)}; call(PY_21866, undefined, t40465, uint32_t(2)); }), Value(2.0)), Value(m3_21874), ink_21879}; call(G.pen4_1889, undefined, t40463, uint32_t(5)); }); Value t40469 = Value(function(w2442, "", 1, {Value(reinterpret_cast<uint64_t>(i_21880), 0), chapel_21884, q2_21885, world_21862}, 2)); f2443(K_21860, t40468, t40469, mat5_21878, num(i_21880->v)); });
}
} }
return undefined;
}
Value w2439(const Call& c) { (void)c;  return Value(f2439(c[0])); }
// stallRow 72236
Value f2678(Value K_23592, Value o_23593) { Globals& G = *now_; 
const Value t44110 = K_23592; needObject(t44110); Value world_23594 = get(t44110, NM(119), SITE(28139)); Value box10_23595 = get(t44110, NM(82), SITE(28140)); Value right_23596 = get(t44110, NM(300), SITE(28141)); Value PX_23597 = get(t44110, NM(296), SITE(28142)); Value around_23598 = get(t44110, NM(197), SITE(28143)); Value z_23599 = ({ const Value t44111 = get(o_23593, NM(108), SITE(28144)); truthy(t44111) ? t44111 : Value(47.0); }); double m3_23600 = ({ Value t44112 = get(K_23592, NM(181), SITE(28145)); (num(t44112) / num(add(z_23599, get(K_23592, NM(285), SITE(28146))))); }); Value G16_23601 = ({ const Value t44113 = get(o_23593, NM(425), SITE(28147)); truthy(t44113) ? t44113 : Value(5.4); }); Value sd_23602 = ({ const Value t44114 = get(o_23593, NM(106), SITE(28148)); truthy(t44114) ? t44114 : Value(2700.0); }); Value xl_23603 = ({ const Value t44115[] = {get(K_23592, NM(77), SITE(28149)), z_23599}; call(PX_23597, undefined, t44115, uint32_t(2)); }); double a2_23604 = (std::floor((({ Value t44116 = get(K_23592, NM(77), SITE(28150)); (num(t44116) - ((num(xl_23603) - num(get(box10_23595, NM(7), SITE(28151)))) / m3_23600)); }) / num(G16_23601))) - 1.0); double b_23605 = (std::ceil((num(({ Value t44117 = get(K_23592, NM(77), SITE(28152)); add(t44117, Value(((num(right_23596) - num(xl_23603)) / m3_23600))); })) / num(G16_23601))) + 1.0);
(void)({ const double t44118 = 0.9; set(get(K_23592, NM(128), SITE(28153)), NM(162), Value(t44118), SITE(28154)); t44118; });
(void)({ const Value t44119 = TX(82); set(get(K_23592, NM(128), SITE(28155)), NM(156), t44119, SITE(28156)); t44119; });
{ double i_23606 = a2_23604;
for (; (i_23606 <= b_23605); (i_23606 = (i_23606 + 1.0))) {
{
double X_23607 = (({ double t44123 = (i_23606 + 0.5); (t44123 + ({ double t44122 = (truthy(get(get(K_23592, NM(121), SITE(28157)), NM(1340), SITE(28158))) ? 0.0 : 0.24); (t44122 * (num(({ const Value t44121[] = {get(world_23594, NM(106), SITE(28159)), sd_23602, Value(i_23606)}; call(G.hash_224, undefined, t44121, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23601)); Value t_23608 = ({ const Value t44124 = around_23598; ({ const Value t44125[] = {Value(function(w2679, "", 1, {Value(X_23607)}, 2))}; invoke(t44124, NM(355), SITE(28160), t44125, uint32_t(1)); }); });
if (!truthy(t_23608)) {
continue;
}
Value kinds4_23609 = ({ const Value t44126 = o_23593; ({ const Value t44127[] = {({ Value t44130 = get(K_23592, NM(372), SITE(28161)); element(t44130, get(({ const Value t44128 = world_23594; ({ const Value t44129[] = {Value(X_23607)}; invoke(t44128, NM(87), SITE(28162), t44129, uint32_t(1)); }); }), NM(89), SITE(28163))); })}; invoke(t44126, NM(1546), SITE(28164), t44127, uint32_t(1)); }); });
if (!truthy(kinds4_23609)) {
continue;
}
Value crowd4_23610 = ({ const Value t44131[] = {({ const Value t44132[] = {get(world_23594, NM(106), SITE(28165)), add(sd_23602, Value(1.0)), Value((X_23607 / 210.0))}; call(G.noise_225, undefined, t44132, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_223, undefined, t44131, uint32_t(3)); });
if (truthy(({ const bool t44144 = (({ Value t44139 = ({ const Value t44133[] = {get(world_23594, NM(106), SITE(28166)), add(sd_23602, Value(2.0)), Value(i_23606)}; call(G.hash_224, undefined, t44133, uint32_t(3)); }); less(t44139, Value(({ Value t44138 = ({ const Value t44134 = get(o_23593, NM(470), SITE(28167)); !t44134.none() ? t44134 : Value(0.86); }); (num(t44138) * num(({ Value t44137 = ({ const Value t44135 = get(o_23593, NM(1547), SITE(28168)); !t44135.none() ? t44135 : Value(0.22); }); add(t44137, Value(((1.0 - num(({ const Value t44136 = get(o_23593, NM(1547), SITE(28169)); !t44136.none() ? t44136 : Value(0.22); }))) * num(crowd4_23610)))); }))); })), 1); }) || !truthy(({ const Value t44140 = K_23592; ({ const Value t44141[] = {Value(X_23607), Value(((num(G16_23601) * 0.6) + 9.0))}; invoke(t44140, NM(305), SITE(28170), t44141, uint32_t(2)); }); }))); t44144 ? Value(t44144) : ({ const Value t44142 = around_23598; ({ const Value t44143[] = {Value(function(w2680, "", 1, {Value(X_23607), o_23593, G16_23601}, 2))}; invoke(t44142, NM(55), SITE(28171), t44143, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23611 = lengthOf(kinds4_23609, SITE(28172)); double R3_23612 = std::floor((i_23606 / num(n3_23611))); double e_23613 = Jmod(num(add(Value(Jmod(i_23606, num(n3_23611))), n3_23611)), num(n3_23611)); double off3_23614 = double(i32((num(({ const Value t44145[] = {get(world_23594, NM(106), SITE(28173)), add(sd_23602, Value(3.0)), Value(R3_23612)}; call(G.hash_224, undefined, t44145, uint32_t(3)); })) * num(n3_23611))) | i32(0.0)); Value step4_23615 = ({ const Value t44146 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44147[] = {Value(function(w2681, "", 1, {n3_23611}, 2))}; invoke(t44146, NM(355), SITE(28174), t44147, uint32_t(1)); }); }); Value name_23616 = element(kinds4_23609, Jmod(((e_23613 * num(step4_23615)) + off3_23614), num(n3_23611))); Value S37_23617 = ({ double t44148 = double(i32(num(add(Value((i_23606 * 7.0)), sd_23602))) & i32(65535.0)); f2662(K_23592, Value(X_23607), z_23599, t44148, made(SHAPE(440), {get(o_23593, NM(125), SITE(28175)), get(o_23593, NM(382), SITE(28176))})); }); Value alone_23618 = get(get(K_23592, NM(121), SITE(28177)), NM(1340), SITE(28178));
if (truthy(alone_23618)) {
{
(void)({ const Value t44149 = get(K_23592, NM(128), SITE(28179)); invoke(t44149, NM(31), SITE(28180), nullptr, uint32_t(0)); });
(void)({ const Value t44150 = get(K_23592, NM(128), SITE(28181)); invoke(t44150, NM(159), SITE(28182), nullptr, uint32_t(0)); });
(void)({ const Value t44151 = get(K_23592, NM(128), SITE(28183)); ({ const Value t44152[] = {({ const Value t44153[] = {Value((i_23606 * num(G16_23601))), z_23599}; call(PX_23597, undefined, t44153, uint32_t(2)); }), Value((num(get(box10_23595, NM(8), SITE(28184))) - 4000.0)), Value((num(G16_23601) * m3_23600)), Value(9000.0)}; invoke(t44151, NM(214), SITE(28185), t44152, uint32_t(4)); }); });
(void)({ const Value t44154 = get(K_23592, NM(128), SITE(28186)); invoke(t44154, NM(290), SITE(28187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44155 = get(o_23593, NM(307), SITE(28188)); const Value t44156 = element(t44155, name_23616); ({ const Value t44157[] = {S37_23617}; call(t44156, t44155, t44157, uint32_t(1)); }); });
if (less(({ const Value t44158 = S37_23617; ({ const Value t44159[] = {Value(77.0)}; invoke(t44158, NM(126), SITE(28189), t44159, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44160 = S37_23617; ({ const Value t44161[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44160, NM(1545), SITE(28190), t44161, uint32_t(3)); }); });
}
if (truthy(alone_23618)) {
(void)({ const Value t44162 = get(K_23592, NM(128), SITE(28191)); invoke(t44162, NM(38), SITE(28192), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// word3 72659
Value f2684(Value t_23643, double x_23644, double y_23645, double h4_23646, Value on13_23647, double ww_23648, Value P14_23623, Value K_23622, Value L3_23630) { Globals& G = *now_; 
return ({ const Value t44294 = P14_23623; ({ const Value t44295[] = {t_23643, Value(x_23644), Value(y_23645), Value(Jmin(h4_23646, ((ww_23648 / num(lengthOf(t_23643, SITE(28245)))) * 1.7))), ({ const Value t44296 = K_23622; ({ const Value t44297[] = {(f2683(on13_23647) ? ({ const Value t44298 = K_23622; ({ const Value t44299[] = {G.WHITE11_2198, G.WARM11_2197, Value((0.2 * num(get(L3_23630, NM(203), SITE(28246)))))}; invoke(t44298, NM(234), SITE(28247), t44299, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t44296, NM(233), SITE(28248), t44297, uint32_t(2)); }); })}; invoke(t44294, NM(37), SITE(28249), t44295, uint32_t(5)); }); });
}
// flush2 73307
Value f2726(Box* run9_23904, Value i0_23860, Value dx_23863, Value sd_23878, Box* j_23903, Value z_23859, Value d0_23879, bool tea2_23876, Value world_23870, Value G16_23880) { Globals& G = *now_; 
if (less(lengthOf(run9_23904->v, SITE(28544)), Value(2.0), 1)) {
{
{ double e_23912 = 1.0;
for (; ({ double t44776 = e_23912; (t44776 < (num(lengthOf(run9_23904->v, SITE(28545))) - 1.0)); }); (e_23912 = (e_23912 + 1.0))) {
(void)({ const Value t44777 = ({ Value t44781 = run9_23904->v; element(t44781, e_23912); }); const Value t44778 = Value(3.0); const Value t44779 = element(t44777, t44778); const double t44780 = (num(t44779) * ({ Value t44785 = element(({ Value t44782 = run9_23904->v; element(t44782, (e_23912 - 1.0)); }), 4.0); Value t44786 = element(({ Value t44783 = run9_23904->v; element(t44783, e_23912); }), 4.0); Jmin(Jmin(num(t44785), num(t44786)), num(element(({ Value t44784 = run9_23904->v; element(t44784, (e_23912 + 1.0)); }), 4.0))); })); put(t44777, t44778, Value(t44780)); t44780; });
} }
double X_23910 = (num(add(i0_23860, element(element(run9_23904->v, 0.0), 2.0))) * num(dx_23863)); Value k_23911 = (f2722(X_23910, tea2_23876, world_23870) ? (less(({ const Value t44787[] = {sd_23878, Value(1953.0), Value(double(i32(num(j_23903->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23910 / ((num(z_23859) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44787, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2700(add(d0_23879, Value(((num(({ const Value t44788[] = {sd_23878, Value(1953.0), j_23903->v, Value(std::floor((X_23910 / ((num(z_23859) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44788, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2725(k_23911, run9_23904->v, G16_23880);
}
}
(void)(run9_23904->v = Value(array()));
return undefined;
}
// house3 75155
Value f2776(Value K_24339, Value P14_24340, Value r_24341, Value mat5_24342, Value i_24343, double W8_24344, Value X_24345) { Globals& G = *now_; 
const Value t45710 = K_24339; needObject(t45710); Value L3_24346 = get(t45710, NM(171), SITE(29105)); double fl_24347 = (1.0 + double(i32((Jpow(num(({ const Value t45711[] = {Value(1.0)}; call(r_24341, undefined, t45711, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_24348 = 3.5; double h4_24349 = 3.05; double top2_24350 = (H0_24348 + ((fl_24347 - 1.0) * h4_24349)); Value wall4_24351 = ({ const Value t45712[] = {({ Value t45714 = G.WASH_2278; element(t45714, double(i32((num(({ const Value t45713[] = {Value(2.0)}; call(r_24341, undefined, t45713, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24342, undefined, t45712, uint32_t(1)); }); Value trim_24352 = ({ const Value t45715[] = {({ Value t45717 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t45717, double(i32((num(({ const Value t45716[] = {Value(3.0)}; call(r_24341, undefined, t45716, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24342, undefined, t45715, uint32_t(1)); }); Value dark5_24353 = ({ const Value t45718[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_24342, undefined, t45718, uint32_t(1)); }); bool big3_24354 = less(get(P14_24340, NM(235), SITE(29106)), Value(5.0), 1); double t_24355 = Jmod((Jmod(num(get(get(K_24339, NM(121), SITE(29107)), NM(122), SITE(29108))), 24.0) + 24.0), 24.0); bool open11_24356 = ((t_24355 > (5.6 - (1.5 * num(({ const Value t45719[] = {Value(4.0)}; call(r_24341, undefined, t45719, uint32_t(1)); }))))) && (t_24355 < (21.0 + (3.0 * num(({ const Value t45720[] = {Value(5.0)}; call(r_24341, undefined, t45720, uint32_t(1)); })))))); Value col_24357 = ({ Value t45723 = G.NEON3_2233; element(t45723, ({ Value t45722 = G.COLS3_2234; element(t45722, double(i32((num(({ const Value t45721[] = {Value(6.0)}; call(r_24341, undefined, t45721, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_24358 = (W8_24344 + 0.03); double k5_24359 = double(i32((num(({ const Value t45724[] = {Value(26.0)}; call(r_24341, undefined, t45724, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_24347 == 1.0) && less(({ const Value t45725[] = {Value(7.0)}; call(r_24341, undefined, t45725, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t45726 = P14_24340; ({ const Value t45727[] = {Value(0.0), Value(0.0), Value(w_24358), Value(2.8), wall4_24351}; invoke(t45726, NM(82), SITE(29109), t45727, uint32_t(5)); }); });
(void)({ const Value t45728 = P14_24340; ({ const Value t45729[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_24358 - 0.5)), Value(4.6)}), listed({Value((w_24358 + 0.2)), Value(2.6)})}), ({ const Value t45730[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_24342, undefined, t45730, uint32_t(1)); })}; invoke(t45728, NM(245), SITE(29110), t45729, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t45731 = P14_24340; ({ const Value t45732[] = {Value(0.0), Value(0.0), Value(w_24358), Value(top2_24350), wall4_24351}; invoke(t45731, NM(82), SITE(29111), t45732, uint32_t(5)); }); });
(void)({ const Value t45733 = P14_24340; ({ const Value t45734[] = {Value((-0.05)), Value((top2_24350 - 0.1)), Value((w_24358 + 0.1)), Value(0.55), trim_24352}; invoke(t45733, NM(82), SITE(29112), t45734, uint32_t(5)); }); });
if (less(({ const Value t45735[] = {Value(8.0)}; call(r_24341, undefined, t45735, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t45736 = P14_24340; ({ const Value t45737[] = {Value((w_24358 * 0.55)), Value((top2_24350 + 0.45)), Value(1.5), Value(1.1), ({ const Value t45738[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_24342, undefined, t45738, uint32_t(1)); })}; invoke(t45736, NM(82), SITE(29113), t45737, uint32_t(5)); }); });
(void)({ const Value t45739 = P14_24340; ({ const Value t45740[] = {listed({listed({listed({Value((w_24358 * 0.6)), Value(top2_24350)}), listed({Value((w_24358 * 0.6)), Value((top2_24350 + 0.5))})}), listed({listed({Value(((w_24358 * 0.6) + 1.2)), Value(top2_24350)}), listed({Value(((w_24358 * 0.6) + 1.2)), Value((top2_24350 + 0.5))})})})}; invoke(t45739, NM(246), SITE(29114), t45740, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t45741[] = {Value(8.0)}; call(r_24341, undefined, t45741, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t45742 = P14_24340; ({ const Value t45743[] = {listed({listed({Value(0.3), Value((top2_24350 + 0.4))}), listed({Value(0.3), Value((top2_24350 + 2.4))}), listed({Value((w_24358 - 0.4)), Value((top2_24350 + 2.7))}), listed({Value((w_24358 - 0.4)), Value((top2_24350 + 0.4))})}), ({ const Value t45744 = K_24339; ({ const Value t45745[] = {({ const Value t45746 = K_24339; ({ const Value t45747[] = {({ const Value t45748 = L3_24346; ({ const Value t45749[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t45748, NM(267), SITE(29115), t45749, uint32_t(1)); }); }), get(L3_24346, NM(78), SITE(29116)), Value(0.3)}; invoke(t45746, NM(234), SITE(29117), t45747, uint32_t(3)); }); })}; invoke(t45744, NM(233), SITE(29118), t45745, uint32_t(1)); }); })}; invoke(t45742, NM(245), SITE(29119), t45743, uint32_t(2)); }); });
(void)({ const Value t45750 = P14_24340; ({ const Value t45751[] = {listed({listed({Value((-0.2)), Value((top2_24350 + 2.3))}), listed({Value((-0.2)), Value((top2_24350 + 2.5))}), listed({Value(w_24358), Value((top2_24350 + 2.9))}), listed({Value(w_24358), Value((top2_24350 + 2.7))})}), ({ const Value t45752[] = {({ Value t45754 = G.TIN2_2276; element(t45754, double(i32((num(({ const Value t45753[] = {Value(9.0)}; call(r_24341, undefined, t45753, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24342, undefined, t45752, uint32_t(1)); })}; invoke(t45750, NM(245), SITE(29120), t45751, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45755 = P14_24340; ({ const Value t45756[] = {listed({listed({listed({Value(0.8), Value((top2_24350 + 0.4))}), listed({Value(0.8), Value((top2_24350 + 3.4))})}), listed({listed({Value(0.3), Value((top2_24350 + 3.0))}), listed({Value(1.4), Value((top2_24350 + 3.0))})}), listed({listed({Value(0.4), Value((top2_24350 + 2.6))}), listed({Value(1.3), Value((top2_24350 + 2.6))})})})}; invoke(t45755, NM(246), SITE(29121), t45756, uint32_t(1)); }); });
}
}
}
}
{ double e_24361 = 1.0;
for (; (e_24361 < fl_24347); (e_24361 = (e_24361 + 1.0))) {
{
double y_24362 = (H0_24348 + ((e_24361 - 1.0) * h4_24349)); Value k_24363 = ({ const Value t45758[] = {Value((20.0 + e_24361))}; call(r_24341, undefined, t45758, uint32_t(1)); });
if (less(k_24363, Value(0.55), 0)) {
{
(void)({ const Value t45759 = P14_24340; ({ const Value t45760[] = {Value(0.7), Value((y_24362 + 0.15)), Value((w_24358 - 1.4)), Value(2.35), ({ const Value t45761[] = {K_24339, ({ const Value t45762[] = {Value((30.0 + e_24361))}; call(r_24341, undefined, t45762, uint32_t(1)); }), (less(({ const Value t45763[] = {Value((34.0 + e_24361))}; call(r_24341, undefined, t45763, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM12_2229)}; call(G.pane3_2237, undefined, t45761, uint32_t(3)); })}; invoke(t45759, NM(82), SITE(29122), t45760, uint32_t(5)); }); });
if (big3_24354) {
(void)({ const Value t45764 = P14_24340; ({ const Value t45765[] = {listed({listed({listed({Value((w_24358 / 2.0)), Value((y_24362 + 0.15))}), listed({Value((w_24358 / 2.0)), Value((y_24362 + 2.5))})})}), ({ const Value t45766 = K_24339; ({ const Value t45767[] = {G.BLACK11_2230, Value(0.35)}; invoke(t45766, NM(233), SITE(29123), t45767, uint32_t(2)); }); }), Value(0.7)}; invoke(t45764, NM(246), SITE(29124), t45765, uint32_t(3)); }); });
}
(void)({ const Value t45768 = P14_24340; ({ const Value t45769[] = {Value((-0.12)), Value((y_24362 - 0.08)), Value((w_24358 + 0.24)), Value(0.2), trim_24352}; invoke(t45768, NM(82), SITE(29125), t45769, uint32_t(5)); }); });
Value l_24364 = listed({listed({listed({Value(0.05), Value((y_24362 + 0.95))}), listed({Value((w_24358 - 0.05)), Value((y_24362 + 0.95))})})});
if (big3_24354) {
{ double q2_24365 = 0.0;
for (; (q2_24365 < 9.0); (q2_24365 = (q2_24365 + 1.0))) {
(void)({ const Value t45771 = l_24364; ({ const Value t45772[] = {listed({listed({Value((0.1 + ((q2_24365 * (w_24358 - 0.2)) / 8.0))), Value((y_24362 + 0.1))}), listed({Value((0.1 + ((q2_24365 * (w_24358 - 0.2)) / 8.0))), Value((y_24362 + 0.95))})})}; invoke(t45771, NM(2), SITE(29126), t45772, uint32_t(1)); }); });
} }
}
(void)({ const Value t45773 = P14_24340; ({ const Value t45774[] = {l_24364, (less(k_24363, Value(0.3), 0) ? trim_24352 : dark5_24353), Value(0.8)}; invoke(t45773, NM(246), SITE(29127), t45774, uint32_t(3)); }); });
if (less(({ const Value t45775[] = {Value((40.0 + e_24361))}; call(r_24341, undefined, t45775, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_24366 = (0.8 + (2.4 * num(({ const Value t45776[] = {Value((44.0 + e_24361))}; call(r_24341, undefined, t45776, uint32_t(1)); }))));
(void)({ const Value t45777 = P14_24340; ({ const Value t45778[] = {({ const Value t45779[] = {Value((e_24361 + (9.0 * k5_24359))), Value(x_24366), Value((y_24362 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t45779, uint32_t(7)); }), ({ const Value t45780[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_24342, undefined, t45780, uint32_t(1)); }), Value(big3_24354)}; invoke(t45777, NM(245), SITE(29128), t45778, uint32_t(3)); }); });
(void)({ const Value t45781 = P14_24340; ({ const Value t45782[] = {Value((x_24366 - 0.42)), Value((y_24362 + 0.62)), Value(0.84), Value(0.3), ({ const Value t45783[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_24342, undefined, t45783, uint32_t(1)); }), Value(big3_24354)}; invoke(t45781, NM(82), SITE(29129), t45782, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t45784 = P14_24340; ({ const Value t45785[] = {Value(0.8), Value((y_24362 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45786[] = {K_24339, ({ const Value t45787[] = {Value((30.0 + e_24361))}; call(r_24341, undefined, t45787, uint32_t(1)); })}; call(G.pane3_2237, undefined, t45786, uint32_t(2)); })}; invoke(t45784, NM(82), SITE(29130), t45785, uint32_t(5)); }); });
(void)({ const Value t45788 = P14_24340; ({ const Value t45789[] = {Value((w_24358 - 2.0)), Value((y_24362 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45790[] = {K_24339, ({ const Value t45791[] = {Value((38.0 + e_24361))}; call(r_24341, undefined, t45791, uint32_t(1)); })}; call(G.pane3_2237, undefined, t45790, uint32_t(2)); })}; invoke(t45788, NM(82), SITE(29131), t45789, uint32_t(5)); }); });
if (less(({ const Value t45792[] = {Value((48.0 + e_24361))}; call(r_24341, undefined, t45792, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45793 = P14_24340; ({ const Value t45794[] = {Value(((w_24358 / 2.0) - 0.4)), Value((y_24362 + 0.3)), Value(0.8), Value(0.5), ({ const Value t45795[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_24342, undefined, t45795, uint32_t(1)); })}; invoke(t45793, NM(82), SITE(29132), t45794, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t45796[] = {Value((52.0 + e_24361))}; call(r_24341, undefined, t45796, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_24367 = 0.0;
for (; (q2_24367 < 4.0); (q2_24367 = (q2_24367 + 1.0))) {
(void)({ const Value t45798 = P14_24340; ({ const Value t45799[] = {Value((1.0 + (q2_24367 * 0.7))), Value((y_24362 + 0.5)), Value(0.45), Value(0.6), ({ const Value t45800[] = {({ Value t45801 = G.FRUIT3_2291; element(t45801, Jmod((k5_24359 + q2_24367), 5.0)); })}; call(mat5_24342, undefined, t45800, uint32_t(1)); }), Value(false)}; invoke(t45798, NM(82), SITE(29133), t45799, uint32_t(6)); }); });
} }
}
}
} }
if (open11_24356) {
{
(void)({ const Value t45802 = P14_24340; ({ const Value t45803[] = {Value(0.25), Value(0.1), Value((w_24358 - 0.5)), Value(2.55), ({ const Value t45804 = K_24339; ({ const Value t45805[] = {({ const Value t45806 = K_24339; ({ const Value t45807[] = {({ const Value t45808 = L3_24346; ({ const Value t45809[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t45808, NM(267), SITE(29134), t45809, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_24346, NM(203), SITE(29135)))))}; invoke(t45806, NM(234), SITE(29136), t45807, uint32_t(3)); }); })}; invoke(t45804, NM(233), SITE(29137), t45805, uint32_t(1)); }); })}; invoke(t45802, NM(82), SITE(29138), t45803, uint32_t(5)); }); });
{ double q2_24368 = 0.0;
for (; (q2_24368 < 7.0); (q2_24368 = (q2_24368 + 1.0))) {
(void)({ const Value t45811 = P14_24340; ({ const Value t45812[] = {Value((0.45 + (q2_24368 * 0.62))), Value((0.1 + (less(({ const Value t45813[] = {Value(10.0)}; call(r_24341, undefined, t45813, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_24368) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t45814[] = {i_24343, Value(q2_24368), Value(5.0)}; call(G.hash_224, undefined, t45814, uint32_t(3)); }))))), ({ const Value t45815[] = {({ Value t45816 = G.FRUIT3_2291; element(t45816, Jmod((k5_24359 + (q2_24368 * 3.0)), 5.0)); })}; call(mat5_24342, undefined, t45815, uint32_t(1)); }), Value(false)}; invoke(t45811, NM(82), SITE(29139), t45812, uint32_t(6)); }); });
} }
if (less(({ const Value t45817[] = {Value(11.0)}; call(r_24341, undefined, t45817, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45818 = K_24339; ({ const Value t45819[] = {add(X_24345, Value((w_24358 * 0.6))), Value(60.0), ({ Obj* t45820 = object(3); copyInto(t45820, ({ const Value t45821 = K_24339; ({ const Value t45822[] = {i_24343}; invoke(t45821, NM(353), SITE(29140), t45822, uint32_t(1)); }); })); t45820->put(NM(113), (less(({ const Value t45823[] = {Value(12.0)}; call(r_24341, undefined, t45823, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61))); t45820->put(NM(114), Value((less(({ const Value t45824[] = {Value(13.0)}; call(r_24341, undefined, t45824, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45820}; })}; invoke(t45818, NM(125), SITE(29141), t45819, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45825 = P14_24340; ({ const Value t45826[] = {Value(0.25), Value(0.1), Value((w_24358 - 0.5)), Value(2.55), ({ const Value t45827[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_24342, undefined, t45827, uint32_t(1)); })}; invoke(t45825, NM(82), SITE(29142), t45826, uint32_t(5)); }); });
if (big3_24354) {
(void)({ const Value t45828 = P14_24340; ({ const Value t45829[] = {({ const Value t45830 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t45831[] = {Value(function(w2777, "", 1, {Value(w_24358)}, 2))}; invoke(t45830, NM(16), SITE(29143), t45831, uint32_t(1)); }); }), ({ const Value t45832 = K_24339; ({ const Value t45833[] = {G.BLACK11_2230, Value(0.22)}; invoke(t45832, NM(233), SITE(29144), t45833, uint32_t(2)); }); }), Value(0.6)}; invoke(t45828, NM(246), SITE(29145), t45829, uint32_t(3)); }); });
}
}
}
(void)({ const Value t45834[] = {K_24339, P14_24340, Value((-0.1)), Value((w_24358 + 0.2)), Value(2.72), ({ const Value t45835[] = {({ Value t45837 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t45837, double(i32((num(({ const Value t45836[] = {Value(14.0)}; call(r_24341, undefined, t45836, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24342, undefined, t45835, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2293, undefined, t45834, uint32_t(7)); });
Value name_24360 = ({ Value t45838 = get(G.SIGNS2_2274, NM(360), SITE(29146)); element(t45838, Jmod((Jmod((num(i_24343) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t45839[] = {Value(16.0)}; call(r_24341, undefined, t45839, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_24370 = double(i32((num(({ const Value t45840[] = {Value(17.0)}; call(r_24341, undefined, t45840, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t45841 = P14_24340; ({ const Value t45842[] = {Value(0.2), Value(3.02), Value((w_24358 - 0.4)), Value(0.72), ({ const Value t45843[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_24370)}; call(mat5_24342, undefined, t45843, uint32_t(1)); })}; invoke(t45841, NM(82), SITE(29147), t45842, uint32_t(5)); }); });
if (less(({ const Value t45844[] = {Value(18.0)}; call(r_24341, undefined, t45844, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45845[] = {K_24339, P14_24340, name_24360, Value((w_24358 / 2.0)), Value(3.18), Value(0.52), ({ const Value t45846 = K_24339; ({ const Value t45847[] = {((kb_24370 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_24357, ({ const Value t45848[] = {get(L3_24346, NM(203), SITE(29148)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t45848, uint32_t(3)); })}; invoke(t45846, NM(234), SITE(29149), t45847, uint32_t(3)); }); }), Value((open11_24356 ? 1.0 : 0.2))}; call(G.neonText2_2241, undefined, t45845, uint32_t(8)); });
} else {
(void)({ const Value t45849 = P14_24340; ({ const Value t45850[] = {name_24360, Value((w_24358 / 2.0)), Value(3.18), Value(0.5), ({ const Value t45851 = K_24339; ({ const Value t45852[] = {({ const Value t45853 = K_24339; ({ const Value t45854[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t45855 = K_24339; ({ const Value t45856[] = {G.WARM12_2229, G.WHITE12_2228, Value(0.4)}; invoke(t45855, NM(234), SITE(29150), t45856, uint32_t(3)); }); }), (open11_24356 ? get(L3_24346, NM(203), SITE(29151)) : Value(0.0))}; invoke(t45853, NM(234), SITE(29152), t45854, uint32_t(3)); }); }), Value(0.95)}; invoke(t45851, NM(233), SITE(29153), t45852, uint32_t(2)); }); })}; invoke(t45849, NM(37), SITE(29154), t45850, uint32_t(5)); }); });
}
}
}
if (((fl_24347 > 2.0) && less(({ const Value t45857[] = {Value(19.0)}; call(r_24341, undefined, t45857, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_24371 = ({ Value t45858 = get(G.SIGNS2_2274, NM(999), SITE(29155)); element(t45858, Jmod((Jmod((num(i_24343) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_24372 = Jmin(num(lengthOf(T4_24371, SITE(29156))), 8.0); double sh3_24373 = 0.72; double y_24374 = (top2_24350 - 0.4); double on13_24375 = ((less(({ const Value t45859[] = {i_24343, Value(3.0)}; call(G.hash_224, undefined, t45859, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t45860[] = {i_24343, Value(std::floor((num(get(K_24339, NM(123), SITE(29157))) * 8.0)))}; call(G.hash_224, undefined, t45860, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t45861 = P14_24340; ({ const Value t45862[] = {Value((w_24358 - 0.95)), Value(((y_24374 - (n3_24372 * sh3_24373)) - 0.3)), Value(0.95), Value(((n3_24372 * sh3_24373) + 0.5)), ({ const Value t45863[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_24342, undefined, t45863, uint32_t(1)); })}; invoke(t45861, NM(82), SITE(29158), t45862, uint32_t(5)); }); });
{ double q2_24376 = 0.0;
for (; (q2_24376 < n3_24372); (q2_24376 = (q2_24376 + 1.0))) {
(void)({ const Value t45865[] = {K_24339, P14_24340, ({ const Value t45866 = element(T4_24371, q2_24376); invoke(t45866, NM(1561), SITE(29159), nullptr, uint32_t(0)); }), Value((w_24358 - 0.48)), Value(((y_24374 - ((q2_24376 + 1.0) * sh3_24373)) + 0.12)), Value(0.66), col_24357, Value(on13_24375)}; call(G.neonText2_2241, undefined, t45865, uint32_t(8)); });
} }
(void)({ const Value t45867[] = {K_24339, P14_24340, listed({listed({listed({Value((w_24358 - 0.95)), Value(((y_24374 - (n3_24372 * sh3_24373)) - 0.3))}), listed({Value((w_24358 - 0.95)), Value((y_24374 + 0.2))}), listed({Value(w_24358), Value((y_24374 + 0.2))}), listed({Value(w_24358), Value(((y_24374 - (n3_24372 * sh3_24373)) - 0.3))}), listed({Value((w_24358 - 0.95)), Value(((y_24374 - (n3_24372 * sh3_24373)) - 0.3))})})}), ({ Value t45870 = G.NEON3_2233; element(t45870, ({ Value t45869 = G.COLS3_2234; element(t45869, double(i32((num(({ const Value t45868[] = {Value(25.0)}; call(r_24341, undefined, t45868, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_24375)}; call(G.tube4_2240, undefined, t45867, uint32_t(6)); });
(void)({ const Value t45871[] = {K_24339, ({ const Value t45872 = P14_24340; ({ const Value t45873[] = {Value((w_24358 - 0.5))}; invoke(t45872, NM(83), SITE(29160), t45873, uint32_t(1)); }); }), ({ const Value t45874 = P14_24340; ({ const Value t45875[] = {Value((y_24374 - ((n3_24372 * sh3_24373) / 2.0)))}; invoke(t45874, NM(241), SITE(29161), t45875, uint32_t(1)); }); }), Value((5.0 * num(get(P14_24340, NM(235), SITE(29162))))), col_24357, Value(((0.3 * num(get(L3_24346, NM(203), SITE(29163)))) * on13_24375))}; call(G.glow2_2239, undefined, t45871, uint32_t(6)); });
}
}
return undefined;
}
// function 77339
Value w2845(const Call& c) { (void)c;   const Value c2_24962 = c.fn->held_()[0];   
return ({ const Value t47180 = c2_24962; invoke(t47180, NM(161), SITE(29897), nullptr, uint32_t(0)); });
}
// barerows 77393
Value f2849(Value c2_25055, Value rows3_25056, double m3_25057, double mb_25058, Value col_25059) { 
(void)({ const Value t47249 = col_25059; set(c2_25055, NM(158), t47249, SITE(29941)); t47249; });
(void)({ const Value t47250 = c2_25055; invoke(t47250, NM(159), SITE(29942), nullptr, uint32_t(0)); });
for (Walk t47251(rows3_25056); t47251.next();) { const Value t47252 = listOf(t47251.now()); Value x_25060 = element(t47252, 0.0); Value y_25061 = element(t47252, 1.0); Value xb_25062 = element(t47252, 2.0); Value yb_25063 = element(t47252, 3.0);
{
(void)({ const Value t47253 = c2_25055; ({ const Value t47254[] = {x_25060, y_25061}; invoke(t47253, NM(166), SITE(29943), t47254, uint32_t(2)); }); });
(void)({ const Value t47255 = c2_25055; ({ const Value t47256[] = {x_25060, Value((num(y_25061) - (1.5 * m3_25057)))}; invoke(t47255, NM(165), SITE(29944), t47256, uint32_t(2)); }); });
(void)({ const Value t47257 = c2_25055; ({ const Value t47258[] = {xb_25062, yb_25063}; invoke(t47257, NM(166), SITE(29945), t47258, uint32_t(2)); }); });
(void)({ const Value t47259 = c2_25055; ({ const Value t47260[] = {xb_25062, Value((num(yb_25063) - (1.5 * mb_25058)))}; invoke(t47259, NM(165), SITE(29946), t47260, uint32_t(2)); }); });
}
}
(void)({ const double t47261 = Jmax(0.7, (0.11 * m3_25057)); set(c2_25055, NM(162), Value(t47261), SITE(29947)); t47261; });
(void)({ const Value t47262 = c2_25055; invoke(t47262, NM(163), SITE(29948), nullptr, uint32_t(0)); });
(void)({ const Value t47263 = c2_25055; invoke(t47263, NM(159), SITE(29949), nullptr, uint32_t(0)); });
for (Walk t47264(rows3_25056); t47264.next();) { const Value t47265 = listOf(t47264.now()); Value x_25064 = element(t47265, 0.0); Value y_25065 = element(t47265, 1.0); Value xb_25066 = element(t47265, 2.0); Value yb_25067 = element(t47265, 3.0);
for (Walk t47266(((m3_25057 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47266.next();) { Value h4_25068 = t47266.now();
{
(void)({ const Value t47267 = c2_25055; ({ const Value t47268[] = {x_25064, Value((num(y_25065) - (num(h4_25068) * m3_25057)))}; invoke(t47267, NM(166), SITE(29950), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = c2_25055; ({ const Value t47270[] = {xb_25066, Value((num(yb_25067) - (num(h4_25068) * mb_25058)))}; invoke(t47269, NM(165), SITE(29951), t47270, uint32_t(2)); }); });
}
}
}
(void)({ const double t47271 = Jmax(0.4, (0.025 * m3_25057)); set(c2_25055, NM(162), Value(t47271), SITE(29952)); t47271; });
(void)({ const Value t47272 = c2_25055; invoke(t47272, NM(163), SITE(29953), nullptr, uint32_t(0)); });
(void)({ const Value t47273 = c2_25055; invoke(t47273, NM(159), SITE(29954), nullptr, uint32_t(0)); });
for (Walk t47274(rows3_25056); t47274.next();) { const Value t47275 = listOf(t47274.now()); Value x_25069 = element(t47275, 0.0); Value y_25070 = element(t47275, 1.0); Value xb_25071 = element(t47275, 2.0); Value yb_25072 = element(t47275, 3.0);
{ double e_25073 = 1.0;
for (; (e_25073 < 9.0); (e_25073 = (e_25073 + 1.0))) {
{
double u_25074 = (e_25073 / 9.0); double w_25075 = ((u_25074 * mb_25058) / ((m3_25057 * (1.0 - u_25074)) + (u_25074 * mb_25058))); double s2_25076 = ((m3_25057 * (1.0 - w_25075)) + (mb_25058 * w_25075)); Value X_25077 = add(x_25069, Value(((num(xb_25071) - num(x_25069)) * w_25075))); Value Y_25078 = add(y_25070, Value(((num(yb_25072) - num(y_25070)) * w_25075))); double d_25079 = ((truthy(double(i32(e_25073) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25076);
(void)({ const Value t47277 = c2_25055; ({ const Value t47278[] = {X_25077, Y_25078}; invoke(t47277, NM(166), SITE(29955), t47278, uint32_t(2)); }); });
(void)({ const Value t47279 = c2_25055; ({ const Value t47280[] = {Value((num(X_25077) - (d_25079 * 0.4))), Value((num(Y_25078) - (0.45 * s2_25076)))}; invoke(t47279, NM(165), SITE(29956), t47280, uint32_t(2)); }); });
(void)({ const Value t47281 = c2_25055; ({ const Value t47282[] = {add(X_25077, Value(d_25079)), Value((num(Y_25078) - (0.8 * s2_25076)))}; invoke(t47281, NM(165), SITE(29957), t47282, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47283 = Jmax(0.5, (0.08 * m3_25057)); set(c2_25055, NM(162), Value(t47283), SITE(29958)); t47283; });
(void)({ const Value t47284 = c2_25055; invoke(t47284, NM(163), SITE(29959), nullptr, uint32_t(0)); });
return undefined;
}
// robed 78362
Value f2881(Value K_25310, Value X_25311, Value z_25312, Value i_25313, Value dir_25314, Value walk5_25315) { Globals& G = *now_; if (missing(dir_25314)) dir_25314 = Value(1.0); 
double s2_25316 = (equal(walk5_25315, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25315)) * 0.07)); Value q2_25317 = ({ Value t47843 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47843, Jmod(double(i32(num(i_25313)) & i32(255.0)), 6.0)); });
(void)({ const Value t47844 = K_25310; ({ const Value t47845[] = {X_25311, z_25312, ({ Obj* t47846 = object(4); copyInto(t47846, ({ const Value t47847 = K_25310; ({ const Value t47848[] = {i_25313}; invoke(t47847, NM(353), SITE(30212), t47848, uint32_t(1)); }); })); t47846->put(NM(114), dir_25314); t47846->put(NM(111), walk5_25315); t47846->put(NM(131), TX(2042)); Value{t47846}; })}; invoke(t47844, NM(125), SITE(30213), t47845, uint32_t(3)); }); });
Value P14_25318 = ({ const Value t47849[] = {K_25310, X_25311, z_25312, dir_25314, listed({listed({Value(((-0.27) - s2_25316)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25316)), Value(0.1)})}), q2_25317}; call(G.cloth_2372, undefined, t47849, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25313)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25318, NM(235), SITE(30214)), Value(3.0), 1))) {
(void)({ const Value t47850 = P14_25318; ({ const Value t47851[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47852 = K_25310; ({ const Value t47853[] = {({ const Value t47854 = K_25310; ({ const Value t47855[] = {({ const Value t47856 = get(K_25310, NM(171), SITE(30215)); ({ const Value t47857[] = {(truthy(Jmod(double(i32(num(i_25313)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25317)}; invoke(t47856, NM(267), SITE(30216), t47857, uint32_t(1)); }); }), get(get(K_25310, NM(171), SITE(30217)), NM(78), SITE(30218)), Value((0.3 * num(get(get(K_25310, NM(171), SITE(30219)), NM(203), SITE(30220)))))}; invoke(t47854, NM(234), SITE(30221), t47855, uint32_t(3)); }); })}; invoke(t47852, NM(233), SITE(30222), t47853, uint32_t(1)); }); })}; invoke(t47850, NM(245), SITE(30223), t47851, uint32_t(2)); }); });
}
return undefined;
}
// thicket 81549
Value f2889(Value K_25388, Value n3_25389, Value z_25390, Value i0_25391, Value N8_25392, Value x02_25393, Value dx_25394, Value SP_25395, Value Y_25396) { Globals& G = *now_; 
const Value t48033 = K_25388; needObject(t48033); Value c2_25397 = get(t48033, NM(128), SITE(30309)); Value css12_25398 = get(t48033, NM(233), SITE(30310)); Value L3_25399 = get(t48033, NM(171), SITE(30311)); Value PY_25400 = get(t48033, NM(297), SITE(30312)); Value land_25401 = get(t48033, NM(78), SITE(30313)); Value world_25402 = get(t48033, NM(119), SITE(30314)); Value f3_25403 = get(t48033, NM(181), SITE(30315)); Value dz_25404 = get(t48033, NM(285), SITE(30316)); double m3_25405 = (num(f3_25403) / num(add(z_25390, dz_25404))); Value q2_25406 = element(get(land_25401, NM(608), SITE(30317)), n3_25389); Value base10_25407 = ({ const Value t48034[] = {Value(0.0), z_25390}; call(PY_25400, undefined, t48034, uint32_t(2)); }); Value col_25408 = ({ const Value t48035 = K_25388; ({ const Value t48036[] = {z_25390, ({ const Value t48037 = L3_25399; ({ const Value t48038[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48037, NM(267), SITE(30318), t48038, uint32_t(1)); }); })}; invoke(t48035, NM(284), SITE(30319), t48036, uint32_t(2)); }); }); Value foot_2_25409 = ({ const Value t48039 = K_25388; ({ const Value t48040[] = {z_25390, ({ const Value t48041 = K_25388; ({ const Value t48042[] = {({ const Value t48043 = L3_25399; ({ const Value t48044[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48043, NM(267), SITE(30320), t48044, uint32_t(1)); }); }), G.BLACK14_2467, Value(0.2)}; invoke(t48041, NM(234), SITE(30321), t48042, uint32_t(3)); }); })}; invoke(t48039, NM(284), SITE(30322), t48040, uint32_t(2)); }); });
Box* l_25410 = box(Value(array()));

{ double i_25413 = 0.0;
for (; less(Value(i_25413), N8_25392, 0); (i_25413 = (i_25413 + 1.0))) {
{
Value h4_25414 = ({ Value t48048 = get(q2_25406, NM(182), SITE(30323)); element(t48048, ({ const Value t48046 = land_25401; ({ const Value t48047[] = {n3_25389, f3_25403, add(i0_25391, Value(i_25413))}; invoke(t48046, NM(1378), SITE(30324), t48047, uint32_t(3)); }); })); }); double X_25415 = (num(add(i0_25391, Value(i_25413))) * num(dx_25394));
if ((less(h4_25414, Value(0.2), 1) && less(({ Value t48051 = ({ const Value t48049[] = {K_25388, Value(X_25415), TX(2043)}; call(G.share3_2501, undefined, t48049, uint32_t(3)); }); add(t48051, ({ const Value t48050[] = {K_25388, Value(X_25415), TX(2044)}; call(G.share3_2501, undefined, t48050, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48052 = l_25410->v; ({ const Value t48053[] = {listed({add(x02_25393, Value((i_25413 * num(SP_25395)))), ({ const Value t48054[] = {add(h4_25414, Value(({ Value t48058 = element(G.WALL2_2502, z_25390); (num(t48058) * ({ double t48057 = (0.55 + (0.5 * num(({ const Value t48055[] = {get(world_25402, NM(106), SITE(30325)), add(Value(1640.0), n3_25389), Value((num(add(i0_25391, Value(i_25413))) / 5.0))}; call(G.noise_225, undefined, t48055, uint32_t(3)); })))); (t48057 + (0.22 * num(({ const Value t48056[] = {get(world_25402, NM(106), SITE(30326)), Value(1641.0), add(i0_25391, Value(i_25413)), n3_25389}; call(G.hash_224, undefined, t48056, uint32_t(4)); })))); })); }))), z_25390}; call(PY_25400, undefined, t48054, uint32_t(2)); })})}; invoke(t48052, NM(2), SITE(30327), t48053, uint32_t(1)); }); });
} else {
(void)f2890(l_25410, c2_25397, base10_25407, css12_25398, col_25408, K_25388, L3_25399, z_25390, foot_2_25409, m3_25405);
}
}
} }
(void)f2890(l_25410, c2_25397, base10_25407, css12_25398, col_25408, K_25388, L3_25399, z_25390, foot_2_25409, m3_25405);
return undefined;
}
// function 89780
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const double z_27404 = num(c.fn->held_()[0]); const double d_27405 = num(c.fn->held_()[1]);  Value k_27412 = c[0]; Value q2_27413 = c[1]; 
return f3146(k_27412, ({ Obj* t52717 = object(2); copyInto(t52717, q2_27413); t52717->put(NM(106), Value(G.LUCKY_2769)); Value{t52717}; }), z_27404, d_27405, 0.0, 1000000000.0);
}
// before 90565
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27969 = c.fn->held_()[0]; const double v_27966 = num(c.fn->held_()[1]);  Value q2_27970 = c[0]; 
return ({ Obj* t53950 = object(13); copyInto(t53950, q2_27970); t53950->put(NM(438), ({ 0.0; undefined; })); t53950->put(NM(1620), get(q2_27970, NM(324), SITE(33914))); t53950->put(NM(324), ({ const Value t53951[] = {({ const Value t53952[] = {Value((-12.0)), Value(Jmax(num(get(q2_27970, NM(324), SITE(33915))), 34.0)), ({ const Value t53953[] = {get(q2_27970, NM(324), SITE(33916)), Value((-1.5)), Value(1.1)}; call(G.ease_223, undefined, t53953, uint32_t(3)); })}; call(G.mix3_221, undefined, t53952, uint32_t(3)); }), sun_27969, Value(v_27966)}; call(G.mix3_221, undefined, t53951, uint32_t(3)); })); t53950->put(NM(186), Value((0.9 * v_27966))); t53950->put(NM(365), Value(0.1)); t53950->put(NM(103), Value(0.0)); t53950->put(NM(488), Value(0.0)); t53950->put(NM(1145), Value(0.0)); t53950->put(NM(189), Value(0.0)); t53950->put(NM(428), Value(0.0)); t53950->put(NM(325), ({ const Value t53954[] = {Value(Jmax(num(({ const Value t53955 = get(q2_27970, NM(325), SITE(33917)); truthy(t53955) ? t53955 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27966)}; call(G.mix3_221, undefined, t53954, uint32_t(3)); })); t53950->put(NM(184), get(q2_27970, NM(184), SITE(33918))); Value{t53950}; });
}
// tone 91626
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28517 = c.fn->held_()[0];  Value v_28521 = c[0]; 
return ({ const Value t55138[] = {K_28517, ({ const Value t55139[] = {v_28521}; call(G.hexa_2828, undefined, t55139, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2813, undefined, t55138, uint32_t(3)); });
}
// span7 92767
Value f3330(double G16_28793, Value K_28730, Value PX_28744, Value z_28732, Value box10_28749, Value dz_28743, Value f3_28742, Value right_28748) { 
return listed({Value((std::floor((({ Value t55843 = get(K_28730, NM(77), SITE(35045)); (num(t55843) - (({ double t55842 = ({ Value t55841 = ({ const Value t55840[] = {get(K_28730, NM(77), SITE(35046)), z_28732}; call(PX_28744, undefined, t55840, uint32_t(2)); }); (num(t55841) - num(get(box10_28749, NM(7), SITE(35047)))); }); (t55842 * num(add(z_28732, dz_28743))); }) / num(f3_28742))); }) / G16_28793)) - 2.0)), Value((std::ceil((num(({ Value t55846 = get(K_28730, NM(77), SITE(35048)); add(t55846, Value((({ double t55845 = (num(right_28748) - num(({ const Value t55844[] = {get(K_28730, NM(77), SITE(35049)), z_28732}; call(PX_28744, undefined, t55844, uint32_t(2)); }))); (t55845 * num(add(z_28732, dz_28743))); }) / num(f3_28742)))); })) / G16_28793)) + 2.0))});
}
// street5 94810
Value f3414(Value K_29446, double Z6_29447, double G16_29448, Value looks_29449, Value draw4_29450, Value o_29451) { Globals& G = *now_; if (missing(o_29451)) o_29451 = Value(object()); 
const Value t57066 = K_29446; needObject(t57066); Value world_29452 = get(t57066, NM(119), SITE(35811)); Value box10_29453 = get(t57066, NM(82), SITE(35812)); Value right_29454 = get(t57066, NM(300), SITE(35813)); Value PX_29455 = get(t57066, NM(296), SITE(35814)); Value PY_29456 = get(t57066, NM(297), SITE(35815)); Value f3_29457 = get(t57066, NM(181), SITE(35816)); Value dz_29458 = get(t57066, NM(285), SITE(35817)); Value s2_29459 = get(t57066, NM(77), SITE(35818)); Value around_29460 = get(t57066, NM(197), SITE(35819)); Value clearOf_29461 = get(t57066, NM(305), SITE(35820)); Value c2_29462 = get(t57066, NM(128), SITE(35821)); double m3_29463 = (num(f3_29457) / num(add(Value(Z6_29447), dz_29458))); double a2_29464 = (std::floor(((num(s2_29459) - ((({ Value t57068 = ({ const Value t57067[] = {s2_29459, Value(Z6_29447)}; call(PX_29455, undefined, t57067, uint32_t(2)); }); (num(t57068) - num(get(box10_29453, NM(7), SITE(35822)))); }) + 30.0) / m3_29463)) / G16_29448)) - 1.0); double b_29465 = std::ceil((num(add(s2_29459, Value((((num(right_29454) - num(({ const Value t57069[] = {s2_29459, Value(Z6_29447)}; call(PX_29455, undefined, t57069, uint32_t(2)); }))) + 30.0) / m3_29463)))) / G16_29448)); Value ink_29466 = ({ const Value t57070 = K_29446; ({ const Value t57071[] = {get(K_29446, NM(48), SITE(35823)), Value(0.5)}; invoke(t57070, NM(233), SITE(35824), t57071, uint32_t(2)); }); }); Value B12_29467 = get(get(get(K_29446, NM(119), SITE(35825)), NM(78), SITE(35826)), NM(974), SITE(35827)); Value sights8_29468 = ({ const Value t57072 = around_29460; ({ const Value t57073[] = {Value(function(w3415, "", 1, {}, 2))}; invoke(t57072, NM(52), SITE(35828), t57073, uint32_t(1)); }); });
(void)({ const double t57074 = 0.8; set(c2_29462, NM(162), Value(t57074), SITE(35829)); t57074; });
for (Walk t57075(({ const Value t57078 = ({ const Value t57076 = global(NM(154), SITE(35830)); ({ const Value t57077[] = {made(SHAPE(11), {Value(((b_29465 - a2_29464) + 1.0))}), Value(function(w3416, "", 2, {Value(a2_29464)}, 2))}; invoke(t57076, NM(100), SITE(35831), t57077, uint32_t(2)); }); }); ({ const Value t57079[] = {Value(function(w3417, "", 2, {Value(G16_29448), s2_29459}, 2))}; invoke(t57078, NM(67), SITE(35832), t57079, uint32_t(1)); }); })); t57075.next();) { Value i_29474 = t57075.now();
{
double X_29475 = (num(i_29474) * G16_29448); double mid5_29476 = (X_29475 + (G16_29448 / 2.0)); Value l_29477 = ({ const Value t57080[] = {K_29446, Value(mid5_29476)}; call(G.lookAt2_3019, undefined, t57080, uint32_t(2)); });
if (truthy(({ const Value t57093 = ({ const bool t57087 = ((!truthy(l_29477) || !truthy(({ const Value t57081 = looks_29449; ({ const Value t57082[] = {get(l_29477, NM(91), SITE(35833))}; invoke(t57081, NM(277), SITE(35834), t57082, uint32_t(1)); }); }))) || !truthy(({ const Value t57083[] = {Value(mid5_29476), Value(((G16_29448 / 2.0) + 9.0))}; call(clearOf_29461, undefined, t57083, uint32_t(2)); }))); t57087 ? Value(t57087) : ({ const bool t57086 = !truthy(get(o_29451, NM(270), SITE(35835))); !t57086 ? Value(t57086) : ({ const Value t57084 = sights8_29468; ({ const Value t57085[] = {Value(function(w3418, "", 1, {Value(mid5_29476), B12_29467, Value(G16_29448)}, 2))}; invoke(t57084, NM(55), SITE(35836), t57085, uint32_t(1)); }); }); }); }); truthy(t57093) ? t57093 : ({ Value t57089; t57089 = ({ const Value t57090 = o_29451; const Value t57091 = get(t57090, NM(1635), SITE(35837)); if (t57091.none()) goto L57088; ({ const Value t57092[] = {Value(mid5_29476), l_29477}; call(t57091, t57090, t57092, uint32_t(2)); }); }); L57088: t57089; }); }))) {
continue;
}
Value H6_29478 = ((Z6_29447 < 52.0) ? ({ const Value t57094 = world_29452; ({ const Value t57095[] = {Value(mid5_29476)}; invoke(t57094, NM(40), SITE(35838), t57095, uint32_t(1)); }); }) : Value(({ Value t57100 = ({ const Value t57096 = world_29452; ({ const Value t57097[] = {Value(mid5_29476)}; invoke(t57096, NM(40), SITE(35839), t57097, uint32_t(1)); }); }); Jmin(num(t57100), num(add(({ const Value t57098 = get(K_29446, NM(78), SITE(35840)); ({ const Value t57099[] = {Value(mid5_29476), Value(Z6_29447)}; invoke(t57098, NM(53), SITE(35841), t57099, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57101[] = {K_29446, ({ const Value t57102[] = {K_29446, ({ const Value t57103[] = {Value(X_29475), Value(Z6_29447)}; call(PX_29455, undefined, t57103, uint32_t(2)); }), add(({ const Value t57104[] = {H6_29478, Value(Z6_29447)}; call(PY_29456, undefined, t57104, uint32_t(2)); }), Value(1.0)), Value(m3_29463), ink_29466}; call(G.pen6_2953, undefined, t57102, uint32_t(5)); }), Value(function(w3419, "", 1, {world_29452, Value(Z6_29447), i_29474}, 2)), i_29474, Value(G16_29448), Value(X_29475), l_29477}; call(draw4_29450, undefined, t57101, uint32_t(7)); });
}
}
return undefined;
}
// function 95600
Value w3497(const Call& c) { (void)c;     Value e_30033 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30033) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30033) * 0.7))), Value(1.6)})});
}
// r 95835
Value f3518(double n3_30195, Value world_30177, Box* i_30189) { Globals& G = *now_; 
return ({ const Value t58983[] = {get(world_30177, NM(106), SITE(36719)), Value((4700.0 + n3_30195)), i_30189->v}; call(G.hash_224, undefined, t58983, uint32_t(3)); });
}
// h4 101078
Value f3684(double e_31519, Value sd_31477, double k_31491) { Globals& G = *now_; 
return ({ const Value t62157[] = {sd_31477, Value((763.0 + e_31519)), Value(k_31491)}; call(G.hash_224, undefined, t62157, uint32_t(3)); });
}
// ringP 101875
Value f3723(double i_31803, Value k_31804, Value A3_31746, double am_31753, double half5_31752) { 
const Value t62714 = listOf(element(A3_31746, i_31803)); Value x_31805 = element(t62714, 0.0); Value y_31806 = element(t62714, 1.0); double dx_31807 = (num(x_31805) - am_31753); double dy_31808 = Jmax(0.0, (num(y_31806) - 2.75)); double n3_31809 = ({ const double t62715 = Jhypot((dx_31807 / half5_31752), (dy_31808 / 2.95)); truthy(t62715) ? t62715 : 1.0; }); double nx_31810 = ((dx_31807 / half5_31752) / n3_31809); double ny_31811 = ((dy_31808 / 2.95) / n3_31809); double g_31812 = ({ const double t62716 = Jhypot(nx_31810, ny_31811); truthy(t62716) ? t62716 : 1.0; });
return listed({add(x_31805, Value(((nx_31810 / g_31812) * num(k_31804)))), add(y_31806, Value(((ny_31811 / g_31812) * num(k_31804))))});
}
// function 102401
Value w3790(const Call& c) { (void)c;     Value t_32407 = c[0]; 
return get(t_32407, NM(182), SITE(39002));
}
// away3 102425
bool f3797(double X_32439, Value gone2_32437, double G16_32418) { 
return (std::fabs((X_32439 - num(gone2_32437))) < (G16_32418 * 1.2));
}
// joint3 104679
Value f3827(Value X_32669, double f3_32670, double w_32671, Value out10_32650, Value L3_32651, Value R3_32652) { if (missing(f3_32670)) f3_32670 = 0.62; if (missing(w_32671)) w_32671 = 0.06; 
return ({ const Value t64015 = out10_32650; ({ const Value t64016[] = {made(SHAPE(584), {listed({listed({X_32669, L3_32651}), listed({X_32669, R3_32652})}), Value(w_32671), listed({Value(f3_32670), Value(f3_32670), Value(f3_32670)})})}; invoke(t64015, NM(2), SITE(39231), t64016, uint32_t(1)); }); });
}
// function 107283
Value w3942(const Call& c) { (void)c;   const Value l_33493 = c.fn->held_()[0];  Value i_33508 = c[0]; 
return Value(equal(get(element(l_33493, i_33508), NM(56), SITE(40237)), TX(2416)));
}
// function 107679
Value w4008(const Call& c) { (void)c;   const Value xs_33821 = c.fn->held_()[0];  Value x_33835 = c[0]; Value i_33836 = c[1]; 
return Value((truthy(i_33836) ? (num(x_33835) - num(element(xs_33821, (num(i_33836) - 1.0)))) : 0.0));
}
// sheet 108260
Value w4100(const Call& c) { (void)c;   const Value at14_34340 = c.fn->held_()[0]; const Value f3_34337 = c.fn->held_()[1]; const Value lots_34342 = c.fn->held_()[2]; const Value out10_34331 = c.fn->held_()[3]; const Value off3_34333 = c.fn->held_()[4]; const Value cols_34338 = c.fn->held_()[5]; const Value sc_34329 = c.fn->held_()[6]; const Value mid5_34332 = c.fn->held_()[7]; const double sg_34334 = num(c.fn->held_()[8]); const Value walk5_34336 = c.fn->held_()[9];  Value x_34373 = c[0]; Value b_34374 = c[1]; Value low9_34375 = c[2]; 
Value q2_34376 = f4095(x_34373, b_34374, off3_34333, cols_34338, sc_34329, mid5_34332, sg_34334, out10_34331);
Value y_34377 = Value(0.0);
if (truthy(low9_34375)) {
(void)(y_34377 = f4096(x_34373, b_34374, walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331));
} else {
{
Value s2_34378 = null;
for (Walk t66819(get(f3_34337, NM(183), SITE(41356))); t66819.next();) { Value e_34379 = t66819.now();
if (((less(x_34373, Value((num(get(e_34379, NM(222), SITE(41357))) - 1.0)), 1) && less(x_34373, add(get(e_34379, NM(223), SITE(41358)), Value(1.0)), 0)) && !truthy(({ const Value t66821 = s2_34378; !truthy(t66821) ? t66821 : Value(({ Value t66820 = get(s2_34378, NM(225), SITE(41359)); less(t66820, get(e_34379, NM(225), SITE(41360)), 1); })); })))) {
(void)(s2_34378 = e_34379);
}
}
(void)(y_34377 = ({ const Value t66828 = ({ const Value t66827 = s2_34378; !truthy(t66827) ? t66827 : ({ Value t66823; t66823 = ({ const Value t66826 = ({ const Value t66824 = lots_34342; ({ const Value t66825[] = {get(s2_34378, NM(1727), SITE(41361))}; invoke(t66824, NM(176), SITE(41362), t66825, uint32_t(1)); }); }); if (t66826.none()) goto L66822; element(t66826, 3.0); }); L66822: t66823; }); }); truthy(t66828) ? t66828 : f4096(x_34373, b_34374, walk5_34336, sc_34329, off3_34333, mid5_34332, sg_34334, cols_34338, out10_34331); }));
}
}
return listed({element(q2_34376, 0.0), Value(({ Value t66829 = y_34377; (num(t66829) - num(get(out10_34331, NM(8), SITE(41363)))); })), element(q2_34376, 1.0)});
}
// indoors 109487
Value f4169(Value S37_34770, Value E2_34768, double a2_34757, Value b_34758, Value L3_34753, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { Globals& G = *now_; 
Value R3_34780 = get(S37_34770, NM(249), SITE(42051)); Value y12_34781 = add(E2_34768, Value(12.0)); double y02_34782 = ((-G.BACK2_3506) - 8.0);
{ double X_34783 = a2_34757;
for (; less(Value(X_34783), b_34758, 0); (void)(X_34783 = (X_34783 + 10.0))) {
if ((less(Value(X_34783), y12_34781, 0) && (X_34783 > (y02_34782 - 10.0)))) {
(void)({ double t67948 = X_34783; double t67949 = (X_34783 + 10.0); double t67950 = (G.EL2_3501 - 0.15); double t67951 = (G.ER2_3502 + 0.15); f4191(Value(t67948), Value(t67949), t67950, Value(t67951), R3_34780, f4187(get(S37_34770, NM(651), SITE(42052)), 0.62), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
{ double X_34784 = (std::ceil(((a2_34757 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67953 = X_34784; (t67953 < (num(b_34758) - 0.000001)); }); (void)(X_34784 = (X_34784 + 8.0))) {
{
if ((less(Value(X_34784), y12_34781, 1) || (X_34784 < y02_34782))) {
continue;
}
(void)({ double t67954 = (X_34784 - 0.2); double t67955 = (X_34784 + 0.2); double t67956 = (G.EL2_3501 - 0.15); double t67957 = (G.ER2_3502 + 0.15); double t67958 = (num(R3_34780) - 0.3); f4191(Value(t67954), Value(t67955), t67956, Value(t67957), Value(t67958), f4187(get(S37_34770, NM(651), SITE(42053)), 0.55), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67959 = (X_34784 - 0.2); double t67960 = (X_34784 - 0.2); double t67961 = (G.EL2_3501 - 0.15); double t67962 = (G.ER2_3502 + 0.15); double t67963 = (num(R3_34780) - 0.3); f4190(Value(t67959), Value(t67960), t67961, Value(t67962), t67963, R3_34780, f4187(get(S37_34770, NM(651), SITE(42054)), 0.82), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
for (Walk t67964(listed({Value((-3.7)), Value(0.0)})); t67964.next();) { Value o_34785 = t67964.now();
for (Walk t67965(listed({Value(2.0), Value(6.0)})); t67965.next();) { Value e_34786 = t67965.now();
{
if ((equal(e_34786, Value(6.0)) && less(({ const Value t67966[] = {Value(91.0), Value(X_34784), o_34785}; call(G.hash_224, undefined, t67966, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67967 = (num(add(Value(X_34784), e_34786)) - 0.12); Value t67968 = add(add(Value(X_34784), e_34786), Value(0.12)); double t67969 = (num(o_34785) - 1.15); Value t67970 = add(o_34785, Value(1.15)); double t67971 = (num(R3_34780) - 0.2); double t67972 = (num(R3_34780) - 0.1); f4192(t67967, t67968, t67969, t67970, t67971, t67972, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67973 = (num(add(Value(X_34784), e_34786)) - 0.11); Value t67974 = add(add(Value(X_34784), e_34786), Value(0.11)); double t67975 = (num(o_34785) - 1.13); Value t67976 = add(o_34785, Value(1.13)); double t67977 = (num(R3_34780) - 0.21); f4191(Value(t67973), t67974, t67975, t67976, Value(t67977), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67978 = (num(add(Value(X_34784), e_34786)) - 0.125); double t67979 = (num(add(Value(X_34784), e_34786)) - 0.125); double t67980 = (num(o_34785) - 1.13); Value t67981 = add(o_34785, Value(1.13)); double t67982 = (num(R3_34780) - 0.19); double t67983 = (num(R3_34780) - 0.11); f4190(Value(t67978), Value(t67979), t67980, t67981, t67982, Value(t67983), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
}
}
} }
for (Walk t67984(listed({listed({Value(y02_34782), Value(1.0)}), listed({y12_34781, Value(1.0)})})); t67984.next();) { const Value t67985 = listOf(t67984.now()); Value X_34787 = element(t67985, 0.0); Value k_34788 = element(t67985, 1.0);
if (f4188(X_34787, a2_34757, b_34758)) {
{
double L__34789 = (G.EL2_3501 - 17.2); double R__34790 = (G.ER2_3502 + 17.2);
(void)f4190(X_34787, X_34787, L__34789, Value(R__34790), 0.0, R3_34780, f4187(get(S37_34770, NM(651), SITE(42055)), 1.02), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)({ double t67986 = (num(X_34787) - (0.02 * num(k_34788))); double t67987 = (num(X_34787) - (0.02 * num(k_34788))); f4190(Value(t67986), Value(t67987), L__34789, Value(R__34790), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
{ double i_34791 = 0.0;
for (; (i_34791 < 14.0); (i_34791 = (i_34791 + 1.0))) {
(void)({ const Value t67989 = L3_34753; ({ const Value t67990[] = {({ double t67991 = (num(X_34787) - 0.03); f4186(Value(t67991), Value((L__34789 + (i_34791 * 2.2))), Value(1.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67992 = (num(X_34787) - 0.03); f4186(Value(t67992), Value(((L__34789 + (i_34791 * 2.2)) + 0.8)), Value(1.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67993 = (num(X_34787) - 0.03); f4186(Value(t67993), Value(((L__34789 + (i_34791 * 2.2)) + 1.3)), Value(1.5), out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t67994 = (num(X_34787) - 0.03); f4186(Value(t67994), Value(((L__34789 + (i_34791 * 2.2)) + 0.5)), Value(1.5), out10_34754, cache2_34759, sc_34752, S03_34756); }), G.DARK8_3521, Value(3.0)}; invoke(t67989, NM(1623), SITE(42056), t67990, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// box10 109385
Value f4192(double X02_34897, Value X12_34898, double o0_34899, Value o1_34900, double y02_34901, double y12_34902, Value c2_34903, double k_34904, Value L3_34753, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { Globals& G = *now_; if (missing(k_34904)) k_34904 = 3.0; 
double s2_34905 = ({ const double t68085 = Jsign(({ double t68084 = (num(add(Value(o0_34899), o1_34900)) / 2.0); (t68084 - G.MID2_3507); })); truthy(t68085) ? t68085 : 1.0; }); double i_34906 = ((s2_34905 > 0.0) ? Jmin(o0_34899, num(o1_34900)) : Jmax(o0_34899, num(o1_34900)));
(void)f4190(Value(X02_34897), Value(X02_34897), o0_34899, o1_34900, y02_34901, Value(y12_34902), f4187(c2_34903, 0.86), k_34904, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)f4190(Value(X02_34897), X12_34898, i_34906, Value(i_34906), y02_34901, Value(y12_34902), f4187(c2_34903, 0.76), k_34904, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)f4191(Value(X02_34897), X12_34898, o0_34899, o1_34900, Value(y12_34902), f4187(c2_34903, 1.05), k_34904, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
if ((y02_34901 > 1.7)) {
(void)f4191(Value(X02_34897), X12_34898, o0_34899, o1_34900, Value(y02_34901), f4187(c2_34903, 0.5), k_34904, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
}
return undefined;
}
// at14 109656
Value f4198(double X_35004, Value o_35005, double h4_35006, Value d_35007, Value mid5_34998, double ca_34996, double sa_34997) { 
double n3_35008 = std::exp((-Jpow(((num(o_35005) - num(mid5_34998)) / 1.7), 4.0))); double Q2_35009 = (X_35004 + (num(d_35007) * n3_35008));
return listed({Value(((ca_34996 * num(o_35005)) + (sa_34997 * Q2_35009))), Value(h4_35006), Value(((sa_34997 * num(o_35005)) - (ca_34996 * Q2_35009)))});
}
// paint 109732
Value w4210(const Call& c) { (void)c;   const Value q2_35084 = c.fn->held_()[0]; const Value K_35077 = c.fn->held_()[1]; const Value X_35087 = c.fn->held_()[2]; const Value A3_35075 = c.fn->held_()[3]; const Value tone3_35082 = c.fn->held_()[4]; const Value line8_35081 = c.fn->held_()[5]; const Value st4_35076 = c.fn->held_()[6];   
double z_35090 = (30.0 - num(get(q2_35084, NM(112), SITE(42242))));
(void)({ Value t68275 = get(K_35077, NM(128), SITE(42243)); Value t68276 = ({ const Value t68267 = K_35077; ({ const Value t68268[] = {X_35087, Value(z_35090)}; invoke(t68267, NM(296), SITE(42244), t68268, uint32_t(2)); }); }); Value t68277 = ({ const Value t68269 = K_35077; ({ const Value t68270[] = {({ const Value t68271 = get(A3_35075, NM(4), SITE(42245)); ({ const Value t68272[] = {X_35087}; invoke(t68271, NM(40), SITE(42246), t68272, uint32_t(1)); }); }), Value(z_35090)}; invoke(t68269, NM(297), SITE(42247), t68270, uint32_t(2)); }); }); double t68278 = ({ Value t68274 = get(K_35077, NM(181), SITE(42248)); (num(t68274) / num(add(Value(z_35090), ({ const Value t68273 = get(K_35077, NM(285), SITE(42249)); truthy(t68273) ? t68273 : Value(0.0); })))); }); f4147(t68275, t68276, t68277, Value(t68278), q2_35084, tone3_35082, line8_35081, get(st4_35076, NM(123), SITE(42250))); });
return undefined;
}
// function 112962
Value w4365(const Call& c) { (void)c;   const Value n3_36014 = c.fn->held_()[0]; const Value K_35993 = c.fn->held_()[1]; const double back5_35995 = num(c.fn->held_()[2]);  Value w_36015 = c[0]; 
return made(SHAPE(639), {Value(((num(({ Value t69545 = (truthy(n3_36014) ? element(get(element(get(K_35993, NM(531), SITE(43086)), 0.0), NM(436), SITE(43087)), 0.0) : Value(0.0)); add(t69545, element(w_36015, 0.0)); })) * 100.0) - back5_35995)), Value((num(element(w_36015, 1.0)) * 100.0))});
}
// a2 113013
double f4379(double q2_36064, double H6_36033, Value d_36034, double W8_36032, double i2_36061) { 
return (((q2_36064 >= 0.0) && (q2_36064 < H6_36033)) ? (num(element(d_36034, ((q2_36064 * W8_36032) + i2_36061))) / 255.0) : 0.0);
}
// uS 113289
Value f4418(Value x_36304, Value y_36305, double kS_36103, double S37_36095, double sideY_36104, double TT_36097) { 
return listed({Value((((3.0 * kS_36103) + (num(x_36304) * kS_36103)) / S37_36095)), Value((((sideY_36104 - 3.0) - (num(y_36305) * kS_36103)) / TT_36097))});
}
// function 113471
Value w4470(const Call& c) { (void)c;      
return null;
}
// U2 113535
Value f4486(Value p_36617, Value r_36605, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097) { 
return ({ Value t70951 = (truthy(r_36605) ? Value((-num(element(p_36617, 0.0)))) : element(p_36617, 0.0)); f4419(t70951, element(p_36617, 1.0), r_36605, tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
// tail2 116093
Value f4587(Value P14_37205, double top2_37206, Value o_37207) { Globals& G = *now_; if (missing(o_37207)) o_37207 = Value(object()); 
Value fr_37208 = ({ const Value t71656[] = {Value((-num(({ const Value t71657 = get(o_37207, NM(4), SITE(44149)); !t71657.none() ? t71657 : Value(124.0); })))), Value((top2_37206 - 16.0)), ({ const Value t71658 = get(o_37207, NM(4), SITE(44150)); !t71658.none() ? t71658 : Value(124.0); }), Value(top2_37206), Value(2.0)}; call(G.bx_3625, undefined, t71656, uint32_t(5)); }); double y_37209 = (top2_37206 - 34.0);
(void)({ const Value t71659 = P14_37205; ({ const Value t71660[] = {({ const Value t71661[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37206 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71659, NM(96), SITE(44151), t71660, uint32_t(2)); }); });
(void)({ const Value t71662 = P14_37205; ({ const Value t71663[] = {({ const Value t71664[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37206 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71664, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71662, NM(1799), SITE(44152), t71663, uint32_t(4)); }); });
(void)({ const Value t71665 = P14_37205; ({ const Value t71666[] = {({ const Value t71667[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37206 - 14.0))}; call(G.bx_3625, undefined, t71667, uint32_t(4)); }), TX(2503)}; invoke(t71665, NM(96), SITE(44153), t71666, uint32_t(2)); }); });
(void)({ const Value t71668 = P14_37205; ({ const Value t71669[] = {fr_37208, TX(2503)}; invoke(t71668, NM(181), SITE(44154), t71669, uint32_t(2)); }); });
(void)({ const Value t71670 = P14_37205; ({ const Value t71671[] = {fr_37208, Value((top2_37206 - 16.0)), Value(top2_37206), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71670, NM(236), SITE(44155), t71671, uint32_t(4)); }); });
(void)({ const Value t71672 = P14_37205; ({ const Value t71673[] = {({ const Value t71674[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71674, uint32_t(5)); }), TX(2525)}; invoke(t71672, NM(181), SITE(44156), t71673, uint32_t(2)); }); });
(void)({ const Value t71675 = P14_37205; ({ const Value t71676[] = {({ const Value t71677[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71677, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71675, NM(236), SITE(44157), t71676, uint32_t(4)); }); });
if (!equal(get(o_37207, NM(1156), SITE(44158)), Value(0.0))) {
{ double x_37210 = 4.0;
for (; (x_37210 < 110.0); (void)(x_37210 = (x_37210 + 26.0))) {
(void)({ const Value t71679 = P14_37205; ({ const Value t71680[] = {({ const Value t71681[] = {listed({Value(x_37210), Value(43.0)}), listed({Value((x_37210 + 12.0)), Value(43.0)}), listed({Value((x_37210 + 18.0)), Value(54.0)}), listed({Value((x_37210 + 6.0)), Value(54.0)})}; call(G.pp_3624, undefined, t71681, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71679, NM(96), SITE(44159), t71680, uint32_t(3)); }); });
} }
}
(void)({ const Value t71682 = P14_37205; ({ const Value t71683[] = {({ const Value t71684[] = {Value(76.0), Value((y_37209 - 1.0)), Value(123.0), Value((y_37209 + 15.0)), Value(2.0)}; call(G.bx_3625, undefined, t71684, uint32_t(5)); }), TX(2503)}; invoke(t71682, NM(96), SITE(44160), t71683, uint32_t(2)); }); });
(void)({ const Value t71685[] = {P14_37205, listed({listed({Value(79.0), Value((y_37209 + 1.0))}), listed({Value(121.0), Value((y_37209 + 1.0))}), listed({Value(121.0), Value((y_37209 + 13.0))}), listed({Value(79.0), Value((y_37209 + 13.0))})}), TX(2526), Value(false), Value(1.0), TX(2503)}; call(G.lam_6667, undefined, t71685, uint32_t(6)); });
(void)({ const Value t71686 = P14_37205; ({ const Value t71687[] = {({ const Value t71688[] = {listed({Value(108.0), Value((y_37209 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37209 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37209 - 1.0)), Value(1.0)})}; call(G.pp_3624, undefined, t71688, uint32_t(3)); }), TX(45)}; invoke(t71686, NM(96), SITE(44161), t71687, uint32_t(2)); }); });
(void)({ const Value t71689[] = {P14_37205, Value((y_37209 + 7.0)), ({ const Value t71690 = get(o_37207, NM(570), SITE(44162)); truthy(t71690) ? t71690 : TX(1830); }), ({ const Value t71691 = get(o_37207, NM(1813), SITE(44163)); !t71691.none() ? t71691 : Value((-44.0)); })}; call(G.plate4_6671, undefined, t71689, uint32_t(4)); });
(void)({ const Value t71692 = P14_37205; ({ const Value t71693[] = {({ const Value t71694[] = {Value(18.0), Value(y_37209), Value(46.0), Value((y_37209 + 14.0)), Value(1.0)}; call(G.bx_3625, undefined, t71694, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71692, NM(181), SITE(44164), t71693, uint32_t(3)); }); });
return undefined;
}
// function 151401
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38575 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38957 = c[0]; 
return ({ const Value t75506[] = {glue({TX(2946), get(({ Value t75507 = G.KITS_90; element(t75507, get(e2_38957, NM(135), SITE(46901))); }), NM(140), SITE(46902))}), listed({TX(2947), get(e2_38957, NM(49), SITE(46903))}), made(SHAPE(730), {f4871(e2_38957, round53_38587), glue({(truthy(get(e2_38957, NM(403), SITE(46905))) ? TX(2948) : ({ const Value t75508[] = {({ const Value t75509[] = {get(e2_38957, NM(1911), SITE(46904))}; call(cond2_38575->v, undefined, t75509, uint32_t(1)); })}; call(cap4_38584->v, undefined, t75508, uint32_t(1)); })), TX(2949)})})}; call(ch2_38573->v, undefined, t75506, uint32_t(3)); });
}
// late3 152441
Value f4934(Value s2_39018, Box* waiting_38976, Box* ctx_38974, Value D9_38972, Box* n3_38973) { Globals& G = *now_; 
if (!truthy(get(s2_39018, NM(1978), SITE(46993)))) {
return undefined;
}
double guard2_39019 = 0.0;
{ Value id_39021 = f4954(s2_39018, n3_38973, ctx_38974, D9_38972);
for (; truthy(({ const Value t75593 = id_39021; !truthy(t75593) ? t75593 : Value((({ const double t75592 = guard2_39019; guard2_39019 = (t75592 + 1.0); t75592; }) < 6.0)); })); (void)(id_39021 = f4954(s2_39018, n3_38973, ctx_38974, D9_38972))) {
{
Value c2_39022 = ({ Value t75594 = G.SCENES_4579; element(t75594, id_39021); }); Value x2_39023 = f4949(s2_39018, n3_38973, D9_38972);
if (truthy(({ const Value t75597 = ({ const Value t75596 = get(c2_39022, NM(869), SITE(46994)); !truthy(t75596) ? t75596 : Value(({ Value t75595 = get(x2_39023, NM(115), SITE(46995)); less(t75595, get(c2_39022, NM(869), SITE(46996)), 0); })); }); !truthy(t75597) ? t75597 : Value(!truthy(get(get(s2_39018, NM(1978), SITE(46997)), NM(445), SITE(46998)))); }))) {
{
(void)({ Value t75599 = get(x2_39023, NM(217), SITE(46999)); ({ const double t75598 = 1.0; put(t75599, add(TX(2776), id_39021), Value(t75598)); t75598; }); });
(void)({ const Value t75600 = D9_38972; ({ const Value t75601[] = {s2_39018, ({ const Value t75602 = c2_39022; ({ const Value t75603[] = {x2_39023, D9_38972}; invoke(t75602, NM(1731), SITE(47000), t75603, uint32_t(2)); }); })}; invoke(t75600, NM(476), SITE(47001), t75601, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75605 = get(x2_39023, NM(217), SITE(47002)); ({ const Value t75604 = TX(2); put(t75605, id_39021, t75604); t75604; }); });
if ((equal(id_39021, TX(2965)) || equal(id_39021, TX(2970)))) {
(void)({ Value t75607 = get(x2_39023, NM(181), SITE(47003)); ({ const double t75606 = (equal(id_39021, TX(2965)) ? 1.0 : 0.0); set(t75607, NM(269), Value(t75606), SITE(47004)); t75606; }); });
}
Value t_39024 = (truthy(({ Value t75610 = get(x2_39023, NM(217), SITE(47006)); element(t75610, add(TX(2776), id_39021)); })) ? TX(2) : ({ const Value t75608 = c2_39022; ({ const Value t75609[] = {x2_39023, D9_38972}; invoke(t75608, NM(1731), SITE(47005), t75609, uint32_t(2)); }); }));
if (truthy(t_39024)) {
(void)({ const Value t75611 = D9_38972; ({ const Value t75612[] = {s2_39018, t_39024}; invoke(t75611, NM(476), SITE(47007), t75612, uint32_t(2)); }); });
}
}
} }
Value x_39020 = f4949(s2_39018, n3_38973, D9_38972);
if (truthy(({ const bool t75613 = equal(get(x_39020, NM(115), SITE(47008)), Value(5.0)); !t75613 ? Value(t75613) : get(get(x_39020, NM(181), SITE(47009)), NM(1991), SITE(47010)); }))) {
(void)f4935(s2_39018, x_39020, D9_38972);
}
(void)({ const Value t75614 = TX(2); set(get(s2_39018, NM(1978), SITE(47011)), NM(1941), t75614, SITE(47012)); t75614; });
(void)({ const Value t75615 = TX(2); set(get(s2_39018, NM(1978), SITE(47013)), NM(965), t75615, SITE(47014)); t75615; });
if (less(get(x_39020, NM(115), SITE(47015)), Value(17.0), 3)) {
(void)eraseName(get(s2_39018, NM(1978), SITE(47016)), NM(445));
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* waiting_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4934(c[0], waiting_38976, ctx_38974, D9_38972, n3_38973)); }
// whoSells 153336
Value f5032(Value s2_39360, Value i_39361, Value mood_39362) { Globals& G = *now_; 
Value all6_39363 = ({ const Value t76643 = ({ const Value t76641 = element(G.SELLER_4766, mood_39362); ({ const Value t76642[] = {Value(function(w5033, "", 1, {i_39361}, 2))}; invoke(t76641, NM(52), SITE(47901), t76642, uint32_t(1)); }); }); ({ const Value t76644[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t76643, NM(16), SITE(47902), t76644, uint32_t(1)); }); }); Value had_39364 = ({ const Value t76646 = get(s2_39360, NM(1920), SITE(47905)); Value t76645 = get(t76646, NM(2078), SITE(47903)); if (!truthy(t76645)) { t76645 = Value(array()); set(t76646, NM(2078), t76645, SITE(47904)); } t76645; }); Value here3_39365 = ({ const Value t76647 = get(s2_39360, NM(1727), SITE(47906)); ({ const Value t76648[] = {Value(function(w5035, "", 1, {}, 2))}; invoke(t76647, NM(16), SITE(47907), t76648, uint32_t(1)); }); }); Value fresh4_39366 = ({ const Value t76649 = all6_39363; ({ const Value t76650[] = {Value(function(w5036, "", 1, {here3_39365, had_39364}, 2))}; invoke(t76649, NM(52), SITE(47908), t76650, uint32_t(1)); }); }); Value some2_39367 = (truthy(lengthOf(fresh4_39366, SITE(47910))) ? fresh4_39366 : ({ const Value t76651 = all6_39363; ({ const Value t76652[] = {Value(function(w5037, "", 1, {here3_39365, had_39364}, 2))}; invoke(t76651, NM(52), SITE(47909), t76652, uint32_t(1)); }); })); Value from3_39368 = ({ const Value t76653[] = {s2_39360, (truthy(lengthOf(some2_39367, SITE(47911))) ? some2_39367 : all6_39363)}; call(G.pick4_4604, undefined, t76653, uint32_t(2)); });
(void)({ const Value t76654 = had_39364; ({ const Value t76655[] = {from3_39368}; invoke(t76654, NM(2), SITE(47912), t76655, uint32_t(1)); }); });
if (less(lengthOf(had_39364, SITE(47913)), Value(12.0), 1)) {
(void)({ const Value t76656 = had_39364; invoke(t76656, NM(242), SITE(47914), nullptr, uint32_t(0)); });
}
return from3_39368;
}
// function 153364
Value w5039(const Call& c) { (void)c;   const Value now4_39375 = c.fn->held_()[0];  Value l_39381 = c[0]; 
return Value(less(get(l_39381, NM(869), SITE(48000)), now4_39375, 3));
}
// build 155366
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39836 = c.fn->held_()[0];   
Value c2_39839 = element(({ const Value t78661 = ({ const Value t78659 = get(s2_39836, NM(1389), SITE(49986)); ({ const Value t78660[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t78659, NM(52), SITE(49987), t78660, uint32_t(1)); }); }); ({ const Value t78662[] = {Value(function(w5162, "", 2, {}, 2))}; invoke(t78661, NM(67), SITE(49988), t78662, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78663[] = {c2_39839, TX(3603)}; call(G.need2_4786, undefined, t78663, uint32_t(2)); });
Value p_39840 = ({ const Value t78664[] = {c2_39839}; call(G.buildPrice_4836, undefined, t78664, uint32_t(1)); });
(void)({ const Value t78665[] = {s2_39836, p_39840}; call(G.cash_4789, undefined, t78665, uint32_t(2)); });
(void)f4979(s2_39836, Value((-num(p_39840))), TX(2912));
(void)({ const double t78666 = Jmax(num(get(c2_39839, NM(1834), SITE(49989))), 95.0); set(c2_39839, NM(1834), Value(t78666), SITE(49990)); t78666; });
(void)({ const double t78667 = Jmax(num(get(c2_39839, NM(1841), SITE(49991))), 90.0); set(c2_39839, NM(1841), Value(t78667), SITE(49992)); t78667; });
(void)({ const double t78668 = Jmax(num(get(c2_39839, NM(1913), SITE(49993))), 90.0); set(c2_39839, NM(1913), Value(t78668), SITE(49994)); t78668; });
(void)({ const double t78670 = ({ Value t78669 = get(c2_39839, NM(6), SITE(49995)); Jmax(num(t78669), Jmin(92.0, num(add(get(c2_39839, NM(6), SITE(49996)), Value(20.0))))); }); set(c2_39839, NM(6), Value(t78670), SITE(49997)); t78670; });
(void)({ const Value t78671 = Value(array()); set(c2_39839, NM(1906), t78671, SITE(49998)); t78671; });
(void)eraseName(c2_39839, NM(403));
(void)({ const double t78672 = 0.8; set(c2_39839, NM(1914), Value(t78672), SITE(49999)); t78672; });
(void)({ const double t78673 = 0.0; set(c2_39839, NM(1054), Value(t78673), SITE(50000)); t78673; });
(void)({ const Value t78674 = null; set(c2_39839, NM(585), t78674, SITE(50001)); t78674; });
(void)({ const double t78675 = 9999.0; set(c2_39839, NM(1498), Value(t78675), SITE(50002)); t78675; });
(void)({ const Value t78676 = null; set(c2_39839, NM(1909), t78676, SITE(50003)); t78676; });
(void)({ const Value t78677[] = {c2_39839, Value(0.35)}; call(G.learn_4732, undefined, t78677, uint32_t(2)); });
(void)({ const Value t78680 = ({ const Value t78678[] = {({ Value t78679 = get(s2_39836, NM(1966), SITE(50004)); add(t78679, Value(((100.0 - num(get(s2_39836, NM(1966), SITE(50005)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t78678, uint32_t(3)); }); set(s2_39836, NM(1966), t78680, SITE(50006)); t78680; });
(void)({ const Value t78681[] = {s2_39836, glue({TX(3604), ({ const Value t78682[] = {get(c2_39839, NM(110), SITE(50007))}; call(G.the_4620, undefined, t78682, uint32_t(1)); }), TX(3605)})}; call(G.note_4676, undefined, t78681, uint32_t(2)); });
return undefined;
}
// function 156604
Value w5272(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40191 = c[0]; 
return ({ const Value t79640[] = {p3_40191, Value(2.0)}; call(G.lying_1502, undefined, t79640, uint32_t(2)); });
}
// function 156654
Value w5290(const Call& c) { (void)c;     Value p2_40232 = c[0]; 
{ double n3_40233 = 0.0;
for (; (n3_40233 < 11.0); (n3_40233 = (n3_40233 + 1.0))) {
{
double u_40234 = (n3_40233 * 0.62); double r_40235 = (0.075 - (n3_40233 * 0.006));
(void)({ const Value t79738 = p2_40232; ({ const Value t79739[] = {Value((std::cos(u_40234) * r_40235)), Value((std::sin(u_40234) * r_40235)), Value((0.022 - (n3_40233 * 0.0014))), TX(3866), TX(3867), Value(0.005)}; invoke(t79738, NM(112), SITE(50746), t79739, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 157134
Value w5304(const Call& c) { (void)c;     Value q2_40319 = c[0]; 
return Value(!equal(get(q2_40319, NM(101), SITE(50894)), TX(203)));
}
// function 157868
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40568 = c[0]; 
for (Walk t80410(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80410.next();) { const Value t80411 = listOf(t80410.now()); Value a2_40569 = element(t80411, 0.0); Value b_40570 = element(t80411, 1.0); Value r_40571 = element(t80411, 2.0); Value n3_40572 = element(t80411, 3.0);
{
{ double q3_40573 = 0.0;
for (; less(Value(q3_40573), n3_40572, 0); (q3_40573 = (q3_40573 + 1.0))) {
(void)({ const Value t80413 = p2_40568; ({ const Value t80414[] = {a2_40569, b_40570, Value(function(w5369, "", 1, {r_40571}, 2)), Value((({ double t80415 = q3_40573; (t80415 * num(G.TAU71_4940)); }) / num(n3_40572)))}; invoke(t80413, NM(431), SITE(51184), t80414, uint32_t(4)); }); });
} }
(void)({ const Value t80416 = p2_40568; ({ const Value t80417[] = {a2_40569, b_40570, r_40571, TX(3977), TX(3867), Value(0.006)}; invoke(t80416, NM(112), SITE(51185), t80417, uint32_t(6)); }); });
(void)({ const Value t80418 = p2_40568; ({ const Value t80419[] = {a2_40569, b_40570, Value((num(r_40571) * 0.3)), TX(3978), Value(0.0)}; invoke(t80418, NM(112), SITE(51186), t80419, uint32_t(5)); }); });
}
}
return undefined;
}
// at 160704
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41191 = c.fn->held_()[0]; const Value r_41190 = c.fn->held_()[1]; const Value y_41192 = c.fn->held_()[2]; const Value X_41189 = c.fn->held_()[3];  Value t_41194 = c[0]; 
Value u_41195 = ({ const Value t82346[] = {t_41194, Value(2.8), Value(3.9)}; call(G.S19_5083, undefined, t82346, uint32_t(3)); }); Value M7_41196 = listed({({ const Value t82347 = z_41191; ({ const Value t82348[] = {t_41194}; invoke(t82347, NM(53), SITE(52185), t82348, uint32_t(1)); }); }), ({ const Value t82349 = r_41190; ({ const Value t82350[] = {t_41194}; invoke(t82349, NM(53), SITE(52186), t82350, uint32_t(1)); }); }), ({ const Value t82351 = y_41192; ({ const Value t82352[] = {t_41194}; invoke(t82351, NM(53), SITE(52187), t82352, uint32_t(1)); }); })});
if (truthy(({ const Value t82353[] = {t_41194, Value(2.7), Value(3.9)}; call(G.on6_5084, undefined, t82353, uint32_t(3)); }))) {
(void)({ Value t82356 = element(M7_41196, 1.0); Value t82357 = ({ const Value t82354[] = {add(X_41189, Value(0.5)), add(X_41189, Value(0.72)), u_41195}; call(G.mix25_5078, undefined, t82354, uint32_t(3)); }); Value t82358 = ({ const Value t82355[] = {Value(0.62), Value(0.9), u_41195}; call(G.mix25_5078, undefined, t82355, uint32_t(3)); }); f5321(t82356, t82357, t82358, made(SHAPE(852), {Value(1.0)})); });
}
if ((less(t_41194, Value(3.9), 1) && less(t_41194, Value(12.9), 0))) {
(void)({ Value t82359 = element(M7_41196, 1.0); Value t82360 = add(X_41189, Value(0.74)); f5321(t82359, t82360, Value(0.95), made(SHAPE(852), {Value(1.0)})); });
}
if (less(t_41194, Value(13.0), 1)) {
{
(void)({ const Value t82361 = TX(1111); set(element(M7_41196, 1.0), NM(113), t82361, SITE(52188)); t82361; });
(void)({ const double t82362 = 0.0; set(element(M7_41196, 1.0), NM(122), Value(t82362), SITE(52189)); t82362; });
(void)({ const Value t82363 = TX(988); set(element(M7_41196, 2.0), NM(113), t82363, SITE(52190)); t82363; });
}
}
return made(SHAPE(882), {Value(1.0), M7_41196, listed({Value(function(w5568, "", 1, {X_41189}, 2))}), listed({Value(function(w5570, "", 1, {t_41194, X_41189, u_41195}, 2))})});
}
// function 160734
Value w5576(const Call& c) { (void)c;   const Value X_41203 = c.fn->held_()[0];  Value p_41210 = c[0]; 
return ({ const Value t82420 = p_41210; ({ const Value t82421[] = {X_41203, Value(0.12), Value(function(w5577, "", 1, {}, 2))}; invoke(t82420, NM(431), SITE(52215), t82421, uint32_t(3)); }); });
}
// x 161042
double f5659(Value t_41463) { Globals& G = *now_; 
return ((-9.0) * ({ double t82867 = (1.0 - (num(({ const Value t82865[] = {Value(Jmin(1.0, (num(t_41463) / 4.4)))}; call(G.ease17_5080, undefined, t82865, uint32_t(1)); })) * 0.2)); (t82867 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82866[] = {Value((num(t_41463) / 4.4))}; call(G.clamp38_5079, undefined, t82866, uint32_t(1)); }))), 2.0)))); }));
}
// view 161043
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41455 = c.fn->held_()[0]; const Value end_41462 = c.fn->held_()[1]; const Value G16_41456 = c.fn->held_()[2];  Value t_41465 = c[0]; 
return listed({({ const Value t82869[] = {Value((num(get(P14_41455, NM(128), SITE(52508))) - 1.7)), Value((num(add(end_41462, get(G16_41456, NM(532), SITE(52509)))) / 2.0)), ({ const Value t82870[] = {t_41465, Value(3.4), Value(5.4)}; call(G.S19_5083, undefined, t82870, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82869, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// swap2 161804
Value f5841(Value c2_42116) { Globals& G = *now_; 
const Value t84065 = c2_42116; needObject(t84065); Value G16_42117 = get(t84065, NM(425), SITE(53270)); Value i1_42118 = ({ const Value t84066 = get(c2_42116, NM(2192), SITE(53271)); !t84066.none() ? t84066 : get(G16_42117, NM(110), SITE(53272)); }); Value i2_42119 = ({ const Value t84067 = get(c2_42116, NM(2193), SITE(53273)); !t84067.none() ? t84067 : get(G16_42117, NM(110), SITE(53274)); }); Value H1_42120 = element(({ const Value t84068[] = {i1_42118}; call(G.engineSize_1513, undefined, t84068, uint32_t(1)); }), 1.0); double y02_42121 = (equal(get(G16_42117, NM(56), SITE(53275)), TX(1285)) ? 0.7 : 0.24); Value clear2_42122 = add(get(G16_42117, NM(2176), SITE(53276)), Value(0.12)); Value d_42123 = ({ const Value t84069[] = {G16_42117}; call(G.side6_5148, undefined, t84069, uint32_t(1)); }); Value H22_42124 = element(({ const Value t84070[] = {i2_42119}; call(G.engineSize_1513, undefined, t84070, uint32_t(1)); }), 1.0); Value far7_42125 = (less(d_42123, Value(0.0), 1) ? get(G16_42117, NM(532), SITE(53277)) : get(G16_42117, NM(534), SITE(53278)));
if (truthy(({ const Value t84071 = get(G16_42117, NM(2164), SITE(53279)); !truthy(t84071) ? t84071 : Value(!equal(get(G16_42117, NM(56), SITE(53280)), TX(1285))); }))) {
return f5846(c2_42116, i1_42118, i2_42119);
}
Value near13_42126 = listed({({ Value t84072 = get(G16_42117, NM(1910), SITE(53281)); add(t84072, Value((num(d_42123) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42127 = listed({get(G16_42117, NM(128), SITE(53282)), Value(1.2), Value(1.08)});
return made(SHAPE(866), {TX(2735), listed({Value(3.75), Value(8.7)}), Value(function(w5842, "view", 1, {near13_42126, all6_42127}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42116, NM(907), SITE(53283)), TX(2735)}), listed({Value(8.7), get(c2_42116, NM(907), SITE(53284)), TX(2743)}), listed({Value(11.3), get(c2_42116, NM(907), SITE(53285)), TX(4077)})}), ({ Arr* t84073 = array(8); t84073->push(listed({Value(0.34), TX(4504), Value((-4.0))})); spread(t84073, ({ const Value t84074[] = {({ const Value t84075[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4920, undefined, t84075, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84074, uint32_t(2)); })); t84073->push(listed({Value(2.36), TX(3932), Value(0.0), Value(0.5), Value(3.74)})); t84073->push(listed({Value(3.75), TX(3932), Value(0.0), Value(0.5), Value(5.24)})); spread(t84073, ({ const Value t84076[] = {({ const Value t84077[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4920, undefined, t84077, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t84076, uint32_t(2)); })); t84073->push(listed({Value(7.0), TX(4504), Value((-7.0))})); t84073->push(listed({Value(7.46), TX(3932), Value(0.0), Value(0.5), Value(8.7)})); t84073->push(listed({Value(11.4), TX(791)})); Value{t84073}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5844, "at", 1, {Value(y02_42121), clear2_42122, c2_42116, G16_42117, H1_42120, H22_42124, d_42123, far7_42125, i1_42118, i2_42119}, 0))});
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0])); }
// function 164361
Value w5905(const Call& c) { (void)c;   const Value G16_42423 = c.fn->held_()[0]; const Value d_42421 = c.fn->held_()[1]; const Value t_42436 = c.fn->held_()[2];  Value p2_42445 = c[0]; 
return f5881(p2_42445, G16_42423, get(d_42421, NM(235), SITE(53700)), t_42436);
}
// function 164389
Value w5908(const Call& c) { (void)c;   const Value P14_42448 = c.fn->held_()[0];  Value p_42472 = c[0]; 
return ({ const Value t84717 = p_42472; ({ const Value t84718[] = {Value((num(get(P14_42448, NM(300), SITE(53748))) - 0.4)), Value(0.02), Value(function(w5909, "", 1, {}, 2))}; invoke(t84717, NM(431), SITE(53749), t84718, uint32_t(3)); }); });
}
// keep2 164833
Value f5975(Value store5_42681, Value s2_42682, Value f3_42683) { Globals& G = *now_; 
Value m3_42684 = ({ const Value t85058 = store5_42681; ({ const Value t85059[] = {TX(4614), Value(object())}; invoke(t85058, NM(176), SITE(54029), t85059, uint32_t(2)); }); }); Value l_42685 = ({ const Value t85060 = get(s2_42682, NM(2031), SITE(54030)); ({ const Value t85061[] = {Value((-1.0))}; invoke(t85060, NM(53), SITE(54031), t85061, uint32_t(1)); }); });
if (!truthy(l_42685)) {
return undefined;
}
Value k_42686 = ({ const Value t85062[] = {s2_42682, l_42685}; call(G.line7_5276, undefined, t85062, uint32_t(2)); }); Value q2_42687 = ({ const Value t85064 = m3_42684; const Value t85065 = k_42686; Value t85063 = element(t85064, t85065); if (!truthy(t85063)) { t85063 = Value(array()); put(t85064, t85065, t85063); } t85063; });
if (!truthy(({ const Value t85066 = q2_42687; ({ const Value t85067[] = {Value(function(w5976, "", 1, {f3_42683}, 2))}; invoke(t85066, NM(55), SITE(54032), t85067, uint32_t(1)); }); }))) {
(void)({ const Value t85068 = q2_42687; ({ const Value t85069[] = {f3_42683}; invoke(t85068, NM(2), SITE(54033), t85069, uint32_t(1)); }); });
}
Value all6_42688 = ({ const Value t85070 = global(NM(50), SITE(54034)); ({ const Value t85071[] = {m3_42684}; invoke(t85070, NM(442), SITE(54035), t85071, uint32_t(1)); }); });
while (less(lengthOf(all6_42688, SITE(54036)), Value(60.0), 1)) {
(void)eraseAt(m3_42684, ({ const Value t85072 = all6_42688; invoke(t85072, NM(242), SITE(54037), nullptr, uint32_t(0)); }));
}
(void)({ const Value t85073 = store5_42681; ({ const Value t85074[] = {TX(4614), m3_42684}; invoke(t85073, NM(179), SITE(54038), t85074, uint32_t(2)); }); });
return undefined;
}
// function 170278
Value w5998(const Call& c) { (void)c;     Value p2_42834 = c[0]; 
return ({ const Value t85440 = p2_42834; ({ const Value t85441[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85442 = p2_42834; ({ const Value t85443[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4716)}), listed({Value(0.45), TX(4717)}), listed({Value(1.0), TX(4718)})}; invoke(t85442, NM(236), SITE(54313), t85443, uint32_t(7)); }); })}; invoke(t85440, NM(126), SITE(54314), t85441, uint32_t(5)); }); });
}
// function 173080
Value w6039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42966 = c[0]; 
return Value(({ Value t85961 = element(s2_42966, 1.0); less(t85961, add(get(get(get(G.S36_5579, NM(928), SITE(54884)), NM(1430), SITE(54885)), NM(1701), SITE(54886)), Value(3.0)), 2); }));
}
// function 175018
Value w6078(const Call& c) { (void)c;   const Value base10_43066 = c.fn->held_()[0];  const Value t86545 = listOf(c[0]); Value a2_43068 = element(t86545, 0.0); Value q2_43069 = element(t86545, 1.0); 
return ({ const Value t86546 = q2_43069; !truthy(t86546) ? t86546 : Value(!equal(q2_43069, element(base10_43066, a2_43068))); });
}
// text 175033
Value f6081(Value el2_43073, Value s2_43074) { 
if (!equal(get(get(el2_43073, NM(2359), SITE(55491)), NM(77), SITE(55492)), s2_43074)) {
{
(void)({ const Value t86554 = s2_43074; set(get(el2_43073, NM(2359), SITE(55493)), NM(77), t86554, SITE(55494)); t86554; });
(void)({ const Value t86555 = s2_43074; set(el2_43073, NM(2312), t86555, SITE(55495)); t86555; });
(void)({ const Value t86556 = el2_43073; ({ const Value t86557[] = {({ const Value t86558 = global(NM(5), SITE(55496)); ({ const Value t86559[] = {TX(2386)}; invoke(t86558, NM(39), SITE(55497), t86559, uint32_t(1)); }); })}; invoke(t86556, NM(2343), SITE(55498), t86557, uint32_t(1)); }); });
}
}
return undefined;
}
// PANELS 23
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_180;
}
// under 30
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_190;
}
// fix 149
Value w6133(const Call& c) { (void)c;     Value v_43218 = c[0]; Value d_43219 = c[1]; 
Value s2_43220 = ({ const Value t87435 = v_43218; ({ const Value t87436[] = {d_43219}; invoke(t87435, NM(174), SITE(56528), t87436, uint32_t(1)); }); });
return (truthy(({ const Value t87439 = regex(TX(5029), ""); ({ const Value t87440[] = {s2_43220}; invoke(t87439, NM(210), SITE(56530), t87440, uint32_t(1)); }); })) ? ({ const Value t87437 = s2_43220; ({ const Value t87438[] = {Value(1.0)}; invoke(t87437, NM(211), SITE(56529), t87438, uint32_t(1)); }); }) : s2_43220);
}
// vmax 1086
Value f6255(Value D9_43726, Value TOP13_43704, Value bodyOf3_43694) { 
Value own8_43727 = ({ const Value t88615 = element(TOP13_43704, ({ const Value t88614[] = {get(get(D9_43726, NM(928), SITE(57646)), NM(110), SITE(57647))}; call(bodyOf3_43694, undefined, t88614, uint32_t(1)); })); truthy(t88615) ? t88615 : Value(0.0); }); Value v_43728 = ({ const Value t88616 = get(get(D9_43726, NM(928), SITE(57648)), NM(2306), SITE(57649)); truthy(t88616) ? t88616 : Value(200.0); });
return (truthy(({ const Value t88617 = own8_43727; !truthy(t88617) ? t88617 : Value(less(v_43728, Value((num(own8_43727) * 1.02)), 2)); })) ? own8_43727 : Value((std::ceil(((num(v_43728) * 1.12) / 20.0)) * 20.0)));
}
// back 2286
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44385 = c[0]; Value S37_44386 = c[1]; Value D9_44387 = c[2]; 
Value W8_44388 = TX(4092); Value st4_44389 = made(SHAPE(1131), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44390 = TX(5558);
(void)({ const Value t90361 = p_44385; ({ const Value t90362[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90363 = p_44385; ({ const Value t90364[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5559), TX(5357), TX(1538)}; invoke(t90363, NM(1060), SITE(58672), t90364, uint32_t(7)); }); }), TX(5560), Value(1.2)}; invoke(t90361, NM(278), SITE(58673), t90362, uint32_t(5)); }); });
(void)({ const Value t90365 = p_44385; ({ const Value t90366[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5561), TX(1556), Value(1.4)}; invoke(t90365, NM(278), SITE(58674), t90366, uint32_t(5)); }); });
for (Walk t90367(listed({Value((-1.0)), Value(1.0)})); t90367.next();) { Value k_44391 = t90367.now();
{
Value T4_44392 = listed({Value((num(k_44391) * 66.0)), Value((-58.0)), Value((num(k_44391) * 104.0)), Value((-46.0)), Value((num(k_44391) * 166.0)), Value(24.0), Value((num(k_44391) * 166.0)), Value(46.0), Value((num(k_44391) * 126.0)), Value(66.0), Value((num(k_44391) * 66.0)), Value(72.0), Value((num(k_44391) * 10.0)), Value(60.0), Value((num(k_44391) * 4.0)), Value(6.0), Value((num(k_44391) * 10.0)), Value((-46.0))});
(void)({ const Value t90368 = p_44385; ({ const Value t90369[] = {T4_44392, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5542), TX(210), Value(5.0)}; invoke(t90368, NM(278), SITE(58675), t90369, uint32_t(5)); }); });
(void)({ const Value t90370 = p_44385; ({ const Value t90371[] = {T4_44392, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5542), TX(1559), Value(2.0)}; invoke(t90370, NM(278), SITE(58676), t90371, uint32_t(5)); }); });
(void)({ const Value t90372 = p_44385; ({ const Value t90373[] = {Value((num(k_44391) * 66.0)), Value(6.0), Value(58.0), TX(5151)}; invoke(t90372, NM(231), SITE(58677), t90373, uint32_t(4)); }); });
(void)({ const Value t90374 = p_44385; ({ const Value t90375[] = {Value((num(k_44391) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5561)}; invoke(t90374, NM(680), SITE(58678), t90375, uint32_t(5)); }); });
(void)({ const Value t90376 = p_44385; ({ const Value t90377[] = {Value((num(k_44391) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44390}; invoke(t90376, NM(47), SITE(58679), t90377, uint32_t(5)); }); });
}
}
(void)({ const Value t90378 = p_44385; ({ const Value t90379[] = {S37_44386, Value(53.0), made(SHAPE(1107), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44388, W8_44388, W8_44388}), TX(5562)})}; invoke(t90378, NM(2504), SITE(58680), t90379, uint32_t(3)); }); });
(void)({ const Value t90380 = p_44385; ({ const Value t90381[] = {S37_44386, get(S37_44386, NM(1095), SITE(58681)), get(S37_44386, NM(288), SITE(58682)), Value(51.4), Value(4.0), TX(5563)}; invoke(t90380, NM(899), SITE(58683), t90381, uint32_t(6)); }); });
(void)({ const Value t90382 = p_44385; ({ const Value t90383[] = {S37_44386, Value(37.0), Value(9.6), W8_44388, made(SHAPE(1108), {st4_44389, TX(5181)})}; invoke(t90382, NM(2505), SITE(58684), t90383, uint32_t(5)); }); });
(void)({ const Value t90384 = p_44385; ({ const Value t90385[] = {add(TX(5217), get(S37_44386, NM(2506), SITE(58685))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5564), made(SHAPE(1111), {Value(46.0)})}; invoke(t90384, NM(593), SITE(58686), t90385, uint32_t(6)); }); });
(void)({ const Value t90386[] = {p_44385, Value(66.0), Value(6.0), Value(53.0), f6255(D9_44387, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90387 = object(2); copyInto(t90387, st4_44389); t90387->put(NM(4), Value(0.62)); Value{t90387}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43712, undefined, t90386, uint32_t(6)); });
(void)({ const Value t90388 = p_44385; ({ const Value t90389[] = {get(U2_43693, NM(115), SITE(58687)), Value(66.0), Value((-14.0)), Value(6.2), TX(5564)}; invoke(t90388, NM(593), SITE(58688), t90389, uint32_t(5)); }); });
for (Walk t90390(listed({Value((-1.0)), Value(1.0)})); t90390.next();) { Value k_44393 = t90390.now();
(void)({ const Value t90391 = p_44385; ({ const Value t90392[] = {Value(((num(k_44393) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5565), Value(0.8)}; invoke(t90391, NM(269), SITE(58689), t90392, uint32_t(8)); }); });
}
(void)({ const Value t90393 = get(self, NM(1152), SITE(58690)); ({ const Value t90394[] = {Value(function(w6355, "", 2, {clk2_43682, p_44385, W8_44388}, 2))}; invoke(t90393, NM(21), SITE(58691), t90394, uint32_t(1)); }); });
return undefined;
}
// max 2822
Value w6400(const Call& c) { (void)c;     Value r_44736 = c[0]; 
return Value((std::ceil(((num(r_44736) * 1.1) / 1000.0)) * 1000.0));
}
// function 2902
Value w6408(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44774 = c.fn->held_()[1]; const Value W8_44777 = c.fn->held_()[2]; const Value st4_44778 = c.fn->held_()[3];  const Value t91326 = listOf(c[0]); Value X_44781 = element(t91326, 0.0); Value y_44782 = element(t91326, 1.0); Value a2_44783 = element(t91326, 2.0); Value b_44784 = element(t91326, 3.0); Value i_44785 = c[1]; 
{ double k_44786 = 0.0;
for (; (k_44786 <= 4.0); (k_44786 = (k_44786 + 1.0))) {
{
Value w_44787 = ({ const Value t91328[] = {Value(((-56.0) + (k_44786 * 28.0)))}; call(clk2_43682, undefined, t91328, uint32_t(1)); }); double c2_44788 = std::cos(num(w_44787)); double s2_44789 = std::sin(num(w_44787));
(void)({ const Value t91329 = p_44774; ({ const Value t91330[] = {W8_44777, Value((truthy(Jmod(k_44786, 2.0)) ? 1.0 : 2.2)), add(X_44781, Value((c2_44788 * 22.0))), add(y_44782, Value((s2_44789 * 22.0))), add(X_44781, Value((c2_44788 * 17.0))), add(y_44782, Value((s2_44789 * 17.0)))}; invoke(t91329, NM(48), SITE(59216), t91330, uint32_t(6)); }); });
}
} }
(void)({ const Value t91331 = p_44774; ({ const Value t91332[] = {a2_44783, Value((num(X_44781) - 15.0)), Value((num(y_44782) - 3.0)), Value(6.4), W8_44777, st4_44778}; invoke(t91331, NM(2503), SITE(59217), t91332, uint32_t(6)); }); });
(void)({ const Value t91333 = p_44774; ({ const Value t91334[] = {b_44784, add(X_44781, Value(15.0)), Value((num(y_44782) - 3.0)), Value(6.4), W8_44777, st4_44778}; invoke(t91333, NM(2503), SITE(59218), t91334, uint32_t(6)); }); });
(void)({ const Value t91335 = p_44774; ({ const Value t91336[] = {element(listed({TX(5124), TX(5125), TX(3830)}), i_44785), X_44781, add(y_44782, Value(13.0)), Value(5.8), TX(5699), made(SHAPE(1111), {Value(26.0)})}; invoke(t91335, NM(593), SITE(59219), t91336, uint32_t(6)); }); });
return undefined;
}
// back 2939
Value w6413(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44807 = c[0]; Value S37_44808 = c[1]; Value D9_44809 = c[2]; 
Value W8_44810 = TX(5702); Value st4_44811 = made(SHAPE(1081), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44812 = TX(5703);
(void)({ const Value t91373 = p_44807; ({ const Value t91374[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5704), TX(5151), Value(1.4)}; invoke(t91373, NM(278), SITE(59242), t91374, uint32_t(5)); }); });
(void)({ const Value t91375 = p_44807; ({ const Value t91376[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91377 = p_44807; ({ const Value t91378[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5705), TX(5706), TX(5707)}; invoke(t91377, NM(1060), SITE(59243), t91378, uint32_t(7)); }); }), TX(5708), Value(1.0)}; invoke(t91375, NM(278), SITE(59244), t91376, uint32_t(5)); }); });
for (Walk t91379(listed({Value((-56.0)), Value(56.0)})); t91379.next();) { Value X_44813 = t91379.now();
(void)({ const Value t91380 = p_44807; ({ const Value t91381[] = {X_44813, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91380, NM(231), SITE(59245), t91381, uint32_t(4)); }); });
}
for (Walk t91382(get(self, NM(1152), SITE(59246))); t91382.next();) { const Value t91383 = listOf(t91382.now()); Value X_44814 = element(t91383, 0.0); Value y_44815 = element(t91383, 1.0);
(void)({ const Value t91384 = p_44807; ({ const Value t91385[] = {X_44814, y_44815, Value(27.0), TX(376)}; invoke(t91384, NM(231), SITE(59247), t91385, uint32_t(4)); }); });
}
(void)({ const Value t91386 = p_44807; ({ const Value t91387[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5709), TX(5710), Value(0.8)}; invoke(t91386, NM(82), SITE(59248), t91387, uint32_t(8)); }); });
for (Walk t91388(listed({Value((-1.0)), Value(1.0)})); t91388.next();) { Value s2_44816 = t91388.now();
{
(void)({ const Value t91389 = p_44807; ({ const Value t91390[] = {Value(((num(s2_44816) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5711), TX(5712), Value(0.8)}; invoke(t91389, NM(82), SITE(59249), t91390, uint32_t(8)); }); });
(void)({ const Value t91391 = p_44807; ({ const Value t91392[] = {listed({Value((num(s2_44816) * 22.0)), Value((-66.0)), Value((num(s2_44816) * 14.0)), Value((-72.0)), Value((num(s2_44816) * 14.0)), Value((-69.0)), Value((num(s2_44816) * 7.0)), Value((-69.0)), Value((num(s2_44816) * 7.0)), Value((-63.0)), Value((num(s2_44816) * 14.0)), Value((-63.0)), Value((num(s2_44816) * 14.0)), Value((-60.0))}), Value(0.0), TX(5708)}; invoke(t91391, NM(278), SITE(59250), t91392, uint32_t(3)); }); });
}
}
(void)({ const Value t91393[] = {p_44807, Value((-56.0)), Value((-6.0)), Value(57.0), f6255(D9_44809, TOP13_43704, bodyOf3_43694), made(SHAPE(1130), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91394 = object(2); copyInto(t91394, st4_44811); t91394->put(NM(4), Value(0.7)); Value{t91394}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43712, undefined, t91393, uint32_t(6)); });
(void)({ const Value t91395 = p_44807; ({ const Value t91396[] = {get(U2_43693, NM(115), SITE(59251)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44810}; invoke(t91395, NM(593), SITE(59252), t91396, uint32_t(5)); }); });
(void)({ const Value t91397 = p_44807; ({ const Value t91398[] = {S37_44808, Value(57.0), made(SHAPE(1110), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44810, W8_44810, W8_44810})})}; invoke(t91397, NM(2504), SITE(59253), t91398, uint32_t(3)); }); });
{ Value r_44817 = get(S37_44808, NM(1095), SITE(59254));
for (; ({ Value t91400 = r_44817; less(t91400, get(S37_44808, NM(288), SITE(59255)), 2); }); (void)(r_44817 = add(r_44817, Value(100.0)))) {
{
Value a2_44818 = ({ const Value t91401 = p_44807; ({ const Value t91402[] = {S37_44808, r_44817}; invoke(t91401, NM(1383), SITE(59256), t91402, uint32_t(2)); }); }); double c2_44819 = std::cos(num(a2_44818)); double s2_44820 = std::sin(num(a2_44818));
(void)({ const Value t91403 = p_44807; ({ const Value t91404[] = {TX(5713), Value(2.0), Value((56.0 + (c2_44819 * 57.0))), Value(((-6.0) + (s2_44820 * 57.0))), Value((56.0 + (c2_44819 * 49.0))), Value(((-6.0) + (s2_44820 * 49.0)))}; invoke(t91403, NM(48), SITE(59257), t91404, uint32_t(6)); }); });
}
} }
(void)({ const Value t91405 = p_44807; ({ const Value t91406[] = {S37_44808, Value(40.0), Value(9.0), W8_44810, made(SHAPE(1121), {st4_44811})}; invoke(t91405, NM(2505), SITE(59258), t91406, uint32_t(5)); }); });
(void)({ const Value t91407 = p_44807; ({ const Value t91408[] = {add(TX(5217), get(S37_44808, NM(2506), SITE(59259))), Value(56.0), Value((-24.0)), Value(6.4), W8_44810, made(SHAPE(1111), {Value(48.0)})}; invoke(t91407, NM(593), SITE(59260), t91408, uint32_t(6)); }); });
for (Walk t91409(listed({Value((-56.0)), Value(56.0)})); t91409.next();) { Value X_44821 = t91409.now();
(void)({ const Value t91410 = p_44807; ({ const Value t91411[] = {Value((num(X_44821) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5714), TX(5173), Value(0.9)}; invoke(t91410, NM(269), SITE(59261), t91411, uint32_t(8)); }); });
}
(void)({ const Value t91412 = get(self, NM(1152), SITE(59262)); ({ const Value t91413[] = {Value(function(w6414, "", 2, {clk2_43682, p_44807, W8_44810, dim12_44812}, 2))}; invoke(t91412, NM(21), SITE(59263), t91413, uint32_t(1)); }); });
return undefined;
}
// ticks 4415
Value w6514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45463 = c[0]; Value r_45464 = c[1]; Value t92577 = c[2]; if (t92577.undef()) t92577 = Value(object()); Value o_45465 = t92577; 
(void)({ const Value t92578[] = {S37_45463, r_45464, ({ Obj* t92579 = object(2); copyInto(t92579, o_45465); t92579->put(NM(128), ({ const Value t92581 = ({ const Value t92580 = get(o_45465, NM(128), SITE(60025)); truthy(t92580) ? t92580 : listed({TX(1357), TX(1357), TX(5770)}); }); ({ const Value t92582[] = {Value(function(w6515, "", 1, {self}, 2))}; invoke(t92581, NM(16), SITE(60026), t92582, uint32_t(1)); }); })); Value{t92579}; })}; call(superGet(HOMECLASS, NM(2504), false, self), self, t92578, uint32_t(3)); });
return undefined;
}
// live 4752
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45640 = c[0]; Value S37_45641 = c[1]; Value D9_45642 = c[2]; Value v_45643 = c[3]; 
{ double i_45644 = 0.0;
for (; (i_45644 < 9.0); (i_45644 = (i_45644 + 1.0))) {
{
Value c2_45645 = ((i_45644 < 3.0) ? TX(5868) : ((i_45644 < 6.0) ? TX(5869) : TX(5870))); Value on13_45646 = ({ const bool t93096 = ({ Value t93095 = get(v_45643, NM(161), SITE(60348)); less(t93095, Value(((i_45644 + 0.5) / 9.0)), 1); }); t93096 ? Value(t93096) : get(v_45643, NM(242), SITE(60349)); });
(void)({ const Value t93097 = p_45640; ({ const Value t93098[] = {Value(((-72.0) + (i_45644 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45646) ? c2_45645 : TX(5871))}; invoke(t93097, NM(231), SITE(60350), t93098, uint32_t(4)); }); });
if (truthy(on13_45646)) {
(void)({ const Value t93099 = p_45640; ({ const Value t93100[] = {Value(((-73.4) + (i_45644 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93099, NM(231), SITE(60351), t93100, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93101 = TX(5872); set(get(p_45640, NM(7), SITE(60352)), NM(25), t93101, SITE(60353)); t93101; });
{ double i_45647 = 0.0;
for (; (i_45647 < 44.0); (i_45647 = (i_45647 + 1.0))) {
if (truthy(({ const Value t93103 = v_45643; ({ const Value t93104[] = {Value(({ double t93105 = ((i_45647 + 0.5) / 44.0); (t93105 * num(get(S37_45641, NM(288), SITE(60354)))); }))}; invoke(t93103, NM(204), SITE(60355), t93104, uint32_t(1)); }); }))) {
(void)({ const Value t93106 = get(p_45640, NM(7), SITE(60356)); ({ const Value t93107[] = {({ const Value t93108 = self; ({ const Value t93109[] = {Value((i_45647 / 44.0))}; invoke(t93108, NM(83), SITE(60357), t93109, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93106, NM(44), SITE(60358), t93107, uint32_t(4)); }); });
}
} }
if (({ Value t93110 = get(p_45640, NM(135), SITE(60359)); less(t93110, Value(G.SMALL_144), 0); })) {
{
(void)({ const Value t93111 = p_45640; ({ const Value t93112[] = {get(v_45643, NM(35), SITE(60360)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93113 = v_45643; ({ const Value t93114[] = {TX(5872), TX(5873)}; invoke(t93113, NM(239), SITE(60361), t93114, uint32_t(2)); }); }), TX(5601), made(SHAPE(1111), {Value(44.0)})}; invoke(t93111, NM(2511), SITE(60362), t93112, uint32_t(7)); }); });
(void)({ const Value t93115 = p_45640; ({ const Value t93116[] = {get(v_45643, NM(897), SITE(60363)), Value((-36.0)), Value(3.0), Value(36.0), TX(5872), TX(5601), made(SHAPE(1112), {Value(3.0), Value(78.0)})}; invoke(t93115, NM(2511), SITE(60364), t93116, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93117 = p_45640; ({ const Value t93118[] = {get(v_45643, NM(35), SITE(60365)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93119 = v_45643; ({ const Value t93120[] = {TX(5872), TX(5873)}; invoke(t93119, NM(239), SITE(60366), t93120, uint32_t(2)); }); }), TX(5601), made(SHAPE(1111), {Value(44.0)})}; invoke(t93117, NM(2511), SITE(60367), t93118, uint32_t(7)); }); });
(void)({ const Value t93121 = p_45640; ({ const Value t93122[] = {get(v_45643, NM(897), SITE(60368)), Value((-54.0)), Value(6.0), Value(30.0), TX(5872), TX(5601), made(SHAPE(1112), {Value(3.0), Value(54.0)})}; invoke(t93121, NM(2511), SITE(60369), t93122, uint32_t(7)); }); });
(void)({ const Value t93123 = p_45640; ({ const Value t93124[] = {get(v_45643, NM(2535), SITE(60370)), Value(54.0), Value(7.0), Value(21.0), TX(5872), TX(5601), made(SHAPE(1112), {Value(5.0), Value(54.0)})}; invoke(t93123, NM(2511), SITE(60371), t93124, uint32_t(7)); }); });
return undefined;
}
// function 5971
Value w6663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46174 = c.fn->held_()[0]; const Value p_46169 = c.fn->held_()[1];  Value i_46182 = c[0]; Value f3_46183 = c[1]; 
if (less(f3_46183, b_46174, 2)) {
(void)({ const Value t94927 = self; ({ const Value t94928[] = {p_46169, Value(1.0), f3_46183, TX(6204), Value(14.0)}; invoke(t94927, NM(1599), SITE(61506), t94928, uint32_t(5)); }); });
}
return undefined;
}
// live 6106
Value w6683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46243 = c[0]; Value S37_46244 = c[1]; Value D9_46245 = c[2]; Value v_46246 = c[3]; 
Value e_46247 = ({ const Value t95108 = self; ({ const Value t95109[] = {({ const Value t95110[] = {Value(({ Value t95111 = get(v_46246, NM(0), SITE(61633)); (num(t95111) / num(get(S37_46244, NM(288), SITE(61634)))); }))}; call(G.clamp2_96, undefined, t95110, uint32_t(1)); })}; invoke(t95108, NM(83), SITE(61635), t95109, uint32_t(1)); }); });
(void)({ const Value t95112 = p_46243; ({ const Value t95113[] = {Value((-139.0)), Value((-7.0)), add(e_46247, Value(139.0)), Value(20.0), ({ const Value t95114 = p_46243; ({ const Value t95115[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6247), TX(5817), TX(6248)}; invoke(t95114, NM(1060), SITE(61636), t95115, uint32_t(7)); }); })}; invoke(t95112, NM(214), SITE(61637), t95113, uint32_t(5)); }); });
(void)({ const Value t95116 = p_46243; ({ const Value t95117[] = {TX(6249), Value(1.4), e_46247, Value((-7.0)), e_46247, Value(13.0)}; invoke(t95116, NM(48), SITE(61638), t95117, uint32_t(6)); }); });
(void)({ const Value t95118 = p_46243; ({ const Value t95119[] = {get(v_46246, NM(35), SITE(61639)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95120 = v_46246; ({ const Value t95121[] = {TX(6243), TX(6250)}; invoke(t95120, NM(239), SITE(61640), t95121, uint32_t(2)); }); }), ({ Obj* t95122 = object(2); copyInto(t95122, G.SANS_126); t95122->put(NM(2458), Value(20.0)); Value{t95122}; })}; invoke(t95118, NM(2503), SITE(61641), t95119, uint32_t(6)); }); });
(void)({ const Value t95123 = p_46243; ({ const Value t95124[] = {get(v_46246, NM(897), SITE(61642)), Value(15.5), Value(41.0), Value(17.0), TX(6243), ({ Obj* t95125 = object(2); copyInto(t95125, G.SANS_126); t95125->put(NM(2458), Value(52.0)); Value{t95125}; })}; invoke(t95123, NM(2503), SITE(61643), t95124, uint32_t(6)); }); });
(void)({ const Value t95126 = p_46243; ({ const Value t95127[] = {get(v_46246, NM(2512), SITE(61644)), Value(64.0), Value(47.0), Value(9.0), TX(6245), made(SHAPE(1111), {Value(34.0)})}; invoke(t95126, NM(37), SITE(61645), t95127, uint32_t(6)); }); });
return undefined;
}
// Y 6137
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46252 = c[0]; Value r_46253 = c[1]; Value now4_46254 = c[2]; 
double a2_46255 = (({ double t95155 = (num(r_46253) - num(now4_46254)); (t95155 / num(get(S37_46252, NM(2530), SITE(61660)))); }) * 0.56);
return listed({Value(a2_46255), Value(((-78.0) * std::sin(num(({ const Value t95156[] = {Value(a2_46255), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95156, uint32_t(3)); })))))});
}
// function 7395
Value w6805(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46845 = c.fn->held_()[0];  Value c2_46846 = c[0]; 
return ({ Obj* t96498 = object(5); copyInto(t96498, ({ Value t96499 = G.KIND_165; element(t96499, get(c2_46846, NM(135), SITE(62879))); })); copyInto(t96498, look7_46845); copyInto(t96498, c2_46846); t96498->put(NM(241), Value((-num(get(c2_46846, NM(8), SITE(62880)))))); t96498->put(NM(852), ({ const Value t96500 = get(c2_46846, NM(852), SITE(62881)); truthy(t96500) ? t96500 : listed({Value(0.0), Value(0.0)}); })); Value{t96498}; });
}
// function 7669
Value w6856(const Call& c) { (void)c;   const Value a2_47017 = c.fn->held_()[0]; const Value b_47018 = c.fn->held_()[1]; const Value f3_47019 = c.fn->held_()[2];  Value c2_47020 = c[0]; Value i_47021 = c[1]; 
Value p_47022 = element(a2_47017, i_47021); Value q2_47023 = ({ Value t96922; t96922 = ({ const Value t96923 = b_47018; if (t96923.none()) goto L96921; element(t96923, i_47021); }); L96921: t96922; });
if (!truthy(p_47022)) {
return undefined;
}
Value l_47024 = (((!truthy(q2_47023) || ({ Value t96926 = lengthOf(q2_47023, SITE(63309)); !equal(t96926, lengthOf(p_47022, SITE(63310))); })) || less(f3_47019, Value(0.004), 2)) ? p_47022 : ({ const Value t96924 = p_47022; ({ const Value t96925[] = {Value(function(w6857, "", 2, {q2_47023, f3_47019}, 2))}; invoke(t96924, NM(16), SITE(63308), t96925, uint32_t(1)); }); }));
Box* n3_47025 = box(Value(0.0));
if (truthy(get(c2_47020, NM(1181), SITE(63311)))) {
(void)({ const Value t96929 = ({ const Value t96927 = get(c2_47020, NM(1181), SITE(63312)); ({ const Value t96928[] = {Value(function(w6858, "", 0, {l_47024, Value(reinterpret_cast<uint64_t>(n3_47025), 0)}, 2))}; invoke(t96927, NM(16), SITE(63313), t96928, uint32_t(1)); }); }); set(c2_47020, NM(1181), t96929, SITE(63314)); t96929; });
}
Value col_47026 = element(l_47024, ({ const double t96930 = num(n3_47025->v); n3_47025->v = Value((t96930 + 1.0)); t96930; })); Value win3_47027 = element(l_47024, ({ const double t96931 = num(n3_47025->v); n3_47025->v = Value((t96931 + 1.0)); t96931; }));
if (truthy(get(c2_47020, NM(173), SITE(63315)))) {
(void)({ const Value t96932 = col_47026; set(c2_47020, NM(173), t96932, SITE(63316)); t96932; });
}
if (truthy(({ Value t96934; t96934 = ({ const Value t96935 = get(c2_47020, NM(269), SITE(63317)); if (t96935.none()) goto L96933; get(t96935, NM(173), SITE(63318)); }); L96933: t96934; }))) {
(void)({ const Value t96936 = win3_47027; set(get(c2_47020, NM(269), SITE(63319)), NM(173), t96936, SITE(63320)); t96936; });
}
if (truthy(({ Value t96938; t96938 = ({ const Value t96939 = get(c2_47020, NM(2558), SITE(63321)); if (t96939.none()) goto L96937; get(t96939, NM(173), SITE(63322)); }); L96937: t96938; }))) {
(void)({ Value t96943 = get(c2_47020, NM(2558), SITE(63326)); ({ const Value t96942 = ({ const Value t96940 = get(get(c2_47020, NM(2558), SITE(63323)), NM(173), SITE(63324)); ({ const Value t96941[] = {Value(function(w6859, "", 0, {l_47024, Value(reinterpret_cast<uint64_t>(n3_47025), 0)}, 2))}; invoke(t96940, NM(16), SITE(63325), t96941, uint32_t(1)); }); }); set(t96943, NM(173), t96942, SITE(63327)); t96942; }); });
}
return undefined;
}
// spring 8628
Value w6979(const Call& c) { (void)c;     Value q2_47494 = c[0]; Value to_47495 = c[1]; Value w_47496 = c[2]; Value dt_47497 = c[3]; 
double e_47498 = std::exp(((-num(w_47496)) * num(dt_47497))); double d_47499 = (num(get(q2_47494, NM(7), SITE(64462))) - num(to_47495)); double j_47500 = (num(({ Value t98179 = get(q2_47494, NM(167), SITE(64463)); add(t98179, Value((num(w_47496) * d_47499))); })) * num(dt_47497));
(void)({ const double t98181 = (({ Value t98180 = get(q2_47494, NM(167), SITE(64464)); (num(t98180) - (num(w_47496) * j_47500)); }) * e_47498); set(q2_47494, NM(167), Value(t98181), SITE(64465)); t98181; });
(void)({ const Value t98182 = add(to_47495, Value(((d_47499 + j_47500) * e_47498))); set(q2_47494, NM(7), t98182, SITE(64466)); t98182; });
return undefined;
}
// parse 10191
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48091 = c[0]; 
if (!equal(Value(kindOf(f3_48091)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99211 = f3_48091; !truthy(t99211) ? t99211 : ({ const Value t99210 = get(f3_48091, NM(855), SITE(65286)); truthy(t99210) ? t99210 : ({ const Value t99208 = G.SOFT_381; ({ const Value t99209[] = {f3_48091}; invoke(t99208, NM(57), SITE(65287), t99209, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48091, 0.0), TX(1341))) {
return listed({({ const Value t99212 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99213[] = {Value(function(w7072, "", 1, {f3_48091}, 2))}; invoke(t99212, NM(16), SITE(65288), t99213, uint32_t(1)); }); }), Value((less(lengthOf(f3_48091, SITE(65291)), Value(7.0), 1) ? (num(({ const Value t99214[] = {({ const Value t99215 = f3_48091; ({ const Value t99216[] = {Value(7.0), Value(9.0)}; invoke(t99215, NM(211), SITE(65290), t99216, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(65289)), undefined, t99214, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48092 = ({ const Value t99223 = ({ const Value t99221 = ({ const Value t99217 = f3_48091; ({ const Value t99218[] = {add(({ const Value t99219 = f3_48091; ({ const Value t99220[] = {TX(1394)}; invoke(t99219, NM(357), SITE(65292), t99220, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99217, NM(211), SITE(65293), t99218, uint32_t(2)); }); }); ({ const Value t99222[] = {TX(1)}; invoke(t99221, NM(20), SITE(65294), t99222, uint32_t(1)); }); }); ({ const Value t99224[] = {global(NM(1041), SITE(65295))}; invoke(t99223, NM(16), SITE(65296), t99224, uint32_t(1)); }); });
return listed({({ const Value t99225 = q2_48092; ({ const Value t99226[] = {Value(0.0), Value(3.0)}; invoke(t99225, NM(211), SITE(65297), t99226, uint32_t(2)); }); }), ({ const Value t99227 = element(q2_48092, 3.0); !t99227.none() ? t99227 : Value(1.0); })});
}
// ground 11299
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48315 = c[0]; Value z_48316 = c[1]; Value h4_48317 = c[2]; 
if (((({ Value t99563 = get(self, NM(95), SITE(65595)); equal(t99563, ({ 0.0; undefined; })); }) || less(X_48315, get(self, NM(95), SITE(65596)), 0)) || less(X_48315, get(self, NM(96), SITE(65597)), 1))) {
(void)({ const Value t99564 = self; ({ const Value t99565[] = {X_48315, X_48315}; invoke(t99564, NM(74), SITE(65598), t99565, uint32_t(2)); }); });
}
for (Walk t99566(get(self, NM(183), SITE(65599))); t99566.next();) { Value b_48318 = t99566.now();
{
double a2_48319 = ({ double t99567 = std::fabs((num(X_48315) - num(get(b_48318, NM(77), SITE(65600))))); (t99567 / num(get(b_48318, NM(345), SITE(65601)))); });
if (({ double t99569 = (a2_48319 * num(get(b_48318, NM(345), SITE(65602)))); less(Value(t99569), ({ const Value t99568[] = {b_48318}; call(G.wide_446, undefined, t99568, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48320 = (1.0 - num(({ const Value t99570[] = {Value(a2_48319), Value(1.0), Value(1.6)}; call(G.ease_223, undefined, t99570, uint32_t(3)); }))); Value S37_48321 = ({ const Value t99571 = self; ({ const Value t99572[] = {b_48318, X_48315}; invoke(t99571, NM(347), SITE(65603), t99572, uint32_t(2)); }); }); Value n3_48322 = (truthy(S37_48321) ? element(S37_48321, 0.0) : (truthy(get(get(b_48318, NM(135), SITE(65606)), NM(336), SITE(65607))) ? element(({ const Value t99573 = self; ({ const Value t99574[] = {b_48318, X_48315, Value(true)}; invoke(t99573, NM(347), SITE(65604), t99574, uint32_t(3)); }); }), 0.0) : get(b_48318, NM(550), SITE(65605)))); Value F6_48323 = (truthy(S37_48321) ? element(S37_48321, 1.0) : n3_48322); Value L3_48324 = get(b_48318, NM(171), SITE(65608));
if (truthy(({ const Value t99576 = ({ const Value t99575 = S37_48321; !truthy(t99575) ? t99575 : Value(less(z_48316, n3_48322, 3)); }); !truthy(t99576) ? t99576 : Value(less(z_48316, F6_48323, 2)); }))) {
{
(void)(h4_48317 = Value(({ double t99578 = ({ Value t99577 = h4_48317; Jmax(num(t99577), (num(L3_48324) - 9.0)); }); Jmin(t99578, (num(L3_48324) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48318, NM(135), SITE(65609)), NM(336), SITE(65610))) && !equal(get(b_48318, NM(56), SITE(65611)), TX(2085)))) {
{
double u_48327 = ({ double t99579 = (num(X_48315) - num(get(b_48318, NM(77), SITE(65612)))); (t99579 / num(get(b_48318, NM(345), SITE(65613)))); }); double v_48328 = ({ double t99580 = std::log((num(z_48316) / num(get(b_48318, NM(550), SITE(65614))))); (t99580 / num(get(b_48318, NM(90), SITE(65615)))); }); double e_48329 = Jhypot(u_48327, v_48328); double g_48330 = (({ double t99581 = (u_48327 / num(get(b_48318, NM(345), SITE(65616)))); Jhypot(t99581, (v_48328 / (num(get(b_48318, NM(90), SITE(65617))) * num(z_48316)))); }) / Jmax(e_48329, 0.01)); double d_48331 = Jmax(0.0, ((e_48329 - 1.0) / Jmax(g_48330, 0.000001)));
(void)(h4_48317 = ({ const Value t99582[] = {h4_48317, Value(({ Value t99584 = h4_48317; Jmin(num(t99584), num(add(({ Value t99583 = add(L3_48324, Value((less(z_48316, F6_48323, 1) ? 1.6 : 0.6))); add(t99583, Value((d_48331 * (less(z_48316, get(b_48318, NM(550), SITE(65618)), 1) ? 0.2 : 0.1)))); }), Value(((d_48331 * d_48331) / 700.0))))); })), ({ const Value t99585[] = {z_48316, Value((num(get(b_48318, NM(197), SITE(65619))) * 0.6)), Value((num(get(b_48318, NM(197), SITE(65620))) * 0.95))}; call(G.ease_223, undefined, t99585, uint32_t(3)); })}; call(G.mix3_221, undefined, t99582, uint32_t(3)); }));
double D9_48332 = ({ double t99586 = (Jmax(0.0, (a2_48319 - 1.0)) * num(get(b_48318, NM(345), SITE(65621)))); (t99586 + (Jmax(0.0, (num(z_48316) - (3.0 * num(get(b_48318, NM(337), SITE(65622)))))) * 0.12)); });
(void)(h4_48317 = Value(({ Value t99587 = h4_48317; Jmax(num(t99587), ((num(add(L3_48324, Value(0.4))) - (D9_48332 * 0.12)) - ((D9_48332 * D9_48332) / 700.0))); })));
}
}
double away3_48325 = (Jmax(0.0, (a2_48319 - 1.0)) * num(get(b_48318, NM(345), SITE(65623)))); double side7_48326 = ((away3_48325 * 0.22) + ((away3_48325 * away3_48325) / 700.0));
if (less(z_48316, n3_48322, 0)) {
{
Value eye4_48333 = ({ Value t99590 = ({ const Value t99588 = get(self, NM(4), SITE(65624)); ({ const Value t99589[] = {X_48315}; invoke(t99588, NM(40), SITE(65625), t99589, uint32_t(1)); }); }); add(t99590, Value(G.EYE2_440)); }); double cap4_48334 = ({ Value t99592 = add(L3_48324, Value(0.4)); Jmax(num(t99592), ({ double t99591 = ((num(eye4_48333) - (((num(eye4_48333) - num(L3_48324)) * num(z_48316)) / num(n3_48322))) - 0.25); (t99591 - (num(z_48316) * 0.0012)); })); });
(void)(h4_48317 = ({ const Value t99593[] = {h4_48317, Value(Jmin(num(h4_48317), cap4_48334)), Value(q2_48320)}; call(G.mix3_221, undefined, t99593, uint32_t(3)); }));
if (truthy(({ const Value t99595 = ({ const Value t99594 = get(get(b_48318, NM(135), SITE(65626)), NM(336), SITE(65627)); !truthy(t99594) ? t99594 : Value(less(z_48316, Value((num(get(b_48318, NM(197), SITE(65628))) * 0.8)), 1)); }); !truthy(t99595) ? t99595 : Value(less(z_48316, Value(60.0), 1)); }))) {
(void)(h4_48317 = ({ const Value t99596[] = {h4_48317, Value(({ Value t99598 = h4_48317; Jmin(num(t99598), num(add(({ Value t99597 = add(L3_48324, Value(0.3)); add(t99597, Value(((num(n3_48322) - num(z_48316)) * 0.03))); }), Value(side7_48326)))); })), ({ const Value t99599[] = {z_48316, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t99599, uint32_t(3)); })}; call(G.mix3_221, undefined, t99596, uint32_t(3)); }));
}
if (truthy(S37_48321)) {
(void)(h4_48317 = Value(({ Value t99600 = h4_48317; Jmax(num(t99600), num(add(L3_48324, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48318, NM(56), SITE(65629)), TX(2085))) {
{
if (truthy(get(get(b_48318, NM(135), SITE(65630)), NM(336), SITE(65631)))) {
(void)(h4_48317 = ({ const Value t99601[] = {h4_48317, Value(({ Value t99604 = h4_48317; Jmin(num(t99604), num(add(({ Value t99603 = ({ Value t99602 = add(L3_48324, Value(1.6)); add(t99602, Value(((num(z_48316) - num(F6_48323)) * 0.2))); }); add(t99603, Value((Jpow((num(z_48316) - num(F6_48323)), 2.0) / 900.0))); }), Value(side7_48326)))); })), Value(1.0)}; call(G.mix3_221, undefined, t99601, uint32_t(3)); }));
}
if (truthy(({ const Value t99605 = get(get(b_48318, NM(135), SITE(65632)), NM(336), SITE(65633)); !truthy(t99605) ? t99605 : Value(less(z_48316, Value((num(F6_48323) * 9.0)), 0)); }))) {
(void)(h4_48317 = ({ const Value t99606[] = {h4_48317, Value(({ Value t99608 = h4_48317; Jmax(num(t99608), num(({ Value t99607 = add(L3_48324, Value(1.0)); add(t99607, Value(Jmin(7.0, ((num(z_48316) - num(F6_48323)) * 0.012)))); }))); })), Value(q2_48320)}; call(G.mix3_221, undefined, t99606, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48317;
}
// blackfarm 11810
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value K_48500 = c[0]; Value i_48501 = c[1]; Value T4_48502 = c[2]; 
const Value t100040 = T4_48502; needObject(t100040); Value r_48503 = get(t100040, NM(126), SITE(65921)); double m3_48504 = (num(get(T4_48502, NM(235), SITE(65922))) * 1.05); double dir_48505 = (less(({ const Value t100041[] = {Value(1.0)}; call(r_48503, undefined, t100041, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48506 = ({ const Value t100042[] = {K_48500, get(T4_48502, NM(83), SITE(65923)), add(get(T4_48502, NM(8), SITE(65924)), Value(1.0)), Value(m3_48504), get(T4_48502, NM(48), SITE(65925)), Value(dir_48505)}; call(G.pen_463, undefined, t100042, uint32_t(6)); }); Value wood4_48507 = ({ const Value t100043 = T4_48502; ({ const Value t100044[] = {({ Value t100046 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100046, double(i32((num(({ const Value t100045[] = {Value(2.0)}; call(r_48503, undefined, t100045, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100043, NM(240), SITE(65926), t100044, uint32_t(1)); }); }); Value roof4_48508 = (less(get(K_48500, NM(332), SITE(65929)), Value(0.4), 1) ? ({ const Value t100047 = T4_48502; ({ const Value t100048[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100047, NM(240), SITE(65927), t100048, uint32_t(1)); }); }) : ({ const Value t100049 = T4_48502; ({ const Value t100050[] = {({ Value t100052 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100052, double(i32((num(({ const Value t100051[] = {Value(3.0)}; call(r_48503, undefined, t100051, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100049, NM(240), SITE(65928), t100050, uint32_t(1)); }); })); double w_48509 = 24.0; Value white2_48510 = ({ const Value t100053 = T4_48502; ({ const Value t100054[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100053, NM(240), SITE(65930), t100054, uint32_t(1)); }); });
(void)({ const double t100055 = ((m3_48504 > 2.5) ? 1.0 : 0.8); set(get(K_48500, NM(128), SITE(65931)), NM(162), Value(t100055), SITE(65932)); t100055; });
(void)({ const Value t100056 = P14_48506; ({ const Value t100057[] = {Value(0.0), Value((-0.5)), Value(w_48509), Value(2.8), white2_48510}; invoke(t100056, NM(82), SITE(65933), t100057, uint32_t(5)); }); });
(void)({ const Value t100058 = P14_48506; ({ const Value t100059[] = {Value(0.0), Value(2.3), Value(w_48509), Value(5.4), wood4_48507}; invoke(t100058, NM(82), SITE(65934), t100059, uint32_t(5)); }); });
if ((m3_48504 > 1.4)) {
{
{ double f3_48511 = 0.0;
for (; (f3_48511 < 2.0); (f3_48511 = (f3_48511 + 1.0))) {
{ double e_48512 = 0.0;
for (; (e_48512 < 4.0); (e_48512 = (e_48512 + 1.0))) {
{ double q2_48513 = 0.0;
for (; (q2_48513 < 2.0); (q2_48513 = (q2_48513 + 1.0))) {
(void)({ const Value t100063 = P14_48506; ({ const Value t100064[] = {Value(({ double t100065 = (1.5 + (e_48512 * 3.1)); (t100065 + (q2_48513 * 1.05)); })), Value((3.0 + (f3_48511 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100066[] = {K_48500, ({ const Value t100067[] = {get(i_48501, NM(106), SITE(65935)), Value(f3_48511), Value(e_48512)}; call(G.hash_224, undefined, t100067, uint32_t(3)); })}; call(G.pane_464, undefined, t100066, uint32_t(2)); }), Value((m3_48504 > 3.0))}; invoke(t100063, NM(82), SITE(65936), t100064, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100068 = P14_48506; ({ const Value t100069[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100070 = T4_48502; ({ const Value t100071[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100070, NM(240), SITE(65937), t100071, uint32_t(1)); }); })}; invoke(t100068, NM(82), SITE(65938), t100069, uint32_t(5)); }); });
if ((less(get(K_48500, NM(332), SITE(65939)), Value(0.3), 0) && less(get(get(K_48500, NM(171), SITE(65940)), NM(263), SITE(65941)), Value(0.1), 1))) {
(void)({ const Value t100072 = P14_48506; ({ const Value t100073[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100074 = T4_48502; ({ const Value t100075[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100074, NM(240), SITE(65942), t100075, uint32_t(1)); }); }), Value(false)}; invoke(t100072, NM(82), SITE(65943), t100073, uint32_t(6)); }); });
}
{ double e_48514 = 0.0;
for (; (e_48514 < 4.0); (e_48514 = (e_48514 + 1.0))) {
(void)({ const Value t100077 = P14_48506; ({ const Value t100078[] = {Value((1.8 + (e_48514 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100079[] = {K_48500, ({ const Value t100080[] = {get(i_48501, NM(106), SITE(65944)), Value(7.0), Value(e_48514)}; call(G.hash_224, undefined, t100080, uint32_t(3)); })}; call(G.pane_464, undefined, t100079, uint32_t(2)); }), Value(false)}; invoke(t100077, NM(82), SITE(65945), t100078, uint32_t(6)); }); });
} }
(void)({ const Value t100081 = P14_48506; ({ const Value t100082[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100083 = T4_48502; ({ const Value t100084[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100083, NM(240), SITE(65946), t100084, uint32_t(1)); }); })}; invoke(t100081, NM(82), SITE(65947), t100082, uint32_t(5)); }); });
}
}
(void)({ const Value t100085 = P14_48506; ({ const Value t100086[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48509 - 4.0)), Value(13.6)}), listed({Value((w_48509 + 1.2)), Value(8.6)}), listed({Value((w_48509 + 3.0)), Value(3.4)}), listed({Value((w_48509 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48508}; invoke(t100085, NM(245), SITE(65948), t100086, uint32_t(2)); }); });
if ((m3_48504 > 1.6)) {
(void)({ const Value t100087 = P14_48506; ({ const Value t100088[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48509 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48509 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48509 - 1.8)), Value(11.6)})})}), ({ const Value t100089 = K_48500; ({ const Value t100090[] = {({ const Value t100091 = K_48500; ({ const Value t100092[] = {get(get(K_48500, NM(171), SITE(65949)), NM(78), SITE(65950)), G.BLACK4_461, Value(0.4)}; invoke(t100091, NM(234), SITE(65951), t100092, uint32_t(3)); }); }), Value(0.28)}; invoke(t100089, NM(233), SITE(65952), t100090, uint32_t(2)); }); }), Value(0.6)}; invoke(t100087, NM(246), SITE(65953), t100088, uint32_t(3)); }); });
}
(void)({ const Value t100093 = P14_48506; ({ const Value t100094[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100095 = T4_48502; ({ const Value t100096[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100095, NM(240), SITE(65954), t100096, uint32_t(1)); }); })}; invoke(t100093, NM(82), SITE(65955), t100094, uint32_t(5)); }); });
if (less(({ const Value t100097[] = {Value(5.0)}; call(r_48503, undefined, t100097, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100098 = P14_48506; ({ const Value t100099[] = {Value((w_48509 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48507}; invoke(t100098, NM(82), SITE(65956), t100099, uint32_t(5)); }); });
(void)({ const Value t100100 = P14_48506; ({ const Value t100101[] = {listed({listed({Value((w_48509 + 5.0)), Value(2.8)}), listed({Value((w_48509 + 8.5)), Value(5.4)}), listed({Value((w_48509 + 12.0)), Value(2.8)})}), roof4_48508}; invoke(t100100, NM(245), SITE(65957), t100101, uint32_t(2)); }); });
}
}
if (less(({ const Value t100102[] = {Value(6.0)}; call(r_48503, undefined, t100102, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48515 = 0.0;
for (; (e_48515 < 3.0); (e_48515 = (e_48515 + 1.0))) {
(void)({ const Value t100104 = get(K_48500, NM(128), SITE(65958)); ({ const Value t100105[] = {({ const Value t100106 = P14_48506; ({ const Value t100107[] = {Value(((-7.0) + (e_48515 * 1.5)))}; invoke(t100106, NM(83), SITE(65959), t100107, uint32_t(1)); }); }), ({ const Value t100108 = P14_48506; ({ const Value t100109[] = {Value(1.1)}; invoke(t100108, NM(241), SITE(65960), t100109, uint32_t(1)); }); }), Value((m3_48504 * 1.3)), Value((m3_48504 * 1.1))}; invoke(t100104, NM(44), SITE(65961), t100105, uint32_t(4)); }); });
} }
}
return undefined;
}
// hut 13446
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value K_49279 = c[0]; Value x_49280 = c[1]; Value y_49281 = c[2]; Value m3_49282 = c[3]; Value seed2_49283 = c[4]; Value mat5_49284 = c[5]; Value stone2_49285 = c[6]; 
const Value t101986 = K_49279; needObject(t101986); Value c2_49286 = get(t101986, NM(128), SITE(67144)); double w_49287 = (6.0 + (3.0 * num(({ const Value t101987[] = {seed2_49283, Value(1.0)}; call(G.hash_224, undefined, t101987, uint32_t(2)); }))));
(void)({ const Value t101988 = get(K_49279, NM(239), SITE(67145)); set(c2_49286, NM(158), t101988, SITE(67146)); t101988; });
(void)({ const double t101989 = (less(m3_49282, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49286, NM(162), Value(t101989), SITE(67147)); t101989; });

(void)({ Value t101991 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49287), Value(2.4)}), listed({Value(w_49287), Value((-0.3))})}); f7292(t101991, ({ const Value t101990[] = {(truthy(stone2_49285) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49284, undefined, t101990, uint32_t(1)); }), c2_49286, x_49280, m3_49282, y_49281); });
(void)({ Value t101994 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49287 - 0.2)), Value(4.3)}), listed({Value((w_49287 + 0.8)), Value(2.2)})}); f7292(t101994, (less(get(K_49279, NM(332), SITE(67148)), Value(0.3), 1) ? ({ const Value t101992[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49284, undefined, t101992, uint32_t(1)); }) : ({ const Value t101993[] = {(truthy(stone2_49285) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49284, undefined, t101993, uint32_t(1)); })), c2_49286, x_49280, m3_49282, y_49281); });
if (less(m3_49282, Value(1.0), 1)) {
{
(void)({ const Value t102002 = ({ const Value t101995 = K_49279; ({ const Value t101996[] = {({ const Value t101997[] = {K_49279, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t101998 = get(K_49279, NM(171), SITE(67149)); ({ const Value t101999[] = {({ const Value t102000[] = {seed2_49283, Value(2.0)}; call(G.hash_224, undefined, t102000, uint32_t(2)); }), ({ const Value t102001[] = {seed2_49283, Value(3.0)}; call(G.hash_224, undefined, t102001, uint32_t(2)); })}; invoke(t101998, NM(269), SITE(67150), t101999, uint32_t(2)); }); }))))}; call(G.lamp_546, undefined, t101997, uint32_t(3)); })}; invoke(t101995, NM(233), SITE(67151), t101996, uint32_t(1)); }); }); set(c2_49286, NM(25), t102002, SITE(67152)); t102002; });
(void)({ const Value t102003 = c2_49286; ({ const Value t102004[] = {f7290(Value((w_49287 * 0.22)), x_49280, m3_49282), Value(f7291(Value(1.7), y_49281, m3_49282)), Value((0.9 * num(m3_49282))), Value((0.8 * num(m3_49282)))}; invoke(t102003, NM(44), SITE(67153), t102004, uint32_t(4)); }); });
(void)({ const Value t102005 = c2_49286; ({ const Value t102006[] = {f7290(Value((w_49287 * 0.6)), x_49280, m3_49282), Value(f7291(Value(1.8), y_49281, m3_49282)), Value((1.0 * num(m3_49282))), Value((1.8 * num(m3_49282)))}; invoke(t102005, NM(44), SITE(67154), t102006, uint32_t(4)); }); });
if ((!truthy(stone2_49285) && less(m3_49282, Value(3.0), 1))) {
{
(void)({ const Value t102007 = c2_49286; invoke(t102007, NM(159), SITE(67155), nullptr, uint32_t(0)); });
{ double b_49298 = 0.4;
for (; (b_49298 < 2.3); (void)(b_49298 = (b_49298 + 0.4))) {
{
(void)({ const Value t102009 = c2_49286; ({ const Value t102010[] = {f7290(Value(0.0), x_49280, m3_49282), Value(f7291(Value(b_49298), y_49281, m3_49282))}; invoke(t102009, NM(166), SITE(67156), t102010, uint32_t(2)); }); });
(void)({ const Value t102011 = c2_49286; ({ const Value t102012[] = {f7290(Value(w_49287), x_49280, m3_49282), Value(f7291(Value(b_49298), y_49281, m3_49282))}; invoke(t102011, NM(165), SITE(67157), t102012, uint32_t(2)); }); });
}
} }
(void)({ const double t102013 = 0.5; set(c2_49286, NM(162), Value(t102013), SITE(67158)); t102013; });
(void)({ const Value t102014 = c2_49286; invoke(t102014, NM(163), SITE(67159), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49287);
}
// function 13719
Value w7325(const Call& c) { (void)c;     Value p_49495 = c[0]; 
return element(p_49495, 0.0);
}
// function 13830
Value w7337(const Call& c) { (void)c;   const Value r_49531 = c.fn->held_()[0];  Value q2_49570 = c[0]; 
return Value(({ double t102767 = (num(element(q2_49570, 1.0)) - 10.0); (t102767 - (11.0 * num(({ const Value t102766[] = {Value(60.0), Value(Jround(num(element(q2_49570, 0.0))))}; call(r_49531, undefined, t102766, uint32_t(2)); })))); }));
}
// shed 16728
Value w7513(const Call& c) { (void)c;     Value P14_51023 = c[0]; Value r_51024 = c[1]; Value s2_51025 = c[2]; 
double w_51026 = (60.0 + (50.0 * num(({ const Value t107210[] = {Value(2.0)}; call(r_51024, undefined, t107210, uint32_t(1)); })))); Value q2_51027 = ({ Value t107212 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107212, double(i32((num(({ const Value t107211[] = {Value(3.0)}; call(r_51024, undefined, t107211, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107213 = P14_51023; ({ const Value t107214[] = {Value(((-w_51026) / 2.0)), Value((-1.0)), Value(w_51026), Value(10.0), Value(2.4), q2_51027, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107213, NM(151), SITE(70613), t107214, uint32_t(8)); }); });
(void)({ const Value t107215 = P14_51023; ({ const Value t107216[] = {Value((((-w_51026) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51026 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51025, made(SHAPE(1274), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107215, NM(254), SITE(70614), t107216, uint32_t(10)); }); });
if (less(({ const Value t107217[] = {Value(4.0)}; call(r_51024, undefined, t107217, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107218 = P14_51023; ({ const Value t107219[] = {Value(((w_51026 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107218, NM(255), SITE(70615), t107219, uint32_t(6)); }); });
}
return undefined;
}
// function 17291
Value w7561(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51239 = c.fn->held_()[0];  Value K_51240 = c[0]; Value i_51241 = c[1]; Value T4_51242 = c[2]; 
(void)({ const Value t107636 = get(K_51240, NM(128), SITE(70914)); invoke(t107636, NM(31), SITE(70915), nullptr, uint32_t(0)); });
(void)({ const Value t107637 = G.sights2_577; const Value t107638 = element(t107637, k_51239); ({ const Value t107639[] = {K_51240, i_51241, T4_51242}; call(t107638, t107637, t107639, uint32_t(3)); }); });
(void)({ const Value t107640 = get(K_51240, NM(128), SITE(70916)); invoke(t107640, NM(38), SITE(70917), nullptr, uint32_t(0)); });
return undefined;
}
// function 19950
Value w7701(const Call& c) { (void)c;   const Value a2_51857 = c.fn->held_()[0]; const Value b_51858 = c.fn->held_()[1]; const Value n3_51859 = c.fn->held_()[2]; const Value y_51860 = c.fn->held_()[3];  Value __51861 = c[0]; Value i_51862 = c[1]; 
return listed({add(a2_51857, Value(({ double t109122 = ((num(b_51858) - num(a2_51857)) * num(i_51862)); (t109122 / (num(n3_51859) - 1.0)); }))), y_51860});
}
// lorry 20170
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value r_51901 = c[0]; 
return listed({G.CAB_714, element(G.TRAILER_721, r_51901)});
}
// classOf 20780
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value o_51958 = c[0]; 
return ({ const Value t109317 = ({ Value t109316 = G.CLASS_742; element(t109316, get(o_51958, NM(135), SITE(71919))); }); truthy(t109317) ? t109317 : (less(get(o_51958, NM(58), SITE(71921)), Value(9.0), 1) ? TX(1285) : (less(get(o_51958, NM(58), SITE(71920)), Value(2.6), 0) ? TX(1226) : TX(2518))); });
}
// see 20927
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52011 = c[0]; Value lane3_52012 = c[1]; 
Value T4_52013 = get(self, NM(828), SITE(72148)); Value q2_52014 = ({ Obj* t109540 = object(2); copyInto(t109540, G.DARK4_751); copyInto(t109540, get(get(self, NM(1152), SITE(72149)), NM(203), SITE(72150))); Value{t109540}; }); bool day17_52015 = !truthy(get(T4_52013, NM(2689), SITE(72151))); Value used_52016 = (truthy(lane3_52012) ? Value(1.0) : ({ const Value t109541[] = {Value(std::exp(((30.0 - num(get(T4_52013, NM(1858), SITE(72152)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t109541, uint32_t(3)); })); double p_52017 = (num((less(get(o_52011, NM(114), SITE(72154)), Value(0.0), 1) ? Value(0.95) : get(q2_52014, NM(2692), SITE(72153)))) * num(used_52016));
(void)({ const double t109542 = 0.0; set(o_52011, NM(2691), Value(t109542), SITE(72155)); t109542; });
if (less(({ const Value t109543 = self; invoke(t109543, NM(1267), SITE(72156), nullptr, uint32_t(0)); }), Value(p_52017), 1)) {
return undefined;
}
Value r_52018 = ({ const Value t109544 = self; invoke(t109544, NM(1267), SITE(72157), nullptr, uint32_t(0)); });
bool f3_52019 = less(r_52018, (day17_52015 ? Value(0.4) : get(q2_52014, NM(571), SITE(72158))), 0);
if (truthy(({ const bool t109550 = (less(r_52018, Value((1.0 - num((day17_52015 ? Value(0.8) : get(q2_52014, NM(2679), SITE(72159)))))), 1) && ({ Value t109545 = get(T4_52013, NM(123), SITE(72160)); less(t109545, get(self, NM(499), SITE(72161)), 1); })); !t109550 ? Value(t109550) : ({ const Value t109546 = self; ({ const Value t109547[] = {o_52011, ({ const Value t109548[] = {get(q2_52014, NM(2683), SITE(72162)), ({ const Value t109549 = self; invoke(t109549, NM(1267), SITE(72163), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109548, uint32_t(2)); }), (day17_52015 ? TX(6649) : TX(1416))}; invoke(t109546, NM(2679), SITE(72164), t109547, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109551 = 1.0; set(o_52011, NM(2691), Value(t109551), SITE(72165)); t109551; });
(void)({ const Value t109554 = ({ Value t109553 = add(get(T4_52013, NM(123), SITE(72166)), Value(0.6)); add(t109553, Value((1.6 * num(({ const Value t109552 = self; invoke(t109552, NM(1267), SITE(72167), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109554, SITE(72168)); t109554; });
}
} else {
(void)(f3_52019 = true);
}
if (f3_52019) {
(void)({ const double t109556 = (0.9 + (0.6 * num(({ const Value t109555 = self; invoke(t109555, NM(1267), SITE(72169), nullptr, uint32_t(0)); })))); set(o_52011, NM(204), Value(t109556), SITE(72170)); t109556; });
}
return undefined;
}
// put6 21401
Value f7786(Value k_52178, Value x_52179, Value prep_52180, Value T4_52154, double dir_52166, Value moto2_52162, Value st4_52153, Value L3_52171, Value V3_52165) { 
Value o_52181 = ({ const Value t109994 = T4_52154; ({ const Value t109995[] = {x_52179, Value(dir_52166), ({ const Value t109996 = get(T4_52154, NM(4), SITE(72643)); ({ const Value t109997[] = {x_52179, Value(0.0)}; invoke(t109996, NM(53), SITE(72644), t109997, uint32_t(2)); }); }), Value((truthy(moto2_52162) ? 1.0 : 0.0)), get(st4_52153, NM(1391), SITE(72645)), listed({k_52178, Value(1.0), Value(1.0)}), Value(function(w7787, "", 1, {prep_52180, L3_52171, V3_52165, moto2_52162}, 2))}; invoke(t109994, NM(232), SITE(72646), t109995, uint32_t(7)); }); });
if (truthy(o_52181)) {
(void)({ const Value t109998 = L3_52171; ({ const Value t109999[] = {o_52181}; invoke(t109998, NM(2), SITE(72647), t109999, uint32_t(1)); }); });
}
return o_52181;
}
// function 21426
Value w7789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52156 = c.fn->held_()[0];  Value o_52185 = c[0]; 
(void)({ const Value t110018 = self; ({ const Value t110019[] = {o_52185}; invoke(t110018, NM(654), SITE(72666), t110019, uint32_t(1)); }); });
(void)({ const Value t110020 = TX(310); set(o_52185, NM(1192), t110020, SITE(72667)); t110020; });
(void)({ const bool t110021 = true; set(o_52185, NM(575), Value(t110021), SITE(72668)); t110021; });
(void)({ const Value t110022 = get(P14_52156, NM(575), SITE(72669)); set(o_52185, NM(900), t110022, SITE(72670)); t110022; });
return undefined;
}
// gate 21654
Value w7825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52309 = c[0]; Value v_52310 = c[1]; Value hit2_52311 = c[2]; Value t_52312 = c[3]; 
Value T4_52313 = get(self, NM(828), SITE(73016));
if (truthy(({ const bool t110352 = !truthy(hit2_52311); t110352 ? Value(t110352) : get(self, NM(1144), SITE(73017)); }))) {
return Value(true);
}
double half5_52314 = (num(({ Value t110353 = get(hit2_52311, NM(58), SITE(73018)); add(t110353, get(T4_52313, NM(58), SITE(73019))); })) / 2.0);
if (truthy(({ const bool t110355 = ({ Value t110354 = get(T4_52313, NM(1020), SITE(73020)); less(t110354, get(T4_52313, NM(167), SITE(73021)), 1); }); !t110355 ? Value(t110355) : get(get(T4_52313, NM(4), SITE(73022)), NM(53), SITE(73023)); }))) {
{
Value c2_52316 = ({ const Value t110356 = get(T4_52313, NM(80), SITE(73024)); ({ const Value t110357[] = {add(s2_52309, Value(70.0))}; invoke(t110356, NM(53), SITE(73025), t110357, uint32_t(1)); }); });
if (truthy(({ const Value t110359 = ({ const Value t110358 = get(c2_52316, NM(403), SITE(73026)); truthy(t110358) ? t110358 : get(c2_52316, NM(453), SITE(73027)); }); truthy(t110359) ? t110359 : Value(less(get(c2_52316, NM(481), SITE(73028)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_52315 = add(({ const Value t110360 = self; ({ const Value t110361[] = {Value(((num(get(hit2_52311, NM(77), SITE(73029))) - num(s2_52309)) - half5_52314)), Value(half5_52314), Value((num(v_52310) - num(get(hit2_52311, NM(167), SITE(73030)))))}; invoke(t110360, NM(534), SITE(73031), t110361, uint32_t(3)); }); }), Value(1.0));
for (Walk t110362(get(T4_52313, NM(183), SITE(73032))); t110362.next();) { Value o_52317 = t110362.now();
if (((less(get(o_52317, NM(114), SITE(73033)), Value(0.0), 0) && !truthy(get(o_52317, NM(523), SITE(73034)))) && less(get(o_52317, NM(167), SITE(73035)), Value(3.0), 1))) {
{
double d_52318 = (num(get(o_52317, NM(77), SITE(73036))) - num(s2_52309));
if (((d_52318 < 0.0) || less(Value(d_52318), add(Value(G.FAR_775), v_52310), 1))) {
continue;
}
double tm_52319 = ({ double t110364 = (d_52318 - (num(({ Value t110363 = get(o_52317, NM(58), SITE(73037)); add(t110363, get(T4_52313, NM(58), SITE(73038))); })) / 2.0)); (t110364 / num(add(v_52310, get(o_52317, NM(167), SITE(73039))))); });
if ((less(Value(tm_52319), need3_52315, 0) && (tm_52319 > (-0.2)))) {
{
if ((({ Value t110366 = get(T4_52313, NM(123), SITE(73040)); (num(t110366) - num(({ const Value t110365 = get(self, NM(1441), SITE(73041)); truthy(t110365) ? t110365 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t110367 = get(self, NM(2273), SITE(73042)); const Value t110369 = get(t110367, NM(854), SITE(73043)); const double t110370 = (num(t110369) + 1.0); set(t110367, NM(854), Value(t110370), SITE(73044)); t110370; });
}
(void)({ const Value t110371 = get(T4_52313, NM(123), SITE(73045)); set(self, NM(1441), t110371, SITE(73046)); t110371; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// fresh 22022
Value w7855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110835 = 0.0; set(get(self, NM(183), SITE(73569)), NM(54), Value(t110835), SITE(73570)); t110835; });
(void)({ Value t110838 = get(self, NM(2742), SITE(73572)); ({ const double t110837 = ({ const double t110836 = 0.0; put(get(self, NM(2742), SITE(73571)), Value(1.0), Value(t110836)); t110836; }); put(t110838, Value(0.0), Value(t110837)); t110837; }); });
return undefined;
}
// sway 22315
Value w7875(const Call& c) { Globals& G = *now_; (void)c;     Value o_52618 = c[0]; Value kind3_52619 = c[1]; 
return Value(({ double t111149 = ({ Value t111148 = element(G.DARE_801, kind3_52619); (num(t111148) * Jmin(1.0, (0.24 + (num(get(o_52618, NM(167), SITE(73900))) * 0.042)))); }); (t111149 * (truthy(get(o_52618, NM(590), SITE(73901))) ? 0.72 : 1.0)); }));
}
// function 22533
Value w7907(const Call& c) { (void)c;   const Value e_52794 = c.fn->held_()[0];  Value x_52804 = c[0]; 
return Value(!equal(x_52804, e_52794));
}
// ours 23359
Value w7970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53197 = c[0]; Value v_53198 = c[1]; Value on13_53199 = c[2]; 
Value T4_53200 = get(self, NM(828), SITE(75456));
(void)({ const bool t112665 = false; set(self, NM(1642), Value(t112665), SITE(75457)); t112665; });
if (truthy(get(self, NM(907), SITE(75458)))) {
{
Value c3_53203 = get(self, NM(907), SITE(75459)); Value e_53204 = ({ const Value t112666 = self; ({ const Value t112667[] = {c3_53203, Value(1.0)}; invoke(t112666, NM(1269), SITE(75460), t112667, uint32_t(2)); }); });
if (truthy(({ const bool t112672 = (!truthy(on13_53199) || !truthy(({ const Value t112668 = get(T4_53200, NM(183), SITE(75461)); ({ const Value t112669[] = {c3_53203}; invoke(t112668, NM(277), SITE(75462), t112669, uint32_t(1)); }); }))); t112672 ? Value(t112672) : ({ const Value t112670 = self; ({ const Value t112671[] = {T4_53200, e_53204, Value((2.5 + (num(get(e_53204, NM(167), SITE(75463))) * 0.4)))}; invoke(t112670, NM(2753), SITE(75464), t112671, uint32_t(3)); }); }); }))) {
(void)({ const Value t112673 = null; set(self, NM(907), t112673, SITE(75465)); t112673; });
} else {
if (truthy(({ const Value t112674 = self; ({ const Value t112675[] = {T4_53200, c3_53203}; invoke(t112674, NM(1965), SITE(75466), t112675, uint32_t(2)); }); }))) {
{
(void)({ const Value t112676 = null; set(self, NM(907), t112676, SITE(75467)); t112676; });
({ const Value t112677 = get(self, NM(2273), SITE(75468)); const Value t112679 = get(t112677, NM(1925), SITE(75469)); const double t112680 = (num(t112679) + 1.0); set(t112677, NM(1925), Value(t112680), SITE(75470)); t112680; });
}
} else {
return ({ const Value t112681 = self; ({ const Value t112682[] = {T4_53200, c3_53203}; invoke(t112681, NM(84), SITE(75471), t112682, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_53199) || less(v_53198, Value(0.5), 0))) {
return null;
}
Value c2_53201 = null; double d_53202 = 0.0;
for (Walk t112683(get(T4_53200, NM(183), SITE(75472))); t112683.next();) { Value o_53205 = t112683.now();
if (truthy(({ const Value t112690 = ({ const Value t112687 = ({ const Value t112686 = ({ const Value t112685 = ({ const Value t112684[] = {o_53205}; call(G.slow_817, undefined, t112684, uint32_t(1)); }); !truthy(t112685) ? t112685 : Value(less(get(o_53205, NM(114), SITE(75473)), Value(0.0), 1)); }); !truthy(t112686) ? t112686 : Value(!truthy(get(o_53205, NM(523), SITE(75474)))); }); !truthy(t112687) ? t112687 : Value(less(get(o_53205, NM(77), SITE(75475)), s2_53197, 1)); }); !truthy(t112690) ? t112690 : Value(less(({ const Value t112688 = self; ({ const Value t112689[] = {o_53205}; invoke(t112688, NM(53), SITE(75476), t112689, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_53206 = ({ double t112692 = (num(get(o_53205, NM(77), SITE(75477))) - num(s2_53197)); (t112692 - (num(({ Value t112691 = get(o_53205, NM(58), SITE(75478)); add(t112691, get(T4_53200, NM(58), SITE(75479))); })) / 2.0)); });
if (((((g_53206 > (-0.5)) && (g_53206 < 90.0)) && ({ Value t112693 = add(v_53198, Value(6.0)); less(t112693, get(o_53205, NM(167), SITE(75480)), 1); })) && (!truthy(c2_53201) || (g_53206 < d_53202)))) {
{
(void)(c2_53201 = o_53205);
(void)(d_53202 = g_53206);
}
}
}
}
}
if (!truthy(c2_53201)) {
return null;
}
if (truthy(({ const bool t112697 = ({ double t112694 = d_53202; (t112694 < (9.0 + (Jmax(0.0, (num(v_53198) - num(get(c2_53201, NM(167), SITE(75481))))) * 4.5))); }); !t112697 ? Value(t112697) : ({ const Value t112695 = self; ({ const Value t112696[] = {T4_53200, c2_53201, Value(d_53202), Value(1.2), Value(Jmax(num(v_53198), (num(on13_53199) / 3.6)))}; invoke(t112695, NM(1595), SITE(75482), t112696, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t112698 = c2_53201; set(self, NM(907), t112698, SITE(75483)); t112698; });
({ const Value t112699 = get(self, NM(2273), SITE(75484)); const Value t112701 = get(t112699, NM(2784), SITE(75485)); const double t112702 = (num(t112701) + 1.0); set(t112699, NM(2784), Value(t112702), SITE(75486)); t112702; });
return ({ const Value t112703 = self; ({ const Value t112704[] = {T4_53200, c2_53201}; invoke(t112703, NM(84), SITE(75487), t112704, uint32_t(2)); }); });
}
}
(void)({ const bool t112705 = true; set(self, NM(1642), Value(t112705), SITE(75488)); t112705; });
return null;
}
// work 24845
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53714 = c[0]; 
return made(SHAPE(1360), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114517[] = {Value((num(t_53714) * 4.0))}; call(G.sin2_844, undefined, t114517, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114518[] = {Value(((num(t_53714) * 4.0) + 0.5))}; call(G.sin2_844, undefined, t114518, uint32_t(1)); })))))}), Value(0.3)});
}
// shrug 24946
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53779 = c[0]; 
Value a2_53780 = ({ const Value t114637[] = {t_53779, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_855, undefined, t114637, uint32_t(4)); });
return made(SHAPE(1363), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53780))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53780))))}), Value(0.05)});
}
// clamp01 29499
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value x_54420 = c[0]; 
return ({ const Value t115786[] = {Value(0.0), ({ const Value t115787[] = {Value(1.0), x_54420}; call(G.min5_995, undefined, t115787, uint32_t(2)); })}; call(G.max5_996, undefined, t115786, uint32_t(2)); });
}
// shop 30416
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value K_54594 = c[0]; Value i_54595 = c[1]; Value B12_54596 = c[2]; Value T4_54597 = c[3]; 
(void)({ const Value t116459 = B12_54596; ({ const Value t116460[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116461 = T4_54597; ({ const Value t116462[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116461, NM(630), SITE(78815), t116462, uint32_t(1)); }); })}; invoke(t116459, NM(214), SITE(78816), t116460, uint32_t(5)); }); });
(void)({ const Value t116463 = B12_54596; ({ const Value t116464[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116465 = T4_54597; ({ const Value t116466[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116465, NM(630), SITE(78817), t116466, uint32_t(1)); }); })}; invoke(t116463, NM(278), SITE(78818), t116464, uint32_t(2)); }); });
(void)({ const Value t116467 = T4_54597; ({ const Value t116468[] = {B12_54596}; invoke(t116467, NM(419), SITE(78819), t116468, uint32_t(1)); }); });
(void)({ const Value t116469 = B12_54596; ({ const Value t116470[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116471 = T4_54597; ({ const Value t116472[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116471, NM(630), SITE(78820), t116472, uint32_t(1)); }); })}; invoke(t116469, NM(214), SITE(78821), t116470, uint32_t(5)); }); });
(void)({ const Value t116473 = B12_54596; ({ const Value t116474[] = {TX(6712), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116475 = K_54594; ({ const Value t116476[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116475, NM(233), SITE(78822), t116476, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116473, NM(37), SITE(78823), t116474, uint32_t(7)); }); });
(void)({ const Value t116477[] = {B12_54596, T4_54597, listed({listed({TX(4810), Value((-7.0))}), listed({TX(6709), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1061, undefined, t116477, uint32_t(3)); });
return undefined;
}
// at14 30536
Value f8376(Value q2_54664, Value i_54647) { Globals& G = *now_; 
return ({ const Value t116748[] = {i_54647, q2_54664}; call(G.dockAt_678, undefined, t116748, uint32_t(2)); });
}
// function 30687
Value w8392(const Call& c) { (void)c;   const Value t_54756 = c.fn->held_()[0];  Value e_54757 = c[0]; 
return Value(({ Value t117187 = get(e_54757, NM(82), SITE(79567)); f755(t117187, get(t_54756, NM(82), SITE(79568)), Value(0.05), Value(0.05)); }));
}
// reach3 31011
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54818 = c[0]; Value name_54819 = c[1]; 
Value w_54820 = ({ const Value t117294 = G.WIDE4_1095; ({ const Value t117295[] = {element(S37_54818, name_54819)}; invoke(t117294, NM(176), SITE(79684), t117295, uint32_t(1)); }); });
if (({ Value t117296 = w_54820; equal(t117296, ({ 0.0; undefined; })); })) {
{
(void)(w_54820 = Value(0.6));
for (Walk t117297(listed({element(S37_54818, name_54819), element(S37_54818, add(name_54819, TX(104)))})); t117297.next();) { Value l_54821 = t117297.now();
for (Walk t117298(({ const Value t117299 = l_54821; truthy(t117299) ? t117299 : Value(array()); })); t117298.next();) { Value g_54822 = t117298.now();
for (Walk t117300((truthy(get(g_54822, NM(208), SITE(79686))) ? get(g_54822, NM(208), SITE(79685)) : listed({g_54822}))); t117300.next();) { Value q2_54823 = t117300.now();
for (Walk t117301(q2_54823); t117301.next();) { Value p_54824 = t117301.now();
(void)(w_54820 = Value(({ Value t117302 = w_54820; double t117303 = (std::fabs(num(element(p_54824, 0.0))) + 0.02); Jmax(Jmax(num(t117302), t117303), (less(lengthOf(p_54824, SITE(79687)), Value(2.0), 1) ? (std::fabs(num(element(p_54824, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117304 = G.WIDE4_1095; ({ const Value t117305[] = {element(S37_54818, name_54819), w_54820}; invoke(t117304, NM(179), SITE(79688), t117305, uint32_t(2)); }); });
}
}
return w_54820;
}
// function 35800
Value w8512(const Call& c) { (void)c;   const Value S37_55123 = c.fn->held_()[0];  Value a2_55125 = c[0]; Value i_55126 = c[1]; 
return ({ const Value t119039 = a2_55125; ({ const Value t119040[] = {Value(({ double t119041 = (num(get(S37_55123, NM(7), SITE(80949))) - 0.8); (t119041 + (num(i_55126) * 1.6)); })), get(S37_55123, NM(108), SITE(80950))}; invoke(t119039, NM(916), SITE(80951), t119040, uint32_t(2)); }); });
}
// function 37769
Value w8676(const Call& c) { (void)c;     Value x_55630 = c[0]; 
return made(SHAPE(1464), {x_55630, null});
}
// ball 38293
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56117 = c[0]; Value a2_56118 = c[1]; Value x_56119 = c[2]; Value y_56120 = c[3]; Value m3_56121 = c[4]; Value t_56122 = c[5]; Value line8_56123 = c[6]; 
return ({ const Value t122163 = ({ const Value t122162[] = {K_56117, a2_56118, x_56119, y_56120, m3_56121, line8_56123}; call(G.pen2_1184, undefined, t122162, uint32_t(6)); }); ({ const Value t122164[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122165[] = {({ const Value t122166 = get(a2_56118, NM(149), SITE(83416)); truthy(t122166) ? t122166 : TX(80); })}; call(t_56122, undefined, t122165, uint32_t(1)); })}; invoke(t122163, NM(231), SITE(83417), t122164, uint32_t(4)); }); });
}
// function 39754
Value w8857(const Call& c) { (void)c;   const Value e_56600 = c.fn->held_()[0];  Value q2_56612 = c[0]; 
return ({ const bool t123366 = !truthy(element(q2_56612, 2.0)); t123366 ? Value(t123366) : ({ const Value t123363 = q2_56612; const Value t123364 = element(t123363, Value(2.0)); ({ const Value t123365[] = {e_56600}; call(t123364, t123363, t123365, uint32_t(1)); }); }); });
}
// basket 46128
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1542;
}
// creeper 46141
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1508;
}
// extinguisher 46148
Value w9053(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1536;
}
// soft_ 46236
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value x_57237 = c[0]; Value a2_57238 = c[1]; Value b_57239 = c[2]; 
(void)(x_57237 = ({ const Value t124598[] = {Value(({ double t124599 = (num(x_57237) - num(a2_57238)); (t124599 / (num(b_57239) - num(a2_57238))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124598, uint32_t(3)); }));
return Value(({ double t124601 = ({ Value t124600 = x_57237; (num(t124600) * num(x_57237)); }); (t124601 * (3.0 - (2.0 * num(x_57237)))); }));
}
// lights3 46386
Value f9137(Value a2_57402, Value b_57403, double m3_57404, Value N8_57360) { 
return ({ const Value t124962 = get(N8_57360, NM(72), SITE(85271)); ({ const Value t124963[] = {Value(function(w9138, "", 1, {a2_57402, Value(m3_57404), b_57403}, 2))}; invoke(t124962, NM(55), SITE(85272), t124963, uint32_t(1)); }); });
}
// bumps 46641
Value w9183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57667 = c[0]; Value b_57668 = c[1]; 
Value out10_57669 = Value(array());
{ Box* j_57670 = box(({ const Value t125432[] = {Value((num(a2_57667) / G.CELL7_1338))}; call(G.floor4_1342, undefined, t125432, uint32_t(1)); }));
for (bool t125431 = false;; t125431 = true) { if (t125431) { j_57670 = box(j_57670->v); (j_57670->v = Value((num(j_57670->v) + 1.0)));
 } if (!less(Value(({ Value t125433 = j_57670->v; (num(t125433) * G.CELL7_1338); })), b_57668, 0)) break;
for (Walk t125434(({ const Value t125435 = self; ({ const Value t125436[] = {get(self, NM(796), SITE(85382)), j_57670->v, Value(function(w9184, "", 0, {Value(reinterpret_cast<uint64_t>(j_57670), 0), self}, 2)), Value(200.0)}; invoke(t125435, NM(635), SITE(85383), t125436, uint32_t(4)); }); })); t125434.next();) { Value s2_57678 = t125434.now();
if (((less(s2_57678, a2_57667, 3) && less(s2_57678, b_57668, 0)) && (!truthy(lengthOf(out10_57669, SITE(85384))) || ((num(s2_57678) - num(({ const Value t125437 = out10_57669; ({ const Value t125438[] = {Value((-1.0))}; invoke(t125437, NM(53), SITE(85385), t125438, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125439 = out10_57669; ({ const Value t125440[] = {s2_57678}; invoke(t125439, NM(2), SITE(85386), t125440, uint32_t(1)); }); });
}
}
} }
return out10_57669;
}
// function 47162
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58050 = c.fn->held_()[0]; const Value ph_58042 = c.fn->held_()[1]; const Value top2_58047 = c.fn->held_()[2]; const Value long5_58048 = c.fn->held_()[3]; const double x02_58045 = num(c.fn->held_()[4]); const double d_58044 = num(c.fn->held_()[5]); const Value slant_58049 = c.fn->held_()[6]; const double wide4_58046 = num(c.fn->held_()[7]);  Value x_58051 = c[0]; Value y_58052 = c[1]; 
Value m3_58053 = ({ const Value t125948[] = {add(Value((num(x_58051) * 0.12)), s2_58050), Value(({ double t125949 = (num(y_58052) * 0.12); (t125949 + (num(ph_58042) * 0.01)); }))}; call(G.fb_1376, undefined, t125948, uint32_t(2)); }); Value m22_58054 = ({ const Value t125950[] = {add(Value((num(x_58051) * 0.8)), s2_58050), Value((num(y_58052) * 0.8))}; call(G.fb_1376, undefined, t125950, uint32_t(2)); }); Value m32_58055 = ({ const Value t125951[] = {Value((num(x_58051) * 2.2)), add(Value((num(y_58052) * 2.2)), s2_58050)}; call(G.fb_1376, undefined, t125951, uint32_t(2)); }); double q2_58056 = (({ double t125952 = (num(top2_58047) - num(y_58052)); (t125952 + (0.1 * num(m3_58053))); }) / num(long5_58048)); Value p_58057 = ({ const Value t125953[] = {Value(q2_58056)}; call(G.clamp4_220, undefined, t125953, uint32_t(1)); }); double P14_58058 = Jmax(0.0, q2_58056); double X_58059 = (({ double t125954 = (num(x_58051) - x02_58045); (t125954 + (((d_58044 * num(slant_58049)) * num(long5_58048)) * ((0.25 * P14_58058) + ((0.75 * P14_58058) * P14_58058)))); }) / wide4_58046); Value reach7_58060 = ({ const Value t125955[] = {Value(({ double t125958 = (0.62 + (0.9 * num(({ const Value t125956[] = {add(Value((X_58059 * 0.16)), s2_58050), Value(0.3)}; call(G.fb_1376, undefined, t125956, uint32_t(2)); })))); (t125958 + (0.35 * num(({ const Value t125957[] = {add(Value((X_58059 * 0.6)), s2_58050), Value(0.7)}; call(G.fb_1376, undefined, t125957, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t125955, uint32_t(3)); });
Value th2_58061 = ({ const Value t125959[] = {add(Value((X_58059 * 0.24)), s2_58050), Value(({ double t125960 = (num(p_58057) * 0.05); (t125960 + (num(s2_58050) * 0.37)); }))}; call(G.fb_1376, undefined, t125959, uint32_t(2)); }); Value t2_58062 = ({ const Value t125961[] = {add(Value((X_58059 * 0.85)), s2_58050), Value(({ double t125962 = (num(p_58057) * 0.09); (t125962 + (0.01 * num(m22_58054))); }))}; call(G.fb_1376, undefined, t125961, uint32_t(2)); }); double t_58063 = ({ double t125968 = ({ double t125966 = (std::exp((((-X_58059) * X_58059) * 1.1)) * num(({ const Value t125963[] = {Value(({ double t125964 = (0.3 + (1.2 * num(th2_58061))); (t125964 + (0.9 * num(t2_58062))); }))}; call(G.clamp4_220, undefined, t125963, uint32_t(1)); }))); (t125966 * num(({ const Value t125965[] = {Value(q2_58056), Value((-0.06)), Value(0.1)}; call(G.ease_223, undefined, t125965, uint32_t(3)); }))); }); (t125968 * (1.0 - num(({ const Value t125967[] = {Value(q2_58056), Value((num(reach7_58060) * 0.35)), reach7_58060}; call(G.ease_223, undefined, t125967, uint32_t(3)); })))); }); double v_58064 = (({ double t125969 = (num(y_58052) - num(top2_58047)); (t125969 + (0.1 * num(m3_58053))); }) / 0.075); double cap4_58065 = (std::exp(((((-X_58059) * X_58059) * 0.8) - ((v_58064 * v_58064) * ((v_58064 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t125970[] = {Value(({ double t125971 = (0.55 + (1.3 * num(m22_58054))); (t125971 + (0.7 * num(m32_58055))); }))}; call(G.clamp4_220, undefined, t125970, uint32_t(1)); })));
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * (cap4_58065 + (t_58063 * 0.9)))))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// free 47978
Value w9276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58383 = c[0]; 
(void)({ const Value t126455 = self; const Value t126457 = get(t126455, NM(1441), SITE(85673)); const double t126458 = (num(t126457) - (truthy(get(q2_58383, NM(95), SITE(85677))) ? ({ double t126460 = ({ Value t126459 = get(q2_58383, NM(616), SITE(85674)); (num(t126459) * num(get(q2_58383, NM(1151), SITE(85675)))); }); (t126460 * (truthy(get(q2_58383, NM(96), SITE(85676))) ? 2.0 : 1.0)); }) : 0.0)); set(t126455, NM(1441), Value(t126458), SITE(85678)); t126458; });
(void)({ const Value t126462 = ({ const Value t126461 = null; set(q2_58383, NM(96), t126461, SITE(85679)); t126461; }); set(q2_58383, NM(95), t126462, SITE(85680)); t126462; });
if (equal(({ Value t126464; t126464 = ({ const Value t126465 = get(self, NM(1909), SITE(85681)); if (t126465.none()) goto L126463; get(t126465, NM(551), SITE(85682)); }); L126463: t126464; }), q2_58383)) {
(void)({ const Value t126466 = null; set(self, NM(1909), t126466, SITE(85683)); t126466; });
}
if (equal(({ Value t126468; t126468 = ({ const Value t126469 = get(self, NM(2865), SITE(85684)); if (t126469.none()) goto L126467; get(t126469, NM(551), SITE(85685)); }); L126467: t126468; }), q2_58383)) {
(void)({ const Value t126470 = null; set(self, NM(2865), t126470, SITE(85686)); t126470; });
}
if (equal(get(self, NM(385), SITE(85687)), q2_58383)) {
(void)({ const Value t126471 = null; set(self, NM(385), t126471, SITE(85688)); t126471; });
}
if (equal(get(self, NM(2866), SITE(85689)), q2_58383)) {
{
(void)({ const Value t126472 = null; set(self, NM(2866), t126472, SITE(85690)); t126472; });
(void)({ const double t126473 = 0.0; set(self, NM(2309), Value(t126473), SITE(85691)); t126473; });
}
}
if (truthy(get(q2_58383, NM(672), SITE(85692)))) {
{
(void)({ Value t126474 = get(q2_58383, NM(672), SITE(85693)); f1714(t126474, get(q2_58383, NM(236), SITE(85694))); });
(void)({ const Value t126476 = ({ const Value t126475 = null; set(q2_58383, NM(236), t126475, SITE(85695)); t126475; }); set(q2_58383, NM(672), t126476, SITE(85696)); t126476; });
}
}
if (truthy(get(q2_58383, NM(1204), SITE(85697)))) {
{
(void)({ Value t126477 = get(get(q2_58383, NM(1204), SITE(85698)), NM(672), SITE(85699)); f1714(t126477, get(get(q2_58383, NM(1204), SITE(85700)), NM(236), SITE(85701))); });
(void)({ const Value t126478 = null; set(q2_58383, NM(1204), t126478, SITE(85702)); t126478; });
}
}
if (truthy(get(q2_58383, NM(1203), SITE(85703)))) {
{
(void)({ const Value t126479 = self; ({ const Value t126480[] = {get(q2_58383, NM(1203), SITE(85704))}; invoke(t126479, NM(470), SITE(85705), t126480, uint32_t(1)); }); });
(void)({ const Value t126481 = null; set(q2_58383, NM(1203), t126481, SITE(85706)); t126481; });
}
}
return undefined;
}
// under 49013
Value w9321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58647 = c[0]; Value v_58648 = c[1]; 
Value g_58649 = get(self, NM(364), SITE(86757)); Value o_58650 = ({ const Value t127543 = get(self, NM(1269), SITE(86758)); truthy(t127543) ? t127543 : Value(object()); });
(void)({ const double t127544 = 0.0; set(self, NM(2311), Value(t127544), SITE(86759)); t127544; });
if (truthy(get(o_58650, NM(453), SITE(86760)))) {
return Value(0.0);
}
Value mm_58651 = ({ const Value t127545 = get(o_58650, NM(1851), SITE(86761)); truthy(t127545) ? t127545 : Value(0.0); });
Value film2_58652 = mm_58651;
if (less(get(g_58649, NM(1674), SITE(86762)), Value(0.6), 1)) {
for (Walk t127546(listed({Value((-1.3)), Value(1.3)})); t127546.next();) { Value q2_58653 = t127546.now();
{
double i_58654 = std::floor((num(add(s2_58647, q2_58653)) / 26.0));
for (Walk t127547(listed({Value(i_58654), Value((i_58654 - 1.0))})); t127547.next();) { Value j_58655 = t127547.now();
{
const Value t127550 = listOf(({ const Value t127548 = self; ({ const Value t127549[] = {j_58655}; invoke(t127548, NM(2906), SITE(86763), t127549, uint32_t(1)); }); })); Value a2_58656 = element(t127550, 0.0); Value b_58657 = element(t127550, 1.0); Value need3_58658 = element(t127550, 2.0);
if (((less(get(g_58649, NM(1674), SITE(86764)), need3_58658, 1) && less(add(s2_58647, q2_58653), a2_58656, 1)) && less(add(s2_58647, q2_58653), b_58657, 0))) {
{
(void)(mm_58651 = Value(({ Value t127551 = mm_58651; Jmax(num(t127551), Jmin(9.0, (2.0 + ((num(get(g_58649, NM(1674), SITE(86765))) - num(need3_58658)) * 0.8)))); })));
(void)({ const double t127552 = 0.5; set(self, NM(2311), Value(t127552), SITE(86766)); t127552; });
}
}
}
}
}
}
}
for (Walk t127553(({ const Value t127554 = self; ({ const Value t127555[] = {Value((num(s2_58647) - 3.0)), add(s2_58647, Value(3.0))}; invoke(t127554, NM(2907), SITE(86767), t127555, uint32_t(2)); }); })); t127553.next();) { Value f3_58659 = t127553.now();
if ((less(s2_58647, get(f3_58659, NM(100), SITE(86768)), 1) && less(s2_58647, get(f3_58659, NM(504), SITE(86769)), 0))) {
{
double d_58660 = (({ Value t127558 = get(f3_58659, NM(13), SITE(86770)); (num(t127558) - num(({ const Value t127556 = get(self, NM(119), SITE(86771)); ({ const Value t127557[] = {s2_58647}; invoke(t127556, NM(40), SITE(86772), t127557, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_58660), mm_58651, 1)) {
{
(void)(mm_58651 = Value(d_58660));
(void)({ const double t127559 = 0.0; set(self, NM(2311), Value(t127559), SITE(86773)); t127559; });
}
}
}
}
}
(void)({ v_58648; undefined; });
(void)({ const Value t127560 = (truthy(get(self, NM(2311), SITE(86774))) ? film2_58652 : Value(0.0)); set(self, NM(2908), t127560, SITE(86775)); t127560; });
return mm_58651;
}
// frac2 50127
Value w9417(const Call& c) { (void)c;     Value x_59142 = c[0]; 
return Value((num(x_59142) - std::floor(num(x_59142))));
}
// between 50280
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59212 = c[0]; Value was_59213 = c[1]; Value z_59214 = c[2]; 
if (less(get(get(K_59212, NM(120), SITE(88166)), NM(184), SITE(88167)), Value(1800.0), 0)) {
{
for (Walk t129295(listed({Value(700.0), Value(150.0)})); t129295.next();) { Value q2_59216 = t129295.now();
if ((less(was_59213, q2_59216, 3) && less(z_59214, q2_59216, 0))) {
(void)({ const Value t129296 = self; ({ const Value t129297[] = {K_59212, q2_59216}; invoke(t129296, NM(2930), SITE(88168), t129297, uint32_t(2)); }); });
}
}
}
}
Value t_59215 = get(get(self, NM(767), SITE(88169)), NM(2888), SITE(88170));
if (truthy(({ const Value t129299 = ({ const Value t129298 = t_59215; !truthy(t129298) ? t129298 : Value(less(was_59213, get(t_59215, NM(108), SITE(88171)), 3)); }); !truthy(t129299) ? t129299 : Value(less(z_59214, get(t_59215, NM(108), SITE(88172)), 0)); }))) {
(void)({ const Value t129300 = get(self, NM(1039), SITE(88173)); ({ const Value t129301[] = {K_59212}; invoke(t129300, NM(2885), SITE(88174), t129301, uint32_t(1)); }); });
}
(void)f1740(K_59212, was_59213, z_59214);
return undefined;
}
// flood 50549
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59451 = c[0]; Value R3_59452 = c[1]; 
const Value t129718 = K_59451; needObject(t129718); Value c2_59453 = get(t129718, NM(128), SITE(88524)); Value css12_59454 = get(t129718, NM(233), SITE(88525)); Value mixc16_59455 = get(t129718, NM(234), SITE(88526)); Value L3_59456 = get(t129718, NM(171), SITE(88527)); Value PX_59457 = get(t129718, NM(296), SITE(88528)); Value PY_59458 = get(t129718, NM(297), SITE(88529)); Value world_59459 = get(t129718, NM(119), SITE(88530)); Value f3_59460 = get(t129718, NM(181), SITE(88531)); Value dz_59461 = get(t129718, NM(285), SITE(88532)); Value WHITE32_59462 = get(t129718, NM(1021), SITE(88533)); Value time_59463 = get(t129718, NM(123), SITE(88534)); Value l_59464 = ({ const Value t129721 = ({ const Value t129719 = get(self, NM(767), SITE(88535)); ({ const Value t129720[] = {Value((num(get(K_59451, NM(117), SITE(88536))) - 90.0)), add(get(K_59451, NM(118), SITE(88537)), Value(90.0))}; invoke(t129719, NM(2907), SITE(88538), t129720, uint32_t(2)); }); }); set(self, NM(2646), t129721, SITE(88539)); t129721; });
if (!truthy(lengthOf(l_59464, SITE(88540)))) {
return undefined;
}
for (Walk t129722(l_59464); t129722.next();) { Value q2_59465 = t129722.now();
{
if ((({ Value t129723 = get(q2_59465, NM(504), SITE(88541)); less(t129723, get(K_59451, NM(117), SITE(88542)), 0); }) || ({ Value t129724 = get(q2_59465, NM(100), SITE(88543)); less(t129724, get(K_59451, NM(118), SITE(88544)), 1); }))) {
continue;
}
Value back5_59466 = add(get(R3_59452, NM(1470), SITE(88545)), Value(9.0)); double low9_59467 = 23.0; Value y02_59468 = ({ const Value t129725[] = {get(q2_59465, NM(13), SITE(88546)), back5_59466}; call(PY_59458, undefined, t129725, uint32_t(2)); }); Value y12_59469 = ({ const Value t129726[] = {get(q2_59465, NM(13), SITE(88547)), Value(low9_59467)}; call(PY_59458, undefined, t129726, uint32_t(2)); }); Value g_59470 = ({ const Value t129727 = c2_59453; ({ const Value t129728[] = {Value(0.0), y02_59468, Value(0.0), y12_59469}; invoke(t129727, NM(265), SITE(88548), t129728, uint32_t(4)); }); }); Value mud_59471 = ({ const Value t129729[] = {({ const Value t129730 = L3_59456; ({ const Value t129731[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129730, NM(267), SITE(88549), t129731, uint32_t(1)); }); }), get(L3_59456, NM(274), SITE(88550)), Value(0.3)}; call(mixc16_59455, undefined, t129729, uint32_t(3)); });
(void)({ const Value t129732 = g_59470; ({ const Value t129733[] = {Value(0.0), ({ const Value t129734[] = {({ const Value t129735[] = {get(L3_59456, NM(274), SITE(88551)), WHITE32_59462, Value((0.12 * num(get(L3_59456, NM(263), SITE(88552)))))}; call(mixc16_59455, undefined, t129735, uint32_t(3)); }), Value(0.95)}; call(css12_59454, undefined, t129734, uint32_t(2)); })}; invoke(t129732, NM(43), SITE(88553), t129733, uint32_t(2)); }); });
(void)({ const Value t129736 = g_59470; ({ const Value t129737[] = {Value(0.45), ({ const Value t129738[] = {({ const Value t129739[] = {mud_59471, get(L3_59456, NM(274), SITE(88554)), Value(0.45)}; call(mixc16_59455, undefined, t129739, uint32_t(3)); }), Value(0.94)}; call(css12_59454, undefined, t129738, uint32_t(2)); })}; invoke(t129736, NM(43), SITE(88555), t129737, uint32_t(2)); }); });
(void)({ const Value t129740 = g_59470; ({ const Value t129741[] = {Value(0.66), ({ const Value t129742[] = {mud_59471, Value(0.88)}; call(css12_59454, undefined, t129742, uint32_t(2)); })}; invoke(t129740, NM(43), SITE(88556), t129741, uint32_t(2)); }); });
(void)({ const Value t129743 = g_59470; ({ const Value t129744[] = {Value(1.0), ({ const Value t129745[] = {mud_59471, Value(0.0)}; call(css12_59454, undefined, t129745, uint32_t(2)); })}; invoke(t129743, NM(43), SITE(88557), t129744, uint32_t(2)); }); });
Value a2_59472 = get(q2_59465, NM(100), SITE(88558)); Value b_59473 = get(q2_59465, NM(504), SITE(88559)); double e_59474 = 5.0;
(void)({ const Value t129746 = c2_59453; invoke(t129746, NM(159), SITE(88560), nullptr, uint32_t(0)); });
(void)({ const Value t129747 = c2_59453; ({ const Value t129748[] = {({ const Value t129749[] = {a2_59472, Value(32.0)}; call(PX_59457, undefined, t129749, uint32_t(2)); }), ({ const Value t129750[] = {get(q2_59465, NM(13), SITE(88561)), Value(32.0)}; call(PY_59458, undefined, t129750, uint32_t(2)); })}; invoke(t129747, NM(166), SITE(88562), t129748, uint32_t(2)); }); });
(void)({ const Value t129751 = c2_59453; ({ const Value t129752[] = {({ const Value t129753[] = {add(a2_59472, Value(e_59474)), back5_59466}; call(PX_59457, undefined, t129753, uint32_t(2)); }), y02_59468, ({ const Value t129754[] = {add(a2_59472, Value((e_59474 * 3.0))), back5_59466}; call(PX_59457, undefined, t129754, uint32_t(2)); }), y02_59468}; invoke(t129751, NM(212), SITE(88563), t129752, uint32_t(4)); }); });
(void)({ const Value t129755 = c2_59453; ({ const Value t129756[] = {({ const Value t129757[] = {Value((num(b_59473) - (e_59474 * 3.0))), back5_59466}; call(PX_59457, undefined, t129757, uint32_t(2)); }), y02_59468}; invoke(t129755, NM(165), SITE(88564), t129756, uint32_t(2)); }); });
(void)({ const Value t129758 = c2_59453; ({ const Value t129759[] = {({ const Value t129760[] = {Value((num(b_59473) - e_59474)), back5_59466}; call(PX_59457, undefined, t129760, uint32_t(2)); }), y02_59468, ({ const Value t129761[] = {b_59473, Value(32.0)}; call(PX_59457, undefined, t129761, uint32_t(2)); }), ({ const Value t129762[] = {get(q2_59465, NM(13), SITE(88565)), Value(32.0)}; call(PY_59458, undefined, t129762, uint32_t(2)); })}; invoke(t129758, NM(212), SITE(88566), t129759, uint32_t(4)); }); });
(void)({ const Value t129763 = c2_59453; ({ const Value t129764[] = {({ const Value t129765[] = {Value((num(b_59473) - e_59474)), Value(low9_59467)}; call(PX_59457, undefined, t129765, uint32_t(2)); }), y12_59469, ({ const Value t129766[] = {Value((num(b_59473) - (e_59474 * 3.0))), Value(low9_59467)}; call(PX_59457, undefined, t129766, uint32_t(2)); }), y12_59469}; invoke(t129763, NM(212), SITE(88567), t129764, uint32_t(4)); }); });
(void)({ const Value t129767 = c2_59453; ({ const Value t129768[] = {({ const Value t129769[] = {add(a2_59472, Value((e_59474 * 3.0))), Value(low9_59467)}; call(PX_59457, undefined, t129769, uint32_t(2)); }), y12_59469}; invoke(t129767, NM(165), SITE(88568), t129768, uint32_t(2)); }); });
(void)({ const Value t129770 = c2_59453; ({ const Value t129771[] = {({ const Value t129772[] = {add(a2_59472, Value(e_59474)), Value(low9_59467)}; call(PX_59457, undefined, t129772, uint32_t(2)); }), y12_59469, ({ const Value t129773[] = {a2_59472, Value(32.0)}; call(PX_59457, undefined, t129773, uint32_t(2)); }), ({ const Value t129774[] = {get(q2_59465, NM(13), SITE(88569)), Value(32.0)}; call(PY_59458, undefined, t129774, uint32_t(2)); })}; invoke(t129770, NM(212), SITE(88570), t129771, uint32_t(4)); }); });
(void)({ const Value t129775 = g_59470; set(c2_59453, NM(25), t129775, SITE(88571)); t129775; });
(void)({ const Value t129776 = c2_59453; invoke(t129776, NM(161), SITE(88572), nullptr, uint32_t(0)); });
(void)({ const Value t129777 = c2_59453; invoke(t129777, NM(159), SITE(88573), nullptr, uint32_t(0)); });
{ double i_59475 = 0.0;
for (; (i_59475 < 26.0); (i_59475 = (i_59475 + 1.0))) {
{
Value z_59476 = ({ const Value t129779[] = {Value((low9_59467 + 1.0)), Value((num(back5_59466) - 1.0)), ({ const Value t129780[] = {Value(5.0), Value(i_59475)}; call(G.hash_224, undefined, t129780, uint32_t(2)); })}; call(G.mix3_221, undefined, t129779, uint32_t(3)); }); Value X_59477 = ({ Value t129784 = ({ const Value t129781[] = {add(a2_59472, Value(6.0)), Value((num(b_59473) - 6.0)), ({ const Value t129782[] = {Value(6.0), Value(i_59475)}; call(G.hash_224, undefined, t129782, uint32_t(2)); })}; call(G.mix3_221, undefined, t129781, uint32_t(3)); }); add(t129784, Value((std::sin(({ double t129783 = (num(time_59463) * 0.7); (t129783 + i_59475); })) * 0.8))); }); double w_59478 = ({ double t129786 = ((0.5 + (1.4 * num(({ const Value t129785[] = {Value(7.0), Value(i_59475)}; call(G.hash_224, undefined, t129785, uint32_t(2)); })))) * num(f3_59460)); (t129786 / num(add(z_59476, dz_59461))); }); Value x_59479 = ({ const Value t129787[] = {X_59477, z_59476}; call(PX_59457, undefined, t129787, uint32_t(2)); }); Value y_59480 = ({ const Value t129788[] = {get(q2_59465, NM(13), SITE(88574)), z_59476}; call(PY_59458, undefined, t129788, uint32_t(2)); });
(void)({ const Value t129789 = c2_59453; ({ const Value t129790[] = {Value((num(x_59479) - w_59478)), y_59480}; invoke(t129789, NM(166), SITE(88575), t129790, uint32_t(2)); }); });
(void)({ const Value t129791 = c2_59453; ({ const Value t129792[] = {x_59479, Value((num(y_59480) - 0.9)), add(x_59479, Value(w_59478)), y_59480}; invoke(t129791, NM(212), SITE(88576), t129792, uint32_t(4)); }); });
}
} }
(void)({ const Value t129795 = ({ const Value t129793[] = {({ const Value t129794[] = {get(L3_59456, NM(274), SITE(88577)), WHITE32_59462, Value(0.5)}; call(mixc16_59455, undefined, t129794, uint32_t(3)); }), Value(0.4)}; call(css12_59454, undefined, t129793, uint32_t(2)); }); set(c2_59453, NM(158), t129795, SITE(88578)); t129795; });
(void)({ const double t129796 = 0.8; set(c2_59453, NM(162), Value(t129796), SITE(88579)); t129796; });
(void)({ const Value t129797 = c2_59453; invoke(t129797, NM(163), SITE(88580), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51852
Value w9582(const Call& c) { (void)c;   const Value p_60365 = c.fn->held_()[0];  const Value t131639 = listOf(c[0]); Value a2_60366 = element(t131639, 0.0); Value r_60367 = element(t131639, 1.0); 
(void)({ const Value t131640 = p_60365; ({ const Value t131641[] = {a2_60366, Value((-num(r_60367))), Value(0.028), Value((num(r_60367) * 2.0)), TX(4037)}; invoke(t131640, NM(126), SITE(89871), t131641, uint32_t(5)); }); });
(void)({ const Value t131642 = p_60365; ({ const Value t131643[] = {listed({listed({add(a2_60366, Value(0.009)), Value((-num(r_60367)))}), listed({add(a2_60366, Value(0.009)), r_60367})}), TX(1636), Value(0.004)}; invoke(t131642, NM(183), SITE(89872), t131643, uint32_t(3)); }); });
(void)({ const Value t131644 = p_60365; ({ const Value t131645[] = {listed({listed({add(a2_60366, Value(0.019)), Value((-num(r_60367)))}), listed({add(a2_60366, Value(0.019)), r_60367})}), TX(1636), Value(0.004)}; invoke(t131644, NM(183), SITE(89873), t131645, uint32_t(3)); }); });
return undefined;
}
// soilOf2 52310
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value land_60541 = c[0]; Value region2_60542 = c[1]; 
return ({ Value t132010; t132010 = ({ const Value t132011 = element(G.SOIL_1592, land_60541); if (t132011.none()) goto L132009; element(t132011, region2_60542); }); L132009: t132010; });
}
// fivetowers 59643
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61629 = c[0]; Value i_61630 = c[1]; Value T4_61631 = c[2]; 
Value g_61632 = ({ const Value t134296 = K_61629; ({ const Value t134297[] = {Value(0.42), get(T4_61631, NM(235), SITE(91513)), Value(2.2)}; invoke(t134296, NM(30), SITE(91514), t134297, uint32_t(3)); }); }); Value P14_61633 = f126(K_61629, T4_61631, made(SHAPE(1270), {g_61632, Value((less(({ const Value t134298 = T4_61631; ({ const Value t134299[] = {Value(1.0)}; invoke(t134298, NM(126), SITE(91515), t134299, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134300[] = {K_61629, P14_61633, Value(190.0), Value(24.0), get(i_61630, NM(106), SITE(91516))}; call(G.scree_1775, undefined, t134300, uint32_t(5)); });
for (Walk t134301(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t134301.next();) { const Value t134302 = listOf(t134301.now()); Value a2_61634 = element(t134302, 0.0); Value w_61635 = element(t134302, 1.0); Value h4_61636 = element(t134302, 2.0);
(void)({ const Value t134303[] = {K_61629, P14_61633, a2_61634, Value((num(w_61635) * (0.9 + (0.3 * num(({ const Value t134304 = T4_61631; ({ const Value t134305[] = {Value(4.0), a2_61634}; invoke(t134304, NM(126), SITE(91517), t134305, uint32_t(2)); }); })))))), Value((num(h4_61636) * (0.85 + (0.3 * num(({ const Value t134306 = T4_61631; ({ const Value t134307[] = {Value(5.0), a2_61634}; invoke(t134306, NM(126), SITE(91518), t134307, uint32_t(2)); }); })))))), add(get(i_61630, NM(106), SITE(91519)), a2_61634)}; call(G.tower2_1774, undefined, t134303, uint32_t(6)); });
}
(void)({ const Value t134308[] = {K_61629, P14_61633, Value(185.0), Value(15.0), add(get(i_61630, NM(106), SITE(91520)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134308, uint32_t(6)); });
return undefined;
}
// penstock 59776
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K_61726 = c[0]; Value i_61727 = c[1]; Value T4_61728 = c[2]; 
Value g_61729 = ({ const Value t134574 = K_61726; ({ const Value t134575[] = {Value(0.45), get(T4_61728, NM(235), SITE(91668))}; invoke(t134574, NM(30), SITE(91669), t134575, uint32_t(2)); }); }); Value P14_61730 = f126(K_61726, T4_61728, made(SHAPE(1270), {g_61729, Value((less(({ const Value t134576 = T4_61728; ({ const Value t134577[] = {Value(1.0)}; invoke(t134576, NM(126), SITE(91670), t134577, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_61731 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_61732 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_61733 = ({ const Value t134580 = get(({ Value t134578 = get(K_61726, NM(372), SITE(91671)); element(t134578, get(K_61726, NM(373), SITE(91672))); }), NM(2875), SITE(91673)); truthy(t134580) ? t134580 : get(({ Value t134579 = get(K_61726, NM(372), SITE(91674)); element(t134579, get(K_61726, NM(375), SITE(91675))); }), NM(2875), SITE(91676)); });
(void)({ const Value t134581 = ups_61731; ({ const Value t134582[] = {Value(function(w9843, "", 2, {hill2_61732, i_61727, ups_61731}, 2))}; invoke(t134581, NM(21), SITE(91677), t134582, uint32_t(1)); }); });
(void)({ const Value t134583 = P14_61730; ({ const Value t134584[] = {hill2_61732, ({ const Value t134585[] = {K_61726, get(i_61727, NM(108), SITE(91678)), (truthy(R3_61733) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__551, undefined, t134585, uint32_t(4)); })}; invoke(t134583, NM(245), SITE(91679), t134584, uint32_t(2)); }); });
(void)({ const Value t134586 = P14_61730; ({ const Value t134587[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t134586, NM(250), SITE(91680), t134587, uint32_t(2)); }); });
(void)({ const Value t134588 = P14_61730; ({ const Value t134589[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t134588, NM(250), SITE(91681), t134589, uint32_t(2)); }); });
if (!truthy(R3_61733)) {
{ double e_61739 = 0.0;
for (; (e_61739 < 26.0); (e_61739 = (e_61739 + 1.0))) {
{
Value u_61740 = ({ const Value t134591[] = {get(i_61727, NM(106), SITE(91682)), Value((80.0 + e_61739))}; call(G.hash_224, undefined, t134591, uint32_t(2)); }); double a2_61741 = (40.0 + (620.0 * num(u_61740))); double b_61742 = (((((a2_61741 < 236.0) ? ((a2_61741 - 10.0) * 0.6) : ((a2_61741 > 450.0) ? (150.0 - ((a2_61741 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t134592[] = {get(i_61727, NM(106), SITE(91683)), Value((110.0 + e_61739))}; call(G.hash_224, undefined, t134592, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_61741 > (130.0 - (b_61742 * 0.2))) || (b_61742 < ((a2_61741 * 0.55) - 14.0)))) {
(void)({ const Value t134593 = P14_61730; ({ const Value t134594[] = {Value(a2_61741), Value(b_61742), Value((15.0 + (7.0 * num(({ const Value t134595[] = {get(i_61727, NM(106), SITE(91684)), Value((140.0 + e_61739))}; call(G.hash_224, undefined, t134595, uint32_t(2)); }))))), TX(105), Value(e_61739)}; invoke(t134593, NM(261), SITE(91685), t134594, uint32_t(5)); }); });
}
}
} }
}
for (Walk t134596(listed({Value(0.0), Value(7.0)})); t134596.next();) { Value d_61743 = t134596.now();
{
(void)({ const Value t134597 = P14_61730; ({ const Value t134598[] = {listed({listed({listed({d_61743, Value(8.0)}), listed({add(Value(34.0), d_61743), Value(44.0)}), listed({add(Value(60.0), d_61743), Value(92.0)}), listed({add(Value(106.0), d_61743), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_61730, NM(235), SITE(91686))))))}; invoke(t134597, NM(246), SITE(91687), t134598, uint32_t(3)); }); });
(void)({ const Value t134599 = P14_61730; ({ const Value t134600[] = {listed({listed({listed({Value((num(d_61743) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_61743), Value(44.0)}), listed({add(Value(59.0), d_61743), Value(92.0)}), listed({add(Value(105.0), d_61743), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t134599, NM(246), SITE(91688), t134600, uint32_t(3)); }); });
}
}
for (Walk t134601(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t134601.next();) { const Value t134602 = listOf(t134601.now()); Value a2_61744 = element(t134602, 0.0); Value b_61745 = element(t134602, 1.0);
(void)({ const Value t134603 = P14_61730; ({ const Value t134604[] = {Value((num(a2_61744) - 3.0)), Value((num(b_61745) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134603, NM(82), SITE(91689), t134604, uint32_t(5)); }); });
}
(void)({ const Value t134605 = P14_61730; ({ const Value t134606[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t134605, NM(82), SITE(91690), t134606, uint32_t(5)); }); });
(void)({ const Value t134607 = P14_61730; ({ const Value t134608[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t134607, NM(151), SITE(91691), t134608, uint32_t(8)); }); });
(void)({ const Value t134609 = P14_61730; ({ const Value t134610[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_61727, NM(106), SITE(91692)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t134609, NM(254), SITE(91693), t134610, uint32_t(10)); }); });
(void)({ const Value t134611 = P14_61730; ({ const Value t134612[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t134611, NM(82), SITE(91694), t134612, uint32_t(5)); }); });
(void)({ const Value t134613 = P14_61730; ({ const Value t134614[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_61730, NM(239), SITE(91695)), Value(1.0)}; invoke(t134613, NM(246), SITE(91696), t134614, uint32_t(3)); }); });
return undefined;
}
// draw 60140
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61978 = c[0]; Value l_61979 = c[1]; Value T4_61980 = c[2]; 
Value q2_61981 = ({ const Value t135233 = l_61979; ({ const Value t135234[] = {Value(function(w9882, "", 1, {K2_61978}, 2))}; invoke(t135233, NM(52), SITE(92118), t135234, uint32_t(1)); }); });
if (truthy(lengthOf(q2_61981, SITE(92119)))) {
(void)({ const Value t135235[] = {K2_61978, q2_61981, T4_61980}; call(G.terrace2_1789, undefined, t135235, uint32_t(3)); });
}
return undefined;
}
// function 60581
Value w9942(const Call& c) { (void)c;     Value R3_62268 = c[0]; 
return Value((truthy(get(R3_62268, NM(1376), SITE(92596))) ? 1.0 : 0.0));
}
// chestnuts 61245
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62530 = c[0]; Value q2_62531 = c[1]; Value T4_62532 = c[2]; 
Value P14_62533 = f126(K_62530, T4_62532, undefined); double glow3_62534 = (0.4 + (0.4 * num(get(get(K_62530, NM(171), SITE(92847)), NM(203), SITE(92848)))));
(void)({ const Value t136391 = P14_62533; ({ const Value t136392[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136391, NM(255), SITE(92849), t136392, uint32_t(5)); }); });
(void)({ const Value t136393 = P14_62533; ({ const Value t136394[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136393, NM(248), SITE(92850), t136394, uint32_t(5)); }); });
(void)({ const Value t136395 = P14_62533; ({ const Value t136396[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136397 = K_62530; ({ const Value t136398[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62534)}; invoke(t136397, NM(233), SITE(92851), t136398, uint32_t(2)); }); })}; invoke(t136395, NM(82), SITE(92852), t136396, uint32_t(5)); }); });
(void)({ const Value t136399 = P14_62533; ({ const Value t136400[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136399, NM(260), SITE(92853), t136400, uint32_t(7)); }); });
(void)({ const Value t136401[] = {P14_62533, TX(7353), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1862, undefined, t136401, uint32_t(7)); });
if (less(get(get(K_62530, NM(120), SITE(92854)), NM(103), SITE(92855)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136402[] = {K_62530, q2_62531, Value((-1.6)), made(SHAPE(1595), {Value(1.0), Value(3.0), TX(7354), TX(625)})}; call(G.one3_1856, undefined, t136402, uint32_t(4)); });
{ double e_62535 = 0.0;
for (; (e_62535 < 3.0); (e_62535 = (e_62535 + 1.0))) {
(void)({ const Value t136404[] = {K_62530, q2_62531, Value((3.4 + e_62535)), made(SHAPE(1594), {Value((-1.0)), Value(3.0), TX(6589), ((e_62535 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62535 + 1.0))}; call(G.one3_1856, undefined, t136404, uint32_t(5)); });
} }
return undefined;
}
// wineyard 61310
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62562 = c[0]; Value q2_62563 = c[1]; Value T4_62564 = c[2]; 
Value P14_62565 = f126(K_62562, T4_62564, undefined);
(void)({ const Value t136478 = P14_62565; ({ const Value t136479[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136478, NM(246), SITE(92890), t136479, uint32_t(3)); }); });
if (less(get(K_62562, NM(276), SITE(92891)), Value(0.6), 0)) {
{ double e_62566 = 0.0;
for (; (e_62566 < 44.0); (e_62566 = (e_62566 + 1.0))) {
(void)({ const Value t136481 = P14_62565; ({ const Value t136482[] = {Value(((-3.7) + ((7.4 * num(({ double t136484 = e_62566; add(Value(t136484), ({ const Value t136483[] = {Value(e_62566), get(q2_62563, NM(110), SITE(92892))}; call(G.hash_224, undefined, t136483, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136485[] = {Value(e_62566), Value(3.0)}; call(G.hash_224, undefined, t136485, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136486[] = {Value(e_62566), Value(5.0)}; call(G.hash_224, undefined, t136486, uint32_t(2)); }))))), ({ const Value t136487 = K_62562; ({ const Value t136488[] = {({ Value t136489 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136489, Jmod(e_62566, 3.0)); }), ({ Value t136490 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136490, Jmod(e_62566, 3.0)); }), get(K_62562, NM(280), SITE(92893))}; invoke(t136487, NM(234), SITE(92894), t136488, uint32_t(3)); }); }), Value(false)}; invoke(t136481, NM(231), SITE(92895), t136482, uint32_t(5)); }); });
} }
}
(void)({ const Value t136491 = P14_62565; ({ const Value t136492[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136491, NM(255), SITE(92896), t136492, uint32_t(5)); }); });
(void)({ const Value t136493 = P14_62565; ({ const Value t136494[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62565, NM(239), SITE(92897)), Value(1.0)}; invoke(t136493, NM(246), SITE(92898), t136494, uint32_t(3)); }); });
(void)({ const Value t136495[] = {P14_62565, Value((-0.8)), Value(2.4)}; call(G.table4_1858, undefined, t136495, uint32_t(3)); });
if (truthy(({ const Value t136498 = ({ const Value t136497 = ({ const Value t136496[] = {K_62562}; call(G.warm6_1854, undefined, t136496, uint32_t(1)); }); !truthy(t136497) ? t136497 : Value(less(get(get(K_62562, NM(120), SITE(92899)), NM(103), SITE(92900)), Value(0.2), 0)); }); !truthy(t136498) ? t136498 : Value(less(get(get(K_62562, NM(171), SITE(92901)), NM(352), SITE(92902)), Value((-10.0)), 1)); }))) {
{
{ double e_62567 = 0.0;
for (; (e_62567 < 4.0); (e_62567 = (e_62567 + 1.0))) {
(void)({ const Value t136500[] = {K_62562, q2_62563, Value(((-1.2) + (e_62567 * 1.05))), made(SHAPE(1239), {TX(866), TX(1044), Value(((e_62567 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62567) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62567)}; call(G.one3_1856, undefined, t136500, uint32_t(5)); });
} }
}
}
(void)({ const Value t136501 = P14_62565; ({ const Value t136502[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_392, Value(1.0), Value(0.5)}; invoke(t136501, NM(257), SITE(92903), t136502, uint32_t(6)); }); });
return undefined;
}
// flock 61527
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62689 = c[0]; Value q2_62690 = c[1]; Value T4_62691 = c[2]; 
if (!truthy(({ const Value t136753[] = {K_62689}; call(G.out4_1853, undefined, t136753, uint32_t(1)); }))) {
return undefined;
}
Value g_62692 = ({ const Value t136754[] = {K_62689, Value(40.0), Value(0.35), Value((num(({ const Value t136755 = T4_62691; ({ const Value t136756[] = {Value(1.0)}; invoke(t136755, NM(126), SITE(93054), t136756, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136754, uint32_t(4)); });
{ double e_62693 = 0.0;
for (; (e_62693 < 16.0); (e_62693 = (e_62693 + 1.0))) {
(void)({ const Value t136758 = K_62689; ({ const Value t136759[] = {TX(1235), Value(({ Value t136764 = ({ Value t136760 = get(q2_62690, NM(77), SITE(93055)); add(t136760, get(g_62692, NM(7), SITE(93056))); }); (num(t136764) - ({ Value t136763 = get(g_62692, NM(114), SITE(93057)); (num(t136763) * ({ double t136762 = (2.0 + (e_62693 * 0.95)); (t136762 + (0.5 * num(({ const Value t136761[] = {get(q2_62690, NM(110), SITE(93058)), Value(e_62693)}; call(G.hash_224, undefined, t136761, uint32_t(2)); })))); })); })); })), get(q2_62690, NM(108), SITE(93059)), made(SHAPE(1604), {get(g_62692, NM(114), SITE(93060)), Value(({ double t136765 = (num(get(g_62692, NM(80), SITE(93061))) * 3.0); (t136765 + (e_62693 * 1.7)); })), ((Jmod(e_62693, 5.0) == 0.0) ? TX(2042) : TX(1033))})}; invoke(t136758, NM(944), SITE(93062), t136759, uint32_t(4)); }); });
} }
(void)({ const Value t136766[] = {K_62689, q2_62690, ({ Value t136767 = get(g_62692, NM(7), SITE(93063)); add(t136767, Value((num(get(g_62692, NM(114), SITE(93064))) * 1.6))); }), made(SHAPE(1605), {Value((num(get(g_62692, NM(80), SITE(93065))) * 4.4)), get(g_62692, NM(114), SITE(93066)), TX(934), Value(2.0), TX(1141)})}; call(G.one3_1856, undefined, t136766, uint32_t(4)); });
(void)({ const Value t136768 = K_62689; ({ const Value t136769[] = {TX(513), Value(({ Value t136771 = ({ Value t136770 = get(q2_62690, NM(77), SITE(93067)); add(t136770, get(g_62692, NM(7), SITE(93068))); }); (num(t136771) - (num(get(g_62692, NM(114), SITE(93069))) * 19.5)); })), get(q2_62690, NM(108), SITE(93070)), made(SHAPE(399), {get(g_62692, NM(114), SITE(93071)), Value((num(get(g_62692, NM(80), SITE(93072))) * 5.0)), TX(1818), Value((num(get(K_62689, NM(123), SITE(93073))) * 5.0))})}; invoke(t136768, NM(944), SITE(93074), t136769, uint32_t(4)); }); });
return undefined;
}
// LIT3 64311
Value w10293(const Call& c) { (void)c;     Value K_63959 = c[0]; Value P14_63960 = c[1]; Value l_63961 = c[2]; Value col_63962 = c[3]; Value t140031 = c[4]; if (t140031.undef()) t140031 = Value(0.5); Value al_63963 = t140031; 
double v_63964 = (num(get(get(K_63959, NM(171), SITE(95029)), NM(203), SITE(95030))) * num(al_63963));
if ((v_63964 < 0.02)) {
return undefined;
}
double a0_63965 = 1000000000.0; double a1_63966 = (-1000000000.0);
for (Walk t140032(l_63961); t140032.next();) { const Value t140033 = listOf(t140032.now()); Value b_63968 = element(t140033, 1.0);
{
(void)(a0_63965 = Jmin(a0_63965, Jmax(0.0, num(b_63968))));
(void)(a1_63966 = Jmax(a1_63966, num(b_63968)));
}
}
Value g_63967 = ({ const Value t140034 = get(K_63959, NM(128), SITE(95031)); ({ const Value t140035[] = {Value(0.0), ({ const Value t140036 = P14_63960; ({ const Value t140037[] = {Value(a0_63965)}; invoke(t140036, NM(241), SITE(95032), t140037, uint32_t(1)); }); }), Value(0.0), ({ const Value t140038 = P14_63960; ({ const Value t140039[] = {Value(a1_63966)}; invoke(t140038, NM(241), SITE(95033), t140039, uint32_t(1)); }); })}; invoke(t140034, NM(265), SITE(95034), t140035, uint32_t(4)); }); });
(void)({ const Value t140040 = g_63967; ({ const Value t140041[] = {Value(0.0), ({ const Value t140042 = K_63959; ({ const Value t140043[] = {col_63962, Value(v_63964)}; invoke(t140042, NM(233), SITE(95035), t140043, uint32_t(2)); }); })}; invoke(t140040, NM(43), SITE(95036), t140041, uint32_t(2)); }); });
(void)({ const Value t140044 = g_63967; ({ const Value t140045[] = {Value(0.5), ({ const Value t140046 = K_63959; ({ const Value t140047[] = {col_63962, Value((v_63964 * 0.5))}; invoke(t140046, NM(233), SITE(95037), t140047, uint32_t(2)); }); })}; invoke(t140044, NM(43), SITE(95038), t140045, uint32_t(2)); }); });
(void)({ const Value t140048 = g_63967; ({ const Value t140049[] = {Value(1.0), ({ const Value t140050 = K_63959; ({ const Value t140051[] = {col_63962, Value((v_63964 * 0.26))}; invoke(t140050, NM(233), SITE(95039), t140051, uint32_t(2)); }); })}; invoke(t140048, NM(43), SITE(95040), t140049, uint32_t(2)); }); });
(void)({ const Value t140052 = P14_63960; ({ const Value t140053[] = {l_63961}; invoke(t140052, NM(244), SITE(95041), t140053, uint32_t(1)); }); });
(void)({ const Value t140054 = g_63967; set(get(K_63959, NM(128), SITE(95042)), NM(25), t140054, SITE(95043)); t140054; });
(void)({ const Value t140055 = get(K_63959, NM(128), SITE(95044)); invoke(t140055, NM(161), SITE(95045), nullptr, uint32_t(0)); });
return undefined;
}
// species 65070
Value w10340(const Call& c) { (void)c;     Value r_64073 = c[0]; 
return (less(r_64073, Value(0.8), 0) ? listed({TX(7531), Value(0.8), Value(1.8)}) : listed({TX(7709), Value(3.0), Value(6.0)}));
}
// hoodoos 66005
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64428 = c[0]; Value i_64429 = c[1]; Value T4_64430 = c[2]; 
Value P14_64431 = ({ const Value t140943[] = {K_64428, T4_64430}; call(G.kit3_2039, undefined, t140943, uint32_t(2)); }); Value s2_64432 = get(i_64429, NM(106), SITE(95584)); double n3_64433 = 11.0;
(void)({ const Value t140944 = P14_64431; ({ const Value t140945[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t140946 = K_64428; ({ const Value t140947[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t140946, NM(281), SITE(95585), t140947, uint32_t(2)); }); })}; invoke(t140944, NM(245), SITE(95586), t140945, uint32_t(2)); }); });
Value l_64434 = ({ const Value t140950 = ({ const Value t140948 = global(NM(154), SITE(95587)); ({ const Value t140949[] = {made(SHAPE(11), {Value(n3_64433)}), Value(function(w10414, "", 2, {s2_64432}, 2))}; invoke(t140948, NM(100), SITE(95588), t140949, uint32_t(2)); }); }); ({ const Value t140951[] = {Value(function(w10415, "", 2, {}, 2))}; invoke(t140950, NM(67), SITE(95589), t140951, uint32_t(1)); }); });
for (Walk t140952(l_64434); t140952.next();) { const Value t140953 = listOf(t140952.now()); Value a2_64439 = element(t140953, 0.0); Value h4_64440 = element(t140953, 1.0); Value w_64441 = element(t140953, 2.0); Value e_64442 = element(t140953, 3.0);
{
Value L3_64443 = Value(array()); Value R3_64444 = Value(array()); double k_64445 = 6.0;
{ double q2_64446 = 0.0;
for (; (q2_64446 <= k_64445); (q2_64446 = (q2_64446 + 1.0))) {
{
double u_64447 = (q2_64446 / k_64445); double t_64448 = (num(w_64441) * ((0.62 - (0.26 * u_64447)) + (0.16 * std::sin(num(add(Value((q2_64446 * 2.3)), e_64442))))));
(void)({ const Value t140955 = L3_64443; ({ const Value t140956[] = {listed({Value((num(a2_64439) - t_64448)), Value((num(h4_64440) * u_64447))})}; invoke(t140955, NM(2), SITE(95590), t140956, uint32_t(1)); }); });
(void)({ const Value t140957 = R3_64444; ({ const Value t140958[] = {listed({add(a2_64439, Value(t_64448)), Value((num(h4_64440) * u_64447))})}; invoke(t140957, NM(2), SITE(95591), t140958, uint32_t(1)); }); });
}
} }
(void)({ const Value t140959[] = {K_64428, P14_64431, ({ Arr* t140960 = array(2); spread(t140960, L3_64443); spread(t140960, ({ const Value t140961 = R3_64444; invoke(t140961, NM(201), SITE(95592), nullptr, uint32_t(0)); })); Value{t140960}; }), ({ Value t140962 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t140962, Jmod(num(e_64442), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t140959, uint32_t(6)); });
(void)({ const Value t140963 = P14_64431; ({ const Value t140964[] = {listed({listed({add(a2_64439, Value((num(w_64441) * 0.1))), Value(0.0)}), listed({add(a2_64439, Value((num(w_64441) * 0.1))), h4_64440}), listed({add(a2_64439, Value((num(w_64441) * 0.36))), h4_64440}), listed({add(a2_64439, Value((num(w_64441) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t140963, NM(250), SITE(95593), t140964, uint32_t(2)); }); });
(void)({ const Value t140965 = P14_64431; ({ const Value t140966[] = {listed({listed({Value((num(a2_64439) - (num(w_64441) * 0.7))), h4_64440}), listed({Value((num(a2_64439) - (num(w_64441) * 0.6))), add(h4_64440, Value((num(w_64441) * 0.5)))}), listed({a2_64439, add(h4_64440, Value((num(w_64441) * 0.74)))}), listed({add(a2_64439, Value((num(w_64441) * 0.66))), add(h4_64440, Value((num(w_64441) * 0.46)))}), listed({add(a2_64439, Value((num(w_64441) * 0.74))), h4_64440})}), ({ const Value t140967 = K_64428; ({ const Value t140968[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t140967, NM(281), SITE(95594), t140968, uint32_t(2)); }); })}; invoke(t140965, NM(245), SITE(95595), t140966, uint32_t(2)); }); });
}
}
return undefined;
}
// tradepost 66073
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value K_64480 = c[0]; Value i_64481 = c[1]; Value T4_64482 = c[2]; 
Value P14_64483 = ({ const Value t141067[] = {K_64480, T4_64482}; call(G.kit3_2039, undefined, t141067, uint32_t(2)); }); Value Q2_64484 = ({ const Value t141068[] = {K_64480, get(T4_64482, NM(83), SITE(95646)), get(T4_64482, NM(8), SITE(95647)), get(T4_64482, NM(235), SITE(95648)), get(T4_64482, NM(48), SITE(95649))}; call(G.pen4_1889, undefined, t141068, uint32_t(5)); }); Value log_64485 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t141069 = P14_64483; ({ const Value t141070[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_64485}; invoke(t141069, NM(82), SITE(95650), t141070, uint32_t(5)); }); });
(void)({ const Value t141071 = P14_64483; ({ const Value t141072[] = {({ const Value t141073 = global(NM(154), SITE(95651)); ({ const Value t141074[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10422, "", 2, {}, 2))}; invoke(t141073, NM(100), SITE(95652), t141074, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t141071, NM(246), SITE(95653), t141072, uint32_t(3)); }); });
(void)({ const Value t141075 = P14_64483; ({ const Value t141076[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t141075, NM(82), SITE(95654), t141076, uint32_t(5)); }); });
(void)({ const Value t141077 = P14_64483; ({ const Value t141078[] = {({ Value t141079 = listed({TX(7743), TX(7744), TX(7745)}); element(t141079, Jmod(num(get(i_64481, NM(106), SITE(95655))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t141077, NM(37), SITE(95656), t141078, uint32_t(5)); }); });
(void)({ const Value t141080 = P14_64483; ({ const Value t141081[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_64481, NM(106), SITE(95657)), made(SHAPE(427), {Value(1.0)})}; invoke(t141080, NM(254), SITE(95658), t141081, uint32_t(10)); }); });
(void)({ const Value t141082 = P14_64483; ({ const Value t141083[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_64481, NM(106), SITE(95659)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t141082, NM(254), SITE(95660), t141083, uint32_t(10)); }); });
(void)({ const Value t141084 = P14_64483; ({ const Value t141085[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t141084, NM(82), SITE(95661), t141085, uint32_t(5)); }); });
(void)({ const Value t141086 = P14_64483; ({ const Value t141087[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t141086, NM(245), SITE(95662), t141087, uint32_t(2)); }); });
(void)({ const Value t141088 = P14_64483; ({ const Value t141089[] = {({ const Value t141090 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t141091[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t141090, NM(16), SITE(95663), t141091, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_64483, NM(235), SITE(95664))))))}; invoke(t141088, NM(246), SITE(95665), t141089, uint32_t(3)); }); });
(void)({ const Value t141092 = P14_64483; ({ const Value t141093[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t141092, NM(246), SITE(95666), t141093, uint32_t(3)); }); });
if (less(get(get(K_64480, NM(120), SITE(95667)), NM(103), SITE(95668)), Value(0.2), 0)) {
{ double e_64489 = 0.0;
for (; (e_64489 < 4.0); (e_64489 = (e_64489 + 1.0))) {
{
double a2_64490 = ((-11.6) + (e_64489 * 2.5));
(void)({ const Value t141095 = P14_64483; ({ const Value t141096[] = {Value(a2_64490), Value(0.3), Value(1.8), Value(0.9), ({ Value t141097 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t141097, e_64489); })}; invoke(t141095, NM(82), SITE(95669), t141096, uint32_t(5)); }); });
(void)({ const Value t141098 = P14_64483; ({ const Value t141099[] = {Value(a2_64490), Value(0.65), Value(1.8), Value(0.2), ({ Value t141100 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t141100, e_64489); }), Value(false)}; invoke(t141098, NM(82), SITE(95670), t141099, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t141101 = P14_64483; ({ const Value t141102[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_64483, NM(239), SITE(95671)), Value(1.8)}; invoke(t141101, NM(246), SITE(95672), t141102, uint32_t(3)); }); });
(void)({ const Value t141103 = P14_64483; ({ const Value t141104[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t141103, NM(245), SITE(95673), t141104, uint32_t(2)); }); });
(void)({ const Value t141105[] = {K_64480, Q2_64484, TX(7746), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1886, NM(894), SITE(95674)), ({ const Value t141106[] = {K_64480, get(i_64481, NM(106), SITE(95675))}; call(G.flick_1893, undefined, t141106, uint32_t(2)); })}; call(G.neonText_1892, undefined, t141105, uint32_t(8)); });
(void)({ const Value t141107 = P14_64483; ({ const Value t141108[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t141107, NM(245), SITE(95676), t141108, uint32_t(2)); }); });
(void)({ const Value t141109 = P14_64483; ({ const Value t141110[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t141109, NM(246), SITE(95677), t141110, uint32_t(3)); }); });
(void)({ const Value t141111[] = {K_64480, i_64481, Value((num(get(i_64481, NM(108), SITE(95678))) - 1.0)), listed({listed({Value((-22.0)), TX(2058), element(G.PAINT_2049, 4.0)}), listed({Value(9.0), TX(312), TX(7747), Value(1.0), Value(7.0)})})}; call(G.cars2_2046, undefined, t141111, uint32_t(4)); });
(void)({ const Value t141112[] = {K_64480, i_64481, Value((num(get(i_64481, NM(108), SITE(95679))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1297), {Value(2.0), TX(7399), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(187), {Value(1.0), TX(623)})})})}; call(G.people3_2045, undefined, t141112, uint32_t(4)); });
return undefined;
}
// function 66267
Value w10434(const Call& c) { (void)c;   const Value K_64584 = c.fn->held_()[0]; const Value i_64585 = c.fn->held_()[1];  Value X_64591 = c[0]; 
return ({ const Value t141414 = get(K_64584, NM(78), SITE(95879)); ({ const Value t141415[] = {X_64591, Value((num(get(i_64585, NM(108), SITE(95880))) - 1.0))}; invoke(t141414, NM(53), SITE(95881), t141415, uint32_t(2)); }); });
}
// function 66420
Value w10448(const Call& c) { (void)c;     Value v_64668 = c[0]; 
return Value((num(v_64668) * 0.5));
}
// logcabins 66480
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value K_64696 = c[0]; Value i_64697 = c[1]; Value T4_64698 = c[2]; 
Value P14_64699 = ({ const Value t141759[] = {K_64696, T4_64698, made(SHAPE(183), {Value((less(({ const Value t141760 = T4_64698; ({ const Value t141761[] = {Value(1.0)}; invoke(t141760, NM(126), SITE(96103), t141761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141759, uint32_t(3)); }); Value log_64700 = ({ Value t141762 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141762, double(i32(num(get(i_64697, NM(106), SITE(96104)))) & i32(1.0))); });
for (Walk t141763(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141763.next();) { const Value t141764 = listOf(t141763.now()); Value a2_64701 = element(t141764, 0.0); Value b_64702 = element(t141764, 1.0); Value w_64703 = element(t141764, 2.0);
{
(void)({ const Value t141765 = P14_64699; ({ const Value t141766[] = {a2_64701, b_64702, w_64703, Value(3.0), Value((num(w_64703) * 0.42)), log_64700, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141765, NM(253), SITE(96105), t141766, uint32_t(8)); }); });
if (less(get(P14_64699, NM(235), SITE(96106)), Value(1.8), 1)) {
(void)({ const Value t141767 = P14_64699; ({ const Value t141768[] = {({ const Value t141769 = global(NM(154), SITE(96107)); ({ const Value t141770[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10453, "", 2, {a2_64701, b_64702, w_64703}, 2))}; invoke(t141769, NM(100), SITE(96108), t141770, uint32_t(2)); }); }), ({ const Value t141771 = log_64700; ({ const Value t141772[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141771, NM(16), SITE(96109), t141772, uint32_t(1)); }); }), Value(0.8)}; invoke(t141767, NM(246), SITE(96110), t141768, uint32_t(3)); }); });
}
(void)({ const Value t141773 = P14_64699; ({ const Value t141774[] = {add(a2_64701, Value(1.2)), add(b_64702, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64703) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64697, NM(106), SITE(96111)), a2_64701), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141773, NM(254), SITE(96112), t141774, uint32_t(10)); }); });
(void)({ const Value t141775 = P14_64699; ({ const Value t141776[] = {Value((num(add(a2_64701, Value((num(w_64703) / 2.0)))) - 0.6)), b_64702, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141775, NM(82), SITE(96113), t141776, uint32_t(5)); }); });
(void)({ const Value t141777 = P14_64699; ({ const Value t141778[] = {add(a2_64701, Value((num(w_64703) * 0.74))), ({ Value t141779 = add(b_64702, Value(3.0)); add(t141779, Value((num(w_64703) * 0.14))); }), Value(1.1), Value((num(w_64703) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141777, NM(82), SITE(96114), t141778, uint32_t(5)); }); });
if (less(get(get(K_64696, NM(120), SITE(96115)), NM(104), SITE(96116)), Value(10.0), 0)) {
(void)({ const Value t141780 = P14_64699; ({ const Value t141781[] = {add(add(a2_64701, Value((num(w_64703) * 0.74))), Value(0.5)), ({ Value t141782 = add(b_64702, Value(3.4)); add(t141782, Value((num(w_64703) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141780, NM(260), SITE(96117), t141781, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141783 = P14_64699; ({ const Value t141784[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141783, NM(82), SITE(96118), t141784, uint32_t(5)); }); });
for (Walk t141785(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141785.next();) { const Value t141786 = listOf(t141785.now()); Value a2_64707 = element(t141786, 0.0); Value h4_64708 = element(t141786, 1.0);
(void)({ const Value t141787 = P14_64699; ({ const Value t141788[] = {a2_64707, Value(0.0), h4_64708, TX(105), Value(double(i32(num(a2_64707)) & i32(7.0)))}; invoke(t141787, NM(261), SITE(96119), t141788, uint32_t(5)); }); });
}
(void)({ const Value t141789[] = {K_64696, i_64697, Value((num(get(i_64697, NM(108), SITE(96120))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141790 = G.PAINT_2049; element(t141790, Jmod(num(get(i_64697, NM(106), SITE(96121))), 7.0)); })})})}; call(G.cars2_2046, undefined, t141789, uint32_t(4)); });
(void)({ const Value t141791[] = {K_64696, i_64697, Value((num(get(i_64697, NM(108), SITE(96122))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t141791, uint32_t(4)); });
return undefined;
}
// fire 67256
Value w10540(const Call& c) { (void)c;     Value K_65223 = c[0]; Value P14_65224 = c[1]; Value a2_65225 = c[2]; Value b_65226 = c[3]; Value t143156 = c[4]; if (t143156.undef()) t143156 = Value(1.0); Value k_65227 = t143156; 
(void)({ const Value t143157 = P14_65224; ({ const Value t143158[] = {listed({listed({listed({Value((num(a2_65225) - (0.5 * num(k_65227)))), b_65226}), listed({add(a2_65225, Value((0.5 * num(k_65227)))), add(b_65226, Value((0.2 * num(k_65227))))})}), listed({listed({add(a2_65225, Value((0.5 * num(k_65227)))), b_65226}), listed({Value((num(a2_65225) - (0.5 * num(k_65227)))), add(b_65226, Value((0.2 * num(k_65227))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143157, NM(246), SITE(96964), t143158, uint32_t(3)); }); });
if (less(get(get(K_65223, NM(120), SITE(96965)), NM(103), SITE(96966)), Value(0.4), 1)) {
return undefined;
}
double f3_65228 = (num(get(K_65223, NM(123), SITE(96967))) * 7.0);
(void)({ const Value t143159 = P14_65224; ({ const Value t143160[] = {a2_65225, add(b_65226, Value(0.5)), Value((4.5 * num(k_65227))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65223, NM(171), SITE(96968)), NM(203), SITE(96969)))))) * (1.0 + (0.1 * std::sin(f3_65228)))))}; invoke(t143159, NM(259), SITE(96970), t143160, uint32_t(5)); }); });
(void)({ const Value t143161 = P14_65224; ({ const Value t143162[] = {listed({listed({Value((num(a2_65225) - (0.36 * num(k_65227)))), add(b_65226, Value(0.1))}), listed({Value((num(a2_65225) - (0.18 * num(k_65227)))), add(b_65226, Value(((0.7 + (0.1 * std::sin(f3_65228))) * num(k_65227))))}), listed({a2_65225, add(b_65226, Value(((0.45 + (0.1 * std::sin((f3_65228 * 1.3)))) * num(k_65227))))}), listed({add(a2_65225, Value((0.12 * num(k_65227)))), add(b_65226, Value(((0.95 + (0.14 * std::sin((f3_65228 * 0.8)))) * num(k_65227))))}), listed({add(a2_65225, Value((0.36 * num(k_65227)))), add(b_65226, Value(0.1))})}), ({ const Value t143163 = K_65223; ({ const Value t143164[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143163, NM(233), SITE(96971), t143164, uint32_t(2)); }); }), Value(false)}; invoke(t143161, NM(245), SITE(96972), t143162, uint32_t(3)); }); });
(void)({ const Value t143165 = P14_65224; ({ const Value t143166[] = {a2_65225, add(b_65226, Value((1.1 * num(k_65227)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143165, NM(260), SITE(96973), t143166, uint32_t(7)); }); });
return undefined;
}
// h4 69794
Value f10766(double n4_66518, Value s2_66513) { Globals& G = *now_; 
return ({ const Value t146317[] = {s2_66513, Value(n4_66518)}; call(G.hash_224, undefined, t146317, uint32_t(2)); });
}
// day10 69953
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_66660 = c[0]; Value s2_66661 = c[1]; Value t146499 = c[2]; if (t146499.undef()) t146499 = Value((-0.6)); Value c2_66662 = t146499; 
return Value((1.0 - num(({ const Value t146500 = get(K_66660, NM(171), SITE(98911)); ({ const Value t146501[] = {({ const Value t146502[] = {s2_66661, Value(771.0)}; call(G.hash_224, undefined, t146502, uint32_t(2)); }), add(c2_66662, Value(1.3)), Value((num(c2_66662) - 1.7)), Value(1.0)}; invoke(t146500, NM(101), SITE(98912), t146501, uint32_t(4)); }); }))));
}
// impala 70302
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value K_66836 = c[0]; Value q2_66837 = c[1]; Value T4_66838 = c[2]; 
(void)({ Value t146733 = ({ const Value t146732[] = {T4_66838, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146732, uint32_t(4)); }); f2607(K_66836, q2_66837, T4_66838, TX(1349), t146733, 22.0, made(SHAPE(1709), {Value(function(w10854, "each", 2, {}, 2))})); });
return undefined;
}
// vulturetree 70328
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value K_66864 = c[0]; Value q2_66865 = c[1]; Value T4_66866 = c[2]; 
Value P14_66867 = ({ const Value t146774[] = {K_66864, q2_66865, T4_66866}; call(G.straight2_2158, undefined, t146774, uint32_t(3)); }); Value wood4_66868 = ({ const Value t146775 = T4_66866; ({ const Value t146776[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146775, NM(161), SITE(99060), t146776, uint32_t(1)); }); }); double h4_66869 = 5.4;
(void)({ const Value t146777 = P14_66867; ({ const Value t146778[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66869)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66868, Value(Jmax(1.8, (0.16 * num(get(P14_66867, NM(235), SITE(99061))))))}; invoke(t146777, NM(246), SITE(99062), t146778, uint32_t(3)); }); });
(void)({ const Value t146779 = listed({listed({Value((-0.6)), Value(h4_66869)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146780[] = {Value(function(w10861, "", 2, {T4_66866, K_66864, q2_66865, P14_66867}, 2))}; invoke(t146779, NM(21), SITE(99063), t146780, uint32_t(1)); }); });
if ((std::fabs(({ Value t146781 = get(q2_66865, NM(77), SITE(99064)); (num(t146781) - num(get(K_66864, NM(77), SITE(99065)))); })) < 90.0)) {
{
double u_66873 = Jmod(num(({ double t146784 = (num(get(K_66864, NM(123), SITE(99066))) * 0.06); add(Value(t146784), ({ const Value t146782 = T4_66866; ({ const Value t146783[] = {Value(2.0)}; invoke(t146782, NM(126), SITE(99067), t146783, uint32_t(1)); }); })); })), 1.0); double a2_66874 = (u_66873 * G.TAU37_2145);
(void)({ const Value t146785 = get(K_66864, NM(128), SITE(99068)); invoke(t146785, NM(159), SITE(99069), nullptr, uint32_t(0)); });
(void)({ const Value t146786 = K_66864; ({ const Value t146787[] = {get(K_66864, NM(128), SITE(99070)), ({ const Value t146788 = P14_66867; ({ const Value t146789[] = {Value((9.0 * std::cos(a2_66874)))}; invoke(t146788, NM(83), SITE(99071), t146789, uint32_t(1)); }); }), ({ const Value t146790 = P14_66867; ({ const Value t146791[] = {Value((11.0 + (1.5 * std::sin(a2_66874))))}; invoke(t146790, NM(241), SITE(99072), t146791, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66867, NM(235), SITE(99073))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66874))), Value(2.0)}; invoke(t146786, NM(1481), SITE(99074), t146787, uint32_t(8)); }); });
(void)({ Value t146795 = get(K_66864, NM(128), SITE(99076)); ({ const Value t146794 = ({ const Value t146792 = K_66864; ({ const Value t146793[] = {G.BLACK9_2148, Value(0.85)}; invoke(t146792, NM(233), SITE(99075), t146793, uint32_t(2)); }); }); set(t146795, NM(158), t146794, SITE(99077)); t146794; }); });
(void)({ Value t146797 = get(K_66864, NM(128), SITE(99079)); ({ const double t146796 = Jmax(1.6, (0.16 * num(get(P14_66867, NM(235), SITE(99078))))); set(t146797, NM(162), Value(t146796), SITE(99080)); t146796; }); });
(void)({ const Value t146798 = get(K_66864, NM(128), SITE(99081)); invoke(t146798, NM(163), SITE(99082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// buyers 72273
Value w11064(const Call& c) { (void)c;     Value S37_67916 = c[0]; Value l_67917 = c[1]; 
return ({ const Value t149932 = S37_67916; ({ const Value t149933[] = {Value(function(w11065, "", 0, {l_67917, S37_67916}, 2))}; invoke(t149932, NM(1032), SITE(101157), t149933, uint32_t(1)); }); });
}
// function 72339
Value w11078(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67949 = c.fn->held_()[0];   
(void)f2676(S37_67949, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2214, 0.86);
(void)f2676(S37_67949, 0.0, 1.28, 3.8, 7.0, ({ const Value t150048 = ({ const Value t150047 = G.KITENGE_2214; invoke(t150047, NM(211), SITE(101215), nullptr, uint32_t(0)); }); invoke(t150048, NM(201), SITE(101216), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// palm 73074
Value w11173(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151028[] = {Value(8.0), ({ const Value t151029[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t151029, uint32_t(1)); })}; call(G.set6_2246, undefined, t151028, uint32_t(2)); });
}
// function 76553
Value w11368(const Call& c) { (void)c;     Value __69911 = c[0]; Value e_69912 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69912) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69912) * 2.92))), Value(2.6)})});
}
// function 78450
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71020 = c.fn->held_()[0]; const Value q2_71021 = c.fn->held_()[1]; const double dir_71023 = num(c.fn->held_()[2]); const Value u_71024 = c.fn->held_()[3]; const double n3_71026 = num(c.fn->held_()[4]); const Value T4_71022 = c.fn->held_()[5]; const Value f3_71027 = c.fn->held_()[6];   
(void)({ Value t158821 = ({ Value t158820 = get(q2_71021, NM(77), SITE(106618)); add(t158820, Value((dir_71023 * num(add(u_71024, Value(3.0)))))); }); double t158822 = (num(get(q2_71021, NM(108), SITE(106619))) - 0.2); Value t158823 = get(q2_71021, NM(110), SITE(106620)); f2881(K_71020, t158821, Value(t158822), t158823, Value(dir_71023), Value((num(u_71024) * 4.0))); });
{ double j_71028 = 0.0;
for (; (j_71028 < n3_71026); (j_71028 = (j_71028 + 1.0))) {
{
Value X_71029 = ({ Value t158825 = get(q2_71021, NM(77), SITE(106621)); add(t158825, Value((dir_71023 * (num(u_71024) - (j_71028 * 4.0))))); }); const Value t158827 = listOf(({ const Value t158826[] = {K_71020, X_71029, get(q2_71021, NM(108), SITE(106622))}; call(G.foot4_2280, undefined, t158826, uint32_t(3)); })); Value x_71030 = element(t158827, 0.0); Value y_71031 = element(t158827, 1.0); Value m3_71032 = element(t158827, 2.0); Value P14_71033 = ({ const Value t158828[] = {K_71020, x_71030, y_71031, m3_71032, get(T4_71022, NM(239), SITE(106623)), Value(dir_71023)}; call(G.pen5_2238, undefined, t158828, uint32_t(6)); });
(void)({ const Value t158829 = K_71020; ({ const Value t158830[] = {TX(1972), X_71029, get(q2_71021, NM(108), SITE(106624)), made(SHAPE(1793), {Value(dir_71023), Value(({ double t158831 = (num(u_71024) * 1.2); (t158831 + j_71028); })), ({ Value t158832 = get(K_71020, NM(123), SITE(106625)); add(t158832, Value(j_71028)); }), ({ Value t158834 = listed({TX(8099), TX(8100), TX(8101), TX(8102)}); element(t158834, Jmod(double(i32(num(({ double t158833 = j_71028; add(Value(t158833), get(q2_71021, NM(110), SITE(106626))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158829, NM(944), SITE(106627), t158830, uint32_t(4)); }); });
(void)({ const Value t158835 = P14_71033; ({ const Value t158836[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158837[] = {({ Value t158838 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158838, Jmod(j_71028, 3.0)); })}; call(f3_71027, undefined, t158837, uint32_t(1)); })}; invoke(t158835, NM(481), SITE(106628), t158836, uint32_t(2)); }); });
(void)({ const Value t158839 = P14_71033; ({ const Value t158840[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158841[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71027, undefined, t158841, uint32_t(1)); }), Value(1.0)}; invoke(t158839, NM(246), SITE(106629), t158840, uint32_t(3)); }); });
(void)({ const Value t158842 = P14_71033; ({ const Value t158843[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71022, NM(239), SITE(106630)), Value(0.7)}; invoke(t158842, NM(246), SITE(106631), t158843, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 79664
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value d_71319 = c[0]; 
return Value(((0.2 * num(({ const Value t159328[] = {d_71319}; call(G.rainNorth_2402, undefined, t159328, uint32_t(1)); }))) - 0.4));
}
// ridge5 80442
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71605 = c[0]; Value k_71606 = c[1]; Value X_71607 = c[2]; Value a2_71608 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160143[] = {sd_71605, k_71606, Value((num(X_71607) / num(a2_71608)))}; call(G.noise_225, undefined, t160143, uint32_t(3)); })), 0.16)));
}
// function 81792
Value w11769(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71876 = c.fn->held_()[0];  Value _2_71877 = c[0]; Value e_71878 = c[1]; 
double a2_71879 = ((((num(e_71878) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71880 = ({ double t160518 = (1.0 + ((0.13 * (num(({ const Value t160517[] = {s2_71876, e_71878, Value(21.0)}; call(G.hash_224, undefined, t160517, uint32_t(3)); })) - 0.5)) * 2.0)); (t160518 - (truthy(double(i32(num(e_71878)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71879) * 1.12) * k_71880)), Value((0.92 + ((std::sin(a2_71879) * 1.08) * k_71880)))});
}
// parasail 82073
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_72047 = c[0]; Value i_72048 = c[1]; Value T4_72049 = c[2]; 
const Value t161005 = K_72047; needObject(t161005); Value c2_72050 = get(t161005, NM(128), SITE(107855)); Value css12_72051 = get(t161005, NM(233), SITE(107856)); Value L3_72052 = get(t161005, NM(171), SITE(107857)); Value time_72053 = get(t161005, NM(123), SITE(107858)); double a2_72054 = (1.0 - num(({ const Value t161006[] = {get(L3_72052, NM(203), SITE(107859)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t161006, uint32_t(3)); })));
if (((a2_72054 < 0.02) || less(get(get(K_72047, NM(120), SITE(107860)), NM(103), SITE(107861)), Value(0.3), 1))) {
return undefined;
}
double q__72055 = ({ double t161009 = (num(time_72053) * 0.045); (t161009 + (num(({ const Value t161007 = T4_72049; ({ const Value t161008[] = {Value(2.0)}; invoke(t161007, NM(126), SITE(107862), t161008, uint32_t(1)); }); })) * 6.0)); }); double u_72056 = (130.0 * std::sin(q__72055)); double lean5_72057 = std::cos(q__72055); double dir_72058 = ((lean5_72057 < 0.0) ? (-1.0) : 1.0); Value z_72059 = get(i_72048, NM(108), SITE(107863)); double m3_72060 = ({ Value t161010 = get(K_72047, NM(181), SITE(107864)); (num(t161010) / num(add(z_72059, get(K_72047, NM(285), SITE(107865))))); }); Value P14_72061 = ({ const Value t161011[] = {K_72047, ({ const Value t161012 = K_72047; ({ const Value t161013[] = {add(get(i_72048, NM(77), SITE(107866)), Value(u_72056)), z_72059}; invoke(t161012, NM(296), SITE(107867), t161013, uint32_t(2)); }); }), ({ const Value t161014 = K_72047; ({ const Value t161015[] = {Value(0.0), z_72059}; invoke(t161014, NM(297), SITE(107868), t161015, uint32_t(2)); }); }), Value((m3_72060 * 1.4)), get(T4_72049, NM(48), SITE(107869)), Value(dir_72058)}; call(G.pen5_2238, undefined, t161011, uint32_t(6)); });
(void)({ const Value t161016 = c2_72050; invoke(t161016, NM(31), SITE(107870), nullptr, uint32_t(0)); });
(void)({ const double t161017 = a2_72054; set(c2_72050, NM(45), Value(t161017), SITE(107871)); t161017; });
(void)({ const double t161018 = 0.9; set(c2_72050, NM(162), Value(t161018), SITE(107872)); t161018; });
(void)({ const Value t161019[] = {K_72047, P14_72061, Value(0.0), Value(9.0), ({ const Value t161020 = T4_72049; ({ const Value t161021[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161020, NM(240), SITE(107873), t161021, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161019, uint32_t(6)); });
(void)({ const Value t161022 = P14_72061; ({ const Value t161023[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161024[] = {G.WHITE15_2465, Value((0.5 * std::fabs(lean5_72057)))}; call(css12_72051, undefined, t161024, uint32_t(2)); }), Value(false)}; invoke(t161022, NM(245), SITE(107874), t161023, uint32_t(3)); }); });
double x_72062 = ((-26.0) * std::fabs(lean5_72057)); double y_72063 = (22.0 + (1.5 * std::sin((num(time_72053) * 0.5))));
(void)({ const Value t161025 = P14_72061; ({ const Value t161026[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72062), Value(y_72063)})}), listed({listed({Value(x_72062), Value(y_72063)}), listed({Value((x_72062 - 4.6)), Value((y_72063 + 7.0))})}), listed({listed({Value(x_72062), Value(y_72063)}), listed({Value((x_72062 + 4.6)), Value((y_72063 + 7.0))})}), listed({listed({Value(x_72062), Value(y_72063)}), listed({Value(x_72062), Value((y_72063 + 8.4))})})}), ({ const Value t161027[] = {get(K_72047, NM(48), SITE(107875)), Value(0.5)}; call(css12_72051, undefined, t161027, uint32_t(2)); }), Value(0.7)}; invoke(t161025, NM(246), SITE(107876), t161026, uint32_t(3)); }); });
{ double e_72064 = 0.0;
for (; (e_72064 < 6.0); (e_72064 = (e_72064 + 1.0))) {
{

(void)({ const Value t161029 = P14_72061; ({ const Value t161030[] = {listed({f11786(e_72064, x_72062, y_72063), f11786((e_72064 + 0.5), x_72062, y_72063), f11786((e_72064 + 1.0), x_72062, y_72063), listed({Value((x_72062 + (((e_72064 + 1.0) - 3.0) * 1.5))), Value((y_72063 + 7.4))}), listed({Value((x_72062 + ((e_72064 - 3.0) * 1.5))), Value((y_72063 + 7.4))})}), ({ const Value t161031 = T4_72049; ({ const Value t161032[] = {({ Value t161035 = G.SHADE_2472; element(t161035, ((Jmod(num(({ double t161034 = e_72064; add(Value(t161034), get(i_72048, NM(106), SITE(107878))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161033 = get(i_72048, NM(106), SITE(107877)); add(t161033, Value((double(i32(e_72064) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161031, NM(240), SITE(107879), t161032, uint32_t(1)); }); }), Value(false)}; invoke(t161029, NM(245), SITE(107880), t161030, uint32_t(3)); }); });
}
} }
(void)({ const Value t161036 = P14_72061; ({ const Value t161037[] = {Value((x_72062 - 0.3)), Value((y_72063 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161038 = T4_72049; ({ const Value t161039[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161038, NM(240), SITE(107881), t161039, uint32_t(1)); }); }), Value(false)}; invoke(t161036, NM(82), SITE(107882), t161037, uint32_t(6)); }); });
(void)({ const Value t161040 = c2_72050; invoke(t161040, NM(38), SITE(107883), nullptr, uint32_t(0)); });
return undefined;
}
// function 82152
Value w11792(const Call& c) { (void)c;   const Value x_72120 = c.fn->held_()[0]; const Value w_72121 = c.fn->held_()[1];  Value __72126 = c[0]; Value v_72127 = c[1]; 
return listed({listed({x_72120, Value((5.0 + (num(v_72127) * 6.0)))}), listed({add(x_72120, w_72121), Value((5.0 + (num(v_72127) * 6.0)))})});
}
// function 82687
Value w11836(const Call& c) { (void)c;     Value __72479 = c[0]; Value e_72480 = c[1]; 
return listed({Value(((-9.6) + (num(e_72480) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72480)) & i32(1.0)))))});
}
// function 83203
Value w11892(const Call& c) { (void)c;   const Value K_72868 = c.fn->held_()[0]; const Value q2_72869 = c.fn->held_()[1];  Value X_72876 = c[0]; 
return ({ const Value t163675 = get(K_72868, NM(78), SITE(109511)); ({ const Value t163676[] = {X_72876, get(q2_72869, NM(108), SITE(109512))}; invoke(t163675, NM(53), SITE(109513), t163676, uint32_t(2)); }); });
}
// function 83775
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value i_73113 = c[0]; 
return ({ Value t164316 = G.SHORES_2555; element(t164316, get(i_73113, NM(85), SITE(109944))); });
}
// function 84390
Value w11956(const Call& c) { (void)c;     Value x_73212 = c[0]; 
return listed({x_73212, Value(3.0)});
}
// grandhotel 84685
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_73413 = c[0]; Value i_73414 = c[1]; Value T4_73415 = c[2]; 
Value P14_73416 = ({ const Value t165170[] = {K_73413, i_73414, T4_73415}; call(G.PT3_2541, undefined, t165170, uint32_t(3)); }); const Value t165171 = T4_73415; needObject(t165171); Value mat5_73417 = get(t165171, NM(240), SITE(110377)); Value wall4_73418 = ({ const Value t165172[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_73417, undefined, t165172, uint32_t(1)); }); Value tile_73419 = ({ const Value t165173[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_73417, undefined, t165173, uint32_t(1)); }); Value terra_73420 = ({ const Value t165174[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_73417, undefined, t165174, uint32_t(1)); }); Value dk_73421 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t165175 = P14_73416; ({ const Value t165176[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_73418}; invoke(t165175, NM(82), SITE(110378), t165176, uint32_t(5)); }); });
(void)({ const Value t165177 = P14_73416; ({ const Value t165178[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_73419}; invoke(t165177, NM(245), SITE(110379), t165178, uint32_t(2)); }); });
(void)({ const Value t165179[] = {K_73413, P14_73416, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_73421, Value(double(i32(num(get(i_73414, NM(106), SITE(110380)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2549, undefined, t165179, uint32_t(12)); });
{ double e_73422 = 0.0;
for (; (e_73422 < 17.0); (e_73422 = (e_73422 + 1.0))) {
{
double x_73423 = ((-40.0) + (e_73422 * 5.0));
if ((std::fabs(x_73423) < 7.0)) {
continue;
}
(void)({ const Value t165181 = P14_73416; ({ const Value t165182[] = {listed({listed({Value((x_73423 - 1.6)), Value(0.2)}), listed({Value((x_73423 - 1.6)), Value(2.6)}), listed({Value((x_73423 - 1.5)), Value(4.2), Value(x_73423), Value(4.3)}), listed({Value((x_73423 + 1.5)), Value(4.2), Value((x_73423 + 1.6)), Value(2.6)}), listed({Value((x_73423 + 1.6)), Value(0.2)})}), ({ const Value t165183 = K_73413; ({ const Value t165184[] = {({ const Value t165185 = K_73413; ({ const Value t165186[] = {({ const Value t165187 = get(K_73413, NM(171), SITE(110381)); ({ const Value t165188[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t165187, NM(267), SITE(110382), t165188, uint32_t(1)); }); }), G.WARM16_2533, Value((0.6 * num(get(get(K_73413, NM(171), SITE(110383)), NM(203), SITE(110384)))))}; invoke(t165185, NM(234), SITE(110385), t165186, uint32_t(3)); }); })}; invoke(t165183, NM(233), SITE(110386), t165184, uint32_t(1)); }); })}; invoke(t165181, NM(481), SITE(110387), t165182, uint32_t(2)); }); });
}
} }
(void)({ const Value t165189 = P14_73416; ({ const Value t165190[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_73420, Value(false)}; invoke(t165189, NM(82), SITE(110388), t165190, uint32_t(6)); }); });
(void)({ const Value t165191 = P14_73416; ({ const Value t165192[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_73418}; invoke(t165191, NM(82), SITE(110389), t165192, uint32_t(5)); }); });
(void)({ const Value t165193 = P14_73416; ({ const Value t165194[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_73420}; invoke(t165193, NM(481), SITE(110390), t165194, uint32_t(2)); }); });
(void)({ const Value t165195 = P14_73416; ({ const Value t165196[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t165197 = K_73413; ({ const Value t165198[] = {({ const Value t165199 = K_73413; ({ const Value t165200[] = {({ const Value t165201 = get(K_73413, NM(171), SITE(110391)); ({ const Value t165202[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t165201, NM(267), SITE(110392), t165202, uint32_t(1)); }); }), G.WARM16_2533, Value((0.75 * num(get(get(K_73413, NM(171), SITE(110393)), NM(203), SITE(110394)))))}; invoke(t165199, NM(234), SITE(110395), t165200, uint32_t(3)); }); })}; invoke(t165197, NM(233), SITE(110396), t165198, uint32_t(1)); }); })}; invoke(t165195, NM(481), SITE(110397), t165196, uint32_t(2)); }); });
(void)({ const Value t165203 = P14_73416; ({ const Value t165204[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_73419}; invoke(t165203, NM(481), SITE(110398), t165204, uint32_t(2)); }); });
(void)({ const Value t165205 = P14_73416; ({ const Value t165206[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_73418}; invoke(t165205, NM(82), SITE(110399), t165206, uint32_t(5)); }); });
(void)({ const Value t165207 = P14_73416; ({ const Value t165208[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_73419}; invoke(t165207, NM(245), SITE(110400), t165208, uint32_t(2)); }); });
for (Walk t165209(listed({Value((-1.0)), Value(1.0)})); t165209.next();) { Value d_73424 = t165209.now();
{
double x_73425 = (num(d_73424) * 17.0);
(void)({ const Value t165210 = P14_73416; ({ const Value t165211[] = {Value((x_73425 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_73418}; invoke(t165210, NM(82), SITE(110401), t165211, uint32_t(5)); }); });
(void)({ const Value t165212 = P14_73416; ({ const Value t165213[] = {Value((x_73425 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t165214[] = {K_73413, Value(0.1)}; call(G.dark2_2542, undefined, t165214, uint32_t(2)); }), Value(false)}; invoke(t165212, NM(82), SITE(110402), t165213, uint32_t(6)); }); });
{ double e_73426 = 0.0;
for (; (e_73426 < 5.0); (e_73426 = (e_73426 + 1.0))) {
(void)({ const Value t165216 = P14_73416; ({ const Value t165217[] = {Value((x_73425 - 0.8)), Value((6.0 + (e_73426 * 5.6))), Value(1.6), Value(2.6), ({ const Value t165218[] = {K_73413, ({ const Value t165219[] = {get(i_73414, NM(106), SITE(110403)), Value(e_73426), d_73424}; call(G.hash_224, undefined, t165219, uint32_t(3)); })}; call(G.pane3_2237, undefined, t165218, uint32_t(2)); }), Value(false)}; invoke(t165216, NM(82), SITE(110404), t165217, uint32_t(6)); }); });
} }
(void)({ const Value t165220 = P14_73416; ({ const Value t165221[] = {Value((x_73425 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_73420}; invoke(t165220, NM(82), SITE(110405), t165221, uint32_t(5)); }); });
(void)({ const Value t165222 = P14_73416; ({ const Value t165223[] = {listed({listed({Value((x_73425 - 1.8)), Value(34.4)}), listed({Value((x_73425 - 1.8)), Value(36.0)}), listed({Value(x_73425), Value(38.0), Value((x_73425 + 1.8)), Value(36.0)}), listed({Value((x_73425 + 1.8)), Value(34.4)})}), ({ const Value t165224[] = {K_73413, Value(0.3)}; call(G.pane3_2237, undefined, t165224, uint32_t(2)); })}; invoke(t165222, NM(481), SITE(110406), t165223, uint32_t(2)); }); });
(void)({ const Value t165225 = P14_73416; ({ const Value t165226[] = {listed({listed({Value((x_73425 - 3.8)), Value(38.0)}), listed({Value((x_73425 - 1.6)), Value(43.0)}), listed({Value(x_73425), Value(48.6)}), listed({Value((x_73425 + 1.6)), Value(43.0)}), listed({Value((x_73425 + 3.8)), Value(38.0)})}), tile_73419}; invoke(t165225, NM(245), SITE(110407), t165226, uint32_t(2)); }); });
(void)({ const Value t165227 = P14_73416; ({ const Value t165228[] = {listed({listed({listed({Value(x_73425), Value(48.6)}), listed({Value(x_73425), Value(50.6)})})}), ({ const Value t165229[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_73417, undefined, t165229, uint32_t(1)); }), Value(1.1)}; invoke(t165227, NM(246), SITE(110408), t165228, uint32_t(3)); }); });
}
}
if (less(get(get(K_73413, NM(171), SITE(110409)), NM(203), SITE(110410)), Value(0.01), 1)) {
for (Walk t165230(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t165230.next();) { Value x_73427 = t165230.now();
(void)({ const Value t165231[] = {K_73413, ({ const Value t165232 = P14_73416; ({ const Value t165233[] = {x_73427}; invoke(t165232, NM(83), SITE(110411), t165233, uint32_t(1)); }); }), ({ const Value t165234 = P14_73416; ({ const Value t165235[] = {Value(34.0)}; invoke(t165234, NM(241), SITE(110412), t165235, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73416, NM(235), SITE(110413))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_73413, NM(171), SITE(110414)), NM(203), SITE(110415)))))}; call(G.glow2_2239, undefined, t165231, uint32_t(6)); });
}
}
for (Walk t165236(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t165236.next();) { Value x_73428 = t165236.now();
(void)({ double t165239 = double(i32(num(add(get(i_73414, NM(106), SITE(110416)), x_73428))) & i32(1023.0)); Value t165240 = ({ const Value t165237 = T4_73415; ({ const Value t165238[] = {G.LEAF2_2536}; invoke(t165237, NM(240), SITE(110417), t165238, uint32_t(1)); }); }); f2910(K_73413, P14_73416, x_73428, Value(12.0), Value(t165239), t165240, (truthy(double(i32(num(x_73428)) & i32(4.0))) ? TX(2049) : TX(2059))); });
}
(void)({ const Value t165241[] = {K_73413, P14_73416, ({ const Value t165242 = global(NM(154), SITE(110418)); ({ const Value t165243[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11984, "", 2, {}, 2))}; invoke(t165242, NM(100), SITE(110419), t165243, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t165241, uint32_t(6)); });
return undefined;
}
// function 85347
Value w12045(const Call& c) { (void)c;   const Value x_73887 = c.fn->held_()[0];  Value __73888 = c[0]; Value e_73889 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73889)) & i32(1.0))) ? add(Value((-12.0)), x_73887) : Value((num(x_73887) - 4.0))), Value((11.0 + (num(e_73889) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73889)) & i32(1.0))) ? (num(x_73887) - 4.0) : (num(x_73887) - 12.0))), Value((20.0 + (num(e_73889) * 9.0)))})});
}
// t 85401
Value f12054(Value x_73939, Value y_73940) { 
return listed({Value(({ double t166940 = (num(x_73939) * 0.998); (t166940 - (num(y_73940) * 0.05)); })), add(add(y_73940, Value((num(x_73939) * 0.05))), Value(3.4))});
}
// afloat3 85518
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_74006 = c[0]; Value T4_74007 = c[1]; Value X_74008 = c[2]; Value z_74009 = c[3]; Value t167166 = c[4]; if (t167166.undef()) t167166 = Value(1.0); Value dir_74010 = t167166; 
(void)({ const double t167167 = 0.9; set(get(K_74006, NM(128), SITE(111433)), NM(162), Value(t167167), SITE(111434)); t167167; });
return ({ const Value t167168[] = {K_74006, ({ const Value t167169 = K_74006; ({ const Value t167170[] = {X_74008, z_74009}; invoke(t167169, NM(296), SITE(111435), t167170, uint32_t(2)); }); }), ({ const Value t167171 = K_74006; ({ const Value t167172[] = {({ const Value t167173[] = {K_74006, X_74008}; call(G.levOf_2569, undefined, t167173, uint32_t(2)); }), z_74009}; invoke(t167171, NM(297), SITE(111436), t167172, uint32_t(2)); }); }), Value(({ Value t167174 = get(K_74006, NM(181), SITE(111437)); (num(t167174) / num(add(z_74009, get(K_74006, NM(285), SITE(111438))))); })), get(T4_74007, NM(239), SITE(111439)), dir_74010}; call(G.pen5_2238, undefined, t167168, uint32_t(6)); });
}
// function 86196
Value w12136(const Call& c) { (void)c;     Value e_74379 = c[0]; 
return Value(less(get(get(e_74379, NM(120), SITE(112010)), NM(103), SITE(112011)), Value(0.3), 0));
}
// species 86738
Value w12177(const Call& c) { (void)c;     Value r_74455 = c[0]; 
return (less(r_74455, Value(0.4), 0) ? listed({TX(8393), Value(6.0), Value(13.0)}) : (less(r_74455, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74455, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8389), Value(1.0), Value(2.0)}))));
}
// locksNear 87167
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value w_74518 = c[0]; Value a2_74519 = c[1]; Value b_74520 = c[2]; 
Value out10_74521 = Value(array());
Value was_74522 = null;
for (Walk t168308(listed({a2_74519, Value((num(add(a2_74519, b_74520)) / 2.0)), b_74520})); t168308.next();) { Value s2_74523 = t168308.now();
{
Value l_74524 = ({ const Value t168309[] = {w_74518, s2_74523}; call(G.spot2_2644, undefined, t168309, uint32_t(2)); });
if (truthy(({ const Value t168310 = l_74524; !truthy(t168310) ? t168310 : Value(!equal(l_74524, was_74522)); }))) {
{
for (Walk t168311(l_74524); t168311.next();) { Value q2_74525 = t168311.now();
if (((less(get(q2_74525, NM(96), SITE(112128)), a2_74519, 1) && less(get(q2_74525, NM(95), SITE(112129)), b_74520, 0)) && !truthy(({ const Value t168312 = out10_74521; ({ const Value t168313[] = {q2_74525}; invoke(t168312, NM(277), SITE(112130), t168313, uint32_t(1)); }); })))) {
(void)({ const Value t168314 = out10_74521; ({ const Value t168315[] = {q2_74525}; invoke(t168314, NM(2), SITE(112131), t168315, uint32_t(1)); }); });
}
}
}
}
(void)(was_74522 = l_74524);
}
}
return out10_74521;
}
// rest 87179
Value w12209(const Call& c) { (void)c;     Value q2_74526 = c[0]; Value i_74527 = c[1]; 
if (!truthy(get(q2_74526, NM(84), SITE(112132)))) {
return Value(1.0);
}
Value u_74528 = (less(get(q2_74526, NM(84), SITE(112134)), Value(0.0), 1) ? i_74527 : Value(((num(get(q2_74526, NM(1583), SITE(112133))) - 1.0) - num(i_74527))));
return ({ const Value t168316 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74528); !t168316.none() ? t168316 : Value(1.0); });
}
// r 87768
Value f12266(double i_74769, Value sd_74763) { Globals& G = *now_; 
return ({ const Value t168742[] = {sd_74763, Value(1.0), Value(i_74769)}; call(G.hash_224, undefined, t168742, uint32_t(3)); });
}
// hang 87876
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74850 = c[0]; Value w_74851 = c[1]; Value h4_74852 = c[2]; Value sd_74853 = c[3]; 
double n3_74855 = Jmax(3.0, Jround((num(h4_74852) / 16.0))); Value st4_74856 = ({ Value t168880 = G.STONE3_2687; element(t168880, Jmod(num(add(sd_74853, Value(3.0))), 5.0)); });
double y_74857 = 8.0;
{ double i_74860 = 0.0;
for (; (i_74860 < n3_74855); (i_74860 = (i_74860 + 1.0))) {
{
double W8_74861 = ({ double t168882 = (num(w_74851) * (1.0 - (0.62 * Jpow((i_74860 / n3_74855), 1.2)))); (t168882 * (0.94 + (0.12 * num(f12283(i_74860, sd_74853))))); }); double hh_74862 = (num(h4_74852) / n3_74855);
(void)({ const Value t168883 = B12_74850; ({ const Value t168884[] = {Value(((-W8_74861) / 2.0)), Value(((-y_74857) - hh_74862)), Value(W8_74861), Value((hh_74862 + (truthy(i_74860) ? 0.0 : 8.0))), (truthy(double(i32(i_74860) & i32(1.0))) ? ({ const Value t168885[] = {st4_74856, element(G.METAL2_2688, 0.0), Value(0.3)}; call(G.mixc3_2679, undefined, t168885, uint32_t(3)); }) : st4_74856)}; invoke(t168883, NM(82), SITE(112487), t168884, uint32_t(5)); }); });
(void)({ const Value t168886 = B12_74850; ({ const Value t168887[] = {Value((((-W8_74861) / 2.0) + 0.8)), Value(((W8_74861 / 2.0) - 0.8)), Value((((-y_74857) - hh_74862) + 0.8)), Value(((-y_74857) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74853, Value(i_74860)), Value(0.66)}; invoke(t168886, NM(1603), SITE(112488), t168887, uint32_t(10)); }); });
if (truthy(({ const double t168888 = i_74860; !truthy(t168888) ? Value(t168888) : Value(less(f12283((i_74860 + 9.0), sd_74853), Value(0.6), 0)); }))) {
(void)({ const Value t168889 = B12_74850; ({ const Value t168890[] = {Value((((-W8_74861) / 2.0) - 0.6)), Value(((-y_74857) - 0.8)), Value((W8_74861 + 1.2)), Value(1.4), add(sd_74853, Value(i_74860))}; invoke(t168889, NM(71), SITE(112489), t168890, uint32_t(5)); }); });
}
(void)(y_74857 = (y_74857 + hh_74862));
}
} }
(void)({ const Value t168891 = B12_74850; ({ const Value t168892[] = {Value(((-num(w_74851)) / 2.0)), Value((-y_74857)), w_74851, Value(y_74857), Value(0.24)}; invoke(t168891, NM(15), SITE(112490), t168892, uint32_t(5)); }); });
double R3_74858 = (num(w_74851) * 0.2);
(void)({ const Value t168893 = B12_74850; ({ const Value t168894[] = {listed({listed({Value((-R3_74858)), Value((-y_74857))}), listed({Value(((-R3_74858) * 1.2)), Value(((-y_74857) - (R3_74858 * 1.6))), Value(0.0), Value(((-y_74857) - (R3_74858 * 1.9)))}), listed({Value((R3_74858 * 1.2)), Value(((-y_74857) - (R3_74858 * 1.6))), Value(R3_74858), Value((-y_74857))})}), ({ const Value t168895 = B12_74850; ({ const Value t168896[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168895, NM(101), SITE(112491), t168896, uint32_t(3)); }); })}; invoke(t168893, NM(245), SITE(112492), t168894, uint32_t(2)); }); });
(void)({ const Value t168897 = B12_74850; ({ const Value t168898[] = {listed({listed({Value(((-R3_74858) * 1.05)), Value(((-y_74857) - (R3_74858 * 0.7)))}), listed({Value((R3_74858 * 1.05)), Value(((-y_74857) - (R3_74858 * 0.7)))})})}; invoke(t168897, NM(48), SITE(112493), t168898, uint32_t(1)); }); });
if (truthy(get(B12_74850, NM(115), SITE(112494)))) {
(void)({ const Value t168899 = B12_74850; ({ const Value t168900[] = {Value(0.0), Value(((-y_74857) - R3_74858)), Value((R3_74858 * 3.0)), G.WARM18_2680, Value(0.5)}; invoke(t168899, NM(314), SITE(112495), t168900, uint32_t(5)); }); });
}
(void)({ const Value t168901 = B12_74850; ({ const Value t168902[] = {listed({listed({Value(0.0), Value(((-y_74857) - (R3_74858 * 1.9)))}), listed({Value(0.0), Value((((-y_74857) - (R3_74858 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168901, NM(48), SITE(112496), t168902, uint32_t(3)); }); });
return undefined;
}
// market 88181
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75085 = c[0]; Value w_75086 = c[1]; Value h4_75087 = c[2]; Value sd_75088 = c[3]; Value n3_75089 = c[4]; 
Value S37_75090 = listed({listed({TX(8448), G.TEAL_2683}), listed({TX(8449), G.AMBER_2684}), listed({TX(8450), G.WARM18_2680}), listed({TX(8451), G.ROSE_2682}), listed({TX(8452), G.VIOLET_2685}), listed({TX(8453), G.AMBER_2684}), listed({TX(8454), G.WARM18_2680}), listed({TX(8455), G.ROSE_2682}), listed({TX(8456), G.AMBER_2684}), listed({TX(8457), G.TEAL_2683}), listed({TX(8458), G.COOL2_2681}), listed({TX(8459), G.TEAL_2683}), listed({TX(8460), G.ROSE_2682}), listed({TX(2080), G.VIOLET_2685}), listed({TX(8461), G.COOL2_2681}), listed({TX(8462), G.TEAL_2683}), listed({TX(8463), G.AMBER_2684}), listed({TX(8464), G.WARM18_2680}), listed({TX(8465), G.AMBER_2684}), listed({TX(8466), G.ROSE_2682}), listed({TX(8467), G.COOL2_2681}), listed({TX(3997), G.VIOLET_2685})});
{ Box* s2_75091 = box(Value(0.0));
for (bool t169338 = false;; t169338 = true) { if (t169338) { s2_75091 = box(s2_75091->v); (s2_75091->v = Value((num(s2_75091->v) + 1.0)));
 } if (!less(s2_75091->v, Value(3.0), 0)) break;
{
double W8_75093 = 4.76; double x_75094 = ((-7.2) + (num(s2_75091->v) * 4.82)); double H6_75095 = ({ double t169339 = (num(h4_75087) - 1.4); (t169339 - (2.6 * num(f12316(1.0, sd_75088, s2_75091)))); }); Value wall4_75096 = ({ Value t169340 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169340, std::floor((5.0 * num(f12316(2.0, sd_75088, s2_75091))))); }); const Value t169343 = listOf(({ const Value t169341[] = {S37_75090, ({ double t169342 = (num(n3_75089) * 3.0); add(Value(t169342), s2_75091->v); })}; call(G.nameAt_2713, undefined, t169341, uint32_t(2)); })); Value name_75097 = element(t169343, 0.0); Value q2_75098 = element(t169343, 1.0);
(void)({ const Value t169344 = B12_75085; ({ const Value t169345[] = {Value(x_75094), Value(0.0), Value(W8_75093), Value(H6_75095), wall4_75096}; invoke(t169344, NM(82), SITE(112666), t169345, uint32_t(5)); }); });
(void)({ const Value t169346 = B12_75085; ({ const Value t169347[] = {Value((x_75094 + 0.2)), Value(0.3), Value((W8_75093 - 0.4)), Value(2.6), ({ const Value t169348 = B12_75085; ({ const Value t169349[] = {G.WARM18_2680, Value(1.0), Value(0.5)}; invoke(t169348, NM(101), SITE(112667), t169349, uint32_t(3)); }); }), Value(0.6)}; invoke(t169346, NM(82), SITE(112668), t169347, uint32_t(6)); }); });
{ double e_75102 = 0.0;
for (; (e_75102 < 3.0); (e_75102 = (e_75102 + 1.0))) {
{
(void)({ const Value t169351 = B12_75085; ({ const Value t169352[] = {listed({listed({Value(((x_75094 + 0.3) + (e_75102 * 1.45))), Value(0.0)}), listed({Value(((x_75094 + 0.25) + (e_75102 * 1.45))), Value(0.8)}), listed({Value(((x_75094 + 1.6) + (e_75102 * 1.45))), Value(0.8)}), listed({Value(((x_75094 + 1.55) + (e_75102 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169351, NM(245), SITE(112669), t169352, uint32_t(3)); }); });
{ double k_75103 = 0.0;
for (; (k_75103 < 7.0); (k_75103 = (k_75103 + 1.0))) {
(void)({ const Value t169354 = B12_75085; ({ const Value t169355[] = {Value(({ double t169356 = ((x_75094 + 0.4) + (e_75102 * 1.45)); (t169356 + (k_75103 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75103) & i32(1.0))))), Value(0.13), ({ const Value t169357[] = {B12_75085, ({ Value t169359 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169359, Jmod(num(add(({ double t169358 = e_75102; add(Value(t169358), s2_75091->v); }), sd_75088)), 5.0)); }), Value(0.75)}; call(G.dim_2706, undefined, t169357, uint32_t(3)); })}; invoke(t169354, NM(231), SITE(112670), t169355, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169360 = B12_75085; ({ const Value t169361[] = {Value((x_75094 + 0.1)), Value(3.2), Value((W8_75093 - 0.2)), Value(0.8), (truthy(get(B12_75085, NM(115), SITE(112672))) ? ({ const Value t169362[] = {({ const Value t169363 = q2_75098; ({ const Value t169364[] = {Value(function(w12317, "", 1, {}, 2))}; invoke(t169363, NM(16), SITE(112671), t169364, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169362, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169360, NM(82), SITE(112673), t169361, uint32_t(6)); }); });
(void)({ const Value t169365 = B12_75085; ({ const Value t169366[] = {name_75097, Value((x_75094 + (W8_75093 / 2.0))), Value(3.38), Value(0.52), q2_75098}; invoke(t169365, NM(37), SITE(112674), t169366, uint32_t(5)); }); });
Value A3_75099 = ({ Value t169367 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169367, std::floor((4.0 * num(f12316(3.0, sd_75088, s2_75091))))); });
{ double e_75105 = 0.0;
for (; (e_75105 < 8.0); (e_75105 = (e_75105 + 1.0))) {
(void)({ const Value t169369 = B12_75085; ({ const Value t169370[] = {listed({listed({Value((x_75094 + ((e_75105 * W8_75093) / 8.0))), Value(3.15)}), listed({Value(((x_75094 - 0.15) + ((e_75105 * (W8_75093 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75094 - 0.15) + (((e_75105 + 1.0) * (W8_75093 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75094 + (((e_75105 + 1.0) * W8_75093) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75105) & i32(1.0))) ? A3_75099 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169369, NM(245), SITE(112675), t169370, uint32_t(3)); }); });
} }
double f3_75100 = Jmax(1.0, std::floor(((H6_75095 - 4.4) / 2.8)));
{ double i_75106 = 0.0;
for (; (i_75106 < f3_75100); (i_75106 = (i_75106 + 1.0))) {
{
(void)({ const Value t169372[] = {B12_75085, Value((x_75094 + 0.5)), Value((4.6 + (i_75106 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((10.0 + i_75106), sd_75088, s2_75091), Value(0.7), 0))}; call(G.win2_2707, undefined, t169372, uint32_t(7)); });
(void)({ const Value t169373[] = {B12_75085, Value((x_75094 + 2.8)), Value((4.6 + (i_75106 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((14.0 + i_75106), sd_75088, s2_75091), Value(0.7), 0))}; call(G.win2_2707, undefined, t169373, uint32_t(7)); });
if (less(f12316((18.0 + i_75106), sd_75088, s2_75091), Value(0.6), 0)) {
{
double y_75107 = (6.5 + (i_75106 * 2.8));
(void)({ const Value t169374 = B12_75085; ({ const Value t169375[] = {listed({listed({Value((x_75094 + 0.2)), Value(y_75107)}), listed({Value(((x_75094 + W8_75093) - 0.2)), Value((y_75107 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169374, NM(48), SITE(112676), t169375, uint32_t(3)); }); });
{ double k_75108 = 0.0;
for (; (k_75108 < 6.0); (k_75108 = (k_75108 + 1.0))) {
(void)({ const Value t169377 = B12_75085; ({ const Value t169378[] = {Value(((x_75094 + 0.4) + (k_75108 * 0.7))), Value(((y_75107 - 0.62) - (0.1 * double(i32(k_75108) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169379[] = {B12_75085, ({ Value t169381 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169381, double(i32(num(({ double t169380 = k_75108; add(Value(t169380), s2_75091->v); }))) & i32(3.0))); })}; call(G.dim_2706, undefined, t169379, uint32_t(2)); }), Value(0.0)}; invoke(t169377, NM(82), SITE(112677), t169378, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12316(4.0, sd_75088, s2_75091), Value(0.6), 0)) {
(void)({ const Value t169382 = B12_75085; ({ const Value t169383[] = {Value(x_75094), Value(H6_75095), Value(W8_75093), Value(0.9), add(sd_75088, s2_75091->v), Value(1.0)}; invoke(t169382, NM(71), SITE(112678), t169383, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169384 = B12_75085; ({ const Value t169385[] = {Value((x_75094 + 1.0)), Value(H6_75095), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169384, NM(82), SITE(112679), t169385, uint32_t(5)); }); });
(void)({ const Value t169386 = B12_75085; ({ const Value t169387[] = {Value((x_75094 + 1.2)), Value((H6_75095 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169388 = B12_75085; ({ const Value t169389[] = {G.COOL2_2681, Value(0.7), Value(0.3)}; invoke(t169388, NM(101), SITE(112680), t169389, uint32_t(3)); }); })}; invoke(t169386, NM(82), SITE(112681), t169387, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// hives 88291
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75147 = c[0]; 
for (Walk t169490(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169490.next();) { const Value t169491 = listOf(t169490.now()); Value x_75148 = element(t169491, 0.0); Value q2_75149 = element(t169491, 1.0);
{
for (Walk t169492(listed({Value((-0.3)), Value(0.3)})); t169492.next();) { Value e_75150 = t169492.now();
(void)({ const Value t169493 = B12_75147; ({ const Value t169494[] = {Value((num(add(x_75148, e_75150)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2720}; invoke(t169493, NM(82), SITE(112722), t169494, uint32_t(5)); }); });
}
{ double i_75151 = 0.0;
for (; (i_75151 < 3.0); (i_75151 = (i_75151 + 1.0))) {
(void)({ const Value t169496 = B12_75147; ({ const Value t169497[] = {Value((num(x_75148) - 0.42)), Value((0.3 + (i_75151 * 0.32))), Value(0.84), Value(0.3), q2_75149}; invoke(t169496, NM(82), SITE(112723), t169497, uint32_t(5)); }); });
} }
(void)({ const Value t169498 = B12_75147; ({ const Value t169499[] = {Value((num(x_75148) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169498, NM(82), SITE(112724), t169499, uint32_t(5)); }); });
(void)({ const Value t169500 = B12_75147; ({ const Value t169501[] = {Value((num(x_75148) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169500, NM(82), SITE(112725), t169501, uint32_t(6)); }); });
}
}
return undefined;
}
// ground 88900
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75434 = c.fn->held_()[0]; const Value h4_75435 = c.fn->held_()[1];  Value X_75439 = c[0]; 
return Value((num(({ const Value t170204 = w_75434; ({ const Value t170205[] = {({ const Value t170206[] = {X_75439, get(h4_75435, NM(95), SITE(113177)), get(h4_75435, NM(96), SITE(113178))}; call(G.clamp4_220, undefined, t170206, uint32_t(3)); })}; invoke(t170204, NM(40), SITE(113179), t170205, uint32_t(1)); }); })) - 0.3));
}
// mural 91174
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75695 = c[0]; Value w_75696 = c[1]; Value h4_75697 = c[2]; Value sd_75698 = c[3]; 
(void)({ const Value t170720[] = {B12_75695, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170720, uint32_t(3)); });
{ Box* i_75699 = box(Value(0.0));
for (bool t170721 = false;; t170721 = true) { if (t170721) { i_75699 = box(i_75699->v); (i_75699->v = Value((num(i_75699->v) + 1.0)));
 } if (!less(i_75699->v, Value(5.0), 0)) break;
{
double x_75700 = ((-5.1) + (num(i_75699->v) * 2.1)); double y_75701 = (1.9 + (0.3 * num(({ const Value t170722[] = {sd_75698, i_75699->v}; call(G.hash_224, undefined, t170722, uint32_t(2)); }))));
(void)({ const Value t170723 = B12_75695; ({ const Value t170724[] = {Value((x_75700 - 0.06)), Value((y_75701 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t170723, NM(82), SITE(113503), t170724, uint32_t(6)); }); });
(void)({ const Value t170725 = B12_75695; ({ const Value t170726[] = {Value(x_75700), Value(y_75701), Value(1.74), Value(1.38), ({ Value t170727 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t170727, Jmod(num(add(sd_75698, i_75699->v)), 5.0)); }), Value(0.0)}; invoke(t170725, NM(82), SITE(113504), t170726, uint32_t(6)); }); });
double t_75703 = Jmod(num(add(sd_75698, i_75699->v)), 5.0); Value bright3_75704 = ({ Value t170728 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t170728, std::floor((5.0 * num(f12495(1.0, sd_75698, i_75699))))); });
if (((t_75703 == 0.0) || (t_75703 == 3.0))) {
{
(void)({ const Value t170729 = B12_75695; ({ const Value t170730[] = {Value((x_75700 + 1.3)), Value((y_75701 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t170729, NM(231), SITE(113505), t170730, uint32_t(4)); }); });
(void)({ const Value t170731 = B12_75695; ({ const Value t170732[] = {listed({listed({Value(x_75700), Value(y_75701)}), listed({Value(x_75700), Value((y_75701 + 0.3))}), listed({Value((x_75700 + 1.74)), Value((y_75701 + 0.24))}), listed({Value((x_75700 + 1.74)), Value(y_75701)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t170731, NM(245), SITE(113506), t170732, uint32_t(3)); }); });
(void)({ const Value t170733 = B12_75695; ({ const Value t170734[] = {listed({listed({Value((x_75700 + 0.4)), Value((y_75701 + 0.3))}), listed({Value((x_75700 + 0.4)), Value((y_75701 + 0.8))}), listed({Value((x_75700 + 0.55)), Value((y_75701 + 1.1))}), listed({Value((x_75700 + 0.7)), Value((y_75701 + 0.8))}), listed({Value((x_75700 + 0.7)), Value((y_75701 + 0.3))})}), bright3_75704, Value(0.0)}; invoke(t170733, NM(245), SITE(113507), t170734, uint32_t(3)); }); });
}
} else {
if ((t_75703 == 1.0)) {
{
(void)({ const Value t170735 = B12_75695; ({ const Value t170736[] = {listed({listed({Value(x_75700), Value(y_75701)}), listed({Value(x_75700), Value((y_75701 + 0.3))}), listed({Value((x_75700 + 1.74)), Value((y_75701 + 0.3))}), listed({Value((x_75700 + 1.74)), Value(y_75701)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t170735, NM(245), SITE(113508), t170736, uint32_t(3)); }); });
(void)({ const Value t170737 = B12_75695; ({ const Value t170738[] = {Value((x_75700 + 0.3)), Value((y_75701 + 0.3)), Value(0.6), Value(0.4), bright3_75704, Value(0.0)}; invoke(t170737, NM(82), SITE(113509), t170738, uint32_t(6)); }); });
(void)({ const Value t170739 = B12_75695; ({ const Value t170740[] = {listed({listed({Value((x_75700 + 0.2)), Value((y_75701 + 0.7))}), listed({Value((x_75700 + 0.6)), Value((y_75701 + 1.05))}), listed({Value((x_75700 + 1.0)), Value((y_75701 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t170739, NM(245), SITE(113510), t170740, uint32_t(3)); }); });
(void)({ const Value t170741 = B12_75695; ({ const Value t170742[] = {Value((x_75700 + 1.4)), Value((y_75701 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t170741, NM(231), SITE(113511), t170742, uint32_t(4)); }); });
}
} else {
if ((t_75703 == 2.0)) {
{
(void)({ const Value t170743 = B12_75695; ({ const Value t170744[] = {Value((x_75700 + 0.3)), Value((y_75701 + 0.3)), Value(1.1), Value(0.3), bright3_75704, Value(0.0)}; invoke(t170743, NM(82), SITE(113512), t170744, uint32_t(6)); }); });
(void)({ const Value t170745 = B12_75695; ({ const Value t170746[] = {Value((x_75700 + 0.55)), Value((y_75701 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170745, NM(231), SITE(113513), t170746, uint32_t(4)); }); });
(void)({ const Value t170747 = B12_75695; ({ const Value t170748[] = {Value((x_75700 + 1.15)), Value((y_75701 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170747, NM(231), SITE(113514), t170748, uint32_t(4)); }); });
(void)({ const Value t170749 = B12_75695; ({ const Value t170750[] = {Value((x_75700 + 0.6)), Value((y_75701 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t170749, NM(82), SITE(113515), t170750, uint32_t(6)); }); });
}
} else {
{
for (Walk t170751(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t170751.next();) { const Value t170752 = listOf(t170751.now()); Value e_75706 = element(t170752, 0.0); Value k_75707 = element(t170752, 1.0);
{
(void)({ const Value t170753 = B12_75695; ({ const Value t170754[] = {listed({listed({add(Value(x_75700), e_75706), Value((y_75701 + 0.1))}), listed({add(Value(x_75700), e_75706), add(Value((y_75701 + 0.1)), k_75707)})}), bright3_75704, Value(0.1)}; invoke(t170753, NM(48), SITE(113516), t170754, uint32_t(3)); }); });
(void)({ const Value t170755 = B12_75695; ({ const Value t170756[] = {add(Value(x_75700), e_75706), add(Value((y_75701 + 0.2)), k_75707), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t170755, NM(231), SITE(113517), t170756, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t170757 = B12_75695; ({ const Value t170758[] = {add(add(TX(8512), Value((1.0 + Jmod(num(sd_75698), 4.0)))), TX(1108)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170757, NM(37), SITE(113518), t170758, uint32_t(5)); }); });
(void)({ const Value t170759 = B12_75695; ({ const Value t170760[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_75698, Value(1.0)), Value(0.8)}; invoke(t170759, NM(71), SITE(113519), t170760, uint32_t(6)); }); });
(void)({ const Value t170761 = B12_75695; ({ const Value t170762[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170761, NM(82), SITE(113520), t170762, uint32_t(5)); }); });
for (Walk t170763(listed({Value((-1.8)), Value(1.7)})); t170763.next();) { Value x_75708 = t170763.now();
(void)({ const Value t170764 = B12_75695; ({ const Value t170765[] = {x_75708, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170764, NM(82), SITE(113521), t170765, uint32_t(5)); }); });
}
(void)({ const Value t170766[] = {B12_75695, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170766, uint32_t(2)); });
return undefined;
}
// function 91688
Value w12521(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75789 = c.fn->held_()[0];  Value c2_75792 = c[0]; 
return f3293(({ const Value t170913[] = {c2_75792, null, Value(3.0), Value(20.0), get(w_75789, NM(83), SITE(113589)), get(w_75789, NM(108), SITE(113590))}; call(G.FAKE_2833, undefined, t170913, uint32_t(6)); }), w_75789);
}
// solar 93094
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76338 = c[0]; Value i_76339 = c[1]; Value T4_76340 = c[2]; 
Value P14_76341 = ({ const Value t172516[] = {K_76338, i_76339, T4_76340}; call(G.begin2_2897, undefined, t172516, uint32_t(3)); }); Value mat5_76342 = ({ const Value t172517[] = {K_76338, T4_76340}; call(G.matOf_2914, undefined, t172517, uint32_t(2)); }); const Value t172518 = K_76338; needObject(t172518); Value L3_76343 = get(t172518, NM(171), SITE(114557)); Value c2_76344 = get(t172518, NM(128), SITE(114558)); Value a2_76345 = ({ const Value t172519[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76338, NM(321), SITE(114559)), NM(262), SITE(114560)), NM(324), SITE(114561))))))), Value(0.35), Value(1.2)}; call(G.clamp4_220, undefined, t172519, uint32_t(3)); });
{ double row7_76346 = 1.0;
for (; (row7_76346 >= 0.0); (row7_76346 = (row7_76346 - 1.0))) {
{ double e_76347 = (-4.0);
for (; (e_76347 <= 4.0); (e_76347 = (e_76347 + 1.0))) {
{
double x_76348 = ({ double t172522 = (e_76347 * 9.0); (t172522 + (row7_76346 * 4.0)); }); double y_76349 = (3.4 + (row7_76346 * 2.2)); double w_76350 = 3.8; double h4_76351 = ((2.4 * std::sin(num(a2_76345))) + 0.5); double k_76352 = (num(get(L3_76343, NM(84), SITE(114562))) * 0.9);
(void)({ const Value t172523 = P14_76341; ({ const Value t172524[] = {listed({listed({listed({Value(x_76348), Value((row7_76346 * 1.2))}), listed({Value(x_76348), Value(y_76349)})})}), null, Value(1.2)}; invoke(t172523, NM(246), SITE(114563), t172524, uint32_t(3)); }); });
(void)({ const Value t172525 = P14_76341; ({ const Value t172526[] = {listed({listed({Value((x_76348 - w_76350)), Value(((y_76349 - h4_76351) + (k_76352 * 0.5)))}), listed({Value((x_76348 - w_76350)), Value(((y_76349 + h4_76351) + (k_76352 * 0.5)))}), listed({Value((x_76348 + w_76350)), Value(((y_76349 + h4_76351) - (k_76352 * 0.5)))}), listed({Value((x_76348 + w_76350)), Value(((y_76349 - h4_76351) - (k_76352 * 0.5)))})}), ({ const Value t172527[] = {G.SOLAR_2896}; call(mat5_76342, undefined, t172527, uint32_t(1)); })}; invoke(t172525, NM(245), SITE(114564), t172526, uint32_t(2)); }); });
(void)({ const Value t172528 = c2_76344; const Value t172530 = get(t172528, NM(45), SITE(114565)); const double t172531 = (num(t172530) * 0.55); set(t172528, NM(45), Value(t172531), SITE(114566)); t172531; });
(void)({ const Value t172532 = P14_76341; ({ const Value t172533[] = {({ Arr* t172534 = array(2); t172534->push(listed({listed({Value((x_76348 - w_76350)), Value((y_76349 + (k_76352 * 0.5)))}), listed({Value((x_76348 + w_76350)), Value((y_76349 - (k_76352 * 0.5)))})})); spread(t172534, ({ const Value t172535 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172536[] = {Value(function(w12614, "", 1, {Value(x_76348), Value(w_76350), Value(y_76349), Value(h4_76351), Value(k_76352)}, 2))}; invoke(t172535, NM(16), SITE(114567), t172536, uint32_t(1)); }); })); Value{t172534}; }), ({ const Value t172537 = T4_76340; ({ const Value t172538[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172537, NM(240), SITE(114568), t172538, uint32_t(1)); }); }), Value(0.7)}; invoke(t172532, NM(246), SITE(114569), t172533, uint32_t(3)); }); });
(void)({ const Value t172539 = c2_76344; const Value t172541 = get(t172539, NM(45), SITE(114570)); const double t172542 = (num(t172541) / 0.55); set(t172539, NM(45), Value(t172542), SITE(114571)); t172542; });
if (less(get(L3_76343, NM(282), SITE(114572)), Value(0.1), 1)) {
{
(void)({ const Value t172545 = ({ const Value t172543 = K_76338; ({ const Value t172544[] = {G.WHITE22_2887, Value((0.22 * num(get(L3_76343, NM(282), SITE(114573)))))}; invoke(t172543, NM(233), SITE(114574), t172544, uint32_t(2)); }); }); set(c2_76344, NM(25), t172545, SITE(114575)); t172545; });
(void)({ const Value t172546 = c2_76344; invoke(t172546, NM(159), SITE(114576), nullptr, uint32_t(0)); });
(void)({ const Value t172547 = c2_76344; ({ const Value t172548[] = {({ const Value t172549 = P14_76341; ({ const Value t172550[] = {Value((x_76348 - w_76350))}; invoke(t172549, NM(83), SITE(114577), t172550, uint32_t(1)); }); }), ({ const Value t172551 = P14_76341; ({ const Value t172552[] = {Value(((y_76349 + h4_76351) + (k_76352 * 0.5)))}; invoke(t172551, NM(241), SITE(114578), t172552, uint32_t(1)); }); })}; invoke(t172547, NM(166), SITE(114579), t172548, uint32_t(2)); }); });
(void)({ const Value t172553 = c2_76344; ({ const Value t172554[] = {({ const Value t172555 = P14_76341; ({ const Value t172556[] = {Value((x_76348 - (w_76350 * 0.2)))}; invoke(t172555, NM(83), SITE(114580), t172556, uint32_t(1)); }); }), ({ const Value t172557 = P14_76341; ({ const Value t172558[] = {Value((y_76349 + h4_76351))}; invoke(t172557, NM(241), SITE(114581), t172558, uint32_t(1)); }); })}; invoke(t172553, NM(165), SITE(114582), t172554, uint32_t(2)); }); });
(void)({ const Value t172559 = c2_76344; ({ const Value t172560[] = {({ const Value t172561 = P14_76341; ({ const Value t172562[] = {Value((x_76348 - (w_76350 * 0.7)))}; invoke(t172561, NM(83), SITE(114583), t172562, uint32_t(1)); }); }), ({ const Value t172563 = P14_76341; ({ const Value t172564[] = {Value((y_76349 - h4_76351))}; invoke(t172563, NM(241), SITE(114584), t172564, uint32_t(1)); }); })}; invoke(t172559, NM(165), SITE(114585), t172560, uint32_t(2)); }); });
(void)({ const Value t172565 = c2_76344; ({ const Value t172566[] = {({ const Value t172567 = P14_76341; ({ const Value t172568[] = {Value((x_76348 - w_76350))}; invoke(t172567, NM(83), SITE(114586), t172568, uint32_t(1)); }); }), ({ const Value t172569 = P14_76341; ({ const Value t172570[] = {Value(((y_76349 - h4_76351) + (k_76352 * 0.5)))}; invoke(t172569, NM(241), SITE(114587), t172570, uint32_t(1)); }); })}; invoke(t172565, NM(165), SITE(114588), t172566, uint32_t(2)); }); });
(void)({ const Value t172571 = c2_76344; invoke(t172571, NM(161), SITE(114589), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172572 = P14_76341; ({ const Value t172573[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172574[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76342, undefined, t172574, uint32_t(1)); })}; invoke(t172572, NM(82), SITE(114590), t172573, uint32_t(5)); }); });
(void)({ const Value t172575[] = {K_76338, P14_76341, Value((-43.0)), Value(3.5), G.MINT2_2893, Value(0.8)}; call(G.c4_2916, undefined, t172575, uint32_t(6)); });
return undefined;
}
// fireworks 93953
Value w12693(const Call& c) { (void)c;     Value d_76767 = c[0]; 
return Value((less(d_76767, Value(200.0), 1) && less(d_76767, Value(244.0), 0)));
}
// ajisai 94248
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77060 = c[0]; 
return ({ const Value t174047[] = {({ Arr* t174048 = array(2); t174048->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t174048, ({ const Value t174052 = ({ Arr* t174049 = array(1); spread(t174049, ({ const Value t174051 = ({ const Value t174050[] = {Value(6.0)}; call(global(NM(154), SITE(115388)), undefined, t174050, uint32_t(1)); }); invoke(t174051, NM(442), SITE(115389), nullptr, uint32_t(0)); })); Value{t174049}; }); ({ const Value t174053[] = {Value(function(w12740, "", 1, {s2_77060}, 2))}; invoke(t174052, NM(16), SITE(115390), t174053, uint32_t(1)); }); })); Value{t174048}; })}; call(G.many3_2248, undefined, t174047, uint32_t(1)); });
}
// kannon 97216
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77758 = c[0]; Value i_77759 = c[1]; Value T4_77760 = c[2]; 
(void)({ const double t175400 = 0.9; set(get(K_77758, NM(128), SITE(116049)), NM(162), Value(t175400), SITE(116050)); t175400; });
Value P14_77761 = ({ const Value t175401[] = {K_77758, get(T4_77760, NM(83), SITE(116051)), add(get(T4_77760, NM(8), SITE(116052)), Value(1.0)), Value((num(get(T4_77760, NM(235), SITE(116053))) * 0.46)), get(T4_77760, NM(48), SITE(116054))}; call(G.pen6_2953, undefined, t175401, uint32_t(5)); }); Value q2_77762 = ({ const Value t175402 = T4_77760; ({ const Value t175403[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175402, NM(240), SITE(116055), t175403, uint32_t(1)); }); }); Value dk_77763 = ({ const Value t175404 = T4_77760; ({ const Value t175405[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175404, NM(240), SITE(116056), t175405, uint32_t(1)); }); }); double k_77764 = 0.62;

(void)({ const Value t175406 = P14_77761; ({ const Value t175407[] = {Value(f12863((-14.0), k_77764)), Value(0.0), Value(f12863(28.0, k_77764)), Value(6.0), ({ const Value t175408 = T4_77760; ({ const Value t175409[] = {G.CONC2_3085}; invoke(t175408, NM(240), SITE(116057), t175409, uint32_t(1)); }); })}; invoke(t175406, NM(82), SITE(116058), t175407, uint32_t(5)); }); });
(void)({ const Value t175410 = P14_77761; ({ const Value t175411[] = {listed({listed({Value(f12863((-11.0), k_77764)), Value(6.0)}), listed({Value(f12863((-13.0), k_77764)), Value(34.0), Value(f12863((-10.0), k_77764)), Value(52.0)}), listed({Value(f12863((-12.0), k_77764)), Value(66.0), Value(f12863((-7.0), k_77764)), Value(72.0)}), listed({Value(f12863((-5.0), k_77764)), Value(74.0), Value(f12863((-4.0), k_77764)), Value(76.0)}), listed({Value(f12863((-6.4), k_77764)), Value(82.0), Value(f12863((-4.0), k_77764)), Value(90.0)}), listed({Value(f12863(0.0, k_77764)), Value(97.0), Value(f12863(4.0, k_77764)), Value(90.0)}), listed({Value(f12863(6.4, k_77764)), Value(82.0), Value(f12863(4.0, k_77764)), Value(76.0)}), listed({Value(f12863(5.0, k_77764)), Value(74.0), Value(f12863(7.0, k_77764)), Value(72.0)}), listed({Value(f12863(12.0, k_77764)), Value(66.0), Value(f12863(10.0, k_77764)), Value(52.0)}), listed({Value(f12863(13.0, k_77764)), Value(34.0), Value(f12863(11.0, k_77764)), Value(6.0)})}), q2_77762}; invoke(t175410, NM(481), SITE(116059), t175411, uint32_t(2)); }); });
(void)({ const Value t175412 = P14_77761; ({ const Value t175413[] = {listed({listed({listed({Value(f12863((-7.0), k_77764)), Value(60.0)}), listed({Value(f12863((-3.0), k_77764)), Value(40.0)}), listed({Value(f12863((-4.0), k_77764)), Value(8.0)})}), listed({listed({Value(f12863(7.0, k_77764)), Value(60.0)}), listed({Value(f12863(3.0, k_77764)), Value(40.0)}), listed({Value(f12863(5.0, k_77764)), Value(8.0)})}), listed({listed({Value(f12863((-6.0), k_77764)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12863(6.0, k_77764)), Value(66.0)})}), listed({listed({Value(f12863((-3.0), k_77764)), Value(82.0)}), listed({Value(f12863(3.0, k_77764)), Value(82.0)})})}), dk_77763, Value(1.0)}; invoke(t175412, NM(246), SITE(116060), t175413, uint32_t(3)); }); });
(void)({ const Value t175414 = P14_77761; ({ const Value t175415[] = {listed({listed({Value(f12863((-3.6), k_77764)), Value(85.0)}), listed({Value(f12863((-3.4), k_77764)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12863(3.4, k_77764)), Value(79.4), Value(f12863(3.6, k_77764)), Value(85.0)}), listed({Value(f12863(2.6, k_77764)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12863((-2.6), k_77764)), Value(89.6), Value(f12863((-3.6), k_77764)), Value(85.0)})}), ({ const Value t175416 = T4_77760; ({ const Value t175417[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175416, NM(240), SITE(116061), t175417, uint32_t(1)); }); }), Value(false)}; invoke(t175414, NM(481), SITE(116062), t175415, uint32_t(3)); }); });
if (less(get(P14_77761, NM(235), SITE(116063)), Value(0.5), 1)) {
{
for (Walk t175418(listed({Value((-1.0)), Value(1.0)})); t175418.next();) { Value d_77767 = t175418.now();
(void)({ const Value t175419 = P14_77761; ({ const Value t175420[] = {listed({listed({Value((num(d_77767) * f12863(0.8, k_77764))), Value(85.2)}), listed({Value((num(d_77767) * f12863(1.7, k_77764))), Value(84.7), Value((num(d_77767) * f12863(2.6, k_77764))), Value(85.2)})}), null, dk_77763}; invoke(t175419, NM(481), SITE(116064), t175420, uint32_t(3)); }); });
}
(void)({ const Value t175421 = P14_77761; ({ const Value t175422[] = {listed({listed({Value(f12863((-0.9), k_77764)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12863(0.9, k_77764)), Value(81.4)})}), null, dk_77763}; invoke(t175421, NM(481), SITE(116065), t175422, uint32_t(3)); }); });
(void)({ const Value t175423 = P14_77761; ({ const Value t175424[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12863(0.3, k_77764)), Value(83.0)}), listed({Value(f12863((-0.3), k_77764)), Value(82.8)})})}), dk_77763, Value(0.8)}; invoke(t175423, NM(246), SITE(116066), t175424, uint32_t(3)); }); });
}
}
(void)({ const Value t175425 = P14_77761; ({ const Value t175426[] = {listed({listed({Value(f12863((-3.2), k_77764)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12863(3.2, k_77764)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12863((-3.2), k_77764)), Value(89.6)})}), dk_77763, Value(false)}; invoke(t175425, NM(481), SITE(116067), t175426, uint32_t(3)); }); });
(void)({ const Value t175427 = P14_77761; ({ const Value t175428[] = {listed({listed({Value(f12863((-3.0), k_77764)), Value(60.0)}), listed({Value(f12863((-1.4), k_77764)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12863(1.4, k_77764)), Value(63.6), Value(f12863(3.0, k_77764)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12863((-3.0), k_77764)), Value(60.0)})}), q2_77762}; invoke(t175427, NM(481), SITE(116068), t175428, uint32_t(2)); }); });
if (less(({ const Value t175429[] = {K_77758}; call(G.eve3_2962, undefined, t175429, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175430[] = {K_77758, P14_77761, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2967, undefined, t175430, uint32_t(8)); });
}
return undefined;
}
// footbridge 97335
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K_77850 = c[0]; Value i_77851 = c[1]; Value T4_77852 = c[2]; 
Value P14_77853 = ({ const Value t175648[] = {K_77850, T4_77852}; call(G.at6_3069, undefined, t175648, uint32_t(2)); }); Value q2_77854 = get(T4_77852, NM(240), SITE(116177)); double w_77855 = 46.0;
Value deck4_77857 = Value(array()); Value top2_77858 = Value(array()); Value l_77859 = Value(array());
{ double e_77861 = 0.0;
for (; (e_77861 <= 16.0); (e_77861 = (e_77861 + 1.0))) {
{
double u_77862 = (e_77861 / 16.0);
(void)({ const Value t175650 = deck4_77857; ({ const Value t175651[] = {listed({Value(((-w_77855) + ((2.0 * w_77855) * u_77862))), Value(f12877(u_77862, K_77850))})}; invoke(t175650, NM(2), SITE(116178), t175651, uint32_t(1)); }); });
(void)({ const Value t175652 = top2_77858; ({ const Value t175653[] = {listed({Value(((-w_77855) + ((2.0 * w_77855) * u_77862))), Value((22.0 - (11.4 * std::sin((u_77862 * M_PI)))))})}; invoke(t175652, NM(2), SITE(116179), t175653, uint32_t(1)); }); });
(void)({ const Value t175654 = l_77859; ({ const Value t175655[] = {listed({element(deck4_77857, e_77861), element(top2_77858, e_77861)})}; invoke(t175654, NM(2), SITE(116180), t175655, uint32_t(1)); }); });
}
} }
for (Walk t175656(listed({Value((-w_77855)), Value(w_77855)})); t175656.next();) { Value a2_77863 = t175656.now();
{
(void)({ const Value t175657 = P14_77853; ({ const Value t175658[] = {Value((num(a2_77863) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175659[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77854, undefined, t175659, uint32_t(1)); })}; invoke(t175657, NM(82), SITE(116181), t175658, uint32_t(5)); }); });
(void)({ const Value t175660 = P14_77853; ({ const Value t175661[] = {listed({listed({Value((num(a2_77863) - ((14.0 * Jsign(num(a2_77863))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77863, Value(((14.0 * Jsign(num(a2_77863))) * (-0.2)))), Value(13.0)}), listed({add(a2_77863, Value((Jsign(num(a2_77863)) * 26.0))), Value(18.0)}), listed({add(a2_77863, Value((Jsign(num(a2_77863)) * 30.0))), Value((-8.0))})}), ({ const Value t175662[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77854, undefined, t175662, uint32_t(1)); })}; invoke(t175660, NM(245), SITE(116182), t175661, uint32_t(2)); }); });
(void)({ const Value t175663[] = {K_77850, P14_77853, add(a2_77863, Value((Jsign(num(a2_77863)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3003, undefined, t175663, uint32_t(8)); });
(void)({ const Value t175664[] = {K_77850, P14_77853, add(a2_77863, Value((Jsign(num(a2_77863)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3003, undefined, t175664, uint32_t(8)); });
}
}
(void)({ const Value t175665 = P14_77853; ({ const Value t175666[] = {l_77859, get(T4_77852, NM(48), SITE(116183)), Value(0.7)}; invoke(t175665, NM(246), SITE(116184), t175666, uint32_t(3)); }); });
(void)({ const Value t175667 = P14_77853; ({ const Value t175668[] = {listed({top2_77858}), ({ const Value t175669[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77854, undefined, t175669, uint32_t(1)); }), Value(1.4)}; invoke(t175667, NM(246), SITE(116185), t175668, uint32_t(3)); }); });
(void)({ const Value t175670 = P14_77853; ({ const Value t175671[] = {listed({deck4_77857}), ({ const Value t175672[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77854, undefined, t175672, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77853, NM(235), SITE(116186))))))}; invoke(t175670, NM(246), SITE(116187), t175671, uint32_t(3)); }); });
if (less(get(get(K_77850, NM(171), SITE(116188)), NM(263), SITE(116189)), Value(0.3), 1)) {
{ double e_77864 = 0.0;
for (; (e_77864 < 2.0); (e_77864 = (e_77864 + 1.0))) {
{
double u_77865 = Jmod(num(({ double t175677 = ({ double t175674 = (num(get(K_77850, NM(123), SITE(116190))) * 0.012); (t175674 + (e_77864 * 0.37)); }); add(Value(t175677), ({ const Value t175675 = T4_77852; ({ const Value t175676[] = {Value(3.0)}; invoke(t175675, NM(126), SITE(116191), t175676, uint32_t(1)); }); })); })), 1.0); double x_77866 = ((-w_77855) + ((2.0 * w_77855) * u_77865)); Value k_77867 = ({ const Value t175678 = K_77850; ({ const Value t175679[] = {({ Value t175680 = get(i_77851, NM(106), SITE(116192)); add(t175680, Value(e_77864)); })}; invoke(t175678, NM(353), SITE(116193), t175679, uint32_t(1)); }); }); double a2_77868 = Jmin(Jmin(1.0, (u_77865 * 12.0)), ((1.0 - u_77865) * 12.0));
(void)({ const Value t175681 = P14_77853; ({ const Value t175682[] = {listed({listed({listed({Value(x_77866), Value((f12877(u_77865, K_77850) + 0.4))}), listed({Value(x_77866), Value((f12877(u_77865, K_77850) + 1.6))})})}), ({ const Value t175683 = K_77850; ({ const Value t175684[] = {({ const Value t175685 = K_77850; ({ const Value t175686[] = {get(k_77867, NM(130), SITE(116194))}; invoke(t175685, NM(1471), SITE(116195), t175686, uint32_t(1)); }); }), Value(a2_77868)}; invoke(t175683, NM(233), SITE(116196), t175684, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77853, NM(235), SITE(116197))))))}; invoke(t175681, NM(246), SITE(116198), t175682, uint32_t(3)); }); });
(void)({ const Value t175687 = P14_77853; ({ const Value t175688[] = {Value(x_77866), Value((f12877(u_77865, K_77850) + 1.9)), Value(0.2), ({ const Value t175689 = K_77850; ({ const Value t175690[] = {({ const Value t175691 = K_77850; ({ const Value t175692[] = {get(k_77867, NM(132), SITE(116199))}; invoke(t175691, NM(1471), SITE(116200), t175692, uint32_t(1)); }); }), Value(a2_77868)}; invoke(t175689, NM(233), SITE(116201), t175690, uint32_t(2)); }); }), Value(false)}; invoke(t175687, NM(231), SITE(116202), t175688, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// oysterrafts 97551
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value K_78007 = c[0]; Value i_78008 = c[1]; Value T4_78009 = c[2]; 
{ double e_78012 = 0.0;
for (; (e_78012 < 5.0); (e_78012 = (e_78012 + 1.0))) {
for (Walk t176157(listed({Value(0.0), Value(1.0)})); t176157.next();) { Value k_78013 = t176157.now();
{
Value z2_78014 = ({ Value t176158 = get(i_78008, NM(108), SITE(116436)); add(t176158, Value((16.0 * num(k_78013)))); }); Value P15_78015 = ({ const Value t176159[] = {K_78007, ({ const Value t176160 = K_78007; ({ const Value t176161[] = {Value(({ double t176163 = ({ double t176162 = (num(get(i_78008, NM(77), SITE(116437))) - 60.0); (t176162 + (e_78012 * 27.0)); }); (t176163 + (num(k_78013) * 12.0)); })), z2_78014}; invoke(t176160, NM(296), SITE(116438), t176161, uint32_t(2)); }); }), Value((num(({ const Value t176164 = K_78007; ({ const Value t176165[] = {Value(0.0), z2_78014}; invoke(t176164, NM(297), SITE(116439), t176165, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176166 = get(K_78007, NM(181), SITE(116440)); (num(t176166) / num(add(z2_78014, get(K_78007, NM(285), SITE(116441))))); })), get(T4_78009, NM(48), SITE(116442))}; call(G.pen6_2953, undefined, t176159, uint32_t(5)); });
(void)({ const Value t176167 = P15_78015; ({ const Value t176168[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176169 = T4_78009; ({ const Value t176170[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176169, NM(240), SITE(116443), t176170, uint32_t(1)); }); })}; invoke(t176167, NM(82), SITE(116444), t176168, uint32_t(5)); }); });
(void)({ const Value t176171 = P15_78015; ({ const Value t176172[] = {({ const Value t176173 = global(NM(154), SITE(116445)); ({ const Value t176174[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12893, "", 2, {}, 2))}; invoke(t176173, NM(100), SITE(116446), t176174, uint32_t(2)); }); }), ({ const Value t176175 = T4_78009; ({ const Value t176176[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176175, NM(240), SITE(116447), t176176, uint32_t(1)); }); }), Value(1.0)}; invoke(t176171, NM(246), SITE(116448), t176172, uint32_t(3)); }); });
}
}
} }
double z_78010 = (num(get(i_78008, NM(108), SITE(116449))) - 6.0); Value P14_78011 = ({ const Value t176177[] = {K_78007, ({ const Value t176178 = K_78007; ({ const Value t176179[] = {add(get(i_78008, NM(77), SITE(116450)), Value(8.0)), Value(z_78010)}; invoke(t176178, NM(296), SITE(116451), t176179, uint32_t(2)); }); }), ({ const Value t176180 = K_78007; ({ const Value t176181[] = {Value(0.0), Value(z_78010)}; invoke(t176180, NM(297), SITE(116452), t176181, uint32_t(2)); }); }), Value(({ Value t176182 = get(K_78007, NM(181), SITE(116453)); (num(t176182) / num(add(Value(z_78010), get(K_78007, NM(285), SITE(116454))))); })), get(T4_78009, NM(48), SITE(116455))}; call(G.pen6_2953, undefined, t176177, uint32_t(5)); });
(void)({ const Value t176183[] = {K_78007, P14_78011, get(i_78008, NM(106), SITE(116456)), get(T4_78009, NM(240), SITE(116457))}; call(G.boat3_3089, undefined, t176183, uint32_t(4)); });
if (less(get(get(K_78007, NM(171), SITE(116458)), NM(263), SITE(116459)), Value(0.3), 1)) {
(void)get(K_78007, NM(125), SITE(116460));
}
return undefined;
}
// vending 98233
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K_78427 = c[0]; Value q2_78428 = c[1]; Value T4_78429 = c[2]; 
Value P14_78430 = ({ const Value t177261[] = {K_78427, T4_78429}; call(G.at7_3108, undefined, t177261, uint32_t(2)); }); double n3_78431 = (1.0 + double(i32((num(({ const Value t177262 = T4_78429; ({ const Value t177263[] = {Value(1.0)}; invoke(t177262, NM(126), SITE(117004), t177263, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78432 = ({ const Value t177264[] = {K_78427}; call(G.near6_2235, undefined, t177264, uint32_t(1)); }); const Value t177265 = K_78427; needObject(t177265); Value L3_78433 = get(t177265, NM(171), SITE(117005));
(void)({ const Value t177266 = T4_78429; ({ const Value t177267[] = {get(T4_78429, NM(7), SITE(117006)), get(T4_78429, NM(8), SITE(117007)), Value((n3_78431 * 0.7))}; invoke(t177266, NM(315), SITE(117008), t177267, uint32_t(3)); }); });
(void)({ const Value t177268 = P14_78430; ({ const Value t177269[] = {Value((((-n3_78431) * 0.55) - 0.1)), Value(0.0), Value(((n3_78431 * 1.1) + 0.2)), Value(0.08), ({ const Value t177270[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78432, undefined, t177270, uint32_t(1)); })}; invoke(t177268, NM(82), SITE(117009), t177269, uint32_t(5)); }); });
{ double e_78434 = 0.0;
for (; (e_78434 < n3_78431); (e_78434 = (e_78434 + 1.0))) {
(void)({ double t177273 = (((-n3_78431) * 0.55) + (e_78434 * 1.1)); f3452(K_78427, P14_78430, Value(t177273), ({ Value t177272 = get(q2_78428, NM(110), SITE(117010)); add(t177272, Value(e_78434)); }), MISSING); });
} }
(void)({ const Value t177274 = P14_78430; ({ const Value t177275[] = {Value(((n3_78431 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177276[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78432, undefined, t177276, uint32_t(1)); })}; invoke(t177274, NM(82), SITE(117011), t177275, uint32_t(5)); }); });
(void)({ const Value t177277 = P14_78430; ({ const Value t177278[] = {Value(((n3_78431 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177279[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78432, undefined, t177279, uint32_t(1)); }), Value(false)}; invoke(t177277, NM(231), SITE(117012), t177278, uint32_t(5)); }); });
(void)({ const Value t177280 = P14_78430; ({ const Value t177281[] = {Value(((n3_78431 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177282[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78432, undefined, t177282, uint32_t(1)); }), Value(false)}; invoke(t177280, NM(231), SITE(117013), t177281, uint32_t(5)); }); });
if (less(({ const Value t177283[] = {K_78427}; call(G.eve3_2962, undefined, t177283, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177284 = get(K_78427, NM(128), SITE(117014)); invoke(t177284, NM(31), SITE(117015), nullptr, uint32_t(0)); });
(void)({ const Value t177285 = get(K_78427, NM(128), SITE(117016)); ({ const Value t177286[] = {({ const Value t177287 = P14_78430; ({ const Value t177288[] = {Value(0.0)}; invoke(t177287, NM(83), SITE(117017), t177288, uint32_t(1)); }); }), ({ const Value t177289 = P14_78430; ({ const Value t177290[] = {Value((-0.05))}; invoke(t177289, NM(241), SITE(117018), t177290, uint32_t(1)); }); })}; invoke(t177285, NM(180), SITE(117019), t177286, uint32_t(2)); }); });
(void)({ const Value t177291 = get(K_78427, NM(128), SITE(117020)); ({ const Value t177292[] = {Value(1.0), Value(0.16)}; invoke(t177291, NM(155), SITE(117021), t177292, uint32_t(2)); }); });
(void)({ const Value t177293[] = {K_78427, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78430, NM(235), SITE(117022))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177294[] = {K_78427}; call(G.eve3_2962, undefined, t177294, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177293, uint32_t(6)); });
(void)({ const Value t177295 = get(K_78427, NM(128), SITE(117023)); invoke(t177295, NM(38), SITE(117024), nullptr, uint32_t(0)); });
{ double e_78435 = 0.0;
for (; (e_78435 < 4.0); (e_78435 = (e_78435 + 1.0))) {
{
double a2_78436 = ({ double t177298 = ({ Value t177297 = get(K_78427, NM(123), SITE(117025)); (num(t177297) * (1.7 + (e_78435 * 0.3))); }); (t177298 + (e_78435 * 2.0)); });
(void)({ const Value t177299 = P14_78430; ({ const Value t177300[] = {Value((std::sin(a2_78436) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78436 * 1.7) + e_78435))))), Value(0.03), ({ const Value t177301 = K_78427; ({ const Value t177302[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177303[] = {K_78427}; call(G.eve3_2962, undefined, t177303, uint32_t(1)); }))))}; invoke(t177301, NM(233), SITE(117026), t177302, uint32_t(2)); }); }), Value(false)}; invoke(t177299, NM(231), SITE(117027), t177300, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177304 = T4_78429; ({ const Value t177305[] = {Value(3.0)}; invoke(t177304, NM(126), SITE(117028), t177305, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177306[] = {K_78427}; call(G.hourOf_2951, undefined, t177306, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177307 = K_78427; ({ const Value t177308[] = {Value((num(get(q2_78428, NM(77), SITE(117029))) - 0.3)), Value((num(get(q2_78428, NM(108), SITE(117030))) - 0.3)), ({ Obj* t177309 = object(3); copyInto(t177309, ({ const Value t177310 = K_78427; ({ const Value t177311[] = {get(q2_78428, NM(110), SITE(117031))}; invoke(t177310, NM(353), SITE(117032), t177311, uint32_t(1)); }); })); t177309->put(NM(113), TX(657)); t177309->put(NM(114), Value(1.0)); Value{t177309}; })}; invoke(t177307, NM(125), SITE(117033), t177308, uint32_t(3)); }); });
}
return undefined;
}
// knolls2 99644
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79317 = c[0]; Value z_79318 = c[1]; Value base10_79319 = c[2]; Value k_79320 = c[3]; Value sd_79321 = c[4]; 
Value n3_79322 = ({ const Value t179737[] = {sd_79321, k_79320, X_79317, Value(((num(z_79318) * 0.42) + 190.0)), Value(((num(z_79318) * 0.15) + 60.0)), Value(((num(z_79318) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179737, uint32_t(6)); }); double off3_79323 = Jmax(0.0, (num(z_79318) - 40.0)); Value r_79324 = ({ const Value t179738[] = {sd_79321, add(k_79320, Value(100.0)), X_79317, Value(((num(z_79318) * 0.3) + 210.0))}; call(G.ridge6_3157, undefined, t179738, uint32_t(4)); });
return ({ Value t179741 = ({ Value t179740 = add(base10_79319, Value(((Jmin(off3_79323, 340.0) * 0.15) * ({ double t179739 = (0.35 + (0.95 * num(r_79324))); (t179739 + (0.3 * num(n3_79322))); })))); add(t179740, Value((less(z_79318, Value(500.0), 1) ? ((Jmin(num(z_79318), 5000.0) * 0.02) * num(r_79324)) : 0.0))); }); add(t179741, Value((less(z_79318, Value(5000.0), 1) ? (160.0 * num(r_79324)) : 0.0))); });
}
// softly2 99668
Value w13115(const Call& c) { (void)c;     Value z_79352 = c[0]; Value f3_79353 = c[1]; 
if (less(z_79352, Value(100.0), 0)) {
return ({ const Value t179772[] = {Value(0.0)}; call(f3_79353, undefined, t179772, uint32_t(1)); });
}
double r_79354 = Jmin((num(z_79352) * 0.42), 520.0);
return Value((num(({ Value t179783 = ({ Value t179781 = ({ Value t179779 = ({ Value t179777 = ({ Value t179775 = ({ const Value t179773[] = {Value((-r_79354))}; call(f3_79353, undefined, t179773, uint32_t(1)); }); add(t179775, ({ const Value t179774[] = {Value(((-r_79354) * 0.6))}; call(f3_79353, undefined, t179774, uint32_t(1)); })); }); add(t179777, ({ const Value t179776[] = {Value(((-r_79354) * 0.2))}; call(f3_79353, undefined, t179776, uint32_t(1)); })); }); add(t179779, ({ const Value t179778[] = {Value((r_79354 * 0.2))}; call(f3_79353, undefined, t179778, uint32_t(1)); })); }); add(t179781, ({ const Value t179780[] = {Value((r_79354 * 0.6))}; call(f3_79353, undefined, t179780, uint32_t(1)); })); }); add(t179783, ({ const Value t179782[] = {Value(r_79354)}; call(f3_79353, undefined, t179782, uint32_t(1)); })); })) / 6.0));
}
// free 100664
Value w13181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79530 = c.fn->held_()[0];   
return ({ const Value t180208 = get(self, NM(312), SITE(118742)); ({ const Value t180209[] = {t_79530}; invoke(t180208, NM(926), SITE(118743), t180209, uint32_t(1)); }); });
}
// function 100672
Value w13184(const Call& c) { (void)c;      
return undefined;
}
// mobile 103025
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80338 = c[0]; Value d_80339 = c[1]; 
(void)({ const Value t181334 = self; ({ const Value t181335[] = {X_80338, d_80339}; invoke(t181334, NM(53), SITE(119492), t181335, uint32_t(2)); }); });
(void)({ const Value t181336 = self; ({ const Value t181337[] = {Value((num(X_80338) - 1.0)), add(X_80338, Value(1.0)), Value((num(d_80339) - 0.5)), add(d_80339, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3305, NM(1689), SITE(119493))}; invoke(t181336, NM(82), SITE(119494), t181337, uint32_t(7)); }); });
(void)({ const Value t181338 = self; ({ const Value t181339[] = {listed({X_80338}), Value((num(d_80339) - 0.53)), Value(0.32)}; invoke(t181338, NM(1429), SITE(119495), t181339, uint32_t(3)); }); });
(void)({ const Value t181340 = self; ({ const Value t181341[] = {Value((num(X_80338) - 0.06)), add(X_80338, Value(0.06)), Value((num(d_80339) - 0.06)), add(d_80339, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3305, NM(1696), SITE(119496))}; invoke(t181340, NM(82), SITE(119497), t181341, uint32_t(7)); }); });
for (Walk t181342(listed({Value(7.1), Value(7.7)})); t181342.next();) { Value y_80340 = t181342.now();
(void)({ const Value t181343 = self; ({ const Value t181344[] = {Value((num(X_80338) - 0.75)), add(X_80338, Value(0.75)), Value((num(d_80339) - 0.3)), Value((num(d_80339) - 0.08)), y_80340, add(y_80340, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t181343, NM(82), SITE(119498), t181344, uint32_t(7)); }); });
}
(void)({ const Value t181345 = self; ({ const Value t181346[] = {X_80338, Value((num(d_80339) - 0.4)), Value(7.7), made(SHAPE(1939), {Value(4.0), ({ const Value t181347 = get(get(self, NM(1743), SITE(119499)), NM(1329), SITE(119500)); truthy(t181347) ? t181347 : Value(0.8); }), Value(3.4)})}; invoke(t181345, NM(257), SITE(119501), t181346, uint32_t(4)); }); });
return undefined;
}
// hall 103669
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K_80877 = c[0]; Value a2_80878 = c[1]; Value b_80879 = c[2]; 
Value g_80880 = get(get(K_80877, NM(1743), SITE(119907)), NM(303), SITE(119908));
if (truthy(({ const Value t182338 = ({ const Value t182337 = g_80880; !truthy(t182337) ? t182337 : Value(less(a2_80878, element(g_80880, 1.0), 0)); }); !truthy(t182338) ? t182338 : Value(less(b_80879, element(g_80880, 0.0), 1)); }))) {
{
if (less(a2_80878, element(g_80880, 0.0), 0)) {
(void)({ const Value t182339 = G.FENCE_3316; ({ const Value t182340[] = {K_80877, a2_80878, element(g_80880, 0.0)}; invoke(t182339, NM(1581), SITE(119909), t182340, uint32_t(3)); }); });
}
if (less(b_80879, element(g_80880, 1.0), 1)) {
(void)({ const Value t182341 = G.FENCE_3316; ({ const Value t182342[] = {K_80877, element(g_80880, 1.0), b_80879}; invoke(t182341, NM(1581), SITE(119910), t182342, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182343 = K_80877; ({ const Value t182344[] = {a2_80878, b_80879, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182343, NM(341), SITE(119911), t182344, uint32_t(6)); }); });
(void)({ const Value t182345 = K_80877; ({ const Value t182346[] = {a2_80878, b_80879, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182347[] = {get(G.C2_3305, NM(3099), SITE(119912)), Value(0.9)}; call(G.dim6_3304, undefined, t182347, uint32_t(2)); })}; invoke(t182345, NM(418), SITE(119913), t182346, uint32_t(7)); }); });
return undefined;
}
// function 104264
Value w13433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0];  Value a2_81103 = c[0]; 
(void)({ const Value t183380 = K_81039; ({ const Value t183381[] = {add(a2_81103, Value(1.6)), Value(5.0)}; invoke(t183380, NM(53), SITE(120445), t183381, uint32_t(2)); }); });
(void)({ const Value t183382 = K_81039; ({ const Value t183383[] = {add(a2_81103, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3305, NM(3101), SITE(120446)), Value(0.75)}; invoke(t183382, NM(706), SITE(120447), t183383, uint32_t(6)); }); });
(void)({ const Value t183384 = K_81039; ({ const Value t183385[] = {add(a2_81103, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t183386[] = {get(G.C2_3305, NM(3101), SITE(120448)), Value(1.05)}; call(G.dim6_3304, undefined, t183386, uint32_t(2)); }), Value(0.9)}; invoke(t183384, NM(706), SITE(120449), t183385, uint32_t(6)); }); });
return undefined;
}
// people9 104271
Value f13434(Value a2_81108, double w_81109, double d_81110, double y_81111, Value k2_81112, Value h4_81053, Value near13_81041, Value K_81039) { if (missing(k2_81112)) k2_81112 = Value(0.8); 
{ Value q2_81113 = add(a2_81108, Value(0.5));
for (; ({ Value t183388 = q2_81113; less(t183388, Value((num(add(a2_81108, Value(w_81109))) - 0.4)), 0); }); (void)(q2_81113 = add(q2_81113, Value(0.72)))) {
if (({ Value t183390 = ({ const Value t183389[] = {Value(Jround((num(q2_81113) * 10.0)))}; call(h4_81053, undefined, t183389, uint32_t(1)); }); less(t183390, Value((num(k2_81112) * num(near13_81041))), 0); })) {
(void)({ const Value t183391 = K_81039; ({ const Value t183392[] = {q2_81113, Value((d_81110 + 0.25)), Value(y_81111), Value((less(({ const Value t183393[] = {Value(Jround((num(q2_81113) * 10.0))), Value(1.0)}; call(h4_81053, undefined, t183393, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183391, NM(1656), SITE(120450), t183392, uint32_t(4)); }); });
}
} }
return undefined;
}
// puffs3 104667
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value e_81198 = c[0]; Value time_81199 = c[1]; Value t183647 = c[2]; if (t183647.undef()) t183647 = Value(0.0); Value wind_81200 = t183647; 
Value l_81201 = Value(array());
{ double i_81202 = 0.0;
for (; (i_81202 < 7.0); (i_81202 = (i_81202 + 1.0))) {
{
double u_81203 = Jmod(({ double t183650 = ({ double t183649 = (num(time_81199) * (0.32 + (0.04 * num(get(e_81198, NM(632), SITE(120604)))))); (t183649 + (i_81202 / 7.0)); }); (t183650 + (num(get(e_81198, NM(83), SITE(120605))) * 0.13)); }), 1.0);
(void)({ const Value t183651 = l_81201; ({ const Value t183652[] = {listed({Value(({ double t183658 = ({ double t183656 = (((({ double t183655 = (0.1 * std::sin(num(({ double t183653 = (i_81202 * 2.4); add(Value(t183653), get(e_81198, NM(83), SITE(120606))); })))); (t183655 + (num(({ const Value t183654[] = {wind_81200, Value((-5.0)), Value(5.0)}; call(G.clamp4_220, undefined, t183654, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81203) * u_81203); (t183656 * num(get(e_81198, NM(632), SITE(120607)))); }); (t183658 + (0.04 * std::sin(({ double t183657 = (num(time_81199) * 1.7); (t183657 + i_81202); })))); })), ({ Value t183659 = get(e_81198, NM(8), SITE(120608)); add(t183659, Value((u_81203 * num(get(e_81198, NM(632), SITE(120609)))))); }), Value((num(get(e_81198, NM(126), SITE(120610))) * (0.6 + (3.2 * u_81203)))), Value(((num(get(e_81198, NM(95), SITE(120611))) * Jpow((1.0 - u_81203), 1.4)) * Jmin(1.0, (u_81203 * 9.0))))})}; invoke(t183651, NM(2), SITE(120612), t183652, uint32_t(1)); }); });
}
} }
return l_81201;
}
// function 105654
Value w13502(const Call& c) { (void)c;   const Value s2_81421 = c.fn->held_()[0];  Value i_81423 = c[0]; 
return Value((less(s2_81421, Value((num(get(i_81423, NM(77), SITE(120979))) - 2.0)), 1) && less(s2_81421, add(get(i_81423, NM(75), SITE(120980)), Value(2.0)), 0)));
}
// share5 105767
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value t_81517 = c[0]; Value s2_81518 = c[1]; 
double v_81519 = G.BORE_3387;
for (Walk t184236(get(t_81517, NM(76), SITE(121037))); t184236.next();) { Value h4_81520 = t184236.now();
(void)(v_81519 = ({ double t184242 = v_81519; Jmax(t184242, num(({ const Value t184237[] = {Value(G.BORE_3387), ({ Value t184238 = G.SHARE2_3386; element(t184238, get(h4_81520, NM(56), SITE(121038))); }), Value(({ Value t184241 = ({ const Value t184239[] = {Value((num(s2_81518) - num(get(h4_81520, NM(95), SITE(121039))))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184239, uint32_t(3)); }); (num(t184241) * num(({ const Value t184240[] = {Value((num(get(h4_81520, NM(96), SITE(121040))) - num(s2_81518))), Value((-26.0)), Value(60.0)}; call(G.ease_223, undefined, t184240, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t184237, uint32_t(3)); }))); }));
}
return Value(v_81519);
}
// veil 105944
Value w13552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81689 = c[0]; Value b_81690 = c[1]; Value c2_81691 = c[2]; Value d_81692 = c[3]; Value col_81693 = c[4]; Value ka_81694 = c[5]; Value t184499 = c[6]; if (t184499.undef()) t184499 = ka_81694; Value kb_81695 = t184499; Value t184500 = c[7]; if (t184500.undef()) t184500 = kb_81695; Value kc_81696 = t184500; Value t184501 = c[8]; if (t184501.undef()) t184501 = ka_81694; Value kd_81697 = t184501; 
Value q2_81698 = Value(function(w13553, "q2", 2, {col_81693, self}, 2));
(void)({ const Value t184502[] = {a2_81689, ka_81694}; call(q2_81698, undefined, t184502, uint32_t(2)); });
(void)({ const Value t184503[] = {b_81690, kb_81695}; call(q2_81698, undefined, t184503, uint32_t(2)); });
(void)({ const Value t184504[] = {c2_81691, kc_81696}; call(q2_81698, undefined, t184504, uint32_t(2)); });
(void)({ const Value t184505[] = {a2_81689, ka_81694}; call(q2_81698, undefined, t184505, uint32_t(2)); });
(void)({ const Value t184506[] = {c2_81691, kc_81696}; call(q2_81698, undefined, t184506, uint32_t(2)); });
(void)({ const Value t184507[] = {d_81692, kd_81697}; call(q2_81698, undefined, t184507, uint32_t(2)); });
return undefined;
}
// half5 106268
double f13628(Value s2_82135, Value d_82095) { 
return std::sqrt(Jmax(0.0, ({ double t185224 = Jpow((num(get(d_82095, NM(90), SITE(121586))) - 3.0), 2.0); (t185224 - Jpow((num(s2_82135) - num(get(d_82095, NM(1056), SITE(121587)))), 2.0)); })));
}
// at14 106286
Value f13638(double i_82163, double j_82164, double nu_82111, Value pts3_82122, double nv_82112, Value d_82095, Value F6_82098, Value pt_82099, Value G16_82110, Value out10_82103) { 
double n3_82165 = ((Jmod(i_82163, nu_82111) * 10.0) + j_82164);
Value p_82166 = ({ const Value t185254 = pts3_82122; ({ const Value t185255[] = {Value(n3_82165)}; invoke(t185254, NM(176), SITE(121600), t185255, uint32_t(1)); }); });
if (!truthy(p_82166)) {
(void)({ const Value t185256 = pts3_82122; ({ const Value t185257[] = {Value(n3_82165), (p_82166 = f13631(Jmod(i_82163, nu_82111), j_82164, nu_82111, nv_82112, d_82095, F6_82098, pt_82099, G16_82110, out10_82103))}; invoke(t185256, NM(179), SITE(121601), t185257, uint32_t(2)); }); });
}
return p_82166;
}
// o 106423
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82344 = c.fn->held_()[0]; const Value z_82346 = c.fn->held_()[1];  Value f3_82360 = c[0]; 
return ({ const Value t185490 = self; ({ const Value t185491[] = {get(Q2_82344, NM(84), SITE(121775)), f3_82360, z_82346}; invoke(t185490, NM(394), SITE(121776), t185491, uint32_t(3)); }); });
}
// function 106994
Value w13792(const Call& c) { (void)c;     Value q2_82934 = c[0]; 
return listed({element(q2_82934, 1.0), element(q2_82934, 0.0)});
}
// sheet4 108017
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value w_83046 = c[0]; Value h4_83047 = c[1]; 
double W8_83048 = Jmax(64.0, (std::ceil((num(w_83046) / 64.0)) * 64.0)); double H6_83049 = Jmax(64.0, (std::ceil((num(h4_83047) / 64.0)) * 64.0)); double k_83050 = ((W8_83048 * 4096.0) + H6_83049);
Value c2_83051 = ({ const Value t186481 = G.scratch_3434; ({ const Value t186482[] = {Value(k_83050)}; invoke(t186481, NM(176), SITE(122633), t186482, uint32_t(1)); }); });
if (!truthy(c2_83051)) {
{
Value e_83052 = ({ const Value t186483 = global(NM(5), SITE(122634)); ({ const Value t186484[] = {TX(18)}; invoke(t186483, NM(39), SITE(122635), t186484, uint32_t(1)); }); });
(void)({ const double t186485 = W8_83048; set(e_83052, NM(27), Value(t186485), SITE(122636)); t186485; });
(void)({ const double t186486 = H6_83049; set(e_83052, NM(40), Value(t186486), SITE(122637)); t186486; });
(void)({ const Value t186487 = G.scratch_3434; ({ const Value t186488[] = {Value(k_83050), (c2_83051 = ({ const Value t186489 = e_83052; ({ const Value t186490[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186489, NM(41), SITE(122638), t186490, uint32_t(2)); }); }))}; invoke(t186487, NM(179), SITE(122639), t186488, uint32_t(2)); }); });
}
}
return c2_83051;
}
// where 109180
Value w13896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83257 = c[0]; 
Value f3_83258 = get(get(self, NM(1971), SITE(122996)), NM(100), SITE(122997)); double a2_83259 = (less(f3_83258, Value(0.0), 1) ? ({ double t187043 = G.ER_3488; (t187043 + G.OUT3_3490); }) : ({ double t187044 = G.EL_3487; (t187044 - G.OUT3_3490); }));
return Value((a2_83259 - (num(f3_83258) * num(({ const Value t187045 = self; ({ const Value t187046[] = {q2_83257}; invoke(t187045, NM(479), SITE(122998), t187046, uint32_t(1)); }); })))));
}
// levelOf 110244
Value w13929(const Call& c) { (void)c;     Value sc_83350 = c[0]; Value X_83351 = c[1]; 
const Value t187205 = listOf(({ const Value t187203 = get(sc_83350, NM(4), SITE(123137)); ({ const Value t187204[] = {X_83351}; invoke(t187203, NM(400), SITE(123138), t187204, uint32_t(1)); }); })); Value a2_83352 = element(t187205, 0.0); Value b_83353 = element(t187205, 1.0); Value R3_83354 = get(get(sc_83350, NM(78), SITE(123139)), NM(372), SITE(123140));
return ({ Value t187216 = ({ const Value t187213 = ({ const Value t187212 = ({ Value t187207; t187207 = ({ const Value t187208 = get(element(R3_83354, a2_83352), NM(421), SITE(123141)); if (t187208.none()) goto L187206; get(t187208, NM(422), SITE(123142)); }); L187206: t187207; }); truthy(t187212) ? t187212 : ({ Value t187210; t187210 = ({ const Value t187211 = get(element(R3_83354, b_83353), NM(421), SITE(123143)); if (t187211.none()) goto L187209; get(t187211, NM(422), SITE(123144)); }); L187209: t187210; }); }); truthy(t187213) ? t187213 : Value(0.0); }); add(t187216, Value(Jmax(0.0, (num(({ const Value t187214 = get(sc_83350, NM(4), SITE(123145)); ({ const Value t187215[] = {X_83351}; invoke(t187214, NM(40), SITE(123146), t187215, uint32_t(1)); }); })) - 5.5)))); });
}
// constructor 110361
Value w13933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187226 = c[0]; if (t187226.undef()) t187226 = Value(3000.0); Value n3_83362 = t187226; 
(void)({ const Value t187228 = ({ const Value t187227[] = {Value((num(n3_83362) * 24.0))}; construct(global(NM(1746), SITE(123155)), t187227, uint32_t(1)); }); set(self, NM(96), t187228, SITE(123156)); t187228; });
(void)({ const Value t187230 = ({ const Value t187229[] = {get(self, NM(96), SITE(123157))}; construct(global(NM(510), SITE(123158)), t187229, uint32_t(1)); }); set(self, NM(181), t187230, SITE(123159)); t187230; });
(void)({ const Value t187232 = ({ const Value t187231[] = {get(self, NM(96), SITE(123160))}; construct(global(NM(1135), SITE(123161)), t187231, uint32_t(1)); }); set(self, NM(851), t187232, SITE(123162)); t187232; });
(void)({ const double t187233 = 0.0; set(self, NM(115), Value(t187233), SITE(123163)); t187233; });
return self;
}
// now 110473
Value w13943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83398 = c[0]; 
return (equal(Value(kindOf(q2_83398)), TX(111)) ? ({ const Value t187389[] = {get(self, NM(333), SITE(123321))}; call(q2_83398, undefined, t187389, uint32_t(1)); }) : q2_83398);
}
// function 110939
Value w14040(const Call& c) { (void)c;   const Value X2_83852 = c.fn->held_()[0]; const Value r_83853 = c.fn->held_()[1];  Value q2_83856 = c[0]; 
return Value((less(X2_83852, Value((num(get(q2_83856, NM(77), SITE(124213))) - num(r_83853))), 1) && less(X2_83852, add(get(q2_83856, NM(75), SITE(124214)), r_83853), 0)));
}
// function 111194
Value w14090(const Call& c) { (void)c;   const double k_84111 = num(c.fn->held_()[0]);  Value v_84112 = c[0]; 
return Value((num(v_84112) * k_84111));
}
// function 111905
Value w14197(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84810 = c.fn->held_()[0]; const Value i_84792 = c.fn->held_()[1]; const Value sg_84799 = c.fn->held_()[2]; const double lat2_84800 = num(c.fn->held_()[3]);  Value m3_84838 = c[0]; Value b_84839 = c[1]; 
Value q2_84840 = ({ const Value t190267[] = {({ const Value t190268[] = {Value(({ Value t190270 = ({ Value t190269 = get(i_84792, NM(83), SITE(126210)); add(t190269, Value((num(get(i_84792, NM(767), SITE(126211))) / 2.0))); }); (num(t190270) - (num(sg_84799) * num(m3_84838))); })), get(i_84792, NM(83), SITE(126212)), ({ Value t190271 = get(i_84792, NM(83), SITE(126213)); add(t190271, get(i_84792, NM(767), SITE(126214))); })}; call(G.clamp4_220, undefined, t190268, uint32_t(3)); }), Value((lat2_84800 + (num(sg_84799) * num(b_84839))))}; call(at14_84810, undefined, t190267, uint32_t(2)); });
return listed({element(q2_84840, 0.0), element(q2_84840, 2.0), element(q2_84840, 1.0)});
}
// pt 111993
Value f14211(Value v_84982, double y_84983, Value P14_84978, Value O2_84979, Value i_84922, Value out10_84923) { Globals& G = *now_; 
Value o3_84984 = ({ const Value t190474[] = {P14_84978, add(O2_84979, Value((num(get(i_84922, NM(84), SITE(126401))) * num(v_84982))))}; call(G.bow2_3190, undefined, t190474, uint32_t(2)); });
return listed({({ Value t190475 = get(P14_84978, NM(7), SITE(126402)); add(t190475, Value((num(get(P14_84978, NM(128), SITE(126403))) * num(o3_84984)))); }), Value((({ Value t190476 = get(P14_84978, NM(200), SITE(126404)); (num(t190476) - num(get(out10_84923, NM(8), SITE(126405)))); }) + y_84983)), ({ Value t190477 = get(P14_84978, NM(108), SITE(126406)); add(t190477, Value((num(get(P14_84978, NM(115), SITE(126407))) * num(o3_84984)))); })});
}
// function 114403
Value w14350(const Call& c) { (void)c;   const Value P14_85546 = c.fn->held_()[0]; const Value s2_85547 = c.fn->held_()[1];   
return f4576(P14_85546, Value((num(s2_85547) * 34.0)), Value(107.0), 1.0, TX(2503), undefined, undefined, undefined);
}
// lid 114923
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85652 = c[0]; 
(void)({ const Value t192502 = P14_85652; ({ const Value t192503[] = {({ const Value t192504[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3624, undefined, t192504, uint32_t(6)); }), TX(2555), Value(0.9)}; invoke(t192502, NM(181), SITE(127715), t192503, uint32_t(3)); }); });
(void)({ const Value t192505 = P14_85652; ({ const Value t192506[] = {({ const Value t192507[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3624, undefined, t192507, uint32_t(8)); }), TX(2555), Value(0.5)}; invoke(t192505, NM(181), SITE(127716), t192506, uint32_t(3)); }); });
return undefined;
}
// lid 115416
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85731 = c[0]; 
(void)({ const Value t193094 = P14_85731; ({ const Value t193095[] = {({ const Value t193096[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193096, uint32_t(4)); }), TX(2555)}; invoke(t193094, NM(181), SITE(127870), t193095, uint32_t(2)); }); });
(void)({ const Value t193097 = P14_85731; ({ const Value t193098[] = {({ const Value t193099[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3625, undefined, t193099, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t193097, NM(181), SITE(127871), t193098, uint32_t(3)); }); });
return undefined;
}
// back 116334
Value w14502(const Call& c) { (void)c;     Value P14_85893 = c[0]; 
(void)f4597(P14_85893, 1.0);
(void)f4587(P14_85893, 104.0, undefined);
return undefined;
}
// nose 117013
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86014 = c[0]; 
(void)({ const Value t194678 = P14_86014; ({ const Value t194679[] = {({ const Value t194680[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194680, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194678, NM(236), SITE(128339), t194679, uint32_t(4)); }); });
(void)({ const Value t194681 = P14_86014; ({ const Value t194682[] = {({ const Value t194683[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194683, uint32_t(7)); }), Value(0.6), TX(2498), Value(0.5)}; invoke(t194681, NM(183), SITE(128340), t194682, uint32_t(4)); }); });
for (Walk t194684(listed({Value(36.0)})); t194684.next();) { Value x_86015 = t194684.now();
(void)({ const Value t194685[] = {P14_86014, ({ const Value t194686[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3625, undefined, t194686, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3668, undefined, t194685, uint32_t(5)); });
}
(void)f4604(P14_86014, TX(1446), undefined);
return undefined;
}
// nose 117087
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86035 = c[0]; 
{ double x_86036 = 14.0;
for (; (x_86036 < 116.0); (void)(x_86036 = (x_86036 + 25.0))) {
(void)({ const Value t194781 = P14_86035; ({ const Value t194782[] = {glue({TX(1643), Value(x_86036), TX(9011), ({ const Value t194783[] = {Value((x_86036 * 1.07))}; call(G.N4_3622, undefined, t194783, uint32_t(1)); }), TX(9012)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194781, NM(1799), SITE(128368), t194782, uint32_t(4)); }); });
} }
(void)({ const Value t194784 = P14_86035; ({ const Value t194785[] = {({ const Value t194786[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194786, uint32_t(5)); }), TX(1355)}; invoke(t194784, NM(181), SITE(128369), t194785, uint32_t(2)); }); });
return undefined;
}
// face 118761
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86359 = c[0]; 
(void)({ const Value t196821 = P14_86359; ({ const Value t196822[] = {({ const Value t196823[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196823, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196821, NM(181), SITE(129027), t196822, uint32_t(3)); }); });
return undefined;
}
// rear 120129
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86691 = c[0]; 
Value T4_86692 = ({ const Value t199508[] = {({ const Value t199509 = G.S1_3766; ({ const Value t199510[] = {Value(3.0)}; invoke(t199509, NM(211), SITE(129942), t199510, uint32_t(1)); }); }), TX(9715)}; call(G.hull4_3756, undefined, t199508, uint32_t(2)); }); Value Q2_86693 = ({ const Value t199511[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3758, undefined, t199511, uint32_t(5)); });
(void)({ const Value t199512 = P14_86691; ({ const Value t199513[] = {({ const Value t199514[] = {G.S1_3766, TX(9716)}; call(G.hull4_3756, undefined, t199514, uint32_t(2)); }), TX(1424)}; invoke(t199512, NM(181), SITE(129943), t199513, uint32_t(2)); }); });
(void)({ const Value t199515 = P14_86691; ({ const Value t199516[] = {({ const Value t199517[] = {TX(9717)}; call(G.m_3755, undefined, t199517, uint32_t(1)); }), TX(2503)}; invoke(t199515, NM(181), SITE(129944), t199516, uint32_t(2)); }); });
(void)({ const Value t199518 = P14_86691; ({ const Value t199519[] = {({ const Value t199520[] = {TX(9718)}; call(G.m_3755, undefined, t199520, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199518, NM(181), SITE(129945), t199519, uint32_t(2)); }); });
(void)({ const Value t199521 = P14_86691; ({ const Value t199522[] = {({ const Value t199523[] = {TX(9718)}; call(G.m_3755, undefined, t199523, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199521, NM(236), SITE(129946), t199522, uint32_t(4)); }); });
(void)({ const Value t199524 = P14_86691; ({ const Value t199525[] = {({ const Value t199526[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3757, undefined, t199526, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199524, NM(181), SITE(129947), t199525, uint32_t(2)); }); });
(void)({ const Value t199527 = P14_86691; ({ const Value t199528[] = {({ const Value t199529[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3757, undefined, t199529, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199527, NM(236), SITE(129948), t199528, uint32_t(4)); }); });
(void)({ const Value t199530 = P14_86691; ({ const Value t199531[] = {({ const Value t199532[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3757, undefined, t199532, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t199530, NM(183), SITE(129949), t199531, uint32_t(4)); }); });
{ double i_86697 = 0.0;
for (; (i_86697 < 10.0); (i_86697 = (i_86697 + 1.0))) {
(void)({ const Value t199534 = P14_86691; ({ const Value t199535[] = {({ const Value t199536[] = {Value((std::cos((i_86697 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_86697 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3757, undefined, t199536, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199534, NM(181), SITE(129950), t199535, uint32_t(3)); }); });
} }
(void)({ const Value t199537 = P14_86691; ({ const Value t199538[] = {Q2_86693, TX(2544)}; invoke(t199537, NM(96), SITE(129951), t199538, uint32_t(2)); }); });
(void)({ const Value t199539 = P14_86691; ({ const Value t199540[] = {Q2_86693, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t199539, NM(1800), SITE(129952), t199540, uint32_t(4)); }); });
(void)({ const Value t199541 = P14_86691; ({ const Value t199542[] = {TX(9719), Value(0.4), TX(1424), Value(0.6)}; invoke(t199541, NM(1799), SITE(129953), t199542, uint32_t(4)); }); });
(void)({ const Value t199543 = P14_86691; ({ const Value t199544[] = {TX(9720), Value(0.4), TX(1424), Value(0.6)}; invoke(t199543, NM(1799), SITE(129954), t199544, uint32_t(4)); }); });
(void)({ const Value t199545 = P14_86691; ({ const Value t199546[] = {({ const Value t199547[] = {TX(9721)}; call(G.s_3754, undefined, t199547, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199545, NM(96), SITE(129955), t199546, uint32_t(2)); }); });
(void)({ const Value t199548 = P14_86691; ({ const Value t199549[] = {TX(9722), Value(2.0), TX(2524), Value(1.0)}; invoke(t199548, NM(1799), SITE(129956), t199549, uint32_t(4)); }); });
(void)({ const Value t199550 = P14_86691; ({ const Value t199551[] = {TX(9723), Value(0.5), TX(1575), Value(0.45)}; invoke(t199550, NM(1799), SITE(129957), t199551, uint32_t(4)); }); });
(void)({ const Value t199552 = P14_86691; ({ const Value t199553[] = {TX(9724), Value(1.6), TX(2524), Value(1.0)}; invoke(t199552, NM(183), SITE(129958), t199553, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_86691; ({ const Value t199555[] = {({ const Value t199556[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3758, undefined, t199556, uint32_t(5)); }), TX(1424)}; invoke(t199554, NM(96), SITE(129959), t199555, uint32_t(2)); }); });
(void)({ const Value t199557 = P14_86691; ({ const Value t199558[] = {TX(9725), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t199557, NM(1799), SITE(129960), t199558, uint32_t(4)); }); });
(void)({ const Value t199559 = P14_86691; ({ const Value t199560[] = {T4_86692}; invoke(t199559, NM(181), SITE(129961), t199560, uint32_t(1)); }); });
(void)({ const Value t199561[] = {P14_86691, T4_86692, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3759, undefined, t199561, uint32_t(6)); });
(void)({ const Value t199562 = P14_86691; ({ const Value t199563[] = {({ const Value t199564[] = {TX(9726)}; call(G.s_3754, undefined, t199564, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.04)})})}; invoke(t199562, NM(1800), SITE(129962), t199563, uint32_t(4)); }); });
(void)({ const Value t199565 = P14_86691; ({ const Value t199566[] = {({ const Value t199567[] = {TX(9727)}; call(G.s_3754, undefined, t199567, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t199565, NM(1800), SITE(129963), t199566, uint32_t(4)); }); });
Value W8_86694 = ({ const Value t199568[] = {TX(9728)}; call(G.m_3755, undefined, t199568, uint32_t(1)); }); Value V3_86695 = ({ const Value t199569[] = {TX(9729)}; call(G.m_3755, undefined, t199569, uint32_t(1)); });
(void)({ const Value t199570 = P14_86691; ({ const Value t199571[] = {W8_86694, TX(1424)}; invoke(t199570, NM(181), SITE(129964), t199571, uint32_t(2)); }); });
(void)({ const Value t199572 = P14_86691; ({ const Value t199573[] = {V3_86695, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t199572, NM(236), SITE(129965), t199573, uint32_t(4)); }); });
(void)({ const Value t199574 = P14_86691; ({ const Value t199575[] = {W8_86694, Value(0.4), TX(2498), Value(0.7)}; invoke(t199574, NM(183), SITE(129966), t199575, uint32_t(4)); }); });
(void)({ const Value t199576 = P14_86691; ({ const Value t199577[] = {({ const Value t199578[] = {TX(9730)}; call(G.s_3754, undefined, t199578, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t199576, NM(183), SITE(129967), t199577, uint32_t(4)); }); });
(void)({ const Value t199579[] = {P14_86691, T4_86692, Value(103.0), Value(109.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t199579, uint32_t(6)); });
(void)({ const Value t199580[] = {P14_86691, T4_86692, Value(109.0), Value(113.0), TX(1416), Value(0.22)}; call(G.band3_3760, undefined, t199580, uint32_t(6)); });
Value L3_86696 = ({ const Value t199581[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3757, undefined, t199581, uint32_t(4)); });
(void)({ const Value t199582 = P14_86691; ({ const Value t199583[] = {L3_86696, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.35), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t199582, NM(236), SITE(129968), t199583, uint32_t(4)); }); });
(void)({ const Value t199584 = P14_86691; ({ const Value t199585[] = {L3_86696, Value(0.7), TX(1416), Value(0.8)}; invoke(t199584, NM(183), SITE(129969), t199585, uint32_t(4)); }); });
(void)({ const Value t199586 = P14_86691; ({ const Value t199587[] = {({ const Value t199588[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3757, undefined, t199588, uint32_t(4)); }), Value(0.4), TX(1355), Value(0.45)}; invoke(t199586, NM(183), SITE(129970), t199587, uint32_t(4)); }); });
(void)({ const Value t199589 = P14_86691; ({ const Value t199590[] = {({ const Value t199591[] = {TX(9731)}; call(G.m_3755, undefined, t199591, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199589, NM(236), SITE(129971), t199590, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_86691; ({ const Value t199593[] = {({ const Value t199594[] = {TX(9732)}; call(G.s_3754, undefined, t199594, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t199592, NM(183), SITE(129972), t199593, uint32_t(4)); }); });
if (!truthy(get(get(P14_86691, NM(112), SITE(129973)), NM(976), SITE(129974)))) {
{
Value C5_86698 = ({ const Value t199595[] = {TX(9733)}; call(G.m_3755, undefined, t199595, uint32_t(1)); });
(void)({ const Value t199596 = P14_86691; ({ const Value t199597[] = {C5_86698, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199596, NM(181), SITE(129975), t199597, uint32_t(2)); }); });
(void)({ const Value t199598 = P14_86691; ({ const Value t199599[] = {C5_86698, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t199598, NM(236), SITE(129976), t199599, uint32_t(4)); }); });
(void)({ const Value t199600 = P14_86691; ({ const Value t199601[] = {C5_86698, Value(0.4), TX(1424), Value(0.8)}; invoke(t199600, NM(183), SITE(129977), t199601, uint32_t(4)); }); });
(void)({ const Value t199602 = P14_86691; ({ const Value t199603[] = {({ const Value t199604[] = {TX(9734)}; call(G.s_3754, undefined, t199604, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199602, NM(183), SITE(129978), t199603, uint32_t(4)); }); });
(void)({ const Value t199605 = P14_86691; ({ const Value t199606[] = {({ const Value t199607[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3758, undefined, t199607, uint32_t(5)); }), TX(45)}; invoke(t199605, NM(181), SITE(129979), t199606, uint32_t(2)); }); });
(void)({ const Value t199608 = P14_86691; ({ const Value t199609[] = {({ const Value t199610[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3758, undefined, t199610, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t199608, NM(236), SITE(129980), t199609, uint32_t(4)); }); });
(void)({ const Value t199611 = P14_86691; ({ const Value t199612[] = {({ const Value t199613[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3757, undefined, t199613, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199611, NM(183), SITE(129981), t199612, uint32_t(4)); }); });
}
}
(void)({ const Value t199614 = P14_86691; ({ const Value t199615[] = {({ const Value t199616[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3757, undefined, t199616, uint32_t(3)); }), TX(1423)}; invoke(t199614, NM(96), SITE(129982), t199615, uint32_t(2)); }); });
(void)({ const Value t199617 = P14_86691; ({ const Value t199618[] = {({ const Value t199619[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3757, undefined, t199619, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199617, NM(1799), SITE(129983), t199618, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_86691; ({ const Value t199621[] = {TX(46), ({ const Value t199622[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3757, undefined, t199622, uint32_t(3)); })}; invoke(t199620, NM(257), SITE(129984), t199621, uint32_t(2)); }); });
(void)({ const Value t199623 = P14_86691; ({ const Value t199624[] = {({ const Value t199625[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3757, undefined, t199625, uint32_t(3)); }), Value(0.3), TX(8806), Value(0.9)}; invoke(t199623, NM(1799), SITE(129985), t199624, uint32_t(4)); }); });
return undefined;
}
// front 120883
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86884 = c[0]; 
Value B12_86885 = ({ const Value t200999[] = {G.S42_3771, TX(9970)}; call(G.hull4_3756, undefined, t200999, uint32_t(2)); });
(void)({ const Value t201000 = P14_86884; ({ const Value t201001[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t201000, NM(539), SITE(130477), t201001, uint32_t(3)); }); });
(void)({ const Value t201002 = P14_86884; ({ const Value t201003[] = {({ const Value t201004[] = {TX(9971)}; call(G.m_3755, undefined, t201004, uint32_t(1)); }), TX(1424)}; invoke(t201002, NM(181), SITE(130478), t201003, uint32_t(2)); }); });
(void)({ const Value t201005 = P14_86884; ({ const Value t201006[] = {B12_86885}; invoke(t201005, NM(181), SITE(130479), t201006, uint32_t(1)); }); });
(void)({ const Value t201007[] = {P14_86884, B12_86885, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3759, undefined, t201007, uint32_t(6)); });
(void)({ const Value t201008 = P14_86884; ({ const Value t201009[] = {({ const Value t201010[] = {TX(9972)}; call(G.s_3754, undefined, t201010, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t201008, NM(1799), SITE(130480), t201009, uint32_t(4)); }); });
(void)({ const Value t201011 = P14_86884; ({ const Value t201012[] = {({ const Value t201013[] = {TX(9973)}; call(G.m_3755, undefined, t201013, uint32_t(1)); }), TX(1424)}; invoke(t201011, NM(181), SITE(130481), t201012, uint32_t(2)); }); });
(void)({ const Value t201014 = P14_86884; ({ const Value t201015[] = {({ const Value t201016[] = {TX(9974)}; call(G.m_3755, undefined, t201016, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t201014, NM(236), SITE(130482), t201015, uint32_t(4)); }); });
(void)({ const Value t201017 = P14_86884; ({ const Value t201018[] = {({ const Value t201019[] = {TX(9975)}; call(G.s_3754, undefined, t201019, uint32_t(1)); }), TX(1424), Value(0.65)}; invoke(t201017, NM(181), SITE(130483), t201018, uint32_t(3)); }); });
(void)({ const Value t201020 = P14_86884; ({ const Value t201021[] = {({ const Value t201022[] = {TX(9976)}; call(G.s_3754, undefined, t201022, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t201020, NM(183), SITE(130484), t201021, uint32_t(4)); }); });
(void)({ const Value t201023 = P14_86884; ({ const Value t201024[] = {({ const Value t201025[] = {TX(9977)}; call(G.s_3754, undefined, t201025, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201023, NM(183), SITE(130485), t201024, uint32_t(4)); }); });
(void)({ const Value t201026 = P14_86884; ({ const Value t201027[] = {({ const Value t201028[] = {TX(9978)}; call(G.s_3754, undefined, t201028, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t201026, NM(1799), SITE(130486), t201027, uint32_t(4)); }); });
Value R3_86886 = ({ const Value t201029[] = {TX(9979)}; call(G.s_3754, undefined, t201029, uint32_t(1)); });
(void)({ const Value t201030 = P14_86884; ({ const Value t201031[] = {({ const Value t201032[] = {TX(9980)}; call(G.s_3754, undefined, t201032, uint32_t(1)); }), Value(1.4), TX(1416), Value(1.0)}; invoke(t201030, NM(1799), SITE(130487), t201031, uint32_t(4)); }); });
(void)({ const Value t201033 = P14_86884; ({ const Value t201034[] = {R3_86886}; invoke(t201033, NM(96), SITE(130488), t201034, uint32_t(1)); }); });
(void)({ const Value t201035 = P14_86884; ({ const Value t201036[] = {R3_86886, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t201035, NM(1800), SITE(130489), t201036, uint32_t(4)); }); });
(void)({ const Value t201037 = P14_86884; ({ const Value t201038[] = {R3_86886, Value(0.35), TX(2498), Value(0.6)}; invoke(t201037, NM(1799), SITE(130490), t201038, uint32_t(4)); }); });
Value K_86887 = ({ const Value t201039[] = {TX(9981)}; call(G.m_3755, undefined, t201039, uint32_t(1)); });
(void)({ const Value t201040 = P14_86884; ({ const Value t201041[] = {K_86887, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.35), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t201040, NM(236), SITE(130491), t201041, uint32_t(4)); }); });
(void)({ const Value t201042 = P14_86884; ({ const Value t201043[] = {({ const Value t201044[] = {TX(9982)}; call(G.s_3754, undefined, t201044, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t201042, NM(1800), SITE(130492), t201043, uint32_t(4)); }); });
(void)({ const Value t201045 = P14_86884; ({ const Value t201046[] = {({ const Value t201047[] = {TX(9983)}; call(G.s_3754, undefined, t201047, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.4)}; invoke(t201045, NM(1799), SITE(130493), t201046, uint32_t(4)); }); });
(void)({ const Value t201048 = P14_86884; ({ const Value t201049[] = {({ const Value t201050[] = {TX(9984)}; call(G.s_3754, undefined, t201050, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.8)}; invoke(t201048, NM(183), SITE(130494), t201049, uint32_t(4)); }); });
(void)({ const Value t201051 = P14_86884; ({ const Value t201052[] = {TX(9985), Value(0.45), TX(2498), Value(0.75)}; invoke(t201051, NM(1799), SITE(130495), t201052, uint32_t(4)); }); });
(void)({ const Value t201053 = P14_86884; ({ const Value t201054[] = {({ const Value t201055[] = {TX(9986)}; call(G.s_3754, undefined, t201055, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t201053, NM(1799), SITE(130496), t201054, uint32_t(4)); }); });
(void)({ const Value t201056 = P14_86884; ({ const Value t201057[] = {({ const Value t201058[] = {TX(9987)}; call(G.s_3754, undefined, t201058, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t201056, NM(1800), SITE(130497), t201057, uint32_t(4)); }); });
(void)({ const Value t201059 = P14_86884; ({ const Value t201060[] = {({ const Value t201061[] = {TX(9988)}; call(G.m_3755, undefined, t201061, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t201059, NM(236), SITE(130498), t201060, uint32_t(4)); }); });
Value A3_86888 = ({ const Value t201062[] = {TX(9989)}; call(G.s_3754, undefined, t201062, uint32_t(1)); });
(void)({ const Value t201063 = P14_86884; ({ const Value t201064[] = {A3_86888, TX(1424)}; invoke(t201063, NM(96), SITE(130499), t201064, uint32_t(2)); }); });
(void)({ const Value t201065 = P14_86884; ({ const Value t201066[] = {A3_86888, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201065, NM(1800), SITE(130500), t201066, uint32_t(4)); }); });
(void)({ const Value t201067 = P14_86884; ({ const Value t201068[] = {A3_86888, Value(0.4), TX(2498), Value(0.7)}; invoke(t201067, NM(1799), SITE(130501), t201068, uint32_t(4)); }); });
Value L3_86889 = ({ const Value t201069[] = {TX(9990)}; call(G.s_3754, undefined, t201069, uint32_t(1)); });
(void)({ const Value t201070 = P14_86884; ({ const Value t201071[] = {L3_86889, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t201070, NM(96), SITE(130502), t201071, uint32_t(2)); }); });
(void)({ const Value t201072 = P14_86884; ({ const Value t201073[] = {L3_86889, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t201072, NM(1800), SITE(130503), t201073, uint32_t(4)); }); });
(void)({ const Value t201074 = P14_86884; ({ const Value t201075[] = {({ const Value t201076[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3757, undefined, t201076, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t201074, NM(96), SITE(130504), t201075, uint32_t(2)); }); });
(void)({ const Value t201077 = P14_86884; ({ const Value t201078[] = {TX(180), ({ const Value t201079[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3757, undefined, t201079, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t201077, NM(257), SITE(130505), t201078, uint32_t(3)); }); });
(void)({ const Value t201080 = P14_86884; ({ const Value t201081[] = {({ const Value t201082[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3757, undefined, t201082, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t201080, NM(1799), SITE(130506), t201081, uint32_t(4)); }); });
{ double q2_86895 = 0.0;
for (; (q2_86895 < 3.0); (q2_86895 = (q2_86895 + 1.0))) {
(void)({ const Value t201084 = P14_86884; ({ const Value t201085[] = {({ const Value t201086[] = {Value((80.6 + (q2_86895 * 0.5))), Value((75.4 - (q2_86895 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3758, undefined, t201086, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t201084, NM(96), SITE(130507), t201085, uint32_t(2)); }); });
} }
(void)({ const Value t201087 = P14_86884; ({ const Value t201088[] = {TX(1857), ({ const Value t201089[] = {TX(9991)}; call(G.s_3754, undefined, t201089, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t201087, NM(257), SITE(130508), t201088, uint32_t(3)); }); });
(void)({ const Value t201090 = P14_86884; ({ const Value t201091[] = {TX(8808), ({ const Value t201092[] = {TX(9992)}; call(G.s_3754, undefined, t201092, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t201090, NM(257), SITE(130509), t201091, uint32_t(3)); }); });
(void)({ const Value t201093 = P14_86884; ({ const Value t201094[] = {L3_86889, Value(0.5), TX(2498), Value(0.9)}; invoke(t201093, NM(1799), SITE(130510), t201094, uint32_t(4)); }); });
Value M7_86890 = ({ const Value t201095[] = {TX(9993)}; call(G.m_3755, undefined, t201095, uint32_t(1)); });
(void)({ const Value t201096 = P14_86884; ({ const Value t201097[] = {M7_86890, TX(1424)}; invoke(t201096, NM(181), SITE(130511), t201097, uint32_t(2)); }); });
(void)({ const Value t201098 = P14_86884; ({ const Value t201099[] = {M7_86890, Value(0.5), TX(2498), Value(0.8)}; invoke(t201098, NM(183), SITE(130512), t201099, uint32_t(4)); }); });
Value N8_86891 = ({ const Value t201100[] = {TX(9994)}; call(G.m_3755, undefined, t201100, uint32_t(1)); });
(void)({ const Value t201101 = P14_86884; ({ const Value t201102[] = {N8_86891, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201101, NM(181), SITE(130513), t201102, uint32_t(2)); }); });
{ double y_86896 = 26.2; double q2_86897 = 0.0;
for (; (y_86896 < 47.4); (void)(y_86896 = (y_86896 + 1.2)), (q2_86897 = (q2_86897 + 1.0))) {
{ double x_86898 = (Jmod(q2_86897, 2.0) * 1.1);
for (; (x_86898 < 60.0); (void)(x_86898 = (x_86898 + 2.2))) {
if ((x_86898 < 0.1)) {
(void)({ const Value t201105 = P14_86884; ({ const Value t201106[] = {glue({TX(9995), Value(y_86896), TX(2523), Value((y_86896 + 0.5)), TX(9996), Value(y_86896), TX(2523), Value((y_86896 - 0.5)), TX(2496)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201105, NM(181), SITE(130514), t201106, uint32_t(3)); }); });
} else {
if (({ double t201107 = x_86898; (t201107 < ((y_86896 < 32.0) ? (42.0 + ((y_86896 - 25.4) * 1.6)) : (52.6 + ((y_86896 - 32.0) * 0.52)))); })) {
(void)({ const Value t201108 = P14_86884; ({ const Value t201109[] = {glue({TX(1643), Value((x_86898 - 0.9)), TX(1), Value(y_86896), TX(2495), Value(x_86898), TX(1), Value((y_86896 + 0.5)), TX(2495), Value((x_86898 + 0.9)), TX(1), Value(y_86896), TX(2495), Value(x_86898), TX(1), Value((y_86896 - 0.5)), TX(2496)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201108, NM(96), SITE(130515), t201109, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t201110 = P14_86884; ({ const Value t201111[] = {({ const Value t201112[] = {TX(9997)}; call(G.s_3754, undefined, t201112, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t201110, NM(183), SITE(130516), t201111, uint32_t(4)); }); });
Value T4_86892 = ({ const Value t201113[] = {TX(9998)}; call(G.s_3754, undefined, t201113, uint32_t(1)); });
(void)({ const Value t201114 = P14_86884; ({ const Value t201115[] = {T4_86892, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201114, NM(96), SITE(130517), t201115, uint32_t(2)); }); });
(void)({ const Value t201116 = P14_86884; ({ const Value t201117[] = {T4_86892, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t201116, NM(1800), SITE(130518), t201117, uint32_t(4)); }); });
(void)({ const Value t201118 = P14_86884; ({ const Value t201119[] = {({ const Value t201120[] = {TX(9999)}; call(G.s_3754, undefined, t201120, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201118, NM(1799), SITE(130519), t201119, uint32_t(4)); }); });
{ double y_86899 = 27.0; double q2_86900 = 0.0;
for (; (y_86899 < 46.6); (void)(y_86899 = (y_86899 + 1.2)), (q2_86900 = (q2_86900 + 1.0))) {
{ double x_86901 = (58.0 + (Jmod(q2_86900, 2.0) * 1.1));
for (; (x_86901 < 74.0); (void)(x_86901 = (x_86901 + 2.2))) {
if ((({ double t201123 = x_86901; (t201123 > (57.6 + ((y_86899 - 27.0) * 0.42))); }) && ({ double t201124 = x_86901; (t201124 < (66.6 + ((y_86899 - 26.0) * 0.44))); }))) {
(void)({ const Value t201125 = P14_86884; ({ const Value t201126[] = {glue({TX(1643), Value((x_86901 - 0.9)), TX(1), Value(y_86899), TX(2495), Value(x_86901), TX(1), Value((y_86899 + 0.5)), TX(2495), Value((x_86901 + 0.9)), TX(1), Value(y_86899), TX(2495), Value(x_86901), TX(1), Value((y_86899 - 0.5)), TX(2496)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201125, NM(96), SITE(130520), t201126, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201127 = P14_86884; ({ const Value t201128[] = {({ const Value t201129[] = {TX(10000)}; call(G.s_3754, undefined, t201129, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201127, NM(96), SITE(130521), t201128, uint32_t(2)); }); });
(void)({ const Value t201130[] = {P14_86884, ({ const Value t201131[] = {TX(10001)}; call(G.m_3755, undefined, t201131, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t201130, uint32_t(6)); });
(void)({ const Value t201132 = P14_86884; ({ const Value t201133[] = {({ const Value t201134[] = {TX(10002)}; call(G.s_3754, undefined, t201134, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.45)}; invoke(t201132, NM(183), SITE(130522), t201133, uint32_t(4)); }); });
(void)({ const Value t201135 = P14_86884; ({ const Value t201136[] = {({ const Value t201137[] = {TX(10003)}; call(G.s_3754, undefined, t201137, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201135, NM(1800), SITE(130523), t201136, uint32_t(4)); }); });
Value Y_86893 = ({ const Value t201138[] = {TX(10004)}; call(G.m_3755, undefined, t201138, uint32_t(1)); });
(void)({ const Value t201139 = P14_86884; ({ const Value t201140[] = {Y_86893}; invoke(t201139, NM(181), SITE(130524), t201140, uint32_t(1)); }); });
(void)({ const Value t201141 = P14_86884; ({ const Value t201142[] = {Y_86893, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.3)}), listed({Value(0.36), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201141, NM(236), SITE(130525), t201142, uint32_t(4)); }); });
(void)({ const Value t201143 = P14_86884; ({ const Value t201144[] = {({ const Value t201145[] = {TX(10005)}; call(G.s_3754, undefined, t201145, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t201143, NM(183), SITE(130526), t201144, uint32_t(4)); }); });
Value W8_86894 = ({ const Value t201146[] = {TX(10006)}; call(G.s_3754, undefined, t201146, uint32_t(1)); });
(void)({ const Value t201147 = P14_86884; ({ const Value t201148[] = {W8_86894, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t201147, NM(96), SITE(130527), t201148, uint32_t(2)); }); });
(void)({ const Value t201149 = P14_86884; ({ const Value t201150[] = {W8_86894, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201149, NM(1800), SITE(130528), t201150, uint32_t(4)); }); });
(void)({ const Value t201151 = P14_86884; ({ const Value t201152[] = {({ const Value t201153[] = {TX(10007)}; call(G.s_3754, undefined, t201153, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t201151, NM(1799), SITE(130529), t201152, uint32_t(4)); }); });
return undefined;
}
// bonnet 122126
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87268 = c[0]; 
Value b_87269 = ({ const Value t203604[] = {TX(10454)}; call(G.shut_3781, undefined, t203604, uint32_t(1)); });
(void)({ const Value t203605 = P14_87268; ({ const Value t203606[] = {b_87269, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203605, NM(236), SITE(131345), t203606, uint32_t(4)); }); });
(void)({ const Value t203607 = P14_87268; ({ const Value t203608[] = {({ const Value t203609[] = {TX(10455)}; call(G.run4_3782, undefined, t203609, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t203607, NM(183), SITE(131346), t203608, uint32_t(4)); }); });
(void)({ const Value t203610 = P14_87268; ({ const Value t203611[] = {({ const Value t203612[] = {TX(10456)}; call(G.run4_3782, undefined, t203612, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t203610, NM(183), SITE(131347), t203611, uint32_t(4)); }); });
return undefined;
}
// front 124102
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87675 = c[0]; 
Value D9_87676 = ({ const Value t207229[] = {G.F21_3847}; call(G.sym_3830, undefined, t207229, uint32_t(1)); });
(void)({ const Value t207230 = P14_87675; ({ const Value t207231[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207230, NM(539), SITE(132616), t207231, uint32_t(3)); }); });
(void)({ const Value t207232 = P14_87675; ({ const Value t207233[] = {D9_87676}; invoke(t207232, NM(181), SITE(132617), t207233, uint32_t(1)); }); });
(void)({ const Value t207234[] = {P14_87675, D9_87676, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3834, undefined, t207234, uint32_t(5)); });
Value W8_87677 = TX(11152);
(void)({ const Value t207235[] = {P14_87675, W8_87677, TX(11153), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t207235, uint32_t(6)); });
(void)({ const Value t207236 = P14_87675; ({ const Value t207237[] = {({ const Value t207238[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3833, undefined, t207238, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207236, NM(181), SITE(132618), t207237, uint32_t(3)); }); });
(void)({ const Value t207239 = P14_87675; ({ const Value t207240[] = {TX(11154), Value(0.9), TX(1424), Value(1.0)}; invoke(t207239, NM(183), SITE(132619), t207240, uint32_t(4)); }); });
(void)({ const Value t207241 = P14_87675; ({ const Value t207242[] = {TX(11155), Value(0.9), TX(1424), Value(1.0)}; invoke(t207241, NM(183), SITE(132620), t207242, uint32_t(4)); }); });
Value N8_87678 = TX(11156);
(void)({ const Value t207243 = P14_87675; ({ const Value t207244[] = {N8_87678, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207243, NM(236), SITE(132621), t207244, uint32_t(4)); }); });
(void)({ const Value t207245 = P14_87675; ({ const Value t207246[] = {TX(11157), Value(0.5), TX(2498), Value(0.85)}; invoke(t207245, NM(1799), SITE(132622), t207246, uint32_t(4)); }); });
(void)({ const Value t207247 = P14_87675; ({ const Value t207248[] = {TX(11158), Value(1.6), TX(1416), Value(0.28)}; invoke(t207247, NM(1799), SITE(132623), t207248, uint32_t(4)); }); });
Value G16_87679 = TX(11159);
(void)({ const Value t207249 = P14_87675; ({ const Value t207250[] = {G16_87679, TX(1424)}; invoke(t207249, NM(181), SITE(132624), t207250, uint32_t(2)); }); });
{ double x_87683 = (-36.0);
for (; (x_87683 <= 36.0); (void)(x_87683 = (x_87683 + 4.0))) {
(void)({ const Value t207252 = P14_87675; ({ const Value t207253[] = {glue({TX(1643), Value((x_87683 - 2.0)), TX(11160), Value((x_87683 - 2.0)), TX(11161)}), Value(0.35), TX(2525), Value(0.5)}; invoke(t207252, NM(183), SITE(132625), t207253, uint32_t(4)); }); });
} }
(void)({ const Value t207254 = P14_87675; ({ const Value t207255[] = {TX(11162), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207254, NM(183), SITE(132626), t207255, uint32_t(4)); }); });
(void)({ const Value t207256 = P14_87675; ({ const Value t207257[] = {G16_87679, Value(0.5), TX(2498), Value(0.8)}; invoke(t207256, NM(183), SITE(132627), t207257, uint32_t(4)); }); });
(void)({ const Value t207258 = P14_87675; ({ const Value t207259[] = {({ const Value t207260[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3832, undefined, t207260, uint32_t(3)); }), TX(1424)}; invoke(t207258, NM(181), SITE(132628), t207259, uint32_t(2)); }); });
(void)({ const Value t207261 = P14_87675; ({ const Value t207262[] = {({ const Value t207263[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3832, undefined, t207263, uint32_t(3)); }), TX(2525), Value(0.9)}; invoke(t207261, NM(181), SITE(132629), t207262, uint32_t(3)); }); });
(void)({ const Value t207264 = P14_87675; ({ const Value t207265[] = {({ const Value t207266[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3832, undefined, t207266, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207264, NM(181), SITE(132630), t207265, uint32_t(3)); }); });
(void)({ const Value t207267 = P14_87675; ({ const Value t207268[] = {({ const Value t207269[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3832, undefined, t207269, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.9)}; invoke(t207267, NM(183), SITE(132631), t207268, uint32_t(4)); }); });
Value L3_87680 = TX(11163);
(void)({ const Value t207270 = P14_87675; ({ const Value t207271[] = {L3_87680, TX(1424)}; invoke(t207270, NM(96), SITE(132632), t207271, uint32_t(2)); }); });
(void)({ const Value t207272 = P14_87675; ({ const Value t207273[] = {TX(11164), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207272, NM(96), SITE(132633), t207273, uint32_t(2)); }); });
(void)({ const Value t207274 = P14_87675; ({ const Value t207275[] = {TX(1857), TX(11165), TX(1426)}; invoke(t207274, NM(257), SITE(132634), t207275, uint32_t(3)); }); });
(void)({ const Value t207276 = P14_87675; ({ const Value t207277[] = {({ const Value t207278[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3832, undefined, t207278, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207276, NM(96), SITE(132635), t207277, uint32_t(2)); }); });
(void)({ const Value t207279 = P14_87675; ({ const Value t207280[] = {TX(180), ({ const Value t207281[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3832, undefined, t207281, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207279, NM(257), SITE(132636), t207280, uint32_t(3)); }); });
(void)({ const Value t207282 = P14_87675; ({ const Value t207283[] = {({ const Value t207284[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3832, undefined, t207284, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207282, NM(96), SITE(132637), t207283, uint32_t(2)); }); });
(void)({ const Value t207285 = P14_87675; ({ const Value t207286[] = {({ const Value t207287[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3832, undefined, t207287, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207285, NM(96), SITE(132638), t207286, uint32_t(2)); }); });
(void)({ const Value t207288 = P14_87675; ({ const Value t207289[] = {TX(8808), TX(11166), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207288, NM(257), SITE(132639), t207289, uint32_t(3)); }); });
(void)({ const Value t207290 = P14_87675; ({ const Value t207291[] = {TX(11167), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207290, NM(96), SITE(132640), t207291, uint32_t(2)); }); });
(void)({ const Value t207292 = P14_87675; ({ const Value t207293[] = {TX(11168), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207292, NM(1799), SITE(132641), t207293, uint32_t(4)); }); });
(void)({ const Value t207294 = P14_87675; ({ const Value t207295[] = {L3_87680, Value(0.5), TX(2498), Value(0.8)}; invoke(t207294, NM(1799), SITE(132642), t207295, uint32_t(4)); }); });
Value M7_87681 = TX(11169);
(void)({ const Value t207296 = P14_87675; ({ const Value t207297[] = {M7_87681, TX(1424)}; invoke(t207296, NM(181), SITE(132643), t207297, uint32_t(2)); }); });
{ double r_87684 = 0.0;
for (; (r_87684 < 4.0); (r_87684 = (r_87684 + 1.0))) {
{ double x_87685 = ((-36.0) + (Jmod(r_87684, 2.0) * 2.0));
for (; (x_87685 <= 36.0); (void)(x_87685 = (x_87685 + 4.0))) {
if (({ double t207300 = std::fabs(x_87685); (t207300 < (34.0 + (r_87684 * 1.6))); })) {
(void)({ const Value t207301 = P14_87675; ({ const Value t207302[] = {glue({TX(1643), Value((x_87685 - 1.6)), TX(1), Value((30.4 + (r_87684 * 3.0))), TX(11170)}), Value(0.35), TX(2525), Value(0.5)}; invoke(t207301, NM(183), SITE(132644), t207302, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207303 = P14_87675; ({ const Value t207304[] = {M7_87681, Value(0.5), TX(2498), Value(0.7)}; invoke(t207303, NM(183), SITE(132645), t207304, uint32_t(4)); }); });
Value F6_87682 = TX(11171);
(void)({ const Value t207305 = P14_87675; ({ const Value t207306[] = {F6_87682, TX(1424)}; invoke(t207305, NM(96), SITE(132646), t207306, uint32_t(2)); }); });
for (Walk t207307(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207307.next();) { const Value t207308 = listOf(t207307.now()); Value y_87686 = element(t207308, 0.0); Value x_87687 = element(t207308, 1.0); Value q2_87688 = element(t207308, 2.0);
{
(void)({ const Value t207309 = P14_87675; ({ const Value t207310[] = {glue({TX(1643), q2_87688, TX(1), add(y_87686, Value(0.6)), TX(11172), add(y_87686, Value(0.4)), TX(11173), Value((num(y_87686) - 0.4)), TX(197), x_87687, TX(1), Value((num(y_87686) - 1.6)), TX(11174), Value((num(y_87686) - 1.6)), TX(11175), Value((num(y_87686) - 1.8)), TX(197), Value((num(q2_87688) - 0.5)), TX(1), Value((num(y_87686) - 1.4)), TX(2496)}), TX(2503)}; invoke(t207309, NM(96), SITE(132647), t207310, uint32_t(2)); }); });
(void)({ const Value t207311 = P14_87675; ({ const Value t207312[] = {glue({TX(1643), Value((num(q2_87688) - 0.2)), TX(1), add(y_87686, Value(0.5)), TX(11172), add(y_87686, Value(0.3)), TX(11173), Value((num(y_87686) - 0.5)), TX(197), x_87687, TX(1), Value((num(y_87686) - 1.6))}), Value(0.5), TX(2525), Value(0.8)}; invoke(t207311, NM(1799), SITE(132648), t207312, uint32_t(4)); }); });
}
}
(void)({ const Value t207313 = P14_87675; ({ const Value t207314[] = {F6_87682, Value(0.45), TX(2498), Value(0.6)}; invoke(t207313, NM(1799), SITE(132649), t207314, uint32_t(4)); }); });
(void)({ const Value t207315 = P14_87675; ({ const Value t207316[] = {TX(11176), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207315, NM(236), SITE(132650), t207316, uint32_t(4)); }); });
(void)({ const Value t207317 = P14_87675; ({ const Value t207318[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207317, NM(570), SITE(132651), t207318, uint32_t(4)); }); });
(void)({ const Value t207319 = P14_87675; ({ const Value t207320[] = {TX(11177), TX(1424)}; invoke(t207319, NM(181), SITE(132652), t207320, uint32_t(2)); }); });
(void)({ const Value t207321 = P14_87675; ({ const Value t207322[] = {TX(11178), Value(0.4), TX(2498), Value(0.5)}; invoke(t207321, NM(1799), SITE(132653), t207322, uint32_t(4)); }); });
(void)({ const Value t207323 = P14_87675; ({ const Value t207324[] = {TX(11179), Value(0.4), TX(2498), Value(0.35)}; invoke(t207323, NM(1799), SITE(132654), t207324, uint32_t(4)); }); });
return undefined;
}
// arc 125139
Value w14976(const Call& c) { (void)c;     Value x_88005 = c[0]; Value y_88006 = c[1]; Value r_88007 = c[2]; Value R3_88008 = c[3]; Value a2_88009 = c[4]; Value b_88010 = c[5]; 
double n3_88012 = Jmax(2.0, std::ceil((std::fabs((num(b_88010) - num(a2_88009))) / 8.0))); Value o_88013 = Value(array());
{ double i_88016 = 0.0;
for (; (i_88016 <= n3_88012); (i_88016 = (i_88016 + 1.0))) {
(void)({ const Value t209042 = o_88013; ({ const Value t209043[] = {f14977(R3_88008, add(a2_88009, Value((({ double t209044 = (num(b_88010) - num(a2_88009)); (t209044 * i_88016); }) / n3_88012))), x_88005, y_88006)}; invoke(t209042, NM(2), SITE(133338), t209043, uint32_t(1)); }); });
} }
{ double i_88017 = n3_88012;
for (; (i_88017 >= 0.0); (i_88017 = (i_88017 - 1.0))) {
(void)({ const Value t209046 = o_88013; ({ const Value t209047[] = {f14977(r_88007, add(a2_88009, Value((({ double t209048 = (num(b_88010) - num(a2_88009)); (t209048 * i_88017); }) / n3_88012))), x_88005, y_88006)}; invoke(t209046, NM(2), SITE(133339), t209047, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209049 = o_88013; ({ const Value t209050[] = {TX(2495)}; invoke(t209049, NM(17), SITE(133340), t209050, uint32_t(1)); }); })), TX(2496));
}
// dash 128161
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88754 = c[0]; 
Value T4_88755 = TX(12572);
(void)({ const Value t214255 = P14_88754; ({ const Value t214256[] = {T4_88755, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t214255, NM(181), SITE(135374), t214256, uint32_t(2)); }); });
(void)({ const Value t214257 = P14_88754; ({ const Value t214258[] = {TX(12573), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t214257, NM(236), SITE(135375), t214258, uint32_t(4)); }); });
for (Walk t214259(listed({Value((-1.0)), Value(1.0)})); t214259.next();) { Value s2_88757 = t214259.now();
{
Value A3_88759 = f15086(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_88757);
(void)({ const Value t214260 = P14_88754; ({ const Value t214261[] = {glue({TX(1643), ({ const Value t214262 = A3_88759; ({ const Value t214263[] = {TX(2495)}; invoke(t214262, NM(17), SITE(135376), t214263, uint32_t(1)); }); }), TX(2496)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214260, NM(181), SITE(135377), t214261, uint32_t(2)); }); });
(void)({ const Value t214264 = P14_88754; ({ const Value t214265[] = {glue({TX(1643), element(A3_88759, 0.0), TX(2495), element(A3_88759, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t214264, NM(183), SITE(135378), t214265, uint32_t(4)); }); });
}
}
for (Walk t214266(listed({Value((-1.0)), Value(1.0)})); t214266.next();) { Value s2_88763 = t214266.now();
{
Value d_88764 = glue({TX(1643), Value((num(s2_88763) * 29.0)), TX(12574), Value((num(s2_88763) * 41.0)), TX(12343), Value((num(s2_88763) * 53.0)), TX(12575), Value((num(s2_88763) * 33.0)), TX(12576)});
(void)({ const Value t214267 = P14_88754; ({ const Value t214268[] = {d_88764, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214267, NM(181), SITE(135379), t214268, uint32_t(2)); }); });
{
Value c2_88765 = get(P14_88754, NM(128), SITE(135380));
(void)({ const Value t214269 = c2_88765; invoke(t214269, NM(31), SITE(135381), nullptr, uint32_t(0)); });
(void)({ const Value t214270 = c2_88765; ({ const Value t214271[] = {({ const Value t214272[] = {d_88764}; construct(global(NM(369), SITE(135382)), t214272, uint32_t(1)); })}; invoke(t214270, NM(290), SITE(135383), t214271, uint32_t(1)); }); });
{ double y_88766 = (-62.0); double i_88767 = 0.0;
for (; (y_88766 < (-30.0)); (void)(y_88766 = (y_88766 + 1.1)), (i_88767 = (i_88767 + 1.0))) {
{ double x_88768 = (26.0 + (Jmod(i_88767, 2.0) * 0.8));
for (; (x_88768 < 55.0); (void)(x_88768 = (x_88768 + 1.6))) {
(void)({ const Value t214275 = P14_88754; ({ const Value t214276[] = {glue({TX(1643), Value((num(s2_88763) * x_88768)), TX(1), Value(y_88766), TX(2495), Value((num(s2_88763) * (x_88768 + 0.8))), TX(1), Value((y_88766 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t214275, NM(183), SITE(135384), t214276, uint32_t(4)); }); });
} }
} }
(void)({ const Value t214277 = c2_88765; invoke(t214277, NM(38), SITE(135385), nullptr, uint32_t(0)); });
}
(void)({ const Value t214278 = P14_88754; ({ const Value t214279[] = {d_88764, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214278, NM(183), SITE(135386), t214279, uint32_t(4)); }); });
{ double r_88769 = 0.0;
for (; (r_88769 < 4.0); (r_88769 = (r_88769 + 1.0))) {
{ double k_88770 = 0.0;
for (; (k_88770 < 2.0); (k_88770 = (k_88770 + 1.0))) {
{
double x_88771 = (num(s2_88763) * ({ double t214282 = (33.4 + (r_88769 * 1.5)); (t214282 + (k_88770 * 5.4)); })); double y_88772 = ((-35.4) - (r_88769 * 4.2));
(void)({ const Value t214283 = P14_88754; ({ const Value t214284[] = {({ const Value t214285[] = {Value(x_88771), Value(y_88772), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3833, undefined, t214285, uint32_t(5)); }), TX(1424)}; invoke(t214283, NM(181), SITE(135387), t214284, uint32_t(2)); }); });
(void)({ const Value t214286 = P14_88754; ({ const Value t214287[] = {({ const Value t214288[] = {Value(x_88771), Value(y_88772), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3833, undefined, t214288, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t214286, NM(183), SITE(135388), t214287, uint32_t(4)); }); });
(void)({ const Value t214289 = P14_88754; ({ const Value t214290[] = {({ const Value t214291[] = {Value(x_88771), Value((y_88772 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3833, undefined, t214291, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t214289, NM(181), SITE(135389), t214290, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t214292 = P14_88754; ({ const Value t214293[] = {({ const Value t214294[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214294, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t214292, NM(181), SITE(135390), t214293, uint32_t(2)); }); });
(void)({ const Value t214295 = P14_88754; ({ const Value t214296[] = {({ const Value t214297[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214297, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t214295, NM(183), SITE(135391), t214296, uint32_t(4)); }); });
(void)({ const Value t214298 = P14_88754; ({ const Value t214299[] = {({ const Value t214300[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3833, undefined, t214300, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214298, NM(236), SITE(135392), t214299, uint32_t(4)); }); });
for (Walk t214301(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t214301.next();) { const Value t214302 = listOf(t214301.now()); Value x_88773 = element(t214302, 0.0); Value y_88774 = element(t214302, 1.0);
{
(void)({ const Value t214303 = P14_88754; ({ const Value t214304[] = {({ const Value t214305[] = {x_88773, y_88774, Value(2.3)}; call(G.ell_3832, undefined, t214305, uint32_t(3)); }), TX(1424)}; invoke(t214303, NM(181), SITE(135393), t214304, uint32_t(2)); }); });
(void)({ const Value t214306 = P14_88754; ({ const Value t214307[] = {({ const Value t214308[] = {x_88773, y_88774, Value(2.2)}; call(G.ell_3832, undefined, t214308, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.9)}; invoke(t214306, NM(183), SITE(135394), t214307, uint32_t(4)); }); });
(void)({ const Value t214309 = P14_88754; ({ const Value t214310[] = {glue({TX(1643), x_88773, TX(1), add(y_88774, Value(0.4)), TX(2495), add(x_88773, Value(0.8)), TX(1), add(y_88774, Value(2.0))}), Value(0.4), TX(1575), Value(0.9)}; invoke(t214309, NM(183), SITE(135395), t214310, uint32_t(4)); }); });
}
}
(void)({ const Value t214311 = P14_88754; ({ const Value t214312[] = {TX(12577), TX(2542)}; invoke(t214311, NM(181), SITE(135396), t214312, uint32_t(2)); }); });
(void)({ const Value t214313 = P14_88754; ({ const Value t214314[] = {({ const Value t214315[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3832, undefined, t214315, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214313, NM(181), SITE(135397), t214314, uint32_t(2)); }); });
(void)({ const Value t214316 = P14_88754; ({ const Value t214317[] = {({ const Value t214318[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3832, undefined, t214318, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t214316, NM(236), SITE(135398), t214317, uint32_t(4)); }); });
Value H6_88756 = TX(12578);
(void)({ const Value t214319 = P14_88754; ({ const Value t214320[] = {H6_88756, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t214319, NM(181), SITE(135399), t214320, uint32_t(2)); }); });
(void)({ const Value t214321 = P14_88754; ({ const Value t214322[] = {H6_88756, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t214321, NM(236), SITE(135400), t214322, uint32_t(4)); }); });
(void)({ const Value t214323 = P14_88754; ({ const Value t214324[] = {TX(12579), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214323, NM(181), SITE(135401), t214324, uint32_t(2)); }); });
for (Walk t214325(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t214325.next();) { const Value t214326 = listOf(t214325.now()); Value x_88775 = element(t214326, 0.0); Value y_88776 = element(t214326, 1.0); Value r_88777 = element(t214326, 2.0);
{
(void)({ const Value t214327 = P14_88754; ({ const Value t214328[] = {({ const Value t214329[] = {x_88775, y_88776, add(r_88777, Value(0.7))}; call(G.ell_3832, undefined, t214329, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t214327, NM(181), SITE(135402), t214328, uint32_t(2)); }); });
(void)({ const Value t214330 = P14_88754; ({ const Value t214331[] = {({ const Value t214332[] = {x_88775, y_88776, add(r_88777, Value(0.2))}; call(G.ell_3832, undefined, t214332, uint32_t(3)); }), TX(1424)}; invoke(t214330, NM(181), SITE(135403), t214331, uint32_t(2)); }); });
}
}
for (Walk t214333(listed({Value((-1.0)), Value(1.0)})); t214333.next();) { Value s2_88778 = t214333.now();
{ double i_88779 = 0.0;
for (; (i_88779 < 3.0); (i_88779 = (i_88779 + 1.0))) {
{
double x_88780 = (num(s2_88778) * 31.8); double y_88781 = ((-23.8) - (i_88779 * 2.9));
(void)({ const Value t214335 = P14_88754; ({ const Value t214336[] = {({ const Value t214337[] = {Value(x_88780), Value(y_88781), Value(1.1)}; call(G.ell_3832, undefined, t214337, uint32_t(3)); }), TX(2542)}; invoke(t214335, NM(181), SITE(135404), t214336, uint32_t(2)); }); });
(void)({ const Value t214338 = P14_88754; ({ const Value t214339[] = {({ const Value t214340[] = {Value(x_88780), Value(y_88781), Value(1.1)}; call(G.ell_3832, undefined, t214340, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.8)}; invoke(t214338, NM(183), SITE(135405), t214339, uint32_t(4)); }); });
(void)({ const Value t214341 = P14_88754; ({ const Value t214342[] = {glue({TX(1643), Value(x_88780), TX(1), Value(y_88781), TX(2495), Value((x_88780 + (num(s2_88778) * 0.5))), TX(1), Value((y_88781 + 1.7))}), Value(0.7), TX(1423), Value(1.0)}; invoke(t214341, NM(183), SITE(135406), t214342, uint32_t(4)); }); });
}
} }
}
for (Walk t214343(listed({Value((-1.0)), Value(1.0)})); t214343.next();) { Value s2_88782 = t214343.now();
{
(void)({ const Value t214344 = P14_88754; ({ const Value t214345[] = {({ const Value t214346[] = {Value((num(s2_88782) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3832, undefined, t214346, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t214344, NM(181), SITE(135407), t214345, uint32_t(2)); }); });
(void)({ const Value t214347 = P14_88754; ({ const Value t214348[] = {({ const Value t214349[] = {Value((num(s2_88782) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3832, undefined, t214349, uint32_t(4)); }), TX(1424)}; invoke(t214347, NM(181), SITE(135408), t214348, uint32_t(2)); }); });
{ double k_88783 = (-1.0);
for (; (k_88783 < 2.0); (k_88783 = (k_88783 + 1.0))) {
(void)({ const Value t214351 = P14_88754; ({ const Value t214352[] = {glue({TX(1643), Value(((num(s2_88782) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_88783 * 1.1))), TX(2495), Value(((num(s2_88782) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_88783 * 1.1)))}), Value(0.35), TX(2525), Value(0.7)}; invoke(t214351, NM(183), SITE(135409), t214352, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 129851
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89143 = c[0]; 
Value T4_89144 = ({ const Value t217531[] = {P14_89143}; call(G.top_3936, undefined, t217531, uint32_t(1)); }); Value S37_89145 = get(get(P14_89143, NM(112), SITE(136522)), NM(1054), SITE(136523));
(void)({ const Value t217532 = P14_89143; ({ const Value t217533[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t217532, NM(539), SITE(136524), t217533, uint32_t(3)); }); });
if (!truthy(get(get(P14_89143, NM(112), SITE(136525)), NM(976), SITE(136526)))) {
{
(void)({ const Value t217534 = P14_89143; ({ const Value t217535[] = {TX(13170), T4_89144}; invoke(t217534, NM(96), SITE(136527), t217535, uint32_t(2)); }); });
Value W8_89153 = TX(13171);
(void)({ const Value t217536 = P14_89143; ({ const Value t217537[] = {W8_89153, TX(1446)}; invoke(t217536, NM(181), SITE(136528), t217537, uint32_t(2)); }); });
(void)({ const Value t217538 = P14_89143; ({ const Value t217539[] = {W8_89153, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t217538, NM(236), SITE(136529), t217539, uint32_t(4)); }); });
}
}
Value H6_89146 = ({ const Value t217540[] = {TX(13172)}; call(G.half2_3779, undefined, t217540, uint32_t(1)); });
(void)({ const Value t217541 = P14_89143; ({ const Value t217542[] = {H6_89146, T4_89144}; invoke(t217541, NM(181), SITE(136530), t217542, uint32_t(2)); }); });
(void)({ const Value t217543 = P14_89143; ({ const Value t217544[] = {H6_89146, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217543, NM(236), SITE(136531), t217544, uint32_t(4)); }); });
(void)({ const Value t217545 = P14_89143; ({ const Value t217546[] = {({ const Value t217547[] = {TX(13173)}; call(G.shut_3781, undefined, t217547, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t217545, NM(96), SITE(136532), t217546, uint32_t(2)); }); });
for (Walk t217548(listed({Value(66.0), Value(72.0), Value(78.0)})); t217548.next();) { Value x_89154 = t217548.now();
(void)({ const Value t217549 = P14_89143; ({ const Value t217550[] = {glue({TX(1643), x_89154, TX(13174)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t217549, NM(1799), SITE(136533), t217550, uint32_t(4)); }); });
}
Value B12_89147 = ({ const Value t217551[] = {TX(13175)}; call(G.half2_3779, undefined, t217551, uint32_t(1)); });
(void)({ const Value t217552 = P14_89143; ({ const Value t217553[] = {B12_89147, T4_89144}; invoke(t217552, NM(181), SITE(136534), t217553, uint32_t(2)); }); });
(void)({ const Value t217554 = P14_89143; ({ const Value t217555[] = {B12_89147, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.02)}), listed({Value(0.62), TX(1575), Value(0.12)}), listed({Value(0.66), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217554, NM(236), SITE(136535), t217555, uint32_t(4)); }); });
(void)({ const Value t217556 = P14_89143; ({ const Value t217557[] = {B12_89147, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.07), TX(1424), Value(0.05)}), listed({Value(0.2), TX(1575), Value(0.05)}), listed({Value(0.36), TX(1424), Value(0.07)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(0.64), TX(1424), Value(0.07)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(0.93), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217556, NM(1798), SITE(136536), t217557, uint32_t(4)); }); });
Value F6_89148 = ({ const Value t217558[] = {TX(13176)}; call(G.half2_3779, undefined, t217558, uint32_t(1)); }); Value g_89149 = ({ const Value t217559[] = {TX(13177)}; call(G.half2_3779, undefined, t217559, uint32_t(1)); });
(void)({ const Value t217560[] = {P14_89143, F6_89148, g_89149, Value(64.0), Value(94.0)}; call(G.pane5_3788, undefined, t217560, uint32_t(5)); });
(void)({ const Value t217561 = P14_89143; ({ const Value t217562[] = {({ const Value t217563[] = {TX(13178)}; call(G.shut_3781, undefined, t217563, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217561, NM(236), SITE(136537), t217562, uint32_t(4)); }); });
(void)({ const Value t217564 = P14_89143; ({ const Value t217565[] = {({ const Value t217566[] = {TX(13179)}; call(G.run4_3782, undefined, t217566, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217564, NM(183), SITE(136538), t217565, uint32_t(4)); }); });
(void)({ const Value t217567 = P14_89143; ({ const Value t217568[] = {({ const Value t217569[] = {TX(13180)}; call(G.run4_3782, undefined, t217569, uint32_t(1)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t217567, NM(183), SITE(136539), t217568, uint32_t(4)); }); });
(void)({ const Value t217570 = P14_89143; ({ const Value t217571[] = {({ const Value t217572[] = {TX(13181)}; call(G.half2_3779, undefined, t217572, uint32_t(1)); }), T4_89144}; invoke(t217570, NM(181), SITE(136540), t217571, uint32_t(2)); }); });
(void)({ const Value t217573 = P14_89143; ({ const Value t217574[] = {({ const Value t217575[] = {TX(13181)}; call(G.half2_3779, undefined, t217575, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217573, NM(236), SITE(136541), t217574, uint32_t(4)); }); });
(void)({ const Value t217576 = P14_89143; ({ const Value t217577[] = {({ const Value t217578[] = {TX(13182)}; call(G.shut_3781, undefined, t217578, uint32_t(1)); }), TX(1424), Value(0.82)}; invoke(t217576, NM(96), SITE(136542), t217577, uint32_t(3)); }); });
for (Walk t217579(listed({Value(1.0), Value((-1.0))})); t217579.next();) { Value s2_89155 = t217579.now();
{
(void)({ const Value t217580 = P14_89143; ({ const Value t217581[] = {({ const Value t217582[] = {glue({Value((num(s2_89155) * 58.0)), TX(13183), Value((num(s2_89155) * 66.0)), TX(13184), Value((num(s2_89155) * 60.0)), TX(13185), Value((num(s2_89155) * 58.0)), TX(13186), Value((num(s2_89155) * 50.0)), TX(13186), Value((num(s2_89155) * 50.0)), TX(13187)})}; call(G.shut_3781, undefined, t217582, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t217580, NM(236), SITE(136543), t217581, uint32_t(4)); }); });
}
}
(void)({ const Value t217583 = P14_89143; ({ const Value t217584[] = {({ const Value t217585[] = {TX(13188)}; call(G.run4_3782, undefined, t217585, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.4)}; invoke(t217583, NM(183), SITE(136544), t217584, uint32_t(4)); }); });
Value C5_89150 = ({ const Value t217586[] = {TX(13189)}; call(G.shut_3781, undefined, t217586, uint32_t(1)); });
(void)({ const Value t217587 = P14_89143; ({ const Value t217588[] = {C5_89150, TX(1446)}; invoke(t217587, NM(96), SITE(136545), t217588, uint32_t(2)); }); });
(void)({ const Value t217589 = P14_89143; ({ const Value t217590[] = {C5_89150, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217589, NM(1800), SITE(136546), t217590, uint32_t(4)); }); });
if (truthy(S37_89145)) {
{
(void)({ const Value t217591 = P14_89143; ({ const Value t217592[] = {({ const Value t217593[] = {TX(13190)}; call(G.run4_3782, undefined, t217593, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217591, NM(1799), SITE(136547), t217592, uint32_t(3)); }); });
(void)({ const Value t217594 = P14_89143; ({ const Value t217595[] = {({ const Value t217596[] = {TX(13191)}; call(G.run4_3782, undefined, t217596, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t217594, NM(1799), SITE(136548), t217595, uint32_t(3)); }); });
(void)({ const Value t217597 = P14_89143; ({ const Value t217598[] = {({ const Value t217599[] = {TX(13192)}; call(G.run4_3782, undefined, t217599, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t217597, NM(1799), SITE(136549), t217598, uint32_t(3)); }); });
}
}
Value K_89151 = ({ const Value t217600[] = {TX(13193)}; call(G.shut_3781, undefined, t217600, uint32_t(1)); });
(void)({ const Value t217601 = P14_89143; ({ const Value t217602[] = {K_89151, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t217601, NM(96), SITE(136550), t217602, uint32_t(2)); }); });
(void)({ const Value t217603 = P14_89143; ({ const Value t217604[] = {K_89151, Value(0.5), TX(2498), Value(0.7)}; invoke(t217603, NM(1799), SITE(136551), t217604, uint32_t(4)); }); });
(void)({ const Value t217605 = P14_89143; ({ const Value t217606[] = {K_89151, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.5), TX(1575), Value(0.0)})})}; invoke(t217605, NM(1800), SITE(136552), t217606, uint32_t(4)); }); });
Value L3_89152 = ({ const Value t217607[] = {TX(13194)}; call(G.shut_3781, undefined, t217607, uint32_t(1)); });
(void)({ const Value t217608 = P14_89143; ({ const Value t217609[] = {L3_89152, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t217608, NM(96), SITE(136553), t217609, uint32_t(2)); }); });
(void)({ const Value t217610 = P14_89143; ({ const Value t217611[] = {L3_89152, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217610, NM(1800), SITE(136554), t217611, uint32_t(4)); }); });
for (Walk t217612(listed({Value(71.8), Value(87.0)})); t217612.next();) { Value x_89156 = t217612.now();
{
(void)({ const Value t217613 = P14_89143; ({ const Value t217614[] = {({ const Value t217615[] = {x_89156, Value(39.0), Value(7.0)}; call(G.ov2_3783, undefined, t217615, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217613, NM(96), SITE(136555), t217614, uint32_t(2)); }); });
(void)({ const Value t217616 = P14_89143; ({ const Value t217617[] = {({ const Value t217618[] = {x_89156, Value(39.0), Value(6.4)}; call(G.ov2_3783, undefined, t217618, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217616, NM(96), SITE(136556), t217617, uint32_t(2)); }); });
(void)({ const Value t217619 = P14_89143; ({ const Value t217620[] = {TX(180), ({ const Value t217621[] = {x_89156, Value(39.0), Value(5.9)}; call(G.ov2_3783, undefined, t217621, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t217619, NM(257), SITE(136557), t217620, uint32_t(3)); }); });
(void)({ const Value t217622 = P14_89143; ({ const Value t217623[] = {({ const Value t217624[] = {x_89156, Value(39.0), Value(5.9)}; call(G.ov2_3783, undefined, t217624, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217622, NM(1800), SITE(136558), t217623, uint32_t(4)); }); });
(void)({ const Value t217625 = P14_89143; ({ const Value t217626[] = {glue({TX(1643), Value((num(x_89156) - 3.0)), TX(13195), x_89156, TX(13196), add(x_89156, Value(3.0)), TX(13197)}), Value(0.25), TX(2525), Value(0.5)}; invoke(t217625, NM(1799), SITE(136559), t217626, uint32_t(4)); }); });
}
}
(void)({ const Value t217627 = P14_89143; ({ const Value t217628[] = {TX(1857), ({ const Value t217629[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t217629, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t217627, NM(257), SITE(136560), t217628, uint32_t(3)); }); });
(void)({ const Value t217630 = P14_89143; ({ const Value t217631[] = {({ const Value t217632[] = {TX(13198)}; call(G.shut_3781, undefined, t217632, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217630, NM(1800), SITE(136561), t217631, uint32_t(4)); }); });
(void)({ const Value t217633 = P14_89143; ({ const Value t217634[] = {L3_89152, Value(0.5), TX(1424), Value(0.85)}; invoke(t217633, NM(1799), SITE(136562), t217634, uint32_t(4)); }); });
(void)({ const Value t217635 = P14_89143; ({ const Value t217636[] = {({ const Value t217637[] = {TX(13199)}; call(G.half2_3779, undefined, t217637, uint32_t(1)); }), T4_89144}; invoke(t217635, NM(181), SITE(136563), t217636, uint32_t(2)); }); });
(void)({ const Value t217638 = P14_89143; ({ const Value t217639[] = {({ const Value t217640[] = {TX(13200)}; call(G.half2_3779, undefined, t217640, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217638, NM(236), SITE(136564), t217639, uint32_t(4)); }); });
(void)({ const Value t217641 = P14_89143; ({ const Value t217642[] = {({ const Value t217643[] = {TX(13201)}; call(G.half2_3779, undefined, t217643, uint32_t(1)); }), TX(1424)}; invoke(t217641, NM(181), SITE(136565), t217642, uint32_t(2)); }); });
(void)({ const Value t217644 = P14_89143; ({ const Value t217645[] = {({ const Value t217646[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3783, undefined, t217646, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t217644, NM(181), SITE(136566), t217645, uint32_t(2)); }); });
(void)({ const Value t217647 = P14_89143; ({ const Value t217648[] = {({ const Value t217649[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3783, undefined, t217649, uint32_t(4)); }), TX(1424)}; invoke(t217647, NM(181), SITE(136567), t217648, uint32_t(2)); }); });
return undefined;
}
// draw 130581
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89468 = c[0]; Value L3_89469 = c[1]; Value X_89470 = c[2]; 
(void)({ const Value t218839 = P14_89468; ({ const Value t218840[] = {glue({TX(13354), ({ const Value t218841[] = {Value((num(L3_89469) - 4.0))}; call(G.N5_3949, undefined, t218841, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218839, NM(183), SITE(136958), t218840, uint32_t(4)); }); });
Value q2_89471 = ({ const Value t218842[] = {Value((num(L3_89469) * 0.5))}; call(X_89470, undefined, t218842, uint32_t(1)); });
(void)({ const Value t218843[] = {P14_89468, glue({TX(1643), ({ const Value t218844[] = {Value((num(q2_89471) * 0.62))}; call(G.N5_3949, undefined, t218844, uint32_t(1)); }), TX(8811), ({ const Value t218845[] = {Value((num(q2_89471) * 0.62))}; call(G.N5_3949, undefined, t218845, uint32_t(1)); }), TX(1), ({ const Value t218846[] = {Value((num(L3_89469) - 8.0))}; call(G.N5_3949, undefined, t218846, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3955, undefined, t218843, uint32_t(4)); });
(void)({ const Value t218847[] = {P14_89468, glue({TX(1643), ({ const Value t218848[] = {Value((num(q2_89471) * 0.12))}; call(G.N5_3949, undefined, t218848, uint32_t(1)); }), TX(13296), ({ const Value t218849[] = {Value((num(q2_89471) * 0.12))}; call(G.N5_3949, undefined, t218849, uint32_t(1)); }), TX(1), ({ const Value t218850[] = {Value((num(L3_89469) - 10.0))}; call(G.N5_3949, undefined, t218850, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t218847, uint32_t(4)); });
(void)({ const Value t218851[] = {P14_89468, Value((num(q2_89471) * 0.62)), Value((num(q2_89471) * 0.62)), Value(0.0), add(L3_89469, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3950, undefined, t218851, uint32_t(7)); });
(void)({ const Value t218852 = P14_89468; ({ const Value t218853[] = {glue({TX(1643), ({ const Value t218854[] = {Value(((-num(({ const Value t218855[] = {L3_89469}; call(X_89470, undefined, t218855, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218854, uint32_t(1)); }), TX(1), ({ const Value t218856[] = {Value((num(L3_89469) - 24.0))}; call(G.N5_3949, undefined, t218856, uint32_t(1)); }), TX(2495), ({ const Value t218857[] = {add(({ const Value t218858[] = {L3_89469}; call(X_89470, undefined, t218858, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218857, uint32_t(1)); }), TX(1), ({ const Value t218859[] = {Value((num(L3_89469) - 24.0))}; call(G.N5_3949, undefined, t218859, uint32_t(1)); }), TX(2495), ({ const Value t218860[] = {add(({ const Value t218861[] = {L3_89469}; call(X_89470, undefined, t218861, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218860, uint32_t(1)); }), TX(1), ({ const Value t218862[] = {add(L3_89469, Value(6.0))}; call(G.N5_3949, undefined, t218862, uint32_t(1)); }), TX(2495), ({ const Value t218863[] = {Value(((-num(({ const Value t218864[] = {L3_89469}; call(X_89470, undefined, t218864, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218863, uint32_t(1)); }), TX(1), ({ const Value t218865[] = {add(L3_89469, Value(6.0))}; call(G.N5_3949, undefined, t218865, uint32_t(1)); }), TX(2496)}), TX(1423), Value(0.9)}; invoke(t218852, NM(181), SITE(136959), t218853, uint32_t(3)); }); });
(void)({ const Value t218866 = P14_89468; ({ const Value t218867[] = {glue({TX(1643), ({ const Value t218868[] = {Value(((-num(({ const Value t218869[] = {L3_89469}; call(X_89470, undefined, t218869, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218868, uint32_t(1)); }), TX(1), ({ const Value t218870[] = {Value((num(L3_89469) - 24.6))}; call(G.N5_3949, undefined, t218870, uint32_t(1)); }), TX(2495), ({ const Value t218871[] = {add(({ const Value t218872[] = {L3_89469}; call(X_89470, undefined, t218872, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218871, uint32_t(1)); }), TX(1), ({ const Value t218873[] = {Value((num(L3_89469) - 24.6))}; call(G.N5_3949, undefined, t218873, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218866, NM(183), SITE(136960), t218867, uint32_t(4)); }); });
for (Walk t218874(listed({Value(0.12), Value(0.88)})); t218874.next();) { Value y_89472 = t218874.now();
{ double i_89473 = 0.0;
for (; (i_89473 < 5.0); (i_89473 = (i_89473 + 1.0))) {
(void)({ const Value t218876 = P14_89468; ({ const Value t218877[] = {({ const Value t218878[] = {Value(((num(q2_89471) * (0.2 + (i_89473 * 0.16))) - 0.8)), Value(((num(L3_89469) * num(y_89472)) - 0.8)), Value(((num(q2_89471) * (0.2 + (i_89473 * 0.16))) + 0.8)), Value(((num(L3_89469) * num(y_89472)) + 0.8)), Value(0.79)}; call(G.box8_3959, undefined, t218878, uint32_t(5)); }), TX(2524), Value(0.8)}; invoke(t218876, NM(96), SITE(136961), t218877, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 130891
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89695 = c[0]; Value L3_89696 = c[1]; Value X_89697 = c[2]; 
const Value t219399 = listOf(({ const Value t219398[] = {P14_89695, L3_89696, X_89697, made(SHAPE(2082), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3953, undefined, t219398, uint32_t(4)); })); Value x_89698 = element(t219399, 0.0); Value y_89699 = element(t219399, 1.0); double a2_89700 = (num(x_89698) * 0.66); double b_89701 = (num(x_89698) * 0.52);
(void)({ const Value t219400[] = {P14_89695, ({ const Value t219401[] = {Value(a2_89700), Value(0.0), Value(b_89701), Value((num(y_89699) - 3.0))}; call(G.between4_3964, undefined, t219401, uint32_t(4)); }), Value(0.0), y_89699, Value(0.11)}; call(G.raise_3956, undefined, t219400, uint32_t(5)); });
(void)({ const Value t219402[] = {P14_89695, ({ const Value t219403[] = {Value(a2_89700), Value(0.0), Value(b_89701), Value((num(y_89699) - 3.0))}; call(G.two5_3962, undefined, t219403, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219402, uint32_t(4)); });
(void)({ const Value t219404[] = {P14_89695, ({ const Value t219405[] = {Value((a2_89700 + 2.4)), Value(0.0), Value((b_89701 + 2.4)), Value((num(y_89699) - 3.0))}; call(G.two5_3962, undefined, t219405, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3952, undefined, t219404, uint32_t(4)); });
(void)({ const Value t219406[] = {P14_89695, Value(a2_89700), Value(b_89701), Value(0.0), Value((num(y_89699) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3950, undefined, t219406, uint32_t(7)); });
(void)({ const Value t219407[] = {P14_89695, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89698) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3958, undefined, t219407, uint32_t(7)); });
(void)({ const Value t219408[] = {P14_89695, Value(0.0), Value((num(y_89699) * 0.62)), Value((num(y_89699) * 0.82)), Value((num(x_89698) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3958, undefined, t219408, uint32_t(7)); });
(void)({ const Value t219409[] = {P14_89695, Value((num(x_89698) * 0.76)), Value((num(y_89699) * 0.72)), Value((num(y_89699) * 0.84)), Value((num(x_89698) * 0.1)), Value(4.0)}; call(G.slits_3958, undefined, t219409, uint32_t(6)); });
(void)({ const Value t219410[] = {P14_89695, Value((num(x_89698) * 0.3)), Value(2.6)}; call(G.jets_3961, undefined, t219410, uint32_t(3)); });
return undefined;
}
// sub 131000
Value w15252(const Call& c) { (void)c;     Value a2_89734 = c[0]; Value b_89735 = c[1]; 
return ({ const Value t219451 = a2_89734; ({ const Value t219452[] = {Value(function(w15253, "", 2, {b_89735}, 2))}; invoke(t219451, NM(16), SITE(137042), t219452, uint32_t(1)); }); });
}
// box 131070
Value w15275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89807 = c[0]; Value x12_89808 = c[1]; Value y02_89809 = c[2]; Value y12_89810 = c[3]; Value z0_89811 = c[4]; Value z1_89812 = c[5]; Value col_89813 = c[6]; 

(void)({ const Value t219585 = self; ({ const Value t219586[] = {listed({f15276(z0_89811, x02_89807, y02_89809, x12_89808, y12_89810), f15276(z1_89812, x02_89807, y02_89809, x12_89808, y12_89810)}), col_89813}; invoke(t219585, NM(3244), SITE(137109), t219586, uint32_t(2)); }); });
return undefined;
}
// function 131391
Value w15326(const Call& c) { (void)c;     Value c2_90027 = c[0]; 
return get(c2_90027, NM(30), SITE(137417));
}
// done 131752
Value w15360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90122 = c[0]; Value t220375 = c[1]; if (t220375.undef()) t220375 = Value(260.0); Value far7_90123 = t220375; 
{ double k_90124 = std::floor(((num(s2_90122) - 30.0) / 100.0));
for (; ({ double t220377 = k_90124; (t220377 < std::floor((num(add(s2_90122, far7_90123)) / 100.0))); }); (k_90124 = (k_90124 + 1.0))) {
{
Value q2_90125 = ({ const Value t220378 = get(self, NM(197), SITE(137872)); ({ const Value t220379[] = {Value(k_90124)}; invoke(t220378, NM(176), SITE(137873), t220379, uint32_t(1)); }); });
if (!truthy(q2_90125)) {
return Value(false);
}
double n3_90126 = 0.0;
for (Walk t220380(get(q2_90125, NM(440), SITE(137874))); t220380.next();) { Value i_90127 = t220380.now();
if (!equal(i_90127, ({ 0.0; undefined; }))) {
(n3_90126 = (n3_90126 + 1.0));
}
}
if (({ double t220382 = n3_90126; less(Value(t220382), ({ const Value t220381 = get(q2_90125, NM(115), SITE(137875)); truthy(t220381) ? t220381 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// lift 132683
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90741 = c[0]; Value o_90742 = c[1]; 
Value i_90743 = get(self, NM(53), SITE(138962)); Value e_90744 = ({ const Value t221736[] = {i_90743, add(get(i_90743, NM(77), SITE(138963)), x_90741)}; call(G.tar4_3358, undefined, t221736, uint32_t(2)); });
if (equal(get(i_90743, NM(56), SITE(138964)), TX(41))) {
return Value((less(o_90742, add(e_90744, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221737[] = {Value((num(o_90742) - 11.8))}; call(G.abs11_4035, undefined, t221737, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221738[] = {x_90741}; call(G.abs11_4035, undefined, t221738, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90742, e_90744, 1) && less(o_90742, add(e_90744, Value(1.9)), 0)) && less(({ const Value t221739[] = {e_90744, ({ const Value t221740[] = {i_90743, add(add(get(i_90743, NM(77), SITE(138965)), x_90741), Value(3.0))}; call(G.tar4_3358, undefined, t221740, uint32_t(2)); }), ({ const Value t221741[] = {i_90743, Value((num(add(get(i_90743, NM(77), SITE(138966)), x_90741)) - 3.0))}; call(G.tar4_3358, undefined, t221741, uint32_t(2)); })}; call(G.min11_4037, undefined, t221739, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90745 = ({ Value t221743; t221743 = ({ const Value t221744 = get(self, NM(824), SITE(138967)); if (t221744.none()) goto L221742; get(t221744, NM(419), SITE(138968)); }); L221742: t221743; });
return Value((less(o_90742, e_90744, 1) ? (((less(o_90742, Value((G.SHOP2_3356 + 0.1)), 0) && less(x_90741, Value(((-num((truthy(R3_90745) ? get(R3_90745, NM(96), SITE(138969)) : Value(7.0)))) - 3.1)), 1)) && less(x_90741, Value((3.1 - num((truthy(R3_90745) ? get(R3_90745, NM(95), SITE(138970)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// beside4 133541
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value w_91215 = c[0]; Value s2_91216 = c[1]; Value A3_91217 = c[2]; 
double k_91218 = std::floor((num(s2_91216) / G.LOT_4097)); Value S37_91219 = get(A3_91217, NM(2845), SITE(140133));
if ((equal(({ Value t222989; t222989 = ({ const Value t222990 = S37_91219; if (t222990.none()) goto L222988; get(t222990, NM(135), SITE(140134)); }); L222988: t222989; }), Value(k_91218)) && equal(get(S37_91219, NM(4), SITE(140135)), w_91215))) {
return S37_91219;
}
Value n3_91220 = ({ const Value t222991 = made(SHAPE(2150), {Value(k_91218), w_91215, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_91217, NM(2845), t222991, SITE(140136)); t222991; }); Value id_91221 = get(get(w_91215, NM(78), SITE(140137)), NM(49), SITE(140138)); double a2_91222 = ((num(s2_91216) - G.BACK3_4096) - 6.0); Value b_91223 = add(s2_91216, Value(G.LOT_4097)); Value G16_91224 = element(G.GROWS_4095, id_91221);
if ((!truthy(G16_91224) || !truthy(element(G.TOWN3_4093, id_91221)))) {
return n3_91220;
}
Value shut3_91225 = ({ Arr* t222992 = array(2); spread(t222992, ({ const Value t222993 = w_91215; ({ const Value t222994[] = {Value(a2_91222), b_91223, TX(47)}; invoke(t222993, NM(74), SITE(140139), t222994, uint32_t(3)); }); })); spread(t222992, ({ const Value t222995 = w_91215; ({ const Value t222996[] = {Value(a2_91222), b_91223, TX(56)}; invoke(t222995, NM(74), SITE(140140), t222996, uint32_t(3)); }); })); Value{t222992}; });
(void)({ const Value t222997 = element(G16_91224, 2.0); set(n3_91220, NM(71), t222997, SITE(140141)); t222997; });
(void)({ const Value t222998 = element(G16_91224, 3.0); set(n3_91220, NM(3309), t222998, SITE(140142)); t222998; });
Value rows3_91227 = f30(w_91215, Value(a2_91222), b_91223);
for (Walk t222999(rows3_91227); t222999.next();) { Value t_91235 = t222999.now();
{
Value type_91236 = ({ const Value t223004 = ({ const Value t223003 = get(t_91235, NM(91), SITE(140143)); truthy(t223003) ? t223003 : get(({ const Value t223000 = w_91215; ({ const Value t223001[] = {Value((({ double t223002 = Jmax(num(get(t_91235, NM(95), SITE(140144))), a2_91222); (t223002 + Jmin(num(get(t_91235, NM(96), SITE(140145))), num(b_91223))); }) / 2.0))}; invoke(t223000, NM(87), SITE(140146), t223001, uint32_t(1)); }); }), NM(89), SITE(140147)); }); truthy(t223004) ? t223004 : TX(2); }); Value H6_91237 = (truthy(({ const Value t223005 = G.HIGH3_4094; ({ const Value t223006[] = {type_91236}; invoke(t223005, NM(210), SITE(140148), t223006, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4091}) : element(G.TOWN3_4093, id_91221)); Value g_91238 = ({ const Value t223007[] = {get(t_91235, NM(91), SITE(140149))}; call(G.lotOf_306, undefined, t223007, uint32_t(1)); });
(void)({ const Value t223008 = element(H6_91237, 2.0); set(n3_91220, NM(988), t223008, SITE(140150)); t223008; });
{ double i_91239 = std::floor((Jmax(num(get(t_91235, NM(95), SITE(140151))), a2_91222) / num(g_91238)));
for (; ({ double t223010 = (i_91239 * num(g_91238)); (t223010 < Jmin(num(get(t_91235, NM(96), SITE(140152))), num(b_91223))); }); (i_91239 = (i_91239 + 1.0))) {
for (Walk t223011(listed({Value((-1.0)), Value(1.0)})); t223011.next();) { Value side7_91240 = t223011.now();
{
double p_91241 = ({ Value t223012 = get(t_91235, NM(95), SITE(140153)); Jmax(num(t223012), (i_91239 * num(g_91238))); }); double q2_91242 = ({ Value t223013 = get(t_91235, NM(96), SITE(140154)); Jmin(num(t223013), num(add(Value((i_91239 * num(g_91238))), g_91238))); });
if (truthy(({ const Value t223016 = ({ const bool t223014 = ((q2_91242 - p_91241) < 3.0); t223014 ? Value(t223014) : f15530(((p_91241 + q2_91242) / 2.0), shut3_91225); }); truthy(t223016) ? t223016 : Value(less(({ const Value t223015[] = {get(w_91215, NM(106), SITE(140155)), Value(881.0), Value(i_91239), side7_91240}; call(G.hash_224, undefined, t223015, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t223017 = get(n3_91220, NM(86), SITE(140156)); ({ const Value t223018[] = {listed({Value(p_91241), Value(q2_91242), side7_91240, ({ const Value t223019[] = {element(H6_91237, 0.0), element(H6_91237, 1.0), ({ const Value t223020[] = {get(w_91215, NM(106), SITE(140157)), Value(882.0), Value(i_91239), side7_91240}; call(G.hash_224, undefined, t223020, uint32_t(4)); })}; call(G.mix3_221, undefined, t223019, uint32_t(3)); }), Value(double(i32((num(({ const Value t223021[] = {get(w_91215, NM(106), SITE(140158)), Value(883.0), Value(i_91239), side7_91240}; call(G.hash_224, undefined, t223021, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t223017, NM(2), SITE(140159), t223018, uint32_t(1)); }); });
}
}
} }
{ double X_91243 = (std::ceil((Jmax(num(get(t_91235, NM(95), SITE(140160))), a2_91222) / 35.0)) * 35.0);
for (; ({ double t223023 = X_91243; (t223023 < Jmin(num(get(t_91235, NM(96), SITE(140161))), num(b_91223))); }); (void)(X_91243 = (X_91243 + 35.0))) {
(void)({ const Value t223024 = get(n3_91220, NM(258), SITE(140162)); ({ const Value t223025[] = {Value(X_91243)}; invoke(t223024, NM(2), SITE(140163), t223025, uint32_t(1)); }); });
} }
}
}
const Value t223028 = listOf(({ const Value t223026 = w_91215; ({ const Value t223027[] = {Value((num(s2_91216) - 40.0))}; invoke(t223026, NM(400), SITE(140164), t223027, uint32_t(1)); }); })); Value ra_91228 = element(t223028, 0.0); Value rb_91229 = element(t223028, 1.0); Value u_91230 = element(t223028, 2.0); Value R3_91231 = get(get(w_91215, NM(78), SITE(140165)), NM(392), SITE(140166)); double thick_91232 = Jmin(1.0, num(({ const Value t223029[] = {({ const Value t223033 = ({ Value t223031; t223031 = ({ const Value t223032 = element(R3_91231, ra_91228); if (t223032.none()) goto L223030; get(t223032, NM(219), SITE(140167)); }); L223030: t223031; }); truthy(t223033) ? t223033 : Value(0.0); }), ({ const Value t223037 = ({ Value t223035; t223035 = ({ const Value t223036 = element(R3_91231, rb_91229); if (t223036.none()) goto L223034; get(t223036, NM(219), SITE(140168)); }); L223034: t223035; }); truthy(t223037) ? t223037 : Value(0.0); }), u_91230}; call(G.mix3_221, undefined, t223029, uint32_t(3)); })));
{ double i_91244 = std::floor((a2_91222 / 8.0));
for (; less(Value((i_91244 * 8.0)), b_91223, 0); (i_91244 = (i_91244 + 1.0))) {
for (Walk t223039(listed({Value((-1.0)), Value(1.0)})); t223039.next();) { Value side7_91245 = t223039.now();
{ double r_91246 = 0.0;
for (; (r_91246 < 2.0); (r_91246 = (r_91246 + 1.0))) {
{
double X_91247 = (num(({ double t223042 = i_91244; add(Value(t223042), ({ const Value t223041[] = {get(w_91215, NM(106), SITE(140169)), Value((884.0 + r_91246)), Value(i_91244), side7_91245}; call(G.hash_224, undefined, t223041, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t223047 = ({ const bool t223044 = less(({ const Value t223043[] = {get(w_91215, NM(106), SITE(140170)), Value((886.0 + r_91246)), Value(i_91244), side7_91245}; call(G.hash_224, undefined, t223043, uint32_t(4)); }), Value((thick_91232 * 0.92)), 1); t223044 ? Value(t223044) : f15530(X_91247, shut3_91225); }); truthy(t223047) ? t223047 : ({ const Value t223045 = rows3_91227; ({ const Value t223046[] = {Value(function(w15532, "", 1, {Value(X_91247)}, 2))}; invoke(t223045, NM(55), SITE(140171), t223046, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t223048 = get(n3_91220, NM(219), SITE(140172)); ({ const Value t223049[] = {listed({Value(X_91247), side7_91245, Value(({ double t223051 = (7.0 + (13.0 * r_91246)); (t223051 + (8.0 * num(({ const Value t223050[] = {get(w_91215, NM(106), SITE(140173)), Value((888.0 + r_91246)), Value(i_91244), side7_91245}; call(G.hash_224, undefined, t223050, uint32_t(4)); })))); })), ({ const Value t223052[] = {element(G16_91224, 0.0), element(G16_91224, 1.0), ({ const Value t223053[] = {get(w_91215, NM(106), SITE(140174)), Value((890.0 + r_91246)), Value(i_91244), side7_91245}; call(G.hash_224, undefined, t223053, uint32_t(4)); })}; call(G.mix3_221, undefined, t223052, uint32_t(3)); })})}; invoke(t223048, NM(2), SITE(140175), t223049, uint32_t(1)); }); });
}
} }
}
} }
return n3_91220;
}
// function 134003
Value w15568(const Call& c) { (void)c;   const Value z_91365 = c.fn->held_()[0]; const Value m3_91366 = c.fn->held_()[1]; const Value L3_91361 = c.fn->held_()[2]; const double k__91362 = num(c.fn->held_()[3]); const Value S37_91363 = c.fn->held_()[4];  Value e_91372 = c[0]; Value i_91373 = c[1]; 
Value q2_91374 = f15566(e_91372, L3_91361, k__91362, S37_91363);
{ double k_91375 = 0.0;
for (; (k_91375 < 3.0); (k_91375 = (k_91375 + 1.0))) {
(void)({ double t223369 = ({ double t223367 = (num(i_91373) * 4.0); (t223367 + k_91375); }); ({ const double t223368 = (({ Value t223366 = element(q2_91374, k_91375); (num(t223366) - num(element(z_91365, k_91375))); }) / 255.0); put(m3_91366, Value(t223369), Value(t223368)); t223368; }); });
} }
return undefined;
}
// sheet6 136568
Value w15784(const Call& c) { (void)c;      
return ({ const Value t227271 = global(NM(5), SITE(143009)); ({ const Value t227272[] = {TX(18)}; invoke(t227271, NM(39), SITE(143010), t227272, uint32_t(1)); }); });
}
// paper 137358
Value w15863(const Call& c) { (void)c;     Value c2_92770 = c[0]; Value w_92771 = c[1]; Value h4_92772 = c[2]; 
(void)(c2_92770 = ({ const Value t228113 = c2_92770; truthy(t228113) ? t228113 : ({ const Value t228111 = global(NM(5), SITE(143791)); ({ const Value t228112[] = {TX(18)}; invoke(t228111, NM(39), SITE(143792), t228112, uint32_t(1)); }); }); }));
if ((less(get(c2_92770, NM(27), SITE(143793)), w_92771, 0) || less(get(c2_92770, NM(40), SITE(143794)), h4_92772, 0))) {
{
(void)({ Value t228115 = c2_92770; ({ const double t228114 = Jmax(num(get(c2_92770, NM(27), SITE(143795))), num(w_92771)); set(t228115, NM(27), Value(t228114), SITE(143796)); t228114; }); });
(void)({ Value t228117 = c2_92770; ({ const double t228116 = Jmax(num(get(c2_92770, NM(40), SITE(143797))), num(h4_92772)); set(t228117, NM(40), Value(t228116), SITE(143798)); t228116; }); });
}
}
return c2_92770;
}
// r 138324
double f15942(Box* q2_93096) { 
(void)(q2_93096->v = Value((std::sin(((num(q2_93096->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93096->v = Value(({ Value t228819 = q2_93096->v; (num(t228819) - std::floor(num(q2_93096->v))); }))));
}
// wall 139208
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93498 = c[0]; Value v_93499 = c[1]; Value p_93500 = c[2]; 
Value k_93501 = get(v_93499, NM(135), SITE(145599)); Value y_93502 = get(v_93499, NM(8), SITE(145600)); Value c2_93503 = get(self, NM(1976), SITE(145601)); bool soft9_93504 = (equal(get(self, NM(56), SITE(145602)), TX(1226)) || equal(get(self, NM(56), SITE(145603)), TX(3881))); Value push_93505 = (truthy(c2_93503) ? get(c2_93503, NM(236), SITE(145604)) : Value(0.0)); double deep4_93506 = (soft9_93504 ? 2.6 : 3.7); double most_93507 = (soft9_93504 ? 0.9 : 0.55); double squeeze2_93508 = Jmin(num(push_93505), (deep4_93506 * most_93507)); double slide4_93509 = (num(push_93505) - squeeze2_93508); Value X02_93510 = add(p_93500, Value((num(push_93505) * num(k_93501)))); Value X12_93511 = add(p_93500, Value(((deep4_93506 + slide4_93509) * num(k_93501)))); Value Tn_93512 = ({ const Value t230493 = get(self, NM(284), SITE(145605)); truthy(t230493) ? t230493 : Value(function(w16005, "", 1, {}, 2)); });
(void)({ const double t230494 = 1.0; set(x_93498, NM(162), Value(t230494), SITE(145606)); t230494; });
(void)({ const Value t230495 = x_93498; invoke(t230495, NM(31), SITE(145607), nullptr, uint32_t(0)); });
if (soft9_93504) {
{
double h4_93514 = (1.25 * num(k_93501)); double after_93515 = (truthy(c2_93503) ? ({ Value t230496 = get(c2_93503, NM(122), SITE(145608)); (num(t230496) - num(get(c2_93503, NM(828), SITE(145609)))); }) : 0.0); double dent_93516 = (truthy(c2_93503) ? ((num(add(push_93505, Value((0.25 * num(({ const Value t230497[] = {Value((num(get(c2_93503, NM(167), SITE(145610))) / 15.0))}; call(G.clamp18_4203, undefined, t230497, uint32_t(1)); })))))) * num(k_93501)) * ((after_93515 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93515) * 2.2))))) : 0.0); double wob_93517 = (truthy(c2_93503) ? ((({ double t230498 = std::sin((num(get(c2_93503, NM(122), SITE(145611))) * 21.0)); (t230498 * std::exp(((-num(get(c2_93503, NM(122), SITE(145612)))) * 2.4))); }) * 0.07) * num(k_93501)) : 0.0);
(void)({ const Value t230500 = ({ const Value t230499[] = {TX(3902)}; call(Tn_93512, undefined, t230499, uint32_t(1)); }); set(x_93498, NM(25), t230500, SITE(145613)); t230500; });
(void)({ const Value t230502 = ({ const Value t230501 = get(self, NM(2543), SITE(145614)); truthy(t230501) ? t230501 : G.EDGE4_4244; }); set(x_93498, NM(158), t230502, SITE(145615)); t230502; });
(void)({ const double t230503 = 1.2; set(x_93498, NM(162), Value(t230503), SITE(145616)); t230503; });
(void)({ const Value t230504 = x_93498; invoke(t230504, NM(159), SITE(145617), nullptr, uint32_t(0)); });
(void)({ const Value t230505 = x_93498; ({ const Value t230506[] = {p_93500, y_93502}; invoke(t230505, NM(166), SITE(145618), t230506, uint32_t(2)); }); });
(void)({ const Value t230507 = x_93498; ({ const Value t230508[] = {Value(({ Value t230509 = add(p_93500, Value((dent_93516 * 0.7))); (num(t230509) - (0.1 * num(k_93501))); })), Value((num(y_93502) - (h4_93514 * 0.25))), add(p_93500, Value(dent_93516)), Value((num(y_93502) - (h4_93514 * 0.4))), add(p_93500, Value((dent_93516 * 0.85))), Value((num(y_93502) - (h4_93514 * 0.62)))}; invoke(t230507, NM(213), SITE(145619), t230508, uint32_t(6)); }); });
(void)({ const Value t230510 = x_93498; ({ const Value t230511[] = {add(p_93500, Value((dent_93516 * 0.2))), Value(((num(y_93502) - (h4_93514 * 1.04)) - wob_93517)), add(add(p_93500, Value((0.3 * num(k_93501)))), Value((dent_93516 * 0.1))), Value(((num(y_93502) - h4_93514) - wob_93517))}; invoke(t230510, NM(212), SITE(145620), t230511, uint32_t(4)); }); });
(void)({ const Value t230512 = x_93498; ({ const Value t230513[] = {add(p_93500, Value((deep4_93506 * num(k_93501)))), Value(((num(y_93502) - h4_93514) + wob_93517))}; invoke(t230512, NM(165), SITE(145621), t230513, uint32_t(2)); }); });
(void)({ const Value t230514 = x_93498; ({ const Value t230515[] = {add(p_93500, Value((deep4_93506 * num(k_93501)))), y_93502}; invoke(t230514, NM(165), SITE(145622), t230515, uint32_t(2)); }); });
(void)({ const Value t230516 = x_93498; invoke(t230516, NM(164), SITE(145623), nullptr, uint32_t(0)); });
(void)({ const Value t230517 = x_93498; invoke(t230517, NM(161), SITE(145624), nullptr, uint32_t(0)); });
(void)({ const Value t230518 = x_93498; invoke(t230518, NM(163), SITE(145625), nullptr, uint32_t(0)); });
(void)({ const double t230519 = 0.45; set(x_93498, NM(45), Value(t230519), SITE(145626)); t230519; });
(void)({ const Value t230520 = x_93498; invoke(t230520, NM(159), SITE(145627), nullptr, uint32_t(0)); });
{ double n3_93518 = 1.0;
for (; (n3_93518 < 4.0); (n3_93518 = (n3_93518 + 1.0))) {
{
Value q2_93519 = ({ Value t230523 = add(p_93500, Value((({ double t230522 = (deep4_93506 * num(k_93501)); (t230522 * n3_93518); }) / 4.0))); add(t230523, Value((dent_93516 * (1.0 - (n3_93518 / 4.0))))); });
(void)({ const Value t230524 = x_93498; ({ const Value t230525[] = {q2_93519, y_93502}; invoke(t230524, NM(166), SITE(145628), t230525, uint32_t(2)); }); });
(void)({ const Value t230526 = x_93498; ({ const Value t230527[] = {add(add(q2_93519, Value((0.05 * num(k_93501)))), Value(wob_93517)), Value((num(y_93502) - (h4_93514 * 0.5))), q2_93519, Value(((num(y_93502) - h4_93514) + (wob_93517 * 0.5)))}; invoke(t230526, NM(212), SITE(145629), t230527, uint32_t(4)); }); });
}
} }
(void)({ const Value t230528 = x_93498; invoke(t230528, NM(163), SITE(145630), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93520 = 6.0; double cw_93521 = ((num(X12_93511) - num(X02_93510)) / rows3_93520); double th2_93522 = (0.205 * num(k_93501)); double bulge_93523 = (1.0 + ((0.25 * squeeze2_93508) / (deep4_93506 * most_93507))); Value ink_93524 = ({ const Value t230529 = get(self, NM(2543), SITE(145631)); truthy(t230529) ? t230529 : G.EDGE4_4244; }); Value PAINT4_93525 = listed({({ const Value t230530[] = {TX(13730)}; call(Tn_93512, undefined, t230530, uint32_t(1)); }), ({ const Value t230531[] = {TX(3902)}; call(Tn_93512, undefined, t230531, uint32_t(1)); })}); Value BLACK22_93526 = listed({({ const Value t230532[] = {TX(217)}; call(Tn_93512, undefined, t230532, uint32_t(1)); }), ({ const Value t230533[] = {TX(2616)}; call(Tn_93512, undefined, t230533, uint32_t(1)); }), ({ const Value t230534[] = {TX(5977)}; call(Tn_93512, undefined, t230534, uint32_t(1)); })});

(void)({ const Value t230535 = ink_93524; set(x_93498, NM(158), t230535, SITE(145632)); t230535; });
(void)({ const double t230536 = (less(k_93501, Value(17.0), 1) ? 0.9 : 0.6); set(x_93498, NM(162), Value(t230536), SITE(145633)); t230536; });
{ double r_93532 = 0.0;
for (; (r_93532 < rows3_93520); (r_93532 = (r_93532 + 1.0))) {
{ double n3_93533 = 0.0;
for (; (n3_93533 < 5.0); (n3_93533 = (n3_93533 + 1.0))) {
{
if (truthy(({ double t230539 = r_93532; f16006(t230539, n3_93533, c2_93503); }))) {
continue;
}
double s2_93534 = (truthy(c2_93503) ? (((std::sin(({ double t230540 = (r_93532 * 2.1); (t230540 + (n3_93533 * 1.7)); })) * 0.05) * squeeze2_93508) * num(k_93501)) : 0.0); Value a2_93535 = add(add(add(X02_93510, Value((r_93532 * cw_93521))), Value(s2_93534)), Value(0.5)); double b_93536 = (num(y_93502) - (((n3_93533 + 1.0) * th2_93522) * bulge_93523)); double w_93537 = Jmax(2.0, (cw_93521 - 1.0)); double h4_93538 = Jmax(1.0, (th2_93522 * bulge_93523));
if ((less(a2_93535, get(v_93499, NM(4), SITE(145634)), 1) || less(add(a2_93535, Value(w_93537)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230542 = (truthy(r_93532) ? element(BLACK22_93526, Jmod(({ double t230541 = (r_93532 * 5.0); (t230541 + (n3_93533 * 7.0)); }), 3.0)) : element(PAINT4_93525, double(i32(n3_93533) & i32(1.0)))); set(x_93498, NM(25), t230542, SITE(145635)); t230542; });
(void)({ const Value t230543 = x_93498; invoke(t230543, NM(159), SITE(145636), nullptr, uint32_t(0)); });
if (less(k_93501, Value(12.0), 1)) {
(void)({ const Value t230544 = x_93498; ({ const Value t230545[] = {a2_93535, Value((b_93536 + 0.4)), Value(w_93537), Value((h4_93538 - 0.6)), Value((h4_93538 * 0.42))}; invoke(t230544, NM(1505), SITE(145637), t230545, uint32_t(5)); }); });
} else {
(void)({ const Value t230546 = x_93498; ({ const Value t230547[] = {a2_93535, Value(b_93536), Value(w_93537), Value((h4_93538 - 0.5))}; invoke(t230546, NM(214), SITE(145638), t230547, uint32_t(4)); }); });
}
(void)({ const Value t230548 = x_93498; invoke(t230548, NM(161), SITE(145639), nullptr, uint32_t(0)); });
(void)({ const Value t230549 = x_93498; invoke(t230549, NM(163), SITE(145640), nullptr, uint32_t(0)); });
if (less(k_93501, Value(17.0), 1)) {
{
(void)({ const Value t230550 = (truthy(r_93532) ? TX(13731) : TX(13732)); set(x_93498, NM(25), t230550, SITE(145641)); t230550; });
(void)({ const Value t230551 = x_93498; ({ const Value t230552[] = {add(a2_93535, Value((h4_93538 * 0.4))), Value((b_93536 + (h4_93538 * 0.18))), Value((w_93537 - (h4_93538 * 0.8))), Value(Jmax(0.7, (h4_93538 * 0.12)))}; invoke(t230551, NM(44), SITE(145642), t230552, uint32_t(4)); }); });
(void)({ const Value t230553 = (truthy(r_93532) ? TX(6964) : TX(4124)); set(x_93498, NM(158), t230553, SITE(145643)); t230553; });
(void)({ const Value t230554 = x_93498; invoke(t230554, NM(159), SITE(145644), nullptr, uint32_t(0)); });
{ double q2_93539 = 1.0;
for (; (q2_93539 < 7.0); (q2_93539 = (q2_93539 + 1.0))) {
{
Value u_93540 = add(a2_93535, Value(((w_93537 * q2_93539) / 7.0)));
(void)({ const Value t230556 = x_93498; ({ const Value t230557[] = {u_93540, Value((b_93536 + (h4_93538 * 0.3)))}; invoke(t230556, NM(166), SITE(145645), t230557, uint32_t(2)); }); });
(void)({ const Value t230558 = x_93498; ({ const Value t230559[] = {add(u_93540, Value((((truthy(double(i32(q2_93539) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93538) * 0.12))), Value((b_93536 + (h4_93538 * 0.72)))}; invoke(t230558, NM(165), SITE(145646), t230559, uint32_t(2)); }); });
}
} }
(void)({ const Value t230560 = x_93498; invoke(t230560, NM(163), SITE(145647), nullptr, uint32_t(0)); });
(void)({ const Value t230561 = ink_93524; set(x_93498, NM(158), t230561, SITE(145648)); t230561; });
}
}
}
} }
} }
double bend3_93528 = (truthy(c2_93503) ? (num(({ const Value t230562[] = {({ Value t230563 = get(c2_93503, NM(1823), SITE(145649)); add(t230563, Value((num(push_93505) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4203, undefined, t230562, uint32_t(3)); })) * num(k_93501)) : 0.0);
(void)({ const Value t230565 = ({ const Value t230564 = TX(82); set(x_93498, NM(157), t230564, SITE(145650)); t230564; }); set(x_93498, NM(156), t230565, SITE(145651)); t230565; });
for (Walk t230566(listed({listed({ink_93524, Value(Jmax(3.0, (0.085 * num(k_93501))))}), listed({({ const Value t230568[] = {TX(3886)}; call(Tn_93512, undefined, t230568, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93501))))})})); t230566.next();) { const Value t230567 = listOf(t230566.now()); Value col_93542 = element(t230567, 0.0); Value lw_93543 = element(t230567, 1.0);
{
(void)({ const Value t230569 = col_93542; set(x_93498, NM(158), t230569, SITE(145652)); t230569; });
(void)({ const Value t230570 = lw_93543; set(x_93498, NM(162), t230570, SITE(145653)); t230570; });
(void)({ const Value t230571 = x_93498; invoke(t230571, NM(159), SITE(145654), nullptr, uint32_t(0)); });
(void)({ const Value t230572 = x_93498; ({ const Value t230573[] = {Value((num(X02_93510) - (0.01 * num(k_93501)))), y_93502}; invoke(t230572, NM(166), SITE(145655), t230573, uint32_t(2)); }); });
(void)({ const Value t230574 = x_93498; ({ const Value t230575[] = {Value(f16007(4.0, X02_93510, k_93501, bend3_93528)), Value((num(y_93502) - (1.12 * num(k_93501))))}; invoke(t230574, NM(165), SITE(145656), t230575, uint32_t(2)); }); });
(void)({ const Value t230576 = x_93498; invoke(t230576, NM(163), SITE(145657), nullptr, uint32_t(0)); });
}
}
for (Walk t230577(listed({listed({ink_93524, Value(Jmax(3.0, (0.075 * num(k_93501))))}), listed({({ const Value t230579[] = {TX(13733)}; call(Tn_93512, undefined, t230579, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93501))))})})); t230577.next();) { const Value t230578 = listOf(t230577.now()); Value col_93544 = element(t230578, 0.0); Value lw_93545 = element(t230578, 1.0);
{
(void)({ const Value t230580 = col_93544; set(x_93498, NM(158), t230580, SITE(145658)); t230580; });
(void)({ const Value t230581 = lw_93545; set(x_93498, NM(162), t230581, SITE(145659)); t230581; });
(void)({ const Value t230582 = x_93498; invoke(t230582, NM(159), SITE(145660), nullptr, uint32_t(0)); });
{ double i_93546 = 0.0;
for (; (i_93546 < 6.0); (void)(i_93546 = (i_93546 + 2.0))) {
{
double q2_93547 = ({ double t230584 = f16007(i_93546, X02_93510, k_93501, bend3_93528); (t230584 - (0.04 * num(k_93501))); }); double b_93548 = (num(y_93502) - (num(({ Value t230585 = G.RAILS_4271; element(t230585, i_93546); })) * num(k_93501))); double s2_93549 = (0.145 * num(k_93501));
(void)({ const Value t230586 = x_93498; ({ const Value t230587[] = {Value(q2_93547), Value((b_93548 + s2_93549))}; invoke(t230586, NM(166), SITE(145661), t230587, uint32_t(2)); }); });
(void)({ const Value t230588 = x_93498; ({ const Value t230589[] = {Value((q2_93547 - (0.075 * num(k_93501)))), Value((b_93548 + (s2_93549 * 0.55)))}; invoke(t230588, NM(165), SITE(145662), t230589, uint32_t(2)); }); });
(void)({ const Value t230590 = x_93498; ({ const Value t230591[] = {Value(q2_93547), Value(b_93548)}; invoke(t230590, NM(165), SITE(145663), t230591, uint32_t(2)); }); });
(void)({ const Value t230592 = x_93498; ({ const Value t230593[] = {Value((q2_93547 - (0.075 * num(k_93501)))), Value((b_93548 - (s2_93549 * 0.55)))}; invoke(t230592, NM(165), SITE(145664), t230593, uint32_t(2)); }); });
(void)({ const Value t230594 = x_93498; ({ const Value t230595[] = {Value(q2_93547), Value((b_93548 - s2_93549))}; invoke(t230594, NM(165), SITE(145665), t230595, uint32_t(2)); }); });
}
} }
(void)({ const Value t230596 = x_93498; invoke(t230596, NM(163), SITE(145666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230597 = TX(666); set(x_93498, NM(157), t230597, SITE(145667)); t230597; });
(void)({ const Value t230598 = ink_93524; set(x_93498, NM(158), t230598, SITE(145668)); t230598; });
(void)({ const double t230599 = 1.1; set(x_93498, NM(162), Value(t230599), SITE(145669)); t230599; });
(void)({ const Value t230601 = ({ const Value t230600[] = {TX(1562)}; call(Tn_93512, undefined, t230600, uint32_t(1)); }); set(x_93498, NM(25), t230601, SITE(145670)); t230601; });
(void)({ const Value t230602 = x_93498; invoke(t230602, NM(159), SITE(145671), nullptr, uint32_t(0)); });
(void)({ const Value t230603 = x_93498; ({ const Value t230604[] = {X12_93511, y_93502}; invoke(t230603, NM(166), SITE(145672), t230604, uint32_t(2)); }); });
(void)({ const Value t230605 = x_93498; ({ const Value t230606[] = {add(X12_93511, Value((0.08 * num(k_93501)))), Value((num(y_93502) - (1.05 * num(k_93501))))}; invoke(t230605, NM(165), SITE(145673), t230606, uint32_t(2)); }); });
(void)({ const Value t230607 = x_93498; ({ const Value t230608[] = {add(X12_93511, Value((0.52 * num(k_93501)))), Value((num(y_93502) - (1.05 * num(k_93501))))}; invoke(t230607, NM(165), SITE(145674), t230608, uint32_t(2)); }); });
(void)({ const Value t230609 = x_93498; ({ const Value t230610[] = {add(X12_93511, Value((0.6 * num(k_93501)))), y_93502}; invoke(t230609, NM(165), SITE(145675), t230610, uint32_t(2)); }); });
(void)({ const Value t230611 = x_93498; invoke(t230611, NM(164), SITE(145676), nullptr, uint32_t(0)); });
(void)({ const Value t230612 = x_93498; invoke(t230612, NM(161), SITE(145677), nullptr, uint32_t(0)); });
(void)({ const Value t230613 = x_93498; invoke(t230613, NM(163), SITE(145678), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230614 = x_93498; invoke(t230614, NM(38), SITE(145679), nullptr, uint32_t(0)); });
return undefined;
}
// P14 140588
Value f16090(double u_94274, double v_94275, double w_94276, Value E12_94277, Value E2_94278, Value E32_94279, double dx_94249, double dy_94250, double dz_94251) { 
return listed({Value(({ double t232518 = ({ double t232517 = (dx_94249 + (num(element(E12_94277, 0.0)) * u_94274)); (t232517 + (num(element(E2_94278, 0.0)) * v_94275)); }); (t232518 + (num(element(E32_94279, 0.0)) * w_94276)); })), Value(({ double t232520 = ({ double t232519 = (dy_94250 + (num(element(E12_94277, 1.0)) * u_94274)); (t232519 + (num(element(E2_94278, 1.0)) * v_94275)); }); (t232520 + (num(element(E32_94279, 1.0)) * w_94276)); })), Value(({ double t232522 = ({ double t232521 = (dz_94251 + (num(element(E12_94277, 2.0)) * u_94274)); (t232521 + (num(element(E2_94278, 2.0)) * v_94275)); }); (t232522 + (num(element(E32_94279, 2.0)) * w_94276)); }))});
}
// waits 141188
Value w16156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233265; t233265 = ({ const Value t233266 = get(self, NM(3513), SITE(148184)); if (t233266.none()) goto L233264; get(t233266, NM(3514), SITE(148185)); }); L233264: t233265; }))) {
return made(SHAPE(2217), {get(get(self, NM(3513), SITE(148186)), NM(3514), SITE(148187))});
}
return ((!truthy(get(self, NM(1698), SITE(148191))) || !truthy(get(self, NM(2154), SITE(148192)))) ? null : (truthy(get(self, NM(1472), SITE(148190))) ? ({ const Value t233267 = get(self, NM(1472), SITE(148188)); invoke(t233267, NM(1585), SITE(148189), nullptr, uint32_t(0)); }) : made(SHAPE(2124), {G.START_208})));
}
// has6 141832
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value i_94853 = c[0]; 
return Value(!!truthy(element(G.BOOK_4309, i_94853)));
}
// keys3 141891
Value w16214(const Call& c) { (void)c;     Value id_94880 = c[0]; 
return ({ const Value t234321 = ({ const Value t234319 = global(NM(50), SITE(149221)); ({ const Value t234320[] = {global(NM(3532), SITE(149222))}; invoke(t234319, NM(442), SITE(149223), t234320, uint32_t(1)); }); }); ({ const Value t234322[] = {Value(function(w16215, "", 1, {id_94880}, 2))}; invoke(t234321, NM(52), SITE(149224), t234322, uint32_t(1)); }); });
}
// save 141901
Value w16223(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234342[] = {G.G15_4326, G.D7_4335}; call(G.write_4329, undefined, t234342, uint32_t(2)); });
}
// called 141972
Value w16236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94911 = c[0]; 
return ({ const Value t234444 = ({ const Value t234443[] = {get(c2_94911, NM(110), SITE(149324))}; call(G.own6_4342, undefined, t234443, uint32_t(1)); }); truthy(t234444) ? t234444 : get(get(c2_94911, NM(1167), SITE(149325)), NM(64), SITE(149326)); });
}
// tidy 142118
Value f16249(Value side7_94938) { 
for (Keys t234537(side7_94938); t234537.next();) { Value d_94955 = t234537.now();
{
(void)({ const Value t234538 = element(side7_94938, d_94955); invoke(t234538, NM(2372), SITE(149445), nullptr, uint32_t(0)); });
(void)eraseAt(side7_94938, d_94955);
}
}
return undefined;
}
// deal 143394
Value w16384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95340 = c[0]; 
if (truthy(({ const Value t236165 = ({ const bool t236162 = ((!truthy(({ const Value t236159 = self; invoke(t236159, NM(3623), SITE(151024), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236160 = self; invoke(t236160, NM(120), SITE(151025), nullptr, uint32_t(0)); }))) || ({ Value t236161 = get(self, NM(2641), SITE(151026)); equal(t236161, Value(G.RUN4_4366)); })); t236162 ? Value(t236162) : get(self, NM(3625), SITE(151027)); }); truthy(t236165) ? t236165 : Value(less(({ const Value t236164 = add(({ const Value t236163 = get(self, NM(3626), SITE(151028)); truthy(t236163) ? t236163 : Value(0.0); }), dt_95340); set(self, NM(3626), t236164, SITE(151029)); t236164; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236166 = 0.0; set(self, NM(3626), Value(t236166), SITE(151030)); t236166; });
Value need3_95341 = Value(object());
for (Walk t236167(G.HAND_4377); t236167.next();) { Value g_95342 = t236167.now();
{
(void)({ const Value t236169 = add(({ const Value t236168 = element(need3_95341, g_95342); truthy(t236168) ? t236168 : Value(0.0); }), Value(1.0)); put(need3_95341, g_95342, t236169); t236169; });
if (((({ Value t236170 = get(self, NM(1039), SITE(151031)); less(t236170, element(element(G.KIND12_4372, g_95342), 2.0), 0); }) || !truthy(element(get(self, NM(1503), SITE(151032)), g_95342))) || ({ Value t236172 = lengthOf(({ const Value t236171 = element(get(self, NM(549), SITE(151033)), g_95342); truthy(t236171) ? t236171 : Value(array()); }), SITE(151034)); less(t236172, element(need3_95341, g_95342), 3); }))) {
continue;
}
Value S37_95343 = get(self, NM(3573), SITE(151035)); double top2_95344 = (0.36 + (0.7 * num(get(self, NM(1039), SITE(151036))))); Value L3_95345 = ({ const Value t236173 = element(get(self, NM(1503), SITE(151037)), g_95342); ({ const Value t236174[] = {Value(function(w16385, "", 1, {Value(top2_95344), g_95342, S37_95343, self}, 2))}; invoke(t236173, NM(52), SITE(151038), t236174, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95345, SITE(151039)))) {
continue;
}
Value c2_95346 = element(L3_95345, double(i32(({ Value t236176 = ({ const Value t236175 = self; invoke(t236175, NM(1267), SITE(151040), nullptr, uint32_t(0)); }); (num(t236176) * num(lengthOf(L3_95345, SITE(151041)))); })) | i32(0.0)));
(void)({ const Value t236180 = ({ const Value t236178 = get(self, NM(549), SITE(151042)); const Value t236179 = g_95342; Value t236177 = element(t236178, t236179); if (!truthy(t236177)) { t236177 = Value(array()); put(t236178, t236179, t236177); } t236177; }); ({ const Value t236181[] = {get(c2_95346, NM(49), SITE(151043))}; invoke(t236180, NM(2), SITE(151044), t236181, uint32_t(1)); }); });
(void)({ const bool t236182 = true; set(self, NM(3625), Value(t236182), SITE(151045)); t236182; });
(void)({ const Value t236185 = ({ const Value t236183 = self; ({ const Value t236184[] = {get(c2_95346, NM(49), SITE(151046))}; invoke(t236183, NM(1206), SITE(151047), t236184, uint32_t(1)); }); }); ({ const Value t236186[] = {Value(function(w16386, "", 0, {self}, 2))}; invoke(t236185, NM(1217), SITE(151048), t236186, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// loop 143540
static Sleeper g16400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95393 = c[0]; 
Value L3_95394 = ({ const Value t236362 = get(get(self, NM(1503), SITE(151234)), NM(568), SITE(151235)); ({ const Value t236363[] = {Value(function(w16401, "", 1, {kind3_95393, self}, 2))}; invoke(t236362, NM(52), SITE(151236), t236363, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95394, SITE(151237)))) {
co_return null;
}
Value m3_95395 = element(L3_95394, double(i32(({ Value t236365 = ({ const Value t236364 = self; invoke(t236364, NM(1267), SITE(151238), nullptr, uint32_t(0)); }); (num(t236365) * num(lengthOf(L3_95394, SITE(151239)))); })) | i32(0.0))); Value b_95396 = made(SHAPE(2279), {kind3_95393, get(m3_95395, NM(49), SITE(151240)), Value(true)});
if (!truthy(element(G.LAYER_4382, kind3_95393))) {
(void)({ const Value t236366 = get(m3_95395, NM(49), SITE(151241)); set(self, NM(3650), t236366, SITE(151242)); t236366; });
}
(void)({ const Value t236369 = ({ const Value t236367 = self; ({ const Value t236368[] = {get(m3_95395, NM(49), SITE(151243))}; invoke(t236367, NM(3641), SITE(151244), t236368, uint32_t(1)); }); }); ({ const Value t236370[] = {Value(function(w16402, "", 1, {b_95396, m3_95395, self}, 2))}; invoke(t236369, NM(1217), SITE(151245), t236370, uint32_t(1)); }); });
co_return b_95396;
}
Value w16400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143820
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95595 = c[0]; 
return Value((({ double t237713 = ({ Value t237711 = ({ const Value t237709[] = {e_95595, TX(52), TX(1906), TX(54), TX(2024), TX(14014)}; call(G.at12_4388, undefined, t237709, uint32_t(6)); }); (num(t237711) * num(({ const Value t237710[] = {e_95595, Value(13.5), Value(19.0)}; call(G.hours_4389, undefined, t237710, uint32_t(3)); }))); }); (t237713 * num(({ const Value t237712[] = {get(e_95595, NM(104), SITE(151955)), Value(20.0), Value(26.0)}; call(G.up3_4386, undefined, t237712, uint32_t(3)); }))); }) * 0.4));
}
// function 143852
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95628 = c[0]; 
return Value(({ double t237926 = ({ double t237924 = ({ Value t237922 = ({ const Value t237919[] = {e_95628, TX(1875), TX(7274), TX(14055)}; call(G.at12_4388, undefined, t237919, uint32_t(4)); }); (num(t237922) * num(({ const Value t237920 = e_95628; ({ const Value t237921[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t237920, NM(395), SITE(152061), t237921, uint32_t(3)); }); }))); }); (t237924 * num(({ Value t237923 = get(e_95628, NM(326), SITE(152062)); add(t237923, Value((0.5 * num(get(e_95628, NM(3658), SITE(152063)))))); }))); }); (t237926 * num(({ const Value t237925[] = {get(e_95628, NM(104), SITE(152064)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237925, uint32_t(3)); }))); }));
}
// function 143899
Value w16632(const Call& c) { Globals& G = *now_; (void)c;     Value e_95663 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t237986[] = {e_95663}; call(G.warm14_4403, undefined, t237986, uint32_t(1)); })))));
}
// function 144947
Value w16887(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96219 = c.fn->held_()[0]; const Value what_96213 = c.fn->held_()[1];  Value k2_96225 = c[0]; 
return Value((less(lengthOf(all6_96219, SITE(154119)), Value(2.0), 0) || !equal(k2_96225, ({ Value t240591; t240591 = ({ const Value t240592 = get(self, NM(1890), SITE(154120)); if (t240592.none()) goto L240590; element(t240592, what_96213); }); L240590: t240591; }))));
}
// D9 145372
Value f16940(Value s2_96392, Value c2_96379) { 
Value d_96393 = ({ const Value t241266 = c2_96379; ({ const Value t241267[] = {Value(0.4)}; invoke(t241266, NM(3634), SITE(154810), t241267, uint32_t(1)); }); });
(void)({ const Value t241268 = s2_96392; set(get(d_96393, NM(3635), SITE(154811)), NM(495), t241268, SITE(154812)); t241268; });
return d_96393;
}
// function 146246
Value w17032(const Call& c) { (void)c;   const Value n3_96797 = c.fn->held_()[0];  const Value t242529 = listOf(c[0]); Value c2_96798 = element(t242529, 1.0); 
return Value(equal(({ const Value t242530 = element(c2_96798, 5.0); truthy(t242530) ? t242530 : Value(0.0); }), n3_96797));
}
// rolls 146609
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97019 = ({ Value t243113 = G.ART_1313; element(t243113, get(self, NM(110), SITE(156389))); }); Value ax2_97020 = get(A3_97019, NM(580), SITE(156390)); Value d_97021 = get(get(self, NM(1983), SITE(156391)), NM(1842), SITE(156392));
if (equal(get(get(self, NM(1983), SITE(156393)), NM(56), SITE(156394)), TX(8788))) {
return Value(array());
}
return ({ const Value t243114 = ax2_97020; ({ const Value t243115[] = {Value(function(w17122, "", 2, {d_97021, ax2_97020}, 2))}; invoke(t243114, NM(52), SITE(156395), t243115, uint32_t(1)); }); });
}
// feel 149051
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98320 = c[0]; Value dt_98321 = c[1]; Value pedal2_98322 = c[2]; Value brakes2_98323 = c[3]; 
double f3_98324 = Jmin(1.0, (num(dt_98321) * 7.0));
if ((({ Value t246677 = get(self, NM(1198), SITE(159516)); equal(t246677, ({ 0.0; undefined; })); }) || less(dt_98321, Value(0.5), 1))) {
{
(void)({ const Value t246678 = v_98320; set(self, NM(1198), t246678, SITE(159517)); t246678; });
(void)({ const Value t246679 = pedal2_98322; set(self, NM(3786), t246679, SITE(159518)); t246679; });
(void)({ const double t246680 = 0.0; set(self, NM(470), Value(t246680), SITE(159519)); t246680; });
return undefined;
}
}
(void)({ const Value t246681 = self; const Value t246683 = get(t246681, NM(95), SITE(159520)); const Value t246684 = add(t246683, Value((({ Value t246686 = ({ const Value t246685[] = {Value(((num(v_98320) - num(get(self, NM(1198), SITE(159521)))) / num(dt_98321))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4508, undefined, t246685, uint32_t(3)); }); (num(t246686) - num(get(self, NM(95), SITE(159522)))); }) * f3_98324))); set(t246681, NM(95), t246684, SITE(159523)); t246684; });
(void)({ const Value t246687 = self; const Value t246689 = get(t246687, NM(3786), SITE(159524)); const Value t246690 = add(t246689, Value(((num(pedal2_98322) - num(get(self, NM(3786), SITE(159525)))) * f3_98324))); set(t246687, NM(3786), t246690, SITE(159526)); t246690; });
(void)({ const Value t246691 = v_98320; set(self, NM(1198), t246691, SITE(159527)); t246691; });
(void)({ const Value t246692 = (less(brakes2_98323, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159528)), dt_98321)); set(self, NM(470), t246692, SITE(159529)); t246692; });
if (less(get(self, NM(470), SITE(159530)), Value(0.3), 0)) {
return undefined;
}
Value M7_98325 = get(self, NM(1300), SITE(159531)); double w_98326 = Jmin(1.0, (num(dt_98321) * 0.5)); double p_98327 = ({ Value t246693 = get(self, NM(3786), SITE(159532)); (num(t246693) - num(get(M7_98325, NM(221), SITE(159533)))); }); double a2_98328 = ({ Value t246694 = get(self, NM(95), SITE(159534)); (num(t246694) - num(get(M7_98325, NM(95), SITE(159535)))); });
(void)({ const Value t246695 = M7_98325; const Value t246697 = get(t246695, NM(221), SITE(159536)); const Value t246698 = add(t246697, Value((p_98327 * w_98326))); set(t246695, NM(221), t246698, SITE(159537)); t246698; });
(void)({ const Value t246699 = M7_98325; const Value t246701 = get(t246699, NM(95), SITE(159538)); const Value t246702 = add(t246701, Value((a2_98328 * w_98326))); set(t246699, NM(95), t246702, SITE(159539)); t246702; });
(void)({ const Value t246703 = M7_98325; const Value t246705 = get(t246703, NM(3788), SITE(159540)); const Value t246706 = add(t246705, Value((((p_98327 * p_98327) - num(get(M7_98325, NM(3788), SITE(159541)))) * w_98326))); set(t246703, NM(3788), t246706, SITE(159542)); t246706; });
(void)({ const Value t246707 = M7_98325; const Value t246709 = get(t246707, NM(2329), SITE(159543)); const Value t246710 = add(t246709, Value((((p_98327 * a2_98328) - num(get(M7_98325, NM(2329), SITE(159544)))) * w_98326))); set(t246707, NM(2329), t246710, SITE(159545)); t246710; });
Value k_98329 = ({ const Value t246711[] = {Value(({ Value t246715 = ({ Value t246713 = get(M7_98325, NM(2329), SITE(159546)); add(t246713, Value(({ double t246712 = G.LITTLE_4512; (t246712 * num(get(self, NM(2859), SITE(159547)))); }))); }); (num(t246715) / num(({ Value t246714 = get(M7_98325, NM(3788), SITE(159548)); add(t246714, Value(G.LITTLE_4512)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4508, undefined, t246711, uint32_t(3)); });
(void)({ const Value t246716 = self; const Value t246718 = get(t246716, NM(2859), SITE(159549)); const Value t246719 = add(t246718, Value(({ double t246720 = (num(k_98329) - num(get(self, NM(2859), SITE(159550)))); (t246720 * Jmin(1.0, (num(dt_98321) * 4.0))); }))); set(t246716, NM(2859), t246719, SITE(159551)); t246719; });
(void)({ const Value t246724 = ({ const Value t246721[] = {Value(({ Value t246723 = get(M7_98325, NM(95), SITE(159552)); (num(t246723) - ({ Value t246722 = get(self, NM(2859), SITE(159553)); (num(t246722) * num(get(M7_98325, NM(221), SITE(159554)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4508, undefined, t246721, uint32_t(3)); }); set(self, NM(3787), t246724, SITE(159555)); t246724; });
return undefined;
}
// need3 150128
Value f17456(Value L3_98792, double air_98796, Value x_98628) { 
return ({ const Value t248414 = L3_98792; ({ const Value t248415[] = {Value(function(w17457, "", 2, {Value(air_98796), x_98628}, 2)), Value((-air_98796))}; invoke(t248414, NM(498), SITE(161645), t248415, uint32_t(2)); }); });
}
// ask 151462
Value w17547(const Call& c) { (void)c;      
return listed({TX(14359), listed({listed({TX(9), TX(14360), TX(14361)}), listed({TX(14362), TX(14363), TX(14364)})})});
}
// then 151463
Value w17548(const Call& c) { (void)c;     Value x_99037 = c[0]; Value k_99038 = c[1]; 
return (equal(k_99038, TX(9)) ? listed({listed({TX(1392), TX(14365)}), listed({TX(2), TX(14366)})}) : listed({listed({TX(1392), TX(14365)}), listed({TX(2), TX(14367)})}));
}
// act 151492
Value w17556(const Call& c) { (void)c;     Value x_99047 = c[0]; Value k_99048 = c[1]; Value D9_99049 = c[2]; 
if (equal(k_99048, TX(3930))) {
{
(void)({ const double t249165 = 1.0; set(get(x_99047, NM(181), SITE(162277)), NM(1739), Value(t249165), SITE(162278)); t249165; });
(void)({ const Value t249166 = D9_99049; ({ const Value t249167[] = {get(x_99047, NM(77), SITE(162279)), Value((-2.0)), TX(2768)}; invoke(t249166, NM(861), SITE(162280), t249167, uint32_t(3)); }); });
(void)({ const Value t249168 = D9_99049; ({ const Value t249169[] = {get(x_99047, NM(77), SITE(162281)), TX(14399), TX(14400)}; invoke(t249168, NM(934), SITE(162282), t249169, uint32_t(3)); }); });
}
}
return undefined;
}
// none 151767
Value w17638(const Call& c) { (void)c;      
return TX(14763);
}
// tease 151946
Value w17701(const Call& c) { (void)c;      
return TX(14951);
}
// only 151973
Value w17708(const Call& c) { (void)c;     Value x_99183 = c[0]; 
return Value(equal(get(get(x_99183, NM(181), SITE(162403)), NM(445), SITE(162404)), TX(2957)));
}
// a 152682
Value w17852(const Call& c) { Globals& G = *now_; (void)c;     Value i_99366 = c[0]; 
return ({ Value t249432 = (truthy(({ const Value t249428 = regex(TX(15330), ""); ({ const Value t249429[] = {({ const Value t249430[] = {i_99366}; call(G.carName_4616, undefined, t249430, uint32_t(1)); })}; invoke(t249428, NM(210), SITE(162659), t249429, uint32_t(1)); }); })) ? TX(15325) : TX(15326)); add(t249432, ({ const Value t249431[] = {i_99366}; call(G.carName_4616, undefined, t249431, uint32_t(1)); })); });
}
// whose 152720
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value i_99370 = c[0]; Value f3_99371 = c[1]; 
return (truthy(({ const Value t249437 = listed({TX(2744), TX(2745)}); ({ const Value t249438[] = {get(element(G.FAULTS_4632, f3_99371), NM(1783), SITE(162662))}; invoke(t249437, NM(277), SITE(162663), t249438, uint32_t(1)); }); })) ? ({ const Value t249435[] = {i_99370}; call(G.engineOf_88, undefined, t249435, uint32_t(1)); }) : ({ const Value t249436[] = {i_99370}; call(G.bodyOf_87, undefined, t249436, uint32_t(1)); }));
}
// shortK 152928
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value i_99452 = c[0]; 
return Value((truthy(element(G.T3_4615, i_99452)) ? (1.0 - ({ double t249587 = ({ double t249586 = G.SHORT4_4701; (t249586 / (num(element(get(element(G.T3_4615, i_99452), NM(1856), SITE(162775)), 2.0)) / 3.6)); }); (t249587 / num(element(get(element(G.T3_4615, i_99452), NM(1855), SITE(162776)), 2.0))); })) : 1.0));
}
// few 153431
Value w17992(const Call& c) { (void)c;     Value s2_99615 = c[0]; Value t249903 = c[1]; if (t249903.undef()) t249903 = Value(4.0); Value n3_99616 = t249903; 
return made(SHAPE(2463), {TX(3168), n3_99616, glue({TX(15363), n3_99616, TX(15364)})});
}
// part 153952
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99834 = c[0]; Value id_99835 = c[1]; Value k_99836 = c[2]; 
(void)({ const Value t250566[] = {s2_99834}; call(G.free2_4787, undefined, t250566, uint32_t(1)); });
(void)({ const Value t250567[] = {Value(!truthy(({ Value t250569; t250569 = ({ const Value t250571 = ({ const Value t250570[] = {s2_99834, id_99835}; call(G.own7_4714, undefined, t250570, uint32_t(2)); }); if (t250571.none()) goto L250568; get(t250571, NM(1923), SITE(163507)); }); L250568: t250569; }))), TX(15500)}; call(G.need2_4786, undefined, t250567, uint32_t(2)); });
Value c2_99837 = ({ const Value t250572[] = {s2_99834, id_99835}; call(G.own7_4714, undefined, t250572, uint32_t(2)); }); Value p_99838 = ({ const Value t250573 = element(G.PARTS2_4791, k_99836); ({ const Value t250574[] = {({ Value t250576; t250576 = ({ const Value t250577 = c2_99837; if (t250577.none()) goto L250575; get(t250577, NM(110), SITE(163508)); }); L250575: t250576; })}; invoke(t250573, NM(477), SITE(163509), t250574, uint32_t(1)); }); });
(void)({ const Value t250578[] = {({ const Value t250582 = ({ const Value t250579 = c2_99837; !truthy(t250579) ? t250579 : Value(!truthy(element(get(c2_99837, NM(531), SITE(163510)), k_99836))); }); !truthy(t250582) ? t250582 : ({ const Value t250580 = element(G.PARTS2_4791, k_99836); ({ const Value t250581[] = {get(c2_99837, NM(110), SITE(163511))}; invoke(t250580, NM(2745), SITE(163512), t250581, uint32_t(1)); }); }); }), TX(15486)}; call(G.need2_4786, undefined, t250578, uint32_t(2)); });
(void)({ const Value t250583[] = {s2_99834, p_99838}; call(G.cash_4789, undefined, t250583, uint32_t(2)); });
(void)f4979(s2_99834, Value((-num(p_99838))), TX(2912));
(void)({ const double t250584 = 1.0; put(get(c2_99837, NM(531), SITE(163513)), k_99836, Value(t250584)); t250584; });
if (equal(k_99836, TX(4509))) {
(void)({ const double t250585 = 5.0; set(c2_99837, NM(673), Value(t250585), SITE(163514)); t250585; });
}
return undefined;
}
// rescue 154032
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99869 = c[0]; 
(void)({ const Value t250706[] = {s2_99869}; call(G.free2_4787, undefined, t250706, uint32_t(1)); });
(void)({ const Value t250707[] = {Value(less(get(s2_99869, NM(883), SITE(163569)), Value(0.0), 0)), TX(15517)}; call(G.need2_4786, undefined, t250707, uint32_t(2)); });
double v_99870 = ((-num(get(s2_99869, NM(883), SITE(163570)))) + 500.0);
(void)({ const Value t250713 = ({ Obj* t250708 = object(3); copyInto(t250708, get(s2_99869, NM(1954), SITE(163571))); t250708->put(NM(12), add(({ const Value t250712 = ({ Value t250710; t250710 = ({ const Value t250711 = get(s2_99869, NM(1954), SITE(163572)); if (t250711.none()) goto L250709; get(t250711, NM(12), SITE(163573)); }); L250709: t250710; }); truthy(t250712) ? t250712 : Value(0.0); }), Value(Jround((v_99870 * 1.12))))); t250708->put(NM(1198), Value(v_99870)); Value{t250708}; }); set(s2_99869, NM(1954), t250713, SITE(163574)); t250713; });
(void)f4979(s2_99869, Value(v_99870), TX(3016));
(void)({ const Value t250714[] = {s2_99869, glue({({ const Value t250715[] = {Value(v_99870)}; call(G.money_4599, undefined, t250715, uint32_t(1)); }), TX(15518)}), TX(2747)}; call(G.note_4676, undefined, t250714, uint32_t(3)); });
return undefined;
}
// nosponsor 154074
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99882 = c[0]; 
(void)({ const Value t250770[] = {s2_99882}; call(G.free2_4787, undefined, t250770, uint32_t(1)); });
(void)({ const Value t250771 = Value(array()); set(s2_99882, NM(1921), t250771, SITE(163622)); t250771; });
return undefined;
}
// function 155594
Value w18275(const Call& c) { (void)c;   const Value s2_100146 = c.fn->held_()[0]; const Value x_100164 = c.fn->held_()[1];  Value r_100165 = c[0]; 
return f5084(s2_100146, get(x_100164, NM(135), SITE(164486)), r_100165);
}
// function 155679
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100271 = c[0]; 
return ({ const Value t252231[] = {c3_100271}; call(G.winterCar_4838, undefined, t252231, uint32_t(1)); });
}
// function 155710
Value w18354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value p_100323 = c[0]; 
return ({ const Value t252567[] = {get(element(G.PARTS2_4791, p_100323), NM(64), SITE(165354)), listed({TX(2490), get(c2_100279, NM(49), SITE(165355)), p_100323}), made(SHAPE(2528), {({ const Value t252568 = element(G.PARTS2_4791, p_100323); ({ const Value t252569[] = {get(c2_100279, NM(110), SITE(165356))}; invoke(t252568, NM(477), SITE(165357), t252569, uint32_t(1)); }); }), get(element(G.PARTS2_4791, p_100323), NM(476), SITE(165358))})}; call(G.ch_4856, undefined, t252567, uint32_t(3)); });
}
// function 155756
Value w18379(const Call& c) { (void)c;     Value x_100372 = c[0]; Value y_100373 = c[1]; 
return Value(({ Value t252750 = get(x_100372, NM(517), SITE(165556)); (num(t252750) - num(get(y_100373, NM(517), SITE(165557)))); }));
}
// function 155756
Value w18381(const Call& c) { (void)c;     Value h4_100375 = c[0]; 
return get(h4_100375, NM(263), SITE(165573));
}
// table 155766
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100385 = c[0]; 
return made(SHAPE(2543), {TX(663), TX(3644), TX(16099), G.SCREENS_4859, ({ const Value t252801 = ({ const Value t252799 = global(NM(50), SITE(165624)); ({ const Value t252800[] = {G.CLASSES_4646}; invoke(t252799, NM(442), SITE(165625), t252800, uint32_t(1)); }); }); ({ const Value t252802[] = {Value(function(w18389, "", 1, {s2_100385}, 2))}; invoke(t252801, NM(16), SITE(165626), t252802, uint32_t(1)); }); }), listed({made(SHAPE(704), {TX(16100), (truthy(lengthOf(get(s2_100385, NM(2032), SITE(165630)), SITE(165631))) ? add(({ const Value t252805 = ({ const Value t252803 = get(s2_100385, NM(2032), SITE(165627)); ({ const Value t252804[] = {Value(function(w18391, "", 1, {}, 2))}; invoke(t252803, NM(16), SITE(165628), t252804, uint32_t(1)); }); }); ({ const Value t252806[] = {TX(2755)}; invoke(t252805, NM(17), SITE(165629), t252806, uint32_t(1)); }); }), TX(2794)) : TX(16101)), Value(array())}), made(SHAPE(704), {TX(16102), ({ const Value t252813 = ({ const Value t252811 = ({ const Value t252809 = ({ const Value t252807 = global(NM(50), SITE(165632)); ({ const Value t252808[] = {get(s2_100385, NM(1010), SITE(165633))}; invoke(t252807, NM(51), SITE(165634), t252808, uint32_t(1)); }); }); ({ const Value t252810[] = {Value(function(w18392, "", 1, {}, 2))}; invoke(t252809, NM(16), SITE(165635), t252810, uint32_t(1)); }); }); ({ const Value t252812[] = {TX(2755)}; invoke(t252811, NM(17), SITE(165636), t252812, uint32_t(1)); }); }); truthy(t252813) ? t252813 : TX(16101); }), Value(array())})})});
}
// tune 156046
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_100527 = c[0]; 
Value r_100528 = get(get(get(self, NM(3520), SITE(166159)), NM(598), SITE(166160)), NM(1781), SITE(166161)); Value c2_100529 = get(r_100528, NM(928), SITE(166162)); Value s2_100530 = ({ const Value t253275 = get(c2_100529, NM(179), SITE(166163)); truthy(t253275) ? t253275 : Value(object()); }); Value x_100531 = get(c2_100529, NM(2112), SITE(166164));
return ({ Obj* t253276 = object(7); copyInto(t253276, fresh4_100527); t253276->put(NM(1908), ({ const Value t253277 = get(s2_100530, NM(1908), SITE(166165)); !t253277.none() ? t253277 : Value(1.0); })); t253276->put(NM(2046), ({ const Value t253278 = get(s2_100530, NM(2046), SITE(166166)); !t253278.none() ? t253278 : Value(0.0); })); t253276->put(NM(2132), element(get(x_100531, NM(2132), SITE(166167)), 0.0)); t253276->put(NM(747), get(c2_100529, NM(747), SITE(166168))); t253276->put(NM(299), get(c2_100529, NM(299), SITE(166169))); copyInto(t253276, (truthy(({ const Value t253281 = get(r_100528, NM(412), SITE(166171)); !truthy(t253281) ? t253281 : Value(!truthy(get(r_100528, NM(1959), SITE(166172)))); })) ? made(SHAPE(2417), {({ const Value t253279 = self; ({ const Value t253280[] = {r_100528}; invoke(t253279, NM(441), SITE(166170), t253280, uint32_t(1)); }); })}) : Value(object()))); Value{t253276}; });
}
// function 156769
Value w18521(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100668 = c.fn->held_()[0];  Value p_100669 = c[0]; 
(void)({ const Value t253605[] = {p_100669, (truthy(get(get(c2_100668, NM(77), SITE(166592)), NM(379), SITE(166593))) ? made(SHAPE(1409), {Value(1.0)}) : made(SHAPE(1185), {listed({TX(16199), TX(16200)})}))}; call(G.basket_1542, undefined, t253605, uint32_t(2)); });
if (!truthy(get(get(c2_100668, NM(77), SITE(166594)), NM(3909), SITE(166595)))) {
(void)({ const Value t253606 = p_100669; ({ const Value t253607[] = {Value(0.02), Value(0.1), Value(function(w18522, "", 1, {c2_100668}, 2))}; invoke(t253606, NM(431), SITE(166596), t253607, uint32_t(3)); }); });
}
(void)({ const Value t253608 = p_100669; ({ const Value t253609[] = {TX(16201), TX(16202)}; invoke(t253608, NM(217), SITE(166597), t253609, uint32_t(2)); }); });
if (truthy(get(get(c2_100668, NM(77), SITE(166598)), NM(479), SITE(166599)))) {
{ Box* n3_100671 = box(Value(0.0));
for (bool t253610 = false;; t253610 = true) { if (t253610) { n3_100671 = box(n3_100671->v); (n3_100671->v = Value((num(n3_100671->v) + 1.0)));
 } if (!less(n3_100671->v, Value(34.0), 0)) break;
{
double q2_100672 = Jmod((num(n3_100671->v) * 0.618), 1.0); double u_100673 = Jmod(((num(n3_100671->v) * 0.377) + 0.1), 1.0); double e_100674 = (0.2 + ((0.5 * q2_100672) * q2_100672));
(void)({ const Value t253611 = p_100669; ({ const Value t253612[] = {Value((0.5 + (0.4 * u_100673))), Value(function(w18523, "", 1, {Value(e_100674), Value(u_100673), Value(q2_100672), Value(reinterpret_cast<uint64_t>(n3_100671), 0), c2_100668}, 2))}; invoke(t253611, NM(982), SITE(166600), t253612, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100668, NM(77), SITE(166601)), NM(3909), SITE(166602))) && !truthy(get(get(c2_100668, NM(77), SITE(166603)), NM(3910), SITE(166604))))) {
{
double f3_100676 = Jmod((num(get(c2_100668, NM(122), SITE(166605))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100668, NM(122), SITE(166606))), 14.0) < 11.0)) {
(void)({ const Value t253613 = p_100669; ({ const Value t253614[] = {TX(1391), Value((0.74 + (f3_100676 * 0.1))), Value((0.24 + (f3_100676 * 0.25))), Value((0.09 + (f3_100676 * 0.05))), glue({TX(16203), Value((0.8 * (1.0 - f3_100676))), TX(21)})}; invoke(t253613, NM(122), SITE(166607), t253614, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lift 157416
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4982;
}
// function 157477
Value w18653(const Call& c) { (void)c;     Value p2_100960 = c[0]; 
(void)({ const Value t254275 = p2_100960; ({ const Value t254276[] = {TX(16238), TX(16239)}; invoke(t254275, NM(217), SITE(167255), t254276, uint32_t(2)); }); });
{ double n3_100961 = 0.0;
for (; (n3_100961 < 7.0); (n3_100961 = (n3_100961 + 1.0))) {
(void)({ const Value t254278 = p2_100960; ({ const Value t254279[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_100961 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_100961 * 0.034)))})}), TX(16240), Value(0.008)}; invoke(t254278, NM(183), SITE(167256), t254279, uint32_t(3)); }); });
} }
return undefined;
}
// function 158251
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101171 = c[0]; 
if (truthy(({ const Value t254900 = get(c2_101171, NM(336), SITE(167661)); truthy(t254900) ? t254900 : Value(!truthy(get(get(c2_101171, NM(630), SITE(167662)), NM(642), SITE(167663)))); }))) {
return undefined;
}
double a2_101172 = (std::sin((num(get(c2_101171, NM(122), SITE(167664))) * 0.8)) * 0.012);
(void)({ const Value t254901[] = {get(c2_101171, NM(221), SITE(167665)), c2_101171, Value((num(element(get(get(c2_101171, NM(630), SITE(167666)), NM(879), SITE(167667)), 0.0)) - 0.02)), Value(2.62), Value(a2_101172), get(c2_101171, NM(122), SITE(167668))}; call(G.block5_4987, undefined, t254901, uint32_t(6)); });
return undefined;
}
// function 158483
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101286 = c[0]; 
const Value t255096 = c2_101286; needObject(t255096); Value P14_101287 = get(t255096, NM(630), SITE(167818)); double x_101288 = (num(get(get(get(P14_101287, NM(53), SITE(167819)), NM(2203), SITE(167820)), NM(7), SITE(167821))) - 0.1); Value w_101289 = ({ const Value t255097[] = {TX(2878), get(P14_101287, NM(447), SITE(167822)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255097, uint32_t(3)); });
(void)({ const Value t255100 = ({ const Value t255098 = w_101289; ({ const Value t255099[] = {Value(x_101288), Value(1.0)}; invoke(t255098, NM(916), SITE(167823), t255099, uint32_t(2)); }); }); ({ const Value t255101[] = {Value(1.0)}; invoke(t255100, NM(641), SITE(167824), t255101, uint32_t(1)); }); });
Value t0_101290 = get(w_101289, NM(122), SITE(167825));
(void)({ const Value t255110 = ({ const Value t255108 = ({ const Value t255106 = ({ const Value t255104 = ({ const Value t255102 = w_101289; ({ const Value t255103[] = {TX(470), Value(1.4), made(SHAPE(879), {made(SHAPE(2577), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255102, NM(920), SITE(167826), t255103, uint32_t(3)); }); }); ({ const Value t255105[] = {TX(925), Value(2.6), made(SHAPE(879), {made(SHAPE(2577), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255104, NM(920), SITE(167827), t255105, uint32_t(3)); }); }); ({ const Value t255107[] = {TX(988), Value(1.4)}; invoke(t255106, NM(920), SITE(167828), t255107, uint32_t(2)); }); }); ({ const Value t255109[] = {get(P14_101287, NM(447), SITE(167829)), Value(1.0)}; invoke(t255108, NM(916), SITE(167830), t255109, uint32_t(2)); }); }); invoke(t255110, NM(75), SITE(167831), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101289, NM(122), SITE(167832)), listed({listed({add(t0_101290, Value(3.2)), TX(2878), TX(16359)})}), listed({listed({add(t0_101290, Value(4.0)), TX(4401), Value((-8.0))})}), Value(function(w18763, "at", 1, {w_101289, t0_101290, Value(x_101288)}, 2))});
}
// shell4 159343
Value w18916(const Call& c) { (void)c;     Value p_101554 = c[0]; 
(void)({ const Value t255904 = p_101554; ({ const Value t255905[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4023)}; invoke(t255904, NM(126), SITE(168431), t255905, uint32_t(5)); }); });
(void)({ const Value t255906 = p_101554; ({ const Value t255907[] = {Value(0.1), Value(0.09), Value(function(w18917, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t255906, NM(431), SITE(168432), t255907, uint32_t(6)); }); });
(void)({ const Value t255908 = p_101554; ({ const Value t255909[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4223), Value(0.006)}; invoke(t255908, NM(183), SITE(168433), t255909, uint32_t(3)); }); });
(void)({ const Value t255910 = p_101554; ({ const Value t255911[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4223), Value(0.006)}; invoke(t255910, NM(183), SITE(168434), t255911, uint32_t(3)); }); });
(void)({ const Value t255912 = p_101554; ({ const Value t255913[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4221), Value(1.0), Value(0.004)}; invoke(t255912, NM(126), SITE(168435), t255913, uint32_t(7)); }); });
(void)({ const Value t255914 = p_101554; ({ const Value t255915[] = {TX(4236), Value(0.255), Value(0.063), Value(0.03), TX(4304)}; invoke(t255914, NM(122), SITE(168436), t255915, uint32_t(5)); }); });
(void)({ const Value t255916 = p_101554; ({ const Value t255917[] = {TX(16461), Value(0.255), Value(0.034), Value(0.024), TX(4304)}; invoke(t255916, NM(122), SITE(168437), t255917, uint32_t(5)); }); });
return undefined;
}
// inside10 159773
Value w18934(const Call& c) { (void)c;     Value f3_101610 = c[0]; 
return Value(function(w18935, "", 1, {f3_101610}, 2));
}
// function 159984
Value w18974(const Call& c) { (void)c;     Value q2_101698 = c[0]; 
return Value((equal(element(q2_101698, 2.0), TX(2743)) || equal(element(q2_101698, 2.0), TX(4077))));
}
// function 160130
Value w19018(const Call& c) { (void)c;   const Value when_101813 = c.fn->held_()[0];  Value q2_101815 = c[0]; 
return ({ const bool t256707 = !equal(({ Value t256703; t256703 = ({ const Value t256704 = get(q2_101815, NM(425), SITE(169003)); if (t256704.none()) goto L256702; get(t256704, NM(56), SITE(169004)); }); L256702: t256703; }), TX(1285)); !t256707 ? Value(t256707) : ({ const bool t256706 = !truthy(when_101813); t256706 ? Value(t256706) : ({ const Value t256705[] = {q2_101815}; call(when_101813, undefined, t256705, uint32_t(1)); }); }); });
}
// function 160321
Value w19045(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101873 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101874 = c[0]; 
(void)({ const Value t256865 = p3_101874; ({ const Value t256866[] = {TX(16558), TX(1710), Value(0.0)}; invoke(t256865, NM(217), SITE(169085), t256866, uint32_t(3)); }); });
(void)({ const Value t256867 = p3_101874; ({ const Value t256868[] = {TX(16559), ({ Value t256869 = listed({TX(4133), TX(217), TX(4144), TX(1630), TX(1738), TX(4134), TX(3845)}); element(t256869, n3_101873->v); }), G.INK13_5082, Value(0.006)}; invoke(t256867, NM(217), SITE(169086), t256868, uint32_t(4)); }); });
(void)({ const Value t256870 = p3_101874; ({ const Value t256871[] = {TX(16560), (equal(n3_101873->v, Value(4.0)) ? TX(16561) : TX(1724)), Value(0.0)}; invoke(t256870, NM(217), SITE(169087), t256871, uint32_t(3)); }); });
(void)({ const Value t256872 = p3_101874; ({ const Value t256873[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4496), Value(0.008)}; invoke(t256872, NM(183), SITE(169088), t256873, uint32_t(3)); }); });
if (equal(n3_101873->v, Value(4.0))) {
(void)({ const Value t256874 = p3_101874; ({ const Value t256875[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t256874, NM(183), SITE(169089), t256875, uint32_t(3)); }); });
}
return undefined;
}
// plan 160474
Value w19070(const Call& c) { (void)c;     Value i_101924 = c[0]; Value wide4_101925 = c[1]; Value G16_101926 = c[2]; 
return made(SHAPE(1566), {Value(array()), Value(object()), get(G16_101926, NM(128), SITE(169209)), Value((num(get(G16_101926, NM(534), SITE(169210))) - 0.3)), add(get(G16_101926, NM(532), SITE(169211)), Value(0.3)), add(get(G16_101926, NM(532), SITE(169212)), Value(1.2)), Value((num(get(G16_101926, NM(534), SITE(169213))) - 0.02))});
}
// onseat 160859
Value w19141(const Call& c) { (void)c;     Value p_102128 = c[0]; Value x_102129 = c[1]; Value y_102130 = c[2]; Value bottle2_102131 = c[3]; 
(void)({ const Value t257519 = p_102128; ({ const Value t257520[] = {Value((num(x_102129) - 0.9)), Value((num(y_102130) - 0.7)), Value(1.8), Value(1.4), TX(3772), Value(0.0)}; invoke(t257519, NM(126), SITE(169477), t257520, uint32_t(6)); }); });
(void)({ const Value t257521 = p_102128; ({ const Value t257522[] = {x_102129, y_102130, Value(function(w19142, "", 1, {bottle2_102131}, 2))}; invoke(t257521, NM(431), SITE(169478), t257522, uint32_t(3)); }); });
return undefined;
}
// at 162260
Value w19225(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102356 = c.fn->held_()[0]; const Value x02_102354 = c.fn->held_()[1]; const Value x12_102355 = c.fn->held_()[2];  Value t_102357 = c[0]; 
bool back5_102358 = less(t_102357, Value((num(get(w_102356, NM(122), SITE(169738))) - 3.4)), 1); Value u_102359 = (back5_102358 ? Value((1.0 - num(({ const Value t257900[] = {Value((((num(t_102357) - num(get(w_102356, NM(122), SITE(169739)))) + 3.4) / 1.2))}; call(G.clamp41_5164, undefined, t257900, uint32_t(1)); })))) : ({ const Value t257901[] = {Value(((num(t_102357) - 0.8) / 1.2))}; call(G.clamp41_5164, undefined, t257901, uint32_t(1)); })); Value x_102360 = ({ const Value t257902[] = {add(x02_102354, Value(0.2)), x12_102355, u_102359}; call(G.mix28_5165, undefined, t257902, uint32_t(3)); }); bool sit2_102361 = (!back5_102358 && less(t_102357, Value(2.0), 1));
return made(SHAPE(2622), {({ const Value t257903 = w_102356; ({ const Value t257904[] = {t_102357}; invoke(t257903, NM(53), SITE(169740), t257904, uint32_t(1)); }); }), made(SHAPE(2623), {Value(1.0)}), listed({Value(function(w19226, "", 1, {x_102360, t_102357, Value(sit2_102361), u_102359, Value(back5_102358)}, 2))})});
}
// at 162446
Value w19281(const Call& c) { (void)c;   const Value h4_102521 = c.fn->held_()[0]; const Value g_102520 = c.fn->held_()[1];  Value t_102524 = c[0]; 
return made(SHAPE(2585), {({ const Value t258359 = h4_102521; ({ const Value t258360[] = {t_102524}; invoke(t258359, NM(53), SITE(170103), t258360, uint32_t(1)); }); }), listed({({ const Value t258361 = g_102520; ({ const Value t258362[] = {t_102524}; invoke(t258361, NM(53), SITE(170104), t258362, uint32_t(1)); }); })})});
}
// function 163868
Value w19499(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103157 = c[0]; 
return ({ const Value t260508[] = {p3_103157}; call(G.brick_1554, undefined, t260508, uint32_t(1)); });
}
// S24 164095
Value w19554(const Call& c) { Globals& G = *now_; (void)c;     Value t_103266 = c[0]; Value a2_103267 = c[1]; Value b_103268 = c[2]; 
return ({ const Value t260891[] = {Value(({ double t260892 = (num(t_103266) - num(a2_103267)); (t260892 / (num(b_103268) - num(a2_103267))); }))}; call(G.ease21_5225, undefined, t260891, uint32_t(1)); });
}
// function 164734
Value w19654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103511 = c.fn->held_()[0];  Value id_103518 = c[0]; 
(void)({ Value t261377 = get(self, NM(2083), SITE(172946)); ({ const Value t261376 = ({ const Value t261375 = ({ Value t261373; t261373 = ({ const Value t261374 = element(G.BY_5162, id_103518); if (t261374.none()) goto L261372; element(t261374, 3.0); }); L261372: t261373; }); truthy(t261375) ? t261375 : TX(2); }); set(t261377, NM(2312), t261376, SITE(172947)); t261376; }); });
(void)({ Value t261379; t261379 = ({ const Value t261380 = app_103511; const Value t261381 = get(t261380, NM(2281), SITE(172948)); if (t261381.none()) goto L261378; ({ const Value t261382[] = {get(self, NM(509), SITE(172949)), id_103518}; call(t261381, t261380, t261382, uint32_t(2)); }); }); L261378: t261379; });
return undefined;
}
// frame 164801
Value w19665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103530 = c[0]; 
if (truthy(({ const Value t261522 = ({ const bool t261517 = !truthy(get(self, NM(101), SITE(173066))); t261517 ? Value(t261517) : get(global(NM(5), SITE(173067)), NM(950), SITE(173068)); }); truthy(t261522) ? t261522 : ({ Value t261519; t261519 = ({ const Value t261520 = get(self, NM(3520), SITE(173069)); const Value t261521 = get(t261520, NM(2851), SITE(173070)); if (t261521.none()) goto L261518; call(t261521, t261520, nullptr, uint32_t(0)); }); L261518: t261519; }); }))) {
return undefined;
}
Value w_103531 = ({ const Value t261524 = add(({ const Value t261523 = get(self, NM(854), SITE(173071)); truthy(t261523) ? t261523 : Value(0.0); }), dt_103530); set(self, NM(854), t261524, SITE(173072)); t261524; });
if (less(w_103531, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261525 = 0.0; set(self, NM(854), Value(t261525), SITE(173073)); t261525; });
(void)({ const Value t261526 = get(self, NM(509), SITE(173074)); ({ const Value t261527[] = {w_103531}; invoke(t261526, NM(397), SITE(173075), t261527, uint32_t(1)); }); });
if (truthy(({ const Value t261528 = get(self, NM(101), SITE(173076)); !truthy(t261528) ? t261528 : get(get(self, NM(509), SITE(173077)), NM(336), SITE(173078)); }))) {
(void)({ const Value t261529 = get(self, NM(509), SITE(173079)); invoke(t261529, NM(307), SITE(173080), nullptr, uint32_t(0)); });
}
return undefined;
}
// lamps 164957
Value w19694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103644 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5288, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5288, Value(0.55)})});
}
// sign 165506
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103969 = c[0]; Value n3_103970 = c[1]; 
return ({ const Value t262540[] = {get(c2_103969, NM(122), SITE(173606)), Value(({ double t262541 = G.GLOW2_5321; (t262541 + (num(n3_103970) * 0.16)); })), Value((({ double t262542 = G.GLOW2_5321; (t262542 + (num(n3_103970) * 0.16)); }) + 0.22))}; call(G.st_5283, undefined, t262540, uint32_t(3)); });
}
// put 165663
Value w19787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104047 = c[0]; 
(void)({ const Value t262738 = made(SHAPE(2704), {get(d_104047, NM(2018), SITE(173749)), get(d_104047, NM(1727), SITE(173750)), get(d_104047, NM(1954), SITE(173751)), get(d_104047, NM(3414), SITE(173752))}); set(self, NM(217), t262738, SITE(173753)); t262738; });
(void)({ const Value t262739 = get(d_104047, NM(2148), SITE(173754)); set(self, NM(2148), t262739, SITE(173755)); t262739; });
for (Walk t262740(get(d_104047, NM(2148), SITE(173756))); t262740.next();) { Value s2_104048 = t262740.now();
(void)({ Value t262743 = ({ Value t262741 = get(self, NM(3985), SITE(173759)); element(t262741, get(s2_104048, NM(49), SITE(173760))); }); ({ const Value t262742 = glue({TX(13848), get(s2_104048, NM(64), SITE(173757)), TX(17031), get(s2_104048, NM(1807), SITE(173758)), TX(17032)}); set(t262743, NM(2348), t262742, SITE(173761)); t262742; }); });
}
(void)({ const Value t262745 = ({ const Value t262744 = null; set(self, NM(1269), t262744, SITE(173762)); t262744; }); set(self, NM(101), t262745, SITE(173763)); t262745; });
(void)({ const Value t262746 = null; set(self, NM(1311), t262746, SITE(173764)); t262746; });
(void)({ const double t262747 = 0.0; set(self, NM(122), Value(t262747), SITE(173765)); t262747; });
(void)({ const Value t262748 = Value(object()); set(self, NM(3586), t262748, SITE(173766)); t262748; });
(void)({ const bool t262749 = false; set(self, NM(336), Value(t262749), SITE(173767)); t262749; });
(void)({ const Value t262750 = null; set(self, NM(3993), t262750, SITE(173768)); t262750; });
(void)({ const Value t262751 = made(SHAPE(2702), {TX(17024), null, Value(1.0)}); set(self, NM(1123), t262751, SITE(173769)); t262751; });
(void)({ const Value t262752 = made(SHAPE(2701), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1341), t262752, SITE(173770)); t262752; });
(void)({ const Value t262753 = Value(object()); set(self, NM(3994), t262753, SITE(173771)); t262753; });
(void)({ const Value t262754 = null; set(self, NM(928), t262754, SITE(173772)); t262754; });
(void)({ const bool t262755 = true; set(self, NM(1271), Value(t262755), SITE(173773)); t262755; });
(void)({ const Value t262756 = self; invoke(t262756, NM(1948), SITE(173774), nullptr, uint32_t(0)); });
return undefined;
}
// things 166355
Value w19848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263802 = self; invoke(t263802, NM(193), SITE(174785), nullptr, uint32_t(0)); });
(void)({ const Value t263803 = self; invoke(t263803, NM(1724), SITE(174786), nullptr, uint32_t(0)); });
(void)({ const Value t263804 = self; invoke(t263804, NM(697), SITE(174787), nullptr, uint32_t(0)); });
return undefined;
}
// function 166847
Value w19930(const Call& c) { (void)c;   const Value q2_104659 = c.fn->held_()[0];  Value o2_104666 = c[0]; 
return ({ const Value t264439 = o2_104666; ({ const Value t264440[] = {get(q2_104659, NM(110), SITE(175223)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(674), {get(q2_104659, NM(1019), SITE(175224))})}; invoke(t264439, NM(928), SITE(175225), t264440, uint32_t(5)); }); });
}
// function 166930
Value w19948(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104728 = num(c.fn->held_()[0]); const double H6_104729 = num(c.fn->held_()[1]); const double r_104730 = num(c.fn->held_()[2]); const Value q2_104720 = c.fn->held_()[3]; const Value tip2_104727 = c.fn->held_()[4]; const Value arm3_104721 = c.fn->held_()[5];  Value p3_104734 = c[0]; 
(void)({ const Value t264588 = p3_104734; ({ const Value t264589[] = {Value(W8_104728), Value(0.0), Value(function(w19949, "", 1, {Value(W8_104728), Value(H6_104729), Value(r_104730), q2_104720, tip2_104727, arm3_104721, self}, 2)), Value((((-num(tip2_104727)) * M_PI) / 2.0))}; invoke(t264588, NM(431), SITE(175318), t264589, uint32_t(4)); }); });
return undefined;
}
// cell2 167016
Value w19957(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104756 = c[0]; 
const Value t264676 = listOf(G.CAL_5394); Value x_104757 = element(t264676, 0.0); Value w_104758 = element(t264676, 2.0); double W8_104759 = ((0.92 / 4.0) * num(w_104758)); double H6_104760 = ((1.06 / 5.0) * num(w_104758));
return listed({({ Value t264677 = add(x_104757, Value((0.04 * num(w_104758)))); add(t264677, Value(((Jmod(num(n3_104756), 4.0) + 0.5) * W8_104759))); }), Value(({ double t264680 = ({ Value t264679 = ({ Value t264678 = element(G.CAL_5394, 1.0); add(t264678, Value((1.42 * num(w_104758)))); }); (num(t264679) - (0.32 * num(w_104758))); }); (t264680 - ((double(i32((num(n3_104756) / 4.0)) | i32(0.0)) + 0.5) * H6_104760)); })), Value(W8_104759), Value(H6_104760)});
}
// j 167133
double f19967(double i_104800, Value n3_104791, Value W8_104795) { Globals& G = *now_; 
return (((num(({ const Value t264818[] = {Value(i_104800), n3_104791, Value(7.0)}; call(G.hash_224, undefined, t264818, uint32_t(3)); })) - 0.5) * num(W8_104795)) * 0.12);
}
// garden 167137
Value w19968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104804 = std::ceil(({ Value t264819 = element(G.PANE3_5391, 2.0); (num(t264819) * num(get(self, NM(135), SITE(175478)))); })); double h4_104805 = std::ceil(({ Value t264820 = element(G.PANE3_5391, 3.0); (num(t264820) * num(get(self, NM(135), SITE(175479)))); })); double g_104806 = ({ const double t264821 = (w_104804 / G.ACROSS_5392); set(self, NM(236), Value(t264821), SITE(175480)); t264821; }); Value bare6_104808 = ({ const Value t264822 = f19969(w_104804, h4_104805); set(self, NM(276), t264822, SITE(175481)); t264822; }); Value snow2_104809 = ({ const Value t264823 = f19969(w_104804, h4_104805); set(self, NM(243), t264823, SITE(175482)); t264823; }); Value b_104810 = ({ const Value t264824 = get(G.PLACES7_5330, NM(2921), SITE(175483)); ({ const Value t264825[] = {Value(G.ACROSS_5392)}; invoke(t264824, NM(82), SITE(175484), t264825, uint32_t(1)); }); }); Value W8_104812 = TX(17239);
(void)f19970(bare6_104808, Value(function(w19971, "", 1, {b_104810}, 2)), g_104806, w_104804, h4_104805);
if (truthy(get(get(self, NM(217), SITE(175485)), NM(3153), SITE(175486)))) {
{
Value sky2_104817 = ({ const Value t264826 = f19969(w_104804, h4_104805); set(self, NM(359), t264826, SITE(175487)); t264826; }); Value q2_104818 = ({ const Value t264829 = ({ const Value t264827 = bare6_104808; ({ const Value t264828[] = {TX(19)}; invoke(t264827, NM(41), SITE(175488), t264828, uint32_t(1)); }); }); ({ const Value t264830[] = {Value(0.0), Value(0.0), Value(w_104804), Value(h4_104805)}; invoke(t264829, NM(1038), SITE(175489), t264830, uint32_t(4)); }); }); Value z_104819 = get(q2_104818, NM(626), SITE(175490)); Value tone3_104820 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104821 = 0.0;
for (; (j_104821 < h4_104805); (j_104821 = (j_104821 + 1.0))) {
{
Value row7_104822 = Value(array());
{ double i_104826 = 0.0;
for (; (i_104826 < w_104804); (i_104826 = (i_104826 + 1.0))) {
(void)({ const Value t264833 = row7_104822; ({ const Value t264834[] = {Value((({ double t264835 = (j_104821 * w_104804); (t264835 + i_104826); }) * 4.0))}; invoke(t264833, NM(2), SITE(175491), t264834, uint32_t(1)); }); });
} }
Value lum2_104823 = ({ const Value t264838 = ({ const Value t264836 = row7_104822; ({ const Value t264837[] = {Value(function(w19972, "", 1, {z_104819}, 2))}; invoke(t264836, NM(16), SITE(175492), t264837, uint32_t(1)); }); }); ({ const Value t264839[] = {Value(function(w19973, "", 2, {}, 2))}; invoke(t264838, NM(67), SITE(175493), t264839, uint32_t(1)); }); }); Value top2_104824 = element(lum2_104823, double(i32((w_104804 * 0.97)) | i32(0.0))); Value o_104825 = ({ const Value t264840 = row7_104822; ({ const Value t264841[] = {Value(function(w19974, "", 1, {z_104819, top2_104824}, 2))}; invoke(t264840, NM(355), SITE(175494), t264841, uint32_t(1)); }); });
if ((j_104821 < (h4_104805 * 0.5))) {
{ double c2_104831 = 0.0;
for (; (c2_104831 < 3.0); (c2_104831 = (c2_104831 + 1.0))) {
(void)({ double t264844 = c2_104831; ({ const Value t264843 = element(z_104819, add(o_104825, Value(c2_104831))); put(tone3_104820, Value(t264844), t264843); t264843; }); });
} }
}
for (Walk t264845(row7_104822); t264845.next();) { Value o2_104832 = t264845.now();
{
double far7_104833 = ({ double t264850 = ({ double t264848 = std::fabs(({ Value t264846 = element(z_104819, o2_104832); (num(t264846) - num(element(tone3_104820, 0.0))); })); (t264848 + std::fabs(({ Value t264847 = element(z_104819, add(o2_104832, Value(1.0))); (num(t264847) - num(element(tone3_104820, 1.0))); }))); }); (t264850 + std::fabs(({ Value t264849 = element(z_104819, add(o2_104832, Value(2.0))); (num(t264849) - num(element(tone3_104820, 2.0))); }))); });
(void)({ Value t264853 = add(o2_104832, Value(3.0)); ({ const double t264852 = ((j_104821 < (h4_104805 * 0.62)) ? (num(({ const Value t264851[] = {Value(((far7_104833 - 14.0) / 40.0))}; call(G.clamp49_5387, undefined, t264851, uint32_t(1)); })) * 255.0) : 255.0); put(z_104819, t264853, Value(t264852)); t264852; }); });
}
}
}
} }
(void)({ const Value t264856 = ({ const Value t264854 = sky2_104817; ({ const Value t264855[] = {TX(19)}; invoke(t264854, NM(41), SITE(175495), t264855, uint32_t(1)); }); }); ({ const Value t264857[] = {q2_104818, Value(0.0), Value(0.0)}; invoke(t264856, NM(627), SITE(175496), t264857, uint32_t(3)); }); });
}
}
(void)f19970(snow2_104809, Value(function(w19975, "", 1, {W8_104812, b_104810}, 2)), g_104806, w_104804, h4_104805);
return undefined;
}
// function 167275
Value w19988(const Call& c) { Globals& G = *now_; (void)c;   const double n3_104933 = num(c.fn->held_()[0]);  Value p2_104934 = c[0]; 
{ double i_104935 = 0.0;
for (; (i_104935 < n3_104933); (i_104935 = (i_104935 + 1.0))) {
{
double e_104936 = ({ double t265065 = ((i_104935 - ((n3_104933 - 1.0) / 2.0)) * ((n3_104933 > 5.0) ? 0.085 : 0.12)); (t265065 + ((num(({ const Value t265064[] = {Value(61.0), Value(i_104935)}; call(G.hash_224, undefined, t265064, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_104937 = ({ Value t265067 = G.BAND3_5403; element(t265067, ({ double t265066 = i_104935; Jmod(t265066, num(lengthOf(G.BAND3_5403, SITE(175617)))); })); }); double l_104938 = (0.088 + (0.014 * num(({ const Value t265068[] = {Value(62.0), Value(i_104935)}; call(G.hash_224, undefined, t265068, uint32_t(2)); }))));
(void)({ const Value t265069 = p2_104934; ({ const Value t265070[] = {Value(0.0), Value(0.0), Value(function(w19989, "", 1, {Value(l_104938), c2_104937}, 2)), Value(e_104936)}; invoke(t265069, NM(431), SITE(175618), t265070, uint32_t(4)); }); });
}
} }
return undefined;
}
// night10 167414
Value w20008(const Call& c) { (void)c;     Value p_105031 = c[0]; Value w_105032 = c[1]; Value h4_105033 = c[2]; Value a2_105034 = c[3]; Value b_105035 = c[4]; 
(void)({ const Value t265233 = p_105031; ({ const Value t265234[] = {Value((-0.1)), Value((-0.1)), add(w_105032, Value(0.2)), add(h4_105033, Value(0.2)), ({ const Value t265235 = p_105031; ({ const Value t265236[] = {Value(0.0), Value(0.0), Value(0.0), h4_105033, listed({Value(0.0), b_105035}), listed({Value(1.0), a2_105034})}; invoke(t265235, NM(236), SITE(175731), t265236, uint32_t(6)); }); }), Value(0.0)}; invoke(t265233, NM(126), SITE(175732), t265234, uint32_t(6)); }); });
return undefined;
}
// live 167731
Value w20047(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105198 = c.fn->held_()[0];  Value p_105199 = c[0]; Value t_105200 = c[1]; 
(void)({ const Value t265716[] = {p_105199, get(q2_105198, NM(3248), SITE(175919)), Value(7.7), Value((-1.0))}; call(G.auto_5422, undefined, t265716, uint32_t(4)); });
(void)({ const Value t265717[] = {p_105199, Value(4.6), TX(2873), made(SHAPE(2727), {t_105200, TX(674), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t265717, uint32_t(4)); });
Value u_105201 = ({ const Value t265718[] = {t_105200, Value(3.2), Value(4.2)}; call(G.st3_5365, undefined, t265718, uint32_t(3)); });
(void)({ const Value t265719[] = {p_105199, Value(5.75), TX(3315), made(SHAPE(2728), {t_105200, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1374), {(truthy(u_105201) ? listed({({ const Value t265720[] = {Value(0.12), Value(0.4), u_105201}; call(G.mix38_5410, undefined, t265720, uint32_t(3)); }), ({ const Value t265721[] = {Value((-0.2)), Value((-0.12)), u_105201}; call(G.mix38_5410, undefined, t265721, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265722[] = {t_105200}; call(G.sin9_5413, undefined, t265722, uint32_t(1)); })))))})), (less(t_105200, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105201)))), Value((0.05 * num(({ const Value t265723[] = {Value((num(t_105200) * 2.1))}; call(G.sin9_5413, undefined, t265723, uint32_t(1)); }))))})})}; call(G.man2_5418, undefined, t265719, uint32_t(4)); });
if (less(t_105200, Value(3.2), 0)) {
(void)({ const Value t265724[] = {p_105199, Value(5.46), Value(1.16), TX(4066)}; call(G.cup3_5428, undefined, t265724, uint32_t(4)); });
} else {
(void)({ const Value t265725 = p_105199; ({ const Value t265726[] = {Value((5.75 - num(({ const Value t265727[] = {Value(0.14), Value(0.47), u_105201}; call(G.mix38_5410, undefined, t265727, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105201)))), Value(function(w20048, "", 1, {}, 2)), Value(0.12)}; invoke(t265725, NM(431), SITE(175920), t265726, uint32_t(4)); }); });
}
(void)({ const Value t265728[] = {p_105199, t_105200, Value(4.9), Value(1.26)}; call(G.steam3_5426, undefined, t265728, uint32_t(4)); });
return undefined;
}
// function 168666
Value w20209(const Call& c) { (void)c;   const double W8_105582 = num(c.fn->held_()[0]); const double H6_105583 = num(c.fn->held_()[1]); const double Y_105581 = num(c.fn->held_()[2]);  Value p2_105603 = c[0]; 
(void)({ const Value t266889 = p2_105603; ({ const Value t266890[] = {Value(0.0), Value(0.0), Value(W8_105582), Value(H6_105583), TX(17293), Value(0.0)}; invoke(t266889, NM(126), SITE(176368), t266890, uint32_t(6)); }); });
{ double i_105604 = 0.0;
for (; ((i_105604 * 0.19) < H6_105583); (i_105604 = (i_105604 + 1.0))) {
(void)({ const Value t266892 = p2_105603; ({ const Value t266893[] = {listed({listed({Value(0.0), Value(((i_105604 * 0.19) - Y_105581))}), listed({Value(W8_105582), Value(((i_105604 * 0.19) - Y_105581))})}), TX(17294), Value(0.004)}; invoke(t266892, NM(183), SITE(176369), t266893, uint32_t(3)); }); });
} }
return undefined;
}
// room6 169214
Value w20267(const Call& c) { (void)c;     Value p_105870 = c[0]; Value w_105871 = c[1]; Value h4_105872 = c[2]; Value wall4_105873 = c[3]; Value t267343 = c[4]; if (t267343.undef()) t267343 = Value(object()); Value o_105874 = t267343; 
(void)({ const Value t267344 = p_105870; ({ const Value t267345[] = {Value((-0.1)), Value(0.0), add(w_105871, Value(0.2)), add(h4_105872, Value(0.2)), ({ const Value t267346 = p_105870; ({ const Value t267347[] = {Value(0.0), Value(0.0), Value(0.0), h4_105872, listed({Value(0.0), element(wall4_105873, 1.0)}), listed({Value(1.0), element(wall4_105873, 0.0)})}; invoke(t267346, NM(236), SITE(176660), t267347, uint32_t(6)); }); }), Value(0.0)}; invoke(t267344, NM(126), SITE(176661), t267345, uint32_t(6)); }); });
if (truthy(get(o_105874, NM(1156), SITE(176662)))) {
{ double a2_105875 = 0.1;
for (; less(Value(a2_105875), w_105871, 0); (void)(a2_105875 = (a2_105875 + 0.3))) {
(void)({ const Value t267349 = p_105870; ({ const Value t267350[] = {Value(a2_105875), Value(0.0), Value(0.13), add(h4_105872, Value(0.2)), get(o_105874, NM(1156), SITE(176663)), Value(0.0)}; invoke(t267349, NM(126), SITE(176664), t267350, uint32_t(6)); }); });
} }
}
(void)({ const Value t267351 = p_105870; ({ const Value t267352[] = {Value((-0.1)), Value(0.0), add(w_105871, Value(0.2)), Value(0.12), ({ const Value t267353 = get(o_105874, NM(138), SITE(176665)); truthy(t267353) ? t267353 : TX(17566); })}; invoke(t267351, NM(126), SITE(176666), t267352, uint32_t(5)); }); });
(void)({ const Value t267354 = p_105870; ({ const Value t267355[] = {Value((-0.1)), Value((-2.0)), add(w_105871, Value(0.2)), Value(2.0), ({ const Value t267356 = p_105870; ({ const Value t267357[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267358 = get(o_105874, NM(423), SITE(176667)); truthy(t267358) ? t267358 : listed({TX(16914), TX(17570)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267359 = get(o_105874, NM(423), SITE(176668)); truthy(t267359) ? t267359 : listed({TX(16914), TX(17570)}); }), 1.0)})}; invoke(t267356, NM(236), SITE(176669), t267357, uint32_t(6)); }); }), Value(0.0)}; invoke(t267354, NM(126), SITE(176670), t267355, uint32_t(6)); }); });
{ double i_105876 = 0.0;
for (; (i_105876 < 5.0); (i_105876 = (i_105876 + 1.0))) {
(void)({ const Value t267361 = p_105870; ({ const Value t267362[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105876 * 0.11)))}), listed({add(w_105871, Value(0.1)), Value(((-0.08) - (i_105876 * 0.11)))})}), TX(17571), Value(0.008)}; invoke(t267361, NM(183), SITE(176671), t267362, uint32_t(3)); }); });
} }
return undefined;
}
// strip3 169358
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value p_105942 = c[0]; Value w_105943 = c[1]; Value h4_105944 = c[2]; Value t267560 = c[3]; if (t267560.undef()) t267560 = Value(object()); Value o_105945 = t267560; 
(void)({ Arr* t267561 = array(4); t267561->push(p_105942); t267561->push(w_105943); t267561->push(h4_105944); spread(t267561, ({ const Value t267562 = get(o_105945, NM(321), SITE(176780)); truthy(t267562) ? t267562 : listed({TX(17611), TX(17612)}); })); const Value t267561r = call(G.night10_5427, undefined, t267561->a, uint32_t(t267561->n)); keep(t267561); t267561r; });
if (truthy(get(o_105945, NM(2294), SITE(176781)))) {
(void)({ const Value t267563[] = {p_105942, w_105943, h4_105944, Value(1.6)}; call(G.stars_5475, undefined, t267563, uint32_t(4)); });
}
if (truthy(get(o_105945, NM(186), SITE(176782)))) {
{
(void)({ const Value t267564[] = {p_105942, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5474, undefined, t267564, uint32_t(4)); });
(void)({ const Value t267565[] = {p_105942, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5474, undefined, t267565, uint32_t(5)); });
}
}
(void)({ Arr* t267566 = array(4); t267566->push(p_105942); t267566->push(w_105943); t267566->push(Value(0.72)); spread(t267566, ({ const Value t267567 = get(o_105945, NM(2297), SITE(176783)); truthy(t267567) ? t267567 : Value(array()); })); const Value t267566r = call(G.hills4_5472, undefined, t267566->a, uint32_t(t267566->n)); keep(t267566); t267566r; });
(void)({ const Value t267568[] = {p_105942, w_105943, Value(0.62), get(o_105945, NM(219), SITE(176784))}; call(G.trees2_5473, undefined, t267568, uint32_t(4)); });
(void)({ const Value t267569 = p_105942; ({ const Value t267570[] = {Value((-0.1)), Value(0.3), add(w_105943, Value(0.2)), Value(0.36), ({ const Value t267571 = get(o_105945, NM(337), SITE(176785)); truthy(t267571) ? t267571 : TX(17272); }), Value(0.0)}; invoke(t267569, NM(126), SITE(176786), t267570, uint32_t(6)); }); });
if (({ Value t267572 = get(o_105945, NM(2295), SITE(176787)); !equal(t267572, ({ 0.0; undefined; })); })) {
(void)({ const Value t267573[] = {p_105942, get(o_105945, NM(2295), SITE(176788)), Value(0.55), ({ const Value t267574 = get(o_105945, NM(2296), SITE(176789)); truthy(t267574) ? t267574 : Value(0.3); }), made(SHAPE(2767), {get(o_105945, NM(204), SITE(176790)), get(o_105945, NM(123), SITE(176791))})}; call(G.tower5_5483, undefined, t267573, uint32_t(5)); });
}
(void)({ const Value t267575[] = {p_105942, w_105943, ({ const Value t267576 = get(o_105945, NM(412), SITE(176792)); truthy(t267576) ? t267576 : TX(17613); }), Value(0.42)}; call(G.tarmac2_5429, undefined, t267575, uint32_t(4)); });
(void)({ const Value t267577 = p_105942; ({ const Value t267578[] = {Value((-0.1)), Value(0.4), add(w_105943, Value(0.2)), Value(0.03), TX(17614), Value(0.0)}; invoke(t267577, NM(126), SITE(176793), t267578, uint32_t(6)); }); });
return undefined;
}
// function 169644
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value p_106055 = c[0]; Value t_106056 = c[1]; 
double u_106057 = (Jmod(num(t_106056), 9.0) / 1.1);
if ((u_106057 < 1.0)) {
(void)({ const Value t267980[] = {p_106055, made(SHAPE(1039), {Value(6.0), Value(2.0)}), ({ const Value t267981[] = {Value((-3.0)), Value(9.0), Value(u_106057)}; call(G.mix39_5465, undefined, t267981, uint32_t(3)); }), Value(1.0), made(SHAPE(1041), {Value((num(t_106056) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5422, undefined, t267980, uint32_t(6)); });
}
return undefined;
}
// back 169691
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value p_106072 = c[0]; Value w_106073 = c[1]; Value h4_106074 = c[2]; 
(void)({ const Value t268017[] = {p_106072, w_106073, h4_106074, listed({TX(17695), TX(17696)}), made(SHAPE(2785), {TX(17697), listed({TX(5290), TX(17698)})})}; call(G.room6_5492, undefined, t268017, uint32_t(5)); });
{ double y_106075 = 0.12;
for (; (y_106075 < 1.05); (void)(y_106075 = (y_106075 + 0.155))) {
(void)({ const Value t268019 = p_106072; ({ const Value t268020[] = {listed({listed({Value((-0.1)), Value(y_106075)}), listed({add(w_106073, Value(0.1)), Value(y_106075)})}), TX(17699), Value(0.008)}; invoke(t268019, NM(183), SITE(176985), t268020, uint32_t(3)); }); });
} }
{ double a2_106076 = 0.0;
for (; less(Value(a2_106076), w_106073, 0); (void)(a2_106076 = (a2_106076 + 0.31))) {
(void)({ const Value t268022 = p_106072; ({ const Value t268023[] = {listed({listed({Value(a2_106076), Value(0.12)}), listed({Value(a2_106076), Value(1.05)})}), TX(17357), Value(0.008)}; invoke(t268022, NM(183), SITE(176986), t268023, uint32_t(3)); }); });
} }
(void)({ const Value t268024 = p_106072; ({ const Value t268025[] = {Value((-0.1)), Value(1.05), add(w_106073, Value(0.2)), Value(0.05), TX(17700), Value(0.0)}; invoke(t268024, NM(126), SITE(176987), t268025, uint32_t(6)); }); });
(void)({ const Value t268026[] = {p_106072, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17701), TX(17702)}; call(G.window_2_5490, undefined, t268026, uint32_t(7)); });
(void)({ const Value t268027 = p_106072; ({ const Value t268028[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17703), Value(0.0)}; invoke(t268027, NM(221), SITE(176988), t268028, uint32_t(3)); }); });
(void)({ const Value t268029 = p_106072; ({ const Value t268030[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17581), G.INK21_5463, Value(0.02)}; invoke(t268029, NM(126), SITE(176989), t268030, uint32_t(7)); }); });
(void)({ const Value t268031 = p_106072; ({ const Value t268032[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1636), Value(0.012)}; invoke(t268031, NM(183), SITE(176990), t268032, uint32_t(3)); }); });
(void)({ const Value t268033 = p_106072; ({ const Value t268034[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1636), Value(0.012)}; invoke(t268033, NM(183), SITE(176991), t268034, uint32_t(3)); }); });
(void)({ const Value t268035 = p_106072; ({ const Value t268036[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(16847), Value(0.02)}; invoke(t268035, NM(183), SITE(176992), t268036, uint32_t(3)); }); });
(void)({ const Value t268037 = p_106072; ({ const Value t268038[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17264), Value(0.02)}; invoke(t268037, NM(183), SITE(176993), t268038, uint32_t(3)); }); });
(void)({ const Value t268039 = p_106072; ({ const Value t268040[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17293)}; invoke(t268039, NM(126), SITE(176994), t268040, uint32_t(5)); }); });
{ double i_106077 = 0.0;
for (; (i_106077 < 7.0); (i_106077 = (i_106077 + 1.0))) {
(void)({ const Value t268042 = p_106072; ({ const Value t268043[] = {Value((4.2 + (i_106077 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t268044 = listed({TX(4155), TX(17268), TX(16807), TX(17704)}); element(t268044, Jmod(i_106077, 4.0)); }), G.INK21_5463, Value(0.006)}; invoke(t268042, NM(126), SITE(176995), t268043, uint32_t(7)); }); });
} }
(void)({ const Value t268045 = p_106072; ({ const Value t268046[] = {Value(5.35), Value(0.0), Value(function(w20356, "", 1, {}, 2))}; invoke(t268045, NM(431), SITE(176996), t268046, uint32_t(3)); }); });
(void)({ const Value t268047 = p_106072; ({ const Value t268048[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5565), G.INK21_5463, Value(0.02)}; invoke(t268047, NM(126), SITE(176997), t268048, uint32_t(7)); }); });
{ double i_106080 = 0.0;
for (; (i_106080 < 9.0); (i_106080 = (i_106080 + 1.0))) {
(void)({ const Value t268050 = p_106072; ({ const Value t268051[] = {listed({listed({Value((3.06 + (i_106080 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_106080 * 0.19))), Value((-0.23))})}), TX(4156), Value(0.02)}; invoke(t268050, NM(183), SITE(176998), t268051, uint32_t(3)); }); });
} }
return undefined;
}
// back 170215
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value p_106282 = c[0]; Value w_106283 = c[1]; Value h4_106284 = c[2]; 
(void)({ const Value t268728[] = {p_106282, w_106283, h4_106284, listed({TX(17572), TX(17573)}), made(SHAPE(2054), {TX(17574)})}; call(G.room6_5492, undefined, t268728, uint32_t(5)); });
(void)({ const Value t268729[] = {p_106282, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17821), TX(17822)}; call(G.window_2_5490, undefined, t268729, uint32_t(7)); });
(void)({ const Value t268730 = p_106282; ({ const Value t268731[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268732 = p_106282; ({ const Value t268733[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17578)}), listed({Value(0.3), TX(17579)}), listed({Value(1.0), TX(17580)})}; invoke(t268732, NM(236), SITE(177279), t268733, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t268730, NM(126), SITE(177280), t268731, uint32_t(7)); }); });
(void)({ const Value t268734 = p_106282; ({ const Value t268735[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4104), Value(0.0)}; invoke(t268734, NM(126), SITE(177281), t268735, uint32_t(6)); }); });
(void)({ const Value t268736 = p_106282; ({ const Value t268737[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17581), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t268736, NM(126), SITE(177282), t268737, uint32_t(8)); }); });
return undefined;
}
// live 170698
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p_106586 = c[0]; Value t_106587 = c[1]; Value q3_106588 = c[2]; 
double y_106589 = 0.16; double v_106590 = (truthy(get(q3_106588, NM(523), SITE(177622))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106587) / 7.0))))); double spin_106591 = (less(t_106587, Value(7.0), 0) ? ({ double t269462 = (9.0 * num(t_106587)); (t269462 - (((9.0 * num(t_106587)) * num(t_106587)) / 14.0)); }) : 31.5);
(void)({ const Value t269463 = p_106586; ({ const Value t269464[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269463, NM(315), SITE(177623), t269464, uint32_t(4)); }); });
(void)({ const Value t269465 = p_106586; ({ const Value t269466[] = {Value(0.98), Value((y_106589 - 0.04)), Value(function(w20534, "", 1, {Value(spin_106591)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269465, NM(431), SITE(177624), t269466, uint32_t(6)); }); });
{ double i_106593 = 0.0;
for (; (i_106593 < 9.0); (i_106593 = (i_106593 + 1.0))) {
{
double a2_106594 = (0.2 + (i_106593 * 0.2));
(void)({ const Value t269468 = p_106586; ({ const Value t269469[] = {listed({listed({Value(a2_106594), Value((-0.05))}), listed({Value(((a2_106594 + 0.03) + (0.01 * num(({ const Value t269470[] = {add(t_106587, Value(i_106593))}; call(G.sin11_5466, undefined, t269470, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269471[] = {Value(i_106593), Value(2.0)}; call(G.hash_224, undefined, t269471, uint32_t(2)); })))))})}), (truthy(Jmod(i_106593, 2.0)) ? TX(17946) : TX(17941)), Value(0.012)}; invoke(t269468, NM(183), SITE(177625), t269469, uint32_t(3)); }); });
}
} }
return undefined;
}
// card 171432
Value w20670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107014 = c[0]; 
Value h4_107015 = get(self, NM(182), SITE(178318));
if (truthy(get(t_107014, NM(1941), SITE(178319)))) {
return glue({TX(18060), get(t_107014, NM(49), SITE(178320)), TX(18061), ({ const Value t270550[] = {get(t_107014, NM(1933), SITE(178321))}; call(h4_107015, undefined, t270550, uint32_t(1)); }), TX(18062)});
}
return glue({TX(18063), get(t_107014, NM(49), SITE(178322)), TX(18061), ({ const Value t270551[] = {get(t_107014, NM(1933), SITE(178323))}; call(h4_107015, undefined, t270551, uint32_t(1)); }), TX(14307), ({ const Value t270552[] = {get(t_107014, NM(2003), SITE(178324))}; call(h4_107015, undefined, t270552, uint32_t(1)); }), TX(18064), get(t_107014, NM(49), SITE(178325)), TX(18065)});
}
// function 172106
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107233 = c[0]; 
return ({ Obj* t271589 = object(2); copyInto(t271589, f20790(get(q2_107233, NM(928), SITE(179476)))); t271589->put(NM(477), ({ const Value t271590[] = {get(q2_107233, NM(517), SITE(179477))}; call(G.___5540, undefined, t271590, uint32_t(1)); })); Value{t271589}; });
}
// showEar 173827
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value t273510 = c[0]; if (t273510.undef()) t273510 = ({ Value t273511 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t273511, get(G.S36_5579, NM(723), SITE(181347))); }); Value s2_107680 = t273510; Value t273512 = c[1]; if (t273512.undef()) t273512 = TX(18480); Value what_107681 = t273512; 
Value e_107682 = ({ const Value t273513[] = {TX(18481)}; call(G.__5552, undefined, t273513, uint32_t(1)); });
(void)({ const Value t273514[] = {Value(function(w21086, "", 0, {e_107682}, 2))}; call(global(NM(2409), SITE(181348)), undefined, t273514, uint32_t(1)); });
for (Walk t273515(listed({Value(90.0), Value(260.0), Value(520.0)})); t273515.next();) { Value ms_107683 = t273515.now();
(void)({ const Value t273516[] = {Value(function(w21087, "", 0, {e_107682, s2_107680}, 2)), ms_107683}; call(global(NM(1028), SITE(181349)), undefined, t273516, uint32_t(2)); });
}
(void)({ const Value t273517 = s2_107680; set(e_107682, NM(2312), t273517, SITE(181350)); t273517; });
(void)({ const Value t273518 = e_107682; ({ const Value t273519[] = {TX(4815), glue({what_107681, TX(2758), s2_107680})}; invoke(t273518, NM(2353), SITE(181351), t273519, uint32_t(2)); }); });
(void)({ const Value t273520 = get(e_107682, NM(18), SITE(181352)); ({ const Value t273521[] = {TX(3165)}; invoke(t273520, NM(232), SITE(181353), t273521, uint32_t(1)); }); });
(void)({ const Value t273522[] = {G.earT_5746}; call(global(NM(1212), SITE(181354)), undefined, t273522, uint32_t(1)); });
(void)(G.earT_5746 = ({ const Value t273523[] = {Value(function(w21088, "", 0, {e_107682}, 2)), Value(1300.0)}; call(global(NM(1028), SITE(181355)), undefined, t273523, uint32_t(2)); }));
return undefined;
}
// function 174101
Value w21125(const Call& c) { (void)c;     Value c2_107727 = c[0]; 
return glue({TX(13823), ({ const Value t273679 = c2_107727; ({ const Value t273680[] = {Value(0.0)}; invoke(t273679, NM(150), SITE(181536), t273680, uint32_t(1)); }); }), TX(1387)});
}
// function 174169
Value w21171(const Call& c) { (void)c;     Value q2_107800 = c[0]; 
return element(q2_107800, 1.0);
}
// function 174305
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107850 = c.fn->held_()[0]; const Value code_107849 = c.fn->held_()[1];  Value a2_107852 = c[0]; 
return ({ const bool t274398 = !equal(a2_107852, G.asking_5792); !t274398 ? Value(t274398) : ({ const Value t274396 = ({ const Value t274395[] = {element(m3_107850, a2_107852)}; call(G.codes_4546, undefined, t274395, uint32_t(1)); }); ({ const Value t274397[] = {code_107849}; invoke(t274396, NM(277), SITE(182174), t274397, uint32_t(1)); }); }); });
}
// drive 174717
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107888 = c[0]; Value o_107889 = c[1]; 
return ({ const Value t274490 = G.runs4_5831; ({ const Value t274491[] = {car3_107888, o_107889}; invoke(t274490, NM(1842), SITE(182288), t274491, uint32_t(2)); }); });
}
// go3 175739
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5883 = false);
if ((!truthy(G.m2_5881) || ({ Value t274888 = G.open10_5882; less(t274888, Value(G.MOST17_5886), 1); }))) {
return undefined;
}
Value more7_107987 = Value(false);
{ try {
(void)(more7_107987 = ({ const Value t274890 = G.m2_5881; ({ const Value t274891[] = {Value(12.0), Value(4.0)}; invoke(t274890, NM(397), SITE(182670), t274891, uint32_t(2)); }); }));
}
 catch (Thrown& t274889) { (void)t274889; Value e_107988 = t274889.v;
(void)({ const Value t274892[] = {listed({listed({TX(13377), ({ Value t274896 = add(get(e_107988, NM(2593), SITE(182672)), TX(197)); add(t274896, ({ const Value t274894 = ({ const Value t274893 = get(e_107988, NM(1489), SITE(182673)); truthy(t274893) ? t274893 : TX(2); }); ({ const Value t274895[] = {Value(0.0), Value(500.0)}; invoke(t274894, NM(211), SITE(182674), t274895, uint32_t(2)); }); })); })})})}; call(global(NM(2581), SITE(182671)), undefined, t274892, uint32_t(1)); });
} }
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
if (truthy(more7_107987)) {
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)w347, "road.js:139 function"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)w2379, "alpsland.js:71 lit"},
{(const void*)f2439, "nevadaview.js:312 fronts4"}, {(const void*)w2439, "nevadaview.js:312 fronts4"},
{(const void*)f2678, "stalls.js:48 stallRow"},
{(const void*)f2684, "africamarket.js:64 word3"},
{(const void*)f2726, "asiaview.js:118 flush2"},
{(const void*)f2776, "asiaview.js:399 house3"},
{(const void*)w2845, "africaplaces.js:46 function"},
{(const void*)f2849, "africaplaces.js:56 barerows"},
{(const void*)f2881, "africaplaces.js:197 robed"},
{(const void*)f2889, "floridaview.js:71 thicket"},
{(const void*)w3147, "mooncity.js:143 function"},
{(const void*)w3234, "moonsky.js:11 before"},
{(const void*)w3294, "moonlockview.js:108 tone"},
{(const void*)f3330, "dreamview.js:36 span7"},
{(const void*)f3414, "japantokyo.js:12 street5"},
{(const void*)w3497, "japantokyo.js:175 function"},
{(const void*)f3518, "japantokyo.js:206 r"},
{(const void*)f3684, "coarse.js:78 h4"},
{(const void*)f3723, "portal.js:43 ringP"},
{(const void*)w3790, "bridges.js:42 function"},
{(const void*)f3797, "bridges.js:48 away3"},
{(const void*)f3827, "sites.js:312 joint3"},
{(const void*)w3942, "form3.js:69 function"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)w4100, "houses.js:43 sheet"},
{(const void*)f4169, "meet.js:47 indoors"},
{(const void*)f4192, "meet.js:19 box10"},
{(const void*)f4198, "meet.js:82 at14"},
{(const void*)w4210, "meet.js:99 paint"},
{(const void*)w4365, "solid.js:10 function"},
{(const void*)f4379, "solid.js:19 a2"},
{(const void*)f4418, "solid.js:56 uS"},
{(const void*)w4470, "solid.js:76 function"},
{(const void*)f4486, "solid.js:86 U2"},
{(const void*)f4587, "traffic.js:336 tail2"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)f4934, "story.js:557 late3"}, {(const void*)w4934, "story.js:557 late3"},
{(const void*)f5032, "career.js:412 whoSells"},
{(const void*)w5039, "career.js:421 function"},
{(const void*)w5160, "career.js:886 build"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)w5290, "shoprudy.js:50 function"},
{(const void*)w5304, "shopmarta.js:13 function"},
{(const void*)w5368, "shopollie.js:62 function"},
{(const void*)w5567, "shopshed.js:121 at"},
{(const void*)w5576, "shopshed.js:130 function"},
{(const void*)f5659, "shopshed.js:237 x"},
{(const void*)w5661, "shopshed.js:238 view"},
{(const void*)f5841, "shopacts.js:145 swap2"}, {(const void*)w5841, "shopacts.js:145 swap2"},
{(const void*)w5905, "shopdeal.js:91 function"},
{(const void*)w5908, "shopdeal.js:100 function"},
{(const void*)f5975, "shopfilm.js:58 keep2"},
{(const void*)w5998, "storyart.js:152 function"},
{(const void*)w6039, "main.js:185 function"},
{(const void*)w6078, "main.js:517 function"},
{(const void*)f6081, "main.js:523 text"},
{(const void*)w6109, "clocks.js:1 PANELS"},
{(const void*)w6116, "clocks.js:1 under"},
{(const void*)w6133, "draw.js:7 fix"},
{(const void*)f6255, "dials2.js:9 vmax"},
{(const void*)w6354, "dials2.js:258 back"},
{(const void*)w6400, "dials2.js:368 max"},
{(const void*)w6408, "dials2.js:386 function"},
{(const void*)w6413, "dials2.js:393 back"},
{(const void*)w6514, "dials.js:137 ticks"},
{(const void*)w6561, "dials.js:212 live"},
{(const void*)w6663, "dials.js:416 function"},
{(const void*)w6683, "dials.js:434 live"},
{(const void*)w6685, "dials.js:438 Y"},
{(const void*)w6805, "clocks.js:201 function"},
{(const void*)w6856, "clocks.js:268 function"},
{(const void*)w6979, "motion.js:24 spring"},
{(const void*)w7071, "mould.js:8 parse"},
{(const void*)w7131, "water.js:72 ground"},
{(const void*)w7159, "germanyview.js:62 blackfarm"},
{(const void*)w7289, "alpsview.js:33 hut"},
{(const void*)w7325, "alpsview.js:72 function"},
{(const void*)w7337, "alpsview.js:82 function"},
{(const void*)w7513, "germanyland.js:48 shed"},
{(const void*)w7561, "germanyland.js:172 function"},
{(const void*)w7701, "roadfine.js:44 function"},
{(const void*)w7716, "roadcars.js:68 lorry"},
{(const void*)w7735, "roadhorn.js:10 classOf"},
{(const void*)w7748, "roadhorn.js:50 see"},
{(const void*)f7786, "roadfast.js:49 put6"},
{(const void*)w7789, "roadfast.js:50 function"},
{(const void*)w7825, "roadclose.js:18 gate"},
{(const void*)w7855, "roadknown.js:7 fresh"},
{(const void*)w7875, "roadroom.js:10 sway"},
{(const void*)w7907, "roadroom.js:66 function"},
{(const void*)w7970, "roadround.js:36 ours"},
{(const void*)w8051, "figure.js:26 work"},
{(const void*)w8097, "figure.js:73 shrug"},
{(const void*)w8295, "roadyard.js:72 clamp01"},
{(const void*)w8354, "roadstop.js:97 shop"},
{(const void*)f8376, "roadstop.js:129 at14"},
{(const void*)w8392, "roadstop.js:163 function"},
{(const void*)w8413, "restplace.js:59 reach3"},
{(const void*)w8512, "stationplays.js:92 function"},
{(const void*)w8676, "stationlife.js:159 function"},
{(const void*)w8781, "stationlife.js:262 ball"},
{(const void*)w8857, "roadherd.js:22 function"},
{(const void*)w9033, "shopthings.js:1 basket"},
{(const void*)w9046, "shopthings.js:1 creeper"},
{(const void*)w9053, "shopthings.js:1 extinguisher"},
{(const void*)w9092, "roadage.js:47 soft_"},
{(const void*)f9137, "roadage.js:90 lights3"},
{(const void*)w9183, "roadage.js:157 bumps"},
{(const void*)w9226, "cloudpaint.js:149 function"},
{(const void*)w9276, "clouds.js:141 free"},
{(const void*)w9321, "weather.js:175 under"},
{(const void*)w9417, "weatherview.js:5 frac2"},
{(const void*)w9427, "weatherview.js:54 between"},
{(const void*)w9454, "weatherview.js:96 flood"},
{(const void*)w9582, "shopthings.js:138 function"},
{(const void*)w9648, "roadcut.js:9 soilOf2"},
{(const void*)w9831, "alpssights.js:53 fivetowers"},
{(const void*)w9842, "alpssights.js:71 penstock"},
{(const void*)w9881, "alpsvillage.js:16 draw"},
{(const void*)w9942, "alpsland.js:24 function"},
{(const void*)w10015, "alpslittles.js:27 chestnuts"},
{(const void*)w10019, "alpslittles.js:36 wineyard"},
{(const void*)w10043, "alpslittles.js:72 flock"},
{(const void*)w10293, "nevadaland.js:106 LIT3"},
{(const void*)w10340, "nevadaregions.js:50 species"},
{(const void*)w10413, "nevadasights.js:49 hoodoos"},
{(const void*)w10421, "nevadasights.js:57 tradepost"},
{(const void*)w10434, "nevadasights.js:75 function"},
{(const void*)w10448, "nevadasights.js:90 function"},
{(const void*)w10452, "nevadasights.js:96 logcabins"},
{(const void*)w10540, "nevadalittles.js:25 fire"},
{(const void*)f10766, "africaplants.js:16 h4"},
{(const void*)w10814, "africahouses.js:6 day10"},
{(const void*)w10853, "africalittles.js:37 impala"},
{(const void*)w10860, "africalittles.js:41 vulturetree"},
{(const void*)w11064, "africamarket.js:6 buyers"},
{(const void*)w11078, "africamarket.js:17 function"},
{(const void*)w11173, "asiaview.js:53 palm"},
{(const void*)w11368, "asiaplaces.js:199 function"},
{(const void*)w11522, "africaplaces.js:213 function"},
{(const void*)w11599, "africa.js:152 dry"},
{(const void*)w11687, "asia.js:7 ridge5"},
{(const void*)w11769, "floridaview.js:114 function"},
{(const void*)w11785, "floridaview.js:155 parasail"},
{(const void*)w11792, "floridaview.js:166 function"},
{(const void*)w11836, "floridaview.js:214 function"},
{(const void*)w11892, "floridaview.js:279 function"},
{(const void*)w11938, "floridaplaces.js:29 function"},
{(const void*)w11956, "floridaplaces.js:145 function"},
{(const void*)w11983, "floridaplaces.js:174 grandhotel"},
{(const void*)w12045, "floridaplaces.js:233 function"},
{(const void*)f12054, "floridaplaces.js:240 t"},
{(const void*)w12066, "floridaplaces.js:251 afloat3"},
{(const void*)w12136, "floridacity.js:60 function"},
{(const void*)w12177, "florida.js:80 species"},
{(const void*)w12208, "moonlock.js:21 locksNear"},
{(const void*)w12209, "moonlock.js:23 rest"},
{(const void*)f12266, "moonstamp.js:54 r"},
{(const void*)w12282, "moonstamp.js:68 hang"},
{(const void*)w12315, "moontown.js:39 market"},
{(const void*)w12328, "moontown.js:51 hives"},
{(const void*)w12405, "mooncity.js:15 ground"},
{(const void*)w12494, "moonlockview.js:28 mural"},
{(const void*)w12521, "moonlockview.js:123 function"},
{(const void*)w12613, "dreamview.js:109 solar"},
{(const void*)w12693, "japankit.js:16 fireworks"},
{(const void*)w12739, "japankit.js:98 ajisai"},
{(const void*)w12862, "japanplaces.js:35 kannon"},
{(const void*)w12876, "japanplaces.js:43 footbridge"},
{(const void*)w12892, "japanplaces.js:63 oysterrafts"},
{(const void*)w12961, "japanlittles.js:51 vending"},
{(const void*)w13110, "japan.js:21 knolls2"},
{(const void*)w13115, "japan.js:30 softly2"},
{(const void*)w13181, "stamps.js:34 free"},
{(const void*)w13184, "stamps.js:39 function"},
{(const void*)w13318, "sites.js:63 mobile"},
{(const void*)w13393, "sites.js:152 hall"},
{(const void*)w13433, "sites.js:232 function"},
{(const void*)f13434, "sites.js:234 people9"},
{(const void*)w13448, "sites.js:308 puffs3"},
{(const void*)w13502, "close.js:23 function"},
{(const void*)w13516, "moon.js:19 share5"},
{(const void*)w13552, "moon.js:62 veil"},
{(const void*)f13628, "moon.js:127 half5"},
{(const void*)f13638, "moon.js:130 at14"},
{(const void*)w13671, "moon.js:155 o"},
{(const void*)w13792, "form3.js:9 function"},
{(const void*)w13823, "houses.js:3 sheet4"},
{(const void*)w13896, "cast.js:31 where"},
{(const void*)w13929, "wetland.js:8 levelOf"},
{(const void*)w13933, "scene.js:22 constructor"},
{(const void*)w13943, "scene.js:32 now"},
{(const void*)w14040, "scene.js:130 function"},
{(const void*)w14090, "scene.js:177 function"},
{(const void*)w14197, "scene.js:307 function"},
{(const void*)f14211, "scene.js:326 pt"},
{(const void*)w14350, "traffic.js:105 function"},
{(const void*)w14389, "traffic.js:190 lid"},
{(const void*)w14424, "traffic.js:258 lid"},
{(const void*)w14502, "traffic.js:374 back"},
{(const void*)w14544, "traffic.js:465 nose"},
{(const void*)w14556, "traffic.js:471 nose"},
{(const void*)w14682, "traffic.js:669 face"},
{(const void*)w14745, "eight.js:449 rear"},
{(const void*)w14765, "v12.js:42 front"},
{(const void*)w14835, "young.js:362 bonnet"},
{(const void*)w14916, "street.js:230 front"},
{(const void*)w14976, "icons.js:40 arc"},
{(const void*)w15085, "cars3.js:379 dash"},
{(const void*)w15153, "groupc.js:36 front"},
{(const void*)w15199, "hoods.js:53 draw"},
{(const void*)w15242, "hoods.js:106 draw"},
{(const void*)w15252, "out.js:6 sub"},
{(const void*)w15275, "out.js:26 box"},
{(const void*)w15326, "maker.js:25 function"},
{(const void*)w15360, "mirror.js:41 done"},
{(const void*)w15462, "yard.js:27 lift"},
{(const void*)w15529, "rear.js:12 beside4"},
{(const void*)w15568, "view.js:18 function"},
{(const void*)w15784, "cab.js:6 sheet6"},
{(const void*)w15863, "heat.js:6 paper"},
{(const void*)f15942, "scene.js:259 r"},
{(const void*)w16004, "scene.js:524 wall"},
{(const void*)f16090, "crash.js:95 P14"},
{(const void*)w16156, "strip.js:20 waits"},
{(const void*)w16191, "carbook.js:15 has6"},
{(const void*)w16214, "profile.js:5 keys3"},
{(const void*)w16223, "profile.js:13 save"},
{(const void*)w16236, "names.js:6 called"},
{(const void*)f16249, "garage.js:35 tidy"},
{(const void*)w16384, "crowd.js:262 deal"},
{(const void*)g16400, "crowd.js:288 loop"}, {(const void*)w16400, "crowd.js:288 loop"},
{(const void*)w16567, "surroundlife.js:170 function"},
{(const void*)w16600, "surroundlife.js:200 function"},
{(const void*)w16632, "surroundlife.js:211 function"},
{(const void*)w16887, "station.js:76 function"},
{(const void*)f16940, "station.js:162 D9"},
{(const void*)w17032, "announcer.js:62 function"},
{(const void*)w17121, "stage.js:27 rolls"},
{(const void*)w17341, "roadaid.js:60 feel"},
{(const void*)f17456, "tour.js:230 need3"},
{(const void*)w17547, "story.js:37 ask"},
{(const void*)w17548, "story.js:38 then"},
{(const void*)w17556, "story.js:55 act"},
{(const void*)w17638, "story.js:212 none"},
{(const void*)w17701, "story.js:312 tease"},
{(const void*)w17708, "story.js:326 only"},
{(const void*)w17852, "career.js:82 a"},
{(const void*)w17855, "career.js:111 whose"},
{(const void*)w17899, "career.js:237 shortK"},
{(const void*)w17992, "career.js:458 few"},
{(const void*)w18132, "career.js:579 part"},
{(const void*)w18140, "career.js:589 rescue"},
{(const void*)w18147, "career.js:593 nosponsor"},
{(const void*)w18275, "career.js:966 function"},
{(const void*)w18324, "career.js:1007 function"},
{(const void*)w18354, "career.js:1020 function"},
{(const void*)w18379, "career.js:1043 function"},
{(const void*)w18381, "career.js:1043 function"},
{(const void*)w18388, "career.js:1047 table"},
{(const void*)w18452, "careerrun.js:80 tune"},
{(const void*)w18521, "shoprudy.js:71 function"},
{(const void*)w18631, "shopollie.js:1 lift"},
{(const void*)w18653, "shopunder.js:23 function"},
{(const void*)w18728, "shopollie.js:111 function"},
{(const void*)w18762, "shopollie.js:178 function"},
{(const void*)w18916, "shophome.js:33 shell4"},
{(const void*)w18934, "shophome.js:85 inside10"},
{(const void*)w18974, "shophome.js:122 function"},
{(const void*)w19018, "shophome.js:144 function"},
{(const void*)w19045, "shopshed.js:48 function"},
{(const void*)w19070, "shopshed.js:66 plan"},
{(const void*)w19141, "shopshed.js:177 onseat"},
{(const void*)w19225, "shoplife.js:25 at"},
{(const void*)w19281, "shoplife.js:42 at"},
{(const void*)w19499, "shop.js:112 function"},
{(const void*)w19554, "shopdeal.js:6 S24"},
{(const void*)w19654, "shopfilm.js:37 function"},
{(const void*)w19665, "shopfilm.js:46 frame"},
{(const void*)w19694, "firstplaces.js:36 lamps"},
{(const void*)w19757, "firstplaces.js:155 sign"},
{(const void*)w19787, "firstevening.js:43 put"},
{(const void*)w19848, "firstevening.js:165 things"},
{(const void*)w19930, "tin.js:87 function"},
{(const void*)w19948, "tin.js:109 function"},
{(const void*)w19957, "lastweek.js:10 cell2"},
{(const void*)f19967, "lastweek.js:48 j"},
{(const void*)w19968, "lastweek.js:50 garden"},
{(const void*)w19988, "lastweek.js:79 function"},
{(const void*)w20008, "weekcard.js:32 night10"},
{(const void*)w20047, "weekcard.js:88 live"},
{(const void*)w20209, "weekcard.js:193 function"},
{(const void*)w20267, "storyart.js:47 room6"},
{(const void*)w20294, "storyart.js:71 strip3"},
{(const void*)w20342, "storyart.js:100 function"},
{(const void*)w20355, "storyart.js:106 back"},
{(const void*)w20439, "storyart.js:144 back"},
{(const void*)w20533, "storyart.js:195 live"},
{(const void*)w20670, "storyview.js:35 card"},
{(const void*)w20792, "careerview.js:171 function"},
{(const void*)w21085, "main.js:304 showEar"},
{(const void*)w21125, "main.js:355 function"},
{(const void*)w21171, "main.js:391 function"},
{(const void*)w21216, "main.js:424 function"},
{(const void*)w21265, "main.js:478 drive"},
{(const void*)w21376, "makerwork.js:4 go3"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
